#include "game.hpp"
// num 440
Value f4(Value x_8580, Value text2_8581, Value right3_8582, Value y_8583, Value font_8584, Value color_8585, Value align_8586) { Globals& G = *now_; if (missing(align_8586)) align_8586 = TX(9); 
if ((({ Value t43 = color_8585; equal(t43, get(G.C_30, NM(24), SITE(40))); }) && less(get(x_8580, NM(25), SITE(41)), Value(0.0), 1))) {
(void)(color_8585 = G.BLUSH_56);
}
(void)({ const Value t44 = font_8584; set(x_8580, NM(26), t44, SITE(42)); t44; });
(void)({ const Value t45 = color_8585; set(x_8580, NM(27), t45, SITE(43)); t45; });
Value w_8587 = get(({ const Value t46 = x_8580; ({ const Value t47[] = {TX(10)}; invoke(t46, NM(28), SITE(44), t47, uint32_t(1)); }); }), NM(29), SITE(45));
(void)(text2_8581 = Value(toStr(text2_8581)));

Value total2_8589 = Value(0.0);
for (Walk t48(text2_8581); t48.next();) { Value c2_8594 = t48.now();
(void)(total2_8589 = ({ Value t49 = total2_8589; add(t49, f5(c2_8594, w_8587, x_8580)); }));
}
Value p0_8590 = (equal(align_8586, TX(9)) ? Value((num(right3_8582) - num(total2_8589))) : (equal(align_8586, TX(11)) ? Value((num(right3_8582) - (num(total2_8589) / 2.0))) : right3_8582)); Value more8_8591 = ({ const Value t50[] = {x_8580}; call(G.firm_54, undefined, t50, uint32_t(1)); }); Value a2_8592 = get(x_8580, NM(30), SITE(46));
(void)({ const Value t51 = TX(11); set(x_8580, NM(31), t51, SITE(47)); t51; });
{ double i_8595 = 0.0;
for (; ({ double t55 = i_8595; (t55 < (less(more8_8591, Value(0.0), 1) ? (((({ Value t53 = color_8585; equal(t53, G.BLUSH_56); }) || ({ Value t54 = color_8585; equal(t54, get(G.C_30, NM(32), SITE(48))); })) || equal(color_8585, TX(12))) ? 7.0 : 2.0) : 1.0)); }); (i_8595 = (i_8595 + 1.0))) {
{
if (truthy(i_8595)) {
(void)({ const double t56 = (num(a2_8592) * num(more8_8591)); set(x_8580, NM(30), Value(t56), SITE(49)); t56; });
}
Value p_8596 = p0_8590;
for (Walk t57(text2_8581); t57.next();) { Value c2_8597 = t57.now();
{
Value k_8598 = f5(c2_8597, w_8587, x_8580);
(void)({ const Value t58 = x_8580; ({ const Value t59[] = {c2_8597, ({ Value t60 = p_8596; add(t60, Value((num(k_8598) / 2.0))); }), y_8583}; invoke(t58, NM(33), SITE(50), t59, uint32_t(3)); }); });
(void)(p_8596 = add(p_8596, k_8598));
}
}
}
} }
if (less(more8_8591, Value(0.0), 1)) {
(void)({ const Value t61 = a2_8592; set(x_8580, NM(30), t61, SITE(51)); t61; });
}
(void)({ const Value t62 = TX(13); set(x_8580, NM(31), t62, SITE(52)); t62; });
return total2_8589;
}
// wall6 20148
Value f223(double dx_10258, double dy_10259, Value f3_10260, double v_10261, Value c2_10233, Value A3_10235, Value q2_10234) { if (missing(v_10261)) v_10261 = 1.0; 
(void)({ const Value t3053 = c2_10233; invoke(t3053, NM(35), SITE(1468), nullptr, uint32_t(0)); });
(void)({ const double t3054 = (num(A3_10235) * v_10261); set(c2_10233, NM(30), Value(t3054), SITE(1469)); t3054; });
(void)({ const Value t3055 = c2_10233; ({ const Value t3056[] = {Value(dx_10258), Value(dy_10259)}; invoke(t3055, NM(187), SITE(1470), t3056, uint32_t(2)); }); });
(void)({ const Value t3057 = f3_10260; set(c2_10233, NM(27), t3057, SITE(1471)); t3057; });
(void)({ const Value t3058 = c2_10233; ({ const Value t3059[] = {get(q2_10234, NM(171), SITE(1472)), TX(194)}; invoke(t3058, NM(204), SITE(1473), t3059, uint32_t(2)); }); });
(void)({ const Value t3060 = c2_10233; invoke(t3060, NM(40), SITE(1474), nullptr, uint32_t(0)); });
return undefined;
}
// plate2 20285
Value f233(Value c2_10331, Value q2_10332, Value A3_10333, Value tone3_10334) { 
const Value t3194 = listOf(get(q2_10332, NM(8), SITE(1570))); Value y02_10335 = element(t3194, 0.0); Value y12_10336 = element(t3194, 1.0); Value g_10337 = ({ const Value t3195 = c2_10331; ({ const Value t3196[] = {Value(0.0), y12_10336, Value(0.0), y02_10335}; invoke(t3195, NM(301), SITE(1571), t3196, uint32_t(4)); }); });
for (Walk t3197(listed({listed({Value(0.0), TX(235)}), listed({Value(0.3), TX(236)}), listed({Value(0.5), TX(237)}), listed({Value(0.6), TX(238)}), listed({Value(0.78), TX(239)}), listed({Value(1.0), TX(240)})})); t3197.next();) { const Value t3198 = listOf(t3197.now()); Value t_10338 = element(t3198, 0.0); Value n3_10339 = element(t3198, 1.0);
(void)({ const Value t3199 = g_10337; ({ const Value t3200[] = {t_10338, ({ const Value t3201[] = {n3_10339}; call(tone3_10334, undefined, t3201, uint32_t(1)); })}; invoke(t3199, NM(45), SITE(1572), t3200, uint32_t(2)); }); });
}
(void)({ const Value t3202 = A3_10333; set(c2_10331, NM(30), t3202, SITE(1573)); t3202; });
(void)({ const Value t3203 = g_10337; set(c2_10331, NM(27), t3203, SITE(1574)); t3203; });
(void)({ const Value t3204 = c2_10331; ({ const Value t3205[] = {get(q2_10332, NM(124), SITE(1575))}; invoke(t3204, NM(204), SITE(1576), t3205, uint32_t(1)); }); });
return undefined;
}
// outline 35838
Value f365(Value form2_11240, Value w_11241, Value h4_11242, Value turn8_11243) { Globals& G = *now_; 
Value f3_11244 = element(G.FORM_951, form2_11240); Value q2_11245 = Value(array()); double cs2_11246 = std::cos(num(turn8_11243)); double sn_11247 = std::sin(num(turn8_11243));
{ double i_11248 = 0.0;
for (; (i_11248 < 56.0); (i_11248 = (i_11248 + 1.0))) {
{
double a2_11249 = (((i_11248 / 56.0) * 2.0) * M_PI); double x_11250 = std::cos(a2_11249); double y_11251 = std::sin(a2_11249); Value n3_11252 = element(f3_11244, ((y_11251 >= 0.0) ? ((x_11250 >= 0.0) ? 0.0 : 1.0) : ((x_11250 < 0.0) ? 2.0 : 3.0))); double r4_11253 = Jpow((Jpow(std::fabs(x_11250), num(n3_11252)) + Jpow(std::fabs(y_11251), num(n3_11252))), ((-1.0) / num(n3_11252))); double X_11254 = (((x_11250 * r4_11253) * num(w_11241)) / 2.0); double Y_11255 = ((({ double t5754 = ((y_11251 * r4_11253) * ({ double t5753 = (1.0 - num(element(f3_11244, 4.0))); (t5753 + ((num(element(f3_11244, 4.0)) * x_11250) * r4_11253)); })); (t5754 + ((num(element(f3_11244, 5.0)) * x_11250) * r4_11253)); }) * num(h4_11242)) / 2.0);
(void)({ const Value t5755 = q2_11245; ({ const Value t5756[] = {listed({Value(((X_11254 * cs2_11246) - (Y_11255 * sn_11247))), Value(((X_11254 * sn_11247) + (Y_11255 * cs2_11246)))})}; invoke(t5755, NM(2), SITE(3467), t5756, uint32_t(1)); }); });
}
} }
return q2_11245;
}
// quadraticCurveTo 37884
Value w403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1]; Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11434 = c[0]; Value b_11435 = c[1]; Value x_11436 = c[2]; Value y_11437 = c[3]; 
Value o_11438 = ({ Value t5979; t5979 = ({ const Value t5980 = cur_11378->v; if (t5980.none()) goto L5978; element(t5980, (num(lengthOf(cur_11378->v, SITE(3614))) - 1.0)); }); L5978: t5979; });
if (truthy(o_11438)) {
{
Value m3_11439 = f393(self, a2_11434, b_11435, M7_11376); Value e_11440 = f393(self, x_11436, y_11437, M7_11376);
if (({ Value t5981 = lengthOf(cur_11378->v, SITE(3615)); less(t5981, Value(G.MOST3_1004), 0); })) {
for (Walk t5982(listed({Value(0.33), Value(0.67), Value(1.0)})); t5982.next();) { Value t_11441 = t5982.now();
(void)({ const Value t5983 = cur_11378->v; ({ const Value t5984[] = {({ const Value t5985 = listed({Value(0.0), Value(1.0)}); ({ const Value t5986[] = {Value(function(w404, "", 1, {t_11441, o_11438, m3_11439, e_11440}, 2))}; invoke(t5985, NM(16), SITE(3616), t5986, uint32_t(1)); }); })}; invoke(t5983, NM(2), SITE(3617), t5984, uint32_t(1)); }); });
}
} else {
(void)({ const double t5987 = 1.0; set(cur_11378->v, NM(474), Value(t5987), SITE(3618)); t5987; });
}
(void)({ const double t5988 = 1.0; set(cur_11378->v, NM(15), Value(t5988), SITE(3619)); t5988; });
}
} else {
(void)f394(self, x_11436, y_11437, Value(1.0), cur_11378, subs_11377, M7_11376);
}
(void)({ const Value t5989 = get(own9_11375, NM(327), SITE(3620)); ({ const Value t5990[] = {self, a2_11434, b_11435, x_11436, y_11437}; invoke(t5989, NM(467), SITE(3621), t5990, uint32_t(5)); }); });
return undefined;
}
// function 39756
Value w491(const Call& c) { (void)c;     Value p_12209 = c[0]; 
return element(p_12209, 1.0);
}
// long4 45374
Value f583(double a2_12906, double w2_12907, double H7_12908, double R6_12909, Value wall6_12910, Value roof6_12911, double hip_12912, Value walls2_12891, Value dim15_12885, Value css12_12878, Value mixc18_12879, Value K2_12872, Value o_12876, Value L5_12880, Value c2_12877, Value X_12887, Value Yb_12888, Value x_12873, Value m3_12875, Value y_12874) { if (missing(hip_12912)) hip_12912 = 0.0; 
(void)({ const Value t9001 = walls2_12891; ({ const Value t9002[] = {listed({Value(a2_12906), Value(w2_12907), Value(H7_12908), Value(0.0)})}; invoke(t9001, NM(2), SITE(5508), t9002, uint32_t(1)); }); });
(void)({ Value t9003 = listed({listed({Value(a2_12906), Value(0.0)}), listed({Value(a2_12906), Value(H7_12908)}), listed({Value((a2_12906 + w2_12907)), Value(H7_12908)}), listed({Value((a2_12906 + w2_12907)), Value(0.0)})}); f582(t9003, f578(wall6_12910, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880), c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
(void)({ Value t9004 = listed({listed({Value((a2_12906 - 0.5)), Value((H7_12908 - 0.2))}), listed({Value((a2_12906 + hip_12912)), Value((H7_12908 + R6_12909))}), listed({Value(((a2_12906 + w2_12907) - hip_12912)), Value((H7_12908 + R6_12909))}), listed({Value(((a2_12906 + w2_12907) + 0.5)), Value((H7_12908 - 0.2))})}); f582(t9004, f579(roof6_12911, K2_12872, dim15_12885, css12_12878, mixc18_12879, o_12876, L5_12880), c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
return undefined;
}
// function 47840
Value w649(const Call& c) { (void)c;   const Value high4_13252 = c.fn->held_()[0]; const Value a2_13420 = c.fn->held_()[1]; const Value humps_13250 = c.fn->held_()[2]; const double m3_13241 = num(c.fn->held_()[3]); const Value X_13239 = c.fn->held_()[4]; const Value E2_13247 = c.fn->held_()[5]; const Value H7_13245 = c.fn->held_()[6]; const Value G23_13246 = c.fn->held_()[7];  Value u_13422 = c[0]; 
return Value(std::fabs(num(element(f637(add(a2_13420, u_13422), humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 1.0))));
}
// function 48440
Value w792(const Call& c) { (void)c;   const Value q2_13947 = c.fn->held_()[0];  Value c3_13949 = c[0]; 
return Value((std::fabs(({ Value t10720 = get(c3_13949, NM(481), SITE(6664)); (num(t10720) - num(get(q2_13947, NM(481), SITE(6665)))); })) < 3.0));
}
// manners 51818
Value f911(Value land3_14933) { Globals& G = *now_; 
Value T6_14934 = get(land3_14933, NM(843), SITE(8181)); Value D11_14935 = ({ const Value t12628 = ({ Value t12627 = G.PLACES2_1723; element(t12627, get(T6_14934, NM(844), SITE(8182))); }); truthy(t12628) ? t12628 : get(G.PLACES2_1723, NM(816), SITE(8183)); }); Value out10_14936 = ({ Obj* t12629 = object(2); copyInto(t12629, D11_14935); copyInto(t12629, T6_14934); Value{t12629}; });
for (Walk t12630(listed({TX(760), TX(761), TX(762), TX(763), TX(764), TX(765)})); t12630.next();) { Value k_14937 = t12630.now();
if (truthy(({ const Value t12631 = element(D11_14935, k_14937); !truthy(t12631) ? t12631 : Value(!equal(element(T6_14934, k_14937), null)); }))) {
(void)({ const Value t12633 = ({ Obj* t12632 = object(2); copyInto(t12632, element(D11_14935, k_14937)); copyInto(t12632, element(T6_14934, k_14937)); Value{t12632}; }); put(out10_14936, k_14937, t12633); t12633; });
}
}
if (truthy(({ const Value t12634 = get(out10_14936, NM(845), SITE(8184)); !truthy(t12634) ? t12634 : get(out10_14936, NM(846), SITE(8185)); }))) {
{
Value C7_14938 = get(out10_14936, NM(846), SITE(8186)); Value mix40_14939 = Value(object());
for (Keys t12635(get(out10_14936, NM(845), SITE(8187))); t12635.next();) { Value k_14940 = t12635.now();
{
Value l_14941 = ({ const Value t12636 = element(get(out10_14936, NM(845), SITE(8188)), k_14940); ({ const Value t12637[] = {Value(function(w912, "", 1, {}, 2))}; invoke(t12636, NM(70), SITE(8189), t12637, uint32_t(1)); }); }); Value all6_14942 = ({ const Value t12638 = l_14941; ({ const Value t12639[] = {Value(function(w913, "", 2, {}, 2)), Value(0.0)}; invoke(t12638, NM(132), SITE(8190), t12639, uint32_t(2)); }); }); Value q2_14943 = (equal(k_14940, TX(594)) ? get(C7_14938, NM(674), SITE(8191)) : (equal(k_14940, TX(486)) ? Value((num(get(C7_14938, NM(87), SITE(8192))) * 0.5)) : get(C7_14938, NM(87), SITE(8193))));
(void)({ const Value t12642 = ({ Arr* t12640 = array(2); spread(t12640, l_14941); t12640->push(listed({TX(766), Value(({ double t12641 = (num(all6_14942) * num(q2_14943)); (t12641 / (1.0 - num(q2_14943))); })), Value((equal(k_14940, TX(594)) ? 0.82 : 0.93))})); Value{t12640}; }); put(mix40_14939, k_14940, t12642); t12642; });
}
}
(void)({ const Value t12643 = mix40_14939; set(out10_14936, NM(845), t12643, SITE(8194)); t12643; });
}
}
if (!truthy(get(land3_14933, NM(710), SITE(8195)))) {
{
(void)({ const Value t12645 = ({ const Value t12644 = get(T6_14934, NM(847), SITE(8196)); truthy(t12644) ? t12644 : null; }); set(out10_14936, NM(847), t12645, SITE(8197)); t12645; });
(void)({ const Value t12646 = null; set(out10_14936, NM(848), t12646, SITE(8198)); t12646; });
}
}
return out10_14936;
}
// function 51824
Value w912(const Call& c) { (void)c;     Value e_14944 = c[0]; 
return Value((!equal(element(e_14944, 0.0), TX(766)) && !equal(element(e_14944, 0.0), TX(185))));
}
// balloon 58371
Value w1041(const Call& c) { Globals& G = *now_; (void)c;   const Value time_15592 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value c2_15582 = c.fn->held_()[3]; const Value it_15595 = c.fn->held_()[4]; const Value tint4_15585 = c.fn->held_()[5]; const Value line10_15586 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
double b_15638 = (0.08 * num(({ const Value t14457[] = {Value((num(time_15592) * 1.6))}; call(G.sin4_1932, undefined, t14457, uint32_t(1)); })));
(void)f992(listed({listed({x_15593, y_15594}), listed({add(add(x_15593, Value(0.05)), Value(b_15638)), add(y_15594, Value(0.8))})}), 0.008, undefined, line10_15586, c2_15582, w_15583);
(void)({ const Value t14458 = c2_15582; invoke(t14458, NM(119), SITE(9386), nullptr, uint32_t(0)); });
(void)({ const Value t14459 = c2_15582; ({ const Value t14460[] = {add(add(x_15593, Value(0.06)), Value((b_15638 * 1.3))), add(y_15594, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t14459, NM(324), SITE(9387), t14460, uint32_t(7)); }); });
(void)({ const Value t14461 = it_15595; set(c2_15582, NM(27), t14461, SITE(9388)); t14461; });
(void)({ const Value t14462 = c2_15582; invoke(t14462, NM(204), SITE(9389), nullptr, uint32_t(0)); });
(void)({ Value t14464 = listed({listed({add(x_15593, Value(b_15638)), add(y_15594, Value(1.12))}), listed({add(add(x_15593, Value(0.02)), Value(b_15638)), add(y_15594, Value(1.16))})}); f992(t14464, 0.02, ({ const Value t14463[] = {TX(847)}; call(tint4_15585, undefined, t14463, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// slab4 63622
Value f1290(Value xa_17235, Value xb_17236, Value za_17237, Value zb_17238, Value q2_17239, Value al_17240, Value X0_17208, Value X1_17209, Value c2_17201, Value css12_17203, Value PX_17206, Value PY_17207, Value world_17202) { Globals& G = *now_; if (missing(al_17240)) al_17240 = Value(1.0); 
if ((less(xb_17236, X0_17208, 0) || less(xa_17235, X1_17209, 1))) {
return undefined;
}
(void)({ const Value t19790 = c2_17201; invoke(t19790, NM(119), SITE(12601), nullptr, uint32_t(0)); });
(void)({ const Value t19791 = c2_17201; ({ Arr* t19792 = array(1); spread(t19792, f1287(xa_17235, za_17237, PX_17206, PY_17207, world_17202)); const Value t19792r = invoke(t19791, NM(326), SITE(12602), t19792->a, uint32_t(t19792->n)); keep(t19792); t19792r; }); });
(void)({ const Value t19793 = c2_17201; ({ Arr* t19794 = array(1); spread(t19794, f1287(xb_17236, za_17237, PX_17206, PY_17207, world_17202)); const Value t19794r = invoke(t19793, NM(276), SITE(12603), t19794->a, uint32_t(t19794->n)); keep(t19794); t19794r; }); });
(void)({ const Value t19795 = c2_17201; ({ Arr* t19796 = array(1); spread(t19796, f1287(xb_17236, zb_17238, PX_17206, PY_17207, world_17202)); const Value t19796r = invoke(t19795, NM(276), SITE(12604), t19796->a, uint32_t(t19796->n)); keep(t19796); t19796r; }); });
(void)({ const Value t19797 = c2_17201; ({ Arr* t19798 = array(1); spread(t19798, f1287(xa_17235, zb_17238, PX_17206, PY_17207, world_17202)); const Value t19798r = invoke(t19797, NM(276), SITE(12605), t19798->a, uint32_t(t19798->n)); keep(t19798); t19798r; }); });
(void)({ const Value t19799 = c2_17201; invoke(t19799, NM(277), SITE(12606), nullptr, uint32_t(0)); });
(void)({ const Value t19801 = ({ const Value t19800[] = {q2_17239, al_17240}; call(css12_17203, undefined, t19800, uint32_t(2)); }); set(c2_17201, NM(27), t19801, SITE(12607)); t19801; });
(void)({ const Value t19802[] = {Value(function(w1291, "", 0, {c2_17201}, 2))}; call(G.plain2_1077, undefined, t19802, uint32_t(1)); });
return undefined;
}
Value w1290(const Call& c) { (void)c; const Value X0_17208 = c.fn->held_()[0]; const Value X1_17209 = c.fn->held_()[1]; const Value c2_17201 = c.fn->held_()[2]; const Value css12_17203 = c.fn->held_()[3]; const Value PX_17206 = c.fn->held_()[4]; const Value PY_17207 = c.fn->held_()[5]; const Value world_17202 = c.fn->held_()[6]; return Value(f1290(c[0], c[1], c[2], c[3], c[4], c[5], X0_17208, X1_17209, c2_17201, css12_17203, PX_17206, PY_17207, world_17202)); }
// function 64196
static Sleeper g1344(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17498 = c[0]; 
Value o_17499 = ({ const Value t20546 = S44_17498; ({ const Value t20547[] = {({ const Value t20548 = S44_17498; ({ const Value t20549[] = {TX(53), TX(1172), TX(1122)}; invoke(t20548, NM(1137), SITE(12957), t20549, uint32_t(3)); }); }), TX(13)}; invoke(t20546, NM(1138), SITE(12958), t20547, uint32_t(2)); }); }); Value g_17500 = ({ const Value t20550 = S44_17498; ({ const Value t20551[] = {TX(1146), o_17499, made(SHAPE(274), {Value(false)})}; invoke(t20550, NM(1139), SITE(12959), t20551, uint32_t(3)); }); }); Value k_17501 = ({ const Value t20552 = listed({Value(0.0), Value(1.0)}); ({ const Value t20553[] = {Value(function(w1345, "", 1, {S44_17498, o_17499}, 2))}; invoke(t20552, NM(16), SITE(12960), t20553, uint32_t(1)); }); });
(void)({ const bool t20554 = true; set(g_17500, NM(1141), Value(t20554), SITE(12961)); t20554; });
(void)({ const double t20555 = (num(get(o_17499, NM(7), SITE(12962))) - 0.95); set(g_17500, NM(7), Value(t20555), SITE(12963)); t20555; });
(void)({ const Value t20556 = S44_17498; ({ const Value t20557[] = {TX(1146), Value((-18.0)), g_17500}; invoke(t20556, NM(1122), SITE(12964), t20557, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20558 = S44_17498; ({ Arr* t20559 = array(3); t20559->push(({ const Value t20560 = o_17499; ({ const Value t20561[] = {Value((num(get(S44_17498, NM(7), SITE(12965))) - 2.6)), add(get(S44_17498, NM(522), SITE(12966)), Value(0.25)), made(SHAPE(271), {Value(0.8)})}; invoke(t20560, NM(1136), SITE(12967), t20561, uint32_t(3)); }); })); t20559->push(({ const Value t20562 = g_17500; ({ const Value t20563[] = {Value((num(get(S44_17498, NM(7), SITE(12968))) - 0.9)), get(S44_17498, NM(522), SITE(12969)), made(SHAPE(271), {Value(0.8)})}; invoke(t20562, NM(1136), SITE(12970), t20563, uint32_t(3)); }); })); spread(t20559, ({ const Value t20564 = k_17501; ({ const Value t20565[] = {Value(function(w1346, "", 2, {S44_17498}, 2))}; invoke(t20564, NM(16), SITE(12971), t20565, uint32_t(1)); }); })); const Value t20559r = invoke(t20558, NM(292), SITE(12972), t20559->a, uint32_t(t20559->n)); keep(t20559); t20559r; }); })});
(void)({ const double t20566 = 1.0; set(o_17499, NM(370), Value(t20566), SITE(12973)); t20566; });
(void)({ const Value t20567 = TX(1213); set(o_17499, NM(698), t20567, SITE(12974)); t20567; });
(void)({ const Value t20568 = TX(1213); set(o_17499, NM(361), t20568, SITE(12975)); t20568; });
(void)({ const double t20569 = 1.0; set(g_17500, NM(1006), Value(t20569), SITE(12976)); t20569; });

(void)(co_await Each{({ const Value t20570 = S44_17498; ({ const Value t20571[] = {({ Value t20572 = element(k_17501, 0.0); f1347(t20572, add(get(S44_17498, NM(7), SITE(12977)), Value(2.4)), S44_17498); }), ({ Value t20573 = element(k_17501, 1.0); f1347(t20573, add(get(S44_17498, NM(7), SITE(12978)), Value(0.9)), S44_17498); }), ({ const Value t20574 = Value(function(w1349, "", 0, {S44_17498, g_17500}, 0)); call(t20574, undefined, nullptr, uint32_t(0)); })}; invoke(t20570, NM(292), SITE(12979), t20571, uint32_t(3)); }); })});
(void)({ const double t20575 = 0.0; set(g_17500, NM(1006), Value(t20575), SITE(12980)); t20575; });
(void)(co_await Each{({ const Value t20576 = o_17499; ({ const Value t20577[] = {TX(1187), Value(1.4)}; invoke(t20576, NM(1140), SITE(12981), t20577, uint32_t(2)); }); })});
(void)({ const double t20578 = 0.0; set(o_17499, NM(698), Value(t20578), SITE(12982)); t20578; });
(void)({ const Value t20579 = TX(509); set(o_17499, NM(361), t20579, SITE(12983)); t20579; });
(void)(co_await Each{({ const Value t20580 = S44_17498; ({ Arr* t20581 = array(2); t20581->push(({ const Value t20582 = o_17499; ({ const Value t20583[] = {Value(1.0), made(SHAPE(271), {Value(0.85)})}; invoke(t20582, NM(143), SITE(12984), t20583, uint32_t(2)); }); })); spread(t20581, ({ const Value t20585 = ({ Arr* t20584 = array(2); t20584->push(g_17500); spread(t20584, k_17501); Value{t20584}; }); ({ const Value t20586[] = {Value(function(w1350, "", 2, {S44_17498}, 2))}; invoke(t20585, NM(16), SITE(12985), t20586, uint32_t(1)); }); })); const Value t20581r = invoke(t20580, NM(292), SITE(12986), t20581->a, uint32_t(t20581->n)); keep(t20581); t20581r; }); })});
co_return undefined;
}
Value w1344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64359
Value w1368(const Call& c) { (void)c;     Value a2_17559 = c[0]; 
return ({ const Value t20916 = a2_17559; ({ const Value t20917[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t20916, NM(143), SITE(13204), t20917, uint32_t(2)); }); });
}
// function 64368
Value w1371(const Call& c) { (void)c;   const Value v_17562 = c.fn->held_()[0]; const Value S44_17561 = c.fn->held_()[1];  Value a2_17564 = c[0]; Value i_17565 = c[1]; 
return ({ const Value t20954 = a2_17564; ({ const Value t20955[] = {({ Value t20956 = add(get(v_17562, NM(7), SITE(13227)), Value(1.0)); add(t20956, Value((num(i_17565) * 0.75))); }), Value(({ Value t20957 = get(v_17562, NM(271), SITE(13228)); (num(t20957) - (equal(get(get(S44_17561, NM(1145), SITE(13229)), NM(83), SITE(13230)), TX(55)) ? 0.95 : 0.35)); })), made(SHAPE(282), {Value(less(get(a2_17564, NM(152), SITE(13231)), Value(0.8), 0))})}; invoke(t20954, NM(1136), SITE(13232), t20955, uint32_t(3)); }); });
}
// function 64725
Value w1439(const Call& c) { (void)c;     Value a2_17692 = c[0]; 
return ({ const Value t21697 = a2_17692; ({ const Value t21698[] = {Value(1.0)}; invoke(t21697, NM(143), SITE(13734), t21698, uint32_t(1)); }); });
}
// function 65441
Value w1560(const Call& c) { (void)c;   const Value S44_17938 = c.fn->held_()[0];  Value b_17944 = c[0]; 
return ({ const Value t23345 = b_17944; ({ const Value t23346[] = {({ const Value t23347 = S44_17938; ({ const Value t23348[] = {TX(1432), TX(637), TX(1408)}; invoke(t23347, NM(1137), SITE(14821), t23348, uint32_t(3)); }); }), Value(8.0)}; invoke(t23345, NM(1140), SITE(14822), t23346, uint32_t(2)); }); });
}
// function 65794
Value w1603(const Call& c) { (void)c;     Value a2_18058 = c[0]; 
return Value(({ const double t24243 = 1.0; set(a2_18058, NM(912), Value(t24243), SITE(15440)); t24243; }));
}
// function 66324
static Sleeper g1654(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18159 = c[0]; 
Value a2_18160 = ({ const Value t25184 = S44_18159; ({ const Value t25185[] = {({ Obj* t25186 = object(5); copyInto(t25186, ({ const Value t25187 = S44_18159; ({ const Value t25188[] = {TX(1123)}; invoke(t25187, NM(425), SITE(16124), t25188, uint32_t(1)); }); })); t25186->put(NM(590), Value(1.0)); t25186->put(NM(294), Value(1.0)); t25186->put(NM(786), Value(1.0)); t25186->put(NM(286), Value(1.0)); Value{t25186}; }), TX(13)}; invoke(t25184, NM(1138), SITE(16125), t25185, uint32_t(2)); }); }); Value g_18161 = ({ const Value t25189 = S44_18159; ({ const Value t25190[] = {TX(1454), a2_18160, made(SHAPE(230), {Value(0.55)})}; invoke(t25189, NM(1139), SITE(16126), t25190, uint32_t(3)); }); });
(void)({ const Value t25191 = TX(1144); set(a2_18160, NM(84), t25191, SITE(16127)); t25191; });
(void)(co_await Each{({ const Value t25192 = a2_18160; ({ const Value t25193[] = {get(S44_18159, NM(7), SITE(16128)), get(S44_18159, NM(522), SITE(16129)), made(SHAPE(271), {Value(0.9)})}; invoke(t25192, NM(1136), SITE(16130), t25193, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25194 = a2_18160; ({ const Value t25195[] = {TX(1125), Value(4.0), made(SHAPE(182), {TX(1144)})}; invoke(t25194, NM(1140), SITE(16131), t25195, uint32_t(3)); }); })});
(void)({ const Value t25196 = S44_18159; ({ const Value t25197[] = {TX(1395), Value((-10.0)), a2_18160}; invoke(t25196, NM(1122), SITE(16132), t25197, uint32_t(3)); }); });
Value b_18162 = ({ const Value t25198 = S44_18159; ({ const Value t25199[] = {TX(1135), TX(9)}; invoke(t25198, NM(1138), SITE(16133), t25199, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25200 = b_18162; ({ const Value t25201[] = {add(get(S44_18159, NM(7), SITE(16134)), Value(2.4)), get(S44_18159, NM(522), SITE(16135))}; invoke(t25200, NM(1136), SITE(16136), t25201, uint32_t(2)); }); })});
(void)({ const Value t25202 = S44_18159; ({ const Value t25203[] = {TX(1444), Value((-12.0)), b_18162}; invoke(t25202, NM(1122), SITE(16137), t25203, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25204 = S44_18159; ({ const Value t25205[] = {({ const Value t25206 = b_18162; ({ const Value t25207[] = {TX(1386), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t25206, NM(1140), SITE(16138), t25207, uint32_t(3)); }); }), ({ const Value t25208 = a2_18160; ({ const Value t25209[] = {TX(1417), Value(2.0)}; invoke(t25208, NM(1140), SITE(16139), t25209, uint32_t(2)); }); })}; invoke(t25204, NM(292), SITE(16140), t25205, uint32_t(2)); }); })});
(void)({ const bool t25210 = true; set(g_18161, NM(1141), Value(t25210), SITE(16141)); t25210; });
(void)(co_await Each{({ const Value t25211 = g_18161; ({ const Value t25212[] = {add(get(S44_18159, NM(7), SITE(16142)), Value(1.5)), Value((num(get(S44_18159, NM(522), SITE(16143))) - 0.1)), made(SHAPE(271), {Value(1.6)})}; invoke(t25211, NM(1136), SITE(16144), t25212, uint32_t(3)); }); })});
(void)({ const Value t25213 = S44_18159; ({ const Value t25214[] = {({ const Value t25215 = b_18162; ({ const Value t25216[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25215, NM(143), SITE(16145), t25216, uint32_t(2)); }); })}; invoke(t25213, NM(453), SITE(16146), t25214, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25217 = a2_18160; ({ const Value t25218[] = {TX(1183), Value(2.4)}; invoke(t25217, NM(1140), SITE(16147), t25218, uint32_t(2)); }); })});
(void)({ const Value t25219 = S44_18159; ({ const Value t25220[] = {TX(1184), Value((-12.0)), a2_18160}; invoke(t25219, NM(1122), SITE(16148), t25220, uint32_t(3)); }); });
(void)({ const bool t25221 = false; set(g_18161, NM(1141), Value(t25221), SITE(16149)); t25221; });
if (({ Value t25222 = get(get(S44_18159, NM(1145), SITE(16150)), NM(1083), SITE(16151)); !equal(t25222, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25223 = S44_18159; ({ const Value t25224[] = {({ const Value t25225 = Value(function(w1655, "", 0, {S44_18159}, 0)); call(t25225, undefined, nullptr, uint32_t(0)); })}; invoke(t25223, NM(453), SITE(16152), t25224, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25226 = a2_18160; ({ const Value t25227[] = {Value(14.0), made(SHAPE(329), {Value(false)})}; invoke(t25226, NM(606), SITE(16153), t25227, uint32_t(2)); }); })});
(void)({ const Value t25228 = TX(1144); set(a2_18160, NM(84), t25228, SITE(16154)); t25228; });
}
}
(void)(co_await Each{({ const Value t25229 = a2_18160; ({ const Value t25230[] = {Value(1.0), made(SHAPE(271), {Value(1.0)})}; invoke(t25229, NM(143), SITE(16155), t25230, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25231 = S44_18159; ({ const Value t25232[] = {Value(12.0)}; invoke(t25231, NM(859), SITE(16156), t25232, uint32_t(1)); }); })});
co_return undefined;
}
Value w1654(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1654(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67210
static Sleeper g1759(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18439 = c[0]; 
Value T6_18440 = ({ const Value t26976 = get(S44_18439, NM(1093), SITE(17290)); ({ const Value t26977[] = {S44_18439, get(S44_18439, NM(7), SITE(17291))}; invoke(t26976, NM(1174), SITE(17292), t26977, uint32_t(2)); }); });
if (!truthy(T6_18440)) {
co_return undefined;
}
double z_18441 = (G.TZ_2130 - 0.05); Value o_18442 = ({ const Value t26978 = S44_18439; ({ const Value t26979[] = {({ const Value t26980 = S44_18439; ({ const Value t26981[] = {TX(53), TX(1123), TX(1172)}; invoke(t26980, NM(1137), SITE(17293), t26981, uint32_t(3)); }); }), TX(13)}; invoke(t26978, NM(1138), SITE(17294), t26979, uint32_t(2)); }); }); Value g_18443 = ({ const Value t26982 = S44_18439; ({ const Value t26983[] = {TX(1146), null, made(SHAPE(296), {add(get(o_18442, NM(7), SITE(17295)), Value(2.4)), Value(z_18441), Value(1.0)})}; invoke(t26982, NM(1139), SITE(17296), t26983, uint32_t(3)); }); });
(void)({ const Value t26984 = S44_18439; ({ const Value t26985[] = {TX(1146), Value((-18.0)), g_18443}; invoke(t26984, NM(1122), SITE(17297), t26985, uint32_t(3)); }); });
(void)({ const Value t26986 = S44_18439; ({ const Value t26987[] = {({ const Value t26988 = o_18442; ({ const Value t26989[] = {Value((num(get(T6_18440, NM(7), SITE(17298))) - 3.4)), Value(z_18441), made(SHAPE(271), {Value(0.75)})}; invoke(t26988, NM(1136), SITE(17299), t26989, uint32_t(3)); }); })}; invoke(t26986, NM(453), SITE(17300), t26987, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26990 = g_18443; ({ const Value t26991[] = {Value((num(get(T6_18440, NM(7), SITE(17301))) - 1.75)), Value(z_18441), made(SHAPE(271), {Value(0.95)})}; invoke(t26990, NM(1136), SITE(17302), t26991, uint32_t(3)); }); })});
(void)({ const double t26992 = 1.0; set(g_18443, NM(256), Value(t26992), SITE(17303)); t26992; });
(void)(co_await Each{({ const Value t26993 = S44_18439; ({ const Value t26994[] = {Value(1.6)}; invoke(t26993, NM(859), SITE(17304), t26994, uint32_t(1)); }); })});
(void)({ const Value t26995 = ({ 0.0; undefined; }); set(g_18443, NM(256), t26995, SITE(17305)); t26995; });
(void)(co_await Each{({ const Value t26996[] = {S44_18439, g_18443, Value((num(get(T6_18440, NM(7), SITE(17306))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_7541, undefined, t26996, uint32_t(5)); })});
(void)(co_await Each{({ const Value t26997 = S44_18439; ({ const Value t26998[] = {Value(1.2)}; invoke(t26997, NM(859), SITE(17307), t26998, uint32_t(1)); }); })});
(void)({ const double t26999 = 1.0; set(g_18443, NM(256), Value(t26999), SITE(17308)); t26999; });
(void)({ const Value t27000 = S44_18439; ({ const Value t27001[] = {TX(1146), Value((-14.0)), g_18443}; invoke(t27000, NM(1122), SITE(17309), t27001, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27002 = S44_18439; ({ const Value t27003[] = {({ const Value t27004 = S44_18439; ({ const Value t27005[] = {Value(2.5), Value(4.0)}; invoke(t27004, NM(126), SITE(17310), t27005, uint32_t(2)); }); })}; invoke(t27002, NM(859), SITE(17311), t27003, uint32_t(1)); }); })});
(void)({ const Value t27006 = ({ 0.0; undefined; }); set(g_18443, NM(256), t27006, SITE(17312)); t27006; });
Value b_18444 = ({ const Value t27007 = S44_18439; ({ const Value t27008[] = {TX(1135), TX(9)}; invoke(t27007, NM(1138), SITE(17313), t27008, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27009 = b_18444; ({ const Value t27010[] = {add(get(T6_18440, NM(7), SITE(17314)), Value(2.7)), Value(z_18441)}; invoke(t27009, NM(1136), SITE(17315), t27010, uint32_t(2)); }); })});
(void)({ const double t27011 = (-1.0); set(b_18444, NM(370), Value(t27011), SITE(17316)); t27011; });
(void)(co_await Each{({ const Value t27012 = S44_18439; ({ const Value t27013[] = {({ const Value t27014 = b_18444; ({ const Value t27015[] = {TX(1075), ({ const Value t27016 = S44_18439; ({ const Value t27017[] = {Value(4.0), Value(7.0)}; invoke(t27016, NM(126), SITE(17317), t27017, uint32_t(2)); }); }), made(SHAPE(182), {TX(636)})}; invoke(t27014, NM(1140), SITE(17318), t27015, uint32_t(3)); }); }), ({ const Value t27018 = Value(function(w1760, "", 0, {S44_18439, g_18443}, 0)); call(t27018, undefined, nullptr, uint32_t(0)); })}; invoke(t27012, NM(292), SITE(17319), t27013, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27019 = o_18442; ({ const Value t27020[] = {TX(1187), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t27019, NM(1140), SITE(17320), t27020, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27021 = S44_18439; ({ const Value t27022[] = {({ const Value t27023 = S44_18439; ({ const Value t27024[] = {Value(2.0), Value(5.0)}; invoke(t27023, NM(126), SITE(17321), t27024, uint32_t(2)); }); })}; invoke(t27021, NM(859), SITE(17322), t27022, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27025 = o_18442; ({ const Value t27026[] = {TX(1417), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t27025, NM(1140), SITE(17323), t27026, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27027 = o_18442; ({ const Value t27028[] = {TX(1241), Value(1.5)}; invoke(t27027, NM(1140), SITE(17324), t27028, uint32_t(2)); }); })});
(void)({ const double t27029 = (-1.0); set(g_18443, NM(370), Value(t27029), SITE(17325)); t27029; });
(void)(co_await Each{({ const Value t27030 = S44_18439; ({ const Value t27031[] = {Value(0.6)}; invoke(t27030, NM(859), SITE(17326), t27031, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27032[] = {S44_18439, g_18443, Value((num(get(T6_18440, NM(7), SITE(17327))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_7541, undefined, t27032, uint32_t(5)); })});
(void)(co_await Each{({ const Value t27033 = S44_18439; ({ const Value t27034[] = {Value(0.5)}; invoke(t27033, NM(859), SITE(17328), t27034, uint32_t(1)); }); })});
(void)({ const Value t27035 = S44_18439; ({ const Value t27036[] = {({ const Value t27037 = b_18444; ({ const Value t27038[] = {Value(1.0)}; invoke(t27037, NM(143), SITE(17329), t27038, uint32_t(1)); }); })}; invoke(t27035, NM(453), SITE(17330), t27036, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27039 = S44_18439; ({ const Value t27040[] = {({ const Value t27041 = o_18442; ({ const Value t27042[] = {Value((-1.0)), made(SHAPE(271), {Value(0.9)})}; invoke(t27041, NM(143), SITE(17331), t27042, uint32_t(2)); }); }), ({ const Value t27043 = Value(function(w1761, "", 0, {S44_18439, g_18443}, 0)); call(t27043, undefined, nullptr, uint32_t(0)); })}; invoke(t27039, NM(292), SITE(17332), t27040, uint32_t(2)); }); })});
co_return undefined;
}
Value w1759(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1759(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67493
static Sleeper g1785(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18543 = c.fn->held_()[0]; const Value i_18544 = c.fn->held_()[1]; const Value l_18542 = c.fn->held_()[2]; const Value S44_18541 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t27562 = a2_18543; ({ const Value t27563[] = {Value(({ double t27564 = (num(get(G.WC_2131, NM(1083), SITE(17659))) - 1.1); (t27564 - (num(i_18544) * 0.8)); })), Value(24.2), G.slow2_2169}; invoke(t27562, NM(1136), SITE(17660), t27563, uint32_t(3)); }); })});
(void)({ const double t27565 = 1.0; set(a2_18543, NM(370), Value(t27565), SITE(17661)); t27565; });
while (truthy(({ const Value t27568 = ({ const Value t27566 = l_18542; ({ const Value t27567[] = {Value(0.0), i_18544}; invoke(t27566, NM(74), SITE(17662), t27567, uint32_t(2)); }); }); ({ const Value t27569[] = {Value(function(w1786, "", 1, {}, 2))}; invoke(t27568, NM(73), SITE(17663), t27569, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27570 = a2_18543; ({ const Value t27571[] = {({ const Value t27572 = S44_18541; ({ const Value t27573[] = {TX(637), TX(1400), TX(636), TX(1133)}; invoke(t27572, NM(1137), SITE(17664), t27573, uint32_t(4)); }); }), ({ const Value t27574 = S44_18541; ({ const Value t27575[] = {Value(2.0), Value(4.0)}; invoke(t27574, NM(126), SITE(17665), t27575, uint32_t(2)); }); })}; invoke(t27570, NM(1140), SITE(17666), t27571, uint32_t(2)); }); })});
}
if (truthy(i_18544)) {
(void)(co_await Each{({ const Value t27576 = a2_18543; ({ const Value t27577[] = {Value((num(get(G.WC_2131, NM(1083), SITE(17667))) - 1.1)), Value(24.2), G.slow2_2169}; invoke(t27576, NM(1136), SITE(17668), t27577, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t27578[] = {S44_18541, a2_18543, ({ const Value t27579 = S44_18541; ({ const Value t27580[] = {Value(9.0), Value(16.0)}; invoke(t27579, NM(126), SITE(17669), t27580, uint32_t(2)); }); })}; call(G.toilet_7549, undefined, t27578, uint32_t(3)); })});
(void)({ const bool t27581 = true; set(a2_18543, NM(862), Value(t27581), SITE(17670)); t27581; });
(void)(co_await Each{({ const Value t27582 = a2_18543; ({ const Value t27583[] = {({ Value t27584 = add(get(G.WC_2131, NM(1083), SITE(17671)), Value(1.4)); add(t27584, Value((num(i_18544) * 0.2))); }), Value(23.7), G.slow2_2169}; invoke(t27582, NM(1136), SITE(17672), t27583, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27585 = a2_18543; ({ const Value t27586[] = {Value(1.0), G.slow2_2169}; invoke(t27585, NM(143), SITE(17673), t27586, uint32_t(2)); }); })});
co_return undefined;
}
Value w1785(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1785(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69305
Value w1871(const Call& c) { (void)c;   const Value S44_18805 = c.fn->held_()[0]; const Value p_18811 = c.fn->held_()[1];  Value a2_18812 = c[0]; Value i_18813 = c[1]; 
return ({ const Value t29252 = Value(function(w1872, "", 0, {S44_18805, i_18813, a2_18812, p_18811}, 0)); call(t29252, undefined, nullptr, uint32_t(0)); });
}
// function 69421
Value w1890(const Call& c) { (void)c;   const Value S44_18851 = c.fn->held_()[0];  Value a2_18860 = c[0]; 
return ({ const Value t29533 = a2_18860; ({ const Value t29534[] = {({ const Value t29535 = S44_18851; ({ const Value t29536[] = {TX(1075), TX(1133), TX(929)}; invoke(t29535, NM(1137), SITE(18946), t29536, uint32_t(3)); }); }), Value(3.0), made(SHAPE(182), {TX(1079)})}; invoke(t29533, NM(1140), SITE(18947), t29534, uint32_t(3)); }); });
}
// horn3 72208
Value f1952(Value c2_19138, Value q2_19144, double turn8_19163) { 
(void)({ const Value t30459 = c2_19138; invoke(t30459, NM(35), SITE(19714), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30460 = get(q2_19144, NM(1216), SITE(19715)); !truthy(t30460) ? t30460 : Value((turn8_19163 < (-0.8))); }))) {
{
(void)({ const Value t30461 = c2_19138; ({ Arr* t30462 = array(1); spread(t30462, get(q2_19144, NM(1216), SITE(19716))); const Value t30462r = invoke(t30461, NM(187), SITE(19717), t30462->a, uint32_t(t30462->n)); keep(t30462); t30462r; }); });
(void)({ const Value t30463 = c2_19138; ({ const Value t30464[] = {Value((0.62 * ((-turn8_19163) - 0.8)))}; invoke(t30463, NM(279), SITE(19718), t30464, uint32_t(1)); }); });
(void)({ const Value t30465 = c2_19138; ({ const Value t30466[] = {Value((-num(element(get(q2_19144, NM(1216), SITE(19719)), 0.0)))), Value((-num(element(get(q2_19144, NM(1216), SITE(19720)), 1.0))))}; invoke(t30465, NM(187), SITE(19721), t30466, uint32_t(2)); }); });
}
}
(void)({ const Value t30467 = c2_19138; ({ const Value t30468[] = {get(q2_19144, NM(1028), SITE(19722))}; invoke(t30467, NM(291), SITE(19723), t30468, uint32_t(1)); }); });
(void)({ const Value t30469 = c2_19138; invoke(t30469, NM(40), SITE(19724), nullptr, uint32_t(0)); });
return undefined;
}
// engine 78151
Value f2053(Value p_20525, Value place9_20526, Value s2_20527) { Globals& G = *now_; if (missing(s2_20527)) s2_20527 = Value(object()); 
Value i_20528 = ({ const Value t32876[] = {place9_20526}; call(G.engineOf_128, undefined, t32876, uint32_t(1)); });
const Value t32878 = listOf(({ const Value t32877 = element(G.ENGINES_2445, i_20528); truthy(t32877) ? t32877 : listed({Value(4.0), TX(1828)}); })); Value n3_20529 = element(t32878, 0.0); Value kind3_20530 = element(t32878, 1.0); Value across4_20531 = element(t32878, 2.0); Value blower2_20532 = element(t32878, 3.0); const Value t32880 = listOf(({ const Value t32879[] = {i_20528}; call(G.engineSize_2449, undefined, t32879, uint32_t(1)); })); Value W9_20533 = element(t32880, 0.0); Value H7_20534 = element(t32880, 1.0); Value bank7_20535 = ((equal(kind3_20530, TX(1829)) || equal(kind3_20530, TX(1830))) ? Value((num(n3_20529) / 2.0)) : n3_20529); Value C7_20536 = (truthy(get(s2_20527, NM(1397), SITE(21270))) ? TX(1831) : ({ Value t32881 = listed({TX(1832), TX(1833), TX(1834)}); element(t32881, Jmod(num(i_20528), 3.0)); })); Value cover3_20537 = ({ const Value t32883 = get(s2_20527, NM(1078), SITE(21271)); truthy(t32883) ? t32883 : ({ Value t32882 = listed({TX(1835), TX(1836), TX(1837), TX(1838), TX(1836)}); element(t32882, Jmod(num(i_20528), 5.0)); }); }); double a2_20538 = ((-num(W9_20533)) / 2.0); double b_20539 = (num(W9_20533) / 2.0); Value G23_20540 = ({ const Value t32884 = p_20525; ({ const Value t32885[] = {Value(0.0), Value(0.0), Value(0.0), H7_20534, listed({Value(0.0), TX(698)}), listed({Value(0.5), C7_20536}), listed({Value(1.0), TX(1839)})}; invoke(t32884, NM(127), SITE(21272), t32885, uint32_t(7)); }); });
if (!equal(get(s2_20527, NM(239), SITE(21273)), Value(0.0))) {
(void)({ const Value t32886 = p_20525; ({ const Value t32887[] = {Value(0.0), Value((num(W9_20533) * 0.62)), Value(0.5)}; invoke(t32886, NM(239), SITE(21274), t32887, uint32_t(3)); }); });
}
if (equal(kind3_20530, TX(17))) {
{
(void)({ const Value t32888 = p_20525; ({ const Value t32889[] = {Value(0.0), Value((num(H7_20534) / 2.0)), Value(0.2), G23_20540}; invoke(t32888, NM(171), SITE(21275), t32889, uint32_t(4)); }); });
{ double q2_20541 = 0.0;
for (; (q2_20541 < 9.0); (q2_20541 = (q2_20541 + 1.0))) {
(void)({ const Value t32891 = p_20525; ({ const Value t32892[] = {Value(0.0), Value((num(H7_20534) / 2.0)), Value(function(w2054, "", 1, {C7_20536}, 2)), Value((({ double t32893 = q2_20541; (t32893 * G.TAU29_2421); }) / 9.0))}; invoke(t32891, NM(638), SITE(21276), t32892, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t32894 = across4_20531; !truthy(t32894) ? t32894 : Value(equal(kind3_20530, TX(1828))); }))) {
{
(void)({ const Value t32895 = p_20525; ({ const Value t32896[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1836)}; invoke(t32895, NM(124), SITE(21277), t32896, uint32_t(2)); }); });
(void)({ const Value t32897 = p_20525; ({ const Value t32898[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G23_20540}; invoke(t32897, NM(124), SITE(21278), t32898, uint32_t(2)); }); });
(void)({ const Value t32899 = p_20525; ({ const Value t32900[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1840)}; invoke(t32899, NM(124), SITE(21279), t32900, uint32_t(2)); }); });
(void)({ const Value t32901 = p_20525; ({ const Value t32902[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_20537, Value(1.0), Value(0.025)}; invoke(t32901, NM(61), SITE(21280), t32902, uint32_t(7)); }); });
(void)({ const Value t32903 = p_20525; ({ const Value t32904[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK6_2435}; invoke(t32903, NM(171), SITE(21281), t32904, uint32_t(4)); }); });
(void)({ const Value t32905 = p_20525; ({ const Value t32906[] = {TX(1841), TX(1842)}; invoke(t32905, NM(473), SITE(21282), t32906, uint32_t(2)); }); });
for (Walk t32907(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t32907.next();) { const Value t32908 = listOf(t32907.now()); Value u_20544 = element(t32908, 0.0); Value v_20545 = element(t32908, 1.0); Value r4_20546 = element(t32908, 2.0);
{
(void)({ const Value t32909 = p_20525; ({ const Value t32910[] = {u_20544, v_20545, r4_20546, TX(1843)}; invoke(t32909, NM(171), SITE(21283), t32910, uint32_t(4)); }); });
(void)({ const Value t32911 = p_20525; ({ const Value t32912[] = {u_20544, v_20545, Value((num(r4_20546) * 0.35)), G.BLACK6_2435, Value(0.0)}; invoke(t32911, NM(171), SITE(21284), t32912, uint32_t(5)); }); });
}
}
(void)({ const Value t32913 = get(p_20525, NM(7), SITE(21285)); invoke(t32913, NM(119), SITE(21286), nullptr, uint32_t(0)); });
(void)({ const Value t32914 = get(p_20525, NM(7), SITE(21287)); ({ const Value t32915[] = {Value((-0.07)), Value(0.12)}; invoke(t32914, NM(326), SITE(21288), t32915, uint32_t(2)); }); });
(void)({ const Value t32916 = get(p_20525, NM(7), SITE(21289)); ({ const Value t32917[] = {Value((-0.155)), Value(0.25)}; invoke(t32916, NM(276), SITE(21290), t32917, uint32_t(2)); }); });
(void)({ const Value t32918 = get(p_20525, NM(7), SITE(21291)); ({ const Value t32919[] = {Value(0.05), Value(0.32)}; invoke(t32918, NM(276), SITE(21292), t32919, uint32_t(2)); }); });
(void)({ const Value t32920 = get(p_20525, NM(7), SITE(21293)); ({ const Value t32921[] = {Value(0.175), Value(0.29)}; invoke(t32920, NM(276), SITE(21294), t32921, uint32_t(2)); }); });
(void)({ const Value t32922 = get(p_20525, NM(7), SITE(21295)); ({ const Value t32923[] = {Value(0.07), Value(0.12)}; invoke(t32922, NM(276), SITE(21296), t32923, uint32_t(2)); }); });
(void)({ const Value t32924 = p_20525; ({ const Value t32925[] = {TX(1844), Value(0.012)}; invoke(t32924, NM(190), SITE(21297), t32925, uint32_t(2)); }); });
(void)({ const Value t32926 = p_20525; ({ const Value t32927[] = {TX(1845), (truthy(get(s2_20527, NM(1398), SITE(21298))) ? TX(1846) : G.RUST_2431)}; invoke(t32926, NM(473), SITE(21299), t32927, uint32_t(2)); }); });
(void)({ const Value t32928 = p_20525; ({ const Value t32929[] = {TX(1847), TX(1839)}; invoke(t32928, NM(473), SITE(21300), t32929, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t32930 = p_20525; ({ const Value t32931[] = {listed({listed({Value((a2_20538 + 0.1)), Value(0.0)}), listed({Value((b_20539 - 0.08)), Value(0.0)}), listed({Value((b_20539 - 0.03)), Value(0.1)}), listed({Value((a2_20538 + 0.03)), Value(0.1)})}), TX(1836)}; invoke(t32930, NM(124), SITE(21301), t32931, uint32_t(2)); }); });
if (equal(kind3_20530, TX(1848))) {
{
{ double q2_20547 = 0.0;
for (; less(Value(q2_20547), n3_20529, 0); (q2_20547 = (q2_20547 + 1.0))) {
{
double X_20548 = ((a2_20538 + 0.07) + (({ double t32933 = q2_20547; (t32933 * (num(W9_20533) - 0.14)); }) / num(n3_20529)));
(void)({ const Value t32934 = p_20525; ({ const Value t32935[] = {Value(X_20548), Value(0.1), Value((((num(W9_20533) - 0.14) / num(n3_20529)) - 0.012)), Value(0.32), G23_20540, Value(1.0), Value(0.04)}; invoke(t32934, NM(61), SITE(21302), t32935, uint32_t(7)); }); });
(void)({ const Value t32936 = p_20525; ({ const Value t32937[] = {Value((X_20548 + (((num(W9_20533) - 0.14) / num(n3_20529)) / 2.0))), Value(0.26), Value(0.035), TX(1849)}; invoke(t32936, NM(171), SITE(21303), t32937, uint32_t(4)); }); });
}
} }
(void)({ const Value t32938 = p_20525; ({ const Value t32939[] = {Value(a2_20538), Value(0.13), Value(0.07), Value(0.26), C7_20536}; invoke(t32938, NM(61), SITE(21304), t32939, uint32_t(5)); }); });
(void)({ const Value t32940 = p_20525; ({ const Value t32941[] = {Value((a2_20538 + 0.06)), Value(0.42), Value((num(W9_20533) - 0.16)), Value(0.04), TX(1839)}; invoke(t32940, NM(61), SITE(21305), t32941, uint32_t(5)); }); });
}
} else {
if (equal(kind3_20530, TX(1830))) {
{
(void)({ const Value t32942 = p_20525; ({ const Value t32943[] = {Value(a2_20538), Value(0.1), W9_20533, Value(0.13), G23_20540, Value(1.0), Value(0.02)}; invoke(t32942, NM(61), SITE(21306), t32943, uint32_t(7)); }); });
{ double q2_20549 = 0.0;
for (; less(Value(q2_20549), bank7_20535, 0); (q2_20549 = (q2_20549 + 1.0))) {
(void)({ const Value t32945 = p_20525; ({ const Value t32946[] = {Value(((a2_20538 + 0.03) + (({ double t32947 = q2_20549; (t32947 * (num(W9_20533) - 0.06)); }) / num(bank7_20535)))), Value(0.12), Value((((num(W9_20533) - 0.06) / num(bank7_20535)) - 0.02)), Value(0.09), cover3_20537, Value(1.0), Value(0.015)}; invoke(t32945, NM(61), SITE(21307), t32946, uint32_t(7)); }); });
} }
(void)({ const Value t32948 = p_20525; ({ const Value t32949[] = {Value((a2_20538 + 0.02)), Value(0.23), Value((num(W9_20533) - 0.06)), Value(0.06), TX(1843)}; invoke(t32948, NM(61), SITE(21308), t32949, uint32_t(5)); }); });
(void)({ const Value t32950 = p_20525; ({ const Value t32951[] = {glue({TX(89), Value((a2_20538 + 0.05)), TX(1850), Value((b_20539 - 0.07)), TX(1851)}), TX(1839)}; invoke(t32950, NM(473), SITE(21309), t32951, uint32_t(2)); }); });
if (((equal(n3_20529, Value(6.0)) || equal(i_20528, Value(22.0))) || equal(i_20528, Value(30.0)))) {
{
(void)({ const Value t32952 = p_20525; ({ const Value t32953[] = {Value((b_20539 - 0.06)), Value(0.32), Value(0.1), TX(1838)}; invoke(t32952, NM(171), SITE(21310), t32953, uint32_t(4)); }); });
{ double e_20550 = 0.0;
for (; (e_20550 < 7.0); (e_20550 = (e_20550 + 1.0))) {
(void)({ const Value t32955 = p_20525; ({ const Value t32956[] = {listed({listed({Value((b_20539 - 0.06)), Value(0.32)}), listed({Value(((b_20539 - 0.06) + (std::cos((({ double t32957 = e_20550; (t32957 * G.TAU29_2421); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t32958 = e_20550; (t32958 * G.TAU29_2421); }) / 7.0)) * 0.09)))})}), G.BLACK6_2435, Value(0.01)}; invoke(t32955, NM(117), SITE(21311), t32956, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_20530, TX(1829))) {
{
(void)({ const Value t32959 = p_20525; ({ const Value t32960[] = {Value((a2_20538 + 0.02)), Value(0.1), Value((num(W9_20533) - 0.05)), Value(0.17), G23_20540}; invoke(t32959, NM(61), SITE(21312), t32960, uint32_t(5)); }); });
(void)({ const Value t32961 = p_20525; ({ const Value t32962[] = {listed({listed({Value((a2_20538 + 0.03)), Value(0.27)}), listed({Value((b_20539 - 0.05)), Value(0.27)}), listed({Value((b_20539 - 0.03)), Value(0.42)}), listed({Value((a2_20538 + 0.02)), Value(0.42)})}), C7_20536}; invoke(t32961, NM(124), SITE(21313), t32962, uint32_t(2)); }); });
{ double q2_20551 = 0.0;
for (; less(Value(q2_20551), bank7_20535, 0); (q2_20551 = (q2_20551 + 1.0))) {
{
double X_20552 = ((a2_20538 + 0.07) + (({ double t32964 = q2_20551; (t32964 * (num(W9_20533) - 0.15)); }) / num(bank7_20535)));
(void)({ const Value t32965 = p_20525; ({ const Value t32966[] = {glue({TX(89), Value(X_20552), TX(1852), Value((X_20552 + 0.02)), TX(1853), Value((X_20552 + 0.05)), TX(1854)}), Value(0.0), G.RUST_2431, Value(0.035)}; invoke(t32965, NM(473), SITE(21314), t32966, uint32_t(4)); }); });
}
} }
(void)({ const Value t32967 = p_20525; ({ const Value t32968[] = {Value((a2_20538 + 0.02)), Value(0.42), Value((num(W9_20533) - 0.07)), Value(0.065), cover3_20537, Value(1.0), Value(0.02)}; invoke(t32967, NM(61), SITE(21315), t32968, uint32_t(7)); }); });
(void)({ const Value t32969 = p_20525; ({ const Value t32970[] = {listed({listed({Value((a2_20538 + 0.06)), Value(0.465)}), listed({Value((b_20539 - 0.09)), Value(0.465)})}), TX(1855), Value(0.01)}; invoke(t32969, NM(117), SITE(21316), t32970, uint32_t(3)); }); });
if (less(n3_20529, Value(8.0), 1)) {
{
{ double q2_20553 = 0.0;
for (; less(Value(q2_20553), bank7_20535, 0); (q2_20553 = (q2_20553 + 1.0))) {
(void)({ const Value t32972 = p_20525; ({ const Value t32973[] = {glue({TX(89), Value(((a2_20538 + 0.06) + (({ double t32974 = q2_20553; (t32974 * (num(W9_20533) - 0.16)); }) / num(bank7_20535)))), TX(1856), Value(((a2_20538 + 0.06) + (({ double t32975 = q2_20553; (t32975 * (num(W9_20533) - 0.16)); }) / num(bank7_20535)))), TX(1857), Value(((a2_20538 + 0.1) + (({ double t32976 = q2_20553; (t32976 * (num(W9_20533) - 0.16)); }) / num(bank7_20535)))), TX(1858)}), Value(0.0), TX(1838), Value(0.035)}; invoke(t32972, NM(473), SITE(21317), t32973, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t32977 = p_20525; ({ const Value t32978[] = {Value((a2_20538 + 0.1)), Value(0.485), Value((num(W9_20533) - 0.24)), Value(0.035), TX(1839)}; invoke(t32977, NM(61), SITE(21318), t32978, uint32_t(5)); }); });
(void)({ const Value t32979 = p_20525; ({ const Value t32980[] = {Value((a2_20538 + (num(W9_20533) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_20528, Value(0.0)) ? TX(1836) : TX(1838))}; invoke(t32979, NM(472), SITE(21319), t32980, uint32_t(5)); }); });
}
}
if (truthy(blower2_20532)) {
{
(void)({ const Value t32981 = p_20525; ({ const Value t32982[] = {Value((a2_20538 + 0.05)), Value(0.5), Value((num(W9_20533) - 0.18)), Value(0.17), TX(1838), Value(1.0), Value(0.02)}; invoke(t32981, NM(61), SITE(21320), t32982, uint32_t(7)); }); });
{ double e_20554 = 0.0;
for (; (e_20554 < 6.0); (e_20554 = (e_20554 + 1.0))) {
(void)({ const Value t32984 = p_20525; ({ const Value t32985[] = {listed({listed({Value(((a2_20538 + 0.08) + (e_20554 * 0.06))), Value(0.51)}), listed({Value(((a2_20538 + 0.08) + (e_20554 * 0.06))), Value(0.66)})}), TX(1833), Value(0.008)}; invoke(t32984, NM(117), SITE(21321), t32985, uint32_t(3)); }); });
} }
(void)({ const Value t32986 = p_20525; ({ const Value t32987[] = {Value((a2_20538 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED8_2436}; invoke(t32986, NM(61), SITE(21322), t32987, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t32988 = p_20525; ({ const Value t32989[] = {Value((a2_20538 + 0.02)), Value(0.1), Value((num(W9_20533) - 0.05)), Value(0.28), G23_20540}; invoke(t32988, NM(61), SITE(21323), t32989, uint32_t(5)); }); });
{ double q2_20555 = 0.0;
for (; (q2_20555 < Jmax(1.0, num(bank7_20535))); (q2_20555 = (q2_20555 + 1.0))) {
{
double X_20556 = ((a2_20538 + 0.05) + (({ double t32991 = q2_20555; (t32991 * (num(W9_20533) - 0.12)); }) / num(bank7_20535)));
(void)({ const Value t32992 = p_20525; ({ const Value t32993[] = {glue({TX(89), Value((X_20556 + 0.02)), TX(1859), Value((X_20556 + 0.03)), TX(1860), Value(((X_20556 + 0.05) + (less(bank7_20535, Value(2.0), 1) ? 0.03 : 0.0))), TX(1861)}), Value(0.0), (truthy(get(s2_20527, NM(1398), SITE(21324))) ? TX(1846) : G.RUST_2431), Value(0.035)}; invoke(t32992, NM(473), SITE(21325), t32993, uint32_t(4)); }); });
}
} }
(void)({ const Value t32994 = p_20525; ({ const Value t32995[] = {Value((a2_20538 + 0.02)), Value(0.38), Value((num(W9_20533) - 0.05)), Value(0.11), TX(1840)}; invoke(t32994, NM(61), SITE(21326), t32995, uint32_t(5)); }); });
(void)({ const Value t32996 = p_20525; ({ const Value t32997[] = {Value((a2_20538 + 0.03)), Value(0.49), Value((num(W9_20533) - 0.08)), Value(0.075), cover3_20537, Value(1.0), Value(0.025)}; invoke(t32996, NM(61), SITE(21327), t32997, uint32_t(7)); }); });
(void)({ const Value t32998 = p_20525; ({ const Value t32999[] = {listed({listed({Value((a2_20538 + 0.08)), Value(0.545)}), listed({Value((b_20539 - 0.12)), Value(0.545)})}), TX(1855), Value(0.01)}; invoke(t32998, NM(117), SITE(21328), t32999, uint32_t(3)); }); });
{ double q2_20557 = 0.0;
for (; less(Value(q2_20557), bank7_20535, 0); (q2_20557 = (q2_20557 + 1.0))) {
(void)({ const Value t33001 = p_20525; ({ const Value t33002[] = {Value(((a2_20538 + 0.06) + (({ double t33003 = q2_20557; (t33003 * (num(W9_20533) - 0.12)); }) / num(bank7_20535)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK6_2435, Value(0.0)}; invoke(t33001, NM(61), SITE(21329), t33002, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t33004 = p_20525; ({ const Value t33005[] = {Value(a2_20538), Value(0.12), Value(0.035), Value(0.26), TX(1839)}; invoke(t33004, NM(61), SITE(21330), t33005, uint32_t(5)); }); });
(void)({ const Value t33006 = p_20525; ({ const Value t33007[] = {Value((b_20539 - 0.005)), Value(0.17), Value(0.065), TX(1843)}; invoke(t33006, NM(171), SITE(21331), t33007, uint32_t(4)); }); });
(void)({ const Value t33008 = p_20525; ({ const Value t33009[] = {Value((b_20539 - 0.005)), Value(0.17), Value(0.02), G.BLACK6_2435, Value(0.0)}; invoke(t33008, NM(171), SITE(21332), t33009, uint32_t(5)); }); });
if ((!equal(kind3_20530, TX(1830)) && !equal(kind3_20530, TX(1848)))) {
{
(void)({ const Value t33010 = p_20525; ({ const Value t33011[] = {Value(b_20539), Value(0.34), Value(0.035), TX(1843)}; invoke(t33010, NM(171), SITE(21333), t33011, uint32_t(4)); }); });
(void)({ const Value t33012 = p_20525; ({ const Value t33013[] = {listed({listed({Value((b_20539 + 0.05)), Value(0.16)}), listed({Value((b_20539 + 0.03)), Value(0.35)})}), TX(1844), Value(0.014)}; invoke(t33012, NM(117), SITE(21334), t33013, uint32_t(3)); }); });
}
}
return undefined;
}
Value w2053(const Call& c) { (void)c;  return Value(f2053(c[0], c[1], c[2])); }
// q3 81003
Value f2248(Value p_21877, Value u_21878, double b_21875) { Globals& G = *now_; 
return ({ const Value t35509[] = {({ const Value t35510[] = {element(p_21877, 0.0), Value((num(element(u_21878, 0.0)) * 0.86)), Value(b_21875)}; call(G.mix3_265, undefined, t35510, uint32_t(3)); }), ({ const Value t35511[] = {element(p_21877, 1.0), Value(((num(element(u_21878, 1.0)) * 0.7) + 0.004)), Value(b_21875)}; call(G.mix3_265, undefined, t35511, uint32_t(3)); }), ({ const Value t35512[] = {element(p_21877, 2.0), Value(Jmin(num(element(u_21878, 2.0)), (-0.034))), Value(b_21875)}; call(G.mix3_265, undefined, t35512, uint32_t(3)); })}; call(G.rgb7_2590, undefined, t35509, uint32_t(3)); });
}
// lean_ 83361
double f2319(double X_22825, Value i_22826, Value way5_22827, Value R6_22763, Box* land3_22197, double n3_22753, Box* f3_22200, double i0_22756, double dx_22755, Value z_22754, Value z2_22770, Value R22_22772, double dx2_22771, Value world_22181) { Globals& G = *now_; 
double a3_22828 = ((({ Value t38177 = ({ Value t38173 = get(R6_22763, NM(140), SITE(24412)); element(t38173, ({ const Value t38171 = land3_22197->v; ({ const Value t38172[] = {Value(n3_22753), f3_22200->v, add(add(Value(i0_22756), i_22826), Value(1.0))}; invoke(t38171, NM(1502), SITE(24413), t38172, uint32_t(3)); }); })); }); (num(t38177) - num(({ Value t38176 = get(R6_22763, NM(140), SITE(24414)); element(t38176, ({ const Value t38174 = land3_22197->v; ({ const Value t38175[] = {Value(n3_22753), f3_22200->v, Value((num(add(Value(i0_22756), i_22826)) - 1.0))}; invoke(t38174, NM(1502), SITE(24415), t38175, uint32_t(3)); }); })); }))); }) / (2.0 * dx_22755)) * num(way5_22827)); double t_22829 = ({ double t38184 = Jmax(0.0, ({ double t38182 = ({ Value t38181 = ({ Value t38180 = get(R6_22763, NM(140), SITE(24416)); element(t38180, ({ const Value t38178 = land3_22197->v; ({ const Value t38179[] = {Value(n3_22753), f3_22200->v, add(Value(i0_22756), i_22826)}; invoke(t38178, NM(1502), SITE(24417), t38179, uint32_t(3)); }); })); }); (num(t38181) - num(f2316(X_22825, R22_22772, land3_22197, n3_22753, f3_22200, dx2_22771, world_22181))); }); (t38182 / Jmax(4.0, (num(z_22754) - num(z2_22770)))); })); (t38184 * (1.0 + (0.9 * num(({ const Value t38183[] = {Value((num(z_22754) - num(z2_22770))), Value(12.0), Value(55.0)}; call(G.ease_267, undefined, t38183, uint32_t(3)); }))))); });
return ((a3_22828 < 0.0) ? 0.0 : Jhypot(a3_22828, t_22829));
}
// wires 84498
Value f2427(double z_23613, bool pole3_23614, Value world_22181, Box* s2_22202, Box* right3_22214, Box* carX_22210, Box* dz_22192, Box* f3_22200, Value box11_22180, Box* tone3_22280, Box* L5_22237, Box* airy2_22278, Box* smear_22281, Value st6_22182, Box* PX_22215, Box* RG_22193, Box* land3_22197, Box* PY_22216, Box* c2_22179, Box* ground9_22273, Box* here3_22207, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
if (truthy(get(get(world_22181, NM(104), SITE(25349)), NM(1079), SITE(25350)))) {
return undefined;
}
Value w0_23615 = ({ const Value t39884 = world_22181; ({ const Value t39885[] = {s2_22202->v}; invoke(t39884, NM(156), SITE(25351), t39885, uint32_t(1)); }); }); Value w1_23616 = ({ const Value t39886 = world_22181; ({ const Value t39887[] = {add(s2_22202->v, Value((({ double t39888 = (num(right3_22214->v) - num(carX_22210->v)); (t39888 * num(add(Value(z_23613), dz_22192->v))); }) / num(f3_22200->v))))}; invoke(t39886, NM(156), SITE(25352), t39887, uint32_t(1)); }); }); Value use_23617 = ({ const Value t39889 = listed({w0_23615, w1_23616}); ({ const Value t39890[] = {Value(function(w2428, "", 1, {Value(pole3_23614)}, 2))}; invoke(t39889, NM(208), SITE(25353), t39890, uint32_t(1)); }); });
if (!truthy(use_23617)) {
return undefined;
}
double gap3_23618 = (pole3_23614 ? 46.0 : 300.0); double m3_23619 = (num(f3_22200->v) / num(add(Value(z_23613), dz_22192->v))); double tall2_23620 = (pole3_23614 ? 8.5 : 44.0); double i0_23621 = (std::floor(((num(s2_22202->v) - ((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(25354)))) / m3_23619)) / gap3_23618)) - 1.0); double i1_23622 = (std::ceil((num(add(s2_22202->v, Value(((num(right3_22214->v) - num(carX_22210->v)) / m3_23619)))) / gap3_23618)) + 1.0); Value col_23623 = ({ const Value t39891[] = {({ const Value t39892[] = {({ const Value t39893[] = {f2611(Value(z_23613), ({ const Value t39894 = L5_22237->v; ({ const Value t39895[] = {(pole3_23614 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t39894, NM(193), SITE(25355), t39895, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(25356)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(25357))))))}; call(G.mixc3_2579, undefined, t39893, uint32_t(3)); }), get(L5_22237->v, NM(506), SITE(25358)), Value((f2609(Value(z_23613), st6_22182, here3_22207) * 0.5))}; call(G.mixc3_2579, undefined, t39892, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t39896[] = {Value(((num(smear_22281->v) * m3_23619) / 10.0))}; call(G.clamp4_264, undefined, t39896, uint32_t(1)); }))))))}; call(G.css2_2578, undefined, t39891, uint32_t(2)); });

(void)({ const Value t39897 = col_23623; set(c2_22179->v, NM(289), t39897, SITE(25359)); t39897; });
(void)({ const double t39898 = (pole3_23614 ? 1.1 : 0.8); set(c2_22179->v, NM(290), Value(t39898), SITE(25360)); t39898; });
{ double i_23635 = i0_23621; Value o_23636 = f2430((i0_23621 - 1.0), world_22181, gap3_23618, PX_22215, z_23613, RG_22193, st6_22182, land3_22197, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, pole3_23614, yh_22212, H0_22209); Value a2_23637 = f2430(i0_23621, world_22181, gap3_23618, PX_22215, z_23613, RG_22193, st6_22182, land3_22197, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, pole3_23614, yh_22212, H0_22209); Value b_23638 = undefined;
for (; (i_23635 < i1_23622); (i_23635 = (i_23635 + 1.0)), (void)(o_23636 = a2_23637), (void)(a2_23637 = b_23638)) {
{
(void)(b_23638 = f2430((i_23635 + 1.0), world_22181, gap3_23618, PX_22215, z_23613, RG_22193, st6_22182, land3_22197, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, pole3_23614, yh_22212, H0_22209));
if ((!truthy(element(a2_23637, 3.0)) || (!truthy(element(o_23636, 3.0)) && !truthy(element(b_23638, 3.0))))) {
continue;
}
double A4_23639 = (tall2_23620 * m3_23619);
(void)({ const Value t39900 = c2_22179->v; invoke(t39900, NM(119), SITE(25361), nullptr, uint32_t(0)); });
if (pole3_23614) {
{
(void)({ const Value t39901 = c2_22179->v; ({ const Value t39902[] = {element(a2_23637, 0.0), element(a2_23637, 1.0)}; invoke(t39901, NM(326), SITE(25362), t39902, uint32_t(2)); }); });
(void)({ const Value t39903 = c2_22179->v; ({ const Value t39904[] = {element(a2_23637, 0.0), Value((num(element(a2_23637, 1.0)) - A4_23639))}; invoke(t39903, NM(276), SITE(25363), t39904, uint32_t(2)); }); });
(void)({ const Value t39905 = c2_22179->v; ({ const Value t39906[] = {Value((num(element(a2_23637, 0.0)) - 3.5)), Value((num(element(a2_23637, 1.0)) - (A4_23639 * 0.93)))}; invoke(t39905, NM(326), SITE(25364), t39906, uint32_t(2)); }); });
(void)({ const Value t39907 = c2_22179->v; ({ const Value t39908[] = {add(element(a2_23637, 0.0), Value(3.5)), Value((num(element(a2_23637, 1.0)) - (A4_23639 * 0.93)))}; invoke(t39907, NM(276), SITE(25365), t39908, uint32_t(2)); }); });
}
} else {
{
double u_23640 = (A4_23639 / 44.0);
(void)({ const Value t39909 = c2_22179->v; ({ const Value t39910[] = {Value((num(element(a2_23637, 0.0)) - (3.4 * u_23640))), add(element(a2_23637, 1.0), Value(2.0))}; invoke(t39909, NM(326), SITE(25366), t39910, uint32_t(2)); }); });
(void)({ const Value t39911 = c2_22179->v; ({ const Value t39912[] = {Value((num(element(a2_23637, 0.0)) - (0.7 * u_23640))), Value((num(element(a2_23637, 1.0)) - (30.0 * u_23640)))}; invoke(t39911, NM(276), SITE(25367), t39912, uint32_t(2)); }); });
(void)({ const Value t39913 = c2_22179->v; ({ const Value t39914[] = {element(a2_23637, 0.0), Value((num(element(a2_23637, 1.0)) - (44.0 * u_23640)))}; invoke(t39913, NM(276), SITE(25368), t39914, uint32_t(2)); }); });
(void)({ const Value t39915 = c2_22179->v; ({ const Value t39916[] = {add(element(a2_23637, 0.0), Value((0.7 * u_23640))), Value((num(element(a2_23637, 1.0)) - (30.0 * u_23640)))}; invoke(t39915, NM(276), SITE(25369), t39916, uint32_t(2)); }); });
(void)({ const Value t39917 = c2_22179->v; ({ const Value t39918[] = {add(element(a2_23637, 0.0), Value((3.4 * u_23640))), add(element(a2_23637, 1.0), Value(2.0))}; invoke(t39917, NM(276), SITE(25370), t39918, uint32_t(2)); }); });
for (Walk t39919(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t39919.next();) { const Value t39920 = listOf(t39919.now()); Value y_23641 = element(t39920, 0.0); Value q2_23642 = element(t39920, 1.0);
{
(void)({ const Value t39921 = c2_22179->v; ({ const Value t39922[] = {Value(({ Value t39923 = element(a2_23637, 0.0); (num(t39923) - (num(q2_23642) * u_23640)); })), Value(({ Value t39924 = element(a2_23637, 1.0); (num(t39924) - (num(y_23641) * u_23640)); }))}; invoke(t39921, NM(326), SITE(25371), t39922, uint32_t(2)); }); });
(void)({ const Value t39925 = c2_22179->v; ({ const Value t39926[] = {({ Value t39927 = element(a2_23637, 0.0); add(t39927, Value((num(q2_23642) * u_23640))); }), Value(({ Value t39928 = element(a2_23637, 1.0); (num(t39928) - (num(y_23641) * u_23640)); }))}; invoke(t39925, NM(276), SITE(25372), t39926, uint32_t(2)); }); });
}
}
{ double e_23643 = 0.0;
for (; (e_23643 < 4.0); (e_23643 = (e_23643 + 1.0))) {
{
double y02_23644 = (e_23643 * 7.4); double y12_23645 = (y02_23644 + 7.4);
(void)({ const Value t39930 = c2_22179->v; ({ const Value t39931[] = {Value(({ Value t39932 = element(a2_23637, 0.0); (num(t39932) - (f2431(y02_23644) * u_23640)); })), Value((num(element(a2_23637, 1.0)) - (y02_23644 * u_23640)))}; invoke(t39930, NM(326), SITE(25373), t39931, uint32_t(2)); }); });
(void)({ const Value t39933 = c2_22179->v; ({ const Value t39934[] = {({ Value t39935 = element(a2_23637, 0.0); add(t39935, Value((f2431(y12_23645) * u_23640))); }), Value((num(element(a2_23637, 1.0)) - (y12_23645 * u_23640)))}; invoke(t39933, NM(276), SITE(25374), t39934, uint32_t(2)); }); });
(void)({ const Value t39936 = c2_22179->v; ({ const Value t39937[] = {({ Value t39938 = element(a2_23637, 0.0); add(t39938, Value((f2431(y02_23644) * u_23640))); }), Value((num(element(a2_23637, 1.0)) - (y02_23644 * u_23640)))}; invoke(t39936, NM(326), SITE(25375), t39937, uint32_t(2)); }); });
(void)({ const Value t39939 = c2_22179->v; ({ const Value t39940[] = {Value(({ Value t39941 = element(a2_23637, 0.0); (num(t39941) - (f2431(y12_23645) * u_23640)); })), Value((num(element(a2_23637, 1.0)) - (y12_23645 * u_23640)))}; invoke(t39939, NM(276), SITE(25376), t39940, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t39942 = c2_22179->v; invoke(t39942, NM(291), SITE(25377), nullptr, uint32_t(0)); });
if (!truthy(element(b_23638, 3.0))) {
continue;
}
(void)({ const Value t39943 = c2_22179->v; invoke(t39943, NM(35), SITE(25378), nullptr, uint32_t(0)); });
(void)({ const double t39944 = 0.55; set(c2_22179->v, NM(30), Value(t39944), SITE(25379)); t39944; });
(void)({ const double t39945 = 0.7; set(c2_22179->v, NM(290), Value(t39945), SITE(25380)); t39945; });
(void)({ const Value t39946 = c2_22179->v; invoke(t39946, NM(119), SITE(25381), nullptr, uint32_t(0)); });
for (Walk t39947((pole3_23614 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t39947.next();) { Value y_23648 = t39947.now();
{
double sag_23649 = ((pole3_23614 ? 0.5 : 7.5) * m3_23619); double ya_23650 = ({ Value t39948 = element(a2_23637, 1.0); (num(t39948) - (A4_23639 * num(y_23648))); }); double yb_23651 = ({ Value t39949 = element(b_23638, 1.0); (num(t39949) - (A4_23639 * num(y_23648))); });
(void)({ const Value t39950 = c2_22179->v; ({ const Value t39951[] = {element(a2_23637, 0.0), Value(ya_23650)}; invoke(t39950, NM(326), SITE(25382), t39951, uint32_t(2)); }); });
(void)({ const Value t39952 = c2_22179->v; ({ const Value t39953[] = {Value((num(({ Value t39954 = element(a2_23637, 0.0); add(t39954, element(b_23638, 0.0)); })) / 2.0)), Value((((ya_23650 + yb_23651) / 2.0) + (2.0 * sag_23649))), element(b_23638, 0.0), Value(yb_23651)}; invoke(t39952, NM(327), SITE(25383), t39953, uint32_t(4)); }); });
}
}
(void)({ const Value t39955 = c2_22179->v; invoke(t39955, NM(291), SITE(25384), nullptr, uint32_t(0)); });
(void)({ const Value t39956 = c2_22179->v; invoke(t39956, NM(40), SITE(25385), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 84627
Value w2441(const Call& c) { Globals& G = *now_; (void)c;   const double m3_23659 = num(c.fn->held_()[0]); const Value lit8_23669 = c.fn->held_()[1]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_23660 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_23661 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23662 = c.fn->held_()[6]; Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23663 = num(c.fn->held_()[8]); const Value i_23658 = c.fn->held_()[9];  const Value t40629 = listOf(c[0]); Value a2_23700 = element(t40629, 0.0); Value b_23701 = element(t40629, 1.0); Value j_23702 = c[1]; 
Value q2_23703 = ({ const Value t40630[] = {Value((m3_23659 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_264, undefined, t40630, uint32_t(3)); });
(void)({ Value t40632 = c2_22179->v; ({ const Value t40631 = f2437(Value(0.9), j_23702, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40632, NM(27), t40631, SITE(25779)); t40631; }); });
(void)({ const Value t40633 = c2_22179->v; ({ const Value t40634[] = {({ Value t40635 = X_23660->v; add(t40635, Value((num(a2_23700) * m3_23659))); }), Value(({ Value t40636 = y_23661->v; (num(t40636) - (num(b_23701) * m3_23659)); })), q2_23703, q2_23703}; invoke(t40633, NM(46), SITE(25780), t40634, uint32_t(4)); }); });
return undefined;
}
// put7 85142
Value f2460(Value n3_23887, Value x2_23888, Value y2_23889, Value col_23890, Value o_23891, Box* c2_22179, double m3_23868, Value ink2_23871, Value fill_23872, Box* tone3_22280, Value z_23865, Box* L5_22237, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { if (missing(o_23891)) o_23891 = Value(object()); 
return ({ Value t41043 = c2_22179->v; f931(t41043, n3_23887, x2_23888, y2_23889, Value(m3_23868), ({ Obj* t41042 = object(4); t41042->put(NM(49), ink2_23871); t41042->put(NM(204), f2458(col_23890, undefined, tone3_22280, z_23865, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41042->put(NM(4), Value(1.0)); copyInto(t41042, o_23891); Value{t41042}; })); });
}
Value w2460(const Call& c) { (void)c; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23868 = num(c.fn->held_()[1]); const Value ink2_23871 = c.fn->held_()[2]; const Value fill_23872 = c.fn->held_()[3]; Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_23865 = c.fn->held_()[5]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22182 = c.fn->held_()[9]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2460(c[0], c[1], c[2], c[3], c[4], c2_22179, m3_23868, ink2_23871, fill_23872, tone3_22280, z_23865, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); }
// still_2 82309
Value f2614(Value X_24849, Value paint4_24850, Box* c2_22179, Box* time_22194, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Value box11_22180, Box* right3_22214, Value world_22181, Box* land3_22197, Box* s2_22202, Box* v_22189, Box* vel_22188, Box* f3_22200, Box* k_22199, Box* dz_22192, Box* PX_22215, Box* PY_22216, Box* H0_22209, Box* yh_22212, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* L5_22237, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { 
Box* K2_24856 = box();
Value was_24851 = c2_22179->v; Value K0_24852 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287);
Box* moves_24853 = box(Value(false));
Value hold4_24854 = ({ const Value t43303 = global(NM(50), SITE(27357)); ({ const Value t43304[] = {Value(array()), made(SHAPE(494), {Value(array())})}; invoke(t43303, NM(55), SITE(27358), t43304, uint32_t(2)); }); }); K2_24856->v = ({ Obj* t43305 = object(6); copyInto(t43305, K0_24852); t43305->put(NM(186), X_24849); t43305->put(NM(737), hold4_24854); t43305->put(NM(400), Value(function(w2617, "keep", 7, {Value(reinterpret_cast<uint64_t>(K2_24856), 0)}, 2))); accessor(t43305, NM(507), Value(function(w2618, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_24853), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0)}, 0)), false); t43305->put(NM(268), ({ const Value t43306 = global(NM(50), SITE(27359)); ({ const Value t43307[] = {st6_22182, made(SHAPE(425), {made(SHAPE(495), {Value(function(w2619, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_24853), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0)}, 0))})})}; invoke(t43306, NM(1616), SITE(27360), t43307, uint32_t(2)); }); })); Value{t43305}; });
for (Walk t43308(listed({TX(2055), TX(2023)})); t43308.next();) { Value q2_24866 = t43308.now();
(void)({ const Value t43309 = Value(function(w2620, "", 0, {hold4_24854, q2_24866}, 2)); put(K2_24856->v, q2_24866, t43309); t43309; });
}
if (truthy(get(global(NM(421), SITE(27361)), NM(1617), SITE(27362)))) {
for (Walk t43310(listed({TX(295), TX(9), TX(178), TX(2058), TX(2059)})); t43310.next();) { Value q2_24869 = t43310.now();
{
Value v2_24870 = element(K2_24856->v, q2_24869);
(void)({ const Value t43311 = global(NM(50), SITE(27363)); ({ const Value t43312[] = {K2_24856->v, q2_24869, made(SHAPE(495), {Value(function(w2622, "get", 0, {q2_24869, v2_24870}, 0))})}; invoke(t43311, NM(1618), SITE(27364), t43312, uint32_t(3)); }); });
}
}
}
for (Walk t43313(listed({TX(143), TX(2060), TX(2061), TX(2062), TX(2063), TX(2064), TX(1824), TX(2065)})); t43313.next();) { Value q2_24873 = t43313.now();
(void)({ const Value t43314 = f2615(element(K0_24852, q2_24873), moves_24853); put(K2_24856->v, q2_24873, t43314); t43314; });
}
(void)(c2_22179->v = X_24849);
{ Finally fin_43315([&] {
(void)(c2_22179->v = was_24851);
});
{
(void)({ const Value t43316[] = {K2_24856->v}; call(paint4_24850, undefined, t43316, uint32_t(1)); });
}
}
return (truthy(moves_24853->v) ? null : hold4_24854);
}
Value w2614(const Call& c) { (void)c; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st6_22182 = c.fn->held_()[2]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22180 = c.fn->held_()[10]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22181 = c.fn->held_()[12]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2614(c[0], c[1], c2_22179, time_22194, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)); }
// function 82312
Value w2616(const Call& c) { (void)c;   Box* moves_24853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_24857 = c.fn->held_()[1];  Value a2_24858 = restArgs(c, 0); 
(void)(moves_24853->v = Value(true));
return ({ Arr* t43317 = array(1); spread(t43317, a2_24858); const Value t43317r = call(q2_24857, undefined, t43317->a, uint32_t(t43317->n)); keep(t43317); t43317r; });
}
// get 82318
Value w2619(const Call& c) { (void)c;   Box* moves_24853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24853->v = Value(true));
return time_22194->v;
}
// land_2 85489
bool f2682(double i_25164, Value P15_22318, Value V5_22319) { 
return ((({ Value t43676 = element(P15_22318, i_25164); (num(t43676) - num(element(V5_22319, i_25164))); }) > (-0.3)) || less(element(V5_22319, i_25164), Value(1.0), 2));
}
// G23 87104
double f2741(double i_25479, double D11_25369, Value H7_25374, double i0_25371, double R6_25370) { 
return (({ Value t44175 = f2719((i_25479 + 1.0), H7_25374, i0_25371, R6_25370); (num(t44175) - num(f2719((i_25479 - 1.0), H7_25374, i0_25371, R6_25370))); }) / (2.0 * D11_25369));
}
// area6 88582
Value f2759(Value l_25584, Value q2_25585, Value c2_25561, Value X_25570, Value Yb_25571, Value x_25557, Value m3_25559, Value y_25558) { 
(void)({ const Value t44454 = c2_25561; invoke(t44454, NM(119), SITE(28188), nullptr, uint32_t(0)); });
{ double i_25586 = 0.0;
for (; ({ double t44456 = i_25586; less(Value(t44456), lengthOf(l_25584, SITE(28189)), 0); }); (i_25586 = (i_25586 + 1.0))) {
(void)({ const Value t44457 = c2_25561; const Value t44458 = element(t44457, (truthy(i_25586) ? TX(257) : TX(258))); ({ const Value t44459[] = {f2757(element(element(l_25584, i_25586), 0.0), x_25557, m3_25559), Value(f2758(element(element(l_25584, i_25586), 1.0), y_25558, m3_25559))}; call(t44458, t44457, t44459, uint32_t(2)); }); });
} }
(void)({ const Value t44460 = c2_25561; invoke(t44460, NM(277), SITE(28190), nullptr, uint32_t(0)); });
(void)({ const Value t44461 = q2_25585; set(c2_25561, NM(27), t44461, SITE(28191)); t44461; });
(void)({ const Value t44462 = c2_25561; invoke(t44462, NM(204), SITE(28192), nullptr, uint32_t(0)); });
(void)({ const Value t44463 = c2_25561; invoke(t44463, NM(291), SITE(28193), nullptr, uint32_t(0)); });
return undefined;
}
// function 88712
Value w2767(const Call& c) { Globals& G = *now_; (void)c;   const Value world_25609 = c.fn->held_()[0];  Value t_25622 = c[0]; 
return ({ const Value t44579[] = {world_25609, Value((num(({ Value t44580 = get(t_25622, NM(103), SITE(28284)); add(t44580, get(t_25622, NM(101), SITE(28285))); })) / 2.0))}; call(G.lookOf4_2788, undefined, t44579, uint32_t(2)); });
}
// function 90444
Value w2802(const Call& c) { (void)c;     Value q2_25863 = c[0]; 
return Value((truthy(get(q2_25863, NM(1641), SITE(28609))) ? 1.0 : 0.0));
}
// hut4 92205
Value f2873(Value K2_26389, Value x_26390, Value y_26391, Value m3_26392, Value o_26393) { Globals& G = *now_; 
const Value t46039 = K2_26389; needObject(t46039); Value c2_26394 = get(t46039, NM(186), SITE(29180)); Value css12_26395 = get(t46039, NM(479), SITE(29181)); Value mixc18_26396 = get(t46039, NM(480), SITE(29182)); Value L5_26397 = get(t46039, NM(207), SITE(29183)); Value R6_26399 = get(({ const Value t46040 = get(K2_26389, NM(515), SITE(29184)); ({ const Value t46041[] = {get(o_26393, NM(481), SITE(29185)), Value(12.0)}; invoke(t46040, NM(81), SITE(29186), t46041, uint32_t(2)); }); }), NM(623), SITE(29187));
(void)({ const Value t46046 = ({ const Value t46042[] = {({ const Value t46043[] = {get(K2_26389, NM(49), SITE(29188)), get(L5_26397, NM(506), SITE(29189)), ({ const Value t46044 = K2_26389; ({ const Value t46045[] = {get(o_26393, NM(522), SITE(29190))}; invoke(t46044, NM(519), SITE(29191), t46045, uint32_t(1)); }); })}; call(mixc18_26396, undefined, t46043, uint32_t(3)); }), Value(0.5)}; call(css12_26395, undefined, t46042, uint32_t(2)); }); set(c2_26394, NM(289), t46046, SITE(29192)); t46046; });
(void)({ const double t46047 = 0.7; set(c2_26394, NM(290), Value(t46047), SITE(29193)); t46047; });
Value W9_26405 = undefined;
if ((equal(R6_26399, TX(2106)) || equal(R6_26399, TX(52)))) {
{
(void)(W9_26405 = Value((15.0 + (5.0 * num(f2874(2.0, K2_26389, o_26393))))));
bool two11_26414 = less(f2874(3.0, K2_26389, o_26393), Value(0.5), 0); double H7_26415 = (two11_26414 ? 5.8 : 3.0); Value wall6_26416 = ({ Value t46048 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t46048, double(i32((num(f2874(4.0, K2_26389, o_26393)) * 4.0)) | i32(0.0))); }); Value tile2_26417 = ({ Value t46049 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t46049, double(i32((num(f2874(5.0, K2_26389, o_26393)) * 3.0)) | i32(0.0))); });
(void)({ Value t46050 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H7_26415)}), listed({W9_26405, Value(H7_26415)}), listed({W9_26405, Value((-1.0))})}); f2879(t46050, f2875(wall6_26416, css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46051 = listed({listed({Value((-0.7)), Value(H7_26415)}), listed({Value(2.4), Value((H7_26415 + 2.0))}), listed({Value((num(W9_26405) - 2.4)), Value((H7_26415 + 2.0))}), listed({add(W9_26405, Value(0.7)), Value(H7_26415)})}); f2879(t46051, f2876(tile2_26417, K2_26389, css12_26395, mixc18_26396, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
if (two11_26414) {
{
(void)({ Value t46052 = listed({listed({W9_26405, Value((-1.0))}), listed({W9_26405, Value(2.8)}), listed({add(W9_26405, Value(6.0)), Value(2.8)}), listed({add(W9_26405, Value(6.0)), Value((-1.0))})}); f2879(t46052, f2875(wall6_26416, css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46053 = listed({listed({W9_26405, Value(2.8)}), listed({W9_26405, Value(4.2)}), listed({add(W9_26405, Value(5.0)), Value(4.2)}), listed({add(W9_26405, Value(6.6)), Value(2.8)})}); f2879(t46053, f2876(tile2_26417, K2_26389, css12_26395, mixc18_26396, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
}
}
(void)({ Value t46054 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_26405, Value(9.0)), Value(1.2)}), listed({add(W9_26405, Value(9.0)), Value((-1.0))})}); f2879(t46054, f2875(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
}
} else {
if ((equal(R6_26399, TX(2107)) || equal(R6_26399, TX(2108)))) {
{
(void)(W9_26405 = Value((9.0 + (4.0 * num(f2874(2.0, K2_26389, o_26393))))));
Value log_26418 = ({ Value t46055 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t46055, double(i32((num(f2874(3.0, K2_26389, o_26393)) * 3.0)) | i32(0.0))); });
(void)({ Value t46056 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26405) / 2.0)), Value((3.0 + (num(W9_26405) * 0.42)))}), listed({W9_26405, Value(3.0)}), listed({W9_26405, Value((-1.0))})}); f2879(t46056, f2875(log_26418, css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46057 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_26405) / 2.0)), Value((3.9 + (num(W9_26405) * 0.42)))}), listed({add(W9_26405, Value(1.0)), Value(2.4)}), listed({Value((num(W9_26405) / 2.0)), Value((3.0 + (num(W9_26405) * 0.42)))})}); f2879(t46057, f2876(listed({Value(92.0), Value(104.0), Value(92.0)}), K2_26389, css12_26395, mixc18_26396, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46058 = listed({listed({Value((num(W9_26405) * 0.68)), Value(4.0)}), listed({Value((num(W9_26405) * 0.68)), Value((4.6 + (num(W9_26405) * 0.34)))}), listed({Value((num(W9_26405) * 0.8)), Value((4.6 + (num(W9_26405) * 0.34)))}), listed({Value((num(W9_26405) * 0.8)), Value(4.0)})}); f2879(t46058, f2875(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
}
} else {
if (equal(R6_26399, TX(2109))) {
{
(void)(W9_26405 = Value((12.0 + (3.0 * num(f2874(2.0, K2_26389, o_26393))))));
(void)({ Value t46060 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_26405, Value(3.4)}), listed({W9_26405, Value((-0.6))})}); f2879(t46060, f2875(({ Value t46059 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t46059, double(i32((num(f2874(3.0, K2_26389, o_26393)) * 3.0)) | i32(0.0))); }), css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46062 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_26405) - 2.0)), Value(6.0)}), listed({add(W9_26405, Value(0.6)), Value(3.3)})}); f2879(t46062, f2876(({ Value t46061 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t46061, double(i32((num(f2874(4.0, K2_26389, o_26393)) * 3.0)) | i32(0.0))); }), K2_26389, css12_26395, mixc18_26396, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
if (less(f2874(5.0, K2_26389, o_26393), Value(0.7), 0)) {
{
(void)({ Value t46063 = listed({listed({add(W9_26405, Value(5.0)), Value((-0.6))}), listed({add(W9_26405, Value(5.0)), Value(5.0)}), listed({add(W9_26405, Value(11.0)), Value(8.6)}), listed({add(W9_26405, Value(17.0)), Value(5.0)}), listed({add(W9_26405, Value(17.0)), Value((-0.6))})}); f2879(t46063, f2875((less(f2874(6.0, K2_26389, o_26393), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46064 = listed({listed({add(W9_26405, Value(4.4)), Value(4.7)}), listed({add(W9_26405, Value(11.0)), Value(9.2)}), listed({add(W9_26405, Value(17.6)), Value(4.7)}), listed({add(W9_26405, Value(11.0)), Value(8.4)})}); f2879(t46064, f2876(listed({Value(150.0), Value(146.0), Value(138.0)}), K2_26389, css12_26395, mixc18_26396, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
}
}
}
} else {
if (equal(R6_26399, TX(2110))) {
{
(void)(W9_26405 = Value((7.0 + (3.0 * num(f2874(2.0, K2_26389, o_26393))))));
Value wall6_26419 = ({ Value t46065 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t46065, double(i32((num(f2874(3.0, K2_26389, o_26393)) * 4.0)) | i32(0.0))); });
(void)({ Value t46066 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26405) / 2.0)), Value(5.2)}), listed({W9_26405, Value(3.0)}), listed({W9_26405, Value((-2.0))})}); f2879(t46066, f2875(wall6_26419, css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46067 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_26405) / 2.0)), Value(5.7)}), listed({add(W9_26405, Value(0.6)), Value(2.7)}), listed({Value((num(W9_26405) / 2.0)), Value(5.1)})}); f2879(t46067, f2876(listed({Value(134.0), Value(112.0), Value(98.0)}), K2_26389, css12_26395, mixc18_26396, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
}
} else {
{
(void)(W9_26405 = Value((12.0 + (5.0 * num(f2874(2.0, K2_26389, o_26393))))));
(void)({ Value t46069 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_26405, Value(2.7)}), listed({W9_26405, Value((-0.6))})}); f2879(t46069, f2875(({ Value t46068 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t46068, double(i32((num(f2874(3.0, K2_26389, o_26393)) * 3.0)) | i32(0.0))); }), css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46071 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_26405) - 1.0)), Value(3.6)}), listed({add(W9_26405, Value(0.5)), Value(2.7)})}); f2879(t46071, f2876(({ Value t46070 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t46070, double(i32((num(f2874(4.0, K2_26389, o_26393)) * 2.0)) | i32(0.0))); }), K2_26389, css12_26395, mixc18_26396, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
}
}
}
}
}
if (less(get(o_26393, NM(66), SITE(29194)), Value(0.01), 1)) {
{
Value s2_26420 = ({ const Value t46072[] = {Value((1.4 * num(m3_26392))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t46072, uint32_t(3)); });
(void)({ const Value t46074 = ({ const Value t46073[] = {G.WARM3_1031, get(o_26393, NM(66), SITE(29195))}; call(css12_26395, undefined, t46073, uint32_t(2)); }); set(c2_26394, NM(27), t46074, SITE(29196)); t46074; });
(void)({ const Value t46075 = c2_26394; ({ const Value t46076[] = {f2877(Value((num(W9_26405) * 0.2)), x_26390, m3_26392), Value(f2878(Value(2.2), y_26391, m3_26392)), s2_26420, s2_26420}; invoke(t46075, NM(46), SITE(29197), t46076, uint32_t(4)); }); });
if (less(f2874(8.0, K2_26389, o_26393), Value(0.6), 0)) {
(void)({ const Value t46077 = c2_26394; ({ const Value t46078[] = {f2877(Value((num(W9_26405) * 0.6)), x_26390, m3_26392), Value(f2878(Value(2.2), y_26391, m3_26392)), s2_26420, s2_26420}; invoke(t46077, NM(46), SITE(29198), t46078, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2873(const Call& c) { (void)c;  return Value(f2873(c[0], c[1], c[2], c[3], c[4])); }
// function 92574
Value w2910(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26564 = c.fn->held_()[0]; const Value L5_26560 = c.fn->held_()[1]; const Value d_26561 = c.fn->held_()[2];  Value K4_26592 = c[0]; Value P16_26593 = c[1]; 
{ double e_26594 = 0.0;
for (; (e_26594 < 5.0); (e_26594 = (e_26594 + 1.0))) {
{
Value lamp8_26595 = ({ const Value t46563[] = {K4_26592, Value(double(i32(num(add(i_26564, Value(e_26594)))) & i32(15.0))), Value(12.0)}; call(G.hue2_2936, undefined, t46563, uint32_t(3)); }); double a2_26596 = (3.0 + (e_26594 * 4.0)); double h4_26597 = ({ double t46565 = (2.6 + (1.1 * std::sin(({ double t46564 = (num(get(K4_26592, NM(507), SITE(29468))) * 0.9); (t46564 + (e_26594 * 1.3)); })))); (t46565 * (0.6 + (0.4 * Jmod(e_26594, 2.0)))); }); double g_26598 = 5.0; Value w_26599 = Value(array());
{ double q2_26600 = 0.0;
for (; (q2_26600 <= g_26598); (q2_26600 = (q2_26600 + 1.0))) {
{
double u_26601 = (((q2_26600 / g_26598) * 2.0) - 1.0);
(void)({ const Value t46567 = w_26599; ({ const Value t46568[] = {listed({Value((a2_26596 + (u_26601 * 0.7))), Value((0.9 + (h4_26597 * (1.0 - (u_26601 * u_26601)))))})}; invoke(t46567, NM(2), SITE(29469), t46568, uint32_t(1)); }); });
}
} }
(void)({ const Value t46569 = P16_26593; ({ const Value t46570[] = {listed({w_26599, ({ const Value t46571 = w_26599; ({ const Value t46572[] = {Value(function(w2911, "", 1, {Value(a2_26596)}, 2))}; invoke(t46571, NM(16), SITE(29470), t46572, uint32_t(1)); }); })}), ({ const Value t46573 = K4_26592; ({ const Value t46574[] = {({ const Value t46575 = K4_26592; ({ const Value t46576[] = {({ const Value t46577 = K4_26592; ({ const Value t46578[] = {get(L5_26560, NM(104), SITE(29471)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L5_26560, NM(502), SITE(29472))))))}; invoke(t46577, NM(480), SITE(29473), t46578, uint32_t(3)); }); }), ({ const Value t46579 = K4_26592; ({ const Value t46580[] = {lamp8_26595, G.WHITE3_1030, Value(0.16)}; invoke(t46579, NM(480), SITE(29474), t46580, uint32_t(3)); }); }), Value((0.86 * num(d_26561)))}; invoke(t46575, NM(480), SITE(29475), t46576, uint32_t(3)); }); }), Value((0.34 + (0.12 * num(d_26561))))}; invoke(t46573, NM(479), SITE(29476), t46574, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P16_26593, NM(302), SITE(29477))))))}; invoke(t46569, NM(210), SITE(29478), t46570, uint32_t(3)); }); });
if (less(d_26561, Value(0.02), 1)) {
(void)({ const Value t46581 = P16_26593; ({ const Value t46582[] = {Value(a2_26596), Value(1.2), Value(3.4), lamp8_26595, Value(0.3)}; invoke(t46581, NM(498), SITE(29479), t46582, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 92633
Value w2922(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26636 = c.fn->held_()[0];  Value P15_26637 = c[0]; Value r4_26638 = c[1]; Value i_26639 = c[2]; Value X_26640 = c[3]; Value Q6_26641 = c[4]; Value K3_26642 = c[5]; Value on14_26643 = c[6]; 
Value k_26644 = ({ const Value t46627[] = {Value(0.0)}; call(r4_26638, undefined, t46627, uint32_t(1)); }); double s2_26645 = double(i32(num(i_26639)) & i32(1023.0));
if (less(k_26644, Value(0.74), 0)) {
{
(void)({ const Value t46628 = P15_26637; ({ const Value t46629[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t46630[] = {Value(1.0)}; call(r4_26638, undefined, t46630, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t46628, NM(487), SITE(29507), t46629, uint32_t(3)); }); });
(void)({ const Value t46631 = P15_26637; ({ const Value t46632[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t46631, NM(487), SITE(29508), t46632, uint32_t(3)); }); });
(void)({ const Value t46633 = get(get(P15_26637, NM(1204), SITE(29509)), NM(186), SITE(29510)); invoke(t46633, NM(35), SITE(29511), nullptr, uint32_t(0)); });
(void)({ Value t46637 = ({ const Value t46634 = global(NM(50), SITE(29512)); ({ const Value t46635[] = {P15_26637, Value(object())}; invoke(t46634, NM(55), SITE(29513), t46635, uint32_t(2)); }); }); f2915(t46637, 19.5, s2_26645, less(({ const Value t46636[] = {Value(2.0)}; call(r4_26638, undefined, t46636, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t46638 = get(get(P15_26637, NM(1204), SITE(29514)), NM(186), SITE(29515)); invoke(t46638, NM(40), SITE(29516), nullptr, uint32_t(0)); });
if (less(({ const Value t46639[] = {Value(3.0)}; call(r4_26638, undefined, t46639, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46640[] = {P15_26637, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t46641[] = {Value(4.0)}; call(r4_26638, undefined, t46641, uint32_t(1)); }))))), Value(double(i32(s2_26645) & i32(15.0)))}; call(G.palm2_2727, undefined, t46640, uint32_t(5)); });
} else {
if (less(({ const Value t46642[] = {Value(3.0)}; call(r4_26638, undefined, t46642, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t46643 = P15_26637; ({ const Value t46644[] = {Value(20.2), Value(0.0), Value(4.6), TX(225), Value(s2_26645)}; invoke(t46643, NM(500), SITE(29517), t46644, uint32_t(5)); }); });
}
}
{ double e_26646 = 0.0;
for (; (e_26646 < 3.0); (e_26646 = (e_26646 + 1.0))) {
if (less(({ const Value t46646[] = {Value((10.0 + e_26646))}; call(r4_26638, undefined, t46646, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t46647 = P15_26637; ({ const Value t46648[] = {Value((3.2 + (e_26646 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t46649[] = {Value((14.0 + e_26646))}; call(r4_26638, undefined, t46649, uint32_t(1)); }))))), TX(24), Value(e_26646)}; invoke(t46647, NM(500), SITE(29518), t46648, uint32_t(5)); }); });
}
} }
if (less(({ const Value t46650[] = {Value(7.0)}; call(r4_26638, undefined, t46650, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t46651 = P15_26637; ({ const Value t46652[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_26637, NM(190), SITE(29519)), Value(1.0)}; invoke(t46651, NM(210), SITE(29520), t46652, uint32_t(3)); }); });
(void)({ const Value t46653 = P15_26637; ({ const Value t46654[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t46653, NM(488), SITE(29521), t46654, uint32_t(5)); }); });
(void)({ const Value t46655 = P15_26637; ({ const Value t46656[] = {TX(2134), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t46655, NM(39), SITE(29522), t46656, uint32_t(5)); }); });
}
}
if (less(({ const Value t46657[] = {K3_26642}; call(G.doyOf_1039, undefined, t46657, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_26647 = 0.0;
for (; (e_26647 < 14.0); (e_26647 = (e_26647 + 1.0))) {
(void)({ const Value t46659 = P15_26637; ({ const Value t46660[] = {Value(e_26647), Value((3.1 + (less(({ const Value t46661[] = {Value(3.0)}; call(r4_26638, undefined, t46661, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t46662 = G.HUES2_2935; element(t46662, Jmod(e_26647, 7.0)); })}; invoke(t46659, NM(133), SITE(29523), t46660, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_26644, Value(0.9), 0)) {
{
(void)({ const Value t46663 = P15_26637; ({ const Value t46664[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t46663, NM(488), SITE(29524), t46664, uint32_t(5)); }); });
(void)({ const Value t46665 = P15_26637; ({ const Value t46666[] = {({ const Value t46667 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t46668[] = {Value(function(w2923, "", 1, {}, 2))}; invoke(t46667, NM(16), SITE(29525), t46668, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t46665, NM(210), SITE(29526), t46666, uint32_t(3)); }); });
for (Walk t46669(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t46669.next();) { Value a2_26649 = t46669.now();
(void)({ const Value t46670 = P15_26637; ({ const Value t46671[] = {a2_26649, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t46670, NM(488), SITE(29527), t46671, uint32_t(5)); }); });
}
{ double e_26650 = 0.0;
for (; (e_26650 < 4.0); (e_26650 = (e_26650 + 1.0))) {
(void)({ const Value t46673 = P15_26637; ({ const Value t46674[] = {Value((2.0 + (e_26650 * 5.0))), Value(0.0), Value(1.2), TX(24), Value(e_26650)}; invoke(t46673, NM(500), SITE(29528), t46674, uint32_t(5)); }); });
} }
(void)({ const Value t46675[] = {P15_26637, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_26645) & i32(15.0)))}; call(G.palm2_2727, undefined, t46675, uint32_t(5)); });
(void)({ const Value t46676[] = {P15_26637, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_26645 + 4.0)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46676, uint32_t(5)); });
(void)({ const Value t46677 = P15_26637; ({ const Value t46678[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2956, Jmod(s2_26645, 5.0)), element(G.ROOFS3_2957, Jmod(s2_26645, 4.0)), Value(2.0), Value(0.5)}; invoke(t46677, NM(282), SITE(29529), t46678, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t46679 = P15_26637; ({ const Value t46680[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t46679, NM(488), SITE(29530), t46680, uint32_t(5)); }); });
(void)({ const Value t46681 = P15_26637; ({ const Value t46682[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t46681, NM(488), SITE(29531), t46682, uint32_t(6)); }); });
(void)({ const Value t46683 = P15_26637; ({ const Value t46684[] = {element(listed({TX(2135), TX(2136), TX(2137), TX(2138)}), double(i32(s2_26645) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t46683, NM(39), SITE(29532), t46684, uint32_t(5)); }); });
(void)({ const Value t46685 = P15_26637; ({ const Value t46686[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM3_1031, Value(0.3)}; invoke(t46685, NM(498), SITE(29533), t46686, uint32_t(5)); }); });
(void)({ const Value t46687[] = {P15_26637, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_26645) & i32(15.0)))}; call(G.palm2_2727, undefined, t46687, uint32_t(5)); });
(void)({ const Value t46688[] = {P15_26637, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_26645 + 6.0)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46688, uint32_t(5)); });
{ double e_26651 = 0.0;
for (; (e_26651 < 3.0); (e_26651 = (e_26651 + 1.0))) {
(void)({ const Value t46690 = P15_26637; ({ const Value t46691[] = {Value((17.0 + (e_26651 * 1.4))), Value(0.0), Value(1.0), TX(24), Value(e_26651)}; invoke(t46690, NM(500), SITE(29534), t46691, uint32_t(5)); }); });
} }
}
}
}
(void)({ L5_26636; undefined; });
(void)({ Q6_26641; undefined; });
(void)({ X_26640; undefined; });
return undefined;
}
// r4 93389
Value f2940(double e_26801, Value sd_26684, Value at20_26788) { Globals& G = *now_; 
return ({ const Value t46997[] = {sd_26684, Value((1738.0 + e_26801)), at20_26788}; call(G.hash_268, undefined, t46997, uint32_t(3)); });
}
// hid 97361
Value f2978(Value X_27086, Value K2_27065) { 
return ({ const Value t47646 = get(K2_27065, NM(450), SITE(30129)); ({ const Value t47647[] = {Value(function(w2979, "", 1, {X_27086}, 2))}; invoke(t47646, NM(73), SITE(30130), t47647, uint32_t(1)); }); });
}
Value w2978(const Call& c) { (void)c; const Value K2_27065 = c.fn->held_()[0]; return Value(f2978(c[0], K2_27065)); }
// windows3 104100
Value f3211(double a2_28948, double b_28949, double w_28950, double h4_28951, double cols3_28952, double rows6_28953, Value dark5_28954, double k0_28955, double i_28939, Value c2_28943, Value P15_28936, Value K2_28935, Value L5_28942) { Globals& G = *now_; 
Value q2_28956 = Value(object());
{ double e_28959 = 0.0;
for (; (e_28959 < rows6_28953); (e_28959 = (e_28959 + 1.0))) {
{ double k_28960 = 0.0;
for (; (k_28960 < cols3_28952); (k_28960 = (k_28960 + 1.0))) {
{
Value v_28961 = ({ const Value t51718[] = {Value(i_28939), Value(((e_28959 * 17.0) + k0_28955)), Value(k_28960)}; call(G.hash_268, undefined, t51718, uint32_t(3)); }); double key7_28962 = std::floor((num(v_28961) * 6.0));
(void)({ const Value t51722 = ({ const Value t51720 = q2_28956; const Value t51721 = Value(key7_28962); Value t51719 = element(t51720, t51721); if (!truthy(t51719)) { t51719 = Value(array()); put(t51720, t51721, t51719); } t51719; }); ({ const Value t51723[] = {listed({Value((a2_28948 + (((k_28960 + 0.16) * w_28950) / cols3_28952))), Value((b_28949 + (((e_28959 + 0.24) * h4_28951) / rows6_28953)))})}; invoke(t51722, NM(2), SITE(32464), t51723, uint32_t(1)); }); });
}
} }
} }
double ww_28957 = ((w_28950 / cols3_28952) * 0.68); double hh_28958 = ((h4_28951 / rows6_28953) * 0.56);
for (Keys t51724(q2_28956); t51724.next();) { Value key7_28963 = t51724.now();
{
(void)({ const Value t51725 = c2_28943; invoke(t51725, NM(119), SITE(32465), nullptr, uint32_t(0)); });
for (Walk t51726(element(q2_28956, key7_28963)); t51726.next();) { const Value t51727 = listOf(t51726.now()); Value x_28964 = element(t51727, 0.0); Value y_28965 = element(t51727, 1.0);
(void)({ const Value t51728 = c2_28943; ({ const Value t51729[] = {({ const Value t51730 = P15_28936; ({ const Value t51731[] = {x_28964}; invoke(t51730, NM(481), SITE(32466), t51731, uint32_t(1)); }); }), ({ const Value t51732 = P15_28936; ({ const Value t51733[] = {add(y_28965, Value(hh_28958))}; invoke(t51732, NM(485), SITE(32467), t51733, uint32_t(1)); }); }), Value((ww_28957 * num(get(P15_28936, NM(302), SITE(32468))))), Value((hh_28958 * num(get(P15_28936, NM(302), SITE(32469)))))}; invoke(t51728, NM(120), SITE(32470), t51729, uint32_t(4)); }); });
}
(void)({ const Value t51744 = ({ const Value t51734 = K2_28935; ({ const Value t51735[] = {({ const Value t51736 = K2_28935; ({ const Value t51737[] = {({ const Value t51738 = K2_28935; ({ const Value t51739[] = {({ const Value t51740 = L5_28942; ({ const Value t51741[] = {dark5_28954}; invoke(t51740, NM(193), SITE(32471), t51741, uint32_t(1)); }); }), get(L5_28942, NM(506), SITE(32472)), Value((0.18 + (0.05 * num(key7_28963))))}; invoke(t51738, NM(480), SITE(32473), t51739, uint32_t(3)); }); }), ((Jmod(num(key7_28963), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_3275), Value((0.9 * num(({ const Value t51742 = L5_28942; ({ const Value t51743[] = {Value(((num(key7_28963) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_28963))))}; invoke(t51742, NM(154), SITE(32474), t51743, uint32_t(2)); }); }))))}; invoke(t51736, NM(480), SITE(32475), t51737, uint32_t(3)); }); })}; invoke(t51734, NM(479), SITE(32476), t51735, uint32_t(1)); }); }); set(c2_28943, NM(27), t51744, SITE(32477)); t51744; });
(void)({ const Value t51745 = c2_28943; invoke(t51745, NM(204), SITE(32478), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 105866
Value f3265(Value n3_29481, Value world_29458, Box* i_29475) { Globals& G = *now_; 
return ({ const Value t52729[] = {get(world_29458, NM(516), SITE(33006)), add(Value(2550.0), n3_29481), i_29475->v}; call(G.hash_268, undefined, t52729, uint32_t(3)); });
}
Value w3265(const Call& c) { (void)c; const Value world_29458 = c.fn->held_()[0]; Box* i_29475 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3265(c[0], world_29458, i_29475)); }
// over16 112277
Value f3356(Value K2_30330, Value n3_30331, Value z_30332, Value i0_30333, Value N8_30334, Value x02_30335, Value dx_30336, Value SP_30337, Value Y_30338) { Globals& G = *now_; 
(void)({ const Value t54383 = G.view6_3494; ({ const Value t54384[] = {K2_30330, n3_30331, z_30332, i0_30333, N8_30334, x02_30335, dx_30336, SP_30337, Y_30338}; invoke(t54383, NM(159), SITE(34008), t54384, uint32_t(9)); }); });
Value A3_30339 = ({ Value t54385 = get(K2_30330, NM(619), SITE(34009)); element(t54385, get(K2_30330, NM(620), SITE(34010))); }); Value B14_30340 = ({ Value t54386 = get(K2_30330, NM(619), SITE(34011)); element(t54386, get(K2_30330, NM(622), SITE(34012))); });
if (truthy(({ const bool t54387 = (equal(z_30332, Value(95.0)) || equal(z_30332, Value(68.0))); !t54387 ? Value(t54387) : f3357(TX(2254), A3_30339, B14_30340); }))) {
(void)f3142(K2_30330, z_30332, i0_30333, N8_30334, x02_30335, dx_30336, SP_30337, Y_30338, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t54388 = element(G.WET2_3539, z_30332); !truthy(t54388) ? t54388 : f3357(TX(2250), A3_30339, B14_30340); }))) {
(void)f3341(K2_30330, n3_30331, z_30332, i0_30333, N8_30334, dx_30336);
}
if (truthy(({ const bool t54389 = equal(z_30332, Value(68.0)); !t54389 ? Value(t54389) : f3357(TX(2251), A3_30339, B14_30340); }))) {
(void)f3344(K2_30330);
}
if (truthy(({ const Value t54390 = element(G.CANE_3540, z_30332); !truthy(t54390) ? t54390 : f3357(TX(2252), A3_30339, B14_30340); }))) {
(void)f3348(K2_30330, n3_30331, z_30332, i0_30333, N8_30334, x02_30335, dx_30336, SP_30337, Y_30338);
}
if (truthy(({ const bool t54391 = ((equal(z_30332, Value(68.0)) || equal(z_30332, Value(150.0))) || equal(z_30332, Value(260.0))); !t54391 ? Value(t54391) : f3357(TX(2253), A3_30339, B14_30340); }))) {
(void)f3354(K2_30330, n3_30331, z_30332, i0_30333, N8_30334, x02_30335, dx_30336, SP_30337, Y_30338);
}
if (truthy(({ const bool t54392 = (((equal(z_30332, Value(1800.0)) || equal(z_30332, Value(900.0))) || equal(z_30332, Value(480.0))) || equal(z_30332, Value(260.0))); !t54392 ? Value(t54392) : f3357(TX(1994), A3_30339, B14_30340); }))) {
(void)({ const Value t54393[] = {K2_30330, z_30332, i0_30333, N8_30334, x02_30335, dx_30336, SP_30337, Y_30338}; call(G.skyline3_7761, undefined, t54393, uint32_t(8)); });
}
return undefined;
}
Value w3356(const Call& c) { (void)c;  return Value(f3356(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// bayblock 112288
Value f3358(Value K2_30343, Value P15_30344, Value r4_30345, Value mat5_30346, Value i_30347, Value W9_30348, Value X_30349) { Globals& G = *now_; 
const Value t54395 = K2_30343; needObject(t54395); Value L5_30350 = get(t54395, NM(207), SITE(34013)); Value walls2_30351 = ({ const Value t54399 = ({ const Value t54396[] = {get(K2_30343, NM(515), SITE(34014)), ({ const Value t54398 = ({ const Value t54397[] = {K2_30343, X_30349}; call(G.townAt_989, undefined, t54397, uint32_t(2)); }); truthy(t54398) ? t54398 : made(SHAPE(539), {Value(0.0), Value(100000.0)}); }), W9_30348, Value(2.0), Value(5.0)}; call(G.once2_988, undefined, t54396, uint32_t(5)); }); ({ const Value t54400[] = {i_30347}; invoke(t54399, NM(229), SITE(34015), t54400, uint32_t(1)); }); }); Value u_30352 = (less(walls2_30351, Value(0.0), 3) ? Value(0.8) : ({ const Value t54401[] = {Value(1.0)}; call(r4_30345, undefined, t54401, uint32_t(1)); })); double w_30353 = (num(W9_30348) - 2.6); bool big4_30354 = less(get(P15_30344, NM(302), SITE(34016)), Value(3.0), 1);
if (less(u_30352, Value(0.34), 0)) {
{
double fl_30359 = (15.0 + double(i32((num(({ const Value t54402[] = {Value(2.0)}; call(r4_30345, undefined, t54402, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_30360 = 10.0; double h4_30361 = (fl_30359 * 3.2); Value wall6_30362 = ({ const Value t54403[] = {({ Value t54406 = G.PASTEL_3438; element(t54406, ({ Value t54405 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t54405, double(i32((num(({ const Value t54404[] = {Value(3.0)}; call(r4_30345, undefined, t54404, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_30346, undefined, t54403, uint32_t(1)); }); Value pale2_30363 = ({ const Value t54407[] = {G.CREAM5_3507}; call(mat5_30346, undefined, t54407, uint32_t(1)); }); double a2_30364 = 1.6; double ww_30365 = (w_30353 - 3.2); double n3_30366 = (3.0 + double(i32((num(({ const Value t54408[] = {Value(4.0)}; call(r4_30345, undefined, t54408, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3359(y02_30360, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_30344, w_30353, mat5_30346, K2_30343, L5_30350, i_30347);
(void)({ const Value t54409 = P15_30344; ({ const Value t54410[] = {Value(a2_30364), Value(y02_30360), Value(ww_30365), Value(h4_30361), wall6_30362}; invoke(t54409, NM(488), SITE(34017), t54410, uint32_t(5)); }); });
(void)({ const Value t54411 = P15_30344; ({ const Value t54412[] = {listed({listed({Value((a2_30364 + (ww_30365 * 0.86))), Value(y02_30360)}), listed({Value((a2_30364 + (ww_30365 * 0.86))), Value((y02_30360 + h4_30361))}), listed({Value((a2_30364 + ww_30365)), Value((y02_30360 + h4_30361))}), listed({Value((a2_30364 + ww_30365)), Value(y02_30360)})}), ({ const Value t54413[] = {K2_30343, Value(0.1)}; call(G.dark3_3510, undefined, t54413, uint32_t(2)); }), Value(false)}; invoke(t54411, NM(487), SITE(34018), t54412, uint32_t(3)); }); });
(void)({ const Value t54414[] = {K2_30343, P15_30344, Value((a2_30364 + 0.5)), Value(y02_30360), Value((ww_30365 - 1.0)), Value(h4_30361), Value((n3_30366 * 2.0)), Value(fl_30359), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_30347)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_3517, undefined, t54414, uint32_t(12)); });
if ((big4_30354 || (h4_30361 > 0.0))) {
{
Value l_30367 = Value(array());
{ double e_30368 = 1.0;
for (; (e_30368 <= fl_30359); (e_30368 = (e_30368 + 1.0))) {
for (Walk t54416((less(({ const Value t54417[] = {Value(5.0)}; call(r4_30345, undefined, t54417, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t54416.next();) { Value k_30369 = t54416.now();
{
double len3_30370 = (less(({ const Value t54418[] = {Value(5.0)}; call(r4_30345, undefined, t54418, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t54419 = l_30367; ({ const Value t54420[] = {listed({listed({Value((a2_30364 + (ww_30365 * num(k_30369)))), Value(((y02_30360 + (e_30368 * 3.2)) - 2.9))}), listed({Value((a2_30364 + (ww_30365 * num(add(k_30369, Value(len3_30370)))))), Value(((y02_30360 + (e_30368 * 3.2)) - 2.9))})})}; invoke(t54419, NM(2), SITE(34019), t54420, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54421 = P15_30344; ({ const Value t54422[] = {l_30367, pale2_30363, Value(Jmax(1.1, (0.55 * num(get(P15_30344, NM(302), SITE(34020))))))}; invoke(t54421, NM(210), SITE(34021), t54422, uint32_t(3)); }); });
}
}
(void)({ const Value t54423 = P15_30344; ({ const Value t54424[] = {Value((a2_30364 - 0.4)), Value((y02_30360 + h4_30361)), Value((ww_30365 + 0.8)), Value(0.9), pale2_30363}; invoke(t54423, NM(488), SITE(34022), t54424, uint32_t(5)); }); });
if (less(({ const Value t54425[] = {Value(6.0)}; call(r4_30345, undefined, t54425, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t54426 = P15_30344; ({ const Value t54427[] = {listed({listed({Value((a2_30364 + (ww_30365 * 0.3))), Value(((y02_30360 + h4_30361) + 0.9))}), listed({Value((a2_30364 + (ww_30365 * 0.3))), Value(((y02_30360 + h4_30361) + 6.0))}), listed({Value((a2_30364 + (ww_30365 * 0.62))), Value(((y02_30360 + h4_30361) + 8.0))}), listed({Value((a2_30364 + (ww_30365 * 0.7))), Value(((y02_30360 + h4_30361) + 0.9))})}), wall6_30362}; invoke(t54426, NM(487), SITE(34023), t54427, uint32_t(2)); }); });
} else {
(void)({ const Value t54428 = P15_30344; ({ const Value t54429[] = {listed({listed({Value(a2_30364), Value(((y02_30360 + h4_30361) + 0.9))}), listed({Value((a2_30364 + (ww_30365 * 0.5))), Value(((y02_30360 + h4_30361) + 8.0)), Value((a2_30364 + ww_30365)), Value(((y02_30360 + h4_30361) + 0.9))})}), pale2_30363}; invoke(t54428, NM(722), SITE(34024), t54429, uint32_t(2)); }); });
}
for (Walk t54430(listed({Value(0.12), Value(0.5), Value(0.88)})); t54430.next();) { Value e_30371 = t54430.now();
(void)({ Value t54437 = ({ const Value t54431[] = {K2_30343, ({ const Value t54432 = P15_30344; ({ const Value t54433[] = {Value(0.0)}; invoke(t54432, NM(481), SITE(34025), t54433, uint32_t(1)); }); }), ({ const Value t54434 = P15_30344; ({ const Value t54435[] = {Value(y02_30360)}; invoke(t54434, NM(485), SITE(34026), t54435, uint32_t(1)); }); }), get(P15_30344, NM(302), SITE(34027)), get(P15_30344, NM(190), SITE(34028))}; call(G.pen5_3198, undefined, t54431, uint32_t(5)); }); double t54438 = (w_30353 * num(e_30371)); double t54439 = double(i32(num(add(i_30347, Value((num(e_30371) * 9.0))))) | i32(0.0)); f3305(K2_30343, t54437, Value(t54438), Value(5.0), Value(t54439), ({ const Value t54436[] = {G.LEAF2_3504}; call(mat5_30346, undefined, t54436, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_30352, Value(0.56), 0)) {
{
double h4_30372 = (62.0 + (34.0 * num(({ const Value t54440[] = {Value(2.0)}; call(r4_30345, undefined, t54440, uint32_t(1)); })))); Value col_30373 = ({ Value t54442 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t54442, double(i32((num(({ const Value t54441[] = {Value(3.0)}; call(r4_30345, undefined, t54441, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_30374 = ({ Value t54445 = G.NEON3_3193; element(t54445, ({ Value t54444 = listed({TX(2255), TX(2256), TX(2257), TX(2258)}); element(t54444, double(i32((num(({ const Value t54443[] = {Value(4.0)}; call(r4_30345, undefined, t54443, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_30375 = less(({ const Value t54446[] = {Value(5.0)}; call(r4_30345, undefined, t54446, uint32_t(1)); }), Value(0.5), 0); double a2_30376 = 1.4; double b_30377 = (w_30353 - 1.4);
(void)({ const Value t54447 = P15_30344; ({ const Value t54448[] = {Value(0.0), Value(0.0), Value(w_30353), Value(6.0), ({ const Value t54449[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_30346, undefined, t54449, uint32_t(1)); })}; invoke(t54447, NM(488), SITE(34029), t54448, uint32_t(5)); }); });
(void)({ const Value t54450 = P15_30344; ({ const Value t54451[] = {Value(1.0), Value(0.1), Value((w_30353 - 2.0)), Value(4.6), ({ const Value t54452[] = {K2_30343, Value(0.2)}; call(G.glass2_3516, undefined, t54452, uint32_t(2)); })}; invoke(t54450, NM(488), SITE(34030), t54451, uint32_t(5)); }); });
(void)({ double t54455 = ((num(i_30347) * 3.0) + 1.0); f568(K2_30343, P15_30344, Value(1.0), 0.1, (w_30353 - 2.0), 4.6, Value(t54455), ({ const Value t54453 = L5_30350; ({ const Value t54454[] = {Value(0.2), Value(0.7)}; invoke(t54453, NM(154), SITE(34031), t54454, uint32_t(2)); }); })); });
Value l_30378 = (form2_30375 ? listed({listed({Value(a2_30376), Value(6.0)}), listed({Value(a2_30376), Value(h4_30372)}), listed({Value(b_30377), Value((h4_30372 + 9.0))}), listed({Value(b_30377), Value(6.0)})}) : listed({listed({Value(a2_30376), Value(6.0)}), listed({Value((a2_30376 + 1.0)), Value((h4_30372 * 0.6))}), listed({Value((a2_30376 + 2.6)), Value(h4_30372)}), listed({Value((b_30377 - 2.6)), Value(h4_30372)}), listed({Value((b_30377 - 1.0)), Value((h4_30372 * 0.6))}), listed({Value(b_30377), Value(6.0)})}));
(void)({ const Value t54456 = P15_30344; ({ const Value t54457[] = {l_30378, ({ const Value t54458[] = {col_30373}; call(mat5_30346, undefined, t54458, uint32_t(1)); })}; invoke(t54456, NM(487), SITE(34032), t54457, uint32_t(2)); }); });
(void)({ const Value t54459[] = {K2_30343, P15_30344, Value((a2_30376 + 2.8)), Value(7.0), Value(((b_30377 - a2_30376) - 5.6)), Value((h4_30372 - 9.0)), Value(7.0), Value(double(i32((h4_30372 / 3.8)) | i32(0.0))), ({ const Value t54460 = K2_30343; ({ const Value t54461[] = {col_30373, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t54460, NM(480), SITE(34033), t54461, uint32_t(3)); }); }), Value(double(i32(num(i_30347)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_3517, undefined, t54459, uint32_t(12)); });
(void)({ const Value t54462 = P15_30344; ({ const Value t54463[] = {listed({listed({Value((b_30377 - (form2_30375 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_30377 - (form2_30375 ? 3.0 : 4.4))), Value((h4_30372 * 0.6))}), listed({Value((b_30377 - (form2_30375 ? 3.0 : 5.6))), Value((h4_30372 + (form2_30375 ? 7.4 : 0.0)))}), (form2_30375 ? listed({Value(b_30377), Value((h4_30372 + 9.0))}) : listed({Value((b_30377 - 2.6)), Value(h4_30372)})), (form2_30375 ? listed({Value(b_30377), Value((h4_30372 * 0.5))}) : listed({Value((b_30377 - 1.0)), Value((h4_30372 * 0.6))})), listed({Value(b_30377), Value(6.0)})}), ({ const Value t54464[] = {K2_30343, Value(0.14)}; call(G.dark3_3510, undefined, t54464, uint32_t(2)); }), Value(false)}; invoke(t54462, NM(487), SITE(34034), t54463, uint32_t(3)); }); });
(void)({ const Value t54465[] = {K2_30343, P15_30344, listed({(form2_30375 ? listed({listed({Value(a2_30376), Value((h4_30372 + 0.4))}), listed({Value(b_30377), Value((h4_30372 + 9.4))})}) : listed({listed({Value((a2_30376 + 2.6)), Value((h4_30372 + 0.4))}), listed({Value((b_30377 - 2.6)), Value((h4_30372 + 0.4))})})), listed({listed({Value(a2_30376), Value(6.2)}), (form2_30375 ? listed({Value(a2_30376), Value(h4_30372)}) : listed({Value((a2_30376 + 1.0)), Value((h4_30372 * 0.6))}))})}), q2_30374, Value(1.4), ({ const Value t54466 = L5_30350; ({ const Value t54467[] = {({ const Value t54468[] = {Value(6.0)}; call(r4_30345, undefined, t54468, uint32_t(1)); }), Value(0.7)}; invoke(t54466, NM(154), SITE(34035), t54467, uint32_t(2)); }); })}; call(G.tube6_3200, undefined, t54465, uint32_t(6)); });
}
} else {
if (less(u_30352, Value(0.72), 0)) {
{
double fl_30379 = (5.0 + double(i32((num(({ const Value t54469[] = {Value(2.0)}; call(r4_30345, undefined, t54469, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall6_30380 = ({ const Value t54470[] = {({ Value t54472 = G.PASTEL_3438; element(t54472, double(i32((num(({ const Value t54471[] = {Value(3.0)}; call(r4_30345, undefined, t54471, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30346, undefined, t54470, uint32_t(1)); }); Value t2_30381 = ({ const Value t54473[] = {({ Value t54475 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t54475, double(i32((num(({ const Value t54474[] = {Value(4.0)}; call(r4_30345, undefined, t54474, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30346, undefined, t54473, uint32_t(1)); }); double h4_30382 = (4.0 + (fl_30379 * 3.1));
(void)({ const Value t54476 = P15_30344; ({ const Value t54477[] = {Value(0.0), Value(0.0), Value(w_30353), Value(h4_30382), wall6_30380}; invoke(t54476, NM(488), SITE(34036), t54477, uint32_t(5)); }); });
(void)({ const Value t54478 = P15_30344; ({ const Value t54479[] = {Value((w_30353 * 0.08)), Value(0.0), Value((w_30353 * 0.84)), Value(3.3), ({ const Value t54480[] = {K2_30343, Value(0.25)}; call(G.glass2_3516, undefined, t54480, uint32_t(2)); })}; invoke(t54478, NM(488), SITE(34037), t54479, uint32_t(5)); }); });
(void)({ double t54483 = ((num(i_30347) * 3.0) + 2.0); f568(K2_30343, P15_30344, Value((w_30353 * 0.08)), 0.0, (w_30353 * 0.84), 3.3, Value(t54483), ({ const Value t54481 = L5_30350; ({ const Value t54482[] = {Value(0.25), Value(0.7)}; invoke(t54481, NM(154), SITE(34038), t54482, uint32_t(2)); }); })); });
{ double e_30383 = 0.0;
for (; (e_30383 < fl_30379); (e_30383 = (e_30383 + 1.0))) {
{
(void)({ const Value t54485 = P15_30344; ({ const Value t54486[] = {Value((w_30353 * 0.3)), Value((4.6 + (e_30383 * 3.1))), Value((w_30353 * 0.66)), Value(1.5), ({ const Value t54487[] = {K2_30343, ({ const Value t54488[] = {i_30347, Value(e_30383), Value(1.0)}; call(G.hash_268, undefined, t54488, uint32_t(3)); })}; call(G.pane7_3197, undefined, t54487, uint32_t(2)); })}; invoke(t54485, NM(488), SITE(34039), t54486, uint32_t(5)); }); });
(void)({ const Value t54489 = P15_30344; ({ const Value t54490[] = {Value((w_30353 * 0.3)), Value((6.2 + (e_30383 * 3.1))), Value((w_30353 * 0.68)), Value(0.3), ({ const Value t54491[] = {G.CREAM5_3507}; call(mat5_30346, undefined, t54491, uint32_t(1)); }), Value(false)}; invoke(t54489, NM(488), SITE(34040), t54490, uint32_t(6)); }); });
}
} }
(void)({ const Value t54492 = P15_30344; ({ const Value t54493[] = {Value((w_30353 * 0.08)), Value(3.6), Value((w_30353 * 0.16)), Value((h4_30382 - 0.8)), t2_30381}; invoke(t54492, NM(488), SITE(34041), t54493, uint32_t(5)); }); });
if (big4_30354) {
{ double e_30384 = 0.0;
for (; (e_30384 < (fl_30379 * 3.0)); (e_30384 = (e_30384 + 1.0))) {
(void)({ const Value t54495 = P15_30344; ({ const Value t54496[] = {Value(((w_30353 * 0.12) + (Jmod(e_30384, 3.0) * 0.9))), Value((4.6 + (double(i32((e_30384 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t54497[] = {G.CREAM5_3507}; call(mat5_30346, undefined, t54497, uint32_t(1)); }), Value(false)}; invoke(t54495, NM(488), SITE(34042), t54496, uint32_t(6)); }); });
} }
}
(void)({ const Value t54498 = P15_30344; ({ const Value t54499[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_30353 * 0.2)), Value(4.5)}), listed({Value((w_30353 * 0.4)), Value(3.6)}), listed({Value((w_30353 * 0.6)), Value(4.5)}), listed({Value((w_30353 * 0.8)), Value(3.6)}), listed({Value((w_30353 + 0.4)), Value(4.3)})})}), ({ const Value t54500[] = {G.CREAM5_3507}; call(mat5_30346, undefined, t54500, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_30344, NM(302), SITE(34043))))))}; invoke(t54498, NM(210), SITE(34044), t54499, uint32_t(3)); }); });
(void)({ const Value t54501[] = {K2_30343, P15_30344, ({ Value t54503 = listed({TX(2259), TX(2260), TX(2261), TX(2262)}); element(t54503, double(i32((num(({ const Value t54502[] = {Value(5.0)}; call(r4_30345, undefined, t54502, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_30353 * 0.6)), Value((h4_30382 + 0.5)), Value(1.8), get(G.NEON3_3193, NM(1663), SITE(34045)), Value(1.0)}; call(G.neonText2_3201, undefined, t54501, uint32_t(8)); });
}
} else {
if (less(u_30352, Value(0.86), 0)) {
{
double h4_30385 = 17.0;
(void)f3359(h4_30385, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_30344, w_30353, mat5_30346, K2_30343, L5_30350, i_30347);
double a2_30386 = 1.2; double b_30387 = (w_30353 - 2.4);
(void)({ const Value t54504 = P15_30344; ({ const Value t54505[] = {Value(a2_30386), Value(4.0), Value(b_30387), Value(12.0), ({ const Value t54506[] = {({ Value t54508 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t54508, double(i32((num(({ const Value t54507[] = {Value(2.0)}; call(r4_30345, undefined, t54507, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30346, undefined, t54506, uint32_t(1)); })}; invoke(t54504, NM(488), SITE(34046), t54505, uint32_t(5)); }); });
if (less(walls2_30351, Value(0.0), 0)) {
{
Value q1_30388 = ({ const Value t54509[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_30346, undefined, t54509, uint32_t(1)); }); Value q2_30389 = ({ const Value t54510[] = {({ Value t54512 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t54512, double(i32((num(({ const Value t54511[] = {Value(4.0)}; call(r4_30345, undefined, t54511, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30346, undefined, t54510, uint32_t(1)); }); double o_30390 = Jmod((Jmod(num(i_30347), 4.0) + 4.0), 4.0);
if ((o_30390 == 0.0)) {
{ double e_30391 = 0.0;
for (; (e_30391 < 5.0); (e_30391 = (e_30391 + 1.0))) {
(void)({ const Value t54514 = P15_30344; ({ const Value t54515[] = {({ const Value t54516 = listed({listed({Value((a2_30386 + (b_30387 * (0.02 + (e_30391 * 0.19))))), Value(4.0)}), listed({Value((a2_30386 + (b_30387 * (0.1 + (e_30391 * 0.19))))), Value(4.0)}), listed({Value((a2_30386 + (b_30387 * (0.24 + (e_30391 * 0.19))))), Value(16.0)}), listed({Value((a2_30386 + (b_30387 * (0.16 + (e_30391 * 0.19))))), Value(16.0)})}); ({ const Value t54517[] = {Value(function(w3360, "", 1, {Value(a2_30386), Value(b_30387)}, 2))}; invoke(t54516, NM(16), SITE(34047), t54517, uint32_t(1)); }); }), (truthy(double(i32(e_30391) & i32(1.0))) ? q1_30388 : q2_30389), Value(false)}; invoke(t54514, NM(487), SITE(34048), t54515, uint32_t(3)); }); });
} }
} else {
if ((o_30390 == 1.0)) {
{ double e_30394 = 0.0;
for (; (e_30394 < 12.0); (e_30394 = (e_30394 + 1.0))) {
(void)({ const Value t54519 = P15_30344; ({ const Value t54520[] = {Value((a2_30386 + (b_30387 * (0.1 + (0.16 * Jmod(e_30394, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_30394 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t54521 = e_30394; (t54521 + double(i32((e_30394 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_30388 : q2_30389), Value(false)}; invoke(t54519, NM(349), SITE(34049), t54520, uint32_t(5)); }); });
} }
} else {
if ((o_30390 == 2.0)) {
{ Box* v_30395 = box(Value(0.0));
for (bool t54522 = false;; t54522 = true) { if (t54522) { v_30395 = box(v_30395->v); (v_30395->v = Value((num(v_30395->v) + 1.0)));
 } if (!less(v_30395->v, Value(3.0), 0)) break;
(void)({ const Value t54523 = P15_30344; ({ const Value t54524[] = {listed({({ const Value t54525 = global(NM(122), SITE(34050)); ({ const Value t54526[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3361, "", 2, {Value(a2_30386), Value(b_30387), Value(reinterpret_cast<uint64_t>(v_30395), 0)}, 2))}; invoke(t54525, NM(123), SITE(34051), t54526, uint32_t(2)); }); })}), (truthy(double(i32(num(v_30395->v)) & i32(1.0))) ? q1_30388 : q2_30389), Value(Jmax(1.6, (0.9 * num(get(P15_30344, NM(302), SITE(34052))))))}; invoke(t54523, NM(210), SITE(34053), t54524, uint32_t(3)); }); });
} }
} else {
{ double e_30398 = 0.0;
for (; (e_30398 < 7.0); (e_30398 = (e_30398 + 1.0))) {
(void)({ const Value t54528 = P15_30344; ({ const Value t54529[] = {listed({listed({Value((a2_30386 + ((b_30387 * e_30398) / 7.0))), Value(4.0)}), listed({Value((a2_30386 + ((b_30387 * (e_30398 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t54530[] = {Value((30.0 + e_30398))}; call(r4_30345, undefined, t54530, uint32_t(1)); })))))}), listed({Value((a2_30386 + ((b_30387 * (e_30398 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_30398) & i32(1.0))) ? q1_30388 : q2_30389), Value(false)}; invoke(t54528, NM(487), SITE(34054), t54529, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_30351)) {
{
(void)({ const Value t54531 = P15_30344; ({ const Value t54532[] = {Value((a2_30386 + (b_30387 * 0.7))), Value(11.8), Value(2.6), ({ const Value t54533[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_30346, undefined, t54533, uint32_t(1)); }), Value(false)}; invoke(t54531, NM(349), SITE(34055), t54532, uint32_t(5)); }); });
{ double e_30399 = 0.0;
for (; (e_30399 < 5.0); (e_30399 = (e_30399 + 1.0))) {
(void)({ const Value t54535 = P15_30344; ({ const Value t54536[] = {listed({listed({Value((a2_30386 + (b_30387 * (0.06 + (0.17 * e_30399))))), Value(4.2)}), listed({Value((a2_30386 + (b_30387 * (0.1 + (0.17 * e_30399))))), Value((7.0 + (Jmod(e_30399, 2.0) * 2.0))), Value((a2_30386 + (b_30387 * (0.2 + (0.17 * e_30399))))), Value(4.2)})}), ({ const Value t54537[] = {({ Value t54538 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t54538, double(i32(e_30399) & i32(1.0))); })}; call(mat5_30346, undefined, t54537, uint32_t(1)); }), Value(false)}; invoke(t54535, NM(722), SITE(34056), t54536, uint32_t(3)); }); });
} }
(void)f3305(K2_30343, P15_30344, Value((a2_30386 + 3.6)), Value(9.4), i_30347, ({ const Value t54539[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_30346, undefined, t54539, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t54540 = P15_30344; ({ const Value t54541[] = {listed({listed({Value((a2_30386 + 2.0)), Value(6.0)}), listed({Value((a2_30386 + 5.0)), Value(14.0), Value((a2_30386 + 9.0)), Value(10.0)}), listed({Value((a2_30386 + 13.0)), Value(6.0), Value((a2_30386 + 16.0)), Value(13.0)}), listed({Value((a2_30386 + 12.0)), Value(8.0), Value((a2_30386 + 9.0)), Value(8.0)}), listed({Value((a2_30386 + 5.0)), Value(9.0), Value((a2_30386 + 2.0)), Value(6.0)})}), ({ const Value t54542[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30346, undefined, t54542, uint32_t(1)); }), Value(false)}; invoke(t54540, NM(722), SITE(34057), t54541, uint32_t(3)); }); });
(void)({ const Value t54543 = P15_30344; ({ const Value t54544[] = {Value((a2_30386 + 16.0)), Value(13.0), Value(1.2), ({ const Value t54545[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30346, undefined, t54545, uint32_t(1)); }), Value(false)}; invoke(t54543, NM(349), SITE(34058), t54544, uint32_t(5)); }); });
(void)({ const Value t54546 = P15_30344; ({ const Value t54547[] = {listed({listed({Value((a2_30386 + 16.8)), Value(13.4)}), listed({Value((a2_30386 + 18.6)), Value(12.6)}), listed({Value((a2_30386 + 16.9)), Value(12.2)})}), ({ const Value t54548[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_30346, undefined, t54548, uint32_t(1)); }), Value(false)}; invoke(t54546, NM(487), SITE(34059), t54547, uint32_t(3)); }); });
(void)({ const Value t54549 = P15_30344; ({ const Value t54550[] = {listed({listed({listed({Value((a2_30386 + 8.0)), Value(7.8)}), listed({Value((a2_30386 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_30386 + 9.6)), Value(7.8)}), listed({Value((a2_30386 + 9.6)), Value(4.2)})})}), ({ const Value t54551[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30346, undefined, t54551, uint32_t(1)); }), Value(2.0)}; invoke(t54549, NM(210), SITE(34060), t54550, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t54552(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t54552.next();) { const Value t54553 = listOf(t54552.now()); Value e_30400 = element(t54553, 0.0); Value k_30401 = element(t54553, 1.0);
(void)({ double t54556 = (9.0 + (3.0 * num(({ const Value t54554[] = {add(Value(20.0), k_30401)}; call(r4_30345, undefined, t54554, uint32_t(1)); })))); Value t54557 = add(Value((num(i_30347) * 3.0)), k_30401); Value t54558 = ({ const Value t54555[] = {G.LEAF2_3504}; call(mat5_30346, undefined, t54555, uint32_t(1)); }); f3305(K2_30343, P15_30344, e_30400, Value(t54556), t54557, t54558, (equal(k_30401, Value(1.0)) ? TX(2242) : TX(2241))); });
}
for (Walk t54559(listed({Value(4.0), Value(12.6)})); t54559.next();) { Value a2_30402 = t54559.now();
{
Value q2_30403 = ({ const Value t54561 = ({ Value t54560 = G.SHADE_3441; element(t54560, double(i32(Jmod(double(i32(num(add(Value((num(i_30347) * 5.0)), a2_30402))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t54561) ? t54561 : element(G.SHADE_3441, 0.0); });
(void)({ const Value t54562 = P15_30344; ({ const Value t54563[] = {a2_30402, Value(0.5), Value(6.0), Value(2.5), ({ const Value t54564[] = {q2_30403}; call(mat5_30346, undefined, t54564, uint32_t(1)); })}; invoke(t54562, NM(488), SITE(34061), t54563, uint32_t(5)); }); });
(void)({ const Value t54565 = P15_30344; ({ const Value t54566[] = {add(a2_30402, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t54567 = K2_30343; ({ const Value t54568[] = {({ const Value t54569 = K2_30343; ({ const Value t54570[] = {({ const Value t54571 = L5_30350; ({ const Value t54572[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t54571, NM(193), SITE(34062), t54572, uint32_t(1)); }); }), G.WARM19_3501, Value((0.8 * num(get(L5_30350, NM(65), SITE(34063)))))}; invoke(t54569, NM(480), SITE(34064), t54570, uint32_t(3)); }); })}; invoke(t54567, NM(479), SITE(34065), t54568, uint32_t(1)); }); })}; invoke(t54565, NM(488), SITE(34066), t54566, uint32_t(5)); }); });
(void)({ const Value t54573 = P15_30344; ({ const Value t54574[] = {listed({listed({add(a2_30402, Value(0.8)), Value(2.4)}), listed({add(a2_30402, Value(0.5)), Value(3.0)}), listed({add(a2_30402, Value(4.6)), Value(3.0)}), listed({add(a2_30402, Value(4.4)), Value(2.4)})}), ({ const Value t54575[] = {G.CREAM5_3507}; call(mat5_30346, undefined, t54575, uint32_t(1)); })}; invoke(t54573, NM(487), SITE(34067), t54574, uint32_t(2)); }); });
for (Walk t54576(listed({Value(1.2), Value(4.8)})); t54576.next();) { Value x_30404 = t54576.now();
(void)({ const Value t54577 = P15_30344; ({ const Value t54578[] = {add(a2_30402, x_30404), Value(0.45), Value(0.45), ({ const Value t54579[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_30346, undefined, t54579, uint32_t(1)); })}; invoke(t54577, NM(349), SITE(34068), t54578, uint32_t(4)); }); });
}
(void)({ const Value t54580 = P15_30344; ({ const Value t54581[] = {({ Value t54582 = listed({TX(2263), TX(2264), TX(2265), TX(2266)}); element(t54582, double(i32(double(i32(num(add(i_30347, a2_30402))) | i32(0.0))) & i32(3.0))); }), add(a2_30402, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t54583[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30346, undefined, t54583, uint32_t(1)); })}; invoke(t54580, NM(39), SITE(34069), t54581, uint32_t(5)); }); });
if (less(get(get(K2_30343, NM(268), SITE(34070)), NM(174), SITE(34071)), Value(9.0), 1)) {
(void)({ const Value t54584[] = {K2_30343, add(add(X_30349, a2_30402), Value(2.6)), Value(double(i32(num(add(i_30347, a2_30402))) | i32(0.0))), made(SHAPE(273), {Value(1.0)})}; call(G.person2_3541, undefined, t54584, uint32_t(4)); });
}
}
}
(void)({ const Value t54585[] = {K2_30343, P15_30344, ({ const Value t54586 = global(NM(122), SITE(34072)); ({ const Value t54587[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3362, "", 2, {}, 2))}; invoke(t54586, NM(123), SITE(34073), t54587, uint32_t(2)); }); }), G.WARM19_3501, Value(1.0), Value(1.0)}; call(G.lampRow_3258, undefined, t54585, uint32_t(6)); });
}
}
}
}
}
if ((less(u_30352, Value(0.86), 0) && less(({ const Value t54588[] = {Value(9.0)}; call(r4_30345, undefined, t54588, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t54591 = (8.0 + (3.0 * num(({ const Value t54589[] = {Value(10.0)}; call(r4_30345, undefined, t54589, uint32_t(1)); })))); double t54592 = ((num(i_30347) * 5.0) + 1.0); f3305(K2_30343, P15_30344, Value((w_30353 + 1.2)), Value(t54591), Value(t54592), ({ const Value t54590[] = {G.LEAF2_3504}; call(mat5_30346, undefined, t54590, uint32_t(1)); }), TX(2242)); });
}
return undefined;
}
Value w3358(const Call& c) { (void)c;  return Value(f3358(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// put 117015
Value w3426(const Call& c) { (void)c;   const Value U2_30887 = c.fn->held_()[0]; const double X_30889 = num(c.fn->held_()[1]); const double z_30890 = num(c.fn->held_()[2]);  Value k_30913 = c[0]; Value x_30914 = c[1]; Value dz_30915 = c[2]; Value w_30916 = c[3]; Value h4_30917 = c[4]; Value t55942 = c[5]; if (t55942.undef()) t55942 = Value(0.0); Value sd_30918 = t55942; 
return ({ const Value t55943 = U2_30887; ({ const Value t55944[] = {add(TX(2299), k_30913), add(Value(X_30889), x_30914), add(Value(z_30890), dz_30915), w_30916, h4_30917, sd_30918, Value(function(w3427, "", 1, {k_30913, w_30916, h4_30917, sd_30918}, 2))}; invoke(t55943, NM(1152), SITE(34889), t55944, uint32_t(7)); }); });
}
// h4 119075
Value f3651(double i_32361, Value C7_32334) { Globals& G = *now_; 
return ({ const Value t59264[] = {get(C7_32334, NM(80), SITE(36992)), Value(i_32361)}; call(G.hash_268, undefined, t59264, uint32_t(2)); });
}
// function 119606
Value w3666(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32565 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_32567 = c[0]; 
return ({ const Value t59703[] = {B14_32567, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_32565->v), 6.0) + 6.0), 6.0))}; call(G.ROOF3_3798, undefined, t59703, uint32_t(4)); });
}
// suit 120876
Value f3713(Value K2_32896, Value x_32897, Value y_32898, double m3_32899, Value o_32900) { Globals& G = *now_; if (missing(o_32900)) o_32900 = Value(object()); 
double id_32901 = std::fabs(std::floor(num(({ const Value t60528 = get(o_32900, NM(80), SITE(37682)); truthy(t60528) ? t60528 : Value(0.0); })))); bool she_32902 = less(({ const Value t60529[] = {Value(id_32901), Value(8131.0)}; call(G.hash_268, undefined, t60529, uint32_t(2)); }), Value(0.5), 0); const Value t60532 = listOf(({ Value t60531 = G.PERSON_3866; element(t60531, std::floor((6.0 * num(({ const Value t60530[] = {Value(id_32901), Value(8132.0)}; call(G.hash_268, undefined, t60530, uint32_t(2)); }))))); })); Value hair_32903 = element(t60532, 0.0); Value skin4_32904 = element(t60532, 1.0); Value base11_32905 = made(SHAPE(599), {hair_32903, skin4_32904, Value(she_32902), ({ const Value t60533 = get(o_32900, NM(152), SITE(37683)); truthy(t60533) ? t60533 : Value((she_32902 ? 0.95 : 1.02)); }), Value(((she_32902 && less(({ const Value t60534[] = {Value(id_32901), Value(8133.0)}; call(G.hash_268, undefined, t60534, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_32902 && less(({ const Value t60535[] = {Value(id_32901), Value(8133.0)}; call(G.hash_268, undefined, t60535, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_32902 && less(({ const Value t60536[] = {Value(id_32901), Value(8134.0)}; call(G.hash_268, undefined, t60536, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t60537 = K2_32896; needObject(t60537); Value c2_32906 = get(t60537, NM(186), SITE(37684)); Value t_32907 = add(get(K2_32896, NM(507), SITE(37685)), Value(Jmod(id_32901, 50.0)));
(void)({ const Value t60538 = c2_32906; invoke(t60538, NM(35), SITE(37686), nullptr, uint32_t(0)); });
if (truthy(get(o_32900, NM(245), SITE(37687)))) {
{
(void)({ const Value t60539 = c2_32906; ({ const Value t60540[] = {x_32897, y_32898}; invoke(t60539, NM(187), SITE(37688), t60540, uint32_t(2)); }); });
(void)({ const Value t60541 = c2_32906; ({ const Value t60542[] = {Value(({ double t60544 = (-num(get(o_32900, NM(245), SITE(37689)))); (t60544 * num(({ const Value t60543 = get(o_32900, NM(370), SITE(37690)); truthy(t60543) ? t60543 : Value(1.0); }))); }))}; invoke(t60541, NM(279), SITE(37691), t60542, uint32_t(1)); }); });
(void)(x_32897 = (y_32898 = Value(0.0)));
}
}
(void)({ Value t60557 = x_32897; double t60558 = ({ Value t60546 = y_32898; (num(t60546) - (num(({ const Value t60545 = get(o_32900, NM(145), SITE(37692)); truthy(t60545) ? t60545 : Value(0.0); })) * m3_32899)); }); f959(c2_32906, t60557, Value(t60558), Value(m3_32899), ({ Obj* t60547 = object(13); copyInto(t60547, base11_32905); copyInto(t60547, f1186(Value(id_32901), base11_32905)); t60547->put(NM(370), ({ const Value t60548 = get(o_32900, NM(370), SITE(37693)); truthy(t60548) ? t60548 : Value(1.0); })); t60547->put(NM(361), ({ const Value t60551 = ({ const Value t60550 = ({ Value t60549 = G.POSE_3867; element(t60549, get(o_32900, NM(361), SITE(37694))); }); truthy(t60550) ? t60550 : get(o_32900, NM(361), SITE(37695)); }); truthy(t60551) ? t60551 : (truthy(Jmod(id_32901, 3.0)) ? TX(637) : TX(1213)); })); t60547->put(NM(784), get(o_32900, NM(655), SITE(37696))); t60547->put(NM(172), get(o_32900, NM(172), SITE(37697))); t60547->put(NM(737), get(o_32900, NM(737), SITE(37698))); t60547->put(NM(470), (truthy(get(o_32900, NM(172), SITE(37701))) ? Value(0.0) : get(get(K2_32896, NM(207), SITE(37699)), NM(65), SITE(37700)))); t60547->put(NM(169), (less(get(get(K2_32896, NM(207), SITE(37702)), NM(65), SITE(37703)), Value(0.02), 1) ? Value(function(w3714, "", 1, {K2_32896}, 2)) : null)); t60547->put(NM(168), ({ const Value t60553 = get(o_32900, NM(372), SITE(37704)); truthy(t60553) ? t60553 : ({ const Value t60552[] = {K2_32896}; call(G.tone__3868, undefined, t60552, uint32_t(1)); }); })); t60547->put(NM(49), ({ const Value t60556 = get(o_32900, NM(49), SITE(37705)); truthy(t60556) ? t60556 : ({ const Value t60554 = K2_32896; ({ const Value t60555[] = {get(K2_32896, NM(49), SITE(37706)), Value(0.8)}; invoke(t60554, NM(479), SITE(37707), t60555, uint32_t(2)); }); }); })); t60547->put(NM(507), t_32907); t60547->put(NM(174), t_32907); Value{t60547}; })); });
(void)({ const Value t60559 = c2_32906; invoke(t60559, NM(40), SITE(37708), nullptr, uint32_t(0)); });
return undefined;
}
// door5 121740
Value f3763(double x_33261, double y_33262, Value P15_33237, Value dark5_33248, Value warm16_33250, Value L5_33243, Value K2_33236) { Globals& G = *now_; if (missing(y_33262)) y_33262 = 0.0; 
(void)({ const Value t61264 = P15_33237; ({ const Value t61265[] = {Value((x_33261 - 1.2)), Value(y_33262), Value(2.4), Value(2.9), dark5_33248}; invoke(t61264, NM(488), SITE(38166), t61265, uint32_t(5)); }); });
(void)({ const Value t61266 = P15_33237; ({ const Value t61267[] = {Value((x_33261 - 0.8)), Value((y_33262 + 0.1)), Value(1.6), Value(2.4), warm16_33250}; invoke(t61266, NM(488), SITE(38167), t61267, uint32_t(5)); }); });
if (less(get(L5_33243, NM(65), SITE(38168)), Value(0.02), 1)) {
(void)({ const Value t61268[] = {K2_33236, ({ const Value t61269 = P15_33237; ({ const Value t61270[] = {Value(x_33261)}; invoke(t61269, NM(481), SITE(38169), t61270, uint32_t(1)); }); }), ({ const Value t61271 = P15_33237; ({ const Value t61272[] = {Value((y_33262 + 1.6))}; invoke(t61271, NM(485), SITE(38170), t61272, uint32_t(1)); }); }), Value((3.4 * num(get(P15_33237, NM(302), SITE(38171))))), G.WARM24_3851, Value((0.5 * num(get(L5_33243, NM(65), SITE(38172)))))}; call(G.glow3_3199, undefined, t61268, uint32_t(6)); });
}
return undefined;
}
// cranes 125079
Value f3994(Value K2_35040, Value i_35041, Value T6_35042) { Globals& G = *now_; 
Value P15_35043 = ({ const Value t65763[] = {K2_35040, T6_35042}; call(G.at10_4036, undefined, t65763, uint32_t(2)); }); Value q2_35044 = ({ const Value t65764 = T6_35042; ({ const Value t65765[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t65764, NM(484), SITE(40424), t65765, uint32_t(1)); }); }); Value w_35045 = ({ const Value t65766 = T6_35042; ({ const Value t65767[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t65766, NM(484), SITE(40425), t65767, uint32_t(1)); }); }); double n3_35046 = 5.0;
(void)({ const Value t65768[] = {K2_35040, P15_35043, Value(140.0), T6_35042}; call(G.quay3_4049, undefined, t65768, uint32_t(4)); });
{ double e_35047 = 0.0;
for (; (e_35047 < 16.0); (e_35047 = (e_35047 + 1.0))) {
{ double k_35048 = 0.0;
for (; ({ double t65773 = k_35048; (t65773 < (1.0 + double(i32((num(({ const Value t65771 = T6_35042; ({ const Value t65772[] = {Value((30.0 + e_35047))}; invoke(t65771, NM(61), SITE(40426), t65772, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_35048 = (k_35048 + 1.0))) {
(void)({ const Value t65774 = P15_35043; ({ const Value t65775[] = {Value(((-120.0) + (e_35047 * 15.0))), Value((k_35048 * 2.6)), Value(14.0), Value(2.5), ({ const Value t65776 = T6_35042; ({ const Value t65777[] = {({ Value t65780 = G.BAND_3915; element(t65780, Jmod(double(i32(num(({ double t65779 = ({ double t65778 = (e_35047 * 3.0); (t65778 + (k_35048 * 5.0)); }); add(Value(t65779), get(i_35041, NM(516), SITE(40427))); }))) & i32(255.0)), 8.0)); })}; invoke(t65776, NM(484), SITE(40428), t65777, uint32_t(1)); }); }), Value(false)}; invoke(t65774, NM(488), SITE(40429), t65775, uint32_t(6)); }); });
} }
} }
{ double j_35049 = 0.0;
for (; (j_35049 < n3_35046); (j_35049 = (j_35049 + 1.0))) {
{
double a2_35050 = ({ double t65784 = ((j_35049 - 2.0) * 46.0); (t65784 + (12.0 * num(({ const Value t65782 = T6_35042; ({ const Value t65783[] = {Value(j_35049)}; invoke(t65782, NM(61), SITE(40430), t65783, uint32_t(1)); }); })))); }); double up6_35051 = (less(({ const Value t65785 = T6_35042; ({ const Value t65786[] = {Value((10.0 + j_35049))}; invoke(t65785, NM(61), SITE(40431), t65786, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_35052 = listed({listed({listed({Value((a2_35050 - 9.0)), Value(0.0)}), listed({Value((a2_35050 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_35050 + 9.0)), Value(0.0)}), listed({Value((a2_35050 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_35050 - 9.0)), Value(14.0)}), listed({Value((a2_35050 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_35050 - 9.0)), Value(38.0)}), listed({Value((a2_35050 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_35050 - 9.0)), Value(14.0)}), listed({Value((a2_35050 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_35050 + 2.0)), Value(46.0)}), listed({Value((a2_35050 + 4.0)), Value(66.0)}), listed({Value((a2_35050 + 9.0)), Value(46.0)})}), (truthy(up6_35051) ? listed({listed({Value((a2_35050 - 9.0)), Value(44.0)}), listed({Value((a2_35050 - 30.0)), Value(84.0)}), listed({Value((a2_35050 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_35050 - 48.0)), Value(44.0)}), listed({Value((a2_35050 + 24.0)), Value(44.0)})})), (truthy(up6_35051) ? listed({listed({Value((a2_35050 + 24.0)), Value(44.0)}), listed({Value((a2_35050 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_35050 - 44.0)), Value(45.0)}), listed({Value((a2_35050 + 4.0)), Value(66.0)}), listed({Value((a2_35050 + 22.0)), Value(45.0)})}))});
(void)({ const Value t65787 = P15_35043; ({ const Value t65788[] = {l_35052, (truthy(double(i32(j_35049) & i32(1.0))) ? w_35045 : q2_35044), Value(Jmax(1.1, (1.5 * num(get(P15_35043, NM(302), SITE(40432))))))}; invoke(t65787, NM(210), SITE(40433), t65788, uint32_t(3)); }); });
if (!truthy(up6_35051)) {
{
double x_35053 = ((a2_35050 - 28.0) + (22.0 * std::sin(({ double t65789 = (num(get(K2_35040, NM(507), SITE(40434))) * 0.05); (t65789 + (j_35049 * 2.0)); })))); double y_35054 = (16.0 + (12.0 * std::sin(({ double t65790 = (num(get(K2_35040, NM(507), SITE(40435))) * 0.07); (t65790 + j_35049); }))));
(void)({ const Value t65791 = P15_35043; ({ const Value t65792[] = {listed({listed({listed({Value(x_35053), Value(44.0)}), listed({Value(x_35053), Value(y_35054)})})}), get(T6_35042, NM(49), SITE(40436)), Value(0.7)}; invoke(t65791, NM(210), SITE(40437), t65792, uint32_t(3)); }); });
(void)({ const Value t65793 = P15_35043; ({ const Value t65794[] = {Value((x_35053 - 5.0)), Value((y_35054 - 2.6)), Value(10.0), Value(2.5), ({ const Value t65795 = T6_35042; ({ const Value t65796[] = {({ Value t65797 = G.BAND_3915; element(t65797, Jmod(((j_35049 * 3.0) + 1.0), 8.0)); })}; invoke(t65795, NM(484), SITE(40438), t65796, uint32_t(1)); }); }), Value(false)}; invoke(t65793, NM(488), SITE(40439), t65794, uint32_t(6)); }); });
}
}
if (less(({ const Value t65798[] = {K2_35040}; call(G.eve3_3928, undefined, t65798, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t65799 = T6_35042; ({ const Value t65800[] = {({ const Value t65801 = P15_35043; ({ const Value t65802[] = {Value((a2_35050 + 4.0))}; invoke(t65801, NM(481), SITE(40440), t65802, uint32_t(1)); }); }), ({ const Value t65803 = P15_35043; ({ const Value t65804[] = {Value(66.0)}; invoke(t65803, NM(485), SITE(40441), t65804, uint32_t(1)); }); }), Value(1.6)}; invoke(t65799, NM(66), SITE(40442), t65800, uint32_t(3)); }); });
(void)({ const Value t65805 = T6_35042; ({ const Value t65806[] = {({ const Value t65807 = P15_35043; ({ const Value t65808[] = {Value((a2_35050 - 9.0))}; invoke(t65807, NM(481), SITE(40443), t65808, uint32_t(1)); }); }), ({ const Value t65809 = P15_35043; ({ const Value t65810[] = {Value(44.0)}; invoke(t65809, NM(485), SITE(40444), t65810, uint32_t(1)); }); }), Value(1.4)}; invoke(t65805, NM(66), SITE(40445), t65806, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3994(const Call& c) { (void)c;  return Value(f3994(c[0], c[1], c[2])); }
// H7 126336
Value f4028(Value X_35317, Value world_35308) { 
return ({ const Value t66487 = world_35308; ({ const Value t66488[] = {X_35317}; invoke(t66487, NM(42), SITE(40837), t66488, uint32_t(1)); }); });
}
// e 129566
Value f4078(Value y_35726, Value d_35727, Value p_35721, double q2_35724, Value out10_35711) { Globals& G = *now_; 
Value v_35728 = ({ const Value t67219[] = {p_35721, add(Value(q2_35724), d_35727)}; call(G.lay3_4171, undefined, t67219, uint32_t(2)); });
return listed({({ Value t67220 = get(p_35721, NM(7), SITE(41244)); add(t67220, element(v_35728, 0.0)); }), Value((num(y_35726) - num(get(out10_35711, NM(8), SITE(41245))))), ({ Value t67221 = get(p_35721, NM(522), SITE(41246)); add(t67221, element(v_35728, 1.0)); })});
}
Value w4078(const Call& c) { (void)c; const Value p_35721 = c.fn->held_()[0]; const double q2_35724 = num(c.fn->held_()[1]); const Value out10_35711 = c.fn->held_()[2]; return Value(f4078(c[0], c[1], p_35721, q2_35724, out10_35711)); }
// function 130220
Value w4195(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36378 = c.fn->held_()[0];  Value e_36384 = c[0]; 
return ({ const Value t68295[] = {sc_36378, get(e_36384, NM(1204), SITE(42086))}; call(G.A__4232, undefined, t68295, uint32_t(2)); });
}
// function 131477
Value w4355(const Call& c) { (void)c;   const Value T6_37655 = c.fn->held_()[0]; const Value sc_37656 = c.fn->held_()[1]; const Value L5_37657 = c.fn->held_()[2]; const Value i_37658 = c.fn->held_()[3]; const Value S44_37662 = c.fn->held_()[4];   
return f4341(T6_37655, sc_37656, L5_37657, i_37658, S44_37662);
}
// wx 132320
double f4400(Value s2_38051, Value t_37994, Value K2_37998) { 
return ({ double t71381 = Jmod((num(s2_38051) - num(get(t_37994, NM(103), SITE(43997)))), 3600.0); (t71381 + (truthy(get(K2_37998, NM(92), SITE(43998))) ? 10000.0 : 1.0)); });
}
// side8 135157
Value f4508(Value lo_38876, Value hi_38877, Value p_38869) { 
Value out10_38878 = Value(array());
{ double i_38879 = 0.0;
for (; ({ double t72276 = i_38879; less(Value(t72276), lengthOf(p_38869, SITE(44359)), 0); }); (i_38879 = (i_38879 + 1.0))) {
{
Value q2_38880 = element(p_38869, i_38879); Value r4_38881 = element(p_38869, ({ double t72277 = (i_38879 + 1.0); Jmod(t72277, num(lengthOf(p_38869, SITE(44360)))); })); bool a2_38882 = (less(element(q2_38880, 1.0), lo_38876, 3) && less(element(q2_38880, 1.0), hi_38877, 2)); Value cross6_38883 = ({ const Value t72280 = ({ const Value t72278 = listed({lo_38876, hi_38877}); ({ const Value t72279[] = {Value(function(w4509, "", 1, {q2_38880, r4_38881}, 2))}; invoke(t72278, NM(70), SITE(44361), t72279, uint32_t(1)); }); }); ({ const Value t72281[] = {Value(function(w4510, "", 2, {r4_38881, q2_38880}, 2))}; invoke(t72280, NM(78), SITE(44362), t72281, uint32_t(1)); }); });
if (a2_38882) {
(void)({ const Value t72282 = out10_38878; ({ const Value t72283[] = {q2_38880}; invoke(t72282, NM(2), SITE(44363), t72283, uint32_t(1)); }); });
}
for (Walk t72284(cross6_38883); t72284.next();) { Value v_38887 = t72284.now();
(void)({ const Value t72285 = out10_38878; ({ const Value t72286[] = {listed({({ Value t72291 = element(q2_38880, 0.0); add(t72291, Value(({ double t72290 = ({ double t72288 = ({ Value t72287 = element(r4_38881, 0.0); (num(t72287) - num(element(q2_38880, 0.0))); }); (t72288 * (num(v_38887) - num(element(q2_38880, 1.0)))); }); (t72290 / ({ Value t72289 = element(r4_38881, 1.0); (num(t72289) - num(element(q2_38880, 1.0))); })); }))); }), v_38887})}; invoke(t72285, NM(2), SITE(44364), t72286, uint32_t(1)); }); });
}
}
} }
return out10_38878;
}
// function 138147
Value w4677(const Call& c) { (void)c;   const Value sx_40034 = c.fn->held_()[0]; Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value nc_39993 = c.fn->held_()[3]; const Value y02_39991 = c.fn->held_()[4]; const Value dy_39992 = c.fn->held_()[5];  Value a2_40053 = c[0]; Value y_40054 = c[1]; Value b_40055 = c[2]; 
return listed({Value((((less(sx_40034, Value(0.0), 1) ? (num(b_40055) - num(B14_39777->v)) : (num(add(B14_39777->v, D11_39778->v)) - num(b_40055))) / num(D11_39778->v)) * num(nc_39993))), Value(((num(y_40054) - num(y02_39991)) / num(dy_39992)))});
}
// function 138238
Value w4697(const Call& c) { (void)c;     Value m3_40155 = c[0]; 
return made(SHAPE(705), {m3_40155, f4694(get(m3_40155, NM(117), SITE(46133))), get(m3_40155, NM(433), SITE(46134))});
}
// at19 138923
double f4785(Value p2_40709, Value X_40699, Value W9_40701) { Globals& G = *now_; 
double e_40710 = (1.0 / 1.24); double v_40711 = (less(p2_40709, Value(0.0), 2) ? (e_40710 * (1.0 - std::sqrt(num(({ const Value t75349[] = {Value(((-num(p2_40709)) / 12.0))}; call(G.clamp13_4553, undefined, t75349, uint32_t(1)); }))))) : (e_40710 + ((1.0 - e_40710) * num(({ const Value t75350[] = {Value(std::sqrt((num(p2_40709) / 1.2)))}; call(G.clamp13_4553, undefined, t75350, uint32_t(1)); })))));
return ({ double t75351 = (num(X_40699) - num(W9_40701)); (t75351 + (v_40711 * num(W9_40701))); });
}
// function 139721
Value w4818(const Call& c) { (void)c;   const Value c2_40895 = c.fn->held_()[0]; const Value x_40896 = c.fn->held_()[1]; const double e_40911 = num(c.fn->held_()[2]); const Value y_40897 = c.fn->held_()[3]; const Value m3_40898 = c.fn->held_()[4];  const Value t75892 = listOf(c[0]); Value a2_40917 = element(t75892, 0.0); Value b_40918 = element(t75892, 1.0); Value i_40919 = c[1]; 
return (truthy(i_40919) ? ({ const Value t75893 = c2_40895; ({ const Value t75894[] = {add(x_40896, Value((num(a2_40917) * e_40911))), Value((num(y_40897) - (num(b_40918) * num(m3_40898))))}; invoke(t75893, NM(276), SITE(47263), t75894, uint32_t(2)); }); }) : ({ const Value t75895 = c2_40895; ({ const Value t75896[] = {add(x_40896, Value((num(a2_40917) * e_40911))), Value((num(y_40897) - (num(b_40918) * num(m3_40898))))}; invoke(t75895, NM(326), SITE(47264), t75896, uint32_t(2)); }); }));
}
// face7 139869
Value f4857(Value X0_41094, Value X1_41095, double o0_41096, Value o1_41097, double y02_41098, Value y12_41099, Value c2_41100, double k_41101, Value L5_40965, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { if (missing(k_41101)) k_41101 = 3.0; 
return ({ const Value t76380 = L5_40965; ({ const Value t76381[] = {f4853(X0_41094, Value(o0_41096), Value(y02_41098), out10_40966, cache2_40971, sc_40964, S03_40968), f4853(X1_41095, o1_41097, Value(y02_41098), out10_40966, cache2_40971, sc_40964, S03_40968), f4853(X1_41095, o1_41097, y12_41099, out10_40966, cache2_40971, sc_40964, S03_40968), f4853(X0_41094, Value(o0_41096), y12_41099, out10_40966, cache2_40971, sc_40964, S03_40968), c2_41100, Value(k_41101)}; invoke(t76380, NM(767), SITE(47440), t76381, uint32_t(6)); }); });
}
// t 140522
Value f4916(double x_41578, double y_41579, Value X_41574, Value o_41576, Value out10_41465, Value cache2_41470, Value sc_41463) { 
return ({ double t77120 = (num(X_41574) - 0.05); f4904(Value(t77120), add(o_41576, Value(x_41578)), Value((2.1 + y_41579)), out10_41465, cache2_41470, sc_41463); });
}
// function 140871
Value w4961(const Call& c) { (void)c;     const Value t77485 = listOf(c[0]); Value s3_41882 = element(t77485, 0.0); Value z_41883 = element(t77485, 1.0); Value size2_41884 = element(t77485, 2.0); Value paint4_41885 = element(t77485, 3.0); Value H7_41886 = element(t77485, 4.0); 
return made(SHAPE(735), {s3_41882, z_41883, size2_41884, paint4_41885, H7_41886});
}
// function 140871
Value w4962(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41880 = c.fn->held_()[0]; const Value id_41874 = c.fn->held_()[1];  const Value t77486 = listOf(c[0]); Value zr_41887 = element(t77486, 0.0); Value W9_41888 = element(t77486, 1.0); Value high4_41889 = element(t77486, 2.0); Value per_41890 = element(t77486, 3.0); Value t77487 = element(t77486, 4.0); if (t77487.undef()) t77487 = zr_41887; Value z_41891 = t77487; 
Value q2_41892 = Value(array());
{ Box* x_41893 = box(Value((std::ceil(((num(get(c2_41880, NM(461), SITE(48208))) / num(W9_41888)) - 0.5)) * num(W9_41888))));
for (bool t77488 = false;; t77488 = true) { if (t77488) { x_41893 = box(x_41893->v); (void)(x_41893->v = add(x_41893->v, W9_41888));
 } if (!({ Value t77490 = ({ Value t77489 = x_41893->v; add(t77489, Value((num(W9_41888) / 2.0))); }); less(t77490, get(c2_41880, NM(101), SITE(48209)), 2); })) break;
{
Value i_41894 = made(SHAPE(736), {zr_41887, z_41891, W9_41888, Value((-1.0)), element(G.DRAW2_4684, id_41874)});
(void)({ const Value t77491 = q2_41892; ({ const Value t77492[] = {made(SHAPE(737), {({ Value t77493 = x_41893->v; add(t77493, Value((num(W9_41888) / 2.0))); }), z_41891, listed({add(W9_41888, Value(1.0)), high4_41889, per_41890}), Value(function(w4963, "paint", 1, {i_41894, Value(reinterpret_cast<uint64_t>(x_41893), 0), W9_41888}, 2))})}; invoke(t77491, NM(2), SITE(48210), t77492, uint32_t(1)); }); });
}
} }
return q2_41892;
}
// function 144161
Value w5019(const Call& c) { (void)c;   const Value poly2_42187 = c.fn->held_()[0]; const Value v_42189 = c.fn->held_()[1]; const Value a2_42190 = c.fn->held_()[2]; const Value b_42191 = c.fn->held_()[3];  Value q2_42195 = c[0]; Value i_42196 = c[1]; 
Value r4_42197 = element(poly2_42187, ({ Value t77806 = add(i_42196, Value(1.0)); Jmod(num(t77806), num(lengthOf(poly2_42187, SITE(48365)))); })); Value s2_42198 = element(v_42189, i_42196); Value t_42199 = element(v_42189, ({ Value t77807 = add(i_42196, Value(1.0)); Jmod(num(t77807), num(lengthOf(poly2_42187, SITE(48366)))); }));
if (less(s2_42198, Value(0.0), 2)) {
(void)({ const Value t77808 = a2_42190; ({ const Value t77809[] = {q2_42195}; invoke(t77808, NM(2), SITE(48367), t77809, uint32_t(1)); }); });
}
if (less(s2_42198, Value(0.0), 3)) {
(void)({ const Value t77810 = b_42191; ({ const Value t77811[] = {q2_42195}; invoke(t77810, NM(2), SITE(48368), t77811, uint32_t(1)); }); });
}
if (((num(s2_42198) * num(t_42199)) < 0.0)) {
{
double k_42200 = (num(s2_42198) / (num(s2_42198) - num(t_42199))); Value m3_42201 = made(SHAPE(741), {({ const Value t77812 = get(q2_42195, NM(124), SITE(48369)); ({ const Value t77813[] = {Value(function(w5020, "", 2, {r4_42197, Value(k_42200)}, 2))}; invoke(t77812, NM(16), SITE(48370), t77813, uint32_t(1)); }); }), ({ const Value t77814 = get(q2_42195, NM(126), SITE(48371)); ({ const Value t77815[] = {Value(function(w5021, "", 2, {r4_42197, Value(k_42200)}, 2))}; invoke(t77814, NM(16), SITE(48372), t77815, uint32_t(1)); }); })});
(void)({ const Value t77816 = a2_42190; ({ const Value t77817[] = {m3_42201}; invoke(t77816, NM(2), SITE(48373), t77817, uint32_t(1)); }); });
(void)({ const Value t77818 = b_42191; ({ const Value t77819[] = {m3_42201}; invoke(t77818, NM(2), SITE(48374), t77819, uint32_t(1)); }); });
}
}
return undefined;
}
// thin4 144709
double f5111(double z_42739, Value E2_42547) { 
return (truthy(({ const Value t79358 = get(E2_42547, NM(1091), SITE(49292)); !truthy(t79358) ? t79358 : Value(less(Value(z_42739), get(E2_42547, NM(1091), SITE(49293)), 1)); })) ? 0.5 : 1.0);
}
// hub2 144830
Value f5138(double z_42902, double y_42903, Value open11_42826) { 
return ({ const Value t79473 = open11_42826; ({ const Value t79474[] = {Value(function(w5139, "", 1, {Value(z_42902), Value(y_42903)}, 2))}; invoke(t79473, NM(208), SITE(49347), t79474, uint32_t(1)); }); });
}
// function 145003
Value w5189(const Call& c) { (void)c;   const Value q2_43076 = c.fn->held_()[0]; const Value nor_42822 = c.fn->held_()[1];  const Value t79722 = listOf(c[0]); Value a2_43085 = element(t79722, 0.0); Value b_43086 = element(t79722, 1.0); 
return ({ const Value t79723[] = {element(element(nor_42822, a2_43085), b_43086)}; call(q2_43076, undefined, t79723, uint32_t(1)); });
}
// splashes 148037
Value f5318(Value A3_43975, Value C7_43976, Value K2_43977, Value L5_43978, Value s2_43979, Value time_43980) { Globals& G = *now_; 
Value l_43981 = get(A3_43975, NM(1980), SITE(49932)); Value O2_43982 = get(A3_43975, NM(1195), SITE(49933)); Value H7_43983 = ({ const Value t80596 = A3_43975; Value t80595 = get(t80596, NM(1985), SITE(49934)); if (!truthy(t80595)) { t80595 = construct(global(NM(653), SITE(49936)), nullptr, uint32_t(0)); set(t80596, NM(1985), t80595, SITE(49935)); } t80595; });
if (truthy(({ const Value t80597 = get(get(A3_43975, NM(4), SITE(49937)), NM(457), SITE(49938)); truthy(t80597) ? t80597 : get(A3_43975, NM(548), SITE(49939)); }))) {
return undefined;
}
if (truthy(({ Value t80599; t80599 = ({ const Value t80600 = l_43981; if (t80600.none()) goto L80598; lengthOf(t80600, SITE(49940)); }); L80598: t80599; }))) {
for (Walk t80601((truthy(get(O2_43982, NM(1077), SITE(49944))) ? ({ Arr* t80602 = array(2); spread(t80602, get(O2_43982, NM(117), SITE(49941))); t80602->push(get(O2_43982, NM(1077), SITE(49942))); Value{t80602}; }) : get(O2_43982, NM(117), SITE(49943)))); t80601.next();) { Value q2_43985 = t80601.now();
{
Value o_43986 = get(q2_43985, NM(171), SITE(49945));
if (truthy(({ const bool t80606 = (less(get(q2_43985, NM(473), SITE(49946)), Value((-8.0)), 0) || less(get(q2_43985, NM(473), SITE(49947)), Value(110.0), 1)); t80606 ? Value(t80606) : ({ Value t80604; t80604 = ({ const Value t80605 = o_43986; if (t80605.none()) goto L80603; get(t80605, NM(757), SITE(49948)); }); L80603: t80604; }); }))) {
continue;
}
Value v_43987 = (truthy(o_43986) ? Value(({ Value t80607 = get(o_43986, NM(296), SITE(49949)); (num(t80607) * num(get(o_43986, NM(370), SITE(49950)))); })) : ({ const Value t80608 = get(A3_43975, NM(721), SITE(49951)); truthy(t80608) ? t80608 : Value(0.0); })); Value at19_43988 = (truthy(o_43986) ? get(o_43986, NM(103), SITE(49952)) : s2_43979); Value x_43989 = (truthy(o_43986) ? Value(({ double t80611 = G.OURS_289; (t80611 - num(({ const Value t80609 = get(A3_43975, NM(4), SITE(49953)); ({ const Value t80610[] = {get(o_43986, NM(103), SITE(49954)), get(o_43986, NM(81), SITE(49955)), get(o_43986, NM(370), SITE(49956))}; invoke(t80609, NM(522), SITE(49957), t80610, uint32_t(3)); }); }))); })) : get(O2_43982, NM(271), SITE(49958)));
if ((std::fabs(num(v_43987)) < 5.0)) {
continue;
}
for (Walk t80612(l_43981); t80612.next();) { Value p_43990 = t80612.now();
{
if (({ double t80614 = std::fabs(({ Value t80613 = add(at19_43988, Value(((Jsign(num(v_43987)) * 0.28) * num(get(get(q2_43985, NM(124), SITE(49959)), NM(85), SITE(49960)))))); (num(t80613) - num(get(p_43990, NM(103), SITE(49961)))); })); less(Value(t80614), get(p_43990, NM(85), SITE(49962)), 1); })) {
continue;
}
for (Walk t80615(listed({Value((-1.0)), Value(1.0)})); t80615.next();) { Value e_43991 = t80615.now();
if (truthy(({ const Value t80616 = G.TREAD2_2382; ({ const Value t80617[] = {Value(function(w5319, "", 1, {p_43990, x_43989, e_43991, q2_43985, at19_43988, v_43987}, 2))}; invoke(t80616, NM(73), SITE(49963), t80617, uint32_t(1)); }); }))) {
{
Value key7_43993 = add(Value(({ double t80618 = (num((truthy(o_43986) ? get(o_43986, NM(80), SITE(49964)) : Value((-1.0)))) * 4000.0); (t80618 + (Jmod(num(get(p_43990, NM(532), SITE(49965))), 1000.0) * 4.0)); })), e_43991);
if (!truthy(({ const Value t80619 = H7_43983; ({ const Value t80620[] = {key7_43993}; invoke(t80619, NM(84), SITE(49966), t80620, uint32_t(1)); }); }))) {
(void)({ const Value t80621 = H7_43983; ({ const Value t80622[] = {key7_43993, made(SHAPE(788), {time_43980, add(at19_43988, Value(((Jsign(num(v_43987)) * 0.28) * num(get(get(q2_43985, NM(124), SITE(49967)), NM(85), SITE(49968)))))), add(x_43989, Value(((num(e_43991) * num(get(get(q2_43985, NM(124), SITE(49969)), NM(4), SITE(49970)))) * 0.5))), e_43991, v_43987, Value(Jmin(0.5, ((1.9 * num(get(p_43990, NM(85), SITE(49971)))) / std::fabs(num(v_43987))))), Value((less(get(q2_43985, NM(473), SITE(49972)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t80624 = ({ const Value t80623[] = {Value(std::fabs(num(v_43987))), Value(5.0), Value(26.0)}; call(G.ease_267, undefined, t80623, uint32_t(3)); }); (num(t80624) * (0.5 + (0.5 * num(get(p_43990, NM(280), SITE(49973)))))); })), ({ const Value t80625[] = {get(p_43990, NM(532), SITE(49974)), Value(7.0), e_43991}; call(G.hash_268, undefined, t80625, uint32_t(3)); })})}; invoke(t80621, NM(76), SITE(49975), t80622, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H7_43983, NM(111), SITE(49976)))) {
return undefined;
}
Value col_43984 = ({ const Value t80626 = K2_43977; ({ const Value t80627[] = {get(L5_43978, NM(506), SITE(49977)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L5_43978, NM(502), SITE(49978))))))}; invoke(t80626, NM(480), SITE(49979), t80627, uint32_t(3)); }); });
for (Walk t80628(H7_43983); t80628.next();) { const Value t80629 = listOf(t80628.now()); Value k_43994 = element(t80629, 0.0); Value h4_43995 = element(t80629, 1.0);
{
double now5_43996 = (num(time_43980) - num(get(h4_43995, NM(174), SITE(49980))));
if ((less(Value(now5_43996), ({ Value t80630 = get(h4_43995, NM(807), SITE(49981)); add(t80630, Value(G.LIFE2_4906)); }), 1) || (now5_43996 < 0.0))) {
{
(void)({ const Value t80631 = H7_43983; ({ const Value t80632[] = {k_43994}; invoke(t80631, NM(115), SITE(49982), t80632, uint32_t(1)); }); });
continue;
}
}
{ double i_43997 = 0.0;
for (; ({ double t80634 = i_43997; less(Value(t80634), get(h4_43995, NM(126), SITE(49983)), 0); }); (i_43997 = (i_43997 + 1.0))) {
{
double go4_43998 = ({ double t80636 = ({ Value t80635 = get(h4_43995, NM(807), SITE(49984)); (num(t80635) * i_43997); }); (t80636 / num(get(h4_43995, NM(126), SITE(49985)))); }); double t_43999 = (now5_43996 - go4_43998);
if (((t_43999 < 0.0) || (t_43999 > G.LIFE2_4906))) {
continue;
}
Value a2_44000 = ({ const Value t80637[] = {get(h4_43995, NM(516), SITE(49986)), Value(i_43997)}; call(G.hash_268, undefined, t80637, uint32_t(2)); }); Value b_44001 = ({ const Value t80638[] = {get(h4_43995, NM(516), SITE(49987)), Value(i_43997), Value(5.0)}; call(G.hash_268, undefined, t80638, uint32_t(3)); }); double up6_44002 = ({ double t80639 = (0.8 + (2.6 * num(a2_44000))); (t80639 * num(get(h4_43995, NM(152), SITE(49988)))); }); double out10_44003 = ({ double t80640 = (1.2 + (3.2 * num(b_44001))); (t80640 * num(get(h4_43995, NM(152), SITE(49989)))); }); double r4_44004 = ({ double t80641 = (0.1 + ((0.22 + (0.38 * num(b_44001))) * std::sqrt(t_43999))); (t80641 * (0.5 + (0.5 * num(get(h4_43995, NM(152), SITE(49990)))))); }); double y_44005 = Jmax((r4_44004 * 0.8), ((0.08 + (up6_44002 * t_43999)) - ((4.9 * t_43999) * t_43999))); Value p_44006 = ({ const Value t80642 = get(A3_43975, NM(1565), SITE(49991)); ({ const Value t80643[] = {({ Value t80645 = get(h4_43995, NM(103), SITE(49992)); add(t80645, Value(({ Value t80644 = get(h4_43995, NM(296), SITE(49993)); (num(t80644) * (go4_43998 + (t_43999 * (0.35 + (0.45 * num(a2_44000)))))); }))); }), G.Q4_4902}; invoke(t80642, NM(81), SITE(49994), t80643, uint32_t(2)); }); }); Value x_44007 = ({ Value t80646 = get(h4_43995, NM(7), SITE(49995)); add(t80646, Value(((num(get(h4_43995, NM(472), SITE(49996))) * out10_44003) * t_43999))); });
(void)({ const Value t80647 = C7_43976; ({ const Value t80648[] = {({ Value t80649 = get(p_44006, NM(7), SITE(49997)); add(t80649, Value((std::cos(num(get(p_44006, NM(60), SITE(49998)))) * num(x_44007)))); }), add(get(p_44006, NM(8), SITE(49999)), Value(y_44005)), ({ Value t80650 = get(p_44006, NM(522), SITE(50000)); add(t80650, Value((std::sin(num(get(p_44006, NM(60), SITE(50001)))) * num(x_44007)))); }), Value(r4_44004), col_43984, Value((({ double t80651 = (0.62 * num(get(h4_43995, NM(152), SITE(50002)))); (t80651 * Jpow((1.0 - (t_43999 / G.LIFE2_4906)), 1.3)); }) * Jmin(1.0, (t_43999 * 25.0))))}; invoke(t80647, NM(261), SITE(50003), t80648, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// limb3 152138
Value f5362(Value c2_44370, double w_44371, Value x02_44372, Value y02_44373, Value x12_44374, Value y12_44375, Value x2_44376, Value y2_44377, Value tint4_44378, Value fill_44379) { Globals& G = *now_; 
bool thin4_44380 = less(G.Fk_5082, Value(14.0), 0);
(void)({ const Value t81464 = c2_44370; invoke(t81464, NM(119), SITE(50614), nullptr, uint32_t(0)); });
(void)({ const Value t81465 = c2_44370; ({ const Value t81466[] = {x02_44372, y02_44373}; invoke(t81465, NM(326), SITE(50615), t81466, uint32_t(2)); }); });
(void)({ const Value t81467 = c2_44370; ({ const Value t81468[] = {x12_44374, y12_44375}; invoke(t81467, NM(276), SITE(50616), t81468, uint32_t(2)); }); });
(void)({ const Value t81469 = c2_44370; ({ const Value t81470[] = {x2_44376, y2_44377}; invoke(t81469, NM(276), SITE(50617), t81470, uint32_t(2)); }); });
(void)({ const double t81471 = (less(G.Fk_5082, Value(11.0), 0) ? Jmax(1.1, ((w_44371 * num(G.Fk_5082)) + 0.5)) : Jmax((thin4_44380 ? 2.2 : 3.0), ((w_44371 * num(G.Fk_5082)) + 1.7))); set(c2_44370, NM(290), Value(t81471), SITE(50618)); t81471; });
(void)({ const Value t81472 = (less(G.Fk_5082, Value(11.0), 0) ? fill_44379 : tint4_44378); set(c2_44370, NM(289), t81472, SITE(50619)); t81472; });
(void)({ const Value t81473 = c2_44370; invoke(t81473, NM(291), SITE(50620), nullptr, uint32_t(0)); });
if (less(G.Fk_5082, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t81474 = Jmax((thin4_44380 ? 0.7 : 1.0), (w_44371 * num(G.Fk_5082))); set(c2_44370, NM(290), Value(t81474), SITE(50621)); t81474; });
(void)({ const Value t81475 = fill_44379; set(c2_44370, NM(289), t81475, SITE(50622)); t81475; });
(void)({ const Value t81476 = c2_44370; invoke(t81476, NM(291), SITE(50623), nullptr, uint32_t(0)); });
return undefined;
}
// function 156700
Value w5417(const Call& c) { (void)c;     Value p2_44733 = c[0]; 
return Value(less(p2_44733, Value(0.3), 1));
}
// Y 165438
double f5507(Value s2_45416, double base11_45401, double lo_45402, double span7_45405, double T6_45404, Value c2_45395, double n3_45397, Value L5_45396) { 
return ((base11_45401 - 2.0) - (((num(f5506(s2_45416, c2_45395, n3_45397, L5_45396)) - lo_45402) / span7_45405) * T6_45404));
}
// next3 171723
Value f5603(Value c2_45913) { Globals& G = *now_; 
return ({ const Value t84601 = get(({ Value t84600 = G.KITS_130; element(t84600, get(get(c2_45913, NM(692), SITE(53223)), NM(152), SITE(53224))); }), NM(885), SITE(53225)); ({ const Value t84602[] = {Value(function(w5604, "", 1, {c2_45913}, 2))}; invoke(t84601, NM(208), SITE(53226), t84602, uint32_t(1)); }); });
}
// known5 173279
Value f5692(Value s2_46163, Box* ctx_46080, Box* n3_46079, Value D11_46078) { Globals& G = *now_; 
Value x_46164 = f5695(s2_46163, n3_46079, D11_46078); Value l_46165 = Value(array()); Value f3_46167 = get(x_46164, NM(116), SITE(53790)); Value d_46168 = get(x_46164, NM(473), SITE(53791));
if (!truthy(get(s2_46163, NM(2212), SITE(53792)))) {
return l_46165;
}
(void)f5693(get(d_46168, NM(732), SITE(53793)), TX(3259), l_46165);
(void)({ Value t85224 = get(d_46168, NM(2227), SITE(53794)); f5693(t85224, (truthy(get(f3_46167, NM(765), SITE(53795))) ? TX(3260) : TX(3261)), l_46165); });
(void)f5693(get(d_46168, NM(1597), SITE(53796)), TX(3262), l_46165);
(void)f5693(({ const Value t85226 = get(d_46168, NM(505), SITE(53797)); truthy(t85226) ? t85226 : Value(({ Value t85225 = get(f3_46167, NM(90), SITE(53798)); !equal(t85225, ({ 0.0; undefined; })); })); }), TX(3263), l_46165);
(void)({ Value t85230 = ({ const Value t85227 = get(x_46164, NM(690), SITE(53799)); !truthy(t85227) ? t85227 : get(x_46164, NM(57), SITE(53800)); }); f5693(t85230, glue({TX(3264), ({ const Value t85228[] = {get(x_46164, NM(690), SITE(53801))}; call(G.sec4_5711, undefined, t85228, uint32_t(1)); }), TX(3265), ({ const Value t85229[] = {get(x_46164, NM(57), SITE(53802))}; call(G.sec4_5711, undefined, t85229, uint32_t(1)); }), TX(3266)}), l_46165); });
(void)f5693(get(d_46168, NM(740), SITE(53803)), TX(3267), l_46165);
(void)f5693(get(f3_46167, NM(2228), SITE(53804)), TX(3268), l_46165);
(void)f5693(({ const Value t85231 = get(f3_46167, NM(1717), SITE(53805)); !truthy(t85231) ? t85231 : Value(!truthy(get(f3_46167, NM(2228), SITE(53806)))); }), TX(3269), l_46165);
(void)({ Value t85232 = get(d_46168, NM(2221), SITE(53807)); f5693(t85232, (truthy(get(f3_46167, NM(150), SITE(53808))) ? TX(3270) : TX(3271)), l_46165); });
(void)f5693(get(d_46168, NM(677), SITE(53809)), TX(3272), l_46165);
(void)f5693(({ const Value t85233 = get(f3_46167, NM(2140), SITE(53810)); !truthy(t85233) ? t85233 : Value(!truthy(get(f3_46167, NM(2229), SITE(53811)))); }), TX(3273), l_46165);
(void)f5693(({ const Value t85234 = get(d_46168, NM(603), SITE(53812)); !truthy(t85234) ? t85234 : Value(!truthy(get(f3_46167, NM(2229), SITE(53813)))); }), TX(3274), l_46165);
(void)({ Value t85235 = get(f3_46167, NM(2229), SITE(53814)); f5693(t85235, glue({TX(3275), (truthy(get(get(get(x_46164, NM(103), SITE(53815)), NM(2212), SITE(53816)), NM(49), SITE(53817))) ? TX(3276) : TX(3277)), TX(67), G.FOOT4_5710, TX(3278)}), l_46165); });
(void)f5693(get(f3_46167, NM(2214), SITE(53818)), TX(3279), l_46165);
(void)f5693(({ const Value t85236 = get(f3_46167, NM(2230), SITE(53819)); !truthy(t85236) ? t85236 : get(f3_46167, NM(2229), SITE(53820)); }), TX(3280), l_46165);
(void)f5693(get(f3_46167, NM(2231), SITE(53821)), TX(3281), l_46165);
(void)f5693(get(f3_46167, NM(2232), SITE(53822)), TX(3282), l_46165);
(void)f5693(({ const Value t85237 = get(f3_46167, NM(2233), SITE(53823)); !truthy(t85237) ? t85237 : get(d_46168, NM(2234), SITE(53824)); }), TX(3283), l_46165);
(void)f5693(get(get(s2_46163, NM(2212), SITE(53825)), NM(49), SITE(53826)), TX(3284), l_46165);
return l_46165;
}
Value w5692(const Call& c) { (void)c; Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2]; return Value(f5692(c[0], ctx_46080, n3_46079, D11_46078)); }
// away3 173306
Value f5708(Value s2_46212, Value half6_46213, Value D11_46078, Value TRIPS_46100) { 
if ((!truthy(get(s2_46212, NM(2212), SITE(53901))) || ({ Value t85314 = ({ const Value t85312 = D11_46078; ({ const Value t85313[] = {s2_46212}; invoke(t85312, NM(1463), SITE(53902), t85313, uint32_t(1)); }); }); less(t85314, get(get(s2_46212, NM(2212), SITE(53903)), NM(81), SITE(53904)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_46100, Jmod(({ Value t85316 = get(s2_46212, NM(652), SITE(53905)); (num(t85316) - std::ceil(({ Value t85315 = get(get(s2_46212, NM(2212), SITE(53906)), NM(81), SITE(53907)); (num(t85315) / num(get(D11_46078, NM(2224), SITE(53908)))); }))); }), 4.0)), half6_46213);
}
Value w5708(const Call& c) { (void)c; const Value D11_46078 = c.fn->held_()[0]; const Value TRIPS_46100 = c.fn->held_()[1]; return Value(f5708(c[0], c[1], D11_46078, TRIPS_46100)); }
// function 177662
Value w6044(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47453 = c[0]; 
return ({ const Value t89543[] = {p2_47453, made(SHAPE(996), {Value(equal(get(s2_47412, NM(2410), SITE(57816)), TX(1112)))})}; call(G.pegboard_2464, undefined, t89543, uint32_t(2)); });
}
// function 177663
Value w6045(const Call& c) { (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47454 = c[0]; 
return ({ const Value t89544 = p2_47454; ({ const Value t89545[] = {Value(0.21), Value(0.62), Value(function(w6046, "", 1, {s2_47412}, 2)), Value((-0.035))}; invoke(t89544, NM(638), SITE(57817), t89545, uint32_t(4)); }); });
}
// function 178245
Value w6100(const Call& c) { (void)c;     Value q2_47611 = c[0]; 
return listed({get(q2_47611, NM(80), SITE(58056)), q2_47611});
}
// blanket 181351
Value f6357(Value p_48456, Value w_48457, Value h4_48458, Value u_48459, double x_48460, double y_48461, Value t_48462) { Globals& G = *now_; 
Value P15_48463 = listed({listed({Value(((-num(w_48457)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_48457)) - 0.06)), Value((num(h4_48458) * 0.5))}), listed({Value(((-num(w_48457)) + 0.02)), Value((num(h4_48458) * 0.9))}), listed({Value(((-num(w_48457)) * 0.45)), add(h4_48458, Value(0.015))}), listed({Value(0.0), add(h4_48458, Value(0.03))}), listed({Value((num(w_48457) * 0.5)), add(h4_48458, Value(0.01))}), listed({Value((num(w_48457) - 0.02)), Value((num(h4_48458) * 0.88))}), listed({add(w_48457, Value(0.07)), Value((num(h4_48458) * 0.45))}), listed({add(w_48457, Value(0.12)), Value(0.02)}), listed({Value((num(w_48457) * 0.6)), Value(0.05)}), listed({Value((num(w_48457) * 0.2)), Value(0.0)}), listed({Value(((-num(w_48457)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_48457)) * 0.7)), Value(0.01)})}); Value n3_48464 = lengthOf(P15_48463, SITE(59312)); Value Q6_48465 = ({ const Value t92242 = P15_48463; ({ const Value t92243[] = {Value(function(w6358, "", 2, {u_48459, n3_48464, Value(x_48460), t_48462, Value(y_48461)}, 2))}; invoke(t92242, NM(16), SITE(59313), t92243, uint32_t(1)); }); });
(void)({ const Value t92244 = p_48456; ({ const Value t92245[] = {Q6_48465, TX(4666), G.INK14_6241, Value(0.012)}; invoke(t92244, NM(124), SITE(59314), t92245, uint32_t(4)); }); });
if (less(u_48459, Value(0.5), 0)) {
{
(void)({ const Value t92246 = get(p_48456, NM(7), SITE(59315)); invoke(t92246, NM(35), SITE(59316), nullptr, uint32_t(0)); });
(void)({ const Value t92247 = get(p_48456, NM(7), SITE(59317)); const Value t92249 = get(t92247, NM(30), SITE(59318)); const double t92250 = (num(t92249) * (1.0 - (num(u_48459) * 2.0))); set(t92247, NM(30), Value(t92250), SITE(59319)); t92250; });
for (Walk t92251(listed({listed({Value(1.0), Value(7.0), TX(4667)}), listed({Value(0.0), Value(8.0), TX(4378)})})); t92251.next();) { const Value t92252 = listOf(t92251.now()); Value i_48472 = element(t92252, 0.0); Value j_48473 = element(t92252, 1.0); Value c2_48474 = element(t92252, 2.0);
(void)({ const Value t92253 = p_48456; ({ const Value t92254[] = {listed({element(Q6_48465, i_48472), ({ const Value t92255 = element(Q6_48465, (equal(i_48472, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t92256[] = {Value(function(w6359, "", 2, {Q6_48465, i_48472, j_48473}, 2))}; invoke(t92255, NM(16), SITE(59320), t92256, uint32_t(1)); }); }), element(Q6_48465, j_48473)}), c2_48474, Value(0.03)}; invoke(t92253, NM(117), SITE(59321), t92254, uint32_t(3)); }); });
}
for (Walk t92257(listed({Value(3.0), Value(5.0)})); t92257.next();) { Value i_48477 = t92257.now();
(void)({ const Value t92258 = p_48456; ({ const Value t92259[] = {listed({element(Q6_48465, i_48477), listed({Value((num(element(element(Q6_48465, i_48477), 0.0)) * 1.1)), Value((num(element(element(Q6_48465, i_48477), 1.0)) * 0.35))})}), TX(4668), Value(0.02)}; invoke(t92258, NM(117), SITE(59322), t92259, uint32_t(3)); }); });
}
(void)({ const Value t92260 = p_48456; ({ const Value t92261[] = {TX(4669), Value(0.0), Value((num(h4_48458) * 0.3)), Value(0.085), TX(4667), TX(11), Value(600.0)}; invoke(t92260, NM(174), SITE(59323), t92261, uint32_t(7)); }); });
(void)({ const Value t92262 = get(p_48456, NM(7), SITE(59324)); invoke(t92262, NM(40), SITE(59325), nullptr, uint32_t(0)); });
}
}
{ double i_48478 = 0.0;
for (; (i_48478 < 6.0); (i_48478 = (i_48478 + 1.0))) {
(void)({ const Value t92264 = p_48456; ({ const Value t92265[] = {listed({listed({Value(({ double t92266 = (num(element(element(Q6_48465, 8.0), 0.0)) - 0.02); (t92266 - (i_48478 * 0.03)); })), element(element(Q6_48465, 8.0), 1.0)}), listed({Value(({ double t92267 = (num(element(element(Q6_48465, 8.0), 0.0)) - 0.02); (t92267 - (i_48478 * 0.03)); })), Value((num(element(element(Q6_48465, 8.0), 1.0)) - 0.03))})}), TX(4667), Value(0.008)}; invoke(t92264, NM(117), SITE(59326), t92265, uint32_t(3)); }); });
} }
return undefined;
}
// x 182153
double f6454(Value t_48754) { Globals& G = *now_; 
return ((-9.0) * ({ double t92843 = (1.0 - (num(({ const Value t92841[] = {Value(Jmin(1.0, (num(t_48754) / 4.4)))}; call(G.ease22_6239, undefined, t92841, uint32_t(1)); })) * 0.2)); (t92843 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92842[] = {Value((num(t_48754) / 4.4))}; call(G.clamp52_6238, undefined, t92842, uint32_t(1)); }))), 2.0)))); }));
}
// function 182364
Value w6526(const Call& c) { (void)c;   const Value d1_48948 = c.fn->held_()[0]; const Value d0_48947 = c.fn->held_()[1];  Value q2_48953 = c[0]; 
return Value(({ Value t93287 = get(q2_48953, NM(80), SITE(59975)); equal(t93287, ({ Value t93284; t93284 = ({ const Value t93286 = ({ const Value t93285 = d1_48948; truthy(t93285) ? t93285 : d0_48947; }); if (t93286.none()) goto L93283; get(t93286, NM(80), SITE(59976)); }); L93283: t93284; })); }));
}
// lamp7 182499
Value f6547(Value p_49069, Value X_49070, double y_49071, Value hot3_49072, Value G23_49073) { 
(void)({ const Value t93407 = p_49069; ({ const Value t93408[] = {X_49070, Value(0.0), Value(function(w6548, "", 1, {}, 2))}; invoke(t93407, NM(638), SITE(60090), t93408, uint32_t(3)); }); });
(void)({ const Value t93409 = p_49069; ({ const Value t93410[] = {listed({listed({Value((num(X_49070) - 0.42)), Value(0.075)}), listed({add(X_49070, Value(0.34)), Value(0.075)})}), TX(4206), Value(0.05)}; invoke(t93409, NM(496), SITE(60091), t93410, uint32_t(3)); }); });
for (Walk t93411(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t93411.next();) { Value q2_49075 = t93411.now();
(void)({ const Value t93412 = p_49069; ({ const Value t93413[] = {add(X_49070, q2_49075), Value(0.035), Value(0.035), TX(829)}; invoke(t93412, NM(171), SITE(60092), t93413, uint32_t(4)); }); });
}
(void)({ const Value t93414 = p_49069; ({ const Value t93415[] = {listed({listed({X_49070, Value(0.08)}), listed({X_49070, Value((y_49071 + 0.34))})}), TX(4724), Value(0.055)}; invoke(t93414, NM(496), SITE(60093), t93415, uint32_t(3)); }); });
(void)({ const Value t93416 = p_49069; ({ const Value t93417[] = {Value((num(X_49070) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1836), Value(1.0), Value(0.015)}; invoke(t93416, NM(61), SITE(60094), t93417, uint32_t(7)); }); });
(void)({ const Value t93418 = p_49069; ({ const Value t93419[] = {add(X_49070, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_49072, Value(0.5), 1) ? TX(4782) : TX(436)), Value(0.5)}; invoke(t93418, NM(171), SITE(60095), t93419, uint32_t(5)); }); });
(void)({ const Value t93420 = p_49069; ({ const Value t93421[] = {listed({listed({add(X_49070, Value(0.16)), Value((y_49071 + 0.26))}), listed({X_49070, Value((y_49071 + 0.3))}), listed({Value((num(X_49070) - 0.95)), Value((y_49071 + 0.18))})}), TX(4206), Value(0.04)}; invoke(t93420, NM(496), SITE(60096), t93421, uint32_t(3)); }); });
(void)({ const Value t93422 = p_49069; ({ const Value t93423[] = {listed({listed({X_49070, Value((y_49071 - 0.12))}), listed({Value((num(X_49070) - 0.42)), Value((y_49071 + 0.2))})}), TX(435), Value(0.022)}; invoke(t93422, NM(496), SITE(60097), t93423, uint32_t(3)); }); });
(void)({ const Value t93424 = p_49069; ({ const Value t93425[] = {listed({listed({Value((num(X_49070) - 1.05)), Value((y_49071 + 0.19))}), listed({Value((num(X_49070) - 1.05)), Value((y_49071 + 0.06))})}), TX(1843), Value(0.035)}; invoke(t93424, NM(496), SITE(60098), t93425, uint32_t(3)); }); });
(void)({ const Value t93426 = p_49069; ({ const Value t93427[] = {listed({listed({Value((num(X_49070) - 1.6)), Value((y_49071 + 0.09))}), listed({Value((num(X_49070) - 0.5)), Value((y_49071 + 0.09))}), listed({Value((num(X_49070) - 0.44)), Value((y_49071 - 0.03))}), listed({Value((num(X_49070) - 1.66)), Value((y_49071 - 0.03))})}), TX(4783)}; invoke(t93426, NM(124), SITE(60099), t93427, uint32_t(2)); }); });
(void)({ const Value t93428 = p_49069; ({ const Value t93429[] = {Value((num(X_49070) - 1.62)), Value((y_49071 - 0.055)), Value(1.14), Value(0.035), (less(hot3_49072, Value(0.05), 1) ? glue({TX(4784), Value(double(i32((120.0 + (90.0 * num(hot3_49072)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_49072)))) | i32(0.0))), TX(22)}) : TX(4785)), Value(0.6)}; invoke(t93428, NM(61), SITE(60100), t93429, uint32_t(6)); }); });
{ double n3_49076 = 0.0;
for (; (n3_49076 < 6.0); (n3_49076 = (n3_49076 + 1.0))) {
(void)({ const Value t93431 = p_49069; ({ const Value t93432[] = {listed({listed({Value(({ double t93433 = (num(X_49070) - 1.52); (t93433 + (n3_49076 * 0.19)); })), Value((y_49071 - 0.06))}), listed({Value(({ double t93434 = (num(X_49070) - 1.52); (t93434 + (n3_49076 * 0.19)); })), Value((y_49071 - 0.02))})}), TX(4786), Value(0.01)}; invoke(t93431, NM(117), SITE(60101), t93432, uint32_t(3)); }); });
} }
return undefined;
}
// function 182653
Value w6569(const Call& c) { (void)c;   const double R6_49173 = num(c.fn->held_()[0]);  Value p2_49185 = c[0]; 
return ({ const Value t93682 = p2_49185; ({ const Value t93683[] = {Value(0.0), Value(R6_49173), Value(0.4)}; invoke(t93682, NM(239), SITE(60228), t93683, uint32_t(3)); }); });
}
// blower 182775
Value f6604(Value c2_49296) { Globals& G = *now_; 
const Value t93851 = c2_49296; needObject(t93851); Value G23_49297 = get(t93851, NM(678), SITE(60323)); Value d_49298 = ({ const Value t93852[] = {G23_49297}; call(G.side7_6307, undefined, t93852, uint32_t(1)); }); Value mx_49299 = ({ Value t93854 = ({ const Value t93853[] = {G23_49297}; call(G.lean5_6308, undefined, t93853, uint32_t(1)); }); add(t93854, Value((num(d_49298) * 0.1))); }); double gx_49300 = (num(mx_49299) - (num(d_49298) * 0.5));
return made(SHAPE(1005), {TX(2876), listed({Value((num(mx_49299) - (num(d_49298) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_49296, NM(425), SITE(60324)), TX(2876)})}), ({ Arr* t93855 = array(4); t93855->push(listed({Value(0.08), TX(4817)})); t93855->push(listed({Value(0.38), TX(4242)})); spread(t93855, ({ const Value t93856[] = {({ const Value t93857[] = {Value(3.25), Value(4.0)}; call(G.backs2_6078, undefined, t93857, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93856, uint32_t(2)); })); t93855->push(listed({Value(4.43), TX(4812)})); Value{t93855}; }), Value(function(w6605, "at", 1, {G23_49297, c2_49296, mx_49299, d_49298, Value(gx_49300)}, 0))});
}
Value w6604(const Call& c) { (void)c;  return Value(f6604(c[0])); }
// function 182785
Value w6606(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49301 = c.fn->held_()[0]; const Value hx7_49308 = c.fn->held_()[1]; const Value hy2_49307 = c.fn->held_()[2];  Value p_49309 = c[0]; 
if (truthy(({ const Value t93874[] = {t_49301, Value(0.75), Value(3.12)}; call(G.on9_6301, undefined, t93874, uint32_t(3)); }))) {
(void)({ const Value t93875 = p_49309; ({ const Value t93876[] = {Value((num(hx7_49308) - 0.02)), Value((num(hy2_49307) - 0.05)), Value(function(w6607, "", 1, {t_49301}, 2)), Value((less(t_49301, Value(2.1), 0) ? ({ double t93878 = (0.14 * std::sin((num(t_49301) * 16.0))); (t93878 * num(({ const Value t93877[] = {t_49301, Value(1.2), Value(1.4)}; call(G.S39_6300, undefined, t93877, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t93879[] = {t_49301, Value(2.05), Value(2.3)}; call(G.on9_6301, undefined, t93879, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_49301) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t93875, NM(638), SITE(60329), t93876, uint32_t(6)); }); });
}
return undefined;
}
// function 183724
Value w6664(const Call& c) { (void)c;   const Value R6_49528 = c.fn->held_()[0];  Value v_49537 = c[0]; Value i_49538 = c[1]; 
return Value((num(v_49537) - num(element(get(R6_49528, NM(144), SITE(60572)), i_49538))));
}
// cup2 185585
Value f6732(Value c2_49832, Value d_49833) { Globals& G = *now_; 
const Value t94812 = c2_49832; needObject(t94812); Value P15_49834 = get(t94812, NM(892), SITE(61010)); Value G23_49835 = get(t94812, NM(678), SITE(61011)); bool first4_49836 = equal(get(d_49833, NM(83), SITE(61012)), TX(4897)); Value a2_49837 = ({ const Value t94813[] = {P15_49834, Value(1.75)}; call(G.spot6_6418, undefined, t94813, uint32_t(2)); }); double h4_49838 = (first4_49836 ? 0.17 : 0.44); double t1_49839 = 1.1; double up6_49840 = 2.7; double off3_49841 = 5.2; double len3_49842 = 8.4; Value shots_49843 = listed({Value(3.5), Value(4.5)}); Value hx7_49844 = add(a2_49837, Value(0.38)); double down5_49845 = std::sqrt((((first4_49836 ? 1.62 : 1.66) + (0.86 * h4_49838)) / 4.9));
return made(SHAPE(1078), {Value(len3_49842), Value(function(w6733, "view", 1, {G23_49835, a2_49837}, 2)), ({ Arr* t94814 = array(3); t94814->push(listed({Value(0.5), TX(4730), (first4_49836 ? TX(4900) : TX(4901))})); t94814->push(listed({Value(3.0), TX(4735), TX(4902)})); spread(t94814, (first4_49836 ? Value(array()) : listed({listed({Value(6.2), TX(3159), TX(4903)})}))); Value{t94814}; }), ({ Arr* t94815 = array(4); spread(t94815, (first4_49836 ? listed({listed({Value((t1_49839 + 1.1)), TX(1423), Value(2.0)})}) : listed({listed({Value(2.8), TX(4898)}), listed({Value((off3_49841 + 0.5)), TX(1184), Value(0.0), Value(0.4)})}))); t94815->push(listed({element(shots_49843, 0.0), TX(1668), Value(0.0), Value(0.7)})); t94815->push(listed({element(shots_49843, 1.0), TX(1668), Value(0.0), Value(0.7)})); t94815->push(listed({Value((off3_49841 + down5_49845)), TX(4247), Value((-5.0)), Value(0.6)})); Value{t94815}; }), Value(function(w6734, "at", 1, {a2_49837, Value(t1_49839), Value(off3_49841), Value(up6_49840), Value(first4_49836), hx7_49844, Value(h4_49838), shots_49843, d_49833, P15_49834}, 0))});
}
Value w6732(const Call& c) { (void)c;  return Value(f6732(c[0], c[1])); }
// function 185934
Value w6768(const Call& c) { (void)c;   const Value f3_49968 = c.fn->held_()[0];  Value c3_49970 = c[0]; 
return Value(({ Value t95032 = get(c3_49970, NM(532), SITE(61184)); equal(t95032, get(get(f3_49968, NM(473), SITE(61185)), NM(532), SITE(61186))); }));
}
// lens 711
Value w7022(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(64930)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(64931))) - 956.0)) > 0.4)));
}
// live 2740
Value w7263(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51406 = c.fn->held_()[0]; const Value volt2_51410 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value fuel2_51408 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value clamp67_51404 = c.fn->held_()[5]; const Value SANS3_51416 = c.fn->held_()[6]; const Value TOP17_51424 = c.fn->held_()[7]; const Value bodyOf3_51414 = c.fn->held_()[8]; const Value U2_51413 = c.fn->held_()[9];  Value p_52128 = c[0]; Value S44_52129 = c[1]; Value D11_52130 = c[2]; Value v_52131 = c[3]; 
Value t_52132 = get(v_52131, NM(174), SITE(67110)); Value N8_52133 = TX(5933); Value hub2_52134 = TX(5934);
(void)({ const Value t101713 = listed({({ const Value t101709[] = {t_52132}; call(oilT2_51406, undefined, t101709, uint32_t(1)); }), ({ const Value t101710[] = {t_52132}; call(volt2_51410, undefined, t101710, uint32_t(1)); }), ({ const Value t101711[] = {t_52132}; call(water5_51407, undefined, t101711, uint32_t(1)); }), ({ const Value t101712[] = {t_52132, D11_52130}; call(fuel2_51408, undefined, t101712, uint32_t(2)); })}); ({ const Value t101714[] = {Value(function(w7264, "", 2, {p_52128, clk2_51402, clamp67_51404, N8_52133, hub2_52134, self}, 2))}; invoke(t101713, NM(21), SITE(67111), t101714, uint32_t(1)); }); });
(void)({ const Value t101715 = p_52128; ({ const Value t101716[] = {get(v_52131, NM(38), SITE(67112)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t101717 = v_52131; ({ const Value t101718[] = {TX(5933), TX(5935)}; invoke(t101717, NM(190), SITE(67113), t101718, uint32_t(2)); }); }), ({ Obj* t101719 = object(2); copyInto(t101719, SANS3_51416); t101719->put(NM(1961), Value(14.0)); Value{t101719}; })}; invoke(t101715, NM(2747), SITE(67114), t101716, uint32_t(6)); }); });
(void)({ const Value t101720 = p_52128; ({ const Value t101721[] = {get(v_52131, NM(1119), SITE(67115)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t101722 = v_52131; ({ const Value t101723[] = {TX(5933), TX(5935)}; invoke(t101722, NM(190), SITE(67116), t101723, uint32_t(2)); }); }), ({ Obj* t101724 = object(2); copyInto(t101724, SANS3_51416); t101724->put(NM(1961), Value(32.0)); Value{t101724}; })}; invoke(t101720, NM(2747), SITE(67117), t101721, uint32_t(6)); }); });
for (Walk t101725(listed({listed({Value(66.0), ({ const Value t101727[] = {Value(((-128.0) + (254.0 * num(f7165(v_52131, f7161(D11_52130, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101727, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t101728 = p_52128; ({ const Value t101729[] = {S44_52129, get(v_52131, NM(0), SITE(67118))}; invoke(t101728, NM(1510), SITE(67119), t101729, uint32_t(2)); }); })})})); t101725.next();) { const Value t101726 = listOf(t101725.now()); Value X_52140 = element(t101726, 0.0); Value w_52141 = element(t101726, 1.0);
{
(void)({ const Value t101730 = p_52128; ({ const Value t101731[] = {X_52140, Value(6.0), w_52141, TX(5566), Value(48.0), Value(3.0), N8_52133, Value(0.0)}; invoke(t101730, NM(1520), SITE(67120), t101731, uint32_t(8)); }); });
(void)({ const Value t101732 = p_52128; ({ const Value t101733[] = {X_52140, Value(6.0), Value(7.4), hub2_52134}; invoke(t101732, NM(349), SITE(67121), t101733, uint32_t(4)); }); });
(void)({ const Value t101734 = p_52128; ({ const Value t101735[] = {X_52140, Value(6.0), Value(7.4), Value(1.0), TX(5936)}; invoke(t101734, NM(48), SITE(67122), t101735, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2949
Value w7279(const Call& c) { (void)c;      
return Value(9000.0);
}
// clamp2 4318
Value w7357(const Call& c) { (void)c;     Value x_52759 = c[0]; Value t103250 = c[1]; if (t103250.undef()) t103250 = Value(0.0); Value a2_52760 = t103250; Value t103251 = c[2]; if (t103251.undef()) t103251 = Value(1.0); Value b_52761 = t103251; 
return (less(x_52759, a2_52760, 0) ? a2_52760 : (less(x_52759, b_52761, 1) ? b_52761 : x_52759));
}
// back 5100
Value w7458(const Call& c) { Globals& G = *now_; (void)c;     Value p_53337 = c[0]; Value S44_53338 = c[1]; 
Value x_53339 = get(p_53337, NM(7), SITE(68676));
(void)({ const Value t104252 = p_53337; ({ const Value t104253[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t104254 = p_53337; ({ const Value t104255[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5527), TX(6190), TX(5519), TX(5604)}; invoke(t104254, NM(335), SITE(68677), t104255, uint32_t(8)); }); })}; invoke(t104252, NM(488), SITE(68678), t104253, uint32_t(6)); }); });
(void)({ const Value t104256 = p_53337; ({ const Value t104257[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t104258 = p_53337; ({ const Value t104259[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(415), TX(6191), TX(5686)}; invoke(t104258, NM(335), SITE(68679), t104259, uint32_t(7)); }); }), TX(5519)}; invoke(t104256, NM(488), SITE(68680), t104257, uint32_t(7)); }); });
(void)({ const Value t104260 = p_53337; ({ const Value t104261[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t104260, NM(2759), SITE(68681), t104261, uint32_t(4)); }); });
(void)({ const Value t104262 = p_53337; ({ const Value t104263[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t104262, NM(2759), SITE(68682), t104263, uint32_t(4)); }); });
(void)({ const Value t104264 = p_53337; ({ const Value t104265[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t104266 = p_53337; ({ const Value t104267[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t104266, NM(312), SITE(68683), t104267, uint32_t(3)); }); })}; invoke(t104264, NM(349), SITE(68684), t104265, uint32_t(4)); }); });
(void)({ const Value t104268 = p_53337; ({ const Value t104269[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1897)}; invoke(t104268, NM(48), SITE(68685), t104269, uint32_t(5)); }); });
(void)({ const Value t104270 = p_53337; ({ const Value t104271[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5791)}; invoke(t104270, NM(349), SITE(68686), t104271, uint32_t(4)); }); });
(void)({ const Value t104272 = p_53337; ({ const Value t104273[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(6192)}; invoke(t104272, NM(349), SITE(68687), t104273, uint32_t(4)); }); });
(void)({ const Value t104274 = p_53337; ({ const Value t104275[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(6193), ({ const Value t104276 = p_53337; ({ const Value t104277[] = {S44_53338, Value(0.0)}; invoke(t104276, NM(1510), SITE(68688), t104277, uint32_t(2)); }); }), ({ const Value t104278 = p_53337; ({ const Value t104279[] = {S44_53338, get(S44_53338, NM(130), SITE(68689))}; invoke(t104278, NM(1510), SITE(68690), t104279, uint32_t(2)); }); })}; invoke(t104274, NM(48), SITE(68691), t104275, uint32_t(7)); }); });
(void)({ const Value t104280 = p_53337; ({ const Value t104281[] = {S44_53338, Value(62.0), made(SHAPE(1343), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(200), TX(200), TX(6194)}), TX(5691)})}; invoke(t104280, NM(2748), SITE(68692), t104281, uint32_t(3)); }); });
(void)({ const Value t104282 = p_53337; ({ const Value t104283[] = {S44_53338, get(S44_53338, NM(24), SITE(68693)), get(S44_53338, NM(130), SITE(68694)), Value(65.0), Value(5.0), TX(5691)}; invoke(t104282, NM(1121), SITE(68695), t104283, uint32_t(6)); }); });
(void)({ const Value t104284 = p_53337; ({ const Value t104285[] = {S44_53338, Value(41.0), Value(16.5), TX(309), made(SHAPE(1298), {({ Obj* t104286 = object(3); copyInto(t104286, G.BOLD_170); t104286->put(NM(4), Value(0.56)); t104286->put(NM(174), Value(0.19)); Value{t104286}; }), TX(6195)})}; invoke(t104284, NM(2749), SITE(68696), t104285, uint32_t(5)); }); });
(void)({ const Value t104287 = p_53337; ({ const Value t104288[] = {add(TX(5781), get(S44_53338, NM(2750), SITE(68697))), Value(0.0), Value(29.0), Value(8.0), TX(6161), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t104287, NM(440), SITE(68698), t104288, uint32_t(6)); }); });
(void)({ const Value t104289 = p_53337; ({ const Value t104290[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t104291 = p_53337; ({ const Value t104292[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t104291, NM(1848), SITE(68699), t104292, uint32_t(3)); }); }), TX(5519)}; invoke(t104289, NM(509), SITE(68700), t104290, uint32_t(4)); }); });
(void)({ const Value t104293 = p_53337; ({ const Value t104294[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5527), TX(409)}; invoke(t104293, NM(154), SITE(68701), t104294, uint32_t(7)); }); });
(void)({ const Value t104295 = p_53337; ({ const Value t104296[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5527), TX(409)}; invoke(t104295, NM(154), SITE(68702), t104296, uint32_t(7)); }); });
return undefined;
}
// pos 6014
Value w7522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53696 = c[0]; Value r4_53697 = c[1]; 
Value f3_53698 = ({ const Value t105654[] = {Value((num(r4_53697) / num(get(S44_53696, NM(130), SITE(69559)))))}; call(G.clamp2_136, undefined, t105654, uint32_t(1)); }); const Value t105657 = listOf(({ const Value t105655 = self; ({ const Value t105656[] = {f3_53698, Value(1.0)}; invoke(t105655, NM(81), SITE(69560), t105656, uint32_t(2)); }); })); Value a2_53699 = element(t105657, 0.0); Value b_53700 = element(t105657, 1.0);
return (less(f3_53698, Value(0.34), 0) ? listed({add(a2_53699, Value(6.0)), add(b_53700, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_53699, Value(3.0)), ({ Value t105658 = add(b_53700, Value(8.0)); add(t105658, Value((num(f3_53698) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// tx 7527
Value w7690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54499 = c[0]; Value x_54500 = c[1]; Value y_54501 = c[2]; Value h4_54502 = c[3]; Value c2_54503 = c[4]; Value t107783 = c[5]; if (t107783.undef()) t107783 = TX(11); Value al_54504 = t107783; Value t107784 = c[6]; if (t107784.undef()) t107784 = Value(600.0); Value w_54505 = t107784; Value t107785 = c[7]; if (t107785.undef()) t107785 = Value(1.0); Value sx_54506 = t107785; 
if (({ double t107786 = (num(h4_54502) * num(get(self, NM(2789), SITE(71328)))); (t107786 < (G.LEAST2_197 * 0.98)); })) {
return Value(0.0);
}
Value q2_54507 = get(self, NM(7), SITE(71329)); double f3_54508 = (1.0 / 32.0);
(void)({ const Value t107787 = q2_54507; invoke(t107787, NM(35), SITE(71330), nullptr, uint32_t(0)); });
(void)({ const Value t107788 = q2_54507; ({ const Value t107789[] = {x_54500, y_54501}; invoke(t107788, NM(187), SITE(71331), t107789, uint32_t(2)); }); });
(void)({ const Value t107790 = q2_54507; ({ const Value t107791[] = {Value((((num(h4_54502) / 0.7) * f3_54508) * num(sx_54506))), Value(((num(h4_54502) / 0.7) * f3_54508))}; invoke(t107790, NM(188), SITE(71332), t107791, uint32_t(2)); }); });
(void)({ const Value t107792 = glue({w_54505, TX(6716)}); set(q2_54507, NM(26), t107792, SITE(71333)); t107792; });
(void)({ const Value t107793 = al_54504; set(q2_54507, NM(31), t107793, SITE(71334)); t107793; });
(void)({ const Value t107794 = TX(2630); set(q2_54507, NM(1897), t107794, SITE(71335)); t107794; });
(void)({ const Value t107795 = c2_54503; set(q2_54507, NM(27), t107795, SITE(71336)); t107795; });
(void)({ const Value t107796 = q2_54507; ({ const Value t107797[] = {s2_54499, Value(0.0), Value((0.35 * 32.0))}; invoke(t107796, NM(33), SITE(71337), t107797, uint32_t(3)); }); });
(void)({ const Value t107798 = q2_54507; invoke(t107798, NM(40), SITE(71338), nullptr, uint32_t(0)); });
return Value(1.0);
}
// small 8010
Value w7741(const Call& c) { Globals& G = *now_; (void)c;     Value i_54696 = c[0]; Value C7_54697 = c[1]; 
Value q2_54698 = ({ const Value t108143 = G.minor_230; ({ const Value t108144[] = {i_54696}; invoke(t108143, NM(75), SITE(71632), t108144, uint32_t(1)); }); });
if (!truthy(q2_54698)) {
{
Value D11_54699 = ({ const Value t108145[] = {i_54696, C7_54697}; call(G.chief_236, undefined, t108145, uint32_t(2)); });
(void)({ const Value t108146 = G.minor_230; ({ const Value t108147[] = {i_54696, (q2_54698 = ({ const Value t108151 = ({ const Value t108149 = ({ const Value t108148[] = {i_54696}; call(G.norm_225, undefined, t108148, uint32_t(1)); }); ({ const Value t108150[] = {Value(function(w7742, "", 2, {D11_54699}, 2))}; invoke(t108149, NM(70), SITE(71633), t108150, uint32_t(1)); }); }); ({ const Value t108152[] = {Value(function(w7743, "", 1, {}, 2))}; invoke(t108151, NM(16), SITE(71634), t108152, uint32_t(1)); }); }))}; invoke(t108146, NM(76), SITE(71635), t108147, uint32_t(2)); }); });
}
}
return q2_54698;
}
// hash 9031
Value w7878(const Call& c) { (void)c;     Value a2_55271 = c[0]; Value t109710 = c[1]; if (t109710.undef()) t109710 = Value(0.0); Value b_55272 = t109710; Value t109711 = c[2]; if (t109711.undef()) t109711 = Value(0.0); Value c2_55273 = t109711; Value t109712 = c[3]; if (t109712.undef()) t109712 = Value(0.0); Value d_55274 = t109712; 
double h4_55275 = ({ double t109715 = ({ double t109714 = ({ double t109713 = Jimul(double(i32(num(a2_55271)) | i32(0.0)), 2654435761.0); double(i32(t109713) ^ i32(Jimul((double(i32(num(b_55272)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t109714) ^ i32(Jimul((double(i32(num(c2_55273)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t109715) ^ i32(Jimul((double(i32(num(d_55274)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_55275 = Jimul(({ double t109716 = h4_55275; double(i32(t109716) ^ i32(double(u32(h4_55275) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_55275 = Jimul(({ double t109717 = h4_55275; double(i32(t109717) ^ i32(double(u32(h4_55275) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_55275 = Jimul(({ double t109718 = h4_55275; double(i32(t109718) ^ i32(double(u32(h4_55275) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t109719 = h4_55275; double(i32(t109719) ^ i32(double(u32(h4_55275) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// workOf 9391
Value w7891(const Call& c) { Globals& G = *now_; (void)c;     Value name_55335 = c[0]; Value sh4_55336 = c[1]; 
Value w_55337 = ({ const Value t109795 = G.store_280; ({ const Value t109796[] = {sh4_55336}; invoke(t109795, NM(75), SITE(73144), t109796, uint32_t(1)); }); });
if (({ Value t109797 = w_55337; equal(t109797, ({ 0.0; undefined; })); })) {
{
double s2_55338 = 0.0;
Value l_55339 = (truthy(get(sh4_55336, NM(51), SITE(73147))) ? ({ const Value t109798 = get(sh4_55336, NM(51), SITE(73145)); ({ const Value t109799[] = {Value((-1.0))}; invoke(t109798, NM(81), SITE(73146), t109799, uint32_t(1)); }); }) : sh4_55336);
for (Walk t109800(l_55339); t109800.next();) { Value p_55340 = t109800.now();
(void)(s2_55338 = Jmod(({ double t109802 = ({ double t109801 = (s2_55338 * 31.0); (t109801 + std::fabs(double(i32((num(element(p_55340, 0.0)) * 997.0)) | i32(0.0)))); }); (t109802 + double(i32((num(element(p_55340, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t109803 = G.store_280; ({ const Value t109804[] = {sh4_55336, (w_55337 = ({ Value t109807 = ({ const Value t109805 = name_55335; ({ const Value t109806[] = {regex(TX(6827), ""), TX(2)}; invoke(t109805, NM(1662), SITE(73148), t109806, uint32_t(2)); }); }); f14(t109807, sh4_55336, s2_55338); }))}; invoke(t109803, NM(76), SITE(73149), t109804, uint32_t(2)); }); });
}
}
return w_55337;
}
// whirlUp 10016
Value w7936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55614 = c[0]; Value X_55615 = c[1]; Value v_55616 = c[2]; Value rate_55617 = c[3]; Value z_55618 = c[4]; Value wide4_55619 = c[5]; 
if ((less(lengthOf(get(self, NM(117), SITE(73603)), SITE(73604)), Value(44.0), 1) || !truthy(get(self, NM(1588), SITE(73605))))) {
return undefined;
}
Value R6_55620 = ({ Value t110360 = get(K2_55614, NM(619), SITE(73606)); element(t110360, get(K2_55614, NM(620), SITE(73607))); }); double many4_55621 = ({ double t110367 = ({ double t110365 = ({ Value t110364 = ({ const Value t110361 = get(R6_55620, NM(475), SITE(73608)); truthy(t110361) ? t110361 : Value(0.0); }); (num(t110364) * num(({ const Value t110362[] = {Value(({ double t110363 = (num(get(K2_55614, NM(511), SITE(73609))) * 1.6); (t110363 + (0.16 * (1.0 - num(get(K2_55614, NM(294), SITE(73610)))))); }))}; call(G.clamp4_264, undefined, t110362, uint32_t(1)); }))); }); (t110365 * (1.0 - num(get(K2_55614, NM(559), SITE(73611))))); }); (t110367 * (1.0 - num(({ const Value t110366[] = {Value((num(get(get(K2_55614, NM(504), SITE(73612)), NM(729), SITE(73613))) * 2.0))}; call(G.clamp4_264, undefined, t110366, uint32_t(1)); })))); });
if (truthy(({ const Value t110372 = ({ const bool t110368 = (many4_55621 < 0.04); t110368 ? Value(t110368) : get(get(K2_55614, NM(504), SITE(73614)), NM(695), SITE(73615)); }); truthy(t110372) ? t110372 : Value(({ Value t110371 = call(G.rnd_341, undefined, nullptr, uint32_t(0)); less(t110371, Value(({ double t110370 = ((num(rate_55617) * many4_55621) * 0.016); (t110370 * num(({ const Value t110369[] = {Value((std::fabs(num(v_55616)) / 30.0))}; call(G.clamp4_264, undefined, t110369, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t110373 = get(self, NM(117), SITE(73616)); ({ const Value t110374[] = {made(SHAPE(1414), {X_55615, Value((0.1 + (0.35 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), add(z_55618, Value((((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_55619)))), Value((num(v_55616) * (0.25 + (0.4 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t110376 = (2.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))); (t110376 * num(({ const Value t110375[] = {Value((std::fabs(num(v_55616)) / 30.0))}; call(G.clamp4_264, undefined, t110375, uint32_t(1)); }))); }))), Value((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t110373, NM(2), SITE(73617), t110374, uint32_t(1)); }); });
return undefined;
}
// spray 10686
Value w8005(const Call& c) { (void)c;     Value q2_56018 = c[0]; Value top3_56019 = c[1]; 
return Value(function(w8006, "", 3, {q2_56018, top3_56019}, 2));
}
// function 10761
Value w8018(const Call& c) { Globals& G = *now_; (void)c;     Value __56066 = c[0]; Value e_56067 = c[1]; 
return listed({Value((105.0 * (num(({ const Value t111161[] = {Value(5.0), e_56067}; call(G.hash_268, undefined, t111161, uint32_t(2)); })) - 0.5))), Value(((235.0 + (100.0 * num(({ const Value t111162[] = {Value(5.0), e_56067, Value(2.0)}; call(G.hash_268, undefined, t111162, uint32_t(3)); })))) - 30.0)), Value((52.0 * (num(({ const Value t111163[] = {Value(5.0), e_56067, Value(7.0)}; call(G.hash_268, undefined, t111163, uint32_t(3)); })) - 0.5)))});
}
// at19 11061
Value f8042(double q2_56205, Value w_56195, Value y_56194, Value up6_56196) { 
return listed({Value((num(w_56195) * q2_56205)), add(y_56194, Value((num(up6_56196) * (1.0 - (q2_56205 * q2_56205)))))});
}
// N2 11311
Value w8077(const Call& c) { (void)c;     Value v_56290 = c[0]; 
return Value(num(({ const Value t111565 = v_56290; ({ const Value t111566[] = {Value(2.0)}; invoke(t111565, NM(437), SITE(74200), t111566, uint32_t(1)); }); })));
}
// over 11964
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56466 = c[0]; 
(void)({ const Value t112126[] = {P15_56466, Value(52.0), Value(150.0), Value(159.0), G.BLU_480}; call(G.beam_479, undefined, t112126, uint32_t(5)); });
return undefined;
}
// first 13656
Value w8262(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56761 = c[0]; 
(void)({ const Value t113988[] = {P15_56761, Value(118.0), Value(122.0)}; call(G.deck_529, undefined, t113988, uint32_t(3)); });
(void)({ const Value t113989 = P15_56761; ({ const Value t113990[] = {({ const Value t113991[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113991, uint32_t(5)); }), TX(129)}; invoke(t113989, NM(129), SITE(74890), t113990, uint32_t(2)); }); });
(void)({ const Value t113992 = P15_56761; ({ const Value t113993[] = {({ const Value t113994[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113994, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113992, NM(135), SITE(74891), t113993, uint32_t(4)); }); });
return undefined;
}
// wire 15372
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57101 = c[0]; Value x_57102 = c[1]; Value r4_57103 = c[2]; Value w_57104 = c[3]; 
Value d_57105 = ({ const Value t115926[] = {Value((num(x_57102) - (num(w_57104) / 2.0))), Value(0.0), add(x_57102, Value((num(w_57104) / 2.0))), Value((2.0 * num(r4_57103))), Value((num(w_57104) * 0.3))}; call(G.bx3_445, undefined, t115926, uint32_t(5)); });
(void)({ const Value t115927 = P15_57101; ({ const Value t115928[] = {d_57105, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115927, NM(129), SITE(75577), t115928, uint32_t(2)); }); });
(void)({ const Value t115929 = P15_57101; ({ const Value t115930[] = {d_57105, Value(0.0), Value((2.0 * num(r4_57103))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115929, NM(135), SITE(75578), t115930, uint32_t(4)); }); });
{ double i_57106 = 0.0;
for (; (i_57106 < 9.0); (i_57106 = (i_57106 + 1.0))) {
{
Value y_57107 = ({ const Value t115932[] = {Value(2.0), Value(((2.0 * num(r4_57103)) - 6.0)), Value((i_57106 / 8.0))}; call(G.I_443, undefined, t115932, uint32_t(3)); });
(void)({ const Value t115933 = P15_57101; ({ const Value t115934[] = {glue({TX(89), Value(((num(x_57102) - (num(w_57104) / 2.0)) + 1.0)), TX(1), ({ const Value t115935[] = {y_57107}; call(G.N2_442, undefined, t115935, uint32_t(1)); }), TX(69), x_57102, TX(1), ({ const Value t115936[] = {add(y_57107, Value(5.0))}; call(G.N2_442, undefined, t115936, uint32_t(1)); }), TX(69), Value((num(add(x_57102, Value((num(w_57104) / 2.0)))) - 1.0)), TX(1), ({ const Value t115937[] = {y_57107}; call(G.N2_442, undefined, t115937, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t115933, NM(128), SITE(75579), t115934, uint32_t(4)); }); });
}
} }
(void)({ const Value t115938 = P15_57101; ({ const Value t115939[] = {d_57105, Value(0.7), TX(70), Value(0.8)}; invoke(t115938, NM(128), SITE(75580), t115939, uint32_t(4)); }); });
return undefined;
}
// g 15803
Value f8417(Value P15_57184, Value e_57186, Value back6_57185) { Globals& G = *now_; 
(void)({ const Value t116352 = P15_57184; ({ const Value t116353[] = {e_57186, (truthy(back6_57185) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t116352, NM(116), SITE(75709), t116353, uint32_t(2)); }); });
(void)({ const Value t116354 = P15_57184; ({ const Value t116355[] = {e_57186, Value(183.0), Value(245.0), (truthy(back6_57185) ? listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.4)})}))}; invoke(t116354, NM(127), SITE(75710), t116355, uint32_t(4)); }); });
for (Walk t116356(listed({Value(0.7), Value(0.4)})); t116356.next();) { Value q2_57188 = t116356.now();
(void)({ const Value t116357 = P15_57184; ({ const Value t116358[] = {({ const Value t116359[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_57188))), Value((31.0 * num(q2_57188)))}; call(G.ov3_446, undefined, t116359, uint32_t(4)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t116357, NM(117), SITE(75711), t116358, uint32_t(4)); }); });
}
{ double i_57189 = 0.0;
for (; (i_57189 < 6.0); (i_57189 = (i_57189 + 1.0))) {
(void)({ const Value t116361 = P15_57184; ({ const Value t116362[] = {glue({TX(7233), ({ const Value t116363[] = {Value(((-50.0) + (33.0 * std::cos((i_57189 * 1.047)))))}; call(G.N2_442, undefined, t116363, uint32_t(1)); }), TX(1), ({ const Value t116364[] = {Value((214.0 + (31.0 * std::sin((i_57189 * 1.047)))))}; call(G.N2_442, undefined, t116364, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.4)}; invoke(t116361, NM(117), SITE(75712), t116362, uint32_t(4)); }); });
} }
(void)({ const Value t116365 = P15_57184; ({ const Value t116366[] = {e_57186, Value(0.8), TX(70), Value(0.7)}; invoke(t116365, NM(117), SITE(75713), t116366, uint32_t(4)); }); });
return undefined;
}
// first 16170
Value w8452(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57253 = c[0]; 
(void)({ const Value t116735[] = {P15_57253, Value(108.0), Value(108.0)}; call(G.deck_529, undefined, t116735, uint32_t(3)); });
(void)({ const Value t116736[] = {P15_57253, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_570, undefined, t116736, uint32_t(4)); });
return undefined;
}
// bonnet 16562
Value w8479(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57355 = c[0]; 
Value d_57356 = ({ const Value t117417[] = {TX(7408)}; call(G.s_576, undefined, t117417, uint32_t(1)); });
(void)({ const Value t117418 = P15_57355; ({ const Value t117419[] = {d_57356}; invoke(t117418, NM(116), SITE(76050), t117419, uint32_t(1)); }); });
(void)({ const Value t117420 = P15_57355; ({ const Value t117421[] = {d_57356, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t117420, NM(127), SITE(76051), t117421, uint32_t(4)); }); });
(void)({ const Value t117422 = P15_57355; ({ const Value t117423[] = {({ const Value t117424[] = {TX(7409)}; call(G.s_576, undefined, t117424, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117422, NM(117), SITE(76052), t117423, uint32_t(4)); }); });
(void)({ const Value t117425 = P15_57355; ({ const Value t117426[] = {({ const Value t117427[] = {TX(7410)}; call(G.s_576, undefined, t117427, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117425, NM(117), SITE(76053), t117426, uint32_t(4)); }); });
return undefined;
}
// function 19998
Value w8605(const Call& c) { Globals& G = *now_; (void)c;     Value p_58037 = c[0]; 
return ({ const Value t121637[] = {element(p_58037, 0.0), element(p_58037, 1.0), Value(5.0)}; call(G.st2_657, undefined, t121637, uint32_t(3)); });
}
// rear 25759
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58494 = c[0]; 
(void)({ const Value t122934 = P15_58494; ({ const Value t122935[] = {({ const Value t122936[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122936, uint32_t(4)); }), TX(70)}; invoke(t122934, NM(116), SITE(78176), t122935, uint32_t(2)); }); });
(void)({ const Value t122937 = P15_58494; ({ const Value t122938[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t122937, NM(150), SITE(78177), t122938, uint32_t(3)); }); });
(void)({ const Value t122939 = P15_58494; ({ const Value t122940[] = {({ const Value t122941[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t122941, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t122939, NM(116), SITE(78178), t122940, uint32_t(2)); }); });
(void)({ const Value t122942[] = {P15_58494, ({ const Value t122943[] = {G.E53r_759}; call(G.half_737, undefined, t122943, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t122942, uint32_t(6)); });
(void)({ const Value t122944 = P15_58494; ({ const Value t122945[] = {({ const Value t122946[] = {TX(8284)}; call(G.shut_739, undefined, t122946, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t122944, NM(129), SITE(78179), t122945, uint32_t(3)); }); });
(void)({ const Value t122947 = P15_58494; ({ const Value t122948[] = {({ const Value t122949[] = {TX(8285)}; call(G.run2_740, undefined, t122949, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122947, NM(128), SITE(78180), t122948, uint32_t(4)); }); });
(void)({ const Value t122950[] = {P15_58494, ({ const Value t122951[] = {TX(8286)}; call(G.half_737, undefined, t122951, uint32_t(1)); }), ({ const Value t122952[] = {TX(8287)}; call(G.half_737, undefined, t122952, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane2_746, undefined, t122950, uint32_t(5)); });
(void)({ const Value t122953 = P15_58494; ({ const Value t122954[] = {({ const Value t122955[] = {TX(8288)}; call(G.half_737, undefined, t122955, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t122953, NM(127), SITE(78181), t122954, uint32_t(4)); }); });
(void)({ const Value t122956 = P15_58494; ({ const Value t122957[] = {({ const Value t122958[] = {TX(8289)}; call(G.shut_739, undefined, t122958, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t122956, NM(116), SITE(78182), t122957, uint32_t(3)); }); });
(void)({ const Value t122959 = P15_58494; ({ const Value t122960[] = {TX(8290), Value(1.2), TX(70)}; invoke(t122959, NM(117), SITE(78183), t122960, uint32_t(3)); }); });
(void)({ const Value t122961 = P15_58494; ({ const Value t122962[] = {({ const Value t122963[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov4_741, undefined, t122963, uint32_t(4)); }), TX(70)}; invoke(t122961, NM(116), SITE(78184), t122962, uint32_t(2)); }); });
(void)({ const Value t122964 = P15_58494; ({ const Value t122965[] = {({ const Value t122966[] = {TX(8291)}; call(G.half_737, undefined, t122966, uint32_t(1)); }), TX(152)}; invoke(t122964, NM(116), SITE(78185), t122965, uint32_t(2)); }); });
(void)({ const Value t122967 = P15_58494; ({ const Value t122968[] = {({ const Value t122969[] = {TX(8292)}; call(G.half_737, undefined, t122969, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t122967, NM(116), SITE(78186), t122968, uint32_t(2)); }); });
(void)({ const Value t122970 = P15_58494; ({ const Value t122971[] = {({ const Value t122972[] = {TX(8293)}; call(G.shut_739, undefined, t122972, uint32_t(1)); }), TX(281)}; invoke(t122970, NM(129), SITE(78187), t122971, uint32_t(2)); }); });
(void)({ const Value t122973 = P15_58494; ({ const Value t122974[] = {({ const Value t122975[] = {TX(8294)}; call(G.shut_739, undefined, t122975, uint32_t(1)); }), TX(70), Value(0.4)}; invoke(t122973, NM(129), SITE(78188), t122974, uint32_t(3)); }); });
(void)({ const Value t122976 = P15_58494; ({ const Value t122977[] = {({ const Value t122978[] = {TX(8295)}; call(G.half_737, undefined, t122978, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122976, NM(116), SITE(78189), t122977, uint32_t(3)); }); });
Value W9_58495 = ({ const Value t122979[] = {TX(8296)}; call(G.half_737, undefined, t122979, uint32_t(1)); });
(void)({ const Value t122980 = P15_58494; ({ const Value t122981[] = {W9_58495}; invoke(t122980, NM(116), SITE(78190), t122981, uint32_t(1)); }); });
(void)({ const Value t122982 = P15_58494; ({ const Value t122983[] = {W9_58495, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t122982, NM(127), SITE(78191), t122983, uint32_t(4)); }); });
(void)({ const Value t122984 = P15_58494; ({ const Value t122985[] = {W9_58495, Value(0.4), TX(123), Value(0.7)}; invoke(t122984, NM(117), SITE(78192), t122985, uint32_t(4)); }); });
(void)({ const Value t122986 = P15_58494; ({ const Value t122987[] = {({ const Value t122988[] = {TX(8297)}; call(G.half_737, undefined, t122988, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(0.7), TX(281), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122986, NM(127), SITE(78193), t122987, uint32_t(4)); }); });
(void)({ const Value t122989 = P15_58494; ({ const Value t122990[] = {({ const Value t122991[] = {TX(8298)}; call(G.half_737, undefined, t122991, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122989, NM(127), SITE(78194), t122990, uint32_t(4)); }); });
(void)({ const Value t122992 = P15_58494; ({ const Value t122993[] = {({ const Value t122994[] = {TX(8299)}; call(G.arch_738, undefined, t122994, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122992, NM(117), SITE(78195), t122993, uint32_t(4)); }); });
Value H7_58496 = ({ const Value t122995[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box4_742, undefined, t122995, uint32_t(5)); });
(void)({ const Value t122996 = P15_58494; ({ const Value t122997[] = {H7_58496}; invoke(t122996, NM(116), SITE(78196), t122997, uint32_t(1)); }); });
(void)({ const Value t122998 = P15_58494; ({ const Value t122999[] = {H7_58496, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.25), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t122998, NM(127), SITE(78197), t122999, uint32_t(4)); }); });
(void)({ const Value t123000 = P15_58494; ({ const Value t123001[] = {H7_58496, Value(0.4), TX(123), Value(0.6)}; invoke(t123000, NM(117), SITE(78198), t123001, uint32_t(4)); }); });
(void)({ const Value t123002 = P15_58494; ({ const Value t123003[] = {({ const Value t123004[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box4_742, undefined, t123004, uint32_t(5)); }), TX(1974), Value(0.55)}; invoke(t123002, NM(116), SITE(78199), t123003, uint32_t(3)); }); });
(void)({ const Value t123005 = P15_58494; ({ const Value t123006[] = {TX(144), ({ const Value t123007[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box4_742, undefined, t123007, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t123005, NM(133), SITE(78200), t123006, uint32_t(3)); }); });
for (Walk t123008(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t123008.next();) { Value y_58498 = t123008.now();
(void)({ const Value t123009 = P15_58494; ({ const Value t123010[] = {glue({TX(8300), y_58498, TX(8301)}), Value(0.25), TX(70), Value(0.3)}; invoke(t123009, NM(128), SITE(78201), t123010, uint32_t(4)); }); });
}
(void)({ const Value t123011 = P15_58494; ({ const Value t123012[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t123011, NM(136), SITE(78202), t123012, uint32_t(4)); }); });
(void)({ const Value t123013 = P15_58494; ({ const Value t123014[] = {({ const Value t123015[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t123015, uint32_t(5)); }), TX(70)}; invoke(t123013, NM(116), SITE(78203), t123014, uint32_t(2)); }); });
(void)({ const Value t123016 = P15_58494; ({ const Value t123017[] = {({ const Value t123018[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t123018, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t123016, NM(117), SITE(78204), t123017, uint32_t(4)); }); });
(void)({ const Value t123019 = P15_58494; ({ const Value t123020[] = {({ const Value t123021[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box4_742, undefined, t123021, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t123019, NM(116), SITE(78205), t123020, uint32_t(2)); }); });
(void)({ const Value t123022 = P15_58494; ({ const Value t123023[] = {({ const Value t123024[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov4_741, undefined, t123024, uint32_t(3)); }), TX(152)}; invoke(t123022, NM(116), SITE(78206), t123023, uint32_t(2)); }); });
(void)({ const Value t123025 = P15_58494; ({ const Value t123026[] = {({ const Value t123027[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t123027, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t123025, NM(116), SITE(78207), t123026, uint32_t(2)); }); });
(void)({ const Value t123028 = P15_58494; ({ const Value t123029[] = {({ const Value t123030[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t123030, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t123028, NM(117), SITE(78208), t123029, uint32_t(4)); }); });
(void)({ const Value t123031 = P15_58494; ({ const Value t123032[] = {({ const Value t123033[] = {TX(8302)}; call(G.shut_739, undefined, t123033, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123031, NM(129), SITE(78209), t123032, uint32_t(3)); }); });
(void)({ const Value t123034 = P15_58494; ({ const Value t123035[] = {TX(279), ({ const Value t123036[] = {TX(8303)}; call(G.shut_739, undefined, t123036, uint32_t(1)); }), listed({Value(186.0), Value(34.0), Value(26.0)})}; invoke(t123034, NM(133), SITE(78210), t123035, uint32_t(3)); }); });
(void)({ const Value t123037 = P15_58494; ({ const Value t123038[] = {TX(143), ({ const Value t123039[] = {TX(8304)}; call(G.shut_739, undefined, t123039, uint32_t(1)); }), listed({Value(232.0), Value(78.0), Value(28.0)})}; invoke(t123037, NM(133), SITE(78211), t123038, uint32_t(3)); }); });
(void)({ const Value t123040 = P15_58494; ({ const Value t123041[] = {TX(60), ({ const Value t123042[] = {TX(8305)}; call(G.shut_739, undefined, t123042, uint32_t(1)); }), listed({Value(186.0), Value(24.0), Value(26.0)})}; invoke(t123040, NM(133), SITE(78212), t123041, uint32_t(3)); }); });
for (Walk t123043(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t123043.next();) { Value y_58499 = t123043.now();
(void)({ const Value t123044 = P15_58494; ({ const Value t123045[] = {glue({TX(133), y_58499, TX(8306)}), Value(0.22), TX(70), Value(0.32)}; invoke(t123044, NM(128), SITE(78213), t123045, uint32_t(4)); }); });
}
(void)({ const Value t123046 = P15_58494; ({ const Value t123047[] = {({ const Value t123048[] = {TX(8307)}; call(G.shut_739, undefined, t123048, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123046, NM(135), SITE(78214), t123047, uint32_t(4)); }); });
Value B14_58497 = ({ const Value t123049[] = {TX(8308)}; call(G.half_737, undefined, t123049, uint32_t(1)); });
(void)({ const Value t123050 = P15_58494; ({ const Value t123051[] = {B14_58497}; invoke(t123050, NM(116), SITE(78215), t123051, uint32_t(1)); }); });
(void)({ const Value t123052 = P15_58494; ({ const Value t123053[] = {B14_58497, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.53), TX(281), Value(0.55)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.88), TX(113), Value(0.06)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t123052, NM(127), SITE(78216), t123053, uint32_t(4)); }); });
(void)({ const Value t123054 = P15_58494; ({ const Value t123055[] = {({ const Value t123056[] = {TX(8309)}; call(G.arch_738, undefined, t123056, uint32_t(1)); }), Value(0.6), TX(123), Value(0.95)}; invoke(t123054, NM(117), SITE(78217), t123055, uint32_t(4)); }); });
(void)({ const Value t123057 = P15_58494; ({ const Value t123058[] = {({ const Value t123059[] = {TX(8310)}; call(G.arch_738, undefined, t123059, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t123057, NM(117), SITE(78218), t123058, uint32_t(4)); }); });
(void)({ const Value t123060 = P15_58494; ({ const Value t123061[] = {({ const Value t123062[] = {TX(8311)}; call(G.run2_740, undefined, t123062, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t123060, NM(128), SITE(78219), t123061, uint32_t(4)); }); });
(void)({ const Value t123063 = P15_58494; ({ const Value t123064[] = {({ const Value t123065[] = {TX(8312)}; call(G.half_737, undefined, t123065, uint32_t(1)); }), TX(70)}; invoke(t123063, NM(116), SITE(78220), t123064, uint32_t(2)); }); });
(void)({ const Value t123066 = P15_58494; ({ const Value t123067[] = {TX(8313), Value(1.2), TX(281)}; invoke(t123066, NM(117), SITE(78221), t123067, uint32_t(3)); }); });
(void)({ const Value t123068 = P15_58494; ({ const Value t123069[] = {({ const Value t123070[] = {TX(8314)}; call(G.shut_739, undefined, t123070, uint32_t(1)); }), TX(70)}; invoke(t123068, NM(116), SITE(78222), t123069, uint32_t(2)); }); });
(void)({ const Value t123071 = P15_58494; ({ const Value t123072[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t123071, NM(153), SITE(78223), t123072, uint32_t(5)); }); });
(void)({ const Value t123073 = P15_58494; ({ const Value t123074[] = {({ const Value t123075[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov4_741, undefined, t123075, uint32_t(4)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t123073, NM(117), SITE(78224), t123074, uint32_t(4)); }); });
(void)({ const Value t123076 = P15_58494; ({ const Value t123077[] = {({ const Value t123078[] = {TX(8315)}; call(G.run2_740, undefined, t123078, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123076, NM(128), SITE(78225), t123077, uint32_t(4)); }); });
(void)({ const Value t123079 = P15_58494; ({ const Value t123080[] = {({ const Value t123081[] = {TX(8316)}; call(G.shut_739, undefined, t123081, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123079, NM(135), SITE(78226), t123080, uint32_t(4)); }); });
(void)({ const Value t123082 = P15_58494; ({ const Value t123083[] = {({ const Value t123084[] = {TX(8317)}; call(G.run2_740, undefined, t123084, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123082, NM(128), SITE(78227), t123083, uint32_t(4)); }); });
return undefined;
}
// front 28104
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58934 = c[0]; 
(void)({ const Value t126756[] = {P15_58934, glue({TX(8965)})}; call(G.draw_786, undefined, t126756, uint32_t(2)); });
(void)({ const Value t126757[] = {P15_58934, Value(10.0), Value(27.0), Value(44.0), Value(8.0)}; call(G.fins_790, undefined, t126757, uint32_t(5)); });
(void)({ const Value t126758[] = {P15_58934, glue({TX(8966)})}; call(G.draw_786, undefined, t126758, uint32_t(2)); });
(void)({ const Value t126759[] = {P15_58934, Value(31.0), Value(7.6), Value(2.0)}; call(G.tyre2_788, undefined, t126759, uint32_t(4)); });
(void)({ const Value t126760[] = {P15_58934, glue({TX(8967)})}; call(G.draw_786, undefined, t126760, uint32_t(2)); });
(void)({ const Value t126761[] = {P15_58934, TX(117), Value(0.0), Value(77.8), Value(4.2)}; call(G.race_793, undefined, t126761, uint32_t(5)); });
return undefined;
}
// bonnet 28737
Value w8878(const Call& c) { (void)c;     Value P15_59121 = c[0]; 
(void)({ const Value t127705 = P15_59121; ({ const Value t127706[] = {TX(9154), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127705, NM(127), SITE(79857), t127706, uint32_t(4)); }); });
(void)({ const Value t127707 = P15_59121; ({ const Value t127708[] = {TX(9155), Value(0.4), TX(123), Value(0.6)}; invoke(t127707, NM(117), SITE(79858), t127708, uint32_t(4)); }); });
return undefined;
}
// dash 28896
Value w8884(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59152 = c[0]; 
(void)({ const Value t127970 = P15_59152; ({ const Value t127971[] = {TX(9223), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t127970, NM(116), SITE(79964), t127971, uint32_t(2)); }); });
(void)({ const Value t127972 = P15_59152; ({ const Value t127973[] = {TX(9224), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t127972, NM(127), SITE(79965), t127973, uint32_t(4)); }); });
(void)({ const Value t127974 = P15_59152; ({ const Value t127975[] = {TX(9225), TX(70)}; invoke(t127974, NM(116), SITE(79966), t127975, uint32_t(2)); }); });
(void)({ const Value t127976 = P15_59152; ({ const Value t127977[] = {TX(9226), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t127976, NM(117), SITE(79967), t127977, uint32_t(4)); }); });
(void)({ const Value t127978[] = {P15_59152, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t127978, uint32_t(7)); });
(void)({ const Value t127979 = P15_59152; ({ const Value t127980[] = {({ const Value t127981[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box5_806, undefined, t127981, uint32_t(5)); }), TX(70)}; invoke(t127979, NM(116), SITE(79968), t127980, uint32_t(2)); }); });
(void)({ const Value t127982 = P15_59152; ({ const Value t127983[] = {({ const Value t127984[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127984, uint32_t(3)); }), TX(119)}; invoke(t127982, NM(116), SITE(79969), t127983, uint32_t(2)); }); });
(void)({ const Value t127985 = P15_59152; ({ const Value t127986[] = {({ const Value t127987[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127987, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127985, NM(117), SITE(79970), t127986, uint32_t(4)); }); });
(void)({ const Value t127988 = P15_59152; ({ const Value t127989[] = {TX(9227), Value(0.7), TX(152), Value(0.9)}; invoke(t127988, NM(117), SITE(79971), t127989, uint32_t(4)); }); });
(void)({ const Value t127990 = P15_59152; ({ const Value t127991[] = {TX(9228), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t127990, NM(116), SITE(79972), t127991, uint32_t(2)); }); });
(void)({ const Value t127992[] = {P15_59152, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127992, uint32_t(7)); });
(void)({ const Value t127993[] = {P15_59152, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127993, uint32_t(7)); });
(void)({ const Value t127994 = P15_59152; ({ const Value t127995[] = {TX(9229), TX(59)}; invoke(t127994, NM(116), SITE(79973), t127995, uint32_t(2)); }); });
(void)({ const Value t127996 = P15_59152; ({ const Value t127997[] = {({ const Value t127998[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box5_806, undefined, t127998, uint32_t(5)); }), TX(70)}; invoke(t127996, NM(116), SITE(79974), t127997, uint32_t(2)); }); });
(void)({ const Value t127999 = P15_59152; ({ const Value t128000[] = {({ const Value t128001[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box5_806, undefined, t128001, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t127999, NM(127), SITE(79975), t128000, uint32_t(4)); }); });
for (Walk t128002(listed({Value(28.6), Value(51.4)})); t128002.next();) { Value x_59153 = t128002.now();
(void)({ const Value t128003 = P15_59152; ({ const Value t128004[] = {({ const Value t128005[] = {x_59153, Value((-40.0)), Value(1.3)}; call(G.ell_805, undefined, t128005, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t128003, NM(116), SITE(79976), t128004, uint32_t(3)); }); });
}
for (Walk t128006(listed({Value(30.6), Value(40.0), Value(49.4)})); t128006.next();) { Value x_59154 = t128006.now();
{
(void)({ const Value t128007 = P15_59152; ({ const Value t128008[] = {({ const Value t128009[] = {x_59154, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t128009, uint32_t(3)); }), TX(70)}; invoke(t128007, NM(116), SITE(79977), t128008, uint32_t(2)); }); });
(void)({ const Value t128010 = P15_59152; ({ const Value t128011[] = {({ const Value t128012[] = {x_59154, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t128012, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t128010, NM(117), SITE(79978), t128011, uint32_t(4)); }); });
}
}
(void)({ const Value t128013 = P15_59152; ({ const Value t128014[] = {TX(9230), TX(70)}; invoke(t128013, NM(116), SITE(79979), t128014, uint32_t(2)); }); });
(void)({ const Value t128015 = P15_59152; ({ const Value t128016[] = {TX(9231), Value(0.6), TX(152), Value(0.7)}; invoke(t128015, NM(117), SITE(79980), t128016, uint32_t(4)); }); });
(void)({ const Value t128017[] = {P15_59152, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t128017, uint32_t(7)); });
(void)({ const Value t128018 = P15_59152; ({ const Value t128019[] = {TX(9232), Value(0.35), TX(70), Value(0.7)}; invoke(t128018, NM(117), SITE(79981), t128019, uint32_t(4)); }); });
(void)({ const Value t128020[] = {P15_59152, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror_811, undefined, t128020, uint32_t(5)); });
return undefined;
}
// rear 31336
Value w8994(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59769 = c[0]; 
(void)({ const Value t132199 = P15_59769; ({ const Value t132200[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t132199, NM(150), SITE(81616), t132200, uint32_t(3)); }); });
(void)({ const Value t132201 = P15_59769; ({ const Value t132202[] = {TX(10055), TX(70)}; invoke(t132201, NM(116), SITE(81617), t132202, uint32_t(2)); }); });
Value s2_59770 = TX(10056);
(void)({ const Value t132203 = P15_59769; ({ const Value t132204[] = {s2_59770, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t132203, NM(116), SITE(81618), t132204, uint32_t(2)); }); });
(void)({ const Value t132205 = P15_59769; ({ const Value t132206[] = {s2_59770, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t132205, NM(127), SITE(81619), t132206, uint32_t(4)); }); });
(void)({ const Value t132207 = P15_59769; ({ const Value t132208[] = {s2_59770, Value(0.4), TX(70), Value(0.8)}; invoke(t132207, NM(117), SITE(81620), t132208, uint32_t(4)); }); });
Value half6_59771 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_59772 = ({ Arr* t132209 = array(7); t132209->push(listed({Value(0.0), Value(27.4)})); t132209->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t132209->push(listed({Value(35.6), Value(30.8)})); t132209->push(listed({Value(42.0), Value(33.4)})); t132209->push(listed({Value(47.6), Value(31.2)})); t132209->push(listed({Value(50.0), Value(27.0)})); spread(t132209, half6_59771); Value{t132209}; });
(void)({ const Value t132210[] = {P15_59769, ({ const Value t132211[] = {o_59772}; call(G.hull2_835, undefined, t132211, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1472), {Value(0.5), Value(0.4)})}; call(G.shell2_839, undefined, t132210, uint32_t(5)); });
(void)({ const Value t132212[] = {P15_59769, TX(10057), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(0.78), TX(281), Value(0.12)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; call(G.side3_843, undefined, t132212, uint32_t(5)); });
(void)({ const Value t132213 = P15_59769; ({ const Value t132214[] = {TX(10058), Value(0.5), TX(113), Value(0.25)}; invoke(t132213, NM(117), SITE(81621), t132214, uint32_t(4)); }); });
Value g_59773 = ({ const Value t132215[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t132215, uint32_t(1)); });
(void)({ const Value t132216 = P15_59769; ({ const Value t132217[] = {g_59773, TX(70)}; invoke(t132216, NM(116), SITE(81622), t132217, uint32_t(2)); }); });
Value q2_59774 = ({ const Value t132218[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t132218, uint32_t(1)); });
(void)({ const Value t132219 = P15_59769; ({ const Value t132220[] = {q2_59774, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t132219, NM(127), SITE(81623), t132220, uint32_t(4)); }); });
{ double y_59778 = 105.0;
for (; (y_59778 < 123.0); (void)(y_59778 = (y_59778 + 1.7))) {
(void)({ const Value t132222 = P15_59769; ({ const Value t132223[] = {glue({TX(7428), Value(y_59778), TX(10059), Value(y_59778)}), Value(0.15), TX(70), Value(0.4)}; invoke(t132222, NM(117), SITE(81624), t132223, uint32_t(4)); }); });
} }
(void)({ const Value t132224 = P15_59769; ({ const Value t132225[] = {TX(10060), TX(70)}; invoke(t132224, NM(116), SITE(81625), t132225, uint32_t(2)); }); });
(void)({ const Value t132226 = P15_59769; ({ const Value t132227[] = {TX(10061), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t132226, NM(117), SITE(81626), t132227, uint32_t(4)); }); });
(void)({ const Value t132228 = P15_59769; ({ const Value t132229[] = {({ const Value t132230[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t132230, uint32_t(5)); }), TX(70)}; invoke(t132228, NM(116), SITE(81627), t132229, uint32_t(2)); }); });
(void)({ const Value t132231 = P15_59769; ({ const Value t132232[] = {TX(10062), Value(0.45), TX(123), Value(0.7)}; invoke(t132231, NM(128), SITE(81628), t132232, uint32_t(4)); }); });
(void)({ const Value t132233 = P15_59769; ({ const Value t132234[] = {({ const Value t132235[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull2_835, undefined, t132235, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.6), TX(113), Value(0.15)}), listed({Value(0.75), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t132233, NM(127), SITE(81629), t132234, uint32_t(4)); }); });
(void)({ const Value t132236 = P15_59769; ({ const Value t132237[] = {TX(10063), Value(0.4), TX(281), Value(0.5)}; invoke(t132236, NM(117), SITE(81630), t132237, uint32_t(4)); }); });
(void)({ const Value t132238 = P15_59769; ({ const Value t132239[] = {TX(10064), Value(0.9), TX(70), Value(0.85)}; invoke(t132238, NM(117), SITE(81631), t132239, uint32_t(4)); }); });
(void)({ const Value t132240 = P15_59769; ({ const Value t132241[] = {TX(10065), Value(0.6), TX(70), Value(0.8)}; invoke(t132240, NM(128), SITE(81632), t132241, uint32_t(4)); }); });
Value t_59775 = TX(10066);
(void)({ const Value t132242 = P15_59769; ({ const Value t132243[] = {t_59775, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t132242, NM(129), SITE(81633), t132243, uint32_t(2)); }); });
(void)({ const Value t132244 = P15_59769; ({ const Value t132245[] = {TX(60), TX(10067), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t132244, NM(133), SITE(81634), t132245, uint32_t(3)); }); });
(void)({ const Value t132246 = P15_59769; ({ const Value t132247[] = {TX(279), TX(10068), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t132246, NM(133), SITE(81635), t132247, uint32_t(3)); }); });
(void)({ const Value t132248 = P15_59769; ({ const Value t132249[] = {TX(279), TX(10069), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t132248, NM(133), SITE(81636), t132249, uint32_t(3)); }); });
if (!truthy(({ const Value t132250[] = {P15_59769, TX(279)}; call(G.on_841, undefined, t132250, uint32_t(2)); }))) {
{
(void)({ const Value t132251 = P15_59769; ({ const Value t132252[] = {TX(10067), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t132251, NM(135), SITE(81637), t132252, uint32_t(4)); }); });
}
}
{ double i_59779 = 0.0;
for (; (i_59779 < 6.0); (i_59779 = (i_59779 + 1.0))) {
(void)({ const Value t132254 = P15_59769; ({ const Value t132255[] = {glue({TX(89), Value((56.0 + (i_59779 * 1.6))), TX(1), Value((82.0 + (i_59779 * 1.7))), TX(124), Value((60.0 + i_59779)), TX(1), Value((83.0 + (i_59779 * 1.4))), TX(67), Value((64.0 + (i_59779 * 0.4))), TX(1), Value((83.4 + (i_59779 * 1.3))), TX(67), Value((70.0 - (i_59779 * 0.3))), TX(1), Value((82.6 + (i_59779 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t132254, NM(128), SITE(81638), t132255, uint32_t(4)); }); });
} }
(void)({ const Value t132256 = P15_59769; ({ const Value t132257[] = {t_59775, Value(0.4), TX(70), Value(0.7)}; invoke(t132256, NM(128), SITE(81639), t132257, uint32_t(4)); }); });
Value r4_59776 = TX(10070);
(void)({ const Value t132258 = P15_59769; ({ const Value t132259[] = {r4_59776, TX(281), Value(0.6)}; invoke(t132258, NM(129), SITE(81640), t132259, uint32_t(3)); }); });
(void)({ const Value t132260 = P15_59769; ({ const Value t132261[] = {TX(144), TX(10071), listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t132260, NM(133), SITE(81641), t132261, uint32_t(3)); }); });
(void)({ const Value t132262 = P15_59769; ({ const Value t132263[] = {TX(143), TX(10072), listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t132262, NM(133), SITE(81642), t132263, uint32_t(3)); }); });
for (Walk t132264(listed({Value(50.0), Value(53.0), Value(56.0)})); t132264.next();) { Value x_59780 = t132264.now();
(void)({ const Value t132265 = P15_59769; ({ const Value t132266[] = {glue({TX(89), x_59780, TX(10073), x_59780, TX(1), Value((58.4 - ((num(x_59780) - 47.0) * 0.08)))}), Value(0.22), listed({Value(96.0), Value(92.0), Value(84.0)}), Value(0.6)}; invoke(t132265, NM(128), SITE(81643), t132266, uint32_t(4)); }); });
}
Value f3_59777 = TX(10074);
(void)({ const Value t132267 = P15_59769; ({ const Value t132268[] = {f3_59777, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.2), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t132267, NM(127), SITE(81644), t132268, uint32_t(4)); }); });
(void)({ const Value t132269 = P15_59769; ({ const Value t132270[] = {f3_59777, Value(0.4), TX(123), Value(0.6)}; invoke(t132269, NM(117), SITE(81645), t132270, uint32_t(4)); }); });
(void)({ const Value t132271 = P15_59769; ({ const Value t132272[] = {({ const Value t132273[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t132273, uint32_t(5)); }), TX(70)}; invoke(t132271, NM(116), SITE(81646), t132272, uint32_t(2)); }); });
(void)({ const Value t132274 = P15_59769; ({ const Value t132275[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t132274, NM(136), SITE(81647), t132275, uint32_t(4)); }); });
(void)({ const Value t132276 = P15_59769; ({ const Value t132277[] = {TX(10075), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t132276, NM(129), SITE(81648), t132277, uint32_t(2)); }); });
(void)({ const Value t132278 = P15_59769; ({ const Value t132279[] = {TX(10076), Value(0.5), TX(123), Value(0.8)}; invoke(t132278, NM(128), SITE(81649), t132279, uint32_t(4)); }); });
(void)({ const Value t132280 = P15_59769; ({ const Value t132281[] = {({ const Value t132282[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t132282, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t132280, NM(129), SITE(81650), t132281, uint32_t(2)); }); });
(void)({ const Value t132283 = P15_59769; ({ const Value t132284[] = {({ const Value t132285[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t132285, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t132283, NM(129), SITE(81651), t132284, uint32_t(2)); }); });
(void)({ const Value t132286 = P15_59769; ({ const Value t132287[] = {({ const Value t132288[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t132288, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t132286, NM(135), SITE(81652), t132287, uint32_t(4)); }); });
(void)({ const Value t132289 = P15_59769; ({ const Value t132290[] = {({ const Value t132291[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_838, undefined, t132291, uint32_t(3)); }), TX(70)}; invoke(t132289, NM(129), SITE(81653), t132290, uint32_t(2)); }); });
(void)({ const Value t132292 = P15_59769; ({ const Value t132293[] = {({ const Value t132294[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t132294, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t132292, NM(128), SITE(81654), t132293, uint32_t(4)); }); });
(void)({ const Value t132295 = P15_59769; ({ const Value t132296[] = {TX(10077), Value(0.35), TX(123), Value(0.4)}; invoke(t132295, NM(128), SITE(81655), t132296, uint32_t(4)); }); });
return undefined;
}
// dash 32852
Value w9051(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60209 = c[0]; 
Value T6_60210 = TX(10581);
(void)({ const Value t134773 = P15_60209; ({ const Value t134774[] = {T6_60210, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t134773, NM(116), SITE(82638), t134774, uint32_t(2)); }); });
(void)({ const Value t134775 = P15_60209; ({ const Value t134776[] = {TX(10582), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t134775, NM(127), SITE(82639), t134776, uint32_t(4)); }); });
for (Walk t134777(listed({Value((-1.0)), Value(1.0)})); t134777.next();) { Value s2_60212 = t134777.now();
{
Value A3_60214 = f9052(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_60212);
(void)({ const Value t134778 = P15_60209; ({ const Value t134779[] = {glue({TX(89), ({ const Value t134780 = A3_60214; ({ const Value t134781[] = {TX(69)}; invoke(t134780, NM(17), SITE(82640), t134781, uint32_t(1)); }); }), TX(91)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t134778, NM(116), SITE(82641), t134779, uint32_t(2)); }); });
(void)({ const Value t134782 = P15_60209; ({ const Value t134783[] = {glue({TX(89), element(A3_60214, 0.0), TX(69), element(A3_60214, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t134782, NM(117), SITE(82642), t134783, uint32_t(4)); }); });
}
}
for (Walk t134784(listed({Value((-1.0)), Value(1.0)})); t134784.next();) { Value s2_60218 = t134784.now();
{
Value d_60219 = glue({TX(89), Value((num(s2_60218) * 29.0)), TX(10583), Value((num(s2_60218) * 41.0)), TX(10358), Value((num(s2_60218) * 53.0)), TX(10584), Value((num(s2_60218) * 33.0)), TX(10585)});
(void)({ const Value t134785 = P15_60209; ({ const Value t134786[] = {d_60219, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t134785, NM(116), SITE(82643), t134786, uint32_t(2)); }); });
{
Value c2_60220 = get(P15_60209, NM(186), SITE(82644));
(void)({ const Value t134787 = c2_60220; invoke(t134787, NM(35), SITE(82645), nullptr, uint32_t(0)); });
(void)({ const Value t134788 = c2_60220; ({ const Value t134789[] = {({ const Value t134790[] = {d_60219}; construct(global(NM(274), SITE(82646)), t134790, uint32_t(1)); })}; invoke(t134788, NM(121), SITE(82647), t134789, uint32_t(1)); }); });
{ double y_60221 = (-62.0); double i_60222 = 0.0;
for (; (y_60221 < (-30.0)); (void)(y_60221 = (y_60221 + 1.1)), (i_60222 = (i_60222 + 1.0))) {
{ double x_60223 = (26.0 + (Jmod(i_60222, 2.0) * 0.8));
for (; (x_60223 < 55.0); (void)(x_60223 = (x_60223 + 1.6))) {
(void)({ const Value t134793 = P15_60209; ({ const Value t134794[] = {glue({TX(89), Value((num(s2_60218) * x_60223)), TX(1), Value(y_60221), TX(69), Value((num(s2_60218) * (x_60223 + 0.8))), TX(1), Value((y_60221 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t134793, NM(117), SITE(82648), t134794, uint32_t(4)); }); });
} }
} }
(void)({ const Value t134795 = c2_60220; invoke(t134795, NM(40), SITE(82649), nullptr, uint32_t(0)); });
}
(void)({ const Value t134796 = P15_60209; ({ const Value t134797[] = {d_60219, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t134796, NM(117), SITE(82650), t134797, uint32_t(4)); }); });
{ double r4_60224 = 0.0;
for (; (r4_60224 < 4.0); (r4_60224 = (r4_60224 + 1.0))) {
{ double k_60225 = 0.0;
for (; (k_60225 < 2.0); (k_60225 = (k_60225 + 1.0))) {
{
double x_60226 = (num(s2_60218) * ({ double t134800 = (33.4 + (r4_60224 * 1.5)); (t134800 + (k_60225 * 5.4)); })); double y_60227 = ((-35.4) - (r4_60224 * 4.2));
(void)({ const Value t134801 = P15_60209; ({ const Value t134802[] = {({ const Value t134803[] = {Value(x_60226), Value(y_60227), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134803, uint32_t(5)); }), TX(70)}; invoke(t134801, NM(116), SITE(82651), t134802, uint32_t(2)); }); });
(void)({ const Value t134804 = P15_60209; ({ const Value t134805[] = {({ const Value t134806[] = {Value(x_60226), Value(y_60227), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134806, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t134804, NM(117), SITE(82652), t134805, uint32_t(4)); }); });
(void)({ const Value t134807 = P15_60209; ({ const Value t134808[] = {({ const Value t134809[] = {Value(x_60226), Value((y_60227 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box5_806, undefined, t134809, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t134807, NM(116), SITE(82653), t134808, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t134810 = P15_60209; ({ const Value t134811[] = {({ const Value t134812[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134812, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t134810, NM(116), SITE(82654), t134811, uint32_t(2)); }); });
(void)({ const Value t134813 = P15_60209; ({ const Value t134814[] = {({ const Value t134815[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134815, uint32_t(5)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t134813, NM(117), SITE(82655), t134814, uint32_t(4)); }); });
(void)({ const Value t134816 = P15_60209; ({ const Value t134817[] = {({ const Value t134818[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134818, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134816, NM(127), SITE(82656), t134817, uint32_t(4)); }); });
for (Walk t134819(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t134819.next();) { const Value t134820 = listOf(t134819.now()); Value x_60228 = element(t134820, 0.0); Value y_60229 = element(t134820, 1.0);
{
(void)({ const Value t134821 = P15_60209; ({ const Value t134822[] = {({ const Value t134823[] = {x_60228, y_60229, Value(2.3)}; call(G.ell_805, undefined, t134823, uint32_t(3)); }), TX(70)}; invoke(t134821, NM(116), SITE(82657), t134822, uint32_t(2)); }); });
(void)({ const Value t134824 = P15_60209; ({ const Value t134825[] = {({ const Value t134826[] = {x_60228, y_60229, Value(2.2)}; call(G.ell_805, undefined, t134826, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t134824, NM(117), SITE(82658), t134825, uint32_t(4)); }); });
(void)({ const Value t134827 = P15_60209; ({ const Value t134828[] = {glue({TX(89), x_60228, TX(1), add(y_60229, Value(0.4)), TX(69), add(x_60228, Value(0.8)), TX(1), add(y_60229, Value(2.0))}), Value(0.4), TX(92), Value(0.9)}; invoke(t134827, NM(117), SITE(82659), t134828, uint32_t(4)); }); });
}
}
(void)({ const Value t134829 = P15_60209; ({ const Value t134830[] = {TX(10586), TX(152)}; invoke(t134829, NM(116), SITE(82660), t134830, uint32_t(2)); }); });
(void)({ const Value t134831 = P15_60209; ({ const Value t134832[] = {({ const Value t134833[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134833, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134831, NM(116), SITE(82661), t134832, uint32_t(2)); }); });
(void)({ const Value t134834 = P15_60209; ({ const Value t134835[] = {({ const Value t134836[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134836, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t134834, NM(127), SITE(82662), t134835, uint32_t(4)); }); });
Value H7_60211 = TX(10587);
(void)({ const Value t134837 = P15_60209; ({ const Value t134838[] = {H7_60211, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t134837, NM(116), SITE(82663), t134838, uint32_t(2)); }); });
(void)({ const Value t134839 = P15_60209; ({ const Value t134840[] = {H7_60211, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t134839, NM(127), SITE(82664), t134840, uint32_t(4)); }); });
(void)({ const Value t134841 = P15_60209; ({ const Value t134842[] = {TX(10588), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134841, NM(116), SITE(82665), t134842, uint32_t(2)); }); });
for (Walk t134843(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t134843.next();) { const Value t134844 = listOf(t134843.now()); Value x_60230 = element(t134844, 0.0); Value y_60231 = element(t134844, 1.0); Value r4_60232 = element(t134844, 2.0);
{
(void)({ const Value t134845 = P15_60209; ({ const Value t134846[] = {({ const Value t134847[] = {x_60230, y_60231, add(r4_60232, Value(0.7))}; call(G.ell_805, undefined, t134847, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t134845, NM(116), SITE(82666), t134846, uint32_t(2)); }); });
(void)({ const Value t134848 = P15_60209; ({ const Value t134849[] = {({ const Value t134850[] = {x_60230, y_60231, add(r4_60232, Value(0.2))}; call(G.ell_805, undefined, t134850, uint32_t(3)); }), TX(70)}; invoke(t134848, NM(116), SITE(82667), t134849, uint32_t(2)); }); });
}
}
for (Walk t134851(listed({Value((-1.0)), Value(1.0)})); t134851.next();) { Value s2_60233 = t134851.now();
{ double i_60234 = 0.0;
for (; (i_60234 < 3.0); (i_60234 = (i_60234 + 1.0))) {
{
double x_60235 = (num(s2_60233) * 31.8); double y_60236 = ((-23.8) - (i_60234 * 2.9));
(void)({ const Value t134853 = P15_60209; ({ const Value t134854[] = {({ const Value t134855[] = {Value(x_60235), Value(y_60236), Value(1.1)}; call(G.ell_805, undefined, t134855, uint32_t(3)); }), TX(152)}; invoke(t134853, NM(116), SITE(82668), t134854, uint32_t(2)); }); });
(void)({ const Value t134856 = P15_60209; ({ const Value t134857[] = {({ const Value t134858[] = {Value(x_60235), Value(y_60236), Value(1.1)}; call(G.ell_805, undefined, t134858, uint32_t(3)); }), Value(0.25), TX(70), Value(0.8)}; invoke(t134856, NM(117), SITE(82669), t134857, uint32_t(4)); }); });
(void)({ const Value t134859 = P15_60209; ({ const Value t134860[] = {glue({TX(89), Value(x_60235), TX(1), Value(y_60236), TX(69), Value((x_60235 + (num(s2_60233) * 0.5))), TX(1), Value((y_60236 + 1.7))}), Value(0.7), TX(116), Value(1.0)}; invoke(t134859, NM(117), SITE(82670), t134860, uint32_t(4)); }); });
}
} }
}
for (Walk t134861(listed({Value((-1.0)), Value(1.0)})); t134861.next();) { Value s2_60237 = t134861.now();
{
(void)({ const Value t134862 = P15_60209; ({ const Value t134863[] = {({ const Value t134864[] = {Value((num(s2_60237) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_805, undefined, t134864, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t134862, NM(116), SITE(82671), t134863, uint32_t(2)); }); });
(void)({ const Value t134865 = P15_60209; ({ const Value t134866[] = {({ const Value t134867[] = {Value((num(s2_60237) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_805, undefined, t134867, uint32_t(4)); }), TX(70)}; invoke(t134865, NM(116), SITE(82672), t134866, uint32_t(2)); }); });
{ double k_60238 = (-1.0);
for (; (k_60238 < 2.0); (k_60238 = (k_60238 + 1.0))) {
(void)({ const Value t134869 = P15_60209; ({ const Value t134870[] = {glue({TX(89), Value(((num(s2_60237) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_60238 * 1.1))), TX(69), Value(((num(s2_60237) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_60238 * 1.1)))}), Value(0.35), TX(129), Value(0.7)}; invoke(t134869, NM(117), SITE(82673), t134870, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 32911
Value w9054(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60239 = c[0]; 
(void)({ const Value t134874 = P15_60239; ({ const Value t134875[] = {({ const Value t134876[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_805, undefined, t134876, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t134874, NM(117), SITE(82675), t134875, uint32_t(4)); }); });
(void)({ const Value t134877 = P15_60239; ({ const Value t134878[] = {({ const Value t134879[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t134879, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t134877, NM(117), SITE(82676), t134878, uint32_t(4)); }); });
(void)({ const Value t134880 = P15_60239; ({ const Value t134881[] = {({ const Value t134882[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_805, undefined, t134882, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t134880, NM(117), SITE(82677), t134881, uint32_t(4)); }); });
{ double i_60240 = 0.0;
for (; (i_60240 < 52.0); (i_60240 = (i_60240 + 1.0))) {
{
double a2_60241 = (i_60240 * 0.1208);
(void)({ const Value t134884 = P15_60239; ({ const Value t134885[] = {glue({TX(89), ({ const Value t134886 = Value((14.9 * std::cos(a2_60241))); ({ const Value t134887[] = {Value(2.0)}; invoke(t134886, NM(437), SITE(82678), t134887, uint32_t(1)); }); }), TX(1), ({ const Value t134888 = Value((14.9 * std::sin(a2_60241))); ({ const Value t134889[] = {Value(2.0)}; invoke(t134888, NM(437), SITE(82679), t134889, uint32_t(1)); }); }), TX(69), ({ const Value t134890 = Value((15.5 * std::cos(a2_60241))); ({ const Value t134891[] = {Value(2.0)}; invoke(t134890, NM(437), SITE(82680), t134891, uint32_t(1)); }); }), TX(1), ({ const Value t134892 = Value((15.5 * std::sin(a2_60241))); ({ const Value t134893[] = {Value(2.0)}; invoke(t134892, NM(437), SITE(82681), t134893, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t134884, NM(117), SITE(82682), t134885, uint32_t(4)); }); });
}
} }
for (Walk t134894(listed({Value(4.0), Value(176.0), Value(270.0)})); t134894.next();) { Value a2_60242 = t134894.now();
{
double c2_60243 = std::cos(((num(a2_60242) * M_PI) / 180.0)); double s2_60244 = std::sin(((num(a2_60242) * M_PI) / 180.0)); Value S44_60246 = glue({TX(89), f9055(4.0, 3.4, c2_60243, s2_60244), TX(69), f9055(10.0, 2.3, c2_60243, s2_60244), TX(69), f9055(15.0, 2.8, c2_60243, s2_60244), TX(69), f9055(15.0, (-2.8), c2_60243, s2_60244), TX(69), f9055(10.0, (-2.3), c2_60243, s2_60244), TX(69), f9055(4.0, (-3.4), c2_60243, s2_60244), TX(91)});
(void)({ const Value t134895 = P15_60239; ({ const Value t134896[] = {S44_60246, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t134895, NM(116), SITE(82683), t134896, uint32_t(2)); }); });
(void)({ const Value t134897 = P15_60239; ({ const Value t134898[] = {S44_60246, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t134897, NM(117), SITE(82684), t134898, uint32_t(4)); }); });
(void)({ const Value t134899 = P15_60239; ({ const Value t134900[] = {glue({TX(89), f9055(8.0, 1.0, c2_60243, s2_60244), TX(69), f9055(13.4, 1.3, c2_60243, s2_60244), TX(69), f9055(13.4, (-1.3), c2_60243, s2_60244), TX(69), f9055(8.0, (-1.0), c2_60243, s2_60244), TX(91)}), TX(70)}; invoke(t134899, NM(116), SITE(82685), t134900, uint32_t(2)); }); });
}
}
(void)({ const Value t134901 = P15_60239; ({ const Value t134902[] = {({ const Value t134903[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134903, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134901, NM(116), SITE(82686), t134902, uint32_t(2)); }); });
(void)({ const Value t134904 = P15_60239; ({ const Value t134905[] = {({ const Value t134906[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134906, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t134904, NM(127), SITE(82687), t134905, uint32_t(4)); }); });
(void)({ const Value t134907 = P15_60239; ({ const Value t134908[] = {({ const Value t134909[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134909, uint32_t(3)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t134907, NM(117), SITE(82688), t134908, uint32_t(4)); }); });
(void)({ const Value t134910 = P15_60239; ({ const Value t134911[] = {({ const Value t134912[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134912, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t134910, NM(116), SITE(82689), t134911, uint32_t(2)); }); });
(void)({ const Value t134913 = P15_60239; ({ const Value t134914[] = {({ const Value t134915[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134915, uint32_t(5)); }), Value(0.2), TX(152), Value(0.7)}; invoke(t134913, NM(117), SITE(82690), t134914, uint32_t(4)); }); });
return undefined;
}
// function 33602
Value w9080(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60379 = c.fn->held_()[0];   
Value f3_60381 = ({ const Value t136204[] = {TX(10849)}; call(G.shut_739, undefined, t136204, uint32_t(1)); });
(void)({ const Value t136205 = P15_60379; ({ const Value t136206[] = {f3_60381}; invoke(t136205, NM(129), SITE(83156), t136206, uint32_t(1)); }); });
(void)({ const Value t136207 = P15_60379; ({ const Value t136208[] = {f3_60381, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t136207, NM(135), SITE(83157), t136208, uint32_t(4)); }); });
return undefined;
}
// draw 34631
Value w9122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60624 = c[0]; 
Value c2_60625 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t138172[] = {P15_60624, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_60625}; call(G.spoke2_749, undefined, t138172, uint32_t(5)); });
(void)({ const Value t138173[] = {P15_60624, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_60625}; call(G.spoke2_749, undefined, t138173, uint32_t(5)); });
(void)({ const Value t138174[] = {P15_60624, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_60625}; call(G.spoke2_749, undefined, t138174, uint32_t(5)); });
for (Walk t138175(listed({TX(11198), TX(11199), TX(11200)})); t138175.next();) { Value s2_60626 = t138175.now();
(void)({ const Value t138176 = P15_60624; ({ const Value t138177[] = {s2_60626, Value(0.5), TX(92), Value(0.14)}; invoke(t138176, NM(117), SITE(83835), t138177, uint32_t(4)); }); });
}
(void)({ const Value t138178[] = {P15_60624, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim_748, undefined, t138178, uint32_t(4)); });
(void)({ const Value t138179 = P15_60624; ({ const Value t138180[] = {({ const Value t138181[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t138181, uint32_t(3)); }), c2_60625}; invoke(t138179, NM(116), SITE(83836), t138180, uint32_t(2)); }); });
(void)({ const Value t138182 = P15_60624; ({ const Value t138183[] = {({ const Value t138184[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t138184, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t138182, NM(117), SITE(83837), t138183, uint32_t(4)); }); });
{ double i_60627 = 0.0;
for (; (i_60627 < 6.0); (i_60627 = (i_60627 + 1.0))) {
{
double t_60628 = (((i_60627 * M_PI) / 3.0) + 0.52);
(void)({ const Value t138186 = P15_60624; ({ const Value t138187[] = {({ const Value t138188[] = {Value((std::cos(t_60628) * 4.3)), Value((std::sin(t_60628) * 4.3)), Value(0.5)}; call(G.ov4_741, undefined, t138188, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138186, NM(116), SITE(83838), t138187, uint32_t(2)); }); });
}
} }
(void)({ const Value t138189 = P15_60624; ({ const Value t138190[] = {({ const Value t138191[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138191, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t138189, NM(127), SITE(83839), t138190, uint32_t(4)); }); });
(void)({ const Value t138192 = P15_60624; ({ const Value t138193[] = {({ const Value t138194[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138194, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t138192, NM(117), SITE(83840), t138193, uint32_t(4)); }); });
return undefined;
}
// function 35705
Value w9241(const Call& c) { (void)c;     const Value t140041 = listOf(c[0]); Value b_61299 = element(t140041, 0.0); Value h4_61300 = element(t140041, 1.0); Value i_61301 = c[1]; 
return listed({b_61299, h4_61300, Value(false), i_61301});
}
// r 40497
Value w9585(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62871 = c.fn->held_()[0]; Box* e_62872 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_62875 = c[0]; 
return ({ const Value t144669[] = {sd_62871, e_62872->v, add(q2_62875, Value(50.0))}; call(G.hash_268, undefined, t144669, uint32_t(3)); });
}
// stationhall 40639
Value w9600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62984 = c[0]; Value i_62985 = c[1]; Value T6_62986 = c[2]; 
Value P15_62987 = f419(K2_62984, T6_62986, made(SHAPE(1523), {Value(1.0)})); double W9_62988 = 92.0; double H7_62989 = 24.0; Value gl_62990 = ({ const Value t144893 = K2_62984; ({ const Value t144894[] = {({ const Value t144895 = K2_62984; ({ const Value t144896[] = {({ const Value t144897 = K2_62984; ({ const Value t144898[] = {({ const Value t144899 = get(K2_62984, NM(207), SITE(87263)); ({ const Value t144900[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t144899, NM(193), SITE(87264), t144900, uint32_t(1)); }); }), get(get(K2_62984, NM(207), SITE(87265)), NM(506), SITE(87266)), Value(0.3)}; invoke(t144897, NM(480), SITE(87267), t144898, uint32_t(3)); }); }), G.WARM3_1031, Value((0.35 * num(({ const Value t144901 = get(K2_62984, NM(207), SITE(87268)); ({ const Value t144902[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144901, NM(220), SITE(87269), t144902, uint32_t(4)); }); }))))}; invoke(t144895, NM(480), SITE(87270), t144896, uint32_t(3)); }); }), Value(0.96)}; invoke(t144893, NM(479), SITE(87271), t144894, uint32_t(2)); }); }); Value q2_62991 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t144903 = P15_62987; ({ const Value t144904[] = {Value((-W9_62988)), Value((-2.0)), Value((2.0 * W9_62988)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t144903, NM(488), SITE(87272), t144904, uint32_t(5)); }); });
{ double e_62993 = 0.0;
for (; (e_62993 < 12.0); (e_62993 = (e_62993 + 1.0))) {
(void)({ const Value t144906 = P15_62987; ({ const Value t144907[] = {listed({listed({Value((((-W9_62988) + 4.0) + (e_62993 * 15.4))), Value(0.0)}), listed({Value((((-W9_62988) + 4.0) + (e_62993 * 15.4))), Value(2.7)}), listed({Value((((-W9_62988) + 4.7) + (e_62993 * 15.4))), Value(4.0)}), listed({Value((((-W9_62988) + 6.4) + (e_62993 * 15.4))), Value(5.0)}), listed({Value((((-W9_62988) + 8.5) + (e_62993 * 15.4))), Value(5.3)}), listed({Value((((-W9_62988) + 10.6) + (e_62993 * 15.4))), Value(5.0)}), listed({Value((((-W9_62988) + 12.3) + (e_62993 * 15.4))), Value(4.0)}), listed({Value((((-W9_62988) + 13.0) + (e_62993 * 15.4))), Value(2.7)}), listed({Value((((-W9_62988) + 13.0) + (e_62993 * 15.4))), Value(0.0)})}), ({ const Value t144908 = K2_62984; ({ const Value t144909[] = {({ const Value t144910 = K2_62984; ({ const Value t144911[] = {({ const Value t144912 = get(K2_62984, NM(207), SITE(87273)); ({ const Value t144913[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t144912, NM(193), SITE(87274), t144913, uint32_t(1)); }); }), G.WARM3_1031, Value((0.6 * num(({ const Value t144914 = get(K2_62984, NM(207), SITE(87275)); ({ const Value t144915[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t144914, NM(220), SITE(87276), t144915, uint32_t(4)); }); }))))}; invoke(t144910, NM(480), SITE(87277), t144911, uint32_t(3)); }); })}; invoke(t144908, NM(479), SITE(87278), t144909, uint32_t(1)); }); })}; invoke(t144906, NM(487), SITE(87279), t144907, uint32_t(2)); }); });
} }
for (Walk t144916(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t144916.next();) { const Value t144917 = listOf(t144916.now()); Value v_62994 = element(t144917, 0.0); Value k_62995 = element(t144917, 1.0);
{
Value x_62996 = ({ const Value t144918[] = {K2_62984, v_62994, Value(9.0), add(k_62995, Value((num(get(i_62985, NM(516), SITE(87280))) * 0.01))), Value((less(k_62995, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t144918, uint32_t(5)); });
{ double e_62997 = 0.0;
for (; (e_62997 < 7.0); (e_62997 = (e_62997 + 1.0))) {
{
Value a2_62998 = add(x_62996, Value(((e_62997 - 3.5) * 25.0)));
if ((std::fabs(num(a2_62998)) > 330.0)) {
continue;
}
bool red_62999 = less(k_62995, Value(0.5), 0);
(void)({ const Value t144920 = P15_62987; ({ const Value t144921[] = {a2_62998, Value(5.6), Value(24.4), Value(3.9), (red_62999 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t144920, NM(488), SITE(87281), t144921, uint32_t(5)); }); });
(void)({ const Value t144922 = P15_62987; ({ const Value t144923[] = {a2_62998, Value(6.2), Value(24.4), Value(0.5), (red_62999 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t144922, NM(488), SITE(87282), t144923, uint32_t(6)); }); });
(void)({ const Value t144924 = P15_62987; ({ const Value t144925[] = {add(a2_62998, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(514), {Value(1.0)})}; invoke(t144924, NM(495), SITE(87283), t144925, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t144926 = P15_62987; ({ const Value t144927[] = {listed({listed({Value((-W9_62988)), Value(9.8)}), listed({Value((-W9_62988)), Value(15.0)}), listed({Value(((-W9_62988) + 3.0)), Value(20.0)}), listed({Value(((-W9_62988) + 8.0)), Value(H7_62989)}), listed({Value((W9_62988 - 8.0)), Value(H7_62989)}), listed({Value((W9_62988 - 3.0)), Value(20.0)}), listed({Value(W9_62988), Value(15.0)}), listed({Value(W9_62988), Value(9.8)})}), gl_62990}; invoke(t144926, NM(487), SITE(87284), t144927, uint32_t(2)); }); });
(void)({ const Value t144928 = P15_62987; ({ const Value t144929[] = {listed({listed({Value(((-W9_62988) + 6.0)), Value(H7_62989)}), listed({Value(((-W9_62988) + 9.0)), Value((H7_62989 + 3.0))}), listed({Value((W9_62988 - 9.0)), Value((H7_62989 + 3.0))}), listed({Value((W9_62988 - 6.0)), Value(H7_62989)})}), ({ const Value t144930 = P15_62987; ({ const Value t144931[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t144930, NM(491), SITE(87285), t144931, uint32_t(1)); }); })}; invoke(t144928, NM(487), SITE(87286), t144929, uint32_t(2)); }); });
Value l_62992 = Value(array());
{ double e_63000 = 0.0;
for (; (e_63000 <= 20.0); (e_63000 = (e_63000 + 1.0))) {
{
double a2_63001 = ((-W9_62988) + ((e_63000 * W9_62988) / 10.0));
(void)({ const Value t144933 = l_62992; ({ const Value t144934[] = {listed({listed({Value(a2_63001), Value(9.8)}), listed({Value(a2_63001), Value(15.4)}), listed({({ const Value t144935[] = {Value(a2_63001), Value(0.0), Value(0.02)}; call(G.mix3_265, undefined, t144935, uint32_t(3)); }), Value(H7_62989)})})}; invoke(t144933, NM(2), SITE(87287), t144934, uint32_t(1)); }); });
}
} }
(void)({ const Value t144936 = l_62992; ({ const Value t144937[] = {listed({listed({Value((-W9_62988)), Value(13.0)}), listed({Value(W9_62988), Value(13.0)})}), listed({listed({Value(((-W9_62988) + 1.6)), Value(17.6)}), listed({Value((W9_62988 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_62988) + 5.0)), Value(21.4)}), listed({Value((W9_62988 - 5.0)), Value(21.4)})})}; invoke(t144936, NM(2), SITE(87288), t144937, uint32_t(3)); }); });
(void)({ const Value t144938 = P15_62987; ({ const Value t144939[] = {l_62992, q2_62991, Value(Jmax(1.0, (0.34 * num(get(T6_62986, NM(302), SITE(87289))))))}; invoke(t144938, NM(210), SITE(87290), t144939, uint32_t(3)); }); });
(void)({ const Value t144940 = P15_62987; ({ const Value t144941[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t144942 = K2_62984; ({ const Value t144943[] = {({ const Value t144944 = K2_62984; ({ const Value t144945[] = {({ const Value t144946 = K2_62984; ({ const Value t144947[] = {get(i_62985, NM(522), SITE(87291)), ({ const Value t144948 = get(K2_62984, NM(207), SITE(87292)); ({ const Value t144949[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t144948, NM(193), SITE(87293), t144949, uint32_t(1)); }); })}; invoke(t144946, NM(372), SITE(87294), t144947, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t144950 = get(K2_62984, NM(207), SITE(87295)); ({ const Value t144951[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144950, NM(220), SITE(87296), t144951, uint32_t(4)); }); }))))}; invoke(t144944, NM(480), SITE(87297), t144945, uint32_t(3)); }); })}; invoke(t144942, NM(479), SITE(87298), t144943, uint32_t(1)); }); })}; invoke(t144940, NM(349), SITE(87299), t144941, uint32_t(4)); }); });
(void)({ const Value t144952 = P15_62987; ({ const Value t144953[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t144954 = (num(get(get(K2_62984, NM(268), SITE(87300)), NM(174), SITE(87301))) / 12.0); (t144954 * G.TAU7_1029); })) * 1.4)), Value((28.6 + (std::cos(({ double t144955 = (num(get(get(K2_62984, NM(268), SITE(87302)), NM(174), SITE(87303))) / 12.0); (t144955 * G.TAU7_1029); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t144956 = get(get(K2_62984, NM(268), SITE(87304)), NM(174), SITE(87305)); (num(t144956) * G.TAU7_1029); })) * 2.1)), Value((28.6 + (std::cos(({ Value t144957 = get(get(K2_62984, NM(268), SITE(87306)), NM(174), SITE(87307)); (num(t144957) * G.TAU7_1029); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t144952, NM(210), SITE(87308), t144953, uint32_t(3)); }); });
(void)({ const Value t144958 = P15_62987; ({ const Value t144959[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM3_1031, Value(0.22)}; invoke(t144958, NM(498), SITE(87309), t144959, uint32_t(5)); }); });
return undefined;
}
// rimOf 40921
Value w9615(const Call& c) { (void)c;     Value S44_63099 = c[0]; 
return (truthy(get(S44_63099, NM(166), SITE(87525))) ? listed({listed({get(S44_63099, NM(60), SITE(87501)), get(S44_63099, NM(1096), SITE(87502))}), listed({get(S44_63099, NM(60), SITE(87503)), ({ Value t145266 = get(S44_63099, NM(1095), SITE(87504)); add(t145266, get(S44_63099, NM(166), SITE(87505))); })}), listed({({ Value t145267 = get(S44_63099, NM(60), SITE(87506)); add(t145267, get(S44_63099, NM(166), SITE(87507))); }), get(S44_63099, NM(1095), SITE(87508))}), listed({Value(({ Value t145268 = get(S44_63099, NM(129), SITE(87509)); (num(t145268) - num(get(S44_63099, NM(166), SITE(87510)))); })), get(S44_63099, NM(1095), SITE(87511))}), listed({get(S44_63099, NM(129), SITE(87512)), ({ Value t145269 = get(S44_63099, NM(1095), SITE(87513)); add(t145269, get(S44_63099, NM(166), SITE(87514))); })}), listed({get(S44_63099, NM(129), SITE(87515)), get(S44_63099, NM(1096), SITE(87516))})}) : listed({listed({get(S44_63099, NM(60), SITE(87517)), get(S44_63099, NM(1096), SITE(87518))}), listed({get(S44_63099, NM(60), SITE(87519)), get(S44_63099, NM(1095), SITE(87520))}), listed({get(S44_63099, NM(129), SITE(87521)), get(S44_63099, NM(1095), SITE(87522))}), listed({get(S44_63099, NM(129), SITE(87523)), get(S44_63099, NM(1096), SITE(87524))})}));
}
// dots 40949
Value w9621(const Call& c) { (void)c;     Value n3_63113 = c[0]; Value by3_63114 = c[1]; 
Value s2_63115 = Value(toStr(Value(Jround(num(n3_63113)))));
return (less(lengthOf(s2_63115, SITE(87537)), Value(3.0), 1) ? ({ Value t145292 = add(({ const Value t145288 = s2_63115; ({ const Value t145289[] = {Value(0.0), Value((num(lengthOf(s2_63115, SITE(87533))) - 3.0))}; invoke(t145288, NM(74), SITE(87534), t145289, uint32_t(2)); }); }), by3_63114); add(t145292, ({ const Value t145290 = s2_63115; ({ const Value t145291[] = {Value((num(lengthOf(s2_63115, SITE(87535))) - 3.0))}; invoke(t145290, NM(74), SITE(87536), t145291, uint32_t(1)); }); })); }) : s2_63115);
}
// id 40953
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value p_63121 = c[0]; 
return ({ const Value t145300[] = {Value((Jround((num(p_63121) * 58.2)) * 100.0)), TX(2884)}; call(G.dots_1192, undefined, t145300, uint32_t(2)); });
}
// mark 40992
Value w9639(const Call& c) { (void)c;     Value c2_63143 = c[0]; 
return Value(((((((((less(c2_63143, Value(3633.0), 3) && less(c2_63143, Value(3642.0), 2)) && !equal(c2_63143, Value(3634.0))) && !equal(c2_63143, Value(3635.0))) || (less(c2_63143, Value(3655.0), 3) && less(c2_63143, Value(3662.0), 2))) || (less(c2_63143, Value(6068.0), 3) && less(c2_63143, Value(6099.0), 2))) || (less(c2_63143, Value(4141.0), 3) && less(c2_63143, Value(4144.0), 2))) || ((less(c2_63143, Value(4146.0), 3) && less(c2_63143, Value(4158.0), 2)) && !equal(c2_63143, Value(4152.0)))) || (((less(c2_63143, Value(2364.0), 3) && less(c2_63143, Value(2381.0), 2)) && !equal(c2_63143, Value(2366.0))) && !equal(c2_63143, Value(2368.0)))));
}
// function 41382
Value w9714(const Call& c) { (void)c;     Value q2_63382 = c[0]; 
return Value((num(q2_63382) * 0.55));
}
// shop 41484
Value w9727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63451 = c[0]; Value i_63452 = c[1]; Value B14_63453 = c[2]; Value T6_63454 = c[3]; 
Value P15_63455 = get(T6_63454, NM(892), SITE(88045)); const Value t146148 = K2_63451; needObject(t146148); Value L5_63456 = get(t146148, NM(207), SITE(88046)); Value north_63458 = ({ const Value t146149 = G.NORTH2_1275; ({ const Value t146150[] = {get(i_63452, NM(623), SITE(88047))}; invoke(t146149, NM(84), SITE(88048), t146150, uint32_t(1)); }); }); Value foot8_63459 = ({ const Value t146151[] = {(truthy(north_63458) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_63455, undefined, t146151, uint32_t(1)); }); Value wall6_63460 = ({ const Value t146152[] = {(truthy(north_63458) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_63455, undefined, t146152, uint32_t(1)); }); Value tile2_63461 = ({ const Value t146153[] = {(truthy(north_63458) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_63455, undefined, t146153, uint32_t(1)); }); Value dark5_63462 = ({ const Value t146154[] = {(truthy(north_63458) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_63455, undefined, t146154, uint32_t(1)); });
(void)({ const Value t146155 = B14_63453; ({ const Value t146156[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall6_63460}; invoke(t146155, NM(120), SITE(88049), t146156, uint32_t(5)); }); });
(void)({ const Value t146157 = B14_63453; ({ const Value t146158[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_63459, Value(false)}; invoke(t146157, NM(120), SITE(88050), t146158, uint32_t(6)); }); });
for (Walk t146159(listed({Value((-9.0)), Value(13.1)})); t146159.next();) { Value x_63464 = t146159.now();
(void)({ const Value t146160 = B14_63453; ({ const Value t146161[] = {x_63464, Value(0.0), Value(0.9), Value(4.1), foot8_63459, Value(false)}; invoke(t146160, NM(120), SITE(88051), t146161, uint32_t(6)); }); });
}
{ double e_63465 = 0.0;
for (; (e_63465 < 18.0); (e_63465 = (e_63465 + 1.0))) {
(void)({ const Value t146163 = B14_63453; ({ const Value t146164[] = {Value(({ double t146165 = ((-8.7) + (e_63465 * 1.28)); (t146165 + (0.3 * Jmod(e_63465, 3.0))); })), Value((truthy(double(i32(e_63465) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_63465, 4.0)))), Value(0.28), ({ const Value t146166[] = {(truthy(north_63458) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_63465, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_63455, undefined, t146166, uint32_t(1)); }), Value(false)}; invoke(t146163, NM(120), SITE(88052), t146164, uint32_t(6)); }); });
} }
if (less(get(B14_63453, NM(302), SITE(88053)), Value(6.0), 1)) {
(void)({ const Value t146167 = B14_63453; ({ const Value t146168[] = {({ Arr* t146169 = array(3); t146169->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t146169, ({ const Value t146170 = global(NM(122), SITE(88054)); ({ const Value t146171[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w9729, "", 2, {}, 2))}; invoke(t146170, NM(123), SITE(88055), t146171, uint32_t(2)); }); })); spread(t146169, ({ const Value t146172 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t146173[] = {Value(function(w9730, "", 1, {}, 2))}; invoke(t146172, NM(206), SITE(88056), t146173, uint32_t(1)); }); })); Value{t146169}; }), Value(0.6), Value(0.55)}; invoke(t146167, NM(210), SITE(88057), t146168, uint32_t(3)); }); });
}
(void)({ const Value t146174 = B14_63453; ({ const Value t146175[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile2_63461}; invoke(t146174, NM(509), SITE(88058), t146175, uint32_t(2)); }); });
if (less(get(B14_63453, NM(302), SITE(88059)), Value(6.0), 1)) {
(void)({ const Value t146176 = B14_63453; ({ const Value t146177[] = {({ const Value t146178 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t146179[] = {Value(function(w9732, "", 1, {}, 2))}; invoke(t146178, NM(16), SITE(88060), t146179, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146176, NM(210), SITE(88061), t146177, uint32_t(3)); }); });
}
(void)({ const Value t146180 = B14_63453; ({ const Value t146181[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t146182[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63455, undefined, t146182, uint32_t(1)); })}; invoke(t146180, NM(120), SITE(88062), t146181, uint32_t(5)); }); });
(void)({ const Value t146183 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t146184[] = {Value(function(w9733, "", 2, {B14_63453, dark5_63462, wall6_63460, K2_63451, P15_63455, L5_63456}, 2))}; invoke(t146183, NM(21), SITE(88063), t146184, uint32_t(1)); }); });
(void)({ const Value t146185 = T6_63454; ({ const Value t146186[] = {B14_63453}; invoke(t146185, NM(647), SITE(88064), t146186, uint32_t(1)); }); });
if (truthy(north_63458)) {
{
(void)({ const Value t146187 = B14_63453; ({ const Value t146188[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_63462}; invoke(t146187, NM(120), SITE(88065), t146188, uint32_t(5)); }); });
(void)({ const Value t146189 = B14_63453; ({ const Value t146190[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t146191[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_63455, undefined, t146191, uint32_t(1)); })}; invoke(t146189, NM(120), SITE(88066), t146190, uint32_t(5)); }); });
}
}
(void)({ const Value t146192[] = {K2_63451, B14_63453, T6_63454, TX(520), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_1268, undefined, t146192, uint32_t(8)); });
return undefined;
}
// peakcable 42147
Value w9786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63733 = c[0]; Value i_63734 = c[1]; Value T6_63735 = c[2]; 
Value P15_63736 = f419(K2_63733, T6_63735, made(SHAPE(273), {Value((less(({ const Value t146860 = T6_63735; ({ const Value t146861[] = {Value(1.0)}; invoke(t146860, NM(61), SITE(88534), t146861, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_63737 = (215.0 + (60.0 * num(({ const Value t146862 = T6_63735; ({ const Value t146863[] = {Value(2.0)}; invoke(t146862, NM(61), SITE(88535), t146863, uint32_t(1)); }); })))); double W9_63738 = 230.0; double peak3_63739 = 330.0; Value l_63742 = Value(array());
{ double a3_63760 = (peak3_63739 - W9_63738);
for (; (a3_63760 <= ((peak3_63739 + W9_63738) + 0.1)); (void)(a3_63760 = (a3_63760 + (W9_63738 / 20.0)))) {
(void)({ const Value t146865 = l_63742; ({ const Value t146866[] = {listed({Value(a3_63760), Value(f9788(Value(a3_63760), peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736))})}; invoke(t146865, NM(2), SITE(88536), t146866, uint32_t(1)); }); });
} }
Value foot8_63743 = Value(array());
{ double a3_63761 = (peak3_63739 + W9_63738);
for (; (a3_63761 >= ((peak3_63739 - W9_63738) - 0.1)); (void)(a3_63761 = (a3_63761 - (W9_63738 / 6.0)))) {
(void)({ const Value t146868 = foot8_63743; ({ const Value t146869[] = {listed({Value(a3_63761), Value((f9787(Value(a3_63761), K2_63733, i_63734, P15_63736) - 2.0))})}; invoke(t146868, NM(2), SITE(88537), t146869, uint32_t(1)); }); });
} }
(void)({ const Value t146870 = P15_63736; ({ const Value t146871[] = {({ Arr* t146872 = array(2); spread(t146872, l_63742); spread(t146872, foot8_63743); Value{t146872}; }), ({ const Value t146873 = K2_63733; ({ const Value t146874[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t146873, NM(512), SITE(88538), t146874, uint32_t(2)); }); })}; invoke(t146870, NM(487), SITE(88539), t146871, uint32_t(2)); }); });
(void)({ const Value t146875 = P15_63736; ({ const Value t146876[] = {({ Arr* t146877 = array(5); t146877->push(listed({Value(peak3_63739), Value(f9788(Value(peak3_63739), peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736))})); spread(t146877, ({ const Value t146878 = l_63742; ({ const Value t146879[] = {Value(function(w9789, "", 1, {Value(peak3_63739)}, 2))}; invoke(t146878, NM(70), SITE(88540), t146879, uint32_t(1)); }); })); t146877->push(listed({Value((peak3_63739 + W9_63738)), Value((f9787(Value((peak3_63739 + W9_63738)), K2_63733, i_63734, P15_63736) - 1.0))})); t146877->push(listed({Value((peak3_63739 + 60.0)), Value((f9787(Value((peak3_63739 + 60.0)), K2_63733, i_63734, P15_63736) - 1.0))})); t146877->push(listed({Value((peak3_63739 + 26.0)), Value((h4_63737 * 0.5))})); Value{t146877}; }), Value(0.16)}; invoke(t146875, NM(215), SITE(88541), t146876, uint32_t(2)); }); });
Value v_63744 = Value(array());
{ double e_63763 = 0.0;
for (; (e_63763 < 16.0); (e_63763 = (e_63763 + 1.0))) {
{
double a3_63764 = (peak3_63739 + (((num(({ const Value t146881 = T6_63735; ({ const Value t146882[] = {Value(3.0), Value(e_63763)}; invoke(t146881, NM(61), SITE(88542), t146882, uint32_t(2)); }); })) - 0.5) * W9_63738) * 1.5)); double b_63765 = ({ double t146885 = f9788(Value(a3_63764), peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736); (t146885 * (0.35 + (0.6 * num(({ const Value t146883 = T6_63735; ({ const Value t146884[] = {Value(4.0), Value(e_63763)}; invoke(t146883, NM(61), SITE(88543), t146884, uint32_t(2)); }); }))))); });
if ((b_63765 > (f9787(Value(a3_63764), K2_63733, i_63734, P15_63736) + 20.0))) {
(void)({ const Value t146886 = v_63744; ({ const Value t146887[] = {listed({listed({Value(a3_63764), Value(b_63765)}), listed({Value((a3_63764 + 2.0)), Value((b_63765 - 9.0))}), listed({Value((a3_63764 + (6.0 * (num(({ const Value t146888 = T6_63735; ({ const Value t146889[] = {Value(5.0), Value(e_63763)}; invoke(t146888, NM(61), SITE(88544), t146889, uint32_t(2)); }); })) - 0.3)))), Value((b_63765 - 20.0))})})}; invoke(t146886, NM(2), SITE(88545), t146887, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t146890 = P15_63736; ({ const Value t146891[] = {v_63744, ({ const Value t146892 = K2_63733; ({ const Value t146893[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t146892, NM(479), SITE(88546), t146893, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P15_63736, NM(302), SITE(88547))))))}; invoke(t146890, NM(210), SITE(88548), t146891, uint32_t(3)); }); });
if (less(get(K2_63733, NM(559), SITE(88549)), Value(0.3), 1)) {
(void)({ const Value t146894[] = {K2_63733, P15_63736, ({ const Value t146895 = l_63742; ({ const Value t146896[] = {Value(function(w9790, "", 1, {K2_63733, i_63734, P15_63736}, 2))}; invoke(t146895, NM(70), SITE(88550), t146896, uint32_t(1)); }); }), Value(function(w9791, "", 1, {T6_63735, K2_63733, i_63734, P15_63736}, 2))}; call(G.cap_1296, undefined, t146894, uint32_t(4)); });
}
Value green5_63746 = Value(function(w9793, "green5", 1, {Value(h4_63737), i_63734, K2_63733, P15_63736, Value(peak3_63739), Value(W9_63738)}, 2));
(void)({ const Value t146897[] = {Value(function(w9797, "", 0, {P15_63736, green5_63746, foot8_63743, T6_63735, K2_63733, Value(peak3_63739), Value(W9_63738), i_63734, Value(h4_63737)}, 2))}; call(G.hush_1013, undefined, t146897, uint32_t(1)); });
{ double e_63789 = 0.0;
for (; (e_63789 < 22.0); (e_63789 = (e_63789 + 1.0))) {
{
double a3_63790 = ((peak3_63739 - W9_63738) + (((2.0 * W9_63738) * ({ double t146901 = e_63789; (t146901 + (0.8 * num(({ const Value t146899 = T6_63735; ({ const Value t146900[] = {Value(6.0), Value(e_63789)}; invoke(t146899, NM(61), SITE(88551), t146900, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t146902 = P15_63736; ({ const Value t146903[] = {Value(a3_63790), Value(({ double t146907 = (f9787(Value(a3_63790), K2_63733, i_63734, P15_63736) - 0.5); (t146907 + ({ double t146906 = (f9792(Value(a3_63790), peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736) * 0.06); (t146906 * num(({ const Value t146904 = T6_63735; ({ const Value t146905[] = {Value(7.0), Value(e_63789)}; invoke(t146904, NM(61), SITE(88552), t146905, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t146908 = T6_63735; ({ const Value t146909[] = {Value(8.0), Value(e_63789)}; invoke(t146908, NM(61), SITE(88553), t146909, uint32_t(2)); }); }))))), TX(499), Value(e_63789)}; invoke(t146902, NM(500), SITE(88554), t146903, uint32_t(5)); }); });
}
} }
double mast4_63749 = 178.0; double top3_63750 = (h4_63737 - 1.0); Value a0_63751 = listed({Value(6.0), Value(8.0)}); Value a1_63752 = listed({Value(mast4_63749), Value((f9788(Value(mast4_63749), peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736) + 26.0))}); Value a2_63753 = listed({Value((peak3_63739 - 10.0)), Value((top3_63750 + 6.0))});
(void)({ const Value t146910 = P15_63736; ({ const Value t146911[] = {Value((peak3_63739 - 14.0)), Value((h4_63737 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t146910, NM(488), SITE(88555), t146911, uint32_t(5)); }); });
(void)({ const Value t146912 = P15_63736; ({ const Value t146913[] = {listed({listed({Value((peak3_63739 - 16.0)), Value((h4_63737 + 2.0))}), listed({Value((peak3_63739 - 14.0)), Value((h4_63737 + 7.0))}), listed({Value((peak3_63739 + 14.0)), Value((h4_63737 + 4.5))}), listed({Value((peak3_63739 + 17.0)), Value((h4_63737 + 1.5))})}), ({ const Value t146914 = P15_63736; ({ const Value t146915[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t146914, NM(491), SITE(88556), t146915, uint32_t(1)); }); })}; invoke(t146912, NM(487), SITE(88557), t146913, uint32_t(2)); }); });
(void)({ const Value t146916 = P15_63736; ({ const Value t146917[] = {Value((peak3_63739 - 10.0)), Value((h4_63737 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_63734, NM(516), SITE(88558)), made(SHAPE(514), {Value(1.0)})}; invoke(t146916, NM(495), SITE(88559), t146917, uint32_t(10)); }); });
(void)({ const Value t146918 = P15_63736; ({ const Value t146919[] = {listed({listed({Value((mast4_63749 - 4.0)), Value((f9788(Value(mast4_63749), peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736) - 4.0))}), listed({Value((mast4_63749 - 1.2)), element(a1_63752, 1.0)}), listed({Value((mast4_63749 + 1.2)), element(a1_63752, 1.0)}), listed({Value((mast4_63749 + 4.0)), Value((f9788(Value(mast4_63749), peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t146918, NM(487), SITE(88560), t146919, uint32_t(2)); }); });
(void)({ const Value t146920 = P15_63736; ({ const Value t146921[] = {listed({listed({listed({Value((mast4_63749 - 5.0)), element(a1_63752, 1.0)}), listed({Value((mast4_63749 + 5.0)), element(a1_63752, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P15_63736, NM(302), SITE(88561))))))}; invoke(t146920, NM(210), SITE(88562), t146921, uint32_t(3)); }); });
for (Walk t146922(listed({Value(0.0), Value(2.4)})); t146922.next();) { Value o_63796 = t146922.now();
{
Value q2_63797 = Value(array());
{ double e_63798 = 0.0;
for (; (e_63798 <= 26.0); (e_63798 = (e_63798 + 1.0))) {
{
const Value t146924 = listOf(f9801((e_63798 / 26.0), a0_63751, a1_63752, a2_63753)); Value a3_63799 = element(t146924, 0.0); Value b_63800 = element(t146924, 1.0);
(void)({ const Value t146925 = q2_63797; ({ const Value t146926[] = {listed({a3_63799, Value((num(b_63800) - num(o_63796)))})}; invoke(t146925, NM(2), SITE(88563), t146926, uint32_t(1)); }); });
}
} }
(void)({ const Value t146927 = P15_63736; ({ const Value t146928[] = {listed({q2_63797}), get(P15_63736, NM(190), SITE(88564)), Value(0.7)}; invoke(t146927, NM(210), SITE(88565), t146928, uint32_t(3)); }); });
}
}
double u_63756 = ((1.0 - std::cos(num(({ double t146929 = (num(get(K2_63733, NM(507), SITE(88566))) / 42.0); add(Value(t146929), get(i_63734, NM(516), SITE(88567))); })))) / 2.0);
if (less(get(get(K2_63733, NM(207), SITE(88568)), NM(577), SITE(88569)), Value((-5.0)), 1)) {
for (Walk t146930(listed({listed({Value(u_63756), Value(0.0)}), listed({Value((1.0 - u_63756)), Value(2.4)})})); t146930.next();) { const Value t146931 = listOf(t146930.now()); Value q2_63801 = element(t146931, 0.0); Value o_63802 = element(t146931, 1.0);
{
const Value t146932 = listOf(f9801((0.03 + (0.94 * num(q2_63801))), a0_63751, a1_63752, a2_63753)); Value a3_63803 = element(t146932, 0.0); Value b_63804 = element(t146932, 1.0); double s2_63805 = Jmax(1.0, (1.5 / num(get(P15_63736, NM(302), SITE(88570)))));
(void)({ const Value t146933 = P15_63736; ({ const Value t146934[] = {listed({listed({listed({a3_63803, Value((num(b_63804) - num(o_63802)))}), listed({a3_63803, Value(((num(b_63804) - num(o_63802)) - (3.4 * s2_63805)))})})}), get(P15_63736, NM(190), SITE(88571)), Value(0.8)}; invoke(t146933, NM(210), SITE(88572), t146934, uint32_t(3)); }); });
(void)({ const Value t146935 = P15_63736; ({ const Value t146936[] = {Value((num(a3_63803) - (3.0 * s2_63805))), Value(((num(b_63804) - num(o_63802)) - (6.4 * s2_63805))), Value((6.0 * s2_63805)), Value((3.2 * s2_63805)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t146935, NM(488), SITE(88573), t146936, uint32_t(5)); }); });
(void)({ Value t146939 = get(P15_63736, NM(186), SITE(88574)); ({ const Value t146938 = ({ const Value t146937[] = {K2_63733, Value(0.8)}; call(G.css__1297, undefined, t146937, uint32_t(2)); }); set(t146939, NM(27), t146938, SITE(88575)); t146938; }); });
(void)({ const Value t146940 = get(P15_63736, NM(186), SITE(88576)); ({ const Value t146941[] = {Value(({ Value t146946 = ({ const Value t146942 = P15_63736; ({ const Value t146943[] = {Value((num(a3_63803) - (2.5 * s2_63805)))}; invoke(t146942, NM(481), SITE(88577), t146943, uint32_t(1)); }); }); Jmin(num(t146946), num(({ const Value t146944 = P15_63736; ({ const Value t146945[] = {add(a3_63803, Value((2.5 * s2_63805)))}; invoke(t146944, NM(481), SITE(88578), t146945, uint32_t(1)); }); }))); })), ({ const Value t146947 = P15_63736; ({ const Value t146948[] = {Value(((num(b_63804) - num(o_63802)) - (3.7 * s2_63805)))}; invoke(t146947, NM(485), SITE(88579), t146948, uint32_t(1)); }); }), Value(((5.0 * s2_63805) * num(get(P15_63736, NM(302), SITE(88580))))), Value(((1.3 * s2_63805) * num(get(P15_63736, NM(302), SITE(88581)))))}; invoke(t146940, NM(46), SITE(88582), t146941, uint32_t(4)); }); });
}
}
}
(void)({ const Value t146949 = P15_63736; ({ const Value t146950[] = {Value((-20.0)), Value((f9787(Value((-20.0)), K2_63733, i_63734, P15_63736) - 2.0)), Value(28.0), Value((11.0 - f9787(Value((-20.0)), K2_63733, i_63734, P15_63736))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t146949, NM(488), SITE(88583), t146950, uint32_t(5)); }); });
(void)({ const Value t146951 = P15_63736; ({ const Value t146952[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t146953 = P15_63736; ({ const Value t146954[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t146953, NM(491), SITE(88584), t146954, uint32_t(1)); }); })}; invoke(t146951, NM(487), SITE(88585), t146952, uint32_t(2)); }); });
(void)({ const Value t146955 = P15_63736; ({ const Value t146956[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_63734, NM(516), SITE(88586)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t146955, NM(495), SITE(88587), t146956, uint32_t(10)); }); });
(void)({ const Value t146957 = P15_63736; ({ const Value t146958[] = {Value(3.4), Value((f9787(Value(4.0), K2_63733, i_63734, P15_63736) - 1.0)), Value(2.0), Value((3.0 - (f9787(Value(4.0), K2_63733, i_63734, P15_63736) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t146957, NM(488), SITE(88588), t146958, uint32_t(5)); }); });
return undefined;
}
// function 42227
Value w9809(const Call& c) { (void)c;   const Value c2_63815 = c.fn->held_()[0];  Value p_63831 = c[0]; Value e_63832 = c[1]; 
return ({ const Value t147098 = c2_63815; const Value t147099 = element(t147098, (truthy(e_63832) ? TX(257) : TX(258))); ({ const Value t147100[] = {Value(({ Value t147101 = element(p_63831, 0.0); (num(t147101) - (num(element(p_63831, 2.0)) / 2.0)); })), element(p_63831, 1.0)}; call(t147099, t147098, t147100, uint32_t(2)); }); });
}
// function 43546
Value w9877(const Call& c) { (void)c;   const Value name_64366 = c.fn->held_()[0];  Value q2_64368 = c[0]; 
return ({ const Value t148924 = element(q2_64368, 0.0); ({ const Value t148925[] = {({ const Value t148926 = name_64366; truthy(t148926) ? t148926 : TX(2); })}; invoke(t148924, NM(72), SITE(90068), t148925, uint32_t(1)); }); });
}
// spa 44586
Value w9939(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64930 = c[0]; Value i_64931 = c[1]; Value T6_64932 = c[2]; 
double n3_64933 = 4.0;
{
Value G23_64934 = f419(K2_64930, T6_64932, undefined);
(void)({ const Value t150565 = G23_64934; ({ const Value t150566[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t150567 = K2_64930; ({ const Value t150568[] = {get(K2_64930, NM(611), SITE(91040))}; invoke(t150567, NM(479), SITE(91041), t150568, uint32_t(1)); }); })}; invoke(t150565, NM(487), SITE(91042), t150566, uint32_t(2)); }); });
(void)({ const Value t150569 = G23_64934; ({ const Value t150570[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t150569, NM(210), SITE(91043), t150570, uint32_t(3)); }); });
}
{ double e_64935 = 0.0;
for (; (e_64935 < n3_64933); (e_64935 = (e_64935 + 1.0))) {
{
Value P15_64936 = f419(K2_64930, T6_64932, made(SHAPE(1554), {Value(((e_64935 - (n3_64933 / 2.0)) * 19.0)), Value(1.0)})); Value s2_64937 = ({ Value t150572 = get(i_64931, NM(516), SITE(91044)); add(t150572, Value((e_64935 * 11.0))); }); double h4_64938 = (truthy(Jmod(e_64935, 2.0)) ? 9.6 : 12.6); double w_64939 = 15.4; double f3_64940 = (truthy(Jmod(e_64935, 2.0)) ? 3.0 : 4.0); Value wall6_64941 = ({ Value t150574 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t150574, double(i32((num(({ const Value t150573[] = {s2_64937, Value(1.0)}; call(G.hash_268, undefined, t150573, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_64942 = ({ Value t150576 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t150576, double(i32((num(({ const Value t150575[] = {s2_64937, Value(2.0)}; call(G.hash_268, undefined, t150575, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t150577 = P15_64936; ({ const Value t150578[] = {Value(0.0), Value((-0.3)), Value(w_64939), Value(h4_64938), Value(4.0), wall6_64941, ro_64942, Value(3.0)}; invoke(t150577, NM(282), SITE(91045), t150578, uint32_t(8)); }); });
(void)({ const Value t150579 = P15_64936; ({ const Value t150580[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_64940), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_64937}; invoke(t150579, NM(495), SITE(91046), t150580, uint32_t(9)); }); });
double a2_64943 = 4.2; Value l_64944 = Value(array());
(void)({ const Value t150581 = P15_64936; ({ const Value t150582[] = {Value(a2_64943), Value(0.0), Value(7.0), Value(h4_64938), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t150581, NM(488), SITE(91047), t150582, uint32_t(5)); }); });
{ double q2_64945 = 0.0;
for (; (q2_64945 < f3_64940); (q2_64945 = (q2_64945 + 1.0))) {
{
(void)({ const Value t150584 = P15_64936; ({ const Value t150585[] = {Value((a2_64943 + 0.6)), Value((0.9 + (q2_64945 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_64937, Value(q2_64945))}; invoke(t150584, NM(495), SITE(91048), t150585, uint32_t(9)); }); });
(void)({ const Value t150586 = l_64944; ({ const Value t150587[] = {listed({listed({Value(a2_64943), Value((0.6 + (q2_64945 * 3.0)))}), listed({Value((a2_64943 + 7.0)), Value((0.6 + (q2_64945 * 3.0)))})}), listed({listed({Value(a2_64943), Value((2.9 + (q2_64945 * 3.0)))}), listed({Value((a2_64943 + 1.1)), Value((2.4 + (q2_64945 * 3.0)))}), listed({Value((a2_64943 + 2.2)), Value((2.9 + (q2_64945 * 3.0)))}), listed({Value((a2_64943 + 3.4)), Value((2.4 + (q2_64945 * 3.0)))}), listed({Value((a2_64943 + 4.6)), Value((2.9 + (q2_64945 * 3.0)))}), listed({Value((a2_64943 + 5.8)), Value((2.4 + (q2_64945 * 3.0)))}), listed({Value((a2_64943 + 7.0)), Value((2.9 + (q2_64945 * 3.0)))})})}; invoke(t150586, NM(2), SITE(91049), t150587, uint32_t(2)); }); });
}
} }
if (less(get(T6_64932, NM(302), SITE(91050)), Value(1.4), 1)) {
(void)({ const Value t150588 = P15_64936; ({ const Value t150589[] = {l_64944, ({ const Value t150590 = K2_64930; ({ const Value t150591[] = {({ const Value t150592 = K2_64930; ({ const Value t150593[] = {({ const Value t150594 = get(K2_64930, NM(207), SITE(91051)); ({ const Value t150595[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t150594, NM(193), SITE(91052), t150595, uint32_t(1)); }); }), get(get(K2_64930, NM(207), SITE(91053)), NM(104), SITE(91054)), Value(0.3)}; invoke(t150592, NM(480), SITE(91055), t150593, uint32_t(3)); }); })}; invoke(t150590, NM(479), SITE(91056), t150591, uint32_t(1)); }); }), Value(0.8)}; invoke(t150588, NM(210), SITE(91057), t150589, uint32_t(3)); }); });
}
if (less(({ const Value t150596[] = {s2_64937, Value(3.0)}; call(G.hash_268, undefined, t150596, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t150597 = P15_64936; ({ const Value t150598[] = {Value((w_64939 - 3.8)), Value(0.0), Value(4.0), Value((h4_64938 + 2.0)), wall6_64941}; invoke(t150597, NM(496), SITE(91058), t150598, uint32_t(5)); }); });
(void)({ const Value t150599 = P15_64936; ({ const Value t150600[] = {listed({listed({Value((w_64939 - 4.4)), Value((h4_64938 + 2.0))}), listed({Value((w_64939 - 1.8)), Value((h4_64938 + 8.0))}), listed({Value((w_64939 + 0.8)), Value((h4_64938 + 2.0))})}), ({ const Value t150601 = P15_64936; ({ const Value t150602[] = {ro_64942}; invoke(t150601, NM(491), SITE(91059), t150602, uint32_t(1)); }); })}; invoke(t150599, NM(487), SITE(91060), t150600, uint32_t(2)); }); });
}
} else {
(void)({ const Value t150603 = P15_64936; ({ const Value t150604[] = {Value((a2_64943 - 0.4)), Value((h4_64938 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_64942, Value(0.4)}; invoke(t150603, NM(494), SITE(91061), t150604, uint32_t(8)); }); });
}
if (less(get(T6_64932, NM(302), SITE(91062)), Value(1.8), 1)) {
(void)({ const Value t150605 = P15_64936; ({ const Value t150606[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t150605, NM(487), SITE(91063), t150606, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// port 44948
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value X_65141 = c[0]; Value z_65142 = c[1]; Value base11_65143 = c[2]; Value k_65144 = c[3]; Value sd_65145 = c[4]; Value w_65146 = c[5]; 
Value V5_65147 = get(G.LEVEL2_1328, NM(636), SITE(91464)); Value B14_65148 = ({ const Value t151286[] = {w_65146, X_65141}; call(G.far3_1114, undefined, t151286, uint32_t(2)); }); Value q2_65149 = ({ const Value t151287[] = {sd_65145, add(Value(1440.0), k_65144), Value((num(X_65141) / ((num(z_65142) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151287, uint32_t(3)); });
if (less(z_65142, Value(62.0), 0)) {
return Value((num(base11_65143) - 0.8));
}
if (less(z_65142, Value(80.0), 0)) {
return Value(({ Value t151288 = add(V5_65147, Value(2.6)); Jmax(num(t151288), (num(base11_65143) - 5.0)); }));
}
if (((less(z_65142, Value(262.0), 0) && less(z_65142, B14_65148, 0)) || (less(z_65142, Value(300.0), 0) && less(B14_65148, Value(262.0), 1)))) {
return Value((num(V5_65147) - 4.0));
}
if (less(z_65142, Value(1000.0), 0)) {
return ({ Value t151289 = add(V5_65147, Value(5.6)); add(t151289, Value((0.5 * num(q2_65149)))); });
}
return ({ Value t151293 = ({ Value t151292 = add(V5_65147, Value(8.0)); add(t151292, Value(({ double t151291 = (less(z_65142, Value(3000.0), 1) ? 26.0 : 9.0); (t151291 * num(add(Value(0.5), ({ const Value t151290[] = {sd_65145, add(Value(1441.0), k_65144), Value((num(X_65141) / ((num(z_65142) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t151290, uint32_t(3)); })))); }))); }); add(t151293, Value((2.0 * num(q2_65149)))); });
}
// function 45026
Value w9983(const Call& c) { (void)c;   const Value c2_65214 = c.fn->held_()[0]; const Value p_65231 = c.fn->held_()[1]; const double k_65233 = num(c.fn->held_()[2]);  const Value t151454 = listOf(c[0]); Value a2_65234 = element(t151454, 0.0); Value b_65235 = element(t151454, 1.0); Value e_65236 = c[1]; 
return ({ const Value t151455 = c2_65214; const Value t151456 = element(t151455, (truthy(e_65236) ? TX(257) : TX(258))); ({ const Value t151457[] = {({ Value t151458 = get(p_65231, NM(7), SITE(91529)); add(t151458, Value((num(a2_65234) * k_65233))); }), Value(({ Value t151459 = get(p_65231, NM(8), SITE(91530)); (num(t151459) - (num(b_65235) * k_65233)); }))}; call(t151456, t151455, t151457, uint32_t(2)); }); });
}
// umbrella 46299
Value w10080(const Call& c) { (void)c;     Value P15_65642 = c[0]; Value a2_65643 = c[1]; Value h4_65644 = c[2]; Value w_65645 = c[3]; Value q2_65646 = c[4]; 
(void)({ const Value t152230 = P15_65642; ({ const Value t152231[] = {listed({listed({listed({a2_65643, Value(0.0)}), listed({a2_65643, h4_65644})})}), get(P15_65642, NM(190), SITE(92083)), Value(1.0)}; invoke(t152230, NM(210), SITE(92084), t152231, uint32_t(3)); }); });
(void)({ const Value t152232 = P15_65642; ({ const Value t152233[] = {listed({listed({Value((num(a2_65643) - num(w_65645))), Value((num(h4_65644) - 0.5))}), listed({Value((num(a2_65643) - (num(w_65645) * 0.5))), Value((num(h4_65644) - 0.05))}), listed({a2_65643, add(h4_65644, Value(0.15))}), listed({add(a2_65643, Value((num(w_65645) * 0.5))), Value((num(h4_65644) - 0.05))}), listed({add(a2_65643, w_65645), Value((num(h4_65644) - 0.5))})}), q2_65646}; invoke(t152232, NM(487), SITE(92085), t152233, uint32_t(2)); }); });
return undefined;
}
// quayanglers 46404
Value w10091(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65710 = c[0]; Value q2_65711 = c[1]; Value T6_65712 = c[2]; 
Value P15_65713 = f419(K2_65710, T6_65712, undefined); Value R6_65714 = ({ const Value t152395 = get(({ Value t152393 = get(K2_65710, NM(619), SITE(92168)); element(t152393, get(K2_65710, NM(620), SITE(92169))); }), NM(676), SITE(92170)); truthy(t152395) ? t152395 : get(({ Value t152394 = get(K2_65710, NM(619), SITE(92171)); element(t152394, get(K2_65710, NM(622), SITE(92172))); }), NM(676), SITE(92173)); });
if (((!truthy(({ const Value t152396[] = {K2_65710}; call(G.out_1386, undefined, t152396, uint32_t(1)); })) || !truthy(R6_65714)) || ({ Value t152399 = ({ const Value t152397 = get(K2_65710, NM(104), SITE(92174)); ({ const Value t152398[] = {get(q2_65711, NM(103), SITE(92175)), Value(100.0)}; invoke(t152397, NM(81), SITE(92176), t152398, uint32_t(2)); }); }); less(t152399, add(get(R6_65714, NM(677), SITE(92177)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_65716 = 0.0;
for (; (e_65716 < 3.0); (e_65716 = (e_65716 + 1.0))) {
{
double a2_65717 = ((e_65716 - 1.0) * 4.4);
(void)({ const Value t152401[] = {K2_65710, q2_65711, Value(a2_65717), made(SHAPE(1578), {(truthy(double(i32(e_65716) & i32(1.0))) ? TX(490) : TX(1324)), TX(178), Value((-1.0)), Value((1.0 + double(i32(e_65716) & i32(1.0)))), ({ Value t152402 = listed({TX(843), TX(11745), TX(1515)}); element(t152402, e_65716); })}), Value(e_65716)}; call(G.one4_1388, undefined, t152401, uint32_t(5)); });
(void)({ const Value t152403 = P15_65713; ({ const Value t152404[] = {listed({listed({listed({Value((a2_65717 - 0.4)), Value(0.9)}), listed({Value((a2_65717 - 2.4)), Value(3.1)}), listed({Value((a2_65717 - 3.6)), Value(3.4)})})}), get(P15_65713, NM(190), SITE(92178)), Value(0.9)}; invoke(t152403, NM(210), SITE(92179), t152404, uint32_t(3)); }); });
(void)({ const Value t152405 = P15_65713; ({ const Value t152406[] = {Value((a2_65717 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t152405, NM(488), SITE(92180), t152406, uint32_t(5)); }); });
}
} }
const Value t152407 = K2_65710; needObject(t152407); Value c2_65715 = get(t152407, NM(186), SITE(92181));
(void)({ const Value t152408 = c2_65715; invoke(t152408, NM(119), SITE(92182), nullptr, uint32_t(0)); });
{ double e_65718 = 0.0;
for (; (e_65718 < 4.0); (e_65718 = (e_65718 + 1.0))) {
(void)({ const Value t152410 = K2_65710; ({ const Value t152411[] = {c2_65715, ({ const Value t152412 = P15_65713; ({ const Value t152413[] = {Value((std::sin(({ double t152414 = (num(get(K2_65710, NM(507), SITE(92183))) * 0.5); (t152414 + (e_65718 * 2.0)); })) * 6.0))}; invoke(t152412, NM(481), SITE(92184), t152413, uint32_t(1)); }); }), ({ const Value t152415 = P15_65713; ({ const Value t152416[] = {Value((6.0 + (1.5 * std::sin(({ double t152417 = (num(get(K2_65710, NM(507), SITE(92185))) * 0.8); (t152417 + e_65718); })))))}; invoke(t152415, NM(485), SITE(92186), t152416, uint32_t(1)); }); }), Value((0.55 * num(get(P15_65713, NM(302), SITE(92187))))), Value(({ double t152418 = (num(get(K2_65710, NM(507), SITE(92188))) * 19.0); (t152418 + e_65718); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t152410, NM(1612), SITE(92189), t152411, uint32_t(8)); }); });
} }
(void)({ const Value t152419 = get(T6_65712, NM(190), SITE(92190)); set(c2_65715, NM(289), t152419, SITE(92191)); t152419; });
(void)({ const double t152420 = 1.1; set(c2_65715, NM(290), Value(t152420), SITE(92192)); t152420; });
(void)({ const Value t152421 = c2_65715; invoke(t152421, NM(291), SITE(92193), nullptr, uint32_t(0)); });
return undefined;
}
// function 48622
Value w10203(const Call& c) { (void)c;     Value R6_66244 = c[0]; 
return Value((equal(get(R6_66244, NM(1641), SITE(93022)), TX(2140)) ? 1.0 : 0.0));
}
// solids 49174
Value w10278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66614 = c[0]; Value M7_66615 = c[1]; Value a2_66616 = c[2]; Value b_66617 = c[3]; 
Value out10_66618 = ({ const Value t154465 = self; Value t154464 = get(t154465, NM(2946), SITE(93498)); if (!truthy(t154464)) { t154464 = Value(array()); set(t154465, NM(2946), t154464, SITE(93499)); } t154464; });
(void)({ const double t154466 = 0.0; set(out10_66618, NM(82), Value(t154466), SITE(93500)); t154466; });
if (!truthy(({ Value t154468; t154468 = ({ const Value t154469 = M7_66615; if (t154469.none()) goto L154467; get(t154469, NM(450), SITE(93501)); }); L154467: t154468; }))) {
return out10_66618;
}
Value w_66619 = get(T6_66614, NM(4), SITE(93502));
{ double n3_66631 = std::floor(((num(a2_66616) - 1.0) / 500.0));
for (; truthy(({ const Value t154472 = ({ const Value t154471 = get(T6_66614, NM(518), SITE(93503)); !truthy(t154471) ? t154471 : Value(!truthy(get(get(w_66619, NM(104), SITE(93504)), NM(1079), SITE(93505)))); }); !truthy(t154472) ? t154472 : Value(less(Value((n3_66631 * 500.0)), b_66617, 2)); })); (n3_66631 = (n3_66631 + 1.0))) {
for (Walk t154473(({ const Value t154474 = get(T6_66614, NM(518), SITE(93506)); ({ const Value t154475[] = {Value(n3_66631)}; invoke(t154474, NM(1435), SITE(93507), t154475, uint32_t(1)); }); })); t154473.next();) { Value X_66632 = t154473.now();
if (!truthy(({ const Value t154476 = self; ({ const Value t154477[] = {M7_66615, X_66632}; invoke(t154476, NM(1311), SITE(93508), t154477, uint32_t(2)); }); }))) {
(void)f10279(X_66632, Value(0.15), add(({ const Value t154478[] = {({ const Value t154479 = w_66619; ({ const Value t154480[] = {X_66632}; invoke(t154479, NM(661), SITE(93509), t154480, uint32_t(1)); }); }), Value(1.0), Value(false)}; call(G.signOff_1514, undefined, t154478, uint32_t(3)); }), Value(0.9)), Value(0.6), Value(2.0), Value(1.5), undefined, a2_66616, b_66617, w_66619, out10_66618);
}
}
} }
{ double k_66633 = std::floor(((num(a2_66616) - 20.0) / 100.0));
for (; ({ double t154482 = (k_66633 * 100.0); less(Value(t154482), add(b_66617, Value(20.0)), 2); }); (k_66633 = (k_66633 + 1.0))) {
{
Value q2_66634 = ({ const Value t154483 = get(M7_66615, NM(450), SITE(93510)); ({ const Value t154484[] = {Value(k_66633)}; invoke(t154483, NM(75), SITE(93511), t154484, uint32_t(1)); }); });
if (truthy(({ Value t154486; t154486 = ({ const Value t154487 = q2_66634; if (t154487.none()) goto L154485; get(t154487, NM(637), SITE(93512)); }); L154485: t154486; }))) {
{
for (Walk t154488(get(q2_66634, NM(637), SITE(93513))); t154488.next();) { Value i_66635 = t154488.now();
if (truthy(({ Value t154490; t154490 = ({ const Value t154491 = i_66635; if (t154491.none()) goto L154489; get(t154491, NM(81), SITE(93514)); }); L154489: t154490; }))) {
(void)({ Value t154494 = element(get(i_66635, NM(81), SITE(93515)), 0.0); Value t154495 = element(get(i_66635, NM(81), SITE(93516)), 1.0); Value t154496 = element(get(i_66635, NM(81), SITE(93517)), 2.0); Value t154497 = element(get(i_66635, NM(81), SITE(93518)), 3.0); Value t154498 = ({ const Value t154492 = element(get(i_66635, NM(81), SITE(93519)), 4.0); truthy(t154492) ? t154492 : Value(0.0); }); f10279(t154494, t154495, t154496, t154497, t154498, ({ const Value t154493 = element(get(i_66635, NM(81), SITE(93520)), 5.0); truthy(t154493) ? t154493 : Value(1.0); }), i_66635, a2_66616, b_66617, w_66619, out10_66618); });
}
}
}
}
if (truthy(({ Value t154500; t154500 = ({ const Value t154501 = q2_66634; if (t154501.none()) goto L154499; get(t154501, NM(2947), SITE(93521)); }); L154499: t154500; }))) {
{ double j_66636 = 0.0;
for (; ({ double t154503 = (j_66636 + 2.0); less(Value(t154503), lengthOf(get(q2_66634, NM(2947), SITE(93522)), SITE(93523)), 0); }); (void)(j_66636 = (j_66636 + 3.0))) {
(void)({ Value t154508 = ({ Value t154504 = get(q2_66634, NM(2947), SITE(93524)); element(t154504, j_66636); }); Value t154509 = ({ Value t154505 = get(q2_66634, NM(2947), SITE(93525)); element(t154505, (j_66636 + 1.0)); }); Value t154510 = ({ Value t154506 = get(q2_66634, NM(2947), SITE(93526)); element(t154506, (j_66636 + 2.0)); }); f10279(t154508, Value(0.05), t154509, t154510, Value(2.0), add(({ Value t154507 = get(q2_66634, NM(2947), SITE(93527)); element(t154507, (j_66636 + 2.0)); }), Value(0.3)), undefined, a2_66616, b_66617, w_66619, out10_66618); });
} }
}
}
} }
{ double k_66637 = std::floor((num(a2_66616) / 200.0));
for (; less(Value((k_66637 * 200.0)), b_66617, 2); (k_66637 = (k_66637 + 1.0))) {
{
Value t_66638 = ({ Value t154513; t154513 = ({ const Value t154516 = ({ const Value t154514 = get(M7_66615, NM(53), SITE(93528)); ({ const Value t154515[] = {Value(k_66637)}; invoke(t154514, NM(75), SITE(93529), t154515, uint32_t(1)); }); }); if (t154516.none()) goto L154512; get(t154516, NM(2948), SITE(93530)); }); L154512: t154513; });
if (truthy(t_66638)) {
{ double i_66639 = 0.0;
for (; ({ double t154518 = (i_66639 + 1.0); less(Value(t154518), lengthOf(t_66638, SITE(93531)), 0); }); (void)(i_66639 = (i_66639 + 2.0))) {
(void)({ Value t154519 = element(t_66638, i_66639); f10279(t154519, Value(0.25), element(t_66638, (i_66639 + 1.0)), Value(0.28), undefined, undefined, undefined, a2_66616, b_66617, w_66619, out10_66618); });
} }
}
}
} }
return out10_66618;
}
// steers 50597
Value w10392(const Call& c) { Globals& G = *now_; (void)c;     Value x_67177 = c[0]; Value y_67178 = c[1]; 
return ({ const Value t155374[] = {get(({ const Value t155375[] = {Value(1.0), Value(0.0)}; call(G.sits_1647, undefined, t155375, uint32_t(2)); }), NM(817), SITE(94116)), x_67177, y_67178}; call(G.placed2_1648, undefined, t155374, uint32_t(3)); });
}
// function 50746
Value w10418(const Call& c) { (void)c;   const Value n3_67237 = c.fn->held_()[0];  Value i_67238 = c[0]; 
return Value(equal(Value(Jmod(num(i_67238), 3.0)), n3_67237));
}
// function 50762
Value w10420(const Call& c) { (void)c;     Value i_67244 = c[0]; 
return glue({TX(89), Value(((-10.7) + (num(i_67244) * 1.36))), TX(11815)});
}
// fresh 53737
Value w10683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t158371 = (-9.0); set(self, NM(3047), Value(t158371), SITE(97010)); t158371; });
(void)({ const bool t158376 = ({ const bool t158375 = ({ const bool t158374 = ({ const bool t158373 = ({ const bool t158372 = false; set(self, NM(3050), Value(t158372), SITE(97011)); t158372; }); set(self, NM(2077), Value(t158373), SITE(97012)); t158373; }); set(self, NM(2655), Value(t158374), SITE(97013)); t158374; }); set(self, NM(3045), Value(t158375), SITE(97014)); t158375; }); set(self, NM(3030), Value(t158376), SITE(97015)); t158376; });
(void)({ const Value t158377 = null; set(self, NM(2989), t158377, SITE(97016)); t158377; });
(void)({ Value t158379; t158379 = ({ const Value t158380 = get(self, NM(2953), SITE(97017)); if (t158380.none()) goto L158378; invoke(t158380, NM(478), SITE(97018), nullptr, uint32_t(0)); }); L158378: t158379; });
(void)({ const double t158381 = 0.0; set(self, NM(62), Value(t158381), SITE(97019)); t158381; });
(void)({ const double t158382 = (-9.0); set(self, NM(2396), Value(t158382), SITE(97020)); t158382; });
(void)({ const double t158383 = 0.0; set(self, NM(117), Value(t158383), SITE(97021)); t158383; });
(void)({ const Value t158384 = null; set(self, NM(152), t158384, SITE(97022)); t158384; });
(void)({ const Value t158385 = null; set(self, NM(779), t158385, SITE(97023)); t158385; });
(void)({ const Value t158386 = null; set(self, NM(359), t158386, SITE(97024)); t158386; });
(void)({ const Value t158387 = null; set(self, NM(146), t158387, SITE(97025)); t158387; });
(void)({ const bool t158388 = false; set(self, NM(629), Value(t158388), SITE(97026)); t158388; });
(void)({ const double t158389 = 0.0; set(self, NM(3016), Value(t158389), SITE(97027)); t158389; });
(void)({ const Value t158390 = get(self, NM(1565), SITE(97028)); ({ const Value t158391[] = {Value(0.0)}; invoke(t158390, NM(204), SITE(97029), t158391, uint32_t(1)); }); });
(void)({ const double t158392 = 0.0; set(self, NM(3052), Value(t158392), SITE(97030)); t158392; });
return undefined;
}
// theirs 53780
Value w10688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68430 = c[0]; Value v_68431 = c[1]; 
Value w_68432 = get(get(self, NM(807), SITE(97057)), NM(4), SITE(97058));
double m3_68433 = 9.0;
for (Walk t158420(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t158420.next();) { Value a2_68434 = t158420.now();
(void)(m3_68433 = ({ double t158424 = m3_68433; Jmin(t158424, num(({ const Value t158421[] = {({ const Value t158422 = w_68432; ({ const Value t158423[] = {add(s2_68430, Value((num(a2_68434) * Jmax(0.0, num(v_68431)))))}; invoke(t158422, NM(661), SITE(97059), t158423, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_300, undefined, t158421, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_68433));
}
// isMassif 56494
Value w10861(const Call& c) { (void)c;     Value land3_69588 = c[0]; Value z_69589 = c[1]; 
return ({ Value t162379; t162379 = element(({ const Value t162380 = get(land3_69588, NM(870), SITE(101625)); if (t162380.none()) goto L162378; get(t162380, NM(871), SITE(101626)); }), z_69589); L162378: t162379; });
}
// key_ 56820
Value w10866(const Call& c) { (void)c;     Value l_69607 = restArgs(c, 0); 
return ({ const Value t162423 = ({ const Value t162421 = l_69607; ({ const Value t162422[] = {Value(function(w10867, "", 1, {}, 2))}; invoke(t162421, NM(16), SITE(101645), t162422, uint32_t(1)); }); }); invoke(t162423, NM(17), SITE(101646), nullptr, uint32_t(0)); });
}
// function 57338
Value w10963(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_70078 = c.fn->held_()[0]; const Value on14_70085 = c.fn->held_()[1]; const Value area6_70081 = c.fn->held_()[2];  Value h4_70092 = c[0]; 
double X_70093 = (8.0 * num(({ const Value t163309[] = {Value((num(add(S03_70078, Value(({ Value t163311 = ({ const Value t163310[] = {Value(0.0)}; call(h4_70092, undefined, t163310, uint32_t(1)); }); (num(t163311) * G.CELL8_1903); })))) / 8.0))}; call(G.floor_1910, undefined, t163309, uint32_t(1)); }))); Value o_70094 = (less(({ const Value t163314[] = {Value(1.0)}; call(h4_70092, undefined, t163314, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t163312 = self; ({ const Value t163313[] = {Value(X_70093), Value((-1.0)), Value(0.0)}; invoke(t163312, NM(753), SITE(102009), t163313, uint32_t(3)); }); }));
if ((equal(o_70094, null) || !truthy(({ const Value t163315[] = {Value(X_70093), Value((X_70093 + 8.0))}; call(on14_70085, undefined, t163315, uint32_t(2)); })))) {
return undefined;
}
double f3_70095 = (less(({ const Value t163318[] = {Value(2.0)}; call(h4_70092, undefined, t163318, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t163316[] = {Value(3.0)}; call(h4_70092, undefined, t163316, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t163317[] = {Value(3.0)}; call(h4_70092, undefined, t163317, uint32_t(1)); }))))); double n3_70096 = (less(({ const Value t163319[] = {Value(4.0)}; call(h4_70092, undefined, t163319, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t163320[] = {listed({listed({Value(X_70093), Value((num(o_70094) - 1.8))}), listed({Value((X_70093 + (8.0 * n3_70096))), Value((num(o_70094) - 1.8))}), listed({Value((X_70093 + (8.0 * n3_70096))), add(o_70094, Value(1.8))}), listed({Value(X_70093), add(o_70094, Value(1.8))})}), Value(f3_70095), made(SHAPE(1695), {Value(0.35)})}; call(area6_70081, undefined, t163320, uint32_t(3)); });
return undefined;
}
// kneel 57486
Value w11015(const Call& c) { Globals& G = *now_; (void)c;     Value t_70216 = c[0]; 
return made(SHAPE(1716), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t163524[] = {Value((num(t_70216) * 6.0))}; call(G.sin4_1932, undefined, t163524, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t163525[] = {Value((num(t_70216) * 6.0))}; call(G.cos3_1933, undefined, t163525, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// function 61774
Value w11203(const Call& c) { (void)c;     Value u_70670 = c[0]; 
return Value((!equal(get(u_70670, NM(152), SITE(102433)), TX(1092)) && !equal(get(u_70670, NM(152), SITE(102434)), TX(1095))));
}
// function 68185
static Sleeper g11419(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71545 = c[0]; 
Value a2_71546 = ({ const Value t167579 = S44_71545; ({ const Value t167580[] = {({ const Value t167581 = S44_71545; ({ const Value t167582[] = {TX(53), TX(1123), TX(1372), TX(1122)}; invoke(t167581, NM(1137), SITE(104860), t167582, uint32_t(4)); }); })}; invoke(t167579, NM(1138), SITE(104861), t167580, uint32_t(1)); }); }); Value b_71547 = ({ const Value t167583 = S44_71545; ({ const Value t167584[] = {TX(2021), get(S44_71545, NM(7), SITE(104862)), add(get(S44_71545, NM(522), SITE(104863)), Value(0.1))}; invoke(t167583, NM(411), SITE(104864), t167584, uint32_t(3)); }); });
(void)({ const Value t167585 = TX(1143); set(a2_71546, NM(84), t167585, SITE(104865)); t167585; });
(void)(co_await Each{({ const Value t167586 = a2_71546; ({ const Value t167587[] = {Value((num(get(S44_71545, NM(7), SITE(104866))) - 0.1)), get(S44_71545, NM(522), SITE(104867))}; invoke(t167586, NM(1136), SITE(104868), t167587, uint32_t(2)); }); })});
(void)({ const double t167588 = 1.0; set(a2_71546, NM(370), Value(t167588), SITE(104869)); t167588; });
Value t_71548 = ({ const Value t167589 = S44_71545; ({ const Value t167590[] = {Value(25.0), Value(60.0)}; invoke(t167589, NM(126), SITE(104870), t167590, uint32_t(2)); }); });
(void)({ const Value t167591 = TX(1324); set(a2_71546, NM(698), t167591, SITE(104871)); t167591; });
{ double u_71549 = 0.0;
for (; less(Value(u_71549), t_71548, 0); (void)(u_71549 = (u_71549 + 8.0))) {
{
(void)(co_await Each{({ const Value t167593 = a2_71546; ({ const Value t167594[] = {TX(1468), Value(0.8), made(SHAPE(182), {TX(1143)})}; invoke(t167593, NM(1140), SITE(104872), t167594, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167595 = a2_71546; ({ const Value t167596[] = {TX(1324), Value(7.0), made(SHAPE(182), {TX(1143)})}; invoke(t167595, NM(1140), SITE(104873), t167596, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t167597 = S44_71545; ({ const Value t167598[] = {Value(0.4)}; invoke(t167597, NM(124), SITE(104874), t167598, uint32_t(1)); }); }))) {
{
(void)({ const Value t167599 = a2_71546; ({ const Value t167600[] = {TX(1465), Value((-26.0))}; invoke(t167599, NM(1182), SITE(104875), t167600, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167601 = a2_71546; ({ const Value t167602[] = {TX(1469), ({ const Value t167603 = S44_71545; ({ const Value t167604[] = {Value(8.0), Value(20.0)}; invoke(t167603, NM(126), SITE(104876), t167604, uint32_t(2)); }); })}; invoke(t167601, NM(1140), SITE(104877), t167602, uint32_t(2)); }); })});
(void)({ const Value t167605 = S44_71545; ({ const Value t167606[] = {TX(1444), Value((-28.0)), a2_71546}; invoke(t167605, NM(1122), SITE(104878), t167606, uint32_t(3)); }); });
}
}
(void)({ const double t167607 = 0.0; set(a2_71546, NM(698), Value(t167607), SITE(104879)); t167607; });
(void)({ const Value t167608 = TX(509); set(a2_71546, NM(361), t167608, SITE(104880)); t167608; });
(void)(co_await Each{({ const Value t167609 = a2_71546; ({ const Value t167610[] = {TX(1182), Value(3.0)}; invoke(t167609, NM(1140), SITE(104881), t167610, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167611 = a2_71546; invoke(t167611, NM(143), SITE(104882), nullptr, uint32_t(0)); })});
(void)({ const bool t167612 = true; set(b_71547, NM(1144), Value(t167612), SITE(104883)); t167612; });
co_return undefined;
}
Value w11419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68765
static Sleeper g11464(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71686 = c[0]; 
Value a2_71687 = ({ const Value t168759 = S44_71686; ({ const Value t168760[] = {({ const Value t168761 = S44_71686; ({ const Value t168762[] = {TX(1169), TX(1123), TX(1346)}; invoke(t168761, NM(1137), SITE(105695), t168762, uint32_t(3)); }); }), TX(13)}; invoke(t168759, NM(1138), SITE(105696), t168760, uint32_t(2)); }); });
(void)({ const Value t168763 = TX(11928); set(a2_71687, NM(790), t168763, SITE(105697)); t168763; });
Value c2_71688 = ({ const Value t168764 = S44_71686; ({ const Value t168765[] = {TX(630), add(get(S44_71686, NM(7), SITE(105698)), Value(0.9)), get(S44_71686, NM(522), SITE(105699))}; invoke(t168764, NM(411), SITE(105700), t168765, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168766 = a2_71687; ({ const Value t168767[] = {get(S44_71686, NM(7), SITE(105701)), get(S44_71686, NM(522), SITE(105702))}; invoke(t168766, NM(1136), SITE(105703), t168767, uint32_t(2)); }); })});
(void)({ const double t168768 = 1.0; set(a2_71687, NM(370), Value(t168768), SITE(105704)); t168768; });
{ double i_71689 = 0.0;
for (; (i_71689 < 6.0); (i_71689 = (i_71689 + 1.0))) {
{
(void)(co_await Each{({ const Value t168770 = a2_71687; ({ const Value t168771[] = {TX(1265), ({ const Value t168772 = S44_71686; ({ const Value t168773[] = {Value(3.0), Value(7.0)}; invoke(t168772, NM(126), SITE(105705), t168773, uint32_t(2)); }); })}; invoke(t168770, NM(1140), SITE(105706), t168771, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168774 = a2_71687; ({ const Value t168775[] = {({ const Value t168776 = S44_71686; ({ const Value t168777[] = {TX(637), TX(636), TX(1213), TX(1125)}; invoke(t168776, NM(1137), SITE(105707), t168777, uint32_t(4)); }); }), ({ const Value t168778 = S44_71686; ({ const Value t168779[] = {Value(2.0), Value(5.0)}; invoke(t168778, NM(126), SITE(105708), t168779, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t168774, NM(1140), SITE(105709), t168775, uint32_t(3)); }); })});
}
} }
(void)({ const bool t168780 = true; set(c2_71688, NM(1144), Value(t168780), SITE(105710)); t168780; });
(void)(co_await Each{({ const Value t168781 = a2_71687; ({ const Value t168782[] = {TX(1241), Value(2.0)}; invoke(t168781, NM(1140), SITE(105711), t168782, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168783 = a2_71687; ({ const Value t168784[] = {Value(1.0)}; invoke(t168783, NM(143), SITE(105712), t168784, uint32_t(1)); }); })});
co_return undefined;
}
Value w11464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68779
static Sleeper g11465(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71690 = c[0]; 
Value L5_71691 = get(get(S44_71690, NM(219), SITE(105713)), NM(104), SITE(105714)); Value k_71692 = (equal(L5_71691, TX(47)) ? TX(1455) : (equal(L5_71691, TX(487)) ? TX(1331) : (equal(L5_71691, TX(527)) ? TX(1486) : (truthy(({ const Value t168785 = S44_71690; ({ const Value t168786[] = {Value(0.5)}; invoke(t168785, NM(124), SITE(105715), t168786, uint32_t(1)); }); })) ? TX(11930) : TX(11931))))); bool walks2_71693 = equal(k_71692, TX(1486)); Value n3_71694 = ({ const Value t168787 = S44_71690; ({ const Value t168788[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t168787, NM(1137), SITE(105716), t168788, uint32_t(3)); }); }); Value l_71695 = Value(array()); Value c2_71696 = ({ const Value t168789 = S44_71690; ({ const Value t168790[] = {TX(1144), get(S44_71690, NM(7), SITE(105717)), get(S44_71690, NM(522), SITE(105718)), Value(30.0)}; invoke(t168789, NM(1149), SITE(105719), t168790, uint32_t(4)); }); }); Value side8_71697 = ({ const Value t168791 = S44_71690; ({ const Value t168792[] = {Value((-1.0)), Value(1.0)}; invoke(t168791, NM(1137), SITE(105720), t168792, uint32_t(2)); }); });
(void)({ c2_71696; undefined; });
{ double i_71701 = 0.0;
for (; less(Value(i_71701), n3_71694, 0); (i_71701 = (i_71701 + 1.0))) {
(void)({ const Value t168794 = l_71695; ({ const Value t168795[] = {({ const Value t168796 = S44_71690; ({ const Value t168797[] = {k_71692, null, made(SHAPE(1770), {(walks2_71693 ? (less(side8_71697, Value(0.0), 1) ? Value(({ double t168798 = (num(element(get(S44_71690, NM(545), SITE(105721)), 0.0)) - 1.0); (t168798 - (i_71701 * 0.6)); })) : ({ Value t168799 = add(element(get(S44_71690, NM(545), SITE(105722)), 1.0), Value(1.0)); add(t168799, Value((i_71701 * 0.6))); })) : Value(({ Value t168800 = get(S44_71690, NM(7), SITE(105723)); (num(t168800) - (num(side8_71697) * (9.0 + (i_71701 * 1.3)))); }))), ({ Value t168803 = get(S44_71690, NM(522), SITE(105724)); add(t168803, ({ const Value t168801 = S44_71690; ({ const Value t168802[] = {Value((-0.3)), Value(0.3)}; invoke(t168801, NM(126), SITE(105725), t168802, uint32_t(2)); }); })); }), (walks2_71693 ? Value(0.0) : ({ const Value t168804 = S44_71690; ({ const Value t168805[] = {Value(4.0), Value(6.0)}; invoke(t168804, NM(126), SITE(105726), t168805, uint32_t(2)); }); })), (equal(k_71692, TX(11931)) ? ({ const Value t168806 = S44_71690; ({ const Value t168807[] = {Value(1.15), Value(1.3)}; invoke(t168806, NM(126), SITE(105727), t168807, uint32_t(2)); }); }) : Value(1.0)), side8_71697})}; invoke(t168796, NM(1139), SITE(105728), t168797, uint32_t(3)); }); })}; invoke(t168794, NM(2), SITE(105729), t168795, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t168808 = S44_71690; ({ Arr* t168809 = array(1); spread(t168809, ({ const Value t168810 = l_71695; ({ const Value t168811[] = {Value(function(w11466, "", 2, {S44_71690, n3_71694, Value(walks2_71693)}, 2))}; invoke(t168810, NM(16), SITE(105730), t168811, uint32_t(1)); }); })); const Value t168809r = invoke(t168808, NM(292), SITE(105731), t168809->a, uint32_t(t168809->n)); keep(t168809); t168809r; }); })});
Value jobs_71698 = ({ const Value t168812 = l_71695; ({ const Value t168813[] = {Value(function(w11468, "", 1, {S44_71690}, 2))}; invoke(t168812, NM(16), SITE(105732), t168813, uint32_t(1)); }); });
Value q2_71699 = ({ const Value t168814 = jobs_71698; ({ const Value t168815[] = {Value(function(w11470, "", 1, {S44_71690}, 2))}; invoke(t168814, NM(16), SITE(105733), t168815, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168816 = S44_71690; ({ const Value t168817[] = {Value(function(w11471, "", 0, {q2_71699, S44_71690}, 2)), Value(40.0)}; invoke(t168816, NM(1151), SITE(105734), t168817, uint32_t(2)); }); })});
for (Walk t168818(q2_71699); t168818.next();) { Value j_71709 = t168818.now();
(void)({ const bool t168819 = true; set(j_71709, NM(862), Value(t168819), SITE(105735)); t168819; });
}
Value to2_71700 = ({ const Value t168820 = S44_71690; ({ const Value t168821[] = {Value((-1.0)), Value(1.0)}; invoke(t168820, NM(1137), SITE(105736), t168821, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168822 = S44_71690; ({ Arr* t168823 = array(1); spread(t168823, ({ const Value t168824 = l_71695; ({ const Value t168825[] = {Value(function(w11473, "", 2, {S44_71690, Value(walks2_71693), to2_71700}, 2))}; invoke(t168824, NM(16), SITE(105737), t168825, uint32_t(1)); }); })); const Value t168823r = invoke(t168822, NM(292), SITE(105738), t168823->a, uint32_t(t168823->n)); keep(t168823); t168823r; }); })});
co_return undefined;
}
Value w11465(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11465(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69013
Value w11493(const Call& c) { (void)c;   const Value S44_71763 = c.fn->held_()[0];  Value a2_71768 = c[0]; Value i_71769 = c[1]; 
return ({ const Value t169307 = a2_71768; ({ const Value t169308[] = {Value(({ double t169309 = (num(get(S44_71763, NM(7), SITE(106075))) - 1.6); (t169309 + (num(i_71769) * 0.75)); })), ({ Value t169310 = get(S44_71763, NM(522), SITE(106076)); add(t169310, Value((0.05 * double(i32(num(i_71769)) & i32(1.0))))); })}; invoke(t169307, NM(1136), SITE(106077), t169308, uint32_t(2)); }); });
}
// constructor 70043
Value w11531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_71931 = c[0]; Value play_71932 = c[1]; Value spot7_71933 = c[2]; 
(void)({ const Value t169822 = life_71931; set(self, NM(1093), t169822, SITE(106511)); t169822; });
(void)({ const Value t169823 = play_71932; set(self, NM(1112), t169823, SITE(106512)); t169823; });
(void)({ const Value t169824 = spot7_71933; set(self, NM(1059), t169824, SITE(106513)); t169824; });
(void)({ const Value t169829 = ({ const Value t169828 = ({ Value t169826; t169826 = ({ const Value t169827 = spot7_71933; if (t169827.none()) goto L169825; get(t169827, NM(7), SITE(106514)); }); L169825: t169826; }); !t169828.none() ? t169828 : Value(0.0); }); set(self, NM(7), t169829, SITE(106515)); t169829; });
(void)({ const Value t169834 = ({ const Value t169833 = ({ Value t169831; t169831 = ({ const Value t169832 = spot7_71933; if (t169832.none()) goto L169830; get(t169832, NM(522), SITE(106516)); }); L169830: t169831; }); !t169833.none() ? t169833 : get(G.Z2_2220, NM(784), SITE(106517)); }); set(self, NM(522), t169834, SITE(106518)); t169834; });
(void)({ const Value t169835 = Value(array()); set(self, NM(117), t169835, SITE(106519)); t169835; });
(void)({ const Value t169836 = Value(array()); set(self, NM(1623), t169836, SITE(106520)); t169836; });
(void)({ const double t169837 = 0.0; set(self, NM(174), Value(t169837), SITE(106521)); t169837; });
(void)({ const Value t169838 = Value(array()); set(self, NM(1516), t169838, SITE(106522)); t169838; });
return self;
}
// function 70551
Value w11608(const Call& c) { (void)c;     Value x_72140 = c[0]; 
return made(SHAPE(1802), {x_72140, null});
}
// before 70562
Value w11609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_72142 = ({ const Value t170626 = self; ({ const Value t170627[] = {Value(0.0), G.CALM2_2229}; invoke(t170626, NM(1137), SITE(107265), t170627, uint32_t(2)); }); });
if (!truthy(p_72142)) {
return undefined;
}
Value S44_72143 = ({ const Value t170628 = self; ({ const Value t170629[] = {p_72142, get(p_72142, NM(1059), SITE(107266))}; invoke(t170628, NM(1112), SITE(107267), t170629, uint32_t(2)); }); }); double T6_72144 = (6.0 + (40.0 * num(({ const Value t170630 = self; invoke(t170630, NM(1391), SITE(107268), nullptr, uint32_t(0)); }))));
{ try {
{ double t_72145 = 0.0;
for (; truthy(({ const bool t170635 = (t_72145 < T6_72144); !t170635 ? Value(t170635) : ({ const Value t170633 = get(self, NM(3166), SITE(107269)); ({ const Value t170634[] = {S44_72143}; invoke(t170633, NM(443), SITE(107270), t170634, uint32_t(1)); }); }); })); (void)(t_72145 = (t_72145 + 0.1))) {
{
(void)({ const Value t170636 = self; const Value t170638 = get(t170636, NM(174), SITE(107271)); const Value t170639 = add(t170638, Value(0.1)); set(t170636, NM(174), t170639, SITE(107272)); t170639; });
if (!truthy(({ const Value t170640 = S44_72143; ({ const Value t170641[] = {Value(0.1)}; invoke(t170640, NM(655), SITE(107273), t170641, uint32_t(1)); }); }))) {
(void)({ const Value t170642 = self; ({ const Value t170643[] = {S44_72143}; invoke(t170642, NM(101), SITE(107274), t170643, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t170631) { (void)t170631; Value e_72146 = t170631.v;
(void)({ const Value t170644 = self; ({ const Value t170645[] = {S44_72143}; invoke(t170644, NM(101), SITE(107275), t170645, uint32_t(1)); }); });
if (truthy(get(self, NM(3167), SITE(107276)))) {
throw Thrown{({ const Value t170646 = global(NM(50), SITE(107277)); ({ const Value t170647[] = {e_72146, made(SHAPE(1796), {get(p_72142, NM(80), SITE(107278))})}; invoke(t170646, NM(55), SITE(107279), t170647, uint32_t(2)); }); })};
}
} }
(void)({ const double t170648 = 0.0; set(get(self, NM(143), SITE(107280)), NM(82), Value(t170648), SITE(107281)); t170648; });
return undefined;
}
// bench 71049
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72558 = c[0]; Value a2_72559 = c[1]; Value x_72560 = c[2]; Value y_72561 = c[3]; Value m3_72562 = c[4]; Value t_72563 = c[5]; Value line10_72564 = c[6]; 
Value P15_72565 = ({ const Value t171449[] = {K2_72558, a2_72559, x_72560, y_72561, m3_72562, line10_72564}; call(G.pen2_2236, undefined, t171449, uint32_t(6)); }); Value q2_72566 = ({ const Value t171450[] = {TX(11995)}; call(t_72563, undefined, t171450, uint32_t(1)); });
(void)({ const Value t171451 = P15_72565; ({ const Value t171452[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_72566}; invoke(t171451, NM(488), SITE(107902), t171452, uint32_t(5)); }); });
(void)({ const Value t171453 = P15_72565; ({ const Value t171454[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_72566, Value(0.06)}; invoke(t171453, NM(49), SITE(107903), t171454, uint32_t(3)); }); });
(void)({ const Value t171455 = P15_72565; ({ const Value t171456[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_72566, Value(0.06)}; invoke(t171455, NM(49), SITE(107904), t171456, uint32_t(3)); }); });
return undefined;
}
// case 71076
Value w11710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72606 = c[0]; Value a2_72607 = c[1]; Value x_72608 = c[2]; Value y_72609 = c[3]; Value m3_72610 = c[4]; Value t_72611 = c[5]; Value line10_72612 = c[6]; 
return ({ const Value t171494 = ({ const Value t171493[] = {K2_72606, a2_72607, x_72608, y_72609, m3_72610, line10_72612}; call(G.pen2_2236, undefined, t171493, uint32_t(6)); }); ({ const Value t171495[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t171496[] = {({ const Value t171497 = get(a2_72607, NM(792), SITE(107920)); truthy(t171497) ? t171497 : TX(11996); })}; call(t_72611, undefined, t171496, uint32_t(1)); })}; invoke(t171494, NM(488), SITE(107921), t171495, uint32_t(5)); }); });
}
// can 71078
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72620 = c[0]; Value a2_72621 = c[1]; Value x_72622 = c[2]; Value y_72623 = c[3]; Value m3_72624 = c[4]; Value t_72625 = c[5]; Value line10_72626 = c[6]; 
return ({ const Value t171503 = ({ const Value t171502[] = {K2_72620, a2_72621, x_72622, y_72623, m3_72624, line10_72626}; call(G.pen2_2236, undefined, t171502, uint32_t(6)); }); ({ const Value t171504[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t171505[] = {({ const Value t171506 = get(a2_72621, NM(792), SITE(107923)); truthy(t171506) ? t171506 : TX(1281); })}; call(t_72625, undefined, t171505, uint32_t(1)); })}; invoke(t171503, NM(488), SITE(107924), t171504, uint32_t(5)); }); });
}
// mesh 72901
Value w11810(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh2_2514;
}
// clamp 72933
Value w11837(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp9_2422;
}
// laptop 72954
Value w11858(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_2485;
}
// mix 72956
Value w11860(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix7_2423;
}
// cas 73275
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73373 = c[0]; Value seed2_73374 = c[1]; Value r4_73375 = c[2]; 
Value l_73376 = Value(array()); double foot8_73377 = 0.16;
double at19_73378 = (num(W9_73373) * num(({ const Value t173137[] = {Value(0.05), Value(0.12)}; call(r4_73375, undefined, t173137, uint32_t(2)); })));
while (({ double t173138 = at19_73378; (t173138 < (num(W9_73373) * 0.9)); })) {
{
double g_73379 = ({ double t173141 = Jpow(num(({ const Value t173139[] = {Value(0.35), Value(1.5)}; call(r4_73375, undefined, t173139, uint32_t(2)); })), 1.3); Jmin(t173141, ({ double t173140 = (num(W9_73373) * 0.93); (t173140 - at19_73378); })); }); Value k_73380 = ({ const Value t173142[] = {Value(0.45), Value(1.0)}; call(r4_73375, undefined, t173142, uint32_t(2)); }); Value up6_73381 = ({ const Value t173143[] = {Value((-0.03)), Value(0.16)}; call(r4_73375, undefined, t173143, uint32_t(2)); });
if ((g_73379 < 0.16)) {
break;
}
(void)({ const Value t173144[] = {l_73376, r4_73375, Value(at19_73378), Value((at19_73378 + g_73379)), add(Value(foot8_73377), up6_73381), Value(({ Value t173146 = ({ const Value t173145[] = {Value(0.15), Value(0.24)}; call(r4_73375, undefined, t173145, uint32_t(2)); }); (num(t173146) * (0.7 + (0.4 * num(k_73380)))); })), Value((std::ceil((g_73379 * 8.0)) + 3.0))}; call(G.bank3_2298, undefined, t173144, uint32_t(7)); });
double n3_73382 = (1.0 + double(i32((g_73379 * num(({ const Value t173147[] = {Value(1.0), Value(2.4)}; call(r4_73375, undefined, t173147, uint32_t(2)); })))) | i32(0.0)));
{ double i_73383 = 0.0;
for (; (i_73383 < n3_73382); (i_73383 = (i_73383 + 1.0))) {
{
double x_73384 = ({ double t173152 = at19_73378; (t173152 + (g_73379 * num(({ const Value t173149[] = {Value((num(({ double t173151 = i_73383; add(Value(t173151), ({ const Value t173150[] = {Value(0.2), Value(0.8)}; call(r4_73375, undefined, t173150, uint32_t(2)); })); })) / n3_73382)), Value(0.12), Value(0.88)}; call(G.clamp4_264, undefined, t173149, uint32_t(3)); })))); }); double t_73385 = (Jpow(num(({ const Value t173153[] = {Value(0.2), Value(0.62)}; call(r4_73375, undefined, t173153, uint32_t(2)); })), 1.2) * num(k_73380)); double wa_73386 = Jmin((g_73379 * 0.42), num(({ Value t173156 = ({ const Value t173154[] = {Value(0.09), Value(0.16)}; call(r4_73375, undefined, t173154, uint32_t(2)); }); add(t173156, Value((t_73385 * num(({ const Value t173155[] = {Value(0.14), Value(0.26)}; call(r4_73375, undefined, t173155, uint32_t(2)); }))))); })));
(void)({ Value t173160 = ({ const Value t173157[] = {W9_73373, Value(x_73384), Value(wa_73386)}; call(G.within3_2297, undefined, t173157, uint32_t(3)); }); Value t173161 = add(Value(foot8_73377), up6_73381); Value t173162 = ({ const Value t173158[] = {Value(1.8), Value(3.2)}; call(r4_73375, undefined, t173158, uint32_t(2)); }); f1980(l_73376, r4_73375, t173160, t173161, Value(t_73385), Value(wa_73386), t173162, ({ const Value t173159[] = {Value((-0.34)), Value((-0.05))}; call(r4_73375, undefined, t173159, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r4_73375, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t173163 = l_73376; ({ const Value t173164[] = {listed({({ double t173166 = (at19_73378 + g_73379); add(Value(t173166), ({ const Value t173165[] = {Value(0.03), Value(0.1)}; call(r4_73375, undefined, t173165, uint32_t(2)); })); }), ({ Value t173168 = add(Value(foot8_73377), up6_73381); add(t173168, ({ const Value t173167[] = {Value(0.02), Value(0.12)}; call(r4_73375, undefined, t173167, uint32_t(2)); })); }), Value(0.0), ({ const Value t173169[] = {Value(0.02), Value(0.04)}; call(r4_73375, undefined, t173169, uint32_t(2)); })})}; invoke(t173163, NM(2), SITE(109047), t173164, uint32_t(1)); }); });
}
(void)(at19_73378 = ({ double t173171 = at19_73378; (t173171 + (g_73379 + Jpow(num(({ const Value t173170[] = {Value(0.05), Value(0.7)}; call(r4_73375, undefined, t173170, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_73376, made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1827), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// function 73522
Value w11921(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73641 = c.fn->held_()[0]; const Value ph_73633 = c.fn->held_()[1]; const Value top3_73638 = c.fn->held_()[2]; const Value long4_73639 = c.fn->held_()[3]; const double x02_73636 = num(c.fn->held_()[4]); const double d_73635 = num(c.fn->held_()[5]); const Value slant_73640 = c.fn->held_()[6]; const double wide4_73637 = num(c.fn->held_()[7]);  Value x_73642 = c[0]; Value y_73643 = c[1]; 
Value m3_73644 = ({ const Value t173540[] = {add(Value((num(x_73642) * 0.12)), s2_73641), Value(({ double t173541 = (num(y_73643) * 0.12); (t173541 + (num(ph_73633) * 0.01)); }))}; call(G.fb_2288, undefined, t173540, uint32_t(2)); }); Value m22_73645 = ({ const Value t173542[] = {add(Value((num(x_73642) * 0.8)), s2_73641), Value((num(y_73643) * 0.8))}; call(G.fb_2288, undefined, t173542, uint32_t(2)); }); Value m32_73646 = ({ const Value t173543[] = {Value((num(x_73642) * 2.2)), add(Value((num(y_73643) * 2.2)), s2_73641)}; call(G.fb_2288, undefined, t173543, uint32_t(2)); }); double q2_73647 = (({ double t173544 = (num(top3_73638) - num(y_73643)); (t173544 + (0.1 * num(m3_73644))); }) / num(long4_73639)); Value p_73648 = ({ const Value t173545[] = {Value(q2_73647)}; call(G.clamp4_264, undefined, t173545, uint32_t(1)); }); double P15_73649 = Jmax(0.0, q2_73647); double X_73650 = (({ double t173546 = (num(x_73642) - x02_73636); (t173546 + (((d_73635 * num(slant_73640)) * num(long4_73639)) * ((0.25 * P15_73649) + ((0.75 * P15_73649) * P15_73649)))); }) / wide4_73637); Value reach9_73651 = ({ const Value t173547[] = {Value(({ double t173550 = (0.62 + (0.9 * num(({ const Value t173548[] = {add(Value((X_73650 * 0.16)), s2_73641), Value(0.3)}; call(G.fb_2288, undefined, t173548, uint32_t(2)); })))); (t173550 + (0.35 * num(({ const Value t173549[] = {add(Value((X_73650 * 0.6)), s2_73641), Value(0.7)}; call(G.fb_2288, undefined, t173549, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t173547, uint32_t(3)); });
Value th2_73652 = ({ const Value t173551[] = {add(Value((X_73650 * 0.24)), s2_73641), Value(({ double t173552 = (num(p_73648) * 0.05); (t173552 + (num(s2_73641) * 0.37)); }))}; call(G.fb_2288, undefined, t173551, uint32_t(2)); }); Value t2_73653 = ({ const Value t173553[] = {add(Value((X_73650 * 0.85)), s2_73641), Value(({ double t173554 = (num(p_73648) * 0.09); (t173554 + (0.01 * num(m22_73645))); }))}; call(G.fb_2288, undefined, t173553, uint32_t(2)); }); double t_73654 = ({ double t173560 = ({ double t173558 = (std::exp((((-X_73650) * X_73650) * 1.1)) * num(({ const Value t173555[] = {Value(({ double t173556 = (0.3 + (1.2 * num(th2_73652))); (t173556 + (0.9 * num(t2_73653))); }))}; call(G.clamp4_264, undefined, t173555, uint32_t(1)); }))); (t173558 * num(({ const Value t173557[] = {Value(q2_73647), Value((-0.06)), Value(0.1)}; call(G.ease_267, undefined, t173557, uint32_t(3)); }))); }); (t173560 * (1.0 - num(({ const Value t173559[] = {Value(q2_73647), Value((num(reach9_73651) * 0.35)), reach9_73651}; call(G.ease_267, undefined, t173559, uint32_t(3)); })))); }); double v_73655 = (({ double t173561 = (num(y_73643) - num(top3_73638)); (t173561 + (0.1 * num(m3_73644))); }) / 0.075); double cap5_73656 = (std::exp(((((-X_73650) * X_73650) * 0.8) - ((v_73655 * v_73655) * ((v_73655 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t173562[] = {Value(({ double t173563 = (0.55 + (1.3 * num(m22_73645))); (t173563 + (0.7 * num(m32_73646))); }))}; call(G.clamp4_264, undefined, t173562, uint32_t(1)); })));
(void)(G.A_2290 = Value((1.0 - std::exp(((-1.6) * (cap5_73656 + (t_73654 * 0.9)))))));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.2 * (1.0 - num(G.A_2290)))));
return undefined;
}
// day_ 74073
Value w11953(const Call& c) { Globals& G = *now_; (void)c;     Value h4_73891 = c[0]; 
return Value(({ Value t173841 = ({ const Value t173839[] = {h4_73891, Value(8.4), Value(12.2)}; call(G.ease_267, undefined, t173839, uint32_t(3)); }); (num(t173841) * (1.0 - num(({ const Value t173840[] = {h4_73891, Value(17.6), Value(20.4)}; call(G.ease_267, undefined, t173840, uint32_t(3)); })))); }));
}
// onto 74477
Value w11979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74022 = c[0]; 
return (less(get(q2_74022, NM(584), SITE(109472)), Value(0.0), 1) ? Value((G.FORMS3_2355 + 1.0)) : (({ Value t174201 = get(q2_74022, NM(628), SITE(109471)); less(t174201, Value(G.FORMS3_2355), 0); }) ? Value(({ double t174200 = G.FORMS3_2355; Jmin(t174200, ({ Value t174199 = add(get(q2_74022, NM(628), SITE(109468)), Value(1.0)); Jmax(num(t174199), std::ceil(num(get(q2_74022, NM(428), SITE(109469))))); })); })) : get(q2_74022, NM(628), SITE(109470))));
}
// h 76312
Value w12085(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_74555 = c.fn->held_()[0]; const Value i_74552 = c.fn->held_()[1];  Value n3_74561 = c[0]; 
return ({ const Value t176184[] = {S44_74555, add(Value(1310.0), n3_74561), i_74552}; call(G.hash_268, undefined, t176184, uint32_t(3)); });
}
// function 76446
Value w12098(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74574 = c.fn->held_()[0]; const Value here3_74575 = c.fn->held_()[1]; const Value L5_74576 = c.fn->held_()[2]; const Value st6_74582 = c.fn->held_()[3]; const Value P15_74579 = c.fn->held_()[4]; const Value h4_74581 = c.fn->held_()[5];   
(void)({ const Value t176392 = c2_74574; invoke(t176392, NM(119), SITE(111411), nullptr, uint32_t(0)); });
(void)({ const Value t176393 = c2_74574; ({ const Value t176394[] = {Value(0.0), Value(0.7)}; invoke(t176393, NM(326), SITE(111412), t176394, uint32_t(2)); }); });
(void)({ const Value t176395 = c2_74574; ({ const Value t176396[] = {Value(0.0), Value(2.3)}; invoke(t176395, NM(276), SITE(111413), t176396, uint32_t(2)); }); });
(void)({ const Value t176397 = c2_74574; invoke(t176397, NM(291), SITE(111414), nullptr, uint32_t(0)); });
{
double F6_74614 = ({ Value t176401 = ({ const Value t176398[] = {get(here3_74575, NM(729), SITE(111415)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t176398, uint32_t(3)); }); Value t176402 = ({ const Value t176399[] = {get(L5_74576, NM(65), SITE(111416)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t176399, uint32_t(3)); }); Jmax(Jmax(num(t176401), num(t176402)), num(({ const Value t176400[] = {st6_74582, Value(0.08), Value(0.18)}; call(G.ease_267, undefined, t176400, uint32_t(3)); }))); });
(void)({ const Value t176403 = c2_74574; ({ const Value t176404[] = {Value(0.0), Value((1.9 - (0.45 * F6_74614)))}; invoke(t176403, NM(187), SITE(111417), t176404, uint32_t(2)); }); });
(void)({ const Value t176405[] = {c2_74574, ({ const Value t176406[] = {Value(1.2), Value(0.15), Value(F6_74614)}; call(G.mix3_265, undefined, t176406, uint32_t(3)); }), ({ const Value t176407[] = {Value(0.5), Value(1.05), Value(F6_74614)}; call(G.mix3_265, undefined, t176407, uint32_t(3)); })}; call(G.awning_2408, undefined, t176405, uint32_t(3)); });
(void)({ const Value t176410 = ({ const Value t176408[] = {(less(({ const Value t176409[] = {Value(4.0)}; call(h4_74581, undefined, t176409, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74579, undefined, t176408, uint32_t(1)); }); set(c2_74574, NM(27), t176410, SITE(111418)); t176410; });
(void)({ const Value t176411 = c2_74574; invoke(t176411, NM(204), SITE(111419), nullptr, uint32_t(0)); });
(void)({ const Value t176412 = c2_74574; invoke(t176412, NM(291), SITE(111420), nullptr, uint32_t(0)); });
}
return undefined;
}
// breath 76627
Value w12107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74648 = c[0]; Value x_74649 = c[1]; Value y_74650 = c[2]; Value m3_74651 = c[3]; Value d_74652 = c[4]; Value seed2_74653 = c[5]; Value t176645 = c[6]; if (t176645.undef()) t176645 = Value(1.0); Value big4_74654 = t176645; 
if (less(m3_74651, Value(6.0), 0)) {
return undefined;
}
double T6_74655 = 3.4; double u_74656 = Jmod(num(({ double t176647 = (num(get(K2_74648, NM(507), SITE(111595))) / T6_74655); add(Value(t176647), ({ const Value t176646[] = {Value(double(i32(num(seed2_74653)) | i32(0.0))), Value(7.0)}; call(G.hash_268, undefined, t176646, uint32_t(2)); })); })), 1.0); double a2_74657 = ({ double t176652 = ({ double t176650 = ((1.0 - num(({ const Value t176648[] = {get(get(K2_74648, NM(504), SITE(111596)), NM(608), SITE(111597)), Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t176648, uint32_t(3)); }))) * 0.95); (t176650 * num(({ const Value t176649[] = {Value(u_74656), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t176649, uint32_t(3)); }))); }); (t176652 * (1.0 - num(({ const Value t176651[] = {Value(u_74656), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t176651, uint32_t(3)); })))); });
if ((a2_74657 < 0.02)) {
return undefined;
}
(void)({ const Value t176653 = get(self, NM(296), SITE(111598)); ({ const Value t176654[] = {get(K2_74648, NM(186), SITE(111599)), Value(({ Value t176655 = add(x_74649, Value((((num(d_74652) * (0.12 + (0.9 * u_74656))) * num(m3_74651)) * num(big4_74654)))); (num(t176655) - (((num(get(get(K2_74648, NM(504), SITE(111600)), NM(505), SITE(111601))) * 0.05) * u_74656) * num(m3_74651))); })), Value((num(y_74650) - ((0.35 * u_74656) * num(m3_74651)))), Value((((0.12 + (0.55 * u_74656)) * num(m3_74651)) * num(big4_74654))), Value((((0.09 + (0.34 * u_74656)) * num(m3_74651)) * num(big4_74654))), ({ const Value t176656 = K2_74648; ({ const Value t176657[] = {get(get(K2_74648, NM(207), SITE(111602)), NM(506), SITE(111603)), get(K2_74648, NM(1234), SITE(111604)), Value(0.85)}; invoke(t176656, NM(480), SITE(111605), t176657, uint32_t(3)); }); }), Value(a2_74657)}; invoke(t176653, NM(211), SITE(111606), t176654, uint32_t(7)); }); });
return undefined;
}
// function 77245
Value w12168(const Call& c) { (void)c;   const Value R6_75020 = c.fn->held_()[0];  Value i_75076 = c[0]; 
return add(element(get(R6_75020, NM(1511), SITE(112449)), i_75076), Value(0.55));
}
// wake 77486
Value w12182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75307 = c[0]; Value X_75308 = c[1]; Value Y_75309 = c[2]; Value m3_75310 = c[3]; Value len3_75311 = c[4]; 
const Value t177969 = K2_75307; needObject(t177969); Value c2_75312 = get(t177969, NM(186), SITE(112777)); Value css12_75313 = get(t177969, NM(479), SITE(112778)); Value mixc18_75314 = get(t177969, NM(480), SITE(112779)); Value L5_75315 = get(t177969, NM(207), SITE(112780)); Value here3_75316 = get(t177969, NM(504), SITE(112781)); Value v_75317 = get(t177969, NM(296), SITE(112782)); Value WHITE36_75318 = get(t177969, NM(1234), SITE(112783)); Value time_75319 = get(t177969, NM(507), SITE(112784)); Value LAMP11_75320 = get(t177969, NM(1451), SITE(112785)); Value W9_75321 = get(self, NM(1013), SITE(112786)); Value mm_75322 = ({ const Value t177970 = get(W9_75321, NM(3219), SITE(112787)); truthy(t177970) ? t177970 : Value(0.0); }); Value cloud3_75323 = ({ const Value t177971[] = {get(L5_75315, NM(506), SITE(112788)), WHITE36_75318, Value((0.3 + (0.2 * num(get(L5_75315, NM(502), SITE(112789))))))}; call(mixc18_75314, undefined, t177971, uint32_t(3)); }); Value fast_75324 = ({ const Value t177972[] = {Value((num(v_75317) / 32.0))}; call(G.clamp4_264, undefined, t177972, uint32_t(1)); });
if (truthy(get(here3_75316, NM(695), SITE(112790)))) {
return undefined;
}
(void)({ LAMP11_75320; undefined; });
if (((less(get(here3_75316, NM(729), SITE(112791)), Value(0.25), 1) && less(get(L5_75315, NM(65), SITE(112792)), Value(0.02), 1)) && less(get(K2_75307, NM(1436), SITE(112793)), Value(0.02), 1))) {
(void)({ const Value t177973 = self; ({ const Value t177974[] = {K2_75307, add(X_75308, Value(((num(len3_75311) * 0.46) * num(m3_75310)))), Value((num(X_75308) - ((num(len3_75311) * 0.46) * num(m3_75310)))), Y_75309, m3_75310}; invoke(t177973, NM(397), SITE(112794), t177974, uint32_t(5)); }); });
}
if (less(v_75317, Value(3.0), 0)) {
return undefined;
}
Value deep4_75325 = ({ const Value t177975[] = {Value(((num(mm_75322) - 1.2) / 5.0))}; call(G.clamp4_264, undefined, t177975, uint32_t(1)); });
(void)({ const double t177978 = Jmax(({ Value t177977 = ({ const Value t177976 = get(self, NM(860), SITE(112795)); truthy(t177976) ? t177976 : Value(0.0); }); (num(t177977) * std::exp(((-num(get(self, NM(2649), SITE(112796)))) * 5.0))); }), num(deep4_75325)); set(self, NM(860), Value(t177978), SITE(112797)); t177978; });
if ((less(get(here3_75316, NM(729), SITE(112798)), Value(0.3), 1) && less(get(here3_75316, NM(1393), SITE(112799)), Value(0.5), 0))) {
{ double j_75326 = 0.0;
for (; (j_75326 < 5.0); (j_75326 = (j_75326 + 1.0))) {
{
Value go4_75327 = ({ double t177983 = ({ double t177981 = (num(time_75319) * 2.3); (t177981 * (0.8 + (0.4 * num(({ const Value t177980[] = {Value(j_75326), Value(94.0)}; call(G.hash_268, undefined, t177980, uint32_t(2)); }))))); }); add(Value(t177983), ({ const Value t177982[] = {Value(j_75326), Value(95.0)}; call(G.hash_268, undefined, t177982, uint32_t(2)); })); }); Value u_75328 = ({ const Value t177984[] = {go4_75327}; call(G.frac2_2411, undefined, t177984, uint32_t(1)); }); Value w_75329 = ({ const Value t177985[] = {Value(j_75326), Value(96.0), Value(std::floor(num(go4_75327)))}; call(G.hash_268, undefined, t177985, uint32_t(3)); });
(void)({ double t177993 = (num(X_75308) - (({ double t177986 = (num(len3_75311) * 0.4); (t177986 + ((num(u_75328) * num(v_75317)) * 0.17)); }) * num(m3_75310))); double t177994 = (num(Y_75309) - (({ double t177987 = (0.12 + (0.16 * num(w_75329))); (t177987 + ((0.3 + (0.5 * num(w_75329))) * num(u_75328))); }) * num(m3_75310))); double t177995 = (num(({ double t177989 = ({ double t177988 = (0.5 + (0.4 * num(w_75329))); (t177988 + (num(add(Value(1.1), w_75329)) * num(u_75328))); }); add(Value(t177989), get(self, NM(860), SITE(112800))); })) * num(m3_75310)); double t177996 = (({ double t177990 = (0.35 + (0.75 * num(u_75328))); (t177990 + (0.5 * num(get(self, NM(860), SITE(112801))))); }) * num(m3_75310)); f2046(c2_75312, Value(t177993), Value(t177994), Value(t177995), Value(t177996), cloud3_75323, Value(({ double t177992 = (({ double t177991 = (0.3 + (0.3 * num(get(self, NM(860), SITE(112802))))); (t177991 * (1.0 - num(u_75328))); }) * num(fast_75324)); (t177992 * num(get(here3_75316, NM(729), SITE(112803)))); }))); });
}
} }
}
if ((less(get(here3_75316, NM(1393), SITE(112804)), Value(0.15), 1) || less(get(here3_75316, NM(915), SITE(112805)), Value(0.12), 1))) {
{
Value col_75330 = (less(get(here3_75316, NM(1393), SITE(112809)), Value(0.15), 1) ? ({ const Value t177997[] = {get(L5_75315, NM(104), SITE(112806)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L5_75315, NM(502), SITE(112807))))))}; call(mixc18_75314, undefined, t177997, uint32_t(3)); }) : ({ const Value t177998 = L5_75315; ({ const Value t177999[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t177998, NM(193), SITE(112808), t177999, uint32_t(1)); }); })); Value a2_75331 = (less(get(here3_75316, NM(1393), SITE(112812)), Value(0.15), 1) ? get(here3_75316, NM(1393), SITE(112810)) : get(here3_75316, NM(915), SITE(112811)));
{ double j_75332 = 0.0;
for (; (j_75332 < 6.0); (j_75332 = (j_75332 + 1.0))) {
{
Value go4_75333 = ({ double t178004 = ({ double t178002 = (num(time_75319) * 1.6); (t178002 * (0.8 + (0.4 * num(({ const Value t178001[] = {Value(j_75332), Value(97.0)}; call(G.hash_268, undefined, t178001, uint32_t(2)); }))))); }); add(Value(t178004), ({ const Value t178003[] = {Value(j_75332), Value(98.0)}; call(G.hash_268, undefined, t178003, uint32_t(2)); })); }); Value u_75334 = ({ const Value t178005[] = {go4_75333}; call(G.frac2_2411, undefined, t178005, uint32_t(1)); }); Value w_75335 = ({ const Value t178006[] = {Value(j_75332), Value(99.0), Value(std::floor(num(go4_75333)))}; call(G.hash_268, undefined, t178006, uint32_t(3)); });
(void)({ double t178011 = (num(X_75308) - (({ double t178007 = (num(len3_75311) * 0.42); (t178007 + ((num(u_75334) * num(v_75317)) * 0.24)); }) * num(m3_75310))); double t178012 = (num(Y_75309) - (({ double t178008 = (0.12 + (0.16 * num(w_75335))); (t178008 + ((0.4 + (0.8 * num(w_75335))) * num(u_75334))); }) * num(m3_75310))); double t178013 = (({ double t178009 = (0.4 + (0.4 * num(w_75335))); (t178009 + ((1.3 + (1.2 * num(w_75335))) * num(u_75334))); }) * num(m3_75310)); double t178014 = ((0.4 + (1.1 * num(u_75334))) * num(m3_75310)); f2046(c2_75312, Value(t178011), Value(t178012), Value(t178013), Value(t178014), col_75330, Value((({ double t178010 = (0.36 * num(a2_75331)); (t178010 * (1.0 - num(u_75334))); }) * num(fast_75324)))); });
}
} }
}
}
if (less(get(self, NM(860), SITE(112813)), Value(0.06), 1)) {
{
(void)({ const Value t178017 = ({ const Value t178015[] = {({ const Value t178016[] = {cloud3_75323, WHITE36_75318, Value(0.3)}; call(mixc18_75314, undefined, t178016, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(860), SITE(112814))) * 1.6))))}; call(css12_75313, undefined, t178015, uint32_t(2)); }); set(c2_75312, NM(289), t178017, SITE(112815)); t178017; });
(void)({ const double t178018 = 1.1; set(c2_75312, NM(290), Value(t178018), SITE(112816)); t178018; });
(void)({ const Value t178019 = c2_75312; invoke(t178019, NM(119), SITE(112817), nullptr, uint32_t(0)); });
for (Walk t178020(listed({listed({Value((num(len3_75311) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_75311)) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_75311)) * 0.3)), Value((-1.0))})})); t178020.next();) { const Value t178021 = listOf(t178020.now()); Value x02_75336 = element(t178021, 0.0); Value dir_75337 = element(t178021, 1.0);
{ double i_75338 = 0.0;
for (; (i_75338 < 9.0); (i_75338 = (i_75338 + 1.0))) {
{
Value go4_75339 = ({ double t178025 = (num(time_75319) * (2.5 + (1.3 * num(({ const Value t178023[] = {Value(i_75338), Value(4.0)}; call(G.hash_268, undefined, t178023, uint32_t(2)); }))))); add(Value(t178025), ({ const Value t178024[] = {Value(i_75338), Value(5.0)}; call(G.hash_268, undefined, t178024, uint32_t(2)); })); }); Value u_75340 = ({ const Value t178026[] = {go4_75339}; call(G.frac2_2411, undefined, t178026, uint32_t(1)); }); double a2_75341 = (0.25 + (1.05 * num(({ const Value t178027[] = {Value(i_75338), Value(3.0), Value((less(x02_75336, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_75339)))}; call(G.hash_268, undefined, t178027, uint32_t(4)); })))); double p_75342 = ({ double t178028 = ((0.5 + (1.5 * num(get(self, NM(860), SITE(112818))))) * num(fast_75324)); (t178028 * num(add(Value(0.4), u_75340))); }); Value x_75343 = add(X_75308, Value(((num(x02_75336) - (less(dir_75337, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_75310)))); double dx_75344 = ({ double t178030 = ({ double t178029 = ((std::cos(a2_75341) * p_75342) * num(m3_75310)); (t178029 * (less(dir_75337, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t178030 - (((num(u_75340) * num(v_75317)) * 0.012) * num(m3_75310))); }); double dy_75345 = ({ double t178031 = ((std::sin(a2_75341) * p_75342) * num(m3_75310)); (t178031 * (1.1 - (0.8 * num(u_75340)))); });
(void)({ const Value t178032 = c2_75312; ({ const Value t178033[] = {add(x_75343, Value((dx_75344 * 0.5))), Value((num(Y_75309) - (dy_75345 * 0.55)))}; invoke(t178032, NM(326), SITE(112819), t178033, uint32_t(2)); }); });
(void)({ const Value t178034 = c2_75312; ({ const Value t178035[] = {add(x_75343, Value(dx_75344)), Value((num(Y_75309) - dy_75345))}; invoke(t178034, NM(276), SITE(112820), t178035, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t178036 = c2_75312; invoke(t178036, NM(291), SITE(112821), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// constructor 77886
Value w12204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75731 = c[0]; Value k_75732 = c[1]; 
(void)({ const Value t178612 = x_75731; set(self, NM(7), t178612, SITE(113300)); t178612; });
(void)({ const Value t178613 = k_75732; set(self, NM(152), t178613, SITE(113301)); t178613; });
(void)({ const bool t178614 = less(k_75732, Value(74.0), 1); set(self, NM(285), Value(t178614), SITE(113302)); t178614; });
return self;
}
// function 78866
Value w12322(const Call& c) { (void)c;   const Value hx7_76136 = c.fn->held_()[0]; const Value G23_76132 = c.fn->held_()[1]; const Value hy2_76137 = c.fn->held_()[2]; const Value f3_76140 = c.fn->held_()[3];  Value p2_76141 = c[0]; 
return ({ const Value t179718 = p2_76141; ({ const Value t179719[] = {Value((-num(hx7_76136))), Value((num(get(G23_76132, NM(61), SITE(113932))) - num(hy2_76137))), f3_76140}; invoke(t179718, NM(638), SITE(113933), t179719, uint32_t(3)); }); });
}
// un 80625
Value w12437(const Call& c) { (void)c;     Value s2_76714 = c[0]; Value r4_76715 = c[1]; 
Value b_76716 = ({ const Value t180790[] = {s2_76714}; call(global(NM(3262), SITE(114648)), undefined, t180790, uint32_t(1)); }); Value n3_76717 = lengthOf(r4_76715, SITE(114649)); Value f3_76718 = ({ const Value t180791[] = {lengthOf(b_76716, SITE(114650))}; construct(global(NM(205), SITE(114651)), t180791, uint32_t(1)); });
{ double i_76719 = 0.0;
for (; ({ double t180793 = i_76719; less(Value(t180793), lengthOf(b_76716, SITE(114652)), 0); }); (i_76719 = (i_76719 + 1.0))) {
{
const Value t180794 = listOf(element(r4_76715, Jmod(i_76719, num(n3_76717)))); Value lo_76720 = element(t180794, 0.0); Value hi_76721 = element(t180794, 1.0);
(void)({ double t180799 = i_76719; ({ const Value t180798 = add(lo_76720, Value((({ double t180797 = (num(hi_76721) - num(lo_76720)); (t180797 * num(({ const Value t180795 = b_76716; ({ const Value t180796[] = {Value(i_76719)}; invoke(t180795, NM(738), SITE(114653), t180796, uint32_t(1)); }); }))); }) / 255.0))); put(f3_76718, Value(t180799), t180798); t180798; }); });
}
} }
return f3_76718;
}
// function 81926
Value w12522(const Call& c) { (void)c;   const double X_77173 = num(c.fn->held_()[0]); const double half6_77177 = num(c.fn->held_()[1]);  Value b2_77179 = c[0]; 
return Value((less(get(b2_77179, NM(450), SITE(115287)), Value(1300.0), 0) && ({ double t181817 = std::fabs((num(get(b2_77179, NM(103), SITE(115288))) - X_77173)); less(Value(t181817), add(get(b2_77179, NM(295), SITE(115289)), Value(half6_77177)), 0); })));
}
// cactus 82033
Value w12533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77260 = c[0]; 
double a2_77261 = (0.3 + (0.2 * num(({ const Value t181923[] = {s2_77260, Value(1.0)}; call(G.hash_268, undefined, t181923, uint32_t(2)); })))); double b_77262 = (0.4 + (0.2 * num(({ const Value t181924[] = {s2_77260, Value(2.0)}; call(G.hash_268, undefined, t181924, uint32_t(2)); })))); double w_77263 = 0.045;
return listed({listed({Value((-w_77263)), Value(0.0)}), listed({Value((-w_77263)), Value(a2_77261)}), listed({Value((-0.2)), Value(a2_77261)}), listed({Value((-0.2)), Value((a2_77261 + 0.3))}), listed({Value((-0.13)), Value((a2_77261 + 0.3))}), listed({Value((-0.13)), Value((a2_77261 + 0.08))}), listed({Value((-w_77263)), Value((a2_77261 + 0.08))}), listed({Value((-w_77263)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_77263), Value(0.97)}), listed({Value(w_77263), Value((b_77262 + 0.08))}), listed({Value(0.14), Value((b_77262 + 0.08))}), listed({Value(0.14), Value((b_77262 + 0.24))}), listed({Value(0.21), Value((b_77262 + 0.24))}), listed({Value(0.21), Value(b_77262)}), listed({Value(w_77263), Value(b_77262)}), listed({Value(w_77263), Value(0.0)})});
}
// lift6 87748
double f12614(Value x_77839, Value a2_77831, double flat12_77834, Value w_77832, Value h4_77833, Value i_77824) { Globals& G = *now_; 
double d_77840 = ({ double t183404 = Jmax(0.0, (std::fabs((num(x_77839) - num(a2_77831))) - flat12_77834)); (t183404 / (num(w_77832) - flat12_77834)); }); double n3_77841 = Jmin(1.0, (d_77840 * 6.0));
return ({ double t183406 = ((num(h4_77833) * (0.98 - (0.98 * Jpow(d_77840, 1.15)))) - 8.0); (t183406 + ((n3_77841 * (1.0 - d_77840)) * ((9.0 * num(({ const Value t183405[] = {get(i_77824, NM(516), SITE(116142)), add(a2_77831, Value(200.0)), Value((num(x_77839) / 13.0))}; call(G.noise_269, undefined, t183405, uint32_t(3)); }))) - 4.0))); });
}
// at7 88015
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77989 = c[0]; Value X_77990 = c[1]; Value z_77991 = c[2]; Value t183806 = c[3]; if (t183806.undef()) t183806 = Value(0.0); Value seed2_77992 = t183806; 
return f419(K2_77989, made(SHAPE(76), {({ const Value t183807 = K2_77989; ({ const Value t183808[] = {X_77990, z_77991}; invoke(t183807, NM(523), SITE(116430), t183808, uint32_t(2)); }); }), add(({ const Value t183809 = K2_77989; ({ const Value t183810[] = {({ const Value t183811 = get(K2_77989, NM(104), SITE(116431)); ({ const Value t183812[] = {X_77990, z_77991}; invoke(t183811, NM(81), SITE(116432), t183812, uint32_t(2)); }); }), z_77991}; invoke(t183809, NM(524), SITE(116433), t183810, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t183813 = get(K2_77989, NM(116), SITE(116434)); (num(t183813) / num(add(z_77991, get(K2_77989, NM(517), SITE(116435))))); })), ({ const Value t183814[] = {K2_77989, z_77991}; call(G.matAt2_2740, undefined, t183814, uint32_t(2)); }), ({ const Value t183815 = K2_77989; ({ const Value t183816[] = {({ const Value t183817 = K2_77989; ({ const Value t183818[] = {get(K2_77989, NM(49), SITE(116436)), get(get(K2_77989, NM(207), SITE(116437)), NM(506), SITE(116438)), ({ const Value t183819 = K2_77989; ({ const Value t183820[] = {z_77991}; invoke(t183819, NM(519), SITE(116439), t183820, uint32_t(1)); }); })}; invoke(t183817, NM(480), SITE(116440), t183818, uint32_t(3)); }); }), Value(0.55)}; invoke(t183815, NM(479), SITE(116441), t183816, uint32_t(2)); }); }), Value(function(w12637, "r", 1, {seed2_77992}, 2))}), undefined);
}
// dolomites 88444
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     Value X_78256 = c[0]; Value z_78257 = c[1]; Value base11_78258 = c[2]; Value k_78259 = c[3]; Value sd_78260 = c[4]; 
double off3_78261 = Jmax(0.0, (num(z_78257) - 36.0)); Value R6_78262 = ({ const Value t184471[] = {sd_78260, add(Value(1430.0), k_78259), Value((num(X_78256) / ((num(z_78257) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t184471, uint32_t(3)); }); Value q2_78263 = ({ const Value t184472[] = {sd_78260, add(Value(1440.0), k_78259), Value((num(X_78256) / ((num(z_78257) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t184472, uint32_t(3)); });
if (less(z_78257, Value(620.0), 0)) {
return Value(({ Value t184475 = add(base11_78258, Value((off3_78261 * ({ double t184473 = (0.018 + (0.034 * num(R6_78262))); (t184473 + (0.012 * num(q2_78263))); })))); (num(t184475) - (2.4 * num(({ const Value t184474[] = {Value(off3_78261), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t184474, uint32_t(3)); })))); }));
}
Value M7_78264 = ({ const Value t184476[] = {sd_78260, X_78256, z_78257}; call(G.crag_2773, undefined, t184476, uint32_t(3)); }); Value jag_78265 = ({ const Value t184477[] = {sd_78260, k_78259, X_78256, z_78257}; call(G.jags_2772, undefined, t184477, uint32_t(4)); });
return ({ Value t184480 = add(base11_78258, Value((less(z_78257, Value(1200.0), 0) ? ({ double t184478 = (16.0 + (26.0 * num(R6_78262))); (t184478 + (num(M7_78264) * (40.0 + (46.0 * num(jag_78265))))); }) : ({ double t184479 = (34.0 + (44.0 * num(R6_78262))); (t184479 + (num(M7_78264) * (84.0 + (116.0 * num(jag_78265))))); })))); add(t184480, Value((5.0 * num(q2_78263)))); });
}
// high4 88558
double f12721(double i_78382, double e_78383, Value d_78371, Value sd_78322, Value i0_78316, double m3_78325) { Globals& G = *now_; 
return (({ double t184709 = Jmin(1.0, (num(element(d_78371, i_78382)) * 5.0)); (t184709 * (5.0 + (8.0 * num(({ const Value t184708[] = {sd_78322, Value(1706.0), add(i0_78316, Value(i_78382)), Value(e_78383)}; call(G.hash_268, undefined, t184708, uint32_t(4)); }))))); }) * m3_78325);
}
// species 88829
Value w12752(const Call& c) { Globals& G = *now_; (void)c;     Value r4_78486 = c[0]; Value d_78487 = c[1]; Value H7_78488 = c[2]; 
return (less(r4_78486, Value(0.5), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_78486, Value(0.74), 0) ? (less(H7_78488, add(get(G.LEVEL4_2770, NM(1638), SITE(117117)), Value(110.0)), 1) ? listed({TX(499), Value(12.0), Value(22.0)}) : listed({TX(12454), Value(11.0), Value(19.0)})) : (less(r4_78486, Value(0.84), 0) ? (less(H7_78488, add(get(G.LEVEL4_2770, NM(1638), SITE(117118)), Value(110.0)), 1) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(500), Value(10.0), Value(16.0)})) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// out4 89054
Value w12767(const Call& c) { (void)c;     Value K2_78505 = c[0]; 
return Value((less(get(get(K2_78505, NM(207), SITE(117132)), NM(577), SITE(117133)), Value((-4.0)), 1) && less(get(get(K2_78505, NM(504), SITE(117134)), NM(542), SITE(117135)), Value(0.3), 0)));
}
// creosote 90178
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79088 = c[0]; 
Value m3_79089 = Value(array());
{ double i_79090 = 0.0;
for (; (i_79090 < 13.0); (i_79090 = (i_79090 + 1.0))) {
{
double a2_79091 = ({ double t186053 = ((-1.02) + ((2.04 * i_79090) / 12.0)); (t186053 + (0.16 * (num(({ const Value t186052[] = {s2_79088, Value(i_79090)}; call(G.hash_268, undefined, t186052, uint32_t(2)); })) - 0.5))); }); double L5_79092 = (0.66 + (0.34 * num(({ const Value t186054[] = {s2_79088, Value(i_79090), Value(2.0)}; call(G.hash_268, undefined, t186054, uint32_t(3)); })))); double b_79093 = (a2_79091 + (0.24 * (num(({ const Value t186055[] = {s2_79088, Value(i_79090), Value(4.0)}; call(G.hash_268, undefined, t186055, uint32_t(3)); })) - 0.5)));
(void)({ const Value t186056 = m3_79089; ({ const Value t186057[] = {({ const Value t186058[] = {Value(0.0), Value(0.0), Value(((std::sin(a2_79091) * L5_79092) * 0.5)), Value(((std::cos(a2_79091) * L5_79092) * 0.5)), Value(0.009), Value(0.006)}; call(G.stick_2857, undefined, t186058, uint32_t(6)); }), ({ const Value t186059[] = {Value(((std::sin(a2_79091) * L5_79092) * 0.5)), Value(((std::cos(a2_79091) * L5_79092) * 0.5)), Value((std::sin(b_79093) * L5_79092)), Value((std::cos(b_79093) * L5_79092)), Value(0.006), Value(0.003)}; call(G.stick_2857, undefined, t186059, uint32_t(6)); })}; invoke(t186056, NM(2), SITE(117791), t186057, uint32_t(2)); }); });
{ double e_79094 = 0.0;
for (; (e_79094 < 13.0); (e_79094 = (e_79094 + 1.0))) {
{
double u_79095 = (0.4 + (0.05 * e_79094)); double k_79096 = ((u_79095 < 0.55) ? a2_79091 : b_79093); double d_79097 = (truthy(double(i32(e_79094) & i32(1.0))) ? 1.0 : (-1.0)); double x_79098 = (((std::sin(k_79096) * L5_79092) * u_79095) + (d_79097 * (0.018 + (0.05 * num(({ const Value t186061[] = {s2_79088, Value(i_79090), Value((10.0 + e_79094))}; call(G.hash_268, undefined, t186061, uint32_t(3)); })))))); double y_79099 = (((std::cos(k_79096) * L5_79092) * u_79095) + (0.03 * (num(({ const Value t186062[] = {s2_79088, Value(i_79090), Value((20.0 + e_79094))}; call(G.hash_268, undefined, t186062, uint32_t(3)); })) - 0.5))); double w_79100 = (0.021 + (0.012 * num(({ const Value t186063[] = {s2_79088, Value(i_79090), Value((30.0 + e_79094))}; call(G.hash_268, undefined, t186063, uint32_t(3)); }))));
(void)({ const Value t186064 = m3_79089; ({ const Value t186065[] = {listed({listed({Value((x_79098 - w_79100)), Value((y_79099 - (w_79100 * 0.5)))}), listed({Value((x_79098 - (w_79100 * 0.6))), Value((y_79099 + (w_79100 * 0.7)))}), listed({Value((x_79098 + (w_79100 * 0.5))), Value((y_79099 + (w_79100 * 0.9)))}), listed({Value((x_79098 + w_79100)), Value((y_79099 + (w_79100 * 0.1)))}), listed({Value((x_79098 + (w_79100 * 0.2))), Value((y_79099 - (w_79100 * 0.8)))})})}; invoke(t186064, NM(2), SITE(117792), t186065, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t186066[] = {({ const Value t186067[] = {m3_79089}; call(G.many_2855, undefined, t186067, uint32_t(1)); }), Value(0.8)}; call(G.low3_2856, undefined, t186066, uint32_t(2)); });
}
// function 90201
Value w12892(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79111 = c[0]; 
return ({ const Value t186083[] = {({ const Value t186084[] = {s2_79111}; call(G.sagebush_2868, undefined, t186084, uint32_t(1)); }), ({ const Value t186085[] = {s2_79111}; call(G.cushion_2866, undefined, t186085, uint32_t(1)); })}; call(G.plain3_2865, undefined, t186083, uint32_t(2)); });
}
// function 91352
Value w12985(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79626 = c.fn->held_()[0]; const Value P15_79629 = c.fn->held_()[1]; const Value q2_79627 = c.fn->held_()[2]; const Value T6_79628 = c.fn->held_()[3];   
(void)({ const Value t187837[] = {K2_79626, P15_79629, Value(0.0), get(q2_79627, NM(532), SITE(118926))}; call(G.lyingDog_2893, undefined, t187837, uint32_t(4)); });
if (less(({ const Value t187838 = T6_79628; ({ const Value t187839[] = {Value(2.0)}; invoke(t187838, NM(61), SITE(118927), t187839, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187840[] = {K2_79626, P15_79629, Value(2.4), add(get(q2_79627, NM(532), SITE(118928)), Value(1.0))}; call(G.lyingDog_2893, undefined, t187840, uint32_t(4)); });
}
return undefined;
}
// fountains 94206
Value w13204(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80618 = c[0]; Value i_80619 = c[1]; Value T6_80620 = c[2]; 
Value P15_80621 = ({ const Value t189910[] = {K2_80618, T6_80620}; call(G.kit3_3002, undefined, t189910, uint32_t(2)); }); Value c2_80622 = get(K2_80618, NM(186), SITE(120126)); Value d_80623 = get(get(K2_80618, NM(207), SITE(120127)), NM(65), SITE(120128)); Value t_80624 = get(K2_80618, NM(507), SITE(120129)); double on14_80625 = (0.35 + (0.65 * num(({ const Value t189911[] = {Value(std::sin(num(({ double t189912 = (num(t_80624) * 0.05); add(Value(t189912), get(i_80619, NM(516), SITE(120130))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t189911, uint32_t(3)); }))));
(void)({ const Value t189913 = P15_80621; ({ const Value t189914[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t189913, NM(488), SITE(120131), t189914, uint32_t(5)); }); });
(void)({ const Value t189915 = P15_80621; ({ const Value t189916[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t189917 = K2_80618; ({ const Value t189918[] = {({ const Value t189919 = K2_80618; ({ const Value t189920[] = {get(get(K2_80618, NM(207), SITE(120132)), NM(506), SITE(120133)), get(get(K2_80618, NM(207), SITE(120134)), NM(104), SITE(120135)), Value(0.5)}; invoke(t189919, NM(480), SITE(120136), t189920, uint32_t(3)); }); })}; invoke(t189917, NM(479), SITE(120137), t189918, uint32_t(1)); }); }), Value(false)}; invoke(t189915, NM(487), SITE(120138), t189916, uint32_t(3)); }); });
Value water5_80626 = ({ const Value t189921 = K2_80618; ({ const Value t189922[] = {get(get(K2_80618, NM(207), SITE(120139)), NM(104), SITE(120140)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K2_80618, NM(207), SITE(120141)), NM(502), SITE(120142))))))}; invoke(t189921, NM(480), SITE(120143), t189922, uint32_t(3)); }); }); Value l_80627 = Value(array()); Value g_80628 = Value(array());
{ double e_80633 = 0.0;
for (; (e_80633 < 26.0); (e_80633 = (e_80633 + 1.0))) {
{
double a2_80634 = ((-38.0) + (e_80633 * 3.04)); double h4_80635 = f13205(e_80633, on14_80625, t_80624); double lean6_80636 = (2.4 * std::sin(({ double t189924 = (num(t_80624) * 0.5); (t189924 + (e_80633 * 0.3)); })));
(void)({ const Value t189925 = l_80627; ({ const Value t189926[] = {listed({listed({Value(a2_80634), Value(0.9)}), listed({Value((a2_80634 + (lean6_80636 * 0.4))), Value((h4_80635 * 0.7))}), listed({Value((a2_80634 + lean6_80636)), Value(h4_80635)})})}; invoke(t189925, NM(2), SITE(120144), t189926, uint32_t(1)); }); });
(void)({ const Value t189927 = g_80628; ({ const Value t189928[] = {listed({Value((a2_80634 + lean6_80636)), Value(h4_80635), Value(e_80633)})}; invoke(t189927, NM(2), SITE(120145), t189928, uint32_t(1)); }); });
}
} }

{ Box* e_80639 = box(Value(0.0));
for (bool t189929 = false;; t189929 = true) { if (t189929) { e_80639 = box(e_80639->v); (e_80639->v = Value((num(e_80639->v) + 1.0)));
 } if (!less(e_80639->v, Value(6.0), 0)) break;
{
Value q2_80640 = (less(d_80623, Value(0.02), 1) ? ({ const Value t189930 = l_80627; ({ const Value t189931[] = {Value(function(w13208, "", 1, {Value(reinterpret_cast<uint64_t>(e_80639), 0)}, 2))}; invoke(t189930, NM(70), SITE(120146), t189931, uint32_t(1)); }); }) : (truthy(e_80639->v) ? Value(array()) : l_80627));
if (!truthy(lengthOf(q2_80640, SITE(120147)))) {
continue;
}
Value col_80641 = (less(d_80623, Value(0.02), 1) ? f13206(e_80639->v, K2_80618, water5_80626, d_80623) : water5_80626);
(void)({ const Value t189932 = P15_80621; ({ const Value t189933[] = {q2_80640, ({ const Value t189934 = K2_80618; ({ const Value t189935[] = {col_80641, Value((0.22 + (0.1 * num(d_80623))))}; invoke(t189934, NM(479), SITE(120148), t189935, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_80621, NM(302), SITE(120149))))))}; invoke(t189932, NM(210), SITE(120150), t189933, uint32_t(3)); }); });
(void)({ const Value t189936 = P15_80621; ({ const Value t189937[] = {q2_80640, ({ const Value t189938 = K2_80618; ({ const Value t189939[] = {col_80641, Value((0.5 + (0.2 * num(d_80623))))}; invoke(t189938, NM(479), SITE(120151), t189939, uint32_t(2)); }); }), Value(1.4)}; invoke(t189936, NM(210), SITE(120152), t189937, uint32_t(3)); }); });
}
} }
for (Walk t189940(g_80628); t189940.next();) { const Value t189941 = listOf(t189940.now()); Value a2_80643 = element(t189941, 0.0); Value h4_80644 = element(t189941, 1.0); Value e_80645 = element(t189941, 2.0);
(void)({ Value t189947 = ({ const Value t189942 = P15_80621; ({ const Value t189943[] = {a2_80643}; invoke(t189942, NM(481), SITE(120153), t189943, uint32_t(1)); }); }); Value t189948 = ({ const Value t189944 = P15_80621; ({ const Value t189945[] = {h4_80644}; invoke(t189944, NM(485), SITE(120154), t189945, uint32_t(1)); }); }); double t189949 = ({ double t189946 = (0.7 + (num(h4_80644) * 0.07)); (t189946 * num(get(P15_80621, NM(302), SITE(120155)))); }); f417(c2_80622, t189947, t189948, t189949, (less(d_80623, Value(0.02), 1) ? f13206(f13207(a2_80643), K2_80618, water5_80626, d_80623) : water5_80626), Value(0.3), e_80645); });
}
if (less(d_80623, Value(0.02), 1)) {
{ double e_80646 = 0.0;
for (; (e_80646 < 6.0); (e_80646 = (e_80646 + 1.0))) {
(void)({ const Value t189951 = P15_80621; ({ const Value t189952[] = {Value(((-32.0) + (e_80646 * 13.0))), Value(4.0), Value(11.0), ({ const Value t189953[] = {K2_80618, Value((e_80646 + 1.0)), Value(15.0)}; call(G.hue2_2936, undefined, t189953, uint32_t(3)); }), Value(0.3)}; invoke(t189951, NM(498), SITE(120156), t189952, uint32_t(5)); }); });
} }
}
(void)({ const Value t189954[] = {K2_80618, i_80619, Value((num(get(i_80619, NM(522), SITE(120157))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value((-12.0)), made(SHAPE(273), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(124), {TX(1417), Value(1.0)})}), listed({Value(16.0), made(SHAPE(273), {Value((-1.0))})})})}; call(G.people3_3008, undefined, t189954, uint32_t(4)); });
return undefined;
}
// logpile 95976
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81725 = c[0]; Value q2_81726 = c[1]; Value T6_81727 = c[2]; 
Value P15_81728 = f419(K2_81725, T6_81727, undefined);
{ double r4_81729 = 0.0;
for (; (r4_81729 < 3.0); (r4_81729 = (r4_81729 + 1.0))) {
{ double e_81730 = 0.0;
for (; ({ double t192879 = e_81730; (t192879 < (8.0 - r4_81729)); }); (e_81730 = (e_81730 + 1.0))) {
{
(void)({ const Value t192880 = P15_81728; ({ const Value t192881[] = {Value(({ double t192882 = ((-2.4) + (e_81730 * 0.7)); (t192882 + (r4_81729 * 0.35)); })), Value((0.34 + (r4_81729 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t192880, NM(349), SITE(121994), t192881, uint32_t(4)); }); });
(void)({ const Value t192883 = P15_81728; ({ const Value t192884[] = {Value(({ double t192885 = ((-2.4) + (e_81730 * 0.7)); (t192885 + (r4_81729 * 0.35)); })), Value((0.34 + (r4_81729 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t192883, NM(349), SITE(121995), t192884, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t192886[] = {K2_81725}; call(G.snowy6_3026, undefined, t192886, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t192890 = less(({ const Value t192887 = T6_81727; ({ const Value t192888[] = {Value(1.0)}; invoke(t192887, NM(61), SITE(121996), t192888, uint32_t(1)); }); }), Value(0.5), 0); !t192890 ? Value(t192890) : ({ const Value t192889[] = {K2_81725}; call(G.out5_3025, undefined, t192889, uint32_t(1)); }); }))) {
(void)({ const Value t192891[] = {K2_81725, q2_81726, Value(4.2), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(4.0), TX(12924)})}; call(G.one7_3028, undefined, t192891, uint32_t(4)); });
}
return undefined;
}
// watchtower 96979
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82374 = c[0]; Value i_82375 = c[1]; Value T6_82376 = c[2]; 
Value P15_82377 = ({ const Value t194586[] = {K2_82374, ({ const Value t194587[] = {K2_82374, i_82375, T6_82376}; call(G.atRoad_3046, undefined, t194587, uint32_t(3)); })}; call(G.kit4_3044, undefined, t194586, uint32_t(2)); }); Value q2_82378 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H7_82379 = 20.6; Value c2_82380 = get(K2_82374, NM(186), SITE(123022)); Value prof_82381 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H7_82379)}), listed({Value(3.9), Value(H7_82379)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t194588 = P15_82377; ({ const Value t194589[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t194588, NM(487), SITE(123023), t194589, uint32_t(2)); }); });
(void)({ const Value t194590 = P15_82377; ({ const Value t194591[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t194592 = P15_82377; ({ const Value t194593[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t194592, NM(491), SITE(123024), t194593, uint32_t(1)); }); })}; invoke(t194590, NM(487), SITE(123025), t194591, uint32_t(2)); }); });
{ double e_82382 = 0.0;
for (; (e_82382 < 5.0); (e_82382 = (e_82382 + 1.0))) {
(void)({ const Value t194595 = P15_82377; ({ const Value t194596[] = {Value((6.0 + (e_82382 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t194595, NM(349), SITE(123026), t194596, uint32_t(4)); }); });
} }
(void)({ const Value t194597 = P15_82377; ({ const Value t194598[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_82375, NM(516), SITE(123027)), made(SHAPE(514), {Value(1.0)})}; invoke(t194597, NM(495), SITE(123028), t194598, uint32_t(10)); }); });
(void)({ const Value t194599 = P15_82377; ({ const Value t194600[] = {prof_82381, q2_82378}; invoke(t194599, NM(487), SITE(123029), t194600, uint32_t(2)); }); });
(void)({ const Value t194601 = c2_82380; invoke(t194601, NM(35), SITE(123030), nullptr, uint32_t(0)); });
(void)({ const Value t194602 = P15_82377; ({ const Value t194603[] = {prof_82381}; invoke(t194602, NM(314), SITE(123031), t194603, uint32_t(1)); }); });
(void)({ const Value t194604 = c2_82380; invoke(t194604, NM(121), SITE(123032), nullptr, uint32_t(0)); });
{ double y_82383 = 0.0; double j_82384 = 0.0;
for (; (y_82383 < H7_82379); (void)(y_82383 = (y_82383 + 0.52)), (j_82384 = (j_82384 + 1.0))) {
{
double x_82385 = ((-5.0) + (0.4 * num(({ const Value t194606[] = {Value(j_82384), Value(1.0)}; call(G.hash_268, undefined, t194606, uint32_t(2)); }))));
while ((x_82385 < 5.0)) {
{
double w_82386 = (0.5 + (0.9 * num(({ const Value t194607[] = {Value(j_82384), Value(double(i32((x_82385 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t194607, uint32_t(2)); })))); Value v_82387 = ({ const Value t194608[] = {Value(j_82384), Value(double(i32((x_82385 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t194608, uint32_t(3)); });
if (less(v_82387, Value(0.66), 0)) {
{
(void)({ const Value t194609 = P15_82377; ({ const Value t194610[] = {Value(x_82385), Value(y_82383), Value((w_82386 - 0.06)), Value(0.46), (less(v_82387, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_82387, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t194609, NM(488), SITE(123033), t194610, uint32_t(6)); }); });
}
}
(void)(x_82385 = (x_82385 + w_82386));
}
}
}
} }
(void)({ const Value t194611 = P15_82377; ({ const Value t194612[] = {({ const Value t194613 = global(NM(122), SITE(123034)); ({ const Value t194614[] = {made(SHAPE(6), {Value(40.0)}), Value(function(w13499, "", 2, {}, 2))}; invoke(t194613, NM(123), SITE(123035), t194614, uint32_t(2)); }); }), ({ const Value t194615 = K2_82374; ({ const Value t194616[] = {get(get(K2_82374, NM(207), SITE(123036)), NM(104), SITE(123037)), Value(0.3)}; invoke(t194615, NM(479), SITE(123038), t194616, uint32_t(2)); }); }), Value(0.7)}; invoke(t194611, NM(210), SITE(123039), t194612, uint32_t(3)); }); });
(void)({ const Value t194617 = c2_82380; invoke(t194617, NM(40), SITE(123040), nullptr, uint32_t(0)); });
(void)({ const Value t194618 = P15_82377; ({ const Value t194619[] = {Value((-4.3)), Value((H7_82379 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t194618, NM(488), SITE(123041), t194619, uint32_t(5)); }); });
for (Walk t194620(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t194620.next();) { const Value t194621 = listOf(t194620.now()); Value a2_82390 = element(t194621, 0.0); Value b_82391 = element(t194621, 1.0); Value w_82392 = element(t194621, 2.0); Value h4_82393 = element(t194621, 3.0);
(void)({ const Value t194622 = P15_82377; ({ const Value t194623[] = {a2_82390, b_82391, w_82392, h4_82393, ({ const Value t194624 = K2_82374; ({ const Value t194625[] = {({ const Value t194626 = K2_82374; ({ const Value t194627[] = {({ const Value t194628 = get(K2_82374, NM(207), SITE(123042)); ({ const Value t194629[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t194628, NM(193), SITE(123043), t194629, uint32_t(1)); }); }), G.WARM3_1031, Value((0.7 * num(({ const Value t194630 = get(K2_82374, NM(207), SITE(123044)); ({ const Value t194631[] = {({ const Value t194632[] = {b_82391, Value(1.0)}; call(G.hash_268, undefined, t194632, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t194630, NM(220), SITE(123045), t194631, uint32_t(4)); }); }))))}; invoke(t194626, NM(480), SITE(123046), t194627, uint32_t(3)); }); })}; invoke(t194624, NM(479), SITE(123047), t194625, uint32_t(1)); }); })}; invoke(t194622, NM(488), SITE(123048), t194623, uint32_t(5)); }); });
}
{ double e_82394 = 0.0;
for (; (e_82394 < 5.0); (e_82394 = (e_82394 + 1.0))) {
(void)({ const Value t194634 = P15_82377; ({ const Value t194635[] = {Value(((-3.4) + (e_82394 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t194636 = K2_82374; ({ const Value t194637[] = {({ const Value t194638 = K2_82374; ({ const Value t194639[] = {({ const Value t194640 = get(K2_82374, NM(207), SITE(123049)); ({ const Value t194641[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t194640, NM(193), SITE(123050), t194641, uint32_t(1)); }); }), G.WARM3_1031, Value((0.7 * num(({ const Value t194642 = get(K2_82374, NM(207), SITE(123051)); ({ const Value t194643[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t194642, NM(220), SITE(123052), t194643, uint32_t(4)); }); }))))}; invoke(t194638, NM(480), SITE(123053), t194639, uint32_t(3)); }); })}; invoke(t194636, NM(479), SITE(123054), t194637, uint32_t(1)); }); })}; invoke(t194634, NM(488), SITE(123055), t194635, uint32_t(5)); }); });
} }
(void)({ const Value t194644 = P15_82377; ({ const Value t194645[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(503), Value(2.0)}; invoke(t194644, NM(500), SITE(123056), t194645, uint32_t(5)); }); });
(void)({ const Value t194646 = P15_82377; ({ const Value t194647[] = {Value(21.0), Value(0.0), Value(5.0), TX(503), Value(5.0)}; invoke(t194646, NM(500), SITE(123057), t194647, uint32_t(5)); }); });
(void)({ const Value t194648[] = {K2_82374, i_82375, Value((num(get(i_82375, NM(522), SITE(123058))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value(1.2), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(273), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(12955)})})})}; call(G.people4_3047, undefined, t194648, uint32_t(4)); });
(void)({ const Value t194649[] = {K2_82374, i_82375, Value((num(get(i_82375, NM(522), SITE(123059))) - 0.4)), listed({listed({Value(27.0), TX(186), TX(2161)}), listed({Value(33.0), TX(766), TX(12878), Value(1.0), Value(7.0)})})}; call(G.cars3_3048, undefined, t194649, uint32_t(4)); });
return undefined;
}
// plain4 97392
Value w13522(const Call& c) { (void)c;     const Value t194908 = c[0]; needObject(t194908); Value t194909 = get(t194908, NM(450), SITE(123253)); if (t194909.undef()) t194909 = Value(420.0); Value near14_82497 = t194909; Value t194910 = get(t194908, NM(57), SITE(123254)); if (t194910.undef()) t194910 = Value(1000.0); Value far8_82498 = t194910; Value t194911 = get(t194908, NM(1799), SITE(123255)); if (t194911.undef()) t194911 = Value(0.016); Value fan2_82499 = t194911; Value t194912 = get(t194908, NM(4), SITE(123256)); if (t194912.undef()) t194912 = Value(9000.0); Value w_82500 = t194912; Value t194913 = get(t194908, NM(92), SITE(123257)); if (t194913.undef()) t194913 = Value(1.0); Value rough_82501 = t194913; Value t194914 = get(t194908, NM(271), SITE(123258)); if (t194914.undef()) t194914 = Value(0.0); Value side8_82502 = t194914; Value t194915 = get(t194908, NM(3324), SITE(123259)); if (t194915.undef()) t194915 = Value(0.0); Value crag2_82503 = t194915; 
return Value(function(w13523, "", 5, {side8_82502, rough_82501, fan2_82499, crag2_82503, near14_82497, far8_82498, w_82500}, 2));
}
// many2 97802
Value w13538(const Call& c) { (void)c;     Value l_82541 = c[0]; Value wood5_82542 = c[1]; 
return ({ const Value t194947 = global(NM(50), SITE(123264)); ({ const Value t194948[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1877), {l_82541, wood5_82542})}; invoke(t194947, NM(55), SITE(123265), t194948, uint32_t(2)); }); });
}
// thorn 98028
Value w13575(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195237[] = {Value(6.0), G.thorn_3087}; call(G.set6_3077, undefined, t195237, uint32_t(2)); });
}
// function 98028
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82807 = c[0]; 
return ({ const Value t195248[] = {add(s2_82807, Value(80.0)), made(SHAPE(2019), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round9_3086, undefined, t195248, uint32_t(2)); });
}
// gum 98028
Value w13587(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195249[] = {Value(6.0), G.gum_3090}; call(G.set6_3077, undefined, t195249, uint32_t(2)); });
}
// each 98471
Value w13657(const Call& c) { (void)c;     Value j_83060 = c[0]; 
return made(SHAPE(2038), {Value(equal(j_83060, Value(0.0)))});
}
// handcart 98740
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83278 = c[0]; Value q2_83279 = c[1]; Value T6_83280 = c[2]; 
const Value t196296 = listOf(({ const Value t196295[] = {K2_83278, q2_83279, T6_83280, Value(26.0), Value(1.0)}; call(G.walkOf_3129, undefined, t196295, uint32_t(5)); })); Value X_83281 = element(t196296, 0.0); Value dir_83282 = element(t196296, 1.0); Value walk6_83283 = element(t196296, 2.0); Value P15_83284 = ({ const Value t196297[] = {K2_83278, add(X_83281, Value((num(dir_83282) * 1.3))), get(q2_83279, NM(522), SITE(123952)), get(T6_83280, NM(190), SITE(123953)), dir_83282}; call(G.spot_3115, undefined, t196297, uint32_t(5)); }); Value wood5_83285 = ({ const Value t196298 = T6_83280; ({ const Value t196299[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t196298, NM(204), SITE(123954), t196299, uint32_t(1)); }); });
(void)({ const Value t196300 = K2_83278; ({ const Value t196301[] = {X_83281, get(q2_83279, NM(522), SITE(123955)), ({ Obj* t196302 = object(4); copyInto(t196302, ({ const Value t196303 = K2_83278; ({ const Value t196304[] = {get(q2_83279, NM(532), SITE(123956))}; invoke(t196303, NM(578), SITE(123957), t196304, uint32_t(1)); }); })); t196302->put(NM(361), TX(638)); t196302->put(NM(784), walk6_83283); t196302->put(NM(370), dir_83282); Value{t196302}; })}; invoke(t196300, NM(579), SITE(123958), t196301, uint32_t(3)); }); });
(void)({ const Value t196305 = P15_83284; ({ const Value t196306[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood5_83285, Value(Jmax(1.6, (0.08 * num(get(P15_83284, NM(302), SITE(123959))))))}; invoke(t196305, NM(210), SITE(123960), t196306, uint32_t(3)); }); });
(void)({ const Value t196307 = P15_83284; ({ const Value t196308[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood5_83285}; invoke(t196307, NM(487), SITE(123961), t196308, uint32_t(2)); }); });
(void)({ const Value t196309[] = {T6_83280, P15_83284, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_3134, undefined, t196309, uint32_t(7)); });
(void)({ const Value t196310 = P15_83284; ({ const Value t196311[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t196312 = T6_83280; ({ const Value t196313[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t196312, NM(204), SITE(123962), t196313, uint32_t(1)); }); }), Value(true)}; invoke(t196310, NM(349), SITE(123963), t196311, uint32_t(5)); }); });
(void)({ const Value t196314 = P15_83284; ({ const Value t196315[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t196316 = T6_83280; ({ const Value t196317[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t196316, NM(204), SITE(123964), t196317, uint32_t(1)); }); })}; invoke(t196314, NM(349), SITE(123965), t196315, uint32_t(4)); }); });
return undefined;
}
// flatWater 98985
Value w13727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83432 = c[0]; Value i_83433 = c[1]; Value a2_83434 = c[2]; Value b_83435 = c[3]; Value z0_83436 = c[4]; Value z1_83437 = c[5]; Value y_83438 = c[6]; Value t196725 = c[7]; if (t196725.undef()) t196725 = Value(0.92); Value al_83439 = t196725; 
const Value t196726 = K2_83432; needObject(t196726); Value c2_83440 = get(t196726, NM(186), SITE(124227)); Value L5_83441 = get(t196726, NM(207), SITE(124228)); Value PX_83442 = get(t196726, NM(523), SITE(124229)); Value PY_83443 = get(t196726, NM(524), SITE(124230)); Value h4_83444 = ({ const Value t196729 = y_83438; !t196729.none() ? t196729 : ({ const Value t196727 = get(K2_83432, NM(104), SITE(124231)); ({ const Value t196728[] = {get(i_83433, NM(103), SITE(124232)), get(i_83433, NM(522), SITE(124233))}; invoke(t196727, NM(81), SITE(124234), t196728, uint32_t(2)); }); }); });
(void)({ const Value t196730 = c2_83440; invoke(t196730, NM(119), SITE(124235), nullptr, uint32_t(0)); });
{ double e_83445 = 0.0;
for (; (e_83445 <= 14.0); (e_83445 = (e_83445 + 1.0))) {
(void)({ const Value t196732 = c2_83440; ({ const Value t196733[] = {({ const Value t196734[] = {({ Value t196736 = get(i_83433, NM(103), SITE(124236)); add(t196736, ({ const Value t196735[] = {a2_83434, b_83435, Value((e_83445 / 14.0))}; call(G.mix3_265, undefined, t196735, uint32_t(3)); })); }), ({ const Value t196737[] = {Value((num(add(z0_83436, z1_83437)) / 2.0)), z1_83437, Value(std::sin(((e_83445 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196737, uint32_t(3)); })}; call(PX_83442, undefined, t196734, uint32_t(2)); }), ({ const Value t196738[] = {h4_83444, ({ const Value t196739[] = {Value((num(add(z0_83436, z1_83437)) / 2.0)), z1_83437, Value(std::sin(((e_83445 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196739, uint32_t(3)); })}; call(PY_83443, undefined, t196738, uint32_t(2)); })}; invoke(t196732, NM(276), SITE(124237), t196733, uint32_t(2)); }); });
} }
{ double e_83446 = 14.0;
for (; (e_83446 >= 0.0); (e_83446 = (e_83446 - 1.0))) {
{
Value z_83447 = ({ const Value t196741[] = {Value((num(add(z0_83436, z1_83437)) / 2.0)), z0_83436, Value(std::sin(((e_83446 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196741, uint32_t(3)); });
(void)({ const Value t196742 = c2_83440; ({ const Value t196743[] = {({ const Value t196744[] = {({ Value t196746 = get(i_83433, NM(103), SITE(124238)); add(t196746, ({ const Value t196745[] = {a2_83434, b_83435, Value((e_83446 / 14.0))}; call(G.mix3_265, undefined, t196745, uint32_t(3)); })); }), z_83447}; call(PX_83442, undefined, t196744, uint32_t(2)); }), ({ const Value t196747[] = {h4_83444, z_83447}; call(PY_83443, undefined, t196747, uint32_t(2)); })}; invoke(t196742, NM(276), SITE(124239), t196743, uint32_t(2)); }); });
}
} }
(void)({ const Value t196748 = c2_83440; invoke(t196748, NM(277), SITE(124240), nullptr, uint32_t(0)); });
(void)({ const Value t196753 = ({ const Value t196749 = K2_83432; ({ const Value t196750[] = {({ const Value t196751 = K2_83432; ({ const Value t196752[] = {get(L5_83441, NM(506), SITE(124241)), get(L5_83441, NM(13), SITE(124242)), Value(0.42)}; invoke(t196751, NM(480), SITE(124243), t196752, uint32_t(3)); }); }), al_83439}; invoke(t196749, NM(479), SITE(124244), t196750, uint32_t(2)); }); }); set(c2_83440, NM(27), t196753, SITE(124245)); t196753; });
(void)({ const Value t196754 = c2_83440; invoke(t196754, NM(204), SITE(124246), nullptr, uint32_t(0)); });
return undefined;
}
// function 99103
Value w13744(const Call& c) { (void)c;   const Value T6_83516 = c.fn->held_()[0]; const Value K2_83514 = c.fn->held_()[1]; const Value i_83515 = c.fn->held_()[2];   
return f13742(listed({listed({TX(13039), Value((-20.0)), Value(1.0)}), listed({TX(13039), Value((-15.0)), Value(1.0)}), listed({TX(1608), Value(20.0), Value((-1.0))}), listed({TX(1554), Value(32.0), Value((-1.0))})}), T6_83516, K2_83514, i_83515);
}
// mid3 101257
Value w13971(const Call& c) { (void)c;     Value f3_84619 = c[0]; 
return Value(function(w13972, "", 1, {f3_84619}, 2));
}
// fern 101264
Value w13979(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200007[] = {Value(5.0), ({ const Value t200008[] = {G.fern_3221}; call(G.mid3_3228, undefined, t200008, uint32_t(1)); })}; call(G.set7_3205, undefined, t200007, uint32_t(2)); });
}
// x 102051
double f14016(Value v_84783, Value i_84743) { 
return (({ double t200373 = ((1.6 * std::sin(num(({ double t200372 = (num(v_84783) * 5.0); add(Value(t200372), get(i_84743, NM(516), SITE(126466))); })))) * num(v_84783)); (t200373 * (1.0 - num(v_84783))); }) * 2.0);
}
// buddha 102215
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84890 = c[0]; Value i_84891 = c[1]; Value T6_84892 = c[2]; 
const Value t200659 = T6_84892; needObject(t200659); Value r4_84893 = get(t200659, NM(61), SITE(126658)); double m3_84894 = (num(get(T6_84892, NM(302), SITE(126659))) * 1.5); Value P15_84895 = ({ const Value t200660[] = {K2_84890, get(T6_84892, NM(481), SITE(126660)), add(get(T6_84892, NM(8), SITE(126661)), Value(2.0)), Value(m3_84894), get(T6_84892, NM(49), SITE(126662))}; call(G.pen5_3198, undefined, t200660, uint32_t(5)); }); Value q2_84896 = ({ const Value t200661 = T6_84892; ({ const Value t200662[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t200661, NM(484), SITE(126663), t200662, uint32_t(1)); }); }); const Value t200663 = K2_84890; needObject(t200663); Value c2_84897 = get(t200663, NM(186), SITE(126664));
(void)({ const double t200664 = 0.9; set(c2_84897, NM(290), Value(t200664), SITE(126665)); t200664; });
(void)({ const Value t200665 = P15_84895; ({ const Value t200666[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t200667 = T6_84892; ({ const Value t200668[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t200667, NM(484), SITE(126666), t200668, uint32_t(1)); }); })}; invoke(t200665, NM(488), SITE(126667), t200666, uint32_t(5)); }); });
(void)({ const Value t200669 = P15_84895; ({ const Value t200670[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_84896}; invoke(t200669, NM(722), SITE(126668), t200670, uint32_t(2)); }); });
{
Value curls_84898 = ({ const Value t200671 = T6_84892; ({ const Value t200672[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t200671, NM(484), SITE(126669), t200672, uint32_t(1)); }); }); Value dk_84899 = ({ const Value t200673 = K2_84890; ({ const Value t200674[] = {G.BLACK12_3190, Value(0.34)}; invoke(t200673, NM(479), SITE(126670), t200674, uint32_t(2)); }); });
(void)({ const Value t200675 = P15_84895; ({ const Value t200676[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_84898}; invoke(t200675, NM(722), SITE(126671), t200676, uint32_t(2)); }); });
for (Walk t200677(listed({Value((-1.0)), Value(1.0)})); t200677.next();) { Value d_84900 = t200677.now();
{
(void)({ const Value t200678 = P15_84895; ({ const Value t200679[] = {listed({listed({Value((num(d_84900) * 2.6)), Value(23.9)}), listed({Value((num(d_84900) * 3.2)), Value(23.4), Value((num(d_84900) * 2.95)), Value(21.2)}), listed({Value((num(d_84900) * 2.6)), Value(20.6), Value((num(d_84900) * 2.45)), Value(21.6)})}), q2_84896}; invoke(t200678, NM(722), SITE(126672), t200679, uint32_t(2)); }); });
if ((m3_84894 > 1.2)) {
(void)({ const Value t200680 = P15_84895; ({ const Value t200681[] = {listed({listed({Value((num(d_84900) * 0.55)), Value(23.1)}), listed({Value((num(d_84900) * 1.15)), Value(22.7), Value((num(d_84900) * 1.8)), Value(23.2)})}), null, dk_84899}; invoke(t200680, NM(722), SITE(126673), t200681, uint32_t(3)); }); });
}
if ((m3_84894 > 1.2)) {
(void)({ const Value t200682 = P15_84895; ({ const Value t200683[] = {listed({listed({Value((num(d_84900) * 0.4)), Value(23.8)}), listed({Value((num(d_84900) * 1.1)), Value(24.4), Value((num(d_84900) * 1.95)), Value(23.8)})}), null, dk_84899}; invoke(t200682, NM(722), SITE(126674), t200683, uint32_t(3)); }); });
}
}
}
if ((m3_84894 > 1.2)) {
{
(void)({ const Value t200684 = P15_84895; ({ const Value t200685[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_84899}; invoke(t200684, NM(722), SITE(126675), t200685, uint32_t(3)); }); });
(void)({ const Value t200686 = P15_84895; ({ const Value t200687[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_84899, Value(0.8)}; invoke(t200686, NM(210), SITE(126676), t200687, uint32_t(3)); }); });
}
}
}
if ((m3_84894 > 0.7)) {
(void)({ const Value t200688 = P15_84895; ({ const Value t200689[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t200690 = K2_84890; ({ const Value t200691[] = {G.BLACK12_3190, Value(0.28)}; invoke(t200690, NM(479), SITE(126677), t200691, uint32_t(2)); }); }), Value(0.8)}; invoke(t200688, NM(210), SITE(126678), t200689, uint32_t(3)); }); });
}
if (less(get(get(K2_84890, NM(207), SITE(126679)), NM(65), SITE(126680)), Value(0.01), 1)) {
{
(void)({ const Value t200692[] = {K2_84890, ({ const Value t200693 = P15_84895; ({ const Value t200694[] = {Value(0.0)}; invoke(t200693, NM(481), SITE(126681), t200694, uint32_t(1)); }); }), ({ const Value t200695 = P15_84895; ({ const Value t200696[] = {Value(15.0)}; invoke(t200695, NM(485), SITE(126682), t200696, uint32_t(1)); }); }), Value((20.0 * m3_84894)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K2_84890, NM(207), SITE(126683)), NM(65), SITE(126684)))))}; call(G.glow3_3199, undefined, t200692, uint32_t(6)); });
(void)({ const Value t200699 = ({ const Value t200697 = K2_84890; ({ const Value t200698[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K2_84890, NM(207), SITE(126685)), NM(65), SITE(126686)))))}; invoke(t200697, NM(479), SITE(126687), t200698, uint32_t(2)); }); }); set(c2_84897, NM(27), t200699, SITE(126688)); t200699; });
(void)({ const Value t200700 = c2_84897; ({ const Value t200701[] = {({ const Value t200702 = P15_84895; ({ const Value t200703[] = {Value((-6.0))}; invoke(t200702, NM(481), SITE(126689), t200703, uint32_t(1)); }); }), ({ const Value t200704 = P15_84895; ({ const Value t200705[] = {Value(26.0)}; invoke(t200704, NM(485), SITE(126690), t200705, uint32_t(1)); }); }), Value((12.0 * m3_84894)), Value((22.0 * m3_84894))}; invoke(t200700, NM(46), SITE(126691), t200701, uint32_t(4)); }); });
}
}
(void)({ r4_84893; undefined; });
return undefined;
}
// ricedry 102997
Value w14083(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85467 = c[0]; Value q2_85468 = c[1]; Value T6_85469 = c[2]; 
double z_85470 = (num(get(K2_85467, NM(1601), SITE(127869))) - 0.2); const Value t202499 = K2_85467; needObject(t202499); Value c2_85471 = get(t202499, NM(186), SITE(127870)); Value css12_85472 = get(t202499, NM(479), SITE(127871)); double w_85473 = (7.0 + (5.0 * num(({ const Value t202500 = T6_85469; ({ const Value t202501[] = {Value(1.0)}; invoke(t202500, NM(61), SITE(127872), t202501, uint32_t(1)); }); })))); double a2_85474 = (num(get(q2_85468, NM(103), SITE(127873))) - w_85473); Value b_85475 = add(get(q2_85468, NM(103), SITE(127874)), Value(w_85473));
(void)({ const Value t202502 = c2_85471; invoke(t202502, NM(119), SITE(127875), nullptr, uint32_t(0)); });
{ double e_85478 = 0.0;
for (; (e_85478 <= 10.0); (e_85478 = (e_85478 + 1.0))) {
{
Value X_85479 = ({ const Value t202504[] = {Value(a2_85474), b_85475, Value((e_85478 / 10.0))}; call(G.mix3_265, undefined, t202504, uint32_t(3)); });
(void)({ const Value t202505 = c2_85471; ({ const Value t202506[] = {({ const Value t202507 = K2_85467; ({ const Value t202508[] = {X_85479, Value((z_85470 + 2.2))}; invoke(t202507, NM(523), SITE(127876), t202508, uint32_t(2)); }); }), ({ const Value t202509 = K2_85467; ({ const Value t202510[] = {f14084(X_85479, K2_85467), Value((z_85470 + 2.2))}; invoke(t202509, NM(524), SITE(127877), t202510, uint32_t(2)); }); })}; invoke(t202505, NM(276), SITE(127878), t202506, uint32_t(2)); }); });
}
} }
{ double e_85480 = 10.0;
for (; (e_85480 >= 0.0); (e_85480 = (e_85480 - 1.0))) {
{
Value X_85481 = ({ const Value t202512[] = {Value(a2_85474), b_85475, Value((e_85480 / 10.0))}; call(G.mix3_265, undefined, t202512, uint32_t(3)); });
(void)({ const Value t202513 = c2_85471; ({ const Value t202514[] = {({ const Value t202515 = K2_85467; ({ const Value t202516[] = {X_85481, Value(z_85470)}; invoke(t202515, NM(523), SITE(127879), t202516, uint32_t(2)); }); }), ({ const Value t202517 = K2_85467; ({ const Value t202518[] = {f14084(X_85481, K2_85467), Value(z_85470)}; invoke(t202517, NM(524), SITE(127880), t202518, uint32_t(2)); }); })}; invoke(t202513, NM(276), SITE(127881), t202514, uint32_t(2)); }); });
}
} }
(void)({ const Value t202519 = c2_85471; invoke(t202519, NM(277), SITE(127882), nullptr, uint32_t(0)); });
(void)({ const Value t202525 = ({ const Value t202520[] = {({ const Value t202521 = K2_85467; ({ const Value t202522[] = {({ const Value t202523 = get(K2_85467, NM(207), SITE(127883)); ({ const Value t202524[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t202523, NM(193), SITE(127884), t202524, uint32_t(1)); }); }), get(get(K2_85467, NM(207), SITE(127885)), NM(104), SITE(127886)), Value(0.08)}; invoke(t202521, NM(480), SITE(127887), t202522, uint32_t(3)); }); })}; call(css12_85472, undefined, t202520, uint32_t(1)); }); set(c2_85471, NM(27), t202525, SITE(127888)); t202525; });
(void)({ const Value t202526 = c2_85471; invoke(t202526, NM(204), SITE(127889), nullptr, uint32_t(0)); });
(void)({ const Value t202528 = ({ const Value t202527[] = {get(K2_85467, NM(49), SITE(127890)), Value(0.4)}; call(css12_85472, undefined, t202527, uint32_t(2)); }); set(c2_85471, NM(289), t202528, SITE(127891)); t202528; });
(void)({ const double t202529 = 0.8; set(c2_85471, NM(290), Value(t202529), SITE(127892)); t202529; });
(void)({ const Value t202530 = c2_85471; invoke(t202530, NM(291), SITE(127893), nullptr, uint32_t(0)); });
(void)({ const Value t202531 = c2_85471; invoke(t202531, NM(119), SITE(127894), nullptr, uint32_t(0)); });
{ double e_85482 = 1.0;
for (; (e_85482 < 6.0); (e_85482 = (e_85482 + 1.0))) {
{
double zz_85483 = (z_85470 + ((2.2 * e_85482) / 6.0));
(void)({ const Value t202533 = c2_85471; ({ const Value t202534[] = {({ const Value t202535 = K2_85467; ({ const Value t202536[] = {Value((a2_85474 + 0.4)), Value(zz_85483)}; invoke(t202535, NM(523), SITE(127895), t202536, uint32_t(2)); }); }), ({ const Value t202537 = K2_85467; ({ const Value t202538[] = {f14084(Value(a2_85474), K2_85467), Value(zz_85483)}; invoke(t202537, NM(524), SITE(127896), t202538, uint32_t(2)); }); })}; invoke(t202533, NM(326), SITE(127897), t202534, uint32_t(2)); }); });
(void)({ const Value t202539 = c2_85471; ({ const Value t202540[] = {({ const Value t202541 = K2_85467; ({ const Value t202542[] = {Value((num(b_85475) - 0.4)), Value(zz_85483)}; invoke(t202541, NM(523), SITE(127898), t202542, uint32_t(2)); }); }), ({ const Value t202543 = K2_85467; ({ const Value t202544[] = {f14084(b_85475, K2_85467), Value(zz_85483)}; invoke(t202543, NM(524), SITE(127899), t202544, uint32_t(2)); }); })}; invoke(t202539, NM(276), SITE(127900), t202540, uint32_t(2)); }); });
}
} }
(void)({ const Value t202548 = ({ const Value t202545[] = {({ const Value t202546 = get(K2_85467, NM(207), SITE(127901)); ({ const Value t202547[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t202546, NM(193), SITE(127902), t202547, uint32_t(1)); }); }), Value(0.5)}; call(css12_85472, undefined, t202545, uint32_t(2)); }); set(c2_85471, NM(289), t202548, SITE(127903)); t202548; });
(void)({ const double t202549 = 0.7; set(c2_85471, NM(290), Value(t202549), SITE(127904)); t202549; });
(void)({ const Value t202550 = c2_85471; invoke(t202550, NM(291), SITE(127905), nullptr, uint32_t(0)); });
(void)({ const Value t202551[] = {K2_85467, ({ Value t202552 = get(q2_85468, NM(103), SITE(127906)); add(t202552, Value(((w_85473 - 1.0) * std::sin((num(get(K2_85467, NM(507), SITE(127907))) * 0.08))))); }), Value((z_85470 + 1.4)), get(q2_85468, NM(532), SITE(127908)), made(SHAPE(2085), {Value((num(get(K2_85467, NM(507), SITE(127909))) * 1.8)), Value(((std::cos((num(get(K2_85467, NM(507), SITE(127910))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(1081)})}; call(G.farmer_3251, undefined, t202551, uint32_t(5)); });
return undefined;
}
// roll2 105431
Value w14243(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86649 = c[0]; Value k_86650 = c[1]; Value X_86651 = c[2]; Value z_86652 = c[3]; 
return Value(({ double t205886 = ({ double t205884 = (num(({ const Value t205882[] = {sd_86649, k_86650, Value((num(X_86651) / ((num(z_86652) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t205882, uint32_t(3)); })) * 0.6); (t205884 + (num(({ const Value t205883[] = {sd_86649, add(k_86650, Value(40.0)), Value((num(X_86651) / ((num(z_86652) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t205883, uint32_t(3)); })) * 0.28)); }); (t205886 + (num(({ const Value t205885[] = {sd_86649, add(k_86650, Value(80.0)), Value((num(X_86651) / ((num(z_86652) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t205885, uint32_t(3)); })) * 0.12)); }));
}
// boma 106150
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86926 = c[0]; Value i_86927 = c[1]; Value T6_86928 = c[2]; 
const Value t206584 = T6_86928; needObject(t206584); Value r4_86929 = get(t206584, NM(61), SITE(130380)); Value P15_86930 = ({ const Value t206585[] = {K2_86926, T6_86928}; call(G.P02_3314, undefined, t206585, uint32_t(2)); }); Value mud_86931 = ({ const Value t206586 = T6_86928; ({ const Value t206587[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t206586, NM(484), SITE(130381), t206587, uint32_t(1)); }); });
{ double e_86934 = 0.0;
for (; (e_86934 < 5.0); (e_86934 = (e_86934 + 1.0))) {
{
double a2_86935 = ({ double t206590 = ((-24.0) + (e_86934 * 11.0)); (t206590 + (2.0 * num(({ const Value t206589[] = {Value(e_86934)}; call(r4_86929, undefined, t206589, uint32_t(1)); })))); });
(void)({ const Value t206591 = P15_86930; ({ const Value t206592[] = {listed({listed({Value(a2_86935), Value(0.0)}), listed({Value(a2_86935), Value(1.2), Value((a2_86935 + 0.8)), Value(1.5)}), listed({Value((a2_86935 + 3.0)), Value(1.9), Value((a2_86935 + 5.6)), Value(1.5)}), listed({Value((a2_86935 + 6.4)), Value(1.2), Value((a2_86935 + 6.4)), Value(0.0)})}), mud_86931}; invoke(t206591, NM(722), SITE(130382), t206592, uint32_t(2)); }); });
(void)({ const Value t206593 = P15_86930; ({ const Value t206594[] = {listed({listed({Value((a2_86935 + 2.4)), Value(0.0)}), listed({Value((a2_86935 + 2.4)), Value(1.1)}), listed({Value((a2_86935 + 3.2)), Value(1.1)}), listed({Value((a2_86935 + 3.2)), Value(0.0)})}), ({ const Value t206595[] = {K2_86926, Value(0.6)}; call(G.shade8_3316, undefined, t206595, uint32_t(2)); })}; invoke(t206593, NM(487), SITE(130383), t206594, uint32_t(2)); }); });
if (less(get(T6_86928, NM(302), SITE(130384)), Value(3.0), 1)) {
(void)({ const Value t206596 = P15_86930; ({ const Value t206597[] = {listed({listed({listed({Value((a2_86935 + 0.4)), Value(0.7)}), listed({Value((a2_86935 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_86935 + 1.0)), Value(1.2)}), listed({Value((a2_86935 + 5.6)), Value(1.2)})})}), ({ const Value t206598[] = {K2_86926, Value(0.12)}; call(G.shade8_3316, undefined, t206598, uint32_t(2)); }), Value(0.7)}; invoke(t206596, NM(210), SITE(130385), t206597, uint32_t(3)); }); });
}
}
} }
Value d_86932 = ({ const Value t206599[] = {K2_86926, get(i_86927, NM(516), SITE(130386))}; call(G.day10_3104, undefined, t206599, uint32_t(2)); }); Value l_86933 = Value(array());
{ double e_86936 = 0.0;
for (; (e_86936 < 5.0); (e_86936 = (e_86936 + 1.0))) {
(void)({ const Value t206601 = K2_86926; ({ const Value t206602[] = {((e_86936 == 3.0) ? TX(1146) : TX(1614)), Value(({ double t206603 = (num(get(i_86927, NM(103), SITE(130387))) - 14.0); (t206603 + (e_86936 * 6.4)); })), Value((num(get(i_86927, NM(522), SITE(130388))) - 1.0)), made(SHAPE(2099), {Value((truthy(double(i32(e_86936) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_86936) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t206604 = get(K2_86926, NM(507), SITE(130389)); add(t206604, Value(e_86936)); }), TX(12520), Value(double(i32(e_86936) & i32(3.0)))})}; invoke(t206601, NM(1161), SITE(130390), t206602, uint32_t(4)); }); });
} }
{ double e_86937 = 0.0;
for (; (e_86937 < 40.0); (e_86937 = (e_86937 + 1.0))) {
{
double a2_86938 = ((-31.0) + (e_86937 * 1.6));
(void)({ const Value t206606 = l_86933; ({ const Value t206607[] = {listed({listed({Value(a2_86938), Value(0.0)}), listed({Value((a2_86938 + (1.3 * (num(({ const Value t206608[] = {get(i_86927, NM(516), SITE(130391)), Value(e_86937)}; call(G.hash_268, undefined, t206608, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t206609[] = {Value(e_86937), get(i_86927, NM(516), SITE(130392))}; call(G.hash_268, undefined, t206609, uint32_t(2)); })))))})}), listed({listed({Value((a2_86938 + 0.6)), Value(0.0)}), listed({Value((a2_86938 - 0.5)), Value(0.9)})})}; invoke(t206606, NM(2), SITE(130393), t206607, uint32_t(2)); }); });
}
} }
(void)({ const Value t206610 = P15_86930; ({ const Value t206611[] = {l_86933, ({ const Value t206612 = T6_86928; ({ const Value t206613[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t206612, NM(484), SITE(130394), t206613, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86928, NM(302), SITE(130395))))))}; invoke(t206610, NM(210), SITE(130396), t206611, uint32_t(3)); }); });
(void)({ const Value t206614[] = {K2_86926, d_86932, Value(function(w14284, "", 0, {K2_86926, i_86927}, 2))}; call(G.show_3106, undefined, t206614, uint32_t(3)); });
if (less(get(get(K2_86926, NM(207), SITE(130397)), NM(65), SITE(130398)), Value(0.01), 1)) {
(void)({ const Value t206615[] = {K2_86926, Value((1.0 - num(d_86932))), Value(function(w14285, "", 0, {K2_86926, P15_86930}, 2))}; call(G.show_3106, undefined, t206615, uint32_t(3)); });
}
return undefined;
}
// sand2 106923
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value X_87557 = c[0]; Value z_87558 = c[1]; Value base11_87559 = c[2]; Value k_87560 = c[3]; Value sd_87561 = c[4]; 
Value n3_87562 = ({ const Value t208314[] = {sd_87561, k_87560, X_87557, z_87558}; call(G.roll3_3357, undefined, t208314, uint32_t(4)); }); double off3_87563 = Jmax(0.0, (num(z_87558) - 45.0)); Value low9_87564 = add(add(base11_87559, Value(((num(({ const Value t208315[] = {Value(off3_87563), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t208315, uint32_t(3)); })) * 1.2) * num(n3_87562)))), Value((off3_87563 * 0.003)));
if (less(z_87558, Value(420.0), 0)) {
return low9_87564;
}
double w_87565 = ((num(z_87558) * 0.2) + 260.0); double a2_87566 = (1.0 - std::fabs(num(({ const Value t208316[] = {sd_87561, add(k_87560, Value(100.0)), Value((num(X_87557) / w_87565))}; call(G.noise_269, undefined, t208316, uint32_t(3)); })))); double b_87567 = (1.0 - std::fabs(num(({ const Value t208317[] = {sd_87561, add(k_87560, Value(120.0)), Value((num(X_87557) / (w_87565 * 0.42)))}; call(G.noise_269, undefined, t208317, uint32_t(3)); })))); Value on14_87568 = ({ const Value t208318[] = {({ const Value t208319[] = {sd_87561, add(k_87560, Value(160.0)), Value((num(X_87557) / 5200.0))}; call(G.noise_269, undefined, t208319, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_267, undefined, t208318, uint32_t(3)); }); double tall2_87569 = (less(z_87558, Value(700.0), 0) ? 26.0 : (less(z_87558, Value(1300.0), 0) ? 70.0 : (less(z_87558, Value(2600.0), 0) ? 130.0 : (less(z_87558, Value(5000.0), 0) ? 200.0 : (less(z_87558, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_87564, Value(({ double t208320 = ((tall2_87569 * num(on14_87568)) * ((0.1 + (0.66 * Jpow(a2_87566, 2.2))) + (((0.26 * b_87567) * b_87567) * a2_87566))); (t208320 * (less(z_87558, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// dry 108061
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value d_87620 = c[0]; 
return Value(((0.3 * num(({ const Value t208349[] = {d_87620}; call(G.green3_3348, undefined, t208349, uint32_t(1)); }))) - 0.08));
}
// flowers 108360
Value w14454(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87710 = c[0]; 
const Value t208665 = S44_87710; needObject(t208665); Value P15_87711 = get(t208665, NM(892), SITE(131594)); Value mat5_87712 = get(t208665, NM(484), SITE(131595)); Value r4_87713 = get(t208665, NM(61), SITE(131596));
(void)({ const Value t208666 = S44_87710; ({ const Value t208667[] = {Value(function(w14455, "", 0, {S44_87710, P15_87711, mat5_87712, r4_87713}, 2))}; invoke(t208666, NM(233), SITE(131597), t208667, uint32_t(1)); }); });
(void)({ const Value t208668[] = {S44_87710, Value(0.4)}; call(G.seller2_3382, undefined, t208668, uint32_t(2)); });
(void)({ const Value t208669[] = {S44_87710, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_3383, undefined, t208669, uint32_t(2)); });
if (less(({ const Value t208670[] = {Value(2.0)}; call(r4_87713, undefined, t208670, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t208671[] = {S44_87710, Value((-0.6)), ({ const Value t208672 = S44_87710; ({ const Value t208673[] = {G.CLOTHS_3162, Value(3.0)}; invoke(t208672, NM(1137), SITE(131598), t208673, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7732, undefined, t208671, uint32_t(4)); });
}
return undefined;
}
// lorry 108391
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87728 = c[0]; 
const Value t208727 = S44_87728; needObject(t208727); Value K2_87729 = get(t208727, NM(1204), SITE(131628)); Value P15_87730 = get(t208727, NM(892), SITE(131629));
(void)({ const Value t208728 = K2_87729; ({ const Value t208729[] = {made(SHAPE(521), {TX(1738), get(S44_87728, NM(481), SITE(131630)), Value((less(({ const Value t208730 = S44_87728; ({ const Value t208731[] = {Value(4.0)}; invoke(t208730, NM(61), SITE(131631), t208731, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t208732 = listed({TX(13121), TX(13217), TX(13132)}); element(t208732, Jmod(num(get(S44_87728, NM(532), SITE(131632))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S44_87728, NM(522), SITE(131633)), get(get(K2_87729, NM(515), SITE(131634)), NM(42), SITE(131635))}; invoke(t208728, NM(1604), SITE(131636), t208729, uint32_t(3)); }); });
double d_87731 = (less(({ const Value t208733 = S44_87728; ({ const Value t208734[] = {Value(4.0)}; invoke(t208733, NM(61), SITE(131637), t208734, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t208735 = S44_87728; ({ const Value t208736[] = {Value(function(w14460, "", 0, {S44_87728, Value(d_87731)}, 2))}; invoke(t208735, NM(233), SITE(131638), t208736, uint32_t(1)); }); });
(void)({ const Value t208737[] = {S44_87728, listed({Value((d_87731 * 1.6))})}; call(G.buyers2_3383, undefined, t208737, uint32_t(2)); });
(void)({ P15_87730; undefined; });
return undefined;
}
// function 108609
Value w14490(const Call& c) { (void)c;     Value __87852 = c[0]; Value e_87853 = c[1]; 
return listed({Value(((-16.0) + (num(e_87853) * 4.0))), Value(2.4)});
}
// sabal 109703
Value w14575(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209487[] = {Value(6.0), Value(function(w14576, "", 1, {}, 2))}; call(G.set7_3205, undefined, t209487, uint32_t(2)); });
}
// rocket2 110326
Value f14613(double y_88375, Value al_88376, double x_88377, Value c2_88357, Value P15_88363, Value T6_88356) { if (missing(x_88377)) x_88377 = 0.0; 
(void)({ const Value t210140 = c2_88357; invoke(t210140, NM(35), SITE(132429), nullptr, uint32_t(0)); });
(void)({ const Value t210141 = al_88376; set(c2_88357, NM(30), t210141, SITE(132430)); t210141; });
(void)({ const Value t210142 = P15_88363; ({ const Value t210143[] = {listed({listed({Value((x_88377 - 2.2)), Value(y_88375)}), listed({Value((x_88377 - 2.2)), Value((y_88375 + 26.0))}), listed({Value(x_88377), Value((y_88375 + 32.0))}), listed({Value((x_88377 + 2.2)), Value((y_88375 + 26.0))}), listed({Value((x_88377 + 2.2)), Value(y_88375)})}), ({ const Value t210144 = T6_88356; ({ const Value t210145[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t210144, NM(484), SITE(132431), t210145, uint32_t(1)); }); })}; invoke(t210142, NM(487), SITE(132432), t210143, uint32_t(2)); }); });
(void)({ const Value t210146 = P15_88363; ({ const Value t210147[] = {listed({listed({Value((x_88377 - 4.0)), Value(y_88375)}), listed({Value((x_88377 - 4.0)), Value((y_88375 + 15.0))}), listed({Value((x_88377 - 3.1)), Value((y_88375 + 17.0))}), listed({Value((x_88377 - 2.2)), Value((y_88375 + 15.0))}), listed({Value((x_88377 - 2.2)), Value(y_88375)})}), ({ const Value t210148 = T6_88356; ({ const Value t210149[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t210148, NM(484), SITE(132433), t210149, uint32_t(1)); }); })}; invoke(t210146, NM(487), SITE(132434), t210147, uint32_t(2)); }); });
(void)({ const Value t210150 = P15_88363; ({ const Value t210151[] = {listed({listed({Value((x_88377 + 4.0)), Value(y_88375)}), listed({Value((x_88377 + 4.0)), Value((y_88375 + 15.0))}), listed({Value((x_88377 + 3.1)), Value((y_88375 + 17.0))}), listed({Value((x_88377 + 2.2)), Value((y_88375 + 15.0))}), listed({Value((x_88377 + 2.2)), Value(y_88375)})}), ({ const Value t210152 = T6_88356; ({ const Value t210153[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t210152, NM(484), SITE(132435), t210153, uint32_t(1)); }); })}; invoke(t210150, NM(487), SITE(132436), t210151, uint32_t(2)); }); });
(void)({ const Value t210154 = c2_88357; invoke(t210154, NM(40), SITE(132437), nullptr, uint32_t(0)); });
return undefined;
}
// parasol2 110963
Value w14663(const Call& c) { (void)c;     Value K2_88773 = c[0]; Value P15_88774 = c[1]; Value a2_88775 = c[2]; Value h4_88776 = c[3]; Value col_88777 = c[4]; Value t211609 = c[5]; if (t211609.undef()) t211609 = Value(0.12); Value lean6_88778 = t211609; 
(void)({ const Value t211610 = P15_88774; ({ const Value t211611[] = {listed({listed({listed({a2_88775, Value(0.0)}), listed({add(a2_88775, Value((num(lean6_88778) * num(h4_88776)))), h4_88776})})}), ({ const Value t211612 = K2_88773; ({ const Value t211613[] = {({ const Value t211614 = K2_88773; ({ const Value t211615[] = {({ const Value t211616 = get(K2_88773, NM(207), SITE(133268)); ({ const Value t211617[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t211616, NM(193), SITE(133269), t211617, uint32_t(1)); }); }), get(get(K2_88773, NM(207), SITE(133270)), NM(104), SITE(133271)), Value(0.15)}; invoke(t211614, NM(480), SITE(133272), t211615, uint32_t(3)); }); })}; invoke(t211612, NM(479), SITE(133273), t211613, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_88774, NM(302), SITE(133274))))))}; invoke(t211610, NM(210), SITE(133275), t211611, uint32_t(3)); }); });
Value x_88779 = add(a2_88775, Value((num(lean6_88778) * num(h4_88776)))); Value l_88780 = Value(array());
{ double e_88781 = 0.0;
for (; (e_88781 <= 6.0); (e_88781 = (e_88781 + 1.0))) {
{
double u_88782 = (((e_88781 / 6.0) * 2.0) - 1.0);
(void)({ const Value t211619 = l_88780; ({ const Value t211620[] = {listed({add(x_88779, Value((u_88782 * 1.35))), Value(({ double t211621 = ((num(h4_88776) - 0.12) + (0.42 * (1.0 - (u_88782 * u_88782)))); (t211621 - ((num(lean6_88778) * u_88782) * 0.9)); }))})}; invoke(t211619, NM(2), SITE(133276), t211620, uint32_t(1)); }); });
}
} }
(void)({ const Value t211622 = P15_88774; ({ const Value t211623[] = {({ Arr* t211624 = array(4); spread(t211624, l_88780); t211624->push(listed({add(x_88779, Value(1.0)), Value(({ double t211625 = (num(h4_88776) - 0.02); (t211625 - (num(lean6_88778) * 0.9)); }))})); t211624->push(listed({x_88779, add(h4_88776, Value(0.02))})); t211624->push(listed({Value((num(x_88779) - 1.0)), Value(({ double t211626 = (num(h4_88776) - 0.02); (t211626 + (num(lean6_88778) * 0.9)); }))})); Value{t211624}; }), col_88777}; invoke(t211622, NM(487), SITE(133277), t211623, uint32_t(2)); }); });
return undefined;
}
// oysterdock 113032
Value w14817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89773 = c[0]; Value i_89774 = c[1]; Value T6_89775 = c[2]; 
Value F6_89776 = ({ const Value t214440[] = {K2_89773, i_89774, T6_89775}; call(G.float_3447, undefined, t214440, uint32_t(3)); }); Value P15_89777 = ({ const Value t214441[] = {K2_89773, ({ const Value t214442 = F6_89776; ({ const Value t214443[] = {Value(0.0)}; invoke(t214442, NM(481), SITE(134998), t214443, uint32_t(1)); }); }), ({ const Value t214444 = F6_89776; ({ const Value t214445[] = {Value(1.2)}; invoke(t214444, NM(485), SITE(134999), t214445, uint32_t(1)); }); }), get(F6_89776, NM(302), SITE(135000)), get(T6_89775, NM(49), SITE(135001))}; call(G.pen5_3198, undefined, t214441, uint32_t(5)); }); const Value t214446 = T6_89775; needObject(t214446); Value mat5_89778 = get(t214446, NM(484), SITE(135002)); Value r4_89779 = get(t214446, NM(61), SITE(135003)); Value wood5_89780 = ({ const Value t214447[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_89778, undefined, t214447, uint32_t(1)); }); Value Q6_89781 = ({ const Value t214448[] = {K2_89773, i_89774, T6_89775, add(get(i_89774, NM(522), SITE(135004)), Value(6.0))}; call(G.float_3447, undefined, t214448, uint32_t(4)); });
(void)({ const Value t214449 = P15_89777; ({ const Value t214450[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood5_89780}; invoke(t214449, NM(488), SITE(135005), t214450, uint32_t(5)); }); });
(void)({ const Value t214451 = P15_89777; ({ const Value t214452[] = {({ const Value t214453[] = {P15_89777, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__3548, undefined, t214453, uint32_t(6)); }), wood5_89780, Value(Jmax(1.3, (0.24 * num(get(P15_89777, NM(302), SITE(135006))))))}; invoke(t214451, NM(210), SITE(135007), t214452, uint32_t(3)); }); });
(void)({ const Value t214454[] = {K2_89773, P15_89777, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t214455[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_89778, undefined, t214455, uint32_t(1)); }), ({ const Value t214456[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_89778, undefined, t214456, uint32_t(1)); }), Value(double(i32(num(get(i_89774, NM(516), SITE(135008)))) & i32(1023.0))), made(SHAPE(2131), {Value(3.0), Value(2.0)})}; call(G.cabin_3547, undefined, t214454, uint32_t(10)); });
(void)({ const Value t214457 = P15_89777; ({ const Value t214458[] = {({ Value t214459 = listed({TX(13466), TX(13467), TX(13468)}); element(t214459, Jmod(num(get(i_89774, NM(516), SITE(135009))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t214460[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_89778, undefined, t214460, uint32_t(1)); })}; invoke(t214457, NM(39), SITE(135010), t214458, uint32_t(5)); }); });
(void)({ const Value t214461 = P15_89777; ({ const Value t214462[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t214463[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_89778, undefined, t214463, uint32_t(1)); })}; invoke(t214461, NM(487), SITE(135011), t214462, uint32_t(2)); }); });
{ double e_89782 = 0.0;
for (; (e_89782 < 14.0); (e_89782 = (e_89782 + 1.0))) {
(void)({ const Value t214465 = P15_89777; ({ const Value t214466[] = {Value(((-2.6) + (7.0 * num(({ const Value t214467[] = {Value(e_89782)}; call(r4_89779, undefined, t214467, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t214468[] = {Value((e_89782 + 20.0))}; call(r4_89779, undefined, t214468, uint32_t(1)); }))))), Value(0.2), ({ const Value t214469[] = {(truthy(double(i32(e_89782) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_89778, undefined, t214469, uint32_t(1)); }), Value(false)}; invoke(t214465, NM(349), SITE(135012), t214466, uint32_t(5)); }); });
} }
{ double e_89783 = 0.0;
for (; (e_89783 < 3.0); (e_89783 = (e_89783 + 1.0))) {
{
double x_89784 = (10.0 + (e_89783 * 9.0)); double b_89785 = (0.06 * std::sin(num(({ Value t214471 = get(K2_89773, NM(507), SITE(135013)); add(t214471, Value((e_89783 * 2.0))); })))); Value B14_89786 = ({ const Value t214472[] = {K2_89773, ({ const Value t214473 = Q6_89781; ({ const Value t214474[] = {Value(0.0)}; invoke(t214473, NM(481), SITE(135014), t214474, uint32_t(1)); }); }), ({ const Value t214475 = Q6_89781; ({ const Value t214476[] = {Value(b_89785)}; invoke(t214475, NM(485), SITE(135015), t214476, uint32_t(1)); }); }), get(Q6_89781, NM(302), SITE(135016)), get(Q6_89781, NM(190), SITE(135017))}; call(G.pen5_3198, undefined, t214472, uint32_t(5)); });
(void)({ const Value t214477[] = {K2_89773, B14_89786, Value(x_89784), Value(6.6), ({ const Value t214478[] = {(truthy(double(i32(e_89783) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_89778, undefined, t214478, uint32_t(1)); }), made(SHAPE(575), {Value(0.6)})}; call(G.boat2_3432, undefined, t214477, uint32_t(6)); });
(void)({ const Value t214479 = B14_89786; ({ const Value t214480[] = {Value((x_89784 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t214481[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_89778, undefined, t214481, uint32_t(1)); })}; invoke(t214479, NM(488), SITE(135018), t214480, uint32_t(5)); }); });
if (truthy(({ const bool t214483 = !(e_89783 == 1.0); !t214483 ? Value(t214483) : ({ const Value t214482[] = {K2_89773}; call(G.day13_3513, undefined, t214482, uint32_t(1)); }); }))) {
{
(void)({ const Value t214484[] = {K2_89773, B14_89786, Value((x_89784 - 1.6)), Value(0.7), ({ const Value t214485[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_89778, undefined, t214485, uint32_t(1)); }), ({ const Value t214486[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89778, undefined, t214486, uint32_t(1)); }), Value(0.0)}; call(G.body_3518, undefined, t214484, uint32_t(7)); });
double s2_89787 = (0.4 * std::sin(({ double t214487 = (num(get(K2_89773, NM(507), SITE(135019))) * 1.4); (t214487 + e_89783); })));
(void)({ const Value t214488 = B14_89786; ({ const Value t214489[] = {listed({listed({listed({Value((x_89784 - 1.5)), Value(1.6)}), listed({Value((x_89784 - 4.6)), Value(((-0.3) + (s2_89787 * 0.2)))})}), listed({listed({Value((x_89784 - 1.7)), Value((3.6 + s2_89787))}), listed({Value((x_89784 - 3.9)), Value((-0.3))})})}), ({ const Value t214490[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89778, undefined, t214490, uint32_t(1)); }), Value(1.2)}; invoke(t214488, NM(210), SITE(135020), t214489, uint32_t(3)); }); });
}
} else {
(void)({ const Value t214491 = B14_89786; ({ const Value t214492[] = {listed({listed({listed({Value((x_89784 - 3.0)), Value(1.0)}), listed({Value((x_89784 + 1.0)), Value(3.4)})})}), ({ const Value t214493[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89778, undefined, t214493, uint32_t(1)); }), Value(1.2)}; invoke(t214491, NM(210), SITE(135021), t214492, uint32_t(3)); }); });
}
}
} }
for (Walk t214494(listed({Value(7.0), Value(13.0)})); t214494.next();) { Value a2_89788 = t214494.now();
(void)({ const Value t214495 = K2_89773; ({ const Value t214496[] = {TX(1251), add(get(i_89774, NM(103), SITE(135022)), a2_89788), get(i_89774, NM(522), SITE(135023)), made(SHAPE(2118), {({ const Value t214497 = P15_89777; ({ const Value t214498[] = {Value(1.05)}; invoke(t214497, NM(485), SITE(135024), t214498, uint32_t(1)); }); }), Value(1.0), TX(13417)})}; invoke(t214495, NM(1161), SITE(135025), t214496, uint32_t(4)); }); });
}
(void)({ const Value t214499[] = {K2_89773, P15_89777, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214499, uint32_t(6)); });
return undefined;
}
// function 113570
Value w14869(const Call& c) { (void)c;   const Value x_90173 = c.fn->held_()[0];  Value __90174 = c[0]; Value e_90175 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_90175)) & i32(1.0))) ? add(Value((-12.0)), x_90173) : Value((num(x_90173) - 4.0))), Value((11.0 + (num(e_90175) * 9.0)))}), listed({Value((truthy(double(i32(num(e_90175)) & i32(1.0))) ? (num(x_90173) - 4.0) : (num(x_90173) - 12.0))), Value((20.0 + (num(e_90175) * 9.0)))})});
}
// function 113624
Value w14880(const Call& c) { (void)c;     const Value t215950 = listOf(c[0]); Value x_90228 = element(t215950, 0.0); Value y_90229 = element(t215950, 1.0); 
return f14878(x_90228, y_90229);
}
// function 113771
Value w14895(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90320 = c.fn->held_()[0]; const Value u_90323 = c.fn->held_()[1]; const Value K2_90319 = c.fn->held_()[2]; const Value T6_90321 = c.fn->held_()[3]; const Value f3_90322 = c.fn->held_()[4];   
{ double e_90325 = 0.0;
for (; (e_90325 < 5.0); (e_90325 = (e_90325 + 1.0))) {
{
double X_90326 = (num(({ Value t216228 = add(get(q2_90320, NM(103), SITE(135952)), u_90323); add(t216228, Value((e_90325 * 1.9))); })) - 4.0); Value P15_90327 = ({ const Value t216229[] = {K2_90319, T6_90321, Value(X_90326), ({ Value t216230 = get(q2_90320, NM(522), SITE(135953)); add(t216230, Value((double(i32(e_90325) & i32(1.0)) * 1.6))); })}; call(G.afloat3_3553, undefined, t216229, uint32_t(4)); }); Value c0_90328 = ({ const Value t216231[] = {({ Value t216233 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t216233, Jmod(double(i32(num(({ double t216232 = e_90325; add(Value(t216232), get(q2_90320, NM(532), SITE(135954))); }))) & i32(1023.0)), 5.0)); })}; call(f3_90322, undefined, t216231, uint32_t(1)); }); double b_90329 = (0.04 * std::sin(({ double t216234 = (num(get(K2_90319, NM(507), SITE(135955))) * 1.4); (t216234 + e_90325); })));
(void)({ const Value t216235 = P15_90327; ({ const Value t216236[] = {listed({listed({Value((-0.8)), Value((0.1 + b_90329))}), listed({Value((-0.8)), Value((0.42 + b_90329)), Value(0.0), Value((0.42 + b_90329))}), listed({Value(0.8), Value((0.42 + b_90329)), Value(0.8), Value((0.1 + b_90329))}), listed({Value(0.7), Value(((-0.12) + b_90329)), Value(0.0), Value(((-0.12) + b_90329))}), listed({Value((-0.7)), Value(((-0.12) + b_90329)), Value((-0.8)), Value((0.1 + b_90329))})}), c0_90328}; invoke(t216235, NM(722), SITE(135956), t216236, uint32_t(2)); }); });
if ((e_90325 == 2.0)) {
{
(void)({ const Value t216237 = P15_90327; ({ const Value t216238[] = {Value((-0.32)), Value((0.3 + b_90329)), Value(0.64), Value(0.36), ({ const Value t216239[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_90322, undefined, t216239, uint32_t(1)); })}; invoke(t216237, NM(488), SITE(135957), t216238, uint32_t(5)); }); });
(void)({ const Value t216240 = P15_90327; ({ const Value t216241[] = {Value((-0.34)), Value((0.62 + b_90329)), Value(0.68), Value(0.1), ({ const Value t216242[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_90322, undefined, t216242, uint32_t(1)); })}; invoke(t216240, NM(488), SITE(135958), t216241, uint32_t(5)); }); });
continue;
}
}
Value sk_90330 = ({ const Value t216243[] = {({ Value t216244 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t216244, Jmod(e_90325, 3.0)); })}; call(f3_90322, undefined, t216243, uint32_t(1)); });
(void)({ const Value t216245 = P15_90327; ({ const Value t216246[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_90329))}), listed({Value(0.3), Value((0.42 + b_90329))}), listed({Value(1.0), Value((0.36 + b_90329))})})}), sk_90330, Value(Jmax(1.4, (0.18 * num(get(P15_90327, NM(302), SITE(135959))))))}; invoke(t216245, NM(210), SITE(135960), t216246, uint32_t(3)); }); });
(void)({ const Value t216247 = P15_90327; ({ const Value t216248[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_90329))}), listed({Value(0.12), Value((0.46 + b_90329))})})}), ({ const Value t216249[] = {({ Value t216251 = G.SHADE_3441; element(t216251, Jmod(double(i32(num(({ double t216250 = e_90325; add(Value(t216250), get(q2_90320, NM(532), SITE(135961))); }))) & i32(1023.0)), 6.0)); })}; call(f3_90322, undefined, t216249, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_90327, NM(302), SITE(135962))))))}; invoke(t216247, NM(210), SITE(135963), t216248, uint32_t(3)); }); });
(void)({ const Value t216252 = P15_90327; ({ const Value t216253[] = {Value((-0.62)), Value((0.6 + b_90329)), Value(0.14), sk_90330, Value(false)}; invoke(t216252, NM(349), SITE(135964), t216253, uint32_t(5)); }); });
(void)({ const Value t216254 = P15_90327; ({ const Value t216255[] = {listed({listed({Value((-0.86)), Value((0.66 + b_90329))}), listed({Value((-0.62)), Value((0.82 + b_90329))}), listed({Value((-0.4)), Value((0.66 + b_90329))})}), ({ const Value t216256[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_90322, undefined, t216256, uint32_t(1)); }), Value(false)}; invoke(t216254, NM(487), SITE(135965), t216255, uint32_t(3)); }); });
}
} }
return undefined;
}
// raccoons 114017
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90512 = c[0]; Value q2_90513 = c[1]; Value T6_90514 = c[2]; 
Value P15_90515 = ({ const Value t216772[] = {K2_90512, T6_90514}; call(G.S02_3550, undefined, t216772, uint32_t(2)); }); Value f3_90516 = get(T6_90514, NM(204), SITE(136265));
(void)({ const Value t216773 = P15_90515; ({ const Value t216774[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t216775[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_90516, undefined, t216775, uint32_t(1)); })}; invoke(t216773, NM(487), SITE(136266), t216774, uint32_t(2)); }); });
(void)({ const Value t216776 = P15_90515; ({ const Value t216777[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t216778[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_90516, undefined, t216778, uint32_t(1)); })}; invoke(t216776, NM(487), SITE(136267), t216777, uint32_t(2)); }); });
{ double e_90517 = 0.0;
for (; (e_90517 < 3.0); (e_90517 = (e_90517 + 1.0))) {
{
Value a2_90518 = ({ Value t216780 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t216780, e_90517); }); double b_90519 = ((e_90517 == 1.0) ? 0.92 : 0.0); double d_90520 = ((e_90517 == 2.0) ? (-1.0) : 1.0); Value g_90521 = ({ const Value t216781[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_90516, undefined, t216781, uint32_t(1)); });
(void)({ const Value t216782 = P15_90515; ({ const Value t216783[] = {listed({listed({Value((num(a2_90518) - (0.3 * d_90520))), Value(b_90519)}), listed({Value((num(a2_90518) - (0.36 * d_90520))), Value((b_90519 + 0.36)), a2_90518, Value((b_90519 + 0.34))}), listed({add(a2_90518, Value((0.3 * d_90520))), Value((b_90519 + 0.3)), add(a2_90518, Value((0.28 * d_90520))), Value(b_90519)})}), g_90521}; invoke(t216782, NM(722), SITE(136268), t216783, uint32_t(2)); }); });
double h4_90522 = ((b_90519 + 0.34) + (0.03 * std::sin(({ double t216784 = (num(get(K2_90512, NM(507), SITE(136269))) * 2.0); (t216784 + e_90517); })))); double W9_90523 = Jmax(1.6, (0.12 * num(get(T6_90514, NM(302), SITE(136270)))));
(void)({ const Value t216785 = P15_90515; ({ const Value t216786[] = {listed({listed({add(a2_90518, Value((0.2 * d_90520))), Value((h4_90522 + 0.06))}), listed({add(a2_90518, Value((0.22 * d_90520))), Value((h4_90522 + 0.2))}), listed({add(a2_90518, Value((0.3 * d_90520))), Value((h4_90522 + 0.1))})}), g_90521}; invoke(t216785, NM(487), SITE(136271), t216786, uint32_t(2)); }); });
(void)({ const Value t216787 = P15_90515; ({ const Value t216788[] = {listed({listed({add(a2_90518, Value((0.32 * d_90520))), Value((h4_90522 + 0.1))}), listed({add(a2_90518, Value((0.38 * d_90520))), Value((h4_90522 + 0.19))}), listed({add(a2_90518, Value((0.4 * d_90520))), Value((h4_90522 + 0.06))})}), g_90521}; invoke(t216787, NM(487), SITE(136272), t216788, uint32_t(2)); }); });
(void)({ const Value t216789 = P15_90515; ({ const Value t216790[] = {listed({listed({add(a2_90518, Value((0.18 * d_90520))), Value((h4_90522 + 0.02))}), listed({add(a2_90518, Value((0.28 * d_90520))), Value((h4_90522 + 0.12))}), listed({add(a2_90518, Value((0.4 * d_90520))), Value((h4_90522 + 0.08))}), listed({add(a2_90518, Value((0.52 * d_90520))), Value((h4_90522 - 0.06))}), listed({add(a2_90518, Value((0.34 * d_90520))), Value((h4_90522 - 0.11))}), listed({add(a2_90518, Value((0.2 * d_90520))), Value((h4_90522 - 0.08))})}), g_90521}; invoke(t216789, NM(487), SITE(136273), t216790, uint32_t(2)); }); });
(void)({ const Value t216791 = P15_90515; ({ const Value t216792[] = {listed({listed({add(a2_90518, Value((0.26 * d_90520))), Value((h4_90522 + 0.05))}), listed({add(a2_90518, Value((0.42 * d_90520))), Value((h4_90522 + 0.04))}), listed({add(a2_90518, Value((0.44 * d_90520))), Value((h4_90522 - 0.02))}), listed({add(a2_90518, Value((0.28 * d_90520))), Value((h4_90522 - 0.02))})}), ({ const Value t216793[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_90516, undefined, t216793, uint32_t(1)); }), Value(false)}; invoke(t216791, NM(487), SITE(136274), t216792, uint32_t(3)); }); });
(void)({ const Value t216794 = P15_90515; ({ const Value t216795[] = {listed({listed({listed({Value((num(a2_90518) - (0.3 * d_90520))), Value((b_90519 + 0.1))}), listed({Value((num(a2_90518) - (0.68 * d_90520))), Value((b_90519 + 0.16))})})}), g_90521, Value(W9_90523)}; invoke(t216794, NM(210), SITE(136275), t216795, uint32_t(3)); }); });
(void)({ const Value t216796 = P15_90515; ({ const Value t216797[] = {({ const Value t216798 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t216799[] = {Value(function(w14923, "", 1, {a2_90518, Value(d_90520), Value(b_90519)}, 2))}; invoke(t216798, NM(16), SITE(136276), t216799, uint32_t(1)); }); }), ({ const Value t216800[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_90516, undefined, t216800, uint32_t(1)); }), Value(W9_90523)}; invoke(t216796, NM(210), SITE(136277), t216797, uint32_t(3)); }); });
if (less(get(K2_90512, NM(1436), SITE(136278)), Value(0.3), 1)) {
{
(void)({ Value t216804 = get(K2_90512, NM(186), SITE(136280)); ({ const Value t216803 = ({ const Value t216801 = K2_90512; ({ const Value t216802[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t216801, NM(479), SITE(136279), t216802, uint32_t(2)); }); }); set(t216804, NM(27), t216803, SITE(136281)); t216803; }); });
(void)({ const Value t216805 = get(K2_90512, NM(186), SITE(136282)); ({ const Value t216806[] = {({ const Value t216807 = P15_90515; ({ const Value t216808[] = {add(a2_90518, Value((0.32 * d_90520)))}; invoke(t216807, NM(481), SITE(136283), t216808, uint32_t(1)); }); }), ({ const Value t216809 = P15_90515; ({ const Value t216810[] = {Value((b_90519 + 0.37))}; invoke(t216809, NM(485), SITE(136284), t216810, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t216805, NM(46), SITE(136285), t216806, uint32_t(4)); }); });
}
}
}
} }
{ double e_90525 = 0.0;
for (; (e_90525 < 4.0); (e_90525 = (e_90525 + 1.0))) {
(void)({ const Value t216812 = P15_90515; ({ const Value t216813[] = {Value(((-1.8) + (e_90525 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t216814[] = {({ Value t216815 = G.LOUD_3542; element(t216815, e_90525); })}; call(f3_90516, undefined, t216814, uint32_t(1)); }), Value(false)}; invoke(t216812, NM(488), SITE(136286), t216813, uint32_t(6)); }); });
} }
return undefined;
}
// kindOf6 114152
Value w14929(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90556 = c[0]; Value b_90557 = c[1]; 
Value h4_90558 = ({ const Value t216901[] = {sd_90556, Value(2700.0), b_90557}; call(G.hash_268, undefined, t216901, uint32_t(3)); });
return ((f14930(b_90557, sd_90556) && !f14930(Value((num(b_90557) - 1.0)), sd_90556)) ? TX(13492) : (less(h4_90558, Value(0.5), 0) ? TX(2248) : ((less(h4_90558, Value(0.74), 0) || f14930(b_90557, sd_90556)) ? TX(32) : TX(2248))));
}
// function 114919
Value w15000(const Call& c) { Globals& G = *now_; (void)c;     Value e_90740 = c[0]; 
return ({ const Value t217248 = ({ const Value t217247 = ({ const Value t217246[] = {e_90740}; call(G.night6_3584, undefined, t217246, uint32_t(1)); }); !truthy(t217247) ? t217247 : Value(less(get(e_90740, NM(560), SITE(136547)), Value(70.0), 1)); }); !truthy(t217248) ? t217248 : Value(less(get(e_90740, NM(560), SITE(136548)), Value(170.0), 0)); });
}
// ends3 115409
Value w15035(const Call& c) { (void)c;     Value q2_90816 = c[0]; 
return (less(get(q2_90816, NM(271), SITE(136632)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_90816, NM(271), SITE(136631)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// function 116636
Value w15170(const Call& c) { (void)c;     Value v_91496 = c[0]; 
return Value((num(v_91496) * 0.7));
}
// glass 120610
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92445 = c[0]; Value i_92446 = c[1]; Value B14_92447 = c[2]; Value T6_92448 = c[3]; Value P15_92449 = c[4]; Value mat5_92450 = c[5]; Value F6_92451 = c[6]; 
const Value t221159 = K2_92445; needObject(t221159); Value c2_92452 = get(t221159, NM(186), SITE(138804)); Value L5_92453 = get(t221159, NM(207), SITE(138805)); Value H7_92454 = Value(function(w15396, "H7", 1, {}, 2)); double n3_92455 = 14.0;
for (Walk t221160(listed({Value((-11.9)), Value(11.9)})); t221160.next();) { Value a2_92459 = t221160.now();
{
double y_92460 = (f15396(Value((num(a2_92459) / 14.0))) - 0.1);
(void)({ const Value t221161 = P15_92449; ({ const Value t221162[] = {listed({listed({Value((num(a2_92459) - 0.2)), Value(0.0)}), listed({Value((num(a2_92459) - 0.16)), Value((y_92460 - 1.6))}), listed({Value((num(a2_92459) - 0.3)), Value((y_92460 - 0.5)), Value((num(a2_92459) - 1.9)), Value(y_92460)}), listed({add(a2_92459, Value(1.9)), Value(y_92460)}), listed({add(a2_92459, Value(0.3)), Value((y_92460 - 0.5)), add(a2_92459, Value(0.16)), Value((y_92460 - 1.6))}), listed({add(a2_92459, Value(0.2)), Value(0.0)})}), ({ const Value t221163[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_92450, undefined, t221163, uint32_t(1)); })}; invoke(t221161, NM(722), SITE(138806), t221162, uint32_t(2)); }); });
}
}
(void)({ const Value t221164 = c2_92452; invoke(t221164, NM(119), SITE(138807), nullptr, uint32_t(0)); });
{ double e_92461 = 0.0;
for (; (e_92461 <= n3_92455); (e_92461 = (e_92461 + 1.0))) {
(void)({ const Value t221166 = c2_92452; ({ const Value t221167[] = {({ const Value t221168 = B14_92447; ({ const Value t221169[] = {Value(((((e_92461 / n3_92455) * 2.0) - 1.0) * 14.0))}; invoke(t221168, NM(481), SITE(138808), t221169, uint32_t(1)); }); }), ({ const Value t221170 = B14_92447; ({ const Value t221171[] = {Value(f15396(Value((((e_92461 / n3_92455) * 2.0) - 1.0))))}; invoke(t221170, NM(485), SITE(138809), t221171, uint32_t(1)); }); })}; invoke(t221166, NM(276), SITE(138810), t221167, uint32_t(2)); }); });
} }
{ double e_92462 = n3_92455;
for (; (e_92462 >= 0.0); (e_92462 = (e_92462 - 1.0))) {
(void)({ const Value t221173 = c2_92452; ({ const Value t221174[] = {({ const Value t221175 = F6_92451; ({ const Value t221176[] = {Value(((((e_92462 / n3_92455) * 2.0) - 1.0) * 14.0))}; invoke(t221175, NM(481), SITE(138811), t221176, uint32_t(1)); }); }), ({ const Value t221177 = F6_92451; ({ const Value t221178[] = {Value(f15396(Value((((e_92462 / n3_92455) * 2.0) - 1.0))))}; invoke(t221177, NM(485), SITE(138812), t221178, uint32_t(1)); }); })}; invoke(t221173, NM(276), SITE(138813), t221174, uint32_t(2)); }); });
} }
(void)({ const Value t221179 = c2_92452; invoke(t221179, NM(277), SITE(138814), nullptr, uint32_t(0)); });
(void)({ const Value t221186 = ({ const Value t221180 = K2_92445; ({ const Value t221181[] = {({ const Value t221182 = K2_92445; ({ const Value t221183[] = {({ const Value t221184 = T6_92448; ({ const Value t221185[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t221184, NM(892), SITE(138815), t221185, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L5_92453, NM(65), SITE(138816)))))}; invoke(t221182, NM(480), SITE(138817), t221183, uint32_t(3)); }); }), Value(0.62)}; invoke(t221180, NM(479), SITE(138818), t221181, uint32_t(2)); }); }); set(c2_92452, NM(27), t221186, SITE(138819)); t221186; });
(void)({ const Value t221187 = c2_92452; invoke(t221187, NM(204), SITE(138820), nullptr, uint32_t(0)); });
(void)({ const Value t221189 = ({ const Value t221188[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_92450, undefined, t221188, uint32_t(1)); }); set(c2_92452, NM(289), t221189, SITE(138821)); t221189; });
(void)({ const double t221190 = Jmax(1.0, (0.1 * num(get(P15_92449, NM(302), SITE(138822))))); set(c2_92452, NM(290), Value(t221190), SITE(138823)); t221190; });
(void)({ const Value t221191 = c2_92452; invoke(t221191, NM(119), SITE(138824), nullptr, uint32_t(0)); });
{ double e_92463 = 0.0;
for (; (e_92463 <= n3_92455); (e_92463 = (e_92463 + 1.0))) {
{
double u_92464 = (((e_92463 / n3_92455) * 2.0) - 1.0);
(void)({ const Value t221193 = c2_92452; ({ const Value t221194[] = {({ const Value t221195 = B14_92447; ({ const Value t221196[] = {Value((u_92464 * 14.0))}; invoke(t221195, NM(481), SITE(138825), t221196, uint32_t(1)); }); }), ({ const Value t221197 = B14_92447; ({ const Value t221198[] = {Value(f15396(Value(u_92464)))}; invoke(t221197, NM(485), SITE(138826), t221198, uint32_t(1)); }); })}; invoke(t221193, NM(326), SITE(138827), t221194, uint32_t(2)); }); });
(void)({ const Value t221199 = c2_92452; ({ const Value t221200[] = {({ const Value t221201 = F6_92451; ({ const Value t221202[] = {Value((u_92464 * 14.0))}; invoke(t221201, NM(481), SITE(138828), t221202, uint32_t(1)); }); }), ({ const Value t221203 = F6_92451; ({ const Value t221204[] = {Value(f15396(Value(u_92464)))}; invoke(t221203, NM(485), SITE(138829), t221204, uint32_t(1)); }); })}; invoke(t221199, NM(276), SITE(138830), t221200, uint32_t(2)); }); });
}
} }
(void)({ const Value t221205 = c2_92452; invoke(t221205, NM(291), SITE(138831), nullptr, uint32_t(0)); });
Value top3_92456 = Value(array()); Value low9_92457 = Value(array());
{ double e_92465 = 0.0;
for (; (e_92465 <= n3_92455); (e_92465 = (e_92465 + 1.0))) {
{
double u_92466 = (((e_92465 / n3_92455) * 2.0) - 1.0);
(void)({ const Value t221207 = top3_92456; ({ const Value t221208[] = {listed({Value((u_92466 * 14.4)), Value((f15396(Value(u_92466)) + 0.5))})}; invoke(t221207, NM(2), SITE(138832), t221208, uint32_t(1)); }); });
(void)({ const Value t221209 = low9_92457; ({ const Value t221210[] = {listed({Value((u_92466 * 14.4)), Value((f15396(Value(u_92466)) - 0.06))})}; invoke(t221209, NM(1190), SITE(138833), t221210, uint32_t(1)); }); });
}
} }
{ double e_92467 = 0.0;
for (; (e_92467 < n3_92455); (e_92467 = (e_92467 + 1.0))) {
{
double u_92468 = ((((e_92467 + 0.5) / n3_92455) * 2.0) - 1.0);
(void)({ const Value t221212[] = {K2_92445, P15_92449, Value(((u_92468 * 14.4) - 1.0)), Value(((u_92468 * 14.4) + 1.0)), Value((f15396(Value(u_92468)) + 0.4)), Value(0.5), ({ double t221214 = e_92467; add(Value(t221214), ({ const Value t221213 = get(i_92446, NM(516), SITE(138834)); truthy(t221213) ? t221213 : Value(1.0); })); }), mat5_92450, Value(4.0)}; call(G.leaves2_3832, undefined, t221212, uint32_t(9)); });
}
} }
(void)({ const Value t221215 = P15_92449; ({ const Value t221216[] = {({ Arr* t221217 = array(2); spread(t221217, top3_92456); spread(t221217, low9_92457); Value{t221217}; }), ({ const Value t221218[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_92450, undefined, t221218, uint32_t(1)); })}; invoke(t221215, NM(487), SITE(138835), t221216, uint32_t(2)); }); });
(void)({ const Value t221219[] = {K2_92445, B14_92447, H7_92454, Value(14.0), G.WARM22_3818}; call(G.lampsUnder_3836, undefined, t221219, uint32_t(5)); });
return undefined;
}
// add7 121083
Value w15429(const Call& c) { Globals& G = *now_; (void)c;     Value name_92581 = c[0]; Value q2_92582 = c[1]; Value can5_92583 = c[2]; 
for (Walk t221392(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t221392.next();) { Value k_92584 = t221392.now();
if (equal(Value(kindOf(element(q2_92582, k_92584))), TX(495))) {
(void)({ const Value t221394 = ({ const Value t221393[] = {element(q2_92582, k_92584)}; call(G.P23_2836, undefined, t221393, uint32_t(1)); }); put(q2_92582, k_92584, t221394); t221394; });
}
}
(void)({ const Value t221396 = G.CARS_1682; const Value t221397 = name_92581; Value t221395 = element(t221396, t221397); if (!truthy(t221395)) { t221395 = q2_92582; put(t221396, t221397, t221395); } t221395; });
(void)({ const Value t221399 = G.CAN_1716; const Value t221400 = name_92581; Value t221398 = element(t221399, t221400); if (!truthy(t221398)) { t221398 = can5_92583; put(t221399, t221400, t221398); } t221398; });
return undefined;
}
// massdriver 121296
Value w15441(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92643 = c[0]; Value i_92644 = c[1]; Value T6_92645 = c[2]; 
Value P15_92646 = ({ const Value t221591[] = {K2_92643, i_92644, T6_92645}; call(G.begin2_3862, undefined, t221591, uint32_t(3)); }); Value mat5_92647 = ({ const Value t221592[] = {K2_92643, T6_92645}; call(G.matOf_3879, undefined, t221592, uint32_t(2)); }); const Value t221593 = K2_92643; needObject(t221593); Value L5_92648 = get(t221593, NM(207), SITE(139087)); Value c2_92649 = get(t221593, NM(186), SITE(139088)); double W9_92650 = 360.0; Value l_92652 = ({ const Value t221594 = global(NM(122), SITE(139089)); ({ const Value t221595[] = {made(SHAPE(6), {Value(31.0)}), Value(function(w15443, "", 2, {Value(W9_92650)}, 2))}; invoke(t221594, NM(123), SITE(139090), t221595, uint32_t(2)); }); });
(void)({ const Value t221596 = P15_92646; ({ const Value t221597[] = {({ const Value t221600 = ({ const Value t221598 = l_92652; ({ const Value t221599[] = {Value(function(w15444, "", 2, {}, 2))}; invoke(t221598, NM(70), SITE(139091), t221599, uint32_t(1)); }); }); ({ const Value t221601[] = {Value(function(w15445, "", 1, {}, 2))}; invoke(t221600, NM(206), SITE(139092), t221601, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t221596, NM(210), SITE(139093), t221597, uint32_t(3)); }); });
(void)({ const Value t221602 = P15_92646; ({ const Value t221603[] = {listed({l_92652}), ({ const Value t221604 = T6_92645; ({ const Value t221605[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t221604, NM(484), SITE(139094), t221605, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_92646, NM(302), SITE(139095))))))}; invoke(t221602, NM(210), SITE(139096), t221603, uint32_t(3)); }); });
(void)({ const Value t221606 = P15_92646; ({ const Value t221607[] = {listed({l_92652}), null, Value(0.8)}; invoke(t221606, NM(210), SITE(139097), t221607, uint32_t(3)); }); });
for (Walk t221608(l_92652); t221608.next();) { const Value t221609 = listOf(t221608.now()); Value x_92662 = element(t221609, 0.0); Value y_92663 = element(t221609, 1.0);
{
(void)({ const Value t221610 = P15_92646; ({ const Value t221611[] = {Value((num(x_92662) - 1.4)), Value((num(y_92663) - 4.6)), Value(2.8), Value(9.2), ({ const Value t221612[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_92647, undefined, t221612, uint32_t(1)); })}; invoke(t221610, NM(488), SITE(139098), t221611, uint32_t(5)); }); });
}
}
double u_92653 = (truthy(get(K2_92643, NM(757), SITE(139101))) ? 9.0 : (Jmod(num(({ Value t221613 = get(K2_92643, NM(507), SITE(139099)); add(t221613, Value(Jmod(num(get(i_92644, NM(516), SITE(139100))), 17.0))); })), 17.0) / 2.4));
if ((u_92653 < 1.0)) {
{
double x_92664 = ((-W9_92650) + (((2.0 * W9_92650) * u_92653) * u_92653)); double y_92665 = f15442(x_92664, W9_92650);
(void)({ const Value t221616 = ({ const Value t221614 = K2_92643; ({ const Value t221615[] = {G.CYAN2_3854, Value(0.95)}; invoke(t221614, NM(479), SITE(139102), t221615, uint32_t(2)); }); }); set(c2_92649, NM(27), t221616, SITE(139103)); t221616; });
(void)({ const Value t221617 = c2_92649; ({ const Value t221618[] = {Value((num(({ const Value t221619 = P15_92646; ({ const Value t221620[] = {Value(x_92664)}; invoke(t221619, NM(481), SITE(139104), t221620, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t221621 = P15_92646; ({ const Value t221622[] = {Value(y_92665)}; invoke(t221621, NM(485), SITE(139105), t221622, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t221617, NM(46), SITE(139106), t221618, uint32_t(4)); }); });
(void)({ const Value t221623[] = {K2_92643, ({ const Value t221624 = P15_92646; ({ const Value t221625[] = {Value(x_92664)}; invoke(t221624, NM(481), SITE(139107), t221625, uint32_t(1)); }); }), ({ const Value t221626 = P15_92646; ({ const Value t221627[] = {Value(y_92665)}; invoke(t221626, NM(485), SITE(139108), t221627, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3854, Value(0.7)}; call(G.glow3_3199, undefined, t221623, uint32_t(6)); });
}
} else {
if ((u_92653 < 1.9)) {
{
double q2_92666 = (u_92653 - 1.0); double x_92667 = (W9_92650 + (q2_92666 * 900.0)); double y_92668 = (f15442(W9_92650, W9_92650) + (q2_92666 * 420.0));
(void)({ const Value t221630 = ({ const Value t221628 = K2_92643; ({ const Value t221629[] = {G.WHITE24_3852, Value((1.0 - q2_92666))}; invoke(t221628, NM(479), SITE(139109), t221629, uint32_t(2)); }); }); set(c2_92649, NM(27), t221630, SITE(139110)); t221630; });
(void)({ const Value t221631 = c2_92649; ({ const Value t221632[] = {Value((num(({ const Value t221633 = P15_92646; ({ const Value t221634[] = {Value(x_92667)}; invoke(t221633, NM(481), SITE(139111), t221634, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221635 = P15_92646; ({ const Value t221636[] = {Value(y_92668)}; invoke(t221635, NM(485), SITE(139112), t221636, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221631, NM(46), SITE(139113), t221632, uint32_t(4)); }); });
}
}
}
(void)({ const Value t221637 = P15_92646; ({ const Value t221638[] = {Value(((-W9_92650) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t221639[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_92647, undefined, t221639, uint32_t(1)); })}; invoke(t221637, NM(488), SITE(139114), t221638, uint32_t(5)); }); });
(void)({ L5_92648; undefined; });
return undefined;
}
// snowOn2 122554
Value w15586(const Call& c) { Globals& G = *now_; (void)c;     Value d_93451 = c[0]; 
Value l_93452 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_93453 = 1.0;
for (; ({ double t223247 = i_93453; less(Value(t223247), lengthOf(l_93452, SITE(139939)), 0); }); (i_93453 = (i_93453 + 1.0))) {
if (less(d_93451, element(element(l_93452, i_93453), 0.0), 2)) {
return ({ const Value t223248[] = {element(element(l_93452, (i_93453 - 1.0)), 1.0), element(element(l_93452, i_93453), 1.0), Value(({ double t223250 = (num(d_93451) - num(element(element(l_93452, (i_93453 - 1.0)), 0.0))); (t223250 / ({ Value t223249 = element(element(l_93452, i_93453), 0.0); (num(t223249) - num(element(element(l_93452, (i_93453 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t223248, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// swanboats 125667
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94242 = c[0]; Value i_94243 = c[1]; Value T6_94244 = c[2]; 
{ double e_94245 = 0.0;
for (; (e_94245 < 5.0); (e_94245 = (e_94245 + 1.0))) {
{
const Value t224943 = listOf(({ const Value t224941[] = {({ Value t224942 = get(K2_94242, NM(507), SITE(140796)); add(t224942, Value((40.0 * e_94245))); }), Value((0.5 + (0.12 * e_94245))), Value(11.0), Value(2.0)}; call(G.lap_2996, undefined, t224941, uint32_t(4)); })); Value u_94246 = element(t224943, 0.0); Value off3_94247 = element(t224943, 1.0); Value h4_94248 = element(t224943, 2.0); Value z_94249 = add(({ Value t224944 = get(i_94243, NM(522), SITE(140797)); add(t224944, Value((3.0 * e_94245))); }), off3_94247); Value P15_94250 = ({ const Value t224945[] = {K2_94242, ({ const Value t224946 = K2_94242; ({ const Value t224947[] = {add(({ Value t224948 = get(i_94243, NM(103), SITE(140798)); add(t224948, Value(((e_94245 - 2.0) * 13.0))); }), u_94246), z_94249}; invoke(t224946, NM(523), SITE(140799), t224947, uint32_t(2)); }); }), ({ const Value t224949 = K2_94242; ({ const Value t224950[] = {Value(0.0), z_94249}; invoke(t224949, NM(524), SITE(140800), t224950, uint32_t(2)); }); }), Value(({ Value t224951 = get(K2_94242, NM(116), SITE(140801)); (num(t224951) / num(add(z_94249, get(K2_94242, NM(517), SITE(140802))))); })), get(T6_94244, NM(49), SITE(140803)), ({ const Value t224952[] = {h4_94248, Value(0.5)}; call(G.broad_2998, undefined, t224952, uint32_t(2)); })}; call(G.pen6_3919, undefined, t224945, uint32_t(6)); });
Value q2_94251 = ({ const Value t224953 = T6_94244; ({ const Value t224954[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t224953, NM(484), SITE(140804), t224954, uint32_t(1)); }); });
(void)({ const Value t224955 = P15_94250; ({ const Value t224956[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_94251}; invoke(t224955, NM(722), SITE(140805), t224956, uint32_t(2)); }); });
(void)({ const Value t224957 = P15_94250; ({ const Value t224958[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t224959 = T6_94244; ({ const Value t224960[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t224959, NM(484), SITE(140806), t224960, uint32_t(1)); }); }), Value(false)}; invoke(t224957, NM(487), SITE(140807), t224958, uint32_t(3)); }); });
(void)({ const Value t224961 = P15_94250; ({ const Value t224962[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t224963 = T6_94244; ({ const Value t224964[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t224963, NM(484), SITE(140808), t224964, uint32_t(1)); }); })}; invoke(t224961, NM(488), SITE(140809), t224962, uint32_t(5)); }); });
}
} }
return undefined;
}
// tint 126397
Value w15773(const Call& c) { (void)c;   const Value f3_94662 = c.fn->held_()[0];  Value q2_94667 = c[0]; 
return (((equal(Value(kindOf(q2_94667)), TX(495)) && equal(element(q2_94667, 0.0), TX(1791))) && equal(lengthOf(q2_94667, SITE(141446)), Value(7.0))) ? ({ const Value t226166[] = {f15771(q2_94667)}; call(f3_94662, undefined, t226166, uint32_t(1)); }) : q2_94667);
}
// fieldshrine 126748
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94915 = c[0]; Value q2_94916 = c[1]; Value T6_94917 = c[2]; 
Value P15_94918 = ({ const Value t226902[] = {K2_94915, T6_94917}; call(G.at11_4075, undefined, t226902, uint32_t(2)); }); Value f3_94919 = ({ const Value t226903[] = {K2_94915}; call(G.near6_3195, undefined, t226903, uint32_t(1)); });
(void)({ const Value t226904[] = {K2_94915, P15_94918, Value((-1.6)), Value(8.0), TX(2447), ({ const Value t226905[] = {get(q2_94916, NM(532), SITE(141847)), Value(6.0)}; call(G.mod2_3982, undefined, t226905, uint32_t(2)); })}; call(G.grow2_3969, undefined, t226904, uint32_t(6)); });
(void)({ const Value t226906[] = {K2_94915, P15_94918, Value(2.4), Value(6.0), TX(2390), ({ const Value t226907[] = {add(get(q2_94916, NM(532), SITE(141848)), Value(1.0)), Value(6.0)}; call(G.mod2_3982, undefined, t226907, uint32_t(2)); })}; call(G.grow2_3969, undefined, t226906, uint32_t(6)); });
(void)({ const Value t226908[] = {K2_94915, P15_94918, Value((-0.6)), Value(2.4), G.VERM_3913, Value(object())}; call(G.torii_3939, undefined, t226908, uint32_t(6)); });
(void)({ const Value t226909 = P15_94918; ({ const Value t226910[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t226911[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_94919, undefined, t226911, uint32_t(1)); })}; invoke(t226909, NM(488), SITE(141849), t226910, uint32_t(5)); }); });
(void)({ const Value t226912 = P15_94918; ({ const Value t226913[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t226914[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_94919, undefined, t226914, uint32_t(1)); })}; invoke(t226912, NM(488), SITE(141850), t226913, uint32_t(5)); }); });
(void)({ const Value t226915 = P15_94918; ({ const Value t226916[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t226917[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_94919, undefined, t226917, uint32_t(1)); })}; invoke(t226915, NM(487), SITE(141851), t226916, uint32_t(2)); }); });
return undefined;
}
// bearsign 127325
Value w15881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95352 = c[0]; Value q2_95353 = c[1]; Value T6_95354 = c[2]; 
Value P15_95355 = ({ const Value t228192[] = {K2_95352, T6_95354}; call(G.at11_4075, undefined, t228192, uint32_t(2)); }); Value f3_95356 = ({ const Value t228193[] = {K2_95352}; call(G.near6_3195, undefined, t228193, uint32_t(1)); });
(void)({ const Value t228194[] = {K2_95352, P15_95355, Value(0.0), Value(2.5)}; call(G.mast3_4084, undefined, t228194, uint32_t(4)); });
(void)({ const Value t228195 = P15_95355; ({ const Value t228196[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t228197[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_95356, undefined, t228197, uint32_t(1)); })}; invoke(t228195, NM(488), SITE(142601), t228196, uint32_t(5)); }); });
(void)({ const Value t228198 = P15_95355; ({ const Value t228199[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t228200[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95356, undefined, t228200, uint32_t(1)); })}; invoke(t228198, NM(722), SITE(142602), t228199, uint32_t(2)); }); });
(void)({ const Value t228201 = P15_95355; ({ const Value t228202[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t228203[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95356, undefined, t228203, uint32_t(1)); }), Value(false)}; invoke(t228201, NM(349), SITE(142603), t228202, uint32_t(5)); }); });
(void)({ const Value t228204 = P15_95355; ({ const Value t228205[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t228206[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95356, undefined, t228206, uint32_t(1)); }), Value(false)}; invoke(t228204, NM(349), SITE(142604), t228205, uint32_t(5)); }); });
(void)({ const Value t228207 = P15_95355; ({ const Value t228208[] = {TX(13809), Value(0.0), Value(1.3), Value(0.22), ({ const Value t228209[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_95356, undefined, t228209, uint32_t(1)); })}; invoke(t228207, NM(39), SITE(142605), t228208, uint32_t(5)); }); });
return undefined;
}
// dry4 127888
Value w15932(const Call& c) { (void)c;     Value e_95589 = c[0]; 
return Value(less(get(get(e_95589, NM(504), SITE(142918)), NM(542), SITE(142919)), Value(0.15), 0));
}
// function 128497
Value w15971(const Call& c) { Globals& G = *now_; (void)c;     Value e_95721 = c[0]; 
return ({ const Value t228884 = ({ const Value t228882[] = {e_95721}; call(G.night8_4119, undefined, t228882, uint32_t(1)); }); !truthy(t228884) ? t228884 : Value(!truthy(({ const Value t228883[] = {e_95721}; call(G.white_4122, undefined, t228883, uint32_t(1)); }))); });
}
// clip 129158
Value w16043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_96069 = c[0]; 
for (Walk t229596(({ Arr* t229597 = array(2); t229597->push(get(self, NM(256), SITE(143450))); spread(t229597, ({ const Value t229601 = ({ Value t229599; t229599 = ({ const Value t229600 = get(self, NM(2810), SITE(143451)); if (t229600.none()) goto L229598; invoke(t229600, NM(1419), SITE(143452), nullptr, uint32_t(0)); }); L229598: t229599; }); truthy(t229601) ? t229601 : Value(array()); })); Value{t229597}; })); t229596.next();) { Value c2_96070 = t229596.now();
if (truthy(on14_96069)) {
(void)({ const Value t229602 = Value(function(w16044, "", 0, {}, 2)); set(c2_96070, NM(121), t229602, SITE(143453)); t229602; });
} else {
(void)eraseName(c2_96070, NM(121));
}
}
return undefined;
}
// function 129407
Value w16067(const Call& c) { (void)c; Value self = c.self;    Value a2_96163 = c[0]; Value b_96164 = c[1]; Value side8_96165 = c[2]; 
Box* out10_96166 = box(Value(array()));
(void)({ const Value t229786 = self; ({ const Value t229787[] = {Value((num(add(a2_96163, b_96164)) / 2.0)), Value(function(w16068, "", 1, {a2_96163, b_96164, side8_96165, Value(reinterpret_cast<uint64_t>(out10_96166), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t229786, NM(1937), SITE(143633), t229787, uint32_t(4)); }); });
return out10_96166->v;
}
// warm12 129916
Value w16087(const Call& c) { Globals& G = *now_; (void)c;     Value c2_96213 = c[0]; 
double k_96214 = (1.0 - num(({ const Value t229835[] = {Value(({ Value t229840 = ({ const Value t229836 = global(NM(14), SITE(143678)); ({ Arr* t229837 = array(1); spread(t229837, c2_96213); const Value t229837r = invoke(t229836, NM(130), SITE(143679), t229837->a, uint32_t(t229837->n)); keep(t229837); t229837r; }); }); (num(t229840) - num(({ const Value t229838 = global(NM(14), SITE(143680)); ({ Arr* t229839 = array(1); spread(t229839, c2_96213); const Value t229839r = invoke(t229838, NM(134), SITE(143681), t229839->a, uint32_t(t229839->n)); keep(t229839); t229839r; }); }))); })), Value(6.0), Value(30.0)}; call(G.ease_267, undefined, t229835, uint32_t(3)); }))); double l_96215 = (num(({ Value t229842 = ({ Value t229841 = element(c2_96213, 0.0); add(t229841, element(c2_96213, 1.0)); }); add(t229842, element(c2_96213, 2.0)); })) / 3.0);
return ((k_96214 > 0.0) ? listed({({ const Value t229843[] = {element(c2_96213, 0.0), Value((l_96215 * 1.035)), Value(k_96214)}; call(G.mix3_265, undefined, t229843, uint32_t(3)); }), ({ const Value t229844[] = {element(c2_96213, 1.0), Value((l_96215 * 1.005)), Value(k_96214)}; call(G.mix3_265, undefined, t229844, uint32_t(3)); }), ({ const Value t229845[] = {element(c2_96213, 2.0), Value((l_96215 * 0.915)), Value(k_96214)}; call(G.mix3_265, undefined, t229845, uint32_t(3)); })}) : c2_96213);
}
// far_ 129955
Value w16093(const Call& c) { (void)c;     Value a2_96239 = c[0]; Value b_96240 = c[1]; 
return Value(({ double t229885 = ({ Value t229883 = element(get(a2_96239, NM(124), SITE(143729)), 0.0); (num(t229883) - num(element(get(b_96240, NM(124), SITE(143730)), 0.0))); }); Jhypot(t229885, ({ Value t229884 = element(get(a2_96239, NM(124), SITE(143731)), 2.0); (num(t229884) - num(element(get(b_96240, NM(124), SITE(143732)), 2.0))); })); }));
}
// one8 131014
Value w16124(const Call& c) { (void)c;     Value c2_96340 = c[0]; 
return ({ const Value t230004 = c2_96340; ({ const Value t230005[] = {Value(function(w16125, "", 1, {}, 2))}; invoke(t230004, NM(16), SITE(143812), t230005, uint32_t(1)); }); });
}
// function 131252
Value w16156(const Call& c) { (void)c;   const Value S44_96604 = c.fn->held_()[0];  Value x2_96629 = c[0]; Value o2_96630 = c[1]; 
return ({ const Value t230440 = S44_96604; ({ const Value t230441[] = {x2_96629, o2_96630}; invoke(t230440, NM(140), SITE(144019), t230441, uint32_t(2)); }); });
}
// function 131945
Value w16228(const Call& c) { (void)c;      
return Value(0.0);
}
// wagon 131950
Value w16229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_97045 = c[0]; Value j_97046 = c[1]; Value n3_97047 = c[2]; Value f3_97048 = c[3]; Value b_97049 = c[4]; Value r4_97050 = c[5]; Value far8_97051 = c[6]; Value seed2_97052 = c[7]; 
Value L5_97053 = get(self, NM(207), SITE(144402)); Value d_97054 = listed({Value(({ Value t231036 = element(f3_97048, 0.0); (num(t231036) - num(element(b_97049, 0.0))); })), Value(({ Value t231037 = element(f3_97048, 1.0); (num(t231037) - num(element(b_97049, 1.0))); })), Value(({ Value t231038 = element(f3_97048, 2.0); (num(t231038) - num(element(b_97049, 2.0))); }))}); double len3_97055 = ({ const double t231040 = ({ Value t231039 = element(d_97054, 0.0); Jhypot(num(t231039), num(element(d_97054, 2.0))); }); truthy(t231040) ? t231040 : 1.0; }); Value U2_97056 = ({ const Value t231041 = d_97054; ({ const Value t231042[] = {Value(function(w16230, "", 1, {Value(len3_97055)}, 2))}; invoke(t231041, NM(16), SITE(144403), t231042, uint32_t(1)); }); }); Value V5_97057 = listed({Value((-num(element(U2_97056, 2.0)))), Value(0.0), element(U2_97056, 0.0)}); Value m3_97058 = ({ const Value t231043 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t231044[] = {Value(function(w16231, "", 1, {f3_97048, b_97049}, 2))}; invoke(t231043, NM(16), SITE(144404), t231044, uint32_t(1)); }); }); double h4_97059 = (len3_97055 / 2.0); double near14_97061 = ((({ double t231047 = ({ Value t231045 = element(m3_97058, 0.0); (num(t231045) * num(element(V5_97057, 0.0))); }); (t231047 + ({ Value t231046 = element(m3_97058, 2.0); (num(t231046) * num(element(V5_97057, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back6_97062 = ((({ double t231050 = ({ Value t231048 = element(m3_97058, 0.0); (num(t231048) * num(element(U2_97056, 0.0))); }); (t231050 + ({ Value t231049 = element(m3_97058, 2.0); (num(t231049) * num(element(U2_97056, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_97064 = get(self, NM(65), SITE(144405));

Value glass3_97068 = (less(dim15_97064, Value(0.3), 1) ? ({ const Value t231051[] = {G.GLASS10_4344, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_97064}; call(G.mix33_4341, undefined, t231051, uint32_t(3)); }) : G.GLASS10_4344); double gk_97069 = (less(dim15_97064, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_97071 = Value(function(w16239, "lamp8", 2, {dim15_97064, m3_97058, U2_97056, V5_97057, self}, 2));

bool first4_97073 = equal(j_97046, Value(0.0)); bool last4_97074 = equal(j_97046, Value((num(n3_97047) - 1.0)));
(void)f16237(h4_97059, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
if (equal(what_97045, TX(13828))) {
{
double w2_97128 = 1.68; double N8_97129 = 13.0;
if ((first4_97073 || last4_97074)) {
{
double g_97130 = (first4_97073 ? 1.0 : (-1.0));
(void)f16240(g_97130, N8_97129, 1.1, 4.5, w2_97128, G.WHITE26_4335, h4_97059, L5_97053, near14_97061, back6_97062, m3_97058, U2_97056, V5_97057);
(void)f16236(((g_97130 > 0.0) ? (-h4_97059) : ((-h4_97059) + N8_97129)), ((g_97130 > 0.0) ? (h4_97059 - N8_97129) : h4_97059), 0.9, 4.5, w2_97128, G.WHITE26_4335, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value(((g_97130 > 0.0) ? (-h4_97059) : ((-h4_97059) + (N8_97129 * 0.3)))), Value(((g_97130 > 0.0) ? (h4_97059 - (N8_97129 * 0.3)) : h4_97059)), 1.5, 2.0, w2_97128, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16238(((g_97130 > 0.0) ? ((-h4_97059) + 2.0) : (((-h4_97059) + N8_97129) + 1.0)), ((g_97130 > 0.0) ? ((h4_97059 - N8_97129) - 1.0) : (h4_97059 - 2.0)), 2.6, 3.4, w2_97128, 1.4, 0.8, far8_97051, glass3_97068, gk_97069, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)({ const Value t231052 = L5_97053; ({ const Value t231053[] = {f16232(Value((g_97130 * (h4_97059 - (N8_97129 * 0.5)))), Value(3.5), Value((-1.0)), m3_97058, U2_97056, V5_97057), f16232(Value((g_97130 * (h4_97059 - (N8_97129 * 0.5)))), Value(3.5), Value(1.0), m3_97058, U2_97056, V5_97057), f16232(Value((g_97130 * (h4_97059 - (N8_97129 * 0.72)))), Value(4.15), Value(1.0), m3_97058, U2_97056, V5_97057), f16232(Value((g_97130 * (h4_97059 - (N8_97129 * 0.72)))), Value(4.15), Value((-1.0)), m3_97058, U2_97056, V5_97057), G.GLASS10_4344, Value(3.0)}; invoke(t231052, NM(767), SITE(144406), t231053, uint32_t(6)); }); });
(void)({ const Value t231054[] = {Value((g_97130 * h4_97059)), Value(1.7)}; call(lamp8_97071, undefined, t231054, uint32_t(2)); });
}
} else {
{
(void)f16236((-h4_97059), h4_97059, 0.9, 4.5, w2_97128, G.WHITE26_4335, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value((-h4_97059)), Value(h4_97059), 1.5, 2.0, w2_97128, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16238(((-h4_97059) + 2.0), (h4_97059 - 2.0), 2.6, 3.4, w2_97128, 1.4, 0.8, far8_97051, glass3_97068, gk_97069, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
}
}
return undefined;
}
}
if (equal(what_97045, TX(13827))) {
{
double w2_97131 = 1.42; Value c3_97132 = get(self, NM(417), SITE(144407)); Value body3_97133 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f16236((-h4_97059), h4_97059, 0.55, 3.42, w2_97131, body3_97133, listed({Value(170.0), Value(176.0), Value(178.0)}), back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value((-h4_97059)), Value(h4_97059), 2.95, 3.28, w2_97131, c3_97132, 3.0, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
if ((std::fabs(num(far8_97051)) > 500.0)) {
(void)f16235(Value(((-h4_97059) + 1.0)), Value((h4_97059 - 1.0)), 1.75, 2.7, w2_97131, ({ const Value t231055[] = {glass3_97068, body3_97133, Value(0.4)}; call(G.mix33_4341, undefined, t231055, uint32_t(3)); }), gk_97069, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
} else {
{ double e_97134 = 0.0;
for (; (e_97134 < 4.0); (e_97134 = (e_97134 + 1.0))) {
{
double a2_97135 = (((-h4_97059) + 1.42) + (e_97134 * 4.95));
(void)f16235(Value(a2_97135), Value((a2_97135 + 1.48)), 0.7, 1.55, w2_97131, c3_97132, 3.0, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
for (Walk t231057(listed({Value((a2_97135 + 0.08)), Value((a2_97135 + 0.8))})); t231057.next();) { Value u_97136 = t231057.now();
(void)f16235(u_97136, add(u_97136, Value(0.6)), 1.65, 2.75, w2_97131, glass3_97068, gk_97069, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
}
(void)f16235(Value((a2_97135 + 2.1)), Value((a2_97135 + 4.1)), 1.67, 2.72, w2_97131, glass3_97068, gk_97069, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
}
} }
}
if (((first4_97073 && (back6_97062 > 0.0)) || (last4_97074 && (back6_97062 < 0.0)))) {
{
double u_97137 = (back6_97062 * h4_97059);
for (Walk t231058(listed({listed({Value(0.55), Value(3.42), Value(w2_97131), c3_97132, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t231058.next();) { const Value t231059 = listOf(t231058.now()); Value y02_97138 = element(t231059, 0.0); Value y12_97139 = element(t231059, 1.0); Value v_97140 = element(t231059, 2.0); Value q2_97141 = element(t231059, 3.0); Value z_97142 = element(t231059, 4.0); Value e_97143 = element(t231059, 5.0);
(void)({ const Value t231060 = L5_97053; ({ const Value t231061[] = {({ double t231062 = (u_97137 + (back6_97062 * num(e_97143))); f16232(Value(t231062), y02_97138, Value((-num(v_97140))), m3_97058, U2_97056, V5_97057); }), f16232(Value((u_97137 + (back6_97062 * num(e_97143)))), y02_97138, v_97140, m3_97058, U2_97056, V5_97057), f16232(Value((u_97137 + (back6_97062 * num(e_97143)))), y12_97139, v_97140, m3_97058, U2_97056, V5_97057), ({ double t231063 = (u_97137 + (back6_97062 * num(e_97143))); f16232(Value(t231063), y12_97139, Value((-num(v_97140))), m3_97058, U2_97056, V5_97057); }), q2_97141, z_97142}; invoke(t231060, NM(767), SITE(144408), t231061, uint32_t(6)); }); });
}
}
}
if (first4_97073) {
(void)({ const Value t231064[] = {Value(h4_97059), Value(1.2)}; call(lamp8_97071, undefined, t231064, uint32_t(2)); });
}
if (last4_97074) {
(void)({ const Value t231065[] = {Value((-h4_97059)), Value(1.2)}; call(lamp8_97071, undefined, t231065, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_97045, TX(12615))) {
{
double engines_97144 = (2.0 + double(i32((num(({ const Value t231066[] = {Value(5.0)}; call(r4_97050, undefined, t231066, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_97145 = (less(({ const Value t231068[] = {Value(6.0)}; call(r4_97050, undefined, t231068, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t231067[] = {Value(6.0)}; call(r4_97050, undefined, t231067, uint32_t(1)); }), Value(0.8), 0) ? TX(12533) : TX(12534))); double w2_97146 = 1.5;
if (less(j_97046, Value(engines_97144), 0)) {
{
Value c3_97147 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f16236((-h4_97059), (h4_97059 - 0.3), 1.0, 1.9, w2_97146, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16236(((-h4_97059) + 0.6), (h4_97059 - 4.8), 1.9, 4.3, 1.15, c3_97147, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16236((h4_97059 - 4.6), (h4_97059 - 2.0), 1.9, 4.8, w2_97146, c3_97147, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16236((h4_97059 - 2.0), (h4_97059 - 0.5), 1.9, 3.0, 1.0, c3_97147, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value((h4_97059 - 4.0)), Value((h4_97059 - 2.6)), 3.4, 4.3, w2_97146, G.GLASS10_4344, 3.0, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
if (first4_97073) {
(void)({ const Value t231069[] = {Value(h4_97059), Value(3.2)}; call(lamp8_97071, undefined, t231069, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_97145, TX(71)) || (Jmod(num(j_97046), 9.0) < 3.0))) {
{
(void)f16236((-h4_97059), h4_97059, 0.9, 1.25, 1.3, G.DARK9_4334, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
Value a2_97148 = ({ const Value t231070[] = {add(Value(10.0), j_97046)}; call(r4_97050, undefined, t231070, uint32_t(1)); });
(void)f16236(((-h4_97059) + 0.7), (h4_97059 - 0.7), 1.25, 3.95, 1.3, ({ Value t231072 = G.BOX4_4342; element(t231072, double(i32((num(({ const Value t231071[] = {add(Value(20.0), j_97046)}; call(r4_97050, undefined, t231071, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
if (less(a2_97148, Value(0.16), 3)) {
{
double q2_97149 = (less(a2_97148, Value(0.4), 0) ? 2.6 : 0.0);
(void)f16236((((-h4_97059) + 0.7) + q2_97149), ((h4_97059 - 0.7) - q2_97149), 3.98, 6.7, 1.3, ({ Value t231074 = G.BOX4_4342; element(t231074, double(i32((num(({ const Value t231073[] = {add(Value(60.0), j_97046)}; call(r4_97050, undefined, t231073, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
}
}
}
} else {
if (equal(kind3_97145, TX(12533))) {
{
Value c3_97150 = ({ Value t231075 = G.BOX4_4342; element(t231075, (truthy(Jmod(num(j_97046), 5.0)) ? 6.0 : 4.0)); });
(void)f16236((-h4_97059), h4_97059, 0.9, 1.2, 1.2, G.DARK9_4334, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
{ double e_97152 = 0.0;
for (; (e_97152 < 5.0); (e_97152 = (e_97152 + 1.0))) {
{
const Value t231077 = listOf(f16241(e_97152)); Value v0_97154 = element(t231077, 0.0); Value y02_97155 = element(t231077, 1.0); const Value t231078 = listOf(f16241((e_97152 + 1.0))); Value v1_97156 = element(t231078, 0.0); Value y12_97157 = element(t231078, 1.0);
(void)({ const Value t231079 = L5_97053; ({ const Value t231080[] = {f16232(Value(((-h4_97059) + 1.0)), y02_97155, Value((near14_97061 * num(v0_97154))), m3_97058, U2_97056, V5_97057), f16232(Value((h4_97059 - 1.0)), y02_97155, Value((near14_97061 * num(v0_97154))), m3_97058, U2_97056, V5_97057), f16232(Value((h4_97059 - 1.0)), y12_97157, Value((near14_97061 * num(v1_97156))), m3_97058, U2_97056, V5_97057), f16232(Value(((-h4_97059) + 1.0)), y12_97157, Value((near14_97061 * num(v1_97156))), m3_97058, U2_97056, V5_97057), f16233(c3_97150, (0.78 + (0.1 * e_97152))), Value(3.0)}; invoke(t231079, NM(767), SITE(144409), t231080, uint32_t(6)); }); });
}
} }
double u_97151 = (back6_97062 * (h4_97059 - 1.0));
{ double e_97159 = 0.0;
for (; (e_97159 < 8.0); (e_97159 = (e_97159 + 1.0))) {
{
double q2_97160 = ((e_97159 * M_PI) / 4.0); double q1_97161 = (q2_97160 + (M_PI / 4.0));
(void)({ const Value t231082 = L5_97053; ({ const Value t231083[] = {f16232(Value(u_97151), Value(2.8), Value(0.0), m3_97058, U2_97056, V5_97057), f16232(Value(u_97151), Value((2.8 + (1.5 * std::sin(q2_97160)))), Value((1.5 * std::cos(q2_97160))), m3_97058, U2_97056, V5_97057), f16232(Value(u_97151), Value((2.8 + (1.5 * std::sin(q1_97161)))), Value((1.5 * std::cos(q1_97161))), m3_97058, U2_97056, V5_97057), f16232(Value(u_97151), Value(2.8), Value(0.0), m3_97058, U2_97056, V5_97057), f16233(c3_97150, 0.75), Value(3.0)}; invoke(t231082, NM(767), SITE(144410), t231083, uint32_t(6)); }); });
}
} }
(void)f16236((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK9_4334, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
}
} else {
{
Value c3_97162 = ({ Value t231084 = G.BOX4_4342; element(t231084, (truthy(Jmod(num(j_97046), 4.0)) ? 4.0 : 5.0)); });
(void)f16236(((-h4_97059) + 0.4), (h4_97059 - 0.4), 2.0, 4.6, w2_97146, c3_97162, listed({Value(58.0), Value(54.0), Value(52.0)}), back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value(((-h4_97059) + 3.0)), Value((h4_97059 - 3.0)), 1.0, 2.0, 1.1, f16233(c3_97162, 0.7), MISSING, MISSING, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
}
}
}
return undefined;
}
}
if (equal(what_97045, TX(13829))) {
{
double w2_97163 = 1.45;
if (first4_97073) {
{
Value c3_97164 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f16236((-h4_97059), (h4_97059 - 3.0), 1.0, 4.1, w2_97163, c3_97164, listed({Value(92.0), Value(60.0), Value(54.0)}), back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16240(1.0, 3.0, 2.2, 4.1, w2_97163, c3_97164, h4_97059, L5_97053, near14_97061, back6_97062, m3_97058, U2_97056, V5_97057);
(void)f16235(Value((-h4_97059)), Value((h4_97059 - 0.4)), 1.6, 2.1, w2_97163, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value((h4_97059 - 3.6)), Value((h4_97059 - 2.2)), 2.9, 3.7, w2_97163, G.GLASS10_4344, 3.0, 0.03, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)({ const Value t231085[] = {Value(h4_97059), Value(2.2)}; call(lamp8_97071, undefined, t231085, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t231086 = listed({Value(54.0), Value(86.0), Value(140.0)}); f16236((-h4_97059), h4_97059, 1.0, 3.9, w2_97163, t231086, listed({Value(74.0), Value(76.0), Value(78.0)}), back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057); });
(void)f16235(Value((-h4_97059)), Value(h4_97059), 2.05, 3.15, w2_97163, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value((-h4_97059)), Value(h4_97059), 1.25, 1.5, w2_97163, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16238(((-h4_97059) + 1.4), (h4_97059 - 1.2), 2.2, 3.0, w2_97163, 2.24, 1.35, far8_97051, glass3_97068, gk_97069, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
if (last4_97074) {
(void)({ const Value t231087[] = {Value((-h4_97059)), Value(1.6)}; call(lamp8_97071, undefined, t231087, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_97045, TX(2391))) {
{
double w2_97165 = 1.42; Value c3_97166 = ({ Value t231088 = G.LOCAL_4343; element(t231088, double(i32(Jmod((Jmod(num(seed2_97052), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f16236((-h4_97059), h4_97059, 0.9, 3.8, w2_97165, c3_97166, listed({Value(150.0), Value(154.0), Value(156.0)}), back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value((-h4_97059)), Value(h4_97059), 1.95, 3.15, w2_97165, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16238(((-h4_97059) + 1.6), (h4_97059 - 1.4), 2.1, 3.0, w2_97165, 2.0, 1.5, far8_97051, glass3_97068, gk_97069, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
double u_97167 = (back6_97062 * h4_97059);
(void)({ const Value t231089 = L5_97053; ({ const Value t231090[] = {f16232(Value((u_97167 + (back6_97062 * 0.03))), Value(2.2), Value((-1.0)), m3_97058, U2_97056, V5_97057), f16232(Value((u_97167 + (back6_97062 * 0.03))), Value(2.2), Value(1.0), m3_97058, U2_97056, V5_97057), f16232(Value((u_97167 + (back6_97062 * 0.03))), Value(3.1), Value(1.0), m3_97058, U2_97056, V5_97057), f16232(Value((u_97167 + (back6_97062 * 0.03))), Value(3.1), Value((-1.0)), m3_97058, U2_97056, V5_97057), glass3_97068, Value(gk_97069)}; invoke(t231089, NM(767), SITE(144411), t231090, uint32_t(6)); }); });
if (first4_97073) {
(void)({ const Value t231091[] = {Value(h4_97059), Value(1.7)}; call(lamp8_97071, undefined, t231091, uint32_t(2)); });
}
if (last4_97074) {
(void)({ const Value t231092[] = {Value((-h4_97059)), Value(1.7)}; call(lamp8_97071, undefined, t231092, uint32_t(2)); });
}
return undefined;
}
}
bool red_97075 = equal(what_97045, TX(12393)); double w_97076 = (red_97075 ? 1.32 : 1.48); Value c2_97077 = (red_97075 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first4_97073 && !red_97075)) {
{
(void)f16240(1.0, 7.0, 1.4, 4.1, w_97076, c2_97077, h4_97059, L5_97053, near14_97061, back6_97062, m3_97058, U2_97056, V5_97057);
(void)f16236((-h4_97059), (h4_97059 - 7.0), 1.0, 4.1, w_97076, c2_97077, listed({Value(120.0), Value(116.0), Value(114.0)}), back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)({ const Value t231093 = L5_97053; ({ const Value t231094[] = {f16232(Value((h4_97059 - 3.4)), Value(3.05), Value((-1.1)), m3_97058, U2_97056, V5_97057), f16232(Value((h4_97059 - 3.4)), Value(3.05), Value(1.1), m3_97058, U2_97056, V5_97057), f16232(Value((h4_97059 - 5.0)), Value(3.75), Value(1.1), m3_97058, U2_97056, V5_97057), f16232(Value((h4_97059 - 5.0)), Value(3.75), Value((-1.1)), m3_97058, U2_97056, V5_97057), G.GLASS10_4344, Value(3.0)}; invoke(t231093, NM(767), SITE(144412), t231094, uint32_t(6)); }); });
}
} else {
(void)f16236((-h4_97059), h4_97059, 1.0, (red_97075 ? 3.7 : 4.1), w_97076, c2_97077, listed({Value(122.0), Value(118.0), Value(116.0)}), back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
}
(void)f16235(Value((-h4_97059)), Value(((first4_97073 && !red_97075) ? (h4_97059 - 3.0) : h4_97059)), 1.05, 1.45, w_97076, f16233(c2_97077, 0.72), 3.0, 0.015, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16238(((-h4_97059) + 1.2), (first4_97073 ? (h4_97059 - (red_97075 ? 5.0 : 8.0)) : (h4_97059 - 1.0)), 2.2, 3.15, w_97076, (red_97075 ? 2.1 : 2.4), (red_97075 ? 1.5 : 1.8), far8_97051, glass3_97068, gk_97069, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
if (first4_97073) {
(void)({ const Value t231095[] = {Value(h4_97059), Value(1.8)}; call(lamp8_97071, undefined, t231095, uint32_t(2)); });
}
if (last4_97074) {
(void)({ const Value t231096[] = {Value((-h4_97059)), Value(1.8)}; call(lamp8_97071, undefined, t231096, uint32_t(2)); });
}
return undefined;
}
// van 133036
Value w16278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97319 = c[0]; Value d_97320 = c[1]; Value c2_97321 = c[2]; Value t231301 = c[3]; if (t231301.undef()) t231301 = Value(5.4); Value long4_97322 = t231301; Value t231302 = c[4]; if (t231302.undef()) t231302 = Value(2.45); Value high4_97323 = t231302; 
(void)({ const Value t231303 = self; ({ const Value t231304[] = {X_97319, d_97320}; invoke(t231303, NM(81), SITE(144538), t231304, uint32_t(2)); }); });
double h0_97324 = 0.42; double y_97325 = (num(high4_97323) * 0.5); Value D11_97326 = add(d_97320, Value(1.95));
(void)({ const Value t231305 = self; ({ const Value t231306[] = {X_97319, Value((num(add(X_97319, long4_97322)) - 1.0)), d_97320, D11_97326, Value(h0_97324), high4_97323, c2_97321}; invoke(t231305, NM(488), SITE(144539), t231306, uint32_t(7)); }); });
(void)({ const Value t231307 = self; ({ const Value t231308[] = {listed({listed({Value((num(add(X_97319, long4_97322)) - 1.0)), Value(h0_97324), d_97320}), listed({add(X_97319, long4_97322), Value(h0_97324), d_97320}), listed({add(X_97319, long4_97322), Value(y_97325), d_97320}), listed({Value((num(add(X_97319, long4_97322)) - 1.0)), high4_97323, d_97320})}), ({ const Value t231309[] = {c2_97321, Value(0.92)}; call(G.dim10_4391, undefined, t231309, uint32_t(2)); })}; invoke(t231307, NM(169), SITE(144540), t231308, uint32_t(2)); }); });
(void)({ const Value t231310 = self; ({ const Value t231311[] = {listed({listed({add(X_97319, long4_97322), Value(y_97325), d_97320}), listed({add(X_97319, long4_97322), Value(y_97325), D11_97326}), listed({Value((num(add(X_97319, long4_97322)) - 1.0)), high4_97323, D11_97326}), listed({Value((num(add(X_97319, long4_97322)) - 1.0)), high4_97323, d_97320})}), get(G.C2_4392, NM(228), SITE(144541))}; invoke(t231310, NM(169), SITE(144542), t231311, uint32_t(2)); }); });
(void)({ const Value t231312 = self; ({ const Value t231313[] = {add(X_97319, long4_97322), d_97320, D11_97326, Value(h0_97324), Value(y_97325), ({ const Value t231314[] = {c2_97321, Value(0.8)}; call(G.dim10_4391, undefined, t231314, uint32_t(2)); })}; invoke(t231312, NM(271), SITE(144543), t231313, uint32_t(6)); }); });
(void)({ const Value t231315 = self; ({ const Value t231316[] = {Value((num(add(X_97319, long4_97322)) - 1.9)), Value((num(add(X_97319, long4_97322)) - 0.85)), Value((y_97325 + 0.05)), Value((num(high4_97323) - 0.3)), Value((num(d_97320) - 0.02)), get(G.C2_4392, NM(228), SITE(144544))}; invoke(t231315, NM(568), SITE(144545), t231316, uint32_t(6)); }); });
(void)({ const Value t231317 = self; ({ const Value t231318[] = {listed({add(X_97319, Value(0.95)), Value((num(add(X_97319, long4_97322)) - 0.95))}), Value((num(d_97320) - 0.03)), Value(0.36)}; invoke(t231317, NM(1564), SITE(144546), t231318, uint32_t(3)); }); });
return undefined;
}
// cloth 133818
Value w16364(const Call& c) { (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value a2_97842 = c.fn->held_()[1]; const Value b_97843 = c.fn->held_()[2]; const Value g_97844 = c.fn->held_()[3]; const Value S44_97847 = c.fn->held_()[4]; const Value bam_97846 = c.fn->held_()[5];  Value A3_97951 = c[0]; Value B14_97952 = c[1]; 
return f16345(A3_97951, B14_97952, 1.9, Value(function(w16365, "", 3, {K2_97841, bam_97846}, 2)), a2_97842, b_97843, g_97844, S44_97847);
}
// florida 135844
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98425 = c[0]; 
return ({ Arr* t234103 = array(2); spread(t234103, (truthy(get(R6_98425, NM(3347), SITE(145944))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t234103, (truthy(get(R6_98425, NM(1703), SITE(145945))) ? G.FARS_4472 : Value(array()))); Value{t234103}; });
}
// kit 136125
Value w16496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98635 = c[0]; 
Box* k_98636 = box(null);
{ try {
(void)({ const Value t234561 = get(self, NM(268), SITE(146265)); ({ const Value t234562[] = {s2_98635, Value(function(w16497, "", 1, {Value(reinterpret_cast<uint64_t>(k_98636), 0)}, 2))}; invoke(t234561, NM(1937), SITE(146266), t234562, uint32_t(2)); }); });
}
 catch (Thrown& t234560) { (void)t234560; 
} }
return k_98636->v;
}
// q2 136352
Value w16540(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_98831 = c.fn->held_()[0];  Value p_98837 = c[0]; Value k_98838 = c[1]; 
return ({ const Value t234860 = get(self, NM(211), SITE(146532)); ({ const Value t234861[] = {element(p_98837, 0.0), element(p_98837, 1.0), element(p_98837, 2.0), Value(0.0), Value(0.0), Value((num(element(col_98831, 0.0)) / 255.0)), Value((num(element(col_98831, 1.0)) / 255.0)), Value((num(element(col_98831, 2.0)) / 255.0)), k_98838}; invoke(t234860, NM(2), SITE(146533), t234861, uint32_t(9)); }); });
}
// function 136509
Value w16582(const Call& c) { (void)c;     Value p_99041 = c[0]; Value q2_99042 = c[1]; 
return Value((num(p_99041) - num(q2_99042)));
}
// stopNear 136673
Value f16612(Value s2_99264, Value stops2_99251) { 
return ({ const Value t235573 = stops2_99251; ({ const Value t235574[] = {Value(function(w16613, "", 1, {s2_99264}, 2))}; invoke(t235573, NM(73), SITE(146830), t235574, uint32_t(1)); }); });
}
Value w16612(const Call& c) { (void)c; const Value stops2_99251 = c.fn->held_()[0]; return Value(f16612(c[0], stops2_99251)); }
// function 137095
Value w16734(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99802 = c.fn->held_()[0]; const Value D11_99796 = c.fn->held_()[1]; const Value side8_99801 = c.fn->held_()[2];  Value what_99803 = c[0]; Value e_99804 = c[1]; 
if (truthy(({ const Value t236250 = ({ const bool t236249 = !equal(what_99803, TX(2298)); t236249 ? Value(t236249) : get(e_99804, NM(1009), SITE(147395)); }); truthy(t236250) ? t236250 : Value(less(get(e_99804, NM(522), SITE(147396)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_99805 = ({ const Value t236251 = Q6_99802; ({ const Value t236252[] = {get(e_99804, NM(481), SITE(147397))}; invoke(t236251, NM(103), SITE(147398), t236252, uint32_t(1)); }); }); double k_99806 = std::floor((num(s2_99805) / G.CHUNK_4486));
Value d_99807 = ({ const Value t236253 = D11_99796; ({ const Value t236254[] = {get(e_99804, NM(221), SITE(147399))}; invoke(t236253, NM(75), SITE(147400), t236254, uint32_t(1)); }); });
if (!truthy(d_99807)) {
(void)({ const Value t236255 = D11_99796; ({ const Value t236256[] = {get(e_99804, NM(221), SITE(147401)), (d_99807 = made(SHAPE(2294), {get(e_99804, NM(221), SITE(147402)), get(e_99804, NM(4), SITE(147403)), get(e_99804, NM(319), SITE(147404)), get(e_99804, NM(320), SITE(147405)), get(e_99804, NM(522), SITE(147406)), get(e_99804, NM(193), SITE(147407)), element(({ const Value t236257 = get(e_99804, NM(221), SITE(147408)); ({ const Value t236258[] = {TX(254)}; invoke(t236257, NM(20), SITE(147409), t236258, uint32_t(1)); }); }), 0.0)}))}; invoke(t236255, NM(76), SITE(147410), t236256, uint32_t(2)); }); });
}
(void)({ Value t236261 = d_99807; ({ const double t236260 = ({ Value t236259 = get(d_99807, NM(522), SITE(147411)); Jmin(num(t236259), num(get(e_99804, NM(522), SITE(147412)))); }); set(t236261, NM(522), Value(t236260), SITE(147413)); t236260; }); });
Value l_99808 = ({ const Value t236262 = get(self, NM(425), SITE(147414)); ({ const Value t236263[] = {Value(k_99806)}; invoke(t236262, NM(75), SITE(147415), t236263, uint32_t(1)); }); });
if (!truthy(l_99808)) {
(void)({ const Value t236264 = get(self, NM(425), SITE(147416)); ({ const Value t236265[] = {Value(k_99806), (l_99808 = Value(array()))}; invoke(t236264, NM(76), SITE(147417), t236265, uint32_t(2)); }); });
}
(void)({ const Value t236266 = l_99808; ({ const Value t236267[] = {made(SHAPE(2295), {d_99807, s2_99805, get(e_99804, NM(522), SITE(147418)), get(e_99804, NM(140), SITE(147419)), side8_99801, get(e_99804, NM(1201), SITE(147420))})}; invoke(t236266, NM(2), SITE(147421), t236267, uint32_t(1)); }); });
return undefined;
}
// put 141088
Value w16933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100532 = c[0]; Value col_100533 = c[1]; Value k_100534 = c[2]; Value t237635 = c[3]; if (t237635.undef()) t237635 = Value(0.0); Value w0_100535 = t237635; Value t237636 = c[4]; if (t237636.undef()) t237636 = Value(0.0); Value w1_100536 = t237636; Value t237637 = c[5]; if (t237637.undef()) t237637 = null; Value c2_100537 = t237637; Value t237638 = c[6]; if (t237638.undef()) t237638 = Value(0.0); Value s2_100538 = t237638; 
if (({ double t237639 = (num(add(get(self, NM(126), SITE(148453)), Value(1.0))) * 28.0); less(Value(t237639), get(get(self, NM(129), SITE(148454)), NM(3435), SITE(148455)), 1); })) {
{
Value b_100541 = ({ const Value t237640[] = {Value((num(get(get(self, NM(129), SITE(148456)), NM(3435), SITE(148457))) * 2.0))}; construct(global(NM(1906), SITE(148458)), t237640, uint32_t(1)); });
(void)({ const Value t237642 = ({ const Value t237641[] = {b_100541}; construct(global(NM(77), SITE(148459)), t237641, uint32_t(1)); }); ({ const Value t237643[] = {get(self, NM(125), SITE(148460))}; invoke(t237642, NM(76), SITE(148461), t237643, uint32_t(1)); }); });
(void)({ const Value t237644 = b_100541; set(self, NM(129), t237644, SITE(148462)); t237644; });
(void)({ const Value t237646 = ({ const Value t237645[] = {b_100541}; construct(global(NM(205), SITE(148463)), t237645, uint32_t(1)); }); set(self, NM(116), t237646, SITE(148464)); t237646; });
(void)({ const Value t237648 = ({ const Value t237647[] = {b_100541}; construct(global(NM(77), SITE(148465)), t237647, uint32_t(1)); }); set(self, NM(125), t237648, SITE(148466)); t237648; });
}
}
double i_100539 = (num(get(self, NM(126), SITE(148467))) * 7.0); double j_100540 = ((num(get(self, NM(126), SITE(148468))) * 28.0) + 12.0);
(void)({ Value t237650 = get(self, NM(116), SITE(148469)); ({ const Value t237649 = element(p_100532, 0.0); put(t237650, Value(i_100539), t237649); t237649; }); });
(void)({ Value t237652 = get(self, NM(116), SITE(148470)); ({ const Value t237651 = element(p_100532, 1.0); put(t237652, Value((i_100539 + 1.0)), t237651); t237651; }); });
(void)({ Value t237654 = get(self, NM(116), SITE(148471)); ({ const Value t237653 = element(p_100532, 2.0); put(t237654, Value((i_100539 + 2.0)), t237653); t237653; }); });
(void)({ Value t237657 = get(self, NM(125), SITE(148472)); ({ const Value t237656 = ({ const Value t237655[] = {element(col_100533, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237655, uint32_t(3)); }); put(t237657, Value(j_100540), t237656); t237656; }); });
(void)({ Value t237660 = get(self, NM(125), SITE(148473)); ({ const Value t237659 = ({ const Value t237658[] = {element(col_100533, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237658, uint32_t(3)); }); put(t237660, Value((j_100540 + 1.0)), t237659); t237659; }); });
(void)({ Value t237663 = get(self, NM(125), SITE(148474)); ({ const Value t237662 = ({ const Value t237661[] = {element(col_100533, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237661, uint32_t(3)); }); put(t237663, Value((j_100540 + 2.0)), t237662); t237662; }); });
(void)({ const Value t237664 = k_100534; put(get(self, NM(125), SITE(148475)), Value((j_100540 + 3.0)), t237664); t237664; });
(void)({ const Value t237665 = w0_100535; put(get(self, NM(116), SITE(148476)), Value((i_100539 + 4.0)), t237665); t237665; });
(void)({ const Value t237666 = w1_100536; put(get(self, NM(116), SITE(148477)), Value((i_100539 + 5.0)), t237666); t237666; });
if (truthy(c2_100537)) {
{
(void)({ Value t237669 = get(self, NM(125), SITE(148478)); ({ const Value t237668 = ({ const Value t237667[] = {element(c2_100537, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237667, uint32_t(3)); }); put(t237669, Value((j_100540 + 12.0)), t237668); t237668; }); });
(void)({ Value t237672 = get(self, NM(125), SITE(148479)); ({ const Value t237671 = ({ const Value t237670[] = {element(c2_100537, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237670, uint32_t(3)); }); put(t237672, Value((j_100540 + 13.0)), t237671); t237671; }); });
(void)({ Value t237675 = get(self, NM(125), SITE(148480)); ({ const Value t237674 = ({ const Value t237673[] = {element(c2_100537, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237673, uint32_t(3)); }); put(t237675, Value((j_100540 + 14.0)), t237674); t237674; }); });
(void)({ Value t237678 = get(self, NM(125), SITE(148481)); ({ const double t237677 = ((num(({ const Value t237676[] = {s2_100538, Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t237676, uint32_t(3)); })) * 255.0) + 0.5); put(t237678, Value((j_100540 + 15.0)), Value(t237677)); t237677; }); });
}
} else {
{
(void)({ Value t237685 = get(self, NM(125), SITE(148485)); ({ const double t237684 = ({ Value t237683 = get(self, NM(125), SITE(148484)); ({ const double t237682 = ({ Value t237681 = get(self, NM(125), SITE(148483)); ({ const double t237680 = ({ const double t237679 = 0.0; put(get(self, NM(125), SITE(148482)), Value((j_100540 + 15.0)), Value(t237679)); t237679; }); put(t237681, Value((j_100540 + 14.0)), Value(t237680)); t237680; }); }); put(t237683, Value((j_100540 + 13.0)), Value(t237682)); t237682; }); }); put(t237685, Value((j_100540 + 12.0)), Value(t237684)); t237684; }); });
}
}
({ const Value t237686 = self; const Value t237688 = get(t237686, NM(126), SITE(148486)); const double t237689 = (num(t237688) + 1.0); set(t237686, NM(126), Value(t237689), SITE(148487)); t237689; });
return undefined;
}
// left0 141260
Value w16952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100599 = c[0]; Value z_100600 = c[1]; 
Value w_100601 = get(self, NM(4), SITE(148687)); Value l_100602 = get(self, NM(104), SITE(148688));
if (truthy(get(self, NM(548), SITE(148689)))) {
{
Value H7_100604 = ({ const Value t237895 = w_100601; ({ const Value t237896[] = {X_100599}; invoke(t237895, NM(42), SITE(148690), t237896, uint32_t(1)); }); });
return (less(z_100600, Value(53.0), 3) ? Value(f16953(z_100600, l_100602, X_100599, H7_100604)) : (less(z_100600, Value(45.0), 2) ? Value((num(H7_100604) - (0.06 * Jmin(1.0, (num(z_100600) - 30.0))))) : ({ const Value t237897[] = {H7_100604, Value(f16953(Value(53.0), l_100602, X_100599, H7_100604)), Value(((num(z_100600) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237897, uint32_t(3)); })));
}
}
Value e_100603 = (((less(z_100600, Value(45.0), 1) && less(z_100600, Value(64.0), 0)) && !truthy(get(w_100601, NM(457), SITE(148693)))) ? ({ const Value t237898 = get(self, NM(271), SITE(148691)); ({ const Value t237899[] = {X_100599}; invoke(t237898, NM(677), SITE(148692), t237899, uint32_t(1)); }); }) : Value(45.0));
return (less(z_100600, add(e_100603, Value(8.0)), 3) ? ({ const Value t237900 = l_100602; ({ const Value t237901[] = {X_100599, z_100600, Value((-1.0)), Value(function(w16954, "", 0, {l_100602, X_100599, z_100600}, 2))}; invoke(t237900, NM(3480), SITE(148694), t237901, uint32_t(4)); }); }) : (less(z_100600, e_100603, 2) ? Value(({ Value t237904 = ({ const Value t237902 = w_100601; ({ const Value t237903[] = {X_100599}; invoke(t237902, NM(42), SITE(148695), t237903, uint32_t(1)); }); }); (num(t237904) - (0.06 * Jmin(1.0, (num(z_100600) - 30.0)))); })) : ({ const Value t237905[] = {({ const Value t237906 = w_100601; ({ const Value t237907[] = {X_100599}; invoke(t237906, NM(42), SITE(148696), t237907, uint32_t(1)); }); }), ({ const Value t237908 = l_100602; ({ const Value t237909[] = {X_100599, add(e_100603, Value(8.0))}; invoke(t237908, NM(81), SITE(148697), t237909, uint32_t(2)); }); }), Value(((num(z_100600) - num(e_100603)) / 8.0))}; call(G.mix3_265, undefined, t237905, uint32_t(3)); })));
}
// function 141818
Value w17025(const Call& c) { (void)c;     Value i_101143 = c[0]; 
return Value(equal(get(i_101143, NM(83), SITE(149788)), TX(592)));
}
// keep4 141939
Value f17052(Value p_101249, Value l_101250, Value K2_101244, Value fine2_101103, Value D11_101102, Value side8_101171) { 
return ({ const Value t239442 = K2_101244; ({ const Value t239443[] = {f17051(get(p_101249, NM(103), SITE(149974)), fine2_101103, D11_101102, side8_101171), ({ const Value t239444 = l_101250; ({ const Value t239445[] = {Value(function(w17053, "", 1, {}, 2))}; invoke(t239444, NM(16), SITE(149975), t239445, uint32_t(1)); }); })}; invoke(t239442, NM(76), SITE(149976), t239443, uint32_t(2)); }); });
}
// structures 142333
Value w17126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101542 = c[0]; Value P15_101543 = c[1]; Value at19_101544 = c[2]; Value out10_101545 = c[3]; const Value t239780 = c[4]; needObject(t239780); Value tun_101546 = get(t239780, NM(1797), SITE(150319)); Value bri_101547 = get(t239780, NM(1813), SITE(150320)); Value town2_101548 = get(t239780, NM(462), SITE(150321)); Value stops2_101549 = get(t239780, NM(1814), SITE(150322)); Value step5_101550 = get(t239780, NM(655), SITE(150323)); Value N8_101551 = get(t239780, NM(556), SITE(150324)); Value M7_101552 = get(t239780, NM(1424), SITE(150325)); 
Value w_101553 = get(self, NM(4), SITE(150326)); Value R03_101554 = Value(function(w17127, "R03", 3, {at19_101544}, 2));
if (truthy(get(w_101553, NM(457), SITE(150327)))) {
{
(void)f4834(self, L5_101542, out10_101545);
return undefined;
}
}
if (truthy(get(w_101553, NM(1933), SITE(150328)))) {
(void)f4902(self, L5_101542, out10_101545);
}
{ double i_101558 = 0.0;
for (; less(Value(i_101558), N8_101551, 0); (i_101558 = (i_101558 + 1.0))) {
{
Value a2_101559 = element(P15_101543, i_101558); Value b_101560 = element(P15_101543, (i_101558 + 1.0));
if ((less(get(get(a2_101559, NM(779), SITE(150329)), NM(740), SITE(150330)), Value(0.6), 1) && !truthy(get(a2_101559, NM(1797), SITE(150331))))) {
for (Walk t239782(listed({Value((-0.35)), Value(0.35)})); t239782.next();) { Value e_101568 = t239782.now();
{

(void)({ Value t239783 = f17129(a2_101559, e_101568); Value t239784 = f17129(b_101560, e_101568); f17128(t239783, t239784, 0.42, 0.74, G.STEEL11_4712, MISSING, L5_101542, R03_101554, a2_101559, b_101560); });
(void)({ Value t239785 = f17129(a2_101559, e_101568); Value t239786 = f17129(b_101560, e_101568); f17128(t239785, t239786, 0.74, 0.78, G.WHITE32_4714, MISSING, L5_101542, R03_101554, a2_101559, b_101560); });
if (less(e_101568, Value(0.0), 1)) {
(void)({ const Value t239787 = self; ({ const Value t239788[] = {L5_101542, a2_101559, at19_101544, f17129(a2_101559, e_101568), Value(0.1), Value(0.5), Value(0.1), G.POLE4_4713}; invoke(t239787, NM(766), SITE(150332), t239788, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f4094(self, L5_101542, P15_101543, at19_101544, out10_101545, step5_101550);
if (!truthy(M7_101552)) {
{
for (Walk t239789(tun_101546); t239789.next();) { Value t_101571 = t239789.now();
if ((({ Value t239790 = get(t_101571, NM(101), SITE(150333)); less(t239790, get(out10_101545, NM(103), SITE(150334)), 1); }) && ({ Value t239792 = get(t_101571, NM(103), SITE(150335)); less(t239792, ({ Value t239791 = get(out10_101545, NM(103), SITE(150336)); add(t239791, get(out10_101545, NM(85), SITE(150337))); }), 0); }))) {
(void)f4390(self, L5_101542, out10_101545, t_101571);
}
}
(void)f4372(self, L5_101542, out10_101545);
}
}
if (truthy(M7_101552)) {
{
for (Walk t239793(tun_101546); t239793.next();) { Value t_101572 = t239793.now();
for (Walk t239794(listed({listed({get(t_101572, NM(103), SITE(150338)), Value(1.0)}), listed({get(t_101572, NM(101), SITE(150339)), Value((-1.0))})})); t239794.next();) { const Value t239795 = listOf(t239794.now()); Value s2_101573 = element(t239795, 0.0); Value dir_101574 = element(t239795, 1.0);
if ((less(s2_101573, get(out10_101545, NM(103), SITE(150340)), 3) && less(s2_101573, ({ Value t239796 = get(out10_101545, NM(103), SITE(150341)); add(t239796, get(out10_101545, NM(85), SITE(150342))); }), 0))) {
{
Value c2_101575 = ({ const Value t239797 = get(self, NM(174), SITE(150343)); ({ const Value t239798[] = {s2_101573, Value(object())}; invoke(t239797, NM(81), SITE(150344), t239798, uint32_t(2)); }); }); Value q2_101576 = ({ const Value t239799 = w_101553; ({ const Value t239800[] = {s2_101573}; invoke(t239799, NM(661), SITE(150345), t239800, uint32_t(1)); }); }); Value p_101577 = made(SHAPE(2327), {s2_101573, Value(({ Value t239801 = get(c2_101575, NM(7), SITE(150346)); (num(t239801) - num(get(out10_101545, NM(7), SITE(150347)))); })), Value(({ Value t239802 = get(c2_101575, NM(8), SITE(150348)); (num(t239802) - num(get(out10_101545, NM(8), SITE(150349)))); })), Value(({ Value t239803 = get(c2_101575, NM(522), SITE(150350)); (num(t239803) - num(get(out10_101545, NM(522), SITE(150351)))); })), Value(std::cos(num(get(c2_101575, NM(60), SITE(150352))))), Value(std::sin(num(get(c2_101575, NM(60), SITE(150353))))), get(c2_101575, NM(8), SITE(150354))}); double eL_101578 = (num(({ const Value t239804[] = {q2_101576}; call(G.farOf_299, undefined, t239804, uint32_t(1)); })) - 30.0); double eR_101579 = (30.0 - num(({ const Value t239805[] = {q2_101576}; call(G.nearOf_298, undefined, t239805, uint32_t(1)); }))); Value col_101580 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_101581 = 10.6;
double l_101583 = (-8.3); double r4_101584 = (eR_101579 + 1.4);
(void)({ eL_101578; undefined; });
(void)({ dir_101574; undefined; });
(void)f17130((l_101583 - 0.7), l_101583, (-1.0), top3_101581, undefined, col_101580, L5_101542, R03_101554, p_101577);
(void)f17130(r4_101584, (r4_101584 + 0.7), (-1.0), top3_101581, undefined, col_101580, L5_101542, R03_101554, p_101577);
for (Walk t239806(listed({listed({Value((l_101583 - 0.7)), Value((-1.0))}), listed({Value((r4_101584 + 0.7)), Value(1.0)})})); t239806.next();) { const Value t239807 = listOf(t239806.now()); Value o_101592 = element(t239807, 0.0); Value d_101593 = element(t239807, 1.0);
{
Value b2_101594 = ({ const Value t239808 = self; ({ const Value t239809[] = {p_101577, Value((num(dir_101574) * 5.0))}; invoke(t239808, NM(158), SITE(150355), t239809, uint32_t(2)); }); }); Value e_101595 = add(o_101592, Value((num(d_101593) * 4.6))); double y12_101596 = (top3_101581 - 0.5); double y2_101597 = (top3_101581 - 2.6); Value f3_101598 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_101599 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t239814 = ({ const Value t239810[] = {p_101577, o_101592, Value((-1.0))}; call(R03_101554, undefined, t239810, uint32_t(3)); }); Value t239815 = ({ const Value t239811[] = {p_101577, e_101595, Value((-1.0))}; call(R03_101554, undefined, t239811, uint32_t(3)); }); Value t239816 = ({ const Value t239812[] = {p_101577, e_101595, Value(y2_101597)}; call(R03_101554, undefined, t239812, uint32_t(3)); }); f17131(t239814, t239815, t239816, ({ const Value t239813[] = {p_101577, o_101592, Value(y12_101596)}; call(R03_101554, undefined, t239813, uint32_t(3)); }), f3_101598, d_101593, L5_101542); });
(void)({ Value t239821 = ({ const Value t239817[] = {p_101577, o_101592, Value(y12_101596)}; call(R03_101554, undefined, t239817, uint32_t(3)); }); Value t239822 = ({ const Value t239818[] = {p_101577, e_101595, Value(y2_101597)}; call(R03_101554, undefined, t239818, uint32_t(3)); }); Value t239823 = ({ const Value t239819[] = {b2_101594, e_101595, Value(y2_101597)}; call(R03_101554, undefined, t239819, uint32_t(3)); }); f17131(t239821, t239822, t239823, ({ const Value t239820[] = {b2_101594, o_101592, Value(y12_101596)}; call(R03_101554, undefined, t239820, uint32_t(3)); }), k_101599, d_101593, L5_101542); });
(void)({ Value t239828 = ({ const Value t239824[] = {p_101577, e_101595, Value((-1.0))}; call(R03_101554, undefined, t239824, uint32_t(3)); }); Value t239829 = ({ const Value t239825[] = {b2_101594, e_101595, Value((-1.0))}; call(R03_101554, undefined, t239825, uint32_t(3)); }); Value t239830 = ({ const Value t239826[] = {b2_101594, e_101595, Value(y2_101597)}; call(R03_101554, undefined, t239826, uint32_t(3)); }); f17131(t239828, t239829, t239830, ({ const Value t239827[] = {p_101577, e_101595, Value(y2_101597)}; call(R03_101554, undefined, t239827, uint32_t(3)); }), f3_101598, d_101593, L5_101542); });
for (Walk t239831(listed({Value(0.36), Value(0.7)})); t239831.next();) { Value u_101606 = t239831.now();
{
Value x_101607 = ({ const Value t239832[] = {o_101592, e_101595, u_101606}; call(G.mix3_265, undefined, t239832, uint32_t(3)); }); Value h4_101608 = ({ const Value t239833[] = {Value(y12_101596), Value(y2_101597), u_101606}; call(G.mix3_265, undefined, t239833, uint32_t(3)); });
Value p1_101609 = ({ const Value t239834 = self; ({ const Value t239835[] = {p_101577, Value((num(dir_101574) * 0.06))}; invoke(t239834, NM(158), SITE(150356), t239835, uint32_t(2)); }); });
(void)({ Value t239840 = ({ const Value t239836[] = {p1_101609, Value((num(x_101607) - 0.05)), Value((-1.0))}; call(R03_101554, undefined, t239836, uint32_t(3)); }); Value t239841 = ({ const Value t239837[] = {p1_101609, add(x_101607, Value(0.05)), Value((-1.0))}; call(R03_101554, undefined, t239837, uint32_t(3)); }); Value t239842 = ({ const Value t239838[] = {p1_101609, add(x_101607, Value(0.05)), Value((num(h4_101608) - 0.3))}; call(R03_101554, undefined, t239838, uint32_t(3)); }); Value t239843 = ({ const Value t239839[] = {p1_101609, Value((num(x_101607) - 0.05)), Value((num(h4_101608) - 0.3))}; call(R03_101554, undefined, t239839, uint32_t(3)); }); f17131(t239840, t239841, t239842, t239843, listed({Value(104.0), Value(101.0), Value(95.0)}), d_101593, L5_101542); });
}
}
}
}
Value m3_101585 = ({ const Value t239844 = G.Moon_4506; ({ const Value t239845[] = {made(SHAPE(2328), {Value(eR_101579)})}; invoke(t239844, NM(3448), SITE(150357), t239845, uint32_t(1)); }); }); Value b_101586 = ({ const Value t239846 = self; ({ const Value t239847[] = {p_101577, Value((num(dir_101574) * 0.5))}; invoke(t239846, NM(158), SITE(150358), t239847, uint32_t(2)); }); });
(void)({ const Value t239848 = G.Moon_4506; ({ const Value t239849[] = {m3_101585, Value(top3_101581), Value(function(w17132, "", 4, {L5_101542, R03_101554, p_101577, col_101580}, 2))}; invoke(t239848, NM(3450), SITE(150359), t239849, uint32_t(3)); }); });
{ double j_101614 = 0.0;
for (; ({ double t239851 = (j_101614 + 1.0); less(Value(t239851), lengthOf(m3_101585, SITE(150360)), 0); }); (j_101614 = (j_101614 + 1.0))) {
{
Value A3_101616 = element(m3_101585, j_101614); Value B14_101617 = element(m3_101585, (j_101614 + 1.0)); Value C7_101618 = f17133(B14_101617, (j_101614 + 1.0), m3_101585); Value D11_101619 = f17133(A3_101616, j_101614, m3_101585);
(void)({ const Value t239852 = L5_101542; ({ const Value t239853[] = {({ Arr* t239854 = array(2); t239854->push(b_101586); spread(t239854, A3_101616); const Value t239854r = call(R03_101554, undefined, t239854->a, uint32_t(t239854->n)); keep(t239854); t239854r; }), ({ Arr* t239855 = array(2); t239855->push(b_101586); spread(t239855, B14_101617); const Value t239855r = call(R03_101554, undefined, t239855->a, uint32_t(t239855->n)); keep(t239855); t239855r; }), ({ Arr* t239856 = array(2); t239856->push(b_101586); spread(t239856, C7_101618); const Value t239856r = call(R03_101554, undefined, t239856->a, uint32_t(t239856->n)); keep(t239856); t239856r; }), ({ Arr* t239857 = array(2); t239857->push(b_101586); spread(t239857, D11_101619); const Value t239857r = call(R03_101554, undefined, t239857->a, uint32_t(t239857->n)); keep(t239857); t239857r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t239852, NM(767), SITE(150361), t239853, uint32_t(6)); }); });
(void)({ const Value t239858 = L5_101542; ({ const Value t239859[] = {({ Arr* t239860 = array(2); t239860->push(b_101586); spread(t239860, D11_101619); const Value t239860r = call(R03_101554, undefined, t239860->a, uint32_t(t239860->n)); keep(t239860); t239860r; }), ({ Arr* t239861 = array(2); t239861->push(b_101586); spread(t239861, C7_101618); const Value t239861r = call(R03_101554, undefined, t239861->a, uint32_t(t239861->n)); keep(t239861); t239861r; }), ({ Arr* t239862 = array(2); t239862->push(p_101577); spread(t239862, C7_101618); const Value t239862r = call(R03_101554, undefined, t239862->a, uint32_t(t239862->n)); keep(t239862); t239862r; }), ({ Arr* t239863 = array(2); t239863->push(p_101577); spread(t239863, D11_101619); const Value t239863r = call(R03_101554, undefined, t239863->a, uint32_t(t239863->n)); keep(t239863); t239863r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t239858, NM(767), SITE(150362), t239859, uint32_t(6)); }); });
(void)({ const Value t239864 = L5_101542; ({ const Value t239865[] = {({ Arr* t239866 = array(2); t239866->push(p_101577); spread(t239866, A3_101616); const Value t239866r = call(R03_101554, undefined, t239866->a, uint32_t(t239866->n)); keep(t239866); t239866r; }), ({ Arr* t239867 = array(2); t239867->push(p_101577); spread(t239867, B14_101617); const Value t239867r = call(R03_101554, undefined, t239867->a, uint32_t(t239867->n)); keep(t239867); t239867r; }), ({ Arr* t239868 = array(2); t239868->push(b_101586); spread(t239868, B14_101617); const Value t239868r = call(R03_101554, undefined, t239868->a, uint32_t(t239868->n)); keep(t239868); t239868r; }), ({ Arr* t239869 = array(2); t239869->push(b_101586); spread(t239869, A3_101616); const Value t239869r = call(R03_101554, undefined, t239869->a, uint32_t(t239869->n)); keep(t239869); t239869r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t239864, NM(767), SITE(150363), t239865, uint32_t(6)); }); });
}
} }
(void)f17130((l_101583 - 1.0), (r4_101584 + 1.0), top3_101581, (top3_101581 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_101580, L5_101542, R03_101554, p_101577);
(void)({ const Value t239870 = L5_101542; ({ const Value t239871[] = {({ const Value t239872[] = {p_101577, Value((l_101583 - 1.0)), Value((top3_101581 + 0.8))}; call(R03_101554, undefined, t239872, uint32_t(3)); }), ({ const Value t239873[] = {p_101577, Value((r4_101584 + 1.0)), Value((top3_101581 + 0.8))}; call(R03_101554, undefined, t239873, uint32_t(3)); }), ({ const Value t239874[] = {({ const Value t239875 = self; ({ const Value t239876[] = {p_101577, Value((num(dir_101574) * 3.0))}; invoke(t239875, NM(158), SITE(150364), t239876, uint32_t(2)); }); }), Value((r4_101584 + 1.0)), Value((top3_101581 + 0.8))}; call(R03_101554, undefined, t239874, uint32_t(3)); }), ({ const Value t239877[] = {({ const Value t239878 = self; ({ const Value t239879[] = {p_101577, Value((num(dir_101574) * 3.0))}; invoke(t239878, NM(158), SITE(150365), t239879, uint32_t(2)); }); }), Value((l_101583 - 1.0)), Value((top3_101581 + 0.8))}; call(R03_101554, undefined, t239877, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t239870, NM(767), SITE(150366), t239871, uint32_t(5)); }); });
for (Walk t239880(listed({Value((l_101583 + 0.7)), Value(((l_101583 + r4_101584) / 2.0)), Value((r4_101584 - 0.7))})); t239880.next();) { Value o_101623 = t239880.now();
{
Value p1_101624 = ({ const Value t239881 = self; ({ const Value t239882[] = {p_101577, Value((num(dir_101574) * 0.06))}; invoke(t239881, NM(158), SITE(150367), t239882, uint32_t(2)); }); });
(void)({ const Value t239883 = L5_101542; ({ const Value t239884[] = {({ const Value t239885[] = {p1_101624, Value((num(o_101623) - 0.12)), Value(7.7)}; call(R03_101554, undefined, t239885, uint32_t(3)); }), ({ const Value t239886[] = {p1_101624, add(o_101623, Value(0.12)), Value(7.7)}; call(R03_101554, undefined, t239886, uint32_t(3)); }), ({ const Value t239887[] = {p1_101624, add(o_101623, Value(0.12)), Value(top3_101581)}; call(R03_101554, undefined, t239887, uint32_t(3)); }), ({ const Value t239888[] = {p1_101624, Value((num(o_101623) - 0.12)), Value(top3_101581)}; call(R03_101554, undefined, t239888, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t239883, NM(767), SITE(150368), t239884, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t239889(town2_101548); t239889.next();) { Value t_101625 = t239889.now();
{ Box* X_101626 = box(Value((std::ceil((({ Value t239892 = ({ const Value t239891[] = {t_101625, town2_101548, Value(20.0)}; call(G.begins_998, undefined, t239891, uint32_t(3)); }); Jmax(num(t239892), num(get(out10_101545, NM(103), SITE(150369)))); }) / 35.0)) * 35.0)));
for (bool t239890 = false;; t239890 = true) { if (t239890) { X_101626 = box(X_101626->v); (void)(X_101626->v = add(X_101626->v, Value(35.0)));
 } if (!({ Value t239895 = X_101626->v; less(t239895, Value(({ double t239894 = (num(get(t_101625, NM(101), SITE(150370))) - 20.0); Jmin(t239894, num(({ Value t239893 = get(out10_101545, NM(103), SITE(150371)); add(t239893, get(out10_101545, NM(85), SITE(150372))); }))); })), 0); })) break;
{
if (truthy(({ const Value t239900 = ({ const Value t239896 = tun_101546; ({ const Value t239897[] = {Value(function(w17134, "", 1, {Value(reinterpret_cast<uint64_t>(X_101626), 0)}, 2))}; invoke(t239896, NM(73), SITE(150373), t239897, uint32_t(1)); }); }); truthy(t239900) ? t239900 : ({ const Value t239898 = bri_101547; ({ const Value t239899[] = {Value(function(w17135, "", 1, {Value(reinterpret_cast<uint64_t>(X_101626), 0)}, 2))}; invoke(t239898, NM(73), SITE(150374), t239899, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101627 = ({ const Value t239901 = self; ({ const Value t239902[] = {X_101626->v, out10_101545}; invoke(t239901, NM(178), SITE(150375), t239902, uint32_t(2)); }); });
for (Walk t239903(listed({Value((-1.0)), Value(1.0)})); t239903.next();) { Value side8_101630 = t239903.now();
{
double o_101631 = (num(side8_101630) * num(add(({ Value t239904 = (less(side8_101630, Value(0.0), 0) ? get(p_101627, NM(768), SITE(150376)) : get(p_101627, NM(774), SITE(150377))); add(t239904, Value(G.KERB_1510)); }), Value(0.08))));
if ((less(side8_101630, Value(0.0), 1) && less(get(p_101627, NM(774), SITE(150378)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t239905 = self; ({ const Value t239906[] = {L5_101542, p_101627, at19_101544, Value(o_101631), Value(0.16), Value(8.0), Value(0.16), G.POLE4_4713}; invoke(t239905, NM(766), SITE(150379), t239906, uint32_t(8)); }); });
{
Value e_101632 = ({ const Value t239907[] = {Value((({ Value t239912 = ({ const Value t239908 = w_101553; ({ const Value t239909[] = {add(X_101626->v, Value(6.0))}; invoke(t239908, NM(42), SITE(150380), t239909, uint32_t(1)); }); }); (num(t239912) - num(({ const Value t239910 = w_101553; ({ const Value t239911[] = {Value((num(X_101626->v) - 6.0))}; invoke(t239910, NM(42), SITE(150381), t239911, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t239907, uint32_t(3)); }); Value V5_101633 = ({ const Value t239914 = out10_101545; Value t239913 = get(t239914, NM(1816), SITE(150382)); if (!truthy(t239913)) { t239913 = Value(array()); set(t239914, NM(1816), t239913, SITE(150383)); } t239913; }); Value f3_101634 = ({ const Value t239915[] = {p_101627, Value(o_101631), get(p_101627, NM(552), SITE(150384))}; call(at19_101544, undefined, t239915, uint32_t(3)); });
for (Walk t239916(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t239916.next();) { const Value t239917 = listOf(t239916.now()); Value m3_101635 = element(t239917, 0.0); Value t2_101636 = element(t239917, 1.0);
(void)({ const Value t239918 = V5_101633; ({ Arr* t239919 = array(7); spread(t239919, f3_101634); t239919->push(Value((-1.0))); t239919->push(Value((-1.0))); t239919->push(Value((num(m3_101635) * 0.09))); t239919->push(Value((num(t2_101636) * 8.0))); t239919->push(Value((num(get(p_101627, NM(126), SITE(150385))) * num(e_101632)))); t239919->push(Value(((-num(get(p_101627, NM(186), SITE(150386)))) * num(e_101632)))); const Value t239919r = invoke(t239918, NM(2), SITE(150387), t239919->a, uint32_t(t239919->n)); keep(t239919); t239919r; }); });
}
}
(void)({ const Value t239920 = self; ({ const Value t239921[] = {L5_101542, p_101627, at19_101544, Value((o_101631 - (num(side8_101630) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_4713, Value(7.95)}; invoke(t239920, NM(766), SITE(150388), t239921, uint32_t(9)); }); });
(void)({ const Value t239922 = self; ({ const Value t239923[] = {L5_101542, p_101627, at19_101544, Value((o_101631 - (num(side8_101630) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t239922, NM(766), SITE(150389), t239923, uint32_t(9)); }); });
(void)({ const Value t239924 = get(out10_101545, NM(197), SITE(150390)); ({ const Value t239925[] = {made(SHAPE(695), {({ const Value t239926[] = {p_101627, Value((o_101631 - (num(side8_101630) * 1.7))), add(get(p_101627, NM(552), SITE(150391)), Value(7.8))}; call(at19_101544, undefined, t239926, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(0.8), Value(({ double t239927 = (Jround((num(X_101626->v) / 35.0)) * 2.0); (t239927 + (less(side8_101630, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t239928[] = {p_101627, Value((o_101631 - (num(side8_101630) * 1.7))), add(get(p_101627, NM(552), SITE(150392)), Value(0.05))}; call(at19_101544, undefined, t239928, uint32_t(3)); })})}; invoke(t239924, NM(2), SITE(150393), t239925, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t239929 = self; ({ const Value t239930[] = {L5_101542, at19_101544, out10_101545}; invoke(t239929, NM(1597), SITE(150394), t239930, uint32_t(3)); }); });
if (({ Value t239931 = get(out10_101545, NM(85), SITE(150395)); less(t239931, Value(G.PIECE_4692), 2); })) {
for (Walk t239932(f789(w_101553, std::floor((({ Value t239933 = get(out10_101545, NM(103), SITE(150396)); (num(t239933) / G.PIECE_4692); }) + 0.5)))); t239932.next();) { Value e_101637 = t239932.now();
{
Value X_101638 = get(e_101637, NM(481), SITE(150397));
if (truthy(({ const Value t239955 = ({ const Value t239952 = ({ const Value t239950 = ({ const Value t239947 = ({ const Value t239941 = ({ const Value t239934 = town2_101548; ({ const Value t239935[] = {Value(function(w17136, "", 1, {X_101638}, 2))}; invoke(t239934, NM(73), SITE(150398), t239935, uint32_t(1)); }); }); truthy(t239941) ? t239941 : ({ Value t239937; t239937 = ({ const Value t239939 = ({ const Value t239938 = M7_101552; if (t239938.none()) goto L239936; get(t239938, NM(2939), SITE(150399)); }); ({ const Value t239940[] = {Value(function(w17137, "", 1, {X_101638}, 2))}; invoke(t239939, NM(73), SITE(150400), t239940, uint32_t(1)); }); }); L239936: t239937; }); }); truthy(t239947) ? t239947 : ({ Value t239943; t239943 = ({ const Value t239945 = ({ const Value t239944 = M7_101552; if (t239944.none()) goto L239942; get(t239944, NM(3439), SITE(150401)); }); ({ const Value t239946[] = {Value(function(w17138, "", 1, {X_101638}, 2))}; invoke(t239945, NM(73), SITE(150402), t239946, uint32_t(1)); }); }); L239942: t239943; }); }); truthy(t239950) ? t239950 : ({ const Value t239948 = tun_101546; ({ const Value t239949[] = {Value(function(w17139, "", 1, {X_101638}, 2))}; invoke(t239948, NM(73), SITE(150403), t239949, uint32_t(1)); }); }); }); truthy(t239952) ? t239952 : ({ const Value t239951[] = {w_101553, X_101638}; call(G.roofed_1484, undefined, t239951, uint32_t(2)); }); }); truthy(t239955) ? t239955 : ({ const Value t239953 = bri_101547; ({ const Value t239954[] = {Value(function(w17140, "", 1, {X_101638}, 2))}; invoke(t239953, NM(73), SITE(150404), t239954, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101639 = ({ const Value t239956 = self; ({ const Value t239957[] = {X_101638, out10_101545}; invoke(t239956, NM(178), SITE(150405), t239957, uint32_t(2)); }); }); Value Q6_101640 = ({ const Value t239958 = w_101553; ({ const Value t239959[] = {X_101638}; invoke(t239958, NM(661), SITE(150406), t239959, uint32_t(1)); }); });
for (Walk t239960(listed({Value((-1.0)), Value(1.0)})); t239960.next();) { Value side8_101646 = t239960.now();
{
if (truthy(({ const Value t239965 = ({ const bool t239962 = (less(side8_101646, Value(0.0), 1) && less(get(p_101639, NM(774), SITE(150407)), Value(8.0), 1)); t239962 ? Value(t239962) : ({ const Value t239961 = get(e_101637, NM(271), SITE(150408)); !truthy(t239961) ? t239961 : Value(!equal(get(e_101637, NM(271), SITE(150409)), side8_101646)); }); }); truthy(t239965) ? t239965 : Value(less(({ const Value t239963 = get(self, NM(271), SITE(150410)); ({ const Value t239964[] = {X_101638, side8_101646}; invoke(t239963, NM(1508), SITE(150411), t239964, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on14_101647 = ({ const Value t239966 = get(self, NM(271), SITE(150412)); ({ const Value t239967[] = {X_101638, side8_101646}; invoke(t239966, NM(740), SITE(150413), t239967, uint32_t(2)); }); });
if (truthy(({ const Value t239969 = ({ const Value t239968 = on14_101647; !truthy(t239968) ? t239968 : Value(equal(get(e_101637, NM(83), SITE(150414)), TX(626))); }); !truthy(t239969) ? t239969 : Value(!truthy(get(e_101637, NM(34), SITE(150415)))); }))) {
continue;
}
Value far8_101648 = (truthy(get(e_101637, NM(34), SITE(150416))) ? Value(({ Value t239972 = (truthy(on14_101647) ? add(({ const Value t239970[] = {Q6_101640, side8_101646}; call(G.railOff_1512, undefined, t239970, uint32_t(2)); }), Value(0.75)) : Value(0.0)); Jmax(num(t239972), num(add(({ const Value t239971[] = {Q6_101640, side8_101646}; call(G.postOff_1513, undefined, t239971, uint32_t(2)); }), Value(0.5)))); })) : (truthy(on14_101647) ? Value((num(({ const Value t239973[] = {Q6_101640, side8_101646}; call(G.railOff_1512, undefined, t239973, uint32_t(2)); })) - 0.12)) : ({ const Value t239974[] = {Q6_101640, side8_101646}; call(G.postOff_1513, undefined, t239974, uint32_t(2)); })));
(void)({ double t239975 = (num(side8_101646) * num(add((less(side8_101646, Value(0.0), 0) ? get(p_101639, NM(768), SITE(150417)) : get(p_101639, NM(774), SITE(150418))), far8_101648))); f4540(self, L5_101542, p_101639, at19_101544, t239975, side8_101646, get(e_101637, NM(83), SITE(150419)), out10_101545, e_101637); });
(void)({ const Value t239978 = ({ const Value t239977 = out10_101545; Value t239976 = get(t239977, NM(2947), SITE(150420)); if (!truthy(t239976)) { t239976 = Value(array()); set(t239977, NM(2947), t239976, SITE(150421)); } t239976; }); ({ const Value t239979[] = {X_101638, Value((num(side8_101646) * num((truthy(get(e_101637, NM(34), SITE(150424))) ? add(far8_101648, Value((0.38 * (num(get(e_101637, NM(34), SITE(150422))) - 1.0)))) : (equal(get(e_101637, NM(83), SITE(150423)), TX(626)) ? Value(Jmax(0.5, (num(far8_101648) - 0.35))) : far8_101648))))), Value((equal(get(e_101637, NM(83), SITE(150426)), TX(626)) ? (0.42 * num(({ const Value t239980 = get(e_101637, NM(34), SITE(150425)); truthy(t239980) ? t239980 : Value(1.0); }))) : 0.12))}; invoke(t239978, NM(2), SITE(150427), t239979, uint32_t(3)); }); });
}
}
}
}
}
for (Walk t239981(stops2_101549); t239981.next();) { Value i_101649 = t239981.now();
{
if (({ double t239985 = std::fabs(({ double t239983 = ({ Value t239982 = get(i_101649, NM(103), SITE(150428)); (num(t239982) - num(get(out10_101545, NM(103), SITE(150429)))); }); (t239983 - (num(get(out10_101545, NM(85), SITE(150430))) / 2.0)); })); less(Value(t239985), ({ Value t239984 = add(get(G.STOP_1423, NM(123), SITE(150431)), Value(40.0)); add(t239984, Value((num(get(out10_101545, NM(85), SITE(150432))) / 2.0))); }), 0); })) {
(void)f4546(self, L5_101542, i_101649, at19_101544, out10_101545);
}
if ((({ Value t239986 = get(i_101649, NM(103), SITE(150433)); less(t239986, get(out10_101545, NM(103), SITE(150434)), 3); }) && ({ Value t239988 = get(i_101649, NM(103), SITE(150435)); less(t239988, ({ Value t239987 = get(out10_101545, NM(103), SITE(150436)); add(t239987, get(out10_101545, NM(85), SITE(150437))); }), 0); }))) {
(void)f4562(self, L5_101542, i_101649, at19_101544, out10_101545);
}
}
}
for (Walk t239989(({ const Value t239990 = w_101553; ({ const Value t239991[] = {get(out10_101545, NM(103), SITE(150438)), ({ Value t239992 = get(out10_101545, NM(103), SITE(150439)); add(t239992, get(out10_101545, NM(85), SITE(150440))); }), TX(616)}; invoke(t239990, NM(100), SITE(150441), t239991, uint32_t(3)); }); })); t239989.next();) { Value i_101650 = t239989.now();
(void)({ const Value t239993 = self; ({ const Value t239994[] = {L5_101542, i_101650, at19_101544, out10_101545}; invoke(t239993, NM(1332), SITE(150442), t239994, uint32_t(4)); }); });
}
return undefined;
}
// function 142707
Value w17195(const Call& c) { (void)c;   const Value X_102021 = c.fn->held_()[0]; const Value r4_102022 = c.fn->held_()[1];  Value q2_102023 = c[0]; 
return Value((less(X_102021, Value((num(get(q2_102023, NM(103), SITE(151123))) - num(r4_102022))), 1) && less(X_102021, add(get(q2_102023, NM(101), SITE(151124)), r4_102022), 0)));
}
// X 142758
double f17200(Value q2_102050, Value ch2_102013) { 
return ({ Value t240784 = ({ Value t240783 = get(ch2_102013, NM(461), SITE(151136)); add(t240783, get(ch2_102013, NM(101), SITE(151137))); }); (num(t240784) - num(get(q2_102050, NM(103), SITE(151138)))); });
}
// clears 142799
Value w17205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102084 = c[0]; Value street9_102085 = c[1]; 
return Value((truthy(street9_102085) ? 2.6 : (truthy(({ const Value t240793 = get(self, NM(271), SITE(151147)); ({ const Value t240794[] = {get(i_102084, NM(481), SITE(151148)), get(i_102084, NM(271), SITE(151149))}; invoke(t240793, NM(740), SITE(151150), t240794, uint32_t(2)); }); })) ? 4.0 : (G.ROOM2_1509 + 0.6))));
}
// function 142872
Value w17220(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];  Value K2_102153 = c[0]; 
return (truthy(get(i_102109, NM(753), SITE(151833))) ? ({ const Value t241297 = K2_102153; ({ const Value t241298[] = {get(i_102109, NM(532), SITE(151829))}; invoke(t241297, NM(1490), SITE(151830), t241298, uint32_t(1)); }); }) : ({ const Value t241299 = K2_102153; ({ const Value t241300[] = {get(i_102109, NM(532), SITE(151831)), Value(function(w17221, "", 0, {}, 2))}; invoke(t241299, NM(626), SITE(151832), t241300, uint32_t(2)); }); }));
}
// beside 143140
Value w17241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102267 = c[0]; Value out10_102268 = c[1]; Value ground9_102269 = c[2]; 
Value c2_102270 = get(i_102267, NM(778), SITE(152002)); Value q2_102271 = get(i_102267, NM(779), SITE(152003)); Value n3_102272 = ({ const Value t241406[] = {Value(std::ceil((({ Value t241407 = get(c2_102270, NM(322), SITE(152004)); (num(t241407) - num(get(c2_102270, NM(321), SITE(152005)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_264, undefined, t241406, uint32_t(3)); }); Value V5_102273 = Value(array()); Value at19_102274 = Value(function(w17242, "at19", 1, {n3_102272, c2_102270, i_102267, out10_102268, q2_102271, ground9_102269, self}, 2));
Value a2_102275 = ({ const Value t241408[] = {Value(0.0)}; call(at19_102274, undefined, t241408, uint32_t(1)); });
{ double e_102284 = 1.0;
for (; less(Value(e_102284), n3_102272, 2); (e_102284 = (e_102284 + 1.0))) {
{
Value b_102285 = ({ const Value t241410[] = {Value(e_102284)}; call(at19_102274, undefined, t241410, uint32_t(1)); });
(void)({ const Value t241411 = V5_102273; ({ const Value t241412[] = {element(a2_102275, 0.0), ({ Value t241413 = element(a2_102275, 1.0); add(t241413, get(c2_102270, NM(368), SITE(152006))); }), element(a2_102275, 2.0), element(a2_102275, 3.0), Value(1.0), element(b_102285, 0.0), ({ Value t241414 = element(b_102285, 1.0); add(t241414, get(c2_102270, NM(368), SITE(152007))); }), element(b_102285, 2.0), element(b_102285, 3.0), Value(1.0), element(b_102285, 0.0), ({ Value t241415 = element(b_102285, 1.0); add(t241415, get(c2_102270, NM(369), SITE(152008))); }), element(b_102285, 2.0), element(b_102285, 3.0), Value(0.0), element(a2_102275, 0.0), ({ Value t241416 = element(a2_102275, 1.0); add(t241416, get(c2_102270, NM(368), SITE(152009))); }), element(a2_102275, 2.0), element(a2_102275, 3.0), Value(1.0), element(b_102285, 0.0), ({ Value t241417 = element(b_102285, 1.0); add(t241417, get(c2_102270, NM(369), SITE(152010))); }), element(b_102285, 2.0), element(b_102285, 3.0), Value(0.0), element(a2_102275, 0.0), ({ Value t241418 = element(a2_102275, 1.0); add(t241418, get(c2_102270, NM(369), SITE(152011))); }), element(a2_102275, 2.0), element(a2_102275, 3.0), Value(0.0)}; invoke(t241411, NM(2), SITE(152012), t241412, uint32_t(30)); }); });
(void)(a2_102275 = b_102285);
}
} }
(void)({ const Value t241422 = ({ const Value t241419 = get(self, NM(537), SITE(152013)); ({ const Value t241420[] = {TX(2618), ({ const Value t241421[] = {V5_102273}; construct(global(NM(205), SITE(152014)), t241421, uint32_t(1)); })}; invoke(t241419, NM(1890), SITE(152015), t241420, uint32_t(2)); }); }); set(i_102267, NM(302), t241422, SITE(152016)); t241422; });
return undefined;
}
// f 143968
Value w17331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102876 = c[0]; Value t242792 = c[1]; if (t242792.undef()) t242792 = TX(120); Value col_102877 = t242792; Value t242793 = c[2]; if (t242793.undef()) t242793 = Value(1.0); Value a2_102878 = t242793; 
if (truthy(({ const Value t242794 = get(self, NM(775), SITE(153420)); !truthy(t242794) ? t242794 : Value(equal(col_102877, TX(120))); }))) {
(void)({ const Value t242796 = element(({ const Value t242795[] = {d_102876}; call(G.path3_4750, undefined, t242795, uint32_t(1)); }), 0.0); set(self, NM(284), t242796, SITE(153421)); t242796; });
}
(void)({ const Value t242797 = self; ({ const Value t242798[] = {element(({ const Value t242799[] = {d_102876}; call(G.path3_4750, undefined, t242799, uint32_t(1)); }), 0.0), col_102877, a2_102878}; invoke(t242797, NM(3563), SITE(153422), t242798, uint32_t(3)); }); });
return undefined;
}
// grad 143994
Value w17336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102896 = c[0]; Value g_102897 = c[1]; Value stops2_102898 = c[2]; 
for (Walk t242832(stops2_102898); t242832.next();) { const Value t242833 = listOf(t242832.now()); Value t_102899 = element(t242833, 0.0); Value col_102900 = element(t242833, 1.0); Value t242834 = element(t242833, 2.0); if (t242834.undef()) t242834 = Value(1.0); Value a2_102901 = t242834;
(void)({ const Value t242835 = g_102897; ({ const Value t242836[] = {t_102899, ({ const Value t242837 = self; ({ const Value t242838[] = {col_102900, a2_102901}; invoke(t242837, NM(479), SITE(153439), t242838, uint32_t(2)); }); })}; invoke(t242835, NM(45), SITE(153440), t242836, uint32_t(2)); }); });
}
(void)({ const Value t242839 = g_102897; set(get(self, NM(186), SITE(153441)), NM(27), t242839, SITE(153442)); t242839; });
(void)({ const Value t242840 = get(self, NM(186), SITE(153443)); ({ const Value t242841[] = {p_102896}; invoke(t242840, NM(204), SITE(153444), t242841, uint32_t(1)); }); });
return undefined;
}
// hex8 144367
Value w17364(const Call& c) { (void)c;     Value s2_103009 = c[0]; 
return ({ const Value t243042 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t243043[] = {Value(function(w17365, "", 1, {s2_103009}, 2))}; invoke(t243042, NM(16), SITE(153589), t243043, uint32_t(1)); }); });
}
// function 145387
Value w17381(const Call& c) { (void)c;   const double g_103061 = num(c.fn->held_()[0]);  Value t_103062 = c[0]; 
return Value((num(t_103062) / g_103061));
}
// function 145443
Value w17398(const Call& c) { (void)c;     Value v_103120 = c[0]; 
return Value((-num(v_103120)));
}
// home 145965
Value w17473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t243809; t243809 = ({ const Value t243810 = get(self, NM(152), SITE(154248)); if (t243810.none()) goto L243808; invoke(t243810, NM(3578), SITE(154249), nullptr, uint32_t(0)); }); L243808: t243809; });
(void)({ Value t243812; t243812 = ({ const Value t243813 = get(self, NM(145), SITE(154250)); if (t243813.none()) goto L243811; invoke(t243813, NM(3578), SITE(154251), nullptr, uint32_t(0)); }); L243811: t243812; });
(void)({ const Value t243815 = ({ const Value t243814 = null; set(self, NM(145), t243814, SITE(154252)); t243814; }); set(self, NM(152), t243815, SITE(154253)); t243815; });
(void)({ const Value t243817 = ({ const Value t243816[] = {made(SHAPE(1942), {get(self, NM(4), SITE(154254))}), Value(function(w17474, "", 0, {self}, 2))}; construct(G.Maker_4790, t243816, uint32_t(2)); }); set(self, NM(302), t243817, SITE(154255)); t243817; });
(void)({ const bool t243818 = true; set(get(self, NM(302), SITE(154256)), NM(459), Value(t243818), SITE(154257)); t243818; });
if (truthy(get(self, NM(1294), SITE(154258)))) {
{
(void)({ const Value t243819 = get(self, NM(302), SITE(154259)); ({ const Value t243820[] = {({ Obj* t243821 = object(2); copyInto(t243821, get(self, NM(1294), SITE(154260))); t243821->put(NM(2665), get(self, NM(161), SITE(154261))); Value{t243821}; })}; invoke(t243819, NM(81), SITE(154262), t243820, uint32_t(1)); }); });
}
}
(void)({ const Value t243822 = get(self, NM(450), SITE(154263)); invoke(t243822, NM(478), SITE(154264), nullptr, uint32_t(0)); });
(void)({ const Value t243823 = get(self, NM(62), SITE(154265)); invoke(t243823, NM(478), SITE(154266), nullptr, uint32_t(0)); });
(void)({ const Value t243824 = get(self, NM(53), SITE(154267)); invoke(t243824, NM(478), SITE(154268), nullptr, uint32_t(0)); });
return undefined;
}
// add11 146383
Value w17525(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_103547 = c.fn->held_()[0]; const Value T6_103550 = c.fn->held_()[1]; const Value w_103552 = c.fn->held_()[2]; const Value eye5_103551 = c.fn->held_()[3]; const Value A3_103545 = c.fn->held_()[4]; const Value l_103553 = c.fn->held_()[5];  Value id_103560 = c[0]; Value X_103561 = c[1]; Value z_103562 = c[2]; Value wide4_103563 = c[3]; Value up6_103564 = c[4]; Value down5_103565 = c[5]; Value paint4_103566 = c[6]; Value still13_103567 = c[7]; 
double d2_103568 = (num(X_103561) - num(s2_103547));
if (((d2_103568 < (-5.0)) || (d2_103568 > G.FAR10_4825))) {
return undefined;
}
Value q2_103569 = ({ const Value t244376 = get(self, NM(779), SITE(154790)); ({ const Value t244377[] = {id_103560}; invoke(t244376, NM(75), SITE(154791), t244377, uint32_t(1)); }); });
if (!truthy(q2_103569)) {
(void)({ const Value t244378 = get(self, NM(779), SITE(154792)); ({ const Value t244379[] = {id_103560, (q2_103569 = made(SHAPE(2389), {Value(1000000000.0), null, z_103562}))}; invoke(t244378, NM(76), SITE(154793), t244379, uint32_t(2)); }); });
}
(void)({ Value t244381 = q2_103569; ({ const Value t244380 = get(self, NM(126), SITE(154794)); set(t244381, NM(219), t244380, SITE(154795)); t244380; }); });
(void)({ const Value t244382 = X_103561; set(q2_103569, NM(481), t244382, SITE(154796)); t244382; });
if ((std::fabs((num(z_103562) - num(get(q2_103569, NM(522), SITE(154797))))) > 0.004)) {
{
(void)({ Value t244384 = q2_103569; ({ const double t244383 = (less(z_103562, get(q2_103569, NM(522), SITE(154798)), 1) ? (-1.0) : 1.0); set(t244384, NM(428), Value(t244383), SITE(154799)); t244383; }); });
(void)({ const Value t244385 = z_103562; set(q2_103569, NM(522), t244385, SITE(154800)); t244385; });
}
}
Value p_103570 = ({ const Value t244386 = T6_103550; ({ const Value t244387[] = {X_103561, Value((30.0 - num(z_103562)))}; invoke(t244386, NM(1059), SITE(154801), t244387, uint32_t(2)); }); });
(void)({ Value t244389 = q2_103569; ({ const Value t244388 = element(p_103570, 0.0); set(t244389, NM(7), t244388, SITE(154802)); t244388; }); });
(void)({ Value t244393 = q2_103569; ({ const Value t244392 = ({ const Value t244390 = w_103552; ({ const Value t244391[] = {X_103561}; invoke(t244390, NM(42), SITE(154803), t244391, uint32_t(1)); }); }); set(t244393, NM(8), t244392, SITE(154804)); t244392; }); });
(void)({ Value t244395 = q2_103569; ({ const Value t244394 = element(p_103570, 2.0); set(t244395, NM(4), t244394, SITE(154805)); t244394; }); });
(void)({ Value t244400 = q2_103569; ({ const double t244399 = Jmax(3.0, ({ double t244398 = ({ Value t244396 = get(q2_103569, NM(7), SITE(154806)); (num(t244396) - num(element(eye5_103551, 0.0))); }); Jhypot(t244398, ({ Value t244397 = get(q2_103569, NM(4), SITE(154807)); (num(t244397) - num(element(eye5_103551, 2.0))); })); })); set(t244400, NM(57), Value(t244399), SITE(154808)); t244399; }); });
(void)({ const Value t244401 = global(NM(50), SITE(154809)); ({ const Value t244402[] = {q2_103569, made(SHAPE(2390), {wide4_103563, up6_103564, down5_103565, paint4_103566, still13_103567})}; invoke(t244401, NM(55), SITE(154810), t244402, uint32_t(2)); }); });
({ const Value t244403 = q2_103569; const Value t244405 = get(t244403, NM(1245), SITE(154811)); const double t244406 = (num(t244405) + 1.0); set(t244403, NM(1245), Value(t244406), SITE(154812)); t244406; });
(void)({ Value t244409 = q2_103569; ({ const double t244408 = ({ double t244407 = (Jmax(num(up6_103564), num(wide4_103563)) / num(get(q2_103569, NM(57), SITE(154813)))); (t244407 * num(get(get(A3_103545, NM(888), SITE(154814)), NM(42), SITE(154815)))); }); set(t244409, NM(185), Value(t244408), SITE(154816)); t244408; }); });
(void)({ const Value t244410 = l_103553; ({ const Value t244411[] = {q2_103569}; invoke(t244410, NM(2), SITE(154817), t244411, uint32_t(1)); }); });
return q2_103569;
}
// mixc14 146534
Value w17537(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103647 = c[0]; Value b_103648 = c[1]; Value t_103649 = c[2]; 
return listed({({ const Value t244542[] = {element(a2_103647, 0.0), element(b_103648, 0.0), t_103649}; call(G.mix3_265, undefined, t244542, uint32_t(3)); }), ({ const Value t244543[] = {element(a2_103647, 1.0), element(b_103648, 1.0), t_103649}; call(G.mix3_265, undefined, t244543, uint32_t(3)); }), ({ const Value t244544[] = {element(a2_103647, 2.0), element(b_103648, 2.0), t_103649}; call(G.mix3_265, undefined, t244544, uint32_t(3)); })});
}
// function 147632
Value w17618(const Call& c) { (void)c;   const Value e_104250 = c.fn->held_()[0];  Value v_104262 = c[0]; Value i_104263 = c[1]; 
return Value((num(v_104262) - num(element(e_104250, i_104263))));
}
// n3 148150
double f17644(double q2_104392, Value time_104368) { 
return ({ double t246394 = (std::sin((num(time_104368) * q2_104392)) * 0.6); (t246394 + (std::sin((((num(time_104368) * q2_104392) * 1.73) + 1.1)) * 0.4)); });
}
// worn 150265
Value w17847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// ease8 150627
Value w17883(const Call& c) { Globals& G = *now_; (void)c;     Value x_105817 = c[0]; Value a2_105818 = c[1]; Value b_105819 = c[2]; 
(void)(x_105817 = ({ const Value t250283[] = {Value(({ double t250284 = (num(x_105817) - num(a2_105818)); (t250284 / (num(b_105819) - num(a2_105818))); }))}; call(G.clamp18_5006, undefined, t250283, uint32_t(1)); }));
return Value(({ double t250286 = ({ Value t250285 = x_105817; (num(t250285) * num(x_105817)); }); (t250286 * (3.0 - (2.0 * num(x_105817)))); }));
}
// cell 150713
Value w17892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105839 = c[0]; Value w_105840 = c[1]; 
return Value(({ double t250393 = ({ double t250390 = std::floor(num(({ const Value t250389[] = {Value((num(w_105840) / G.CELL17_5011)), Value(0.0), Value((G.GW2_5013 - 1.0))}; call(G.clamp18_5006, undefined, t250389, uint32_t(3)); }))); (t250390 * G.GX_5012); }); (t250393 + std::floor(num(({ const Value t250391[] = {Value(({ Value t250392 = add(u_105839, Value((num(get(get(self, NM(124), SITE(160107)), NM(365), SITE(160108))) / 2.0))); (num(t250392) / G.CELL17_5011); })), Value(0.0), Value((G.GX_5012 - 1.0))}; call(G.clamp18_5006, undefined, t250391, uint32_t(3)); })))); }));
}
// function 151661
Value w17951(const Call& c) { (void)c;     Value p_106343 = c[0]; 
return element(p_106343, 0.0);
}
// gap 151859
Value w17975(const Call& c) { Globals& G = *now_; (void)c;     Value o_106415 = c[0]; Value u_106416 = c[1]; 
double s2_106417 = (0.5 + ({ double t251441 = (0.5 * std::cos((num(u_106416) * 2.4))); (t251441 * (less(u_106416, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t251442[] = {o_106415, Value(G.STAND2_5056), Value((-2.0)), Value(0.0), TX(14031), TX(14031)}; call(G.pose3_5072, undefined, t251442, uint32_t(6)); });
(void)({ const double t251443 = 0.3; put(o_106415, Value(9.0), Value(t251443)); t251443; });
(void)({ const double t251444 = 0.32; put(o_106415, Value(11.0), Value(t251444)); t251444; });
(void)({ const double t251446 = (-num(({ const Value t251445[] = {Value(0.05), Value(0.18), Value(s2_106417)}; call(G.mix12_5038, undefined, t251445, uint32_t(3)); }))); put(o_106415, Value(13.0), Value(t251446)); t251446; });
return undefined;
}
// key3 152105
Value w17993(const Call& c) { Globals& G = *now_; (void)c;     Value t_106494 = c[0]; Value x_106495 = c[1]; Value hip_106496 = c[2]; Value lean6_106497 = c[3]; Value nod_106498 = c[4]; Value L5_106499 = c[5]; Value R6_106500 = c[6]; Value l_106501 = c[7]; Value r4_106502 = c[8]; Value face7_106503 = c[9]; Value t251728 = c[10]; if (t251728.undef()) t251728 = Value(1.0); Value layer_106504 = t251728; 
Value v_106505 = ({ const Value t251729[] = {Value(15.0)}; construct(global(NM(205), SITE(161000)), t251729, uint32_t(1)); }); Value a2_106506 = (truthy(({ const Value t251730 = global(NM(122), SITE(161001)); ({ const Value t251731[] = {l_106501}; invoke(t251730, NM(773), SITE(161002), t251731, uint32_t(1)); }); })) ? l_106501 : element(G.SPOTS_5070, l_106501)); Value b_106507 = (truthy(({ const Value t251732 = global(NM(122), SITE(161003)); ({ const Value t251733[] = {r4_106502}; invoke(t251732, NM(773), SITE(161004), t251733, uint32_t(1)); }); })) ? r4_106502 : element(G.SPOTS_5070, r4_106502));
(void)({ const Value t251734 = v_106505; ({ const Value t251735[] = {listed({hip_106496, Value((num(lean6_106497) * G.D6_5033)), Value((num(nod_106498) * G.D6_5033)), element(L5_106499, 0.0), element(L5_106499, 1.0), Value(({ Value t251737 = ({ const Value t251736 = element(L5_106499, 2.0); truthy(t251736) ? t251736 : Value(0.0); }); (num(t251737) * G.D6_5033); })), element(R6_106500, 0.0), element(R6_106500, 1.0), Value(({ Value t251739 = ({ const Value t251738 = element(R6_106500, 2.0); truthy(t251738) ? t251738 : Value(0.0); }); (num(t251739) * G.D6_5033); })), element(a2_106506, 0.0), element(a2_106506, 1.0), element(b_106507, 0.0), element(b_106507, 1.0), x_106495, Value((num(face7_106503) * G.D6_5033))})}; invoke(t251734, NM(76), SITE(161005), t251735, uint32_t(1)); }); });
return made(SHAPE(2453), {t_106494, v_106505, layer_106504});
}
// busy 152546
Value w18016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(200), SITE(161207)), SITE(161208)), Value(0.0), 1) || !!truthy(get(self, NM(2270), SITE(161209)))) || (!!truthy(get(self, NM(2210), SITE(161210))) && less(get(get(self, NM(2210), SITE(161211)), NM(174), SITE(161212)), Value(3.0), 0))));
}
// Y 154072
double f18110(Value q2_107330, Value y_107323, Value k_107322) { 
return (num(y_107323) - (num(q2_107330) * num(k_107322)));
}
// strip6 154629
Value w18147(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_107642 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_107638 = c.fn->held_()[1]; const Value A3_107633 = c.fn->held_()[2]; const Value q2_107634 = c.fn->held_()[3]; const Value e_107639 = c.fn->held_()[4];  Value x02_107647 = c[0]; Value z0_107648 = c[1]; Value x12_107649 = c[2]; Value z1_107650 = c[3]; Value w_107651 = c[4]; Value c2_107652 = c[5]; Value a2_107653 = c[6]; 
if (({ Value t255368 = add(j_107642->v, Value(54.0)); less(t255368, lengthOf(l_107638, SITE(164218)), 1); })) {
return undefined;
}
double n3_107654 = ({ const double t255370 = ({ double t255369 = (num(x12_107649) - num(x02_107647)); Jhypot(t255369, (num(z1_107650) - num(z0_107648))); }); truthy(t255370) ? t255370 : 1.0; }); double ox_107655 = (((-(num(z1_107650) - num(z0_107648))) / n3_107654) * num(w_107651)); double oz_107656 = (((num(x12_107649) - num(x02_107647)) / n3_107654) * num(w_107651)); Value p_107657 = listed({({ const Value t255371 = self; ({ const Value t255372[] = {A3_107633, q2_107634, Value((num(x02_107647) - ox_107655)), Value((num(z0_107648) - oz_107656)), Value(0.022)}; invoke(t255371, NM(81), SITE(164219), t255372, uint32_t(5)); }); }), ({ const Value t255373 = self; ({ const Value t255374[] = {A3_107633, q2_107634, Value((num(x12_107649) - ox_107655)), Value((num(z1_107650) - oz_107656)), Value(0.022)}; invoke(t255373, NM(81), SITE(164220), t255374, uint32_t(5)); }); }), ({ const Value t255375 = self; ({ const Value t255376[] = {A3_107633, q2_107634, add(x12_107649, Value(ox_107655)), add(z1_107650, Value(oz_107656)), Value(0.022)}; invoke(t255375, NM(81), SITE(164221), t255376, uint32_t(5)); }); }), ({ const Value t255377 = self; ({ const Value t255378[] = {A3_107633, q2_107634, add(x02_107647, Value(ox_107655)), add(z0_107648, Value(oz_107656)), Value(0.022)}; invoke(t255377, NM(81), SITE(164222), t255378, uint32_t(5)); }); })});
for (Walk t255379(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t255379.next();) { const Value t255380 = listOf(t255379.now()); Value i_107658 = element(t255380, 0.0); Value v_107659 = element(t255380, 1.0);
{
(void)({ double t255384 = ({ const double t255382 = num(j_107642->v); j_107642->v = Value((t255382 + 1.0)); t255382; }); ({ const double t255383 = ({ Value t255381 = element(element(p_107657, i_107658), 0.0); (num(t255381) - num(element(e_107639, 0.0))); }); put(l_107638, Value(t255384), Value(t255383)); t255383; }); });
(void)({ double t255388 = ({ const double t255386 = num(j_107642->v); j_107642->v = Value((t255386 + 1.0)); t255386; }); ({ const double t255387 = ({ Value t255385 = element(element(p_107657, i_107658), 1.0); (num(t255385) - num(element(e_107639, 1.0))); }); put(l_107638, Value(t255388), Value(t255387)); t255387; }); });
(void)({ double t255392 = ({ const double t255390 = num(j_107642->v); j_107642->v = Value((t255390 + 1.0)); t255390; }); ({ const double t255391 = ({ Value t255389 = element(element(p_107657, i_107658), 2.0); (num(t255389) - num(element(e_107639, 2.0))); }); put(l_107638, Value(t255392), Value(t255391)); t255391; }); });
(void)({ const double t255394 = 0.0; put(l_107638, Value(({ const double t255393 = num(j_107642->v); j_107642->v = Value((t255393 + 1.0)); t255393; })), Value(t255394)); t255394; });
(void)({ const Value t255396 = v_107659; put(l_107638, Value(({ const double t255395 = num(j_107642->v); j_107642->v = Value((t255395 + 1.0)); t255395; })), t255396); t255396; });
(void)({ double t255399 = ({ const double t255397 = num(j_107642->v); j_107642->v = Value((t255397 + 1.0)); t255397; }); ({ const Value t255398 = element(c2_107652, 0.0); put(l_107638, Value(t255399), t255398); t255398; }); });
(void)({ double t255402 = ({ const double t255400 = num(j_107642->v); j_107642->v = Value((t255400 + 1.0)); t255400; }); ({ const Value t255401 = element(c2_107652, 1.0); put(l_107638, Value(t255402), t255401); t255401; }); });
(void)({ double t255405 = ({ const double t255403 = num(j_107642->v); j_107642->v = Value((t255403 + 1.0)); t255403; }); ({ const Value t255404 = element(c2_107652, 2.0); put(l_107638, Value(t255405), t255404); t255404; }); });
(void)({ const Value t255407 = a2_107653; put(l_107638, Value(({ const double t255406 = num(j_107642->v); j_107642->v = Value((t255406 + 1.0)); t255406; })), t255407); t255407; });
}
}
return undefined;
}
// clocks 155120
Value w18188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box11_107921 = c[0]; 
Value i_107922 = get(self, NM(1146), SITE(164704));
if (!truthy(({ Value t255909; t255909 = ({ const Value t255910 = element(G.ENDS_940, i_107922); if (t255910.none()) goto L255908; get(t255910, NM(1582), SITE(164705)); }); L255908: t255909; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_107923 = ({ const Value t255911[] = {box11_107921}; call(G.scaleOf_5127, undefined, t255911, uint32_t(1)); }); Value m3_107924 = ({ const Value t255912[] = {i_107922, box11_107921, k_107923}; call(G.aside5_4989, undefined, t255912, uint32_t(3)); }); Value D11_107925 = ({ const Value t255913[] = {i_107922, get(element(G.ENDS_940, i_107922), NM(1582), SITE(164706))}; call(G.chief_236, undefined, t255913, uint32_t(2)); }); Value l_107926 = ({ const Value t255915 = ({ const Value t255914[] = {i_107922}; call(G.reach_228, undefined, t255914, uint32_t(1)); }); truthy(t255915) ? t255915 : listed({get(D11_107925, NM(7), SITE(164707)), get(D11_107925, NM(7), SITE(164708))}); });
return listed({Value(f18189(({ Value t255917 = element(l_107926, 0.0); Jmin(num(t255917), ({ Value t255916 = get(D11_107925, NM(7), SITE(164709)); (num(t255916) - num(get(D11_107925, NM(61), SITE(164710)))); })); }), box11_107921, m3_107924, k_107923)), Value(f18189(({ Value t255919 = element(l_107926, 1.0); Jmax(num(t255919), num(({ Value t255918 = get(D11_107925, NM(7), SITE(164711)); add(t255918, get(D11_107925, NM(61), SITE(164712))); }))); }), box11_107921, m3_107924, k_107923))});
}
// X 155123
double f18189(double v_107928, Value box11_107921, Value m3_107924, Value k_107923) { 
return ({ double t255920 = (num(get(box11_107921, NM(4), SITE(164713))) / 2.0); (t255920 + ((v_107928 - num(m3_107924)) * num(k_107923))); });
}
// done2 156556
Value w18349(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over25_108558 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_108554 = c.fn->held_()[1]; const Value f3_108557 = c.fn->held_()[2];  Value keep4_108560 = c[0]; 
if (truthy(over25_108558->v)) {
return undefined;
}
(void)(over25_108558->v = Value(true));
if (truthy(keep4_108560)) {
(void)f5409(c2_108554, get(f3_108557, NM(114), SITE(167019)));
}
(void)({ const Value t258198 = f3_108557; invoke(t258198, NM(1407), SITE(167020), nullptr, uint32_t(0)); });
(void)({ const Value t258199 = self; ({ const Value t258200[] = {get(self, NM(532), SITE(167021))}; invoke(t258199, NM(137), SITE(167022), t258200, uint32_t(1)); }); });
(void)({ Value t258202; t258202 = ({ const Value t258203 = get(self, NM(3876), SITE(167023)); const Value t258204 = get(t258203, NM(2322), SITE(167024)); if (t258204.none()) goto L258201; call(t258204, t258203, nullptr, uint32_t(0)); }); L258201: t258202; });
return undefined;
}
// n3 156578
Value f18354(Value m3_108581, bool ft_108574) { 
return (ft_108574 ? add(({ const Value t258255 = Value((num(m3_108581) * 3.2808)); ({ const Value t258256[] = {Value(1.0)}; invoke(t258255, NM(437), SITE(167082), t258256, uint32_t(1)); }); }), TX(2045)) : add(({ const Value t258257 = m3_108581; ({ const Value t258258[] = {Value(2.0)}; invoke(t258257, NM(437), SITE(167083), t258258, uint32_t(1)); }); }), TX(1967)));
}
// coatText 156863
Value w18380(const Call& c) { (void)c;     Value v_108648 = c[0]; 
return (equal(Value(kindOf(v_108648)), TX(495)) ? (truthy(({ const Value t258407 = v_108648; ({ const Value t258408[] = {TX(1791)}; invoke(t258407, NM(201), SITE(167246), t258408, uint32_t(1)); }); })) ? ({ const Value t258405 = v_108648; ({ const Value t258406[] = {Value(1.0)}; invoke(t258405, NM(74), SITE(167245), t258406, uint32_t(1)); }); }) : v_108648) : Value(toStr(({ const Value t258409 = v_108648; truthy(t258409) ? t258409 : Value(0.0); }))));
}
// hear 157219
Value w18404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slot_108700 = c[0]; Value a2_108701 = c[1]; 
Value H7_108702 = get(self, NM(552), SITE(167334));
if (!truthy(get(self, NM(450), SITE(167335)))) {
return undefined;
}
if (!truthy(H7_108702)) {
{
if ((less(slot_108700, Value(0.0), 0) && less(lengthOf(get(self, NM(2499), SITE(167336)), SITE(167337)), Value(200.0), 0))) {
(void)({ const Value t258524 = get(self, NM(2499), SITE(167338)); ({ const Value t258525[] = {a2_108701}; invoke(t258524, NM(2), SITE(167339), t258525, uint32_t(1)); }); });
}
return undefined;
}
}
if (less(slot_108700, Value(0.0), 3)) {
{
if (less(slot_108700, Value(3.0), 0)) {
(void)({ const Value t258526 = a2_108701; put(get(self, NM(1398), SITE(167340)), slot_108700, t258526); t258526; });
}
return undefined;
}
}
if (({ Value t258527 = element(a2_108701, 1.0); !equal(t258527, get(self, NM(80), SITE(167341))); })) {
return undefined;
}
Value S44_108703 = G.SAY4_5229; double other2_108704 = (1.0 - num(get(self, NM(1291), SITE(167342))));
if (({ Value t258528 = element(a2_108701, 0.0); equal(t258528, get(S44_108703, NM(3929), SITE(167343))); })) {
{
(void)({ Value t258530 = get(self, NM(1851), SITE(167344)); ({ const bool t258529 = equal(element(a2_108701, 2.0), Value(1.0)); put(t258530, Value(other2_108704), Value(t258529)); t258529; }); });
if (!equal(element(a2_108701, 2.0), Value(1.0))) {
(void)({ const Value t258531 = self; invoke(t258531, NM(1131), SITE(167345), nullptr, uint32_t(0)); });
}
}
} else {
if (({ Value t258532 = element(a2_108701, 0.0); equal(t258532, get(S44_108703, NM(3930), SITE(167346))); })) {
(void)({ const Value t258533 = self; ({ const Value t258534[] = {TX(13)}; invoke(t258533, NM(634), SITE(167347), t258534, uint32_t(1)); }); });
} else {
if ((({ Value t258535 = element(a2_108701, 0.0); equal(t258535, get(S44_108703, NM(3931), SITE(167348))); }) && !truthy(get(self, NM(2428), SITE(167349))))) {
{
Value c2_108705 = get(get(self, NM(153), SITE(167350)), NM(2227), SITE(167351)); Value go4_108706 = element(a2_108701, 2.0); Value first4_108707 = element(a2_108701, 3.0);
if (((less(go4_108706, Value((num(c2_108705) - 10000.0)), 1) && less(go4_108706, add(c2_108705, Value(30000.0)), 0)) && less(first4_108707, go4_108706, 2))) {
{
(void)({ const Value t258536 = go4_108706; set(self, NM(3922), t258536, SITE(167352)); t258536; });
(void)({ const Value t258537 = first4_108707; set(self, NM(123), t258537, SITE(167353)); t258537; });
}
}
}
} else {
if ((({ Value t258538 = element(a2_108701, 0.0); equal(t258538, get(S44_108703, NM(3928), SITE(167354))); }) && !truthy(get(self, NM(2428), SITE(167355))))) {
{
if ((!equal(get(get(H7_108702, NM(219), SITE(167356)), NM(1913), SITE(167357)), TX(2897)) && !equal(get(get(H7_108702, NM(219), SITE(167358)), NM(1913), SITE(167359)), TX(2896)))) {
(void)({ const Value t258539 = null; set(self, NM(3922), t258539, SITE(167360)); t258539; });
}
}
} else {
if (({ Value t258540 = element(a2_108701, 0.0); equal(t258540, get(S44_108703, NM(3932), SITE(167361))); })) {
{
Value b_108708 = ({ const Value t258541 = self; ({ const Value t258542[] = {element(a2_108701, 2.0)}; invoke(t258541, NM(425), SITE(167362), t258542, uint32_t(1)); }); });
if (truthy(({ const bool t258546 = (!truthy(({ Value t258544; t258544 = ({ const Value t258545 = b_108708; if (t258545.none()) goto L258543; get(t258545, NM(2039), SITE(167363)); }); L258543: t258544; })) || !equal(get(b_108708, NM(507), SITE(167364)), null)); t258546 ? Value(t258546) : get(b_108708, NM(143), SITE(167365)); }))) {
return undefined;
}
(void)({ const Value t258548 = ({ const Value t258547[] = {a2_108701, Value(4.0), Value(0.0), Value(60.0)}; call(G.num5_5247, undefined, t258547, uint32_t(4)); }); set(b_108708, NM(2088), t258548, SITE(167366)); t258548; });
(void)({ const Value t258550 = ({ const Value t258549[] = {a2_108701, Value(5.0), Value(0.0), Value(800.0)}; call(G.num5_5247, undefined, t258549, uint32_t(4)); }); set(b_108708, NM(13), t258550, SITE(167367)); t258550; });
(void)({ const Value t258552 = ({ const Value t258551[] = {a2_108701, Value(6.0), Value(0.0), Value(100.0)}; call(G.num5_5247, undefined, t258551, uint32_t(4)); }); set(b_108708, NM(2034), t258552, SITE(167368)); t258552; });
Value out10_108709 = ({ const Value t258554 = ({ Value t258553 = G.OUTS_5242; element(t258553, element(a2_108701, 7.0)); }); truthy(t258554) ? t258554 : TX(2); });
if (truthy(out10_108709)) {
{
(void)({ const Value t258555 = out10_108709; set(b_108708, NM(143), t258555, SITE(167369)); t258555; });
(void)({ const Value t258556 = get(get(H7_108702, NM(219), SITE(167370)), NM(174), SITE(167371)); set(b_108708, NM(3775), t258556, SITE(167372)); t258556; });
}
} else {
{
(void)({ const Value t258558 = ({ const Value t258557[] = {a2_108701, Value(3.0), Value(1.0), Value(36000.0), Value(10000.0)}; call(G.num5_5247, undefined, t258557, uint32_t(5)); }); set(b_108708, NM(507), t258558, SITE(167373)); t258558; });
(void)({ const Value t258559 = get(b_108708, NM(507), SITE(167374)); set(b_108708, NM(707), t258559, SITE(167375)); t258559; });
}
}
if (truthy(get(b_108708, NM(1614), SITE(167376)))) {
(void)({ const bool t258560 = true; set(self, NM(1758), Value(t258560), SITE(167377)); t258560; });
}
}
} else {
if (({ Value t258561 = element(a2_108701, 0.0); equal(t258561, get(S44_108703, NM(3933), SITE(167378))); })) {
(void)({ const Value t258562 = self; ({ const Value t258563[] = {H7_108702, a2_108701}; invoke(t258562, NM(1459), SITE(167379), t258563, uint32_t(2)); }); });
} else {
if (((((({ Value t258564 = element(a2_108701, 0.0); equal(t258564, get(S44_108703, NM(3934), SITE(167380))); }) && !truthy(get(self, NM(2428), SITE(167381)))) && less(element(a2_108701, 2.0), Value(0.0), 3)) && less(element(a2_108701, 2.0), Value(1000000.0), 0)) && less(lengthOf(a2_108701, SITE(167382)), Value(8.0), 1))) {
{
Value t_108710 = ({ const Value t258566 = ({ const Value t258565[] = {a2_108701, Value(8.0), Value(120.0)}; call(G.word4_5245, undefined, t258565, uint32_t(3)); }); ({ const Value t258567[] = {TX(254)}; invoke(t258566, NM(20), SITE(167383), t258567, uint32_t(1)); }); });
(void)({ const Value t258568 = get(H7_108702, NM(1195), SITE(167384)); ({ const Value t258569[] = {element(a2_108701, 2.0), made(SHAPE(2533), {({ const Value t258570 = self; ({ const Value t258571[] = {element(a2_108701, 3.0)}; invoke(t258570, NM(81), SITE(167385), t258571, uint32_t(1)); }); }), ({ const Value t258572[] = {a2_108701, Value(4.0), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5247, undefined, t258572, uint32_t(5)); }), ({ const Value t258573[] = {a2_108701, Value(5.0), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5247, undefined, t258573, uint32_t(5)); }), ({ const Value t258574[] = {a2_108701, Value(6.0), Value(0.5), Value(3.0), Value(100.0)}; call(G.num5_5247, undefined, t258574, uint32_t(5)); }), ({ const Value t258575[] = {a2_108701, Value(7.0), Value(200.0), Value(60000.0)}; call(G.num5_5247, undefined, t258575, uint32_t(4)); }), element(t_108710, 0.0), ({ const Value t258576 = element(t_108710, 1.0); truthy(t258576) ? t258576 : TX(2); }), element(t_108710, 2.0), element(t_108710, 3.0), ({ const Value t258577 = element(t_108710, 4.0); truthy(t258577) ? t258577 : TX(2); }), ({ const Value t258578 = element(t_108710, 5.0); truthy(t258578) ? t258578 : TX(2); })})}; invoke(t258568, NM(307), SITE(167386), t258569, uint32_t(2)); }); });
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
// function 158548
Value w18493(const Call& c) { (void)c;   const Value c2_109257 = c.fn->held_()[0];  Value l_109260 = c[0]; 
return Value(({ Value t260030 = get(l_109260, NM(80), SITE(168720)); equal(t260030, get(c2_109257, NM(104), SITE(168721))); }));
}
// at 158553
Value w18494(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109258 = c.fn->held_()[0]; const Value c2_109257 = c.fn->held_()[1];  Value s2_109261 = c[0]; 
Value q2_109262 = ({ const Value t260031 = w_109258; ({ const Value t260032[] = {s2_109261}; invoke(t260031, NM(661), SITE(168722), t260032, uint32_t(1)); }); }); Value k_109263 = ({ const Value t260033 = w_109258; ({ const Value t260034[] = {s2_109261}; invoke(t260033, NM(455), SITE(168723), t260034, uint32_t(1)); }); }); double x_109264 = (num(s2_109261) - num(get(k_109263, NM(461), SITE(168724)))); Value curve9_109265 = element(({ const Value t260035 = k_109263; ({ const Value t260036[] = {Value(x_109264)}; invoke(t260035, NM(683), SITE(168725), t260036, uint32_t(1)); }); }), 0.0);
return made(SHAPE(2545), {Value((num(get(c2_109257, NM(101), SITE(168726))) - num(s2_109261))), curve9_109265, element(({ const Value t260037 = k_109263; ({ const Value t260038[] = {Value(x_109264)}; invoke(t260037, NM(227), SITE(168727), t260038, uint32_t(1)); }); }), 1.0), ({ const Value t260039[] = {curve9_109265}; call(G.safeAt_5323, undefined, t260039, uint32_t(1)); }), ({ Value t260042 = ({ const Value t260040[] = {q2_109262, Value(1.0)}; call(G.lanesOf_300, undefined, t260040, uint32_t(2)); }); add(t260042, (truthy(get(c2_109257, NM(629), SITE(168728))) ? ({ const Value t260041[] = {q2_109262, Value((-1.0))}; call(G.lanesOf_300, undefined, t260041, uint32_t(2)); }) : Value(0.0))); }), listed({({ double t260043 = G.HALF_290; add(Value(t260043), get(q2_109262, NM(203), SITE(168729))); }), Value((truthy(({ const Value t260048 = get(c2_109257, NM(629), SITE(168731)); !truthy(t260048) ? t260048 : Value(less(get(q2_109262, NM(740), SITE(168732)), Value(0.5), 0)); })) ? ({ Value t260045 = ({ const Value t260044[] = {q2_109262}; call(G.farOf_299, undefined, t260044, uint32_t(1)); }); (num(t260045) - G.OURS_289); }) : ({ double t260047 = G.HALF_290; (t260047 + ({ double t260046 = G.LANE_288; (t260046 * (num(get(q2_109262, NM(126), SITE(168730))) - 1.0)); })); })))})});
}
// show 159119
Value w18563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_109463 = get(self, NM(778), SITE(169607)); Value n3_109464 = get(self, NM(1400), SITE(169608)); const Value t260744 = get(self, NM(60), SITE(169609)); needObject(t260744); Value f3_109465 = get(t260744, NM(116), SITE(169610)); Value speed_109466 = get(t260744, NM(1119), SITE(169611));
if (!truthy(c2_109463)) {
return undefined;
}
if (truthy(({ const Value t260745 = n3_109464; !truthy(t260745) ? t260745 : Value(!truthy(get(c2_109463, NM(12), SITE(169612)))); }))) {
(void)({ const Value t260746 = global(NM(50), SITE(169613)); ({ const Value t260747[] = {c2_109463, ({ const Value t260748 = self; ({ const Value t260749[] = {n3_109464}; invoke(t260748, NM(2251), SITE(169614), t260749, uint32_t(1)); }); }), made(SHAPE(2563), {get(n3_109464, NM(3986), SITE(169615)), get(n3_109464, NM(3987), SITE(169616))})}; invoke(t260746, NM(55), SITE(169617), t260747, uint32_t(3)); }); });
}
bool done2_109467 = (!equal(get(c2_109463, NM(2235), SITE(169618)), null) && ({ Value t260750 = get(c2_109463, NM(2235), SITE(169619)); !equal(t260750, ({ 0.0; undefined; })); })); const Value t260755 = listOf((done2_109467 ? ({ Value t260751 = get(c2_109463, NM(2235), SITE(169620)); Value t260752 = get(c2_109463, NM(2307), SITE(169621)); Value t260753 = get(c2_109463, NM(2308), SITE(169622)); f5458(t260751, t260752, t260753, get(c2_109463, NM(425), SITE(169623))); }) : listed({(!looseEqual(get(get(c2_109463, NM(61), SITE(169626)), NM(2105), SITE(169627)), null) ? glue({({ const Value t260754[] = {get(get(c2_109463, NM(61), SITE(169624)), NM(2105), SITE(169625))}; call(f3_109465, undefined, t260754, uint32_t(1)); })}) : TX(2946)), (truthy(get(c2_109463, NM(12), SITE(169629))) ? TX(2) : glue({TX(14398), get(c2_109463, NM(425), SITE(169628)), TX(2884)}))}))); Value title_109468 = element(t260755, 0.0); Value sub3_109469 = element(t260755, 1.0);
Value rows6_109471 = ({ const Value t260758 = ({ const Value t260756 = listed({listed({TX(14399), Value(0.0)}), listed({TX(5451), Value(1.0)}), listed({TX(5467), Value(2.0)})}); ({ const Value t260757[] = {Value(function(w18565, "", 1, {c2_109463, f3_109465, speed_109466}, 2))}; invoke(t260756, NM(16), SITE(169630), t260757, uint32_t(1)); }); }); ({ const Value t260759[] = {TX(2)}; invoke(t260758, NM(17), SITE(169631), t260759, uint32_t(1)); }); });
Value gone2_109472 = ({ const Value t260761 = ({ const bool t260760 = !looseEqual(get(get(c2_109463, NM(61), SITE(169632)), NM(2105), SITE(169633)), null); !t260760 ? Value(t260760) : get(c2_109463, NM(1892), SITE(169634)); }); !truthy(t260761) ? t260761 : Value(!truthy(element(get(c2_109463, NM(1892), SITE(169635)), 3.0))); }); Value line10_109473 = ({ const Value t260765 = ({ const Value t260763 = listed({sub3_109469, (truthy(gone2_109472) ? TX(14400) : get(c2_109463, NM(147), SITE(169636))), (truthy(get(c2_109463, NM(12), SITE(169643))) ? glue({get(c2_109463, NM(425), SITE(169637)), TX(14401)}) : (truthy(({ const Value t260762 = get(c2_109463, NM(3998), SITE(169641)); !truthy(t260762) ? t260762 : Value(!truthy(get(c2_109463, NM(2537), SITE(169642)))); })) ? glue({get(c2_109463, NM(425), SITE(169638)), TX(14306)}) : (truthy(get(c2_109463, NM(2537), SITE(169640))) ? glue({TX(5144), get(c2_109463, NM(425), SITE(169639)), TX(2884)}) : TX(2))))}); ({ const Value t260764[] = {global(NM(332), SITE(169644))}; invoke(t260763, NM(70), SITE(169645), t260764, uint32_t(1)); }); }); ({ const Value t260766[] = {TX(67)}; invoke(t260765, NM(17), SITE(169646), t260766, uint32_t(1)); }); });
(void)({ const Value t260767 = get(self, NM(60), SITE(169647)); ({ const Value t260768[] = {glue({TX(2945), title_109468, TX(2948), line10_109473, TX(14402), get(c2_109463, NM(425), SITE(169648)), TX(14403), rows6_109471, (truthy(get(c2_109463, NM(2438), SITE(169651))) ? glue({TX(14404), element(get(c2_109463, NM(2438), SITE(169649)), 0.0), TX(2975), element(get(c2_109463, NM(2438), SITE(169650)), 1.0), TX(2857)}) : TX(2)), TX(14405), (truthy(get(c2_109463, NM(12), SITE(169652))) ? TX(2) : TX(14406)), TX(14407), (truthy(({ const Value t260769 = get(c2_109463, NM(2537), SITE(169653)); !truthy(t260769) ? t260769 : Value(!truthy(get(c2_109463, NM(12), SITE(169654)))); })) ? TX(2958) : TX(2)), TX(14408)})}; invoke(t260767, NM(3999), SITE(169655), t260768, uint32_t(1)); }); });
return undefined;
}
// function 160237
Value w18699(const Call& c) { Globals& G = *now_; (void)c;     Value e_109840 = c[0]; 
return Value((({ double t262490 = ({ Value t262487 = ({ const Value t262485[] = {e_109840, TX(14449), TX(14446)}; call(G.at16_5367, undefined, t262485, uint32_t(3)); }); (num(t262487) * num(({ Value t262486 = get(e_109840, NM(426), SITE(171217)); add(t262486, get(e_109840, NM(549), SITE(171218))); }))); }); (t262490 * num(({ const Value t262488 = e_109840; ({ const Value t262489[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t262488, NM(652), SITE(171219), t262489, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160241
Value w18703(const Call& c) { (void)c;     Value e_109844 = c[0]; 
return Value((({ double t262530 = ({ Value t262527 = ({ const Value t262523 = e_109844; ({ const Value t262524[] = {TX(265), TX(179), TX(14445)}; invoke(t262523, NM(81), SITE(171233), t262524, uint32_t(3)); }); }); (num(t262527) * num(({ Value t262526 = ({ Value t262525 = get(e_109844, NM(4086), SITE(171234)); add(t262525, get(e_109844, NM(426), SITE(171235))); }); add(t262526, Value((0.2 * num(get(e_109844, NM(502), SITE(171236)))))); }))); }); (t262530 * num(({ const Value t262528 = e_109844; ({ const Value t262529[] = {Value(60.0), Value(185.0)}; invoke(t262528, NM(652), SITE(171237), t262529, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160244
Value w18706(const Call& c) { Globals& G = *now_; (void)c;     Value e_109847 = c[0]; 
return Value((({ double t262556 = ({ Value t262553 = ({ const Value t262551[] = {e_109847, TX(1949), TX(6779), TX(11730)}; call(G.at16_5367, undefined, t262551, uint32_t(4)); }); (num(t262553) * num(({ Value t262552 = get(e_109847, NM(549), SITE(171246)); add(t262552, Value((0.8 * num(get(e_109847, NM(426), SITE(171247)))))); }))); }); (t262556 * num(add(Value(0.25), ({ const Value t262554 = e_109847; ({ const Value t262555[] = {Value(35.0), Value(130.0)}; invoke(t262554, NM(652), SITE(171248), t262555, uint32_t(2)); }); })))); }) * 0.7));
}
// function 160252
Value w18713(const Call& c) { Globals& G = *now_; (void)c;     Value e_109854 = c[0]; 
return Value(({ double t262612 = ({ Value t262609 = ({ const Value t262607[] = {e_109854, TX(11895)}; call(G.at16_5367, undefined, t262607, uint32_t(2)); }); (num(t262609) * num(({ Value t262608 = get(e_109854, NM(549), SITE(171276)); add(t262608, Value((0.5 * num(get(e_109854, NM(426), SITE(171277)))))); }))); }); (t262612 * num(({ const Value t262610 = e_109854; ({ const Value t262611[] = {Value(95.0), Value(215.0)}; invoke(t262610, NM(652), SITE(171278), t262611, uint32_t(2)); }); }))); }));
}
// function 160266
Value w18727(const Call& c) { Globals& G = *now_; (void)c;     Value e_109868 = c[0]; 
return Value((({ double t262718 = ({ Value t262715 = ({ const Value t262712[] = {e_109868, TX(2109)}; call(G.at16_5367, undefined, t262712, uint32_t(2)); }); (num(t262715) * num(({ const Value t262713 = e_109868; ({ const Value t262714[] = {Value((-1.0)), Value(4.0)}; invoke(t262713, NM(624), SITE(171327), t262714, uint32_t(2)); }); }))); }); (t262718 * num(({ const Value t262716 = e_109868; ({ const Value t262717[] = {Value(100.0), Value(200.0)}; invoke(t262716, NM(652), SITE(171328), t262717, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160282
Value w18741(const Call& c) { Globals& G = *now_; (void)c;     Value e_109882 = c[0]; 
return Value((({ double t262814 = ({ Value t262811 = ({ const Value t262807[] = {e_109882, TX(14461), TX(14459)}; call(G.at16_5367, undefined, t262807, uint32_t(3)); }); (num(t262811) * num(({ Value t262810 = ({ Value t262809 = ({ Value t262808 = get(e_109882, NM(4086), SITE(171373)); add(t262808, get(e_109882, NM(426), SITE(171374))); }); add(t262809, Value((0.15 * num(get(e_109882, NM(502), SITE(171375)))))); }); add(t262810, Value((0.1 * num(get(e_109882, NM(549), SITE(171376)))))); }))); }); (t262814 * num(({ const Value t262812 = e_109882; ({ const Value t262813[] = {Value(40.0), Value(215.0)}; invoke(t262812, NM(652), SITE(171377), t262813, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160297
Value w18755(const Call& c) { Globals& G = *now_; (void)c;     Value e_109896 = c[0]; 
return Value(({ double t262900 = ({ Value t262899 = ({ const Value t262898[] = {e_109896, TX(14462), TX(2103), TX(14465), TX(14463)}; call(G.at16_5367, undefined, t262898, uint32_t(5)); }); (num(t262899) * num(get(e_109896, NM(549), SITE(171416)))); }); (t262900 * (equal(get(e_109896, NM(623), SITE(171417)), TX(14465)) ? 0.6 : 1.0)); }));
}
// function 160372
Value w18824(const Call& c) { Globals& G = *now_; (void)c;     Value e_109965 = c[0]; 
return Value((({ double t263421 = ({ Value t263419 = ({ const Value t263416 = e_109965; ({ const Value t263417[] = {Value(800.0)}; invoke(t263416, NM(450), SITE(171646), t263417, uint32_t(1)); }); }); (num(t263419) * num(({ Value t263418 = get(e_109965, NM(502), SITE(171647)); add(t263418, get(e_109965, NM(426), SITE(171648))); }))); }); (t263421 * (truthy(({ const Value t263420[] = {e_109965, TX(52), TX(2248), TX(14459)}; call(G.at16_5367, undefined, t263420, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 160382
Value w18834(const Call& c) { Globals& G = *now_; (void)c;     Value e_109975 = c[0]; 
return Value((({ double t263504 = ({ Value t263501 = (equal(get(e_109975, NM(104), SITE(171679)), TX(487)) ? ({ const Value t263497[] = {e_109975, TX(2231), TX(13074), TX(14463), TX(14492), TX(13105), TX(14493)}; call(G.at16_5367, undefined, t263497, uint32_t(7)); }) : Value((0.5 * num(({ const Value t263498[] = {e_109975, TX(14468), TX(14470), TX(2103)}; call(G.at16_5367, undefined, t263498, uint32_t(4)); }))))); (num(t263501) * num(add(({ const Value t263499 = e_109975; ({ const Value t263500[] = {Value(1300.0)}; invoke(t263499, NM(450), SITE(171680), t263500, uint32_t(1)); }); }), Value(0.3)))); }); (t263504 * num(({ Value t263503 = ({ Value t263502 = get(e_109975, NM(4086), SITE(171681)); add(t263502, get(e_109975, NM(426), SITE(171682))); }); add(t263503, Value((0.3 * num(get(e_109975, NM(502), SITE(171683)))))); }))); }) * 0.7));
}
// function 160416
Value w18866(const Call& c) { Globals& G = *now_; (void)c;     Value e_110007 = c[0]; 
return Value(({ double t263712 = ({ double t263709 = ({ double t263707 = ({ double t263706 = ({ Value t263703 = ({ const Value t263700 = e_110007; ({ const Value t263701[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t263700, NM(652), SITE(171786), t263701, uint32_t(3)); }); }); (num(t263703) * num(({ const Value t263702[] = {get(e_110007, NM(608), SITE(171787)), Value(24.0), Value(28.0)}; call(G.up3_5365, undefined, t263702, uint32_t(3)); }))); }); (t263706 * num(({ const Value t263704 = e_110007; ({ const Value t263705[] = {Value(8.0), Value(20.0)}; invoke(t263704, NM(624), SITE(171788), t263705, uint32_t(2)); }); }))); }); (t263707 * double(less(get(e_110007, NM(633), SITE(171789)), Value(11.5), 0))); }); (t263709 * num(({ const Value t263708[] = {e_110007, TX(571), TX(1293), TX(14478), TX(14479), TX(2106)}; call(G.at16_5367, undefined, t263708, uint32_t(6)); }))); }); (t263712 * num(({ const Value t263710 = e_110007; ({ const Value t263711[] = {Value(45.0)}; invoke(t263710, NM(96), SITE(171790), t263711, uint32_t(1)); }); }))); }));
}
// function 161261
Value w19123(const Call& c) { (void)c;   const Value i_110497 = c.fn->held_()[0]; const Value T6_110498 = c.fn->held_()[1];  Value q3_110512 = c[0]; 
return Value(((equal(get(q3_110512, NM(603), SITE(173522)), TX(14528)) && ({ double t266000 = std::fabs(({ Value t265999 = get(q3_110512, NM(103), SITE(173523)); (num(t265999) - num(get(i_110497, NM(103), SITE(173524)))); })); (t266000 < (num(get(T6_110498, NM(604), SITE(173525))) / 2.0)); })) && ({ Value t266001 = get(q3_110512, NM(522), SITE(173526)); less(t266001, Value((num(get(i_110497, NM(522), SITE(173527))) - 60.0)), 1); })));
}
// function 161463
Value w19144(const Call& c) { (void)c;     Value v_110581 = c[0]; 
return Value((less(get(v_110581, NM(83), SITE(173745)), Value(10.0), 3) && less(get(v_110581, NM(83), SITE(173746)), Value(13.0), 2)));
}
// function 162893
Value w19321(const Call& c) { (void)c;   const double low9_111233 = num(c.fn->held_()[0]);  Value c2_111251 = c[0]; 
return Value(less(get(c2_111251, NM(110), SITE(175780)), Value((low9_111233 + 0.101)), 2));
}
// function 162898
Value w19327(const Call& c) { (void)c;     Value a2_111259 = c[0]; Value b_111260 = c[1]; 
return add(a2_111259, b_111260);
}
// function 163005
Value w19360(const Call& c) { (void)c;     Value c2_111336 = c[0]; 
return listed({TX(1974), c2_111336});
}
// function 163025
Value w19368(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_111357 = c[0]; 
return Value(({ Value t268795 = get(c3_111357, NM(110), SITE(176032)); less(t268795, add(({ Value t268794 = G.LIMIT_5432; element(t268794, get(get(self, NM(76), SITE(176033)), NM(110), SITE(176034))); }), Value(0.001)), 2); }));
}
// function 163959
Value w19435(const Call& c) { (void)c;   const Value x_111719 = c.fn->held_()[0]; const double a3_111747 = num(c.fn->held_()[1]); const double d_111746 = num(c.fn->held_()[2]); const Value k_111721 = c.fn->held_()[3]; const double y2_111748 = num(c.fn->held_()[4]); const double shake_111728 = num(c.fn->held_()[5]); const Value g_111723 = c.fn->held_()[6];   
(void)({ const Value t269962 = x_111719; invoke(t269962, NM(119), SITE(177045), nullptr, uint32_t(0)); });
(void)({ const Value t269963 = x_111719; ({ const Value t269964[] = {Value((a3_111747 - ((0.16 * d_111746) * num(k_111721)))), Value(y2_111748)}; invoke(t269963, NM(326), SITE(177046), t269964, uint32_t(2)); }); });
(void)({ const Value t269965 = x_111719; ({ const Value t269966[] = {Value((a3_111747 - ((0.36 * d_111746) * num(k_111721)))), Value((y2_111748 + shake_111728)), Value((a3_111747 - ((0.36 * d_111746) * num(k_111721)))), Value((num(g_111723) - (0.02 * num(k_111721))))}; invoke(t269965, NM(327), SITE(177047), t269966, uint32_t(4)); }); });
return undefined;
}
// draw 164176
Value w19445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111826 = c[0]; Value light5_111827 = c[1]; 
if (!truthy(get(get(self, NM(103), SITE(177207)), NM(7), SITE(177208)))) {
return undefined;
}
if (!truthy(get(G.CHIP_48, NM(2066), SITE(177209)))) {
(void)({ Value t270212; t270212 = ({ const Value t270214 = ({ const Value t270213 = get(G.CHIP_48, NM(514), SITE(177210)); if (t270213.none()) goto L270211; get(t270213, NM(2428), SITE(177211)); }); if (t270214.none()) goto L270211; ({ const Value t270215[] = {Value(false)}; invoke(t270214, NM(2650), SITE(177212), t270215, uint32_t(1)); }); }); L270211: t270212; });
}
(void)({ Value t270217; t270217 = ({ const Value t270218 = get(self, NM(103), SITE(177213)); const Value t270219 = get(t270218, NM(2650), SITE(177214)); if (t270219.none()) goto L270216; ({ const Value t270220[] = {get(G.CHIP_48, NM(2066), SITE(177215))}; call(t270219, t270218, t270220, uint32_t(1)); }); }); L270216: t270217; });
{ Finally fin_270221([&] {
(void)({ Value t270223; t270223 = ({ const Value t270224 = get(self, NM(103), SITE(177216)); const Value t270225 = get(t270224, NM(101), SITE(177217)); if (t270225.none()) goto L270222; call(t270225, t270224, nullptr, uint32_t(0)); }); L270222: t270223; });
});
{
(void)({ const Value t270226 = self; ({ const Value t270227[] = {t_111826, light5_111827}; invoke(t270226, NM(193), SITE(177218), t270227, uint32_t(2)); }); });
}
}
return undefined;
}
// rings 164376
Value w19458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t270546 = !equal(get(self, NM(1274), SITE(177522)), Value(false)); !t270546 ? Value(t270546) : get(self, NM(4190), SITE(177523)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// list 164434
Value w19478(const Call& c) { (void)c;   const Value w_111915 = c.fn->held_()[0];  Value p_111922 = c[0]; Value q2_111923 = c[1]; Value kind3_111924 = c[2]; 
return (truthy(({ const Value t270640 = kind3_111924; !truthy(t270640) ? t270640 : Value(!equal(kind3_111924, TX(587))); })) ? Value(array()) : ({ const Value t270638 = w_111915; ({ const Value t270639[] = {p_111922, q2_111923, TX(587)}; invoke(t270638, NM(100), SITE(177598), t270639, uint32_t(3)); }); }));
}
// load 168017
Value w19797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t275327 = ({ const Value t275326 = get(self, NM(1850), SITE(182109)); !truthy(t275326) ? t275326 : Value(!truthy(get(self, NM(1603), SITE(182110)))); }); !truthy(t275327) ? t275327 : Value(!truthy(get(self, NM(2977), SITE(182111)))); }))) {
(void)({ const Value t275332 = ({ const Value t275330 = ({ const Value t275328 = global(NM(3257), SITE(182112)); ({ const Value t275329[] = {G.ride_exports_4816}; invoke(t275328, NM(3258), SITE(182113), t275329, uint32_t(1)); }); }); ({ const Value t275331[] = {Value(function(w19798, "", 1, {self}, 2)), Value(function(w19799, "", 1, {self}, 2))}; invoke(t275330, NM(1340), SITE(182114), t275331, uint32_t(2)); }); }); set(self, NM(2977), t275332, SITE(182115)); t275332; });
}
return undefined;
}
// wedge2 168866
Value w19881(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_113866 = c.fn->held_()[0]; const Value soft9_113891 = c.fn->held_()[1];  Value X_114032 = c[0]; Value y2_114033 = c[1]; 
return f19878((truthy(get(self, NM(1266), SITE(184499))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_114032, y2_114033, x_113866, soft9_113891);
}
// function 168971
Value w19896(const Call& c) { (void)c;   Box* L5_114075 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_114083 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_114084 = c[0]; Value i2_114085 = c[1]; 
if (({ Value t277343 = element(q3_114084, 2.0); less(t277343, element(({ Value t277342 = L5_114075->v; element(t277342, k_114083->v); }), 2.0), 3); })) {
(void)(k_114083->v = i2_114085);
}
return undefined;
}
// lean 169236
Value w19921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_114156 = (truthy(get(self, NM(220), SITE(184657))) ? ({ const Value t277462 = get(self, NM(2664), SITE(184656)); truthy(t277462) ? t277462 : Value(0.0); }) : Value(0.0)); Value F6_114157 = get(self, NM(1870), SITE(184658));
return Value((Jsign(num(a2_114156)) * Jmin(1.0, ({ double t277464 = Jmax(0.0, (std::fabs(num(a2_114156)) - num(get(F6_114157, NM(2373), SITE(184659))))); (t277464 / ({ Value t277463 = get(F6_114157, NM(280), SITE(184660)); (num(t277463) - num(get(F6_114157, NM(2373), SITE(184661)))); })); }))));
}
// function 170244
Value w20036(const Call& c) { Globals& G = *now_; (void)c;     Value b_114632 = c[0]; 
return ({ const Value t278712 = get(b_114632, NM(3047), SITE(185774)); truthy(t278712) ? t278712 : Value(({ Value t278711 = get(b_114632, NM(114), SITE(185775)); less(t278711, Value(G.ON2_5641), 1); })); });
}
// hit 170389
Value w20048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114669 = c[0]; Value s2_114670 = c[1]; Value w_114671 = c[2]; Value t278837 = c[3]; if (t278837.undef()) t278837 = Value(0.0); Value after_114672 = t278837; 
(void)({ const Value t278838 = get(self, NM(1985), SITE(185889)); ({ const Value t278839[] = {made(SHAPE(2786), {({ Value t278840 = get(self, NM(807), SITE(185890)); add(t278840, Value((num(after_114672) / 1000.0))); }), ({ Value t278841 = get(self, NM(807), SITE(185891)); add(t278841, Value((num(add(after_114672, ms_114669)) / 1000.0))); }), s2_114670, w_114671})}; invoke(t278838, NM(2), SITE(185892), t278839, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1985), SITE(185893)), SITE(185894)), Value(12.0), 1)) {
(void)({ const Value t278842 = get(self, NM(1985), SITE(185895)); invoke(t278842, NM(224), SITE(185896), nullptr, uint32_t(0)); });
}
return undefined;
}
// step 171050
Value w20085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114884 = c[0]; Value H7_114885 = c[1]; 
Value X_114886 = get(self, NM(1565), SITE(186570)); Value g_114887 = get(self, NM(127), SITE(186571)); double x_114888 = ({ Value t279541 = get(g_114887, NM(103), SITE(186572)); (num(t279541) - num(get(X_114886, NM(461), SITE(186573)))); }); Value k_114889 = ({ const Value t279542 = X_114886; ({ const Value t279543[] = {Value(x_114888)}; invoke(t279542, NM(152), SITE(186574), t279543, uint32_t(1)); }); });
if (!truthy(get(self, NM(833), SITE(186575)))) {
return undefined;
}
(void)f5540(self, dt_114884);
Value m3_114890 = get(H7_114885, NM(1077), SITE(186576)); double a2_114891 = ({ Value t279544 = get(self, NM(103), SITE(186577)); (num(t279544) - num(get(m3_114890, NM(103), SITE(186578)))); }); double b_114892 = ({ Value t279545 = get(g_114887, NM(103), SITE(186579)); (num(t279545) - num(get(m3_114890, NM(103), SITE(186580)))); });
if ((((a2_114891 * b_114892) < 0.0) && (std::fabs(b_114892) > ((num(({ Value t279546 = get(self, NM(85), SITE(186581)); add(t279546, get(m3_114890, NM(85), SITE(186582))); })) / 2.0) + 0.5)))) {
{
(void)({ const Value t279547 = get(g_114887, NM(103), SITE(186583)); set(self, NM(103), t279547, SITE(186584)); t279547; });
(void)({ const Value t279548 = get(g_114887, NM(8), SITE(186585)); set(self, NM(8), t279548, SITE(186586)); t279548; });
}
}
if (less(get(g_114887, NM(1245), SITE(186587)), Value(0.6), 1)) {
{
Value lim9_114893 = ({ const Value t279549 = X_114886; ({ const Value t279550[] = {get(self, NM(142), SITE(186588)), Value(x_114888)}; invoke(t279549, NM(267), SITE(186589), t279550, uint32_t(2)); }); });
if (less(get(g_114887, NM(296), SITE(186590)), lim9_114893, 1)) {
(void)({ const double t279552 = Jmax(num(lim9_114893), ({ Value t279551 = get(g_114887, NM(296), SITE(186591)); (num(t279551) - (7.0 * num(dt_114884))); })); set(g_114887, NM(296), Value(t279552), SITE(186592)); t279552; });
}
(void)({ const Value t279556 = ({ const Value t279553[] = {get(g_114887, NM(8), SITE(186593)), ({ Value t279554 = element(get(X_114886, NM(526), SITE(186594)), k_114889); add(t279554, Value((num(get(self, NM(4), SITE(186595))) / 2.0))); }), Value(({ Value t279555 = element(get(X_114886, NM(12), SITE(186596)), k_114889); (num(t279555) - (num(get(self, NM(4), SITE(186597))) / 2.0)); }))}; call(G.clamp4_264, undefined, t279553, uint32_t(3)); }); set(g_114887, NM(8), t279556, SITE(186598)); t279556; });
}
}
(void)({ const Value t279557 = get(self, NM(302), SITE(186599)); const Value t279559 = get(t279557, NM(0), SITE(186600)); const Value t279560 = add(t279559, Value(({ double t279563 = ({ Value t279561 = get(self, NM(4327), SITE(186601)); (num(t279561) - num(get(get(self, NM(302), SITE(186602)), NM(0), SITE(186603)))); }); (t279563 * num(({ const Value t279562[] = {dt_114884, Value(0.05)}; call(G.near12_5672, undefined, t279562, uint32_t(2)); }))); }))); set(t279557, NM(0), t279560, SITE(186604)); t279560; });
(void)({ const Value t279564 = self; const Value t279566 = get(t279564, NM(857), SITE(186605)); const Value t279567 = add(t279566, Value(({ double t279570 = ({ Value t279568 = get(self, NM(4328), SITE(186606)); (num(t279568) - num(get(self, NM(857), SITE(186607)))); }); (t279570 * num(({ const Value t279569[] = {dt_114884, Value(0.1)}; call(G.near12_5672, undefined, t279569, uint32_t(2)); }))); }))); set(t279564, NM(857), t279567, SITE(186608)); t279567; });
(void)({ const Value t279573 = ({ Value t279572 = get(self, NM(8), SITE(186609)); add(t279572, ({ const Value t279571[] = {Value((num(get(self, NM(866), SITE(186610))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t279571, uint32_t(3)); })); }); set(self, NM(809), t279573, SITE(186611)); t279573; });
(void)({ const double t279575 = (({ Value t279574 = get(self, NM(8), SITE(186612)); less(t279574, Value((G.LANE_288 / 2.0)), 1); }) ? 1.0 : 0.0); set(self, NM(753), Value(t279575), SITE(186613)); t279575; });
return undefined;
}
// log 172231
Value w20154(const Call& c) { (void)c;     Value x_115125 = c[0]; Value k_115126 = c[1]; 
return glue({TX(14965), (equal(k_115126, TX(9)) ? TX(14966) : TX(14967)), TX(14968)});
}
// tease 172270
Value w20163(const Call& c) { (void)c;      
return TX(15000);
}
// hornAt 174077
Value w20550(const Call& c) { Globals& G = *now_; (void)c;     Value n3_115628 = c[0]; 
return ({ const Value t280895 = ({ const Value t280893 = G.HORNS2_5880; ({ const Value t280894[] = {Value(function(w20551, "", 1, {n3_115628}, 2))}; invoke(t280893, NM(208), SITE(188173), t280894, uint32_t(1)); }); }); truthy(t280895) ? t280895 : null; });
}
// told4 174095
Value w20561(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115640 = c[0]; 
return ({ const Value t280932[] = {Value(((num(({ const Value t280933 = get(car3_115640, NM(2201), SITE(188198)); truthy(t280933) ? t280933 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp43_5752, undefined, t280932, uint32_t(1)); });
}
// ok 174536
Value w20663(const Call& c) { (void)c;     Value s2_115758 = c[0]; 
return ({ const Value t281154 = get(s2_115758, NM(1516), SITE(188373)); ({ const Value t281155[] = {Value(function(w20664, "", 1, {s2_115758}, 2))}; invoke(t281154, NM(73), SITE(188374), t281155, uint32_t(1)); }); });
}
// week 174672
Value w20705(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115794 = c[0]; 
(void)({ const Value t281223[] = {s2_115794}; call(G.free2_5944, undefined, t281223, uint32_t(1)); });
Value l_115795 = f5855(s2_115794);
for (Walk t281224(get(l_115795, NM(2339), SITE(188433))); t281224.next();) { Value id_115796 = t281224.now();
(void)({ const Value t281225 = G.A2_5947; ({ const Value t281226[] = {s2_115794, id_115796}; invoke(t281225, NM(2206), SITE(188434), t281226, uint32_t(2)); }); });
}
{ double k_115797 = 0.0;
for (; ({ double t281228 = k_115797; less(Value(t281228), get(l_115795, NM(2283), SITE(188435)), 0); }); (k_115797 = (k_115797 + 1.0))) {
(void)({ const Value t281229 = G.A2_5947; ({ const Value t281230[] = {s2_115794}; invoke(t281229, NM(224), SITE(188436), t281230, uint32_t(1)); }); });
} }
(void)f5945(s2_115794);
return undefined;
}
// function 174754
Value w20727(const Call& c) { (void)c;   const Value v_115844 = c.fn->held_()[0];  Value p2_115848 = c[0]; 
return Value(equal(get(p2_115848, NM(186), SITE(188572)), v_115844));
}
// look 174858
Value w20737(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115885 = c[0]; Value id_115886 = c[1]; 
(void)({ const Value t281569[] = {s2_115885}; call(G.free2_5944, undefined, t281569, uint32_t(1)); });
Value c2_115887 = ({ const Value t281570[] = {s2_115885, id_115886}; call(G.own8_5871, undefined, t281570, uint32_t(2)); });
(void)({ const Value t281571[] = {({ const Value t281575 = ({ const Value t281572 = c2_115887; !truthy(t281572) ? t281572 : Value(!truthy(get(c2_115887, NM(2148), SITE(188692)))); }); !truthy(t281575) ? t281575 : Value(({ Value t281574 = get(c2_115887, NM(143), SITE(188693)); less(t281574, ({ const Value t281573[] = {s2_115885}; call(G.stamp2_5870, undefined, t281573, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281571, uint32_t(2)); });
if (truthy(get(c2_115887, NM(2161), SITE(188694)))) {
{
(void)({ const Value t281576 = G.W8_6022; ({ const Value t281577[] = {s2_115885, c2_115887, TX(3179)}; invoke(t281576, NM(2139), SITE(188695), t281577, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t281578[] = {s2_115885}; call(G.evening_5945, undefined, t281578, uint32_t(1)); });
(void)({ const Value t281579[] = {c2_115887, Value(0.05)}; call(G.learn_5889, undefined, t281579, uint32_t(2)); });
double n3_115888 = 0.0;
for (Walk t281580(get(c2_115887, NM(2147), SITE(188696))); t281580.next();) { Value x_115889 = t281580.now();
{
if (truthy(({ const bool t281582 = !truthy(get(x_115889, NM(2131), SITE(188697))); !t281582 ? Value(t281582) : ({ const Value t281581[] = {c2_115887, x_115889}; call(G.plain11_5898, undefined, t281581, uint32_t(2)); }); }))) {
{
(void)({ const bool t281583 = true; set(x_115889, NM(2131), Value(t281583), SITE(188698)); t281583; });
(n3_115888 = (n3_115888 + 1.0));
}
}
if (truthy(({ const Value t281584 = get(x_115889, NM(2131), SITE(188699)); !truthy(t281584) ? t281584 : Value(!truthy(get(x_115889, NM(833), SITE(188700)))); }))) {
{
(void)({ const Value t281588 = ({ const Value t281585[] = {({ Value t281587 = add(({ const Value t281586 = get(x_115889, NM(126), SITE(188701)); truthy(t281586) ? t281586 : Value(0.0); }), Value(0.1)); add(t281587, Value(((0.5 * num(get(c2_115887, NM(2201), SITE(188702)))) / 100.0))); })}; call(G.r2_5753, undefined, t281585, uint32_t(1)); }); set(x_115889, NM(126), t281588, SITE(188703)); t281588; });
if ((less(get(c2_115887, NM(2201), SITE(188704)), Value(70.0), 3) || less(get(x_115889, NM(126), SITE(188705)), Value(1.0), 3))) {
{
(void)({ const bool t281589 = true; set(x_115889, NM(833), Value(t281589), SITE(188706)); t281589; });
(n3_115888 = (n3_115888 + 1.0));
}
}
}
}
}
}
(void)({ const Value t281591 = ({ const Value t281590[] = {s2_115885}; call(G.stamp2_5870, undefined, t281590, uint32_t(1)); }); set(c2_115887, NM(2156), t281591, SITE(188707)); t281591; });
if (truthy(n3_115888)) {
(void)({ const Value t281592[] = {s2_115885, glue({TX(16078), ({ const Value t281593[] = {get(c2_115887, NM(532), SITE(188708))}; call(G.the_5777, undefined, t281593, uint32_t(1)); }), TX(3039), ({ const Value t281600 = ({ const Value t281598 = ({ const Value t281596 = ({ const Value t281594 = get(c2_115887, NM(2147), SITE(188709)); ({ const Value t281595[] = {Value(function(w20738, "", 1, {}, 2))}; invoke(t281594, NM(70), SITE(188710), t281595, uint32_t(1)); }); }); ({ const Value t281597[] = {Value(function(w20739, "", 1, {s2_115885, c2_115887}, 2))}; invoke(t281596, NM(16), SITE(188711), t281597, uint32_t(1)); }); }); ({ const Value t281599[] = {Value((-2.0))}; invoke(t281598, NM(74), SITE(188712), t281599, uint32_t(1)); }); }); ({ const Value t281601[] = {TX(67)}; invoke(t281600, NM(17), SITE(188713), t281601, uint32_t(1)); }); })})}; call(G.note_5833, undefined, t281592, uint32_t(2)); });
}
return undefined;
}
// function 175145
Value w20768(const Call& c) { (void)c;     Value l_115994 = c[0]; 
return Value(equal(get(l_115994, NM(473), SITE(189145)), Value(2.0)));
}
// landSeed 175518
Value w20819(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116106 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t282456[] = {({ const Value t282457 = get(s2_116106, NM(516), SITE(189378)); truthy(t282457) ? t282457 : Value(1.0); }), Value(881.0)}; call(G.hash_268, undefined, t282456, uint32_t(2)); })) * 999999.0))));
}
// hopeOf 176540
Value w20867(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116210 = c[0]; Value c2_116211 = c[1]; Value dist_116212 = c[2]; 
Value m3_116213 = ({ const Value t282672[] = {s2_116210, get(c2_116211, NM(532), SITE(189574)), dist_116212}; call(G.markOf_6005, undefined, t282672, uint32_t(3)); }); Value e_116214 = ({ const Value t282673[] = {c2_116211, dist_116212}; call(G.expected_5864, undefined, t282673, uint32_t(2)); });
return glue({TX(16285), ({ const Value t282674[] = {m3_116213}; call(G.sec5_5758, undefined, t282674, uint32_t(1)); }), TX(3794), (less(e_116214, m3_116213, 2) ? TX(16286) : (less(e_116214, Value((num(m3_116213) * 1.008)), 2) ? TX(16287) : glue({TX(16288), ({ const Value t282675[] = {Value((num(e_116214) - num(m3_116213)))}; call(G.sec5_5758, undefined, t282675, uint32_t(1)); }), TX(16289)}))), TX(67)});
}
// function 176758
Value w20971(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116380 = c.fn->held_()[0];  Value p_116423 = c[0]; 
return ({ const bool t283763 = !truthy(element(get(c2_116380, NM(815), SITE(190685)), p_116423)); !t283763 ? Value(t283763) : ({ const Value t283761 = element(G.PARTS2_5948, p_116423); ({ const Value t283762[] = {get(c2_116380, NM(532), SITE(190686))}; invoke(t283761, NM(2941), SITE(190687), t283762, uint32_t(1)); }); }); });
}
// engine 176787
Value w20985(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116444 = c[0]; Value arg_116445 = c[1]; 
return ({ const Value t283825 = ({ const Value t283821 = G.W8_6022; ({ const Value t283822[] = {s2_116444, arg_116445}; invoke(t283821, NM(2140), SITE(190753), t283822, uint32_t(2)); }); }); truthy(t283825) ? t283825 : ({ const Value t283823 = G.V4_6021; ({ const Value t283824[] = {s2_116444}; invoke(t283823, NM(2343), SITE(190754), t283824, uint32_t(1)); }); }); });
}
// function 176815
Value w21010(const Call& c) { Globals& G = *now_; (void)c;     Value t_116491 = c[0]; 
return glue({get(({ Value t284016 = G.CLASSES_5803; element(t284016, get(t_116491, NM(186), SITE(190977))); }), NM(91), SITE(190978)), TX(16691), get(t_116491, NM(8), SITE(190979))});
}
// HIGH 178510
Value w21249(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_6108);
}
// function 179279
Value w21337(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117254 = c.fn->held_()[0];  Value p_117255 = c[0]; 
Value d_117256 = ({ const Value t286053[] = {Value(({ double t286055 = num(({ const Value t286054 = get(get(c2_117254, NM(103), SITE(193005)), NM(2458), SITE(193006)); truthy(t286054) ? t286054 : construct(global(NM(745), SITE(193007)), nullptr, uint32_t(0)); })); (t286055 + (truthy(get(get(c2_117254, NM(103), SITE(193008)), NM(526), SITE(193009))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(745), SITE(193010)), t286053, uint32_t(1)); }); double a2_117257 = (std::sin((num(get(c2_117254, NM(174), SITE(193011))) * M_PI)) * 0.16); Value m3_117258 = ({ Value t286058 = ({ const Value t286056 = d_117256; invoke(t286056, NM(1390), SITE(193012), nullptr, uint32_t(0)); }); add(t286058, Value((num(({ const Value t286057 = d_117256; invoke(t286057, NM(4185), SITE(193013), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t286059 = p_117255; ({ const Value t286060[] = {Value(0.21), Value(0.36), Value(function(w21339, "", 1, {}, 2)), Value(a2_117257)}; invoke(t286059, NM(638), SITE(193014), t286060, uint32_t(4)); }); });
{ double n3_117264 = 0.0;
for (; (n3_117264 < 12.0); (n3_117264 = (n3_117264 + 1.0))) {
(void)({ const Value t286062 = p_117255; ({ const Value t286063[] = {listed({listed({Value((0.21 + (std::sin((({ double t286064 = n3_117264; (t286064 * num(G.TAU73_6099)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t286065 = n3_117264; (t286065 * num(G.TAU73_6099)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t286066 = n3_117264; (t286066 * num(G.TAU73_6099)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t286067 = n3_117264; (t286067 * num(G.TAU73_6099)); }) / 12.0)) * 0.146)))})}), G.INK11_6103, Value((truthy(Jmod(n3_117264, 3.0)) ? 0.006 : 0.012))}; invoke(t286062, NM(117), SITE(193015), t286063, uint32_t(3)); }); });
} }
(void)f21338((({ double t286069 = Jmod(num(({ const Value t286068 = d_117256; invoke(t286068, NM(1389), SITE(193016), nullptr, uint32_t(0)); })), 12.0); (t286069 + (num(m3_117258) / 60.0)); }) / 12.0), 0.085, 0.014, p_117255);
(void)f21338((num(m3_117258) / 60.0), 0.13, 0.009, p_117255);
(void)({ const Value t286070 = p_117255; ({ const Value t286071[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_6103, Value(0.0)}; invoke(t286070, NM(171), SITE(193017), t286071, uint32_t(5)); }); });
(void)({ const Value t286072 = p_117255; ({ const Value t286073[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4308), TX(4309), Value(0.004)}; invoke(t286072, NM(61), SITE(193018), t286073, uint32_t(7)); }); });
(void)({ const Value t286074 = p_117255; ({ const Value t286075[] = {(truthy(get(get(c2_117254, NM(103), SITE(193019)), NM(526), SITE(193020))) ? TX(16923) : TX(16924)), Value(0.21), Value((-0.057)), Value(0.028), TX(4310)}; invoke(t286074, NM(174), SITE(193021), t286075, uint32_t(5)); }); });
return undefined;
}
// function 179599
Value w21400(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117431 = c[0]; 
(void)({ const Value t286412 = p2_117431; ({ const Value t286413[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_6116}; invoke(t286412, NM(171), SITE(193312), t286413, uint32_t(4)); }); });
(void)({ const Value t286414 = p2_117431; ({ const Value t286415[] = {Value(0.0), Value(0.0), Value(0.02), TX(4569), Value(0.0)}; invoke(t286414, NM(171), SITE(193313), t286415, uint32_t(5)); }); });
(void)({ const Value t286416 = p2_117431; ({ const Value t286417[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_6116, Value(0.005)}; invoke(t286416, NM(117), SITE(193314), t286417, uint32_t(3)); }); });
return undefined;
}
// function 179678
Value w21427(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117487 = c[0]; 
const Value t286599 = c2_117487; needObject(t286599); Value P15_117488 = get(t286599, NM(892), SITE(193439)); double a2_117489 = (num(get(P15_117488, NM(186), SITE(193440))) - 0.9); Value k_117490 = ({ const Value t286600[] = {TX(1403), Value((num(get(P15_117488, NM(12), SITE(193441))) - 0.5))}; construct(G.Way2_6083, t286600, uint32_t(2)); }); Value h4_117491 = ({ const Value t286601[] = {TX(3160), get(P15_117488, NM(690), SITE(193442))}; construct(G.Way2_6083, t286601, uint32_t(2)); });
(void)({ const Value t286604 = ({ const Value t286602 = k_117490; ({ const Value t286603[] = {add(get(P15_117488, NM(690), SITE(193443)), Value(0.85)), Value(1.2)}; invoke(t286602, NM(1136), SITE(193444), t286603, uint32_t(2)); }); }); ({ const Value t286605[] = {Value((-1.0))}; invoke(t286604, NM(169), SITE(193445), t286605, uint32_t(1)); }); });
Value t0_117492 = get(k_117490, NM(174), SITE(193446));
(void)({ const Value t286614 = ({ const Value t286612 = ({ const Value t286610 = ({ const Value t286608 = ({ const Value t286606 = k_117490; ({ const Value t286607[] = {TX(635), Value(2.2)}; invoke(t286606, NM(1140), SITE(193447), t286607, uint32_t(2)); }); }); ({ const Value t286609[] = {TX(637), Value(7.4)}; invoke(t286608, NM(1140), SITE(193448), t286609, uint32_t(2)); }); }); ({ const Value t286611[] = {TX(1386), Value(1.6)}; invoke(t286610, NM(1140), SITE(193449), t286611, uint32_t(2)); }); }); ({ const Value t286613[] = {Value((num(get(P15_117488, NM(12), SITE(193450))) - 0.5)), Value(1.5)}; invoke(t286612, NM(1136), SITE(193451), t286613, uint32_t(2)); }); }); ({ const Value t286615[] = {Value(1.0)}; invoke(t286614, NM(101), SITE(193452), t286615, uint32_t(1)); }); });
(void)({ const Value t286628 = ({ const Value t286626 = ({ const Value t286624 = ({ const Value t286622 = ({ const Value t286620 = ({ const Value t286618 = ({ const Value t286616 = h4_117491; ({ const Value t286617[] = {t0_117492}; invoke(t286616, NM(1151), SITE(193453), t286617, uint32_t(1)); }); }); ({ const Value t286619[] = {Value(1.0)}; invoke(t286618, NM(169), SITE(193454), t286619, uint32_t(1)); }); }); ({ const Value t286621[] = {TX(1400), Value(2.4)}; invoke(t286620, NM(1140), SITE(193455), t286621, uint32_t(2)); }); }); ({ const Value t286623[] = {TX(1125), Value(6.0), made(SHAPE(185), {TX(1078), TX(4383)})}; invoke(t286622, NM(1140), SITE(193456), t286623, uint32_t(3)); }); }); ({ const Value t286625[] = {TX(1265), Value(1.6)}; invoke(t286624, NM(1140), SITE(193457), t286625, uint32_t(2)); }); }); ({ const Value t286627[] = {TX(1213), Value(1.6)}; invoke(t286626, NM(1140), SITE(193458), t286627, uint32_t(2)); }); }); invoke(t286628, NM(101), SITE(193459), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {({ const Value t286629[] = {k_117490, h4_117491}; call(G.longest_6084, undefined, t286629, uint32_t(2)); }), listed({listed({add(t0_117492, Value(0.2)), TX(1403), TX(16963)}), listed({add(t0_117492, Value(2.6)), TX(3160), TX(16964)}), listed({add(t0_117492, Value(8.4)), TX(3160), TX(16965)})}), Value(array()), Value(function(w21428, "at", 1, {h4_117491, k_117490}, 2))});
}
// function 179821
Value w21494(const Call& c) { (void)c;   const Value lamps4_117526 = c.fn->held_()[0]; const Value d_117527 = c.fn->held_()[1]; const Value dusk5_117528 = c.fn->held_()[2];  Value q2_117532 = c[0]; Value n3_117533 = c[1]; 
return Value(double(i32((num(q2_117532) * ({ double t286733 = Jmax(num(lamps4_117526), (0.24 + (0.76 * num(d_117527)))); (t286733 + (truthy(n3_117533) ? 0.0 : (0.05 * num(dusk5_117528)))); }))) | i32(0.0)));
}
// talk 181095
Value w21608(const Call& c) { (void)c;     Value a2_117835 = c[0]; 
return ({ Obj* t287627 = object(3); copyInto(t287627, a2_117835); t287627->put(NM(210), ({ const Value t287630 = ({ const Value t287628 = get(a2_117835, NM(210), SITE(194239)); ({ const Value t287629[] = {Value(function(w21609, "", 1, {}, 2))}; invoke(t287628, NM(70), SITE(194240), t287629, uint32_t(1)); }); }); ({ const Value t287631[] = {Value(function(w21610, "", 1, {}, 2))}; invoke(t287630, NM(16), SITE(194241), t287631, uint32_t(1)); }); })); t287627->put(NM(81), Value(function(w21611, "at", 1, {a2_117835}, 2))); Value{t287627}; });
}
// function 181126
Value w21617(const Call& c) { (void)c;   const Value a2_117857 = c.fn->held_()[0]; const Value t_117854 = c.fn->held_()[1]; const Value run9_117856 = c.fn->held_()[2]; const Value t1_117853 = c.fn->held_()[3];  Value p_117858 = c[0]; 
return ({ const Value t287685 = p_117858; ({ const Value t287686[] = {a2_117857, Value(0.0), Value(function(w21618, "", 1, {t_117854, run9_117856}, 2)), Value(0.0), Value((less(t_117854, t1_117853, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t287685, NM(638), SITE(194276), t287686, uint32_t(6)); }); });
}
// function 181169
Value w21627(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117887 = c[0]; 
const Value t287773 = c2_117887; needObject(t287773); Value P15_117888 = get(t287773, NM(892), SITE(194332)); Value w_117889 = ({ const Value t287774[] = {TX(3155), get(P15_117888, NM(690), SITE(194333))}; construct(G.Way2_6083, t287774, uint32_t(2)); });
(void)({ const Value t287789 = ({ const Value t287787 = ({ const Value t287785 = ({ const Value t287783 = ({ const Value t287781 = ({ const Value t287779 = ({ const Value t287777 = ({ const Value t287775 = w_117889; ({ const Value t287776[] = {Value(1.0)}; invoke(t287775, NM(169), SITE(194334), t287776, uint32_t(1)); }); }); ({ const Value t287778[] = {TX(1385), Value(3.4), made(SHAPE(185), {TX(4621), TX(4378)})}; invoke(t287777, NM(1140), SITE(194335), t287778, uint32_t(3)); }); }); ({ const Value t287780[] = {TX(1446), Value(1.6)}; invoke(t287779, NM(1140), SITE(194336), t287780, uint32_t(2)); }); }); ({ const Value t287782[] = {TX(1385), Value(2.6), made(SHAPE(2967), {TX(4621), TX(4378), made(SHAPE(1065), {Value(0.6)})})}; invoke(t287781, NM(1140), SITE(194337), t287782, uint32_t(3)); }); }); ({ const Value t287784[] = {TX(1386), Value(1.4)}; invoke(t287783, NM(1140), SITE(194338), t287784, uint32_t(2)); }); }); ({ const Value t287786[] = {TX(1385), Value(2.4), made(SHAPE(185), {TX(4621), TX(4378)})}; invoke(t287785, NM(1140), SITE(194339), t287786, uint32_t(3)); }); }); ({ const Value t287788[] = {TX(1265), Value(1.4)}; invoke(t287787, NM(1140), SITE(194340), t287788, uint32_t(2)); }); }); invoke(t287789, NM(101), SITE(194341), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117889, NM(174), SITE(194342)), Value(array()), Value(array()), Value(function(w21628, "at", 1, {w_117889, P15_117888}, 2))});
}
// function 181480
Value w21686(const Call& c) { (void)c;     Value p4_118022 = c[0]; 
return ({ const Value t288249 = p4_118022; ({ const Value t288250[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4304)}; invoke(t288249, NM(61), SITE(194609), t288250, uint32_t(5)); }); });
}
// function 183337
Value w21846(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118458 = c[0]; 
const Value t289121 = c2_118458; needObject(t289121); Value P15_118459 = get(t289121, NM(892), SITE(195152)); Value w_118460 = ({ const Value t289122[] = {TX(3159), get(P15_118459, NM(690), SITE(195153))}; construct(G.Way2_6083, t289122, uint32_t(2)); });
(void)({ const Value t289127 = ({ const Value t289125 = ({ const Value t289123 = w_118460; ({ const Value t289124[] = {Value(1.0)}; invoke(t289123, NM(169), SITE(195154), t289124, uint32_t(1)); }); }); ({ const Value t289126[] = {TX(1386), Value(1.4)}; invoke(t289125, NM(1140), SITE(195155), t289126, uint32_t(2)); }); }); ({ const Value t289128[] = {Value((num(get(P15_118459, NM(61), SITE(195156))) - 0.28))}; invoke(t289127, NM(1136), SITE(195157), t289128, uint32_t(1)); }); });
Value t1_118461 = get(w_118460, NM(174), SITE(195158));
(void)({ const Value t289133 = ({ const Value t289131 = ({ const Value t289129 = w_118460; ({ const Value t289130[] = {Value(1.0)}; invoke(t289129, NM(169), SITE(195159), t289130, uint32_t(1)); }); }); ({ const Value t289132[] = {TX(1213), Value(1.2)}; invoke(t289131, NM(1140), SITE(195160), t289132, uint32_t(2)); }); }); ({ const Value t289134[] = {TX(17256), Value(0.9)}; invoke(t289133, NM(1140), SITE(195161), t289134, uint32_t(2)); }); });
double hit3_118462 = (num(get(w_118460, NM(174), SITE(195162))) - 0.3);
(void)({ const Value t289141 = ({ const Value t289139 = ({ const Value t289137 = ({ const Value t289135 = w_118460; ({ const Value t289136[] = {TX(1213), Value(2.0)}; invoke(t289135, NM(1140), SITE(195163), t289136, uint32_t(2)); }); }); ({ const Value t289138[] = {TX(286), Value(1.2), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t289137, NM(1140), SITE(195164), t289138, uint32_t(3)); }); }); ({ const Value t289140[] = {get(P15_118459, NM(690), SITE(195165))}; invoke(t289139, NM(1136), SITE(195166), t289140, uint32_t(1)); }); }); invoke(t289141, NM(101), SITE(195167), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118460, NM(174), SITE(195168)), listed({listed({Value((num(t1_118461) - 0.6)), TX(3159), TX(17257)}), listed({Value((hit3_118462 + 0.8)), TX(3159), TX(17258)})}), listed({listed({Value(hit3_118462), TX(4247), Value((-3.0)), Value(0.8)}), listed({Value((hit3_118462 + 0.02)), TX(17259), Value(0.0), Value(0.8)})}), Value(function(w21847, "at", 1, {w_118460, Value(hit3_118462)}, 0))});
}
// function 183569
Value w21919(const Call& c) { (void)c;     Value c2_118672 = c[0]; 
return get(get(c2_118672, NM(678), SITE(195604)), NM(1146), SITE(195605));
}
// function 183658
Value w21954(const Call& c) { (void)c;      
return Value(1.0);
}
// function 184842
Value w22115(const Call& c) { Globals& G = *now_; (void)c;   const double up6_119149 = num(c.fn->held_()[0]); const Value G23_119141 = c.fn->held_()[1];  Value p3_119200 = c[0]; 
return ({ const Value t291614[] = {p3_119200, add(Value(up6_119149), get(G23_119141, NM(813), SITE(197448)))}; call(G.stand2_2442, undefined, t291614, uint32_t(2)); });
}
// function 184891
Value w22119(const Call& c) { (void)c;   const Value f3_119218 = c.fn->held_()[0];  Value p2_119219 = c[0]; 
return ({ const Value t291625 = p2_119219; ({ const Value t291626[] = {TX(247), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_119218)))), glue({TX(17096), Value((1.0 - num(f3_119218))), TX(22)})}; invoke(t291625, NM(174), SITE(197468), t291626, uint32_t(5)); }); });
}
// function 185003
Value w22138(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119286 = c.fn->held_()[0];  Value p2_119303 = c[0]; 
(void)({ const Value t291821[] = {p2_119303}; call(G.creeper_2444, undefined, t291821, uint32_t(1)); });
(void)({ const Value t291822 = p2_119303; ({ const Value t291823[] = {Value(0.12), Value(0.125), Value(function(w22139, "", 1, {t_119286}, 2))}; invoke(t291822, NM(638), SITE(197691), t291823, uint32_t(3)); }); });
return undefined;
}
// function 185089
Value w22162(const Call& c) { (void)c;   const Value c2_119333 = c.fn->held_()[0];  Value q2_119339 = c[0]; 
return Value(({ Value t291974 = get(q2_119339, NM(532), SITE(197826)); equal(t291974, get(c2_119333, NM(532), SITE(197827))); }));
}
// live 186066
Value w22328(const Call& c) { (void)c;      
return undefined;
}
// end 186359
Value w22361(const Call& c) { (void)c;     Value l_119970 = c[0]; 
return ({ Value t293388 = get(({ const Value t293384 = l_119970; ({ const Value t293385[] = {Value((-1.0))}; invoke(t293384, NM(81), SITE(198812), t293385, uint32_t(1)); }); }), NM(302), SITE(198813)); add(t293388, Value((num(lengthOf(get(({ const Value t293386 = l_119970; ({ const Value t293387[] = {Value((-1.0))}; invoke(t293386, NM(81), SITE(198814), t293387, uint32_t(1)); }); }), NM(1510), SITE(198815)), SITE(198816))) / 2.0))); });
}
// taken 186803
Value w22425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120188 = c[0]; 
(void)({ const Value t294060 = null; set(self, NM(1435), t294060, SITE(199262)); t294060; });
(void)({ const Value t294061 = self; invoke(t294061, NM(2349), SITE(199263), nullptr, uint32_t(0)); });
(void)({ Value t294063; t294063 = ({ const Value t294064 = self; const Value t294065 = get(t294064, NM(542), SITE(199264)); if (t294065.none()) goto L294062; call(t294065, t294064, nullptr, uint32_t(0)); }); L294062: t294063; });
(void)({ const Value t294066 = null; set(self, NM(542), t294066, SITE(199265)); t294066; });
(void)({ const Value t294067 = self; ({ const Value t294068[] = {id_120188}; invoke(t294067, NM(304), SITE(199266), t294068, uint32_t(1)); }); });
return undefined;
}
// settle 186954
Value w22438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t294279 = ({ const Value t294278 = self; invoke(t294278, NM(809), SITE(199475), nullptr, uint32_t(0)); }); set(self, NM(1464), t294279, SITE(199476)); t294279; });
(void)({ const double t294280 = 1.0; set(get(self, NM(446), SITE(199477)), NM(845), Value(t294280), SITE(199478)); t294280; });
for (Walk t294281(listed({TX(3346), TX(3344), TX(3345)})); t294281.next();) { Value k_120219 = t294281.now();
(void)({ Value t294283 = get(self, NM(4016), SITE(199480)); ({ const double t294282 = (equal(k_120219, get(self, NM(220), SITE(199479))) ? 1.0 : 0.0); put(t294283, k_120219, Value(t294282)); t294282; }); });
}
(void)({ const Value t294284 = self; ({ const Value t294285[] = {Value(true)}; invoke(t294284, NM(4469), SITE(199481), t294285, uint32_t(1)); }); });
return undefined;
}
// function 187020
Value w22445(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L5_120240 = c.fn->held_()[0]; const bool low9_120232 = truthy(c.fn->held_()[1]); const double l_120236 = num(c.fn->held_()[2]); const double col_120239 = num(c.fn->held_()[3]); const Value h4_120230 = c.fn->held_()[4]; const double foot8_120241 = num(c.fn->held_()[5]);  Value id_120251 = c[0]; Value i_120252 = c[1]; 
Value s2_120253 = get(element(get(self, NM(4457), SITE(199596)), id_120251), NM(22), SITE(199597)); double y02_120254 = (num(get(L5_120240, NM(13), SITE(199598))) - (low9_120232 ? 2.0 : 8.0));
(void)({ const Value t294369 = global(NM(50), SITE(199599)); ({ const Value t294370[] = {s2_120253, made(SHAPE(3075), {add(Value(((l_120236 + (num(i_120252) * col_120239)) + 3.0)), TX(8)), add(Value((col_120239 - 6.0)), TX(8)), add(Value(y02_120254), TX(8)), add(Value((((num(h4_120230) - foot8_120241) - y02_120254) - 2.0)), TX(8))})}; invoke(t294369, NM(55), SITE(199600), t294370, uint32_t(2)); }); });
return undefined;
}
// rag 187517
Value f22495(double i_120595) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t295211[] = {Value(7.0), Value(i_120595)}; call(G.hash_268, undefined, t295211, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t295212[] = {Value(8.0), Value(i_120595)}; call(G.hash_268, undefined, t295212, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t295213[] = {Value(9.0), Value(i_120595)}; call(G.hash_268, undefined, t295213, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 187523
Value w22498(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_120600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_120597 = c.fn->held_()[1];  Value p2_120605 = c[0]; 
return ({ const Value t295233 = self; ({ const Value t295234[] = {p2_120605, Value((({ Value t295235 = i_120600->v; equal(t295235, Value((num(m3_120597) - 1.0))); }) || ({ Value t295236 = i_120600->v; equal(t295236, Value((num(m3_120597) - 2.0))); })))}; invoke(t295233, NM(717), SITE(200333), t295234, uint32_t(2)); }); });
}
// function 187550
Value w22507(const Call& c) { (void)c;   const Value b_120589 = c.fn->held_()[0]; const double h4_120585 = num(c.fn->held_()[1]); Box* z_120619 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_120583 = num(c.fn->held_()[3]); const double rot_120586 = num(c.fn->held_()[4]);  Value p_120620 = c[0]; 
return ({ const Value t295263 = p_120620; ({ const Value t295264[] = {Value(0.0), Value(0.0), Value(function(w22508, "", 1, {b_120589, Value(h4_120585), Value(reinterpret_cast<uint64_t>(z_120619), 0), Value(th2_120583)}, 2)), Value(rot_120586)}; invoke(t295263, NM(638), SITE(200346), t295264, uint32_t(4)); }); });
}
// text 187843
Value w22551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120758 = c[0]; Value s2_120759 = c[1]; Value a2_120760 = c[2]; Value b_120761 = c[3]; Value size2_120762 = c[4]; Value w_120763 = c[5]; Value col_120764 = c[6]; Value t295530 = c[7]; if (t295530.undef()) t295530 = Value(600.0); Value bold_120765 = t295530; 
Value x_120766 = get(p_120758, NM(7), SITE(200551));
(void)({ const Value t295531 = glue({bold_120765, TX(12071)}); set(x_120766, NM(26), t295531, SITE(200552)); t295531; });
double wide4_120767 = ((num(get(({ const Value t295532 = x_120766; ({ const Value t295533[] = {s2_120759}; invoke(t295532, NM(28), SITE(200553), t295533, uint32_t(1)); }); }), NM(29), SITE(200554))) / 20.0) * num(size2_120762));
(void)({ const Value t295534 = p_120758; ({ const Value t295535[] = {s2_120759, a2_120760, b_120761, (less(Value(wide4_120767), w_120763, 1) ? Value(((num(size2_120762) * num(w_120763)) / wide4_120767)) : size2_120762), col_120764, TX(11), bold_120765}; invoke(t295534, NM(174), SITE(200555), t295535, uint32_t(7)); }); });
return undefined;
}
// bar3 188606
Value w22654(const Call& c) { (void)c;     Value p_121233 = c[0]; Value w_121234 = c[1]; Value y02_121235 = c[2]; 
(void)({ const Value t296684 = p_121233; ({ const Value t296685[] = {Value((-0.1)), Value((num(y02_121235) - 0.1)), add(w_121234, Value(0.2)), Value(((0.99 - num(y02_121235)) + 0.06)), ({ const Value t296686 = p_121233; ({ const Value t296687[] = {Value(0.0), y02_121235, Value(0.0), Value(0.95), listed({Value(0.0), TX(17871)}), listed({Value(1.0), TX(17872)})}; invoke(t296686, NM(127), SITE(201272), t296687, uint32_t(6)); }); }), Value(0.0)}; invoke(t296684, NM(61), SITE(201273), t296685, uint32_t(6)); }); });
{ double a2_121236 = 0.5;
for (; less(Value(a2_121236), w_121234, 0); (void)(a2_121236 = (a2_121236 + 0.72))) {
(void)({ const Value t296689 = p_121233; ({ const Value t296690[] = {listed({listed({Value(a2_121236), y02_121235}), listed({Value(a2_121236), Value(0.93)})}), TX(17873), Value(0.012)}; invoke(t296689, NM(117), SITE(201274), t296690, uint32_t(3)); }); });
} }
(void)({ const Value t296691 = p_121233; ({ const Value t296692[] = {Value((-0.1)), Value(0.93), add(w_121234, Value(0.2)), Value(0.06), ({ const Value t296693 = p_121233; ({ const Value t296694[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17874)}), listed({Value(1.0), TX(17875)})}; invoke(t296693, NM(127), SITE(201275), t296694, uint32_t(6)); }); })}; invoke(t296691, NM(61), SITE(201276), t296692, uint32_t(5)); }); });
return undefined;
}
// cash 188982
Value w22710(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121402 = c[0]; 
return made(SHAPE(3102), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6594, listed({listed({Value(0.6), TX(4722), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4722), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(1143), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(1143), Value((-2.0)), Value(0.4)})}), Value(function(w22711, "back", 3, {}, 2)), Value(function(w22712, "live", 2, {q2_121402}, 2))});
}
// live 189260
Value w22755(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121520 = c.fn->held_()[0];  Value p_121521 = c[0]; Value t_121522 = c[1]; 
double a2_121523 = 3.9;
bool up6_121524 = (less(t_121522, Value(3.8), 1) && less(t_121522, Value(7.4), 0)); bool big4_121525 = less(({ const Value t297455[] = {get(q2_121520, NM(1077), SITE(201598))}; call(G.long3_6579, undefined, t297455, uint32_t(1)); }), Value(6.0), 1);
if (big4_121525) {
(void)f22756(q2_121520, p_121521, a2_121523);
}
(void)({ const Value t297456 = p_121521; ({ const Value t297457[] = {Value((big4_121525 ? 4.7 : ({ double t297460 = (a2_121523 + (num(({ const Value t297458[] = {get(q2_121520, NM(1077), SITE(201599))}; call(G.long3_6579, undefined, t297458, uint32_t(1)); })) / 2.0)); (t297460 - (less(({ const Value t297459[] = {get(q2_121520, NM(1077), SITE(201600))}; call(G.long3_6579, undefined, t297459, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w22757, "", 1, {t_121522, Value(up6_121524)}, 2))}; invoke(t297456, NM(638), SITE(201601), t297457, uint32_t(3)); }); });
if (!big4_121525) {
(void)f22756(q2_121520, p_121521, a2_121523);
}
return undefined;
}
// back 189328
Value w22766(const Call& c) { Globals& G = *now_; (void)c;     Value p_121553 = c[0]; Value w_121554 = c[1]; Value h4_121555 = c[2]; 
(void)({ const Value t297536[] = {p_121553, Value((-0.1)), add(w_121554, Value(0.2)), h4_121555, TX(17980)}; call(G.block7_6589, undefined, t297536, uint32_t(5)); });
(void)({ const Value t297537 = p_121553; ({ const Value t297538[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17981), G.INK21_6567}; invoke(t297537, NM(61), SITE(201626), t297538, uint32_t(6)); }); });
(void)({ const Value t297539 = p_121553; ({ const Value t297540[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17982), Value(0.0)}; invoke(t297539, NM(61), SITE(201627), t297540, uint32_t(6)); }); });
for (Walk t297541(listed({Value(0.86), Value(1.32)})); t297541.next();) { Value y_121556 = t297541.now();
{
(void)({ const Value t297542 = p_121553; ({ const Value t297543[] = {Value(0.2), y_121556, Value(2.9), Value(0.04), TX(17983)}; invoke(t297542, NM(61), SITE(201628), t297543, uint32_t(5)); }); });
for (Walk t297544(listed({Value(0.4), Value(2.8)})); t297544.next();) { Value a2_121557 = t297544.now();
(void)({ const Value t297545 = p_121553; ({ const Value t297546[] = {listed({listed({a2_121557, y_121556}), listed({add(a2_121557, Value(0.04)), y_121556}), listed({add(a2_121557, Value(0.04)), Value((num(y_121556) - 0.14))})}), TX(12118)}; invoke(t297545, NM(124), SITE(201629), t297546, uint32_t(2)); }); });
}
}
}
{ double i_121558 = 0.0;
for (; (i_121558 < 17.0); (i_121558 = (i_121558 + 1.0))) {
{
double r4_121559 = ((i_121558 > 8.0) ? 1.0 : 0.0); double a2_121560 = (0.28 + ((i_121558 - (r4_121559 * 9.0)) * (truthy(r4_121559) ? 0.35 : 0.31))); double H7_121561 = (0.17 + (0.07 * num(({ const Value t297548[] = {Value(2.0), Value(i_121558)}; call(G.hash_268, undefined, t297548, uint32_t(2)); })))); double y_121562 = (truthy(r4_121559) ? 1.36 : 0.9);
(void)({ const Value t297549 = p_121553; ({ const Value t297550[] = {Value(a2_121560), Value(y_121562), Value(0.19), Value(H7_121561), ({ const Value t297551 = p_121553; ({ const Value t297552[] = {Value(a2_121560), Value(0.0), Value((a2_121560 + 0.19)), Value(0.0), listed({Value(0.0), TX(5700)}), listed({Value(0.35), ({ Value t297554 = listed({TX(17854), TX(17984), TX(17985), TX(17986), TX(17987)}); element(t297554, double(i32((num(({ const Value t297553[] = {Value(i_121558), Value(6.0)}; call(G.hash_268, undefined, t297553, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17988)})}; invoke(t297551, NM(127), SITE(201630), t297552, uint32_t(7)); }); }), G.INK21_6567, Value(0.012)}; invoke(t297549, NM(61), SITE(201631), t297550, uint32_t(7)); }); });
(void)({ const Value t297555 = p_121553; ({ const Value t297556[] = {Value((a2_121560 + 0.02)), Value((y_121562 + (H7_121561 * 0.32))), Value(0.15), Value((H7_121561 * 0.34)), TX(17989), Value(0.0)}; invoke(t297555, NM(61), SITE(201632), t297556, uint32_t(6)); }); });
(void)({ const Value t297557 = p_121553; ({ const Value t297558[] = {Value((a2_121560 - 0.005)), Value(((y_121562 + H7_121561) - 0.03)), Value(0.2), Value(0.035), TX(4471), G.INK21_6567, Value(0.008)}; invoke(t297557, NM(61), SITE(201633), t297558, uint32_t(7)); }); });
}
} }
(void)({ const Value t297559 = p_121553; ({ const Value t297560[] = {Value(3.45), Value(0.95), Value(function(w22767, "", 1, {}, 2))}; invoke(t297559, NM(638), SITE(201634), t297560, uint32_t(3)); }); });
(void)({ const Value t297561[] = {p_121553, w_121554, TX(17990), Value(0.08)}; call(G.tarmac2_6588, undefined, t297561, uint32_t(4)); });
(void)({ const Value t297562 = p_121553; ({ const Value t297563[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(12118), G.INK21_6567}; invoke(t297562, NM(61), SITE(201635), t297563, uint32_t(6)); }); });
(void)({ const Value t297564 = p_121553; ({ const Value t297565[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17991), Value(0.0)}; invoke(t297564, NM(61), SITE(201636), t297565, uint32_t(6)); }); });
(void)({ const Value t297566 = p_121553; ({ const Value t297567[] = {Value(5.2), Value(0.98), Value(function(w22769, "", 1, {}, 2))}; invoke(t297566, NM(638), SITE(201637), t297567, uint32_t(3)); }); });
return undefined;
}
// at19 189771
Value f22843(double sx_121744, Value f3_121745, Value p_121721, double X_121723, double Y_121724) { 
return ({ const Value t298184 = p_121721; ({ const Value t298185[] = {Value(X_121723), Value(Y_121724), f3_121745, Value(0.0), Value(sx_121744), Value(1.0)}; invoke(t298184, NM(638), SITE(201853), t298185, uint32_t(6)); }); });
}
// function 190589
Value w22949(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122135 = c[0]; 
(void)({ const Value t299011 = p2_122135; ({ const Value t299012[] = {Value(0.0), Value(0.0), Value(0.085), TX(17743), G.INK22_6622, Value(0.002)}; invoke(t299011, NM(171), SITE(202344), t299012, uint32_t(6)); }); });
(void)({ const Value t299013 = p2_122135; ({ const Value t299014[] = {Value(0.0), Value(0.0), Value(0.068), TX(17879), G.INK22_6622, Value(0.001)}; invoke(t299013, NM(171), SITE(202345), t299014, uint32_t(6)); }); });
(void)({ const Value t299015 = p2_122135; ({ const Value t299016[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4786), G.INK22_6622, Value(0.002)}; invoke(t299015, NM(61), SITE(202346), t299016, uint32_t(7)); }); });
(void)({ const Value t299017 = p2_122135; ({ const Value t299018[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17460), Value(0.0)}; invoke(t299017, NM(61), SITE(202347), t299018, uint32_t(6)); }); });
return undefined;
}
// over 190788
Value w22985(const Call& c) { (void)c;     Value p_122214 = c[0]; 
return ({ const Value t299310 = p_122214; ({ const Value t299311[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t299310, NM(470), SITE(202470), t299311, uint32_t(5)); }); });
}
// function 191333
Value w23078(const Call& c) { (void)c;   const Value p_122428 = c.fn->held_()[0]; const Value C7_122433 = c.fn->held_()[1]; const Value q3_122430 = c.fn->held_()[2]; const Value t_122429 = c.fn->held_()[3]; const Value back6_122431 = c.fn->held_()[4];  Value who3_122436 = c[0]; Value i_122437 = c[1]; 
(void)({ const Value t300079 = p_122428; ({ const Value t300080[] = {Value((num(f23077(i_122437, back6_122431)) - 0.03)), Value(0.16), Value(function(w23079, "", 1, {i_122437, C7_122433}, 2))}; invoke(t300079, NM(638), SITE(202789), t300080, uint32_t(3)); }); });
(void)({ const Value t300081 = q3_122430; ({ const Value t300082[] = {p_122428, t_122429, who3_122436, f23077(i_122437, back6_122431), ({ Obj* t300083 = object(6); t300083->put(NM(370), Value((truthy(Jmod(num(i_122437), 2.0)) ? (-1.0) : 1.0))); t300083->put(NM(818), Value(1.0)); t300083->put(NM(361), ({ Value t300084 = listed({TX(1467), TX(1623), TX(1468)}); element(t300084, Jmod(num(i_122437), 3.0)); })); copyInto(t300083, (truthy(Jmod(num(i_122437), 3.0)) ? Value(object()) : made(SHAPE(182), {TX(1078)}))); t300083->put(NM(1833), Value(1.0)); t300083->put(NM(239), Value(0.0)); Value{t300083}; }), Value(0.16)}; invoke(t300081, NM(2205), SITE(202790), t300082, uint32_t(6)); }); });
return undefined;
}
// over 191367
Value w23083(const Call& c) { (void)c;     Value p_122451 = c[0]; 
for (Walk t300099(listed({Value(2.6), Value(5.0)})); t300099.next();) { Value a2_122452 = t300099.now();
{
(void)({ const Value t300100 = p_122451; ({ const Value t300101[] = {listed({listed({a2_122452, Value(5.0)}), listed({a2_122452, Value(2.62)})}), TX(5932), Value(0.015)}; invoke(t300100, NM(117), SITE(202797), t300101, uint32_t(3)); }); });
(void)({ const Value t300102 = p_122451; ({ const Value t300103[] = {listed({listed({Value((num(a2_122452) - 0.25)), Value(2.48)}), listed({add(a2_122452, Value(0.25)), Value(2.48)}), listed({add(a2_122452, Value(0.11)), Value(2.66)}), listed({Value((num(a2_122452) - 0.11)), Value(2.66)})}), TX(17435)}; invoke(t300102, NM(124), SITE(202798), t300103, uint32_t(2)); }); });
(void)({ const Value t300104 = p_122451; ({ const Value t300105[] = {a2_122452, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t300104, NM(470), SITE(202799), t300105, uint32_t(5)); }); });
}
}
return undefined;
}
// function 191677
Value w23140(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122642 = c.fn->held_()[0];  Value p2_122645 = c[0]; 
(void)({ const Value t300540 = p2_122645; ({ const Value t300541[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1867), Value(0.012)}; invoke(t300540, NM(496), SITE(203009), t300541, uint32_t(3)); }); });
(void)({ const Value t300542 = p2_122645; ({ const Value t300543[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t300544[] = {Value((num(t_122642) * 2.0))}; call(G.sin12_6625, undefined, t300544, uint32_t(1)); }))))), Value((-0.09))})}), TX(17879), Value(0.006)}; invoke(t300542, NM(117), SITE(203010), t300543, uint32_t(3)); }); });
return undefined;
}
// live 192944
Value w23383(const Call& c) { Globals& G = *now_; (void)c;     Value p_123417 = c[0]; Value t_123418 = c[1]; Value E2_123419 = c[2]; 
return ({ const Value t302561 = p_123417; ({ const Value t302562[] = {Value(1.5), Value(1.38), Value(function(w23384, "", 1, {}, 2)), Value((truthy(get(E2_123419, NM(48), SITE(204488))) ? ({ double t302565 = (0.5 * num(({ const Value t302563[] = {Value((num(t_123418) * 7.0))}; call(G.sin13_6708, undefined, t302563, uint32_t(1)); }))); (t302565 * num(({ const Value t302564[] = {Value((num(get(E2_123419, NM(101), SITE(204487))) - num(t_123418)))}; call(G.clamp66_6706, undefined, t302564, uint32_t(1)); }))); }) : 0.0))}; invoke(t302561, NM(638), SITE(204489), t302562, uint32_t(4)); }); });
}
// road6 193067
Value w23401(const Call& c) { Globals& G = *now_; (void)c;     Value p_123486 = c[0]; Value w_123487 = c[1]; Value o_123488 = c[2]; 
(void)({ const Value t302746[] = {p_123486, w_123487, (equal(get(o_123488, NM(633), SITE(204560)), Value(6.0)) ? TX(17899) : ((equal(get(o_123488, NM(104), SITE(204558)), TX(487)) || equal(get(o_123488, NM(104), SITE(204559)), TX(48))) ? TX(18837) : TX(18838))), Value(G.FAR16_6711)}; call(G.tarmac2_6588, undefined, t302746, uint32_t(4)); });
(void)({ const Value t302747 = p_123486; ({ const Value t302748[] = {Value((-0.1)), Value((G.FAR16_6711 - 0.025)), add(w_123487, Value(0.2)), Value(0.03), TX(18839), Value(0.0)}; invoke(t302747, NM(61), SITE(204561), t302748, uint32_t(6)); }); });
{ double a2_123489 = 0.2;
for (; less(Value(a2_123489), w_123487, 0); (void)(a2_123489 = (a2_123489 + 1.5))) {
(void)({ const Value t302750 = p_123486; ({ const Value t302751[] = {Value(a2_123489), Value(0.205), Value(0.8), Value(0.028), TX(18840), Value(0.0)}; invoke(t302750, NM(61), SITE(204562), t302751, uint32_t(6)); }); });
} }
return undefined;
}
// none 193447
Value w23478(const Call& c) { (void)c;     Value q2_123710 = c[0]; 
return made(SHAPE(3252), {Value(7.6), Value(0.5), listed({Value(150.0), Value(146.0), Value(144.0)}), listed({listed({Value(3.7), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.62)}), listed({Value(3.7), Value(0.1), Value(2.4), Value(0.6), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.4)})}), Value(6.5), listed({listed({Value(0.8), TX(4710), Value((-12.0)), Value(0.7)}), listed({Value(4.2), TX(4714), Value((-14.0)), Value(0.4)})}), Value(function(w23479, "back", 3, {}, 2)), Value(function(w23481, "live", 2, {}, 2)), Value(function(w23482, "over", 1, {}, 2))});
}
// reveal 194084
Value w23601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123943 = c[0]; 
Value b_123944 = ({ const Value t304228 = ({ Arr* t304225 = array(1); spread(t304225, ({ const Value t304226 = get(self, NM(547), SITE(205833)); ({ const Value t304227[] = {TX(18972)}; invoke(t304226, NM(2590), SITE(205834), t304227, uint32_t(1)); }); })); Value{t304225}; }); ({ const Value t304229[] = {Value(function(w23602, "", 1, {id_123943}, 2))}; invoke(t304228, NM(208), SITE(205835), t304229, uint32_t(1)); }); }); Value p_123945 = ({ const Value t304230 = get(self, NM(547), SITE(205836)); ({ const Value t304231[] = {TX(18917)}; invoke(t304230, NM(2586), SITE(205837), t304231, uint32_t(1)); }); });
if ((!truthy(b_123944) || !truthy(p_123945))) {
return undefined;
}
Value a2_123946 = ({ const Value t304232 = b_123944; invoke(t304232, NM(11), SITE(205838), nullptr, uint32_t(0)); }); Value e_123947 = ({ const Value t304234 = ({ const Value t304233 = get(b_123944, NM(4507), SITE(205839)); truthy(t304233) ? t304233 : b_123944; }); invoke(t304234, NM(11), SITE(205840), nullptr, uint32_t(0)); }); Value q2_123948 = ({ const Value t304235 = p_123945; invoke(t304235, NM(11), SITE(205841), nullptr, uint32_t(0)); }); double by3_123949 = ({ double t304238 = (({ Value t304236 = get(e_123947, NM(2096), SITE(205842)); (num(t304236) - num(get(q2_123948, NM(2096), SITE(205843)))); }) + 12.0); Jmin(t304238, (({ Value t304237 = get(a2_123946, NM(13), SITE(205844)); (num(t304237) - num(get(q2_123948, NM(13), SITE(205845)))); }) - 8.0)); });
if ((by3_123949 > 0.0)) {
(void)({ const Value t304239 = p_123945; ({ const Value t304240[] = {made(SHAPE(3268), {Value(by3_123949), (truthy(({ Value t304242; t304242 = ({ const Value t304243 = get(self, NM(3876), SITE(205846)); const Value t304244 = get(t304243, NM(2584), SITE(205847)); if (t304244.none()) goto L304241; call(t304244, t304243, nullptr, uint32_t(0)); }); L304241: t304242; })) ? TX(14254) : TX(307))})}; invoke(t304239, NM(4508), SITE(205848), t304240, uint32_t(1)); }); });
}
return undefined;
}
// function 194154
Value w23640(const Call& c) { (void)c;     Value c2_124032 = c[0]; 
return get(c2_124032, NM(2191), SITE(206198));
}
// lasts2 194537
Value w23752(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S43_6810, NM(2548), SITE(206869)), NM(685), SITE(206870))) ? (num(get(get(get(G.S43_6810, NM(1146), SITE(206866)), NM(1565), SITE(206867)), NM(1439), SITE(206868))) * 1.6) : 0.0));
}
// ask 196383
Value w23970(const Call& c) { Globals& G = *now_; (void)c;     Value k_124510 = c[0]; Value name_124511 = c[1]; Value o_124512 = c[2]; Value on14_124513 = c[3]; Value t306620 = c[4]; if (t306620.undef()) t306620 = TX(2); Value note2_124514 = t306620; Value t306621 = c[5]; if (t306621.undef()) t306621 = TX(2); Value mark3_124515 = t306621; 
if (truthy(({ const Value t306622[] = {k_124510}; call(G.fixed2_7048, undefined, t306622, uint32_t(1)); }))) {
return TX(2);
}
Value l_124516 = ({ const Value t306623 = o_124512; ({ const Value t306624[] = {Value(function(w23971, "", 2, {}, 2))}; invoke(t306623, NM(16), SITE(208152), t306624, uint32_t(1)); }); }); Value now5_124517 = ({ const Value t306625 = l_124516; ({ const Value t306626[] = {Value(function(w23972, "", 1, {on14_124513}, 2))}; invoke(t306625, NM(208), SITE(208153), t306626, uint32_t(1)); }); });
(void)({ Value t306628 = G.OPT_7043; ({ const Value t306627 = made(SHAPE(3290), {name_124511, l_124516, on14_124513}); put(t306628, k_124510, t306627); t306627; }); });
if (((equal(lengthOf(l_124516, SITE(208154)), Value(2.0)) && equal(element(element(l_124516, 0.0), 1.0), TX(19328))) && equal(element(element(l_124516, 1.0), 1.0), TX(19329)))) {
{
Value y_124521 = ({ const Value t306629[] = {element(element(l_124516, 1.0), 0.0), on14_124513}; call(G.isOn_7052, undefined, t306629, uint32_t(2)); });
return ({ const Value t306630[] = {k_124510, name_124511, glue({TX(19330), y_124521, TX(2982), name_124511, TX(19331), k_124510, TX(19327), element(element(l_124516, (truthy(y_124521) ? 0.0 : 1.0)), 0.0), TX(19332)}), note2_124514, mark3_124515}; call(G.line9_7056, undefined, t306630, uint32_t(5)); });
}
}
if (truthy(({ const Value t306639 = ({ const bool t306631 = less(lengthOf(l_124516, SITE(208155)), Value(4.0), 0); !t306631 ? Value(t306631) : now5_124517; }); !truthy(t306639) ? t306639 : Value(({ Value t306638 = ({ double t306637 = ({ double t306634 = ({ double t306633 = (num(({ const Value t306632[] = {name_124511}; call(G.widthOf_4803, undefined, t306632, uint32_t(1)); })) * 1.04); (t306633 + (truthy(note2_124514) ? 50.0 : 14.0)); }); (t306634 + (truthy(mark3_124515) ? 56.0 : 0.0)); }); add(Value(t306637), ({ const Value t306635 = l_124516; ({ const Value t306636[] = {Value(function(w23973, "", 2, {}, 2)), Value(0.0)}; invoke(t306635, NM(132), SITE(208156), t306636, uint32_t(2)); }); })); }); less(t306638, call(G.half5_7053, undefined, nullptr, uint32_t(0)), 0); })); }))) {
return ({ const Value t306640[] = {k_124510, name_124511, glue({TX(19333), ({ const Value t306643 = ({ const Value t306641 = l_124516; ({ const Value t306642[] = {Value(function(w23974, "", 1, {k_124510, on14_124513}, 2))}; invoke(t306641, NM(16), SITE(208157), t306642, uint32_t(1)); }); }); ({ const Value t306644[] = {TX(2)}; invoke(t306643, NM(17), SITE(208158), t306644, uint32_t(1)); }); }), TX(2849)}), note2_124514, mark3_124515}; call(G.line9_7056, undefined, t306640, uint32_t(5)); });
}
return ({ const Value t306645[] = {k_124510, name_124511, ({ const Value t306646[] = {TX(265), k_124510, (truthy(now5_124517) ? element(now5_124517, 1.0) : TX(19334)), name_124511}; call(G.hit2_7058, undefined, t306646, uint32_t(4)); }), note2_124514, mark3_124515}; call(G.line9_7056, undefined, t306645, uint32_t(5)); });
}
// function 196451
Value w24004(const Call& c) { (void)c;     const Value t306830 = listOf(c[0]); Value k_124584 = element(t306830, 0.0); Value n3_124585 = element(t306830, 1.0); 
return listed({k_124584, n3_124585});
}
// function 197047
Value w24130(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307782 = TX(5140); set(G.pick6_7139, NM(603), t307782, SITE(209119)); t307782; });
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
(void)f6869(TX(3027), undefined);
return undefined;
}
// function 197301
Value w24185(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307898 = ({ const Value t307897 = get(G.S43_6810, NM(2558), SITE(209237)); !truthy(t307897) ? t307897 : get(G.host4_6791, NM(2220), SITE(209238)); }); truthy(t307898) ? t307898 : null; });
}
// keepPick 197308
Value w24188(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307904 = G.store4_5170; ({ const Value t307905[] = {TX(5976), G.pick6_7139}; invoke(t307904, NM(76), SITE(209243), t307905, uint32_t(2)); }); });
}
// settle4 197749
Value w24255(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t308334[] = {(!truthy(call(G.inMenu_7169, undefined, nullptr, uint32_t(0))) ? null : (truthy(({ const Value t308335 = call(G.things20_7171, undefined, nullptr, uint32_t(0)); ({ const Value t308336[] = {G.beneath2_7191}; invoke(t308335, NM(443), SITE(209571), t308336, uint32_t(1)); }); })) ? G.beneath2_7191 : call(G.first3_7185, undefined, nullptr, uint32_t(0))))}; call(G.point_7181, undefined, t308334, uint32_t(1)); });
(void)(G.beneath2_7191 = null);
return undefined;
}
// hold3 197753
Value w24256(const Call& c) { (void)c;     Value down5_124886 = c[0]; Value up6_124887 = c[1]; 
return made(SHAPE(3305), {down5_124886, up6_124887});
}
// function 197798
Value w24283(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6952, undefined, nullptr, uint32_t(0));
}
// aBoost 197958
Value w24314(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6962, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S43_6810, NM(1230), SITE(209694)), TX(52)) && equal(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6966, undefined, nullptr, uint32_t(0));
} else {
(void)f6858(Value(true));
}
return undefined;
}
// chips 198767
Value w24336(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3306), {get(G.CHIP_48, NM(514), SITE(209897)), (equal(get(G.S43_6810, NM(1230), SITE(209900)), TX(52)) ? get(G.strip5_6802, NM(1603), SITE(209898)) : get(G.tour_7129, NM(1603), SITE(209899))), ({ Value t308713; t308713 = ({ const Value t308714 = (equal(get(G.S43_6810, NM(1230), SITE(209903)), TX(52)) ? get(G.strip5_6802, NM(1603), SITE(209901)) : get(G.tour_7129, NM(1603), SITE(209902))); if (t308714.none()) goto L308712; get(t308714, NM(1510), SITE(209904)); }); L308712: t308713; }), ({ const Value t308715 = Value(function(w24337, "", 1, {}, 2)); ({ const Value t308716[] = {(equal(get(G.S43_6810, NM(1230), SITE(209905)), TX(52)) ? G.strip5_6802 : G.tour_7129)}; call(t308715, undefined, t308716, uint32_t(1)); }); })});
}
// coat 198948
Value w24352(const Call& c) { Globals& G = *now_; (void)c;     Value i_124994 = c[0]; 
return ({ const Value t308792 = element(({ const Value t308789 = G.store4_5170; ({ const Value t308790[] = {TX(528), Value(object())}; invoke(t308789, NM(75), SITE(209998), t308790, uint32_t(2)); }); }), i_124994); !t308792.none() ? t308792 : ({ const Value t308791[] = {i_124994}; call(G.first_380, undefined, t308791, uint32_t(1)); }); });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f4, "draw.js:79 num"},
{(const void*)f223, "carvents.js:51 wall6"},
{(const void*)f233, "carpipes.js:41 plate2"},
{(const void*)f365, "room.js:79 outline"},
{(const void*)w403, "mould.js:35 quadraticCurveTo"},
{(const void*)w491, "germanyview.js:107 function"},
{(const void*)f583, "germanyland.js:85 long4"},
{(const void*)w649, "road.js:129 function"},
{(const void*)w792, "roadkit.js:58 function"},
{(const void*)f911, "roaddrivers.js:69 manners"},
{(const void*)w912, "roaddrivers.js:69 function"},
{(const void*)w1041, "figure.js:212 balloon"},
{(const void*)f1290, "restplace.js:25 slab4"}, {(const void*)w1290, "restplace.js:25 slab4"},
{(const void*)g1344, "stationlocal.js:53 function"}, {(const void*)w1344, "stationlocal.js:53 function"},
{(const void*)w1368, "stationlocal.js:62 function"},
{(const void*)w1371, "stationlocal.js:65 function"},
{(const void*)w1439, "stationlocal.js:110 function"},
{(const void*)w1560, "stationwild.js:19 function"},
{(const void*)w1603, "stationwild.js:39 function"},
{(const void*)g1654, "stationwild.js:58 function"}, {(const void*)w1654, "stationwild.js:58 function"},
{(const void*)g1759, "stationrest.js:73 function"}, {(const void*)w1759, "stationrest.js:73 function"},
{(const void*)g1785, "stationmoonrest.js:30 function"}, {(const void*)w1785, "stationmoonrest.js:30 function"},
{(const void*)w1871, "stationmoon.js:25 function"},
{(const void*)w1890, "stationmoon.js:31 function"},
{(const void*)f1952, "africabeasts.js:100 horn3"},
{(const void*)f2053, "shopthings.js:70 engine"}, {(const void*)w2053, "shopthings.js:70 engine"},
{(const void*)f2248, "light.js:115 q3"},
{(const void*)f2319, "roadview.js:394 lean_"},
{(const void*)f2427, "roadview.js:576 wires"},
{(const void*)w2441, "roadview.js:595 function"},
{(const void*)f2460, "roadview.js:635 put7"}, {(const void*)w2460, "roadview.js:635 put7"},
{(const void*)f2614, "roadview.js:218 still_2"}, {(const void*)w2614, "roadview.js:218 still_2"},
{(const void*)w2616, "roadview.js:218 function"},
{(const void*)w2619, "roadview.js:218 get"},
{(const void*)f2682, "roadview.js:693 land_2"},
{(const void*)f2741, "roadview.js:967 G23"},
{(const void*)f2759, "alpsland.js:50 area6"},
{(const void*)w2767, "alpsland.js:78 function"},
{(const void*)w2802, "nevadaview.js:116 function"},
{(const void*)f2873, "nevadaland.js:88 hut4"}, {(const void*)w2873, "nevadaland.js:88 hut4"},
{(const void*)w2910, "nevadaland.js:161 function"},
{(const void*)w2922, "nevadaland.js:173 function"},
{(const void*)f2940, "nevadacanyon.js:48 r4"},
{(const void*)f2978, "nevadacity.js:160 hid"}, {(const void*)w2978, "nevadacity.js:160 hid"},
{(const void*)f3211, "asiaplaces.js:109 windows3"},
{(const void*)f3265, "africaplaces.js:108 r4"}, {(const void*)w3265, "africaplaces.js:108 r4"},
{(const void*)f3356, "floridaplaces.js:82 over16"}, {(const void*)w3356, "floridaplaces.js:82 over16"},
{(const void*)f3358, "floridaplaces.js:91 bayblock"}, {(const void*)w3358, "floridaplaces.js:91 bayblock"},
{(const void*)w3426, "moontown.js:143 put"},
{(const void*)f3651, "moonsky.js:68 h4"},
{(const void*)w3666, "moonlockview.js:67 function"},
{(const void*)f3713, "dreamview.js:16 suit"},
{(const void*)f3763, "dreamview.js:175 door5"},
{(const void*)f3994, "japansights.js:84 cranes"}, {(const void*)w3994, "japansights.js:84 cranes"},
{(const void*)f4028, "japanroad.js:34 H7"},
{(const void*)f4078, "coarse.js:76 e"}, {(const void*)w4078, "coarse.js:76 e"},
{(const void*)w4195, "earth.js:93 function"},
{(const void*)w4355, "roofs.js:129 function"},
{(const void*)f4400, "borewall.js:11 wx"},
{(const void*)f4508, "mend.js:19 side8"},
{(const void*)w4677, "form3.js:134 function"},
{(const void*)w4697, "form3.js:173 function"},
{(const void*)f4785, "lineup.js:20 at19"},
{(const void*)w4818, "cast.js:51 function"},
{(const void*)f4857, "meet.js:18 face7"},
{(const void*)f4916, "gate.js:40 t"},
{(const void*)w4961, "skyline.js:14 function"},
{(const void*)w4962, "skyline.js:14 function"},
{(const void*)w5019, "skin.js:15 function"},
{(const void*)f5111, "solid.js:55 thin4"},
{(const void*)f5138, "solid.js:71 hub2"},
{(const void*)w5189, "solid.js:88 function"},
{(const void*)f5318, "pools.js:19 splashes"},
{(const void*)f5362, "scene.js:200 limb3"},
{(const void*)w5417, "ground.js:28 function"},
{(const void*)f5507, "board.js:79 Y"},
{(const void*)f5603, "builder.js:14 next3"},
{(const void*)f5692, "story.js:577 known5"}, {(const void*)w5692, "story.js:577 known5"},
{(const void*)f5708, "story.js:587 away3"}, {(const void*)w5708, "story.js:587 away3"},
{(const void*)w6044, "shoprudy.js:31 function"},
{(const void*)w6045, "shoprudy.js:31 function"},
{(const void*)w6100, "shopmarta.js:13 function"},
{(const void*)f6357, "shopshed.js:29 blanket"},
{(const void*)f6454, "shopshed.js:237 x"},
{(const void*)w6526, "shopshed.js:301 function"},
{(const void*)f6547, "shoppaint.js:51 lamp7"},
{(const void*)w6569, "shopacts.js:39 function"},
{(const void*)f6604, "shopacts.js:80 blower"}, {(const void*)w6604, "shopacts.js:80 blower"},
{(const void*)w6606, "shopacts.js:84 function"},
{(const void*)w6664, "shopvoice.js:19 function"},
{(const void*)f6732, "shopbig.js:29 cup2"}, {(const void*)w6732, "shopbig.js:29 cup2"},
{(const void*)w6768, "shopfilm.js:52 function"},
{(const void*)w7022, "draw.js:178 lens"},
{(const void*)w7263, "dials2.js:264 live"},
{(const void*)w7279, "dials2.js:308 max"},
{(const void*)w7357, "dials.js:6 clamp2"},
{(const void*)w7458, "dials.js:175 back"},
{(const void*)w7522, "dials.js:338 pos"},
{(const void*)w7690, "clocks.js:36 tx"},
{(const void*)w7741, "clocks.js:217 small"},
{(const void*)w7878, "noise.js:3 hash"},
{(const void*)w7891, "leafwork.js:74 workOf"},
{(const void*)w7936, "motion.js:112 whirlUp"},
{(const void*)w8005, "loads.js:24 spray"},
{(const void*)w8018, "loads.js:33 function"},
{(const void*)f8042, "threewheel.js:21 at19"},
{(const void*)w8077, "traffic.js:7 N2"},
{(const void*)w8134, "traffic.js:132 over"},
{(const void*)w8262, "traffic.js:366 first"},
{(const void*)w8380, "traffic.js:583 wire"},
{(const void*)f8417, "traffic.js:639 g"},
{(const void*)w8452, "traffic.js:672 first"},
{(const void*)w8479, "eight.js:142 bonnet"},
{(const void*)w8605, "dusk.js:24 function"},
{(const void*)w8740, "young.js:128 rear"},
{(const void*)w8844, "bikes.js:525 front"},
{(const void*)w8878, "street.js:197 bonnet"},
{(const void*)w8884, "street.js:247 dash"},
{(const void*)w8994, "icons.js:663 rear"},
{(const void*)w9051, "cars3.js:379 dash"},
{(const void*)w9054, "cars3.js:396 draw"},
{(const void*)w9080, "cars2.js:179 function"},
{(const void*)w9122, "groupc.js:74 draw"},
{(const void*)w9241, "room.js:34 function"},
{(const void*)w9585, "germanydom.js:54 r"},
{(const void*)w9600, "germanydom.js:77 stationhall"},
{(const void*)w9615, "slabs.js:34 rimOf"},
{(const void*)w9621, "peoples.js:20 dots"},
{(const void*)w9627, "peoples.js:21 id"},
{(const void*)w9639, "peoples.js:47 mark"},
{(const void*)w9714, "germanystation.js:40 function"},
{(const void*)w9727, "germanystation.js:70 shop"},
{(const void*)w9786, "alpsview.js:59 peakcable"},
{(const void*)w9809, "alpsview.js:80 function"},
{(const void*)w9877, "window.js:6 function"},
{(const void*)w9939, "germanysights.js:123 spa"},
{(const void*)w9973, "germanyland.js:15 port"},
{(const void*)w9983, "germanyland.js:28 function"},
{(const void*)w10080, "germanylittles.js:7 umbrella"},
{(const void*)w10091, "germanylittles.js:28 quayanglers"},
{(const void*)w10203, "groves.js:16 function"},
{(const void*)w10278, "openland.js:30 solids"},
{(const void*)w10392, "roadfine.js:42 steers"},
{(const void*)w10418, "roadcars.js:10 function"},
{(const void*)w10420, "roadcars.js:15 function"},
{(const void*)w10683, "roadhand.js:49 fresh"},
{(const void*)w10688, "roadhand.js:55 theirs"},
{(const void*)w10861, "massif.js:17 isMassif"},
{(const void*)w10866, "townlight.js:17 key_"},
{(const void*)w10963, "roadage.js:160 function"},
{(const void*)w11015, "figure.js:37 kneel"},
{(const void*)w11203, "stationroom.js:26 function"},
{(const void*)g11419, "stationplays.js:82 function"}, {(const void*)w11419, "stationplays.js:82 function"},
{(const void*)g11464, "stationplays.js:110 function"}, {(const void*)w11464, "stationplays.js:110 function"},
{(const void*)g11465, "stationplays.js:111 function"}, {(const void*)w11465, "stationplays.js:111 function"},
{(const void*)w11493, "stationplays.js:127 function"},
{(const void*)w11531, "stationlife.js:71 constructor"},
{(const void*)w11608, "stationlife.js:160 function"},
{(const void*)w11609, "stationlife.js:164 before"},
{(const void*)w11704, "stationlife.js:262 bench"},
{(const void*)w11710, "stationlife.js:263 case"},
{(const void*)w11712, "stationlife.js:263 can"},
{(const void*)w11810, "shopwrecks.js:1 mesh"},
{(const void*)w11837, "shopthings.js:1 clamp"},
{(const void*)w11858, "shopthings.js:1 laptop"},
{(const void*)w11860, "shopthings.js:1 mix"},
{(const void*)w11901, "cloudpaint.js:99 cas"},
{(const void*)w11921, "cloudpaint.js:168 function"},
{(const void*)w11953, "clouds.js:50 day_"},
{(const void*)w11979, "clouds.js:171 onto"},
{(const void*)w12085, "wild.js:77 h"},
{(const void*)w12098, "wild.js:92 function"},
{(const void*)w12107, "wild.js:112 breath"},
{(const void*)w12168, "weatherview.js:89 function"},
{(const void*)w12182, "weatherview.js:126 wake"},
{(const void*)w12204, "shopthings.js:19 constructor"},
{(const void*)w12322, "shopwrecks.js:67 function"},
{(const void*)w12437, "skytable.js:5 un"},
{(const void*)w12522, "roadview.js:128 function"},
{(const void*)w12533, "roadview.js:145 cactus"},
{(const void*)f12614, "alpssights.js:80 lift6"},
{(const void*)w12636, "alpsvillage.js:6 at7"},
{(const void*)w12697, "alpsland.js:19 dolomites"},
{(const void*)f12721, "alpsland.js:41 high4"},
{(const void*)w12752, "alpsregions.js:14 species"},
{(const void*)w12767, "alpslittles.js:4 out4"},
{(const void*)w12889, "nevadaview.js:43 creosote"},
{(const void*)w12892, "nevadaview.js:46 function"},
{(const void*)w12985, "nevadaview.js:282 function"},
{(const void*)w13204, "nevadasights.js:62 fountains"},
{(const void*)w13392, "nevadalittles.js:121 logpile"},
{(const void*)w13498, "nevadacity.js:93 watchtower"},
{(const void*)w13522, "nevada.js:7 plain4"},
{(const void*)w13538, "africaplants.js:3 many2"},
{(const void*)w13575, "africaplants.js:35 thorn"},
{(const void*)w13586, "africaplants.js:35 function"},
{(const void*)w13587, "africaplants.js:35 gum"},
{(const void*)w13657, "africalittles.js:47 each"},
{(const void*)w13700, "africalittles.js:81 handcart"},
{(const void*)w13727, "africaview.js:13 flatWater"},
{(const void*)w13744, "africaview.js:30 function"},
{(const void*)w13971, "asiaview.js:64 mid3"},
{(const void*)w13979, "asiaview.js:65 fern"},
{(const void*)f14016, "asiaview.js:246 x"},
{(const void*)w14027, "asiaview.js:276 buddha"},
{(const void*)w14083, "asiaview.js:379 ricedry"},
{(const void*)w14243, "africaplaces.js:17 roll2"},
{(const void*)w14283, "africaplaces.js:146 boma"},
{(const void*)w14378, "africa.js:29 sand2"},
{(const void*)w14422, "africa.js:169 dry"},
{(const void*)w14454, "asiabazaar.js:30 flowers"},
{(const void*)w14459, "asiabazaar.js:34 lorry"},
{(const void*)w14490, "asiabazaar.js:72 function"},
{(const void*)w14575, "floridaview.js:30 sabal"},
{(const void*)f14613, "floridaview.js:157 rocket2"},
{(const void*)w14663, "floridaview.js:222 parasol2"},
{(const void*)w14817, "floridaplaces.js:185 oysterdock"},
{(const void*)w14869, "floridaplaces.js:233 function"},
{(const void*)w14880, "floridaplaces.js:240 function"},
{(const void*)w14895, "floridaplaces.js:258 function"},
{(const void*)w14922, "floridaplaces.js:292 raccoons"},
{(const void*)w14929, "floridacity.js:7 kindOf6"},
{(const void*)w15000, "florida.js:76 function"},
{(const void*)w15035, "moonlock.js:24 ends3"},
{(const void*)w15170, "moontown.js:67 function"},
{(const void*)w15395, "moonstation.js:66 glass"},
{(const void*)w15429, "dreamview.js:63 add7"},
{(const void*)w15441, "dreamview.js:111 massdriver"},
{(const void*)w15586, "japankit.js:120 snowOn2"},
{(const void*)w15715, "japanplaces.js:52 swanboats"},
{(const void*)w15773, "japanlittles.js:18 tint"},
{(const void*)w15816, "japanlittles.js:72 fieldshrine"},
{(const void*)w15881, "japanlittles.js:136 bearsign"},
{(const void*)w15932, "japan.js:4 dry4"},
{(const void*)w15971, "japan.js:91 function"},
{(const void*)w16043, "stamps.js:39 clip"},
{(const void*)w16067, "stamps.js:79 function"},
{(const void*)w16087, "earth.js:13 warm12"},
{(const void*)w16093, "earth.js:35 far_"},
{(const void*)w16124, "shuto.js:4 one8"},
{(const void*)w16156, "roofs.js:65 function"},
{(const void*)w16228, "rails.js:70 function"},
{(const void*)w16229, "rails.js:73 wagon"},
{(const void*)w16278, "sites.js:41 van"},
{(const void*)w16364, "sites.js:147 cloth"},
{(const void*)w16457, "backs.js:7 florida"},
{(const void*)w16496, "close.js:45 kit"},
{(const void*)w16540, "moon.js:62 q2"},
{(const void*)w16582, "moon.js:96 function"},
{(const void*)f16612, "moon.js:126 stopNear"}, {(const void*)w16612, "moon.js:126 stopNear"},
{(const void*)w16734, "moon.js:194 function"},
{(const void*)w16933, "scene.js:37 put"},
{(const void*)w16952, "scene.js:57 left0"},
{(const void*)w17025, "scene.js:190 function"},
{(const void*)f17052, "scene.js:207 keep4"},
{(const void*)w17126, "scene.js:270 structures"},
{(const void*)w17195, "scene.js:348 function"},
{(const void*)f17200, "scene.js:356 X"},
{(const void*)w17205, "scene.js:364 clears"},
{(const void*)w17220, "scene.js:376 function"},
{(const void*)w17241, "scene.js:406 beside"},
{(const void*)w17331, "pen.js:25 f"},
{(const void*)w17336, "pen.js:29 grad"},
{(const void*)w17364, "solid.js:4 hex8"},
{(const void*)w17381, "out.js:6 function"},
{(const void*)w17398, "out.js:22 function"},
{(const void*)w17473, "mirror.js:16 home"},
{(const void*)w17525, "herd.js:18 add11"},
{(const void*)w17537, "moonview.js:3 mixc14"},
{(const void*)w17618, "sunmap.js:23 function"},
{(const void*)f17644, "others.js:34 n3"},
{(const void*)w17847, "cab.js:26 worn"},
{(const void*)w17883, "glass.js:7 ease8"},
{(const void*)w17892, "glass.js:17 cell"},
{(const void*)w17951, "scene.js:87 function"},
{(const void*)w17975, "scene.js:144 gap"},
{(const void*)w17993, "scene.js:192 key3"},
{(const void*)w18016, "scene.js:287 busy"},
{(const void*)f18110, "scene.js:644 Y"},
{(const void*)w18147, "crash.js:87 strip6"},
{(const void*)w18188, "ride.js:51 clocks"},
{(const void*)f18189, "ride.js:51 X"},
{(const void*)w18349, "garage.js:72 done2"},
{(const void*)f18354, "garage.js:76 n3"},
{(const void*)w18380, "together.js:8 coatText"},
{(const void*)w18404, "link.js:25 hear"},
{(const void*)w18493, "courses.js:41 function"},
{(const void*)w18494, "courses.js:43 at"},
{(const void*)w18563, "evening.js:117 show"},
{(const void*)w18699, "surroundlife.js:31 function"},
{(const void*)w18703, "surroundlife.js:35 function"},
{(const void*)w18706, "surroundlife.js:38 function"},
{(const void*)w18713, "surroundlife.js:46 function"},
{(const void*)w18727, "surroundlife.js:60 function"},
{(const void*)w18741, "surroundlife.js:75 function"},
{(const void*)w18755, "surroundlife.js:90 function"},
{(const void*)w18824, "surroundlife.js:163 function"},
{(const void*)w18834, "surroundlife.js:173 function"},
{(const void*)w18866, "surroundlife.js:202 function"},
{(const void*)w19123, "surround.js:293 function"},
{(const void*)w19144, "station.js:62 function"},
{(const void*)w19321, "announcer.js:79 function"},
{(const void*)w19327, "announcer.js:82 function"},
{(const void*)w19360, "announcer.js:113 function"},
{(const void*)w19368, "announcer.js:117 function"},
{(const void*)w19435, "stage.js:146 function"},
{(const void*)w19445, "stage.js:165 draw"},
{(const void*)w19458, "venue.js:33 rings"},
{(const void*)w19478, "venue.js:54 list"},
{(const void*)w19797, "tour.js:77 load"},
{(const void*)w19881, "tour.js:266 wedge2"},
{(const void*)w19896, "tour.js:299 function"},
{(const void*)w19921, "tilt.js:23 lean"},
{(const void*)w20036, "pad.js:64 function"},
{(const void*)w20048, "rumble.js:11 hit"},
{(const void*)w20085, "fed.js:24 step"},
{(const void*)w20154, "story.js:40 log"},
{(const void*)w20163, "story.js:61 tease"},
{(const void*)w20550, "career.js:301 hornAt"},
{(const void*)w20561, "career.js:317 told4"},
{(const void*)w20663, "career.js:499 ok"},
{(const void*)w20705, "career.js:552 week"},
{(const void*)w20727, "career.js:561 function"},
{(const void*)w20737, "career.js:571 look"},
{(const void*)w20768, "career.js:601 function"},
{(const void*)w20819, "career.js:669 landSeed"},
{(const void*)w20867, "career.js:922 hopeOf"},
{(const void*)w20971, "career.js:1028 function"},
{(const void*)w20985, "career.js:1041 engine"},
{(const void*)w21010, "career.js:1055 function"},
{(const void*)w21249, "shopollie.js:1 HIGH"},
{(const void*)w21337, "shopollie.js:102 function"},
{(const void*)w21400, "shopollie.js:178 function"},
{(const void*)w21427, "shopollie.js:185 function"},
{(const void*)w21494, "shopdrive.js:27 function"},
{(const void*)w21608, "shophome.js:122 talk"},
{(const void*)w21617, "shophome.js:130 function"},
{(const void*)w21627, "shophome.js:134 function"},
{(const void*)w21686, "shopshed.js:52 function"},
{(const void*)w21846, "shoplife.js:22 function"},
{(const void*)w21919, "shoplife.js:43 function"},
{(const void*)w21954, "shoplife.js:57 function"},
{(const void*)w22115, "shop.js:92 function"},
{(const void*)w22119, "shop.js:96 function"},
{(const void*)w22138, "shop.js:114 function"},
{(const void*)w22162, "shopview.js:26 function"},
{(const void*)w22328, "firstplaces.js:36 live"},
{(const void*)w22361, "firstplaces.js:103 end"},
{(const void*)w22425, "firstevening.js:46 taken"},
{(const void*)w22438, "firstevening.js:74 settle"},
{(const void*)w22445, "firstevening.js:85 function"},
{(const void*)f22495, "firstevening.js:176 rag"},
{(const void*)w22498, "firstevening.js:176 function"},
{(const void*)w22507, "firstevening.js:181 function"},
{(const void*)w22551, "tin.js:59 text"},
{(const void*)w22654, "weekcard.js:51 bar3"},
{(const void*)w22710, "weekcard.js:110 cash"},
{(const void*)w22755, "weekcard.js:138 live"},
{(const void*)w22766, "weekcard.js:146 back"},
{(const void*)f22843, "weekcard.js:193 at19"},
{(const void*)w22949, "storyart.js:91 function"},
{(const void*)w22985, "storyart.js:105 over"},
{(const void*)w23078, "storyart.js:147 function"},
{(const void*)w23083, "storyart.js:151 over"},
{(const void*)w23140, "storyart.js:188 function"},
{(const void*)w23383, "roadcards.js:34 live"},
{(const void*)w23401, "roadcards.js:50 road6"},
{(const void*)w23478, "roadcards.js:104 none"},
{(const void*)w23601, "careerview.js:173 reveal"},
{(const void*)w23640, "careerview.js:210 function"},
{(const void*)w23752, "main.js:48 lasts2"},
{(const void*)w23970, "main.js:389 ask"},
{(const void*)w24004, "main.js:415 function"},
{(const void*)w24130, "main.js:519 function"},
{(const void*)w24185, "main.js:553 function"},
{(const void*)w24188, "main.js:557 keepPick"},
{(const void*)w24255, "main.js:627 settle4"},
{(const void*)w24256, "main.js:628 hold3"},
{(const void*)w24283, "main.js:634 function"},
{(const void*)w24314, "main.js:647 aBoost"},
{(const void*)w24336, "main.js:810 chips"},
{(const void*)w24352, "main.js:831 coat"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
