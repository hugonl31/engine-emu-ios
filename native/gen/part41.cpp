#include "game.hpp"
// on14 9180
Value f25(double u_8694, double t_8695, Value f3_8690) { 
Value b_8696 = ({ Value t388 = get(f3_8690, NM(60), SITE(204)); add(t388, Value((u_8694 * num(get(f3_8690, NM(62), SITE(205)))))); });
return listed({({ Value t389 = get(f3_8690, NM(7), SITE(206)); add(t389, Value(((std::cos(num(b_8696)) * num(get(f3_8690, NM(61), SITE(207)))) * t_8695))); }), Value(({ Value t391 = ({ Value t390 = get(f3_8690, NM(8), SITE(208)); add(t390, Value(((std::sin(num(b_8696)) * num(get(f3_8690, NM(61), SITE(209)))) * t_8695))); }); (num(t391) - ((num(get(f3_8690, NM(61), SITE(210))) * 0.2) * std::fabs(u_8694))); }))});
}
// function 9588
Value w48(const Call& c) { (void)c;   const Value i_8984 = c.fn->held_()[0];  Value e_8985 = c[0]; 
return Value((({ Value t628 = get(i_8984, NM(7), SITE(295)); less(t628, add(e_8985, Value(260.0)), 0); }) && ({ Value t631 = ({ Value t630 = get(i_8984, NM(7), SITE(296)); add(t630, ({ const Value t629 = get(i_8984, NM(85), SITE(297)); truthy(t629) ? t629 : Value(0.0); })); }); less(t631, Value((num(e_8985) - 260.0)), 1); })));
}
// function 18559
Value w159(const Call& c) { (void)c;   const Value x_9613 = c.fn->held_()[0];  Value p_9617 = c[0]; 
return Value(less(element(p_9617, 0.0), x_9613, 0));
}
// pipesOf 20219
Value f224(Value i_10210, Value d_10211) { Globals& G = *now_; 
Value out10_10212 = Value(object()); Value tips_10213 = Value(array()); Value tubes2_10214 = Value(array()); Value P15_10215 = element(G.PIPES_672, i_10210);
for (Walk t3061(({ const Value t3067 = ({ Value t3063; t3063 = ({ const Value t3065 = ({ const Value t3064 = P15_10215; if (t3064.none()) goto L3062; get(t3064, NM(304), SITE(1475)); }); if (t3065.none()) goto L3062; ({ const Value t3066[] = {TX(67)}; invoke(t3065, NM(20), SITE(1476), t3066, uint32_t(1)); }); }); L3062: t3063; }); truthy(t3067) ? t3067 : Value(array()); })); t3061.next();) { Value ref_10216 = t3061.now();
{
const Value t3070 = listOf(({ const Value t3068 = ref_10216; ({ const Value t3069[] = {TX(115)}; invoke(t3068, NM(20), SITE(1477), t3069, uint32_t(1)); }); })); Value k_10217 = element(t3070, 0.0); Value r4_10218 = element(t3070, 1.0); const Value t3075 = listOf(({ const Value t3073 = ({ const Value t3071 = r4_10218; ({ const Value t3072[] = {TX(114)}; invoke(t3071, NM(20), SITE(1478), t3072, uint32_t(1)); }); }); ({ const Value t3074[] = {global(NM(305), SITE(1479))}; invoke(t3073, NM(16), SITE(1480), t3074, uint32_t(1)); }); })); Value a2_10219 = element(t3075, 0.0); Value t3076 = element(t3075, 1.0); if (t3076.undef()) t3076 = a2_10219; Value b_10220 = t3076;
(void)({ const Value t3077 = construct(global(NM(306), SITE(1481)), nullptr, uint32_t(0)); put(out10_10212, k_10217, t3077); t3077; });
{ Value n3_10221 = a2_10219;
for (; less(n3_10221, b_10220, 2); (n3_10221 = Value((num(n3_10221) + 1.0)))) {
(void)({ const Value t3079 = element(out10_10212, k_10217); ({ const Value t3080[] = {n3_10221}; invoke(t3079, NM(307), SITE(1482), t3080, uint32_t(1)); }); });
} }
}
}
for (Walk t3081(({ const Value t3085 = ({ Value t3083; t3083 = ({ const Value t3084 = P15_10215; if (t3084.none()) goto L3082; get(t3084, NM(308), SITE(1483)); }); L3082: t3083; }); truthy(t3085) ? t3085 : Value(array()); })); t3081.next();) { Value t_10222 = t3081.now();
{
Value m3_10223 = ({ const Value t3086 = t_10222; ({ const Value t3087[] = {regex(TX(228), "")}; invoke(t3086, NM(309), SITE(1484), t3087, uint32_t(1)); }); });
(void)({ const Value t3088 = tubes2_10214; ({ const Value t3089[] = {made(SHAPE(27), {Value(num(element(m3_10223, 1.0))), element(m3_10223, 2.0), ({ const Value t3090[] = {element(m3_10223, 3.0)}; call(G.nums_674, undefined, t3090, uint32_t(1)); })})}; invoke(t3088, NM(2), SITE(1485), t3089, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_10211, NM(189), SITE(1486))) && !truthy(get(d_10211, NM(310), SITE(1487)))) && !truthy(get(d_10211, NM(311), SITE(1488))))) {
(void)({ const Value t3092 = ({ const Value t3091[] = {get(d_10211, NM(312), SITE(1489))}; call(G.split2_673, undefined, t3091, uint32_t(1)); }); ({ const Value t3093[] = {Value(function(w225, "", 2, {out10_10212, d_10211, tubes2_10214, tips_10213}, 2))}; invoke(t3092, NM(21), SITE(1490), t3093, uint32_t(1)); }); });
}
return made(SHAPE(28), {out10_10212, tips_10213, tubes2_10214});
}
// function 20241
Value w230(const Call& c) { (void)c;     Value a2_10254 = c[0]; Value b_10255 = c[1]; 
return add(a2_10254, b_10255);
}
// function 23636
Value w269(const Call& c) { (void)c;     Value v_10552 = c[0]; 
return ({ const Value t3698 = ({ const Value t3696 = v_10552; ({ const Value t3697[] = {TX(1)}; invoke(t3696, NM(20), SITE(1899), t3697, uint32_t(1)); }); }); ({ const Value t3699[] = {global(NM(305), SITE(1900))}; invoke(t3698, NM(16), SITE(1901), t3699, uint32_t(1)); }); });
}
// still13 24774
Value f339(Value f3_11012, Value ctx_10719, double turn8_11004) { 
(void)({ const Value t5268 = ctx_10719; invoke(t5268, NM(35), SITE(3134), nullptr, uint32_t(0)); });
(void)({ const Value t5269 = ctx_10719; ({ const Value t5270[] = {Value(turn8_11004)}; invoke(t5269, NM(279), SITE(3135), t5270, uint32_t(1)); }); });
(void)call(f3_11012, undefined, nullptr, uint32_t(0));
(void)({ const Value t5271 = ctx_10719; invoke(t5271, NM(40), SITE(3136), nullptr, uint32_t(0)); });
return undefined;
}
// metal_ 24960
Value f350(Value P15_10736) { 
return get(P15_10736, NM(68), SITE(3237));
}
// inset 35850
Value f366(Value a2_11198, Value e_11199) { 
if (!truthy(e_11199)) {
return a2_11198;
}
Value n3_11200 = lengthOf(a2_11198, SITE(3468));
return ({ const Value t5757 = a2_11198; ({ const Value t5758[] = {Value(function(w367, "", 2, {a2_11198, n3_11200, e_11199}, 2))}; invoke(t5757, NM(16), SITE(3469), t5758, uint32_t(1)); }); });
}
// function 37898
Value w386(const Call& c) { (void)c;     Value p_11314 = c[0]; Value q2_11315 = c[1]; 
return Value(({ const double t5993 = ({ Value t5991 = get(p_11314, NM(477), SITE(3666)); (num(t5991) - num(get(q2_11315, NM(477), SITE(3667)))); }); truthy(t5993) ? t5993 : ({ Value t5992 = get(p_11314, NM(495), SITE(3668)); (num(t5992) - num(get(q2_11315, NM(495), SITE(3669)))); }); }));
}
// function 39505
Value w464(const Call& c) { (void)c;   const Value t_11810 = c.fn->held_()[0]; const Value o_11807 = c.fn->held_()[1]; const Value m3_11808 = c.fn->held_()[2]; const Value e_11809 = c.fn->held_()[3];  Value i_11811 = c[0]; 
return Value(({ double t6640 = ({ double t6638 = ({ double t6635 = Jpow((1.0 - num(t_11810)), 2.0); (t6635 * num(element(o_11807, i_11811))); }); (t6638 + ({ double t6637 = ({ double t6636 = (2.0 * num(t_11810)); (t6636 * (1.0 - num(t_11810))); }); (t6637 * num(element(m3_11808, i_11811))); })); }); (t6640 + ({ double t6639 = (num(t_11810) * num(t_11810)); (t6639 * num(element(e_11809, i_11811))); })); }));
}
// function 39894
Value w510(const Call& c) { (void)c;   const Value Y_12109 = c.fn->held_()[0];  Value d_12129 = c[0]; Value i_12130 = c[1]; 
return add(element(Y_12109, i_12130), d_12129);
}
// lake 40312
Value f526(Value K2_12329, Value b_12330) { Globals& G = *now_; 
const Value t7489 = K2_12329; needObject(t7489); Value c2_12331 = get(t7489, NM(186), SITE(4695)); Value css12_12332 = get(t7489, NM(555), SITE(4696)); Value mixc18_12333 = get(t7489, NM(556), SITE(4697)); Value L5_12334 = get(t7489, NM(207), SITE(4698)); Value PX_12335 = get(t7489, NM(592), SITE(4699)); Value PY_12336 = get(t7489, NM(593), SITE(4700)); Value box11_12337 = get(t7489, NM(476), SITE(4701)); Value right2_12338 = get(t7489, NM(595), SITE(4702)); Value f3_12339 = get(t7489, NM(116), SITE(4703)); Value dz_12340 = get(t7489, NM(587), SITE(4704)); Value s2_12341 = get(t7489, NM(103), SITE(4705)); Value time_12342 = get(t7489, NM(502), SITE(4706)); Value here3_12343 = get(t7489, NM(501), SITE(4707)); Value land2_12344 = get(t7489, NM(104), SITE(4708)); Value white2_12345 = get(t7489, NM(613), SITE(4709)); Value tone3_12346 = get(t7489, NM(372), SITE(4710)); Value airy2_12347 = get(t7489, NM(589), SITE(4711)); Value frost_12348 = get(t7489, NM(584), SITE(4712)); Value doy_12349 = get(t7489, NM(614), SITE(4713)); Value W9_12350 = get(land2_12344, NM(615), SITE(4714)); Value k_12351 = get(b_12330, NM(152), SITE(4715)); Value H7_12352 = get(b_12330, NM(207), SITE(4716));
(void)({ const Value t7491 = b_12330; Value t7490 = get(t7491, NM(616), SITE(4717)); if (!truthy(t7490)) { t7490 = ({ const Value t7492 = Value(function(w527, "", 0, {k_12351, b_12330, W9_12350}, 2)); call(t7492, undefined, nullptr, uint32_t(0)); }); set(t7491, NM(616), t7490, SITE(4718)); } t7490; });
Value P15_12353 = Value(array()); double pad3_12354 = 40.0;
double y02_12355 = 1000000000.0; double y12_12356 = (-1000000000.0);
{
Value T6_12374 = get(b_12330, NM(616), SITE(4719));
double i0_12376 = 0.0; double i1_12377 = (num(lengthOf(T6_12374, SITE(4720))) - 1.0);
while (truthy(({ const Value t7496 = ({ const bool t7494 = ({ double t7493 = i0_12376; (t7493 < i1_12377); }); !t7494 ? Value(t7494) : Value(f528(i0_12376, T6_12374, PX_12335, box11_12337, pad3_12354, right2_12338)); }); !truthy(t7496) ? t7496 : Value(({ double t7495 = f528(i0_12376, T6_12374, PX_12335, box11_12337, pad3_12354, right2_12338); (t7495 == f528((i0_12376 + 1.0), T6_12374, PX_12335, box11_12337, pad3_12354, right2_12338)); })); }))) {
(i0_12376 = (i0_12376 + 1.0));
}
while (truthy(({ const Value t7500 = ({ const bool t7498 = ({ double t7497 = i1_12377; (t7497 > i0_12376); }); !t7498 ? Value(t7498) : Value(f528(i1_12377, T6_12374, PX_12335, box11_12337, pad3_12354, right2_12338)); }); !truthy(t7500) ? t7500 : Value(({ double t7499 = f528(i1_12377, T6_12374, PX_12335, box11_12337, pad3_12354, right2_12338); (t7499 == f528((i1_12377 - 1.0), T6_12374, PX_12335, box11_12337, pad3_12354, right2_12338)); })); }))) {
(i1_12377 = (i1_12377 - 1.0));
}
{ double i_12384 = i0_12376;
for (; ({ double t7502 = i_12384; (t7502 <= i1_12377); }); (i_12384 = (i_12384 + 1.0))) {
{
const Value t7503 = listOf(element(T6_12374, i_12384)); Value X_12385 = element(t7503, 0.0); Value n3_12386 = element(t7503, 1.0); Value q2_12387 = element(t7503, 2.0); Value yn_12388 = ({ const Value t7504[] = {H7_12352, n3_12386}; call(PY_12336, undefined, t7504, uint32_t(2)); }); Value yf_12389 = ({ const Value t7505[] = {H7_12352, q2_12387}; call(PY_12336, undefined, t7505, uint32_t(2)); });
(void)({ const Value t7506 = P15_12353; ({ const Value t7507[] = {listed({({ const Value t7508[] = {X_12385, n3_12386}; call(PX_12335, undefined, t7508, uint32_t(2)); }), yn_12388, ({ const Value t7509[] = {X_12385, q2_12387}; call(PX_12335, undefined, t7509, uint32_t(2)); }), yf_12389, X_12385, n3_12386, q2_12387})}; invoke(t7506, NM(2), SITE(4721), t7507, uint32_t(1)); }); });
if (!truthy(f528(i_12384, T6_12374, PX_12335, box11_12337, pad3_12354, right2_12338))) {
{
(void)(y02_12355 = Jmin(y02_12355, num(yf_12389)));
(void)(y12_12356 = Jmax(y12_12356, num(yn_12388)));
}
}
}
} }
}
if ((less(lengthOf(P15_12353, SITE(4722)), Value(2.0), 0) || (({ double t7510 = y12_12356; (t7510 - y02_12355); }) < 0.6))) {
return undefined;
}
if (({ double t7511 = y02_12355; less(Value(t7511), get(K2_12329, NM(591), SITE(4723)), 1); })) {
return undefined;
}
Value rough_12357 = ({ const Value t7512[] = {K2_12329}; call(G.roughOf_1183, undefined, t7512, uint32_t(1)); }); Value run9_12358 = (truthy(get(k_12351, NM(617), SITE(4724))) ? Value((0.55 + (0.45 * num(rough_12357)))) : rough_12357); Value far8_12359 = ({ const Value t7513[] = {get(b_12330, NM(450), SITE(4725))}; call(airy2_12347, undefined, t7513, uint32_t(1)); }); double ice_12360 = ({ double t7518 = ({ Value t7516 = ({ const Value t7514[] = {white2_12345, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t7514, uint32_t(3)); }); (num(t7516) * num(({ const Value t7515[] = {doy_12349}; call(G.winter_1182, undefined, t7515, uint32_t(1)); }))); }); (t7518 * (truthy(({ const Value t7517 = get(k_12351, NM(617), SITE(4726)); truthy(t7517) ? t7517 : Value(less(get(b_12330, NM(57), SITE(4727)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_12361 = (num(right2_12338) - num(get(box11_12337, NM(7), SITE(4728)))); double mid6_12362 = (num(f3_12339) / num(add(Value(std::sqrt(({ Value t7519 = get(b_12330, NM(450), SITE(4729)); (num(t7519) * num(get(b_12330, NM(57), SITE(4730)))); }))), dz_12340)));

{
Value col_12393 = ({ Value t7520 = made(SHAPE(78), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t7520, get(k_12351, NM(622), SITE(4731))); }); Value wide4_12394 = ({ Value t7521 = made(SHAPE(78), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t7521, get(k_12351, NM(622), SITE(4732))); });
if (truthy(({ const Value t7522 = col_12393; !truthy(t7522) ? t7522 : Value(less(white2_12345, Value(0.6), 0)); }))) {
{
(void)({ const Value t7523 = c2_12331; invoke(t7523, NM(119), SITE(4733), nullptr, uint32_t(0)); });
(void)({ const Value t7524 = P15_12353; ({ const Value t7525[] = {Value(function(w531, "", 2, {wide4_12394, b_12330, c2_12331, PX_12335, PY_12336, H7_12352}, 2))}; invoke(t7524, NM(21), SITE(4734), t7525, uint32_t(1)); }); });
{ Value i_12399 = lengthOf(P15_12353, SITE(4735));
for (; truthy(({ const double t7527 = num(i_12399); i_12399 = Value((t7527 - 1.0)); t7527; })); ) {
{
Value p_12400 = element(P15_12353, i_12399); double q2_12401 = ({ Value t7529 = element(p_12400, 5.0); (num(t7529) * (1.0 - (num(wide4_12394) * (0.7 + (0.5 * num(({ const Value t7528[] = {get(b_12330, NM(495), SITE(4736)), Value(3122.0), Value((num(element(p_12400, 4.0)) / 30.0))}; call(G.noise_269, undefined, t7528, uint32_t(3)); }))))))); });
(void)({ const Value t7530 = c2_12331; ({ const Value t7531[] = {({ const Value t7532[] = {element(p_12400, 4.0), Value(q2_12401)}; call(PX_12335, undefined, t7532, uint32_t(2)); }), ({ const Value t7533[] = {add(H7_12352, Value(0.3)), Value(q2_12401)}; call(PY_12336, undefined, t7533, uint32_t(2)); })}; invoke(t7530, NM(276), SITE(4737), t7531, uint32_t(2)); }); });
}
} }
(void)({ const Value t7534 = c2_12331; invoke(t7534, NM(277), SITE(4738), nullptr, uint32_t(0)); });
(void)({ const Value t7539 = ({ const Value t7535[] = {({ const Value t7536[] = {get(b_12330, NM(450), SITE(4739)), ({ const Value t7537 = L5_12334; ({ const Value t7538[] = {col_12393}; invoke(t7537, NM(193), SITE(4740), t7538, uint32_t(1)); }); })}; call(tone3_12346, undefined, t7536, uint32_t(2)); }), Value(0.92)}; call(css12_12332, undefined, t7535, uint32_t(2)); }); set(c2_12331, NM(27), t7539, SITE(4741)); t7539; });
(void)({ const Value t7540 = c2_12331; invoke(t7540, NM(204), SITE(4742), nullptr, uint32_t(0)); });
}
}
}
Value own9_12364 = ({ const Value t7541 = L5_12334; ({ const Value t7542[] = {get(k_12351, NM(178), SITE(4743))}; invoke(t7541, NM(193), SITE(4744), t7542, uint32_t(1)); }); }); double el2_12365 = (3.0 + (24.0 * num(rough_12357))); Value see3_12367 = (truthy(get(k_12351, NM(162), SITE(4746))) ? Value(0.25) : ({ double t7546 = ({ double t7544 = (0.2 + (0.2 * num(rough_12357))); (t7544 + (0.1 * num(({ const Value t7543[] = {Value(mid6_12362), Value(0.5), Value(3.0)}; call(G.ease_267, undefined, t7543, uint32_t(3)); })))); }); add(Value(t7546), ({ const Value t7545 = get(k_12351, NM(623), SITE(4745)); truthy(t7545) ? t7545 : Value(0.0); })); }));
(void)({ const Value t7547 = c2_12331; invoke(t7547, NM(35), SITE(4747), nullptr, uint32_t(0)); });
(void)f529(c2_12331, P15_12353);
(void)({ const Value t7548 = c2_12331; invoke(t7548, NM(121), SITE(4748), nullptr, uint32_t(0)); });
{
Value g_12406 = ({ const Value t7549 = c2_12331; ({ const Value t7550[] = {get(box11_12337, NM(7), SITE(4749)), Value(0.0), right2_12338, Value(0.0)}; invoke(t7549, NM(301), SITE(4750), t7550, uint32_t(4)); }); });
{ double i_12407 = 0.0;
for (; (i_12407 <= 4.0); (i_12407 = (i_12407 + 1.0))) {
{
Value q2_12408 = f533((i_12407 / 4.0), mixc18_12333, L5_12334, own9_12364, see3_12367, far8_12359, w_12361, f3_12339, el2_12365, here3_12343);
if ((ice_12360 > 0.0)) {
(void)(q2_12408 = ({ const Value t7552[] = {q2_12408, ({ const Value t7553[] = {({ const Value t7554[] = {get(L5_12334, NM(104), SITE(4751)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L5_12334, NM(576), SITE(4752))))))}; call(mixc18_12333, undefined, t7554, uint32_t(3)); }), Value(1.0)}; call(frost_12348, undefined, t7553, uint32_t(2)); }), Value((ice_12360 * 0.94))}; call(mixc18_12333, undefined, t7552, uint32_t(3)); }));
}
(void)({ const Value t7555 = g_12406; ({ const Value t7556[] = {Value((i_12407 / 4.0)), ({ const Value t7557[] = {q2_12408}; call(css12_12332, undefined, t7557, uint32_t(1)); })}; invoke(t7555, NM(45), SITE(4753), t7556, uint32_t(2)); }); });
}
} }
(void)({ const Value t7558 = g_12406; set(c2_12331, NM(27), t7558, SITE(4754)); t7558; });
(void)({ const Value t7559 = c2_12331; ({ const Value t7560[] = {get(box11_12337, NM(7), SITE(4755)), Value((y02_12355 - 1.0)), Value(w_12361), Value((({ double t7561 = y12_12356; (t7561 - y02_12355); }) + 3.0))}; invoke(t7559, NM(46), SITE(4756), t7560, uint32_t(4)); }); });
}
if ((ice_12360 < 0.5)) {
for (Walk t7562(listed({Value(0.38), Value(0.7)})); t7562.next();) { Value u_12409 = t7562.now();
{
(void)({ const Value t7563 = c2_12331; invoke(t7563, NM(119), SITE(4757), nullptr, uint32_t(0)); });
(void)({ const Value t7564 = P15_12353; ({ const Value t7565[] = {Value(function(w534, "", 2, {u_12409, b_12330, c2_12331}, 2))}; invoke(t7564, NM(21), SITE(4758), t7565, uint32_t(1)); }); });
{ Value i_12414 = lengthOf(P15_12353, SITE(4759));
for (; truthy(({ const double t7567 = num(i_12414); i_12414 = Value((t7567 - 1.0)); t7567; })); ) {
(void)({ const Value t7568 = c2_12331; ({ const Value t7569[] = {element(element(P15_12353, i_12414), 0.0), add(element(element(P15_12353, i_12414), 1.0), Value(1.0))}; invoke(t7568, NM(276), SITE(4760), t7569, uint32_t(2)); }); });
} }
(void)({ const Value t7570 = c2_12331; invoke(t7570, NM(277), SITE(4761), nullptr, uint32_t(0)); });
(void)({ const Value t7573 = ({ const Value t7571[] = {({ const Value t7572[] = {get(L5_12334, NM(104), SITE(4762)), own9_12364, Value((0.25 + (0.6 * num(get(L5_12334, NM(576), SITE(4763))))))}; call(mixc18_12333, undefined, t7572, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_12357))))}; call(css12_12332, undefined, t7571, uint32_t(2)); }); set(c2_12331, NM(27), t7573, SITE(4764)); t7573; });
(void)({ const Value t7574 = c2_12331; invoke(t7574, NM(204), SITE(4765), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t7575 = (ice_12360 < 0.9); !t7575 ? Value(t7575) : get(land2_12344, NM(610), SITE(4766)); }))) {
{
double keep4_12415 = ({ double t7576 = ((1.0 - ice_12360) * (0.62 - (0.46 * num(rough_12357)))); (t7576 * (1.0 - (0.6 * num(far8_12359)))); });
(void)({ Value t7577 = get(b_12330, NM(57), SITE(4767)); double t7578 = y02_12355; f525(K2_12329, H7_12352, t7577, Value(t7578), keep4_12415, own9_12364, get(b_12330, NM(495), SITE(4768))); });
}
}
(void)({ const Value t7579 = c2_12331; invoke(t7579, NM(119), SITE(4769), nullptr, uint32_t(0)); });
(void)({ const Value t7580 = P15_12353; ({ const Value t7581[] = {Value(function(w535, "", 2, {c2_12331}, 2))}; invoke(t7580, NM(21), SITE(4770), t7581, uint32_t(1)); }); });
(void)({ const Value t7584 = ({ const Value t7582[] = {({ const Value t7583[] = {get(L5_12334, NM(104), SITE(4771)), G.BLACK4_1180, Value(0.3)}; call(mixc18_12333, undefined, t7583, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far8_12359))) * (1.0 - ice_12360)))}; call(css12_12332, undefined, t7582, uint32_t(2)); }); set(c2_12331, NM(289), t7584, SITE(4772)); t7584; });
(void)({ const Value t7586 = ({ const Value t7585[] = {Value((0.8 * mid6_12362)), Value(0.8), Value(2.2)}; call(G.clamp4_264, undefined, t7585, uint32_t(3)); }); set(c2_12331, NM(290), t7586, SITE(4773)); t7586; });
(void)({ const Value t7587 = c2_12331; invoke(t7587, NM(291), SITE(4774), nullptr, uint32_t(0)); });
if ((ice_12360 < 0.5)) {
{
(void)({ const Value t7588[] = {K2_12329, made(SHAPE(79), {H7_12352, get(b_12330, NM(450), SITE(4775)), get(b_12330, NM(57), SITE(4776)), Value(double(i32(num(get(b_12330, NM(495), SITE(4777)))) & i32(65535.0))), run9_12358, get(k_12351, NM(178), SITE(4778)), Value((1.0 - (0.6 * num(far8_12359))))})}; call(G.waves_7343, undefined, t7588, uint32_t(2)); });
}
} else {
{
(void)({ const Value t7589 = c2_12331; invoke(t7589, NM(119), SITE(4779), nullptr, uint32_t(0)); });
{ double e_12418 = 0.0;
for (; (e_12418 < 7.0); (e_12418 = (e_12418 + 1.0))) {
{
Value X_12419 = ({ Value t7593 = get(b_12330, NM(103), SITE(4780)); add(t7593, Value(({ double t7592 = ((num(({ const Value t7591[] = {get(b_12330, NM(495), SITE(4781)), Value(3112.0), Value(e_12418)}; call(G.hash_268, undefined, t7591, uint32_t(3)); })) - 0.5) * 1.6); (t7592 * num(get(b_12330, NM(295), SITE(4782)))); }))); }); Value z_12420 = ({ const Value t7594[] = {get(b_12330, NM(450), SITE(4783)), get(b_12330, NM(57), SITE(4784)), Value((0.15 + (0.7 * num(({ const Value t7595[] = {get(b_12330, NM(495), SITE(4785)), Value(3113.0), Value(e_12418)}; call(G.hash_268, undefined, t7595, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7594, uint32_t(3)); }); Value x_12421 = ({ const Value t7596[] = {X_12419, z_12420}; call(PX_12335, undefined, t7596, uint32_t(2)); }); Value y_12422 = ({ const Value t7597[] = {H7_12352, z_12420}; call(PY_12336, undefined, t7597, uint32_t(2)); }); double r4_12423 = ({ double t7599 = ((10.0 + (30.0 * num(({ const Value t7598[] = {get(b_12330, NM(495), SITE(4786)), Value(3114.0), Value(e_12418)}; call(G.hash_268, undefined, t7598, uint32_t(3)); })))) * num(f3_12339)); (t7599 / num(add(z_12420, dz_12340))); });
(void)({ const Value t7600 = c2_12331; ({ const Value t7601[] = {add(x_12421, Value(r4_12423)), y_12422}; invoke(t7600, NM(326), SITE(4787), t7601, uint32_t(2)); }); });
(void)({ const Value t7602 = c2_12331; ({ const Value t7603[] = {x_12421, y_12422, Value(r4_12423), Value(Jmax(1.0, (r4_12423 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU10_1178)}; invoke(t7602, NM(324), SITE(4788), t7603, uint32_t(7)); }); });
}
} }
(void)({ const Value t7606 = ({ const Value t7604[] = {({ const Value t7605[] = {get(L5_12334, NM(104), SITE(4789)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L5_12334, NM(576), SITE(4790))))))}; call(mixc18_12333, undefined, t7605, uint32_t(3)); }), Value((0.4 * ice_12360))}; call(css12_12332, undefined, t7604, uint32_t(2)); }); set(c2_12331, NM(27), t7606, SITE(4791)); t7606; });
(void)({ const Value t7607 = c2_12331; invoke(t7607, NM(204), SITE(4792), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7608 = c2_12331; invoke(t7608, NM(40), SITE(4793), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7612 = ({ const Value t7611 = ({ const Value t7610 = ({ const Value t7609 = get(k_12351, NM(624), SITE(4794)); !truthy(t7609) ? t7609 : Value((ice_12360 < 0.1)); }); !truthy(t7610) ? t7610 : Value(less(get(L5_12334, NM(65), SITE(4795)), Value(0.9), 0)); }); !truthy(t7611) ? t7611 : Value(less(get(here3_12343, NM(489), SITE(4796)), Value(0.1), 0)); }); !truthy(t7612) ? t7612 : Value(less(rough_12357, Value(0.85), 0)); }))) {
{ double e_12424 = 0.0;
for (; (e_12424 < 3.0); (e_12424 = (e_12424 + 1.0))) {
{
if (less(({ const Value t7614[] = {get(b_12330, NM(495), SITE(4797)), Value(3115.0), Value(e_12424)}; call(G.hash_268, undefined, t7614, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_12425 = ({ Value t7620 = ({ Value t7617 = get(b_12330, NM(103), SITE(4798)); add(t7617, Value(({ double t7616 = ((num(({ const Value t7615[] = {get(b_12330, NM(495), SITE(4799)), Value(3116.0), Value(e_12424)}; call(G.hash_268, undefined, t7615, uint32_t(3)); })) - 0.5) * 1.1); (t7616 * num(get(b_12330, NM(295), SITE(4800)))); }))); }); add(t7620, Value((30.0 * std::sin(({ double t7619 = ({ double t7618 = (num(time_12342) * 0.02); (t7618 * num(add(Value(0.5), rough_12357))); }); (t7619 + (e_12424 * 2.0)); }))))); }); Value S44_12426 = ({ const Value t7621 = W9_12350; ({ const Value t7622[] = {b_12330, X_12425}; invoke(t7621, NM(625), SITE(4801), t7622, uint32_t(2)); }); });
if (!truthy(S44_12426)) {
continue;
}
Value z_12427 = ({ const Value t7623[] = {element(S44_12426, 0.0), element(S44_12426, 1.0), Value((0.3 + (0.4 * num(({ const Value t7624[] = {get(b_12330, NM(495), SITE(4802)), Value(3117.0), Value(e_12424)}; call(G.hash_268, undefined, t7624, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7623, uint32_t(3)); }); Value x_12428 = ({ const Value t7625[] = {X_12425, z_12427}; call(PX_12335, undefined, t7625, uint32_t(2)); }); Value y_12429 = ({ const Value t7626[] = {H7_12352, z_12427}; call(PY_12336, undefined, t7626, uint32_t(2)); }); double q2_12430 = Jmax(3.4, ({ double t7627 = (8.5 * num(f3_12339)); (t7627 / num(add(z_12427, dz_12340))); })); double heel_12431 = ({ double t7628 = (q2_12430 * (0.05 + (0.28 * num(rough_12357)))); (t7628 * (less(get(here3_12343, NM(578), SITE(4803)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_12429, get(K2_12329, NM(591), SITE(4804)), 1) || less(x_12428, Value((num(get(box11_12337, NM(7), SITE(4805))) - 20.0)), 0)) || less(x_12428, add(right2_12338, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t7631 = ({ const Value t7629[] = {({ const Value t7630[] = {get(L5_12334, NM(104), SITE(4806)), G.WHITE4_1179, Value((0.2 + (0.75 * num(get(L5_12334, NM(576), SITE(4807))))))}; call(mixc18_12333, undefined, t7630, uint32_t(3)); }), Value(0.95)}; call(css12_12332, undefined, t7629, uint32_t(2)); }); set(c2_12331, NM(27), t7631, SITE(4808)); t7631; });
(void)({ const Value t7632 = c2_12331; invoke(t7632, NM(119), SITE(4809), nullptr, uint32_t(0)); });
(void)({ const Value t7633 = c2_12331; ({ const Value t7634[] = {x_12428, Value((num(y_12429) - 1.0))}; invoke(t7633, NM(326), SITE(4810), t7634, uint32_t(2)); }); });
(void)({ const Value t7635 = c2_12331; ({ const Value t7636[] = {add(x_12428, Value(heel_12431)), Value((num(y_12429) - (q2_12430 * 1.25)))}; invoke(t7635, NM(276), SITE(4811), t7636, uint32_t(2)); }); });
(void)({ const Value t7637 = c2_12331; ({ const Value t7638[] = {add(x_12428, Value((q2_12430 * 0.5))), Value((num(y_12429) - 1.2))}; invoke(t7637, NM(276), SITE(4812), t7638, uint32_t(2)); }); });
(void)({ const Value t7639 = c2_12331; ({ const Value t7640[] = {Value((num(x_12428) - 0.8)), Value((num(y_12429) - 1.0))}; invoke(t7639, NM(326), SITE(4813), t7640, uint32_t(2)); }); });
(void)({ const Value t7641 = c2_12331; ({ const Value t7642[] = {Value((num(add(x_12428, Value(heel_12431))) - 0.6)), Value((num(y_12429) - q2_12430))}; invoke(t7641, NM(276), SITE(4814), t7642, uint32_t(2)); }); });
(void)({ const Value t7643 = c2_12331; ({ const Value t7644[] = {Value((num(x_12428) - (q2_12430 * 0.34))), Value((num(y_12429) - 1.2))}; invoke(t7643, NM(276), SITE(4815), t7644, uint32_t(2)); }); });
(void)({ const Value t7645 = c2_12331; invoke(t7645, NM(204), SITE(4816), nullptr, uint32_t(0)); });
(void)({ const Value t7650 = ({ const Value t7646[] = {({ const Value t7647[] = {get(L5_12334, NM(104), SITE(4817)), ({ const Value t7648 = L5_12334; ({ const Value t7649[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t7648, NM(193), SITE(4818), t7649, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_12333, undefined, t7647, uint32_t(3)); })}; call(css12_12332, undefined, t7646, uint32_t(1)); }); set(c2_12331, NM(27), t7650, SITE(4819)); t7650; });
(void)({ const Value t7651 = c2_12331; ({ const Value t7652[] = {Value((num(x_12428) - (q2_12430 * 0.42))), Value((num(y_12429) - 1.2)), Value((q2_12430 * 0.92)), Value(1.5)}; invoke(t7651, NM(46), SITE(4820), t7652, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_12351, NM(622), SITE(4821)), TX(544)) && less(get(b_12330, NM(450), SITE(4822)), Value(420.0), 0))) {
{
double m3_12432 = (num(f3_12339) / num(add(get(b_12330, NM(450), SITE(4823)), dz_12340))); Value dry6_12433 = get(K2_12329, NM(294), SITE(4824));
(void)({ const Value t7653 = c2_12331; invoke(t7653, NM(119), SITE(4825), nullptr, uint32_t(0)); });
{ double i_12434 = 1.0;
for (; ({ double t7655 = i_12434; less(Value(t7655), lengthOf(P15_12353, SITE(4826)), 0); }); (i_12434 = (i_12434 + 1.0))) {
{
const Value t7656 = listOf(element(P15_12353, (i_12434 - 1.0))); Value xa_12435 = element(t7656, 0.0); Value ya_12436 = element(t7656, 1.0); Value X_12437 = element(t7656, 4.0); const Value t7657 = listOf(element(P15_12353, i_12434)); Value xb_12438 = element(t7657, 0.0); Value yb_12439 = element(t7657, 1.0);
if (less(({ const Value t7658[] = {get(b_12330, NM(495), SITE(4827)), Value(3118.0), Value((num(X_12437) / 26.0))}; call(G.noise_269, undefined, t7658, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_12440 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_12438) - num(xa_12435))) / 2.6)) | i32(0.0))));
{ double e_12441 = 0.0;
for (; (e_12441 < n3_12440); (e_12441 = (e_12441 + 1.0))) {
{
double u_12442 = (num(({ double t7661 = e_12441; add(Value(t7661), ({ const Value t7660[] = {get(b_12330, NM(495), SITE(4828)), Value(3119.0), Value(i_12434), Value(e_12441)}; call(G.hash_268, undefined, t7660, uint32_t(4)); })); })) / n3_12440); Value x_12443 = ({ const Value t7662[] = {xa_12435, xb_12438, Value(u_12442)}; call(G.mix3_265, undefined, t7662, uint32_t(3)); }); Value y_12444 = add(({ const Value t7663[] = {ya_12436, yb_12439, Value(u_12442)}; call(G.mix3_265, undefined, t7663, uint32_t(3)); }), Value(1.0)); double h4_12445 = ((1.3 + (1.2 * num(({ const Value t7664[] = {get(b_12330, NM(495), SITE(4829)), Value(3120.0), Value(i_12434), Value(e_12441)}; call(G.hash_268, undefined, t7664, uint32_t(4)); })))) * m3_12432); double sway2_12446 = ({ double t7667 = ((num(({ const Value t7665 = get(here3_12343, NM(578), SITE(4830)); truthy(t7665) ? t7665 : Value(0.0); })) * (-0.02)) * h4_12445); (t7667 * (1.0 + (0.4 * std::sin(({ double t7666 = (num(time_12342) * 1.7); (t7666 + (num(X_12437) * 0.3)); }))))); });
(void)({ const Value t7668 = c2_12331; ({ const Value t7669[] = {Value((num(x_12443) - 0.6)), y_12444}; invoke(t7668, NM(326), SITE(4831), t7669, uint32_t(2)); }); });
(void)({ const Value t7670 = c2_12331; ({ const Value t7671[] = {add(x_12443, Value(sway2_12446)), Value((num(y_12444) - h4_12445))}; invoke(t7670, NM(276), SITE(4832), t7671, uint32_t(2)); }); });
(void)({ const Value t7672 = c2_12331; ({ const Value t7673[] = {add(x_12443, Value(0.7)), y_12444}; invoke(t7672, NM(276), SITE(4833), t7673, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t7680 = ({ const Value t7674[] = {({ const Value t7675[] = {get(b_12330, NM(450), SITE(4834)), ({ const Value t7676[] = {({ const Value t7677 = L5_12334; ({ const Value t7678[] = {({ const Value t7679[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_12433}; call(mixc18_12333, undefined, t7679, uint32_t(3)); })}; invoke(t7677, NM(193), SITE(4835), t7678, uint32_t(1)); }); }), Value(0.5)}; call(frost_12348, undefined, t7676, uint32_t(2)); })}; call(tone3_12346, undefined, t7675, uint32_t(2)); }), Value(0.95)}; call(css12_12332, undefined, t7674, uint32_t(2)); }); set(c2_12331, NM(27), t7680, SITE(4836)); t7680; });
(void)({ const Value t7681 = c2_12331; invoke(t7681, NM(204), SITE(4837), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41447
Value w565(const Call& c) { (void)c;   const double mid6_12661 = num(c.fn->held_()[0]); const double o_12662 = num(c.fn->held_()[1]); const double b_12663 = num(c.fn->held_()[2]);  Value d_12676 = c[0]; 
return listed({Value((mid6_12661 + ((num(d_12676) * o_12662) * 0.56))), Value(b_12663), Value((o_12662 * 0.13)), Value(15.0)});
}
// function 42685
Value w588(const Call& c) { (void)c;   const Value c2_12803 = c.fn->held_()[0]; const Value x_12799 = c.fn->held_()[1]; const Value m3_12801 = c.fn->held_()[2]; const Value y_12800 = c.fn->held_()[3];  const Value t8649 = listOf(c[0]); Value a2_12839 = element(t8649, 0.0); Value b_12840 = element(t8649, 1.0); Value i_12841 = c[1]; 
return ({ const Value t8650 = c2_12803; const Value t8651 = element(t8650, (truthy(i_12841) ? TX(257) : TX(258))); ({ const Value t8652[] = {f585(a2_12839, x_12799, m3_12801), Value(f586(b_12840, y_12800, m3_12801))}; call(t8651, t8650, t8652, uint32_t(2)); }); });
}
// safe 48528
double f665(Value w_13421, Value s2_13422) { Globals& G = *now_; 
Value f3_13423 = ({ const Value t9920 = ({ const Value t9918 = ({ const Value t9916 = w_13421; ({ const Value t9917[] = {Value((num(s2_13422) - (60.0 * G.KM_1467))), add(s2_13422, Value((60.0 * G.KM_1467))), TX(54)}; invoke(t9916, NM(100), SITE(6156), t9917, uint32_t(3)); }); }); ({ const Value t9919[] = {Value(function(w666, "", 1, {}, 2))}; invoke(t9918, NM(70), SITE(6157), t9919, uint32_t(1)); }); }); ({ const Value t9921[] = {Value(function(w667, "", 2, {s2_13422}, 2))}; invoke(t9920, NM(78), SITE(6158), t9921, uint32_t(1)); }); });
for (Walk t9922(f3_13423); t9922.next();) { Value i_13427 = t9922.now();
{ double p_13428 = (num(get(i_13427, NM(103), SITE(6159))) - 1500.0);
for (; ({ double t9924 = p_13428; (t9924 > (num(get(i_13427, NM(103), SITE(6160))) - 3500.0)); }); (void)(p_13428 = (p_13428 - 100.0))) {
if (((std::fabs(num(get(({ const Value t9925 = w_13421; ({ const Value t9926[] = {Value(p_13428), Value(12.0)}; invoke(t9925, NM(81), SITE(6161), t9926, uint32_t(2)); }); }), NM(674), SITE(6162)))) < 0.035) && !truthy(({ const Value t9929 = ({ const Value t9927 = w_13421; ({ const Value t9928[] = {Value((p_13428 - 200.0)), Value((p_13428 + 300.0))}; invoke(t9927, NM(100), SITE(6163), t9928, uint32_t(2)); }); }); ({ const Value t9930[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t9929, NM(73), SITE(6164), t9930, uint32_t(1)); }); })))) {
return p_13428;
}
} }
}
return 1200.0;
}
// lit8 55601
Value f911(double a3_14916, Value col_14917, Value fire4_14899, Value line10_14900, Value c2_14878, Value css12_14879, Value K2_14868, double g_14885) { if (missing(col_14917)) col_14917 = fire4_14899; 
double y02_14918 = f907(add(line10_14900, Value(420.0)), K2_14868, g_14885); double y12_14919 = Jmax((y02_14918 + 3.0), f907(Value((num(line10_14900) - 420.0)), K2_14868, g_14885)); Value q2_14920 = ({ const Value t12921 = c2_14878; ({ const Value t12922[] = {Value(0.0), Value(y02_14918), Value(0.0), Value(y12_14919)}; invoke(t12921, NM(301), SITE(8473), t12922, uint32_t(4)); }); });
(void)({ const Value t12923 = q2_14920; ({ const Value t12924[] = {Value(0.0), ({ const Value t12925[] = {col_14917, Value(a3_14916)}; call(css12_14879, undefined, t12925, uint32_t(2)); })}; invoke(t12923, NM(45), SITE(8474), t12924, uint32_t(2)); }); });
(void)({ const Value t12926 = q2_14920; ({ const Value t12927[] = {Value(1.0), ({ const Value t12928[] = {col_14917, Value(0.0)}; call(css12_14879, undefined, t12928, uint32_t(2)); })}; invoke(t12926, NM(45), SITE(8475), t12927, uint32_t(2)); }); });
return q2_14920;
}
// front 55923
Value f925(Value a2_15115, Value b_15116, Value z_15117, Value tint4_15118) { Globals& G = *now_; 
(void)({ const Value t13141[] = {tint4_15118}; call(G.toned_1797, undefined, t13141, uint32_t(1)); });
return ({ const Value t13142[] = {add(TX(250), ({ Arr* t13143 = array(4); t13143->push(a2_15115); t13143->push(b_15116); t13143->push(z_15117); spread(t13143, tint4_15118); const Value t13143r = call(G.key__1798, undefined, t13143->a, uint32_t(t13143->n)); keep(t13143); t13143r; })), Value(96.0), Value(20.0), Value(function(w926, "", 2, {b_15116, z_15117, a2_15115}, 2))}; call(G.bake_1795, undefined, t13142, uint32_t(4)); });
}
// bone0 56881
Value f944(Value p_15245, double T6_15246, Value col_15247, Value c2_15159, double w_15166) { Globals& G = *now_; 
(void)({ const Value t13461 = c2_15159; invoke(t13461, NM(119), SITE(8781), nullptr, uint32_t(0)); });
(void)({ const Value t13462 = p_15245; ({ const Value t13463[] = {Value(function(w945, "", 2, {c2_15159}, 2))}; invoke(t13462, NM(21), SITE(8782), t13463, uint32_t(1)); }); });
(void)({ const Value t13464 = col_15247; set(c2_15159, NM(289), t13464, SITE(8783)); t13464; });
(void)({ const Value t13466 = ({ const Value t13465[] = {Value(T6_15246), Value((0.8 * w_15166))}; call(G.max3_1845, undefined, t13465, uint32_t(2)); }); set(c2_15159, NM(290), t13466, SITE(8784)); t13466; });
(void)({ const Value t13467 = c2_15159; invoke(t13467, NM(291), SITE(8785), nullptr, uint32_t(0)); });
return undefined;
}
// bigball 57483
Value w1011(const Call& c) { (void)c;   const Value disc2_15331 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value it_15337 = c.fn->held_()[3];   
return ({ const Value t14065[] = {add(x_15335, Value(0.1)), add(y_15336, Value(0.02)), Value(0.2), it_15337}; call(disc2_15331, undefined, t14065, uint32_t(4)); });
}
// hands2 59752
Value f1124(double f3_16061, Box* c2_15986, Value paws_16014, Value K2_15993, Value hand7_16005) { Globals& G = *now_; 
(void)({ const Value t16920 = c2_15986->v; invoke(t16920, NM(119), SITE(10717), nullptr, uint32_t(0)); });
(void)({ Value t16921 = c2_15986->v; Value t16922 = element(element(paws_16014, f3_16061), 0.0); f1060(t16921, t16922, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t16923 = c2_15986->v; Value t16924 = element(element(paws_16014, f3_16061), 1.0); f1060(t16923, t16924, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t16925 = K2_15993; ({ const Value t16926[] = {(truthy(f3_16061) ? ({ const Value t16927[] = {hand7_16005, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t16927, uint32_t(3)); }) : hand7_16005)}; invoke(t16925, NM(204), SITE(10718), t16926, uint32_t(1)); }); });
return undefined;
}
// legs 60041
Value f1132(double f3_16119, bool go4_16103, double ph_16104, Box* c2_16089, Value fine2_16099, Value K2_16094, Value base11_16097) { Globals& G = *now_; 
double d_16120 = (truthy(f3_16119) ? 0.06 : 0.0); Value a2_16122 = f1133((truthy(f3_16119) ? 0.5 : 0.0), 0.07, go4_16103, f3_16119, ph_16104); Value h4_16123 = f1133((truthy(f3_16119) ? 0.0 : 0.5), 0.08, go4_16103, f3_16119, ph_16104); Value W9_16124 = listed({add(Value((0.17 + d_16120)), element(a2_16122, 0.0)), add(Value(0.024), element(a2_16122, 1.0))}); Value F6_16125 = listed({add(Value(((-0.235) + d_16120)), element(h4_16123, 0.0)), add(Value(0.03), element(h4_16123, 1.0))}); Value el2_16126 = listed({Value(((0.055 + d_16120) + (num(element(a2_16122, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_16122, 1.0)) * 0.5)))}); Value kn_16127 = listed({Value((((-0.125) + d_16120) + (num(element(h4_16123, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_16123, 1.0)) * 0.4)))});
(void)({ const Value t17234 = c2_16089->v; invoke(t17234, NM(119), SITE(10901), nullptr, uint32_t(0)); });
(void)({ Value t17235 = c2_16089->v; Value t17236 = listed({listed({Value((0.13 + d_16120)), Value(0.185)}), listed({Value((0.09 + d_16120)), Value(0.15)}), el2_16126}); f1060(t17235, t17236, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t17239 = c2_16089->v; Value t17240 = listed({el2_16126, listed({({ const Value t17237[] = {element(el2_16126, 0.0), element(W9_16124, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17237, uint32_t(3)); }), ({ const Value t17238[] = {element(el2_16126, 1.0), element(W9_16124, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17238, uint32_t(3)); })}), W9_16124}); f1060(t17239, t17240, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t17241 = c2_16089->v; Value t17242 = listed({listed({Value(((-0.27) + d_16120)), Value(0.15)}), listed({Value(((-0.2) + d_16120)), Value(0.165)}), kn_16127}); f1060(t17241, t17242, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t17245 = c2_16089->v; Value t17246 = listed({kn_16127, listed({({ const Value t17243[] = {element(kn_16127, 0.0), element(F6_16125, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t17243, uint32_t(3)); }), ({ const Value t17244[] = {element(kn_16127, 1.0), element(F6_16125, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t17244, uint32_t(3)); })}), F6_16125}); f1060(t17245, t17246, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t17247 = c2_16089->v; Value t17248 = listed({F6_16125, listed({add(element(F6_16125, 0.0), Value(0.05)), Value((num(element(F6_16125, 1.0)) - 0.012))})}); f1060(t17247, t17248, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine2_16099)) {
{
(void)({ const Value t17249 = K2_16094; invoke(t17249, NM(48), SITE(10902), nullptr, uint32_t(0)); });
Value col_16131 = (truthy(f3_16119) ? ({ const Value t17250[] = {base11_16097, TX(911), Value(0.38)}; call(G.blend3_1878, undefined, t17250, uint32_t(3)); }) : ({ const Value t17251[] = {base11_16097, TX(1050), Value(0.12)}; call(G.blend3_1878, undefined, t17251, uint32_t(3)); }));
(void)({ const Value t17252 = K2_16094; ({ const Value t17253[] = {col_16131}; invoke(t17252, NM(204), SITE(10903), t17253, uint32_t(1)); }); });
(void)({ const Value t17254 = c2_16089->v; invoke(t17254, NM(119), SITE(10904), nullptr, uint32_t(0)); });
for (Walk t17255(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t17255.next();) { const Value t17256 = listOf(t17255.now()); Value e_16132 = element(t17256, 0.0); Value g_16133 = element(t17256, 1.0);
{
(void)({ const Value t17257 = c2_16089->v; ({ const Value t17258[] = {Value((num(element(W9_16124, 0.0)) - 0.004)), element(W9_16124, 1.0)}; invoke(t17257, NM(326), SITE(10905), t17258, uint32_t(2)); }); });
(void)({ const Value t17259 = c2_16089->v; ({ const Value t17260[] = {({ Value t17261 = element(W9_16124, 0.0); add(t17261, Value((num(e_16132) * 0.5))); }), add(element(W9_16124, 1.0), Value(0.012)), add(element(W9_16124, 0.0), e_16132), ({ const Value t17262[] = {Value(0.005), add(Value((num(element(W9_16124, 1.0)) - 0.02)), g_16133)}; call(G.max5_1918, undefined, t17262, uint32_t(2)); })}; invoke(t17259, NM(327), SITE(10906), t17260, uint32_t(4)); }); });
}
}
for (Walk t17263(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t17263.next();) { const Value t17264 = listOf(t17263.now()); Value e_16134 = element(t17264, 0.0); Value g_16135 = element(t17264, 1.0);
{
(void)({ const Value t17265 = c2_16089->v; ({ const Value t17266[] = {add(element(F6_16125, 0.0), Value(0.04)), Value((num(element(F6_16125, 1.0)) - 0.01))}; invoke(t17265, NM(326), SITE(10907), t17266, uint32_t(2)); }); });
(void)({ const Value t17267 = c2_16089->v; ({ const Value t17268[] = {({ Value t17269 = element(F6_16125, 0.0); add(t17269, Value((num(e_16134) * 0.7))); }), add(element(F6_16125, 1.0), Value(0.012)), add(element(F6_16125, 0.0), e_16134), ({ const Value t17270[] = {Value(0.005), add(Value((num(element(F6_16125, 1.0)) - 0.024)), g_16135)}; call(G.max5_1918, undefined, t17270, uint32_t(2)); })}; invoke(t17267, NM(327), SITE(10908), t17268, uint32_t(4)); }); });
}
}
(void)({ const Value t17271 = K2_16094; ({ const Value t17272[] = {col_16131, Value(0.0095)}; invoke(t17271, NM(451), SITE(10909), t17272, uint32_t(2)); }); });
}
} else {
(void)({ const Value t17273 = K2_16094; ({ const Value t17274[] = {(truthy(f3_16119) ? get(K2_16094, NM(57), SITE(10910)) : base11_16097)}; invoke(t17273, NM(204), SITE(10911), t17274, uint32_t(1)); }); });
}
return undefined;
}
// fixed 61213
Value f1167(Value kind3_16451, Value mid6_16452, Value land2_16453) { Globals& G = *now_; 
if (equal(kind3_16451, TX(55))) {
return Value(array());
}
Value l_16454 = listed({made(SHAPE(167), {({ const Value t18135[] = {mid6_16452, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box8_2016, undefined, t18135, uint32_t(4)); }), Value(true)})});
for (Walk t18136((equal(land2_16453, TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : ((equal(land2_16453, TX(49)) || equal(land2_16453, TX(560))) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t18136.next();) { Value x_16455 = t18136.now();
(void)({ const Value t18137 = l_16454; ({ const Value t18138[] = {made(SHAPE(167), {({ const Value t18139[] = {add(mid6_16452, x_16455), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box8_2016, undefined, t18139, uint32_t(4)); }), Value(true)})}; invoke(t18137, NM(2), SITE(11512), t18138, uint32_t(1)); }); });
}
return l_16454;
}
// function 63281
Value w1273(const Call& c) { (void)c;   const Value c2_17041 = c.fn->held_()[0];   
return ({ const Value t19629 = c2_17041; invoke(t19629, NM(204), SITE(12500), nullptr, uint32_t(0)); });
}
// function 64263
static Sleeper g1406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17497 = c[0]; 
Value s2_17498 = ({ const Value t21316 = S44_17497; ({ const Value t21317[] = {Value((-1.0)), Value(1.0)}; invoke(t21316, NM(1128), SITE(13471), t21317, uint32_t(2)); }); }); Value g_17499 = ({ const Value t21318 = S44_17497; ({ const Value t21319[] = {TX(1450), null, made(SHAPE(289), {(less(s2_17498, Value(0.0), 1) ? Value((num(element(get(S44_17497, NM(603), SITE(13472)), 0.0)) - 3.0)) : add(element(get(S44_17497, NM(603), SITE(13473)), 1.0), Value(3.0))), get(S44_17497, NM(493), SITE(13474)), ({ const Value t21320 = S44_17497; ({ const Value t21321[] = {Value(0.8), Value(1.1)}; invoke(t21320, NM(126), SITE(13475), t21321, uint32_t(2)); }); }), Value(3.0)})}; invoke(t21318, NM(1130), SITE(13476), t21319, uint32_t(3)); }); });
(void)({ const Value t21322 = s2_17498; set(g_17499, NM(370), t21322, SITE(13477)); t21322; });
(void)(co_await Each{({ const Value t21323 = g_17499; ({ const Value t21324[] = {Value(({ Value t21325 = get(S44_17497, NM(7), SITE(13478)); (num(t21325) - (num(s2_17498) * 0.8)); })), get(S44_17497, NM(493), SITE(13479)), made(SHAPE(270), {Value(0.45)})}; invoke(t21323, NM(1127), SITE(13480), t21324, uint32_t(3)); }); })});
Value a2_17500 = ({ const Value t21326 = S44_17497; ({ const Value t21327[] = {TX(1131), (less(s2_17498, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21326, NM(1129), SITE(13481), t21327, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21328 = a2_17500; ({ const Value t21329[] = {({ Value t21330 = get(S44_17497, NM(7), SITE(13482)); add(t21330, Value((num(s2_17498) * 3.4))); }), get(S44_17497, NM(493), SITE(13483))}; invoke(t21328, NM(1127), SITE(13484), t21329, uint32_t(2)); }); })});
(void)({ const Value t21331 = S44_17497; ({ const Value t21332[] = {TX(1440), Value((-12.0)), a2_17500}; invoke(t21331, NM(1113), SITE(13485), t21332, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21333 = a2_17500; ({ const Value t21334[] = {TX(1382), Value(1.6), made(SHAPE(272), {Value((-num(s2_17498)))})}; invoke(t21333, NM(1131), SITE(13486), t21334, uint32_t(3)); }); })});
(void)({ const double t21335 = (-num(s2_17498)); set(a2_17500, NM(370), Value(t21335), SITE(13487)); t21335; });
(void)(co_await Each{({ const Value t21336 = a2_17500; ({ const Value t21337[] = {TX(1071), Value(4.0), made(SHAPE(181), {TX(498)})}; invoke(t21336, NM(1131), SITE(13488), t21337, uint32_t(3)); }); })});
if (truthy(({ const Value t21338 = S44_17497; ({ const Value t21339[] = {Value(0.5)}; invoke(t21338, NM(124), SITE(13489), t21339, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21340 = g_17499; ({ const Value t21341[] = {({ Value t21342 = get(g_17499, NM(7), SITE(13490)); add(t21342, Value((num(s2_17498) * 0.9))); }), get(S44_17497, NM(493), SITE(13491)), made(SHAPE(270), {Value(2.4)})}; invoke(t21340, NM(1127), SITE(13492), t21341, uint32_t(3)); }); })});
(void)({ const Value t21343 = S44_17497; ({ const Value t21344[] = {TX(1450), Value((-10.0)), g_17499}; invoke(t21343, NM(1113), SITE(13493), t21344, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21345 = a2_17500; ({ const Value t21346[] = {s2_17498, made(SHAPE(281), {Value(true)})}; invoke(t21345, NM(143), SITE(13494), t21346, uint32_t(2)); }); })});
}
} else {
{
Value b_17501 = ({ const Value t21347 = S44_17497; ({ const Value t21348[] = {({ Obj* t21349 = object(3); copyInto(t21349, ({ const Value t21350 = S44_17497; ({ const Value t21351[] = {TX(1363)}; invoke(t21350, NM(425), SITE(13495), t21351, uint32_t(1)); }); })); t21349->put(NM(297), Value(2.0)); t21349->put(NM(469), TX(1380)); Value{t21349}; }), (less(s2_17498, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21347, NM(1129), SITE(13496), t21348, uint32_t(2)); }); });
(void)({ const Value t21352 = TX(1077); set(b_17501, NM(84), t21352, SITE(13497)); t21352; });
(void)(co_await Each{({ const Value t21353 = b_17501; ({ const Value t21354[] = {({ Value t21355 = get(g_17499, NM(7), SITE(13498)); add(t21355, Value((num(s2_17498) * 1.9))); }), get(S44_17497, NM(493), SITE(13499))}; invoke(t21353, NM(1127), SITE(13500), t21354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21356 = b_17501; ({ const Value t21357[] = {TX(617), Value(5.0), made(SHAPE(272), {Value((-num(s2_17498)))})}; invoke(t21356, NM(1131), SITE(13501), t21357, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21358 = a2_17500; ({ const Value t21359[] = {TX(1261), Value(1.5)}; invoke(t21358, NM(1131), SITE(13502), t21359, uint32_t(2)); }); })});
(void)({ const Value t21360 = S44_17497; ({ const Value t21361[] = {({ const Value t21362 = a2_17500; ({ const Value t21363[] = {s2_17498}; invoke(t21362, NM(143), SITE(13503), t21363, uint32_t(1)); }); })}; invoke(t21360, NM(453), SITE(13504), t21361, uint32_t(1)); }); });
(void)({ const Value t21364 = S44_17497; ({ const Value t21365[] = {({ const Value t21366 = b_17501; ({ const Value t21367[] = {s2_17498}; invoke(t21366, NM(143), SITE(13505), t21367, uint32_t(1)); }); })}; invoke(t21364, NM(453), SITE(13506), t21365, uint32_t(1)); }); });
}
}
(void)({ const double t21368 = (-num(s2_17498)); set(g_17499, NM(370), Value(t21368), SITE(13507)); t21368; });
(void)(co_await Each{({ const Value t21369 = g_17499; ({ const Value t21370[] = {(less(s2_17498, Value(0.0), 1) ? Value((num(element(get(S44_17497, NM(603), SITE(13508)), 0.0)) - 3.0)) : add(element(get(S44_17497, NM(603), SITE(13509)), 1.0), Value(3.0))), get(S44_17497, NM(493), SITE(13510)), made(SHAPE(270), {Value(0.6)})}; invoke(t21369, NM(1127), SITE(13511), t21370, uint32_t(3)); }); })});
(void)({ const bool t21371 = true; set(g_17499, NM(1135), Value(t21371), SITE(13512)); t21371; });
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64475
Value w1435(const Call& c) { (void)c;   const Value S44_17556 = c.fn->held_()[0];  Value a2_17562 = c[0]; Value i_17563 = c[1]; 
return ({ const Value t21742 = a2_17562; ({ const Value t21743[] = {Value((num(get(S44_17556, NM(7), SITE(13788))) - num(i_17563))), get(S44_17556, NM(493), SITE(13789)), made(SHAPE(270), {Value(0.8)})}; invoke(t21742, NM(1127), SITE(13790), t21743, uint32_t(3)); }); });
}
// function 64858
static Sleeper g1501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17702 = c[0]; 
Value l_17703 = ({ const Value t22594 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22595[] = {Value(function(w1502, "", 0, {S44_17702}, 2))}; invoke(t22594, NM(16), SITE(14377), t22595, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22596 = S44_17702; ({ Arr* t22597 = array(1); spread(t22597, ({ const Value t22598 = l_17703; ({ const Value t22599[] = {Value(function(w1503, "", 2, {S44_17702}, 2))}; invoke(t22598, NM(16), SITE(14378), t22599, uint32_t(1)); }); })); const Value t22597r = invoke(t22596, NM(292), SITE(14379), t22597->a, uint32_t(t22597->n)); keep(t22597); t22597r; }); })});
for (Walk t22600(l_17703); t22600.next();) { Value a2_17706 = t22600.now();
(void)({ const double t22601 = 1.0; set(a2_17706, NM(370), Value(t22601), SITE(14380)); t22601; });
}
for (Walk t22602(listed({listed({TX(1178), Value(6.0)}), listed({TX(1234), Value(6.0)}), listed({TX(1429), Value(6.0)}), listed({TX(1404), Value(4.0)}), listed({TX(1178), Value(5.0)})})); t22602.next();) { const Value t22603 = listOf(t22602.now()); Value p_17707 = element(t22603, 0.0); Value d_17708 = element(t22603, 1.0);
(void)(co_await Each{({ const Value t22604 = S44_17702; ({ Arr* t22605 = array(1); spread(t22605, ({ const Value t22606 = l_17703; ({ const Value t22607[] = {Value(function(w1504, "", 2, {S44_17702, p_17707, d_17708}, 2))}; invoke(t22606, NM(16), SITE(14381), t22607, uint32_t(1)); }); })); const Value t22605r = invoke(t22604, NM(292), SITE(14382), t22605->a, uint32_t(t22605->n)); keep(t22605); t22605r; }); })});
}
(void)(co_await Each{({ const Value t22608 = S44_17702; ({ Arr* t22609 = array(1); spread(t22609, ({ const Value t22610 = l_17703; ({ const Value t22611[] = {Value(function(w1506, "", 1, {S44_17702}, 2))}; invoke(t22610, NM(16), SITE(14383), t22611, uint32_t(1)); }); })); const Value t22609r = invoke(t22608, NM(292), SITE(14384), t22609->a, uint32_t(t22609->n)); keep(t22609); t22609r; }); })});
co_return undefined;
}
Value w1501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64868
static Sleeper g1507(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_17327 = c.fn->held_()[0]; Value S44_17712 = c[0]; 
Value l_17713 = ({ const Value t22632 = listed({Value(0.0), Value(1.0)}); ({ const Value t22633[] = {Value(function(w1508, "", 1, {S44_17712, KIMONO_17327}, 2))}; invoke(t22632, NM(16), SITE(14395), t22633, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22634 = S44_17712; ({ const Value t22635[] = {({ const Value t22636 = element(l_17713, 0.0); ({ const Value t22637[] = {add(get(S44_17712, NM(7), SITE(14396)), Value(0.5)), get(S44_17712, NM(493), SITE(14397))}; invoke(t22636, NM(1127), SITE(14398), t22637, uint32_t(2)); }); }), ({ const Value t22638 = element(l_17713, 1.0); ({ const Value t22639[] = {Value((num(get(S44_17712, NM(7), SITE(14399))) - 0.5)), get(S44_17712, NM(493), SITE(14400))}; invoke(t22638, NM(1127), SITE(14401), t22639, uint32_t(2)); }); })}; invoke(t22634, NM(292), SITE(14402), t22635, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22640 = element(l_17713, 0.0); ({ const Value t22641[] = {TX(1071), Value(3.0)}; invoke(t22640, NM(1131), SITE(14403), t22641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22642 = S44_17712; ({ const Value t22643[] = {({ const Value t22644 = element(l_17713, 0.0); ({ const Value t22645[] = {TX(1445), Value(4.0)}; invoke(t22644, NM(1131), SITE(14404), t22645, uint32_t(2)); }); }), ({ const Value t22646 = element(l_17713, 1.0); ({ const Value t22647[] = {TX(1413), Value(4.0)}; invoke(t22646, NM(1131), SITE(14405), t22647, uint32_t(2)); }); })}; invoke(t22642, NM(292), SITE(14406), t22643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22648[] = {S44_17712, element(l_17713, 0.0), element(l_17713, 1.0), Value(8.0)}; call(G.chat_7505, undefined, t22648, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22649 = S44_17712; ({ const Value t22650[] = {({ const Value t22651 = element(l_17713, 0.0); ({ const Value t22652[] = {Value(1.0)}; invoke(t22651, NM(143), SITE(14407), t22652, uint32_t(1)); }); }), ({ const Value t22653 = element(l_17713, 1.0); ({ const Value t22654[] = {Value(1.0)}; invoke(t22653, NM(143), SITE(14408), t22654, uint32_t(1)); }); })}; invoke(t22649, NM(292), SITE(14409), t22650, uint32_t(2)); }); })});
co_return undefined;
}
Value w1507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 64987
static Sleeper g1523(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17747 = c[0]; Value c2_17748 = c[1]; Value r4_17749 = c[2]; 
(void)(co_await Each{({ const Value t22842 = c2_17748; ({ const Value t22843[] = {Value(({ Value t22844 = get(r4_17749, NM(7), SITE(14526)); (num(t22844) - (num(get(r4_17749, NM(370), SITE(14527))) * 0.55)); })), get(r4_17749, NM(493), SITE(14528)), made(SHAPE(281), {Value(true)})}; invoke(t22842, NM(1127), SITE(14529), t22843, uint32_t(3)); }); })});
(void)({ const double t22846 = (({ Value t22845 = get(r4_17749, NM(7), SITE(14530)); less(t22845, get(c2_17748, NM(7), SITE(14531)), 1); }) ? 1.0 : (-1.0)); set(c2_17748, NM(370), Value(t22846), SITE(14532)); t22846; });
(void)({ const Value t22847 = get(c2_17748, NM(370), SITE(14533)); set(r4_17749, NM(370), t22847, SITE(14534)); t22847; });
(void)({ const Value t22848 = S44_17747; ({ const Value t22849[] = {TX(1516), Value((-16.0)), r4_17749}; invoke(t22848, NM(1113), SITE(14535), t22849, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22850 = S44_17747; ({ const Value t22851[] = {({ const Value t22852 = c2_17748; ({ const Value t22853[] = {TX(1517), Value(3.0)}; invoke(t22852, NM(1131), SITE(14536), t22853, uint32_t(2)); }); }), ({ const Value t22854 = r4_17749; ({ const Value t22855[] = {TX(1518), Value(3.0)}; invoke(t22854, NM(1131), SITE(14537), t22855, uint32_t(2)); }); })}; invoke(t22850, NM(292), SITE(14538), t22851, uint32_t(2)); }); })});
(void)({ const Value t22857 = ({ const Value t22856 = TX(1518); set(r4_17749, NM(361), t22856, SITE(14539)); t22856; }); set(r4_17749, NM(723), t22857, SITE(14540)); t22857; });
(void)({ const double t22858 = 0.0; set(r4_17749, NM(896), Value(t22858), SITE(14541)); t22858; });
co_return undefined;
}
Value w1523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65782
Value w1611(const Call& c) { (void)c;     Value a2_17961 = c[0]; 
(void)({ const Value t24662 = TX(597); set(a2_17961, NM(84), t24662, SITE(15750)); t24662; });
(void)({ const Value t24663 = TX(840); set(a2_17961, NM(512), t24663, SITE(15751)); t24663; });
return undefined;
}
// function 65858
Value w1618(const Call& c) { (void)c;   const Value S44_17973 = c.fn->held_()[0];  Value b_17979 = c[0]; Value i_17980 = c[1]; 
return ({ const Value t24837 = b_17979; ({ const Value t24838[] = {Value(({ double t24839 = (num(get(S44_17973, NM(7), SITE(15884))) - 2.0); (t24839 + (num(i_17980) * 0.9)); })), get(b_17979, NM(493), SITE(15885)), made(SHAPE(270), {Value(2.2)})}; invoke(t24837, NM(1127), SITE(15886), t24838, uint32_t(3)); }); });
}
// function 66124
Value w1654(const Call& c) { (void)c;     Value a2_18039 = c[0]; 
return get(a2_18039, NM(1135), SITE(16232));
}
// function 66230
Value w1672(const Call& c) { (void)c;   const Value S44_18069 = c.fn->held_()[0]; const Value t0_18084 = c.fn->held_()[1]; const Value secs2_18082 = c.fn->held_()[2];   
return ({ const Value t25566 = get(S44_18069, NM(158), SITE(16414)); truthy(t25566) ? t25566 : Value(less(Value((num(get(S44_18069, NM(174), SITE(16415))) - num(t0_18084))), secs2_18082, 1)); });
}
// function 66635
Value w1717(const Call& c) { (void)c;   const Value S44_18208 = c.fn->held_()[0];  Value i_18212 = c[0]; 
Value a2_18213 = ({ const Value t26356 = S44_18208; ({ const Value t26357[] = {({ const Value t26358 = S44_18208; ({ const Value t26359[] = {TX(1119), TX(1342), TX(1165)}; invoke(t26358, NM(1128), SITE(16867), t26359, uint32_t(3)); }); }), TX(13)}; invoke(t26356, NM(1129), SITE(16868), t26357, uint32_t(2)); }); });
(void)({ const Value t26360 = a2_18213; const Value t26362 = get(t26360, NM(7), SITE(16869)); const double t26363 = (num(t26362) - (num(i_18212) * 1.8)); set(t26360, NM(7), Value(t26363), SITE(16870)); t26363; });
(void)({ const double t26364 = 4.0; set(a2_18213, NM(297), Value(t26364), SITE(16871)); t26364; });
(void)({ const Value t26365 = (truthy(i_18212) ? TX(1676) : TX(1299)); set(a2_18213, NM(469), t26365, SITE(16872)); t26365; });
return a2_18213;
}
// function 66667
Value w1724(const Call& c) { (void)c;     Value a2_18222 = c[0]; 
return ({ const Value t26387 = a2_18222; ({ const Value t26388[] = {Value(1.0)}; invoke(t26387, NM(143), SITE(16892), t26388, uint32_t(1)); }); });
}
// function 67205
static Sleeper g1776(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18402 = c[0]; 
Value l_18403 = listed({({ const Value t27564 = S44_18402; ({ const Value t27565[] = {({ const Value t27566 = S44_18402; ({ const Value t27567[] = {TX(1119), TX(53), TX(1342)}; invoke(t27566, NM(1128), SITE(17649), t27567, uint32_t(3)); }); }), ({ const Value t27568 = S44_18402; ({ const Value t27569[] = {TX(13), TX(9)}; invoke(t27568, NM(1128), SITE(17650), t27569, uint32_t(2)); }); })}; invoke(t27564, NM(1129), SITE(17651), t27565, uint32_t(2)); }); }), ({ const Value t27570 = S44_18402; ({ const Value t27571[] = {({ const Value t27572 = S44_18402; ({ const Value t27573[] = {TX(1342), TX(1118), TX(1165)}; invoke(t27572, NM(1128), SITE(17652), t27573, uint32_t(3)); }); }), TX(13)}; invoke(t27570, NM(1129), SITE(17653), t27571, uint32_t(2)); }); })});
(void)({ const Value t27574 = l_18403; ({ const Value t27575[] = {Value(function(w1777, "", 1, {}, 2))}; invoke(t27574, NM(21), SITE(17654), t27575, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27576 = S44_18402; ({ const Value t27577[] = {({ const Value t27578 = element(l_18403, 0.0); ({ const Value t27579[] = {Value((num(get(S44_18402, NM(7), SITE(17655))) - 0.4)), get(S44_18402, NM(493), SITE(17656)), G.slow2_2145}; invoke(t27578, NM(1127), SITE(17657), t27579, uint32_t(3)); }); }), ({ const Value t27580 = element(l_18403, 1.0); ({ const Value t27581[] = {add(get(S44_18402, NM(7), SITE(17658)), Value(0.5)), get(S44_18402, NM(493), SITE(17659)), G.slow2_2145}; invoke(t27580, NM(1127), SITE(17660), t27581, uint32_t(3)); }); })}; invoke(t27576, NM(292), SITE(17661), t27577, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27582 = S44_18402; ({ const Value t27583[] = {({ const Value t27584 = element(l_18403, 0.0); ({ const Value t27585[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27584, NM(1131), SITE(17662), t27585, uint32_t(3)); }); }), ({ const Value t27586 = element(l_18403, 1.0); ({ const Value t27587[] = {TX(1209), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27586, NM(1131), SITE(17663), t27587, uint32_t(3)); }); })}; invoke(t27582, NM(292), SITE(17664), t27583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27588 = S44_18402; ({ const Value t27589[] = {({ const Value t27590 = element(l_18403, 0.0); ({ const Value t27591[] = {TX(1129), Value(4.0)}; invoke(t27590, NM(1131), SITE(17665), t27591, uint32_t(2)); }); }), ({ const Value t27592 = element(l_18403, 1.0); ({ const Value t27593[] = {TX(1071), Value(4.0), made(SHAPE(181), {TX(1075)})}; invoke(t27592, NM(1131), SITE(17666), t27593, uint32_t(3)); }); })}; invoke(t27588, NM(292), SITE(17667), t27589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27594[] = {S44_18402, element(l_18403, 0.0), element(l_18403, 1.0), ({ const Value t27595 = S44_18402; ({ const Value t27596[] = {Value(8.0), Value(18.0)}; invoke(t27595, NM(126), SITE(17668), t27596, uint32_t(2)); }); })}; call(G.chat_7505, undefined, t27594, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27597 = S44_18402; ({ Arr* t27598 = array(1); spread(t27598, ({ const Value t27599 = l_18403; ({ const Value t27600[] = {Value(function(w1778, "", 1, {}, 2))}; invoke(t27599, NM(16), SITE(17669), t27600, uint32_t(1)); }); })); const Value t27598r = invoke(t27597, NM(292), SITE(17670), t27598->a, uint32_t(t27598->n)); keep(t27598); t27598r; }); })});
co_return undefined;
}
Value w1776(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1776(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69038
Value w1861(const Call& c) { (void)c;     Value a2_18682 = c[0]; 
(void)({ const Value t29297 = ({ 0.0; undefined; }); set(a2_18682, NM(84), t29297, SITE(18799)); t29297; });
(void)({ const Value t29298 = a2_18682; const Value t29300 = get(t29298, NM(7), SITE(18800)); const double t29301 = (num(t29300) - 1.0); set(t29298, NM(7), Value(t29301), SITE(18801)); t29301; });
return undefined;
}
// shadow 70482
Value f1914(Value K2_18901, Value x_18902, Value y_18903, double w_18904) { Globals& G = *now_; 
if ((less(get(get(K2_18901, NM(207), SITE(19167)), NM(575), SITE(19168)), Value(0.05), 1) && !truthy(get(K2_18901, NM(1082), SITE(19169))))) {
(void)({ Value t29832 = get(K2_18901, NM(186), SITE(19170)); Value t29833 = ({ const Value t29831[] = {Value(1.1), Value((w_18904 * 0.09))}; call(G.max9_2189, undefined, t29831, uint32_t(2)); }); Value t29834 = Value(function(w1915, "", 1, {K2_18901}, 2)); f430(t29832, x_18902, y_18903, w_18904, t29833, t29834, (0.28 * num(get(get(K2_18901, NM(207), SITE(19171)), NM(575), SITE(19172))))); });
}
return undefined;
}
// valley2 74683
Value f2005(Value K2_20177, Value H7_20178, Value a2_20179, Value was_20180, Value z_20181) { Globals& G = *now_; 
if ((less(z_20181, Value(480.0), 0) || less(was_20180, Value(16000.0), 1))) {
return undefined;
}
const Value t32423 = K2_20177; needObject(t32423); Value c2_20182 = get(t32423, NM(186), SITE(20977)); Value css12_20183 = get(t32423, NM(555), SITE(20978)); Value mixc18_20184 = get(t32423, NM(556), SITE(20979)); Value L5_20185 = get(t32423, NM(207), SITE(20980)); Value box11_20186 = get(t32423, NM(476), SITE(20981)); Value right2_20187 = get(t32423, NM(595), SITE(20982)); Value s2_20188 = get(t32423, NM(103), SITE(20983)); Value PX_20189 = get(t32423, NM(592), SITE(20984)); Value PY_20190 = get(t32423, NM(593), SITE(20985)); Value f3_20191 = get(t32423, NM(116), SITE(20986)); Value dz_20192 = get(t32423, NM(587), SITE(20987)); Value world_20193 = get(t32423, NM(500), SITE(20988)); Value land2_20194 = get(t32423, NM(104), SITE(20989)); Value here3_20195 = get(t32423, NM(501), SITE(20990)); Value bot_20196 = get(t32423, NM(591), SITE(20991)); double zz_20197 = std::sqrt((num(was_20180) * num(z_20181))); double m3_20198 = (num(f3_20191) / num(add(Value(zz_20197), dz_20192))); double G22_20199 = 2600.0; Value eye5_20200 = ({ const Value t32424 = get(K2_20177, NM(857), SITE(20992)); !t32424.none() ? t32424 : get(here3_20195, NM(42), SITE(20993)); }); Value x02_20201 = ({ const Value t32425[] = {s2_20188, Value(zz_20197)}; call(PX_20189, undefined, t32425, uint32_t(2)); });

Value P15_20204 = Value(array());
double y02_20205 = 1000000000.0; double y12_20206 = (-1000000000.0);
{ double x_20221 = (num(get(box11_20186, NM(7), SITE(20994))) - 20.0);
for (; ({ double t32427 = x_20221; less(Value(t32427), add(right2_20187, Value(40.0)), 2); }); (void)(x_20221 = (x_20221 + 20.0))) {
{
Value X_20222 = add(s2_20188, Value(((x_20221 - num(x02_20201)) / m3_20198))); Value y_20223 = ({ const Value t32428[] = {Value(({ double t32430 = f2007(X_20222, G22_20199, zz_20197, H7_20178, z_20181, eye5_20200, land2_20194); (t32430 + ((2.2 + (zz_20197 * 0.0006)) * num(({ const Value t32429[] = {get(H7_20178, NM(492), SITE(20995)), Value(3451.0), Value((num(X_20222) / 170.0)), z_20181}; call(G.noise_269, undefined, t32429, uint32_t(4)); })))); })), Value(zz_20197)}; call(PY_20190, undefined, t32428, uint32_t(2)); });
(void)({ const Value t32431 = P15_20204; ({ const Value t32432[] = {Value(x_20221), y_20223}; invoke(t32431, NM(2), SITE(20996), t32432, uint32_t(2)); }); });
(void)(y02_20205 = Jmin(y02_20205, num(y_20223)));
(void)(y12_20206 = Jmax(y12_20206, num(y_20223)));
}
} }
if (({ double t32434 = y02_20205; less(Value(t32434), ({ const Value t32433 = bot_20196; !t32433.none() ? t32433 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_20207 = ({ const Value t32435[] = {({ const Value t32436[] = {get(L5_20185, NM(579), SITE(20997)), get(L5_20185, NM(57), SITE(20998)), Value(0.3)}; call(mixc18_20184, undefined, t32436, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L5_20185, NM(576), SITE(20999))))))}; call(mixc18_20184, undefined, t32435, uint32_t(3)); }); double soft9_20208 = Jmax(3.0, (16.0 * m3_20198)); Value g_20209 = ({ const Value t32437 = c2_20182; ({ const Value t32438[] = {Value(0.0), Value(y02_20205), Value(0.0), Value((y12_20206 + soft9_20208))}; invoke(t32437, NM(301), SITE(21000), t32438, uint32_t(4)); }); }); double k_20210 = ({ double t32442 = (0.9 * num(({ const Value t32439[] = {a2_20179, Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t32439, uint32_t(3)); }))); (t32442 * (1.0 - num(({ const Value t32440[] = {({ const Value t32441 = get(here3_20195, NM(1246), SITE(21001)); truthy(t32441) ? t32441 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32440, uint32_t(3)); })))); });
(void)({ const Value t32443 = g_20209; ({ const Value t32444[] = {Value(0.0), ({ const Value t32445[] = {({ const Value t32446[] = {col_20207, element(({ const Value t32447 = L5_20185; ({ const Value t32448[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t32447, NM(533), SITE(21002), t32448, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc18_20184, undefined, t32446, uint32_t(3)); }), Value((0.55 * k_20210))}; call(css12_20183, undefined, t32445, uint32_t(2)); })}; invoke(t32443, NM(45), SITE(21003), t32444, uint32_t(2)); }); });
(void)({ const Value t32449 = g_20209; ({ const Value t32450[] = {Value(1.0), ({ const Value t32451[] = {col_20207, Value(k_20210)}; call(css12_20183, undefined, t32451, uint32_t(2)); })}; invoke(t32449, NM(45), SITE(21004), t32450, uint32_t(2)); }); });
(void)({ const Value t32452 = g_20209; set(c2_20182, NM(27), t32452, SITE(21005)); t32452; });
(void)({ const Value t32453 = c2_20182; invoke(t32453, NM(119), SITE(21006), nullptr, uint32_t(0)); });
(void)({ const Value t32454 = c2_20182; ({ const Value t32455[] = {element(P15_20204, 0.0), element(P15_20204, 1.0)}; invoke(t32454, NM(326), SITE(21007), t32455, uint32_t(2)); }); });
{ double i_20224 = 2.0;
for (; ({ double t32457 = i_20224; less(Value(t32457), lengthOf(P15_20204, SITE(21008)), 0); }); (void)(i_20224 = (i_20224 + 2.0))) {
(void)({ const Value t32458 = c2_20182; ({ const Value t32459[] = {element(P15_20204, i_20224), element(P15_20204, (i_20224 + 1.0))}; invoke(t32458, NM(276), SITE(21009), t32459, uint32_t(2)); }); });
} }
double foot8_20211 = ({ Value t32461 = ({ const Value t32460 = bot_20196; !t32460.none() ? t32460 : Value(1000000000.0); }); Jmin(num(t32461), ((y12_20206 + (90.0 * m3_20198)) + 12.0)); });
(void)({ const Value t32462 = c2_20182; ({ const Value t32463[] = {add(right2_20187, Value(40.0)), Value(foot8_20211)}; invoke(t32462, NM(276), SITE(21010), t32463, uint32_t(2)); }); });
(void)({ const Value t32464 = c2_20182; ({ const Value t32465[] = {Value((num(get(box11_20186, NM(7), SITE(21011))) - 20.0)), Value(foot8_20211)}; invoke(t32464, NM(276), SITE(21012), t32465, uint32_t(2)); }); });
(void)({ const Value t32466 = c2_20182; invoke(t32466, NM(277), SITE(21013), nullptr, uint32_t(0)); });
(void)({ const Value t32467 = c2_20182; invoke(t32467, NM(204), SITE(21014), nullptr, uint32_t(0)); });
return undefined;
}
// find2 75476
Value f2020(double a2_20271, double b_20272, Value world_20265, double day17_20266, double el2_20267) { 
if ((({ double t32544 = f2019(a2_20271, world_20265, day17_20266, el2_20267); (t32544 * f2019(b_20272, world_20265, day17_20266, el2_20267)); }) > 0.0)) {
return null;
}
bool up6_20273 = (f2019(b_20272, world_20265, day17_20266, el2_20267) > 0.0);
{ double i_20274 = 0.0;
for (; (i_20274 < 24.0); (i_20274 = (i_20274 + 1.0))) {
{
double m3_20275 = (({ double t32546 = a2_20271; (t32546 + b_20272); }) / 2.0);
if (((f2019(m3_20275, world_20265, day17_20266, el2_20267) > 0.0) == up6_20273)) {
(void)(b_20272 = m3_20275);
} else {
(void)(a2_20271 = m3_20275);
}
}
} }
return Value((({ double t32547 = a2_20271; (t32547 + b_20272); }) / 2.0));
}
// function 76590
Value w2033(const Call& c) { (void)c;     Value a2_20356 = c[0]; Value b_20357 = c[1]; 
return (({ Value t32691 = element(b_20357, 0.0); less(t32691, element(a2_20356, 0.0), 1); }) ? b_20357 : a2_20356);
}
// function 78459
Value w2050(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20445 = c[0]; 
return ({ const Value t32992[] = {p2_20445, Value(0.3)}; call(G.leaf_2480, undefined, t32992, uint32_t(2)); });
}
// function 78460
Value w2051(const Call& c) { (void)c;     Value p2_20446 = c[0]; 
return ({ const Value t32993 = p2_20446; ({ const Value t32994[] = {TX(1886), Value(0.0), TX(1887), Value(0.012)}; invoke(t32993, NM(550), SITE(21295), t32994, uint32_t(4)); }); });
}
// thick 78974
double f2078(Value X_20616, Value sd_20560, Box* e_20614) { Globals& G = *now_; 
return Jmax(0.0, ({ double t33532 = (0.08 + (0.24 * num(({ const Value t33528[] = {sd_20560, Value((1094.0 + double(i32(num(e_20614->v)) & i32(3.0)))), Value(({ double t33529 = (num(X_20616) / 5.5); (t33529 + (num(e_20614->v) * 2.0)); }))}; call(G.noise_269, undefined, t33528, uint32_t(3)); })))); (t33532 + (0.05 * num(({ const Value t33530[] = {sd_20560, Value(1098.0), ({ double t33531 = (num(X_20616) / 0.9); add(Value(t33531), e_20614->v); })}; call(G.noise_269, undefined, t33530, uint32_t(3)); })))); }));
}
// light5 79913
Value f2149(Value q2_21189, Value mixc18_21151, Value L5_21152) { 
return ({ const Value t34365[] = {get(L5_21152, NM(49), SITE(22141)), ({ const Value t34366 = L5_21152; ({ const Value t34367[] = {q2_21189}; invoke(t34366, NM(193), SITE(22142), t34367, uint32_t(1)); }); }), Value(0.75)}; call(mixc18_21151, undefined, t34365, uint32_t(3)); });
}
// grey_ 80664
Value f2233(Value v_21723) { Globals& G = *now_; 
(void)(v_21723 = ({ const Value t35343[] = {v_21723, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t35343, uint32_t(3)); }));
return element(({ const Value t35344[] = {listed({v_21723, v_21723, v_21723})}; call(G.lab_2565, undefined, t35344, uint32_t(1)); }), 0.0);
}
// up6 82892
Value f2289(Value i_22535, Value k2_22536, Box* PX_22055, Box* X0_22155, double dX_22154, Value za_22525, Box* PY_22056, double m3_22527, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Value P15_22158, Value V5_22159, Box* yh_22052, Box* H0_22049, Value way4_22520, Value world_22021) { if (missing(k2_22536)) k2_22536 = Value(0.0); 
return listed({f2571(add(X0_22155->v, Value((num(i_22535) * dX_22154))), za_22525, carX_22050, s2_22042, f3_22040, dz_22032), Value(({ double t37764 = (f2572(Value(f2287(i_22535, P15_22158, V5_22159)), za_22525, yh_22052, H0_22049, f3_22040, dz_22032) - 1.0); (t37764 - ({ double t37763 = ((m3_22527 * num(k2_22536)) * 0.6); (t37763 * f2288(i_22535, way4_22520, X0_22155, dX_22154, world_22021, P15_22158, V5_22159)); })); }))});
}
// at_ 83535
Value f2350(Value u_23050, Value n3_22996, Value E2_23005, Box* land2_22037, Value b_23001, double turn9_23009, Box* f3_22040, Box* dz_22032, Box* WX_22078, Value FRONT4_22169) { 
return (less(u_23050, Value(0.0), 0) ? ({ double t38779 = (num(n3_22996) - 1.0); f2348(Value(t38779), add(Value(1.0), u_23050), E2_23005, n3_22996, land2_22037, b_23001, turn9_23009, f3_22040, dz_22032, WX_22078, FRONT4_22169); }) : (less(u_23050, Value(1.0), 1) ? ({ Value t38780 = add(n3_22996, Value(1.0)); f2348(t38780, Value((num(u_23050) - 1.0)), E2_23005, n3_22996, land2_22037, b_23001, turn9_23009, f3_22040, dz_22032, WX_22078, FRONT4_22169); }) : f2348(n3_22996, u_23050, E2_23005, n3_22996, land2_22037, b_23001, turn9_23009, f3_22040, dz_22032, WX_22078, FRONT4_22169)));
}
Value w2350(const Call& c) { (void)c; const Value n3_22996 = c.fn->held_()[0]; const Value E2_23005 = c.fn->held_()[1]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23001 = c.fn->held_()[3]; const double turn9_23009 = num(c.fn->held_()[4]); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT4_22169 = c.fn->held_()[8]; return Value(f2350(c[0], n3_22996, E2_23005, land2_22037, b_23001, turn9_23009, f3_22040, dz_22032, WX_22078, FRONT4_22169)); }
// trees4 83869
Value f2382(Value n3_23251, Value z_23252, Box* f3_22040, Box* dz_22032, Box* s2_22042, Box* carX_22050, Value box11_22020, Box* right2_22054, Box* smear_22121, Box* WX_22078, Box* land2_22037, Value world_22021, Box* RG_22033, Box* blocked_22177, Value st6_22022, Box* PX_22055, Box* PY_22056, Box* bot_22053, Box* bare6_22068, Box* GOLDS_22106, Box* L5_22077, Box* SUN2_22079, Box* SOFT11_22080, Box* onGround_22083, Box* seaNow_22145, Box* CASTS_22081, Box* LEAFS2_22105, Box* doy_22066, Box* autumn2_22067, Box* c2_22019, Box* tone3_22120, Box* frost_22110, Box* ground8_22113, Box* mo_22026, Box* airy2_22118, Box* sunD_22060, Box* white2_22071, Box* line10_22116, Box* yh_22052, Box* H0_22049, Box* ROW8_22082, Box* tunnels_22173, Box* stations_22174, Box* here3_22047, Box* snowy7_22109, Box* behind6_22062, Box* sunX_22061, Box* w_22024) { Globals& G = *now_; 
Value slot_23253 = element(G.SLOT_2664, n3_23251); double m3_23254 = (num(f3_22040->v) / num(add(z_23252, dz_22032->v))); double a2_23255 = std::floor(({ double t39261 = ((num(s2_22042->v) - (((num(carX_22050->v) - num(get(box11_22020, NM(7), SITE(24957)))) + 40.0) / m3_23254)) / num(slot_23253)); (t39261 - (14.0 / num(slot_23253))); })); double b_23256 = std::ceil(({ double t39262 = (num(add(s2_22042->v, Value((((num(right2_22054->v) - num(carX_22050->v)) + 40.0) / m3_23254)))) / num(slot_23253)); (t39262 + (14.0 / num(slot_23253))); })); double blur3_23257 = (num(smear_22121->v) * m3_23254); bool close3_23258 = less(z_23252, Value(100.0), 0); Value sets2_23259 = ({ const Value t39264 = G.drawRoad_7601; Value t39263 = get(t39264, NM(1543), SITE(24958)); if (!truthy(t39263)) { t39263 = construct(global(NM(679), SITE(24960)), nullptr, uint32_t(0)); set(t39264, NM(1543), t39263, SITE(24959)); } t39263; }); Value strip6_23260 = (truthy(WX_22078->v) ? get(WX_22078->v, NM(1266), SITE(24961)) : Value(0.0)); Value bald_23261 = ({ const Value t39266 = G.drawRoad_7601; Value t39265 = get(t39266, NM(900), SITE(24962)); if (!truthy(t39265)) { t39265 = construct(global(NM(679), SITE(24964)), nullptr, uint32_t(0)); set(t39266, NM(900), t39265, SITE(24963)); } t39265; });
for (Walk t39267(({ const Value t39268 = sets2_23259; invoke(t39268, NM(1411), SITE(24965), nullptr, uint32_t(0)); })); t39267.next();) { Value q2_23267 = t39267.now();
(void)({ const double t39269 = 0.0; set(q2_23267, NM(82), Value(t39269), SITE(24966)); t39269; });
}
for (Walk t39270(({ const Value t39271 = bald_23261; invoke(t39271, NM(1411), SITE(24967), nullptr, uint32_t(0)); })); t39270.next();) { Value q2_23268 = t39270.now();
(void)({ const double t39272 = 0.0; set(q2_23268, NM(82), Value(t39272), SITE(24968)); t39272; });
}
bool any2_23262 = false;
Value wood5_23263 = element(({ const Value t39274 = land2_22037->v; Value t39273 = get(t39274, NM(1109), SITE(24969)); if (!truthy(t39273)) { t39273 = ({ const Value t39275 = G.Z3_2624; ({ const Value t39276[] = {Value(function(w2383, "", 0, {}, 2))}; invoke(t39275, NM(16), SITE(24971), t39276, uint32_t(1)); }); }); set(t39274, NM(1109), t39273, SITE(24970)); } t39273; }), n3_23251); Value grow3_23264 = Value(function(w2384, "grow3", 1, {world_22021, n3_23251, slot_23253, z_23252, Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(close3_23258), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(blocked_22177), 0), Value(reinterpret_cast<uint64_t>(tunnels_22173), 0), Value(reinterpret_cast<uint64_t>(stations_22174), 0)}, 2));
if (truthy(get(st6_22022, NM(1544), SITE(24972)))) {
return grow3_23264;
}
if (truthy(WX_22078->v)) {
{
(void)({ const double t39277 = m3_23254; set(WX_22078->v, NM(1494), Value(t39277), SITE(24973)); t39277; });
(void)({ const Value t39278 = f2571(s2_22042->v, z_23252, carX_22050, s2_22042, f3_22040, dz_22032); set(WX_22078->v, NM(58), t39278, SITE(24974)); t39278; });
}
}
{ double i_23288 = a2_23255;
for (; (i_23288 <= b_23256); (i_23288 = (i_23288 + 1.0))) {
{
double at19_23289 = double(i32(i_23288) & i32(511.0));
if (({ Value t39280 = element(get(wood5_23263, NM(495), SITE(24975)), at19_23289); !equal(t39280, Value(i_23288)); })) {
{
(void)({ Value t39282 = get(wood5_23263, NM(495), SITE(24976)); ({ const double t39281 = i_23288; put(t39282, Value(at19_23289), Value(t39281)); t39281; }); });
(void)({ Value t39284 = get(wood5_23263, NM(296), SITE(24977)); ({ const Value t39283 = f2384(Value(i_23288), world_22021, n3_23251, slot_23253, z_23252, RG_22033, close3_23258, land2_22037, blocked_22177, tunnels_22173, stations_22174); put(t39284, Value(at19_23289), t39283); t39283; }); });
}
}
Value o_23290 = element(get(wood5_23263, NM(296), SITE(24978)), at19_23289);
if (!truthy(o_23290)) {
continue;
}
if (!equal(get(o_23290, NM(116), SITE(24979)), f3_22040->v)) {
{
(void)({ const Value t39285 = f3_22040->v; set(o_23290, NM(116), t39285, SITE(24980)); t39285; });
(void)({ const double t39290 = ({ Value t39289 = get(o_23290, NM(542), SITE(24981)); Jmin(num(t39289), num(({ const Value t39286 = land2_22037->v; ({ const Value t39287[] = {n3_23251, f3_22040->v, Value(({ double t39288 = (num(get(o_23290, NM(477), SITE(24982))) * num(f3_22040->v)); (t39288 / (G.STEP7_2625 * num(z_23252))); }))}; invoke(t39286, NM(1492), SITE(24983), t39287, uint32_t(3)); }); }))); }); set(o_23290, NM(191), Value(t39290), SITE(24984)); t39290; });
}
}
const Value t39291 = o_23290; needObject(t39291); Value X_23291 = get(t39291, NM(477), SITE(24985)); Value name_23292 = get(t39291, NM(91), SITE(24986)); Value j_23293 = get(t39291, NM(632), SITE(24987)); Value H7_23294 = get(o_23290, NM(191), SITE(24988)); double tall2_23295 = (num(get(o_23290, NM(227), SITE(24989))) * m3_23254); Value l_23296 = ({ const Value t39294 = ({ const bool t39293 = (tall2_23295 > 40.0); !t39293 ? Value(t39293) : ({ Value t39292 = G.SHAPES2_2661; element(t39292, add(name_23292, TX(536))); }); }); truthy(t39294) ? t39294 : element(G.SHAPES2_2661, name_23292); }); Value sh4_23297 = element(l_23296, std::floor(({ Value t39295 = get(o_23290, NM(1128), SITE(24990)); (num(t39295) * num(lengthOf(l_23296, SITE(24991)))); }))); Value px3_23298 = f2571(X_23291, z_23252, carX_22050, s2_22042, f3_22040, dz_22032); double py2_23299 = (f2572(H7_23294, z_23252, yh_22052, H0_22049, f3_22040, dz_22032) + 1.5);
if (((less(Value((py2_23299 - tall2_23295)), bot_22053->v, 1) || less(px3_23298, Value((num(get(box11_22020, NM(7), SITE(24992))) - tall2_23295)), 0)) || less(px3_23298, add(right2_22054->v, Value(tall2_23295)), 1))) {
continue;
}
Value lost2_23300 = (truthy(({ const Value t39299 = ({ const bool t39298 = (less(strip6_23260, Value(0.0), 1) && less(bare6_22068->v, Value(0.5), 2)); !t39298 ? Value(t39298) : element(GOLDS_22106->v, name_23292); }); !truthy(t39299) ? t39299 : Value(!equal(name_23292, TX(24))); })) ? ({ const Value t39296[] = {Value(((num(strip6_23260) - (0.8 * num(({ const Value t39297[] = {get(world_22021, NM(492), SITE(24993)), Value(598.0), Value(i_23288)}; call(G.hash_268, undefined, t39297, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_264, undefined, t39296, uint32_t(1)); }) : Value(0.0)); double b2_23301 = (less(lost2_23300, Value(0.0), 1) ? Jround((num(lost2_23300) * 10.0)) : 0.0);
(void)(any2_23262 = true);
if (truthy(({ const double t39300 = b2_23301; !truthy(t39300) ? Value(t39300) : Value(less(z_23252, Value(500.0), 0)); }))) {
{
Value q3_23304 = ({ const Value t39301 = bald_23261; ({ const Value t39302[] = {name_23292}; invoke(t39301, NM(75), SITE(24994), t39302, uint32_t(1)); }); });
if (!truthy(q3_23304)) {
(void)({ const Value t39303 = bald_23261; ({ const Value t39304[] = {name_23292, (q3_23304 = Value(array()))}; invoke(t39303, NM(76), SITE(24995), t39304, uint32_t(2)); }); });
}
(void)({ const Value t39305 = q3_23304; ({ const Value t39306[] = {sh4_23297, px3_23298, Value(py2_23299), Value(tall2_23295), Value(i_23288)}; invoke(t39305, NM(2), SITE(24996), t39306, uint32_t(5)); }); });
}
}
if (((b2_23301 > 9.0) && less(z_23252, Value(500.0), 0))) {
continue;
}
Value key7_23302 = add(name_23292, ({ const Value t39307 = global(NM(1540), SITE(24997)); ({ const Value t39308[] = {add(add(Value(48.0), j_23293), Value((3.0 * b2_23301)))}; invoke(t39307, NM(1541), SITE(24998), t39308, uint32_t(1)); }); }));
Value q2_23303 = ({ const Value t39309 = sets2_23259; ({ const Value t39310[] = {key7_23302}; invoke(t39309, NM(75), SITE(24999), t39310, uint32_t(1)); }); });
if (!truthy(q2_23303)) {
(void)({ const Value t39311 = sets2_23259; ({ const Value t39312[] = {key7_23302, (q2_23303 = Value(array()))}; invoke(t39311, NM(76), SITE(25000), t39312, uint32_t(2)); }); });
}
(void)({ const Value t39313 = q2_23303; ({ const Value t39314[] = {({ const Value t39319 = ({ const Value t39318 = ({ const bool t39316 = less(Value(tall2_23295), ({ const Value t39315 = get(sh4_23297, NM(56), SITE(25001)); truthy(t39315) ? t39315 : Value(11.0); }), 0); !t39316 ? Value(t39316) : get(sh4_23297, NM(57), SITE(25002)); }); truthy(t39318) ? t39318 : ({ const bool t39317 = (tall2_23295 < 62.0); !t39317 ? Value(t39317) : get(sh4_23297, NM(58), SITE(25003)); }); }); truthy(t39319) ? t39319 : sh4_23297; }), px3_23298, Value(py2_23299), Value(tall2_23295), Value(i_23288)}; invoke(t39313, NM(2), SITE(25004), t39314, uint32_t(5)); }); });
}
} }
Value low9_23265 = ({ const Value t39322 = ({ const bool t39321 = (less(z_23252, Value(200.0), 0) && less(z_23252, Value(50.0), 1)); !t39321 ? Value(t39321) : ({ Value t39320 = G.SHRUBS_1501; element(t39320, get(get(world_22021, NM(104), SITE(25005)), NM(80), SITE(25006))); }); }); !truthy(t39322) ? t39322 : Value(!truthy(get(world_22021, NM(482), SITE(25007)))); });
if ((!any2_23262 && !truthy(low9_23265))) {
return f2370(n3_23251, z_23252, CASTS_22081, c2_22019, ROW8_22082, smear_22121, f3_22040, dz_22032, L5_22077, SUN2_22079, SOFT11_22080, carX_22050, s2_22042, yh_22052, H0_22049);
}
Value stems_23266 = get(get(world_22021, NM(104), SITE(25008)), NM(1108), SITE(25009));
if (((less(get(L5_22077->v, NM(575), SITE(25010)), Value(0.02), 1) && less(z_23252, Value(700.0), 0)) && !truthy(get(st6_22022, NM(1455), SITE(25011))))) {
for (Walk t39323(({ const Value t39324 = sets2_23259; invoke(t39324, NM(1411), SITE(25012), nullptr, uint32_t(0)); })); t39323.next();) { Value l_23305 = t39323.now();
{ double i_23306 = 0.0;
for (; ({ double t39326 = i_23306; less(Value(t39326), lengthOf(l_23305, SITE(25013)), 0); }); (void)(i_23306 = (i_23306 + 5.0))) {
{
Value T7_23307 = element(l_23305, (i_23306 + 3.0)); Value o_23308 = ({ Value t39327 = get(wood5_23263, NM(296), SITE(25014)); element(t39327, double(i32(num(element(l_23305, (i_23306 + 4.0)))) & i32(511.0))); });
if ((less(T7_23307, Value(3.0), 1) && !truthy(get(o_23308, NM(64), SITE(25015))))) {
{
Value k2_23309 = ({ Value t39331 = f431(element(l_23305, i_23306)); double t39332 = (7.0 - num(dz_22032->v)); double t39333 = (truthy(({ const Value t39328 = seaNow_22145->v; !truthy(t39328) ? t39328 : Value(less(z_23252, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f437(SUN2_22079->v, SOFT11_22080->v, o_23308, onGround_22083->v, z_23252, T7_23307, m3_23254, t39331, t39332, t39333, (truthy(({ const Value t39330 = ({ const bool t39329 = less(bare6_22068->v, Value(0.5), 1); !t39329 ? Value(t39329) : element(GOLDS_22106->v, get(o_23308, NM(91), SITE(25016))); }); !truthy(t39330) ? t39330 : Value(!equal(get(o_23308, NM(91), SITE(25017)), TX(24))); })) ? 0.55 : 1.0)); });
(void)({ const Value t39334 = CASTS_22081->v; ({ const Value t39335[] = {made(SHAPE(69), {get(k2_23309, NM(541), SITE(25018)), get(k2_23309, NM(101), SITE(25019))})}; invoke(t39334, NM(2), SITE(25020), t39335, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2370(n3_23251, z_23252, CASTS_22081, c2_22019, ROW8_22082, smear_22121, f3_22040, dz_22032, L5_22077, SUN2_22079, SOFT11_22080, carX_22050, s2_22042, yh_22052, H0_22049);
if (truthy(low9_23265)) {
(void)f2377(z_23252, sets2_23259, land2_22037, f3_22040, dz_22032, s2_22042, carX_22050, box11_22020, right2_22054, world_22021, blocked_22177, PX_22055, PY_22056, smear_22121, mo_22026, L5_22077, airy2_22118, LEAFS2_22105, tone3_22120, frost_22110, WX_22078, c2_22019, tunnels_22173, stations_22174, yh_22052, H0_22049, st6_22022, here3_22047, snowy7_22109, white2_22071, ground8_22113, behind6_22062, sunX_22061, w_22024);
}
for (Walk t39336(bald_23261); t39336.next();) { const Value t39337 = listOf(t39336.now()); Value name_23310 = element(t39337, 0.0); Value l_23311 = element(t39337, 1.0);
if (truthy(lengthOf(l_23311, SITE(25021)))) {
(void)f2408(l_23311, name_23310, z_23252, blur3_23257, tone3_22120, L5_22077, c2_22019, WX_22078, frost_22110, ground8_22113, snowy7_22109, white2_22071, airy2_22118, st6_22022, here3_22047);
}
}
for (Walk t39338(sets2_23259); t39338.next();) { const Value t39339 = listOf(t39338.now()); Value key7_23312 = element(t39339, 0.0); Value l_23313 = element(t39339, 1.0);
{
if (!truthy(lengthOf(l_23313, SITE(25022)))) {
continue;
}
Value name_23314 = ({ const Value t39340 = key7_23312; ({ const Value t39341[] = {Value(0.0), Value((-1.0))}; invoke(t39340, NM(74), SITE(25023), t39341, uint32_t(2)); }); }); double code_23315 = (num(({ const Value t39342 = key7_23312; ({ const Value t39343[] = {Value((num(lengthOf(key7_23312, SITE(25024))) - 1.0))}; invoke(t39342, NM(513), SITE(25025), t39343, uint32_t(1)); }); })) - 48.0); double j_23316 = Jmod(code_23315, 3.0); double thin4_23317 = (1.0 - (double(i32((code_23315 / 3.0)) | i32(0.0)) * (less(z_23252, Value(500.0), 0) ? 0.1 : 0.07))); Value g_23318 = element(GOLDS_22106->v, name_23314); Value base11_23319 = ({ const Value t39346 = ({ const Value t39345 = element(LEAFS2_22105->v, name_23314); truthy(t39345) ? t39345 : ({ const Value t39344[] = {name_23314, doy_22066->v}; call(G.leafNow_2514, undefined, t39344, uint32_t(2)); }); }); truthy(t39346) ? t39346 : get(LEAFS2_22105->v, NM(15), SITE(25026)); }); Value naked_23320 = ({ const Value t39355 = ({ const Value t39354 = g_23318; !truthy(t39354) ? t39354 : ({ const bool t39353 = less(bare6_22068->v, Value(0.5), 1); t39353 ? Value(t39353) : ({ const Value t39352 = get(get(world_22021, NM(104), SITE(25027)), NM(1457), SITE(25028)); !truthy(t39352) ? t39352 : Value((({ Value t39351 = ({ const Value t39347 = global(NM(14), SITE(25029)); ({ Arr* t39348 = array(1); spread(t39348, base11_23319); const Value t39348r = invoke(t39347, NM(130), SITE(25030), t39348->a, uint32_t(t39348->n)); keep(t39348); t39348r; }); }); (num(t39351) - num(({ const Value t39349 = global(NM(14), SITE(25031)); ({ Arr* t39350 = array(1); spread(t39350, base11_23319); const Value t39350r = invoke(t39349, NM(134), SITE(25032), t39350->a, uint32_t(t39350->n)); keep(t39350); t39350r; }); }))); }) < 32.0)); }); }); }); !truthy(t39355) ? t39355 : Value(!equal(name_23314, TX(24))); }); Value leaf4_23321 = (truthy(g_23318) ? ({ const Value t39356[] = {({ const Value t39357[] = {base11_23319, g_23318, Value((num(autumn2_22067->v) * (0.35 + (0.32 * j_23316))))}; call(G.mixc3_2555, undefined, t39357, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_22068->v) * 0.8))}; call(G.mixc3_2555, undefined, t39356, uint32_t(3)); }) : base11_23319); double u_23322 = (0.86 + (0.14 * j_23316)); Value day17_23323 = ({ const Value t39358 = L5_22077->v; ({ const Value t39359[] = {listed({Value((num(element(leaf4_23321, 0.0)) * u_23322)), Value((num(element(leaf4_23321, 1.0)) * u_23322)), Value((num(element(leaf4_23321, 2.0)) * u_23322))})}; invoke(t39358, NM(193), SITE(25033), t39359, uint32_t(1)); }); });
if (truthy(({ const Value t39360 = naked_23320; !truthy(t39360) ? t39360 : Value(less(z_23252, Value(500.0), 0)); }))) {
{
(void)f2408(l_23313, name_23314, z_23252, blur3_23257, tone3_22120, L5_22077, c2_22019, WX_22078, frost_22110, ground8_22113, snowy7_22109, white2_22071, airy2_22118, st6_22022, here3_22047);
continue;
}
}
(void)({ const double t39361 = thin4_23317; set(c2_22019->v, NM(30), Value(t39361), SITE(25034)); t39361; });
Value paint4_23324 = ({ const Value t39362[] = {f2592(z_23252, f2588((truthy(naked_23320) ? ({ const Value t39363[] = {day17_23323, ground8_22113->v, Value(0.35)}; call(G.mixc3_2555, undefined, t39363, uint32_t(3)); }) : day17_23323), Value(0.45), snowy7_22109, white2_22071), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(25035)), Value((0.5 * (1.0 - num(get(L5_22077->v, NM(576), SITE(25036))))))}; call(G.mixc3_2555, undefined, t39362, uint32_t(3)); }); Value soft9_23325 = (truthy(({ const Value t39366 = mo_22026->v; !truthy(t39366) ? t39366 : Value(less(z_23252, Value(200.0), 0)); })) ? ({ const Value t39364 = mo_22026->v; ({ const Value t39365[] = {Value(m3_23254)}; invoke(t39364, NM(211), SITE(25037), t39365, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_23325, Value(1.5), 1)) {
{
if (truthy(WX_22078->v)) {
(void)(G.BEND_2670 = ({ const Value t39367 = WX_22078->v; ({ const Value t39368[] = {carX_22050->v, Value(0.0), name_23314}; invoke(t39367, NM(708), SITE(25038), t39368, uint32_t(3)); }); }));
}
(void)({ const Value t39369[] = {c2_22019->v, G.css2_2554, G.area4_2671, l_23313, soft9_23325, paint4_23324, name_23314}; call(G.soften_339, undefined, t39369, uint32_t(7)); });
}
} else {
{
double tk_23326 = ((less(z_23252, Value(1200.0), 0) && (blur3_23257 < 12.0)) ? ({ double t39370 = (num(get(L5_22077->v, NM(1439), SITE(25039))) * (1.0 - (blur3_23257 / 12.0))); (t39370 * (1.0 - (0.6 * f2590(z_23252, st6_22022, here3_22047)))); }) : 0.0); bool own10_23327 = less(z_23252, Value(1200.0), 0); Value whole3_23328 = ({ const Value t39371[] = {name_23314}; call(G.kindOf_274, undefined, t39371, uint32_t(1)); });
if ((tk_23326 > 0.02)) {
{
(void)f2386(0.0, undefined, undefined, c2_22019, l_23313, tk_23326, WX_22078, name_23314, blur3_23257, whole3_23328, behind6_22062, sunX_22061, w_22024);
(void)({ Value t39378 = c2_22019->v; ({ const Value t39377 = ({ const Value t39372[] = {({ const Value t39373[] = {paint4_23324, ({ const Value t39374[] = {({ const Value t39375 = L5_22077->v; ({ const Value t39376[] = {leaf4_23321}; invoke(t39375, NM(66), SITE(25040), t39376, uint32_t(1)); }); }), get(L5_22077->v, NM(349), SITE(25041)), Value(0.68)}; call(G.mixc3_2555, undefined, t39374, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23326)))}; call(G.mixc3_2555, undefined, t39373, uint32_t(3)); })}; call(G.css2_2554, undefined, t39372, uint32_t(1)); }); set(t39378, NM(27), t39377, SITE(25042)); t39377; }); });
(void)({ const Value t39379[] = {Value(function(w2387, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.plain2_1087, undefined, t39379, uint32_t(1)); });
}
}
(void)({ Value t39384 = c2_22019->v; ({ const Value t39383 = ({ const Value t39380[] = {((tk_23326 > 0.002) ? ({ const Value t39381[] = {paint4_23324, get(L5_22077->v, NM(104), SITE(25043)), Value(((0.5 * tk_23326) * (1.0 - num(({ const Value t39382[] = {Value(std::fabs(num(sunD_22060->v))), Value(0.5), Value(1.4)}; call(G.ease_267, undefined, t39382, uint32_t(3)); })))))}; call(G.mixc3_2555, undefined, t39381, uint32_t(3)); }) : paint4_23324)}; call(G.css2_2554, undefined, t39380, uint32_t(1)); }); set(t39384, NM(27), t39383, SITE(25044)); t39383; }); });
(void)f2386(1.0, Value(!own10_23327), undefined, c2_22019, l_23313, tk_23326, WX_22078, name_23314, blur3_23257, whole3_23328, behind6_22062, sunX_22061, w_22024);
(void)({ const Value t39385[] = {Value(function(w2388, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.plain2_1087, undefined, t39385, uint32_t(1)); });
if (own10_23327) {
{
(void)f2386(2.0, undefined, undefined, c2_22019, l_23313, tk_23326, WX_22078, name_23314, blur3_23257, whole3_23328, behind6_22062, sunX_22061, w_22024);
if (((less(z_23252, Value(700.0), 0) && !truthy(({ const Value t39386 = get(element(l_23313, 0.0), NM(53), SITE(25045)); !truthy(t39386) ? t39386 : Value(less(soft9_23325, Value(1.5), 2)); }))) && !truthy(({ Value t39388; t39388 = ({ const Value t39389 = stems_23266; if (t39389.none()) goto L39387; element(t39389, name_23314); }); L39387: t39388; })))) {
(void)f2386(1.0, Value(true), ((blur3_23257 < 16.0) ? G.poly_2672 : G.area4_2671), c2_22019, l_23313, tk_23326, WX_22078, name_23314, blur3_23257, whole3_23328, behind6_22062, sunX_22061, w_22024);
}
}
}
}
}
if (truthy(({ const bool t39390 = ((less(white2_22071->v, Value(0.2), 1) && less(z_23252, Value(300.0), 0)) && (blur3_23257 < 14.0)); !t39390 ? Value(t39390) : get(element(l_23313, 0.0), NM(561), SITE(25046)); }))) {
{
(void)({ Value t39395 = c2_22019->v; ({ const Value t39394 = ({ const Value t39391[] = {({ const Value t39392[] = {get(L5_22077->v, NM(104), SITE(25047)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t39393 = (0.2 + (0.16 * num(get(L5_22077->v, NM(606), SITE(25048))))); (t39393 + (0.64 * num(get(L5_22077->v, NM(576), SITE(25049))))); }))}; call(G.mixc3_2555, undefined, t39392, uint32_t(3)); }), Value((0.85 * num(white2_22071->v)))}; call(G.css2_2554, undefined, t39391, uint32_t(2)); }); set(t39395, NM(27), t39394, SITE(25050)); t39394; }); });
(void)f2392(l_23313, Value(function(w2389, "", 1, {l_23313, Value(reinterpret_cast<uint64_t>(WX_22078), 0), name_23314, Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2)), undefined, c2_22019);
}
}
if (truthy(({ const Value t39397 = ({ const Value t39396 = get(element(l_23313, 0.0), NM(53), SITE(25051)); !truthy(t39396) ? t39396 : Value(less(z_23252, Value(900.0), 0)); }); !truthy(t39397) ? t39397 : Value(less(soft9_23325, Value(1.5), 2)); }))) {
{
(void)({ Value t39408 = c2_22019->v; ({ const Value t39407 = ({ const Value t39398[] = {({ const Value t39399[] = {f2592(z_23252, ({ const Value t39400 = L5_22077->v; ({ const Value t39401[] = {({ const Value t39405 = ({ Value t39403; t39403 = ({ const Value t39404 = get(get(world_22021, NM(104), SITE(25052)), NM(1109), SITE(25053)); if (t39404.none()) goto L39402; element(t39404, name_23314); }); L39402: t39403; }); truthy(t39405) ? t39405 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t39400, NM(193), SITE(25054), t39401, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(25055)), Value((0.5 * (1.0 - num(get(L5_22077->v, NM(576), SITE(25056))))))}; call(G.mixc3_2555, undefined, t39399, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t39406[] = {Value((blur3_23257 / 20.0))}; call(G.clamp4_264, undefined, t39406, uint32_t(1)); })))))}; call(G.css2_2554, undefined, t39398, uint32_t(2)); }); set(t39408, NM(27), t39407, SITE(25057)); t39407; }); });
(void)({ Value t39412 = Value(function(w2390, "", 1, {l_23313, Value(reinterpret_cast<uint64_t>(WX_22078), 0), name_23314, Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(blur3_23257)}, 2)); f2392(l_23313, t39412, Value((less(z_23252, Value(700.0), 0) && !truthy(({ Value t39410; t39410 = ({ const Value t39411 = stems_23266; if (t39411.none()) goto L39409; element(t39411, name_23314); }); L39409: t39410; })))), c2_22019); });
}
}
if (truthy(({ const Value t39417 = ({ const Value t39416 = ({ Value t39414; t39414 = ({ const Value t39415 = stems_23266; if (t39415.none()) goto L39413; element(t39415, name_23314); }); L39413: t39414; }); !truthy(t39416) ? t39416 : Value(less(z_23252, Value(500.0), 0)); }); !truthy(t39417) ? t39417 : Value(less((less(soft9_23325, Value(1.5), 1) ? soft9_23325 : Value(blur3_23257)), Value(14.0), 0)); }))) {
{
(void)({ Value t39423 = c2_22019->v; ({ const Value t39422 = ({ const Value t39418[] = {({ const Value t39419[] = {f2592(z_23252, f2588(({ const Value t39420 = L5_22077->v; ({ const Value t39421[] = {element(stems_23266, name_23314)}; invoke(t39420, NM(193), SITE(25058), t39421, uint32_t(1)); }); }), Value(0.3), snowy7_22109, white2_22071), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(25059)), Value((0.5 * (1.0 - num(get(L5_22077->v, NM(576), SITE(25060))))))}; call(G.mixc3_2555, undefined, t39419, uint32_t(3)); })}; call(G.css2_2554, undefined, t39418, uint32_t(1)); }); set(t39423, NM(27), t39422, SITE(25061)); t39422; }); });
(void)f2392(l_23313, Value(function(w2391, "", 1, {l_23313, name_23314, Value(reinterpret_cast<uint64_t>(WX_22078), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2)), Value(1.0), c2_22019);
}
}
if (less(z_23252, Value(700.0), 0)) {
{
(void)({ Value t39429 = c2_22019->v; ({ const Value t39428 = ({ const Value t39424[] = {({ const Value t39425[] = {line10_22116->v, day17_23323, Value((0.3 * num(get(L5_22077->v, NM(576), SITE(25062)))))}; call(G.mixc3_2555, undefined, t39425, uint32_t(3)); }), Value(({ double t39427 = ((close3_23258 ? 0.42 : 0.3) * (1.0 - num(({ const Value t39426[] = {Value(((less(soft9_23325, Value(1.5), 1) ? (num(soft9_23325) * 1.6) : blur3_23257) / 16.0))}; call(G.clamp4_264, undefined, t39426, uint32_t(1)); })))); (t39427 * (1.0 - f2590(z_23252, st6_22022, here3_22047))); }))}; call(G.css2_2554, undefined, t39424, uint32_t(2)); }); set(t39429, NM(289), t39428, SITE(25063)); t39428; }); });
(void)({ const double t39430 = 0.8; set(c2_22019->v, NM(290), Value(t39430), SITE(25064)); t39430; });
(void)({ const Value t39431 = c2_22019->v; invoke(t39431, NM(291), SITE(25065), nullptr, uint32_t(0)); });
}
}
if (((less(z_23252, Value(480.0), 0) && less(soft9_23325, Value(1.5), 2)) && (blur3_23257 < 20.0))) {
(void)f2395(l_23313, name_23314, paint4_23324, leaf4_23321, z_23252, (1.0 - num(({ const Value t39432[] = {Value(((blur3_23257 - 5.0) / 15.0))}; call(G.clamp4_264, undefined, t39432, uint32_t(1)); }))), c2_22019, L5_22077, airy2_22118, WX_22078, st6_22022, here3_22047);
}
if ((((less(z_23252, Value(100.0), 0) && less(({ Value t39433 = get(L5_22077->v, NM(585), SITE(25066)); add(t39433, get(L5_22077->v, NM(575), SITE(25067))); }), Value(0.02), 1)) && (blur3_23257 < 9.0)) && (((equal(name_23314, TX(225)) || equal(name_23314, TX(1979))) || equal(name_23314, TX(24))) || equal(name_23314, TX(542))))) {
{
(void)({ const Value t39434 = c2_22019->v; invoke(t39434, NM(119), SITE(25068), nullptr, uint32_t(0)); });
{ double i_23349 = 0.0;
for (; ({ double t39436 = i_23349; less(Value(t39436), lengthOf(l_23313, SITE(25069)), 0); }); (void)(i_23349 = (i_23349 + 5.0))) {
{
Value T7_23350 = element(l_23313, (i_23349 + 3.0));
if (truthy(WX_22078->v)) {
(void)(G.BEND_2670 = ({ const Value t39437 = WX_22078->v; ({ const Value t39438[] = {element(l_23313, (i_23349 + 1.0)), element(l_23313, (i_23349 + 4.0)), name_23314}; invoke(t39437, NM(708), SITE(25070), t39438, uint32_t(3)); }); }));
}
(void)({ const Value t39439[] = {c2_22019->v, element(l_23313, i_23349), ({ Value t39441 = element(l_23313, (i_23349 + 1.0)); add(t39441, Value(({ double t39440 = (num(T7_23350) * 0.055); (t39440 * num(get(L5_22077->v, NM(271), SITE(25071)))); }))); }), Value(({ Value t39442 = element(l_23313, (i_23349 + 2.0)); (num(t39442) - (num(T7_23350) * 0.27)); })), Value((num(T7_23350) * 0.66)), Value(0.92)}; call(G.poly_2672, undefined, t39439, uint32_t(6)); });
}
} }
(void)({ Value t39449 = c2_22019->v; ({ const Value t39448 = ({ const Value t39443[] = {({ const Value t39444[] = {({ const Value t39445 = L5_22077->v; ({ const Value t39446[] = {leaf4_23321}; invoke(t39445, NM(66), SITE(25072), t39446, uint32_t(1)); }); }), get(L5_22077->v, NM(349), SITE(25073)), Value(0.16)}; call(G.mixc3_2555, undefined, t39444, uint32_t(3)); }), Value(((0.4 * ({ Value t39447 = get(L5_22077->v, NM(575), SITE(25074)); Jmax(num(t39447), (0.6 * num(get(L5_22077->v, NM(585), SITE(25075))))); })) * (1.0 - (blur3_23257 / 9.0))))}; call(G.css2_2554, undefined, t39443, uint32_t(2)); }); set(t39449, NM(27), t39448, SITE(25076)); t39448; }); });
(void)({ const Value t39450 = c2_22019->v; invoke(t39450, NM(204), SITE(25077), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_2670 = Value(0.0));
(void)({ const double t39451 = 1.0; set(c2_22019->v, NM(30), Value(t39451), SITE(25078)); t39451; });
return undefined;
}
Value w2382(const Call& c) { (void)c; Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22020 = c.fn->held_()[4]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22021 = c.fn->held_()[9]; Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_22177 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st6_22022 = c.fn->held_()[12]; Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_22106 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_22079 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT11_22080 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_22083 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_22081 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_22105 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* mo_22026 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunD_22060 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* ROW8_22082 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* tunnels_22173 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* stations_22174 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* snowy7_22109 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* behind6_22062 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* w_22024 = reinterpret_cast<Box*>(c.fn->held_()[45].b); return Value(f2382(c[0], c[1], f3_22040, dz_22032, s2_22042, carX_22050, box11_22020, right2_22054, smear_22121, WX_22078, land2_22037, world_22021, RG_22033, blocked_22177, st6_22022, PX_22055, PY_22056, bot_22053, bare6_22068, GOLDS_22106, L5_22077, SUN2_22079, SOFT11_22080, onGround_22083, seaNow_22145, CASTS_22081, LEAFS2_22105, doy_22066, autumn2_22067, c2_22019, tone3_22120, frost_22110, ground8_22113, mo_22026, airy2_22118, sunD_22060, white2_22071, line10_22116, yh_22052, H0_22049, ROW8_22082, tunnels_22173, stations_22174, here3_22047, snowy7_22109, behind6_22062, sunX_22061, w_22024)); }
// function 85702
Value w2510(const Call& c) { (void)c;   Box* X_24176 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24187 = c[0]; 
return Value((((equal(get(i_24187, NM(83), SITE(26476)), TX(61)) || equal(get(i_24187, NM(83), SITE(26477)), TX(495))) && ({ Value t41894 = X_24176->v; less(t41894, Value((num(get(i_24187, NM(103), SITE(26478))) - 5.0)), 1); })) && ({ Value t41895 = X_24176->v; less(t41895, add(get(i_24187, NM(101), SITE(26479)), Value(5.0)), 0); })));
}
// more8 86004
Value f2533(Value art2_24362, Box* c2_22019, Value o_24338, Box* PX_22055, Value z_24339, Box* PY_22056, Value H7_24340, double m3_24342, Box* L5_22077, Box* time_22034, Value ink2_24348, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049, double kin6_24343, Box* tone3_22120, double lit__24344, Box* ground8_22113, Box* airy2_22118, Value st6_22022, Box* here3_22047) { 
return ({ Value t42452 = c2_22019->v; Value t42453 = f2571(get(o_24338, NM(103), SITE(26887)), z_24339, carX_22050, s2_22042, f3_22040, dz_22032); double t42454 = f2572(({ const Value t42448[] = {get(o_24338, NM(103), SITE(26888))}; call(H7_24340, undefined, t42448, uint32_t(1)); }), z_24339, yh_22052, H0_22049, f3_22040, dz_22032); double t42455 = std::atan((({ Value t42451 = ({ const Value t42449[] = {add(get(o_24338, NM(103), SITE(26889)), Value(1.0))}; call(H7_24340, undefined, t42449, uint32_t(1)); }); (num(t42451) - num(({ const Value t42450[] = {Value((num(get(o_24338, NM(103), SITE(26890))) - 1.0))}; call(H7_24340, undefined, t42450, uint32_t(1)); }))); }) / 2.0)); Value t42456 = get(L5_22077->v, NM(65), SITE(26891)); f874(t42452, o_24338, t42453, t42454, m3_24342, t42455, t42456, time_22034->v, art2_24362, ink2_24348, Value(function(w2534, "", 1, {Value(kin6_24343), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), z_24339, Value(reinterpret_cast<uint64_t>(L5_22077), 0), o_24338, Value(lit__24344), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), st6_22022, Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 2))); });
}
// unlit2 81933
bool f2581(Value o_24663) { 
return (equal(get(o_24663, NM(442), SITE(27212)), Value(1.0)) || equal(get(o_24663, NM(442), SITE(27213)), Value(true)));
}
// function 85272
Value w2671(const Call& c) { (void)c;     Value a2_25057 = c[0]; Value b_25058 = c[1]; 
return add(a2_25057, b_25058);
}
// function 86087
Value w2687(const Call& c) { (void)c;   Box* mine7_22301 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_25103 = c[0]; 
return ({ const Value t43561 = mine7_22301->v; ({ const Value t43562[] = {q2_25103}; invoke(t43561, NM(372), SITE(27496), t43562, uint32_t(1)); }); });
}
// alone 86617
bool f2707(Value q2_25265, Value marks5_25223, double per_25218) { 
return (less(get(q2_25265, NM(61), SITE(27853)), Value(4.0), 3) || !truthy(({ const Value t43938 = marks5_25223; ({ const Value t43939[] = {Value(function(w2708, "", 1, {q2_25265, Value(per_25218)}, 2))}; invoke(t43938, NM(73), SITE(27854), t43939, uint32_t(1)); }); })));
}
// free4 86617
Value f2709(double l2_25267, double t_25268, Value r4_25269, double b2_25270, Value ax2_25224, double ay2_25225) { Globals& G = *now_; 
return ({ const Value t43945[] = {Value(((({ double t43946 = ((l2_25267 - num(ax2_25224)) - 4.0); Jmax(Jmax(Jmax(t43946, ((num(ax2_25224) - 4.0) - num(r4_25269))), ((t_25268 - ay2_25225) + 1.0)), ((ay2_25225 - 8.0) - b2_25270)); }) - 0.5) / 6.0))}; call(G.clamp4_264, undefined, t43945, uint32_t(1)); });
}
// G22 86730
double f2720(double i_25309, double D11_25199, Value H7_25204, double i0_25201, double R6_25200) { 
return (({ Value t43972 = f2698((i_25309 + 1.0), H7_25204, i0_25201, R6_25200); (num(t43972) - num(f2698((i_25309 - 1.0), H7_25204, i0_25201, R6_25200))); }) / (2.0 * D11_25199));
}
// function 91199
Value w2806(const Call& c) { (void)c;   const Value l_25828 = c.fn->held_()[0]; Box* i_25831 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_25834 = c[0]; 
return Value((((!equal(q2_25834, element(l_25828, (num(i_25831->v) - 1.0))) && !equal(q2_25834, element(l_25828, (num(i_25831->v) - 2.0)))) && !equal(q2_25834, element(l_25828, add(i_25831->v, Value(1.0))))) && !equal(q2_25834, element(l_25828, add(i_25831->v, Value(2.0))))));
}
// Y 91258
Value w2817(const Call& c) { (void)c;   const Value P15_25865 = c.fn->held_()[0];  Value q2_25904 = c[0]; 
return ({ const Value t45379 = P15_25865; ({ const Value t45380[] = {add(q2_25904, Value(0.26))}; invoke(t45379, NM(560), SITE(28754), t45380, uint32_t(1)); }); });
}
// to2 91555
Value f2821(Value q2_25943, Value w_25944, double bare6_25941) { 
return ({ const Value t45398 = q2_25943; ({ const Value t45399[] = {Value(function(w2822, "", 2, {w_25944, Value(bare6_25941)}, 2))}; invoke(t45398, NM(16), SITE(28761), t45399, uint32_t(1)); }); });
}
// function 91762
Value w2847(const Call& c) { (void)c;   const Value d_26175 = c.fn->held_()[0];  Value i_26178 = c[0]; 
return Value(less(element(d_26175, i_26178), Value(0.03), 1));
}
// foot8 91998
Value f2863(Value K3_26294, Value P16_26295, Value glow_2_26296, Value k_26255, Value W9_26253, Value H7_26254, Value tops2_26263) { Globals& G = *now_; 
if (equal(k_26255, Value(6.0))) {
for (Walk t45991(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t45991.next();) { const Value t45992 = listOf(t45991.now()); Value a2_26297 = element(t45992, 0.0); Value h4_26298 = element(t45992, 1.0);
{
double w_26299 = 0.32; double d_26300 = ((w_26299 * 0.3) * num(W9_26253));
(void)({ const Value t45993[] = {K3_26294, P16_26295, listed({listed({Value((num(W9_26253) * num(a2_26297))), Value(0.0)}), listed({Value((num(W9_26253) * num(a2_26297))), Value(((num(H7_26254) * num(h4_26298)) - d_26300))}), listed({Value((num(W9_26253) * num(add(a2_26297, Value((w_26299 * 0.2)))))), Value((num(H7_26254) * num(h4_26298)))}), listed({Value((num(W9_26253) * num(add(a2_26297, Value((w_26299 * 0.8)))))), Value((num(H7_26254) * num(h4_26298)))}), listed({Value((num(W9_26253) * num(add(a2_26297, Value(w_26299))))), Value(((num(H7_26254) * num(h4_26298)) - d_26300))}), listed({Value((num(W9_26253) * num(add(a2_26297, Value(w_26299))))), Value(0.0)})}), glow_2_26296, Value(0.42)}; call(G.LIT5_2916, undefined, t45993, uint32_t(5)); });
}
}
} else {
(void)({ const Value t45994[] = {K3_26294, P16_26295, ({ Arr* t45995 = array(3); t45995->push(listed({Value(0.0), Value(0.0)})); spread(t45995, ({ const Value t45996 = tops2_26263; ({ const Value t45997[] = {Value(function(w2864, "", 1, {W9_26253, H7_26254}, 2))}; invoke(t45996, NM(16), SITE(29119), t45997, uint32_t(1)); }); })); t45995->push(listed({W9_26253, Value(0.0)})); Value{t45995}; }), glow_2_26296, Value(0.42)}; call(G.LIT5_2916, undefined, t45994, uint32_t(5)); });
}
return undefined;
}
// X 94842
Value f2927(Value l_26723, Value x_26717, double d_26719, double y_26718) { 
return ({ const Value t46950 = l_26723; ({ const Value t46951[] = {Value(function(w2928, "", 1, {x_26717, Value(d_26719), Value(y_26718)}, 2))}; invoke(t46950, NM(16), SITE(29664), t46951, uint32_t(1)); }); });
}
// isTea 101110
bool f3096(double X_27917, bool tea2_27889, Value world_27883) { 
return (tea2_27889 && less(({ const Value t49610 = world_27883; ({ const Value t49611[] = {Value(X_27917), Value(function(w3097, "", 1, {}, 2))}; invoke(t49610, NM(267), SITE(31281), t49611, uint32_t(2)); }); }), Value(0.5), 1));
}
// mist2 101402
Value f3118(Value K2_28106, Value n3_28107, Value z_28108, Value i0_28109, Value N8_28110, Value x02_28111, Value dx_28112, Value SP_28113, Value Y_28114, bool high4_28115) { Globals& G = *now_; 
const Value t49919 = K2_28106; needObject(t49919); Value c2_28116 = get(t49919, NM(186), SITE(31477)); Value L5_28117 = get(t49919, NM(207), SITE(31478)); Value css12_28118 = get(t49919, NM(555), SITE(31479)); Value mixc18_28119 = get(t49919, NM(556), SITE(31480)); Value here3_28120 = get(t49919, NM(501), SITE(31481)); double t_28121 = Jmod((Jmod(num(get(get(K2_28106, NM(268), SITE(31482)), NM(174), SITE(31483))), 24.0) + 24.0), 24.0); double dawn_28122 = ({ Value t49922 = ({ const Value t49920[] = {Value(t_28121), Value(3.5), Value(5.6)}; call(G.ease_267, undefined, t49920, uint32_t(3)); }); (num(t49922) * (1.0 - num(({ const Value t49921[] = {Value(t_28121), Value(7.4), Value(10.0)}; call(G.ease_267, undefined, t49921, uint32_t(3)); })))); }); Value sd_28123 = get(get(K2_28106, NM(500), SITE(31484)), NM(492), SITE(31485)); double G22_28124 = (num(z_28108) * (high4_28115 ? 0.75 : 0.55)); double T6_28125 = (num(get(K2_28106, NM(502), SITE(31486))) * (high4_28115 ? 3.0 : 0.8)); Value col_28126 = ({ const Value t49923[] = {({ const Value t49924[] = {get(L5_28117, NM(579), SITE(31487)), ({ const Value t49925[] = {get(L5_28117, NM(49), SITE(31488)), G.WHITE14_3164, Value((0.8 * num(get(L5_28117, NM(576), SITE(31489)))))}; call(mixc18_28119, undefined, t49925, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L5_28117, NM(576), SITE(31490))))))}; call(mixc18_28119, undefined, t49924, uint32_t(3)); }), Value(1.0)}; call(css12_28118, undefined, t49923, uint32_t(2)); });
(void)({ const Value t49926 = col_28126; set(c2_28116, NM(27), t49926, SITE(31491)); t49926; });
(void)({ const Value t49927 = c2_28116; invoke(t49927, NM(35), SITE(31492), nullptr, uint32_t(0)); });
{ Box* i_28127 = box(Value((std::floor((((num(i0_28109) * num(dx_28112)) - T6_28125) / G22_28124)) - 1.0)));
for (bool t49928 = false;; t49928 = true) { if (t49928) { i_28127 = box(i_28127->v); (i_28127->v = Value((num(i_28127->v) + 1.0)));
 } if (!({ Value t49929 = i_28127->v; less(t49929, Value((std::ceil((((num(add(i0_28109, N8_28110)) * num(dx_28112)) - T6_28125) / G22_28124)) + 1.0)), 2); })) break;
{
double X_28129 = ((num(({ Value t49930 = i_28127->v; add(t49930, f3119(1.0, sd_28123, n3_28107, i_28127)); })) * G22_28124) + T6_28125); double a2_28130 = ({ double t49937 = ({ double t49936 = ({ Value t49934 = ({ const Value t49931 = get(K2_28106, NM(500), SITE(31493)); ({ const Value t49932[] = {Value(X_28129), Value(function(w3120, "", 1, {}, 2))}; invoke(t49931, NM(267), SITE(31494), t49932, uint32_t(2)); }); }); (num(t49934) * ({ double t49933 = (((high4_28115 ? 0.3 : 0.08) + (0.62 * dawn_28122)) + (0.34 * num(get(here3_28120, NM(754), SITE(31495))))); (t49933 + (0.24 * num(get(here3_28120, NM(533), SITE(31496))))); })); }); (t49936 * ({ double t49935 = (0.4 + (0.6 * num(get(L5_28117, NM(576), SITE(31497))))); (t49935 + (0.2 * num(get(L5_28117, NM(606), SITE(31498))))); })); }); (t49937 - (num(f3119(0.0, sd_28123, n3_28107, i_28127)) * 0.55)); });
if ((a2_28130 < 0.04)) {
continue;
}
Value x_28131 = ({ const Value t49938 = K2_28106; ({ const Value t49939[] = {Value(X_28129), z_28108}; invoke(t49938, NM(592), SITE(31499), t49939, uint32_t(2)); }); }); Value j_28132 = ({ const Value t49940[] = {Value(Jround(((num(x_28131) - num(x02_28111)) / num(SP_28113)))), Value(0.0), Value((num(N8_28110) - 1.0))}; call(G.clamp4_264, undefined, t49940, uint32_t(3)); }); double foot8_28133 = ({ Value t49945 = get(K2_28106, NM(591), SITE(31500)); Jmin(num(t49945), num(({ const Value t49941 = K2_28106; ({ const Value t49942[] = {Value((num(({ const Value t49943 = get(K2_28106, NM(500), SITE(31501)); ({ const Value t49944[] = {Value(X_28129)}; invoke(t49943, NM(42), SITE(31502), t49944, uint32_t(1)); }); })) - 1.0)), z_28108}; invoke(t49941, NM(593), SITE(31503), t49942, uint32_t(2)); }); }))); }); Value y_28134 = (high4_28115 ? ({ const Value t49946[] = {element(Y_28114, j_28132), Value(foot8_28133), Value((0.12 + (0.4 * num(f3119(2.0, sd_28123, n3_28107, i_28127)))))}; call(G.mix3_265, undefined, t49946, uint32_t(3)); }) : ({ const Value t49947[] = {Value(foot8_28133), element(Y_28114, j_28132), Value((0.12 + (0.2 * num(f3119(2.0, sd_28123, n3_28107, i_28127)))))}; call(G.mix3_265, undefined, t49947, uint32_t(3)); })); double w_28135 = ((46.0 + (90.0 * num(f3119(3.0, sd_28123, n3_28107, i_28127)))) * (high4_28115 ? 0.8 : 1.0)); double h4_28136 = ((high4_28115 ? 5.0 : 3.0) + (5.0 * num(f3119(4.0, sd_28123, n3_28107, i_28127))));
if (((less(x_28131, Value((num(get(get(K2_28106, NM(476), SITE(31504)), NM(7), SITE(31505))) - w_28135)), 0) || less(x_28131, add(get(K2_28106, NM(595), SITE(31506)), Value(w_28135)), 1)) || (high4_28115 && ((foot8_28133 - num(element(Y_28114, j_28132))) < 16.0)))) {
continue;
}
double A3_28137 = Jmin(0.5, a2_28130);
for (Walk t49948(listed({Value(1.0), Value(0.72), Value(0.46)})); t49948.next();) { Value q2_28140 = t49948.now();
{
(void)({ const double t49949 = (A3_28137 * 0.42); set(c2_28116, NM(30), Value(t49949), SITE(31507)); t49949; });
(void)({ const Value t49950 = c2_28116; invoke(t49950, NM(119), SITE(31508), nullptr, uint32_t(0)); });
(void)({ const Value t49951 = c2_28116; ({ const Value t49952[] = {Value((num(x_28131) - (w_28135 * num(q2_28140)))), y_28134}; invoke(t49951, NM(326), SITE(31509), t49952, uint32_t(2)); }); });
(void)({ const Value t49953 = c2_28116; ({ const Value t49954[] = {Value((num(x_28131) - ((w_28135 * 0.5) * num(q2_28140)))), Value((num(y_28134) - ({ double t49955 = (h4_28136 * num(q2_28140)); (t49955 * (1.1 + (0.5 * num(f3119(5.0, sd_28123, n3_28107, i_28127))))); }))), add(x_28131, Value(((w_28135 * 0.1) * num(q2_28140)))), Value((num(y_28134) - ({ double t49956 = (h4_28136 * num(q2_28140)); (t49956 * (0.7 + (0.7 * num(f3119(6.0, sd_28123, n3_28107, i_28127))))); }))), add(x_28131, Value((w_28135 * num(q2_28140)))), add(y_28134, Value((h4_28136 * 0.15)))}; invoke(t49953, NM(338), SITE(31510), t49954, uint32_t(6)); }); });
(void)({ const Value t49957 = c2_28116; ({ const Value t49958[] = {add(x_28131, Value(((w_28135 * 0.4) * num(q2_28140)))), add(y_28134, Value(((h4_28136 * 0.7) * num(q2_28140)))), Value((num(x_28131) - ((w_28135 * 0.5) * num(q2_28140)))), add(y_28134, Value(((h4_28136 * 0.6) * num(q2_28140)))), Value((num(x_28131) - (w_28135 * num(q2_28140)))), y_28134}; invoke(t49957, NM(338), SITE(31511), t49958, uint32_t(6)); }); });
(void)({ const Value t49959 = c2_28116; invoke(t49959, NM(204), SITE(31512), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t49960 = c2_28116; invoke(t49960, NM(40), SITE(31513), nullptr, uint32_t(0)); });
return undefined;
}
// cables 103105
Value f3151(Value K2_28410) { Globals& G = *now_; 
const Value t50650 = K2_28410; needObject(t50650); Value c2_28411 = get(t50650, NM(186), SITE(31874)); Value world_28412 = get(t50650, NM(500), SITE(31875)); Value s2_28413 = get(t50650, NM(103), SITE(31876)); Value box11_28414 = get(t50650, NM(476), SITE(31877)); Value right2_28415 = get(t50650, NM(595), SITE(31878)); Value PX_28416 = get(t50650, NM(592), SITE(31879)); Value PY_28417 = get(t50650, NM(593), SITE(31880)); Value f3_28418 = get(t50650, NM(116), SITE(31881)); Value dz_28419 = get(t50650, NM(587), SITE(31882)); double z_28420 = 57.5; double m3_28421 = (num(f3_28418) / num(add(Value(z_28420), dz_28419))); double G22_28422 = 27.0; double a2_28423 = (std::floor(((num(s2_28413) - (({ Value t50652 = ({ const Value t50651[] = {s2_28413, Value(z_28420)}; call(PX_28416, undefined, t50651, uint32_t(2)); }); (num(t50652) - num(get(box11_28414, NM(7), SITE(31883)))); }) / m3_28421)) / G22_28422)) - 1.0); double b_28424 = (std::ceil((num(add(s2_28413, Value(((num(right2_28415) - num(({ const Value t50653[] = {s2_28413, Value(z_28420)}; call(PX_28416, undefined, t50653, uint32_t(2)); }))) / m3_28421)))) / G22_28422)) + 1.0);
(void)({ const Value t50654 = c2_28411; invoke(t50654, NM(119), SITE(31884), nullptr, uint32_t(0)); });
{ double i_28427 = a2_28423;
for (; (i_28427 < b_28424); (i_28427 = (i_28427 + 1.0))) {
{
double X_28428 = (i_28427 * G22_28422); double X2_28429 = (X_28428 + G22_28422);
if ((!truthy(f3152(X_28428, K2_28410)) || !truthy(f3152(X2_28429, K2_28410)))) {
continue;
}
Value x_28430 = ({ const Value t50656[] = {Value(X_28428), Value(z_28420)}; call(PX_28416, undefined, t50656, uint32_t(2)); }); Value x2_28431 = ({ const Value t50657[] = {Value(X2_28429), Value(z_28420)}; call(PX_28416, undefined, t50657, uint32_t(2)); }); Value y_28432 = ({ const Value t50658[] = {({ const Value t50659 = world_28412; ({ const Value t50660[] = {Value(X_28428)}; invoke(t50659, NM(42), SITE(31885), t50660, uint32_t(1)); }); }), Value(z_28420)}; call(PY_28417, undefined, t50658, uint32_t(2)); }); Value y2_28433 = ({ const Value t50661[] = {({ const Value t50662 = world_28412; ({ const Value t50663[] = {Value(X2_28429)}; invoke(t50662, NM(42), SITE(31886), t50663, uint32_t(1)); }); }), Value(z_28420)}; call(PY_28417, undefined, t50661, uint32_t(2)); });
{ double e_28434 = 0.0;
for (; (e_28434 < 7.0); (e_28434 = (e_28434 + 1.0))) {
{
double h4_28435 = ((6.9 - (e_28434 * 0.2)) * m3_28421); double sag_28436 = ((1.0 + (1.6 * num(({ const Value t50665[] = {Value(i_28427), Value(e_28434)}; call(G.hash_268, undefined, t50665, uint32_t(2)); })))) * m3_28421);
(void)({ const Value t50666 = c2_28411; ({ const Value t50667[] = {x_28430, Value((num(y_28432) - h4_28435))}; invoke(t50666, NM(326), SITE(31887), t50667, uint32_t(2)); }); });
(void)({ const Value t50668 = c2_28411; ({ const Value t50669[] = {Value((num(add(x_28430, x2_28431)) / 2.0)), Value((((num(add(y_28432, y2_28433)) / 2.0) - h4_28435) + sag_28436)), x2_28431, Value((num(y2_28433) - h4_28435))}; invoke(t50668, NM(327), SITE(31888), t50669, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50674 = ({ const Value t50670 = K2_28410; ({ const Value t50671[] = {({ const Value t50672 = K2_28410; ({ const Value t50673[] = {G.BLACK12_3166, get(get(K2_28410, NM(207), SITE(31889)), NM(49), SITE(31890)), Value(0.16)}; invoke(t50672, NM(556), SITE(31891), t50673, uint32_t(3)); }); }), Value(0.75)}; invoke(t50670, NM(555), SITE(31892), t50671, uint32_t(2)); }); }); set(c2_28411, NM(289), t50674, SITE(31893)); t50674; });
(void)({ const double t50675 = 0.8; set(c2_28411, NM(290), Value(t50675), SITE(31894)); t50675; });
(void)({ const Value t50676 = c2_28411; invoke(t50676, NM(291), SITE(31895), nullptr, uint32_t(0)); });
(void)({ const Value t50677 = c2_28411; invoke(t50677, NM(119), SITE(31896), nullptr, uint32_t(0)); });
{ double i_28437 = a2_28423;
for (; (i_28437 <= b_28424); (i_28437 = (i_28437 + 1.0))) {
{
double X_28438 = (i_28437 * G22_28422);
if (!truthy(f3152(X_28438, K2_28410))) {
continue;
}
Value x_28439 = ({ const Value t50679[] = {Value(X_28438), Value(z_28420)}; call(PX_28416, undefined, t50679, uint32_t(2)); }); Value y_28440 = ({ const Value t50680[] = {({ const Value t50681 = world_28412; ({ const Value t50682[] = {Value(X_28438)}; invoke(t50681, NM(42), SITE(31897), t50682, uint32_t(1)); }); }), Value(z_28420)}; call(PY_28417, undefined, t50680, uint32_t(2)); });
(void)({ const Value t50683 = c2_28411; ({ const Value t50684[] = {Value((num(x_28439) - (0.16 * m3_28421))), Value((num(y_28440) - (8.0 * m3_28421))), Value((0.32 * m3_28421)), Value((8.0 * m3_28421))}; invoke(t50683, NM(120), SITE(31898), t50684, uint32_t(4)); }); });
(void)({ const Value t50685 = c2_28411; ({ const Value t50686[] = {Value((num(x_28439) - (0.8 * m3_28421))), Value((num(y_28440) - (7.2 * m3_28421))), Value((1.6 * m3_28421)), Value((0.16 * m3_28421))}; invoke(t50685, NM(120), SITE(31899), t50686, uint32_t(4)); }); });
(void)({ const Value t50687 = c2_28411; ({ const Value t50688[] = {add(x_28439, Value((0.2 * m3_28421))), Value((num(y_28440) - (6.6 * m3_28421))), Value((0.5 * m3_28421)), Value((0.8 * m3_28421))}; invoke(t50687, NM(120), SITE(31900), t50688, uint32_t(4)); }); });
(void)({ const Value t50689 = c2_28411; ({ const Value t50690[] = {add(x_28439, Value((0.3 * m3_28421))), Value((num(y_28440) - (5.4 * m3_28421)))}; invoke(t50689, NM(326), SITE(31901), t50690, uint32_t(2)); }); });
(void)({ const Value t50691 = c2_28411; ({ const Value t50692[] = {Value((num(x_28439) - (0.1 * m3_28421))), Value((num(y_28440) - (5.4 * m3_28421))), Value((0.42 * m3_28421)), Value(0.0), Value(G.TAU41_3163)}; invoke(t50691, NM(275), SITE(31902), t50692, uint32_t(5)); }); });
}
} }
(void)({ const Value t50699 = ({ const Value t50693 = K2_28410; ({ const Value t50694[] = {({ const Value t50695 = K2_28410; ({ const Value t50696[] = {({ const Value t50697 = get(K2_28410, NM(207), SITE(31903)); ({ const Value t50698[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t50697, NM(193), SITE(31904), t50698, uint32_t(1)); }); }), get(get(K2_28410, NM(207), SITE(31905)), NM(104), SITE(31906)), Value(0.15)}; invoke(t50695, NM(556), SITE(31907), t50696, uint32_t(3)); }); })}; invoke(t50693, NM(555), SITE(31908), t50694, uint32_t(1)); }); }); set(c2_28411, NM(27), t50699, SITE(31909)); t50699; });
(void)({ const Value t50700 = c2_28411; invoke(t50700, NM(204), SITE(31910), nullptr, uint32_t(0)); });
(void)({ const Value t50703 = ({ const Value t50701 = K2_28410; ({ const Value t50702[] = {get(K2_28410, NM(49), SITE(31911)), Value(0.5)}; invoke(t50701, NM(555), SITE(31912), t50702, uint32_t(2)); }); }); set(c2_28411, NM(289), t50703, SITE(31913)); t50703; });
(void)({ const double t50704 = 0.8; set(c2_28411, NM(290), Value(t50704), SITE(31914)); t50704; });
(void)({ const Value t50705 = c2_28411; invoke(t50705, NM(291), SITE(31915), nullptr, uint32_t(0)); });
return undefined;
}
// function 103513
Value w3172(const Call& c) { (void)c;   const Value css12_28625 = c.fn->held_()[0]; const Value mixc18_28626 = c.fn->held_()[1]; const Value tone3_28627 = c.fn->held_()[2]; const Value z_28616 = c.fn->held_()[3]; const Value L5_28624 = c.fn->held_()[4];  Value q2_28633 = c[0]; 
return ({ const Value t51057[] = {({ const Value t51058[] = {({ const Value t51059[] = {z_28616, ({ const Value t51060 = L5_28624; ({ const Value t51061[] = {q2_28633}; invoke(t51060, NM(193), SITE(32148), t51061, uint32_t(1)); }); })}; call(tone3_28627, undefined, t51059, uint32_t(2)); }), get(L5_28624, NM(104), SITE(32149)), Value((0.1 + (0.42 * (1.0 - num(get(L5_28624, NM(576), SITE(32150)))))))}; call(mixc18_28626, undefined, t51058, uint32_t(3)); })}; call(css12_28625, undefined, t51057, uint32_t(1)); });
}
// function 103664
Value w3184(const Call& c) { (void)c;   const double a2_28717 = num(c.fn->held_()[0]); const double w_28694 = num(c.fn->held_()[1]);  Value y_28719 = c[0]; 
return listed({listed({Value(a2_28717), y_28719}), listed({Value((a2_28717 + (w_28694 * 0.2))), y_28719})});
}
// ring7 105113
Value f3212(double k_28974, Value c2_28952, Value world_28958, Value cx_28965, Value a2_28966, Value zc_28968, Value b_28967, Value PX_28956, Value PY_28957, Value H7_28960) { Globals& G = *now_; 
(void)({ const Value t51853 = c2_28952; invoke(t51853, NM(119), SITE(32552), nullptr, uint32_t(0)); });
{ double e_28975 = 0.0;
for (; (e_28975 <= 72.0); (e_28975 = (e_28975 + 1.0))) {
{
double g2_28976 = ({ double t51855 = (e_28975 / 72.0); (t51855 * G.TAU43_3284); }); double q2_28977 = (k_28974 * (1.0 + (0.12 * num(({ const Value t51856[] = {get(world_28958, NM(492), SITE(32553)), Value((2514.0 + double(i32(num(cx_28965)) | i32(0.0)))), Value((((std::cos(g2_28976) * 1.6) + 7.0) + std::sin(g2_28976)))}; call(G.noise_269, undefined, t51856, uint32_t(3)); }))))); const Value t51858 = listOf(({ Value t51857 = add(cx_28965, Value(((num(a2_28966) * q2_28977) * std::cos(g2_28976)))); f3211(t51857, add(zc_28968, Value(((num(b_28967) * Jmin(1.1, q2_28977)) * std::sin(g2_28976)))), PX_28956, PY_28957, H7_28960); })); Value x_28978 = element(t51858, 0.0); Value y_28979 = element(t51858, 1.0);
(void)({ const Value t51859 = c2_28952; const Value t51860 = element(t51859, (truthy(e_28975) ? TX(257) : TX(258))); ({ const Value t51861[] = {x_28978, y_28979}; call(t51860, t51859, t51861, uint32_t(2)); }); });
}
} }
(void)({ const Value t51862 = c2_28952; invoke(t51862, NM(277), SITE(32554), nullptr, uint32_t(0)); });
return undefined;
}
// function 111317
Value w3309(const Call& c) { (void)c;   const double a2_29864 = num(c.fn->held_()[0]); const double w_29865 = num(c.fn->held_()[1]);  Value __29900 = c[0]; Value e_29901 = c[1]; 
return listed({listed({Value((a2_29864 + ((num(e_29901) * w_29865) / 4.0))), Value(0.5)}), listed({Value((a2_29864 + ((num(e_29901) * w_29865) / 4.0))), Value(3.1)})});
}
// ok2 111758
bool f3324(double X_30049, Value K2_30027) { Globals& G = *now_; 
return less(({ const Value t53975[] = {K2_30027, Value(X_30049), TX(2249)}; call(G.share6_3514, undefined, t53975, uint32_t(3)); }), Value(0.6), 1);
}
// function 112135
Value w3355(const Call& c) { (void)c;   const Value c2_30342 = c.fn->held_()[0]; const Value PX_30324 = c.fn->held_()[1]; const double z_30332 = num(c.fn->held_()[2]); const double h1_30349 = num(c.fn->held_()[3]); const double m3_30333 = num(c.fn->held_()[4]); const Value PY_30325 = c.fn->held_()[5]; const Value world_30331 = c.fn->held_()[6];  Value X_30352 = c[0]; Value e_30353 = c[1]; 
return ({ const Value t54781 = c2_30342; const Value t54782 = element(t54781, (truthy(e_30353) ? TX(257) : TX(258))); ({ const Value t54783[] = {({ const Value t54784[] = {X_30352, Value(z_30332)}; call(PX_30324, undefined, t54784, uint32_t(2)); }), Value((num(f3353(X_30352, PY_30325, world_30331, z_30332)) - (h1_30349 * m3_30333)))}; call(t54782, t54781, t54783, uint32_t(2)); }); });
}
// put 116641
Value w3405(const Call& c) { (void)c;   const Value U2_30717 = c.fn->held_()[0]; const double X_30719 = num(c.fn->held_()[1]); const double z_30720 = num(c.fn->held_()[2]);  Value k_30743 = c[0]; Value x_30744 = c[1]; Value dz_30745 = c[2]; Value w_30746 = c[3]; Value h4_30747 = c[4]; Value t55739 = c[5]; if (t55739.undef()) t55739 = Value(0.0); Value sd_30748 = t55739; 
return ({ const Value t55740 = U2_30717; ({ const Value t55741[] = {add(TX(2297), k_30743), add(Value(X_30719), x_30744), add(Value(z_30720), dz_30745), w_30746, h4_30747, sd_30748, Value(function(w3406, "", 1, {k_30743, w_30746, h4_30747, sd_30748}, 2))}; invoke(t55740, NM(1143), SITE(34757), t55741, uint32_t(7)); }); });
}
// person3 117039
Value f3442(Value K2_31047, Value X_31048, Value z_31049, Value o_31050, double up__31051) { Globals& G = *now_; if (missing(up__31051)) up__31051 = 0.0; 
if (truthy(get(K2_31047, NM(1720), SITE(35202)))) {
return undefined;
}
Value x_31052 = ({ const Value t56399 = K2_31047; ({ const Value t56400[] = {X_31048, z_31049}; invoke(t56399, NM(592), SITE(35203), t56400, uint32_t(2)); }); });
if ((less(x_31052, Value((num(get(get(K2_31047, NM(476), SITE(35204)), NM(7), SITE(35205))) - 20.0)), 0) || less(x_31052, add(get(K2_31047, NM(595), SITE(35206)), Value(20.0)), 1))) {
return undefined;
}
double m3_31053 = ({ Value t56401 = get(K2_31047, NM(116), SITE(35207)); (num(t56401) / num(add(z_31049, get(K2_31047, NM(587), SITE(35208))))); }); Value y_31054 = ({ const Value t56402 = K2_31047; ({ const Value t56403[] = {add(({ const Value t56404 = get(K2_31047, NM(500), SITE(35209)); ({ const Value t56405[] = {X_31048}; invoke(t56404, NM(42), SITE(35210), t56405, uint32_t(1)); }); }), Value(up__31051)), z_31049}; invoke(t56402, NM(593), SITE(35211), t56403, uint32_t(2)); }); }); Value n3_31055 = ({ const Value t56406 = get(o_31050, NM(323), SITE(35212)); !t56406.none() ? t56406 : Value((0.74 * num(get(get(K2_31047, NM(207), SITE(35213)), NM(65), SITE(35214))))); }); Value t_31056 = Value(function(w3443, "t", 1, {K2_31047, n3_31055}, 2));
if ((less(get(get(K2_31047, NM(207), SITE(35215)), NM(575), SITE(35216)), Value(0.05), 1) && !truthy(up__31051))) {
{
(void)({ Value t56410 = get(K2_31047, NM(186), SITE(35220)); ({ const Value t56409 = ({ const Value t56407 = K2_31047; ({ const Value t56408[] = {G.BLACK17_3679, Value((0.34 * num(get(get(K2_31047, NM(207), SITE(35217)), NM(575), SITE(35218)))))}; invoke(t56407, NM(555), SITE(35219), t56408, uint32_t(2)); }); }); set(t56410, NM(27), t56409, SITE(35221)); t56409; }); });
(void)({ const Value t56411 = get(K2_31047, NM(186), SITE(35222)); invoke(t56411, NM(119), SITE(35223), nullptr, uint32_t(0)); });
(void)({ const Value t56412 = get(K2_31047, NM(186), SITE(35224)); ({ const Value t56413[] = {x_31052, y_31054, Value((0.4 * m3_31053)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t56412, NM(324), SITE(35225), t56413, uint32_t(7)); }); });
(void)({ const Value t56414 = get(K2_31047, NM(186), SITE(35226)); invoke(t56414, NM(204), SITE(35227), nullptr, uint32_t(0)); });
}
}
(void)({ Value t56424 = get(K2_31047, NM(186), SITE(35228)); f931(t56424, x_31052, y_31054, Value(m3_31053), ({ Obj* t56415 = object(5); copyInto(t56415, o_31050); t56415->put(NM(168), t_31056); t56415->put(NM(49), ({ const Value t56416 = K2_31047; ({ const Value t56417[] = {({ const Value t56418 = K2_31047; ({ const Value t56419[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_31047, NM(207), SITE(35229)), NM(65), SITE(35230))}; invoke(t56418, NM(556), SITE(35231), t56419, uint32_t(3)); }); }), Value(0.62)}; invoke(t56416, NM(555), SITE(35232), t56417, uint32_t(2)); }); })); t56415->put(NM(502), ({ Value t56421 = get(K2_31047, NM(502), SITE(35233)); add(t56421, ({ const Value t56420 = get(o_31050, NM(80), SITE(35234)); truthy(t56420) ? t56420 : Value(0.0); })); })); t56415->put(NM(174), ({ Value t56423 = get(K2_31047, NM(502), SITE(35235)); add(t56423, ({ const Value t56422 = get(o_31050, NM(80), SITE(35236)); truthy(t56422) ? t56422 : Value(0.0); })); })); Value{t56415}; })); });
return undefined;
}
// dog2 117056
Value f3444(Value K2_31059, double X_31060, double z_31061, double dir_31062, double walk6_31063, Value r4_31064) { Globals& G = *now_; 
Value k_31065 = ({ Value t56434 = G.dogs_3701; element(t56434, double(i32((num(r4_31064) * num(lengthOf(G.dogs_3701, SITE(35244))))) | i32(0.0))); });
if (!truthy(k_31065)) {
return undefined;
}
Value x_31066 = ({ const Value t56435 = K2_31059; ({ const Value t56436[] = {Value(X_31060), Value(z_31061)}; invoke(t56435, NM(592), SITE(35245), t56436, uint32_t(2)); }); }); double m3_31067 = ({ Value t56437 = get(K2_31059, NM(116), SITE(35246)); (num(t56437) / num(add(Value(z_31061), get(K2_31059, NM(587), SITE(35247))))); }); Value B14_31069 = element(G.BEASTS_1948, k_31065); Value o_31070 = made(SHAPE(557), {Value(dir_31062), Value((walk6_31063 * 1.8)), Value((num(get(K2_31059, NM(502), SITE(35248))) * 6.0)), Value(0.75), ({ const Value t56438 = K2_31059; ({ const Value t56439[] = {get(K2_31059, NM(49), SITE(35249)), Value(0.6)}; invoke(t56438, NM(555), SITE(35250), t56439, uint32_t(2)); }); }), get(K2_31059, NM(502), SITE(35251))});
if (truthy(get(B14_31069, NM(451), SITE(35252)))) {
(void)({ const Value t56440 = B14_31069; ({ const Value t56441[] = {get(K2_31059, NM(186), SITE(35253)), x_31066, ({ const Value t56442 = K2_31059; ({ const Value t56443[] = {({ const Value t56444 = get(K2_31059, NM(500), SITE(35254)); ({ const Value t56445[] = {Value(X_31060)}; invoke(t56444, NM(42), SITE(35255), t56445, uint32_t(1)); }); }), Value(z_31061)}; invoke(t56442, NM(593), SITE(35256), t56443, uint32_t(2)); }); }), Value(m3_31067), ({ Obj* t56446 = object(2); copyInto(t56446, o_31070); t56446->put(NM(372), Value(function(w3446, "tone", 1, {K2_31059}, 2))); Value{t56446}; })}; invoke(t56440, NM(451), SITE(35257), t56441, uint32_t(5)); }); });
} else {
(void)({ Value t56452 = get(K2_31059, NM(186), SITE(35258)); Value t56453 = ({ const Value t56447 = K2_31059; ({ const Value t56448[] = {({ const Value t56449 = get(K2_31059, NM(500), SITE(35259)); ({ const Value t56450[] = {Value(X_31060)}; invoke(t56449, NM(42), SITE(35260), t56450, uint32_t(1)); }); }), Value(z_31061)}; invoke(t56447, NM(593), SITE(35261), t56448, uint32_t(2)); }); }); f1145(t56452, k_31065, x_31066, t56453, Value(m3_31067), ({ Obj* t56451 = object(4); copyInto(t56451, o_31070); t56451->put(NM(204), f3445(listed({Value(138.0), Value(106.0), Value(72.0)}), K2_31059)); t56451->put(NM(239), f3445(listed({Value(90.0), Value(70.0), Value(50.0)}), K2_31059)); t56451->put(NM(1012), f3445(listed({Value(200.0), Value(188.0), Value(164.0)}), K2_31059)); Value{t56451}; })); });
}
return undefined;
}
// function 117219
Value w3461(const Call& c) { (void)c;   const Value draw5_31173 = c.fn->held_()[0]; const Value w_31170 = c.fn->held_()[1]; const Value h4_31171 = c.fn->held_()[2]; const Value sd_31172 = c.fn->held_()[3];  Value B14_31174 = c[0]; 
return ({ const Value t56724[] = {B14_31174, w_31170, h4_31171, sd_31172}; call(draw5_31173, undefined, t56724, uint32_t(4)); });
}
// y 117866
Value f3542(Value X_31602, double h4_31603, Value K2_31585, Value Q6_31586, double z_31587) { 
return ({ const Value t57864 = K2_31585; ({ const Value t57865[] = {add(({ const Value t57866 = Q6_31586; ({ const Value t57867[] = {X_31602}; invoke(t57866, NM(640), SITE(36035), t57867, uint32_t(1)); }); }), Value(h4_31603)), Value(z_31587)}; invoke(t57864, NM(593), SITE(36036), t57865, uint32_t(2)); }); });
}
// function 123005
Value w3816(const Call& c) { (void)c;     Value __33738 = c[0]; Value i_33739 = c[1]; 
return Value(Jmod(num(i_33739), 2.0));
}
// function 124211
Value w3942(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_34531 = c.fn->held_()[0]; const double a2_34532 = num(c.fn->held_()[1]); const double h4_34542 = num(c.fn->held_()[2]); const double bh_34545 = num(c.fn->held_()[3]); const double w_34533 = num(c.fn->held_()[4]); const Value K2_34530 = c.fn->held_()[5]; const double on14_34544 = num(c.fn->held_()[6]);  Value q2_34552 = c[0]; Value e_34553 = c[1]; 
return ({ const Value t64532 = P15_34531; ({ const Value t64533[] = {Value((a2_34532 - 0.1)), Value(((h4_34542 - 0.06) - ((num(add(e_34553, Value(1.0))) * bh_34545) / 3.0))), Value((w_34533 + 0.2)), Value(((bh_34545 / 3.0) + 0.02)), ({ const Value t64534[] = {K2_34530, q2_34552, Value(on14_34544)}; call(G.lit6_3906, undefined, t64534, uint32_t(3)); }), Value(false)}; invoke(t64532, NM(476), SITE(39814), t64533, uint32_t(6)); }); });
}
// r4 127132
Value f4015(double n3_35233, double id_35228) { Globals& G = *now_; 
return ({ const Value t66567[] = {Value(id_35228), Value(n3_35233), Value(91.0)}; call(G.hash_268, undefined, t66567, uint32_t(3)); });
}
// mantled 129092
double f4036(Value sc_35395, Value X_35396, Value z_35397, Value d_35398, Value slope2_35399) { Globals& G = *now_; 
Value id_35400 = get(get(get(sc_35395, NM(4), SITE(40935)), NM(104), SITE(40936)), NM(80), SITE(40937));
if ((((!equal(id_35400, TX(560)) && !equal(id_35400, TX(509))) || less(slope2_35399, Value(0.3), 0)) || less(d_35398, Value(4.0), 0))) {
return 0.0;
}
Value p_35401 = ({ const Value t66760 = get(sc_35395, NM(4), SITE(40938)); ({ const Value t66761[] = {X_35396, G.COVER_4170}; invoke(t66760, NM(267), SITE(40939), t66761, uint32_t(2)); }); }); Value sd_35402 = get(get(sc_35395, NM(4), SITE(40940)), NM(492), SITE(40941));
return ({ double t66768 = ({ Value t66764 = ({ const Value t66762[] = {d_35398, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t66762, uint32_t(3)); }); (num(t66764) * num(({ const Value t66763[] = {slope2_35399, Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t66763, uint32_t(3)); }))); }); (t66768 * num(({ const Value t66765[] = {({ Value t66767 = add(p_35401, Value((0.55 * num(({ const Value t66766[] = {sd_35402, Value(1664.0), Value((num(X_35396) / 74.0)), Value((num(z_35397) / 58.0))}; call(G.noise2_270, undefined, t66766, uint32_t(4)); }))))); add(t66767, Value((0.5 * (num(slope2_35399) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t66765, uint32_t(3)); }))); });
}
// parched 129565
double f4105(Value sc_35931, Value W9_35932, Value l_35933, double j_35934, Value p_35935, Value side8_35936, double up6_35937, double on14_35938) { Globals& G = *now_; 
Value e_35939 = element(l_35933, j_35934); Value X_35940 = get(p_35935, NM(103), SITE(41358)); Value sd_35941 = get(get(sc_35931, NM(4), SITE(41359)), NM(492), SITE(41360)); double y_35942 = ({ double t67455 = (num(get(e_35939, NM(550), SITE(41361))) * num(side8_35936)); (t67455 + (less(side8_35936, Value(0.0), 1) ? 700.0 : 0.0)); }); double far8_35943 = (1.0 + (num(get(e_35939, NM(550), SITE(41362))) / 260.0)); double D11_35944 = (9.0 + (0.12 * num(get(e_35939, NM(550), SITE(41363))))); Value k_35945 = ({ const Value t67456[] = {Value(((3.2 * ({ double t67460 = ({ double t67458 = (2.0 * num(get(e_35939, NM(140), SITE(41364)))); (t67458 - num(({ const Value t67457[] = {l_35933, Value(Jmax(0.0, (num(get(e_35939, NM(550), SITE(41365))) - D11_35944)))}; call(G.across2_4202, undefined, t67457, uint32_t(2)); }))); }); (t67460 - num(({ const Value t67459[] = {l_35933, add(get(e_35939, NM(550), SITE(41366)), Value(D11_35944))}; call(G.across2_4202, undefined, t67459, uint32_t(2)); }))); })) / D11_35944)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67456, uint32_t(3)); }); Value H7_35946 = get(get(sc_35931, NM(4), SITE(41367)), NM(42), SITE(41368)); Value crest3_35947 = ({ const Value t67461[] = {Value((({ double t67467 = ({ double t67464 = (2.0 * num(get(p_35935, NM(542), SITE(41369)))); (t67464 - num(({ const Value t67462 = H7_35946; ({ const Value t67463[] = {get(sc_35931, NM(4), SITE(41370)), Value((num(X_35940) - 60.0))}; invoke(t67462, NM(516), SITE(41371), t67463, uint32_t(2)); }); }))); }); (t67467 - num(({ const Value t67465 = H7_35946; ({ const Value t67466[] = {get(sc_35931, NM(4), SITE(41372)), add(X_35940, Value(60.0))}; invoke(t67465, NM(516), SITE(41373), t67466, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67461, uint32_t(3)); });
double s2_35948 = (less(({ const Value t67468 = get(get(get(sc_35931, NM(4), SITE(41374)), NM(104), SITE(41375)), NM(677), SITE(41376)); !t67468.none() ? t67468 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_35949 = ((-s2_35948) * ({ double t67470 = ({ double t67469 = (up6_35937 * num(side8_35936)); (t67469 * num(get(p_35935, NM(126), SITE(41377)))); }); (t67470 - (on14_35938 * num(get(p_35935, NM(186), SITE(41378))))); })); Value sunny_35950 = ({ const Value t67471[] = {Value((south_35949 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67471, uint32_t(3)); }); double damp_35951 = (truthy(({ const Value t67474 = ({ const double t67472 = j_35934; !truthy(t67472) ? Value(t67472) : Value(!equal(get(element(l_35933, (j_35934 - 1.0)), NM(754), SITE(41379)), null)); }); truthy(t67474) ? t67474 : ({ const Value t67473 = element(l_35933, (j_35934 + 1.0)); !truthy(t67473) ? t67473 : Value(!equal(get(element(l_35933, (j_35934 + 1.0)), NM(754), SITE(41380)), null)); }); })) ? 1.0 : 0.0); double wave2_35952 = ({ double t67479 = (1.3 * num(({ const Value t67475[] = {sd_35941, Value(83.0), Value((num(X_35940) / (47.0 * far8_35943))), Value((y_35942 / (39.0 * far8_35943)))}; call(G.noise2_270, undefined, t67475, uint32_t(4)); }))); (t67479 + ({ double t67478 = (0.6 * num(({ const Value t67476[] = {sd_35941, Value(84.0), Value((num(X_35940) / 23.0)), Value((y_35942 / 19.0))}; call(G.noise2_270, undefined, t67476, uint32_t(4)); }))); (t67478 * (1.0 - num(({ const Value t67477[] = {get(e_35939, NM(550), SITE(41381)), Value(90.0), Value(220.0)}; call(G.ease_267, undefined, t67477, uint32_t(3)); })))); })); });
return ({ Value t67485 = ({ const Value t67480[] = {Value(({ double t67483 = ({ Value t67482 = element(W9_35932, 0.0); (num(t67482) * ((({ double t67481 = (wave2_35952 + (0.8 * num(k_35945))); (t67481 + (0.4 * num(crest3_35947))); }) + 0.1) - (1.6 * damp_35951))); }); (t67483 + ((num(element(W9_35932, 1.0)) * 0.5) * num(sunny_35950))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67480, uint32_t(3)); }); (num(t67485) * num(({ const Value t67484[] = {get(e_35939, NM(550), SITE(41382)), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t67484, uint32_t(3)); }))); });
}
// at19 130013
Value f4203(double dx__36441, double dn__36442, double y_36443, double mx_36429, double mn_36430, Value p_36404, Value side8_36405, Value o_36406, Value h4_36409, Value out10_36403, Value hx7_36410, Value hd_36411, double flat12_36416, double sunk_36426) { Globals& G = *now_; 
double dx_36444 = (dx__36441 + mx_36429); double dn_36445 = (dn__36442 + mn_36430);
Value b_36446 = ({ const Value t68423[] = {p_36404, Value((num(side8_36405) * num(add(o_36406, Value(dn_36445)))))}; call(G.lay3_4147, undefined, t68423, uint32_t(2)); });
return listed({({ Value t68425 = ({ Value t68424 = get(p_36404, NM(7), SITE(42206)); add(t68424, element(b_36446, 0.0)); }); add(t68425, Value((num(get(p_36404, NM(126), SITE(42207))) * dx_36444))); }), Value(((({ double t68429 = ({ double t68428 = ({ double t68427 = (num(h4_36409) - num(get(out10_36403, NM(8), SITE(42208)))); (t68427 + (({ double t68426 = (num(hx7_36410) * dx__36441); (t68426 + (num(hd_36411) * dn__36442)); }) * flat12_36416)); }); (t68428 + (num(hx7_36410) * mx_36429)); }); (t68429 + (num(hd_36411) * mn_36430)); }) + y_36443) - sunk_36426)), Value(({ Value t68431 = ({ Value t68430 = get(p_36404, NM(493), SITE(42209)); add(t68430, element(b_36446, 1.0)); }); (num(t68431) - (num(get(p_36404, NM(186), SITE(42210))) * dx_36444)); }))});
}
// flag3 132257
Value f4418(Value q2_38187, double h4_38188, double high4_38189, Value word5_38190, Value col_38191, Value ink2_38192, Value L5_37902, Value C7_37909, Value sc_37901, Value out10_37903) { Globals& G = *now_; 
Value G22_38193 = ({ const Value t71332[] = {word5_38190}; call(G.strokes_1022, undefined, t71332, uint32_t(1)); }); double k_38194 = (high4_38189 * 0.6); double wide4_38195 = ((num(get(G22_38193, NM(4), SITE(43949))) * k_38194) + (high4_38189 * 0.34)); Value e_38196 = get(q2_38187, NM(271), SITE(43950));
for (Walk t71333(listed({Value((-1.0)), Value(1.0)})); t71333.next();) { Value dir_38197 = t71333.now();
{
Value p_38198 = f4386(({ Value t71334 = get(q2_38187, NM(477), SITE(43951)); add(t71334, Value((num(dir_38197) * 0.07))); }), C7_37909, sc_37901, out10_37903); double o0_38199 = ({ Value t71335 = f4388(p_38198, e_38196); (num(t71335) - (num(e_38196) * (0.06 + wide4_38195))); }); Value lo_38200 = (less(e_38196, Value(0.0), 1) ? Value(o0_38199) : add(f4388(p_38198, e_38196), Value(0.06)));
(void)({ const Value t71336 = L5_37902; ({ const Value t71337[] = {f4387(p_38198, lo_38200, Value(h4_38188), out10_37903), f4387(p_38198, add(lo_38200, Value(wide4_38195)), Value(h4_38188), out10_37903), f4387(p_38198, add(lo_38200, Value(wide4_38195)), Value((h4_38188 + high4_38189)), out10_37903), f4387(p_38198, lo_38200, Value((h4_38188 + high4_38189)), out10_37903), col_38191, Value(2.0)}; invoke(t71336, NM(1749), SITE(43952), t71337, uint32_t(6)); }); });
Value f3_38201 = f4386(({ Value t71338 = get(q2_38187, NM(477), SITE(43953)); add(t71338, Value((num(dir_38197) * 0.1))); }), C7_37909, sc_37901, out10_37903); bool flip4_38202 = less(dir_38197, Value(0.0), 1);
for (Walk t71339(get(G22_38193, NM(117), SITE(43954))); t71339.next();) { const Value t71340 = listOf(t71339.now()); Value x02_38203 = element(t71340, 0.0); Value y02_38204 = element(t71340, 1.0); Value x12_38205 = element(t71340, 2.0); Value y12_38206 = element(t71340, 3.0); Value th2_38207 = element(t71340, 4.0);
{
double dx_38210 = (num(x12_38205) - num(x02_38203)); double dy_38211 = (num(y12_38206) - num(y02_38204)); double z_38212 = ({ const double t71341 = Jhypot(dx_38210, dy_38211); truthy(t71341) ? t71341 : 1.0; }); double nx_38213 = ((((-dy_38211) / z_38212) * num(th2_38207)) / 2.0); double ny_38214 = (((dx_38210 / z_38212) * num(th2_38207)) / 2.0); double ex_38215 = (((dx_38210 / z_38212) * num(th2_38207)) * 0.5); double ey_38216 = (((dy_38211 / z_38212) * num(th2_38207)) * 0.5);
(void)({ const Value t71342 = L5_37902; ({ const Value t71343[] = {({ Value t71344 = f4419(Value(((num(x02_38203) - ex_38215) + nx_38213)), lo_38200, flip4_38202, wide4_38195, high4_38189, k_38194); f4387(f3_38201, t71344, Value(f4420(Value(((num(y02_38204) - ey_38216) + ny_38214)), h4_38188, high4_38189, k_38194)), out10_37903); }), ({ Value t71345 = f4419(add(add(x12_38205, Value(ex_38215)), Value(nx_38213)), lo_38200, flip4_38202, wide4_38195, high4_38189, k_38194); f4387(f3_38201, t71345, Value(f4420(add(add(y12_38206, Value(ey_38216)), Value(ny_38214)), h4_38188, high4_38189, k_38194)), out10_37903); }), ({ Value t71346 = f4419(Value((num(add(x12_38205, Value(ex_38215))) - nx_38213)), lo_38200, flip4_38202, wide4_38195, high4_38189, k_38194); f4387(f3_38201, t71346, Value(f4420(Value((num(add(y12_38206, Value(ey_38216))) - ny_38214)), h4_38188, high4_38189, k_38194)), out10_37903); }), ({ Value t71347 = f4419(Value(((num(x02_38203) - ex_38215) - nx_38213)), lo_38200, flip4_38202, wide4_38195, high4_38189, k_38194); f4387(f3_38201, t71347, Value(f4420(Value(((num(y02_38204) - ey_38216) - ny_38214)), h4_38188, high4_38189, k_38194)), out10_37903); }), ink2_38192, Value(2.0)}; invoke(t71342, NM(1749), SITE(43955), t71343, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(324), {Value(wide4_38195)});
}
// mend 134839
Value f4491(Value w_38737, Value P15_38738, Value at19_38739, double S03_38740, Value S110_38741) { Globals& G = *now_; 
Value lies3_38742 = (truthy(get(w_38737, NM(482), SITE(44200))) ? ({ Value t72066 = ({ const Value t72063[] = {w_38737}; call(G.siteOf_4402, undefined, t72063, uint32_t(1)); }); Value t72067 = ({ const Value t72064[] = {Value((S03_38740 - num(get(get(w_38737, NM(482), SITE(44192)), NM(103), SITE(44193))))), Value((-62.0))}; call(G.max10_4406, undefined, t72064, uint32_t(2)); }); Value t72068 = ({ const Value t72065[] = {Value((num(S110_38741) - num(get(get(w_38737, NM(482), SITE(44194)), NM(103), SITE(44195))))), get(get(w_38737, NM(482), SITE(44196)), NM(101), SITE(44197))}; call(G.min10_4405, undefined, t72065, uint32_t(2)); }); f4447(t72066, t72067, t72068, get(get(w_38737, NM(482), SITE(44198)), NM(1852), SITE(44199))); }) : null);
if (truthy(({ const Value t72070 = lies3_38742; !truthy(t72070) ? t72070 : Value(((!truthy(lengthOf(lies3_38742, SITE(44201))) || ({ double t72069 = (S03_38740 - num(get(get(w_38737, NM(482), SITE(44202)), NM(103), SITE(44203)))); less(Value(t72069), get(get(w_38737, NM(482), SITE(44204)), NM(101), SITE(44205)), 1); })) || ((num(S110_38741) - num(get(get(w_38737, NM(482), SITE(44206)), NM(103), SITE(44207)))) < (-62.0)))); }))) {
return null;
}
Value A3_38743 = (truthy(lies3_38742) ? made(SHAPE(687), {Value(function(w4492, "strips", 0, {}, 2)), Value(function(w4493, "marks", 0, {}, 2)), Value(function(w4494, "look", 0, {w_38737}, 2))}) : ({ const Value t72071[] = {w_38737}; call(G.ageOf_1840, undefined, t72071, uint32_t(1)); })); Value V5_38744 = Value(array()); double step5_38745 = ({ Value t72072 = get(element(P15_38738, 1.0), NM(103), SITE(44208)); (num(t72072) - num(get(element(P15_38738, 0.0), NM(103), SITE(44209)))); });







for (Walk t72073(({ const Value t72074 = A3_38743; ({ const Value t72075[] = {Value(S03_38740), S110_38741}; invoke(t72074, NM(1409), SITE(44210), t72075, uint32_t(2)); }); })); t72073.next();) { Value q2_38875 = t72073.now();
if (({ Value t72076 = get(q2_38875, NM(1410), SITE(44211)); !equal(t72076, ({ 0.0; undefined; })); })) {
{
{ Value s2_38876 = get(q2_38875, NM(60), SITE(44212));
for (; ({ Value t72078 = s2_38876; less(t72078, Value((num(get(q2_38875, NM(129), SITE(44213))) - 0.01)), 0); }); ) {
{
Value e_38877 = ({ const Value t72079[] = {get(q2_38875, NM(129), SITE(44214)), Value((num(add(({ const Value t72080[] = {Value(((num(s2_38876) / step5_38745) + 0.000001))}; call(G.floor7_4407, undefined, t72080, uint32_t(1)); }), Value(1.0))) * step5_38745))}; call(G.min10_4405, undefined, t72079, uint32_t(2)); }); Value c0_38879 = ({ Value t72081 = get(q2_38875, NM(116), SITE(44215)); f4497(t72081, f4514(s2_38876, q2_38875)); }); Value c1_38880 = ({ Value t72082 = get(q2_38875, NM(116), SITE(44216)); f4497(t72082, f4514(e_38877, q2_38875)); }); Value l0_38881 = ({ Value t72085 = s2_38876; f4495(t72085, ({ const Value t72083 = q2_38875; ({ const Value t72084[] = {s2_38876}; invoke(t72083, NM(1085), SITE(44217), t72084, uint32_t(1)); }); }), P15_38738, S03_38740, step5_38745, at19_38739); }); Value l1_38882 = ({ Value t72088 = s2_38876; f4495(t72088, ({ const Value t72086 = q2_38875; ({ const Value t72087[] = {s2_38876}; invoke(t72086, NM(1086), SITE(44218), t72087, uint32_t(1)); }); }), P15_38738, S03_38740, step5_38745, at19_38739); }); Value r0_38883 = f4495(e_38877, ({ const Value t72089 = q2_38875; ({ const Value t72090[] = {e_38877}; invoke(t72089, NM(1085), SITE(44219), t72090, uint32_t(1)); }); }), P15_38738, S03_38740, step5_38745, at19_38739); Value r12_38884 = f4495(e_38877, ({ const Value t72091 = q2_38875; ({ const Value t72092[] = {e_38877}; invoke(t72091, NM(1086), SITE(44220), t72092, uint32_t(1)); }); }), P15_38738, S03_38740, step5_38745, at19_38739);
(void)f4496(l1_38882, 0.0, 0.0, 0.0, c0_38879, V5_38744);
(void)f4496(l0_38881, 0.0, 0.0, 0.0, c0_38879, V5_38744);
(void)f4496(r0_38883, 0.0, 0.0, 0.0, c1_38880, V5_38744);
(void)f4496(l1_38882, 0.0, 0.0, 0.0, c0_38879, V5_38744);
(void)f4496(r0_38883, 0.0, 0.0, 0.0, c1_38880, V5_38744);
(void)f4496(r12_38884, 0.0, 0.0, 0.0, c1_38880, V5_38744);
(void)(s2_38876 = e_38877);
}
} }
}
} else {
if (truthy(get(q2_38875, NM(750), SITE(44221)))) {
{
Value l_38887 = listed({listed({get(q2_38875, NM(60), SITE(44222)), ({ const Value t72093 = q2_38875; ({ const Value t72094[] = {get(q2_38875, NM(60), SITE(44223))}; invoke(t72093, NM(1086), SITE(44224), t72094, uint32_t(1)); }); })})});
{ double s2_38888 = (num(({ const Value t72096[] = {Value(((num(get(q2_38875, NM(60), SITE(44225))) / step5_38745) + 0.01))}; call(G.ceil_4408, undefined, t72096, uint32_t(1)); })) * step5_38745);
for (; ({ double t72097 = s2_38888; less(Value(t72097), get(q2_38875, NM(129), SITE(44226)), 0); }); (void)(s2_38888 = (s2_38888 + step5_38745))) {
(void)({ const Value t72098 = l_38887; ({ const Value t72099[] = {listed({Value(s2_38888), ({ const Value t72100 = q2_38875; ({ const Value t72101[] = {Value(s2_38888)}; invoke(t72100, NM(1086), SITE(44227), t72101, uint32_t(1)); }); })})}; invoke(t72098, NM(2), SITE(44228), t72099, uint32_t(1)); }); });
} }
(void)({ const Value t72102 = l_38887; ({ const Value t72103[] = {listed({get(q2_38875, NM(129), SITE(44229)), ({ const Value t72104 = q2_38875; ({ const Value t72105[] = {get(q2_38875, NM(129), SITE(44230))}; invoke(t72104, NM(1086), SITE(44231), t72105, uint32_t(1)); }); })})}; invoke(t72102, NM(2), SITE(44232), t72103, uint32_t(1)); }); });
(void)f4510(l_38887, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step5_38745, S03_38740, S110_38741, V5_38744, P15_38738, at19_38739);
}
}
}
}
if (truthy(lies3_38742)) {
{

for (Walk t72106(lies3_38742); t72106.next();) { Value q2_38892 = t72106.now();
if (!truthy(get(q2_38892, NM(186), SITE(44233)))) {
if (truthy(get(q2_38892, NM(124), SITE(44234)))) { (void)({ Value t72107 = f4515(get(q2_38892, NM(124), SITE(44235)), w_38737); f4502(t72107, get(q2_38892, NM(116), SITE(44236)), lies3_38742, w_38737, A3_38743, S03_38740, S110_38741, step5_38745, P15_38738, at19_38739, V5_38744); });
 } else { (void)({ Value t72108 = f4515(get(q2_38892, NM(117), SITE(44237)), w_38737); Value t72109 = get(q2_38892, NM(4), SITE(44238)); f4510(t72108, t72109, get(q2_38892, NM(116), SITE(44239)), undefined, step5_38745, S03_38740, S110_38741, V5_38744, P15_38738, at19_38739); });
 }
}
}
}
}
Value L5_38754 = Value(array());
{ Value j_38893 = ({ const Value t72111[] = {Value(((S03_38740 - 80.0) / G.CELL6_1813))}; call(G.floor7_4407, undefined, t72111, uint32_t(1)); });
for (; less(Value(({ Value t72112 = j_38893; (num(t72112) * G.CELL6_1813); })), S110_38741, 0); (j_38893 = Value((num(j_38893) + 1.0)))) {
for (Walk t72113(({ const Value t72114 = A3_38743; ({ const Value t72115[] = {j_38893}; invoke(t72114, NM(1215), SITE(44240), t72115, uint32_t(1)); }); })); t72113.next();) { Value m3_38894 = t72113.now();
{
if (truthy(({ const Value t72117 = ({ const Value t72116 = get(m3_38894, NM(648), SITE(44241)); truthy(t72116) ? t72116 : Value(less(get(m3_38894, NM(129), SITE(44242)), Value(S03_38740), 0)); }); truthy(t72117) ? t72117 : Value(less(get(m3_38894, NM(60), SITE(44243)), S110_38741, 1)); }))) {
continue;
}
if (equal(get(m3_38894, NM(174), SITE(44244)), TX(965))) {
(void)({ const Value t72118 = L5_38754; ({ const Value t72119[] = {m3_38894}; invoke(t72118, NM(2), SITE(44245), t72119, uint32_t(1)); }); });
} else {
{
(void)({ Value t72120 = get(m3_38894, NM(124), SITE(44246)); f4502(t72120, get(m3_38894, NM(116), SITE(44247)), lies3_38742, w_38737, A3_38743, S03_38740, S110_38741, step5_38745, P15_38738, at19_38739, V5_38744); });
if (truthy(({ const bool t72121 = less(get(m3_38894, NM(68), SITE(44248)), Value(0.5), 1); t72121 ? Value(t72121) : get(m3_38894, NM(282), SITE(44249)); }))) {
(void)({ const Value t72122 = L5_38754; ({ const Value t72123[] = {made(SHAPE(688), {get(m3_38894, NM(124), SITE(44250)), Value(0.05), ({ const Value t72124 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72125[] = {Value(function(w4517, "", 0, {m3_38894}, 2))}; invoke(t72124, NM(16), SITE(44251), t72125, uint32_t(1)); }); }), Value(1.0)})}; invoke(t72122, NM(2), SITE(44252), t72123, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t72126(L5_38754); t72126.next();) { Value m3_38895 = t72126.now();
(void)({ Value t72127 = get(m3_38895, NM(124), SITE(44253)); Value t72128 = get(m3_38895, NM(4), SITE(44254)); Value t72129 = get(m3_38895, NM(116), SITE(44255)); f4510(t72127, t72128, t72129, get(m3_38895, NM(656), SITE(44256)), step5_38745, S03_38740, S110_38741, V5_38744, P15_38738, at19_38739); });
}
return (truthy(lengthOf(V5_38744, SITE(44258))) ? ({ const Value t72130[] = {V5_38744}; construct(global(NM(205), SITE(44257)), t72130, uint32_t(1)); }) : null);
}
// x 135396
double f4555(double q2_39321) { 
return ((-16.0) + (q2_39321 * 2.35));
}
// solid3 137124
bool f4569(Value q2_39463) { 
return ((((!truthy(get(q2_39463, NM(1067), SITE(44989))) && !truthy(get(q2_39463, NM(1391), SITE(44990)))) && less(get(q2_39463, NM(4), SITE(44991)), Value(1.7), 3)) && less(get(q2_39463, NM(204), SITE(44992)), Value(0.42), 1)) && (less(get(q2_39463, NM(140), SITE(44993)), Value(1.5), 3) || ((less(get(q2_39463, NM(140), SITE(44994)), Value(0.6), 1) && less(get(q2_39463, NM(4), SITE(44995)), Value(5.0), 1)) && ({ Value t73345 = get(q2_39463, NM(13), SITE(44996)); less(t73345, Value((1.03 * num(get(q2_39463, NM(433), SITE(44997))))), 1); }))));
}
// function 137707
Value w4642(const Call& c) { (void)c;   const Value q2_39794 = c.fn->held_()[0]; const double nl_39799 = num(c.fn->held_()[1]);  Value __39809 = c[0]; Value i_39810 = c[1]; 
return ({ Value t74152 = get(q2_39794, NM(368), SITE(45840)); add(t74152, Value(({ Value t74151 = get(q2_39794, NM(140), SITE(45841)); (num(t74151) * (truthy(({ const Value t74150 = get(q2_39794, NM(15), SITE(45842)); !truthy(t74150) ? t74150 : Value(less(get(q2_39794, NM(4), SITE(45843)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_39810)) / nl_39799)))) : (num(i_39810) / nl_39799))); }))); });
}
// function 138231
Value w4727(const Call& c) { (void)c;   Box* phi_40277 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back6_40302 = truthy(c.fn->held_()[1]);  Value s2_40304 = c[0]; 
return Value(({ double t74813 = ({ double t74810 = ({ double t74809 = std::fabs(num(get(s2_40304, NM(321), SITE(46379)))); Jmax(t74809, std::fabs(num(get(s2_40304, NM(322), SITE(46380))))); }); (t74810 * std::sin(num(phi_40277->v))); }); (t74813 + ({ Value t74812 = (back6_40302 ? ({ Value t74811 = get(s2_40304, NM(129), SITE(46381)); add(t74811, get(s2_40304, NM(1074), SITE(46382))); }) : Value((-num(get(s2_40304, NM(129), SITE(46383)))))); (num(t74812) * std::cos(num(phi_40277->v))); })); }));
}
// afar 138289
Value f4737(Value i_40346, Value a2_40347, Value what_40348) { Globals& G = *now_; 
Value f3_40349 = get(i_40346, NM(655), SITE(46405)); Value H7_40350 = ({ const Value t74846[] = {what_40348}; call(G.hintOf_4538, undefined, t74846, uint32_t(1)); });
(void)f4722(f3_40349);
Value phi_40351 = ({ const Value t74847 = get(H7_40350, NM(639), SITE(46406)); !t74847.none() ? t74847 : Value(0.62); }); double cs2_40352 = std::cos(num(phi_40351)); double sn_40353 = std::sin(num(phi_40351)); double fx2_40354 = std::sin(num(a2_40347)); double fz_40355 = (-std::cos(num(a2_40347))); double rx_40356 = std::cos(num(a2_40347)); double rz_40357 = std::sin(num(a2_40347)); Value ex_40358 = listed({Value(((cs2_40352 * fx2_40354) + (sn_40353 * rx_40356))), Value(((cs2_40352 * fz_40355) + (sn_40353 * rz_40357)))}); Value eb_40359 = listed({Value((((-cs2_40352) * rx_40356) + (sn_40353 * fx2_40354))), Value((((-cs2_40352) * rz_40357) + (sn_40353 * fz_40355)))}); Value at19_40360 = Value(function(w4738, "at19", 3, {ex_40358, eb_40359}, 2));
return made(SHAPE(709), {ex_40358, eb_40359, listed({Value(rx_40356), Value(rz_40357)}), Value(function(w4739, "body", 1, {at19_40360, ex_40358, eb_40359, H7_40350}, 2)), Value(function(w4740, "sheet", 2, {at19_40360, ex_40358, eb_40359}, 2))});
}
// land2 138359
Value f4754(Value x_40445, Value b_40446, Value walk6_40430, Value sc_40423, Value off3_40427, Value mid6_40426, double sg_40428, Value cols3_40432, Value out10_40425) { 
Value p_40447 = f4752(x_40445, cols3_40432, sc_40423, mid6_40426, sg_40428, out10_40425);
return (((less(b_40446, Value(0.1), 0) && less(x_40445, element(walk6_40430, 0.0), 1)) && less(x_40445, element(walk6_40430, 1.0), 0)) ? ({ Value t74942 = get(p_40447, NM(542), SITE(46500)); add(t74942, element(walk6_40430, 2.0)); }) : ({ const Value t74943 = sc_40423; ({ const Value t74944[] = {p_40447, Value(1.0), add(off3_40427, b_40446), Value((num(mid6_40426) - (sg_40428 * num(x_40445))))}; invoke(t74943, NM(1264), SITE(46501), t74944, uint32_t(4)); }); }));
}
// e 138469
Value f4773(Value x_40571, Value g_40556, Value P15_40530, Value mid6_40553) { 
return listed({({ Value t75104 = element(g_40556, 0.0); add(t75104, Value(({ Value t75103 = element(get(P15_40530, NM(271), SITE(46687)), 0.0); (num(t75103) * (num(x_40571) - num(mid6_40553))); }))); }), ({ Value t75106 = element(g_40556, 2.0); add(t75106, Value(({ Value t75105 = element(get(P15_40530, NM(271), SITE(46688)), 1.0); (num(t75105) * (num(x_40571) - num(mid6_40553))); }))); })});
}
// people6 139099
Value f4790(Value w_40700, Value week2_40701) { Globals& G = *now_; 
Value has10_40702 = ({ const Value t75443[] = {({ const Value t75445 = ({ const Value t75444 = week2_40701; truthy(t75444) ? t75444 : TX(2); }); ({ const Value t75446[] = {TX(67)}; invoke(t75445, NM(20), SITE(46906), t75446, uint32_t(1)); }); })}; construct(global(NM(306), SITE(46907)), t75443, uint32_t(1)); }); Value F6_40703 = get(w_40700, NM(1852), SITE(46908)); Value l_40704 = Value(array());
if (truthy(({ const Value t75447 = has10_40702; ({ const Value t75448[] = {TX(2649)}; invoke(t75447, NM(84), SITE(46909), t75448, uint32_t(1)); }); }))) {
(void)({ const Value t75449 = l_40704; ({ const Value t75450[] = {made(SHAPE(715), {Value((-4.5)), Value(2.3), G.kiosk_8103})}; invoke(t75449, NM(2), SITE(46910), t75450, uint32_t(1)); }); });
}
if (truthy(({ const Value t75451 = has10_40702; ({ const Value t75452[] = {TX(2650)}; invoke(t75451, NM(84), SITE(46911), t75452, uint32_t(1)); }); }))) {
(void)({ const Value t75453 = l_40704; ({ const Value t75454[] = {made(SHAPE(715), {Value((-0.4)), Value(11.2), G.small9_8104})}; invoke(t75453, NM(2), SITE(46912), t75454, uint32_t(1)); }); });
}
if (truthy(({ const Value t75455 = has10_40702; ({ const Value t75456[] = {TX(2651)}; invoke(t75455, NM(84), SITE(46913), t75456, uint32_t(1)); }); }))) {
{
double n3_40705 = std::ceil(({ double t75457 = ((num(F6_40703) - 1.5) - 1.0); (t75457 / G.G13_4377); }));
(void)({ const Value t75458 = l_40704; ({ const Value t75459[] = {made(SHAPE(716), {Value(({ double t75460 = (((n3_40705 * G.G13_4377) + 1.5) - 1.4); Jmin(t75460, num(add(F6_40703, Value(6.0)))); })), Value(0.75), G.carla_8102, Value(1.0)})}; invoke(t75458, NM(2), SITE(46914), t75459, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t75461 = has10_40702; ({ const Value t75462[] = {TX(2652)}; invoke(t75461, NM(84), SITE(46915), t75462, uint32_t(1)); }); }))) {
(void)({ const Value t75463 = l_40704; ({ const Value t75464[] = {made(SHAPE(716), {Value(3.1), Value(0.75), G.carla_8102, Value(1.0)})}; invoke(t75463, NM(2), SITE(46916), t75464, uint32_t(1)); }); });
}
return l_40704;
}
// P15 139131
Value f4795(Value l_40726, Value c2_40727, double e_40728, Value K2_40722, Value X_40723, Value d_40724) { if (missing(e_40728)) e_40728 = 0.0; 
{ double i_40729 = 1.0;
for (; ({ double t75515 = (i_40729 + 1.0); less(Value(t75515), lengthOf(l_40726, SITE(46963)), 0); }); (void)(i_40729 = (i_40729 + 2.0))) {
{
Value q2_40730 = ({ const Value t75516 = element(l_40726, (i_40729 + 2.0)); truthy(t75516) ? t75516 : element(l_40726, (i_40729 + 1.0)); });
(void)({ const Value t75517 = K2_40722; ({ const Value t75518[] = {({ const Value t75519 = listed({element(l_40726, 0.0), element(l_40726, i_40729), element(l_40726, (i_40729 + 1.0)), q2_40730}); ({ const Value t75520[] = {Value(function(w4796, "", 1, {X_40723, d_40724, Value(e_40728)}, 2))}; invoke(t75519, NM(16), SITE(46964), t75520, uint32_t(1)); }); }), c2_40727}; invoke(t75517, NM(169), SITE(46965), t75518, uint32_t(2)); }); });
}
} }
return undefined;
}
// heading 139524
Value w4818(const Call& c) { (void)c;   const Value a0_40858 = c.fn->held_()[0];   
return a0_40858;
}
// function 139654
Value w4836(const Call& c) { (void)c;   const Value y_40933 = c.fn->held_()[0]; const Value s2_40918 = c.fn->held_()[1]; const Value out10_40876 = c.fn->held_()[2]; const Value cache2_40881 = c.fn->held_()[3]; const Value sc_40874 = c.fn->held_()[4]; const Value S03_40878 = c.fn->held_()[5];  Value v_40935 = c[0]; 
return ({ Value t76213 = element(v_40935, 0.0); Value t76214 = f4834(element(v_40935, 2.0), s2_40918); f4848(t76213, t76214, add(element(v_40935, 1.0), y_40933), out10_40876, cache2_40881, sc_40874, S03_40878); });
}
// y 139767
double f4845(double u_40979) { 
return ((4.35 - (0.32 * std::sin((u_40979 * M_PI)))) + (0.1 * u_40979));
}
// function 139717
Value w4857(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_40876 = c.fn->held_()[0]; const Value cache2_40881 = c.fn->held_()[1]; const Value sc_40874 = c.fn->held_()[2]; const Value S03_40878 = c.fn->held_()[3];  Value v_41067 = c[0]; 
return ({ Value t76296 = element(v_41067, 0.0); double t76297 = ({ double t76295 = (G.EL2_4600 - 0.15); (t76295 - num(element(v_41067, 2.0))); }); f4848(t76296, Value(t76297), element(v_41067, 1.0), out10_40876, cache2_40881, sc_40874, S03_40878); });
}
// paint 139909
Value w4872(const Call& c) { (void)c;   const Value q2_41206 = c.fn->held_()[0]; const Value K2_41199 = c.fn->held_()[1]; const Value X_41209 = c.fn->held_()[2]; const Value A3_41197 = c.fn->held_()[3]; const Value tone3_41204 = c.fn->held_()[4]; const Value line10_41203 = c.fn->held_()[5]; const Value st6_41198 = c.fn->held_()[6];   
double z_41212 = (30.0 - num(get(q2_41206, NM(171), SITE(47505))));
(void)({ Value t76482 = get(K2_41199, NM(186), SITE(47506)); Value t76483 = ({ const Value t76474 = K2_41199; ({ const Value t76475[] = {X_41209, Value(z_41212)}; invoke(t76474, NM(592), SITE(47507), t76475, uint32_t(2)); }); }); Value t76484 = ({ const Value t76476 = K2_41199; ({ const Value t76477[] = {({ const Value t76478 = get(A3_41197, NM(4), SITE(47508)); ({ const Value t76479[] = {X_41209}; invoke(t76478, NM(42), SITE(47509), t76479, uint32_t(1)); }); }), Value(z_41212)}; invoke(t76476, NM(593), SITE(47510), t76477, uint32_t(2)); }); }); double t76485 = ({ Value t76481 = get(K2_41199, NM(116), SITE(47511)); (num(t76481) / num(add(Value(z_41212), ({ const Value t76480 = get(K2_41199, NM(587), SITE(47512)); truthy(t76480) ? t76480 : Value(0.0); })))); }); f4809(t76482, t76483, t76484, Value(t76485), q2_41206, tone3_41204, line10_41203, get(st6_41198, NM(502), SITE(47513))); });
return undefined;
}
// function 140061
Value w4887(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_41311 = c.fn->held_()[0];   
Value t_41324 = ({ const Value t76762 = gl_41311; ({ const Value t76763[] = {Value(256.0), Value(256.0)}; invoke(t76762, NM(1434), SITE(47735), t76763, uint32_t(2)); }); });
(void)({ const Value t76764 = gl_41311; ({ const Value t76765[] = {t_41324, call(G.canopy3_4628, undefined, nullptr, uint32_t(0))}; invoke(t76764, NM(204), SITE(47736), t76765, uint32_t(2)); }); });
return t_41324;
}
// tokyo 140396
Value f4932(Value sc_41628, Value L5_41629, Value at19_41630, Value out10_41631) { Globals& G = *now_; 
Value w_41632 = get(sc_41628, NM(4), SITE(47986)); Value S03_41633 = get(out10_41631, NM(103), SITE(47987)); Value S110_41634 = add(S03_41633, get(out10_41631, NM(85), SITE(47988))); Value V5_41635 = Value(array());
for (Walk t77158(f383(w_41632, S03_41633, S110_41634)); t77158.next();) { Value q2_41636 = t77158.now();
{
if (equal(get(q2_41636, NM(256), SITE(47989)), TX(2392))) {
(void)f4933(sc_41628, L5_41629, at19_41630, out10_41631, q2_41636, V5_41635);
} else {
if (equal(get(q2_41636, NM(256), SITE(47990)), TX(773))) {
(void)f4940(sc_41628, L5_41629, at19_41630, out10_41631, q2_41636);
} else {
if (truthy(({ const Value t77159 = listed({TX(2394), TX(2103), TX(2393)}); ({ const Value t77160[] = {get(q2_41636, NM(256), SITE(47991))}; invoke(t77159, NM(443), SITE(47992), t77160, uint32_t(1)); }); }))) {
(void)f4951(sc_41628, L5_41629, at19_41630, out10_41631, q2_41636, V5_41635);
}
}
}
}
}
(void)({ const Value t77161[] = {sc_41628, out10_41631, V5_41635}; call(G.hang2_4654, undefined, t77161, uint32_t(3)); });
return undefined;
}
// horizon 140557
Value f4955(Value sc_41781, Value w_41782, Value s2_41783) { Globals& G = *now_; 
Value id_41784 = get(get(w_41782, NM(104), SITE(48108)), NM(80), SITE(48109)); Value rows6_41785 = element(G.ROWS9_4670, id_41784); Value marks5_41786 = element(G.MARKS3_4672, id_41784); Value out10_41787 = Value(array());
if (truthy(({ const Value t77359 = get(w_41782, NM(482), SITE(48110)); truthy(t77359) ? t77359 : Value((!truthy(rows6_41785) && !truthy(marks5_41786))); }))) {
return out10_41787;
}
{ Value X_41788 = Value((num(s2_41783) - 1500.0)); double n3_41789 = 0.0;
for (; (({ Value t77361 = X_41788; less(t77361, add(s2_41783, Value(14000.0)), 0); }) && (n3_41789 < 40.0)); (n3_41789 = (n3_41789 + 1.0))) {
{
Value c2_41790 = ({ const Value t77362 = w_41782; ({ const Value t77363[] = {X_41788}; invoke(t77362, NM(480), SITE(48111), t77363, uint32_t(1)); }); });
(void)(X_41788 = add(get(c2_41790, NM(101), SITE(48112)), Value(0.5)));
Value l_41791 = ({ const Value t77365 = c2_41790; Value t77364 = get(t77365, NM(1940), SITE(48113)); if (!truthy(t77364)) { t77364 = ({ Arr* t77366 = array(2); spread(t77366, ({ const Value t77372 = ({ const Value t77371 = ({ Value t77368; t77368 = ({ const Value t77369 = marks5_41786; if (t77369.none()) goto L77367; ({ const Value t77370[] = {c2_41790}; call(t77369, undefined, t77370, uint32_t(1)); }); }); L77367: t77368; }); truthy(t77371) ? t77371 : Value(array()); }); ({ const Value t77373[] = {Value(function(w4956, "", 1, {}, 2))}; invoke(t77372, NM(16), SITE(48115), t77373, uint32_t(1)); }); })); spread(t77366, ({ const Value t77379 = ({ const Value t77378 = ({ Value t77375; t77375 = ({ const Value t77376 = rows6_41785; if (t77376.none()) goto L77374; ({ const Value t77377[] = {get(c2_41790, NM(329), SITE(48116))}; call(t77376, undefined, t77377, uint32_t(1)); }); }); L77374: t77375; }); truthy(t77378) ? t77378 : Value(array()); }); ({ const Value t77380[] = {Value(function(w4957, "", 1, {c2_41790, id_41784}, 2))}; invoke(t77379, NM(206), SITE(48117), t77380, uint32_t(1)); }); })); Value{t77366}; }); set(t77365, NM(1940), t77364, SITE(48114)); } t77364; });
for (Walk t77381(l_41791); t77381.next();) { Value g_41806 = t77381.now();
{
(void)({ const bool t77382 = true; set(g_41806, NM(57), Value(t77382), SITE(48118)); t77382; });
(void)({ const Value t77383 = TX(2688); set(g_41806, NM(478), t77383, SITE(48119)); t77383; });
(void)({ const Value t77385 = ({ Value t77384 = add(add(TX(2688), get(g_41806, NM(493), SITE(48120))), TX(115)); add(t77384, Value(Jround(num(get(g_41806, NM(103), SITE(48121)))))); }); set(g_41806, NM(221), t77385, SITE(48122)); t77385; });
if ((({ Value t77387 = ({ Value t77386 = get(g_41806, NM(103), SITE(48123)); add(t77386, Value((num(element(get(g_41806, NM(111), SITE(48124)), 0.0)) / 2.0))); }); less(t77387, Value((num(s2_41783) - 60.0)), 1); }) && ({ double t77388 = (num(get(g_41806, NM(103), SITE(48125))) - num(s2_41783)); (t77388 < ((num(get(g_41806, NM(493), SITE(48126))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t77389 = out10_41787; ({ const Value t77390[] = {g_41806}; invoke(t77389, NM(2), SITE(48127), t77390, uint32_t(1)); }); });
}
}
}
}
} }
return out10_41787;
}
// clump 140693
Value f4975(double X_41912, double z_41913, Value side8_41914, double wide4_41915, double H7_41916, Value seed2_41917, Value sc_41895, Value L5_41896, Value out10_41899) { 
double M7_41918 = 12.0; double deep4_41919 = Jmin((wide4_41915 * 0.6), (z_41913 * 0.12)); Value R6_41920 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_41921 = f4983(X_41912, Value(z_41913), side8_41914, sc_41895, out10_41899); Value l_41922 = ({ const Value t77559 = R6_41920; ({ const Value t77560[] = {Value(function(w4976, "", 2, {Value(M7_41918), seed2_41917, Value(X_41912), Value(wide4_41915), Value(z_41913), Value(deep4_41919), side8_41914, c0_41921, Value(H7_41916), sc_41895, out10_41899}, 2))}; invoke(t77559, NM(16), SITE(48225), t77560, uint32_t(1)); }); }); Value top3_41923 = ({ const Value t77561 = c0_41921; ({ const Value t77562[] = {add(get(c0_41921, NM(140), SITE(48226)), Value(H7_41916))}; invoke(t77561, NM(549), SITE(48227), t77562, uint32_t(1)); }); });
{ Box* e_41932 = box(Value(0.0));
for (bool t77563 = false;; t77563 = true) { if (t77563) { e_41932 = box(e_41932->v); (e_41932->v = Value((num(e_41932->v) + 1.0)));
 } if (!({ Value t77564 = e_41932->v; less(t77564, lengthOf(R6_41920, SITE(48228)), 0); })) break;
{ Box* i_41933 = box(Value(0.0));
for (bool t77565 = false;; t77565 = true) { if (t77565) { i_41933 = box(i_41933->v); (i_41933->v = Value((num(i_41933->v) + 1.0)));
 } if (!less(i_41933->v, Value(M7_41918), 0)) break;
{
double k_41934 = Jmod(num(add(i_41933->v, Value(1.0))), M7_41918); double sun_41935 = ({ double t77566 = (0.8 + ((0.16 * num(e_41932->v)) / 3.0)); (t77566 + (0.1 * std::cos((((num(add(i_41933->v, Value(0.5))) / M7_41918) * 6.2832) + 1.9)))); }); Value c2_41936 = ({ const Value t77567 = sc_41895; ({ const Value t77568[] = {({ const Value t77569 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t77570[] = {Value(function(w4978, "", 1, {Value(sun_41935), seed2_41917, Value(reinterpret_cast<uint64_t>(e_41932), 0), Value(reinterpret_cast<uint64_t>(i_41933), 0)}, 2))}; invoke(t77569, NM(16), SITE(48229), t77570, uint32_t(1)); }); }), Value(0.5)}; invoke(t77567, NM(584), SITE(48230), t77568, uint32_t(2)); }); });
(void)({ const Value t77571 = L5_41896; ({ const Value t77572[] = {({ Value t77573 = element(l_41922, e_41932->v); element(t77573, i_41933->v); }), element(element(l_41922, e_41932->v), k_41934), ({ const Value t77577 = ({ Value t77575; t77575 = ({ const Value t77576 = element(l_41922, add(e_41932->v, Value(1.0))); if (t77576.none()) goto L77574; element(t77576, k_41934); }); L77574: t77575; }); truthy(t77577) ? t77577 : top3_41923; }), ({ const Value t77581 = ({ Value t77579; t77579 = ({ const Value t77580 = element(l_41922, add(e_41932->v, Value(1.0))); if (t77580.none()) goto L77578; element(t77580, num(i_41933->v)); }); L77578: t77579; }); truthy(t77581) ? t77581 : top3_41923; }), c2_41936, Value(4.0), ({ Value t77582 = i_41933->v; f4979(num(t77582), element(element(R6_41920, e_41932->v), 0.0), M7_41918, wide4_41915, seed2_41917, H7_41916); }), ({ Value t77583 = add(i_41933->v, Value(1.0)); f4979(num(t77583), element(element(R6_41920, e_41932->v), 0.0), M7_41918, wide4_41915, seed2_41917, H7_41916); }), ({ Value t77588 = add(i_41933->v, Value(1.0)); f4979(num(t77588), ({ const Value t77587 = ({ Value t77585; t77585 = ({ const Value t77586 = element(R6_41920, add(e_41932->v, Value(1.0))); if (t77586.none()) goto L77584; element(t77586, 0.0); }); L77584: t77585; }); truthy(t77587) ? t77587 : Value(1.0); }), M7_41918, wide4_41915, seed2_41917, H7_41916); }), ({ Value t77593 = i_41933->v; f4979(num(t77593), ({ const Value t77592 = ({ Value t77590; t77590 = ({ const Value t77591 = element(R6_41920, add(e_41932->v, Value(1.0))); if (t77591.none()) goto L77589; element(t77591, 0.0); }); L77589: t77590; }); truthy(t77592) ? t77592 : Value(1.0); }), M7_41918, wide4_41915, seed2_41917, H7_41916); })}; invoke(t77571, NM(1749), SITE(48231), t77572, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// rear 144128
Value w5077(const Call& c) { (void)c;   const Value box11_42426 = c.fn->held_()[0]; const Value glass3_42430 = c.fn->held_()[1]; const double h4_42424 = num(c.fn->held_()[2]); const double W9_42427 = num(c.fn->held_()[3]); const double low9_42431 = num(c.fn->held_()[4]); const Value sec7_42428 = c.fn->held_()[5];  Value P15_42437 = c[0]; 
(void)({ const Value t78188 = P15_42437; ({ const Value t78189[] = {f5072(undefined, sec7_42428)}; invoke(t78188, NM(116), SITE(48592), t78189, uint32_t(1)); }); });
if (!truthy(box11_42426)) {
{
(void)({ const Value t78190 = P15_42437; ({ const Value t78191[] = {glass3_42430, TX(70)}; invoke(t78190, NM(116), SITE(48593), t78191, uint32_t(2)); }); });
}
} else {
(void)({ const Value t78192 = P15_42437; ({ const Value t78193[] = {glue({TX(2724), Value((h4_42424 - 6.0))}), Value(0.8), TX(123), Value(0.7)}; invoke(t78192, NM(117), SITE(48594), t78193, uint32_t(4)); }); });
}
(void)({ const Value t78194 = P15_42437; ({ const Value t78195[] = {TX(60), glue({TX(89), Value((W9_42427 * 0.72)), TX(1), Value((low9_42431 * 0.62)), TX(2725), Value((W9_42427 * 0.2)), TX(2726), Value((low9_42431 * 0.16)), TX(2725), Value(((-W9_42427) * 0.2)), TX(91)})}; invoke(t78194, NM(133), SITE(48595), t78195, uint32_t(2)); }); });
(void)({ const Value t78196 = P15_42437; ({ const Value t78197[] = {glue({TX(89), Value(((-W9_42427) * 0.9)), TX(1), Value((low9_42431 * 0.34)), TX(2725), Value((W9_42427 * 1.8)), TX(2726), Value((low9_42431 * 0.12)), TX(2725), Value(((-W9_42427) * 1.8)), TX(91)}), TX(281)}; invoke(t78196, NM(116), SITE(48596), t78197, uint32_t(2)); }); });
(void)({ const Value t78198 = P15_42437; ({ const Value t78199[] = {Value(0.0), Value((low9_42431 * 0.52)), Value(50.0), Value(11.0)}; invoke(t78198, NM(136), SITE(48597), t78199, uint32_t(4)); }); });
(void)({ const Value t78200 = P15_42437; ({ const Value t78201[] = {glue({TX(89), Value(((-W9_42427) * 0.8)), TX(2727), Value((W9_42427 * 1.6)), TX(2728), Value(((-W9_42427) * 1.6)), TX(91)}), TX(119)}; invoke(t78200, NM(116), SITE(48598), t78201, uint32_t(2)); }); });
return undefined;
}
// thin4 144372
double f5102(double z_42633, Value E2_42441) { 
return (truthy(({ const Value t79245 = get(E2_42441, NM(1081), SITE(49209)); !truthy(t79245) ? t79245 : Value(less(Value(z_42633), get(E2_42441, NM(1081), SITE(49210)), 1)); })) ? 0.5 : 1.0);
}
// W9 144428
Value f5112(Value y_42736, Value E2_42441) { Globals& G = *now_; 
Value s2_42737 = get(E2_42441, NM(141), SITE(49219));
if (less(y_42736, element(element(s2_42737, 0.0), 1.0), 2)) {
return element(element(s2_42737, 0.0), 0.0);
}
{ double i_42738 = 1.0;
for (; ({ double t79261 = i_42738; less(Value(t79261), lengthOf(s2_42737, SITE(49220)), 0); }); (i_42738 = (i_42738 + 1.0))) {
if (less(y_42736, element(element(s2_42737, i_42738), 1.0), 2)) {
return ({ const Value t79262[] = {element(element(s2_42737, (i_42738 - 1.0)), 0.0), element(element(s2_42737, i_42738), 0.0), Value(({ double t79264 = (num(y_42736) - num(element(element(s2_42737, (i_42738 - 1.0)), 1.0))); (t79264 / Jmax(0.01, ({ Value t79263 = element(element(s2_42737, i_42738), 1.0); (num(t79263) - num(element(element(s2_42737, (i_42738 - 1.0)), 1.0))); }))); }))}; call(G.mix3_265, undefined, t79262, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w5112(const Call& c) { (void)c; const Value E2_42441 = c.fn->held_()[0]; return Value(f5112(c[0], E2_42441)); }
// lamps4 145007
Value f5253(Value l_43486, double dir_43487, Value V5_42497, Value len3_42456, Value E2_42441) { 
return ({ const Value t79845 = l_43486; ({ const Value t79846[] = {Value(function(w5254, "", 1, {Value(dir_43487), V5_42497, len3_42456, E2_42441}, 2))}; invoke(t79845, NM(16), SITE(49465), t79846, uint32_t(1)); }); });
}
// function 170947
Value w5562(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45616 = c.fn->held_()[0];  Value c2_45625 = c[0]; 
return Value((({ Value t83979 = get(c2_45625, NM(495), SITE(52683)); equal(t83979, get(element(G.KITS_130, k_45616), NM(6), SITE(52684))); }) && !truthy(get(c2_45625, NM(2133), SITE(52685)))));
}
// stepOf 171034
Value w5660(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45866 = c[0]; 
return ({ const Value t84673 = get(c2_45866, NM(717), SITE(53349)); !truthy(t84673) ? t84673 : ({ const Value t84671 = get(({ Value t84670 = G.KITS_130; element(t84670, get(get(c2_45866, NM(717), SITE(53350)), NM(152), SITE(53351))); }), NM(869), SITE(53352)); ({ const Value t84672[] = {Value(function(w5661, "", 1, {c2_45866}, 2))}; invoke(t84671, NM(208), SITE(53353), t84672, uint32_t(1)); }); }); });
}
// hold 172330
Value w5730(const Call& c) { (void)c;     Value s2_46126 = c[0]; Value res_46127 = c[1]; 
if ((equal(({ Value t85122; t85122 = ({ const Value t85123 = get(s2_46126, NM(2240), SITE(53820)); if (t85123.none()) goto L85121; get(t85123, NM(83), SITE(53821)); }); L85121: t85122; }), TX(3297)) && equal(get(get(s2_46126, NM(2240), SITE(53822)), NM(1912), SITE(53823)), TX(2396)))) {
(void)({ const Value t85124 = res_46127; set(get(s2_46126, NM(2240), SITE(53824)), NM(1567), t85124, SITE(53825)); t85124; });
}
return undefined;
}
// function 172401
Value w5739(const Call& c) { (void)c;   const Value speedOf_46043 = c.fn->held_()[0]; const Value D11_46020 = c.fn->held_()[1];  Value x_46174 = c[0]; Value y_46175 = c[1]; 
return Value(({ Value t85304 = f5705(y_46175, D11_46020); (num(t85304) - num(f5705(x_46174, D11_46020))); }));
}
// function 175217
Value w5936(const Call& c) { (void)c;   const Value c2_46911 = c.fn->held_()[0];  Value x_46913 = c[0]; 
return Value(!equal(x_46913, c2_46911));
}
// function 176619
Value w6070(const Call& c) { (void)c;   const Value f3_47314 = c.fn->held_()[0]; const double rot_47315 = num(c.fn->held_()[1]); const double sc_47316 = num(c.fn->held_()[2]);  Value p2_47317 = c[0]; 
return ({ const Value t89328 = p2_47317; ({ const Value t89329[] = {Value(0.0), Value(0.0), f3_47314, Value(rot_47315), Value(sc_47316)}; invoke(t89328, NM(664), SITE(57632), t89329, uint32_t(5)); }); });
}
// function 177777
Value w6145(const Call& c) { (void)c;   const Value w_47616 = c.fn->held_()[0]; const Value k_47613 = c.fn->held_()[1];  Value p2_47633 = c[0]; 
return ({ const Value t89972 = p2_47633; ({ const Value t89973[] = {Value(0.0), Value(0.0), Value((num(w_47616) / num(k_47613))), Value(0.14), TX(4277)}; invoke(t89972, NM(61), SITE(58055), t89973, uint32_t(5)); }); });
}
// function 178784
Value w6237(const Call& c) { (void)c;   const Value dim15_47899 = c.fn->held_()[0]; const Value D11_47897 = c.fn->held_()[1];  Value p2_47956 = c[0]; 
(void)({ const Value t90802 = p2_47956; ({ const Value t90803[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t90804[] = {TX(4424)}; call(dim15_47899, undefined, t90804, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t90802, NM(61), SITE(58504), t90803, uint32_t(7)); }); });
(void)({ const Value t90805 = p2_47956; ({ const Value t90806[] = {get(D11_47897, NM(1283), SITE(58505)), Value(0.1), Value(0.035), Value(0.12), TX(4425)}; invoke(t90805, NM(174), SITE(58506), t90806, uint32_t(5)); }); });
return undefined;
}
// function 179668
Value w6311(const Call& c) { (void)c;   const Value e_48148 = c.fn->held_()[0];  Value p3_48153 = c[0]; 
return f2035(p3_48153, e_48148, made(SHAPE(1038), {Value(0.0), Value(1.0)}));
}
// fx 181765
Value w6621(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49188 = c.fn->held_()[0]; const Value wux_49190 = c.fn->held_()[1]; const Value wy_49185 = c.fn->held_()[2]; const Value t_49187 = c.fn->held_()[3]; const Value gr_49192 = c.fn->held_()[4]; const Value gx_49193 = c.fn->held_()[5];  Value x_49196 = c[0]; Value V5_49197 = c[1]; Value X_49198 = c[2]; 
if (truthy(arc2_49188)) {
(void)({ const Value t93655[] = {x_49196, ({ const Value t93656[] = {wux_49190}; call(X_49198, undefined, t93656, uint32_t(1)); }), Value(({ Value t93657 = get(V5_49197, NM(8), SITE(60143)); (num(t93657) - (num(wy_49185) * num(get(V5_49197, NM(152), SITE(60144))))); })), get(V5_49197, NM(152), SITE(60145)), t_49187, Value(22.0), Value(0.7)}; call(G.sparks2_6013, undefined, t93655, uint32_t(7)); });
}
if (truthy(gr_49192)) {
(void)({ const Value t93658[] = {x_49196, ({ const Value t93659[] = {gx_49193}; call(X_49198, undefined, t93659, uint32_t(1)); }), Value(({ Value t93661 = get(V5_49197, NM(8), SITE(60146)); (num(t93661) - ({ Value t93660 = add(wy_49185, Value(0.045)); (num(t93660) * num(get(V5_49197, NM(152), SITE(60147)))); })); })), get(V5_49197, NM(152), SITE(60148)), t_49187, wy_49185}; call(G.stream5_6263, undefined, t93658, uint32_t(6)); });
}
return undefined;
}
// function 182556
Value w6650(const Call& c) { Globals& G = *now_; (void)c;   const Value room9_49299 = c.fn->held_()[0];  Value k_49312 = c[0]; 
return Value(equal(element(element(G.RARE5_6284, k_49312), 0.0), room9_49299));
}
// function 1060
Value w7087(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50855 = c.fn->held_()[0]; const Value G22_50835 = c.fn->held_()[1]; const double cw_50881 = num(c.fn->held_()[2]); const Value more8_50886 = c.fn->held_()[3]; const double y2_50880 = num(c.fn->held_()[4]); const Value h4_50833 = c.fn->held_()[5]; const double fz_50882 = num(c.fn->held_()[6]); const Value grey2_50839 = c.fn->held_()[7];  Value q2_50889 = c[0]; Value i_50890 = c[1]; 
return ({ const Value t98897[] = {x_50855, q2_50889, add(add(get(G22_50835, NM(7), SITE(65247)), Value(cw_50881)), Value(6.0)), Value((truthy(({ const bool t98898 = less(lengthOf(more8_50886, SITE(65248)), Value(2.0), 0); t98898 ? Value(t98898) : i_50890; })) ? y2_50880 : (num(h4_50833) - 70.0))), Value(fz_50882), grey2_50839}; call(G.figure_105, undefined, t98897, uint32_t(6)); });
}
// lines 1162
Value w7103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50971 = c[0]; Value t_50972 = c[1]; 
Value B14_50973 = get(self, NM(417), SITE(65333)); double up6_50974 = (truthy(({ const Value t99018 = ({ const bool t99017 = !truthy(B14_50973); !t99017 ? Value(t99017) : get(G.EYE_113, NM(680), SITE(65334)); }); !truthy(t99018) ? t99018 : get(G.low_68, NM(2568), SITE(65335)); })) ? 37.0 : 0.0); Value w_50975 = get(get(self, NM(103), SITE(65336)), NM(4), SITE(65337)); double h4_50976 = (num(get(get(self, NM(103), SITE(65338)), NM(140), SITE(65339))) - up6_50974); Value one11_50977 = ({ const Value t99020 = ({ const bool t99019 = !!truthy(B14_50973); !t99019 ? Value(t99019) : get(G.low_68, NM(2568), SITE(65340)); }); !truthy(t99020) ? t99020 : Value(less(w_50975, Value(300.0), 1)); }); Value bars7_50978 = ({ const Value t99028 = ({ const Value t99025 = ({ const bool t99024 = !!truthy(({ Value t99022; t99022 = ({ const Value t99023 = B14_50973; if (t99023.none()) goto L99021; get(t99023, NM(1137), SITE(65341)); }); L99021: t99022; })); !t99024 ? Value(t99024) : get(G.low_68, NM(2568), SITE(65342)); }); !truthy(t99025) ? t99025 : Value(less(global(NM(9), SITE(65343)), Value(700.0), 0)); }); !truthy(t99028) ? t99028 : ({ const Value t99026 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t99027[] = {get(get(self, NM(1137), SITE(65344)), NM(495), SITE(65345))}; invoke(t99026, NM(443), SITE(65346), t99027, uint32_t(1)); }); }); }); double cols3_50979 = (truthy(bars7_50978) ? (truthy(one11_50977) ? 4.0 : 2.0) : (truthy(one11_50977) ? 6.0 : (truthy(B14_50973) ? 3.0 : 4.0))); Value wB_50980 = (truthy(bars7_50978) ? Value(Jmin(num(w_50975), ({ double t99030 = (truthy(one11_50977) ? 236.0 : 234.0); (t99030 - Jround(num(get(({ const Value t99029 = get(get(self, NM(103), SITE(65347)), NM(605), SITE(65348)); invoke(t99029, NM(11), SITE(65349), nullptr, uint32_t(0)); }), NM(12), SITE(65350))))); }))) : w_50975); Value desk_50981 = ({ const Value t99031 = B14_50973; truthy(t99031) ? t99031 : Value(!truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))); }); Value two11_50982 = (truthy(B14_50973) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); Value tall2_50983 = ({ const bool t99032 = (!truthy(desk_50981) && !truthy(get(G.EYE_113, NM(680), SITE(65351)))); !t99032 ? Value(t99032) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); const Value t99035 = listOf((truthy(desk_50981) ? listed({Value(((num(wB_50980) - ((truthy(({ const Value t99033 = one11_50977; truthy(t99033) ? t99033 : bars7_50978; })) ? 11.0 : 14.0) * (cols3_50979 - 1.0))) / cols3_50979)), Value(1.0)}) : (truthy(two11_50982) ? listed({Value(G.COL_107), Value(G.COL_107)}) : ({ const Value t99034[] = {w_50975}; call(G.flanks_110, undefined, t99034, uint32_t(1)); })))); Value fw_50984 = element(t99035, 0.0); Value second4_50985 = element(t99035, 1.0); Value cw_50986 = fw_50984;
if (truthy(({ const double t99036 = up6_50974; !truthy(t99036) ? Value(t99036) : Value(!truthy(get(G.HUD_71, NM(2454), SITE(65352)))); }))) {
{
double l_51002 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (num(w_50975) - ({ Value t99038 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99038), ({ double t99037 = (num(global(NM(9), SITE(65353))) * 0.335); (t99037 - ((num(global(NM(9), SITE(65354))) - num(w_50975)) / 2.0)); })); })) : 0.0); double q2_51003 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_51004 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (((up6_50974 + h4_50976) - 93.5) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t99039 = x_50971; invoke(t99039, NM(35), SITE(65355), nullptr, uint32_t(0)); });
(void)({ const Value t99040 = TX(2070); set(x_50971, NM(37), t99040, SITE(65356)); t99040; });
(void)({ const double t99041 = (4.0 * num(get(get(self, NM(103), SITE(65357)), NM(550), SITE(65358)))); set(x_50971, NM(25), Value(t99041), SITE(65359)); t99041; });
if (less(get(t_50972, NM(2000), SITE(65360)), Value(99.5), 0)) {
(void)({ const Value t99042 = self; ({ const Value t99043[] = {x_50971, TX(5454), Value(l_51002), Value(y_51004), Value(q2_51003), get(t_50972, NM(2000), SITE(65361))}; invoke(t99042, NM(504), SITE(65362), t99043, uint32_t(6)); }); });
}
if (less(get(t_50972, NM(2007), SITE(65363)), Value(99.5), 0)) {
(void)({ const Value t99044 = self; ({ const Value t99045[] = {x_50971, TX(5455), Value(((l_51002 + q2_51003) + 8.0)), Value(y_51004), Value(q2_51003), get(t_50972, NM(2007), SITE(65364))}; invoke(t99044, NM(504), SITE(65365), t99045, uint32_t(6)); }); });
}
(void)({ const Value t99046 = x_50971; invoke(t99046, NM(40), SITE(65366), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_50986)) {
return undefined;
}
Value front7_50987 = ({ const Value t99047 = get(get(global(NM(5), SITE(65367)), NM(6), SITE(65368)), NM(18), SITE(65369)); ({ const Value t99048[] = {TX(2903)}; invoke(t99047, NM(2082), SITE(65370), t99048, uint32_t(1)); }); }); double B_2_50988 = (truthy(front7_50987) ? 33.0 : 31.0);
if (truthy(({ const Value t99049 = two11_50982; !truthy(t99049) ? t99049 : front7_50987; }))) {
{
double q2_51005 = ((num(cw_50986) - 8.0) / 2.0); double y_51006 = (((h4_50976 - 17.0) - (B_2_50988 * 4.0)) - 6.0);
(void)({ const Value t99050 = x_50971; invoke(t99050, NM(35), SITE(65371), nullptr, uint32_t(0)); });
(void)({ const Value t99051 = TX(2070); set(x_50971, NM(37), t99051, SITE(65372)); t99051; });
(void)({ const double t99052 = (4.0 * num(get(get(self, NM(103), SITE(65373)), NM(550), SITE(65374)))); set(x_50971, NM(25), Value(t99052), SITE(65375)); t99052; });
if (less(get(t_50972, NM(2000), SITE(65376)), Value(99.5), 0)) {
(void)({ const Value t99053 = self; ({ const Value t99054[] = {x_50971, TX(5454), Value(0.0), Value(y_51006), Value(q2_51005), get(t_50972, NM(2000), SITE(65377))}; invoke(t99053, NM(504), SITE(65378), t99054, uint32_t(6)); }); });
}
if (less(get(t_50972, NM(2007), SITE(65379)), Value(99.5), 0)) {
(void)({ const Value t99055 = self; ({ const Value t99056[] = {x_50971, TX(5455), Value((q2_51005 + 8.0)), Value(y_51006), Value(q2_51005), get(t_50972, NM(2007), SITE(65380))}; invoke(t99055, NM(504), SITE(65381), t99056, uint32_t(6)); }); });
}
(void)({ const Value t99057 = x_50971; invoke(t99057, NM(40), SITE(65382), nullptr, uint32_t(0)); });
}
}
double rows6_50989 = (truthy(one11_50977) ? 1.0 : (truthy(desk_50981) ? 2.0 : (truthy(({ const Value t99058 = two11_50982; truthy(t99058) ? t99058 : tall2_50983; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_50976 / 36.0))))))); double n0_50990 = (truthy(desk_50981) ? (cols3_50979 * rows6_50989) : (truthy(({ const Value t99059 = two11_50982; truthy(t99059) ? t99059 : second4_50985; })) ? (rows6_50989 * 2.0) : rows6_50989)); Value all6_50991 = (truthy(bars7_50978) ? ({ const Value t99060 = get(self, NM(2698), SITE(65383)); ({ const Value t99061[] = {Value(function(w7104, "", 1, {}, 2))}; invoke(t99060, NM(70), SITE(65384), t99061, uint32_t(1)); }); }) : ({ const Value t99062 = self; ({ const Value t99063[] = {Value(n0_50990), Value(!!truthy(B14_50973))}; invoke(t99062, NM(446), SITE(65385), t99063, uint32_t(2)); }); })); double n3_50992 = Jmin(n0_50990, num(lengthOf(all6_50991, SITE(65386)))); double L5_50993 = (truthy(second4_50985) ? std::ceil((n3_50992 / 2.0)) : n3_50992); double side8_50994 = (num(({ const Value t99064 = two11_50982; truthy(t99064) ? t99064 : w_50975; })) - num(cw_50986)); Value squat_50995 = ({ const bool t99066 = ((!truthy(B14_50973) && !truthy(desk_50981)) && !truthy(get(G.EYE_113, NM(680), SITE(65387)))); !t99066 ? Value(t99066) : ({ const bool t99065 = (rows6_50989 < 4.0); t99065 ? Value(t99065) : tall2_50983; }); }); double ch2_50996 = (truthy(two11_50982) ? B_2_50988 : (truthy(squat_50995) ? (truthy(tall2_50983) ? Jmin((truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_50976 / 4.0)) : ((h4_50976 + 16.0) / 4.0)) : ({ double t99069 = (truthy(B14_50973) ? (truthy(({ const Value t99067 = one11_50977; truthy(t99067) ? t99067 : Value(!truthy(get(G.low_68, NM(2568), SITE(65388)))); })) ? 54.0 : 46.0) : (truthy(desk_50981) ? 47.0 : (truthy(({ const double t99068 = up6_50974; !truthy(t99068) ? Value(t99068) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 30.6 : 32.5) : 39.0))); Jmin(t99069, ((h4_50976 - (truthy(one11_50977) ? 52.0 : (truthy(B14_50973) ? (truthy(get(G.low_68, NM(2568), SITE(65389))) ? 42.0 : 26.0) : 2.0))) / rows6_50989)); }))); Value fz_50997 = (truthy(one11_50977) ? Value(15.5) : (truthy(desk_50981) ? ({ const Value t99070[] = {Value((num(cw_50986) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t99070, uint32_t(3)); }) : Value(15.5))); double far8_50998 = (truthy(({ const Value t99074 = ({ const bool t99073 = !truthy(desk_50981); !t99073 ? Value(t99073) : get(G.EYE_113, NM(680), SITE(65392)); }); !truthy(t99074) ? t99074 : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (num(w_50975) - ({ Value t99072 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99072), ({ double t99071 = (num(global(NM(9), SITE(65390))) * 0.335); (t99071 - ((num(global(NM(9), SITE(65391))) - num(w_50975)) / 2.0)); })); })) : 0.0); double y02_50999 = (truthy(two11_50982) ? ((h4_50976 - 17.0) - (ch2_50996 * 4.0)) : (truthy(B14_50973) ? (truthy(get(G.HUD_71, NM(551), SITE(65394))) ? (h4_50976 - 2.0) : ((h4_50976 - (ch2_50996 * rows6_50989)) - (truthy(one11_50977) ? 38.0 : (truthy(get(G.low_68, NM(2568), SITE(65393))) ? 22.0 : 0.0)))) : (up6_50974 + (truthy(squat_50995) ? (h4_50976 - (ch2_50996 * (truthy(tall2_50983) ? Jmax(3.0, L5_50993) : 3.0))) : (truthy(({ const double t99075 = up6_50974; !truthy(t99075) ? Value(t99075) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (h4_50976 - (ch2_50996 * L5_50993)) : ((h4_50976 - (ch2_50996 * (truthy(desk_50981) ? 2.0 : L5_50993))) / 2.0)))))); Value at19_51000 = (truthy(desk_50981) ? Value(function(w7105, "", 1, {Value(cols3_50979), cw_50986, one11_50977, bars7_50978, Value(y02_50999), Value(ch2_50996)}, 2)) : Value(function(w7106, "", 1, {Value(far8_50998), Value(L5_50993), w_50975, cw_50986, Value(n3_50992), Value(up6_50974), Value(h4_50976), Value(side8_50994), Value(y02_50999), Value(ch2_50996)}, 2)));
Value grey2_51001 = (truthy(({ const Value t99076 = B14_50973; truthy(t99076) ? t99076 : desk_50981; })) ? TX(2922) : call(G.pastel_114, undefined, nullptr, uint32_t(0)));
(void)({ const Value t99077 = TX(2070); set(x_50971, NM(37), t99077, SITE(65395)); t99077; });
(void)({ const double t99080 = (truthy(({ const Value t99079 = B14_50973; !truthy(t99079) ? t99079 : Value(!truthy(({ const Value t99078 = get(G.EYE_113, NM(680), SITE(65398)); !truthy(t99078) ? t99078 : get(G.low_68, NM(2568), SITE(65399)); }))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(65396)), NM(550), SITE(65397))))); set(x_50971, NM(25), Value(t99080), SITE(65400)); t99080; });
if (truthy(({ Value t99082; t99082 = ({ const Value t99083 = B14_50973; if (t99083.none()) goto L99081; get(t99083, NM(1137), SITE(65401)); }); L99081: t99082; }))) {
{
double top3_51010 = (truthy(({ const Value t99084 = get(G.low_68, NM(2568), SITE(65402)); !truthy(t99084) ? t99084 : Value(!truthy(get(G.HUD_71, NM(551), SITE(65403)))); })) ? (h4_50976 - 22.0) : (y02_50999 - 21.0));
(void)({ const bool t99085 = false; set(B14_50973, NM(1539), Value(t99085), SITE(65404)); t99085; });
bool full_51011 = ((less(get(G.EYE_113, NM(220), SITE(65405)), Value(0.5), 0) && !truthy(get(G.low_68, NM(2568), SITE(65406)))) && !truthy(get(G.HUD_71, NM(551), SITE(65407)))); Value apart4_51012 = ({ const Value t99086 = get(G.HUD_71, NM(1063), SITE(65408)); !truthy(t99086) ? t99086 : Value(!truthy(get(G.low_68, NM(2568), SITE(65409)))); });
bool worn4_51013 = ((full_51011 || less(get(t_50972, NM(2000), SITE(65410)), Value(99.5), 0)) || less(get(t_50972, NM(2007), SITE(65411)), Value(99.5), 0)); const Value t99088 = listOf((truthy(get(G.low_68, NM(2568), SITE(65413))) ? ({ const Value t99087[] = {get(x_50971, NM(1618), SITE(65412)), Value((top3_51010 + (worn4_51013 ? 17.0 : 22.0)))}; call(G.nook_73, undefined, t99087, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_51014 = element(t99088, 0.0); Value nr_51015 = element(t99088, 1.0);
if ((!truthy(apart4_51012) && (full_51011 || less(get(t_50972, NM(2000), SITE(65414)), Value(99.5), 0)))) {
(void)({ const Value t99089 = B14_50973; ({ const Value t99090[] = {x_50971, nl_51014, Value(top3_51010), TX(5454), ({ const Value t99091 = get(t_50972, NM(2000), SITE(65415)); !t99091.none() ? t99091 : Value(100.0); }), Value(0.0)}; invoke(t99089, NM(2033), SITE(65416), t99090, uint32_t(6)); }); });
}
if ((!truthy(apart4_51012) && (full_51011 || less(get(t_50972, NM(2007), SITE(65417)), Value(99.5), 0)))) {
(void)({ const Value t99092 = B14_50973; ({ const Value t99093[] = {x_50971, Value((num(wB_50980) - num(nr_51015))), Value(top3_51010), TX(5455), ({ const Value t99094 = get(t_50972, NM(2007), SITE(65418)); !t99094.none() ? t99094 : Value(100.0); }), Value(1.0)}; invoke(t99092, NM(2033), SITE(65419), t99093, uint32_t(6)); }); });
}
Value L6_51016 = made(SHAPE(1268), {Value(((num(add(wB_50980, nl_51014)) - num(nr_51015)) / 2.0)), Value((worn4_51013 ? ((((num(wB_50980) - num(nl_51014)) - num(nr_51015)) / 2.0) - 54.0) : (((num(wB_50980) - num(nl_51014)) - num(nr_51015)) / 2.0))), Value((top3_51010 + (worn4_51013 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_51012)) {
(void)({ const Value t99095 = B14_50973; ({ const Value t99096[] = {x_50971, t_50972, L6_51016, Value(less(get(B14_50973, NM(665), SITE(65420)), Value(0.0), 1))}; invoke(t99095, NM(197), SITE(65421), t99096, uint32_t(4)); }); });
}
if (truthy(get(G.low_68, NM(2568), SITE(65422)))) {
{
if (truthy(get(G.HUD_71, NM(551), SITE(65423)))) {
{
(void)({ const double t99097 = 0.0; set(B14_50973, NM(1419), Value(t99097), SITE(65424)); t99097; });
(void)({ const Value t99098 = w_50975; set(B14_50973, NM(2702), t99098, SITE(65425)); t99098; });
}
}
(void)({ const Value t99099 = B14_50973; ({ const Value t99100[] = {x_50971, t_50972, ({ Obj* t99101 = object(2); copyInto(t99101, L6_51016); t99101->put(NM(2081), Value((top3_51010 + (truthy(get(G.HUD_71, NM(551), SITE(65426))) ? (worn4_51013 ? (-2.0) : 8.0) : 22.0)))); Value{t99101}; })}; invoke(t99099, NM(777), SITE(65427), t99100, uint32_t(3)); }); });
}
} else {
if (truthy(get(G.HUD_71, NM(551), SITE(65428)))) {
{
if (!truthy(apart4_51012)) {
(void)({ const Value t99102 = B14_50973; ({ const Value t99103[] = {x_50971, t_50972, L6_51016}; invoke(t99102, NM(777), SITE(65429), t99103, uint32_t(3)); }); });
}
}
} else {
{
double v_51017 = std::fabs(Jround(num(({ const Value t99104 = get(self, NM(989), SITE(65430)); ({ const Value t99105[] = {TX(1811), Value(({ Value t99107 = ({ const Value t99106 = get(t_50972, NM(1991), SITE(65431)); truthy(t99106) ? t99106 : Value(0.0); }); (num(t99107) * num(get(G.U_21, NM(152), SITE(65432)))); })), Value(300.0), Value(0.0)}; invoke(t99104, NM(81), SITE(65433), t99105, uint32_t(4)); }); })))); double y_51018 = (top3_51010 + 15.0);
if ((less(get(t_50972, NM(449), SITE(65434)), Value(0.0), 1) && !truthy(({ const Value t99110 = get(G.HUD_71, NM(1063), SITE(65435)); !truthy(t99110) ? t99110 : ({ const Value t99108 = get(get(global(NM(5), SITE(65436)), NM(6), SITE(65437)), NM(18), SITE(65438)); ({ const Value t99109[] = {TX(3015)}; invoke(t99108, NM(2082), SITE(65439), t99109, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t99112 = ({ const Value t99111[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t99111, uint32_t(2)); }); set(x_50971, NM(26), t99112, SITE(65440)); t99112; });
Value u_51019 = get(({ const Value t99113 = x_50971; ({ const Value t99114[] = {get(G.U_21, NM(126), SITE(65441))}; invoke(t99113, NM(28), SITE(65442), t99114, uint32_t(1)); }); }), NM(29), SITE(65443));
double z__51020 = (less(w_50975, Value(380.0), 0) ? 25.0 : 29.0);
(void)({ const Value t99116 = ({ const Value t99115[] = {Value(z__51020), Value(600.0)}; call(G.F_31, undefined, t99115, uint32_t(2)); }); set(x_50971, NM(26), t99116, SITE(65444)); t99116; });
Value n4_51021 = get(({ const Value t99117 = x_50971; ({ const Value t99118[] = {TX(5444)}; invoke(t99117, NM(28), SITE(65445), t99118, uint32_t(1)); }); }), NM(29), SITE(65446)); double l_51022 = ({ double t99120 = ({ double t99119 = (num(w_50975) / 2.0); (t99119 - (num(add(add(n4_51021, u_51019), Value(36.0))) / 2.0)); }); (t99120 - (less(w_50975, Value(380.0), 0) ? 9.0 : 0.0)); });
(void)({ Value t99122 = (equal(get(t_50972, NM(38), SITE(65449)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50972, NM(38), SITE(65448))) ? TX(18) : get(t_50972, NM(38), SITE(65447)))); Value t99123 = ({ const Value t99121[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t99121, uint32_t(2)); }); f4(x_50971, t99122, Value((l_51022 + 8.0)), Value(y_51018), t99123, get(G.C_30, NM(211), SITE(65450)), TX(11)); });
(void)({ Value t99125 = add(Value((l_51022 + 32.0)), n4_51021); Value t99126 = ({ const Value t99124[] = {Value(z__51020), Value(600.0)}; call(G.F_31, undefined, t99124, uint32_t(2)); }); f4(x_50971, Value(v_51017), t99125, Value(y_51018), t99126, get(G.C_30, NM(39), SITE(65451)), undefined); });
(void)({ const Value t99127[] = {x_50971, get(G.U_21, NM(126), SITE(65452)), add(Value((l_51022 + 36.0)), n4_51021), Value(y_51018), Value(12.5), get(G.C_30, NM(211), SITE(65453))}; call(G.label_60, undefined, t99127, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_71, NM(1063), SITE(65454)))) {
{
(void)({ const Value t99128 = TX(534); set(x_50971, NM(37), t99128, SITE(65455)); t99128; });
(void)({ const double t99129 = 0.0; set(x_50971, NM(25), Value(t99129), SITE(65456)); t99129; });
return undefined;
}
}
(void)({ const double t99130 = ((num(w_50975) / 2.0) - 90.0); set(B14_50973, NM(1419), Value(t99130), SITE(65457)); t99130; });
(void)({ const double t99131 = ((num(w_50975) / 2.0) + 90.0); set(B14_50973, NM(2702), Value(t99131), SITE(65458)); t99131; });
(void)({ const Value t99132 = B14_50973; ({ const Value t99133[] = {x_50971, t_50972, ({ Obj* t99134 = object(2); copyInto(t99134, L6_51016); t99134->put(NM(2081), Value((top3_51010 - 8.0))); Value{t99134}; })}; invoke(t99132, NM(777), SITE(65459), t99133, uint32_t(3)); }); });
}
}
}
}
}
if ((!truthy(get(G.HUD_71, NM(551), SITE(65460))) && !truthy(({ const double t99135 = up6_50974; !truthy(t99135) ? Value(t99135) : Value(less(get(G.HUD_71, NM(452), SITE(65461)), Value(0.0), 1)); })))) {
(void)({ Value t99141 = G.HUD_71; ({ const Value t99140 = ({ const Value t99138 = ({ const Value t99136 = all6_50991; ({ const Value t99137[] = {Value(0.0), Value(n3_50992)}; invoke(t99136, NM(74), SITE(65462), t99137, uint32_t(2)); }); }); ({ const Value t99139[] = {Value(function(w7107, "", 1, {}, 2))}; invoke(t99138, NM(16), SITE(65463), t99139, uint32_t(1)); }); }); set(t99141, NM(2236), t99140, SITE(65464)); t99140; }); });
}
if (truthy(lengthOf(get(G.HUD_71, NM(2236), SITE(65465)), SITE(65466)))) {
(void)({ const Value t99144 = ({ const Value t99142 = all6_50991; ({ const Value t99143[] = {Value(0.0), Value(n3_50992)}; invoke(t99142, NM(74), SITE(65467), t99143, uint32_t(2)); }); }); ({ const Value t99145[] = {Value(function(w7108, "", 2, {at19_51000, Value(ch2_50996), t_50972, cw_50986, x_50971, B14_50973, fz_50997, desk_50981, grey2_51001, self}, 2))}; invoke(t99144, NM(21), SITE(65468), t99145, uint32_t(1)); }); });
}
(void)({ const double t99146 = 1.0; set(x_50971, NM(30), Value(t99146), SITE(65469)); t99146; });
(void)({ const Value t99147 = TX(534); set(x_50971, NM(37), t99147, SITE(65470)); t99147; });
(void)({ const double t99148 = 0.0; set(x_50971, NM(25), Value(t99148), SITE(65471)); t99148; });
return undefined;
}
// function 1388
Value w7132(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_51128 = c.fn->held_()[0]; const Value h4_51125 = c.fn->held_()[1]; const double foot8_51126 = num(c.fn->held_()[2]); const Value w_51124 = c.fn->held_()[3]; const double H7_51127 = num(c.fn->held_()[4]); const Value hi_51129 = c.fn->held_()[5]; const Value best2_51130 = c.fn->held_()[6];  Value b_51134 = c[0]; 
double step5_51135 = (less(get(get(self, NM(1137), SITE(65701)), NM(2005), SITE(65702)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(1137), SITE(65699)), NM(2005), SITE(65700)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(1137), SITE(65697)), NM(2005), SITE(65698)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r4_51136 = step5_51135;
for (; ({ double t99422 = r4_51136; less(Value(t99422), get(self, NM(2705), SITE(65703)), 0); }); (void)(r4_51136 = (r4_51136 + step5_51135))) {
{
(void)({ const Value t99423 = TX(357); set(b_51134, NM(27), t99423, SITE(65704)); t99423; });
(void)({ const Value t99424 = b_51134; ({ const Value t99425[] = {({ const Value t99426[] = {Value(r4_51136)}; call(X_51128, undefined, t99426, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51125) - foot8_51126))}; invoke(t99424, NM(46), SITE(65705), t99425, uint32_t(4)); }); });
bool edge7_51137 = ({ Value t99428 = ({ const Value t99427[] = {Value(r4_51136)}; call(X_51128, undefined, t99427, uint32_t(1)); }); less(t99428, Value((num(w_51124) - 14.0)), 1); });
(void)({ const Value t99429[] = {b_51134, add(({ const Value t99430 = Value((r4_51136 / 1000.0)); invoke(t99430, NM(1193), SITE(65706), nullptr, uint32_t(0)); }), TX(2580)), (edge7_51137 ? Value((num(w_51124) - 1.0)) : ({ const Value t99431[] = {Value(r4_51136)}; call(X_51128, undefined, t99431, uint32_t(1)); })), Value((num(h4_51125) - 3.0)), Value(11.0), get(G.C_30, NM(215), SITE(65707)), (edge7_51137 ? TX(9) : TX(11))}; call(G.label_60, undefined, t99429, uint32_t(7)); });
}
} }
(void)({ const Value t99432 = TX(5478); set(b_51134, NM(27), t99432, SITE(65708)); t99432; });
(void)({ const Value t99433 = b_51134; ({ const Value t99434[] = {({ const Value t99435[] = {get(get(self, NM(1137), SITE(65709)), NM(2005), SITE(65710))}; call(X_51128, undefined, t99435, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51125) - foot8_51126))}; invoke(t99433, NM(46), SITE(65711), t99434, uint32_t(4)); }); });
(void)({ const Value t99436 = listed({TX(2822), TX(2825)}); ({ const Value t99437[] = {Value(function(w7133, "", 2, {Value(H7_51127), b_51134, w_51124, X_51128, hi_51129, best2_51130, self}, 2))}; invoke(t99436, NM(21), SITE(65712), t99437, uint32_t(1)); }); });
return undefined;
}
// function 1428
Value w7139(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_51159 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_51128 = c.fn->held_()[1]; const double y02_51160 = num(c.fn->held_()[2]); const double H7_51127 = num(c.fn->held_()[3]); Box* on14_51161 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_51123 = c.fn->held_()[5];  Value q2_51162 = c[0]; Value n3_51163 = c[1]; 
if (!less(n3_51163, Value(3.0), 1)) {
return undefined;
}
Value v_51164 = (truthy(k_51159->v) ? Value(({ double t99470 = ((num(q2_51162) * 30000.0) / M_PI); (t99470 / (num(n3_51163) * 100.0)); })) : q2_51162); Value p_51165 = listed({({ const Value t99471[] = {Value((num(n3_51163) * 100.0))}; call(X_51128, undefined, t99471, uint32_t(1)); }), Value((y02_51160 - (num(({ const Value t99472[] = {Value((num(v_51164) / num(({ Value t99473 = get(self, NM(13), SITE(65739)); element(t99473, k_51159->v); }))))}; call(G.clamp_34, undefined, t99472, uint32_t(1)); })) * (H7_51127 - 20.0))))});
if (truthy(on14_51161->v)) { (void)({ const Value t99474 = x_51123; ({ Arr* t99475 = array(1); spread(t99475, p_51165); const Value t99475r = invoke(t99474, NM(276), SITE(65740), t99475->a, uint32_t(t99475->n)); keep(t99475); t99475r; }); });
 } else { (void)({ const Value t99476 = x_51123; ({ Arr* t99477 = array(1); spread(t99477, p_51165); const Value t99477r = invoke(t99476, NM(326), SITE(65741), t99477->a, uint32_t(t99477->n)); keep(t99477); t99477r; }); });
 }
(void)(on14_51161->v = Value(true));
return undefined;
}
// live 2084
Value w7199(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value clamp64_51201 = c.fn->held_()[1]; const Value fuel2_51205 = c.fn->held_()[2]; const Value water5_51204 = c.fn->held_()[3]; const Value oilP2_51202 = c.fn->held_()[4]; const Value volt2_51207 = c.fn->held_()[5]; const Value U2_51210 = c.fn->held_()[6]; const Value num22_51208 = c.fn->held_()[7]; const Value SANS3_51213 = c.fn->held_()[8]; const Value TOP17_51221 = c.fn->held_()[9]; const Value bodyOf3_51211 = c.fn->held_()[10];  Value p_51544 = c[0]; Value S44_51545 = c[1]; Value D11_51546 = c[2]; Value v_51547 = c[3]; 
Value t_51548 = get(v_51547, NM(174), SITE(66289)); Value R6_51549 = TX(5750); Value I2_51550 = TX(5751);
(void)({ const Value t100388 = p_51544; ({ const Value t100389[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100390[] = {Value((320.0 - (100.0 * num(({ const Value t100391[] = {Value((1.0 - num(({ const Value t100392[] = {t_51548, D11_51546}; call(fuel2_51205, undefined, t100392, uint32_t(2)); }))))}; call(clamp64_51201, undefined, t100391, uint32_t(1)); })))))}; call(clk2_51199, undefined, t100390, uint32_t(1)); }), TX(1389), Value(35.0), Value(2.0), R6_51549, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100388, NM(1512), SITE(66290), t100389, uint32_t(9)); }); });
(void)({ const Value t100393 = p_51544; ({ const Value t100394[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100395[] = {Value((140.0 - (100.0 * num(({ const Value t100396[] = {({ const Value t100397[] = {t_51548}; call(water5_51204, undefined, t100397, uint32_t(1)); })}; call(clamp64_51201, undefined, t100396, uint32_t(1)); })))))}; call(clk2_51199, undefined, t100395, uint32_t(1)); }), TX(1389), Value(35.0), Value(2.0), R6_51549, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100393, NM(1512), SITE(66291), t100394, uint32_t(9)); }); });
(void)({ const Value t100398 = p_51544; ({ const Value t100399[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1913)}; invoke(t100398, NM(349), SITE(66292), t100399, uint32_t(4)); }); });
(void)({ const Value t100400 = p_51544; ({ const Value t100401[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4833)}; invoke(t100400, NM(48), SITE(66293), t100401, uint32_t(5)); }); });
(void)({ const Value t100402 = p_51544; ({ const Value t100403[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100404[] = {t_51548}; call(oilP2_51202, undefined, t100404, uint32_t(1)); }), R6_51549}; invoke(t100402, NM(2738), SITE(66294), t100403, uint32_t(7)); }); });
(void)({ const Value t100405 = p_51544; ({ const Value t100406[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100407[] = {t_51548}; call(volt2_51207, undefined, t100407, uint32_t(1)); }), R6_51549}; invoke(t100405, NM(2738), SITE(66295), t100406, uint32_t(7)); }); });
if (truthy(get(v_51547, NM(220), SITE(66296)))) {
(void)({ const Value t100408 = p_51544; ({ const Value t100409[] = {Value(toStr(Value(Jround(num(({ const Value t100410 = U2_51210; ({ const Value t100411[] = {TX(5299), ({ const Value t100412 = get(t_51548, NM(2533), SITE(66297)); !t100412.none() ? t100412 : Value(20.0); })}; invoke(t100410, NM(267), SITE(66298), t100411, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5490), TX(5752), made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t100408, NM(2739), SITE(66299), t100409, uint32_t(7)); }); });
}
(void)({ const Value t100413[] = {p_51544, get(v_51547, NM(1110), SITE(66300)), Value(105.0), Value((-7.0)), Value(13.5), I2_51550, Value(34.0)}; call(num22_51208, undefined, t100413, uint32_t(7)); });
(void)({ const Value t100414 = p_51544; ({ const Value t100415[] = {get(v_51547, NM(38), SITE(66301)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t100416 = v_51547; ({ const Value t100417[] = {I2_51550, TX(5753)}; invoke(t100416, NM(190), SITE(66302), t100417, uint32_t(2)); }); }), ({ Obj* t100418 = object(2); copyInto(t100418, SANS3_51213); t100418->put(NM(1960), Value(20.0)); Value{t100418}; })}; invoke(t100414, NM(2732), SITE(66303), t100415, uint32_t(6)); }); });
for (Walk t100419(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t100421[] = {Value(((-128.0) + (256.0 * num(f7153(v_51547, f7149(D11_51546, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t100421, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t100422 = p_51544; ({ const Value t100423[] = {S44_51545, get(v_51547, NM(0), SITE(66304))}; invoke(t100422, NM(1502), SITE(66305), t100423, uint32_t(2)); }); }), Value(54.0)})})); t100419.next();) { const Value t100420 = listOf(t100419.now()); Value x_51551 = element(t100420, 0.0); Value y_51552 = element(t100420, 1.0); Value w_51553 = element(t100420, 2.0); Value L5_51554 = element(t100420, 3.0);
{
(void)({ const Value t100424 = p_51544; ({ const Value t100425[] = {x_51551, y_51552, w_51553, TX(5537), L5_51554, Value(4.0), R6_51549, Value(0.0)}; invoke(t100424, NM(1512), SITE(66306), t100425, uint32_t(8)); }); });
(void)({ const Value t100426 = p_51544; ({ const Value t100427[] = {x_51551, y_51552, Value((truthy(x_51551) ? 7.4 : 10.0)), TX(1913)}; invoke(t100426, NM(349), SITE(66307), t100427, uint32_t(4)); }); });
(void)({ const Value t100428 = p_51544; ({ const Value t100429[] = {x_51551, y_51552, Value((truthy(x_51551) ? 7.4 : 10.0)), Value(1.0), TX(4833)}; invoke(t100428, NM(48), SITE(66308), t100429, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2267
Value w7212(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51635 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value N8_51640 = c.fn->held_()[3]; const Value hub2_51641 = c.fn->held_()[4];  Value f3_51642 = c[0]; Value i_51643 = c[1]; 
const Value t100660 = listOf(element(get(self, NM(1253), SITE(66449)), i_51643)); Value X_51644 = element(t100660, 0.0); Value y_51645 = element(t100660, 1.0);
(void)({ const Value t100661 = p_51635; ({ const Value t100662[] = {X_51644, add(y_51645, Value(8.0)), ({ const Value t100663[] = {Value(((-56.0) + (112.0 * num(({ const Value t100664[] = {f3_51642, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t100664, uint32_t(3)); })))))}; call(clk2_51199, undefined, t100663, uint32_t(1)); }), TX(1389), Value(18.0), Value(2.0), N8_51640, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100661, NM(1512), SITE(66450), t100662, uint32_t(9)); }); });
(void)({ const Value t100665 = p_51635; ({ const Value t100666[] = {X_51644, add(y_51645, Value(8.0)), Value(3.6), hub2_51641}; invoke(t100665, NM(349), SITE(66451), t100666, uint32_t(4)); }); });
return undefined;
}
// back 3423
Value w7313(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4];  Value p_52368 = c[0]; Value S44_52369 = c[1]; Value D11_52370 = c[2]; 
Value W9_52371 = TX(6085); Value st6_52372 = made(SHAPE(1269), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t102416 = p_52368; ({ const Value t102417[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t102418 = p_52368; ({ const Value t102419[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5939), TX(5957), TX(6086)}; invoke(t102418, NM(335), SITE(67466), t102419, uint32_t(7)); }); }), TX(5995), Value(1.4)}; invoke(t102416, NM(581), SITE(67467), t102417, uint32_t(5)); }); });
(void)({ const Value t102420 = p_52368; ({ const Value t102421[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5527), TX(5517), Value(1.4)}; invoke(t102420, NM(476), SITE(67468), t102421, uint32_t(8)); }); });
(void)({ const Value t102422 = p_52368; ({ const Value t102423[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5519), TX(409)}; invoke(t102422, NM(476), SITE(67469), t102423, uint32_t(7)); }); });
for (Walk t102424(listed({Value((-106.0)), Value(106.0)})); t102424.next();) { Value x_52373 = t102424.now();
(void)({ const Value t102425 = p_52368; ({ const Value t102426[] = {TX(6087), Value(1.0), x_52373, Value((-74.0)), x_52373, Value(64.0)}; invoke(t102425, NM(49), SITE(67470), t102426, uint32_t(6)); }); });
}
(void)({ const Value t102427 = p_52368; ({ const Value t102428[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(834), TX(5878), Value(0.9)}; invoke(t102427, NM(476), SITE(67471), t102428, uint32_t(8)); }); });
(void)({ const Value t102429[] = {p_52368, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t102430 = get(get(D11_52370, NM(1137), SITE(67472)), NM(2525), SITE(67473)); truthy(t102430) ? t102430 : Value(0.0); }), Value(215.0), 1) ? f7149(D11_52370, TOP17_51221, bodyOf3_51211) : Value(220.0)), made(SHAPE(1333), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st6_52372, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_51229, undefined, t102429, uint32_t(6)); });
(void)({ const Value t102431 = p_52368; ({ const Value t102432[] = {get(U2_51210, NM(126), SITE(67474)), Value((-58.0)), Value(40.0), Value(7.4), W9_52371}; invoke(t102431, NM(440), SITE(67475), t102432, uint32_t(5)); }); });
(void)({ const Value t102433 = p_52368; ({ const Value t102434[] = {S44_52369, Value(52.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_52371, W9_52371, W9_52371}), TX(5868)})}; invoke(t102433, NM(2733), SITE(67476), t102434, uint32_t(3)); }); });
(void)({ const Value t102435 = p_52368; ({ const Value t102436[] = {S44_52369, get(S44_52369, NM(24), SITE(67477)), get(S44_52369, NM(130), SITE(67478)), Value(50.5), Value(3.4), TX(6088)}; invoke(t102435, NM(1112), SITE(67479), t102436, uint32_t(6)); }); });
(void)({ const Value t102437 = p_52368; ({ const Value t102438[] = {S44_52369, Value(37.0), Value(9.4), W9_52371, made(SHAPE(1296), {st6_52372, TX(6089)})}; invoke(t102437, NM(2734), SITE(67480), t102438, uint32_t(5)); }); });
(void)({ const Value t102439 = p_52368; ({ const Value t102440[] = {add(TX(5628), get(S44_52369, NM(2735), SITE(67481))), Value(62.0), Value(40.0), Value(7.4), W9_52371}; invoke(t102439, NM(440), SITE(67482), t102440, uint32_t(5)); }); });
(void)({ const Value t102441 = get(self, NM(1253), SITE(67483)); ({ const Value t102442[] = {Value(function(w7314, "", 2, {clk2_51199, p_52368, W9_52371}, 2))}; invoke(t102441, NM(21), SITE(67484), t102442, uint32_t(1)); }); });
(void)({ const Value t102443 = p_52368; ({ const Value t102444[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4420)}; invoke(t102443, NM(476), SITE(67485), t102444, uint32_t(6)); }); });
(void)({ const Value t102445 = p_52368; ({ const Value t102446[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(6090)}; invoke(t102445, NM(120), SITE(67486), t102446, uint32_t(5)); }); });
return undefined;
}
// lin 4694
Value w7381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_52825 = c[0]; Value y02_52826 = c[1]; Value x12_52827 = c[2]; Value y12_52828 = c[3]; Value s2_52829 = restArgs(c, 4); 
Value g_52830 = ({ const Value t103313 = get(self, NM(7), SITE(68036)); ({ const Value t103314[] = {x02_52825, y02_52826, x12_52827, y12_52828}; invoke(t103313, NM(301), SITE(68037), t103314, uint32_t(4)); }); });
(void)({ const Value t103315 = s2_52829; ({ const Value t103316[] = {Value(function(w7382, "", 2, {g_52830, s2_52829}, 2))}; invoke(t103315, NM(21), SITE(68038), t103316, uint32_t(1)); }); });
return g_52830;
}
// A 4830
Value w7396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52906 = c[0]; Value v_52907 = c[1]; 
(void)(v_52907 = ({ const Value t103471[] = {v_52907, Value(((-num(get(S44_52906, NM(130), SITE(68137)))) * 0.012)), Value((num(get(S44_52906, NM(130), SITE(68138))) * 1.012))}; call(G.clamp2_136, undefined, t103471, uint32_t(3)); }));
if (truthy(get(S44_52906, NM(708), SITE(68139)))) {
{
Value b_52908 = get(S44_52906, NM(708), SITE(68140));
{ double i_52909 = 1.0;
for (; ({ double t103473 = i_52909; less(Value(t103473), lengthOf(b_52908, SITE(68141)), 0); }); (i_52909 = (i_52909 + 1.0))) {
if ((({ Value t103474 = v_52907; less(t103474, element(element(b_52908, i_52909), 0.0), 2); }) || ({ double t103475 = i_52909; (t103475 == (num(lengthOf(b_52908, SITE(68142))) - 1.0)); }))) {
return ({ const Value t103476[] = {({ Value t103482 = element(element(b_52908, (i_52909 - 1.0)), 1.0); add(t103482, Value(({ double t103481 = ({ double t103479 = ({ Value t103477 = element(element(b_52908, i_52909), 1.0); (num(t103477) - num(element(element(b_52908, (i_52909 - 1.0)), 1.0))); }); (t103479 * ({ Value t103478 = v_52907; (num(t103478) - num(element(element(b_52908, (i_52909 - 1.0)), 0.0))); })); }); (t103481 / ({ Value t103480 = element(element(b_52908, i_52909), 0.0); (num(t103480) - num(element(element(b_52908, (i_52909 - 1.0)), 0.0))); })); }))); })}; call(G.clk_137, undefined, t103476, uint32_t(1)); });
}
} }
}
}
return ({ const Value t103483[] = {({ Value t103487 = get(S44_52906, NM(2730), SITE(68143)); add(t103487, Value(({ double t103486 = ({ double t103485 = ({ Value t103484 = get(S44_52906, NM(2731), SITE(68144)); (num(t103484) - num(get(S44_52906, NM(2730), SITE(68145)))); }); (t103485 * num(v_52907)); }); (t103486 / num(get(S44_52906, NM(130), SITE(68146)))); }))); })}; call(G.clk_137, undefined, t103483, uint32_t(1)); });
}
// top 5626
Value w7480(const Call& c) { (void)c;     Value f3_53323 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_53323) * 1.9))), 1.7))));
}
// function 6225
Value w7528(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53593 = c.fn->held_()[0];  Value i_53599 = c[0]; Value f3_53600 = c[1]; 
return ({ const Value t105629 = self; ({ const Value t105630[] = {p_53593, f3_53600, TX(6527)}; invoke(t105629, NM(433), SITE(69519), t105630, uint32_t(3)); }); });
}
// q2 6292
Value w7540(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53640 = c.fn->held_()[0];  Value i_53646 = c[0]; Value f3_53647 = c[1]; 
return ({ const Value t105724 = p_53640; ({ Arr* t105725 = array(5); spread(t105725, element(get(self, NM(542), SITE(69588)), i_53646)); t105725->push(Value((-120.0))); t105725->push(Value(120.0)); t105725->push(f3_53647); t105725->push(TX(5984)); const Value t105725r = invoke(t105724, NM(2738), SITE(69589), t105725->a, uint32_t(t105725->n)); keep(t105725); t105725r; }); });
}
// rad 7471
Value w7657(const Call& c) { (void)c;     Value d_54250 = c[0]; 
return Value((((num(d_54250) - 90.0) * M_PI) / 180.0));
}
// function 7580
Value w7685(const Call& c) { (void)c;     Value c2_54340 = c[0]; 
return Value(equal(get(c2_54340, NM(152), SITE(71132)), TX(5465)));
}
// w 8302
double f7771(Value q2_54695, Value r4_54668, Value kc_54671) { 
return ({ double t108330 = (num(r4_54668) * num(q2_54695)); Jmax(t108330, (0.75 / num(kc_54671))); });
}
// live 8493
Value w7785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54829 = c[0]; Value t_54830 = c[1]; Value dt_54831 = c[2]; Value t108581 = c[3]; if (t108581.undef()) t108581 = Value(object()); const Value t108582 = t108581; needObject(t108582); Value hour_54832 = get(t108582, NM(488), SITE(72144)); Value kc_54833 = get(t108582, NM(2775), SITE(72145)); Value k_54834 = get(t108582, NM(152), SITE(72146)); Value only2_54835 = get(t108582, NM(382), SITE(72147)); Value hid_54836 = get(t108582, NM(1875), SITE(72148)); 
Value p_54837 = get(self, NM(124), SITE(72149));
(void)({ const Value t108583 = x_54829; set(p_54837, NM(7), t108583, SITE(72150)); t108583; });
(void)({ const Value t108584 = k_54834; set(p_54837, NM(152), t108584, SITE(72151)); t108584; });
(void)({ const Value t108585 = kc_54833; set(p_54837, NM(2775), t108585, SITE(72152)); t108585; });
(void)({ const Value t108589 = ({ const Value t108588 = hour_54832; !t108588.none() ? t108588 : ({ const Value t108586 = Value(function(w7786, "", 1, {}, 2)); ({ const Value t108587[] = {construct(global(NM(768), SITE(72153)), nullptr, uint32_t(0))}; call(t108586, undefined, t108587, uint32_t(1)); }); }); }); set(self, NM(488), t108589, SITE(72154)); t108589; });
if ((equal(only2_54835, ({ 0.0; undefined; })) || !truthy(only2_54835))) {
(void)({ const Value t108590 = self; ({ const Value t108591[] = {t_54830, dt_54831}; invoke(t108590, NM(681), SITE(72155), t108591, uint32_t(2)); }); });
}
Value on14_54838 = ({ const Value t108592[] = {t_54830}; call(G.lit_238, undefined, t108592, uint32_t(1)); });
for (Walk t108593(get(self, NM(207), SITE(72156))); t108593.next();) { Value c2_54840 = t108593.now();
{
if (truthy(({ const bool t108599 = (({ bool t108594 = !!truthy(get(c2_54840, NM(150), SITE(72157))); !(t108594 == !!truthy(only2_54835)); }) || (!truthy(get(c2_54840, NM(1280), SITE(72158))) && !equal(get(c2_54840, NM(152), SITE(72159)), TX(6761)))); t108599 ? Value(t108599) : ({ Value t108596; t108596 = ({ const Value t108597 = hid_54836; if (t108597.none()) goto L108595; ({ const Value t108598[] = {c2_54840}; call(t108597, undefined, t108598, uint32_t(1)); }); }); L108595: t108596; }); }))) {
continue;
}
if (equal(get(c2_54840, NM(152), SITE(72160)), TX(6760))) {
{
if (truthy(get(c2_54840, NM(150), SITE(72161)))) {
{
(void)({ const Value t108600 = p_54837; ({ const Value t108601[] = {Value(({ Value t108602 = get(c2_54840, NM(7), SITE(72162)); (num(t108602) - (num(get(c2_54840, NM(4), SITE(72163))) / 2.0)); })), Value(({ Value t108603 = get(c2_54840, NM(560), SITE(72164)); (num(t108603) - (num(get(c2_54840, NM(140), SITE(72165))) / 2.0)); })), get(c2_54840, NM(4), SITE(72166)), get(c2_54840, NM(140), SITE(72167)), Value(0.5), (truthy(on14_54838) ? element(get(c2_54840, NM(1280), SITE(72168)), 1.0) : element(get(c2_54840, NM(1280), SITE(72169)), 0.0))}; invoke(t108600, NM(476), SITE(72170), t108601, uint32_t(6)); }); });
}
}
if (!truthy(on14_54838)) {
continue;
}
(void)({ const Value t108604 = x_54829; invoke(t108604, NM(35), SITE(72171), nullptr, uint32_t(0)); });
(void)({ const Value t108605 = x_54829; ({ const Value t108606[] = {get(c2_54840, NM(7), SITE(72172)), get(c2_54840, NM(560), SITE(72173))}; invoke(t108605, NM(187), SITE(72174), t108606, uint32_t(2)); }); });
(void)({ const Value t108607 = c2_54840; ({ const Value t108608[] = {p_54837, get(self, NM(296), SITE(72175)), t_54830, c2_54840, self}; invoke(t108607, NM(220), SITE(72176), t108608, uint32_t(5)); }); });
(void)({ const Value t108609 = x_54829; invoke(t108609, NM(40), SITE(72177), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_54840, NM(152), SITE(72178)), TX(6761))) {
{
if (truthy(on14_54838)) {
(void)({ const Value t108610 = self; ({ const Value t108611[] = {p_54837, c2_54840}; invoke(t108610, NM(2760), SITE(72179), t108611, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_54840, NM(152), SITE(72180)), TX(5441))) {
{
Value h4_54841 = get(self, NM(488), SITE(72181)); double a2_54842 = (({ double t108612 = (Jmod(num(h4_54841), 12.0) / 12.0); (t108612 * G.TAU3_187); }) - (M_PI / 2.0)); double b_54843 = (({ double t108613 = Jmod(num(h4_54841), 1.0); (t108613 * G.TAU3_187); }) - (M_PI / 2.0));
for (Walk t108614(listed({listed({Value(a2_54842), Value(0.5), Value(0.1)}), listed({Value(b_54843), Value(0.78), Value(0.07)})})); t108614.next();) { const Value t108615 = listOf(t108614.now()); Value q2_54844 = element(t108615, 0.0); Value l_54845 = element(t108615, 1.0); Value w_54846 = element(t108615, 2.0);
(void)({ const Value t108616 = p_54837; ({ const Value t108617[] = {element(get(c2_54840, NM(1280), SITE(72182)), 0.0), Value(({ double t108618 = (num(get(c2_54840, NM(61), SITE(72183))) * num(w_54846)); Jmax(t108618, (1.2 / num(kc_54833))); })), get(c2_54840, NM(7), SITE(72184)), get(c2_54840, NM(560), SITE(72185)), ({ Value t108619 = get(c2_54840, NM(7), SITE(72186)); add(t108619, Value(((std::cos(num(q2_54844)) * num(get(c2_54840, NM(61), SITE(72187)))) * num(l_54845)))); }), ({ Value t108620 = get(c2_54840, NM(560), SITE(72188)); add(t108620, Value(((std::sin(num(q2_54844)) * num(get(c2_54840, NM(61), SITE(72189)))) * num(l_54845)))); })}; invoke(t108616, NM(49), SITE(72190), t108617, uint32_t(6)); }); });
}
(void)({ const Value t108621 = p_54837; ({ const Value t108622[] = {get(c2_54840, NM(7), SITE(72191)), get(c2_54840, NM(560), SITE(72192)), Value((num(get(c2_54840, NM(61), SITE(72193))) * 0.1)), element(get(c2_54840, NM(1280), SITE(72194)), 1.0)}; invoke(t108621, NM(349), SITE(72195), t108622, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_54840, NM(2785), SITE(72196)))) {
(void)({ const Value t108623 = self; ({ const Value t108624[] = {p_54837, c2_54840}; invoke(t108623, NM(2785), SITE(72197), t108624, uint32_t(2)); }); });
}
if (truthy(({ const Value t108625 = get(c2_54840, NM(154), SITE(72198)); !truthy(t108625) ? t108625 : on14_54838; }))) {
(void)({ const Value t108626 = self; ({ const Value t108627[] = {p_54837, get(c2_54840, NM(154), SITE(72199))}; invoke(t108626, NM(2760), SITE(72200), t108627, uint32_t(2)); }); });
}
if (truthy(({ const Value t108628 = get(c2_54840, NM(2007), SITE(72201)); !truthy(t108628) ? t108628 : on14_54838; }))) {
{
(void)({ const Value t108629 = p_54837; ({ const Value t108630[] = {({ Value t108631 = get(c2_54840, NM(7), SITE(72202)); add(t108631, Value((num(get(c2_54840, NM(61), SITE(72203))) * 0.12))); }), ({ Value t108632 = get(c2_54840, NM(560), SITE(72204)); add(t108632, Value((num(get(c2_54840, NM(61), SITE(72205))) * 0.16))); }), Value((num(get(c2_54840, NM(61), SITE(72206))) * 0.44)), Value((num(get(c2_54840, NM(61), SITE(72207))) * 0.46)), Value(0.3), TX(6238)}; invoke(t108629, NM(476), SITE(72208), t108630, uint32_t(6)); }); });
(void)({ const Value t108633 = p_54837; ({ const Value t108634[] = {get(get(self, NM(296), SITE(72209)), NM(38), SITE(72210)), ({ Value t108635 = get(c2_54840, NM(7), SITE(72211)); add(t108635, Value((num(get(c2_54840, NM(61), SITE(72212))) * 0.34))); }), ({ Value t108636 = get(c2_54840, NM(560), SITE(72213)); add(t108636, Value((num(get(c2_54840, NM(61), SITE(72214))) * 0.39))); }), Value((num(get(c2_54840, NM(61), SITE(72215))) * 0.32)), (equal(get(self, NM(1137), SITE(72216)), Value(2.0)) ? TX(6796) : TX(309)), G.WIDE2_200}; invoke(t108633, NM(2665), SITE(72217), t108634, uint32_t(6)); }); });
}
}
if (truthy(get(c2_54840, NM(476), SITE(72218)))) {
{
(void)({ const Value t108637 = x_54829; invoke(t108637, NM(35), SITE(72219), nullptr, uint32_t(0)); });
(void)({ const Value t108638 = x_54829; invoke(t108638, NM(119), SITE(72220), nullptr, uint32_t(0)); });
(void)({ const Value t108639 = x_54829; ({ const Value t108640[] = {Value((({ Value t108641 = get(c2_54840, NM(7), SITE(72221)); (num(t108641) - (num(element(get(c2_54840, NM(476), SITE(72222)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t108642 = get(c2_54840, NM(560), SITE(72223)); (num(t108642) - (num(element(get(c2_54840, NM(476), SITE(72224)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_54840, NM(476), SITE(72225)), 0.0)) - 0.4)), Value((num(element(get(c2_54840, NM(476), SITE(72226)), 1.0)) - 0.4))}; invoke(t108639, NM(120), SITE(72227), t108640, uint32_t(4)); }); });
(void)({ const Value t108643 = x_54829; invoke(t108643, NM(121), SITE(72228), nullptr, uint32_t(0)); });
(void)({ const Value t108644 = self; ({ const Value t108645[] = {p_54837, c2_54840, element(get(c2_54840, NM(1280), SITE(72229)), 0.0), ({ const Value t108646 = self; ({ const Value t108647[] = {c2_54840, get(c2_54840, NM(2779), SITE(72230))}; invoke(t108646, NM(2640), SITE(72231), t108647, uint32_t(2)); }); })}; invoke(t108644, NM(1627), SITE(72232), t108645, uint32_t(4)); }); });
(void)({ const Value t108648 = x_54829; invoke(t108648, NM(40), SITE(72233), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t108649 = self; ({ const Value t108650[] = {p_54837, c2_54840, element(get(c2_54840, NM(1280), SITE(72234)), 0.0), ({ const Value t108651 = self; ({ const Value t108652[] = {c2_54840, get(c2_54840, NM(2779), SITE(72235))}; invoke(t108651, NM(2640), SITE(72236), t108652, uint32_t(2)); }); })}; invoke(t108649, NM(1627), SITE(72237), t108650, uint32_t(4)); }); });
if (!equal(get(c2_54840, NM(350), SITE(72238)), Value(0.0))) {
{
double q2_54847 = ({ Value t108654 = get(c2_54840, NM(61), SITE(72239)); (num(t108654) * num(({ const Value t108653 = get(c2_54840, NM(350), SITE(72240)); truthy(t108653) ? t108653 : Value((truthy(get(c2_54840, NM(2176), SITE(72241))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t108655 = p_54837; ({ const Value t108656[] = {({ Value t108657 = get(c2_54840, NM(7), SITE(72242)); add(t108657, element(get(c2_54840, NM(442), SITE(72243)), 0.0)); }), ({ Value t108658 = get(c2_54840, NM(560), SITE(72244)); add(t108658, element(get(c2_54840, NM(442), SITE(72245)), 1.0)); }), Value(q2_54847), element(get(c2_54840, NM(1280), SITE(72246)), 1.0)}; invoke(t108655, NM(349), SITE(72247), t108656, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 8642
Value w7804(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_54890 = c[0]; 
return ({ const Value t108814 = self; ({ const Value t108815[] = {TX(6803), t_54890}; invoke(t108814, NM(2818), SITE(72402), t108815, uint32_t(2)); }); });
}
// function 8647
Value w7809(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t108832 = self; ({ const Value t108833[] = {(truthy(get(global(NM(5), SITE(72415)), NM(1158), SITE(72416))) ? TX(6816) : TX(6817))}; invoke(t108832, NM(2240), SITE(72417), t108833, uint32_t(1)); }); });
(void)({ const double t108834 = 0.0; set(self, NM(1286), Value(t108834), SITE(72418)); t108834; });
if (truthy(get(global(NM(5), SITE(72419)), NM(1158), SITE(72420)))) {
(void)({ const Value t108835 = self; ({ const Value t108836[] = {Value(true)}; invoke(t108835, NM(2528), SITE(72421), t108836, uint32_t(1)); }); });
}
return undefined;
}
// built 11260
Value w8058(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56075 = c[0]; 
(void)({ const Value t111154 = K2_56075; ({ const Value t111155[] = {listed({Value(120.0), Value(66.0), Value(9.0)}), listed({Value(261.0), Value(0.0), Value(9.0)}), listed({Value(386.0), Value(0.0), Value(9.0)})}; invoke(t111154, NM(1853), SITE(73941), t111155, uint32_t(3)); }); });
for (Walk t111156(listed({Value(75.0), Value(200.0)})); t111156.next();) { Value x_56076 = t111156.now();
(void)({ const Value t111157[] = {K2_56075, x_56076, Value(30.0), Value(0.0), Value(9.0), TX(6929)}; call(G.roll_435, undefined, t111157, uint32_t(6)); });
}
(void)({ const Value t111158[] = {Value(function(w8059, "", 1, {K2_56075}, 2))}; call(G.both_434, undefined, t111158, uint32_t(1)); });
(void)({ const Value t111159 = K2_56075; ({ const Value t111160[] = {listed({listed({Value(178.0), Value(58.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(200.0), Value(64.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(222.0), Value(56.0), Value(0.0), Value(2.0), Value(6.0)})}), TX(120), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111159, NM(570), SITE(73942), t111160, uint32_t(5)); }); });
(void)({ const Value t111161[] = {K2_56075, Value(118.0), Value(30.0), Value((-13.0)), Value(148.0), Value(60.0), Value(13.0), TX(6930)}; call(G.box2_432, undefined, t111161, uint32_t(8)); });
(void)({ const Value t111162 = K2_56075; ({ const Value t111163[] = {listed({listed({Value(118.0), Value(42.0), Value(15.0), Value(3.0), Value(3.0)}), listed({Value(60.0), Value(34.0), Value(16.0), Value(5.0), Value(5.0)})}), G.CHROME_417, Value(8.0), Value(1.0), Value(0.1)}; invoke(t111162, NM(570), SITE(73943), t111163, uint32_t(5)); }); });
(void)({ const Value t111164 = K2_56075; ({ const Value t111165[] = {listed({listed({Value(130.0), Value(86.0), Value(0.0), Value(8.0), Value(10.0)}), listed({Value(150.0), Value(90.0), Value(0.0), Value(12.0), Value(14.0)}), listed({Value(170.0), Value(92.0), Value(0.0), Value(9.0), Value(9.0)})}), TX(120), Value(12.0), Value(2.0), Value(0.4)}; invoke(t111164, NM(570), SITE(73944), t111165, uint32_t(5)); }); });
(void)({ const Value t111166 = K2_56075; ({ const Value t111167[] = {listed({listed({Value(64.0), Value(82.0), Value(0.0), Value(4.0), Value(11.0)}), listed({Value(96.0), Value(80.0), Value(0.0), Value(5.0), Value(14.0)}), listed({Value(132.0), Value(80.0), Value(0.0), Value(5.0), Value(11.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111166, NM(570), SITE(73945), t111167, uint32_t(5)); }); });
(void)({ const Value t111168 = K2_56075; ({ const Value t111169[] = {listed({listed({Value(78.0), Value(62.0), Value(0.0), Value(8.0), Value(9.0)}), listed({Value(124.0), Value(66.0), Value(0.0), Value(10.0), Value(9.0)})}), TX(120), Value(10.0), Value(1.0), Value(0.4)}; invoke(t111168, NM(570), SITE(73946), t111169, uint32_t(5)); }); });
(void)({ const Value t111170[] = {K2_56075, listed({Value(178.0), Value(90.0), Value(0.0)}), listed({Value(174.0), Value(103.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111170, uint32_t(5)); });
(void)({ const Value t111171[] = {K2_56075, listed({Value(176.0), Value(104.0), Value((-35.0))}), listed({Value(176.0), Value(104.0), Value(35.0)}), Value(1.6), G.DARK3_418}; call(G.rod_433, undefined, t111171, uint32_t(5)); });
(void)({ const Value t111172 = K2_56075; ({ const Value t111173[] = {listed({listed({Value(186.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(196.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111172, NM(570), SITE(73947), t111173, uint32_t(5)); }); });
(void)({ const Value t111174 = K2_56075; ({ const Value t111175[] = {listed({listed({Value(197.4), Value(87.0), Value((-9.0))}), listed({Value(197.4), Value(87.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111174, NM(1961), SITE(73948), t111175, uint32_t(3)); }); });
(void)({ const Value t111176[] = {Value(function(w8060, "", 1, {K2_56075}, 2))}; call(G.both_434, undefined, t111176, uint32_t(1)); });
(void)({ const Value t111177[] = {Value(function(w8061, "", 1, {K2_56075}, 2))}; call(G.both_434, undefined, t111177, uint32_t(1)); });
(void)({ const Value t111178[] = {K2_56075, listed({Value(74.0), Value(78.0), Value(0.0)}), listed({Value(40.0), Value(52.0), Value(0.0)}), Value(3.0), G.DARK3_418}; call(G.rod_433, undefined, t111178, uint32_t(5)); });
(void)({ const Value t111179[] = {Value(function(w8062, "", 1, {K2_56075}, 2))}; call(G.both_434, undefined, t111179, uint32_t(1)); });
(void)({ const Value t111180[] = {K2_56075, Value((-170.0)), Value(44.0), Value((-58.0)), Value(40.0), Value(50.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t111180, uint32_t(8)); });
(void)({ const Value t111181[] = {Value(function(w8063, "", 1, {K2_56075}, 2))}; call(G.both_434, undefined, t111181, uint32_t(1)); });
(void)({ const Value t111182[] = {K2_56075, Value((-174.0)), Value(46.0), Value((-62.0)), Value((-170.0)), Value(96.0), Value(62.0), TX(120)}; call(G.box2_432, undefined, t111182, uint32_t(8)); });
(void)({ const Value t111183 = K2_56075; ({ const Value t111184[] = {listed({listed({Value((-174.6)), Value(47.0), Value((-62.0))}), listed({Value((-174.6)), Value(47.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value((-62.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111183, NM(1961), SITE(73949), t111184, uint32_t(3)); }); });
(void)({ const Value t111185[] = {K2_56075, Value(36.0), Value(50.0), Value((-58.0)), Value(40.0), Value(96.0), Value(58.0), TX(120)}; call(G.box2_432, undefined, t111185, uint32_t(8)); });
for (Walk t111186(listed({Value((-116.0)), Value(14.0)})); t111186.next();) { Value x_56084 = t111186.now();
{
(void)({ const Value t111187[] = {K2_56075, Value((num(x_56084) - 20.0)), Value(50.0), Value((-57.0)), add(x_56084, Value(20.0)), Value(70.0), Value(57.0), G.DARK3_418}; call(G.box2_432, undefined, t111187, uint32_t(8)); });
(void)({ const Value t111188 = K2_56075; ({ const Value t111189[] = {listed({listed({x_56084, Value(73.0), Value((-56.0)), Value(5.0), Value(21.0)}), listed({x_56084, Value(73.0), Value(56.0), Value(5.0), Value(21.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111188, NM(570), SITE(73950), t111189, uint32_t(5)); }); });
}
}
(void)({ const Value t111190 = K2_56075; ({ const Value t111191[] = {listed({listed({Value((-140.0)), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value((-146.0)), Value(122.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111190, NM(570), SITE(73951), t111191, uint32_t(5)); }); });
(void)({ const Value t111192 = K2_56075; ({ const Value t111193[] = {listed({listed({Value(30.0), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value(34.0), Value(118.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111192, NM(570), SITE(73952), t111193, uint32_t(5)); }); });
(void)({ const Value t111194[] = {Value(function(w8064, "", 1, {K2_56075}, 2))}; call(G.both_434, undefined, t111194, uint32_t(1)); });
(void)({ const Value t111195[] = {K2_56075, Value((-184.0)), Value(54.0), Value(194.0), Value(68.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111195, uint32_t(9)); });
(void)({ const Value t111196[] = {K2_56075, listed({Value((-178.0)), Value(46.0), Value((-58.0))}), listed({Value((-178.0)), Value(46.0), Value(58.0)}), Value(2.6), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111196, uint32_t(6)); });
return undefined;
}
// put 11546
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value o_56202 = c[0]; 
return ({ const Value t111397 = global(NM(50), SITE(74004)); ({ const Value t111398[] = {G.KINDS_471, o_56202}; invoke(t111397, NM(55), SITE(74005), t111398, uint32_t(2)); }); });
}
// back 12681
Value w8172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56397 = c[0]; 
Value g_56398 = ({ const Value t112584[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112584, uint32_t(7)); });
(void)({ const Value t112585[] = {P15_56397, g_56398, Value(224.0), Value(326.0), Value(3.0)}; call(G.one_488, undefined, t112585, uint32_t(5)); });
(void)({ const Value t112586 = P15_56397; ({ const Value t112587[] = {({ const Value t112588[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan_447, undefined, t112588, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t112586, NM(117), SITE(74351), t112587, uint32_t(4)); }); });
(void)({ const Value t112589[] = {P15_56397, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_508, undefined, t112589, uint32_t(6)); });
(void)({ const Value t112590[] = {P15_56397, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_508, undefined, t112590, uint32_t(6)); });
(void)({ const Value t112591 = P15_56397; ({ const Value t112592[] = {TX(7027), Value(0.5), TX(123), Value(0.4)}; invoke(t112591, NM(117), SITE(74352), t112592, uint32_t(4)); }); });
(void)({ const Value t112593 = P15_56397; ({ const Value t112594[] = {({ const Value t112595[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan_447, undefined, t112595, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t112593, NM(116), SITE(74353), t112594, uint32_t(3)); }); });
(void)({ const Value t112596[] = {P15_56397, Value(143.0), TX(121)}; call(G.plate_7234, undefined, t112596, uint32_t(3)); });
(void)({ const Value t112597[] = {P15_56397, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(7028), Value(true), Value(4.0), TX(119)}; call(G.lam_7230, undefined, t112597, uint32_t(6)); });
(void)({ const Value t112598[] = {P15_56397, Value(44.0), Value(72.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7233, undefined, t112598, uint32_t(7)); });
(void)({ const Value t112599 = P15_56397; ({ const Value t112600[] = {({ const Value t112601[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t112601, uint32_t(5)); }), TX(6947)}; invoke(t112599, NM(129), SITE(74354), t112600, uint32_t(2)); }); });
(void)({ const Value t112602 = P15_56397; ({ const Value t112603[] = {TX(287), ({ const Value t112604[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx3_445, undefined, t112604, uint32_t(5)); })}; invoke(t112602, NM(133), SITE(74355), t112603, uint32_t(2)); }); });
(void)({ const Value t112605 = P15_56397; ({ const Value t112606[] = {({ const Value t112607[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx3_445, undefined, t112607, uint32_t(5)); }), TX(59)}; invoke(t112605, NM(129), SITE(74356), t112606, uint32_t(2)); }); });
(void)({ const Value t112608[] = {P15_56397, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe_460, undefined, t112608, uint32_t(4)); });
(void)({ const Value t112609 = P15_56397; ({ const Value t112610[] = {({ const Value t112611[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov3_446, undefined, t112611, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t112609, NM(129), SITE(74357), t112610, uint32_t(3)); }); });
return undefined;
}
// nose 12948
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56438 = c[0]; 
Value s2_56439 = ({ const Value t112853[] = {P15_56438, made(SHAPE(1416), {TX(9)})}; call(G.drv_457, undefined, t112853, uint32_t(2)); });
(void)({ const Value t112854 = P15_56438; ({ const Value t112855[] = {({ const Value t112856[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_447, undefined, t112856, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t112854, NM(127), SITE(74428), t112855, uint32_t(4)); }); });
(void)({ const Value t112857 = P15_56438; ({ const Value t112858[] = {({ const Value t112859[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_447, undefined, t112859, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t112857, NM(117), SITE(74429), t112858, uint32_t(4)); }); });
(void)({ const Value t112860[] = {P15_56438, ({ const Value t112861[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx3_445, undefined, t112861, uint32_t(4)); }), Value(function(w8193, "", 0, {P15_56438, s2_56439}, 2))}; call(G.inside3_452, undefined, t112860, uint32_t(3)); });
(void)({ const Value t112862 = P15_56438; ({ const Value t112863[] = {({ const Value t112864[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_447, undefined, t112864, uint32_t(5)); }), Value(2.4), TX(119), Value(1.0)}; invoke(t112862, NM(117), SITE(74430), t112863, uint32_t(4)); }); });
(void)({ const Value t112865 = P15_56438; ({ const Value t112866[] = {({ const Value t112867[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_447, undefined, t112867, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t112865, NM(116), SITE(74431), t112866, uint32_t(3)); }); });
Value g_56440 = ({ const Value t112868[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx3_445, undefined, t112868, uint32_t(5)); });
(void)({ const Value t112869[] = {P15_56438, g_56440, Value(78.0), Value(112.0)}; call(G.hole_470, undefined, t112869, uint32_t(4)); });
(void)({ const Value t112870[] = {P15_56438, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112870, uint32_t(9)); });
(void)f96(P15_56438, TX(117), Value(54.0), 96.0, 9.4, TX(119), undefined);
(void)({ const Value t112871[] = {P15_56438, Value(77.0), Value(4.0), listed({listed({TX(143), Value(102.0)})})}; call(G.discs_507, undefined, t112871, uint32_t(4)); });
(void)({ const Value t112872 = P15_56438; ({ const Value t112873[] = {({ const Value t112874[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t112874, uint32_t(5)); }), TX(119)}; invoke(t112872, NM(116), SITE(74432), t112873, uint32_t(2)); }); });
(void)({ const Value t112875 = P15_56438; ({ const Value t112876[] = {({ const Value t112877[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t112877, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112875, NM(127), SITE(74433), t112876, uint32_t(4)); }); });
(void)({ const Value t112878 = P15_56438; ({ const Value t112879[] = {TX(7050), Value(3.4), TX(119), Value(1.0)}; invoke(t112878, NM(117), SITE(74434), t112879, uint32_t(4)); }); });
(void)({ const Value t112880 = P15_56438; ({ const Value t112881[] = {({ const Value t112882[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov3_446, undefined, t112882, uint32_t(3)); }), TX(119)}; invoke(t112880, NM(129), SITE(74435), t112881, uint32_t(2)); }); });
(void)({ const Value t112883 = P15_56438; ({ const Value t112884[] = {({ const Value t112885[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov3_446, undefined, t112885, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t112883, NM(129), SITE(74436), t112884, uint32_t(3)); }); });
(void)({ const Value t112886[] = {P15_56438, Value(58.0), TX(121)}; call(G.plate_7234, undefined, t112886, uint32_t(3)); });
(void)({ const Value t112887[] = {P15_56438, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119)}; call(G.ears_461, undefined, t112887, uint32_t(6)); });
return undefined;
}
// face 13056
Value w8199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56458 = c[0]; 
(void)({ const Value t113018 = P15_56458; ({ const Value t113019[] = {({ const Value t113020[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113020, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113018, NM(116), SITE(74476), t113019, uint32_t(3)); }); });
(void)({ const Value t113021 = P15_56458; ({ const Value t113022[] = {({ const Value t113023[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113023, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113021, NM(116), SITE(74477), t113022, uint32_t(3)); }); });
return undefined;
}
// back 14424
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56697 = c[0]; 
Value e_56698 = ({ const Value t114295[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114295, uint32_t(4)); });
(void)({ const Value t114296 = P15_56697; ({ const Value t114297[] = {e_56698, Value(0.9), TX(123), Value(0.6)}; invoke(t114296, NM(117), SITE(74855), t114297, uint32_t(4)); }); });
(void)({ const Value t114298 = P15_56697; ({ const Value t114299[] = {e_56698, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t114298, NM(127), SITE(74856), t114299, uint32_t(4)); }); });
(void)({ const Value t114300 = P15_56697; ({ const Value t114301[] = {({ const Value t114302[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx3_445, undefined, t114302, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t114300, NM(131), SITE(74857), t114301, uint32_t(4)); }); });
(void)({ const Value t114303[] = {P15_56697, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t114303, uint32_t(6)); });
(void)({ const Value t114304 = P15_56697; ({ const Value t114305[] = {({ const Value t114306[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114306, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t114304, NM(116), SITE(74858), t114305, uint32_t(2)); }); });
(void)({ const Value t114307 = P15_56697; ({ const Value t114308[] = {({ const Value t114309[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114309, uint32_t(4)); }), Value(1.0), TX(92), Value(0.7)}; invoke(t114307, NM(117), SITE(74859), t114308, uint32_t(4)); }); });
(void)({ const Value t114310 = P15_56697; ({ const Value t114311[] = {({ const Value t114312[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114312, uint32_t(5)); }), TX(128)}; invoke(t114310, NM(116), SITE(74860), t114311, uint32_t(2)); }); });
(void)({ const Value t114313 = P15_56697; ({ const Value t114314[] = {({ const Value t114315[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114315, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t114313, NM(127), SITE(74861), t114314, uint32_t(4)); }); });
(void)({ const Value t114316 = P15_56697; ({ const Value t114317[] = {({ const Value t114318[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114318, uint32_t(3)); }), TX(129)}; invoke(t114316, NM(116), SITE(74862), t114317, uint32_t(2)); }); });
(void)({ const Value t114319 = P15_56697; ({ const Value t114320[] = {({ const Value t114321[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114321, uint32_t(3)); }), Value(1.2), TX(70), Value(0.6)}; invoke(t114319, NM(117), SITE(74863), t114320, uint32_t(4)); }); });
(void)f134(P15_56697, Value(112.0), MISSING);
return undefined;
}
// front 16880
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57207 = c[0]; 
Value B14_57208 = ({ const Value t117745[] = {G.S3_586, TX(7560)}; call(G.hull_578, undefined, t117745, uint32_t(2)); });
(void)({ const Value t117746 = P15_57207; ({ const Value t117747[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t117746, NM(150), SITE(76039), t117747, uint32_t(3)); }); });
(void)({ const Value t117748 = P15_57207; ({ const Value t117749[] = {({ const Value t117750[] = {TX(7561)}; call(G.m_577, undefined, t117750, uint32_t(1)); }), TX(70)}; invoke(t117748, NM(116), SITE(76040), t117749, uint32_t(2)); }); });
(void)({ const Value t117751 = P15_57207; ({ const Value t117752[] = {B14_57208}; invoke(t117751, NM(116), SITE(76041), t117752, uint32_t(1)); }); });
(void)({ const Value t117753[] = {P15_57207, B14_57208, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round3_581, undefined, t117753, uint32_t(6)); });
(void)({ const Value t117754 = P15_57207; ({ const Value t117755[] = {({ const Value t117756[] = {TX(7562)}; call(G.m_577, undefined, t117756, uint32_t(1)); }), TX(70)}; invoke(t117754, NM(116), SITE(76042), t117755, uint32_t(2)); }); });
(void)({ const Value t117757 = P15_57207; ({ const Value t117758[] = {({ const Value t117759[] = {TX(7563)}; call(G.m_577, undefined, t117759, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117757, NM(127), SITE(76043), t117758, uint32_t(4)); }); });
(void)({ const Value t117760 = P15_57207; ({ const Value t117761[] = {({ const Value t117762[] = {TX(7564)}; call(G.s_576, undefined, t117762, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t117760, NM(117), SITE(76044), t117761, uint32_t(4)); }); });
(void)({ const Value t117763 = P15_57207; ({ const Value t117764[] = {({ const Value t117765[] = {TX(7565)}; call(G.s_576, undefined, t117765, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117763, NM(128), SITE(76045), t117764, uint32_t(4)); }); });
Value K2_57209 = ({ const Value t117766[] = {TX(7566)}; call(G.m_577, undefined, t117766, uint32_t(1)); });
(void)({ const Value t117767 = P15_57207; ({ const Value t117768[] = {K2_57209, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t117767, NM(127), SITE(76046), t117768, uint32_t(4)); }); });
(void)({ const Value t117769 = P15_57207; ({ const Value t117770[] = {({ const Value t117771[] = {TX(7567)}; call(G.s_576, undefined, t117771, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t117769, NM(117), SITE(76047), t117770, uint32_t(4)); }); });
(void)({ const Value t117772 = P15_57207; ({ const Value t117773[] = {({ const Value t117774[] = {TX(7568)}; call(G.s_576, undefined, t117774, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t117772, NM(135), SITE(76048), t117773, uint32_t(4)); }); });
(void)({ const Value t117775 = P15_57207; ({ const Value t117776[] = {({ const Value t117777[] = {TX(7569)}; call(G.s_576, undefined, t117777, uint32_t(1)); }), Value(0.5), TX(113), Value(0.5)}; invoke(t117775, NM(128), SITE(76049), t117776, uint32_t(4)); }); });
(void)({ const Value t117778 = P15_57207; ({ const Value t117779[] = {({ const Value t117780[] = {TX(7570)}; call(G.s_576, undefined, t117780, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117778, NM(135), SITE(76050), t117779, uint32_t(4)); }); });
(void)({ const Value t117781 = P15_57207; ({ const Value t117782[] = {({ const Value t117783[] = {TX(7571)}; call(G.s_576, undefined, t117783, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t117781, NM(128), SITE(76051), t117782, uint32_t(4)); }); });
Value L5_57210 = ({ const Value t117784[] = {TX(7572)}; call(G.s_576, undefined, t117784, uint32_t(1)); });
(void)({ const Value t117785 = P15_57207; ({ const Value t117786[] = {L5_57210, TX(70)}; invoke(t117785, NM(129), SITE(76052), t117786, uint32_t(2)); }); });
(void)({ const Value t117787 = P15_57207; ({ const Value t117788[] = {({ const Value t117789[] = {TX(7573)}; call(G.s_576, undefined, t117789, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t117787, NM(129), SITE(76053), t117788, uint32_t(2)); }); });
(void)({ const Value t117790 = P15_57207; ({ const Value t117791[] = {({ const Value t117792[] = {TX(7573)}; call(G.s_576, undefined, t117792, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t117790, NM(135), SITE(76054), t117791, uint32_t(4)); }); });
(void)({ const Value t117793 = P15_57207; ({ const Value t117794[] = {TX(117), ({ const Value t117795[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring_579, undefined, t117795, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t117793, NM(133), SITE(76055), t117794, uint32_t(3)); }); });
(void)({ const Value t117796 = P15_57207; ({ const Value t117797[] = {TX(117), ({ const Value t117798[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring_579, undefined, t117798, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t117796, NM(133), SITE(76056), t117797, uint32_t(3)); }); });
(void)({ const Value t117799 = P15_57207; ({ const Value t117800[] = {TX(7020), ({ const Value t117801[] = {TX(7574)}; call(G.s_576, undefined, t117801, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t117799, NM(133), SITE(76057), t117800, uint32_t(3)); }); });
(void)({ const Value t117802 = P15_57207; ({ const Value t117803[] = {TX(7020), ({ const Value t117804[] = {TX(7575)}; call(G.s_576, undefined, t117804, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t117802, NM(133), SITE(76058), t117803, uint32_t(3)); }); });
(void)({ const Value t117805 = P15_57207; ({ const Value t117806[] = {TX(143), ({ const Value t117807[] = {TX(7576)}; call(G.s_576, undefined, t117807, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t117805, NM(133), SITE(76059), t117806, uint32_t(3)); }); });
(void)({ const Value t117808[] = {P15_57207, B14_57208, Value(32.0), Value(44.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t117808, uint32_t(6)); });
(void)({ const Value t117809 = P15_57207; ({ const Value t117810[] = {({ const Value t117811[] = {TX(7577)}; call(G.m_577, undefined, t117811, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t117809, NM(127), SITE(76060), t117810, uint32_t(4)); }); });
(void)({ const Value t117812 = P15_57207; ({ const Value t117813[] = {({ const Value t117814[] = {TX(7578)}; call(G.s_576, undefined, t117814, uint32_t(1)); }), Value(0.3), TX(113), Value(0.45)}; invoke(t117812, NM(117), SITE(76061), t117813, uint32_t(4)); }); });
Value M7_57211 = ({ const Value t117815[] = {TX(7579)}; call(G.m_577, undefined, t117815, uint32_t(1)); });
(void)({ const Value t117816 = P15_57207; ({ const Value t117817[] = {M7_57211, TX(70)}; invoke(t117816, NM(116), SITE(76062), t117817, uint32_t(2)); }); });
(void)({ const Value t117818 = P15_57207; ({ const Value t117819[] = {M7_57211, Value(0.4), TX(123), Value(0.8)}; invoke(t117818, NM(117), SITE(76063), t117819, uint32_t(4)); }); });
(void)({ const Value t117820 = P15_57207; ({ const Value t117821[] = {({ const Value t117822[] = {TX(7580)}; call(G.s_576, undefined, t117822, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t117820, NM(135), SITE(76064), t117821, uint32_t(4)); }); });
{ double r4_57213 = 0.0;
for (; (r4_57213 < 8.0); (r4_57213 = (r4_57213 + 1.0))) {
{ double q2_57214 = 0.0;
for (; (q2_57214 < 12.0); (q2_57214 = (q2_57214 + 1.0))) {
{
double x_57215 = (40.0 + (q2_57214 * 3.8)); double y_57216 = ({ double t117825 = (20.6 + (r4_57213 * 2.2)); (t117825 + (truthy(double(i32(q2_57214) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_57216 < (28.6 - ((x_57215 - 38.0) * 0.47))) || (y_57216 > (29.4 + ((x_57215 - 38.0) * 0.2)))) || (x_57215 > (83.4 - (Jmax(0.0, (y_57216 - 25.0)) * 0.86)))) || (y_57216 < 21.6))) {
continue;
}
(void)({ const Value t117826 = P15_57207; ({ const Value t117827[] = {glue({TX(89), Value((x_57215 - 1.4)), TX(1), Value((y_57216 + 1.1)), TX(69), Value((x_57215 + 1.4)), TX(1), Value((y_57216 + 1.1)), TX(69), Value((x_57215 + 2.4)), TX(1), Value(y_57216), TX(69), Value((x_57215 + 1.4)), TX(1), Value((y_57216 - 1.1)), TX(69), Value((x_57215 - 1.4)), TX(1), Value((y_57216 - 1.1)), TX(69), Value((x_57215 - 2.4)), TX(1), Value(y_57216), TX(91)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t117826, NM(128), SITE(76065), t117827, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t117828 = P15_57207; ({ const Value t117829[] = {({ const Value t117830[] = {TX(7581)}; call(G.m_577, undefined, t117830, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t117828, NM(116), SITE(76066), t117829, uint32_t(2)); }); });
{ double x_57217 = 2.0;
for (; (x_57217 < 32.0); (void)(x_57217 = (x_57217 + 3.0))) {
(void)({ const Value t117832 = P15_57207; ({ const Value t117833[] = {glue({TX(89), Value(x_57217), TX(7582)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t117832, NM(128), SITE(76067), t117833, uint32_t(4)); }); });
} }
(void)({ const Value t117834 = P15_57207; ({ const Value t117835[] = {({ const Value t117836[] = {TX(7583)}; call(G.s_576, undefined, t117836, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t117834, NM(128), SITE(76068), t117835, uint32_t(4)); }); });
{ double y_57218 = 17.0;
for (; (y_57218 < 24.6); (void)(y_57218 = (y_57218 + 2.2))) {
(void)({ const Value t117838 = P15_57207; ({ const Value t117839[] = {glue({TX(89), Value((-(48.0 - ((y_57218 - 14.0) * 1.5)))), TX(1), Value(y_57218), TX(7341), Value((48.0 - ((y_57218 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t117838, NM(117), SITE(76069), t117839, uint32_t(4)); }); });
} }
{ double x_57219 = 3.0;
for (; (x_57219 < 44.0); (void)(x_57219 = (x_57219 + 4.0))) {
(void)({ const Value t117841 = P15_57207; ({ const Value t117842[] = {glue({TX(89), Value(x_57219), TX(7584), Value(Jmin(24.4, (15.6 + ((46.0 - x_57219) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t117841, NM(128), SITE(76070), t117842, uint32_t(4)); }); });
} }
Value F6_57212 = ({ const Value t117843[] = {TX(7585)}; call(G.s_576, undefined, t117843, uint32_t(1)); });
(void)({ const Value t117844 = P15_57207; ({ const Value t117845[] = {F6_57212}; invoke(t117844, NM(129), SITE(76071), t117845, uint32_t(1)); }); });
(void)({ const Value t117846 = P15_57207; ({ const Value t117847[] = {F6_57212, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.35), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117846, NM(135), SITE(76072), t117847, uint32_t(4)); }); });
(void)({ const Value t117848 = P15_57207; ({ const Value t117849[] = {({ const Value t117850[] = {TX(7586)}; call(G.s_576, undefined, t117850, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117848, NM(128), SITE(76073), t117849, uint32_t(4)); }); });
(void)({ const Value t117851 = P15_57207; ({ const Value t117852[] = {({ const Value t117853[] = {TX(7587)}; call(G.s_576, undefined, t117853, uint32_t(1)); }), Value(0.35), TX(113), Value(0.5)}; invoke(t117851, NM(128), SITE(76074), t117852, uint32_t(4)); }); });
(void)({ const Value t117854 = P15_57207; ({ const Value t117855[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t117854, NM(136), SITE(76075), t117855, uint32_t(4)); }); });
(void)({ const Value t117856 = P15_57207; ({ const Value t117857[] = {({ const Value t117858[] = {TX(7588)}; call(G.m_577, undefined, t117858, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t117856, NM(116), SITE(76076), t117857, uint32_t(2)); }); });
(void)({ const Value t117859 = P15_57207; ({ const Value t117860[] = {({ const Value t117861[] = {TX(7589)}; call(G.s_576, undefined, t117861, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t117859, NM(117), SITE(76077), t117860, uint32_t(4)); }); });
return undefined;
}
// dash 17617
Value w8499(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57396 = c[0]; 
(void)({ const Value t119301 = P15_57396; ({ const Value t119302[] = {({ const Value t119303[] = {TX(7879)}; call(G.s_576, undefined, t119303, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t119301, NM(116), SITE(76580), t119302, uint32_t(2)); }); });
(void)({ const Value t119304 = P15_57396; ({ const Value t119305[] = {({ const Value t119306[] = {TX(7880)}; call(G.s_576, undefined, t119306, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119304, NM(116), SITE(76581), t119305, uint32_t(2)); }); });
(void)({ const Value t119307 = P15_57396; ({ const Value t119308[] = {({ const Value t119309[] = {TX(7880)}; call(G.s_576, undefined, t119309, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t119307, NM(127), SITE(76582), t119308, uint32_t(4)); }); });
(void)({ const Value t119310 = P15_57396; ({ const Value t119311[] = {({ const Value t119312[] = {TX(7881)}; call(G.s_576, undefined, t119312, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t119310, NM(117), SITE(76583), t119311, uint32_t(4)); }); });
Value R6_57397 = ({ const Value t119313[] = {TX(7882)}; call(G.s_576, undefined, t119313, uint32_t(1)); });
(void)({ const Value t119314 = P15_57396; ({ const Value t119315[] = {R6_57397, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t119314, NM(116), SITE(76584), t119315, uint32_t(2)); }); });
(void)({ const Value t119316 = P15_57396; ({ const Value t119317[] = {R6_57397, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t119316, NM(127), SITE(76585), t119317, uint32_t(4)); }); });
for (Walk t119318(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t119318.next();) { Value x_57399 = t119318.now();
(void)({ const Value t119319 = P15_57396; ({ const Value t119320[] = {glue({TX(89), x_57399, TX(7883)}), Value(0.3), TX(70), Value(0.6)}; invoke(t119319, NM(117), SITE(76586), t119320, uint32_t(4)); }); });
}
Value A3_57398 = ({ const Value t119321[] = {TX(7884)}; call(G.s_576, undefined, t119321, uint32_t(1)); });
(void)({ const Value t119322 = P15_57396; ({ const Value t119323[] = {A3_57398, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119322, NM(116), SITE(76587), t119323, uint32_t(2)); }); });
(void)({ const Value t119324 = P15_57396; ({ const Value t119325[] = {A3_57398, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t119324, NM(127), SITE(76588), t119325, uint32_t(4)); }); });
(void)({ const Value t119326 = P15_57396; ({ const Value t119327[] = {A3_57398, Value(0.4), TX(70), Value(0.7)}; invoke(t119326, NM(117), SITE(76589), t119327, uint32_t(4)); }); });
(void)({ const Value t119328 = P15_57396; ({ const Value t119329[] = {({ const Value t119330[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119330, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119328, NM(116), SITE(76590), t119329, uint32_t(2)); }); });
(void)({ const Value t119331 = P15_57396; ({ const Value t119332[] = {({ const Value t119333[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119333, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t119331, NM(127), SITE(76591), t119332, uint32_t(4)); }); });
(void)({ const Value t119334 = P15_57396; ({ const Value t119335[] = {({ const Value t119336[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring_579, undefined, t119336, uint32_t(3)); }), TX(70)}; invoke(t119334, NM(116), SITE(76592), t119335, uint32_t(2)); }); });
(void)({ const Value t119337 = P15_57396; ({ const Value t119338[] = {({ const Value t119339[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119339, uint32_t(3)); }), TX(59)}; invoke(t119337, NM(116), SITE(76593), t119338, uint32_t(2)); }); });
(void)({ const Value t119340 = P15_57396; ({ const Value t119341[] = {({ const Value t119342[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119342, uint32_t(3)); }), TX(70)}; invoke(t119340, NM(116), SITE(76594), t119341, uint32_t(2)); }); });
(void)({ const Value t119343 = P15_57396; ({ const Value t119344[] = {TX(7885), Value(0.9), TX(116), Value(1.0)}; invoke(t119343, NM(117), SITE(76595), t119344, uint32_t(4)); }); });
(void)({ const Value t119345 = P15_57396; ({ const Value t119346[] = {({ const Value t119347[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring_579, undefined, t119347, uint32_t(3)); }), TX(70)}; invoke(t119345, NM(116), SITE(76596), t119346, uint32_t(2)); }); });
(void)({ const Value t119348 = P15_57396; ({ const Value t119349[] = {({ const Value t119350[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring_579, undefined, t119350, uint32_t(3)); }), TX(116)}; invoke(t119348, NM(116), SITE(76597), t119349, uint32_t(2)); }); });
for (Walk t119351(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t119351.next();) { const Value t119352 = listOf(t119351.now()); Value x_57400 = element(t119352, 0.0); Value y_57401 = element(t119352, 1.0);
(void)({ const Value t119353 = P15_57396; ({ const Value t119354[] = {({ const Value t119355[] = {x_57400, y_57401, Value(0.5)}; call(G.ring_579, undefined, t119355, uint32_t(3)); }), TX(70)}; invoke(t119353, NM(116), SITE(76598), t119354, uint32_t(2)); }); });
}
for (Walk t119356(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t119356.next();) { Value x_57402 = t119356.now();
{
(void)({ const Value t119357 = P15_57396; ({ const Value t119358[] = {({ const Value t119359[] = {x_57402, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119359, uint32_t(5)); }), TX(70)}; invoke(t119357, NM(116), SITE(76599), t119358, uint32_t(2)); }); });
(void)({ const Value t119360 = P15_57396; ({ const Value t119361[] = {({ const Value t119362[] = {x_57402, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119362, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119360, NM(117), SITE(76600), t119361, uint32_t(4)); }); });
}
}
(void)({ const Value t119363 = P15_57396; ({ const Value t119364[] = {({ const Value t119365[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring_579, undefined, t119365, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t119363, NM(116), SITE(76601), t119364, uint32_t(2)); }); });
(void)({ const Value t119366 = P15_57396; ({ const Value t119367[] = {({ const Value t119368[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119368, uint32_t(3)); }), TX(70)}; invoke(t119366, NM(116), SITE(76602), t119367, uint32_t(2)); }); });
(void)({ const Value t119369 = P15_57396; ({ const Value t119370[] = {({ const Value t119371[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119371, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t119369, NM(117), SITE(76603), t119370, uint32_t(4)); }); });
(void)({ const Value t119372 = P15_57396; ({ const Value t119373[] = {({ const Value t119374[] = {TX(7886)}; call(G.s_576, undefined, t119374, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119372, NM(116), SITE(76604), t119373, uint32_t(2)); }); });
(void)({ const Value t119375 = P15_57396; ({ const Value t119376[] = {({ const Value t119377[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119377, uint32_t(5)); }), TX(128)}; invoke(t119375, NM(116), SITE(76605), t119376, uint32_t(2)); }); });
(void)({ const Value t119378 = P15_57396; ({ const Value t119379[] = {({ const Value t119380[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119380, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t119378, NM(117), SITE(76606), t119379, uint32_t(4)); }); });
(void)({ const Value t119381 = P15_57396; ({ const Value t119382[] = {({ const Value t119383[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119383, uint32_t(3)); }), TX(116)}; invoke(t119381, NM(116), SITE(76607), t119382, uint32_t(2)); }); });
(void)({ const Value t119384 = P15_57396; ({ const Value t119385[] = {({ const Value t119386[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119386, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(0.62), TX(92), Value(0.5)}), listed({Value(0.78), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119384, NM(127), SITE(76608), t119385, uint32_t(4)); }); });
(void)({ const Value t119387 = P15_57396; ({ const Value t119388[] = {({ const Value t119389[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119389, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119387, NM(117), SITE(76609), t119388, uint32_t(4)); }); });
(void)({ const Value t119390 = P15_57396; ({ const Value t119391[] = {({ const Value t119392[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring_579, undefined, t119392, uint32_t(3)); }), TX(70)}; invoke(t119390, NM(116), SITE(76610), t119391, uint32_t(2)); }); });
(void)({ const Value t119393 = P15_57396; ({ const Value t119394[] = {({ const Value t119395[] = {TX(7887)}; call(G.s_576, undefined, t119395, uint32_t(1)); }), TX(70)}; invoke(t119393, NM(116), SITE(76611), t119394, uint32_t(2)); }); });
(void)({ const Value t119396 = P15_57396; ({ const Value t119397[] = {({ const Value t119398[] = {TX(7888)}; call(G.s_576, undefined, t119398, uint32_t(1)); }), TX(70)}; invoke(t119396, NM(116), SITE(76612), t119397, uint32_t(2)); }); });
(void)({ const Value t119399 = P15_57396; ({ const Value t119400[] = {({ const Value t119401[] = {TX(7889)}; call(G.s_576, undefined, t119401, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t119399, NM(116), SITE(76613), t119400, uint32_t(2)); }); });
return undefined;
}
// shape3 20032
Value w8604(const Call& c) { Globals& G = *now_; (void)c;     Value key7_57861 = c[0]; Value l_57862 = c[1]; Value t121324 = c[2]; if (t121324.undef()) t121324 = Value(0.0); Value eye5_57863 = t121324; 
Value q2_57864 = ({ const Value t121325 = G.made2_663; ({ const Value t121326[] = {key7_57861}; invoke(t121325, NM(75), SITE(77407), t121326, uint32_t(1)); }); });
if (!truthy(q2_57864)) {
{

(void)({ const Value t121327 = G.made2_663; ({ const Value t121328[] = {key7_57861, (q2_57864 = made(SHAPE(1448), {f8605(1.3, l_57862), f8605(0.0, l_57862), eye5_57863}))}; invoke(t121327, NM(76), SITE(77408), t121328, uint32_t(2)); }); });
}
}
return q2_57864;
}
// function 20042
Value w8610(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_57872 = c.fn->held_()[0]; const Value bare6_57875 = c.fn->held_()[1]; const Value at19_57873 = c.fn->held_()[2]; const Value front7_57874 = c.fn->held_()[3];   
return ({ const Value t121344[] = {S44_57872, bare6_57875, at19_57873, front7_57874}; call(G.end_662, undefined, t121344, uint32_t(4)); });
}
// function 23960
Value w8646(const Call& c) { Globals& G = *now_; (void)c;     Value d_58010 = c[0]; Value i_58011 = c[1]; 
return made(SHAPE(1452), {i_58011, Value((num(get(d_58010, NM(85), SITE(77537))) / 100.0)), Value((num(get(d_58010, NM(227), SITE(77538))) / 100.0)), Value((num(get(d_58010, NM(435), SITE(77539))) / 100.0)), Value((num(element(get(d_58010, NM(225), SITE(77540)), 0.0)) / 100.0)), Value((num(element(get(d_58010, NM(225), SITE(77541)), 1.0)) / 100.0)), ({ const Value t121623 = get(d_58010, NM(236), SITE(77542)); ({ const Value t121624[] = {Value(function(w8647, "", 1, {}, 2))}; invoke(t121623, NM(16), SITE(77543), t121624, uint32_t(1)); }); }), ({ const Value t121625 = get(d_58010, NM(313), SITE(77544)); ({ const Value t121626[] = {Value(function(w8648, "", 1, {}, 2))}; invoke(t121625, NM(16), SITE(77545), t121626, uint32_t(1)); }); }), made(SHAPE(33), {Value((num(element(get(d_58010, NM(133), SITE(77546)), 0.0)) / 100.0)), Value((num(element(get(d_58010, NM(133), SITE(77547)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_58010, NM(148), SITE(77548)), 0.0)) / 100.0)), Value((num(element(get(d_58010, NM(148), SITE(77549)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_58010, NM(1929), SITE(77550)), 0.0)) / 100.0)), Value((num(element(get(d_58010, NM(1929), SITE(77551)), 1.0)) / 100.0))}), (truthy(get(d_58010, NM(411), SITE(77556))) ? made(SHAPE(1453), {Value((num(element(get(d_58010, NM(411), SITE(77552)), 0.0)) / 100.0)), Value((num(element(get(d_58010, NM(411), SITE(77553)), 1.0)) / 100.0)), Value((num(element(get(d_58010, NM(411), SITE(77554)), 2.0)) / 100.0)), element(get(d_58010, NM(411), SITE(77555)), 3.0)}) : null), ({ const Value t121627 = get(d_58010, NM(244), SITE(77557)); truthy(t121627) ? t121627 : Value(0.0); }), Value((truthy(get(d_58010, NM(244), SITE(77564))) ? (({ double t121631 = ({ Value t121628 = element(get(d_58010, NM(225), SITE(77558)), 1.0); (num(t121628) * std::cos(num(get(d_58010, NM(244), SITE(77559))))); }); (t121631 - ({ double t121630 = ({ Value t121629 = element(get(d_58010, NM(411), SITE(77560)), 1.0); (num(t121629) - num(element(element(get(d_58010, NM(236), SITE(77561)), 0.0), 1.0))); }); (t121630 * std::sin(num(get(d_58010, NM(244), SITE(77562))))); })); }) / 100.0) : (num(element(get(d_58010, NM(225), SITE(77563)), 1.0)) / 100.0))), Value((num(({ const Value t121632 = global(NM(14), SITE(77565)); ({ Arr* t121633 = array(2); t121633->push(element(get(d_58010, NM(225), SITE(77566)), 0.0)); spread(t121633, (truthy(get(d_58010, NM(244), SITE(77570))) ? ({ const Value t121637 = ({ Arr* t121634 = array(1); spread(t121634, ({ const Value t121635 = get(d_58010, NM(143), SITE(77567)); ({ const Value t121636[] = {regex(TX(4860), "g")}; invoke(t121635, NM(2489), SITE(77568), t121636, uint32_t(1)); }); })); Value{t121634}; }); ({ const Value t121638[] = {Value(function(w8649, "", 1, {d_58010}, 2))}; invoke(t121637, NM(16), SITE(77569), t121638, uint32_t(1)); }); }) : Value(array()))); const Value t121633r = invoke(t121632, NM(134), SITE(77571), t121633->a, uint32_t(t121633->n)); keep(t121633); t121633r; }); })) / 100.0)), Value(!!truthy(get(d_58010, NM(310), SITE(77572)))), (truthy(get(d_58010, NM(311), SITE(77575))) ? f185(({ Obj* t121639 = object(2); copyInto(t121639, get(d_58010, NM(311), SITE(77573))); t121639->put(NM(256), Value((num(({ const Value t121640 = element(get(d_58010, NM(310), SITE(77574)), 2.0); truthy(t121640) ? t121640 : Value(0.0); })) * (-57.3)))); Value{t121639}; })) : null), G.HELM_700, (truthy(get(d_58010, NM(310), SITE(77577))) ? ({ const Value t121641 = get(d_58010, NM(297), SITE(77576)); truthy(t121641) ? t121641 : G.HELM_700; }) : null), Value(!!truthy(get(d_58010, NM(311), SITE(77578)))), Value(equal(({ Value t121643; t121643 = ({ const Value t121644 = get(d_58010, NM(310), SITE(77579)); if (t121644.none()) goto L121642; element(t121644, 3.0); }); L121642: t121643; }), TX(8171))), Value(equal(({ Value t121646; t121646 = ({ const Value t121647 = get(d_58010, NM(310), SITE(77580)); if (t121647.none()) goto L121645; element(t121647, 3.0); }); L121645: t121646; }), TX(265))), Value(!!truthy(get(d_58010, NM(378), SITE(77581)))), (truthy(get(d_58010, NM(362), SITE(77583))) ? f185(get(d_58010, NM(362), SITE(77582))) : null), (truthy(get(d_58010, NM(378), SITE(77584))) ? ({ const Value t121648[] = {d_58010}; call(G.headOf_707, undefined, t121648, uint32_t(1)); }) : null), Value(({ double t121650 = (num(get(d_58010, NM(227), SITE(77585))) / 100.0); Jmax(t121650, num((truthy(get(d_58010, NM(310), SITE(77586))) ? add(element(({ const Value t121649[] = {d_58010}; call(G.headOf_707, undefined, t121649, uint32_t(1)); }), 1.0), Value(0.15)) : Value(0.0)))); })), (truthy(get(d_58010, NM(310), SITE(77587))) ? ({ const Value t121651[] = {d_58010}; call(G.headOf_707, undefined, t121651, uint32_t(1)); }) : null), get(d_58010, NM(228), SITE(77588)), made(SHAPE(33), {Value((num(element(element(G.SEAT_686, i_58011), 0.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_58011), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT_686, i_58011), 2.0), null) ? null : made(SHAPE(1454), {Value((num(element(element(G.SEAT_686, i_58011), 2.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_58011), 3.0)) / 100.0))}))});
}
// rear 26907
Value w8769(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58468 = c[0]; 
Value st6_58469 = ({ const Value t125027[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box4_742, undefined, t125027, uint32_t(4)); });
(void)({ const Value t125028 = P15_58468; ({ const Value t125029[] = {st6_58469, TX(116)}; invoke(t125028, NM(129), SITE(78729), t125029, uint32_t(2)); }); });
(void)({ const Value t125030 = P15_58468; ({ const Value t125031[] = {({ const Value t125032[] = {TX(8775)}; call(G.shut_739, undefined, t125032, uint32_t(1)); }), TX(116)}; invoke(t125030, NM(129), SITE(78730), t125031, uint32_t(2)); }); });
(void)({ const Value t125033[] = {P15_58468, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME2_755, undefined, t125033, uint32_t(5)); });
(void)({ const Value t125034 = P15_58468; ({ const Value t125035[] = {({ const Value t125036[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov4_741, undefined, t125036, uint32_t(4)); }), TX(70)}; invoke(t125034, NM(129), SITE(78731), t125035, uint32_t(2)); }); });
(void)({ const Value t125037 = P15_58468; ({ const Value t125038[] = {({ const Value t125039[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov4_741, undefined, t125039, uint32_t(4)); }), Value(0.8), TX(128), Value(0.9)}; invoke(t125037, NM(128), SITE(78732), t125038, uint32_t(4)); }); });
(void)({ const Value t125040 = P15_58468; ({ const Value t125041[] = {TX(8776), Value(1.8), TX(116), Value(1.0)}; invoke(t125040, NM(128), SITE(78733), t125041, uint32_t(4)); }); });
(void)({ const Value t125042 = P15_58468; ({ const Value t125043[] = {TX(8777), Value(1.8), TX(116), Value(1.0)}; invoke(t125042, NM(128), SITE(78734), t125043, uint32_t(4)); }); });
(void)({ const Value t125044 = P15_58468; ({ const Value t125045[] = {({ const Value t125046[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125046, uint32_t(5)); }), TX(116)}; invoke(t125044, NM(129), SITE(78735), t125045, uint32_t(2)); }); });
(void)({ const Value t125047 = P15_58468; ({ const Value t125048[] = {({ const Value t125049[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box4_742, undefined, t125049, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t125047, NM(135), SITE(78736), t125048, uint32_t(4)); }); });
(void)({ const Value t125050 = P15_58468; ({ const Value t125051[] = {({ const Value t125052[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125052, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t125050, NM(128), SITE(78737), t125051, uint32_t(4)); }); });
(void)({ const Value t125053 = P15_58468; ({ const Value t125054[] = {({ const Value t125055[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box4_742, undefined, t125055, uint32_t(4)); }), TX(70)}; invoke(t125053, NM(116), SITE(78738), t125054, uint32_t(2)); }); });
(void)({ const Value t125056 = P15_58468; ({ const Value t125057[] = {({ const Value t125058[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box4_742, undefined, t125058, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125056, NM(116), SITE(78739), t125057, uint32_t(2)); }); });
(void)({ const Value t125059 = P15_58468; ({ const Value t125060[] = {({ const Value t125061[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_741, undefined, t125061, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t125059, NM(127), SITE(78740), t125060, uint32_t(4)); }); });
(void)({ const Value t125062 = P15_58468; ({ const Value t125063[] = {({ const Value t125064[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_741, undefined, t125064, uint32_t(3)); }), Value(0.6), TX(70), Value(0.8)}; invoke(t125062, NM(117), SITE(78741), t125063, uint32_t(4)); }); });
(void)({ const Value t125065 = P15_58468; ({ const Value t125066[] = {({ const Value t125067[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov4_741, undefined, t125067, uint32_t(3)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t125065, NM(117), SITE(78742), t125066, uint32_t(4)); }); });
(void)({ const Value t125068 = P15_58468; ({ const Value t125069[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t125068, NM(150), SITE(78743), t125069, uint32_t(3)); }); });
(void)({ const Value t125070 = P15_58468; ({ const Value t125071[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t125070, NM(150), SITE(78744), t125071, uint32_t(3)); }); });
Value b_58470 = ({ const Value t125072[] = {G.E15_775}; call(G.half_737, undefined, t125072, uint32_t(1)); });
(void)({ const Value t125073 = P15_58468; ({ const Value t125074[] = {b_58470}; invoke(t125073, NM(116), SITE(78745), t125074, uint32_t(1)); }); });
(void)({ const Value t125075 = P15_58468; ({ const Value t125076[] = {b_58470, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.12), TX(1971), Value(0.2)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t125075, NM(127), SITE(78746), t125076, uint32_t(4)); }); });
(void)({ const Value t125077 = P15_58468; ({ const Value t125078[] = {b_58470, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1971), Value(0.72)}), listed({Value(0.05), TX(1971), Value(0.3)}), listed({Value(0.11), TX(1971), Value(0.0)}), listed({Value(0.89), TX(1971), Value(0.0)}), listed({Value(0.95), TX(1971), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.72)})})}; invoke(t125077, NM(131), SITE(78747), t125078, uint32_t(4)); }); });
(void)({ const Value t125079 = P15_58468; ({ const Value t125080[] = {b_58470, Value(0.9), TX(123), Value(0.75)}; invoke(t125079, NM(117), SITE(78748), t125080, uint32_t(4)); }); });
(void)({ const Value t125081 = P15_58468; ({ const Value t125082[] = {({ const Value t125083[] = {TX(8778)}; call(G.arch_738, undefined, t125083, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t125081, NM(117), SITE(78749), t125082, uint32_t(4)); }); });
(void)({ const Value t125084 = P15_58468; ({ const Value t125085[] = {({ const Value t125086[] = {TX(8779)}; call(G.run2_740, undefined, t125086, uint32_t(1)); }), Value(0.5), TX(123), Value(0.45)}; invoke(t125084, NM(128), SITE(78750), t125085, uint32_t(4)); }); });
{ double x_58473 = 6.0;
for (; (x_58473 < 102.0); (void)(x_58473 = (x_58473 + 9.6))) {
(void)({ const Value t125088 = P15_58468; ({ const Value t125089[] = {glue({TX(89), ({ const Value t125090[] = {Value(x_58473)}; call(G.R_733, undefined, t125090, uint32_t(1)); }), TX(8780)}), Value(1.0), TX(123), Value(0.4)}; invoke(t125088, NM(128), SITE(78751), t125089, uint32_t(4)); }); });
} }
Value d_58471 = ({ const Value t125091[] = {TX(8781)}; call(G.half_737, undefined, t125091, uint32_t(1)); });
(void)({ const Value t125092 = P15_58468; ({ const Value t125093[] = {d_58471, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125092, NM(116), SITE(78752), t125093, uint32_t(2)); }); });
(void)({ const Value t125094 = P15_58468; ({ const Value t125095[] = {d_58471, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125094, NM(127), SITE(78753), t125095, uint32_t(4)); }); });
(void)({ const Value t125096 = P15_58468; ({ const Value t125097[] = {({ const Value t125098[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125098, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125096, NM(116), SITE(78754), t125097, uint32_t(2)); }); });
(void)({ const Value t125099 = P15_58468; ({ const Value t125100[] = {({ const Value t125101[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125101, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125099, NM(127), SITE(78755), t125100, uint32_t(4)); }); });
(void)({ const Value t125102 = P15_58468; ({ const Value t125103[] = {({ const Value t125104[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125104, uint32_t(5)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t125102, NM(117), SITE(78756), t125103, uint32_t(4)); }); });
(void)({ const Value t125105 = P15_58468; ({ const Value t125106[] = {TX(8782), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t125105, NM(128), SITE(78757), t125106, uint32_t(4)); }); });
Value f3_58472 = ({ const Value t125107[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box4_742, undefined, t125107, uint32_t(5)); });
(void)({ const Value t125108 = P15_58468; ({ const Value t125109[] = {f3_58472, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t125108, NM(129), SITE(78758), t125109, uint32_t(2)); }); });
(void)({ const Value t125110 = P15_58468; ({ const Value t125111[] = {f3_58472, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125110, NM(135), SITE(78759), t125111, uint32_t(4)); }); });
(void)({ const Value t125112 = P15_58468; ({ const Value t125113[] = {f3_58472, Value(0.6), TX(70), Value(0.8)}; invoke(t125112, NM(128), SITE(78760), t125113, uint32_t(4)); }); });
(void)({ const Value t125114 = P15_58468; ({ const Value t125115[] = {({ const Value t125116[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box4_742, undefined, t125116, uint32_t(5)); }), TX(128)}; invoke(t125114, NM(129), SITE(78761), t125115, uint32_t(2)); }); });
(void)({ const Value t125117 = P15_58468; ({ const Value t125118[] = {({ const Value t125119[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box4_742, undefined, t125119, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125117, NM(135), SITE(78762), t125118, uint32_t(4)); }); });
(void)({ const Value t125120 = P15_58468; ({ const Value t125121[] = {({ const Value t125122[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box4_742, undefined, t125122, uint32_t(5)); }), TX(70)}; invoke(t125120, NM(129), SITE(78763), t125121, uint32_t(2)); }); });
(void)({ const Value t125123 = P15_58468; ({ const Value t125124[] = {TX(144), ({ const Value t125125[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125125, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t125123, NM(133), SITE(78764), t125124, uint32_t(3)); }); });
(void)({ const Value t125126 = P15_58468; ({ const Value t125127[] = {TX(143), ({ const Value t125128[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125128, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125126, NM(133), SITE(78765), t125127, uint32_t(3)); }); });
(void)({ const Value t125129[] = {P15_58468, ({ const Value t125130[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125130, uint32_t(3)); })}; call(G.redTurn_753, undefined, t125129, uint32_t(2)); });
(void)({ const Value t125131 = P15_58468; ({ const Value t125132[] = {TX(60), ({ const Value t125133[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125133, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125131, NM(133), SITE(78766), t125132, uint32_t(3)); }); });
(void)({ const Value t125134 = P15_58468; ({ const Value t125135[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t125134, NM(136), SITE(78767), t125135, uint32_t(4)); }); });
return undefined;
}
// function 27381
Value w8799(const Call& c) { (void)c;     Value v_58593 = c[0]; 
return element(v_58593, 1.0);
}
// dash 30260
Value w8943(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59321 = c[0]; 
(void)({ const Value t129997[] = {P15_59321, TX(9713), Value((-28.0)), Value((-15.8))}; call(G.lid2_849, undefined, t129997, uint32_t(4)); });
(void)({ const Value t129998 = P15_59321; ({ const Value t129999[] = {TX(9714), Value(0.5), TX(70), Value(0.8)}; invoke(t129998, NM(117), SITE(80658), t129999, uint32_t(4)); }); });
(void)({ const Value t130000 = P15_59321; ({ const Value t130001[] = {TX(9715), Value(0.5), TX(70), Value(0.7)}; invoke(t130000, NM(117), SITE(80659), t130001, uint32_t(4)); }); });
Value c2_59322 = TX(9716);
(void)({ const Value t130002 = P15_59321; ({ const Value t130003[] = {c2_59322, TX(70)}; invoke(t130002, NM(116), SITE(80660), t130003, uint32_t(2)); }); });
(void)({ const Value t130004 = P15_59321; ({ const Value t130005[] = {c2_59322, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t130004, NM(127), SITE(80661), t130005, uint32_t(4)); }); });
(void)({ const Value t130006 = P15_59321; ({ const Value t130007[] = {c2_59322, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t130006, NM(117), SITE(80662), t130007, uint32_t(4)); }); });
(void)({ const Value t130008 = P15_59321; ({ const Value t130009[] = {TX(9717), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130008, NM(116), SITE(80663), t130009, uint32_t(2)); }); });
(void)({ const Value t130010 = P15_59321; ({ const Value t130011[] = {TX(9718), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t130010, NM(116), SITE(80664), t130011, uint32_t(2)); }); });
(void)({ const Value t130012 = P15_59321; ({ const Value t130013[] = {TX(9719), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t130012, NM(117), SITE(80665), t130013, uint32_t(4)); }); });
(void)({ const Value t130014 = P15_59321; ({ const Value t130015[] = {({ const Value t130016[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_837, undefined, t130016, uint32_t(5)); }), TX(70)}; invoke(t130014, NM(116), SITE(80666), t130015, uint32_t(2)); }); });
(void)({ const Value t130017 = P15_59321; ({ const Value t130018[] = {({ const Value t130019[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_837, undefined, t130019, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t130017, NM(127), SITE(80667), t130018, uint32_t(4)); }); });
(void)({ const Value t130020 = P15_59321; ({ const Value t130021[] = {({ const Value t130022[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_838, undefined, t130022, uint32_t(3)); }), TX(152)}; invoke(t130020, NM(116), SITE(80668), t130021, uint32_t(2)); }); });
(void)({ const Value t130023 = P15_59321; ({ const Value t130024[] = {({ const Value t130025[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_838, undefined, t130025, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130023, NM(116), SITE(80669), t130024, uint32_t(2)); }); });
for (Walk t130026(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t130026.next();) { Value x_59323 = t130026.now();
(void)({ const Value t130027 = P15_59321; ({ const Value t130028[] = {({ const Value t130029[] = {Value((num(x_59323) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t130029, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t130027, NM(116), SITE(80670), t130028, uint32_t(2)); }); });
}
(void)({ const Value t130030[] = {P15_59321, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130030, uint32_t(6)); });
(void)({ const Value t130031[] = {P15_59321, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_846, undefined, t130031, uint32_t(6)); });
(void)({ const Value t130032[] = {P15_59321, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130032, uint32_t(6)); });
(void)({ const Value t130033 = P15_59321; ({ const Value t130034[] = {({ const Value t130035[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130035, uint32_t(5)); }), TX(70)}; invoke(t130033, NM(116), SITE(80671), t130034, uint32_t(2)); }); });
{ double i_59324 = 0.0;
for (; (i_59324 < 6.0); (i_59324 = (i_59324 + 1.0))) {
(void)({ const Value t130037 = P15_59321; ({ const Value t130038[] = {({ const Value t130039[] = {Value(((-56.0) + (i_59324 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_837, undefined, t130039, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t130037, NM(116), SITE(80672), t130038, uint32_t(2)); }); });
} }
(void)({ const Value t130040 = P15_59321; ({ const Value t130041[] = {({ const Value t130042[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130042, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t130040, NM(116), SITE(80673), t130041, uint32_t(2)); }); });
(void)({ const Value t130043 = P15_59321; ({ const Value t130044[] = {({ const Value t130045[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130045, uint32_t(3)); }), TX(152)}; invoke(t130043, NM(116), SITE(80674), t130044, uint32_t(2)); }); });
(void)({ const Value t130046 = P15_59321; ({ const Value t130047[] = {({ const Value t130048[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_837, undefined, t130048, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t130046, NM(116), SITE(80675), t130047, uint32_t(2)); }); });
(void)({ const Value t130049[] = {P15_59321, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_846, undefined, t130049, uint32_t(6)); });
(void)({ const Value t130050 = P15_59321; ({ const Value t130051[] = {TX(9720), Value(0.5), TX(70), Value(0.7)}; invoke(t130050, NM(117), SITE(80676), t130051, uint32_t(4)); }); });
(void)({ const Value t130052[] = {P15_59321, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t130052, uint32_t(5)); });
return undefined;
}
// dash 30915
Value w8968(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59468 = c[0]; 
(void)({ const Value t131127 = P15_59468; ({ const Value t131128[] = {TX(9924), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t131127, NM(116), SITE(81088), t131128, uint32_t(2)); }); });
Value s2_59469 = TX(9925);
(void)({ const Value t131129 = P15_59468; ({ const Value t131130[] = {s2_59469, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131129, NM(116), SITE(81089), t131130, uint32_t(2)); }); });
(void)({ const Value t131131 = P15_59468; ({ const Value t131132[] = {s2_59469, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t131131, NM(127), SITE(81090), t131132, uint32_t(4)); }); });
(void)({ const Value t131133 = P15_59468; ({ const Value t131134[] = {TX(9926), Value(0.5), TX(70), Value(0.9)}; invoke(t131133, NM(117), SITE(81091), t131134, uint32_t(4)); }); });
(void)({ const Value t131135 = P15_59468; ({ const Value t131136[] = {({ const Value t131137[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_837, undefined, t131137, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t131135, NM(116), SITE(81092), t131136, uint32_t(2)); }); });
{ double x_59472 = (-64.0);
for (; (x_59472 < (-33.0)); (void)(x_59472 = (x_59472 + 1.6))) {
(void)({ const Value t131139 = P15_59468; ({ const Value t131140[] = {glue({TX(89), Value(x_59472), TX(9927), Value(x_59472), TX(9928)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t131139, NM(117), SITE(81093), t131140, uint32_t(4)); }); });
} }
(void)({ const Value t131141 = P15_59468; ({ const Value t131142[] = {({ const Value t131143[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_837, undefined, t131143, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t131141, NM(116), SITE(81094), t131142, uint32_t(2)); }); });
{ double y_59473 = (-37.0);
for (; (y_59473 < (-30.6)); (void)(y_59473 = (y_59473 + 1.5))) {
(void)({ const Value t131145 = P15_59468; ({ const Value t131146[] = {glue({TX(9558), Value(y_59473), TX(9834), Value(y_59473)}), Value(0.35), TX(70), Value(0.8)}; invoke(t131145, NM(117), SITE(81095), t131146, uint32_t(4)); }); });
} }
(void)({ const Value t131147 = P15_59468; ({ const Value t131148[] = {({ const Value t131149[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131149, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t131147, NM(116), SITE(81096), t131148, uint32_t(2)); }); });
(void)({ const Value t131150 = P15_59468; ({ const Value t131151[] = {({ const Value t131152[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131152, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131150, NM(127), SITE(81097), t131151, uint32_t(4)); }); });
(void)({ const Value t131153 = P15_59468; ({ const Value t131154[] = {({ const Value t131155[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131155, uint32_t(5)); }), TX(70)}; invoke(t131153, NM(116), SITE(81098), t131154, uint32_t(2)); }); });
Value t_59470 = TX(9929);
(void)({ const Value t131156 = P15_59468; ({ const Value t131157[] = {t_59470, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t131156, NM(116), SITE(81099), t131157, uint32_t(2)); }); });
(void)({ const Value t131158 = P15_59468; ({ const Value t131159[] = {t_59470, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131158, NM(117), SITE(81100), t131159, uint32_t(4)); }); });
Value f3_59471 = TX(9930);
(void)({ const Value t131160 = P15_59468; ({ const Value t131161[] = {f3_59471, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t131160, NM(116), SITE(81101), t131161, uint32_t(2)); }); });
(void)({ const Value t131162 = P15_59468; ({ const Value t131163[] = {f3_59471, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t131162, NM(127), SITE(81102), t131163, uint32_t(4)); }); });
(void)({ const Value t131164 = P15_59468; ({ const Value t131165[] = {f3_59471, Value(0.7), TX(152), Value(0.9)}; invoke(t131164, NM(117), SITE(81103), t131165, uint32_t(4)); }); });
(void)({ const Value t131166 = P15_59468; ({ const Value t131167[] = {({ const Value t131168[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_837, undefined, t131168, uint32_t(5)); }), TX(70)}; invoke(t131166, NM(116), SITE(81104), t131167, uint32_t(2)); }); });
for (Walk t131169(listed({Value(16.6), Value(18.6)})); t131169.next();) { Value x_59474 = t131169.now();
(void)({ const Value t131170 = P15_59468; ({ const Value t131171[] = {({ const Value t131172[] = {x_59474, Value((-27.6)), Value(0.7)}; call(G.el_838, undefined, t131172, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t131170, NM(116), SITE(81105), t131171, uint32_t(2)); }); });
}
for (Walk t131173(listed({Value((-33.0)), Value((-36.8))})); t131173.next();) { Value y_59475 = t131173.now();
{
(void)({ const Value t131174 = P15_59468; ({ const Value t131175[] = {({ const Value t131176[] = {Value(15.9), y_59475, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_837, undefined, t131176, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131174, NM(116), SITE(81106), t131175, uint32_t(2)); }); });
(void)({ const Value t131177 = P15_59468; ({ const Value t131178[] = {({ const Value t131179[] = {Value(16.8), add(y_59475, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_837, undefined, t131179, uint32_t(5)); }), TX(152)}; invoke(t131177, NM(116), SITE(81107), t131178, uint32_t(2)); }); });
}
}
(void)({ const Value t131180 = P15_59468; ({ const Value t131181[] = {({ const Value t131182[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_838, undefined, t131182, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t131180, NM(116), SITE(81108), t131181, uint32_t(2)); }); });
(void)({ const Value t131183 = P15_59468; ({ const Value t131184[] = {TX(9931), Value(1.2), TX(128), Value(1.0)}; invoke(t131183, NM(117), SITE(81109), t131184, uint32_t(4)); }); });
(void)({ const Value t131185 = P15_59468; ({ const Value t131186[] = {({ const Value t131187[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_838, undefined, t131187, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t131185, NM(116), SITE(81110), t131186, uint32_t(2)); }); });
(void)({ const Value t131188 = P15_59468; ({ const Value t131189[] = {({ const Value t131190[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_838, undefined, t131190, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t131188, NM(116), SITE(81111), t131189, uint32_t(3)); }); });
(void)({ const Value t131191[] = {P15_59468, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror2_850, undefined, t131191, uint32_t(5)); });
return undefined;
}
// front 31885
Value w9012(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59744 = c[0]; 
Value D11_59745 = ({ const Value t132692[] = {G.F37_874}; call(G.sym_803, undefined, t132692, uint32_t(1)); });
(void)({ const Value t132693 = P15_59744; ({ const Value t132694[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t132693, NM(150), SITE(81709), t132694, uint32_t(3)); }); });
(void)({ const Value t132695[] = {P15_59744, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t132695, uint32_t(4)); });
(void)({ const Value t132696 = P15_59744; ({ const Value t132697[] = {D11_59745}; invoke(t132696, NM(116), SITE(81710), t132697, uint32_t(1)); }); });
(void)({ const Value t132698[] = {P15_59744, D11_59745, Value(83.2), Value(22.0), Value(133.0)}; call(G.round6_807, undefined, t132698, uint32_t(5)); });
Value W9_59746 = TX(10236);
(void)({ const Value t132699[] = {P15_59744, W9_59746, TX(10237), Value(94.0), Value(126.0)}; call(G.pane3_810, undefined, t132699, uint32_t(5)); });
(void)({ const Value t132700 = P15_59744; ({ const Value t132701[] = {W9_59746, Value(0.5), TX(119), Value(0.9)}; invoke(t132700, NM(117), SITE(81711), t132701, uint32_t(4)); }); });
Value N8_59747 = TX(10238);
(void)({ const Value t132702 = P15_59744; ({ const Value t132703[] = {N8_59747, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t132702, NM(127), SITE(81712), t132703, uint32_t(4)); }); });
(void)({ const Value t132704 = P15_59744; ({ const Value t132705[] = {TX(10239), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t132704, NM(127), SITE(81713), t132705, uint32_t(4)); }); });
(void)({ const Value t132706 = P15_59744; ({ const Value t132707[] = {TX(10240), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t132706, NM(135), SITE(81714), t132707, uint32_t(4)); }); });
(void)({ const Value t132708 = P15_59744; ({ const Value t132709[] = {TX(10241), Value(0.3), TX(113), Value(0.7)}; invoke(t132708, NM(128), SITE(81715), t132709, uint32_t(4)); }); });
(void)({ const Value t132710 = P15_59744; ({ const Value t132711[] = {TX(10242), Value(0.5), TX(123), Value(0.85)}; invoke(t132710, NM(117), SITE(81716), t132711, uint32_t(4)); }); });
(void)({ const Value t132712 = P15_59744; ({ const Value t132713[] = {TX(10243), Value(0.5), TX(123), Value(0.8)}; invoke(t132712, NM(128), SITE(81717), t132713, uint32_t(4)); }); });
Value G22_59748 = TX(10244);
(void)({ const Value t132714 = P15_59744; ({ const Value t132715[] = {G22_59748, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t132714, NM(116), SITE(81718), t132715, uint32_t(2)); }); });
(void)({ const Value t132716 = P15_59744; ({ const Value t132717[] = {G22_59748, Value(0.5), TX(123), Value(0.8)}; invoke(t132716, NM(117), SITE(81719), t132717, uint32_t(4)); }); });
{ double x_59753 = (-13.0);
for (; (x_59753 < 14.0); (void)(x_59753 = (x_59753 + 1.6))) {
(void)({ const Value t132719 = P15_59744; ({ const Value t132720[] = {glue({TX(89), Value(x_59753), TX(10245), Value((x_59753 * 0.97)), TX(10246)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t132719, NM(117), SITE(81720), t132720, uint32_t(4)); }); });
} }
Value K2_59749 = TX(10247);
(void)({ const Value t132721 = P15_59744; ({ const Value t132722[] = {K2_59749, TX(70)}; invoke(t132721, NM(116), SITE(81721), t132722, uint32_t(2)); }); });
{ double x_59754 = (-45.0);
for (; (x_59754 < 46.0); (void)(x_59754 = (x_59754 + 1.7))) {
(void)({ const Value t132724 = P15_59744; ({ const Value t132725[] = {glue({TX(89), Value(x_59754), TX(10248)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t132724, NM(117), SITE(81722), t132725, uint32_t(4)); }); });
} }
(void)({ const Value t132726 = P15_59744; ({ const Value t132727[] = {TX(10249), Value(0.9), TX(70)}; invoke(t132726, NM(117), SITE(81723), t132727, uint32_t(3)); }); });
(void)({ const Value t132728 = P15_59744; ({ const Value t132729[] = {TX(10250), Value(0.9), TX(70)}; invoke(t132728, NM(117), SITE(81724), t132729, uint32_t(3)); }); });
(void)({ const Value t132730 = P15_59744; ({ const Value t132731[] = {({ const Value t132732[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_805, undefined, t132732, uint32_t(3)); }), TX(70)}; invoke(t132730, NM(116), SITE(81725), t132731, uint32_t(2)); }); });
(void)({ const Value t132733 = P15_59744; ({ const Value t132734[] = {({ const Value t132735[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t132735, uint32_t(3)); }), TX(70)}; invoke(t132733, NM(116), SITE(81726), t132734, uint32_t(2)); }); });
(void)({ const Value t132736 = P15_59744; ({ const Value t132737[] = {TX(10251), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t132736, NM(127), SITE(81727), t132737, uint32_t(4)); }); });
Value Z7_59750 = ({ const Value t132738[] = {TX(10252)}; call(G.sym_803, undefined, t132738, uint32_t(1)); });
(void)({ const Value t132739 = P15_59744; ({ const Value t132740[] = {Z7_59750, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132739, NM(116), SITE(81728), t132740, uint32_t(2)); }); });
(void)({ const Value t132741 = P15_59744; ({ const Value t132742[] = {Z7_59750, Value(0.4), TX(123), Value(0.7)}; invoke(t132741, NM(117), SITE(81729), t132742, uint32_t(4)); }); });
{ double y_59755 = 51.6;
for (; (y_59755 < 65.0); (void)(y_59755 = (y_59755 + 1.85))) {
(void)({ const Value t132744 = P15_59744; ({ const Value t132745[] = {glue({TX(10253), Value(y_59755), TX(10254), Value(y_59755)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t132744, NM(117), SITE(81730), t132745, uint32_t(4)); }); });
} }
for (Walk t132746(listed({Value(16.6), Value(27.4)})); t132746.next();) { Value x_59756 = t132746.now();
(void)({ const Value t132747 = P15_59744; ({ const Value t132748[] = {glue({TX(89), x_59756, TX(10255), x_59756, TX(10256)}), Value(0.5), TX(70), Value(0.8)}; invoke(t132747, NM(128), SITE(81731), t132748, uint32_t(4)); }); });
}
for (Walk t132749(listed({Value(45.0), Value(60.8)})); t132749.next();) { Value x_59757 = t132749.now();
{
(void)({ const Value t132750 = P15_59744; ({ const Value t132751[] = {({ const Value t132752[] = {x_59757, Value(58.4), Value(7.2)}; call(G.ell_805, undefined, t132752, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t132750, NM(129), SITE(81732), t132751, uint32_t(2)); }); });
(void)({ const Value t132753 = P15_59744; ({ const Value t132754[] = {({ const Value t132755[] = {x_59757, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t132755, uint32_t(3)); }), TX(116)}; invoke(t132753, NM(129), SITE(81733), t132754, uint32_t(2)); }); });
(void)({ const Value t132756 = P15_59744; ({ const Value t132757[] = {({ const Value t132758[] = {x_59757, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t132758, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132756, NM(128), SITE(81734), t132757, uint32_t(4)); }); });
(void)({ const Value t132759 = P15_59744; ({ const Value t132760[] = {TX(117), ({ const Value t132761[] = {x_59757, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t132761, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t132759, NM(133), SITE(81735), t132760, uint32_t(3)); }); });
(void)({ const Value t132762 = P15_59744; ({ const Value t132763[] = {({ const Value t132764[] = {x_59757, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t132764, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(92), Value(0.26)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(70), Value(0.26)})})}; invoke(t132762, NM(135), SITE(81736), t132763, uint32_t(4)); }); });
{ double k_59758 = (-4.5);
for (; (k_59758 < 5.0); (void)(k_59758 = (k_59758 + 1.5))) {
(void)({ const Value t132766 = P15_59744; ({ const Value t132767[] = {glue({TX(89), add(x_59757, Value(k_59758)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t132768 = k_59758; (t132768 * k_59758); }))))), TX(69), add(x_59757, Value(k_59758)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t132769 = k_59758; (t132769 * k_59758); })))))}), Value(0.16), TX(129), Value(0.55)}; invoke(t132766, NM(128), SITE(81737), t132767, uint32_t(4)); }); });
} }
(void)({ const Value t132770 = P15_59744; ({ const Value t132771[] = {glue({TX(89), Value((num(x_59757) - 5.8)), TX(10257), add(x_59757, Value(5.8)), TX(10258)}), Value(0.2), TX(129), Value(0.5)}; invoke(t132770, NM(128), SITE(81738), t132771, uint32_t(4)); }); });
}
}

(void)({ const Value t132772 = P15_59744; ({ const Value t132773[] = {f9013(1.06), TX(116)}; invoke(t132772, NM(116), SITE(81739), t132773, uint32_t(2)); }); });
(void)({ const Value t132774 = P15_59744; ({ const Value t132775[] = {f9013(1.07), Value(0.3), TX(123), Value(0.7)}; invoke(t132774, NM(117), SITE(81740), t132775, uint32_t(4)); }); });
(void)({ const Value t132776 = P15_59744; ({ const Value t132777[] = {f9013(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132776, NM(116), SITE(81741), t132777, uint32_t(2)); }); });
{ double y_59760 = 53.6;
for (; (y_59760 < 64.0); (void)(y_59760 = (y_59760 + 1.85))) {
(void)({ const Value t132779 = P15_59744; ({ const Value t132780[] = {glue({TX(89), Value(((-(y_59760 - 50.0)) * 0.62)), TX(1), Value(y_59760), TX(69), Value(((y_59760 - 50.0) * 0.62)), TX(1), Value(y_59760)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t132779, NM(117), SITE(81742), t132780, uint32_t(4)); }); });
} }
(void)({ const Value t132781 = P15_59744; ({ const Value t132782[] = {({ const Value t132783[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_805, undefined, t132783, uint32_t(3)); }), TX(152)}; invoke(t132781, NM(116), SITE(81743), t132782, uint32_t(2)); }); });
(void)({ const Value t132784 = P15_59744; ({ const Value t132785[] = {({ const Value t132786[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_805, undefined, t132786, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t132784, NM(116), SITE(81744), t132785, uint32_t(2)); }); });
(void)({ const Value t132787 = P15_59744; ({ const Value t132788[] = {TX(10259), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t132787, NM(117), SITE(81745), t132788, uint32_t(4)); }); });
Value U2_59752 = ({ const Value t132789[] = {TX(10260)}; call(G.sym_803, undefined, t132789, uint32_t(1)); });
(void)({ const Value t132790 = P15_59744; ({ const Value t132791[] = {U2_59752, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t132790, NM(116), SITE(81746), t132791, uint32_t(2)); }); });
(void)({ const Value t132792 = P15_59744; ({ const Value t132793[] = {U2_59752, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t132792, NM(127), SITE(81747), t132793, uint32_t(4)); }); });
(void)({ const Value t132794 = P15_59744; ({ const Value t132795[] = {TX(10261), Value(0.6), TX(70), Value(0.9)}; invoke(t132794, NM(117), SITE(81748), t132795, uint32_t(4)); }); });
(void)({ const Value t132796 = P15_59744; ({ const Value t132797[] = {TX(10262), Value(0.35), TX(152), Value(0.5)}; invoke(t132796, NM(117), SITE(81749), t132797, uint32_t(4)); }); });
(void)({ const Value t132798 = P15_59744; ({ const Value t132799[] = {TX(10263), Value(0.9), TX(70), Value(0.95)}; invoke(t132798, NM(117), SITE(81750), t132799, uint32_t(4)); }); });
(void)({ const Value t132800 = P15_59744; ({ const Value t132801[] = {TX(10264), Value(0.4), TX(129), Value(0.8)}; invoke(t132800, NM(117), SITE(81751), t132801, uint32_t(4)); }); });
(void)({ const Value t132802 = P15_59744; ({ const Value t132803[] = {({ const Value t132804[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t132804, uint32_t(5)); }), TX(70)}; invoke(t132802, NM(129), SITE(81752), t132803, uint32_t(2)); }); });
(void)({ const Value t132805 = P15_59744; ({ const Value t132806[] = {TX(143), ({ const Value t132807[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box5_806, undefined, t132807, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t132805, NM(133), SITE(81753), t132806, uint32_t(3)); }); });
{ double x_59761 = 54.6;
for (; (x_59761 < 69.0); (void)(x_59761 = (x_59761 + 1.4))) {
(void)({ const Value t132809 = P15_59744; ({ const Value t132810[] = {glue({TX(89), Value(x_59761), TX(10265), Value(x_59761), TX(10266)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t132809, NM(128), SITE(81754), t132810, uint32_t(4)); }); });
} }
(void)({ const Value t132811 = P15_59744; ({ const Value t132812[] = {TX(10267), TX(70)}; invoke(t132811, NM(129), SITE(81755), t132812, uint32_t(2)); }); });
{ double y_59762 = 26.6;
for (; (y_59762 < 35.0); (void)(y_59762 = (y_59762 + 1.3))) {
(void)({ const Value t132814 = P15_59744; ({ const Value t132815[] = {glue({TX(10268), Value(y_59762), TX(10269), Value(y_59762)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t132814, NM(128), SITE(81756), t132815, uint32_t(4)); }); });
} }
{ double x_59763 = 5.0;
for (; (x_59763 < 36.0); (void)(x_59763 = (x_59763 + 3.8))) {
(void)({ const Value t132817 = P15_59744; ({ const Value t132818[] = {glue({TX(89), Value(x_59763), TX(10270), Value(x_59763), TX(9811)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t132817, NM(128), SITE(81757), t132818, uint32_t(4)); }); });
} }
(void)({ const Value t132819 = P15_59744; ({ const Value t132820[] = {TX(10271), Value(0.4), TX(129), Value(0.5)}; invoke(t132819, NM(117), SITE(81758), t132820, uint32_t(4)); }); });
(void)({ const Value t132821 = P15_59744; ({ const Value t132822[] = {TX(10272), Value(0.4), TX(129), Value(0.6)}; invoke(t132821, NM(128), SITE(81759), t132822, uint32_t(4)); }); });
(void)({ const Value t132823 = P15_59744; ({ const Value t132824[] = {U2_59752, Value(0.35), TX(123), Value(0.8)}; invoke(t132823, NM(117), SITE(81760), t132824, uint32_t(4)); }); });
(void)({ const Value t132825 = P15_59744; ({ const Value t132826[] = {({ const Value t132827[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box5_806, undefined, t132827, uint32_t(5)); }), TX(70)}; invoke(t132825, NM(116), SITE(81761), t132826, uint32_t(2)); }); });
(void)({ const Value t132828 = P15_59744; ({ const Value t132829[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t132828, NM(136), SITE(81762), t132829, uint32_t(4)); }); });
(void)({ const Value t132830 = P15_59744; ({ const Value t132831[] = {({ const Value t132832[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_805, undefined, t132832, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t132830, NM(129), SITE(81763), t132831, uint32_t(2)); }); });
return undefined;
}
// p 32032
Value f9017(double r4_59792, double t_59793, double c2_59788, double s2_59789) { 
return glue({({ const Value t132994 = Value(((r4_59792 * c2_59788) - (t_59793 * s2_59789))); ({ const Value t132995[] = {Value(2.0)}; invoke(t132994, NM(437), SITE(81822), t132995, uint32_t(1)); }); }), TX(1), ({ const Value t132996 = Value(((r4_59792 * s2_59789) + (t_59793 * c2_59788))); ({ const Value t132997[] = {Value(2.0)}; invoke(t132996, NM(437), SITE(81823), t132997, uint32_t(1)); }); })});
}
// draw 35261
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60730 = c[0]; Value L5_60731 = c[1]; Value X_60732 = c[2]; 
Value q2_60733 = ({ const Value t138943[] = {Value((num(L5_60731) * 0.5))}; call(X_60732, undefined, t138943, uint32_t(1)); });
(void)({ const Value t138944[] = {P15_60730, Value((num(q2_60733) * 0.52)), Value((num(q2_60733) * 0.44)), Value(4.0), Value((num(L5_60731) - 4.0)), Value((-9.0)), Value(18.0), made(SHAPE(1486), {Value((num(L5_60731) * 0.3)), Value((num(L5_60731) * 0.5))})}; call(G.swell_923, undefined, t138944, uint32_t(8)); });
(void)({ const Value t138945[] = {P15_60730, Value((num(q2_60733) * 0.72)), Value((num(L5_60731) * 0.3)), Value((num(L5_60731) * 0.62)), Value((num(q2_60733) * 0.15)), Value(7.0)}; call(G.slits_931, undefined, t138945, uint32_t(6)); });
(void)({ const Value t138946[] = {P15_60730, listed({listed({Value((-31.0)), Value((num(L5_60731) * 0.42))}), listed({Value(31.0), Value((num(L5_60731) * 0.42))}), listed({Value(35.0), Value((num(L5_60731) * 0.6))}), listed({Value((-35.0)), Value((num(L5_60731) * 0.6))})}), made(SHAPE(1488), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_930, undefined, t138946, uint32_t(3)); });
(void)({ const Value t138947 = P15_60730; ({ const Value t138948[] = {glue({TX(89), ({ const Value t138949[] = {Value((-num(q2_60733)))}; call(G.N3_922, undefined, t138949, uint32_t(1)); }), TX(1), ({ const Value t138950[] = {Value((num(L5_60731) * 0.8))}; call(G.N3_922, undefined, t138950, uint32_t(1)); }), TX(69), ({ const Value t138951[] = {q2_60733}; call(G.N3_922, undefined, t138951, uint32_t(1)); }), TX(1), ({ const Value t138952[] = {Value((num(L5_60731) * 0.8))}; call(G.N3_922, undefined, t138952, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t138947, NM(117), SITE(83945), t138948, uint32_t(4)); }); });
(void)({ const Value t138953 = P15_60730; ({ const Value t138954[] = {glue({TX(89), ({ const Value t138955[] = {Value((num(q2_60733) * 0.46))}; call(G.N3_922, undefined, t138955, uint32_t(1)); }), TX(6916), ({ const Value t138956[] = {Value((num(q2_60733) * 0.46))}; call(G.N3_922, undefined, t138956, uint32_t(1)); }), TX(1), ({ const Value t138957[] = {Value((num(L5_60731) * 0.8))}; call(G.N3_922, undefined, t138957, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t138953, NM(128), SITE(83946), t138954, uint32_t(4)); }); });
for (Walk t138958(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t138958.next();) { const Value t138959 = listOf(t138958.now()); Value x_60734 = element(t138959, 0.0); Value y_60735 = element(t138959, 1.0);
(void)({ const Value t138960 = P15_60730; ({ const Value t138961[] = {({ const Value t138962[] = {Value(((num(q2_60733) * num(x_60734)) - 1.5)), Value(((num(L5_60731) * num(y_60735)) - 1.5)), Value(((num(q2_60733) * num(x_60734)) + 1.5)), Value(((num(L5_60731) * num(y_60735)) + 1.5)), Value(1.4)}; call(G.box6_932, undefined, t138962, uint32_t(5)); }), TX(116)}; invoke(t138960, NM(129), SITE(83947), t138961, uint32_t(2)); }); });
}
return undefined;
}
// draw 35483
Value w9185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60885 = c[0]; Value L5_60886 = c[1]; Value X_60887 = c[2]; 
const Value t139311 = listOf(({ const Value t139310[] = {P15_60885, L5_60886, X_60887, made(SHAPE(1477), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t139310, uint32_t(4)); })); Value x_60888 = element(t139311, 0.0); Value y_60889 = element(t139311, 1.0);
(void)({ const Value t139312[] = {P15_60885, ({ const Value t139313[] = {Value((num(x_60888) * 0.66)), Value(0.0), Value((num(x_60888) * 0.7)), Value((num(y_60889) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139313, uint32_t(5)); }), Value(0.0), y_60889, Value(0.08)}; call(G.raise_929, undefined, t139312, uint32_t(5)); });
(void)({ const Value t139314[] = {P15_60885, ({ const Value t139315[] = {Value((num(x_60888) * 0.66)), Value(0.0), Value((num(x_60888) * 0.7)), Value((num(y_60889) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139315, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139314, uint32_t(4)); });
(void)({ const Value t139316[] = {P15_60885, Value((num(({ const Value t139317[] = {Value(4.0)}; call(X_60887, undefined, t139317, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t139318[] = {Value((num(L5_60886) - 30.0))}; call(X_60887, undefined, t139318, uint32_t(1)); })) * 0.84)), Value(0.0), add(L5_60886, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139316, uint32_t(8)); });
(void)({ const Value t139319[] = {P15_60885, listed({listed({Value(25.4), Value((num(L5_60886) * 0.34))}), listed({Value(36.6), Value((num(L5_60886) * 0.34))}), listed({Value(33.4), Value((num(L5_60886) * 0.385))}), listed({Value(31.6), Value((num(L5_60886) * 0.46))}), listed({Value(30.4), Value((num(L5_60886) * 0.46))}), listed({Value(28.6), Value((num(L5_60886) * 0.385))})}), made(SHAPE(1500), {Value(0.75), Value(1.4)})}; call(G.hole3_930, undefined, t139319, uint32_t(3)); });
Value q2_60890 = ({ const Value t139320[] = {Value((num(L5_60886) - 36.0))}; call(X_60887, undefined, t139320, uint32_t(1)); });
(void)({ const Value t139321[] = {P15_60885, Value((num(q2_60890) * 0.66)), Value((num(q2_60890) * 0.94)), Value((num(L5_60886) - 64.0)), Value((num(L5_60886) - 38.0))}; call(G.lid3_933, undefined, t139321, uint32_t(5)); });
return undefined;
}
// also 36392
Value w9288(const Call& c) { (void)c;     Value P15_61347 = c[0]; Value near15_61348 = c[1]; Value far8_61349 = c[2]; 
(void)({ const Value t140653 = P15_61347; ({ const Value t140654[] = {({ const Value t140655 = far8_61349; ({ const Value t140656[] = {TX(11430)}; invoke(t140655, NM(124), SITE(84592), t140656, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t140653, NM(116), SITE(84593), t140654, uint32_t(2)); }); });
(void)({ const Value t140657 = P15_61347; ({ const Value t140658[] = {({ const Value t140659 = far8_61349; ({ const Value t140660[] = {TX(11431)}; invoke(t140659, NM(124), SITE(84594), t140660, uint32_t(1)); }); }), TX(70)}; invoke(t140657, NM(116), SITE(84595), t140658, uint32_t(2)); }); });
{ double y_61350 = (-26.4);
for (; (y_61350 > (-33.0)); (void)(y_61350 = (y_61350 - 1.8))) {
(void)({ const Value t140662 = P15_61347; ({ const Value t140663[] = {({ const Value t140664 = far8_61349; ({ const Value t140665[] = {listed({listed({Value(69.0), Value(y_61350)}), listed({Value(76.2), Value((y_61350 - 0.4))})}), Value(false)}; invoke(t140664, NM(124), SITE(84596), t140665, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t140662, NM(117), SITE(84597), t140663, uint32_t(4)); }); });
} }
return undefined;
}
// door 36781
Value w9317(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61436 = c[0]; 
(void)({ const Value t141168 = D11_61436; ({ const Value t141169[] = {TX(11438), Value(0.45), TX(70), Value(0.75)}; invoke(t141168, NM(117), SITE(84840), t141169, uint32_t(4)); }); });
Value I2_61437 = TX(11499);
(void)({ const Value t141170 = D11_61436; ({ const Value t141171[] = {I2_61437, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t141170, NM(116), SITE(84841), t141171, uint32_t(2)); }); });
for (Walk t141172(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t141172.next();) { Value h4_61438 = t141172.now();
{
(void)({ const Value t141173 = D11_61436; ({ const Value t141174[] = {listed({listed({Value(4.0), h4_61438}), listed({Value(60.0), h4_61438})}), Value(0.4), TX(70), Value(0.65)}; invoke(t141173, NM(117), SITE(84842), t141174, uint32_t(4)); }); });
(void)({ const Value t141175 = D11_61436; ({ const Value t141176[] = {listed({listed({Value(4.0), add(h4_61438, Value(0.5))}), listed({Value(60.0), add(h4_61438, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t141175, NM(117), SITE(84843), t141176, uint32_t(4)); }); });
}
}
(void)({ const Value t141177 = D11_61436; ({ const Value t141178[] = {I2_61437, Value(0.4), TX(70), Value(0.7)}; invoke(t141177, NM(48), SITE(84844), t141178, uint32_t(4)); }); });
(void)({ const Value t141179 = D11_61436; ({ const Value t141180[] = {({ const Value t141181 = D11_61436; ({ const Value t141182[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t141181, NM(476), SITE(84845), t141182, uint32_t(5)); }); }), TX(70)}; invoke(t141179, NM(116), SITE(84846), t141180, uint32_t(2)); }); });
(void)({ const Value t141183 = D11_61436; ({ const Value t141184[] = {({ const Value t141185 = D11_61436; ({ const Value t141186[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t141185, NM(476), SITE(84847), t141186, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t141183, NM(116), SITE(84848), t141184, uint32_t(4)); }); });
(void)({ const Value t141187[] = {D11_61436, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK2_961}; call(G.crank3_963, undefined, t141187, uint32_t(6)); });
(void)({ const Value t141188 = D11_61436; ({ const Value t141189[] = {TX(11500), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t141188, NM(116), SITE(84849), t141189, uint32_t(4)); }); });
(void)({ const Value t141190 = D11_61436; ({ const Value t141191[] = {TX(11501), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t141190, NM(117), SITE(84850), t141191, uint32_t(5)); }); });
(void)({ const Value t141192[] = {D11_61436, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_962, undefined, t141192, uint32_t(4)); });
return undefined;
}
// row 38213
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61748 = c[0]; 
bool was_61749 = G.up_1082;
(void)(G.up_1082 = true);
(void)({ const Value t142171 = global(NM(525), SITE(85400)); ({ const Value t142172[] = {Value(true)}; invoke(t142171, NM(145), SITE(85401), t142172, uint32_t(1)); }); });
{ Finally fin_142173([&] {
(void)(G.up_1082 = was_61749);
(void)({ const Value t142174 = global(NM(525), SITE(85402)); ({ const Value t142175[] = {Value(was_61749)}; invoke(t142174, NM(145), SITE(85403), t142175, uint32_t(1)); }); });
});
{
return call(f3_61748, undefined, nullptr, uint32_t(0));
}
}
}
// closePath 38313
Value w9423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142213 = get(G.P_1053, NM(277), SITE(85428)); ({ const Value t142214[] = {self}; invoke(t142213, NM(516), SITE(85429), t142214, uint32_t(1)); }); });
return undefined;
}
// function 38840
Value w9499(const Call& c) { (void)c;   const Value c2_62124 = c.fn->held_()[0];   
return ({ const Value t142861 = c2_62124; invoke(t142861, NM(204), SITE(85935), nullptr, uint32_t(0)); });
}
// set2 42113
Value w9730(const Call& c) { (void)c;     Value l_63398 = c[0]; 
return ({ const Value t145699[] = {({ const Value t145700 = l_63398; ({ const Value t145701[] = {TX(67)}; invoke(t145700, NM(20), SITE(87847), t145701, uint32_t(1)); }); })}; construct(global(NM(306), SITE(87848)), t145699, uint32_t(1)); });
}
// second3 42123
Value w9731(const Call& c) { (void)c;     Value i_63399 = c[0]; Value l_63400 = c[1]; 
return ({ const Value t145708 = ({ const bool t145704 = (Jmod(num(({ const Value t145703 = get(i_63399, NM(741), SITE(87849)); !t145703.none() ? t145703 : ({ const Value t145702 = get(i_63399, NM(492), SITE(87850)); truthy(t145702) ? t145702 : Value(0.0); }); })), 2.0) == 0.0); t145704 ? Value(t145704) : get(i_63399, NM(177), SITE(87851)); }); !truthy(t145708) ? t145708 : element(({ const Value t145707 = ({ const Value t145705 = l_63400; ({ const Value t145706[] = {Value(function(w9732, "", 1, {i_63399}, 2))}; invoke(t145705, NM(208), SITE(87852), t145706, uint32_t(1)); }); }); truthy(t145707) ? t145707 : listed({TX(2)}); }), 0.0); });
}
// soil 43107
double f9858(Value a3_63971, Value K2_63947, Value i_63948, Value P15_63950) { 
return ({ Value t147284 = ({ const Value t147279 = get(K2_63947, NM(104), SITE(88852)); ({ const Value t147280[] = {({ Value t147281 = get(i_63948, NM(103), SITE(88853)); add(t147281, Value((num(a3_63971) * num(get(P15_63950, NM(370), SITE(88854)))))); }), get(i_63948, NM(493), SITE(88855))}; invoke(t147279, NM(81), SITE(88856), t147280, uint32_t(2)); }); }); (num(t147284) - num(({ const Value t147282 = get(K2_63947, NM(104), SITE(88857)); ({ const Value t147283[] = {get(i_63948, NM(103), SITE(88858)), get(i_63948, NM(493), SITE(88859))}; invoke(t147282, NM(81), SITE(88860), t147283, uint32_t(2)); }); }))); });
}
// calves 43567
Value w9901(const Call& c) { (void)c;     Value K2_64196 = c[0]; Value q2_64197 = c[1]; 
(void)({ const Value t147794 = K2_64196; ({ const Value t147795[] = {q2_64197, TX(11685), made(SHAPE(1115), {Value(4.0)})}; invoke(t147794, NM(1570), SITE(89201), t147795, uint32_t(3)); }); });
return undefined;
}
// river2 44632
Value w9949(const Call& c) { (void)c;     Value K2_64583 = c[0]; 
return ({ const Value t149249 = get(({ Value t149247 = get(K2_64583, NM(646), SITE(90332)); element(t149247, get(K2_64583, NM(647), SITE(90333))); }), NM(701), SITE(90334)); truthy(t149249) ? t149249 : get(({ Value t149248 = get(K2_64583, NM(646), SITE(90335)); element(t149248, get(K2_64583, NM(649), SITE(90336))); }), NM(701), SITE(90337)); });
}
// function 45853
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65307 = c[0]; Value i_65308 = c[1]; Value T6_65309 = c[2]; 
Value g_65310 = ({ const Value t151484 = K2_65307; ({ const Value t151485[] = {Value(0.3), get(T6_65309, NM(302), SITE(91670))}; invoke(t151484, NM(34), SITE(91671), t151485, uint32_t(2)); }); }); Value P15_65311 = f477(K2_65307, T6_65309, made(SHAPE(963), {g_65310})); double n3_65312 = 22.0;
for (Walk t151486(listed({Value(1.0), Value(0.0)})); t151486.next();) { Value back6_65313 = t151486.now();
{ double e_65314 = 0.0;
for (; (e_65314 < n3_65312); (e_65314 = (e_65314 + 1.0))) {
{
double a2_65315 = ({ double t151490 = ((e_65314 - (n3_65312 / 2.0)) * 25.0); (t151490 + (12.0 * num(({ const Value t151488 = T6_65309; ({ const Value t151489[] = {add(Value(1.0), back6_65313), Value(e_65314)}; invoke(t151488, NM(61), SITE(91672), t151489, uint32_t(2)); }); })))); }); double mid6_65316 = std::exp((-Jpow(((e_65314 - (n3_65312 * 0.45)) / 5.0), 2.0))); double h4_65317 = (truthy(back6_65313) ? ({ double t151495 = (26.0 + ((58.0 * mid6_65316) * num(({ const Value t151491 = T6_65309; ({ const Value t151492[] = {Value(3.0), Value(e_65314)}; invoke(t151491, NM(61), SITE(91673), t151492, uint32_t(2)); }); })))); (t151495 + (8.0 * num(({ const Value t151493 = T6_65309; ({ const Value t151494[] = {Value(4.0), Value(e_65314)}; invoke(t151493, NM(61), SITE(91674), t151494, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t151496 = T6_65309; ({ const Value t151497[] = {Value(5.0), Value(e_65314)}; invoke(t151496, NM(61), SITE(91675), t151497, uint32_t(2)); }); }))))); double w_65318 = (13.0 + (11.0 * num(({ const Value t151498 = T6_65309; ({ const Value t151499[] = {add(Value(6.0), back6_65313), Value(e_65314)}; invoke(t151498, NM(61), SITE(91676), t151499, uint32_t(2)); }); })))); Value q2_65319 = ({ Value t151502 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t151502, double(i32((num(({ const Value t151500 = T6_65309; ({ const Value t151501[] = {add(Value(8.0), back6_65313), Value(e_65314)}; invoke(t151500, NM(61), SITE(91677), t151501, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t151503 = T6_65309; ({ const Value t151504[] = {add(Value(10.0), back6_65313), Value(e_65314)}; invoke(t151503, NM(61), SITE(91678), t151504, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t151505 = P15_65311; ({ const Value t151506[] = {Value(a2_65315), Value((-4.0)), Value(w_65318), Value((h4_65317 + 4.0)), q2_65319}; invoke(t151505, NM(476), SITE(91679), t151506, uint32_t(5)); }); });
if ((!truthy(back6_65313) && less(({ const Value t151507 = T6_65309; ({ const Value t151508[] = {Value(12.0), Value(e_65314)}; invoke(t151507, NM(61), SITE(91680), t151508, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t151509 = P15_65311; ({ const Value t151510[] = {listed({listed({Value((a2_65315 - 0.5)), Value((h4_65317 - 0.2))}), listed({Value((a2_65315 + 3.0)), Value((h4_65317 + 5.0))}), listed({Value(((a2_65315 + w_65318) - 3.0)), Value((h4_65317 + 5.0))}), listed({Value(((a2_65315 + w_65318) + 0.5)), Value((h4_65317 - 0.2))})}), ({ const Value t151511 = P15_65311; ({ const Value t151512[] = {G.TILE_1161}; invoke(t151511, NM(565), SITE(91681), t151512, uint32_t(1)); }); })}; invoke(t151509, NM(562), SITE(91682), t151510, uint32_t(2)); }); });
} else {
(void)({ const Value t151513 = P15_65311; ({ const Value t151514[] = {Value((a2_65315 + (w_65318 * 0.3))), Value(h4_65317), Value((w_65318 * 0.3)), Value(2.6), q2_65319, Value(false)}; invoke(t151513, NM(476), SITE(91683), t151514, uint32_t(6)); }); });
}
(void)({ const Value t151515 = P15_65311; ({ const Value t151516[] = {Value((a2_65315 + 1.6)), Value(2.0), Value(std::floor(((w_65318 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_65317 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t151518 = ({ Value t151517 = get(i_65308, NM(492), SITE(91684)); add(t151517, Value(e_65314)); }); add(t151518, Value((num(back6_65313) * 40.0))); }), made(SHAPE(1526), {Value(0.94)})}; invoke(t151515, NM(569), SITE(91685), t151516, uint32_t(10)); }); });
if (truthy(({ const Value t151519 = back6_65313; !truthy(t151519) ? t151519 : Value((h4_65317 > 58.0)); }))) {
(void)({ const Value t151520 = P15_65311; ({ const Value t151521[] = {Value((a2_65315 + (w_65318 / 2.0))), Value((h4_65317 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t151520, NM(133), SITE(91686), t151521, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t151522 = P15_65311; ({ const Value t151523[] = {Value((-58.0)), Value(function(w10033, "", 0, {K2_65307, T6_65309, g_65310, i_65308}, 2))}; invoke(t151522, NM(224), SITE(91687), t151523, uint32_t(2)); }); });
return undefined;
}
// has 46267
Value w10086(const Call& c) { (void)c;     Value R6_65652 = c[0]; 
return get(R6_65652, NM(662), SITE(92118));
}
// gate 46717
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65753 = c[0]; Value X_65754 = c[1]; Value z_65755 = c[2]; Value m3_65756 = c[3]; Value h4_65757 = c[4]; 
Value P15_65758 = f477(K2_65753, made(SHAPE(88), {({ const Value t152393 = K2_65753; ({ const Value t152394[] = {X_65754, z_65755}; invoke(t152393, NM(592), SITE(92213), t152394, uint32_t(2)); }); }), add(({ const Value t152395 = K2_65753; ({ const Value t152396[] = {({ const Value t152397 = get(K2_65753, NM(500), SITE(92214)); ({ const Value t152398[] = {add(X_65754, Value(20.0))}; invoke(t152397, NM(42), SITE(92215), t152398, uint32_t(1)); }); }), z_65755}; invoke(t152395, NM(593), SITE(92216), t152396, uint32_t(2)); }); }), Value(2.0)), m3_65756, ({ const Value t152399[] = {K2_65753}; call(G.near_1192, undefined, t152399, uint32_t(1)); }), get(K2_65753, NM(190), SITE(92217)), Value(function(w10110, "r", 1, {h4_65757}, 2))}), undefined); Value s2_65759 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t152400 = P15_65758; ({ const Value t152401[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_65759}; invoke(t152400, NM(476), SITE(92218), t152401, uint32_t(5)); }); });
(void)({ const Value t152402 = P15_65758; ({ const Value t152403[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t152404 = P15_65758; ({ const Value t152405[] = {G.TILE_1161}; invoke(t152404, NM(565), SITE(92219), t152405, uint32_t(1)); }); })}; invoke(t152402, NM(562), SITE(92220), t152403, uint32_t(2)); }); });
(void)({ const Value t152406 = P15_65758; ({ const Value t152407[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1569), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152406, NM(569), SITE(92221), t152407, uint32_t(10)); }); });
for (Walk t152408(listed({Value((-7.0)), Value(45.6)})); t152408.next();) { Value a2_65761 = t152408.now();
{
(void)({ const Value t152409 = P15_65758; ({ const Value t152410[] = {a2_65761, Value((-0.3)), Value(5.0), Value(9.4), s2_65759}; invoke(t152409, NM(570), SITE(92222), t152410, uint32_t(5)); }); });
(void)({ const Value t152411 = P15_65758; ({ const Value t152412[] = {listed({listed({Value((num(a2_65761) - 0.5)), Value(9.0)}), listed({add(a2_65761, Value(2.5)), Value(14.0)}), listed({add(a2_65761, Value(5.5)), Value(9.0)})}), ({ const Value t152413 = P15_65758; ({ const Value t152414[] = {G.TILE_1161}; invoke(t152413, NM(565), SITE(92223), t152414, uint32_t(1)); }); })}; invoke(t152411, NM(562), SITE(92224), t152412, uint32_t(2)); }); });
(void)({ const Value t152415 = P15_65758; ({ const Value t152416[] = {add(a2_65761, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1569), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152415, NM(569), SITE(92225), t152416, uint32_t(10)); }); });
}
}
(void)({ const Value t152417 = P15_65758; ({ const Value t152418[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_65759}; invoke(t152417, NM(476), SITE(92226), t152418, uint32_t(5)); }); });
(void)({ const Value t152419 = P15_65758; ({ const Value t152420[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t152419, NM(567), SITE(92227), t152420, uint32_t(3)); }); });
(void)({ const Value t152421 = P15_65758; ({ const Value t152422[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t152421, NM(210), SITE(92228), t152422, uint32_t(3)); }); });
(void)({ const Value t152423 = P15_65758; ({ const Value t152424[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t152423, NM(569), SITE(92229), t152424, uint32_t(9)); }); });
(void)({ const Value t152425 = P15_65758; ({ const Value t152426[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t152427 = P15_65758; ({ const Value t152428[] = {G.TILE_1161}; invoke(t152427, NM(565), SITE(92230), t152428, uint32_t(1)); }); })}; invoke(t152425, NM(562), SITE(92231), t152426, uint32_t(2)); }); });
(void)({ const Value t152429 = P15_65758; ({ const Value t152430[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152429, NM(476), SITE(92232), t152430, uint32_t(5)); }); });
(void)({ const Value t152431 = P15_65758; ({ const Value t152432[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t152431, NM(562), SITE(92233), t152432, uint32_t(2)); }); });
(void)({ const Value t152433 = P15_65758; ({ const Value t152434[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t152433, NM(349), SITE(92234), t152434, uint32_t(4)); }); });
(void)({ const Value t152435 = P15_65758; ({ const Value t152436[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_65756))))}; invoke(t152435, NM(210), SITE(92235), t152436, uint32_t(3)); }); });
return undefined;
}
// function 47254
Value w10149(const Call& c) { (void)c;   const Value K2_65838 = c.fn->held_()[0]; const Value q2_65839 = c.fn->held_()[1];  Value X2_65845 = c[0]; 
return ({ const Value t152541 = get(K2_65838, NM(104), SITE(92342)); ({ const Value t152542[] = {X2_65845, get(q2_65839, NM(493), SITE(92343))}; invoke(t152541, NM(81), SITE(92344), t152542, uint32_t(2)); }); });
}
// cafe 47718
Value w10191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66127 = c[0]; Value q2_66128 = c[1]; Value T6_66129 = c[2]; 
Value P15_66130 = f477(K2_66127, T6_66129, undefined);
if ((!truthy(({ const Value t153274[] = {K2_66127}; call(G.warm3_1444, undefined, t153274, uint32_t(1)); })) || less(get(get(K2_66127, NM(501), SITE(92779)), NM(489), SITE(92780)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K2_66127, NM(207), SITE(92781)), NM(630), SITE(92782)), Value((-11.0)), 1)) {
{
Value g_66131 = ({ const Value t153275[] = {K2_66127, Value(4.0), Value(0.8), ({ const Value t153276 = T6_66129; ({ const Value t153277[] = {Value(9.0)}; invoke(t153276, NM(61), SITE(92783), t153277, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t153275, uint32_t(4)); });
(void)({ const Value t153278 = K2_66127; ({ const Value t153279[] = {({ Value t153280 = get(q2_66128, NM(103), SITE(92784)); add(t153280, get(g_66131, NM(7), SITE(92785))); }), add(get(q2_66128, NM(493), SITE(92786)), Value(0.6)), made(SHAPE(1587), {TX(11772), TX(11773), TX(518), TX(1074), Value((num(get(g_66131, NM(474), SITE(92787))) * 4.4)), get(g_66131, NM(370), SITE(92788))})}; invoke(t153278, NM(505), SITE(92789), t153279, uint32_t(3)); }); });
}
}
{ double e_66132 = 0.0;
for (; (e_66132 < 3.0); (e_66132 = (e_66132 + 1.0))) {
{
double a2_66133 = ((e_66132 - 1.0) * 3.6);
(void)({ const Value t153282[] = {P15_66130, Value(a2_66133), Value(2.5), Value(1.35), ({ Value t153284 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t153284, Jmod(double(i32(num(({ double t153283 = e_66132; add(Value(t153283), get(q2_66128, NM(495), SITE(92790))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_1448, undefined, t153282, uint32_t(5)); });
(void)({ const Value t153285 = P15_66130; ({ const Value t153286[] = {Value(a2_66133), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t153285, NM(564), SITE(92791), t153286, uint32_t(5)); }); });
(void)({ const Value t153287 = P15_66130; ({ const Value t153288[] = {listed({listed({listed({Value(a2_66133), Value(0.0)}), listed({Value(a2_66133), Value(0.74)})})}), get(P15_66130, NM(190), SITE(92792)), Value(1.0)}; invoke(t153287, NM(210), SITE(92793), t153288, uint32_t(3)); }); });
if (less(get(get(K2_66127, NM(207), SITE(92794)), NM(630), SITE(92795)), Value((-11.0)), 1)) {
{
(void)({ const Value t153289[] = {K2_66127, q2_66128, Value((a2_66133 - 0.85)), made(SHAPE(1532), {TX(1320), TX(1497), Value(1.0), (truthy(double(i32(e_66132) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; }))}), Value((e_66132 * 2.0))}; call(G.one5_1445, undefined, t153289, uint32_t(5)); });
if (less(({ const Value t153290 = T6_66129; ({ const Value t153291[] = {Value(e_66132)}; invoke(t153290, NM(61), SITE(92796), t153291, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t153292[] = {K2_66127, q2_66128, Value((a2_66133 + 0.85)), made(SHAPE(1533), {TX(1320), TX(1497), Value((-1.0))}), Value(((e_66132 * 2.0) + 1.0))}; call(G.one5_1445, undefined, t153292, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// tourgroup 47761
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66149 = c[0]; Value q2_66150 = c[1]; Value T6_66151 = c[2]; 
if (!truthy(({ const Value t153325[] = {K2_66149}; call(G.out_1443, undefined, t153325, uint32_t(1)); }))) {
return undefined;
}
Value g_66152 = ({ const Value t153326[] = {K2_66149, Value(36.0), Value(0.7), Value((num(({ const Value t153327 = T6_66151; ({ const Value t153328[] = {Value(1.0)}; invoke(t153327, NM(61), SITE(92811), t153328, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153326, uint32_t(4)); }); Value P15_66153 = f477(K2_66149, ({ Obj* t153329 = object(3); copyInto(t153329, T6_66151); t153329->put(NM(7), element(({ const Value t153330 = T6_66151; ({ const Value t153331[] = {({ Value t153332 = get(q2_66150, NM(103), SITE(92812)); add(t153332, get(g_66152, NM(7), SITE(92813))); })}; invoke(t153330, NM(81), SITE(92814), t153331, uint32_t(1)); }); }), 0.0)); t153329->put(NM(8), element(({ const Value t153333 = T6_66151; ({ const Value t153334[] = {({ Value t153335 = get(q2_66150, NM(103), SITE(92815)); add(t153335, get(g_66152, NM(7), SITE(92816))); })}; invoke(t153333, NM(81), SITE(92817), t153334, uint32_t(1)); }); }), 1.0)); Value{t153329}; }), undefined);
(void)({ const Value t153336 = K2_66149; ({ const Value t153337[] = {({ Value t153338 = get(q2_66150, NM(103), SITE(92818)); add(t153338, get(g_66152, NM(7), SITE(92819))); }), get(q2_66150, NM(493), SITE(92820)), ({ Obj* t153339 = object(4); copyInto(t153339, ({ const Value t153340 = K2_66149; ({ const Value t153341[] = {get(q2_66150, NM(495), SITE(92821))}; invoke(t153340, NM(631), SITE(92822), t153341, uint32_t(1)); }); })); t153339->put(NM(361), TX(1413)); t153339->put(NM(370), get(g_66152, NM(370), SITE(92823))); t153339->put(NM(460), TX(11775)); Value{t153339}; })}; invoke(t153336, NM(505), SITE(92824), t153337, uint32_t(3)); }); });
(void)({ const Value t153342 = P15_66153; ({ const Value t153343[] = {listed({listed({listed({Value((0.3 * num(get(g_66152, NM(370), SITE(92825))))), Value(1.9)}), listed({Value((0.3 * num(get(g_66152, NM(370), SITE(92826))))), Value(3.0)})})}), get(P15_66153, NM(190), SITE(92827)), Value(1.0)}; invoke(t153342, NM(210), SITE(92828), t153343, uint32_t(3)); }); });
(void)({ const Value t153344 = P15_66153; ({ const Value t153345[] = {listed({listed({Value(((0.3 * num(get(g_66152, NM(370), SITE(92829)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_66152, NM(370), SITE(92830))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_66152, NM(370), SITE(92831)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t153344, NM(562), SITE(92832), t153345, uint32_t(2)); }); });
{ double e_66154 = 0.0;
for (; (e_66154 < 9.0); (e_66154 = (e_66154 + 1.0))) {
(void)({ const Value t153347 = K2_66149; ({ const Value t153348[] = {Value(({ Value t153351 = ({ Value t153349 = get(q2_66150, NM(103), SITE(92833)); add(t153349, get(g_66152, NM(7), SITE(92834))); }); (num(t153351) - ({ Value t153350 = get(g_66152, NM(370), SITE(92835)); (num(t153350) * (1.6 + (e_66154 * 0.8))); })); })), get(q2_66150, NM(493), SITE(92836)), ({ Obj* t153352 = object(6); copyInto(t153352, ({ const Value t153353 = K2_66149; ({ const Value t153354[] = {add(({ Value t153355 = get(q2_66150, NM(495), SITE(92837)); add(t153355, Value(e_66154)); }), Value(1.0))}; invoke(t153353, NM(631), SITE(92838), t153354, uint32_t(1)); }); })); t153352->put(NM(496), Value(({ double t153356 = (num(get(g_66152, NM(474), SITE(92839))) * 4.4); (t153356 + (e_66154 * 1.3)); }))); t153352->put(NM(370), get(g_66152, NM(370), SITE(92840))); t153352->put(NM(84), ((Jmod(e_66154, 4.0) == 1.0) ? TX(511) : ((Jmod(e_66154, 4.0) == 3.0) ? TX(1075) : ({ 0.0; undefined; })))); t153352->put(NM(297), Value((truthy(Jmod(e_66154, 3.0)) ? 0.0 : 2.0))); t153352->put(NM(469), TX(11748)); Value{t153352}; })}; invoke(t153347, NM(505), SITE(92841), t153348, uint32_t(3)); }); });
} }
return undefined;
}
// meadow 49384
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66444 = c[0]; Value l_66445 = c[1]; 
double u_66446 = (truthy(({ const Value t154028 = element(l_66445, 0.0); truthy(t154028) ? t154028 : element(l_66445, 2.0); })) ? ({ Value t154027 = ({ const Value t154022[] = {Value(({ Value t154024 = element(c2_66444, 1.0); (num(t154024) - ({ Value t154023 = element(c2_66444, 0.0); Jmax(num(t154023), num(element(c2_66444, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_267, undefined, t154022, uint32_t(3)); }); (num(t154027) * num(({ const Value t154025[] = {Value(({ Value t154026 = element(c2_66444, 1.0); (num(t154026) - num(element(c2_66444, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_267, undefined, t154025, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_66446)) {
return c2_66444;
}
double m3_66447 = ({ double t154030 = (0.5 * num(element(l_66445, 1.0))); (t154030 * (1.0 - num(({ const Value t154029[] = {element(c2_66444, 1.0), Value(84.0), Value(120.0)}; call(G.ease_267, undefined, t154029, uint32_t(3)); })))); });
return listed({Value(({ Value t154031 = element(c2_66444, 0.0); (num(t154031) * (1.0 + (u_66446 * num(add(element(l_66445, 0.0), Value(m3_66447)))))); })), Value(({ Value t154032 = element(c2_66444, 1.0); (num(t154032) * (1.0 + (u_66446 * num(add(element(l_66445, 1.0), Value(m3_66447)))))); })), Value(({ Value t154033 = element(c2_66444, 2.0); (num(t154033) * (1.0 + (u_66446 * num(add(element(l_66445, 2.0), Value((0.8 * m3_66447))))))); }))});
}
// function 49984
Value w10322(const Call& c) { Globals& G = *now_; (void)c;     const Value t154282 = listOf(c[0]); Value p_66604 = element(t154282, 0.0); Value col_66605 = element(t154282, 1.0); Value back6_66606 = element(t154282, 2.0); 
return listed({({ const Value t154283[] = {p_66604}; call(G.P3_1581, undefined, t154283, uint32_t(1)); }), col_66605, back6_66606});
}
// isCar 49992
Value w10328(const Call& c) { Globals& G = *now_; (void)c;     Value k_66612 = c[0]; 
return Value((isIn(k_66612, G.CARS_1592) || isIn(k_66612, G.JOINT_1595)));
}
// sledge 50071
Value w10333(const Call& c) { (void)c;     Value c2_66641 = c[0]; Value a2_66642 = c[1]; Value b_66643 = c[2]; Value y_66644 = c[3]; 
double m3_66645 = (num(add(a2_66642, b_66643)) / 2.0);
(void)({ const Value t154361 = c2_66641; ({ const Value t154362[] = {Value((m3_66645 - 0.6)), add(y_66644, Value(0.08))}; invoke(t154361, NM(326), SITE(93377), t154362, uint32_t(2)); }); });
(void)({ const Value t154363 = c2_66641; ({ const Value t154364[] = {Value((m3_66645 + 0.4)), add(y_66644, Value(0.08))}; invoke(t154363, NM(276), SITE(93378), t154364, uint32_t(2)); }); });
(void)({ const Value t154365 = c2_66641; ({ const Value t154366[] = {Value((m3_66645 + 0.65)), add(y_66644, Value(0.1)), Value((m3_66645 + 0.6)), add(y_66644, Value(0.36))}; invoke(t154365, NM(327), SITE(93379), t154366, uint32_t(4)); }); });
(void)({ const Value t154367 = c2_66641; ({ const Value t154368[] = {Value((m3_66645 - 0.55)), add(y_66644, Value(0.3))}; invoke(t154367, NM(326), SITE(93380), t154368, uint32_t(2)); }); });
(void)({ const Value t154369 = c2_66641; ({ const Value t154370[] = {Value((m3_66645 + 0.5)), add(y_66644, Value(0.3))}; invoke(t154369, NM(276), SITE(93381), t154370, uint32_t(2)); }); });
(void)({ const Value t154371 = c2_66641; ({ const Value t154372[] = {Value((m3_66645 - 0.4)), add(y_66644, Value(0.08))}; invoke(t154371, NM(326), SITE(93382), t154372, uint32_t(2)); }); });
(void)({ const Value t154373 = c2_66641; ({ const Value t154374[] = {Value((m3_66645 - 0.4)), add(y_66644, Value(0.3))}; invoke(t154373, NM(276), SITE(93383), t154374, uint32_t(2)); }); });
(void)({ const Value t154375 = c2_66641; ({ const Value t154376[] = {Value((m3_66645 + 0.2)), add(y_66644, Value(0.08))}; invoke(t154375, NM(326), SITE(93384), t154376, uint32_t(2)); }); });
(void)({ const Value t154377 = c2_66641; ({ const Value t154378[] = {Value((m3_66645 + 0.2)), add(y_66644, Value(0.3))}; invoke(t154377, NM(276), SITE(93385), t154378, uint32_t(2)); }); });
return undefined;
}
// near15 51893
double f10459(Value o_67189, Value M7_67162) { 
return (num(({ Value t155845 = get(o_67189, NM(85), SITE(94920)); add(t155845, get(M7_67162, NM(85), SITE(94921))); })) / 2.0);
}
// find 52536
Value w10513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67470 = c[0]; Value t_67471 = c[1]; Value me_67472 = c[2]; Value W9_67473 = c[3]; Value t156489 = c[4]; if (t156489.undef()) t156489 = ({ const Value t156490 = self; ({ const Value t156491[] = {o_67470, t_67471, me_67472, W9_67473}; invoke(t156490, NM(100), SITE(95602), t156491, uint32_t(4)); }); }); Value list5_67474 = t156489; 
Value E2_67475 = ({ const Value t156492 = self; ({ const Value t156493[] = {o_67470, W9_67473}; invoke(t156492, NM(1420), SITE(95603), t156493, uint32_t(2)); }); }); Value h4_67476 = ({ const Value t156494[] = {o_67470}; call(G.halfOf_1700, undefined, t156494, uint32_t(1)); }); Value z0_67477 = ({ const Value t156495 = self; ({ const Value t156496[] = {o_67470}; invoke(t156495, NM(493), SITE(95604), t156496, uint32_t(1)); }); }); Value lo_67478 = add(add(get(E2_67475, NM(319), SITE(95605)), h4_67476), Value(0.05)); double hi_67479 = ((num(get(E2_67475, NM(320), SITE(95606))) - num(h4_67476)) - 0.05);
if (less(Value(hi_67479), lo_67478, 0)) {
return null;
}
for (Walk t156497(listed({Value(G.GAP2_1701), Value(G.TIGHT2_1702)})); t156497.next();) { Value gap3_67480 = t156497.now();
{
Box* best2_67481 = box(null);
Value at19_67482 = Value(function(w10514, "at19", 2, {lo_67478, Value(hi_67479), o_67470, z0_67477, h4_67476, list5_67474, gap3_67480, E2_67475, me_67472, Value(reinterpret_cast<uint64_t>(best2_67481), 0), self}, 2));
{ double l_67488 = 0.0;
for (; ({ double t156499 = l_67488; (t156499 < std::floor(num(add(get(get(E2_67475, NM(806), SITE(95607)), NM(126), SITE(95608)), Value(0.02))))); }); (l_67488 = (l_67488 + 1.0))) {
(void)({ const Value t156500[] = {Value(({ double t156502 = G.OURS_289; (t156502 + ({ double t156501 = G.LANE_288; (t156501 * l_67488); })); })), Value(0.0)}; call(at19_67482, undefined, t156500, uint32_t(2)); });
} }
{ double l_67489 = 0.0;
for (; ({ double t156504 = l_67489; (t156504 < std::floor(num(add(get(get(E2_67475, NM(806), SITE(95609)), NM(302), SITE(95610)), Value(0.02))))); }); (l_67489 = (l_67489 + 1.0))) {
(void)({ const Value t156505[] = {({ Value t156508 = ({ const Value t156506[] = {get(E2_67475, NM(806), SITE(95611))}; call(G.base_295, undefined, t156506, uint32_t(1)); }); add(t156508, Value(({ double t156507 = G.LANE_288; (t156507 * l_67489); }))); }), Value(0.0)}; call(at19_67482, undefined, t156505, uint32_t(2)); });
} }
(void)({ const Value t156509[] = {z0_67477, Value(0.0)}; call(at19_67482, undefined, t156509, uint32_t(2)); });
(void)({ const Value t156510[] = {lo_67478, Value(0.2)}; call(at19_67482, undefined, t156510, uint32_t(2)); });
(void)({ const Value t156511[] = {Value(hi_67479), Value(0.2)}; call(at19_67482, undefined, t156511, uint32_t(2)); });
for (Walk t156512(list5_67474); t156512.next();) { Value e_67490 = t156512.now();
{
(void)({ const Value t156513[] = {Value(((num(get(e_67490, NM(60), SITE(95612))) - num(h4_67476)) - num(gap3_67480))), Value(0.12)}; call(at19_67482, undefined, t156513, uint32_t(2)); });
(void)({ const Value t156514[] = {add(add(get(e_67490, NM(129), SITE(95613)), h4_67476), gap3_67480), Value(0.12)}; call(at19_67482, undefined, t156514, uint32_t(2)); });
}
}
if (truthy(best2_67481->v)) {
return best2_67481->v;
}
}
}
return null;
}
// band 53065
Value w10562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67759 = c[0]; 
Value w_67760 = ({ const Value t157160 = self; ({ const Value t157161[] = {o_67759}; invoke(t157160, NM(1117), SITE(96251), t157161, uint32_t(1)); }); });
return (truthy(({ const Value t157165 = w_67760; !truthy(t157165) ? t157165 : Value(less(element(w_67760, 0.0), Value(4.0), 0)); })) ? ({ Obj* t157162 = object(4); t157162->put(NM(806), get(self, NM(790), SITE(96252))); copyInto(t157162, ({ const Value t157163 = self; ({ const Value t157164[] = {element(w_67760, 0.0), element(w_67760, 1.0)}; invoke(t157163, NM(1266), SITE(96253), t157164, uint32_t(2)); }); })); t157162->put(NM(1237), element(w_67760, 0.0)); t157162->put(NM(1238), element(w_67760, 1.0)); Value{t157162}; }) : null);
}
// nerve 53249
Value w10576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67872 = c[0]; 
return ({ const Value t157478 = o_67872; Value t157477 = get(t157478, NM(3038), SITE(96543)); if (t157477.none()) { t157477 = Value((0.04 + (0.34 * num(({ const Value t157479 = get(self, NM(790), SITE(96545)); invoke(t157479, NM(1383), SITE(96546), nullptr, uint32_t(0)); }))))); set(t157478, NM(3038), t157477, SITE(96544)); } t157477; });
}
// S_ 53635
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value z_68043 = c[0]; Value q2_68044 = c[1]; 
return Value((less(z_68043, Value(({ double t158101 = G.OURS_289; (t158101 - (G.LANE_288 * 0.3)); })), 0) || less(z_68043, ({ Value t158104 = ({ const Value t158102[] = {q2_68044}; call(G.base_295, undefined, t158102, uint32_t(1)); }); add(t158104, Value(({ double t158103 = G.LANE_288; (t158103 * ((num(get(q2_68044, NM(302), SITE(97236))) - 1.0) + 0.3)); }))); }), 1)));
}
// go4 54547
double f10682(Value o_68438, Value a2_68440) { 
(void)({ const double t159358 = 1.0; set(o_68438, NM(3068), Value(t159358), SITE(98555)); t159358; });
return (less(get(o_68438, NM(296), SITE(98556)), Value(1.3), 0) ? Jmax(num(a2_68440), 0.8) : Jmin(num(a2_68440), 0.0));
}
// function 56194
Value w10792(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_69057 = c.fn->held_()[0]; const Value j_69002 = c.fn->held_()[1]; Box* i_69061 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_69062 = c[0]; 
return ({ const Value t161343[] = {get(self, NM(492), SITE(100850)), add(Value(({ double t161344 = (G.SALT_1818 + 100.0); (t161344 + (num(e_69057) * 12.0)); })), q2_69062), j_69002, i_69061->v}; call(G.hash_268, undefined, t161343, uint32_t(4)); });
}
// monkeyWalk 60364
Value w11030(const Call& c) { (void)c;      
return Value(0.4);
}
// function 60992
Value w11087(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_70054 = c.fn->held_()[0]; const Value side8_70053 = c.fn->held_()[1]; const Value n3_70052 = c.fn->held_()[2];   
Value w_70055 = get(self, NM(4), SITE(101518)); double G22_70056 = (truthy(town2_70054) ? G.TOWN2_1970 : G.SPOT_1976);
{ double i_70060 = 0.0;
for (; ({ double t163049 = i_70060; (t163049 < (truthy(town2_70054) ? 2.0 : 4.0)); }); (i_70060 = (i_70060 + 1.0))) {
{
double X_70061 = Jround((num(({ Value t163050 = add(n3_70052, Value(0.1)); add(t163050, Value((0.8 * num(f11088(1.0, i_70060, w_70055, side8_70053, town2_70054, n3_70052))))); })) * G22_70056));
if (truthy(town2_70054)) {
(void)(X_70061 = ((std::floor((X_70061 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_70054) ? ({ const Value t163051 = self; ({ const Value t163052[] = {Value(X_70061), side8_70053}; invoke(t163051, NM(1584), SITE(101519), t163052, uint32_t(2)); }); }) : ({ const Value t163053 = self; ({ const Value t163054[] = {Value(X_70061), side8_70053}; invoke(t163053, NM(3006), SITE(101520), t163054, uint32_t(2)); }); })))) {
continue;
}
Value R6_70062 = get(({ const Value t163055 = w_70055; ({ const Value t163056[] = {Value(X_70061)}; invoke(t163055, NM(480), SITE(101521), t163056, uint32_t(1)); }); }), NM(329), SITE(101522)); Value r4_70063 = (truthy(town2_70054) ? Value(8.0) : ({ Value t163057 = get(G.BAY_1969, NM(295), SITE(101523)); add(t163057, get(G.BAY_1969, NM(617), SITE(101524))); })); Value o_70064 = made(SHAPE(1741), {Value(X_70061), Value((X_70061 - num(r4_70063))), add(Value(X_70061), r4_70063), side8_70053, Value(!!truthy(town2_70054)), Value((equal(({ const Value t163058 = w_70055; ({ const Value t163059[] = {Value(X_70061)}; invoke(t163058, NM(93), SITE(101525), t163059, uint32_t(1)); }); }), TX(43)) && ({ Value t163060 = f11088(2.0, MISSING, w_70055, side8_70053, town2_70054, n3_70052); less(t163060, Value((truthy(get(R6_70062, NM(744), SITE(101526))) ? 0.15 : 0.5)), 0); }))), null}); Value l_70065 = ({ const Value t163066 = ({ Arr* t163061 = array(2); spread(t163061, ({ const Value t163062 = get(R6_70062, NM(461), SITE(101527)); truthy(t163062) ? t163062 : Value(array()); })); spread(t163061, ({ const Value t163064 = ({ const Value t163063 = get(R6_70062, NM(1554), SITE(101528)); truthy(t163063) ? t163063 : Value(array()); }); ({ const Value t163065[] = {Value(function(w11089, "", 1, {}, 2))}; invoke(t163064, NM(16), SITE(101529), t163065, uint32_t(1)); }); })); Value{t163061}; }); ({ const Value t163067[] = {Value(function(w11090, "", 1, {self}, 2))}; invoke(t163066, NM(70), SITE(101530), t163067, uint32_t(1)); }); }); Value sum5_70066 = ({ const Value t163068 = l_70065; ({ const Value t163069[] = {Value(function(w11091, "", 2, {}, 2)), Value(0.0)}; invoke(t163068, NM(132), SITE(101531), t163069, uint32_t(2)); }); });
if ((less(sum5_70066, Value(0.0), 1) && ({ Value t163070 = f11088(3.0, MISSING, w_70055, side8_70053, town2_70054, n3_70052); less(t163070, Value((truthy(town2_70054) ? 0.5 : 0.3)), 0); }))) {
{
double u_70071 = (num(f11088(4.0, MISSING, w_70055, side8_70053, town2_70054, n3_70052)) * num(sum5_70066)); Value p_70072 = element(l_70065, 0.0);
for (Walk t163071(l_70065); t163071.next();) { Value q3_70075 = t163071.now();
if (((u_70071 = ({ double t163073 = u_70071; (t163073 - num(({ const Value t163072[] = {q3_70075}; call(G.much_1989, undefined, t163072, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_70072 = q3_70075);
break;
}
}
}
double id_70073 = ({ double t163075 = ({ double t163074 = (700000.0 + (double(i32(num(n3_70052)) & i32(262143.0)) * 4.0)); (t163074 + (less(side8_70053, Value(0.0), 1) ? 1.0 : 0.0)); }); (t163075 + (truthy(town2_70054) ? 2.0 : 0.0)); }); Value q2_70074 = ({ const Value t163076 = w_70055; ({ const Value t163077[] = {Value(X_70061)}; invoke(t163076, NM(497), SITE(101532), t163077, uint32_t(1)); }); });
(void)({ const Value t163082 = made(SHAPE(1742), {Value(X_70061), (less(side8_70053, Value(0.0), 0) ? ({ Value t163081 = ({ Value t163080 = add(({ const Value t163078 = w_70055; ({ const Value t163079[] = {Value(X_70061), Value((-num(get(q2_70074, NM(302), SITE(101533))))), Value((-1.0))}; invoke(t163078, NM(493), SITE(101534), t163079, uint32_t(3)); }); }), Value(1.9)); add(t163080, get(q2_70074, NM(57), SITE(101535))); }); add(t163081, (truthy(town2_70054) ? get(G.BAY_1969, NM(1584), SITE(101536)) : get(G.BAY_1969, NM(442), SITE(101537)))); }) : Value(37.4)), element(p_70072, 0.0), Value(id_70073), Value(function(w11092, "r", 1, {w_70055, Value(id_70073)}, 2)), element(p_70072, 5.0), side8_70053, (truthy(town2_70054) ? get(G.BAY_1969, NM(1584), SITE(101538)) : get(G.BAY_1969, NM(442), SITE(101539)))}); set(o_70064, NM(806), t163082, SITE(101540)); t163082; });
}
}
if (truthy(({ const bool t163083 = !truthy(town2_70054); t163083 ? Value(t163083) : get(o_70064, NM(806), SITE(101541)); }))) {
return o_70064;
}
}
} }
return null;
}
// function 61341
Value w11139(const Call& c) { (void)c;   const Value v_70221 = c.fn->held_()[0];  Value i_70222 = c[0]; 
return ({ const Value t163418[] = {({ const Value t163419 = v_70221; ({ const Value t163420[] = {i_70222, add(i_70222, Value(2.0))}; invoke(t163419, NM(74), SITE(101797), t163420, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(101796)), undefined, t163418, uint32_t(2)); });
}
// seats2 66260
Value w11340(const Call& c) { Globals& G = *now_; (void)c;     Value T6_71057 = c[0]; 
return listed({listed({Value(({ Value t166423 = get(T6_71057, NM(7), SITE(104057)); (num(t166423) - G.SEAT2_2105); })), Value((G.TZ_2106 - 0.04)), Value(1.0)}), listed({({ Value t166424 = get(T6_71057, NM(7), SITE(104058)); add(t166424, Value(G.SEAT2_2105)); }), Value((G.TZ_2106 - 0.04)), Value((-1.0))}), listed({Value((({ Value t166425 = get(T6_71057, NM(7), SITE(104059)); (num(t166425) - G.SEAT2_2105); }) - 0.16)), Value((G.TZ_2106 + 0.42)), Value(1.0)}), listed({add(({ Value t166426 = get(T6_71057, NM(7), SITE(104060)); add(t166426, Value(G.SEAT2_2105)); }), Value(0.16)), Value((G.TZ_2106 + 0.42)), Value((-1.0))})});
}
// function 68310
static Sleeper g11409(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71250 = c[0]; 
if ((!truthy(get(S44_71250, NM(1062), SITE(105011))) || less(get(get(S44_71250, NM(1062), SITE(105012)), NM(493), SITE(105013)), Value(17.0), 1))) {
co_return undefined;
}
Value a2_71251 = ({ const Value t167761 = S44_71250; ({ const Value t167762[] = {({ const Value t167763 = S44_71250; ({ const Value t167764[] = {TX(1119), TX(1165), TX(53), TX(1399), TX(1342)}; invoke(t167763, NM(1128), SITE(105014), t167764, uint32_t(5)); }); }), ({ const Value t167765 = S44_71250; ({ const Value t167766[] = {TX(13), TX(9)}; invoke(t167765, NM(1128), SITE(105015), t167766, uint32_t(2)); }); })}; invoke(t167761, NM(1129), SITE(105016), t167762, uint32_t(2)); }); }); Value m3_71252 = get(S44_71250, NM(1062), SITE(105017)); Value F6_71253 = add(({ Value t167767 = get(m3_71252, NM(7), SITE(105018)); add(t167767, Value((num(get(m3_71252, NM(85), SITE(105019))) / 2.0))); }), Value(0.9)); double B14_71254 = (({ Value t167768 = get(m3_71252, NM(7), SITE(105020)); (num(t167768) - (num(get(m3_71252, NM(85), SITE(105021))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t167769 = a2_71251; ({ const Value t167770[] = {Value(B14_71254), get(G.Z_2151, NM(450), SITE(105022))}; invoke(t167769, NM(1127), SITE(105023), t167770, uint32_t(2)); }); })});
(void)({ const double t167771 = 1.0; set(a2_71251, NM(370), Value(t167771), SITE(105024)); t167771; });
(void)(co_await Each{({ const Value t167772 = a2_71251; ({ const Value t167773[] = {TX(1209), Value(2.5)}; invoke(t167772, NM(1131), SITE(105025), t167773, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167774 = a2_71251; ({ const Value t167775[] = {({ Value t167778 = get(m3_71252, NM(7), SITE(105026)); add(t167778, ({ const Value t167776 = S44_71250; ({ const Value t167777[] = {Value((-0.6)), Value(0.6)}; invoke(t167776, NM(126), SITE(105027), t167777, uint32_t(2)); }); })); }), get(G.Z_2151, NM(450), SITE(105028)), made(SHAPE(270), {Value(0.7)})}; invoke(t167774, NM(1127), SITE(105029), t167775, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167779 = a2_71251; ({ const Value t167780[] = {({ const Value t167781 = S44_71250; ({ const Value t167782[] = {TX(117), TX(1071), TX(1235)}; invoke(t167781, NM(1128), SITE(105030), t167782, uint32_t(3)); }); }), Value(3.0), made(SHAPE(181), {(truthy(({ const Value t167783 = S44_71250; ({ const Value t167784[] = {Value(0.5)}; invoke(t167783, NM(124), SITE(105031), t167784, uint32_t(1)); }); })) ? TX(1075) : ({ 0.0; undefined; }))})}; invoke(t167779, NM(1131), SITE(105032), t167780, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167785 = a2_71251; ({ const Value t167786[] = {F6_71253, get(G.Z_2151, NM(450), SITE(105033)), made(SHAPE(270), {Value(0.8)})}; invoke(t167785, NM(1127), SITE(105034), t167786, uint32_t(3)); }); })});
(void)({ const double t167787 = (-1.0); set(a2_71251, NM(370), Value(t167787), SITE(105035)); t167787; });
(void)(co_await Each{({ const Value t167788 = a2_71251; ({ const Value t167789[] = {({ const Value t167790 = S44_71250; ({ const Value t167791[] = {TX(1261), TX(1071), TX(1209)}; invoke(t167790, NM(1128), SITE(105036), t167791, uint32_t(3)); }); }), Value(2.6), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t167788, NM(1131), SITE(105037), t167789, uint32_t(3)); }); })});
Value t_71255 = Value(0.0);

while ((less(t_71255, Value(6.0), 0) && !f11410(S44_71250))) {
(void)(t_71255 = ({ Value t167792 = t_71255; add(t167792, (co_await Rest{undefined})); }));
}
if (f11410(S44_71250)) {
{
(void)({ const Value t167793 = S44_71250; ({ const Value t167794[] = {TX(1236), Value((-20.0)), a2_71251}; invoke(t167793, NM(1113), SITE(105038), t167794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167795 = a2_71251; ({ const Value t167796[] = {TX(1236), Value(3.0)}; invoke(t167795, NM(1131), SITE(105039), t167796, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167797 = a2_71251; ({ const Value t167798[] = {TX(1261), Value(2.0)}; invoke(t167797, NM(1131), SITE(105040), t167798, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t167799 = S44_71250; ({ const Value t167800[] = {Value(0.3)}; invoke(t167799, NM(124), SITE(105041), t167800, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167801 = a2_71251; ({ const Value t167802[] = {TX(1237), Value(2.4)}; invoke(t167801, NM(1131), SITE(105042), t167802, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t167803 = a2_71251; invoke(t167803, NM(143), SITE(105043), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68439
Value w11423(const Call& c) { (void)c;   const Value S44_71284 = c.fn->held_()[0];  Value b_71299 = c[0]; 
return ({ const Value t168038 = Value(function(w11424, "", 0, {b_71299, S44_71284}, 0)); call(t168038, undefined, nullptr, uint32_t(0)); });
}
// function 68452
Value w11428(const Call& c) { (void)c;   const Value S44_71284 = c.fn->held_()[0]; const bool walks2_71287 = truthy(c.fn->held_()[1]); const Value to2_71294 = c.fn->held_()[2];  Value b_71304 = c[0]; Value i_71305 = c[1]; 
return ({ const Value t168061 = Value(function(w11429, "", 0, {S44_71284, i_71305, b_71304, Value(walks2_71287), to2_71294}, 0)); call(t168061, undefined, nullptr, uint32_t(0)); });
}
// out 69587
static Sleeper g11480(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t168889 = c[0]; if (t168889.undef()) t168889 = Value(0.0); Value side8_71478 = t168889; Value t168890 = c[1]; if (t168890.undef()) t168890 = Value(object()); Value o_71479 = t168890; 
{ double n3_71480 = 0.0;
for (; (n3_71480 < 3.0); (n3_71480 = (n3_71480 + 1.0))) {
{
const Value t168892 = listOf(get(get(self, NM(1083), SITE(105856)), NM(603), SITE(105857))); Value a2_71481 = element(t168892, 0.0); Value b_71482 = element(t168892, 1.0); Value sd_71483 = ({ const Value t168894 = side8_71478; truthy(t168894) ? t168894 : Value((({ double t168893 = (num(get(self, NM(7), SITE(105858))) - num(a2_71481)); (t168893 < (num(b_71482) - num(get(self, NM(7), SITE(105859))))); }) ? (-1.0) : 1.0)); }); Value X0_71484 = (less(sd_71483, Value(0.0), 0) ? ({ const Value t168895[] = {Value((-75.0)), Value((num(a2_71481) - 2.5))}; call(G.max9_2189, undefined, t168895, uint32_t(2)); }) : ({ const Value t168896[] = {Value(75.0), add(b_71482, Value(2.5))}; call(G.min9_2188, undefined, t168896, uint32_t(2)); })); Value z0_71485 = ({ const Value t168897 = get(o_71479, NM(493), SITE(105860)); !t168897.none() ? t168897 : get(self, NM(493), SITE(105861)); });
Value X_71486 = X0_71484;
if (!truthy(get(self, NM(664), SITE(105862)))) {
{ double i_71487 = 0.0;
for (; truthy(({ const bool t168900 = (i_71487 < 6.0); !t168900 ? Value(t168900) : ({ const Value t168899[] = {get(self, NM(1083), SITE(105863)), self, X_71486, z0_71485, made(SHAPE(1771), {Value(false)})}; call(G.touch_7518, undefined, t168899, uint32_t(5)); }); })); (i_71487 = (i_71487 + 1.0))) {
(void)(X_71486 = ({ Value t168901 = X_71486; add(t168901, Value((num(sd_71483) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t168902 = self; ({ const Value t168903[] = {X_71486, ({ const Value t168904 = get(o_71479, NM(493), SITE(105864)); !t168904.none() ? t168904 : (truthy(get(self, NM(664), SITE(105867))) ? get(G.Z2_2196, NM(496), SITE(105865)) : get(self, NM(493), SITE(105866))); }), o_71479}; invoke(t168902, NM(1127), SITE(105868), t168903, uint32_t(3)); }); })});
if ((({ Value t168905 = get(self, NM(7), SITE(105869)); less(t168905, Value((num(element(get(get(self, NM(1083), SITE(105870)), NM(603), SITE(105871)), 0.0)) - 1.0)), 0); }) || ({ Value t168906 = get(self, NM(7), SITE(105872)); less(t168906, add(element(get(get(self, NM(1083), SITE(105873)), NM(603), SITE(105874)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t168907 = true; set(self, NM(1135), Value(t168907), SITE(105875)); t168907; });
co_return undefined;
}
Value w11480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 69858
static Sleeper g11510(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_71595 = restArgs(c, 0); 
Value l_71596 = ({ const Value t169271 = gens_71595; ({ const Value t169272[] = {Value(function(w11511, "", 1, {self}, 2))}; invoke(t169271, NM(16), SITE(106172), t169272, uint32_t(1)); }); });
while (truthy(({ const Value t169273 = l_71596; ({ const Value t169274[] = {Value(function(w11512, "", 1, {}, 2))}; invoke(t169273, NM(73), SITE(106173), t169274, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w11510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70359
Value w11600(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71862 = c.fn->held_()[0]; const Value P15_71854 = c.fn->held_()[1]; const Value b_71863 = c.fn->held_()[2];  const Value t170142 = c[0]; needObject(t170142); Value e_71864 = get(t170142, NM(476), SITE(107049)); 
double X_71865 = ({ Value t170143 = add(a2_71862, P15_71854); (num(t170143) - num(get(e_71864, NM(7), SITE(107050)))); }); double Y_71866 = ({ double t170144 = (30.0 - num(b_71863)); (t170144 - num(get(e_71864, NM(8), SITE(107051)))); });
return Value((({ Value t170147 = ({ const Value t170145[] = {Value(({ double t170146 = (X_71865 * num(get(e_71864, NM(186), SITE(107052)))); (t170146 + (Y_71866 * num(get(e_71864, NM(103), SITE(107053))))); }))}; call(G.abs8_2190, undefined, t170145, uint32_t(1)); }); less(t170147, add(get(e_71864, NM(60), SITE(107054)), Value(0.25)), 0); }) && ({ Value t170150 = ({ const Value t170148[] = {Value(({ double t170149 = (Y_71866 * num(get(e_71864, NM(186), SITE(107055)))); (t170149 - (X_71865 * num(get(e_71864, NM(103), SITE(107056))))); }))}; call(G.abs8_2190, undefined, t170148, uint32_t(1)); }); less(t170150, add(get(e_71864, NM(129), SITE(107057)), Value(0.25)), 0); })));
}
// deep4 70369
Value f11601(Value a2_71871, Value c2_71872, Value P15_71854, Value b_71868) { Globals& G = *now_; 
double X_71873 = ({ Value t170151 = add(a2_71871, P15_71854); (num(t170151) - num(get(b_71868, NM(7), SITE(107058)))); }); double Y_71874 = ({ double t170152 = (30.0 - num(c2_71872)); (t170152 - num(get(b_71868, NM(8), SITE(107059)))); });
return ({ const Value t170153[] = {Value(({ Value t170156 = ({ const Value t170154[] = {Value(({ double t170155 = (X_71873 * num(get(b_71868, NM(186), SITE(107060)))); (t170155 + (Y_71874 * num(get(b_71868, NM(103), SITE(107061))))); }))}; call(G.abs8_2190, undefined, t170154, uint32_t(1)); }); (num(t170156) - num(get(b_71868, NM(60), SITE(107062)))); })), Value(({ Value t170159 = ({ const Value t170157[] = {Value(({ double t170158 = (Y_71874 * num(get(b_71868, NM(186), SITE(107063)))); (t170158 - (X_71873 * num(get(b_71868, NM(103), SITE(107064))))); }))}; call(G.abs8_2190, undefined, t170157, uint32_t(1)); }); (num(t170159) - num(get(b_71868, NM(129), SITE(107065)))); }))}; call(G.max9_2189, undefined, t170153, uint32_t(2)); });
}
// function 70452
Value w11619(const Call& c) { (void)c;   const Value K2_71933 = c.fn->held_()[0]; const Value a2_71931 = c.fn->held_()[1]; const Value X_71934 = c.fn->held_()[2]; const double m3_71935 = num(c.fn->held_()[3]);   
return ({ Value t170310 = ({ const Value t170302 = K2_71933; ({ const Value t170303[] = {X_71934, get(a2_71931, NM(493), SITE(107163))}; invoke(t170302, NM(592), SITE(107164), t170303, uint32_t(2)); }); }); f1916(K2_71933, a2_71931, t170310, ({ const Value t170304 = K2_71933; ({ const Value t170305[] = {({ Value t170309 = ({ const Value t170306 = get(K2_71933, NM(500), SITE(107165)); ({ const Value t170307[] = {X_71934}; invoke(t170306, NM(42), SITE(107166), t170307, uint32_t(1)); }); }); add(t170309, ({ const Value t170308 = get(a2_71931, NM(145), SITE(107167)); truthy(t170308) ? t170308 : Value(0.0); })); }), get(a2_71931, NM(493), SITE(107168))}; invoke(t170304, NM(593), SITE(107169), t170305, uint32_t(2)); }); }), m3_71935); });
}
// function 70575
Value w11640(const Call& c) { (void)c;   const Value c2_71969 = c.fn->held_()[0]; const Value X_71971 = c.fn->held_()[1]; const Value Y_71972 = c.fn->held_()[2]; const Value x_71965 = c.fn->held_()[3]; const Value m3_71967 = c.fn->held_()[4]; const Value d_71970 = c.fn->held_()[5]; const Value y_71966 = c.fn->held_()[6];  const Value t170444 = listOf(c[0]); Value u_71995 = element(t170444, 0.0); Value v_71996 = element(t170444, 1.0); Value i_71997 = c[1]; 
return ({ const Value t170445 = c2_71969; const Value t170446 = element(t170445, (truthy(i_71997) ? TX(257) : TX(258))); ({ const Value t170447[] = {f11633(u_71995, x_71965, m3_71967, d_71970), Value(f11634(v_71996, y_71966, m3_71967))}; call(t170446, t170445, t170447, uint32_t(2)); }); });
}
// stream 70660
Value w11652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72088 = c[0]; Value a2_72089 = c[1]; Value x_72090 = c[2]; Value y_72091 = c[3]; Value m3_72092 = c[4]; Value t_72093 = c[5]; 
Value P15_72094 = ({ const Value t170578[] = {K2_72088, a2_72089, x_72090, y_72091, m3_72092}; call(G.pen2_2212, undefined, t170578, uint32_t(5)); });
(void)({ const Value t170579 = P15_72094; ({ const Value t170580[] = {listed({listed({Value(0.0), ({ const Value t170581 = get(a2_72089, NM(140), SITE(107337)); truthy(t170581) ? t170581 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t170582 = get(a2_72089, NM(140), SITE(107338)); truthy(t170582) ? t170582 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t170583 = K2_72088; ({ const Value t170584[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t170583, NM(555), SITE(107339), t170584, uint32_t(2)); }); }), Value(0.012)}; invoke(t170579, NM(49), SITE(107340), t170580, uint32_t(3)); }); });
return undefined;
}
// pieces 72342
Value w11757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72810 = c[0]; 
Value out10_72811 = Value(array());
for (Walk t172111(({ const Value t172112 = get(self, NM(1015), SITE(108455)); invoke(t172112, NM(1411), SITE(108456), nullptr, uint32_t(0)); })); t172111.next();) { Value g_72812 = t172111.now();
{
double X_72813 = ({ Value t172113 = get(g_72812, NM(103), SITE(108457)); (num(t172113) - G.SIGN2_2240); });
if ((std::fabs((X_72813 - num(get(K2_72810, NM(103), SITE(108458))))) < 80.0)) {
(void)({ const Value t172114 = out10_72811; ({ const Value t172115[] = {listed({Value(36.9), Value(function(w11758, "", 0, {K2_72810, Value(X_72813), g_72812}, 2))})}; invoke(t172114, NM(2), SITE(108459), t172115, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t172116 = get(g_72812, NM(103), SITE(108460)); (num(t172116) - num(get(K2_72810, NM(103), SITE(108461)))); })) > 90.0)) {
continue;
}
const Value t172117 = g_72812; needObject(t172117); Value T6_72814 = get(t172117, NM(1195), SITE(108462));
for (Walk t172118(get(g_72812, NM(117), SITE(108463))); t172118.next();) { Value q2_72816 = t172118.now();
{
Value p_72817 = f1945(g_72812, q2_72816, K2_72810);
if (truthy(p_72817)) {
(void)({ const Value t172119 = out10_72811; ({ const Value t172120[] = {listed({get(q2_72816, NM(493), SITE(108464)), Value(function(w11759, "", 0, {K2_72810, p_72817, q2_72816}, 2))})}; invoke(t172119, NM(2), SITE(108465), t172120, uint32_t(1)); }); });
}
}
}
double up6_72815 = (truthy(get(g_72812, NM(1778), SITE(108469))) ? (1.0 - num(({ const Value t172121 = get(K2_72810, NM(207), SITE(108466)); ({ const Value t172122[] = {({ const Value t172123[] = {Value(double(i32(num(get(g_72812, NM(103), SITE(108467)))) | i32(0.0))), Value(771.0)}; call(G.hash_268, undefined, t172123, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t172121, NM(220), SITE(108468), t172122, uint32_t(4)); }); }))) : 0.0);
if ((up6_72815 > 0.01)) {
{
Value m3_72818 = get(g_72812, NM(1778), SITE(108470));
(void)({ const Value t172124 = out10_72811; ({ const Value t172125[] = {listed({get(m3_72818, NM(493), SITE(108471)), Value(function(w11760, "", 0, {K2_72810, Value(up6_72815), m3_72818}, 2))})}; invoke(t172124, NM(2), SITE(108472), t172125, uint32_t(1)); }); });
}
}
}
}
return out10_72811;
}
// calm 72893
Value w11855(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72947 = c[0]; Value y_72948 = c[1]; 
return ({ const Value t172337[] = {y_72948, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t172337, uint32_t(3)); });
}
// function 74951
Value w11964(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t173881 = listOf(c[0]); Value k_73750 = element(t173881, 0.0); Value w_73751 = element(t173881, 1.0); 
return listed({k_73750, Value((num(w_73751) * num(({ const Value t173882 = self; ({ const Value t173883[] = {k_73750}; invoke(t173882, NM(3006), SITE(109478), t173883, uint32_t(1)); }); }))))});
}
// edge7 75371
double f11992(double dir_73944, Value w_73929, Box* d_73931, Value top3_73932) { 
double x_73945 = 0.0;
while (((x_73945 < 110.0) && less(({ const Value t174670 = w_73929; ({ const Value t174671[] = {({ Value t174672 = get(d_73931->v, NM(103), SITE(110183)); add(t174672, Value((dir_73944 * x_73945))); })}; invoke(t174670, NM(42), SITE(110184), t174671, uint32_t(1)); }); }), top3_73932, 0))) {
(void)(x_73945 = (x_73945 + 2.0));
}
return x_73945;
}
// yAt 76460
Value f12081(Value h4_74384, Value K2_74351, Value G22_74362, Value z_74360) { 
return ({ const Value t176227 = K2_74351; ({ const Value t176228[] = {add(G22_74362, h4_74384), z_74360}; invoke(t176227, NM(593), SITE(111405), t176228, uint32_t(2)); }); });
}
// wide4 76460
double f12082(Value h4_74385, Value q2_74352, double slim4_74367, double H7_74363, Value time_74358, double tip2_74366) { Globals& G = *now_; 
return ({ double t176236 = ({ double t176234 = ({ double t176231 = ({ double t176230 = ({ double t176229 = (num(get(q2_74352, NM(61), SITE(111406))) * slim4_74367); (t176229 * (0.55 + (0.45 * num(get(q2_74352, NM(125), SITE(111407)))))); }); (t176230 + (95.0 * Jpow((num(h4_74385) / H7_74363), 3.1))); }); (t176231 + (26.0 * Jpow((num(h4_74385) / H7_74363), 1.2))); }); (t176234 * (1.0 + (0.07 * num(({ const Value t176232[] = {Value(8.0), Value(2.0), Value(({ double t176233 = (num(h4_74385) / 24.0); (t176233 - (num(time_74358) * 1.8)); }))}; call(G.noise_269, undefined, t176232, uint32_t(3)); }))))); }); (t176236 * num(({ const Value t176235[] = {Value((num(h4_74385) - tip2_74366)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_74352, NM(125), SITE(111408))))) + 8.0))}; call(G.ease_267, undefined, t176235, uint32_t(3)); }))); });
}
// sky 76681
Value w12100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74489 = c[0]; 
const Value t176408 = K2_74489; needObject(t176408); Value c2_74490 = get(t176408, NM(186), SITE(111560)); Value box11_74491 = get(t176408, NM(476), SITE(111561)); Value right2_74492 = get(t176408, NM(595), SITE(111562)); Value css12_74493 = get(t176408, NM(555), SITE(111563)); Value mixc18_74494 = get(t176408, NM(556), SITE(111564)); Value L5_74495 = get(t176408, NM(207), SITE(111565)); Value yh_74496 = get(t176408, NM(856), SITE(111566)); Value s2_74497 = get(t176408, NM(103), SITE(111567)); Value here3_74498 = get(t176408, NM(501), SITE(111568)); double H7_74499 = (num(yh_74496) - num(get(box11_74491, NM(8), SITE(111569)))); double hide_74500 = ({ double t176412 = (0.96 * num(get(self, NM(1052), SITE(111570)))); double t176413 = (0.8 * num(({ const Value t176409[] = {get(self, NM(3225), SITE(111571)), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t176409, uint32_t(3)); }))); double t176414 = (0.97 * num(({ const Value t176410[] = {get(here3_74498, NM(534), SITE(111572)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t176410, uint32_t(3)); }))); Jmax(Jmax(Jmax(t176412, t176413), t176414), (0.5 * num(({ const Value t176411[] = {get(here3_74498, NM(489), SITE(111573)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t176411, uint32_t(3)); })))); });
if ((hide_74500 > 0.02)) {
{
Value g_74502 = ({ const Value t176415 = c2_74490; ({ const Value t176416[] = {Value(0.0), get(box11_74491, NM(8), SITE(111574)), Value(0.0), add(yh_74496, Value(2.0))}; invoke(t176415, NM(301), SITE(111575), t176416, uint32_t(4)); }); });
(void)({ const Value t176417 = g_74502; ({ const Value t176418[] = {Value(0.0), ({ const Value t176419[] = {get(L5_74495, NM(13), SITE(111576)), Value(hide_74500)}; call(css12_74493, undefined, t176419, uint32_t(2)); })}; invoke(t176417, NM(45), SITE(111577), t176418, uint32_t(2)); }); });
(void)({ const Value t176420 = g_74502; ({ const Value t176421[] = {Value(1.0), ({ const Value t176422[] = {get(L5_74495, NM(579), SITE(111578)), Value(hide_74500)}; call(css12_74493, undefined, t176422, uint32_t(2)); })}; invoke(t176420, NM(45), SITE(111579), t176421, uint32_t(2)); }); });
(void)({ const Value t176423 = g_74502; set(c2_74490, NM(27), t176423, SITE(111580)); t176423; });
(void)({ const Value t176424 = c2_74490; ({ const Value t176425[] = {get(box11_74491, NM(7), SITE(111581)), get(box11_74491, NM(8), SITE(111582)), Value((num(right2_74492) - num(get(box11_74491, NM(7), SITE(111583))))), Value((H7_74499 + 2.0))}; invoke(t176424, NM(46), SITE(111584), t176425, uint32_t(4)); }); });
}
}
double h4_74501 = ({ double t176427 = ({ Value t176426 = get(self, NM(834), SITE(111585)); (num(t176426) * (1.0 - num(get(self, NM(1052), SITE(111586))))); }); (t176427 * (1.0 - num(get(here3_74498, NM(534), SITE(111587))))); });
if ((h4_74501 > 0.04)) {
for (Walk t176428(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t176428.next();) { const Value t176429 = listOf(t176428.now()); Value e_74503 = element(t176429, 0.0); Value low9_74504 = element(t176429, 1.0); Value sc_74505 = element(t176429, 2.0); Value al_74506 = element(t176429, 3.0); Value sp_74507 = element(t176429, 4.0);
{
Value y02_74508 = ({ Value t176430 = get(box11_74491, NM(8), SITE(111588)); add(t176430, Value(((H7_74499 * num(low9_74504)) * (0.55 + (0.45 * h4_74501))))); }); double off3_74509 = ({ double t176432 = ({ double t176431 = ((num(s2_74497) * 0.05) * num(sp_74507)); (t176431 - ((num(get(self, NM(1300), SITE(111589))) * 1.6) * num(sp_74507))); }); (t176432 + (900.0 * num(e_74503))); }); Value col_74510 = ({ const Value t176433[] = {({ const Value t176434[] = {get(L5_74495, NM(13), SITE(111590)), get(L5_74495, NM(104), SITE(111591)), Value((0.3 + (0.12 * num(e_74503))))}; call(mixc18_74494, undefined, t176434, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L5_74495, NM(576), SITE(111592)))))}; call(mixc18_74494, undefined, t176433, uint32_t(3)); }); Value g_74511 = ({ const Value t176435 = c2_74490; ({ const Value t176436[] = {Value(0.0), get(box11_74491, NM(8), SITE(111593)), Value(0.0), add(y02_74508, Value(34.0))}; invoke(t176435, NM(301), SITE(111594), t176436, uint32_t(4)); }); });
(void)({ const Value t176437 = g_74511; ({ const Value t176438[] = {Value(0.0), ({ const Value t176439[] = {col_74510, Value((num(al_74506) * h4_74501))}; call(css12_74493, undefined, t176439, uint32_t(2)); })}; invoke(t176437, NM(45), SITE(111595), t176438, uint32_t(2)); }); });
(void)({ const Value t176440 = g_74511; ({ const Value t176441[] = {Value(0.62), ({ const Value t176442[] = {col_74510, Value(((num(al_74506) * h4_74501) * 0.9))}; call(css12_74493, undefined, t176442, uint32_t(2)); })}; invoke(t176440, NM(45), SITE(111596), t176441, uint32_t(2)); }); });
(void)({ const Value t176443 = g_74511; ({ const Value t176444[] = {Value(1.0), ({ const Value t176445[] = {col_74510, Value(0.0)}; call(css12_74493, undefined, t176445, uint32_t(2)); })}; invoke(t176443, NM(45), SITE(111597), t176444, uint32_t(2)); }); });
(void)({ const Value t176446 = g_74511; set(c2_74490, NM(27), t176446, SITE(111598)); t176446; });
(void)({ const Value t176447 = c2_74490; invoke(t176447, NM(119), SITE(111599), nullptr, uint32_t(0)); });
double x02_74512 = ({ double t176448 = (num(get(box11_74491, NM(7), SITE(111600))) - 12.0); (t176448 - Jmod((Jmod(num(add(get(box11_74491, NM(7), SITE(111601)), Value(off3_74509))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t176449 = c2_74490; ({ const Value t176450[] = {Value(x02_74512), get(box11_74491, NM(8), SITE(111602))}; invoke(t176449, NM(326), SITE(111603), t176450, uint32_t(2)); }); });
{ double x_74513 = x02_74512;
for (; ({ double t176452 = x_74513; less(Value(t176452), add(right2_74492, Value(12.0)), 2); }); (void)(x_74513 = (x_74513 + 12.0))) {
{
double u_74514 = ((x_74513 + off3_74509) / num(sc_74505));
(void)({ const Value t176453 = c2_74490; ({ const Value t176454[] = {Value(x_74513), Value(({ double t176460 = ({ double t176458 = ({ double t176456 = (num(y02_74508) - 14.0); (t176456 + (34.0 * std::fabs(num(({ const Value t176455[] = {Value(61.0), e_74503, Value(u_74514)}; call(G.noise_269, undefined, t176455, uint32_t(3)); }))))); }); (t176458 + (15.0 * std::fabs(num(({ const Value t176457[] = {Value(62.0), e_74503, Value((u_74514 * 2.7))}; call(G.noise_269, undefined, t176457, uint32_t(3)); }))))); }); (t176460 + (4.0 * num(({ const Value t176459[] = {Value(63.0), e_74503, Value((u_74514 * 7.0))}; call(G.noise_269, undefined, t176459, uint32_t(3)); })))); }))}; invoke(t176453, NM(276), SITE(111604), t176454, uint32_t(2)); }); });
}
} }
(void)({ const Value t176461 = c2_74490; ({ const Value t176462[] = {add(right2_74492, Value(12.0)), get(box11_74491, NM(8), SITE(111605))}; invoke(t176461, NM(276), SITE(111606), t176462, uint32_t(2)); }); });
(void)({ const Value t176463 = c2_74490; invoke(t176463, NM(277), SITE(111607), nullptr, uint32_t(0)); });
(void)({ const Value t176464 = c2_74490; invoke(t176464, NM(204), SITE(111608), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t176465 = self; ({ const Value t176466[] = {K2_74489}; invoke(t176465, NM(1483), SITE(111609), t176466, uint32_t(1)); }); });
return undefined;
}
// wake 77136
Value w12137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74901 = c[0]; Value X_74902 = c[1]; Value Y_74903 = c[2]; Value m3_74904 = c[3]; Value len3_74905 = c[4]; 
const Value t177170 = K2_74901; needObject(t177170); Value c2_74906 = get(t177170, NM(186), SITE(112241)); Value css12_74907 = get(t177170, NM(555), SITE(112242)); Value mixc18_74908 = get(t177170, NM(556), SITE(112243)); Value L5_74909 = get(t177170, NM(207), SITE(112244)); Value here3_74910 = get(t177170, NM(501), SITE(112245)); Value v_74911 = get(t177170, NM(296), SITE(112246)); Value WHITE36_74912 = get(t177170, NM(1225), SITE(112247)); Value time_74913 = get(t177170, NM(502), SITE(112248)); Value LAMP11_74914 = get(t177170, NM(1443), SITE(112249)); Value W9_74915 = get(self, NM(997), SITE(112250)); Value mm_74916 = ({ const Value t177171 = get(W9_74915, NM(3201), SITE(112251)); truthy(t177171) ? t177171 : Value(0.0); }); Value cloud3_74917 = ({ const Value t177172[] = {get(L5_74909, NM(579), SITE(112252)), WHITE36_74912, Value((0.3 + (0.2 * num(get(L5_74909, NM(576), SITE(112253))))))}; call(mixc18_74908, undefined, t177172, uint32_t(3)); }); Value fast_74918 = ({ const Value t177173[] = {Value((num(v_74911) / 32.0))}; call(G.clamp4_264, undefined, t177173, uint32_t(1)); });
if (truthy(get(here3_74910, NM(720), SITE(112254)))) {
return undefined;
}
(void)({ LAMP11_74914; undefined; });
if (((less(get(here3_74910, NM(754), SITE(112255)), Value(0.25), 1) && less(get(L5_74909, NM(65), SITE(112256)), Value(0.02), 1)) && less(get(K2_74901, NM(1428), SITE(112257)), Value(0.02), 1))) {
(void)({ const Value t177174 = self; ({ const Value t177175[] = {K2_74901, add(X_74902, Value(((num(len3_74905) * 0.46) * num(m3_74904)))), Value((num(X_74902) - ((num(len3_74905) * 0.46) * num(m3_74904)))), Y_74903, m3_74904}; invoke(t177174, NM(397), SITE(112258), t177175, uint32_t(5)); }); });
}
if (less(v_74911, Value(3.0), 0)) {
return undefined;
}
Value deep4_74919 = ({ const Value t177176[] = {Value(((num(mm_74916) - 1.2) / 5.0))}; call(G.clamp4_264, undefined, t177176, uint32_t(1)); });
(void)({ const double t177179 = Jmax(({ Value t177178 = ({ const Value t177177 = get(self, NM(1070), SITE(112259)); truthy(t177177) ? t177177 : Value(0.0); }); (num(t177178) * std::exp(((-num(get(self, NM(2637), SITE(112260)))) * 5.0))); }), num(deep4_74919)); set(self, NM(1070), Value(t177179), SITE(112261)); t177179; });
if ((less(get(here3_74910, NM(754), SITE(112262)), Value(0.3), 1) && less(get(here3_74910, NM(1385), SITE(112263)), Value(0.5), 0))) {
{ double j_74920 = 0.0;
for (; (j_74920 < 5.0); (j_74920 = (j_74920 + 1.0))) {
{
Value go4_74921 = ({ double t177184 = ({ double t177182 = (num(time_74913) * 2.3); (t177182 * (0.8 + (0.4 * num(({ const Value t177181[] = {Value(j_74920), Value(94.0)}; call(G.hash_268, undefined, t177181, uint32_t(2)); }))))); }); add(Value(t177184), ({ const Value t177183[] = {Value(j_74920), Value(95.0)}; call(G.hash_268, undefined, t177183, uint32_t(2)); })); }); Value u_74922 = ({ const Value t177185[] = {go4_74921}; call(G.frac2_2387, undefined, t177185, uint32_t(1)); }); Value w_74923 = ({ const Value t177186[] = {Value(j_74920), Value(96.0), Value(std::floor(num(go4_74921)))}; call(G.hash_268, undefined, t177186, uint32_t(3)); });
(void)({ double t177194 = (num(X_74902) - (({ double t177187 = (num(len3_74905) * 0.4); (t177187 + ((num(u_74922) * num(v_74911)) * 0.17)); }) * num(m3_74904))); double t177195 = (num(Y_74903) - (({ double t177188 = (0.12 + (0.16 * num(w_74923))); (t177188 + ((0.3 + (0.5 * num(w_74923))) * num(u_74922))); }) * num(m3_74904))); double t177196 = (num(({ double t177190 = ({ double t177189 = (0.5 + (0.4 * num(w_74923))); (t177189 + (num(add(Value(1.1), w_74923)) * num(u_74922))); }); add(Value(t177190), get(self, NM(1070), SITE(112264))); })) * num(m3_74904)); double t177197 = (({ double t177191 = (0.35 + (0.75 * num(u_74922))); (t177191 + (0.5 * num(get(self, NM(1070), SITE(112265))))); }) * num(m3_74904)); f2028(c2_74906, Value(t177194), Value(t177195), Value(t177196), Value(t177197), cloud3_74917, Value(({ double t177193 = (({ double t177192 = (0.3 + (0.3 * num(get(self, NM(1070), SITE(112266))))); (t177192 * (1.0 - num(u_74922))); }) * num(fast_74918)); (t177193 * num(get(here3_74910, NM(754), SITE(112267)))); }))); });
}
} }
}
if ((less(get(here3_74910, NM(1385), SITE(112268)), Value(0.15), 1) || less(get(here3_74910, NM(899), SITE(112269)), Value(0.12), 1))) {
{
Value col_74924 = (less(get(here3_74910, NM(1385), SITE(112273)), Value(0.15), 1) ? ({ const Value t177198[] = {get(L5_74909, NM(104), SITE(112270)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L5_74909, NM(576), SITE(112271))))))}; call(mixc18_74908, undefined, t177198, uint32_t(3)); }) : ({ const Value t177199 = L5_74909; ({ const Value t177200[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t177199, NM(193), SITE(112272), t177200, uint32_t(1)); }); })); Value a2_74925 = (less(get(here3_74910, NM(1385), SITE(112276)), Value(0.15), 1) ? get(here3_74910, NM(1385), SITE(112274)) : get(here3_74910, NM(899), SITE(112275)));
{ double j_74926 = 0.0;
for (; (j_74926 < 6.0); (j_74926 = (j_74926 + 1.0))) {
{
Value go4_74927 = ({ double t177205 = ({ double t177203 = (num(time_74913) * 1.6); (t177203 * (0.8 + (0.4 * num(({ const Value t177202[] = {Value(j_74926), Value(97.0)}; call(G.hash_268, undefined, t177202, uint32_t(2)); }))))); }); add(Value(t177205), ({ const Value t177204[] = {Value(j_74926), Value(98.0)}; call(G.hash_268, undefined, t177204, uint32_t(2)); })); }); Value u_74928 = ({ const Value t177206[] = {go4_74927}; call(G.frac2_2387, undefined, t177206, uint32_t(1)); }); Value w_74929 = ({ const Value t177207[] = {Value(j_74926), Value(99.0), Value(std::floor(num(go4_74927)))}; call(G.hash_268, undefined, t177207, uint32_t(3)); });
(void)({ double t177212 = (num(X_74902) - (({ double t177208 = (num(len3_74905) * 0.42); (t177208 + ((num(u_74928) * num(v_74911)) * 0.24)); }) * num(m3_74904))); double t177213 = (num(Y_74903) - (({ double t177209 = (0.12 + (0.16 * num(w_74929))); (t177209 + ((0.4 + (0.8 * num(w_74929))) * num(u_74928))); }) * num(m3_74904))); double t177214 = (({ double t177210 = (0.4 + (0.4 * num(w_74929))); (t177210 + ((1.3 + (1.2 * num(w_74929))) * num(u_74928))); }) * num(m3_74904)); double t177215 = ((0.4 + (1.1 * num(u_74928))) * num(m3_74904)); f2028(c2_74906, Value(t177212), Value(t177213), Value(t177214), Value(t177215), col_74924, Value((({ double t177211 = (0.36 * num(a2_74925)); (t177211 * (1.0 - num(u_74928))); }) * num(fast_74918)))); });
}
} }
}
}
if (less(get(self, NM(1070), SITE(112277)), Value(0.06), 1)) {
{
(void)({ const Value t177218 = ({ const Value t177216[] = {({ const Value t177217[] = {cloud3_74917, WHITE36_74912, Value(0.3)}; call(mixc18_74908, undefined, t177217, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(1070), SITE(112278))) * 1.6))))}; call(css12_74907, undefined, t177216, uint32_t(2)); }); set(c2_74906, NM(289), t177218, SITE(112279)); t177218; });
(void)({ const double t177219 = 1.1; set(c2_74906, NM(290), Value(t177219), SITE(112280)); t177219; });
(void)({ const Value t177220 = c2_74906; invoke(t177220, NM(119), SITE(112281), nullptr, uint32_t(0)); });
for (Walk t177221(listed({listed({Value((num(len3_74905) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_74905)) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_74905)) * 0.3)), Value((-1.0))})})); t177221.next();) { const Value t177222 = listOf(t177221.now()); Value x02_74930 = element(t177222, 0.0); Value dir_74931 = element(t177222, 1.0);
{ double i_74932 = 0.0;
for (; (i_74932 < 9.0); (i_74932 = (i_74932 + 1.0))) {
{
Value go4_74933 = ({ double t177226 = (num(time_74913) * (2.5 + (1.3 * num(({ const Value t177224[] = {Value(i_74932), Value(4.0)}; call(G.hash_268, undefined, t177224, uint32_t(2)); }))))); add(Value(t177226), ({ const Value t177225[] = {Value(i_74932), Value(5.0)}; call(G.hash_268, undefined, t177225, uint32_t(2)); })); }); Value u_74934 = ({ const Value t177227[] = {go4_74933}; call(G.frac2_2387, undefined, t177227, uint32_t(1)); }); double a2_74935 = (0.25 + (1.05 * num(({ const Value t177228[] = {Value(i_74932), Value(3.0), Value((less(x02_74930, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_74933)))}; call(G.hash_268, undefined, t177228, uint32_t(4)); })))); double p_74936 = ({ double t177229 = ((0.5 + (1.5 * num(get(self, NM(1070), SITE(112282))))) * num(fast_74918)); (t177229 * num(add(Value(0.4), u_74934))); }); Value x_74937 = add(X_74902, Value(((num(x02_74930) - (less(dir_74931, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_74904)))); double dx_74938 = ({ double t177231 = ({ double t177230 = ((std::cos(a2_74935) * p_74936) * num(m3_74904)); (t177230 * (less(dir_74931, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t177231 - (((num(u_74934) * num(v_74911)) * 0.012) * num(m3_74904))); }); double dy_74939 = ({ double t177232 = ((std::sin(a2_74935) * p_74936) * num(m3_74904)); (t177232 * (1.1 - (0.8 * num(u_74934)))); });
(void)({ const Value t177233 = c2_74906; ({ const Value t177234[] = {add(x_74937, Value((dx_74938 * 0.5))), Value((num(Y_74903) - (dy_74939 * 0.55)))}; invoke(t177233, NM(326), SITE(112283), t177234, uint32_t(2)); }); });
(void)({ const Value t177235 = c2_74906; ({ const Value t177236[] = {add(x_74937, Value(dx_74938)), Value((num(Y_74903) - dy_74939))}; invoke(t177235, NM(276), SITE(112284), t177236, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t177237 = c2_74906; invoke(t177237, NM(291), SITE(112285), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grit 77409
Value w12152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75226 = c[0]; 
const Value t177675 = K2_75226; needObject(t177675); Value c2_75227 = get(t177675, NM(186), SITE(112662)); Value box11_75228 = get(t177675, NM(476), SITE(112663)); Value css12_75229 = get(t177675, NM(555), SITE(112664)); Value mixc18_75230 = get(t177675, NM(556), SITE(112665)); Value L5_75231 = get(t177675, NM(207), SITE(112666)); Value here3_75232 = get(t177675, NM(501), SITE(112667)); Value f3_75233 = get(t177675, NM(116), SITE(112668)); Value dz_75234 = get(t177675, NM(587), SITE(112669)); Value WHITE36_75235 = get(t177675, NM(1225), SITE(112670)); Value PX_75236 = get(t177675, NM(592), SITE(112671)); Value PY_75237 = get(t177675, NM(593), SITE(112672)); Value world_75238 = get(t177675, NM(500), SITE(112673)); Value time_75239 = get(t177675, NM(502), SITE(112674)); Value a2_75240 = get(here3_75232, NM(534), SITE(112675)); Value own9_75241 = ({ const Value t177676 = self; ({ const Value t177677[] = {({ const Value t177678 = get(get(K2_75226, NM(268), SITE(112676)), NM(296), SITE(112677)); truthy(t177678) ? t177678 : Value(0.0); })}; invoke(t177676, NM(446), SITE(112678), t177677, uint32_t(1)); }); }); Value speed_75242 = add(own9_75241, get(here3_75232, NM(578), SITE(112679))); Value expo_75243 = ({ const Value t177679[] = {Value((1.05 * num(({ const Value t177680 = get(self, NM(1164), SITE(112680)); truthy(t177680) ? t177680 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_264, undefined, t177679, uint32_t(3)); }); double G22_75244 = 9.0; double big4_75245 = ({ double t177682 = std::sqrt((({ Value t177681 = get(box11_75228, NM(4), SITE(112681)); (num(t177681) * num(get(box11_75228, NM(140), SITE(112682)))); }) / 100000.0)); (t177682 * num(get(self, NM(802), SITE(112683)))); }); Value light5_75246 = ({ const Value t177683[] = {({ const Value t177684 = L5_75231; ({ const Value t177685[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t177684, NM(193), SITE(112684), t177685, uint32_t(1)); }); }), WHITE36_75235, Value((0.3 * num(get(L5_75231, NM(576), SITE(112685)))))}; call(mixc18_75230, undefined, t177683, uint32_t(3)); }); Value deep4_75247 = ({ const Value t177686 = L5_75231; ({ const Value t177687[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t177686, NM(193), SITE(112686), t177687, uint32_t(1)); }); });
for (Walk t177688(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t177688.next();) { const Value t177689 = listOf(t177688.now()); Value e_75248 = element(t177689, 0.0); Value z_75249 = element(t177689, 1.0); Value n3_75250 = element(t177689, 2.0); Value w_75251 = element(t177689, 3.0); Value al_75252 = element(t177689, 4.0);
{
double m3_75253 = (num(f3_75233) / num(add(z_75249, dz_75234))); double W9_75254 = ((num(get(box11_75228, NM(4), SITE(112687))) / m3_75253) + G22_75244); double X0_75255 = (num(({ Value t177692 = get(K2_75226, NM(103), SITE(112688)); add(t177692, Value((({ Value t177691 = get(box11_75228, NM(7), SITE(112689)); (num(t177691) - num(({ const Value t177690[] = {get(K2_75226, NM(103), SITE(112690)), Value(1.0)}; call(PX_75236, undefined, t177690, uint32_t(2)); }))); }) / m3_75253))); })) - 3.0);
(void)({ const Value t177693 = c2_75227; invoke(t177693, NM(119), SITE(112691), nullptr, uint32_t(0)); });
{ double i_75256 = 0.0; double N8_75257 = Jround(((((num(n3_75250) * num(a2_75240)) * big4_75245) * W9_75254) / 40.0));
for (; (i_75256 < N8_75257); (i_75256 = (i_75256 + 1.0))) {
{
double k_75258 = (0.55 + (0.5 * num(({ const Value t177695[] = {Value(82.0), Value(i_75256), e_75248}; call(G.hash_268, undefined, t177695, uint32_t(3)); })))); const Value t177698 = listOf(({ const Value t177696[] = {({ const Value t177697[] = {Value(81.0), Value(i_75256), e_75248}; call(G.hash_268, undefined, t177697, uint32_t(3)); }), Value(W9_75254), Value(((num(get(self, NM(1300), SITE(112692))) * k_75258) + X0_75255))}; call(G.pass_2386, undefined, t177696, uint32_t(3)); })); Value d_75259 = element(t177698, 0.0); Value j_75260 = element(t177698, 1.0); Value X_75261 = add(Value(X0_75255), d_75259); double gust2_75262 = (0.5 + (0.5 * std::sin(({ double t177701 = ({ double t177700 = ({ double t177699 = (num(X_75261) * 0.21); (t177699 + (num(get(self, NM(1300), SITE(112693))) * 0.2)); }); (t177700 + (num(e_75248) * 2.0)); }); (t177701 + (std::sin((num(X_75261) * 0.07)) * 2.0)); }))));
if (less(({ const Value t177702[] = {Value(84.0), Value(i_75256), e_75248}; call(G.hash_268, undefined, t177702, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_75262))), 1)) {
continue;
}
double up6_75263 = ({ double t177705 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t177703[] = {Value(83.0), Value(i_75256), e_75248, j_75260}; call(G.hash_268, undefined, t177703, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_75262))); (t177705 + (0.05 * std::sin(({ double t177704 = (num(time_75239) * 9.0); (t177704 + i_75256); })))); }); Value x_75264 = ({ const Value t177706[] = {X_75261, z_75249}; call(PX_75236, undefined, t177706, uint32_t(2)); }); Value y_75265 = ({ const Value t177707[] = {add(({ const Value t177708 = world_75238; ({ const Value t177709[] = {X_75261}; invoke(t177708, NM(42), SITE(112694), t177709, uint32_t(1)); }); }), Value(up6_75263)), z_75249}; call(PY_75237, undefined, t177707, uint32_t(2)); });
(void)({ const Value t177710 = c2_75227; ({ const Value t177711[] = {x_75264, y_75265}; invoke(t177710, NM(326), SITE(112695), t177711, uint32_t(2)); }); });
(void)({ const Value t177712 = c2_75227; ({ const Value t177713[] = {add(x_75264, ({ const Value t177714[] = {Value(((num(add(own9_75241, Value((num(get(here3_75232, NM(578), SITE(112696))) * k_75258)))) * num(expo_75243)) * m3_75253)), Value((-34.0)), Value(34.0)}; call(G.clamp4_264, undefined, t177714, uint32_t(3)); })), Value((num(y_75265) - (0.02 * m3_75253)))}; invoke(t177712, NM(276), SITE(112697), t177713, uint32_t(2)); }); });
}
} }
(void)({ const Value t177717 = ({ const Value t177715[] = {(truthy(double(i32(num(e_75248)) & i32(1.0))) ? deep4_75247 : light5_75246), Value(({ double t177716 = (num(al_75252) * (0.4 + (0.6 * num(get(L5_75231, NM(576), SITE(112698)))))); (t177716 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_75242)) * num(expo_75243)) * m3_75253))), 0.5))); }))}; call(css12_75229, undefined, t177715, uint32_t(2)); }); set(c2_75227, NM(289), t177717, SITE(112699)); t177717; });
(void)({ const Value t177718 = w_75251; set(c2_75227, NM(290), t177718, SITE(112700)); t177718; });
(void)({ const Value t177719 = c2_75227; invoke(t177719, NM(291), SITE(112701), nullptr, uint32_t(0)); });
}
}
{ double i_75266 = 0.0;
for (; (i_75266 < 9.0); (i_75266 = (i_75266 + 1.0))) {
{
double W9_75267 = (75.0 + (45.0 * num(({ const Value t177721[] = {Value(84.0), Value(i_75266)}; call(G.hash_268, undefined, t177721, uint32_t(2)); })))); const Value t177727 = listOf(({ const Value t177722[] = {({ const Value t177723[] = {Value(86.0), Value(i_75266)}; call(G.hash_268, undefined, t177723, uint32_t(2)); }), Value(W9_75267), ({ Value t177726 = get(self, NM(103), SITE(112702)); add(t177726, Value(({ Value t177725 = get(self, NM(1300), SITE(112703)); (num(t177725) * (0.7 + (0.3 * num(({ const Value t177724[] = {Value(87.0), Value(i_75266)}; call(G.hash_268, undefined, t177724, uint32_t(2)); }))))); }))); })}; call(G.pass_2386, undefined, t177722, uint32_t(3)); })); Value d_75268 = element(t177727, 0.0); Value j_75269 = element(t177727, 1.0); double X_75270 = (num(d_75268) - (W9_75267 * 0.4)); double z_75271 = (16.0 + (34.0 * num(({ const Value t177728[] = {Value(85.0), Value(i_75266), j_75269}; call(G.hash_268, undefined, t177728, uint32_t(3)); })))); double m3_75272 = (num(f3_75233) / num(add(Value(z_75271), dz_75234)));
(void)({ Value t177737 = ({ const Value t177729[] = {add(get(self, NM(103), SITE(112704)), Value(X_75270)), Value(z_75271)}; call(PX_75236, undefined, t177729, uint32_t(2)); }); Value t177738 = ({ const Value t177730[] = {({ Value t177734 = add(({ const Value t177731 = world_75238; ({ const Value t177732[] = {add(get(self, NM(103), SITE(112705)), Value(X_75270))}; invoke(t177731, NM(42), SITE(112706), t177732, uint32_t(1)); }); }), Value(0.35)); add(t177734, Value((0.5 * num(({ const Value t177733[] = {Value(88.0), Value(i_75266), j_75269}; call(G.hash_268, undefined, t177733, uint32_t(3)); }))))); }), Value(z_75271)}; call(PY_75237, undefined, t177730, uint32_t(2)); }); double t177739 = ((5.0 + (12.0 * num(({ const Value t177735[] = {Value(89.0), Value(i_75266), j_75269}; call(G.hash_268, undefined, t177735, uint32_t(3)); })))) * m3_75272); double t177740 = ((0.3 + (0.6 * num(({ const Value t177736[] = {Value(90.0), Value(i_75266), j_75269}; call(G.hash_268, undefined, t177736, uint32_t(3)); })))) * m3_75272); Value t177741 = (truthy(double(i32(i_75266) & i32(1.0))) ? light5_75246 : deep4_75247); f2028(c2_75227, t177737, t177738, Value(t177739), Value(t177740), t177741, Value((0.26 * num(a2_75240)))); });
}
} }
return undefined;
}
// creeper 77783
Value w12193(const Call& c) { (void)c;     Value p_75480 = c[0]; 
for (Walk t178108(listed({Value(0.1), Value(0.5), Value(0.92)})); t178108.next();) { Value a2_75481 = t178108.now();
(void)({ const Value t178109 = p_75480; ({ const Value t178110[] = {a2_75481, Value(0.028), Value(0.028), TX(652)}; invoke(t178109, NM(171), SITE(112966), t178110, uint32_t(4)); }); });
}
(void)({ const Value t178111 = p_75480; ({ const Value t178112[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(12093), Value(1.0), Value(0.015)}; invoke(t178111, NM(61), SITE(112967), t178112, uint32_t(7)); }); });
(void)({ const Value t178113 = p_75480; ({ const Value t178114[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4429), Value(1.0), Value(0.02)}; invoke(t178113, NM(61), SITE(112968), t178114, uint32_t(7)); }); });
return undefined;
}
// function 78114
Value w12221(const Call& c) { (void)c;   const Value s2_75575 = c.fn->held_()[0];  Value p2_75579 = c[0]; 
Value q2_75580 = ({ const Value t178478 = get(s2_75575, NM(1961), SITE(113155)); !t178478.none() ? t178478 : Value(0.7); }); Value u_75581 = get(s2_75575, NM(174), SITE(113156));
(void)({ const Value t178479 = p2_75579; ({ const Value t178480[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(12149), Value(0.0)}; invoke(t178479, NM(61), SITE(113157), t178480, uint32_t(6)); }); });
(void)({ const Value t178481 = p2_75579; ({ const Value t178482[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(12150), Value(0.0)}; invoke(t178481, NM(61), SITE(113158), t178482, uint32_t(6)); }); });
(void)({ const Value t178483 = p2_75579; ({ const Value t178484[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(12151), Value(0.0)}; invoke(t178483, NM(61), SITE(113159), t178484, uint32_t(6)); }); });
{ double n3_75586 = 0.0;
for (; (n3_75586 < 9.0); (n3_75586 = (n3_75586 + 1.0))) {
{
double X_75587 = ((0.05 + Jmod((Jmod(({ double t178486 = (n3_75586 * 0.06); (t178486 - (num(u_75581) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t178487 = p2_75579; ({ const Value t178488[] = {Value(X_75587), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_75586) & i32(1.0))) ? TX(1835) : TX(1832)), Value(0.0)}; invoke(t178487, NM(61), SITE(113160), t178488, uint32_t(6)); }); });
}
} }
(void)({ const Value t178489 = p2_75579; ({ const Value t178490[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(12152), Value(0.006)}; invoke(t178489, NM(117), SITE(113161), t178490, uint32_t(3)); }); });
double a2_75582 = (0.16 + (0.03 * std::sin((num(u_75581) * 0.7)))); double b_75583 = (0.15 + (0.04 * std::sin(((num(u_75581) * 0.53) + 1.0))));
(void)({ const Value t178491 = p2_75579; ({ const Value t178492[] = {({ const Value t178493 = get(s2_75575, NM(129), SITE(113162)); !t178493.none() ? t178493 : Value(36.0); }), Value(b_75583), Value(0.2), Value(0.055), made(SHAPE(1871), {({ const Value t178494 = get(s2_75575, NM(3236), SITE(113163)); !t178494.none() ? t178494 : Value(0.0); }), Value(1.0), Value(((-num(u_75581)) * 30.0))})}; invoke(t178491, NM(1137), SITE(113164), t178492, uint32_t(5)); }); });
(void)({ const Value t178495 = p2_75579; ({ const Value t178496[] = {({ const Value t178497 = get(s2_75575, NM(60), SITE(113165)); !t178497.none() ? t178497 : Value(0.0); }), Value(a2_75582), Value(0.125), Value(0.068), made(SHAPE(1871), {({ const Value t178498 = get(s2_75575, NM(3154), SITE(113166)); !t178498.none() ? t178498 : Value(0.0); }), Value(1.0), Value(((-num(u_75581)) * 30.0))})}; invoke(t178495, NM(1137), SITE(113167), t178496, uint32_t(5)); }); });
if (truthy(get(s2_75575, NM(484), SITE(113168)))) {
{
(void)({ const Value t178499 = p2_75579; ({ const Value t178500[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(12153), Value(0.0)}; invoke(t178499, NM(61), SITE(113169), t178500, uint32_t(6)); }); });
(void)({ const Value t178501 = p2_75579; ({ const Value t178502[] = {get(s2_75575, NM(484), SITE(113170)), Value(0.16), Value(0.355), Value(0.036), TX(328)}; invoke(t178501, NM(174), SITE(113171), t178502, uint32_t(5)); }); });
}
}
double bad_75584 = (1.0 - num(q2_75580));
{ double n3_75588 = 0.0;
for (; (n3_75588 < (70.0 * bad_75584)); (n3_75588 = (n3_75588 + 1.0))) {
{
double r4_75589 = Jmod(std::fabs((std::sin(({ double t178504 = (n3_75588 * 91.7); (t178504 + (std::floor((num(u_75581) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_75590 = Jmod(std::fabs((std::sin(({ double t178505 = (n3_75588 * 47.3); (t178505 + (std::floor((num(u_75581) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t178506 = p2_75579; ({ const Value t178507[] = {Value((0.05 + (r4_75589 * 0.39))), Value((0.095 + (z_75590 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_75588) & i32(1.0))) ? TX(12154) : TX(12155)), Value(0.0)}; invoke(t178506, NM(61), SITE(113172), t178507, uint32_t(6)); }); });
}
} }
double y_75585 = (0.095 + (0.31 - Jmod((num(u_75581) * (0.05 + (0.2 * bad_75584))), 0.31)));
(void)({ const Value t178508 = p2_75579; ({ const Value t178509[] = {Value(0.05), Value(y_75585), Value(0.39), Value((0.02 + (0.03 * bad_75584))), TX(5764), Value(0.0)}; invoke(t178508, NM(61), SITE(113173), t178509, uint32_t(6)); }); });
if (less(get(p2_75579, NM(152), SITE(113174)), Value(55.0), 1)) {
{ double n3_75591 = 0.0;
for (; (n3_75591 < 15.0); (n3_75591 = (n3_75591 + 1.0))) {
(void)({ const Value t178511 = p2_75579; ({ const Value t178512[] = {Value(0.05), Value((0.1 + (n3_75591 * 0.0205))), Value(0.39), Value(0.006), TX(945), Value(0.0)}; invoke(t178511, NM(61), SITE(113175), t178512, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 81575
Value w12477(const Call& c) { (void)c;   const double X_76765 = num(c.fn->held_()[0]); const double half6_76769 = num(c.fn->held_()[1]);  Value b2_76771 = c[0]; 
return Value((less(get(b2_76771, NM(450), SITE(114746)), Value(1300.0), 0) && ({ double t181005 = std::fabs((num(get(b2_76771, NM(103), SITE(114747))) - X_76765)); less(Value(t181005), add(get(b2_76771, NM(295), SITE(114748)), Value(half6_76769)), 0); })));
}
// LANDS 86769
Value w12520(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_4129;
}
// function 87674
Value w12607(const Call& c) { (void)c;   const Value K2_77628 = c.fn->held_()[0]; const Value X_77631 = c.fn->held_()[1]; const Value i_77629 = c.fn->held_()[2]; const double dir_77630 = num(c.fn->held_()[3]);  const Value t183055 = listOf(c[0]); Value z_77634 = element(t183055, 0.0); Value h4_77635 = element(t183055, 1.0); 
return listed({z_77634, add(({ const Value t183056 = get(K2_77628, NM(104), SITE(115950)); ({ const Value t183057[] = {f12606(z_77634, i_77629, dir_77630), z_77634}; invoke(t183056, NM(81), SITE(115951), t183057, uint32_t(2)); }); }), h4_77635)});
}
// function 88085
Value w12657(const Call& c) { (void)c;   const Value K2_77868 = c.fn->held_()[0]; const Value mat5_77874 = c.fn->held_()[1]; const Value css12_77870 = c.fn->held_()[2]; const Value mixc18_77871 = c.fn->held_()[3]; const Value z_77869 = c.fn->held_()[4]; const Value L5_77872 = c.fn->held_()[5]; const double dark5_77873 = num(c.fn->held_()[6]);  Value q2_77877 = c[0]; 
return (less(get(K2_77868, NM(613), SITE(116298)), Value(0.3), 1) ? f12656(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_77870, mixc18_77871, K2_77868, z_77869, L5_77872, dark5_77873) : ({ const Value t183686[] = {({ const Value t183687[] = {({ const Value t183688 = K2_77868; ({ const Value t183689[] = {z_77869, ({ const Value t183690 = L5_77872; ({ const Value t183691[] = {q2_77877}; invoke(t183690, NM(651), SITE(116295), t183691, uint32_t(1)); }); })}; invoke(t183688, NM(372), SITE(116296), t183689, uint32_t(2)); }); }), get(L5_77872, NM(104), SITE(116297)), Value(dark5_77873)}; call(mixc18_77871, undefined, t183687, uint32_t(3)); })}; call(css12_77870, undefined, t183686, uint32_t(1)); }));
}
// boccia 88768
Value w12736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78164 = c[0]; Value q2_78165 = c[1]; Value T6_78166 = c[2]; 
Value P15_78167 = f477(K2_78164, T6_78166, undefined);
(void)({ const Value t184185 = P15_78167; ({ const Value t184186[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t184185, NM(476), SITE(116654), t184186, uint32_t(5)); }); });
(void)({ const Value t184187 = P15_78167; ({ const Value t184188[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t184187, NM(210), SITE(116655), t184188, uint32_t(3)); }); });
for (Walk t184189(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t184189.next();) { const Value t184190 = listOf(t184189.now()); Value a2_78169 = element(t184190, 0.0); Value c2_78170 = element(t184190, 1.0);
(void)({ const Value t184191 = P15_78167; ({ const Value t184192[] = {a2_78169, Value(0.22), Value(0.11), c2_78170}; invoke(t184191, NM(349), SITE(116656), t184192, uint32_t(4)); }); });
}
(void)({ const Value t184193 = P15_78167; ({ const Value t184194[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE3_1156}; invoke(t184193, NM(349), SITE(116657), t184194, uint32_t(4)); }); });
if (!truthy(({ const Value t184195[] = {K2_78164}; call(G.out4_2789, undefined, t184195, uint32_t(1)); }))) {
return undefined;
}
double u_78168 = Jmod(num(get(K2_78164, NM(502), SITE(116658))), 7.0);
(void)({ const Value t184196[] = {K2_78164, q2_78165, Value((-7.4)), made(SHAPE(1582), {((u_78168 < 1.2) ? TX(1413) : TX(500)), Value(1.0), Value(2.0), TX(12458)})}; call(G.one6_2792, undefined, t184196, uint32_t(4)); });
if (((u_78168 > 0.9) && (u_78168 < 3.0))) {
(void)({ const Value t184197 = P15_78167; ({ const Value t184198[] = {Value(((-6.6) + (9.6 * num(({ const Value t184199[] = {Value(u_78168), Value(0.9), Value(3.0)}; call(G.ease_267, undefined, t184199, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t184197, NM(349), SITE(116659), t184198, uint32_t(4)); }); });
}
{ double e_78171 = 0.0;
for (; (e_78171 < 3.0); (e_78171 = (e_78171 + 1.0))) {
(void)({ const Value t184201[] = {K2_78164, q2_78165, Value((6.4 + (e_78171 * 1.1))), made(SHAPE(1904), {Value((-1.0)), Value((truthy(double(i32(e_78171) & i32(1.0))) ? 2.0 : 0.0)), TX(12459), ((e_78171 == 2.0) ? TX(1389) : ({ 0.0; undefined; }))}), Value((e_78171 + 1.0))}; call(G.one6_2792, undefined, t184201, uint32_t(5)); });
} }
return undefined;
}
// chestnuts 88792
Value w12739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78183 = c[0]; Value q2_78184 = c[1]; Value T6_78185 = c[2]; 
Value P15_78186 = f477(K2_78183, T6_78185, undefined); double glow4_78187 = (0.4 + (0.4 * num(get(get(K2_78183, NM(207), SITE(116673)), NM(65), SITE(116674)))));
(void)({ const Value t184218 = P15_78186; ({ const Value t184219[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t184218, NM(570), SITE(116675), t184219, uint32_t(5)); }); });
(void)({ const Value t184220 = P15_78186; ({ const Value t184221[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t184220, NM(564), SITE(116676), t184221, uint32_t(5)); }); });
(void)({ const Value t184222 = P15_78186; ({ const Value t184223[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t184224 = K2_78183; ({ const Value t184225[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_78187)}; invoke(t184224, NM(555), SITE(116677), t184225, uint32_t(2)); }); })}; invoke(t184222, NM(476), SITE(116678), t184223, uint32_t(5)); }); });
(void)({ const Value t184226 = P15_78186; ({ const Value t184227[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t184226, NM(573), SITE(116679), t184227, uint32_t(7)); }); });
(void)({ const Value t184228[] = {P15_78186, TX(12460), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2798, undefined, t184228, uint32_t(7)); });
if (less(get(get(K2_78183, NM(501), SITE(116680)), NM(489), SITE(116681)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t184229[] = {K2_78183, q2_78184, Value((-1.6)), made(SHAPE(1905), {Value(1.0), Value(3.0), TX(12461), TX(1076)})}; call(G.one6_2792, undefined, t184229, uint32_t(4)); });
{ double e_78188 = 0.0;
for (; (e_78188 < 3.0); (e_78188 = (e_78188 + 1.0))) {
(void)({ const Value t184231[] = {K2_78183, q2_78184, Value((3.4 + e_78188)), made(SHAPE(1904), {Value((-1.0)), Value(3.0), TX(11752), ((e_78188 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value((e_78188 + 1.0))}; call(G.one6_2792, undefined, t184231, uint32_t(5)); });
} }
return undefined;
}
// vintage 88839
Value w12742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78206 = c[0]; Value q2_78207 = c[1]; Value T6_78208 = c[2]; 
Value P15_78209 = f477(K2_78206, T6_78208, undefined);
(void)({ const Value t184284 = P15_78209; ({ const Value t184285[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t184284, NM(210), SITE(116707), t184285, uint32_t(3)); }); });
double u_78210 = ((std::sin(num(({ double t184286 = (num(get(K2_78206, NM(502), SITE(116708))) * 0.12); add(Value(t184286), get(q2_78207, NM(495), SITE(116709))); }))) + 1.0) / 2.0); double a2_78211 = ((-9.0) + (5.6 * u_78210)); double b_78212 = ((u_78210 < 0.53) ? (0.3 + ((2.9 * u_78210) / 0.53)) : (3.2 + ((1.2 * (u_78210 - 0.53)) / 0.47)));
(void)({ const Value t184287 = P15_78209; ({ const Value t184288[] = {Value((a2_78211 - 0.7)), Value((b_78212 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t184287, NM(476), SITE(116710), t184288, uint32_t(5)); }); });
(void)({ const Value t184289 = P15_78209; ({ const Value t184290[] = {Value((a2_78211 - 0.6)), Value((b_78212 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t184289, NM(476), SITE(116711), t184290, uint32_t(6)); }); });
(void)({ const Value t184291 = P15_78209; ({ const Value t184292[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t184291, NM(476), SITE(116712), t184292, uint32_t(5)); }); });
for (Walk t184293(listed({Value(0.7), Value(2.5)})); t184293.next();) { Value e_78213 = t184293.now();
(void)({ const Value t184294 = P15_78209; ({ const Value t184295[] = {e_78213, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t184294, NM(349), SITE(116713), t184295, uint32_t(4)); }); });
}
{ double e_78214 = 0.0;
for (; (e_78214 < 3.0); (e_78214 = (e_78214 + 1.0))) {
{
(void)({ const Value t184297 = P15_78209; ({ const Value t184298[] = {Value((0.1 + (e_78214 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t184297, NM(570), SITE(116714), t184298, uint32_t(5)); }); });
(void)({ const Value t184299 = P15_78209; ({ const Value t184300[] = {Value((0.57 + (e_78214 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_78214) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t184299, NM(564), SITE(116715), t184300, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t184301[] = {K2_78206}; call(G.out4_2789, undefined, t184301, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t184302[] = {K2_78206, q2_78207, Value(4.0), made(SHAPE(1907), {TX(1076), Value((-1.0)), TX(511), TX(12465)})}; call(G.one6_2792, undefined, t184302, uint32_t(4)); });
(void)({ const Value t184303[] = {K2_78206, q2_78207, Value(5.4), made(SHAPE(1908), {Value((-1.0)), TX(511), TX(12466), Value(2.0), TX(11764)}), Value(1.0)}; call(G.one6_2792, undefined, t184303, uint32_t(5)); });
(void)({ const Value t184304[] = {K2_78206, q2_78207, Value((-1.4)), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(2.0)}; call(G.one6_2792, undefined, t184304, uint32_t(5)); });
return undefined;
}
// dwarf 89446
Value w12797(const Call& c) { (void)c;     Value set8_78445 = c[0]; Value h4_78446 = c[1]; Value S44_78447 = c[2]; 
return get(S44_78447, NM(1101), SITE(117008));
}
// lines 89617
Value w12818(const Call& c) { (void)c;   const Value c2_78503 = c.fn->held_()[0]; const Value X_78504 = c.fn->held_()[1]; const Value Y_78505 = c.fn->held_()[2]; const Value ink2_78501 = c.fn->held_()[3]; const Value x_78498 = c.fn->held_()[4]; const Value m3_78500 = c.fn->held_()[5]; const Value dir_78502 = c.fn->held_()[6]; const Value y_78499 = c.fn->held_()[7];  Value l_78512 = c[0]; Value col_78513 = c[1]; Value w_78514 = c[2]; 
(void)({ const Value t184999 = c2_78503; invoke(t184999, NM(119), SITE(117145), nullptr, uint32_t(0)); });
for (Walk t185000(l_78512); t185000.next();) { Value q2_78516 = t185000.now();
{ double i_78517 = 0.0;
for (; ({ double t185002 = i_78517; less(Value(t185002), lengthOf(q2_78516, SITE(117146)), 0); }); (i_78517 = (i_78517 + 1.0))) {
(void)({ const Value t185003 = c2_78503; const Value t185004 = element(t185003, (truthy(i_78517) ? TX(257) : TX(258))); ({ const Value t185005[] = {f12815(element(element(q2_78516, i_78517), 0.0), x_78498, m3_78500, dir_78502), Value(f12816(element(element(q2_78516, i_78517), 1.0), y_78499, m3_78500))}; call(t185004, t185003, t185005, uint32_t(2)); }); });
} }
}
(void)({ const Value t185007 = ({ const Value t185006 = col_78513; truthy(t185006) ? t185006 : ink2_78501; }); set(c2_78503, NM(289), t185007, SITE(117147)); t185007; });
Value o_78515 = get(c2_78503, NM(290), SITE(117148));
(void)({ const Value t185009 = ({ const Value t185008 = w_78514; truthy(t185008) ? t185008 : o_78515; }); set(c2_78503, NM(290), t185009, SITE(117149)); t185009; });
(void)({ const Value t185010 = c2_78503; invoke(t185010, NM(291), SITE(117150), nullptr, uint32_t(0)); });
(void)({ const Value t185011 = o_78515; set(c2_78503, NM(290), t185011, SITE(117151)); t185011; });
return undefined;
}
// cross 91017
Value w12946(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79250 = c[0]; Value q2_79251 = c[1]; Value T6_79252 = c[2]; 
Value P15_79253 = ({ const Value t187123[] = {K2_79250, q2_79251, T6_79252}; call(G.straight2_2864, undefined, t187123, uint32_t(3)); }); Value w_79254 = ({ const Value t187124 = T6_79252; ({ const Value t187125[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t187124, NM(204), SITE(118446), t187125, uint32_t(1)); }); });
(void)({ const Value t187126 = P15_79253; ({ const Value t187127[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_79254}; invoke(t187126, NM(476), SITE(118447), t187127, uint32_t(5)); }); });
(void)({ const Value t187128 = P15_79253; ({ const Value t187129[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_79254}; invoke(t187128, NM(476), SITE(118448), t187129, uint32_t(5)); }); });
for (Walk t187130(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t187130.next();) { const Value t187131 = listOf(t187130.now()); Value a2_79255 = element(t187131, 0.0); Value b_79256 = element(t187131, 1.0); Value col_79257 = element(t187131, 2.0);
(void)({ const Value t187132 = P15_79253; ({ const Value t187133[] = {a2_79255, b_79256, Value(0.07), ({ const Value t187134 = T6_79252; ({ const Value t187135[] = {col_79257}; invoke(t187134, NM(204), SITE(118449), t187135, uint32_t(1)); }); })}; invoke(t187132, NM(349), SITE(118450), t187133, uint32_t(4)); }); });
}
return undefined;
}
// mat5 91352
Value f12968(Value q2_79403, Value K2_79393, Value T6_79396) { 
return ({ const Value t187546 = K2_79393; ({ const Value t187547[] = {({ const Value t187548 = T6_79396; ({ const Value t187549[] = {q2_79403}; invoke(t187548, NM(876), SITE(118732), t187549, uint32_t(1)); }); })}; invoke(t187546, NM(555), SITE(118733), t187547, uint32_t(1)); }); });
}
// share 91819
Value w13021(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79596 = c.fn->held_()[0]; const Value sd_79605 = c.fn->held_()[1]; const Value n3_79597 = c.fn->held_()[2]; const Value z_79598 = c.fn->held_()[3];  Value X_79614 = c[0]; 
return Value(({ Value t187890 = ({ const Value t187886 = ({ const Value t187885[] = {K2_79596, TX(6766)}; call(G.share3_2893, undefined, t187885, uint32_t(2)); }); ({ const Value t187887[] = {X_79614}; call(t187886, undefined, t187887, uint32_t(1)); }); }); (num(t187890) * num(({ const Value t187888[] = {({ const Value t187889[] = {sd_79605, add(Value(1757.0), n3_79597), Value((num(X_79614) / (num(z_79598) * 0.5)))}; call(G.noise_269, undefined, t187889, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t187888, uint32_t(3)); }))); }));
}
// function 92122
Value w13045(const Call& c) { Globals& G = *now_; (void)c;   const Value x_79713 = c.fn->held_()[0]; const Value y_79714 = c.fn->held_()[1]; const double m3_79703 = num(c.fn->held_()[2]); const Value ink2_79708 = c.fn->held_()[3]; const Value r4_79712 = c.fn->held_()[4];  Value K3_79720 = c[0]; 
return ({ const Value t188058 = global(NM(50), SITE(119004)); ({ const Value t188059[] = {f477(K3_79720, made(SHAPE(88), {x_79713, y_79714, Value(m3_79703), ({ const Value t188060[] = {K3_79720}; call(G.near5_2823, undefined, t188060, uint32_t(1)); }), ink2_79708, r4_79712}), undefined), made(SHAPE(1941), {K3_79720, ({ const Value t188061[] = {K3_79720, x_79713, y_79714, Value(m3_79703), ink2_79708}; call(G.pen4_2825, undefined, t188061, uint32_t(5)); })})}; invoke(t188058, NM(55), SITE(119005), t188059, uint32_t(2)); }); });
}
// rockdome 93586
Value w13137(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80061 = c[0]; Value i_80062 = c[1]; Value T6_80063 = c[2]; 
Value P15_80064 = ({ const Value t188644[] = {K2_80061, T6_80063, made(SHAPE(1565), {({ const Value t188645 = K2_80061; ({ const Value t188646[] = {Value(0.62), get(T6_80063, NM(302), SITE(119317))}; invoke(t188645, NM(34), SITE(119318), t188646, uint32_t(2)); }); }), Value((less(({ const Value t188647 = T6_80063; ({ const Value t188648[] = {Value(1.0)}; invoke(t188647, NM(61), SITE(119319), t188648, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188644, uint32_t(3)); }); Value s2_80065 = get(i_80062, NM(492), SITE(119320)); Value l_80066 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_80068 = 0.0;
for (; (e_80068 <= 18.0); (e_80068 = (e_80068 + 1.0))) {
{
double u_80069 = (e_80068 / 18.0);
(void)({ const Value t188650 = l_80066; ({ const Value t188651[] = {listed({Value(((-74.0) + (150.0 * u_80069))), Value(({ double t188654 = ((52.0 * Jpow(std::sin((M_PI * ((u_80069 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t188652[] = {s2_80065, Value(double(i32(e_80068) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t188652, uint32_t(2)); }))))); (t188654 + (2.0 * num(({ const Value t188653[] = {s2_80065, Value(e_80068), Value(3.0)}; call(G.hash_268, undefined, t188653, uint32_t(3)); })))); }))})}; invoke(t188650, NM(2), SITE(119321), t188651, uint32_t(1)); }); });
}
} }
(void)({ const Value t188655 = l_80066; ({ const Value t188656[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t188655, NM(2), SITE(119322), t188656, uint32_t(2)); }); });
(void)({ const Value t188657 = P15_80064; ({ const Value t188658[] = {l_80066, ({ const Value t188659 = K2_80061; ({ const Value t188660[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t188659, NM(584), SITE(119323), t188660, uint32_t(2)); }); })}; invoke(t188657, NM(562), SITE(119324), t188658, uint32_t(2)); }); });
(void)({ const Value t188661[] = {K2_80061, P15_80064, l_80066, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade5_2991, undefined, t188661, uint32_t(5)); });
Value c2_80067 = Value(array());
{ double e_80070 = 0.0;
for (; (e_80070 < 7.0); (e_80070 = (e_80070 + 1.0))) {
{
double a2_80071 = ({ double t188664 = ((-56.0) + (e_80070 * 18.0)); (t188664 + (8.0 * num(({ const Value t188663[] = {s2_80065, Value(e_80070), Value(5.0)}; call(G.hash_268, undefined, t188663, uint32_t(3)); })))); }); double top3_80072 = (44.0 * std::cos((a2_80071 / 60.0)));
(void)({ const Value t188665 = c2_80067; ({ const Value t188666[] = {listed({listed({Value(a2_80071), Value(top3_80072)}), listed({Value((a2_80071 + (3.0 * (num(({ const Value t188667[] = {s2_80065, Value(e_80070), Value(6.0)}; call(G.hash_268, undefined, t188667, uint32_t(3)); })) - 0.5)))), Value((top3_80072 * 0.55))}), listed({Value((a2_80071 + (6.0 * (num(({ const Value t188668[] = {s2_80065, Value(e_80070), Value(7.0)}; call(G.hash_268, undefined, t188668, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t188665, NM(2), SITE(119325), t188666, uint32_t(1)); }); });
}
} }
(void)({ const Value t188669 = P15_80064; ({ const Value t188670[] = {c2_80067, ({ const Value t188671 = K2_80061; ({ const Value t188672[] = {get(get(K2_80061, NM(207), SITE(119326)), NM(104), SITE(119327)), Value(0.36)}; invoke(t188671, NM(555), SITE(119328), t188672, uint32_t(2)); }); }), Value(1.0)}; invoke(t188669, NM(210), SITE(119329), t188670, uint32_t(3)); }); });
(void)({ const Value t188673 = P15_80064; ({ const Value t188674[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t188675 = K2_80061; ({ const Value t188676[] = {get(get(K2_80061, NM(207), SITE(119330)), NM(104), SITE(119331)), Value(0.22)}; invoke(t188675, NM(555), SITE(119332), t188676, uint32_t(2)); }); }), Value(0.9)}; invoke(t188673, NM(210), SITE(119333), t188674, uint32_t(3)); }); });
{ double e_80073 = 0.0;
for (; (e_80073 < 9.0); (e_80073 = (e_80073 + 1.0))) {
(void)({ const Value t188678[] = {K2_80061, P15_80064, Value(({ double t188680 = ((-78.0) + (e_80073 * 19.0)); (t188680 + (6.0 * num(({ const Value t188679[] = {s2_80065, Value(e_80073), Value(9.0)}; call(G.hash_268, undefined, t188679, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t188681[] = {s2_80065, Value(e_80073), Value(10.0)}; call(G.hash_268, undefined, t188681, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t188682[] = {s2_80065, Value(e_80073), Value(11.0)}; call(G.hash_268, undefined, t188682, uint32_t(3)); }))))), add(s2_80065, Value((e_80073 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2989, undefined, t188678, uint32_t(8)); });
} }
if (truthy(({ const Value t188684 = ({ const Value t188683[] = {K2_80061}; call(G.day6_2979, undefined, t188683, uint32_t(1)); }); !truthy(t188684) ? t188684 : Value(less(get(P15_80064, NM(302), SITE(119334)), Value(0.55), 1)); }))) {
{ double e_80074 = 0.0;
for (; (e_80074 < 2.0); (e_80074 = (e_80074 + 1.0))) {
{
double b_80075 = ({ double t188687 = (14.0 + (e_80074 * 13.0)); (t188687 + (3.0 * std::sin(({ double t188686 = (num(get(K2_80061, NM(502), SITE(119335))) * 0.05); (t188686 + e_80074); })))); }); double a2_80076 = ((-20.0) + (e_80074 * 2.0));
(void)({ const Value t188688 = P15_80064; ({ const Value t188689[] = {listed({listed({listed({Value(a2_80076), Value(b_80075)}), listed({Value((a2_80076 + 0.3)), Value((b_80075 + 1.5))})})}), (truthy(e_80074) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t188688, NM(210), SITE(119336), t188689, uint32_t(3)); }); });
(void)({ const Value t188690 = P15_80064; ({ const Value t188691[] = {listed({listed({listed({Value(a2_80076), Value((b_80075 + 1.4))}), listed({Value((a2_80076 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t188690, NM(210), SITE(119337), t188691, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// fossilhall 94645
Value w13231(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80693 = c[0]; Value i_80694 = c[1]; Value T6_80695 = c[2]; 
Value P15_80696 = ({ const Value t190511[] = {K2_80693, T6_80695}; call(G.kit3_2978, undefined, t190511, uint32_t(2)); }); Value q2_80697 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t190512 = P15_80696; ({ const Value t190513[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_80697}; invoke(t190512, NM(476), SITE(120435), t190513, uint32_t(5)); }); });
(void)({ const Value t190514 = P15_80696; ({ const Value t190515[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t190514, NM(476), SITE(120436), t190515, uint32_t(5)); }); });
(void)({ const Value t190516 = P15_80696; ({ const Value t190517[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t190518 = K2_80693; ({ const Value t190519[] = {({ const Value t190520 = K2_80693; ({ const Value t190521[] = {({ const Value t190522 = get(K2_80693, NM(207), SITE(120437)); ({ const Value t190523[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t190522, NM(193), SITE(120438), t190523, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t190524 = get(K2_80693, NM(207), SITE(120439)); ({ const Value t190525[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t190524, NM(220), SITE(120440), t190525, uint32_t(4)); }); }))))}; invoke(t190520, NM(556), SITE(120441), t190521, uint32_t(3)); }); })}; invoke(t190518, NM(555), SITE(120442), t190519, uint32_t(1)); }); })}; invoke(t190516, NM(562), SITE(120443), t190517, uint32_t(2)); }); });
(void)({ const Value t190526 = P15_80696; ({ const Value t190527[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t190526, NM(476), SITE(120444), t190527, uint32_t(5)); }); });
Value b_80698 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t190528 = P15_80696; ({ const Value t190529[] = {({ Arr* t190530 = array(4); t190530->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t190530->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t190530->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t190530, ({ const Value t190531 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t190532[] = {Value(function(w13232, "", 1, {}, 2))}; invoke(t190531, NM(16), SITE(120445), t190532, uint32_t(1)); }); })); Value{t190530}; }), b_80698, Value(Jmax(1.4, (0.3 * num(get(P15_80696, NM(302), SITE(120446))))))}; invoke(t190528, NM(210), SITE(120447), t190529, uint32_t(3)); }); });
(void)({ const Value t190533 = P15_80696; ({ const Value t190534[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_80698, Value(false)}; invoke(t190533, NM(562), SITE(120448), t190534, uint32_t(3)); }); });
(void)({ const Value t190535 = P15_80696; ({ const Value t190536[] = {({ const Value t190537 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t190538[] = {Value(function(w13233, "", 1, {}, 2))}; invoke(t190537, NM(16), SITE(120449), t190538, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t190535, NM(210), SITE(120450), t190536, uint32_t(3)); }); });
(void)({ const Value t190539 = P15_80696; ({ const Value t190540[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_80694, NM(492), SITE(120451))}; invoke(t190539, NM(569), SITE(120452), t190540, uint32_t(9)); }); });
(void)({ const Value t190541 = P15_80696; ({ const Value t190542[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t190541, NM(476), SITE(120453), t190542, uint32_t(5)); }); });
(void)({ const Value t190543 = P15_80696; ({ const Value t190544[] = {TX(12870), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t190543, NM(39), SITE(120454), t190544, uint32_t(5)); }); });
(void)({ const Value t190545 = P15_80696; ({ const Value t190546[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t190545, NM(210), SITE(120455), t190546, uint32_t(3)); }); });
(void)({ const Value t190547 = P15_80696; ({ const Value t190548[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t190547, NM(562), SITE(120456), t190548, uint32_t(2)); }); });
(void)({ const Value t190549 = K2_80693; ({ const Value t190550[] = {made(SHAPE(520), {TX(12856), Value((num(get(i_80694, NM(103), SITE(120457))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(12857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80694, NM(493), SITE(120458))) - 1.0)), Value(function(w13234, "", 1, {K2_80693, i_80694}, 2))}; invoke(t190549, NM(1596), SITE(120459), t190550, uint32_t(3)); }); });
(void)({ const Value t190551[] = {K2_80693, i_80694, Value((num(get(i_80694, NM(493), SITE(120460))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1957), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1957), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1957), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1902), {Value((-1.0)), Value(2.0), TX(749)})})})}; call(G.people3_2984, undefined, t190551, uint32_t(4)); });
return undefined;
}
// farmhouse 94777
Value w13248(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80779 = c[0]; Value i_80780 = c[1]; Value T6_80781 = c[2]; 
Value P15_80782 = ({ const Value t190770[] = {K2_80779, T6_80781, made(SHAPE(272), {Value((less(({ const Value t190771 = T6_80781; ({ const Value t190772[] = {Value(1.0)}; invoke(t190771, NM(61), SITE(120593), t190772, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190770, uint32_t(3)); }); Value W9_80783 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t190773 = P15_80782; ({ const Value t190774[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_80783, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t190773, NM(568), SITE(120594), t190774, uint32_t(8)); }); });
(void)({ const Value t190775 = P15_80782; ({ const Value t190776[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_80783, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t190775, NM(282), SITE(120595), t190776, uint32_t(8)); }); });
(void)({ const Value t190777 = P15_80782; ({ const Value t190778[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_80780, NM(492), SITE(120596))}; invoke(t190777, NM(569), SITE(120597), t190778, uint32_t(9)); }); });
(void)({ const Value t190779 = P15_80782; ({ const Value t190780[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_80780, NM(492), SITE(120598)), Value(1.0))}; invoke(t190779, NM(569), SITE(120599), t190780, uint32_t(9)); }); });
(void)({ const Value t190781 = P15_80782; ({ const Value t190782[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_80780, NM(492), SITE(120600)), Value(2.0))}; invoke(t190781, NM(569), SITE(120601), t190782, uint32_t(9)); }); });
(void)({ const Value t190783 = P15_80782; ({ const Value t190784[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t190783, NM(562), SITE(120602), t190784, uint32_t(2)); }); });
(void)({ const Value t190785 = P15_80782; ({ const Value t190786[] = {({ const Value t190787 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t190788[] = {Value(function(w13249, "", 1, {}, 2))}; invoke(t190787, NM(16), SITE(120603), t190788, uint32_t(1)); }); }), W9_80783, Value(1.4)}; invoke(t190785, NM(210), SITE(120604), t190786, uint32_t(3)); }); });
(void)({ const Value t190789 = P15_80782; ({ const Value t190790[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t190789, NM(568), SITE(120605), t190790, uint32_t(8)); }); });
(void)({ const Value t190791 = P15_80782; ({ const Value t190792[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t190791, NM(476), SITE(120606), t190792, uint32_t(5)); }); });
(void)({ const Value t190793 = P15_80782; ({ const Value t190794[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_80783, Value(1.2)}; invoke(t190793, NM(210), SITE(120607), t190794, uint32_t(3)); }); });
(void)({ const Value t190795 = P15_80782; ({ const Value t190796[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t190795, NM(476), SITE(120608), t190796, uint32_t(5)); }); });
Value l_80784 = Value(array());
(void)({ const Value t190797 = P15_80782; ({ const Value t190798[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t190797, NM(210), SITE(120609), t190798, uint32_t(3)); }); });
Value w_80785 = ({ const Value t190799 = K2_80779; ({ const Value t190800[] = {TX(12873), Value((0.6 + (num(({ const Value t190801 = get(get(K2_80779, NM(501), SITE(120610)), NM(600), SITE(120611)); truthy(t190801) ? t190801 : Value(3.0); })) * 0.3)))}; invoke(t190799, NM(639), SITE(120612), t190800, uint32_t(2)); }); });
{ double e_80787 = 0.0;
for (; (e_80787 < 10.0); (e_80787 = (e_80787 + 1.0))) {
(void)({ const Value t190803 = l_80784; ({ const Value t190804[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_80785, Value((({ double t190805 = e_80787; (t190805 * G.TAU8_1155); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_80785, Value((({ double t190806 = e_80787; (t190806 * G.TAU8_1155); }) / 10.0))))))))})})}; invoke(t190803, NM(2), SITE(120613), t190804, uint32_t(1)); }); });
} }
(void)({ const Value t190807 = P15_80782; ({ const Value t190808[] = {l_80784, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t190807, NM(210), SITE(120614), t190808, uint32_t(3)); }); });
(void)({ const Value t190809 = P15_80782; ({ const Value t190810[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t190809, NM(562), SITE(120615), t190810, uint32_t(2)); }); });
for (Walk t190811(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t190811.next();) { const Value t190812 = listOf(t190811.now()); Value a2_80788 = element(t190812, 0.0); Value h4_80789 = element(t190812, 1.0);
(void)({ const Value t190813 = P15_80782; ({ const Value t190814[] = {a2_80788, Value((-0.4)), h4_80789, TX(225), Value(double(i32(num(a2_80788)) & i32(7.0)))}; invoke(t190813, NM(574), SITE(120616), t190814, uint32_t(5)); }); });
}
(void)({ const Value t190815[] = {K2_80779, i_80780, Value((num(get(i_80780, NM(493), SITE(120617))) - 1.0)), listed({listed({Value(4.0), TX(1735), ({ Value t190816 = G.PAINT_2988; element(t190816, Jmod(num(get(i_80780, NM(492), SITE(120618))), 7.0)); })})})}; call(G.cars2_2985, undefined, t190815, uint32_t(4)); });
if (truthy(({ const Value t190817[] = {K2_80779}; call(G.day6_2979, undefined, t190817, uint32_t(1)); }))) {
{
(void)({ const Value t190818 = K2_80779; ({ const Value t190819[] = {TX(966), Value((num(get(i_80780, NM(103), SITE(120619))) - 3.0)), Value((num(get(i_80780, NM(493), SITE(120620))) - 1.0)), made(SHAPE(1955), {Value((-1.0)), TX(12874), Value((num(get(K2_80779, NM(502), SITE(120621))) * 7.0))})}; invoke(t190818, NM(1152), SITE(120622), t190819, uint32_t(4)); }); });
{ double e_80790 = 0.0;
for (; (e_80790 < 5.0); (e_80790 = (e_80790 + 1.0))) {
(void)({ const Value t190821 = P15_80782; ({ const Value t190822[] = {Value((12.6 + (e_80790 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t190823 = (num(get(K2_80779, NM(502), SITE(120623))) * 2.0); (t190823 + e_80790); }))))), Value(0.8), Value(0.9), ({ Value t190824 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t190824, Jmod(e_80790, 3.0)); }), Value(false)}; invoke(t190821, NM(476), SITE(120624), t190822, uint32_t(6)); }); });
} }
(void)({ const Value t190825 = P15_80782; ({ const Value t190826[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_80782, NM(190), SITE(120625)), Value(0.8)}; invoke(t190825, NM(210), SITE(120626), t190826, uint32_t(3)); }); });
}
}
return undefined;
}
// lowjets 95059
Value w13288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80988 = c[0]; Value q2_80989 = c[1]; Value T6_80990 = c[2]; 
double w_80991 = 900.0; double t_80992 = Jmod(({ double t191250 = (num(get(K2_80988, NM(502), SITE(120949))) * 150.0); (t191250 + (num(({ const Value t191248 = T6_80990; ({ const Value t191249[] = {Value(1.0)}; invoke(t191248, NM(61), SITE(120950), t191249, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_80993 = (less(({ const Value t191251 = T6_80990; ({ const Value t191252[] = {Value(2.0)}; invoke(t191251, NM(61), SITE(120951), t191252, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_80994 = 0.0;
for (; (e_80994 < 2.0); (e_80994 = (e_80994 + 1.0))) {
{
Value X_80995 = ({ Value t191254 = get(q2_80989, NM(103), SITE(120952)); add(t191254, Value((d_80993 * ((t_80992 - w_80991) - (e_80994 * 46.0))))); }); double a2_80996 = std::fabs((num(X_80995) - num(get(q2_80989, NM(103), SITE(120953)))));
if ((a2_80996 > w_80991)) {
continue;
}
const Value t191263 = listOf(listed({({ const Value t191255 = K2_80988; ({ const Value t191256[] = {X_80995, get(q2_80989, NM(493), SITE(120954))}; invoke(t191255, NM(592), SITE(120955), t191256, uint32_t(2)); }); }), ({ const Value t191257 = K2_80988; ({ const Value t191258[] = {({ Value t191262 = ({ Value t191261 = add(({ const Value t191259 = get(K2_80988, NM(104), SITE(120956)); ({ const Value t191260[] = {X_80995, get(q2_80989, NM(493), SITE(120957))}; invoke(t191259, NM(81), SITE(120958), t191260, uint32_t(2)); }); }), Value(46.0)); add(t191261, Value((6.0 * std::sin((num(X_80995) / 160.0))))); }); add(t191262, Value((e_80994 * 7.0))); }), get(q2_80989, NM(493), SITE(120959))}; invoke(t191257, NM(593), SITE(120960), t191258, uint32_t(2)); }); })})); Value x_80997 = element(t191263, 0.0); Value y_80998 = element(t191263, 1.0); Value P15_80999 = ({ Value t191265 = ({ Obj* t191264 = object(3); copyInto(t191264, T6_80990); t191264->put(NM(7), x_80997); t191264->put(NM(8), y_80998); Value{t191264}; }); f477(K2_80988, t191265, made(SHAPE(272), {Value(d_80993)})); });
(void)({ const Value t191266 = get(K2_80988, NM(186), SITE(120961)); const Value t191268 = get(t191266, NM(30), SITE(120962)); const double t191269 = (num(t191268) * (1.0 - num(({ const Value t191270[] = {Value(a2_80996), Value((w_80991 * 0.8)), Value(w_80991)}; call(G.ease_267, undefined, t191270, uint32_t(3)); })))); set(t191266, NM(30), Value(t191269), SITE(120963)); t191269; });
(void)({ const Value t191271 = P15_80999; ({ const Value t191272[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t191271, NM(562), SITE(120964), t191272, uint32_t(2)); }); });
(void)({ const Value t191273 = P15_80999; ({ const Value t191274[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t191273, NM(562), SITE(120965), t191274, uint32_t(2)); }); });
(void)({ const Value t191275 = P15_80999; ({ const Value t191276[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t191275, NM(562), SITE(120966), t191276, uint32_t(3)); }); });
if (less(get(get(K2_80988, NM(207), SITE(120967)), NM(65), SITE(120968)), Value(0.2), 1)) {
{
(void)({ const Value t191277 = P15_80999; ({ const Value t191278[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t191277, NM(133), SITE(120969), t191278, uint32_t(5)); }); });
(void)({ const Value t191279 = P15_80999; ({ const Value t191280[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t191279, NM(133), SITE(120970), t191280, uint32_t(5)); }); });
}
}
(void)({ const Value t191281 = get(K2_80988, NM(186), SITE(120971)); const Value t191283 = get(t191281, NM(30), SITE(120972)); const double t191284 = (num(t191283) / Jmax(0.001, (1.0 - num(({ const Value t191285[] = {Value(a2_80996), Value((w_80991 * 0.8)), Value(w_80991)}; call(G.ease_267, undefined, t191285, uint32_t(3)); }))))); set(t191281, NM(30), Value(t191284), SITE(120973)); t191284; });
}
} }
return undefined;
}
// oldwreck 95531
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81265 = c[0]; Value q2_81266 = c[1]; Value T6_81267 = c[2]; 
if (!truthy(({ const Value t191932[] = {K2_81265, q2_81266}; call(G.byWater_2999, undefined, t191932, uint32_t(2)); }))) {
return undefined;
}
Value P15_81268 = f477(K2_81265, T6_81267, undefined);
(void)({ const Value t191933 = P15_81268; ({ const Value t191934[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t191933, NM(562), SITE(121362), t191934, uint32_t(2)); }); });
(void)({ const Value t191935 = P15_81268; ({ const Value t191936[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t191935, NM(562), SITE(121363), t191936, uint32_t(2)); }); });
(void)({ const Value t191937 = P15_81268; ({ const Value t191938[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t191937, NM(562), SITE(121364), t191938, uint32_t(3)); }); });
(void)({ const Value t191939 = P15_81268; ({ const Value t191940[] = {({ const Value t191941 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t191942[] = {Value(function(w13338, "", 1, {}, 2))}; invoke(t191941, NM(16), SITE(121365), t191942, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t191939, NM(210), SITE(121366), t191940, uint32_t(3)); }); });
(void)({ const Value t191943 = P15_81268; ({ const Value t191944[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t191943, NM(562), SITE(121367), t191944, uint32_t(3)); }); });
if (truthy(({ const Value t191948 = ({ const Value t191945[] = {K2_81265}; call(G.out5_3001, undefined, t191945, uint32_t(1)); }); !truthy(t191948) ? t191948 : Value(less(({ const Value t191946 = T6_81267; ({ const Value t191947[] = {Value(1.0)}; invoke(t191946, NM(61), SITE(121368), t191947, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t191949[] = {K2_81265, q2_81266, Value((-6.4)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191949, uint32_t(4)); });
}
return undefined;
}
// swather 95906
Value w13384(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81513 = c[0]; Value q2_81514 = c[1]; Value T6_81515 = c[2]; 
Value g_81516 = ({ const Value t192520[] = {K2_81513, Value(150.0), Value(1.9), Value((num(({ const Value t192521 = T6_81515; ({ const Value t192522[] = {Value(1.0)}; invoke(t192521, NM(61), SITE(121720), t192522, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192520, uint32_t(4)); }); Value d_81517 = ({ const Value t192523 = get(g_81516, NM(370), SITE(121721)); truthy(t192523) ? t192523 : Value(1.0); }); Value X_81518 = ({ Value t192524 = get(q2_81514, NM(103), SITE(121722)); add(t192524, get(g_81516, NM(7), SITE(121723))); }); const Value t192527 = listOf(({ const Value t192525 = T6_81515; ({ const Value t192526[] = {X_81518}; invoke(t192525, NM(81), SITE(121724), t192526, uint32_t(1)); }); })); Value x_81519 = element(t192527, 0.0); Value y_81520 = element(t192527, 1.0); Value P15_81521 = ({ Value t192529 = ({ Obj* t192528 = object(3); copyInto(t192528, T6_81515); t192528->put(NM(7), x_81519); t192528->put(NM(8), y_81520); Value{t192528}; }); f477(K2_81513, t192529, made(SHAPE(272), {d_81517})); });
(void)({ const Value t192530 = T6_81515; ({ const Value t192531[] = {x_81519, y_81520, Value(3.0)}; invoke(t192530, NM(239), SITE(121725), t192531, uint32_t(3)); }); });
(void)({ const Value t192532 = P15_81521; ({ const Value t192533[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t192532, NM(476), SITE(121726), t192533, uint32_t(5)); }); });
(void)({ const Value t192534 = P15_81521; ({ const Value t192535[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t192534, NM(476), SITE(121727), t192535, uint32_t(5)); }); });
(void)({ const Value t192536 = P15_81521; ({ const Value t192537[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t192536, NM(476), SITE(121728), t192537, uint32_t(5)); }); });
(void)({ const Value t192538 = P15_81521; ({ const Value t192539[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t192538, NM(349), SITE(121729), t192539, uint32_t(4)); }); });
(void)({ const Value t192540 = P15_81521; ({ const Value t192541[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t192540, NM(349), SITE(121730), t192541, uint32_t(4)); }); });
(void)({ const Value t192542 = P15_81521; ({ const Value t192543[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t192542, NM(476), SITE(121731), t192543, uint32_t(5)); }); });
double w_81522 = (num(get(K2_81513, NM(502), SITE(121732))) * 3.0);
(void)({ const Value t192544 = P15_81521; ({ const Value t192545[] = {({ const Value t192546 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t192547[] = {Value(function(w13385, "", 1, {Value(w_81522)}, 2))}; invoke(t192546, NM(16), SITE(121733), t192547, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t192544, NM(210), SITE(121734), t192545, uint32_t(3)); }); });
return undefined;
}
// down 96153
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81694 = c[0]; Value P15_81695 = c[1]; Value t_81696 = c[2]; Value a2_81697 = c[3]; Value top3_81698 = c[4]; Value h4_81699 = c[5]; Value col_81700 = c[6]; Value t192944 = c[7]; if (t192944.undef()) t192944 = Value(1.0); Value on14_81701 = t192944; 
{ double e_81702 = 0.0;
for (; ({ double t192946 = e_81702; less(Value(t192946), lengthOf(t_81696, SITE(122004)), 0); }); (e_81702 = (e_81702 + 1.0))) {
(void)({ const Value t192947[] = {K2_81694, P15_81695, element(t_81696, e_81702), a2_81697, Value((num(top3_81698) - (((e_81702 + 1.0) * num(h4_81699)) * 1.02))), h4_81699, col_81700, on14_81701}; call(G.neonText_2828, undefined, t192947, uint32_t(8)); });
} }
return undefined;
}
// function 97182
Value w13483(const Call& c) { (void)c;     Value q2_82119 = c[0]; 
return Value(!truthy(({ const Value t194128 = listed({TX(12695), TX(12804), TX(2016)}); ({ const Value t194129[] = {element(q2_82119, 0.0)}; invoke(t194128, NM(443), SITE(122719), t194129, uint32_t(1)); }); })));
}
// bakkie 98342
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82851 = c[0]; Value q2_82852 = c[1]; Value T6_82853 = c[2]; 
(void)({ const Value t195417[] = {K2_82851, q2_82852, made(SHAPE(2048), {TX(1737), get(q2_82852, NM(103), SITE(123362)), Value((less(({ const Value t195418 = T6_82853; ({ const Value t195419[] = {Value(1.0)}; invoke(t195418, NM(61), SITE(123363), t195419, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t195422 = listed({TX(820), TX(13061), TX(13062)}); element(t195422, double(i32((num(({ const Value t195420 = T6_82853; ({ const Value t195421[] = {Value(2.0)}; invoke(t195420, NM(61), SITE(123364), t195421, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t195425 = listed({TX(12445), TX(13063), TX(3958)}); element(t195425, double(i32((num(({ const Value t195423 = T6_82853; ({ const Value t195424[] = {Value(3.0)}; invoke(t195423, NM(61), SITE(123365), t195424, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3111, undefined, t195417, uint32_t(3)); });
(void)({ const Value t195426 = K2_82851; ({ const Value t195427[] = {add(get(q2_82852, NM(103), SITE(123366)), Value(3.4)), get(q2_82852, NM(493), SITE(123367)), ({ Obj* t195428 = object(3); copyInto(t195428, ({ const Value t195429 = K2_82851; ({ const Value t195430[] = {get(q2_82852, NM(495), SITE(123368))}; invoke(t195429, NM(631), SITE(123369), t195430, uint32_t(1)); }); })); t195428->put(NM(297), Value(2.0)); t195428->put(NM(469), TX(13064)); Value{t195428}; })}; invoke(t195426, NM(505), SITE(123370), t195427, uint32_t(3)); }); });
return undefined;
}
// rocks2 98600
Value w13681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83009 = c[0]; Value P15_83010 = c[1]; Value mat5_83011 = c[2]; Value l_83012 = c[3]; Value s2_83013 = c[4]; Value t195892 = c[5]; if (t195892.undef()) t195892 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_83014 = t195892; 
for (Walk t195893(l_83012); t195893.next();) { const Value t195894 = listOf(t195893.now()); Value x_83015 = element(t195894, 0.0); Value y_83016 = element(t195894, 1.0); Value r4_83017 = element(t195894, 2.0); Value t195895 = element(t195894, 3.0); if (t195895.undef()) t195895 = Value(0.8); Value k_83018 = t195895;
{
double n3_83019 = 11.0; Value g_83020 = Value(array());
{ double e_83021 = 0.0;
for (; (e_83021 < n3_83019); (e_83021 = (e_83021 + 1.0))) {
{
double a2_83022 = ({ double t195897 = (e_83021 / n3_83019); (t195897 * G.TAU39_3084); }); double q2_83023 = (num(r4_83017) * (0.9 + (0.2 * num(({ const Value t195898[] = {s2_83013, Value(e_83021), Value(Jround(({ double t195899 = (num(x_83015) * 7.0); (t195899 + (num(y_83016) * 13.0)); })))}; call(G.hash_268, undefined, t195898, uint32_t(3)); })))));
(void)({ const Value t195900 = g_83020; ({ const Value t195901[] = {listed({add(x_83015, Value((std::cos(a2_83022) * q2_83023))), Value(Jmax((-0.2), num(add(y_83016, Value(((std::sin(a2_83022) * q2_83023) * num(k_83018)))))))})}; invoke(t195900, NM(2), SITE(123681), t195901, uint32_t(1)); }); });
}
} }
(void)({ const Value t195902 = P15_83010; ({ const Value t195903[] = {g_83020, ({ const Value t195904[] = {({ const Value t195905 = K2_83009; ({ const Value t195906[] = {col_83014, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t195907[] = {s2_83013, Value(Jround(({ double t195908 = (num(x_83015) * 5.0); (t195908 + (num(r4_83017) * 9.0)); })))}; call(G.hash_268, undefined, t195907, uint32_t(2)); }))))}; invoke(t195905, NM(556), SITE(123682), t195906, uint32_t(3)); }); })}; call(mat5_83011, undefined, t195904, uint32_t(1)); })}; invoke(t195902, NM(562), SITE(123683), t195903, uint32_t(2)); }); });
(void)({ const Value t195909 = P15_83010; ({ const Value t195910[] = {listed({listed({add(x_83015, Value((num(r4_83017) * 0.15))), add(y_83016, Value(((num(r4_83017) * 0.75) * num(k_83018))))}), listed({add(x_83015, Value((num(r4_83017) * 0.7))), add(y_83016, Value(((num(r4_83017) * 0.55) * num(k_83018))))}), listed({add(x_83015, Value((num(r4_83017) * 0.95))), y_83016}), listed({add(x_83015, Value((num(r4_83017) * 0.7))), Value(Jmax((-0.2), (num(y_83016) - ((num(r4_83017) * 0.6) * num(k_83018)))))}), listed({add(x_83015, Value((num(r4_83017) * 0.1))), Value(Jmax((-0.2), (num(y_83016) - ((num(r4_83017) * 0.8) * num(k_83018)))))}), listed({add(x_83015, Value((num(r4_83017) * 0.45))), y_83016})}), ({ const Value t195911 = K2_83009; ({ const Value t195912[] = {G.BLACK10_3087, Value(0.15)}; invoke(t195911, NM(555), SITE(123684), t195912, uint32_t(2)); }); }), Value(false)}; invoke(t195909, NM(562), SITE(123685), t195910, uint32_t(3)); }); });
}
}
return undefined;
}
// stemOf 100740
Value w13908(const Call& c) { Globals& G = *now_; (void)c;     Value x_84084 = c[0]; Value w_84085 = c[1]; Value top3_84086 = c[2]; Value lean6_84087 = c[3]; Value foot8_84088 = c[4]; Value s2_84089 = c[5]; Value t198985 = c[6]; if (t198985.undef()) t198985 = Value(0.12); Value tip2_84090 = t198985; 
double f3_84092 = (num(foot8_84088) * (0.8 + (0.5 * num(({ const Value t198986[] = {s2_84089, Value(91.0)}; call(G.hash_268, undefined, t198986, uint32_t(2)); }))))); double g_84093 = (num(foot8_84088) * (0.8 + (0.5 * num(({ const Value t198987[] = {s2_84089, Value(92.0)}; call(G.hash_268, undefined, t198987, uint32_t(2)); }))))); Value l_84094 = listed({listed({Value((num(x_84084) - f3_84092)), Value(0.0)}), listed({Value(((num(x_84084) - num(w_84085)) - (f3_84092 * 0.28))), Value(0.035)}), listed({Value((num(x_84084) - (num(w_84085) * 1.1))), Value(0.1)})}); Value r4_84095 = listed({listed({add(x_84084, Value((num(w_84085) * 1.1))), Value(0.1)}), listed({add(add(x_84084, w_84085), Value((g_84093 * 0.28))), Value(0.035)}), listed({add(x_84084, Value(g_84093)), Value(0.0)})});
{ double i_84097 = 1.0;
for (; (i_84097 <= 4.0); (i_84097 = (i_84097 + 1.0))) {
{
Value y_84098 = ({ const Value t198989[] = {Value(0.1), top3_84086, Value((i_84097 / 4.0))}; call(G.mix3_265, undefined, t198989, uint32_t(3)); }); double k_84099 = ((i_84097 > 3.0) ? (num(w_84085) * num(tip2_84090)) : (num(w_84085) * (1.0 - ((0.35 * i_84097) / 4.0))));
(void)({ const Value t198990 = l_84094; ({ const Value t198991[] = {listed({Value((num(f13909(y_84098, x_84084, lean6_84087)) - k_84099)), y_84098})}; invoke(t198990, NM(2), SITE(125637), t198991, uint32_t(1)); }); });
(void)({ const Value t198992 = r4_84095; ({ const Value t198993[] = {listed({add(f13909(y_84098, x_84084, lean6_84087), Value(k_84099)), y_84098})}; invoke(t198992, NM(1181), SITE(125638), t198993, uint32_t(1)); }); });
}
} }
return ({ Arr* t198994 = array(2); spread(t198994, l_84094); spread(t198994, r4_84095); Value{t198994}; });
}
// function 104617
Value w14157(const Call& c) { (void)c;     const Value t204283 = listOf(c[0]); Value a2_85946 = element(t204283, 0.0); Value b_85947 = element(t204283, 1.0); 
return listed({a2_85946, add(b_85947, Value(1.1))});
}
// cape 105059
Value w14200(const Call& c) { Globals& G = *now_; (void)c;     Value X_86248 = c[0]; Value z_86249 = c[1]; Value base11_86250 = c[2]; Value k_86251 = c[3]; Value sd_86252 = c[4]; Value w_86253 = c[5]; Value land2_86254 = c[6]; 
Value n3_86255 = ({ const Value t205076[] = {sd_86252, k_86251, X_86248, z_86249}; call(G.roll2_3297, undefined, t205076, uint32_t(4)); }); double off3_86256 = Jmax(0.0, (num(z_86249) - 45.0)); Value side8_86257 = ({ const Value t205077[] = {sd_86252, Value(616.0), Value((num(X_86248) / 5200.0))}; call(G.noise_269, undefined, t205077, uint32_t(3)); }); Value low9_86258 = ({ Value t205079 = add(base11_86250, Value(((num(({ const Value t205078[] = {Value(off3_86256), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t205078, uint32_t(3)); })) * 3.0) * num(n3_86255)))); add(t205079, Value(((Jmin(off3_86256, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_86255)))))); });
if (less(z_86249, Value(2400.0), 0)) {
return low9_86258;
}
Value a2_86259 = ({ const Value t205080[] = {sd_86252, k_86251, Value((num(X_86248) / ((num(z_86249) * 0.2) + 700.0)))}; call(G.ridge4_3298, undefined, t205080, uint32_t(3)); }); Value b_86260 = ({ const Value t205081[] = {sd_86252, add(k_86251, Value(40.0)), Value((num(X_86248) / ((num(z_86249) * 0.06) + 190.0)))}; call(G.ridge4_3298, undefined, t205081, uint32_t(3)); }); double high4_86261 = (less(z_86249, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side8_86257))));
double top3_86262 = high4_86261; double most2_86263 = 9999.0;
if (less(z_86249, Value(20000.0), 0)) {
{
for (Walk t205082(({ const Value t205083 = get(land2_86254, NM(615), SITE(129475)); ({ const Value t205084[] = {Value((num(X_86248) - 6000.0)), add(X_86248, Value(6000.0))}; invoke(t205083, NM(100), SITE(129476), t205084, uint32_t(2)); }); })); t205082.next();) { Value q2_86264 = t205082.now();
if (equal(get(q2_86264, NM(83), SITE(129477)), TX(2273))) {
{
double a3_86265 = ({ double t205085 = std::fabs((num(X_86248) - num(get(q2_86264, NM(103), SITE(129478))))); (t205085 / num(get(q2_86264, NM(295), SITE(129479)))); });
if (less(z_86249, get(q2_86264, NM(58), SITE(129480)), 0)) {
(void)(most2_86263 = ({ double t205090 = most2_86263; Jmin(t205090, num(({ Value t205089 = ({ Value t205087 = ({ Value t205086 = add(get(q2_86264, NM(207), SITE(129481)), Value(0.6)); add(t205086, Value(((num(get(q2_86264, NM(58), SITE(129482))) - num(z_86249)) * 0.07))); }); add(t205087, Value(((Jmax(0.0, (a3_86265 - 1.0)) * num(get(q2_86264, NM(295), SITE(129483)))) * 0.22))); }); add(t205089, Value((1800.0 * num(({ const Value t205088[] = {Value(a3_86265), Value(1.6), Value(3.2)}; call(G.ease_267, undefined, t205088, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_86262 = ({ double t205092 = top3_86262; (t205092 * num(({ const Value t205091[] = {Value(a3_86265), Value(0.85), Value(1.55)}; call(G.ease_267, undefined, t205091, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t205097 = most2_86263; Jmin(t205097, num(add(low9_86258, Value(({ double t205096 = ({ double t205094 = top3_86262; (t205094 * num(({ const Value t205093[] = {Value(std::log(num(z_86249))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_267, undefined, t205093, uint32_t(3)); }))); }); (t205096 * ({ double t205095 = (0.34 + (0.56 * Jpow(num(a2_86259), 1.6))); (t205095 + (((0.22 * num(b_86260)) * num(b_86260)) * num(a2_86259))); })); }))))); }));
}
// atlas 105090
Value w14207(const Call& c) { Globals& G = *now_; (void)c;     Value X_86294 = c[0]; Value z_86295 = c[1]; Value base11_86296 = c[2]; Value k_86297 = c[3]; Value sd_86298 = c[4]; 
Value n3_86299 = ({ const Value t205136[] = {sd_86298, k_86297, X_86294, z_86295}; call(G.roll2_3297, undefined, t205136, uint32_t(4)); }); double off3_86300 = Jmax(0.0, (num(z_86295) - 45.0)); double low9_86301 = (({ double t205142 = (num(base11_86296) - ({ double t205139 = (5.0 * num(({ const Value t205137[] = {z_86295, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t205137, uint32_t(3)); }))); (t205139 * (1.0 - num(({ const Value t205138[] = {z_86295, Value(260.0), Value(420.0)}; call(G.ease_267, undefined, t205138, uint32_t(3)); })))); })); (t205142 + ({ Value t205141 = ({ const Value t205140[] = {z_86295, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t205140, uint32_t(3)); }); (num(t205141) * (34.0 + (30.0 * num(n3_86299)))); })); }) + (Jmin(off3_86300, 4000.0) * 0.02));
if (less(z_86295, Value(3000.0), 0)) {
return Value((low9_86301 + (less(z_86295, Value(1000.0), 1) ? (60.0 * num(({ const Value t205143[] = {({ const Value t205144[] = {sd_86298, add(k_86297, Value(300.0)), Value((num(X_86294) / ((num(z_86295) * 0.1) + 200.0)))}; call(G.noise_269, undefined, t205144, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_267, undefined, t205143, uint32_t(3)); }))) : 0.0)));
}
Value a2_86302 = ({ const Value t205145[] = {sd_86298, k_86297, Value((num(X_86294) / ((num(z_86295) * 0.13) + 900.0)))}; call(G.ridge4_3298, undefined, t205145, uint32_t(3)); }); Value b_86303 = ({ const Value t205146[] = {sd_86298, add(k_86297, Value(40.0)), Value((num(X_86294) / ((num(z_86295) * 0.04) + 260.0)))}; call(G.ridge4_3298, undefined, t205146, uint32_t(3)); });
return Value((low9_86301 + ({ double t205148 = (less(z_86295, Value(7000.0), 0) ? 300.0 : (less(z_86295, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t205148 * ({ double t205147 = (0.3 + (0.55 * Jpow(num(a2_86302), 1.5))); (t205147 + ((0.2 * num(b_86303)) * num(b_86303))); })); })));
}
// species 107154
Value w14359(const Call& c) { (void)c;     Value r4_87192 = c[0]; 
return (less(r4_87192, Value(0.8), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : listed({TX(542), Value(0.5), Value(1.6)}));
}
// species 107654
Value w14375(const Call& c) { (void)c;     Value r4_87210 = c[0]; 
return (less(r4_87210, Value(0.8), 0) ? listed({TX(2239), Value(8.0), Value(14.0)}) : listed({TX(2176), Value(6.0), Value(9.0)}));
}
// r4 108268
Value f14449(double n3_87472, Value sd_87454, Box* e_87469) { Globals& G = *now_; 
return ({ const Value t208335[] = {sd_87454, add(Value(300.0), e_87469->v), Value(n3_87472)}; call(G.hash_268, undefined, t208335, uint32_t(3)); });
}
// night5 108296
Value w14455(const Call& c) { (void)c;     Value e_87483 = c[0]; 
return Value(less(get(e_87483, NM(65), SITE(131326)), Value(0.75), 1));
}
// species 109030
Value w14498(const Call& c) { (void)c;     Value r4_87584 = c[0]; 
return (less(r4_87584, Value(0.4), 0) ? listed({TX(13321), Value(8.0), Value(12.0)}) : (less(r4_87584, Value(0.6), 0) ? listed({TX(1490), Value(2.6), Value(4.6)}) : (less(r4_87584, Value(0.8), 0) ? listed({TX(12610), Value(8.0), Value(14.0)}) : listed({TX(34), Value(9.0), Value(15.0)}))));
}
// function 110067
Value w14577(const Call& c) { (void)c;     Value __88053 = c[0]; Value e_88054 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_88054) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_88054) * 4.0))), Value(1.7)})});
}
// spiraltower 110225
Value w14592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88146 = c[0]; Value i_88147 = c[1]; Value T6_88148 = c[2]; 
Value P15_88149 = ({ const Value t209993[] = {K2_88146, i_88147, T6_88148}; call(G.begin_3421, undefined, t209993, uint32_t(3)); }); Value q2_88150 = ({ const Value t209994 = T6_88148; ({ const Value t209995[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t209994, NM(559), SITE(132251), t209995, uint32_t(1)); }); });
(void)({ const Value t209996 = P15_88149; ({ const Value t209997[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_88150, Value(Jmax(1.6, (0.9 * num(get(P15_88149, NM(302), SITE(132252))))))}; invoke(t209996, NM(210), SITE(132253), t209997, uint32_t(3)); }); });
(void)({ const Value t209998 = P15_88149; ({ const Value t209999[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_88150, Value(Jmax(1.1, (0.7 * num(get(P15_88149, NM(302), SITE(132254))))))}; invoke(t209998, NM(210), SITE(132255), t209999, uint32_t(3)); }); });
(void)({ const Value t210000 = P15_88149; ({ const Value t210001[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_88150}; invoke(t210000, NM(476), SITE(132256), t210001, uint32_t(5)); }); });
(void)({ const Value t210002 = P15_88149; ({ const Value t210003[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_88150}; invoke(t210002, NM(476), SITE(132257), t210003, uint32_t(5)); }); });
(void)({ const Value t210004 = P15_88149; ({ const Value t210005[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_88150}; invoke(t210004, NM(476), SITE(132258), t210005, uint32_t(5)); }); });
(void)({ const Value t210006 = P15_88149; ({ const Value t210007[] = {({ const Value t210008 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t210009[] = {Value(function(w14593, "", 1, {}, 2))}; invoke(t210008, NM(16), SITE(132259), t210009, uint32_t(1)); }); })}; invoke(t210006, NM(210), SITE(132260), t210007, uint32_t(1)); }); });
return undefined;
}
// bigorange 110260
Value w14595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88171 = c[0]; Value i_88172 = c[1]; Value T6_88173 = c[2]; 
Value P15_88174 = ({ const Value t210081[] = {K2_88171, i_88172, T6_88173}; call(G.begin_3421, undefined, t210081, uint32_t(3)); }); Value mat5_88175 = ({ const Value t210082[] = {K2_88171}; call(G.near6_3171, undefined, t210082, uint32_t(1)); }); const Value t210083 = K2_88171; needObject(t210083); Value c2_88176 = get(t210083, NM(186), SITE(132320)); Value L5_88177 = get(t210083, NM(207), SITE(132321)); Value q2_88178 = ({ const Value t210084[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_88175, undefined, t210084, uint32_t(1)); });
(void)({ const Value t210085 = P15_88174; ({ const Value t210086[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t210087[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88175, undefined, t210087, uint32_t(1)); })}; invoke(t210085, NM(476), SITE(132322), t210086, uint32_t(5)); }); });
(void)({ const Value t210088 = P15_88174; ({ const Value t210089[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t210090[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_88175, undefined, t210090, uint32_t(1)); })}; invoke(t210088, NM(562), SITE(132323), t210089, uint32_t(2)); }); });
(void)({ const Value t210091 = P15_88174; ({ const Value t210092[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t210093 = K2_88171; ({ const Value t210094[] = {({ const Value t210095 = K2_88171; ({ const Value t210096[] = {({ const Value t210097 = L5_88177; ({ const Value t210098[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t210097, NM(193), SITE(132324), t210098, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_88177, NM(65), SITE(132325)))))}; invoke(t210095, NM(556), SITE(132326), t210096, uint32_t(3)); }); })}; invoke(t210093, NM(555), SITE(132327), t210094, uint32_t(1)); }); })}; invoke(t210091, NM(476), SITE(132328), t210092, uint32_t(5)); }); });
{ double e_88179 = 0.0;
for (; (e_88179 < 9.0); (e_88179 = (e_88179 + 1.0))) {
{ double v_88180 = 0.0;
for (; (v_88180 < 2.0); (v_88180 = (v_88180 + 1.0))) {
(void)({ const Value t210101 = P15_88174; ({ const Value t210102[] = {Value(((-15.4) + (e_88179 * 1.3))), Value((1.15 + (v_88180 * 0.5))), Value(0.24), ({ const Value t210103[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_88175, undefined, t210103, uint32_t(1)); }), Value(false)}; invoke(t210101, NM(349), SITE(132329), t210102, uint32_t(5)); }); });
} }
} }
(void)({ const Value t210104 = P15_88174; ({ const Value t210105[] = {TX(13365), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t210106 = K2_88171; ({ const Value t210107[] = {G.WHITE17_3410, Value(0.96)}; invoke(t210106, NM(555), SITE(132330), t210107, uint32_t(2)); }); })}; invoke(t210104, NM(39), SITE(132331), t210105, uint32_t(5)); }); });
(void)({ const Value t210108 = c2_88176; invoke(t210108, NM(119), SITE(132332), nullptr, uint32_t(0)); });
(void)({ const Value t210109 = c2_88176; ({ const Value t210110[] = {({ const Value t210111 = P15_88174; ({ const Value t210112[] = {Value(5.0)}; invoke(t210111, NM(477), SITE(132333), t210112, uint32_t(1)); }); }), ({ const Value t210113 = P15_88174; ({ const Value t210114[] = {Value(5.6)}; invoke(t210113, NM(560), SITE(132334), t210114, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88174, NM(302), SITE(132335))))), Value(0.0), Value(G.TAU44_3409)}; invoke(t210109, NM(275), SITE(132336), t210110, uint32_t(5)); }); });
(void)({ const Value t210115 = c2_88176; invoke(t210115, NM(35), SITE(132337), nullptr, uint32_t(0)); });
(void)({ const Value t210116 = c2_88176; invoke(t210116, NM(121), SITE(132338), nullptr, uint32_t(0)); });
(void)({ const Value t210117 = q2_88178; set(c2_88176, NM(27), t210117, SITE(132339)); t210117; });
(void)({ const Value t210118 = c2_88176; invoke(t210118, NM(204), SITE(132340), nullptr, uint32_t(0)); });
(void)({ const Value t210119 = P15_88174; ({ const Value t210120[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t210121 = K2_88171; ({ const Value t210122[] = {({ const Value t210123 = K2_88171; ({ const Value t210124[] = {({ const Value t210125 = L5_88177; ({ const Value t210126[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t210125, NM(193), SITE(132341), t210126, uint32_t(1)); }); }), get(L5_88177, NM(104), SITE(132342)), Value(0.05)}; invoke(t210123, NM(556), SITE(132343), t210124, uint32_t(3)); }); }), Value(0.55)}; invoke(t210121, NM(555), SITE(132344), t210122, uint32_t(2)); }); })}; invoke(t210119, NM(349), SITE(132345), t210120, uint32_t(4)); }); });
(void)({ const Value t210127 = P15_88174; ({ const Value t210128[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t210129[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_88175, undefined, t210129, uint32_t(1)); })}; invoke(t210127, NM(476), SITE(132346), t210128, uint32_t(5)); }); });
(void)({ const Value t210130 = c2_88176; invoke(t210130, NM(40), SITE(132347), nullptr, uint32_t(0)); });
(void)({ const Value t210131 = c2_88176; invoke(t210131, NM(119), SITE(132348), nullptr, uint32_t(0)); });
(void)({ const Value t210132 = c2_88176; ({ const Value t210133[] = {({ const Value t210134 = P15_88174; ({ const Value t210135[] = {Value(5.0)}; invoke(t210134, NM(477), SITE(132349), t210135, uint32_t(1)); }); }), ({ const Value t210136 = P15_88174; ({ const Value t210137[] = {Value(5.6)}; invoke(t210136, NM(560), SITE(132350), t210137, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88174, NM(302), SITE(132351))))), Value(0.92), Value(((G.TAU44_3409 / 2.0) - 0.92)), Value(true)}; invoke(t210132, NM(275), SITE(132352), t210133, uint32_t(6)); }); });
(void)({ const Value t210138 = c2_88176; invoke(t210138, NM(291), SITE(132353), nullptr, uint32_t(0)); });
if (less(get(P15_88174, NM(302), SITE(132354)), Value(3.0), 1)) {
{ double e_88181 = 0.0;
for (; (e_88181 < 26.0); (e_88181 = (e_88181 + 1.0))) {
(void)({ const Value t210140 = P15_88174; ({ const Value t210141[] = {Value((5.0 + ({ double t210143 = (5.4 * std::sqrt(num(({ const Value t210142[] = {Value(e_88181), Value(1.0)}; call(G.hash_268, undefined, t210142, uint32_t(2)); })))); (t210143 * std::cos((e_88181 * 2.4))); }))), Value((6.0 + ({ double t210145 = (5.0 * std::sqrt(num(({ const Value t210144[] = {Value(e_88181), Value(1.0)}; call(G.hash_268, undefined, t210144, uint32_t(2)); })))); (t210145 * std::sin((e_88181 * 2.4))); }))), Value(0.09), ({ const Value t210146[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_88175, undefined, t210146, uint32_t(1)); }), Value(false)}; invoke(t210140, NM(349), SITE(132355), t210141, uint32_t(5)); }); });
} }
}
(void)({ const Value t210147 = P15_88174; ({ const Value t210148[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t210149[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_88175, undefined, t210149, uint32_t(1)); })}; invoke(t210147, NM(562), SITE(132356), t210148, uint32_t(2)); }); });
(void)({ const Value t210150 = P15_88174; ({ const Value t210151[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t210152 = K2_88171; ({ const Value t210153[] = {({ const Value t210154 = K2_88171; ({ const Value t210155[] = {({ const Value t210156 = L5_88177; ({ const Value t210157[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t210156, NM(193), SITE(132357), t210157, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L5_88177, NM(65), SITE(132358)))))}; invoke(t210154, NM(556), SITE(132359), t210155, uint32_t(3)); }); })}; invoke(t210152, NM(555), SITE(132360), t210153, uint32_t(1)); }); })}; invoke(t210150, NM(476), SITE(132361), t210151, uint32_t(5)); }); });
(void)({ const Value t210158 = P15_88174; ({ const Value t210159[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t210160[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88175, undefined, t210160, uint32_t(1)); })}; invoke(t210158, NM(476), SITE(132362), t210159, uint32_t(5)); }); });
(void)({ const Value t210161 = K2_88171; ({ const Value t210162[] = {add(get(i_88172, NM(103), SITE(132363)), Value(4.4)), add(get(i_88172, NM(493), SITE(132364)), Value(0.4)), ({ Obj* t210163 = object(2); copyInto(t210163, ({ const Value t210164 = K2_88171; ({ const Value t210165[] = {get(i_88172, NM(492), SITE(132365))}; invoke(t210164, NM(631), SITE(132366), t210165, uint32_t(1)); }); })); t210163->put(NM(370), Value((-1.0))); Value{t210163}; })}; invoke(t210161, NM(505), SITE(132367), t210162, uint32_t(3)); }); });
(void)({ const Value t210166 = K2_88171; ({ const Value t210167[] = {add(get(i_88172, NM(103), SITE(132368)), Value(0.6)), Value((num(get(i_88172, NM(493), SITE(132369))) - 1.8)), ({ Obj* t210168 = object(3); copyInto(t210168, ({ const Value t210169 = K2_88171; ({ const Value t210170[] = {add(get(i_88172, NM(492), SITE(132370)), Value(3.0))}; invoke(t210169, NM(631), SITE(132371), t210170, uint32_t(1)); }); })); t210168->put(NM(370), Value(1.0)); t210168->put(NM(84), TX(1074)); Value{t210168}; })}; invoke(t210166, NM(505), SITE(132372), t210167, uint32_t(3)); }); });
(void)({ const Value t210171 = P15_88174; ({ const Value t210172[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t210173[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88175, undefined, t210173, uint32_t(1)); })}; invoke(t210171, NM(476), SITE(132373), t210172, uint32_t(5)); }); });
(void)({ const Value t210174 = P15_88174; ({ const Value t210175[] = {TX(13366), Value(5.0), Value(5.25), Value(1.02), ({ const Value t210176 = K2_88171; ({ const Value t210177[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t210176, NM(555), SITE(132374), t210177, uint32_t(1)); }); })}; invoke(t210174, NM(39), SITE(132375), t210175, uint32_t(5)); }); });
(void)({ const Value t210178[] = {K2_88171, P15_88174, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_3169, NM(97), SITE(132376)), Value(1.3)}; call(G.tube6_3176, undefined, t210178, uint32_t(5)); });
(void)({ const Value t210179[] = {K2_88171, i_88172, Value((num(get(i_88172, NM(493), SITE(132377))) - 5.0)), listed({listed({Value((-13.0)), TX(187), ({ Value t210180 = G.COATS5_3426; element(t210180, Jmod(num(get(i_88172, NM(492), SITE(132378))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(186), ({ Value t210181 = G.COATS5_3426; element(t210181, Jmod(double(i32(num(get(i_88172, NM(492), SITE(132379)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3424, undefined, t210179, uint32_t(4)); });
(void)({ const Value t210182[] = {K2_88171, P15_88174, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t210182, uint32_t(4)); });
return undefined;
}
// B5 111443
Value w14699(const Call& c) { (void)c;     Value w_88899 = c[0]; Value d_88900 = c[1]; Value h4_88901 = c[2]; Value m3_88902 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_88899, d_88900, h4_88901}), m3_88902});
}
// function 114085
Value w14928(const Call& c) { Globals& G = *now_; (void)c;     Value e_90306 = c[0]; 
return ({ const Value t216419 = ({ const Value t216418[] = {e_90306}; call(G.night6_3560, undefined, t216418, uint32_t(1)); }); !truthy(t216419) ? t216419 : Value(less(get(get(e_90306, NM(501), SITE(135979)), NM(489), SITE(135980)), Value(0.05), 0)); });
}
// ends3 115035
Value w14990(const Call& c) { (void)c;     Value q2_90408 = c[0]; 
return (less(get(q2_90408, NM(271), SITE(136091)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_90408, NM(271), SITE(136090)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// function 115286
Value w15003(const Call& c) { Globals& G = *now_; (void)c;   const double free4_90433 = num(c.fn->held_()[0]); const Value sum5_90434 = c.fn->held_()[1]; const Value halls_90435 = c.fn->held_()[2]; const Value c2_90422 = c.fn->held_()[3]; Box* x_90436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_90425 = c.fn->held_()[5];  Value kind3_90444 = c[0]; Value i_90445 = c[1]; 
double len3_90446 = ((free4_90433 * num(get(element(G.HALL_3601, kind3_90444), NM(87), SITE(136144)))) / num(sum5_90434)); Value H7_90447 = element(G.HALL_3601, kind3_90444);
(void)({ const Value t216578 = halls_90435; ({ const Value t216579[] = {made(SHAPE(2139), {({ Value t216580 = get(c2_90422, NM(486), SITE(136145)); add(t216580, x_90436->v); }), add(({ Value t216581 = get(c2_90422, NM(486), SITE(136146)); add(t216581, x_90436->v); }), Value(len3_90446)), kind3_90444, Value(({ Value t216584 = get(H7_90447, NM(227), SITE(136147)); (num(t216584) * num(({ const Value t216582[] = {Value(0.88), Value(1.14), ({ const Value t216583[] = {seed2_90425, Value(7001.0), get(c2_90422, NM(80), SITE(136148)), i_90445}; call(G.hash_268, undefined, t216583, uint32_t(4)); })}; call(G.mix3_265, undefined, t216582, uint32_t(3)); }))); })), get(H7_90447, NM(64), SITE(136149)), Value(std::floor((1000000.0 * num(({ const Value t216585[] = {seed2_90425, Value(7002.0), get(c2_90422, NM(80), SITE(136150)), i_90445}; call(G.hash_268, undefined, t216585, uint32_t(4)); })))))})}; invoke(t216578, NM(2), SITE(136151), t216579, uint32_t(1)); }); });
(void)(x_90436->v = ({ Value t216586 = x_90436->v; add(t216586, Value((len3_90446 + G.WALL4_3600))); }));
return undefined;
}
// css4 115889
Value w15080(const Call& c) { (void)c;     Value q2_90858 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_90858, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90858, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90858, 2.0))) | i32(0.0))), TX(22)});
}
// garden 116118
Value w15101(const Call& c) { (void)c;     Value r4_91012 = c[0]; 
return Value((less(r4_91012, Value(0.45), 0) ? 8.0 : 5.2));
}
// look 117431
Value w15212(const Call& c) { (void)c;     Value id_91389 = c[0]; 
return (truthy(Jmod(num(id_91389), 9.0)) ? f3439(id_91389) : ({ Obj* t218559 = object(6); copyInto(t218559, f3439(id_91389)); t218559->put(NM(152), Value(1.0)); t218559->put(NM(890), TX(1777)); t218559->put(NM(297), Value(4.0)); t218559->put(NM(469), TX(12896)); t218559->put(NM(508), Value(0.0)); Value{t218559}; }));
}
// hazard 118895
Value w15265(const Call& c) { (void)c;     Value B14_91514 = c[0]; Value x_91515 = c[1]; Value y_91516 = c[2]; Value w_91517 = c[3]; Value h4_91518 = c[4]; 
const Value t218735 = B14_91514; needObject(t218735); Value c2_91519 = get(t218735, NM(186), SITE(137385));
(void)({ const Value t218736 = c2_91519; invoke(t218736, NM(35), SITE(137386), nullptr, uint32_t(0)); });
(void)({ const Value t218737 = c2_91519; invoke(t218737, NM(119), SITE(137387), nullptr, uint32_t(0)); });
(void)({ const Value t218738 = c2_91519; ({ const Value t218739[] = {x_91515, y_91516, w_91517, h4_91518}; invoke(t218738, NM(120), SITE(137388), t218739, uint32_t(4)); }); });
(void)({ const Value t218740 = c2_91519; invoke(t218740, NM(121), SITE(137389), nullptr, uint32_t(0)); });
(void)({ const Value t218741 = B14_91514; ({ const Value t218742[] = {x_91515, y_91516, w_91517, h4_91518, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t218741, NM(476), SITE(137390), t218742, uint32_t(6)); }); });
{ double e_91520 = (num(x_91515) - num(h4_91518));
for (; ({ double t218745 = e_91520; less(Value(t218745), add(x_91515, w_91517), 0); }); (void)(e_91520 = ({ double t218743 = e_91520; (t218743 + (num(h4_91518) * 1.4)); }))) {
(void)({ const Value t218746 = B14_91514; ({ const Value t218747[] = {listed({listed({Value(e_91520), y_91516}), listed({Value(({ double t218748 = e_91520; (t218748 + (num(h4_91518) * 0.7)); })), y_91516}), listed({Value(({ double t218749 = e_91520; (t218749 + (num(h4_91518) * 1.7)); })), add(y_91516, h4_91518)}), listed({add(Value(e_91520), h4_91518), add(y_91516, h4_91518)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t218746, NM(562), SITE(137391), t218747, uint32_t(3)); }); });
} }
(void)({ const Value t218750 = c2_91519; invoke(t218750, NM(40), SITE(137392), nullptr, uint32_t(0)); });
return undefined;
}
// stage 118917
Value w15267(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91524 = c[0]; Value w_91525 = c[1]; Value h4_91526 = c[2]; Value sd_91527 = c[3]; 
(void)({ const Value t218762[] = {B14_91524, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218762, uint32_t(3)); });
(void)({ const Value t218763[] = {B14_91524, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3767, undefined, t218763, uint32_t(5)); });
(void)({ const Value t218764 = B14_91524; ({ const Value t218765[] = {add(TX(13622), Value((Jmod(num(sd_91527), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(13)}; invoke(t218764, NM(39), SITE(137395), t218765, uint32_t(7)); }); });
(void)({ const Value t218766 = B14_91524; ({ const Value t218767[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t218766, NM(476), SITE(137396), t218767, uint32_t(6)); }); });
(void)({ const Value t218768[] = {B14_91524, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218768, uint32_t(2)); });
(void)({ const Value t218769[] = {B14_91524, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe2_3766, undefined, t218769, uint32_t(4)); });
return undefined;
}
// panelAt 119090
Value w15278(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91601 = c[0]; Value i_91602 = c[1]; Value j_91603 = c[2]; 
Value u_91604 = ({ const Value t219014[] = {q2_91601, i_91602}; call(G.role_3759, undefined, t219014, uint32_t(2)); }); Value l_91605 = element(G.ORDER_3769, u_91604); double n3_91606 = Jround(({ double t219017 = ({ Value t219016 = ({ Value t219015 = get(q2_91601, NM(1710), SITE(137494)); element(t219015, add(i_91602, Value(1.0))); }); (num(t219016) - num(element(get(q2_91601, NM(1710), SITE(137495)), i_91602))); }); (t219017 / G.P12_3755); })); bool back6_91607 = less(get(q2_91601, NM(271), SITE(137496)), Value(0.0), 0);
Value k_91608 = element(l_91605, ({ Value t219018 = (back6_91607 ? Value(((n3_91606 - 1.0) - num(j_91603))) : j_91603); Jmod(num(t219018), num(lengthOf(l_91605, SITE(137497)))); }));
if ((equal(k_91608, TX(610)) && !equal(get(q2_91601, NM(83), SITE(137498)), TX(273)))) {
(void)(k_91608 = (truthy(Jmod(num(j_91603), 2.0)) ? TX(2373) : TX(2375)));
}
return k_91608;
}
// susuki 121761
Value w15473(const Call& c) { Globals& G = *now_; (void)c;     Value d_92650 = c[0]; 
return ({ const Value t221736[] = {d_92650, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3896, undefined, t221736, uint32_t(5)); });
}
// lit6 121812
Value w15489(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92686 = c[0]; Value q2_92687 = c[1]; Value t221793 = c[2]; if (t221793.undef()) t221793 = Value(1.0); Value on14_92688 = t221793; Value t221794 = c[3]; if (t221794.undef()) t221794 = Value(1.0); Value a2_92689 = t221794; 
const Value t221795 = K2_92686; needObject(t221795); Value L5_92690 = get(t221795, NM(207), SITE(139138)); Value n3_92691 = ({ const Value t221796[] = {Value((num(({ const Value t221797[] = {K2_92686}; call(G.eve3_3904, undefined, t221797, uint32_t(1)); })) * num(on14_92688)))}; call(G.clamp4_264, undefined, t221796, uint32_t(1)); });
return ({ const Value t221798 = K2_92686; ({ const Value t221799[] = {({ const Value t221800 = K2_92686; ({ const Value t221801[] = {({ const Value t221802 = K2_92686; ({ const Value t221803[] = {({ const Value t221804 = L5_92690; ({ const Value t221805[] = {q2_92687}; invoke(t221804, NM(193), SITE(139139), t221805, uint32_t(1)); }); }), get(L5_92690, NM(104), SITE(139140)), Value(0.1)}; invoke(t221802, NM(556), SITE(139141), t221803, uint32_t(3)); }); }), ({ const Value t221806 = K2_92686; ({ const Value t221807[] = {q2_92687, G.WHITE25_3884, Value(0.16)}; invoke(t221806, NM(556), SITE(139142), t221807, uint32_t(3)); }); }), n3_92691}; invoke(t221800, NM(556), SITE(139143), t221801, uint32_t(3)); }); }), a2_92689}; invoke(t221798, NM(555), SITE(139144), t221799, uint32_t(2)); }); });
}
// function 121965
Value w15507(const Call& c) { (void)c;   const Value x_92841 = c.fn->held_()[0]; const Value w_92843 = c.fn->held_()[1]; const Value y_92842 = c.fn->held_()[2]; const Value h4_92844 = c.fn->held_()[3];  Value u_92851 = c[0]; 
return listed({listed({Value((num(x_92841) - ({ double t222122 = (num(w_92843) * 0.5); (t222122 * std::sqrt((1.0 - (((4.0 * num(u_92851)) * num(u_92851)) * 0.9)))); }))), add(y_92842, Value((num(u_92851) * num(h4_92844))))}), listed({add(x_92841, Value(({ double t222123 = (num(w_92843) * 0.5); (t222123 * std::sqrt((1.0 - (((4.0 * num(u_92851)) * num(u_92851)) * 0.9)))); }))), add(y_92842, Value((num(u_92851) * num(h4_92844))))})});
}
// laketorii 125287
Value w15669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93830 = c[0]; Value i_93831 = c[1]; Value T6_93832 = c[2]; 
Value P15_93833 = ({ const Value t224118[] = {K2_93830, get(T6_93832, NM(477), SITE(140247)), ({ const Value t224119 = K2_93830; ({ const Value t224120[] = {Value(0.0), get(i_93831, NM(493), SITE(140248))}; invoke(t224119, NM(593), SITE(140249), t224120, uint32_t(2)); }); }), get(T6_93832, NM(302), SITE(140250)), get(T6_93832, NM(49), SITE(140251))}; call(G.pen6_3895, undefined, t224118, uint32_t(5)); });
(void)({ const Value t224121[] = {K2_93830, P15_93833, Value(0.0), Value(9.0), G.VERM_3889, made(SHAPE(2216), {Value(1.0)})}; call(G.torii_3915, undefined, t224121, uint32_t(6)); });
(void)({ const Value t224122[] = {K2_93830, P15_93833, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4034, undefined, t224122, uint32_t(4)); });
(void)({ const Value t224123 = P15_93833; ({ const Value t224124[] = {({ const Value t224125[] = {get(i_93831, NM(492), SITE(140252)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t224125, uint32_t(7)); }), ({ const Value t224126 = T6_93832; ({ const Value t224127[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t224126, NM(559), SITE(140253), t224127, uint32_t(1)); }); })}; invoke(t224123, NM(562), SITE(140254), t224124, uint32_t(2)); }); });
return undefined;
}
// kiosk 126528
Value w15787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94632 = c[0]; Value q2_94633 = c[1]; Value T6_94634 = c[2]; 
(void)({ const Value t226427[] = {K2_94632, ({ const Value t226428[] = {K2_94632, T6_94634}; call(G.at11_4051, undefined, t226428, uint32_t(2)); }), Value(3.0), TX(13766), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_94633, NM(495), SITE(141512))}; call(G.stand4_4058, undefined, t226427, uint32_t(7)); });
return undefined;
}
// lanternrow 127002
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94987 = c[0]; Value q2_94988 = c[1]; Value T6_94989 = c[2]; 
Value P15_94990 = ({ const Value t227479[] = {K2_94987, T6_94989}; call(G.at11_4051, undefined, t227479, uint32_t(2)); }); double n3_94991 = 7.0; Value w_94992 = ({ const Value t227480[] = {listed({TX(2467), TX(2433), TX(2459), TX(2)}), ({ const Value t227481 = T6_94989; ({ const Value t227482[] = {Value(1.0)}; invoke(t227481, NM(61), SITE(142107), t227482, uint32_t(1)); }); })}; call(G.pickOf3_3959, undefined, t227480, uint32_t(2)); });
(void)({ const Value t227483 = P15_94990; ({ const Value t227484[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t227485 = global(NM(122), SITE(142108)); ({ const Value t227486[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15844, "", 2, {}, 2))}; invoke(t227485, NM(123), SITE(142109), t227486, uint32_t(2)); }); })}), ({ const Value t227488 = ({ const Value t227487[] = {K2_94987}; call(G.near6_3171, undefined, t227487, uint32_t(1)); }); ({ const Value t227489[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t227488, undefined, t227489, uint32_t(1)); }); }), Value(1.1)}; invoke(t227483, NM(210), SITE(142110), t227484, uint32_t(3)); }); });
{ double e_94995 = 0.0;
for (; (e_94995 < n3_94991); (e_94995 = (e_94995 + 1.0))) {
{
double a2_94996 = ((-5.2) + ((e_94995 * 10.4) / (n3_94991 - 1.0))); double y_94997 = (3.3 - (0.5 * std::sin((((a2_94996 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t227491[] = {K2_94987, P15_94990, Value(a2_94996), Value((y_94997 - 0.5)), Value(0.55), Value(0.8), w_94992, (less(({ const Value t227492 = T6_94989; ({ const Value t227493[] = {Value(2.0)}; invoke(t227492, NM(61), SITE(142111), t227493, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t227494 = T6_94989; ({ const Value t227495[] = {Value(2.0)}; invoke(t227494, NM(61), SITE(142112), t227495, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_3917, undefined, t227491, uint32_t(9)); });
}
} }
return undefined;
}
// P29 127111
Value w15855(const Call& c) { (void)c;     Value t_95067 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_95067 : ({ const Value t227695[] = {t_95067}; construct(global(NM(274), SITE(142229)), t227695, uint32_t(1)); }));
}
// at19 130868
Value f16109(Value x_96208, Value o2_96209, Value d_96210, Value a2_96190, Value m3_96192, Value S44_96193) { if (missing(d_96210)) d_96210 = Value(0.0); 
return ({ const Value t229615[] = {add(m3_96192, x_96208), o2_96209, add(({ const Value t229616 = S44_96193; ({ const Value t229617[] = {x_96208, o2_96209}; invoke(t229616, NM(140), SITE(143470), t229617, uint32_t(2)); }); }), d_96210)}; call(a2_96190, undefined, t229615, uint32_t(3)); });
}
// crowd 132710
Value w16233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96891 = c[0]; Value X1_96892 = c[1]; Value d_96893 = c[2]; Value t230465 = c[3]; if (t230465.undef()) t230465 = Value(0.8); Value each4_96894 = t230465; Value t230466 = c[4]; if (t230466.undef()) t230466 = Value(0.38); Value y_96895 = t230466; 
if (truthy(({ const Value t230467 = get(self, NM(137), SITE(143982)); !truthy(t230467) ? t230467 : Value(less(y_96895, Value(0.4), 0)); }))) {
{
if (less(({ const Value t230468 = get(self, NM(280), SITE(143983)); !t230468.none() ? t230468 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t230469 = G.FENCE_4390; ({ const Value t230470[] = {self, X0_96891, X1_96892, Value((num(d_96893) - 0.18))}; invoke(t230469, NM(1055), SITE(143984), t230470, uint32_t(4)); }); });
}
}
{ Value X_96896 = add(X0_96891, Value(0.3));
for (; less(X_96896, X1_96892, 0); (void)(X_96896 = ({ Value t230472 = X_96896; add(t230472, Value((num(each4_96894) * (0.7 + (0.6 * num(({ const Value t230471 = self; invoke(t230471, NM(61), SITE(143985), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t230476 = ({ const Value t230474 = self; invoke(t230474, NM(61), SITE(143986), nullptr, uint32_t(0)); }); less(t230476, ({ const Value t230475 = get(self, NM(280), SITE(143987)); !t230475.none() ? t230475 : Value(1.0); }), 0); })) {
(void)({ const Value t230477 = self; ({ const Value t230478[] = {X_96896, add(d_96893, Value((0.35 * num(({ const Value t230479 = self; invoke(t230479, NM(61), SITE(143988), nullptr, uint32_t(0)); }))))), y_96895}; invoke(t230477, NM(1778), SITE(143989), t230478, uint32_t(3)); }); });
}
} }
return undefined;
}
// P15 132928
Value f16256(Value u_97058, Value v_97059, Value across4_97049, Value X_97044, Value y_97045, Value d_97046, Value S44_97052) { 
return (truthy(across4_97049) ? listed({X_97044, add(y_97045, v_97059), add(d_97046, Value((num(S44_97052) * num(u_97058))))}) : listed({Value((num(X_97044) - (num(S44_97052) * num(u_97058)))), add(y_97045, v_97059), d_97046}));
}
// shade 135594
Value w16427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98037 = c[0]; Value t233347 = c[1]; if (t233347.undef()) t233347 = Value(1.0); Value h4_98038 = t233347; 
Value g_98039 = ({ const Value t233348 = c2_98037; ({ const Value t233349[] = {Value(0.0), Value(0.0), Value(0.0), h4_98038}; invoke(t233348, NM(301), SITE(145452), t233349, uint32_t(4)); }); });
(void)({ const Value t233350 = g_98039; ({ const Value t233351[] = {Value(0.0), TX(13870)}; invoke(t233350, NM(45), SITE(145453), t233351, uint32_t(2)); }); });
(void)({ const Value t233352 = g_98039; ({ const Value t233353[] = {Value(0.45), TX(13871)}; invoke(t233352, NM(45), SITE(145454), t233353, uint32_t(2)); }); });
(void)({ const Value t233354 = g_98039; ({ const Value t233355[] = {Value(1.0), TX(200)}; invoke(t233354, NM(45), SITE(145455), t233355, uint32_t(2)); }); });
return g_98039;
}
// dim12 135834
Value w16458(const Call& c) { (void)c;     Value q2_98230 = c[0]; Value k_98231 = c[1]; 
return listed({Value((num(element(q2_98230, 0.0)) * num(k_98231))), Value((num(element(q2_98230, 1.0)) * num(k_98231))), Value((num(element(q2_98230, 2.0)) * num(k_98231)))});
}
// L5 135953
Value w16480(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_98312 = c.fn->held_()[0]; const Value h4_98309 = c.fn->held_()[1]; const Value s2_98313 = c.fn->held_()[2]; const Value f3_98310 = c.fn->held_()[3];  Value l_98318 = c[0]; 
double side8_98319 = (less(l_98318, Value(0.0), 0) ? (-1.0) : 1.0); Value Q6_98320 = ({ const Value t233900[] = {w_98312, h4_98309, Value(side8_98319)}; call(G.place32_3723, undefined, t233900, uint32_t(3)); });
return ({ const Value t233901 = Q6_98320; ({ const Value t233902[] = {((side8_98319 < 0.0) ? s2_98313 : Value((num(({ Value t233903 = get(h4_98309, NM(60), SITE(145865)); add(t233903, get(h4_98309, NM(129), SITE(145866))); })) - num(s2_98313)))), Value(Jmax(30.0, num(({ const Value t233904 = self; ({ const Value t233905[] = {Value(side8_98319), f3_98310, l_98318}; invoke(t233904, NM(3426), SITE(145867), t233905, uint32_t(3)); }); }))))}; invoke(t233901, NM(565), SITE(145868), t233902, uint32_t(2)); }); });
}
// sub3 136382
Value f16578(Value p_98879, Value q2_98880) { 
return listed({Value(({ Value t234765 = element(p_98879, 0.0); (num(t234765) - num(element(q2_98880, 0.0))); })), Value(({ Value t234766 = element(p_98879, 1.0); (num(t234766) - num(element(q2_98880, 1.0))); })), Value(({ Value t234767 = element(p_98879, 2.0); (num(t234767) - num(element(q2_98880, 2.0))); }))});
}
// rib 136391
Value f16585(Value p_98894, Value q2_98895, double wd_98896, Value col_98897, Value C7_98843, Value d_98822, Value L5_98824) { Globals& G = *now_; 
Value m3_98898 = listed({Value((num(({ Value t234789 = element(p_98894, 0.0); add(t234789, element(q2_98895, 0.0)); })) / 2.0)), Value((num(({ Value t234790 = element(p_98894, 1.0); add(t234790, element(q2_98895, 1.0)); })) / 2.0)), Value((num(({ Value t234791 = element(p_98894, 2.0); add(t234791, element(q2_98895, 2.0)); })) / 2.0))}); Value n3_98899 = f16580(f16578(m3_98898, listed({element(C7_98843, 0.0), Value(({ Value t234792 = element(C7_98843, 1.0); (num(t234792) - (num(get(d_98822, NM(227), SITE(146304))) * 0.4)); })), element(C7_98843, 2.0)}))); Value t_98900 = f16580(f16579(f16578(q2_98895, p_98894), n3_98899)); double h4_98901 = (wd_98896 / 2.0);
(void)f16586(t_98900, col_98897, L5_98824, p_98894, h4_98901, q2_98895);
(void)({ Value t234794 = f16582(n3_98899, t_98900, 0.001); f16586(t234794, ({ const Value t234793[] = {col_98897, Value(0.74)}; call(G.dim12_4476, undefined, t234793, uint32_t(2)); }), L5_98824, p_98894, h4_98901, q2_98895); });
return undefined;
}
// tram 136576
Value w16650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99183 = c[0]; Value h4_99184 = c[1]; Value Q6_99185 = c[2]; Value l_99186 = c[3]; const Value t235111 = c[4]; needObject(t235111); Value z_99187 = get(t235111, NM(493), SITE(146530)); 
if (less(get(Q6_99185, NM(271), SITE(146531)), Value(0.0), 1)) {
return undefined;
}
const Value t235112 = k_99183; needObject(t235112); Value band7_99188 = get(t235112, NM(417), SITE(146532)); Value fine2_99189 = get(t235112, NM(285), SITE(146533)); Value m3_99190 = ({ const Value t235113 = l_99186; ({ const Value t235114[] = {Value(function(w16651, "", 1, {h4_99184}, 2))}; invoke(t235113, NM(70), SITE(146534), t235114, uint32_t(1)); }); });
if (less(lengthOf(m3_99190, SITE(146535)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235115(listed({Value((-G.TRACK2_4491)), Value(G.TRACK2_4491)})); t235115.next();) { Value e_99192 = t235115.now();
{
Value o_99193 = Value(function(w16652, "o", 1, {Q6_99185, z_99187, e_99192, self}, 2));
if (!truthy(fine2_99189)) {
{
(void)({ const Value t235116[] = {m3_99190, Value(function(w16653, "", 1, {o_99193}, 2)), Value(0.14), Value(function(w16654, "", 1, {o_99193}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3433), SITE(146536))}; call(band7_99188, undefined, t235116, uint32_t(7)); });
continue;
}
}
(void)({ const Value t235117[] = {m3_99190, Value(function(w16655, "", 1, {o_99193}, 2)), Value(0.13), Value(function(w16656, "", 1, {o_99193}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3433), SITE(146537))}; call(band7_99188, undefined, t235117, uint32_t(7)); });
for (Walk t235118(listed({Value((-0.72)), Value(0.72)})); t235118.next();) { Value x_99199 = t235118.now();
(void)({ const Value t235119[] = {m3_99190, Value(function(w16657, "", 1, {o_99193, x_99199}, 2)), Value(0.15), Value(function(w16658, "", 1, {o_99193, x_99199}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3433), SITE(146538))}; call(band7_99188, undefined, t235119, uint32_t(7)); });
}
}
}
return undefined;
}
// function 136586
Value w16656(const Call& c) { (void)c;   const Value o_99193 = c.fn->held_()[0];  Value f3_99198 = c[0]; 
return add(({ const Value t235125[] = {f3_99198}; call(o_99193, undefined, t235125, uint32_t(1)); }), Value(1.15));
}
// function 136787
Value w16693(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99391 = c.fn->held_()[0]; const Value D11_99385 = c.fn->held_()[1]; const Value side8_99390 = c.fn->held_()[2];  Value what_99392 = c[0]; Value e_99393 = c[1]; 
if (truthy(({ const Value t235429 = ({ const bool t235428 = !equal(what_99392, TX(2296)); t235428 ? Value(t235428) : get(e_99393, NM(993), SITE(146846)); }); truthy(t235429) ? t235429 : Value(less(get(e_99393, NM(493), SITE(146847)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_99394 = ({ const Value t235430 = Q6_99391; ({ const Value t235431[] = {get(e_99393, NM(477), SITE(146848))}; invoke(t235430, NM(103), SITE(146849), t235431, uint32_t(1)); }); }); double k_99395 = std::floor((num(s2_99394) / G.CHUNK_4473));
Value d_99396 = ({ const Value t235432 = D11_99385; ({ const Value t235433[] = {get(e_99393, NM(221), SITE(146850))}; invoke(t235432, NM(75), SITE(146851), t235433, uint32_t(1)); }); });
if (!truthy(d_99396)) {
(void)({ const Value t235434 = D11_99385; ({ const Value t235435[] = {get(e_99393, NM(221), SITE(146852)), (d_99396 = made(SHAPE(2292), {get(e_99393, NM(221), SITE(146853)), get(e_99393, NM(4), SITE(146854)), get(e_99393, NM(319), SITE(146855)), get(e_99393, NM(320), SITE(146856)), get(e_99393, NM(493), SITE(146857)), get(e_99393, NM(193), SITE(146858)), element(({ const Value t235436 = get(e_99393, NM(221), SITE(146859)); ({ const Value t235437[] = {TX(254)}; invoke(t235436, NM(20), SITE(146860), t235437, uint32_t(1)); }); }), 0.0)}))}; invoke(t235434, NM(76), SITE(146861), t235435, uint32_t(2)); }); });
}
(void)({ Value t235440 = d_99396; ({ const double t235439 = ({ Value t235438 = get(d_99396, NM(493), SITE(146862)); Jmin(num(t235438), num(get(e_99393, NM(493), SITE(146863)))); }); set(t235440, NM(493), Value(t235439), SITE(146864)); t235439; }); });
Value l_99397 = ({ const Value t235441 = get(self, NM(425), SITE(146865)); ({ const Value t235442[] = {Value(k_99395)}; invoke(t235441, NM(75), SITE(146866), t235442, uint32_t(1)); }); });
if (!truthy(l_99397)) {
(void)({ const Value t235443 = get(self, NM(425), SITE(146867)); ({ const Value t235444[] = {Value(k_99395), (l_99397 = Value(array()))}; invoke(t235443, NM(76), SITE(146868), t235444, uint32_t(2)); }); });
}
(void)({ const Value t235445 = l_99397; ({ const Value t235446[] = {made(SHAPE(2293), {d_99396, s2_99394, get(e_99393, NM(493), SITE(146869)), get(e_99393, NM(140), SITE(146870)), side8_99390, get(e_99393, NM(1192), SITE(146871))})}; invoke(t235445, NM(2), SITE(146872), t235446, uint32_t(1)); }); });
return undefined;
}
// pack 136898
Value w16703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_99454 = get(self, NM(100), SITE(146937)); const Value t235525 = self; needObject(t235525); Value SW_99455 = get(t235525, NM(3437), SITE(146938)); Value SH3_99456 = get(t235525, NM(3438), SITE(146939));
double k_99457 = 1.0;
for (Walk t235526(l_99454); t235526.next();) { Value d_99458 = t235526.now();
(void)({ const Value t235528 = d_99458; Value t235527 = get(t235528, NM(2526), SITE(146940)); if (t235527.none()) { t235527 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_99458, NM(493), SITE(146942))) - 26.0))))); set(t235528, NM(2526), t235527, SITE(146941)); } t235527; });
}
{ double n3_99459 = 0.0;
for (; (n3_99459 < 40.0); (n3_99459 = (n3_99459 + 1.0))) {
{
for (Walk t235530(l_99454); t235530.next();) { Value d_99464 = t235530.now();
{
(void)({ const double t235536 = Jmax(0.35, ({ double t235535 = ({ Value t235531 = get(d_99464, NM(2526), SITE(146943)); (num(t235531) * k_99457); }); Jmin(t235535, (1000.0 / ({ double t235534 = ({ Value t235532 = element(get(d_99464, NM(476), SITE(146944)), 2.0); (num(t235532) - num(element(get(d_99464, NM(476), SITE(146945)), 0.0))); }); Jmax(t235534, ({ Value t235533 = element(get(d_99464, NM(476), SITE(146946)), 3.0); (num(t235533) - num(element(get(d_99464, NM(476), SITE(146947)), 1.0))); })); }))); })); set(d_99464, NM(806), Value(t235536), SITE(146948)); t235536; });
(void)({ const double t235539 = Jmax(4.0, std::ceil(({ double t235538 = ({ Value t235537 = element(get(d_99464, NM(476), SITE(146949)), 2.0); (num(t235537) - num(element(get(d_99464, NM(476), SITE(146950)), 0.0))); }); (t235538 * num(get(d_99464, NM(806), SITE(146951)))); }))); set(d_99464, NM(997), Value(t235539), SITE(146952)); t235539; });
(void)({ const double t235542 = Jmax(4.0, std::ceil(({ double t235541 = ({ Value t235540 = element(get(d_99464, NM(476), SITE(146953)), 3.0); (num(t235540) - num(element(get(d_99464, NM(476), SITE(146954)), 1.0))); }); (t235541 * num(get(d_99464, NM(806), SITE(146955)))); }))); set(d_99464, NM(542), Value(t235542), SITE(146956)); t235542; });
}
}
(void)({ const Value t235543 = l_99454; ({ const Value t235544[] = {Value(function(w16704, "", 2, {}, 2))}; invoke(t235543, NM(78), SITE(146957), t235544, uint32_t(1)); }); });
Value x_99460 = Value(G.PAD3_4477); double y_99461 = G.PAD3_4477; double row9_99462 = 0.0; bool ok2_99463 = true;
for (Walk t235545(l_99454); t235545.next();) { Value d_99467 = t235545.now();
{
if (less(({ Value t235547 = ({ Value t235546 = x_99460; add(t235546, get(d_99467, NM(997), SITE(146958))); }); add(t235547, Value(G.PAD3_4477)); }), SW_99455, 1)) {
{
(void)(x_99460 = Value(G.PAD3_4477));
(void)(y_99461 = ({ double t235549 = y_99461; (t235549 + ({ double t235548 = row9_99462; (t235548 + G.PAD3_4477); })); }));
(void)(row9_99462 = 0.0);
}
}
if (less(({ Value t235551 = ({ double t235550 = y_99461; add(Value(t235550), get(d_99467, NM(542), SITE(146959))); }); add(t235551, Value(G.PAD3_4477)); }), SH3_99456, 1)) {
{
(void)(ok2_99463 = false);
break;
}
}
(void)({ const Value t235552 = x_99460; set(d_99467, NM(7), t235552, SITE(146960)); t235552; });
(void)({ const double t235553 = y_99461; set(d_99467, NM(8), Value(t235553), SITE(146961)); t235553; });
(void)(x_99460 = ({ Value t235555 = x_99460; add(t235555, ({ Value t235554 = get(d_99467, NM(997), SITE(146962)); add(t235554, Value(G.PAD3_4477)); })); }));
(void)(row9_99462 = ({ double t235556 = row9_99462; Jmax(t235556, num(get(d_99467, NM(542), SITE(146963)))); }));
}
}
if (ok2_99463) {
{
(void)({ const double t235559 = Jmin(num(SH3_99456), (std::ceil((({ double t235558 = ({ double t235557 = y_99461; (t235557 + row9_99462); }); (t235558 + G.PAD3_4477); }) / 64.0)) * 64.0)); set(self, NM(3438), Value(t235559), SITE(146964)); t235559; });
return undefined;
}
}
(void)(k_99457 = (k_99457 * 0.93));
}
} }
return undefined;
}
// function 138154
Value w16774(const Call& c) { (void)c;     Value v_99792 = c[0]; 
return Value(Jround((num(v_99792) * 6.0)));
}
// stopAt 141502
Value f16991(Value s2_100738, Value stops2_100712) { 
return ({ const Value t238450 = stops2_100712; ({ const Value t238451[] = {Value(function(w16992, "", 1, {s2_100738}, 2))}; invoke(t238450, NM(208), SITE(149248), t238451, uint32_t(1)); }); });
}
// function 141780
Value w17037(const Call& c) { (void)c;   const Value X2_100956 = c.fn->held_()[0]; const Value r4_100957 = c.fn->held_()[1];  Value q2_100959 = c[0]; 
return Value((less(X2_100956, Value((num(get(q2_100959, NM(103), SITE(149469))) - num(r4_100957))), 1) && less(X2_100956, add(get(q2_100959, NM(101), SITE(149470)), r4_100957), 0)));
}
// sow 141868
Value w17061(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101017 = c[0]; Value S44_101018 = c[1]; 
Value list5_101019 = get(out10_101017, NM(100), SITE(149568));
(void)({ const Value t238726 = self; ({ const Value t238727[] = {out10_101017, S44_101018, made(SHAPE(2319), {({ const Value t238728 = list5_101019; ({ const Value t238729[] = {Value(function(w17062, "", 1, {}, 2))}; invoke(t238728, NM(70), SITE(149569), t238729, uint32_t(1)); }); }), ({ const Value t238730 = list5_101019; ({ const Value t238731[] = {Value(function(w17063, "", 1, {}, 2))}; invoke(t238730, NM(70), SITE(149570), t238731, uint32_t(1)); }); }), ({ const Value t238732 = list5_101019; ({ const Value t238733[] = {Value(function(w17064, "", 1, {}, 2))}; invoke(t238732, NM(70), SITE(149571), t238733, uint32_t(1)); }); }), ({ const Value t238734 = list5_101019; ({ const Value t238735[] = {Value(function(w17065, "", 1, {}, 2))}; invoke(t238734, NM(70), SITE(149572), t238735, uint32_t(1)); }); })})}; invoke(t238726, NM(3420), SITE(149573), t238727, uint32_t(3)); }); });
return undefined;
}
// function 142085
Value w17098(const Call& c) { (void)c;   const Value X_101218 = c.fn->held_()[0];  Value i_101224 = c[0]; 
return Value((less(X_101218, Value((num(get(i_101224, NM(103), SITE(149881))) - 9.0)), 1) && less(X_101218, add(get(i_101224, NM(101), SITE(149882)), Value(9.0)), 0)));
}
// hang 142318
Value w17145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101497 = c[0]; Value S03_101498 = c[1]; Value S110_101499 = c[2]; Value tun_101500 = c[3]; Value all6_101501 = c[4]; 
Value w_101502 = get(self, NM(4), SITE(150288)); Value st6_101503 = get(self, NM(268), SITE(150289)); Value sd_101504 = get(w_101502, NM(492), SITE(150290)); bool jp_101505 = equal(get(get(w_101502, NM(104), SITE(150291)), NM(80), SITE(150292)), TX(560));
for (Walk t239623(listed({Value((-1.0)), Value(1.0)})); t239623.next();) { Value side8_101506 = t239623.now();
(void)({ const Value t239624 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t239625[] = {Value(function(w17146, "", 2, {S03_101498, S110_101499, side8_101506, sd_101504, tun_101500, out10_101497, Value(jp_101505), w_101502, st6_101503, all6_101501, self}, 2))}; invoke(t239624, NM(21), SITE(150293), t239625, uint32_t(1)); }); });
}
return undefined;
}
// function 142563
Value w17180(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_101731 = truthy(c.fn->held_()[0]); const Value i_101686 = c.fn->held_()[1]; const Value H8_101732 = c.fn->held_()[2];  Value K2_101733 = c[0]; 
if (shop2_101731) {
(void)({ Value t240435 = get(i_101686, NM(495), SITE(151230)); f1246(K2_101733, t240435, 1.0, H8_101732, G.hush_1148); });
} else {
(void)f1303(K2_101733, get(i_101686, NM(495), SITE(151231)), H8_101732);
}
return undefined;
}
// quad2 142866
Value f17210(Value a2_101972, Value b_101973, Value d_101974, Value e_101975, double k_101976, Value L5_101945, Value pt_101954, Value C7_101951, Value W9_101955) { 
return ({ const Value t240718 = L5_101945; ({ const Value t240719[] = {({ Arr* t240720 = array(1); spread(t240720, a2_101972); const Value t240720r = call(pt_101954, undefined, t240720->a, uint32_t(t240720->n)); keep(t240720); t240720r; }), ({ Arr* t240721 = array(1); spread(t240721, b_101973); const Value t240721r = call(pt_101954, undefined, t240721->a, uint32_t(t240721->n)); keep(t240721); t240721r; }), ({ Arr* t240722 = array(1); spread(t240722, d_101974); const Value t240722r = call(pt_101954, undefined, t240722->a, uint32_t(t240722->n)); keep(t240722); t240722r; }), ({ Arr* t240723 = array(1); spread(t240723, e_101975); const Value t240723r = call(pt_101954, undefined, t240723->a, uint32_t(t240723->n)); keep(t240723); t240723r; }), ({ const Value t240724 = C7_101951; ({ const Value t240725[] = {Value(function(w17211, "", 1, {Value(k_101976)}, 2))}; invoke(t240724, NM(16), SITE(151586), t240725, uint32_t(1)); }); }), Value(0.0), ({ Arr* t240726 = array(1); spread(t240726, a2_101972); const Value t240726r = call(W9_101955, undefined, t240726->a, uint32_t(t240726->n)); keep(t240726); t240726r; }), ({ Arr* t240727 = array(1); spread(t240727, b_101973); const Value t240727r = call(W9_101955, undefined, t240727->a, uint32_t(t240727->n)); keep(t240727); t240727r; }), ({ Arr* t240728 = array(1); spread(t240728, d_101974); const Value t240728r = call(W9_101955, undefined, t240728->a, uint32_t(t240728->n)); keep(t240728); t240728r; }), ({ Arr* t240729 = array(1); spread(t240729, e_101975); const Value t240729r = call(W9_101955, undefined, t240729->a, uint32_t(t240729->n)); keep(t240729); t240729r; })}; invoke(t240718, NM(1749), SITE(151587), t240719, uint32_t(10)); }); });
}
// function 142994
Value w17229(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_102123 = c.fn->held_()[0]; const Value sg_102152 = c.fn->held_()[1]; const Value out10_102124 = c.fn->held_()[2]; const Value off3_102130 = c.fn->held_()[3];  Value m3_102155 = c[0]; Value b_102156 = c[1]; 
Value p_102157 = ({ const Value t241000 = self; ({ const Value t241001[] = {Value(({ Value t241002 = add(get(i_102123, NM(477), SITE(151825)), Value(25.0)); (num(t241002) - (num(sg_102152) * num(m3_102155))); })), out10_102124}; invoke(t241000, NM(178), SITE(151826), t241001, uint32_t(2)); }); }); Value o_102158 = ({ const Value t241003[] = {p_102157, ({ Value t241004 = f17226(p_102157, i_102123, off3_102130); add(t241004, Value((num(sg_102152) * num(b_102156)))); })}; call(G.lay3_4147, undefined, t241003, uint32_t(2)); });
return listed({({ Value t241005 = get(p_102157, NM(7), SITE(151827)); add(t241005, element(o_102158, 0.0)); }), Value(({ Value t241006 = get(p_102157, NM(542), SITE(151828)); (num(t241006) - num(get(out10_102124, NM(8), SITE(151829)))); })), ({ Value t241007 = get(p_102157, NM(493), SITE(151830)); add(t241007, element(o_102158, 1.0)); })});
}
// lamp 143699
Value w17304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_102515 = c[0]; Value d_102516 = c[1]; Value t242044 = c[2]; if (t242044.undef()) t242044 = (equal(kind3_102515, TX(143)) ? TX(149) : (truthy(({ const Value t242045 = regex(TX(13927), ""); ({ const Value t242046[] = {kind3_102515}; invoke(t242045, NM(72), SITE(152907), t242046, uint32_t(1)); }); })) ? TX(59) : TX(118))); Value col_102517 = t242044; 
Value p_102518 = ({ Value t242048 = ({ const Value t242047[] = {d_102516}; call(G.path3_4737, undefined, t242047, uint32_t(1)); }); element(t242048, (equal(kind3_102515, TX(287)) ? 0.0 : 1.0)); }); Value raw_102519 = (equal(Value(kindOf(col_102517)), TX(523)) ? element(get(self, NM(152), SITE(152908)), col_102517) : col_102517); Value glass3_102520 = ({ const Value t242049[] = {raw_102519, get(get(self, NM(152), SITE(152909)), NM(6), SITE(152910)), Value(1.0)}; call(G.ruby_390, undefined, t242049, uint32_t(3)); }); bool red_102521 = !equal(glass3_102520, raw_102519); Value on14_102522 = (equal(get(get(self, NM(171), SITE(152913)), NM(66), SITE(152914)), TX(8183)) ? Value(1.0) : ({ const Value t242053 = ({ Value t242051; t242051 = ({ const Value t242052 = get(get(self, NM(171), SITE(152911)), NM(66), SITE(152912)); if (t242052.none()) goto L242050; element(t242052, (equal(kind3_102515, TX(60)) ? TX(279) : (equal(kind3_102515, TX(287)) ? TX(5217) : (equal(kind3_102515, TX(7020)) ? TX(117) : kind3_102515)))); }); L242050: t242051; }); truthy(t242053) ? t242053 : Value(0.0); }));
(void)({ const bool t242054 = true; set(self, NM(524), Value(t242054), SITE(152915)); t242054; });
(void)({ const Value t242055 = self; ({ const Value t242056[] = {p_102518, glass3_102520, Value(1.0)}; invoke(t242055, NM(3547), SITE(152916), t242056, uint32_t(3)); }); });
if (red_102521) {
(void)({ const Value t242057 = self; ({ const Value t242058[] = {p_102518, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t242057, NM(49), SITE(152917), t242058, uint32_t(4)); }); });
} else {
(void)({ const Value t242059 = self; ({ const Value t242060[] = {p_102518, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t242059, NM(49), SITE(152918), t242060, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(171), SITE(152919)), NM(742), SITE(152920)))) {
{
Value n3_102523 = ({ const Value t242061[] = {d_102516}; call(G.nums2_4738, undefined, t242061, uint32_t(1)); }); Value x_102524 = ({ const Value t242062 = n3_102523; ({ const Value t242063[] = {Value(function(w17305, "", 2, {}, 2))}; invoke(t242062, NM(70), SITE(152921), t242063, uint32_t(1)); }); }); Value y_102525 = ({ const Value t242064 = n3_102523; ({ const Value t242065[] = {Value(function(w17306, "", 2, {}, 2))}; invoke(t242064, NM(70), SITE(152922), t242065, uint32_t(1)); }); });
(void)({ const Value t242066 = get(get(self, NM(171), SITE(152923)), NM(742), SITE(152924)); ({ const Value t242067[] = {made(SHAPE(1461), {kind3_102515, ({ const Value t242078 = ({ const Value t242068 = self; ({ const Value t242069[] = {d_102516}; invoke(t242068, NM(476), SITE(152925), t242069, uint32_t(1)); }); }); truthy(t242078) ? t242078 : listed({({ const Value t242070 = global(NM(14), SITE(152926)); ({ Arr* t242071 = array(1); spread(t242071, x_102524); const Value t242071r = invoke(t242070, NM(134), SITE(152927), t242071->a, uint32_t(t242071->n)); keep(t242071); t242071r; }); }), ({ const Value t242072 = global(NM(14), SITE(152928)); ({ Arr* t242073 = array(1); spread(t242073, y_102525); const Value t242073r = invoke(t242072, NM(134), SITE(152929), t242073->a, uint32_t(t242073->n)); keep(t242073); t242073r; }); }), ({ const Value t242074 = global(NM(14), SITE(152930)); ({ Arr* t242075 = array(1); spread(t242075, x_102524); const Value t242075r = invoke(t242074, NM(130), SITE(152931), t242075->a, uint32_t(t242075->n)); keep(t242075); t242075r; }); }), ({ const Value t242076 = global(NM(14), SITE(152932)); ({ Arr* t242077 = array(1); spread(t242077, y_102525); const Value t242077r = invoke(t242076, NM(130), SITE(152933), t242077->a, uint32_t(t242077->n)); keep(t242077); t242077r; }); })}); })})}; invoke(t242066, NM(2), SITE(152934), t242067, uint32_t(1)); }); });
}
}
if (less(on14_102522, Value(0.01), 1)) {
{
(void)({ const Value t242079 = self; ({ const Value t242080[] = {p_102518, element(G.GLOW2_4743, kind3_102515), on14_102522}; invoke(t242079, NM(3547), SITE(152935), t242080, uint32_t(3)); }); });
(void)({ const Value t242081 = self; ({ const Value t242082[] = {p_102518, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_102515, TX(279)) || (equal(kind3_102515, TX(60)) && !truthy(({ Value t242084; t242084 = ({ const Value t242085 = get(get(self, NM(171), SITE(152936)), NM(66), SITE(152937)); if (t242085.none()) goto L242083; get(t242085, NM(392), SITE(152938)); }); L242083: t242084; })))) ? 0.04 : 0.12) * num(on14_102522)))}; invoke(t242081, NM(3547), SITE(152939), t242082, uint32_t(3)); }); });
}
}
(void)({ const bool t242086 = false; set(self, NM(524), Value(t242086), SITE(152940)); t242086; });
return undefined;
}
// function 145691
Value w17441(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t243010; t243010 = ({ const Value t243011 = G.spare2_4779; if (t243011.none()) goto L243009; invoke(t243011, NM(3562), SITE(153724), nullptr, uint32_t(0)); }); L243009: t243010; });
(void)({ Value t243013; t243013 = ({ const Value t243014 = G.spare22_4780; if (t243014.none()) goto L243012; invoke(t243014, NM(3562), SITE(153725), nullptr, uint32_t(0)); }); L243012: t243013; });
(void)(G.spare2_4779 = (G.spare22_4780 = null));
return undefined;
}
// step 145698
Value w17442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243015 = c[0]; if (t243015.undef()) t243015 = Value(1200000.0); Value most2_102989 = t243015; Value t243016 = c[1]; if (t243016.undef()) t243016 = Value(6.0); Value made5_102990 = t243016; Value t243017 = c[2]; if (t243017.undef()) t243017 = Value(5.0); Value long4_102991 = t243017; 
Value gl_102992 = get(self, NM(522), SITE(153726));
if (truthy(get(self, NM(302), SITE(153727)))) {
(void)({ const Value t243020 = ({ const Value t243018 = get(self, NM(302), SITE(153728)); ({ const Value t243019[] = {made5_102990, Value(2.0)}; invoke(t243018, NM(681), SITE(153729), t243019, uint32_t(2)); }); }); set(self, NM(147), t243020, SITE(153730)); t243020; });
}
Value n3_102993 = Value(0.0); double i_102994 = 0.0; Value up6_102995 = Value(0.0);
Value t0_102996 = ({ const Value t243021 = global(NM(218), SITE(153731)); invoke(t243021, NM(219), SITE(153732), nullptr, uint32_t(0)); });
if (((less(most2_102989, Value(2000000.0), 0) && ((num(t0_102996) - num(({ const Value t243022 = get(self, NM(1332), SITE(153733)); truthy(t243022) ? t243022 : t0_102996; }))) > 22.0)) && less(lengthOf(get(self, NM(806), SITE(153734)), SITE(153735)), Value(240.0), 0))) {
(void)(most2_102989 = Value(Jmin(num(most2_102989), 400000.0)));
}
(void)({ const Value t243023 = t0_102996; set(self, NM(1332), t243023, SITE(153736)); t243023; });
{ for (; (({ double t243025 = i_102994; less(Value(t243025), lengthOf(get(self, NM(806), SITE(153737)), SITE(153738)), 0); }) && (({ Value t243026 = n3_102993; less(t243026, most2_102989, 0); }) && less(Value((num(({ const Value t243027 = global(NM(218), SITE(153739)); invoke(t243027, NM(219), SITE(153740), nullptr, uint32_t(0)); })) - num(t0_102996))), long4_102991, 0))); (i_102994 = (i_102994 + 1.0))) {
{
Value b_102997 = ({ const Value t243031 = ({ const Value t243028 = self; ({ const Value t243029[] = {({ Value t243030 = get(self, NM(806), SITE(153741)); element(t243030, i_102994); })}; invoke(t243028, NM(844), SITE(153742), t243029, uint32_t(1)); }); }); truthy(t243031) ? t243031 : Value(0.0); });
(void)(n3_102993 = add(n3_102993, b_102997));
if (truthy(get(({ Value t243032 = get(self, NM(806), SITE(153743)); element(t243032, i_102994); }), NM(145), SITE(153744)))) {
(void)(up6_102995 = add(up6_102995, b_102997));
}
}
} }
if (truthy(i_102994)) {
(void)({ const Value t243033 = get(self, NM(806), SITE(153745)); ({ const Value t243034[] = {Value(0.0), Value(i_102994)}; invoke(t243033, NM(526), SITE(153746), t243034, uint32_t(2)); }); });
}
while (truthy(({ const Value t243035 = lengthOf(get(self, NM(1764), SITE(153747)), SITE(153748)); !truthy(t243035) ? t243035 : Value((((num(t0_102996) - num(element(element(get(self, NM(1764), SITE(153749)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1764), SITE(153750)), SITE(153751)), Value(400.0), 1))); }))) {
{
const Value t243037 = listOf(({ const Value t243036 = get(self, NM(1764), SITE(153752)); invoke(t243036, NM(224), SITE(153753), nullptr, uint32_t(0)); })); Value w_102998 = element(t243037, 1.0); Value q2_102999 = element(t243037, 2.0);
if (equal(w_102998, TX(5044))) { (void)({ const Value t243038 = gl_102992; ({ const Value t243039[] = {q2_102999}; invoke(t243038, NM(735), SITE(153754), t243039, uint32_t(1)); }); });
 } else { (void)({ const Value t243040 = gl_102992; ({ const Value t243041[] = {q2_102999}; invoke(t243040, NM(1135), SITE(153755), t243041, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t243043 = ({ Value t243042 = n3_102993; less(t243042, up6_102995, 1); }); !t243043 ? Value(t243043) : get(self, NM(152), SITE(153756)); }))) {
(void)({ const Value t243044 = get(self, NM(152), SITE(153757)); ({ const Value t243045[] = {made(SHAPE(2385), {Value(({ Value t243046 = n3_102993; (num(t243046) - num(up6_102995)); }))})}; invoke(t243044, NM(2805), SITE(153758), t243045, uint32_t(1)); }); });
}
if (truthy(({ const Value t243047 = up6_102995; !truthy(t243047) ? t243047 : get(self, NM(145), SITE(153759)); }))) {
(void)({ const Value t243048 = get(self, NM(145), SITE(153760)); ({ const Value t243049[] = {made(SHAPE(2385), {up6_102995})}; invoke(t243048, NM(2805), SITE(153761), t243049, uint32_t(1)); }); });
}
return n3_102993;
}
// function 146650
Value w17540(const Call& c) { (void)c;     Value a2_103579 = c[0]; Value b_103580 = c[1]; 
return Value(({ Value t244474 = get(b_103580, NM(57), SITE(154872)); (num(t244474) - num(get(a2_103579, NM(57), SITE(154873)))); }));
}
// function 147831
Value w17604(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st6_103993 = c.fn->held_()[0]; const Value o_103988 = c.fn->held_()[1]; const Value t_103979 = c.fn->held_()[2]; const Value s2_103976 = c.fn->held_()[3]; const Value v_103982 = c.fn->held_()[4];  Value p_103994 = c[0]; Value n3_103995 = c[1]; 
Value q2_103996 = ({ const Value t245682 = element(st6_103993, n3_103995); truthy(t245682) ? t245682 : element(st6_103993, 0.0); }); Value X_103997 = ({ Value t245684 = get(q2_103996, NM(477), SITE(155995)); add(t245684, Value((truthy(get(o_103988, NM(1510), SITE(155998))) ? 0.0 : ({ Value t245683 = get(o_103988, NM(370), SITE(155996)); (num(t245683) * num(get(p_103994, NM(58), SITE(155997)))); })))); }); Value at19_103998 = ({ const Value t245685 = t_103979; ({ const Value t245686[] = {X_103997, Value(object())}; invoke(t245685, NM(81), SITE(155999), t245686, uint32_t(2)); }); });
(void)({ const Value t245687 = get(self, NM(117), SITE(156000)); ({ const Value t245688[] = {made(SHAPE(2407), {o_103988, p_103994, n3_103995, Value((num(X_103997) - num(s2_103976))), ({ Value t245690 = get(at19_103998, NM(7), SITE(156001)); add(t245690, Value(({ double t245689 = std::cos(num(get(at19_103998, NM(60), SITE(156002)))); (t245689 * num(get(v_103982, NM(677), SITE(156003)))); }))); }), ({ Value t245692 = get(q2_103996, NM(140), SITE(156004)); add(t245692, Value(({ double t245691 = (num(X_103997) - num(get(q2_103996, NM(477), SITE(156005)))); (t245691 * std::tan(num(get(q2_103996, NM(60), SITE(156006))))); }))); }), ({ Value t245694 = get(at19_103998, NM(493), SITE(156007)); add(t245694, Value(({ double t245693 = std::sin(num(get(at19_103998, NM(60), SITE(156008)))); (t245693 * num(get(v_103982, NM(677), SITE(156009)))); }))); }), ({ Value t245695 = get(at19_103998, NM(60), SITE(156010)); add(t245695, Value((less(get(o_103988, NM(370), SITE(156011)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t245696 = get(q2_103996, NM(60), SITE(156012)); (num(t245696) * num(get(o_103988, NM(370), SITE(156013)))); })), Value(0.0)})}; invoke(t245687, NM(2), SITE(156014), t245688, uint32_t(1)); }); });
return undefined;
}
// function 148910
Value w17691(const Call& c) { (void)c;     Value a2_104548 = c[0]; Value b_104549 = c[1]; 
return Value(({ Value t247402 = get(b_104549, NM(103), SITE(157523)); (num(t247402) - num(get(a2_104548, NM(103), SITE(157524)))); }));
}
// function 149073
Value w17710(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104483 = c.fn->held_()[0]; const Value st6_104448 = c.fn->held_()[1]; const Value s2_104452 = c.fn->held_()[2];   
return ({ const Value t247487 = get(self, NM(2334), SITE(157595)); ({ const Value t247488[] = {self, K2_104483, st6_104448, s2_104452}; invoke(t247487, NM(100), SITE(157596), t247488, uint32_t(4)); }); });
}
// function 149742
Value w17781(const Call& c) { (void)c;      
return undefined;
}
// worn 149765
Value w17786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 149835
Value w17800(const Call& c) { (void)c;   const double a2_105130 = num(c.fn->held_()[0]); const Value v_105131 = c.fn->held_()[1]; const Value L5_105129 = c.fn->held_()[2];  Value n3_105133 = c[0]; Value i_105134 = c[1]; 
return Value(({ double t248615 = (num(n3_105133) * a2_105130); (t248615 + ({ Value t248614 = element(v_105131, i_105134); (num(t248614) * (0.035 + (0.05 * num(({ const Value t248613 = get(L5_105129, NM(65), SITE(158542)); truthy(t248613) ? t248613 : Value(0.0); }))))); })); }));
}
// over 150610
Value w17851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105299 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_105613 = c[0]; Value q2_105614 = c[1]; 
Value p_105615 = get(self, NM(124), SITE(159636)); Value s2_105616 = get(self, NM(806), SITE(159637));
if ((!truthy(p_105615) || !truthy(s2_105616))) {
return undefined;
}
Value W9_105617 = get(s2_105616, NM(2639), SITE(159638)); Value k_105618 = get(q2_105614, NM(152), SITE(159639)); Value L5_105619 = get(q2_105614, NM(189), SITE(159640)); Value arms_105620 = get(p_105615, NM(257), SITE(159641)); Value F6_105621 = get(self, NM(149), SITE(159642));
(void)({ const Value t249804 = x_105613; invoke(t249804, NM(35), SITE(159643), nullptr, uint32_t(0)); });
(void)({ const Value t249805 = x_105613; ({ const Value t249806[] = {get(q2_105614, NM(477), SITE(159644)), get(q2_105614, NM(560), SITE(159645))}; invoke(t249805, NM(187), SITE(159646), t249806, uint32_t(2)); }); });
(void)({ const Value t249807 = x_105613; ({ const Value t249808[] = {k_105618, Value((-num(k_105618)))}; invoke(t249807, NM(188), SITE(159647), t249808, uint32_t(2)); }); });
if (!truthy(get(self, NM(49), SITE(159648)))) {
{
Value l_105629 = ({ const Value t249809 = construct(global(NM(274), SITE(159649)), nullptr, uint32_t(0)); set(self, NM(49), t249809, SITE(159650)); t249809; });
(void)({ const Value t249810 = get(p_105615, NM(192), SITE(159651)); ({ const Value t249811[] = {Value(function(w17852, "", 2, {l_105629}, 2))}; invoke(t249810, NM(21), SITE(159652), t249811, uint32_t(1)); }); });
(void)({ const Value t249812 = l_105629; invoke(t249812, NM(277), SITE(159653), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249813 = x_105613; ({ const Value t249814[] = {get(self, NM(49), SITE(159654))}; invoke(t249813, NM(121), SITE(159655), t249814, uint32_t(1)); }); });
if (less(get(self, NM(899), SITE(159656)), Value(0.06), 1)) {
{
if (!truthy(get(self, NM(54), SITE(159657)))) {
{
Value f3_105633 = ({ const Value t249815 = construct(global(NM(274), SITE(159658)), nullptr, uint32_t(0)); set(self, NM(54), t249815, SITE(159659)); t249815; });
(void)({ const Value t249816 = f3_105633; ({ const Value t249817[] = {get(self, NM(49), SITE(159660))}; invoke(t249816, NM(379), SITE(159661), t249817, uint32_t(1)); }); });
for (Walk t249818(arms_105620); t249818.next();) { Value A3_105634 = t249818.now();
{
double N8_105635 = 24.0;
{ double j_105639 = 0.0;
for (; (j_105639 <= ((2.0 * N8_105635) + 1.0)); (j_105639 = (j_105639 + 1.0))) {
{
bool up6_105640 = (j_105639 <= N8_105635); Value a2_105641 = ({ Value t249822 = get(A3_105634, NM(2730), SITE(159662)); add(t249822, Value((({ double t249821 = ({ Value t249820 = get(A3_105634, NM(2731), SITE(159663)); (num(t249820) - num(get(A3_105634, NM(2730), SITE(159664)))); }); (t249821 * (up6_105640 ? j_105639 : (((2.0 * N8_105635) + 1.0) - j_105639))); }) / N8_105635))); }); const Value t249826 = listOf(f17853(a2_105641, ({ Value t249825 = (up6_105640 ? get(A3_105634, NM(1676), SITE(159665)) : get(A3_105634, NM(1675), SITE(159666))); (num(t249825) * num(({ const Value t249823 = _Glass_105299->v; ({ const Value t249824[] = {A3_105634, a2_105641}; invoke(t249823, NM(57), SITE(159667), t249824, uint32_t(2)); }); }))); }), p_105615, A3_105634)); Value e_105642 = element(t249826, 0.0); Value h4_105643 = element(t249826, 1.0);
if (truthy(j_105639)) { (void)({ const Value t249827 = f3_105633; ({ const Value t249828[] = {e_105642, h4_105643}; invoke(t249827, NM(276), SITE(159668), t249828, uint32_t(2)); }); });
 } else { (void)({ const Value t249829 = f3_105633; ({ const Value t249830[] = {e_105642, h4_105643}; invoke(t249829, NM(326), SITE(159669), t249830, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t249831 = f3_105633; invoke(t249831, NM(277), SITE(159670), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t249835 = ({ const Value t249832[] = {({ const Value t249833 = L5_105619; ({ const Value t249834[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t249833, NM(193), SITE(159671), t249834, uint32_t(1)); }); }), Value((0.15 * num(get(self, NM(899), SITE(159672)))))}; call(G.css7_4984, undefined, t249832, uint32_t(2)); }); set(x_105613, NM(27), t249835, SITE(159673)); t249835; });
(void)({ const Value t249836 = x_105613; ({ const Value t249837[] = {get(self, NM(54), SITE(159674)), TX(194)}; invoke(t249836, NM(204), SITE(159675), t249837, uint32_t(2)); }); });
(void)({ const Value t249841 = ({ const Value t249838[] = {({ const Value t249839 = L5_105619; ({ const Value t249840[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t249839, NM(193), SITE(159676), t249840, uint32_t(1)); }); }), Value((0.05 * num(get(self, NM(899), SITE(159677)))))}; call(G.css7_4984, undefined, t249838, uint32_t(2)); }); set(x_105613, NM(27), t249841, SITE(159678)); t249841; });
(void)({ const Value t249842 = x_105613; ({ const Value t249843[] = {get(self, NM(49), SITE(159679))}; invoke(t249842, NM(204), SITE(159680), t249843, uint32_t(1)); }); });
}
}
if (less(get(self, NM(584), SITE(159681)), Value(0.02), 1)) {
{
if (!truthy(get(self, NM(3171), SITE(159682)))) {
(void)({ const Value t249846 = ({ const Value t249844 = _Glass_105299->v; ({ const Value t249845[] = {p_105615}; invoke(t249844, NM(3719), SITE(159683), t249845, uint32_t(1)); }); }); set(self, NM(3171), t249846, SITE(159684)); t249846; });
}
Value white2_105645 = f17854(44.0, L5_105619); Value f3_105646 = get(self, NM(584), SITE(159685));
(void)({ const Value t249847 = TX(225); set(x_105613, NM(303), t249847, SITE(159686)); t249847; });
(void)({ const Value t249849 = ({ const Value t249848[] = {white2_105645, Value((0.085 * num(f3_105646)))}; call(G.css7_4984, undefined, t249848, uint32_t(2)); }); set(x_105613, NM(289), t249849, SITE(159687)); t249849; });
{ double j_105649 = 1.0;
for (; (j_105649 < 11.0); (j_105649 = (j_105649 + 1.0))) {
{
(void)({ const double t249852 = ({ double t249851 = (3.1 * j_105649); (t249851 * (0.35 + (0.65 * num(f3_105646)))); }); set(x_105613, NM(290), Value(t249852), SITE(159688)); t249852; });
(void)({ const Value t249853 = x_105613; ({ const Value t249854[] = {get(self, NM(49), SITE(159689))}; invoke(t249853, NM(291), SITE(159690), t249854, uint32_t(1)); }); });
}
} }
(void)({ const Value t249856 = ({ const Value t249855[] = {f17854(165.0, L5_105619), Value((0.3 * num(f3_105646)))}; call(G.css7_4984, undefined, t249855, uint32_t(2)); }); set(x_105613, NM(289), t249856, SITE(159691)); t249856; });
(void)({ const double t249857 = 0.11; set(x_105613, NM(290), Value(t249857), SITE(159692)); t249857; });
(void)({ const Value t249858 = x_105613; ({ const Value t249859[] = {get(self, NM(3171), SITE(159693))}; invoke(t249858, NM(291), SITE(159694), t249859, uint32_t(1)); }); });
}
}
Value hue3_105622 = (truthy(({ const bool t249864 = less(get(self, NM(3715), SITE(159698)), Value(0.08), 1); t249864 ? Value(t249864) : lengthOf(F6_105621, SITE(159699)); })) ? listed({({ const Value t249860 = L5_105619; ({ const Value t249861[] = {listed({Value(40.0), Value(45.0), Value(45.0)})}; invoke(t249860, NM(193), SITE(159695), t249861, uint32_t(1)); }); }), ({ const Value t249862 = get(L5_105619, NM(579), SITE(159696)); ({ const Value t249863[] = {Value(function(w17856, "", 1, {L5_105619}, 2))}; invoke(t249862, NM(16), SITE(159697), t249863, uint32_t(1)); }); })}) : null); Value tint4_105623 = ({ const Value t249869 = hue3_105622; !truthy(t249869) ? t249869 : ({ const Value t249868 = ({ const Value t249866 = ({ const Value t249865 = hue3_105622; invoke(t249865, NM(212), SITE(159700), nullptr, uint32_t(0)); }); ({ const Value t249867[] = {Value(function(w17857, "", 1, {}, 2))}; invoke(t249866, NM(16), SITE(159701), t249867, uint32_t(1)); }); }); invoke(t249868, NM(17), SITE(159702), nullptr, uint32_t(0)); }); });
if (less(get(self, NM(3715), SITE(159703)), Value(0.08), 1)) {
{
Value key7_105652 = glue({get(self, NM(1137), SITE(159704)), TX(67), k_105618, TX(67), tint4_105623});
if (!equal(get(self, NM(3720), SITE(159705)), key7_105652)) {
{
(void)({ const Value t249870 = key7_105652; set(self, NM(3720), t249870, SITE(159706)); t249870; });
(void)({ const Value t249877 = ({ const Value t249871 = _Glass_105299->v; ({ const Value t249872[] = {({ const Value t249874 = self; Value t249873 = get(t249874, NM(193), SITE(159707)); if (!truthy(t249873)) { t249873 = ({ const Value t249875 = _Glass_105299->v; ({ const Value t249876[] = {p_105615}; invoke(t249875, NM(3721), SITE(159709), t249876, uint32_t(1)); }); }); set(t249874, NM(193), t249873, SITE(159708)); } t249873; }), p_105615, Value((num(k_105618) * 1.5)), hue3_105622}; invoke(t249871, NM(3722), SITE(159710), t249872, uint32_t(4)); }); }); set(self, NM(1264), t249877, SITE(159711)); t249877; });
}
}
Value c2_105653 = get(self, NM(1264), SITE(159712));
(void)({ const double t249878 = Jmin(1.0, (num(get(self, NM(3715), SITE(159713))) * 1.6)); set(x_105613, NM(30), Value(t249878), SITE(159714)); t249878; });
(void)({ const Value t249879 = x_105613; ({ const Value t249880[] = {get(c2_105653, NM(186), SITE(159715)), get(c2_105653, NM(7), SITE(159716)), get(c2_105653, NM(8), SITE(159717)), get(c2_105653, NM(4), SITE(159718)), get(c2_105653, NM(140), SITE(159719))}; invoke(t249879, NM(47), SITE(159720), t249880, uint32_t(5)); }); });
(void)({ const double t249881 = 1.0; set(x_105613, NM(30), Value(t249881), SITE(159721)); t249881; });
}
}
if (truthy(lengthOf(F6_105621, SITE(159722)))) {
{
if (!equal(get(self, NM(1524), SITE(159723)), tint4_105623)) {
{
(void)({ const Value t249882 = tint4_105623; set(self, NM(1524), t249882, SITE(159724)); t249882; });
(void)({ const Value t249885 = ({ const Value t249883 = _Glass_105299->v; ({ const Value t249884[] = {hue3_105622, get(self, NM(3723), SITE(159725))}; invoke(t249883, NM(3723), SITE(159726), t249884, uint32_t(2)); }); }); set(self, NM(3723), t249885, SITE(159727)); t249885; });
}
}
Value c2_105654 = get(self, NM(3723), SITE(159728));
{ double i_105655 = 0.0;
for (; ({ double t249887 = i_105655; less(Value(t249887), lengthOf(F6_105621, SITE(159729)), 0); }); (void)(i_105655 = (i_105655 + 4.0))) {
(void)({ const Value t249888 = x_105613; ({ const Value t249889[] = {c2_105654, Value(({ Value t249890 = element(F6_105621, i_105655); (num(t249890) - num(element(F6_105621, (i_105655 + 2.0)))); })), Value(({ Value t249891 = element(F6_105621, (i_105655 + 1.0)); (num(t249891) - num(element(F6_105621, (i_105655 + 3.0)))); })), Value((2.0 * num(element(F6_105621, (i_105655 + 2.0))))), Value((2.0 * num(element(F6_105621, (i_105655 + 3.0)))))}; invoke(t249888, NM(47), SITE(159730), t249889, uint32_t(5)); }); });
} }
}
}
Value at19_105624 = (truthy(W9_105617) ? get(W9_105617, NM(81), SITE(159731)) : Value(0.0)); Value rub3_105625 = ({ const Value t249892[] = {({ const Value t249893 = L5_105619; ({ const Value t249894[] = {listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t249893, NM(193), SITE(159732), t249894, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_4984, undefined, t249892, uint32_t(2)); }); Value shine5_105626 = ({ const Value t249895[] = {({ const Value t249896 = L5_105619; ({ const Value t249897[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t249896, NM(193), SITE(159733), t249897, uint32_t(1)); }); }), Value(0.55)}; call(G.css7_4984, undefined, t249895, uint32_t(2)); });
(void)({ const Value t249898 = TX(225); set(x_105613, NM(325), t249898, SITE(159734)); t249898; });
(void)({ const Value t249899 = TX(225); set(x_105613, NM(303), t249899, SITE(159735)); t249899; });
Value line10_105628 = Value(function(w17859, "line10", 0, {x_105613}, 2));
for (Walk t249900(arms_105620); t249900.next();) { Value A3_105664 = t249900.now();
{
Value a2_105665 = ({ Value t249902 = get(A3_105664, NM(2730), SITE(159736)); add(t249902, Value((({ Value t249901 = get(A3_105664, NM(2731), SITE(159737)); (num(t249901) - num(get(A3_105664, NM(2730), SITE(159738)))); }) * num(at19_105624)))); }); Value f3_105666 = ({ const Value t249903 = _Glass_105299->v; ({ const Value t249904[] = {A3_105664, a2_105665}; invoke(t249903, NM(57), SITE(159739), t249904, uint32_t(2)); }); }); double r0_105667 = (num(get(A3_105664, NM(1675), SITE(159740))) * num(f3_105666)); double r12_105668 = (num(get(A3_105664, NM(1676), SITE(159741))) * num(f3_105666)); double mid6_105669 = ((r0_105667 + r12_105668) / 2.0); double d_105670 = Jsign(({ Value t249905 = get(A3_105664, NM(2731), SITE(159742)); (num(t249905) - num(get(A3_105664, NM(2730), SITE(159743)))); })); Value arm3_105671 = ({ const Value t249906[] = {({ const Value t249907 = L5_105619; ({ const Value t249908[] = {(truthy(get(A3_105664, NM(1847), SITE(159744))) ? listed({Value(150.0), Value(155.0), Value(158.0)}) : listed({Value(24.0), Value(26.0), Value(27.0)}))}; invoke(t249907, NM(193), SITE(159745), t249908, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_4984, undefined, t249906, uint32_t(2)); }); Value body3_105672 = get(p_105615, NM(2898), SITE(159746));
for (Walk t249909((truthy(get(A3_105664, NM(2899), SITE(159747))) ? listed({Value((-1.1)), Value(2.6)}) : listed({Value(0.0)}))); t249909.next();) { Value o_105673 = t249909.now();
{
double h4_105674 = (truthy(get(A3_105664, NM(2899), SITE(159748))) ? 0.42 : 0.62); double n3_105675 = (truthy(get(A3_105664, NM(1847), SITE(159749))) ? 0.8 : 1.0); double c2_105676 = (num(o_105673) - (0.9 * d_105670));
(void)({ const Value t249910 = x_105613; invoke(t249910, NM(119), SITE(159750), nullptr, uint32_t(0)); });
(void)({ const Value t249911 = listed({f17858(A3_105664, 0.0, a2_105665, Value((num(o_105673) - (h4_105674 * n3_105675))), p_105615), f17858(A3_105664, (mid6_105669 * 0.3), a2_105665, Value((c2_105676 - ((h4_105674 * 0.9) * n3_105675))), p_105615), f17858(A3_105664, mid6_105669, a2_105665, Value((((num(o_105673) * 0.5) - (0.45 * d_105670)) - 0.24)), p_105615), f17858(A3_105664, mid6_105669, a2_105665, Value((((num(o_105673) * 0.5) - (0.45 * d_105670)) + 0.24)), p_105615), f17858(A3_105664, (mid6_105669 * 0.3), a2_105665, Value((c2_105676 + ((h4_105674 * 0.9) * n3_105675))), p_105615), f17858(A3_105664, 0.0, a2_105665, add(o_105673, Value((h4_105674 * n3_105675))), p_105615)}); ({ const Value t249912[] = {Value(function(w17861, "", 2, {x_105613}, 2))}; invoke(t249911, NM(21), SITE(159751), t249912, uint32_t(1)); }); });
(void)({ const Value t249913 = x_105613; invoke(t249913, NM(277), SITE(159752), nullptr, uint32_t(0)); });
(void)({ const Value t249914 = arm3_105671; set(x_105613, NM(27), t249914, SITE(159753)); t249914; });
(void)({ const Value t249915 = x_105613; invoke(t249915, NM(204), SITE(159754), nullptr, uint32_t(0)); });
(void)({ const Value t249916[] = {f17858(A3_105664, 2.0, a2_105665, add(o_105673, Value(0.2)), p_105615), f17858(A3_105664, (mid6_105669 * 0.3), a2_105665, Value((c2_105676 + 0.2)), p_105615), f17858(A3_105664, (mid6_105669 * 0.9), a2_105665, Value((((num(o_105673) * 0.5) - (0.45 * d_105670)) + 0.1)), p_105615)}; call(line10_105628, undefined, t249916, uint32_t(3)); });
(void)({ const Value t249917 = shine5_105626; set(x_105613, NM(289), t249917, SITE(159755)); t249917; });
(void)({ const double t249918 = (0.13 * num(body3_105672)); set(x_105613, NM(290), Value(t249918), SITE(159756)); t249918; });
(void)({ const Value t249919 = x_105613; invoke(t249919, NM(291), SITE(159757), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249920[] = {f17858(A3_105664, (r0_105667 + 1.5), a2_105665, Value(((-0.16) * d_105670)), p_105615), f17858(A3_105664, ((r0_105667 + mid6_105669) / 2.0), a2_105665, Value(((-0.34) * d_105670)), p_105615), f17858(A3_105664, mid6_105669, a2_105665, Value(((-0.5) * d_105670)), p_105615), f17858(A3_105664, ((r12_105668 + mid6_105669) / 2.0), a2_105665, Value(((-0.34) * d_105670)), p_105615), f17858(A3_105664, (r12_105668 - 1.5), a2_105665, Value(((-0.16) * d_105670)), p_105615)}; call(line10_105628, undefined, t249920, uint32_t(5)); });
(void)({ const Value t249921 = arm3_105671; set(x_105613, NM(289), t249921, SITE(159758)); t249921; });
(void)({ const double t249922 = 0.3; set(x_105613, NM(290), Value(t249922), SITE(159759)); t249922; });
(void)({ const Value t249923 = x_105613; invoke(t249923, NM(291), SITE(159760), nullptr, uint32_t(0)); });
(void)({ const Value t249924[] = {f17858(A3_105664, r0_105667, a2_105665, Value(0.0), p_105615), f17858(A3_105664, r12_105668, a2_105665, Value(0.0), p_105615)}; call(line10_105628, undefined, t249924, uint32_t(2)); });
(void)({ const Value t249925 = rub3_105625; set(x_105613, NM(289), t249925, SITE(159761)); t249925; });
(void)({ const double t249926 = 0.4; set(x_105613, NM(290), Value(t249926), SITE(159762)); t249926; });
(void)({ const Value t249927 = x_105613; invoke(t249927, NM(291), SITE(159763), nullptr, uint32_t(0)); });
(void)({ const Value t249928[] = {f17858(A3_105664, (mid6_105669 - 1.5), a2_105665, Value(((-0.4) * d_105670)), p_105615), f17858(A3_105664, (mid6_105669 + 1.5), a2_105665, Value(((-0.4) * d_105670)), p_105615)}; call(line10_105628, undefined, t249928, uint32_t(2)); });
(void)({ const double t249929 = (truthy(get(A3_105664, NM(1847), SITE(159764))) ? 0.6 : 0.85); set(x_105613, NM(290), Value(t249929), SITE(159765)); t249929; });
(void)({ const Value t249930 = x_105613; invoke(t249930, NM(291), SITE(159766), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249931 = x_105613; invoke(t249931, NM(40), SITE(159767), nullptr, uint32_t(0)); });
return undefined;
}
// rest 152506
Value w17994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106264 = c[0]; 
bool fun_106265 = less(get(self, NM(702), SITE(161049)), Value(1.0), 1);
if ((less(get(t_106264, NM(2000), SITE(161050)), Value(0.0), 2) || less(get(t_106264, NM(1318), SITE(161051)), Value(0.03), 1))) {
return ({ const Value t251730 = self; ({ const Value t251731[] = {TX(1563), t_106264}; invoke(t251730, NM(3223), SITE(161052), t251731, uint32_t(2)); }); });
}
if (less(get(t_106264, NM(2007), SITE(161053)), Value(0.0), 2)) {
return ({ const Value t251732 = self; ({ const Value t251733[] = {TX(178), t_106264}; invoke(t251732, NM(3223), SITE(161054), t251733, uint32_t(2)); }); });
}
if (less(get(t_106264, NM(2245), SITE(161055)), Value(0.0), 1)) {
return ({ const Value t251734 = self; ({ const Value t251735[] = {TX(11934), t_106264}; invoke(t251734, NM(3223), SITE(161056), t251735, uint32_t(2)); }); });
}
if (truthy(({ const Value t251736 = get(self, NM(628), SITE(161057)); truthy(t251736) ? t251736 : Value(less(get(t_106264, NM(2585), SITE(161058)), Value(0.0), 2)); }))) {
return ({ const Value t251737 = self; ({ const Value t251738[] = {TX(14045), t_106264}; invoke(t251737, NM(3223), SITE(161059), t251738, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2071), SITE(161060)))) {
(void)({ const Value t251739 = made(SHAPE(2459), {Value(0.0), TX(14033)}); set(self, NM(404), t251739, SITE(161061)); t251739; });
} else {
if (((less(get(self, NM(3753), SITE(161062)), Value(2.5), 0) && fun_106265) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t251740 = self; ({ const Value t251741[] = {TX(5330), t_106264}; invoke(t251740, NM(3223), SITE(161063), t251741, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t251743 = fun_106265; !t251743 ? Value(t251743) : ({ const Value t251742 = get(self, NM(2220), SITE(161064)); truthy(t251742) ? t251742 : Value(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t251744 = made(SHAPE(2459), {Value(0.0), TX(1413)}); set(self, NM(404), t251744, SITE(161065)); t251744; });
}
}
}
return undefined;
}
// function 154127
Value w18085(const Call& c) { (void)c;     Value v_107122 = c[0]; 
return Value((num(v_107122) / 255.0));
}
// sh4 154176
Value f18089(Value v_107190, Value k_107191) { 
return ({ const Value t254341 = v_107190; ({ const Value t254342[] = {Value(function(w18090, "", 1, {k_107191}, 2))}; invoke(t254341, NM(16), SITE(163445), t254342, uint32_t(1)); }); });
}
// draw 154571
Value w18121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107360 = c[0]; Value box11_107361 = c[1]; Value st6_107362 = c[2]; Value q2_107363 = c[3]; Value flat12_107364 = c[4]; 
Value on14_107365 = ({ const bool t254711 = less(get(self, NM(152), SITE(163783)), Value(1.0), 3); !t254711 ? Value(t254711) : ({ const Value t254710 = self; invoke(t254710, NM(1522), SITE(163784), nullptr, uint32_t(0)); }); }); Value r4_107366 = (truthy(on14_107365) ? ({ const Value t254712 = self; ({ const Value t254713[] = {x_107360, box11_107361, st6_107362, q2_107363}; invoke(t254712, NM(682), SITE(163785), t254713, uint32_t(4)); }); }) : null);
(void)({ const bool t254714 = !!truthy(r4_107366); set(self, NM(446), Value(t254714), SITE(163786)); t254714; });
if (truthy(r4_107366)) {
return r4_107366;
}
Value f3_107367 = call(flat12_107364, undefined, nullptr, uint32_t(0));
if (!truthy(on14_107365)) {
(void)({ const Value t254715 = self; ({ const Value t254716[] = {x_107360, box11_107361, st6_107362, q2_107363}; invoke(t254715, NM(682), SITE(163787), t254716, uint32_t(4)); }); });
}
return f3_107367;
}
// closed 158051
Value w18448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108754 = get(self, NM(2597), SITE(168081));
if (truthy(({ const Value t259041 = L5_108754; !truthy(t259041) ? t259041 : get(self, NM(220), SITE(168082)); }))) {
(void)({ const Value t259042 = L5_108754; ({ const Value t259043[] = {TX(13)}; invoke(t259042, NM(660), SITE(168083), t259043, uint32_t(1)); }); });
} else {
(void)({ const Value t259044 = null; set(self, NM(2597), t259044, SITE(168084)); t259044; });
}
(void)({ const bool t259046 = ({ const bool t259045 = false; set(self, NM(1892), Value(t259045), SITE(168085)); t259045; }); set(self, NM(1891), Value(t259046), SITE(168086)); t259046; });
(void)({ const Value t259047 = null; set(self, NM(142), t259047, SITE(168087)); t259047; });
(void)({ const Value t259048 = self; invoke(t259048, NM(1820), SITE(168088), nullptr, uint32_t(0)); });
return undefined;
}
// fresh 158505
Value w18496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259541 = made(SHAPE(2560), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(174), SITE(168750)), get(self, NM(174), SITE(168751))}); set(self, NM(219), t259541, SITE(168752)); t259541; });
(void)({ const double t259542 = G.READY2_5300; set(self, NM(2861), Value(t259542), SITE(168753)); t259542; });
return undefined;
}
// function 159275
Value w18577(const Call& c) { (void)c;     Value v_109158 = c[0]; 
(void)({ const Value t260757 = null; set(v_109158, NM(870), t260757, SITE(169896)); t260757; });
return undefined;
}
// function 159523
Value w18622(const Call& c) { Globals& G = *now_; (void)c;     Value e_109258 = c[0]; 
return Value(({ double t261203 = ({ double t261201 = ({ Value t261198 = ({ Value t261196 = ({ const Value t261193[] = {e_109258, TX(2213), TX(11665)}; call(G.at16_5324, undefined, t261193, uint32_t(3)); }); add(t261196, Value(({ double t261195 = (0.4 * num(({ const Value t261194[] = {e_109258, TX(1946), TX(11731)}; call(G.at16_5324, undefined, t261194, uint32_t(3)); }))); (t261195 * num(get(e_109258, NM(1743), SITE(170252)))); }))); }); (num(t261198) * num(({ Value t261197 = get(e_109258, NM(607), SITE(170253)); add(t261197, Value((0.7 * num(get(e_109258, NM(426), SITE(170254)))))); }))); }); (t261201 * num(({ const Value t261199 = e_109258; ({ const Value t261200[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t261199, NM(678), SITE(170255), t261200, uint32_t(3)); }); }))); }); (t261203 * num(({ const Value t261202[] = {get(e_109258, NM(490), SITE(170256)), Value(9.0), Value(14.0)}; call(G.up3_5322, undefined, t261202, uint32_t(3)); }))); }));
}
// function 159533
Value w18632(const Call& c) { Globals& G = *now_; (void)c;     Value e_109268 = c[0]; 
return Value((({ double t261293 = ({ double t261291 = ({ Value t261288 = ({ const Value t261286[] = {e_109268, TX(2074), TX(12381)}; call(G.at16_5324, undefined, t261286, uint32_t(3)); }); (num(t261288) * num(({ Value t261287 = get(e_109268, NM(607), SITE(170294)); add(t261287, Value((0.4 * num(get(e_109268, NM(426), SITE(170295)))))); }))); }); (t261291 * num(({ const Value t261289 = e_109268; ({ const Value t261290[] = {Value(112.0), Value(240.0)}; invoke(t261289, NM(678), SITE(170296), t261290, uint32_t(2)); }); }))); }); (t261293 * num(({ const Value t261292[] = {get(e_109268, NM(490), SITE(170297)), Value(10.0), Value(15.0)}; call(G.up3_5322, undefined, t261292, uint32_t(3)); }))); }) * 1.3));
}
// function 159535
Value w18634(const Call& c) { (void)c;     Value e_109270 = c[0]; 
return Value((({ double t261308 = ({ double t261305 = ({ bool t261303 = (less(get(e_109270, NM(140), SITE(170303)), Value(900.0), 1) && less(get(e_109270, NM(140), SITE(170304)), Value(1950.0), 0)); (double(t261303) * num(({ const Value t261301 = e_109270; ({ const Value t261302[] = {TX(2054)}; invoke(t261301, NM(81), SITE(170305), t261302, uint32_t(1)); }); }))); }); (t261305 * num(({ Value t261304 = get(e_109270, NM(4061), SITE(170306)); add(t261304, get(e_109270, NM(426), SITE(170307))); }))); }); (t261308 * num(add(Value(0.3), ({ const Value t261306 = e_109270; ({ const Value t261307[] = {Value(250.0), Value(125.0)}; invoke(t261306, NM(678), SITE(170308), t261307, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159568
Value w18664(const Call& c) { Globals& G = *now_; (void)c;     Value e_109300 = c[0]; 
return Value((({ Value t261525 = ({ const Value t261522[] = {e_109300, TX(14448), TX(14450), TX(2246), TX(494)}; call(G.at16_5324, undefined, t261522, uint32_t(5)); }); (num(t261525) * num(({ const Value t261523 = e_109300; ({ const Value t261524[] = {Value(0.0), Value(5.0)}; invoke(t261523, NM(651), SITE(170412), t261524, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159588
Value w18683(const Call& c) { Globals& G = *now_; (void)c;     Value e_109319 = c[0]; 
return Value((({ Value t261645 = ({ const Value t261642[] = {e_109319, TX(14454)}; call(G.at16_5324, undefined, t261642, uint32_t(2)); }); (num(t261645) * num(({ const Value t261643 = e_109319; ({ const Value t261644[] = {Value(0.0), Value(5.0)}; invoke(t261643, NM(651), SITE(170464), t261644, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159595
Value w18689(const Call& c) { Globals& G = *now_; (void)c;     Value e_109325 = c[0]; 
return Value(({ double t261677 = ({ double t261675 = ({ double t261674 = ({ Value t261671 = ({ const Value t261669[] = {e_109325, TX(492), TX(13074), TX(14456), TX(2100), TX(14451)}; call(G.at16_5324, undefined, t261669, uint32_t(6)); }); (num(t261671) * num(({ Value t261670 = get(e_109325, NM(607), SITE(170479)); add(t261670, Value((0.6 * num(get(e_109325, NM(426), SITE(170480)))))); }))); }); (t261674 * num(({ const Value t261672 = e_109325; ({ const Value t261673[] = {Value(235.0), Value(110.0)}; invoke(t261672, NM(678), SITE(170481), t261673, uint32_t(2)); }); }))); }); (t261675 * (truthy(get(e_109325, NM(1441), SITE(170482))) ? 1.5 : 0.5)); }); (t261677 * num(({ const Value t261676[] = {get(e_109325, NM(490), SITE(170483)), Value(12.0), Value(17.0)}; call(G.up3_5322, undefined, t261676, uint32_t(3)); }))); }));
}
// function 159662
Value w18751(const Call& c) { Globals& G = *now_; (void)c;     Value e_109387 = c[0]; 
return Value((({ double t262175 = ({ Value t262173 = ({ const Value t262171[] = {e_109387, TX(601), TX(11741), TX(492), TX(547), TX(628), TX(2074), TX(2103), TX(14478), TX(14468), TX(14467)}; call(G.at16_5324, undefined, t262171, uint32_t(11)); }); (num(t262173) * num(({ const Value t262172[] = {e_109387, Value(14.5), Value(20.5)}; call(G.hours_5325, undefined, t262172, uint32_t(3)); }))); }); (t262175 * num(({ const Value t262174[] = {e_109387}; call(G.mild_5328, undefined, t262174, uint32_t(1)); }))); }) * 0.22));
}
// function 159663
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value e_109388 = c[0]; 
return Value((({ double t262180 = ({ Value t262178 = ({ const Value t262176[] = {e_109388, TX(601), TX(547), TX(14479), TX(14450), TX(14478), TX(2108)}; call(G.at16_5324, undefined, t262176, uint32_t(7)); }); (num(t262178) * num(({ const Value t262177[] = {e_109388, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_5325, undefined, t262177, uint32_t(4)); }))); }); (t262180 * num(({ const Value t262179[] = {e_109388}; call(G.mild_5328, undefined, t262179, uint32_t(1)); }))); }) * 0.4));
}
// function 159669
Value w18758(const Call& c) { Globals& G = *now_; (void)c;     Value e_109394 = c[0]; 
return Value((({ double t262223 = ({ Value t262220 = (equal(get(e_109394, NM(104), SITE(170719)), TX(493)) ? ({ const Value t262216[] = {e_109394, TX(2229), TX(13074), TX(14452), TX(14481), TX(13105), TX(14482)}; call(G.at16_5324, undefined, t262216, uint32_t(7)); }) : Value((0.5 * num(({ const Value t262217[] = {e_109394, TX(14457), TX(14459), TX(2100)}; call(G.at16_5324, undefined, t262217, uint32_t(4)); }))))); (num(t262220) * num(add(({ const Value t262218 = e_109394; ({ const Value t262219[] = {Value(1300.0)}; invoke(t262218, NM(450), SITE(170720), t262219, uint32_t(1)); }); }), Value(0.3)))); }); (t262223 * num(({ Value t262222 = ({ Value t262221 = get(e_109394, NM(4061), SITE(170721)); add(t262221, get(e_109394, NM(426), SITE(170722))); }); add(t262222, Value((0.3 * num(get(e_109394, NM(576), SITE(170723)))))); }))); }) * 0.7));
}
// function 159734
Value w18812(const Call& c) { (void)c;     Value e_109451 = c[0]; 
return Value(1.0);
}
// do 160317
Value w19022(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(549), SITE(172108)))) {
return undefined;
}
(void)({ const Value t264257 = self; ({ const Value t264258[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t264257, NM(1160), SITE(172109), t264258, uint32_t(3)); }); });
(void)({ const Value t264259 = self; ({ const Value t264260[] = {Value(1.5), Value(0.4)}; invoke(t264259, NM(1729), SITE(172110), t264260, uint32_t(2)); }); });
return undefined;
}
// sing 161048
static Sleeper g19102(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_110121 = c[0]; 
if (!truthy(({ const Value t265443 = self; invoke(t265443, NM(1015), SITE(173213), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t265444 = self; invoke(t265444, NM(3767), SITE(173214), nullptr, uint32_t(0)); });
Value c2_110122 = get(self, NM(2205), SITE(173215)); Value t0_110123 = get(self, NM(174), SITE(173216)); Value buf2_110124 = (co_await Wait{({ const Value t265445 = self; ({ const Value t265446[] = {add(TX(14536), get(m3_110121, NM(152), SITE(173217)))}; invoke(t265445, NM(4045), SITE(173218), t265446, uint32_t(1)); }); })});
if (truthy(({ const Value t265447 = get(m3_110121, NM(2360), SITE(173219)); truthy(t265447) ? t265447 : Value(!equal(get(self, NM(219), SITE(173220)), m3_110121)); }))) {
co_return undefined;
}
if ((!truthy(buf2_110124) || !equal(c2_110122, get(self, NM(2205), SITE(173221))))) {
{
(void)({ const Value t265448 = null; set(self, NM(219), t265448, SITE(173222)); t265448; });
(void)({ const Value t265449 = add(get(self, NM(174), SITE(173223)), Value(15.0)); set(self, NM(4114), t265449, SITE(173224)); t265449; });
co_return undefined;
}
}
Value s2_110125 = ({ const Value t265450 = c2_110122; invoke(t265450, NM(4046), SITE(173225), nullptr, uint32_t(0)); }); Value g_110126 = ({ const Value t265451 = c2_110122; invoke(t265451, NM(4041), SITE(173226), nullptr, uint32_t(0)); }); Value a2_110127 = add(get(c2_110122, NM(4023), SITE(173227)), Value(0.02));
(void)({ const double t265454 = ({ double t265453 = (num(({ Value t265452 = get(m3_110121, NM(81), SITE(173228)); add(t265452, get(self, NM(174), SITE(173229))); })) - num(t0_110123)); Jmin(t265453, (num(get(buf2_110124, NM(4050), SITE(173230))) - 5.0)); }); set(m3_110121, NM(81), Value(t265454), SITE(173231)); t265454; });
(void)({ const double t265457 = ({ Value t265456 = ({ Value t265455 = get(self, NM(174), SITE(173232)); add(t265455, get(buf2_110124, NM(4050), SITE(173233))); }); (num(t265456) - num(get(m3_110121, NM(81), SITE(173234)))); }); set(m3_110121, NM(428), Value(t265457), SITE(173235)); t265457; });
(void)({ const Value t265458 = buf2_110124; set(s2_110125, NM(1781), t265458, SITE(173236)); t265458; });
(void)({ const Value t265459 = get(g_110126, NM(870), SITE(173237)); ({ const Value t265460[] = {Value(0.0), a2_110127}; invoke(t265459, NM(4048), SITE(173238), t265460, uint32_t(2)); }); });
(void)({ const Value t265461 = get(g_110126, NM(870), SITE(173239)); ({ const Value t265462[] = {Value(1.0), add(a2_110127, Value(0.25))}; invoke(t265461, NM(4049), SITE(173240), t265462, uint32_t(2)); }); });
(void)({ const Value t265463 = get(get(self, NM(328), SITE(173241)), NM(870), SITE(173242)); ({ const Value t265464[] = {({ const Value t265465[] = {({ const Value t265467 = get(({ Value t265466 = get(self, NM(4100), SITE(173243)); element(t265466, get(m3_110121, NM(152), SITE(173244))); }), NM(1114), SITE(173245)); truthy(t265467) ? t265467 : Value(0.0); })}; call(G.db2_5357, undefined, t265465, uint32_t(1)); }), a2_110127}; invoke(t265463, NM(4048), SITE(173246), t265464, uint32_t(2)); }); });
(void)({ const Value t265468 = s2_110125; ({ const Value t265469[] = {g_110126}; invoke(t265468, NM(4033), SITE(173247), t265469, uint32_t(1)); }); });
(void)({ const Value t265470 = g_110126; ({ const Value t265471[] = {get(self, NM(1012), SITE(173248))}; invoke(t265470, NM(4033), SITE(173249), t265471, uint32_t(1)); }); });
(void)({ const Value t265472 = Value(function(w19103, "", 0, {g_110126, s2_110125}, 2)); set(s2_110125, NM(4053), t265472, SITE(173250)); t265472; });
(void)({ const Value t265473 = s2_110125; ({ const Value t265474[] = {a2_110127, get(m3_110121, NM(81), SITE(173251))}; invoke(t265473, NM(1139), SITE(173252), t265474, uint32_t(2)); }); });
(void)({ const Value t265475 = get(self, NM(174), SITE(173253)); set(m3_110121, NM(4116), t265475, SITE(173254)); t265475; });
(void)({ const Value t265476 = s2_110125; set(m3_110121, NM(1061), t265476, SITE(173255)); t265476; });
(void)({ const Value t265477 = g_110126; set(m3_110121, NM(870), t265477, SITE(173256)); t265477; });
co_return undefined;
}
Value w19102(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19102(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// make6 161589
Value f19155(double sec7_110371, Value f3_110372, Value c2_110350) { 
double n3_110373 = double(i32((num(get(c2_110350, NM(4137), SITE(174053))) * sec7_110371)) | i32(0.0)); double h4_110374 = double(i32((num(get(c2_110350, NM(4137), SITE(174054))) * 0.4)) | i32(0.0)); Value b_110375 = ({ const Value t266293 = c2_110350; ({ const Value t266294[] = {Value(2.0), Value(n3_110373), get(c2_110350, NM(4137), SITE(174055))}; invoke(t266293, NM(4138), SITE(174056), t266294, uint32_t(3)); }); });
{ double ch2_110377 = 0.0;
for (; (ch2_110377 < 2.0); (ch2_110377 = (ch2_110377 + 1.0))) {
{
Value x_110378 = ({ const Value t266296 = b_110375; ({ const Value t266297[] = {Value(ch2_110377)}; invoke(t266296, NM(4139), SITE(174057), t266297, uint32_t(1)); }); });
(void)({ const Value t266298[] = {x_110378, Value(n3_110373)}; call(f3_110372, undefined, t266298, uint32_t(2)); });
{ double i_110379 = 0.0;
for (; (i_110379 < h4_110374); (i_110379 = (i_110379 + 1.0))) {
{
double w_110380 = (i_110379 / h4_110374);
(void)({ double t266302 = i_110379; ({ const double t266301 = ({ double t266300 = (num(element(x_110378, i_110379)) * std::sqrt(w_110380)); (t266300 + (num(element(x_110378, ((n3_110373 - h4_110374) + i_110379))) * std::sqrt((1.0 - w_110380)))); }); put(x_110378, Value(t266302), Value(t266301)); t266301; }); });
}
} }
}
} }
Value s2_110376 = ({ const Value t266303 = c2_110350; invoke(t266303, NM(4046), SITE(174058), nullptr, uint32_t(0)); });
(void)({ const Value t266304 = b_110375; set(s2_110376, NM(1781), t266304, SITE(174059)); t266304; });
(void)({ const bool t266305 = true; set(s2_110376, NM(1144), Value(t266305), SITE(174060)); t266305; });
(void)({ const double t266306 = (sec7_110371 - 0.4); set(s2_110376, NM(4056), Value(t266306), SITE(174061)); t266306; });
(void)({ const Value t266307 = s2_110376; invoke(t266307, NM(1139), SITE(174062), nullptr, uint32_t(0)); });
return s2_110376;
}
// drop 162054
Value w19212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t266884 = add(({ const Value t266883 = get(self, NM(639), SITE(174633)); truthy(t266883) ? t266883 : Value(0.0); }), Value(1.0)); set(self, NM(639), t266884, SITE(174634)); t266884; });
(void)({ const bool t266886 = ({ const bool t266885 = false; set(self, NM(2098), Value(t266885), SITE(174635)); t266885; }); set(self, NM(2547), Value(t266886), SITE(174636)); t266886; });
(void)({ const double t266887 = 0.0; set(self, NM(1135), Value(t266887), SITE(174637)); t266887; });
(void)({ const Value t266888 = Value(object()); set(self, NM(296), t266888, SITE(174638)); t266888; });
(void)({ const Value t266889 = self; invoke(t266889, NM(2584), SITE(174639), nullptr, uint32_t(0)); });
(void)({ const Value t266890 = get(self, NM(140), SITE(174640)); ({ const Value t266891[] = {TX(14548), made(SHAPE(2650), {Value(object()), Value(24000.0), Value(true)})}; invoke(t266890, NM(2528), SITE(174641), t266891, uint32_t(2)); }); });
return undefined;
}
// write 162271
Value w19278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_110736 = c[0]; Value w_110737 = c[1]; Value cut3_110738 = c[2]; 
if (truthy(cut3_110738)) {
(void)({ const Value t267382 = self; invoke(t267382, NM(180), SITE(174976), nullptr, uint32_t(0)); });
}
if (less(ms_110736, Value(20.0), 0)) {
(void)({ Value t267384; t267384 = ({ const Value t267385 = self; const Value t267386 = get(t267385, NM(4154), SITE(174977)); if (t267386.none()) goto L267383; ({ Arr* t267387 = array(1); spread(t267387, w_110737); const Value t267387r = call(t267386, t267385, t267387->a, uint32_t(t267387->n)); keep(t267387); t267387r; }); }); L267383: t267384; });
} else {
(void)({ const Value t267390 = ({ const Value t267389 = self; Value t267388 = get(t267389, NM(2412), SITE(174978)); if (!truthy(t267388)) { t267388 = Value(array()); set(t267389, NM(2412), t267388, SITE(174979)); } t267388; }); ({ const Value t267391[] = {({ const Value t267392[] = {Value(function(w19279, "", 0, {w_110737, self}, 2)), ms_110736}; call(global(NM(223), SITE(174980)), undefined, t267392, uint32_t(2)); })}; invoke(t267390, NM(2), SITE(174981), t267391, uint32_t(1)); }); });
}
return undefined;
}
// figures 162327
Value w19295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_110779 = c[0]; Value kmh_110780 = c[1]; Value t267519 = c[2]; if (t267519.undef()) t267519 = Value(false); Value loud_110781 = t267519; Value t267520 = c[3]; if (t267520.undef()) t267520 = Value(false); Value calm2_110782 = t267520; 
double c2_110783 = Jround((num(sec7_110779) * 100.0)); double a2_110784 = std::floor((c2_110783 / 100.0)); double z_110785 = Jmod(c2_110783, 100.0); double v_110786 = Jround((num(kmh_110780) * num(get(G.U_21, NM(152), SITE(175079))))); Value unit5_110787 = (less(get(G.U_21, NM(152), SITE(175080)), Value(1.0), 0) ? TX(1106) : TX(5465)); double h4_110788 = std::floor((v_110786 / 100.0)); Value ways3_110789 = Value(array());
Value sp_110790 = ((!(v_110786 >= 10.0) || (v_110786 >= 500.0)) ? null : (truthy(h4_110788) ? (truthy(Jmod(v_110786, 100.0)) ? listed({add(TX(975), Value(h4_110788)), add(TX(247), Value(Jmod(v_110786, 100.0))), unit5_110787}) : listed({add(TX(975), Value(h4_110788)), TX(14558), unit5_110787})) : listed({TX(759), add(TX(247), Value(v_110786)), unit5_110787}))); bool t_110791 = ((a2_110784 >= 1.0) && (a2_110784 <= 60.0));
if (truthy(({ const bool t267521 = t_110791; !t267521 ? Value(t267521) : sp_110790; }))) {
(void)({ const Value t267522 = ways3_110789; ({ const Value t267523[] = {({ Arr* t267524 = array(4); t267524->push(add(TX(72), Value(a2_110784))); t267524->push(add(TX(249), Value(z_110785))); t267524->push(Value(0.12)); spread(t267524, sp_110790); Value{t267524}; }), ({ Arr* t267525 = array(4); t267525->push(add(TX(72), Value(a2_110784))); t267525->push(add(TX(247), Value(z_110785))); t267525->push(Value(0.3)); spread(t267525, sp_110790); Value{t267525}; })}; invoke(t267522, NM(2), SITE(175081), t267523, uint32_t(2)); }); });
}
if (t_110791) {
(void)({ const Value t267526 = ways3_110789; ({ const Value t267527[] = {listed({add(TX(72), Value(a2_110784)), add(TX(247), Value(z_110785))})}; invoke(t267526, NM(2), SITE(175082), t267527, uint32_t(1)); }); });
}
return made(SHAPE(2655), {calm2_110782, (truthy(loud_110781) ? ways3_110789 : ({ Arr* t267528 = array(2); spread(t267528, ({ const Value t267529 = ways3_110789; ({ const Value t267530[] = {Value(function(w19296, "", 1, {}, 2))}; invoke(t267529, NM(16), SITE(175083), t267530, uint32_t(1)); }); })); spread(t267528, ways3_110789); Value{t267528}; }))});
}
// act5 162531
Value f19316(Value pose4_110854, double s3_110855, Value has10_110856) { if (missing(has10_110856)) has10_110856 = TX(2); 
return made(SHAPE(2669), {pose4_110854, Value(s3_110855), has10_110856});
}
// function 164189
Value w19463(const Call& c) { (void)c;   const double k_111752 = num(c.fn->held_()[0]);  Value v_111764 = c[0]; 
return Value((num(v_111764) * (0.6 + (0.4 * k_111752))));
}
// clamp35 166627
Value w19666(const Call& c) { (void)c;     Value x_112744 = c[0]; Value t273150 = c[1]; if (t273150.undef()) t273150 = Value(0.0); Value a2_112745 = t273150; Value t273151 = c[2]; if (t273151.undef()) t273151 = Value(1.0); Value b_112746 = t273151; 
return (less(x_112744, a2_112745, 0) ? a2_112745 : (less(x_112744, b_112746, 1) ? b_112746 : x_112744));
}
// function 168466
Value w19856(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t275996 = false; set(self, NM(4013), Value(t275996), SITE(183447)); t275996; });
return undefined;
}
// on14 168510
Value w19866(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_113577 = c.fn->held_()[0];  Value i_113579 = c[0]; 
return Value(((std::fabs((num(i_113579) - num(a2_113577))) < 0.999) || (equal(i_113579, get(self, NM(2125), SITE(183481))) && (std::fabs((num(i_113579) - num(a2_113577))) < 1.001))));
}
// function 168954
Value w19899(const Call& c) { (void)c;     Value a2_113779 = c[0]; 
return listed({element(a2_113779, 0.0), element(a2_113779, 2.0)});
}
// still 169269
Value w19943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t276946 = Value(array()); set(self, NM(1984), t276946, SITE(184314)); t276946; });
if (truthy(({ const Value t276947 = element(get(self, NM(2319), SITE(184315)), 0.0); truthy(t276947) ? t276947 : element(get(self, NM(2319), SITE(184316)), 1.0); }))) {
{
(void)({ const double t276948 = 0.0; set(self, NM(152), Value(t276948), SITE(184317)); t276948; });
(void)({ const Value t276949 = self; ({ const Value t276950[] = {Value(0.0), Value(0.0)}; invoke(t276949, NM(2528), SITE(184318), t276950, uint32_t(2)); }); });
}
}
return undefined;
}
// step 170238
Value w20009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114215 = c[0]; Value me_114216 = c[1]; 
Value h4_114217 = get(self, NM(1070), SITE(185520)); Value m3_114218 = get(self, NM(1062), SITE(185521)); Value W9_114219 = get(self, NM(219), SITE(185522));
(void)({ const double t278074 = ({ const double t278073 = ({ const double t278072 = ({ const double t278071 = 0.0; set(h4_114217, NM(2983), Value(t278071), SITE(185523)); t278071; }); set(h4_114217, NM(2047), Value(t278072), SITE(185524)); t278072; }); set(h4_114217, NM(3899), Value(t278073), SITE(185525)); t278073; }); set(h4_114217, NM(2995), Value(t278074), SITE(185526)); t278074; });
(void)({ const double t278075 = 0.0; set(h4_114217, NM(271), Value(t278075), SITE(185527)); t278075; });
(void)({ const Value t278076 = G.NONE10_5644; set(h4_114217, NM(425), t278076, SITE(185528)); t278076; });
if (!less(dt_114215, Value(0.0), 1)) {
return h4_114217;
}
(void)(dt_114215 = Value(({ Value t278077 = dt_114215; Jmin(num(t278077), (truthy(get(self, NM(1127), SITE(185529))) ? G.HITCH_5633 : 0.25)); })));
if (truthy(get(me_114216, NM(85), SITE(185530)))) {
(void)({ const Value t278078 = get(me_114216, NM(85), SITE(185531)); set(m3_114218, NM(85), t278078, SITE(185532)); t278078; });
}
if (truthy(get(me_114216, NM(4), SITE(185533)))) {
(void)({ const Value t278079 = get(me_114216, NM(4), SITE(185534)); set(m3_114218, NM(4), t278079, SITE(185535)); t278079; });
}
if (truthy(get(me_114216, NM(2010), SITE(185536)))) {
(void)({ const Value t278080 = get(me_114216, NM(2010), SITE(185537)); set(m3_114218, NM(2010), t278080, SITE(185538)); t278080; });
}
if (!truthy(get(self, NM(446), SITE(185539)))) {
{
(void)({ const bool t278081 = true; set(self, NM(446), Value(t278081), SITE(185540)); t278081; });
(void)({ const Value t278082 = get(me_114216, NM(103), SITE(185541)); set(m3_114218, NM(103), t278082, SITE(185542)); t278082; });
(void)({ const Value t278083 = get(me_114216, NM(8), SITE(185543)); set(m3_114218, NM(8), t278083, SITE(185544)); t278083; });
}
}
double k_114220 = Jmax(1.0, std::ceil((({ Value t278084 = dt_114215; (num(t278084) / G.SUB_5642); }) - 0.000001))); double q2_114221 = (num(dt_114215) / k_114220); Value s0_114222 = get(m3_114218, NM(103), SITE(185545)); Value y02_114223 = get(m3_114218, NM(8), SITE(185546)); bool jump_114224 = ({ double t278086 = std::fabs((num(get(me_114216, NM(103), SITE(185547))) - num(s0_114222))); (t278086 > (60.0 + (({ double t278085 = std::fabs(num(get(me_114216, NM(296), SITE(185548)))); (t278085 * num(dt_114215)); }) * 2.0))); });
(void)({ const Value t278088 = ({ const Value t278087 = get(me_114216, NM(847), SITE(185549)); truthy(t278087) ? t278087 : Value(0.0); }); set(m3_114218, NM(847), t278088, SITE(185550)); t278088; });
Value L5_114225 = get(self, NM(2597), SITE(185551));
if (truthy(L5_114225)) {
{
(void)({ const Value t278089 = L5_114225; ({ const Value t278090[] = {self, dt_114215}; invoke(t278089, NM(1291), SITE(185552), t278090, uint32_t(2)); }); });
(void)({ const double t278092 = ({ Value t278091 = get(get(L5_114225, NM(153), SITE(185553)), NM(2212), SITE(185554)); (num(t278091) - (num(dt_114215) * 1000.0)); }); set(L5_114225, NM(518), Value(t278092), SITE(185555)); t278092; });
if ((equal(get(W9_114219, NM(1912), SITE(185556)), TX(2896)) || equal(get(W9_114219, NM(1912), SITE(185557)), TX(2895)))) {
(void)({ const double t278095 = Jmax(0.0, ({ Value t278094 = ({ const Value t278093 = L5_114225; invoke(t278093, NM(174), SITE(185558), nullptr, uint32_t(0)); }); (num(t278094) - num(dt_114215)); })); set(W9_114219, NM(174), Value(t278095), SITE(185559)); t278095; });
}
(void)({ const Value t278096 = h4_114217; const Value t278098 = get(t278096, NM(2995), SITE(185560)); const Value t278099 = add(t278098, get(L5_114225, NM(2995), SITE(185561))); set(t278096, NM(2995), t278099, SITE(185562)); t278099; });
(void)({ const Value t278100 = h4_114217; const Value t278102 = get(t278100, NM(3899), SITE(185563)); const Value t278103 = add(t278102, get(L5_114225, NM(3899), SITE(185564))); set(t278100, NM(3899), t278103, SITE(185565)); t278103; });
}
}
Value v_114226 = get(me_114216, NM(296), SITE(185566)); Value vy_114227 = ({ const Value t278104 = get(me_114216, NM(850), SITE(185567)); truthy(t278104) ? t278104 : Value(0.0); });
if (less(get(self, NM(4292), SITE(185568)), Value(0.0), 1)) {
{
(void)({ const Value t278105 = self; const Value t278107 = get(t278105, NM(4292), SITE(185569)); const double t278108 = (num(t278107) - num(dt_114215)); set(t278105, NM(4292), Value(t278108), SITE(185570)); t278108; });
if ((less(get(self, NM(4296), SITE(185573)), Value(0.0), 1) ? ({ Value t278109 = v_114226; less(t278109, get(self, NM(440), SITE(185571)), 1); }) : ({ Value t278110 = v_114226; less(t278110, get(self, NM(440), SITE(185572)), 0); }))) {
(void)(v_114226 = get(self, NM(440), SITE(185574)));
} else {
(void)({ const double t278111 = 0.0; set(self, NM(4292), Value(t278111), SITE(185575)); t278111; });
}
}
}
{ double i_114228 = 1.0;
for (; (i_114228 <= k_114220); (i_114228 = (i_114228 + 1.0))) {
{
(void)({ const Value t278113 = get(m3_114218, NM(103), SITE(185576)); set(m3_114218, NM(2039), t278113, SITE(185577)); t278113; });
(void)({ const Value t278114 = get(m3_114218, NM(8), SITE(185578)); set(m3_114218, NM(865), t278114, SITE(185579)); t278114; });
(void)({ const Value t278116 = (jump_114224 ? get(me_114216, NM(103), SITE(185580)) : add(s0_114222, Value((({ double t278115 = (num(get(me_114216, NM(103), SITE(185581))) - num(s0_114222)); (t278115 * i_114228); }) / k_114220)))); set(m3_114218, NM(103), t278116, SITE(185582)); t278116; });
(void)({ const Value t278118 = add(y02_114223, Value((({ double t278117 = (num(get(me_114216, NM(8), SITE(185583))) - num(y02_114223)); (t278117 * i_114228); }) / k_114220))); set(m3_114218, NM(8), t278118, SITE(185584)); t278118; });
(void)({ const Value t278119 = v_114226; set(m3_114218, NM(296), t278119, SITE(185585)); t278119; });
(void)({ const Value t278120 = vy_114227; set(m3_114218, NM(850), t278120, SITE(185586)); t278120; });
(void)({ const double t278121 = 0.0; set(m3_114218, NM(2047), Value(t278121), SITE(185587)); t278121; });
(void)({ const Value t278122 = self; ({ const Value t278123[] = {Value(q2_114221), me_114216}; invoke(t278122, NM(1307), SITE(185588), t278123, uint32_t(2)); }); });
double a2_114229 = ({ Value t278124 = get(m3_114218, NM(296), SITE(185589)); (num(t278124) - num(v_114226)); }); double c2_114230 = ({ Value t278125 = get(m3_114218, NM(850), SITE(185590)); (num(t278125) - num(vy_114227)); });
if (truthy(({ const double t278126 = a2_114229; truthy(t278126) ? t278126 : c2_114230; }))) {
{
(void)({ const Value t278127 = h4_114217; const Value t278129 = get(t278127, NM(2995), SITE(185591)); const Value t278130 = add(t278129, Value(a2_114229)); set(t278127, NM(2995), t278130, SITE(185592)); t278130; });
(void)({ const Value t278131 = h4_114217; const Value t278133 = get(t278131, NM(3899), SITE(185593)); const Value t278134 = add(t278133, Value(c2_114230)); set(t278131, NM(3899), t278134, SITE(185594)); t278134; });
(void)(v_114226 = get(m3_114218, NM(296), SITE(185595)));
(void)(vy_114227 = get(m3_114218, NM(850), SITE(185596)));
if ((std::fabs(a2_114229) > 0.3)) {
{
(void)({ const Value t278135 = v_114226; set(self, NM(440), t278135, SITE(185597)); t278135; });
(void)({ const double t278136 = Jsign((-a2_114229)); set(self, NM(4296), Value(t278136), SITE(185598)); t278136; });
(void)({ const double t278137 = G.LAG_5643; set(self, NM(4292), Value(t278137), SITE(185599)); t278137; });
}
}
}
}
if (truthy(get(m3_114218, NM(2047), SITE(185600)))) {
{
(void)({ const Value t278138 = h4_114217; const Value t278140 = get(t278138, NM(2047), SITE(185601)); const Value t278141 = add(t278140, get(m3_114218, NM(2047), SITE(185602))); set(t278138, NM(2047), t278141, SITE(185603)); t278141; });
}
}
}
} }
(void)({ const Value t278143 = ({ Value t278142 = get(me_114216, NM(8), SITE(185604)); add(t278142, get(h4_114217, NM(2047), SITE(185605))); }); set(m3_114218, NM(8), t278143, SITE(185606)); t278143; });
(void)({ const Value t278144 = self; ({ const Value t278145[] = {me_114216}; invoke(t278144, NM(4297), SITE(185607), t278145, uint32_t(1)); }); });
if (truthy(L5_114225)) {
(void)({ const Value t278146 = L5_114225; ({ const Value t278147[] = {self, me_114216, dt_114215}; invoke(t278146, NM(1441), SITE(185608), t278147, uint32_t(3)); }); });
}
return h4_114217;
}
// lines 171079
Value w20041(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14920)}), listed({TX(2650), TX(14921), TX(14922)}), listed({TX(2650), TX(14923), TX(14922)}), listed({TX(2), TX(14924)}), listed({TX(2650), TX(14925), TX(14926)}), listed({TX(2650), TX(14927), TX(113)}), listed({TX(2), TX(14928)}), listed({TX(14929), TX(14930), TX(14045)}), listed({TX(2650), TX(14931), TX(14932)}), listed({TX(2650), TX(14933), TX(117)}), listed({TX(14929), TX(14934), TX(14045)}), listed({TX(2650), TX(14935), TX(4259)})});
}
// then 171217
Value w20078(const Call& c) { (void)c;     Value x_114367 = c[0]; Value k_114368 = c[1]; 
return (equal(k_114368, TX(15079)) ? listed({listed({TX(2), TX(15084)}), listed({TX(3492), TX(15085), TX(14307)}), listed({TX(2), TX(15086)})}) : listed({listed({TX(3492), TX(15087), TX(15078)}), listed({TX(2), TX(15088)})}));
}
// none 171484
Value w20163(const Call& c) { (void)c;      
return TX(15418);
}
// tease 171649
Value w20213(const Call& c) { (void)c;      
return TX(15598);
}
// function 171938
Value w20292(const Call& c) { (void)c;     Value x_114571 = c[0]; 
return get(get(x_114571, NM(116), SITE(186290)), NM(2215), SITE(186291));
}
// ok 172211
Value w20319(const Call& c) { (void)c;     Value q2_114603 = c[0]; 
return Value(equal(get(get(q2_114603, NM(997), SITE(186354)), NM(126), SITE(186355)), Value(0.0)));
}
// forNew 172781
Value w20397(const Call& c) { Globals& G = *now_; (void)c;     Value i_114748 = c[0]; 
return ({ const Value t278835 = ({ const Value t278834 = element(G.CARS6_5718, i_114748); !truthy(t278834) ? t278834 : Value(!truthy(({ const Value t278832 = listed({TX(3355), TX(1613)}); ({ const Value t278833[] = {get(element(G.CARS6_5718, i_114748), NM(83), SITE(186472))}; invoke(t278832, NM(443), SITE(186473), t278833, uint32_t(1)); }); }))); }); !truthy(t278835) ? t278835 : Value(less(get(element(G.CARS6_5718, i_114748), NM(2163), SITE(186474)), Value(3.0), 2)); });
}
// thirst2 173002
Value w20466(const Call& c) { Globals& G = *now_; (void)c;     Value i_114878 = c[0]; 
return ({ const Value t279113 = element(made(SHAPE(2817), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8), Value(5.8)}), i_114878); !t279113.none() ? t279113 : ({ const Value t279097[] = {Value((equal(({ Value t279111; t279111 = ({ const Value t279112 = element(G.CARS6_5718, i_114878); if (t279112.none()) goto L279110; get(t279112, NM(83), SITE(186658)); }); L279110: t279111; }), TX(772)) ? (2.8 + (2.4 * num(({ const Value t279101 = ({ Value t279099; t279099 = ({ const Value t279100 = element(G.T5_5723, i_114878); if (t279100.none()) goto L279098; get(t279100, NM(778), SITE(186655)); }); L279098: t279099; }); truthy(t279101) ? t279101 : Value(0.6); })))) : ({ double t279109 = (3.4 + (1.7 * num(({ const Value t279105 = ({ Value t279103; t279103 = ({ const Value t279104 = element(G.T5_5723, i_114878); if (t279104.none()) goto L279102; get(t279104, NM(778), SITE(186656)); }); L279102: t279103; }); truthy(t279105) ? t279105 : Value(2.0); })))); (t279109 * (truthy(({ Value t279107; t279107 = ({ const Value t279108 = element(G.T5_5723, i_114878); if (t279108.none()) goto L279106; get(t279108, NM(2266), SITE(186657)); }); L279106: t279107; })) ? 0.82 : 1.0)); })))}; call(G.r2_5704, undefined, t279097, uint32_t(1)); }); });
}
// function 173216
Value w20476(const Call& c) { (void)c;     Value q2_114892 = c[0]; 
return Value(!equal(get(q2_114892, NM(152), SITE(186678)), TX(766)));
}
// ok 173397
Value w20533(const Call& c) { (void)c;     Value s2_114962 = c[0]; 
return ({ const bool t279241 = less(get(s2_114962, NM(2106), SITE(186773)), Value(300.0), 1); !t279241 ? Value(t279241) : lengthOf(get(s2_114962, NM(1508), SITE(186774)), SITE(186775)); });
}
// function 173407
Value w20577(const Call& c) { (void)c;     Value x_114986 = c[0]; 
return Value(!truthy(get(x_114986, NM(817), SITE(186824))));
}
// spanner 173702
Value w20627(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115091 = c[0]; Value id_115092 = c[1]; 
(void)({ const Value t279619[] = {s2_115091}; call(G.free2_5895, undefined, t279619, uint32_t(1)); });
Value c2_115093 = ({ const Value t279620[] = {s2_115091, id_115092}; call(G.own8_5822, undefined, t279620, uint32_t(2)); });
(void)({ const Value t279621[] = {({ const Value t279625 = ({ Value t279623; t279623 = ({ const Value t279624 = c2_115093; if (t279624.none()) goto L279622; get(t279624, NM(2133), SITE(187072)); }); L279622: t279623; }); !truthy(t279625) ? t279625 : Value(less(get(get(c2_115093, NM(2133), SITE(187073)), NM(12), SITE(187074)), Value(0.0), 1)); }), TX(16053)}; call(G.need2_5894, undefined, t279621, uint32_t(2)); });
(void)({ const Value t279626[] = {s2_115091}; call(G.evening_5896, undefined, t279626, uint32_t(1)); });
(void)({ const Value t279629 = ({ const Value t279627[] = {({ Value t279628 = get(s2_115091, NM(260), SITE(187075)); add(t279628, Value(((100.0 - num(get(s2_115091, NM(260), SITE(187076)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp40_5703, undefined, t279627, uint32_t(3)); }); set(s2_115091, NM(260), t279629, SITE(187077)); t279629; });
(void)({ const Value t279630[] = {c2_115093, Value(0.05)}; call(G.learn_5840, undefined, t279630, uint32_t(2)); });
if (equal(get(get(c2_115093, NM(2133), SITE(187078)), NM(478), SITE(187079)), TX(3019))) {
{
Value x_115094 = ({ const Value t279631 = G.W8_5973; ({ const Value t279632[] = {c2_115093}; invoke(t279631, NM(2127), SITE(187080), t279632, uint32_t(1)); }); }); Value i_115095 = get(c2_115093, NM(495), SITE(187081));
if ((({ const Value t279633 = get(c2_115093, NM(2133), SITE(187082)); const Value t279635 = get(t279633, NM(12), SITE(187083)); const double t279636 = (num(t279635) - 1.0); set(t279633, NM(12), Value(t279636), SITE(187084)); t279636; }) <= 0.0)) {
{
Value bad_115096 = ({ const Value t279637[] = {s2_115091, get(get(c2_115093, NM(2133), SITE(187085)), NM(1125), SITE(187086))}; call(G.hit_5714, undefined, t279637, uint32_t(2)); }); Value t_115097 = ({ const Value t279638 = G.W8_5973; ({ const Value t279639[] = {s2_115091, c2_115093, get(get(c2_115093, NM(2133), SITE(187087)), NM(681), SITE(187088)), bad_115096, TX(3154)}; invoke(t279638, NM(2123), SITE(187089), t279639, uint32_t(5)); }); });
(void)({ const Value t279640[] = {s2_115091, t_115097}; call(G.note_5784, undefined, t279640, uint32_t(2)); });
(void)({ const Value t279641[] = {s2_115091, TX(3154), i_115095, ({ const Value t279645 = ({ Value t279643; t279643 = ({ const Value t279644 = x_115094; if (t279644.none()) goto L279642; get(t279644, NM(91), SITE(187090)); }); L279642: t279643; }); truthy(t279645) ? t279645 : TX(3136); }), ({ const Value t279649 = ({ Value t279647; t279647 = ({ const Value t279648 = x_115094; if (t279648.none()) goto L279646; get(t279648, NM(798), SITE(187091)); }); L279646: t279647; }); truthy(t279649) ? t279649 : listed({TX(1563)}); }), Value((3.0 * num(({ const Value t279653 = ({ Value t279651; t279651 = ({ const Value t279652 = x_115094; if (t279652.none()) goto L279650; get(t279652, NM(2173), SITE(187092)); }); L279650: t279651; }); truthy(t279653) ? t279653 : Value(3.0); })))), bad_115096}; call(G.show3_5891, undefined, t279641, uint32_t(7)); });
}
} else {
(void)({ const Value t279654[] = {s2_115091, TX(3154), i_115095, ({ const Value t279658 = ({ Value t279656; t279656 = ({ const Value t279657 = x_115094; if (t279657.none()) goto L279655; get(t279657, NM(91), SITE(187093)); }); L279655: t279656; }); truthy(t279658) ? t279658 : TX(3136); }), ({ const Value t279662 = ({ Value t279660; t279660 = ({ const Value t279661 = x_115094; if (t279661.none()) goto L279659; get(t279661, NM(798), SITE(187094)); }); L279659: t279660; }); truthy(t279662) ? t279662 : listed({TX(1563)}); }), Value(3.0)}; call(G.show3_5891, undefined, t279654, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t279663[] = {s2_115091, TX(3154), get(c2_115093, NM(495), SITE(187095)), get(({ const Value t279664[] = {get(get(c2_115093, NM(2133), SITE(187096)), NM(478), SITE(187097)), get(c2_115093, NM(495), SITE(187098))}; call(G.jobOf_5751, undefined, t279664, uint32_t(2)); }), NM(91), SITE(187099)), ({ const Value t279666 = ({ Value t279665 = G.BENCH3_5890; element(t279665, get(get(c2_115093, NM(2133), SITE(187100)), NM(478), SITE(187101))); }); truthy(t279666) ? t279666 : listed({TX(3544)}); }), Value(3.0)}; call(G.show3_5891, undefined, t279663, uint32_t(6)); });
if ((({ const Value t279667 = get(c2_115093, NM(2133), SITE(187102)); const Value t279669 = get(t279667, NM(12), SITE(187103)); const double t279670 = (num(t279669) - 1.0); set(t279667, NM(12), Value(t279670), SITE(187104)); t279670; }) <= 0.0)) {
{
Value j_115098 = get(c2_115093, NM(2133), SITE(187105));
(void)({ const Value t279671 = null; set(c2_115093, NM(2133), t279671, SITE(187106)); t279671; });
(void)({ const Value t279672[] = {s2_115091, ({ Value t279675 = ({ const Value t279673[] = {s2_115091, TX(16054), listed({TX(16055), TX(16056), TX(16057), TX(2)})}; call(G.say3_5716, undefined, t279673, uint32_t(3)); }); add(t279675, ({ Value t279674 = get(j_115098, NM(478), SITE(187107)); f5850(s2_115091, c2_115093, t279674, get(j_115098, NM(1125), SITE(187108)), TX(3154)); })); })}; call(G.note_5784, undefined, t279672, uint32_t(2)); });
}
}
return undefined;
}
// scenelater 173980
Value w20656(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115198 = c[0]; Value id_115199 = c[1]; 
(void)({ const Value t280066[] = {s2_115198}; call(G.free2_5895, undefined, t280066, uint32_t(1)); });
if (truthy(get(s2_115198, NM(2197), SITE(187360)))) {
(void)({ const Value t280067 = id_115199; set(get(s2_115198, NM(2197), SITE(187361)), NM(2162), t280067, SITE(187362)); t280067; });
}
return undefined;
}
// fits 174330
Value w20694(const Call& c) { Globals& G = *now_; (void)c;     Value i_115290 = c[0]; 
return Value(equal(get(element(G.CARS6_5718, i_115290), NM(83), SITE(187744)), TX(2743)));
}
// briefing 175463
Value w20763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115435 = c[0]; Value r4_115436 = c[1]; 
return (equal(get(r4_115436, NM(1221), SITE(188023)), TX(3656)) ? TX(16271) : (equal(get(r4_115436, NM(83), SITE(188022)), TX(3551)) ? glue({TX(16265), ({ const Value t280795[] = {get(get(s2_115435, NM(2240), SITE(188009)), NM(986), SITE(188010)), Value(3.0)}; call(G.sec5_5709, undefined, t280795, uint32_t(2)); }), TX(2883)}) : (equal(get(r4_115436, NM(83), SITE(188021)), TX(767)) ? TX(16272) : (truthy(get(r4_115436, NM(211), SITE(188020))) ? TX(16273) : (truthy(get(r4_115436, NM(2290), SITE(188019))) ? glue({TX(16274), ({ const Value t280796[] = {get(r4_115436, NM(2291), SITE(188011))}; call(G.sec5_5709, undefined, t280796, uint32_t(1)); }), TX(2883)}) : (equal(get(r4_115436, NM(83), SITE(188018)), TX(3554)) ? (truthy(get(get(get(s2_115435, NM(2240), SITE(188015)), NM(127), SITE(188016)), NM(1027), SITE(188017))) ? TX(16275) : glue({({ const Value t280797[] = {get(get(get(s2_115435, NM(2240), SITE(188012)), NM(127), SITE(188013)), NM(2304), SITE(188014))}; call(G.money_5707, undefined, t280797, uint32_t(1)); }), TX(16276)})) : TX(16273)))))));
}
// asLeft 175490
Value w20773(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115454 = c[0]; Value c2_115455 = c[1]; 
return (truthy(({ const bool t280834 = ({ Value t280833 = get(c2_115455, NM(143), SITE(188061)); less(t280833, ({ const Value t280832[] = {s2_115454}; call(G.stamp2_5821, undefined, t280832, uint32_t(1)); }), 1); }); !t280834 ? Value(t280834) : get(c2_115455, NM(2319), SITE(188062)); })) ? ({ Obj* t280831 = object(2); copyInto(t280831, c2_115455); copyInto(t280831, get(c2_115455, NM(2319), SITE(188060))); Value{t280831}; }) : c2_115455);
}
// function 175502
Value w20781(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115460 = c.fn->held_()[0];  Value o_115471 = c[0]; Value k_115472 = c[1]; 
return ({ const Value t280965[] = {({ const Value t280966[] = {get(o_115471, NM(1625), SITE(188205))}; call(G.cap3_5781, undefined, t280966, uint32_t(1)); }), listed({TX(16305), k_115472}), made(SHAPE(2843), {get(o_115471, NM(145), SITE(188206)), glue({get(o_115471, NM(39), SITE(188207)), TX(16112), get(o_115471, NM(1081), SITE(188208)), TX(16306), ({ const Value t280967[] = {Value(({ Value t280968 = get(o_115471, NM(1075), SITE(188209)); (num(t280968) - num(get(o_115471, NM(145), SITE(188210)))); }))}; call(G.money_5707, undefined, t280967, uint32_t(1)); }), TX(16307)}), (less(lengthOf(get(s2_115460, NM(2145), SITE(188211)), SITE(188212)), Value(2.0), 3) ? TX(16107) : TX(2))})}; call(G.ch_5964, undefined, t280965, uint32_t(3)); });
}
// cue 177324
Value w21124(const Call& c) { (void)c;     Value l_116259 = c[0]; Value k_116260 = c[1]; Value t283606 = c[2]; if (t283606.undef()) t283606 = Value(0.0); Value dB_116261 = t283606; Value t283607 = c[3]; if (t283607.undef()) t283607 = Value(0.5); Value at19_116262 = t283607; 
return ({ const Value t283608 = l_116259; ({ const Value t283609[] = {Value(function(w21125, "", 1, {k_116260, dB_116261, at19_116262}, 2))}; invoke(t283608, NM(16), SITE(191083), t283609, uint32_t(1)); }); });
}
// RARE 177381
Value w21144(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_6115;
}
// under9 177713
Value w21198(const Call& c) { Globals& G = *now_; (void)c;     Value p_116368 = c[0]; Value t283895 = c[1]; if (t283895.undef()) t283895 = Value(object()); Value s2_116369 = t283895; 
(void)({ const Value t283896 = p_116368; ({ const Value t283897[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t283896, NM(239), SITE(191258), t283897, uint32_t(3)); }); });
(void)({ const Value t283898 = p_116368; ({ const Value t283899[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(12117)}; invoke(t283898, NM(61), SITE(191259), t283899, uint32_t(5)); }); });
for (Walk t283900(listed({Value(0.12), Value(0.62)})); t283900.next();) { Value a2_116371 = t283900.now();
(void)({ const Value t283901 = p_116368; ({ const Value t283902[] = {a2_116371, Value(0.05), Value(0.05), G.IRON_6070}; invoke(t283901, NM(171), SITE(191260), t283902, uint32_t(4)); }); });
}
Value c2_116370 = ({ const Value t283903 = get(s2_116369, NM(186), SITE(191261)); truthy(t283903) ? t283903 : TX(16850); });
(void)({ const Value t283904 = p_116368; ({ const Value t283905[] = {TX(16851), ({ const Value t283906 = p_116368; ({ const Value t283907[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16852)}), listed({Value(1.0), c2_116370})}; invoke(t283906, NM(127), SITE(191262), t283907, uint32_t(6)); }); })}; invoke(t283904, NM(550), SITE(191263), t283905, uint32_t(2)); }); });
(void)({ const Value t283908[] = {p_116368, listed({TX(16853), TX(16854), TX(16855)})}; call(G.folds_6079, undefined, t283908, uint32_t(2)); });
if (truthy(get(s2_116369, NM(167), SITE(191264)))) {
(void)({ const Value t283909 = p_116368; ({ const Value t283910[] = {Value(0.4), Value(0.4), Value(function(w21199, "", 1, {s2_116369}, 2)), Value((-0.05))}; invoke(t283909, NM(664), SITE(191265), t283910, uint32_t(4)); }); });
}
return undefined;
}
// function 178075
Value w21222(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116449 = c.fn->held_()[0]; const Value u_116450 = c.fn->held_()[1];  Value q2_116451 = c[0]; Value i_116452 = c[1]; 
return Value(double(i32(num(({ const Value t284119[] = {q2_116451, element(b_116449, i_116452), u_116450}; call(G.mix21_6052, undefined, t284119, uint32_t(3)); }))) | i32(0.0)));
}
// function 178171
Value w21236(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116486 = c.fn->held_()[0];  Value p_116487 = c[0]; 
return ({ const Value t284218[] = {p_116487, get(c2_116486, NM(174), SITE(191463)), get(c2_116486, NM(103), SITE(191464))}; call(G.stove_6076, undefined, t284218, uint32_t(3)); });
}
// function 179993
Value w21509(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117068 = c.fn->held_()[0]; const Value run9_117070 = c.fn->held_()[1];  Value p2_117073 = c[0]; 
(void)({ const Value t285794[] = {p2_117073, t_117068, run9_117070}; call(G.mowed_6171, undefined, t285794, uint32_t(3)); });
if (truthy(run9_117070)) {
{ double n3_117074 = 0.0;
for (; (n3_117074 < 3.0); (n3_117074 = (n3_117074 + 1.0))) {
{
Value u_117075 = f417(t_117068, 1.2, n3_117074, Value(3.0), undefined);
(void)({ const Value t285796 = p2_117073; ({ const Value t285797[] = {Value((0.2 + (num(u_117075) * 0.3))), Value((0.4 + (num(u_117075) * 0.4))), Value((0.05 + (num(u_117075) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_117075))))}; invoke(t285796, NM(524), SITE(192694), t285797, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 180039
Value w21519(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117103 = c.fn->held_()[0]; const Value P15_117102 = c.fn->held_()[1];  Value t_117104 = c[0]; 
return made(SHAPE(2942), {({ const Value t285897 = w_117103; ({ const Value t285898[] = {t_117104}; invoke(t285897, NM(81), SITE(192760), t285898, uint32_t(1)); }); }), (truthy(({ const Value t285899[] = {t_117104, Value(5.0), Value(7.6)}; call(G.on6_6146, undefined, t285899, uint32_t(3)); })) ? listed({Value(function(w21520, "", 1, {P15_117102}, 2))}) : Value(array()))});
}
// function 180039
Value w21521(const Call& c) { (void)c;     Value p2_117106 = c[0]; 
return ({ const Value t285902 = p2_117106; ({ const Value t285903[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4484), Value(0.012)}; invoke(t285902, NM(275), SITE(192763), t285903, uint32_t(7)); }); });
}
// gearbox 181827
Value w21713(const Call& c) { (void)c;     Value c2_117628 = c[0]; 
return f6586(c2_117628, TX(3005));
}
// puff2 184400
Value w22138(const Call& c) { (void)c;     Value x_118760 = c[0]; Value X_118761 = c[1]; Value Y_118762 = c[2]; Value r4_118763 = c[3]; Value col_118764 = c[4]; Value a2_118765 = c[5]; 
Value G22_118766 = ({ const Value t290498 = x_118760; ({ const Value t290499[] = {X_118761, Y_118762, Value(0.0), X_118761, Y_118762, Value(Jmax(1.0, num(r4_118763)))}; invoke(t290498, NM(44), SITE(196631), t290499, uint32_t(6)); }); });
(void)({ const Value t290500 = G22_118766; ({ const Value t290501[] = {Value(0.0), glue({TX(218), element(col_118764, 0.0), TX(1), element(col_118764, 1.0), TX(1), element(col_118764, 2.0), TX(1), a2_118765, TX(22)})}; invoke(t290500, NM(45), SITE(196632), t290501, uint32_t(2)); }); });
(void)({ const Value t290502 = G22_118766; ({ const Value t290503[] = {Value(1.0), glue({TX(218), element(col_118764, 0.0), TX(1), element(col_118764, 1.0), TX(1), element(col_118764, 2.0), TX(469)})}; invoke(t290502, NM(45), SITE(196633), t290503, uint32_t(2)); }); });
(void)({ const Value t290504 = G22_118766; set(x_118760, NM(27), t290504, SITE(196634)); t290504; });
(void)({ const Value t290505 = x_118760; ({ const Value t290506[] = {Value((num(X_118761) - num(r4_118763))), Value((num(Y_118762) - num(r4_118763))), Value((2.0 * num(r4_118763))), Value((2.0 * num(r4_118763)))}; invoke(t290505, NM(46), SITE(196635), t290506, uint32_t(4)); }); });
return undefined;
}
// bale 185095
Value f22233(double a2_119084, double y_119085, Value p_119062, Value R6_119064) { 
(void)({ const Value t291345 = p_119062; ({ const Value t291346[] = {Value(a2_119084), Value(y_119085), Value(0.92), Value(0.46), ({ const Value t291347 = p_119062; ({ const Value t291348[] = {Value(0.0), Value((y_119085 + 0.46)), Value(0.0), Value(y_119085), listed({Value(0.0), TX(17489)}), listed({Value(1.0), TX(17490)})}; invoke(t291347, NM(127), SITE(197150), t291348, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t291345, NM(61), SITE(197151), t291346, uint32_t(7)); }); });
{ double i_119086 = 0.0;
for (; (i_119086 < 26.0); (i_119086 = (i_119086 + 1.0))) {
{
double u_119087 = ((a2_119084 + 0.05) + (num(call(R6_119064, undefined, nullptr, uint32_t(0))) * 0.74)); double v_119088 = ((y_119085 + 0.05) + (num(call(R6_119064, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t291350 = p_119062; ({ const Value t291351[] = {listed({listed({Value(u_119087), Value(v_119088)}), listed({Value((u_119087 + 0.1)), Value((v_119088 + (0.03 * (num(call(R6_119064, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17491), Value(0.008)}; invoke(t291350, NM(117), SITE(197152), t291351, uint32_t(3)); }); });
}
} }
for (Walk t291352(listed({Value(0.26), Value(0.66)})); t291352.next();) { Value q2_119089 = t291352.now();
(void)({ const Value t291353 = p_119062; ({ const Value t291354[] = {listed({listed({add(Value(a2_119084), q2_119089), Value(y_119085)}), listed({add(Value(a2_119084), q2_119089), Value((y_119085 + 0.46))})}), TX(4377), Value(0.012)}; invoke(t291353, NM(117), SITE(197153), t291354, uint32_t(3)); }); });
}
return undefined;
}
// function 185682
Value w22318(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_119404 = c[0]; 
return Value(({ Value t292203 = element(q2_119404, 0.0); less(t292203, get(self, NM(174), SITE(197712)), 3); }));
}
// function 186213
Value w22359(const Call& c) { (void)c;     Value p2_119672 = c[0]; 
return ({ const Value t293008 = p2_119672; ({ const Value t293009[] = {Value(0.0), Value(0.0), Value(1.02), TX(17646), Value(0.0)}; invoke(t293008, NM(171), SITE(198549), t293009, uint32_t(5)); }); });
}
// photo 186802
Value w22453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120015 = c[0]; 
Value q2_120016 = get(get(self, NM(550), SITE(199089)), NM(1137), SITE(199090));
(void)({ const Value t293795 = p_120015; ({ const Value t293796[] = {Value(0.112), Value(0.0), Value(function(w22454, "", 1, {q2_120016}, 2))}; invoke(t293795, NM(664), SITE(199091), t293796, uint32_t(3)); }); });
return undefined;
}
// grip 186951
Value w22480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120104 = c[0]; Value a2_120105 = c[1]; 
if (((({ double t294059 = (num(get(a2_120105, NM(8), SITE(199280))) - 0.156); (t294059 > G.TOP15_6481); }) || ({ Value t294060 = get(a2_120105, NM(7), SITE(199281)); less(t294060, Value((G.TIN6_6480 - 0.1)), 0); })) || ({ Value t294061 = get(a2_120105, NM(7), SITE(199282)); less(t294061, Value((G.TIN6_6480 + 0.1)), 1); }))) {
(void)({ const Value t294062 = self; ({ const Value t294063[] = {p_120104, a2_120105}; invoke(t294062, NM(1567), SITE(199283), t294063, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_120105, NM(761), SITE(199284)))), TX(1960))) {
{
(void)({ const Value t294064 = get(p_120104, NM(7), SITE(199285)); invoke(t294064, NM(35), SITE(199286), nullptr, uint32_t(0)); });
(void)({ const Value t294065 = get(p_120104, NM(7), SITE(199287)); invoke(t294065, NM(119), SITE(199288), nullptr, uint32_t(0)); });
(void)({ const Value t294066 = get(p_120104, NM(7), SITE(199289)); ({ const Value t294067[] = {Value((-1.0)), Value((G.TOP15_6481 + 0.004)), Value(4.0), Value(1.0)}; invoke(t294066, NM(120), SITE(199290), t294067, uint32_t(4)); }); });
(void)({ const Value t294068 = get(p_120104, NM(7), SITE(199291)); invoke(t294068, NM(121), SITE(199292), nullptr, uint32_t(0)); });
(void)({ const Value t294069 = self; ({ const Value t294070[] = {p_120104, a2_120105}; invoke(t294069, NM(1567), SITE(199293), t294070, uint32_t(2)); }); });
(void)({ const Value t294071 = get(p_120104, NM(7), SITE(199294)); invoke(t294071, NM(40), SITE(199295), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// block7 187396
Value w22538(const Call& c) { Globals& G = *now_; (void)c;     Value p_120403 = c[0]; Value a2_120404 = c[1]; Value w_120405 = c[2]; Value h4_120406 = c[3]; Value c2_120407 = c[4]; Value t294657 = c[5]; if (t294657.undef()) t294657 = TX(945); Value line10_120408 = t294657; Value t294658 = c[6]; if (t294658.undef()) t294658 = Value(0.2); Value bh_120409 = t294658; Value t294659 = c[7]; if (t294659.undef()) t294659 = Value(0.42); Value bw_120410 = t294659; 
(void)({ const Value t294660 = p_120403; ({ const Value t294661[] = {a2_120404, Value(0.0), w_120405, h4_120406, c2_120407, Value(0.0)}; invoke(t294660, NM(61), SITE(199640), t294661, uint32_t(6)); }); });
{ double r4_120411 = 0.0;
for (; less(Value((r4_120411 * num(bh_120409))), h4_120406, 0); (r4_120411 = (r4_120411 + 1.0))) {
{
(void)({ const Value t294663 = p_120403; ({ const Value t294664[] = {listed({listed({a2_120404, Value((r4_120411 * num(bh_120409)))}), listed({add(a2_120404, w_120405), Value((r4_120411 * num(bh_120409)))})}), line10_120408, Value(0.008)}; invoke(t294663, NM(117), SITE(199641), t294664, uint32_t(3)); }); });
{ double q2_120412 = 0.0;
for (; less(Value((q2_120412 * num(bw_120410))), w_120405, 0); (q2_120412 = (q2_120412 + 1.0))) {
{
Value x_120413 = ({ Value t294666 = add(a2_120404, Value((q2_120412 * num(bw_120410)))); add(t294666, Value((truthy(double(i32(r4_120411) & i32(1.0))) ? (num(bw_120410) / 2.0) : 0.0))); });
if (less(x_120413, add(a2_120404, w_120405), 0)) {
(void)({ const Value t294667 = p_120403; ({ const Value t294668[] = {listed({listed({x_120413, Value((r4_120411 * num(bh_120409)))}), listed({x_120413, Value(Jmin(num(h4_120406), num(add(Value((r4_120411 * num(bh_120409))), bh_120409))))})}), line10_120408, Value(0.008)}; invoke(t294667, NM(117), SITE(199642), t294668, uint32_t(3)); }); });
}
if (less(({ const Value t294669[] = {Value(r4_120411), Value(q2_120412), Value(7.0)}; call(G.hash_268, undefined, t294669, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t294670 = p_120403; ({ const Value t294671[] = {x_120413, Value((r4_120411 * num(bh_120409))), Value(Jmin(num(bw_120410), (num(add(a2_120404, w_120405)) - num(x_120413)))), Value(Jmin(num(bh_120409), (num(h4_120406) - (r4_120411 * num(bh_120409))))), (less(({ const Value t294672[] = {Value(r4_120411), Value(q2_120412), Value(8.0)}; call(G.hash_268, undefined, t294672, uint32_t(3)); }), Value(0.5), 0) ? TX(17819) : TX(4325)), Value(0.0)}; invoke(t294670, NM(61), SITE(199643), t294671, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// function 188253
Value w22670(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120797 = c[0]; 
return ({ const Value t295748[] = {p2_120797, made(SHAPE(1199), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_6532, undefined, t295748, uint32_t(6)); });
}
// function 188301
Value w22680(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120815 = c[0]; 
(void)({ const Value t295829 = p3_120815; ({ const Value t295830[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4785), G.INK21_6518, Value(0.02)}; invoke(t295829, NM(61), SITE(200103), t295830, uint32_t(7)); }); });
(void)({ const Value t295831 = p3_120815; ({ const Value t295832[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17993), G.INK21_6518}; invoke(t295831, NM(61), SITE(200104), t295832, uint32_t(6)); }); });
return undefined;
}
// function 189503
Value w22848(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121357 = c.fn->held_()[0];  Value p2_121367 = c[0]; 
(void)({ const Value t297193 = p2_121367; ({ const Value t297194[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4700), G.INK22_6573, Value(0.002), Value(0.0015)}; invoke(t297193, NM(61), SITE(200795), t297194, uint32_t(8)); }); });
(void)({ const Value t297195 = p2_121367; ({ const Value t297196[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t297197 = p2_121367; ({ const Value t297198[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(18164)}), listed({Value(0.4), TX(18217)}), listed({Value(1.0), TX(18218)})}; invoke(t297197, NM(127), SITE(200796), t297198, uint32_t(7)); }); }), Value(0.0)}; invoke(t297195, NM(61), SITE(200797), t297196, uint32_t(6)); }); });
(void)({ const Value t297199 = p2_121367; ({ const Value t297200[] = {Value(0.15), Value(0.055), Value(function(w22849, "", 1, {q2_121357}, 2))}; invoke(t297199, NM(664), SITE(200798), t297200, uint32_t(3)); }); });
(void)({ const Value t297201[] = {p2_121367, Value(0.15), Value(0.225), TX(18125)}; call(G.magnet_6618, undefined, t297201, uint32_t(4)); });
return undefined;
}
// back 190132
Value w22957(const Call& c) { Globals& G = *now_; (void)c;     Value p_121612 = c[0]; Value w_121613 = c[1]; Value h4_121614 = c[2]; 
(void)({ const Value t298050[] = {p_121612, w_121613, h4_121614, TX(18371), TX(18372)}; call(G.night10_6537, undefined, t298050, uint32_t(5)); });
Value l_121615 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_121616 = 0.0;
for (; (i_121616 <= 14.0); (i_121616 = (i_121616 + 1.0))) {
(void)({ const Value t298052 = l_121615; ({ const Value t298053[] = {listed({Value((({ double t298054 = (i_121616 / 14.0); (t298054 * num(add(w_121613, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t298055[] = {Value(i_121616), Value(11.0)}; call(G.hash_268, undefined, t298055, uint32_t(2)); })))))})}; invoke(t298052, NM(2), SITE(201148), t298053, uint32_t(1)); }); });
} }
(void)({ const Value t298056 = l_121615; ({ const Value t298057[] = {listed({add(w_121613, Value(0.2)), Value(0.3)})}; invoke(t298056, NM(2), SITE(201149), t298057, uint32_t(1)); }); });
(void)({ const Value t298058 = p_121612; ({ const Value t298059[] = {l_121615, TX(18373), Value(0.0)}; invoke(t298058, NM(124), SITE(201150), t298059, uint32_t(3)); }); });
(void)({ const Value t298060 = p_121612; ({ const Value t298061[] = {Value((-0.1)), Value((-2.0)), add(w_121613, Value(0.2)), Value(2.42), ({ const Value t298062 = p_121612; ({ const Value t298063[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18374)}), listed({Value(1.0), TX(18375)})}; invoke(t298062, NM(127), SITE(201151), t298063, uint32_t(6)); }); }), Value(0.0)}; invoke(t298060, NM(61), SITE(201152), t298061, uint32_t(6)); }); });
{ double i_121617 = 0.0;
for (; (i_121617 < 34.0); (i_121617 = (i_121617 + 1.0))) {
{
double a2_121618 = (num(({ const Value t298065[] = {Value(i_121617), Value(1.0)}; call(G.hash_268, undefined, t298065, uint32_t(2)); })) * num(w_121613)); double b_121619 = (0.34 - (0.95 * Jpow(num(({ const Value t298066[] = {Value(i_121617), Value(2.0)}; call(G.hash_268, undefined, t298066, uint32_t(2)); })), 1.4))); double s2_121620 = (0.12 + (0.3 * (0.4 - b_121619)));
(void)({ const Value t298067 = p_121612; ({ const Value t298068[] = {listed({listed({Value(a2_121618), Value(b_121619)}), listed({Value((a2_121618 + s2_121620)), Value((b_121619 + 0.03))}), listed({Value((a2_121618 + (s2_121620 * 1.8))), Value((b_121619 - 0.01))})}), TX(18376), Value(0.008)}; invoke(t298067, NM(117), SITE(201153), t298068, uint32_t(3)); }); });
}
} }
(void)({ const Value t298069 = p_121612; ({ const Value t298070[] = {Value((-0.1)), Value(0.3), add(w_121613, Value(0.2)), Value(0.02), TX(4785), Value(0.0)}; invoke(t298069, NM(61), SITE(201154), t298070, uint32_t(6)); }); });
return undefined;
}
// open 191426
Value w23200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_122379 = c[0]; 
Value S44_122380 = ({ const Value t299983 = ({ const Value t299981 = get(self, NM(3849), SITE(202255)); ({ const Value t299982[] = {id_122379}; invoke(t299981, NM(2202), SITE(202256), t299982, uint32_t(1)); }); }); set(self, NM(846), t299983, SITE(202257)); t299983; });
(void)({ const Value t299984 = id_122379; set(self, NM(80), t299984, SITE(202258)); t299984; });
(void)({ const bool t299985 = true; set(self, NM(220), Value(t299985), SITE(202259)); t299985; });
(void)({ const bool t299986 = false; set(self, NM(2236), Value(t299986), SITE(202260)); t299986; });
(void)({ const Value t299987 = Value(array()); set(self, NM(147), t299987, SITE(202261)); t299987; });
(void)({ const Value t299989 = ({ const Value t299988 = get(S44_122380, NM(210), SITE(202262)); invoke(t299988, NM(74), SITE(202263), nullptr, uint32_t(0)); }); set(self, NM(210), t299989, SITE(202264)); t299989; });
(void)({ const Value t299990 = get(S44_122380, NM(774), SITE(202265)); set(self, NM(774), t299990, SITE(202266)); t299990; });
(void)({ const Value t299991 = get(S44_122380, NM(76), SITE(202267)); set(self, NM(76), t299991, SITE(202268)); t299991; });
(void)({ Value t299993 = get(self, NM(107), SITE(202270)); ({ const Value t299992 = get(S44_122380, NM(107), SITE(202269)); set(t299993, NM(109), t299992, SITE(202271)); t299992; }); });
(void)({ Value t299995; t299995 = ({ const Value t299996 = get(get(self, NM(3849), SITE(202272)), NM(2385), SITE(202273)); if (t299996.none()) goto L299994; ({ const Value t299997[] = {({ const Value t299998[] = {({ const Value t300001 = ({ const Value t299999 = get(S44_122380, NM(210), SITE(202274)); ({ const Value t300000[] = {Value(function(w23201, "", 1, {}, 2))}; invoke(t299999, NM(70), SITE(202275), t300000, uint32_t(1)); }); }); ({ const Value t300002[] = {Value(function(w23202, "", 1, {}, 2))}; invoke(t300001, NM(16), SITE(202276), t300002, uint32_t(1)); }); })}; construct(global(NM(306), SITE(202277)), t299998, uint32_t(1)); })}; invoke(t299996, NM(818), SITE(202278), t299997, uint32_t(1)); }); }); L299994: t299995; });
(void)({ const Value t300003 = TX(2); set(get(self, NM(2323), SITE(202279)), NM(108), t300003, SITE(202280)); t300003; });
(void)({ const Value t300004 = TX(2); set(self, NM(1305), t300004, SITE(202281)); t300004; });
(void)({ const bool t300005 = false; set(get(self, NM(7), SITE(202282)), NM(1158), Value(t300005), SITE(202283)); t300005; });
(void)({ const Value t300006 = get(self, NM(476), SITE(202284)); ({ const Value t300007[] = {TX(64), get(S44_122380, NM(107), SITE(202285))}; invoke(t300006, NM(106), SITE(202286), t300007, uint32_t(2)); }); });
(void)({ const Value t300008 = get(get(self, NM(605), SITE(202287)), NM(18), SITE(202288)); ({ const Value t300009[] = {TX(18633)}; invoke(t300008, NM(307), SITE(202289), t300009, uint32_t(1)); }); });
(void)({ const Value t300010 = get(self, NM(605), SITE(202290)); ({ const Value t300011[] = {get(self, NM(476), SITE(202291))}; invoke(t300010, NM(2554), SITE(202292), t300011, uint32_t(1)); }); });
(void)({ Value t300013; t300013 = ({ const Value t300014 = get(get(self, NM(3849), SITE(202293)), NM(1113), SITE(202294)); if (t300014.none()) goto L300012; invoke(t300014, NM(4398), SITE(202295), nullptr, uint32_t(0)); }); L300012: t300013; });
(void)({ const Value t300015 = self; ({ const Value t300016[] = {get(self, NM(1510), SITE(202296)), S44_122380}; invoke(t300015, NM(716), SITE(202297), t300016, uint32_t(2)); }); });
(void)({ const Value t300017 = self; invoke(t300017, NM(113), SITE(202298), nullptr, uint32_t(0)); });
(void)({ const Value t300018 = self; invoke(t300018, NM(2738), SITE(202299), nullptr, uint32_t(0)); });
return undefined;
}
// close 191534
Value w23215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(202454)))) {
return undefined;
}
(void)({ const bool t300146 = false; set(self, NM(220), Value(t300146), SITE(202455)); t300146; });
(void)({ Value t300148; t300148 = ({ const Value t300149 = get(get(self, NM(3849), SITE(202456)), NM(1113), SITE(202457)); if (t300149.none()) goto L300147; invoke(t300149, NM(4398), SITE(202458), nullptr, uint32_t(0)); }); L300147: t300148; });
(void)({ Value t300151; t300151 = ({ const Value t300152 = get(get(self, NM(3849), SITE(202459)), NM(2385), SITE(202460)); if (t300152.none()) goto L300150; invoke(t300152, NM(1150), SITE(202461), nullptr, uint32_t(0)); }); L300150: t300151; });
(void)({ const Value t300153 = get(get(self, NM(605), SITE(202462)), NM(18), SITE(202463)); ({ const Value t300154[] = {TX(18633)}; invoke(t300153, NM(2582), SITE(202464), t300154, uint32_t(1)); }); });
(void)({ const Value t300155 = get(self, NM(476), SITE(202465)); invoke(t300155, NM(2582), SITE(202466), nullptr, uint32_t(0)); });
(void)({ Value t300157; t300157 = ({ const Value t300158 = get(self, NM(3849), SITE(202467)); const Value t300159 = get(t300158, NM(1815), SITE(202468)); if (t300159.none()) goto L300156; ({ const Value t300160[] = {get(self, NM(2236), SITE(202469))}; call(t300159, t300158, t300160, uint32_t(1)); }); }); L300156: t300157; });
return undefined;
}
// function 191681
Value w23260(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122526 = c.fn->held_()[0]; const Value v_122524 = c.fn->held_()[1]; const Value first4_122530 = c.fn->held_()[2];  Value q2_122538 = c[0]; 
return glue({TX(18725), (truthy(get(q2_122538, NM(1062), SITE(202846))) ? TX(1083) : TX(2)), TX(18726), (truthy(get(q2_122538, NM(143), SITE(202848))) ? TX(2920) : get(q2_122538, NM(1136), SITE(202847))), TX(2855), (truthy(get(q2_122538, NM(1062), SITE(202850))) ? TX(2624) : ({ const Value t300535[] = {get(q2_122538, NM(91), SITE(202849))}; call(h4_122526, undefined, t300535, uint32_t(1)); })), TX(2963), ({ const Value t300536[] = {(truthy(get(q2_122538, NM(1062), SITE(202853))) ? ({ const Value t300537[] = {get(v_122524, NM(495), SITE(202851))}; call(G.ours2_5727, undefined, t300537, uint32_t(1)); }) : get(q2_122538, NM(1137), SITE(202852)))}; call(h4_122526, undefined, t300536, uint32_t(1)); }), TX(18727), (truthy(get(q2_122538, NM(143), SITE(202859))) ? TX(2919) : (looseEqual(get(q2_122538, NM(502), SITE(202858)), null) ? TX(2) : (equal(get(q2_122538, NM(502), SITE(202857)), first4_122530) ? ({ const Value t300538[] = {get(q2_122538, NM(502), SITE(202854))}; call(G.clock6_6649, undefined, t300538, uint32_t(1)); }) : glue({TX(2973), ({ const Value t300539 = Value((num(get(q2_122538, NM(502), SITE(202855))) - num(first4_122530))); ({ const Value t300540[] = {Value(1.0)}; invoke(t300539, NM(437), SITE(202856), t300540, uint32_t(1)); }); })})))), TX(2856)});
}
// back 191815
Value w23276(const Call& c) { Globals& G = *now_; (void)c;     Value p_122635 = c[0]; Value w_122636 = c[1]; Value h4_122637 = c[2]; Value o_122638 = c[3]; 
(void)({ const Value t300675[] = {p_122635, w_122636, Value(0.9), Value(1.0), TX(18757), Value(21.0), Value(5.0), Value(1.0)}; call(G.ridge8_6686, undefined, t300675, uint32_t(8)); });
(void)({ const Value t300676[] = {p_122635, w_122636, Value(0.6), Value(0.95), TX(18758), Value(22.0), Value(4.0), Value(1.0)}; call(G.ridge8_6686, undefined, t300676, uint32_t(8)); });
(void)({ const Value t300677 = p_122635; ({ const Value t300678[] = {Value((-0.1)), Value(0.4), add(w_122636, Value(0.2)), Value(0.5), TX(18759), Value(0.0)}; invoke(t300677, NM(61), SITE(202908), t300678, uint32_t(6)); }); });
{ double i_122639 = 0.0;
for (; (i_122639 < 22.0); (i_122639 = (i_122639 + 1.0))) {
(void)({ const Value t300680 = p_122635; ({ const Value t300681[] = {Value((num(({ const Value t300682[] = {Value(23.0), Value(i_122639)}; call(G.hash_268, undefined, t300682, uint32_t(2)); })) * num(w_122636))), Value((0.46 + (0.34 * num(({ const Value t300683[] = {Value(24.0), Value(i_122639)}; call(G.hash_268, undefined, t300683, uint32_t(2)); }))))), Value(0.09), Value(0.05), (truthy(Jmod(i_122639, 3.0)) ? TX(18760) : TX(18761)), Value(0.0)}; invoke(t300680, NM(549), SITE(202909), t300681, uint32_t(6)); }); });
} }
{ double i_122640 = 0.0;
for (; (i_122640 < 4.0); (i_122640 = (i_122640 + 1.0))) {
{
double a2_122641 = (num(w_122636) * (0.34 + (i_122640 * 0.2))); double s2_122642 = (1.0 - (i_122640 * 0.16));
(void)({ const Value t300685 = p_122635; ({ const Value t300686[] = {Value(a2_122641), Value(0.6), Value((0.05 * s2_122642)), Value((1.5 * s2_122642)), TX(16871), Value(0.0)}; invoke(t300685, NM(61), SITE(202910), t300686, uint32_t(6)); }); });
(void)({ const Value t300687 = p_122635; ({ const Value t300688[] = {Value((a2_122641 - (0.2 * s2_122642))), Value((0.6 + (1.28 * s2_122642))), Value((0.45 * s2_122642)), Value((0.05 * s2_122642)), TX(16871), Value(0.0)}; invoke(t300687, NM(61), SITE(202911), t300688, uint32_t(6)); }); });
}
} }
(void)({ const Value t300689 = p_122635; ({ const Value t300690[] = {Value(0.35), Value(0.45), Value(1.7), Value(0.95), TX(18736), TX(18762), Value(0.012)}; invoke(t300689, NM(61), SITE(202912), t300690, uint32_t(7)); }); });
(void)({ const Value t300691 = p_122635; ({ const Value t300692[] = {Value(0.25), Value(1.4), Value(1.9), Value(0.12), TX(17834), TX(18763), Value(0.012)}; invoke(t300691, NM(61), SITE(202913), t300692, uint32_t(7)); }); });
(void)({ const Value t300693 = p_122635; ({ const Value t300694[] = {Value(0.55), Value(0.72), Value(0.5), Value(0.38), TX(18120), TX(18762), Value(0.01)}; invoke(t300693, NM(61), SITE(202914), t300694, uint32_t(7)); }); });
(void)({ const Value t300695 = p_122635; ({ const Value t300696[] = {Value(1.35), Value(0.45), Value(0.4), Value(0.75), TX(1873), TX(18762), Value(0.01)}; invoke(t300695, NM(61), SITE(202915), t300696, uint32_t(7)); }); });
(void)({ const Value t300697 = p_122635; ({ const Value t300698[] = {Value(0.72), Value(1.52), Value(1.0), Value(0.3), TX(18122), TX(18763), Value(0.012)}; invoke(t300697, NM(61), SITE(202916), t300698, uint32_t(7)); }); });
(void)({ const Value t300699 = p_122635; ({ const Value t300700[] = {TX(18764), Value(1.22), Value(1.6), Value(0.18), TX(4447)}; invoke(t300699, NM(174), SITE(202917), t300700, uint32_t(5)); }); });
(void)({ const Value t300701 = p_122635; ({ const Value t300702[] = {Value(2.5), Value(0.45), Value(0.3), Value(0.8), TX(18765), TX(18766), Value(0.012)}; invoke(t300701, NM(61), SITE(202918), t300702, uint32_t(7)); }); });
(void)({ const Value t300703 = p_122635; ({ const Value t300704[] = {Value(2.55), Value(0.95), Value(0.2), Value(0.2), TX(17615), Value(0.0)}; invoke(t300703, NM(61), SITE(202919), t300704, uint32_t(6)); }); });
(void)({ const Value t300705 = p_122635; ({ const Value t300706[] = {Value(2.65), Value(1.38), Value(0.12), TX(17829), TX(18766), Value(0.012)}; invoke(t300705, NM(171), SITE(202920), t300706, uint32_t(6)); }); });
return undefined;
}
// won 192069
Value w23326(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122812 = c[0]; 
Value W9_122813 = ({ const Value t301054[] = {q2_122812, Value(9.6)}; call(G.fit4_6704, undefined, t301054, uint32_t(2)); }); double c2_122814 = (0.5 + (num(({ const Value t301055[] = {get(q2_122812, NM(1062), SITE(203057))}; call(G.long3_6530, undefined, t301055, uint32_t(1)); })) / 2.0)); Value e_122815 = add(Value(0.5), ({ const Value t301056[] = {get(q2_122812, NM(1062), SITE(203058))}; call(G.long3_6530, undefined, t301056, uint32_t(1)); }));
return ({ const Value t301057[] = {q2_122812, W9_122813, made(SHAPE(3231), {Value(1.0), Value(7.5), listed({listed({Value(0.5), TX(5030), Value((-14.0)), Value(0.2), Value(0.4)}), listed({Value(2.2), TX(4708), Value((-8.0)), Value(0.6)})}), Value(function(w23327, "back", 1, {W9_122813}, 2)), Value(function(w23328, "live", 2, {q2_122812, W9_122813, e_122815, Value(c2_122814)}, 2))})}; call(G.base10_6707, undefined, t301057, uint32_t(3)); });
}
// click 192659
Value w23434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_123038 = c[0]; 
Value b_123039 = ({ const Value t301787 = get(e_123038, NM(3868), SITE(203592)); ({ const Value t301788[] = {TX(14143)}; invoke(t301787, NM(2603), SITE(203593), t301788, uint32_t(1)); }); });
if (truthy(({ const Value t301792 = ({ const bool t301789 = !truthy(b_123039); t301789 ? Value(t301789) : get(b_123039, NM(2601), SITE(203594)); }); truthy(t301792) ? t301792 : Value(!truthy(({ const Value t301790 = get(self, NM(605), SITE(203595)); ({ const Value t301791[] = {b_123039}; invoke(t301790, NM(2082), SITE(203596), t301791, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_123040 = get(b_123039, NM(105), SITE(203597));
if (!looseEqual(get(d_123040, NM(1012), SITE(203598)), null)) {
{
if (!truthy(get(e_123038, NM(371), SITE(203599)))) {
{
(void)({ Value t301794; t301794 = ({ const Value t301795 = get(G.Runs_5986, NM(219), SITE(203600)); if (t301795.none()) goto L301793; ({ const Value t301796[] = {Value(num(get(d_123040, NM(1012), SITE(203601))))}; invoke(t301795, NM(2943), SITE(203602), t301796, uint32_t(1)); }); }); L301793: t301794; });
(void)({ const Value t301797[] = {Value(function(w23435, "", 0, {}, 2)), Value(700.0)}; call(global(NM(223), SITE(203603)), undefined, t301797, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_123040, NM(4460), SITE(203604)), null)) {
{
if (!truthy(get(e_123038, NM(371), SITE(203605)))) {
{
(void)({ Value t301799; t301799 = ({ const Value t301800 = get(self, NM(3849), SITE(203606)); const Value t301801 = get(t301800, NM(4460), SITE(203607)); if (t301801.none()) goto L301798; ({ const Value t301802[] = {Value(true)}; call(t301801, t301800, t301802, uint32_t(1)); }); }); L301798: t301799; });
(void)({ const Value t301803[] = {Value(function(w23436, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(223), SITE(203608)), undefined, t301803, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_123039, get(get(self, NM(101), SITE(203609)), NM(476), SITE(203610)))) {
return ({ ({ const Value t301804 = get(self, NM(101), SITE(203611)); invoke(t301804, NM(1757), SITE(203612), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123039, get(get(self, NM(219), SITE(203613)), NM(476), SITE(203614)))) {
return ({ ({ const Value t301805 = get(self, NM(219), SITE(203615)); invoke(t301805, NM(1757), SITE(203616), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123039, get(get(self, NM(1820), SITE(203617)), NM(476), SITE(203618)))) {
return ({ ({ const Value t301806 = get(self, NM(1820), SITE(203619)); invoke(t301806, NM(1757), SITE(203620), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123039, get(get(self, NM(1898), SITE(203621)), NM(476), SITE(203622)))) {
{
if (truthy(({ const Value t301808 = ({ const Value t301807 = get(self, NM(1898), SITE(203623)); invoke(t301807, NM(1757), SITE(203624), nullptr, uint32_t(0)); }); truthy(t301808) ? t301808 : Value(!truthy(get(d_123040, NM(1127), SITE(203625)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_123040, NM(673), SITE(203626)), null)) {
{
(void)({ const Value t301809 = get(self, NM(636), SITE(203627)); ({ const Value t301810[] = {get(d_123040, NM(673), SITE(203628))}; invoke(t301809, NM(1138), SITE(203629), t301810, uint32_t(1)); }); });
return ({ const Value t301811 = self; ({ const Value t301812[] = {Value(true)}; invoke(t301811, NM(451), SITE(203630), t301812, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123040, NM(767), SITE(203631)), null)) {
{
(void)({ const Value t301813 = self; invoke(t301813, NM(2335), SITE(203632), nullptr, uint32_t(0)); });
Value f3_123041 = (equal(get(d_123040, NM(767), SITE(203637)), TX(225)) ? ({ const Value t301814[] = {get(self, NM(103), SITE(203633)), element(get(self, NM(81), SITE(203634)), 1.0)}; call(G.walkRound_6385, undefined, t301814, uint32_t(2)); }) : ({ Value t301815 = get(self, NM(4464), SITE(203635)); element(t301815, num(get(d_123040, NM(767), SITE(203636)))); }));
if (truthy(({ const bool t301816 = equal(get(d_123040, NM(767), SITE(203638)), TX(225)); !t301816 ? Value(t301816) : f3_123041; }))) {
{
Value l_123042 = ({ const Value t301817 = get(get(self, NM(103), SITE(203639)), NM(1310), SITE(203640)); ({ const Value t301818[] = {Value(function(w23437, "", 1, {self}, 2))}; invoke(t301817, NM(208), SITE(203641), t301818, uint32_t(1)); }); });
if (truthy(l_123042)) {
{
(void)({ const Value t301823 = ({ const Value t301821 = ({ const Value t301819 = global(NM(50), SITE(203642)); ({ const Value t301820[] = {get(get(f3_123041, NM(550), SITE(203643)), NM(302), SITE(203644))}; invoke(t301819, NM(112), SITE(203645), t301820, uint32_t(1)); }); }); ({ const Value t301822[] = {Value(function(w23438, "", 1, {f3_123041}, 2))}; invoke(t301821, NM(70), SITE(203646), t301822, uint32_t(1)); }); }); set(l_123042, NM(3882), t301823, SITE(203647)); t301823; });
(void)({ const Value t301824 = self; invoke(t301824, NM(35), SITE(203648), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_123041)) {
(void)({ const Value t301825 = get(self, NM(767), SITE(203649)); ({ const Value t301826[] = {f3_123041, Value(function(w23439, "", 0, {self}, 2))}; invoke(t301825, NM(137), SITE(203650), t301826, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123040, NM(1127), SITE(203651)), null)) {
{
(void)({ const Value t301827 = e_123038; invoke(t301827, NM(3890), SITE(203652), nullptr, uint32_t(0)); });
return ({ const Value t301828 = self; ({ Arr* t301829 = array(1); spread(t301829, ({ const Value t301830 = global(NM(2604), SITE(203653)); ({ const Value t301831[] = {get(d_123040, NM(1127), SITE(203654))}; invoke(t301830, NM(3862), SITE(203655), t301831, uint32_t(1)); }); })); const Value t301829r = invoke(t301828, NM(4458), SITE(203656), t301829->a, uint32_t(t301829->n)); keep(t301829); t301829r; }); });
}
}
if (!looseEqual(get(d_123040, NM(1990), SITE(203657)), null)) {
{
bool on14_123045 = ({ Value t301834 = get(self, NM(1990), SITE(203660)); Value t301835 = get(d_123040, NM(1990), SITE(203661)); ({ const bool t301833 = !truthy(({ Value t301832 = get(self, NM(1990), SITE(203658)); element(t301832, get(d_123040, NM(1990), SITE(203659))); })); put(t301834, t301835, Value(t301833)); t301833; }); });
(void)({ const Value t301836 = self; ({ const Value t301837[] = {Value(true)}; invoke(t301836, NM(451), SITE(203662), t301837, uint32_t(1)); }); });
if (on14_123045) {
(void)({ const Value t301838 = self; ({ const Value t301839[] = {get(d_123040, NM(1990), SITE(203663))}; invoke(t301838, NM(4465), SITE(203664), t301839, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123040, NM(2291), SITE(203665)), null)) {
{
(void)({ const double t301841 = (Jround((num(({ Value t301840 = get(self, NM(2291), SITE(203666)); add(t301840, Value(num(get(d_123040, NM(2291), SITE(203667))))); })) * 100.0)) / 100.0); set(self, NM(2291), Value(t301841), SITE(203668)); t301841; });
return ({ const Value t301842 = self; ({ const Value t301843[] = {Value(true)}; invoke(t301842, NM(451), SITE(203669), t301843, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123040, NM(76), SITE(203670)), null)) {
{
(void)({ const double t301844 = num(get(d_123040, NM(76), SITE(203671))); set(self, NM(2291), Value(t301844), SITE(203672)); t301844; });
return ({ const Value t301845 = self; ({ const Value t301846[] = {Value(true)}; invoke(t301845, NM(451), SITE(203673), t301846, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123040, NM(2343), SITE(203674)), null)) {
{
(void)({ const Value t301847 = self; invoke(t301847, NM(2335), SITE(203675), nullptr, uint32_t(0)); });
return ({ const Value t301848 = get(self, NM(2236), SITE(203676)); ({ const Value t301849[] = {get(d_123040, NM(2343), SITE(203677))}; invoke(t301848, NM(137), SITE(203678), t301849, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123040, NM(4466), SITE(203679)), null)) {
return ({ const Value t301850 = self; ({ const Value t301851[] = {listed({TX(18897), get(d_123040, NM(4466), SITE(203680))})}; invoke(t301850, NM(1131), SITE(203681), t301851, uint32_t(1)); }); });
}
if (!looseEqual(get(d_123040, NM(1390), SITE(203682)), null)) {
{
if (!equal(get(self, NM(596), SITE(203683)), TX(5258))) {
{
(void)({ const Value t301852 = TX(5258); set(self, NM(596), t301852, SITE(203684)); t301852; });
return ({ const Value t301853 = self; ({ const Value t301854[] = {Value(true)}; invoke(t301853, NM(451), SITE(203685), t301854, uint32_t(1)); }); });
}
}
(void)({ Value t301856; t301856 = ({ const Value t301857 = get(self, NM(3849), SITE(203686)); const Value t301858 = get(t301857, NM(4467), SITE(203687)); if (t301858.none()) goto L301855; call(t301858, t301857, nullptr, uint32_t(0)); }); L301855: t301856; });
return ({ const Value t301859 = self; invoke(t301859, NM(137), SITE(203688), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_123040, NM(2183), SITE(203689)), null)) {
{
(void)({ const double t301860 = num(get(d_123040, NM(2183), SITE(203690))); set(self, NM(220), Value(t301860), SITE(203691)); t301860; });
Value l_123046 = ({ const Value t301861 = get(get(self, NM(103), SITE(203692)), NM(1310), SITE(203693)); ({ const Value t301862[] = {Value(function(w23440, "", 1, {self}, 2))}; invoke(t301861, NM(208), SITE(203694), t301862, uint32_t(1)); }); });
if (truthy(l_123046)) {
{
(void)({ const Value t301864 = ({ const Value t301863[] = {get(self, NM(103), SITE(203695)), TX(16635), get(l_123046, NM(80), SITE(203696))}; call(G.act2_8273, undefined, t301863, uint32_t(3)); }); set(self, NM(103), t301864, SITE(203697)); t301864; });
(void)({ const Value t301865 = self; invoke(t301865, NM(35), SITE(203698), nullptr, uint32_t(0)); });
}
}
Value own9_123047 = (truthy(l_123046) ? null : ({ const Value t301866 = get(get(self, NM(103), SITE(203699)), NM(1508), SITE(203700)); ({ const Value t301867[] = {Value(function(w23441, "", 1, {self}, 2))}; invoke(t301866, NM(208), SITE(203701), t301867, uint32_t(1)); }); }));
(void)({ Value t301869; t301869 = ({ const Value t301870 = get(self, NM(3849), SITE(203702)); const Value t301871 = get(t301870, NM(2183), SITE(203703)); if (t301871.none()) goto L301868; ({ const Value t301872[] = {({ Value t301874 = get(self, NM(103), SITE(203704)); f5896(t301874, ({ const Value t301873 = own9_123047; truthy(t301873) ? t301873 : get(l_123046, NM(1137), SITE(203705)); })); }), (truthy(({ Value t301876; t301876 = ({ const Value t301877 = own9_123047; if (t301877.none()) goto L301875; get(t301877, NM(2146), SITE(203706)); }); L301875: t301876; })) ? Value(function(w23442, "", 0, {own9_123047, self}, 2)) : null)}; call(t301871, t301870, t301872, uint32_t(2)); }); }); L301868: t301869; });
return ({ const Value t301878 = self; ({ const Value t301879[] = {Value(true)}; invoke(t301878, NM(451), SITE(203707), t301879, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123040, NM(224), SITE(203708)), null)) {
{
(void)({ Value t301881; t301881 = ({ const Value t301882 = get(self, NM(3849), SITE(203709)); const Value t301883 = get(t301882, NM(224), SITE(203710)); if (t301883.none()) goto L301880; ({ const Value t301884[] = {Value(num(get(d_123040, NM(224), SITE(203711))))}; call(t301883, t301882, t301884, uint32_t(1)); }); }); L301880: t301881; });
return ({ const Value t301885 = self; ({ const Value t301886[] = {Value(true)}; invoke(t301885, NM(451), SITE(203712), t301886, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123040, NM(474), SITE(203713)), null)) {
return ({ const Value t301887 = self; invoke(t301887, NM(474), SITE(203714), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123040, NM(680), SITE(203715)), null)) {
return ({ const Value t301888 = self; invoke(t301888, NM(680), SITE(203716), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123040, NM(1613), SITE(203717)), null)) {
{
Value a2_123050 = listed({TX(2355)});
if (truthy(get(self, NM(2291), SITE(203718)))) {
(void)({ const Value t301889 = a2_123050; ({ const Value t301890[] = {get(self, NM(2291), SITE(203719))}; invoke(t301889, NM(2), SITE(203720), t301890, uint32_t(1)); }); });
}
return ({ const Value t301891 = self; ({ const Value t301892[] = {a2_123050}; invoke(t301891, NM(1131), SITE(203721), t301892, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123040, NM(126), SITE(203722)), null)) {
{
Value c2_123051 = ({ Value t301893 = get(self, NM(100), SITE(203723)); element(t301893, num(get(d_123040, NM(126), SITE(203724)))); });
if (!truthy(c2_123051)) {
return undefined;
}
if (truthy(get(c2_123051, NM(428), SITE(203725)))) {
return ({ const Value t301894 = self; ({ Arr* t301895 = array(1); spread(t301895, get(c2_123051, NM(428), SITE(203726))); const Value t301895r = invoke(t301894, NM(4458), SITE(203727), t301895->a, uint32_t(t301895->n)); keep(t301895); t301895r; }); });
}
if (!looseEqual(get(c2_123051, NM(695), SITE(203728)), null)) {
return ({ const Value t301896 = self; ({ const Value t301897[] = {c2_123051}; invoke(t301896, NM(143), SITE(203729), t301897, uint32_t(1)); }); });
}
Value key7_123052 = ({ const Value t301898 = global(NM(2604), SITE(203730)); ({ const Value t301899[] = {get(c2_123051, NM(1131), SITE(203731))}; invoke(t301898, NM(2605), SITE(203732), t301899, uint32_t(1)); }); });
if (truthy(({ const Value t301901 = ({ Value t301900 = G.SURE2_6724; element(t301900, element(get(c2_123051, NM(1131), SITE(203733)), 0.0)); }); !truthy(t301901) ? t301901 : Value(!equal(get(self, NM(596), SITE(203734)), key7_123052)); }))) {
{
(void)({ const Value t301902 = key7_123052; set(self, NM(596), t301902, SITE(203735)); t301902; });
return ({ const Value t301903 = self; ({ const Value t301904[] = {Value(true)}; invoke(t301903, NM(451), SITE(203736), t301904, uint32_t(1)); }); });
}
}
return ({ const Value t301905 = self; ({ const Value t301906[] = {get(c2_123051, NM(1131), SITE(203737))}; invoke(t301905, NM(1131), SITE(203738), t301906, uint32_t(1)); }); });
}
}
return undefined;
}
// function 192804
Value w23452(const Call& c) { (void)c;   const Value e_123066 = c.fn->held_()[0];  Value c3_123068 = c[0]; 
return Value(({ Value t301988 = get(c3_123068, NM(80), SITE(203832)); equal(t301988, get(e_123066, NM(2237), SITE(203833))); }));
}
// function 193097
Value w23559(const Call& c) { (void)c;     Value q2_123324 = c[0]; 
return element(q2_123324, 0.0);
}
// once 193225
Value w23616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_123428 = c[0]; Value who3_123429 = c[1]; Value text2_123430 = c[2]; 
Value k_123431 = add(add(scene3_123428, who3_123429), text2_123430);
if (equal(k_123431, get(self, NM(2238), SITE(205152)))) {
return Value(0.0);
}
(void)({ const Value t303257 = k_123431; set(self, NM(2238), t303257, SITE(205153)); t303257; });
return ({ const Value t303258 = self; ({ const Value t303259[] = {scene3_123428, who3_123429, text2_123430}; invoke(t303258, NM(1173), SITE(205154), t303259, uint32_t(3)); }); });
}
// function 193236
Value w23621(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_123432 = c.fn->held_()[0];  const Value t303280 = listOf(c[0]); Value w_123442 = element(t303280, 0.0); Value t_123443 = element(t303280, 1.0); 
return ({ const Value t303281 = get(self, NM(296), SITE(205173)); ({ const Value t303282[] = {({ const Value t303283[] = {get(q2_123432, NM(80), SITE(205174)), w_123442, t_123443}; call(G.lineId_5681, undefined, t303283, uint32_t(3)); })}; invoke(t303281, NM(84), SITE(205175), t303282, uint32_t(1)); }); });
}
// tuneOf 193391
Value w23641(const Call& c) { Globals& G = *now_; (void)c;     Value i_123473 = c[0]; 
Value f3_123474 = ({ const Value t303371[] = {element(G.cars5_6739, i_123473)}; call(G.freshTune_6768, undefined, t303371, uint32_t(1)); });
if (truthy(get(G.S43_6761, NM(680), SITE(205265)))) {
return (equal(i_123473, get(G.S43_6761, NM(495), SITE(205267))) ? ({ const Value t303372 = G.runs4_7087; ({ const Value t303373[] = {f3_123474}; invoke(t303372, NM(2346), SITE(205266), t303373, uint32_t(1)); }); }) : f3_123474);
}
Value t_123475 = ({ Obj* t303374 = object(2); copyInto(t303374, f3_123474); copyInto(t303374, (truthy(get(get(G.S43_6761, NM(2537), SITE(205272)), NM(2346), SITE(205273))) ? ({ const Value t303375 = G.store4_5144; ({ const Value t303376[] = {add(TX(14247), i_123473), Value(object())}; invoke(t303375, NM(75), SITE(205268), t303376, uint32_t(2)); }); }) : made(SHAPE(2745), {({ const Value t303382 = ({ Value t303378; t303378 = ({ const Value t303381 = ({ const Value t303379 = G.store4_5144; ({ const Value t303380[] = {add(TX(14247), i_123473), Value(object())}; invoke(t303379, NM(75), SITE(205269), t303380, uint32_t(2)); }); }); if (t303381.none()) goto L303377; get(t303381, NM(710), SITE(205270)); }); L303377: t303378; }); !t303382.none() ? t303382 : get(f3_123474, NM(710), SITE(205271)); })}))); Value{t303374}; });
if (!truthy(get(get(G.S43_6761, NM(2537), SITE(205274)), NM(710), SITE(205275)))) {
(void)({ const Value t303383 = get(f3_123474, NM(710), SITE(205276)); set(t_123475, NM(710), t303383, SITE(205277)); t303383; });
}
return t_123475;
}
// function 193542
Value w23653(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303441 = G.fresh4_6781; invoke(t303441, NM(774), SITE(205355), nullptr, uint32_t(0)); });
}
// function 194275
Value w23712(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_123583 = G.maybe_6836;
(void)call(G.stays_6843, undefined, nullptr, uint32_t(0));
(void)(G.late2_6837 = m3_123583);
return undefined;
}
// aDown 194683
Value w23769(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6915 = (truthy(call(G.off2_6913, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S43_6761, NM(1221), SITE(206176)), TX(52)) && equal(call(G.phase_6940, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6915 == 4.0)) {
(void)({ const Value t304322[] = {Value(!less(get(get(G.host4_6742, NM(219), SITE(206177)), NM(449), SITE(206178)), Value(0.0), 1))}; call(G.power_6914, undefined, t304322, uint32_t(1)); });
}
if ((G.holdA_6915 == 1.0)) {
{
if ((equal(get(get(G.host4_6742, NM(219), SITE(206179)), NM(38), SITE(206180)), Value(0.0)) && less(call(G.boxNow_6844, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t304323 = G.host4_6742; ({ const Value t304324[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t304323, NM(2528), SITE(206181), t304324, uint32_t(2)); }); });
}
(void)({ const Value t304325 = G.host4_6742; ({ const Value t304326[] = {TX(3009), made(SHAPE(1209), {Value(6.0), Value(1.0)})}; invoke(t304325, NM(2528), SITE(206182), t304326, uint32_t(2)); }); });
(void)({ const Value t304327 = G.pa_6743; ({ const Value t304328[] = {Value(0.0), Value(0.8), TX(14423)}; invoke(t304327, NM(1173), SITE(206183), t304328, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t304330 = (G.holdA_6915 == 3.0); !t304330 ? Value(t304330) : ({ const Value t304329[] = {get(G.host4_6742, NM(219), SITE(206184))}; call(G.isHand_6916, undefined, t304329, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6915 = 5.0);
(void)call(G.handDown_6875, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6915 == 3.0) && !equal(get(G.S43_6761, NM(1221), SITE(206185)), TX(52))) && (({ Value t304332 = ({ const Value t304331 = global(NM(218), SITE(206186)); invoke(t304331, NM(219), SITE(206187), nullptr, uint32_t(0)); }); (num(t304332) - num(G.handAt_6861)); }) > 600.0))) {
(void)({ const Value t304333[] = {Value(false)}; call(G.power_6914, undefined, t304333, uint32_t(1)); });
}
}
return undefined;
}
// footer 195517
Value w23999(const Call& c) { Globals& G = *now_; (void)c;     Value k_123931 = c[0]; 
return (truthy(({ const bool t305518 = (equal(k_123931, TX(4719)) || equal(k_123931, TX(5092))); t305518 ? Value(t305518) : ({ const Value t305517 = get(G.S43_6761, NM(680), SITE(207226)); !truthy(t305517) ? t305517 : element(G.INRACE_6998, k_123931); }); })) ? TX(2) : glue({TX(19698), k_123931, TX(14229), (truthy(({ const Value t305514 = G.isStd_7060; const Value t305515 = element(t305514, k_123931); call(t305515, t305514, nullptr, uint32_t(0)); })) ? TX(2957) : TX(2)), TX(5143), (equal(k_123931, TX(5128)) ? add(TX(19699), get(({ Value t305516 = G.LEVELS3_4795; element(t305516, get(G.S43_6761, NM(702), SITE(207224))); }), NM(91), SITE(207225))) : TX(19700)), TX(5146)}));
}
// function 195898
Value w24029(const Call& c) { (void)c;      
return f6858(TX(3248), undefined);
}
// shift 196144
Value w24071(const Call& c) { Globals& G = *now_; (void)c;     Value v_123997 = c[0]; 
(void)({ const Value t305983 = v_123997; set(G.S43_6761, NM(2572), t305983, SITE(207623)); t305983; });
(void)({ const Value t305984 = G.store4_5144; ({ const Value t305985[] = {TX(5129), v_123997}; invoke(t305984, NM(76), SITE(207624), t305985, uint32_t(2)); }); });
(void)f6820();
(void)f6862();
return undefined;
}
// newDriver 196158
Value w24089(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6818();
(void)({ const Value t306025 = G.drivers_5146; ({ const Value t306026[] = {TX(2)}; invoke(t306025, NM(307), SITE(207654), t306026, uint32_t(1)); }); });
(void)({ const Value t306027 = G.store4_5144; ({ const Value t306028[] = {TX(19735), Value(1.0)}; invoke(t306027, NM(76), SITE(207655), t306028, uint32_t(2)); }); });
(void)({ const Value t306029 = global(NM(2801), SITE(207656)); invoke(t306029, NM(4479), SITE(207657), nullptr, uint32_t(0)); });
return undefined;
}
// inMenu 196495
Value w24131(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306251 = ({ const Value t306250 = ({ const bool t306249 = (!!truthy(G.hello_6982) || !truthy(get(G.S43_6761, NM(2547), SITE(207862)))); t306249 ? Value(t306249) : call(G.away2_7076, undefined, nullptr, uint32_t(0)); }); truthy(t306250) ? t306250 : Value(!!truthy(G.sheet9_6985)); }); truthy(t306251) ? t306251 : call(G.open9_7118, undefined, nullptr, uint32_t(0)); });
}
// writes 196572
Value w24139(const Call& c) { Globals& G = *now_; (void)c;     Value e_124081 = c[0]; Value d_124082 = c[1]; 
Value s2_124083 = get(e_124081, NM(114), SITE(207920)); bool big4_124084 = equal(get(e_124081, NM(80), SITE(207921)), TX(19731)); Value low9_124085 = ({ const bool t306332 = (!big4_124084 && less(lengthOf(s2_124083, SITE(207922)), Value(1.0), 1)); !t306332 ? Value(t306332) : ({ const Value t306328 = regex(TX(19781), "i"); ({ const Value t306329[] = {({ const Value t306330 = s2_124083; ({ const Value t306331[] = {Value((-2.0))}; invoke(t306330, NM(81), SITE(207923), t306331, uint32_t(1)); }); })}; invoke(t306328, NM(72), SITE(207924), t306329, uint32_t(1)); }); }); }); Value c2_124086 = ({ const Value t306335 = ({ const Value t306333 = s2_124083; ({ const Value t306334[] = {Value((-1.0))}; invoke(t306333, NM(74), SITE(207925), t306334, uint32_t(1)); }); }); invoke(t306335, NM(1689), SITE(207926), nullptr, uint32_t(0)); }); Value l_124087 = (big4_124084 ? ({ const Value t306336 = G.LETTERS2_7132; ({ const Value t306337[] = {Value(0.0), Value(26.0)}; invoke(t306336, NM(74), SITE(207927), t306337, uint32_t(2)); }); }) : G.LETTERS2_7132); Value n3_124088 = lengthOf(l_124087, SITE(207928));
if (equal(d_124082, TX(13))) {
(void)({ const Value t306340 = ({ const Value t306338 = s2_124083; ({ const Value t306339[] = {Value(0.0), Value((-1.0))}; invoke(t306338, NM(74), SITE(207929), t306339, uint32_t(2)); }); }); set(e_124081, NM(114), t306340, SITE(207930)); t306340; });
} else {
if (equal(d_124082, TX(9))) {
{
if (({ Value t306341 = lengthOf(s2_124083, SITE(207931)); less(t306341, (big4_124084 ? Value(4.0) : (less(get(e_124081, NM(4513), SITE(207933)), Value(0.0), 1) ? get(e_124081, NM(4513), SITE(207932)) : Value(18.0))), 0); })) {
(void)({ const Value t306345 = add(s2_124083, (truthy(({ const bool t306344 = (big4_124084 || !truthy(s2_124083)); t306344 ? Value(t306344) : ({ const Value t306342 = s2_124083; ({ const Value t306343[] = {TX(67)}; invoke(t306342, NM(202), SITE(207934), t306343, uint32_t(1)); }); }); })) ? TX(11862) : TX(72))); set(e_124081, NM(114), t306345, SITE(207935)); t306345; });
}
}
} else {
(void)({ const Value t306352 = (truthy(s2_124083) ? ({ Value t306351 = ({ const Value t306346 = s2_124083; ({ const Value t306347[] = {Value(0.0), Value((-1.0))}; invoke(t306346, NM(74), SITE(207936), t306347, uint32_t(2)); }); }); add(t306351, f24140(element(l_124087, Jmod(num(add(Value(({ double t306350 = Jmax(0.0, num(({ const Value t306348 = l_124087; ({ const Value t306349[] = {c2_124086}; invoke(t306348, NM(229), SITE(207937), t306349, uint32_t(1)); }); }))); (t306350 + (equal(d_124082, TX(286)) ? 1.0 : (-1.0))); })), n3_124088)), num(n3_124088))), low9_124085)); }) : TX(11862)); set(e_124081, NM(114), t306352, SITE(207938)); t306352; });
}
}
return undefined;
}
// function 197676
Value w24240(const Call& c) { (void)c;     Value w_124202 = c[0]; 
return ({ const Value t306852 = get(global(NM(5), SITE(208347)), NM(4421), SITE(208348)); ({ const Value t306853[] = {add(w_124202, TX(19823))}; invoke(t306852, NM(818), SITE(208349), t306853, uint32_t(1)); }); });
}
// function 197774
Value w24249(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306894 = G.tour_7079; invoke(t306894, NM(766), SITE(208395), nullptr, uint32_t(0)); });
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f25, "leafwork.js:35 on14"},
{(const void*)w48, "roadshape.js:46 function"},
{(const void*)w159, "carlines.js:79 function"},
{(const void*)f224, "carpipes.js:20 pipesOf"},
{(const void*)w230, "carpipes.js:25 function"},
{(const void*)w269, "carart.js:1397 function"},
{(const void*)f339, "carart.js:1596 still13"},
{(const void*)f350, "carart.js:1609 metal_"},
{(const void*)f366, "room.js:84 inset"},
{(const void*)w386, "townfolk.js:25 function"},
{(const void*)w464, "mould.js:35 function"},
{(const void*)w510, "germanykit.js:50 function"},
{(const void*)f526, "waterface.js:31 lake"},
{(const void*)w565, "germanydom.js:16 function"},
{(const void*)w588, "alpsview.js:14 function"},
{(const void*)f665, "road.js:10 safe"},
{(const void*)f911, "massif.js:23 lit8"},
{(const void*)f925, "townlight.js:27 front"},
{(const void*)f944, "figure.js:158 bone0"},
{(const void*)w1011, "figure.js:211 bigball"},
{(const void*)f1124, "wildkin.js:48 hands2"},
{(const void*)f1132, "wildkin.js:96 legs"},
{(const void*)f1167, "roadyard.js:63 fixed"},
{(const void*)w1273, "restplace.js:25 function"},
{(const void*)g1406, "stationlocal.js:99 function"}, {(const void*)w1406, "stationlocal.js:99 function"},
{(const void*)w1435, "stationlocal.js:123 function"},
{(const void*)g1501, "stationlocal.js:161 function"}, {(const void*)w1501, "stationlocal.js:161 function"},
{(const void*)g1507, "stationlocal.js:162 function"}, {(const void*)w1507, "stationlocal.js:162 function"},
{(const void*)g1523, "stationwild.js:11 cuff"}, {(const void*)w1523, "stationwild.js:11 cuff"},
{(const void*)w1611, "stationwild.js:53 function"},
{(const void*)w1618, "stationwild.js:55 function"},
{(const void*)w1654, "stationwild.js:62 function"},
{(const void*)w1672, "stationrest.js:16 function"},
{(const void*)w1717, "stationrest.js:63 function"},
{(const void*)w1724, "stationrest.js:63 function"},
{(const void*)g1776, "stationmoonrest.js:35 function"}, {(const void*)w1776, "stationmoonrest.js:35 function"},
{(const void*)w1861, "stationmoon.js:30 function"},
{(const void*)f1914, "stationlife.js:234 shadow"},
{(const void*)f2005, "clouds.js:316 valley2"},
{(const void*)f2020, "weather.js:255 find2"},
{(const void*)w2033, "weatherview.js:22 function"},
{(const void*)w2050, "shopwrecks.js:42 function"},
{(const void*)w2051, "shopwrecks.js:42 function"},
{(const void*)f2078, "roadcut.js:26 thick"},
{(const void*)f2149, "roadpaint.js:59 light5"},
{(const void*)f2233, "light.js:122 grey_"},
{(const void*)f2289, "roadview.js:379 up6"},
{(const void*)f2350, "roadview.js:485 at_"}, {(const void*)w2350, "roadview.js:485 at_"},
{(const void*)f2382, "roadview.js:534 trees4"}, {(const void*)w2382, "roadview.js:534 trees4"},
{(const void*)w2510, "roadview.js:782 function"},
{(const void*)f2533, "roadview.js:827 more8"},
{(const void*)f2581, "roadview.js:204 unlit2"},
{(const void*)w2671, "roadview.js:711 function"},
{(const void*)w2687, "roadview.js:845 function"},
{(const void*)f2707, "roadview.js:947 alone"},
{(const void*)f2709, "roadview.js:947 free4"},
{(const void*)f2720, "roadview.js:965 G22"},
{(const void*)w2806, "nevadaview.js:315 function"},
{(const void*)w2817, "nevadaview.js:327 Y"},
{(const void*)f2821, "nevadaland.js:34 to2"},
{(const void*)w2847, "nevadaland.js:68 function"},
{(const void*)f2863, "nevadaland.js:116 foot8"},
{(const void*)f2927, "nevadasights.js:168 X"},
{(const void*)f3096, "asiaview.js:135 isTea"},
{(const void*)f3118, "asiaview.js:180 mist2"},
{(const void*)f3151, "asiaview.js:452 cables"},
{(const void*)w3172, "asiaplaces.js:68 function"},
{(const void*)w3184, "asiaplaces.js:92 function"},
{(const void*)f3212, "africaplaces.js:36 ring7"},
{(const void*)w3309, "floridaview.js:333 function"},
{(const void*)f3324, "floridaplaces.js:62 ok2"},
{(const void*)w3355, "floridaplaces.js:128 function"},
{(const void*)w3405, "moontown.js:143 put"},
{(const void*)f3442, "mooncity.js:63 person3"},
{(const void*)f3444, "mooncity.js:66 dog2"},
{(const void*)w3461, "mooncity.js:95 function"},
{(const void*)f3542, "mooncity.js:179 y"},
{(const void*)w3816, "japantokyo.js:85 function"},
{(const void*)w3942, "japansights.js:21 function"},
{(const void*)f4015, "japancars.js:23 r4"},
{(const void*)f4036, "coarse.js:36 mantled"},
{(const void*)f4105, "earth.js:26 parched"},
{(const void*)f4203, "gorge.js:14 at19"},
{(const void*)f4418, "borewall.js:57 flag3"},
{(const void*)f4491, "mend.js:11 mend"},
{(const void*)f4555, "stop.js:55 x"},
{(const void*)f4569, "form3.js:19 solid3"},
{(const void*)w4642, "form3.js:158 function"},
{(const void*)w4727, "houses.js:16 function"},
{(const void*)f4737, "houses.js:26 afar"},
{(const void*)f4754, "houses.js:41 land2"},
{(const void*)f4773, "houses.js:58 e"},
{(const void*)f4790, "storypeople.js:8 people6"},
{(const void*)f4795, "storypeople.js:16 P15"},
{(const void*)w4818, "meet.js:10 heading"},
{(const void*)w4836, "meet.js:42 function"},
{(const void*)f4845, "meet.js:68 y"},
{(const void*)w4857, "meet.js:56 function"},
{(const void*)w4872, "meet.js:99 paint"},
{(const void*)w4887, "meet.js:127 function"},
{(const void*)f4932, "tokyo.js:6 tokyo"},
{(const void*)f4955, "skyline.js:12 horizon"},
{(const void*)f4975, "wetland.js:24 clump"},
{(const void*)w5077, "solid.js:25 rear"},
{(const void*)f5102, "solid.js:55 thin4"},
{(const void*)f5112, "solid.js:65 W9"}, {(const void*)w5112, "solid.js:65 W9"},
{(const void*)f5253, "solid.js:160 lamps4"},
{(const void*)w5562, "builder.js:89 function"},
{(const void*)w5660, "builder.js:136 stepOf"},
{(const void*)w5730, "careerroad.js:46 hold"},
{(const void*)w5739, "careerroad.js:64 function"},
{(const void*)w5936, "career.js:874 function"},
{(const void*)w6070, "shoprudy.js:48 function"},
{(const void*)w6145, "shopollie.js:53 function"},
{(const void*)w6237, "shopdrive.js:37 function"},
{(const void*)w6311, "shophome.js:67 function"},
{(const void*)w6621, "shopacts.js:133 fx"},
{(const void*)w6650, "shoplife.js:73 function"},
{(const void*)w7087, "draw.js:275 function"},
{(const void*)w7103, "draw.js:301 lines"},
{(const void*)w7132, "draw.js:356 function"},
{(const void*)w7139, "draw.js:369 function"},
{(const void*)w7199, "dials2.js:122 live"},
{(const void*)w7212, "dials2.js:159 function"},
{(const void*)w7313, "dials2.js:406 back"},
{(const void*)w7381, "dials.js:85 lin"},
{(const void*)w7396, "dials.js:110 A"},
{(const void*)w7480, "dials.js:276 top"},
{(const void*)w7528, "dials.js:379 function"},
{(const void*)w7540, "dials.js:390 q2"},
{(const void*)w7657, "clocks.js:6 rad"},
{(const void*)w7685, "clocks.js:47 function"},
{(const void*)f7771, "clocks.js:282 w"},
{(const void*)w7785, "clocks.js:327 live"},
{(const void*)w7804, "report.js:17 function"},
{(const void*)w7809, "report.js:18 function"},
{(const void*)w8058, "threewheel.js:62 built"},
{(const void*)w8091, "traffic.js:65 put"},
{(const void*)w8172, "traffic.js:236 back"},
{(const void*)w8192, "traffic.js:269 nose"},
{(const void*)w8199, "traffic.js:278 face"},
{(const void*)w8301, "traffic.js:467 back"},
{(const void*)w8476, "eight.js:252 front"},
{(const void*)w8499, "eight.js:495 dash"},
{(const void*)w8604, "dusk.js:37 shape3"},
{(const void*)w8610, "dusk.js:41 function"},
{(const void*)w8646, "carart.js:1470 function"},
{(const void*)w8769, "young.js:549 rear"},
{(const void*)w8799, "bikes.js:13 function"},
{(const void*)w8943, "icons.js:228 dash"},
{(const void*)w8968, "icons.js:498 dash"},
{(const void*)w9012, "cars3.js:125 front"},
{(const void*)f9017, "cars3.js:161 p"},
{(const void*)w9156, "hoods.js:57 draw"},
{(const void*)w9185, "hoods.js:93 draw"},
{(const void*)w9288, "eight.js:19 also"},
{(const void*)w9317, "icons.js:48 door"},
{(const void*)w9412, "form.js:22 row"},
{(const void*)w9423, "form.js:42 closePath"},
{(const void*)w9499, "townside.js:87 function"},
{(const void*)w9730, "pumproofs.js:22 set2"},
{(const void*)w9731, "pumproofs.js:23 second3"},
{(const void*)f9858, "alpsview.js:60 soil"},
{(const void*)w9901, "alpsview.js:130 calves"},
{(const void*)w9949, "germanysights.js:4 river2"},
{(const void*)w10032, "germanysights.js:175 function"},
{(const void*)w10086, "germanyland.js:68 has"},
{(const void*)w10109, "germanyland.js:164 gate"},
{(const void*)w10149, "germanylittles.js:5 function"},
{(const void*)w10191, "germanylittles.js:82 cafe"},
{(const void*)w10194, "germanylittles.js:89 tourgroup"},
{(const void*)w10265, "meadow.js:13 meadow"},
{(const void*)w10322, "roadcars.js:67 function"},
{(const void*)w10328, "roadcars.js:70 isCar"},
{(const void*)w10333, "roadcars.js:84 sledge"},
{(const void*)f10459, "roadclose.js:62 near15"},
{(const void*)w10513, "roadroom.js:43 find"},
{(const void*)w10562, "roadhand.js:74 band"},
{(const void*)w10576, "roadhand.js:113 nerve"},
{(const void*)w10595, "roadhand.js:197 S_"},
{(const void*)f10682, "traffic.js:101 go4"},
{(const void*)w10792, "roadage.js:91 function"},
{(const void*)w11030, "wildkin.js:139 monkeyWalk"},
{(const void*)w11087, "roadside.js:87 function"},
{(const void*)w11139, "moonsuit.js:18 function"},
{(const void*)w11340, "stationrest.js:25 seats2"},
{(const void*)g11409, "stationplays.js:105 function"}, {(const void*)w11409, "stationplays.js:105 function"},
{(const void*)w11423, "stationplays.js:112 function"},
{(const void*)w11428, "stationplays.js:112 function"},
{(const void*)g11480, "stationlife.js:52 out"}, {(const void*)w11480, "stationlife.js:52 out"},
{(const void*)g11510, "stationlife.js:102 all"}, {(const void*)w11510, "stationlife.js:102 all"},
{(const void*)w11600, "stationlife.js:201 function"},
{(const void*)f11601, "stationlife.js:201 deep4"},
{(const void*)w11619, "stationlife.js:220 function"},
{(const void*)w11640, "stationlife.js:248 function"},
{(const void*)w11652, "stationlife.js:259 stream"},
{(const void*)w11757, "roadherd.js:61 pieces"},
{(const void*)w11855, "cloudpaint.js:84 calm"},
{(const void*)w11964, "weather.js:88 function"},
{(const void*)f11992, "weather.js:209 edge7"},
{(const void*)f12081, "wild.js:145 yAt"},
{(const void*)f12082, "wild.js:145 wide4"},
{(const void*)w12100, "weatherview.js:51 sky"},
{(const void*)w12137, "weatherview.js:126 wake"},
{(const void*)w12152, "weatherview.js:187 grit"},
{(const void*)w12193, "shopthings.js:60 creeper"},
{(const void*)w12221, "shopthings.js:110 function"},
{(const void*)w12477, "roadview.js:128 function"},
{(const void*)w12520, "index.js:1 LANDS"},
{(const void*)w12607, "alpsvillage.js:18 function"},
{(const void*)w12657, "alpsland.js:22 function"},
{(const void*)w12736, "alpslittles.js:23 boccia"},
{(const void*)w12739, "alpslittles.js:27 chestnuts"},
{(const void*)w12742, "alpslittles.js:34 vintage"},
{(const void*)w12797, "alps.js:65 dwarf"},
{(const void*)w12818, "nevadaview.js:14 lines"},
{(const void*)w12946, "nevadaview.js:287 cross"},
{(const void*)f12968, "nevadaview.js:346 mat5"},
{(const void*)w13021, "nevadaland.js:77 share"},
{(const void*)w13045, "nevadaland.js:147 function"},
{(const void*)w13137, "nevadasights.js:38 rockdome"},
{(const void*)w13231, "nevadasights.js:146 fossilhall"},
{(const void*)w13248, "nevadasights.js:161 farmhouse"},
{(const void*)w13288, "nevadalittles.js:44 lowjets"},
{(const void*)w13337, "nevadalittles.js:109 oldwreck"},
{(const void*)w13384, "nevadalittles.js:162 swather"},
{(const void*)w13418, "nevadacity.js:13 down"},
{(const void*)w13483, "nevada.js:38 function"},
{(const void*)w13652, "africalittles.js:78 bakkie"},
{(const void*)w13681, "africaview.js:12 rocks2"},
{(const void*)w13908, "asiaview.js:48 stemOf"},
{(const void*)w14157, "asiaplaces.js:212 function"},
{(const void*)w14200, "africaplaces.js:19 cape"},
{(const void*)w14207, "africaplaces.js:27 atlas"},
{(const void*)w14359, "africa.js:107 species"},
{(const void*)w14375, "africa.js:166 species"},
{(const void*)f14449, "asiabazaar.js:77 r4"},
{(const void*)w14455, "asia.js:5 night5"},
{(const void*)w14498, "asia.js:109 species"},
{(const void*)w14577, "floridaview.js:171 function"},
{(const void*)w14592, "floridaview.js:188 spiraltower"},
{(const void*)w14595, "floridaview.js:192 bigorange"},
{(const void*)w14699, "floridaview.js:358 B5"},
{(const void*)w14928, "florida.js:21 function"},
{(const void*)w14990, "moonlock.js:24 ends3"},
{(const void*)w15003, "moonplace.js:12 function"},
{(const void*)w15080, "moontown.js:13 css4"},
{(const void*)w15101, "moontown.js:46 garden"},
{(const void*)w15212, "mooncity.js:123 look"},
{(const void*)w15265, "moonlockview.js:18 hazard"},
{(const void*)w15267, "moonlockview.js:21 stage"},
{(const void*)w15278, "moonlockview.js:34 panelAt"},
{(const void*)w15473, "japankit.js:16 susuki"},
{(const void*)w15489, "japankit.js:45 lit6"},
{(const void*)w15507, "japankit.js:82 function"},
{(const void*)w15669, "japanplaces.js:51 laketorii"},
{(const void*)w15787, "japanlittles.js:88 kiosk"},
{(const void*)w15843, "japanlittles.js:144 lanternrow"},
{(const void*)w15855, "japancars.js:6 P29"},
{(const void*)f16109, "roofs.js:65 at19"},
{(const void*)w16233, "sites.js:36 crowd"},
{(const void*)f16256, "sites.js:67 P15"},
{(const void*)w16427, "close.js:13 shade"},
{(const void*)w16458, "moon.js:4 dim12"},
{(const void*)w16480, "moon.js:39 L5"},
{(const void*)f16578, "moon.js:130 sub3"},
{(const void*)f16585, "moon.js:131 rib"},
{(const void*)w16650, "moon.js:161 tram"},
{(const void*)w16656, "moon.js:161 function"},
{(const void*)w16693, "moon.js:194 function"},
{(const void*)w16703, "moon.js:213 pack"},
{(const void*)w16774, "houses.js:4 function"},
{(const void*)f16991, "scene.js:186 stopAt"},
{(const void*)w17037, "scene.js:219 function"},
{(const void*)w17061, "scene.js:237 sow"},
{(const void*)w17098, "scene.js:278 function"},
{(const void*)w17145, "scene.js:329 hang"},
{(const void*)w17180, "scene.js:372 function"},
{(const void*)f17210, "scene.js:419 quad2"},
{(const void*)w17229, "scene.js:449 function"},
{(const void*)w17304, "pen.js:40 lamp"},
{(const void*)w17441, "mirror.js:24 function"},
{(const void*)w17442, "mirror.js:26 step"},
{(const void*)w17540, "folk.js:30 function"},
{(const void*)w17604, "others.js:56 function"},
{(const void*)w17691, "view.js:59 function"},
{(const void*)w17710, "view.js:80 function"},
{(const void*)w17781, "cab.js:23 function"},
{(const void*)w17786, "cab.js:26 worn"},
{(const void*)w17800, "cab.js:47 function"},
{(const void*)w17851, "glass.js:91 over"},
{(const void*)w17994, "scene.js:424 rest"},
{(const void*)w18085, "crash.js:87 function"},
{(const void*)f18089, "crash.js:95 sh4"},
{(const void*)w18121, "ride.js:29 draw"},
{(const void*)w18448, "eveningroad.js:48 closed"},
{(const void*)w18496, "crowd.js:39 fresh"},
{(const void*)w18577, "crowd.js:270 function"},
{(const void*)w18622, "surroundlife.js:30 function"},
{(const void*)w18632, "surroundlife.js:40 function"},
{(const void*)w18634, "surroundlife.js:42 function"},
{(const void*)w18664, "surroundlife.js:74 function"},
{(const void*)w18683, "surroundlife.js:94 function"},
{(const void*)w18689, "surroundlife.js:100 function"},
{(const void*)w18751, "surroundlife.js:166 function"},
{(const void*)w18752, "surroundlife.js:167 function"},
{(const void*)w18758, "surroundlife.js:173 function"},
{(const void*)w18812, "surroundlife.js:210 function"},
{(const void*)w19022, "surround.js:247 do"},
{(const void*)g19102, "station.js:131 sing"}, {(const void*)w19102, "station.js:131 sing"},
{(const void*)f19155, "station.js:225 make6"},
{(const void*)w19212, "announcer.js:50 drop"},
{(const void*)w19278, "announcer.js:107 write"},
{(const void*)w19295, "announcer.js:122 figures"},
{(const void*)f19316, "stage.js:45 act5"},
{(const void*)w19463, "venue.js:147 function"},
{(const void*)w19666, "tour.js:18 clamp35"},
{(const void*)w19856, "hello.js:34 function"},
{(const void*)w19866, "hello.js:43 on14"},
{(const void*)w19899, "pad.js:19 function"},
{(const void*)w19943, "rumble.js:12 still"},
{(const void*)w20009, "heat.js:61 step"},
{(const void*)w20041, "story.js:30 lines"},
{(const void*)w20078, "story.js:107 then"},
{(const void*)w20163, "story.js:261 none"},
{(const void*)w20213, "story.js:339 tease"},
{(const void*)w20292, "story.js:484 function"},
{(const void*)w20319, "roadwords.js:30 ok"},
{(const void*)w20397, "career.js:215 forNew"},
{(const void*)w20466, "career.js:344 thirst2"},
{(const void*)w20476, "career.js:408 function"},
{(const void*)w20533, "career.js:493 ok"},
{(const void*)w20577, "career.js:503 function"},
{(const void*)w20627, "career.js:570 spanner"},
{(const void*)w20656, "career.js:598 scenelater"},
{(const void*)w20694, "career.js:643 fits"},
{(const void*)w20763, "career.js:950 briefing"},
{(const void*)w20773, "career.js:965 asLeft"},
{(const void*)w20781, "career.js:972 function"},
{(const void*)w21124, "shopway.js:18 cue"},
{(const void*)w21144, "shopollie.js:1 RARE"},
{(const void*)w21198, "shopollie.js:39 under9"},
{(const void*)w21222, "shopollie.js:87 function"},
{(const void*)w21236, "shopollie.js:104 function"},
{(const void*)w21509, "shophome.js:130 function"},
{(const void*)w21519, "shophome.js:134 at"},
{(const void*)w21521, "shophome.js:134 function"},
{(const void*)w21713, "shopacts.js:170 gearbox"},
{(const void*)w22138, "shopbig.js:5 puff2"},
{(const void*)f22233, "firstplaces.js:69 bale"},
{(const void*)w22318, "firstevening.js:48 function"},
{(const void*)w22359, "firstevening.js:145 function"},
{(const void*)w22453, "tin.js:85 photo"},
{(const void*)w22480, "tin.js:116 grip"},
{(const void*)w22538, "weekcard.js:35 block7"},
{(const void*)w22670, "weekcard.js:150 function"},
{(const void*)w22680, "weekcard.js:157 function"},
{(const void*)w22848, "storyart.js:94 function"},
{(const void*)w22957, "storyart.js:143 back"},
{(const void*)w23200, "storyview.js:42 open"},
{(const void*)w23215, "storyview.js:67 close"},
{(const void*)w23260, "roadpages.js:55 function"},
{(const void*)w23276, "roadcards.js:35 back"},
{(const void*)w23326, "roadcards.js:75 won"},
{(const void*)w23434, "careerview.js:105 click"},
{(const void*)w23452, "careerview.js:129 function"},
{(const void*)w23559, "careerview.js:250 function"},
{(const void*)w23616, "storyvoice.js:21 once"},
{(const void*)w23621, "storyvoice.js:25 function"},
{(const void*)w23641, "main.js:44 tuneOf"},
{(const void*)w23653, "main.js:88 function"},
{(const void*)w23712, "main.js:242 function"},
{(const void*)w23769, "main.js:301 aDown"},
{(const void*)w23999, "main.js:479 footer"},
{(const void*)w24029, "main.js:523 function"},
{(const void*)w24071, "main.js:557 shift"},
{(const void*)w24089, "main.js:557 newDriver"},
{(const void*)w24131, "main.js:607 inMenu"},
{(const void*)w24139, "main.js:624 writes"},
{(const void*)w24240, "main.js:823 function"},
{(const void*)w24249, "main.js:830 function"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
