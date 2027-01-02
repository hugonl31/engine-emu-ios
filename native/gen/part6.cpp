#include "game.hpp"
// h4 9586
Value f49(Value e_9051, Value seed2_9029, Value id_9030, Box* k_9045) { Globals& G = *now_; 
return ({ const Value t632[] = {seed2_9029, add(Value(960.0), e_9051), id_9030, k_9045->v}; call(G.hash_268, undefined, t632, uint32_t(4)); });
}
// function 9651
Value w57(const Call& c) { (void)c;     Value p_9100 = c[0]; Value q2_9101 = c[1]; 
return Value(({ Value t688 = get(p_9100, NM(7), SITE(338)); (num(t688) - num(get(q2_9101, NM(7), SITE(339)))); }));
}
// rear 12088
Value w111(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9416 = c.fn->held_()[0]; const Value low9_9420 = c.fn->held_()[1]; const Value s2_9417 = c.fn->held_()[2];  Value P15_9422 = c[0]; 
for (Walk t1263(get(q2_9416, NM(174), SITE(597))); t1263.next();) { Value t_9423 = t1263.now();
(void)({ const Value t1264 = P15_9422; ({ Arr* t1265 = array(1); spread(t1265, t_9423); const Value t1265r = invoke(t1264, NM(150), SITE(598), t1265->a, uint32_t(t1265->n)); keep(t1265); t1265r; }); });
}
if (truthy(element(get(q2_9416, NM(174), SITE(599)), 0.0))) {
(void)({ const Value t1266[] = {P15_9422, Value(({ Value t1267 = element(element(get(q2_9416, NM(174), SITE(600)), 0.0), 0.0); (num(t1267) - (num(element(element(get(q2_9416, NM(174), SITE(601)), 0.0), 2.0)) * 0.3)); })), ({ const Value t1268 = get(q2_9416, NM(175), SITE(602)); !t1268.none() ? t1268 : Value((num(low9_9420) - 8.0)); }), ({ const Value t1269 = get(q2_9416, NM(176), SITE(603)); !t1269.none() ? t1269 : Value(12.0); })}; call(G.below_459, undefined, t1266, uint32_t(4)); });
}
if (truthy(get(q2_9416, NM(173), SITE(604)))) {
(void)({ Arr* t1270 = array(4); t1270->push(P15_9422); spread(t1270, ({ const Value t1271 = get(q2_9416, NM(173), SITE(605)); ({ const Value t1272[] = {Value(0.0), Value(4.0)}; invoke(t1271, NM(74), SITE(606), t1272, uint32_t(2)); }); })); t1270->push(Value(true)); t1270->push(element(get(q2_9416, NM(173), SITE(607)), 4.0)); const Value t1270r = call(G.bigear_490, undefined, t1270->a, uint32_t(t1270->n)); keep(t1270); t1270r; });
}
(void)({ Value t1274; t1274 = ({ const Value t1275 = q2_9416; const Value t1276 = get(t1275, NM(177), SITE(608)); if (t1276.none()) goto L1273; ({ const Value t1277[] = {P15_9422, Value(1.0)}; call(t1276, t1275, t1277, uint32_t(2)); }); }); L1273: t1274; });
(void)({ const Value t1278 = P15_9422; ({ const Value t1279[] = {({ const Value t1280[] = {s2_9417}; call(G.shell_450, undefined, t1280, uint32_t(1)); }), get(q2_9416, NM(178), SITE(609))}; invoke(t1278, NM(116), SITE(610), t1279, uint32_t(2)); }); });
(void)({ const Value t1281[] = {P15_9422, ({ const Value t1282[] = {s2_9417}; call(G.shell_450, undefined, t1282, uint32_t(1)); }), Value(function(w112, "", 0, {q2_9416, P15_9422}, 2))}; call(G.inside3_452, undefined, t1281, uint32_t(3)); });
(void)f84(P15_9422, s2_9417, ({ const Value t1283 = get(q2_9416, NM(152), SITE(611)); !t1283.none() ? t1283 : Value(0.35); }));
(void)({ const Value t1284 = q2_9416; ({ const Value t1285[] = {P15_9422}; invoke(t1284, NM(158), SITE(612), t1285, uint32_t(1)); }); });
(void)({ const Value t1286 = P15_9422; ({ const Value t1287[] = {({ const Value t1288[] = {s2_9417}; call(G.shell_450, undefined, t1288, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1286, NM(117), SITE(613), t1287, uint32_t(4)); }); });
(void)({ Value t1290; t1290 = ({ const Value t1291 = q2_9416; const Value t1292 = get(t1291, NM(159), SITE(614)); if (t1292.none()) goto L1289; ({ const Value t1293[] = {P15_9422, Value(1.0)}; call(t1292, t1291, t1293, uint32_t(2)); }); }); L1289: t1290; });
return undefined;
}
// function 13542
Value w124(const Call& c) { (void)c;     Value v_9470 = c[0]; 
return Value(((num(v_9470) * 0.22) + 6.0));
}
// roofglass 16194
Value f146(Value P15_9615) { Globals& G = *now_; 
Value d_9616 = TX(171);
(void)({ const Value t1986 = P15_9615; ({ const Value t1987[] = {d_9616, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t1986, NM(116), SITE(892), t1987, uint32_t(2)); }); });
(void)({ const Value t1988 = P15_9615; ({ const Value t1989[] = {d_9616, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t1988, NM(127), SITE(893), t1989, uint32_t(4)); }); });
for (Walk t1990(listed({Value(0.0), Value(40.0), Value(80.0)})); t1990.next();) { Value x_9617 = t1990.now();
(void)({ const Value t1991 = P15_9615; ({ const Value t1992[] = {glue({TX(89), Value((num(x_9617) * 1.2)), TX(172), ({ const Value t1993[] = {Value((num(x_9617) * 0.95))}; call(G.N2_442, undefined, t1993, uint32_t(1)); }), TX(173)}), Value(2.4), TX(113), Value(1.0)}; invoke(t1991, NM(128), SITE(894), t1992, uint32_t(4)); }); });
}
return undefined;
}
// function 23900
Value w288(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10723 = c.fn->held_()[0];  Value q2_10739 = c[0]; 
Value P15_10740 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10740, get(q2_10739, NM(314), SITE(2048)), ax2_10723, undefined);
Value n3_10741 = ({ const Value t3957 = get(P15_10740, NM(292), SITE(2049)); invoke(t3957, NM(212), SITE(2050), nullptr, uint32_t(0)); }); Value X_10742 = ({ const Value t3958 = n3_10741; ({ const Value t3959[] = {Value(function(w289, "", 1, {}, 2))}; invoke(t3958, NM(16), SITE(2051), t3959, uint32_t(1)); }); }); Value Y_10743 = ({ const Value t3960 = n3_10741; ({ const Value t3961[] = {Value(function(w290, "", 1, {}, 2))}; invoke(t3960, NM(16), SITE(2052), t3961, uint32_t(1)); }); }); Value b_10744 = listed({({ const Value t3962 = global(NM(14), SITE(2053)); ({ Arr* t3963 = array(1); spread(t3963, X_10742); const Value t3963r = invoke(t3962, NM(134), SITE(2054), t3963->a, uint32_t(t3963->n)); keep(t3963); t3963r; }); }), ({ const Value t3964 = global(NM(14), SITE(2055)); ({ Arr* t3965 = array(1); spread(t3965, Y_10743); const Value t3965r = invoke(t3964, NM(134), SITE(2056), t3965->a, uint32_t(t3965->n)); keep(t3965); t3965r; }); }), ({ const Value t3966 = global(NM(14), SITE(2057)); ({ Arr* t3967 = array(1); spread(t3967, X_10742); const Value t3967r = invoke(t3966, NM(130), SITE(2058), t3967->a, uint32_t(t3967->n)); keep(t3967); t3967r; }); }), ({ const Value t3968 = global(NM(14), SITE(2059)); ({ Arr* t3969 = array(1); spread(t3969, Y_10743); const Value t3969r = invoke(t3968, NM(130), SITE(2060), t3969->a, uint32_t(t3969->n)); keep(t3969); t3969r; }); })}); Value p_10745 = f283(get(q2_10739, NM(314), SITE(2061)), ax2_10723); Value o_10746 = ({ const Value t3970[] = {p_10745}; construct(global(NM(274), SITE(2062)), t3970, uint32_t(1)); });
(void)({ const Value t3971 = o_10746; ({ const Value t3972[] = {Value((num(element(b_10744, 0.0)) - 60.0)), Value((num(element(b_10744, 1.0)) - 60.0)), Value((({ Value t3973 = element(b_10744, 2.0); (num(t3973) - num(element(b_10744, 0.0))); }) + 120.0)), Value((({ Value t3974 = element(b_10744, 3.0); (num(t3974) - num(element(b_10744, 1.0))); }) + 120.0))}; invoke(t3971, NM(120), SITE(2063), t3972, uint32_t(4)); }); });
return ({ Obj* t3975 = object(4); copyInto(t3975, q2_10739); t3975->put(NM(124), p_10745); t3975->put(NM(171), o_10746); t3975->put(NM(129), b_10744); Value{t3975}; });
}
// fill 37918
Value w410(const Call& c) { (void)c; Value self = c.self;  const Value own9_11376 = c.fn->held_()[0]; Box* told6_11380 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11378 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_11372 = c.fn->held_()[3]; const Value Y_11373 = c.fn->held_()[4]; const Value out10_11375 = c.fn->held_()[5]; Box* n3_11381 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_11476 = c[0]; Value r4_11477 = c[1]; 
(void)({ const Value t6031 = get(own9_11376, NM(204), SITE(3642)); ({ const Value t6032[] = {self, argumentsOf(c)}; invoke(t6031, NM(469), SITE(3643), t6032, uint32_t(2)); }); });
if (truthy(({ const Value t6033 = q2_11476; !truthy(t6033) ? t6033 : Value(equal(Value(kindOf(q2_11476)), TX(193))); }))) {
return undefined;
}
if (truthy(told6_11380->v)) {
return undefined;
}
(void)(told6_11380->v = Value(true));
for (Walk t6034(subs_11378->v); t6034.next();) { Value l_11478 = t6034.now();
(void)f398(l_11478, self, X_11372, Y_11373, out10_11375, n3_11381);
}
return undefined;
}
// function 39152
Value w475(const Call& c) { (void)c;   const Value k_12038 = c.fn->held_()[0]; const Value b_12017 = c.fn->held_()[1]; const Value W9_12037 = c.fn->held_()[2];   
Value l_12056 = Value(array()); double n3_12057 = (truthy(get(k_12038, NM(563), SITE(4386))) ? 110.0 : 64.0);
{ double e_12058 = (-n3_12057);
for (; (e_12058 <= n3_12057); (e_12058 = (e_12058 + 1.0))) {
{
Value X_12059 = ({ Value t7154 = get(b_12017, NM(103), SITE(4387)); add(t7154, Value((({ double t7153 = (e_12058 / n3_12057); (t7153 * num(get(b_12017, NM(295), SITE(4388)))); }) * 0.9999))); }); Value S44_12060 = ({ const Value t7155 = W9_12037; ({ const Value t7156[] = {b_12017, X_12059}; invoke(t7155, NM(572), SITE(4389), t7156, uint32_t(2)); }); });
if (truthy(S44_12060)) {
(void)({ const Value t7157 = l_12056; ({ const Value t7158[] = {listed({X_12059, element(S44_12060, 0.0), element(S44_12060, 1.0)})}; invoke(t7157, NM(2), SITE(4390), t7158, uint32_t(1)); }); });
}
}
} }
return l_12056;
}
// off3 39163
double f476(double i_12065, Value T6_12061, Value PX_12022, Value box11_12024, double pad3_12041, Value right3_12025) { 
const Value t7159 = listOf(element(T6_12061, i_12065)); Value X_12066 = element(t7159, 0.0); Value n3_12067 = element(t7159, 1.0); Value q2_12068 = element(t7159, 2.0); Value a2_12069 = ({ const Value t7160[] = {X_12066, n3_12067}; call(PX_12022, undefined, t7160, uint32_t(2)); }); Value e_12070 = ({ const Value t7161[] = {X_12066, q2_12068}; call(PX_12022, undefined, t7161, uint32_t(2)); });
return ((Jmax(num(a2_12069), num(e_12070)) < (num(get(box11_12024, NM(7), SITE(4391))) - pad3_12041)) ? (-1.0) : (less(Value(Jmin(num(a2_12069), num(e_12070))), add(right3_12025, Value(pad3_12041)), 1) ? 1.0 : 0.0));
}
// narrow 40389
Value f518(Value P15_12393, double a2_12394, double w_12395, double h4_12396, Value q2_12397, double i_12398, Value m3_12399) { 
double R6_12400 = Jmin((w_12395 * 0.85), 8.0);
(void)({ const Value t7733 = P15_12393; ({ const Value t7734[] = {Value(a2_12394), Value((-2.0)), Value(w_12395), Value((h4_12396 + 2.0)), q2_12397}; invoke(t7733, NM(488), SITE(4706), t7734, uint32_t(5)); }); });
double k_12402 = double(i32((num(f519(1.0, i_12398)) * 3.0)) | i32(0.0));
if ((k_12402 == 0.0)) {
(void)({ const Value t7735 = P15_12393; ({ const Value t7736[] = {Value(a2_12394), Value((h4_12396 - 0.1)), Value(w_12395), Value(0.1), Value(R6_12400), q2_12397, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t7735, NM(494), SITE(4707), t7736, uint32_t(8)); }); });
} else {
if ((k_12402 == 1.0)) {
{
(void)({ const Value t7737 = P15_12393; ({ const Value t7738[] = {listed({listed({Value(a2_12394), Value(h4_12396)}), listed({Value(a2_12394), Value((h4_12396 + (R6_12400 * 0.3)))}), listed({Value((a2_12394 + (w_12395 * 0.16))), Value((h4_12396 + (R6_12400 * 0.3)))}), listed({Value((a2_12394 + (w_12395 * 0.16))), Value((h4_12396 + (R6_12400 * 0.66)))}), listed({Value((a2_12394 + (w_12395 * 0.34))), Value((h4_12396 + (R6_12400 * 0.66)))}), listed({Value((a2_12394 + (w_12395 * 0.34))), Value((h4_12396 + R6_12400))}), listed({Value((a2_12394 + (w_12395 * 0.66))), Value((h4_12396 + R6_12400))}), listed({Value((a2_12394 + (w_12395 * 0.66))), Value((h4_12396 + (R6_12400 * 0.66)))}), listed({Value((a2_12394 + (w_12395 * 0.84))), Value((h4_12396 + (R6_12400 * 0.66)))}), listed({Value((a2_12394 + (w_12395 * 0.84))), Value((h4_12396 + (R6_12400 * 0.3)))}), listed({Value((a2_12394 + w_12395)), Value((h4_12396 + (R6_12400 * 0.3)))}), listed({Value((a2_12394 + w_12395)), Value(h4_12396)})}), q2_12397}; invoke(t7737, NM(487), SITE(4708), t7738, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t7739 = P15_12393; ({ const Value t7740[] = {listed({listed({Value((a2_12394 - 0.2)), Value((h4_12396 - 0.1))}), listed({Value((a2_12394 + (w_12395 * 0.12))), Value((h4_12396 + (R6_12400 * 0.9)))}), listed({Value((a2_12394 + (w_12395 * 0.88))), Value((h4_12396 + (R6_12400 * 0.9)))}), listed({Value(((a2_12394 + w_12395) + 0.2)), Value((h4_12396 - 0.1))})}), ({ const Value t7741 = P15_12393; ({ const Value t7742[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t7741, NM(491), SITE(4709), t7742, uint32_t(1)); }); })}; invoke(t7739, NM(487), SITE(4710), t7740, uint32_t(2)); }); });
if (less(m3_12399, Value(1.2), 1)) {
{ double e_12407 = 0.0; double l_12408 = ((w_12395 > 9.5) ? 3.0 : 2.0);
for (; (e_12407 < l_12408); (e_12407 = (e_12407 + 1.0))) {
{
double u_12409 = ((a2_12394 + ((w_12395 * (e_12407 + 1.0)) / (l_12408 + 1.0))) - 0.85);
(void)({ const Value t7744 = P15_12393; ({ const Value t7745[] = {Value(u_12409), Value((h4_12396 + 1.0)), Value(1.7), Value(2.1), q2_12397}; invoke(t7744, NM(488), SITE(4711), t7745, uint32_t(5)); }); });
(void)({ const Value t7746 = P15_12393; ({ const Value t7747[] = {listed({listed({Value((u_12409 - 0.2)), Value((h4_12396 + 3.1))}), listed({Value((u_12409 + 0.2)), Value((h4_12396 + 3.7))}), listed({Value((u_12409 + 1.5)), Value((h4_12396 + 3.7))}), listed({Value((u_12409 + 1.9)), Value((h4_12396 + 3.1))})}), ({ const Value t7748 = P15_12393; ({ const Value t7749[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t7748, NM(491), SITE(4712), t7749, uint32_t(1)); }); })}; invoke(t7746, NM(487), SITE(4713), t7747, uint32_t(2)); }); });
(void)({ const Value t7750 = P15_12393; ({ const Value t7751[] = {Value((u_12409 + 0.4)), Value((h4_12396 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_12398 * 5.0) + e_12407)), (less(m3_12399, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7750, NM(495), SITE(4714), t7751, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_12402 < 2.0) && less(m3_12399, Value(1.2), 1))) {
{
(void)({ const Value t7752 = P15_12393; ({ const Value t7753[] = {Value(((a2_12394 + (w_12395 / 2.0)) - 0.5)), Value((h4_12396 + (R6_12400 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_12398 * 5.0) + 9.0)), (less(m3_12399, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7752, NM(495), SITE(4715), t7753, uint32_t(10)); }); });
if ((w_12395 > 7.5)) {
(void)({ const Value t7754 = P15_12393; ({ const Value t7755[] = {Value(((a2_12394 + (w_12395 * 0.27)) - 0.4)), Value((h4_12396 + 0.55)), Value(2.0), Value(1.0), Value((w_12395 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_12398 * 5.0) + 11.0)), (less(m3_12399, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7754, NM(495), SITE(4716), t7755, uint32_t(10)); }); });
}
}
}
double fl_12403 = Jmax(3.0, Jround(((h4_12396 - 3.4) / 3.0))); double n3_12404 = Jmax(2.0, Jround((w_12395 / 2.6))); double up6_12405 = ((h4_12396 - 4.4) / (fl_12403 - 1.0));
(void)({ const Value t7756 = P15_12393; ({ const Value t7757[] = {Value((a2_12394 + (w_12395 * 0.14))), Value(4.5), Value(n3_12404), Value((fl_12403 - 1.0)), Value((((w_12395 * 0.74) / (n3_12404 - 0.28)) * 0.98)), Value(up6_12405), Value((((w_12395 * 0.74) / n3_12404) * 0.52)), Value(1.7), Value(((i_12398 * 7.0) + 3.0)), (less(m3_12399, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7756, NM(495), SITE(4717), t7757, uint32_t(10)); }); });
return undefined;
}
// journey 47603
Value f699(Value j_13593, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153) { 
return f694(journeys9_13163->v, j_13593, Value(function(w700, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), j_13593, Value(reinterpret_cast<uint64_t>(seed2_13153), 0)}, 2)), 6.0);
}
// at19 48364
Value f788(double j_13922, Value w_13912) { 
double s2_13923 = ((j_13922 + 0.5) * 10.0); Value c2_13924 = ({ const Value t10674 = w_13912; ({ const Value t10675[] = {Value(s2_13923)}; invoke(t10674, NM(455), SITE(6629), t10675, uint32_t(1)); }); });
return element(({ const Value t10676 = c2_13924; ({ const Value t10677[] = {Value((s2_13923 - num(get(c2_13924, NM(461), SITE(6630)))))}; invoke(t10676, NM(683), SITE(6631), t10677, uint32_t(1)); }); }), 0.0);
}
// leg3 49452
Value f846(double d_14319, double s2_14291, double co_14292, bool back6_14287, Value o_14285, double sway2_14299, double hip_14293, Value L5_14295) { 
double swing3_14320 = ((d_14319 > 0.0) ? s2_14291 : (-s2_14291)); double lift6_14321 = (Jmax(0.0, ((d_14319 > 0.0) ? co_14292 : (-co_14292))) * 0.12); double X_14322 = (d_14319 * 0.09); double y_14323 = ((0.05 + lift6_14321) + (((back6_14287 ? 0.045 : (-0.02)) * swing3_14320) * 0.6)); double kx2_14324 = (X_14322 * 1.12); double ky2_14325 = (0.46 + (lift6_14321 * 0.55)); Value bare6_14326 = ({ const Value t11296 = get(o_14285, NM(590), SITE(7103)); truthy(t11296) ? t11296 : get(o_14285, NM(151), SITE(7104)); });
(void)({ Value t11297 = listed({listed({Value(((d_14319 * 0.085) + sway2_14299)), Value((hip_14293 - 0.03))}), listed({Value(kx2_14324), Value(ky2_14325)}), listed({Value(X_14322), Value(y_14323)})}); f843(t11297, 0.125, (truthy(bare6_14326) ? get(o_14285, NM(284), SITE(7105)) : get(o_14285, NM(258), SITE(7106))), L5_14295); });
if (truthy(get(o_14285, NM(590), SITE(7107)))) {
(void)({ Value t11298 = listed({listed({Value(((d_14319 * 0.085) + sway2_14299)), Value((hip_14293 - 0.03))}), listed({Value(kx2_14324), Value((ky2_14325 + 0.05))})}); f843(t11298, 0.15, get(o_14285, NM(258), SITE(7108)), L5_14295); });
}
(void)({ Value t11300 = listed({listed({Value(X_14322), Value((y_14323 - 0.005))}), listed({Value((X_14322 + (d_14319 * 0.02))), Value(((y_14323 - 0.02) - (back6_14287 ? 0.0 : 0.015)))})}); f843(t11300, 0.085, ({ const Value t11299 = get(o_14285, NM(273), SITE(7109)); truthy(t11299) ? t11299 : TX(640); }), L5_14295); });
return undefined;
}
// tubes 50726
Value f883(Value c2_14679, Value l_14680, Value T6_14681, Value paint4_14682, Value w_14683) { Globals& G = *now_; 
(void)({ const Value t11976 = TX(225); set(c2_14679, NM(325), t11976, SITE(7608)); t11976; });
for (Walk t11977(l_14680); t11977.next();) { const Value t11978 = listOf(t11977.now()); Value a2_14684 = element(t11978, 0.0); Value b_14685 = element(t11978, 1.0); Value x_14686 = element(t11978, 2.0); Value y_14687 = element(t11978, 3.0); Value t_14688 = element(t11978, 4.0); Value col_14689 = element(t11978, 5.0);
{
(void)({ const Value t11980 = (truthy(col_14689) ? ({ const Value t11979[] = {col_14689}; call(T6_14681, undefined, t11979, uint32_t(1)); }) : paint4_14682); set(c2_14679, NM(289), t11980, SITE(7609)); t11980; });
(void)({ const Value t11982 = ({ const Value t11981[] = {t_14688, Value((num(w_14683) * 0.9))}; call(G.max_1626, undefined, t11981, uint32_t(2)); }); set(c2_14679, NM(290), t11982, SITE(7610)); t11982; });
(void)({ const Value t11983[] = {c2_14679, listed({listed({a2_14684, b_14685}), listed({x_14686, y_14687})})}; call(G.line4_1640, undefined, t11983, uint32_t(2)); });
(void)({ const Value t11984 = c2_14679; invoke(t11984, NM(291), SITE(7611), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 61089
Value f1168(double off3_16454, double a2_16455, double b_16456, double x02_16457, double x12_16458, double lift6_16459, double f3_16433, double big4_16434) { Globals& G = *now_; 
double u_16460 = Jmod((Jmod((f3_16433 - off3_16454), 1.0) + 1.0), 1.0);
if (((u_16460 >= a2_16455) && (u_16460 < b_16456))) {
return listed({Value((num(({ const Value t17888[] = {Value(x02_16457), Value(x12_16458), Value(((u_16460 - a2_16455) / (b_16456 - a2_16455)))}; call(G.mix3_265, undefined, t17888, uint32_t(3)); })) * big4_16434)), Value(0.0), Value(((u_16460 - a2_16455) / (b_16456 - a2_16455)))});
}
double v_16461 = (((u_16460 < a2_16455) ? ((u_16460 + 1.0) - b_16456) : (u_16460 - b_16456)) / ((1.0 - b_16456) + a2_16455)); double e_16462 = ((v_16461 * v_16461) * (3.0 - (2.0 * v_16461)));
return listed({Value((num(({ const Value t17889[] = {Value(x12_16458), Value(x02_16457), Value(e_16462)}; call(G.mix3_265, undefined, t17889, uint32_t(3)); })) * big4_16434)), Value(((lift6_16459 * num(({ const Value t17890[] = {Value((v_16461 * num(G.PI5_2011)))}; call(G.sin6_2006, undefined, t17890, uint32_t(1)); }))) * big4_16434)), Value((1.0 - v_16461))});
}
// quad2 62019
Value f1199(Value l_16725, Value f3_16726, Value c2_16669) { 
(void)({ const Value t18841 = c2_16669; invoke(t18841, NM(119), SITE(11919), nullptr, uint32_t(0)); });
(void)({ const Value t18842 = l_16725; ({ const Value t18843[] = {Value(function(w1200, "", 2, {c2_16669}, 2))}; invoke(t18842, NM(21), SITE(11920), t18843, uint32_t(1)); }); });
(void)({ const Value t18844 = c2_16669; invoke(t18844, NM(277), SITE(11921), nullptr, uint32_t(0)); });
(void)({ const Value t18845 = f3_16726; set(c2_16669, NM(27), t18845, SITE(11922)); t18845; });
(void)({ const Value t18846 = c2_16669; invoke(t18846, NM(204), SITE(11923), nullptr, uint32_t(0)); });
return undefined;
}
// go4 62929
Value f1266(Value K2_17083, Value B14_17099, Value T6_17098, Value R6_17100, Value i_17084, Value box11_17095) { Globals& G = *now_; 
return ({ const Value t19429[] = {K2_17083, B14_17099, T6_17098, R6_17100, made(SHAPE(175), {({ const Value t19430 = get(i_17084, NM(516), SITE(12324)); truthy(t19430) ? t19430 : Value(1.0); }), Value(array()), box11_17095})}; call(G.drawRoom_7519, undefined, t19429, uint32_t(5)); });
}
Value w1266(const Call& c) { (void)c; const Value K2_17083 = c.fn->held_()[0]; const Value B14_17099 = c.fn->held_()[1]; const Value T6_17098 = c.fn->held_()[2]; const Value R6_17100 = c.fn->held_()[3]; const Value i_17084 = c.fn->held_()[4]; const Value box11_17095 = c.fn->held_()[5]; return Value(f1266(K2_17083, B14_17099, T6_17098, R6_17100, i_17084, box11_17095)); }
// function 64726
Value w1437(const Call& c) { (void)c;     Value a2_17691 = c[0]; 
return Value(({ const double t21695 = 0.0; set(a2_17691, NM(698), Value(t21695), SITE(13732)); t21695; }));
}
// function 65200
static Sleeper g1518(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17859 = c[0]; 
Value a2_17860 = ({ const Value t22732 = S44_17859; ({ const Value t22733[] = {TX(1372), TX(13)}; invoke(t22732, NM(1138), SITE(14463), t22733, uint32_t(2)); }); }); Value b_17861 = ({ const Value t22734 = S44_17859; ({ const Value t22735[] = {TX(1372), TX(9)}; invoke(t22734, NM(1138), SITE(14464), t22735, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22736 = S44_17859; ({ const Value t22737[] = {({ const Value t22738 = a2_17860; ({ const Value t22739[] = {Value((num(get(S44_17859, NM(7), SITE(14465))) - 0.75)), get(S44_17859, NM(522), SITE(14466))}; invoke(t22738, NM(1136), SITE(14467), t22739, uint32_t(2)); }); }), ({ const Value t22740 = b_17861; ({ const Value t22741[] = {add(get(S44_17859, NM(7), SITE(14468)), Value(0.75)), get(S44_17859, NM(522), SITE(14469))}; invoke(t22740, NM(1136), SITE(14470), t22741, uint32_t(2)); }); })}; invoke(t22736, NM(292), SITE(14471), t22737, uint32_t(2)); }); })});
(void)({ const double t22742 = 1.0; set(a2_17860, NM(370), Value(t22742), SITE(14472)); t22742; });
(void)({ const double t22743 = (-1.0); set(b_17861, NM(370), Value(t22743), SITE(14473)); t22743; });
{ double i_17862 = 0.0;
for (; (i_17862 < 2.0); (i_17862 = (i_17862 + 1.0))) {
(void)(co_await Each{({ const Value t22745 = S44_17859; ({ const Value t22746[] = {({ const Value t22747 = a2_17860; ({ const Value t22748[] = {TX(1368), Value(3.4)}; invoke(t22747, NM(1140), SITE(14474), t22748, uint32_t(2)); }); }), ({ const Value t22749 = b_17861; ({ const Value t22750[] = {TX(1368), Value(3.4)}; invoke(t22749, NM(1140), SITE(14475), t22750, uint32_t(2)); }); })}; invoke(t22745, NM(292), SITE(14476), t22746, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t22751 = a2_17860; ({ const Value t22752[] = {TX(1379), Value(1.6), made(SHAPE(182), {TX(1143)})}; invoke(t22751, NM(1140), SITE(14477), t22752, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22753[] = {S44_17859, a2_17860, b_17861, ({ const Value t22754 = S44_17859; ({ const Value t22755[] = {Value(8.0), Value(14.0)}; invoke(t22754, NM(126), SITE(14478), t22755, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t22753, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22756 = S44_17859; ({ const Value t22757[] = {({ const Value t22758 = a2_17860; ({ const Value t22759[] = {TX(1368), Value(3.4)}; invoke(t22758, NM(1140), SITE(14479), t22759, uint32_t(2)); }); }), ({ const Value t22760 = b_17861; ({ const Value t22761[] = {TX(1368), Value(3.4)}; invoke(t22760, NM(1140), SITE(14480), t22761, uint32_t(2)); }); })}; invoke(t22756, NM(292), SITE(14481), t22757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22762 = S44_17859; ({ const Value t22763[] = {({ const Value t22764 = a2_17860; ({ const Value t22765[] = {Value((-1.0))}; invoke(t22764, NM(143), SITE(14482), t22765, uint32_t(1)); }); }), ({ const Value t22766 = b_17861; ({ const Value t22767[] = {Value(1.0)}; invoke(t22766, NM(143), SITE(14483), t22767, uint32_t(1)); }); })}; invoke(t22762, NM(292), SITE(14484), t22763, uint32_t(2)); }); })});
co_return undefined;
}
Value w1518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65257
static Sleeper g1534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_17486 = c.fn->held_()[0]; Value S44_17888 = c[0]; 
Value a2_17889 = ({ const Value t22918 = S44_17888; ({ const Value t22919[] = {TX(1123), TX(13)}; invoke(t22918, NM(1138), SITE(14568), t22919, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22920[] = {S44_17888, a2_17889, get(S44_17888, NM(7), SITE(14569))}; call(moonhop_17486, undefined, t22920, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22921 = a2_17889; ({ const Value t22922[] = {TX(1417), Value(3.0)}; invoke(t22921, NM(1140), SITE(14570), t22922, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22923[] = {S44_17888, a2_17889, add(element(get(S44_17888, NM(545), SITE(14571)), 1.0), Value(2.0))}; call(moonhop_17486, undefined, t22923, uint32_t(3)); })});
(void)({ const bool t22924 = true; set(a2_17889, NM(1144), Value(t22924), SITE(14572)); t22924; });
co_return undefined;
}
Value w1534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69494
Value w1904(const Call& c) { (void)c;     Value a2_18894 = c[0]; 
return ({ const Value t29713 = a2_18894; ({ const Value t29714[] = {TX(1264), Value(2.2)}; invoke(t29713, NM(1140), SITE(19062), t29714, uint32_t(2)); }); });
}
// pinMark 72860
Value f1971(Value c2_19360, double x_19361, double y_19362, Value col_19363) { 
(void)({ const Value t30896 = col_19363; set(c2_19360, NM(289), t30896, SITE(20169)); t30896; });
(void)({ const double t30897 = 2.0; set(c2_19360, NM(290), Value(t30897), SITE(20170)); t30897; });
(void)({ const Value t30898 = c2_19360; invoke(t30898, NM(119), SITE(20171), nullptr, uint32_t(0)); });
(void)({ const Value t30899 = c2_19360; ({ const Value t30900[] = {Value((x_19361 - 4.0)), Value((y_19362 + 5.5))}; invoke(t30899, NM(326), SITE(20172), t30900, uint32_t(2)); }); });
(void)({ const Value t30901 = c2_19360; ({ const Value t30902[] = {Value((x_19361 - 4.0)), Value((y_19362 - 1.5))}; invoke(t30901, NM(276), SITE(20173), t30902, uint32_t(2)); }); });
(void)({ const Value t30903 = c2_19360; ({ const Value t30904[] = {Value(x_19361), Value((y_19362 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t30903, NM(275), SITE(20174), t30904, uint32_t(5)); }); });
(void)({ const Value t30905 = c2_19360; ({ const Value t30906[] = {Value((x_19361 + 4.0)), Value((y_19362 + 2.5))}; invoke(t30905, NM(276), SITE(20175), t30906, uint32_t(2)); }); });
(void)({ const Value t30907 = c2_19360; invoke(t30907, NM(291), SITE(20176), nullptr, uint32_t(0)); });
(void)({ const Value t30908 = c2_19360; invoke(t30908, NM(119), SITE(20177), nullptr, uint32_t(0)); });
(void)({ const Value t30909 = c2_19360; ({ const Value t30910[] = {Value((x_19361 + 1.0)), Value((y_19362 + 1.5))}; invoke(t30909, NM(326), SITE(20178), t30910, uint32_t(2)); }); });
(void)({ const Value t30911 = c2_19360; ({ const Value t30912[] = {Value((x_19361 + 4.0)), Value((y_19362 + 5.5))}; invoke(t30911, NM(276), SITE(20179), t30912, uint32_t(2)); }); });
(void)({ const Value t30913 = c2_19360; ({ const Value t30914[] = {Value((x_19361 + 7.0)), Value((y_19362 + 1.5))}; invoke(t30913, NM(276), SITE(20180), t30914, uint32_t(2)); }); });
(void)({ const Value t30915 = c2_19360; invoke(t30915, NM(277), SITE(20181), nullptr, uint32_t(0)); });
(void)({ const Value t30916 = col_19363; set(c2_19360, NM(27), t30916, SITE(20182)); t30916; });
(void)({ const Value t30917 = c2_19360; invoke(t30917, NM(204), SITE(20183), nullptr, uint32_t(0)); });
return undefined;
}
// plane 78975
Value f2072(Value p_20630, Value s2_20631) { Globals& G = *now_; if (missing(s2_20631)) s2_20631 = Value(object()); 
(void)({ const Value t33244 = p_20630; ({ const Value t33245[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t33244, NM(239), SITE(21437), t33245, uint32_t(3)); }); });
(void)({ const Value t33246 = p_20630; ({ const Value t33247[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t33248 = p_20630; ({ const Value t33249[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1865)}), listed({Value(0.42), TX(1927)}), listed({Value(0.5), G.NAVY_2500}), listed({Value(1.0), TX(1928)})}; invoke(t33248, NM(127), SITE(21438), t33249, uint32_t(8)); }); })}; invoke(t33246, NM(124), SITE(21439), t33247, uint32_t(2)); }); });
(void)({ const Value t33250 = p_20630; ({ const Value t33251[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_2500}; invoke(t33250, NM(124), SITE(21440), t33251, uint32_t(2)); }); });
(void)({ const Value t33252 = p_20630; ({ const Value t33253[] = {TX(1929), TX(1930), G.INK5_2494, Value(0.03)}; invoke(t33252, NM(473), SITE(21441), t33253, uint32_t(4)); }); });
(void)({ const Value t33254 = p_20630; ({ const Value t33255[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1931), Value(0.04)}; invoke(t33254, NM(117), SITE(21442), t33255, uint32_t(3)); }); });
(void)({ const Value t33256 = p_20630; ({ const Value t33257[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1931), Value(0.04)}; invoke(t33256, NM(117), SITE(21443), t33257, uint32_t(3)); }); });
if (truthy(get(s2_20631, NM(137), SITE(21444)))) {
(void)({ const Value t33258 = p_20630; ({ const Value t33259[] = {TX(1932), TX(1933), G.INK5_2494, Value(0.02)}; invoke(t33258, NM(473), SITE(21445), t33259, uint32_t(4)); }); });
}
if (!truthy(get(s2_20631, NM(294), SITE(21446)))) {
{
(void)({ const Value t33260 = p_20630; ({ const Value t33261[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t33262 = p_20630; ({ const Value t33263[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1934)}), listed({Value(0.5), TX(1935)}), listed({Value(1.0), TX(1936)})}; invoke(t33262, NM(127), SITE(21447), t33263, uint32_t(7)); }); }), G.INK5_2494, Value(0.16)}; invoke(t33260, NM(61), SITE(21448), t33261, uint32_t(7)); }); });
(void)({ const Value t33264 = p_20630; ({ const Value t33265[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(661), G.INK5_2494, Value(0.05)}; invoke(t33264, NM(61), SITE(21449), t33265, uint32_t(7)); }); });
(void)({ const Value t33266 = p_20630; ({ const Value t33267[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1842), Value(0.0)}; invoke(t33266, NM(61), SITE(21450), t33267, uint32_t(6)); }); });
{ double n3_20632 = 0.0;
for (; (n3_20632 < 5.0); (n3_20632 = (n3_20632 + 1.0))) {
(void)({ const Value t33269 = p_20630; ({ const Value t33270[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_20632 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_20632 * 0.24)))})}), TX(1937), Value(0.008)}; invoke(t33269, NM(117), SITE(21451), t33270, uint32_t(3)); }); });
} }
(void)({ const Value t33271 = p_20630; ({ const Value t33272[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1862)}; invoke(t33271, NM(472), SITE(21452), t33272, uint32_t(5)); }); });
for (Walk t33273(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t33273.next();) { const Value t33274 = listOf(t33273.now()); Value a2_20633 = element(t33274, 0.0); Value b_20634 = element(t33274, 1.0); Value c2_20635 = element(t33274, 2.0);
(void)({ const Value t33275 = p_20630; ({ const Value t33276[] = {glue({TX(1938), Value((0.75 + ((num(a2_20633) * num(b_20634)) * 0.5))), TX(67), Value((num(c2_20635) * 0.3)), TX(67), Value((0.75 + ((num(a2_20633) * num(b_20634)) * 0.62))), TX(393), c2_20635, TX(67), Value((0.75 + ((num(a2_20633) * num(b_20634)) * 0.7))), TX(67), Value((num(c2_20635) - 0.08)), TX(67), Value((0.75 + ((num(a2_20633) * num(b_20634)) * 0.62))), TX(393), Value((num(c2_20635) * 0.4)), TX(67), Value((0.75 + ((num(a2_20633) * num(b_20634)) * 0.45))), TX(1939)}), TX(1842), G.INK5_2494, Value(0.008)}; invoke(t33275, NM(473), SITE(21453), t33276, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t33277 = p_20630; ({ const Value t33278[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1879)}; invoke(t33277, NM(124), SITE(21454), t33278, uint32_t(2)); }); });
for (Walk t33279(listed({listed({Value(0.4), TX(1882)}), listed({Value(0.75), TX(1940)}), listed({Value(1.05), TX(1941)}), listed({Value(0.95), TX(1916)})})); t33279.next();) { const Value t33280 = listOf(t33279.now()); Value y_20636 = element(t33280, 0.0); Value c2_20637 = element(t33280, 1.0);
(void)({ const Value t33281 = p_20630; ({ const Value t33282[] = {glue({TX(1942), y_20636, TX(1943)}), Value(0.0), c2_20637, Value(0.022)}; invoke(t33281, NM(473), SITE(21455), t33282, uint32_t(4)); }); });
}
}
}
(void)({ const Value t33283 = p_20630; ({ const Value t33284[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1935)}; invoke(t33283, NM(124), SITE(21456), t33284, uint32_t(2)); }); });
(void)({ const Value t33285 = p_20630; ({ const Value t33286[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1934)}; invoke(t33285, NM(124), SITE(21457), t33286, uint32_t(2)); }); });
(void)({ const Value t33287 = p_20630; ({ const Value t33288[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1944), Value(0.0)}; invoke(t33287, NM(171), SITE(21458), t33288, uint32_t(5)); }); });
(void)({ const Value t33289 = p_20630; ({ const Value t33290[] = {TX(1945), Value((-5.3)), Value(0.72), Value(0.42), TX(1946)}; invoke(t33289, NM(174), SITE(21459), t33290, uint32_t(5)); }); });
(void)({ const Value t33291 = p_20630; ({ const Value t33292[] = {TX(1947), Value((-3.2)), Value(1.24), Value(0.12), TX(1944)}; invoke(t33291, NM(174), SITE(21460), t33292, uint32_t(5)); }); });
return undefined;
}
Value w2072(const Call& c) { (void)c;  return Value(f2072(c[0], c[1])); }
// function 80358
Value w2188(const Call& c) { (void)c;     Value q2_21429 = c[0]; 
return Value(less(get(q2_21429, NM(452), SITE(22313)), Value(0.5), 2));
}
// dim15 85294
Value f2468(Value q2_23969, Box* tone3_22288, Value z_23963, Box* L5_22245, Box* ground9_22281, Box* airy2_22286, Value st6_22190, Box* here3_22215) { Globals& G = *now_; 
return ({ const Value t41129 = q2_23969; !truthy(t41129) ? t41129 : ({ const Value t41124[] = {({ const Value t41125[] = {f2613(z_23963, ({ const Value t41126 = L5_22245->v; ({ const Value t41127[] = {({ const Value t41128[] = {q2_23969}; call(G.hex5_2577, undefined, t41128, uint32_t(1)); })}; invoke(t41126, NM(193), SITE(26079), t41127, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(26080)), Value((0.3 * num(get(L5_22245->v, NM(65), SITE(26081)))))}; call(G.mixc3_2579, undefined, t41125, uint32_t(3)); })}; call(G.css2_2578, undefined, t41124, uint32_t(1)); }); });
}
// top3 85380
double f2481(Value X_24068, Value q2_24051, Value world_22189) { Globals& G = *now_; 
return (({ double t41457 = ({ Value t41456 = get(q2_24051, NM(227), SITE(26276)); (num(t41456) * num(({ const Value t41454[] = {Value(({ double t41455 = (num(X_24068) - num(get(q2_24051, NM(60), SITE(26277)))); Jmin(t41455, (num(get(q2_24051, NM(129), SITE(26278))) - num(X_24068))); })), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t41454, uint32_t(3)); }))); }); (t41457 * (1.0 + (0.3 * f2480(X_24068, MISSING, world_22189)))); }) + 0.15);
}
Value w2481(const Call& c) { (void)c; const Value q2_24051 = c.fn->held_()[0]; const Value world_22189 = c.fn->held_()[1]; return Value(f2481(c[0], q2_24051, world_22189)); }
// function 86724
Value w2578(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t43211 = c2_22187->v; invoke(t43211, NM(204), SITE(27322), nullptr, uint32_t(0)); });
}
// function 82906
Value w2658(const Call& c) { (void)c;   const Value st6_22190 = c.fn->held_()[0]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22188 = c.fn->held_()[9]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22189 = c.fn->held_()[11]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_25026 = c[0]; 
return made(SHAPE(437), {Value((num(get(b_25026, NM(450), SITE(27561))) * 0.985)), Value(function(w2659, "draw", 0, {b_25026, st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2))});
}
// draw 82906
Value w2660(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_22269 = c.fn->held_()[0]; const Value st6_22190 = c.fn->held_()[1]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22188 = c.fn->held_()[10]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22189 = c.fn->held_()[12]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t43591[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), rill_22269, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still4_1096, undefined, t43591, uint32_t(4)); });
}
// function 85632
Value w2691(const Call& c) { (void)c;   const Value RR__22427 = c.fn->held_()[0]; const Value st6_22190 = c.fn->held_()[1]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22188 = c.fn->held_()[10]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22189 = c.fn->held_()[12]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2132(f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), RR__22427);
}
// function 87012
Value w2738(const Call& c) { (void)c;     Value q2_25459 = c[0]; 
return Value(less(get(q2_25459, NM(61), SITE(28022)), Value(4.0), 3));
}
// P15 88742
Value f2775(Value K2_25616, Value x_25652, Value y_25653, double m3_25622, Value r4_25649) { Globals& G = *now_; 
return f419(K2_25616, made(SHAPE(76), {x_25652, y_25653, Value(m3_25622), ({ const Value t44601[] = {K2_25616}; call(G.near_1101, undefined, t44601, uint32_t(1)); }), get(K2_25616, NM(190), SITE(28303)), r4_25649}), undefined);
}
// outline5 90262
Value f2790(Value c2_25703, Value Q6_25715, Value o_25702, Value y_25699) { 
(void)({ const Value t44780 = c2_25703; invoke(t44780, NM(119), SITE(28431), nullptr, uint32_t(0)); });
(void)({ const Value t44781 = Q6_25715; ({ const Value t44782[] = {Value(function(w2791, "", 2, {c2_25703}, 2))}; invoke(t44781, NM(21), SITE(28432), t44782, uint32_t(1)); }); });
(void)({ const Value t44783 = c2_25703; ({ const Value t44784[] = {({ Value t44788 = element(({ const Value t44785 = Q6_25715; ({ const Value t44786[] = {Value((-1.0))}; invoke(t44785, NM(81), SITE(28433), t44786, uint32_t(1)); }); }), 0.0); add(t44788, ({ const Value t44787 = get(o_25702, NM(434), SITE(28434)); truthy(t44787) ? t44787 : Value(0.0); })); }), ({ Value t44790 = add(y_25699, Value(5.0)); add(t44790, ({ const Value t44789 = get(o_25702, NM(434), SITE(28435)); truthy(t44789) ? t44789 : Value(0.0); })); })}; invoke(t44783, NM(276), SITE(28436), t44784, uint32_t(2)); }); });
(void)({ const Value t44791 = c2_25703; ({ const Value t44792[] = {Value(({ Value t44794 = element(element(Q6_25715, 0.0), 0.0); (num(t44794) - num(({ const Value t44793 = get(o_25702, NM(434), SITE(28437)); truthy(t44793) ? t44793 : Value(0.0); }))); })), ({ Value t44796 = add(y_25699, Value(5.0)); add(t44796, ({ const Value t44795 = get(o_25702, NM(434), SITE(28438)); truthy(t44795) ? t44795 : Value(0.0); })); })}; invoke(t44791, NM(276), SITE(28439), t44792, uint32_t(2)); }); });
(void)({ const Value t44797 = c2_25703; invoke(t44797, NM(277), SITE(28440), nullptr, uint32_t(0)); });
return undefined;
}
// fronts4 91593
Value f2830(Value K2_26013) { Globals& G = *now_; 
const Value t45288 = K2_26013; needObject(t45288); Value c2_26014 = get(t45288, NM(186), SITE(28747)); Value world_26015 = get(t45288, NM(515), SITE(28748)); Value right3_26016 = get(t45288, NM(526), SITE(28749)); Value box11_26017 = get(t45288, NM(488), SITE(28750)); Value PX_26018 = get(t45288, NM(523), SITE(28751)); Value PY_26019 = get(t45288, NM(524), SITE(28752)); Value f3_26020 = get(t45288, NM(116), SITE(28753)); Value dz_26021 = get(t45288, NM(517), SITE(28754)); Value L5_26022 = get(t45288, NM(207), SITE(28755)); Value s2_26023 = get(t45288, NM(103), SITE(28756)); Value around2_26024 = get(t45288, NM(450), SITE(28757)); Value clearOf_26025 = get(t45288, NM(530), SITE(28758)); double z_26026 = 60.0; double m3_26027 = (num(f3_26020) / num(add(Value(z_26026), dz_26021))); double G23_26028 = 15.5; double a2_26029 = std::floor(((num(s2_26023) - ((({ Value t45290 = ({ const Value t45289[] = {s2_26023, Value(z_26026)}; call(PX_26018, undefined, t45289, uint32_t(2)); }); (num(t45290) - num(get(box11_26017, NM(7), SITE(28759)))); }) + 90.0) / m3_26027)) / G23_26028)); double b_26030 = std::ceil((num(add(s2_26023, Value((((num(right3_26016) - num(({ const Value t45291[] = {s2_26023, Value(z_26026)}; call(PX_26018, undefined, t45291, uint32_t(2)); }))) + 20.0) / m3_26027)))) / G23_26028)); Value mat5_26031 = ({ const Value t45292[] = {K2_26013}; call(G.near5_2847, undefined, t45292, uint32_t(1)); }); Value ink2_26032 = ({ const Value t45293 = K2_26013; ({ const Value t45294[] = {get(K2_26013, NM(49), SITE(28760)), Value(0.75)}; invoke(t45293, NM(479), SITE(28761), t45294, uint32_t(2)); }); });
(void)({ const double t45295 = 1.0; set(c2_26014, NM(290), Value(t45295), SITE(28762)); t45295; });
(void)({ const Value t45296 = ink2_26032; set(c2_26014, NM(289), t45296, SITE(28763)); t45296; });
{ Box* i_26033 = box(Value(a2_26029));
for (bool t45297 = false;; t45297 = true) { if (t45297) { i_26033 = box(i_26033->v); (i_26033->v = Value((num(i_26033->v) + 1.0)));
 } if (!less(i_26033->v, Value(b_26030), 2)) break;
{
double X_26034 = (num(i_26033->v) * G23_26028); Value t_26036 = ({ const Value t45298[] = {K2_26013, Value(X_26034)}; call(G.homeAt_996, undefined, t45298, uint32_t(2)); });
if (truthy(({ const bool t45304 = ((!truthy(t_26036) || (less(f2831(Value(0.0), world_26015, i_26033), Value(0.84), 1) && ({ Value t45300 = i_26033->v; !equal(t45300, element(({ const Value t45299[] = {world_26015, t_26036, Value(G23_26028), Value(1.0), Value(1.0)}; call(G.once2_988, undefined, t45299, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t45301[] = {Value((X_26034 + 8.0)), Value(26.0)}; call(clearOf_26025, undefined, t45301, uint32_t(2)); }))); t45304 ? Value(t45304) : ({ const Value t45302 = around2_26024; ({ const Value t45303[] = {Value(function(w2832, "", 1, {Value(X_26034)}, 2))}; invoke(t45302, NM(73), SITE(28764), t45303, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_26037 = element(({ const Value t45305[] = {world_26015, t_26036, Value(G23_26028), Value(1.0), Value(1.0)}; call(G.once2_988, undefined, t45305, uint32_t(5)); }), 0.0);
Value q2_26038 = ({ const Value t45306[] = {get(world_26015, NM(516), SITE(28765)), i_26033->v}; call(G.plot_2901, undefined, t45306, uint32_t(2)); });
(void)({ Value t45312 = ({ const Value t45307[] = {K2_26013, ({ const Value t45308[] = {Value(X_26034), Value(z_26026)}; call(PX_26018, undefined, t45308, uint32_t(2)); }), add(({ const Value t45309[] = {({ const Value t45310 = world_26015; ({ const Value t45311[] = {Value((X_26034 + 7.0))}; invoke(t45310, NM(42), SITE(28766), t45311, uint32_t(1)); }); }), Value(z_26026)}; call(PY_26019, undefined, t45309, uint32_t(2)); }), Value(2.0)), Value(m3_26027), ink2_26032}; call(G.pen4_2849, undefined, t45307, uint32_t(5)); }); Value t45313 = Value(function(w2833, "", 1, {Value(reinterpret_cast<uint64_t>(i_26033), 0), chapel_26037, q2_26038, world_26015}, 2)); f2834(K2_26013, t45312, t45313, mat5_26031, num(i_26033->v)); });
}
} }
return undefined;
}
Value w2830(const Call& c) { (void)c;  return Value(f2830(c[0])); }
// put7 91986
Value f2850(Value up6_26165, Value c2_26158, Value low9_26166, Value css12_26159, Value K2_26157, Value mid6_26167) { 
if (less(lengthOf(up6_26165, SITE(28958)), Value(2.0), 1)) {
{
(void)({ const Value t45691 = c2_26158; invoke(t45691, NM(119), SITE(28959), nullptr, uint32_t(0)); });
(void)({ const Value t45692 = up6_26165; ({ const Value t45693[] = {Value(function(w2851, "", 2, {c2_26158}, 2))}; invoke(t45692, NM(21), SITE(28960), t45693, uint32_t(1)); }); });
for (Walk t45694(({ const Value t45697 = ({ const Value t45696 = low9_26166; invoke(t45696, NM(74), SITE(28961), nullptr, uint32_t(0)); }); invoke(t45697, NM(59), SITE(28962), nullptr, uint32_t(0)); })); t45694.next();) { const Value t45695 = listOf(t45694.now()); Value x_26172 = element(t45695, 0.0); Value y_26173 = element(t45695, 1.0);
(void)({ const Value t45698 = c2_26158; ({ const Value t45699[] = {x_26172, y_26173}; invoke(t45698, NM(276), SITE(28963), t45699, uint32_t(2)); }); });
}
(void)({ const Value t45700 = c2_26158; invoke(t45700, NM(277), SITE(28964), nullptr, uint32_t(0)); });
(void)({ const Value t45708 = ({ const Value t45701[] = {({ const Value t45702 = K2_26157; ({ const Value t45703[] = {Value(600.0), ({ const Value t45704 = K2_26157; ({ const Value t45705[] = {({ const Value t45706 = get(K2_26157, NM(207), SITE(28965)); ({ const Value t45707[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t45706, NM(193), SITE(28966), t45707, uint32_t(1)); }); }), Value(0.8)}; invoke(t45704, NM(512), SITE(28967), t45705, uint32_t(2)); }); })}; invoke(t45702, NM(372), SITE(28968), t45703, uint32_t(2)); }); }), Value(0.9)}; call(css12_26159, undefined, t45701, uint32_t(2)); }); set(c2_26158, NM(27), t45708, SITE(28969)); t45708; });
(void)({ const Value t45709 = c2_26158; invoke(t45709, NM(204), SITE(28970), nullptr, uint32_t(0)); });
(void)({ const Value t45710 = c2_26158; invoke(t45710, NM(119), SITE(28971), nullptr, uint32_t(0)); });
(void)({ const Value t45711 = mid6_26167; ({ const Value t45712[] = {Value(function(w2852, "", 2, {c2_26158}, 2))}; invoke(t45711, NM(21), SITE(28972), t45712, uint32_t(1)); }); });
(void)({ const Value t45718 = ({ const Value t45713[] = {({ const Value t45714 = K2_26157; ({ const Value t45715[] = {Value(600.0), ({ const Value t45716 = get(K2_26157, NM(207), SITE(28973)); ({ const Value t45717[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t45716, NM(193), SITE(28974), t45717, uint32_t(1)); }); })}; invoke(t45714, NM(372), SITE(28975), t45715, uint32_t(2)); }); }), Value(0.5)}; call(css12_26159, undefined, t45713, uint32_t(2)); }); set(c2_26158, NM(289), t45718, SITE(28976)); t45718; });
(void)({ const double t45719 = 0.9; set(c2_26158, NM(290), Value(t45719), SITE(28977)); t45719; });
(void)({ const Value t45720 = c2_26158; invoke(t45720, NM(291), SITE(28978), nullptr, uint32_t(0)); });
}
}
(void)({ const double t45723 = ({ const double t45722 = ({ const double t45721 = 0.0; set(mid6_26167, NM(82), Value(t45721), SITE(28979)); t45721; }); set(low9_26166, NM(82), Value(t45722), SITE(28980)); t45722; }); set(up6_26165, NM(82), Value(t45723), SITE(28981)); t45723; });
return undefined;
}
// function 92338
Value w2885(const Call& c) { (void)c;   const Value W9_26431 = c.fn->held_()[0]; const Value H7_26432 = c.fn->held_()[1];  Value u_26453 = c[0]; 
return listed({listed({Value((num(W9_26431) * num(u_26453))), Value(0.0)}), listed({Value((num(W9_26431) * num(u_26453))), Value((num(H7_26432) * (0.9 + (0.1 * std::sin((M_PI * num(u_26453)))))))})});
}
// function 92418
Value w2893(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26491 = c.fn->held_()[0];  Value t_26501 = c[0]; 
return ({ const Value t46265[] = {K2_26491, t_26501}; call(G.greats_2943, undefined, t46265, uint32_t(2)); });
}
// free4 92418
bool f2894(double X_26502, Value w_26503, Value z_26504, Value great__26497, Value K2_26491) { 
return (!truthy(({ const Value t46266 = great__26497; ({ const Value t46267[] = {Value(function(w2895, "", 1, {z_26504, Value(X_26502), w_26503}, 2))}; invoke(t46266, NM(73), SITE(29324), t46267, uint32_t(1)); }); })) && !truthy(({ const Value t46268 = get(K2_26491, NM(450), SITE(29325)); ({ const Value t46269[] = {Value(function(w2896, "", 1, {z_26504, Value(X_26502), w_26503}, 2))}; invoke(t46268, NM(73), SITE(29326), t46269, uint32_t(1)); }); })));
}
// function 92626
Value w2921(const Call& c) { (void)c;     Value v_26640 = c[0]; 
return Value((num(v_26640) * 0.8));
}
// r4 97334
Value f2970(Value n3_27051, Value sd_27023, Value zr_27020, Box* g_27042) { Globals& G = *now_; 
return ({ const Value t47551[] = {sd_27023, ({ Value t47552 = add(Value(1920.0), n3_27051); add(t47552, Value(Jmod(num(zr_27020), 97.0))); }), g_27042->v}; call(G.hash_268, undefined, t47551, uint32_t(3)); });
}
Value w2970(const Call& c) { (void)c; const Value sd_27023 = c.fn->held_()[0]; const Value zr_27020 = c.fn->held_()[1]; Box* g_27042 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2970(c[0], sd_27023, zr_27020, g_27042)); }
// word5 100772
Value f3080(Value t_27833, double x_27834, double y_27835, double h4_27836, Value on14_27837, double ww_27838, Value P15_27814, Value K2_27813, Value L5_27821) { Globals& G = *now_; 
return ({ const Value t49229 = P15_27814; ({ const Value t49230[] = {t_27833, Value(x_27834), Value(y_27835), ({ const Value t49231[] = {t_27833, Value(ww_27838), Value(h4_27836)}; call(G.fitOf_1205, undefined, t49231, uint32_t(3)); }), ({ const Value t49232 = K2_27813; ({ const Value t49233[] = {(f3079(on14_27837) ? ({ const Value t49234 = K2_27813; ({ const Value t49235[] = {G.WHITE13_3159, G.WARM14_3158, Value((0.2 * num(get(L5_27821, NM(65), SITE(31083)))))}; invoke(t49234, NM(480), SITE(31084), t49235, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t49232, NM(479), SITE(31085), t49233, uint32_t(2)); }); })}; invoke(t49229, NM(39), SITE(31086), t49230, uint32_t(5)); }); });
}
// function 101827
Value w3146(const Call& c) { (void)c;   const Value c2_28328 = c.fn->held_()[0];  Value p_28353 = c[0]; Value i_28354 = c[1]; 
return ({ const Value t50274 = c2_28328; const Value t50275 = element(t50274, (truthy(i_28354) ? TX(257) : TX(258))); ({ const Value t50276[] = {element(p_28353, 0.0), element(p_28353, 1.0)}; call(t50275, t50274, t50276, uint32_t(2)); }); });
}
// function 104284
Value w3225(const Call& c) { Globals& G = *now_; (void)c;   const double h4_29087 = num(c.fn->held_()[0]); const double D11_29089 = num(c.fn->held_()[1]);  Value __29093 = c[0]; Value e_29094 = c[1]; 
return listed({Value((((-h4_29087) + 5.0) + ((num(e_29094) * (G.STOPS_3299 - 10.0)) / 7.0))), Value((D11_29089 + 5.0))});
}
// function 105541
Value w3238(const Call& c) { (void)c;   const Value world_29179 = c.fn->held_()[0]; const Value K2_29166 = c.fn->held_()[1];  Value q2_29195 = c[0]; 
return Value((less(f3237(q2_29195, world_29179, K2_29166), Value(6000.0), 0) ? 1.0 : 0.0));
}
// put2 117160
Value f3438(Value K2_30991, Value Q6_30992, Value D11_30993, Value X_30994, Value z_30995, Value g_30996, Value o_30997) { Globals& G = *now_; if (missing(o_30997)) o_30997 = Value(object()); 
double pad3_30998 = ({ Value t56117 = get(D11_30993, NM(4), SITE(35015)); (num(t56117) * num(({ const Value t56116 = ({ Value t56115 = G.PAD2_3717; element(t56115, get(D11_30993, NM(83), SITE(35016))); }); truthy(t56116) ? t56116 : Value(1.06); }))); }); double m3_30999 = ({ Value t56118 = get(K2_30991, NM(116), SITE(35017)); (num(t56118) / num(add(z_30995, get(K2_30991, NM(517), SITE(35018))))); }); double hi_31000 = ({ Value t56120 = add(get(D11_30993, NM(140), SITE(35019)), Value(18.0)); Jmin(num(t56120), num(({ const Value t56119[] = {K2_30991, z_30995}; call(G.up2_3718, undefined, t56119, uint32_t(2)); }))); });
(void)({ const Value t56121[] = {K2_30991, glue({get(D11_30993, NM(83), SITE(35020)), TX(254), get(D11_30993, NM(4), SITE(35021)), TX(254), get(D11_30993, NM(140), SITE(35022)), TX(254), get(D11_30993, NM(1731), SITE(35023)), TX(254), Value(hi_31000)}), Value(pad3_30998), Value((-2.0)), Value(hi_31000), ({ const Value t56122 = K2_30991; ({ const Value t56123[] = {X_30994, z_30995}; invoke(t56122, NM(523), SITE(35024), t56123, uint32_t(2)); }); }), ({ const Value t56124 = K2_30991; ({ const Value t56125[] = {g_30996, z_30995}; invoke(t56124, NM(524), SITE(35025), t56125, uint32_t(2)); }); }), Value(m3_30999), Value(function(w3439, "", 1, {D11_30993}, 2)), ({ const Value t56126 = get(o_30997, NM(126), SITE(35026)); !t56126.none() ? t56126 : get(get(K2_30991, NM(207), SITE(35027)), NM(65), SITE(35028)); }), o_30997}; call(G.lay2_7830, undefined, t56121, uint32_t(11)); });
return undefined;
}
// walkers2 117449
Value f3471(Value K2_31256, Value Q6_31257, double z_31258, double v_31259, double G23_31260, double share9_31261, double key7_31262, Value o_31263) { Globals& G = *now_; if (missing(o_31263)) o_31263 = Value(object()); 
if (truthy(get(K2_31256, NM(1728), SITE(35417)))) {
return undefined;
}
const Value t56678 = K2_31256; needObject(t56678); Value time_31264 = get(t56678, NM(507), SITE(35418)); const Value t56680 = listOf(({ const Value t56679[] = {K2_31256, Value(z_31258), Value(3.0)}; call(G.span3_3705, undefined, t56679, uint32_t(3)); })); Value x02_31265 = element(t56680, 0.0); Value x12_31266 = element(t56680, 1.0); double off3_31267 = (v_31259 * num(time_31264)); double dir_31268 = Jsign(v_31259);
{ Box* i_31269 = box(Value((std::floor(((num(x02_31265) - off3_31267) / G23_31260)) - 1.0)));
for (bool t56681 = false;; t56681 = true) { if (t56681) { i_31269 = box(i_31269->v); (i_31269->v = Value((num(i_31269->v) + 1.0)));
 } if (!({ Value t56682 = i_31269->v; less(t56682, Value((std::ceil(((num(x12_31266) - off3_31267) / G23_31260)) + 1.0)), 2); })) break;
{
Value r4_31270 = Value(function(w3472, "r4", 1, {Q6_31257, Value(key7_31262), Value(reinterpret_cast<uint64_t>(i_31269), 0)}, 2));
if (less(f3472(Value(0.0), Q6_31257, key7_31262, i_31269), Value(share9_31261), 1)) {
continue;
}
double X_31271 = ((num(({ Value t56683 = i_31269->v; add(t56683, Value((0.8 * num(f3472(Value(1.0), Q6_31257, key7_31262, i_31269))))); })) * G23_31260) + off3_31267); double end2_31272 = ({ double t56688 = (X_31271 - num(({ const Value t56684 = Q6_31257; ({ const Value t56685[] = {Value(z_31258)}; invoke(t56684, NM(60), SITE(35419), t56685, uint32_t(1)); }); }))); Jmin(t56688, (num(({ const Value t56686 = Q6_31257; ({ const Value t56687[] = {Value(z_31258)}; invoke(t56686, NM(129), SITE(35420), t56687, uint32_t(1)); }); })) - X_31271)); }); Value a2_31273 = ({ const Value t56689[] = {Value(end2_31272), Value(8.0), Value(18.0)}; call(G.ease_267, undefined, t56689, uint32_t(3)); });
if (less(a2_31273, Value(0.0), 2)) {
continue;
}
double id_31274 = std::floor((num(f3472(Value(2.0), Q6_31257, key7_31262, i_31269)) * 1000000.0)); Value L5_31275 = (truthy(get(o_31263, NM(256), SITE(35422))) ? ({ const Value t56690 = o_31263; ({ const Value t56691[] = {Value(id_31274), r4_31270}; invoke(t56690, NM(256), SITE(35421), t56691, uint32_t(2)); }); }) : f3462(Value(id_31274))); double w_31276 = ({ double t56694 = ((({ double t56692 = (num(time_31264) * std::fabs(v_31259)); (t56692 + (40.0 * num(f3472(Value(3.0), Q6_31257, key7_31262, i_31269)))); }) / 0.72) * M_PI); (t56694 / num(({ const Value t56693 = get(L5_31275, NM(152), SITE(35423)); truthy(t56693) ? t56693 : Value(1.0); }))); }); Value was_31277 = get(get(K2_31256, NM(186), SITE(35424)), NM(30), SITE(35425));
(void)({ Value t56696 = get(K2_31256, NM(186), SITE(35426)); ({ const double t56695 = (num(was_31277) * num(a2_31273)); set(t56696, NM(30), Value(t56695), SITE(35427)); t56695; }); });
if (({ Value t56698 = f3472(Value(4.0), Q6_31257, key7_31262, i_31269); less(t56698, ({ const Value t56697 = get(o_31263, NM(1736), SITE(35428)); !t56697.none() ? t56697 : Value(0.3); }), 0); })) {
{
Value M7_31279 = (truthy(get(o_31263, NM(256), SITE(35430))) ? ({ const Value t56699 = o_31263; ({ const Value t56700[] = {Value((id_31274 + 7.0)), r4_31270}; invoke(t56699, NM(256), SITE(35429), t56700, uint32_t(2)); }); }) : f3462(Value((id_31274 + 7.0))));
(void)({ double t56702 = (X_31271 - (dir_31268 * (0.8 + (0.3 * num(f3472(Value(5.0), Q6_31257, key7_31262, i_31269)))))); f3465(K2_31256, Value(t56702), Value((z_31258 + 0.35)), ({ Obj* t56701 = object(4); copyInto(t56701, M7_31279); t56701->put(NM(784), Value(((w_31276 / 0.97) + 1.0))); t56701->put(NM(370), Value(dir_31268)); t56701->put(NM(80), Value(id_31274)); Value{t56701}; }), MISSING); });
}
}
(void)f3465(K2_31256, Value(X_31271), Value(z_31258), ({ Obj* t56703 = object(5); copyInto(t56703, L5_31275); t56703->put(NM(784), Value(w_31276)); t56703->put(NM(370), Value(dir_31268)); t56703->put(NM(80), Value(id_31274)); t56703->put(NM(563), get(o_31263, NM(563), SITE(35431))); Value{t56703}; }), MISSING);
if (({ Value t56705 = f3472(Value(6.0), Q6_31257, key7_31262, i_31269); less(t56705, ({ const Value t56704 = get(o_31263, NM(1737), SITE(35432)); !t56704.none() ? t56704 : Value(0.12); }), 0); })) {
(void)f3467(K2_31256, (X_31271 + (dir_31268 * 1.3)), (z_31258 - 0.1), dir_31268, w_31276, f3472(Value(7.0), Q6_31257, key7_31262, i_31269));
}
(void)({ const Value t56706 = was_31277; set(get(K2_31256, NM(186), SITE(35433)), NM(30), t56706, SITE(35434)); t56706; });
}
} }
return undefined;
}
// function 117498
Value w3476(const Call& c) { (void)c;     Value v_31305 = c[0]; 
return Value(((num(v_31305) * 0.5) + 127.0));
}
// welders 117867
Value f3534(Value K2_31506, Value Q6_31507, Value U2_31508, Value X_31509, Value i_31510) { Globals& G = *now_; 
if (truthy(get(K2_31506, NM(1728), SITE(35766)))) {
return ({ const Value t57307[] = {K2_31506, Q6_31507, TX(2329), G.welders_7861, X_31509, Value(55.0), i_31510, Value(18.0), Value(6.0)}; call(G.still6_3738, undefined, t57307, uint32_t(9)); });
}
const Value t57308 = K2_31506; needObject(t57308); Value time_31511 = get(t57308, NM(507), SITE(35767)); double m3_31512 = ({ Value t57309 = get(K2_31506, NM(116), SITE(35768)); (num(t57309) / num(add(Value(55.0), get(K2_31506, NM(517), SITE(35769))))); }); Value P15_31513 = ({ const Value t57310[] = {K2_31506, ({ const Value t57311 = K2_31506; ({ const Value t57312[] = {X_31509, Value(55.0)}; invoke(t57311, NM(523), SITE(35770), t57312, uint32_t(2)); }); }), ({ const Value t57313 = K2_31506; ({ const Value t57314[] = {add(({ const Value t57315 = Q6_31507; ({ const Value t57316[] = {X_31509}; invoke(t57315, NM(611), SITE(35771), t57316, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t57313, NM(524), SITE(35772), t57314, uint32_t(2)); }); }), Value(m3_31512), ({ const Value t57317 = K2_31506; ({ const Value t57318[] = {get(K2_31506, NM(49), SITE(35773)), Value(0.7)}; invoke(t57317, NM(479), SITE(35774), t57318, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t57310, uint32_t(5)); });
for (Walk t57319(listed({Value((-1.0)), Value(1.0)})); t57319.next();) { Value s2_31516 = t57319.now();
{
double a2_31517 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_31511) * 0.8)), i_31510), s2_31516))))); double b_31518 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t57320 = (num(time_31511) * 1.3); (t57320 + (num(i_31510) * 2.0)); })), s2_31516))))); Value p_31519 = listed({Value(({ double t57321 = (num(s2_31516) * 4.0); (t57321 - ((num(s2_31516) * std::cos(a2_31517)) * 2.2)); })), Value((1.4 + (std::sin(a2_31517) * 2.2)))}); Value q2_31520 = listed({Value(({ Value t57322 = element(p_31519, 0.0); (num(t57322) - ((num(s2_31516) * std::cos(b_31518)) * 1.9)); })), Value((num(add(element(p_31519, 1.0), Value((std::sin(b_31518) * 1.9)))) - 0.8))});
(void)({ const Value t57323 = P15_31513; ({ const Value t57324[] = {Value(((num(s2_31516) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3535(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_31506, U2_31508)}; invoke(t57323, NM(488), SITE(35775), t57324, uint32_t(5)); }); });
(void)({ const Value t57325 = P15_31513; ({ const Value t57326[] = {listed({listed({listed({Value((num(s2_31516) * 4.0)), Value(1.3)}), p_31519, q2_31520})}), f3535(listed({Value(226.0), Value(150.0), Value(60.0)}), K2_31506, U2_31508), Value(Jmax(2.0, (0.42 * m3_31512)))}; invoke(t57325, NM(210), SITE(35776), t57326, uint32_t(3)); }); });
(void)({ const Value t57327 = P15_31513; ({ const Value t57328[] = {element(p_31519, 0.0), element(p_31519, 1.0), Value(0.32), f3535(listed({Value(70.0), Value(74.0), Value(80.0)}), K2_31506, U2_31508), Value(true)}; invoke(t57327, NM(349), SITE(35777), t57328, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t57329 = (num(time_31511) * 2.1); (t57329 + (num(i_31510) * 3.0)); })), s2_31516))) > 0.5)) {
{
(void)({ const Value t57330[] = {K2_31506, ({ const Value t57331 = P15_31513; ({ const Value t57332[] = {element(q2_31520, 0.0)}; invoke(t57331, NM(481), SITE(35778), t57332, uint32_t(1)); }); }), ({ const Value t57333 = P15_31513; ({ const Value t57334[] = {element(q2_31520, 1.0)}; invoke(t57333, NM(485), SITE(35779), t57334, uint32_t(1)); }); }), Value((2.6 * m3_31512)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t57335[] = {Value(std::floor((num(time_31511) * 24.0))), i_31510}; call(G.hash_268, undefined, t57335, uint32_t(2)); })))))}; call(G.glow3_3199, undefined, t57330, uint32_t(6)); });
(void)({ const Value t57336 = TX(200); set(get(K2_31506, NM(186), SITE(35780)), NM(27), t57336, SITE(35781)); t57336; });
(void)({ const Value t57337 = get(K2_31506, NM(186), SITE(35782)); ({ const Value t57338[] = {Value((num(({ const Value t57339 = P15_31513; ({ const Value t57340[] = {element(q2_31520, 0.0)}; invoke(t57339, NM(481), SITE(35783), t57340, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t57341 = P15_31513; ({ const Value t57342[] = {element(q2_31520, 1.0)}; invoke(t57341, NM(485), SITE(35784), t57342, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t57337, NM(46), SITE(35785), t57338, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t57343 = P15_31513; ({ const Value t57344[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3535(listed({Value(128.0), Value(132.0), Value(136.0)}), K2_31506, U2_31508)}; invoke(t57343, NM(488), SITE(35786), t57344, uint32_t(5)); }); });
(void)({ const Value t57345 = P15_31513; ({ const Value t57346[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3535(listed({Value(176.0), Value(184.0), Value(190.0)}), K2_31506, U2_31508)}; invoke(t57345, NM(487), SITE(35787), t57346, uint32_t(2)); }); });
return undefined;
}
Value w3534(const Call& c) { (void)c;  return Value(f3534(c[0], c[1], c[2], c[3], c[4])); }
// rock3 118061
Value f3552(double z_31672, double u_31673, Value K2_31635, Value Q6_31636, Value mixc18_31640, Value fog_31652, Value day17_31647) { 
return ({ Value t57800 = ({ const Value t57798[] = {f3547(u_31673, mixc18_31640, day17_31647), fog_31652, Value((u_31673 * 0.4))}; call(mixc18_31640, undefined, t57798, uint32_t(3)); }); f3452(K2_31635, Q6_31636, Value(z_31672), t57800, ({ const Value t57799[] = {f3548(u_31673, mixc18_31640, day17_31647), fog_31652, Value((u_31673 * 0.3))}; call(mixc18_31640, undefined, t57799, uint32_t(3)); })); });
}
// Y 118615
Value f3598(Value p_32030, Value K2_31999, Value G23_32009) { 
return ({ const Value t58782 = K2_31999; ({ const Value t58783[] = {add(G23_32009, element(p_32030, 2.0)), element(p_32030, 1.0)}; invoke(t58782, NM(524), SITE(36637), t58783, uint32_t(2)); }); });
}
// bend2 118788
Value f3629(Value a2_32168, Value b_32169, Value t_32170, Value s2_32171, Value world_32172, Value hour_32173) { Globals& G = *now_; if (missing(hour_32173)) hour_32173 = Value(12.0); 
double v_32174 = (truthy(world_32172) ? Jround((num(({ const Value t58932[] = {world_32172, s2_32171}; call(G.depthAt_3639, undefined, t58932, uint32_t(2)); })) * 40.0)) : 0.0); double d_32175 = (truthy(v_32174) ? Jround((num(({ const Value t58933[] = {Value(Jmod((Jmod(num(hour_32173), 24.0) + 24.0), 24.0))}; call(G.lampDay_3706, undefined, t58933, uint32_t(1)); })) * 30.0)) : 0.0); double g_32176 = (truthy(d_32175) ? Jround((num(({ const Value t58934[] = {world_32172, s2_32171}; call(G.lampOf_3638, undefined, t58934, uint32_t(2)); })) * 24.0)) : 0.0); double k_32177 = ((((v_32174 * 100.0) + d_32175) * 100.0) + g_32176);
Value q2_32178 = ({ const Value t58935 = G.bends_3754; ({ const Value t58936[] = {Value(k_32177)}; invoke(t58935, NM(75), SITE(36767), t58936, uint32_t(1)); }); });
if (!truthy(q2_32178)) {
{
if (less(get(G.bends_3754, NM(111), SITE(36768)), Value(400.0), 1)) {
(void)({ const Value t58937 = G.bends_3754; invoke(t58937, NM(478), SITE(36769), nullptr, uint32_t(0)); });
}
(void)({ const Value t58938 = G.bends_3754; ({ const Value t58939[] = {Value(k_32177), (q2_32178 = f3630((v_32174 / 40.0), (d_32175 / 30.0), (g_32176 / 24.0)))}; invoke(t58938, NM(76), SITE(36770), t58939, uint32_t(2)); }); });
}
}
return q2_32178;
}
Value w3629(const Call& c) { (void)c;  return Value(f3629(c[0], c[1], c[2], c[3], c[4], c[5])); }
// lockAir 119864
Value f3692(Value K2_32735) { Globals& G = *now_; 
for (Walk t60132(({ const Value t60133[] = {K2_32735}; call(G.seen2_3785, undefined, t60133, uint32_t(1)); })); t60132.next();) { Value q2_32736 = t60132.now();
{
Value S44_32737 = ({ const Value t60134[] = {get(K2_32735, NM(515), SITE(37473)), q2_32736}; call(G.lockState_3621, undefined, t60134, uint32_t(2)); }); const Value t60135 = K2_32735; needObject(t60135); Value f3_32738 = get(t60135, NM(116), SITE(37474)); Value dz_32739 = get(t60135, NM(517), SITE(37475)); Value time_32740 = get(t60135, NM(507), SITE(37476)); Value PX_32741 = get(t60135, NM(523), SITE(37477)); Value PY_32742 = get(t60135, NM(524), SITE(37478)); Value c2_32743 = get(t60135, NM(186), SITE(37479));
{ double i_32746 = 0.0;
for (; ({ double t60137 = i_32746; less(Value(t60137), get(q2_32736, NM(1719), SITE(37480)), 0); }); (i_32746 = (i_32746 + 1.0))) {
{
double d_32747 = std::fabs(num(({ Value t60138 = get(S44_32737, NM(473), SITE(37481)); element(t60138, i_32746); }))); Value p_32748 = ({ Value t60139 = get(S44_32737, NM(124), SITE(37482)); element(t60139, i_32746); }); double a2_32749 = ({ Value t60142 = ({ const Value t60140[] = {Value((d_32747 / 0.12))}; call(G.clamp4_264, undefined, t60140, uint32_t(1)); }); (num(t60142) * num(({ const Value t60141[] = {p_32748, Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t60141, uint32_t(3)); }))); }); Value w_32750 = (truthy(get(q2_32736, NM(271), SITE(37484))) ? Value(0.0) : ({ Value t60143 = get(S44_32737, NM(1725), SITE(37483)); element(t60143, i_32746); }));
if (((a2_32749 < 0.03) && less(w_32750, Value(0.03), 0))) {
continue;
}
{ double X_32751 = (std::ceil(((({ Value t60146 = ({ Value t60145 = get(q2_32736, NM(1718), SITE(37485)); element(t60145, i_32746); }); Jmax(num(t60146), num(get(K2_32735, NM(613), SITE(37486)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t60149 = X_32751; (t60149 < (({ Value t60148 = ({ Value t60147 = get(q2_32736, NM(1718), SITE(37487)); element(t60147, (i_32746 + 1.0)); }); Jmin(num(t60148), num(get(K2_32735, NM(614), SITE(37488)))); }) + 2.0)); }); (void)(X_32751 = (X_32751 + 6.0))) {
{
if ((({ double t60151 = X_32751; less(Value(t60151), add(({ Value t60150 = get(q2_32736, NM(1718), SITE(37489)); element(t60150, i_32746); }), Value(2.0)), 0); }) || ({ double t60153 = X_32751; (t60153 > (num(({ Value t60152 = get(q2_32736, NM(1718), SITE(37490)); element(t60152, (i_32746 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_32752 = 0.0;
for (; (e_32752 < 3.0); (e_32752 = (e_32752 + 1.0))) {
{
Value u_32753 = ({ double t60156 = (truthy(get(q2_32736, NM(271), SITE(37491))) ? 0.42 : 1.3); double t60157 = e_32752; f379(time_32740, t60156, t60157, Value(3.0), ({ const Value t60155[] = {Value(X_32751), Value(3.0)}; call(G.hash_268, undefined, t60155, uint32_t(2)); })); }); double z_32754 = (36.5 - (6.0 * Jmod(num(({ double t60159 = e_32752; add(Value(t60159), ({ const Value t60158[] = {Value(X_32751), Value(5.0)}; call(G.hash_268, undefined, t60158, uint32_t(2)); })); })), 1.0))); double m3_32755 = (num(f3_32738) / num(add(Value(z_32754), dz_32739))); bool top3_32756 = (double(i32((X_32751 / 6.0)) & i32(1.0)) == 0.0); double h4_32757 = (top3_32756 ? ({ double t60160 = (G.H4_3773 - 0.3); (t60160 - (2.6 * num(u_32753))); }) : (0.2 + (1.8 * num(u_32753))));
(void)({ const Value t60161[] = {K2_32735, ({ const Value t60162[] = {Value(({ double t60164 = X_32751; (t60164 + (((num(({ const Value t60163[] = {Value(X_32751), Value(e_32752)}; call(G.hash_268, undefined, t60163, uint32_t(2)); })) - 0.5) * 3.0) * num(u_32753))); })), Value(z_32754)}; call(PX_32741, undefined, t60162, uint32_t(2)); }), ({ const Value t60165[] = {add(f3693(Value(X_32751), K2_32735), Value(h4_32757)), Value(z_32754)}; call(PY_32742, undefined, t60165, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_32753))) * m3_32755)), (truthy(get(q2_32736, NM(271), SITE(37492))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t60166 = (truthy(get(q2_32736, NM(271), SITE(37493))) ? (0.34 * a2_32749) : (0.42 * num(w_32750))); (t60166 * std::sin((M_PI * Jmin(1.0, ((num(u_32753) * 1.1) + 0.08))))); }))}; call(G.glow3_3199, undefined, t60161, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_32736, NM(271), SITE(37494)))) {
{ double k_32758 = 0.0;
for (; ({ double t60168 = k_32758; less(Value(t60168), lengthOf(get(q2_32736, NM(1718), SITE(37495)), SITE(37496)), 0); }); (k_32758 = (k_32758 + 1.0))) {
{
Value l_32759 = (truthy(k_32758) ? ({ Value t60169 = get(S44_32737, NM(124), SITE(37497)); element(t60169, (k_32758 - 1.0)); }) : Value((less(get(q2_32736, NM(271), SITE(37498)), Value(0.0), 1) ? 0.0 : 1.0))); Value r4_32760 = (({ double t60171 = k_32758; less(Value(t60171), get(q2_32736, NM(1719), SITE(37501)), 0); }) ? ({ Value t60170 = get(S44_32737, NM(124), SITE(37499)); element(t60170, k_32758); }) : Value((less(get(q2_32736, NM(271), SITE(37500)), Value(0.0), 1) ? 1.0 : 0.0))); double g_32761 = ({ double t60175 = ({ double t60173 = (num(l_32759) - num(r4_32760)); (t60173 * Jmin(1.0, (num(({ Value t60172 = get(S44_32737, NM(171), SITE(37502)); element(t60172, k_32758); })) * 4.0))); }); (t60175 * (less(({ Value t60174 = get(S44_32737, NM(171), SITE(37503)); element(t60174, k_32758); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_32761) < 0.03)) {
continue;
}
Value X_32762 = ({ Value t60176 = get(q2_32736, NM(1718), SITE(37504)); element(t60176, k_32758); }); double dir_32763 = Jsign(g_32761);
if ((less(X_32762, Value((num(get(K2_32735, NM(613), SITE(37505))) - 12.0)), 0) || less(X_32762, add(get(K2_32735, NM(614), SITE(37506)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t60177 = c2_32743; invoke(t60177, NM(119), SITE(37507), nullptr, uint32_t(0)); });
{ double e_32764 = 0.0;
for (; (e_32764 < 14.0); (e_32764 = (e_32764 + 1.0))) {
{
const Value t60179 = listOf(f380(time_32740, Value(2.2), Value(e_32764), Value(29.0))); Value u_32765 = element(t60179, 0.0); Value r5_32766 = element(t60179, 1.0); double z_32767 = (29.0 + (8.0 * num(({ const Value t60180[] = {Value(e_32764), Value(7.0)}; call(G.hash_268, undefined, t60180, uint32_t(2)); })))); double h4_32768 = (0.3 + (4.0 * num(({ const Value t60181[] = {Value(1.0)}; call(r5_32766, undefined, t60181, uint32_t(1)); })))); Value x_32769 = add(X_32762, Value((dir_32763 * ((12.0 * num(u_32765)) - 3.0)))); double L5_32770 = (1.6 + (2.0 * num(({ const Value t60182[] = {Value(2.0)}; call(r5_32766, undefined, t60182, uint32_t(1)); }))));
(void)({ const Value t60183 = c2_32743; ({ const Value t60184[] = {({ const Value t60185[] = {x_32769, Value(z_32767)}; call(PX_32741, undefined, t60185, uint32_t(2)); }), ({ const Value t60186[] = {add(f3693(X_32762, K2_32735), Value(h4_32768)), Value(z_32767)}; call(PY_32742, undefined, t60186, uint32_t(2)); })}; invoke(t60183, NM(326), SITE(37508), t60184, uint32_t(2)); }); });
(void)({ const Value t60187 = c2_32743; ({ const Value t60188[] = {({ const Value t60189[] = {add(x_32769, Value((dir_32763 * L5_32770))), Value(z_32767)}; call(PX_32741, undefined, t60189, uint32_t(2)); }), ({ const Value t60190[] = {add(f3693(X_32762, K2_32735), Value(h4_32768)), Value(z_32767)}; call(PY_32742, undefined, t60190, uint32_t(2)); })}; invoke(t60187, NM(276), SITE(37509), t60188, uint32_t(2)); }); });
}
} }
(void)({ const Value t60194 = ({ const Value t60191 = K2_32735; ({ const Value t60192[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t60193[] = {Value((std::fabs(g_32761) * 3.0))}; call(G.clamp4_264, undefined, t60193, uint32_t(1)); }))))}; invoke(t60191, NM(479), SITE(37510), t60192, uint32_t(2)); }); }); set(c2_32743, NM(289), t60194, SITE(37511)); t60194; });
(void)({ const double t60195 = 1.2; set(c2_32743, NM(290), Value(t60195), SITE(37512)); t60195; });
(void)({ const Value t60196 = c2_32743; invoke(t60196, NM(291), SITE(37513), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// r4 121042
Value f3731(double n3_33069, Value world_33053, Box* e_33059, Box* i_33065) { Globals& G = *now_; 
return ({ const Value t60846[] = {get(world_33053, NM(516), SITE(37916)), add(add(Value(3400.0), e_33059->v), Value((n3_33069 * 9.0))), i_33065->v}; call(G.hash_268, undefined, t60846, uint32_t(3)); });
}
// dress5 121108
Value f3739(Value K2_33110, Value o_33111, Value z_33112, Value H7_33113) { 
(void)f3703(K2_33110, o_33111, z_33112, H7_33113);
if (!equal(get(o_33111, NM(152), SITE(37964)), TX(2386))) {
return undefined;
}
double id_33114 = Jmod(std::fabs(num(({ const Value t60897 = get(o_33111, NM(80), SITE(37965)); truthy(t60897) ? t60897 : Value(0.0); }))), 97.0);
Value d_33115 = ({ const Value t60898 = get(o_33111, NM(370), SITE(37966)); truthy(t60898) ? t60898 : Value(1.0); }); double m3_33116 = ({ Value t60899 = get(K2_33110, NM(116), SITE(37967)); (num(t60899) / num(add(z_33112, get(K2_33110, NM(517), SITE(37968))))); });
if (!truthy(get(o_33111, NM(172), SITE(37969)))) {
for (Walk t60900(listed({Value((-0.42)), Value(0.4)})); t60900.next();) { Value x_33117 = t60900.now();
{
if ((less(x_33117, Value(0.0), 1) && (Jmod(id_33114, 3.0) == 0.0))) {
continue;
}
Value X_33118 = ({ Value t60901 = get(o_33111, NM(103), SITE(37970)); add(t60901, Value((num(d_33115) * (num(x_33117) - 0.1)))); });
(void)({ Value t60909 = ({ const Value t60902 = K2_33110; ({ const Value t60903[] = {X_33118, z_33112}; invoke(t60902, NM(523), SITE(37971), t60903, uint32_t(2)); }); }); Value t60910 = ({ const Value t60904 = K2_33110; ({ const Value t60905[] = {({ const Value t60906[] = {X_33118}; call(H7_33113, undefined, t60906, uint32_t(1)); }), z_33112}; invoke(t60904, NM(524), SITE(37972), t60905, uint32_t(2)); }); }); f3715(K2_33110, t60909, t60910, m3_33116, made(SHAPE(602), {Value(({ double t60908 = (num(({ const Value t60907 = get(o_33111, NM(80), SITE(37973)); truthy(t60907) ? t60907 : Value(0.0); })) * 3.0); (t60908 + (less(x_33117, Value(0.0), 1) ? 1.0 : 0.0)); })), d_33115, TX(2387), Value(0.5)})); });
}
}
}
(void)f2780(K2_33110, o_33111, z_33112, H7_33113, 0.0, Value(function(w3740, "", 2, {K2_33110, o_33111}, 2)));
return undefined;
}
Value w3739(const Call& c) { (void)c;  return Value(f3739(c[0], c[1], c[2], c[3])); }
// function 123599
Value w3867(const Call& c) { (void)c;     Value v_34088 = c[0]; 
return Value((num(v_34088) * 0.9));
}
// function 125245
Value w4016(const Call& c) { (void)c;   const double y_35164 = num(c.fn->held_()[0]); const double a2_35154 = num(c.fn->held_()[1]); const Value L__35162 = c.fn->held_()[2]; const Value w_35158 = c.fn->held_()[3]; const Value K2_35152 = c.fn->held_()[4]; const Value e_35163 = c.fn->held_()[5]; const Value s2_35156 = c.fn->held_()[6]; const double d_35165 = num(c.fn->held_()[7]);  Value i_35175 = c[0]; 
return listed({listed({Value(f4015((0.2 + (num(i_35175) * 0.17)), a2_35154, L__35162, w_35158)), Value(((y_35164 + f4014((0.2 + (num(i_35175) * 0.17)), K2_35152, e_35163, s2_35156, d_35165, L__35162)) + 0.28))}), listed({Value(f4015((0.24 + (num(i_35175) * 0.17)), a2_35154, L__35162, w_35158)), Value((y_35164 + f4014((0.2 + (num(i_35175) * 0.17)), K2_35152, e_35163, s2_35156, d_35165, L__35162)))}), listed({Value(f4015((0.2 + (num(i_35175) * 0.17)), a2_35154, L__35162, w_35158)), Value(((y_35164 + f4014((0.2 + (num(i_35175) * 0.17)), K2_35152, e_35163, s2_35156, d_35165, L__35162)) - 0.28))})});
}
// function 129500
Value w4062(const Call& c) { (void)c;   const Value w_35599 = c.fn->held_()[0]; const double S03_35596 = num(c.fn->held_()[1]); const Value len3_35597 = c.fn->held_()[2];  Value u_35602 = c[0]; 
return Value(less(({ const Value t67027 = w_35599; ({ const Value t67028[] = {Value((S03_35596 + (num(u_35602) * num(len3_35597)))), Value(function(w4063, "", 1, {}, 2))}; invoke(t67027, NM(267), SITE(41101), t67028, uint32_t(2)); }); }), Value(0.1), 1));
}
// q2 129795
Value f4106(Value a2_35969, Value b__35970, Value c2_35971, Value d_35972, Value col_35973, Value L5_35943) { Globals& G = *now_; 
return ({ const Value t67486 = L5_35943; ({ const Value t67487[] = {a2_35969, b__35970, c2_35971, d_35972, col_35973, Value(3.0), G.DECK2_4207, G.DECK2_4207, G.DECK2_4207, G.DECK2_4207}; invoke(t67486, NM(767), SITE(41372), t67487, uint32_t(10)); }); });
}
// function 130199
Value w4178(const Call& c) { (void)c;   const Value S44_36334 = c.fn->held_()[0];  Value e_36356 = c[0]; Value i_36357 = c[1]; 
return element(S44_36334, i_36357);
}
// function 130211
Value w4187(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0];  Value e_36366 = c[0]; 
return ({ const Value t68279[] = {sc_36286, get(e_36366, NM(1204), SITE(42061))}; call(G.R__4233, undefined, t68279, uint32_t(2)); });
}
// stand5 130626
Value w4264(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36976 = c[0]; Value out10_36977 = c[1]; Value S03_36978 = c[2]; Value S110_36979 = c[3]; Value all6_36980 = c[4]; const Value t69219 = c[5]; needObject(t69219); Value tun_36981 = get(t69219, NM(1797), SITE(42730)); Value bri_36982 = get(t69219, NM(1813), SITE(42731)); Value town2_36983 = get(t69219, NM(462), SITE(42732)); Value stops2_36984 = get(t69219, NM(1814), SITE(42733)); Value rl2_36985 = c[6]; 
Value w_36986 = get(sc_36976, NM(4), SITE(42734)); Value st6_36987 = get(sc_36976, NM(268), SITE(42735)); Value sd_36988 = get(w_36986, NM(516), SITE(42736)); Value land3_36989 = get(sc_36976, NM(104), SITE(42737)); Value id_36990 = get(get(w_36986, NM(104), SITE(42738)), NM(80), SITE(42739)); Value hem_36991 = element(G.HEM2_4269, id_36990);
if (!truthy(hem_36991)) {
return undefined;
}
bool any2_36992 = false;
{ Value s2_36998 = S03_36978;
for (; (less(s2_36998, S110_36979, 2) && !any2_36992); (void)(s2_36998 = add(s2_36998, Value(25.0)))) {
(void)(any2_36992 = (less(f814(w_36986, s2_36998, Value((-1.0))), Value(130.0), 0) || less(f814(w_36986, s2_36998, Value(1.0)), Value(130.0), 0)));
} }
if (!any2_36992) {
return undefined;
}
Value keep4_36993 = ({ const Value t69229 = ({ const Value t69223 = ({ const Value t69222 = out10_36977; Value t69221 = get(t69222, NM(400), SITE(42740)); if (!truthy(t69221)) { t69221 = construct(global(NM(653), SITE(42742)), nullptr, uint32_t(0)); set(t69222, NM(400), t69221, SITE(42741)); } t69221; }); ({ const Value t69224[] = {S03_36978}; invoke(t69223, NM(75), SITE(42743), t69224, uint32_t(1)); }); }); truthy(t69229) ? t69229 : ({ const Value t69227 = ({ const Value t69225 = get(out10_36977, NM(400), SITE(42744)); ({ const Value t69226[] = {S03_36978, f4245(sc_36976, S03_36978, S110_36979)}; invoke(t69225, NM(76), SITE(42745), t69226, uint32_t(2)); }); }); ({ const Value t69228[] = {S03_36978}; invoke(t69227, NM(75), SITE(42746), t69228, uint32_t(1)); }); }); }); Value look7_36994 = ({ Value t69231 = (less(get(sc_36976, NM(559), SITE(42747)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t69231, ({ const Value t69230 = get(st6_36987, NM(1468), SITE(42748)); truthy(t69230) ? t69230 : TX(2); })); }); Value signs_36995 = ({ const Value t69234 = ({ const Value t69232 = get(out10_36977, NM(100), SITE(42749)); ({ const Value t69233[] = {Value(function(w4265, "", 1, {}, 2))}; invoke(t69232, NM(70), SITE(42750), t69233, uint32_t(1)); }); }); ({ const Value t69235[] = {Value(function(w4266, "", 1, {}, 2))}; invoke(t69234, NM(16), SITE(42751), t69235, uint32_t(1)); }); }); bool humid_36996 = (equal(id_36990, TX(527)) || equal(id_36990, TX(531))); bool pines2_36997 = equal(id_36990, TX(48));
{ Box* j_37001 = box(Value(0.0));
for (bool t69236 = false;; t69236 = true) { if (t69236) { j_37001 = box(j_37001->v); (j_37001->v = Value((num(j_37001->v) + 1.0)));
 } if (!({ Value t69237 = j_37001->v; less(t69237, lengthOf(G.ROWS7_4270, SITE(42752)), 0); })) break;
for (Walk t69238(listed({Value((-1.0)), Value(1.0)})); t69238.next();) { Value side8_37002 = t69238.now();
{
const Value t69240 = listOf(({ Value t69239 = G.ROWS7_4270; element(t69239, j_37001->v); })); Value back6_37003 = element(t69240, 0.0); Value G23_37004 = element(t69240, 1.0);
{ Box* i_37005 = box(Value(std::ceil((num(S03_36978) / num(G23_37004)))));
for (bool t69241 = false;; t69241 = true) { if (t69241) { i_37005 = box(i_37005->v); (i_37005->v = Value((num(i_37005->v) + 1.0)));
 } if (!less(Value((num(i_37005->v) * num(G23_37004))), S110_36979, 0)) break;
{
if (less(({ const Value t69242 = get(out10_36977, NM(1810), SITE(42753)); truthy(t69242) ? t69242 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_37007 = ({ double t69244 = (num(S110_36979) - 0.01); Jmin(t69244, (num(({ Value t69243 = i_37005->v; add(t69243, Value((0.85 * num(f4267(Value(0.0), sd_36988, i_37005, j_37001, side8_37002))))); })) * num(G23_37004))); }); Value edge8_37008 = f814(w_36986, Value(X_37007), side8_37002);
if (less(edge8_37008, Value(130.0), 1)) {
continue;
}
Value D11_37009 = ({ Value t69247 = add(edge8_37008, back6_37003); add(t69247, Value(({ double t69246 = ({ double t69245 = (num(f4267(Value(1.0), sd_36988, i_37005, j_37001, side8_37002)) - 0.3); (t69245 * (truthy(j_37001->v) ? 3.4 : 1.6)); }); (t69246 * (1.0 + (0.04 * num(back6_37003)))); }))); });
if (((less(D11_37009, Value((less(edge8_37008, Value(40.0), 1) ? 118.0 : 92.0)), 1) || (equal(j_37001->v, Value(0.0)) && less(f4267(Value(2.0), sd_36988, i_37005, j_37001, side8_37002), Value(0.62), 1))) || less(f4267(Value(2.0), sd_36988, i_37005, j_37001, side8_37002), Value((pines2_36997 ? 0.66 : 0.94)), 1))) {
continue;
}
if (truthy(({ const Value t69262 = ({ const Value t69260 = ({ const Value t69256 = ({ const Value t69252 = ({ const Value t69248 = tun_36981; ({ const Value t69249[] = {Value(function(w4268, "", 1, {Value(X_37007)}, 2))}; invoke(t69248, NM(73), SITE(42754), t69249, uint32_t(1)); }); }); truthy(t69252) ? t69252 : ({ const Value t69250 = bri_36982; ({ const Value t69251[] = {Value(function(w4269, "", 1, {Value(X_37007), D11_37009}, 2))}; invoke(t69250, NM(73), SITE(42755), t69251, uint32_t(1)); }); }); }); truthy(t69256) ? t69256 : ({ const bool t69255 = (less(side8_37002, Value(0.0), 1) && less(D11_37009, Value(72.0), 0)); !t69255 ? Value(t69255) : ({ const Value t69253 = stops2_36984; ({ const Value t69254[] = {Value(function(w4270, "", 1, {Value(X_37007)}, 2))}; invoke(t69253, NM(73), SITE(42756), t69254, uint32_t(1)); }); }); }); }); truthy(t69260) ? t69260 : ({ const bool t69259 = less(D11_37009, Value(60.0), 0); !t69259 ? Value(t69259) : ({ const Value t69257 = town2_36983; ({ const Value t69258[] = {Value(function(w4271, "", 1, {Value(X_37007)}, 2))}; invoke(t69257, NM(73), SITE(42757), t69258, uint32_t(1)); }); }); }); }); truthy(t69262) ? t69262 : ({ const Value t69261[] = {keep4_36993, Value(X_37007), D11_37009, side8_37002}; call(G.held3_4266, undefined, t69261, uint32_t(4)); }); }))) {
continue;
}
Value p_37010 = ({ const Value t69263 = sc_36976; ({ const Value t69264[] = {Value(X_37007), out10_36977}; invoke(t69263, NM(178), SITE(42758), t69264, uint32_t(2)); }); }); Value o_37011 = add((less(side8_37002, Value(0.0), 0) ? get(p_37010, NM(768), SITE(42759)) : get(p_37010, NM(774), SITE(42760))), D11_37009); Value z_37012 = ({ const Value t69265 = sc_36976; ({ const Value t69266[] = {p_37010, Value((num(side8_37002) * num(o_37011)))}; invoke(t69265, NM(776), SITE(42761), t69266, uint32_t(2)); }); }); Value h4_37013 = ({ const Value t69267 = sc_36976; ({ const Value t69268[] = {p_37010, side8_37002, o_37011, Value(X_37007)}; invoke(t69267, NM(775), SITE(42762), t69268, uint32_t(4)); }); });
if (truthy(({ const Value t69283 = ({ const bool t69279 = ((less(({ const Value t69269 = land3_36989; ({ const Value t69270[] = {Value(X_37007), z_37012, side8_37002}; invoke(t69269, NM(531), SITE(42763), t69270, uint32_t(3)); }); }), Value(1.4), 1) || ((!pines2_36997 && less(h4_37013, Value(1900.0), 1)) && ({ Value t69272 = f4267(Value(3.0), sd_36988, i_37005, j_37001, side8_37002); less(t69272, ({ const Value t69271[] = {h4_37013, Value(1900.0), Value(2100.0)}; call(G.ease_267, undefined, t69271, uint32_t(3)); }), 0); }))) || !equal(({ const Value t69273 = sc_36976; ({ const Value t69274[] = {Value(X_37007), z_37012, h4_37013}; invoke(t69273, NM(777), SITE(42764), t69274, uint32_t(3)); }); }), null)); t69279 ? Value(t69279) : ({ const Value t69278 = ({ const bool t69275 = less(side8_37002, Value(0.0), 0); !t69275 ? Value(t69275) : lengthOf(rl2_36985, SITE(42765)); }); !truthy(t69278) ? t69278 : Value(less(({ const Value t69276 = get(sc_36976, NM(342), SITE(42766)); ({ const Value t69277[] = {rl2_36985, Value(X_37007), add(Value(30.0), o_37011)}; invoke(t69276, NM(478), SITE(42767), t69277, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69283) ? t69283 : Value(({ Value t69282 = f4267(Value(3.0), sd_36988, i_37005, j_37001, side8_37002); less(t69282, ({ const Value t69280 = land3_36989; ({ const Value t69281[] = {Value(X_37007), z_37012}; invoke(t69280, NM(137), SITE(42768), t69281, uint32_t(2)); }); }), 1); })); }))) {
continue;
}
double hx7_37014 = (num(({ const Value t69284 = sc_36976; ({ const Value t69285[] = {({ const Value t69286 = sc_36976; ({ const Value t69287[] = {Value((X_37007 + 3.0)), out10_36977}; invoke(t69286, NM(178), SITE(42769), t69287, uint32_t(2)); }); }), side8_37002, o_37011, Value((X_37007 + 3.0))}; invoke(t69284, NM(775), SITE(42770), t69285, uint32_t(4)); }); })) - num(h4_37013)); double hd_37015 = (num(({ const Value t69288 = sc_36976; ({ const Value t69289[] = {p_37010, side8_37002, add(o_37011, Value(3.0)), Value(X_37007)}; invoke(t69288, NM(775), SITE(42771), t69289, uint32_t(4)); }); })) - num(h4_37013)); double steep3_37016 = (Jhypot(hx7_37014, hd_37015) / 3.0);
if ((steep3_37016 > (humid_36996 ? 0.34 : 0.95))) {
continue;
}
if (truthy(({ const bool t69292 = (less(D11_37009, Value(26.0), 0) && less(side8_37002, Value(0.0), 1)); !t69292 ? Value(t69292) : ({ const Value t69290[] = {signs_36995, Value(X_37007), D11_37009, ({ const Value t69291 = get(p_37010, NM(152), SITE(42772)); truthy(t69291) ? t69291 : Value(0.0); })}; call(G.hides_4271, undefined, t69290, uint32_t(4)); }); }))) {
continue;
}
Value name_37017 = hem_36991; double high4_37018 = (pines2_36997 ? (0.6 + (0.7 * num(f4267(Value(4.0), sd_36988, i_37005, j_37001, side8_37002)))) : (1.1 + (1.5 * num(f4267(Value(4.0), sd_36988, i_37005, j_37001, side8_37002))))); double sunk_37019 = 0.1;
Value young2_37020 = ({ const Value t69297 = ({ const Value t69294 = ({ const bool t69293 = equal(id_36990, TX(527)); !t69293 ? Value(t69293) : j_37001->v; }); !truthy(t69294) ? t69294 : Value(less(j_37001->v, Value(6.0), 0)); }); !truthy(t69297) ? t69297 : Value(({ Value t69296 = f4267(Value(15.0), sd_36988, i_37005, j_37001, side8_37002); less(t69296, ({ Value t69295 = listed({Value(0.0), Value(0.52), Value(0.3), Value(0.6), Value(0.5), Value(0.4)}); element(t69295, j_37001->v); }), 0); })); });
if (truthy(young2_37020)) {
{
bool reeds2_37027 = less(f4267(Value(16.0), sd_36988, i_37005, j_37001, side8_37002), Value(0.24), 0);
(void)(name_37017 = (reeds2_37027 ? TX(2566) : TX(2567)));
(void)(high4_37018 = (reeds2_37027 ? (4.5 + (4.0 * num(f4267(Value(4.0), sd_36988, i_37005, j_37001, side8_37002)))) : (2.0 + ({ double t69298 = (equal(j_37001->v, Value(1.0)) ? 1.0 : 2.2); (t69298 * num(f4267(Value(4.0), sd_36988, i_37005, j_37001, side8_37002))); }))));
}
} else {
if (truthy(j_37001->v)) {
{
Value q2_37028 = (pines2_36997 ? (less(f4267(Value(6.0), sd_36988, i_37005, j_37001, side8_37002), Value(0.74), 0) ? listed({TX(2568), Value(13.0), Value(25.0)}) : (less(f4267(Value(6.0), sd_36988, i_37005, j_37001, side8_37002), Value(0.88), 0) ? listed({TX(503), Value(2.6), Value(5.4)}) : listed({TX(2569), Value(3.0), Value(6.4)}))) : ({ const Value t69299 = sc_36976; ({ const Value t69300[] = {Value(X_37007), z_37012, h4_37013, f4267(Value(6.0), sd_36988, i_37005, j_37001, side8_37002), f4267(Value(5.0), sd_36988, i_37005, j_37001, side8_37002)}; invoke(t69299, NM(226), SITE(42773), t69300, uint32_t(5)); }); }));
if (!truthy(q2_37028)) {
continue;
}
(void)(name_37017 = element(q2_37028, 0.0));
(void)(high4_37018 = ({ Value t69302 = ({ const Value t69301[] = {element(q2_37028, 1.0), element(q2_37028, 2.0), Value((0.25 + (0.75 * num(f4267(Value(13.0), sd_36988, i_37005, j_37001, side8_37002)))))}; call(G.mix3_265, undefined, t69301, uint32_t(3)); }); (num(t69302) * (equal(j_37001->v, Value(1.0)) ? (0.5 + (0.3 * num(f4267(Value(14.0), sd_36988, i_37005, j_37001, side8_37002)))) : (equal(j_37001->v, Value(2.0)) ? 0.86 : 1.0))); }));
(void)(sunk_37019 = 0.02);
}
}
}
Value hb_37021 = ({ const Value t69303 = sc_36976; ({ const Value t69304[] = {p_37010, side8_37002, o_37011, Value(X_37007)}; invoke(t69303, NM(1812), SITE(42774), t69304, uint32_t(4)); }); });
if (equal(hb_37021, null)) {
continue;
}
(void)({ Value t69305 = name_37017; double t69306 = high4_37018; double t69307 = sunk_37019; Value t69308 = Value(function(w4272, "", 1, {sd_36988, Value(reinterpret_cast<uint64_t>(i_37005), 0), Value(reinterpret_cast<uint64_t>(j_37001), 0), side8_37002}, 2)); Value t69309 = i_37005->v; f4249(out10_36977, all6_36980, st6_36987, p_37010, side8_37002, o_37011, Value(X_37007), hb_37021, (hx7_37014 * 0.6), (hd_37015 * 0.6), t69305, Value(t69306), Value(t69307), t69308, num(t69309), look7_36994, Value(0.0), Value(less(j_37001->v, Value(2.0), 1)), undefined); });
}
} }
}
}
} }
return undefined;
}
// function 131692
Value w4369(const Call& c) { (void)c;     Value a2_37779 = c[0]; Value b2_37780 = c[1]; 
return Value(({ Value t70573 = element(a2_37779, 0.0); (num(t70573) - num(element(b2_37780, 0.0))); }));
}
// hill 132140
Value f4371(Value w_37811, Value X_37812, Value d_37813, Value h4_37814, Value side8_37815) { Globals& G = *now_; 
for (Walk t70575(({ const Value t70576[] = {w_37811, X_37812}; call(G.near9_4355, undefined, t70576, uint32_t(2)); })); t70575.next();) { Value t_37816 = t70575.now();
{
double e0_37817 = ({ double t70577 = (num(X_37812) - num(get(t_37816, NM(103), SITE(43633)))); Jmin(t70577, (num(get(t_37816, NM(101), SITE(43634))) - num(X_37812))); });
if (((((e0_37817 < (-G.REACH8_4349)) || less(d_37813, Value(300.0), 1)) || (less(d_37813, Value(0.0), 0) && (e0_37817 < 0.0))) || ((e0_37817 < 0.0) && less(d_37813, Value((num(({ const Value t70578[] = {Value(e0_37817)}; call(G.wing3_4356, undefined, t70578, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H7_37818 = ({ const Value t70579 = w_37811; ({ const Value t70580[] = {X_37812}; invoke(t70579, NM(42), SITE(43635), t70580, uint32_t(1)); }); }); Value far8_37819 = ({ const Value t70581[] = {Value(std::fabs(num(d_37813))), Value(7.0), Value(46.0)}; call(G.ease_267, undefined, t70581, uint32_t(3)); }); double n3_37820 = (({ double t70582 = (num(X_37812) - num(get(t_37816, NM(103), SITE(43636)))); (t70582 < (num(get(t_37816, NM(101), SITE(43637))) - num(X_37812))); }) ? 0.0 : 5.0); double e_37821 = (e0_37817 + (num(far8_37819) * ({ double t70585 = (9.0 * num(({ const Value t70583[] = {get(w_37811, NM(516), SITE(43638)), add(Value((1180.0 + n3_37820)), side8_37815), Value((num(d_37813) / 34.0))}; call(G.noise_269, undefined, t70583, uint32_t(3)); }))); (t70585 + (3.0 * num(({ const Value t70584[] = {get(w_37811, NM(516), SITE(43639)), add(Value((1190.0 + n3_37820)), side8_37815), Value((num(d_37813) / 9.0))}; call(G.noise_269, undefined, t70584, uint32_t(3)); })))); }))); double most2_37822 = Jmin(64.0, (14.0 + (0.16 * ({ Value t70586 = get(t_37816, NM(101), SITE(43640)); (num(t70586) - num(get(t_37816, NM(103), SITE(43641)))); }))));
double y_37823 = ((e_37821 >= 0.0) ? ({ double t70594 = (G.TOP6_4348 + (most2_37822 * (1.0 - std::exp((((-e_37821) * 0.72) / most2_37822))))); (t70594 + ({ Value t70593 = ({ const Value t70587[] = {Value(e_37821), Value(4.0), Value(40.0)}; call(G.ease_267, undefined, t70587, uint32_t(3)); }); (num(t70593) * ({ double t70592 = (4.0 * num(({ const Value t70588[] = {get(w_37811, NM(516), SITE(43642)), add(Value(1200.0), side8_37815), Value(({ double t70589 = (num(X_37812) / 47.0); (t70589 + (num(d_37813) / 60.0)); }))}; call(G.noise_269, undefined, t70588, uint32_t(3)); }))); (t70592 + (1.3 * num(({ const Value t70590[] = {get(w_37811, NM(516), SITE(43643)), Value(1203.0), Value(({ double t70591 = (num(X_37812) / 15.0); (t70591 + (num(d_37813) / 11.0)); }))}; call(G.noise_269, undefined, t70590, uint32_t(3)); })))); })); })); }) : ({ double t70595 = G.TOP6_4348; (t70595 * Jpow(Jmax(0.0, (1.0 + (e_37821 / G.RUN3_4347))), 1.12)); }));
if ((y_37823 <= 0.0)) {
continue;
}
Value up6_37824 = ({ const Value t70596[] = {add(H7_37818, Value(y_37823)), Value(({ Value t70597 = h4_37814; Jmin(num(t70597), num(add(H7_37818, Value(y_37823)))); })), ({ const Value t70598[] = {Value(std::fabs(num(d_37813))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70598, uint32_t(3)); })}; call(G.mix3_265, undefined, t70596, uint32_t(3)); });
(void)(h4_37814 = Value((((e_37821 >= 0.0) && (e0_37817 >= 0.0)) ? Jmax(num(up6_37824), num(({ const Value t70599[] = {up6_37824, h4_37814, ({ const Value t70600[] = {Value(std::fabs(num(d_37813))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70600, uint32_t(3)); })}; call(G.mix3_265, undefined, t70599, uint32_t(3)); }))) : ({ Value t70603 = h4_37814; Jmax(num(t70603), num(({ const Value t70601[] = {h4_37814, up6_37824, ({ const Value t70602[] = {Value(y_37823), Value(0.0), Value(2.4)}; call(G.ease_267, undefined, t70602, uint32_t(3)); })}; call(G.mix3_265, undefined, t70601, uint32_t(3)); }))); }))));
}
}
return h4_37814;
}
// build5 132312
Value f4392(Value sc_37999, Value L5_38000, Value out10_38001, Value t_38002) { Globals& G = *now_; 
Value w_38003 = get(sc_37999, NM(4), SITE(43763)); double a2_38004 = ({ Value t70901 = get(t_38002, NM(103), SITE(43764)); Jmax(num(t70901), num(get(out10_38001, NM(103), SITE(43765)))); }); double b_38005 = ({ Value t70903 = get(t_38002, NM(101), SITE(43766)); Jmin(num(t70903), num(({ Value t70902 = get(out10_38001, NM(103), SITE(43767)); add(t70902, get(out10_38001, NM(85), SITE(43768))); }))); });
if (((b_38005 - a2_38004) < 0.05)) {
return undefined;
}
Value K2_38006 = ({ const Value t70904[] = {w_38003, t_38002}; call(G.kitOf4_1539, undefined, t70904, uint32_t(2)); }); Value C7_38007 = construct(global(NM(653), SITE(43769)), nullptr, uint32_t(0));
Value tint4_38011 = (({ Value t70905 = element(get(K2_38006, NM(189), SITE(43770)), 0.0); less(t70905, add(element(get(K2_38006, NM(189), SITE(43771)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_38016 = f820(w_38003, t_38002, (a2_38004 - 4.0), (b_38005 + 4.0), K2_38006); Value holes2_38017 = ({ const Value t70906 = list5_38016; ({ const Value t70907[] = {Value(function(w4400, "", 1, {}, 2))}; invoke(t70906, NM(70), SITE(43772), t70907, uint32_t(1)); }); });
Value cut3_38018 = ({ const Value t70908[] = {listed({Value(a2_38004), Value(b_38005)})}; construct(global(NM(306), SITE(43773)), t70908, uint32_t(1)); });
{ Value s2_38053 = ({ Value t70913 = get(t_38002, NM(103), SITE(43774)); add(t70913, Value((({ double t70912 = std::ceil(({ double t70911 = (a2_38004 - num(get(t_38002, NM(103), SITE(43775)))); (t70911 / (G.LAMPS2_1540 / 2.0)); })); (t70912 * G.LAMPS2_1540); }) / 2.0))); });
for (; less(s2_38053, Value(b_38005), 0); (void)(s2_38053 = ({ Value t70909 = s2_38053; add(t70909, Value((G.LAMPS2_1540 / 2.0))); }))) {
if (less(s2_38053, Value(a2_38004), 1)) {
(void)({ const Value t70914 = cut3_38018; ({ const Value t70915[] = {s2_38053}; invoke(t70914, NM(307), SITE(43776), t70915, uint32_t(1)); }); });
}
} }
for (Walk t70916(holes2_38017); t70916.next();) { Value q2_38054 = t70916.now();
for (Walk t70917(listed({Value((-1.0)), Value(1.0)})); t70917.next();) { Value e_38055 = t70917.now();
{
Value s2_38056 = ({ Value t70919 = get(q2_38054, NM(481), SITE(43777)); add(t70919, Value((num(e_38055) * num(get(({ const Value t70918[] = {q2_38054}; call(G.niche_1541, undefined, t70918, uint32_t(1)); }), NM(295), SITE(43778)))))); });
if ((less(s2_38056, Value(a2_38004), 1) && less(s2_38056, Value(b_38005), 0))) {
(void)({ const Value t70920 = cut3_38018; ({ const Value t70921[] = {s2_38056}; invoke(t70920, NM(307), SITE(43779), t70921, uint32_t(1)); }); });
}
}
}
}
Value S44_38019 = ({ const Value t70923 = ({ Arr* t70922 = array(1); spread(t70922, cut3_38018); Value{t70922}; }); ({ const Value t70924[] = {Value(function(w4401, "", 2, {}, 2))}; invoke(t70923, NM(78), SITE(43780), t70924, uint32_t(1)); }); });

Value coat3_38022 = (truthy(get(K2_38006, NM(1232), SITE(43782))) ? f4396(({ const Value t70925[] = {get(K2_38006, NM(1232), SITE(43781)), Value(0.5)}; call(G.dim9_4362, undefined, t70925, uint32_t(2)); }), tint4_38011) : f4396(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_38011)); Value foot8_38023 = (truthy(get(K2_38006, NM(1232), SITE(43784))) ? f4396(({ const Value t70926[] = {({ const Value t70927[] = {get(K2_38006, NM(1232), SITE(43783)), Value(0.5)}; call(G.dim9_4362, undefined, t70927, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc9_4363, undefined, t70926, uint32_t(3)); }), tint4_38011) : f4396(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_38011)); Value roof6_38024 = f4396(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_38011);
{ double i_38081 = 0.0;
for (; ({ double t70929 = (i_38081 + 1.0); less(Value(t70929), lengthOf(S44_38019, SITE(43785)), 0); }); (i_38081 = (i_38081 + 1.0))) {
{
Value s0_38082 = element(S44_38019, i_38081); Value s1_38083 = element(S44_38019, (i_38081 + 1.0)); double m3_38084 = (num(add(s0_38082, s1_38083)) / 2.0); double l0_38085 = ({ double t70930 = f4397(s0_38082, t_38002); (t70930 * f4399(m3_38084, t_38002, K2_38006)); }); double l1_38086 = ({ double t70931 = f4397(s1_38083, t_38002); (t70931 * f4399(m3_38084, t_38002, K2_38006)); }); Value p_38087 = f4393(s0_38082, C7_38007, sc_37999, out10_38001); Value q2_38088 = f4393(s1_38083, C7_38007, sc_37999, out10_38001);
(void)({ p_38087; undefined; });
(void)({ q2_38088; undefined; });
for (Walk t70932(listed({Value((-1.0)), Value(1.0)})); t70932.next();) { Value e_38089 = t70932.now();
{
Value hole5_38090 = ({ const Value t70933 = holes2_38017; ({ const Value t70934[] = {Value(function(w4404, "", 1, {e_38089, Value(m3_38084)}, 2))}; invoke(t70933, NM(208), SITE(43786), t70934, uint32_t(1)); }); }); Value H7_38091 = (truthy(hole5_38090) ? get(({ const Value t70935[] = {hole5_38090}; call(G.niche_1541, undefined, t70935, uint32_t(1)); }), NM(227), SITE(43787)) : Value(0.0));
if (!truthy(hole5_38090)) {
{
(void)({ double t70938 = G.FOOT2_4368; Value t70939 = ({ const Value t70936[] = {foot8_38023, Value((l0_38085 * 0.72))}; call(G.dim9_4362, undefined, t70936, uint32_t(2)); }); f4403(e_38089, s0_38082, s1_38083, Value(0.0), Value(t70938), 0.0, 0.0, t70939, ({ const Value t70937[] = {foot8_38023, Value((l1_38086 * 0.72))}; call(G.dim9_4362, undefined, t70937, uint32_t(2)); }), 18.0, 1.0, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
(void)({ double t70942 = G.FOOT2_4368; double t70943 = G.PANEL4_4367; Value t70944 = ({ const Value t70940[] = {coat3_38022, Value(l0_38085)}; call(G.dim9_4362, undefined, t70940, uint32_t(2)); }); f4403(e_38089, s0_38082, s1_38083, Value(t70942), Value(t70943), 0.0, 0.0, t70944, ({ const Value t70941[] = {coat3_38022, Value(l1_38086)}; call(G.dim9_4362, undefined, t70941, uint32_t(2)); }), 18.0, 1.0, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
}
} else {
if (less(H7_38091, Value(G.PANEL4_4367), 0)) {
(void)({ double t70947 = G.PANEL4_4367; Value t70948 = ({ const Value t70945[] = {coat3_38022, Value(l0_38085)}; call(G.dim9_4362, undefined, t70945, uint32_t(2)); }); f4403(e_38089, s0_38082, s1_38083, H7_38091, Value(t70947), 0.0, 0.0, t70948, ({ const Value t70946[] = {coat3_38022, Value(l1_38086)}; call(G.dim9_4362, undefined, t70946, uint32_t(2)); }), 18.0, 1.0, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
}
}
(void)({ double t70951 = G.PANEL4_4367; Value t70952 = ({ const Value t70949[] = {roof6_38024, Value((0.7 * l0_38085))}; call(G.dim9_4362, undefined, t70949, uint32_t(2)); }); f4403(e_38089, s0_38082, s1_38083, Value(t70951), Value(2.75), 0.0, 0.0, t70952, ({ const Value t70950[] = {roof6_38024, Value((0.7 * l1_38086))}; call(G.dim9_4362, undefined, t70950, uint32_t(2)); }), MISSING, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
(void)({ double t70955 = (G.PANEL4_4367 - 0.04); double t70956 = (G.PANEL4_4367 + 0.08); Value t70957 = f4396(({ const Value t70953[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_38085)}; call(G.dim9_4362, undefined, t70953, uint32_t(2)); }), tint4_38011); f4403(e_38089, s0_38082, s1_38083, Value(t70955), Value(t70956), 0.05, 0.05, t70957, f4396(({ const Value t70954[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_38086)}; call(G.dim9_4362, undefined, t70954, uint32_t(2)); }), tint4_38011), MISSING, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
if (truthy(({ const Value t70958 = get(K2_38006, NM(49), SITE(43788)); !truthy(t70958) ? t70958 : Value(!truthy(hole5_38090)); }))) {
(void)({ double t70961 = G.FOOT2_4368; double t70962 = (G.FOOT2_4368 + 0.16); Value t70963 = f4396(({ const Value t70959[] = {get(K2_38006, NM(49), SITE(43789)), Value((0.55 * l0_38085))}; call(G.dim9_4362, undefined, t70959, uint32_t(2)); }), tint4_38011); f4403(e_38089, s0_38082, s1_38083, Value(t70961), Value(t70962), 0.03, 0.03, t70963, f4396(({ const Value t70960[] = {get(K2_38006, NM(49), SITE(43790)), Value((0.55 * l1_38086))}; call(G.dim9_4362, undefined, t70960, uint32_t(2)); }), tint4_38011), MISSING, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
}
(void)({ double t70966 = G.KERB4_4369; Value t70967 = f4396(({ const Value t70964[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_38085)}; call(G.dim9_4362, undefined, t70964, uint32_t(2)); }), tint4_38011); f4403(e_38089, s0_38082, s1_38083, Value(0.17), Value(0.17), 0.0, t70966, t70967, f4396(({ const Value t70965[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_38086)}; call(G.dim9_4362, undefined, t70965, uint32_t(2)); }), tint4_38011), MISSING, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
if (!truthy(get(K2_38006, NM(1593), SITE(43791)))) {
(void)({ double t70970 = G.KERB4_4369; double t70971 = G.KERB4_4369; Value t70972 = f4396(({ const Value t70968[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_38085)}; call(G.dim9_4362, undefined, t70968, uint32_t(2)); }), tint4_38011); f4403(e_38089, s0_38082, s1_38083, Value((-0.12)), Value(0.17), t70970, t70971, t70972, f4396(({ const Value t70969[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_38086)}; call(G.dim9_4362, undefined, t70969, uint32_t(2)); }), tint4_38011), MISSING, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
}
}
}
}
} }
if (truthy(get(K2_38006, NM(1593), SITE(43792)))) {
{ double n3_38093 = std::floor(((a2_38004 - num(get(t_38002, NM(103), SITE(43793)))) / 2.5));
for (; less(({ Value t70974 = get(t_38002, NM(103), SITE(43794)); add(t70974, Value((n3_38093 * 2.5))); }), Value((b_38005 - 0.01)), 0); (n3_38093 = (n3_38093 + 1.0))) {
{
double s2_38094 = Jmax(a2_38004, num(({ Value t70975 = get(t_38002, NM(103), SITE(43795)); add(t70975, Value((n3_38093 * 2.5))); }))); double s1_38095 = Jmin(b_38005, num(add(({ Value t70976 = get(t_38002, NM(103), SITE(43796)); add(t70976, Value((n3_38093 * 2.5))); }), Value(2.5)))); double l_38096 = f4397(Value((s2_38094 + 1.2)), t_38002);
for (Walk t70977(listed({Value((-1.0)), Value(1.0)})); t70977.next();) { Value e_38097 = t70977.now();
(void)({ double t70982 = G.KERB4_4369; double t70983 = G.KERB4_4369; Value t70984 = f4396(({ const Value t70978[] = {({ Value t70979 = get(K2_38006, NM(1593), SITE(43797)); element(t70979, double(i32(n3_38093) & i32(1.0))); }), Value((0.62 * l_38096))}; call(G.dim9_4362, undefined, t70978, uint32_t(2)); }), tint4_38011); f4403(e_38097, Value(s2_38094), Value(s1_38095), Value((-0.12)), Value(0.17), t70982, t70983, t70984, f4396(({ const Value t70980[] = {({ Value t70981 = get(K2_38006, NM(1593), SITE(43798)); element(t70981, double(i32(n3_38093) & i32(1.0))); }), Value((0.62 * l_38096))}; call(G.dim9_4362, undefined, t70980, uint32_t(2)); }), tint4_38011), MISSING, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
}
}
} }
}
for (Walk t70985(listed({listed({get(t_38002, NM(103), SITE(43799)), Value(equal(Value(a2_38004), get(t_38002, NM(103), SITE(43800))))}), listed({get(t_38002, NM(101), SITE(43801)), Value(equal(Value(b_38005), get(t_38002, NM(101), SITE(43802))))})})); t70985.next();) { const Value t70986 = listOf(t70985.now()); Value s2_38098 = element(t70986, 0.0); Value on14_38099 = element(t70986, 1.0);
if (truthy(on14_38099)) {
{
Value p_38100 = f4393(s2_38098, C7_38007, sc_37999, out10_38001);
for (Walk t70987(listed({Value((-1.0)), Value(1.0)})); t70987.next();) { Value e_38101 = t70987.now();
{
Value o0_38102 = f4395(p_38100, e_38101); double o1_38103 = (num(o0_38102) - (num(e_38101) * G.KERB4_4369));
(void)({ const Value t70988 = L5_38000; ({ const Value t70989[] = {f4394(p_38100, o0_38102, Value((-0.5)), out10_38001), f4394(p_38100, Value(o1_38103), Value((-0.5)), out10_38001), f4394(p_38100, Value(o1_38103), Value(0.17), out10_38001), f4394(p_38100, o0_38102, Value(0.17), out10_38001), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t70988, NM(767), SITE(43803), t70989, uint32_t(6)); }); });
}
}
}
}
}
double N8_38025 = 26.0; Value SN_38028 = Value(array()); Value CS_38029 = Value(array());
{ double j_38106 = 0.0;
for (; (j_38106 <= N8_38025); (j_38106 = (j_38106 + 1.0))) {
{
(void)({ double t70992 = j_38106; ({ const double t70991 = Jpow(Jmax(0.0, std::sin(((M_PI * j_38106) / N8_38025))), 0.92); put(SN_38028, Value(t70992), Value(t70991)); t70991; }); });
(void)({ double t70994 = j_38106; ({ const double t70993 = (-std::cos(((M_PI * j_38106) / N8_38025))); put(CS_38029, Value(t70994), Value(t70993)); t70993; }); });
}
} }


Value rowsOf2_38033 = (truthy(get(K2_38006, NM(34), SITE(43804))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_38132 = listed({Value(a2_38004)});
{ Value s2_38134 = ({ Value t70999 = get(t_38002, NM(103), SITE(43805)); add(t70999, Value((({ double t70998 = (std::floor(({ double t70997 = (a2_38004 - num(get(t_38002, NM(103), SITE(43806)))); (t70997 / (G.LAMPS2_1540 / 4.0)); })) + 1.0); (t70998 * G.LAMPS2_1540); }) / 4.0))); });
for (; less(s2_38134, Value((b_38005 - 0.05)), 0); (void)(s2_38134 = ({ Value t70995 = s2_38134; add(t70995, Value((G.LAMPS2_1540 / 4.0))); }))) {
if (less(s2_38134, Value((a2_38004 + 0.05)), 1)) {
(void)({ const Value t71000 = cuts2_38132; ({ const Value t71001[] = {s2_38134}; invoke(t71000, NM(2), SITE(43807), t71001, uint32_t(1)); }); });
}
} }
(void)({ const Value t71002 = cuts2_38132; ({ const Value t71003[] = {Value(b_38005)}; invoke(t71002, NM(2), SITE(43808), t71003, uint32_t(1)); }); });
Value was_38133 = null;
for (Walk t71004(cuts2_38132); t71004.next();) { Value s2_38135 = t71004.now();
{
Value p_38136 = f4393(s2_38135, C7_38007, sc_37999, out10_38001); double r4_38137 = f4406(p_38136); double g2_38138 = f4408(p_38136); Value P15_38139 = Value(array()); Value c2_38140 = Value(array()); Value w2_38141 = Value(array()); double x_38142 = f4402(s2_38135, t_38002, K2_38006);
{ double j_38143 = 0.0;
for (; (j_38143 <= N8_38025); (j_38143 = (j_38143 + 1.0))) {
{
double o_38144 = (num(element(CS_38029, j_38143)) * r4_38137); double h4_38145 = (2.75 + (2.95 * num(element(SN_38028, j_38143)))); Value up6_38146 = ({ const Value t71006[] = {Value(((h4_38145 - 2.75) / 2.95))}; call(G.clamp4_264, undefined, t71006, uint32_t(1)); }); double soot_38147 = (1.0 - ({ double t71009 = (0.16 * num(({ const Value t71007[] = {Value(double(i32(num(get(t_38002, NM(103), SITE(43809)))) | i32(0.0))), Value((1245.0 + Jmod(j_38143, 5.0))), Value(std::floor(((num(s2_38135) - num(get(t_38002, NM(103), SITE(43810)))) / 9.0)))}; call(G.hash_268, undefined, t71007, uint32_t(3)); }))); (t71009 * num(({ const Value t71008[] = {up6_38146, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t71008, uint32_t(3)); }))); }));
(void)({ const Value t71010 = P15_38139; ({ const Value t71011[] = {f4394(p_38136, Value((f4405(p_38136) + o_38144)), Value(h4_38145), out10_38001)}; invoke(t71010, NM(2), SITE(43811), t71011, uint32_t(1)); }); });
(void)({ const Value t71012 = c2_38140; ({ const Value t71013[] = {({ const Value t71014[] = {roof6_38024, Value((({ double t71016 = ({ double t71015 = (0.5 + (0.34 * Jpow((1.0 - num(up6_38146)), 1.5))); (t71015 + (0.16 * f4397(s2_38135, t_38002))); }); (t71016 + (1.15 * f4410(o_38144, h4_38145, s2_38135, t_38002, rowsOf2_38033))); }) * soot_38147))}; call(G.dim9_4362, undefined, t71014, uint32_t(2)); })}; invoke(t71012, NM(2), SITE(43812), t71013, uint32_t(1)); }); });
double f3_38148 = (j_38143 / N8_38025);
(void)({ const Value t71017 = w2_38141; ({ const Value t71018[] = {listed({Value(x_38142), ((f3_38148 < 0.5) ? ({ const Value t71019[] = {Value(2.75), Value(g2_38138), Value((f3_38148 * 2.0))}; call(G.mix3_265, undefined, t71019, uint32_t(3)); }) : add(({ const Value t71020[] = {Value(g2_38138), Value(2.75), Value(((f3_38148 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t71020, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t71017, NM(2), SITE(43813), t71018, uint32_t(1)); }); });
}
} }
if (truthy(was_38133)) {
{ double j_38149 = 0.0;
for (; (j_38149 < N8_38025); (j_38149 = (j_38149 + 1.0))) {
{
Value A3_38150 = was_38133;
(void)({ const Value t71022 = L5_38000; ({ Arr* t71023 = array(4); t71023->push(({ Value t71024 = get(A3_38150, NM(892), SITE(43814)); element(t71024, j_38149); })); t71023->push(({ Value t71025 = get(A3_38150, NM(186), SITE(43815)); element(t71025, j_38149); })); t71023->push(Value(18.0)); spread(t71023, ({ Value t71026 = get(A3_38150, NM(4), SITE(43816)); element(t71026, j_38149); })); const Value t71023r = invoke(t71022, NM(691), SITE(43817), t71023->a, uint32_t(t71023->n)); keep(t71023); t71023r; }); });
(void)({ const Value t71027 = L5_38000; ({ Arr* t71028 = array(4); t71028->push(element(P15_38139, j_38149)); t71028->push(element(c2_38140, j_38149)); t71028->push(Value(18.0)); spread(t71028, element(w2_38141, j_38149)); const Value t71028r = invoke(t71027, NM(691), SITE(43818), t71028->a, uint32_t(t71028->n)); keep(t71028); t71028r; }); });
(void)({ const Value t71029 = L5_38000; ({ Arr* t71030 = array(4); t71030->push(element(P15_38139, (j_38149 + 1.0))); t71030->push(element(c2_38140, (j_38149 + 1.0))); t71030->push(Value(18.0)); spread(t71030, element(w2_38141, (j_38149 + 1.0))); const Value t71030r = invoke(t71029, NM(691), SITE(43819), t71030->a, uint32_t(t71030->n)); keep(t71030); t71030r; }); });
(void)({ const Value t71031 = L5_38000; ({ Arr* t71032 = array(4); t71032->push(({ Value t71033 = get(A3_38150, NM(892), SITE(43820)); element(t71033, j_38149); })); t71032->push(({ Value t71034 = get(A3_38150, NM(186), SITE(43821)); element(t71034, j_38149); })); t71032->push(Value(18.0)); spread(t71032, ({ Value t71035 = get(A3_38150, NM(4), SITE(43822)); element(t71035, j_38149); })); const Value t71032r = invoke(t71031, NM(691), SITE(43823), t71032->a, uint32_t(t71032->n)); keep(t71032); t71032r; }); });
(void)({ const Value t71036 = L5_38000; ({ Arr* t71037 = array(4); t71037->push(element(P15_38139, (j_38149 + 1.0))); t71037->push(element(c2_38140, (j_38149 + 1.0))); t71037->push(Value(18.0)); spread(t71037, element(w2_38141, (j_38149 + 1.0))); const Value t71037r = invoke(t71036, NM(691), SITE(43824), t71037->a, uint32_t(t71037->n)); keep(t71037); t71037r; }); });
(void)({ const Value t71038 = L5_38000; ({ Arr* t71039 = array(4); t71039->push(({ Value t71040 = get(A3_38150, NM(892), SITE(43825)); element(t71040, (j_38149 + 1.0)); })); t71039->push(({ Value t71041 = get(A3_38150, NM(186), SITE(43826)); element(t71041, (j_38149 + 1.0)); })); t71039->push(Value(18.0)); spread(t71039, ({ Value t71042 = get(A3_38150, NM(4), SITE(43827)); element(t71042, (j_38149 + 1.0)); })); const Value t71039r = invoke(t71038, NM(691), SITE(43828), t71039->a, uint32_t(t71039->n)); keep(t71039); t71039r; }); });
}
} }
}
(void)(was_38133 = made(SHAPE(677), {P15_38139, c2_38140, w2_38141}));
}
}
}
if (truthy(get(K2_38006, NM(92), SITE(43829)))) {
{ double n3_38151 = std::ceil(((a2_38004 - num(get(t_38002, NM(103), SITE(43830)))) / 4.0));
for (; less(({ Value t71044 = get(t_38002, NM(103), SITE(43831)); add(t71044, Value((n3_38151 * 4.0))); }), Value((b_38005 - 0.3)), 0); (n3_38151 = (n3_38151 + 1.0))) {
{
Value s2_38152 = ({ Value t71045 = get(t_38002, NM(103), SITE(43832)); add(t71045, Value((n3_38151 * 4.0))); }); double l_38153 = f4397(s2_38152, t_38002);
if (((n3_38151 < 1.0) || less(s2_38152, Value(a2_38004), 0))) {
continue;
}
(void)({ Value t71047 = add(s2_38152, Value(0.16)); f4409(s2_38152, t71047, 0.13, f4396(({ const Value t71046[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38153)}; call(G.dim9_4362, undefined, t71046, uint32_t(2)); }), tint4_38011), Value(0.0), MISSING, MISSING, MISSING, N8_38025, L5_38000, C7_38007, sc_37999, out10_38001); });
Value p_38154 = f4393(s2_38152, C7_38007, sc_37999, out10_38001);
{ double j_38155 = 0.0;
for (; (j_38155 < N8_38025); (j_38155 = (j_38155 + 1.0))) {
(void)({ const Value t71049 = L5_38000; ({ const Value t71050[] = {f4407(p_38154, Value((j_38155 / N8_38025)), Value(0.0), out10_38001), f4407(p_38154, Value(((j_38155 + 1.0) / N8_38025)), Value(0.0), out10_38001), f4407(p_38154, Value(((j_38155 + 1.0) / N8_38025)), Value(0.13), out10_38001), f4407(p_38154, Value((j_38155 / N8_38025)), Value(0.13), out10_38001), f4396(({ const Value t71051[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_38153)}; call(G.dim9_4362, undefined, t71051, uint32_t(2)); }), tint4_38011), Value(18.0)}; invoke(t71049, NM(767), SITE(43833), t71050, uint32_t(6)); }); });
} }
for (Walk t71052(listed({Value((-1.0)), Value(1.0)})); t71052.next();) { Value e_38156 = t71052.now();
(void)({ Value t71055 = add(s2_38152, Value(0.16)); Value t71056 = f4396(({ const Value t71053[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38153)}; call(G.dim9_4362, undefined, t71053, uint32_t(2)); }), tint4_38011); f4403(e_38156, s2_38152, t71055, Value(0.17), Value(2.75), 0.13, 0.13, t71056, f4396(({ const Value t71054[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38153)}; call(G.dim9_4362, undefined, t71054, uint32_t(2)); }), tint4_38011), MISSING, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
}
}
} }
}
double U0_38035 = 0.165; double U1_38036 = (U0_38035 + (0.4 / ((M_PI * (f4406(f4393(Value(a2_38004), C7_38007, sc_37999, out10_38001)) + 2.95)) / 2.0)));
{ double n3_38157 = std::floor(((a2_38004 - num(get(t_38002, NM(103), SITE(43834)))) / 6.0));
for (; less(({ Value t71058 = get(t_38002, NM(103), SITE(43835)); add(t71058, Value((n3_38157 * 6.0))); }), Value((b_38005 - 0.01)), 0); (n3_38157 = (n3_38157 + 1.0))) {
{
double s0_38158 = Jmax(a2_38004, num(({ Value t71059 = get(t_38002, NM(103), SITE(43836)); add(t71059, Value((n3_38157 * 6.0))); }))); double s1_38159 = Jmin(b_38005, num(add(({ Value t71060 = get(t_38002, NM(103), SITE(43837)); add(t71060, Value((n3_38157 * 6.0))); }), Value(6.0))));
if (((s1_38159 - s0_38158) < 0.05)) {
continue;
}
Value p_38160 = f4393(Value(s0_38158), C7_38007, sc_37999, out10_38001); Value q2_38161 = f4393(Value(s1_38159), C7_38007, sc_37999, out10_38001); double l0_38162 = f4397(Value(s0_38158), t_38002); double l1_38163 = f4397(Value(s1_38159), t_38002);
for (Walk t71061(listed({Value(function(w4411, "", 1, {}, 2)), Value(function(w4412, "", 1, {}, 2))})); t71061.next();) { Value f3_38166 = t71061.now();
{
for (Walk t71062(listed({listed({Value(U0_38035), Value(0.24), Value(U1_38036), Value(0.24), Value(0.5)}), listed({Value(U0_38035), Value(0.24), Value(U0_38035), Value(0.17), Value(0.74)}), listed({Value(U1_38036), Value(0.24), Value(U1_38036), Value(0.17), Value(0.4)})})); t71062.next();) { const Value t71063 = listOf(t71062.now()); Value u0_38167 = element(t71063, 0.0); Value d0_38168 = element(t71063, 1.0); Value u1_38169 = element(t71063, 2.0); Value d1_38170 = element(t71063, 3.0); Value k_38171 = element(t71063, 4.0);
{
Value c0_38172 = f4396(({ const Value t71064[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38171) * l0_38162))}; call(G.dim9_4362, undefined, t71064, uint32_t(2)); }), tint4_38011); Value c1_38173 = f4396(({ const Value t71065[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38171) * l1_38163))}; call(G.dim9_4362, undefined, t71065, uint32_t(2)); }), tint4_38011); Value A3_38174 = f4407(p_38160, ({ const Value t71066[] = {u0_38167}; call(f3_38166, undefined, t71066, uint32_t(1)); }), d0_38168, out10_38001); Value B14_38175 = f4407(q2_38161, ({ const Value t71067[] = {u0_38167}; call(f3_38166, undefined, t71067, uint32_t(1)); }), d0_38168, out10_38001); Value D11_38176 = f4407(q2_38161, ({ const Value t71068[] = {u1_38169}; call(f3_38166, undefined, t71068, uint32_t(1)); }), d1_38170, out10_38001); Value E2_38177 = f4407(p_38160, ({ const Value t71069[] = {u1_38169}; call(f3_38166, undefined, t71069, uint32_t(1)); }), d1_38170, out10_38001);
(void)({ const Value t71070 = L5_38000; ({ const Value t71071[] = {A3_38174, c0_38172, Value(18.0)}; invoke(t71070, NM(691), SITE(43838), t71071, uint32_t(3)); }); });
(void)({ const Value t71072 = L5_38000; ({ const Value t71073[] = {B14_38175, c1_38173, Value(18.0)}; invoke(t71072, NM(691), SITE(43839), t71073, uint32_t(3)); }); });
(void)({ const Value t71074 = L5_38000; ({ const Value t71075[] = {D11_38176, c1_38173, Value(18.0)}; invoke(t71074, NM(691), SITE(43840), t71075, uint32_t(3)); }); });
(void)({ const Value t71076 = L5_38000; ({ const Value t71077[] = {A3_38174, c0_38172, Value(18.0)}; invoke(t71076, NM(691), SITE(43841), t71077, uint32_t(3)); }); });
(void)({ const Value t71078 = L5_38000; ({ const Value t71079[] = {D11_38176, c1_38173, Value(18.0)}; invoke(t71078, NM(691), SITE(43842), t71079, uint32_t(3)); }); });
(void)({ const Value t71080 = L5_38000; ({ const Value t71081[] = {E2_38177, c0_38172, Value(18.0)}; invoke(t71080, NM(691), SITE(43843), t71081, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_38178 = std::ceil(((a2_38004 - num(get(t_38002, NM(103), SITE(43844)))) / 3.0));
for (; less(({ Value t71083 = get(t_38002, NM(103), SITE(43845)); add(t71083, Value((n3_38178 * 3.0))); }), Value((b_38005 - 0.2)), 0); (n3_38178 = (n3_38178 + 1.0))) {
{
Value s2_38179 = ({ Value t71084 = get(t_38002, NM(103), SITE(43846)); add(t71084, Value((n3_38178 * 3.0))); });
if (((n3_38178 < 1.0) || less(s2_38179, Value(a2_38004), 0))) {
continue;
}
Value p_38180 = f4393(s2_38179, C7_38007, sc_37999, out10_38001); Value q2_38181 = f4393(add(s2_38179, Value(0.07)), C7_38007, sc_37999, out10_38001); Value c2_38182 = f4396(({ const Value t71085[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4397(s2_38179, t_38002))}; call(G.dim9_4362, undefined, t71085, uint32_t(2)); }), tint4_38011);
for (Walk t71086(listed({Value(function(w4413, "", 1, {}, 2)), Value(function(w4414, "", 1, {}, 2))})); t71086.next();) { Value f3_38185 = t71086.now();
{
for (Walk t71087(listed({Value((U0_38035 - 0.004)), Value((U1_38036 + 0.004))})); t71087.next();) { Value u_38186 = t71087.now();
(void)({ const Value t71088 = L5_38000; ({ const Value t71089[] = {f4407(p_38180, ({ const Value t71090[] = {u_38186}; call(f3_38185, undefined, t71090, uint32_t(1)); }), Value(0.0), out10_38001), f4407(p_38180, ({ const Value t71091[] = {add(u_38186, Value(0.004))}; call(f3_38185, undefined, t71091, uint32_t(1)); }), Value(0.0), out10_38001), f4407(p_38180, ({ const Value t71092[] = {add(u_38186, Value(0.004))}; call(f3_38185, undefined, t71092, uint32_t(1)); }), Value(0.26), out10_38001), f4407(p_38180, ({ const Value t71093[] = {u_38186}; call(f3_38185, undefined, t71093, uint32_t(1)); }), Value(0.26), out10_38001), c2_38182, Value(18.0)}; invoke(t71088, NM(767), SITE(43847), t71089, uint32_t(6)); }); });
}
(void)({ const Value t71094 = L5_38000; ({ const Value t71095[] = {f4407(p_38180, ({ const Value t71096[] = {Value((U0_38035 - 0.004))}; call(f3_38185, undefined, t71096, uint32_t(1)); }), Value(0.26), out10_38001), f4407(p_38180, ({ const Value t71097[] = {Value((U1_38036 + 0.008))}; call(f3_38185, undefined, t71097, uint32_t(1)); }), Value(0.26), out10_38001), f4407(q2_38181, ({ const Value t71098[] = {Value((U1_38036 + 0.008))}; call(f3_38185, undefined, t71098, uint32_t(1)); }), Value(0.26), out10_38001), f4407(q2_38181, ({ const Value t71099[] = {Value((U0_38035 - 0.004))}; call(f3_38185, undefined, t71099, uint32_t(1)); }), Value(0.26), out10_38001), c2_38182, Value(18.0)}; invoke(t71094, NM(767), SITE(43848), t71095, uint32_t(6)); }); });
}
}
if ((Jmod(n3_38178, 4.0) == 0.0)) {
{
Value g_38187 = f4396(({ const Value t71100[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4397(s2_38179, t_38002))}; call(G.dim9_4362, undefined, t71100, uint32_t(2)); }), tint4_38011);
for (Walk t71101(rowsOf2_38033); t71101.next();) { Value r4_38188 = t71101.now();
{
double e_38189 = (less(r4_38188, Value(0.0), 0) ? 0.0 : 1.0); double u1_38190 = (std::acos(num(({ const Value t71102[] = {Value(({ double t71103 = (-num(r4_38188)); (t71103 / f4406(p_38180)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t71102, uint32_t(3)); }))) / M_PI);
(void)({ Value t71104 = add(s2_38179, Value(0.8)); f4409(t71104, add(s2_38179, Value(0.87)), 0.06, g_38187, Value(0.0), (truthy(e_38189) ? u1_38190 : U1_38036), (truthy(e_38189) ? (1.0 - U1_38036) : u1_38190), 9.0, N8_38025, L5_38000, C7_38007, sc_37999, out10_38001); });
}
}
}
}
if ((Jmod(n3_38178, 16.0) == 7.0)) {
for (Walk t71105(listed({Value(function(w4415, "", 1, {}, 2)), Value(function(w4416, "", 1, {}, 2))})); t71105.next();) { Value f3_38193 = t71105.now();
{
Value z_38194 = f4393(add(s2_38179, Value(0.5)), C7_38007, sc_37999, out10_38001); Value c1_38195 = f4396(({ const Value t71106[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4397(s2_38179, t_38002))}; call(G.dim9_4362, undefined, t71106, uint32_t(2)); }), tint4_38011); double u0_38196 = 0.225; double u1_38197 = 0.25;
(void)({ const Value t71107 = L5_38000; ({ const Value t71108[] = {f4407(p_38180, ({ const Value t71109[] = {Value(u0_38196)}; call(f3_38193, undefined, t71109, uint32_t(1)); }), Value(0.05), out10_38001), f4407(p_38180, ({ const Value t71110[] = {Value(u1_38197)}; call(f3_38193, undefined, t71110, uint32_t(1)); }), Value(0.05), out10_38001), f4407(p_38180, ({ const Value t71111[] = {Value(u1_38197)}; call(f3_38193, undefined, t71111, uint32_t(1)); }), Value(0.42), out10_38001), f4407(p_38180, ({ const Value t71112[] = {Value(u0_38196)}; call(f3_38193, undefined, t71112, uint32_t(1)); }), Value(0.42), out10_38001), ({ const Value t71113[] = {c1_38195, Value(0.8)}; call(G.dim9_4362, undefined, t71113, uint32_t(2)); }), Value(18.0)}; invoke(t71107, NM(767), SITE(43849), t71108, uint32_t(6)); }); });
(void)({ const Value t71114 = L5_38000; ({ const Value t71115[] = {f4407(p_38180, ({ const Value t71116[] = {Value(u0_38196)}; call(f3_38193, undefined, t71116, uint32_t(1)); }), Value(0.42), out10_38001), f4407(p_38180, ({ const Value t71117[] = {Value(u1_38197)}; call(f3_38193, undefined, t71117, uint32_t(1)); }), Value(0.42), out10_38001), f4407(z_38194, ({ const Value t71118[] = {Value(u1_38197)}; call(f3_38193, undefined, t71118, uint32_t(1)); }), Value(0.42), out10_38001), f4407(z_38194, ({ const Value t71119[] = {Value(u0_38196)}; call(f3_38193, undefined, t71119, uint32_t(1)); }), Value(0.42), out10_38001), ({ const Value t71120[] = {c1_38195, Value(0.45)}; call(G.dim9_4362, undefined, t71120, uint32_t(2)); }), Value(18.0)}; invoke(t71114, NM(767), SITE(43850), t71115, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_38198 = std::floor(((a2_38004 - num(get(t_38002, NM(103), SITE(43851)))) / 7.0));
for (; less(({ Value t71122 = get(t_38002, NM(103), SITE(43852)); add(t71122, Value((n3_38198 * 7.0))); }), Value((b_38005 - 4.0)), 0); (n3_38198 = (n3_38198 + 1.0))) {
{
Value s2_38199 = ({ Value t71123 = get(t_38002, NM(103), SITE(43853)); add(t71123, Value((n3_38198 * 7.0))); }); Value h1_38200 = ({ const Value t71124[] = {Value(double(i32(num(get(t_38002, NM(103), SITE(43854)))) | i32(0.0))), Value(1247.0), Value(n3_38198)}; call(G.hash_268, undefined, t71124, uint32_t(3)); }); Value h22_38201 = ({ const Value t71125[] = {Value(double(i32(num(get(t_38002, NM(103), SITE(43855)))) | i32(0.0))), Value(1248.0), Value(n3_38198)}; call(G.hash_268, undefined, t71125, uint32_t(3)); }); Value h32_38202 = ({ const Value t71126[] = {Value(double(i32(num(get(t_38002, NM(103), SITE(43856)))) | i32(0.0))), Value(1249.0), Value(n3_38198)}; call(G.hash_268, undefined, t71126, uint32_t(3)); });
if ((((n3_38198 < 1.0) || less(s2_38199, Value(a2_38004), 0)) || less(h1_38200, Value(0.5), 1))) {
continue;
}
double u0_38203 = (0.06 + (0.8 * num(h22_38201))); bool lime_38204 = less(h32_38202, Value(0.35), 0); double l_38205 = (0.95 * f4397(s2_38199, t_38002)); Value c2_38206 = ({ const Value t71127[] = {roof6_38024, Value(((lime_38204 ? 1.26 : 0.78) * l_38205))}; call(G.dim9_4362, undefined, t71127, uint32_t(2)); });
if (less(h1_38200, Value(0.13), 0)) {
(void)({ Value t71130 = ({ Value t71128 = add(s2_38199, Value(1.2)); add(t71128, Value((2.0 * num(h32_38202)))); }); f4409(s2_38199, t71130, 0.015, ({ const Value t71129[] = {roof6_38024, Value((0.84 * l_38205))}; call(G.dim9_4362, undefined, t71129, uint32_t(2)); }), Value(0.0), u0_38203, Jmin(0.95, (u0_38203 + 0.12)), MISSING, N8_38025, L5_38000, C7_38007, sc_37999, out10_38001); });
} else {
{
double w0_38207 = (0.25 + (1.1 * num(h32_38202))); bool up6_38208 = (u0_38203 < 0.5);
{ double k_38209 = 0.0;
for (; (k_38209 < 5.0); (k_38209 = (k_38209 + 1.0))) {
{
double y02_38210 = (up6_38208 ? (u0_38203 - (0.034 * k_38209)) : (u0_38203 + (0.034 * k_38209))); double y12_38211 = (up6_38208 ? (y02_38210 - 0.034) : (y02_38210 + 0.034));
if (((y12_38211 < 0.003) || (y12_38211 > 0.997))) {
break;
}
Value q0_38213 = f4393(Value(({ Value t71132 = add(s2_38199, Value(0.8)); (num(t71132) - f4417(k_38209, 1.0, w0_38207)); })), C7_38007, sc_37999, out10_38001); Value q1_38214 = f4393(({ Value t71133 = add(s2_38199, Value(0.8)); add(t71133, Value(f4417(k_38209, 1.0, w0_38207))); }), C7_38007, sc_37999, out10_38001); Value z0_38215 = f4393(Value(({ Value t71134 = add(s2_38199, Value(0.8)); (num(t71134) - f4417((k_38209 + 1.0), 1.0, w0_38207)); })), C7_38007, sc_37999, out10_38001); Value z1_38216 = f4393(({ Value t71135 = add(s2_38199, Value(0.8)); add(t71135, Value(f4417((k_38209 + 1.0), 1.0, w0_38207))); }), C7_38007, sc_37999, out10_38001); Value ca_38217 = ({ const Value t71136[] = {c2_38206, ({ const Value t71137[] = {roof6_38024, Value(l_38205)}; call(G.dim9_4362, undefined, t71137, uint32_t(2)); }), Value((k_38209 / 5.0))}; call(G.mixc9_4363, undefined, t71136, uint32_t(3)); }); Value cb_38218 = ({ const Value t71138[] = {c2_38206, ({ const Value t71139[] = {roof6_38024, Value(l_38205)}; call(G.dim9_4362, undefined, t71139, uint32_t(2)); }), Value(((k_38209 + 1.0) / 5.0))}; call(G.mixc9_4363, undefined, t71138, uint32_t(3)); }); Value A3_38219 = f4407(q0_38213, Value(y02_38210), Value(0.015), out10_38001); Value B14_38220 = f4407(q1_38214, Value(y02_38210), Value(0.015), out10_38001); Value D11_38221 = f4407(z1_38216, Value(y12_38211), Value(0.015), out10_38001); Value E2_38222 = f4407(z0_38215, Value(y12_38211), Value(0.015), out10_38001);
(void)({ const Value t71140 = L5_38000; ({ const Value t71141[] = {A3_38219, ca_38217, Value(18.0)}; invoke(t71140, NM(691), SITE(43857), t71141, uint32_t(3)); }); });
(void)({ const Value t71142 = L5_38000; ({ const Value t71143[] = {B14_38220, ca_38217, Value(18.0)}; invoke(t71142, NM(691), SITE(43858), t71143, uint32_t(3)); }); });
(void)({ const Value t71144 = L5_38000; ({ const Value t71145[] = {D11_38221, cb_38218, Value(18.0)}; invoke(t71144, NM(691), SITE(43859), t71145, uint32_t(3)); }); });
(void)({ const Value t71146 = L5_38000; ({ const Value t71147[] = {A3_38219, ca_38217, Value(18.0)}; invoke(t71146, NM(691), SITE(43860), t71147, uint32_t(3)); }); });
(void)({ const Value t71148 = L5_38000; ({ const Value t71149[] = {D11_38221, cb_38218, Value(18.0)}; invoke(t71148, NM(691), SITE(43861), t71149, uint32_t(3)); }); });
(void)({ const Value t71150 = L5_38000; ({ const Value t71151[] = {E2_38222, cb_38218, Value(18.0)}; invoke(t71150, NM(691), SITE(43862), t71151, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_38225 = std::ceil(({ double t71153 = (a2_38004 - num(get(t_38002, NM(103), SITE(43863)))); (t71153 / num(get(K2_38006, NM(520), SITE(43864)))); }));
for (; less(({ Value t71155 = get(t_38002, NM(103), SITE(43865)); add(t71155, Value(({ double t71154 = n3_38225; (t71154 * num(get(K2_38006, NM(520), SITE(43866)))); }))); }), Value((b_38005 - 0.2)), 0); (n3_38225 = (n3_38225 + 1.0))) {
{
Value s2_38226 = ({ Value t71157 = get(t_38002, NM(103), SITE(43867)); add(t71157, Value(({ double t71156 = n3_38225; (t71156 * num(get(K2_38006, NM(520), SITE(43868)))); }))); });
if (((n3_38225 < 1.0) || less(s2_38226, Value(a2_38004), 0))) {
continue;
}
Value c2_38227 = f4396(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_38011);
(void)f4409(s2_38226, add(s2_38226, Value(0.11)), 0.03, c2_38227, c2_38227, MISSING, MISSING, MISSING, N8_38025, L5_38000, C7_38007, sc_37999, out10_38001);
(void)({ Value t71160 = add(s2_38226, Value(0.11)); Value t71161 = add(s2_38226, Value(0.17)); Value t71162 = ({ const Value t71158[] = {roof6_38024, Value((1.25 * f4397(s2_38226, t_38002)))}; call(G.dim9_4362, undefined, t71158, uint32_t(2)); }); f4409(t71160, t71161, 0.03, t71162, ({ const Value t71159[] = {roof6_38024, Value((1.25 * f4397(s2_38226, t_38002)))}; call(G.dim9_4362, undefined, t71159, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_38025, L5_38000, C7_38007, sc_37999, out10_38001); });
for (Walk t71163(listed({Value((-1.0)), Value(1.0)})); t71163.next();) { Value e_38228 = t71163.now();
{
if (truthy(({ const Value t71164 = holes2_38017; ({ const Value t71165[] = {Value(function(w4418, "", 1, {e_38228, s2_38226}, 2))}; invoke(t71164, NM(73), SITE(43869), t71165, uint32_t(1)); }); }))) {
continue;
}
(void)f4403(e_38228, s2_38226, add(s2_38226, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_38227, c2_38227, MISSING, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006);
Value r4_38229 = ({ const Value t71166[] = {Value(double(i32(num(get(t_38002, NM(103), SITE(43870)))) | i32(0.0))), add(Value(1243.0), e_38228), Value(n3_38225)}; call(G.hash_268, undefined, t71166, uint32_t(3)); });
if ((less(r4_38229, Value(0.34), 0) && less(add(s2_38226, Value(1.3)), Value(b_38005), 0))) {
{
Value f3_38231 = ({ const Value t71167[] = {coat3_38022, Value(0.56)}; call(G.dim9_4362, undefined, t71167, uint32_t(2)); }); double wd_38232 = (0.3 + (1.7 * num(r4_38229)));
(void)({ Value t71169 = add(s2_38226, Value(0.11)); Value t71170 = add(add(s2_38226, Value(0.11)), Value((wd_38232 * 0.5))); double t71171 = (1.1 + (2.0 * num(r4_38229))); double t71172 = (G.PANEL4_4367 - 0.05); f4403(e_38228, t71169, t71170, Value(t71171), Value(t71172), 0.02, 0.02, f3_38231, ({ const Value t71168[] = {coat3_38022, Value(0.8)}; call(G.dim9_4362, undefined, t71168, uint32_t(2)); }), MISSING, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
}
} else {
if (((less(r4_38229, Value(0.86), 1) && !truthy(get(K2_38006, NM(92), SITE(43871)))) && less(add(s2_38226, Value(4.0)), Value(b_38005), 0))) {
{
Value c1_38233 = ({ const Value t71173[] = {coat3_38022, Value((1.07 * f4397(add(s2_38226, Value(2.0)), t_38002)))}; call(G.dim9_4362, undefined, t71173, uint32_t(2)); });
(void)({ Value t71174 = add(s2_38226, Value(1.0)); f4403(e_38228, t71174, add(s2_38226, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_38233, c1_38233, 18.0, 1.0, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
}
}
}
}
}
}
} }
if (truthy(get(K2_38006, NM(1778), SITE(43872)))) {
{ double n3_38234 = std::ceil(({ double t71176 = (a2_38004 - num(get(t_38002, NM(103), SITE(43873)))); (t71176 / num(get(K2_38006, NM(1778), SITE(43874)))); }));
for (; less(({ Value t71178 = get(t_38002, NM(103), SITE(43875)); add(t71178, Value(({ double t71177 = n3_38234; (t71177 * num(get(K2_38006, NM(1778), SITE(43876)))); }))); }), Value((b_38005 - 0.1)), 0); (n3_38234 = (n3_38234 + 1.0))) {
{
Value s2_38235 = ({ Value t71180 = get(t_38002, NM(103), SITE(43877)); add(t71180, Value(({ double t71179 = n3_38234; (t71179 * num(get(K2_38006, NM(1778), SITE(43878)))); }))); });
for (Walk t71181(listed({Value((-1.0)), Value(1.0)})); t71181.next();) { Value e_38236 = t71181.now();
if (!truthy(({ const Value t71182 = holes2_38017; ({ const Value t71183[] = {Value(function(w4419, "", 1, {e_38236, s2_38235}, 2))}; invoke(t71182, NM(73), SITE(43879), t71183, uint32_t(1)); }); }))) {
{
Value c2_38238 = ({ const Value t71184[] = {coat3_38022, Value((0.74 * f4397(s2_38235, t_38002)))}; call(G.dim9_4362, undefined, t71184, uint32_t(2)); });
(void)({ Value t71185 = add(s2_38235, Value(0.06)); double t71186 = (G.FOOT2_4368 + 0.16); f4403(e_38236, s2_38235, t71185, Value(t71186), Value((G.PANEL4_4367 - 0.04)), 0.02, 0.02, c2_38238, c2_38238, MISSING, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
}
}
}
}
} }
}
if (truthy(({ const Value t71189 = get(K2_38006, NM(34), SITE(43880)); !truthy(t71189) ? t71189 : Value(less(get(({ const Value t71187 = w_38003; ({ const Value t71188[] = {Value(a2_38004)}; invoke(t71187, NM(661), SITE(43881), t71188, uint32_t(1)); }); }), NM(740), SITE(43882)), Value(0.5), 1)); }))) {
{ double n3_38239 = std::ceil(((a2_38004 - num(get(t_38002, NM(103), SITE(43883)))) / 6.0));
for (; ; (n3_38239 = (n3_38239 + 1.0))) {
{
Value s2_38240 = ({ Value t71191 = get(t_38002, NM(103), SITE(43884)); add(t71191, Value((n3_38239 * 6.0))); });
if (less(s2_38240, Value((b_38005 - 0.1)), 3)) {
break;
}
double s1_38241 = Jmin(b_38005, num(add(s2_38240, Value(5.94)))); Value p_38242 = f4393(s2_38240, C7_38007, sc_37999, out10_38001); Value q2_38243 = f4393(Value(s1_38241), C7_38007, sc_37999, out10_38001); double k0_38245 = f4397(s2_38240, t_38002); double k1_38246 = f4397(Value(s1_38241), t_38002);
for (Walk t71192(listed({Value((-1.0)), Value(1.0)})); t71192.next();) { Value e_38249 = t71192.now();
for (Walk t71193(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t71193.next();) { const Value t71194 = listOf(t71193.now()); Value o0_38250 = element(t71194, 0.0); Value h0_38251 = element(t71194, 1.0); Value o1_38252 = element(t71194, 2.0); Value h1_38253 = element(t71194, 3.0); Value c2_38254 = element(t71194, 4.0);
{
Value A3_38255 = f4394(p_38242, Value(({ double t71195 = f4420(p_38242, w_38003); (t71195 + (num(e_38249) * num(o0_38250))); })), h0_38251, out10_38001); Value B14_38256 = f4394(q2_38243, Value(({ double t71196 = f4420(q2_38243, w_38003); (t71196 + (num(e_38249) * num(o0_38250))); })), h0_38251, out10_38001); Value D11_38257 = f4394(q2_38243, Value(({ double t71197 = f4420(q2_38243, w_38003); (t71197 + (num(e_38249) * num(o1_38252))); })), h1_38253, out10_38001); Value E2_38258 = f4394(p_38242, Value(({ double t71198 = f4420(p_38242, w_38003); (t71198 + (num(e_38249) * num(o1_38252))); })), h1_38253, out10_38001); Value c0_38259 = f4396(({ const Value t71199[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38254) * k0_38245) * 0.62))}; call(G.dim9_4362, undefined, t71199, uint32_t(2)); }), tint4_38011); Value c1_38260 = f4396(({ const Value t71200[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38254) * k1_38246) * 0.62))}; call(G.dim9_4362, undefined, t71200, uint32_t(2)); }), tint4_38011);
(void)({ const Value t71201 = L5_38000; ({ const Value t71202[] = {A3_38255, c0_38259, Value(18.0)}; invoke(t71201, NM(691), SITE(43885), t71202, uint32_t(3)); }); });
(void)({ const Value t71203 = L5_38000; ({ const Value t71204[] = {B14_38256, c1_38260, Value(18.0)}; invoke(t71203, NM(691), SITE(43886), t71204, uint32_t(3)); }); });
(void)({ const Value t71205 = L5_38000; ({ const Value t71206[] = {D11_38257, c1_38260, Value(18.0)}; invoke(t71205, NM(691), SITE(43887), t71206, uint32_t(3)); }); });
(void)({ const Value t71207 = L5_38000; ({ const Value t71208[] = {A3_38255, c0_38259, Value(18.0)}; invoke(t71207, NM(691), SITE(43888), t71208, uint32_t(3)); }); });
(void)({ const Value t71209 = L5_38000; ({ const Value t71210[] = {D11_38257, c1_38260, Value(18.0)}; invoke(t71209, NM(691), SITE(43889), t71210, uint32_t(3)); }); });
(void)({ const Value t71211 = L5_38000; ({ const Value t71212[] = {E2_38258, c0_38259, Value(18.0)}; invoke(t71211, NM(691), SITE(43890), t71212, uint32_t(3)); }); });
}
}
}
(void)({ const Value t71213 = L5_38000; ({ const Value t71214[] = {f4394(p_38242, Value((f4420(p_38242, w_38003) - 0.1)), Value(0.84), out10_38001), f4394(p_38242, Value((f4420(p_38242, w_38003) + 0.1)), Value(0.84), out10_38001), f4394(q2_38243, Value((f4420(q2_38243, w_38003) + 0.1)), Value(0.84), out10_38001), f4394(q2_38243, Value((f4420(q2_38243, w_38003) - 0.1)), Value(0.84), out10_38001), f4396(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_38011), Value(18.0)}; invoke(t71213, NM(767), SITE(43891), t71214, uint32_t(6)); }); });
for (Walk t71215(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t71215.next();) { const Value t71216 = listOf(t71215.now()); Value h0_38261 = element(t71216, 0.0); Value h1_38262 = element(t71216, 1.0); Value k_38263 = element(t71216, 2.0);
(void)({ const Value t71217 = L5_38000; ({ const Value t71218[] = {f4394(p_38242, Value((f4420(p_38242, w_38003) - num(k_38263))), h0_38261, out10_38001), f4394(p_38242, add(Value(f4420(p_38242, w_38003)), k_38263), h0_38261, out10_38001), f4394(p_38242, ({ double t71219 = f4420(p_38242, w_38003); add(Value(t71219), (truthy(h0_38261) ? k_38263 : Value(0.16))); }), h1_38262, out10_38001), f4394(p_38242, Value(({ double t71220 = f4420(p_38242, w_38003); (t71220 - num((truthy(h0_38261) ? k_38263 : Value(0.16)))); })), h1_38262, out10_38001), f4396(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_38011), Value(18.0)}; invoke(t71217, NM(767), SITE(43892), t71218, uint32_t(6)); }); });
}
if ((Jmod(n3_38239, 4.0) == 0.0)) {
(void)({ const Value t71221 = L5_38000; ({ const Value t71222[] = {f4394(p_38242, Value((f4420(p_38242, w_38003) - 0.07)), Value(0.86), out10_38001), f4394(p_38242, Value((f4420(p_38242, w_38003) + 0.07)), Value(0.86), out10_38001), f4394(p_38242, Value((f4420(p_38242, w_38003) + 0.07)), Value(0.98), out10_38001), f4394(p_38242, Value((f4420(p_38242, w_38003) - 0.07)), Value(0.98), out10_38001), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t71221, NM(767), SITE(43893), t71222, uint32_t(6)); }); });
}
}
} }
}
Value rows6_38038 = (truthy(get(K2_38006, NM(34), SITE(43894))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_38265 = std::ceil(({ double t71224 = (a2_38004 - num(get(t_38002, NM(103), SITE(43895)))); (t71224 / G.LAMPS2_1540); }));
for (; less(({ Value t71226 = get(t_38002, NM(103), SITE(43896)); add(t71226, Value(({ double t71225 = n3_38265; (t71225 * G.LAMPS2_1540); }))); }), Value((b_38005 - 1.7)), 0); (n3_38265 = (n3_38265 + 1.0))) {
{
Value s2_38266 = ({ Value t71228 = get(t_38002, NM(103), SITE(43897)); add(t71228, Value(({ double t71227 = n3_38265; (t71227 * G.LAMPS2_1540); }))); });
if (less(s2_38266, add(get(t_38002, NM(103), SITE(43898)), Value(2.0)), 0)) {
continue;
}
Value p_38267 = f4393(s2_38266, C7_38007, sc_37999, out10_38001); Value q2_38268 = f4393(add(s2_38266, Value(1.7)), C7_38007, sc_37999, out10_38001); Value g_38269 = ({ const Value t71229[] = {get(K2_38006, NM(189), SITE(43899)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc9_4363, undefined, t71229, uint32_t(3)); });
for (Walk t71230(rows6_38038); t71230.next();) { Value r4_38270 = t71230.now();
{
Value o_38271 = add(Value(f4421(p_38267)), r4_38270); Value o1_38272 = add(Value(f4421(q2_38268)), r4_38270);
(void)({ const Value t71231 = L5_38000; ({ const Value t71232[] = {({ double t71233 = (num(o_38271) - 0.24); f4394(p_38267, Value(t71233), Value((G.ROOF5_4366 - 0.1)), out10_38001); }), ({ Value t71234 = add(o_38271, Value(0.24)); f4394(p_38267, t71234, Value((G.ROOF5_4366 - 0.1)), out10_38001); }), ({ Value t71235 = add(o1_38272, Value(0.24)); f4394(q2_38268, t71235, Value((G.ROOF5_4366 - 0.1)), out10_38001); }), ({ double t71236 = (num(o1_38272) - 0.24); f4394(q2_38268, Value(t71236), Value((G.ROOF5_4366 - 0.1)), out10_38001); }), g_38269, Value(2.0)}; invoke(t71231, NM(767), SITE(43900), t71232, uint32_t(6)); }); });
(void)({ const Value t71237 = L5_38000; ({ const Value t71238[] = {({ double t71239 = (num(o_38271) - 0.24); f4394(p_38267, Value(t71239), Value((G.ROOF5_4366 - 0.1)), out10_38001); }), ({ Value t71240 = add(o_38271, Value(0.24)); f4394(p_38267, t71240, Value((G.ROOF5_4366 - 0.1)), out10_38001); }), ({ Value t71241 = add(o_38271, Value(0.24)); f4394(p_38267, t71241, Value((G.ROOF5_4366 + 0.1)), out10_38001); }), ({ double t71242 = (num(o_38271) - 0.24); f4394(p_38267, Value(t71242), Value((G.ROOF5_4366 + 0.1)), out10_38001); }), ({ const Value t71243[] = {g_38269, Value(0.6)}; call(G.dim9_4362, undefined, t71243, uint32_t(2)); }), Value(2.0)}; invoke(t71237, NM(767), SITE(43901), t71238, uint32_t(6)); }); });
(void)({ const Value t71244 = get(out10_38001, NM(197), SITE(43902)); ({ const Value t71245[] = {made(SHAPE(678), {f4394(p_38267, o_38271, Value((G.ROOF5_4366 - 0.1)), out10_38001), Value(2.6), ({ const Value t71246 = get(K2_38006, NM(189), SITE(43903)); ({ const Value t71247[] = {Value(function(w4422, "", 1, {}, 2))}; invoke(t71246, NM(16), SITE(43904), t71247, uint32_t(1)); }); }), Value((truthy(get(K2_38006, NM(34), SITE(43905))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t71244, NM(2), SITE(43906), t71245, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K2_38006, NM(1584), SITE(43907)))) {
{ double n3_38274 = std::ceil(({ double t71249 = (a2_38004 - num(get(t_38002, NM(103), SITE(43908)))); (t71249 / num(get(K2_38006, NM(1584), SITE(43909)))); }));
for (; less(({ Value t71251 = get(t_38002, NM(103), SITE(43910)); add(t71251, Value(({ double t71250 = n3_38274; (t71250 * num(get(K2_38006, NM(1584), SITE(43911)))); }))); }), Value((b_38005 - 0.3)), 0); (n3_38274 = (n3_38274 + 1.0))) {
{
Value s2_38275 = ({ Value t71253 = get(t_38002, NM(103), SITE(43912)); add(t71253, Value(({ double t71252 = n3_38274; (t71252 * num(get(K2_38006, NM(1584), SITE(43913)))); }))); });
if ((n3_38274 < 1.0)) {
continue;
}
for (Walk t71254(listed({Value((-1.0)), Value(1.0)})); t71254.next();) { Value e_38276 = t71254.now();
{
Value p_38277 = f4393(s2_38275, C7_38007, sc_37999, out10_38001);
(void)({ Value t71255 = add(s2_38275, Value(0.22)); double t71256 = (G.KERB4_4369 - 0.02); double t71257 = (G.KERB4_4369 - 0.02); Value t71258 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4403(e_38276, s2_38275, t71255, Value(0.2), Value(0.32), t71256, t71257, t71258, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
double o_38278 = ({ Value t71259 = f4395(p_38277, e_38276); (num(t71259) - (num(e_38276) * (G.KERB4_4369 - 0.01))); });
(void)({ const Value t71260 = L5_38000; ({ const Value t71261[] = {f4394(p_38277, Value((o_38278 - 0.07)), Value(0.19), out10_38001), f4394(p_38277, Value((o_38278 + 0.07)), Value(0.19), out10_38001), f4394(p_38277, Value((o_38278 + 0.07)), Value(0.33), out10_38001), f4394(p_38277, Value((o_38278 - 0.07)), Value(0.33), out10_38001), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t71260, NM(767), SITE(43914), t71261, uint32_t(6)); }); });
(void)({ const Value t71262 = get(out10_38001, NM(197), SITE(43915)); ({ const Value t71263[] = {made(SHAPE(678), {f4394(p_38277, Value(o_38278), Value(0.27), out10_38001), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t71262, NM(2), SITE(43916), t71263, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K2_38006, NM(136), SITE(43917)))) {
{ double n3_38282 = std::ceil((({ double t71265 = (a2_38004 - num(get(t_38002, NM(103), SITE(43918)))); (t71265 / num(get(K2_38006, NM(136), SITE(43919)))); }) - 0.5));
for (; less(({ Value t71267 = get(t_38002, NM(103), SITE(43920)); add(t71267, Value(({ double t71266 = (n3_38282 + 0.5); (t71266 * num(get(K2_38006, NM(136), SITE(43921)))); }))); }), Value((b_38005 - 0.8)), 0); (n3_38282 = (n3_38282 + 1.0))) {
{
Value s2_38283 = ({ Value t71269 = get(t_38002, NM(103), SITE(43922)); add(t71269, Value(({ double t71268 = (n3_38282 + 0.5); (t71268 * num(get(K2_38006, NM(136), SITE(43923)))); }))); });
if (less(s2_38283, Value(a2_38004), 0)) {
continue;
}
for (Walk t71270(listed({Value((-1.0)), Value(1.0)})); t71270.next();) { Value e_38284 = t71270.now();
if (f4423(e_38284, s2_38283, list5_38016)) {
{
(void)({ double t71273 = (num(s2_38283) - 0.34); Value t71274 = add(s2_38283, Value(0.34)); Value t71275 = ({ const Value t71271[] = {G.GREEN7_4364, Value(0.8)}; call(G.dim9_4362, undefined, t71271, uint32_t(2)); }); f4403(e_38284, Value(t71273), t71274, Value(1.02), Value(1.36), 0.04, 0.04, t71275, ({ const Value t71272[] = {G.GREEN7_4364, Value(0.8)}; call(G.dim9_4362, undefined, t71272, uint32_t(2)); }), 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
(void)({ double t71278 = (num(s2_38283) - 0.24); Value t71279 = add(s2_38283, Value(0.02)); Value t71280 = ({ const Value t71276[] = {G.WHITE27_4365, Value(0.7)}; call(G.dim9_4362, undefined, t71276, uint32_t(2)); }); f4403(e_38284, Value(t71278), t71279, Value(1.1), Value(1.28), 0.05, 0.05, t71280, ({ const Value t71277[] = {G.WHITE27_4365, Value(0.7)}; call(G.dim9_4362, undefined, t71277, uint32_t(2)); }), 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
(void)({ Value t71283 = add(s2_38283, Value(0.1)); Value t71284 = add(s2_38283, Value(0.26)); Value t71285 = ({ const Value t71281[] = {G.WHITE27_4365, Value(0.7)}; call(G.dim9_4362, undefined, t71281, uint32_t(2)); }); f4403(e_38284, t71283, t71284, Value(1.16), Value(1.22), 0.05, 0.05, t71285, ({ const Value t71282[] = {G.WHITE27_4365, Value(0.7)}; call(G.dim9_4362, undefined, t71282, uint32_t(2)); }), 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
}
}
}
}
} }
}

for (Walk t71286(list5_38016); t71286.next();) { Value q2_38317 = t71286.now();
{
if ((((less(get(q2_38317, NM(481), SITE(43924)), Value(a2_38004), 0) || less(get(q2_38317, NM(481), SITE(43925)), Value(b_38005), 3)) || ({ double t71287 = (num(get(q2_38317, NM(481), SITE(43926))) - 2.0); less(Value(t71287), get(t_38002, NM(103), SITE(43927)), 0); })) || ({ Value t71288 = add(get(q2_38317, NM(481), SITE(43928)), Value(2.0)); less(t71288, get(t_38002, NM(101), SITE(43929)), 1); }))) {
continue;
}
Value e_38318 = get(q2_38317, NM(271), SITE(43930)); Value N9_38319 = ({ const Value t71289[] = {q2_38317}; call(G.niche_1541, undefined, t71289, uint32_t(1)); }); Value p_38320 = f4393(get(q2_38317, NM(481), SITE(43931)), C7_38007, sc_37999, out10_38001);
if (truthy(N9_38319)) {
{
double x02_38321 = ({ Value t71290 = get(q2_38317, NM(481), SITE(43932)); (num(t71290) - num(get(N9_38319, NM(295), SITE(43933)))); }); Value x12_38322 = ({ Value t71291 = get(q2_38317, NM(481), SITE(43934)); add(t71291, get(N9_38319, NM(295), SITE(43935))); }); double D11_38323 = (-num(get(N9_38319, NM(64), SITE(43936)))); bool green5_38324 = equal(get(q2_38317, NM(603), SITE(43937)), TX(632)); Value back6_38325 = (green5_38324 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__38326 = ({ const Value t71292[] = {back6_38325, Value(0.7)}; call(G.dim9_4362, undefined, t71292, uint32_t(2)); }); Value p0_38327 = f4393(Value(x02_38321), C7_38007, sc_37999, out10_38001); Value p1_38328 = f4393(x12_38322, C7_38007, sc_37999, out10_38001);
(void)f4403(e_38318, Value(x02_38321), x12_38322, Value(0.0), get(N9_38319, NM(227), SITE(43938)), D11_38323, D11_38323, back6_38325, back6_38325, 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006);
(void)({ Value t71295 = get(N9_38319, NM(227), SITE(43939)); Value t71296 = get(N9_38319, NM(227), SITE(43940)); Value t71297 = ({ const Value t71293[] = {back6_38325, Value(1.12)}; call(G.dim9_4362, undefined, t71293, uint32_t(2)); }); f4403(e_38318, Value(x02_38321), x12_38322, t71295, t71296, D11_38323, 0.0, t71297, ({ const Value t71294[] = {back6_38325, Value(1.12)}; call(G.dim9_4362, undefined, t71294, uint32_t(2)); }), 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
(void)({ Value t71300 = ({ const Value t71298[] = {back6_38325, Value(0.45)}; call(G.dim9_4362, undefined, t71298, uint32_t(2)); }); f4403(e_38318, Value(x02_38321), x12_38322, Value(0.17), Value(0.17), 0.0, D11_38323, t71300, ({ const Value t71299[] = {back6_38325, Value(0.45)}; call(G.dim9_4362, undefined, t71299, uint32_t(2)); }), 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
for (Walk t71301(listed({listed({p0_38327, Value(0.62)}), listed({p1_38328, Value(0.84)})})); t71301.next();) { const Value t71302 = listOf(t71301.now()); Value f3_38330 = element(t71302, 0.0); Value k_38331 = element(t71302, 1.0);
(void)({ const Value t71303 = L5_38000; ({ const Value t71304[] = {f4394(f3_38330, f4395(f3_38330, e_38318), Value(0.0), out10_38001), f4394(f3_38330, ({ Value t71305 = f4395(f3_38330, e_38318); add(t71305, Value((num(e_38318) * num(get(N9_38319, NM(64), SITE(43941)))))); }), Value(0.0), out10_38001), ({ Value t71307 = ({ Value t71306 = f4395(f3_38330, e_38318); add(t71306, Value((num(e_38318) * num(get(N9_38319, NM(64), SITE(43942)))))); }); f4394(f3_38330, t71307, get(N9_38319, NM(227), SITE(43943)), out10_38001); }), ({ Value t71308 = f4395(f3_38330, e_38318); f4394(f3_38330, t71308, get(N9_38319, NM(227), SITE(43944)), out10_38001); }), ({ const Value t71309[] = {side__38326, Value((num(k_38331) / 0.7))}; call(G.dim9_4362, undefined, t71309, uint32_t(2)); }), Value(2.0)}; invoke(t71303, NM(767), SITE(43945), t71304, uint32_t(6)); }); });
}
Value rim4_38329 = (green5_38324 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4403(e_38318, Value((x02_38321 - 0.1)), Value(x02_38321), Value(0.17), add(get(N9_38319, NM(227), SITE(43946)), Value(0.1)), 0.04, 0.04, rim4_38329, rim4_38329, 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006);
(void)({ Value t71310 = add(x12_38322, Value(0.1)); f4403(e_38318, x12_38322, t71310, Value(0.17), add(get(N9_38319, NM(227), SITE(43947)), Value(0.1)), 0.04, 0.04, rim4_38329, rim4_38329, 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
(void)({ Value t71311 = add(x12_38322, Value(0.1)); Value t71312 = get(N9_38319, NM(227), SITE(43948)); f4403(e_38318, Value((x02_38321 - 0.1)), t71311, t71312, add(get(N9_38319, NM(227), SITE(43949)), Value(0.1)), 0.04, 0.04, rim4_38329, rim4_38329, 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
if (green5_38324) {
{
(void)({ double t71313 = (num(get(q2_38317, NM(481), SITE(43950))) - 0.62); Value t71314 = add(get(q2_38317, NM(481), SITE(43951)), Value(0.62)); Value t71315 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4403(e_38318, Value(t71313), t71314, Value(0.17), Value(2.2), (D11_38323 + 0.04), (D11_38323 + 0.04), t71315, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
(void)({ double t71316 = (num(get(q2_38317, NM(481), SITE(43952))) - 0.52); Value t71317 = add(get(q2_38317, NM(481), SITE(43953)), Value(0.52)); Value t71318 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4403(e_38318, Value(t71316), t71317, Value(0.2), Value(2.1), (D11_38323 + 0.06), (D11_38323 + 0.06), t71318, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
(void)({ double t71319 = (num(get(q2_38317, NM(481), SITE(43954))) - 0.4); Value t71320 = add(get(q2_38317, NM(481), SITE(43955)), Value(0.4)); Value t71321 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4403(e_38318, Value(t71319), t71320, Value(1.02), Value(1.1), (D11_38323 + 0.1), (D11_38323 + 0.1), t71321, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
}
} else {
{
(void)({ double t71322 = (num(get(q2_38317, NM(481), SITE(43956))) - 0.95); double t71323 = (num(get(q2_38317, NM(481), SITE(43957))) - 0.05); Value t71324 = get(K2_38006, NM(1582), SITE(43958)); f4403(e_38318, Value(t71322), Value(t71323), Value(0.9), Value(1.95), (D11_38323 + 0.16), (D11_38323 + 0.16), t71324, get(K2_38006, NM(1582), SITE(43959)), 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
(void)({ double t71325 = (num(get(q2_38317, NM(481), SITE(43960))) - 0.72); double t71326 = (num(get(q2_38317, NM(481), SITE(43961))) - 0.28); Value t71327 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4403(e_38318, Value(t71325), Value(t71326), Value(1.25), Value(1.72), (D11_38323 + 0.18), (D11_38323 + 0.18), t71327, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
for (Walk t71328(listed({Value(0.35), Value(0.75)})); t71328.next();) { Value o_38332 = t71328.now();
(void)({ double t71329 = (num(add(get(q2_38317, NM(481), SITE(43962)), o_38332)) - 0.1); Value t71330 = add(add(get(q2_38317, NM(481), SITE(43963)), o_38332), Value(0.1)); Value t71331 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4403(e_38318, Value(t71329), t71330, Value(0.55), Value(1.2), (D11_38323 + 0.16), (D11_38323 + 0.16), t71331, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
}
}
}
(void)({ Value t71332 = (green5_38324 ? get(K2_38006, NM(626), SITE(43964)) : get(K2_38006, NM(1583), SITE(43965))); Value t71333 = (green5_38324 ? G.GREEN7_4364 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4425(q2_38317, 2.66, (green5_38324 ? 0.62 : 0.5), t71332, t71333, G.WHITE27_4365, L5_38000, C7_38007, sc_37999, out10_38001); });
(void)({ const Value t71334 = get(out10_38001, NM(197), SITE(43966)); ({ const Value t71335[] = {made(SHAPE(678), {f4394(p_38320, Value(({ Value t71336 = f4395(p_38320, e_38318); (num(t71336) - (num(e_38318) * 0.35)); })), Value(2.5), out10_38001), Value((green5_38324 ? 2.4 : 1.9)), (green5_38324 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t71334, NM(2), SITE(43967), t71335, uint32_t(1)); }); });
}
} else {
{
(void)({ double t71337 = (num(get(q2_38317, NM(481), SITE(43968))) - 0.5); Value t71338 = add(get(q2_38317, NM(481), SITE(43969)), Value(0.5)); Value t71339 = f4396(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_38011); f4403(e_38318, Value(t71337), t71338, Value(0.75), Value(1.75), 0.14, 0.14, t71339, f4396(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_38011), MISSING, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
(void)({ double t71340 = (num(get(q2_38317, NM(481), SITE(43970))) - 0.4); Value t71341 = add(get(q2_38317, NM(481), SITE(43971)), Value(0.4)); Value t71342 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4403(e_38318, Value(t71340), t71341, Value(1.22), Value(1.32), 0.16, 0.16, t71342, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
for (Walk t71343(listed({f4393(Value((num(get(q2_38317, NM(481), SITE(43972))) - 0.5)), C7_38007, sc_37999, out10_38001), f4393(add(get(q2_38317, NM(481), SITE(43973)), Value(0.5)), C7_38007, sc_37999, out10_38001)})); t71343.next();) { Value f3_38333 = t71343.now();
(void)({ const Value t71344 = L5_38000; ({ const Value t71345[] = {f4394(f3_38333, f4395(f3_38333, e_38318), Value(0.75), out10_38001), f4394(f3_38333, Value(({ Value t71346 = f4395(f3_38333, e_38318); (num(t71346) - (num(e_38318) * 0.14)); })), Value(0.75), out10_38001), f4394(f3_38333, Value(({ Value t71347 = f4395(f3_38333, e_38318); (num(t71347) - (num(e_38318) * 0.14)); })), Value(1.75), out10_38001), f4394(f3_38333, f4395(f3_38333, e_38318), Value(1.75), out10_38001), f4396(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_38011), Value(18.0)}; invoke(t71344, NM(767), SITE(43974), t71345, uint32_t(6)); }); });
}
if (truthy(get(K2_38006, NM(133), SITE(43975)))) {
{
(void)({ double t71348 = (num(get(q2_38317, NM(481), SITE(43976))) - 0.09); Value t71349 = add(get(q2_38317, NM(481), SITE(43977)), Value(0.09)); Value t71350 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4403(e_38318, Value(t71348), t71349, Value(1.86), Value(2.04), 0.2, 0.2, t71350, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L5_38000, C7_38007, sc_37999, out10_38001, t_38002, K2_38006); });
Value f3_38334 = f4393(Value((num(get(q2_38317, NM(481), SITE(43978))) - 0.1)), C7_38007, sc_37999, out10_38001); double o_38335 = ({ Value t71351 = f4395(f3_38334, e_38318); (num(t71351) - (num(e_38318) * 0.12)); });
(void)({ const Value t71352 = L5_38000; ({ const Value t71353[] = {f4394(f3_38334, Value((o_38335 - 0.09)), Value(1.86), out10_38001), f4394(f3_38334, Value((o_38335 + 0.09)), Value(1.86), out10_38001), f4394(f3_38334, Value((o_38335 + 0.09)), Value(2.04), out10_38001), f4394(f3_38334, Value((o_38335 - 0.09)), Value(2.04), out10_38001), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t71352, NM(767), SITE(43979), t71353, uint32_t(6)); }); });
(void)({ const Value t71354 = get(out10_38001, NM(197), SITE(43980)); ({ const Value t71355[] = {made(SHAPE(678), {f4394(p_38320, Value(({ Value t71356 = f4395(p_38320, e_38318); (num(t71356) - (num(e_38318) * 0.22)); })), Value(1.95), out10_38001), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t71354, NM(2), SITE(43981), t71355, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K2_38006, NM(54), SITE(43982)))) {
{ double n3_38336 = std::ceil((({ double t71358 = (a2_38004 - num(get(t_38002, NM(103), SITE(43983)))); (t71358 / num(get(K2_38006, NM(54), SITE(43984)))); }) - 0.5));
for (; less(add(({ Value t71360 = get(t_38002, NM(103), SITE(43985)); add(t71360, Value(({ double t71359 = (n3_38336 + 0.5); (t71359 * num(get(K2_38006, NM(54), SITE(43986)))); }))); }), Value(4.0)), Value(b_38005), 0); (n3_38336 = (n3_38336 + 1.0))) {
{
Value s2_38337 = ({ Value t71362 = get(t_38002, NM(103), SITE(43987)); add(t71362, Value(({ double t71361 = (n3_38336 + 0.5); (t71361 * num(get(K2_38006, NM(54), SITE(43988)))); }))); });
if ((less(s2_38337, Value(a2_38004), 0) || ({ Value t71363 = add(s2_38337, Value(40.0)); less(t71363, get(t_38002, NM(101), SITE(43989)), 1); }))) {
continue;
}
Value p_38338 = f4393(s2_38337, C7_38007, sc_37999, out10_38001); Value q2_38339 = f4393(add(s2_38337, Value(3.8)), C7_38007, sc_37999, out10_38001); double y_38340 = 4.88; double R6_38341 = 0.44; double E2_38342 = 14.0;
for (Walk t71364((truthy(get(K2_38006, NM(34), SITE(43990))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t71364.next();) { Value r4_38348 = t71364.now();
{
Value o_38349 = add(Value(f4421(p_38338)), r4_38348); Value o1_38350 = add(Value(f4421(q2_38339)), r4_38348);
{ double i_38351 = 0.0;
for (; (i_38351 < E2_38342); (i_38351 = (i_38351 + 1.0))) {
{
double up6_38352 = (0.5 + (0.5 * (-std::sin(((((i_38351 + 0.5) / E2_38342) * 2.0) * M_PI))))); Value c2_38353 = f4396(({ const Value t71366[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_38352)))}; call(G.dim9_4362, undefined, t71366, uint32_t(2)); }), tint4_38011);
(void)({ const Value t71367 = L5_38000; ({ const Value t71368[] = {f4428(p_38338, o_38349, i_38351, R6_38341, E2_38342, y_38340, out10_38001), f4428(q2_38339, o1_38350, i_38351, R6_38341, E2_38342, y_38340, out10_38001), f4428(q2_38339, o1_38350, (i_38351 + 1.0), R6_38341, E2_38342, y_38340, out10_38001), f4428(p_38338, o_38349, (i_38351 + 1.0), R6_38341, E2_38342, y_38340, out10_38001), c2_38353, Value(18.0)}; invoke(t71367, NM(767), SITE(43991), t71368, uint32_t(6)); }); });
for (Walk t71369(listed({listed({p_38338, o_38349}), listed({q2_38339, o1_38350})})); t71369.next();) { const Value t71370 = listOf(t71369.now()); Value f3_38354 = element(t71370, 0.0); Value x_38355 = element(t71370, 1.0);
{
(void)({ const Value t71371 = L5_38000; ({ const Value t71372[] = {f4428(f3_38354, x_38355, i_38351, R6_38341, E2_38342, y_38340, out10_38001), f4428(f3_38354, x_38355, (i_38351 + 1.0), R6_38341, E2_38342, y_38340, out10_38001), f4428(f3_38354, x_38355, (i_38351 + 1.0), (R6_38341 * 0.8), E2_38342, y_38340, out10_38001), f4428(f3_38354, x_38355, i_38351, (R6_38341 * 0.8), E2_38342, y_38340, out10_38001), f4396(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_38011), Value(18.0)}; invoke(t71371, NM(767), SITE(43992), t71372, uint32_t(6)); }); });
(void)({ const Value t71373 = L5_38000; ({ const Value t71374[] = {f4428(f3_38354, x_38355, i_38351, (R6_38341 * 0.8), E2_38342, y_38340, out10_38001), f4428(f3_38354, x_38355, (i_38351 + 1.0), (R6_38341 * 0.8), E2_38342, y_38340, out10_38001), f4394(f3_38354, x_38355, Value(y_38340), out10_38001), f4394(f3_38354, x_38355, Value(y_38340), out10_38001), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t71373, NM(767), SITE(43993), t71374, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// age2 132321
double f4399(double s2_38051, Value t_38002, Value K2_38006) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t71389[] = {Value(double(i32(num(get(t_38002, NM(103), SITE(44008)))) | i32(0.0))), Value(1242.0), Value(f4398(s2_38051, t_38002, K2_38006))}; call(G.hash_268, undefined, t71389, uint32_t(3)); }))));
}
// wx 132329
double f4402(Value s2_38059, Value t_38002, Value K2_38006) { 
return ({ double t71391 = Jmod((num(s2_38059) - num(get(t_38002, NM(103), SITE(44009)))), 3600.0); (t71391 + (truthy(get(K2_38006, NM(92), SITE(44010))) ? 10000.0 : 1.0)); });
}
// function 137522
Value w4584(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39583 = c.fn->held_()[0];  Value s2_39595 = c[0]; 
return Value((((({ Value t73547 = ({ const Value t73546[] = {get(q2_39583, NM(321), SITE(45235)), get(q2_39583, NM(322), SITE(45236)), Value((num(get(s2_39595, NM(321), SITE(45237))) - 0.3)), add(get(s2_39595, NM(322), SITE(45238)), Value(0.3))}; call(G.cross4_4518, undefined, t73546, uint32_t(4)); }); less(t73547, Value((0.55 * num(get(q2_39583, NM(4), SITE(45239))))), 1); }) && ({ Value t73548 = get(q2_39583, NM(368), SITE(45240)); less(t73548, add((truthy(get(s2_39595, NM(491), SITE(45244))) ? get(get(s2_39595, NM(491), SITE(45241)), NM(369), SITE(45242)) : get(s2_39595, NM(369), SITE(45243))), Value(0.45)), 0); })) && ({ Value t73549 = get(q2_39583, NM(368), SITE(45245)); less(t73549, Value((num(get(s2_39595, NM(368), SITE(45246))) - 0.3)), 1); })) && !truthy(get(s2_39595, NM(136), SITE(45247)))));
}
// function 138004
Value w4643(const Call& c) { (void)c;   const Value z_39846 = c.fn->held_()[0]; const double ha_39857 = num(c.fn->held_()[1]); const double hb_39858 = num(c.fn->held_()[2]); const Value a2_39855 = c.fn->held_()[3]; const Value b_39856 = c.fn->held_()[4];  Value v_39868 = c[0]; 
return listed({element(v_39868, 0.0), element(v_39868, 1.0), Value((num(z_39846) - num(f4642(element(v_39868, 0.0), ha_39857, hb_39858, a2_39855, b_39856))))});
}
// function 138052
Value w4659(const Call& c) { (void)c;   const double g_39946 = num(c.fn->held_()[0]);  Value q2_39947 = c[0]; 
return Value((num(q2_39947) / g_39946));
}
// function 138154
Value w4678(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_39763 = c.fn->held_()[0]; const Value s2_39773 = c.fn->held_()[1]; const Value c0_39757 = c.fn->held_()[2]; const Value c1_39758 = c.fn->held_()[3]; const Value b0_40052 = c.fn->held_()[4]; const Value b1_40053 = c.fn->held_()[5]; const Value card5_39752 = c.fn->held_()[6]; const double W9_39761 = num(c.fn->held_()[7]); const double T6_39762 = num(c.fn->held_()[8]);  Value a2_40058 = c[0]; Value y_40059 = c[1]; Value b_40060 = c[2]; 
return f4628(({ const Value t74356[] = {Value(Jmax(num(get(s2_39773, NM(321), SITE(46009))), num(c0_39757))), Value(Jmin(num(get(s2_39773, NM(322), SITE(46010))), num(c1_39758))), Value(({ double t74357 = (num(b_40060) - num(b0_40052)); (t74357 / (num(b1_40053) - num(b0_40052))); }))}; call(G.mix3_265, undefined, t74356, uint32_t(3)); }), y_40059, card5_39752, W9_39761, T6_39762);
}
// function 140282
Value w4885(const Call& c) { (void)c;   const Value H7_41349 = c.fn->held_()[0]; const double o0_41351 = num(c.fn->held_()[1]); const Value A3_41345 = c.fn->held_()[2]; const Value m3_41347 = c.fn->held_()[3]; const Value e_41350 = c.fn->held_()[4];  Value q2_41357 = c[0]; Value i_41358 = c[1]; 
(void)({ const Value t76691 = H7_41349; ({ Arr* t76692 = array(3); spread(t76692, ({ const Value t76693 = q2_41357; ({ const Value t76694[] = {Value(function(w4886, "", 1, {i_41358, Value(o0_41351), A3_41345, m3_41347, e_41350}, 2))}; invoke(t76693, NM(16), SITE(47684), t76694, uint32_t(1)); }); })); t76692->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76692->push(Value(3.0)); const Value t76692r = invoke(t76691, NM(767), SITE(47685), t76692->a, uint32_t(t76692->n)); keep(t76692); t76692r; }); });
(void)({ const Value t76695 = H7_41349; ({ Arr* t76696 = array(3); spread(t76696, ({ const Value t76697 = q2_41357; ({ const Value t76698[] = {Value(function(w4887, "", 1, {Value(o0_41351), i_41358, A3_41345, m3_41347, e_41350}, 2))}; invoke(t76697, NM(16), SITE(47686), t76698, uint32_t(1)); }); })); t76696->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76696->push(Value(3.0)); const Value t76696r = invoke(t76695, NM(767), SITE(47687), t76696->a, uint32_t(t76696->n)); keep(t76696); t76696r; }); });
return undefined;
}
// fit5 140539
bool f4920(double y_41590) { 
return ((y_41590 > (-1.1)) && (y_41590 < 1.5));
}
// spot7 140668
Value f4937(double i_41699, Value w_41690, double gap3_41696, Value pole3_41695, Value sc_41686, Value land3_41691, double z_41697, Value out10_41689) { Globals& G = *now_; 
double X_41700 = ((i_41699 + (0.15 * num(({ const Value t77234[] = {get(w_41690, NM(516), SITE(48058)), Value(640.0), Value(i_41699)}; call(G.hash_268, undefined, t77234, uint32_t(3)); })))) * gap3_41696); Value q2_41701 = ({ const Value t77235 = w_41690; ({ const Value t77236[] = {Value(X_41700)}; invoke(t77235, NM(156), SITE(48059), t77236, uint32_t(1)); }); });
if ((!truthy(q2_41701) || !equal(get(q2_41701, NM(700), SITE(48060)), pole3_41695))) {
return null;
}
Value R6_41702 = ({ const Value t77240 = ({ Value t77239 = get(get(sc_41686, NM(104), SITE(48061)), NM(619), SITE(48062)); element(t77239, get(({ const Value t77237 = w_41690; ({ const Value t77238[] = {Value(X_41700), Value(12.0)}; invoke(t77237, NM(81), SITE(48063), t77238, uint32_t(2)); }); }), NM(623), SITE(48064))); }); truthy(t77240) ? t77240 : Value(object()); }); Value h4_41703 = ({ const Value t77241 = land3_41691; ({ const Value t77242[] = {Value(X_41700), Value(z_41697)}; invoke(t77241, NM(81), SITE(48065), t77242, uint32_t(2)); }); });
if (truthy(({ const Value t77255 = ({ const Value t77250 = get(({ const Value t77243 = w_41690; ({ const Value t77244[] = {Value(X_41700), Value(12.0)}; invoke(t77243, NM(81), SITE(48066), t77244, uint32_t(2)); }); }), NM(695), SITE(48067)); truthy(t77250) ? t77250 : ({ Value t77246; t77246 = ({ const Value t77247 = get(land3_41691, NM(561), SITE(48068)); const Value t77248 = get(t77247, NM(729), SITE(48069)); if (t77248.none()) goto L77245; ({ const Value t77249[] = {Value(X_41700), Value(z_41697)}; call(t77248, t77247, t77249, uint32_t(2)); }); }); L77245: t77246; }); }); truthy(t77255) ? t77255 : Value(!less(h4_41703, (truthy(get(R6_41702, NM(699), SITE(48075))) ? Value((Jmax(0.0, num(({ const Value t77254 = ({ Value t77252; t77252 = ({ const Value t77253 = get(R6_41702, NM(676), SITE(48070)); if (t77253.none()) goto L77251; get(t77253, NM(677), SITE(48071)); }); L77251: t77252; }); truthy(t77254) ? t77254 : Value(0.0); }))) + 0.5)) : (truthy(get(R6_41702, NM(676), SITE(48074))) ? add(get(get(R6_41702, NM(676), SITE(48072)), NM(677), SITE(48073)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_41704 = ({ const Value t77256 = sc_41686; ({ const Value t77257[] = {Value(X_41700), out10_41689}; invoke(t77256, NM(178), SITE(48076), t77257, uint32_t(2)); }); }); double o_41705 = (30.0 - z_41697);
return made(SHAPE(730), {Value(X_41700), p_41704, Value(o_41705), ({ const Value t77258 = sc_41686; ({ const Value t77259[] = {p_41704, Value((-1.0)), Value((-o_41705)), Value(X_41700)}; invoke(t77258, NM(775), SITE(48077), t77259, uint32_t(4)); }); })});
}
// e 140958
Value w4991(const Call& c) { Globals& G = *now_; (void)c;   const Value p_42046 = c.fn->held_()[0]; const Value side8_42045 = c.fn->held_()[1]; const double o_42047 = num(c.fn->held_()[2]); const Value out10_41997 = c.fn->held_()[3];  Value h4_42048 = c[0]; 
Value b_42049 = ({ const Value t77718[] = {p_42046, Value((num(side8_42045) * o_42047))}; call(G.lay3_4171, undefined, t77718, uint32_t(2)); });
return listed({({ Value t77719 = get(p_42046, NM(7), SITE(48333)); add(t77719, element(b_42049, 0.0)); }), Value((num(h4_42048) - num(get(out10_41997, NM(8), SITE(48334))))), ({ Value t77720 = get(p_42046, NM(522), SITE(48335)); add(t77720, element(b_42049, 1.0)); })});
}
// r4 141001
Value f5001(double e_42124, Value sd_42001, Value n3_42118, double j_42120) { Globals& G = *now_; 
return ({ const Value t77746[] = {sd_42001, Value(((1700.0 + e_42124) + (num(n3_42118) * 11.0))), Value(j_42120)}; call(G.hash_268, undefined, t77746, uint32_t(3)); });
}
// trim 141081
Value f5004(Value v_42140, double i_42141, Value half6_42142, Value tall2_42143) { 
if ((({ Value t77752 = element(v_42140, (i_42141 + 4.0)); !equal(t77752, element(v_42140, (i_42141 + 9.0))); }) || ({ Value t77753 = element(v_42140, (i_42141 + 8.0)); !equal(t77753, element(v_42140, (i_42141 + 13.0))); }))) {
return undefined;
}
Value A3_42144 = ({ const Value t77754 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77755[] = {Value(function(w5005, "", 1, {v_42140, Value(i_42141)}, 2))}; invoke(t77754, NM(16), SITE(48349), t77755, uint32_t(1)); }); }); Value R6_42145 = ({ const Value t77756 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77757[] = {Value(function(w5006, "", 1, {v_42140, Value(i_42141)}, 2))}; invoke(t77756, NM(16), SITE(48350), t77757, uint32_t(1)); }); }); Value U2_42146 = ({ const Value t77758 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77759[] = {Value(function(w5007, "", 1, {v_42140, Value(i_42141)}, 2))}; invoke(t77758, NM(16), SITE(48351), t77759, uint32_t(1)); }); }); double a2_42147 = Jmax(0.0, (0.5 - (num(half6_42142) / 0.984))); double b_42148 = Jmin(1.0, (num(tall2_42143) / 0.984));
{ double e_42152 = i_42141;
for (; (e_42152 < (i_42141 + 30.0)); (void)(e_42152 = (e_42152 + 5.0))) {
{
double r4_42153 = (({ Value t77761 = element(v_42140, (e_42152 + 3.0)); equal(t77761, element(A3_42144, 3.0)); }) ? a2_42147 : (1.0 - a2_42147)); double t_42154 = (({ Value t77762 = element(v_42140, (e_42152 + 4.0)); equal(t77762, element(A3_42144, 4.0)); }) ? 0.0 : b_42148);
{ double k_42155 = 0.0;
for (; (k_42155 < 5.0); (k_42155 = (k_42155 + 1.0))) {
(void)({ double t77768 = ({ double t77766 = e_42152; (t77766 + k_42155); }); ({ const Value t77767 = ({ Value t77765 = ({ Value t77764 = element(A3_42144, k_42155); add(t77764, Value((num(element(R6_42145, k_42155)) * r4_42153))); }); add(t77765, Value((num(element(U2_42146, k_42155)) * t_42154))); }); put(v_42140, Value(t77768), t77767); t77767; }); });
} }
}
} }
return undefined;
}
// bare6 144636
Value f5103(Value z_42667, Value Ol_42578, Value len3_42570) { Globals& G = *now_; 
return element(({ const Value t79311 = Ol_42578; ({ const Value t79312[] = {({ const Value t79313[] = {z_42667, Value(1.0), Value((num(len3_42570) - 1.0))}; call(G.clamp4_264, undefined, t79313, uint32_t(3)); })}; invoke(t79311, NM(81), SITE(49279), t79312, uint32_t(1)); }); }), 0.0);
}
// function 144935
Value w5168(const Call& c) { (void)c;     Value p_43011 = c[0]; 
return element(get(p_43011, NM(124), SITE(49456)), 1.0);
}
// function 145061
Value w5203(const Call& c) { Globals& G = *now_; (void)c;   const Value l_43168 = c.fn->held_()[0]; const double X_43165 = num(c.fn->held_()[1]); const Value w0_43166 = c.fn->held_()[2]; const Value p_43163 = c.fn->held_()[3]; const Value w1_43167 = c.fn->held_()[4];  const Value t79778 = listOf(c[0]); Value z_43187 = element(t79778, 0.0); Value t_43188 = element(t79778, 1.0); Value i_43189 = c[1]; 
Value u_43190 = element(l_43168, Jmax(0.0, (num(i_43189) - 1.0))); Value v_43191 = element(l_43168, ({ double t79779 = (num(lengthOf(l_43168, SITE(49499))) - 1.0); Jmin(t79779, num(add(i_43189, Value(1.0)))); })); double k_43192 = ({ double t79782 = ({ Value t79780 = element(v_43191, 1.0); (num(t79780) - num(element(u_43190, 1.0))); }); (t79782 / Jmax(0.1, ({ Value t79781 = element(v_43191, 0.0); (num(t79781) - num(element(u_43190, 0.0))); }))); }); Value o_43193 = listed({listed({listed({add(Value(X_43165), w0_43166), get(p_43163, NM(8), SITE(49500)), z_43187}), ({ const Value t79783[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_4766, undefined, t79783, uint32_t(1)); })})});
{ double e_43194 = 0.0;
for (; (e_43194 <= 6.0); (e_43194 = (e_43194 + 1.0))) {
{
double A3_43195 = (((e_43194 / 6.0) * M_PI) / 2.0);
(void)({ const Value t79785 = o_43193; ({ const Value t79786[] = {listed({listed({Value(({ double t79788 = ({ Value t79787 = add(Value(X_43165), w1_43167); (num(t79787) - num(get(p_43163, NM(61), SITE(49501)))); }); (t79788 + (num(get(p_43163, NM(61), SITE(49502))) * std::cos(A3_43195))); })), Value(({ double t79790 = ({ double t79789 = (num(t_43188) - 1.0); (t79789 - num(get(p_43163, NM(61), SITE(49503)))); }); (t79790 + (num(get(p_43163, NM(61), SITE(49504))) * std::sin(A3_43195))); })), z_43187}), ({ const Value t79791[] = {listed({Value(std::cos(A3_43195)), Value(std::sin(A3_43195)), Value(((-k_43192) * std::sin(A3_43195)))})}; call(G.norm2_4766, undefined, t79791, uint32_t(1)); })})}; invoke(t79785, NM(2), SITE(49505), t79786, uint32_t(1)); }); });
}
} }
(void)({ const Value t79792 = o_43193; ({ const Value t79793[] = {listed({listed({Value((X_43165 + ((num(w1_43167) - num(get(p_43163, NM(61), SITE(49506)))) * 0.5))), Value((num(t_43188) - 0.25)), z_43187}), ({ const Value t79794[] = {listed({Value(0.05), Value(1.0), Value((-k_43192))})}; call(G.norm2_4766, undefined, t79794, uint32_t(1)); })}), listed({listed({Value(X_43165), t_43188, z_43187}), ({ const Value t79795[] = {listed({Value(0.0), Value(1.0), Value((-k_43192))})}; call(G.norm2_4766, undefined, t79795, uint32_t(1)); })})}; invoke(t79792, NM(2), SITE(49507), t79793, uint32_t(2)); }); });
{ double e_43196 = (num(lengthOf(o_43193, SITE(49508))) - 2.0);
for (; (e_43196 >= 0.0); (e_43196 = (e_43196 - 1.0))) {
(void)({ const Value t79797 = o_43193; ({ const Value t79798[] = {listed({listed({Value(((2.0 * X_43165) - num(element(element(element(o_43193, e_43196), 0.0), 0.0)))), element(element(element(o_43193, e_43196), 0.0), 1.0), z_43187}), listed({Value((-num(element(element(element(o_43193, e_43196), 1.0), 0.0)))), element(element(element(o_43193, e_43196), 1.0), 1.0), element(element(element(o_43193, e_43196), 1.0), 2.0)})})}; invoke(t79797, NM(2), SITE(49509), t79798, uint32_t(1)); }); });
} }
return o_43193;
}
// quad2 145229
Value f5228(Value l2_43417, Value uv_43418, double k_43419, Value m4_43420, Value out__42847, Value put7_42612, Value V5_42611, Value len3_42570) { 
for (Walk t79850((truthy(({ const Value t79851[] = {element(l2_43417, 0.0), element(l2_43417, 1.0), element(l2_43417, 2.0), element(m4_43420, 0.0)}; call(out__42847, undefined, t79851, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79850.next();) { Value i_43421 = t79850.now();
(void)({ Value t79852 = element(l2_43417, i_43421); Value t79853 = (truthy(uv_43418) ? element(uv_43418, i_43421) : listed({Value(0.0), Value(0.0)})); f5119(t79852, t79853, Value(k_43419), Value(0.0), element(m4_43420, i_43421), V5_42611, len3_42570); });
}
return undefined;
}
// function 154875
Value w5381(const Call& c) { (void)c;   const Value x_44501 = c.fn->held_()[0]; const Value P15_44516 = c.fn->held_()[1];  Value p_44537 = c[0]; Value n3_44538 = c[1]; 
return ({ const Value t81881 = x_44501; const Value t81882 = element(t81881, (truthy(n3_44538) ? TX(257) : TX(258))); ({ Arr* t81883 = array(1); spread(t81883, ({ Arr* t81884 = array(1); spread(t81884, p_44537); const Value t81884r = call(P15_44516, undefined, t81884->a, uint32_t(t81884->n)); keep(t81884); t81884r; })); const Value t81883r = call(t81882, t81881, t81883->a, uint32_t(t81883->n)); keep(t81883); t81883r; }); });
}
// order2 156122
Value f5399(Value cars6_44649, Value by3_44650) { Globals& G = *now_; if (missing(by3_44650)) by3_44650 = TX(2863); 
Value fun_44651 = Value(function(w5400, "fun", 1, {}, 2)); Value l_44652 = ({ const Value t82128 = cars6_44649; ({ const Value t82129[] = {Value(function(w5401, "", 1, {fun_44651}, 2))}; invoke(t82128, NM(70), SITE(51073), t82129, uint32_t(1)); }); }); Value last4_44653 = made(SHAPE(794), {G.FUN_5156, ({ const Value t82132 = ({ const Value t82130 = cars6_44649; ({ const Value t82131[] = {fun_44651}; invoke(t82130, NM(70), SITE(51074), t82131, uint32_t(1)); }); }); ({ const Value t82133[] = {Value(function(w5402, "", 2, {}, 2))}; invoke(t82132, NM(78), SITE(51075), t82133, uint32_t(1)); }); })});
if (equal(by3_44650, TX(2864))) {
return ({ const Value t82136 = listed({made(SHAPE(794), {TX(2), ({ const Value t82134 = l_44652; ({ const Value t82135[] = {f5403(TX(2864))}; invoke(t82134, NM(78), SITE(51076), t82135, uint32_t(1)); }); })}), last4_44653}); ({ const Value t82137[] = {Value(function(w5405, "", 1, {}, 2))}; invoke(t82136, NM(70), SITE(51077), t82137, uint32_t(1)); }); });
}
if (equal(by3_44650, TX(2865))) {
{
Value g_44663 = Value(object());
for (Walk t82138(({ const Value t82139 = l_44652; ({ const Value t82140[] = {f5403(TX(2865))}; invoke(t82139, NM(78), SITE(51078), t82140, uint32_t(1)); }); })); t82138.next();) { Value c2_44664 = t82138.now();
(void)({ const Value t82144 = ({ const Value t82142 = g_44663; const Value t82143 = glue({Value((std::floor((num(get(c2_44664, NM(652), SITE(51079))) / 10.0)) * 10.0)), TX(295)}); Value t82141 = element(t82142, t82143); if (!truthy(t82141)) { t82141 = Value(array()); put(t82142, t82143, t82141); } t82141; }); ({ const Value t82145[] = {c2_44664}; invoke(t82144, NM(2), SITE(51080), t82145, uint32_t(1)); }); });
}
return ({ const Value t82151 = ({ Arr* t82146 = array(2); spread(t82146, ({ const Value t82149 = ({ const Value t82147 = global(NM(50), SITE(51081)); ({ const Value t82148[] = {g_44663}; invoke(t82147, NM(71), SITE(51082), t82148, uint32_t(1)); }); }); ({ const Value t82150[] = {Value(function(w5406, "", 1, {}, 2))}; invoke(t82149, NM(16), SITE(51083), t82150, uint32_t(1)); }); })); t82146->push(last4_44653); Value{t82146}; }); ({ const Value t82152[] = {Value(function(w5407, "", 1, {}, 2))}; invoke(t82151, NM(70), SITE(51084), t82152, uint32_t(1)); }); });
}
}
return ({ const Value t82158 = ({ Arr* t82153 = array(2); spread(t82153, ({ const Value t82156 = ({ const Value t82154 = G.NAMES9_5155; ({ const Value t82155[] = {Value(0.0), Value((-1.0))}; invoke(t82154, NM(74), SITE(51085), t82155, uint32_t(2)); }); }); ({ const Value t82157[] = {Value(function(w5408, "", 1, {l_44652}, 2))}; invoke(t82156, NM(16), SITE(51086), t82157, uint32_t(1)); }); })); t82153->push(last4_44653); Value{t82153}; }); ({ const Value t82159[] = {Value(function(w5410, "", 1, {}, 2))}; invoke(t82158, NM(70), SITE(51087), t82159, uint32_t(1)); }); });
}
// function 156302
Value w5417(const Call& c) { (void)c;     Value e_44718 = c[0]; 
return Value((num(get(e_44718, NM(7), SITE(51192))) - 0.02));
}
// knock 157006
Value f5444(Value a2_44888, Value b_44889, double ds_44890, double dy_44891, double ox_44892, double oy_44893, double hs_44894, Value hw_44895, Value dt_44896, Value damage_44897, Value hit3_44898) { Globals& G = *now_; 
if (truthy(({ const Value t82548 = ({ const Value t82547 = ({ const Value t82546 = get(a2_44888, NM(2039), SITE(51320)); truthy(t82546) ? t82546 : get(b_44889, NM(2039), SITE(51321)); }); !truthy(t82547) ? t82547 : Value(!truthy(get(a2_44888, NM(1077), SITE(51322)))); }); !truthy(t82548) ? t82548 : Value(!truthy(get(b_44889, NM(1077), SITE(51323)))); }))) {
{
if (({ Value t82549 = get(a2_44888, NM(2039), SITE(51324)); !equal(t82549, get(b_44889, NM(2039), SITE(51325))); })) {
(void)f5447(a2_44888, b_44889, ds_44890, dy_44891, ox_44892, oy_44893, hs_44894, hw_44895, undefined);
}
return undefined;
}
}
if (truthy(({ const Value t82550 = get(a2_44888, NM(2039), SITE(51326)); truthy(t82550) ? t82550 : get(b_44889, NM(2039), SITE(51327)); }))) {
(void)({ Value t82551 = (truthy(get(a2_44888, NM(1077), SITE(51328))) ? a2_44888 : b_44889); f5445(t82551, (truthy(get(a2_44888, NM(1077), SITE(51329))) ? b_44889 : a2_44888)); });
}
Value ma_44899 = get(a2_44888, NM(2011), SITE(51330)); Value mb_44900 = get(b_44889, NM(2011), SITE(51331)); double mu_44901 = ({ double t82552 = (num(ma_44899) * num(mb_44900)); (t82552 / num(add(ma_44899, mb_44900))); }); bool S44_44902 = f5443(a2_44888, b_44889, ds_44890, dy_44891, ox_44892, oy_44893, hs_44894, hw_44895); bool first4_44903 = !((equal(get(a2_44888, NM(2041), SITE(51332)), b_44889) && ({ double t82554 = ({ Value t82553 = G.T4_5224; (num(t82553) - num(get(a2_44888, NM(2042), SITE(51333)))); }); (t82554 < G.AGAIN_5212); })) || (equal(get(b_44889, NM(2041), SITE(51334)), a2_44888) && ({ double t82556 = ({ Value t82555 = G.T4_5224; (num(t82555) - num(get(b_44889, NM(2042), SITE(51335)))); }); (t82556 < G.AGAIN_5212); })));
(void)({ const Value t82557 = b_44889; set(a2_44888, NM(2041), t82557, SITE(51336)); t82557; });
(void)({ const Value t82558 = G.T4_5224; set(a2_44888, NM(2042), t82558, SITE(51337)); t82558; });
(void)({ const Value t82559 = a2_44888; set(b_44889, NM(2041), t82559, SITE(51338)); t82559; });
(void)({ const Value t82560 = G.T4_5224; set(b_44889, NM(2042), t82560, SITE(51339)); t82560; });
Value u_44904 = undefined; bool fresh5_44905 = false;
if (S44_44902) {
{
double d_44906 = ((ds_44890 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44904 = Value((({ Value t82561 = get(a2_44888, NM(296), SITE(51340)); (num(t82561) - num(get(b_44889, NM(296), SITE(51341)))); }) * d_44906)));
if (less(u_44904, Value(0.0), 1)) {
{
double J4_44907 = (({ double t82562 = (1.0 + (less(u_44904, Value(1.0), 1) ? G.BOUNCE2_5213 : 0.0)); (t82562 * num(u_44904)); }) * mu_44901); double da_44908 = (J4_44907 / num(ma_44899)); double db5_44909 = (J4_44907 / num(mb_44900));
(void)({ const Value t82563 = a2_44888; const Value t82565 = get(t82563, NM(296), SITE(51342)); const double t82566 = (num(t82565) - (d_44906 * da_44908)); set(t82563, NM(296), Value(t82566), SITE(51343)); t82566; });
(void)({ const Value t82567 = b_44889; const Value t82569 = get(t82567, NM(296), SITE(51344)); const Value t82570 = add(t82569, Value((d_44906 * db5_44909))); set(t82567, NM(296), t82570, SITE(51345)); t82570; });
if (({ Value t82571 = u_44904; less(t82571, Value(G.FREE2_5227), 3); })) {
{
bool p_44912 = f5441(a2_44888, b_44889, u_44904, damage_44897); bool q2_44913 = f5441(b_44889, a2_44888, u_44904, damage_44897);
(void)(fresh5_44905 = (truthy(get(a2_44888, NM(1077), SITE(51347))) ? p_44912 : (truthy(get(b_44889, NM(1077), SITE(51346))) ? q2_44913 : (p_44912 || q2_44913))));
}
}
double t_44910 = (0.12 * ({ Value t82572 = get(b_44889, NM(866), SITE(51348)); (num(t82572) - num(get(a2_44888, NM(866), SITE(51349)))); })); double off3_44911 = ({ Value t82574 = ({ const Value t82573[] = {Value((dy_44891 / num(hw_44895))), Value((-1.0)), Value(1.0)}; call(G.clamp25_5210, undefined, t82573, uint32_t(3)); }); (num(t82574) * Jmin(1.2, (num(u_44904) * 0.05))); });
(void)({ const Value t82575 = a2_44888; const Value t82577 = get(t82575, NM(866), SITE(51350)); const Value t82578 = add(t82577, Value(({ double t82579 = ((t_44910 - off3_44911) * num(mb_44900)); (t82579 / num(add(ma_44899, mb_44900))); }))); set(t82575, NM(866), t82578, SITE(51351)); t82578; });
(void)({ const Value t82580 = b_44889; const Value t82582 = get(t82580, NM(866), SITE(51352)); const Value t82583 = add(t82582, Value(({ double t82584 = ((off3_44911 - t_44910) * num(ma_44899)); (t82584 / num(add(ma_44899, mb_44900))); }))); set(t82580, NM(866), t82583, SITE(51353)); t82583; });
}
}
}
} else {
{
double d_44914 = ((dy_44891 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44904 = Value((({ Value t82585 = get(a2_44888, NM(866), SITE(51354)); (num(t82585) - num(get(b_44889, NM(866), SITE(51355)))); }) * d_44914)));
if (less(u_44904, Value(0.0), 1)) {
{
double J4_44917 = (({ double t82586 = (1.0 + (less(u_44904, Value(0.6), 1) ? 0.22 : 0.0)); (t82586 * num(u_44904)); }) * mu_44901); double da_44918 = (J4_44917 / num(ma_44899)); double db5_44919 = (J4_44917 / num(mb_44900));
(void)({ const Value t82587 = a2_44888; const Value t82589 = get(t82587, NM(866), SITE(51356)); const double t82590 = (num(t82589) - (d_44914 * da_44918)); set(t82587, NM(866), Value(t82590), SITE(51357)); t82590; });
(void)({ const Value t82591 = b_44889; const Value t82593 = get(t82591, NM(866), SITE(51358)); const Value t82594 = add(t82593, Value((d_44914 * db5_44919))); set(t82591, NM(866), t82594, SITE(51359)); t82594; });
if (({ Value t82595 = u_44904; less(t82595, Value(G.FREE2_5227), 3); })) {
{
bool p_44920 = f5441(a2_44888, b_44889, u_44904, damage_44897); bool q2_44921 = f5441(b_44889, a2_44888, u_44904, damage_44897);
(void)(fresh5_44905 = (truthy(get(a2_44888, NM(1077), SITE(51361))) ? p_44920 : (truthy(get(b_44889, NM(1077), SITE(51360))) ? q2_44921 : (p_44920 || q2_44921))));
}
}
}
}
double r4_44915 = ({ Value t82596 = get(a2_44888, NM(296), SITE(51362)); (num(t82596) - num(get(b_44889, NM(296), SITE(51363)))); }); double f3_44916 = (Jsign(r4_44915) * Jmin((std::fabs(r4_44915) * mu_44901), (({ double t82598 = G.RUB_5211; (t82598 * ({ double t82597 = Jmax(0.0, num(u_44904)); (t82597 + ((9.81 * 0.25) * num(dt_44896))); })); }) * mu_44901)));
(void)({ const Value t82599 = a2_44888; const Value t82601 = get(t82599, NM(296), SITE(51364)); const double t82602 = (num(t82601) - (f3_44916 / num(ma_44899))); set(t82599, NM(296), Value(t82602), SITE(51365)); t82602; });
(void)({ const Value t82603 = b_44889; const Value t82605 = get(t82603, NM(296), SITE(51366)); const Value t82606 = add(t82605, Value((f3_44916 / num(mb_44900)))); set(t82603, NM(296), t82606, SITE(51367)); t82606; });
if (truthy(({ const Value t82607 = damage_44897; !truthy(t82607) ? t82607 : Value((std::fabs(r4_44915) > G.FREE2_5227)); }))) {
{
double x_44922 = (((num(damage_44897) * Jmin(8.0, std::fabs(r4_44915))) * 0.12) * num(dt_44896));
(void)f5446(a2_44888, b_44889, x_44922);
(void)f5446(b_44889, a2_44888, x_44922);
}
}
}
}
if (truthy(({ const bool t82608 = (first4_44903 || fresh5_44905); !t82608 ? Value(t82608) : hit3_44898; }))) {
(void)({ const Value t82609[] = {a2_44888, b_44889, Value(Jmax(0.0, num(u_44904))), Value(!S44_44902), Value(fresh5_44905)}; call(hit3_44898, undefined, t82609, uint32_t(5)); });
}
(void)f5447(a2_44888, b_44889, ds_44890, dy_44891, ox_44892, oy_44893, hs_44894, hw_44895, Value(S44_44902));
return undefined;
}
// verdict 158795
Value f5460(Value won_45154, Value why_45155, Value margin_45156, Value who3_45157) { Globals& G = *now_; 
Value s2_45158 = ({ const Value t83095 = margin_45156; ({ const Value t83096[] = {Value(3.0)}; invoke(t83095, NM(437), SITE(51766), t83096, uint32_t(1)); }); });
if (equal(why_45155, Value(G.LINE3_5337))) {
return listed({(equal(won_45154, Value(0.0)) ? glue({TX(2880), s2_45158, TX(2838)}) : glue({who3_45157, TX(2881), s2_45158, TX(2838)})), TX(2)});
}
if (equal(why_45155, Value(G.RED20_5338))) {
return (equal(won_45154, Value(0.0)) ? listed({TX(2882), glue({TX(2883), who3_45157, TX(2884)})}) : listed({TX(2885), glue({who3_45157, TX(2886)})}));
}
if (equal(why_45155, Value(G.BOTHRED_5339))) {
return listed({(equal(won_45154, Value(0.0)) ? TX(2882) : glue({who3_45157, TX(2887)})), TX(2888)});
}
if (equal(why_45155, Value(G.BROKE_5340))) {
return (equal(won_45154, Value(0.0)) ? listed({TX(2882), glue({who3_45157, TX(2889)})}) : (equal(won_45154, Value(1.0)) ? listed({glue({who3_45157, TX(2887)}), TX(2890)}) : listed({TX(2891), TX(2)})));
}
return listed({TX(2892), TX(2)});
}
// lines5 165390
Value f5499(Value x_45360, Value R6_45361, Value l_45362, Value e_45363, Value y_45364, Value dy_45365, Value grey2_45366, Value fz_45367) { if (missing(fz_45367)) fz_45367 = Value(13.5); 

(void)({ const Value t83467 = R6_45361; ({ const Value t83468[] = {Value(function(w5501, "", 2, {y_45364, dy_45365, fz_45367, e_45363, l_45362, x_45360, grey2_45366}, 2))}; invoke(t83467, NM(21), SITE(52048), t83468, uint32_t(1)); }); });
return undefined;
}
Value w5499(const Call& c) { (void)c;  return Value(f5499(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// on14 171803
Value f5560(Value f3_45783, Box* canHave2_45708, Value place9_45773) { 
return ({ const Value t84194 = ({ const Value t84193[] = {place9_45773}; call(canHave2_45708->v, undefined, t84193, uint32_t(1)); }); ({ const Value t84195[] = {f3_45783}; invoke(t84194, NM(443), SITE(52779), t84195, uint32_t(1)); }); });
}
// function 171761
Value w5614(const Call& c) { (void)c;   const Value gone2_45932 = c.fn->held_()[0];  Value k_45937 = c[0]; 
return Value(!truthy(({ const Value t84637 = gone2_45932; ({ const Value t84638[] = {k_45937}; invoke(t84637, NM(443), SITE(53270), t84638, uint32_t(1)); }); })));
}
// idle 172000
Value w5650(const Call& c) { (void)c;   const Value free4_45706 = c.fn->held_()[0]; Box* own9_45681 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45677 = c.fn->held_()[2]; Box* ready7_45682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_45736 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_45673 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_46036 = c[0]; Value id_46037 = c[1]; 
(void)({ const Value t84957[] = {s2_46036}; call(free4_45706, undefined, t84957, uint32_t(1)); });
Value c2_46038 = ({ const Value t84958[] = {s2_46036, id_46037}; call(own9_45681->v, undefined, t84958, uint32_t(2)); });
(void)({ const Value t84959[] = {({ const Value t84964 = ({ Value t84961; t84961 = ({ const Value t84962 = c2_46038; if (t84962.none()) goto L84960; get(t84962, NM(2161), SITE(53534)); }); L84960: t84961; }); !truthy(t84964) ? t84964 : ({ const Value t84963[] = {s2_46036, c2_46038}; call(ready7_45682->v, undefined, t84963, uint32_t(2)); }); }), TX(3220)}; call(need3_45677, undefined, t84959, uint32_t(2)); });
(void)f5565(s2_46036, c2_46038, TX(3179), stamp3_45680, note2_45673);
return undefined;
}
// card 173565
Value w5750(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46254 = c.fn->held_()[0]; const Value speedOf_46251 = c.fn->held_()[1]; const Value cap5_46248 = c.fn->held_()[2]; const Value day17_46259 = c.fn->held_()[3]; const Value D11_46228 = c.fn->held_()[4]; const Value terms_46257 = c.fn->held_()[5]; const Value stamp3_46231 = c.fn->held_()[6]; const Value round53_46238 = c.fn->held_()[7]; const Value wrecks_46255 = c.fn->held_()[8]; const Value worth3_46239 = c.fn->held_()[9]; const Value ready7_46241 = c.fn->held_()[10];  Value s2_46377 = c[0]; 
Value q2_46378 = ({ Value t85670; t85670 = ({ const Value t85671 = get(s2_46377, NM(2090), SITE(54260)); if (t85671.none()) goto L85669; get(t85671, NM(219), SITE(54261)); }); L85669: t85670; });
if (!truthy(q2_46378)) {
return null;
}
Value C7_46379 = ({ Value t85672 = G.CIRCLES_5733; element(t85672, get(q2_46378, NM(104), SITE(54262))); }); Value c2_46380 = element(({ const Value t85675 = ({ const Value t85673 = get(s2_46377, NM(1516), SITE(54263)); ({ const Value t85674[] = {Value(function(w5751, "", 1, {may_46254, s2_46377, D11_46228, stamp3_46231, ready7_46241}, 2))}; invoke(t85673, NM(70), SITE(54264), t85674, uint32_t(1)); }); }); ({ const Value t85676[] = {Value(function(w5752, "", 2, {speedOf_46251, D11_46228}, 2))}; invoke(t85675, NM(78), SITE(54265), t85676, uint32_t(1)); }); }), 0.0);
return made(SHAPE(898), {get(q2_46378, NM(80), SITE(54266)), get(q2_46378, NM(104), SITE(54267)), C7_46379, (truthy(get(q2_46378, NM(1763), SITE(54269))) ? TX(3325) : glue({({ const Value t85677[] = {get(C7_46379, NM(91), SITE(54268))}; call(cap5_46248, undefined, t85677, uint32_t(1)); }), TX(3326)})), (truthy(get(q2_46378, NM(1763), SITE(54274))) ? TX(3327) : ({ Value t85679 = get(C7_46379, NM(2272), SITE(54270)); element(t85679, ({ Value t85678 = get(q2_46378, NM(4), SITE(54271)); Jmod(num(t85678), num(lengthOf(get(C7_46379, NM(2272), SITE(54272)), SITE(54273)))); })); })), get(({ const Value t85680[] = {get(q2_46378, NM(80), SITE(54275))}; call(G.courseIn_5748, undefined, t85680, uint32_t(1)); }), NM(91), SITE(54276)), f5730(s2_46377, stamp3_46231), (truthy(c2_46380) ? ({ const Value t85681 = D11_46228; ({ const Value t85682[] = {s2_46377, element(get(f5726(s2_46377, c2_46380, undefined, round53_46238, speedOf_46251, D11_46228, wrecks_46255, worth3_46239), NM(2248), SITE(54277)), 0.0)}; invoke(t85681, NM(2273), SITE(54278), t85682, uint32_t(2)); }); }) : Value(0.0))});
}
// function 173568
Value w5751(const Call& c) { (void)c;   const Value may_46254 = c.fn->held_()[0]; const Value s2_46377 = c.fn->held_()[1]; const Value D11_46228 = c.fn->held_()[2]; const Value stamp3_46231 = c.fn->held_()[3]; const Value ready7_46241 = c.fn->held_()[4];  Value c3_46381 = c[0]; 
return Value(!truthy(f5722(s2_46377, c3_46381, D11_46228, stamp3_46231, ready7_46241)));
}
// function 173574
Value w5755(const Call& c) { (void)c;   const Value speedOf_46251 = c.fn->held_()[0]; const Value D11_46228 = c.fn->held_()[1];  Value x_46395 = c[0]; Value y_46396 = c[1]; 
return Value(({ Value t85740 = f5718(y_46396, D11_46228); (num(t85740) - num(f5718(x_46395, D11_46228))); }));
}
// function 174081
Value w5794(const Call& c) { (void)c;     Value x_46541 = c[0]; Value y_46542 = c[1]; 
return Value(({ const double t86154 = ({ Value t86152 = get(y_46542, NM(2289), SITE(54677)); (num(t86152) - num(get(x_46541, NM(2289), SITE(54678)))); }); truthy(t86154) ? t86154 : ({ Value t86153 = get(y_46542, NM(2311), SITE(54679)); (num(t86153) - num(get(x_46541, NM(2311), SITE(54680)))); }); }));
}
// function 174421
Value w5837(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46674 = c.fn->held_()[0];  Value i_46680 = c[0]; 
return Value(less(get(element(G.CARS6_5767, i_46680), NM(2178), SITE(55159)), t_46674, 2));
}
// function 175730
Value w5895(const Call& c) { (void)c;     Value x_46879 = c[0]; 
return get(x_46879, NM(126), SITE(55812));
}
// sky3 177346
Value f6017(Value a2_47285, Value b_47286, Value p2_47276, double x02_47270, double y02_47271, double W9_47268, double H7_47269) { 
return ({ const Value t89255 = p2_47276; ({ const Value t89256[] = {Value(x02_47270), Value(y02_47271), Value(W9_47268), Value(H7_47269), ({ const Value t89257 = p2_47276; ({ const Value t89258[] = {Value(0.0), Value(y02_47271), Value(0.0), Value((y02_47271 + H7_47269)), listed({Value(0.0), b_47286}), listed({Value(1.0), a2_47285})}; invoke(t89257, NM(127), SITE(57659), t89258, uint32_t(6)); }); }), Value(0.0)}; invoke(t89255, NM(61), SITE(57660), t89256, uint32_t(6)); }); });
}
// function 178675
Value w6143(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47761 = c[0]; 
return ({ const Value t90169[] = {p2_47761}; call(G.silencer_2453, undefined, t90169, uint32_t(1)); });
}
// swap2 179576
Value f6226(Value c2_48039) { Globals& G = *now_; 
const Value t90832 = c2_48039; needObject(t90832); Value G23_48040 = get(t90832, NM(678), SITE(58584)); Value i1_48041 = ({ const Value t90833 = get(c2_48039, NM(2432), SITE(58585)); !t90833.none() ? t90833 : get(G23_48040, NM(532), SITE(58586)); }); Value i2_48042 = ({ const Value t90834 = get(c2_48039, NM(2433), SITE(58587)); !t90834.none() ? t90834 : get(G23_48040, NM(532), SITE(58588)); }); Value H1_48043 = element(({ const Value t90835[] = {i1_48041}; call(G.engineSize_2449, undefined, t90835, uint32_t(1)); }), 1.0); Value H22_48044 = element(({ const Value t90836[] = {i2_48042}; call(G.engineSize_2449, undefined, t90836, uint32_t(1)); }), 1.0); Value d_48045 = ({ const Value t90837[] = {G23_48040}; call(G.side6_6156, undefined, t90837, uint32_t(1)); }); double y02_48046 = (0.24 + G.DECK3_6112); Value clear2_48047 = add(({ Value t90838 = get(G23_48040, NM(2419), SITE(58589)); add(t90838, Value(G.DECK3_6112)); }), Value(0.12)); Value far8_48048 = (less(d_48045, Value(0.0), 1) ? get(G23_48040, NM(166), SITE(58590)) : get(G23_48040, NM(394), SITE(58591))); Value mx_48049 = add(far8_48048, Value((num(d_48045) * 0.62))); Value near14_48050 = listed({({ Value t90839 = get(G23_48040, NM(2149), SITE(58592)); add(t90839, Value((num(d_48045) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_48051 = listed({get(G23_48040, NM(186), SITE(58593)), Value(1.25), Value(1.05)});
return made(SHAPE(1027), {TX(3020), listed({Value(3.75), Value(8.7)}), Value(function(w6227, "view", 1, {near14_48050, all6_48051}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(3160), TX(3020)}), listed({Value(8.7), TX(3160), TX(3027)}), listed({Value(11.3), TX(3160), TX(4394)})}), ({ Arr* t90840 = array(6); spread(t90840, ({ const Value t90841[] = {Value(0.3), Value(2.1)}; call(G.hauled_6159, undefined, t90841, uint32_t(2)); })); t90840->push(listed({Value(2.36), TX(4249), Value((-5.0)), Value(0.5), Value(3.64)})); t90840->push(listed({Value(3.86), TX(4249), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t90840, ({ const Value t90842[] = {Value(5.4), Value(7.0)}; call(G.hauled_6159, undefined, t90842, uint32_t(2)); })); t90840->push(listed({Value(7.58), TX(4249), Value((-5.0)), Value(0.5), Value(8.53)})); t90840->push(listed({Value(11.4), TX(1240)})); Value{t90840}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6228, "at", 1, {Value(y02_48046), clear2_48047, far8_48048, d_48045, mx_48049, G23_48040, i1_48041, i2_48042, H1_48043, H22_48044}, 0))});
}
Value w6226(const Call& c) { (void)c;  return Value(f6226(c[0])); }
// function 179980
Value w6255(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0];  Value p2_48178 = c[0]; 
(void)({ const Value t91228 = p2_48178; ({ const Value t91229[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t91228, NM(239), SITE(58804), t91229, uint32_t(3)); }); });
(void)({ const Value t91230 = p2_48178; ({ const Value t91231[] = {TX(4431), ({ const Value t91232 = p2_48178; ({ const Value t91233[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t91234[] = {TX(4432)}; call(dim15_48107, undefined, t91234, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t91235[] = {TX(4433)}; call(dim15_48107, undefined, t91235, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t91236[] = {TX(4291)}; call(dim15_48107, undefined, t91236, uint32_t(1)); })})}; invoke(t91232, NM(127), SITE(58805), t91233, uint32_t(7)); }); })}; invoke(t91230, NM(473), SITE(58806), t91231, uint32_t(2)); }); });
(void)({ const Value t91237 = p2_48178; ({ const Value t91238[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t91239[] = {TX(1903)}; call(dim15_48107, undefined, t91239, uint32_t(1)); })}; invoke(t91237, NM(61), SITE(58807), t91238, uint32_t(5)); }); });
return undefined;
}
// function 181070
Value w6337(const Call& c) { (void)c;     Value p2_48394 = c[0]; 
(void)({ const Value t92069 = p2_48394; ({ const Value t92070[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4568)}; invoke(t92069, NM(61), SITE(59241), t92070, uint32_t(5)); }); });
(void)({ const Value t92071 = p2_48394; ({ const Value t92072[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4622), Value(0.0)}; invoke(t92071, NM(61), SITE(59242), t92072, uint32_t(6)); }); });
(void)({ const Value t92073 = listed({listed({TX(4143), Value(0.1), TX(4623)}), listed({TX(4624), Value(0.2), TX(4625)}), listed({TX(4626), Value(0.3), TX(4390)})}); ({ const Value t92074[] = {Value(function(w6338, "", 1, {p2_48394}, 2))}; invoke(t92073, NM(21), SITE(59243), t92074, uint32_t(1)); }); });
(void)({ const Value t92075 = p2_48394; ({ const Value t92076[] = {TX(4627), Value(0.2), Value((-0.035)), Value(0.034), TX(4485)}; invoke(t92075, NM(174), SITE(59244), t92076, uint32_t(5)); }); });
return undefined;
}
// function 181337
Value w6354(const Call& c) { (void)c;     Value p3_48443 = c[0]; 
return ({ const Value t92208 = p3_48443; ({ const Value t92209[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4658), Value(0.005)}; invoke(t92208, NM(117), SITE(59305), t92209, uint32_t(3)); }); });
}
// view 182216
Value w6467(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48785 = c.fn->held_()[0];  Value t_48794 = c[0]; 
return listed({({ const Value t92918[] = {add(get(P15_48785, NM(186), SITE(59732)), Value(0.6)), Value((num(get(P15_48785, NM(186), SITE(59733))) - 0.1)), ({ const Value t92919[] = {t_48794, Value(1.0), Value(3.0)}; call(G.S37_6242, undefined, t92919, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92918, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// at 182665
Value w6566(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_49163 = c.fn->held_()[0]; const Value cy_49164 = c.fn->held_()[1]; const Value c2_49161 = c.fn->held_()[2]; const Value mx_49165 = c.fn->held_()[3];  Value t_49166 = c[0]; 
double u_49167 = ({ Value t93627 = ({ const Value t93625[] = {t_49166, Value(0.7), Value(1.2)}; call(G.S39_6300, undefined, t93625, uint32_t(3)); }); (num(t93627) * (1.0 - num(({ const Value t93626[] = {t_49166, Value(2.6), Value(3.1)}; call(G.S39_6300, undefined, t93626, uint32_t(3)); })))); }); Value x_49168 = add(cx_49163, Value((0.13 * u_49167))); Value y_49169 = add(cy_49164, Value((0.05 * u_49167))); Value f3_49170 = ({ const Value t93628[] = {Value(((num(t_49166) - 1.4) / 0.32))}; call(G.clamp54_6297, undefined, t93628, uint32_t(1)); }); Value m3_49171 = ({ Value t93629 = get(c2_49161, NM(425), SITE(60213)); Value t93630 = listed({listed({Value(0.0), mx_49165, TX(4803), made(SHAPE(182), {TX(4242)})}), listed({Value(0.7), mx_49165, TX(4244)}), listed({Value(3.1), mx_49165, TX(4803), made(SHAPE(182), {TX(4242)})}), listed({Value(3.9), mx_49165, TX(4244)})}); f6117(t_49166, t93629, t93630, made(SHAPE(273), {Value((-1.0))})); });
(void)({ Value t93634 = add(x_49168, Value(0.05)); Value t93635 = add(y_49169, Value((less(t_49166, Value(0.7), 0) ? (0.03 * num(({ const Value t93631[] = {t_49166, Value(0.02)}; call(G.swing2_6077, undefined, t93631, uint32_t(2)); }))) : (truthy(({ const Value t93633[] = {t_49166, Value(3.1), Value(3.9)}; call(G.on9_6301, undefined, t93633, uint32_t(3)); })) ? (0.03 * num(({ const Value t93632[] = {t_49166, Value(3.12)}; call(G.swing2_6077, undefined, t93632, uint32_t(2)); }))) : 0.0)))); f6118(m3_49171, t93634, t93635, made(SHAPE(1013), {Value(1.0)})); });
return made(SHAPE(1014), {listed({m3_49171}), listed({Value(function(w6567, "", 1, {x_49168, y_49169, Value(u_49167), t_49166, f3_49170}, 2))})});
}
// at 182972
Value w6645(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49443 = c.fn->held_()[0]; const Value d_49447 = c.fn->held_()[1]; const Value G23_49446 = c.fn->held_()[2]; const Value far8_49455 = c.fn->held_()[3]; const double y02_49451 = num(c.fn->held_()[4]); const double y12_49452 = num(c.fn->held_()[5]); const double s2_49453 = num(c.fn->held_()[6]); const double away3_49456 = num(c.fn->held_()[7]); const Value mx_49454 = c.fn->held_()[8]; const double F6_49449 = num(c.fn->held_()[9]); const Value X_49450 = c.fn->held_()[10]; const double up6_49448 = num(c.fn->held_()[11]); const Value i1_49444 = c.fn->held_()[12]; const Value i2_49445 = c.fn->held_()[13];  Value t_49458 = c[0]; 
bool old3_49459 = less(t_49458, Value(3.75), 0); Value o_49460 = ({ const Value t94105[] = {t_49458, c2_49443, d_49447, Value(({ Value t94106 = (less(d_49447, Value(0.0), 1) ? get(G23_49446, NM(394), SITE(60478)) : get(G23_49446, NM(166), SITE(60479))); (num(t94106) - (num(d_49447) * 0.5)); }))}; call(G.onlooker_6314, undefined, t94105, uint32_t(4)); }); bool run9_49461 = less(t_49458, Value(10.6), 1); Value turn8_49462 = ({ const Value t94107[] = {t_49458, Value(9.7), Value(10.6)}; call(G.on9_6301, undefined, t94107, uint32_t(3)); });
if (less(t_49458, Value(8.7), 3)) {
return made(SHAPE(1147), {made(SHAPE(1148), {Value((truthy(turn8_49462) ? (std::sin((num(t_49458) * 24.0)) * 0.018) : (run9_49461 ? ({ double t94108 = (std::sin((num(t_49458) * 61.0)) * 0.012); (t94108 * (1.0 + (2.0 * std::exp(((-(num(t_49458) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_49461)}), listed({({ const Value t94109[] = {t_49458, c2_49443, far8_49455, d_49447}; call(G.standBack_6313, undefined, t94109, uint32_t(4)); }), o_49460}), (run9_49461 ? made(SHAPE(929), {Value((num(t_49458) - 10.6))}) : null)});
}
Value y_49463 = (old3_49459 ? ({ const Value t94110[] = {Value(y02_49451), Value(y12_49452), ({ const Value t94111[] = {t_49458, Value(0.9), Value(2.1)}; call(G.S39_6300, undefined, t94111, uint32_t(3)); })}; call(G.mix26_6296, undefined, t94110, uint32_t(3)); }) : ({ const Value t94112[] = {Value(y12_49452), Value(y02_49451), Value((num(({ Value t94117 = ({ Value t94115 = ({ const Value t94113[] = {t_49458, Value(5.14), Value(5.5)}; call(G.S39_6300, undefined, t94113, uint32_t(3)); }); add(t94115, ({ const Value t94114[] = {t_49458, Value(5.6), Value(5.96)}; call(G.S39_6300, undefined, t94114, uint32_t(3)); })); }); add(t94117, ({ const Value t94116[] = {t_49458, Value(6.06), Value(6.42)}; call(G.S39_6300, undefined, t94116, uint32_t(3)); })); })) / 3.0))}; call(G.mix26_6296, undefined, t94112, uint32_t(3)); })); double u_49464 = ((s2_49453 * away3_49456) * num((old3_49459 ? ({ const Value t94118[] = {t_49458, Value(2.3), Value(3.6)}; call(G.S39_6300, undefined, t94118, uint32_t(3)); }) : Value((1.0 - num(({ const Value t94119[] = {t_49458, Value(3.8), Value(5.0)}; call(G.S39_6300, undefined, t94119, uint32_t(3)); }))))))); double jack2_49465 = ((old3_49459 || less(t_49458, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t94120[] = {t_49458, Value(7.9), Value(8.5)}; call(G.S39_6300, undefined, t94120, uint32_t(3)); })) * s2_49453) * 0.5)); bool bolts2_49466 = (old3_49459 ? less(t_49458, Value(0.85), 0) : less(t_49458, Value(6.7), 1)); Value m3_49467 = made(SHAPE(1149), {get(c2_49443, NM(425), SITE(60480)), add(add(mx_49454, Value(u_49464)), Value(jack2_49465)), Value((-s2_49453)), t_49458, Value(F6_49449), (bolts2_49466 ? TX(283) : TX(4392)), (bolts2_49466 ? TX(4242) : ({ 0.0; undefined; }))});
if (bolts2_49466) {
(void)({ Value t94122 = add(X_49450, Value((s2_49453 * 0.24))); f6118(m3_49467, t94122, Value((Jmin((y02_49451 + 0.06), (F6_49449 + 1.9)) + (0.035 * num(({ const Value t94121[] = {t_49458, Value((old3_49459 ? 0.02 : 6.72))}; call(G.swing2_6077, undefined, t94121, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t94123 = add(add(X_49450, Value(u_49464)), Value((s2_49453 * 0.42))); Value t94124 = add(y_49463, Value(0.14)); f6118(m3_49467, t94123, t94124, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t94127 = ({ const Value t94125[] = {t_49458, Value(2.3), Value(3.6)}; call(G.on9_6301, undefined, t94125, uint32_t(3)); }); truthy(t94127) ? t94127 : ({ const Value t94126[] = {t_49458, Value(3.8), Value(5.0)}; call(G.on9_6301, undefined, t94126, uint32_t(3)); }); }))) {
(void)({ const double t94128 = ((-u_49464) * 4.2); set(m3_49467, NM(784), Value(t94128), SITE(60481)); t94128; });
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49448)}), Value(up6_49448), Value(!truthy(up6_49448)), listed({m3_49467, o_49460}), listed({Value(function(w6646, "", 1, {X_49450, Value(u_49464), Value(jack2_49465), Value(F6_49449), Value(y02_49451), Value(y12_49452), t_49458, y_49463, Value(old3_49459), i1_49444, i2_49445, c2_49443, G23_49446}, 2))})});
}
// impulse 183757
Value f6665(Value kind3_49533, Value rate_49534, Value rnd5_49535) { Globals& G = *now_; if (missing(rnd5_49535)) rnd5_49535 = f6669(7.0); 
Value R6_49536 = element(G.ROOMS4_6344, kind3_49533); const Value t94277 = listOf(get(R6_49536, NM(111), SITE(60560))); Value L5_49537 = element(t94277, 0.0); Value W9_49538 = element(t94277, 1.0); Value H7_49539 = element(t94277, 2.0); bool open11_49540 = !truthy(H7_49539); double c2_49541 = 343.0; double d0_49542 = num(({ const Value t94278 = global(NM(14), SITE(60561)); ({ Arr* t94279 = array(1); spread(t94279, ({ const Value t94280 = get(R6_49536, NM(123), SITE(60562)); ({ const Value t94281[] = {Value(function(w6666, "", 2, {R6_49536}, 2))}; invoke(t94280, NM(16), SITE(60563), t94281, uint32_t(1)); }); })); const Value t94279r = invoke(t94278, NM(1882), SITE(60564), t94279->a, uint32_t(t94279->n)); keep(t94279); t94279r; }); })); double n3_49543 = std::ceil((num(rate_49534) * Jmax(0.12, (num(get(R6_49536, NM(1600), SITE(60565))) * 0.9)))); Value out10_49544 = listed({({ const Value t94282[] = {Value(n3_49543)}; construct(global(NM(205), SITE(60566)), t94282, uint32_t(1)); }), ({ const Value t94283[] = {Value(n3_49543)}; construct(global(NM(205), SITE(60567)), t94283, uint32_t(1)); })});
{ double x_49547 = (-2.0);
for (; (x_49547 <= 2.0); (x_49547 = (x_49547 + 1.0))) {
{ double y_49548 = (-2.0);
for (; (y_49548 <= 2.0); (y_49548 = (y_49548 + 1.0))) {
{ double z_49549 = (-2.0);
for (; (z_49549 <= 2.0); (z_49549 = (z_49549 + 1.0))) {
{
double b_49550 = ({ double t94288 = ({ double t94287 = std::fabs(x_49547); (t94287 + std::fabs(y_49548)); }); (t94288 + std::fabs(z_49549)); });
if (truthy(({ const bool t94294 = (!truthy(b_49550) || (b_49550 > 2.0)); t94294 ? Value(t94294) : ({ const bool t94293 = open11_49540; !t94293 ? Value(t94293) : ({ const Value t94292 = ({ const Value t94291 = ({ const Value t94290 = ({ const double t94289 = x_49547; truthy(t94289) ? Value(t94289) : Value((y_49548 > 0.0)); }); truthy(t94290) ? t94290 : Value((z_49549 > 0.0)); }); truthy(t94291) ? t94291 : Value((z_49549 < (-1.0))); }); truthy(t94292) ? t94292 : Value((y_49548 < (-1.0))); }); }); }))) {
continue;
}

Value p_49552 = listed({({ double t94295 = x_49547; f6667(t94295, element(get(R6_49536, NM(123), SITE(60568)), 0.0), L5_49537); }), ({ double t94296 = y_49548; f6667(t94296, element(get(R6_49536, NM(123), SITE(60569)), 1.0), W9_49538); }), (open11_49540 ? (truthy(z_49549) ? Value((-num(element(get(R6_49536, NM(123), SITE(60570)), 2.0)))) : element(get(R6_49536, NM(123), SITE(60571)), 2.0)) : ({ double t94297 = z_49549; f6667(t94297, element(get(R6_49536, NM(123), SITE(60572)), 2.0), H7_49539); }))}); Value d_49553 = ({ const Value t94298 = p_49552; ({ const Value t94299[] = {Value(function(w6668, "", 2, {R6_49536}, 2))}; invoke(t94298, NM(16), SITE(60573), t94299, uint32_t(1)); }); }); double far8_49554 = num(({ const Value t94300 = global(NM(14), SITE(60574)); ({ Arr* t94301 = array(1); spread(t94301, d_49553); const Value t94301r = invoke(t94300, NM(1882), SITE(60575), t94301->a, uint32_t(t94301->n)); keep(t94301); t94301r; }); })); double t_49555 = ((far8_49554 - d0_49542) / c2_49541); double g_49556 = ((({ Value t94302 = get(R6_49536, NM(2499), SITE(60576)); (num(t94302) * Jpow(num(get(R6_49536, NM(568), SITE(60577))), b_49550)); }) * d0_49542) / far8_49554); double side8_49557 = (num(element(d_49553, 0.0)) / far8_49554);
for (Walk t94303(listed({Value(0.0), Value(1.0)})); t94303.next();) { Value e_49563 = t94303.now();
{
double i_49564 = (((t_49555 + ((truthy(e_49563) ? (-side8_49557) : side8_49557) * 0.00025)) + 0.00025) * num(rate_49534)); double k_49565 = std::floor(i_49564); double f3_49566 = (i_49564 - k_49565);
double a2_49567 = (g_49556 * (1.0 + ((truthy(e_49563) ? side8_49557 : (-side8_49557)) * 0.35)));
for (Walk t94304(listed({listed({Value(k_49565), Value(((1.0 - f3_49566) * 0.6))}), listed({Value((k_49565 + 1.0)), Value(((0.4 * (1.0 - f3_49566)) + (0.6 * f3_49566)))}), listed({Value((k_49565 + 2.0)), Value((0.4 * f3_49566))})})); t94304.next();) { const Value t94305 = listOf(t94304.now()); Value j_49568 = element(t94305, 0.0); Value w_49569 = element(t94305, 1.0);
if (less(j_49568, Value(n3_49543), 0)) {
(void)({ const Value t94306 = element(out10_49544, e_49563); const Value t94307 = j_49568; const Value t94308 = element(t94306, t94307); const Value t94309 = add(t94308, Value((a2_49567 * num(w_49569)))); put(t94306, t94307, t94309); t94309; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R6_49536, NM(729), SITE(60578)))) {
for (Walk t94310(out10_49544); t94310.next();) { Value o_49570 = t94310.now();
{
double start3_49571 = ((2.2 * Jcbrt(((num(L5_49537) * num(W9_49538)) * num(H7_49539)))) / c2_49541);
double low9_49572 = 0.0; double sum5_49573 = 0.0;
Value tail4_49574 = ({ const Value t94311[] = {Value(n3_49543)}; construct(global(NM(205), SITE(60579)), t94311, uint32_t(1)); });
{ double i_49576 = std::floor((start3_49571 * num(rate_49534)));
for (; (i_49576 < n3_49543); (i_49576 = (i_49576 + 1.0))) {
{
double t_49577 = (i_49576 / num(rate_49534)); double a2_49578 = Jpow(10.0, (((-3.0) * t_49577) / num(get(R6_49536, NM(1600), SITE(60580))))); Value k_49579 = ({ const Value t94313[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_49577) * ({ double t94314 = (1.0 / num(get(R6_49536, NM(1631), SITE(60581)))); (t94314 - (1.0 / num(get(R6_49536, NM(1600), SITE(60582))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_6340, undefined, t94313, uint32_t(3)); });
(void)(low9_49572 = ({ double t94316 = low9_49572; (t94316 + (({ double t94315 = ((num(call(rnd5_49535, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t94315 - low9_49572); }) * num(k_49579))); }));
double v_49580 = ((({ double t94317 = low9_49572; (t94317 / std::sqrt((num(k_49579) / (2.0 - num(k_49579))))); }) * a2_49578) * Jmin(1.0, ((t_49577 - start3_49571) / 0.012)));
(void)({ const double t94318 = v_49580; put(tail4_49574, Value(i_49576), Value(t94318)); t94318; });
(void)(sum5_49573 = (sum5_49573 + (v_49580 * v_49580)));
}
} }
double g_49575 = ({ Value t94319 = get(R6_49536, NM(729), SITE(60583)); (num(t94319) / std::sqrt(sum5_49573)); });
{ double i_49581 = 0.0;
for (; (i_49581 < n3_49543); (i_49581 = (i_49581 + 1.0))) {
(void)({ const Value t94321 = o_49570; const Value t94322 = Value(i_49581); const Value t94323 = element(t94321, t94322); const Value t94324 = add(t94323, Value((num(element(tail4_49574, i_49581)) * g_49575))); put(t94321, t94322, t94324); t94324; });
} }
}
}
}
return out10_49544;
}
// function 185591
Value w6722(const Call& c) { (void)c;   const Value said2_49799 = c.fn->held_()[0]; const Value d_49797 = c.fn->held_()[1];  const Value t94782 = listOf(c[0]); Value t_49800 = element(t94782, 0.0); Value w_49801 = element(t94782, 1.0); Value when2_49802 = element(t94782, 2.0); 
return listed({t_49800, w_49801, ({ Value t94783 = get(d_49797, NM(1463), SITE(60989)); f6657(said2_49799, w_49801, when2_49802, t94783, Value(function(w6723, "", 0, {}, 2))); })});
}
// planOf3 188163
Value f6777(Value raced3_50018, Value cups2_50019) { Globals& G = *now_; 
Value P15_50020 = made(SHAPE(1191), {Value(array()), listed({listed({Value(0.0), TX(3155)})}), Value(array()), listed({listed({Value(2.4), TX(4934), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H7_50021 = get(P15_50020, NM(1520), SITE(61257));
Box* t_50022 = box(Value(0.55));
(void)({ const Value t95129 = H7_50021; ({ const Value t95130[] = {({ Arr* t95131 = array(3); t95131->push(Value(0.1)); spread(t95131, G.OFF6_6555); t95131->push(TX(4935)); Value{t95131}; })}; invoke(t95129, NM(2), SITE(61258), t95130, uint32_t(1)); }); });
{ double n3_50023 = ({ double t95133 = G.WEEKS2_6557; (t95133 - G.LEFT3_6558); });
for (; ({ double t95134 = n3_50023; (t95134 < G.WEEKS2_6557); }); (n3_50023 = (n3_50023 + 1.0))) {
{
const Value t95136 = listOf(({ const Value t95135[] = {Value(n3_50023)}; call(G.cell2_6561, undefined, t95135, uint32_t(1)); })); Value x_50024 = element(t95136, 0.0); Value y_50025 = element(t95136, 1.0); Value W9_50026 = element(t95136, 2.0); Value h4_50027 = element(t95136, 3.0); double a2_50028 = (num(W9_50026) * 0.3); double b_50029 = (num(h4_50027) * 0.28);
(void)({ const Value t95137 = H7_50021; ({ const Value t95138[] = {listed({t_50022->v, Value((num(x_50024) - a2_50028)), add(y_50025, Value(b_50029)), TX(4935)}), listed({add(t_50022->v, Value(0.15)), add(x_50024, Value(a2_50028)), Value((num(y_50025) - b_50029)), TX(4935)}), listed({add(t_50022->v, Value(0.24)), add(x_50024, Value(a2_50028)), add(y_50025, Value(b_50029)), TX(4935)}), listed({add(t_50022->v, Value(0.39)), Value((num(x_50024) - a2_50028)), Value((num(y_50025) - b_50029)), TX(4935)})}; invoke(t95137, NM(2), SITE(61259), t95138, uint32_t(4)); }); });
(void)({ const Value t95139 = get(P15_50020, NM(707), SITE(61260)); ({ const Value t95140[] = {listed({t_50022->v, Value(n3_50023)})}; invoke(t95139, NM(2), SITE(61261), t95140, uint32_t(1)); }); });
(void)({ const Value t95141 = get(P15_50020, NM(2358), SITE(61262)); ({ const Value t95142[] = {listed({t_50022->v, TX(4825), Value(4.0), Value(0.75), Value(0.0), add(t_50022->v, Value(0.16))}), listed({add(t_50022->v, Value(0.24)), TX(4825), Value(3.0), Value(0.75), Value(0.0), add(t_50022->v, Value(0.4))})}; invoke(t95141, NM(2), SITE(61263), t95142, uint32_t(2)); }); });
(void)(t_50022->v = ({ Value t95143 = t_50022->v; add(t95143, Value(G.STEP19_6559)); }));
}
} }
(void)(t_50022->v = add(t_50022->v, Value(0.05)));
(void)({ const Value t95144 = H7_50021; ({ const Value t95145[] = {({ Arr* t95146 = array(3); t95146->push(t_50022->v); spread(t95146, G.OFF6_6555); t95146->push(Value(0.0)); Value{t95146}; })}; invoke(t95144, NM(2), SITE(61264), t95145, uint32_t(1)); }); });
if (truthy(raced3_50018)) {
{
(void)({ const Value t95147 = H7_50021; ({ const Value t95148[] = {({ Arr* t95149 = array(3); t95149->push(add(t_50022->v, Value(0.05))); spread(t95149, G.OFF6_6555); t95149->push(TX(4936)); Value{t95149}; }), listed({add(t_50022->v, Value(0.7)), add(element(G.NAIL_6554, 0.0), Value(0.004)), add(element(G.NAIL_6554, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_50022->v, Value(1.0)), add(element(G.NAIL_6554, 0.0), Value(0.05)), add(element(G.NAIL_6554, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t95150 = array(3); t95150->push(add(t_50022->v, Value(1.4))); spread(t95150, G.OFF6_6555); t95150->push(Value(0.0)); Value{t95150}; })}; invoke(t95147, NM(2), SITE(61265), t95148, uint32_t(4)); }); });
(void)({ const Value t95151 = add(t_50022->v, Value(0.7)); set(P15_50020, NM(2514), t95151, SITE(61266)); t95151; });
(void)({ const Value t95152 = get(P15_50020, NM(2358), SITE(61267)); ({ const Value t95153[] = {listed({get(P15_50020, NM(2514), SITE(61268)), TX(1143), Value(2.0), Value(0.9)}), listed({add(get(P15_50020, NM(2514), SITE(61269)), Value(0.05)), TX(4714), Value((-5.0)), Value(0.9)})}; invoke(t95152, NM(2), SITE(61270), t95153, uint32_t(2)); }); });
(void)(t_50022->v = add(t_50022->v, Value(1.4)));
}
}
if (truthy(cups2_50019)) {
{
(void)({ const Value t95154 = H7_50021; ({ const Value t95155[] = {({ Arr* t95156 = array(3); t95156->push(add(t_50022->v, Value(0.1))); spread(t95156, G.OFF6_6555); t95156->push(TX(1078)); Value{t95156}; }), listed({add(t_50022->v, Value(1.1)), add(element(G.CUP_6556, 0.0), Value(0.04)), add(element(G.CUP_6556, 1.0), Value(0.012)), TX(1078)}), listed({add(t_50022->v, Value(1.3)), add(element(G.CUP_6556, 0.0), Value(0.04)), element(G.CUP_6556, 1.0), Value(0.0)}), listed({add(t_50022->v, Value(1.55)), add(element(G.CUP_6556, 0.0), Value(0.1)), add(element(G.CUP_6556, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t95157 = array(3); t95157->push(add(t_50022->v, Value(2.1))); spread(t95157, G.OFF6_6555); t95157->push(Value(0.0)); Value{t95157}; })}; invoke(t95154, NM(2), SITE(61271), t95155, uint32_t(5)); }); });
(void)({ const Value t95158 = add(t_50022->v, Value(1.3)); set(P15_50020, NM(76), t95158, SITE(61272)); t95158; });
(void)({ const Value t95159 = get(P15_50020, NM(2358), SITE(61273)); ({ const Value t95160[] = {listed({get(P15_50020, NM(76), SITE(61274)), TX(4709), Value((-2.0)), Value(0.4)})}; invoke(t95159, NM(2), SITE(61275), t95160, uint32_t(1)); }); });
(void)(t_50022->v = add(t_50022->v, Value(2.1)));
(void)({ const Value t95161 = t_50022->v; set(P15_50020, NM(1326), t95161, SITE(61276)); t95161; });
(void)({ const Value t95162 = G.FIRE_6563; ({ const Value t95163[] = {Value(function(w6778, "", 2, {P15_50020, Value(reinterpret_cast<uint64_t>(t_50022), 0)}, 2))}; invoke(t95162, NM(21), SITE(61277), t95163, uint32_t(1)); }); });
(void)({ const Value t95164 = get(P15_50020, NM(2358), SITE(61278)); ({ const Value t95165[] = {listed({add(t_50022->v, Value(0.7)), TX(1240), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t95164, NM(2), SITE(61279), t95165, uint32_t(1)); }); });
(void)(t_50022->v = add(t_50022->v, Value(5.6)));
}
} else {
{
(void)({ const Value t95166 = get(P15_50020, NM(2358), SITE(61280)); ({ const Value t95167[] = {listed({add(t_50022->v, Value(0.9)), TX(4685), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t95166, NM(2), SITE(61281), t95167, uint32_t(1)); }); });
(void)(t_50022->v = add(t_50022->v, Value(2.2)));
}
}
(void)({ const double t95168 = Jmax(num(t_50022->v), 8.4); set(P15_50020, NM(101), Value(t95168), SITE(61282)); t95168; });
return P15_50020;
}
// over 191430
Value w6799(const Call& c) { (void)c;   const double held6_50129 = num(c.fn->held_()[0]);  Value p_50139 = c[0]; 
return ({ const Value t95442 = p_50139; ({ const Value t95443[] = {Value((truthy(held6_50129) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t95442, NM(470), SITE(61494), t95443, uint32_t(6)); }); });
}
// function 194428
Value w6817(const Call& c) { (void)c;   const Value l_50190 = c.fn->held_()[0];   
return ({ const Value t95558 = l_50190; const Value t95559 = element(t95558, get(global(NM(2530), SITE(61568)), NM(2531), SITE(61569))); call(t95559, t95558, nullptr, uint32_t(0)); });
}
// function 197237
Value w6881(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t96582 = get(G.body2_6784, NM(18), SITE(62686)); ({ const Value t96583[] = {TX(3232)}; invoke(t96582, NM(2593), SITE(62687), t96583, uint32_t(1)); }); });
}
// bare5 198001
Value f6903() { Globals& G = *now_; 
bool h4_50459 = ((!!truthy(get(G.pad2_7200, NM(220), SITE(63037))) && !!truthy(get(get(G.S43_6810, NM(2577), SITE(63038)), NM(1577), SITE(63039)))) && !truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t96891 = get(G.body2_6784, NM(18), SITE(63040)); ({ const Value t96892[] = {TX(5059)}; invoke(t96891, NM(2097), SITE(63041), t96892, uint32_t(1)); }); }), Value(h4_50459))) {
{
(void)({ const Value t96893 = get(G.body2_6784, NM(18), SITE(63042)); ({ const Value t96894[] = {TX(5059), Value(!!h4_50459)}; invoke(t96893, NM(19), SITE(63043), t96894, uint32_t(2)); }); });
if (truthy(get(G.S43_6810, NM(1146), SITE(63044)))) {
{
(void)({ Value t96896 = G.mini_6798; ({ const Value t96895 = call(G.sideWant_7026, undefined, nullptr, uint32_t(0)); set(t96896, NM(2537), t96895, SITE(63045)); t96895; }); });
(void)({ const Value t96897 = G.mini_6798; ({ const Value t96898[] = {get(G.S43_6810, NM(1146), SITE(63046)), get(get(get(G.S43_6810, NM(1146), SITE(63047)), NM(2359), SITE(63048)), NM(2007), SITE(63049))}; invoke(t96897, NM(2538), SITE(63050), t96898, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t96901 = G.tour_7129; ({ const double t96900 = ({ const double t96899 = 0.0; set(G.strip5_6802, NM(1823), Value(t96899), SITE(63051)); t96899; }); set(t96901, NM(1823), Value(t96900), SITE(63052)); t96900; }); });
return undefined;
}
// people8 198505
Value f6913(Value t_50536, double dt_50537) { Globals& G = *now_; 
Value sc_50538 = (equal(get(G.S43_6810, NM(1230), SITE(63768)), TX(52)) ? get(G.strip5_6802, NM(2217), SITE(63767)) : null); Value out10_50539 = ({ const Value t97506 = ({ Value t97504; t97504 = ({ const Value t97505 = sc_50538; if (t97505.none()) goto L97503; get(t97505, NM(2640), SITE(63769)); }); L97503: t97504; }); truthy(t97506) ? t97506 : Value(0.0); }); Value jet_50540 = ({ const Value t97510 = ({ Value t97508; t97508 = ({ const Value t97509 = sc_50538; if (t97509.none()) goto L97507; get(t97509, NM(1804), SITE(63770)); }); L97507: t97508; }); truthy(t97510) ? t97510 : Value(0.0); });
if (!equal(jet_50540, G.wasJet_7237)) {
(void)({ const Value t97511 = G.host4_6791; ({ const Value t97512[] = {TX(3010), made(SHAPE(1211), {Value(77.0), (G.wasJet_7237 = jet_50540)})}; invoke(t97511, NM(2539), SITE(63771), t97512, uint32_t(2)); }); });
}
if ((!equal(out10_50539, G.wasOut_7236) && (((std::fabs((num(out10_50539) - num(G.wasOut_7236))) > 0.02) || equal(out10_50539, Value(1.0))) || equal(out10_50539, Value(0.0))))) {
{
(void)({ const Value t97513 = G.host4_6791; ({ const Value t97514[] = {TX(3010), made(SHAPE(1211), {Value(74.0), out10_50539})}; invoke(t97513, NM(2539), SITE(63772), t97514, uint32_t(2)); }); });
if (equal(out10_50539, Value(1.0))) {
(void)({ const Value t97515 = G.stand8_6793; ({ const Value t97516[] = {TX(5347)}; invoke(t97515, NM(220), SITE(63773), t97516, uint32_t(1)); }); });
}
(void)(G.wasOut_7236 = out10_50539);
}
}
Value m3_50541 = (equal(get(G.S43_6810, NM(1230), SITE(63776)), TX(52)) ? get(get(G.strip5_6802, NM(2217), SITE(63774)), NM(1785), SITE(63775)) : null);
if (!equal(m3_50541, G.man3_7234)) {
{
(void)(G.man3_7234 = m3_50541);
(void)(G.gone_7235 = false);
if (truthy(m3_50541)) {
(void)({ const Value t97517 = G.stand8_6793; ({ const Value t97518[] = {TX(3021)}; invoke(t97517, NM(220), SITE(63777), t97518, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t97526 = ({ const Value t97522 = ({ const Value t97520 = ({ const Value t97519 = G.man3_7234; !truthy(t97519) ? t97519 : Value(!G.gone_7235); }); !truthy(t97520) ? t97520 : get(G.man3_7234, NM(779), SITE(63778)); }); !truthy(t97522) ? t97522 : Value(({ Value t97521 = get(G.man3_7234, NM(152), SITE(63779)); less(t97521, Value((num(lengthOf(get(G.man3_7234, NM(779), SITE(63780)), SITE(63781))) - 2.0)), 3); })); }); !truthy(t97526) ? t97526 : Value(equal(({ Value t97524; t97524 = ({ const Value t97525 = get(G.man3_7234, NM(124), SITE(63782)); if (t97525.none()) goto L97523; get(t97525, NM(1136), SITE(63783)); }); L97523: t97524; }), TX(638))); }))) {
{
(void)(G.gone_7235 = true);
(void)({ const Value t97527 = G.stand8_6793; ({ const Value t97528[] = {TX(638)}; invoke(t97527, NM(220), SITE(63784), t97528, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t97530 = ({ const bool t97529 = equal(get(G.S43_6810, NM(1230), SITE(63785)), TX(3063)); !t97529 ? Value(t97529) : get(G.S43_6810, NM(2558), SITE(63786)); }); !truthy(t97530) ? t97530 : Value(!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_7129, NM(515), SITE(63787)))) {
(void)({ const Value t97531 = G.tour_7129; invoke(t97531, NM(137), SITE(63788), nullptr, uint32_t(0)); });
}
Value w_50542 = get(G.tour_7129, NM(515), SITE(63789)); double o_50543 = ({ Value t97533 = G.station4_6794; ({ const double t97532 = (double(i32(num(get(G.station4_6794, NM(126), SITE(63790)))) | i32(0.0)) + 1.0); set(t97533, NM(126), Value(t97532), SITE(63791)); t97532; }); });
if (((Jmod(o_50543, 15.0) == 1.0) || !truthy(get(G.station4_6794, NM(732), SITE(63792))))) {
(void)({ Value t97537 = G.station4_6794; ({ const Value t97536 = ({ const Value t97534 = w_50542; ({ const Value t97535[] = {get(G.tour_7129, NM(1912), SITE(63793)), get(G.tour_7129, NM(633), SITE(63794))}; invoke(t97534, NM(81), SITE(63795), t97535, uint32_t(2)); }); }); set(t97537, NM(732), t97536, SITE(63796)); t97536; }); });
}
Value a2_50544 = get(G.station4_6794, NM(732), SITE(63797));
{
double f3_50545 = (truthy(({ Value t97539; t97539 = ({ const Value t97540 = get(G.tour_7129, NM(1603), SITE(63799)); if (t97540.none()) goto L97538; get(t97540, NM(2642), SITE(63800)); }); L97538: t97539; })) ? (truthy(get(G.tour_7129, NM(2641), SITE(63798))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_50545), get(G.station4_6794, NM(149), SITE(63801))) || (Jmod(o_50543, 90.0) == 2.0))) {
{
(void)({ const double t97541 = f3_50545; set(G.station4_6794, NM(149), Value(t97541), SITE(63802)); t97541; });
(void)({ const Value t97542 = G.host4_6791; ({ const Value t97543[] = {TX(3010), made(SHAPE(1211), {Value(83.0), Value(f3_50545)})}; invoke(t97542, NM(2539), SITE(63803), t97543, uint32_t(2)); }); });
}
}
}
(void)({ Value t97548 = G.station4_6794; ({ const bool t97547 = equal(({ Value t97545; t97545 = ({ const Value t97546 = get(get(G.tour_7129, NM(685), SITE(63804)), NM(756), SITE(63805)); if (t97546.none()) goto L97544; get(t97546, NM(83), SITE(63806)); }); L97544: t97545; }), TX(55)); set(t97548, NM(2643), Value(t97547), SITE(63807)); t97547; }); });
(void)({ const Value t97549 = G.station4_6794; ({ const Value t97550[] = {({ Obj* t97551 = object(18); copyInto(t97551, get(G.tour_7129, NM(685), SITE(63808))); t97551->put(NM(450), (equal(({ Value t97558; t97558 = ({ const Value t97559 = get(get(G.tour_7129, NM(685), SITE(63815)), NM(756), SITE(63816)); if (t97559.none()) goto L97557; get(t97559, NM(83), SITE(63817)); }); L97557: t97558; }), TX(55)) ? Value(({ Value t97556 = ({ const Value t97552 = get(get(G.tour_7129, NM(685), SITE(63809)), NM(450), SITE(63810)); truthy(t97552) ? t97552 : Value(0.0); }); (num(t97556) * (truthy(({ Value t97554; t97554 = ({ const Value t97555 = get(G.tour_7129, NM(143), SITE(63811)); if (t97555.none()) goto L97553; get(t97555, NM(1175), SITE(63812)); }); L97553: t97554; })) ? 0.5 : 0.36)); })) : get(get(G.tour_7129, NM(685), SITE(63813)), NM(450), SITE(63814)))); t97551->put(NM(104), ({ Value t97561; t97561 = ({ const Value t97562 = get(w_50542, NM(104), SITE(63818)); if (t97562.none()) goto L97560; get(t97562, NM(80), SITE(63819)); }); L97560: t97561; })); t97551->put(NM(1992), get(t_50536, NM(1992), SITE(63820))); t97551->put(NM(542), (truthy(get(a2_50544, NM(486), SITE(63822))) ? Value(0.0) : get(a2_50544, NM(542), SITE(63821)))); t97551->put(NM(608), get(a2_50544, NM(608), SITE(63823))); t97551->put(NM(695), Value(!!truthy(get(a2_50544, NM(695), SITE(63824))))); t97551->put(NM(65), Value((truthy(get(G.tour_7129, NM(65), SITE(63825))) ? 1.0 : 0.0))); t97551->put(NM(699), ({ const Value t97563 = regex(TX(5348), ""); ({ const Value t97564[] = {get(a2_50544, NM(623), SITE(63826))}; invoke(t97563, NM(72), SITE(63827), t97564, uint32_t(1)); }); })); t97551->put(NM(1524), get(G.tour_7129, NM(1524), SITE(63828))); t97551->put(NM(515), w_50542); t97551->put(NM(1912), get(G.tour_7129, NM(1912), SITE(63829))); t97551->put(NM(633), get(G.tour_7129, NM(633), SITE(63830))); t97551->put(NM(502), get(w_50542, NM(576), SITE(63831))); t97551->put(NM(732), a2_50544); t97551->put(NM(507), get(G.tour_7129, NM(507), SITE(63832))); t97551->put(NM(1028), get(G.tour_7129, NM(2644), SITE(63833))); t97551->put(NM(2645), get(G.tour_7129, NM(450), SITE(63834))); Value{t97551}; })}; invoke(t97549, NM(2217), SITE(63835), t97550, uint32_t(1)); }); });
(void)(G.nearN_6934 = Jmod((G.nearN_6934 + 1.0), 6.0));
if (!truthy(G.nearN_6934)) {
for (Walk t97565(({ const Value t97566 = get(G.tour_7129, NM(450), SITE(63836)); truthy(t97566) ? t97566 : Value(array()); })); t97565.next();) { Value n3_50546 = t97565.now();
(void)({ const Value t97567 = G.host4_6791; ({ const Value t97568[] = {TX(1129), n3_50546}; invoke(t97567, NM(2539), SITE(63837), t97568, uint32_t(2)); }); });
}
}
for (Walk t97569(({ const Value t97574 = ({ Value t97571; t97571 = ({ const Value t97572 = get(G.tour_7129, NM(1457), SITE(63838)); if (t97572.none()) goto L97570; ({ const Value t97573[] = {Value(0.0)}; invoke(t97572, NM(540), SITE(63839), t97573, uint32_t(1)); }); }); L97570: t97571; }); truthy(t97574) ? t97574 : Value(array()); })); t97569.next();) { Value n3_50547 = t97569.now();
{
if ((!G.airless_6823 && ((equal(get(n3_50547, NM(603), SITE(63840)), TX(760)) || equal(get(n3_50547, NM(603), SITE(63841)), TX(594))) || equal(get(n3_50547, NM(603), SITE(63842)), TX(1968))))) {
(void)({ const Value t97575 = G.host4_6791; ({ const Value t97576[] = {get(n3_50547, NM(603), SITE(63843)), n3_50547}; invoke(t97575, NM(2539), SITE(63844), t97576, uint32_t(2)); }); });
}
if ((!equal(get(n3_50547, NM(603), SITE(63845)), TX(760)) && !equal(get(n3_50547, NM(603), SITE(63846)), TX(594)))) {
(void)({ const Value t97577 = G.station4_6794; ({ const Value t97578[] = {n3_50547}; invoke(t97577, NM(1423), SITE(63847), t97578, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_7129, NM(1093), SITE(63848)))) {
(void)({ const Value t97579 = G.station4_6794; ({ const Value t97580[] = {get(G.tour_7129, NM(1093), SITE(63849)), get(G.tour_7129, NM(256), SITE(63850))}; invoke(t97579, NM(1093), SITE(63851), t97580, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_6794, NM(149), SITE(63852)))) {
{
(void)({ const double t97581 = 0.0; set(G.station4_6794, NM(149), Value(t97581), SITE(63853)); t97581; });
(void)({ const Value t97582 = G.host4_6791; ({ const Value t97583[] = {TX(3010), made(SHAPE(1211), {Value(83.0), Value(0.0)})}; invoke(t97582, NM(2539), SITE(63854), t97583, uint32_t(2)); }); });
}
}
(void)({ const Value t97584 = G.station4_6794; ({ const Value t97585[] = {made(SHAPE(945), {Value(true)})}; invoke(t97584, NM(2217), SITE(63855), t97585, uint32_t(1)); }); });
}
}
{
bool road7_50548 = equal(get(G.S43_6810, NM(1230), SITE(63856)), TX(3063)); double off3_50549 = (road7_50548 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t97590 = ({ const Value t97589 = ({ Value t97587; t97587 = ({ const Value t97588 = get(G.tour_7129, NM(1107), SITE(63857)); if (t97588.none()) goto L97586; get(t97588, NM(442), SITE(63858)); }); L97586: t97587; }); truthy(t97589) ? t97589 : Value(0.0); }); (num(t97590) / num(get(G.STOP_1423, NM(442), SITE(63859)))); }))))) / 20.0) : 0.0); bool foot8_50550 = ((road7_50548 && !!truthy(get(G.tour_7129, NM(143), SITE(63860)))) || ((equal(get(G.S43_6810, NM(1230), SITE(63861)), TX(52)) && !!truthy(({ Value t97592; t97592 = ({ const Value t97593 = get(G.strip5_6802, NM(2217), SITE(63862)); if (t97593.none()) goto L97591; get(t97593, NM(1785), SITE(63863)); }); L97591: t97592; }))) && !truthy(get(get(G.strip5_6802, NM(2217), SITE(63864)), NM(1092), SITE(63865)))));
if ((!(off3_50549 == G.aside6_6821) || !(foot8_50550 == G.afoot_6822))) {
{
(void)(G.aside6_6821 = off3_50549);
(void)(G.afoot_6822 = foot8_50550);
(void)f6833();
}
}
}
{
Value a2_50551 = (equal(get(G.S43_6810, NM(1230), SITE(63867)), TX(3063)) ? ({ const Value t97594 = get(G.station4_6794, NM(162), SITE(63866)); !t97594.none() ? t97594 : Value(1.0); }) : Value(1.0)); bool q2_50552 = ({ bool t97595 = G.airless_6823; !(t97595 == (equal(get(G.S43_6810, NM(1230), SITE(63868)), TX(3063)) && !!truthy(get(G.station4_6794, NM(1135), SITE(63869))))); });
if ((q2_50552 || (!equal(a2_50551, G.thin3_6824) && ((std::fabs((num(a2_50551) - num(G.thin3_6824))) > 0.07) || equal(a2_50551, Value(1.0)))))) {
{
if (q2_50552) {
(void)(G.airless_6823 = !G.airless_6823);
}
(void)(G.thin3_6824 = ({ const Value t97596 = a2_50551; truthy(t97596) ? t97596 : Value(1.0); }));
(void)f6833();
}
}
}
if (((equal(get(G.S43_6810, NM(1230), SITE(63870)), TX(52)) && equal(get(t_50536, NM(1913), SITE(63871)), Value(2.0))) && less(({ const Value t97601 = ({ Value t97598; t97598 = ({ const Value t97600 = ({ const Value t97599 = get(G.strip5_6802, NM(2217), SITE(63872)); if (t97599.none()) goto L97597; get(t97599, NM(2040), SITE(63873)); }); if (t97600.none()) goto L97597; get(t97600, NM(376), SITE(63874)); }); L97597: t97598; }); truthy(t97601) ? t97601 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t97602 = G.stand8_6793; ({ const Value t97603[] = {TX(5349)}; invoke(t97602, NM(220), SITE(63875), t97603, uint32_t(1)); }); });
}
if (truthy(({ const Value t97604 = call(G.racing_6835, undefined, nullptr, uint32_t(0)); !truthy(t97604) ? t97604 : get(G.venue_7130, NM(504), SITE(63876)); }))) {
(void)({ const Value t97605 = G.pa_6792; ({ const Value t97606[] = {get(G.venue_7130, NM(80), SITE(63877))}; invoke(t97605, NM(81), SITE(63878), t97606, uint32_t(1)); }); });
}
(void)({ const Value t97607 = G.pa_6792; ({ const Value t97608[] = {({ const Value t97609 = call(G.racing_6835, undefined, nullptr, uint32_t(0)); !truthy(t97609) ? t97609 : Value(!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); }), G.welcome_6837}; invoke(t97607, NM(2646), SITE(63879), t97608, uint32_t(2)); }); });
if (truthy(({ const Value t97613 = ({ const Value t97612 = ({ const Value t97611 = ({ const Value t97610 = get(G.pa_6792, NM(822), SITE(63880)); !truthy(t97610) ? t97610 : get(G.pa_6792, NM(2113), SITE(63881)); }); !truthy(t97611) ? t97611 : call(G.racing_6835, undefined, nullptr, uint32_t(0)); }); !truthy(t97612) ? t97612 : Value(!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); }); !truthy(t97613) ? t97613 : Value(less(get(G.S43_6810, NM(293), SITE(63882)), Value(0.0), 1)); }))) {
{
(void)({ const bool t97614 = false; set(G.pa_6792, NM(822), Value(t97614), SITE(63883)); t97614; });
(void)call(G.welcome_6837, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t97615 = G.stand8_6793; ({ const Value t97616[] = {made(SHAPE(1246), {(truthy(({ const Value t97618 = ({ const Value t97617 = call(G.away2_7126, undefined, nullptr, uint32_t(0)); truthy(t97617) ? t97617 : Value(!truthy(get(G.S43_6810, NM(2558), SITE(63884)))); }); truthy(t97618) ? t97618 : Value(!truthy(call(G.racing_6835, undefined, nullptr, uint32_t(0)))); })) ? TX(2647) : TX(52))})}; invoke(t97615, NM(2217), SITE(63885), t97616, uint32_t(1)); }); });
(void)({ const Value t97619 = G.stand8_6793; ({ const Value t97620[] = {t_50536, Value(dt_50537), (truthy(({ const Value t97622 = get(G.S43_6810, NM(2562), SITE(63888)); !truthy(t97622) ? t97622 : Value(equal(get(t_50536, NM(1913), SITE(63889)), Value(2.0))); })) ? Value(({ Value t97621 = get(t_50536, NM(1912), SITE(63886)); (num(t97621) - num(get(f6843(t_50536), NM(1912), SITE(63887)))); })) : null)}; invoke(t97619, NM(1315), SITE(63890), t97620, uint32_t(3)); }); });
return undefined;
}
// moved 198832
Value w6929(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97948[] = {(truthy(get(G.pad2_7200, NM(220), SITE(64237))) ? call(G.first3_7185, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7181, undefined, t97948, uint32_t(1)); });
}
// F 149
Value w6970(const Call& c) { (void)c;     Value px3_50635 = c[0]; Value t98065 = c[1]; if (t98065.undef()) t98065 = Value(500.0); Value w_50636 = t98065; 
return glue({w_50636, TX(67), px3_50635, TX(5375)});
}
// function 472
Value w6996(const Call& c) { (void)c;   const Value a2_50711 = c.fn->held_()[0]; Box* l_50709 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_50712 = c[0]; Value i_50713 = c[1]; 
if (equal(q2_50712, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_50714 = ({ const Value t98413 = element(a2_50711, (num(i_50713) - 1.0)); !t98413.none() ? t98413 : q2_50712; }); Value r4_50715 = ({ const Value t98414 = element(a2_50711, add(i_50713, Value(1.0))); !t98414.none() ? t98414 : q2_50712; });
(void)({ Value t98416 = l_50709->v; ({ const double t98415 = (num(add(add(p_50714, Value((2.0 * num(q2_50712)))), r4_50715)) / 4.0); put(t98416, i_50713, Value(t98415)); t98415; }); });
return undefined;
}
// plot3 1398
Value f7149(Value d_51357, Value ys2_51358, Value c2_51359, double lw_51360, Value dash_51361, Value b_51345, Value X_51339, Value Y_51352) { 
(void)({ const Value t99810 = b_51345; ({ const Value t99811[] = {dash_51361}; invoke(t99810, NM(445), SITE(65982), t99811, uint32_t(1)); }); });
(void)({ const Value t99812 = c2_51359; set(b_51345, NM(289), t99812, SITE(65983)); t99812; });
(void)({ const double t99813 = lw_51360; set(b_51345, NM(290), Value(t99813), SITE(65984)); t99813; });
(void)({ const Value t99814 = TX(225); set(b_51345, NM(303), t99814, SITE(65985)); t99814; });
(void)({ const Value t99815 = b_51345; invoke(t99815, NM(119), SITE(65986), nullptr, uint32_t(0)); });
(void)({ const Value t99816 = get(d_51357, NM(0), SITE(65987)); ({ const Value t99817[] = {Value(function(w7150, "", 2, {b_51345, X_51339, Y_51352, ys2_51358}, 2))}; invoke(t99816, NM(21), SITE(65988), t99817, uint32_t(1)); }); });
(void)({ const Value t99818 = b_51345; invoke(t99818, NM(291), SITE(65989), nullptr, uint32_t(0)); });
(void)({ const Value t99819 = b_51345; ({ const Value t99820[] = {Value(array())}; invoke(t99819, NM(445), SITE(65990), t99820, uint32_t(1)); }); });
return undefined;
}
// function 1560
Value w7175(const Call& c) { (void)c;   const double room9_51526 = num(c.fn->held_()[0]); const Value top3_51521 = c.fn->held_()[1]; const double h4_51525 = num(c.fn->held_()[2]);  Value e_51528 = c[0]; 
return Value(((room9_51526 / (num(top3_51521) / num(e_51528))) > (2.25 * h4_51525)));
}
// live 2135
Value w7216(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value clamp67_51412 = c.fn->held_()[1]; const Value water5_51415 = c.fn->held_()[2]; const Value fuel2_51416 = c.fn->held_()[3]; const Value LEAN4_51426 = c.fn->held_()[4]; const Value SOFT11_51428 = c.fn->held_()[5]; const Value TOP17_51432 = c.fn->held_()[6]; const Value bodyOf3_51422 = c.fn->held_()[7]; const Value U2_51421 = c.fn->held_()[8];  Value p_51783 = c[0]; Value S44_51784 = c[1]; Value D11_51785 = c[2]; Value v_51786 = c[3]; 
Value t_51787 = get(v_51786, NM(174), SITE(66589)); Value R6_51788 = TX(5767);
(void)({ const Value t100833 = p_51783; ({ const Value t100834[] = {Value(120.0), Value((-17.0)), ({ const Value t100835[] = {Value(((-52.0) + (104.0 * num(({ const Value t100836[] = {({ const Value t100837[] = {t_51787}; call(water5_51415, undefined, t100837, uint32_t(1)); })}; call(clamp67_51412, undefined, t100836, uint32_t(1)); })))))}; call(clk2_51410, undefined, t100835, uint32_t(1)); }), TX(1393), Value(25.0), Value(2.0), R6_51788, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100833, NM(1520), SITE(66590), t100834, uint32_t(9)); }); });
(void)({ const Value t100838 = p_51783; ({ const Value t100839[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5754)}; invoke(t100838, NM(349), SITE(66591), t100839, uint32_t(4)); }); });
(void)({ const Value t100840 = p_51783; ({ const Value t100841[] = {Value(120.0), Value(36.0), ({ const Value t100842[] = {Value(((-52.0) + (104.0 * num(({ const Value t100843[] = {t_51787, D11_51785}; call(fuel2_51416, undefined, t100843, uint32_t(2)); })))))}; call(clk2_51410, undefined, t100842, uint32_t(1)); }), TX(1393), Value(25.0), Value(2.0), R6_51788, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100840, NM(1520), SITE(66592), t100841, uint32_t(9)); }); });
(void)({ const Value t100844 = p_51783; ({ const Value t100845[] = {Value(120.0), Value(36.0), Value(4.6), TX(5754)}; invoke(t100844, NM(349), SITE(66593), t100845, uint32_t(4)); }); });
if (truthy(get(v_51786, NM(220), SITE(66594)))) {
{
(void)({ const Value t100846 = p_51783; ({ const Value t100847[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5768)}; invoke(t100846, NM(120), SITE(66595), t100847, uint32_t(5)); }); });
(void)({ const Value t100848 = get(p_51783, NM(7), SITE(66596)); invoke(t100848, NM(35), SITE(66597), nullptr, uint32_t(0)); });
(void)({ const Value t100849 = get(p_51783, NM(7), SITE(66598)); ({ const Value t100850[] = {Value((-118.0)), Value(80.5)}; invoke(t100849, NM(187), SITE(66599), t100850, uint32_t(2)); }); });
(void)({ const Value t100851 = get(p_51783, NM(7), SITE(66600)); ({ const Value t100852[] = {Value((-0.16))}; invoke(t100851, NM(279), SITE(66601), t100852, uint32_t(1)); }); });
(void)({ const Value t100853 = p_51783; ({ const Value t100854[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5769)}; invoke(t100853, NM(120), SITE(66602), t100854, uint32_t(5)); }); });
(void)({ const Value t100855 = get(p_51783, NM(7), SITE(66603)); invoke(t100855, NM(40), SITE(66604), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100856 = p_51783; ({ const Value t100857[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5589), ({ const Value t100858 = get(v_51786, NM(220), SITE(66605)); !truthy(t100858) ? t100858 : Value(!truthy(get(t_51787, NM(2543), SITE(66606)))); }), TX(5590)}; invoke(t100856, NM(133), SITE(66607), t100857, uint32_t(6)); }); });
(void)f7162(p_51783, get(v_51786, NM(1119), SITE(66608)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5515), TX(5522), SOFT11_51428);
(void)({ const Value t100859 = p_51783; ({ const Value t100860[] = {get(v_51786, NM(38), SITE(66609)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t100861 = v_51786; ({ const Value t100862[] = {TX(5754), TX(5770)}; invoke(t100861, NM(190), SITE(66610), t100862, uint32_t(2)); }); }), ({ Obj* t100863 = object(2); copyInto(t100863, LEAN4_51426); t100863->put(NM(1961), Value(20.0)); Value{t100863}; })}; invoke(t100859, NM(2747), SITE(66611), t100860, uint32_t(6)); }); });
for (Walk t100864(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t100866[] = {Value(((-126.0) + (252.0 * num(f7167(v_51786, f7163(D11_51785, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t100866, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t100867 = p_51783; ({ const Value t100868[] = {S44_51784, get(v_51786, NM(0), SITE(66612))}; invoke(t100867, NM(1510), SITE(66613), t100868, uint32_t(2)); }); })})})); t100864.next();) { const Value t100865 = listOf(t100864.now()); Value x_51789 = element(t100865, 0.0); Value y_51790 = element(t100865, 1.0); Value w_51791 = element(t100865, 2.0);
{
(void)({ const Value t100869 = p_51783; ({ const Value t100870[] = {x_51789, y_51790, w_51791, TX(5537), Value(51.0), Value(4.0), R6_51788, Value(0.0)}; invoke(t100869, NM(1520), SITE(66614), t100870, uint32_t(8)); }); });
(void)({ const Value t100871 = p_51783; ({ const Value t100872[] = {x_51789, y_51790, Value(9.5), TX(408)}; invoke(t100871, NM(349), SITE(66615), t100872, uint32_t(4)); }); });
(void)({ const Value t100873 = p_51783; ({ const Value t100874[] = {x_51789, y_51790, Value(9.5), Value(1.0), TX(5771)}; invoke(t100873, NM(48), SITE(66616), t100874, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2543
Value w7248(const Call& c) { (void)c; Value self = c.self;  const Value water5_51415 = c.fn->held_()[0]; const Value fuel2_51416 = c.fn->held_()[1]; const Value oilP2_51413 = c.fn->held_()[2]; const Value clk2_51410 = c.fn->held_()[3]; const Value clamp67_51412 = c.fn->held_()[4]; const Value SANS3_51424 = c.fn->held_()[5]; const Value SOFT11_51428 = c.fn->held_()[6]; const Value U2_51421 = c.fn->held_()[7];  Value p_52019 = c[0]; Value S44_52020 = c[1]; Value D11_52021 = c[2]; Value v_52022 = c[3]; 
Value t_52023 = get(v_52022, NM(174), SITE(66942)); Value N8_52024 = TX(5873); const Value t101411 = listOf(get(self, NM(207), SITE(66943))); Value l_52025 = element(t101411, 0.0); Value m3_52026 = element(t101411, 1.0); Value q2_52027 = element(t101411, 2.0); const Value t101412 = listOf(get(self, NM(329), SITE(66944))); Value a2_52028 = element(t101412, 0.0); Value b_52029 = element(t101412, 1.0); Value r4_52030 = element(t101412, 2.0);
(void)({ const Value t101418 = listed({listed({TX(5833), ({ const Value t101413 = get(v_52022, NM(220), SITE(66945)); !truthy(t101413) ? t101413 : Value(!truthy(get(t_52023, NM(2543), SITE(66946)))); })}), listed({TX(5833), ({ const Value t101416 = ({ const Value t101414 = get(v_52022, NM(220), SITE(66947)); !truthy(t101414) ? t101414 : get(t_52023, NM(2543), SITE(66948)); }); !truthy(t101416) ? t101416 : Value(less(({ const Value t101415 = get(t_52023, NM(2711), SITE(66949)); truthy(t101415) ? t101415 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101417 = get(v_52022, NM(220), SITE(66950)); !truthy(t101417) ? t101417 : Value(!!truthy(get(t_52023, NM(2712), SITE(66951)))); })}), listed({TX(5833), Value(!!truthy(get(t_52023, NM(1520), SITE(66952))))})}); ({ const Value t101419[] = {Value(function(w7249, "", 2, {p_52019}, 2))}; invoke(t101418, NM(21), SITE(66953), t101419, uint32_t(1)); }); });
(void)({ const Value t101423 = listed({listed({({ const Value t101420[] = {t_52023}; call(water5_51415, undefined, t101420, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t101421[] = {t_52023, D11_52021}; call(fuel2_51416, undefined, t101421, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t101422[] = {t_52023}; call(oilP2_51413, undefined, t101422, uint32_t(1)); }), Value(72.0)})}); ({ const Value t101424[] = {Value(function(w7250, "", 1, {clk2_51410, clamp67_51412, p_52019, N8_52024, l_52025, q2_52027, m3_52026}, 2))}; invoke(t101423, NM(21), SITE(66954), t101424, uint32_t(1)); }); });
(void)({ Value t101425 = get(v_52022, NM(1119), SITE(66955)); f7162(p_52019, t101425, a2_52028, add(b_52029, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT11_51428); });
(void)({ const Value t101426 = p_52019; ({ const Value t101427[] = {get(v_52022, NM(38), SITE(66956)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t101428 = v_52022; ({ const Value t101429[] = {TX(5863), TX(5874)}; invoke(t101428, NM(190), SITE(66957), t101429, uint32_t(2)); }); }), ({ Obj* t101430 = object(2); copyInto(t101430, SANS3_51424); t101430->put(NM(1961), Value(18.0)); Value{t101430}; })}; invoke(t101426, NM(2747), SITE(66958), t101427, uint32_t(6)); }); });
for (Walk t101431(listed({listed({a2_52028, b_52029, ({ const Value t101433[] = {Value(((-132.0) + (264.0 * num(f7167(v_52022, Value(400.0), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t101433, uint32_t(1)); }), Value((num(r4_52030) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t101434 = p_52019; ({ const Value t101435[] = {S44_52020, get(v_52022, NM(0), SITE(66959))}; invoke(t101434, NM(1510), SITE(66960), t101435, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t101431.next();) { const Value t101432 = listOf(t101431.now()); Value X_52037 = element(t101432, 0.0); Value y_52038 = element(t101432, 1.0); Value w_52039 = element(t101432, 2.0); Value n3_52040 = element(t101432, 3.0); Value h4_52041 = element(t101432, 4.0);
{
(void)({ const Value t101436 = p_52019; ({ const Value t101437[] = {X_52037, y_52038, w_52039, TX(5537), n3_52040, Value(3.6), N8_52024, Value(10.0)}; invoke(t101436, NM(1520), SITE(66961), t101437, uint32_t(8)); }); });
(void)({ const Value t101438 = p_52019; ({ const Value t101439[] = {X_52037, y_52038, h4_52041, TX(685)}; invoke(t101438, NM(349), SITE(66962), t101439, uint32_t(4)); }); });
(void)({ const Value t101440 = p_52019; ({ const Value t101441[] = {X_52037, y_52038, h4_52041, Value(1.0), TX(4417)}; invoke(t101440, NM(48), SITE(66963), t101441, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3395
Value w7324(const Call& c) { (void)c; Value self = c.self;  const Value water5_51415 = c.fn->held_()[0]; const Value fuel2_51416 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value clamp67_51412 = c.fn->held_()[3]; const Value SANS3_51424 = c.fn->held_()[4]; const Value TOP17_51432 = c.fn->held_()[5]; const Value bodyOf3_51422 = c.fn->held_()[6]; const Value U2_51421 = c.fn->held_()[7];  Value p_52563 = c[0]; Value S44_52564 = c[1]; Value D11_52565 = c[2]; Value v_52566 = c[3]; 
Value t_52567 = get(v_52566, NM(174), SITE(67699)); Value N8_52568 = TX(6083); Value hub2_52569 = TX(4430);
(void)({ const Value t102742 = listed({({ const Value t102740[] = {t_52567}; call(water5_51415, undefined, t102740, uint32_t(1)); }), ({ const Value t102741[] = {t_52567, D11_52565}; call(fuel2_51416, undefined, t102741, uint32_t(2)); })}); ({ const Value t102743[] = {Value(function(w7325, "", 2, {p_52563, clk2_51410, clamp67_51412, N8_52568, hub2_52569, self}, 2))}; invoke(t102742, NM(21), SITE(67700), t102743, uint32_t(1)); }); });
(void)({ const Value t102749 = listed({listed({TX(5833), ({ const Value t102744 = get(v_52566, NM(220), SITE(67701)); !truthy(t102744) ? t102744 : Value(!truthy(get(t_52567, NM(2543), SITE(67702)))); })}), listed({TX(5833), ({ const Value t102747 = ({ const Value t102745 = get(v_52566, NM(220), SITE(67703)); !truthy(t102745) ? t102745 : get(t_52567, NM(2543), SITE(67704)); }); !truthy(t102747) ? t102747 : Value(less(({ const Value t102746 = get(t_52567, NM(2711), SITE(67705)); truthy(t102746) ? t102746 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102748 = get(v_52566, NM(220), SITE(67706)); !truthy(t102748) ? t102748 : Value(!!truthy(get(t_52567, NM(2712), SITE(67707)))); })}), listed({TX(5833), Value(!!truthy(get(t_52567, NM(1520), SITE(67708))))})}); ({ const Value t102750[] = {Value(function(w7326, "", 2, {p_52563}, 2))}; invoke(t102749, NM(21), SITE(67709), t102750, uint32_t(1)); }); });
(void)({ const Value t102751 = p_52563; ({ const Value t102752[] = {get(v_52566, NM(38), SITE(67710)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_52566, NM(220), SITE(67711))) ? TX(5879) : TX(6084)), ({ Obj* t102753 = object(2); copyInto(t102753, SANS3_51424); t102753->put(NM(1961), Value(12.0)); Value{t102753}; })}; invoke(t102751, NM(2747), SITE(67712), t102752, uint32_t(6)); }); });
(void)({ const Value t102754 = p_52563; ({ const Value t102755[] = {get(v_52566, NM(1119), SITE(67713)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_52566, NM(220), SITE(67714))) ? TX(5879) : TX(6084)), ({ Obj* t102756 = object(2); copyInto(t102756, SANS3_51424); t102756->put(NM(1961), Value(34.0)); Value{t102756}; })}; invoke(t102754, NM(2747), SITE(67715), t102755, uint32_t(6)); }); });
for (Walk t102757(listed({listed({Value((-56.0)), ({ const Value t102759[] = {Value(((-126.0) + (252.0 * num(f7167(v_52566, f7163(D11_52565, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t102759, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t102760 = p_52563; ({ const Value t102761[] = {S44_52564, get(v_52566, NM(0), SITE(67716))}; invoke(t102760, NM(1510), SITE(67717), t102761, uint32_t(2)); }); })})})); t102757.next();) { const Value t102758 = listOf(t102757.now()); Value X_52577 = element(t102758, 0.0); Value w_52578 = element(t102758, 1.0);
{
(void)({ const Value t102762 = p_52563; ({ const Value t102763[] = {X_52577, Value((-6.0)), w_52578, TX(5566), Value(50.0), Value(3.2), N8_52568, Value(0.0)}; invoke(t102762, NM(1520), SITE(67718), t102763, uint32_t(8)); }); });
(void)({ const Value t102764 = p_52563; ({ const Value t102765[] = {X_52577, Value((-6.0)), Value(7.0), hub2_52569}; invoke(t102764, NM(349), SITE(67719), t102765, uint32_t(4)); }); });
}
}
return undefined;
}
// live 3556
Value w7341(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51416 = c.fn->held_()[0]; const Value water5_51415 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value clamp67_51412 = c.fn->held_()[3]; const Value SANS3_51424 = c.fn->held_()[4]; const Value SOFT11_51428 = c.fn->held_()[5]; const Value U2_51421 = c.fn->held_()[6];  Value p_52687 = c[0]; Value S44_52688 = c[1]; Value D11_52689 = c[2]; Value v_52690 = c[3]; 
Value t_52691 = get(v_52690, NM(174), SITE(67842)); Value N8_52692 = TX(6106); Value hub2_52693 = TX(1916);
(void)({ const Value t102981 = listed({({ const Value t102979[] = {t_52691, D11_52689}; call(fuel2_51416, undefined, t102979, uint32_t(2)); }), ({ const Value t102980[] = {t_52691}; call(water5_51415, undefined, t102980, uint32_t(1)); })}); ({ const Value t102982[] = {Value(function(w7342, "", 2, {p_52687, clk2_51410, clamp67_51412, N8_52692, hub2_52693, self}, 2))}; invoke(t102981, NM(21), SITE(67843), t102982, uint32_t(1)); }); });
(void)({ const Value t102988 = listed({listed({TX(5833), ({ const Value t102983 = get(v_52690, NM(220), SITE(67844)); !truthy(t102983) ? t102983 : Value(!truthy(get(t_52691, NM(2543), SITE(67845)))); })}), listed({TX(5833), ({ const Value t102986 = ({ const Value t102984 = get(v_52690, NM(220), SITE(67846)); !truthy(t102984) ? t102984 : get(t_52691, NM(2543), SITE(67847)); }); !truthy(t102986) ? t102986 : Value(less(({ const Value t102985 = get(t_52691, NM(2711), SITE(67848)); truthy(t102985) ? t102985 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102987 = get(v_52690, NM(220), SITE(67849)); !truthy(t102987) ? t102987 : Value(!!truthy(get(t_52691, NM(2712), SITE(67850)))); })}), listed({TX(5833), Value(!!truthy(get(t_52691, NM(1520), SITE(67851))))})}); ({ const Value t102989[] = {Value(function(w7343, "", 2, {p_52687}, 2))}; invoke(t102988, NM(21), SITE(67852), t102989, uint32_t(1)); }); });
(void)f7162(p_52687, get(v_52690, NM(1119), SITE(67853)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT11_51428);
(void)({ const Value t102990 = p_52687; ({ const Value t102991[] = {get(v_52690, NM(38), SITE(67854)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t102992 = v_52690; ({ const Value t102993[] = {TX(6102), TX(5844)}; invoke(t102992, NM(190), SITE(67855), t102993, uint32_t(2)); }); }), ({ Obj* t102994 = object(2); copyInto(t102994, SANS3_51424); t102994->put(NM(1961), Value(14.0)); Value{t102994}; })}; invoke(t102990, NM(2747), SITE(67856), t102991, uint32_t(6)); }); });
for (Walk t102995(listed({listed({Value((-62.0)), ({ const Value t102997[] = {Value(((-110.0) + (220.0 * num(f7167(v_52690, Value(240.0), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t102997, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t102998 = p_52687; ({ const Value t102999[] = {S44_52688, get(v_52690, NM(0), SITE(67857))}; invoke(t102998, NM(1510), SITE(67858), t102999, uint32_t(2)); }); })})})); t102995.next();) { const Value t102996 = listOf(t102995.now()); Value X_52702 = element(t102996, 0.0); Value w_52703 = element(t102996, 1.0);
{
(void)({ const Value t103000 = p_52687; ({ const Value t103001[] = {X_52702, Value(14.0), w_52703, TX(5566), Value(52.0), Value(2.6), N8_52692, Value(0.0)}; invoke(t103000, NM(1520), SITE(67859), t103001, uint32_t(8)); }); });
(void)({ const Value t103002 = p_52687; ({ const Value t103003[] = {X_52702, Value(14.0), Value(10.5), hub2_52693}; invoke(t103002, NM(349), SITE(67860), t103003, uint32_t(4)); }); });
(void)({ const Value t103004 = p_52687; ({ const Value t103005[] = {X_52702, Value(14.0), Value(10.5), Value(0.8), TX(5720)}; invoke(t103004, NM(48), SITE(67861), t103005, uint32_t(5)); }); });
}
}
return undefined;
}
// constructor 4403
Value w7369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52827 = c[0]; Value k_52828 = c[1]; 
(void)({ const Value t103323 = x_52827; set(self, NM(7), t103323, SITE(68049)); t103323; });
(void)({ const Value t103324 = k_52828; set(self, NM(152), t103324, SITE(68050)); t103324; });
return self;
}
// poly 4961
Value w7436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_53268 = c[0]; Value r4_53269 = c[1]; Value c2_53270 = c[2]; Value e_53271 = c[3]; Value ew_53272 = c[4]; 
if (truthy(({ const Value t104092 = get(self, NM(36), SITE(68572)); !truthy(t104092) ? t104092 : ({ const Value t104090 = self; ({ const Value t104091[] = {element(q2_53268, 0.0), element(q2_53268, 1.0)}; invoke(t104090, NM(159), SITE(68573), t104091, uint32_t(2)); }); }); }))) {
(void)({ const Value t104093[] = {q2_53268, r4_53269, c2_53270, e_53271, ew_53272}; call(superGet(HOMECLASS, NM(509), false, self), self, t104093, uint32_t(5)); });
} else {
(void)({ const Value t104094 = self; ({ const Value t104095[] = {q2_53268, r4_53269}; invoke(t104094, NM(314), SITE(68574), t104095, uint32_t(2)); }); });
}
return undefined;
}
// live 5835
Value w7513(const Call& c) { Globals& G = *now_; (void)c;     Value p_53631 = c[0]; Value S44_53632 = c[1]; Value D11_53633 = c[2]; Value v_53634 = c[3]; 
(void)({ const Value t105423 = p_53631; ({ const Value t105424[] = {get(v_53634, NM(38), SITE(69417)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t105425 = v_53634; ({ const Value t105426[] = {TX(6418), TX(5709)}; invoke(t105425, NM(190), SITE(69418), t105426, uint32_t(2)); }); }), ({ Obj* t105427 = object(2); copyInto(t105427, G.AIR2_171); t105427->put(NM(1961), Value(16.0)); Value{t105427}; })}; invoke(t105423, NM(2747), SITE(69419), t105424, uint32_t(6)); }); });
(void)({ const Value t105428 = p_53631; ({ const Value t105429[] = {get(v_53634, NM(1119), SITE(69420)), Value(1.0), Value(86.5), Value(15.0), TX(6418), ({ Obj* t105430 = object(2); copyInto(t105430, G.AIR2_171); t105430->put(NM(1961), Value(46.0)); Value{t105430}; })}; invoke(t105428, NM(2747), SITE(69421), t105429, uint32_t(6)); }); });
(void)({ const Value t105431 = p_53631; ({ const Value t105432[] = {get(v_53634, NM(2755), SITE(69422)), Value(38.0), Value(87.5), Value(7.6), TX(6419), made(SHAPE(1301), {Value(23.0)})}; invoke(t105431, NM(39), SITE(69423), t105432, uint32_t(6)); }); });
(void)({ const Value t105433 = p_53631; ({ const Value t105434[] = {Value(0.0), Value((-11.0)), ({ const Value t105435 = p_53631; ({ const Value t105436[] = {S44_53632, get(v_53634, NM(0), SITE(69424))}; invoke(t105435, NM(1510), SITE(69425), t105436, uint32_t(2)); }); }), TX(5613), Value(72.0), Value(7.0), TX(6420), Value(24.0)}; invoke(t105433, NM(1520), SITE(69426), t105434, uint32_t(8)); }); });
(void)({ const Value t105437 = p_53631; ({ const Value t105438[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6421)}; invoke(t105437, NM(349), SITE(69427), t105438, uint32_t(4)); }); });
(void)({ const Value t105439 = p_53631; ({ const Value t105440[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6422)}; invoke(t105439, NM(349), SITE(69428), t105440, uint32_t(4)); }); });
return undefined;
}
// rowOf 6203
Value w7539(const Call& c) { (void)c;     Value n3_53801 = c[0]; Value f3_53802 = c[1]; 
{ double i_53803 = 0.0;
for (; less(Value(i_53803), n3_53801, 0); (i_53803 = (i_53803 + 1.0))) {
(void)({ const Value t105963[] = {Value(i_53803), Value(((i_53803 + 0.5) / num(n3_53801)))}; call(f3_53802, undefined, t105963, uint32_t(2)); });
} }
return undefined;
}
// live 6248
Value w7548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53830 = c[0]; Value S44_53831 = c[1]; Value D11_53832 = c[2]; Value v_53833 = c[3]; 
(void)({ const Value t106013[] = {Value(34.0), Value(function(w7549, "", 2, {v_53833, S44_53831, p_53830, self}, 2))}; call(G.rowOf_175, undefined, t106013, uint32_t(2)); });
double k_53834 = (truthy(get(v_53833, NM(72), SITE(69799))) ? 1.0 : (truthy(get(v_53833, NM(220), SITE(69798))) ? ({ Value t106014 = get(v_53833, NM(1992), SITE(69795)); (num(t106014) / num(get(get(D11_53832, NM(1146), SITE(69796)), NM(2536), SITE(69797)))); }) : 0.0));
(void)({ const Value t106015[] = {Value(20.0), Value(function(w7550, "", 2, {Value(k_53834), p_53830, self}, 2))}; call(G.rowOf_175, undefined, t106015, uint32_t(2)); });
(void)({ const Value t106016 = p_53830; ({ const Value t106017[] = {get(v_53833, NM(1119), SITE(69800)), Value(38.0), Value(30.0), Value(29.0), TX(6528), TX(6526), made(SHAPE(1333), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t106016, NM(2754), SITE(69801), t106017, uint32_t(7)); }); });
(void)({ const Value t106018 = p_53830; ({ const Value t106019[] = {get(v_53833, NM(2755), SITE(69802)), Value(32.0), Value(55.0), Value(9.0), TX(6524)}; invoke(t106018, NM(39), SITE(69803), t106019, uint32_t(5)); }); });
(void)({ const Value t106020 = p_53830; ({ const Value t106021[] = {get(v_53833, NM(38), SITE(69804)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t106022 = v_53833; ({ const Value t106023[] = {TX(6528), TX(6529)}; invoke(t106022, NM(190), SITE(69805), t106023, uint32_t(2)); }); }), TX(6526), made(SHAPE(1370), {Value(0.2)})}; invoke(t106020, NM(2754), SITE(69806), t106021, uint32_t(7)); }); });
return undefined;
}
// function 8633
Value w7817(const Call& c) { (void)c;     Value q2_55100 = c[0]; 
return ({ const Value t109174 = ({ const Value t109171 = ({ Value t109166; t109166 = ({ const Value t109167 = q2_55100; if (t109167.none()) goto L109165; get(t109167, NM(1620), SITE(72656)); }); L109165: t109166; }); truthy(t109171) ? t109171 : ({ Value t109169; t109169 = ({ const Value t109170 = q2_55100; if (t109170.none()) goto L109168; get(t109170, NM(2831), SITE(72657)); }); L109168: t109169; }); }); truthy(t109174) ? t109174 : (equal(Value(kindOf(q2_55100)), TX(193)) ? ({ const Value t109172 = global(NM(2616), SITE(72658)); ({ const Value t109173[] = {q2_55100}; invoke(t109172, NM(2617), SITE(72659), t109173, uint32_t(1)); }); }) : Value(toStr(q2_55100))); });
}
// constructor 8920
Value w7861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109534 = self; invoke(t109534, NM(442), SITE(73015), nullptr, uint32_t(0)); });
(void)({ const Value t109535 = TX(2); set(self, NM(2868), t109535, SITE(73016)); t109535; });
(void)({ const double t109536 = 0.0; set(self, NM(12), Value(t109536), SITE(73017)); t109536; });
return self;
}
// box 9084
Value w7888(const Call& c) { (void)c;     Value L5_55316 = c[0]; 
double a2_55317 = 9.0; double b_55318 = (-9.0); double d_55319 = 9.0; double e_55320 = (-9.0);
for (Walk t109776(L5_55316); t109776.next();) { Value l_55321 = t109776.now();
for (Walk t109777(l_55321); t109777.next();) { const Value t109778 = listOf(t109777.now()); Value x_55322 = element(t109778, 0.0); Value y_55323 = element(t109778, 1.0);
{
(void)(a2_55317 = Jmin(a2_55317, num(x_55322)));
(void)(b_55318 = Jmax(b_55318, num(x_55322)));
(void)(d_55319 = Jmin(d_55319, num(y_55323)));
(void)(e_55320 = Jmax(e_55320, num(y_55323)));
}
}
}
return listed({Value(a2_55317), Value(b_55318), Value(d_55319), Value(e_55320)});
}
// near 10023
Value w7939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55630 = c[0]; 
const Value t110387 = K2_55630; needObject(t110387); Value c2_55631 = get(t110387, NM(186), SITE(73630)); Value f3_55632 = get(t110387, NM(116), SITE(73631)); Value dz_55633 = get(t110387, NM(517), SITE(73632)); Value PX_55634 = get(t110387, NM(523), SITE(73633)); Value PY_55635 = get(t110387, NM(524), SITE(73634)); Value world_55636 = get(t110387, NM(515), SITE(73635)); Value s2_55637 = get(t110387, NM(103), SITE(73636)); Value L5_55638 = get(t110387, NM(207), SITE(73637)); Value css12_55639 = get(t110387, NM(479), SITE(73638)); Value mixc18_55640 = get(t110387, NM(480), SITE(73639)); Value bot_55641 = get(t110387, NM(521), SITE(73640)); Value box11_55642 = get(t110387, NM(488), SITE(73641)); Value right3_55643 = get(t110387, NM(526), SITE(73642)); Value here3_55644 = get(t110387, NM(504), SITE(73643)); double v_55645 = std::fabs(num(get(K2_55630, NM(296), SITE(73644)))); Value q2_55646 = ({ const Value t110388[] = {Value(v_55645), Value(9.0), Value(26.0)}; call(G.ease_267, undefined, t110388, uint32_t(3)); });
if ((v_55645 > 14.0)) {
(void)({ const Value t110389 = self; ({ const Value t110390[] = {K2_55630, Value(({ Value t110392 = get(K2_55630, NM(1077), SITE(73645)); (num(t110392) - (({ double t110391 = Jsign(num(get(K2_55630, NM(1527), SITE(73646)))); (t110391 * num(get(K2_55630, NM(85), SITE(73647)))); }) * 0.5)); })), get(K2_55630, NM(1527), SITE(73648)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t110389, NM(2879), SITE(73649), t110390, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(117), SITE(73650)), SITE(73651)))) {
{ double n3_55657 = 0.0;
for (; (n3_55657 < 3.0); (n3_55657 = (n3_55657 + 1.0))) {
{
(void)({ const Value t110394 = c2_55631; invoke(t110394, NM(119), SITE(73652), nullptr, uint32_t(0)); });
bool any2_55658 = false;
for (Walk t110395(get(self, NM(117), SITE(73653))); t110395.next();) { Value l_55659 = t110395.now();
{
if (({ Value t110396 = get(l_55659, NM(186), SITE(73654)); !equal(t110396, Value(n3_55657)); })) {
continue;
}
double m3_55660 = (num(f3_55632) / num(add(get(l_55659, NM(522), SITE(73655)), dz_55633))); Value x_55661 = ({ const Value t110397[] = {get(l_55659, NM(481), SITE(73656)), get(l_55659, NM(522), SITE(73657))}; call(PX_55634, undefined, t110397, uint32_t(2)); }); Value y_55662 = ({ const Value t110398[] = {({ Value t110401 = ({ const Value t110399 = world_55636; ({ const Value t110400[] = {get(l_55659, NM(481), SITE(73658))}; invoke(t110399, NM(42), SITE(73659), t110400, uint32_t(1)); }); }); add(t110401, get(l_55659, NM(552), SITE(73660))); }), get(l_55659, NM(522), SITE(73661))}; call(PY_55635, undefined, t110398, uint32_t(2)); }); double r4_55663 = ({ double t110403 = ((0.11 * m3_55660) * Jmin(1.0, (num(get(l_55659, NM(174), SITE(73662))) * 6.0))); (t110403 * Jmin(1.0, (({ Value t110402 = get(l_55659, NM(101), SITE(73663)); (num(t110402) - num(get(l_55659, NM(174), SITE(73664)))); }) * 3.0))); }); double a2_55664 = (std::cos(num(get(l_55659, NM(60), SITE(73665)))) * r4_55663); double b_55665 = ((std::sin((num(get(l_55659, NM(60), SITE(73666))) * 0.7)) * r4_55663) * 0.8);
if ((less(x_55661, Value((num(get(box11_55642, NM(7), SITE(73667))) - 5.0)), 0) || less(x_55661, add(right3_55643, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t110404 = c2_55631; ({ const Value t110405[] = {Value((num(x_55661) - a2_55664)), Value((num(y_55662) - b_55665))}; invoke(t110404, NM(326), SITE(73668), t110405, uint32_t(2)); }); });
(void)({ const Value t110406 = c2_55631; ({ const Value t110407[] = {add(x_55661, Value(a2_55664)), add(y_55662, Value(b_55665))}; invoke(t110406, NM(276), SITE(73669), t110407, uint32_t(2)); }); });
(void)(any2_55658 = true);
}
}
if (any2_55658) {
{
(void)({ const Value t110412 = ({ const Value t110408[] = {({ const Value t110409 = L5_55638; ({ const Value t110410[] = {({ Value t110411 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t110411, n3_55657); })}; invoke(t110409, NM(193), SITE(73670), t110410, uint32_t(1)); }); }), Value(0.9)}; call(css12_55639, undefined, t110408, uint32_t(2)); }); set(c2_55631, NM(289), t110412, SITE(73671)); t110412; });
(void)({ const double t110413 = 1.5; set(c2_55631, NM(290), Value(t110413), SITE(73672)); t110413; });
(void)({ const Value t110414 = c2_55631; invoke(t110414, NM(291), SITE(73673), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t110415 = (!truthy(get(self, NM(1588), SITE(73674))) || less(q2_55646, Value(0.02), 0)); t110415 ? Value(t110415) : get(here3_55644, NM(695), SITE(73675)); }))) {
return undefined;
}
Value RR_55647 = ({ Value t110416 = get(K2_55630, NM(619), SITE(73676)); element(t110416, get(here3_55644, NM(623), SITE(73677))); });
if (truthy(({ const Value t110417 = get(RR_55647, NM(462), SITE(73678)); truthy(t110417) ? t110417 : Value((std::fabs((num(dz_55633) - num(get(self, NM(158), SITE(73679))))) > 0.5)); }))) {
return undefined;
}
double sm_55648 = (v_55645 * 0.03); Value open11_55649 = Value(function(w7940, "open11", 1, {K2_55630, self}, 2)); double side8_55650 = (1.0 - (0.35 * num(get(K2_55630, NM(559), SITE(73680)))));
Value leaf4_55651 = ({ const Value t110418 = K2_55630; ({ const Value t110419[] = {({ const Value t110420 = L5_55638; ({ const Value t110421[] = {({ const Value t110422 = K2_55630; ({ const Value t110423[] = {({ const Value t110426 = ({ const Value t110424 = K2_55630; ({ const Value t110425[] = {get(RR_55647, NM(1537), SITE(73681))}; invoke(t110424, NM(219), SITE(73682), t110425, uint32_t(1)); }); }); truthy(t110426) ? t110426 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110422, NM(575), SITE(73683), t110423, uint32_t(1)); }); })}; invoke(t110420, NM(193), SITE(73684), t110421, uint32_t(1)); }); })}; invoke(t110418, NM(512), SITE(73685), t110419, uint32_t(1)); }); }); Value dark5_55652 = ({ const Value t110427[] = {leaf4_55651, G.BLACK_318, Value(0.34)}; call(mixc18_55640, undefined, t110427, uint32_t(3)); });
{ double e_55668 = 0.0;
for (; (e_55668 < 5.0); (e_55668 = (e_55668 + 1.0))) {
{
double z_55669 = (18.2 - (e_55668 * 2.1)); double m3_55670 = (num(f3_55632) / num(add(Value(z_55669), dz_55633))); Value y02_55671 = ({ const Value t110429[] = {({ const Value t110430 = world_55636; ({ const Value t110431[] = {s2_55637}; invoke(t110430, NM(42), SITE(73686), t110431, uint32_t(1)); }); }), Value(z_55669)}; call(PY_55635, undefined, t110429, uint32_t(2)); });
if (({ double t110432 = (num(y02_55671) - (0.5 * m3_55670)); less(Value(t110432), add(bot_55641, Value(3.0)), 1); })) {
break;
}
const Value t110433 = listOf(f7941(z_55669, s2_55637, PX_55634, box11_55642, dz_55633, f3_55632, right3_55643)); Value a2_55672 = element(t110433, 0.0); Value b_55673 = element(t110433, 1.0); double gap3_55674 = (0.9 + (0.34 * e_55668));
(void)({ const Value t110434 = c2_55631; invoke(t110434, NM(119), SITE(73687), nullptr, uint32_t(0)); });
{ double i_55675 = std::floor(((num(a2_55672) - sm_55648) / gap3_55674));
for (; ({ double t110436 = i_55675; (t110436 <= ((num(b_55673) / gap3_55674) + 1.0)); }); (i_55675 = (i_55675 + 1.0))) {
{
Value r4_55676 = ({ const Value t110437[] = {get(world_55636, NM(516), SITE(73688)), Value((1520.0 + e_55668)), Value(i_55675)}; call(G.hash_268, undefined, t110437, uint32_t(3)); });
if (less(r4_55676, Value(0.7), 1)) {
continue;
}
double X_55677 = (({ double t110438 = i_55675; (t110438 + (num(r4_55676) / 0.7)); }) * gap3_55674);
if ((!truthy(Jmod(i_55675, 9.0)) && !truthy(({ const Value t110439[] = {Value(X_55677)}; call(open11_55649, undefined, t110439, uint32_t(1)); })))) {
continue;
}
double y_55678 = ({ Value t110444 = ({ const Value t110440[] = {({ const Value t110441 = world_55636; ({ const Value t110442[] = {Value(X_55677)}; invoke(t110441, NM(42), SITE(73689), t110442, uint32_t(1)); }); }), Value(z_55669)}; call(PY_55635, undefined, t110440, uint32_t(2)); }); (num(t110444) - ((0.04 + (0.42 * num(({ const Value t110443[] = {get(world_55636, NM(516), SITE(73690)), Value((1526.0 + e_55668)), Value(i_55675)}; call(G.hash_268, undefined, t110443, uint32_t(3)); })))) * m3_55670)); }); double W9_55679 = (sm_55648 * (0.5 + (0.56 * num(({ const Value t110445[] = {get(world_55636, NM(516), SITE(73691)), Value((1523.0 + e_55668)), Value(i_55675)}; call(G.hash_268, undefined, t110445, uint32_t(3)); })))));
if (less(Value(y_55678), add(bot_55641, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t110446 = c2_55631; ({ const Value t110447[] = {({ const Value t110448[] = {Value((X_55677 - W9_55679)), Value(z_55669)}; call(PX_55634, undefined, t110448, uint32_t(2)); }), Value((y_55678 - (({ Value t110453 = ({ const Value t110449 = world_55636; ({ const Value t110450[] = {Value((X_55677 - W9_55679))}; invoke(t110449, NM(42), SITE(73692), t110450, uint32_t(1)); }); }); (num(t110453) - num(({ const Value t110451 = world_55636; ({ const Value t110452[] = {Value(X_55677)}; invoke(t110451, NM(42), SITE(73693), t110452, uint32_t(1)); }); }))); }) * m3_55670)))}; invoke(t110446, NM(326), SITE(73694), t110447, uint32_t(2)); }); });
(void)({ const Value t110454 = c2_55631; ({ const Value t110455[] = {({ const Value t110456[] = {Value((X_55677 + W9_55679)), Value(z_55669)}; call(PX_55634, undefined, t110456, uint32_t(2)); }), Value((y_55678 - (({ Value t110461 = ({ const Value t110457 = world_55636; ({ const Value t110458[] = {Value((X_55677 + W9_55679))}; invoke(t110457, NM(42), SITE(73695), t110458, uint32_t(1)); }); }); (num(t110461) - num(({ const Value t110459 = world_55636; ({ const Value t110460[] = {Value(X_55677)}; invoke(t110459, NM(42), SITE(73696), t110460, uint32_t(1)); }); }))); }) * m3_55670)))}; invoke(t110454, NM(276), SITE(73697), t110455, uint32_t(2)); }); });
}
} }
(void)({ const Value t110464 = ({ const Value t110462[] = {(truthy(double(i32(e_55668) & i32(1.0))) ? dark5_55652 : ({ const Value t110463[] = {leaf4_55651, G.WHITE_319, Value((0.1 * num(get(L5_55638, NM(502), SITE(73698)))))}; call(mixc18_55640, undefined, t110463, uint32_t(3)); })), Value(((0.55 * num(q2_55646)) * side8_55650))}; call(css12_55639, undefined, t110462, uint32_t(2)); }); set(c2_55631, NM(289), t110464, SITE(73699)); t110464; });
(void)({ const double t110465 = (1.3 + (0.35 * e_55668)); set(c2_55631, NM(290), Value(t110465), SITE(73700)); t110465; });
(void)({ const Value t110466 = c2_55631; invoke(t110466, NM(291), SITE(73701), nullptr, uint32_t(0)); });
}
} }
Value trees4_55654 = ({ const Value t110467 = get(RR_55647, NM(475), SITE(73702)); truthy(t110467) ? t110467 : Value(0.0); });
Value low9_55656 = ({ const Value t110468[] = {Value(v_55645), Value(18.0), Value(32.0)}; call(G.ease_267, undefined, t110468, uint32_t(3)); });
if (((((!truthy(get(get(world_55636, NM(104), SITE(73703)), NM(1079), SITE(73704))) && !truthy(get(RR_55647, NM(719), SITE(73705)))) && !truthy(get(RR_55647, NM(1416), SITE(73706)))) && less(trees4_55654, Value(0.05), 1)) && less(low9_55656, Value(0.02), 1))) {
{
const Value t110469 = listOf(f7941(14.0, s2_55637, PX_55634, box11_55642, dz_55633, f3_55632, right3_55643)); Value a2_55697 = element(t110469, 0.0); Value b_55698 = element(t110469, 1.0); double gap3_55699 = 19.0;
{ double i_55700 = std::floor((num(a2_55697) / gap3_55699));
for (; ({ double t110471 = i_55700; (t110471 <= (num(b_55698) / gap3_55699)); }); (i_55700 = (i_55700 + 1.0))) {
{
Value r4_55701 = ({ const Value t110472[] = {get(world_55636, NM(516), SITE(73707)), Value(1532.0), Value(i_55700)}; call(G.hash_268, undefined, t110472, uint32_t(3)); });
if (less(r4_55701, Value((0.1 + (0.6 * num(trees4_55654)))), 1)) {
continue;
}
(void)({ double t110479 = (num(({ double t110474 = i_55700; add(Value(t110474), ({ const Value t110473[] = {get(world_55636, NM(516), SITE(73708)), Value(1533.0), Value(i_55700)}; call(G.hash_268, undefined, t110473, uint32_t(3)); })); })) * gap3_55699); double t110480 = (13.5 + (3.5 * num(({ const Value t110475[] = {get(world_55636, NM(516), SITE(73709)), Value(1534.0), Value(i_55700)}; call(G.hash_268, undefined, t110475, uint32_t(3)); })))); double t110481 = (1.8 + (2.6 * num(({ const Value t110476[] = {get(world_55636, NM(516), SITE(73710)), Value(1535.0), Value(i_55700)}; call(G.hash_268, undefined, t110476, uint32_t(3)); })))); double t110482 = (0.7 + (0.9 * num(({ const Value t110477[] = {get(world_55636, NM(516), SITE(73711)), Value(1536.0), Value(i_55700)}; call(G.hash_268, undefined, t110477, uint32_t(3)); })))); Value t110483 = ({ const Value t110478[] = {leaf4_55651, G.BLACK_318, Value((0.16 + (0.22 * num(r4_55701))))}; call(mixc18_55640, undefined, t110478, uint32_t(3)); }); f7942(t110479, t110480, t110481, t110482, t110483, (0.8 * num(low9_55656)), f3_55632, dz_55633, sm_55648, PX_55634, PY_55635, world_55636, q2_55646, box11_55642, right3_55643, open11_55649, c2_55631, css12_55639); });
}
} }
}
}
if (((less(get(here3_55644, NM(608), SITE(73712)), Value(12.0), 1) && less(get(here3_55644, NM(542), SITE(73713)), Value(0.05), 0)) && less(get(K2_55630, NM(294), SITE(73714)), Value(0.4), 0))) {
{
(void)({ const Value t110484 = c2_55631; invoke(t110484, NM(119), SITE(73715), nullptr, uint32_t(0)); });
const Value t110485 = listOf(f7941(9.0, s2_55637, PX_55634, box11_55642, dz_55633, f3_55632, right3_55643)); Value a2_55702 = element(t110485, 0.0); Value b_55703 = element(t110485, 1.0); double gap3_55704 = 7.0;
{ double i_55705 = std::floor((num(a2_55702) / gap3_55704));
for (; ({ double t110487 = i_55705; (t110487 <= (num(b_55703) / gap3_55704)); }); (i_55705 = (i_55705 + 1.0))) {
{
Value r4_55706 = ({ const Value t110488[] = {get(world_55636, NM(516), SITE(73716)), Value(1550.0), Value(i_55705)}; call(G.hash_268, undefined, t110488, uint32_t(3)); });
if (less(r4_55706, Value(0.07), 1)) {
continue;
}
double z_55707 = (8.0 + ((5.0 * num(r4_55706)) / 0.07)); double X_55708 = (num(({ double t110490 = i_55705; add(Value(t110490), ({ const Value t110489[] = {get(world_55636, NM(516), SITE(73717)), Value(1551.0), Value(i_55705)}; call(G.hash_268, undefined, t110489, uint32_t(3)); })); })) * gap3_55704); double m3_55709 = (num(f3_55632) / num(add(Value(z_55707), dz_55633))); Value x_55710 = ({ const Value t110491[] = {Value(X_55708), Value(z_55707)}; call(PX_55634, undefined, t110491, uint32_t(2)); }); Value y_55711 = ({ const Value t110492[] = {Value((num(get(K2_55630, NM(872), SITE(73718))) - 30.0)), bot_55641, ({ const Value t110493[] = {get(world_55636, NM(516), SITE(73719)), Value(1552.0), Value(i_55705)}; call(G.hash_268, undefined, t110493, uint32_t(3)); })}; call(G.mix3_265, undefined, t110492, uint32_t(3)); }); double l_55712 = ((sm_55648 * m3_55709) * 0.5);
(void)({ const Value t110494 = c2_55631; ({ const Value t110495[] = {Value((num(x_55710) - l_55712)), y_55711}; invoke(t110494, NM(326), SITE(73720), t110495, uint32_t(2)); }); });
(void)({ const Value t110496 = c2_55631; ({ const Value t110497[] = {add(x_55710, Value(l_55712)), add(y_55711, Value(((num(({ const Value t110498[] = {get(world_55636, NM(516), SITE(73721)), Value(1553.0), Value(i_55705)}; call(G.hash_268, undefined, t110498, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t110496, NM(276), SITE(73722), t110497, uint32_t(2)); }); });
}
} }
(void)({ const Value t110502 = ({ const Value t110499[] = {({ const Value t110500[] = {get(L5_55638, NM(49), SITE(73723)), G.WHITE_319, Value(0.5)}; call(mixc18_55640, undefined, t110500, uint32_t(3)); }), Value(({ double t110501 = (0.17 * num(q2_55646)); (t110501 * (0.4 + (0.6 * num(get(L5_55638, NM(502), SITE(73724)))))); }))}; call(css12_55639, undefined, t110499, uint32_t(2)); }); set(c2_55631, NM(289), t110502, SITE(73725)); t110502; });
(void)({ const double t110503 = 1.0; set(c2_55631, NM(290), Value(t110503), SITE(73726)); t110503; });
(void)({ const Value t110504 = c2_55631; invoke(t110504, NM(291), SITE(73727), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// paintOf 10590
Value w7984(const Call& c) { Globals& G = *now_; (void)c;     Value i_55955 = c[0]; Value t110972 = c[1]; if (t110972.undef()) t110972 = Value(0.0); Value v_55956 = t110972; 
return (equal(Value(kindOf(v_55956)), TX(495)) ? (truthy(({ const Value t110981 = v_55956; ({ const Value t110982[] = {TX(4768)}; invoke(t110981, NM(201), SITE(74036), t110982, uint32_t(1)); }); })) ? ({ const Value t110976 = ({ Value t110975 = G.WILD_374; element(t110975, ({ const Value t110973 = v_55956; ({ const Value t110974[] = {Value(2.0)}; invoke(t110973, NM(74), SITE(74034), t110974, uint32_t(1)); }); })); }); truthy(t110976) ? t110976 : element(element(G.PAINTS_371, i_55955), 0.0); }) : ({ const Value t110977[] = {i_55955, ({ const Value t110980 = ({ const Value t110978 = G.PLAIN2_376; ({ const Value t110979[] = {Value(function(w7985, "", 1, {v_55956}, 2))}; invoke(t110978, NM(208), SITE(74035), t110979, uint32_t(1)); }); }); truthy(t110980) ? t110980 : made(SHAPE(1415), {TX(6901), v_55956, G.SILVER_361, TX(6838)}); })}; call(G.keeps_377, undefined, t110977, uint32_t(2)); })) : ({ const Value t110989 = ({ Value t110984; t110984 = ({ const Value t110985 = element(G.PAINTS_371, i_55955); if (t110985.none()) goto L110983; element(t110985, v_55956); }); L110983: t110984; }); truthy(t110989) ? t110989 : ({ Value t110987; t110987 = ({ const Value t110988 = element(G.PAINTS_371, i_55955); if (t110988.none()) goto L110986; element(t110988, 0.0); }); L110986: t110987; }); }));
}
// leaves 10680
Value w8005(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56009 = c[0]; Value w_56010 = c[1]; Value h4_56011 = c[2]; Value n3_56012 = c[3]; Value q2_56013 = c[4]; Value sd_56014 = c[5]; Value top3_56015 = c[6]; 
{ double e_56016 = 0.0;
for (; less(Value(e_56016), n3_56012, 0); (e_56016 = (e_56016 + 1.0))) {
{
double x_56017 = (num(w_56010) * num(({ const Value t111057[] = {sd_56014, Value(e_56016), Value(1.0)}; call(G.hash_268, undefined, t111057, uint32_t(3)); }))); double y_56018 = (num(h4_56011) * num(({ const Value t111058[] = {sd_56014, Value(e_56016), Value(2.0)}; call(G.hash_268, undefined, t111058, uint32_t(3)); }))); double a2_56019 = ((num(({ const Value t111059[] = {sd_56014, Value(e_56016), Value(3.0)}; call(G.hash_268, undefined, t111059, uint32_t(3)); })) - 0.5) * 1.8); double l_56020 = (9.0 + (9.0 * num(({ const Value t111060[] = {sd_56014, Value(e_56016), Value(4.0)}; call(G.hash_268, undefined, t111060, uint32_t(3)); })))); double X_56021 = (x_56017 + (l_56020 * std::sin(a2_56019))); double Y_56022 = (y_56018 + (l_56020 * std::cos(a2_56019))); double b_56023 = (2.6 + (2.0 * num(({ const Value t111061[] = {sd_56014, Value(e_56016), Value(5.0)}; call(G.hash_268, undefined, t111061, uint32_t(3)); })))); double k_56024 = (0.62 + (0.5 * num(({ const Value t111062[] = {sd_56014, Value(e_56016), Value(6.0)}; call(G.hash_268, undefined, t111062, uint32_t(3)); }))));
(void)({ const Value t111063 = P15_56009; ({ const Value t111064[] = {glue({TX(89), Value(x_56017), TX(1), Value(y_56018), TX(90), Value((((x_56017 + X_56021) / 2.0) - (b_56023 * std::cos(a2_56019)))), TX(1), Value((((y_56018 + Y_56022) / 2.0) + (b_56023 * std::sin(a2_56019)))), TX(67), Value(X_56021), TX(1), Value(Y_56022), TX(90), Value((((x_56017 + X_56021) / 2.0) + (b_56023 * std::cos(a2_56019)))), TX(1), Value((((y_56018 + Y_56022) / 2.0) - (b_56023 * std::sin(a2_56019)))), TX(67), Value(x_56017), TX(1), Value(y_56018), TX(91)}), ({ const Value t111066 = (truthy(({ const Value t111065 = top3_56015; !truthy(t111065) ? t111065 : Value((Jmod(e_56016, 5.0) == 0.0)); })) ? top3_56015 : q2_56013); ({ const Value t111067[] = {Value(function(w8006, "", 1, {Value(k_56024)}, 2))}; invoke(t111066, NM(16), SITE(74056), t111067, uint32_t(1)); }); })}; invoke(t111063, NM(116), SITE(74057), t111064, uint32_t(2)); }); });
}
} }
return undefined;
}
// p 11032
Value f8038(Value x_56161, double y_56162, Value z_56163, Value y12_56155, Value y02_56152, Value x12_56154, Value lift6_56158) { 
return listed({x_56161, add((truthy(y_56162) ? y12_56155 : y02_56152), (equal(x_56161, x12_56154) ? lift6_56158 : Value(0.0))), z_56163});
}
// lid 11630
Value w8110(const Call& c) { (void)c;     Value P15_56420 = c[0]; 
(void)({ const Value t111801 = P15_56420; ({ const Value t111802[] = {TX(6941), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t111801, NM(135), SITE(74275), t111802, uint32_t(4)); }); });
(void)({ const Value t111803 = P15_56420; ({ const Value t111804[] = {TX(6942), Value(0.7), TX(123), Value(0.8)}; invoke(t111803, NM(128), SITE(74276), t111804, uint32_t(4)); }); });
return undefined;
}
// lid 12514
Value w8176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56587 = c[0]; 
(void)({ const Value t112708 = P15_56587; ({ const Value t112709[] = {({ const Value t112710[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx3_445, undefined, t112710, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112708, NM(116), SITE(74541), t112709, uint32_t(3)); }); });
return undefined;
}
// nose 12944
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56649 = c[0]; 
Value s2_56650 = ({ const Value t113214[] = {P15_56649, made(SHAPE(1418), {TX(9)})}; call(G.drv_457, undefined, t113214, uint32_t(2)); });
(void)({ const Value t113215 = P15_56649; ({ const Value t113216[] = {({ const Value t113217[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_447, undefined, t113217, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t113215, NM(127), SITE(74686), t113216, uint32_t(4)); }); });
(void)({ const Value t113218 = P15_56649; ({ const Value t113219[] = {({ const Value t113220[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_447, undefined, t113220, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t113218, NM(117), SITE(74687), t113219, uint32_t(4)); }); });
(void)({ const Value t113221[] = {P15_56649, ({ const Value t113222[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx3_445, undefined, t113222, uint32_t(4)); }), Value(function(w8207, "", 0, {P15_56649, s2_56650}, 2))}; call(G.inside3_452, undefined, t113221, uint32_t(3)); });
(void)({ const Value t113223 = P15_56649; ({ const Value t113224[] = {({ const Value t113225[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_447, undefined, t113225, uint32_t(5)); }), Value(2.4), TX(119), Value(1.0)}; invoke(t113223, NM(117), SITE(74688), t113224, uint32_t(4)); }); });
(void)({ const Value t113226 = P15_56649; ({ const Value t113227[] = {({ const Value t113228[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_447, undefined, t113228, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t113226, NM(116), SITE(74689), t113227, uint32_t(3)); }); });
Value g_56651 = ({ const Value t113229[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx3_445, undefined, t113229, uint32_t(5)); });
(void)({ const Value t113230[] = {P15_56649, g_56651, Value(78.0), Value(112.0)}; call(G.hole_470, undefined, t113230, uint32_t(4)); });
(void)({ const Value t113231[] = {P15_56649, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t113231, uint32_t(9)); });
(void)f96(P15_56649, TX(117), Value(54.0), 96.0, 9.4, TX(119), undefined);
(void)({ const Value t113232[] = {P15_56649, Value(77.0), Value(4.0), listed({listed({TX(143), Value(102.0)})})}; call(G.discs_507, undefined, t113232, uint32_t(4)); });
(void)({ const Value t113233 = P15_56649; ({ const Value t113234[] = {({ const Value t113235[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t113235, uint32_t(5)); }), TX(119)}; invoke(t113233, NM(116), SITE(74690), t113234, uint32_t(2)); }); });
(void)({ const Value t113236 = P15_56649; ({ const Value t113237[] = {({ const Value t113238[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t113238, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t113236, NM(127), SITE(74691), t113237, uint32_t(4)); }); });
(void)({ const Value t113239 = P15_56649; ({ const Value t113240[] = {TX(7050), Value(3.4), TX(119), Value(1.0)}; invoke(t113239, NM(117), SITE(74692), t113240, uint32_t(4)); }); });
(void)({ const Value t113241 = P15_56649; ({ const Value t113242[] = {({ const Value t113243[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov3_446, undefined, t113243, uint32_t(3)); }), TX(119)}; invoke(t113241, NM(129), SITE(74693), t113242, uint32_t(2)); }); });
(void)({ const Value t113244 = P15_56649; ({ const Value t113245[] = {({ const Value t113246[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov3_446, undefined, t113246, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t113244, NM(129), SITE(74694), t113245, uint32_t(3)); }); });
(void)({ const Value t113247[] = {P15_56649, Value(58.0), TX(121)}; call(G.plate_7287, undefined, t113247, uint32_t(3)); });
(void)({ const Value t113248[] = {P15_56649, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119)}; call(G.ears_461, undefined, t113248, uint32_t(6)); });
return undefined;
}
// function 12948
Value w8207(const Call& c) { (void)c;   const Value P15_56649 = c.fn->held_()[0]; const Value s2_56650 = c.fn->held_()[1];   
return ({ double t113249 = ((-num(s2_56650)) * 38.0); Value t113250 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t113251 = listed({Value(104.0), Value(70.0), Value(50.0)}); f108(P15_56649, Value(t113249), Value(172.0), 1.0, t113250, t113251, ({ 0.0; undefined; }), Value(true)); });
}
// first 13151
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56682 = c[0]; 
(void)({ const Value t113506 = P15_56682; ({ const Value t113507[] = {({ const Value t113508[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113508, uint32_t(5)); }), TX(152)}; invoke(t113506, NM(116), SITE(74769), t113507, uint32_t(2)); }); });
(void)({ const Value t113509 = P15_56682; ({ const Value t113510[] = {({ const Value t113511[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113511, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113509, NM(127), SITE(74770), t113510, uint32_t(4)); }); });
return undefined;
}
// function 13178
Value w8226(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56688 = c.fn->held_()[0];   
return ({ const Value t113559 = P15_56688; ({ const Value t113560[] = {({ const Value t113561[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx3_445, undefined, t113561, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t113559, NM(116), SITE(74783), t113560, uint32_t(2)); }); });
}
// nose 13973
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56811 = c[0]; 
(void)({ const Value t114209 = P15_56811; ({ const Value t114210[] = {({ const Value t114211[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx3_445, undefined, t114211, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t114209, NM(116), SITE(74968), t114210, uint32_t(3)); }); });
(void)f130(P15_56811, made(SHAPE(1425), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t114212[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114212, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t114213[] = {P15_56811, Value(92.0), Value(284.0), TX(149)}; call(G.tops_524, undefined, t114213, uint32_t(4)); });
return undefined;
}
// back 14497
Value w8326(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56927 = c[0]; 
(void)({ const Value t114745 = P15_56927; ({ const Value t114746[] = {({ const Value t114747[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114747, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t114745, NM(131), SITE(75139), t114746, uint32_t(4)); }); });
(void)f117(P15_56927, 121.0, 132.0, 395.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
{ double y_56928 = 150.0;
for (; (y_56928 < 390.0); (void)(y_56928 = (y_56928 + 22.0))) {
(void)({ const Value t114749 = P15_56927; ({ const Value t114750[] = {glue({TX(7074), Value(y_56928), TX(7075), Value((y_56928 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t114749, NM(128), SITE(75140), t114750, uint32_t(4)); }); });
} }
(void)f118(P15_56927, 128.0, undefined);
(void)({ const Value t114751[] = {P15_56927, Value(138.0)}; call(G.sheets_522, undefined, t114751, uint32_t(2)); });
(void)({ const Value t114752[] = {P15_56927, Value(118.0), Value(398.6)}; call(G.tops_524, undefined, t114752, uint32_t(3)); });
return undefined;
}
// back 15628
Value w8404(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57152 = c[0]; 
(void)({ const Value t116185[] = {P15_57152, ({ const Value t116186[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t116186, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one_488, undefined, t116185, uint32_t(5)); });
(void)({ const Value t116187 = P15_57152; ({ const Value t116188[] = {({ const Value t116189[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan_447, undefined, t116189, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116187, NM(116), SITE(75670), t116188, uint32_t(2)); }); });
for (Walk t116190(listed({Value(26.0)})); t116190.next();) { Value x_57153 = t116190.now();
{
(void)({ const Value t116191 = P15_57152; ({ const Value t116192[] = {({ const Value t116193[] = {x_57153, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov3_446, undefined, t116193, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t116191, NM(129), SITE(75671), t116192, uint32_t(2)); }); });
(void)({ const Value t116194 = P15_57152; ({ const Value t116195[] = {({ const Value t116196[] = {x_57153, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov3_446, undefined, t116196, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t116194, NM(129), SITE(75672), t116195, uint32_t(3)); }); });
}
}
(void)({ const Value t116197[] = {P15_57152, TX(60), ({ const Value t116198[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t116198, uint32_t(5)); })}; call(G.strip_564, undefined, t116197, uint32_t(3)); });
(void)({ const Value t116199[] = {P15_57152, TX(143), ({ const Value t116200[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx3_445, undefined, t116200, uint32_t(5)); })}; call(G.strip_564, undefined, t116199, uint32_t(3)); });
(void)({ const Value t116201 = P15_57152; ({ const Value t116202[] = {TX(287), ({ const Value t116203[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx3_445, undefined, t116203, uint32_t(5)); })}; invoke(t116201, NM(133), SITE(75673), t116202, uint32_t(2)); }); });
return undefined;
}
// moontail 15696
Value w8408(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57162 = c[0]; Value w_57163 = c[1]; Value y_57164 = c[2]; 
Value d_57165 = ({ const Value t116231[] = {Value((-num(w_57163))), y_57164, w_57163, add(y_57164, Value(18.0)), Value(3.0)}; call(G.bx3_445, undefined, t116231, uint32_t(5)); });
(void)({ const Value t116232 = P15_57162; ({ const Value t116233[] = {d_57165, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t116232, NM(116), SITE(75680), t116233, uint32_t(2)); }); });
(void)({ const Value t116234 = P15_57162; ({ const Value t116235[] = {d_57165, y_57164, add(y_57164, Value(18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116234, NM(127), SITE(75681), t116235, uint32_t(4)); }); });
(void)({ const Value t116236[] = {P15_57162, TX(60), ({ const Value t116237[] = {Value((num(w_57163) - 42.0)), add(y_57164, Value(5.0)), Value((num(w_57163) - 6.0)), add(y_57164, Value(13.0)), Value(3.0)}; call(G.bx3_445, undefined, t116237, uint32_t(5)); })}; call(G.strip_564, undefined, t116236, uint32_t(3)); });
(void)({ const Value t116238[] = {P15_57162, TX(143), ({ const Value t116239[] = {Value((num(w_57163) - 54.0)), add(y_57164, Value(5.0)), Value((num(w_57163) - 47.0)), add(y_57164, Value(13.0)), Value(2.0)}; call(G.bx3_445, undefined, t116239, uint32_t(5)); })}; call(G.strip_564, undefined, t116238, uint32_t(3)); });
(void)({ const Value t116240 = P15_57162; ({ const Value t116241[] = {TX(144), ({ const Value t116242[] = {Value((num(w_57163) - 72.0)), add(y_57164, Value(6.0)), Value((num(w_57163) - 60.0)), add(y_57164, Value(12.0)), Value(2.0)}; call(G.bx3_445, undefined, t116242, uint32_t(5)); })}; invoke(t116240, NM(133), SITE(75682), t116241, uint32_t(2)); }); });
return undefined;
}
// first 15898
Value w8426(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57210 = c[0]; 
(void)({ const Value t116460[] = {P15_57210, Value(0.0), Value(217.0)}; call(G.beacon_568, undefined, t116460, uint32_t(3)); });
return undefined;
}
// back 15901
Value w8427(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57211 = c[0]; 
Value d_57212 = ({ const Value t116461[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t116461, uint32_t(7)); });
(void)({ const Value t116462 = P15_57211; ({ const Value t116463[] = {d_57212, Value(0.8), TX(123), Value(0.8)}; invoke(t116462, NM(117), SITE(75748), t116463, uint32_t(4)); }); });
(void)({ const Value t116464 = P15_57211; ({ const Value t116465[] = {d_57212, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116464, NM(127), SITE(75749), t116465, uint32_t(4)); }); });
for (Walk t116466(listed({Value(100.0), Value(136.0)})); t116466.next();) { Value y_57214 = t116466.now();
(void)({ const Value t116467 = P15_57211; ({ const Value t116468[] = {glue({TX(7237), y_57214, TX(7238), y_57214}), Value(1.2), TX(123), Value(0.7)}; invoke(t116467, NM(117), SITE(75750), t116468, uint32_t(4)); }); });
}
(void)({ const Value t116469 = P15_57211; ({ const Value t116470[] = {({ const Value t116471[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t116471, uint32_t(5)); }), TX(119)}; invoke(t116469, NM(116), SITE(75751), t116470, uint32_t(2)); }); });
(void)({ const Value t116472 = P15_57211; ({ const Value t116473[] = {({ const Value t116474[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx3_445, undefined, t116474, uint32_t(5)); }), TX(165)}; invoke(t116472, NM(129), SITE(75752), t116473, uint32_t(2)); }); });
Value h4_57213 = TX(7239);
(void)({ const Value t116475 = P15_57211; ({ const Value t116476[] = {h4_57213, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t116475, NM(117), SITE(75753), t116476, uint32_t(4)); }); });
(void)({ const Value t116477 = P15_57211; ({ const Value t116478[] = {h4_57213, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t116477, NM(117), SITE(75754), t116478, uint32_t(4)); }); });
(void)({ const Value t116479[] = {P15_57211, TX(60), ({ const Value t116480[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t116480, uint32_t(5)); })}; call(G.strip_564, undefined, t116479, uint32_t(3)); });
(void)({ const Value t116481[] = {P15_57211, TX(143), ({ const Value t116482[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx3_445, undefined, t116482, uint32_t(5)); })}; call(G.strip_564, undefined, t116481, uint32_t(3)); });
(void)({ const Value t116483[] = {P15_57211, ({ const Value t116484[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx3_445, undefined, t116484, uint32_t(4)); }), Value(function(w8428, "", 0, {P15_57211}, 2))}; call(G.inside3_452, undefined, t116483, uint32_t(3)); });
(void)({ const Value t116485 = P15_57211; ({ const Value t116486[] = {({ const Value t116487[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan_447, undefined, t116487, uint32_t(5)); }), TX(119)}; invoke(t116485, NM(116), SITE(75755), t116486, uint32_t(2)); }); });
(void)({ const Value t116488[] = {P15_57211, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_508, undefined, t116488, uint32_t(6)); });
(void)f147(P15_57211);
return undefined;
}
// function 15924
Value w8430(const Call& c) { (void)c;   const Value P15_57215 = c.fn->held_()[0];   
return f132(P15_57215, 48.0, 60.0, 82.0);
}
// function 25393
Value w8704(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_58311 = c.fn->held_()[0]; const Value f3_58312 = c.fn->held_()[1];  Value s2_58313 = c[0]; 
Value k_58314 = add(n3_58311, s2_58313);
Value v_58315 = ({ const Value t122226 = G.kept4_731; ({ const Value t122227[] = {k_58314}; invoke(t122226, NM(75), SITE(77962), t122227, uint32_t(1)); }); });
if (({ Value t122228 = v_58315; equal(t122228, ({ 0.0; undefined; })); })) {
(void)({ const Value t122229 = G.kept4_731; ({ const Value t122230[] = {k_58314, (v_58315 = ({ const Value t122231[] = {s2_58313}; call(f3_58312, undefined, t122231, uint32_t(1)); }))}; invoke(t122229, NM(76), SITE(77963), t122230, uint32_t(2)); }); });
}
return v_58315;
}
// draw 26169
Value w8754(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58579 = c[0]; 
for (Walk t123840(listed({Value((-1.0)), Value(1.0)})); t123840.next();) { Value k_58581 = t123840.now();
(void)({ const Value t123841[] = {P15_58579, listed({listed({Value((num(k_58581) * 5.0)), Value(2.4)}), listed({Value((num(k_58581) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_749, undefined, t123841, uint32_t(5)); });
}
(void)({ const Value t123842[] = {P15_58579, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_749, undefined, t123842, uint32_t(5)); });
(void)({ const Value t123843[] = {P15_58579, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim_748, undefined, t123843, uint32_t(4)); });
Value h4_58580 = ({ const Value t123844[] = {TX(8445)}; call(G.half_737, undefined, t123844, uint32_t(1)); });
(void)({ const Value t123845 = P15_58579; ({ const Value t123846[] = {h4_58580, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t123845, NM(127), SITE(78486), t123846, uint32_t(4)); }); });
(void)({ const Value t123847 = P15_58579; ({ const Value t123848[] = {h4_58580, Value(0.4), TX(70), Value(0.8)}; invoke(t123847, NM(117), SITE(78487), t123848, uint32_t(4)); }); });
(void)({ const Value t123849 = P15_58579; ({ const Value t123850[] = {({ const Value t123851[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov4_741, undefined, t123851, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t123849, NM(117), SITE(78488), t123850, uint32_t(4)); }); });
return undefined;
}
// front 26798
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58663 = c[0]; 
(void)({ const Value t125177 = P15_58663; ({ const Value t125178[] = {({ const Value t125179[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box4_742, undefined, t125179, uint32_t(4)); }), TX(70)}; invoke(t125177, NM(116), SITE(78921), t125178, uint32_t(2)); }); });
(void)({ const Value t125180 = P15_58663; ({ const Value t125181[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t125180, NM(150), SITE(78922), t125181, uint32_t(3)); }); });
Value b_58664 = ({ const Value t125182[] = {TX(8739)}; call(G.half_737, undefined, t125182, uint32_t(1)); });
(void)({ const Value t125183[] = {P15_58663, b_58664, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint_744, undefined, t125183, uint32_t(6)); });
(void)({ const Value t125184 = P15_58663; ({ const Value t125185[] = {({ const Value t125186[] = {TX(8740)}; call(G.half_737, undefined, t125186, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t125184, NM(127), SITE(78923), t125185, uint32_t(4)); }); });
(void)({ const Value t125187 = P15_58663; ({ const Value t125188[] = {({ const Value t125189[] = {TX(8741)}; call(G.arch_738, undefined, t125189, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t125187, NM(117), SITE(78924), t125188, uint32_t(4)); }); });
(void)({ const Value t125190[] = {P15_58663, ({ const Value t125191[] = {TX(8742)}; call(G.half_737, undefined, t125191, uint32_t(1)); }), ({ const Value t125192[] = {TX(8743)}; call(G.half_737, undefined, t125192, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane2_746, undefined, t125190, uint32_t(5)); });
(void)({ const Value t125193 = P15_58663; ({ const Value t125194[] = {({ const Value t125195[] = {TX(8744)}; call(G.run2_740, undefined, t125195, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125193, NM(117), SITE(78925), t125194, uint32_t(4)); }); });
(void)({ const Value t125196 = P15_58663; ({ const Value t125197[] = {({ const Value t125198[] = {TX(8745)}; call(G.run2_740, undefined, t125198, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125196, NM(117), SITE(78926), t125197, uint32_t(4)); }); });
(void)({ const Value t125199 = P15_58663; ({ const Value t125200[] = {({ const Value t125201[] = {TX(8746)}; call(G.half_737, undefined, t125201, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.12)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t125199, NM(127), SITE(78927), t125200, uint32_t(4)); }); });
(void)({ const Value t125202 = P15_58663; ({ const Value t125203[] = {({ const Value t125204[] = {TX(8747)}; call(G.arch_738, undefined, t125204, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125202, NM(117), SITE(78928), t125203, uint32_t(4)); }); });
(void)({ const Value t125205 = P15_58663; ({ const Value t125206[] = {({ const Value t125207[] = {TX(8748)}; call(G.run2_740, undefined, t125207, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t125205, NM(128), SITE(78929), t125206, uint32_t(4)); }); });
(void)({ const Value t125208 = P15_58663; ({ const Value t125209[] = {({ const Value t125210[] = {TX(8749)}; call(G.arch_738, undefined, t125210, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t125208, NM(117), SITE(78930), t125209, uint32_t(4)); }); });
(void)({ const Value t125211 = P15_58663; ({ const Value t125212[] = {({ const Value t125213[] = {TX(8750)}; call(G.shut_739, undefined, t125213, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125211, NM(135), SITE(78931), t125212, uint32_t(4)); }); });
(void)({ const Value t125214 = P15_58663; ({ const Value t125215[] = {({ const Value t125216[] = {TX(8751)}; call(G.half_737, undefined, t125216, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t125214, NM(127), SITE(78932), t125215, uint32_t(4)); }); });
(void)({ const Value t125217 = P15_58663; ({ const Value t125218[] = {({ const Value t125219[] = {TX(8751)}; call(G.half_737, undefined, t125219, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t125217, NM(117), SITE(78933), t125218, uint32_t(4)); }); });
(void)({ const Value t125220 = P15_58663; ({ const Value t125221[] = {({ const Value t125222[] = {TX(8752)}; call(G.half_737, undefined, t125222, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t125220, NM(127), SITE(78934), t125221, uint32_t(4)); }); });
(void)({ const Value t125223 = P15_58663; ({ const Value t125224[] = {({ const Value t125225[] = {TX(8753)}; call(G.half_737, undefined, t125225, uint32_t(1)); }), TX(70)}; invoke(t125223, NM(116), SITE(78935), t125224, uint32_t(2)); }); });
{ double y_58666 = 50.6;
for (; (y_58666 < 64.0); (void)(y_58666 = (y_58666 + 2.3))) {
(void)({ const Value t125227 = P15_58663; ({ const Value t125228[] = {glue({TX(89), ({ const Value t125229[] = {Value(((-45.6) + ((y_58666 - 50.0) * 0.2)))}; call(G.R_733, undefined, t125229, uint32_t(1)); }), TX(1), ({ const Value t125230[] = {Value(y_58666)}; call(G.R_733, undefined, t125230, uint32_t(1)); }), TX(7341), ({ const Value t125231[] = {Value((45.6 - ((y_58666 - 50.0) * 0.2)))}; call(G.R_733, undefined, t125231, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t125227, NM(117), SITE(78936), t125228, uint32_t(4)); }); });
} }
{ double x_58667 = 5.6;
for (; (x_58667 < 44.0); (void)(x_58667 = (x_58667 + 5.6))) {
(void)({ const Value t125233 = P15_58663; ({ const Value t125234[] = {glue({TX(89), ({ const Value t125235[] = {Value(x_58667)}; call(G.R_733, undefined, t125235, uint32_t(1)); }), TX(8754), ({ const Value t125236[] = {Value((x_58667 * 0.97))}; call(G.R_733, undefined, t125236, uint32_t(1)); }), TX(8755)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t125233, NM(128), SITE(78937), t125234, uint32_t(4)); }); });
} }
(void)({ const Value t125237 = P15_58663; ({ const Value t125238[] = {({ const Value t125239[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov4_741, undefined, t125239, uint32_t(3)); }), TX(113), Value(0.3)}; invoke(t125237, NM(129), SITE(78938), t125238, uint32_t(3)); }); });
(void)({ const Value t125240 = P15_58663; ({ const Value t125241[] = {({ const Value t125242[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov4_741, undefined, t125242, uint32_t(3)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t125240, NM(128), SITE(78939), t125241, uint32_t(4)); }); });
(void)({ const Value t125243 = P15_58663; ({ const Value t125244[] = {({ const Value t125245[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t125245, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125243, NM(135), SITE(78940), t125244, uint32_t(4)); }); });
(void)({ const Value t125246 = P15_58663; ({ const Value t125247[] = {({ const Value t125248[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t125248, uint32_t(3)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t125246, NM(128), SITE(78941), t125247, uint32_t(4)); }); });
(void)({ const Value t125249 = P15_58663; ({ const Value t125250[] = {TX(117), ({ const Value t125251[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t125251, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t125249, NM(133), SITE(78942), t125250, uint32_t(3)); }); });
(void)({ const Value t125252 = P15_58663; ({ const Value t125253[] = {({ const Value t125254[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t125254, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125252, NM(135), SITE(78943), t125253, uint32_t(4)); }); });
for (Walk t125255(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t125255.next();) { Value x_58668 = t125255.now();
(void)({ const Value t125256 = P15_58663; ({ const Value t125257[] = {glue({TX(89), x_58668, TX(1), ({ const Value t125258[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_58668) - 60.0), 2.0)))))}; call(G.R_733, undefined, t125258, uint32_t(1)); }), TX(7684), ({ const Value t125259[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_58668) - 60.0), 2.0)))))}; call(G.R_733, undefined, t125259, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.4)}; invoke(t125256, NM(128), SITE(78944), t125257, uint32_t(4)); }); });
}
(void)({ const Value t125260 = P15_58663; ({ const Value t125261[] = {({ const Value t125262[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box4_742, undefined, t125262, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t125260, NM(129), SITE(78945), t125261, uint32_t(3)); }); });
(void)({ const Value t125263 = P15_58663; ({ const Value t125264[] = {TX(143), ({ const Value t125265[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125265, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t125263, NM(133), SITE(78946), t125264, uint32_t(3)); }); });
Value u_58665 = ({ const Value t125266[] = {TX(8736)}; call(G.half_737, undefined, t125266, uint32_t(1)); });
(void)({ const Value t125267 = P15_58663; ({ const Value t125268[] = {u_58665, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t125267, NM(127), SITE(78947), t125268, uint32_t(4)); }); });
(void)({ const Value t125269 = P15_58663; ({ const Value t125270[] = {u_58665, Value(0.4), TX(70), Value(0.7)}; invoke(t125269, NM(117), SITE(78948), t125270, uint32_t(4)); }); });
(void)({ const Value t125271 = P15_58663; ({ const Value t125272[] = {({ const Value t125273[] = {TX(8737)}; call(G.arch_738, undefined, t125273, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125271, NM(117), SITE(78949), t125272, uint32_t(4)); }); });
(void)({ const Value t125274 = P15_58663; ({ const Value t125275[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t125274, NM(136), SITE(78950), t125275, uint32_t(4)); }); });
(void)({ const Value t125276 = P15_58663; ({ const Value t125277[] = {({ const Value t125278[] = {TX(8756)}; call(G.run2_740, undefined, t125278, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t125276, NM(128), SITE(78951), t125277, uint32_t(4)); }); });
return undefined;
}
// bodies 27528
Value w8823(const Call& c) { Globals& G = *now_; (void)c;     Value i_58871 = c[0]; 
Value l_58872 = ({ const Value t126390 = G.standing_797; ({ const Value t126391[] = {i_58871}; invoke(t126390, NM(75), SITE(79371), t126391, uint32_t(1)); }); });
if (!truthy(l_58872)) {
(void)({ const Value t126392 = G.standing_797; ({ const Value t126393[] = {i_58871, (l_58872 = ({ const Value t126396 = ({ const Value t126394 = element(G.BARS_796, i_58871); ({ const Value t126395[] = {TX(2066)}; invoke(t126394, NM(20), SITE(79372), t126395, uint32_t(1)); }); }); ({ const Value t126397[] = {Value(function(w8824, "", 1, {}, 2))}; invoke(t126396, NM(16), SITE(79373), t126397, uint32_t(1)); }); }))}; invoke(t126392, NM(76), SITE(79374), t126393, uint32_t(2)); }); });
}
return l_58872;
}
// function 27539
Value w8826(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58876 = c.fn->held_()[0];  Value tube8_58877 = c[0]; Value wheel6_58878 = c[1]; Value x02_58879 = c[2]; Value pic4_58880 = c[3]; Value trim2_58881 = c[4]; 
for (Walk t126410(({ const Value t126411[] = {i_58876}; call(G.bodies_799, undefined, t126411, uint32_t(1)); })); t126410.next();) { Value q2_58882 = t126410.now();
{
if (truthy(get(q2_58882, NM(133), SITE(79380)))) {
{
const Value t126412 = listOf(get(q2_58882, NM(133), SITE(79381))); Value a2_58885 = element(t126412, 0.0); Value b_58886 = element(t126412, 1.0); const Value t126413 = listOf(get(q2_58882, NM(81), SITE(79382))); Value y_58887 = element(t126413, 0.0); Value z_58888 = element(t126413, 1.0); Value r4_58889 = get(q2_58882, NM(61), SITE(79383));
for (Walk t126414((truthy(z_58888) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t126414.next();) { Value m3_58890 = t126414.now();
{
double Z7_58891 = (num(z_58888) * num(m3_58890));
(void)({ const Value t126415[] = {listed({listed({a2_58885, y_58887, Value(Z7_58891), Value((num(r4_58889) * 0.55)), Value((num(r4_58889) * 0.55))}), listed({add(a2_58885, Value(((num(b_58886) - num(a2_58885)) * 0.3))), y_58887, Value(Z7_58891), Value((num(r4_58889) * 0.88)), Value((num(r4_58889) * 0.88))}), listed({b_58886, y_58887, Value(Z7_58891), r4_58889, r4_58889})}), get(q2_58882, NM(186), SITE(79384)), Value(12.0), Value(1.0), Value(0.02)}; call(tube8_58877, undefined, t126415, uint32_t(5)); });
(void)({ const Value t126416[] = {({ const Value t126417 = global(NM(122), SITE(79385)); ({ const Value t126418[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w8827, "", 2, {b_58886, y_58887, r4_58889, Value(Z7_58891)}, 2))}; invoke(t126417, NM(123), SITE(79386), t126418, uint32_t(2)); }); }), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; call(pic4_58880, undefined, t126416, uint32_t(3)); });
}
}
continue;
}
}
Value c2_58884 = (equal(get(q2_58882, NM(186), SITE(79388)), TX(165)) ? trim2_58881 : get(q2_58882, NM(186), SITE(79387)));
if (truthy(get(q2_58882, NM(764), SITE(79389)))) {
{
(void)({ const Value t126419[] = {({ Arr* t126420 = array(2); spread(t126420, ({ const Value t126424 = ({ const Value t126423 = ({ const Value t126421 = get(q2_58882, NM(117), SITE(79390)); ({ const Value t126422[] = {Value((truthy(element(element(get(q2_58882, NM(117), SITE(79391)), 0.0), 2.0)) ? 0.0 : 1.0))}; invoke(t126421, NM(74), SITE(79392), t126422, uint32_t(1)); }); }); invoke(t126423, NM(59), SITE(79393), nullptr, uint32_t(0)); }); ({ const Value t126425[] = {Value(function(w8829, "", 1, {q2_58882}, 2))}; invoke(t126424, NM(16), SITE(79394), t126425, uint32_t(1)); }); })); spread(t126420, ({ const Value t126426 = get(q2_58882, NM(117), SITE(79395)); ({ const Value t126427[] = {Value(function(w8830, "", 1, {q2_58882}, 2))}; invoke(t126426, NM(16), SITE(79396), t126427, uint32_t(1)); }); })); Value{t126420}; }), c2_58884, Value(6.0)}; call(tube8_58877, undefined, t126419, uint32_t(3)); });
continue;
}
}
for (Walk t126428(listed({Value(1.0), Value((-1.0))})); t126428.next();) { Value m3_58898 = t126428.now();
if (truthy(get(q2_58882, NM(228), SITE(79397)))) {
{
const Value t126429 = listOf(get(q2_58882, NM(228), SITE(79398))); Value x_58899 = element(t126429, 0.0); Value y_58900 = element(t126429, 1.0); Value z_58901 = element(t126429, 2.0); const Value t126430 = listOf(get(q2_58882, NM(61), SITE(79399))); Value w_58902 = element(t126430, 0.0); Value h4_58903 = element(t126430, 1.0);
(void)({ const Value t126431[] = {listed({listed({add(x_58899, Value(2.6)), y_58900, Value((num(z_58901) * num(m3_58898))), Value((num(h4_58903) * 0.6)), Value((num(w_58902) * 0.6))}), listed({x_58899, y_58900, Value((num(z_58901) * num(m3_58898))), h4_58903, w_58902})}), get(q2_58882, NM(186), SITE(79400)), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58877, undefined, t126431, uint32_t(5)); });
(void)({ const Value t126432[] = {listed({listed({Value((num(x_58899) - 0.1)), y_58900, Value((num(z_58901) * num(m3_58898))), Value((num(h4_58903) * 0.86)), Value((num(w_58902) * 0.88))}), listed({Value((num(x_58899) - 0.5)), y_58900, Value((num(z_58901) * num(m3_58898))), Value((num(h4_58903) * 0.84)), Value((num(w_58902) * 0.86))})}), TX(8895), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58877, undefined, t126432, uint32_t(5)); });
}
} else {
(void)({ const Value t126433[] = {({ const Value t126434 = get(q2_58882, NM(117), SITE(79401)); ({ const Value t126435[] = {Value(function(w8831, "", 1, {m3_58898, q2_58882}, 2))}; invoke(t126434, NM(16), SITE(79402), t126435, uint32_t(1)); }); }), c2_58884, Value(6.0)}; call(tube8_58877, undefined, t126433, uint32_t(3)); });
}
}
}
}
return undefined;
}
// sec3 29770
Value w8926(const Call& c) { (void)c;     Value p_59388 = c[0]; 
return ({ const Value t129485 = p_59388; ({ const Value t129486[] = {Value(function(w8927, "", 1, {}, 2))}; invoke(t129485, NM(16), SITE(80576), t129486, uint32_t(1)); }); });
}
// on 29784
Value w8932(const Call& c) { (void)c;     Value P15_59413 = c[0]; Value kind3_59414 = c[1]; 
return Value((equal(get(get(P15_59413, NM(171), SITE(80588)), NM(66), SITE(80589)), TX(8183)) || less(({ const Value t129513 = ({ Value t129511; t129511 = ({ const Value t129512 = get(get(P15_59413, NM(171), SITE(80590)), NM(66), SITE(80591)); if (t129512.none()) goto L129510; element(t129512, kind3_59414); }); L129510: t129511; }); truthy(t129513) ? t129513 : Value(0.0); }), Value(0.3), 1)));
}
// function 34448
Value w9119(const Call& c) { (void)c;     Value v_60591 = c[0]; 
return ({ const Value t137854 = ({ const Value t137852 = Value(Jround(num(v_60591))); ({ const Value t137853[] = {Value(16.0)}; invoke(t137852, NM(1202), SITE(83724), t137853, uint32_t(1)); }); }); ({ const Value t137855[] = {Value(2.0), TX(10)}; invoke(t137854, NM(1203), SITE(83725), t137855, uint32_t(2)); }); });
}
// draw 35355
Value w9182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61007 = c[0]; Value L5_61008 = c[1]; Value X_61009 = c[2]; 
const Value t139470 = listOf(({ const Value t139469[] = {P15_61007, L5_61008, X_61009, made(SHAPE(1479), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap_926, undefined, t139469, uint32_t(4)); })); Value x_61010 = element(t139470, 0.0); Value y_61011 = element(t139470, 1.0);
(void)({ const Value t139471[] = {P15_61007, ({ const Value t139472[] = {Value((num(x_61010) * 0.72)), Value(0.0), Value((num(x_61010) * 0.34)), Value((num(y_61011) - 5.0)), Value(6.0)}; call(G.between_937, undefined, t139472, uint32_t(5)); }), Value(0.0), y_61011, Value(0.12)}; call(G.raise_929, undefined, t139471, uint32_t(5)); });
(void)({ const Value t139473[] = {P15_61007, ({ const Value t139474[] = {Value((num(x_61010) * 0.72)), Value(0.0), Value((num(x_61010) * 0.34)), Value((num(y_61011) - 5.0)), Value(6.0)}; call(G.two3_935, undefined, t139474, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_928, undefined, t139473, uint32_t(4)); });
return undefined;
}
// still3 37748
Value w9397(const Call& c) { Globals& G = *now_; (void)c;     Value v_61894 = c[0]; 
Value was_61895 = G.quiet2_1010;
(void)(G.quiet2_1010 = v_61894);
return was_61895;
}
// sunSide 38062
Value w9405(const Call& c) { Globals& G = *now_; (void)c;     Value K2_61956 = c[0]; 
return ({ const Value t142545[] = {Value(std::sin(({ Value t142548 = get(get(get(K2_61956, NM(544), SITE(85685)), NM(501), SITE(85686)), NM(550), SITE(85687)); (num(t142548) - (num(({ const Value t142546 = get(K2_61956, NM(515), SITE(85688)); ({ const Value t142547[] = {get(K2_61956, NM(103), SITE(85689))}; invoke(t142546, NM(669), SITE(85690), t142547, uint32_t(1)); }); })) - (M_PI / 2.0))); })))}; call(G.sunLean_1026, undefined, t142545, uint32_t(1)); });
}
// solid 38565
Value w9416(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62004 = c[0]; 
Value r4_62005 = undefined; Value g_62006 = undefined;
if (equal(lengthOf(s2_62004, SITE(85732)), Value(7.0))) {
{
(void)(r4_62005 = ({ const Value t142607[] = {({ const Value t142608 = s2_62004; ({ const Value t142609[] = {Value(1.0), Value(3.0)}; invoke(t142608, NM(74), SITE(85734), t142609, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85733)), undefined, t142607, uint32_t(2)); }));
(void)(g_62006 = ({ const Value t142610[] = {({ const Value t142611 = s2_62004; ({ const Value t142612[] = {Value(3.0), Value(5.0)}; invoke(t142611, NM(74), SITE(85736), t142612, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85735)), undefined, t142610, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_62004, 0.0), TX(246)) || (num(({ const Value t142613 = s2_62004; ({ const Value t142614[] = {add(({ const Value t142615 = s2_62004; ({ const Value t142616[] = {TX(1)}; invoke(t142615, NM(230), SITE(85737), t142616, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t142613, NM(74), SITE(85738), t142614, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_62007 = ({ const Value t142619 = ({ const Value t142617 = s2_62004; ({ const Value t142618[] = {Value(5.0)}; invoke(t142617, NM(74), SITE(85739), t142618, uint32_t(1)); }); }); ({ const Value t142620[] = {TX(1)}; invoke(t142619, NM(20), SITE(85740), t142620, uint32_t(1)); }); });
(void)(r4_62005 = Value(num(element(q2_62007, 0.0))));
(void)(g_62006 = Value(num(element(q2_62007, 1.0))));
}
}
return Value(({ double t142622 = ({ Value t142621 = r4_62005; Jmax(num(t142621), num(g_62006)); }); less(Value(t142622), get(G.S10_1050, NM(470), SITE(85741)), 2); }));
}
// bezierCurveTo 38640
Value w9423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62019 = c[0]; Value b_62020 = c[1]; Value d_62021 = c[2]; Value e_62022 = c[3]; Value x_62023 = c[4]; Value y_62024 = c[5]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_62023);
(void)(G.ay_1061 = y_62024);
(void)({ const Value t142639[] = {Value((num(add(a2_62019, d_62021)) / 2.0)), Value((num(add(b_62020, e_62022)) / 2.0))}; call(G.see_1056, undefined, t142639, uint32_t(2)); });
(void)({ const Value t142640[] = {x_62023, y_62024}; call(G.see_1056, undefined, t142640, uint32_t(2)); });
(void)({ const Value t142641 = get(G.P2_1043, NM(338), SITE(85753)); ({ const Value t142642[] = {self, a2_62019, b_62020, d_62021, e_62022, x_62023, y_62024}; invoke(t142641, NM(467), SITE(85754), t142642, uint32_t(7)); }); });
return undefined;
}
// rotate 38704
Value w9434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62051 = c[0]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142676 = get(G.P2_1043, NM(279), SITE(85781)); ({ const Value t142677[] = {self, a2_62051}; invoke(t142676, NM(467), SITE(85782), t142677, uint32_t(2)); }); });
return undefined;
}
// cab 40513
Value w9588(const Call& c) { (void)c;     Value K2_62888 = c[0]; Value X_62889 = c[1]; Value z_62890 = c[2]; Value t144680 = c[3]; if (t144680.undef()) t144680 = TX(187); Value k_62891 = t144680; Value t144681 = c[4]; if (t144681.undef()) t144681 = TX(11606); Value paint4_62892 = t144681; 
return ({ const Value t144682 = K2_62888; ({ const Value t144683[] = {made(SHAPE(521), {k_62891, X_62889, Value(1.0), Value(0.0), Value(4.6), paint4_62892, Value(0.0), Value(1.0), Value(true)}), z_62890, Value(function(w9589, "", 1, {K2_62888, z_62890}, 2))}; invoke(t144682, NM(1604), SITE(87139), t144683, uint32_t(3)); }); });
}
// function 41514
Value w9737(const Call& c) { (void)c;     Value __63488 = c[0]; Value e_63489 = c[1]; 
return listed({listed({add(Value((-8.8)), e_63489), Value(3.2)}), listed({add(Value((-8.8)), e_63489), Value(5.2)})});
}
// function 41531
Value w9740(const Call& c) { (void)c;     Value __63498 = c[0]; Value e_63499 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_63499) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_63499) * 0.5))), Value(3.95)})});
}
// oldtimers 43025
Value w9854(const Call& c) { (void)c;     Value K2_64175 = c[0]; Value q2_64176 = c[1]; Value T6_64177 = c[2]; 
Value P15_64178 = listed({TX(11701), TX(11702), TX(11703), TX(11704), TX(11705)});
(void)({ const Value t148177 = listed({TX(225), TX(265), TX(11706), TX(11707), TX(265)}); ({ const Value t148178[] = {Value(function(w9855, "", 2, {K2_64175, q2_64176, P15_64178, T6_64177}, 2))}; invoke(t148177, NM(21), SITE(89487), t148178, uint32_t(1)); }); });
{ double j_64181 = 0.0;
for (; (j_64181 < 6.0); (j_64181 = (j_64181 + 1.0))) {
(void)({ const Value t148180 = K2_64175; ({ const Value t148181[] = {Value(({ double t148182 = (num(get(q2_64176, NM(103), SITE(89488))) - 13.0); (t148182 + (j_64181 * 4.7)); })), Value((num(get(q2_64176, NM(522), SITE(89489))) - 0.9)), ({ Obj* t148183 = object(6); copyInto(t148183, ({ const Value t148184 = K2_64175; ({ const Value t148185[] = {({ Value t148186 = get(q2_64176, NM(532), SITE(89490)); add(t148186, Value(j_64181)); })}; invoke(t148184, NM(578), SITE(89491), t148185, uint32_t(1)); }); })); t148183->put(NM(297), Value(Jmod(j_64181, 3.0))); t148183->put(NM(597), TX(11708)); t148183->put(NM(361), (truthy(Jmod(j_64181, 2.0)) ? TX(509) : TX(1080))); t148183->put(NM(84), ((Jmod(j_64181, 3.0) == 1.0) ? TX(1079) : ({ 0.0; undefined; }))); t148183->put(NM(370), Value((truthy(double(i32(j_64181) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t148183}; })}; invoke(t148180, NM(579), SITE(89492), t148181, uint32_t(3)); }); });
} }
return undefined;
}
// solarfield 44356
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64795 = c[0]; Value i_64796 = c[1]; Value T6_64797 = c[2]; 
double n3_64798 = 5.0;
{ double e_64800 = (n3_64798 - 1.0);
for (; (e_64800 >= 0.0); (e_64800 = (e_64800 - 1.0))) {
{
Value z_64801 = ({ Value t150132 = get(i_64796, NM(522), SITE(90781)); add(t150132, Value((e_64800 * 9.0))); }); double m3_64802 = ({ Value t150133 = get(K2_64795, NM(116), SITE(90782)); (num(t150133) / num(add(z_64801, get(K2_64795, NM(517), SITE(90783))))); }); Value y_64803 = ({ const Value t150134 = K2_64795; ({ const Value t150135[] = {({ const Value t150136 = get(K2_64795, NM(104), SITE(90784)); ({ const Value t150137[] = {get(i_64796, NM(103), SITE(90785)), z_64801}; invoke(t150136, NM(81), SITE(90786), t150137, uint32_t(2)); }); }), z_64801}; invoke(t150134, NM(524), SITE(90787), t150135, uint32_t(2)); }); }); Value P16_64804 = f419(K2_64795, ({ Obj* t150138 = object(4); copyInto(t150138, T6_64797); t150138->put(NM(302), Value(m3_64802)); t150138->put(NM(481), ({ const Value t150139 = K2_64795; ({ const Value t150140[] = {get(i_64796, NM(103), SITE(90788)), z_64801}; invoke(t150139, NM(523), SITE(90789), t150140, uint32_t(2)); }); })); t150138->put(NM(8), y_64803); Value{t150138}; }), undefined); double W9_64805 = (66.0 + (12.0 * num(({ const Value t150141 = T6_64797; ({ const Value t150142[] = {Value(1.0)}; invoke(t150141, NM(61), SITE(90790), t150142, uint32_t(1)); }); }))));
(void)({ const Value t150143 = P16_64804; ({ const Value t150144[] = {({ const Value t150145 = global(NM(122), SITE(90791)); ({ const Value t150146[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9926, "", 2, {Value(W9_64805)}, 2))}; invoke(t150145, NM(123), SITE(90792), t150146, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t150143, NM(210), SITE(90793), t150144, uint32_t(3)); }); });
Value g_64806 = ({ const Value t150147 = K2_64795; ({ const Value t150148[] = {({ const Value t150149 = K2_64795; ({ const Value t150150[] = {({ const Value t150151 = K2_64795; ({ const Value t150152[] = {({ const Value t150153 = get(K2_64795, NM(207), SITE(90794)); ({ const Value t150154[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t150153, NM(193), SITE(90795), t150154, uint32_t(1)); }); }), get(get(K2_64795, NM(207), SITE(90796)), NM(506), SITE(90797)), Value((0.22 + (0.3 * num(get(get(K2_64795, NM(207), SITE(90798)), NM(513), SITE(90799))))))}; invoke(t150151, NM(480), SITE(90800), t150152, uint32_t(3)); }); }), get(get(K2_64795, NM(207), SITE(90801)), NM(104), SITE(90802)), Value((0.4 * num(get(get(K2_64795, NM(207), SITE(90803)), NM(65), SITE(90804)))))}; invoke(t150149, NM(480), SITE(90805), t150150, uint32_t(3)); }); })}; invoke(t150147, NM(479), SITE(90806), t150148, uint32_t(1)); }); });
(void)({ const Value t150155 = P16_64804; ({ const Value t150156[] = {listed({listed({Value((-W9_64805)), Value(0.7)}), listed({Value(((-W9_64805) + 0.8)), Value(2.7)}), listed({Value((W9_64805 + 0.8)), Value(2.7)}), listed({Value(W9_64805), Value(0.7)})}), (less(get(K2_64795, NM(559), SITE(90807)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_64806)}; invoke(t150155, NM(487), SITE(90808), t150156, uint32_t(2)); }); });
if ((m3_64802 > 1.2)) {
(void)({ const Value t150157 = P16_64804; ({ const Value t150158[] = {({ Arr* t150159 = array(2); spread(t150159, ({ const Value t150160 = global(NM(122), SITE(90809)); ({ const Value t150161[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w9927, "", 2, {Value(W9_64805)}, 2))}; invoke(t150160, NM(123), SITE(90810), t150161, uint32_t(2)); }); })); t150159->push(listed({listed({Value(((-W9_64805) + 0.4)), Value(1.7)}), listed({Value((W9_64805 + 0.4)), Value(1.7)})})); Value{t150159}; }), ({ const Value t150162 = K2_64795; ({ const Value t150163[] = {G.WHITE3_1030, Value(0.28)}; invoke(t150162, NM(479), SITE(90811), t150163, uint32_t(2)); }); }), Value(0.6)}; invoke(t150157, NM(210), SITE(90812), t150158, uint32_t(3)); }); });
}
}
} }
Value P15_64799 = f419(K2_64795, T6_64797, undefined);
(void)({ const Value t150164 = P15_64799; ({ const Value t150165[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t150164, NM(488), SITE(90813), t150165, uint32_t(5)); }); });
return undefined;
}
// function 45633
Value w10032(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65518 = c.fn->held_()[0];  Value X_65527 = c[0]; 
Value t2_65528 = ({ const Value t152005 = world_65518; ({ const Value t152006[] = {X_65527}; invoke(t152005, NM(455), SITE(91901), t152006, uint32_t(1)); }); });
return (truthy(({ const Value t152013 = ({ Value t152009; t152009 = ({ const Value t152010 = get(t2_65528, NM(329), SITE(91902)); if (t152010.none()) goto L152008; get(t152010, NM(462), SITE(91903)); }); L152008: t152009; }); truthy(t152013) ? t152013 : ({ const Value t152011 = regex(TX(486), ""); ({ const Value t152012[] = {get(t2_65528, NM(199), SITE(91904))}; invoke(t152011, NM(72), SITE(91905), t152012, uint32_t(1)); }); }); })) ? ({ const Value t152007[] = {world_65518, X_65527, Value(0.0)}; call(G.lookOf2_1351, undefined, t152007, uint32_t(3)); }) : null);
}
// tourgroup 46802
Value w10125(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65943 = c[0]; Value q2_65944 = c[1]; Value T6_65945 = c[2]; 
if (!truthy(({ const Value t153015[] = {K2_65943}; call(G.out_1386, undefined, t153015, uint32_t(1)); }))) {
return undefined;
}
Value g_65946 = ({ const Value t153016[] = {K2_65943, Value(36.0), Value(0.7), Value((num(({ const Value t153017 = T6_65945; ({ const Value t153018[] = {Value(1.0)}; invoke(t153017, NM(61), SITE(92560), t153018, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153016, uint32_t(4)); }); Value P15_65947 = f419(K2_65943, ({ Obj* t153019 = object(3); copyInto(t153019, T6_65945); t153019->put(NM(7), element(({ const Value t153020 = T6_65945; ({ const Value t153021[] = {({ Value t153022 = get(q2_65944, NM(103), SITE(92561)); add(t153022, get(g_65946, NM(7), SITE(92562))); })}; invoke(t153020, NM(81), SITE(92563), t153021, uint32_t(1)); }); }), 0.0)); t153019->put(NM(8), element(({ const Value t153023 = T6_65945; ({ const Value t153024[] = {({ Value t153025 = get(q2_65944, NM(103), SITE(92564)); add(t153025, get(g_65946, NM(7), SITE(92565))); })}; invoke(t153023, NM(81), SITE(92566), t153024, uint32_t(1)); }); }), 1.0)); Value{t153019}; }), undefined);
(void)({ const Value t153026 = K2_65943; ({ const Value t153027[] = {({ Value t153028 = get(q2_65944, NM(103), SITE(92567)); add(t153028, get(g_65946, NM(7), SITE(92568))); }), get(q2_65944, NM(522), SITE(92569)), ({ Obj* t153029 = object(4); copyInto(t153029, ({ const Value t153030 = K2_65943; ({ const Value t153031[] = {get(q2_65944, NM(532), SITE(92570))}; invoke(t153030, NM(578), SITE(92571), t153031, uint32_t(1)); }); })); t153029->put(NM(361), TX(1417)); t153029->put(NM(370), get(g_65946, NM(370), SITE(92572))); t153029->put(NM(588), TX(11770)); Value{t153029}; })}; invoke(t153026, NM(579), SITE(92573), t153027, uint32_t(3)); }); });
(void)({ const Value t153032 = P15_65947; ({ const Value t153033[] = {listed({listed({listed({Value((0.3 * num(get(g_65946, NM(370), SITE(92574))))), Value(1.9)}), listed({Value((0.3 * num(get(g_65946, NM(370), SITE(92575))))), Value(3.0)})})}), get(P15_65947, NM(190), SITE(92576)), Value(1.0)}; invoke(t153032, NM(210), SITE(92577), t153033, uint32_t(3)); }); });
(void)({ const Value t153034 = P15_65947; ({ const Value t153035[] = {listed({listed({Value(((0.3 * num(get(g_65946, NM(370), SITE(92578)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_65946, NM(370), SITE(92579))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_65946, NM(370), SITE(92580)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t153034, NM(487), SITE(92581), t153035, uint32_t(2)); }); });
{ double e_65948 = 0.0;
for (; (e_65948 < 9.0); (e_65948 = (e_65948 + 1.0))) {
(void)({ const Value t153037 = K2_65943; ({ const Value t153038[] = {Value(({ Value t153041 = ({ Value t153039 = get(q2_65944, NM(103), SITE(92582)); add(t153039, get(g_65946, NM(7), SITE(92583))); }); (num(t153041) - ({ Value t153040 = get(g_65946, NM(370), SITE(92584)); (num(t153040) * (1.6 + (e_65948 * 0.8))); })); })), get(q2_65944, NM(522), SITE(92585)), ({ Obj* t153042 = object(6); copyInto(t153042, ({ const Value t153043 = K2_65943; ({ const Value t153044[] = {add(({ Value t153045 = get(q2_65944, NM(532), SITE(92586)); add(t153045, Value(e_65948)); }), Value(1.0))}; invoke(t153043, NM(578), SITE(92587), t153044, uint32_t(1)); }); })); t153042->put(NM(784), Value(({ double t153046 = (num(get(g_65946, NM(762), SITE(92588))) * 4.4); (t153046 + (e_65948 * 1.3)); }))); t153042->put(NM(370), get(g_65946, NM(370), SITE(92589))); t153042->put(NM(84), ((Jmod(e_65948, 4.0) == 1.0) ? TX(510) : ((Jmod(e_65948, 4.0) == 3.0) ? TX(1079) : ({ 0.0; undefined; })))); t153042->put(NM(297), Value((truthy(Jmod(e_65948, 3.0)) ? 0.0 : 2.0))); t153042->put(NM(597), TX(11743)); Value{t153042}; })}; invoke(t153037, NM(579), SITE(92590), t153038, uint32_t(3)); }); });
} }
return undefined;
}
// terrace 47089
Value w10152(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66111 = c[0]; Value X_66112 = c[1]; 
return ({ const Value t153567[] = {({ const Value t153568[] = {sd_66111, Value(1470.0), Value((num(X_66112) / 520.0))}; call(G.noise_269, undefined, t153568, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_267, undefined, t153567, uint32_t(3)); });
}
// decks 48502
Value w10192(const Call& c) { Globals& G = *now_; (void)c;     Value L5_66224 = c[0]; 
Value d_66225 = ({ const Value t153703 = G.DECKS_1467; ({ const Value t153704[] = {L5_66224}; invoke(t153703, NM(75), SITE(92988), t153704, uint32_t(1)); }); });
if (({ Value t153705 = d_66225; equal(t153705, ({ 0.0; undefined; })); })) {
(void)({ const Value t153706 = G.DECKS_1467; ({ const Value t153707[] = {L5_66224, (d_66225 = ({ const Value t153711 = ({ const Value t153708 = global(NM(50), SITE(92989)); ({ const Value t153709[] = {({ const Value t153710 = get(L5_66224, NM(649), SITE(92990)); truthy(t153710) ? t153710 : Value(object()); })}; invoke(t153708, NM(1419), SITE(92991), t153709, uint32_t(1)); }); }); ({ const Value t153712[] = {Value(function(w10193, "", 1, {}, 2))}; invoke(t153711, NM(73), SITE(92992), t153712, uint32_t(1)); }); }))}; invoke(t153706, NM(76), SITE(92993), t153707, uint32_t(2)); }); });
}
return d_66225;
}
// over5 48659
Value w10208(const Call& c) { (void)c;     Value p_66262 = c[0]; 
double q2_66263 = ((2.0 * num(p_66262)) - 1.0);
return Value((q2_66263 * (0.8 + (0.35 * Jpow(q2_66263, 4.0)))));
}
// island 49050
Value w10269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66525 = c[0]; 
Value w_66526 = get(self, NM(4), SITE(93421));
for (Walk t154298(({ const Value t154299 = w_66526; ({ const Value t154300[] = {Value(((num(s2_66525) - num(get(G.STOP_1423, NM(123), SITE(93422)))) - 50.0)), add(add(s2_66525, get(G.STOP_1423, NM(123), SITE(93423))), Value(50.0))}; invoke(t154299, NM(100), SITE(93424), t154300, uint32_t(2)); }); })); t154298.next();) { Value i_66527 = t154298.now();
if ((equal(get(i_66527, NM(83), SITE(93425)), TX(54)) || equal(get(i_66527, NM(83), SITE(93426)), TX(55)))) {
{
double d_66528 = (num(s2_66525) - num(get(i_66527, NM(103), SITE(93427))));
if (less(Value(std::fabs(d_66528)), add(get(G.STOP_1423, NM(123), SITE(93428)), Value(45.0)), 1)) {
continue;
}
if (less(Value(std::fabs(d_66528)), add(get(G.STOP_1423, NM(123), SITE(93429)), Value(8.0)), 1)) {
return Value(G.ROOM2_1509);
}
return Value(({ double t154303 = G.ROOM2_1509; Jmin(t154303, ((10.3 - 1.9) - num(get(({ const Value t154301 = w_66526; ({ const Value t154302[] = {s2_66525}; invoke(t154301, NM(661), SITE(93430), t154302, uint32_t(1)); }); }), NM(203), SITE(93431))))); }));
}
}
}
return null;
}
// free_ 49096
Value w10272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66550 = c[0]; Value side8_66551 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(93472)), NM(457), SITE(93473)))) {
return Value(0.2);
}
Value q2_66552 = ({ const Value t154375 = get(self, NM(4), SITE(93474)); ({ const Value t154376[] = {s2_66550}; invoke(t154375, NM(661), SITE(93475), t154376, uint32_t(1)); }); });
if (truthy(({ const Value t154377 = self; ({ const Value t154378[] = {Value(std::floor((num(s2_66550) / G.STEP_1503))), side8_66551}; invoke(t154377, NM(220), SITE(93476), t154378, uint32_t(2)); }); }))) {
return Value((num(({ const Value t154379[] = {q2_66552, side8_66551}; call(G.railOff_1512, undefined, t154379, uint32_t(2)); })) - 0.2));
}
Value k_66553 = ({ const Value t154380 = self; ({ const Value t154381[] = {s2_66550, side8_66551}; invoke(t154380, NM(629), SITE(93477), t154381, uint32_t(2)); }); });
if ((equal(k_66553, TX(486)) || equal(k_66553, TX(616)))) {
{
for (Walk t154382(({ const Value t154383 = self; ({ const Value t154384[] = {s2_66550, add(s2_66550, Value(0.01)), side8_66551}; invoke(t154383, NM(1562), SITE(93478), t154384, uint32_t(3)); }); })); t154382.next();) { Value b_66555 = t154382.now();
if (truthy(get(b_66555, NM(779), SITE(93479)))) {
return Value(0.2);
}
}
return Value((G.KERB_1510 - 0.2));
}
}
if (equal(k_66553, TX(1806))) {
return Value((num(get(G.WALL_1463, NM(442), SITE(93480))) - 0.23));
}
if (truthy(({ const Value t154386 = ({ const Value t154385 = k_66553; !truthy(t154385) ? t154385 : Value(!equal(k_66553, TX(11794))); }); !truthy(t154386) ? t154386 : Value(!equal(k_66553, TX(587))); }))) {
return Value(0.2);
}
for (Walk t154387(({ const Value t154388 = self; ({ const Value t154389[] = {s2_66550, add(s2_66550, Value(0.01)), side8_66551}; invoke(t154388, NM(1562), SITE(93481), t154389, uint32_t(3)); }); })); t154387.next();) { Value b_66556 = t154387.now();
if (truthy(get(b_66556, NM(779), SITE(93482)))) {
return Value(0.2);
}
}
double free4_66554 = (num(({ const Value t154390[] = {q2_66552, side8_66551}; call(G.postOff_1513, undefined, t154390, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t154396 = less(side8_66551, Value(0.0), 0); !t154396 ? Value(t154396) : ({ Value t154392; t154392 = lengthOf(({ const Value t154393 = get(self, NM(104), SITE(93483)); const Value t154394 = get(t154393, NM(1480), SITE(93484)); if (t154394.none()) goto L154391; ({ const Value t154395[] = {Value((num(s2_66550) - 1.0)), add(s2_66550, Value(1.0))}; call(t154394, t154393, t154395, uint32_t(2)); }); }), SITE(93485)); L154391: t154392; }); })) ? Jmin(free4_66554, 1.8) : free4_66554));
}
// function 49896
Value w10354(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_67003 = c.fn->held_()[0];   
return ({ const Value t155221[] = {Value(function(w10355, "", 0, {c2_67003}, 2))}; call(G.plain2_1077, undefined, t155221, uint32_t(1)); });
}
// sort 50608
Value w10398(const Call& c) { Globals& G = *now_; (void)c;     Value k_67197 = c[0]; Value rear2_67198 = c[1]; 
return (truthy(({ const Value t155395 = rear2_67198; !truthy(t155395) ? t155395 : ({ Value t155394 = G.RIDER_1660; element(t155394, add(k_67197, rear2_67198)); }); })) ? add(k_67197, rear2_67198) : k_67197);
}
// function 51992
Value w10500(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_67489 = c.fn->held_()[0]; const Value e_67488 = c.fn->held_()[1]; const Value S44_67487 = c.fn->held_()[2]; const Value name_67491 = c.fn->held_()[3]; Box* over25_67495 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_67496 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap5_67490 = num(c.fn->held_()[6]); const double wild3_67497 = num(c.fn->held_()[7]); const Value moto2_67494 = c.fn->held_()[8]; const bool law_67492 = truthy(c.fn->held_()[9]);  Value o2_67504 = c[0]; 
(void)({ const Value t156184 = self; ({ const Value t156185[] = {o2_67504, k0_67489, e_67488, S44_67487}; invoke(t156184, NM(1575), SITE(94806), t156185, uint32_t(4)); }); });
(void)({ const Value t156186 = name_67491; set(o2_67504, NM(765), t156186, SITE(94807)); t156186; });
(void)({ const Value t156187 = over25_67495->v; set(o2_67504, NM(159), t156187, SITE(94808)); t156187; });
(void)({ const Value t156188 = free4_67496->v; set(o2_67504, NM(710), t156188, SITE(94809)); t156188; });
(void)({ const double t156189 = cap5_67490; set(o2_67504, NM(440), Value(t156189), SITE(94810)); t156189; });
(void)({ const double t156190 = wild3_67497; set(o2_67504, NM(110), Value(t156190), SITE(94811)); t156190; });
(void)({ const bool t156191 = (!truthy(moto2_67494) && !law_67492); set(o2_67504, NM(2998), Value(t156191), SITE(94812)); t156191; });
return undefined;
}
// side 54543
Value w10736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68790 = c[0]; Value c2_68791 = c[1]; 
return ({ const Value t159605[] = {({ Value t159612 = ({ const Value t159606 = self; ({ const Value t159607[] = {c2_68791}; invoke(t159606, NM(81), SITE(98306), t159607, uint32_t(1)); }); }); add(t159612, Value((num(({ Value t159611 = ({ Value t159610 = ({ const Value t159608[] = {c2_68791}; call(G.halfOf_1802, undefined, t159608, uint32_t(1)); }); add(t159610, ({ const Value t159609[] = {o_68790}; call(G.halfOf_1802, undefined, t159609, uint32_t(1)); })); }); add(t159611, Value((truthy(get(o_68790, NM(850), SITE(98307))) ? G.NEARER_1821 : G.BESIDE_1820))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_264, undefined, t159605, uint32_t(3)); });
}
// tuck 54944
Value w10766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68972 = c[0]; Value a2_68973 = c[1]; Value A3_68974 = c[2]; Value was_68975 = c[3]; 
if ((((less(get(o_68972, NM(81), SITE(98960)), Value(0.12), 0) || less(get(o_68972, NM(296), SITE(98961)), Value(1.3), 1)) || less(get(A3_68974, NM(3090), SITE(98962)), Value(0.7), 1)) || less(get(A3_68974, NM(149), SITE(98963)), Value(9.0), 1))) {
return a2_68973;
}
double run9_68976 = Jmin(3.0, num(add(Value(0.5), ({ const Value t160219 = self; ({ const Value t160220[] = {o_68972, get(o_68972, NM(81), SITE(98964))}; invoke(t160219, NM(563), SITE(98965), t160220, uint32_t(2)); }); })))); bool free4_68977 = (less(get(A3_68974, NM(158), SITE(98966)), Value(1.2), 1) && ({ Value t160222 = ({ const Value t160221 = get(o_68972, NM(3085), SITE(98967)); truthy(t160221) ? t160221 : Value(0.0); }); less(t160222, Value((G.BACK2_1830 - 0.1)), 0); }));
if ((equal(was_68975, Value(2.0)) ? (free4_68977 && less(get(A3_68974, NM(149), SITE(98968)), Value((0.6 + run9_68976)), 0)) : (((less(get(A3_68974, NM(149), SITE(98969)), Value(0.75), 0) && less(get(o_68972, NM(296), SITE(98970)), Value(0.1), 0)) && free4_68977) && less(get(o_68972, NM(81), SITE(98971)), Value(0.2), 1)))) {
{
(void)({ const double t160223 = 2.0; set(o_68972, NM(3089), Value(t160223), SITE(98972)); t160223; });
return Value(0.0);
}
}
return (less(get(A3_68974, NM(149), SITE(98975)), Value(0.55), 1) ? Value(Jmax(num(a2_68973), (({ double t160224 = Jmin(1.3, (num(get(A3_68974, NM(149), SITE(98973))) - 0.3)); (t160224 - num(get(o_68972, NM(296), SITE(98974)))); }) * 1.5))) : a2_68973);
}
// wish 55140
Value w10784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69021 = c[0]; Value p_69022 = c[1]; 
Value v_69023 = (truthy(get(p_69022, NM(346), SITE(99105))) ? get(o_69021, NM(710), SITE(99101)) : Value(({ double t160362 = ({ Value t160360 = ({ const Value t160358 = self; ({ const Value t160359[] = {p_69022}; invoke(t160358, NM(721), SITE(99102), t160359, uint32_t(1)); }); }); (num(t160360) * num(get(o_69021, NM(116), SITE(99103)))); }); (t160362 * num(({ const Value t160361 = get(o_69021, NM(110), SITE(99104)); truthy(t160361) ? t160361 : Value(1.0); }))); })));
if (({ Value t160363 = v_69023; less(t160363, get(o_69021, NM(440), SITE(99106)), 1); })) {
(void)(v_69023 = get(o_69021, NM(440), SITE(99107)));
}
if (truthy(get(p_69022, NM(708), SITE(99108)))) {
(void)(v_69023 = Value(({ Value t160365 = v_69023; Jmin(num(t160365), ({ double t160364 = (num(get(p_69022, NM(708), SITE(99109))) / 3.6); (t160364 * num(get(o_69021, NM(159), SITE(99110)))); })); })));
}
if (less(get(p_69022, NM(722), SITE(99111)), Value(0.0001), 1)) {
(void)(v_69023 = Value(({ Value t160367 = v_69023; Jmin(num(t160367), std::sqrt(({ Value t160366 = get(o_69021, NM(271), SITE(99112)); (num(t160366) / num(get(p_69022, NM(722), SITE(99113)))); }))); })));
}
return Value(({ Value t160372 = v_69023; (num(t160372) * (1.0 - num(({ const Value t160371 = ({ Value t160369; t160369 = ({ const Value t160370 = get(get(self, NM(4), SITE(99114)), NM(668), SITE(99115)); if (t160370.none()) goto L160368; get(t160370, NM(721), SITE(99116)); }); L160368: t160369; }); truthy(t160371) ? t160371 : Value(0.0); })))); }));
}
// lead 55682
Value w10837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_69285 = null;
double me_69286 = Jmax(0.0, num(({ const Value t161203 = self; ({ const Value t161204[] = {get(self, NM(143), SITE(100094))}; invoke(t161203, NM(159), SITE(100095), t161204, uint32_t(1)); }); }))); double to2_69287 = Jmax(0.0, num(({ const Value t161205 = self; ({ const Value t161206[] = {({ const Value t161207 = get(self, NM(809), SITE(100096)); !t161207.none() ? t161207 : get(self, NM(143), SITE(100097)); })}; invoke(t161205, NM(159), SITE(100098), t161206, uint32_t(1)); }); })));
for (Walk t161208(get(self, NM(117), SITE(100099))); t161208.next();) { Value o_69288 = t161208.now();
if (((((less(get(o_69288, NM(370), SITE(100100)), Value(0.0), 1) && !truthy(get(o_69288, NM(757), SITE(100101)))) && ({ Value t161209 = get(o_69288, NM(103), SITE(100102)); less(t161209, get(self, NM(103), SITE(100103)), 1); })) && (({ Value t161210 = get(o_69288, NM(103), SITE(100104)); (num(t161210) - num(get(self, NM(103), SITE(100105)))); }) < 90.0)) && !truthy(({ const Value t161211 = get(get(self, NM(15), SITE(100106)), NM(425), SITE(100107)); !truthy(t161211) ? t161211 : Value(equal(get(o_69288, NM(152), SITE(100108)), TX(2166))); })))) {
{
Value y_69289 = get(o_69288, NM(81), SITE(100109)); double w_69290 = ({ double t161215 = (num(({ const Value t161212 = self; ({ const Value t161213[] = {o_69288}; invoke(t161212, NM(1447), SITE(100110), t161213, uint32_t(1)); }); })) - 0.04); (t161215 + (truthy(({ const Value t161214 = get(get(self, NM(15), SITE(100111)), NM(1771), SITE(100112)); !truthy(t161214) ? t161214 : Value(equal(get(o_69288, NM(152), SITE(100113)), TX(2166))); })) ? 0.25 : 0.0)); }); bool away3_69291 = ((std::fabs((to2_69287 - me_69286)) > 0.5) && (std::fabs((num(y_69289) - to2_69287)) > w_69290));
if ((away3_69291 || (((std::fabs((num(y_69289) - me_69286)) > w_69290) && (std::fabs((num(y_69289) - to2_69287)) > w_69290)) && !(((({ Value t161216 = get(o_69288, NM(428), SITE(100114)); !equal(t161216, ({ 0.0; undefined; })); }) && ({ Value t161217 = get(o_69288, NM(3010), SITE(100115)); equal(t161217, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_69288, NM(428), SITE(100116))) - me_69286)) < w_69290)) && (std::fabs((num(y_69289) - me_69286)) < (w_69290 + 0.35)))))) {
continue;
}
double d_69292 = ({ double t161220 = ({ Value t161218 = get(o_69288, NM(103), SITE(100117)); (num(t161218) - num(get(self, NM(103), SITE(100118)))); }); (t161220 - (num(({ Value t161219 = get(o_69288, NM(85), SITE(100119)); add(t161219, get(self, NM(85), SITE(100120))); })) / 2.0)); });
if (((d_69292 > (-1.0)) && (!truthy(r4_69285) || less(Value(d_69292), get(r4_69285, NM(473), SITE(100121)), 0)))) {
(void)(r4_69285 = made(SHAPE(1679), {Value(d_69292), get(o_69288, NM(296), SITE(100122)), o_69288}));
}
}
}
}
return r4_69285;
}
// cradle 57592
Value w11080(const Call& c) { Globals& G = *now_; (void)c;     Value t_70296 = c[0]; 
return made(SHAPE(1735), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t163657[] = {Value((num(t_70296) * 1.8))}; call(G.sin4_1932, undefined, t163657, uint32_t(1)); })))), Value(0.3)});
}
// gun 57638
Value w11104(const Call& c) { Globals& G = *now_; (void)c;     Value t_70328 = c[0]; 
return made(SHAPE(1715), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t163715[] = {Value((num(t_70328) * 60.0))}; call(G.sin4_1932, undefined, t163715, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t163716[] = {Value((num(t_70328) * 70.0))}; call(G.sin4_1932, undefined, t163716, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// rgb6 58575
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70355 = c[0]; 
Value q2_70356 = ({ const Value t163749 = G.RGB_1965; ({ const Value t163750[] = {s2_70355}; invoke(t163749, NM(75), SITE(102104), t163750, uint32_t(1)); }); });
if (truthy(q2_70356)) {
return q2_70356;
}
if (truthy(({ const Value t163751 = global(NM(122), SITE(102105)); ({ const Value t163752[] = {s2_70355}; invoke(t163751, NM(773), SITE(102106), t163752, uint32_t(1)); }); }))) {
return s2_70355;
}
if (equal(element(s2_70355, 0.0), TX(1791))) {
(void)(q2_70356 = (less(lengthOf(s2_70355, SITE(102109)), Value(5.0), 0) ? ({ const Value t163753 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t163754[] = {Value(function(w11120, "", 1, {s2_70355}, 2))}; invoke(t163753, NM(16), SITE(102107), t163754, uint32_t(1)); }); }) : ({ const Value t163755 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t163756[] = {Value(function(w11121, "", 1, {s2_70355}, 2))}; invoke(t163755, NM(16), SITE(102108), t163756, uint32_t(1)); }); })));
} else {
(void)(q2_70356 = ({ const Value t163762 = ({ const Value t163760 = ({ const Value t163759 = ({ const Value t163757 = s2_70355; ({ const Value t163758[] = {regex(TX(8173), "g")}; invoke(t163757, NM(309), SITE(102110), t163758, uint32_t(1)); }); }); truthy(t163759) ? t163759 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t163761[] = {Value(0.0), Value(3.0)}; invoke(t163760, NM(74), SITE(102111), t163761, uint32_t(2)); }); }); ({ const Value t163763[] = {global(NM(305), SITE(102112))}; invoke(t163762, NM(16), SITE(102113), t163763, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1965, NM(111), SITE(102114)), Value(600.0), 1)) {
(void)({ const Value t163764 = G.RGB_1965; invoke(t163764, NM(478), SITE(102115), nullptr, uint32_t(0)); });
}
(void)({ const Value t163765 = G.RGB_1965; ({ const Value t163766[] = {s2_70355, q2_70356}; invoke(t163765, NM(76), SITE(102116), t163766, uint32_t(2)); }); });
return q2_70356;
}
// spot 61776
Value w11204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_70676 = c[0]; 
Value p_70677 = get(self, NM(124), SITE(102443)); Value l_70678 = ({ const Value t164318 = ({ const Value t164316 = get(p_70677, NM(1087), SITE(102444)); ({ const Value t164317[] = {Value(function(w11205, "", 1, {}, 2))}; invoke(t164316, NM(70), SITE(102445), t164317, uint32_t(1)); }); }); ({ const Value t164319[] = {Value(function(w11206, "", 1, {}, 2))}; invoke(t164318, NM(16), SITE(102446), t164319, uint32_t(1)); }); });
if (truthy(get(p_70677, NM(678), SITE(102447)))) {
{ Value x_70682 = add(element(get(p_70677, NM(678), SITE(102448)), 0.0), Value(0.3));
for (; ({ Value t164321 = x_70682; less(t164321, element(get(p_70677, NM(678), SITE(102449)), 1.0), 0); }); (void)(x_70682 = add(x_70682, Value(0.9)))) {
(void)({ const Value t164322 = l_70678; ({ const Value t164323[] = {made(SHAPE(275), {x_70682, get(G.IN_2080, NM(149), SITE(102450)), TX(567)}), made(SHAPE(275), {x_70682, get(G.IN_2080, NM(158), SITE(102451)), TX(567)})}; invoke(t164322, NM(2), SITE(102452), t164323, uint32_t(2)); }); });
} }
}
Value f3_70679 = ({ const Value t164324 = l_70678; ({ const Value t164325[] = {Value(function(w11207, "", 1, {self}, 2))}; invoke(t164324, NM(70), SITE(102453), t164325, uint32_t(1)); }); });
return ({ const Value t164326 = S44_70676; ({ const Value t164327[] = {(truthy(lengthOf(f3_70679, SITE(102454))) ? f3_70679 : l_70678)}; invoke(t164326, NM(1137), SITE(102455), t164327, uint32_t(1)); }); });
}
// walkers 63237
Value w11293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165929 = ({ const Value t165928 = ({ Value t165925; t165925 = ({ const Value t165926 = self; const Value t165927 = get(t165926, NM(579), SITE(103401)); if (t165927.none()) goto L165924; call(t165927, t165926, nullptr, uint32_t(0)); }); L165924: t165925; }); truthy(t165928) ? t165928 : Value(array()); }); ({ const Value t165930[] = {Value(function(w11294, "", 1, {}, 2))}; invoke(t165929, NM(16), SITE(103402), t165930, uint32_t(1)); }); });
}
// paintOf2 63596
Value w11339(const Call& c) { (void)c;     Value K2_71318 = c[0]; 
return Value(function(w11340, "", 1, {K2_71318}, 2));
}
// function 63991
Value w11358(const Call& c) { (void)c;   const Value S44_71388 = c.fn->held_()[0];  Value q2_71394 = c[0]; 
return ((equal(get(get(S44_71388, NM(219), SITE(104330)), NM(104), SITE(104331)), TX(48)) && (std::fabs(num(q2_71394)) < 5.0)) ? Value(({ double t166848 = (less(q2_71394, Value(0.0), 0) ? (-1.0) : 1.0); (t166848 * num(({ const Value t166846 = S44_71388; ({ const Value t166847[] = {Value(5.5), Value(10.0)}; invoke(t166846, NM(126), SITE(104329), t166847, uint32_t(2)); }); }))); })) : q2_71394);
}
// P9 71773
Value w11771(const Call& c) { Globals& G = *now_; (void)c;     Value t_73037 = c[0]; 
return (truthy(({ const Value t172564 = t_73037; !truthy(t172564) ? t172564 : Value(G.DOM6_2247); })) ? ({ const Value t172563[] = {t_73037}; construct(global(NM(274), SITE(108664)), t172563, uint32_t(1)); }) : t_73037);
}
// function 72661
Value w11801(const Call& c) { (void)c;     Value q2_73215 = c[0]; 
return get(q2_73215, NM(522), SITE(108977));
}
// field 72902
Value w11810(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_2510;
}
// function 73061
Value w11893(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_73290 = c.fn->held_()[0]; const Value k_73291 = c.fn->held_()[1]; Box* n3_73292 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t172984 = c[0]; if (t172984.undef()) t172984 = Value(0.0); Value a2_73293 = t172984; Value t172985 = c[1]; if (t172985.undef()) t172985 = Value(1.0); Value b_73294 = t172985; 
return add(a2_73293, Value(({ double t172987 = (num(b_73294) - num(a2_73293)); (t172987 * num(({ const Value t172986[] = {seed2_73290, k_73291, (n3_73292->v = Value((num(n3_73292->v) + 1.0)))}; call(G.hash_268, undefined, t172986, uint32_t(3)); }))); })));
}
// when 75925
Value w12048(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74397 = c[0]; 
return Value(({ Value t175602 = ({ const Value t175600[] = {get(q2_74397, NM(268), SITE(110830)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t175600, uint32_t(3)); }); (num(t175602) * num(({ const Value t175601[] = {get(q2_74397, NM(542), SITE(110831)), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t175601, uint32_t(3)); }))); }));
}
// function 78427
Value w12265(const Call& c) { (void)c;     Value p2_75983 = c[0]; 
return ({ const Value t179243 = p2_75983; ({ const Value t179244[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(12134), TX(12135)}; invoke(t179243, NM(61), SITE(113687), t179244, uint32_t(6)); }); });
}
// hopbine 79244
Value w12384(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76354 = c[0]; 
return made(SHAPE(3), {({ const Value t180110[] = {s2_76354, Value(0.0), Value(1.0)}; call(G.climber_2536, undefined, t180110, uint32_t(3)); })});
}
// hoprow 79246
Value w12385(const Call& c) { (void)c;     Value s2_76355 = c[0]; 
return made(SHAPE(3), {({ const Value t180111 = listed({Value((-0.44)), Value((-0.22)), Value(0.0), Value(0.22), Value(0.44)}); ({ const Value t180112[] = {Value(function(w12386, "", 2, {s2_76355}, 2))}; invoke(t180111, NM(206), SITE(114141), t180112, uint32_t(1)); }); })});
}
// function 79921
Value w12414(const Call& c) { (void)c;     Value q2_76574 = c[0]; Value i_76575 = c[1]; 
return Value(Jmin(255.0, (num(q2_76574) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76575)))));
}
// window_ 81091
Value w12467(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76837 = c[0]; Value h4_76838 = c[1]; Value r4_76839 = c[2]; Value p_76840 = c[3]; 
(void)(h4_76838 = Value(Jmod((Jmod(num(h4_76838), 24.0) + 24.0), 24.0)));
Value d_76841 = ({ const Value t180982[] = {get(L5_76837, NM(577), SITE(114693)), p_76840, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_2614, undefined, t180982, uint32_t(5)); });
if (less(d_76841, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r4_76839, Value(0.968), 1)) {
return d_76841;
}
if (less(r4_76839, Value(0.8), 1)) {
return Value(0.0);
}
double w_76842 = (1.0 / 50.0); double on14_76843 = (16.4 + (3.6 * num(({ const Value t180983[] = {Value(({ double t180984 = (num(r4_76839) * 7.31); (t180984 + (num(p_76840) * 0.37)); }))}; call(G.frac3_2620, undefined, t180983, uint32_t(1)); })))); double off3_76844 = (21.0 + (3.1 * num(({ const Value t180985[] = {({ const Value t180986[] = {Value(({ double t180987 = (num(p_76840) * 5.17); (t180987 + (num(r4_76839) * 2.3)); }))}; call(G.frac3_2620, undefined, t180986, uint32_t(1)); })}; call(G.S12_2615, undefined, t180985, uint32_t(1)); })))); double e_76845 = ({ double t180994 = ({ Value t180990 = ({ const Value t180988[] = {Value(((num(h4_76838) - on14_76843) / w_76842))}; call(G.clamp4_264, undefined, t180988, uint32_t(1)); }); (num(t180990) * num(({ const Value t180989[] = {Value(((off3_76844 - num(h4_76838)) / w_76842))}; call(G.clamp4_264, undefined, t180989, uint32_t(1)); }))); }); (t180994 + ({ Value t180993 = ({ const Value t180991[] = {Value(((num(add(h4_76838, Value(24.0))) - on14_76843) / w_76842))}; call(G.clamp4_264, undefined, t180991, uint32_t(1)); }); (num(t180993) * num(({ const Value t180992[] = {Value((((off3_76844 - num(h4_76838)) - 24.0) / w_76842))}; call(G.clamp4_264, undefined, t180992, uint32_t(1)); }))); })); }); double m0_76846 = (4.9 + (2.2 * num(({ const Value t180995[] = {Value((num(r4_76839) * 13.7))}; call(G.frac3_2620, undefined, t180995, uint32_t(1)); })))); double m3_76847 = ((Jmod((num(r4_76839) * 10.0), 1.0) < 0.62) ? ({ Value t180999 = ({ const Value t180996[] = {Value(((num(h4_76838) - m0_76846) / w_76842))}; call(G.clamp4_264, undefined, t180996, uint32_t(1)); }); (num(t180999) * num(({ const Value t180997[] = {Value((({ double t180998 = ((m0_76846 + 0.5) + (1.4 * num(p_76840))); (t180998 - num(h4_76838)); }) / w_76842))}; call(G.clamp4_264, undefined, t180997, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_76841) * Jmax(e_76845, m3_76847)));
}
// real 81248
Value w12478(const Call& c) { (void)c;     Value sky3_76874 = c[0]; 
return ({ Obj* t181097 = object(2); copyInto(t181097, sky3_76874); t181097->put(NM(501), ({ Obj* t181098 = object(2); copyInto(t181098, get(sky3_76874, NM(501), SITE(114758))); t181098->put(NM(1754), ({ const Value t181099 = get(get(sky3_76874, NM(501), SITE(114759)), NM(1754), SITE(114760)); !t181099.none() ? t181099 : get(get(sky3_76874, NM(501), SITE(114761)), NM(550), SITE(114762)); })); Value{t181098}; })); Value{t181097}; });
}
// dyke 81741
Value w12505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77057 = c[0]; 
return ({ const Value t181501[] = {({ const Value t181502[] = {get(get(self, NM(4), SITE(115045)), NM(516), SITE(115046)), Value(625.0), Value((num(X_77057) / 2100.0))}; call(G.noise_269, undefined, t181502, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_267, undefined, t181501, uint32_t(3)); });
}
// cone2 82010
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77251 = c[0]; 
Value l_77252 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_77253 = 0.0;
for (; (i_77253 < 30.0); (i_77253 = (i_77253 + 1.0))) {
{
double y_77254 = (0.14 + ((0.82 * i_77253) / 30.0)); double d_77255 = (truthy(double(i32(i_77253) & i32(1.0))) ? 1.0 : (-1.0)); double w_77256 = ((((1.0 - y_77254) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t181913[] = {s2_77251, Value(i_77253)}; call(G.hash_268, undefined, t181913, uint32_t(2)); })))));
(void)({ const Value t181914 = l_77252; ({ const Value t181915[] = {listed({Value(0.0), Value(y_77254), Value(((d_77255 * w_77256) * 0.6)), Value((y_77254 - 0.012)), Value(1.0)}), listed({Value(((d_77255 * w_77256) * 0.6)), Value((y_77254 - 0.012)), Value((d_77255 * w_77256)), Value((y_77254 + 0.012)), Value(1.0)})}; invoke(t181914, NM(2), SITE(115338), t181915, uint32_t(2)); }); });
if ((y_77254 < 0.75)) {
(void)({ const Value t181916 = l_77252; ({ const Value t181917[] = {listed({Value(((d_77255 * w_77256) * 0.55)), Value((y_77254 - 0.01)), Value(((d_77255 * w_77256) * 0.62)), Value((y_77254 - 0.035)), Value(1.0)})}; invoke(t181916, NM(2), SITE(115339), t181917, uint32_t(1)); }); });
}
}
} }
return l_77252;
}
// r 87357
Value w12588(const Call& c) { (void)c;   const Value T6_77590 = c.fn->held_()[0]; const Value e_77591 = c.fn->held_()[1];  Value n3_77593 = c[0]; 
return (equal(n3_77593, Value(3.0)) ? ({ Value t182627 = ({ const Value t182625 = T6_77590; ({ const Value t182626[] = {Value(3.0)}; invoke(t182625, NM(61), SITE(115705), t182626, uint32_t(1)); }); }); add(t182627, Value((num(e_77591) * 0.5))); }) : ({ const Value t182628 = T6_77590; ({ const Value t182629[] = {n3_77593}; invoke(t182628, NM(61), SITE(115706), t182629, uint32_t(1)); }); }));
}
// function 88051
Value w12651(const Call& c) { Globals& G = *now_; (void)c;   const Value K3_78043 = c.fn->held_()[0];  Value p_78047 = c[0]; 
return Value(!truthy(({ const Value t183876[] = {K3_78043, get(p_78047, NM(481), SITE(116506)), Value(9.0)}; call(G.room2_2747, undefined, t183876, uint32_t(3)); })));
}
// day2 88793
Value w12742(const Call& c) { (void)c;     Value e_78472 = c[0]; 
return Value(less(get(e_78472, NM(65), SITE(117103)), Value(0.6), 0));
}
// umbrella2 89067
Value w12773(const Call& c) { (void)c;     Value P15_78525 = c[0]; Value a2_78526 = c[1]; Value h4_78527 = c[2]; Value w_78528 = c[3]; Value q2_78529 = c[4]; 
(void)({ const Value t184910 = P15_78525; ({ const Value t184911[] = {listed({listed({listed({a2_78526, Value(0.0)}), listed({a2_78526, h4_78527})})}), get(P15_78525, NM(190), SITE(117167)), Value(1.0)}; invoke(t184910, NM(210), SITE(117168), t184911, uint32_t(3)); }); });
(void)({ const Value t184912 = P15_78525; ({ const Value t184913[] = {listed({listed({Value((num(a2_78526) - num(w_78528))), Value((num(h4_78527) - 0.5))}), listed({Value((num(a2_78526) - (num(w_78528) * 0.5))), Value((num(h4_78527) - 0.05))}), listed({a2_78526, add(h4_78527, Value(0.15))}), listed({add(a2_78526, Value((num(w_78528) * 0.5))), Value((num(h4_78527) - 0.05))}), listed({add(a2_78526, w_78528), Value((num(h4_78527) - 0.5))})}), q2_78529}; invoke(t184912, NM(487), SITE(117169), t184913, uint32_t(2)); }); });
return undefined;
}
// lemonstand 89111
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78566 = c[0]; Value q2_78567 = c[1]; Value T6_78568 = c[2]; 
Value P15_78569 = f419(K2_78566, T6_78568, undefined);
(void)({ const Value t184973[] = {P15_78569, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2819, undefined, t184973, uint32_t(5)); });
(void)({ const Value t184974[] = {P15_78569, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2820, undefined, t184974, uint32_t(6)); });
(void)({ const Value t184975[] = {P15_78569, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2820, undefined, t184975, uint32_t(6)); });
if (truthy(({ const Value t184976[] = {K2_78566}; call(G.warm6_2814, undefined, t184976, uint32_t(1)); }))) {
(void)({ const Value t184977[] = {P15_78569, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2820, undefined, t184977, uint32_t(6)); });
}
(void)({ const Value t184978[] = {P15_78569, TX(12456), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2822, undefined, t184978, uint32_t(6)); });
if (truthy(({ const Value t184979[] = {K2_78566}; call(G.out4_2813, undefined, t184979, uint32_t(1)); }))) {
{
(void)({ const Value t184980[] = {K2_78566, q2_78567, Value((-2.9)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11775)})}; call(G.one6_2816, undefined, t184980, uint32_t(4)); });
(void)({ const Value t184981[] = {K2_78566, q2_78567, Value(3.1), made(SHAPE(277), {Value((-1.0)), TX(510)}), Value(1.0)}; call(G.one6_2816, undefined, t184981, uint32_t(5)); });
}
}
return undefined;
}
// lightLine 92272
Value w13070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80041 = c[0]; Value P15_80042 = c[1]; Value l_80043 = c[2]; Value q2_80044 = c[3]; Value t188728 = c[4]; if (t188728.undef()) t188728 = Value(1.6); Value w_80045 = t188728; 
if (equal(Value(kindOf(q2_80044)), TX(1963))) {
return ({ ({ const bool t188730 = less(get(get(K2_80041, NM(207), SITE(119429)), NM(65), SITE(119430)), Value(0.02), 0); t188730 ? Value(t188730) : ({ const Value t188729[] = {K2_80041, P15_80042, Value(function(w13071, "", 2, {l_80043, q2_80044, w_80045}, 2))}; call(G.alive_2632, undefined, t188729, uint32_t(3)); }); }); undefined; });
}
Value d_80046 = get(get(K2_80041, NM(207), SITE(119431)), NM(65), SITE(119432));
if (less(d_80046, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t188731 = P15_80042; ({ const Value t188732[] = {l_80043, ({ const Value t188733 = K2_80041; ({ const Value t188734[] = {q2_80044, Value((0.24 * num(d_80046)))}; invoke(t188733, NM(479), SITE(119433), t188734, uint32_t(2)); }); }), Value((num(w_80045) * 3.0))}; invoke(t188731, NM(210), SITE(119434), t188732, uint32_t(3)); }); });
(void)({ const Value t188735 = P15_80042; ({ const Value t188736[] = {l_80043, ({ const Value t188737 = K2_80041; ({ const Value t188738[] = {({ const Value t188739 = K2_80041; ({ const Value t188740[] = {q2_80044, G.WHITE3_1030, Value(0.3)}; invoke(t188739, NM(480), SITE(119435), t188740, uint32_t(3)); }); }), Value((0.92 * num(d_80046)))}; invoke(t188737, NM(479), SITE(119436), t188738, uint32_t(2)); }); }), w_80045}; invoke(t188735, NM(210), SITE(119437), t188736, uint32_t(3)); }); });
return undefined;
}
// function 94005
Value w13187(const Call& c) { (void)c;     Value b_80508 = c[0]; 
return listed({listed({Value((-6.2)), b_80508}), listed({Value((-5.4)), b_80508})});
}
// skywheel 94179
Value w13205(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80613 = c[0]; Value i_80614 = c[1]; Value T6_80615 = c[2]; 
double R6_80616 = 70.0; double h4_80617 = 84.0; Value P15_80618 = ({ const Value t189869[] = {K2_80613, T6_80615, made(SHAPE(965), {Value(Jmin(1.0, ((118.0 / num(get(T6_80615, NM(302), SITE(120109)))) / 160.0)))})}; call(G.kit3_3002, undefined, t189869, uint32_t(3)); }); Value c2_80619 = get(K2_80613, NM(186), SITE(120110)); double w_80620 = (num(get(K2_80613, NM(507), SITE(120111))) * 0.012); Value d_80621 = get(get(K2_80613, NM(207), SITE(120112)), NM(65), SITE(120113));
(void)({ const Value t189870 = P15_80618; ({ const Value t189871[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80617)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80617)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80617)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80617)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80618, NM(302), SITE(120114))))))}; invoke(t189870, NM(210), SITE(120115), t189871, uint32_t(3)); }); });
Value sp_80622 = Value(array());
{ double e_80623 = 0.0;
for (; (e_80623 < 28.0); (e_80623 = (e_80623 + 1.0))) {
{
double a2_80624 = (({ double t189873 = (e_80623 / 28.0); (t189873 * G.TAU7_1029); }) + w_80620);
(void)({ const Value t189874 = sp_80622; ({ const Value t189875[] = {listed({listed({Value(0.0), Value(h4_80617)}), listed({Value((std::cos(a2_80624) * R6_80616)), Value((h4_80617 + (std::sin(a2_80624) * R6_80616)))})})}; invoke(t189874, NM(2), SITE(120116), t189875, uint32_t(1)); }); });
}
} }
(void)({ const Value t189876 = P15_80618; ({ const Value t189877[] = {sp_80622, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t189876, NM(210), SITE(120117), t189877, uint32_t(3)); }); });
for (Walk t189878(listed({Value(R6_80616), Value((R6_80616 - 3.0))})); t189878.next();) { Value r4_80625 = t189878.now();
{
(void)({ const Value t189879 = c2_80619; invoke(t189879, NM(119), SITE(120118), nullptr, uint32_t(0)); });
(void)({ const Value t189880 = c2_80619; ({ const Value t189881[] = {({ const Value t189882 = P15_80618; ({ const Value t189883[] = {Value(0.0)}; invoke(t189882, NM(481), SITE(120119), t189883, uint32_t(1)); }); }), ({ const Value t189884 = P15_80618; ({ const Value t189885[] = {Value(h4_80617)}; invoke(t189884, NM(485), SITE(120120), t189885, uint32_t(1)); }); }), Value((num(r4_80625) * num(get(P15_80618, NM(302), SITE(120121))))), Value(0.0), Value(G.TAU7_1029)}; invoke(t189880, NM(275), SITE(120122), t189881, uint32_t(5)); }); });
(void)({ const Value t189888 = ({ const Value t189886 = P15_80618; ({ const Value t189887[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t189886, NM(178), SITE(120123), t189887, uint32_t(1)); }); }); set(c2_80619, NM(289), t189888, SITE(120124)); t189888; });
(void)({ const double t189889 = (equal(r4_80625, Value(R6_80616)) ? 1.8 : 1.0); set(c2_80619, NM(290), Value(t189889), SITE(120125)); t189889; });
(void)({ const Value t189890 = c2_80619; invoke(t189890, NM(291), SITE(120126), nullptr, uint32_t(0)); });
}
}
if (less(d_80621, Value(0.02), 1)) {
{ double e_80626 = 0.0;
for (; (e_80626 < 28.0); (e_80626 = (e_80626 + 1.0))) {
{
(void)({ const Value t189892 = c2_80619; invoke(t189892, NM(119), SITE(120127), nullptr, uint32_t(0)); });
(void)({ const Value t189893 = c2_80619; ({ const Value t189894[] = {({ const Value t189895 = P15_80618; ({ const Value t189896[] = {Value(0.0)}; invoke(t189895, NM(481), SITE(120128), t189896, uint32_t(1)); }); }), ({ const Value t189897 = P15_80618; ({ const Value t189898[] = {Value(h4_80617)}; invoke(t189897, NM(485), SITE(120129), t189898, uint32_t(1)); }); }), Value((R6_80616 * num(get(P15_80618, NM(302), SITE(120130))))), Value(({ double t189899 = (e_80626 / 28.0); (t189899 * G.TAU7_1029); })), Value(({ double t189900 = ((e_80626 + 1.05) / 28.0); (t189900 * G.TAU7_1029); }))}; invoke(t189893, NM(275), SITE(120131), t189894, uint32_t(5)); }); });
Value q2_80627 = ({ const Value t189901[] = {K2_80613, Value((double(i32((e_80626 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2936, undefined, t189901, uint32_t(3)); });
(void)({ const Value t189904 = ({ const Value t189902 = K2_80613; ({ const Value t189903[] = {q2_80627, Value((0.3 * num(d_80621)))}; invoke(t189902, NM(479), SITE(120132), t189903, uint32_t(2)); }); }); set(c2_80619, NM(289), t189904, SITE(120133)); t189904; });
(void)({ const double t189905 = 6.0; set(c2_80619, NM(290), Value(t189905), SITE(120134)); t189905; });
(void)({ const Value t189906 = c2_80619; invoke(t189906, NM(291), SITE(120135), nullptr, uint32_t(0)); });
(void)({ const Value t189911 = ({ const Value t189907 = K2_80613; ({ const Value t189908[] = {({ const Value t189909 = K2_80613; ({ const Value t189910[] = {q2_80627, G.WHITE3_1030, Value(0.25)}; invoke(t189909, NM(480), SITE(120136), t189910, uint32_t(3)); }); }), Value((0.9 * num(d_80621)))}; invoke(t189907, NM(479), SITE(120137), t189908, uint32_t(2)); }); }); set(c2_80619, NM(289), t189911, SITE(120138)); t189911; });
(void)({ const double t189912 = 2.0; set(c2_80619, NM(290), Value(t189912), SITE(120139)); t189912; });
(void)({ const Value t189913 = c2_80619; invoke(t189913, NM(291), SITE(120140), nullptr, uint32_t(0)); });
}
} }
}
{ double e_80628 = 0.0;
for (; (e_80628 < 28.0); (e_80628 = (e_80628 + 1.0))) {
{
double a2_80629 = (({ double t189915 = (e_80628 / 28.0); (t189915 * G.TAU7_1029); }) + w_80620);
(void)({ const Value t189916 = P15_80618; ({ const Value t189917[] = {Value((std::cos(a2_80629) * (R6_80616 + 3.4))), Value((h4_80617 + (std::sin(a2_80629) * (R6_80616 + 3.4)))), Value(2.6), ({ const Value t189918 = K2_80613; ({ const Value t189919[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM3_1031, Value((0.5 * num(({ const Value t189920 = get(K2_80613, NM(207), SITE(120141)); ({ const Value t189921[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189920, NM(220), SITE(120142), t189921, uint32_t(4)); }); }))))}; invoke(t189918, NM(480), SITE(120143), t189919, uint32_t(3)); }); })}; invoke(t189916, NM(349), SITE(120144), t189917, uint32_t(4)); }); });
}
} }
(void)({ const Value t189922 = P15_80618; ({ const Value t189923[] = {Value(0.0), Value(h4_80617), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t189922, NM(349), SITE(120145), t189923, uint32_t(4)); }); });
(void)({ const Value t189924 = P15_80618; ({ const Value t189925[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t189924, NM(488), SITE(120146), t189925, uint32_t(5)); }); });
(void)({ const Value t189926 = P15_80618; ({ const Value t189927[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_80614, NM(516), SITE(120147)), made(SHAPE(511), {Value(1.0), Value(0.85)})}; invoke(t189926, NM(495), SITE(120148), t189927, uint32_t(10)); }); });
return undefined;
}
// h0 94219
double f13207(double k_80644, double on14_80637, Value t_80636) { 
return (on14_80637 * (7.0 + ({ double t189973 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_80636) * 0.8) + (k_80644 * 0.42)))))); (t189973 * (0.5 + (0.5 * std::sin(((num(t_80636) * 0.27) + (k_80644 * 0.13)))))); })));
}
// logcabins 94565
Value w13236(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80826 = c[0]; Value i_80827 = c[1]; Value T6_80828 = c[2]; 
Value P15_80829 = ({ const Value t190526[] = {K2_80826, T6_80828, made(SHAPE(273), {Value((less(({ const Value t190527 = T6_80828; ({ const Value t190528[] = {Value(1.0)}; invoke(t190527, NM(61), SITE(120536), t190528, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190526, uint32_t(3)); }); Value log_80830 = ({ Value t190529 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t190529, double(i32(num(get(i_80827, NM(516), SITE(120537)))) & i32(1.0))); });
for (Walk t190530(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t190530.next();) { const Value t190531 = listOf(t190530.now()); Value a2_80831 = element(t190531, 0.0); Value b_80832 = element(t190531, 1.0); Value w_80833 = element(t190531, 2.0);
{
(void)({ const Value t190532 = P15_80829; ({ const Value t190533[] = {a2_80831, b_80832, w_80833, Value(3.0), Value((num(w_80833) * 0.42)), log_80830, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t190532, NM(494), SITE(120538), t190533, uint32_t(8)); }); });
if (less(get(P15_80829, NM(302), SITE(120539)), Value(1.8), 1)) {
(void)({ const Value t190534 = P15_80829; ({ const Value t190535[] = {({ const Value t190536 = global(NM(122), SITE(120540)); ({ const Value t190537[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13237, "", 2, {a2_80831, b_80832, w_80833}, 2))}; invoke(t190536, NM(123), SITE(120541), t190537, uint32_t(2)); }); }), ({ const Value t190538 = log_80830; ({ const Value t190539[] = {Value(function(w13238, "", 1, {}, 2))}; invoke(t190538, NM(16), SITE(120542), t190539, uint32_t(1)); }); }), Value(0.8)}; invoke(t190534, NM(210), SITE(120543), t190535, uint32_t(3)); }); });
}
(void)({ const Value t190540 = P15_80829; ({ const Value t190541[] = {add(a2_80831, Value(1.2)), add(b_80832, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_80833) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_80827, NM(516), SITE(120544)), a2_80831), made(SHAPE(67), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t190540, NM(495), SITE(120545), t190541, uint32_t(10)); }); });
(void)({ const Value t190542 = P15_80829; ({ const Value t190543[] = {Value((num(add(a2_80831, Value((num(w_80833) / 2.0)))) - 0.6)), b_80832, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t190542, NM(488), SITE(120546), t190543, uint32_t(5)); }); });
(void)({ const Value t190544 = P15_80829; ({ const Value t190545[] = {add(a2_80831, Value((num(w_80833) * 0.74))), ({ Value t190546 = add(b_80832, Value(3.0)); add(t190546, Value((num(w_80833) * 0.14))); }), Value(1.1), Value((num(w_80833) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t190544, NM(488), SITE(120547), t190545, uint32_t(5)); }); });
if (less(get(get(K2_80826, NM(504), SITE(120548)), NM(608), SITE(120549)), Value(10.0), 0)) {
(void)({ const Value t190547 = P15_80829; ({ const Value t190548[] = {add(add(a2_80831, Value((num(w_80833) * 0.74))), Value(0.5)), ({ Value t190549 = add(b_80832, Value(3.4)); add(t190549, Value((num(w_80833) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t190547, NM(499), SITE(120550), t190548, uint32_t(7)); }); });
}
}
}
(void)({ const Value t190550 = P15_80829; ({ const Value t190551[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t190550, NM(488), SITE(120551), t190551, uint32_t(5)); }); });
for (Walk t190552(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t190552.next();) { const Value t190553 = listOf(t190552.now()); Value a2_80837 = element(t190553, 0.0); Value h4_80838 = element(t190553, 1.0);
(void)({ const Value t190554 = P15_80829; ({ const Value t190555[] = {a2_80837, Value(0.0), h4_80838, TX(499), Value(double(i32(num(a2_80837)) & i32(7.0)))}; invoke(t190554, NM(500), SITE(120552), t190555, uint32_t(5)); }); });
}
(void)({ const Value t190556[] = {K2_80826, i_80827, Value((num(get(i_80827, NM(522), SITE(120553))) - 1.0)), listed({listed({Value((-9.0)), TX(1738), ({ Value t190557 = G.PAINT_3012; element(t190557, Jmod(num(get(i_80827, NM(516), SITE(120554))), 7.0)); })})})}; call(G.cars2_3009, undefined, t190556, uint32_t(4)); });
(void)({ const Value t190558[] = {K2_80826, i_80827, Value((num(get(i_80827, NM(522), SITE(120555))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(124), {TX(1080), Value(1.0)})})})}; call(G.people3_3008, undefined, t190558, uint32_t(4)); });
return undefined;
}
// byWater 95261
Value w13304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81248 = c[0]; Value q2_81249 = c[1]; 
return ({ const Value t191766[] = {K2_81248, made(SHAPE(1961), {get(q2_81249, NM(103), SITE(121261)), Value(118.0)})}; call(G.wet3_2793, undefined, t191766, uint32_t(2)); });
}
// blast 96221
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81875 = c[0]; Value q2_81876 = c[1]; Value T6_81877 = c[2]; 
double t_81878 = Jmod(num(({ Value t193235 = get(K2_81875, NM(507), SITE(122214)); add(t193235, Value((num(({ const Value t193233 = T6_81877; ({ const Value t193234[] = {Value(1.0)}; invoke(t193233, NM(61), SITE(122215), t193234, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_81879 = get(T6_81877, NM(7), SITE(122216)); Value m3_81880 = get(T6_81877, NM(302), SITE(122217));
if ((t_81878 > 30.0)) {
return undefined;
}
Value col_81881 = ({ const Value t193236 = K2_81875; ({ const Value t193237[] = {get(get(K2_81875, NM(207), SITE(122218)), NM(506), SITE(122219)), ({ const Value t193238 = get(K2_81875, NM(207), SITE(122220)); ({ const Value t193239[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t193238, NM(193), SITE(122221), t193239, uint32_t(1)); }); }), Value(0.7)}; invoke(t193236, NM(480), SITE(122222), t193237, uint32_t(3)); }); });
{ double e_81882 = 0.0;
for (; (e_81882 < 9.0); (e_81882 = (e_81882 + 1.0))) {
{
Value u_81883 = ({ const Value t193241[] = {Value(((t_81878 - (e_81882 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t193241, uint32_t(3)); });
if (less(u_81883, Value(0.0), 2)) {
continue;
}
double h4_81884 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_81883) * 3.4))), 3.0))); double a2_81885 = ((e_81882 - 4.0) * 15.0);
(void)({ Value t193246 = get(K2_81875, NM(186), SITE(122223)); Value t193247 = add(x_81879, Value(((a2_81885 + (26.0 * num(u_81883))) * num(m3_81880)))); double t193248 = ({ Value t193243 = get(T6_81877, NM(8), SITE(122224)); (num(t193243) - ((6.0 + (h4_81884 * (0.7 + (0.5 * num(({ const Value t193242[] = {Value(e_81882), Value(3.0)}; call(G.hash_268, undefined, t193242, uint32_t(2)); })))))) * num(m3_81880))); }); double t193249 = ((9.0 + (22.0 * num(u_81883))) * num(m3_81880)); double t193250 = ({ double t193245 = (0.62 * (1.0 - num(u_81883))); (t193245 * num(({ const Value t193244[] = {u_81883, Value(0.0), Value(0.02)}; call(G.ease_267, undefined, t193244, uint32_t(3)); }))); }); f417(t193246, t193247, Value(t193248), t193249, col_81881, Value(t193250), Value(e_81882)); });
}
} }
return undefined;
}
// boardwalk 96260
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81903 = c[0]; Value q2_81904 = c[1]; Value T6_81905 = c[2]; 
Value P15_81906 = f419(K2_81903, T6_81905, undefined); Value l_81907 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t193288 = P15_81906; ({ const Value t193289[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t193288, NM(488), SITE(122241), t193289, uint32_t(5)); }); });
{ double a2_81908 = (-9.0);
for (; (a2_81908 <= 9.0); (void)(a2_81908 = (a2_81908 + 2.25))) {
(void)({ const Value t193291 = l_81907; ({ const Value t193292[] = {listed({listed({Value(a2_81908), Value(0.0)}), listed({Value(a2_81908), Value(1.15)})})}; invoke(t193291, NM(2), SITE(122242), t193292, uint32_t(1)); }); });
} }
(void)({ const Value t193293 = P15_81906; ({ const Value t193294[] = {l_81907, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t193293, NM(210), SITE(122243), t193294, uint32_t(3)); }); });
if ((less(get(get(K2_81903, NM(504), SITE(122244)), NM(542), SITE(122245)), Value(0.3), 0) && less(get(get(K2_81903, NM(207), SITE(122246)), NM(577), SITE(122247)), Value((-4.0)), 1))) {
(void)({ const Value t193295 = K2_81903; ({ const Value t193296[] = {({ Obj* t193297 = object(1); copyInto(t193297, q2_81904); Value{t193297}; }), Value(7.0), Value(0.8), ({ const Value t193298 = K2_81903; ({ const Value t193299[] = {get(q2_81904, NM(532), SITE(122248))}; invoke(t193298, NM(578), SITE(122249), t193299, uint32_t(1)); }); }), Value(0.0), ({ const Value t193300 = K2_81903; ({ const Value t193301[] = {add(get(q2_81904, NM(532), SITE(122250)), Value(2.0))}; invoke(t193300, NM(578), SITE(122251), t193301, uint32_t(1)); }); })}; invoke(t193295, NM(1606), SITE(122252), t193296, uint32_t(6)); }); });
}
(void)({ const Value t193302[] = {P15_81906, TX(12958), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_3034, undefined, t193302, uint32_t(7)); });
return undefined;
}
// ditchkids 96354
Value w13439(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81979 = c[0]; Value q2_81980 = c[1]; Value T6_81981 = c[2]; 
if (!truthy(({ const Value t193458[] = {K2_81979}; call(G.out5_3025, undefined, t193458, uint32_t(1)); }))) {
return undefined;
}
Value P15_81982 = f419(K2_81979, T6_81981, undefined);
(void)({ const Value t193459 = P15_81982; ({ const Value t193460[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t193461 = K2_81979; ({ const Value t193462[] = {({ const Value t193463 = K2_81979; ({ const Value t193464[] = {get(get(K2_81979, NM(207), SITE(122342)), NM(506), SITE(122343)), get(get(K2_81979, NM(207), SITE(122344)), NM(104), SITE(122345)), Value(0.4)}; invoke(t193463, NM(480), SITE(122346), t193464, uint32_t(3)); }); })}; invoke(t193461, NM(479), SITE(122347), t193462, uint32_t(1)); }); }), Value(false)}; invoke(t193459, NM(487), SITE(122348), t193460, uint32_t(3)); }); });
{ double e_81983 = 0.0;
for (; (e_81983 < 2.0); (e_81983 = (e_81983 + 1.0))) {
{
double a2_81984 = ({ double t193467 = ((-1.6) + (e_81983 * 2.6)); (t193467 + (0.5 * std::sin(({ double t193466 = (num(get(K2_81979, NM(507), SITE(122349))) * 0.3); (t193466 + e_81983); })))); });
(void)({ const Value t193468 = P15_81982; ({ const Value t193469[] = {Value(a2_81984), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t193468, NM(490), SITE(122350), t193469, uint32_t(5)); }); });
(void)({ const Value t193470 = K2_81979; ({ const Value t193471[] = {add(get(q2_81980, NM(103), SITE(122351)), Value(a2_81984)), get(q2_81980, NM(522), SITE(122352)), ({ const Value t193472[] = {K2_81979, ({ Value t193473 = get(q2_81980, NM(532), SITE(122353)); add(t193473, Value(e_81983)); }), made(SHAPE(1593), {TX(1324), Value((truthy(e_81983) ? (-1.0) : 1.0)), TX(12912)})}; call(G.kids_1040, undefined, t193472, uint32_t(3)); })}; invoke(t193470, NM(579), SITE(122354), t193471, uint32_t(3)); }); });
}
} }
(void)({ const Value t193474 = K2_81979; ({ const Value t193475[] = {add(get(q2_81980, NM(103), SITE(122355)), Value(4.6)), get(q2_81980, NM(522), SITE(122356)), ({ const Value t193476[] = {K2_81979, add(get(q2_81980, NM(532), SITE(122357)), Value(4.0)), made(SHAPE(124), {TX(1417), Value((-1.0))})}; call(G.kids_1040, undefined, t193476, uint32_t(3)); })}; invoke(t193474, NM(579), SITE(122358), t193475, uint32_t(3)); }); });
return undefined;
}
// nightgrill 98791
Value w13707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83316 = c[0]; Value q2_83317 = c[1]; Value T6_83318 = c[2]; 
Value P15_83319 = ({ const Value t196435[] = {K2_83316, q2_83317, T6_83318}; call(G.straight3_3121, undefined, t196435, uint32_t(3)); });
(void)({ const Value t196436[] = {K2_83316, P15_83319, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_3117, undefined, t196436, uint32_t(6)); });
(void)({ const Value t196437[] = {K2_83316, P15_83319, Value(0.0), ({ const Value t196438 = T6_83318; ({ const Value t196439[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t196438, NM(204), SITE(124051), t196439, uint32_t(1)); }); })}; call(G.parasol_3132, undefined, t196437, uint32_t(4)); });
(void)({ const Value t196440 = P15_83319; ({ const Value t196441[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t196442 = T6_83318; ({ const Value t196443[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t196442, NM(204), SITE(124052), t196443, uint32_t(1)); }); })}; invoke(t196440, NM(488), SITE(124053), t196441, uint32_t(5)); }); });
(void)({ const Value t196444 = P15_83319; ({ const Value t196445[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T6_83318, NM(190), SITE(124054)), Value(1.4)}; invoke(t196444, NM(210), SITE(124055), t196445, uint32_t(3)); }); });
(void)({ const Value t196446 = P15_83319; ({ const Value t196447[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t196448 = K2_83316; ({ const Value t196449[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t196448, NM(479), SITE(124056), t196449, uint32_t(2)); }); }), Value(false)}; invoke(t196446, NM(488), SITE(124057), t196447, uint32_t(6)); }); });
(void)({ const Value t196450[] = {K2_83316, ({ const Value t196451 = P15_83319; ({ const Value t196452[] = {Value(0.0)}; invoke(t196451, NM(481), SITE(124058), t196452, uint32_t(1)); }); }), ({ const Value t196453 = P15_83319; ({ const Value t196454[] = {Value(1.0)}; invoke(t196453, NM(485), SITE(124059), t196454, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83319, NM(302), SITE(124060))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2850, undefined, t196450, uint32_t(6)); });
{ double e_83320 = 0.0;
for (; (e_83320 < 5.0); (e_83320 = (e_83320 + 1.0))) {
(void)({ const Value t196456 = P15_83319; ({ const Value t196457[] = {Value(((-0.7) + (e_83320 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t196458 = T6_83318; ({ const Value t196459[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t196458, NM(204), SITE(124061), t196459, uint32_t(1)); }); }), Value(false)}; invoke(t196456, NM(488), SITE(124062), t196457, uint32_t(6)); }); });
} }
(void)({ const Value t196460 = K2_83316; ({ const Value t196461[] = {Value((num(get(q2_83317, NM(103), SITE(124063))) - 1.3)), get(q2_83317, NM(522), SITE(124064)), ({ Obj* t196462 = object(2); copyInto(t196462, ({ const Value t196463 = K2_83316; ({ const Value t196464[] = {get(q2_83317, NM(532), SITE(124065))}; invoke(t196463, NM(578), SITE(124066), t196464, uint32_t(1)); }); })); t196462->put(NM(361), TX(1080)); Value{t196462}; })}; invoke(t196460, NM(579), SITE(124067), t196461, uint32_t(3)); }); });
{ double j_83321 = 0.0;
for (; (j_83321 < 3.0); (j_83321 = (j_83321 + 1.0))) {
(void)({ const Value t196466 = K2_83316; ({ const Value t196467[] = {({ Value t196468 = add(get(q2_83317, NM(103), SITE(124068)), Value(1.5)); add(t196468, Value((j_83321 * 0.8))); }), ({ Value t196469 = get(q2_83317, NM(522), SITE(124069)); add(t196469, Value((0.2 * j_83321))); }), ({ Obj* t196470 = object(3); copyInto(t196470, ({ const Value t196471 = K2_83316; ({ const Value t196472[] = {add(({ Value t196473 = get(q2_83317, NM(532), SITE(124070)); add(t196473, Value(j_83321)); }), Value(2.0))}; invoke(t196471, NM(578), SITE(124071), t196472, uint32_t(1)); }); })); t196470->put(NM(370), Value((-1.0))); t196470->put(NM(84), (truthy(j_83321) ? ({ 0.0; undefined; }) : TX(1078))); Value{t196470}; })}; invoke(t196466, NM(579), SITE(124072), t196467, uint32_t(3)); }); });
} }
{
(void)({ const Value t196474 = P15_83319; ({ const Value t196475[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T6_83318, NM(190), SITE(124073)), Value(0.6)}; invoke(t196474, NM(210), SITE(124074), t196475, uint32_t(3)); }); });
{ double e_83322 = 0.0;
for (; (e_83322 < 4.0); (e_83322 = (e_83322 + 1.0))) {
(void)({ const Value t196477 = P15_83319; ({ const Value t196478[] = {Value(((-0.9) + (e_83322 * 0.6))), Value(2.2), Value(0.07), ({ const Value t196479 = K2_83316; ({ const Value t196480[] = {({ const Value t196481 = K2_83316; ({ const Value t196482[] = {({ const Value t196483 = get(K2_83316, NM(207), SITE(124075)); ({ const Value t196484[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t196483, NM(193), SITE(124076), t196484, uint32_t(1)); }); }), G.WARM13_3110, ({ const Value t196485[] = {K2_83316, get(q2_83317, NM(532), SITE(124077))}; call(G.lamp4_3105, undefined, t196485, uint32_t(2)); })}; invoke(t196481, NM(480), SITE(124078), t196482, uint32_t(3)); }); })}; invoke(t196479, NM(479), SITE(124079), t196480, uint32_t(1)); }); })}; invoke(t196477, NM(349), SITE(124080), t196478, uint32_t(4)); }); });
} }
}
return undefined;
}
// tea 99435
Value w13783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83738 = c[0]; Value i_83739 = c[1]; Value T6_83740 = c[2]; 
const Value t197730 = K2_83738; needObject(t197730); Value c2_83741 = get(t197730, NM(186), SITE(124963)); Value PX_83742 = get(t197730, NM(523), SITE(124964)); Value PY_83743 = get(t197730, NM(524), SITE(124965)); Value L5_83744 = get(t197730, NM(207), SITE(124966)); Value m3_83745 = get(T6_83740, NM(302), SITE(124967)); double W9_83746 = 70.0; Value y02_83747 = ({ const Value t197731 = get(K2_83738, NM(104), SITE(124968)); ({ const Value t197732[] = {get(i_83739, NM(103), SITE(124969)), get(i_83739, NM(522), SITE(124970))}; invoke(t197731, NM(81), SITE(124971), t197732, uint32_t(2)); }); });
if (!truthy(({ const Value t197733[] = {K2_83738, i_83739, Value((-90.0)), Value(90.0)}; call(G.wide2_3142, undefined, t197733, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t197734 = c2_83741; invoke(t197734, NM(119), SITE(124972), nullptr, uint32_t(0)); });
{ double e_83748 = 0.0;
for (; (e_83748 <= 24.0); (e_83748 = (e_83748 + 1.0))) {
{
double a2_83749 = (((e_83748 / 24.0) * 2.0) - 1.0);
(void)({ const Value t197736 = c2_83741; const Value t197737 = element(t197736, (truthy(e_83748) ? TX(257) : TX(258))); ({ const Value t197738[] = {({ Value t197739 = get(T6_83740, NM(481), SITE(124973)); add(t197739, Value(((a2_83749 * W9_83746) * num(m3_83745)))); }), Value(({ Value t197743 = ({ const Value t197740[] = {({ const Value t197741 = get(K2_83738, NM(104), SITE(124974)); ({ const Value t197742[] = {add(get(i_83739, NM(103), SITE(124975)), Value((a2_83749 * W9_83746))), get(i_83739, NM(522), SITE(124976))}; invoke(t197741, NM(81), SITE(124977), t197742, uint32_t(2)); }); }), get(i_83739, NM(522), SITE(124978))}; call(PY_83743, undefined, t197740, uint32_t(2)); }); (num(t197743) - ((13.0 * (1.0 - (a2_83749 * a2_83749))) * num(m3_83745))); }))}; call(t197737, t197736, t197738, uint32_t(2)); }); });
}
} }
{ double e_83750 = 24.0;
for (; (e_83750 >= 0.0); (e_83750 = (e_83750 - 1.0))) {
{
double a2_83751 = (((e_83750 / 24.0) * 2.0) - 1.0);
(void)({ const Value t197745 = c2_83741; ({ const Value t197746[] = {({ Value t197747 = get(T6_83740, NM(481), SITE(124979)); add(t197747, Value(((a2_83751 * W9_83746) * num(m3_83745)))); }), ({ Value t197751 = ({ const Value t197748[] = {({ const Value t197749 = get(K2_83738, NM(104), SITE(124980)); ({ const Value t197750[] = {add(get(i_83739, NM(103), SITE(124981)), Value((a2_83751 * W9_83746))), get(i_83739, NM(522), SITE(124982))}; invoke(t197749, NM(81), SITE(124983), t197750, uint32_t(2)); }); }), get(i_83739, NM(522), SITE(124984))}; call(PY_83743, undefined, t197748, uint32_t(2)); }); add(t197751, Value((3.0 * num(m3_83745)))); })}; invoke(t197745, NM(276), SITE(124985), t197746, uint32_t(2)); }); });
}
} }
(void)({ const Value t197752 = c2_83741; invoke(t197752, NM(277), SITE(124986), nullptr, uint32_t(0)); });
(void)({ const Value t197755 = ({ const Value t197753 = T6_83740; ({ const Value t197754[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t197753, NM(484), SITE(124987), t197754, uint32_t(1)); }); }); set(c2_83741, NM(27), t197755, SITE(124988)); t197755; });
(void)({ const Value t197756 = c2_83741; invoke(t197756, NM(204), SITE(124989), nullptr, uint32_t(0)); });
(void)({ const Value t197757 = c2_83741; invoke(t197757, NM(35), SITE(124990), nullptr, uint32_t(0)); });
(void)({ const Value t197758 = c2_83741; invoke(t197758, NM(121), SITE(124991), nullptr, uint32_t(0)); });
(void)({ const Value t197761 = ({ const Value t197759 = K2_83738; ({ const Value t197760[] = {G.BLACK10_3111, Value(0.22)}; invoke(t197759, NM(479), SITE(124992), t197760, uint32_t(2)); }); }); set(c2_83741, NM(289), t197761, SITE(124993)); t197761; });
(void)({ const double t197762 = Jmax(0.7, (0.5 * num(m3_83745))); set(c2_83741, NM(290), Value(t197762), SITE(124994)); t197762; });
(void)({ const Value t197763 = c2_83741; invoke(t197763, NM(119), SITE(124995), nullptr, uint32_t(0)); });
{ double r4_83752 = 0.0;
for (; (r4_83752 < 9.0); (r4_83752 = (r4_83752 + 1.0))) {
{ double e_83753 = 0.0;
for (; (e_83753 <= 24.0); (e_83753 = (e_83753 + 1.0))) {
{
double a2_83754 = (((e_83753 / 24.0) * 2.0) - 1.0); double h4_83755 = (((13.0 * (1.0 - (a2_83754 * a2_83754))) * (1.0 - (r4_83752 / 9.0))) - 1.0);
(void)({ const Value t197766 = c2_83741; const Value t197767 = element(t197766, (truthy(e_83753) ? TX(257) : TX(258))); ({ const Value t197768[] = {({ Value t197769 = get(T6_83740, NM(481), SITE(124996)); add(t197769, Value(((a2_83754 * W9_83746) * num(m3_83745)))); }), Value(({ Value t197773 = ({ const Value t197770[] = {({ const Value t197771 = get(K2_83738, NM(104), SITE(124997)); ({ const Value t197772[] = {add(get(i_83739, NM(103), SITE(124998)), Value((a2_83754 * W9_83746))), get(i_83739, NM(522), SITE(124999))}; invoke(t197771, NM(81), SITE(125000), t197772, uint32_t(2)); }); }), get(i_83739, NM(522), SITE(125001))}; call(PY_83743, undefined, t197770, uint32_t(2)); }); (num(t197773) - (h4_83755 * num(m3_83745))); }))}; call(t197767, t197766, t197768, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t197774 = c2_83741; invoke(t197774, NM(291), SITE(125002), nullptr, uint32_t(0)); });
(void)({ const Value t197775 = c2_83741; invoke(t197775, NM(40), SITE(125003), nullptr, uint32_t(0)); });
(void)({ listed({L5_83744, y02_83747}); undefined; });
(void)({ const Value t197776[] = {K2_83738, ({ const Value t197777[] = {K2_83738, get(i_83739, NM(516), SITE(125004)), Value(0.8)}; call(G.day10_3104, undefined, t197777, uint32_t(3)); }), Value(function(w13784, "", 0, {K2_83738, T6_83740, Value(W9_83746), m3_83745, PY_83743, i_83739}, 2))}; call(G.show_3106, undefined, t197776, uint32_t(3)); });
return undefined;
}
// bank4 100197
Value w13821(const Call& c) { (void)c;     Value K2_83995 = c[0]; Value i_83996 = c[1]; Value T6_83997 = c[2]; Value w_83998 = c[3]; 
const Value t198583 = K2_83995; needObject(t198583); Value c2_83999 = get(t198583, NM(186), SITE(125492)); Value m3_84000 = get(T6_83997, NM(302), SITE(125493)); double n3_84001 = 8.0; Value low9_84003 = ({ const Value t198584 = global(NM(122), SITE(125494)); ({ const Value t198585[] = {made(SHAPE(6), {Value((n3_84001 + 1.0))}), Value(function(w13823, "", 2, {K2_83995, i_83996, T6_83997, w_83998, Value(n3_84001)}, 2))}; invoke(t198584, NM(123), SITE(125495), t198585, uint32_t(2)); }); });
if (({ Value t198588 = ({ const Value t198586 = global(NM(14), SITE(125496)); ({ Arr* t198587 = array(1); spread(t198587, low9_84003); const Value t198587r = invoke(t198586, NM(130), SITE(125497), t198587->a, uint32_t(t198587->n)); keep(t198587); t198587r; }); }); less(t198588, Value((0.35 * num(m3_84000))), 0); })) {
return undefined;
}
double l_84004 = (Jmax(0.0, num(element(low9_84003, 0.0))) / num(m3_84000)); double r4_84005 = (Jmax(0.0, num(element(low9_84003, n3_84001))) / num(m3_84000));
(void)({ const Value t198589 = c2_83999; invoke(t198589, NM(119), SITE(125498), nullptr, uint32_t(0)); });
(void)({ const Value t198590 = c2_83999; ({ const Value t198591[] = {Value(({ Value t198592 = get(T6_83997, NM(481), SITE(125499)); (num(t198592) - (num(w_83998) * num(m3_84000))); })), get(T6_83997, NM(8), SITE(125500))}; invoke(t198590, NM(326), SITE(125501), t198591, uint32_t(2)); }); });
(void)({ const Value t198593 = c2_83999; ({ const Value t198594[] = {({ Value t198595 = get(T6_83997, NM(481), SITE(125502)); add(t198595, Value((num(w_83998) * num(m3_84000)))); }), get(T6_83997, NM(8), SITE(125503))}; invoke(t198593, NM(276), SITE(125504), t198594, uint32_t(2)); }); });
(void)({ const Value t198596 = c2_83999; ({ const Value t198597[] = {({ Value t198598 = get(T6_83997, NM(481), SITE(125505)); add(t198598, Value((num(add(w_83998, Value((1.4 * (r4_84005 + 8.0))))) * num(m3_84000)))); }), ({ Value t198599 = get(T6_83997, NM(8), SITE(125506)); add(t198599, Value(((r4_84005 + 8.0) * num(m3_84000)))); })}; invoke(t198596, NM(276), SITE(125507), t198597, uint32_t(2)); }); });
{ double e_84009 = n3_84001;
for (; (e_84009 >= 0.0); (e_84009 = (e_84009 - 1.0))) {
(void)({ const Value t198601 = c2_83999; ({ const Value t198602[] = {({ Value t198604 = get(T6_83997, NM(481), SITE(125508)); add(t198604, Value((({ double t198603 = f13822(Value(e_84009), i_83996, w_83998, n3_84001); (t198603 - num(get(i_83996, NM(103), SITE(125509)))); }) * num(m3_84000)))); }), ({ Value t198606 = ({ Value t198605 = get(T6_83997, NM(8), SITE(125510)); add(t198605, Value(Jmax(0.0, num(element(low9_84003, e_84009))))); }); add(t198606, Value((8.0 * num(m3_84000)))); })}; invoke(t198601, NM(276), SITE(125511), t198602, uint32_t(2)); }); });
} }
(void)({ const Value t198607 = c2_83999; ({ const Value t198608[] = {Value(({ Value t198609 = get(T6_83997, NM(481), SITE(125512)); (num(t198609) - (num(add(w_83998, Value((1.4 * (l_84004 + 8.0))))) * num(m3_84000))); })), ({ Value t198610 = get(T6_83997, NM(8), SITE(125513)); add(t198610, Value(((l_84004 + 8.0) * num(m3_84000)))); })}; invoke(t198607, NM(276), SITE(125514), t198608, uint32_t(2)); }); });
(void)({ const Value t198611 = c2_83999; invoke(t198611, NM(277), SITE(125515), nullptr, uint32_t(0)); });
(void)({ const Value t198612 = get(T6_83997, NM(1413), SITE(125516)); set(c2_83999, NM(27), t198612, SITE(125517)); t198612; });
(void)({ const Value t198613 = c2_83999; invoke(t198613, NM(204), SITE(125518), nullptr, uint32_t(0)); });
(void)({ const Value t198616 = ({ const Value t198614 = K2_83995; ({ const Value t198615[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t198614, NM(479), SITE(125519), t198615, uint32_t(2)); }); }); set(c2_83999, NM(27), t198616, SITE(125520)); t198616; });
(void)({ const Value t198617 = c2_83999; invoke(t198617, NM(204), SITE(125521), nullptr, uint32_t(0)); });
return undefined;
}
// cloth 100450
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84123 = c[0]; 
const Value t198889 = S44_84123; needObject(t198889); Value P15_84124 = get(t198889, NM(892), SITE(125681));
(void)({ const Value t198890 = P15_84124; ({ const Value t198891[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S44_84123, NM(53), SITE(125682)), get(S44_84123, NM(407), SITE(125683))}; invoke(t198890, NM(210), SITE(125684), t198891, uint32_t(3)); }); });
(void)({ const Value t198892 = S44_84123; ({ const Value t198893[] = {Value(function(w13866, "", 0, {S44_84123}, 2))}; invoke(t198892, NM(233), SITE(125685), t198893, uint32_t(1)); }); });
(void)({ const Value t198894[] = {S44_84123, Value(2.6)}; call(G.seller_3176, undefined, t198894, uint32_t(2)); });
(void)({ const Value t198895[] = {S44_84123, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_3177, undefined, t198895, uint32_t(2)); });
(void)({ const Value t198896 = S44_84123; ({ const Value t198897[] = {Value(0.0), Value(2.3)}; invoke(t198896, NM(1672), SITE(125686), t198897, uint32_t(2)); }); });
return undefined;
}
// X 100902
Value f13926(Value a2_84321, Value x_84313, Value m3_84315, Value dir_84317) { 
return add(x_84313, Value(((num(a2_84321) * num(m3_84315)) * num(dir_84317))));
}
Value w13926(const Call& c) { (void)c; const Value x_84313 = c.fn->held_()[0]; const Value m3_84315 = c.fn->held_()[1]; const Value dir_84317 = c.fn->held_()[2]; return Value(f13926(c[0], x_84313, m3_84315, dir_84317)); }
// SHORE 101005
Value w13938(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84387 = c[0]; Value X_84388 = c[1]; 
return Value(({ double t199669 = (104.0 + (7.0 * num(({ const Value t199667[] = {sd_84387, Value(620.0), Value((num(X_84388) / 900.0))}; call(G.noise_269, undefined, t199667, uint32_t(3)); })))); (t199669 + (2.5 * num(({ const Value t199668[] = {sd_84387, Value(621.0), Value((num(X_84388) / 170.0))}; call(G.noise_269, undefined, t199668, uint32_t(3)); })))); }));
}
// set7 101017
Value w13941(const Call& c) { (void)c;     Value n3_84396 = c[0]; Value f3_84397 = c[1]; 
return ({ const Value t199680 = global(NM(122), SITE(126166)); ({ const Value t199681[] = {made(SHAPE(6), {n3_84396}), Value(function(w13942, "", 2, {f3_84397}, 2))}; invoke(t199680, NM(123), SITE(126167), t199681, uint32_t(2)); }); });
}
// fern 101273
Value w13981(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200025[] = {Value(5.0), ({ const Value t200026[] = {G.fern_3221}; call(G.mid3_3228, undefined, t200026, uint32_t(1)); })}; call(G.set7_3205, undefined, t200025, uint32_t(2)); });
}
// ducks 102970
Value w14083(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85456 = c[0]; Value q2_85457 = c[1]; Value T6_85458 = c[2]; 
double n3_85459 = 22.0; double u_85460 = (Jmod(({ double t202435 = (num(get(K2_85456, NM(507), SITE(127825))) * 0.35); (t202435 + (30.0 * num(({ const Value t202433 = T6_85458; ({ const Value t202434[] = {Value(2.0)}; invoke(t202433, NM(61), SITE(127826), t202434, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_85461 = (less(({ const Value t202436 = T6_85458; ({ const Value t202437[] = {Value(1.0)}; invoke(t202436, NM(61), SITE(127827), t202437, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_85462 = add(get(q2_85457, NM(103), SITE(127828)), Value((dir_85461 * (u_85460 - 7.0)))); const Value t202439 = listOf(({ const Value t202438[] = {K2_85456, X_85462, get(q2_85457, NM(522), SITE(127829))}; call(G.foot4_3249, undefined, t202438, uint32_t(3)); })); Value x_85463 = element(t202439, 0.0); Value y_85464 = element(t202439, 1.0); Value m3_85465 = element(t202439, 2.0);
{ double j_85466 = 0.0;
for (; (j_85466 < n3_85459); (j_85466 = (j_85466 + 1.0))) {
(void)({ const Value t202441 = K2_85456; ({ const Value t202442[] = {TX(1488), ({ Value t202445 = get(q2_85457, NM(103), SITE(127830)); add(t202445, Value((dir_85461 * (u_85460 + ((num(({ const Value t202443 = T6_85458; ({ const Value t202444[] = {Value((3.0 + j_85466))}; invoke(t202443, NM(61), SITE(127831), t202444, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t202447 = get(q2_85457, NM(522), SITE(127832)); (num(t202447) - (1.6 * num(({ const Value t202446[] = {get(q2_85457, NM(532), SITE(127833)), Value(j_85466), Value(7.0)}; call(G.hash_268, undefined, t202446, uint32_t(3)); })))); })), made(SHAPE(1916), {Value(dir_85461), Value(({ double t202448 = (num(get(K2_85456, NM(507), SITE(127834))) * 7.0); (t202448 + (j_85466 * 1.7)); })), (truthy(Jmod(j_85466, 4.0)) ? TX(13149) : TX(13150))})}; invoke(t202441, NM(1161), SITE(127835), t202442, uint32_t(4)); }); });
} }
(void)({ const Value t202449[] = {K2_85456, X_85462, get(q2_85457, NM(522), SITE(127836)), get(q2_85457, NM(532), SITE(127837)), made(SHAPE(2084), {Value((num(get(K2_85456, NM(507), SITE(127838))) * 2.6)), Value(dir_85461), Value(0.85)})}; call(G.farmer_3251, undefined, t202449, uint32_t(5)); });
(void)({ const Value t202451 = ({ const Value t202450[] = {K2_85456, x_85463, y_85464, m3_85465, get(T6_85458, NM(190), SITE(127839)), Value(dir_85461)}; call(G.pen5_3198, undefined, t202450, uint32_t(6)); }); ({ const Value t202452[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K2_85456, NM(507), SITE(127840))) * 2.0)))))})})}), get(T6_85458, NM(190), SITE(127841)), Value(1.0)}; invoke(t202451, NM(210), SITE(127842), t202452, uint32_t(3)); }); });
return undefined;
}
// lakes 105463
Value w14250(const Call& c) { (void)c;     Value sd_86696 = c[0]; Value X_86697 = c[1]; 
double G23_86698 = 8600.0; double i_86699 = std::floor((num(X_86697) / G23_86698));
return ({ const Value t205941 = ({ const Value t205939 = listed({Value((i_86699 - 1.0)), Value(i_86699), Value((i_86699 + 1.0))}); ({ const Value t205940[] = {Value(function(w14251, "", 1, {sd_86696}, 2))}; invoke(t205939, NM(70), SITE(130048), t205940, uint32_t(1)); }); }); ({ const Value t205942[] = {Value(function(w14252, "", 1, {sd_86696, Value(G23_86698)}, 2))}; invoke(t205941, NM(16), SITE(130049), t205942, uint32_t(1)); }); });
}
// atlas 105473
Value w14254(const Call& c) { Globals& G = *now_; (void)c;     Value X_86714 = c[0]; Value z_86715 = c[1]; Value base11_86716 = c[2]; Value k_86717 = c[3]; Value sd_86718 = c[4]; 
Value n3_86719 = ({ const Value t205966[] = {sd_86718, k_86717, X_86714, z_86715}; call(G.roll2_3321, undefined, t205966, uint32_t(4)); }); double off3_86720 = Jmax(0.0, (num(z_86715) - 45.0)); double low9_86721 = (({ double t205972 = (num(base11_86716) - ({ double t205969 = (5.0 * num(({ const Value t205967[] = {z_86715, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t205967, uint32_t(3)); }))); (t205969 * (1.0 - num(({ const Value t205968[] = {z_86715, Value(260.0), Value(420.0)}; call(G.ease_267, undefined, t205968, uint32_t(3)); })))); })); (t205972 + ({ Value t205971 = ({ const Value t205970[] = {z_86715, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t205970, uint32_t(3)); }); (num(t205971) * (34.0 + (30.0 * num(n3_86719)))); })); }) + (Jmin(off3_86720, 4000.0) * 0.02));
if (less(z_86715, Value(3000.0), 0)) {
return Value((low9_86721 + (less(z_86715, Value(1000.0), 1) ? (60.0 * num(({ const Value t205973[] = {({ const Value t205974[] = {sd_86718, add(k_86717, Value(300.0)), Value((num(X_86714) / ((num(z_86715) * 0.1) + 200.0)))}; call(G.noise_269, undefined, t205974, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_267, undefined, t205973, uint32_t(3)); }))) : 0.0)));
}
Value a2_86722 = ({ const Value t205975[] = {sd_86718, k_86717, Value((num(X_86714) / ((num(z_86715) * 0.13) + 900.0)))}; call(G.ridge4_3322, undefined, t205975, uint32_t(3)); }); Value b_86723 = ({ const Value t205976[] = {sd_86718, add(k_86717, Value(40.0)), Value((num(X_86714) / ((num(z_86715) * 0.04) + 260.0)))}; call(G.ridge4_3322, undefined, t205976, uint32_t(3)); });
return Value((low9_86721 + ({ double t205978 = (less(z_86715, Value(7000.0), 0) ? 300.0 : (less(z_86715, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t205978 * ({ double t205977 = (0.3 + (0.55 * Jpow(num(a2_86722), 1.5))); (t205977 + ((0.2 * num(b_86723)) * num(b_86723))); })); })));
}
// dry 107093
Value w14392(const Call& c) { Globals& G = *now_; (void)c;     Value d_87598 = c[0]; 
return Value(((0.24 * num(({ const Value t208355[] = {d_87598}; call(G.green3_3348, undefined, t208355, uint32_t(1)); }))) - 0.52));
}
// X 110178
Value w14601(const Call& c) { (void)c;   const Value x_88242 = c.fn->held_()[0];   
return x_88242;
}
// citrustower 110675
Value w14643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88602 = c[0]; Value i_88603 = c[1]; Value T6_88604 = c[2]; 
Value P15_88605 = ({ const Value t211013[] = {K2_88602, i_88603, T6_88604}; call(G.begin_3445, undefined, t211013, uint32_t(3)); }); Value q2_88606 = ({ const Value t211014 = T6_88604; ({ const Value t211015[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t211014, NM(484), SITE(132944), t211015, uint32_t(1)); }); });
(void)({ const Value t211016 = P15_88605; ({ const Value t211017[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t211018 = T6_88604; ({ const Value t211019[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t211018, NM(484), SITE(132945), t211019, uint32_t(1)); }); })}; invoke(t211016, NM(488), SITE(132946), t211017, uint32_t(5)); }); });
(void)({ const Value t211020 = P15_88605; ({ const Value t211021[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_88606}; invoke(t211020, NM(488), SITE(132947), t211021, uint32_t(5)); }); });
(void)({ const Value t211022 = P15_88605; ({ const Value t211023[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t211024 = T6_88604; ({ const Value t211025[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t211024, NM(484), SITE(132948), t211025, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P15_88605, NM(302), SITE(132949))))))}; invoke(t211022, NM(210), SITE(132950), t211023, uint32_t(3)); }); });
(void)({ const Value t211026 = P15_88605; ({ const Value t211027[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t211028 = T6_88604; ({ const Value t211029[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t211028, NM(484), SITE(132951), t211029, uint32_t(1)); }); })}; invoke(t211026, NM(488), SITE(132952), t211027, uint32_t(5)); }); });
(void)({ const Value t211030 = P15_88605; ({ const Value t211031[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_88606}; invoke(t211030, NM(488), SITE(132953), t211031, uint32_t(5)); }); });
(void)({ const Value t211032 = P15_88605; ({ const Value t211033[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t211032, NM(210), SITE(132954), t211033, uint32_t(1)); }); });
(void)({ const Value t211034[] = {K2_88602, P15_88605, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88602, NM(507), SITE(132955))) * 2.0)))))}; call(G.lampRow_3258, undefined, t211034, uint32_t(5)); });
(void)({ const Value t211035[] = {K2_88602, P15_88605, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t211035, uint32_t(4)); });
return undefined;
}
// jogger 111195
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88983 = c[0]; Value q2_88984 = c[1]; Value T6_88985 = c[2]; 
const Value t212128 = listOf(({ const Value t212124[] = {({ Value t212127 = get(K2_88983, NM(507), SITE(133619)); add(t212127, Value((num(({ const Value t212125 = T6_88985; ({ const Value t212126[] = {Value(2.0)}; invoke(t212125, NM(61), SITE(133620), t212126, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_3477, undefined, t212124, uint32_t(3)); })); Value at19_88986 = element(t212128, 0.0); Value dir_88987 = element(t212128, 1.0);
(void)({ const Value t212129[] = {K2_88983, add(get(q2_88984, NM(103), SITE(133621)), at19_88986), get(q2_88984, NM(522), SITE(133622)), get(q2_88984, NM(532), SITE(133623)), made(SHAPE(2123), {Value(0.0), Value(1.0), ({ Value t212130 = listed({TX(13409), TX(13410), TX(13411)}); element(t212130, Jmod(double(u32(num(get(q2_88984, NM(532), SITE(133624)))) >> (u32(0.0) & 31)), 3.0)); }), TX(13406), TX(2287), dir_88987, Value((num(get(K2_88983, NM(507), SITE(133625))) * 9.5)), Value(1.0)})}; call(G.swim_3452, undefined, t212129, uint32_t(5)); });
return undefined;
}
// flats 111275
Value w14697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89042 = c[0]; Value q2_89043 = c[1]; Value T6_89044 = c[2]; 
Value z_89045 = get(q2_89043, NM(522), SITE(133759)); double m3_89046 = ({ Value t212308 = get(K2_89042, NM(116), SITE(133760)); (num(t212308) / num(add(z_89045, get(K2_89042, NM(517), SITE(133761))))); }); Value P15_89047 = ({ const Value t212309[] = {K2_89042, ({ const Value t212310 = K2_89042; ({ const Value t212311[] = {({ Value t212312 = get(q2_89043, NM(103), SITE(133762)); add(t212312, Value((3.0 * std::sin((num(get(K2_89042, NM(507), SITE(133763))) * 0.04))))); }), z_89045}; invoke(t212310, NM(523), SITE(133764), t212311, uint32_t(2)); }); }), ({ const Value t212313 = K2_89042; ({ const Value t212314[] = {Value(0.0), z_89045}; invoke(t212313, NM(524), SITE(133765), t212314, uint32_t(2)); }); }), Value(m3_89046), get(T6_89044, NM(190), SITE(133766))}; call(G.pen5_3198, undefined, t212309, uint32_t(5)); }); Value f3_89048 = get(T6_89044, NM(204), SITE(133767));
(void)({ const Value t212315[] = {K2_89042, P15_89047, Value(0.0), Value(5.6), ({ const Value t212316[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_89048, undefined, t212316, uint32_t(1)); }), made(SHAPE(575), {Value(0.5)})}; call(G.boat2_3432, undefined, t212315, uint32_t(6)); });
(void)({ const Value t212317 = P15_89047; ({ const Value t212318[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T6_89044, NM(190), SITE(133768)), Value(1.0)}; invoke(t212317, NM(210), SITE(133769), t212318, uint32_t(3)); }); });

(void)f14698((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_89047, f3_89048, m3_89046);
(void)f14698(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_89047, f3_89048, m3_89046);
(void)({ const Value t212319 = P15_89047; ({ const Value t212320[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t212321 = K2_89042; ({ const Value t212322[] = {get(K2_89042, NM(49), SITE(133770)), Value(0.7)}; invoke(t212321, NM(479), SITE(133771), t212322, uint32_t(2)); }); }), Value(0.8)}; invoke(t212319, NM(210), SITE(133772), t212320, uint32_t(3)); }); });
return undefined;
}
// lev_ 111575
Value w14736(const Call& c) { (void)c;     Value K2_89288 = c[0]; Value X_89289 = c[1]; 
return ({ Value t213063 = ({ const Value t213060 = ({ const Value t213059 = ({ Value t213052; t213052 = ({ const Value t213054 = get(({ Value t213053 = get(K2_89288, NM(619), SITE(134277)); element(t213053, get(K2_89288, NM(620), SITE(134278))); }), NM(676), SITE(134279)); if (t213054.none()) goto L213051; get(t213054, NM(677), SITE(134280)); }); L213051: t213052; }); truthy(t213059) ? t213059 : ({ Value t213056; t213056 = ({ const Value t213058 = get(({ Value t213057 = get(K2_89288, NM(619), SITE(134281)); element(t213057, get(K2_89288, NM(622), SITE(134282))); }), NM(676), SITE(134283)); if (t213058.none()) goto L213055; get(t213058, NM(677), SITE(134284)); }); L213055: t213056; }); }); truthy(t213060) ? t213060 : Value(0.0); }); add(t213063, Value(Jmax(0.0, (num(({ const Value t213061 = get(K2_89288, NM(515), SITE(134285)); ({ const Value t213062[] = {X_89289}; invoke(t213061, NM(42), SITE(134286), t213062, uint32_t(1)); }); })) - 5.5)))); });
}
// share6 112057
Value w14775(const Call& c) { (void)c;     Value K2_89468 = c[0]; Value X_89469 = c[1]; Value k_89470 = c[2]; 
return ({ const Value t213418 = get(K2_89468, NM(515), SITE(134476)); ({ const Value t213419[] = {X_89469, Value(function(w14776, "", 1, {k_89470}, 2))}; invoke(t213418, NM(267), SITE(134477), t213419, uint32_t(2)); }); });
}
// crystal 116210
Value w15118(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91221 = c[0]; Value w_91222 = c[1]; Value h4_91223 = c[2]; Value sd_91224 = c[3]; 
Value col_91225 = ({ Value t218043 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t218043, Jmod(num(sd_91224), 4.0)); }); double n3_91226 = (5.0 + Jmod(num(sd_91224), 4.0));
if (truthy(get(B14_91221, NM(126), SITE(137054)))) {
(void)({ const Value t218044 = B14_91221; ({ const Value t218045[] = {Value(0.0), Value((num(h4_91223) * 0.25)), Value((num(w_91222) * 0.75)), col_91225, Value(0.4)}; invoke(t218044, NM(470), SITE(137055), t218045, uint32_t(5)); }); });
}
{ Box* i_91227 = box(Value(0.0));
for (bool t218046 = false;; t218046 = true) { if (t218046) { i_91227 = box(i_91227->v); (i_91227->v = Value((num(i_91227->v) + 1.0)));
 } if (!less(i_91227->v, Value(n3_91226), 0)) break;
{
double a2_91229 = ((num(f15119(1.0, sd_91224, i_91227)) - 0.5) * 1.5); double H7_91230 = ((num(h4_91223) * (0.4 + (0.6 * num(f15119(2.0, sd_91224, i_91227))))) * (1.0 - (0.3 * std::fabs(a2_91229)))); double W9_91231 = (H7_91230 * (0.07 + (0.05 * num(f15119(3.0, sd_91224, i_91227))))); double x_91232 = (((num(f15119(4.0, sd_91224, i_91227)) - 0.5) * num(w_91222)) * 0.5); Value t_91233 = listed({Value((x_91232 + (std::sin(a2_91229) * H7_91230))), Value((std::cos(a2_91229) * H7_91230))}); Value u_91234 = listed({Value(((std::cos(a2_91229) * W9_91231) / 2.0)), Value((((-std::sin(a2_91229)) * W9_91231) / 2.0))}); Value up6_91235 = listed({Value(((std::sin(a2_91229) * W9_91231) * 0.9)), Value(((std::cos(a2_91229) * W9_91231) * 0.9))});
Value p_91236 = listed({listed({Value((x_91232 - num(element(u_91234, 0.0)))), Value((-0.6))}), listed({Value(({ Value t218047 = element(t_91233, 0.0); (num(t218047) - num(element(u_91234, 0.0))); })), Value(({ Value t218048 = element(t_91233, 1.0); (num(t218048) - num(element(u_91234, 1.0))); }))}), listed({({ Value t218049 = element(t_91233, 0.0); add(t218049, element(up6_91235, 0.0)); }), ({ Value t218050 = element(t_91233, 1.0); add(t218050, element(up6_91235, 1.0)); })}), listed({({ Value t218051 = element(t_91233, 0.0); add(t218051, element(u_91234, 0.0)); }), ({ Value t218052 = element(t_91233, 1.0); add(t218052, element(u_91234, 1.0)); })}), listed({add(Value(x_91232), element(u_91234, 0.0)), Value((-0.6))})}); Value g_91237 = ({ const Value t218053 = get(B14_91221, NM(186), SITE(137056)); ({ const Value t218054[] = {Value(x_91232), Value(0.0), element(t_91233, 0.0), element(t_91233, 1.0)}; invoke(t218053, NM(301), SITE(137057), t218054, uint32_t(4)); }); });
Value c0_91238 = (truthy(get(B14_91221, NM(126), SITE(137058))) ? ({ const Value t218055[] = {col_91225, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc4_3647, undefined, t218055, uint32_t(3)); }) : ({ const Value t218056[] = {col_91225, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc4_3647, undefined, t218056, uint32_t(3)); })); Value c1_91239 = (truthy(get(B14_91221, NM(126), SITE(137059))) ? ({ const Value t218057[] = {col_91225, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc4_3647, undefined, t218057, uint32_t(3)); }) : ({ const Value t218058[] = {col_91225, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc4_3647, undefined, t218058, uint32_t(3)); }));
(void)({ const Value t218059 = g_91237; ({ const Value t218060[] = {Value(0.0), ({ const Value t218061[] = {c0_91238, Value(0.95)}; call(G.css3_3646, undefined, t218061, uint32_t(2)); })}; invoke(t218059, NM(45), SITE(137060), t218060, uint32_t(2)); }); });
(void)({ const Value t218062 = g_91237; ({ const Value t218063[] = {Value(0.5), ({ const Value t218064[] = {({ const Value t218065[] = {c0_91238, c1_91239, Value(0.6)}; call(G.mixc4_3647, undefined, t218065, uint32_t(3)); }), Value(0.92)}; call(G.css3_3646, undefined, t218064, uint32_t(2)); })}; invoke(t218062, NM(45), SITE(137061), t218063, uint32_t(2)); }); });
(void)({ const Value t218066 = g_91237; ({ const Value t218067[] = {Value(1.0), ({ const Value t218068[] = {({ const Value t218069[] = {c1_91239, c0_91238, Value(0.35)}; call(G.mixc4_3647, undefined, t218069, uint32_t(3)); }), Value(0.95)}; call(G.css3_3646, undefined, t218068, uint32_t(2)); })}; invoke(t218066, NM(45), SITE(137062), t218067, uint32_t(2)); }); });
(void)({ const Value t218070 = B14_91221; ({ const Value t218071[] = {p_91236, g_91237, Value(0.0)}; invoke(t218070, NM(487), SITE(137063), t218071, uint32_t(3)); }); });
(void)({ const Value t218072 = B14_91221; ({ const Value t218073[] = {listed({listed({Value(x_91232), Value((-0.6))}), listed({element(t_91233, 0.0), element(t_91233, 1.0)}), listed({({ Value t218074 = element(t_91233, 0.0); add(t218074, element(up6_91235, 0.0)); }), ({ Value t218075 = element(t_91233, 1.0); add(t218075, element(up6_91235, 1.0)); })}), listed({({ Value t218076 = element(t_91233, 0.0); add(t218076, element(u_91234, 0.0)); }), ({ Value t218077 = element(t_91233, 1.0); add(t218077, element(u_91234, 1.0)); })}), listed({add(Value(x_91232), element(u_91234, 0.0)), Value((-0.6))})}), ({ const Value t218078[] = {(truthy(get(B14_91221, NM(126), SITE(137064))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_3646, undefined, t218078, uint32_t(2)); }), Value(0.0)}; invoke(t218072, NM(487), SITE(137065), t218073, uint32_t(3)); }); });
(void)({ const Value t218079 = B14_91221; ({ const Value t218080[] = {listed({element(p_91236, 0.0), element(p_91236, 1.0), element(p_91236, 2.0), element(p_91236, 3.0), element(p_91236, 4.0)}), ({ const Value t218081[] = {({ const Value t218082[] = {col_91225, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3647, undefined, t218082, uint32_t(3)); }), Value(0.75)}; call(G.css3_3646, undefined, t218081, uint32_t(2)); })}; invoke(t218079, NM(49), SITE(137066), t218080, uint32_t(2)); }); });
(void)({ const Value t218083 = B14_91221; ({ const Value t218084[] = {listed({listed({Value(x_91232), Value(0.0)}), listed({element(t_91233, 0.0), element(t_91233, 1.0)}), element(p_91236, 2.0)}), ({ const Value t218085[] = {({ const Value t218086[] = {col_91225, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3647, undefined, t218086, uint32_t(3)); }), Value(0.5)}; call(G.css3_3646, undefined, t218085, uint32_t(2)); })}; invoke(t218083, NM(49), SITE(137067), t218084, uint32_t(2)); }); });
}
} }
return undefined;
}
// r4 116383
Value f15141(double i_91376, Value sd_91366) { Globals& G = *now_; 
return ({ const Value t218368[] = {sd_91366, Value(62.0), Value(i_91376)}; call(G.hash_268, undefined, t218368, uint32_t(3)); });
}
// ground 117139
Value w15241(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91744 = c.fn->held_()[0]; const Value d_91745 = c.fn->held_()[1];  Value X_91750 = c[0]; 
return Value((num(({ const Value t219244 = w_91744; ({ const Value t219245[] = {({ const Value t219246[] = {X_91750, get(d_91745, NM(103), SITE(137711)), get(d_91745, NM(101), SITE(137712))}; call(G.clamp4_264, undefined, t219246, uint32_t(3)); })}; invoke(t219244, NM(42), SITE(137713), t219245, uint32_t(1)); }); })) - 0.35));
}
// function 119583
Value w15330(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_92033 = c.fn->held_()[0]; const Value K2_92032 = c.fn->held_()[1];   
Value s2_92034 = add(get(q2_92033, NM(129), SITE(138069)), Value(40.0));
{ double i_92035 = 0.0;
for (; (i_92035 < 1500.0); (i_92035 = (i_92035 + 1.0)), (void)(s2_92034 = add(s2_92034, Value(100.0)))) {
if (truthy(({ const Value t219858[] = {get(K2_92032, NM(515), SITE(138070)), s2_92034}; call(G.roofOver_3633, undefined, t219858, uint32_t(2)); }))) {
return add(add(TX(13639), Value(Jmax(1.0, Jround((({ Value t219859 = s2_92034; (num(t219859) - num(get(q2_92033, NM(129), SITE(138071)))); }) / 1000.0))))), TX(13640));
}
} }
return TX(2);
}
// onto3 119896
Value w15343(const Call& c) { (void)c;     Value B14_92080 = c[0]; Value f3_92081 = c[1]; 
const Value t219928 = B14_92080; needObject(t219928); Value c2_92082 = get(t219928, NM(186), SITE(138101));
(void)({ const Value t219929 = c2_92082; invoke(t219929, NM(35), SITE(138102), nullptr, uint32_t(0)); });
(void)({ const Value t219930 = c2_92082; ({ const Value t219931[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t219930, NM(188), SITE(138103), t219931, uint32_t(2)); }); });
{ Finally fin_219932([&] {
(void)({ const Value t219933 = c2_92082; invoke(t219933, NM(40), SITE(138104), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t219934[] = {c2_92082}; call(f3_92081, undefined, t219934, uint32_t(1)); });
}
}
return undefined;
}
// leaves2 120406
Value w15384(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92330 = c[0]; Value P15_92331 = c[1]; Value x02_92332 = c[2]; Value x12_92333 = c[3]; Value y_92334 = c[4]; Value h4_92335 = c[5]; Value sd_92336 = c[6]; Value mat5_92337 = c[7]; Value t220674 = c[8]; if (t220674.undef()) t220674 = Value(0.0); Value n3_92338 = t220674; 
const Value t220675 = K2_92330; needObject(t220675); Value c2_92339 = get(t220675, NM(186), SITE(138575));
(void)({ Value t220676 = n3_92338; if (!truthy(t220676)) { t220676 = Value(Jround((((num(x12_92333) - num(x02_92332)) / num(h4_92335)) * 1.7))); n3_92338 = t220676; } t220676; });
{ double e_92340 = 0.0;
for (; (e_92340 < 3.0); (e_92340 = (e_92340 + 1.0))) {
{
(void)({ const Value t220678 = c2_92339; invoke(t220678, NM(119), SITE(138576), nullptr, uint32_t(0)); });
{ double i_92341 = e_92340;
for (; ({ double t220680 = i_92341; less(Value(t220680), n3_92338, 0); }); (void)(i_92341 = (i_92341 + 3.0))) {
{
Value X_92342 = ({ const Value t220681[] = {x02_92332, x12_92333, Value(({ double t220684 = ({ double t220683 = i_92341; (t220683 + (0.5 * num(({ const Value t220682[] = {sd_92336, Value(i_92341)}; call(G.hash_268, undefined, t220682, uint32_t(2)); })))); }); (t220684 / num(n3_92338)); }))}; call(G.mix3_265, undefined, t220681, uint32_t(3)); }); double r4_92343 = (num(h4_92335) * (0.4 + (0.35 * num(({ const Value t220685[] = {sd_92336, Value(i_92341), Value(1.0)}; call(G.hash_268, undefined, t220685, uint32_t(3)); }))))); Value Y_92344 = ({ Value t220688 = add(y_92334, Value((r4_92343 * 0.55))); add(t220688, Value(({ double t220687 = (num(h4_92335) * 0.5); (t220687 * num(({ const Value t220686[] = {sd_92336, Value(i_92341), Value(2.0)}; call(G.hash_268, undefined, t220686, uint32_t(3)); }))); }))); });
(void)({ const Value t220689 = c2_92339; ({ const Value t220690[] = {({ Value t220693 = ({ const Value t220691 = P15_92331; ({ const Value t220692[] = {X_92342}; invoke(t220691, NM(481), SITE(138577), t220692, uint32_t(1)); }); }); add(t220693, Value((r4_92343 * num(get(P15_92331, NM(302), SITE(138578)))))); }), ({ const Value t220694 = P15_92331; ({ const Value t220695[] = {Y_92344}; invoke(t220694, NM(485), SITE(138579), t220695, uint32_t(1)); }); })}; invoke(t220689, NM(326), SITE(138580), t220690, uint32_t(2)); }); });
(void)({ const Value t220696 = c2_92339; ({ const Value t220697[] = {({ const Value t220698 = P15_92331; ({ const Value t220699[] = {X_92342}; invoke(t220698, NM(481), SITE(138581), t220699, uint32_t(1)); }); }), ({ const Value t220700 = P15_92331; ({ const Value t220701[] = {Y_92344}; invoke(t220700, NM(485), SITE(138582), t220701, uint32_t(1)); }); }), Value((r4_92343 * num(get(P15_92331, NM(302), SITE(138583))))), Value(0.0), Value(G.TAU52_3817)}; invoke(t220696, NM(275), SITE(138584), t220697, uint32_t(5)); }); });
}
} }
(void)({ const Value t220704 = ({ const Value t220702[] = {({ Value t220703 = G.LEAF4_3825; element(t220703, e_92340); })}; call(mat5_92337, undefined, t220702, uint32_t(1)); }); set(c2_92339, NM(27), t220704, SITE(138585)); t220704; });
(void)({ const Value t220705 = c2_92339; invoke(t220705, NM(204), SITE(138586), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// roof 120674
Value w15404(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92497 = c[0]; Value i_92498 = c[1]; Value B14_92499 = c[2]; Value T6_92500 = c[3]; Value box11_92501 = c[4]; 
Value P15_92502 = ({ const Value t221274[] = {K2_92497, ({ const Value t221275 = B14_92499; ({ const Value t221276[] = {Value(0.0)}; invoke(t221275, NM(481), SITE(138881), t221276, uint32_t(1)); }); }), ({ const Value t221277 = B14_92499; ({ const Value t221278[] = {Value(0.0)}; invoke(t221277, NM(485), SITE(138882), t221278, uint32_t(1)); }); }), get(B14_92499, NM(302), SITE(138883)), get(T6_92500, NM(190), SITE(138884))}; call(G.pen5_3198, undefined, t221274, uint32_t(5)); }); Value mat5_92503 = Value(function(w15405, "mat5", 1, {K2_92497, T6_92500}, 2));
(void)({ const Value t221279 = Value(function(w15406, "", 1, {T6_92500}, 2)); set(mat5_92503, NM(1757), t221279, SITE(138885)); t221279; });
(void)({ const Value t221280 = G.ROOF4_3835; const Value t221281 = element(t221280, ({ const Value t221282[] = {i_92498}; call(G.kindOf7_3827, undefined, t221282, uint32_t(1)); })); ({ const Value t221283[] = {K2_92497, i_92498, B14_92499, T6_92500, P15_92502, mat5_92503, ({ const Value t221284[] = {Value(22.0)}; call(box11_92501, undefined, t221284, uint32_t(1)); })}; call(t221281, t221280, t221283, uint32_t(7)); }); });
return undefined;
}
// flat9 121871
Value w15496(const Call& c) { Globals& G = *now_; (void)c;     Value X_93008 = c[0]; Value z_93009 = c[1]; Value base11_93010 = c[2]; Value k_93011 = c[3]; Value sd_93012 = c[4]; 
Value n3_93013 = ({ const Value t222503[] = {sd_93012, k_93011, X_93008, Value(((num(z_93009) * 0.42) + 230.0)), Value(((num(z_93009) * 0.15) + 70.0)), Value(((num(z_93009) * 0.05) + 22.0))}; call(G.N34_3891, undefined, t222503, uint32_t(6)); });
return Value(({ double t222510 = ({ double t222506 = ({ double t222505 = (num(base11_93010) - 0.3); (t222505 - (2.5 * num(({ const Value t222504[] = {z_93009, Value(70.0), Value(200.0)}; call(G.ease_267, undefined, t222504, uint32_t(3)); })))); }); (t222506 + ((Jmin(num(z_93009), 1600.0) * 0.006) * num(n3_93013))); }); (t222510 + (less(z_93009, Value(3000.0), 1) ? ({ double t222509 = (num(z_93009) * 0.05); (t222509 * num(({ const Value t222507[] = {({ const Value t222508[] = {n3_93013, Value((-0.3)), Value(0.7)}; call(G.ease_267, undefined, t222508, uint32_t(3)); })}; call(G.S18_3892, undefined, t222507, uint32_t(1)); }))); }) : 0.0)); }));
}
// roof4 122268
Value w15546(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93183 = c[0]; Value P15_93184 = c[1]; Value x_93185 = c[2]; Value w_93186 = c[3]; Value y_93187 = c[4]; Value h4_93188 = c[5]; Value col_93189 = c[6]; Value t222773 = c[7]; if (t222773.undef()) t222773 = Value(object()); Value o_93190 = t222773; 
const Value t222774 = K2_93183; needObject(t222774); Value c2_93191 = get(t222774, NM(186), SITE(139784)); Value kind3_93192 = ({ const Value t222775 = get(o_93190, NM(83), SITE(139785)); truthy(t222775) ? t222775 : TX(2477); }); Value e_93193 = ({ const Value t222776 = get(o_93190, NM(143), SITE(139786)); !t222776.none() ? t222776 : Value(1.4); }); Value W9_93194 = add(Value((num(w_93186) / 2.0)), e_93193); Value up6_93195 = ({ const Value t222777 = get(o_93190, NM(145), SITE(139787)); !t222777.none() ? t222777 : Value((0.05 * num(W9_93194))); }); Value R6_93196 = (equal(kind3_93192, TX(574)) ? ({ double t222779 = (num(w_93186) / 2.0); add(Value(t222779), ({ const Value t222778 = get(o_93190, NM(1415), SITE(139788)); !t222778.none() ? t222778 : Value(0.5); })); }) : Value((equal(kind3_93192, TX(578)) ? Jmax(0.6, ({ double t222780 = (num(w_93186) / 2.0); (t222780 - (num(h4_93188) * 1.05)); })) : Jmax(1.0, (num(w_93186) * 0.36))))); double k_93197 = (equal(kind3_93192, TX(574)) ? 1.0 : 0.46); Value t_93198 = ({ const Value t222781 = get(o_93190, NM(1214), SITE(139789)); !t222781.none() ? t222781 : Value(Jmax(0.16, (num(h4_93188) * 0.07))); }); Value l_93199 = Value(array()); double n3_93200 = 7.0;
if (equal(kind3_93192, TX(574))) {
{
(void)({ const Value t222782 = l_93199; ({ const Value t222783[] = {listed({Value((num(x_93185) - num(R6_93196))), y_93187}), listed({Value(((num(x_93185) - num(R6_93196)) + 0.12)), add(y_93187, h4_93188)})}; invoke(t222782, NM(2), SITE(139790), t222783, uint32_t(2)); }); });
(void)({ const Value t222784 = l_93199; ({ const Value t222785[] = {listed({Value((num(add(x_93185, R6_93196)) - 0.12)), add(y_93187, h4_93188)}), listed({add(x_93185, R6_93196), y_93187})}; invoke(t222784, NM(2), SITE(139791), t222785, uint32_t(2)); }); });
(void)({ const Value t222786 = P15_93184; ({ const Value t222787[] = {l_93199, col_93189}; invoke(t222786, NM(487), SITE(139792), t222787, uint32_t(2)); }); });
}
} else {
{
{ double i_93204 = 0.0;
for (; (i_93204 <= n3_93200); (i_93204 = (i_93204 + 1.0))) {
{
double u_93205 = (i_93204 / n3_93200); double v_93206 = (((u_93205 * u_93205) * 0.4) + (u_93205 * 0.6));
(void)({ const Value t222789 = l_93199; ({ const Value t222790[] = {listed({Value((num(x_93185) - num(({ const Value t222791[] = {W9_93194, Value((num(R6_93196) * 1.04)), Value(u_93205)}; call(G.mix3_265, undefined, t222791, uint32_t(3)); })))), ({ Value t222792 = add(y_93187, Value((num(up6_93195) * Jpow((1.0 - u_93205), 3.0)))); add(t222792, Value(((num(h4_93188) * k_93197) * v_93206))); })})}; invoke(t222789, NM(2), SITE(139793), t222790, uint32_t(1)); }); });
}
} }
if (equal(kind3_93192, TX(2477))) {
(void)({ const Value t222793 = l_93199; ({ const Value t222794[] = {listed({Value((num(x_93185) - num(R6_93196))), add(add(y_93187, Value((num(h4_93188) * k_93197))), Value(0.02))}), listed({Value((num(x_93185) - (num(R6_93196) * 0.985))), add(y_93187, h4_93188)})}; invoke(t222793, NM(2), SITE(139794), t222794, uint32_t(2)); }); });
} else {
(void)({ const Value t222795 = l_93199; ({ const Value t222796[] = {listed({Value((num(x_93185) - (num(R6_93196) * 0.96))), add(y_93187, h4_93188)})}; invoke(t222795, NM(2), SITE(139795), t222796, uint32_t(1)); }); });
}
Value m3_93203 = lengthOf(l_93199, SITE(139796));
{ double i_93207 = (num(m3_93203) - 1.0);
for (; (i_93207 >= 0.0); (i_93207 = (i_93207 - 1.0))) {
(void)({ const Value t222798 = l_93199; ({ const Value t222799[] = {listed({Value(({ double t222800 = (2.0 * num(x_93185)); (t222800 - num(element(element(l_93199, i_93207), 0.0))); })), element(element(l_93199, i_93207), 1.0)})}; invoke(t222798, NM(2), SITE(139797), t222799, uint32_t(1)); }); });
} }
{ double i_93208 = n3_93200;
for (; (i_93208 >= (-n3_93200)); (i_93208 = (i_93208 - 1.0))) {
{
double u_93209 = (i_93208 / n3_93200);
(void)({ const Value t222802 = l_93199; ({ const Value t222803[] = {listed({add(x_93185, Value((u_93209 * num(W9_93194)))), add(y_93187, Value((num(up6_93195) * Jpow(std::fabs(u_93209), 4.0))))})}; invoke(t222802, NM(2), SITE(139798), t222803, uint32_t(1)); }); });
}
} }
(void)({ const Value t222804 = P15_93184; ({ const Value t222805[] = {l_93199, col_93189}; invoke(t222804, NM(487), SITE(139799), t222805, uint32_t(2)); }); });
}
}
if ((less(get(P15_93184, NM(302), SITE(139800)), Value(2.4), 1) && !truthy(get(o_93190, NM(424), SITE(139801))))) {
{
Value g_93210 = Value(array()); double s2_93211 = ({ Value t222807 = ({ const Value t222806 = get(o_93190, NM(380), SITE(139802)); truthy(t222806) ? t222806 : Value(0.46); }); Jmax(num(t222807), (3.0 / num(get(P15_93184, NM(302), SITE(139803))))); }); Value a2_93212 = (equal(kind3_93192, TX(574)) ? R6_93196 : W9_93194);
{ double q3_93213 = ((-num(a2_93212)) + s2_93211);
for (; less(Value(q3_93213), a2_93212, 0); (void)(q3_93213 = (q3_93213 + s2_93211))) {
{
double u_93214 = (q3_93213 / num(a2_93212)); Value top3_93215 = (less(Value(std::fabs(q3_93213)), R6_93196, 0) ? h4_93188 : Value(({ double t222811 = (num(h4_93188) * k_93197); (t222811 * Jpow(num(({ const Value t222809[] = {Value(({ double t222810 = (num(a2_93212) - std::fabs(q3_93213)); (t222810 / (num(a2_93212) - num(R6_93196))); }))}; call(G.clamp4_264, undefined, t222809, uint32_t(1)); })), 1.25)); })));
if (less(top3_93215, Value((num(h4_93188) * 0.12)), 1)) {
(void)({ const Value t222812 = g_93210; ({ const Value t222813[] = {listed({listed({add(x_93185, Value(q3_93213)), add(add(y_93187, Value((num(up6_93195) * Jpow(std::fabs(u_93214), 4.0)))), t_93198)}), listed({add(x_93185, Value(({ double t222815 = q3_93213; (t222815 * num((equal(kind3_93192, TX(574)) ? Value(1.0) : ({ const Value t222814[] = {Value(1.0), Value((num(R6_93196) / num(a2_93212))), Value((num(top3_93215) / num(h4_93188)))}; call(G.mix3_265, undefined, t222814, uint32_t(3)); })))); }))), Value(({ Value t222816 = add(y_93187, top3_93215); (num(t222816) - (0.05 * num(h4_93188))); }))})})}; invoke(t222812, NM(2), SITE(139804), t222813, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222817 = P15_93184; ({ const Value t222818[] = {g_93210, ({ const Value t222819[] = {K2_93183, Value(0.13)}; call(G.shade9_3936, undefined, t222819, uint32_t(2)); }), Value(0.7)}; invoke(t222817, NM(210), SITE(139805), t222818, uint32_t(3)); }); });
}
}
if (truthy(get(o_93190, NM(1667), SITE(139806)))) {
{
(void)({ const Value t222820 = P15_93184; ({ const Value t222821[] = {({ const Value t222822 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t222823[] = {Value(function(w15547, "", 1, {x_93185, W9_93194, R6_93196, y_93187, h4_93188}, 2))}; invoke(t222822, NM(16), SITE(139807), t222823, uint32_t(1)); }); }), ({ const Value t222824[] = {K2_93183, Value(0.08)}; call(G.shade9_3936, undefined, t222824, uint32_t(2)); }), Value(0.8)}; invoke(t222820, NM(210), SITE(139808), t222821, uint32_t(3)); }); });
}
}
(void)({ const Value t222825 = P15_93184; ({ const Value t222826[] = {listed({listed({Value((num(x_93185) - num((equal(kind3_93192, TX(574)) ? R6_93196 : W9_93194)))), add(y_93187, (equal(kind3_93192, TX(574)) ? Value(0.0) : up6_93195))}), listed({Value((num(x_93185) - (num(W9_93194) * 0.5))), y_93187, x_93185, y_93187}), listed({add(x_93185, Value((num(W9_93194) * 0.5))), y_93187, add(x_93185, (equal(kind3_93192, TX(574)) ? R6_93196 : W9_93194)), add(y_93187, (equal(kind3_93192, TX(574)) ? Value(0.0) : up6_93195))}), listed({add(x_93185, Value((num((equal(kind3_93192, TX(574)) ? R6_93196 : W9_93194)) * 0.98))), Value(({ double t222827 = (num(y_93187) - num(t_93198)); (t222827 + (equal(kind3_93192, TX(574)) ? 0.0 : (num(up6_93195) * 0.8))); }))}), listed({add(x_93185, Value((num(W9_93194) * 0.5))), Value((num(y_93187) - num(t_93198))), x_93185, Value((num(y_93187) - num(t_93198)))}), listed({Value((num(x_93185) - (num(W9_93194) * 0.5))), Value((num(y_93187) - num(t_93198))), Value((num(x_93185) - (num((equal(kind3_93192, TX(574)) ? R6_93196 : W9_93194)) * 0.98))), Value(({ double t222828 = (num(y_93187) - num(t_93198)); (t222828 + (equal(kind3_93192, TX(574)) ? 0.0 : (num(up6_93195) * 0.8))); }))})}), ({ const Value t222829 = K2_93183; ({ const Value t222830[] = {({ const Value t222831 = K2_93183; ({ const Value t222832[] = {({ const Value t222833 = get(K2_93183, NM(207), SITE(139809)); ({ const Value t222834[] = {({ const Value t222835 = get(o_93190, NM(176), SITE(139810)); truthy(t222835) ? t222835 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t222833, NM(193), SITE(139811), t222834, uint32_t(1)); }); }), G.BLACK21_3911, Value(0.25)}; invoke(t222831, NM(480), SITE(139812), t222832, uint32_t(3)); }); })}; invoke(t222829, NM(479), SITE(139813), t222830, uint32_t(1)); }); }), Value(false)}; invoke(t222825, NM(722), SITE(139814), t222826, uint32_t(3)); }); });
Value rr2_93201 = (equal(kind3_93192, TX(574)) ? Value((num(R6_93196) - 0.1)) : R6_93196); Value q2_93202 = ({ const Value t222836 = get(o_93190, NM(341), SITE(139815)); truthy(t222836) ? t222836 : col_93189; });
(void)({ const Value t222837 = P15_93184; ({ const Value t222838[] = {Value((num(x_93185) - num(rr2_93201))), Value((num(add(y_93187, h4_93188)) - 0.02)), Value((num(rr2_93201) * 2.0)), Value(Jmax(0.16, (num(h4_93188) * 0.085))), q2_93202}; invoke(t222837, NM(488), SITE(139816), t222838, uint32_t(5)); }); });
if ((!equal(get(o_93190, NM(225), SITE(139817)), Value(false)) && less(get(P15_93184, NM(302), SITE(139818)), Value(2.0), 1))) {
for (Walk t222839(listed({Value((-1.0)), Value(1.0)})); t222839.next();) { Value d_93217 = t222839.now();
(void)({ const Value t222840 = P15_93184; ({ const Value t222841[] = {listed({listed({add(x_93185, Value((num(d_93217) * num(rr2_93201)))), Value((num(add(y_93187, h4_93188)) - 0.05))}), listed({add(x_93185, Value((num(d_93217) * num(add(rr2_93201, Value(0.1)))))), ({ Value t222842 = add(y_93187, h4_93188); add(t222842, Value((num(h4_93188) * 0.2))); })}), listed({add(x_93185, Value((num(d_93217) * (num(rr2_93201) - 0.16)))), ({ Value t222843 = add(y_93187, h4_93188); add(t222843, Value((num(h4_93188) * 0.085))); })})}), q2_93202}; invoke(t222840, NM(487), SITE(139819), t222841, uint32_t(2)); }); });
}
}
return undefined;
}
// function 122348
Value w15554(const Call& c) { (void)c;   const Value x_93261 = c.fn->held_()[0]; const Value w_93263 = c.fn->held_()[1]; const Value y_93262 = c.fn->held_()[2]; const Value h4_93264 = c.fn->held_()[3];  Value u_93271 = c[0]; 
return listed({listed({Value((num(x_93261) - ({ double t222952 = (num(w_93263) * 0.5); (t222952 * std::sqrt((1.0 - (((4.0 * num(u_93271)) * num(u_93271)) * 0.9)))); }))), add(y_93262, Value((num(u_93271) * num(h4_93264))))}), listed({add(x_93261, Value(({ double t222953 = (num(w_93263) * 0.5); (t222953 * std::sqrt((1.0 - (((4.0 * num(u_93271)) * num(u_93271)) * 0.9)))); }))), add(y_93262, Value((num(u_93271) * num(h4_93264))))})});
}
// stand4 126441
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94702 = c[0]; Value P15_94703 = c[1]; Value w_94704 = c[2]; Value t_94705 = c[3]; Value q2_94706 = c[4]; Value goods2_94707 = c[5]; Value s2_94708 = c[6]; Value t226212 = c[7]; if (t226212.undef()) t226212 = Value(1.0); Value open11_94709 = t226212; 
Value f3_94710 = ({ const Value t226213[] = {K2_94702}; call(G.near6_3195, undefined, t226213, uint32_t(1)); });
(void)({ const Value t226214 = P15_94703; ({ const Value t226215[] = {listed({listed({listed({Value(((-num(w_94704)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_94704)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_94704) / 2.0)), Value(0.0)}), listed({Value((num(w_94704) / 2.0)), Value(2.4)})})}), ({ const Value t226216[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_94710, undefined, t226216, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P15_94703, NM(302), SITE(141491))))))}; invoke(t226214, NM(210), SITE(141492), t226215, uint32_t(3)); }); });
(void)({ const Value t226217 = P15_94703; ({ const Value t226218[] = {Value(((-num(w_94704)) / 2.0)), Value(0.0), w_94704, Value(0.85), ({ const Value t226219[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_94710, undefined, t226219, uint32_t(1)); })}; invoke(t226217, NM(488), SITE(141493), t226218, uint32_t(5)); }); });
{ double e_94712 = 0.0;
for (; ({ double t226221 = e_94712; (t226221 < Jround((num(w_94704) * 3.0))); }); (e_94712 = (e_94712 + 1.0))) {
(void)({ const Value t226222 = P15_94703; ({ const Value t226223[] = {Value(({ double t226224 = (((-num(w_94704)) / 2.0) + 0.06); (t226224 + (e_94712 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t226225[] = {s2_94708, Value(e_94712)}; call(G.hash_268, undefined, t226225, uint32_t(2)); }))))), ({ const Value t226226[] = {element(goods2_94707, ({ double t226227 = e_94712; Jmod(t226227, num(lengthOf(goods2_94707, SITE(141494)))); }))}; call(f3_94710, undefined, t226226, uint32_t(1)); }), Value(false)}; invoke(t226222, NM(488), SITE(141495), t226223, uint32_t(6)); }); });
} }
double n3_94711 = Jround((num(w_94704) / 0.5));
{ double e_94713 = 0.0;
for (; (e_94713 < n3_94711); (e_94713 = (e_94713 + 1.0))) {
(void)({ const Value t226229 = P15_94703; ({ const Value t226230[] = {listed({listed({Value(({ double t226232 = (((-num(w_94704)) / 2.0) - 0.2); (t226232 + (({ double t226231 = e_94713; (t226231 * num(add(w_94704, Value(0.4)))); }) / n3_94711)); })), Value(2.05)}), listed({Value(({ double t226233 = ((-num(w_94704)) / 2.0); (t226233 + ((e_94713 * num(w_94704)) / n3_94711)); })), Value(2.62)}), listed({Value(({ double t226234 = ((-num(w_94704)) / 2.0); (t226234 + (((e_94713 + 1.0) * num(w_94704)) / n3_94711)); })), Value(2.62)}), listed({Value(({ double t226236 = (((-num(w_94704)) / 2.0) - 0.2); (t226236 + (({ double t226235 = (e_94713 + 1.0); (t226235 * num(add(w_94704, Value(0.4)))); }) / n3_94711)); })), Value(2.05)})}), ({ const Value t226237[] = {(truthy(double(i32(e_94713) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_94706)}; call(f3_94710, undefined, t226237, uint32_t(1)); }), Value(false)}; invoke(t226229, NM(487), SITE(141496), t226230, uint32_t(3)); }); });
} }
if (truthy(t_94705)) {
(void)({ const Value t226238[] = {K2_94702, P15_94703, Value(((-num(w_94704)) * 0.36)), Value(2.62), Value((num(w_94704) * 0.72)), Value(0.56), t_94705, q2_94706, made(SHAPE(613), {open11_94709})}; call(G.plate5_3934, undefined, t226238, uint32_t(9)); });
}
if (less(({ const Value t226239[] = {K2_94702}; call(G.eve3_3928, undefined, t226239, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t226240[] = {K2_94702, ({ const Value t226241 = P15_94703; ({ const Value t226242[] = {Value(0.0)}; invoke(t226241, NM(481), SITE(141497), t226242, uint32_t(1)); }); }), ({ const Value t226243 = P15_94703; ({ const Value t226244[] = {Value(1.6)}; invoke(t226243, NM(485), SITE(141498), t226244, uint32_t(1)); }); }), Value((2.8 * num(get(P15_94703, NM(302), SITE(141499))))), G.WARM25_3909, Value(((0.6 * num(({ const Value t226245[] = {K2_94702}; call(G.eve3_3928, undefined, t226245, uint32_t(1)); }))) * num(open11_94709)))}; call(G.glow3_3199, undefined, t226240, uint32_t(6)); });
}
}
return undefined;
}
// roadwork 126659
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94867 = c[0]; Value q2_94868 = c[1]; Value T6_94869 = c[2]; 
Value P15_94870 = ({ const Value t226682[] = {K2_94867, T6_94869}; call(G.at11_4075, undefined, t226682, uint32_t(2)); }); Value f3_94871 = ({ const Value t226683[] = {K2_94867}; call(G.near6_3195, undefined, t226683, uint32_t(1)); }); const Value t226684 = K2_94867; needObject(t226684); Value L5_94872 = get(t226684, NM(207), SITE(141739)); double on14_94873 = double(i32(std::floor((num(get(K2_94867, NM(507), SITE(141740))) * 1.3))) & i32(1.0));
(void)({ const Value t226685 = T6_94869; ({ const Value t226686[] = {get(T6_94869, NM(7), SITE(141741)), get(T6_94869, NM(8), SITE(141742)), Value(2.4)}; invoke(t226685, NM(239), SITE(141743), t226686, uint32_t(3)); }); });
{ double e_94876 = 0.0;
for (; (e_94876 < 6.0); (e_94876 = (e_94876 + 1.0))) {
{
double a2_94877 = ((-3.4) + (e_94876 * 1.3));
(void)({ const Value t226688 = P15_94870; ({ const Value t226689[] = {listed({listed({Value((a2_94877 - 0.2)), Value(0.0)}), listed({Value((a2_94877 - 0.05)), Value(0.68)}), listed({Value((a2_94877 + 0.05)), Value(0.68)}), listed({Value((a2_94877 + 0.2)), Value(0.0)})}), ({ const Value t226690[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_94871, undefined, t226690, uint32_t(1)); })}; invoke(t226688, NM(487), SITE(141744), t226689, uint32_t(2)); }); });
(void)({ const Value t226691 = P15_94870; ({ const Value t226692[] = {Value((a2_94877 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t226693[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94871, undefined, t226693, uint32_t(1)); }), Value(false)}; invoke(t226691, NM(488), SITE(141745), t226692, uint32_t(6)); }); });
if (truthy(({ const bool t226695 = less(({ const Value t226694[] = {K2_94867}; call(G.eve3_3928, undefined, t226694, uint32_t(1)); }), Value(0.1), 1); !t226695 ? Value(t226695) : Value(double(i32((e_94876 + on14_94873)) & i32(1.0))); }))) {
{
(void)({ const Value t226696 = P15_94870; ({ const Value t226697[] = {Value(a2_94877), Value(0.76), Value(0.06), ({ const Value t226698 = K2_94867; ({ const Value t226699[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t226698, NM(479), SITE(141746), t226699, uint32_t(1)); }); }), Value(false)}; invoke(t226696, NM(349), SITE(141747), t226697, uint32_t(5)); }); });
(void)({ const Value t226700[] = {K2_94867, ({ const Value t226701 = P15_94870; ({ const Value t226702[] = {Value(a2_94877)}; invoke(t226701, NM(481), SITE(141748), t226702, uint32_t(1)); }); }), ({ const Value t226703 = P15_94870; ({ const Value t226704[] = {Value(0.76)}; invoke(t226703, NM(485), SITE(141749), t226704, uint32_t(1)); }); }), Value((0.8 * num(get(P15_94870, NM(302), SITE(141750))))), G.RED17_3912, Value((0.5 * num(({ const Value t226705[] = {K2_94867}; call(G.eve3_3928, undefined, t226705, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t226700, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t226706 = P15_94870; ({ const Value t226707[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t226708[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94871, undefined, t226708, uint32_t(1)); })}; invoke(t226706, NM(488), SITE(141751), t226707, uint32_t(5)); }); });
(void)({ const Value t226709 = P15_94870; ({ const Value t226710[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t226711[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_94871, undefined, t226711, uint32_t(1)); }), Value(false)}; invoke(t226709, NM(488), SITE(141752), t226710, uint32_t(6)); }); });
(void)({ const Value t226712 = P15_94870; ({ const Value t226713[] = {TX(13749), Value(0.0), Value(0.64), Value(0.42), ({ const Value t226714[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94871, undefined, t226714, uint32_t(1)); })}; invoke(t226712, NM(39), SITE(141753), t226713, uint32_t(5)); }); });
(void)({ const Value t226715 = P15_94870; ({ const Value t226716[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t226717[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_94871, undefined, t226717, uint32_t(1)); }), Value(1.0)}; invoke(t226715, NM(210), SITE(141754), t226716, uint32_t(3)); }); });
double w_94874 = std::sin((num(get(K2_94867, NM(507), SITE(141755))) * 2.6)); Value Q6_94875 = ({ const Value t226718[] = {K2_94867, ({ Value t226719 = get(T6_94869, NM(7), SITE(141756)); add(t226719, Value((4.2 * num(get(T6_94869, NM(302), SITE(141757)))))); }), get(T6_94869, NM(8), SITE(141758)), get(T6_94869, NM(302), SITE(141759)), get(T6_94869, NM(190), SITE(141760))}; call(G.pen6_3919, undefined, t226718, uint32_t(5)); });
(void)({ const Value t226720 = K2_94867; ({ const Value t226721[] = {add(get(q2_94868, NM(103), SITE(141761)), Value(4.2)), get(q2_94868, NM(522), SITE(141762)), ({ Obj* t226722 = object(7); copyInto(t226722, ({ const Value t226723 = K2_94867; ({ const Value t226724[] = {get(q2_94868, NM(532), SITE(141763))}; invoke(t226723, NM(578), SITE(141764), t226724, uint32_t(1)); }); })); t226722->put(NM(588), TX(13750)); t226722->put(NM(258), TX(13750)); t226722->put(NM(297), Value(4.0)); t226722->put(NM(597), TX(11628)); t226722->put(NM(370), Value((-1.0))); t226722->put(NM(361), TX(490)); Value{t226722}; })}; invoke(t226720, NM(579), SITE(141765), t226721, uint32_t(3)); }); });
(void)({ const Value t226725 = Q6_94875; ({ const Value t226726[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t226727[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_94871, undefined, t226727, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_94870, NM(302), SITE(141766))))))}; invoke(t226725, NM(210), SITE(141767), t226726, uint32_t(3)); }); });
(void)({ const Value t226728 = Q6_94875; ({ const Value t226729[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_94874 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_94874 * 0.7)))))})})}), ({ const Value t226730 = K2_94867; ({ const Value t226731[] = {({ const Value t226732 = K2_94867; ({ const Value t226733[] = {({ const Value t226734 = L5_94872; ({ const Value t226735[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t226734, NM(193), SITE(141768), t226735, uint32_t(1)); }); }), G.RED17_3912, ({ const Value t226736[] = {K2_94867}; call(G.eve3_3928, undefined, t226736, uint32_t(1)); })}; invoke(t226732, NM(480), SITE(141769), t226733, uint32_t(3)); }); })}; invoke(t226730, NM(479), SITE(141770), t226731, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_94870, NM(302), SITE(141771))))))}; invoke(t226728, NM(210), SITE(141772), t226729, uint32_t(3)); }); });
if (less(({ const Value t226737 = T6_94869; ({ const Value t226738[] = {Value(2.0)}; invoke(t226737, NM(61), SITE(141773), t226738, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_94878 = (-7.6);
(void)({ const Value t226739 = P15_94870; ({ const Value t226740[] = {Value(a2_94878), Value(0.3), Value(2.4), Value(0.9), ({ const Value t226741[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94871, undefined, t226741, uint32_t(1)); })}; invoke(t226739, NM(488), SITE(141774), t226740, uint32_t(5)); }); });
(void)({ const Value t226742 = P15_94870; ({ const Value t226743[] = {Value((a2_94878 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t226744[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94871, undefined, t226744, uint32_t(1)); })}; invoke(t226742, NM(488), SITE(141775), t226743, uint32_t(5)); }); });
(void)({ const Value t226745 = P15_94870; ({ const Value t226746[] = {Value((a2_94878 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t226747[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_94871, undefined, t226747, uint32_t(1)); }), Value(false)}; invoke(t226745, NM(488), SITE(141776), t226746, uint32_t(6)); }); });
(void)({ const Value t226748 = P15_94870; ({ const Value t226749[] = {Value((a2_94878 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t226750[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94871, undefined, t226750, uint32_t(1)); })}; invoke(t226748, NM(488), SITE(141777), t226749, uint32_t(5)); }); });
(void)({ const Value t226751 = P15_94870; ({ const Value t226752[] = {({ const Value t226753 = listed({listed({Value((a2_94878 + 1.6)), Value(1.4)}), listed({Value((a2_94878 + 2.6)), Value(3.2), Value((a2_94878 + 3.4)), Value(2.6)}), listed({Value((a2_94878 + 4.0)), Value(1.4)}), listed({Value((a2_94878 + 3.8)), Value(1.3)}), listed({Value((a2_94878 + 3.2)), Value(2.3), Value((a2_94878 + 2.6)), Value(2.6)}), listed({Value((a2_94878 + 1.9)), Value(1.2)})}); ({ const Value t226754[] = {Value(function(w15812, "", 1, {}, 2))}; invoke(t226753, NM(16), SITE(141778), t226754, uint32_t(1)); }); }), ({ const Value t226755[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94871, undefined, t226755, uint32_t(1)); })}; invoke(t226751, NM(722), SITE(141779), t226752, uint32_t(2)); }); });
(void)({ const Value t226756 = P15_94870; ({ const Value t226757[] = {listed({listed({Value((a2_94878 + 3.6)), Value(1.5)}), listed({Value((a2_94878 + 4.3)), Value(1.4)}), listed({Value((a2_94878 + 4.1)), Value(0.7)}), listed({Value((a2_94878 + 3.5)), Value(0.9)})}), ({ const Value t226758[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_94871, undefined, t226758, uint32_t(1)); })}; invoke(t226756, NM(487), SITE(141780), t226757, uint32_t(2)); }); });
}
}
return undefined;
}
// nanohana 127353
Value w15885(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95377 = c[0]; Value q2_95378 = c[1]; Value T6_95379 = c[2]; 
(void)({ const Value t228246[] = {K2_95377, q2_95378, T6_95379, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t228247 = G.WHEN_3921; ({ const Value t228248[] = {({ const Value t228249[] = {K2_95377}; call(G.dayOf2_3916, undefined, t228249, uint32_t(1)); })}; invoke(t228247, NM(3388), SITE(142638), t228248, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_4096, undefined, t228246, uint32_t(6)); });
return undefined;
}
// shop 127612
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95510 = c[0]; Value i_95511 = c[1]; Value B14_95512 = c[2]; Value T6_95513 = c[3]; 
Value own9_95514 = ({ const Value t228573[] = {i_95511, T6_95513}; call(G.lark_4102, undefined, t228573, uint32_t(2)); }); Value P15_95515 = ({ const Value t228574[] = {K2_95510, ({ const Value t228575 = B14_95512; ({ const Value t228576[] = {Value(0.0)}; invoke(t228575, NM(481), SITE(142816), t228576, uint32_t(1)); }); }), ({ const Value t228577 = B14_95512; ({ const Value t228578[] = {Value(0.0)}; invoke(t228577, NM(485), SITE(142817), t228578, uint32_t(1)); }); }), get(B14_95512, NM(302), SITE(142818)), get(T6_95513, NM(190), SITE(142819))}; call(G.pen6_3919, undefined, t228574, uint32_t(5)); }); Value acc_95518 = get(T6_95513, NM(1089), SITE(142820)); const Value t228579 = K2_95510; needObject(t228579); Value c2_95519 = get(t228579, NM(186), SITE(142821)); Value L5_95520 = get(t228579, NM(207), SITE(142822));
(void)({ const double t228580 = 1.0; set(c2_95519, NM(290), Value(t228580), SITE(142823)); t228580; });
if (truthy(own9_95514)) {
for (Walk t228581(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t228581.next();) { const Value t228582 = listOf(t228581.now()); Value a2_95523 = element(t228582, 0.0); Value b_95524 = element(t228582, 1.0);
{
(void)({ const Value t228583 = P15_95515; ({ const Value t228584[] = {a2_95523, Value(0.0), Value((num(b_95524) - num(a2_95523))), Value(2.15), f15910(listed({Value(214.0), Value(212.0), Value(204.0)}), K2_95510, T6_95513)}; invoke(t228583, NM(488), SITE(142824), t228584, uint32_t(5)); }); });
(void)({ const Value t228585 = P15_95515; ({ const Value t228586[] = {a2_95523, Value(2.05), Value((num(b_95524) - num(a2_95523))), Value(0.16), f15910(listed({Value(150.0), Value(156.0), Value(158.0)}), K2_95510, T6_95513), Value(false)}; invoke(t228585, NM(488), SITE(142825), t228586, uint32_t(6)); }); });
if (less(get(B14_95512, NM(302), SITE(142826)), Value(5.0), 1)) {
(void)({ const Value t228587 = P15_95515; ({ const Value t228588[] = {({ const Value t228589 = global(NM(122), SITE(142827)); ({ const Value t228590[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15911, "", 2, {a2_95523, b_95524}, 2))}; invoke(t228589, NM(123), SITE(142828), t228590, uint32_t(2)); }); }), get(T6_95513, NM(190), SITE(142829)), Value(0.5)}; invoke(t228587, NM(210), SITE(142830), t228588, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t228591 = P15_95515; ({ const Value t228592[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f15910(listed({Value(228.0), Value(228.0), Value(222.0)}), K2_95510, T6_95513)}; invoke(t228591, NM(488), SITE(142831), t228592, uint32_t(5)); }); });
(void)({ const Value t228593 = P15_95515; ({ const Value t228594[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f15910(acc_95518, K2_95510, T6_95513)}; invoke(t228593, NM(488), SITE(142832), t228594, uint32_t(5)); }); });
(void)({ const Value t228595 = T6_95513; ({ const Value t228596[] = {B14_95512}; invoke(t228595, NM(647), SITE(142833), t228596, uint32_t(1)); }); });
(void)({ const Value t228597 = P15_95515; ({ const Value t228598[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f15910(listed({Value(214.0), Value(216.0), Value(212.0)}), K2_95510, T6_95513)}; invoke(t228597, NM(488), SITE(142834), t228598, uint32_t(5)); }); });
(void)({ const Value t228599 = P15_95515; ({ const Value t228600[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f15910(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_95510, T6_95513)}; invoke(t228599, NM(488), SITE(142835), t228600, uint32_t(5)); }); });
(void)({ const Value t228601 = P15_95515; ({ const Value t228602[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f15910(listed({Value(42.0), Value(110.0), Value(178.0)}), K2_95510, T6_95513)}; invoke(t228601, NM(488), SITE(142836), t228602, uint32_t(5)); }); });
(void)({ const Value t228603 = P15_95515; ({ const Value t228604[] = {TX(13814), Value(9.1), Value(3.3), Value(0.42), ({ const Value t228605 = K2_95510; ({ const Value t228606[] = {G.WHITE25_3908, Value(0.95)}; invoke(t228605, NM(479), SITE(142837), t228606, uint32_t(2)); }); })}; invoke(t228603, NM(39), SITE(142838), t228604, uint32_t(5)); }); });
for (Walk t228607(listed({Value(7.0), Value(11.0)})); t228607.next();) { Value a2_95527 = t228607.now();
(void)({ const Value t228608 = P15_95515; ({ const Value t228609[] = {Value((num(a2_95527) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f15910(({ Value t228610 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t228610, (truthy(double(i32(num(a2_95527)) & i32(1.0))) ? 0.0 : 1.0)); }), K2_95510, T6_95513)}; invoke(t228608, NM(488), SITE(142839), t228609, uint32_t(5)); }); });
}
(void)({ const Value t228611 = P15_95515; ({ const Value t228612[] = {({ const Value t228613 = global(NM(122), SITE(142840)); ({ const Value t228614[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15912, "", 2, {K2_95510}, 2))}; invoke(t228613, NM(123), SITE(142841), t228614, uint32_t(2)); }); }), f15910(listed({Value(230.0), Value(236.0), Value(240.0)}), K2_95510, T6_95513), Value(0.8)}; invoke(t228611, NM(210), SITE(142842), t228612, uint32_t(3)); }); });
(void)f3848(K2_95510, P15_95515, Value((-8.0)), get(i_95511, NM(516), SITE(142843)), MISSING);
(void)f3848(K2_95510, P15_95515, Value((-9.15)), add(get(i_95511, NM(516), SITE(142844)), Value(1.0)), MISSING);
{ double e_95530 = 0.0;
for (; (e_95530 < 3.0); (e_95530 = (e_95530 + 1.0))) {
{
(void)({ const Value t228616 = P15_95515; ({ const Value t228617[] = {Value(12.8), Value((e_95530 * 0.3)), Value(0.9), Value(0.28), f15910(listed({Value(44.0), Value(46.0), Value(48.0)}), K2_95510, T6_95513)}; invoke(t228616, NM(488), SITE(142845), t228617, uint32_t(5)); }); });
}
} }
(void)({ const Value t228618 = P15_95515; ({ const Value t228619[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f15910(listed({Value(44.0), Value(104.0), Value(180.0)}), K2_95510, T6_95513)}; invoke(t228618, NM(488), SITE(142846), t228619, uint32_t(5)); }); });
(void)({ const Value t228620 = P15_95515; ({ const Value t228621[] = {TX(13815), Value(14.55), Value(0.7), Value(0.28), ({ const Value t228622 = K2_95510; ({ const Value t228623[] = {G.WHITE25_3908, Value(0.95)}; invoke(t228622, NM(479), SITE(142847), t228623, uint32_t(2)); }); })}; invoke(t228620, NM(39), SITE(142848), t228621, uint32_t(5)); }); });
{ double e_95531 = 0.0;
for (; (e_95531 < 3.0); (e_95531 = (e_95531 + 1.0))) {
{
double a2_95532 = ((-11.0) - (e_95531 * 1.1));
(void)({ const Value t228625 = P15_95515; ({ const Value t228626[] = {listed({listed({listed({Value(a2_95532), Value(0.0)}), listed({Value(a2_95532), Value(2.7)})})}), f15910(listed({Value(190.0), Value(194.0), Value(196.0)}), K2_95510, T6_95513), Value(1.2)}; invoke(t228625, NM(210), SITE(142849), t228626, uint32_t(3)); }); });
double sw_95533 = (0.06 * std::sin(({ double t228627 = (num(get(K2_95510, NM(507), SITE(142850))) * 2.0); (t228627 + e_95531); })));
(void)({ const Value t228628 = P15_95515; ({ const Value t228629[] = {listed({listed({Value(a2_95532), Value(2.65)}), listed({Value(((a2_95532 + 0.56) + sw_95533)), Value(2.62)}), listed({Value(((a2_95532 + 0.56) + (sw_95533 * 1.6))), Value(0.7)}), listed({Value(a2_95532), Value(0.74)})}), f15910((truthy(double(i32(e_95531) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_95518), K2_95510, T6_95513)}; invoke(t228628, NM(487), SITE(142851), t228629, uint32_t(2)); }); });
(void)({ const Value t228630 = P15_95515; ({ const Value t228631[] = {TX(13816), Value((a2_95532 + 0.28)), Value(1.9), Value(0.34), f15910((truthy(double(i32(e_95531) & i32(1.0))) ? acc_95518 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95510, T6_95513)}; invoke(t228630, NM(39), SITE(142852), t228631, uint32_t(5)); }); });
(void)({ const Value t228632 = P15_95515; ({ const Value t228633[] = {TX(13817), Value((a2_95532 + 0.28)), Value(1.4), Value(0.34), f15910((truthy(double(i32(e_95531) & i32(1.0))) ? acc_95518 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95510, T6_95513)}; invoke(t228632, NM(39), SITE(142853), t228633, uint32_t(5)); }); });
}
} }
if (less(({ const Value t228634[] = {K2_95510}; call(G.eve3_3928, undefined, t228634, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t228635[] = {K2_95510, P15_95515, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_95518, Value(1.2)}; call(G.tube6_3200, undefined, t228635, uint32_t(5)); });
}
return undefined;
}
// roof 127646
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95534 = c[0]; Value i_95535 = c[1]; Value B14_95536 = c[2]; Value T6_95537 = c[3]; Value box11_95538 = c[4]; 
Value own9_95539 = ({ const Value t228643[] = {i_95535, T6_95537}; call(G.lark_4102, undefined, t228643, uint32_t(2)); }); Value P15_95540 = ({ const Value t228644[] = {K2_95534, ({ const Value t228645 = B14_95536; ({ const Value t228646[] = {Value(0.0)}; invoke(t228645, NM(481), SITE(142858), t228646, uint32_t(1)); }); }), ({ const Value t228647 = B14_95536; ({ const Value t228648[] = {Value(0.0)}; invoke(t228647, NM(485), SITE(142859), t228648, uint32_t(1)); }); }), get(B14_95536, NM(302), SITE(142860)), get(T6_95537, NM(190), SITE(142861))}; call(G.pen6_3919, undefined, t228644, uint32_t(5)); }); Value F6_95541 = ({ const Value t228649[] = {Value(22.0)}; call(box11_95538, undefined, t228649, uint32_t(1)); }); double y_95542 = 4.9; const Value t228650 = K2_95534; needObject(t228650); Value c2_95544 = get(t228650, NM(186), SITE(142862)); Value L5_95545 = get(t228650, NM(207), SITE(142863)); Value acc_95546 = f15914(get(T6_95537, NM(1089), SITE(142864)), K2_95534, T6_95537);
(void)({ const Value t228651 = c2_95544; invoke(t228651, NM(119), SITE(142865), nullptr, uint32_t(0)); });
(void)({ const Value t228652 = c2_95544; ({ const Value t228653[] = {({ const Value t228654 = B14_95536; ({ const Value t228655[] = {Value((-13.0))}; invoke(t228654, NM(481), SITE(142866), t228655, uint32_t(1)); }); }), ({ const Value t228656 = B14_95536; ({ const Value t228657[] = {Value(y_95542)}; invoke(t228656, NM(485), SITE(142867), t228657, uint32_t(1)); }); })}; invoke(t228652, NM(326), SITE(142868), t228653, uint32_t(2)); }); });
(void)({ const Value t228658 = c2_95544; ({ const Value t228659[] = {({ const Value t228660 = B14_95536; ({ const Value t228661[] = {Value(13.0)}; invoke(t228660, NM(481), SITE(142869), t228661, uint32_t(1)); }); }), ({ const Value t228662 = B14_95536; ({ const Value t228663[] = {Value(y_95542)}; invoke(t228662, NM(485), SITE(142870), t228663, uint32_t(1)); }); })}; invoke(t228658, NM(276), SITE(142871), t228659, uint32_t(2)); }); });
(void)({ const Value t228664 = c2_95544; ({ const Value t228665[] = {({ const Value t228666 = F6_95541; ({ const Value t228667[] = {Value(13.0)}; invoke(t228666, NM(481), SITE(142872), t228667, uint32_t(1)); }); }), ({ const Value t228668 = F6_95541; ({ const Value t228669[] = {Value(y_95542)}; invoke(t228668, NM(485), SITE(142873), t228669, uint32_t(1)); }); })}; invoke(t228664, NM(276), SITE(142874), t228665, uint32_t(2)); }); });
(void)({ const Value t228670 = c2_95544; ({ const Value t228671[] = {({ const Value t228672 = F6_95541; ({ const Value t228673[] = {Value((-13.0))}; invoke(t228672, NM(481), SITE(142875), t228673, uint32_t(1)); }); }), ({ const Value t228674 = F6_95541; ({ const Value t228675[] = {Value(y_95542)}; invoke(t228674, NM(485), SITE(142876), t228675, uint32_t(1)); }); })}; invoke(t228670, NM(276), SITE(142877), t228671, uint32_t(2)); }); });
(void)({ const Value t228676 = c2_95544; invoke(t228676, NM(277), SITE(142878), nullptr, uint32_t(0)); });
(void)({ const Value t228684 = ({ const Value t228677 = K2_95534; ({ const Value t228678[] = {({ const Value t228679 = K2_95534; ({ const Value t228680[] = {({ const Value t228681 = T6_95537; ({ const Value t228682[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t228681, NM(892), SITE(142879), t228682, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t228683[] = {K2_95534}; call(G.eve3_3928, undefined, t228683, uint32_t(1)); }))))}; invoke(t228679, NM(480), SITE(142880), t228680, uint32_t(3)); }); })}; invoke(t228677, NM(479), SITE(142881), t228678, uint32_t(1)); }); }); set(c2_95544, NM(27), t228684, SITE(142882)); t228684; });
(void)({ const Value t228685 = c2_95544; invoke(t228685, NM(204), SITE(142883), nullptr, uint32_t(0)); });
(void)({ const Value t228686 = P15_95540; ({ const Value t228687[] = {Value((-13.4)), Value((y_95542 - 0.05)), Value(26.8), Value(1.1), f15914(listed({Value(240.0), Value(240.0), Value(236.0)}), K2_95534, T6_95537)}; invoke(t228686, NM(488), SITE(142884), t228687, uint32_t(5)); }); });
(void)({ const Value t228688 = P15_95540; ({ const Value t228689[] = {Value((-13.4)), Value((y_95542 - 0.05)), Value(26.8), Value(0.34), acc_95546, Value(false)}; invoke(t228688, NM(488), SITE(142885), t228689, uint32_t(6)); }); });
if (truthy(own9_95539)) {
{
(void)({ const Value t228690 = P15_95540; ({ const Value t228691[] = {Value((-13.4)), Value((y_95542 + 0.29)), Value(26.8), Value(0.09), f15914(G.PERSIMMON_1216, K2_95534, T6_95537), Value(false)}; invoke(t228690, NM(488), SITE(142886), t228691, uint32_t(6)); }); });
(void)({ const Value t228692 = P15_95540; ({ const Value t228693[] = {Value((-3.0)), Value((y_95542 + 0.02)), Value(6.0), Value(0.98), acc_95546, Value(false)}; invoke(t228692, NM(488), SITE(142887), t228693, uint32_t(6)); }); });
(void)({ const Value t228694 = P15_95540; ({ const Value t228695[] = {TX(11667), Value(0.0), Value((y_95542 + 0.22)), Value(0.72), ({ const Value t228696 = K2_95534; ({ const Value t228697[] = {(less(({ const Value t228700[] = {K2_95534}; call(G.eve3_3928, undefined, t228700, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE25_3908 : ({ const Value t228698 = L5_95545; ({ const Value t228699[] = {G.WHITE25_3908}; invoke(t228698, NM(193), SITE(142888), t228699, uint32_t(1)); }); })), Value(0.98)}; invoke(t228696, NM(479), SITE(142889), t228697, uint32_t(2)); }); })}; invoke(t228694, NM(39), SITE(142890), t228695, uint32_t(5)); }); });
}
}
for (Walk t228701(({ Arr* t228703 = array(3); t228703->push(listed({Value((-8.0)), TX(13818), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t228703, (truthy(own9_95539) ? Value(array()) : listed({listed({Value(0.0), TX(13819), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t228703->push(listed({Value(8.0), TX(13820), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t228703}; })); t228701.next();) { const Value t228702 = listOf(t228701.now()); Value a2_95548 = element(t228702, 0.0); Value t_95549 = element(t228702, 1.0); Value q2_95550 = element(t228702, 2.0);
(void)({ const Value t228704 = P15_95540; ({ const Value t228705[] = {t_95549, a2_95548, Value((y_95542 + 0.42)), Value(0.46), ({ const Value t228706 = K2_95534; ({ const Value t228707[] = {(less(({ const Value t228712[] = {K2_95534}; call(G.eve3_3928, undefined, t228712, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t228708 = K2_95534; ({ const Value t228709[] = {q2_95550, G.WHITE25_3908, Value(0.1)}; invoke(t228708, NM(480), SITE(142891), t228709, uint32_t(3)); }); }) : ({ const Value t228710 = L5_95545; ({ const Value t228711[] = {q2_95550}; invoke(t228710, NM(193), SITE(142892), t228711, uint32_t(1)); }); })), Value(0.96)}; invoke(t228706, NM(479), SITE(142893), t228707, uint32_t(2)); }); })}; invoke(t228704, NM(39), SITE(142894), t228705, uint32_t(5)); }); });
}
if (less(({ const Value t228713[] = {K2_95534}; call(G.eve3_3928, undefined, t228713, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t228718 = ({ const Value t228714 = K2_95534; ({ const Value t228715[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t228716[] = {({ const Value t228717[] = {K2_95534}; call(G.eve3_3928, undefined, t228717, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t228716, uint32_t(3)); }))))}; invoke(t228714, NM(479), SITE(142895), t228715, uint32_t(2)); }); }); set(c2_95544, NM(27), t228718, SITE(142896)); t228718; });
{ double e_95551 = (-11.0);
for (; (e_95551 <= 11.0); (void)(e_95551 = (e_95551 + 3.2))) {
(void)({ const Value t228720 = c2_95544; ({ const Value t228721[] = {({ const Value t228722 = B14_95536; ({ const Value t228723[] = {Value(e_95551)}; invoke(t228722, NM(481), SITE(142897), t228723, uint32_t(1)); }); }), ({ const Value t228724 = B14_95536; ({ const Value t228725[] = {Value((y_95542 - 0.12))}; invoke(t228724, NM(485), SITE(142898), t228725, uint32_t(1)); }); }), Value((1.7 * num(get(B14_95536, NM(302), SITE(142899))))), Value(1.7)}; invoke(t228720, NM(46), SITE(142900), t228721, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// day16 127892
Value w15929(const Call& c) { (void)c;     Value e_95596 = c[0]; 
return Value(less(get(e_95596, NM(65), SITE(142935)), Value(0.6), 0));
}
// species 128412
Value w15968(const Call& c) { (void)c;     Value r4_95728 = c[0]; 
return (less(r4_95728, Value(0.4), 0) ? listed({TX(2479), Value(5.0), Value(9.0)}) : (less(r4_95728, Value(0.66), 0) ? listed({TX(1823), Value(5.0), Value(9.0)}) : (less(r4_95728, Value(0.84), 0) ? listed({TX(2441), Value(6.0), Value(11.0)}) : listed({TX(2578), Value(8.0), Value(13.0)}))));
}
// atanh 128959
Value w16012(const Call& c) { (void)c;     Value x_95937 = c[0]; 
return Value((0.5 * std::log(({ Value t229389 = add(Value(1.0), x_95937); (num(t229389) / (1.0 - num(x_95937))); }))));
}
// function 129271
Value w16055(const Call& c) { (void)c;      
return undefined;
}
// function 131023
Value w16127(const Call& c) { (void)c;     Value v_96353 = c[0]; 
return Value((num(v_96353) / 255.0));
}
// beneath 131092
Value w16132(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96380 = c[0]; Value n3_96381 = c[1]; Value lamps4_96382 = c[2]; Value mid6_96383 = c[3]; 
if (!truthy(lengthOf(lamps4_96382, SITE(143840)))) {
return undefined;
}
double low9_96384 = 1000000000.0;
Value mx_96385 = element(mid6_96383, 0.0); Value mz_96386 = element(mid6_96383, 2.0);
for (Walk t230041(lamps4_96382); t230041.next();) { Value q2_96388 = t230041.now();
(void)(low9_96384 = ({ double t230042 = low9_96384; Jmin(t230042, num(element(get(q2_96388, NM(124), SITE(143841)), 1.0))); }));
}
Value F6_96387 = get(L5_96380, NM(116), SITE(143842));
{ for (; ({ Value t230044 = add(n3_96381, Value(2.0)); less(t230044, get(L5_96380, NM(126), SITE(143843)), 0); }); (void)(n3_96381 = add(n3_96381, Value(3.0)))) {
{
double a2_96389 = (num(n3_96381) * 7.0); double b_96390 = (a2_96389 + 7.0); double c2_96391 = (b_96390 + 7.0);
if (((!equal(({ Value t230045 = get(L5_96380, NM(125), SITE(143844)); element(t230045, ((num(n3_96381) * 28.0) + 15.0)); }), Value(3.0)) || ({ double t230048 = ({ Value t230046 = element(F6_96387, (a2_96389 + 1.0)); Value t230047 = element(F6_96387, (b_96390 + 1.0)); Jmin(Jmin(num(t230046), num(t230047)), num(element(F6_96387, (c2_96391 + 1.0)))); }); (t230048 > (low9_96384 - 0.4)); })) || ({ double t230054 = ({ double t230052 = ({ double t230049 = (num(element(F6_96387, a2_96389)) - num(mx_96385)); Jhypot(t230049, (num(element(F6_96387, (a2_96389 + 2.0))) - num(mz_96386))); }); double t230053 = ({ double t230050 = (num(element(F6_96387, b_96390)) - num(mx_96385)); Jhypot(t230050, (num(element(F6_96387, (b_96390 + 2.0))) - num(mz_96386))); }); Jmax(Jmax(t230052, t230053), ({ double t230051 = (num(element(F6_96387, c2_96391)) - num(mx_96385)); Jhypot(t230051, (num(element(F6_96387, (c2_96391 + 2.0))) - num(mz_96386))); })); }); (t230054 > G.REACH6_4305); }))) {
continue;
}
double ux_96392 = ({ Value t230055 = element(F6_96387, b_96390); (num(t230055) - num(element(F6_96387, a2_96389))); }); double uy_96393 = ({ Value t230056 = element(F6_96387, (b_96390 + 1.0)); (num(t230056) - num(element(F6_96387, (a2_96389 + 1.0)))); }); double uz_96394 = ({ Value t230057 = element(F6_96387, (b_96390 + 2.0)); (num(t230057) - num(element(F6_96387, (a2_96389 + 2.0)))); }); double vx_96395 = ({ Value t230058 = element(F6_96387, c2_96391); (num(t230058) - num(element(F6_96387, a2_96389))); }); double vy_96396 = ({ Value t230059 = element(F6_96387, (c2_96391 + 1.0)); (num(t230059) - num(element(F6_96387, (a2_96389 + 1.0)))); }); double vz_96397 = ({ Value t230060 = element(F6_96387, (c2_96391 + 2.0)); (num(t230060) - num(element(F6_96387, (a2_96389 + 2.0)))); }); double x_96398 = ((uy_96393 * vz_96397) - (uz_96394 * vy_96396)); double y_96399 = ((uz_96394 * vx_96395) - (ux_96392 * vz_96397)); double z_96400 = ((ux_96392 * vy_96396) - (uy_96393 * vx_96395)); double l_96401 = ({ const double t230061 = Jhypot({x_96398, y_96399, z_96400}); truthy(t230061) ? t230061 : 1.0; }); double far8_96402 = (((((ux_96392 * ux_96392) + (uz_96394 * uz_96394)) > 64.0) || (((vx_96395 * vx_96395) + (vz_96397 * vz_96397)) > 64.0)) ? 0.45 : 0.0);
{ double e_96403 = 0.0;
for (; (e_96403 < 3.0); (e_96403 = (e_96403 + 1.0))) {
{
double i_96404 = (a2_96389 + (e_96403 * 7.0));
double g_96405 = 0.0;
Value px3_96406 = ({ Value t230063 = element(F6_96387, i_96404); add(t230063, Value(((num(mx_96385) - num(element(F6_96387, i_96404))) * far8_96402))); }); Value pz_96407 = ({ Value t230064 = element(F6_96387, (i_96404 + 2.0)); add(t230064, Value(((num(mz_96386) - num(element(F6_96387, (i_96404 + 2.0)))) * far8_96402))); });
for (Walk t230065(lamps4_96382); t230065.next();) { Value q2_96408 = t230065.now();
{
double dx_96409 = (num(element(get(q2_96408, NM(124), SITE(143845)), 0.0)) - num(px3_96406)); double dy_96410 = Jmax(0.3, ({ Value t230066 = element(get(q2_96408, NM(124), SITE(143846)), 1.0); (num(t230066) - num(element(F6_96387, (i_96404 + 1.0)))); })); double dz_96411 = (num(element(get(q2_96408, NM(124), SITE(143847)), 2.0)) - num(pz_96407)); double r4_96412 = (((dx_96409 * dx_96409) + (dy_96410 * dy_96410)) + (dz_96411 * dz_96411));
(void)(g_96405 = (g_96405 + ((Jmax(0.0, ((((dx_96409 * x_96398) + (dy_96410 * y_96399)) + (dz_96411 * z_96400)) / l_96401)) * dy_96410) / (r4_96412 * r4_96412))));
}
}
(void)({ Value t230069 = get(L5_96380, NM(125), SITE(143848)); double t230070 = ((num(({ Value t230067 = n3_96381; add(t230067, Value(e_96403)); })) * 28.0) + 15.0); ({ const double t230068 = G.LITE_4304; put(t230069, Value(t230070), Value(t230068)); t230068; }); });
(void)({ const double t230074 = ({ double t230073 = G.TOP5_4303; Jmin(t230073, ({ double t230072 = G.BACK3_4301; (t230072 + (({ double t230071 = G.POWER2_4302; (t230071 * g_96405); }) * (truthy(far8_96402) ? 0.5 : 1.0))); })); }); put(F6_96387, Value((i_96404 + 4.0)), Value(t230074)); t230074; });
(void)({ const double t230075 = 0.0; put(F6_96387, Value((i_96404 + 5.0)), Value(t230075)); t230075; });
}
} }
}
} }
return undefined;
}
// tone3 131129
double f16137(double n3_96446) { 
return (0.9 + (0.2 * Jmod((n3_96446 * 0.618), 1.0)));
}
// endWindow 131379
Value w16175(const Call& c) { Globals& G = *now_; (void)c;     Value l_96737 = c[0]; Value s2_96738 = c[1]; Value o_96739 = c[2]; Value y_96740 = c[3]; Value w_96741 = c[4]; Value h4_96742 = c[5]; Value shut3_96743 = c[6]; 
(void)({ const Value t230600[] = {l_96737, s2_96738, o_96739, y_96740, w_96741, h4_96742, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_4310, undefined, t230600, uint32_t(7)); });
(void)({ const Value t230601[] = {l_96737, s2_96738, Value((num(add(o_96739, Value((num(w_96741) / 2.0)))) - 0.025)), y_96740, Value(0.05), h4_96742, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_4310, undefined, t230601, uint32_t(8)); });
for (Walk t230602(listed({Value((-0.46)), w_96741})); t230602.next();) { Value u_96744 = t230602.now();
(void)({ const Value t230603[] = {l_96737, s2_96738, add(o_96739, u_96744), y_96740, Value(0.46), h4_96742, shut3_96743}; call(G.onEnd_4310, undefined, t230603, uint32_t(7)); });
}
return undefined;
}
// sock 133191
Value w16293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97431 = c[0]; Value d_97432 = c[1]; 
(void)({ const Value t231597 = self; ({ const Value t231598[] = {X_97431, d_97432}; invoke(t231597, NM(81), SITE(144706), t231598, uint32_t(2)); }); });
(void)({ const Value t231599 = self; ({ const Value t231600[] = {X_97431, d_97432, Value(0.0), Value(6.0), Value(0.1), get(G.C2_4392, NM(559), SITE(144707))}; invoke(t231599, NM(700), SITE(144708), t231600, uint32_t(6)); }); });
{ double i_97433 = 0.0;
for (; (i_97433 < 5.0); (i_97433 = (i_97433 + 1.0))) {
{
Value a2_97434 = add(X_97431, Value((i_97433 * 0.62))); Value b_97435 = add(a2_97434, Value(0.62)); double r0_97436 = (0.42 - (i_97433 * 0.05)); double r12_97437 = (r0_97436 - 0.05); double y_97438 = (5.75 - (i_97433 * 0.1));
(void)({ const Value t231602 = self; ({ const Value t231603[] = {listed({listed({a2_97434, Value((y_97438 - r0_97436)), d_97432}), listed({b_97435, Value(((y_97438 - 0.1) - r12_97437)), d_97432}), listed({b_97435, Value(((y_97438 - 0.1) + r12_97437)), d_97432}), listed({a2_97434, Value((y_97438 + r0_97436)), d_97432})}), (truthy(double(i32(i_97433) & i32(1.0))) ? get(G.C2_4392, NM(559), SITE(144709)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t231602, NM(169), SITE(144710), t231603, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 134386
Value w16398(const Call& c) { (void)c;   const Value K2_98144 = c.fn->held_()[0]; const Value SHEET4_98152 = c.fn->held_()[1];  Value q2_98188 = c[0]; 
return ({ const Value t233576 = K2_98144; ({ const Value t233577[] = {q2_98188, Value(3.2), element(SHEET4_98152, 2.0)}; invoke(t233576, NM(1679), SITE(145629), t233577, uint32_t(3)); }); });
}
// build 134551
Value w16414(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98233 = c[0]; Value X_98234 = c[1]; Value near14_98235 = c[2]; Value s2_98236 = c[3]; 
Value wallc_98237 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_98238 = get(K2_98233, NM(126), SITE(145678)); Value ZONES_98239 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end2_98241 = add(get(K2_98233, NM(514), SITE(145679)), Value(206.0));
(void)({ const Value t233678 = K2_98233; ({ const Value t233679[] = {Value(8.0), Value(function(w16416, "", 2, {end2_98241, K2_98233, wallc_98237, ZONES_98239}, 2))}; invoke(t233678, NM(1179), SITE(145680), t233679, uint32_t(2)); }); });
(void)({ const Value t233680 = K2_98233; ({ const Value t233681[] = {add(X_98234, Value(13.0)), Value(8.0)}; invoke(t233680, NM(81), SITE(145681), t233681, uint32_t(2)); }); });
(void)({ const Value t233682 = K2_98233; ({ const Value t233683[] = {Value(8.0), Value(function(w16417, "", 3, {end2_98241, K2_98233, wallc_98237}, 2))}; invoke(t233682, NM(1179), SITE(145682), t233683, uint32_t(2)); }); });
(void)({ const Value t233684 = K2_98233; ({ const Value t233685[] = {add(X_98234, Value(13.0)), Value(0.0)}; invoke(t233684, NM(81), SITE(145683), t233685, uint32_t(2)); }); });
{ double x_98259 = (num(X_98234) - 4.0);
for (; ({ double t233687 = x_98259; (t233687 < Jmin(num(add(X_98234, Value(30.0))), num(end2_98241))); }); (void)(x_98259 = (x_98259 + 8.5))) {
{
double e_98260 = ({ double t233688 = (x_98259 + 8.5); Jmin(t233688, num(add(X_98234, Value(30.0)))); });
(void)({ const Value t233689 = K2_98233; ({ const Value t233690[] = {Value(x_98259), Value(e_98260), Value(0.0), get(get(K2_98233, NM(1903), SITE(145684)), NM(491), SITE(145685)), Value(17.0), ({ const Value t233691[] = {wallc_98237, Value(0.92)}; call(G.dim10_4391, undefined, t233691, uint32_t(2)); })}; invoke(t233689, NM(568), SITE(145686), t233690, uint32_t(6)); }); });
(void)({ const Value t233692 = K2_98233; ({ const Value t233693[] = {Value(x_98259), Value(e_98260), Value(1.0), Value(1.5), Value(16.97), f16415(Value(x_98259), ZONES_98239)}; invoke(t233692, NM(568), SITE(145687), t233693, uint32_t(6)); }); });
}
} }
(void)({ const Value t233694 = K2_98233; ({ const Value t233695[] = {Value((num(X_98234) - 4.0)), add(X_98234, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t233694, NM(568), SITE(145688), t233695, uint32_t(6)); }); });
(void)({ const Value t233696 = K2_98233; ({ const Value t233697[] = {Value((num(X_98234) - 4.0)), add(X_98234, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t233696, NM(568), SITE(145689), t233697, uint32_t(6)); }); });
if (((Jmod(num(n3_98238), 2.0) == 0.0) && less(X_98234, end2_98241, 0))) {
(void)({ const Value t233698 = K2_98233; ({ const Value t233699[] = {TX(13868), add(X_98234, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f16415(X_98234, ZONES_98239), made(SHAPE(2269), {Value(0.2)})}; invoke(t233698, NM(1901), SITE(145690), t233699, uint32_t(7)); }); });
}
if (truthy(({ const double t233700 = Jmod(num(n3_98238), 2.0); !truthy(t233700) ? Value(t233700) : Value(less(X_98234, end2_98241, 0)); }))) {
{
(void)({ const Value t233701 = K2_98233; ({ const Value t233702[] = {add(X_98234, Value(6.0)), Value(16.0)}; invoke(t233701, NM(81), SITE(145691), t233702, uint32_t(2)); }); });
(void)({ const Value t233703 = K2_98233; ({ const Value t233704[] = {add(X_98234, Value(5.0)), add(X_98234, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t233703, NM(488), SITE(145692), t233704, uint32_t(7)); }); });
(void)({ const Value t233705 = K2_98233; ({ const Value t233706[] = {add(X_98234, Value(5.1)), add(X_98234, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t233705, NM(488), SITE(145693), t233706, uint32_t(7)); }); });
(void)({ const Value t233707 = K2_98233; ({ const Value t233708[] = {add(X_98234, Value(5.1)), add(X_98234, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t233707, NM(568), SITE(145694), t233708, uint32_t(7)); }); });
(void)({ const Value t233709 = K2_98233; ({ const Value t233710[] = {TX(13869), add(X_98234, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_4392, NM(559), SITE(145695)), made(SHAPE(230), {Value(2.0)})}; invoke(t233709, NM(1901), SITE(145696), t233710, uint32_t(7)); }); });
(void)({ const Value t233711 = get(K2_98233, NM(197), SITE(145697)); ({ const Value t233712[] = {made(SHAPE(717), {add(X_98234, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t233711, NM(2), SITE(145698), t233712, uint32_t(1)); }); });
}
}
double who3_98242 = (less(near14_98235, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t233713(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t233713.next();) { const Value t233714 = listOf(t233713.now()); Value d_98261 = element(t233714, 0.0); Value k_98262 = element(t233714, 1.0);
{ double x_98263 = (num(X_98234) - 3.0);
for (; ({ double t233716 = x_98263; less(Value(t233716), add(X_98234, Value(29.0)), 0); }); (void)(x_98263 = (x_98263 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_98263 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t233717 = x_98263; (t233717 > (num(end2_98241) - 4.0)); }))) {
continue;
}
Value h4_98264 = ({ const Value t233718 = K2_98233; invoke(t233718, NM(61), SITE(145699), nullptr, uint32_t(0)); }); Value h22_98265 = ({ const Value t233719 = K2_98233; invoke(t233719, NM(61), SITE(145700), nullptr, uint32_t(0)); });
if (((less(d_98261, Value(2.0), 0) && (x_98263 > (-46.0))) && (x_98263 < 74.0))) {
continue;
}
if (less(h4_98264, Value((who3_98242 * (truthy(k_98262) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t233720 = K2_98233; ({ const Value t233721[] = {Value(x_98263), d_98261, ({ const Value t233722[] = {({ Value t233723 = G.CARS3_4395; element(t233723, double(i32((num(h22_98265) * num(lengthOf(G.CARS3_4395, SITE(145701))))) | i32(0.0))); }), Value(0.9)}; call(G.dim10_4391, undefined, t233722, uint32_t(2)); }), Value(Jmod((num(h22_98265) * 7.0), 1.0))}; invoke(t233720, NM(166), SITE(145702), t233721, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t233724 = K2_98233; ({ const Value t233725[] = {add(X_98234, Value(13.0)), Value(1.0)}; invoke(t233724, NM(81), SITE(145703), t233725, uint32_t(2)); }); });
if ((less(X_98234, Value((-45.0)), 1) && less(X_98234, Value(90.0), 0))) {
{
for (Walk t233726(((((num(X_98234) - 3.0) < 24.5) && less(add(X_98234, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_98234) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_98234) - 3.0), 24.5)), add(X_98234, Value(29.0))})}) : listed({listed({Value((num(X_98234) - 3.0)), Value(Jmin(num(add(X_98234, Value(29.0))), 90.0))})}))); t233726.next();) { const Value t233727 = listOf(t233726.now()); Value a2_98266 = element(t233727, 0.0); Value b_98267 = element(t233727, 1.0);
if (less(b_98267, add(a2_98266, Value(1.0)), 1)) {
{
(void)({ const double t233728 = (0.46 * num(near14_98235)); set(K2_98233, NM(280), Value(t233728), SITE(145704)); t233728; });
(void)({ const Value t233729 = K2_98233; ({ const Value t233730[] = {a2_98266, b_98267, Value(1.5), Value(0.8)}; invoke(t233729, NM(1838), SITE(145705), t233730, uint32_t(4)); }); });
(void)({ const double t233731 = (0.2 * num(near14_98235)); set(K2_98233, NM(280), Value(t233731), SITE(145706)); t233731; });
(void)({ const Value t233732 = K2_98233; ({ const Value t233733[] = {a2_98266, b_98267, Value(2.3), Value(1.1), Value(0.3)}; invoke(t233732, NM(1838), SITE(145707), t233733, uint32_t(5)); }); });
}
}
}
(void)({ const double t233734 = 1.0; set(K2_98233, NM(280), Value(t233734), SITE(145708)); t233734; });
}
}
if ((less(s2_98236, Value(0.0), 0) && equal(n3_98238, Value(0.0)))) {
{
(void)({ const Value t233735 = K2_98233; ({ const Value t233736[] = {add(X_98234, Value(2.0)), Value(1.2)}; invoke(t233735, NM(81), SITE(145709), t233736, uint32_t(2)); }); });
(void)({ const Value t233737 = K2_98233; ({ const Value t233738[] = {add(X_98234, Value(1.6)), add(X_98234, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t233737, NM(488), SITE(145710), t233738, uint32_t(7)); }); });
(void)({ const Value t233739 = K2_98233; ({ const Value t233740[] = {add(X_98234, Value(1.7)), add(X_98234, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t233739, NM(568), SITE(145711), t233740, uint32_t(6)); }); });
(void)({ const Value t233741 = K2_98233; ({ const Value t233742[] = {add(X_98234, Value(1.7)), add(X_98234, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t233741, NM(568), SITE(145712), t233742, uint32_t(6)); }); });
(void)({ const Value t233743 = K2_98233; ({ const Value t233744[] = {add(X_98234, Value(2.3)), add(X_98234, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t233743, NM(568), SITE(145713), t233744, uint32_t(7)); }); });
(void)({ const Value t233745 = K2_98233; ({ const Value t233746[] = {add(X_98234, Value(1.75)), add(X_98234, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t233745, NM(488), SITE(145714), t233746, uint32_t(7)); }); });
(void)({ const Value t233747 = K2_98233; ({ const Value t233748[] = {add(X_98234, Value(1.77)), add(X_98234, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_4392, NM(1848), SITE(145715))}; invoke(t233747, NM(568), SITE(145716), t233748, uint32_t(6)); }); });
(void)({ const Value t233749 = K2_98233; ({ const Value t233750[] = {add(X_98234, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t233749, NM(166), SITE(145717), t233750, uint32_t(4)); }); });
(void)({ const Value t233751 = K2_98233; ({ const Value t233752[] = {add(X_98234, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t233751, NM(166), SITE(145718), t233752, uint32_t(4)); }); });
}
}
if ((less(s2_98236, Value(0.0), 0) && equal(n3_98238, Value(1.0)))) {
{
(void)({ const Value t233753 = K2_98233; ({ const Value t233754[] = {add(X_98234, Value(9.0)), Value(3.0)}; invoke(t233753, NM(81), SITE(145719), t233754, uint32_t(2)); }); });
(void)({ const Value t233755 = K2_98233; ({ const Value t233756[] = {add(X_98234, Value(7.0)), add(X_98234, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t233755, NM(488), SITE(145720), t233756, uint32_t(7)); }); });
(void)({ const Value t233757 = K2_98233; ({ const Value t233758[] = {add(X_98234, Value(7.0)), add(X_98234, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t233757, NM(568), SITE(145721), t233758, uint32_t(6)); }); });
(void)({ const Value t233759 = K2_98233; ({ const Value t233760[] = {add(X_98234, Value(7.1)), add(X_98234, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t233759, NM(568), SITE(145722), t233760, uint32_t(7)); }); });
for (Walk t233761(listed({Value(7.0), Value(8.8), Value(10.54)})); t233761.next();) { Value q2_98268 = t233761.now();
(void)({ const Value t233762 = K2_98233; ({ const Value t233763[] = {add(X_98234, q2_98268), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t233762, NM(700), SITE(145723), t233763, uint32_t(6)); }); });
}
(void)({ const Value t233764 = K2_98233; ({ const Value t233765[] = {add(X_98234, Value(6.8)), add(X_98234, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t233764, NM(488), SITE(145724), t233765, uint32_t(7)); }); });
(void)({ const Value t233766 = K2_98233; ({ const Value t233767[] = {add(X_98234, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t233766, NM(1785), SITE(145725), t233767, uint32_t(4)); }); });
(void)({ const Value t233768 = K2_98233; ({ const Value t233769[] = {TX(4159), add(X_98234, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_4392, NM(65), SITE(145726))}; invoke(t233768, NM(1901), SITE(145727), t233769, uint32_t(6)); }); });
(void)({ const Value t233770 = get(K2_98233, NM(197), SITE(145728)); ({ const Value t233771[] = {made(SHAPE(717), {add(X_98234, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t233770, NM(2), SITE(145729), t233771, uint32_t(1)); }); });
}
}
if ((less(s2_98236, Value(0.0), 1) && equal(n3_98238, Value(1.0)))) {
{
(void)({ const Value t233772 = K2_98233; ({ const Value t233773[] = {add(X_98234, Value(9.0)), Value(14.0)}; invoke(t233772, NM(81), SITE(145730), t233773, uint32_t(2)); }); });
(void)({ const Value t233774 = K2_98233; ({ const Value t233775[] = {add(X_98234, Value(5.0)), add(X_98234, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K2_98233, NM(1903), SITE(145731)), NM(491), SITE(145732)), ({ const Value t233776[] = {wallc_98237, Value(1.04)}; call(G.dim10_4391, undefined, t233776, uint32_t(2)); })}; invoke(t233774, NM(488), SITE(145733), t233775, uint32_t(7)); }); });
(void)({ const Value t233777 = K2_98233; ({ const Value t233778[] = {add(X_98234, Value(7.6)), add(X_98234, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t233777, NM(568), SITE(145734), t233778, uint32_t(6)); }); });
(void)({ const Value t233779 = K2_98233; ({ const Value t233780[] = {add(X_98234, Value(8.0)), add(X_98234, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t233779, NM(568), SITE(145735), t233780, uint32_t(7)); }); });
(void)({ const Value t233781 = K2_98233; ({ const Value t233782[] = {add(X_98234, Value(7.7)), add(X_98234, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4392, NM(1848), SITE(145736))}; invoke(t233781, NM(568), SITE(145737), t233782, uint32_t(6)); }); });
(void)({ const Value t233783 = K2_98233; ({ const Value t233784[] = {add(X_98234, Value(9.9)), add(X_98234, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4392, NM(1848), SITE(145738))}; invoke(t233783, NM(568), SITE(145739), t233784, uint32_t(6)); }); });
(void)({ const Value t233785 = K2_98233; ({ const Value t233786[] = {add(X_98234, Value(8.7)), add(X_98234, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t233785, NM(568), SITE(145740), t233786, uint32_t(7)); }); });
(void)({ const Value t233787 = K2_98233; ({ const Value t233788[] = {TX(13868), add(X_98234, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(230), {Value(2.0)})}; invoke(t233787, NM(1901), SITE(145741), t233788, uint32_t(7)); }); });
(void)({ const Value t233789 = get(K2_98233, NM(197), SITE(145742)); ({ const Value t233790[] = {made(SHAPE(717), {add(X_98234, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t233789, NM(2), SITE(145743), t233790, uint32_t(1)); }); });
}
}
if ((less(s2_98236, Value(0.0), 0) && equal(n3_98238, Value(2.0)))) {
(void)({ const Value t233791 = K2_98233; ({ const Value t233792[] = {add(X_98234, Value(3.4)), Value(8.8)}; invoke(t233791, NM(3429), SITE(145744), t233792, uint32_t(2)); }); });
}
if (((less(s2_98236, Value(0.0), 1) && (Jmod(num(n3_98238), 3.0) == 2.0)) && less(X_98234, Value((num(end2_98241) - 40.0)), 0))) {
{
(void)({ const Value t233793 = K2_98233; ({ const Value t233794[] = {add(X_98234, Value(12.0)), Value(13.0)}; invoke(t233793, NM(81), SITE(145745), t233794, uint32_t(2)); }); });
(void)({ const Value t233795 = K2_98233; ({ const Value t233796[] = {add(X_98234, Value(2.0)), add(X_98234, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t233797[] = {wallc_98237, Value(0.8)}; call(G.dim10_4391, undefined, t233797, uint32_t(2)); })}; invoke(t233795, NM(675), SITE(145746), t233796, uint32_t(7)); }); });
(void)({ const Value t233798 = K2_98233; ({ const Value t233799[] = {listed({listed({add(X_98234, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_98234, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_98234, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_98234, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t233800[] = {wallc_98237, Value(0.84)}; call(G.dim10_4391, undefined, t233800, uint32_t(2)); })}; invoke(t233798, NM(169), SITE(145747), t233799, uint32_t(2)); }); });
{ double i_98269 = 0.0;
for (; (i_98269 < 6.0); (i_98269 = (i_98269 + 1.0))) {
(void)({ const Value t233802 = K2_98233; ({ const Value t233803[] = {listed({listed({({ Value t233804 = add(X_98234, Value(3.0)); add(t233804, Value((i_98269 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t233805 = add(X_98234, Value(4.7)); add(t233805, Value((i_98269 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t233806 = add(X_98234, Value(4.7)); add(t233806, Value((i_98269 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t233807 = add(X_98234, Value(3.0)); add(t233807, Value((i_98269 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_98269) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t233802, NM(169), SITE(145748), t233803, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// at19 136062
Value f16493(Value d_98591, double f3_98592, Value bay4_98583, Value cut3_98582, Value side8_98565, Value sc_98540, Value s2_98567, Value out10_98541, Box* p_98581) { Globals& G = *now_; 
if ((less(bay4_98583, Value(0.0), 1) && less(d_98591, add(bay4_98583, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_98582, null) && less(d_98591, Value(0.9), 1)) && less(d_98591, add(({ const Value t234553[] = {cut3_98582}; call(G.wing3_4356, undefined, t234553, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side8_98565, Value(0.0), 0) && less(d_98591, Value(1.4), 1)) && less(d_98591, Value(4.5), 0)) && less(({ const Value t234554 = sc_98540; ({ const Value t234555[] = {s2_98567}; invoke(t234554, NM(568), SITE(146265), t234555, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t234556 = p_98581->v; if (!truthy(t234556)) { t234556 = ({ const Value t234557 = sc_98540; ({ const Value t234558[] = {s2_98567, out10_98541}; invoke(t234557, NM(178), SITE(146266), t234558, uint32_t(2)); }); }); p_98581->v = t234556; } t234556; });
if ((less(side8_98565, Value(0.0), 1) && less(get(p_98581->v, NM(774), SITE(146267)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_98593 = add(s2_98567, Value(f3_98592)); Value h4_98594 = f16491(p_98581->v, side8_98565, d_98591, sc_98540);
if ((less(side8_98565, Value(0.0), 0) && !equal(({ const Value t234559 = sc_98540; ({ const Value t234560[] = {X_98593, add(add(Value(30.0), get(p_98581->v, NM(768), SITE(146268))), d_98591), h4_98594}; invoke(t234559, NM(777), SITE(146269), t234560, uint32_t(3)); }); }), null))) {
return null;
}
Value o_98595 = ({ const Value t234561[] = {p_98581->v, Value((num(side8_98565) * num(add((less(side8_98565, Value(0.0), 0) ? get(p_98581->v, NM(768), SITE(146270)) : get(p_98581->v, NM(774), SITE(146271))), d_98591))))}; call(G.lay3_4171, undefined, t234561, uint32_t(2)); });
return listed({({ Value t234563 = ({ Value t234562 = get(p_98581->v, NM(7), SITE(146272)); add(t234562, element(o_98595, 0.0)); }); add(t234563, Value((num(get(p_98581->v, NM(126), SITE(146273))) * f3_98592))); }), Value(((num(h4_98594) - num(get(out10_98541, NM(8), SITE(146274)))) - 0.03)), Value(({ Value t234565 = ({ Value t234564 = get(p_98581->v, NM(522), SITE(146275)); add(t234564, element(o_98595, 1.0)); }); (num(t234565) - (num(get(p_98581->v, NM(186), SITE(146276))) * f3_98592)); })), d_98591});
}
// function 136420
Value w16568(const Call& c) { (void)c;     Value f3_98920 = c[0]; 
return add(get(f3_98920, NM(770), SITE(146622)), Value(1.36));
}
// function 137085
Value w16734(const Call& c) { (void)c;     Value d_99807 = c[0]; 
return Value(!equal(get(d_99807, NM(501), SITE(147355)), Value(false)));
}
// Y 137192
Value f16744(double y_99868, double h4_99848, double q2_99845, Value d_99842) { 
return add(Value(((h4_99848 - y_99868) / q2_99845)), get(d_99842, NM(319), SITE(147508)));
}
// put 137889
Value w16802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100158 = c[0]; Value uv_100159 = c[1]; Value c2_100160 = c[2]; Value k_100161 = c[3]; Value n3_100162 = c[4]; Value w_100163 = c[5]; 
if (({ double t236766 = (num(add(get(self, NM(126), SITE(147856)), Value(1.0))) * 32.0); less(Value(t236766), get(get(self, NM(129), SITE(147857)), NM(3435), SITE(147858)), 1); })) {
{
Value b_100166 = ({ const Value t236767[] = {Value((num(get(get(self, NM(129), SITE(147859)), NM(3435), SITE(147860))) * 2.0))}; construct(global(NM(1906), SITE(147861)), t236767, uint32_t(1)); });
(void)({ const Value t236769 = ({ const Value t236768[] = {b_100166}; construct(global(NM(77), SITE(147862)), t236768, uint32_t(1)); }); ({ const Value t236770[] = {get(self, NM(125), SITE(147863))}; invoke(t236769, NM(76), SITE(147864), t236770, uint32_t(1)); }); });
(void)({ const Value t236771 = b_100166; set(self, NM(129), t236771, SITE(147865)); t236771; });
(void)({ const Value t236773 = ({ const Value t236772[] = {b_100166}; construct(global(NM(205), SITE(147866)), t236772, uint32_t(1)); }); set(self, NM(116), t236773, SITE(147867)); t236773; });
(void)({ const Value t236775 = ({ const Value t236774[] = {b_100166}; construct(global(NM(77), SITE(147868)), t236774, uint32_t(1)); }); set(self, NM(125), t236775, SITE(147869)); t236775; });
}
}
double i_100164 = (num(get(self, NM(126), SITE(147870))) * 8.0); double j_100165 = ((num(get(self, NM(126), SITE(147871))) * 32.0) + 20.0);
(void)({ const Value t236776 = get(self, NM(116), SITE(147872)); ({ const Value t236777[] = {p_100158, Value(i_100164)}; invoke(t236776, NM(76), SITE(147873), t236777, uint32_t(2)); }); });
(void)({ Value t236779 = get(self, NM(116), SITE(147874)); ({ const Value t236778 = element(uv_100159, 0.0); put(t236779, Value((i_100164 + 3.0)), t236778); t236778; }); });
(void)({ Value t236781 = get(self, NM(116), SITE(147875)); ({ const Value t236780 = element(uv_100159, 1.0); put(t236781, Value((i_100164 + 4.0)), t236780); t236780; }); });
{ double e_100167 = 0.0;
for (; (e_100167 < 3.0); (e_100167 = (e_100167 + 1.0))) {
{
(void)({ Value t236785 = get(self, NM(125), SITE(147876)); double t236786 = (j_100165 + e_100167); ({ const Value t236784 = ({ const Value t236783[] = {element(c2_100160, e_100167), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236783, uint32_t(3)); }); put(t236785, Value(t236786), t236784); t236784; }); });
(void)({ Value t236788 = get(self, NM(125), SITE(147877)); double t236789 = ((j_100165 + 4.0) + e_100167); ({ const double t236787 = Jround(((num(element(n3_100162, e_100167)) * 127.0) + 127.5)); put(t236788, Value(t236789), Value(t236787)); t236787; }); });
}
} }
(void)({ const Value t236790 = k_100161; put(get(self, NM(125), SITE(147878)), Value((j_100165 + 3.0)), t236790); t236790; });
(void)({ const double t236791 = 255.0; put(get(self, NM(125), SITE(147879)), Value((j_100165 + 7.0)), Value(t236791)); t236791; });
{ double e_100168 = 0.0;
for (; (e_100168 < 4.0); (e_100168 = (e_100168 + 1.0))) {
(void)({ Value t236795 = get(self, NM(125), SITE(147880)); double t236796 = ((j_100165 + 8.0) + e_100168); ({ const Value t236794 = (truthy(w_100163) ? ({ const Value t236793[] = {element(w_100163, e_100168), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236793, uint32_t(3)); }) : Value(0.0)); put(t236795, Value(t236796), t236794); t236794; }); });
} }
({ const Value t236797 = self; const Value t236799 = get(t236797, NM(126), SITE(147881)); const double t236800 = (num(t236799) + 1.0); set(t236797, NM(126), Value(t236800), SITE(147882)); t236800; });
return undefined;
}
// japan 140856
Value w16910(const Call& c) { (void)c;     Value R6_100498 = c[0]; 
return (truthy(get(R6_100498, NM(1765), SITE(148413))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// function 141487
Value w16984(const Call& c) { Globals& G = *now_; (void)c;   const double a2_100805 = num(c.fn->held_()[0]);  Value b_100806 = c[0]; 
return Value((((!truthy(get(b_100806, NM(137), SITE(148960))) && less(get(b_100806, NM(693), SITE(148961)), Value(7.0), 1)) && ({ Value t238262 = get(b_100806, NM(103), SITE(148962)); less(t238262, Value(((a2_100805 + G.PIECE_4692) + 130.0)), 0); })) && less(get(b_100806, NM(101), SITE(148963)), Value((a2_100805 - 130.0)), 1)));
}
// f3 142504
Value w17166(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C7_101687 = c.fn->held_()[0]; const Value o_101720 = c.fn->held_()[1];  Value X_101754 = c[0]; 
Value p_101755 = ({ const Value t240250[] = {X_101754}; call(C7_101687, undefined, t240250, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t240251 = self; ({ const Value t240252[] = {p_101755, ({ const Value t240253[] = {p_101755}; call(o_101720, undefined, t240253, uint32_t(1)); })}; invoke(t240251, NM(1934), SITE(150665), t240252, uint32_t(2)); }); })) - 0.15)));
}
// function 145500
Value w17417(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_103195 = c.fn->held_()[0];  Value z_103203 = c[0]; 
return ({ const Value t243350[] = {Value(47.0), Value((num(({ const Value t243351[] = {z_103203}; call(top3_103195, undefined, t243351, uint32_t(1)); })) - 6.0)), add(({ const Value t243352[] = {z_103203}; call(top3_103195, undefined, t243352, uint32_t(1)); }), Value(4.2)), z_103203, Value(0.12)}; call(G.rounded_4778, undefined, t243350, uint32_t(5)); });
}
// mips 145713
Value w17446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103333 = c[0]; 
(void)({ const Value t243517 = self; ({ const Value t243518[] = {TX(13936), get(t_103333, NM(80), SITE(153862))}; invoke(t243517, NM(1182), SITE(153863), t243518, uint32_t(2)); }); });
return undefined;
}
// empty 145722
Value w17449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t243523(get(self, NM(3569), SITE(153870))); t243523.next();) { Value q2_103336 = t243523.now();
(void)({ const Value t243524 = self; ({ Arr* t243525 = array(1); spread(t243525, q2_103336); const Value t243525r = invoke(t243524, NM(1182), SITE(153871), t243525->a, uint32_t(t243525->n)); keep(t243525); t243525r; }); });
}
(void)({ const double t243526 = 0.0; set(get(self, NM(3569), SITE(153872)), NM(82), Value(t243526), SITE(153873)); t243526; });
return undefined;
}
// function 146516
Value w17537(const Call& c) { (void)c;   const Value y_103647 = c.fn->held_()[0]; const Value PY_103651 = c.fn->held_()[1]; const double r4_103648 = num(c.fn->held_()[2]);  Value h4_103654 = c[0]; Value z__103655 = c[1]; 
return add(y_103647, Value(((num(({ const Value t244557[] = {h4_103654, z__103655}; call(PY_103651, undefined, t244557, uint32_t(2)); })) - num(y_103647)) * r4_103648)));
}
// put 147743
Value w17627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104295 = c[0]; Value s2_104296 = c[1]; Value o_104297 = c[2]; Value d_104298 = c[3]; 
Value i_104299 = get(self, NM(126), SITE(156185)); double j_104300 = (num(i_104299) * G.RP_4874); Value P15_104301 = get(self, NM(892), SITE(156186));
(void)({ const double t246057 = ({ Value t246056 = add(i_104299, Value(1.0)); Jmod(num(t246056), G.NR2_4873); }); set(self, NM(126), Value(t246057), SITE(156187)); t246057; });
{ double e_104302 = 0.0;
for (; (e_104302 < 2.0); (e_104302 = (e_104302 + 1.0))) {
if (equal(({ Value t246059 = get(self, NM(220), SITE(156188)); element(t246059, e_104302); }), i_104299)) {
(void)({ Value t246061 = get(self, NM(220), SITE(156189)); ({ const double t246060 = (-1.0); put(t246061, Value(e_104302), Value(t246060)); t246060; }); });
}
} }
(void)({ const Value t246063 = ({ const Value t246062 = s2_104296; put(P15_104301, Value((j_104300 + 3.0)), t246062); t246062; }); put(P15_104301, Value(j_104300), t246063); t246063; });
(void)({ const Value t246065 = ({ const Value t246064 = o_104297; put(P15_104301, Value((j_104300 + 4.0)), t246064); t246064; }); put(P15_104301, Value((j_104300 + 1.0)), t246065); t246065; });
(void)({ const Value t246067 = ({ const Value t246066 = d_104298; put(P15_104301, Value((j_104300 + 5.0)), t246066); t246066; }); put(P15_104301, Value((j_104300 + 2.0)), t246067); t246067; });
(void)({ const Value t246068 = a2_104295; put(P15_104301, Value((j_104300 + 6.0)), t246068); t246068; });
(void)({ const Value t246069 = get(self, NM(507), SITE(156190)); put(P15_104301, Value((j_104300 + 7.0)), t246069); t246069; });
(void)({ Value t246075 = get(self, NM(806), SITE(156193)); ({ const double t246074 = ({ const Value t246070 = self; const Value t246072 = get(t246070, NM(1463), SITE(156191)); const double t246073 = (num(t246072) + 1.0); set(t246070, NM(1463), Value(t246073), SITE(156192)); t246073; }); put(t246075, i_104299, Value(t246074)); t246074; }); });
({ const Value t246076 = self; const Value t246078 = get(t246076, NM(1973), SITE(156194)); const double t246079 = (num(t246078) + 1.0); set(t246076, NM(1973), Value(t246079), SITE(156195)); t246079; });
return i_104299;
}
// keyOf 148105
Value w17641(const Call& c) { Globals& G = *now_; (void)c;     Value o_104364 = c[0]; Value land3_104365 = c[1]; 
return (truthy(get(o_104364, NM(1518), SITE(156270))) ? ({ const Value t246198 = o_104364; Value t246197 = get(t246198, NM(3624), SITE(156262)); if (!truthy(t246197)) { t246197 = ({ const Value t246199 = Value(function(w17642, "", 1, {o_104364}, 2)); ({ const Value t246200[] = {({ const Value t246202 = o_104364; Value t246201 = get(t246202, NM(1232), SITE(156264)); if (!truthy(t246201)) { t246201 = ({ const Value t246203[] = {get(o_104364, NM(152), SITE(156266)), ({ const Value t246204 = get(o_104364, NM(80), SITE(156267)); truthy(t246204) ? t246204 : Value(0.0); })}; call(G.other_387, undefined, t246203, uint32_t(2)); }); set(t246202, NM(1232), t246201, SITE(156265)); } t246201; })}; call(t246199, undefined, t246200, uint32_t(1)); }); }); set(t246198, NM(3624), t246197, SITE(156263)); } t246197; }) : ({ const Value t246206 = o_104364; Value t246205 = get(t246206, NM(3624), SITE(156268)); if (!truthy(t246205)) { t246205 = ({ const Value t246207[] = {o_104364, land3_104365}; call(G.specOf_4786, undefined, t246207, uint32_t(2)); }); set(t246206, NM(3624), t246205, SITE(156269)); } t246205; }));
}
// sides2 148674
Value w17697(const Call& c) { Globals& G = *now_; (void)c;     Value x_104737 = c[0]; Value R6_104738 = c[1]; Value X_104739 = c[2]; Value Y_104740 = c[3]; Value F6_104741 = c[4]; 
Value n3_104742 = get(R6_104738, NM(1633), SITE(157199)); double near14_104745 = 2.4;
if (truthy(get(R6_104738, NM(1986), SITE(157200)))) {
{
(void)({ const Value t247196 = ({ const Value t247195[] = {get(R6_104738, NM(1741), SITE(157201)), Value(0.9)}; call(G.css6_4957, undefined, t247195, uint32_t(2)); }); set(x_104737, NM(27), t247196, SITE(157202)); t247196; });
for (Walk t247197(listed({Value((-1.0)), Value(1.0)})); t247197.next();) { Value side8_104749 = t247197.now();
{
(void)({ const Value t247198 = x_104737; invoke(t247198, NM(119), SITE(157203), nullptr, uint32_t(0)); });
{ double i_104750 = 0.0;
for (; ({ double t247200 = i_104750; less(Value(t247200), lengthOf(G.AT3_4937, SITE(157204)), 0); }); (i_104750 = (i_104750 + 1.0))) {
(void)({ const Value t247201 = x_104737; const Value t247202 = element(t247201, (truthy(i_104750) ? TX(257) : TX(258))); ({ const Value t247203[] = {({ const Value t247204[] = {f17699(side8_104749, R6_104738), ({ Value t247205 = G.AT3_4937; element(t247205, i_104750); })}; call(X_104739, undefined, t247204, uint32_t(2)); }), ({ const Value t247206[] = {({ Value t247207 = G.AT3_4937; element(t247207, i_104750); })}; call(Y_104740, undefined, t247206, uint32_t(1)); })}; call(t247202, t247201, t247203, uint32_t(2)); }); });
} }
{ Value i_104751 = lengthOf(G.AT3_4937, SITE(157205));
for (; truthy(({ const double t247209 = num(i_104751); i_104751 = Value((t247209 - 1.0)); t247209; })); ) {
(void)({ const Value t247210 = x_104737; ({ const Value t247211[] = {({ const Value t247212[] = {({ Value t247213 = f17699(side8_104749, R6_104738); add(t247213, Value((num(side8_104749) * 6.4))); }), ({ Value t247214 = G.AT3_4937; element(t247214, i_104751); })}; call(X_104739, undefined, t247212, uint32_t(2)); }), ({ const Value t247215[] = {({ Value t247216 = G.AT3_4937; element(t247216, i_104751); })}; call(Y_104740, undefined, t247215, uint32_t(1)); })}; invoke(t247210, NM(276), SITE(157206), t247211, uint32_t(2)); }); });
} }
(void)({ const Value t247217 = x_104737; invoke(t247217, NM(277), SITE(157207), nullptr, uint32_t(0)); });
(void)({ const Value t247218 = x_104737; invoke(t247218, NM(204), SITE(157208), nullptr, uint32_t(0)); });
}
}

{ double c2_104766 = 0.0;
for (; (c2_104766 < 4.0); (c2_104766 = (c2_104766 + 1.0))) {
{
(void)({ const Value t247222 = ({ const Value t247220[] = {({ Value t247221 = get(R6_104738, NM(1986), SITE(157209)); element(t247221, c2_104766); })}; call(G.css6_4957, undefined, t247220, uint32_t(1)); }); set(x_104737, NM(27), t247222, SITE(157210)); t247222; });
(void)({ const Value t247223 = x_104737; invoke(t247223, NM(119), SITE(157211), nullptr, uint32_t(0)); });
for (Walk t247224(get(n3_104742, NM(454), SITE(157212))); t247224.next();) { Value h4_104767 = t247224.now();
if (({ Value t247225 = element(h4_104767, 4.0); equal(t247225, Value(c2_104766)); })) {
(void)f17700(h4_104767, 0.0, element(h4_104767, 3.0), MISSING, MISSING, near14_104745, X_104739, Y_104740, x_104737, F6_104741, R6_104738);
}
}
(void)({ const Value t247226 = x_104737; invoke(t247226, NM(204), SITE(157213), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t247228 = ({ const Value t247227[] = {get(R6_104738, NM(228), SITE(157214)), Value(0.55)}; call(G.css6_4957, undefined, t247227, uint32_t(2)); }); set(x_104737, NM(27), t247228, SITE(157215)); t247228; });
(void)({ const Value t247229 = x_104737; invoke(t247229, NM(119), SITE(157216), nullptr, uint32_t(0)); });
for (Walk t247230(get(n3_104742, NM(454), SITE(157217))); t247230.next();) { Value h4_104768 = t247230.now();
if ((f17698(element(h4_104768, 1.0), R6_104738) < 45.0)) {
{
(void)f17700(h4_104768, 0.3, Value(2.7), 0.06, 0.94, near14_104745, X_104739, Y_104740, x_104737, F6_104741, R6_104738);
if ((f17698(element(h4_104768, 1.0), R6_104738) < 28.0)) {
{ double y_104769 = 4.4;
for (; (({ double t247232 = y_104769; (t247232 < (num(element(h4_104768, 3.0)) - 1.6)); }) && (y_104769 < 17.0)); (void)(y_104769 = (y_104769 + 3.1))) {
(void)({ double t247233 = y_104769; f17700(h4_104768, t247233, Value((y_104769 + 1.5)), 0.1, 0.9, near14_104745, X_104739, Y_104740, x_104737, F6_104741, R6_104738); });
} }
}
}
}
}
(void)({ const Value t247234 = x_104737; invoke(t247234, NM(204), SITE(157218), nullptr, uint32_t(0)); });
if (less(get(R6_104738, NM(65), SITE(157219)), Value(0.12), 1)) {
{
(void)({ const Value t247236 = ({ const Value t247235[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R6_104738, NM(65), SITE(157220)))))}; call(G.css6_4957, undefined, t247235, uint32_t(2)); }); set(x_104737, NM(27), t247236, SITE(157221)); t247236; });
(void)({ const Value t247237 = x_104737; invoke(t247237, NM(119), SITE(157222), nullptr, uint32_t(0)); });
for (Walk t247238(get(n3_104742, NM(454), SITE(157223))); t247238.next();) { Value h4_104770 = t247238.now();
if ((f17698(element(h4_104770, 1.0), R6_104738) < 60.0)) {
{
double k_104771 = Jmod((num(element(h4_104770, 3.0)) * 7.3), 1.0);
(void)f17700(h4_104770, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_104771)), near14_104745, X_104739, Y_104740, x_104737, F6_104741, R6_104738);
if (less(element(h4_104770, 3.0), Value(5.0), 1)) {
(void)f17700(h4_104770, 4.5, Value(5.8), (0.15 + (0.4 * k_104771)), (0.3 + (0.4 * k_104771)), near14_104745, X_104739, Y_104740, x_104737, F6_104741, R6_104738);
}
if (less(element(h4_104770, 3.0), Value(9.0), 1)) {
(void)f17700(h4_104770, 7.6, Value(8.9), (0.6 - (0.4 * k_104771)), (0.74 - (0.4 * k_104771)), near14_104745, X_104739, Y_104740, x_104737, F6_104741, R6_104738);
}
}
}
}
(void)({ const Value t247239 = x_104737; invoke(t247239, NM(204), SITE(157224), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R6_104738, NM(97), SITE(157225)))) {
{
(void)({ const Value t247241 = ({ const Value t247240[] = {get(R6_104738, NM(97), SITE(157226))}; call(G.css6_4957, undefined, t247240, uint32_t(1)); }); set(x_104737, NM(27), t247241, SITE(157227)); t247241; });
(void)({ const Value t247242 = x_104737; invoke(t247242, NM(119), SITE(157228), nullptr, uint32_t(0)); });
for (Walk t247243(get(n3_104742, NM(475), SITE(157229))); t247243.next();) { const Value t247244 = listOf(t247243.now()); Value v_104772 = element(t247244, 0.0); Value side8_104773 = element(t247244, 1.0); Value o_104774 = element(t247244, 2.0); Value H7_104775 = element(t247244, 3.0);
{
double d_104776 = f17698(v_104772, R6_104738);
if ((d_104776 < near14_104745)) {
continue;
}
double k_104777 = (num(F6_104741) / d_104776); Value cx_104778 = ({ const Value t247245[] = {({ Value t247246 = f17699(side8_104773, R6_104738); add(t247246, Value((num(side8_104773) * num(o_104774)))); }), Value(d_104776)}; call(X_104739, undefined, t247245, uint32_t(2)); }); Value y_104779 = ({ const Value t247247[] = {Value(d_104776)}; call(Y_104740, undefined, t247247, uint32_t(1)); }); double W9_104780 = ((num(H7_104775) * (truthy(get(n3_104742, NM(3639), SITE(157230))) ? 0.24 : 0.36)) * k_104777);
if (truthy(get(n3_104742, NM(3639), SITE(157231)))) {
{
(void)({ const Value t247248 = x_104737; ({ const Value t247249[] = {Value((num(cx_104778) - W9_104780)), add(y_104779, Value(((num(H7_104775) * 0.1) * k_104777)))}; invoke(t247248, NM(326), SITE(157232), t247249, uint32_t(2)); }); });
(void)({ const Value t247250 = x_104737; ({ const Value t247251[] = {cx_104778, add(y_104779, Value((num(H7_104775) * k_104777)))}; invoke(t247250, NM(276), SITE(157233), t247251, uint32_t(2)); }); });
(void)({ const Value t247252 = x_104737; ({ const Value t247253[] = {add(cx_104778, Value(W9_104780)), add(y_104779, Value(((num(H7_104775) * 0.1) * k_104777)))}; invoke(t247252, NM(276), SITE(157234), t247253, uint32_t(2)); }); });
(void)({ const Value t247254 = x_104737; invoke(t247254, NM(277), SITE(157235), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t247255 = x_104737; ({ const Value t247256[] = {Value((num(cx_104778) - (W9_104780 * 0.14))), y_104779}; invoke(t247255, NM(326), SITE(157236), t247256, uint32_t(2)); }); });
(void)({ const Value t247257 = x_104737; ({ const Value t247258[] = {Value((num(cx_104778) - W9_104780)), add(y_104779, Value(((num(H7_104775) * 0.5) * k_104777)))}; invoke(t247257, NM(276), SITE(157237), t247258, uint32_t(2)); }); });
(void)({ const Value t247259 = x_104737; ({ const Value t247260[] = {Value((num(cx_104778) - (W9_104780 * 0.5))), add(y_104779, Value(((num(H7_104775) * 0.94) * k_104777)))}; invoke(t247259, NM(276), SITE(157238), t247260, uint32_t(2)); }); });
(void)({ const Value t247261 = x_104737; ({ const Value t247262[] = {add(cx_104778, Value((W9_104780 * 0.5))), add(y_104779, Value((num(H7_104775) * k_104777)))}; invoke(t247261, NM(276), SITE(157239), t247262, uint32_t(2)); }); });
(void)({ const Value t247263 = x_104737; ({ const Value t247264[] = {add(cx_104778, Value(W9_104780)), add(y_104779, Value(((num(H7_104775) * 0.55) * k_104777)))}; invoke(t247263, NM(276), SITE(157240), t247264, uint32_t(2)); }); });
(void)({ const Value t247265 = x_104737; ({ const Value t247266[] = {add(cx_104778, Value((W9_104780 * 0.14))), y_104779}; invoke(t247265, NM(276), SITE(157241), t247266, uint32_t(2)); }); });
(void)({ const Value t247267 = x_104737; invoke(t247267, NM(277), SITE(157242), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t247268 = x_104737; invoke(t247268, NM(204), SITE(157243), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t247269 = less(get(R6_104738, NM(65), SITE(157244)), Value(0.12), 1); !t247269 ? Value(t247269) : lengthOf(get(n3_104742, NM(197), SITE(157245)), SITE(157246)); }))) {
for (Walk t247270(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t247270.next();) { const Value t247271 = listOf(t247270.now()); Value r4_104781 = element(t247271, 0.0); Value a2_104782 = element(t247271, 1.0);
{
(void)({ const Value t247273 = ({ const Value t247272[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_104782) * Jmin(1.0, (num(get(R6_104738, NM(65), SITE(157247))) * 1.4))))}; call(G.css6_4957, undefined, t247272, uint32_t(2)); }); set(x_104737, NM(27), t247273, SITE(157248)); t247273; });
(void)({ const Value t247274 = x_104737; invoke(t247274, NM(119), SITE(157249), nullptr, uint32_t(0)); });
for (Walk t247275(get(n3_104742, NM(197), SITE(157250))); t247275.next();) { Value v_104783 = t247275.now();
{
double d_104784 = f17698(v_104783, R6_104738);
if (((d_104784 < near14_104745) || (less(r4_104781, Value(0.3), 1) && (d_104784 > 70.0)))) {
continue;
}
for (Walk t247276(listed({Value((-1.0)), Value(1.0)})); t247276.next();) { Value side8_104785 = t247276.now();
{
Value cx_104786 = ({ const Value t247277[] = {({ Value t247278 = f17699(side8_104785, R6_104738); add(t247278, Value((num(side8_104785) * 1.2))); }), Value(d_104784)}; call(X_104739, undefined, t247277, uint32_t(2)); }); Value y_104787 = ({ Value t247280 = ({ const Value t247279[] = {Value(d_104784)}; call(Y_104740, undefined, t247279, uint32_t(1)); }); add(t247280, Value(((8.0 * num(F6_104741)) / d_104784))); }); double q2_104788 = Jmax(0.07, ((num(r4_104781) * num(F6_104741)) / d_104784));
(void)({ const Value t247281 = x_104737; ({ const Value t247282[] = {add(cx_104786, Value(q2_104788)), y_104787}; invoke(t247281, NM(326), SITE(157251), t247282, uint32_t(2)); }); });
(void)({ const Value t247283 = x_104737; ({ const Value t247284[] = {cx_104786, y_104787, Value(q2_104788), Value(0.0), Value(7.0)}; invoke(t247283, NM(275), SITE(157252), t247284, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t247285 = x_104737; invoke(t247285, NM(204), SITE(157253), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 149359
Value w17747(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104958 = c.fn->held_()[0]; const Value back6_104970 = c.fn->held_()[1];  Value q2_105049 = c[0]; 
return Value(({ Value t248477 = ({ Value t248476 = get(q2_105049, NM(103), SITE(158335)); add(t248476, Value(G.PIECE_4692)); }); less(t248477, Value(((num(s2_104958) - num(back6_104970)) - 4.0)), 1); }));
}
// function 149573
Value w17777(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104954 = c.fn->held_()[0];   
return f4880(self, st6_104954);
}
// heel_ 149751
Value w17794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_105189 = c[0]; Value s2_105190 = c[1]; Value me_105191 = c[2]; 
Value H7_105192 = ({ const Value t248785 = self; Value t248784 = get(t248785, NM(1012), SITE(158620)); if (!truthy(t248784)) { t248784 = made(SHAPE(2433), {listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(t248785, NM(1012), t248784, SITE(158621)); } t248784; }); Value q2_105193 = ({ const Value t248786 = get(self, NM(4), SITE(158622)); ({ const Value t248787[] = {s2_105190}; invoke(t248786, NM(661), SITE(158623), t248787, uint32_t(1)); }); }); Value o_105194 = get(get(self, NM(1195), SITE(158624)), NM(271), SITE(158625));
(void)({ const double t248788 = 0.0; put(get(H7_105192, NM(3689), SITE(158626)), Value(0.0), Value(t248788)); t248788; });
if ((!truthy(get(st6_105189, NM(780), SITE(158627))) || !(({ Value t248790 = add(o_105194, Value(0.7)); less(t248790, Value((30.0 - num(({ const Value t248789[] = {q2_105193}; call(G.nearOf_298, undefined, t248789, uint32_t(1)); })))), 1); }) || ({ double t248792 = (0.7 - num(o_105194)); (t248792 > (num(({ const Value t248791[] = {q2_105193}; call(G.farOf_299, undefined, t248791, uint32_t(1)); })) - 30.0)); })))) {
return H7_105192;
}
Value e_105195 = get(self, NM(287), SITE(158628)); double c2_105196 = std::cos(num(get(me_105191, NM(60), SITE(158629)))); double n3_105197 = std::sin(num(get(me_105191, NM(60), SITE(158630))));
(void)({ Value t248796 = get(H7_105192, NM(1154), SITE(158632)); ({ const double t248795 = ({ Value t248794 = ({ Value t248793 = get(me_105191, NM(7), SITE(158631)); add(t248793, Value((c2_105196 * num(o_105194)))); }); (num(t248794) - num(element(e_105195, 0.0))); }); put(t248796, Value(0.0), Value(t248795)); t248795; }); });
(void)({ Value t248800 = get(H7_105192, NM(1154), SITE(158634)); ({ const double t248799 = ({ Value t248798 = ({ Value t248797 = get(me_105191, NM(522), SITE(158633)); add(t248797, Value((n3_105197 * num(o_105194)))); }); (num(t248798) - num(element(e_105195, 2.0))); }); put(t248800, Value(1.0), Value(t248799)); t248799; }); });
(void)({ const double t248801 = n3_105197; put(get(H7_105192, NM(1154), SITE(158635)), Value(2.0), Value(t248801)); t248801; });
(void)({ const double t248802 = (-c2_105196); put(get(H7_105192, NM(1154), SITE(158636)), Value(3.0), Value(t248802)); t248802; });
(void)({ Value t248805 = get(H7_105192, NM(3689), SITE(158638)); ({ const double t248804 = (num(({ const Value t248803 = get(st6_105189, NM(85), SITE(158637)); truthy(t248803) ? t248803 : Value(4.5); })) / 2.0); put(t248805, Value(0.0), Value(t248804)); t248804; }); });
(void)({ Value t248808 = get(H7_105192, NM(3689), SITE(158640)); ({ const double t248807 = (less(({ const Value t248806 = get(st6_105189, NM(85), SITE(158639)); truthy(t248806) ? t248806 : Value(4.5); }), Value(2.8), 0) ? 0.4 : 0.92); put(t248808, Value(1.0), Value(t248807)); t248807; }); });
(void)({ Value t248811 = get(H7_105192, NM(3689), SITE(158642)); ({ const double t248810 = ({ Value t248809 = get(me_105191, NM(8), SITE(158641)); (num(t248809) - num(element(e_105195, 1.0))); }); put(t248811, Value(2.0), Value(t248810)); t248810; }); });
return H7_105192;
}
// facing 149956
Value w17809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105375 = c[0]; Value turn8_105376 = c[1]; Value who3_105377 = c[2]; Value crew3_105378 = c[3]; 
double c2_105379 = ({ double t249208 = std::fabs(({ double t249203 = ({ Value t249201 = element(turn8_105376, 8.0); (num(t249201) * num(element(at19_105375, 0.0))); }); (t249203 + ({ Value t249202 = element(turn8_105376, 10.0); (num(t249202) * num(element(at19_105375, 2.0))); })); })); (t249208 / ({ const double t249207 = ({ double t249206 = ({ Value t249204 = element(turn8_105376, 8.0); Jhypot(num(t249204), num(element(turn8_105376, 10.0))); }); (t249206 * ({ Value t249205 = element(at19_105375, 0.0); Jhypot(num(t249205), num(element(at19_105375, 2.0))); })); }); truthy(t249207) ? t249207 : 1.0; })); });
if (!truthy(who3_105377)) {
return Value(((c2_105379 > (truthy(crew3_105378) ? 0.94 : 0.79)) ? 1.0 : 0.0));
}
Value t_105380 = ({ const Value t249209 = get(get(self, NM(1195), SITE(158967)), NM(507), SITE(158968)); truthy(t249209) ? t249209 : Value(0.0); }); Value w_105381 = ({ const Value t249211 = who3_105377; Value t249210 = get(t249211, NM(3635), SITE(158969)); if (!truthy(t249210)) { t249210 = made(SHAPE(2436), {Value(0.0), Value((-9.0)), Value((-9.0))}); set(t249211, NM(3635), t249210, SITE(158970)); } t249210; }); double d_105382 = (num(t_105380) - num(get(w_105381, NM(174), SITE(158971))));
if (((d_105382 < 0.0) || (d_105382 > 0.6))) {
{
(void)({ const double t249212 = ((c2_105379 > (truthy(crew3_105378) ? 0.94 : 0.79)) ? 1.0 : 0.0); set(w_105381, NM(428), Value(t249212), SITE(158972)); t249212; });
(void)({ const double t249213 = (-9.0); set(w_105381, NM(81), Value(t249213), SITE(158973)); t249213; });
}
} else {
if (truthy(d_105382)) {
{
Value to2_105383 = ((c2_105379 > (truthy(crew3_105378) ? 0.96 : 0.87)) ? Value(1.0) : ((c2_105379 < (truthy(crew3_105378) ? 0.92 : 0.7)) ? Value(0.0) : get(w_105381, NM(428), SITE(158974))));
if ((!equal(to2_105383, get(w_105381, NM(428), SITE(158975))) && (((((num(t_105380) - num(get(w_105381, NM(81), SITE(158976)))) > 1.2) || less(t_105380, get(w_105381, NM(81), SITE(158977)), 0)) || (c2_105379 > 0.96)) || (c2_105379 < 0.3)))) {
{
(void)({ const Value t249214 = to2_105383; set(w_105381, NM(428), t249214, SITE(158978)); t249214; });
(void)({ const Value t249215 = t_105380; set(w_105381, NM(81), t249215, SITE(158979)); t249215; });
}
}
}
}
}
(void)({ const Value t249216 = t_105380; set(w_105381, NM(174), t249216, SITE(158980)); t249216; });
return get(w_105381, NM(428), SITE(158981));
}
// function 150583
Value w17880(const Call& c) { (void)c;   const Value box11_105744 = c.fn->held_()[0]; const double mid6_105749 = num(c.fn->held_()[1]); Box* q2_105745 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t250294 = listOf(c[0]); Value a2_105806 = element(t250294, 0.0); Value b_105807 = element(t250294, 1.0); Value top3_105808 = element(t250294, 3.0); 
return listed({({ Value t250295 = add(get(box11_105744, NM(7), SITE(160034)), Value(mid6_105749)); add(t250295, Value((num(a2_105806) * num(get(q2_105745->v, NM(152), SITE(160035)))))); }), ({ Value t250296 = add(get(box11_105744, NM(7), SITE(160036)), Value(mid6_105749)); add(t250296, Value((num(b_105807) * num(get(q2_105745->v, NM(152), SITE(160037)))))); }), Value(({ Value t250298 = ({ Value t250297 = get(box11_105744, NM(8), SITE(160038)); add(t250297, get(q2_105745->v, NM(868), SITE(160039))); }); (num(t250298) - (num(top3_105808) * num(get(q2_105745->v, NM(152), SITE(160040))))); }))});
}
// function 150640
Value w17887(const Call& c) { Globals& G = *now_; (void)c;     Value v_105834 = c[0]; 
return Value(Jround(num(({ const Value t250307[] = {v_105834, Value(0.0), Value(255.0)}; call(G.clamp18_5006, undefined, t250307, uint32_t(3)); }))));
}
// body 153025
Value w18058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106802 = c[0]; Value dt_106803 = c[1]; Value v_106804 = c[2]; Value w_106805 = c[3]; 
Value p_106806 = get(self, NM(2040), SITE(161935)); Value c2_106807 = get(self, NM(186), SITE(161936)); Value q2_106808 = (truthy(get(self, NM(2210), SITE(161938))) ? Value(0.0) : ({ const Value t252885[] = {({ const Value t252886 = get(t_106802, NM(127), SITE(161937)); truthy(t252886) ? t252886 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp21_5037, undefined, t252885, uint32_t(3)); })); double W9_106809 = ({ double t252887 = G.TAU63_5032; (t252887 * num(get(c2_106807, NM(2706), SITE(161939)))); }); double n3_106810 = Jmax(1.0, std::ceil((num(dt_106803) / 0.008))); double h4_106811 = (num(dt_106803) / n3_106810); double want_106812 = ({ double t252889 = ({ double t252888 = (num(q2_106808) * num(get(c2_106807, NM(2076), SITE(161940)))); (t252888 * G.D6_5033); }); (t252889 * ((equal(get(self, NM(83), SITE(161941)), TX(776)) && less(q2_106808, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_106813 = ({ const Value t252890 = get(c2_106807, NM(129), SITE(161942)); truthy(t252890) ? t252890 : Value((equal(get(self, NM(83), SITE(161944)), TX(13906)) ? (num(get(self, NM(435), SITE(161943))) * 0.36) : 0.0)); }); Value hc_106814 = ({ const Value t252891 = get(c2_106807, NM(3817), SITE(161945)); truthy(t252891) ? t252891 : Value(0.62); });
{ double i_106818 = 0.0;
for (; (i_106818 < n3_106810); (i_106818 = (i_106818 + 1.0))) {
{
(void)({ const Value t252893 = p_106806; const Value t252895 = get(t252893, NM(3785), SITE(161946)); const Value t252896 = add(t252895, Value((({ double t252897 = (((want_106812 - num(get(p_106806, NM(380), SITE(161947)))) * W9_106809) * W9_106809); (t252897 - (((2.0 * 0.3) * W9_106809) * num(get(p_106806, NM(3785), SITE(161948))))); }) * h4_106811))); set(t252893, NM(3785), t252896, SITE(161949)); t252896; });
(void)({ const Value t252898 = p_106806; const Value t252900 = get(t252898, NM(380), SITE(161950)); const Value t252901 = add(t252900, Value((num(get(p_106806, NM(3785), SITE(161951))) * h4_106811))); set(t252898, NM(380), t252901, SITE(161952)); t252901; });
(void)({ const Value t252902 = p_106806; const Value t252904 = get(t252902, NM(3784), SITE(161953)); const Value t252905 = add(t252904, Value((({ double t252906 = ((((-num(get(p_106806, NM(3759), SITE(161954)))) * W9_106809) * W9_106809) * 1.2); (t252906 - (((2.0 * 0.3) * W9_106809) * num(get(p_106806, NM(3784), SITE(161955))))); }) * h4_106811))); set(t252902, NM(3784), t252905, SITE(161956)); t252905; });
(void)({ const Value t252909 = ({ const Value t252907[] = {({ Value t252908 = get(p_106806, NM(3759), SITE(161957)); add(t252908, Value((num(get(p_106806, NM(3784), SITE(161958))) * h4_106811))); }), Value((-0.07)), Value(0.07)}; call(G.clamp21_5037, undefined, t252907, uint32_t(3)); }); set(p_106806, NM(3759), t252909, SITE(161959)); t252909; });
if (truthy(({ const Value t252910 = b_106813; !truthy(t252910) ? t252910 : Value(!truthy(get(self, NM(2210), SITE(161960)))); }))) {
{
Value a2_106819 = get(p_106806, NM(376), SITE(161961)); double r22_106820 = (({ double t252911 = (num(b_106813) * num(b_106813)); (t252911 + (num(hc_106814) * num(hc_106814))); }) + 0.2); double up6_106821 = ({ double t252914 = (num(q2_106808) * ({ double t252912 = (num(hc_106814) * std::cos(num(a2_106819))); (t252912 + (num(b_106813) * std::sin(num(a2_106819)))); })); (t252914 - ({ double t252913 = (num(b_106813) * std::cos(num(a2_106819))); (t252913 - (num(hc_106814) * std::sin(num(a2_106819)))); })); });
(void)({ const Value t252915 = p_106806; const Value t252917 = get(t252915, NM(3783), SITE(161962)); const Value t252918 = add(t252917, Value((({ double t252920 = ({ double t252919 = ((G.G16_5034 * up6_106821) / r22_106820); (t252919 - (less(a2_106819, Value(0.1), 1) ? ((num(a2_106819) - 0.1) * 55.0) : 0.0)); }); (t252920 - (num(get(p_106806, NM(3783), SITE(161963))) * 5.0)); }) * h4_106811))); set(t252915, NM(3783), t252918, SITE(161964)); t252918; });
(void)({ const Value t252921 = add(a2_106819, Value((num(get(p_106806, NM(3783), SITE(161965))) * h4_106811))); set(p_106806, NM(376), t252921, SITE(161966)); t252921; });
if (less(get(p_106806, NM(376), SITE(161967)), Value(0.0), 0)) {
{
if (less(get(p_106806, NM(3783), SITE(161968)), Value((-0.3)), 0)) {
(void)({ const Value t252922 = p_106806; const Value t252924 = get(t252922, NM(3784), SITE(161969)); const double t252925 = (num(t252924) - 0.1); set(t252922, NM(3784), Value(t252925), SITE(161970)); t252925; });
}
(void)({ const double t252926 = 0.0; set(p_106806, NM(376), Value(t252926), SITE(161971)); t252926; });
(void)({ const double t252927 = 0.0; set(p_106806, NM(3783), Value(t252927), SITE(161972)); t252927; });
}
}
}
} else {
(void)({ const double t252929 = ({ const double t252928 = 0.0; set(p_106806, NM(3783), Value(t252928), SITE(161973)); t252928; }); set(p_106806, NM(376), Value(t252929), SITE(161974)); t252929; });
}
}
} }
bool run9_106815 = (less(get(t_106802, NM(2543), SITE(161975)), Value(0.0), 1) && less(get(t_106802, NM(2001), SITE(161976)), Value(0.0), 1)); bool crank8_106816 = (!run9_106815 && less(get(t_106802, NM(2630), SITE(161977)), Value(0.0), 1));
(void)({ const double t252936 = (equal(get(self, NM(83), SITE(161980)), TX(776)) ? 0.0 : (({ double t252935 = ({ double t252933 = ({ Value t252932 = ({ const Value t252930[] = {Value((((num(w_106805) - num(v_106804)) / 9.0) - 0.15))}; call(G.clamp21_5037, undefined, t252930, uint32_t(1)); }); (num(t252932) * num(({ const Value t252931[] = {Value((1.0 - (num(v_106804) / 25.0)))}; call(G.clamp21_5037, undefined, t252931, uint32_t(1)); }))); }); (t252933 * (less(get(t_106802, NM(38), SITE(161978)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t252935 * std::sin((({ Value t252934 = get(self, NM(507), SITE(161979)); (num(t252934) * G.TAU63_5032); }) * 11.5))); }) * 0.022)); set(p_106806, NM(1053), Value(t252936), SITE(161981)); t252936; });
Value idle5_106817 = (run9_106815 ? ({ const Value t252937[] = {Value((1.35 - ({ Value t252940 = ({ const Value t252938 = get(t_106802, NM(0), SITE(161982)); truthy(t252938) ? t252938 : Value(0.0); }); (num(t252940) / (num(({ const Value t252939 = get(get(self, NM(3763), SITE(161983)), NM(2025), SITE(161984)); truthy(t252939) ? t252939 : Value(900.0); })) * 2.6)); })))}; call(G.clamp21_5037, undefined, t252937, uint32_t(1)); }) : Value((crank8_106816 ? 0.8 : 0.0)));
(void)({ const double t252946 = ({ double t252945 = ((num(idle5_106817) * num(get(c2_106807, NM(2450), SITE(161985)))) * 0.01); (t252945 * std::sin(({ double t252944 = ({ Value t252941 = get(self, NM(507), SITE(161986)); (num(t252941) * G.TAU63_5032); }); (t252944 * Jmin(13.0, ({ double t252943 = (crank8_106816 ? 4.0 : (num(({ const Value t252942 = get(t_106802, NM(0), SITE(161987)); truthy(t252942) ? t252942 : Value(0.0); })) / 60.0)); (t252943 * num(get(c2_106807, NM(3754), SITE(161988)))); }))); }))); }); set(p_106806, NM(2450), Value(t252946), SITE(161989)); t252946; });
(void)({ const Value t252947 = p_106806; const Value t252949 = get(t252947, NM(3760), SITE(161990)); const Value t252950 = add(t252949, Value(({ double t252953 = ({ Value t252952 = (truthy(get(self, NM(2260), SITE(161994))) ? ({ const Value t252951[] = {get(self, NM(532), SITE(161991)), get(get(self, NM(2260), SITE(161992)), NM(81), SITE(161993))}; call(G.flatDrop_5100, undefined, t252951, uint32_t(2)); }) : Value(0.0)); (num(t252952) - num(get(p_106806, NM(3760), SITE(161995)))); }); (t252953 * Jmin(1.0, (num(dt_106803) * 14.0))); }))); set(t252947, NM(3760), t252950, SITE(161996)); t252950; });
return undefined;
}
// helm 153934
Value w18104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_107298 = ({ Value t254296 = G.ART2_708; element(t254296, get(self, NM(532), SITE(163260))); });
return ({ const Value t254298 = ({ const Value t254297 = get(a2_107298, NM(281), SITE(163261)); truthy(t254297) ? t254297 : get(a2_107298, NM(1785), SITE(163262)); }); truthy(t254298) ? t254298 : listed({element(get(self, NM(818), SITE(163263)), 0.0), get(get(self, NM(3464), SITE(163264)), NM(227), SITE(163265))}); });
}
// function 156573
Value w18352(const Call& c) { (void)c;   const Value done2_108571 = c.fn->held_()[0];  Value e_108573 = c[0]; 
if ((equal(get(e_108573, NM(221), SITE(167048)), TX(3329)) && !truthy(get(e_108573, NM(3916), SITE(167049))))) {
{
(void)({ const Value t258223 = e_108573; invoke(t258223, NM(2574), SITE(167050), nullptr, uint32_t(0)); });
(void)({ const Value t258224[] = {Value(true)}; call(done2_108571, undefined, t258224, uint32_t(1)); });
}
} else {
if (equal(get(e_108573, NM(221), SITE(167051)), TX(14262))) {
{
(void)({ const Value t258225 = e_108573; invoke(t258225, NM(3917), SITE(167052), nullptr, uint32_t(0)); });
(void)({ const Value t258226[] = {Value(false)}; call(done2_108571, undefined, t258226, uint32_t(1)); });
}
}
}
return undefined;
}
// side 156584
Value w18354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258228 = c[0]; if (t258228.undef()) t258228 = ({ const Value t258229 = get(self, NM(488), SITE(167053)); ({ const Value t258230[] = {TX(14263)}; invoke(t258229, NM(2586), SITE(167054), t258230, uint32_t(1)); }); }); Value el2_108574 = t258228; Value t258231 = c[1]; if (t258231.undef()) t258231 = get(self, NM(532), SITE(167055)); Value i_108575 = t258231; 
Value p_108576 = ({ const Value t258232 = el2_108574; !truthy(t258232) ? t258232 : f5414(el2_108574, i_108575, made(SHAPE(2531), {Value(50.0), Value(true), Value(function(w18355, "again", 0, {self}, 2))})); });
if (!truthy(p_108576)) {
return undefined;
}
const Value t258233 = p_108576; needObject(t258233); Value x_108577 = get(t258233, NM(7), SITE(167056)); Value k_108578 = get(t258233, NM(152), SITE(167057)); Value w_108579 = get(t258233, NM(4), SITE(167058)); Value h4_108580 = get(t258233, NM(140), SITE(167059)); Value a2_108581 = get(t258233, NM(60), SITE(167060)); Value q2_108582 = get(t258233, NM(779), SITE(167061)); Value l_108583 = get(t258233, NM(117), SITE(167062)); double x02_108584 = ({ double t258234 = ((num(w_108579) - ((num(q2_108582) - num(l_108583)) * num(k_108578))) / 2.0); (t258234 - (num(l_108583) * num(k_108578))); }); double y_108585 = (num(h4_108580) - 19.0); bool ft_108586 = less(get(G.U_21, NM(152), SITE(167063)), Value(1.0), 0);
(void)({ const Value t258235 = get(G.C_30, NM(1629), SITE(167064)); set(x_108577, NM(289), t258235, SITE(167065)); t258235; });
double A3_108588 = (x02_108584 + (num(get(element(get(a2_108581, NM(236), SITE(167066)), 0.0), NM(7), SITE(167067))) * num(k_108578))); double B14_108589 = (x02_108584 + (num(get(({ Value t258236 = get(a2_108581, NM(236), SITE(167068)); element(t258236, (num(lengthOf(get(a2_108581, NM(236), SITE(167069)), SITE(167070))) - 1.0)); }), NM(7), SITE(167071))) * num(k_108578)));
(void)({ const double t258237 = 1.0; set(x_108577, NM(290), Value(t258237), SITE(167072)); t258237; });
if ((B14_108589 > A3_108588)) {
{
(void)({ const Value t258238 = x_108577; invoke(t258238, NM(119), SITE(167073), nullptr, uint32_t(0)); });
for (Walk t258239(listed({Value(A3_108588), Value(B14_108589)})); t258239.next();) { Value p2_108594 = t258239.now();
{
(void)({ const Value t258240 = x_108577; ({ const Value t258241[] = {p2_108594, Value((y_108585 + 3.0))}; invoke(t258240, NM(326), SITE(167074), t258241, uint32_t(2)); }); });
(void)({ const Value t258242 = x_108577; ({ const Value t258243[] = {p2_108594, Value((y_108585 + 14.0))}; invoke(t258242, NM(276), SITE(167075), t258243, uint32_t(2)); }); });
}
}
(void)({ const Value t258244 = x_108577; ({ const Value t258245[] = {Value(A3_108588), Value((y_108585 + 9.0))}; invoke(t258244, NM(326), SITE(167076), t258245, uint32_t(2)); }); });
(void)({ const Value t258246 = x_108577; ({ const Value t258247[] = {Value(B14_108589), Value((y_108585 + 9.0))}; invoke(t258246, NM(276), SITE(167077), t258247, uint32_t(2)); }); });
(void)({ const Value t258248 = x_108577; invoke(t258248, NM(291), SITE(167078), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t258250 = ({ const Value t258249[] = {Value(12.0)}; call(G.F_31, undefined, t258249, uint32_t(1)); }); set(x_108577, NM(26), t258250, SITE(167079)); t258250; });
(void)({ const Value t258251 = TX(11); set(x_108577, NM(31), t258251, SITE(167080)); t258251; });
Value s2_108590 = f18356(({ const Value t258255 = ({ const Value t258252[] = {i_108575}; call(G.base8_5150, undefined, t258252, uint32_t(1)); }); truthy(t258255) ? t258255 : Value(std::fabs(({ Value t258254 = get(({ Value t258253 = get(a2_108581, NM(236), SITE(167081)); element(t258253, (num(lengthOf(get(a2_108581, NM(236), SITE(167082)), SITE(167083))) - 1.0)); }), NM(7), SITE(167084)); (num(t258254) - num(get(element(get(a2_108581, NM(236), SITE(167085)), 0.0), NM(7), SITE(167086)))); }))); }), ft_108586); Value tw_108591 = add(get(({ const Value t258256 = x_108577; ({ const Value t258257[] = {s2_108590}; invoke(t258256, NM(28), SITE(167087), t258257, uint32_t(1)); }); }), NM(29), SITE(167088)), Value(10.0));
if ((B14_108589 > A3_108588)) {
{
(void)({ const Value t258258 = x_108577; ({ const Value t258259[] = {Value((((A3_108588 + B14_108589) / 2.0) - (num(tw_108591) / 2.0))), Value((y_108585 + 2.0)), tw_108591, Value(15.0)}; invoke(t258258, NM(1928), SITE(167089), t258259, uint32_t(4)); }); });
(void)({ const Value t258260 = get(G.C_30, NM(215), SITE(167090)); set(x_108577, NM(27), t258260, SITE(167091)); t258260; });
(void)({ const Value t258261 = x_108577; ({ const Value t258262[] = {s2_108590, Value(((A3_108588 + B14_108589) / 2.0)), Value((y_108585 + 13.0))}; invoke(t258261, NM(33), SITE(167092), t258262, uint32_t(3)); }); });
}
}
(void)({ const Value t258263 = get(G.C_30, NM(215), SITE(167093)); set(x_108577, NM(27), t258263, SITE(167094)); t258263; });
(void)({ const Value t258264 = TX(9); set(x_108577, NM(31), t258264, SITE(167095)); t258264; });
(void)({ const Value t258265 = x_108577; ({ const Value t258266[] = {glue({f18356(({ const Value t258268 = ({ const Value t258267[] = {i_108575}; call(G.long_5149, undefined, t258267, uint32_t(1)); }); truthy(t258268) ? t258268 : lengthOf(a2_108581, SITE(167096)); }), ft_108586), TX(14264)}), Value((num(w_108579) - 4.0)), Value(12.0)}; invoke(t258265, NM(33), SITE(167097), t258266, uint32_t(3)); }); });
(void)({ const Value t258269 = TX(13); set(x_108577, NM(31), t258269, SITE(167098)); t258269; });
Value c2_108592 = element(get(get(self, NM(3876), SITE(167099)), NM(1516), SITE(167100)), i_108575);
if (truthy(get(c2_108592, NM(652), SITE(167101)))) {
(void)({ const Value t258270 = x_108577; ({ const Value t258271[] = {get(c2_108592, NM(652), SITE(167102)), Value(4.0), Value(12.0)}; invoke(t258270, NM(33), SITE(167103), t258271, uint32_t(3)); }); });
}
return undefined;
}
// constructor 157714
Value w18438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259020 = c[0]; if (t259020.undef()) t259020 = Value(object()); Value o_108861 = t259020; 
(void)({ const Value t259021 = self; ({ const Value t259022[] = {o_108861}; invoke(t259021, NM(1961), SITE(167807), t259022, uint32_t(1)); }); });
(void)({ const Value t259023 = self; invoke(t259023, NM(1398), SITE(167808), nullptr, uint32_t(0)); });
return self;
}
// taken 158082
Value w18467(const Call& c) { Globals& G = *now_; (void)c;     Value i_109003 = c[0]; Value track3_109004 = c[1]; Value kg_109005 = c[2]; Value t259478 = c[3]; if (t259478.undef()) t259478 = Value(1.0); Value power2_109006 = t259478; 
return Value(({ Value t259479 = element(G.USED_5308, 0.0); f5455(i_109003, track3_109004, kg_109005, power2_109006, null, t259479, element(G.USED_5308, 1.0)); }));
}
// love 159261
Value w18577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260879 = ({ Value t260878 = G.LOVE_5349; element(t260878, ({ const Value t260877[] = {get(self, NM(1146), SITE(169771))}; call(G.bodyOf_127, undefined, t260877, uint32_t(1)); })); }); !t260879.none() ? t260879 : Value(0.5); });
}
// smile 159264
Value w18578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260880 = G.SMILE_5350; ({ const Value t260881[] = {({ const Value t260882[] = {get(self, NM(1146), SITE(169772))}; call(G.bodyOf_127, undefined, t260882, uint32_t(1)); })}; invoke(t260880, NM(84), SITE(169773), t260881, uint32_t(1)); }); });
}
// play 159797
Value w18614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109615 = c[0]; Value g_109616 = c[1]; Value t261567 = c[2]; if (t261567.undef()) t261567 = Value(object()); const Value t261568 = t261567; needObject(t261568); Value t261569 = get(t261568, NM(779), SITE(170403)); if (t261569.undef()) t261569 = Value(0.3); Value q2_109617 = t261569; Value t261570 = get(t261568, NM(859), SITE(170404)); if (t261570.undef()) t261570 = Value(0.0); Value wait_109618 = t261570; Value t261571 = get(t261568, NM(1322), SITE(170405)); if (t261571.undef()) t261571 = Value(false); Value soon2_109619 = t261571; Value t261572 = get(t261568, NM(3732), SITE(170406)); if (t261572.undef()) t261572 = Value(0.0); Value layers_109620 = t261572; Value t261573 = get(t261568, NM(589), SITE(170407)); if (t261573.undef()) t261573 = Value(false); Value small11_109621 = t261573; Value t261574 = get(t261568, NM(764), SITE(170408)); if (t261574.undef()) t261574 = Value(false); Value one11_109622 = t261574; Value t261575 = get(t261568, NM(4021), SITE(170409)); if (t261575.undef()) t261575 = Value(false); Value inHush_109623 = t261575; 
Value S44_109624 = ({ const Value t261576 = get(self, NM(4003), SITE(170410)); truthy(t261576) ? t261576 : Value(1.0); }); Value ask2_109625 = ({ const Value t261577 = listed({g_109616}); invoke(t261577, NM(212), SITE(170411), nullptr, uint32_t(0)); }); Value may_109626 = ({ const Value t261578 = ask2_109625; ({ const Value t261579[] = {Value(function(w18615, "", 1, {pri_109615, self}, 2))}; invoke(t261578, NM(70), SITE(170412), t261579, uint32_t(1)); }); });
(void)(g_109616 = ({ const Value t261582 = element(may_109626, double(i32(({ Value t261581 = ({ const Value t261580 = self; invoke(t261580, NM(1391), SITE(170413), nullptr, uint32_t(0)); }); (num(t261581) * num(lengthOf(may_109626, SITE(170414)))); })) | i32(0.0))); !t261582.none() ? t261582 : element(ask2_109625, 0.0); }));
Value c2_109627 = null; Value many4_109628 = undefined; Value want_109629 = undefined;
for (Walk t261583(({ const Value t261584[] = {(truthy(element(({ Value t261589 = G.KIND14_5351; element(t261589, g_109616); }), 4.0)) ? may_109626 : ({ Arr* t261585 = array(5); t261585->push(g_109616); spread(t261585, may_109626); t261585->push(({ Value t261586 = G.INSTEAD_5352; element(t261586, g_109616); })); t261585->push(({ const bool t261587 = less(pri_109615, Value(1.0), 1); !t261587 ? Value(t261587) : TX(14420); })); t261585->push(({ const bool t261588 = less(pri_109615, Value(1.0), 1); !t261588 ? Value(t261588) : TX(1432); })); Value{t261585}; }))}; construct(global(NM(306), SITE(170415)), t261584, uint32_t(1)); })); t261583.next();) { Value k_109634 = t261583.now();
{
if ((!truthy(k_109634) || !truthy(({ const Value t261590 = self; ({ const Value t261591[] = {k_109634, pri_109615}; invoke(t261590, NM(1314), SITE(170416), t261591, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_109615, Value(2.0), 1) && equal(k_109634, TX(1432))) && equal(element(ask2_109625, 0.0), TX(1444)))) {
continue;
}
(void)(g_109616 = k_109634);
(void)(many4_109628 = element(({ Value t261592 = G.KIND14_5351; element(t261592, g_109616); }), 3.0));
(void)(want_109629 = (!truthy(many4_109628) ? Value(0.0) : (truthy(({ const Value t261595 = one11_109622; truthy(t261595) ? t261595 : small11_109621; })) ? Value(1.0) : ({ const Value t261593[] = {Value(({ Value t261594 = add(S44_109624, Value(less(q2_109617, Value(0.62), 1))); (num(t261594) - double(less(q2_109617, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_5359, undefined, t261593, uint32_t(3)); }))));
if (truthy((c2_109627 = ({ const Value t261596 = self; ({ const Value t261597[] = {g_109616, want_109629, many4_109628, (truthy(one11_109622) ? Value(1.0) : add(S44_109624, Value(1.0)))}; invoke(t261596, NM(1137), SITE(170417), t261597, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_109627) && less(pri_109615, Value(2.0), 1)) && equal(element(ask2_109625, 0.0), TX(1444)))) {
(void)(c2_109627 = ({ const Value t261598 = self; ({ const Value t261599[] = {(g_109616 = TX(1444)), Value(0.0), (many4_109628 = Value(1.0)), Value(1.0)}; invoke(t261598, NM(1137), SITE(170418), t261599, uint32_t(4)); }); }));
}
if (truthy(({ const bool t261602 = (!truthy(c2_109627) && less(pri_109615, Value(2.0), 1)); !t261602 ? Value(t261602) : ({ const Value t261600 = ask2_109625; ({ const Value t261601[] = {TX(1432)}; invoke(t261600, NM(443), SITE(170419), t261601, uint32_t(1)); }); }); }))) {
{
Value l_109635 = ({ Value t261604; t261604 = ({ const Value t261607 = ({ const Value t261605 = get(get(self, NM(1633), SITE(170420)), NM(3804), SITE(170421)); if (t261605.none()) goto L261603; ({ const Value t261606[] = {Value(function(w18616, "", 1, {S44_109624, self}, 2))}; invoke(t261605, NM(70), SITE(170422), t261606, uint32_t(1)); }); }); ({ const Value t261608[] = {Value(function(w18617, "", 2, {self}, 2))}; invoke(t261607, NM(78), SITE(170423), t261608, uint32_t(1)); }); }); L261603: t261604; });
if (truthy(({ Value t261610; t261610 = ({ const Value t261611 = l_109635; if (t261611.none()) goto L261609; lengthOf(t261611, SITE(170424)); }); L261609: t261610; }))) {
{
(void)(c2_109627 = element(l_109635, 0.0));
(void)(g_109616 = TX(1432));
(void)(many4_109628 = Value(1.0));
(void)(want_109629 = get(c2_109627, NM(111), SITE(170425)));
(void)({ Value t261613 = get(self, NM(3184), SITE(170427)); Value t261614 = get(c2_109627, NM(80), SITE(170428)); ({ const Value t261612 = get(self, NM(563), SITE(170426)); put(t261613, t261614, t261612); t261612; }); });
}
}
}
}
if (!truthy(c2_109627)) {
return ({ Value t261616; t261616 = ({ const Value t261617 = self; const Value t261618 = get(t261617, NM(2104), SITE(170429)); if (t261618.none()) goto L261615; ({ const Value t261619[] = {made(SHAPE(2577), {get(self, NM(174), SITE(170430)), get(self, NM(563), SITE(170431)), ({ const Value t261620 = ask2_109625; ({ const Value t261621[] = {TX(255)}; invoke(t261620, NM(17), SITE(170432), t261621, uint32_t(1)); }); }), pri_109615})}; call(t261618, t261617, t261619, uint32_t(1)); }); }); L261615: t261616; });
}
Value late3_109630 = add(wait_109618, Value((truthy(soon2_109619) ? (0.2 + (0.15 * num(({ const Value t261622 = self; invoke(t261622, NM(1391), SITE(170433), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t261623 = self; invoke(t261623, NM(1391), SITE(170434), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t261624 = self; ({ const Value t261625[] = {c2_109627, pri_109615, late3_109630, q2_109617, ({ Obj* t261626 = object(3); t261626->put(NM(4021), inHush_109623); copyInto(t261626, ({ const Value t261630 = element(({ Value t261627 = G.KIND14_5351; element(t261627, g_109616); }), 4.0); !truthy(t261630) ? t261630 : ({ const Value t261628 = self; ({ const Value t261629[] = {c2_109627}; invoke(t261628, NM(1175), SITE(170435), t261629, uint32_t(1)); }); }); })); copyInto(t261626, ({ const bool t261635 = !truthy(element(({ Value t261631 = G.KIND14_5351; element(t261631, g_109616); }), 4.0)); !t261635 ? Value(t261635) : made(SHAPE(386), {Value((truthy(({ const bool t261634 = !truthy(many4_109628); t261634 ? Value(t261634) : small11_109621; })) ? (0.4 + (0.6 * num(({ const Value t261632 = self; invoke(t261632, NM(1391), SITE(170436), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t261633 = self; invoke(t261633, NM(1391), SITE(170437), nullptr, uint32_t(0)); }))))))}); })); Value{t261626}; })}; invoke(t261624, NM(4045), SITE(170438), t261625, uint32_t(5)); }); });
if (truthy(({ const Value t261637 = ({ const bool t261636 = !truthy(many4_109628); t261636 ? Value(t261636) : small11_109621; }); truthy(t261637) ? t261637 : one11_109622; }))) {
return undefined;
}
double more8_109631 = Jmin(2.0, num(({ Value t261639 = add(layers_109620, Value(((({ Value t261638 = want_109629; (num(t261638) - num(get(c2_109627, NM(111), SITE(170439)))); }) > 1.0) ? 1.0 : 0.0))); add(t261639, Value(((less(q2_109617, Value(0.8), 1) && less(S44_109624, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side8_109632 = Jsign(num(({ const Value t261641 = get(({ Value t261640 = get(self, NM(142), SITE(170440)); element(t261640, (num(lengthOf(get(self, NM(142), SITE(170441)), SITE(170442))) - 1.0)); }), NM(987), SITE(170443)); truthy(t261641) ? t261641 : Value(1.0); })));
{ double i_109639 = 0.0;
for (; (i_109639 < more8_109631); (i_109639 = (i_109639 + 1.0))) {
{
Value d_109640 = ({ const Value t261643 = self; ({ const Value t261644[] = {g_109616, want_109629, many4_109628}; invoke(t261643, NM(1137), SITE(170444), t261644, uint32_t(3)); }); });
if (!truthy(d_109640)) {
break;
}
(void)(side8_109632 = (-side8_109632));
(void)({ const Value t261645 = self; ({ const Value t261646[] = {d_109640, pri_109615, ({ Value t261648 = add(late3_109630, Value(0.12)); add(t261648, Value((0.4 * num(({ const Value t261647 = self; invoke(t261647, NM(1391), SITE(170445), nullptr, uint32_t(0)); }))))); }), q2_109617, made(SHAPE(2578), {Value((0.4 + (0.4 * num(({ const Value t261649 = self; invoke(t261649, NM(1391), SITE(170446), nullptr, uint32_t(0)); }))))), Value(({ double t261651 = side8_109632; (t261651 * (0.3 + (0.5 * num(({ const Value t261650 = self; invoke(t261650, NM(1391), SITE(170447), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t261645, NM(4045), SITE(170448), t261646, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 160255
Value w18710(const Call& c) { Globals& G = *now_; (void)c;     Value e_109861 = c[0]; 
return Value((({ double t262592 = ({ double t262590 = ({ Value t262587 = ({ const Value t262585[] = {e_109861, TX(2077), TX(12381)}; call(G.at16_5367, undefined, t262585, uint32_t(3)); }); (num(t262587) * num(({ Value t262586 = get(e_109861, NM(549), SITE(171277)); add(t262586, Value((0.4 * num(get(e_109861, NM(426), SITE(171278)))))); }))); }); (t262590 * num(({ const Value t262588 = e_109861; ({ const Value t262589[] = {Value(112.0), Value(240.0)}; invoke(t262588, NM(652), SITE(171279), t262589, uint32_t(2)); }); }))); }); (t262592 * num(({ const Value t262591[] = {get(e_109861, NM(608), SITE(171280)), Value(10.0), Value(15.0)}; call(G.up3_5365, undefined, t262591, uint32_t(3)); }))); }) * 1.3));
}
// function 160257
Value w18712(const Call& c) { (void)c;     Value e_109863 = c[0]; 
return Value((({ double t262607 = ({ double t262604 = ({ bool t262602 = (less(get(e_109863, NM(140), SITE(171286)), Value(900.0), 1) && less(get(e_109863, NM(140), SITE(171287)), Value(1950.0), 0)); (double(t262602) * num(({ const Value t262600 = e_109863; ({ const Value t262601[] = {TX(2057)}; invoke(t262600, NM(81), SITE(171288), t262601, uint32_t(1)); }); }))); }); (t262604 * num(({ Value t262603 = get(e_109863, NM(4086), SITE(171289)); add(t262603, get(e_109863, NM(426), SITE(171290))); }))); }); (t262607 * num(add(Value(0.3), ({ const Value t262605 = e_109863; ({ const Value t262606[] = {Value(250.0), Value(125.0)}; invoke(t262605, NM(652), SITE(171291), t262606, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160266
Value w18720(const Call& c) { Globals& G = *now_; (void)c;     Value e_109871 = c[0]; 
return Value((({ double t262660 = ({ Value t262657 = ({ const Value t262654[] = {e_109871, TX(2108), TX(11888)}; call(G.at16_5367, undefined, t262654, uint32_t(3)); }); (num(t262657) * num(({ Value t262656 = ({ Value t262655 = get(e_109871, NM(426), SITE(171311)); add(t262655, get(e_109871, NM(4086), SITE(171312))); }); add(t262656, Value((0.8 * num(get(e_109871, NM(549), SITE(171313)))))); }))); }); (t262660 * num(({ const Value t262658 = e_109871; ({ const Value t262659[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t262658, NM(652), SITE(171314), t262659, uint32_t(3)); }); }))); }) * 1.5));
}
// function 160341
Value w18789(const Call& c) { (void)c;     Value e_109940 = c[0]; 
return Value((({ double t263106 = ({ Value t263103 = ({ const Value t263098 = e_109940; ({ const Value t263099[] = {TX(2057), TX(634)}; invoke(t263098, NM(81), SITE(171531), t263099, uint32_t(2)); }); }); (num(t263103) * num(({ Value t263102 = ({ double t263101 = ({ double t263100 = (num(get(e_109940, NM(4086), SITE(171532))) * 1.4); (t263100 + (0.6 * num(get(e_109940, NM(502), SITE(171533))))); }); add(Value(t263101), get(e_109940, NM(426), SITE(171534))); }); add(t263102, Value((0.4 * num(get(e_109940, NM(549), SITE(171535)))))); }))); }); (t263106 * num(({ const Value t263104 = e_109940; ({ const Value t263105[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t263104, NM(652), SITE(171536), t263105, uint32_t(3)); }); }))); }) * 0.9));
}
// function 160401
Value w18845(const Call& c) { (void)c;     Value e_109996 = c[0]; 
return Value(({ double t263579 = ({ double t263578 = ({ Value t263575 = ({ const Value t263573 = e_109996; ({ const Value t263574[] = {TX(2057), TX(179), TX(265)}; invoke(t263573, NM(81), SITE(171731), t263574, uint32_t(3)); }); }); (num(t263575) * num(get(e_109996, NM(549), SITE(171732)))); }); (t263578 * num(({ const Value t263576 = e_109996; ({ const Value t263577[] = {Value(345.0), Value(55.0)}; invoke(t263576, NM(652), SITE(171733), t263577, uint32_t(2)); }); }))); }); (t263579 * double(less(get(e_109996, NM(140), SITE(171734)), Value(1800.0), 0))); }));
}
// function 160542
Value w18927(const Call& c) { (void)c;     Value e_110086 = c[0]; 
return Value((({ double t263972 = ({ double t263969 = ({ Value t263966 = ({ const Value t263964 = e_110086; ({ const Value t263965[] = {TX(2057)}; invoke(t263964, NM(81), SITE(171923), t263965, uint32_t(1)); }); }); (num(t263966) * double((less(get(e_110086, NM(140), SITE(171924)), Value(1000.0), 1) && less(get(e_110086, NM(140), SITE(171925)), Value(2100.0), 0)))); }); (t263969 * num(({ const Value t263967 = e_110086; ({ const Value t263968[] = {Value(0.0), Value(5.0)}; invoke(t263967, NM(624), SITE(171926), t263968, uint32_t(2)); }); }))); }); (t263972 * num(add(Value(0.4), ({ const Value t263970 = e_110086; ({ const Value t263971[] = {Value(210.0), Value(310.0)}; invoke(t263970, NM(652), SITE(171927), t263971, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160547
Value w18932(const Call& c) { (void)c;     Value e_110091 = c[0]; 
return Value((({ double t264020 = ({ double t264017 = ({ double t264014 = ({ double t264013 = (equal(get(e_110091, NM(104), SITE(171951)), TX(56)) ? 1.0 : double(equal(get(e_110091, NM(623), SITE(171950)), TX(594)))); (t264013 * num(({ const Value t264011 = e_110091; ({ const Value t264012[] = {TX(14450), TX(179)}; invoke(t264011, NM(81), SITE(171952), t264012, uint32_t(2)); }); }))); }); (t264014 * double(less(get(e_110091, NM(140), SITE(171953)), Value(2350.0), 0))); }); (t264017 * num(({ const Value t264015 = e_110091; ({ const Value t264016[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t264015, NM(652), SITE(171954), t264016, uint32_t(3)); }); }))); }); (t264020 * num(add(({ const Value t264018 = e_110091; ({ const Value t264019[] = {Value((-6.0)), Value(0.0)}; invoke(t264018, NM(624), SITE(171955), t264019, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 160549
Value w18934(const Call& c) { (void)c;     Value e_110093 = c[0]; 
return Value(({ double t264037 = ({ double t264036 = ({ double t264033 = ({ bool t264030 = less(get(e_110093, NM(140), SITE(171960)), Value(1200.0), 1); (double(t264030) * num(get(e_110093, NM(1078), SITE(171961)))); }); (t264033 * num(({ const Value t264031 = e_110093; ({ const Value t264032[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t264031, NM(652), SITE(171962), t264032, uint32_t(3)); }); }))); }); (t264036 * num(({ const Value t264034 = e_110093; ({ const Value t264035[] = {Value(5.0), Value(25.0)}; invoke(t264034, NM(624), SITE(171963), t264035, uint32_t(2)); }); }))); }); (t264037 * (less(get(e_110093, NM(608), SITE(171964)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 160578
Value w18960(const Call& c) { (void)c;     Value e_110119 = c[0]; 
return Value(({ Value t264224 = ({ Value t264221 = ({ const Value t264217 = e_110119; ({ const Value t264218[] = {TX(600), TX(486), TX(13078), TX(179)}; invoke(t264217, NM(81), SITE(172063), t264218, uint32_t(4)); }); }); add(t264221, Value((0.5 * num(({ const Value t264219 = e_110119; ({ const Value t264220[] = {TX(24), TX(1955), TX(618)}; invoke(t264219, NM(81), SITE(172064), t264220, uint32_t(3)); }); }))))); }); (num(t264224) * num(({ const Value t264222 = e_110119; ({ const Value t264223[] = {Value((-1.0)), Value(4.0)}; invoke(t264222, NM(624), SITE(172065), t264223, uint32_t(2)); }); }))); }));
}
// function 160603
Value w18984(const Call& c) { (void)c;     Value e_110143 = c[0]; 
return Value(({ Value t264359 = ({ const Value t264355 = e_110143; ({ const Value t264356[] = {TX(3654), TX(600), TX(486), TX(34)}; invoke(t264355, NM(81), SITE(172144), t264356, uint32_t(4)); }); }); (num(t264359) * num(({ const Value t264357 = e_110143; ({ const Value t264358[] = {Value((-2.0)), Value(3.0)}; invoke(t264357, NM(624), SITE(172145), t264358, uint32_t(2)); }); }))); }));
}
// function 160618
Value w18997(const Call& c) { Globals& G = *now_; (void)c;     Value e_110156 = c[0]; 
return Value((({ double t264444 = ({ double t264441 = ({ Value t264438 = ({ const Value t264435 = e_110156; ({ const Value t264436[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t264435, NM(652), SITE(172191), t264436, uint32_t(3)); }); }); (num(t264438) * num(({ const Value t264437[] = {get(e_110156, NM(608), SITE(172192)), Value(22.0), Value(27.0)}; call(G.up4_5387, undefined, t264437, uint32_t(3)); }))); }); (t264441 * num(({ const Value t264439 = e_110156; ({ const Value t264440[] = {Value(4.0), Value(14.0)}; invoke(t264439, NM(624), SITE(172193), t264440, uint32_t(2)); }); }))); }); (t264444 * num(({ const Value t264442 = e_110156; ({ const Value t264443[] = {TX(486), TX(600), TX(2057)}; invoke(t264442, NM(81), SITE(172194), t264443, uint32_t(3)); }); }))); }) * 2.0));
}
// scan 160842
Value w19066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110268 = c[0]; 
Value w_110269 = get(o_110268, NM(515), SITE(172663)); Value L5_110270 = Value(array());
if (truthy(({ Value t265119; t265119 = ({ const Value t265120 = w_110269; if (t265120.none()) goto L265118; get(t265120, NM(100), SITE(172664)); }); L265118: t265119; }))) {
for (Walk t265121(({ const Value t265122 = w_110269; ({ const Value t265123[] = {Value((num(get(self, NM(1912), SITE(172665))) - 6500.0)), add(get(self, NM(1912), SITE(172666)), Value(6500.0)), TX(587)}; invoke(t265122, NM(100), SITE(172667), t265123, uint32_t(3)); }); })); t265121.next();) { Value i_110271 = t265121.now();
(void)({ const Value t265124 = L5_110270; ({ const Value t265125[] = {i_110271}; invoke(t265124, NM(2), SITE(172668), t265125, uint32_t(1)); }); });
}
}
(void)({ const Value t265126 = L5_110270; set(self, NM(696), t265126, SITE(172669)); t265126; });
(void)({ const Value t265129 = ({ const Value t265127 = L5_110270; ({ const Value t265128[] = {Value(function(w19067, "", 1, {self}, 2))}; invoke(t265127, NM(70), SITE(172670), t265128, uint32_t(1)); }); }); set(self, NM(454), t265129, SITE(172671)); t265129; });
if (truthy(({ Value t265131; t265131 = ({ const Value t265132 = w_110269; if (t265132.none()) goto L265130; get(t265132, NM(100), SITE(172672)); }); L265130: t265131; }))) {
{
Value T6_110273 = element(({ const Value t265133 = w_110269; ({ const Value t265134[] = {Value((num(get(self, NM(1912), SITE(172673))) - 1500.0)), add(get(self, NM(1912), SITE(172674)), Value(1500.0)), TX(486)}; invoke(t265133, NM(100), SITE(172675), t265134, uint32_t(3)); }); }), 0.0);
if (truthy(T6_110273)) {
(void)({ const Value t265135 = get(self, NM(454), SITE(172676)); ({ const Value t265136[] = {made(SHAPE(2589), {({ const Value t265137[] = {get(self, NM(1912), SITE(172677)), get(T6_110273, NM(103), SITE(172678)), ({ const Value t265138 = get(T6_110273, NM(101), SITE(172679)); !t265138.none() ? t265138 : get(T6_110273, NM(103), SITE(172680)); })}; call(G.lim4_5386, undefined, t265137, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T6_110273, NM(103), SITE(172681))))) & i32(65535.0))), TX(600), get(T6_110273, NM(91), SITE(172682))})}; invoke(t265135, NM(2), SITE(172683), t265136, uint32_t(1)); }); });
}
(void)({ const Value t265141 = ({ const Value t265139 = w_110269; ({ const Value t265140[] = {Value((num(get(self, NM(1912), SITE(172684))) - 260.0)), add(get(self, NM(1912), SITE(172685)), Value(260.0)), TX(592)}; invoke(t265139, NM(100), SITE(172686), t265140, uint32_t(3)); }); }); set(self, NM(694), t265141, SITE(172687)); t265141; });
}
}
return undefined;
}
// function 160938
Value w19083(const Call& c) { (void)c;   const Value r4_110325 = c.fn->held_()[0];  Value k2_110340 = c[0]; 
return Value((!truthy(get(r4_110325, NM(425), SITE(172980))) || ({ Value t265436 = ({ const Value t265434 = k2_110340; ({ const Value t265435[] = {regex(TX(14498), ""), TX(2)}; invoke(t265434, NM(1662), SITE(172981), t265435, uint32_t(2)); }); }); equal(t265436, get(r4_110325, NM(425), SITE(172982))); })));
}
// function 161751
Value w19173(const Call& c) { (void)c;   const Value H7_110689 = c.fn->held_()[0];  Value k2_110704 = c[0]; 
return element(element(H7_110689, k2_110704), 0.0);
}
// D11 161940
Value f19206(Value s2_110781, Value c2_110768) { 
Value d_110782 = ({ const Value t267052 = c2_110768; ({ const Value t267053[] = {Value(0.4)}; invoke(t267052, NM(4063), SITE(174551), t267053, uint32_t(1)); }); });
(void)({ const Value t267054 = s2_110781; set(get(d_110782, NM(4064), SITE(174552)), NM(114), t267054, SITE(174553)); t267054; });
return d_110782;
}
// act5 163253
Value f19394(Value pose4_111447, double s3_111448, Value has10_111449) { if (missing(has10_111449)) has10_111449 = TX(2); 
return made(SHAPE(2674), {pose4_111447, Value(s3_111448), has10_111449});
}
// stand 163667
Value w19417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111613 = c[0]; Value c2_111614 = c[1]; Value B14_111615 = c[2]; Value k_111616 = c[3]; Value box11_111617 = c[4]; Value foot8_111618 = c[5]; 
(void)({ const Value t269568[] = {c2_111614, B14_111615, Value((0.6 * num(k_111616)))}; call(foot8_111618, undefined, t269568, uint32_t(3)); });
(void)({ const Value t269569 = G.DARK16_5449; set(x_111613, NM(289), t269569, SITE(176729)); t269569; });
(void)({ const double t269570 = Jmax(1.5, (0.06 * num(k_111616))); set(x_111613, NM(290), Value(t269570), SITE(176730)); t269570; });
(void)({ const Value t269571 = x_111613; invoke(t269571, NM(119), SITE(176731), nullptr, uint32_t(0)); });
(void)({ const Value t269572 = x_111613; ({ const Value t269573[] = {Value((num(c2_111614) - (0.5 * num(k_111616)))), Value((num(B14_111615) - (0.05 * num(k_111616))))}; invoke(t269572, NM(326), SITE(176732), t269573, uint32_t(2)); }); });
(void)({ const Value t269574 = x_111613; ({ const Value t269575[] = {add(c2_111614, Value((0.5 * num(k_111616)))), Value((num(B14_111615) - (0.05 * num(k_111616))))}; invoke(t269574, NM(276), SITE(176733), t269575, uint32_t(2)); }); });
(void)({ const Value t269576 = x_111613; ({ const Value t269577[] = {add(c2_111614, Value((0.4 * num(k_111616)))), Value((num(B14_111615) - (0.05 * num(k_111616))))}; invoke(t269576, NM(326), SITE(176734), t269577, uint32_t(2)); }); });
(void)({ const Value t269578 = x_111613; ({ const Value t269579[] = {add(c2_111614, Value((0.4 * num(k_111616)))), Value((num(B14_111615) - (0.85 * num(k_111616))))}; invoke(t269578, NM(276), SITE(176735), t269579, uint32_t(2)); }); });
(void)({ const Value t269580 = x_111613; ({ const Value t269581[] = {add(c2_111614, Value((0.28 * num(k_111616)))), Value((num(B14_111615) - (0.85 * num(k_111616))))}; invoke(t269580, NM(276), SITE(176736), t269581, uint32_t(2)); }); });
(void)({ const Value t269582 = x_111613; invoke(t269582, NM(291), SITE(176737), nullptr, uint32_t(0)); });
(void)({ const Value t269583 = G.INK8_5445; set(x_111613, NM(27), t269583, SITE(176738)); t269583; });
for (Walk t269584(listed({Value((-0.48)), Value(0.48)})); t269584.next();) { Value d_111619 = t269584.now();
{
(void)({ const Value t269585 = x_111613; invoke(t269585, NM(119), SITE(176739), nullptr, uint32_t(0)); });
(void)({ const Value t269586 = x_111613; ({ const Value t269587[] = {add(c2_111614, Value((num(d_111619) * num(k_111616)))), Value((num(B14_111615) - (0.03 * num(k_111616)))), Value((0.05 * num(k_111616))), Value(0.0), Value(G.TAU66_5443)}; invoke(t269586, NM(275), SITE(176740), t269587, uint32_t(5)); }); });
(void)({ const Value t269588 = x_111613; invoke(t269588, NM(204), SITE(176741), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269589[] = {Value((num(c2_111614) - (0.45 * num(k_111616)))), Value((num(B14_111615) - (1.02 * num(k_111616)))), Value((0.74 * num(k_111616))), Value((0.34 * num(k_111616))), TX(4203), G.INK8_5445, Value(0.9), Value(1.0)}; call(box11_111617, undefined, t269589, uint32_t(8)); });
(void)({ const Value t269590[] = {Value((num(c2_111614) - (0.42 * num(k_111616)))), Value((num(B14_111615) - (0.68 * num(k_111616)))), Value((0.66 * num(k_111616))), Value((0.13 * num(k_111616))), TX(4224), G.INK8_5445, Value(0.8), Value(1.5)}; call(box11_111617, undefined, t269590, uint32_t(8)); });
(void)({ const Value t269591[] = {Value((num(c2_111614) - (0.43 * num(k_111616)))), Value((num(B14_111615) - (1.17 * num(k_111616)))), Value((0.7 * num(k_111616))), Value((0.15 * num(k_111616))), TX(1836), G.INK8_5445, Value(0.8), Value(1.5)}; call(box11_111617, undefined, t269591, uint32_t(8)); });
{ double n3_111620 = 0.0;
for (; (n3_111620 < 6.0); (n3_111620 = (n3_111620 + 1.0))) {
{
(void)({ const Value t269593 = TX(1867); set(x_111613, NM(27), t269593, SITE(176742)); t269593; });
(void)({ const Value t269594 = x_111613; ({ const Value t269595[] = {Value(({ double t269596 = (num(c2_111614) - (0.38 * num(k_111616))); (t269596 + ((n3_111620 * 0.115) * num(k_111616))); })), Value((num(B14_111615) - (1.23 * num(k_111616)))), Value((0.035 * num(k_111616))), Value((0.06 * num(k_111616)))}; invoke(t269594, NM(46), SITE(176743), t269595, uint32_t(4)); }); });
}
} }
(void)({ const Value t269597 = TX(1836); set(x_111613, NM(27), t269597, SITE(176744)); t269597; });
(void)({ const Value t269598 = G.INK8_5445; set(x_111613, NM(289), t269598, SITE(176745)); t269598; });
(void)({ const Value t269599 = x_111613; invoke(t269599, NM(119), SITE(176746), nullptr, uint32_t(0)); });
(void)({ const Value t269600 = x_111613; ({ const Value t269601[] = {Value((num(c2_111614) - (0.47 * num(k_111616)))), Value((num(B14_111615) - (0.78 * num(k_111616)))), Value((0.1 * num(k_111616))), Value(0.0), Value(G.TAU66_5443)}; invoke(t269600, NM(275), SITE(176747), t269601, uint32_t(5)); }); });
(void)({ const Value t269602 = x_111613; invoke(t269602, NM(204), SITE(176748), nullptr, uint32_t(0)); });
(void)({ const Value t269603 = x_111613; invoke(t269603, NM(291), SITE(176749), nullptr, uint32_t(0)); });
return undefined;
}
// blower 164009
Value w19440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111763 = c[0]; 
const Value t269997 = get(self, NM(296), SITE(177078)); needObject(t269997); Value k_111764 = get(t269997, NM(152), SITE(177079)); Value X_111765 = get(t269997, NM(481), SITE(177080)); Value g_111766 = get(get(self, NM(296), SITE(177081)), NM(8), SITE(177082)); Value A3_111767 = ({ Value t269998 = G.ART2_708; element(t269998, get(self, NM(532), SITE(177083))); });
if (equal(get(get(self, NM(2217), SITE(177084)), NM(83), SITE(177085)), TX(529))) {
return undefined;
}
Value l_111768 = ({ Value t270000 = ({ const Value t269999[] = {get(A3_111767, NM(166), SITE(177086))}; call(X_111765, undefined, t269999, uint32_t(1)); }); add(t270000, Value((0.84 * num(k_111764)))); }); double y_111769 = (num(g_111766) - (0.66 * num(k_111764))); double R6_111770 = (0.47 * num(k_111764)); double D11_111771 = (0.42 * num(k_111764)); Value b_111772 = ({ const Value t270001[] = {Value((num(get(self, NM(732), SITE(177087))) * 1.5))}; call(G.clamp29_5442, undefined, t270001, uint32_t(1)); });
(void)({ Value t270002 = add(l_111768, Value((D11_111771 * 0.5))); double t270003 = (0.42 * num(k_111764)); double t270004 = Jmax(2.0, (0.06 * num(k_111764))); f2046(x_111763, t270002, g_111766, Value(t270003), Value(t270004), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t270005 = G.DARK16_5449; set(x_111763, NM(289), t270005, SITE(177088)); t270005; });
(void)({ const double t270006 = Jmax(1.4, (0.05 * num(k_111764))); set(x_111763, NM(290), Value(t270006), SITE(177089)); t270006; });
(void)({ const Value t270007 = x_111763; invoke(t270007, NM(119), SITE(177090), nullptr, uint32_t(0)); });
(void)({ const Value t270008 = x_111763; ({ const Value t270009[] = {add(l_111768, Value((D11_111771 * 0.55))), Value(y_111769)}; invoke(t270008, NM(326), SITE(177091), t270009, uint32_t(2)); }); });
(void)({ const Value t270010 = x_111763; ({ const Value t270011[] = {add(l_111768, Value((0.02 * num(k_111764)))), Value((num(g_111766) - (0.07 * num(k_111764))))}; invoke(t270010, NM(276), SITE(177092), t270011, uint32_t(2)); }); });
(void)({ const Value t270012 = x_111763; ({ const Value t270013[] = {add(l_111768, Value((D11_111771 * 0.55))), Value(y_111769)}; invoke(t270012, NM(326), SITE(177093), t270013, uint32_t(2)); }); });
(void)({ const Value t270014 = x_111763; ({ const Value t270015[] = {add(l_111768, Value((D11_111771 * 1.05))), Value((num(g_111766) - (0.07 * num(k_111764))))}; invoke(t270014, NM(276), SITE(177094), t270015, uint32_t(2)); }); });
(void)({ const Value t270016 = x_111763; invoke(t270016, NM(291), SITE(177095), nullptr, uint32_t(0)); });
(void)({ const Value t270017 = G.INK8_5445; set(x_111763, NM(27), t270017, SITE(177096)); t270017; });
for (Walk t270018(listed({add(l_111768, Value((0.02 * num(k_111764)))), add(l_111768, Value((D11_111771 * 1.05)))})); t270018.next();) { Value q2_111775 = t270018.now();
{
(void)({ const Value t270019 = x_111763; invoke(t270019, NM(119), SITE(177097), nullptr, uint32_t(0)); });
(void)({ const Value t270020 = x_111763; ({ const Value t270021[] = {q2_111775, Value((num(g_111766) - (0.06 * num(k_111764)))), Value((0.055 * num(k_111764))), Value(0.0), Value(G.TAU66_5443)}; invoke(t270020, NM(275), SITE(177098), t270021, uint32_t(5)); }); });
(void)({ const Value t270022 = x_111763; invoke(t270022, NM(204), SITE(177099), nullptr, uint32_t(0)); });
}
}
Value G23_111773 = ({ const Value t270023 = x_111763; ({ const Value t270024[] = {Value(0.0), Value((y_111769 - R6_111770)), Value(0.0), Value((y_111769 + R6_111770))}; invoke(t270023, NM(301), SITE(177100), t270024, uint32_t(4)); }); });
(void)({ const Value t270025 = G23_111773; ({ const Value t270026[] = {Value(0.0), TX(14615)}; invoke(t270025, NM(45), SITE(177101), t270026, uint32_t(2)); }); });
(void)({ const Value t270027 = G23_111773; ({ const Value t270028[] = {Value(0.3), TX(14616)}; invoke(t270027, NM(45), SITE(177102), t270028, uint32_t(2)); }); });
(void)({ const Value t270029 = G23_111773; ({ const Value t270030[] = {Value(1.0), TX(14617)}; invoke(t270029, NM(45), SITE(177103), t270030, uint32_t(2)); }); });
(void)({ const Value t270031 = G23_111773; set(x_111763, NM(27), t270031, SITE(177104)); t270031; });
(void)({ const Value t270032 = G.INK8_5445; set(x_111763, NM(289), t270032, SITE(177105)); t270032; });
(void)({ const double t270033 = 1.0; set(x_111763, NM(290), Value(t270033), SITE(177106)); t270033; });
(void)({ const Value t270034 = x_111763; invoke(t270034, NM(119), SITE(177107), nullptr, uint32_t(0)); });
(void)({ const Value t270035 = x_111763; ({ const Value t270036[] = {l_111768, Value((y_111769 - R6_111770))}; invoke(t270035, NM(326), SITE(177108), t270036, uint32_t(2)); }); });
(void)({ const Value t270037 = x_111763; ({ const Value t270038[] = {add(l_111768, Value(D11_111771)), Value((y_111769 - (R6_111770 * 0.94)))}; invoke(t270037, NM(276), SITE(177109), t270038, uint32_t(2)); }); });
(void)({ const Value t270039 = x_111763; ({ const Value t270040[] = {add(l_111768, Value(D11_111771)), Value(y_111769), Value((0.1 * num(k_111764))), Value((R6_111770 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t270039, NM(324), SITE(177110), t270040, uint32_t(7)); }); });
(void)({ const Value t270041 = x_111763; ({ const Value t270042[] = {l_111768, Value((y_111769 + R6_111770))}; invoke(t270041, NM(276), SITE(177111), t270042, uint32_t(2)); }); });
(void)({ const Value t270043 = x_111763; invoke(t270043, NM(277), SITE(177112), nullptr, uint32_t(0)); });
(void)({ const Value t270044 = x_111763; invoke(t270044, NM(204), SITE(177113), nullptr, uint32_t(0)); });
(void)({ const Value t270045 = x_111763; invoke(t270045, NM(291), SITE(177114), nullptr, uint32_t(0)); });
(void)({ const Value t270046 = TX(356); set(x_111763, NM(27), t270046, SITE(177115)); t270046; });
(void)({ const Value t270047 = x_111763; ({ const Value t270048[] = {add(l_111768, Value((D11_111771 * 0.42))), Value((y_111769 - (R6_111770 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_111764)))), Value((R6_111770 * 1.94))}; invoke(t270047, NM(46), SITE(177116), t270048, uint32_t(4)); }); });
(void)({ const Value t270049 = x_111763; invoke(t270049, NM(119), SITE(177117), nullptr, uint32_t(0)); });
(void)({ const Value t270050 = x_111763; ({ const Value t270051[] = {l_111768, Value(y_111769), Value((0.13 * num(k_111764))), Value(R6_111770), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t270050, NM(324), SITE(177118), t270051, uint32_t(7)); }); });
(void)({ const Value t270052 = TX(6231); set(x_111763, NM(27), t270052, SITE(177119)); t270052; });
(void)({ const Value t270053 = x_111763; invoke(t270053, NM(204), SITE(177120), nullptr, uint32_t(0)); });
(void)({ const Value t270054 = x_111763; invoke(t270054, NM(291), SITE(177121), nullptr, uint32_t(0)); });
(void)({ const Value t270055 = x_111763; invoke(t270055, NM(35), SITE(177122), nullptr, uint32_t(0)); });
(void)({ const Value t270056 = x_111763; invoke(t270056, NM(119), SITE(177123), nullptr, uint32_t(0)); });
(void)({ const Value t270057 = x_111763; ({ const Value t270058[] = {l_111768, Value(y_111769), Value((0.125 * num(k_111764))), Value((R6_111770 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t270057, NM(324), SITE(177124), t270058, uint32_t(7)); }); });
(void)({ const Value t270059 = x_111763; invoke(t270059, NM(121), SITE(177125), nullptr, uint32_t(0)); });
Value whole3_111774 = ({ const Value t270060[] = {Value(((num(get(self, NM(732), SITE(177126))) - 0.1) / 0.34))}; call(G.clamp29_5442, undefined, t270060, uint32_t(1)); });
(void)({ const Value t270061 = glue({TX(14618), Value((1.0 - num(whole3_111774))), TX(22)}); set(x_111763, NM(289), t270061, SITE(177127)); t270061; });
(void)({ const double t270062 = Jmax(2.0, (0.09 * num(k_111764))); set(x_111763, NM(290), Value(t270062), SITE(177128)); t270062; });
(void)({ const Value t270063 = x_111763; invoke(t270063, NM(119), SITE(177129), nullptr, uint32_t(0)); });
if (less(whole3_111774, Value(1.0), 0)) {
{ double n3_111776 = 0.0;
for (; (n3_111776 < 5.0); (n3_111776 = (n3_111776 + 1.0))) {
{
Value u_111777 = ({ Value t270066 = get(self, NM(1799), SITE(177130)); add(t270066, Value((({ double t270065 = n3_111776; (t270065 * G.TAU66_5443); }) / 5.0))); });
(void)({ const Value t270067 = x_111763; ({ const Value t270068[] = {l_111768, Value(y_111769)}; invoke(t270067, NM(326), SITE(177131), t270068, uint32_t(2)); }); });
(void)({ const Value t270069 = x_111763; ({ const Value t270070[] = {add(l_111768, Value(((std::cos(num(u_111777)) * 0.12) * num(k_111764)))), Value((y_111769 + ((std::sin(num(u_111777)) * R6_111770) * 0.9)))}; invoke(t270069, NM(276), SITE(177132), t270070, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t270071 = x_111763; invoke(t270071, NM(291), SITE(177133), nullptr, uint32_t(0)); });
if (truthy(whole3_111774)) {
{
(void)({ const Value t270072 = glue({TX(14618), Value((0.3 * num(whole3_111774))), TX(22)}); set(x_111763, NM(27), t270072, SITE(177134)); t270072; });
(void)({ const Value t270073 = x_111763; ({ const Value t270074[] = {Value((num(l_111768) - R6_111770)), Value((y_111769 - R6_111770)), Value((2.0 * R6_111770)), Value((2.0 * R6_111770))}; invoke(t270073, NM(46), SITE(177135), t270074, uint32_t(4)); }); });
}
}
(void)({ const Value t270075 = x_111763; invoke(t270075, NM(40), SITE(177136), nullptr, uint32_t(0)); });
(void)({ const Value t270076 = TX(14619); set(x_111763, NM(289), t270076, SITE(177137)); t270076; });
(void)({ const double t270077 = 0.7; set(x_111763, NM(290), Value(t270077), SITE(177138)); t270077; });
(void)({ const Value t270078 = x_111763; invoke(t270078, NM(119), SITE(177139), nullptr, uint32_t(0)); });
for (Walk t270079(listed({Value(0.4), Value(0.72), Value(1.0)})); t270079.next();) { Value q2_111778 = t270079.now();
{
(void)({ const Value t270080 = x_111763; ({ const Value t270081[] = {add(l_111768, Value(((0.13 * num(k_111764)) * num(q2_111778)))), Value(y_111769)}; invoke(t270080, NM(326), SITE(177140), t270081, uint32_t(2)); }); });
(void)({ const Value t270082 = x_111763; ({ const Value t270083[] = {l_111768, Value(y_111769), Value(((0.13 * num(k_111764)) * num(q2_111778))), Value((R6_111770 * num(q2_111778))), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t270082, NM(324), SITE(177141), t270083, uint32_t(7)); }); });
}
}
(void)({ const Value t270084 = x_111763; invoke(t270084, NM(291), SITE(177142), nullptr, uint32_t(0)); });
(void)({ const Value t270085 = TX(14620); set(x_111763, NM(289), t270085, SITE(177143)); t270085; });
(void)({ const double t270086 = Jmax(1.1, (0.028 * num(k_111764))); set(x_111763, NM(290), Value(t270086), SITE(177144)); t270086; });
for (Walk t270087(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t270087.next();) { const Value t270088 = listOf(t270087.now()); Value q2_111779 = element(t270088, 0.0); Value L5_111780 = element(t270088, 1.0);
{
double y02_111781 = (y_111769 + (num(q2_111779) * R6_111770)); double T6_111782 = ({ Value t270089 = get(self, NM(4180), SITE(177145)); (num(t270089) * (less(q2_111779, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t270090 = x_111763; invoke(t270090, NM(119), SITE(177146), nullptr, uint32_t(0)); });
(void)({ const Value t270091 = x_111763; ({ const Value t270092[] = {Value((num(l_111768) - (0.1 * num(k_111764)))), Value(y02_111781)}; invoke(t270091, NM(326), SITE(177147), t270092, uint32_t(2)); }); });
{ double n3_111783 = 1.0;
for (; (n3_111783 <= 5.0); (n3_111783 = (n3_111783 + 1.0))) {
{
double f3_111784 = (n3_111783 / 5.0); Value flow2_111785 = ({ const Value t270094[] = {Value((num(b_111772) * 2.4))}; call(G.clamp29_5442, undefined, t270094, uint32_t(1)); });
(void)({ const Value t270095 = x_111763; ({ const Value t270096[] = {Value(({ double t270097 = (num(l_111768) - (0.1 * num(k_111764))); (t270097 - (((num(L5_111780) * num(k_111764)) * f3_111784) * num(flow2_111785))); })), Value(({ double t270100 = (y02_111781 + ({ double t270098 = ((num(L5_111780) * num(k_111764)) * f3_111784); (t270098 * (1.0 - num(flow2_111785))); })); (t270100 + ((((({ double t270099 = std::sin(((T6_111782 - (f3_111784 * 5.0)) + (num(q2_111779) * 4.0))); (t270099 + (0.55 * std::sin(num(add(Value(((T6_111782 * 1.73) - (f3_111784 * 8.0))), q2_111779))))); }) * 0.028) * num(k_111764)) * f3_111784) * num(flow2_111785))); }))}; invoke(t270095, NM(276), SITE(177148), t270096, uint32_t(2)); }); });
}
} }
(void)({ const Value t270101 = x_111763; invoke(t270101, NM(291), SITE(177149), nullptr, uint32_t(0)); });
}
}
if (less(b_111772, Value(0.05), 1)) {
{
(void)({ const Value t270102 = TX(225); set(x_111763, NM(325), t270102, SITE(177150)); t270102; });
Value hair_111786 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t270103 = get(self, NM(1144), SITE(177151)); f382(t270103, 30.0, 1.15, 611.0, Value(function(w19441, "", 3, {b_111772, l_111768, k_111764, Value(y_111769), Value(R6_111770), hair_111786}, 2))); });
(void)({ const Value t270104 = hair_111786; ({ const Value t270105[] = {Value(function(w19442, "", 2, {b_111772, x_111763, k_111764}, 2))}; invoke(t270104, NM(21), SITE(177152), t270105, uint32_t(1)); }); });
(void)({ const Value t270106 = TX(241); set(x_111763, NM(325), t270106, SITE(177153)); t270106; });
}
}
return undefined;
}
// site 164417
Value w19470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t270620 = c[0]; if (t270620.undef()) t270620 = null; Value id_111922 = t270620; 
if (equal(({ const Value t270621 = get(self, NM(4191), SITE(177590)); !t270621.none() ? t270621 : null; }), id_111922)) {
return undefined;
}
(void)({ const Value t270622 = id_111922; set(self, NM(4191), t270622, SITE(177591)); t270622; });
(void)({ const Value t270623 = null; set(self, NM(515), t270623, SITE(177592)); t270623; });
return undefined;
}
// turnOf 166743
Value w19697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113099 = c[0]; Value v_113100 = c[1]; 
Value W9_113101 = get(self, NM(2537), SITE(180285));
Value a2_113102 = Value(0.0); Value d_113103 = Value(0.0);
for (Keys t273516(W9_113101); t273516.next();) { Value k_113105 = t273516.now();
if ((equal(k_113105, TX(5353)) || equal(k_113105, TX(31)))) {
(void)(a2_113102 = ({ Value t273517 = a2_113102; add(t273517, element(W9_113101, k_113105)); }));
} else {
(void)(d_113103 = ({ Value t273518 = d_113103; add(t273518, element(W9_113101, k_113105)); }));
}
}
Value x_113104 = ({ const Value t273519[] = {({ Value t273523 = a2_113102; add(t273523, ({ const Value t273520 = get(self, NM(112), SITE(180286)); ({ const Value t273521[] = {({ const Value t273522[] = {d_113103, Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t273522, uint32_t(3)); }), q2_113099, v_113100}; invoke(t273520, NM(655), SITE(180287), t273521, uint32_t(3)); }); })); }), Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t273519, uint32_t(3)); });
return ({ const Value t273524 = (truthy(get(get(self, NM(3870), SITE(180288)), NM(2641), SITE(180289))) ? x_113104 : Value((-num(x_113104)))); truthy(t273524) ? t273524 : Value(0.0); });
}
// ease15 167396
Value w19737(const Call& c) { Globals& G = *now_; (void)c;     Value x_113390 = c[0]; Value a2_113391 = c[1]; Value b_113392 = c[2]; 
(void)(x_113390 = ({ const Value t274529[] = {Value(({ double t274530 = (num(x_113390) - num(a2_113391)); (t274530 / (num(b_113392) - num(a2_113391))); }))}; call(G.clamp35_5555, undefined, t274529, uint32_t(1)); }));
return Value(({ double t274532 = ({ Value t274531 = x_113390; (num(t274531) * num(x_113390)); }); (t274532 * (3.0 - (2.0 * num(x_113390)))); }));
}
// goTo 167752
Value w19767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_113527 = c[0]; 
Value g_113528 = ({ Value t274997; t274997 = ({ const Value t274999 = ({ Value t274998 = G.GO3_5592; element(t274998, get(get(self, NM(76), SITE(181675)), NM(104), SITE(181676))); }); if (t274999.none()) goto L274996; ({ const Value t275000[] = {Value(function(w19768, "", 1, {type_113527}, 2))}; invoke(t274999, NM(208), SITE(181677), t275000, uint32_t(1)); }); }); L274996: t274997; });
if (!truthy(g_113528)) {
return Value(false);
}
if (!truthy(get(self, NM(515), SITE(181678)))) {
(void)({ const Value t275001 = self; invoke(t275001, NM(137), SITE(181679), nullptr, uint32_t(0)); });
}
Value w_113529 = get(self, NM(515), SITE(181680)); Value s0_113530 = ({ const Value t275002 = w_113529; ({ const Value t275003[] = {type_113527, add(get(self, NM(1912), SITE(181681)), Value(400.0))}; invoke(t275002, NM(660), SITE(181682), t275003, uint32_t(2)); }); });
if (looseEqual(s0_113530, null)) {
return Value(false);
}
Value l_113531 = ({ const Value t275004 = w_113529; ({ const Value t275005[] = {Value((num(s0_113530) - 500.0)), add(s0_113530, Value(4000.0))}; invoke(t275004, NM(100), SITE(181683), t275005, uint32_t(2)); }); }); Value door5_113532 = element(({ const Value t275008 = ({ const Value t275006 = l_113531; ({ const Value t275007[] = {Value(function(w19769, "", 1, {s0_113530, type_113527}, 2))}; invoke(t275006, NM(70), SITE(181684), t275007, uint32_t(1)); }); }); ({ const Value t275009[] = {Value(function(w19770, "", 2, {}, 2))}; invoke(t275008, NM(78), SITE(181685), t275009, uint32_t(1)); }); }), 0.0); Value edge8_113533 = (truthy(door5_113532) ? Value(({ Value t275010 = get(door5_113532, NM(103), SITE(181686)); (num(t275010) - (equal(get(door5_113532, NM(83), SITE(181687)), TX(486)) ? 90.0 : 130.0)); })) : add(s0_113530, Value(400.0)));
Value p_113534 = edge8_113533; Value best2_113535 = Value(1000000000.0);
{ double n3_113540 = 0.0;
for (; (n3_113540 < 24.0); (n3_113540 = (n3_113540 + 1.0))) {
{
Value q2_113541 = add(edge8_113533, Value((truthy(door5_113532) ? ((-n3_113540) * 25.0) : (n3_113540 * 50.0)))); Value bad_113542 = ({ Value t275017 = ({ Value t275016 = ({ const Value t275012 = l_113531; ({ const Value t275013[] = {Value(function(w19771, "", 2, {door5_113532, q2_113541}, 2)), Value(0.0)}; invoke(t275012, NM(132), SITE(181688), t275013, uint32_t(2)); }); }); add(t275016, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t275014 = w_113529; ({ const Value t275015[] = {q2_113541, Value(12.0)}; invoke(t275014, NM(81), SITE(181689), t275015, uint32_t(2)); }); }), NM(648), SITE(181690)))) - 0.06)) * 10.0))); }); add(t275017, Value((n3_113540 / 40.0))); });
if (less(bad_113542, best2_113535, 0)) {
{
(void)(best2_113535 = bad_113542);
(void)(p_113534 = q2_113541);
}
}
}
} }
(void)({ const double t275018 = Jmax(1200.0, num(p_113534)); set(self, NM(1912), Value(t275018), SITE(181691)); t275018; });
(void)({ const Value t275019 = listed({get(self, NM(1912), SITE(181692)), element(g_113528, 1.0), get(get(self, NM(76), SITE(181693)), NM(104), SITE(181694))}); set(self, NM(4230), t275019, SITE(181695)); t275019; });
(void)({ const Value t275020 = self; ({ const Value t275021[] = {Value(true)}; invoke(t275020, NM(35), SITE(181696), t275021, uint32_t(1)); }); });
(void)({ const Value t275022 = null; set(self, NM(515), t275022, SITE(181697)); t275022; });
return element(g_113528, 1.0);
}
// horn 168165
Value w19818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_113628 = c[0]; 
if (truthy(({ const Value t275525 = ({ const Value t275524 = on14_113628; !truthy(t275524) ? t275524 : Value(!truthy(get(self, NM(2644), SITE(182334)))); }); !truthy(t275525) ? t275525 : get(self, NM(515), SITE(182335)); }))) {
(void)({ Value t275526 = get(self, NM(515), SITE(182336)); f2277(t275526, (truthy(get(self, NM(65), SITE(182337))) ? 1.0 : 0.0)); });
}
(void)({ const bool t275527 = !!truthy(on14_113628); set(self, NM(2644), Value(t275527), SITE(182338)); t275527; });
return undefined;
}
// clamp39 169518
Value w19939(const Call& c) { (void)c;     Value v_114311 = c[0]; Value t277786 = c[1]; if (t277786.undef()) t277786 = Value(0.0); Value a2_114312 = t277786; Value t277787 = c[2]; if (t277787.undef()) t277787 = Value(1.0); Value b_114313 = t277787; 
return (less(v_114311, a2_114312, 0) ? a2_114312 : (less(v_114311, b_114313, 1) ? b_114313 : v_114311));
}
// function 169589
Value w19959(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_114351 = c.fn->held_()[0];   
return ({ const Value t277923 = self; ({ const Value t277924[] = {(equal(get(get(b_114351, NM(105), SITE(185046)), NM(117), SITE(185047)), TX(2)) ? null : Value(num(get(get(b_114351, NM(105), SITE(185044)), NM(117), SITE(185045)))))}; invoke(t277923, NM(1064), SITE(185048), t277924, uint32_t(1)); }); });
}
// function 170243
Value w20034(const Call& c) { Globals& G = *now_; (void)c;     Value b_114636 = c[0]; 
return ({ const Value t278775 = get(b_114636, NM(3047), SITE(185846)); truthy(t278775) ? t278775 : Value(({ Value t278774 = get(b_114636, NM(114), SITE(185847)); less(t278774, Value(G.ON2_5641), 1); })); });
}
// lines 172276
Value w20160(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14975)}), listed({TX(14976), TX(14977), TX(14978)}), listed({TX(2650), TX(14979), TX(14980)}), listed({TX(3161), TX(14981), TX(14982)}), listed({TX(14976), TX(14983), TX(14984)}), listed({TX(3161), TX(14985), TX(14986)}), listed({TX(2650), TX(14987), TX(3503)}), listed({TX(2), TX(14988)}), listed({TX(14976), TX(14989), TX(14318)}), listed({TX(2), TX(14990)})});
}
// act 172459
Value w20215(const Call& c) { (void)c;     Value x_115194 = c[0]; 
(void)({ const double t280425 = 1.0; set(get(x_115194, NM(116), SITE(187699)), NM(677), Value(t280425), SITE(187700)); t280425; });
return undefined;
}
// none 172488
Value w20224(const Call& c) { (void)c;      
return TX(15226);
}
// tease 172658
Value w20277(const Call& c) { (void)c;      
return TX(15443);
}
// act 172666
Value w20281(const Call& c) { (void)c;     Value x_115251 = c[0]; Value k_115252 = c[1]; 
if (equal(k_115252, TX(3232))) {
(void)({ const double t280466 = 1.0; set(get(x_115251, NM(116), SITE(187756)), NM(2230), Value(t280466), SITE(187757)); t280466; });
} else {
(void)({ const double t280467 = 1.0; set(get(x_115251, NM(116), SITE(187758)), NM(4341), Value(t280467), SITE(187759)); t280467; });
}
return undefined;
}
// log 173046
Value w20389(const Call& c) { (void)c;      
return TX(15901);
}
// ok 173380
Value w20435(const Call& c) { (void)c;     Value q2_115408 = c[0]; 
return Value((!truthy(get(q2_115408, NM(143), SITE(188026))) && less(get(get(q2_115408, NM(1013), SITE(188027)), NM(126), SITE(188028)), Value(3.0), 3)));
}
// hit 173630
Value w20454(const Call& c) { (void)c;     Value s2_115436 = c[0]; Value p_115437 = c[1]; 
return Value(less(Value(f5764(s2_115436)), p_115437, 0));
}
// row7 173645
Value w20457(const Call& c) { (void)c;     Value good2_115447 = c[0]; Value tired2_115448 = c[1]; Value eng_115449 = c[2]; Value box11_115450 = c[3]; Value clu_115451 = c[4]; Value tur_115452 = c[5]; Value tyre4_115453 = c[6]; Value tier2_115454 = c[7]; Value year_115455 = c[8]; Value kind3_115456 = c[9]; Value own9_115457 = c[10]; Value wear5_115458 = c[11]; Value fd_115459 = c[12]; Value gain2_115460 = c[13]; 
return made(SHAPE(2816), {good2_115447, tired2_115448, eng_115449, box11_115450, clu_115451, tur_115452, tyre4_115453, tier2_115454, year_115455, kind3_115456, own9_115457, wear5_115458, fd_115459, gain2_115460});
}
// hornsFor 174113
Value w20556(const Call& c) { Globals& G = *now_; (void)c;     Value i_115648 = c[0]; 
return (truthy(({ const Value t280971[] = {i_115648}; call(G.roadable_5843, undefined, t280971, uint32_t(1)); })) ? ({ const Value t280969 = G.HORNS2_5880; ({ const Value t280970[] = {Value(function(w20557, "", 1, {i_115648}, 2))}; invoke(t280969, NM(70), SITE(188263), t280970, uint32_t(1)); }); }) : Value(array()));
}
// ok 174557
Value w20630(const Call& c) { (void)c;     Value s2_115754 = c[0]; 
return Value((Jmod(num(get(s2_115754, NM(2136), SITE(188431))), 2.0) == 0.0));
}
// work 174848
Value w20738(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115886 = c[0]; Value id_115887 = c[1]; Value what_115888 = c[2]; Value who3_115889 = c[3]; 
(void)({ const Value t281562[] = {s2_115886}; call(G.free2_5944, undefined, t281562, uint32_t(1)); });
Value c2_115890 = ({ const Value t281563[] = {s2_115886, id_115887}; call(G.own8_5871, undefined, t281563, uint32_t(2)); });
(void)({ const Value t281564[] = {c2_115890, TX(16072)}; call(G.need2_5943, undefined, t281564, uint32_t(2)); });
Value q2_115891 = f5861(s2_115886, c2_115890, what_115888, who3_115889);
(void)({ const Value t281565[] = {Value(!truthy(get(q2_115891, NM(442), SITE(188713)))), get(q2_115891, NM(442), SITE(188714))}; call(G.need2_5943, undefined, t281565, uint32_t(2)); });
(void)({ double t281566 = (-num(get(q2_115891, NM(758), SITE(188715)))); f5776(s2_115886, Value(t281566), (equal(who3_115889, TX(3155)) ? TX(3194) : TX(3206))); });
if (equal(who3_115889, TX(3155))) {
{
(void)({ const Value t281567 = made(SHAPE(836), {what_115888, get(q2_115891, NM(2188), SITE(188716)), get(q2_115891, NM(1134), SITE(188717))}); set(c2_115890, NM(2148), t281567, SITE(188718)); t281567; });
(void)({ const Value t281568 = G.A2_5947; ({ const Value t281569[] = {s2_115886, id_115887}; invoke(t281568, NM(2206), SITE(188719), t281569, uint32_t(2)); }); });
return undefined;
}
}
Value was_115892 = made(SHAPE(2838), {get(c2_115890, NM(2001), SITE(188720)), get(c2_115890, NM(2008), SITE(188721)), get(c2_115890, NM(2152), SITE(188722)), get(c2_115890, NM(2154), SITE(188723))}); Value t_115893 = f5863(s2_115886, c2_115890, what_115888, get(q2_115891, NM(1134), SITE(188724)), who3_115889);
if (truthy(get(q2_115891, NM(2192), SITE(188725)))) {
{
(void)({ const Value t281570 = was_115892; set(c2_115890, NM(2334), t281570, SITE(188726)); t281570; });
(void)({ const Value t281573 = ({ Value t281572 = ({ const Value t281571[] = {s2_115886}; call(G.stamp2_5870, undefined, t281571, uint32_t(1)); }); add(t281572, get(q2_115891, NM(2192), SITE(188727))); }); set(c2_115890, NM(143), t281573, SITE(188728)); t281573; });
(void)({ const Value t281574 = listed({who3_115889, get(c2_115890, NM(143), SITE(188729))}); set(c2_115890, NM(81), t281574, SITE(188730)); t281574; });
(void)({ const Value t281576 = glue({get(element(G.HANDS_5801, who3_115889), NM(91), SITE(188731)), TX(16073), ({ const Value t281575[] = {get(c2_115890, NM(532), SITE(188732))}; call(G.the_5777, undefined, t281575, uint32_t(1)); }), TX(16074), t_115893}); set(c2_115890, NM(2113), t281576, SITE(188733)); t281576; });
(void)({ const Value t281577[] = {s2_115886, glue({({ const Value t281578[] = {get(c2_115890, NM(532), SITE(188734))}; call(G.The_5778, undefined, t281578, uint32_t(1)); }), TX(16075), get(element(G.HANDS_5801, who3_115889), NM(91), SITE(188735)), TX(3039), get(({ const Value t281579[] = {what_115888, get(c2_115890, NM(532), SITE(188736))}; call(G.jobOf_5800, undefined, t281579, uint32_t(2)); }), NM(91), SITE(188737)), TX(2835), ({ const Value t281580[] = {get(q2_115891, NM(758), SITE(188738))}; call(G.money_5756, undefined, t281580, uint32_t(1)); }), TX(2884)})}; call(G.note_5833, undefined, t281577, uint32_t(2)); });
}
} else {
(void)({ const Value t281581[] = {s2_115886, glue({get(element(G.HANDS_5801, who3_115889), NM(91), SITE(188739)), TX(16076), ({ const Value t281582[] = {get(q2_115891, NM(758), SITE(188740))}; call(G.money_5756, undefined, t281582, uint32_t(1)); }), TX(3039), t_115893})}; call(G.note_5833, undefined, t281581, uint32_t(2)); });
}
return undefined;
}
// final 175027
Value w20752(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115954 = c[0]; Value id_115955 = c[1]; Value fd_115956 = c[2]; Value t281839 = c[3]; if (t281839.undef()) t281839 = TX(3155); Value who3_115957 = t281839; 
(void)({ const Value t281840[] = {s2_115954}; call(G.free2_5944, undefined, t281840, uint32_t(1)); });
Value c2_115958 = ({ const Value t281841[] = {s2_115954, id_115955}; call(G.own8_5871, undefined, t281841, uint32_t(2)); }); Value p_115959 = ({ const Value t281842[] = {({ Value t281844; t281844 = ({ const Value t281845 = c2_115958; if (t281845.none()) goto L281843; get(t281845, NM(532), SITE(188915)); }); L281843: t281844; }), who3_115957}; call(G.finalPrice_5950, undefined, t281842, uint32_t(2)); });
(void)({ const Value t281846[] = {({ const Value t281855 = ({ const Value t281853 = ({ const Value t281850 = ({ const Value t281847 = c2_115958; !truthy(t281847) ? t281847 : Value(!truthy(get(c2_115958, NM(2148), SITE(188916)))); }); !truthy(t281850) ? t281850 : Value(({ Value t281849 = get(c2_115958, NM(143), SITE(188917)); less(t281849, ({ const Value t281848[] = {s2_115954}; call(G.stamp2_5870, undefined, t281848, uint32_t(1)); }), 2); })); }); !truthy(t281853) ? t281853 : ({ const Value t281851 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t281852[] = {Value(num(fd_115956))}; invoke(t281851, NM(443), SITE(188918), t281852, uint32_t(1)); }); }); }); !truthy(t281855) ? t281855 : Value(({ Value t281854 = get(c2_115958, NM(2155), SITE(188919)); !equal(t281854, Value(num(fd_115956))); })); }), TX(16110)}; call(G.need2_5943, undefined, t281846, uint32_t(2)); });
(void)({ const Value t281856[] = {s2_115954, p_115959}; call(G.cash_5946, undefined, t281856, uint32_t(2)); });
if (equal(who3_115957, TX(3155))) {
(void)({ const Value t281857[] = {s2_115954}; call(G.evening_5945, undefined, t281857, uint32_t(1)); });
}
(void)({ double t281858 = (-num(p_115959)); f5776(s2_115954, Value(t281858), (equal(who3_115957, TX(3155)) ? TX(3194) : TX(3206))); });
(void)({ const double t281859 = num(fd_115956); set(c2_115958, NM(2155), Value(t281859), SITE(188920)); t281859; });
return undefined;
}
// pays 176571
Value w20867(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116220 = c[0]; Value v_116221 = c[1]; 
return Value(Jround((num(v_116221) * num(({ Value t282725 = G.LEVELPAY_5806; element(t282725, get(s2_116220, NM(677), SITE(189637))); })))));
}
// function 176681
Value w20907(const Call& c) { (void)c;     Value x_116295 = c[0]; 
return element(x_116295, 1.0);
}
// season 176759
Value w20938(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116377 = c[0]; 
Value o_116378 = get(s2_116377, NM(159), SITE(190397)); Value k_116379 = ({ const Value t283453 = ({ const Value t283451 = ({ const Value t283449 = global(NM(50), SITE(190398)); ({ const Value t283450[] = {get(o_116378, NM(2179), SITE(190399))}; invoke(t283449, NM(71), SITE(190400), t283450, uint32_t(1)); }); }); ({ const Value t283452[] = {Value(function(w20939, "", 1, {}, 2))}; invoke(t283451, NM(70), SITE(190401), t283452, uint32_t(1)); }); }); ({ const Value t283454[] = {Value(function(w20940, "", 2, {}, 2))}; invoke(t283453, NM(78), SITE(190402), t283454, uint32_t(1)); }); }); Value c2_116380 = element(get(s2_116377, NM(1516), SITE(190403)), 0.0);
return made(SHAPE(2882), {TX(14687), (truthy(lengthOf(get(o_116378, NM(107), SITE(190404)), SITE(190405))) ? TX(16511) : TX(2)), (truthy(get(o_116378, NM(2396), SITE(190407))) ? TX(16512) : glue({TX(16513), get(o_116378, NM(652), SITE(190406))})), ({ Value t283459 = (truthy(get(o_116378, NM(2396), SITE(190408))) ? TX(16514) : TX(2)); add(t283459, ({ const Value t283457 = ({ const Value t283455 = get(o_116378, NM(210), SITE(190409)); ({ const Value t283456[] = {Value(function(w20941, "", 1, {o_116378}, 2))}; invoke(t283455, NM(70), SITE(190410), t283456, uint32_t(1)); }); }); ({ const Value t283458[] = {TX(67)}; invoke(t283457, NM(17), SITE(190411), t283458, uint32_t(1)); }); })); }), ({ Arr* t283460 = array(2); spread(t283460, ({ const Value t283461 = k_116379; ({ const Value t283462[] = {Value(function(w20942, "", 1, {}, 2))}; invoke(t283461, NM(16), SITE(190412), t283462, uint32_t(1)); }); })); t283460->push(listed({TX(16515), ({ const Value t283463[] = {({ const Value t283464[] = {({ const Value t283465 = k_116379; ({ const Value t283466[] = {Value(function(w20943, "", 1, {}, 2))}; invoke(t283465, NM(16), SITE(190413), t283466, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t283464, uint32_t(1)); })}; call(G.money_5756, undefined, t283463, uint32_t(1)); })})); Value{t283460}; }), listed({made(SHAPE(850), {TX(16516), TX(16517), listed({({ const Value t283467[] = {TX(16518), listed({TX(4372), TX(1080)}), made(SHAPE(2883), {Value(G.WINTERPAY_5817), Value(true)})}; call(G.ch_6013, undefined, t283467, uint32_t(3)); }), ({ const Value t283468[] = {TX(16519), listed({TX(4372), TX(16520)}), made(SHAPE(855), {(truthy(({ const Value t283474 = get(s2_116377, NM(1516), SITE(190417)); ({ const Value t283475[] = {Value(function(w20944, "", 1, {}, 2))}; invoke(t283474, NM(73), SITE(190418), t283475, uint32_t(1)); }); })) ? ({ const Value t283469[] = {element(({ const Value t283472 = ({ const Value t283470 = get(s2_116377, NM(1516), SITE(190414)); ({ const Value t283471[] = {Value(function(w20945, "", 1, {}, 2))}; invoke(t283470, NM(70), SITE(190415), t283471, uint32_t(1)); }); }); ({ const Value t283473[] = {Value(function(w20946, "", 2, {}, 2))}; invoke(t283472, NM(78), SITE(190416), t283473, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5993, undefined, t283469, uint32_t(1)); }) : Value(0.0)), TX(16521), (truthy(({ const Value t283476 = get(s2_116377, NM(1516), SITE(190419)); ({ const Value t283477[] = {Value(function(w20947, "", 1, {}, 2))}; invoke(t283476, NM(73), SITE(190420), t283477, uint32_t(1)); }); })) ? TX(2) : TX(3923))})}; call(G.ch_6013, undefined, t283468, uint32_t(3)); }), ({ const Value t283478[] = {TX(16522), listed({TX(4372), TX(579)}), made(SHAPE(855), {Value(G.SOUTH3_5818), glue({TX(16523), Value(Jround((num(get(({ const Value t283479[] = {s2_116377}; call(G.southern_5994, undefined, t283479, uint32_t(1)); }), NM(124), SITE(190421))) * 100.0))), TX(16524), ({ const Value t283480[] = {get(({ const Value t283481[] = {s2_116377}; call(G.southern_5994, undefined, t283481, uint32_t(1)); }), NM(1085), SITE(190422))}; call(G.money_5756, undefined, t283480, uint32_t(1)); }), TX(16525)}), (truthy(({ const Value t283482 = get(s2_116377, NM(1516), SITE(190423)); ({ const Value t283483[] = {Value(function(w20948, "", 1, {}, 2))}; invoke(t283482, NM(73), SITE(190424), t283483, uint32_t(1)); }); })) ? TX(2) : TX(3926))})}; call(G.ch_6013, undefined, t283478, uint32_t(3)); })})})})});
}
// paint 176824
Value w20989(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116463 = c[0]; Value id_116464 = c[1]; 
Value c2_116465 = ({ const Value t283897[] = {s2_116463, id_116464}; call(G.own8_5871, undefined, t283897, uint32_t(2)); });
if (!truthy(c2_116465)) {
return ({ const Value t283898 = G.V4_6021; ({ const Value t283899[] = {s2_116463}; invoke(t283898, NM(2343), SITE(190841), t283899, uint32_t(1)); }); });
}
Value now5_116466 = ({ const Value t283900[] = {c2_116465}; call(G.coatOf2_5846, undefined, t283900, uint32_t(1)); });
return made(SHAPE(2899), {TX(528), TX(16624), glue({({ const Value t283901[] = {get(c2_116465, NM(532), SITE(190842))}; call(G.The_5778, undefined, t283901, uint32_t(1)); }), TX(16052), ({ const Value t283903 = get(({ const Value t283902[] = {get(c2_116465, NM(532), SITE(190843)), now5_116466}; call(G.paintOf_378, undefined, t283902, uint32_t(2)); }), NM(126), SITE(190844)); invoke(t283903, NM(2208), SITE(190845), nullptr, uint32_t(0)); }), TX(16625)}), get(c2_116465, NM(532), SITE(190846)), now5_116466, listed({TX(609), get(c2_116465, NM(80), SITE(190847))}), listed({made(SHAPE(2900), {get(c2_116465, NM(532), SITE(190848)), TX(16626), ({ const Value t283905 = ({ Value t283904 = G.PAINTS_371; element(t283904, get(c2_116465, NM(532), SITE(190849))); }); ({ const Value t283906[] = {Value(function(w20991, "", 2, {c2_116465, now5_116466, s2_116463}, 2))}; invoke(t283905, NM(16), SITE(190850), t283906, uint32_t(1)); }); })}), made(SHAPE(2900), {get(c2_116465, NM(532), SITE(190851)), TX(16627), ({ const Value t283909 = ({ const Value t283907 = global(NM(50), SITE(190852)); ({ const Value t283908[] = {G.WILD_374}; invoke(t283907, NM(71), SITE(190853), t283908, uint32_t(1)); }); }); ({ const Value t283910[] = {Value(function(w20992, "", 1, {c2_116465, now5_116466, s2_116463}, 2))}; invoke(t283909, NM(16), SITE(190854), t283910, uint32_t(1)); }); })}), made(SHAPE(2900), {get(c2_116465, NM(532), SITE(190855)), TX(16628), ({ const Value t283911 = G.PLAIN2_376; ({ const Value t283912[] = {Value(function(w20993, "", 1, {c2_116465, now5_116466, s2_116463}, 2))}; invoke(t283911, NM(16), SITE(190856), t283912, uint32_t(1)); }); })})})});
}
// function 176838
Value w21003(const Call& c) { (void)c;     Value h4_116494 = c[0]; 
return get(h4_116494, NM(502), SITE(190993));
}
// after 176909
Value w21041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116555 = c[0]; Value id_116556 = c[1]; Value k_116557 = c[2]; 
return ({ const Value t284188 = G.TALE_6025; ({ const Value t284189[] = {s2_116555, id_116556, k_116557}; invoke(t284188, NM(1449), SITE(191154), t284189, uint32_t(3)); }); });
}
// drive 177031
Value w21075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_116626 = c[0]; const Value t284381 = c[1]; needObject(t284381); Value done2_116627 = get(t284381, NM(862), SITE(191398)); Value home2_116628 = get(t284381, NM(690), SITE(191399)); Value t284382 = get(t284381, NM(147), SITE(191400)); if (t284382.undef()) t284382 = Value(object()); Value more8_116629 = t284382; 
const Value t284383 = get(self, NM(3876), SITE(191401)); needObject(t284383); Value S44_116630 = get(t284383, NM(863), SITE(191402)); Value go4_116631 = get(t284383, NM(1136), SITE(191403));
(void)({ const Value t284384 = self; ({ const Value t284385[] = {made(SHAPE(2919), {Value(true), car3_116626, done2_116627, home2_116628, more8_116629, construct(global(NM(306), SITE(191404)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t284384, NM(137), SITE(191405), t284385, uint32_t(1)); }); });
(void)({ const Value t284387 = ({ Obj* t284386 = object(3); copyInto(t284386, get(S44_116630, NM(2548), SITE(191406))); t284386->put(NM(2549), Value(2.0)); t284386->put(NM(685), Value(1.0)); Value{t284386}; }); set(S44_116630, NM(2548), t284387, SITE(191407)); t284387; });
(void)({ const Value t284388 = TX(2); set(S44_116630, NM(1230), t284388, SITE(191408)); t284388; });
Value t_116632 = ({ const Value t284389 = get(self, NM(3876), SITE(191409)); invoke(t284389, NM(3870), SITE(191410), nullptr, uint32_t(0)); });
Value y_116633 = ({ const Value t284390 = get(more8_116629, NM(544), SITE(191411)); truthy(t284390) ? t284390 : Value(object()); });
(void)({ const Value t284391 = t_116632; ({ const Value t284392[] = {({ Obj* t284393 = object(3); copyInto(t284393, y_116633); t284393->put(NM(4), (truthy(get(y_116633, NM(4), SITE(191414))) ? ({ const Value t284394 = G.WEATHERS_2361; ({ const Value t284395[] = {get(y_116633, NM(4), SITE(191412))}; invoke(t284394, NM(229), SITE(191413), t284395, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t284393->put(NM(104), ({ const Value t284396 = self; ({ const Value t284397[] = {get(more8_116629, NM(104), SITE(191415))}; invoke(t284396, NM(428), SITE(191416), t284397, uint32_t(1)); }); })); Value{t284393}; })}; invoke(t284391, NM(2599), SITE(191417), t284392, uint32_t(1)); }); });
(void)({ const Value t284398[] = {TX(3063)}; call(go4_116631, undefined, t284398, uint32_t(1)); });
(void)({ const Value t284399 = global(NM(50), SITE(191418)); ({ const Value t284400[] = {get(S44_116630, NM(654), SITE(191419)), made(SHAPE(2920), {get(t_116632, NM(2603), SITE(191420)), Value(true)})}; invoke(t284399, NM(55), SITE(191421), t284400, uint32_t(2)); }); });
(void)({ const Value t284402 = (truthy(get(more8_116629, NM(1628), SITE(191424))) ? ({ Value t284401 = get(t_116632, NM(2603), SITE(191422)); add(t284401, Value((num(get(more8_116629, NM(1628), SITE(191423))) * 1000.0))); }) : Value(0.0)); set(t_116632, NM(809), t284402, SITE(191425)); t284402; });
return undefined;
}
// factors 177201
Value w21092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_116688 = get(get(get(self, NM(3876), SITE(191742)), NM(863), SITE(191743)), NM(654), SITE(191744)); Value d_116689 = (truthy(({ const Value t284652 = ({ const Value t284651 = r4_116688; !truthy(t284651) ? t284651 : Value(!truthy(get(r4_116688, NM(670), SITE(191747)))); }); !truthy(t284652) ? t284652 : get(get(r4_116688, NM(563), SITE(191748)), NM(2211), SITE(191749)); })) ? ({ const Value t284649 = self; ({ const Value t284650[] = {get(r4_116688, NM(563), SITE(191745))}; invoke(t284649, NM(859), SITE(191746), t284650, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r4_116688) ? listed({listed({Value(52.0), get(get(r4_116688, NM(1146), SITE(191750)), NM(449), SITE(191751))}), listed({Value(53.0), get(get(r4_116688, NM(1146), SITE(191752)), NM(698), SITE(191753))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_116689))))}), listed({Value(76.0), ({ const Value t284653 = get(get(r4_116688, NM(1146), SITE(191754)), NM(1028), SITE(191755)); truthy(t284653) ? t284653 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// HIGH 177326
Value w21116(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_6049);
}
// function 178026
Value w21181(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_116871 = c.fn->held_()[0]; const Value i_116864 = c.fn->held_()[1]; const Value s2_116860 = c.fn->held_()[2]; const Value n3_116870 = c.fn->held_()[3];  Value p2_116872 = c[0]; 
return ({ const Value t285123[] = {p2_116872, ({ Obj* t285124 = object(6); t285124->put(NM(61), Value((num(get(w_116871, NM(68), SITE(192348))) * 0.72))); t285124->put(NM(209), Value((num(get(w_116871, NM(61), SITE(192349))) * 0.98))); t285124->put(NM(392), get(({ const Value t285125[] = {i_116864, get(self, NM(1232), SITE(192350))}; call(G.paintOf_378, undefined, t285125, uint32_t(2)); }), NM(392), SITE(192351))); t285124->put(NM(438), Value(0.0)); t285124->put(NM(346), Value(equal(get(get(self, NM(127), SITE(192352)), NM(83), SITE(192353)), TX(776)))); copyInto(t285124, ({ const Value t285129 = ({ Value t285127; t285127 = ({ const Value t285128 = get(s2_116860, NM(2476), SITE(192354)); if (t285128.none()) goto L285126; element(t285128, n3_116870); }); L285126: t285127; }); truthy(t285129) ? t285129 : Value(0.0); })); Value{t285124}; })}; call(G.hub_2441, undefined, t285123, uint32_t(2)); });
}
// extras 178554
Value w21262(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_8398;
}
// star 178565
Value w21273(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_6127;
}
// at 179733
Value w21435(const Call& c) { (void)c;   const Value w_117520 = c.fn->held_()[0];  Value t_117521 = c[0]; 
return made(SHAPE(2947), {({ const Value t286751 = w_117520; ({ const Value t286752[] = {t_117521}; invoke(t286751, NM(81), SITE(193578), t286752, uint32_t(1)); }); })});
}
// function 181195
Value w21628(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117898 = c[0]; 
const Value t287826 = c2_117898; needObject(t287826); Value P15_117899 = get(t287826, NM(892), SITE(194402)); Value w_117900 = ({ const Value t287827[] = {TX(3155), get(P15_117899, NM(690), SITE(194403)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t287827, uint32_t(3)); }); double x_117901 = (num(get(get(get(P15_117899, NM(81), SITE(194404)), NM(4416), SITE(194405)), NM(7), SITE(194406))) - 0.22);
(void)({ const Value t287830 = ({ const Value t287828 = w_117900; ({ const Value t287829[] = {Value(x_117901), Value(1.1)}; invoke(t287828, NM(1136), SITE(194407), t287829, uint32_t(2)); }); }); ({ const Value t287831[] = {Value(1.0)}; invoke(t287830, NM(169), SITE(194408), t287831, uint32_t(1)); }); });
Value t0_117902 = get(w_117900, NM(174), SITE(194409));
(void)({ const Value t287840 = ({ const Value t287838 = ({ const Value t287836 = ({ const Value t287834 = ({ const Value t287832 = w_117900; ({ const Value t287833[] = {TX(117), Value(3.6)}; invoke(t287832, NM(1140), SITE(194410), t287833, uint32_t(2)); }); }); ({ const Value t287835[] = {TX(1213), Value(1.2)}; invoke(t287834, NM(1140), SITE(194411), t287835, uint32_t(2)); }); }); ({ const Value t287837[] = {TX(1125), Value(2.6), made(SHAPE(185), {TX(1078), TX(17027)})}; invoke(t287836, NM(1140), SITE(194412), t287837, uint32_t(3)); }); }); ({ const Value t287839[] = {get(P15_117899, NM(690), SITE(194413)), Value(1.1)}; invoke(t287838, NM(1136), SITE(194414), t287839, uint32_t(2)); }); }); invoke(t287840, NM(101), SITE(194415), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117900, NM(174), SITE(194416)), Value(array()), listed({listed({add(t0_117902, Value(0.2)), TX(1390), Value(2.0), Value(0.9)}), listed({add(t0_117902, Value(3.5)), TX(16953), Value(2.0), Value(0.9)})}), Value(function(w21629, "at", 1, {w_117900, t0_117902}, 2))});
}
// at 181248
Value w21647(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117941 = c.fn->held_()[0]; const Value t0_117944 = c.fn->held_()[1]; const Value P15_117940 = c.fn->held_()[2];  Value t_117945 = c[0]; 
return made(SHAPE(2943), {({ const Value t287977 = w_117941; ({ const Value t287978[] = {t_117945}; invoke(t287977, NM(81), SITE(194514), t287978, uint32_t(1)); }); }), made(SHAPE(2969), {Value((truthy(({ const Value t287979[] = {t_117945, Value(1.6), add(t0_117944, Value(2.8))}; call(G.on6_6195, undefined, t287979, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t287982 = ({ const Value t287980[] = {t_117945, Value(1.2), Value(1.6)}; call(G.on6_6195, undefined, t287980, uint32_t(3)); }); truthy(t287982) ? t287982 : ({ const Value t287981[] = {t_117945, add(t0_117944, Value(2.5)), add(t0_117944, Value(2.8))}; call(G.on6_6195, undefined, t287981, uint32_t(3)); }); })}), (truthy(({ const Value t287983[] = {t_117945, add(t0_117944, Value(0.4)), add(t0_117944, Value(2.6))}; call(G.on6_6195, undefined, t287983, uint32_t(3)); })) ? listed({Value(function(w21648, "", 1, {P15_117940}, 2))}) : Value(array()))});
}
// function 181810
Value w21737(const Call& c) { (void)c;     Value m3_118206 = c[0]; 
return listed({Value((num(element(m3_118206, 1.0)) / 100.0)), Value((num(element(m3_118206, 2.0)) / 100.0))});
}
// wiper 181815
Value w21744(const Call& c) { Globals& G = *now_; (void)c;     Value p_118215 = c[0]; Value G23_118216 = c[1]; 
Value w_118217 = ({ const Value t288763[] = {G23_118216}; call(G.screen4_6260, undefined, t288763, uint32_t(1)); });
(void)({ const Value t288764 = p_118215; ({ const Value t288765[] = {element(w_118217, 0.0), element(w_118217, 1.0), Value(function(w21745, "", 1, {}, 2)), Value((-num(element(w_118217, 2.0))))}; invoke(t288764, NM(638), SITE(194962), t288765, uint32_t(4)); }); });
return undefined;
}
// function 183392
Value w21856(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118500 = c[0]; 
return ({ const Value t289239[] = {p2_118500}; call(G.creeper_2444, undefined, t289239, uint32_t(1)); });
}
// function 183393
Value w21857(const Call& c) { (void)c;   const Value x_118495 = c.fn->held_()[0];  Value p_118501 = c[0]; 
return ({ const Value t289240 = p_118501; ({ const Value t289241[] = {Value((num(x_118495) - 0.5)), Value(0.0), Value(function(w21858, "", 1, {}, 2))}; invoke(t289240, NM(638), SITE(195275), t289241, uint32_t(3)); }); });
}
// function 183468
Value w21883(const Call& c) { (void)c;   const Value t0_118569 = c.fn->held_()[0];  Value q2_118570 = c[0]; 
return listed({Value((num(add(t0_118569, q2_118570)) - 0.02)), TX(1081), Value(0.0), Value(0.2)});
}
// function 183680
Value w21944(const Call& c) { Globals& G = *now_; (void)c;     Value k_118756 = c[0]; 
return Value(equal(element(element(G.STORIES3_6331, k_118756), 0.0), TX(3159)));
}
// function 184991
Value w22132(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_119280 = num(c.fn->held_()[0]);  Value p3_119283 = c[0]; 
(void)({ const Value t291803 = p3_119283; ({ const Value t291804[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_119280))}), listed({Value(0.02), Value((std::fabs(w_119280) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_119280) - 0.04))})}), ({ const Value t291808 = ({ Value t291806; t291806 = ({ const Value t291807 = get(get(get(self, NM(1146), SITE(197695)), NM(1254), SITE(197696)), NM(256), SITE(197697)); if (t291807.none()) goto L291805; get(t291807, NM(2191), SITE(197698)); }); L291805: t291806; }); truthy(t291808) ? t291808 : TX(4321); })}; invoke(t291803, NM(124), SITE(197699), t291804, uint32_t(2)); }); });
return undefined;
}
// load 185085
Value w22151(const Call& c) { (void)c;   const Value app_119333 = c.fn->held_()[0];   
return ({ const Value t291945 = get(app_119333, NM(1645), SITE(197814)); ({ const Value t291946[] = {TX(1593), Value(object())}; invoke(t291945, NM(75), SITE(197815), t291946, uint32_t(2)); }); });
}
// smoke4 186008
Value w22317(const Call& c) { Globals& G = *now_; (void)c;     Value p_119719 = c[0]; Value a2_119720 = c[1]; Value b_119721 = c[2]; Value r4_119722 = c[3]; Value col_119723 = c[4]; Value al_119724 = c[5]; Value n3_119725 = c[6]; 
return ({ const Value t292927[] = {p_119719, a2_119720, b_119721, Value(function(w22318, "", 2, {r4_119722, col_119723, al_119724, n3_119725}, 2))}; call(G.px2_6449, undefined, t292927, uint32_t(4)); });
}
// n0 187541
Value f22496(double s2_120607) { Globals& G = *now_; 
return (truthy(s2_120607) ? add(element(G.LOTTIME_6490, (s2_120607 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 187588
Value w22512(const Call& c) { (void)c;   const double w_120601 = num(c.fn->held_()[0]);  Value p_120640 = c[0]; 
(void)({ const Value t295339 = p_120640; ({ const Value t295340[] = {Value((((-w_120601) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17725), Value(0.0062)}; invoke(t295339, NM(472), SITE(200434), t295340, uint32_t(7)); }); });
(void)({ const Value t295341 = p_120640; ({ const Value t295342[] = {Value((((-w_120601) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17726), Value(0.004)}; invoke(t295341, NM(472), SITE(200435), t295342, uint32_t(7)); }); });
return undefined;
}
// trailer 188715
Value w22668(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121306 = c[0]; 
bool big4_121307 = less(({ const Value t296880[] = {get(q2_121306, NM(2938), SITE(201414))}; call(G.long3_6579, undefined, t296880, uint32_t(1)); }), Value(7.0), 1); double T6_121308 = (big4_121307 ? 1.1 : 3.3); double V5_121309 = (big4_121307 ? 3.5 : 6.95); double C7_121310 = (big4_121307 ? 0.0 : 1.0);
return made(SHAPE(3084), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big4_121307 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(12055), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(5031), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1968), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(5031), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w22669, "back", 3, {}, 2)), Value(function(w22670, "live", 2, {Value(T6_121308), Value(C7_121310), q2_121306, Value(big4_121307), Value(V5_121309)}, 2)), Value(function(w22673, "over", 2, {Value(V5_121309)}, 2))});
}
// heardcard 188903
Value w22689(const Call& c) { (void)c;     Value q2_121369 = c[0]; 
return made(SHAPE(3097), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3638), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(1143), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(1143), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4898), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22690, "back", 1, {}, 2)), Value(function(w22692, "live", 2, {}, 2))});
}
// lend 189220
Value w22746(const Call& c) { (void)c;     Value q2_121514 = c[0]; 
return made(SHAPE(3093), {Value(10.2), Value(8.2), listed({TX(3336), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4705), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4683), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(4247), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4722), Value((-8.0)), Value(0.3)})}), Value(function(w22747, "live", 2, {q2_121514}, 2))});
}
// live 189765
Value w22838(const Call& c) { Globals& G = *now_; (void)c;     Value p_121738 = c[0]; Value t_121739 = c[1]; 
double X_121740 = 0.74; double Y_121741 = 0.022; double W9_121742 = 0.52; double H7_121743 = 0.375; Value u_121744 = ({ const Value t298177[] = {t_121739, Value(1.1), Value(2.3)}; call(G.st5_6524, undefined, t298177, uint32_t(3)); }); double c2_121745 = std::cos((M_PI * num(u_121744)));
(void)({ const Value t298178 = p_121738; ({ const Value t298179[] = {listed({listed({Value(((X_121740 - W9_121742) + 0.01)), Value((Y_121741 - 0.008))}), listed({Value(((X_121740 + W9_121742) + 0.01)), Value((Y_121741 - 0.008))}), listed({Value(((X_121740 + W9_121742) + 0.01)), Value(((Y_121741 + H7_121743) - 0.01))}), listed({Value(((X_121740 - W9_121742) + 0.01)), Value(((Y_121741 + H7_121743) - 0.01))})}), TX(17956), Value(0.0)}; invoke(t298178, NM(124), SITE(201908), t298179, uint32_t(3)); }); });
Value left_121746 = Value(function(w22839, "left", 1, {Value(W9_121742), Value(H7_121743)}, 2)); Value eleven_121747 = Value(function(w22841, "eleven", 1, {Value(W9_121742), Value(H7_121743)}, 2));
Value front7_121748 = Value(function(w22844, "front7", 1, {Value(W9_121742), Value(H7_121743)}, 2));

if (less(u_121744, Value(1.0), 3)) {
(void)({ const Value t298180 = p_121738; ({ const Value t298181[] = {Value((X_121740 - W9_121742)), Value(Y_121741), left_121746}; invoke(t298180, NM(638), SITE(201909), t298181, uint32_t(3)); }); });
} else {
(void)({ const Value t298182 = p_121738; ({ const Value t298183[] = {Value((X_121740 - W9_121742)), Value(Y_121741), Value(function(w22847, "", 1, {Value(W9_121742), Value(H7_121743), Value(Y_121741)}, 2))}; invoke(t298182, NM(638), SITE(201910), t298183, uint32_t(3)); }); });
}
(void)f22846(1.0, eleven_121747, p_121738, X_121740, Y_121741);
if (less(u_121744, Value(1.0), 0)) {
{
if ((c2_121745 > 0.0)) {
(void)f22846(Jmax(0.01, c2_121745), front7_121748, p_121738, X_121740, Y_121741);
} else {
(void)({ const Value t298184 = p_121738; ({ const Value t298185[] = {Value((X_121740 + (c2_121745 * W9_121742))), Value(Y_121741), left_121746, Value(0.0), Value(Jmax(0.01, (-c2_121745))), Value(1.0)}; invoke(t298184, NM(638), SITE(201911), t298185, uint32_t(6)); }); });
}
(void)({ const Value t298186 = p_121738; ({ const Value t298187[] = {Value(Jmin(X_121740, (X_121740 + (c2_121745 * W9_121742)))), Value(Y_121741), Value((std::fabs(c2_121745) * W9_121742)), Value(H7_121743), glue({TX(18071), Value((0.28 * (1.0 - std::fabs(c2_121745)))), TX(22)}), Value(0.0)}; invoke(t298186, NM(61), SITE(201912), t298187, uint32_t(6)); }); });
}
}
Value n3_121750 = ({ const Value t298188[] = {Value(((num(t_121739) - 4.1) / 1.1))}; call(G.clamp64_6568, undefined, t298188, uint32_t(1)); });
if (less(n3_121750, Value(0.0), 1)) {
{
Value P15_121765 = Value(array());
{ double i_121766 = 0.0;
for (; ({ double t298190 = i_121766; (t298190 <= (40.0 * num(n3_121750))); }); (i_121766 = (i_121766 + 1.0))) {
{
double a2_121767 = (0.75 - ((i_121766 / 40.0) * 6.7));
(void)({ const Value t298191 = P15_121765; ({ const Value t298192[] = {listed({Value((((X_121740 + 0.285) + (0.136 * std::cos(a2_121767))) + (0.003 * num(({ const Value t298193[] = {Value(i_121766)}; call(G.sin10_6572, undefined, t298193, uint32_t(1)); }))))), Value((((Y_121741 + 0.199) + (0.113 * std::sin(a2_121767))) + ((0.004 * i_121766) / 40.0)))})}; invoke(t298191, NM(2), SITE(201913), t298192, uint32_t(1)); }); });
}
} }
(void)({ const Value t298194 = p_121738; ({ const Value t298195[] = {P15_121765, TX(17439), Value(0.006)}; invoke(t298194, NM(117), SITE(201914), t298195, uint32_t(3)); }); });
}
}
return undefined;
}
// shows3 189830
Value w22849(const Call& c) { Globals& G = *now_; (void)c;     Value k_121769 = c[0]; 
return Value((equal(k_121769, TX(3040)) || !!truthy(element(G.SHOW2_6603, k_121769))));
}
// function 190265
Value w22887(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121937 = c.fn->held_()[0];  Value p2_121938 = c[0]; 

(void)({ const Value t298554 = p2_121938; ({ const Value t298555[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f22888(0.35, t_121937)))}), listed({Value(0.68), Value(((-0.05) + f22888(0.7, t_121937)))}), listed({Value(1.0), Value(((-0.12) + f22888(1.0, t_121937)))}), listed({Value(0.68), Value(((-0.2) + f22888(0.7, t_121937)))}), listed({Value(0.32), Value(((-0.27) + f22888(0.35, t_121937)))}), listed({Value(0.0), Value((-0.32))})}), TX(800), G.INK22_6622, Value(0.012)}; invoke(t298554, NM(124), SITE(202166), t298555, uint32_t(4)); }); });
return undefined;
}
// hole4 190313
Value w22898(const Call& c) { (void)c;     Value p_121988 = c[0]; Value a2_121989 = c[1]; Value b_121990 = c[2]; Value fresh5_121991 = c[3]; 
(void)({ const Value t298632 = p_121988; ({ const Value t298633[] = {a2_121989, b_121990, Value(0.05), Value(0.022), (truthy(fresh5_121991) ? TX(5879) : TX(18150))}; invoke(t298632, NM(472), SITE(202194), t298633, uint32_t(5)); }); });
if (!truthy(fresh5_121991)) {
(void)({ const Value t298634 = p_121988; ({ const Value t298635[] = {a2_121989, b_121990, Value(0.034), Value(0.013), TX(18151), Value(0.0)}; invoke(t298634, NM(472), SITE(202195), t298635, uint32_t(6)); }); });
} else {
(void)({ const Value t298636 = p_121988; ({ const Value t298637[] = {a2_121989, add(b_121990, Value(0.012)), Value(0.02), TX(1867)}; invoke(t298636, NM(171), SITE(202196), t298637, uint32_t(4)); }); });
}
return undefined;
}
// over 190491
Value w22929(const Call& c) { (void)c;     Value p_122095 = c[0]; 
return ({ const Value t298920 = p_122095; ({ const Value t298921[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t298920, NM(470), SITE(202347), t298921, uint32_t(5)); }); });
}
// function 191366
Value w23079(const Call& c) { (void)c;   const Value q3_122447 = c.fn->held_()[0];  Value b_122451 = c[0]; 
return ({ const Value t300147 = q3_122447; ({ const Value t300148[] = {b_122451}; invoke(t300147, NM(84), SITE(202872), t300148, uint32_t(1)); }); });
}
// carlanear 191562
Value w23108(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122551 = c[0]; 
return ({ const Value t300326[] = {Value(2.0), Value(0.0), Value(function(w23109, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(5032), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(5031), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w23111, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300326, uint32_t(4)); });
}
// ridge8 192896
Value w23377(const Call& c) { Globals& G = *now_; (void)c;     Value p_123357 = c[0]; Value w_123358 = c[1]; Value y_123359 = c[2]; Value hi_123360 = c[3]; Value c2_123361 = c[4]; Value seed2_123362 = c[5]; Value t302521 = c[6]; if (t302521.undef()) t302521 = Value(8.0); Value n3_123363 = t302521; Value t302522 = c[7]; if (t302522.undef()) t302522 = Value(0.0); Value flat12_123364 = t302522; 
Value l_123365 = listed({listed({Value((-0.2)), Value((num(y_123359) - 0.4))})});
{ double i_123366 = 0.0;
for (; less(Value(i_123366), n3_123363, 2); (i_123366 = (i_123366 + 1.0))) {
{
Value v_123367 = add(y_123359, Value((num(hi_123360) * (0.35 + (0.65 * num(({ const Value t302524[] = {seed2_123362, Value(i_123366)}; call(G.hash_268, undefined, t302524, uint32_t(2)); }))))))); double a2_123368 = (({ double t302525 = (i_123366 / num(n3_123363)); (t302525 * num(add(w_123358, Value(0.4)))); }) - 0.2);
if (truthy(flat12_123364)) {
(void)({ const Value t302526 = l_123365; ({ const Value t302527[] = {listed({Value((a2_123368 - ((num(w_123358) / num(n3_123363)) * 0.28))), v_123367}), listed({Value((a2_123368 + ((num(w_123358) / num(n3_123363)) * 0.28))), v_123367})}; invoke(t302526, NM(2), SITE(204533), t302527, uint32_t(2)); }); });
} else {
(void)({ const Value t302528 = l_123365; ({ const Value t302529[] = {listed({Value(a2_123368), v_123367})}; invoke(t302528, NM(2), SITE(204534), t302529, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t302530 = l_123365; ({ const Value t302531[] = {listed({add(w_123358, Value(0.2)), Value((num(y_123359) - 0.4))})}; invoke(t302530, NM(2), SITE(204535), t302531, uint32_t(1)); }); });
(void)({ const Value t302532 = p_123357; ({ const Value t302533[] = {l_123365, c2_123361, Value(0.0)}; invoke(t302532, NM(124), SITE(204536), t302533, uint32_t(3)); }); });
return undefined;
}
// host3 193152
Value w23416(const Call& c) { Globals& G = *now_; (void)c;     Value p_123550 = c[0]; Value a2_123551 = c[1]; Value q2_123552 = c[2]; Value o_123553 = c[3]; 
return ({ const Value t302904[] = {p_123550, a2_123551, TX(3637), ({ Obj* t302905 = object(2); copyInto(t302905, ({ const Value t302907 = ({ Value t302906 = G.HOST2_6729; element(t302906, get(q2_123552, NM(104), SITE(204676))); }); truthy(t302907) ? t302907 : get(G.HOST2_6729, NM(816), SITE(204677)); })); copyInto(t302905, o_123553); Value{t302905}; })}; call(G.man2_6577, undefined, t302904, uint32_t(4)); });
}
// function 193297
Value w23452(const Call& c) { Globals& G = *now_; (void)c;     Value p3_123650 = c[0]; 
return ({ const Value t303088[] = {p3_123650, made(SHAPE(1035), {TX(18840)})}; call(G.mug_2465, undefined, t303088, uint32_t(2)); });
}
// live 193505
Value w23484(const Call& c) { Globals& G = *now_; (void)c;     Value p_123738 = c[0]; Value t_123739 = c[1]; 
(void)({ const Value t303320 = p_123738; ({ const Value t303321[] = {listed({listed({Value(3.7), Value(5.0)}), listed({Value(3.7), Value(2.62)})}), TX(5932), Value(0.015)}; invoke(t303320, NM(117), SITE(204850), t303321, uint32_t(3)); }); });
(void)({ const Value t303322 = p_123738; ({ const Value t303323[] = {listed({listed({Value(3.45), Value(2.46)}), listed({Value(3.95), Value(2.46)}), listed({Value(3.82), Value(2.64)}), listed({Value(3.58), Value(2.64)})}), TX(18175), G.INK23_6705, Value(0.012)}; invoke(t303322, NM(124), SITE(204851), t303323, uint32_t(4)); }); });
(void)({ const Value t303324[] = {p_123738, Value(5.0), TX(3155), made(SHAPE(3101), {t_123739, Value((-1.0)), (less(t_123739, Value(2.4), 0) ? TX(1213) : (less(t_123739, Value(4.6), 0) ? TX(1446) : TX(4998)))})}; call(G.man2_6577, undefined, t303324, uint32_t(4)); });
(void)({ const Value t303325 = p_123738; ({ const Value t303326[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.85), Value(1.5)})}), TX(17939), Value(0.04)}; invoke(t303325, NM(496), SITE(204852), t303326, uint32_t(3)); }); });
(void)({ const Value t303327 = p_123738; ({ const Value t303328[] = {listed({listed({Value(6.4), Value(0.0)}), listed({Value(6.8), Value(0.0)}), listed({Value(6.68), Value(0.28)}), listed({Value(6.54), Value(0.28)})}), TX(4162)}; invoke(t303327, NM(124), SITE(204853), t303328, uint32_t(2)); }); });
return undefined;
}
// function 193787
Value w23539(const Call& c) { (void)c;   const double id_123827 = num(c.fn->held_()[0]);  Value l_123829 = c[0]; 
return Value(equal(get(l_123829, NM(80), SITE(205241)), Value(id_123827)));
}
// function 194082
Value w23583(const Call& c) { Globals& G = *now_; (void)c;     Value o_123923 = c[0]; 
return ({ const Value t304206 = o_123923; !truthy(t304206) ? t304206 : made(SHAPE(1201), {get(o_123923, NM(532), SITE(205829)), ({ const Value t304205[] = {o_123923}; call(G.coatOf2_5846, undefined, t304205, uint32_t(1)); })}); });
}
// function 194082
Value w23588(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_123928 = c[0]; Value n3_123929 = c[1]; 
return made(SHAPE(3235), {get(p_123928, NM(532), SITE(205836)), element(get(get(get(self, NM(670), SITE(205837)), NM(219), SITE(205838)), NM(1000), SITE(205839)), n3_123929), ({ const Value t304216 = get(p_123928, NM(80), SITE(205840)); truthy(t304216) ? t304216 : TX(2); })});
}
// gained 194261
Value w23670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124122 = c[0]; 
Value p_124123 = get(get(self, NM(103), SITE(206404)), NM(2222), SITE(206405)); Value m3_124124 = ({ const Value t304810 = get(p_124123, NM(2254), SITE(206406)); truthy(t304810) ? t304810 : Value(array()); });
if (!truthy(lengthOf(m3_124124, SITE(206407)))) {
return listed({TX(2), get(v_124122, NM(1998), SITE(206408))});
}
bool all6_124125 = ({ Value t304812 = lengthOf(({ const Value t304811[] = {m3_124124}; call(G.slipsOf_6539, undefined, t304811, uint32_t(1)); }), SITE(206409)); equal(t304812, lengthOf(m3_124124, SITE(206410))); }); Value own9_124126 = ({ const Value t304813[] = {({ const Value t304814 = m3_124124; ({ const Value t304815[] = {Value(function(w23671, "", 1, {}, 2))}; invoke(t304814, NM(16), SITE(206411), t304815, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206412)), t304813, uint32_t(1)); });
return listed({({ const Value t304816 = self; ({ const Value t304817[] = {glue({TX(19104), get(get(self, NM(103), SITE(206413)), NM(652), SITE(206414)), TX(67), get(get(self, NM(103), SITE(206415)), NM(2136), SITE(206416)), TX(67), get(get(self, NM(103), SITE(206417)), NM(516), SITE(206418)), TX(67), get(p_124123, NM(91), SITE(206419)), TX(67), lengthOf(get(get(self, NM(103), SITE(206420)), NM(2293), SITE(206421)), SITE(206422))}), m3_124124}; invoke(t304816, NM(1090), SITE(206423), t304817, uint32_t(2)); }); }), (all6_124125 ? ({ const Value t304818 = get(v_124122, NM(1998), SITE(206424)); ({ const Value t304819[] = {Value(function(w23672, "", 1, {own9_124126}, 2))}; invoke(t304818, NM(70), SITE(206425), t304819, uint32_t(1)); }); }) : get(v_124122, NM(1998), SITE(206426)))});
}
// function 194339
Value w23718(const Call& c) { (void)c;   const Value main_124204 = c.fn->held_()[0];  Value c2_124214 = c[0]; 
return Value((!equal(c2_124214, main_124204) && !equal(({ Value t305175; t305175 = ({ const Value t305176 = get(c2_124214, NM(1140), SITE(206794)); if (t305176.none()) goto L305174; element(t305176, 0.0); }); L305174: t305175; }), TX(16659))));
}
// function 194710
Value w23765(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305405 = G.fresh4_6830; invoke(t305405, NM(751), SITE(207024), nullptr, uint32_t(0)); });
}
// function 195152
Value w23799(const Call& c) { Globals& G = *now_; (void)c;     Value e_124338 = c[0]; 
if (!truthy(call(G.ended_6858, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_124339 = !truthy(get(({ const Value t305725[] = {TX(5066)}; call(G.__6783, undefined, t305725, uint32_t(1)); }), NM(1167), SITE(207298)));
if (truthy(({ const bool t305728 = up6_124339; !t305728 ? Value(t305728) : ({ const Value t305726 = get(e_124338, NM(3895), SITE(207299)); ({ const Value t305727[] = {TX(19250)}; invoke(t305726, NM(2615), SITE(207300), t305727, uint32_t(1)); }); }); }))) {
{
(void)f6846(false, undefined);
(void)(G.swallow_6860 = ({ const Value t305729 = global(NM(218), SITE(207301)); invoke(t305729, NM(219), SITE(207302), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t305730 = get(e_124338, NM(3895), SITE(207303)); ({ const Value t305731[] = {TX(19251)}; invoke(t305730, NM(2615), SITE(207304), t305731, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_124340 = ({ const Value t305732 = get(e_124338, NM(3895), SITE(207305)); ({ const Value t305733[] = {TX(19252)}; invoke(t305732, NM(2615), SITE(207306), t305733, uint32_t(1)); }); });
if (truthy(({ const Value t305736 = pedal2_124340; !truthy(t305736) ? t305736 : Value((!up6_124339 || (({ Value t305735 = ({ const Value t305734 = global(NM(218), SITE(207307)); invoke(t305734, NM(219), SITE(207308), nullptr, uint32_t(0)); }); (num(t305735) - num(G.cardAt_6856)); }) < 1500.0))); }))) {
return undefined;
}
(void)f6846(!up6_124339, Value(true));
(void)({ const Value t305737 = e_124338; invoke(t305737, NM(2574), SITE(207309), nullptr, uint32_t(0)); });
if (truthy(pedal2_124340)) {
(void)({ const Value t305738 = e_124338; invoke(t305738, NM(3917), SITE(207310), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_6859 = ({ const Value t305739 = global(NM(218), SITE(207311)); invoke(t305739, NM(219), SITE(207312), nullptr, uint32_t(0)); }));
}
return undefined;
}
// burnable 195873
Value w23885(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6810, NM(1230), SITE(207862)), TX(52)) && equal(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6968, undefined, nullptr, uint32_t(0)))));
}
// function 196446
Value w23994(const Call& c) { (void)c;   const Value q2_124560 = c.fn->held_()[0];  Value n3_124574 = c[0]; 
return ({ const Value t306787 = element(f23988(n3_124574, q2_124560), 1.0); invoke(t306787, NM(2208), SITE(208279), nullptr, uint32_t(0)); });
}
// footwork 196610
Value w24069(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_124692 = call(G.feet3_7100, undefined, nullptr, uint32_t(0)); Value was_124693 = G.padFeet_7099;
if (equal(f3_124692, was_124693)) {
return undefined;
}
(void)({ const Value t307303 = G.pad2_7200; invoke(t307303, NM(4312), SITE(208755), nullptr, uint32_t(0)); });
(void)f6905();
if (truthy(({ const Value t307304 = get(G.S43_6810, NM(2558), SITE(208756)); !truthy(t307304) ? t307304 : Value(!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t307305[] = {(equal(f3_124692, Value(2.0)) ? glue({TX(19724), ({ const Value t307306 = G.pad2_7200; ({ const Value t307307[] = {TX(14914)}; invoke(t307306, NM(91), SITE(208757), t307307, uint32_t(1)); }); }), TX(19725)}) : (equal(f3_124692, Value(1.0)) ? glue({TX(19726), ({ const Value t307308 = G.pad2_7200; ({ const Value t307309[] = {TX(14914)}; invoke(t307308, NM(91), SITE(208758), t307309, uint32_t(1)); }); }), TX(19727)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_8515, undefined, t307305, uint32_t(3)); });
}
return undefined;
}
// main 196650
Value w24079(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t307344 = 0.0; set(G.S43_6810, NM(677), Value(t307344), SITE(208781)); t307344; });
(void)({ const Value t307345 = G.RESET_7110; invoke(t307345, NM(2548), SITE(208782), nullptr, uint32_t(0)); });
(void)({ const double t307346 = 2.0; set(G.S43_6810, NM(57), Value(t307346), SITE(208783)); t307346; });
(void)({ const Value t307347[] = {made(SHAPE(3294), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_7103, undefined, t307347, uint32_t(1)); });
(void)({ const Value t307348[] = {made(SHAPE(3295), {({ Obj* t307349 = object(4); copyInto(t307349, get(G.S43_6810, NM(233), SITE(208784))); t307349->put(NM(1087), Value(0.0)); t307349->put(NM(4531), Value(0.0)); t307349->put(NM(4530), Value(0.0)); Value{t307349}; }), ({ Obj* t307350 = object(2); copyInto(t307350, get(G.S43_6810, NM(2577), SITE(208785))); copyInto(t307350, ({ const Value t307351[] = {G.CONTROLS_6808, G.ELSE2_7108}; call(G.only_7109, undefined, t307351, uint32_t(2)); })); Value{t307350}; })})}; call(G.put6_7103, undefined, t307348, uint32_t(1)); });
for (Walk t307352(listed({TX(14686), TX(14320), TX(1971), TX(14691)})); t307352.next();) { Value k_124706 = t307352.now();
(void)({ const Value t307353 = G.tour_7129; ({ const Value t307354[] = {k_124706, element(G.TOUR_5588, k_124706)}; invoke(t307353, NM(691), SITE(208786), t307354, uint32_t(2)); }); });
}
(void)({ const Value t307355 = G.tour_7129; invoke(t307355, NM(137), SITE(208787), nullptr, uint32_t(0)); });
(void)f6833();
(void)f6825(undefined);
(void)f6870();
return undefined;
}
// footer 196689
Value w24102(const Call& c) { Globals& G = *now_; (void)c;     Value k_124720 = c[0]; 
return (truthy(({ const bool t307451 = (equal(k_124720, TX(4720)) || equal(k_124720, TX(5093))); t307451 ? Value(t307451) : ({ const Value t307450 = get(G.S43_6810, NM(654), SITE(208880)); !truthy(t307450) ? t307450 : element(G.INRACE_7049, k_124720); }); })) ? TX(2) : glue({TX(19728), k_124720, TX(14238), (truthy(({ const Value t307447 = G.isStd_7111; const Value t307448 = element(t307447, k_124720); call(t307448, t307447, nullptr, uint32_t(0)); })) ? TX(2958) : TX(2)), TX(5143), (equal(k_124720, TX(5128)) ? add(TX(19729), get(({ Value t307449 = G.LEVELS3_4808; element(t307449, get(G.S43_6810, NM(677), SITE(208878))); }), NM(91), SITE(208879))) : TX(19730)), TX(5146)}));
}
// function 197590
Value w24226(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_7018, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
return undefined;
}
// higher 198182
Value w24323(const Call& c) { Globals& G = *now_; (void)c;     Value t_124955 = c[0]; Value am_124956 = c[1]; 
return (less(get(t_124955, NM(38), SITE(209831)), Value(0.0), 0) ? TX(19830) : (truthy(am_124956) ? TX(5293) : (equal(get(t_124955, NM(38), SITE(209830)), Value(0.0)) ? TX(19832) : (truthy(call(G.pro_6895, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_6898, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t308667 = G.footOnly_6896; !truthy(t308667) ? t308667 : Value(less(get(G.S43_6810, NM(2152), SITE(209829)), Value(0.5), 1)); })) ? TX(19833) : TX(5161)) : TX(19834)) : TX(19698)))));
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)f49, "roadshape.js:48 h4"},
{(const void*)w57, "roadshape.js:68 function"},
{(const void*)w111, "traffic.js:152 rear"},
{(const void*)w124, "traffic.js:350 function"},
{(const void*)f146, "traffic.js:674 roofglass"},
{(const void*)w288, "carart.js:1458 function"},
{(const void*)w410, "mould.js:39 fill"},
{(const void*)w475, "waterface.js:32 function"},
{(const void*)f476, "waterface.js:33 off3"},
{(const void*)f518, "germanydom.js:35 narrow"},
{(const void*)f699, "road.js:26 journey"},
{(const void*)f788, "roadkit.js:46 at19"},
{(const void*)f846, "townfolk.js:67 leg3"},
{(const void*)f883, "roadfine.js:89 tubes"},
{(const void*)f1168, "wildkin.js:118 run9"},
{(const void*)f1199, "stationroom.js:78 quad2"},
{(const void*)f1266, "roadstop.js:45 go4"}, {(const void*)w1266, "roadstop.js:45 go4"},
{(const void*)w1437, "stationlocal.js:110 function"},
{(const void*)g1518, "stationlocal.js:160 function"}, {(const void*)w1518, "stationlocal.js:160 function"},
{(const void*)g1534, "stationlocal.js:169 function"}, {(const void*)w1534, "stationlocal.js:169 function"},
{(const void*)w1904, "stationmoon.js:35 function"},
{(const void*)f1971, "roadposts.js:20 pinMark"},
{(const void*)f2072, "shopwrecks.js:94 plane"}, {(const void*)w2072, "shopwrecks.js:94 plane"},
{(const void*)w2188, "roadpaint.js:70 function"},
{(const void*)f2468, "roadview.js:653 dim15"},
{(const void*)f2481, "roadview.js:671 top3"}, {(const void*)w2481, "roadview.js:671 top3"},
{(const void*)w2578, "roadview.js:890 function"},
{(const void*)w2658, "roadview.js:320 function"},
{(const void*)w2660, "roadview.js:320 draw"},
{(const void*)w2691, "roadview.js:709 function"},
{(const void*)w2738, "roadview.js:955 function"},
{(const void*)f2775, "alpsland.js:83 P15"},
{(const void*)f2790, "nevadaview.js:82 outline5"},
{(const void*)f2830, "nevadaview.js:318 fronts4"}, {(const void*)w2830, "nevadaview.js:318 fronts4"},
{(const void*)f2850, "nevadaland.js:45 put7"},
{(const void*)w2885, "nevadaland.js:110 function"},
{(const void*)w2893, "nevadaland.js:128 function"},
{(const void*)f2894, "nevadaland.js:128 free4"},
{(const void*)w2921, "nevadaland.js:168 function"},
{(const void*)f2970, "nevadacity.js:154 r4"}, {(const void*)w2970, "nevadacity.js:154 r4"},
{(const void*)f3080, "africamarket.js:63 word5"},
{(const void*)w3146, "asiaview.js:190 function"},
{(const void*)w3225, "asiaplaces.js:133 function"},
{(const void*)w3238, "africaplaces.js:42 function"},
{(const void*)f3438, "mooncity.js:28 put2"},
{(const void*)f3471, "mooncity.js:70 walkers2"},
{(const void*)w3476, "mooncity.js:82 function"},
{(const void*)f3534, "mooncity.js:131 welders"}, {(const void*)w3534, "mooncity.js:131 welders"},
{(const void*)f3552, "mooncity.js:151 rock3"},
{(const void*)f3598, "mooncity.js:212 Y"},
{(const void*)f3629, "moonsky.js:9 bend2"}, {(const void*)w3629, "moonsky.js:9 bend2"},
{(const void*)f3692, "moonlockview.js:110 lockAir"},
{(const void*)f3731, "dreamview.js:51 r4"},
{(const void*)f3739, "dreamview.js:76 dress5"}, {(const void*)w3739, "dreamview.js:76 dress5"},
{(const void*)w3867, "japantokyo.js:139 function"},
{(const void*)w4016, "japanplaces.js:11 function"},
{(const void*)w4062, "coarse.js:47 function"},
{(const void*)f4106, "bridges.js:30 q2"},
{(const void*)w4178, "earth.js:83 function"},
{(const void*)w4187, "earth.js:86 function"},
{(const void*)w4264, "stand.js:8 stand5"},
{(const void*)w4369, "steam.js:7 function"},
{(const void*)f4371, "portal.js:11 hill"},
{(const void*)f4392, "borewall.js:5 build5"},
{(const void*)f4399, "borewall.js:8 age2"},
{(const void*)f4402, "borewall.js:11 wx"},
{(const void*)w4584, "form3.js:31 function"},
{(const void*)w4643, "form3.js:153 function"},
{(const void*)w4659, "form3.js:116 function"},
{(const void*)w4678, "form3.js:134 function"},
{(const void*)w4885, "meet.js:111 function"},
{(const void*)f4920, "gate.js:41 fit5"},
{(const void*)f4937, "lines.js:23 spot7"},
{(const void*)w4991, "wetland.js:12 e"},
{(const void*)f5001, "wetland.js:23 r4"},
{(const void*)f5004, "scene.js:30 trim"},
{(const void*)f5103, "solid.js:45 bare6"},
{(const void*)w5168, "solid.js:81 function"},
{(const void*)w5203, "solid.js:102 function"},
{(const void*)f5228, "solid.js:137 quad2"},
{(const void*)w5381, "crash.js:132 function"},
{(const void*)f5399, "order.js:9 order2"},
{(const void*)w5417, "garage.js:12 function"},
{(const void*)f5444, "body.js:33 knock"},
{(const void*)f5460, "evening.js:10 verdict"},
{(const void*)f5499, "board.js:67 lines5"}, {(const void*)w5499, "board.js:67 lines5"},
{(const void*)f5560, "builder.js:30 on14"},
{(const void*)w5614, "builder.js:15 function"},
{(const void*)w5650, "builder.js:57 idle"},
{(const void*)w5750, "careerroad.js:64 card"},
{(const void*)w5751, "careerroad.js:64 function"},
{(const void*)w5755, "careerroad.js:66 function"},
{(const void*)w5794, "career.js:290 function"},
{(const void*)w5837, "career.js:423 function"},
{(const void*)w5895, "career.js:723 function"},
{(const void*)f6017, "shopcal.js:10 sky3"},
{(const void*)w6143, "shopunder.js:39 function"},
{(const void*)f6226, "shopollie.js:159 swap2"}, {(const void*)w6226, "shopollie.js:159 swap2"},
{(const void*)w6255, "shopdrive.js:40 function"},
{(const void*)w6337, "shophome.js:109 function"},
{(const void*)w6354, "shopshed.js:17 function"},
{(const void*)w6467, "shopshed.js:251 view"},
{(const void*)w6566, "shopacts.js:29 at"},
{(const void*)w6645, "shopacts.js:158 at"},
{(const void*)f6665, "shopvoice.js:18 impulse"},
{(const void*)w6722, "shopbig.js:12 function"},
{(const void*)f6777, "lastweek.js:14 planOf3"},
{(const void*)w6799, "storyart.js:153 over"},
{(const void*)w6817, "main.js:19 function"},
{(const void*)w6881, "main.js:540 function"},
{(const void*)f6903, "main.js:650 bare5"},
{(const void*)f6913, "main.js:755 people8"},
{(const void*)w6929, "main.js:815 moved"},
{(const void*)w6970, "draw.js:6 F"},
{(const void*)w6996, "draw.js:92 function"},
{(const void*)f7149, "draw.js:364 plot3"},
{(const void*)w7175, "dials2.js:20 function"},
{(const void*)w7216, "dials2.js:133 live"},
{(const void*)w7248, "dials2.js:220 live"},
{(const void*)w7324, "dials2.js:400 live"},
{(const void*)w7341, "dials2.js:438 live"},
{(const void*)w7369, "dials.js:36 constructor"},
{(const void*)w7436, "dials.js:143 poly"},
{(const void*)w7513, "dials.js:313 live"},
{(const void*)w7539, "dials.js:375 rowOf"},
{(const void*)w7548, "dials.js:383 live"},
{(const void*)w7817, "report.js:16 function"},
{(const void*)w7861, "ready.js:15 constructor"},
{(const void*)w7888, "leafwork.js:12 box"},
{(const void*)w7939, "motion.js:117 near"},
{(const void*)w7984, "paint.js:97 paintOf"},
{(const void*)w8005, "loads.js:23 leaves"},
{(const void*)f8038, "threewheel.js:13 p"},
{(const void*)w8110, "traffic.js:82 lid"},
{(const void*)w8176, "traffic.js:221 lid"},
{(const void*)w8206, "traffic.js:269 nose"},
{(const void*)w8207, "traffic.js:269 function"},
{(const void*)w8220, "traffic.js:288 first"},
{(const void*)w8226, "traffic.js:290 function"},
{(const void*)w8283, "traffic.js:411 nose"},
{(const void*)w8326, "traffic.js:475 back"},
{(const void*)w8404, "traffic.js:616 back"},
{(const void*)w8408, "traffic.js:626 moontail"},
{(const void*)w8426, "traffic.js:650 first"},
{(const void*)w8427, "traffic.js:650 back"},
{(const void*)w8430, "traffic.js:651 function"},
{(const void*)w8704, "young.js:5 function"},
{(const void*)w8754, "young.js:274 draw"},
{(const void*)w8779, "young.js:515 front"},
{(const void*)w8823, "bikes.js:95 bodies"},
{(const void*)w8826, "bikes.js:96 function"},
{(const void*)w8926, "icons.js:5 sec3"},
{(const void*)w8932, "icons.js:13 on"},
{(const void*)w9119, "groupc.js:13 function"},
{(const void*)w9182, "hoods.js:74 draw"},
{(const void*)w9397, "mould.js:13 still3"},
{(const void*)w9405, "sunside.js:5 sunSide"},
{(const void*)w9416, "form.js:18 solid"},
{(const void*)w9423, "form.js:39 bezierCurveTo"},
{(const void*)w9434, "form.js:43 rotate"},
{(const void*)w9588, "germanydom.js:56 cab"},
{(const void*)w9737, "germanystation.js:77 function"},
{(const void*)w9740, "germanystation.js:83 function"},
{(const void*)w9854, "alpsview.js:150 oldtimers"},
{(const void*)w9925, "germanysights.js:99 solarfield"},
{(const void*)w10032, "germanyland.js:139 function"},
{(const void*)w10125, "germanylittles.js:89 tourgroup"},
{(const void*)w10152, "europe.js:15 terrace"},
{(const void*)w10192, "roadlamps.js:10 decks"},
{(const void*)w10208, "groves.js:31 over5"},
{(const void*)w10269, "roadside.js:123 island"},
{(const void*)w10272, "roadside.js:132 free_"},
{(const void*)w10354, "townside.js:87 function"},
{(const void*)w10398, "roadfine.js:46 sort"},
{(const void*)w10500, "roadfast.js:31 function"},
{(const void*)w10736, "roadround.js:10 side"},
{(const void*)w10766, "roadpast.js:73 tuck"},
{(const void*)w10784, "traffic.js:25 wish"},
{(const void*)w10837, "traffic.js:148 lead"},
{(const void*)w11080, "figure.js:101 cradle"},
{(const void*)w11104, "figure.js:126 gun"},
{(const void*)w11119, "fauna.js:10 rgb6"},
{(const void*)w11204, "stationroom.js:26 spot"},
{(const void*)w11293, "roadstop.js:121 walkers"},
{(const void*)w11339, "restplace.js:18 paintOf2"},
{(const void*)w11358, "stationlocal.js:17 function"},
{(const void*)w11771, "africabeasts.js:5 P9"},
{(const void*)w11801, "roadherd.js:52 function"},
{(const void*)w11810, "shopwrecks.js:1 field"},
{(const void*)w11893, "cloudpaint.js:24 function"},
{(const void*)w12048, "wild.js:9 when"},
{(const void*)w12265, "shopthings.js:106 function"},
{(const void*)w12384, "cropforms.js:13 hopbine"},
{(const void*)w12385, "cropforms.js:15 hoprow"},
{(const void*)w12414, "roaddust.js:75 function"},
{(const void*)w12467, "light.js:154 window_"},
{(const void*)w12478, "light.js:195 real"},
{(const void*)w12505, "roadview.js:81 dyke"},
{(const void*)w12531, "roadview.js:139 cone2"},
{(const void*)w12588, "alpssights.js:35 r"},
{(const void*)w12651, "alpsvillage.js:16 function"},
{(const void*)w12742, "alpsregions.js:5 day2"},
{(const void*)w12773, "alpslittles.js:5 umbrella2"},
{(const void*)w12780, "alpslittles.js:17 lemonstand"},
{(const void*)w13070, "nevadaland.js:101 lightLine"},
{(const void*)w13187, "nevadasights.js:40 function"},
{(const void*)w13205, "nevadasights.js:60 skywheel"},
{(const void*)f13207, "nevadasights.js:62 h0"},
{(const void*)w13236, "nevadasights.js:96 logcabins"},
{(const void*)w13304, "nevadalittles.js:10 byWater"},
{(const void*)w13422, "nevadalittles.js:151 blast"},
{(const void*)w13426, "nevadalittles.js:156 boardwalk"},
{(const void*)w13439, "nevadalittles.js:172 ditchkids"},
{(const void*)w13707, "africalittles.js:85 nightgrill"},
{(const void*)w13783, "africaview.js:62 tea"},
{(const void*)w13821, "stalls.js:8 bank4"},
{(const void*)w13865, "africamarket.js:17 cloth"},
{(const void*)f13926, "asiaview.js:11 X"}, {(const void*)w13926, "asiaview.js:11 X"},
{(const void*)w13938, "asiaview.js:23 SHORE"},
{(const void*)w13941, "asiaview.js:33 set7"},
{(const void*)w13981, "asiaview.js:65 fern"},
{(const void*)w14083, "asiaview.js:375 ducks"},
{(const void*)w14250, "africaplaces.js:24 lakes"},
{(const void*)w14254, "africaplaces.js:27 atlas"},
{(const void*)w14392, "africa.js:57 dry"},
{(const void*)w14601, "floridaview.js:142 X"},
{(const void*)w14643, "floridaview.js:194 citrustower"},
{(const void*)w14687, "floridaview.js:245 jogger"},
{(const void*)w14697, "floridaview.js:256 flats"},
{(const void*)w14736, "floridaview.js:299 lev_"},
{(const void*)w14775, "floridaplaces.js:45 share6"},
{(const void*)w15118, "moonstamp.js:78 crystal"},
{(const void*)f15141, "moontown.js:36 r4"},
{(const void*)w15241, "mooncity.js:16 ground"},
{(const void*)w15330, "moonlockview.js:62 function"},
{(const void*)w15343, "moonlockview.js:119 onto3"},
{(const void*)w15384, "moonstation.js:15 leaves2"},
{(const void*)w15404, "moonstation.js:72 roof"},
{(const void*)w15496, "dream.js:15 flat9"},
{(const void*)w15546, "japankit.js:61 roof4"},
{(const void*)w15554, "japankit.js:82 function"},
{(const void*)w15782, "japanlittles.js:27 stand4"},
{(const void*)w15811, "japanlittles.js:65 roadwork"},
{(const void*)w15885, "japanlittles.js:139 nanohana"},
{(const void*)w15908, "japancars.js:37 shop"},
{(const void*)w15913, "japancars.js:43 roof"},
{(const void*)w15929, "japan.js:4 day16"},
{(const void*)w15968, "japan.js:83 species"},
{(const void*)w16012, "track.js:72 atanh"},
{(const void*)w16055, "stamps.js:57 function"},
{(const void*)w16127, "shuto.js:4 function"},
{(const void*)w16132, "roofs.js:13 beneath"},
{(const void*)f16137, "roofs.js:23 tone3"},
{(const void*)w16175, "roofs.js:98 endWindow"},
{(const void*)w16293, "sites.js:60 sock"},
{(const void*)w16398, "sites.js:225 function"},
{(const void*)w16414, "sites.js:251 build"},
{(const void*)f16493, "close.js:27 at19"},
{(const void*)w16568, "moon.js:76 function"},
{(const void*)w16734, "moon.js:190 function"},
{(const void*)f16744, "moon.js:207 Y"},
{(const void*)w16802, "form3.js:96 put"},
{(const void*)w16910, "skyline.js:5 japan"},
{(const void*)w16984, "scene.js:111 function"},
{(const void*)w17166, "scene.js:299 f3"},
{(const void*)w17417, "out.js:43 function"},
{(const void*)w17446, "maker.js:9 mips"},
{(const void*)w17449, "maker.js:10 empty"},
{(const void*)w17537, "herd.js:42 function"},
{(const void*)w17627, "rubber.js:11 put"},
{(const void*)w17641, "others.js:19 keyOf"},
{(const void*)w17697, "rear.js:39 sides2"},
{(const void*)w17747, "view.js:62 function"},
{(const void*)w17777, "view.js:83 function"},
{(const void*)w17794, "view.js:115 heel_"},
{(const void*)w17809, "view.js:158 facing"},
{(const void*)w17880, "cab.js:77 function"},
{(const void*)w17887, "glass.js:7 function"},
{(const void*)w18058, "scene.js:428 body"},
{(const void*)w18104, "scene.js:618 helm"},
{(const void*)w18352, "garage.js:73 function"},
{(const void*)w18354, "garage.js:75 side"},
{(const void*)w18438, "wheel.js:26 constructor"},
{(const void*)w18467, "rivals.js:43 taken"},
{(const void*)w18577, "crowd.js:55 love"},
{(const void*)w18578, "crowd.js:56 smile"},
{(const void*)w18614, "crowd.js:213 play"},
{(const void*)w18710, "surroundlife.js:40 function"},
{(const void*)w18712, "surroundlife.js:42 function"},
{(const void*)w18720, "surroundlife.js:51 function"},
{(const void*)w18789, "surroundlife.js:124 function"},
{(const void*)w18845, "surroundlife.js:183 function"},
{(const void*)w18927, "surround.js:58 function"},
{(const void*)w18932, "surround.js:63 function"},
{(const void*)w18934, "surround.js:65 function"},
{(const void*)w18960, "surround.js:93 function"},
{(const void*)w18984, "surround.js:118 function"},
{(const void*)w18997, "surround.js:132 function"},
{(const void*)w19066, "surround.js:209 scan"},
{(const void*)w19083, "surround.js:228 function"},
{(const void*)w19173, "station.js:127 function"},
{(const void*)f19206, "station.js:162 D11"},
{(const void*)f19394, "stage.js:45 act5"},
{(const void*)w19417, "stage.js:110 stand"},
{(const void*)w19440, "stage.js:150 blower"},
{(const void*)w19470, "venue.js:45 site"},
{(const void*)w19697, "reins.js:18 turnOf"},
{(const void*)w19737, "offroad.js:4 ease15"},
{(const void*)w19767, "tour.js:25 goTo"},
{(const void*)w19818, "tour.js:107 horn"},
{(const void*)w19939, "hello.js:7 clamp39"},
{(const void*)w19959, "hello.js:32 function"},
{(const void*)w20034, "pad.js:59 function"},
{(const void*)w20160, "story.js:46 lines"},
{(const void*)w20215, "story.js:149 act"},
{(const void*)w20224, "story.js:164 none"},
{(const void*)w20277, "story.js:264 tease"},
{(const void*)w20281, "story.js:270 act"},
{(const void*)w20389, "story.js:442 log"},
{(const void*)w20435, "roadwords.js:32 ok"},
{(const void*)w20454, "career.js:21 hit"},
{(const void*)w20457, "career.js:28 row7"},
{(const void*)w20556, "career.js:302 hornsFor"},
{(const void*)w20630, "career.js:489 ok"},
{(const void*)w20738, "career.js:567 work"},
{(const void*)w20752, "career.js:583 final"},
{(const void*)w20867, "career.js:918 pays"},
{(const void*)w20907, "career.js:977 function"},
{(const void*)w20938, "career.js:1015 season"},
{(const void*)w20989, "career.js:1042 paint"},
{(const void*)w21003, "career.js:1051 function"},
{(const void*)w21041, "career.js:1075 after"},
{(const void*)w21075, "careerrun.js:53 drive"},
{(const void*)w21092, "careerrun.js:97 factors"},
{(const void*)w21116, "shoprudy.js:1 HIGH"},
{(const void*)w21181, "shopcar.js:13 function"},
{(const void*)w21262, "shopollie.js:1 extras"},
{(const void*)w21273, "shopollie.js:1 star"},
{(const void*)w21435, "shopollie.js:187 at"},
{(const void*)w21628, "shophome.js:133 function"},
{(const void*)w21647, "shophome.js:138 at"},
{(const void*)w21737, "shopshed.js:101 function"},
{(const void*)w21744, "shopshed.js:102 wiper"},
{(const void*)w21856, "shoplife.js:23 function"},
{(const void*)w21857, "shoplife.js:23 function"},
{(const void*)w21883, "shoplife.js:31 function"},
{(const void*)w21944, "shoplife.js:52 function"},
{(const void*)w22132, "shop.js:107 function"},
{(const void*)w22151, "shopview.js:18 load"},
{(const void*)w22317, "firstplaces.js:13 smoke4"},
{(const void*)f22496, "firstevening.js:175 n0"},
{(const void*)w22512, "firstevening.js:181 function"},
{(const void*)w22668, "weekcard.js:63 trailer"},
{(const void*)w22689, "weekcard.js:93 heardcard"},
{(const void*)w22746, "weekcard.js:130 lend"},
{(const void*)w22838, "weekcard.js:190 live"},
{(const void*)w22849, "weekcard.js:197 shows3"},
{(const void*)w22887, "storyart.js:32 function"},
{(const void*)w22898, "storyart.js:39 hole4"},
{(const void*)w22929, "storyart.js:69 over"},
{(const void*)w23079, "storyart.js:146 function"},
{(const void*)w23108, "storyart.js:174 carlanear"},
{(const void*)w23377, "roadcards.js:23 ridge8"},
{(const void*)w23416, "roadcards.js:58 host3"},
{(const void*)w23452, "roadcards.js:81 function"},
{(const void*)w23484, "roadcards.js:107 live"},
{(const void*)w23539, "careerview.js:94 function"},
{(const void*)w23583, "careerview.js:152 function"},
{(const void*)w23588, "careerview.js:152 function"},
{(const void*)w23670, "careerview.js:250 gained"},
{(const void*)w23718, "careerview.js:282 function"},
{(const void*)w23765, "main.js:88 function"},
{(const void*)w23799, "main.js:183 function"},
{(const void*)w23885, "main.js:302 burnable"},
{(const void*)w23994, "main.js:401 function"},
{(const void*)w24069, "main.js:460 footwork"},
{(const void*)w24079, "main.js:470 main"},
{(const void*)w24102, "main.js:476 footer"},
{(const void*)w24226, "main.js:591 function"},
{(const void*)w24323, "main.js:683 higher"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
