#include "game.hpp"
// poolsIn 7507
Value f34(Value w_6695, double a2_6696, Value b_6697) { Globals& G = *now_; 
Value out8_6698 = Value(array()); double G15_6699 = 11.0;
if (truthy(({ const bool t308 = equal(get(get(w_6695, NM(63), SITE(264)), NM(1), SITE(265)), TX(43)); t308 ? Value(t308) : get(w_6695, NM(71), SITE(266)); }))) {
return out8_6698;
}
{ Box* i_6700 = box(Value(std::floor((a2_6696 / G15_6699))));
for (bool t309 = false;; t309 = true) { if (t309) { i_6700 = box(i_6700->v); (i_6700->v = Value((num(i_6700->v) + 1.0)));
 } if (!({ Value t310 = i_6700->v; less(t310, Value(std::ceil((num(b_6697) / G15_6699))), 2); })) break;
{
double X_6701 = (num(i_6700->v) * G15_6699); Value c2_6702 = ({ const Value t311 = w_6695; ({ const Value t312[] = {Value(X_6701)}; invoke(t311, NM(66), SITE(267), t312, uint32_t(1)); }); });
if ((!truthy(({ Value t314; t314 = ({ const Value t315 = get(c2_6702, NM(69), SITE(268)); if (t315.none()) goto L313; get(t315, NM(79), SITE(269)); }); L313: t314; })) || (X_6701 < 0.0))) {
continue;
}
Value T4_6703 = ({ const Value t316[] = {c2_6702}; call(G.townOf_225, undefined, t316, uint32_t(1)); });
if (truthy(({ const Value t317 = T4_6703; !truthy(t317) ? t317 : Value((less(Value(X_6701), add(get(T4_6703, NM(64), SITE(270)), Value(8.0)), 0) || (X_6701 > (num(get(T4_6703, NM(65), SITE(271))) - 8.0)))); }))) {
continue;
}
Value g_6704 = ({ const Value t318[] = {w_6695, Value(X_6701)}; call(G.glowOf_221, undefined, t318, uint32_t(2)); }); Value S37_6705 = ({ const Value t319 = w_6695; ({ const Value t320[] = {Value(X_6701)}; invoke(t319, NM(98), SITE(272), t320, uint32_t(1)); }); });
for (Walk t321(listed({Value((-1.0)), Value(1.0)})); t321.next();) { Value side7_6706 = t321.now();
{

if (({ Value t322 = f35(0.0, w_6695, side7_6706, i_6700); less(t322, Value((0.35 + (0.6 * num(g_6704)))), 1); })) {
continue;
}
double kerb2_6708 = (less(side7_6706, Value(0.0), 0) ? (num(({ const Value t323[] = {S37_6705}; call(G.farOf_43, undefined, t323, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t324[] = {S37_6705}; call(G.nearOf_42, undefined, t324, uint32_t(1)); }))));
(void)({ const Value t325 = out8_6698; ({ const Value t326[] = {made(SHAPE(8), {Value((X_6701 + ((G15_6699 * (num(f35(1.0, w_6695, side7_6706, i_6700)) - 0.5)) * 0.7))), Value((num(side7_6706) * ((kerb2_6708 + 5.2) + (2.6 * num(f35(2.0, w_6695, side7_6706, i_6700)))))), Value((6.0 + (5.0 * num(f35(3.0, w_6695, side7_6706, i_6700))))), Value((5.4 + (3.0 * num(f35(4.0, w_6695, side7_6706, i_6700))))), ((less(g_6704, Value(1.0), 3) && less(f35(5.0, w_6695, side7_6706, i_6700), Value(0.55), 0)) ? ({ Value t327 = G.NEON_226; element(t327, double(i32((num(f35(6.0, w_6695, side7_6706, i_6700)) * 6.0)) | i32(0.0))); }) : ({ Value t328 = G.WARM2_227; element(t328, double(i32((num(f35(6.0, w_6695, side7_6706, i_6700)) * 3.0)) | i32(0.0))); })), Value(({ double t329 = (0.3 + (0.3 * num(f35(7.0, w_6695, side7_6706, i_6700)))); (t329 * (0.4 + (0.6 * num(g_6704)))); }))})}; invoke(t325, NM(5), SITE(273), t326, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_6700->v), 2.0) == 0.0)) {
(void)({ const Value t330 = out8_6698; ({ const Value t331[] = {made(SHAPE(8), {Value(X_6701), Value(((({ Value t334 = ({ const Value t332[] = {S37_6705}; call(G.nearOf_42, undefined, t332, uint32_t(1)); }); (num(t334) - num(({ const Value t333[] = {S37_6705}; call(G.farOf_43, undefined, t333, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t337 = ({ const Value t335[] = {S37_6705}; call(G.farOf_43, undefined, t335, uint32_t(1)); }); (num(t337) - num(({ const Value t336[] = {S37_6705}; call(G.nearOf_42, undefined, t336, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_6704))))})}; invoke(t330, NM(5), SITE(274), t331, uint32_t(1)); }); });
}
}
} }
return out8_6698;
}
// oval 8370
Value w103(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7174 = c.fn->held_()[0]; const Value X_7185 = c.fn->held_()[1]; const Value Y_7186 = c.fn->held_()[2]; const double m3_7179 = num(c.fn->held_()[3]); const Value col_7190 = c.fn->held_()[4]; const bool edge5_7188 = truthy(c.fn->held_()[5]); const Value ink_7183 = c.fn->held_()[6]; const double w0_7187 = num(c.fn->held_()[7]); const Value x_7181 = c.fn->held_()[8]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7180 = c.fn->held_()[10]; const double y_7182 = num(c.fn->held_()[11]); const Value mat5_7184 = c.fn->held_()[12];  Value a2_7228 = c[0]; Value b_7229 = c[1]; Value rx_7230 = c[2]; Value ry_7231 = c[3]; Value q2_7232 = c[4]; Value t959 = c[5]; if (t959.undef()) t959 = Value(true); Value s2_7233 = t959; 
(void)({ const Value t960 = c2_7174; invoke(t960, NM(141), SITE(676), nullptr, uint32_t(0)); });
(void)({ const Value t961 = c2_7174; ({ const Value t962[] = {f93(a2_7228, x_7181, ox_7191, m3_7179, dir_7180), Value(f94(b_7229, y_7182, m3_7179)), Value(Jmax(0.5, (num(rx_7230) * m3_7179))), Value(Jmax(0.5, (num(ry_7231) * m3_7179))), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t961, NM(142), SITE(677), t962, uint32_t(7)); }); });
if (truthy(q2_7232)) {
{
(void)({ const Value t963 = f95(q2_7232, mat5_7184); set(c2_7174, NM(49), t963, SITE(678)); t963; });
(void)({ const Value t964 = c2_7174; invoke(t964, NM(143), SITE(679), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t965 = s2_7233; !truthy(t965) ? t965 : Value((edge5_7188 || !truthy(q2_7232))); }))) {
{
(void)({ const Value t966 = ink_7183; set(c2_7174, NM(140), t966, SITE(680)); t966; });
(void)({ const double t967 = w0_7187; set(c2_7174, NM(144), Value(t967), SITE(681)); t967; });
(void)({ const Value t968 = c2_7174; invoke(t968, NM(145), SITE(682), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// driftOf 9287
Value f140(Value K_7550) { Globals& G = *now_; 
if (!truthy(get(K_7550, NM(101), SITE(1094)))) {
return Value(0.0);
}
Value d_7551 = ({ const Value t1618 = G.DRIFT_337; ({ const Value t1619[] = {get(K_7550, NM(101), SITE(1095))}; invoke(t1618, NM(159), SITE(1096), t1619, uint32_t(1)); }); });
if (!truthy(d_7551)) {
(void)({ const Value t1620 = G.DRIFT_337; ({ const Value t1621[] = {get(K_7550, NM(101), SITE(1097)), (d_7551 = made(SHAPE(23), {get(K_7550, NM(105), SITE(1098)), Value(0.0)}))}; invoke(t1620, NM(162), SITE(1099), t1621, uint32_t(2)); }); });
}
if (({ Value t1622 = get(K_7550, NM(105), SITE(1100)); !equal(t1622, get(d_7551, NM(104), SITE(1101))); })) {
{
(void)({ const Value t1623 = d_7551; const Value t1625 = get(t1623, NM(0), SITE(1102)); const double t1626 = (num(t1625) - ({ double t1630 = (num(({ const Value t1627 = get(get(K_7550, NM(102), SITE(1103)), NM(245), SITE(1104)); truthy(t1627) ? t1627 : Value(0.0); })) * 0.22); (t1630 * num(({ const Value t1628[] = {Value(({ Value t1629 = get(K_7550, NM(105), SITE(1105)); (num(t1629) - num(get(d_7551, NM(104), SITE(1106)))); })), Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t1628, uint32_t(3)); }))); })); set(t1623, NM(0), Value(t1626), SITE(1107)); t1626; });
(void)({ Value t1632 = d_7551; ({ const Value t1631 = get(K_7550, NM(105), SITE(1108)); set(t1632, NM(104), t1631, SITE(1109)); t1631; }); });
}
}
return get(d_7551, NM(0), SITE(1110));
}
// strip4 12869
Value f220(double z1_8310, double h1_8311, double z2_8312, double h22_8313, Value col_8314, Value line8_8315, Value c2_8291, double n3_8303, Value XS_8302, Value PX_8296, Value PY_8297, Value css11_8292, Value K_8288, Value world_8295) { if (missing(line8_8315)) line8_8315 = Value(true); 
(void)({ const Value t3267 = c2_8291; invoke(t3267, NM(141), SITE(2144), nullptr, uint32_t(0)); });
{ double i_8316 = 0.0;
for (; (i_8316 <= n3_8303); (i_8316 = (i_8316 + 1.0))) {
{
Value X_8317 = element(XS_8302, i_8316);
(void)({ const Value t3269 = c2_8291; ({ const Value t3270[] = {({ const Value t3271[] = {X_8317, Value(z1_8310)}; call(PX_8296, undefined, t3271, uint32_t(2)); }), ({ const Value t3272[] = {add(f219(X_8317, world_8295), Value(h1_8311)), Value(z1_8310)}; call(PY_8297, undefined, t3272, uint32_t(2)); })}; invoke(t3269, NM(147), SITE(2145), t3270, uint32_t(2)); }); });
}
} }
{ double i_8318 = n3_8303;
for (; (i_8318 >= 0.0); (i_8318 = (i_8318 - 1.0))) {
{
Value X_8319 = element(XS_8302, i_8318);
(void)({ const Value t3274 = c2_8291; ({ const Value t3275[] = {({ const Value t3276[] = {X_8319, Value(z2_8312)}; call(PX_8296, undefined, t3276, uint32_t(2)); }), ({ const Value t3277[] = {add(f219(X_8319, world_8295), Value(h22_8313)), Value(z2_8312)}; call(PY_8297, undefined, t3277, uint32_t(2)); })}; invoke(t3274, NM(147), SITE(2146), t3275, uint32_t(2)); }); });
}
} }
(void)({ const Value t3278 = c2_8291; invoke(t3278, NM(146), SITE(2147), nullptr, uint32_t(0)); });
(void)({ const Value t3280 = ({ const Value t3279[] = {col_8314}; call(css11_8292, undefined, t3279, uint32_t(1)); }); set(c2_8291, NM(49), t3280, SITE(2148)); t3280; });
(void)({ const Value t3281 = c2_8291; invoke(t3281, NM(143), SITE(2149), nullptr, uint32_t(0)); });
if (truthy(line8_8315)) {
{
(void)({ const Value t3282 = get(K_8288, NM(205), SITE(2150)); set(c2_8291, NM(140), t3282, SITE(2151)); t3282; });
(void)({ const double t3283 = 0.9; set(c2_8291, NM(144), Value(t3283), SITE(2152)); t3283; });
(void)({ const Value t3284 = c2_8291; invoke(t3284, NM(145), SITE(2153), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bone2 17856
Value f428(Value p_9479, double t_9480, Value col_9481, Value c2_9458, bool big3_9471, Value ink_9461, double w_9462) { Globals& G = *now_; 
(void)({ const Value t5468 = TX(72); set(c2_9458, NM(139), t5468, SITE(3534)); t5468; });
(void)({ const Value t5469[] = {c2_9458, p_9479}; call(G.line2_574, undefined, t5469, uint32_t(2)); });
if (big3_9471) {
{
(void)({ const Value t5470 = ink_9461; set(c2_9458, NM(140), t5470, SITE(3535)); t5470; });
(void)({ const double t5471 = (t_9480 + (1.5 * w_9462)); set(c2_9458, NM(144), Value(t5471), SITE(3536)); t5471; });
(void)({ const Value t5472 = c2_9458; invoke(t5472, NM(145), SITE(3537), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5473 = col_9481; set(c2_9458, NM(140), t5473, SITE(3538)); t5473; });
(void)({ const Value t5475 = ({ const Value t5474[] = {Value(t_9480), Value(w_9462)}; call(G.max_562, undefined, t5474, uint32_t(2)); }); set(c2_9458, NM(144), t5475, SITE(3539)); t5475; });
(void)({ const Value t5476 = c2_9458; invoke(t5476, NM(145), SITE(3540), nullptr, uint32_t(0)); });
return undefined;
}
// function 22497
Value w492(const Call& c) { (void)c;     Value q2_10120 = c[0]; 
return element(q2_10120, 2.0);
}
// case 22936
Value w538(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value o_10203 = c.fn->held_()[3]; const Value area5_10200 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
(void)({ double t7422 = (num(x_10205) - 0.2); double t7423 = (num(y_10206) - 0.42); f515(Value(t7422), Value(t7423), 0.42, 0.34, ({ const Value t7420[] = {({ const Value t7421 = get(o_10203, NM(131), SITE(5029)); truthy(t7421) ? t7421 : TX(352); })}; call(tint4_10197, undefined, t7420, uint32_t(1)); }), undefined, area5_10200); });
(void)f516(listed({listed({Value((num(x_10205) - 0.06)), Value((num(y_10206) - 0.08))}), listed({x_10205, y_10206}), listed({add(x_10205, Value(0.06)), Value((num(y_10206) - 0.08))})}), 0.02, undefined, line8_10198, c2_10194, w_10195);
return undefined;
}
// hands 25280
Value f673(double f3_10924, Box* c2_10849, Value paws_10877, Value K_10856, Value hand5_10868) { Globals& G = *now_; 
(void)({ const Value t10353 = c2_10849->v; invoke(t10353, NM(141), SITE(6630), nullptr, uint32_t(0)); });
(void)({ Value t10354 = c2_10849->v; Value t10355 = element(element(paws_10877, f3_10924), 0.0); f609(t10354, t10355, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t10356 = c2_10849->v; Value t10357 = element(element(paws_10877, f3_10924), 1.0); f609(t10356, t10357, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10358 = K_10856; ({ const Value t10359[] = {(truthy(f3_10924) ? ({ const Value t10360[] = {hand5_10868, TX(445), Value(0.34)}; call(G.blend2_742, undefined, t10360, uint32_t(3)); }) : hand5_10868)}; invoke(t10358, NM(143), SITE(6631), t10359, uint32_t(1)); }); });
return undefined;
}
// neck 25303
Value f674(Box* c2_10849, double walks_10855, double bob_10874, Value eat_10865, Box* N8_10878, Value B12_10869) { Globals& G = *now_; 
(void)({ const Value t10361 = c2_10849->v; invoke(t10361, NM(141), SITE(6632), nullptr, uint32_t(0)); });
if (truthy(walks_10855)) {
(void)({ Value t10364 = c2_10849->v; Value t10365 = listed({listed({Value(0.12), Value((0.37 + bob_10874))}), listed({Value(0.215), add(({ const Value t10362[] = {Value(0.42), Value(0.34), eat_10865}; call(G.mix_26, undefined, t10362, uint32_t(3)); }), Value(bob_10874))}), listed({add(element(N8_10878->v, 0.0), Value(0.012)), Value(({ Value t10363 = add(element(N8_10878->v, 1.0), Value(0.06)); (num(t10363) - (0.05 * num(eat_10865))); }))})}); f609(t10364, t10365, listed({Value(0.05), Value((0.072 * num(B12_10869))), Value(0.058)})); });
} else {
(void)({ Value t10366 = c2_10849->v; Value t10367 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_10878->v, 0.0), Value(0.004)), add(element(N8_10878->v, 1.0), Value(0.07))})}); f609(t10366, t10367, listed({Value(0.07), Value((0.08 * num(B12_10869))), Value(0.064)})); });
}
return undefined;
}
// show3 28165
Value f807(double z_11846, double x02_11847, Value x12_11848, Value draw4_11849, Value box10_11835, Value out8_11836, Value c2_11827) { 
Value B12_11850 = ({ const Value t12813[] = {Value(z_11846)}; call(box10_11835, undefined, t12813, uint32_t(1)); });
if (truthy(({ const Value t12814 = B12_11850; ({ const Value t12815[] = {Value(x02_11847), x12_11848}; invoke(t12814, NM(855), SITE(8244), t12815, uint32_t(2)); }); }))) {
(void)({ const Value t12816 = out8_11836; ({ const Value t12817[] = {listed({Value(z_11846), Value(function(w808, "", 0, {c2_11827, draw4_11849, B12_11850}, 2))})}; invoke(t12816, NM(5), SITE(8245), t12817, uint32_t(1)); }); });
}
return undefined;
}
// function 28217
Value w824(const Call& c) { (void)c;   const Value K_11825 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value r_11839 = c.fn->held_()[2];  Value B12_11889 = c[0]; 
return f846(K_11825, B12_11889, P14_11838, r_11839);
}
// n 29592
Value w1011(const Call& c) { (void)c;     Value S37_12377 = c[0]; 
return ({ const Value t15472 = S37_12377; ({ const Value t15473[] = {Value(3.0), Value(4.0)}; invoke(t15472, NM(899), SITE(9919), t15473, uint32_t(2)); }); });
}
// function 29683
static Sleeper g1026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12410 = c[0]; 
bool cold3_12411 = less(get(get(S37_12410, NM(919), SITE(10056)), NM(84), SITE(10057)), Value(14.0), 0); Value a2_12412 = ({ const Value t15692 = S37_12410; ({ const Value t15693[] = {({ const Value t15694 = S37_12410; ({ const Value t15695[] = {TX(902), TX(669), TX(679), TX(708), TX(661)}; invoke(t15694, NM(899), SITE(10058), t15695, uint32_t(5)); }); })}; invoke(t15692, NM(900), SITE(10059), t15693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15696 = a2_12412; ({ const Value t15697[] = {get(S37_12410, NM(0), SITE(10060)), get(S37_12410, NM(88), SITE(10061))}; invoke(t15696, NM(898), SITE(10062), t15697, uint32_t(2)); }); })});
(void)({ const Value t15698 = S37_12410; ({ const Value t15699[] = {TX(1045), Value((-19.0)), a2_12412, Value(0.9)}; invoke(t15698, NM(882), SITE(10063), t15699, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15700 = a2_12412; ({ const Value t15701[] = {TX(459), Value(1.8)}; invoke(t15700, NM(902), SITE(10064), t15701, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15702 = a2_12412; ({ const Value t15703[] = {TX(173), Value(1.4)}; invoke(t15702, NM(902), SITE(10065), t15703, uint32_t(2)); }); })});
if (cold3_12411) {
(void)(co_await Each{({ const Value t15704 = a2_12412; ({ const Value t15705[] = {TX(909), ({ const Value t15706 = S37_12410; ({ const Value t15707[] = {Value(3.0), Value(5.0)}; invoke(t15706, NM(97), SITE(10066), t15707, uint32_t(2)); }); }), made(SHAPE(98), {TX(684)})}; invoke(t15704, NM(902), SITE(10067), t15705, uint32_t(3)); }); })});
}
(void)({ const Value t15708 = S37_12410; ({ const Value t15709[] = {TX(774), Value((-21.0)), a2_12412}; invoke(t15708, NM(882), SITE(10068), t15709, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15710 = a2_12412; ({ const Value t15711[] = {TX(664), ({ const Value t15712 = S37_12410; ({ const Value t15713[] = {Value(8.0), Value(14.0)}; invoke(t15712, NM(97), SITE(10069), t15713, uint32_t(2)); }); }), made(SHAPE(98), {TX(684)})}; invoke(t15710, NM(902), SITE(10070), t15711, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15714 = a2_12412; ({ const Value t15715[] = {TX(50), Value(3.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t15714, NM(902), SITE(10071), t15715, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15716 = a2_12412; ({ const Value t15717[] = {Value(1.0)}; invoke(t15716, NM(904), SITE(10072), t15717, uint32_t(1)); }); })});
co_return undefined;
}
Value w1026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29975
static Sleeper g1077(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12511 = c.fn->held_()[0]; const Value o_12512 = c.fn->held_()[1]; const Value x_12515 = c.fn->held_()[2]; Box* i_12514 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t16437 = S37_12511; ({ const Value t16438[] = {Value(0.4)}; invoke(t16437, NM(835), SITE(10507), t16438, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16439 = o_12512; ({ const Value t16440[] = {add(x_12515, Value((truthy(double(i32(num(i_12514->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_12511, NM(88), SITE(10508)), made(SHAPE(185), {Value(true)})}; invoke(t16439, NM(898), SITE(10509), t16440, uint32_t(3)); }); })});
co_return undefined;
}
Value w1077(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1077(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32027
Value w1301(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13109 = c[0]; 
return ({ const Value t20646 = a2_13109; ({ const Value t20647[] = {Value((-1.0)), G.slow_980}; invoke(t20646, NM(904), SITE(13330), t20647, uint32_t(2)); }); });
}
// function 33635
Value w1351(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13300 = c.fn->held_()[0];  Value a2_13303 = c[0]; Value i_13304 = c[1]; 
return ({ const Value t21893 = a2_13303; ({ const Value t21894[] = {Value(({ Value t21895 = get(S37_13300, NM(0), SITE(14122)); (num(t21895) - (truthy(i_13304) ? ((-0.4) - (num(i_13304) * 0.8)) : 1.6)); })), get(S37_13300, NM(88), SITE(14123)), G.slow2_996}; invoke(t21893, NM(898), SITE(14124), t21894, uint32_t(3)); }); });
}
// function 33646
Value w1358(const Call& c) { (void)c;   const Value S37_13310 = c.fn->held_()[0];  Value a2_13317 = c[0]; Value i_13318 = c[1]; 
return listed({a2_13317, ({ Value t21946 = ({ Value t21945 = add(get(S37_13310, NM(0), SITE(14151)), Value(0.4)); add(t21945, ({ const Value t21943 = S37_13310; ({ const Value t21944[] = {Value(0.0), Value(2.4)}; invoke(t21943, NM(97), SITE(14152), t21944, uint32_t(2)); }); })); }); add(t21946, Value((num(i_13318) * 0.1))); })});
}
// function 33867
Value w1391(const Call& c) { (void)c;     Value a2_13393 = c[0]; 
return ({ const Value t22438 = a2_13393; ({ const Value t22439[] = {Value(1.0)}; invoke(t22438, NM(904), SITE(14494), t22439, uint32_t(1)); }); });
}
// board2 37138
Value f1471(Value K_13811, double X_13812, Value g_13813) { Globals& G = *now_; 
const Value t23646 = K_13811; needObject(t23646); Value c2_13814 = get(t23646, NM(110), SITE(15594)); Value css11_13815 = get(t23646, NM(198), SITE(15595)); Value mixc14_13816 = get(t23646, NM(199), SITE(15596)); Value L2_13817 = get(t23646, NM(154), SITE(15597)); Value f3_13818 = get(t23646, NM(166), SITE(15598)); Value dz_13819 = get(t23646, NM(257), SITE(15599)); Value WHITE30_13820 = get(t23646, NM(1004), SITE(15600)); Value BLACK22_13821 = get(t23646, NM(1005), SITE(15601)); Value land_13822 = get(t23646, NM(63), SITE(15602)); Value world_13823 = get(t23646, NM(101), SITE(15603)); double z_13824 = 36.9; double m3_13825 = (num(f3_13818) / num(add(Value(z_13824), dz_13819))); Value x_13826 = ({ const Value t23647 = K_13811; ({ const Value t23648[] = {Value(X_13812), Value(z_13824)}; invoke(t23647, NM(268), SITE(15604), t23648, uint32_t(2)); }); }); Value y_13827 = ({ const Value t23649 = K_13811; ({ const Value t23650[] = {({ const Value t23651 = world_13823; ({ const Value t23652[] = {Value(X_13812)}; invoke(t23651, NM(344), SITE(15605), t23652, uint32_t(1)); }); }), Value(z_13824)}; invoke(t23649, NM(269), SITE(15606), t23650, uint32_t(2)); }); }); double up6_13828 = (2.5 * m3_13825); double R3_13829 = 12.5; double lit6_13830 = (0.5 + (0.5 * (1.0 - num(get(L2_13817, NM(300), SITE(15607)))))); bool usa_13831 = equal(({ Value t23654; t23654 = ({ const Value t23655 = get(get(world_13823, NM(63), SITE(15608)), NM(560), SITE(15609)); if (t23655.none()) goto L23653; get(t23655, NM(561), SITE(15610)); }); L23653: t23654; }), TX(1340));
if ((less(x_13826, Value((num(get(get(K_13811, NM(212), SITE(15611)), NM(0), SITE(15612))) - 30.0)), 0) || less(x_13826, add(get(K_13811, NM(272), SITE(15613)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land_13822; undefined; });
(void)({ const Value t23657 = ({ const Value t23656[] = {get(L2_13817, NM(204), SITE(15614)), Value(0.9)}; call(css11_13815, undefined, t23656, uint32_t(2)); }); set(c2_13814, NM(140), t23657, SITE(15615)); t23657; });
(void)({ const double t23658 = 1.2; set(c2_13814, NM(144), Value(t23658), SITE(15616)); t23658; });
(void)({ const Value t23659 = c2_13814; invoke(t23659, NM(141), SITE(15617), nullptr, uint32_t(0)); });
(void)({ const Value t23660 = c2_13814; ({ const Value t23661[] = {x_13826, y_13827}; invoke(t23660, NM(148), SITE(15618), t23661, uint32_t(2)); }); });
(void)({ const Value t23662 = c2_13814; ({ const Value t23663[] = {x_13826, Value(((num(y_13827) - up6_13828) + (R3_13829 * 0.6)))}; invoke(t23662, NM(147), SITE(15619), t23663, uint32_t(2)); }); });
(void)({ const Value t23664 = c2_13814; invoke(t23664, NM(145), SITE(15620), nullptr, uint32_t(0)); });
(void)({ const Value t23665 = c2_13814; invoke(t23665, NM(141), SITE(15621), nullptr, uint32_t(0)); });
if (usa_13831) {
{
(void)({ const Value t23666 = c2_13814; ({ const Value t23667[] = {x_13826, Value(((num(y_13827) - up6_13828) - R3_13829))}; invoke(t23666, NM(148), SITE(15622), t23667, uint32_t(2)); }); });
(void)({ const Value t23668 = c2_13814; ({ const Value t23669[] = {add(x_13826, Value(R3_13829)), Value((num(y_13827) - up6_13828))}; invoke(t23668, NM(147), SITE(15623), t23669, uint32_t(2)); }); });
(void)({ const Value t23670 = c2_13814; ({ const Value t23671[] = {x_13826, Value(((num(y_13827) - up6_13828) + R3_13829))}; invoke(t23670, NM(147), SITE(15624), t23671, uint32_t(2)); }); });
(void)({ const Value t23672 = c2_13814; ({ const Value t23673[] = {Value((num(x_13826) - R3_13829)), Value((num(y_13827) - up6_13828))}; invoke(t23672, NM(147), SITE(15625), t23673, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23674 = c2_13814; ({ const Value t23675[] = {x_13826, Value(((num(y_13827) - up6_13828) - (R3_13829 * 1.05)))}; invoke(t23674, NM(148), SITE(15626), t23675, uint32_t(2)); }); });
(void)({ const Value t23676 = c2_13814; ({ const Value t23677[] = {add(x_13826, Value((R3_13829 * 1.1))), Value(((num(y_13827) - up6_13828) + (R3_13829 * 0.8)))}; invoke(t23676, NM(147), SITE(15627), t23677, uint32_t(2)); }); });
(void)({ const Value t23678 = c2_13814; ({ const Value t23679[] = {Value((num(x_13826) - (R3_13829 * 1.1))), Value(((num(y_13827) - up6_13828) + (R3_13829 * 0.8)))}; invoke(t23678, NM(147), SITE(15628), t23679, uint32_t(2)); }); });
}
}
(void)({ const Value t23680 = c2_13814; invoke(t23680, NM(146), SITE(15629), nullptr, uint32_t(0)); });
(void)({ const Value t23683 = ({ const Value t23681[] = {({ const Value t23682[] = {get(L2_13817, NM(63), SITE(15630)), (usa_13831 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE30_13820), Value((0.85 * lit6_13830))}; call(mixc14_13816, undefined, t23682, uint32_t(3)); })}; call(css11_13815, undefined, t23681, uint32_t(1)); }); set(c2_13814, NM(49), t23683, SITE(15631)); t23683; });
(void)({ const Value t23684 = c2_13814; invoke(t23684, NM(143), SITE(15632), nullptr, uint32_t(0)); });
(void)({ const Value t23685 = TX(72); set(c2_13814, NM(138), t23685, SITE(15633)); t23685; });
(void)({ const Value t23688 = (usa_13831 ? TX(327) : ({ const Value t23686[] = {({ const Value t23687[] = {get(L2_13817, NM(63), SITE(15634)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit6_13830)}; call(mixc14_13816, undefined, t23687, uint32_t(3)); })}; call(css11_13815, undefined, t23686, uint32_t(1)); })); set(c2_13814, NM(140), t23688, SITE(15635)); t23688; });
(void)({ const double t23689 = (usa_13831 ? 1.2 : 2.4); set(c2_13814, NM(144), Value(t23689), SITE(15636)); t23689; });
(void)({ const Value t23690 = c2_13814; invoke(t23690, NM(145), SITE(15637), nullptr, uint32_t(0)); });
Value B12_13832 = ({ const Value t23695 = ({ Value t23692; t23692 = ({ const Value t23693 = get(get(get(K_13811, NM(101), SITE(15638)), NM(63), SITE(15639)), NM(997), SITE(15640)); if (t23693.none()) goto L23691; element(t23693, get(g_13813, NM(117), SITE(15641))); }); L23691: t23692; }); truthy(t23695) ? t23695 : ({ Value t23694 = G.BEASTS_812; element(t23694, get(g_13813, NM(117), SITE(15642))); }); });
if (!truthy(B12_13832)) {
return undefined;
}
Value dark4_13833 = TX(327); Value tall_13834 = ({ const Value t23696 = get(B12_13832, NM(981), SITE(15643)); truthy(t23696) ? t23696 : get(B12_13832, NM(407), SITE(15644)); }); double k_13835 = (({ double t23697 = (10.5 / num(tall_13834)); Jmin(t23697, (14.0 / (truthy(get(B12_13832, NM(271), SITE(15647))) ? (num(get(B12_13832, NM(271), SITE(15645))) * 2.0) : (num(get(B12_13832, NM(407), SITE(15646))) * 1.9)))); }) * (usa_13831 ? 1.05 : 0.82)); double yy_13836 = ({ double t23698 = (num(y_13827) - up6_13828); (t23698 + (usa_13831 ? ((num(tall_13834) * k_13835) / 2.0) : (R3_13829 * 0.56))); });
(void)({ const Value t23699 = c2_13814; invoke(t23699, NM(54), SITE(15648), nullptr, uint32_t(0)); });
if (truthy(get(B12_13832, NM(279), SITE(15649)))) {
(void)({ const Value t23700 = B12_13832; ({ const Value t23701[] = {c2_13814, x_13826, Value(yy_13836), Value(k_13835), made(SHAPE(280), {Value(1.0), Value(0.0), Value(function(w1472, "tone", 0, {dark4_13833}, 2)), dark4_13833, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t23700, NM(279), SITE(15650), t23701, uint32_t(5)); }); });
} else {
(void)({ Value t23703; t23703 = ({ const Value t23704 = K_13811; const Value t23705 = get(t23704, NM(359), SITE(15651)); if (t23705.none()) goto L23702; ({ const Value t23706[] = {get(g_13813, NM(117), SITE(15652)), x_13826, Value(yy_13836), Value(k_13835), dark4_13833}; call(t23705, t23704, t23706, uint32_t(5)); }); }); L23702: t23703; });
}
(void)({ const Value t23707 = c2_13814; invoke(t23707, NM(61), SITE(15653), nullptr, uint32_t(0)); });
return undefined;
}
// go4 41497
Value f1543(Value P14_14524, Value Q_14525, double d2_14526) { 
double l_14527 = ({ const double t24987 = ({ double t24986 = ({ Value t24984 = element(Q_14525, 0.0); (num(t24984) - num(element(P14_14524, 0.0))); }); Jhypot(t24986, ({ Value t24985 = element(Q_14525, 1.0); (num(t24985) - num(element(P14_14524, 1.0))); })); }); truthy(t24987) ? t24987 : 1.0; }); double m3_14528 = (Jmin(d2_14526, (l_14527 * 0.4)) / l_14527);
return listed({({ Value t24989 = element(P14_14524, 0.0); add(t24989, Value((({ Value t24988 = element(Q_14525, 0.0); (num(t24988) - num(element(P14_14524, 0.0))); }) * m3_14528))); }), ({ Value t24991 = element(P14_14524, 1.0); add(t24991, Value((({ Value t24990 = element(Q_14525, 1.0); (num(t24990) - num(element(P14_14524, 1.0))); }) * m3_14528))); })});
}
// function 41813
Value w1569(const Call& c) { (void)c;   const Value ax2_14692 = c.fn->held_()[0];  Value q2_14702 = c[0]; 
return ({ Obj* t25337 = object(2); copyInto(t25337, q2_14702); t25337->put(NM(584), f1568(get(q2_14702, NM(210), SITE(16575)), ax2_14692)); Value{t25337}; });
}
// function 41852
Value w1583(const Call& c) { (void)c;     Value f3_14736 = c[0]; 
return Value((!equal(get(f3_14736, NM(9), SITE(16627)), TX(1424)) && !equal(get(f3_14736, NM(9), SITE(16628)), TX(1425))));
}
// heap5 49544
double f1769(Value X_16515, Value sd_16312) { Globals& G = *now_; 
return ({ double t29493 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t29491[] = {sd_16312, Value(1080.0), Value((num(X_16515) / 4.3))}; call(G.noise_30, undefined, t29491, uint32_t(3)); }))))); (t29493 + (0.16 * Jmax(0.0, num(({ const Value t29492[] = {sd_16312, Value(1081.0), Value((num(X_16515) / 1.3))}; call(G.noise_30, undefined, t29492, uint32_t(3)); }))))); });
}
// trace3 49951
Value f1801(Value m3_16754, double s0_16755, Value c2_16678, Value PX_16679, Value PY_16680, Value H6_16688) { if (missing(s0_16755)) s0_16755 = 0.0; 
return ({ const Value t29888 = get(m3_16754, NM(584), SITE(19433)); ({ const Value t29889[] = {Value(function(w1802, "", 2, {m3_16754, Value(s0_16755), c2_16678, PX_16679, PY_16680, H6_16688}, 2))}; invoke(t29888, NM(12), SITE(19434), t29889, uint32_t(1)); }); });
}
// function 50056
Value w1816(const Call& c) { (void)c;   const Value z_16853 = c.fn->held_()[0]; const Value w_16854 = c.fn->held_()[1]; const Value noise3_16826 = c.fn->held_()[2]; const Value sd_16830 = c.fn->held_()[3];  Value X_16857 = c[0]; 
return ({ Value t30057 = add(z_16853, w_16854); add(t30057, Value((0.16 * num(({ const Value t30056[] = {sd_16830, Value((1750.0 + double(i32(num(z_16853)) | i32(0.0)))), Value((num(X_16857) / 19.0))}; call(noise3_16826, undefined, t30056, uint32_t(3)); }))))); });
}
// ink 50092
Value f1822(Value k_16919, Value mixc14_16882, Value WHITE30_16884, Value L2_16883, Value white2_16900) { Globals& G = *now_; 
return (equal(k_16919, TX(21)) ? ({ const Value t30161[] = {f1821(G.YELLOW_1446, mixc14_16882, L2_16883), WHITE30_16884, Value((0.12 * num(get(L2_16883, NM(231), SITE(19598)))))}; call(mixc14_16882, undefined, t30161, uint32_t(3)); }) : (equal(k_16919, TX(1735)) ? f1821(G.ORANGE_1447, mixc14_16882, L2_16883) : white2_16900));
}
// function 50846
Value w1904(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_17236 = c.fn->held_()[0];  Value r_17457 = c[0]; Value t31111 = c[1]; if (t31111.undef()) t31111 = Value(0.0); Value from3_17458 = t31111; Value t31112 = c[2]; if (t31112.undef()) t31112 = Value((-4.0)); Value to_17459 = t31112; Value t31113 = c[3]; if (t31113.undef()) t31113 = Value(0.8); Value soft9_17460 = t31113; 
return ({ const Value t31114[] = {get(L2_17236, NM(328), SITE(19983)), r_17457, from3_17458, to_17459, soft9_17460}; call(G.lampAt_1503, undefined, t31114, uint32_t(5)); });
}
// kit5 51958
Value f2176(Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* c2_17714, Value box10_17715, Box* right_17749, Value world_17716, Box* land_17732, Value st4_17717, Box* s2_17737, Box* v_17724, Box* vel_17723, Box* f3_17735, Box* k_17734, Box* dz_17727, Box* PX_17750, Box* PY_17751, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* L2_17771, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
return ({ Value t37734 = kit__17818->v; if (!truthy(t37734)) { t37734 = made(SHAPE(401), {keep4_17822->v, big3_17815->v, turn4_17731->v, sunX_17756->v, view10_17752->v, along3_17920->v, inTunnel_17828->v, Value(G.STEP7_1538), c2_17714->v, box10_17715, right_17749->v, world_17716, land_17732->v, st4_17717, s2_17737->v, v_17724->v, vel_17723->v, f3_17735->v, k_17734->v, dz_17727->v, PX_17750->v, PY_17751->v, H0_17744->v, yh_17747->v, bot_17748->v, X02_17846->v, X12_17847->v, L2_17771->v, line8_17807->v, pale2_17806->v, white2_17765->v, here3_17742->v, here__17769->v, time_17729->v, sky2_17753->v, lamps3_17784->v, lampK_17781->v, Value(true), glare_17786->v, thick_17788->v, win3_17791->v, hour_17787->v, dew_17814->v, doy_17760->v, sunEl_17754->v, bare6_17762->v, autumn2_17761->v, snow2_17763->v, ra_17766->v, rb_17767->v, rt_17768->v, RG_17728->v, now3_17793->v, own8_17722->v, len_17733->v, water5_17827->v, seaNow_17836->v, FARS2_17841->v, motor_17842->v, G.css_1467, G.mixc_1468, G.hex3_1466, G.F_114, tone3_17811->v, across2_17881->v, airy2_17809->v, frost_17801->v, dry6_17802->v, ground4_17804->v, rock3_17805->v, smear_17812->v, ({ const Value t37735[] = {line8_17807->v, Value(0.7)}; call(G.css_1467, undefined, t37735, uint32_t(2)); }), ride4_17957->v, veh_17959->v, folk3_17913->v, lives_17909->v, herd_17917->v, animal_17915->v, stroll2_17914->v, looks_17912->v, dust2_17918->v, blinkOn_17919->v, headlamp_17961->v, near13_17854->v, clearOf_17861->v, world_17716, G.hash_29, G.noise_30, G.clamp_25, G.mix_26, G.ease_28, G.SHAPES2_1573, G.poly_1582, G.bird_5529, G.beast_5527, G.person_5528, G.sketch_5508, G.WARM7_1542, G.WHITE8_1543, G.LAMP2_1545, G.RED5_1544, G.BLACK7_1546}); kit__17818->v = t37734; } t37734; });
}
// farAt 52426
Value f2197(Value X_19900, Value world_17716) { Globals& G = *now_; 
return ({ const Value t37943[] = {({ const Value t37944 = world_17716; ({ const Value t37945[] = {X_19900}; invoke(t37944, NM(98), SITE(24194), t37945, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t37943, uint32_t(1)); });
}
// at14 55812
Value f2267(double i_20272, Value H6_20241, double i0_20238, double R3_20237) { 
return element(H6_20241, ((i_20272 - i0_20238) + R3_20237));
}
// Y 55824
double f2270(Value m3_20279, double base9_20249, Box* lo_20245, double span6_20248, Value h4_20232, Value air_20247) { 
return ((base9_20249 - 2.0) - ({ double t38455 = ((num(m3_20279) - num(lo_20245->v)) / span6_20248); (t38455 * (num(h4_20232) - (truthy(air_20247) ? 43.0 : 45.0))); }));
}
// function 55873
Value w2279(const Call& c) { (void)c;   const Value q2_20306 = c.fn->held_()[0]; const double own8_20261 = num(c.fn->held_()[1]); const double past_20262 = num(c.fn->held_()[2]); const double per_20255 = num(c.fn->held_()[3]);  Value o_20307 = c[0]; 
return Value(((equal(o_20307, q2_20306) || !truthy(({ Value t38470; t38470 = ({ const Value t38471 = get(o_20307, NM(104), SITE(24657)); if (t38471.none()) goto L38469; get(t38471, NM(81), SITE(24658)); }); L38469: t38470; }))) || !(({ Value t38472 = get(o_20307, NM(64), SITE(24659)); less(t38472, get(q2_20306, NM(64), SITE(24660)), 0); }) ? f2276(o_20307, q2_20306, own8_20261, past_20262, per_20255) : f2276(q2_20306, o_20307, own8_20261, past_20262, per_20255))));
}
// function 58721
Value w2317(const Call& c) { (void)c;   const Value x_20504 = c.fn->held_()[0];  const Value t38923 = listOf(c[0]); Value a2_20506 = element(t38923, 0.0); Value r_20507 = element(t38923, 1.0); 
return listed({Value((num(a2_20506) - num(x_20504))), r_20507});
}
// mist2 70151
Value f2661(Value K_22974, Value n3_22975, Value z_22976, Value i0_22977, Value N8_22978, Value x02_22979, Value dx_22980, Value SP_22981, Value Y_22982, bool high4_22983) { Globals& G = *now_; 
const Value t44067 = K_22974; needObject(t44067); Value c2_22984 = get(t44067, NM(110), SITE(28124)); Value L2_22985 = get(t44067, NM(154), SITE(28125)); Value css11_22986 = get(t44067, NM(198), SITE(28126)); Value mixc14_22987 = get(t44067, NM(199), SITE(28127)); Value here3_22988 = get(t44067, NM(102), SITE(28128)); double t_22989 = Jmod((Jmod(num(get(get(K_22974, NM(103), SITE(28129)), NM(104), SITE(28130))), 24.0) + 24.0), 24.0); double dawn_22990 = ({ Value t44070 = ({ const Value t44068[] = {Value(t_22989), Value(3.5), Value(5.6)}; call(G.ease_28, undefined, t44068, uint32_t(3)); }); (num(t44070) * (1.0 - num(({ const Value t44069[] = {Value(t_22989), Value(7.4), Value(10.0)}; call(G.ease_28, undefined, t44069, uint32_t(3)); })))); }); Value sd_22991 = get(get(K_22974, NM(101), SITE(28131)), NM(86), SITE(28132)); double G15_22992 = (num(z_22976) * (high4_22983 ? 0.75 : 0.55)); double T4_22993 = (num(get(K_22974, NM(105), SITE(28133))) * (high4_22983 ? 3.0 : 0.8)); Value col_22994 = ({ const Value t44071[] = {({ const Value t44072[] = {get(L2_22985, NM(246), SITE(28134)), ({ const Value t44073[] = {get(L2_22985, NM(204), SITE(28135)), G.WHITE12_2068, Value((0.8 * num(get(L2_22985, NM(231), SITE(28136)))))}; call(mixc14_22987, undefined, t44073, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L2_22985, NM(231), SITE(28137))))))}; call(mixc14_22987, undefined, t44072, uint32_t(3)); }), Value(1.0)}; call(css11_22986, undefined, t44071, uint32_t(2)); });
(void)({ const Value t44074 = col_22994; set(c2_22984, NM(49), t44074, SITE(28138)); t44074; });
(void)({ const Value t44075 = c2_22984; invoke(t44075, NM(54), SITE(28139), nullptr, uint32_t(0)); });
{ Box* i_22995 = box(Value((std::floor((((num(i0_22977) * num(dx_22980)) - T4_22993) / G15_22992)) - 1.0)));
for (bool t44076 = false;; t44076 = true) { if (t44076) { i_22995 = box(i_22995->v); (i_22995->v = Value((num(i_22995->v) + 1.0)));
 } if (!({ Value t44077 = i_22995->v; less(t44077, Value((std::ceil((((num(add(i0_22977, N8_22978)) * num(dx_22980)) - T4_22993) / G15_22992)) + 1.0)), 2); })) break;
{
double X_22997 = ((num(({ Value t44078 = i_22995->v; add(t44078, f2662(1.0, sd_22991, n3_22975, i_22995)); })) * G15_22992) + T4_22993); double a2_22998 = ({ double t44085 = ({ double t44084 = ({ Value t44082 = ({ const Value t44079 = get(K_22974, NM(101), SITE(28140)); ({ const Value t44080[] = {Value(X_22997), Value(function(w2663, "", 1, {}, 2))}; invoke(t44079, NM(274), SITE(28141), t44080, uint32_t(2)); }); }); (num(t44082) * ({ double t44081 = (((high4_22983 ? 0.3 : 0.08) + (0.62 * dawn_22990)) + (0.34 * num(get(here3_22988, NM(468), SITE(28142))))); (t44081 + (0.24 * num(get(here3_22988, NM(171), SITE(28143))))); })); }); (t44084 * ({ double t44083 = (0.4 + (0.6 * num(get(L2_22985, NM(231), SITE(28144))))); (t44083 + (0.2 * num(get(L2_22985, NM(299), SITE(28145))))); })); }); (t44085 - (num(f2662(0.0, sd_22991, n3_22975, i_22995)) * 0.55)); });
if ((a2_22998 < 0.04)) {
continue;
}
Value x_22999 = ({ const Value t44086 = K_22974; ({ const Value t44087[] = {Value(X_22997), z_22976}; invoke(t44086, NM(268), SITE(28146), t44087, uint32_t(2)); }); }); Value j_23000 = ({ const Value t44088[] = {Value(Jround(((num(x_22999) - num(x02_22979)) / num(SP_22981)))), Value(0.0), Value((num(N8_22978) - 1.0))}; call(G.clamp_25, undefined, t44088, uint32_t(3)); }); double foot7_23001 = ({ Value t44093 = get(K_22974, NM(266), SITE(28147)); Jmin(num(t44093), num(({ const Value t44089 = K_22974; ({ const Value t44090[] = {Value((num(({ const Value t44091 = get(K_22974, NM(101), SITE(28148)); ({ const Value t44092[] = {Value(X_22997)}; invoke(t44091, NM(344), SITE(28149), t44092, uint32_t(1)); }); })) - 1.0)), z_22976}; invoke(t44089, NM(269), SITE(28150), t44090, uint32_t(2)); }); }))); }); Value y_23002 = (high4_22983 ? ({ const Value t44094[] = {element(Y_22982, j_23000), Value(foot7_23001), Value((0.12 + (0.4 * num(f2662(2.0, sd_22991, n3_22975, i_22995)))))}; call(G.mix_26, undefined, t44094, uint32_t(3)); }) : ({ const Value t44095[] = {Value(foot7_23001), element(Y_22982, j_23000), Value((0.12 + (0.2 * num(f2662(2.0, sd_22991, n3_22975, i_22995)))))}; call(G.mix_26, undefined, t44095, uint32_t(3)); })); double w_23003 = ((46.0 + (90.0 * num(f2662(3.0, sd_22991, n3_22975, i_22995)))) * (high4_22983 ? 0.8 : 1.0)); double h4_23004 = ((high4_22983 ? 5.0 : 3.0) + (5.0 * num(f2662(4.0, sd_22991, n3_22975, i_22995))));
if (((less(x_22999, Value((num(get(get(K_22974, NM(212), SITE(28151)), NM(0), SITE(28152))) - w_23003)), 0) || less(x_22999, add(get(K_22974, NM(272), SITE(28153)), Value(w_23003)), 1)) || (high4_22983 && ((foot7_23001 - num(element(Y_22982, j_23000))) < 16.0)))) {
continue;
}
double A3_23005 = Jmin(0.5, a2_22998);
for (Walk t44096(listed({Value(1.0), Value(0.72), Value(0.46)})); t44096.next();) { Value q2_23008 = t44096.now();
{
(void)({ const double t44097 = (A3_23005 * 0.42); set(c2_22984, NM(163), Value(t44097), SITE(28154)); t44097; });
(void)({ const Value t44098 = c2_22984; invoke(t44098, NM(141), SITE(28155), nullptr, uint32_t(0)); });
(void)({ const Value t44099 = c2_22984; ({ const Value t44100[] = {Value((num(x_22999) - (w_23003 * num(q2_23008)))), y_23002}; invoke(t44099, NM(148), SITE(28156), t44100, uint32_t(2)); }); });
(void)({ const Value t44101 = c2_22984; ({ const Value t44102[] = {Value((num(x_22999) - ((w_23003 * 0.5) * num(q2_23008)))), Value((num(y_23002) - ({ double t44103 = (h4_23004 * num(q2_23008)); (t44103 * (1.1 + (0.5 * num(f2662(5.0, sd_22991, n3_22975, i_22995))))); }))), add(x_22999, Value(((w_23003 * 0.1) * num(q2_23008)))), Value((num(y_23002) - ({ double t44104 = (h4_23004 * num(q2_23008)); (t44104 * (0.7 + (0.7 * num(f2662(6.0, sd_22991, n3_22975, i_22995))))); }))), add(x_22999, Value((w_23003 * num(q2_23008)))), add(y_23002, Value((h4_23004 * 0.15)))}; invoke(t44101, NM(340), SITE(28157), t44102, uint32_t(6)); }); });
(void)({ const Value t44105 = c2_22984; ({ const Value t44106[] = {add(x_22999, Value(((w_23003 * 0.4) * num(q2_23008)))), add(y_23002, Value(((h4_23004 * 0.7) * num(q2_23008)))), Value((num(x_22999) - ((w_23003 * 0.5) * num(q2_23008)))), add(y_23002, Value(((h4_23004 * 0.6) * num(q2_23008)))), Value((num(x_22999) - (w_23003 * num(q2_23008)))), y_23002}; invoke(t44105, NM(340), SITE(28158), t44106, uint32_t(6)); }); });
(void)({ const Value t44107 = c2_22984; invoke(t44107, NM(143), SITE(28159), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t44108 = c2_22984; invoke(t44108, NM(61), SITE(28160), nullptr, uint32_t(0)); });
return undefined;
}
// railway 72624
Value f2739(Value K_23742, Value t_23743) { Globals& G = *now_; 
const Value t45827 = K_23742; needObject(t45827); Value c2_23744 = get(t45827, NM(110), SITE(29075)); Value L2_23745 = get(t45827, NM(154), SITE(29076)); Value css11_23746 = get(t45827, NM(198), SITE(29077)); Value world_23747 = get(t45827, NM(101), SITE(29078)); Value PX_23748 = get(t45827, NM(268), SITE(29079)); Value PY_23749 = get(t45827, NM(269), SITE(29080)); Value f3_23750 = get(t45827, NM(166), SITE(29081)); Value dz_23751 = get(t45827, NM(257), SITE(29082)); Value time_23752 = get(t45827, NM(105), SITE(29083)); double z_23753 = 57.0; double m3_23754 = (num(f3_23750) / num(add(Value(z_23753), dz_23751))); Value a2_23755 = add(get(t_23743, NM(64), SITE(29084)), Value(170.0)); double b_23756 = (num(get(t_23743, NM(65), SITE(29085))) - 190.0); double len_23757 = (b_23756 - num(a2_23755)); Value mat5_23758 = ({ const Value t45828[] = {K_23742}; call(G.near6_2075, undefined, t45828, uint32_t(1)); }); Value ink_23759 = ({ const Value t45829 = K_23742; ({ const Value t45830[] = {get(K_23742, NM(204), SITE(29086)), Value(0.7)}; invoke(t45829, NM(198), SITE(29087), t45830, uint32_t(2)); }); }); Value con_23760 = ({ const Value t45831[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_23758, undefined, t45831, uint32_t(1)); }); Value dk_23761 = ({ const Value t45832[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_23758, undefined, t45832, uint32_t(1)); }); double x02_23763 = Jmax(num(a2_23755), (num(get(K_23742, NM(99), SITE(29088))) - 40.0)); double x12_23764 = Jmin(b_23756, num(add(get(K_23742, NM(100), SITE(29089)), Value(40.0))));
if ((x12_23764 < x02_23763)) {
return undefined;
}
(void)({ const double t45833 = 0.9; set(c2_23744, NM(144), Value(t45833), SITE(29090)); t45833; });
{ double i_23772 = std::ceil(((x02_23763 - 30.0) / 30.0));
for (; (i_23772 <= ((x12_23764 + 30.0) / 30.0)); (i_23772 = (i_23772 + 1.0))) {
{
double X_23773 = (i_23772 * 30.0);
if ((less(Value(X_23773), a2_23755, 0) || (X_23773 > b_23756))) {
continue;
}
Value P14_23774 = ({ const Value t45835[] = {K_23742, ({ const Value t45836[] = {Value(X_23773), Value(z_23753)}; call(PX_23748, undefined, t45836, uint32_t(2)); }), add(({ const Value t45837[] = {({ const Value t45838 = world_23747; ({ const Value t45839[] = {Value(X_23773)}; invoke(t45838, NM(344), SITE(29091), t45839, uint32_t(1)); }); }), Value(z_23753)}; call(PY_23749, undefined, t45837, uint32_t(2)); }), Value(1.0)), Value(m3_23754), ink_23759}; call(G.pen5_2078, undefined, t45835, uint32_t(5)); });
(void)({ const Value t45840 = P14_23774; ({ const Value t45841[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2170 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2170 - 1.6))}), listed({Value(2.6), Value((G.DECK_2170 - 1.6))}), listed({Value(0.8), Value((G.DECK_2170 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_23760}; invoke(t45840, NM(211), SITE(29092), t45841, uint32_t(2)); }); });
if (less(({ const Value t45842[] = {get(world_23747, NM(86), SITE(29093)), Value(2470.0), Value(i_23772)}; call(G.hash_29, undefined, t45842, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t45843 = P14_23774; ({ const Value t45844[] = {({ const Value t45845[] = {Value(double(i32(i_23772) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2092, undefined, t45845, uint32_t(7)); }), ({ const Value t45846[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_23758, undefined, t45846, uint32_t(1)); }), Value(false)}; invoke(t45843, NM(211), SITE(29094), t45844, uint32_t(3)); }); });
}
}
} }
double n3_23765 = 4.0; double car3_23766 = 21.6; double cycle_23767 = (2.0 * ((len_23757 / 14.0) + 26.0)); double way2_23768 = ((len_23757 - 90.0) / 14.0);
for (Walk t45847(listed({Value(0.0), Value(1.0)})); t45847.next();) { Value k2_23775 = t45847.now();
{
double u_23776 = Jmod((Jmod(num(add(time_23752, Value(((num(k2_23775) * cycle_23767) * 0.47)))), cycle_23767) + cycle_23767), cycle_23767); double half5_23777 = (cycle_23767 / 2.0); double v_23778 = ((u_23776 < half5_23777) ? u_23776 : (u_23776 - half5_23777)); double dir_23779 = ((u_23776 < half5_23777) ? 1.0 : (-1.0)); Value p_23780 = ({ const Value t45848[] = {Value(v_23778), Value(13.0), Value((13.0 + way2_23768))}; call(G.ease_28, undefined, t45848, uint32_t(3)); }); Value X_23781 = ({ Value t45849 = add(a2_23755, Value(45.0)); add(t45849, Value((num(((dir_23779 > 0.0) ? p_23780 : Value((1.0 - num(p_23780))))) * (len_23757 - 90.0)))); }); Value q2_23782 = (truthy(k2_23775) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_23783 = 0.0;
for (; (e_23783 < n3_23765); (e_23783 = (e_23783 + 1.0))) {
{
Value Xc_23784 = add(X_23781, Value(((dir_23779 * (1.5 - e_23783)) * (car3_23766 + 0.5)))); Value x_23785 = ({ const Value t45851[] = {Xc_23784, Value(z_23753)}; call(PX_23748, undefined, t45851, uint32_t(2)); });
if ((less(x_23785, Value((num(get(get(K_23742, NM(212), SITE(29095)), NM(0), SITE(29096))) - (car3_23766 * m3_23754))), 0) || less(x_23785, add(get(K_23742, NM(272), SITE(29097)), Value((car3_23766 * m3_23754))), 1))) {
continue;
}
Value P14_23786 = ({ const Value t45852[] = {K_23742, x_23785, Value(({ double t45853 = f2740(Xc_23784, PY_23749, world_23747, z_23753, m3_23754); (t45853 - ((0.5 + (num(k2_23775) * 0.2)) * m3_23754)); })), Value(m3_23754), ink_23759, Value(dir_23779)}; call(G.pen5_2078, undefined, t45852, uint32_t(6)); });
(void)({ const Value t45854 = P14_23786; ({ const Value t45855[] = {Value(((-car3_23766) / 2.0)), Value(0.3), Value(car3_23766), Value(3.1), ({ const Value t45856[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_23758, undefined, t45856, uint32_t(1)); })}; invoke(t45854, NM(212), SITE(29098), t45855, uint32_t(5)); }); });
(void)({ const Value t45857 = P14_23786; ({ const Value t45858[] = {Value(((-car3_23766) / 2.0)), Value(0.5), Value(car3_23766), Value(0.5), ({ const Value t45859[] = {q2_23782}; call(mat5_23758, undefined, t45859, uint32_t(1)); }), Value(false)}; invoke(t45857, NM(212), SITE(29099), t45858, uint32_t(6)); }); });
if (!truthy(e_23783)) {
(void)({ const Value t45860 = P14_23786; ({ const Value t45861[] = {listed({listed({Value(((car3_23766 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_23766 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_23766 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_23766 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t45862[] = {q2_23782}; call(mat5_23758, undefined, t45862, uint32_t(1)); })}; invoke(t45860, NM(211), SITE(29100), t45861, uint32_t(2)); }); });
}
Value w_23787 = ({ const Value t45863 = K_23742; ({ const Value t45864[] = {({ const Value t45865 = K_23742; ({ const Value t45866[] = {({ const Value t45867 = L2_23745; ({ const Value t45868[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t45867, NM(237), SITE(29101), t45868, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L2_23745, NM(189), SITE(29102)))))}; invoke(t45865, NM(199), SITE(29103), t45866, uint32_t(3)); }); })}; invoke(t45863, NM(198), SITE(29104), t45864, uint32_t(1)); }); });
(void)({ const Value t45869 = c2_23744; invoke(t45869, NM(141), SITE(29105), nullptr, uint32_t(0)); });
{ double j_23788 = 0.0;
for (; (j_23788 < 7.0); (j_23788 = (j_23788 + 1.0))) {
(void)({ const Value t45871 = c2_23744; ({ const Value t45872[] = {Value((num(({ const Value t45873 = P14_23786; ({ const Value t45874[] = {Value(((((-car3_23766) / 2.0) + 1.0) + (j_23788 * 2.9)))}; invoke(t45873, NM(90), SITE(29106), t45874, uint32_t(1)); }); })) - ((dir_23779 < 0.0) ? (2.1 * m3_23754) : 0.0))), ({ const Value t45875 = P14_23786; ({ const Value t45876[] = {Value(2.8)}; invoke(t45875, NM(207), SITE(29107), t45876, uint32_t(1)); }); }), Value((2.1 * m3_23754)), Value((1.35 * m3_23754))}; invoke(t45871, NM(235), SITE(29108), t45872, uint32_t(4)); }); });
} }
(void)({ const Value t45877 = w_23787; set(c2_23744, NM(49), t45877, SITE(29109)); t45877; });
(void)({ const Value t45878 = c2_23744; invoke(t45878, NM(143), SITE(29110), nullptr, uint32_t(0)); });
if ((less(get(L2_23745, NM(189), SITE(29111)), Value(0.01), 1) && !truthy(e_23783))) {
(void)({ const Value t45879[] = {K_23742, ({ const Value t45880 = P14_23786; ({ const Value t45881[] = {Value((car3_23766 / 2.0))}; invoke(t45880, NM(90), SITE(29112), t45881, uint32_t(1)); }); }), ({ const Value t45882 = P14_23786; ({ const Value t45883[] = {Value(1.0)}; invoke(t45882, NM(207), SITE(29113), t45883, uint32_t(1)); }); }), Value((3.0 * m3_23754)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L2_23745, NM(189), SITE(29114)))))}; call(G.glow2_2079, undefined, t45879, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t45884 = c2_23744; invoke(t45884, NM(141), SITE(29115), nullptr, uint32_t(0)); });
Value l_23769 = Value(array());
{ double X_23789 = x02_23763;
for (; (X_23789 < x12_23764); (void)(X_23789 = (X_23789 + 12.0))) {
(void)({ const Value t45886 = l_23769; ({ const Value t45887[] = {Value(X_23789)}; invoke(t45886, NM(5), SITE(29116), t45887, uint32_t(1)); }); });
} }
(void)({ const Value t45888 = l_23769; ({ const Value t45889[] = {Value(x12_23764)}; invoke(t45888, NM(5), SITE(29117), t45889, uint32_t(1)); }); });
(void)({ const Value t45890 = l_23769; ({ const Value t45891[] = {Value(function(w2741, "", 2, {c2_23744, PX_23748, Value(z_23753), Value(m3_23754), PY_23749, world_23747}, 2))}; invoke(t45890, NM(12), SITE(29118), t45891, uint32_t(1)); }); });
for (Walk t45892(({ const Value t45894 = ({ const Value t45893 = l_23769; invoke(t45893, NM(197), SITE(29119), nullptr, uint32_t(0)); }); invoke(t45894, NM(187), SITE(29120), nullptr, uint32_t(0)); })); t45892.next();) { Value X_23792 = t45892.now();
(void)({ const Value t45895 = c2_23744; ({ const Value t45896[] = {({ const Value t45897[] = {X_23792, Value(z_23753)}; call(PX_23748, undefined, t45897, uint32_t(2)); }), Value((f2740(X_23792, PY_23749, world_23747, z_23753, m3_23754) + (1.7 * m3_23754)))}; invoke(t45895, NM(147), SITE(29121), t45896, uint32_t(2)); }); });
}
(void)({ const Value t45898 = c2_23744; invoke(t45898, NM(146), SITE(29122), nullptr, uint32_t(0)); });
(void)({ const Value t45899 = con_23760; set(c2_23744, NM(49), t45899, SITE(29123)); t45899; });
(void)({ const Value t45900 = c2_23744; invoke(t45900, NM(143), SITE(29124), nullptr, uint32_t(0)); });
(void)({ const Value t45901 = ink_23759; set(c2_23744, NM(140), t45901, SITE(29125)); t45901; });
(void)({ const Value t45902 = c2_23744; invoke(t45902, NM(145), SITE(29126), nullptr, uint32_t(0)); });
(void)({ const Value t45903 = c2_23744; invoke(t45903, NM(141), SITE(29127), nullptr, uint32_t(0)); });
(void)({ const Value t45904 = l_23769; ({ const Value t45905[] = {Value(function(w2742, "", 2, {c2_23744, PX_23748, Value(z_23753), Value(m3_23754), PY_23749, world_23747}, 2))}; invoke(t45904, NM(12), SITE(29128), t45905, uint32_t(1)); }); });
(void)({ const Value t45907 = ({ const Value t45906[] = {K_23742, Value(0.3)}; call(G.shade5_2149, undefined, t45906, uint32_t(2)); }); set(c2_23744, NM(140), t45907, SITE(29129)); t45907; });
(void)({ const Value t45908 = c2_23744; invoke(t45908, NM(145), SITE(29130), nullptr, uint32_t(0)); });
double k_23770 = Jmax(2.0, (Jround((len_23757 / 1100.0)) + 1.0));
{ double i_23795 = 0.0;
for (; (i_23795 < k_23770); (i_23795 = (i_23795 + 1.0))) {
{
Value X_23796 = ({ Value t45911 = add(a2_23755, Value((G.STOPS_2171 / 2.0))); add(t45911, Value((({ double t45910 = (len_23757 - G.STOPS_2171); (t45910 * i_23795); }) / (k_23770 - 1.0)))); }); Value x_23797 = ({ const Value t45912[] = {X_23796, Value(z_23753)}; call(PX_23748, undefined, t45912, uint32_t(2)); }); double h4_23798 = (G.STOPS_2171 / 2.0);
if ((less(x_23797, Value((num(get(get(K_23742, NM(212), SITE(29131)), NM(0), SITE(29132))) - (h4_23798 * m3_23754))), 0) || less(x_23797, add(get(K_23742, NM(272), SITE(29133)), Value((h4_23798 * m3_23754))), 1))) {
continue;
}
Value P14_23799 = ({ const Value t45913[] = {K_23742, x_23797, ({ const Value t45914[] = {({ const Value t45915 = world_23747; ({ const Value t45916[] = {X_23796}; invoke(t45915, NM(344), SITE(29134), t45916, uint32_t(1)); }); }), Value(z_23753)}; call(PY_23749, undefined, t45914, uint32_t(2)); }), Value(m3_23754), ink_23759}; call(G.pen5_2078, undefined, t45913, uint32_t(5)); }); double D9_23800 = G.DECK_2170;
(void)({ const Value t45917 = P14_23799; ({ const Value t45918[] = {Value((-h4_23798)), Value((D9_23800 - 1.8)), Value(G.STOPS_2171), Value(3.0), ({ const Value t45919[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_23758, undefined, t45919, uint32_t(1)); })}; invoke(t45917, NM(212), SITE(29135), t45918, uint32_t(5)); }); });
(void)({ const Value t45920 = P14_23799; ({ const Value t45921[] = {listed({listed({Value(((-h4_23798) - 1.0)), Value((D9_23800 + 5.4))}), listed({Value(((-h4_23798) * 0.5)), Value((D9_23800 + 7.6)), Value(0.0), Value((D9_23800 + 7.6))}), listed({Value((h4_23798 * 0.5)), Value((D9_23800 + 7.6)), Value((h4_23798 + 1.0)), Value((D9_23800 + 5.4))}), listed({Value((h4_23798 * 0.5)), Value((D9_23800 + 6.7)), Value(0.0), Value((D9_23800 + 6.7))}), listed({Value(((-h4_23798) * 0.5)), Value((D9_23800 + 6.7)), Value(((-h4_23798) - 1.0)), Value((D9_23800 + 5.4))})}), ({ const Value t45922[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_23758, undefined, t45922, uint32_t(1)); })}; invoke(t45920, NM(461), SITE(29136), t45921, uint32_t(2)); }); });
(void)({ const Value t45923 = P14_23799; ({ const Value t45924[] = {({ const Value t45925 = global(NM(136), SITE(29137)); ({ const Value t45926[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w2743, "", 2, {Value(h4_23798), Value(D9_23800)}, 2))}; invoke(t45925, NM(80), SITE(29138), t45926, uint32_t(2)); }); }), ({ const Value t45927[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_23758, undefined, t45927, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_23754)))}; invoke(t45923, NM(213), SITE(29139), t45924, uint32_t(3)); }); });
(void)({ const Value t45928 = P14_23799; ({ const Value t45929[] = {Value((-6.0)), Value((D9_23800 - 0.9)), Value(12.0), Value(1.4), ({ const Value t45930[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_23758, undefined, t45930, uint32_t(1)); })}; invoke(t45928, NM(212), SITE(29140), t45929, uint32_t(5)); }); });
(void)({ const Value t45931 = P14_23799; ({ const Value t45932[] = {({ Value t45934 = listed({TX(1999), TX(2000), TX(2001), TX(2002), TX(2003)}); element(t45934, Jmod(({ double t45933 = i_23795; (t45933 + std::floor((num(get(t_23743, NM(64), SITE(29141))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D9_23800 - 0.62)), Value(0.85), ({ const Value t45935[] = {G.WHITE13_2144, Value(0.95)}; call(css11_23746, undefined, t45935, uint32_t(2)); })}; invoke(t45931, NM(60), SITE(29142), t45932, uint32_t(5)); }); });
for (Walk t45936(listed({Value((-1.0)), Value(1.0)})); t45936.next();) { Value d_23803 = t45936.now();
{
(void)({ const Value t45937 = P14_23799; ({ const Value t45938[] = {listed({listed({Value(((num(d_23803) * h4_23798) * 0.72)), Value((D9_23800 - 1.8))}), listed({Value((num(d_23803) * ((h4_23798 * 0.72) + 2.4))), Value((D9_23800 - 1.8))}), listed({Value((num(d_23803) * ((h4_23798 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_23803) * ((h4_23798 * 0.72) - 12.4))), Value(0.0)})}), dk_23761}; invoke(t45937, NM(211), SITE(29143), t45938, uint32_t(2)); }); });
}
}
if (less(get(L2_23745, NM(189), SITE(29144)), Value(0.01), 1)) {
(void)({ const Value t45939[] = {K_23742, P14_23799, ({ const Value t45940 = global(NM(136), SITE(29145)); ({ const Value t45941[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w2744, "", 2, {Value(h4_23798), Value(D9_23800)}, 2))}; invoke(t45940, NM(80), SITE(29146), t45941, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2128, undefined, t45939, uint32_t(6)); });
}
{ double e_23806 = 0.0;
for (; (e_23806 < 5.0); (e_23806 = (e_23806 + 1.0))) {
if (less(({ const Value t45943[] = {Value(i_23795), Value(e_23806), Value(double(i32(num(get(t_23743, NM(64), SITE(29147)))) | i32(0.0)))}; call(G.hash_29, undefined, t45943, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t45944 = P14_23799; ({ const Value t45945[] = {listed({listed({listed({Value((((-h4_23798) + 8.0) + (e_23806 * 10.0))), Value((D9_23800 + 1.2))}), listed({Value((((-h4_23798) + 8.0) + (e_23806 * 10.0))), Value((D9_23800 + 2.4))})})}), ({ const Value t45946[] = {({ Value t45947 = G.FRUIT3_2130; element(t45947, e_23806); })}; call(mat5_23758, undefined, t45946, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_23754)))}; invoke(t45944, NM(213), SITE(29148), t45945, uint32_t(3)); }); });
(void)({ const Value t45948 = P14_23799; ({ const Value t45949[] = {Value((((-h4_23798) + 8.0) + (e_23806 * 10.0))), Value((D9_23800 + 2.6)), Value(0.14), ({ const Value t45950[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_23758, undefined, t45950, uint32_t(1)); }), Value(false)}; invoke(t45948, NM(215), SITE(29149), t45949, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// q2 76776
Value f2797(double n3_24248, Value sd_24230, double b_24232) { Globals& G = *now_; 
return ({ const Value t46927[] = {sd_24230, Value((3300.0 + n3_24248)), Value(b_24232)}; call(G.hash_29, undefined, t46927, uint32_t(3)); });
}
// r 79996
Value f2838(Value n3_24691, Value world_24663, Box* i_24687) { Globals& G = *now_; 
return ({ const Value t47674[] = {get(world_24663, NM(86), SITE(30196)), add(Value(2300.0), n3_24691), i_24687->v}; call(G.hash_29, undefined, t47674, uint32_t(3)); });
}
Value w2838(const Call& c) { (void)c; const Value world_24663 = c.fn->held_()[0]; Box* i_24687 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2838(c[0], world_24663, i_24687)); }
// kiosk 85380
Value w2945(const Call& c) { (void)c;   const Value U2_25575 = c.fn->held_()[0]; const double X_25577 = num(c.fn->held_()[1]); const double z_25578 = num(c.fn->held_()[2]); const Value kiosk_25581 = c.fn->held_()[3];  Value k_25613 = c[0]; 
return ({ const Value t49877 = U2_25575; ({ const Value t49878[] = {TX(2094), Value(X_25577), Value(z_25578), Value(3.0), Value(3.0), k_25613, kiosk_25581}; invoke(t49877, NM(916), SITE(31403), t49878, uint32_t(7)); }); });
}
// function 85956
Value w2998(const Call& c) { (void)c;   const Value draw4_26031 = c.fn->held_()[0]; const Value w_26028 = c.fn->held_()[1]; const Value h4_26029 = c.fn->held_()[2]; const Value sd_26030 = c.fn->held_()[3];  Value B12_26032 = c[0]; 
return ({ const Value t50854[] = {B12_26032, w_26028, h4_26029, sd_26030}; call(draw4_26031, undefined, t50854, uint32_t(4)); });
}
// t 86720
Value f3088(Value q2_26535, Value K_26517) { 
return ({ const Value t52201 = K_26517; ({ const Value t52202[] = {({ const Value t52203 = K_26517; ({ const Value t52204[] = {({ const Value t52205 = get(K_26517, NM(154), SITE(32803)); ({ const Value t52206[] = {q2_26535}; invoke(t52205, NM(237), SITE(32804), t52206, uint32_t(1)); }); }), get(get(K_26517, NM(154), SITE(32805)), NM(63), SITE(32806)), Value(0.14)}; invoke(t52203, NM(199), SITE(32807), t52204, uint32_t(3)); }); })}; invoke(t52201, NM(198), SITE(32808), t52202, uint32_t(1)); }); });
}
// frontRow 87129
Value f3142(Value K0_26839, Value Q_26840, Value X_26841, double W8_26842) { 
double z_26843 = 60.0; double m3_26844 = ({ Value t52841 = get(K0_26839, NM(166), SITE(33262)); (num(t52841) / num(add(Value(z_26843), get(K0_26839, NM(257), SITE(33263))))); }); Value x_26845 = ({ const Value t52842 = K0_26839; ({ const Value t52843[] = {X_26841, Value(z_26843)}; invoke(t52842, NM(268), SITE(33264), t52843, uint32_t(2)); }); }); double r_26846 = (((W8_26842 / 2.0) + 9.0) * m3_26844);
(void)f2992(({ Obj* t52844 = object(4); copyInto(t52844, K0_26839); t52844->put(NM(1586), Value(true)); t52844->put(NM(212), ({ Obj* t52845 = object(3); copyInto(t52845, get(K0_26839, NM(212), SITE(33265))); t52845->put(NM(0), Value((num(x_26845) - r_26846))); t52845->put(NM(30), Value((2.0 * r_26846))); Value{t52845}; })); t52844->put(NM(272), add(x_26845, Value(r_26846))); Value{t52844}; }), Q_26840);
return undefined;
}
// function 88287
Value w3214(const Call& c) { (void)c;     Value v_27471 = c[0]; 
return Value((num(v_27471) * 0.8));
}
// lattice 89587
Value f3262(Value P14_27843, Value x_27844, double w0_27845, double w1_27846, Value h4_27847, double n3_27848) { 
Value l_27849 = listed({listed({listed({Value((num(x_27844) - w0_27845)), Value(0.0)}), listed({Value((num(x_27844) - w1_27846)), h4_27847})}), listed({listed({add(x_27844, Value(w0_27845)), Value(0.0)}), listed({add(x_27844, Value(w1_27846)), h4_27847})})});
{ double i_27850 = 0.0;
for (; (i_27850 < n3_27848); (i_27850 = (i_27850 + 1.0))) {
{
double a2_27851 = ((num(h4_27847) * i_27850) / n3_27848); double b_27852 = ((num(h4_27847) * (i_27850 + 1.0)) / n3_27848);
(void)({ const Value t55007 = l_27849; ({ const Value t55008[] = {listed({listed({Value((num(x_27844) - num(f3263(a2_27851, w0_27845, w1_27846, h4_27847)))), Value(a2_27851)}), listed({add(x_27844, f3263(b_27852, w0_27845, w1_27846, h4_27847)), Value(b_27852)})}), listed({listed({add(x_27844, f3263(a2_27851, w0_27845, w1_27846, h4_27847)), Value(a2_27851)}), listed({Value((num(x_27844) - num(f3263(b_27852, w0_27845, w1_27846, h4_27847)))), Value(b_27852)})}), listed({listed({Value((num(x_27844) - num(f3263(b_27852, w0_27845, w1_27846, h4_27847)))), Value(b_27852)}), listed({add(x_27844, f3263(b_27852, w0_27845, w1_27846, h4_27847)), Value(b_27852)})})}; invoke(t55007, NM(5), SITE(34600), t55008, uint32_t(3)); }); });
}
} }
return l_27849;
}
// rubble 90182
Value f3283(Value s2_27961, double flat__27962) { Globals& G = *now_; 
Value l_27963 = Value(array());
{ double i_27964 = 0.0;
for (; (i_27964 <= 7.0); (i_27964 = (i_27964 + 1.0))) {
{
double a2_27965 = (M_PI * (1.0 - (i_27964 / 7.0))); double r_27966 = (0.74 + (0.36 * num(({ const Value t55236[] = {s2_27961, Value(i_27964), Value(3.0)}; call(G.hash_29, undefined, t55236, uint32_t(3)); }))));
(void)({ const Value t55237 = l_27963; ({ const Value t55238[] = {listed({Value(((std::cos(a2_27965) * r_27966) * (0.8 + (0.4 * num(({ const Value t55239[] = {s2_27961, Value(20.0)}; call(G.hash_29, undefined, t55239, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_27965), 0.7) * r_27966) * flat__27962)))})}; invoke(t55237, NM(5), SITE(34722), t55238, uint32_t(1)); }); });
}
} }
return l_27963;
}
// mist3 91297
Value f3320(Value K_28272, Value n3_28273, Value z_28274, Value i0_28275, Value N8_28276, Value x02_28277, Value dx_28278, Value SP_28279, Value Y_28280) { Globals& G = *now_; 
const Value t55876 = K_28272; needObject(t55876); Value c2_28281 = get(t55876, NM(110), SITE(35111)); Value L2_28282 = get(t55876, NM(154), SITE(35112)); Value css11_28283 = get(t55876, NM(198), SITE(35113)); Value mixc14_28284 = get(t55876, NM(199), SITE(35114)); Value here3_28285 = get(t55876, NM(102), SITE(35115)); Value t_28286 = ({ const Value t55877[] = {K_28272}; call(G.hourOf_2790, undefined, t55877, uint32_t(1)); }); double dawn_28287 = ({ Value t55880 = ({ const Value t55878[] = {t_28286, Value(3.5), Value(5.8)}; call(G.ease_28, undefined, t55878, uint32_t(3)); }); (num(t55880) * (1.0 - num(({ const Value t55879[] = {t_28286, Value(7.6), Value(10.0)}; call(G.ease_28, undefined, t55879, uint32_t(3)); })))); }); Value sd_28288 = get(get(K_28272, NM(101), SITE(35116)), NM(86), SITE(35117)); double G15_28289 = (num(z_28274) * 0.6); Value T4_28290 = ({ const Value t55881 = K_28272; ({ const Value t55882[] = {add(TX(2189), n3_28273), Value(1.2)}; invoke(t55881, NM(341), SITE(35118), t55882, uint32_t(2)); }); });
(void)({ const Value t55883 = c2_28281; invoke(t55883, NM(54), SITE(35119), nullptr, uint32_t(0)); });
(void)({ const Value t55887 = ({ const Value t55884[] = {({ const Value t55885[] = {get(L2_28282, NM(246), SITE(35120)), ({ const Value t55886[] = {get(L2_28282, NM(204), SITE(35121)), G.WHITE23_2781, Value((0.8 * num(get(L2_28282, NM(231), SITE(35122)))))}; call(mixc14_28284, undefined, t55886, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L2_28282, NM(231), SITE(35123))))))}; call(mixc14_28284, undefined, t55885, uint32_t(3)); })}; call(css11_28283, undefined, t55884, uint32_t(1)); }); set(c2_28281, NM(49), t55887, SITE(35124)); t55887; });
{ Box* i_28291 = box(Value((std::floor((((num(i0_28275) * num(dx_28278)) - num(T4_28290)) / G15_28289)) - 1.0)));
for (bool t55888 = false;; t55888 = true) { if (t55888) { i_28291 = box(i_28291->v); (i_28291->v = Value((num(i_28291->v) + 1.0)));
 } if (!({ Value t55889 = i_28291->v; less(t55889, Value((std::ceil((((num(add(i0_28275, N8_28276)) * num(dx_28278)) - num(T4_28290)) / G15_28289)) + 1.0)), 2); })) break;
{
Value X_28293 = add(Value((num(({ Value t55890 = i_28291->v; add(t55890, f3321(1.0, sd_28288, n3_28273, i_28291)); })) * G15_28289)), T4_28290); double a2_28294 = ({ double t55897 = ({ double t55896 = ({ Value t55894 = ({ const Value t55891 = get(K_28272, NM(101), SITE(35125)); ({ const Value t55892[] = {X_28293, Value(function(w3322, "", 1, {}, 2))}; invoke(t55891, NM(274), SITE(35126), t55892, uint32_t(2)); }); }); (num(t55894) * ({ double t55893 = ((0.06 + (0.6 * dawn_28287)) + (0.42 * num(get(here3_28285, NM(468), SITE(35127))))); (t55893 + (0.2 * num(get(here3_28285, NM(171), SITE(35128))))); })); }); (t55896 * ({ double t55895 = (0.4 + (0.6 * num(get(L2_28282, NM(231), SITE(35129))))); (t55895 + (0.2 * num(get(L2_28282, NM(299), SITE(35130))))); })); }); (t55897 - (num(f3321(0.0, sd_28288, n3_28273, i_28291)) * 0.5)); });
if ((a2_28294 < 0.04)) {
continue;
}
Value x_28295 = ({ const Value t55898 = K_28272; ({ const Value t55899[] = {X_28293, z_28274}; invoke(t55898, NM(268), SITE(35131), t55899, uint32_t(2)); }); }); Value j_28296 = ({ const Value t55900[] = {Value(Jround(((num(x_28295) - num(x02_28277)) / num(SP_28279)))), Value(0.0), Value((num(N8_28276) - 1.0))}; call(G.clamp_25, undefined, t55900, uint32_t(3)); }); double foot7_28297 = ({ Value t55905 = get(K_28272, NM(266), SITE(35132)); Jmin(num(t55905), num(({ const Value t55901 = K_28272; ({ const Value t55902[] = {Value((num(({ const Value t55903 = get(K_28272, NM(101), SITE(35133)); ({ const Value t55904[] = {X_28293}; invoke(t55903, NM(344), SITE(35134), t55904, uint32_t(1)); }); })) - 1.0)), z_28274}; invoke(t55901, NM(269), SITE(35135), t55902, uint32_t(2)); }); }))); }); Value y_28298 = ({ const Value t55906[] = {Value(foot7_28297), element(Y_28280, j_28296), Value((0.15 + (0.4 * num(f3321(2.0, sd_28288, n3_28273, i_28291)))))}; call(G.mix_26, undefined, t55906, uint32_t(3)); }); double w_28299 = (50.0 + (100.0 * num(f3321(3.0, sd_28288, n3_28273, i_28291)))); double h4_28300 = (4.0 + (6.0 * num(f3321(4.0, sd_28288, n3_28273, i_28291))));
if ((less(x_28295, Value((num(get(get(K_28272, NM(212), SITE(35136)), NM(0), SITE(35137))) - w_28299)), 0) || less(x_28295, add(get(K_28272, NM(272), SITE(35138)), Value(w_28299)), 1))) {
continue;
}
for (Walk t55907(listed({Value(1.0), Value(0.7), Value(0.44)})); t55907.next();) { Value q2_28303 = t55907.now();
{
(void)({ const double t55908 = (Jmin(0.5, a2_28294) * 0.4); set(c2_28281, NM(163), Value(t55908), SITE(35139)); t55908; });
(void)({ const Value t55909 = c2_28281; invoke(t55909, NM(141), SITE(35140), nullptr, uint32_t(0)); });
(void)({ const Value t55910 = c2_28281; ({ const Value t55911[] = {Value((num(x_28295) - (w_28299 * num(q2_28303)))), y_28298}; invoke(t55910, NM(148), SITE(35141), t55911, uint32_t(2)); }); });
(void)({ const Value t55912 = c2_28281; ({ const Value t55913[] = {Value((num(x_28295) - ((w_28299 * 0.5) * num(q2_28303)))), Value((num(y_28298) - ((h4_28300 * num(q2_28303)) * 1.3))), add(x_28295, Value(((w_28299 * 0.1) * num(q2_28303)))), Value((num(y_28298) - (h4_28300 * num(q2_28303)))), add(x_28295, Value((w_28299 * num(q2_28303)))), add(y_28298, Value((h4_28300 * 0.15)))}; invoke(t55912, NM(340), SITE(35142), t55913, uint32_t(6)); }); });
(void)({ const Value t55914 = c2_28281; ({ const Value t55915[] = {add(x_28295, Value(((w_28299 * 0.4) * num(q2_28303)))), add(y_28298, Value(((h4_28300 * 0.7) * num(q2_28303)))), Value((num(x_28295) - ((w_28299 * 0.5) * num(q2_28303)))), add(y_28298, Value(((h4_28300 * 0.6) * num(q2_28303)))), Value((num(x_28295) - (w_28299 * num(q2_28303)))), y_28298}; invoke(t55914, NM(340), SITE(35143), t55915, uint32_t(6)); }); });
(void)({ const Value t55916 = c2_28281; invoke(t55916, NM(143), SITE(35144), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t55917 = c2_28281; invoke(t55917, NM(61), SITE(35145), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 92361
Value f3422(double X_29039, Value K_29024) { Globals& G = *now_; 
Value q2_29040 = ({ const Value t57801[] = {K_29024, Value(X_29039)}; call(G.lookAt2_2858, undefined, t57801, uint32_t(2)); });
return ({ const Value t57807 = ({ const Value t57804 = q2_29040; !truthy(t57804) ? t57804 : ({ const Value t57802 = listed({TX(2193), TX(1890), TX(2192)}); ({ const Value t57803[] = {get(q2_29040, NM(70), SITE(36045))}; invoke(t57802, NM(249), SITE(36046), t57803, uint32_t(1)); }); }); }); !truthy(t57807) ? t57807 : ({ const Value t57805 = K_29024; ({ const Value t57806[] = {Value(X_29039), Value(14.0)}; invoke(t57805, NM(277), SITE(36047), t57806, uint32_t(2)); }); }); });
}
// warehouses 93462
Value f3509(Value K_29740, Value i_29741, Value T4_29742) { Globals& G = *now_; 
Value P14_29743 = ({ const Value t59814[] = {K_29740, T4_29742}; call(G.at6_2906, undefined, t59814, uint32_t(2)); }); Value f3_29744 = ({ const Value t59815[] = {K_29740}; call(G.near6_2075, undefined, t59815, uint32_t(1)); }); Value s2_29745 = get(i_29741, NM(86), SITE(37031));
{ double e_29746 = 0.0;
for (; (e_29746 < 3.0); (e_29746 = (e_29746 + 1.0))) {
{
double a2_29747 = ((-25.0) + (e_29746 * 17.0));
(void)({ const Value t59817 = P14_29743; ({ const Value t59818[] = {Value(a2_29747), Value(0.0), Value(16.0), Value(7.0), ({ const Value t59819[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_29744, undefined, t59819, uint32_t(1)); })}; invoke(t59817, NM(212), SITE(37032), t59818, uint32_t(5)); }); });
(void)({ const Value t59820 = P14_29743; ({ const Value t59821[] = {listed({listed({Value((a2_29747 - 0.4)), Value(7.0)}), listed({Value((a2_29747 + 8.0)), Value(10.4)}), listed({Value((a2_29747 + 16.4)), Value(7.0)})}), ({ const Value t59822[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_29744, undefined, t59822, uint32_t(1)); })}; invoke(t59820, NM(211), SITE(37033), t59821, uint32_t(2)); }); });
(void)({ const Value t59823 = P14_29743; ({ const Value t59824[] = {Value((a2_29747 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t59825[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_29744, undefined, t59825, uint32_t(1)); })}; invoke(t59823, NM(212), SITE(37034), t59824, uint32_t(5)); }); });
for (Walk t59826(listed({Value(1.6), Value(12.4)})); t59826.next();) { Value x_29748 = t59826.now();
(void)({ const Value t59827 = P14_29743; ({ const Value t59828[] = {add(Value(a2_29747), x_29748), Value(3.4), Value(2.0), Value(1.8), ({ const Value t59829 = K_29740; ({ const Value t59830[] = {({ const Value t59831 = K_29740; ({ const Value t59832[] = {({ const Value t59833 = get(K_29740, NM(154), SITE(37035)); ({ const Value t59834[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t59833, NM(237), SITE(37036), t59834, uint32_t(1)); }); }), G.WARM21_2782, Value((0.8 * num(({ const Value t59835[] = {K_29740, ({ const Value t59836[] = {s2_29745, Value(e_29746), x_29748}; call(G.hash_29, undefined, t59836, uint32_t(3)); }), Value(0.6)}; call(G.windows2_2802, undefined, t59835, uint32_t(3)); }))))}; invoke(t59831, NM(199), SITE(37037), t59832, uint32_t(3)); }); })}; invoke(t59829, NM(198), SITE(37038), t59830, uint32_t(1)); }); })}; invoke(t59827, NM(212), SITE(37039), t59828, uint32_t(5)); }); });
}
(void)({ const Value t59837 = P14_29743; ({ const Value t59838[] = {Value(a2_29747), Value(5.6), Value(16.0), Value(0.3), ({ const Value t59839[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_29744, undefined, t59839, uint32_t(1)); }), Value(false)}; invoke(t59837, NM(212), SITE(37040), t59838, uint32_t(6)); }); });
(void)({ const Value t59840 = P14_29743; ({ const Value t59841[] = {add(({ Value t59842 = listed({TX(2335), TX(2336), TX(2337)}); element(t59842, e_29746); }), TX(2338)), Value((a2_29747 + 8.0)), Value(7.4), Value(1.0), ({ const Value t59843[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_29744, undefined, t59843, uint32_t(1)); })}; invoke(t59840, NM(60), SITE(37041), t59841, uint32_t(5)); }); });
}
} }
{ double e_29749 = 0.0;
for (; (e_29749 < 4.0); (e_29749 = (e_29749 + 1.0))) {
(void)({ const Value t59845 = P14_29743; ({ const Value t59846[] = {Value(((-26.0) + (e_29749 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t59847[] = {({ Value t59849 = G.BAND_2788; element(t59849, ({ const Value t59848[] = {add(s2_29745, Value((e_29749 * 3.0))), Value(8.0)}; call(G.mod2_2855, undefined, t59848, uint32_t(2)); })); })}; call(f3_29744, undefined, t59847, uint32_t(1)); })}; invoke(t59845, NM(212), SITE(37042), t59846, uint32_t(5)); }); });
} }
(void)({ const Value t59850[] = {K_29740, add(get(i_29741, NM(64), SITE(37043)), Value(17.0)), Value((num(get(i_29741, NM(88), SITE(37044))) - 2.4)), TX(1981), Value(1.0), s2_29745}; call(G.park3_2909, undefined, t59850, uint32_t(6)); });
return undefined;
}
Value w3509(const Call& c) { (void)c;  return Value(f3509(c[0], c[1], c[2])); }
// function 93488
Value w3512(const Call& c) { (void)c;   const Value a2_29762 = c.fn->held_()[0];  Value __29763 = c[0]; Value e_29764 = c[1]; 
return listed({listed({Value(({ double t59917 = (num(a2_29762) - 15.0); (t59917 + (num(e_29764) * 5.0)); })), Value(0.7)}), listed({Value(({ double t59918 = (num(a2_29762) - 15.0); (t59918 + (num(e_29764) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_29764) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// over16 95934
Value f3547(Value K_30026, Value n3_30027, Value z_30028, Value i0_30029, Value N8_30030, Value x02_30031, Value dx_30032, Value SP_30033, Value Y_30034) { Globals& G = *now_; 
Value A3_30035 = ({ Value t60577 = get(K_30026, NM(351), SITE(37446)); element(t60577, get(K_30026, NM(352), SITE(37447))); }); Value B12_30036 = ({ Value t60578 = get(K_30026, NM(351), SITE(37448)); element(t60578, get(K_30026, NM(354), SITE(37449))); });
(void)({ const Value t60579[] = {Value(function(w3549, "", 0, {z_30028, K_30026, n3_30027, i0_30029, N8_30030, x02_30031, dx_30032, SP_30033, Y_30034, A3_30035, B12_30036}, 2))}; call(G.plain_321, undefined, t60579, uint32_t(1)); });
(void)f3445(K_30026, n3_30027, z_30028, i0_30029, N8_30030, x02_30031, dx_30032, SP_30033, Y_30034);
if (truthy(({ const Value t60580 = f3548(TX(1976), A3_30035, B12_30036); !truthy(t60580) ? t60580 : Value(((equal(z_30028, Value(3600.0)) || equal(z_30028, Value(1800.0))) || equal(z_30028, Value(480.0)))); }))) {
(void)f3320(K_30026, n3_30027, z_30028, i0_30029, N8_30030, x02_30031, dx_30032, SP_30033, Y_30034);
}
return undefined;
}
Value w3547(const Call& c) { (void)c;  return Value(f3547(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// moveTo 97058
Value w3555(const Call& c) { (void)c; Value self = c.self;  Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1]; Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_30080 = c[0]; Value y_30081 = c[1]; 
(void)(cur_30047->v = null);
(void)f3552(self, x_30080, y_30081, undefined, cur_30047, subs_30046, M7_30045);
(void)({ const Value t60641 = get(own8_30044, NM(148), SITE(37480)); ({ const Value t60642[] = {self, x_30080, y_30081}; invoke(t60641, NM(280), SITE(37481), t60642, uint32_t(3)); }); });
return undefined;
}
// poly2 98709
Value f3688(Value p_31033, Value col_31034, Value L2_31005) { 
return ({ const Value t61934 = L2_31005; ({ const Value t61935[] = {listed({Value(2.0), p_31033, Value(0.0), col_31034})}; invoke(t61934, NM(5), SITE(38120), t61935, uint32_t(1)); }); });
}
// r 100258
Value f3761(double n4_31569, Value w_31560, Value i_31561) { Globals& G = *now_; 
return ({ const Value t62861[] = {get(w_31560, NM(86), SITE(38522)), Value(1471.0), ({ const Value t62862 = get(i_31561, NM(86), SITE(38523)); truthy(t62862) ? t62862 : Value(double(i32(num(get(i_31561, NM(64), SITE(38524)))) | i32(0.0))); }), Value(n4_31569)}; call(G.hash_29, undefined, t62861, uint32_t(4)); });
}
// z 103498
Value w3953(const Call& c) { Globals& G = *now_; (void)c;     Value s2_32637 = c[0]; Value at14_32638 = c[1]; Value t64841 = c[2]; if (t64841.undef()) t64841 = Value(1.0); Value dir_32639 = t64841; 
return ({ const Value t64842[] = {G.STRIP2_3296, at14_32638, dir_32639}; call(G.zOf_40, undefined, t64842, uint32_t(3)); });
}
// function 103621
Value w3969(const Call& c) { (void)c;   const Value out8_32648 = c.fn->held_()[0]; Box* n3_32679 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_32678 = c.fn->held_()[2]; const double a2_32651 = num(c.fn->held_()[3]); const Value b_32652 = c.fn->held_()[4]; const double ER_32662 = num(c.fn->held_()[5]); const Value cache2_32653 = c.fn->held_()[6]; const Value sc_32646 = c.fn->held_()[7]; const Value S03_32650 = c.fn->held_()[8];  Value e_32703 = c[0]; Value i_32704 = c[1]; 
if ((f3977(get(e_32703, NM(90), SITE(40430)), a2_32651, b_32652) && (!truthy(get(e_32703, NM(1114), SITE(40431))) || (Jmod(num(i_32704), 2.0) == 0.0)))) {
(void)({ const Value t65093 = get(out8_32648, NM(226), SITE(40432)); ({ const Value t65094[] = {({ Obj* t65095 = object(6); t65095->put(NM(584), ({ Value t65096 = get(e_32703, NM(90), SITE(40433)); Value t65097 = f3964(get(e_32703, NM(766), SITE(40434)), s2_32678, ER_32662); f3975(t65096, t65097, get(e_32703, NM(33), SITE(40435)), out8_32648, cache2_32653, sc_32646, S03_32650); })); t65095->put(NM(108), get(e_32703, NM(108), SITE(40436))); t65095->put(NM(110), get(e_32703, NM(110), SITE(40437))); t65095->put(NM(75), get(e_32703, NM(75), SITE(40438))); t65095->put(NM(179), add(Value((num(n3_32679->v) * 2.0)), s2_32678)); copyInto(t65095, (truthy(get(e_32703, NM(1649), SITE(40442))) ? made(SHAPE(599), {({ Value t65099 = get(e_32703, NM(90), SITE(40439)); f3975(t65099, f3964(Value(({ Value t65098 = get(e_32703, NM(766), SITE(40440)); (num(t65098) - num(get(e_32703, NM(1649), SITE(40441)))); })), s2_32678, ER_32662), Value(0.05), out8_32648, cache2_32653, sc_32646, S03_32650); })}) : Value(object()))); Value{t65095}; })}; invoke(t65093, NM(5), SITE(40443), t65094, uint32_t(1)); }); });
}
return undefined;
}
// state4 104035
double f4022(double i_33101, double i0_33088, double i1_33089, Value list4_33087, double G15_33083) { Globals& G = *now_; 
return (((i_33101 < i0_33088) || (i_33101 >= i1_33089)) ? 0.0 : (truthy(({ const Value t65639[] = {list4_33087, Value(((i_33101 + 0.5) * G15_33083)), Value(13.0)}; call(G.clear_3341, undefined, t65639, uint32_t(3)); })) ? 2.0 : 1.0));
}
// function 107265
Value w4281(const Call& c) { (void)c;   const Value s2_34536 = c.fn->held_()[0]; const double N8_34521 = num(c.fn->held_()[1]);  const Value t67628 = listOf(c[0]); Value a2_34552 = element(t67628, 0.0); Value b_34553 = element(t67628, 1.0); 
return f4279(a2_34552, b_34553, s2_34536, N8_34521);
}
// tail2 109540
Value f4334(Value P14_34752, double top2_34753, Value o_34754) { Globals& G = *now_; if (missing(o_34754)) o_34754 = Value(object()); 
Value fr_34755 = ({ const Value t68179[] = {Value((-num(({ const Value t68180 = get(o_34754, NM(30), SITE(42147)); !t68180.none() ? t68180 : Value(124.0); })))), Value((top2_34753 - 16.0)), ({ const Value t68181 = get(o_34754, NM(30), SITE(42148)); !t68181.none() ? t68181 : Value(124.0); }), Value(top2_34753), Value(2.0)}; call(G.bx_3413, undefined, t68179, uint32_t(5)); }); double y_34756 = (top2_34753 - 34.0);
(void)({ const Value t68182 = P14_34752; ({ const Value t68183[] = {({ const Value t68184[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_34753 - 16.0)), Value(1.0)}; call(G.bx_3413, undefined, t68184, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t68182, NM(76), SITE(42149), t68183, uint32_t(2)); }); });
(void)({ const Value t68185 = P14_34752; ({ const Value t68186[] = {({ const Value t68187[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_34753 - 16.0)), Value(1.0)}; call(G.bx_3413, undefined, t68187, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t68185, NM(1753), SITE(42150), t68186, uint32_t(4)); }); });
(void)({ const Value t68188 = P14_34752; ({ const Value t68189[] = {({ const Value t68190[] = {Value(52.0), Value(46.0), Value(60.0), Value((top2_34753 - 14.0))}; call(G.bx_3413, undefined, t68190, uint32_t(4)); }), TX(2434)}; invoke(t68188, NM(76), SITE(42151), t68189, uint32_t(2)); }); });
(void)({ const Value t68191 = P14_34752; ({ const Value t68192[] = {fr_34755, TX(2434)}; invoke(t68191, NM(166), SITE(42152), t68192, uint32_t(2)); }); });
(void)({ const Value t68193 = P14_34752; ({ const Value t68194[] = {fr_34755, Value((top2_34753 - 16.0)), Value(top2_34753), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.7), TX(1557), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t68193, NM(201), SITE(42153), t68194, uint32_t(4)); }); });
(void)({ const Value t68195 = P14_34752; ({ const Value t68196[] = {({ const Value t68197[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3413, undefined, t68197, uint32_t(5)); }), TX(2448)}; invoke(t68195, NM(166), SITE(42154), t68196, uint32_t(2)); }); });
(void)({ const Value t68198 = P14_34752; ({ const Value t68199[] = {({ const Value t68200[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3413, undefined, t68200, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t68198, NM(201), SITE(42155), t68199, uint32_t(4)); }); });
if (!equal(get(o_34754, NM(1139), SITE(42156)), Value(0.0))) {
{ double x_34757 = 4.0;
for (; (x_34757 < 110.0); (void)(x_34757 = (x_34757 + 26.0))) {
(void)({ const Value t68202 = P14_34752; ({ const Value t68203[] = {({ const Value t68204[] = {listed({Value(x_34757), Value(43.0)}), listed({Value((x_34757 + 12.0)), Value(43.0)}), listed({Value((x_34757 + 18.0)), Value(54.0)}), listed({Value((x_34757 + 6.0)), Value(54.0)})}; call(G.pp_3412, undefined, t68204, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t68202, NM(76), SITE(42157), t68203, uint32_t(3)); }); });
} }
}
(void)({ const Value t68205 = P14_34752; ({ const Value t68206[] = {({ const Value t68207[] = {Value(76.0), Value((y_34756 - 1.0)), Value(123.0), Value((y_34756 + 15.0)), Value(2.0)}; call(G.bx_3413, undefined, t68207, uint32_t(5)); }), TX(2434)}; invoke(t68205, NM(76), SITE(42158), t68206, uint32_t(2)); }); });
(void)({ const Value t68208[] = {P14_34752, listed({listed({Value(79.0), Value((y_34756 + 1.0))}), listed({Value(121.0), Value((y_34756 + 1.0))}), listed({Value(121.0), Value((y_34756 + 13.0))}), listed({Value(79.0), Value((y_34756 + 13.0))})}), TX(2449), Value(false), Value(1.0), TX(2434)}; call(G.lam_6156, undefined, t68208, uint32_t(6)); });
(void)({ const Value t68209 = P14_34752; ({ const Value t68210[] = {({ const Value t68211[] = {listed({Value(108.0), Value((y_34756 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_34756 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_34756 - 1.0)), Value(1.0)})}; call(G.pp_3412, undefined, t68211, uint32_t(3)); }), TX(22)}; invoke(t68209, NM(76), SITE(42159), t68210, uint32_t(2)); }); });
(void)({ const Value t68212[] = {P14_34752, Value((y_34756 + 7.0)), ({ const Value t68213 = get(o_34754, NM(547), SITE(42160)); truthy(t68213) ? t68213 : TX(1812); }), ({ const Value t68214 = get(o_34754, NM(1767), SITE(42161)); !t68214.none() ? t68214 : Value((-44.0)); })}; call(G.plate4_6160, undefined, t68212, uint32_t(4)); });
(void)({ const Value t68215 = P14_34752; ({ const Value t68216[] = {({ const Value t68217[] = {Value(18.0), Value(y_34756), Value(46.0), Value((y_34756 + 14.0)), Value(1.0)}; call(G.bx_3413, undefined, t68217, uint32_t(5)); }), TX(1414), Value(0.5)}; invoke(t68215, NM(166), SITE(42162), t68216, uint32_t(3)); }); });
return undefined;
}
// line6 112348
Value f4366(Value p_34937, Value shut3_34938) { Globals& G = *now_; 
Value n3_34939 = lengthOf(p_34937, SITE(42391));

Value o_34943 = glue({TX(1625), ({ const Value t68803[] = {get(element(p_34937, 0.0), NM(0), SITE(42392))}; call(G.n2_3540, undefined, t68803, uint32_t(1)); }), TX(25), ({ const Value t68804[] = {get(element(p_34937, 0.0), NM(33), SITE(42393))}; call(G.n2_3540, undefined, t68804, uint32_t(1)); })});
{ double i_34956 = 0.0;
for (; ({ double t68806 = i_34956; less(Value(t68806), (truthy(shut3_34938) ? n3_34939 : Value((num(n3_34939) - 1.0))), 0); }); (i_34956 = (i_34956 + 1.0))) {
{
Value a2_34957 = f4367(i_34956, shut3_34938, p_34937, n3_34939); Value b_34958 = f4367((i_34956 + 1.0), shut3_34938, p_34937, n3_34939); double l_34959 = (f4368(a2_34957, b_34958) / 3.0); Value g_34960 = f4369(i_34956, undefined, shut3_34938, p_34937, n3_34939); Value h4_34961 = f4369((i_34956 + 1.0), undefined, shut3_34938, p_34937, n3_34939);
(void)(o_34943 = ({ Value t68827 = o_34943; add(t68827, ((!truthy(g_34960) && !truthy(h4_34961)) ? glue({TX(2426), ({ const Value t68807[] = {get(b_34958, NM(0), SITE(42394))}; call(G.n2_3540, undefined, t68807, uint32_t(1)); }), TX(25), ({ const Value t68808[] = {get(b_34958, NM(33), SITE(42395))}; call(G.n2_3540, undefined, t68808, uint32_t(1)); })}) : glue({TX(2442), ({ const Value t68809[] = {(truthy(g_34960) ? ({ Value t68810 = get(a2_34957, NM(0), SITE(42396)); add(t68810, Value((num(element(g_34960, 0.0)) * l_34959))); }) : ({ Value t68812 = get(a2_34957, NM(0), SITE(42397)); add(t68812, Value((({ Value t68811 = get(b_34958, NM(0), SITE(42398)); (num(t68811) - num(get(a2_34957, NM(0), SITE(42399)))); }) / 3.0))); }))}; call(G.n2_3540, undefined, t68809, uint32_t(1)); }), TX(25), ({ const Value t68813[] = {(truthy(g_34960) ? ({ Value t68814 = get(a2_34957, NM(33), SITE(42400)); add(t68814, Value((num(element(g_34960, 1.0)) * l_34959))); }) : ({ Value t68816 = get(a2_34957, NM(33), SITE(42401)); add(t68816, Value((({ Value t68815 = get(b_34958, NM(33), SITE(42402)); (num(t68815) - num(get(a2_34957, NM(33), SITE(42403)))); }) / 3.0))); }))}; call(G.n2_3540, undefined, t68813, uint32_t(1)); }), TX(190), ({ const Value t68817[] = {Value((truthy(h4_34961) ? ({ Value t68818 = get(b_34958, NM(0), SITE(42404)); (num(t68818) - (num(element(h4_34961, 0.0)) * l_34959)); }) : ({ Value t68820 = get(b_34958, NM(0), SITE(42405)); (num(t68820) - (({ Value t68819 = get(b_34958, NM(0), SITE(42406)); (num(t68819) - num(get(a2_34957, NM(0), SITE(42407)))); }) / 3.0)); })))}; call(G.n2_3540, undefined, t68817, uint32_t(1)); }), TX(25), ({ const Value t68821[] = {Value((truthy(h4_34961) ? ({ Value t68822 = get(b_34958, NM(33), SITE(42408)); (num(t68822) - (num(element(h4_34961, 1.0)) * l_34959)); }) : ({ Value t68824 = get(b_34958, NM(33), SITE(42409)); (num(t68824) - (({ Value t68823 = get(b_34958, NM(33), SITE(42410)); (num(t68823) - num(get(a2_34957, NM(33), SITE(42411)))); }) / 3.0)); })))}; call(G.n2_3540, undefined, t68821, uint32_t(1)); }), TX(190), ({ const Value t68825[] = {get(b_34958, NM(0), SITE(42412))}; call(G.n2_3540, undefined, t68825, uint32_t(1)); }), TX(25), ({ const Value t68826[] = {get(b_34958, NM(33), SITE(42413))}; call(G.n2_3540, undefined, t68826, uint32_t(1)); })}))); }));
}
} }
return ({ Value t68828 = o_34943; add(t68828, (truthy(shut3_34938) ? TX(2427) : TX(26))); });
}
// function 130297
Value w4417(const Call& c) { (void)c;     const Value t69150 = listOf(c[0]); Value x_35208 = element(t69150, 0.0); Value y_35209 = element(t69150, 1.0); Value n3_35210 = c[1]; 
return ({ Value t69156 = add(({ Value t69153 = (truthy(n3_35210) ? TX(1878) : TX(1625)); add(t69153, ({ const Value t69151 = x_35208; ({ const Value t69152[] = {Value(2.0)}; invoke(t69151, NM(157), SITE(42610), t69152, uint32_t(1)); }); })); }), TX(25)); add(t69156, ({ const Value t69154 = y_35209; ({ const Value t69155[] = {Value(2.0)}; invoke(t69154, NM(157), SITE(42611), t69155, uint32_t(1)); }); })); });
}
// fork 130754
Value f4422(Value x_35227, Value box10_35228, Value q2_35229) { Globals& G = *now_; 
Value B12_35230 = ({ Value t69182 = G.BIKES3_3963; element(t69182, get(q2_35229, NM(910), SITE(42623))); });
if (!truthy(B12_35230)) {
return undefined;
}
const Value t69183 = q2_35229; needObject(t69183); Value f3_35231 = get(t69183, NM(166), SITE(42624)); Value hy2_35232 = get(t69183, NM(581), SITE(42625)); Value cx_35233 = ({ Value t69184 = get(box10_35228, NM(0), SITE(42626)); add(t69184, Value((num(get(box10_35228, NM(30), SITE(42627))) / 2.0))); }); double turn4_35234 = (num(({ const Value t69185[] = {({ const Value t69186 = get(q2_35229, NM(341), SITE(42628)); truthy(t69186) ? t69186 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp16_3962, undefined, t69185, uint32_t(3)); })) * 0.12); Value P14_35235 = Value(function(w4423, "P14", 3, {B12_35230, Value(turn4_35234), cx_35233, f3_35231, box10_35228, hy2_35232}, 2));


(void)({ const Value t69187 = x_35227; invoke(t69187, NM(54), SITE(42629), nullptr, uint32_t(0)); });
(void)({ const Value t69189 = ({ const Value t69188 = get(q2_35229, NM(583), SITE(42630)); !t69188.none() ? t69188 : Value(1.0); }); set(x_35227, NM(163), t69189, SITE(42631)); t69189; });
(void)({ const Value t69190 = x_35227; invoke(t69190, NM(141), SITE(42632), nullptr, uint32_t(0)); });
(void)({ const Value t69191 = x_35227; ({ const Value t69192[] = {get(box10_35228, NM(0), SITE(42633)), get(box10_35228, NM(33), SITE(42634)), get(box10_35228, NM(30), SITE(42635)), get(box10_35228, NM(167), SITE(42636))}; invoke(t69191, NM(235), SITE(42637), t69192, uint32_t(4)); }); });
(void)({ const Value t69193 = x_35227; invoke(t69193, NM(262), SITE(42638), nullptr, uint32_t(0)); });
(void)({ const Value t69194 = TX(72); set(x_35227, NM(138), t69194, SITE(42639)); t69194; });
double crown3_35240 = 90.0; double best2_35241 = 1000000000.0;
{ double a2_35270 = 40.0;
for (; (a2_35270 < 110.0); (void)(a2_35270 = (a2_35270 + 2.0))) {
{
const Value t69197 = listOf(({ Value t69196 = get(B12_35230, NM(108), SITE(42640)); f4428(t69196, a2_35270, B12_35230); })); Value h4_35271 = element(t69197, 0.0); Value z_35272 = element(t69197, 1.0); double y_35273 = ((num(get(B12_35230, NM(616), SITE(42641))) - num(h4_35271)) / num(z_35272));
if ((y_35273 < best2_35241)) {
{
(void)(best2_35241 = y_35273);
(void)(crown3_35240 = a2_35270);
}
}
}
} }
(void)({ Value t69198 = get(B12_35230, NM(108), SITE(42642)); Value t69199 = get(B12_35230, NM(30), SITE(42643)); double t69200 = crown3_35240; f4429(t69198, t69199, t69200, 178.0, f4424(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_35229), MISSING, MISSING, x_35227, P14_35235, B12_35230); });
(void)({ Value t69201 = get(B12_35230, NM(108), SITE(42644)); Value t69202 = get(B12_35230, NM(30), SITE(42645)); double t69203 = crown3_35240; Value t69204 = f4424(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_35229); f4429(t69201, t69202, t69203, 178.0, t69204, 1.0, (num(get(B12_35230, NM(30), SITE(42646))) * 0.62), x_35227, P14_35235, B12_35230); });
(void)({ Value t69205 = get(B12_35230, NM(108), SITE(42647)); Value t69206 = get(B12_35230, NM(30), SITE(42648)); double t69207 = crown3_35240; Value t69208 = f4424(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_35229); f4429(t69205, t69206, t69207, 178.0, t69208, (-1.0), (num(get(B12_35230, NM(30), SITE(42649))) * 0.62), x_35227, P14_35235, B12_35230); });
{
double gap3_35274 = (truthy(get(B12_35230, NM(1773), SITE(42650))) ? 0.062 : 0.04); Value sharp_35275 = ({ const Value t69209[] = {Value((1.25 - (std::fabs(num(get(q2_35229, NM(150), SITE(42651)))) / 7.0)))}; call(G.clamp16_3962, undefined, t69209, uint32_t(1)); }); double step4_35276 = (((gap3_35274 / num(get(B12_35230, NM(108), SITE(42652)))) * 180.0) / M_PI); double o_35277 = Jmod(((({ double t69210 = Jmod(num(get(q2_35229, NM(64), SITE(42653))), (gap3_35274 * 10000.0)); (t69210 / num(get(B12_35230, NM(108), SITE(42654)))); }) * 180.0) / M_PI), step4_35276);
if (less(sharp_35275, Value(0.02), 1)) {
{
(void)({ const Value t69212 = ({ Value t69211 = (truthy(get(B12_35230, NM(1773), SITE(42655))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f4424(t69211, (0.85 * num(sharp_35275)), q2_35229); }); set(x_35227, NM(140), t69212, SITE(42656)); t69212; });
{ double a2_35278 = ((crown3_35240 + step4_35276) - Jmod((Jmod(o_35277, step4_35276) + step4_35276), step4_35276));
for (; (a2_35278 < 176.0); (void)(a2_35278 = (a2_35278 + step4_35276))) {
{
double w_35279 = (num(get(B12_35230, NM(30), SITE(42657))) * 0.9); double c2_35280 = (num(get(B12_35230, NM(30), SITE(42658))) * 0.16); const Value t69215 = listOf(({ Value t69214 = get(B12_35230, NM(108), SITE(42659)); f4428(t69214, a2_35278, B12_35230); })); Value h4_35281 = element(t69215, 0.0); Value z_35282 = element(t69215, 1.0); const Value t69217 = listOf(({ Value t69216 = get(B12_35230, NM(108), SITE(42660)); f4428(t69216, (a2_35278 - (step4_35276 * 0.8)), B12_35230); })); Value h22_35283 = element(t69217, 0.0); Value z2_35284 = element(t69217, 1.0);
(void)({ const double t69218 = Jmax(1.0, (((truthy(get(B12_35230, NM(1773), SITE(42661))) ? 0.02 : 0.008) / num(z_35282)) * num(f3_35231))); set(x_35227, NM(144), Value(t69218), SITE(42662)); t69218; });
(void)({ const Value t69219 = x_35227; invoke(t69219, NM(141), SITE(42663), nullptr, uint32_t(0)); });
for (Walk t69220(listed({Value((-1.0)), Value(1.0)})); t69220.next();) { Value e_35285 = t69220.now();
{
(void)({ const Value t69221 = x_35227; ({ Arr* t69222 = array(1); spread(t69222, ({ const Value t69223[] = {Value((num(e_35285) * w_35279)), h4_35281, z_35282}; call(P14_35235, undefined, t69223, uint32_t(3)); })); const Value t69222r = invoke(t69221, NM(148), SITE(42664), t69222->a, uint32_t(t69222->n)); keep(t69222); t69222r; }); });
(void)({ const Value t69224 = x_35227; ({ Arr* t69225 = array(1); spread(t69225, ({ const Value t69226[] = {Value((num(e_35285) * c2_35280)), h22_35283, z2_35284}; call(P14_35235, undefined, t69226, uint32_t(3)); })); const Value t69225r = invoke(t69224, NM(147), SITE(42665), t69225->a, uint32_t(t69225->n)); keep(t69225); t69225r; }); });
}
}
(void)({ const Value t69227 = x_35227; invoke(t69227, NM(145), SITE(42666), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t69228 = get(B12_35230, NM(108), SITE(42667)); double t69229 = (num(get(B12_35230, NM(30), SITE(42668))) * 0.12); double t69230 = crown3_35240; f4429(t69228, Value(t69229), t69230, 178.0, f4424(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_35229), MISSING, MISSING, x_35227, P14_35235, B12_35230); });
}
Value body3_35242 = get(q2_35229, NM(32), SITE(42669));
if (truthy(get(B12_35230, NM(1773), SITE(42670)))) {
{
Value L2_35286 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_35289 = f4430((-1.0), L2_35286, P14_35235); Value ri_35290 = ({ const Value t69231 = f4430(1.0, L2_35286, P14_35235); invoke(t69231, NM(187), SITE(42671), nullptr, uint32_t(0)); }); Value n0_35291 = ({ const Value t69232[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P14_35235, undefined, t69232, uint32_t(3)); }); Value n1_35292 = ({ const Value t69233[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P14_35235, undefined, t69233, uint32_t(3)); });
(void)({ const Value t69234 = x_35227; invoke(t69234, NM(141), SITE(42672), nullptr, uint32_t(0)); });
(void)({ const Value t69235 = x_35227; ({ Arr* t69236 = array(1); spread(t69236, element(le_35289, 0.0)); const Value t69236r = invoke(t69235, NM(148), SITE(42673), t69236->a, uint32_t(t69236->n)); keep(t69236); t69236r; }); });
(void)f4432(le_35289, x_35227);
(void)({ const Value t69237 = x_35227; ({ Arr* t69238 = array(3); spread(t69238, n0_35291); spread(t69238, n1_35292); spread(t69238, element(ri_35290, 0.0)); const Value t69238r = invoke(t69237, NM(340), SITE(42674), t69238->a, uint32_t(t69238->n)); keep(t69238); t69238r; }); });
(void)f4432(ri_35290, x_35227);
(void)({ const Value t69239 = x_35227; invoke(t69239, NM(146), SITE(42675), nullptr, uint32_t(0)); });
Value y02_35293 = element(({ const Value t69240[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P14_35235, undefined, t69240, uint32_t(3)); }), 1.0); Value y12_35294 = element(({ const Value t69241[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P14_35235, undefined, t69241, uint32_t(3)); }), 1.0); Value g_35295 = ({ const Value t69242 = x_35227; ({ const Value t69243[] = {Value(0.0), y02_35293, Value(0.0), y12_35294}; invoke(t69242, NM(233), SITE(42676), t69243, uint32_t(4)); }); });
(void)({ const Value t69244 = g_35295; ({ const Value t69245[] = {Value(0.0), f4424(f4426(body3_35242, Value(1.06)), MISSING, q2_35229)}; invoke(t69244, NM(234), SITE(42677), t69245, uint32_t(2)); }); });
(void)({ const Value t69246 = g_35295; ({ const Value t69247[] = {Value(0.5), f4424(f4426(body3_35242, Value(0.92)), MISSING, q2_35229)}; invoke(t69246, NM(234), SITE(42678), t69247, uint32_t(2)); }); });
(void)({ const Value t69248 = g_35295; ({ const Value t69249[] = {Value(1.0), f4424(f4426(body3_35242, Value(0.7)), MISSING, q2_35229)}; invoke(t69248, NM(234), SITE(42679), t69249, uint32_t(2)); }); });
(void)({ const Value t69250 = g_35295; set(x_35227, NM(49), t69250, SITE(42680)); t69250; });
(void)({ const Value t69251 = x_35227; invoke(t69251, NM(143), SITE(42681), nullptr, uint32_t(0)); });
(void)({ const Value t69252 = f4424(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_35229); set(x_35227, NM(140), t69252, SITE(42682)); t69252; });
(void)({ const double t69253 = 1.2; set(x_35227, NM(144), Value(t69253), SITE(42683)); t69253; });
(void)({ const Value t69254 = x_35227; invoke(t69254, NM(145), SITE(42684), nullptr, uint32_t(0)); });
(void)({ const Value t69255 = f4424(f4426(body3_35242, Value(0.55)), 0.8, q2_35229); set(x_35227, NM(140), t69255, SITE(42685)); t69255; });
(void)({ const double t69256 = 1.0; set(x_35227, NM(144), Value(t69256), SITE(42686)); t69256; });
for (Walk t69257(listed({Value((-1.0)), Value(1.0)})); t69257.next();) { Value e_35302 = t69257.now();
{
(void)({ const Value t69258 = x_35227; invoke(t69258, NM(141), SITE(42687), nullptr, uint32_t(0)); });
for (Walk t69259(L2_35286); t69259.next();) { const Value t69260 = listOf(t69259.now()); Value z_35303 = element(t69260, 0.0); Value w_35304 = element(t69260, 1.0); Value h4_35305 = element(t69260, 2.0);
(void)({ const Value t69261 = x_35227; ({ Arr* t69262 = array(1); spread(t69262, ({ const Value t69263[] = {Value(((num(e_35302) * num(w_35304)) * 0.5)), h4_35305, z_35303}; call(P14_35235, undefined, t69263, uint32_t(3)); })); const Value t69262r = invoke(t69261, NM(147), SITE(42688), t69262->a, uint32_t(t69262->n)); keep(t69262); t69262r; }); });
}
(void)({ const Value t69264 = x_35227; invoke(t69264, NM(145), SITE(42689), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t69265 = listOf(get(B12_35230, NM(411), SITE(42690))); Value a1_35306 = element(t69265, 1.0); Value w_35307 = element(t69265, 2.0); Value up6_35308 = element(t69265, 3.0); Value r_35309 = add(get(B12_35230, NM(108), SITE(42691)), up6_35308); Value base9_35310 = (truthy(({ const Value t69268 = get(B12_35230, NM(227), SITE(42693)); !truthy(t69268) ? t69268 : Value(less(({ Value t69267 = ({ Value t69266 = element(body3_35242, 0.0); add(t69266, element(body3_35242, 1.0)); }); add(t69267, element(body3_35242, 2.0)); }), Value(60.0), 0)); })) ? get(B12_35230, NM(227), SITE(42692)) : body3_35242);
double a0_35311 = 90.0; double m3_35312 = 1000000000.0;
{ double a2_35320 = 40.0;
for (; (a2_35320 < 120.0); (void)(a2_35320 = (a2_35320 + 1.0))) {
{
const Value t69270 = listOf(f4428(r_35309, a2_35320, B12_35230)); Value h4_35321 = element(t69270, 0.0); Value z_35322 = element(t69270, 1.0); double y_35323 = ((num(get(B12_35230, NM(616), SITE(42694))) - num(h4_35321)) / num(z_35322));
if ((y_35323 < m3_35312)) {
{
(void)(m3_35312 = y_35323);
(void)(a0_35311 = a2_35320);
}
}
}
} }
Value L2_35313 = Value(array()); Value R3_35314 = Value(array());
{ double a2_35324 = a0_35311;
for (; less(Value(a2_35324), a1_35306, 2); (void)(a2_35324 = (a2_35324 + 3.0))) {
{
const Value t69272 = listOf(f4428(r_35309, a2_35324, B12_35230)); Value h4_35325 = element(t69272, 0.0); Value z_35326 = element(t69272, 1.0);
(void)({ const Value t69273 = L2_35313; ({ const Value t69274[] = {({ const Value t69275[] = {Value((-num(w_35307))), Value((num(h4_35325) - 0.022)), z_35326}; call(P14_35235, undefined, t69275, uint32_t(3)); })}; invoke(t69273, NM(5), SITE(42695), t69274, uint32_t(1)); }); });
(void)({ const Value t69276 = R3_35314; ({ const Value t69277[] = {({ const Value t69278[] = {w_35307, Value((num(h4_35325) - 0.022)), z_35326}; call(P14_35235, undefined, t69278, uint32_t(3)); })}; invoke(t69276, NM(5), SITE(42696), t69277, uint32_t(1)); }); });
}
} }
double wide4_35315 = (num(element(element(R3_35314, double(i32(num(lengthOf(R3_35314, SITE(42697)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_35233)); Value g_35316 = ({ const Value t69279 = x_35227; ({ const Value t69280[] = {Value((num(cx_35233) - wide4_35315)), Value(0.0), add(cx_35233, Value(wide4_35315)), Value(0.0)}; invoke(t69279, NM(233), SITE(42698), t69280, uint32_t(4)); }); });
for (Walk t69281(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t69281.next();) { const Value t69282 = listOf(t69281.now()); Value t_35327 = element(t69282, 0.0); Value k_35328 = element(t69282, 1.0);
(void)({ const Value t69283 = g_35316; ({ const Value t69284[] = {t_35327, f4424(f4426(base9_35310, k_35328), MISSING, q2_35229)}; invoke(t69283, NM(234), SITE(42699), t69284, uint32_t(2)); }); });
}
Value tip2_35317 = ({ Arr* t69285 = array(2); t69285->push(Value(0.0)); spread(t69285, f4428(r_35309, a0_35311, B12_35230)); const Value t69285r = call(P14_35235, undefined, t69285->a, uint32_t(t69285->n)); keep(t69285); t69285r; }); Value e_35318 = element(R3_35314, 0.0);
(void)({ const Value t69286 = x_35227; invoke(t69286, NM(141), SITE(42700), nullptr, uint32_t(0)); });
(void)({ const Value t69287 = x_35227; ({ Arr* t69288 = array(1); spread(t69288, element(L2_35313, (num(lengthOf(L2_35313, SITE(42701))) - 1.0))); const Value t69288r = invoke(t69287, NM(148), SITE(42702), t69288->a, uint32_t(t69288->n)); keep(t69288); t69288r; }); });
{ double n3_35329 = (num(lengthOf(L2_35313, SITE(42703))) - 1.0);
for (; (n3_35329 >= 0.0); (n3_35329 = (n3_35329 - 1.0))) {
(void)({ const Value t69290 = x_35227; ({ Arr* t69291 = array(1); spread(t69291, element(L2_35313, n3_35329)); const Value t69291r = invoke(t69290, NM(147), SITE(42704), t69291->a, uint32_t(t69291->n)); keep(t69291); t69291r; }); });
} }
(void)({ const Value t69292 = x_35227; ({ Arr* t69293 = array(5); t69293->push(({ Value t69295 = element(element(L2_35313, 0.0), 0.0); add(t69295, Value((({ Value t69294 = element(tip2_35317, 0.0); (num(t69294) - num(element(element(L2_35313, 0.0), 0.0))); }) * 0.1))); })); t69293->push(({ Value t69297 = element(tip2_35317, 1.0); add(t69297, Value((({ Value t69296 = element(e_35318, 1.0); (num(t69296) - num(element(tip2_35317, 1.0))); }) * 0.25))); })); t69293->push(Value(({ Value t69299 = element(tip2_35317, 0.0); (num(t69299) - (({ Value t69298 = element(e_35318, 0.0); (num(t69298) - num(element(tip2_35317, 0.0))); }) * 0.55)); }))); t69293->push(element(tip2_35317, 1.0)); spread(t69293, tip2_35317); const Value t69293r = invoke(t69292, NM(340), SITE(42705), t69293->a, uint32_t(t69293->n)); keep(t69293); t69293r; }); });
(void)({ const Value t69300 = x_35227; ({ Arr* t69301 = array(5); t69301->push(({ Value t69303 = element(tip2_35317, 0.0); add(t69303, Value((({ Value t69302 = element(e_35318, 0.0); (num(t69302) - num(element(tip2_35317, 0.0))); }) * 0.55))); })); t69301->push(element(tip2_35317, 1.0)); t69301->push(Value(({ Value t69305 = element(e_35318, 0.0); (num(t69305) - (({ Value t69304 = element(e_35318, 0.0); (num(t69304) - num(element(tip2_35317, 0.0))); }) * 0.1)); }))); t69301->push(({ Value t69307 = element(tip2_35317, 1.0); add(t69307, Value((({ Value t69306 = element(e_35318, 1.0); (num(t69306) - num(element(tip2_35317, 1.0))); }) * 0.25))); })); spread(t69301, e_35318); const Value t69301r = invoke(t69300, NM(340), SITE(42706), t69301->a, uint32_t(t69301->n)); keep(t69301); t69301r; }); });
for (Walk t69308(R3_35314); t69308.next();) { Value q3_35330 = t69308.now();
(void)({ const Value t69309 = x_35227; ({ Arr* t69310 = array(1); spread(t69310, q3_35330); const Value t69310r = invoke(t69309, NM(147), SITE(42707), t69310->a, uint32_t(t69310->n)); keep(t69310); t69310r; }); });
}
(void)({ const Value t69311 = x_35227; invoke(t69311, NM(146), SITE(42708), nullptr, uint32_t(0)); });
(void)({ const Value t69312 = g_35316; set(x_35227, NM(49), t69312, SITE(42709)); t69312; });
(void)({ const Value t69313 = x_35227; invoke(t69313, NM(143), SITE(42710), nullptr, uint32_t(0)); });
(void)({ const Value t69314 = f4424(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_35229); set(x_35227, NM(140), t69314, SITE(42711)); t69314; });
(void)({ const double t69315 = 1.2; set(x_35227, NM(144), Value(t69315), SITE(42712)); t69315; });
(void)({ const Value t69316 = x_35227; invoke(t69316, NM(145), SITE(42713), nullptr, uint32_t(0)); });
Value sh3_35319 = ({ const Value t69317 = x_35227; ({ const Value t69318[] = {Value(0.0), element(tip2_35317, 1.0), Value(0.0), ({ Value t69321 = element(tip2_35317, 1.0); add(t69321, Value((({ Value t69320 = ({ Value t69319 = get(box10_35228, NM(33), SITE(42714)); add(t69319, get(box10_35228, NM(167), SITE(42715))); }); (num(t69320) - num(element(tip2_35317, 1.0))); }) * 0.6))); })}; invoke(t69317, NM(233), SITE(42716), t69318, uint32_t(4)); }); });
(void)({ const Value t69322 = sh3_35319; ({ const Value t69323[] = {Value(0.0), TX(2530)}; invoke(t69322, NM(234), SITE(42717), t69323, uint32_t(2)); }); });
(void)({ const Value t69324 = sh3_35319; ({ const Value t69325[] = {Value(0.35), TX(2531)}; invoke(t69324, NM(234), SITE(42718), t69325, uint32_t(2)); }); });
(void)({ const Value t69326 = sh3_35319; ({ const Value t69327[] = {Value(1.0), TX(2532)}; invoke(t69326, NM(234), SITE(42719), t69327, uint32_t(2)); }); });
(void)({ const Value t69328 = sh3_35319; set(x_35227, NM(49), t69328, SITE(42720)); t69328; });
(void)({ const Value t69329 = x_35227; invoke(t69329, NM(143), SITE(42721), nullptr, uint32_t(0)); });
(void)({ const Value t69330 = f4424(f4426(base9_35310, Value(0.45)), 0.7, q2_35229); set(x_35227, NM(140), t69330, SITE(42722)); t69330; });
(void)({ const double t69331 = 1.0; set(x_35227, NM(144), Value(t69331), SITE(42723)); t69331; });
for (Walk t69332(listed({Value((-1.0)), Value(1.0)})); t69332.next();) { Value s2_35331 = t69332.now();
{
(void)({ const Value t69333 = x_35227; invoke(t69333, NM(141), SITE(42724), nullptr, uint32_t(0)); });
{ double a2_35332 = (a0_35311 + 3.0);
for (; less(Value(a2_35332), a1_35306, 2); (void)(a2_35332 = (a2_35332 + 3.0))) {
{
const Value t69335 = listOf(f4428(r_35309, a2_35332, B12_35230)); Value h4_35333 = element(t69335, 0.0); Value z_35334 = element(t69335, 1.0);
(void)({ const Value t69336 = x_35227; ({ Arr* t69337 = array(1); spread(t69337, ({ const Value t69338[] = {Value(((num(s2_35331) * num(w_35307)) * 0.86)), Value((num(h4_35333) - 0.014)), z_35334}; call(P14_35235, undefined, t69338, uint32_t(3)); })); const Value t69337r = invoke(t69336, NM(147), SITE(42725), t69337->a, uint32_t(t69337->n)); keep(t69337); t69337r; }); });
}
} }
(void)({ const Value t69339 = x_35227; invoke(t69339, NM(145), SITE(42726), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t69340 = x_35227; invoke(t69340, NM(61), SITE(42727), nullptr, uint32_t(0)); });
return undefined;
}
// P14 134308
Value w4447(const Call& c) { (void)c;   const Value cx_35508 = c.fn->held_()[0]; const Value k_35507 = c.fn->held_()[1]; const Value cy_35509 = c.fn->held_()[2];  Value X_35523 = c[0]; Value Y_35524 = c[1]; 
return listed({add(cx_35508, Value((num(X_35523) * num(k_35507)))), Value((num(cy_35509) - (num(Y_35524) * num(k_35507))))});
}
// function 143356
Value w4586(const Call& c) { (void)c;   const Value l_36193 = c.fn->held_()[0]; const double n3_36195 = num(c.fn->held_()[1]);  Value __36197 = c[0]; Value k_36198 = c[1]; 
return element(l_36193, ({ Value t71108 = add(Value(n3_36195), k_36198); Jmod(num(t71108), num(lengthOf(l_36193, SITE(44096)))); }));
}
// ev 143728
Value f4635(Value n3_36317) { 
return glue({n3_36317, TX(2796), (less(n3_36317, Value(1.0), 1) ? TX(483) : TX(26))});
}
// function 143796
Value w4647(const Call& c) { (void)c;   const Value c2_36336 = c.fn->held_()[0];  Value x_36337 = c[0]; 
return Value(({ Value t71528 = get(x_36337, NM(1), SITE(44461)); equal(t71528, ({ Value t71526; t71526 = ({ const Value t71527 = get(c2_36336, NM(1841), SITE(44462)); if (t71527.none()) goto L71525; get(t71527, NM(376), SITE(44463)); }); L71525: t71526; })); }));
}
// function 145699
Value w4759(const Call& c) { (void)c;     Value l_36751 = c[0]; 
return get(l_36751, NM(1954), SITE(45626));
}
// othersRun 145841
Value f4778(Value s2_36794, Value e_36795, Value mine5_36796) { Globals& G = *now_; 
Value l_36797 = get(e_36795, NM(2004), SITE(45864)); Value next3_36798 = Value(array());
{ double k_36799 = 0.0;
for (; ({ double t73128 = k_36799; less(Value(t73128), lengthOf(l_36797, SITE(45865)), 0); }); (void)(k_36799 = (k_36799 + 2.0))) {
{
Value x_36800 = element(l_36797, k_36799); Value y_36801 = element(l_36797, (k_36799 + 1.0));
if ((equal(x_36800, TX(2726)) || equal(y_36801, TX(2726)))) {
{
(void)({ const Value t73129 = next3_36798; ({ const Value t73130[] = {mine5_36796}; invoke(t73129, NM(5), SITE(45866), t73130, uint32_t(1)); }); });
continue;
}
}
Value w_36802 = (truthy(y_36801) ? f4780(s2_36794, e_36795, x_36800, y_36801) : x_36800);
if (equal(get(e_36795, NM(9), SITE(45867)), TX(518))) {
(void)({ const Value t73131[] = {s2_36794, e_36795, w_36802, Value(10.0)}; call(G.gain_4524, undefined, t73131, uint32_t(4)); });
}
(void)({ const Value t73132 = next3_36798; ({ const Value t73133[] = {w_36802}; invoke(t73132, NM(5), SITE(45868), t73133, uint32_t(1)); }); });
}
} }
return next3_36798;
}
// p 145905
Value f4790(Value s2_36843) { 
return ({ const Value t73269 = ({ Value t73267; t73267 = ({ const Value t73268 = get(s2_36843, NM(1875), SITE(46031)); if (t73268.none()) goto L73266; get(t73268, NM(2025), SITE(46032)); }); L73266: t73267; }); truthy(t73269) ? t73269 : Value(0.0); });
}
// crash 146099
Value f4796(Value s2_36889, Value e_36890, Value car3_36891, double kmh_36892, Value notes_36893, Value out8_36894) { Globals& G = *now_; 
Value c2_36895 = ({ Value t73518 = G.CARS4_4344; element(t73518, get(car3_36891, NM(92), SITE(46350))); }); Value part_36896 = ({ const Value t73519[] = {Value(Jpow((kmh_36892 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp29_4329, undefined, t73519, uint32_t(3)); }); double v0_36897 = (truthy(c2_36895) ? f4664(car3_36891) : 0.0); Value body0_36898 = get(car3_36891, NM(32), SITE(46351)); Value cost_36899 = (truthy(c2_36895) ? ({ const Value t73520[] = {({ Value t73522 = ({ const Value t73521[] = {get(car3_36891, NM(92), SITE(46352)), Value((90.0 * num(part_36896)))}; call(G.bodyBill_4417, undefined, t73521, uint32_t(2)); }); add(t73522, Value(((num(part_36896) * num(get(c2_36895, NM(1914), SITE(46353)))) * 0.15))); })}; call(G.round52_4334, undefined, t73520, uint32_t(1)); }) : Value(0.0)); bool tot_36900 = (truthy(c2_36895) ? less(cost_36899, Value((v0_36897 * 0.75)), 1) : less(part_36896, Value(0.5), 1));
(void)({ const Value t73523[] = {s2_36889, Value((tot_36900 ? (-3.0) : (-1.0)))}; call(G.known2_4404, undefined, t73523, uint32_t(2)); });
(void)f4732(s2_36889, TX(1794), undefined);
(void)({ const bool t73524 = true; set(out8_36894, NM(1422), Value(t73524), SITE(46354)); t73524; });
(void)({ const double t73526 = Jmax((tot_36900 ? 5.0 : 30.0), ({ Value t73525 = get(car3_36891, NM(32), SITE(46355)); (num(t73525) - (90.0 * num(part_36896))); })); set(car3_36891, NM(32), Value(t73526), SITE(46356)); t73526; });
if ((less(part_36896, Value(0.25), 1) || tot_36900)) {
(void)({ const Value t73528 = out8_36894; Value t73527 = get(t73528, NM(2029), SITE(46357)); if (!truthy(t73527)) { t73527 = (tot_36900 ? TX(3135) : TX(3136)); set(t73528, NM(2029), t73527, SITE(46358)); } t73527; });
}
(void)({ const Value t73529 = get(e_36890, NM(1939), SITE(46359)); ({ const Value t73530[] = {(tot_36900 ? TX(3137) : TX(3138))}; invoke(t73529, NM(5), SITE(46360), t73530, uint32_t(1)); }); });
if (truthy(({ const Value t73531 = get(e_36890, NM(890), SITE(46361)); !truthy(t73531) ? t73531 : Value(!truthy(get(e_36890, NM(14), SITE(46362)))); }))) {
{
(void)({ const Value t73532 = notes_36893; ({ const Value t73533[] = {TX(3139)}; invoke(t73532, NM(5), SITE(46363), t73533, uint32_t(1)); }); });
(void)({ const Value t73534[] = {s2_36889, Value((-12.0))}; call(G.known2_4404, undefined, t73534, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_36891, NM(1878), SITE(46364)))) {
{
Value bill_36901 = ({ const Value t73535[] = {Value(Jmin(num(get(car3_36891, NM(1927), SITE(46365))), num(cost_36899)))}; call(G.round52_4334, undefined, t73535, uint32_t(1)); });
(void)f4660(s2_36889, Value((-num(bill_36901))), TX(2905));
(void)({ const Value t73536 = notes_36893; ({ const Value t73537[] = {glue({({ const Value t73538[] = {bill_36901}; call(G.money_4333, undefined, t73538, uint32_t(1)); }), TX(3140)})}; invoke(t73536, NM(5), SITE(46366), t73537, uint32_t(1)); }); });
(void)({ const Value t73539[] = {s2_36889, glue({TX(3141), (truthy(get(e_36890, NM(14), SITE(46369))) ? glue({get(({ Value t73540 = G.RIVALS_4387; element(t73540, get(e_36890, NM(936), SITE(46367))); }), NM(97), SITE(46368)), TX(3142)}) : TX(3143)), TX(190), ({ const Value t73541[] = {get(car3_36891, NM(92), SITE(46370))}; call(G.carName_4350, undefined, t73541, uint32_t(1)); }), TX(3144), Value(Jround(kmh_36892)), TX(3145), ({ const Value t73542[] = {bill_36901}; call(G.money_4333, undefined, t73542, uint32_t(1)); }), TX(2645)}), TX(2598)}; call(G.note_4400, undefined, t73539, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t73543 = get(e_36890, NM(826), SITE(46371)); !truthy(t73543) ? t73543 : Value(!truthy(get(e_36890, NM(2036), SITE(46372)))); }))) {
{
({ const Value t73544 = s2_36889; const Value t73546 = get(t73544, NM(1928), SITE(46373)); const double t73547 = (num(t73546) + 1.0); set(t73544, NM(1928), Value(t73547), SITE(46374)); t73547; });
(void)({ const double t73548 = 0.0; set(s2_36889, NM(1751), Value(t73548), SITE(46375)); t73548; });
(void)({ const double t73549 = Jmin(5.0, num(add(get(s2_36889, NM(1927), SITE(46376)), Value(1.0)))); set(s2_36889, NM(1927), Value(t73549), SITE(46377)); t73549; });
if (less(get(s2_36889, NM(1928), SITE(46378)), Value(3.0), 3)) {
{
(void)({ const Value t73551 = add(({ const Value t73550[] = {s2_36889}; call(G.stamp2_4429, undefined, t73550, uint32_t(1)); }), Value(12.0)); set(s2_36889, NM(1929), t73551, SITE(46379)); t73551; });
}
}
if (tot_36900) {
{
double v_36902 = (truthy(get(car3_36891, NM(1990), SITE(46382))) ? 0.0 : Jmax(0.0, ({ Value t73552 = get(e_36890, NM(2007), SITE(46380)); (num(t73552) - num(get(e_36890, NM(74), SITE(46381)))); })));
(void)f4660(s2_36889, Value(v_36902), TX(3095));
(void)({ const Value t73555 = ({ const Value t73553 = get(s2_36889, NM(1375), SITE(46383)); ({ const Value t73554[] = {Value(function(w4797, "", 1, {car3_36891}, 2))}; invoke(t73553, NM(4), SITE(46384), t73554, uint32_t(1)); }); }); set(s2_36889, NM(1375), t73555, SITE(46385)); t73555; });
(void)({ const bool t73557 = ({ const bool t73556 = true; set(e_36890, NM(1422), Value(t73556), SITE(46386)); t73556; }); set(e_36890, NM(908), Value(t73557), SITE(46387)); t73557; });
(void)({ const Value t73558 = notes_36893; ({ const Value t73559[] = {(truthy(get(car3_36891, NM(1990), SITE(46388))) ? TX(3146) : glue({TX(3147), ({ const Value t73560[] = {Value(v_36902)}; call(G.money_4333, undefined, t73560, uint32_t(1)); }), TX(3148)}))}; invoke(t73558, NM(5), SITE(46389), t73559, uint32_t(1)); }); });
(void)({ const Value t73561[] = {s2_36889, glue({TX(3149), ({ const Value t73562[] = {get(car3_36891, NM(92), SITE(46390)), ({ const Value t73563[] = {e_36890, car3_36891}; call(G.foreign_4356, undefined, t73563, uint32_t(2)); })}; call(G.the_4354, undefined, t73562, uint32_t(2)); }), TX(3144), Value(Jround(kmh_36892)), TX(3150), ({ const Value t73564[] = {Value(v_36902)}; call(G.money_4333, undefined, t73564, uint32_t(1)); }), TX(3151)}), TX(2598)}; call(G.note_4400, undefined, t73561, uint32_t(3)); });
}
} else {
{
double v_36904 = Jmax(0.0, (num(cost_36899) - num(get(e_36890, NM(74), SITE(46391)))));
(void)f4660(s2_36889, Value((-Jmin(num(cost_36899), num(get(e_36890, NM(74), SITE(46392)))))), TX(2905));
(void)({ const Value t73565 = body0_36898; set(car3_36891, NM(32), t73565, SITE(46393)); t73565; });
(void)({ const Value t73567 = add(({ const Value t73566[] = {s2_36889}; call(G.stamp2_4429, undefined, t73566, uint32_t(1)); }), Value(1.0)); set(car3_36891, NM(904), t73567, SITE(46394)); t73567; });
(void)({ const Value t73570 = glue({({ const Value t73568[] = {get(car3_36891, NM(92), SITE(46395)), ({ const Value t73569[] = {e_36890, car3_36891}; call(G.foreign_4356, undefined, t73569, uint32_t(2)); })}; call(G.The_4355, undefined, t73568, uint32_t(2)); }), TX(3152)}); set(car3_36891, NM(1802), t73570, SITE(46396)); t73570; });
(void)({ const Value t73571 = notes_36893; ({ const Value t73572[] = {glue({TX(3153), ({ const Value t73573[] = {Value(v_36904)}; call(G.money_4333, undefined, t73573, uint32_t(1)); }), TX(3154), ({ const Value t73574[] = {Value(Jmin(num(cost_36899), num(get(e_36890, NM(74), SITE(46397)))))}; call(G.money_4333, undefined, t73574, uint32_t(1)); }), TX(2645)})}; invoke(t73571, NM(5), SITE(46398), t73572, uint32_t(1)); }); });
(void)({ const Value t73575[] = {s2_36889, glue({TX(3155), Value(Jround(kmh_36892)), TX(3156), ({ const Value t73576[] = {Value(v_36904)}; call(G.money_4333, undefined, t73576, uint32_t(1)); }), TX(3157)}), TX(2598)}; call(G.note_4400, undefined, t73575, uint32_t(3)); });
}
}
}
} else {
{
(void)({ const Value t73577 = notes_36893; ({ const Value t73578[] = {(truthy(get(e_36890, NM(826), SITE(46399))) ? TX(3158) : TX(3159))}; invoke(t73577, NM(5), SITE(46400), t73578, uint32_t(1)); }); });
(void)({ const Value t73579[] = {s2_36889, (tot_36900 ? glue({TX(3149), ({ const Value t73580[] = {get(car3_36891, NM(92), SITE(46401)), ({ const Value t73581[] = {e_36890, car3_36891}; call(G.foreign_4356, undefined, t73581, uint32_t(2)); })}; call(G.the_4354, undefined, t73580, uint32_t(2)); }), TX(3144), Value(Jround(kmh_36892)), TX(3160), (truthy(get(e_36890, NM(826), SITE(46402))) ? TX(3161) : TX(3162))}) : glue({TX(3155), Value(Jround(kmh_36892)), TX(3163), ({ const Value t73582[] = {get(car3_36891, NM(92), SITE(46403)), ({ const Value t73583[] = {e_36890, car3_36891}; call(G.foreign_4356, undefined, t73583, uint32_t(2)); })}; call(G.the_4354, undefined, t73582, uint32_t(2)); }), TX(2606), (truthy(get(e_36890, NM(826), SITE(46404))) ? TX(3164) : TX(3165))})), TX(2598)}; call(G.note_4400, undefined, t73579, uint32_t(3)); });
if (tot_36900) {
{
Value v_36905 = (truthy(get(car3_36891, NM(1990), SITE(46407))) ? Value(0.0) : ({ const Value t73584[] = {Value((num(get(({ Value t73585 = G.CARS4_4344; element(t73585, get(car3_36891, NM(92), SITE(46405))); }), NM(1910), SITE(46406))) * 0.12))}; call(G.round52_4334, undefined, t73584, uint32_t(1)); }));
(void)f4660(s2_36889, v_36905, TX(3166));
(void)({ const Value t73588 = ({ const Value t73586 = get(s2_36889, NM(1375), SITE(46408)); ({ const Value t73587[] = {Value(function(w4798, "", 1, {car3_36891}, 2))}; invoke(t73586, NM(4), SITE(46409), t73587, uint32_t(1)); }); }); set(s2_36889, NM(1375), t73588, SITE(46410)); t73588; });
(void)({ const bool t73590 = ({ const bool t73589 = true; set(e_36890, NM(1422), Value(t73589), SITE(46411)); t73589; }); set(e_36890, NM(908), Value(t73590), SITE(46412)); t73590; });
(void)({ const Value t73591 = notes_36893; ({ const Value t73592[] = {(truthy(get(car3_36891, NM(1990), SITE(46413))) ? TX(3167) : glue({TX(3168), ({ const Value t73593[] = {v_36905}; call(G.money_4333, undefined, t73593, uint32_t(1)); }), TX(2645)}))}; invoke(t73591, NM(5), SITE(46414), t73592, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 146397
Value w4820(const Call& c) { (void)c;   const Value c2_36997 = c.fn->held_()[0];  Value x_36999 = c[0]; 
return Value(!equal(x_36999, c2_36997));
}
// function 147555
Value w4911(const Call& c) { (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p3_37319 = c[0]; 
(void)({ const Value t74978 = p3_37319; ({ const Value t74979[] = {Value((-0.21)), Value((truthy(get(s2_37276, NM(2066), SITE(47602))) ? 0.0 : (-0.62))), Value(function(w4912, "", 1, {s2_37276}, 2))}; invoke(t74978, NM(410), SITE(47603), t74979, uint32_t(3)); }); });
return undefined;
}
// function 147590
Value w4926(const Call& c) { (void)c;     Value p2_37340 = c[0]; 
(void)({ const Value t75028 = p2_37340; ({ const Value t75029[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3562)}; invoke(t75028, NM(108), SITE(47632), t75029, uint32_t(5)); }); });
(void)({ const Value t75030 = p2_37340; ({ const Value t75031[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3591)}; invoke(t75030, NM(108), SITE(47633), t75031, uint32_t(5)); }); });
(void)({ const Value t75032 = p2_37340; ({ const Value t75033[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3592)}; invoke(t75032, NM(108), SITE(47634), t75033, uint32_t(5)); }); });
(void)({ const Value t75034 = p2_37340; ({ const Value t75035[] = {TX(3593), Value(0.46), Value(1.45), Value(0.12), TX(3594)}; invoke(t75034, NM(104), SITE(47635), t75035, uint32_t(5)); }); });
(void)({ const Value t75036 = p2_37340; ({ const Value t75037[] = {TX(3595), Value(0.46), Value(1.32), Value(0.055), TX(3594), TX(34), Value(500.0)}; invoke(t75036, NM(104), SITE(47636), t75037, uint32_t(7)); }); });
(void)({ const Value t75038 = p2_37340; ({ const Value t75039[] = {Value(0.83), Value(1.0), Value(0.028), TX(3596)}; invoke(t75038, NM(94), SITE(47637), t75039, uint32_t(4)); }); });
return undefined;
}
// act4 150997
Value f5211(Value id_38271, Value c2_38272, Value ACTS2_38273) { Globals& G = *now_; 
Value G15_38274 = get(c2_38272, NM(404), SITE(49043)); Value me_38275 = ({ Obj* t77560 = object(3); copyInto(t77560, c2_38272); t77560->put(NM(889), TX(2726)); t77560->put(NM(1340), TX(4084)); Value{t77560}; });
Value own8_38276 = ({ const bool t77561 = !truthy(get(G15_38274, NM(1114), SITE(49044))); !t77561 ? Value(t77561) : f4982(id_38271, me_38275, ACTS2_38273); });
if (truthy(own8_38276)) {
return ({ const Value t77562[] = {own8_38276}; call(G.talk_4762, undefined, t77562, uint32_t(1)); });
}
if (truthy(({ const Value t77563 = get(G15_38274, NM(1114), SITE(49045)); truthy(t77563) ? t77563 : Value(!truthy(element(ACTS2_38273, id_38271))); }))) {
return (truthy(({ const Value t77564 = get(G15_38274, NM(1114), SITE(49046)); !truthy(t77564) ? t77564 : Value(equal(id_38271, TX(2586))); })) ? null : null);
}
Value a2_38277 = ({ const Value t77565 = ACTS2_38273; const Value t77566 = element(t77565, id_38271); ({ const Value t77567[] = {me_38275}; call(t77566, t77565, t77567, uint32_t(1)); }); });
return (truthy(get(a2_38277, NM(353), SITE(49049))) ? null : ({ const Value t77568[] = {({ const Value t77569[] = {a2_38277, ({ Value t77571; t77571 = ({ const Value t77572 = get(c2_38272, NM(529), SITE(49047)); if (t77572.none()) goto L77570; get(t77572, NM(426), SITE(49048)); }); L77570: t77571; })}; call(G.hired_4763, undefined, t77569, uint32_t(2)); })}; call(G.talk_4762, undefined, t77568, uint32_t(1)); }));
}
Value w5211(const Call& c) { (void)c;  return Value(f5211(c[0], c[1], c[2])); }
// fx 152018
Value w5309(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38566 = c.fn->held_()[0]; const Value t_38574 = c.fn->held_()[1]; const double len_38569 = num(c.fn->held_()[2]); const double dx_38575 = num(c.fn->held_()[3]);  Value x__38578 = c[0]; Value V3_38579 = c[1]; 
return ({ const Value t78229[] = {x__38578, V3_38579, G15_38566, t_38574, Value((0.6 * (1.0 - (0.5 * num(({ const Value t78230[] = {t_38574, Value(6.0), Value(len_38569)}; call(G.S19_4773, undefined, t78230, uint32_t(3)); })))))), Value(dx_38575)}; call(G.fumes2_4806, undefined, t78229, uint32_t(6)); });
}
// at 152073
Value w5331(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_38643 = num(c.fn->held_()[0]); const Value d_38647 = c.fn->held_()[1]; const Value P14_38641 = c.fn->held_()[2]; const Value G15_38642 = c.fn->held_()[3];  Value t_38651 = c[0]; 
Value dx_38652 = f5329(t_38651, hit2_38643); double push_38653 = ({ Value t78344 = ({ const Value t78342[] = {t_38651, Value(hit2_38643), Value((hit2_38643 + 0.3))}; call(G.S19_4773, undefined, t78342, uint32_t(3)); }); (num(t78344) * (1.0 - (0.25 * num(({ const Value t78343[] = {t_38651, Value((hit2_38643 + 0.3)), Value((hit2_38643 + 0.8))}; call(G.S19_4773, undefined, t78343, uint32_t(3)); }))))); }); Value M7_38654 = ({ const Value t78347 = listed({({ const Value t78345 = d_38647; ({ const Value t78346[] = {t_38651}; invoke(t78345, NM(6), SITE(49505), t78346, uint32_t(1)); }); })}); ({ const Value t78348[] = {global(NM(481), SITE(49506))}; invoke(t78347, NM(4), SITE(49507), t78348, uint32_t(1)); }); });
if (truthy(element(M7_38654, 0.0))) {
{
if ((({ Value t78349 = get(element(M7_38654, 0.0), NM(93), SITE(49508)); equal(t78349, ({ 0.0; undefined; })); }) && less(t_38651, Value(8.0), 0))) {
(void)({ const Value t78350 = TX(935); set(element(M7_38654, 0.0), NM(10), t78350, SITE(49509)); t78350; });
(void)({ const Value t78351 = TX(4163); set(element(M7_38654, 0.0), NM(131), t78351, SITE(49510)); t78351; });
}
}
}
Value a2_38655 = ({ Value t78352 = listed({listed({Value(0.0), add(get(P14_38641, NM(272), SITE(49511)), Value(0.5)), TX(51)}), listed({Value(4.4), add(get(P14_38641, NM(272), SITE(49512)), Value(0.5)), TX(51)}), listed({Value(6.6), add(get(P14_38641, NM(110), SITE(49513)), Value(0.9)), TX(778)}), listed({Value(9.0), add(get(P14_38641, NM(110), SITE(49514)), Value(0.9)), TX(779)}), listed({Value(10.4), add(get(P14_38641, NM(110), SITE(49515)), Value(0.4)), TX(778)})}); f4980(t_38651, TX(2535), t78352, made(SHAPE(177), {Value((-1.0))})); }); Value b_38656 = ({ Value t78353 = listed({listed({Value(0.0), add(get(P14_38641, NM(272), SITE(49516)), Value(1.2)), TX(51)}), listed({Value(5.0), add(get(P14_38641, NM(272), SITE(49517)), Value(1.2)), TX(51)}), listed({Value(7.4), add(get(P14_38641, NM(110), SITE(49518)), Value(2.0)), TX(1105)}), listed({Value(10.0), add(get(P14_38641, NM(110), SITE(49519)), Value(2.0)), TX(779)})}); f4980(t_38651, TX(4164), t78353, made(SHAPE(177), {Value((-1.0))})); }); Value r_38657 = ({ Value t78354 = listed({listed({Value(0.0), Value((num(get(P14_38641, NM(37), SITE(49520))) - 0.6)), TX(51)}), listed({Value(6.2), Value((num(get(P14_38641, NM(37), SITE(49521))) - 0.6)), TX(51)}), listed({Value(7.4), add(get(P14_38641, NM(168), SITE(49522)), Value(0.35)), TX(752)}), listed({Value(8.9), add(get(P14_38641, NM(168), SITE(49523)), Value(0.35)), TX(778)}), listed({Value(9.8), add(get(P14_38641, NM(168), SITE(49524)), Value(0.35)), TX(978)}), listed({Value(10.6), add(get(P14_38641, NM(168), SITE(49525)), Value(0.35)), TX(752)})}); f4980(t_38651, TX(2620), t78354, made(SHAPE(177), {Value(1.0)})); });
if (less(t_38651, Value(10.2), 1)) {
(void)({ const double t78355 = 1.0; set(r_38657, NM(642), Value(t78355), SITE(49526)); t78355; });
}
if ((({ Value t78356 = get(r_38657, NM(93), SITE(49527)); equal(t78356, ({ 0.0; undefined; })); }) || less(t_38651, Value(6.3), 1))) {
(void)({ const Value t78357 = TX(2620); set(r_38657, NM(70), t78357, SITE(49528)); t78357; });
}
return made(SHAPE(880), {made(SHAPE(881), {dx_38652, Value((num(dx_38652) / 0.33)), Value((num(dx_38652) / 0.33)), Value(0.0), Value(false)}), ({ const Value t78359 = ({ Arr* t78358 = array(4); spread(t78358, M7_38654); t78358->push(a2_38655); t78358->push(b_38656); t78358->push(r_38657); Value{t78358}; }); ({ const Value t78360[] = {Value(function(w5332, "", 1, {P14_38641}, 2))}; invoke(t78359, NM(4), SITE(49529), t78360, uint32_t(1)); }); }), listed({Value(function(w5333, "", 1, {P14_38641, Value(push_38653)}, 2))}), listed({Value(function(w5334, "", 1, {P14_38641, Value(push_38653), t_38651}, 2))}), Value(function(w5337, "fx", 2, {Value(hit2_38643), t_38651, G15_38642, P14_38641}, 2))});
}
// paint3 152329
Value f5397(Value c2_38850) { 
Value old3_38851 = ({ const Value t78744 = get(c2_38850, NM(80), SITE(49795)); !t78744.none() ? t78744 : Value(0.0); }); Value wild3_38852 = ({ const bool t78747 = equal(Value(kindOf(get(c2_38850, NM(1002), SITE(49796)))), TX(88)); !t78747 ? Value(t78747) : ({ const Value t78745 = get(c2_38850, NM(1002), SITE(49797)); ({ const Value t78746[] = {TX(4207)}; invoke(t78745, NM(331), SITE(49798), t78746, uint32_t(1)); }); }); });
return ((equal(get(c2_38850, NM(889), SITE(49799)), TX(2730)) && !truthy(wild3_38852)) ? f5398(c2_38850, old3_38851) : f5406(c2_38850, old3_38851, wild3_38852));
}
// function 162092
Value w5696(const Call& c) { Globals& G = *now_; (void)c;     Value k_40051 = c[0]; 
return glue({TX(4512), Value(((num(k_40051) * 4.0) + 0.5)), TX(4513), Value((11.0 - (2.5 * num(k_40051)))), TX(4514), Value((4.0 + (2.5 * num(k_40051)))), TX(4515), Value((less(k_40051, get(G.S36_5175, NM(401), SITE(51898)), 2) ? 1.0 : 0.28)), TX(4516)});
}
// contains 10
Value w5726(const Call& c) { (void)c;      
return Value(false);
}
// shell 59
Value w5740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t82199; t82199 = ({ const Value t82201 = ({ const Value t82200 = get(global(NM(1092), SITE(52911)), NM(2328), SITE(52912)); if (t82200.none()) goto L82198; get(t82200, NM(2329), SITE(52913)); }); if (t82201.none()) goto L82198; get(t82201, NM(1839), SITE(52914)); }); L82198: t82199; });
}
// event 128
Value w5758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_40193 = c[0]; Value d_40194 = c[1]; 
if (!truthy(get(self, NM(81), SITE(53016)))) {
return undefined;
}
Value at14_40195 = undefined;
{ try {
(void)(at14_40195 = ({ Value t82324; t82324 = ({ const Value t82325 = self; const Value t82326 = get(t82325, NM(499), SITE(53017)); if (t82326.none()) goto L82323; call(t82326, t82325, nullptr, uint32_t(0)); }); L82323: t82324; }));
}
 catch (Thrown& t82322) { (void)t82322; 
} }
(void)({ const Value t82327 = self; ({ const Value t82328[] = {made(SHAPE(1019), {k_40193, at14_40195, d_40194})}; invoke(t82327, NM(5), SITE(53018), t82328, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(586), SITE(53019)), SITE(53020)), Value(30.0), 1) || equal(k_40193, TX(4672))) || equal(k_40193, TX(2594)))) {
(void)({ const bool t82329 = true; set(self, NM(2355), Value(t82329), SITE(53021)); t82329; });
}
return undefined;
}
// X 2029
double f5975(double v_41233, double vmax_41226, Value w_41220) { 
return ((v_41233 / vmax_41226) * num(w_41220));
}
// topOf2 2078
Value f5983(Value km_41286, Value U2_41253) { 
return (f5982(U2_41253) ? Value((std::ceil(((num(km_41286) / 1.609) / 20.0)) * 20.0)) : km_41286);
}
// function 2729
Value w6031(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41601 = c.fn->held_()[0]; const Value N8_41606 = c.fn->held_()[1];  Value f3_41610 = c[0]; Value i_41611 = c[1]; 
return ({ const Value t85696 = p_41601; ({ const Value t85697[] = {element(element(get(self, NM(1135), SITE(55699)), i_41611), 0.0), element(element(get(self, NM(1135), SITE(55700)), i_41611), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_41610, N8_41606}; invoke(t85696, NM(2470), SITE(55701), t85697, uint32_t(7)); }); });
}
// function 2945
Value w6051(const Call& c) { (void)c;   const Value p_41729 = c.fn->held_()[0];  const Value t85991 = listOf(c[0]); Value c2_41740 = element(t85991, 0.0); Value on13_41741 = element(t85991, 1.0); Value i_41742 = c[1]; 
return ({ const Value t85992 = p_41729; ({ const Value t85993[] = {Value((38.0 + (num(i_41742) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_41741) ? c2_41740 : TX(5007))}; invoke(t85992, NM(212), SITE(55877), t85993, uint32_t(6)); }); });
}
// back 2963
Value w6052(const Call& c) { (void)c;   const Value DIN3_41254 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1];  Value p_41747 = c[0]; Value S37_41748 = c[1]; Value D9_41749 = c[2]; 
Value W8_41750 = TX(5145); Value x_41751 = get(p_41747, NM(0), SITE(55878));
(void)({ const Value t85994 = p_41747; ({ const Value t85995[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t85996 = p_41747; ({ const Value t85997[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5024), TX(5134), TX(5146)}; invoke(t85996, NM(1043), SITE(55879), t85997, uint32_t(7)); }); }), TX(5147), Value(1.3)}; invoke(t85994, NM(250), SITE(55880), t85995, uint32_t(5)); }); });
(void)({ const Value t85998 = p_41747; ({ const Value t85999[] = {Value(38.0), Value(0.0), Value(95.6), TX(5148)}; invoke(t85998, NM(215), SITE(55881), t85999, uint32_t(4)); }); });
(void)({ const Value t86000 = p_41747; ({ const Value t86001[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t86002 = p_41747; ({ const Value t86003[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t86002, NM(1028), SITE(55882), t86003, uint32_t(3)); }); })}; invoke(t86000, NM(313), SITE(55883), t86001, uint32_t(5)); }); });
(void)({ const Value t86004 = p_41747; ({ const Value t86005[] = {Value(38.0), Value(0.0), Value(91.0), TX(5149)}; invoke(t86004, NM(215), SITE(55884), t86005, uint32_t(4)); }); });
(void)({ const Value t86006 = p_41747; ({ const Value t86007[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t86008 = p_41747; ({ const Value t86009[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5150), TX(5151)}; invoke(t86008, NM(1043), SITE(55885), t86009, uint32_t(6)); }); })}; invoke(t86006, NM(215), SITE(55886), t86007, uint32_t(4)); }); });
(void)({ const Value t86010 = p_41747; ({ const Value t86011[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5152)}; invoke(t86010, NM(313), SITE(55887), t86011, uint32_t(5)); }); });
(void)({ const Value t86012 = p_41747; ({ const Value t86013[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5153), ({ const Value t86014 = p_41747; ({ const Value t86015[] = {S37_41748, Value(0.0)}; invoke(t86014, NM(1369), SITE(55888), t86015, uint32_t(2)); }); }), ({ const Value t86016 = p_41747; ({ const Value t86017[] = {S37_41748, get(S37_41748, NM(260), SITE(55889))}; invoke(t86016, NM(1369), SITE(55890), t86017, uint32_t(2)); }); })}; invoke(t86012, NM(313), SITE(55891), t86013, uint32_t(7)); }); });
(void)({ const Value t86018 = p_41747; ({ const Value t86019[] = {S37_41748, get(S37_41748, NM(1079), SITE(55892)), get(S37_41748, NM(260), SITE(55893)), Value(84.0), Value(7.0), TX(5154)}; invoke(t86018, NM(881), SITE(55894), t86019, uint32_t(6)); }); });
(void)({ const Value t86020 = p_41747; ({ const Value t86021[] = {S37_41748, Value(88.0), made(SHAPE(1067), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_41750, TX(5155), Value(0.0)}), TX(5156)})}; invoke(t86020, NM(2465), SITE(55895), t86021, uint32_t(3)); }); });
(void)({ const Value t86022 = p_41747; ({ const Value t86023[] = {S37_41748, Value(67.6), Value(12.6), W8_41750, made(SHAPE(1068), {({ Obj* t86024 = object(2); copyInto(t86024, DIN3_41254); t86024->put(NM(104), Value(0.15)); Value{t86024}; }), TX(4847)})}; invoke(t86022, NM(2466), SITE(55896), t86023, uint32_t(5)); }); });
(void)({ const Value t86025 = p_41747; ({ const Value t86026[] = {add(TX(5094), get(S37_41748, NM(2467), SITE(55897))), Value(38.0), Value((-41.0)), Value(6.6), TX(5157), made(SHAPE(1071), {Value(60.0)})}; invoke(t86025, NM(570), SITE(55898), t86026, uint32_t(6)); }); });
for (Walk t86027(listed({Value(4.0), Value(72.0)})); t86027.next();) { Value X_41755 = t86027.now();
(void)({ const Value t86028 = p_41747; ({ const Value t86029[] = {Value((num(X_41755) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5153)}; invoke(t86028, NM(212), SITE(55899), t86029, uint32_t(6)); }); });
}
Value c0_41752 = TX(5158); double w0_41753 = Jmax(1.5, (0.8 / num(get(p_41747, NM(117), SITE(55900)))));
(void)({ const Value t86030 = p_41747; ({ const Value t86031[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(26), c0_41752, Value(w0_41753)}; invoke(t86030, NM(212), SITE(55901), t86031, uint32_t(8)); }); });
(void)({ const Value t86032 = p_41747; ({ const Value t86033[] = {c0_41752, Value(w0_41753), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t86032, NM(204), SITE(55902), t86033, uint32_t(6)); }); });
(void)({ const Value t86034 = p_41747; ({ const Value t86035[] = {c0_41752, Value(w0_41753), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t86034, NM(204), SITE(55903), t86035, uint32_t(6)); }); });
(void)({ const Value t86036 = p_41747; ({ const Value t86037[] = {c0_41752, Value(w0_41753), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t86036, NM(204), SITE(55904), t86037, uint32_t(6)); }); });
(void)({ const Value t86038 = p_41747; ({ const Value t86039[] = {c0_41752, Value(w0_41753), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t86038, NM(204), SITE(55905), t86039, uint32_t(6)); }); });
(void)({ const Value t86040 = p_41747; ({ const Value t86041[] = {Value(70.0), Value(63.4), Value(3.2), c0_41752}; invoke(t86040, NM(215), SITE(55906), t86041, uint32_t(4)); }); });
(void)({ const Value t86042 = p_41747; ({ const Value t86043[] = {c0_41752, Value((w0_41753 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t86042, NM(204), SITE(55907), t86043, uint32_t(6)); }); });
for (Walk t86044(listed({Value(52.0), Value(55.6), Value(59.2)})); t86044.next();) { Value Y_41756 = t86044.now();
(void)({ const Value t86045 = p_41747; ({ const Value t86046[] = {c0_41752, Value(w0_41753), Value(72.6), Y_41756, Value(76.4), Y_41756}; invoke(t86045, NM(204), SITE(55908), t86046, uint32_t(6)); }); });
}
(void)({ const Value t86047 = p_41747; ({ const Value t86048[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(4844)}; invoke(t86047, NM(215), SITE(55909), t86048, uint32_t(4)); }); });
(void)({ const Value t86049 = p_41747; ({ const Value t86050[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t86051 = p_41747; ({ const Value t86052[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t86051, NM(1028), SITE(55910), t86052, uint32_t(3)); }); })}; invoke(t86049, NM(313), SITE(55911), t86050, uint32_t(5)); }); });
(void)({ const Value t86053 = p_41747; ({ const Value t86054[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5134), TX(4923)}; invoke(t86053, NM(661), SITE(55912), t86054, uint32_t(5)); }); });

(void)({ const Value t86055 = p_41747; ({ const Value t86056[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5159), f6053(1.4, clk2_41242), f6053(2.0, clk2_41242)}; invoke(t86055, NM(313), SITE(55913), t86056, uint32_t(7)); }); });
{ double i_41758 = 0.0;
for (; (i_41758 <= 15.0); (i_41758 = (i_41758 + 1.0))) {
{
double v_41759 = ((-1.0) + (i_41758 * 0.2)); Value w_41760 = f6053(v_41759, clk2_41242); double c2_41761 = std::cos(num(w_41760)); double s2_41762 = std::sin(num(w_41760)); bool b_41763 = (Jmod(i_41758, 5.0) == 0.0);
(void)({ const Value t86058 = p_41747; ({ const Value t86059[] = {W8_41750, Value((b_41763 ? 1.9 : 0.9)), Value(((-100.0) + (c2_41761 * 31.0))), Value(((-8.0) + (s2_41762 * 31.0))), Value(((-100.0) + (c2_41761 * (b_41763 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_41762 * (b_41763 ? 25.0 : 28.0))))}; invoke(t86058, NM(204), SITE(55914), t86059, uint32_t(6)); }); });
if (b_41763) {
(void)({ const Value t86060 = p_41747; ({ const Value t86061[] = {Value(toStr(Value(std::fabs(Jround(v_41759))))), Value(((-100.0) + (c2_41761 * 18.6))), Value(((-8.0) + (s2_41762 * 18.6))), Value(7.4), W8_41750, DIN3_41254}; invoke(t86060, NM(2464), SITE(55915), t86061, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t86062 = p_41747; ({ const Value t86063[] = {TX(2829), Value((-100.0)), Value(14.0), Value(6.2), TX(5157), made(SHAPE(102), {Value(5.4)})}; invoke(t86062, NM(570), SITE(55916), t86063, uint32_t(6)); }); });
(void)({ x_41751; undefined; });
(void)({ D9_41749; undefined; });
return undefined;
}
// function 5379
Value w6229(const Call& c) { (void)c;     Value q2_42955 = c[0]; Value i_42956 = c[1]; 
return Value((num(q2_42955) * (truthy(double(i32(num(i_42956)) & i32(1.0))) ? 0.965 : 0.975)));
}
// live 5482
Value w6240(const Call& c) { (void)c; Value self = c.self;    Value p_43004 = c[0]; Value S37_43005 = c[1]; Value D9_43006 = c[2]; Value v_43007 = c[3]; 
{ double i_43008 = 0.0;
for (; (i_43008 < 9.0); (i_43008 = (i_43008 + 1.0))) {
{
Value c2_43009 = ((i_43008 < 3.0) ? TX(5530) : ((i_43008 < 6.0) ? TX(5531) : TX(5532))); Value on13_43010 = ({ const bool t88854 = ({ Value t88853 = get(v_43007, NM(143), SITE(57601)); less(t88853, Value(((i_43008 + 0.5) / 9.0)), 1); }); t88854 ? Value(t88854) : get(v_43007, NM(208), SITE(57602)); });
(void)({ const Value t88855 = p_43004; ({ const Value t88856[] = {Value(((-72.0) + (i_43008 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_43010) ? c2_43009 : TX(5533))}; invoke(t88855, NM(215), SITE(57603), t88856, uint32_t(4)); }); });
if (truthy(on13_43010)) {
(void)({ const Value t88857 = p_43004; ({ const Value t88858[] = {Value(((-73.4) + (i_43008 * 18.0))), Value((-83.6)), Value(2.0), TX(318)}; invoke(t88857, NM(215), SITE(57604), t88858, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t88859 = TX(5534); set(get(p_43004, NM(0), SITE(57605)), NM(49), t88859, SITE(57606)); t88859; });
{ double i_43011 = 0.0;
for (; (i_43011 < 44.0); (i_43011 = (i_43011 + 1.0))) {
if (truthy(({ const Value t88861 = v_43007; ({ const Value t88862[] = {Value(({ double t88863 = ((i_43011 + 0.5) / 44.0); (t88863 * num(get(S37_43005, NM(260), SITE(57607)))); }))}; invoke(t88861, NM(190), SITE(57608), t88862, uint32_t(1)); }); }))) {
(void)({ const Value t88864 = get(p_43004, NM(0), SITE(57609)); ({ const Value t88865[] = {({ const Value t88866 = self; ({ const Value t88867[] = {Value((i_43011 / 44.0))}; invoke(t88866, NM(90), SITE(57610), t88867, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t88864, NM(243), SITE(57611), t88865, uint32_t(4)); }); });
}
} }
(void)({ const Value t88868 = p_43004; ({ const Value t88869[] = {get(v_43007, NM(57), SITE(57612)), Value(0.0), Value(3.0), Value(46.0), ({ const Value t88870 = v_43007; ({ const Value t88871[] = {TX(5534), TX(5535)}; invoke(t88870, NM(205), SITE(57613), t88871, uint32_t(2)); }); }), TX(5536), made(SHAPE(1071), {Value(44.0)})}; invoke(t88868, NM(2472), SITE(57614), t88869, uint32_t(7)); }); });
(void)({ const Value t88872 = p_43004; ({ const Value t88873[] = {get(v_43007, NM(879), SITE(57615)), Value((-55.0)), Value(2.0), Value(22.0), TX(5534), TX(5536), made(SHAPE(1072), {Value(3.0), Value(48.0)})}; invoke(t88872, NM(2472), SITE(57616), t88873, uint32_t(7)); }); });
(void)({ const Value t88874 = p_43004; ({ const Value t88875[] = {get(v_43007, NM(2488), SITE(57617)), Value(54.0), Value(2.0), Value(17.0), TX(5534), TX(5536), made(SHAPE(1072), {Value(5.0), Value(50.0)})}; invoke(t88874, NM(2472), SITE(57618), t88875, uint32_t(7)); }); });
return undefined;
}
// max 6002
Value w6272(const Call& c) { (void)c;     Value r_43208 = c[0]; 
return Value((less(r_43208, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// bend 6004
Value w6274(const Call& c) { (void)c;     Value r_43210 = c[0]; 
return (less(r_43210, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// pos 6659
Value w6337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43511 = c[0]; Value r_43512 = c[1]; 
Value f3_43513 = ({ const Value t90595[] = {Value((num(r_43512) / num(get(S37_43511, NM(260), SITE(58690)))))}; call(G.clamp3_169, undefined, t90595, uint32_t(1)); }); const Value t90598 = listOf(({ const Value t90596 = self; ({ const Value t90597[] = {Value((-1.0)), f3_43513}; invoke(t90596, NM(614), SITE(58691), t90597, uint32_t(2)); }); })); Value x_43514 = element(t90598, 0.0); Value y_43515 = element(t90598, 1.0);
return listed({add(add(x_43514, Value((num(({ const Value t90599[] = {Value(20.0), Value(9.0), f3_43513}; call(G.mix2_171, undefined, t90599, uint32_t(3)); })) / 2.0))), Value(3.0)), y_43515, Value(1.0), Value(0.0)});
}
// pos 6852
Value w6363(const Call& c) { (void)c; Value self = c.self;    Value S37_43603 = c[0]; Value r_43604 = c[1]; Value now3_43605 = c[2]; 
const Value t90871 = listOf(({ const Value t90869 = self; ({ const Value t90870[] = {S37_43603, r_43604, now3_43605}; invoke(t90869, NM(207), SITE(58879), t90870, uint32_t(3)); }); })); Value a2_43606 = element(t90871, 0.0); Value y_43607 = element(t90871, 1.0);
return ((std::fabs(num(a2_43606)) > 1.3) ? null : listed({Value(6.0), y_43607, Value(1.0), Value(0.0)}));
}
// wide4 7279
Value f6401(Value i_43829, Value x_43816) { 
return get(({ const Value t91540 = x_43816; ({ const Value t91541[] = {element(i_43829, 0.0)}; invoke(t91540, NM(50), SITE(59442), t91541, uint32_t(1)); }); }), NM(51), SITE(59443));
}
// function 7915
Value w6435(const Call& c) { (void)c;     Value __43956 = c[0]; Value n3_43957 = c[1]; 
return ({ const Value t91732 = global(NM(136), SITE(59616)); ({ const Value t91733[] = {made(SHAPE(10), {n3_43957}), Value(function(w6436, "", 2, {n3_43957}, 2))}; invoke(t91732, NM(80), SITE(59617), t91733, uint32_t(2)); }); });
}
// pick 9116
Value w6488(const Call& c) { (void)c;     Value r_44139 = c[0]; const Value t91968 = listOf(c[1]); Value a2_44140 = element(t91968, 0.0); Value b_44141 = element(t91968, 1.0); 
return add(a2_44140, Value(((num(b_44141) - num(a2_44140)) * num(r_44139))));
}
// whiteship 9672
Value w6530(const Call& c) { Globals& G = *now_; (void)c;     Value K_44370 = c[0]; Value i_44371 = c[1]; Value T4_44372 = c[2]; 
const Value t92507 = T4_44372; needObject(t92507); Value r_44373 = get(t92507, NM(108), SITE(60193)); Value R3_44374 = ({ const Value t92508[] = {K_44370}; call(G.river_350, undefined, t92508, uint32_t(1)); });
if (!truthy(R3_44374)) {
return undefined;
}
double dir_44375 = (less(({ const Value t92509[] = {Value(2.0)}; call(r_44373, undefined, t92509, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_44376 = ({ Value t92512 = get(i_44371, NM(64), SITE(60194)); add(t92512, ({ const Value t92510[] = {K_44370, Value(480.0), Value(4.4), ({ const Value t92511[] = {Value(3.0)}; call(r_44373, undefined, t92511, uint32_t(1)); }), Value(dir_44375)}; call(G.run2_351, undefined, t92510, uint32_t(5)); })); }); Value z_44377 = get(i_44371, NM(88), SITE(60195)); double m3_44378 = ({ Value t92513 = get(K_44370, NM(166), SITE(60196)); (num(t92513) / num(add(z_44377, get(K_44370, NM(257), SITE(60197))))); }); Value X_44379 = ({ const Value t92514 = K_44370; ({ const Value t92515[] = {x_44376, z_44377}; invoke(t92514, NM(268), SITE(60198), t92515, uint32_t(2)); }); });
if ((less(X_44379, Value((num(get(get(K_44370, NM(212), SITE(60199)), NM(0), SITE(60200))) - (60.0 * m3_44378))), 0) || less(X_44379, add(get(K_44370, NM(272), SITE(60201)), Value((60.0 * m3_44378))), 1))) {
return undefined;
}
Value y_44380 = ({ const Value t92516 = K_44370; ({ const Value t92517[] = {get(R3_44374, NM(401), SITE(60202)), z_44377}; invoke(t92516, NM(269), SITE(60203), t92517, uint32_t(2)); }); }); Value P14_44381 = ({ const Value t92518[] = {K_44370, X_44379, y_44380, Value(m3_44378), get(T4_44372, NM(204), SITE(60204)), Value(dir_44375)}; call(G.pen_346, undefined, t92518, uint32_t(6)); }); Value wh_44382 = ({ const Value t92519 = T4_44372; ({ const Value t92520[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t92519, NM(206), SITE(60205), t92520, uint32_t(1)); }); });
(void)({ const double t92521 = 0.9; set(get(K_44370, NM(110), SITE(60206)), NM(144), Value(t92521), SITE(60207)); t92521; });
(void)({ const Value t92522[] = {K_44370, Value((num(X_44379) - ((dir_44375 * 25.0) * m3_44378))), y_44380, Value(m3_44378), Value(dir_44375), Value(22.0)}; call(G.wake_352, undefined, t92522, uint32_t(6)); });
(void)({ const Value t92523 = P14_44381; ({ const Value t92524[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t92525 = T4_44372; ({ const Value t92526[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t92525, NM(206), SITE(60208), t92526, uint32_t(1)); }); })}; invoke(t92523, NM(211), SITE(60209), t92524, uint32_t(2)); }); });
(void)({ const Value t92527 = P14_44381; ({ const Value t92528[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_44382}; invoke(t92527, NM(211), SITE(60210), t92528, uint32_t(2)); }); });
(void)({ const Value t92529 = P14_44381; ({ const Value t92530[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_44382}; invoke(t92529, NM(211), SITE(60211), t92530, uint32_t(2)); }); });
{ double a2_44383 = (-22.6);
for (; (a2_44383 < 16.0); (void)(a2_44383 = (a2_44383 + 2.6))) {
(void)({ const Value t92532 = P14_44381; ({ const Value t92533[] = {Value(a2_44383), Value(2.6), Value(2.0), Value(1.1), ({ const Value t92534[] = {K_44370, Value(0.1)}; call(G.pane_347, undefined, t92534, uint32_t(2)); }), Value(false)}; invoke(t92532, NM(212), SITE(60212), t92533, uint32_t(6)); }); });
} }
{ double a2_44384 = (-20.6);
for (; (a2_44384 < 8.0); (void)(a2_44384 = (a2_44384 + 2.6))) {
(void)({ const Value t92536 = P14_44381; ({ const Value t92537[] = {Value(a2_44384), Value(5.1), Value(2.0), Value(1.1), ({ const Value t92538[] = {K_44370, Value(0.1)}; call(G.pane_347, undefined, t92538, uint32_t(2)); }), Value(false)}; invoke(t92536, NM(212), SITE(60213), t92537, uint32_t(6)); }); });
} }
(void)({ const Value t92539 = P14_44381; ({ const Value t92540[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T4_44372, NM(204), SITE(60214)), Value(0.7)}; invoke(t92539, NM(213), SITE(60215), t92540, uint32_t(3)); }); });
{ double e_44385 = 0.0;
for (; (e_44385 < 14.0); (e_44385 = (e_44385 + 1.0))) {
if (((less(({ const Value t92542[] = {Value(10.0), Value(e_44385)}; call(r_44373, undefined, t92542, uint32_t(2)); }), Value(0.7), 0) && ({ Value t92544 = get(get(K_44370, NM(154), SITE(60216)), NM(328), SITE(60217)); less(t92544, Value((1.0 - (5.0 * num(({ const Value t92543[] = {Value(12.0), Value(e_44385)}; call(r_44373, undefined, t92543, uint32_t(2)); }))))), 1); })) && ({ Value t92546 = get(get(K_44370, NM(102), SITE(60218)), NM(83), SITE(60219)); less(t92546, Value((0.05 + (0.1 * num(({ const Value t92545[] = {Value(13.0), Value(e_44385)}; call(r_44373, undefined, t92545, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t92552 = get(K_44370, NM(110), SITE(60221)); ({ const Value t92551 = ({ const Value t92547 = T4_44372; ({ const Value t92548[] = {({ Value t92550 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t92550, double(i32((num(({ const Value t92549[] = {Value(11.0), Value(e_44385)}; call(r_44373, undefined, t92549, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t92547, NM(206), SITE(60220), t92548, uint32_t(1)); }); }); set(t92552, NM(49), t92551, SITE(60222)); t92551; }); });
(void)({ const Value t92553 = get(K_44370, NM(110), SITE(60223)); ({ const Value t92554[] = {({ const Value t92555 = P14_44381; ({ const Value t92556[] = {Value(((-20.5) + (e_44385 * 2.1)))}; invoke(t92555, NM(90), SITE(60224), t92556, uint32_t(1)); }); }), ({ const Value t92557 = P14_44381; ({ const Value t92558[] = {Value(8.0)}; invoke(t92557, NM(207), SITE(60225), t92558, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_44378))), Value(Jmax(1.2, (1.1 * m3_44378)))}; invoke(t92553, NM(243), SITE(60226), t92554, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t92559 = P14_44381; ({ const Value t92560[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_44382}; invoke(t92559, NM(212), SITE(60227), t92560, uint32_t(5)); }); });
(void)({ const Value t92561[] = {K_44370, Value((num(X_44379) - (25.0 * m3_44378))), add(X_44379, Value((25.0 * m3_44378))), y_44380, Value((1.4 * m3_44378))}; call(G.mirror2_353, undefined, t92561, uint32_t(5)); });
return undefined;
}
// function 9886
Value w6560(const Call& c) { (void)c;   const Value c2_44531 = c.fn->held_()[0];   
return ({ const Value t93104 = c2_44531; invoke(t93104, NM(143), SITE(60604), nullptr, uint32_t(0)); });
}
// apse 10155
Value w6574(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44681 = c[0]; Value a2_44682 = c[1]; Value w_44683 = c[2]; Value h4_44684 = c[3]; Value q2_44685 = c[4]; Value roof4_44686 = c[5]; Value s2_44687 = c[6]; 
(void)({ const Value t93201 = P14_44681; ({ const Value t93202[] = {a2_44682, Value((-2.0)), w_44683, add(h4_44684, Value(2.0)), q2_44685}; invoke(t93201, NM(223), SITE(60684), t93202, uint32_t(5)); }); });
(void)({ const Value t93203 = P14_44681; ({ const Value t93204[] = {listed({listed({Value((num(a2_44682) - 0.4)), Value((num(h4_44684) - 0.2))}), listed({add(a2_44682, Value((num(w_44683) * 0.2))), add(h4_44684, Value((num(w_44683) * 0.26)))}), listed({add(a2_44682, Value((num(w_44683) / 2.0))), add(h4_44684, Value((num(w_44683) * 0.36)))}), listed({add(a2_44682, Value((num(w_44683) * 0.8))), add(h4_44684, Value((num(w_44683) * 0.26)))}), listed({add(add(a2_44682, w_44683), Value(0.4)), Value((num(h4_44684) - 0.2))})}), ({ const Value t93205 = P14_44681; ({ const Value t93206[] = {roof4_44686}; invoke(t93205, NM(217), SITE(60685), t93206, uint32_t(1)); }); })}; invoke(t93203, NM(211), SITE(60686), t93204, uint32_t(2)); }); });
(void)({ const Value t93207[] = {P14_44681, add(a2_44682, Value((num(w_44683) * 0.2))), Value((num(h4_44684) * 0.42)), Value(2.0), Value((num(w_44683) * 0.36)), Value((num(w_44683) * 0.18)), Value((num(h4_44684) * 0.36)), s2_44687}; call(G.win_372, undefined, t93207, uint32_t(8)); });
return undefined;
}
// poly2 10768
Value f6640(Value l_44996, Value q2_44997, Value line8_44998, Value c2_44971, Value K_44967) { if (missing(line8_44998)) line8_44998 = Value(true); 
(void)({ const Value t94115 = c2_44971; invoke(t94115, NM(141), SITE(61204), nullptr, uint32_t(0)); });
(void)({ const Value t94116 = l_44996; ({ const Value t94117[] = {Value(function(w6641, "", 2, {c2_44971}, 2))}; invoke(t94116, NM(12), SITE(61205), t94117, uint32_t(1)); }); });
(void)({ const Value t94118 = c2_44971; invoke(t94118, NM(146), SITE(61206), nullptr, uint32_t(0)); });
(void)({ const Value t94119 = q2_44997; set(c2_44971, NM(49), t94119, SITE(61207)); t94119; });
(void)({ const Value t94120 = c2_44971; invoke(t94120, NM(143), SITE(61208), nullptr, uint32_t(0)); });
if (truthy(line8_44998)) {
{
(void)({ const Value t94123 = ({ const Value t94121 = K_44967; ({ const Value t94122[] = {get(K_44967, NM(204), SITE(61209)), Value(0.5)}; invoke(t94121, NM(198), SITE(61210), t94122, uint32_t(2)); }); }); set(c2_44971, NM(140), t94123, SITE(61211)); t94123; });
(void)({ const double t94124 = 0.8; set(c2_44971, NM(144), Value(t94124), SITE(61212)); t94124; });
(void)({ const Value t94125 = c2_44971; invoke(t94125, NM(145), SITE(61213), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// near2 11113
Value w6654(const Call& c) { (void)c;     Value K_45155 = c[0]; 
return ({ const Value t94518 = global(NM(2), SITE(61455)); ({ const Value t94519[] = {Value(function(w6655, "", 1, {K_45155}, 2)), made(SHAPE(497), {Value(function(w6656, "sun", 1, {K_45155}, 2))})}; invoke(t94518, NM(406), SITE(61456), t94519, uint32_t(2)); }); });
}
// css_ 11891
Value w6718(const Call& c) { Globals& G = *now_; (void)c;     Value K_45551 = c[0]; Value a2_45552 = c[1]; 
return ({ const Value t95501 = K_45551; ({ const Value t95502[] = {({ const Value t95503[] = {K_45551, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_45552) * num(({ const Value t95504 = get(K_45551, NM(154), SITE(62162)); ({ const Value t95505[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t95504, NM(81), SITE(62163), t95505, uint32_t(4)); }); }))))}; call(G.lamp_429, undefined, t95503, uint32_t(3)); })}; invoke(t95501, NM(198), SITE(62164), t95502, uint32_t(1)); }); });
}
// football 12237
Value w6734(const Call& c) { Globals& G = *now_; (void)c;     Value K_45648 = c[0]; Value q2_45649 = c[1]; Value T4_45650 = c[2]; 
const Value t95849 = K_45648; needObject(t95849); Value c2_45651 = get(t95849, NM(110), SITE(62442));
{ double j_45655 = 0.0;
for (; (j_45655 < 7.0); (j_45655 = (j_45655 + 1.0))) {
{
Value a2_45656 = ({ const Value t95851[] = {K_45648, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t95852 = T4_45650; ({ const Value t95853[] = {Value(j_45655)}; invoke(t95852, NM(108), SITE(62443), t95853, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t95854 = T4_45650; ({ const Value t95855[] = {Value((j_45655 + 9.0))}; invoke(t95854, NM(108), SITE(62444), t95855, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t95851, uint32_t(5)); });
(void)({ const Value t95856 = K_45648; ({ const Value t95857[] = {({ Value t95859 = ({ Value t95858 = get(q2_45649, NM(64), SITE(62445)); add(t95858, Value(((j_45655 - 3.0) * 5.0))); }); add(t95859, get(a2_45656, NM(0), SITE(62446))); }), get(q2_45649, NM(88), SITE(62447)), ({ const Value t95860[] = {K_45648, ({ Value t95861 = get(q2_45649, NM(92), SITE(62448)); add(t95861, Value(j_45655)); }), made(SHAPE(1177), {Value((num(get(a2_45656, NM(1180), SITE(62449))) * 6.0)), get(a2_45656, NM(96), SITE(62450)), (truthy(double(i32(j_45655) & i32(1.0))) ? TX(6074) : TX(6075)), Value(0.72)})}; call(G.kid_438, undefined, t95860, uint32_t(3)); })}; invoke(t95856, NM(107), SITE(62451), t95857, uint32_t(3)); }); });
}
} }
double u_45652 = Jmod((num(get(K_45648, NM(105), SITE(62452))) * 0.35), 1.0); const Value t95865 = listOf(({ const Value t95862 = T4_45650; ({ const Value t95863[] = {({ Value t95864 = get(q2_45649, NM(64), SITE(62453)); add(t95864, Value((std::sin((num(get(K_45648, NM(105), SITE(62454))) * 0.5)) * 13.0))); })}; invoke(t95862, NM(6), SITE(62455), t95863, uint32_t(1)); }); })); Value x_45653 = element(t95865, 0.0); Value y_45654 = element(t95865, 1.0);
(void)({ const Value t95868 = ({ const Value t95866 = T4_45650; ({ const Value t95867[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t95866, NM(143), SITE(62456), t95867, uint32_t(1)); }); }); set(c2_45651, NM(49), t95868, SITE(62457)); t95868; });
(void)({ const Value t95869 = c2_45651; invoke(t95869, NM(141), SITE(62458), nullptr, uint32_t(0)); });
(void)({ const Value t95870 = c2_45651; ({ const Value t95871[] = {x_45653, Value((num(y_45654) - ((0.12 + ((2.2 * u_45652) * (1.0 - u_45652))) * num(get(T4_45650, NM(200), SITE(62459)))))), Value(Jmax(1.0, (0.13 * num(get(T4_45650, NM(200), SITE(62460)))))), Value(0.0), Value(G.TAU10_420)}; invoke(t95870, NM(158), SITE(62461), t95871, uint32_t(5)); }); });
(void)({ const Value t95872 = c2_45651; invoke(t95872, NM(143), SITE(62462), nullptr, uint32_t(0)); });
for (Walk t95873(listed({Value((-20.0)), Value(20.0)})); t95873.next();) { Value e_45657 = t95873.now();
{
const Value t95876 = listOf(({ const Value t95874 = T4_45650; ({ const Value t95875[] = {add(get(q2_45649, NM(64), SITE(62463)), e_45657)}; invoke(t95874, NM(6), SITE(62464), t95875, uint32_t(1)); }); })); Value gx_45658 = element(t95876, 0.0); Value gy_45659 = element(t95876, 1.0);
(void)({ const Value t95879 = ({ const Value t95877 = T4_45650; ({ const Value t95878[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t95877, NM(143), SITE(62465), t95878, uint32_t(1)); }); }); set(c2_45651, NM(140), t95879, SITE(62466)); t95879; });
(void)({ const double t95880 = 1.0; set(c2_45651, NM(144), Value(t95880), SITE(62467)); t95880; });
(void)({ const Value t95881 = c2_45651; invoke(t95881, NM(141), SITE(62468), nullptr, uint32_t(0)); });
(void)({ const Value t95882 = c2_45651; ({ const Value t95883[] = {gx_45658, gy_45659}; invoke(t95882, NM(148), SITE(62469), t95883, uint32_t(2)); }); });
(void)({ const Value t95884 = c2_45651; ({ const Value t95885[] = {gx_45658, Value((num(gy_45659) - (2.0 * num(get(T4_45650, NM(200), SITE(62470))))))}; invoke(t95884, NM(147), SITE(62471), t95885, uint32_t(2)); }); });
(void)({ const Value t95886 = c2_45651; ({ const Value t95887[] = {add(gx_45658, Value(((Jsign(num(e_45657)) * 1.2) * num(get(T4_45650, NM(200), SITE(62472)))))), gy_45659}; invoke(t95886, NM(147), SITE(62473), t95887, uint32_t(2)); }); });
(void)({ const Value t95888 = c2_45651; invoke(t95888, NM(145), SITE(62474), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// smock 13482
Value w6796(const Call& c) { Globals& G = *now_; (void)c;     Value K_46207 = c[0]; Value i_46208 = c[1]; Value T4_46209 = c[2]; 
Value P14_46210 = f92(K_46207, T4_46209, made(SHAPE(1161), {Value(1.0)})); Value w_46211 = (less(({ const Value t97645 = T4_46209; ({ const Value t97646[] = {Value(1.0)}; invoke(t97645, NM(108), SITE(63699), t97646, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_46212 = ({ const Value t97647 = K_46207; ({ const Value t97648[] = {add(TX(6106), get(i_46208, NM(64), SITE(63700))), Value((num(({ const Value t97649[] = {({ const Value t97650 = get(get(K_46207, NM(102), SITE(63701)), NM(293), SITE(63702)); truthy(t97650) ? t97650 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp_25, undefined, t97649, uint32_t(3)); })) * 0.09))}; invoke(t97647, NM(341), SITE(63703), t97648, uint32_t(2)); }); }); bool go4_46213 = less(get(get(K_46207, NM(102), SITE(63704)), NM(84), SITE(63705)), Value((-9.0)), 1);
(void)({ const Value t97651 = P14_46210; ({ const Value t97652[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t97651, NM(212), SITE(63706), t97652, uint32_t(5)); }); });
(void)({ const Value t97653 = P14_46210; ({ const Value t97654[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_46208, NM(86), SITE(63707))}; invoke(t97653, NM(222), SITE(63708), t97654, uint32_t(9)); }); });
(void)({ const Value t97655 = P14_46210; ({ const Value t97656[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t97655, NM(212), SITE(63709), t97656, uint32_t(5)); }); });
(void)({ const Value t97657 = P14_46210; ({ const Value t97658[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_46211}; invoke(t97657, NM(211), SITE(63710), t97658, uint32_t(2)); }); });
(void)({ const Value t97659 = P14_46210; ({ const Value t97660[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t97659, NM(218), SITE(63711), t97660, uint32_t(2)); }); });
(void)({ const Value t97661 = P14_46210; ({ const Value t97662[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t97661, NM(211), SITE(63712), t97662, uint32_t(2)); }); });
if (less(get(K_46207, NM(307), SITE(63713)), Value(0.4), 1)) {
(void)({ const Value t97663 = P14_46210; ({ const Value t97664[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t97665 = P14_46210; ({ const Value t97666[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t97665, NM(217), SITE(63714), t97666, uint32_t(1)); }); }), Value(false)}; invoke(t97663, NM(211), SITE(63715), t97664, uint32_t(3)); }); });
}
(void)({ const Value t97667 = P14_46210; ({ const Value t97668[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_46208, NM(86), SITE(63716)), Value(1.0))}; invoke(t97667, NM(222), SITE(63717), t97668, uint32_t(9)); }); });
(void)({ const Value t97669 = P14_46210; ({ const Value t97670[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_46210, NM(205), SITE(63718)), Value(0.7)}; invoke(t97669, NM(213), SITE(63719), t97670, uint32_t(3)); }); });
Value l_46214 = Value(array()); Value s2_46215 = Value(array());
{ double e_46216 = 0.0;
for (; (e_46216 < 4.0); (e_46216 = (e_46216 + 1.0))) {
{
Value q2_46217 = add((go4_46213 ? t_46212 : Value(0.6)), Value(((e_46216 * M_PI) / 2.0))); double u_46218 = std::cos(num(q2_46217)); double v_46219 = std::sin(num(q2_46217));
(void)({ const Value t97672 = l_46214; ({ const Value t97673[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_46218 * 12.0)), Value((17.0 + (v_46219 * 12.0)))})})}; invoke(t97672, NM(5), SITE(63720), t97673, uint32_t(1)); }); });
{ double k_46220 = 0.0;
for (; (k_46220 <= 6.0); (k_46220 = (k_46220 + 1.0))) {
{
double r_46221 = (2.6 + (k_46220 * 1.55));
(void)({ const Value t97675 = s2_46215; ({ const Value t97676[] = {listed({listed({Value((u_46218 * r_46221)), Value((17.0 + (v_46219 * r_46221)))}), listed({Value(((u_46218 * r_46221) - (v_46219 * 1.9))), Value(((17.0 + (v_46219 * r_46221)) + (u_46218 * 1.9)))})})}; invoke(t97675, NM(5), SITE(63721), t97676, uint32_t(1)); }); });
}
} }
(void)({ const Value t97677 = s2_46215; ({ const Value t97678[] = {listed({listed({Value(((u_46218 * 2.6) - (v_46219 * 1.9))), Value(((17.0 + (v_46219 * 2.6)) + (u_46218 * 1.9)))}), listed({Value(((u_46218 * 11.9) - (v_46219 * 1.9))), Value(((17.0 + (v_46219 * 11.9)) + (u_46218 * 1.9)))})})}; invoke(t97677, NM(5), SITE(63722), t97678, uint32_t(1)); }); });
}
} }
(void)({ const Value t97679 = P14_46210; ({ const Value t97680[] = {s2_46215, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T4_46209, NM(200), SITE(63723))))))}; invoke(t97679, NM(213), SITE(63724), t97680, uint32_t(3)); }); });
(void)({ const Value t97681 = P14_46210; ({ const Value t97682[] = {l_46214, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T4_46209, NM(200), SITE(63725))))))}; invoke(t97681, NM(213), SITE(63726), t97682, uint32_t(3)); }); });
(void)({ const Value t97683 = P14_46210; ({ const Value t97684[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t97683, NM(215), SITE(63727), t97684, uint32_t(4)); }); });
return undefined;
}
// conveyor 13742
Value w6810(const Call& c) { Globals& G = *now_; (void)c;     Value K_46343 = c[0]; Value i_46344 = c[1]; Value T4_46345 = c[2]; 
Value P14_46346 = f92(K_46343, T4_46345, made(SHAPE(177), {Value((less(({ const Value t98122 = T4_46345; ({ const Value t98123[] = {Value(1.0)}; invoke(t98122, NM(108), SITE(63980), t98123, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_46347 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_46349 = 26.0; double a0_46350 = (-250.0); double a1_46351 = 250.0; Value up6_46352 = Value(array()); Value lo_46353 = Value(array());
{ double e_46355 = 0.0;
for (; (e_46355 <= n3_46349); (e_46355 = (e_46355 + 1.0))) {
{
Value a2_46356 = ({ const Value t98125[] = {Value(a0_46350), Value(a1_46351), Value((e_46355 / n3_46349))}; call(G.mix_26, undefined, t98125, uint32_t(3)); });
(void)({ const Value t98126 = up6_46352; ({ const Value t98127[] = {listed({a2_46356, Value((f6811(a2_46356) + 11.0))})}; invoke(t98126, NM(5), SITE(63981), t98127, uint32_t(1)); }); });
(void)({ const Value t98128 = lo_46353; ({ const Value t98129[] = {listed({a2_46356, Value((f6811(a2_46356) - 3.0))})}; invoke(t98128, NM(5), SITE(63982), t98129, uint32_t(1)); }); });
}
} }
(void)({ const Value t98130 = P14_46346; ({ const Value t98131[] = {up6_46352, lo_46353, Value(40.0), q2_46347, Value(0.9)}; invoke(t98130, NM(224), SITE(63983), t98131, uint32_t(5)); }); });
(void)({ const Value t98132 = P14_46346; ({ const Value t98133[] = {listed({up6_46352, lo_46353, ({ const Value t98134 = up6_46352; ({ const Value t98135[] = {Value(function(w6812, "", 1, {}, 2))}; invoke(t98134, NM(41), SITE(63984), t98135, uint32_t(1)); }); })}), q2_46347, Value(Jmax(1.1, (2.0 * num(get(T4_46345, NM(200), SITE(63985))))))}; invoke(t98132, NM(213), SITE(63986), t98133, uint32_t(3)); }); });
for (Walk t98136(listed({Value((-140.0)), Value(110.0)})); t98136.next();) { Value a2_46359 = t98136.now();
{
(void)({ const Value t98137 = P14_46346; ({ const Value t98138[] = {listed({listed({Value((num(a2_46359) - 24.0)), Value(0.0)}), listed({Value((num(a2_46359) - 4.0)), Value((f6811(a2_46359) - 3.0))})}), listed({listed({add(a2_46359, Value(24.0)), Value(0.0)}), listed({add(a2_46359, Value(4.0)), Value((f6811(a2_46359) - 3.0))})}), Value(5.0), q2_46347, Value(1.2)}; invoke(t98137, NM(224), SITE(63987), t98138, uint32_t(5)); }); });
(void)({ const Value t98139 = P14_46346; ({ const Value t98140[] = {Value((num(a2_46359) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t98139, NM(212), SITE(63988), t98140, uint32_t(5)); }); });
}
}
(void)({ const Value t98141 = P14_46346; ({ const Value t98142[] = {Value(250.0), Value((f6811(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_46347}; invoke(t98141, NM(214), SITE(63989), t98142, uint32_t(6)); }); });
(void)({ const Value t98143 = P14_46346; ({ const Value t98144[] = {Value((a0_46350 - 20.0)), Value((f6811(Value(a0_46350)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t98143, NM(212), SITE(63990), t98144, uint32_t(5)); }); });
(void)({ const Value t98145 = P14_46346; ({ const Value t98146[] = {Value((a0_46350 - 18.0)), Value((f6811(Value(a0_46350)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_46344, NM(86), SITE(63991)), made(SHAPE(423), {Value(1.0)})}; invoke(t98145, NM(222), SITE(63992), t98146, uint32_t(10)); }); });
(void)({ const Value t98147 = P14_46346; ({ const Value t98148[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t98147, NM(211), SITE(63993), t98148, uint32_t(2)); }); });
{ double e_46360 = 0.0;
for (; (e_46360 < 12.0); (e_46360 = (e_46360 + 1.0))) {
(void)({ const Value t98150 = P14_46346; ({ const Value t98151[] = {({ const Value t98152[] = {Value(a0_46350), Value(a1_46351), Value((e_46360 / 11.0))}; call(G.mix_26, undefined, t98152, uint32_t(3)); }), Value((f6811(({ const Value t98153[] = {Value(a0_46350), Value(a1_46351), Value((e_46360 / 11.0))}; call(G.mix_26, undefined, t98153, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t98150, NM(225), SITE(63994), t98151, uint32_t(6)); }); });
} }
(void)({ const Value t98154 = P14_46346; ({ const Value t98155[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t98154, NM(225), SITE(63995), t98155, uint32_t(4)); }); });
return undefined;
}
// species 15511
Value w6953(const Call& c) { (void)c;     Value r_47165 = c[0]; 
return (less(r_47165, Value(0.8), 0) ? listed({TX(72), Value(11.0), Value(20.0)}) : listed({TX(79), Value(1.0), Value(3.0)}));
}
// function 15665
Value w6966(const Call& c) { (void)c;   const Value a2_47203 = c.fn->held_()[0]; const Value w_47204 = c.fn->held_()[1]; const Value b_47207 = c.fn->held_()[2]; const Value h4_47208 = c.fn->held_()[3];  Value __47209 = c[0]; Value e_47210 = c[1]; 
return listed({add(a2_47203, Value(((num(w_47204) * num(add(e_47210, Value(0.5)))) / 9.0))), add(b_47207, Value(({ double t100245 = (num(h4_47208) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_47210, Value(0.5)))) / 9.0))))); (t100245 * (truthy(double(i32(num(e_47210)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// limb 17840
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47756 = c[0]; Value b_47757 = c[1]; Value p_47758 = c[2]; Value q2_47759 = c[3]; Value s2_47760 = c[4]; 
double dx_47761 = ({ Value t101660 = element(b_47757, 0.0); (num(t101660) - num(element(a2_47756, 0.0))); }); double dy_47762 = ({ Value t101661 = element(b_47757, 1.0); (num(t101661) - num(element(a2_47756, 1.0))); }); Value d_47763 = ({ const Value t101662[] = {({ const Value t101664 = ({ const Value t101663[] = {Value(dx_47761), Value(dy_47762)}; call(G.hypot_563, undefined, t101663, uint32_t(2)); }); truthy(t101664) ? t101664 : Value(0.000001); }), Value((num(add(p_47758, q2_47759)) * 0.999))}; call(G.min_561, undefined, t101662, uint32_t(2)); }); Value D9_47764 = ({ const Value t101666 = ({ const Value t101665[] = {Value(dx_47761), Value(dy_47762)}; call(G.hypot_563, undefined, t101665, uint32_t(2)); }); truthy(t101666) ? t101666 : Value(0.000001); }); double u_47765 = ({ double t101669 = ({ double t101668 = ({ double t101667 = (num(p_47758) * num(p_47758)); (t101667 - (num(q2_47759) * num(q2_47759))); }); (t101668 + (num(d_47763) * num(d_47763))); }); (t101669 / (2.0 * num(d_47763))); }); Value v_47766 = ({ const Value t101670[] = {({ const Value t101671[] = {Value(0.0), Value(((num(p_47758) * num(p_47758)) - (u_47765 * u_47765)))}; call(G.max_562, undefined, t101671, uint32_t(2)); })}; call(G.sqrt_564, undefined, t101670, uint32_t(1)); });
return listed({a2_47756, listed({Value(({ Value t101673 = ({ Value t101672 = element(a2_47756, 0.0); add(t101672, Value(((dx_47761 / num(D9_47764)) * u_47765))); }); (num(t101673) - (((dy_47762 / num(D9_47764)) * num(v_47766)) * num(s2_47760))); })), ({ Value t101675 = ({ Value t101674 = element(a2_47756, 1.0); add(t101674, Value(((dy_47762 / num(D9_47764)) * u_47765))); }); add(t101675, Value((((dx_47761 / num(D9_47764)) * num(v_47766)) * num(s2_47760)))); })}), listed({({ Value t101676 = element(a2_47756, 0.0); add(t101676, Value(((dx_47761 / num(D9_47764)) * num(d_47763)))); }), ({ Value t101677 = element(a2_47756, 1.0); add(t101677, Value(((dy_47762 / num(D9_47764)) * num(d_47763)))); })})});
}
// honk 18682
Value w7111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47861 = c[0]; Value how_47862 = c[1]; Value why_47863 = c[2]; 
Value c2_47864 = ({ const Value t101886[] = {o_47861}; call(G.classOf_621, undefined, t101886, uint32_t(1)); });
if (truthy(({ const Value t101887 = G.SILENT_620; ({ const Value t101888[] = {get(o_47861, NM(117), SITE(66277))}; invoke(t101887, NM(10), SITE(66278), t101888, uint32_t(1)); }); }))) {
return Value(false);
}
Value own8_47865 = ({ const Value t101892 = ({ Value t101890; t101890 = ({ const Value t101891 = get(get(self, NM(1135), SITE(66279)), NM(1527), SITE(66280)); if (t101891.none()) goto L101889; element(t101891, c2_47864); }); L101889: t101890; }); truthy(t101892) ? t101892 : element(G.SETS_618, c2_47864); });
Value name_47866 = element(own8_47865, ({ Value t101893 = get(o_47861, NM(1), SITE(66281)); Jmod(num(t101893), num(lengthOf(own8_47865, SITE(66282)))); }));
if (({ Value t101894 = name_47866; equal(t101894, get(self, NM(1252), SITE(66283))); })) {
(void)(name_47866 = element(own8_47865, ({ Value t101895 = add(get(o_47861, NM(1), SITE(66284)), Value(1.0)); Jmod(num(t101895), num(lengthOf(own8_47865, SITE(66285)))); })));
}
if (({ Value t101896 = name_47866; equal(t101896, get(self, NM(1252), SITE(66286))); })) {
return Value(false);
}
if (truthy(({ const Value t101900 = ({ const bool t101899 = (equal(c2_47864, TX(1275)) && equal(how_47862, Value(G.LONG_626))); !t101899 ? Value(t101899) : ({ const Value t101897 = own8_47865; ({ const Value t101898[] = {TX(6183)}; invoke(t101897, NM(249), SITE(66287), t101898, uint32_t(1)); }); }); }); !truthy(t101900) ? t101900 : Value(!equal(get(self, NM(1252), SITE(66288)), TX(6183))); }))) {
(void)(name_47866 = TX(6183));
}
(void)({ const Value t101901 = name_47866; set(self, NM(1252), t101901, SITE(66289)); t101901; });
(void)({ Value t101904 = get(self, NM(2180), SITE(66291)); ({ const Value t101903 = add(({ const Value t101902 = element(get(self, NM(2180), SITE(66290)), why_47863); truthy(t101902) ? t101902 : Value(0.0); }), Value(1.0)); put(t101904, why_47863, t101903); t101903; }); });
(void)({ const Value t101905 = get(self, NM(809), SITE(66292)); ({ const Value t101906[] = {made(SHAPE(1231), {TX(300), ({ Value t101907 = G.number_616; element(t101907, name_47866); }), name_47866, how_47862, Value(({ Value t101908 = get(o_47861, NM(64), SITE(66293)); (num(t101908) - num(get(get(self, NM(809), SITE(66294)), NM(64), SITE(66295)))); })), ({ const Value t101909 = self; ({ const Value t101910[] = {o_47861}; invoke(t101909, NM(91), SITE(66296), t101910, uint32_t(1)); }); }), Value(({ Value t101911 = get(o_47861, NM(150), SITE(66297)); (num(t101911) * num(get(o_47861, NM(96), SITE(66298)))); })), why_47863}), Value(true)}; invoke(t101905, NM(5), SITE(66299), t101906, uint32_t(2)); }); });
return Value(true);
}
// see 18786
Value w7116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47904 = c[0]; Value lane3_47905 = c[1]; 
Value T4_47906 = get(self, NM(809), SITE(66465)); Value q2_47907 = ({ Obj* t102077 = object(2); copyInto(t102077, G.DARK3_628); copyInto(t102077, get(get(self, NM(1135), SITE(66466)), NM(189), SITE(66467))); Value{t102077}; }); bool day17_47908 = !truthy(get(T4_47906, NM(2538), SITE(66468))); Value used_47909 = (truthy(lane3_47905) ? Value(1.0) : ({ const Value t102078[] = {Value(std::exp(((30.0 - num(get(T4_47906, NM(1782), SITE(66469)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t102078, uint32_t(3)); })); double p_47910 = (num((less(get(o_47904, NM(96), SITE(66471)), Value(0.0), 1) ? Value(0.95) : get(q2_47907, NM(2541), SITE(66470)))) * num(used_47909));
(void)({ const double t102079 = 0.0; set(o_47904, NM(2540), Value(t102079), SITE(66472)); t102079; });
if (less(({ const Value t102080 = self; invoke(t102080, NM(1250), SITE(66473), nullptr, uint32_t(0)); }), Value(p_47910), 1)) {
return undefined;
}
Value r_47911 = ({ const Value t102081 = self; invoke(t102081, NM(1250), SITE(66474), nullptr, uint32_t(0)); });
bool f3_47912 = less(r_47911, (day17_47908 ? Value(0.4) : get(q2_47907, NM(548), SITE(66475))), 0);
if (truthy(({ const bool t102087 = (less(r_47911, Value((1.0 - num((day17_47908 ? Value(0.8) : get(q2_47907, NM(2527), SITE(66476)))))), 1) && ({ Value t102082 = get(T4_47906, NM(105), SITE(66477)); less(t102082, get(self, NM(479), SITE(66478)), 1); })); !t102087 ? Value(t102087) : ({ const Value t102083 = self; ({ const Value t102084[] = {o_47904, ({ const Value t102085[] = {get(q2_47907, NM(2531), SITE(66479)), ({ const Value t102086 = self; invoke(t102086, NM(1250), SITE(66480), nullptr, uint32_t(0)); })}; call(G.pickWay_629, undefined, t102085, uint32_t(2)); }), (day17_47908 ? TX(6187) : TX(1406))}; invoke(t102083, NM(2527), SITE(66481), t102084, uint32_t(3)); }); }); }))) {
{
(void)({ const double t102088 = 1.0; set(o_47904, NM(2540), Value(t102088), SITE(66482)); t102088; });
(void)({ const Value t102091 = ({ Value t102090 = add(get(T4_47906, NM(105), SITE(66483)), Value(0.6)); add(t102090, Value((1.6 * num(({ const Value t102089 = self; invoke(t102089, NM(1250), SITE(66484), nullptr, uint32_t(0)); }))))); }); set(self, NM(479), t102091, SITE(66485)); t102091; });
}
} else {
(void)(f3_47912 = true);
}
if (f3_47912) {
(void)({ const double t102093 = (0.9 + (0.6 * num(({ const Value t102092 = self; invoke(t102092, NM(1250), SITE(66486), nullptr, uint32_t(0)); })))); set(o_47904, NM(190), Value(t102093), SITE(66487)); t102093; });
}
return undefined;
}
// send 19166
Value w7149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47999 = c[0]; Value s2_48000 = c[1]; Value v_48001 = c[2]; Value here3_48002 = c[3]; Value st4_48003 = c[4]; 
Value T4_48004 = get(self, NM(809), SITE(66766)); Value Q_48005 = get(T4_48004, NM(809), SITE(66767)); Value q2_48006 = element(Q_48005, k_47999); Value S37_48007 = (equal(k_47999, TX(301)) ? ({ Obj* t102346 = object(2); copyInto(t102346, get(Q_48005, NM(2569), SITE(66768))); copyInto(t102346, q2_48006); Value{t102346}; }) : q2_48006); Value e_48008 = ({ const Value t102347 = self; ({ const Value t102348[] = {S37_48007}; invoke(t102347, NM(910), SITE(66769), t102348, uint32_t(1)); }); }); Value k0_48009 = element(e_48008, 0.0); double cap3_48010 = ((num(element(element(G.CAN_632, k0_48009), 1.0)) / 3.6) * 0.97); Value name_48011 = element(G.KIND5_645, k_47999); bool law_48012 = !equal(name_48011, TX(6194)); double lim9_48013 = (num(get(here3_48002, NM(448), SITE(66770))) / 3.6); Value moto2_48014 = get(T4_48004, NM(1053), SITE(66771));
Box* over21_48015 = box((law_48012 ? ({ const Value t102349[] = {Value((1.0 + (0.08 * num(({ const Value t102350 = self; invoke(t102350, NM(1250), SITE(66772), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q_48005, NM(459), SITE(66773)), 2.0)}; call(G.clamp_25, undefined, t102349, uint32_t(3)); }) : ({ const Value t102351 = self; ({ Arr* t102352 = array(1); spread(t102352, get(S37_48007, NM(459), SITE(66774))); const Value t102352r = invoke(t102351, NM(410), SITE(66775), t102352->a, uint32_t(t102352->n)); keep(t102352); t102352r; }); }))); Box* free4_48016 = box(Value(Jmin(cap3_48010, (num(({ const Value t102353 = self; ({ Arr* t102354 = array(1); spread(t102354, get(S37_48007, NM(2570), SITE(66776))); const Value t102354r = invoke(t102353, NM(410), SITE(66777), t102354->a, uint32_t(t102354->n)); keep(t102354); t102354r; }); })) / 3.6))));
if (equal(name_48011, TX(6195))) {
(void)(free4_48016->v = Value(Jmin(cap3_48010, ({ Value t102357 = free4_48016->v; Jmax(num(t102357), (cap3_48010 * num(({ const Value t102355 = self; ({ const Value t102356[] = {Value(0.8), Value(0.985)}; invoke(t102355, NM(410), SITE(66778), t102356, uint32_t(2)); }); })))); }))));
}
double wild3_48017 = (law_48012 ? 1.12 : 1.5);
double W8_48019 = f7150(moto2_48014, free4_48016, T4_48004, here3_48002, wild3_48017, lim9_48013, over21_48015, cap3_48010);
bool ours3_48020 = less(({ const Value t102358 = self; invoke(t102358, NM(1250), SITE(66779), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_48020 && (std::fabs((W8_48019 - num(v_48001))) < 3.5))) {
{
if (!truthy(lim9_48013)) {
(void)(free4_48016->v = Value(Jmin(cap3_48010, num(add(v_48001, Value(6.0))))));
} else {
if (law_48012) {
(void)(over21_48015->v = Value(({ Value t102359 = element(get(Q_48005, NM(459), SITE(66780)), 2.0); Jmin(num(t102359), (num(add(v_48001, Value(3.0))) / lim9_48013)); })));
} else {
(void)(over21_48015->v = Value(({ Value t102360 = add(element(get(S37_48007, NM(459), SITE(66781)), 1.0), Value(0.1)); Jmin(num(t102360), (num(add(v_48001, Value(5.0))) / lim9_48013)); })));
}
}
(void)(W8_48019 = f7150(moto2_48014, free4_48016, T4_48004, here3_48002, wild3_48017, lim9_48013, over21_48015, cap3_48010));
}
}
Value ahead2_48021 = add(add(get(T4_48004, NM(312), SITE(66782)), Value(2.0)), Value((std::fabs(num(v_48001)) * 2.5))); Value at14_48022 = (!ours3_48020 ? add(add(s2_48000, ahead2_48021), Value(40.0)) : (({ double t102362 = W8_48019; less(Value(t102362), add(v_48001, Value(1.2)), 1); }) ? Value((num(s2_48000) - num(({ const Value t102361[] = {Value(((W8_48019 - num(v_48001)) * 9.0)), add(Value(180.0), v_48001), Value(700.0)}; call(G.clamp_25, undefined, t102361, uint32_t(3)); })))) : add(s2_48000, ahead2_48021)));
if ((less(at14_48022, s2_48000, 0) && ((num(v_48001) - W8_48019) > (-1.2)))) {
return Value(false);
}
Value o_48023 = ({ const Value t102363 = T4_48004; ({ const Value t102364[] = {at14_48022, Value((ours3_48020 ? 1.0 : (-1.0))), ({ const Value t102365 = get(T4_48004, NM(30), SITE(66783)); ({ const Value t102366[] = {at14_48022, Value(0.0)}; invoke(t102365, NM(6), SITE(66784), t102366, uint32_t(2)); }); }), Value(0.0), get(st4_48003, NM(1377), SITE(66785)), listed({k0_48009, Value(1.0), Value(1.0)}), Value(function(w7151, "", 1, {k0_48009, e_48008, S37_48007, name_48011, Value(reinterpret_cast<uint64_t>(over21_48015), 0), Value(reinterpret_cast<uint64_t>(free4_48016), 0), Value(cap3_48010), Value(wild3_48017), moto2_48014, Value(law_48012), self}, 2))}; invoke(t102363, NM(437), SITE(66786), t102364, uint32_t(7)); }); });
if (!truthy(o_48023)) {
return Value(false);
}
if ((std::fabs((num(get(o_48023, NM(64), SITE(66787))) - num(s2_48000))) < 100.0)) {
{
(void)({ const Value t102367 = get(T4_48004, NM(168), SITE(66788)); invoke(t102367, NM(188), SITE(66789), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t102368 = get(self, NM(2180), SITE(66790)); const Value t102369 = name_48011; const Value t102370 = element(t102368, t102369); const double t102371 = (num(t102370) + 1.0); put(t102368, t102369, Value(t102371)); t102371; });
return Value(true);
}
// fresh 19864
Value w7220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t103332 = 0.0; set(get(self, NM(168), SITE(67854)), NM(7), Value(t103332), SITE(67855)); t103332; });
(void)({ Value t103335 = get(self, NM(2595), SITE(67857)); ({ const double t103334 = ({ const double t103333 = 0.0; put(get(self, NM(2595), SITE(67856)), Value(1.0), Value(t103333)); t103333; }); put(t103335, Value(0.0), Value(t103334)); t103334; }); });
return undefined;
}
// dirt 20281
Value w7256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48601 = c[0]; Value t_48602 = c[1]; Value me_48603 = c[2]; Value W8_48604 = c[3]; Value t103795 = c[4]; if (t103795.undef()) t103795 = ({ const Value t103796 = self; ({ const Value t103797[] = {o_48601, t_48602, me_48603, W8_48604}; invoke(t103796, NM(73), SITE(68314), t103797, uint32_t(4)); }); }); Value list4_48605 = t103795; 
Value E2_48606 = ({ const Value t103798 = self; ({ const Value t103799[] = {o_48601, W8_48604}; invoke(t103798, NM(1286), SITE(68315), t103799, uint32_t(2)); }); }); Value h4_48607 = ({ const Value t103800[] = {o_48601}; call(G.halfOf_674, undefined, t103800, uint32_t(1)); }); Value z0_48608 = ({ const Value t103801 = self; ({ const Value t103802[] = {o_48601}; invoke(t103801, NM(88), SITE(68316), t103802, uint32_t(1)); }); });
Value best2_48609 = null;
for (Walk t103803(listed({Value(1.0), Value((-1.0))})); t103803.next();) { Value side7_48610 = t103803.now();
{
if (truthy(({ const Value t103804 = get(E2_48606, NM(485), SITE(68317)); !truthy(t103804) ? t103804 : Value(!equal(side7_48610, get(o_48601, NM(96), SITE(68318)))); }))) {
continue;
}
Value end_48611 = ({ const Value t103805 = self; ({ const Value t103806[] = {o_48601, side7_48610}; invoke(t103805, NM(172), SITE(68319), t103806, uint32_t(2)); }); });
for (Walk t103807(listed({Value(0.5), Value(0.3), Value(G.TIGHT_676)})); t103807.next();) { Value air_48612 = t103807.now();
{
Value want_48613 = (less(side7_48610, Value(0.0), 1) ? Value(((num(get(me_48603, NM(75), SITE(68320))) - num(h4_48607)) - num(air_48612))) : add(add(get(me_48603, NM(76), SITE(68321)), h4_48607), air_48612)); double z_48614 = (less(side7_48610, Value(0.0), 1) ? Jmin(num(want_48613), num(add(get(E2_48606, NM(1035), SITE(68322)), h4_48607))) : Jmax(num(want_48613), (num(get(E2_48606, NM(600), SITE(68323))) - num(h4_48607))));
if ((less(side7_48610, Value(0.0), 1) ? less(Value(z_48614), end_48611, 0) : less(Value(z_48614), end_48611, 1))) {
continue;
}
Value slack_48615 = ({ const Value t103808 = self; ({ const Value t103809[] = {o_48601, z0_48608, Value(z_48614), h4_48607, list4_48605, Value(Jmin(num(air_48612), G.GAP_675))}; invoke(t103808, NM(196), SITE(68324), t103809, uint32_t(6)); }); });
if (equal(slack_48615, null)) {
continue;
}
Value u_48616 = ({ Value t103812 = ({ const Value t103810 = self; ({ const Value t103811[] = {o_48601, Value((z_48614 - num(z0_48608)))}; invoke(t103810, NM(2477), SITE(68325), t103811, uint32_t(2)); }); }); add(t103812, Value((!equal(side7_48610, get(o_48601, NM(96), SITE(68326))) ? 1.0 : 0.0))); });
if ((!truthy(best2_48609) || less(u_48616, get(best2_48609, NM(832), SITE(68327)), 0))) {
(void)(best2_48609 = made(SHAPE(1262), {Value(z_48614), slack_48615, u_48616, Value(true), Value(!equal(side7_48610, get(o_48601, NM(96), SITE(68328)))), get(self, NM(436), SITE(68329))}));
}
break;
}
}
}
}
return best2_48609;
}
// want 21294
Value w7341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49093 = c[0]; Value v_49094 = c[1]; Value st4_49095 = c[2]; Value N8_49096 = c[3]; 
bool moto2_49097 = less(N8_49096, Value(1.0), 1);
(void)({ const double t105303 = 99.0; set(self, NM(2355), Value(t105303), SITE(69935)); t105303; });
(void)({ const Value t105304 = null; set(self, NM(2474), t105304, SITE(69936)); t105304; });
(void)({ const bool t105305 = false; set(self, NM(928), Value(t105305), SITE(69937)); t105305; });
if (truthy(get(st4_49095, NM(833), SITE(69938)))) {
return Value(0.0);
}
if (truthy(({ const Value t105309 = ({ const Value t105306 = get(get(self, NM(527), SITE(69939)), NM(81), SITE(69940)); !truthy(t105306) ? t105306 : get(get(self, NM(527), SITE(69941)), NM(2606), SITE(69942)); }); !truthy(t105309) ? t105309 : Value(!truthy(({ const Value t105307 = get(self, NM(504), SITE(69943)); ({ const Value t105308[] = {s2_49093}; invoke(t105307, NM(2634), SITE(69944), t105308, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t105310 = false; set(self, NM(91), Value(t105310), SITE(69945)); t105310; });
return ({ const Value t105311 = get(self, NM(527), SITE(69946)); ({ const Value t105312[] = {({ const Value t105313 = get(self, NM(2602), SITE(69947)); truthy(t105313) ? t105313 : Value(0.0); }), s2_49093, v_49094, N8_49096}; invoke(t105311, NM(2202), SITE(69948), t105312, uint32_t(4)); }); });
}
}
if (less(v_49094, Value((-0.3)), 0)) {
{
(void)({ const Value t105317 = ({ const bool t105316 = less(v_49094, Value((-5.0)), 1); !t105316 ? Value(t105316) : ({ const bool t105315 = less(v_49094, add(get(self, NM(1096), SITE(69949)), Value(0.002)), 1); t105315 ? Value(t105315) : ({ const Value t105314 = get(self, NM(91), SITE(69950)); !truthy(t105314) ? t105314 : Value(less(v_49094, Value((-1.5)), 1)); }); }); }); set(self, NM(91), t105317, SITE(69951)); t105317; });
if (!truthy(get(self, NM(91), SITE(69952)))) {
return ({ const Value t105318 = get(self, NM(527), SITE(69953)); ({ const Value t105319[] = {({ const Value t105320 = get(self, NM(2602), SITE(69954)); truthy(t105320) ? t105320 : Value(0.0); }), s2_49093, v_49094, N8_49096}; invoke(t105318, NM(2202), SITE(69955), t105319, uint32_t(4)); }); });
}
}
} else {
if ((less(v_49094, Value(6.0), 0) && (less(v_49094, Value((num(get(self, NM(1096), SITE(69956))) - 0.002)), 0) || less(v_49094, Value(0.5), 0)))) {
(void)({ const Value t105323 = ({ const bool t105322 = less(v_49094, Value(6.0), 0); !t105322 ? Value(t105322) : ({ const Value t105321 = get(self, NM(91), SITE(69957)); truthy(t105321) ? t105321 : Value(less(v_49094, Value(5.0), 0)); }); }); set(self, NM(91), t105323, SITE(69958)); t105323; });
} else {
if (less(v_49094, Value(3.5), 1)) {
(void)({ const bool t105324 = false; set(self, NM(91), Value(t105324), SITE(69959)); t105324; });
}
}
}
if (truthy(({ const Value t105327 = get(self, NM(91), SITE(69960)); !truthy(t105327) ? t105327 : Value(!truthy(({ const Value t105325 = get(self, NM(504), SITE(69961)); ({ const Value t105326[] = {s2_49093}; invoke(t105325, NM(2634), SITE(69962), t105326, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(904), SITE(69963)), Value(0.3), 1)) {
{
for (Walk t105328(get(self, NM(168), SITE(69964))); t105328.next();) { Value o_49104 = t105328.now();
if ((((less(get(o_49104, NM(96), SITE(69965)), Value(0.0), 1) && !truthy(get(o_49104, NM(502), SITE(69966)))) && less(get(o_49104, NM(6), SITE(69967)), Value(0.6), 0)) && ({ double t105331 = std::fabs((num(get(o_49104, NM(64), SITE(69968))) - num(s2_49093))); (t105331 < ({ double t105330 = ((num(({ Value t105329 = get(o_49104, NM(11), SITE(69969)); add(t105329, get(self, NM(11), SITE(69970))); })) / 2.0) + 2.0); (t105330 + (num(get(o_49104, NM(150), SITE(69971))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(904), SITE(69972)), Value((-0.35)), 0) && !truthy(({ const Value t105332 = get(self, NM(504), SITE(69973)); ({ const Value t105333[] = {s2_49093}; invoke(t105332, NM(2634), SITE(69974), t105333, uint32_t(1)); }); })))) {
{
for (Walk t105334(get(self, NM(168), SITE(69975))); t105334.next();) { Value o_49105 = t105334.now();
if (((less(get(o_49105, NM(96), SITE(69976)), Value(0.0), 1) && !truthy(get(o_49105, NM(502), SITE(69977)))) && (less(get(o_49105, NM(6), SITE(69978)), Value(0.5), 0) || equal(get(o_49105, NM(498), SITE(69979)), Value(0.0))))) {
{
double d_49106 = (num(get(o_49105, NM(64), SITE(69980))) - num(s2_49093)); double g_49107 = (std::fabs(d_49106) - (num(({ Value t105335 = get(o_49105, NM(11), SITE(69981)); add(t105335, get(self, NM(11), SITE(69982))); })) / 2.0));
if (((g_49107 < 3.0) || (((d_49106 < 0.0) && less(get(o_49105, NM(150), SITE(69983)), v_49094, 1)) && ((g_49107 / (num(get(o_49105, NM(150), SITE(69984))) - num(v_49094))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t105336 = get(get(self, NM(527), SITE(69985)), NM(81), SITE(69986)); truthy(t105336) ? t105336 : get(self, NM(913), SITE(69987)); }))) {
return ({ const Value t105337 = get(self, NM(527), SITE(69988)); ({ const Value t105338[] = {({ const Value t105339 = get(self, NM(2602), SITE(69989)); truthy(t105339) ? t105339 : Value(0.0); }), s2_49093, v_49094, N8_49096}; invoke(t105337, NM(2202), SITE(69990), t105338, uint32_t(4)); }); });
}
bool need3_49098 = false; bool slip3_49099 = less(get(self, NM(904), SITE(69991)), Value(0.6), 0); double t_49100 = 99.0; Value hit2_49101 = null;
for (Walk t105340(get(self, NM(168), SITE(69992))); t105340.next();) { Value o_49108 = t105340.now();
if ((((less(get(o_49108, NM(96), SITE(69993)), Value(0.0), 1) && !truthy(get(o_49108, NM(502), SITE(69994)))) && less(get(o_49108, NM(6), SITE(69995)), Value(0.7), 0)) && ((equal(get(o_49108, NM(498), SITE(69996)), Value(0.0)) || less(get(o_49108, NM(6), SITE(69997)), Value(0.3), 0)) || ((less(get(o_49108, NM(6), SITE(69998)), Value(0.62), 0) && ({ Value t105341 = get(o_49108, NM(64), SITE(69999)); less(t105341, Value((num(s2_49093) - 6.0)), 1); })) && ((num(get(o_49108, NM(64), SITE(70000))) - num(s2_49093)) < 14.0))))) {
{
double half5_49109 = (num(({ Value t105342 = get(o_49108, NM(11), SITE(70001)); add(t105342, get(self, NM(11), SITE(70002))); })) / 2.0); double gap3_49110 = ((num(get(o_49108, NM(64), SITE(70003))) - num(s2_49093)) - half5_49109); double rel_49111 = (num(v_49094) - num(get(o_49108, NM(150), SITE(70004))));
if ((gap3_49110 > 0.0)) {
{
if ((rel_49111 > 0.6)) {
{
double q2_49112 = (gap3_49110 / rel_49111);
if (less(Value((q2_49112 - 2.8)), get(self, NM(2355), SITE(70005)), 0)) {
(void)({ const double t105343 = Jmax(0.0, (q2_49112 - 2.8)); set(self, NM(2355), Value(t105343), SITE(70006)); t105343; });
}
if ((gap3_49110 < Jmax(13.0, (rel_49111 * ((less(get(self, NM(898), SITE(70007)), Value(0.0), 1) && !moto2_49097) ? 5.0 : 2.8))))) {
{
(void)(need3_49098 = true);
(void)(slip3_49099 = false);
if ((q2_49112 < t_49100)) {
{
(void)(t_49100 = q2_49112);
(void)(hit2_49101 = o_49108);
}
}
}
}
}
} else {
if ((((rel_49111 > 0.02) && (gap3_49110 < 2.5)) || (less(get(self, NM(904), SITE(70008)), Value(0.3), 1) && (gap3_49110 < (2.0 + (num(v_49094) * 0.05)))))) {
{
(void)(need3_49098 = true);
(void)(slip3_49099 = false);
}
}
}
}
} else {
if ((gap3_49110 > ((-2.0) * half5_49109))) {
{
if ((less(get(self, NM(904), SITE(70009)), Value(0.12), 1) || less(get(o_49108, NM(6), SITE(70010)), Value((-0.25)), 0))) {
{
(void)(need3_49098 = true);
(void)(t_49100 = 0.0);
(void)(hit2_49101 = o_49108);
}
}
}
} else {
if ((less(get(self, NM(904), SITE(70011)), Value(0.3), 1) && (gap3_49110 > ((((-2.0) * half5_49109) - 2.0) - (Jmax(0.0, num(v_49094)) * 0.08))))) {
(void)(need3_49098 = true);
}
}
}
}
}
}
if (truthy(({ const bool t105344 = !moto2_49097; t105344 ? Value(t105344) : get(self, NM(91), SITE(70012)); }))) {
(void)({ const bool t105345 = false; set(self, NM(37), Value(t105345), SITE(70013)); t105345; });
}
if (less(v_49094, Value(3.0), 1)) {
{
Value a2_49113 = ({ const Value t105346 = get(self, NM(812), SITE(70014)); ({ const Value t105347[] = {s2_49093, v_49094, N8_49096}; invoke(t105346, NM(935), SITE(70015), t105347, uint32_t(3)); }); });
if (!equal(a2_49113, null)) {
return a2_49113;
}
}
}
if ((!need3_49098 && !truthy(get(self, NM(37), SITE(70016))))) {
return Value(0.0);
}
if (truthy(({ const bool t105351 = (need3_49098 && slip3_49099); !t105351 ? Value(t105351) : ({ const bool t105350 = less(get(self, NM(904), SITE(70017)), Value(0.3), 1); t105350 ? Value(t105350) : ({ const Value t105349 = ({ const Value t105348 = hit2_49101; !truthy(t105348) ? t105348 : Value(less(get(hit2_49101, NM(6), SITE(70018)), Value((-0.25)), 0)); }); !truthy(t105349) ? t105349 : Value((t_49100 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t105352 = hit2_49101; !truthy(t105352) ? t105352 : Value(less(get(hit2_49101, NM(6), SITE(70019)), Value((-0.2)), 0)); }))) {
(void)({ Value t105355 = hit2_49101; ({ const double t105354 = Jmax(num(({ const Value t105353 = get(hit2_49101, NM(2130), SITE(70020)); truthy(t105353) ? t105353 : Value(0.0); })), 0.5); set(t105355, NM(2130), Value(t105354), SITE(70021)); t105354; }); });
}
return Value(0.42);
}
}
bool over21_49102 = less(get(self, NM(904), SITE(70022)), Value(0.75), 1);
bool block6_49103 = false;
for (Walk t105356(get(self, NM(168), SITE(70023))); t105356.next();) { Value q2_49114 = t105356.now();
if (((less(get(q2_49114, NM(96), SITE(70024)), Value(0.0), 1) && !truthy(get(q2_49114, NM(502), SITE(70025)))) && ((less(get(q2_49114, NM(6), SITE(70026)), Value(0.45), 1) && less(get(q2_49114, NM(6), SITE(70027)), Value(1.5), 0)) || equal(get(q2_49114, NM(498), SITE(70028)), Value(1.0))))) {
{
double d_49115 = (num(get(q2_49114, NM(64), SITE(70029))) - num(s2_49093)); double g_49116 = (std::fabs(d_49115) - (num(({ Value t105357 = get(q2_49114, NM(11), SITE(70030)); add(t105357, get(self, NM(11), SITE(70031))); })) / 2.0)); double dv2_49117 = ((d_49115 > 0.0) ? (num(v_49094) - num(get(q2_49114, NM(150), SITE(70032)))) : (num(get(q2_49114, NM(150), SITE(70033))) - num(v_49094)));
if ((over21_49102 ? ((d_49115 > 0.0) && ((g_49116 < 0.8) || ((dv2_49117 > 0.0) && ((g_49116 / dv2_49117) < 1.5)))) : ((g_49116 < 2.5) || ((dv2_49117 > 0.0) && ((g_49116 / dv2_49117) < ((d_49115 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_49103 = true);
}
}
}
}
if ((!moto2_49097 && !over21_49102)) {
{
for (Walk t105358(get(self, NM(168), SITE(70034))); t105358.next();) { Value q2_49118 = t105358.now();
if ((((((less(get(q2_49118, NM(96), SITE(70035)), Value(0.0), 0) && !truthy(get(q2_49118, NM(502), SITE(70036)))) && less(get(q2_49118, NM(150), SITE(70037)), Value(4.0), 0)) && less(get(q2_49118, NM(6), SITE(70038)), Value((-1.45)), 1)) && ({ Value t105359 = get(q2_49118, NM(64), SITE(70039)); less(t105359, Value((num(s2_49093) - 6.0)), 1); })) && ({ double t105360 = (num(get(q2_49118, NM(64), SITE(70040))) - num(s2_49093)); (t105360 < (40.0 + (num(v_49094) * 7.0))); }))) {
(void)(block6_49103 = true);
}
}
}
}
if (truthy(({ const Value t105362 = ({ const bool t105361 = (less(get(self, NM(894), SITE(70041)), Value(0.0), 1) && !moto2_49097); !t105361 ? Value(t105361) : hit2_49101; }); !truthy(t105362) ? t105362 : Value((t_49100 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_49097 && !over21_49102) && !block6_49103) && need3_49098) && less(get(self, NM(904), SITE(70042)), Value(0.3), 0)) && !less(get(self, NM(898), SITE(70043)), Value(0.0), 1)) && !truthy(({ const Value t105363 = get(self, NM(812), SITE(70044)); ({ const Value t105364[] = {s2_49093, v_49094, hit2_49101, Value(t_49100)}; invoke(t105363, NM(2635), SITE(70045), t105364, uint32_t(4)); }); })))) {
{
if ((t_49100 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t105366 = ({ const Value t105365 = hit2_49101; !truthy(t105365) ? t105365 : Value(less(get(self, NM(904), SITE(70046)), Value(0.6), 0)); }); !truthy(t105366) ? t105366 : Value((t_49100 < 1.7)); }))) {
{
(void)({ const bool t105367 = true; set(self, NM(928), Value(t105367), SITE(70047)); t105367; });
for (Walk t105368(get(self, NM(168), SITE(70048))); t105368.next();) { Value o_49119 = t105368.now();
if (((((((less(get(o_49119, NM(96), SITE(70049)), Value(0.0), 1) && !truthy(get(o_49119, NM(502), SITE(70050)))) && less(get(o_49119, NM(6), SITE(70051)), Value(0.45), 0)) && less(get(o_49119, NM(6), SITE(70052)), Value((-0.45)), 1)) && less(get(o_49119, NM(64), SITE(70053)), s2_49093, 1)) && less(v_49094, get(o_49119, NM(150), SITE(70054)), 1)) && (({ double t105371 = ({ double t105370 = (num(get(o_49119, NM(64), SITE(70055))) - num(s2_49093)); (t105370 - (num(({ Value t105369 = get(o_49119, NM(11), SITE(70056)); add(t105369, get(self, NM(11), SITE(70057))); })) / 2.0)); }); (t105371 / (num(v_49094) - num(get(o_49119, NM(150), SITE(70058))))); }) < 1.7))) {
{
(void)({ const double t105372 = (-0.5); set(o_49119, NM(1935), Value(t105372), SITE(70059)); t105372; });
(void)({ const double t105374 = Jmax(num(({ const Value t105373 = get(o_49119, NM(2575), SITE(70060)); truthy(t105373) ? t105373 : Value(0.0); })), 0.5); set(o_49119, NM(2575), Value(t105374), SITE(70061)); t105374; });
(void)({ const bool t105375 = true; set(o_49119, NM(1003), Value(t105375), SITE(70062)); t105375; });
}
}
}
}
}
if (!block6_49103) {
return ((less(N8_49096, Value(2.0), 1) && need3_49098) ? ({ const Value t105376 = self; ({ const Value t105377[] = {s2_49093, v_49094}; invoke(t105376, NM(2636), SITE(70063), t105377, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_49096, Value(2.0), 1) && less(get(self, NM(904), SITE(70064)), Value(1.4), 1))) {
return ({ const Value t105378 = self; ({ const Value t105379[] = {s2_49093, v_49094}; invoke(t105378, NM(2636), SITE(70065), t105379, uint32_t(2)); }); });
}
if (!need3_49098) {
{
if (over21_49102) {
(void)({ const bool t105380 = false; set(self, NM(37), Value(t105380), SITE(70066)); t105380; });
}
return Value(0.0);
}
}
if (((t_49100 > 1.15) && !over21_49102)) {
return Value(0.0);
}
if (over21_49102) {
(void)({ const bool t105381 = true; set(self, NM(928), Value(t105381), SITE(70067)); t105381; });
}
if (truthy(hit2_49101)) {
{
if (less(get(hit2_49101, NM(6), SITE(70068)), Value(0.45), 0)) {
(void)({ const double t105382 = 0.8; set(hit2_49101, NM(2130), Value(t105382), SITE(70069)); t105382; });
}
(void)({ const Value t105383 = hit2_49101; set(self, NM(2474), t105383, SITE(70070)); t105383; });
for (Walk t105384(get(self, NM(168), SITE(70071))); t105384.next();) { Value o_49120 = t105384.now();
if (((((((less(get(o_49120, NM(96), SITE(70072)), Value(0.0), 1) && !truthy(get(o_49120, NM(502), SITE(70073)))) && less(get(o_49120, NM(6), SITE(70074)), Value(0.45), 0)) && equal(get(o_49120, NM(498), SITE(70075)), Value(0.0))) && less(get(o_49120, NM(64), SITE(70076)), s2_49093, 1)) && less(v_49094, get(o_49120, NM(150), SITE(70077)), 1)) && (({ double t105387 = ({ double t105386 = (num(get(o_49120, NM(64), SITE(70078))) - num(s2_49093)); (t105386 - (num(({ Value t105385 = get(o_49120, NM(11), SITE(70079)); add(t105385, get(self, NM(11), SITE(70080))); })) / 2.0)); }); (t105387 / (num(v_49094) - num(get(o_49120, NM(150), SITE(70081))))); }) < 2.6))) {
(void)({ const double t105389 = Jmax(num(({ const Value t105388 = get(o_49120, NM(2130), SITE(70082)); truthy(t105388) ? t105388 : Value(0.0); })), 0.8); set(o_49120, NM(2130), Value(t105389), SITE(70083)); t105389; });
}
}
}
}
return Value(0.42);
}
// heavy 22346
Value w7431(const Call& c) { (void)c;      
return made(SHAPE(847), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// ridge 25959
Value w7542(const Call& c) { (void)c;     Value s2_49758 = c[0]; Value high4_49759 = c[1]; 
Value n3_49760 = ({ const Value t106884 = ({ const Value t106883 = ({ const Value t106881 = s2_49758; ({ const Value t106882[] = {regex(TX(6231), "g")}; invoke(t106881, NM(1026), SITE(71320), t106882, uint32_t(1)); }); }); truthy(t106883) ? t106883 : Value(array()); }); ({ const Value t106885[] = {global(NM(1024), SITE(71321))}; invoke(t106884, NM(41), SITE(71322), t106885, uint32_t(1)); }); });
double y_49761 = 0.0;
{ double i_49762 = 0.0;
for (; ({ double t106887 = (i_49762 + 1.0); less(Value(t106887), lengthOf(n3_49760, SITE(71323)), 0); }); (void)(i_49762 = (i_49762 + 2.0))) {
if ((({ Value t106888 = element(n3_49760, i_49762); less(t106888, Value(((-0.5) * num(high4_49759))), 1); }) && ({ Value t106889 = element(n3_49760, i_49762); less(t106889, Value((0.12 * num(high4_49759))), 0); }))) {
(void)(y_49761 = ({ double t106890 = y_49761; Jmax(t106890, num(element(n3_49760, (i_49762 + 1.0)))); }));
}
} }
return Value(y_49761);
}
// busy3 26992
Value w7657(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(529), SITE(72086)), SITE(72087)), Value(0.0), 1) || less(get(self, NM(2646), SITE(72088)), Value(0.0), 1)));
}
// function 32863
static Sleeper g7824(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50737 = c[0]; 
Value s2_50738 = ({ const Value t110386 = S37_50737; ({ const Value t110387[] = {TX(35), TX(32)}; invoke(t110386, NM(899), SITE(74167), t110387, uint32_t(2)); }); }); Value a2_50739 = ({ const Value t110388 = S37_50737; ({ const Value t110389[] = {({ const Value t110390 = S37_50737; ({ const Value t110391[] = {TX(662), TX(876), TX(16)}; invoke(t110390, NM(899), SITE(74168), t110391, uint32_t(3)); }); }), s2_50738}; invoke(t110388, NM(900), SITE(74169), t110389, uint32_t(2)); }); }); Value b_50740 = ({ const Value t110392 = S37_50737; ({ const Value t110393[] = {TX(1216), get(a2_50739, NM(0), SITE(74170)), add(get(S37_50737, NM(88), SITE(74171)), Value(0.08)), made(SHAPE(251), {({ const Value t110394 = S37_50737; ({ const Value t110395[] = {TX(419), TX(930), TX(70), TX(825)}; invoke(t110394, NM(899), SITE(74172), t110395, uint32_t(4)); }); }), ({ const Value t110396 = S37_50737; ({ const Value t110397[] = {Value(0.4)}; invoke(t110396, NM(584), SITE(74173), t110397, uint32_t(1)); }); })})}; invoke(t110392, NM(907), SITE(74174), t110393, uint32_t(4)); }); });
(void)({ const double t110398 = 4.0; set(a2_50739, NM(125), Value(t110398), SITE(74175)); t110398; });
(void)({ const Value t110401 = ({ const Value t110399 = S37_50737; ({ const Value t110400[] = {TX(70), TX(419)}; invoke(t110399, NM(899), SITE(74176), t110400, uint32_t(2)); }); }); set(a2_50739, NM(126), t110401, SITE(74177)); t110401; });
(void)({ const double t110402 = 1.0; set(a2_50739, NM(123), Value(t110402), SITE(74178)); t110402; });
Value roll4_50741 = Value(function(w7825, "roll4", 2, {a2_50739, b_50740, S37_50737}, 0));
if (truthy(({ const Value t110403 = S37_50737; ({ const Value t110404[] = {Value(0.3)}; invoke(t110403, NM(584), SITE(74179), t110404, uint32_t(1)); }); }))) {
(void)({ const Value t110405 = S37_50737; ({ const Value t110406[] = {TX(939), Value((-20.0)), a2_50739}; invoke(t110405, NM(882), SITE(74180), t110406, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t110407[] = {get(S37_50737, NM(0), SITE(74181))}; call(roll4_50741, undefined, t110407, uint32_t(1)); })});
(void)({ const double t110408 = 0.0; set(a2_50739, NM(438), Value(t110408), SITE(74182)); t110408; });
(void)(co_await Each{({ const Value t110409 = a2_50739; ({ const Value t110410[] = {TX(50), Value(1.0)}; invoke(t110409, NM(902), SITE(74183), t110410, uint32_t(2)); }); })});
(void)({ const Value t110411 = a2_50739; const Value t110413 = get(t110411, NM(0), SITE(74184)); const Value t110414 = add(t110413, Value(0.5)); set(t110411, NM(0), t110414, SITE(74185)); t110414; });
(void)(co_await Each{({ const Value t110415 = a2_50739; ({ const Value t110416[] = {TX(664), ({ const Value t110417 = S37_50737; ({ const Value t110418[] = {Value(6.0), Value(10.0)}; invoke(t110417, NM(97), SITE(74186), t110418, uint32_t(2)); }); }), made(SHAPE(98), {TX(804)})}; invoke(t110415, NM(902), SITE(74187), t110416, uint32_t(3)); }); })});
if (truthy(({ const Value t110419 = S37_50737; ({ const Value t110420[] = {Value(0.4)}; invoke(t110419, NM(584), SITE(74188), t110420, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t110421 = a2_50739; ({ const Value t110422[] = {TX(1105), ({ const Value t110423 = S37_50737; ({ const Value t110424[] = {Value(5.0), Value(12.0)}; invoke(t110423, NM(97), SITE(74189), t110424, uint32_t(2)); }); }), made(SHAPE(204), {TX(1116), Value((-1.0))})}; invoke(t110421, NM(902), SITE(74190), t110422, uint32_t(3)); }); })});
(void)({ const Value t110425 = S37_50737; ({ const Value t110426[] = {TX(2085), Value((-26.0)), a2_50739}; invoke(t110425, NM(882), SITE(74191), t110426, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t110427 = S37_50737; ({ const Value t110428[] = {Value(0.3)}; invoke(t110427, NM(584), SITE(74192), t110428, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t110429 = a2_50739; ({ const Value t110430[] = {TX(665), Value(7.0), made(SHAPE(98), {TX(1026)})}; invoke(t110429, NM(902), SITE(74193), t110430, uint32_t(3)); }); })});
}
(void)({ const Value t110431 = get(b_50740, NM(0), SITE(74194)); set(a2_50739, NM(0), t110431, SITE(74195)); t110431; });
(void)(co_await Each{({ const Value t110432[] = {(equal(s2_50738, TX(35)) ? add(element(get(S37_50737, NM(296), SITE(74196)), 1.0), Value(3.0)) : Value((num(element(get(S37_50737, NM(296), SITE(74197)), 0.0)) - 3.0)))}; call(roll4_50741, undefined, t110432, uint32_t(1)); })});
co_return undefined;
}
Value w7824(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7824(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33168
Value w7850(const Call& c) { (void)c;     Value a2_50812 = c[0]; 
return Value(({ const double t111065 = 1.0; set(a2_50812, NM(96), Value(t111065), SITE(74631)); t111065; }));
}
// function 35088
Value w8024(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_51328 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_51346 = c.fn->held_()[1]; const Value w_51329 = c.fn->held_()[2];  Value S37_51348 = c[0]; 
return ({ const Value t113165 = ({ const Value t113162 = ({ const Value t113160 = get(S37_51348, NM(805), SITE(76403)); !truthy(t113160) ? t113160 : get(get(S37_51348, NM(805), SITE(76404)), NM(30), SITE(76405)); }); !truthy(t113162) ? t113162 : Value(({ Value t113161 = get(get(S37_51348, NM(805), SITE(76406)), NM(881), SITE(76407)); equal(t113161, zn_51328->v); })); }); !truthy(t113165) ? t113165 : Value(({ Value t113164 = ({ const Value t113163[] = {Value((num(get(get(S37_51348, NM(805), SITE(76408)), NM(0), SITE(76409))) - num(x_51346)))}; call(G.abs7_1023, undefined, t113163, uint32_t(1)); }); less(t113164, Value((num(add(get(get(S37_51348, NM(805), SITE(76410)), NM(30), SITE(76411)), w_51329)) / 2.0)), 0); })); });
}
// X 35296
Value f8066(Value v_51499, Value x_51491, Value m3_51493, Value d_51496) { 
return add(x_51491, Value(((num(v_51499) * num(m3_51493)) * num(d_51496))));
}
Value w8066(const Call& c) { (void)c; const Value x_51491 = c.fn->held_()[0]; const Value m3_51493 = c.fn->held_()[1]; const Value d_51496 = c.fn->held_()[2]; return Value(f8066(c[0], x_51491, m3_51493, d_51496)); }
// pram 35570
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value K_51867 = c[0]; Value a2_51868 = c[1]; Value x_51869 = c[2]; Value y_51870 = c[3]; Value m3_51871 = c[4]; Value t_51872 = c[5]; Value line8_51873 = c[6]; 
Value P14_51874 = ({ const Value t113930[] = {K_51867, a2_51868, x_51869, y_51870, m3_51871, line8_51873}; call(G.pen2_1045, undefined, t113930, uint32_t(6)); });
(void)({ const Value t113931[] = {P14_51874, t_51872, Value((-0.26)), Value(0.13)}; call(G.wheel2_1046, undefined, t113931, uint32_t(4)); });
(void)({ const Value t113932[] = {P14_51874, t_51872, Value(0.26), Value(0.13)}; call(G.wheel2_1046, undefined, t113932, uint32_t(4)); });
(void)({ const Value t113933 = P14_51874; ({ const Value t113934[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t113935[] = {({ const Value t113936 = get(a2_51868, NM(131), SITE(76872)); truthy(t113936) ? t113936 : TX(6266); })}; call(t_51872, undefined, t113935, uint32_t(1)); })}; invoke(t113933, NM(250), SITE(76873), t113934, uint32_t(2)); }); });
(void)({ const Value t113937 = P14_51874; ({ const Value t113938[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t113939[] = {TX(71)}; call(t_51872, undefined, t113939, uint32_t(1)); }), Value(0.03)}; invoke(t113937, NM(204), SITE(76874), t113938, uint32_t(3)); }); });
(void)({ const Value t113940 = get(P14_51874, NM(110), SITE(76875)); invoke(t113940, NM(141), SITE(76876), nullptr, uint32_t(0)); });
(void)({ const Value t113941 = get(P14_51874, NM(110), SITE(76877)); ({ const Value t113942[] = {({ const Value t113943 = P14_51874; ({ const Value t113944[] = {Value(0.1)}; invoke(t113943, NM(90), SITE(76878), t113944, uint32_t(1)); }); }), ({ const Value t113945 = P14_51874; ({ const Value t113946[] = {Value(0.7)}; invoke(t113945, NM(207), SITE(76879), t113946, uint32_t(1)); }); }), Value((0.28 * num(m3_51871))), (less(get(a2_51868, NM(96), SITE(76880)), Value(0.0), 1) ? Value(((-num(G.PI8_1025)) / 2.0)) : G.PI8_1025), Value((less(get(a2_51868, NM(96), SITE(76881)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1025) * 1.5)))}; invoke(t113941, NM(158), SITE(76882), t113942, uint32_t(5)); }); });
(void)({ const Value t113947 = get(P14_51874, NM(110), SITE(76883)); ({ const Value t113948[] = {({ const Value t113949 = P14_51874; ({ const Value t113950[] = {Value(0.1)}; invoke(t113949, NM(90), SITE(76884), t113950, uint32_t(1)); }); }), ({ const Value t113951 = P14_51874; ({ const Value t113952[] = {Value(0.7)}; invoke(t113951, NM(207), SITE(76885), t113952, uint32_t(1)); }); })}; invoke(t113947, NM(147), SITE(76886), t113948, uint32_t(2)); }); });
(void)({ Value t113956 = get(P14_51874, NM(110), SITE(76888)); ({ const Value t113955 = ({ const Value t113953[] = {({ const Value t113954 = get(a2_51868, NM(131), SITE(76887)); truthy(t113954) ? t113954 : TX(6266); })}; call(t_51872, undefined, t113953, uint32_t(1)); }); set(t113956, NM(49), t113955, SITE(76889)); t113955; }); });
(void)({ const Value t113957 = get(P14_51874, NM(110), SITE(76890)); invoke(t113957, NM(143), SITE(76891), nullptr, uint32_t(0)); });
return undefined;
}
// lost 43320
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_52775 = c[0]; 
return ({ const Value t116072[] = {Value(((0.72 - num(paint4_52775)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp_25, undefined, t116072, uint32_t(3)); });
}
// when 46130
Value w8604(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54188 = c[0]; 
return ({ const Value t118986[] = {get(q2_54188, NM(103), SITE(80050)), Value(0.7), Value(0.95)}; call(G.ease_28, undefined, t118986, uint32_t(3)); });
}
// h 46520
Value w8644(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_54353 = c.fn->held_()[0]; const Value i_54350 = c.fn->held_()[1];  Value n3_54359 = c[0]; 
return ({ const Value t119583[] = {S37_54353, add(Value(1310.0), n3_54359), i_54350}; call(G.hash_29, undefined, t119583, uint32_t(3)); });
}
// dress 46778
Value w8663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54423 = c[0]; Value X_54424 = c[1]; Value K_54425 = c[2]; 
Value q2_54426 = ({ const Value t119949 = get(self, NM(529), SITE(80747)); truthy(t119949) ? t119949 : ({ const Value t119947 = self; ({ const Value t119948[] = {get(K_54425, NM(102), SITE(80748))}; invoke(t119947, NM(499), SITE(80749), t119948, uint32_t(1)); }); }); }); Value id_54427 = ({ const Value t119950 = get(o_54423, NM(1), SITE(80750)); !t119950.none() ? t119950 : Value(Jround((num(X_54424) / 25.0))); }); Value r_54428 = Value(function(w8664, "r", 1, {id_54427, self}, 2)); Value n3_54429 = id_54427;
Value g_54430 = ({ const Value t119951 = get(self, NM(1984), SITE(80751)); ({ const Value t119952[] = {n3_54429}; invoke(t119951, NM(159), SITE(80752), t119952, uint32_t(1)); }); });
if (({ Value t119953 = g_54430; equal(t119953, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1984), SITE(80753)), NM(160), SITE(80754)), Value(90.0), 1)) {
(void)({ const Value t119954 = get(self, NM(1984), SITE(80755)); ({ const Value t119955[] = {get(({ const Value t119957 = ({ const Value t119956 = get(self, NM(1984), SITE(80756)); invoke(t119956, NM(421), SITE(80757), nullptr, uint32_t(0)); }); invoke(t119957, NM(474), SITE(80758), nullptr, uint32_t(0)); }), NM(475), SITE(80759))}; invoke(t119954, NM(476), SITE(80760), t119955, uint32_t(1)); }); });
}
(void)(g_54430 = Value(((equal(get(o_54423, NM(95), SITE(80761)), TX(856)) && less(({ Value t119958 = get(q2_54426, NM(83), SITE(80762)); add(t119958, get(q2_54426, NM(209), SITE(80763))); }), Value(0.1), 1)) || ({ Value t119963 = ({ const Value t119959[] = {Value(1.0)}; call(r_54428, undefined, t119959, uint32_t(1)); }); less(t119963, Value((0.9 * ({ Value t119962 = ({ const Value t119960[] = {get(q2_54426, NM(103), SITE(80764)), Value(0.3), Value(0.75)}; call(G.ease_28, undefined, t119960, uint32_t(3)); }); Jmax(num(t119962), (0.7 * num(({ const Value t119961[] = {get(q2_54426, NM(83), SITE(80765)), Value(0.35), Value(0.9)}; call(G.ease_28, undefined, t119961, uint32_t(3)); })))); }))), 0); }))));
(void)(g_54430 = made(SHAPE(1467), {g_54430, get(q2_54426, NM(886), SITE(80766))}));
(void)({ const Value t119964 = get(self, NM(1984), SITE(80767)); ({ const Value t119965[] = {n3_54429, g_54430}; invoke(t119964, NM(162), SITE(80768), t119965, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t119967 = ({ const Value t119966 = get(g_54430, NM(426), SITE(80769)); !truthy(t119966) ? t119966 : Value(!truthy(get(o_54423, NM(311), SITE(80770)))); }); !truthy(t119967) ? t119967 : Value(!truthy(get(o_54423, NM(901), SITE(80771)))); }))) {
return null;
}
Value p_54431 = ({ Obj* t119968 = object(1); copyInto(t119968, o_54423); Value{t119968}; });
if (truthy(({ const Value t119969 = get(g_54430, NM(886), SITE(80772)); !truthy(t119969) ? t119969 : Value(!truthy(get(p_54431, NM(125), SITE(80773)))); }))) {
{
(void)({ const double t119970 = 3.0; set(p_54431, NM(125), Value(t119970), SITE(80774)); t119970; });
(void)({ const Value t119973 = ({ Value t119972 = listed({TX(66), TX(6126), TX(6478), TX(6479)}); element(t119972, double(i32((num(({ const Value t119971[] = {Value(2.0)}; call(r_54428, undefined, t119971, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_54431, NM(126), t119973, SITE(80775)); t119973; });
}
}
if (truthy(({ const Value t119975 = ({ const Value t119974 = get(o_54423, NM(311), SITE(80776)); truthy(t119974) ? t119974 : Value(equal(get(o_54423, NM(95), SITE(80777)), TX(647))); }); truthy(t119975) ? t119975 : Value(equal(get(o_54423, NM(95), SITE(80778)), TX(615))); }))) {
return p_54431;
}
if (truthy(({ const Value t119982 = ({ const bool t119980 = less(({ Value t119976 = get(q2_54426, NM(83), SITE(80779)); add(t119976, get(q2_54426, NM(209), SITE(80780))); }), Value(0.06), 1); !t119980 ? Value(t119980) : ({ const Value t119979 = ({ const Value t119977 = get(o_54423, NM(901), SITE(80781)); truthy(t119977) ? t119977 : Value(equal(get(o_54423, NM(95), SITE(80782)), TX(856))); }); truthy(t119979) ? t119979 : Value(less(({ const Value t119978[] = {Value(3.0)}; call(r_54428, undefined, t119978, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t119982) ? t119982 : Value(!truthy(({ const Value t119981 = get(o_54423, NM(10), SITE(80783)); !truthy(t119981) ? t119981 : Value(!equal(get(o_54423, NM(10), SITE(80784)), TX(613))); }))); }))) {
{
(void)({ const double t119983 = (less(get(q2_54426, NM(103), SITE(80785)), Value(0.27), 1) ? 2.0 : 1.0); set(p_54431, NM(130), Value(t119983), SITE(80786)); t119983; });
(void)({ const Value t119986 = ({ const Value t119984[] = {({ Value t119985 = get(q2_54426, NM(83), SITE(80787)); add(t119985, get(q2_54426, NM(209), SITE(80788))); }), Value(0.06), Value(0.16)}; call(G.ease_28, undefined, t119984, uint32_t(3)); }); set(p_54431, NM(350), t119986, SITE(80789)); t119986; });
(void)({ const Value t119989 = ({ Value t119988 = listed({TX(6480), TX(6481), TX(6482), TX(6483), TX(6484)}); element(t119988, double(i32((num(({ const Value t119987[] = {Value(4.0)}; call(r_54428, undefined, t119987, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_54431, NM(2747), t119989, SITE(80790)); t119989; });
}
}
(void)({ const Value t119990 = get(q2_54426, NM(103), SITE(80791)); set(p_54431, NM(245), t119990, SITE(80792)); t119990; });
return p_54431;
}
// glass 47297
Value w8711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54743 = c[0]; 
Value key7_54744 = (truthy(get(o_54743, NM(1377), SITE(81426))) ? add(TX(1423), get(o_54743, NM(117), SITE(81423))) : ({ Value t120684 = get(o_54743, NM(117), SITE(81424)); add(t120684, ({ const Value t120683 = get(o_54743, NM(530), SITE(81425)); truthy(t120683) ? t120683 : TX(26); })); }));
Value g_54745 = ({ const Value t120685 = G.GLASS3_1324; ({ const Value t120686[] = {key7_54744}; invoke(t120685, NM(159), SITE(81427), t120686, uint32_t(1)); }); });
if (({ Value t120687 = g_54745; !equal(t120687, ({ 0.0; undefined; })); })) {
return g_54745;
}
(void)(g_54745 = null);
if (truthy(get(o_54743, NM(1377), SITE(81428)))) {
{
Value a2_54746 = ({ Value t120688 = G.ART_1167; element(t120688, get(o_54743, NM(117), SITE(81429))); });
if (truthy(a2_54746)) {
{
double mid6_54747 = (num(({ Value t120689 = get(a2_54746, NM(512), SITE(81430)); add(t120689, get(a2_54746, NM(514), SITE(81431))); })) / 2.0); Value P14_54748 = Value(array());
for (Walk t120690(({ const Value t120691 = Value(array()); ({ const Value t120692[] = {({ const Value t120693 = get(a2_54746, NM(236), SITE(81432)); truthy(t120693) ? t120693 : Value(array()); })}; invoke(t120691, NM(366), SITE(81433), t120692, uint32_t(1)); }); })); t120690.next();) { Value t_54749 = t120690.now();
(void)({ const Value t120694 = P14_54748; ({ const Value t120695[] = {({ const Value t120698 = ({ const Value t120696 = t_54749; ({ const Value t120697[] = {regex(TX(1388), "g")}; invoke(t120696, NM(1026), SITE(81434), t120697, uint32_t(1)); }); }); ({ const Value t120699[] = {Value(function(w8712, "", 1, {}, 2))}; invoke(t120698, NM(41), SITE(81435), t120699, uint32_t(1)); }); })}; invoke(t120694, NM(5), SITE(81436), t120695, uint32_t(1)); }); });
}
(void)(g_54745 = made(SHAPE(1471), {f1711(P14_54748, Value(mid6_54747)), listed({Value((num(get(get(a2_54746, NM(558), SITE(81437)), NM(0), SITE(81438))) - mid6_54747)), Value((num(get(get(a2_54746, NM(558), SITE(81439)), NM(33), SITE(81440))) - 0.12))}), listed({Value(((num(get(a2_54746, NM(512), SITE(81441))) - mid6_54747) - 0.12))})}));
}
}
}
} else {
{
Value q2_54752 = ({ Value t120700 = get(o_54743, NM(117), SITE(81442)); f433(t120700, get(o_54743, NM(530), SITE(81443))); }); Value F6_54753 = ({ Value t120702; t120702 = ({ const Value t120703 = q2_54752; if (t120703.none()) goto L120701; get(t120703, NM(336), SITE(81444)); }); L120701: t120702; }); Value last3_54754 = ({ Value t120705; t120705 = ({ Value t120707 = ({ const Value t120706 = q2_54752; if (t120706.none()) goto L120704; get(t120706, NM(511), SITE(81445)); }); element(t120707, (num(lengthOf(get(q2_54752, NM(511), SITE(81446)), SITE(81447))) - 1.0)); }); L120704: t120705; });
if (truthy(F6_54753)) {
{
Value P14_54755 = Value(array());
Value x_54756 = Value(0.0); Value y_54757 = Value(0.0);
for (Walk t120708(({ const Value t120711 = ({ const Value t120710 = get(F6_54753, NM(2523), SITE(81448)); truthy(t120710) ? t120710 : TX(26); }); ({ const Value t120712[] = {regex(TX(6232), "g")}; invoke(t120711, NM(2171), SITE(81449), t120712, uint32_t(1)); }); })); t120708.next();) { const Value t120709 = listOf(t120708.now()); Value k_54759 = element(t120709, 1.0); Value n3_54760 = element(t120709, 2.0);
{
Value v_54761 = ({ const Value t120716 = ({ const Value t120715 = ({ const Value t120713 = n3_54760; ({ const Value t120714[] = {regex(TX(6485), "g")}; invoke(t120713, NM(1026), SITE(81450), t120714, uint32_t(1)); }); }); truthy(t120715) ? t120715 : Value(array()); }); ({ const Value t120717[] = {global(NM(1024), SITE(81451))}; invoke(t120716, NM(41), SITE(81452), t120717, uint32_t(1)); }); });
if (equal(k_54759, TX(1625))) {
(void)({ const Value t120718 = P14_54755; ({ const Value t120719[] = {Value(array())}; invoke(t120718, NM(5), SITE(81453), t120719, uint32_t(1)); }); });
}
if (equal(k_54759, TX(1875))) {
(void)(x_54756 = element(v_54761, 0.0));
} else {
if (equal(k_54759, TX(1604))) {
(void)(y_54757 = element(v_54761, 0.0));
} else {
{
(void)(x_54756 = element(v_54761, (num(lengthOf(v_54761, SITE(81454))) - 2.0)));
(void)(y_54757 = element(v_54761, (num(lengthOf(v_54761, SITE(81455))) - 1.0)));
}
}
}
(void)({ Value t120721; t120721 = ({ const Value t120722 = element(P14_54755, (num(lengthOf(P14_54755, SITE(81456))) - 1.0)); if (t120722.none()) goto L120720; ({ const Value t120723[] = {listed({x_54756, y_54757})}; invoke(t120722, NM(5), SITE(81457), t120723, uint32_t(1)); }); }); L120720: t120721; });
}
}
Value off3_54758 = (!equal(last3_54754, F6_54753) ? element(get(F6_54753, NM(415), SITE(81458)), 0.0) : Value(0.0));
(void)(g_54745 = made(SHAPE(1471), {f1711(P14_54755, get(q2_54752, NM(528), SITE(81459))), ({ const Value t120725 = get(last3_54754, NM(514), SITE(81460)); !truthy(t120725) ? t120725 : listed({Value(({ Value t120724 = add(element(get(last3_54754, NM(514), SITE(81461)), 0.0), off3_54758); (num(t120724) - num(get(q2_54752, NM(528), SITE(81462)))); })), Value((num(element(get(last3_54754, NM(514), SITE(81463)), 1.0)) - 0.12))}); }), listed({Value((({ Value t120726 = get(F6_54753, NM(512), SITE(81464)); (num(t120726) - num(get(q2_54752, NM(528), SITE(81465)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t120727 = G.GLASS3_1324; ({ const Value t120728[] = {key7_54744, g_54745}; invoke(t120727, NM(162), SITE(81466), t120728, uint32_t(2)); }); });
return g_54745;
}
// car 48189
Value w8783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_55606 = c[0]; Value a2_55607 = c[1]; Value b_55608 = c[2]; Value s2_55609 = c[3]; Value t122113 = c[4]; if (t122113.undef()) t122113 = Value(object()); Value o_55610 = t122113; 
Value x_55611 = get(self, NM(0), SITE(82603));
(void)({ const Value t122114 = x_55611; invoke(t122114, NM(54), SITE(82604), nullptr, uint32_t(0)); });
(void)({ const Value t122115 = x_55611; ({ const Value t122116[] = {a2_55607, b_55608}; invoke(t122115, NM(165), SITE(82605), t122116, uint32_t(2)); }); });
(void)({ const Value t122117 = x_55611; ({ const Value t122118[] = {Value((1.0 / num(get(self, NM(117), SITE(82606))))), Value(((-1.0) / num(get(self, NM(117), SITE(82607)))))}; invoke(t122117, NM(137), SITE(82608), t122118, uint32_t(2)); }); });
(void)({ double t122122 = (num(get(self, NM(117), SITE(82609))) * num(s2_55609)); f1587(x_55611, i_55606, Value(0.0), Value(0.0), Value(t122122), ({ Obj* t122119 = object(3); t122119->put(NM(1084), Value(false)); copyInto(t122119, o_55610); copyInto(t122119, (({ Value t122121 = get(o_55610, NM(1002), SITE(82611)); !equal(t122121, ({ 0.0; undefined; })); }) ? made(SHAPE(1475), {({ const Value t122120[] = {i_55606, get(o_55610, NM(1002), SITE(82610))}; call(G.paintOf2_1121, undefined, t122120, uint32_t(2)); })}) : Value(object()))); Value{t122119}; })); });
(void)({ const Value t122123 = x_55611; invoke(t122123, NM(61), SITE(82612), nullptr, uint32_t(0)); });
return undefined;
}
// rng 48856
Value w8863(const Call& c) { (void)c;     Box* s2_55878 = box(c[0]); 
return Value(function(w8864, "", 0, {Value(reinterpret_cast<uint64_t>(s2_55878), 0)}, 2));
}
// key 49079
Value w8896(const Call& c) { (void)c;     Value s2_55955 = c[0]; 
return ({ const Value t123145 = listed({TX(3111), Value(Jround(num(get(s2_55955, NM(82), SITE(83180)))))}); invoke(t123145, NM(42), SITE(83181), nullptr, uint32_t(0)); });
}
// function 49103
Value w8903(const Call& c) { Globals& G = *now_; (void)c;     Value p3_55981 = c[0]; 
(void)({ const Value t123215 = p3_55981; ({ const Value t123216[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(3975), Value(0.03)}; invoke(t123215, NM(168), SITE(83220), t123216, uint32_t(3)); }); });
(void)({ const Value t123217 = p3_55981; ({ const Value t123218[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1701), G.INK4_1400, Value(0.008)}; invoke(t123217, NM(584), SITE(83221), t123218, uint32_t(4)); }); });
(void)({ const Value t123219 = p3_55981; ({ const Value t123220[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(6716), Value(0.0)}; invoke(t123219, NM(584), SITE(83222), t123220, uint32_t(3)); }); });
return undefined;
}
// step 49747
Value w8936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56085 = c[0]; Value T4_56086 = c[1]; const Value t123427 = c[2]; needObject(t123427); Value own8_56087 = get(t123427, NM(74), SITE(83326)); Value vel_56088 = get(t123427, NM(1385), SITE(83327)); Value zMe_56089 = get(t123427, NM(1384), SITE(83328)); Value len_56090 = get(t123427, NM(11), SITE(83329)); Value off3_56091 = get(t123427, NM(833), SITE(83330)); Value white2_56092 = get(t123427, NM(307), SITE(83331)); Value t123428 = get(t123427, NM(1288), SITE(83332)); if (t123428.undef()) t123428 = Value(0.0); Value hard_56093 = t123428; 
Value t_56094 = get(K_56085, NM(105), SITE(83333)); double dt_56095 = (equal(get(self, NM(104), SITE(83335)), null) ? 0.0 : (num(t_56094) - num(get(self, NM(104), SITE(83334)))));
(void)({ const Value t123429 = t_56094; set(self, NM(104), t123429, SITE(83336)); t123429; });
if (((dt_56095 < 0.0) || (dt_56095 > 0.4))) {
{
(void)({ const double t123430 = 0.0; set(get(self, NM(168), SITE(83337)), NM(7), Value(t123430), SITE(83338)); t123430; });
(void)({ const Value t123431 = get(self, NM(2595), SITE(83339)); invoke(t123431, NM(161), SITE(83340), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_56095)) {
return undefined;
}
const Value t123432 = K_56085; needObject(t123432); Value world_56096 = get(t123432, NM(101), SITE(83341)); Value here3_56097 = get(t123432, NM(102), SITE(83342)); Value land_56098 = get(world_56096, NM(63), SITE(83343)); Value wet6_56099 = ({ const Value t123433 = get(here3_56097, NM(468), SITE(83344)); truthy(t123433) ? t123433 : Value(0.0); }); Value wind_56100 = ({ const Value t123438 = ({ const Value t123437 = ({ Value t123435; t123435 = ({ const Value t123436 = get(here3_56097, NM(245), SITE(83345)); if (t123436.none()) goto L123434; get(t123436, NM(879), SITE(83346)); }); L123434: t123435; }); !t123437.none() ? t123437 : get(here3_56097, NM(245), SITE(83347)); }); !t123438.none() ? t123438 : Value(0.0); });
bool air_56101 = !truthy(({ const Value t123441 = get(land_56098, NM(865), SITE(83348)); !truthy(t123441) ? t123441 : Value(!truthy(({ const Value t123439 = land_56098; ({ const Value t123440[] = {world_56096, own8_56087}; invoke(t123439, NM(865), SITE(83349), t123440, uint32_t(2)); }); }))); })); double G15_56102 = (air_56101 ? 9.81 : 1.62);
{ Value i_56104 = lengthOf(get(self, NM(168), SITE(83350)), SITE(83351));
for (; truthy(({ const double t123443 = num(i_56104); i_56104 = Value((t123443 - 1.0)); t123443; })); ) {
{
Value p_56105 = ({ Value t123444 = get(self, NM(168), SITE(83352)); element(t123444, i_56104); });
(void)({ const Value t123445 = p_56105; const Value t123447 = get(t123445, NM(104), SITE(83353)); const Value t123448 = add(t123447, Value(dt_56095)); set(t123445, NM(104), t123448, SITE(83354)); t123448; });
if (({ Value t123449 = get(p_56105, NM(104), SITE(83355)); less(t123449, get(p_56105, NM(65), SITE(83356)), 1); })) {
{
(void)({ Value t123453 = get(self, NM(168), SITE(83359)); Value t123454 = i_56104; ({ const Value t123452 = ({ const Value t123450 = get(self, NM(168), SITE(83357)); ({ const Value t123451[] = {Value((-1.0))}; invoke(t123450, NM(6), SITE(83358), t123451, uint32_t(1)); }); }); put(t123453, t123454, t123452); t123452; }); });
(void)({ const Value t123455 = get(self, NM(168), SITE(83360)); invoke(t123455, NM(188), SITE(83361), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_56105, NM(1288), SITE(83362)))) {
{
(void)({ const Value t123456 = p_56105; const Value t123458 = get(t123456, NM(33), SITE(83363)); const double t123459 = (num(t123458) - (G15_56102 * dt_56095)); set(t123456, NM(33), Value(t123459), SITE(83364)); t123459; });
if (air_56101) {
(void)({ const Value t123460 = p_56105; const Value t123462 = get(t123460, NM(0), SITE(83365)); const double t123463 = (num(t123462) * std::exp(((-dt_56095) * 0.7))); set(t123460, NM(0), Value(t123463), SITE(83366)); t123463; });
}
(void)({ const Value t123464 = p_56105; const Value t123466 = get(t123464, NM(90), SITE(83367)); const Value t123467 = add(t123466, Value((num(get(p_56105, NM(0), SITE(83368))) * dt_56095))); set(t123464, NM(90), t123467, SITE(83369)); t123467; });
(void)({ const Value t123468 = p_56105; const Value t123470 = get(t123468, NM(167), SITE(83370)); const Value t123471 = add(t123470, Value((num(get(p_56105, NM(33), SITE(83371))) * dt_56095))); set(t123468, NM(167), t123471, SITE(83372)); t123471; });
if (less(get(p_56105, NM(167), SITE(83373)), Value(0.0), 2)) {
{
(void)({ Value t123475 = get(self, NM(168), SITE(83376)); Value t123476 = i_56104; ({ const Value t123474 = ({ const Value t123472 = get(self, NM(168), SITE(83374)); ({ const Value t123473[] = {Value((-1.0))}; invoke(t123472, NM(6), SITE(83375), t123473, uint32_t(1)); }); }); put(t123475, t123476, t123474); t123474; }); });
(void)({ const Value t123477 = get(self, NM(168), SITE(83377)); invoke(t123477, NM(188), SITE(83378), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_56106 = std::exp(((-dt_56095) * 2.6)); double w_56107 = ({ double t123479 = (num(wind_56100) * 0.8); (t123479 * num(({ const Value t123478[] = {Value((num(get(p_56105, NM(167), SITE(83379))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp9_1440, undefined, t123478, uint32_t(3)); }))); });
(void)({ const double t123480 = (w_56107 + ((num(get(p_56105, NM(0), SITE(83380))) - w_56107) * e_56106)); set(p_56105, NM(0), Value(t123480), SITE(83381)); t123480; });
(void)({ const Value t123481 = p_56105; const Value t123483 = get(t123481, NM(33), SITE(83382)); const double t123484 = (num(t123483) * std::exp(((-dt_56095) * 2.2))); set(t123481, NM(33), Value(t123484), SITE(83383)); t123484; });
(void)({ const Value t123485 = p_56105; const Value t123487 = get(t123485, NM(90), SITE(83384)); const Value t123488 = add(t123487, Value((num(get(p_56105, NM(0), SITE(83385))) * dt_56095))); set(t123485, NM(90), t123488, SITE(83386)); t123488; });
(void)({ const Value t123489 = p_56105; const Value t123491 = get(t123489, NM(167), SITE(83387)); const Value t123492 = add(t123491, Value((num(get(p_56105, NM(33), SITE(83388))) * dt_56095))); set(t123489, NM(167), t123492, SITE(83389)); t123492; });
(void)({ const Value t123493 = p_56105; const Value t123495 = get(t123493, NM(108), SITE(83390)); const Value t123496 = add(t123495, Value(({ double t123497 = (dt_56095 * (0.95 + (0.8 * num(get(p_56105, NM(201), SITE(83391)))))); (t123497 * std::exp(((-num(get(p_56105, NM(104), SITE(83392)))) * 0.9))); }))); set(t123493, NM(108), t123496, SITE(83393)); t123496; });
}
}
}
} }
if (truthy(({ const Value t123498 = get(here3_56097, NM(432), SITE(83394)); !truthy(t123498) ? t123498 : Value(!truthy(white2_56092)); }))) {
return undefined;
}
Value cars6_56103 = ({ Arr* t123499 = array(2); spread(t123499, get(T4_56086, NM(168), SITE(83395))); t123499->push(null); Value{t123499}; });
for (Walk t123500(cars6_56103); t123500.next();) { Value o_56108 = t123500.now();
{
if (truthy(({ const Value t123503 = o_56108; !truthy(t123503) ? t123503 : ({ const Value t123502 = ({ const Value t123501 = get(o_56108, NM(502), SITE(83396)); truthy(t123501) ? t123501 : Value((std::fabs((num(get(o_56108, NM(64), SITE(83397))) - num(own8_56087))) > 70.0)); }); truthy(t123502) ? t123502 : Value(equal(get(o_56108, NM(117), SITE(83398)), TX(1953))); }); }))) {
continue;
}
Value v_56109 = (truthy(o_56108) ? Value(({ Value t123504 = get(o_56108, NM(150), SITE(83399)); (num(t123504) * num(get(o_56108, NM(96), SITE(83400)))); })) : vel_56088); double a2_56110 = std::fabs(num(v_56109));
if (!(a2_56110 >= 3.0)) {
continue;
}
Value s2_56111 = (truthy(o_56108) ? get(o_56108, NM(64), SITE(83401)) : own8_56087); double dir_56112 = Jsign(num(v_56109)); Value L2_56113 = (truthy(o_56108) ? ({ const Value t123505 = get(o_56108, NM(11), SITE(83402)); truthy(t123505) ? t123505 : Value(4.5); }) : len_56090); Value out8_56114 = (truthy(o_56108) ? ({ const Value t123506 = get(o_56108, NM(1272), SITE(83403)); truthy(t123506) ? t123506 : Value(0.0); }) : get(get(T4_56086, NM(812), SITE(83404)), NM(1272), SITE(83405))); Value z_56115 = (truthy(o_56108) ? ({ const Value t123507 = world_56096; ({ const Value t123508[] = {get(o_56108, NM(64), SITE(83406)), get(o_56108, NM(6), SITE(83407)), get(o_56108, NM(96), SITE(83408))}; invoke(t123507, NM(88), SITE(83409), t123508, uint32_t(3)); }); }) : zMe_56089); Value id_56116 = ({ const Value t123509 = o_56108; truthy(t123509) ? t123509 : self; }); Value made4_56117 = (truthy(({ Value t123513; t123513 = ({ const Value t123514 = get(world_56096, NM(1702), SITE(83411)); if (t123514.none()) goto L123512; get(t123514, NM(20), SITE(83412)); }); L123512: t123513; })) ? TX(5) : ({ const Value t123510 = world_56096; ({ const Value t123511[] = {s2_56111}; invoke(t123510, NM(20), SITE(83410), t123511, uint32_t(1)); }); })); bool two6_56118 = less(L2_56113, Value(2.6), 0); double side7_56119 = (truthy(({ const Value t123515 = o_56108; !truthy(t123515) ? t123515 : Value(less(get(o_56108, NM(96), SITE(83413)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_56120 = (a2_56110 * dt_56095); double rear2_56121 = (num(s2_56111) - ((dir_56112 * num(L2_56113)) * 0.32)); Value front6_56122 = add(s2_56111, Value(((dir_56112 * num(L2_56113)) * 0.28)));
if ((less(out8_56114, Value(0.08), 1) && (!truthy(off3_56091) || !truthy(o_56108)))) {
{
Value kind3_56123 = ({ const Value t123516[] = {world_56096, s2_56111, made(SHAPE(1482), {white2_56092, wet6_56099})}; call(G.verge2_5664, undefined, t123516, uint32_t(3)); }); Value col_56124 = ({ const Value t123517 = self; ({ const Value t123518[] = {K_56085, kind3_56123, s2_56111}; invoke(t123517, NM(237), SITE(83414), t123518, uint32_t(3)); }); });
(void)({ const Value t123519 = self; ({ const Value t123520[] = {id_56116, kind3_56123, Value(rear2_56121), add(z_56115, Value((side7_56119 * 0.8))), v_56109, Value(ds_56120), ({ const Value t123521[] = {Value((num(out8_56114) * 1.6))}; call(G.clamp9_1440, undefined, t123521, uint32_t(1)); }), col_56124, Value(dir_56112)}; invoke(t123519, NM(521), SITE(83415), t123520, uint32_t(9)); }); });
if (!two6_56118) {
(void)({ const Value t123522 = self; ({ const Value t123523[] = {(truthy(o_56108) ? get(o_56108, NM(1), SITE(83416)) : TX(1336)), kind3_56123, front6_56122, add(z_56115, Value((side7_56119 * 0.8))), v_56109, Value((ds_56120 * 0.5)), ({ const Value t123524[] = {Value((num(out8_56114) * 1.6))}; call(G.clamp9_1440, undefined, t123524, uint32_t(1)); }), col_56124, Value(dir_56112)}; invoke(t123522, NM(521), SITE(83417), t123523, uint32_t(9)); }); });
}
}
} else {
if ((equal(made4_56117, TX(5)) && !truthy(off3_56091))) {
{
Value Q_56125 = ({ const Value t123526 = ({ Value t123525 = G.DIRT_58; element(t123525, get(land_56098, NM(1), SITE(83418))); }); truthy(t123526) ? t123526 : made(SHAPE(1483), {Value(1.0)}); }); bool moon3_56126 = !air_56101; Value kind3_56127 = (moon3_56126 ? TX(1559) : (less(white2_56092, Value(0.3), 1) ? TX(1726) : (less(wet6_56099, Value(0.3), 1) ? TX(1727) : TX(1729)))); Value col_56128 = ((moon3_56126 || equal(kind3_56127, TX(1726))) ? ({ const Value t123527 = self; ({ const Value t123528[] = {K_56085, kind3_56127, s2_56111}; invoke(t123527, NM(237), SITE(83419), t123528, uint32_t(3)); }); }) : ({ const Value t123529 = self; ({ const Value t123530[] = {K_56085, s2_56111}; invoke(t123529, NM(1269), SITE(83420), t123530, uint32_t(2)); }); }));
(void)({ const Value t123531 = self; ({ const Value t123532[] = {id_56116, kind3_56127, Value(rear2_56121), z_56115, v_56109, Value(ds_56120), Value(({ double t123537 = (equal(kind3_56127, TX(1729)) ? (truthy(({ Value t123534; t123534 = ({ const Value t123535 = get(world_56096, NM(1702), SITE(83422)); if (t123535.none()) goto L123533; get(t123535, NM(20), SITE(83423)); }); L123533: t123534; })) ? 1.0 : (0.3 * num(get(Q_56125, NM(645), SITE(83421))))) : 0.24); (t123537 * (1.0 - (0.6 * num(({ const Value t123536[] = {wet6_56099}; call(G.clamp9_1440, undefined, t123536, uint32_t(1)); }))))); })), col_56128, Value(dir_56112)}; invoke(t123531, NM(521), SITE(83424), t123532, uint32_t(9)); }); });
}
}
}
if ((((((!truthy(o_56108) && less(wet6_56099, Value(0.3), 1)) && less(out8_56114, Value(0.08), 0)) && air_56101) && less(get(here3_56097, NM(84), SITE(83425)), Value((-1.0)), 1)) && less(white2_56092, Value(0.3), 0))) {
(void)({ const Value t123538 = self; ({ const Value t123539[] = {TX(2084), TX(756), Value(rear2_56121), z_56115, v_56109, Value(ds_56120), Value((0.75 * num(wet6_56099))), ({ const Value t123540 = K_56085; ({ const Value t123541[] = {get(get(K_56085, NM(154), SITE(83426)), NM(246), SITE(83427)), get(K_56085, NM(1004), SITE(83428)), Value(0.3)}; invoke(t123540, NM(199), SITE(83429), t123541, uint32_t(3)); }); }), Value(dir_56112)}; invoke(t123538, NM(521), SITE(83430), t123539, uint32_t(9)); }); });
}
if ((truthy(o_56108) ? ((less(get(o_56108, NM(1846), SITE(83431)), Value(0.0), 1) && less(get(o_56108, NM(150), SITE(83432)), Value(9.0), 1)) && less(get(o_56108, NM(515), SITE(83433)), Value(0.5), 1)) : ((std::fabs(num(get(T4_56086, NM(2604), SITE(83434)))) > 7.5) || (std::fabs(num(hard_56093)) > 8.2)))) {
{
if ((((less(out8_56114, Value(0.08), 0) && !equal(made4_56117, TX(5))) && less(wet6_56099, Value(0.3), 0)) && air_56101)) {
(void)({ const Value t123542 = self; ({ const Value t123543[] = {(truthy(o_56108) ? get(o_56108, NM(1), SITE(83435)) : TX(4777)), TX(753), Value(rear2_56121), z_56115, v_56109, Value(ds_56120), Value(0.28), ({ const Value t123544 = K_56085; ({ const Value t123545[] = {({ const Value t123546 = get(K_56085, NM(154), SITE(83436)); ({ const Value t123547[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t123546, NM(237), SITE(83437), t123547, uint32_t(1)); }); }), get(get(K_56085, NM(154), SITE(83438)), NM(246), SITE(83439)), Value(0.3)}; invoke(t123544, NM(199), SITE(83440), t123545, uint32_t(3)); }); }), Value(dir_56112)}; invoke(t123542, NM(521), SITE(83441), t123543, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// constructor 50978
Value w8987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t123936 = Value(array()); set(self, NM(179), t123936, SITE(83640)); t123936; });
(void)({ const Value t123937 = null; set(self, NM(154), t123937, SITE(83641)); t123937; });
(void)({ const double t123938 = 0.0; set(self, NM(97), Value(t123938), SITE(83642)); t123938; });
(void)({ const Value t123941 = ({ const Value t123939[] = {Value((({ double t123940 = G.TX_1498; (t123940 * G.TY_1499); }) * 4.0))}; construct(global(NM(490), SITE(83643)), t123939, uint32_t(1)); }); set(self, NM(1302), t123941, SITE(83644)); t123941; });
return self;
}
// topOf 51766
Value w9052(const Call& c) { Globals& G = *now_; (void)c;     Value l_56749 = c[0]; 
Value y_56750 = ({ const Value t124680 = G.TOPS3_1570; ({ const Value t124681[] = {l_56749}; invoke(t124680, NM(159), SITE(84176), t124681, uint32_t(1)); }); });
if (({ Value t124682 = y_56750; equal(t124682, ({ 0.0; undefined; })); })) {
{
(void)(y_56750 = Value(1.0));
for (Walk t124683(({ const Value t124684 = get(l_56749, NM(194), SITE(84177)); truthy(t124684) ? t124684 : Value(array()); })); t124683.next();) { Value q2_56751 = t124683.now();
if (less(lengthOf(q2_56751, SITE(84178)), Value(5.0), 1)) {
{ double i_56752 = 0.0;
for (; ({ double t124686 = i_56752; less(Value(t124686), lengthOf(q2_56751, SITE(84179)), 0); }); (i_56752 = (i_56752 + 1.0))) {
{
Value a2_56753 = element(q2_56751, i_56752); Value b_56754 = element(q2_56751, ({ double t124687 = (i_56752 + 1.0); Jmod(t124687, num(lengthOf(q2_56751, SITE(84180)))); }));
if (({ bool t124688 = less(element(a2_56753, 0.0), Value(0.0), 2); !(t124688 == less(element(b_56754, 0.0), Value(0.0), 2)); })) {
{
Value v_56755 = ({ Value t124693 = element(a2_56753, 1.0); add(t124693, Value(({ double t124692 = ({ double t124690 = ({ Value t124689 = element(b_56754, 1.0); (num(t124689) - num(element(a2_56753, 1.0))); }); (t124690 * (0.0 - num(element(a2_56753, 0.0)))); }); (t124692 / ({ Value t124691 = element(b_56754, 0.0); (num(t124691) - num(element(a2_56753, 0.0))); })); }))); });
if (less(v_56755, Value(0.1), 1)) {
(void)(y_56750 = Value(Jmin(num(y_56750), num(v_56755))));
}
}
}
}
} }
}
}
(void)({ const Value t124694 = G.TOPS3_1570; ({ const Value t124695[] = {l_56749, (y_56750 = (less(y_56750, Value(1.0), 0) ? add(y_56750, Value(0.015)) : Value(0.42)))}; invoke(t124694, NM(162), SITE(84181), t124695, uint32_t(2)); }); });
}
}
return y_56750;
}
// paddle 56819
Value w9137(const Call& c) { Globals& G = *now_; (void)c;     Value K_57387 = c[0]; Value i_57388 = c[1]; Value T4_57389 = c[2]; 
for (Walk t126445(listed({Value(0.0), Value(1.0)})); t126445.next();) { Value e_57390 = t126445.now();
{
(void)({ const Value t126446 = get(K_57387, NM(110), SITE(85221)); invoke(t126446, NM(54), SITE(85222), nullptr, uint32_t(0)); });
(void)({ const Value t126447 = G.sights2_460; ({ const Value t126448[] = {K_57387, i_57388, ({ Obj* t126449 = object(2); copyInto(t126449, T4_57389); t126449->put(NM(108), Value(function(w9138, "r", 1, {T4_57389, e_57390}, 2))); Value{t126449}; })}; invoke(t126447, NM(2796), SITE(85223), t126448, uint32_t(3)); }); });
(void)({ const Value t126450 = get(K_57387, NM(110), SITE(85224)); invoke(t126450, NM(61), SITE(85225), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// snowy 56844
Value w9144(const Call& c) { (void)c;     Value K_57407 = c[0]; 
return Value(less(get(K_57407, NM(307), SITE(85252)), Value(0.4), 1));
}
// function 56876
Value w9158(const Call& c) { (void)c;   const Value K_57449 = c.fn->held_()[0]; const Value X_57452 = c.fn->held_()[1]; const Value i_57450 = c.fn->held_()[2]; const double dir_57451 = num(c.fn->held_()[3]);  const Value t126531 = listOf(c[0]); Value z_57455 = element(t126531, 0.0); Value h4_57456 = element(t126531, 1.0); 
return listed({z_57455, add(({ const Value t126532 = get(K_57449, NM(63), SITE(85301)); ({ const Value t126533[] = {f9157(z_57455, i_57450, dir_57451), z_57455}; invoke(t126532, NM(6), SITE(85302), t126533, uint32_t(2)); }); }), h4_57456)});
}
// w 56937
Value w9166(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_57504 = c.fn->held_()[0];  Value z_57506 = c[0]; 
return Value(({ double t126677 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_57506) / 90.0)), sd_57504))))); (t126677 - (10.0 * num(({ const Value t126676[] = {Value(((num(z_57506) - 90.0) / 160.0))}; call(G.clamp_25, undefined, t126676, uint32_t(1)); })))); }));
}
// loads 58613
Value w9341(const Call& c) { (void)c;     Value k_58231 = c[0]; Value e_58232 = c[1]; 
return element((less(get(e_58232, NM(307), SITE(86333)), Value(0.3), 1) ? made(SHAPE(1516), {listed({listed({listed({TX(618), Value(5.0)}), listed({TX(242), Value(4.0)}), listed({TX(6909), Value(1.0)}), listed({TX(250), Value((truthy(get(e_58232, NM(1381), SITE(86331))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(618), Value(4.0)}), listed({TX(242), Value(4.0)}), listed({TX(6909), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(618), Value(5.0)}), listed({TX(242), Value(1.0)}), listed({TX(6909), Value(0.6)}), listed({TX(250), Value((truthy(get(e_58232, NM(1381), SITE(86332))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(618), Value(4.0)}), listed({TX(6909), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(618), Value(4.0)}), listed({TX(6909), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(618), Value(3.0)}), listed({TX(242), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(618), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(618), Value(1.0)}), listed({TX(242), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(618), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1517), {listed({listed({listed({TX(2495), Value(4.0)}), listed({TX(242), Value(3.0)}), listed({TX(6910), Value(0.6)}), listed({TX(6911), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2495), Value(3.0)}), listed({TX(242), Value(3.0)}), listed({TX(6910), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2495), Value(3.0)}), listed({TX(242), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2495), Value(1.0)}), listed({TX(6911), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(6911), Value(1.0)}), listed({TX(2495), Value(1.0)}), listed({TX(6910), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2495), Value(1.0)}), listed({TX(6911), Value(1.0)}), listed({TX(6910), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2495), Value(1.0)})}), Value(0.12)})})), k_58231);
}
// creosote 58932
Value w9383(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58436 = c[0]; 
Value m3_58437 = Value(array());
{ double i_58438 = 0.0;
for (; (i_58438 < 9.0); (i_58438 = (i_58438 + 1.0))) {
{
double a2_58439 = ({ double t128618 = ((-1.05) + ((2.1 * i_58438) / 8.0)); (t128618 + (0.14 * (num(({ const Value t128617[] = {s2_58436, Value(i_58438)}; call(G.hash_29, undefined, t128617, uint32_t(2)); })) - 0.5))); }); double L2_58440 = (0.7 + (0.3 * num(({ const Value t128619[] = {s2_58436, Value(i_58438), Value(2.0)}; call(G.hash_29, undefined, t128619, uint32_t(3)); })))); double x_58441 = (std::sin(a2_58439) * L2_58440); double y_58442 = (std::cos(a2_58439) * L2_58440);
(void)({ const Value t128620 = m3_58437; ({ const Value t128621[] = {({ const Value t128622[] = {Value(0.0), Value(0.0), Value((x_58441 * 0.9)), Value((y_58442 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_1738, undefined, t128622, uint32_t(6)); })}; invoke(t128620, NM(5), SITE(86556), t128621, uint32_t(1)); }); });
for (Walk t128623(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t128623.next();) { const Value t128624 = listOf(t128623.now()); Value u_58443 = element(t128624, 0.0); Value r_58444 = element(t128624, 1.0);
(void)({ const Value t128625 = m3_58437; ({ const Value t128626[] = {({ const Value t128627[] = {add(s2_58436, Value(i_58438)), Value(({ double t128629 = (x_58441 * num(u_58443)); (t128629 + (0.05 * (num(({ const Value t128628[] = {s2_58436, Value(i_58438), Value(double(i32((5.0 + (num(u_58443) * 9.0))) | i32(0.0)))}; call(G.hash_29, undefined, t128628, uint32_t(3)); })) - 0.5))); })), Value((y_58442 * num(u_58443))), Value((num(r_58444) * (0.8 + (0.5 * num(({ const Value t128630[] = {s2_58436, Value(i_58438), Value(3.0)}; call(G.hash_29, undefined, t128630, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_1745, undefined, t128627, uint32_t(5)); })}; invoke(t128625, NM(5), SITE(86557), t128626, uint32_t(1)); }); });
}
}
} }
return ({ const Value t128631[] = {({ const Value t128632[] = {m3_58437}; call(G.many_1736, undefined, t128632, uint32_t(1)); }), Value(0.8)}; call(G.low3_1737, undefined, t128631, uint32_t(2)); });
}
// function 59820
Value w9433(const Call& c) { (void)c;   const Value c2_58741 = c.fn->held_()[0]; const Value P14_58744 = c.fn->held_()[1];  Value p_58750 = c[0]; Value e_58751 = c[1]; 
return ({ const Value t129753 = c2_58741; const Value t129754 = element(t129753, (truthy(e_58751) ? TX(89) : TX(90))); ({ const Value t129755[] = {({ const Value t129756 = P14_58744; ({ const Value t129757[] = {element(p_58750, 0.0)}; invoke(t129756, NM(90), SITE(87223), t129757, uint32_t(1)); }); }), ({ const Value t129758 = P14_58744; ({ const Value t129759[] = {element(p_58750, 1.0)}; invoke(t129758, NM(207), SITE(87224), t129759, uint32_t(1)); }); })}; call(t129754, t129753, t129755, uint32_t(2)); }); });
}
// thick 59964
Value f9453(Value l_58865, Value col_58866, double t_58867, Value c2_58855, Value P14_58851, Value w_58858) { 
(void)({ const Value t130132 = ({ const Value t130131 = TX(72); set(c2_58855, NM(138), t130131, SITE(87506)); t130131; }); set(c2_58855, NM(139), t130132, SITE(87507)); t130132; });
(void)({ const Value t130133 = P14_58851; ({ const Value t130134[] = {listed({l_58865}), get(P14_58851, NM(205), SITE(87508)), Value(((t_58867 * num(w_58858)) + 1.2))}; invoke(t130133, NM(213), SITE(87509), t130134, uint32_t(3)); }); });
(void)({ const Value t130135 = P14_58851; ({ const Value t130136[] = {listed({l_58865}), col_58866, Value((t_58867 * num(w_58858)))}; invoke(t130135, NM(213), SITE(87510), t130136, uint32_t(3)); }); });
return undefined;
}
// palmRow 61157
Value w9568(const Call& c) { (void)c;     Value town2_59418 = c[0]; 
return Value(function(w9569, "", 3, {town2_59418}, 2));
}
// kindOf3 61194
Value w9581(const Call& c) { Globals& G = *now_; (void)c;     Value K_59457 = c[0]; Value i_59458 = c[1]; 
return (equal(i_59458, element(({ const Value t131371[] = {get(K_59457, NM(101), SITE(88283)), ({ const Value t131372[] = {K_59457, Value((num(i_59458) * 24.0))}; call(G.townAt_263, undefined, t131372, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_262, undefined, t131371, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t131370 = G.ROW__1831; element(t131370, Jmod((Jmod(num(add(i_59458, Value(double(i32((num(({ const Value t131369[] = {get(get(K_59457, NM(101), SITE(88281)), NM(86), SITE(88282)), Value(1859.0), Value(std::floor((num(i_59458) / 13.0)))}; call(G.hash_29, undefined, t131369, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// function 61389
Value w9596(const Call& c) { (void)c;   const Value k_59488 = c.fn->held_()[0];  Value q2_59489 = c[0]; 
return ({ const Value t131430 = k_59488; ({ const Value t131431[] = {element(q2_59489, 0.0)}; invoke(t131430, NM(249), SITE(88340), t131431, uint32_t(1)); }); });
}
// edge3 61905
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59518 = c[0]; Value X_59519 = c[1]; 
Value q2_59520 = ({ Value t131453 = ({ const Value t131451[] = {sd_59518, Value(1961.0), Value((num(X_59519) / 760.0))}; call(G.noise_30, undefined, t131451, uint32_t(3)); }); add(t131453, Value((0.35 * num(({ const Value t131452[] = {sd_59518, Value(1962.0), Value((num(X_59519) / 190.0))}; call(G.noise_30, undefined, t131452, uint32_t(3)); }))))); });
return Value((less(q2_59520, Value((-0.34)), 1) ? 56.0 : ({ double t131456 = (56.0 + (290.0 * num(({ const Value t131454[] = {Value(((-0.34) - num(q2_59520))), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t131454, uint32_t(3)); })))); (t131456 + (14.0 * num(({ const Value t131455[] = {sd_59518, Value(1963.0), Value((num(X_59519) / 60.0))}; call(G.noise_30, undefined, t131455, uint32_t(3)); })))); })));
}
// oldsawmill 63225
Value w9726(const Call& c) { Globals& G = *now_; (void)c;     Value K_60162 = c[0]; Value i_60163 = c[1]; Value T4_60164 = c[2]; 
Value P14_60165 = ({ const Value t133125[] = {K_60162, T4_60164, made(SHAPE(177), {Value((less(({ const Value t133126 = T4_60164; ({ const Value t133127[] = {Value(1.0)}; invoke(t133126, NM(108), SITE(89347), t133127, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133125, uint32_t(3)); });
(void)({ const Value t133128 = P14_60165; ({ const Value t133129[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t133128, NM(211), SITE(89348), t133129, uint32_t(2)); }); });
(void)({ const Value t133130 = P14_60165; ({ const Value t133131[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t133130, NM(218), SITE(89349), t133131, uint32_t(2)); }); });
(void)({ const Value t133132 = P14_60165; ({ const Value t133133[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t133132, NM(213), SITE(89350), t133133, uint32_t(3)); }); });
(void)({ const Value t133134 = P14_60165; ({ const Value t133135[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t133134, NM(212), SITE(89351), t133135, uint32_t(5)); }); });
(void)({ const Value t133136 = P14_60165; ({ const Value t133137[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t133136, NM(211), SITE(89352), t133137, uint32_t(2)); }); });
(void)({ const Value t133138 = P14_60165; ({ const Value t133139[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t133138, NM(212), SITE(89353), t133139, uint32_t(5)); }); });
(void)({ const Value t133140 = P14_60165; ({ const Value t133141[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t133140, NM(213), SITE(89354), t133141, uint32_t(3)); }); });
{ double e_60166 = 0.0;
for (; (e_60166 < 9.0); (e_60166 = (e_60166 + 1.0))) {
(void)({ const Value t133143 = P14_60165; ({ const Value t133144[] = {Value(({ double t133145 = ((-28.0) + (Jmod(e_60166, 5.0) * 1.5)); (t133145 + ((e_60166 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_60166 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t133143, NM(215), SITE(89355), t133144, uint32_t(4)); }); });
} }
return undefined;
}
// W8 63490
double f9748(double u_60331) { 
return (110.0 + (420.0 * Jpow(u_60331, 0.7)));
}
// car 63925
Value w9806(const Call& c) { (void)c;     Value P14_60651 = c[0]; Value a2_60652 = c[1]; Value len_60653 = c[2]; Value q2_60654 = c[3]; Value t134374 = c[4]; if (t134374.undef()) t134374 = Value(1.45); Value top2_60655 = t134374; Value t134375 = c[5]; if (t134375.undef()) t134375 = Value(object()); Value o_60656 = t134375; 
(void)({ const Value t134376 = P14_60651; ({ const Value t134377[] = {listed({listed({Value((num(a2_60652) - (num(len_60653) / 2.0))), Value(0.35)}), listed({Value((num(a2_60652) - (num(len_60653) / 2.0))), Value(0.85)}), listed({Value(((num(a2_60652) - (num(len_60653) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_60652) - (num(len_60653) * 0.33))), Value(1.02)}), listed({Value((num(a2_60652) - (num(len_60653) * 0.24))), top2_60655}), listed({add(a2_60652, Value((num(len_60653) * num(({ const Value t134378 = get(o_60656, NM(133), SITE(90108)); truthy(t134378) ? t134378 : Value(0.16); }))))), top2_60655}), listed({add(a2_60652, Value((num(len_60653) * num(add(({ const Value t134379 = get(o_60656, NM(133), SITE(90109)); truthy(t134379) ? t134379 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_60652, Value((num(len_60653) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_60652, Value((num(len_60653) / 2.0))), Value(0.7)}), listed({add(a2_60652, Value((num(len_60653) / 2.0))), Value(0.35)})}), q2_60654}; invoke(t134376, NM(211), SITE(90110), t134377, uint32_t(2)); }); });
(void)({ const Value t134380 = P14_60651; ({ const Value t134381[] = {listed({listed({Value((num(a2_60652) - (num(len_60653) * 0.3))), Value(1.02)}), listed({Value((num(a2_60652) - (num(len_60653) * 0.225))), Value((num(top2_60655) - 0.1))}), listed({add(a2_60652, Value((num(len_60653) * (num(({ const Value t134382 = get(o_60656, NM(133), SITE(90111)); truthy(t134382) ? t134382 : Value(0.16); })) - 0.01)))), Value((num(top2_60655) - 0.1))}), listed({add(a2_60652, Value((num(len_60653) * num(add(({ const Value t134383 = get(o_60656, NM(133), SITE(90112)); truthy(t134383) ? t134383 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t134380, NM(211), SITE(90113), t134381, uint32_t(2)); }); });
for (Walk t134384(listed({Value((((-num(len_60653)) / 2.0) + 0.85)), Value(((num(len_60653) / 2.0) - 0.95))})); t134384.next();) { Value b_60657 = t134384.now();
{
(void)({ const Value t134385 = P14_60651; ({ const Value t134386[] = {add(a2_60652, b_60657), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t134385, NM(215), SITE(90114), t134386, uint32_t(4)); }); });
(void)({ const Value t134387 = P14_60651; ({ const Value t134388[] = {add(a2_60652, b_60657), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t134387, NM(215), SITE(90115), t134388, uint32_t(5)); }); });
}
}
(void)({ const Value t134389 = P14_60651; ({ const Value t134390[] = {add(a2_60652, Value((num(len_60653) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t134389, NM(225), SITE(90116), t134390, uint32_t(4)); }); });
(void)({ const Value t134391 = P14_60651; ({ const Value t134392[] = {Value((num(a2_60652) - (num(len_60653) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t134391, NM(225), SITE(90117), t134392, uint32_t(4)); }); });
return undefined;
}
// flyfisher 64553
Value w9874(const Call& c) { Globals& G = *now_; (void)c;     Value K_61022 = c[0]; Value q2_61023 = c[1]; Value T4_61024 = c[2]; 
Value P14_61025 = f92(K_61022, T4_61024, undefined); double u_61026 = std::sin((num(get(K_61022, NM(105), SITE(90713))) * 1.6)); Value l_61027 = Value(array());
(void)({ const Value t135325[] = {K_61022, P14_61025, Value((-7.0)), Value(7.0), get(q2_61023, NM(92), SITE(90714))}; call(G.creek_1908, undefined, t135325, uint32_t(5)); });
(void)({ const Value t135326[] = {K_61022, q2_61023, Value(0.0), made(SHAPE(1569), {TX(615), Value(1.0), Value(2.0), TX(298), TX(7354)})}; call(G.one4_1905, undefined, t135326, uint32_t(4)); });
(void)({ const Value t135327 = P14_61025; ({ const Value t135328[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_61026))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t135327, NM(213), SITE(90715), t135328, uint32_t(3)); }); });
{ double e_61028 = 0.0;
for (; (e_61028 <= 10.0); (e_61028 = (e_61028 + 1.0))) {
(void)({ const Value t135330 = l_61027; ({ const Value t135331[] = {listed({Value(((1.0 + (0.5 * u_61026)) + ((e_61028 * 0.55) * ((u_61026 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t135332 = (3.4 + ((0.7 * std::sin((e_61028 * 0.5))) * u_61026)); (t135332 - (e_61028 * 0.02)); }))})}; invoke(t135330, NM(5), SITE(90716), t135331, uint32_t(1)); }); });
} }
(void)({ const Value t135333 = P14_61025; ({ const Value t135334[] = {listed({l_61027}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t135333, NM(213), SITE(90717), t135334, uint32_t(3)); }); });
return undefined;
}
// function 65554
Value w9979(const Call& c) { (void)c;     Value __61674 = c[0]; Value e_61675 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_61675) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_61675) * 1.8))), Value(1.05)})});
}
// mopane 66594
Value w10072(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137697[] = {Value(6.0), G.mopane_1971}; call(G.set5_1954, undefined, t137697, uint32_t(2)); });
}
// window2 66623
Value w10082(const Call& c) { Globals& G = *now_; (void)c;     Value K_62092 = c[0]; Value P14_62093 = c[1]; Value x_62094 = c[2]; Value y_62095 = c[3]; Value w_62096 = c[4]; Value h4_62097 = c[5]; Value col_62098 = c[6]; Value s2_62099 = c[7]; Value lit6_62100 = c[8]; Value line8_62101 = c[9]; 
(void)({ const Value t137717 = P14_62093; ({ const Value t137718[] = {x_62094, y_62095, w_62096, h4_62097, col_62098, line8_62101}; invoke(t137717, NM(212), SITE(92053), t137718, uint32_t(6)); }); });
double a2_62102 = (less(lit6_62100, Value(0.0), 1) ? (num(lit6_62100) * num(({ const Value t137719 = get(K_62092, NM(154), SITE(92054)); ({ const Value t137720[] = {({ const Value t137721[] = {s2_62099, Value(773.0)}; call(G.hash_29, undefined, t137721, uint32_t(2)); }), ({ const Value t137722[] = {s2_62099, Value(774.0)}; call(G.hash_29, undefined, t137722, uint32_t(2)); })}; invoke(t137719, NM(239), SITE(92055), t137720, uint32_t(2)); }); }))) : 0.0);
if ((a2_62102 > 0.01)) {
(void)({ const Value t137723 = P14_62093; ({ const Value t137724[] = {x_62094, y_62095, w_62096, h4_62097, ({ const Value t137725 = K_62092; ({ const Value t137726[] = {G.WARM9_1987, Value((0.92 * a2_62102))}; invoke(t137725, NM(198), SITE(92056), t137726, uint32_t(2)); }); }), Value(false)}; invoke(t137723, NM(212), SITE(92057), t137724, uint32_t(6)); }); });
}
return undefined;
}
// elephants 66944
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value K_62237 = c[0]; Value q2_62238 = c[1]; Value T4_62239 = c[2]; 
Value n3_62240 = ({ const Value t137911[] = {T4_62239, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_1999, undefined, t137911, uint32_t(4)); }); Value l_62241 = ({ const Value t137912 = global(NM(136), SITE(92152)); ({ const Value t137913[] = {made(SHAPE(10), {n3_62240}), Value(function(w10110, "", 2, {}, 2))}; invoke(t137912, NM(80), SITE(92153), t137913, uint32_t(2)); }); });
if (less(({ const Value t137914 = T4_62239; ({ const Value t137915[] = {Value(3.0)}; invoke(t137914, NM(108), SITE(92154), t137915, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2529(K_62237, q2_62238, T4_62239, l_62241, n3_62240, 6.2, 1.2, 130.0, made(SHAPE(1618), {Value(function(w10111, "each", 1, {K_62237, l_62241, T4_62239}, 2))}));
} else {
(void)({ double t137916 = (6.0 * num(n3_62240)); f2527(K_62237, q2_62238, T4_62239, l_62241, n3_62240, t137916, made(SHAPE(1619), {Value(1.6), Value(0.0), Value(function(w10112, "each", 1, {K_62237}, 2))})); });
}
if (less(({ const Value t137917 = T4_62239; ({ const Value t137918[] = {Value(5.0)}; invoke(t137917, NM(108), SITE(92155), t137918, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_62246 = 0.0;
for (; (j_62246 < 3.0); (j_62246 = (j_62246 + 1.0))) {
(void)({ const Value t137920 = K_62237; ({ const Value t137921[] = {TX(861), Value(({ double t137922 = (num(get(q2_62238, NM(64), SITE(92156))) - 8.0); (t137922 + (j_62246 * 1.4)); })), Value((num(get(q2_62238, NM(88), SITE(92157))) - 2.0)), made(SHAPE(1620), {Value(1.0), Value(0.7)})}; invoke(t137920, NM(926), SITE(92158), t137921, uint32_t(4)); }); });
} }
}
return undefined;
}
// seller 68909
Value w10327(const Call& c) { (void)c;     Value S37_63333 = c[0]; Value t141124 = c[1]; if (t141124.undef()) t141124 = Value(0.0); Value x_63334 = t141124; Value t141125 = c[2]; if (t141125.undef()) t141125 = Value(0.0); Value e_63335 = t141125; 
return ({ const Value t141126 = S37_63333; ({ const Value t141127[] = {Value(function(w10328, "", 0, {S37_63333, x_63334, e_63335}, 2))}; invoke(t141126, NM(1015), SITE(94282), t141127, uint32_t(1)); }); });
}
// function 69033
Value w10351(const Call& c) { (void)c;   const Value P14_63401 = c.fn->held_()[0]; const Value K_63403 = c.fn->held_()[1]; const Value S37_63400 = c.fn->held_()[2]; const Value cane2_63404 = c.fn->held_()[3]; const Value mat5_63402 = c.fn->held_()[4];   
{ double e_63405 = 0.0;
for (; (e_63405 < 3.0); (e_63405 = (e_63405 + 1.0))) {
{
double x_63406 = ((-1.6) + (e_63405 * 1.35));
(void)({ const Value t141320 = P14_63401; ({ const Value t141321[] = {listed({listed({Value((x_63406 - 0.56)), Value(0.0)}), listed({Value((x_63406 - 0.54)), Value(0.4)}), listed({Value((x_63406 - 0.3)), Value(0.68)}), listed({Value((x_63406 + 0.3)), Value(0.68)}), listed({Value((x_63406 + 0.54)), Value(0.4)}), listed({Value((x_63406 + 0.56)), Value(0.0)})}), ({ const Value t141322 = K_63403; ({ const Value t141323[] = {({ const Value t141324 = get(K_63403, NM(154), SITE(94385)); ({ const Value t141325[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t141324, NM(237), SITE(94386), t141325, uint32_t(1)); }); }), Value(0.35)}; invoke(t141322, NM(198), SITE(94387), t141323, uint32_t(2)); }); })}; invoke(t141320, NM(211), SITE(94388), t141321, uint32_t(2)); }); });
(void)({ const Value t141326 = K_63403; ({ const Value t141327[] = {TX(1018), Value((num(add(get(S37_63400, NM(90), SITE(94389)), Value(x_63406))) - 0.14)), get(S37_63400, NM(88), SITE(94390)), made(SHAPE(1647), {Value((truthy(double(i32(e_63405) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t141328 = (num(get(K_63403, NM(105), SITE(94391))) * 1.6); (t141328 + (e_63405 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t141330 = listed({TX(7488), TX(420), TX(7481)}); element(t141330, Jmod(num(({ double t141329 = e_63405; add(Value(t141329), get(S37_63400, NM(92), SITE(94392))); })), 3.0)); })})}; invoke(t141326, NM(926), SITE(94393), t141327, uint32_t(4)); }); });
(void)({ const Value t141331 = P14_63401; ({ const Value t141332[] = {({ const Value t141335 = ({ const Value t141333 = global(NM(136), SITE(94394)); ({ const Value t141334[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w10352, "", 2, {Value(x_63406)}, 2))}; invoke(t141333, NM(80), SITE(94395), t141334, uint32_t(2)); }); }); ({ const Value t141336[] = {listed({listed({listed({Value((x_63406 - 0.56)), Value(0.3)}), listed({Value((x_63406 + 0.56)), Value(0.3)})}), listed({listed({Value((x_63406 - 0.3)), Value(0.68)}), listed({Value((x_63406 + 0.3)), Value(0.68)})})})}; invoke(t141335, NM(366), SITE(94396), t141336, uint32_t(1)); }); }), cane2_63404, Value(1.0)}; invoke(t141331, NM(213), SITE(94397), t141332, uint32_t(3)); }); });
}
} }
{ double e_63409 = 0.0;
for (; (e_63409 < 2.0); (e_63409 = (e_63409 + 1.0))) {
{
double t_63410 = ({ double t141338 = (num(get(K_63403, NM(105), SITE(94398))) * 0.3); (t141338 + (e_63409 * 2.0)); });
(void)({ const Value t141339 = K_63403; ({ const Value t141340[] = {TX(1018), add(({ Value t141341 = add(get(S37_63400, NM(90), SITE(94399)), Value(2.1)); add(t141341, Value((e_63409 * 0.8))); }), Value((0.4 * std::sin(t_63410)))), Value((num(get(S37_63400, NM(88), SITE(94400))) - 0.8)), made(SHAPE(1647), {Value(((std::cos(t_63410) > 0.0) ? 1.0 : (-1.0))), Value((t_63410 * 6.0)), Value(((std::sin(({ double t141342 = (num(get(K_63403, NM(105), SITE(94401))) * 1.9); (t141342 + e_63409); })) > 0.1) ? 1.0 : 0.0)), ({ Value t141343 = listed({TX(7550), TX(404)}); element(t141343, e_63409); })})}; invoke(t141339, NM(926), SITE(94402), t141340, uint32_t(4)); }); });
}
} }
(void)({ const Value t141344 = P14_63401; ({ const Value t141345[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t141346[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_63402, undefined, t141346, uint32_t(1)); })}; invoke(t141344, NM(211), SITE(94403), t141345, uint32_t(2)); }); });
return undefined;
}
// palm3 69588
Value w10426(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63699 = c[0]; 
double bend3_63700 = ((num(({ const Value t142076[] = {s2_63699, Value(1.0)}; call(G.hash_29, undefined, t142076, uint32_t(2)); })) - 0.5) * 0.5); Value m3_63701 = Value(array()); double n3_63703 = 7.0; Value bark2_63704 = Value(array());
{ double i_63708 = 0.0;
for (; (i_63708 <= n3_63703); (i_63708 = (i_63708 + 1.0))) {
(void)({ const Value t142078 = bark2_63704; ({ const Value t142079[] = {listed({Value(({ double t142080 = f10427((i_63708 / n3_63703), bend3_63700); (t142080 - (truthy(i_63708) ? 0.011 : 0.02)); })), Value(((i_63708 / n3_63703) * 0.8))})}; invoke(t142078, NM(5), SITE(94842), t142079, uint32_t(1)); }); });
} }
{ double i_63709 = n3_63703;
for (; (i_63709 >= 0.0); (i_63709 = (i_63709 - 1.0))) {
(void)({ const Value t142082 = bark2_63704; ({ const Value t142083[] = {listed({Value(({ double t142084 = f10427((i_63709 / n3_63703), bend3_63700); (t142084 + (truthy(i_63709) ? 0.011 : 0.02)); })), Value(((i_63709 / n3_63703) * 0.8))})}; invoke(t142082, NM(5), SITE(94843), t142083, uint32_t(1)); }); });
} }
(void)({ const Value t142085 = m3_63701; ({ const Value t142086[] = {bark2_63704}; invoke(t142085, NM(5), SITE(94844), t142086, uint32_t(1)); }); });
double k_63705 = (9.0 + double(i32((num(({ const Value t142087[] = {s2_63699, Value(2.0)}; call(G.hash_29, undefined, t142087, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_63710 = 0.0;
for (; (i_63710 < k_63705); (i_63710 = (i_63710 + 1.0))) {
{
double u_63711 = (i_63710 / (k_63705 - 1.0)); Value a2_63712 = ({ Value t142091 = ({ const Value t142089[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_63711)}; call(G.mix_26, undefined, t142089, uint32_t(3)); }); add(t142091, Value((0.14 * (num(({ const Value t142090[] = {s2_63699, Value(i_63710), Value(3.0)}; call(G.hash_29, undefined, t142090, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t142092 = m3_63701; ({ const Value t142093[] = {({ const Value t142094[] = {Value(f10427(1.0, bend3_63700)), Value(0.8), a2_63712, Value((0.27 + (0.06 * num(({ const Value t142095[] = {s2_63699, Value(i_63710), Value(4.0)}; call(G.hash_29, undefined, t142095, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_63712)))))), Value(0.035)}; call(G.frond_2093, undefined, t142094, uint32_t(6)); })}; invoke(t142092, NM(5), SITE(94845), t142093, uint32_t(1)); }); });
}
} }
{ double e_63713 = 0.0;
for (; (e_63713 < 3.0); (e_63713 = (e_63713 + 1.0))) {
(void)({ const Value t142097 = m3_63701; ({ const Value t142098[] = {({ const Value t142099[] = {add(s2_63699, Value(e_63713)), Value(({ double t142100 = f10427(1.0, bend3_63700); (t142100 + ((e_63713 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2092, undefined, t142099, uint32_t(6)); })}; invoke(t142097, NM(5), SITE(94846), t142098, uint32_t(1)); }); });
} }
Value g_63706 = ({ const Value t142101[] = {m3_63701}; call(G.many3_2088, undefined, t142101, uint32_t(1)); });
(void)({ const Value t142102 = bark2_63704; set(g_63706, NM(195), t142102, SITE(94847)); t142102; });
(void)({ const double t142103 = 14.0; set(g_63706, NM(1402), Value(t142103), SITE(94848)); t142103; });
(void)({ const Value t142104 = listed({listed({Value(((bend3_63700 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f10427(1.0, bend3_63700) - 0.02)), Value(0.72)}), listed({Value((f10427(1.0, bend3_63700) - 0.24)), Value(0.68)}), listed({Value((f10427(1.0, bend3_63700) - 0.2)), Value(0.86)}), listed({Value(f10427(1.0, bend3_63700)), Value(1.0)}), listed({Value((f10427(1.0, bend3_63700) + 0.2)), Value(0.88)}), listed({Value((f10427(1.0, bend3_63700) + 0.25)), Value(0.7)}), listed({Value((f10427(1.0, bend3_63700) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_63706, NM(312), t142104, SITE(94849)); t142104; });
return g_63706;
}
// function 70509
Value w10467(const Call& c) { (void)c;   Box* w_63940 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_63939 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_63943 = num(c.fn->held_()[2]);  Value a2_63944 = c[0]; 
return listed({listed({Value((num(a2_63944) * num(w_63940->v))), y_63939->v}), listed({Value((num(a2_63944) * num(w_63940->v))), add(y_63939->v, Value(h4_63943))})});
}
// dragonfruit 70948
Value w10494(const Call& c) { Globals& G = *now_; (void)c;     Value K_64241 = c[0]; Value i_64242 = c[1]; Value T4_64243 = c[2]; 
const Value t143655 = K_64241; needObject(t143655); Value c2_64244 = get(t143655, NM(110), SITE(95807)); Value css11_64245 = get(t143655, NM(198), SITE(95808)); Value L2_64246 = get(t143655, NM(154), SITE(95809)); Value P14_64247 = ({ const Value t143656[] = {K_64241, get(T4_64243, NM(90), SITE(95810)), add(get(T4_64243, NM(33), SITE(95811)), Value(1.0)), get(T4_64243, NM(200), SITE(95812)), get(T4_64243, NM(204), SITE(95813))}; call(G.pen5_2078, undefined, t143656, uint32_t(5)); }); Value col_64248 = ({ const Value t143657 = T4_64243; ({ const Value t143658[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t143657, NM(206), SITE(95814), t143658, uint32_t(1)); }); });
(void)({ const double t143659 = 0.8; set(c2_64244, NM(144), Value(t143659), SITE(95815)); t143659; });
{ double j_64249 = (-9.0);
for (; (j_64249 <= 9.0); (j_64249 = (j_64249 + 1.0))) {
{
double a2_64250 = (j_64249 * 3.1);
(void)({ const Value t143661 = P14_64247; ({ const Value t143662[] = {listed({listed({listed({Value(a2_64250), Value(0.0)}), listed({Value(a2_64250), Value(1.3)})})}), ({ const Value t143663 = T4_64243; ({ const Value t143664[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t143663, NM(206), SITE(95816), t143664, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_64243, NM(200), SITE(95817))))))}; invoke(t143661, NM(213), SITE(95818), t143662, uint32_t(3)); }); });
(void)({ const Value t143665 = P14_64247; ({ const Value t143666[] = {listed({listed({Value((a2_64250 - 0.2)), Value(1.5)}), listed({Value((a2_64250 - 1.2)), Value(2.0), Value((a2_64250 - 1.1)), Value(0.5)}), listed({Value((a2_64250 - 0.7)), Value(1.4), Value(a2_64250), Value(1.7)}), listed({Value((a2_64250 + 0.7)), Value(1.4), Value((a2_64250 + 1.1)), Value(0.5)}), listed({Value((a2_64250 + 1.2)), Value(2.0), Value((a2_64250 + 0.2)), Value(1.5)}), listed({Value(a2_64250), Value(1.9)})}), col_64248}; invoke(t143665, NM(461), SITE(95819), t143666, uint32_t(2)); }); });
if (less(({ const Value t143667[] = {get(i_64242, NM(86), SITE(95820)), Value((j_64249 + 20.0))}; call(G.hash_29, undefined, t143667, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t143668 = P14_64247; ({ const Value t143669[] = {Value((a2_64250 + 0.7)), Value(1.0), Value(0.15), ({ const Value t143670 = T4_64243; ({ const Value t143671[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t143670, NM(206), SITE(95821), t143671, uint32_t(1)); }); }), Value(false)}; invoke(t143668, NM(215), SITE(95822), t143669, uint32_t(5)); }); });
}
}
} }
if (less(get(L2_64246, NM(189), SITE(95823)), Value(0.01), 1)) {
{
(void)({ const Value t143672 = c2_64244; invoke(t143672, NM(54), SITE(95824), nullptr, uint32_t(0)); });
(void)({ const Value t143673 = c2_64244; ({ const Value t143674[] = {get(T4_64243, NM(90), SITE(95825)), ({ const Value t143675 = P14_64247; ({ const Value t143676[] = {Value(1.6)}; invoke(t143675, NM(207), SITE(95826), t143676, uint32_t(1)); }); })}; invoke(t143673, NM(165), SITE(95827), t143674, uint32_t(2)); }); });
(void)({ const Value t143677 = c2_64244; ({ const Value t143678[] = {Value(1.0), Value(0.12)}; invoke(t143677, NM(137), SITE(95828), t143678, uint32_t(2)); }); });
(void)({ const Value t143679[] = {K_64241, Value(0.0), Value(0.0), Value((34.0 * num(get(T4_64243, NM(200), SITE(95829))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L2_64246, NM(189), SITE(95830)))))}; call(G.glow2_2079, undefined, t143679, uint32_t(6)); });
(void)({ const Value t143680 = c2_64244; invoke(t143680, NM(61), SITE(95831), nullptr, uint32_t(0)); });
Value l_64251 = Value(array());
for (Walk t143681(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t143681.next();) { const Value t143682 = listOf(t143681.now()); Value dz__64252 = element(t143682, 0.0); Value n3_64253 = element(t143682, 1.0);
{
Value z_64254 = add(get(i_64242, NM(88), SITE(95832)), dz__64252); double m3_64255 = ({ Value t143683 = get(K_64241, NM(166), SITE(95833)); (num(t143683) / num(add(z_64254, get(K_64241, NM(257), SITE(95834))))); }); double y_64256 = (num(({ const Value t143684 = K_64241; ({ const Value t143685[] = {Value(1.5), z_64254}; invoke(t143684, NM(269), SITE(95835), t143685, uint32_t(2)); }); })) - (2.0 * m3_64255));
{ double j_64257 = (-num(n3_64253));
for (; less(Value(j_64257), n3_64253, 2); (j_64257 = (j_64257 + 1.0))) {
(void)({ const Value t143687 = l_64251; ({ const Value t143688[] = {listed({({ const Value t143689 = K_64241; ({ const Value t143690[] = {({ Value t143691 = get(i_64242, NM(64), SITE(95836)); add(t143691, Value((j_64257 * 3.1))); }), z_64254}; invoke(t143689, NM(268), SITE(95837), t143690, uint32_t(2)); }); }), Value(y_64256)})}; invoke(t143687, NM(5), SITE(95838), t143688, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t143693 = ({ const Value t143692[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L2_64246, NM(189), SITE(95839))}; call(css11_64245, undefined, t143692, uint32_t(2)); }); set(c2_64244, NM(49), t143693, SITE(95840)); t143693; });
for (Walk t143694(l_64251); t143694.next();) { const Value t143695 = listOf(t143694.now()); Value x_64258 = element(t143695, 0.0); Value y_64259 = element(t143695, 1.0);
(void)({ const Value t143696 = c2_64244; ({ const Value t143697[] = {Value((num(x_64258) - 0.7)), Value((num(y_64259) - 0.7)), Value(1.5), Value(1.5)}; invoke(t143696, NM(243), SITE(95841), t143697, uint32_t(4)); }); });
}
}
}
return undefined;
}
// noodles 71157
Value w10513(const Call& c) { Globals& G = *now_; (void)c;     Value K_64403 = c[0]; Value q2_64404 = c[1]; Value T4_64405 = c[2]; 
const Value t144131 = T4_64405; needObject(t144131); Value r_64406 = get(t144131, NM(108), SITE(96105)); Value m3_64407 = get(t144131, NM(200), SITE(96106)); Value P14_64408 = ({ const Value t144132[] = {K_64403, get(T4_64405, NM(0), SITE(96107)), get(T4_64405, NM(33), SITE(96108)), m3_64407, get(T4_64405, NM(205), SITE(96109))}; call(G.pen5_2078, undefined, t144132, uint32_t(5)); }); Value f3_64409 = get(T4_64405, NM(143), SITE(96110)); const Value t144133 = K_64403; needObject(t144133); Value c2_64410 = get(t144133, NM(110), SITE(96111)); Value L2_64411 = get(t144133, NM(154), SITE(96112)); Value time_64412 = get(t144133, NM(105), SITE(96113)); bool red_64413 = less(({ const Value t144134[] = {Value(1.0)}; call(r_64406, undefined, t144134, uint32_t(1)); }), Value(0.5), 0); Value st4_64414 = ({ const Value t144135[] = {(red_64413 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_64409, undefined, t144135, uint32_t(1)); });
(void)({ const Value t144136 = T4_64405; ({ const Value t144137[] = {get(T4_64405, NM(0), SITE(96114)), get(T4_64405, NM(33), SITE(96115)), Value(3.0)}; invoke(t144136, NM(289), SITE(96116), t144137, uint32_t(3)); }); });
(void)({ const double t144138 = 0.9; set(c2_64410, NM(144), Value(t144138), SITE(96117)); t144138; });
(void)({ const Value t144139 = P14_64408; ({ const Value t144140[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t144141[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_64409, undefined, t144141, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_64407))))}; invoke(t144139, NM(213), SITE(96118), t144140, uint32_t(3)); }); });
(void)({ const Value t144142[] = {K_64403, P14_64408, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t144143[] = {({ Value t144145 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t144145, double(i32((num(({ const Value t144144[] = {Value(2.0)}; call(r_64406, undefined, t144144, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_64409, undefined, t144143, uint32_t(1)); })}; call(G.tarp2_2132, undefined, t144142, uint32_t(6)); });
(void)({ const Value t144146 = P14_64408; ({ const Value t144147[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t144148[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_64409, undefined, t144148, uint32_t(1)); })}; invoke(t144146, NM(212), SITE(96119), t144147, uint32_t(5)); }); });
(void)({ const Value t144149 = P14_64408; ({ const Value t144150[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t144151 = K_64403; ({ const Value t144152[] = {({ const Value t144153 = K_64403; ({ const Value t144154[] = {({ const Value t144155 = L2_64411; ({ const Value t144156[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t144155, NM(237), SITE(96120), t144156, uint32_t(1)); }); }), G.WARM11_2069, Value((0.6 * num(get(L2_64411, NM(189), SITE(96121)))))}; invoke(t144153, NM(199), SITE(96122), t144154, uint32_t(3)); }); }), Value(0.6)}; invoke(t144151, NM(198), SITE(96123), t144152, uint32_t(2)); }); })}; invoke(t144149, NM(212), SITE(96124), t144150, uint32_t(5)); }); });
(void)({ const Value t144157 = P14_64408; ({ const Value t144158[] = {TX(7565), Value((-1.3)), Value(0.3), Value(0.38), ({ const Value t144159 = K_64403; ({ const Value t144160[] = {({ const Value t144161 = L2_64411; ({ const Value t144162[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t144161, NM(237), SITE(96125), t144162, uint32_t(1)); }); })}; invoke(t144159, NM(198), SITE(96126), t144160, uint32_t(1)); }); })}; invoke(t144157, NM(60), SITE(96127), t144158, uint32_t(5)); }); });
(void)({ const Value t144163 = P14_64408; ({ const Value t144164[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t144165[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_64409, undefined, t144165, uint32_t(1)); })}; invoke(t144163, NM(461), SITE(96128), t144164, uint32_t(2)); }); });
{ double e_64417 = 0.0;
for (; (e_64417 < 5.0); (e_64417 = (e_64417 + 1.0))) {
{
Value u_64418 = f47(time_64412, 0.22, e_64417, Value(5.0), undefined);
(void)({ Value t144174 = ({ const Value t144167 = P14_64408; ({ const Value t144168[] = {Value(((-1.65) + (0.3 * std::sin(({ double t144169 = (num(u_64418) * 5.0); (t144169 + e_64417); })))))}; invoke(t144167, NM(90), SITE(96129), t144168, uint32_t(1)); }); }); Value t144175 = ({ const Value t144170 = P14_64408; ({ const Value t144171[] = {Value((1.4 + (num(u_64418) * 1.7)))}; invoke(t144170, NM(207), SITE(96130), t144171, uint32_t(1)); }); }); double t144176 = ((0.14 + (num(u_64418) * 0.5)) * num(m3_64407)); Value t144177 = ({ const Value t144172 = K_64403; ({ const Value t144173[] = {get(L2_64411, NM(246), SITE(96131)), G.WHITE12_2068, Value(0.35)}; invoke(t144172, NM(199), SITE(96132), t144173, uint32_t(3)); }); }); double t144178 = (0.34 * (1.0 - num(u_64418))); f55(c2_64410, t144174, t144175, t144176, t144177, Value(t144178), Value(e_64417)); });
}
} }
(void)({ const Value t144179 = K_64403; ({ const Value t144180[] = {Value((num(get(q2_64404, NM(64), SITE(96133))) - 0.75)), add(get(q2_64404, NM(88), SITE(96134)), Value(0.3)), ({ Obj* t144181 = object(3); copyInto(t144181, ({ const Value t144182 = K_64403; ({ const Value t144183[] = {get(q2_64404, NM(92), SITE(96135))}; invoke(t144182, NM(330), SITE(96136), t144183, uint32_t(1)); }); })); t144181->put(NM(95), TX(615)); t144181->put(NM(96), Value((-1.0))); Value{t144181}; })}; invoke(t144179, NM(107), SITE(96137), t144180, uint32_t(3)); }); });
double h4_64415 = Jmod((Jmod(num(get(get(K_64403, NM(103), SITE(96138)), NM(104), SITE(96139))), 24.0) + 24.0), 24.0); bool eats_64416 = ((h4_64415 > 5.2) && (h4_64415 < 23.5));
for (Walk t144184(listed({Value(1.1), Value(3.1)})); t144184.next();) { Value a2_64419 = t144184.now();
{
(void)({ const Value t144185 = P14_64408; ({ const Value t144186[] = {Value((num(a2_64419) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_64414}; invoke(t144185, NM(212), SITE(96140), t144186, uint32_t(5)); }); });
(void)({ const Value t144187 = P14_64408; ({ const Value t144188[] = {listed({listed({listed({Value((num(a2_64419) - 0.33)), Value(0.0)}), listed({Value((num(a2_64419) - 0.33)), Value(0.42)})}), listed({listed({add(a2_64419, Value(0.33)), Value(0.0)}), listed({add(a2_64419, Value(0.33)), Value(0.42)})})}), st4_64414, Value(Jmax(1.0, (0.06 * num(m3_64407))))}; invoke(t144187, NM(213), SITE(96141), t144188, uint32_t(3)); }); });
(void)({ const Value t144189 = P14_64408; ({ const Value t144190[] = {Value((num(a2_64419) - 0.1)), Value(0.52), Value(0.08), ({ const Value t144191[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_64409, undefined, t144191, uint32_t(1)); }), Value(false)}; invoke(t144189, NM(215), SITE(96142), t144190, uint32_t(5)); }); });
for (Walk t144192(listed({Value((-0.72)), Value(0.72)})); t144192.next();) { Value d_64420 = t144192.now();
{
(void)({ const Value t144193[] = {P14_64408, add(a2_64419, d_64420), st4_64414}; call(G.stool_2133, undefined, t144193, uint32_t(3)); });
if ((eats_64416 && less(({ const Value t144194[] = {get(q2_64404, NM(92), SITE(96143)), Value(double(i32((num(a2_64419) * 9.0)) | i32(0.0))), Value((less(d_64420, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_29, undefined, t144194, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t144195 = K_64403; ({ const Value t144196[] = {({ Value t144197 = add(get(q2_64404, NM(64), SITE(96144)), a2_64419); add(t144197, Value((num(d_64420) * 1.08))); }), Value((num(get(q2_64404, NM(88), SITE(96145))) - 0.1)), ({ Obj* t144198 = object(4); copyInto(t144198, ({ const Value t144199 = K_64403; ({ const Value t144200[] = {Value(double(i32(num(({ Value t144202 = ({ Value t144201 = get(q2_64404, NM(92), SITE(96146)); add(t144201, Value((num(a2_64419) * 5.0))); }); add(t144202, Value((num(d_64420) * 3.0))); }))) | i32(0.0)))}; invoke(t144199, NM(330), SITE(96147), t144200, uint32_t(1)); }); })); t144198->put(NM(95), TX(856)); t144198->put(NM(96), Value((less(d_64420, Value(0.0), 0) ? 1.0 : (-1.0)))); t144198->put(NM(117), Value(0.86)); Value{t144198}; })}; invoke(t144195, NM(107), SITE(96148), t144196, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L2_64411, NM(189), SITE(96149)), Value(0.01), 1)) {
{
(void)({ const Value t144203[] = {K_64403, P14_64408, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM11_2069, Value(1.0), Value(2.6)}; call(G.lampRow_2128, undefined, t144203, uint32_t(6)); });
(void)({ const Value t144204 = P14_64408; ({ const Value t144205[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T4_64405, NM(205), SITE(96150)), Value(0.7)}; invoke(t144204, NM(213), SITE(96151), t144205, uint32_t(3)); }); });
}
}
return undefined;
}
// tiger 71519
Value w10541(const Call& c) { Globals& G = *now_; (void)c;     Value K_64679 = c[0]; Value q2_64680 = c[1]; Value T4_64681 = c[2]; 
const Value t144915 = K_64679; needObject(t144915); Value c2_64682 = get(t144915, NM(110), SITE(96681)); Value css11_64683 = get(t144915, NM(198), SITE(96682)); Value L2_64684 = get(t144915, NM(154), SITE(96683)); double a2_64685 = ({ double t144918 = ((std::fabs(({ Value t144916 = get(K_64679, NM(64), SITE(96684)); (num(t144916) - num(get(q2_64680, NM(64), SITE(96685)))); })) < 46.0) ? 0.95 : 0.4); (t144918 * num(({ const Value t144917[] = {get(L2_64684, NM(189), SITE(96686)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t144917, uint32_t(3)); }))); }); double y_64686 = ({ Value t144919 = get(T4_64681, NM(33), SITE(96687)); (num(t144919) - (0.75 * num(get(T4_64681, NM(200), SITE(96688))))); });
if ((less(get(L2_64684, NM(189), SITE(96689)), Value(0.3), 0) || (Jmod(num(get(K_64679, NM(105), SITE(96690))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t144920[] = {K_64679, get(T4_64681, NM(0), SITE(96691)), Value(y_64686), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_64685))}; call(G.glow2_2079, undefined, t144920, uint32_t(6)); });
(void)({ const Value t144922 = ({ const Value t144921[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_64685)}; call(css11_64683, undefined, t144921, uint32_t(2)); }); set(c2_64682, NM(49), t144922, SITE(96692)); t144922; });
for (Walk t144923(listed({Value((-1.0)), Value(1.0)})); t144923.next();) { Value d_64687 = t144923.now();
{
(void)({ const Value t144924 = c2_64682; invoke(t144924, NM(141), SITE(96693), nullptr, uint32_t(0)); });
(void)({ const Value t144925 = c2_64682; ({ const Value t144926[] = {({ Value t144928 = get(T4_64681, NM(0), SITE(96694)); add(t144928, Value(({ double t144927 = (num(d_64687) * 0.14); (t144927 * num(get(T4_64681, NM(200), SITE(96695)))); }))); }), Value(y_64686), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU38_2067)}; invoke(t144925, NM(142), SITE(96696), t144926, uint32_t(7)); }); });
(void)({ const Value t144929 = c2_64682; invoke(t144929, NM(143), SITE(96697), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144931 = ({ const Value t144930[] = {K_64679, get(T4_64681, NM(0), SITE(96698)), get(T4_64681, NM(33), SITE(96699)), get(T4_64681, NM(200), SITE(96700)), get(T4_64681, NM(205), SITE(96701))}; call(G.pen5_2078, undefined, t144930, uint32_t(5)); }); ({ const Value t144932[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t144933[] = {get(K_64679, NM(204), SITE(96702)), Value(0.3)}; call(css11_64683, undefined, t144933, uint32_t(2)); })}; invoke(t144931, NM(461), SITE(96703), t144932, uint32_t(3)); }); });
return undefined;
}
// function 73638
Value w10668(const Call& c) { (void)c;     Value a2_65648 = c[0]; 
return listed({listed({a2_65648, Value(0.0)}), listed({a2_65648, Value(2.0)})});
}
// tasting 74283
Value w10708(const Call& c) { Globals& G = *now_; (void)c;     Value K_65889 = c[0]; Value i_65890 = c[1]; Value T4_65891 = c[2]; 
const Value t148222 = T4_65891; needObject(t148222); Value r_65892 = get(t148222, NM(108), SITE(98687)); Value P14_65893 = ({ const Value t148223[] = {K_65889, T4_65891, ({ const Value t148224[] = {T4_65891}; call(G.flip_2189, undefined, t148224, uint32_t(1)); })}; call(G.P02_2186, undefined, t148223, uint32_t(3)); }); Value st4_65894 = ({ const Value t148225 = T4_65891; ({ const Value t148226[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t148225, NM(206), SITE(98688), t148226, uint32_t(1)); }); });
(void)({ const Value t148227 = P14_65893; ({ const Value t148228[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_65894}; invoke(t148227, NM(212), SITE(98689), t148228, uint32_t(5)); }); });
(void)({ const Value t148229 = P14_65893; ({ const Value t148230[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t148231 = T4_65891; ({ const Value t148232[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t148231, NM(206), SITE(98690), t148232, uint32_t(1)); }); })}; invoke(t148229, NM(212), SITE(98691), t148230, uint32_t(5)); }); });
{ double e_65895 = 0.0;
for (; (e_65895 < 7.0); (e_65895 = (e_65895 + 1.0))) {
(void)({ const Value t148234 = P14_65893; ({ const Value t148235[] = {Value(((-2.4) + (e_65895 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t148236[] = {K_65889, Value((0.2 + (0.1 * e_65895)))}; call(G.pane3_2077, undefined, t148236, uint32_t(2)); })}; invoke(t148234, NM(212), SITE(98692), t148235, uint32_t(5)); }); });
} }
(void)({ const Value t148237 = P14_65893; ({ const Value t148238[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t148239 = T4_65891; ({ const Value t148240[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t148239, NM(206), SITE(98693), t148240, uint32_t(1)); }); })}; invoke(t148237, NM(212), SITE(98694), t148238, uint32_t(5)); }); });
{ double e_65896 = 0.0;
for (; (e_65896 < 6.0); (e_65896 = (e_65896 + 1.0))) {
{
(void)({ const Value t148242 = P14_65893; ({ const Value t148243[] = {Value(((-15.6) + (e_65896 * 1.3))), Value(0.6), Value(0.6), ({ const Value t148244 = T4_65891; ({ const Value t148245[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t148244, NM(206), SITE(98695), t148245, uint32_t(1)); }); })}; invoke(t148242, NM(215), SITE(98696), t148243, uint32_t(4)); }); });
if ((e_65896 < 5.0)) {
(void)({ const Value t148246 = P14_65893; ({ const Value t148247[] = {Value(((-14.95) + (e_65896 * 1.3))), Value(1.66), Value(0.6), ({ const Value t148248 = T4_65891; ({ const Value t148249[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t148248, NM(206), SITE(98697), t148249, uint32_t(1)); }); })}; invoke(t148246, NM(215), SITE(98698), t148247, uint32_t(4)); }); });
}
}
} }
{ double e_65897 = 0.0;
for (; (e_65897 < 3.0); (e_65897 = (e_65897 + 1.0))) {
{
double a2_65898 = (20.0 + (e_65897 * 4.0));
(void)({ const Value t148251 = P14_65893; ({ const Value t148252[] = {listed({listed({listed({Value(a2_65898), Value(0.0)}), listed({Value(a2_65898), Value(2.4)})})}), ({ const Value t148253 = T4_65891; ({ const Value t148254[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t148253, NM(206), SITE(98699), t148254, uint32_t(1)); }); }), Value(1.1)}; invoke(t148251, NM(213), SITE(98700), t148252, uint32_t(3)); }); });
(void)({ const Value t148255 = P14_65893; ({ const Value t148256[] = {listed({listed({Value((a2_65898 - 1.5)), Value(2.1)}), listed({Value(a2_65898), Value(2.8)}), listed({Value((a2_65898 + 1.5)), Value(2.1)})}), ({ const Value t148257 = T4_65891; ({ const Value t148258[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t148257, NM(206), SITE(98701), t148258, uint32_t(1)); }); })}; invoke(t148255, NM(211), SITE(98702), t148256, uint32_t(2)); }); });
if (less(({ const Value t148259[] = {K_65889, ({ Value t148260 = get(i_65890, NM(86), SITE(98703)); add(t148260, Value(e_65897)); })}; call(G.day10_1981, undefined, t148259, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t148261 = K_65889; ({ const Value t148262[] = {({ Value t148263 = get(i_65890, NM(64), SITE(98704)); add(t148263, Value((num(get(P14_65893, NM(96), SITE(98705))) * (a2_65898 - 0.8)))); }), Value((num(get(i_65890, NM(88), SITE(98706))) - 0.5)), ({ Obj* t148264 = object(5); copyInto(t148264, ({ const Value t148265 = K_65889; ({ const Value t148266[] = {({ Value t148267 = get(i_65890, NM(86), SITE(98707)); add(t148267, Value(e_65897)); })}; invoke(t148265, NM(330), SITE(98708), t148266, uint32_t(1)); }); })); t148264->put(NM(95), TX(856)); t148264->put(NM(517), TX(1034)); t148264->put(NM(96), get(P14_65893, NM(96), SITE(98709))); t148264->put(NM(10), TX(613)); Value{t148264}; })}; invoke(t148261, NM(107), SITE(98710), t148262, uint32_t(3)); }); });
if (less(({ const Value t148268[] = {Value((e_65897 + 5.0))}; call(r_65892, undefined, t148268, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t148269 = K_65889; ({ const Value t148270[] = {({ Value t148271 = get(i_65890, NM(64), SITE(98711)); add(t148271, Value((num(get(P14_65893, NM(96), SITE(98712))) * (a2_65898 + 0.9)))); }), Value((num(get(i_65890, NM(88), SITE(98713))) - 0.5)), ({ Obj* t148272 = object(4); copyInto(t148272, ({ const Value t148273 = K_65889; ({ const Value t148274[] = {add(({ Value t148275 = get(i_65890, NM(86), SITE(98714)); add(t148275, Value(e_65897)); }), Value(4.0))}; invoke(t148273, NM(330), SITE(98715), t148274, uint32_t(1)); }); })); t148272->put(NM(95), TX(856)); t148272->put(NM(517), TX(1034)); t148272->put(NM(96), Value((-num(get(P14_65893, NM(96), SITE(98716)))))); Value{t148272}; })}; invoke(t148269, NM(107), SITE(98717), t148270, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// function 76836
Value w10915(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66876 = c.fn->held_()[0];  Value i_66878 = c[0]; Value X_66879 = c[1]; Value m3_66880 = c[2]; 

if (((!equal(({ const Value t150953[] = {K_66876, X_66879}; call(G.kind2_2262, undefined, t150953, uint32_t(2)); }), TX(1965)) || !truthy(({ const Value t150954[] = {K_66876, X_66879, Value(80.0)}; call(G.isTown_2261, undefined, t150954, uint32_t(3)); }))) || less(f10916(0.0, K_66876, i_66878), Value(0.8), 1))) {
return undefined;
}
Value P14_66882 = ({ const Value t150955[] = {K_66876, ({ const Value t150956 = K_66876; ({ const Value t150957[] = {X_66879, Value(84.0)}; invoke(t150956, NM(268), SITE(100304), t150957, uint32_t(2)); }); }), add(({ const Value t150958 = K_66876; ({ const Value t150959[] = {({ const Value t150960 = get(K_66876, NM(63), SITE(100305)); ({ const Value t150961[] = {X_66879, Value(84.0)}; invoke(t150960, NM(6), SITE(100306), t150961, uint32_t(2)); }); }), Value(84.0)}; invoke(t150958, NM(269), SITE(100307), t150959, uint32_t(2)); }); }), Value(1.0)), m3_66880, ({ const Value t150962 = K_66876; ({ const Value t150963[] = {({ const Value t150964 = K_66876; ({ const Value t150965[] = {get(K_66876, NM(204), SITE(100308)), get(get(K_66876, NM(154), SITE(100309)), NM(246), SITE(100310)), Value(0.15)}; invoke(t150964, NM(199), SITE(100311), t150965, uint32_t(3)); }); }), Value(0.6)}; invoke(t150962, NM(198), SITE(100312), t150963, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t150955, uint32_t(5)); }); double fl_66883 = (4.0 + double(i32((Jpow(num(f10916(1.0, K_66876, i_66878)), 1.6) * 7.0)) | i32(0.0))); double H6_66884 = ((fl_66883 * 3.1) + 1.0); double w_66885 = (4.4 + (1.8 * num(f10916(2.0, K_66876, i_66878)))); Value mat5_66886 = ({ const Value t150966[] = {K_66876}; call(G.near6_2075, undefined, t150966, uint32_t(1)); }); Value wall4_66887 = ({ const Value t150967[] = {({ Value t150968 = G.WASH_2118; element(t150968, double(i32((num(f10916(3.0, K_66876, i_66878)) * 8.0)) | i32(0.0))); })}; call(mat5_66886, undefined, t150967, uint32_t(1)); });
(void)({ const Value t150969 = P14_66882; ({ const Value t150970[] = {Value(0.0), Value(0.0), Value(w_66885), Value(H6_66884), wall4_66887}; invoke(t150969, NM(212), SITE(100313), t150970, uint32_t(5)); }); });
(void)({ const Value t150971 = P14_66882; ({ const Value t150972[] = {Value((-0.1)), Value((H6_66884 - 0.1)), Value((w_66885 + 0.2)), Value(0.5), ({ const Value t150973[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_66886, undefined, t150973, uint32_t(1)); })}; invoke(t150971, NM(212), SITE(100314), t150972, uint32_t(5)); }); });
{ double f3_66889 = 3.0;
for (; (f3_66889 < fl_66883); (f3_66889 = (f3_66889 + 1.0))) {
{
double n3_66890 = ((w_66885 > 5.2) ? 3.0 : 2.0); double g_66891 = ((w_66885 - 1.0) / n3_66890);
{ double e_66892 = 0.0;
for (; (e_66892 < n3_66890); (e_66892 = (e_66892 + 1.0))) {
(void)({ const Value t150976 = P14_66882; ({ const Value t150977[] = {Value((0.6 + (e_66892 * g_66891))), Value(((f3_66889 * 3.1) + 0.5)), Value((g_66891 - 0.22)), Value(1.7), ({ const Value t150978[] = {K_66876, ({ const Value t150979[] = {i_66878, Value(({ double t150980 = (f3_66889 * 5.0); (t150980 + e_66892); })), Value(11.0)}; call(G.hash_29, undefined, t150979, uint32_t(3)); })}; call(G.pane3_2077, undefined, t150978, uint32_t(2)); }), Value(false)}; invoke(t150976, NM(212), SITE(100315), t150977, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t150981 = P14_66882; ({ const Value t150982[] = {({ const Value t150983 = global(NM(136), SITE(100316)); ({ const Value t150984[] = {made(SHAPE(10), {Value(Jmax(0.0, (fl_66883 - 3.0)))}), Value(function(w10917, "", 2, {Value(w_66885)}, 2))}; invoke(t150983, NM(80), SITE(100317), t150984, uint32_t(2)); }); }), ({ const Value t150985[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_66886, undefined, t150985, uint32_t(1)); }), Value((0.22 * num(m3_66880)))}; invoke(t150981, NM(213), SITE(100318), t150982, uint32_t(3)); }); });
if (less(f10916(4.0, K_66876, i_66878), Value(0.6), 0)) {
{
(void)({ const Value t150986 = P14_66882; ({ const Value t150987[] = {Value((w_66885 * 0.5)), Value((H6_66884 + 0.4)), Value(1.6), Value(1.1), ({ const Value t150988[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_66886, undefined, t150988, uint32_t(1)); })}; invoke(t150986, NM(212), SITE(100319), t150987, uint32_t(5)); }); });
}
} else {
(void)({ const Value t150989 = P14_66882; ({ const Value t150990[] = {listed({listed({listed({Value(1.0), Value(H6_66884)}), listed({Value(1.0), Value((H6_66884 + 3.6))})}), listed({listed({Value(0.4), Value((H6_66884 + 3.2))}), listed({Value(1.6), Value((H6_66884 + 3.2))})})}), get(P14_66882, NM(205), SITE(100320)), Value(1.0)}; invoke(t150989, NM(213), SITE(100321), t150990, uint32_t(3)); }); });
}
if (less(f10916(5.0, K_66876, i_66878), Value(0.3), 0)) {
{
(void)({ const Value t150991 = P14_66882; ({ const Value t150992[] = {listed({listed({Value(0.0), Value((H6_66884 + 0.4))}), listed({Value(0.0), Value((H6_66884 + 2.3))}), listed({Value(w_66885), Value((H6_66884 + 2.6))}), listed({Value(w_66885), Value((H6_66884 + 0.4))})}), ({ const Value t150993[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_66886, undefined, t150993, uint32_t(1)); })}; invoke(t150991, NM(211), SITE(100322), t150992, uint32_t(2)); }); });
(void)({ const Value t150994 = P14_66882; ({ const Value t150995[] = {listed({listed({Value((-0.3)), Value((H6_66884 + 2.2))}), listed({Value((-0.3)), Value((H6_66884 + 2.5))}), listed({Value((w_66885 + 0.3)), Value((H6_66884 + 2.9))}), listed({Value((w_66885 + 0.3)), Value((H6_66884 + 2.6))})}), ({ const Value t150996[] = {({ Value t150997 = G.TIN2_2116; element(t150997, double(i32((num(f10916(6.0, K_66876, i_66878)) * 5.0)) | i32(0.0))); })}; call(mat5_66886, undefined, t150996, uint32_t(1)); })}; invoke(t150994, NM(211), SITE(100323), t150995, uint32_t(2)); }); });
}
}
return undefined;
}
// phsar 76892
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value K_66927 = c[0]; Value i_66928 = c[1]; Value T4_66929 = c[2]; 
Value P14_66930 = ({ const Value t151061[] = {K_66927, T4_66929, i_66928}; call(G.P03_2272, undefined, t151061, uint32_t(3)); }); Value mat5_66931 = ({ const Value t151062[] = {K_66927}; call(G.near6_2075, undefined, t151062, uint32_t(1)); }); const Value t151063 = K_66927; needObject(t151063); Value L2_66932 = get(t151063, NM(154), SITE(100363)); Value w_66933 = ({ const Value t151064[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_66931, undefined, t151064, uint32_t(1)); }); Value p_66934 = ({ const Value t151065[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_66931, undefined, t151065, uint32_t(1)); }); Value s2_66935 = ({ const Value t151066 = K_66927; ({ const Value t151067[] = {G.BLACK10_2039, Value(0.34)}; invoke(t151066, NM(198), SITE(100364), t151067, uint32_t(2)); }); });
(void)({ const Value t151068 = P14_66930; ({ const Value t151069[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_66933}; invoke(t151068, NM(212), SITE(100365), t151069, uint32_t(5)); }); });
(void)({ const Value t151070 = P14_66930; ({ const Value t151071[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_66934}; invoke(t151070, NM(212), SITE(100366), t151071, uint32_t(5)); }); });
{ double e_66937 = 0.0;
for (; (e_66937 < 20.0); (e_66937 = (e_66937 + 1.0))) {
{
double x_66938 = ((-30.8) + (e_66937 * 3.14));
if ((std::fabs((x_66938 + 1.0)) > 5.0)) {
{
(void)({ const Value t151073 = P14_66930; ({ const Value t151074[] = {Value(x_66938), Value(0.1), Value(2.2), Value(3.0), ({ const Value t151075 = K_66927; ({ const Value t151076[] = {({ const Value t151077 = K_66927; ({ const Value t151078[] = {({ const Value t151079 = L2_66932; ({ const Value t151080[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t151079, NM(237), SITE(100367), t151080, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L2_66932, NM(189), SITE(100368)))))}; invoke(t151077, NM(199), SITE(100369), t151078, uint32_t(3)); }); })}; invoke(t151075, NM(198), SITE(100370), t151076, uint32_t(1)); }); })}; invoke(t151073, NM(212), SITE(100371), t151074, uint32_t(5)); }); });
(void)({ const Value t151081 = P14_66930; ({ const Value t151082[] = {({ const Value t151083 = global(NM(136), SITE(100372)); ({ const Value t151084[] = {made(SHAPE(10), {Value(4.0)}), Value(function(w10930, "", 2, {Value(x_66938)}, 2))}; invoke(t151083, NM(80), SITE(100373), t151084, uint32_t(2)); }); }), s2_66935, Value(1.0)}; invoke(t151081, NM(213), SITE(100374), t151082, uint32_t(3)); }); });
}
}
}
} }
Value y_66936 = Value(7.0);
for (Walk t151085(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t151085.next();) { const Value t151086 = listOf(t151085.now()); Value a2_66941 = element(t151086, 0.0); Value h4_66942 = element(t151086, 1.0);
{
(void)({ const Value t151087 = P14_66930; ({ const Value t151088[] = {Value((-num(a2_66941))), y_66936, Value((2.0 * num(a2_66941))), h4_66942, w_66933}; invoke(t151087, NM(212), SITE(100375), t151088, uint32_t(5)); }); });
(void)({ const Value t151089 = P14_66930; ({ const Value t151090[] = {Value(((-num(a2_66941)) - 0.3)), Value((num(add(y_66936, h4_66942)) - 0.45)), Value(((2.0 * num(a2_66941)) + 0.6)), Value(0.5), p_66934}; invoke(t151089, NM(212), SITE(100376), t151090, uint32_t(5)); }); });
{ double e_66943 = 0.0;
for (; ({ double t151092 = e_66943; (t151092 < (num(a2_66941) * 0.9)); }); (e_66943 = (e_66943 + 1.0))) {
{
double x_66944 = ({ double t151095 = ((-num(a2_66941)) + 1.0); (t151095 + ({ double t151094 = ({ double t151093 = e_66943; (t151093 * ((2.0 * num(a2_66941)) - 2.0)); }); (t151094 / (num(a2_66941) * 0.9)); })); });
(void)({ const Value t151096 = P14_66930; ({ const Value t151097[] = {Value((x_66944 - 0.32)), add(y_66936, Value(0.5)), Value(0.64), Value((num(h4_66942) - 1.2)), ({ const Value t151098 = K_66927; ({ const Value t151099[] = {({ const Value t151100 = K_66927; ({ const Value t151101[] = {({ const Value t151102 = L2_66932; ({ const Value t151103[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t151102, NM(237), SITE(100377), t151103, uint32_t(1)); }); }), G.WARM10_2037, Value((0.65 * num(get(L2_66932, NM(189), SITE(100378)))))}; invoke(t151100, NM(199), SITE(100379), t151101, uint32_t(3)); }); })}; invoke(t151098, NM(198), SITE(100380), t151099, uint32_t(1)); }); }), Value(false)}; invoke(t151096, NM(212), SITE(100381), t151097, uint32_t(6)); }); });
}
} }
(void)(y_66936 = add(y_66936, h4_66942));
}
}
(void)({ const Value t151104 = P14_66930; ({ const Value t151105[] = {listed({listed({Value((-3.0)), y_66936}), listed({Value((-2.8)), add(y_66936, Value(2.4)), Value(0.0), add(y_66936, Value(3.0))}), listed({Value(2.8), add(y_66936, Value(2.4)), Value(3.0), y_66936})}), w_66933}; invoke(t151104, NM(461), SITE(100382), t151105, uint32_t(2)); }); });
(void)({ const Value t151106 = P14_66930; ({ const Value t151107[] = {listed({listed({listed({Value(0.0), add(y_66936, Value(2.8))}), listed({Value(0.0), add(y_66936, Value(5.6))})})}), p_66934, Value(1.6)}; invoke(t151106, NM(213), SITE(100383), t151107, uint32_t(3)); }); });
(void)({ const Value t151108 = P14_66930; ({ const Value t151109[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_66934}; invoke(t151108, NM(461), SITE(100384), t151109, uint32_t(2)); }); });
(void)({ const Value t151110 = P14_66930; ({ const Value t151111[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t151112 = K_66927; ({ const Value t151113[] = {({ const Value t151114 = K_66927; ({ const Value t151115[] = {({ const Value t151116 = L2_66932; ({ const Value t151117[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t151116, NM(237), SITE(100385), t151117, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L2_66932, NM(189), SITE(100386)))))}; invoke(t151114, NM(199), SITE(100387), t151115, uint32_t(3)); }); })}; invoke(t151112, NM(198), SITE(100388), t151113, uint32_t(1)); }); })}; invoke(t151110, NM(461), SITE(100389), t151111, uint32_t(2)); }); });
(void)({ const Value t151118 = P14_66930; ({ const Value t151119[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t151120[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_66931, undefined, t151120, uint32_t(1)); })}; invoke(t151118, NM(212), SITE(100390), t151119, uint32_t(5)); }); });
(void)({ const Value t151121 = P14_66930; ({ const Value t151122[] = {TX(7656), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t151123 = K_66927; ({ const Value t151124[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t151123, NM(198), SITE(100391), t151124, uint32_t(1)); }); })}; invoke(t151121, NM(60), SITE(100392), t151122, uint32_t(5)); }); });
(void)({ const Value t151125 = P14_66930; ({ const Value t151126[] = {TX(7657), Value(2.4), Value(7.62), Value(0.8), ({ const Value t151127 = K_66927; ({ const Value t151128[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t151127, NM(198), SITE(100393), t151128, uint32_t(1)); }); })}; invoke(t151125, NM(60), SITE(100394), t151126, uint32_t(5)); }); });
if (less(get(L2_66932, NM(189), SITE(100395)), Value(0.02), 1)) {
{
(void)({ const Value t151129[] = {K_66927, ({ const Value t151130 = P14_66930; ({ const Value t151131[] = {Value(0.0)}; invoke(t151130, NM(90), SITE(100396), t151131, uint32_t(1)); }); }), ({ const Value t151132 = P14_66930; ({ const Value t151133[] = {Value(3.0)}; invoke(t151132, NM(207), SITE(100397), t151133, uint32_t(1)); }); }), Value((16.0 * num(get(T4_66929, NM(200), SITE(100398))))), G.WARM10_2037, Value((0.22 * num(get(L2_66932, NM(189), SITE(100399)))))}; call(G.glow2_2079, undefined, t151129, uint32_t(6)); });
(void)({ const Value t151134[] = {K_66927, P14_66930, ({ const Value t151135 = global(NM(136), SITE(100400)); ({ const Value t151136[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10931, "", 2, {}, 2))}; invoke(t151135, NM(80), SITE(100401), t151136, uint32_t(2)); }); }), G.WARM10_2037, Value(1.0), Value(2.0)}; call(G.lampRow_2128, undefined, t151134, uint32_t(6)); });
}
}
{ double e_66947 = 0.0;
for (; (e_66947 < 9.0); (e_66947 = (e_66947 + 1.0))) {
{
double a2_66948 = ((-29.0) + (e_66947 * 6.4));
if ((std::fabs(a2_66948) < 6.0)) {
continue;
}
(void)({ const Value t151138 = P14_66930; ({ const Value t151139[] = {listed({listed({Value((a2_66948 - 2.4)), Value(2.3)}), listed({Value((a2_66948 - 1.8)), Value(3.0)}), listed({Value((a2_66948 + 1.8)), Value(3.0)}), listed({Value((a2_66948 + 2.4)), Value(2.3)})}), ({ const Value t151140[] = {({ Value t151142 = G.CLOTHS_2041; element(t151142, Jmod(num(({ double t151141 = (e_66947 * 3.0); add(Value(t151141), get(i_66928, NM(86), SITE(100402))); })), 10.0)); })}; call(mat5_66931, undefined, t151140, uint32_t(1)); })}; invoke(t151138, NM(211), SITE(100403), t151139, uint32_t(2)); }); });
(void)({ const Value t151143 = P14_66930; ({ const Value t151144[] = {Value((a2_66948 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t151145[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_66931, undefined, t151145, uint32_t(1)); })}; invoke(t151143, NM(212), SITE(100404), t151144, uint32_t(5)); }); });
{ double k_66949 = 0.0;
for (; (k_66949 < 4.0); (k_66949 = (k_66949 + 1.0))) {
(void)({ const Value t151147 = P14_66930; ({ const Value t151148[] = {Value(((a2_66948 - 1.5) + (k_66949 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t151149[] = {({ Value t151151 = G.FRUITS_2251; element(t151151, Jmod(({ double t151150 = k_66949; (t151150 + (e_66947 * 2.0)); }), 7.0)); })}; call(mat5_66931, undefined, t151149, uint32_t(1)); }), Value(false)}; invoke(t151147, NM(212), SITE(100405), t151148, uint32_t(6)); }); });
} }
if (less(({ const Value t151152[] = {get(i_66928, NM(86), SITE(100406)), Value(e_66947)}; call(G.hash_29, undefined, t151152, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t151153 = K_66927; ({ const Value t151154[] = {add(add(get(i_66928, NM(64), SITE(100407)), Value(a2_66948)), Value(0.4)), Value((num(get(i_66928, NM(88), SITE(100408))) - 0.6)), ({ Obj* t151155 = object(3); copyInto(t151155, ({ const Value t151156 = K_66927; ({ const Value t151157[] = {Value(double(i32(num(({ Value t151158 = get(i_66928, NM(86), SITE(100409)); add(t151158, Value(e_66947)); }))) & i32(4095.0)))}; invoke(t151156, NM(330), SITE(100410), t151157, uint32_t(1)); }); })); t151155->put(NM(96), Value((truthy(double(i32(e_66947) & i32(1.0))) ? 1.0 : (-1.0)))); t151155->put(NM(95), TX(51)); Value{t151155}; })}; invoke(t151153, NM(107), SITE(100411), t151154, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// Y 78535
Value w11039(const Call& c) { (void)c;   const Value y_67361 = c.fn->held_()[0];   
return y_67361;
}
// seaplane 78890
Value w11070(const Call& c) { Globals& G = *now_; (void)c;     Value K_67638 = c[0]; Value i_67639 = c[1]; Value T4_67640 = c[2]; 
const Value t152778 = K_67638; needObject(t152778); Value c2_67641 = get(t152778, NM(110), SITE(101303)); Value time_67642 = get(t152778, NM(105), SITE(101304)); double t_67643 = (Jmod(num(add(time_67642, Value(Jmod(num(get(i_67639, NM(86), SITE(101305))), 124.0)))), 124.0) - 34.0); double a2_67644 = ({ double t152783 = ({ double t152781 = (1.0 - num(({ const Value t152779[] = {get(get(K_67638, NM(154), SITE(101306)), NM(189), SITE(101307)), Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t152779, uint32_t(3)); }))); (t152781 * num(({ const Value t152780[] = {Value(t_67643), Value((-34.0)), Value((-30.0))}; call(G.ease_28, undefined, t152780, uint32_t(3)); }))); }); (t152783 * (1.0 - num(({ const Value t152782[] = {Value(t_67643), Value(80.0), Value(84.0)}; call(G.ease_28, undefined, t152782, uint32_t(3)); })))); });
if ((a2_67644 < 0.02)) {
return undefined;
}
double X_67645 = ((t_67643 < 24.0) ? ((-620.0) + (26.0 * t_67643)) : ((4.0 + ((1.0 - std::exp(((-(t_67643 - 24.0)) / 7.0))) * 90.0)) + ((t_67643 > 48.0) ? (Jpow((t_67643 - 48.0), 2.0) * 1.5) : 0.0))); double h4_67646 = ((t_67643 < 20.0) ? (Jpow((20.0 - t_67643), 1.35) * 0.55) : ((t_67643 > 56.0) ? (Jpow((t_67643 - 56.0), 1.6) * 0.9) : 0.0)); Value z_67647 = get(i_67639, NM(88), SITE(101308)); double m3_67648 = ({ Value t152784 = get(K_67638, NM(166), SITE(101309)); (num(t152784) / num(add(z_67647, get(K_67638, NM(257), SITE(101310))))); }); Value P14_67649 = ({ const Value t152785[] = {K_67638, ({ const Value t152786 = K_67638; ({ const Value t152787[] = {add(get(i_67639, NM(64), SITE(101311)), Value(X_67645)), z_67647}; invoke(t152786, NM(268), SITE(101312), t152787, uint32_t(2)); }); }), ({ const Value t152788 = K_67638; ({ const Value t152789[] = {Value(h4_67646), z_67647}; invoke(t152788, NM(269), SITE(101313), t152789, uint32_t(2)); }); }), Value((m3_67648 * 1.3)), get(T4_67640, NM(204), SITE(101314))}; call(G.pen5_2078, undefined, t152785, uint32_t(5)); });
(void)({ const Value t152790 = c2_67641; invoke(t152790, NM(54), SITE(101315), nullptr, uint32_t(0)); });
(void)({ const double t152791 = a2_67644; set(c2_67641, NM(163), Value(t152791), SITE(101316)); t152791; });
(void)({ const double t152792 = 0.9; set(c2_67641, NM(144), Value(t152792), SITE(101317)); t152792; });
if (((h4_67646 < 0.3) && ((t_67643 < 34.0) || (t_67643 > 50.0)))) {
(void)({ const Value t152793 = P14_67649; ({ const Value t152794[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t152795 = K_67638; ({ const Value t152796[] = {G.WHITE15_2304, Value(0.6)}; invoke(t152795, NM(198), SITE(101318), t152796, uint32_t(2)); }); }), Value(false)}; invoke(t152793, NM(211), SITE(101319), t152794, uint32_t(3)); }); });
}
(void)({ const Value t152797 = P14_67649; ({ const Value t152798[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t152799 = T4_67640; ({ const Value t152800[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t152799, NM(206), SITE(101320), t152800, uint32_t(1)); }); })}; invoke(t152797, NM(461), SITE(101321), t152798, uint32_t(2)); }); });
(void)({ const Value t152801 = P14_67649; ({ const Value t152802[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t152803 = K_67638; ({ const Value t152804[] = {get(K_67638, NM(204), SITE(101322)), Value(0.8)}; invoke(t152803, NM(198), SITE(101323), t152804, uint32_t(2)); }); })}; invoke(t152801, NM(213), SITE(101324), t152802, uint32_t(2)); }); });
(void)({ const Value t152805 = P14_67649; ({ const Value t152806[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t152807 = T4_67640; ({ const Value t152808[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t152807, NM(206), SITE(101325), t152808, uint32_t(1)); }); })}; invoke(t152805, NM(461), SITE(101326), t152806, uint32_t(2)); }); });
(void)({ const Value t152809 = P14_67649; ({ const Value t152810[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t152811 = T4_67640; ({ const Value t152812[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t152811, NM(206), SITE(101327), t152812, uint32_t(1)); }); })}; invoke(t152809, NM(211), SITE(101328), t152810, uint32_t(2)); }); });
(void)({ const Value t152813 = P14_67649; ({ const Value t152814[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t152815 = K_67638; ({ const Value t152816[] = {({ const Value t152817 = K_67638; ({ const Value t152818[] = {({ const Value t152819 = get(K_67638, NM(154), SITE(101329)); ({ const Value t152820[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t152819, NM(237), SITE(101330), t152820, uint32_t(1)); }); }), get(get(K_67638, NM(154), SITE(101331)), NM(63), SITE(101332)), Value(0.2)}; invoke(t152817, NM(199), SITE(101333), t152818, uint32_t(3)); }); })}; invoke(t152815, NM(198), SITE(101334), t152816, uint32_t(1)); }); }), Value(false)}; invoke(t152813, NM(211), SITE(101335), t152814, uint32_t(3)); }); });
(void)({ const Value t152821 = P14_67649; ({ const Value t152822[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t152823 = K_67638; ({ const Value t152824[] = {get(K_67638, NM(204), SITE(101336)), Value(0.5)}; invoke(t152823, NM(198), SITE(101337), t152824, uint32_t(2)); }); }), Value(1.0)}; invoke(t152821, NM(213), SITE(101338), t152822, uint32_t(3)); }); });
(void)({ const Value t152825 = c2_67641; invoke(t152825, NM(61), SITE(101339), nullptr, uint32_t(0)); });
return undefined;
}
// function 79277
Value w11099(const Call& c) { (void)c;     Value __67894 = c[0]; Value e_67895 = c[1]; 
return listed({listed({add(Value((-10.0)), e_67895), Value(3.8)}), listed({add(Value((-10.0)), e_67895), Value(4.7)})});
}
// whale 79537
Value w11123(const Call& c) { Globals& G = *now_; (void)c;     Value K_68085 = c[0]; Value q2_68086 = c[1]; Value T4_68087 = c[2]; 
double m3_68088 = ({ Value t154252 = get(K_68085, NM(166), SITE(102204)); (num(t154252) / num(({ Value t154251 = get(q2_68086, NM(88), SITE(102205)); add(t154251, get(K_68085, NM(257), SITE(102206))); }))); }); Value P14_68089 = ({ const Value t154253[] = {K_68085, ({ const Value t154254 = K_68085; ({ const Value t154255[] = {get(q2_68086, NM(64), SITE(102207)), get(q2_68086, NM(88), SITE(102208))}; invoke(t154254, NM(268), SITE(102209), t154255, uint32_t(2)); }); }), ({ const Value t154256 = K_68085; ({ const Value t154257[] = {Value(0.0), get(q2_68086, NM(88), SITE(102210))}; invoke(t154256, NM(269), SITE(102211), t154257, uint32_t(2)); }); }), Value(m3_68088), get(T4_68087, NM(205), SITE(102212))}; call(G.pen5_2078, undefined, t154253, uint32_t(5)); }); double t_68090 = Jmod(num(get(K_68085, NM(105), SITE(102213))), 16.0); double a2_68091 = std::sin((M_PI * num(({ const Value t154258[] = {Value((t_68090 / 5.0))}; call(G.clamp_25, undefined, t154258, uint32_t(1)); })))); double b_68092 = std::sin((M_PI * num(({ const Value t154259[] = {Value(((t_68090 - 7.0) / 4.0))}; call(G.clamp_25, undefined, t154259, uint32_t(1)); }))));
if ((a2_68091 > 0.02)) {
{
(void)({ const Value t154260 = P14_68089; ({ const Value t154261[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_68091)), Value(1.0), Value((1.6 * a2_68091))}), listed({Value(5.0), Value((1.4 * a2_68091)), Value(7.0), Value(0.0)})}), ({ const Value t154262 = T4_68087; ({ const Value t154263[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t154262, NM(143), SITE(102214), t154263, uint32_t(1)); }); })}; invoke(t154260, NM(461), SITE(102215), t154261, uint32_t(2)); }); });
{ double e_68093 = 0.0;
for (; (e_68093 < 6.0); (e_68093 = (e_68093 + 1.0))) {
{
const Value t154267 = listOf(({ Value t154265 = get(K_68085, NM(105), SITE(102216)); double t154266 = e_68093; f48(t154265, Value(2.0), Value(t154266), get(q2_68086, NM(92), SITE(102217))); })); Value w_68094 = element(t154267, 0.0);
(void)({ Value t154275 = get(K_68085, NM(110), SITE(102218)); Value t154276 = ({ const Value t154268 = P14_68089; ({ const Value t154269[] = {Value(({ double t154270 = (4.0 + ((0.5 * std::sin((e_68093 * 2.4))) * num(w_68094))); (t154270 - (num(w_68094) * 0.8)); }))}; invoke(t154268, NM(90), SITE(102219), t154269, uint32_t(1)); }); }); Value t154277 = ({ const Value t154271 = P14_68089; ({ const Value t154272[] = {Value(((1.2 * a2_68091) + ((4.0 * a2_68091) * std::sin((num(w_68094) * 2.0)))))}; invoke(t154271, NM(207), SITE(102220), t154272, uint32_t(1)); }); }); double t154278 = ((0.3 + (0.9 * num(w_68094))) * m3_68088); Value t154279 = ({ const Value t154273 = K_68085; ({ const Value t154274[] = {get(get(K_68085, NM(154), SITE(102221)), NM(246), SITE(102222)), G.WHITE15_2304, Value((0.5 * num(get(get(K_68085, NM(154), SITE(102223)), NM(231), SITE(102224)))))}; invoke(t154273, NM(199), SITE(102225), t154274, uint32_t(3)); }); }); double t154280 = ((0.42 * a2_68091) * (1.0 - num(w_68094))); f55(t154275, t154276, t154277, t154278, t154279, Value(t154280), Value(e_68093)); });
}
} }
}
}
if ((b_68092 > 0.02)) {
(void)({ const Value t154281 = P14_68089; ({ const Value t154282[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_68092))}), listed({Value((-3.4)), Value((3.4 * b_68092)), Value((-3.8)), Value((3.9 * b_68092))}), listed({Value((-1.6)), Value((4.1 * b_68092)), Value(0.0), Value((3.2 * b_68092))}), listed({Value(1.6), Value((4.1 * b_68092)), Value(3.8), Value((3.9 * b_68092))}), listed({Value(3.4), Value((3.2 * b_68092)), Value(0.6), Value((2.0 * b_68092))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t154283 = T4_68087; ({ const Value t154284[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t154283, NM(143), SITE(102226), t154284, uint32_t(1)); }); })}; invoke(t154281, NM(461), SITE(102227), t154282, uint32_t(2)); }); });
}
return undefined;
}
// flats 79639
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value K_68163 = c[0]; Value q2_68164 = c[1]; Value T4_68165 = c[2]; 
Value z_68166 = get(q2_68164, NM(88), SITE(102380)); double m3_68167 = ({ Value t154491 = get(K_68163, NM(166), SITE(102381)); (num(t154491) / num(add(z_68166, get(K_68163, NM(257), SITE(102382))))); }); Value P14_68168 = ({ const Value t154492[] = {K_68163, ({ const Value t154493 = K_68163; ({ const Value t154494[] = {({ Value t154495 = get(q2_68164, NM(64), SITE(102383)); add(t154495, Value((3.0 * std::sin((num(get(K_68163, NM(105), SITE(102384))) * 0.04))))); }), z_68166}; invoke(t154493, NM(268), SITE(102385), t154494, uint32_t(2)); }); }), ({ const Value t154496 = K_68163; ({ const Value t154497[] = {Value(0.0), z_68166}; invoke(t154496, NM(269), SITE(102386), t154497, uint32_t(2)); }); }), Value(m3_68167), get(T4_68165, NM(205), SITE(102387))}; call(G.pen5_2078, undefined, t154492, uint32_t(5)); }); Value f3_68169 = get(T4_68165, NM(143), SITE(102388));
(void)({ const Value t154498[] = {K_68163, P14_68168, Value(0.0), Value(5.6), ({ const Value t154499[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_68169, undefined, t154499, uint32_t(1)); }), made(SHAPE(485), {Value(0.5)})}; call(G.boat2_2302, undefined, t154498, uint32_t(6)); });
(void)({ const Value t154500 = P14_68168; ({ const Value t154501[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T4_68165, NM(205), SITE(102389)), Value(1.0)}; invoke(t154500, NM(213), SITE(102390), t154501, uint32_t(3)); }); });

(void)f11136((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P14_68168, f3_68169, m3_68167);
(void)f11136(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P14_68168, f3_68169, m3_68167);
(void)({ const Value t154502 = P14_68168; ({ const Value t154503[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t154504 = K_68163; ({ const Value t154505[] = {get(K_68163, NM(204), SITE(102391)), Value(0.7)}; invoke(t154504, NM(198), SITE(102392), t154505, uint32_t(2)); }); }), Value(0.8)}; invoke(t154502, NM(213), SITE(102393), t154503, uint32_t(3)); }); });
return undefined;
}
// stadiumbowl 81079
Value w11227(const Call& c) { Globals& G = *now_; (void)c;     Value K_68700 = c[0]; Value i_68701 = c[1]; Value T4_68702 = c[2]; 
Value P14_68703 = ({ const Value t155911[] = {K_68700, i_68701, T4_68702}; call(G.PT3_2380, undefined, t155911, uint32_t(3)); }); const Value t155912 = T4_68702; needObject(t155912); Value r_68704 = get(t155912, NM(108), SITE(103260)); Value mat5_68705 = get(T4_68702, NM(206), SITE(103261)); double W8_68706 = 64.0; Value w_68707 = ({ const Value t155913[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_68705, undefined, t155913, uint32_t(1)); }); Value gl_68708 = ({ const Value t155914 = K_68700; ({ const Value t155915[] = {({ const Value t155916 = K_68700; ({ const Value t155917[] = {({ const Value t155918 = get(K_68700, NM(154), SITE(103262)); ({ const Value t155919[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t155918, NM(237), SITE(103263), t155919, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_68700, NM(154), SITE(103264)), NM(189), SITE(103265)))))}; invoke(t155916, NM(199), SITE(103266), t155917, uint32_t(3)); }); })}; invoke(t155914, NM(198), SITE(103267), t155915, uint32_t(1)); }); });
(void)({ const Value t155920 = P14_68703; ({ const Value t155921[] = {listed({listed({Value((-W8_68706)), Value(0.0)}), listed({Value(((-W8_68706) - 3.0)), Value(14.0)}), listed({Value(((-W8_68706) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W8_68706 - 4.0)), Value(24.0), Value((W8_68706 + 3.0)), Value(14.0)}), listed({Value(W8_68706), Value(0.0)})}), w_68707}; invoke(t155920, NM(461), SITE(103268), t155921, uint32_t(2)); }); });
(void)({ const Value t155922 = P14_68703; ({ const Value t155923[] = {listed({listed({Value(((-W8_68706) + 5.0)), Value(3.0)}), listed({Value(((-W8_68706) + 3.0)), Value(14.0)}), listed({Value(((-W8_68706) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W8_68706 - 8.0)), Value(20.0), Value((W8_68706 - 3.0)), Value(14.0)}), listed({Value((W8_68706 - 5.0)), Value(3.0)})}), gl_68708}; invoke(t155922, NM(461), SITE(103269), t155923, uint32_t(2)); }); });
(void)({ const Value t155924 = P14_68703; ({ const Value t155925[] = {({ const Value t155926 = global(NM(136), SITE(103270)); ({ const Value t155927[] = {made(SHAPE(10), {Value(23.0)}), Value(function(w11228, "", 2, {Value(W8_68706)}, 2))}; invoke(t155926, NM(80), SITE(103271), t155927, uint32_t(2)); }); }), w_68707, Value(Jmax(1.4, (1.0 * num(get(P14_68703, NM(200), SITE(103272))))))}; invoke(t155924, NM(213), SITE(103273), t155925, uint32_t(3)); }); });
(void)({ const Value t155928 = P14_68703; ({ const Value t155929[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t155930[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_68705, undefined, t155930, uint32_t(1)); })}; invoke(t155928, NM(212), SITE(103274), t155929, uint32_t(5)); }); });
Value on13_68709 = ({ Value t155932 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t155932, Jmod(std::floor(num(({ double t155931 = (num(get(K_68700, NM(105), SITE(103275))) / 6.0); add(Value(t155931), get(i_68701, NM(86), SITE(103276))); }))), 3.0)); });
(void)({ const Value t155933 = P14_68703; ({ const Value t155934[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t155935 = K_68700; ({ const Value t155936[] = {({ const Value t155937 = K_68700; ({ const Value t155938[] = {({ const Value t155939 = get(K_68700, NM(154), SITE(103277)); ({ const Value t155940[] = {on13_68709}; invoke(t155939, NM(237), SITE(103278), t155940, uint32_t(1)); }); }), on13_68709, get(get(K_68700, NM(154), SITE(103279)), NM(189), SITE(103280))}; invoke(t155937, NM(199), SITE(103281), t155938, uint32_t(3)); }); })}; invoke(t155935, NM(198), SITE(103282), t155936, uint32_t(1)); }); }), Value(false)}; invoke(t155933, NM(212), SITE(103283), t155934, uint32_t(6)); }); });
(void)({ const Value t155941 = P14_68703; ({ const Value t155942[] = {({ Value t155944 = listed({TX(7858), TX(7859), TX(7860)}); element(t155944, Jmod(std::floor(num(({ double t155943 = (num(get(K_68700, NM(105), SITE(103284))) / 6.0); add(Value(t155943), get(i_68701, NM(86), SITE(103285))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t155945 = K_68700; ({ const Value t155946[] = {G.WHITE16_2371, Value(0.95)}; invoke(t155945, NM(198), SITE(103286), t155946, uint32_t(2)); }); })}; invoke(t155941, NM(60), SITE(103287), t155942, uint32_t(5)); }); });
(void)({ const Value t155947[] = {K_68700, P14_68703, i_68701, Value(((-W8_68706) - 8.0)), Value((W8_68706 + 8.0)), mat5_68705}; call(G.quay2_2385, undefined, t155947, uint32_t(6)); });
(void)({ const Value t155948 = P14_68703; ({ const Value t155949[] = {Value(((-W8_68706) - 8.0)), Value(0.0), Value(((W8_68706 * 2.0) + 16.0)), Value(1.0), ({ const Value t155950[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_68705, undefined, t155950, uint32_t(1)); })}; invoke(t155948, NM(212), SITE(103288), t155949, uint32_t(5)); }); });
for (Walk t155951(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t155951.next();) { Value x_68714 = t155951.now();
(void)({ double t155954 = (9.0 + (3.0 * num(({ const Value t155952[] = {add(x_68714, Value(90.0))}; call(r_68704, undefined, t155952, uint32_t(1)); })))); double t155955 = double(i32(num(add(get(i_68701, NM(86), SITE(103289)), x_68714))) & i32(1023.0)); f2823(K_68700, P14_68703, x_68714, Value(t155954), Value(t155955), ({ const Value t155953[] = {G.LEAF2_2375}; call(mat5_68705, undefined, t155953, uint32_t(1)); }), TX(2033)); });
}
double n3_68710 = ((less(get(get(K_68700, NM(103), SITE(103290)), NM(104), SITE(103291)), Value(16.0), 1) && less(get(get(K_68700, NM(103), SITE(103292)), NM(104), SITE(103293)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_68715 = 0.0;
for (; (e_68715 < n3_68710); (e_68715 = (e_68715 + 1.0))) {
{
Value X_68716 = ({ Value t155958 = get(i_68701, NM(64), SITE(103294)); add(t155958, Value(((num(({ const Value t155957[] = {Value((20.0 + e_68715))}; call(r_68704, undefined, t155957, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_68717 = (num(get(i_68701, NM(88), SITE(103295))) - 1.0);
(void)({ const Value t155959 = get(K_68700, NM(110), SITE(103296)); invoke(t155959, NM(54), SITE(103297), nullptr, uint32_t(0)); });
(void)({ const Value t155960 = get(K_68700, NM(110), SITE(103298)); ({ const Value t155961[] = {Value(0.0), Value(({ double t155969 = ({ Value t155968 = ({ const Value t155962 = P14_68703; ({ const Value t155963[] = {Value(0.0)}; invoke(t155962, NM(207), SITE(103299), t155963, uint32_t(1)); }); }); (num(t155968) - num(({ const Value t155964 = K_68700; ({ const Value t155965[] = {({ const Value t155966 = get(K_68700, NM(63), SITE(103300)); ({ const Value t155967[] = {X_68716, Value(z_68717)}; invoke(t155966, NM(6), SITE(103301), t155967, uint32_t(2)); }); }), Value(z_68717)}; invoke(t155964, NM(269), SITE(103302), t155965, uint32_t(2)); }); }))); }); (t155969 + Jmod(e_68715, 3.0)); }))}; invoke(t155960, NM(165), SITE(103303), t155961, uint32_t(2)); }); });
(void)({ const Value t155970[] = {K_68700, X_68716, Value(z_68717), ({ Value t155971 = get(i_68701, NM(86), SITE(103304)); add(t155971, Value(e_68715)); }), Value((less(({ const Value t155972[] = {Value((40.0 + e_68715))}; call(r_68704, undefined, t155972, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t155973[] = {({ Value t155975 = get(K_68700, NM(105), SITE(103305)); add(t155975, Value((30.0 * num(({ const Value t155974[] = {Value((60.0 + e_68715))}; call(r_68704, undefined, t155974, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2348, undefined, t155973, uint32_t(3)); }), 0.0)}; call(G.walk_2321, undefined, t155970, uint32_t(6)); });
(void)({ const Value t155976 = get(K_68700, NM(110), SITE(103306)); invoke(t155976, NM(61), SITE(103307), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_68700, NM(154), SITE(103308)), NM(189), SITE(103309)), Value(0.01), 1)) {
(void)({ const Value t155977[] = {K_68700, ({ const Value t155978 = P14_68703; ({ const Value t155979[] = {Value((-11.0))}; invoke(t155978, NM(90), SITE(103310), t155979, uint32_t(1)); }); }), ({ const Value t155980 = P14_68703; ({ const Value t155981[] = {Value(14.0)}; invoke(t155980, NM(207), SITE(103311), t155981, uint32_t(1)); }); }), Value((26.0 * num(get(P14_68703, NM(200), SITE(103312))))), on13_68709, Value((0.35 * num(get(get(K_68700, NM(154), SITE(103313)), NM(189), SITE(103314)))))}; call(G.glow2_2079, undefined, t155977, uint32_t(6)); });
}
return undefined;
}
// function 81083
Value w11228(const Call& c) { (void)c;   const double W8_68706 = num(c.fn->held_()[0]);  Value __68711 = c[0]; Value e_68712 = c[1]; 
double x_68713 = (((-W8_68706) + 8.0) + ((num(e_68712) * ((W8_68706 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_68713), Value(2.0)}), listed({Value((x_68713 * 1.02)), Value((26.0 - (Jpow((x_68713 / W8_68706), 2.0) * 7.0)))})});
}
// oysterdock 81405
Value w11257(const Call& c) { Globals& G = *now_; (void)c;     Value K_68906 = c[0]; Value i_68907 = c[1]; Value T4_68908 = c[2]; 
Value F6_68909 = ({ const Value t156641[] = {K_68906, i_68907, T4_68908}; call(G.float_2317, undefined, t156641, uint32_t(3)); }); Value P14_68910 = ({ const Value t156642[] = {K_68906, ({ const Value t156643 = F6_68909; ({ const Value t156644[] = {Value(0.0)}; invoke(t156643, NM(90), SITE(103642), t156644, uint32_t(1)); }); }), ({ const Value t156645 = F6_68909; ({ const Value t156646[] = {Value(1.2)}; invoke(t156645, NM(207), SITE(103643), t156646, uint32_t(1)); }); }), get(F6_68909, NM(200), SITE(103644)), get(T4_68908, NM(204), SITE(103645))}; call(G.pen5_2078, undefined, t156642, uint32_t(5)); }); const Value t156647 = T4_68908; needObject(t156647); Value mat5_68911 = get(t156647, NM(206), SITE(103646)); Value r_68912 = get(t156647, NM(108), SITE(103647)); Value wood4_68913 = ({ const Value t156648[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_68911, undefined, t156648, uint32_t(1)); }); Value Q_68914 = ({ const Value t156649[] = {K_68906, i_68907, T4_68908, add(get(i_68907, NM(88), SITE(103648)), Value(6.0))}; call(G.float_2317, undefined, t156649, uint32_t(4)); });
(void)({ const Value t156650 = P14_68910; ({ const Value t156651[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_68913}; invoke(t156650, NM(212), SITE(103649), t156651, uint32_t(5)); }); });
(void)({ const Value t156652 = P14_68910; ({ const Value t156653[] = {({ const Value t156654[] = {P14_68910, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2419, undefined, t156654, uint32_t(6)); }), wood4_68913, Value(Jmax(1.3, (0.24 * num(get(P14_68910, NM(200), SITE(103650))))))}; invoke(t156652, NM(213), SITE(103651), t156653, uint32_t(3)); }); });
(void)({ const Value t156655[] = {K_68906, P14_68910, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t156656[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_68911, undefined, t156656, uint32_t(1)); }), ({ const Value t156657[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_68911, undefined, t156657, uint32_t(1)); }), Value(double(i32(num(get(i_68907, NM(86), SITE(103652)))) & i32(1023.0))), made(SHAPE(1729), {Value(3.0), Value(2.0)})}; call(G.cabin_2418, undefined, t156655, uint32_t(10)); });
(void)({ const Value t156658 = P14_68910; ({ const Value t156659[] = {({ Value t156660 = listed({TX(7870), TX(7871), TX(7872)}); element(t156660, Jmod(num(get(i_68907, NM(86), SITE(103653))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t156661[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_68911, undefined, t156661, uint32_t(1)); })}; invoke(t156658, NM(60), SITE(103654), t156659, uint32_t(5)); }); });
(void)({ const Value t156662 = P14_68910; ({ const Value t156663[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t156664[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_68911, undefined, t156664, uint32_t(1)); })}; invoke(t156662, NM(211), SITE(103655), t156663, uint32_t(2)); }); });
{ double e_68915 = 0.0;
for (; (e_68915 < 14.0); (e_68915 = (e_68915 + 1.0))) {
(void)({ const Value t156666 = P14_68910; ({ const Value t156667[] = {Value(((-2.6) + (7.0 * num(({ const Value t156668[] = {Value(e_68915)}; call(r_68912, undefined, t156668, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t156669[] = {Value((e_68915 + 20.0))}; call(r_68912, undefined, t156669, uint32_t(1)); }))))), Value(0.2), ({ const Value t156670[] = {(truthy(double(i32(e_68915) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_68911, undefined, t156670, uint32_t(1)); }), Value(false)}; invoke(t156666, NM(215), SITE(103656), t156667, uint32_t(5)); }); });
} }
{ double e_68916 = 0.0;
for (; (e_68916 < 3.0); (e_68916 = (e_68916 + 1.0))) {
{
double x_68917 = (10.0 + (e_68916 * 9.0)); double b_68918 = (0.06 * std::sin(num(({ Value t156672 = get(K_68906, NM(105), SITE(103657)); add(t156672, Value((e_68916 * 2.0))); })))); Value B12_68919 = ({ const Value t156673[] = {K_68906, ({ const Value t156674 = Q_68914; ({ const Value t156675[] = {Value(0.0)}; invoke(t156674, NM(90), SITE(103658), t156675, uint32_t(1)); }); }), ({ const Value t156676 = Q_68914; ({ const Value t156677[] = {Value(b_68918)}; invoke(t156676, NM(207), SITE(103659), t156677, uint32_t(1)); }); }), get(Q_68914, NM(200), SITE(103660)), get(Q_68914, NM(205), SITE(103661))}; call(G.pen5_2078, undefined, t156673, uint32_t(5)); });
(void)({ const Value t156678[] = {K_68906, B12_68919, Value(x_68917), Value(6.6), ({ const Value t156679[] = {(truthy(double(i32(e_68916) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_68911, undefined, t156679, uint32_t(1)); }), made(SHAPE(485), {Value(0.6)})}; call(G.boat2_2302, undefined, t156678, uint32_t(6)); });
(void)({ const Value t156680 = B12_68919; ({ const Value t156681[] = {Value((x_68917 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t156682[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_68911, undefined, t156682, uint32_t(1)); })}; invoke(t156680, NM(212), SITE(103662), t156681, uint32_t(5)); }); });
if (truthy(({ const bool t156684 = !(e_68916 == 1.0); !t156684 ? Value(t156684) : ({ const Value t156683[] = {K_68906}; call(G.day13_2384, undefined, t156683, uint32_t(1)); }); }))) {
{
(void)({ const Value t156685[] = {K_68906, B12_68919, Value((x_68917 - 1.6)), Value(0.7), ({ const Value t156686[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_68911, undefined, t156686, uint32_t(1)); }), ({ const Value t156687[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_68911, undefined, t156687, uint32_t(1)); }), Value(0.0)}; call(G.body_2389, undefined, t156685, uint32_t(7)); });
double s2_68920 = (0.4 * std::sin(({ double t156688 = (num(get(K_68906, NM(105), SITE(103663))) * 1.4); (t156688 + e_68916); })));
(void)({ const Value t156689 = B12_68919; ({ const Value t156690[] = {listed({listed({listed({Value((x_68917 - 1.5)), Value(1.6)}), listed({Value((x_68917 - 4.6)), Value(((-0.3) + (s2_68920 * 0.2)))})}), listed({listed({Value((x_68917 - 1.7)), Value((3.6 + s2_68920))}), listed({Value((x_68917 - 3.9)), Value((-0.3))})})}), ({ const Value t156691[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_68911, undefined, t156691, uint32_t(1)); }), Value(1.2)}; invoke(t156689, NM(213), SITE(103664), t156690, uint32_t(3)); }); });
}
} else {
(void)({ const Value t156692 = B12_68919; ({ const Value t156693[] = {listed({listed({listed({Value((x_68917 - 3.0)), Value(1.0)}), listed({Value((x_68917 + 1.0)), Value(3.4)})})}), ({ const Value t156694[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_68911, undefined, t156694, uint32_t(1)); }), Value(1.2)}; invoke(t156692, NM(213), SITE(103665), t156693, uint32_t(3)); }); });
}
}
} }
for (Walk t156695(listed({Value(7.0), Value(13.0)})); t156695.next();) { Value a2_68921 = t156695.now();
(void)({ const Value t156696 = K_68906; ({ const Value t156697[] = {TX(792), add(get(i_68907, NM(64), SITE(103666)), a2_68921), get(i_68907, NM(88), SITE(103667)), made(SHAPE(1715), {({ const Value t156698 = P14_68910; ({ const Value t156699[] = {Value(1.05)}; invoke(t156698, NM(207), SITE(103668), t156699, uint32_t(1)); }); }), Value(1.0), TX(7821)})}; invoke(t156696, NM(926), SITE(103669), t156697, uint32_t(4)); }); });
}
(void)({ const Value t156700[] = {K_68906, P14_68910, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156700, uint32_t(6)); });
return undefined;
}
// dockers 82429
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value K_69666 = c[0]; Value q2_69667 = c[1]; Value T4_69668 = c[2]; 
Value P14_69669 = ({ const Value t159062[] = {K_69666, T4_69668}; call(G.S0_2421, undefined, t159062, uint32_t(2)); }); Value f3_69670 = get(T4_69668, NM(143), SITE(104957)); double u_69671 = (2.4 * std::sin((num(get(K_69666, NM(105), SITE(104958))) * 0.3)));
(void)({ const Value t159063 = P14_69669; ({ const Value t159064[] = {Value((u_69671 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t159065[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_69670, undefined, t159065, uint32_t(1)); })}; invoke(t159063, NM(212), SITE(104959), t159064, uint32_t(5)); }); });
(void)({ const Value t159066 = P14_69669; ({ const Value t159067[] = {listed({listed({listed({Value((u_69671 - 1.0)), Value(1.2)}), listed({Value((u_69671 - 0.9)), Value(2.2)}), listed({Value((u_69671 + 0.3)), Value(2.2)}), listed({Value((u_69671 + 0.5)), Value(1.2)})})}), ({ const Value t159068[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_69670, undefined, t159068, uint32_t(1)); }), Value(1.4)}; invoke(t159066, NM(213), SITE(104960), t159067, uint32_t(3)); }); });
(void)({ const Value t159069[] = {K_69666, P14_69669, Value((u_69671 - 0.3)), Value(0.95), ({ const Value t159070[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_69670, undefined, t159070, uint32_t(1)); }), ({ const Value t159071[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_69670, undefined, t159071, uint32_t(1)); })}; call(G.body_2389, undefined, t159069, uint32_t(6)); });
(void)({ const Value t159072 = P14_69669; ({ const Value t159073[] = {listed({listed({listed({Value((u_69671 + 1.0)), Value(0.1)}), listed({Value((u_69671 + 1.0)), Value(2.4)})})}), ({ const Value t159074[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_69670, undefined, t159074, uint32_t(1)); }), Value(1.7)}; invoke(t159072, NM(213), SITE(104961), t159073, uint32_t(3)); }); });
(void)({ const Value t159075 = P14_69669; ({ const Value t159076[] = {Value((u_69671 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t159077[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_69670, undefined, t159077, uint32_t(1)); })}; invoke(t159075, NM(212), SITE(104962), t159076, uint32_t(5)); }); });
(void)({ const Value t159078 = P14_69669; ({ const Value t159079[] = {({ const Value t159080[] = {Value(double(i32(num(get(q2_69667, NM(92), SITE(104963)))) & i32(255.0))), Value((u_69671 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t159080, uint32_t(7)); }), ({ const Value t159081[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_69670, undefined, t159081, uint32_t(1)); })}; invoke(t159078, NM(211), SITE(104964), t159079, uint32_t(2)); }); });
for (Walk t159082(listed({Value((-0.7)), Value(0.5)})); t159082.next();) { Value a2_69672 = t159082.now();
(void)({ const Value t159083 = P14_69669; ({ const Value t159084[] = {add(Value(u_69671), a2_69672), Value(0.3), Value(0.3), ({ const Value t159085[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_69670, undefined, t159085, uint32_t(1)); })}; invoke(t159083, NM(215), SITE(104965), t159084, uint32_t(4)); }); });
}
{ double e_69673 = 0.0;
for (; (e_69673 < 3.0); (e_69673 = (e_69673 + 1.0))) {
(void)({ const Value t159087 = K_69666; ({ const Value t159088[] = {({ Value t159089 = add(get(q2_69667, NM(64), SITE(104966)), Value(5.0)); add(t159089, Value((e_69673 * 1.4))); }), get(q2_69667, NM(88), SITE(104967)), ({ Obj* t159090 = object(5); copyInto(t159090, ({ const Value t159091 = K_69666; ({ const Value t159092[] = {({ Value t159093 = get(q2_69667, NM(92), SITE(104968)); add(t159093, Value(e_69673)); })}; invoke(t159091, NM(330), SITE(104969), t159092, uint32_t(1)); }); })); t159090->put(NM(96), Value((truthy(double(i32(e_69673) & i32(1.0))) ? (-1.0) : 1.0))); t159090->put(NM(125), Value(1.0)); t159090->put(NM(126), ({ Value t159094 = listed({TX(7634), TX(7361), TX(7633)}); element(t159094, e_69673); })); t159090->put(NM(95), ((e_69673 == 1.0) ? TX(615) : TX(51))); Value{t159090}; })}; invoke(t159087, NM(107), SITE(104970), t159088, uint32_t(3)); }); });
} }
return undefined;
}
// small6 82598
Value w11380(const Call& c) { Globals& G = *now_; (void)c;     Value K_69722 = c[0]; Value name_69723 = c[1]; Value X_69724 = c[2]; Value z_69725 = c[3]; Value seed2_69726 = c[4]; 
double m3_69727 = ({ Value t159153 = get(K_69722, NM(166), SITE(105012)); (num(t159153) / num(add(z_69725, get(K_69722, NM(257), SITE(105013))))); }); Value y_69728 = ({ const Value t159154 = K_69722; ({ const Value t159155[] = {({ const Value t159156 = get(K_69722, NM(63), SITE(105014)); ({ const Value t159157[] = {X_69724, z_69725}; invoke(t159156, NM(6), SITE(105015), t159157, uint32_t(2)); }); }), z_69725}; invoke(t159154, NM(269), SITE(105016), t159155, uint32_t(2)); }); }); Value x_69729 = ({ const Value t159158 = K_69722; ({ const Value t159159[] = {X_69724, z_69725}; invoke(t159158, NM(268), SITE(105017), t159159, uint32_t(2)); }); }); Value mat5_69730 = ({ const Value t159160[] = {K_69722}; call(G.near6_2075, undefined, t159160, uint32_t(1)); });
if ((less(x_69729, Value((num(get(get(K_69722, NM(212), SITE(105018)), NM(0), SITE(105019))) - 90.0)), 0) || less(x_69729, add(get(K_69722, NM(272), SITE(105020)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t159162; t159162 = ({ const Value t159163 = get(G.view6_2365, NM(1416), SITE(105021)); const Value t159164 = element(t159163, name_69723); if (t159164.none()) goto L159161; ({ const Value t159165[] = {K_69722, made(SHAPE(1733), {X_69724, z_69725, seed2_69726, name_69723, Value(function(w11381, "r", 1, {seed2_69726}, 2))}), made(SHAPE(1734), {Value(function(w11382, "r", 1, {seed2_69726}, 2)), Value(m3_69727), x_69729, y_69728, mat5_69730, ({ const Value t159166 = K_69722; ({ const Value t159167[] = {get(K_69722, NM(204), SITE(105022)), Value(0.7)}; invoke(t159166, NM(198), SITE(105023), t159167, uint32_t(2)); }); }), ({ const Value t159168 = K_69722; ({ const Value t159169[] = {get(K_69722, NM(204), SITE(105024)), Value(0.7)}; invoke(t159168, NM(198), SITE(105025), t159169, uint32_t(2)); }); }), Value(function(w11383, "shade", 0, {}, 0)), Value(function(w11384, "at", 1, {K_69722, z_69725}, 2)), Value(function(w11385, "field", 1, {K_69722, z_69725}, 2))})}; call(t159164, t159163, t159165, uint32_t(3)); }); }); L159161: t159162; });
return undefined;
}
// field 82602
Value w11385(const Call& c) { (void)c;   const Value K_69722 = c.fn->held_()[0]; const Value z_69725 = c.fn->held_()[1];  Value Q_69734 = c[0]; 
return ({ const Value t159178 = get(K_69722, NM(63), SITE(105030)); ({ const Value t159179[] = {Q_69734, z_69725}; invoke(t159178, NM(6), SITE(105031), t159179, uint32_t(2)); }); });
}
// function 82792
Value w11400(const Call& c) { (void)c;     Value e_69798 = c[0]; 
return Value(less(get(get(e_69798, NM(102), SITE(105148)), NM(83), SITE(105149)), Value(0.3), 0));
}
// species 83544
Value w11455(const Call& c) { (void)c;     Value r_69888 = c[0]; 
return (less(r_69888, Value(0.6), 0) ? listed({TX(2043), Value(6.0), Value(11.0)}) : (less(r_69888, Value(0.8), 0) ? listed({TX(2033), Value(10.0), Value(15.0)}) : listed({TX(2034), Value(7.0), Value(11.0)})));
}
// domesNear 84098
Value w11505(const Call& c) { Globals& G = *now_; (void)c;     Value w_70055 = c[0]; Value a2_70056 = c[1]; Value b_70057 = c[2]; 
Value l_70058 = construct(global(NM(433), SITE(105416)), nullptr, uint32_t(0));
for (Walk t159704(listed({a2_70056, Value((num(add(a2_70056, b_70057)) / 2.0)), b_70057})); t159704.next();) { Value s2_70059 = t159704.now();
{
Value c2_70060 = ({ const Value t159705[] = {w_70055, s2_70059}; call(G.chapter_2500, undefined, t159705, uint32_t(2)); });
if (truthy(({ const Value t159709 = ({ const Value t159707 = get(c2_70060, NM(823), SITE(105417)); !truthy(t159707) ? t159707 : Value(less(({ Value t159706 = get(get(c2_70060, NM(823), SITE(105418)), NM(1039), SITE(105419)); add(t159706, get(get(c2_70060, NM(823), SITE(105420)), NM(69), SITE(105421))); }), a2_70056, 1)); }); !truthy(t159709) ? t159709 : Value(less(Value(({ Value t159708 = get(get(c2_70060, NM(823), SITE(105422)), NM(1039), SITE(105423)); (num(t159708) - num(get(get(c2_70060, NM(823), SITE(105424)), NM(69), SITE(105425)))); })), b_70057, 0)); }))) {
(void)({ const Value t159710 = l_70058; ({ const Value t159711[] = {get(c2_70060, NM(823), SITE(105426))}; invoke(t159710, NM(437), SITE(105427), t159711, uint32_t(1)); }); });
}
}
}
return ({ Arr* t159712 = array(1); spread(t159712, l_70058); Value{t159712}; });
}
// terrace 84373
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70193 = c[0]; Value w_70194 = c[1]; Value h4_70195 = c[2]; Value sd_70196 = c[3]; 
Value st4_70198 = ({ Value t159953 = G.STONE3_2526; element(t159953, Jmod(num(add(sd_70196, Value(2.0))), 5.0)); }); double n3_70199 = Jmax(3.0, Jround((num(h4_70195) / 9.0))); double side7_70200 = (less(f11534(1.0, sd_70196), Value(0.33), 0) ? 0.0 : (less(f11534(1.0, sd_70196), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_70202 = 0.0;
for (; (i_70202 < n3_70199); (i_70202 = (i_70202 + 1.0))) {
{
double u_70203 = (i_70202 / n3_70199); double W8_70204 = (num(w_70194) * (1.0 - (0.74 * Jpow(u_70203, 1.1)))); double x_70205 = ((side7_70200 * (num(w_70194) - W8_70204)) * 0.42); double y_70206 = (num(h4_70195) * u_70203); double hh_70207 = (num(h4_70195) / n3_70199);
(void)({ const Value t159955 = B12_70193; ({ const Value t159956[] = {Value((x_70205 - (W8_70204 / 2.0))), Value(y_70206), Value(W8_70204), Value(hh_70207), (truthy(double(i32(i_70202) & i32(1.0))) ? ({ const Value t159957[] = {st4_70198, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc2_2518, undefined, t159957, uint32_t(3)); }) : st4_70198), Value(0.26)}; invoke(t159955, NM(212), SITE(105568), t159956, uint32_t(6)); }); });
(void)({ const Value t159958 = B12_70193; ({ const Value t159959[] = {Value(((x_70205 - (W8_70204 / 2.0)) + 1.0)), Value(((x_70205 + (W8_70204 / 2.0)) - 1.0)), Value((y_70206 + 0.6)), Value(((y_70206 + hh_70207) - 0.4)), Value(3.0), Value((hh_70207 / Jmax(1.0, Jround((hh_70207 / 3.6))))), Value(0.74), Value(0.56), add(sd_70196, Value((i_70202 * 7.0))), Value(0.6)}; invoke(t159958, NM(1585), SITE(105569), t159959, uint32_t(10)); }); });
(void)({ const Value t159960 = B12_70193; ({ const Value t159961[] = {Value((x_70205 - (W8_70204 / 2.0))), Value(((y_70206 + hh_70207) - 0.2)), Value(W8_70204), Value(1.5), add(sd_70196, Value(i_70202)), Value(0.8)}; invoke(t159960, NM(25), SITE(105570), t159961, uint32_t(6)); }); });
}
} }
return undefined;
}
// lamp5 85022
Value w11613(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70640 = c[0]; Value x_70641 = c[1]; Value y_70642 = c[2]; Value t160907 = c[3]; if (t160907.undef()) t160907 = Value(2.2); Value r_70643 = t160907; Value t160908 = c[4]; if (t160908.undef()) t160908 = Value(0.5); Value a2_70644 = t160908; 
if (less(get(get(get(E2_70640, NM(968), SITE(105943)), NM(154), SITE(105944)), NM(189), SITE(105945)), Value(0.03), 1)) {
(void)({ const Value t160909[] = {get(E2_70640, NM(968), SITE(105946)), ({ const Value t160910 = get(E2_70640, NM(614), SITE(105947)); ({ const Value t160911[] = {x_70641}; invoke(t160910, NM(90), SITE(105948), t160911, uint32_t(1)); }); }), ({ const Value t160912 = get(E2_70640, NM(614), SITE(105949)); ({ const Value t160913[] = {y_70642}; invoke(t160912, NM(207), SITE(105950), t160913, uint32_t(1)); }); }), Value((num(r_70643) * num(get(E2_70640, NM(200), SITE(105951))))), G.WARM17_2519, Value((num(a2_70644) * num(get(get(get(E2_70640, NM(968), SITE(105952)), NM(154), SITE(105953)), NM(189), SITE(105954)))))}; call(G.glow2_2079, undefined, t160909, uint32_t(6)); });
}
return undefined;
}
// up2 85513
Value w11682(const Call& c) { (void)c;     Value K_70879 = c[0]; Value z_70880 = c[1]; 
return Value((std::ceil(((({ double t161433 = ({ double t161432 = ({ Value t161431 = get(K_70879, NM(587), SITE(106338)); (num(t161431) - num(get(get(K_70879, NM(212), SITE(106339)), NM(33), SITE(106340)))); }); (t161432 * num(add(z_70880, get(K_70879, NM(257), SITE(106341))))); }); (t161433 / num(get(K_70879, NM(166), SITE(106342)))); }) + 12.0) / 24.0)) * 24.0));
}
// apply 87122
Value w11732(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2619;
}
// tone 87605
Value w11741(const Call& c) { Globals& G = *now_; (void)c;     Value p_71033 = c[0]; 
return (less(p_71033, Value(0.5), 0) ? listed({({ const Value t161697[] = {element(G.RED12_2648, 0.0), element(G.AMBER_2523, 0.0), Value((num(p_71033) * 2.0))}; call(G.mix_26, undefined, t161697, uint32_t(3)); }), ({ const Value t161698[] = {element(G.RED12_2648, 1.0), element(G.AMBER_2523, 1.0), Value((num(p_71033) * 2.0))}; call(G.mix_26, undefined, t161698, uint32_t(3)); }), ({ const Value t161699[] = {element(G.RED12_2648, 2.0), element(G.AMBER_2523, 2.0), Value((num(p_71033) * 2.0))}; call(G.mix_26, undefined, t161699, uint32_t(3)); })}) : listed({({ const Value t161700[] = {element(G.AMBER_2523, 0.0), Value(255.0), Value(((num(p_71033) * 2.0) - 1.0))}; call(G.mix_26, undefined, t161700, uint32_t(3)); }), ({ const Value t161701[] = {element(G.AMBER_2523, 1.0), Value(240.0), Value(((num(p_71033) * 2.0) - 1.0))}; call(G.mix_26, undefined, t161701, uint32_t(3)); }), ({ const Value t161702[] = {element(G.AMBER_2523, 2.0), Value(214.0), Value(((num(p_71033) * 2.0) - 1.0))}; call(G.mix_26, undefined, t161702, uint32_t(3)); })}));
}
// bystander 88276
Value w11786(const Call& c) { Globals& G = *now_; (void)c;     Value i_71212 = c[0]; Value B12_71213 = c[1]; 
return ({ const Value t162122[] = {B12_71213, Value(function(w11787, "", 1, {i_71212, B12_71213}, 2))}; call(G.onto3_2673, undefined, t162122, uint32_t(2)); });
}
// function 88607
Value w11808(const Call& c) { (void)c;   const Value K_71400 = c.fn->held_()[0]; const Value i_71401 = c.fn->held_()[1];  Value q2_71402 = c[0]; 
return ({ const Value t162714 = get(K_71400, NM(63), SITE(107106)); ({ const Value t162715[] = {q2_71402, get(i_71401, NM(88), SITE(107107))}; invoke(t162714, NM(6), SITE(107108), t162715, uint32_t(2)); }); });
}
// function 89785
Value w11887(const Call& c) { Globals& G = *now_; (void)c;   const double a0_71841 = num(c.fn->held_()[0]); const double cx_71838 = num(c.fn->held_()[1]); const double cy_71839 = num(c.fn->held_()[2]); const double R3_71840 = num(c.fn->held_()[3]);  Value __71843 = c[0]; Value e_71844 = c[1]; 
double a2_71845 = (a0_71841 + ((num(e_71844) * G.TAU51_2724) / 6.0));
return listed({listed({Value(cx_71838), Value(cy_71839)}), listed({Value((cx_71838 + (std::cos(a2_71845) * R3_71840))), Value((cy_71839 + (std::sin(a2_71845) * R3_71840)))})});
}
// iceblock 90180
Value w11921(const Call& c) { (void)c;     Value q2_72082 = c[0]; 
return ({ const Value t164611[] = {Value(5.0), Value(function(w11922, "", 1, {}, 2))}; call(q2_72082, undefined, t164611, uint32_t(2)); });
}
// koi 90518
Value w11956(const Call& c) { (void)c;     Value d_72184 = c[0]; 
return Value((less(d_72184, Value(104.0), 1) && less(d_72184, Value(127.0), 0)));
}
// lit4 90568
Value w11971(const Call& c) { Globals& G = *now_; (void)c;     Value K_72219 = c[0]; Value q2_72220 = c[1]; Value t164793 = c[2]; if (t164793.undef()) t164793 = Value(1.0); Value on13_72221 = t164793; Value t164794 = c[3]; if (t164794.undef()) t164794 = Value(1.0); Value a2_72222 = t164794; 
const Value t164795 = K_72219; needObject(t164795); Value L2_72223 = get(t164795, NM(154), SITE(108310)); Value n3_72224 = ({ const Value t164796[] = {Value((num(({ const Value t164797[] = {K_72219}; call(G.eve3_2801, undefined, t164797, uint32_t(1)); })) * num(on13_72221)))}; call(G.clamp_25, undefined, t164796, uint32_t(1)); });
return ({ const Value t164798 = K_72219; ({ const Value t164799[] = {({ const Value t164800 = K_72219; ({ const Value t164801[] = {({ const Value t164802 = K_72219; ({ const Value t164803[] = {({ const Value t164804 = L2_72223; ({ const Value t164805[] = {q2_72220}; invoke(t164804, NM(237), SITE(108311), t164805, uint32_t(1)); }); }), get(L2_72223, NM(63), SITE(108312)), Value(0.1)}; invoke(t164802, NM(199), SITE(108313), t164803, uint32_t(3)); }); }), ({ const Value t164806 = K_72219; ({ const Value t164807[] = {q2_72220, G.WHITE23_2781, Value(0.16)}; invoke(t164806, NM(199), SITE(108314), t164807, uint32_t(3)); }); }), n3_72224}; invoke(t164800, NM(199), SITE(108315), t164801, uint32_t(3)); }); }), a2_72222}; invoke(t164798, NM(198), SITE(108316), t164799, uint32_t(2)); }); });
}
// panes4 90623
Value w11978(const Call& c) { Globals& G = *now_; (void)c;     Value K_72268 = c[0]; Value P14_72269 = c[1]; Value a2_72270 = c[2]; Value b_72271 = c[3]; Value w_72272 = c[4]; Value h4_72273 = c[5]; Value cols_72274 = c[6]; Value rows3_72275 = c[7]; Value seed2_72276 = c[8]; Value t164895 = c[9]; if (t164895.undef()) t164895 = Value(object()); Value o_72277 = t164895; 
const Value t164896 = K_72268; needObject(t164896); Value c2_72278 = get(t164896, NM(110), SITE(108367)); Value L2_72279 = get(t164896, NM(154), SITE(108368)); Value q2_72280 = Value(object()); double ww_72281 = (num(w_72272) / num(cols_72274)); double hh_72282 = (num(h4_72273) / num(rows3_72275)); double W8_72283 = ({ double t164898 = (ww_72281 * num(({ const Value t164897 = get(o_72277, NM(30), SITE(108369)); truthy(t164897) ? t164897 : Value(0.66); }))); (t164898 * num(get(P14_72269, NM(200), SITE(108370)))); }); double H6_72284 = ({ double t164900 = (hh_72282 * num(({ const Value t164899 = get(o_72277, NM(167), SITE(108371)); truthy(t164899) ? t164899 : Value(0.52); }))); (t164900 * num(get(P14_72269, NM(200), SITE(108372)))); });
if (((W8_72283 < 0.6) || (H6_72284 < 0.5))) {
return undefined;
}
{ double e_72287 = 0.0;
for (; less(Value(e_72287), rows3_72275, 0); (e_72287 = (e_72287 + 1.0))) {
{ double k_72288 = 0.0;
for (; less(Value(k_72288), cols_72274, 0); (k_72288 = (k_72288 + 1.0))) {
{
Value v_72289 = ({ const Value t164903[] = {seed2_72276, Value(((e_72287 * 31.0) + 7.0)), Value(k_72288)}; call(G.hash_29, undefined, t164903, uint32_t(3)); }); double g_72290 = std::floor((num(v_72289) * 6.0));
(void)({ const Value t164907 = ({ const Value t164905 = q2_72280; const Value t164906 = Value(g_72290); Value t164904 = element(t164905, t164906); if (!truthy(t164904)) { t164904 = Value(array()); put(t164905, t164906, t164904); } t164904; }); ({ const Value t164908[] = {Value((num(({ const Value t164909 = P14_72269; ({ const Value t164910[] = {add(a2_72270, Value((ww_72281 * (k_72288 + 0.5))))}; invoke(t164909, NM(90), SITE(108373), t164910, uint32_t(1)); }); })) - (W8_72283 / 2.0))), ({ const Value t164911 = P14_72269; ({ const Value t164912[] = {add(b_72271, Value((hh_72282 * ({ double t164914 = (e_72287 + 0.5); (t164914 + (num(({ const Value t164913 = get(o_72277, NM(167), SITE(108374)); truthy(t164913) ? t164913 : Value(0.52); })) / 2.0)); }))))}; invoke(t164911, NM(207), SITE(108375), t164912, uint32_t(1)); }); })}; invoke(t164907, NM(5), SITE(108376), t164908, uint32_t(2)); }); });
}
} }
} }
Value dark4_72285 = ({ const Value t164915 = get(o_72277, NM(189), SITE(108377)); truthy(t164915) ? t164915 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late_72286 = ({ const Value t164916 = get(o_72277, NM(1624), SITE(108378)); !t164916.none() ? t164916 : Value(0.5); });
for (Keys t164917(q2_72280); t164917.next();) { Value g_72291 = t164917.now();
{
Value on13_72292 = ({ const Value t164918[] = {K_72268, Value(((num(g_72291) + 0.5) / 6.0)), Value((0.1 + (num(late_72286) * (0.2 + (0.13 * num(g_72291))))))}; call(G.windows2_2802, undefined, t164918, uint32_t(3)); });
(void)({ const Value t164919 = c2_72278; invoke(t164919, NM(141), SITE(108379), nullptr, uint32_t(0)); });
{ double i_72293 = 0.0;
for (; ({ double t164921 = i_72293; less(Value(t164921), lengthOf(element(q2_72280, g_72291), SITE(108380)), 0); }); (void)(i_72293 = (i_72293 + 2.0))) {
(void)({ const Value t164922 = c2_72278; ({ const Value t164923[] = {({ Value t164924 = element(q2_72280, g_72291); element(t164924, i_72293); }), ({ Value t164925 = element(q2_72280, g_72291); element(t164925, (i_72293 + 1.0)); }), Value(W8_72283), Value(H6_72284)}; invoke(t164922, NM(235), SITE(108381), t164923, uint32_t(4)); }); });
} }
(void)({ const Value t164936 = ({ const Value t164926 = K_72268; ({ const Value t164927[] = {({ const Value t164928 = K_72268; ({ const Value t164929[] = {({ const Value t164930 = K_72268; ({ const Value t164931[] = {({ const Value t164932 = L2_72279; ({ const Value t164933[] = {dark4_72285}; invoke(t164932, NM(237), SITE(108382), t164933, uint32_t(1)); }); }), get(L2_72279, NM(246), SITE(108383)), ({ Value t164935 = ({ const Value t164934 = get(o_72277, NM(295), SITE(108384)); !t164934.none() ? t164934 : Value(0.2); }); add(t164935, Value((0.06 * num(g_72291)))); })}; invoke(t164930, NM(199), SITE(108385), t164931, uint32_t(3)); }); }), ((Jmod(num(g_72291), 3.0) == 1.0) ? G.COOL4_2783 : (looseEqual(g_72291, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM21_2782)), Value((0.92 * num(on13_72292)))}; invoke(t164928, NM(199), SITE(108386), t164929, uint32_t(3)); }); })}; invoke(t164926, NM(198), SITE(108387), t164927, uint32_t(1)); }); }); set(c2_72278, NM(49), t164936, SITE(108388)); t164936; });
(void)({ const Value t164937[] = {Value(function(w11979, "", 0, {c2_72278}, 2))}; call(G.plain_321, undefined, t164937, uint32_t(1)); });
}
}
return undefined;
}
// go4 90788
Value f12001(double x_72456, double y_72457, double a2_72458, Value len_72459, double w_72460, double n3_72461, Value m3_72453, Value rise_72451, Value wide4_72449, Value s2_72452) { Globals& G = *now_; 
double x12_72462 = (x_72456 + (std::sin(a2_72458) * num(len_72459))); double y12_72463 = Jmin(1.0, (y_72457 + (std::cos(a2_72458) * num(len_72459))));
(void)({ const Value t165218 = m3_72453; ({ const Value t165219[] = {({ const Value t165220[] = {Value(x_72456), Value(y_72457), Value(x12_72462), Value(y12_72463), Value(w_72460), Value((w_72460 * 0.6))}; call(G.stick3_2089, undefined, t165220, uint32_t(6)); })}; invoke(t165218, NM(5), SITE(108507), t165219, uint32_t(1)); }); });
if (truthy(n3_72461)) {
{ double i_72464 = 0.0;
for (; (i_72464 < ((n3_72461 > 2.0) ? 3.0 : 2.0)); (i_72464 = (i_72464 + 1.0))) {
(void)({ double t165226 = ({ double t165224 = (a2_72458 * num(rise_72451)); (t165224 + ({ double t165223 = ((i_72464 - ((n3_72461 > 2.0) ? 1.0 : 0.5)) * num(wide4_72449)); (t165223 * (0.8 + (0.5 * num(({ const Value t165222[] = {s2_72452, Value(((n3_72461 * 7.0) + i_72464)), lengthOf(m3_72453, SITE(108508))}; call(G.hash_29, undefined, t165222, uint32_t(3)); }))))); })); }); f12001(x12_72462, y12_72463, t165226, Value((num(len_72459) * (0.64 + (0.14 * num(({ const Value t165225[] = {s2_72452, Value(i_72464), lengthOf(m3_72453, SITE(108509))}; call(G.hash_29, undefined, t165225, uint32_t(3)); })))))), (w_72460 * 0.56), (n3_72461 - 1.0), m3_72453, rise_72451, wide4_72449, s2_72452); });
} }
}
return undefined;
}
// nose 93582
Value f12107(double x02_73055, double k_73056, Value P14_73030, double H6_73034, double N8_73050, Value w_73051) { 
return ({ const Value t166251 = P14_73030; ({ const Value t166252[] = {listed({listed({Value(x02_73055), Value((H6_73034 + 4.4))}), listed({Value((x02_73055 + ((k_73056 * N8_73050) * 0.5))), Value((H6_73034 + 4.3)), Value((x02_73055 + ((k_73056 * N8_73050) * 0.8))), Value((H6_73034 + 2.4))}), listed({Value((x02_73055 + (k_73056 * N8_73050))), Value((H6_73034 + 1.6)), Value((x02_73055 + ((k_73056 * N8_73050) * 0.97))), Value((H6_73034 + 0.9))}), listed({Value(x02_73055), Value((H6_73034 + 0.9))})}), w_73051}; invoke(t166251, NM(461), SITE(108972), t166252, uint32_t(2)); }); });
}
// bump 94735
Value w12216(const Call& c) { (void)c;     Value t_73832 = c[0]; Value m3_73833 = c[1]; Value w_73834 = c[2]; 
return Value(std::exp(({ double t168419 = (-Jpow((Jmod(((num(t_73832) - num(m3_73833)) + 36.0), 24.0) - 12.0), 2.0)); (t168419 / ((2.0 * num(w_73834)) * num(w_73834))); })));
}
// schoolkids 94886
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value K_73917 = c[0]; Value q2_73918 = c[1]; Value T4_73919 = c[2]; 
bool small9_73920 = less(({ const Value t168719 = T4_73919; ({ const Value t168720[] = {Value(5.0)}; invoke(t168719, NM(108), SITE(110274), t168720, uint32_t(1)); }); }), Value(0.45), 0); double n3_73921 = (2.0 + double(i32((num(({ const Value t168721 = T4_73919; ({ const Value t168722[] = {Value(3.0)}; invoke(t168721, NM(108), SITE(110275), t168722, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t168723[] = {K_73917, q2_73918, T4_73919, Value(n3_73921), Value(60.0), Value((small9_73920 ? 0.95 : 1.25)), Value(function(w12234, "", 4, {K_73917, q2_73918, Value(small9_73920)}, 2))}; call(G.walkers3_2949, undefined, t168723, uint32_t(7)); });
return undefined;
}
// lanternrow 95642
Value w12317(const Call& c) { Globals& G = *now_; (void)c;     Value K_74492 = c[0]; Value q2_74493 = c[1]; Value T4_74494 = c[2]; 
Value P14_74495 = ({ const Value t170425[] = {K_74492, T4_74494}; call(G.at7_2945, undefined, t170425, uint32_t(2)); }); double n3_74496 = 7.0; Value w_74497 = ({ const Value t170426[] = {listed({TX(2267), TX(2232), TX(2259), TX(26)}), ({ const Value t170427 = T4_74494; ({ const Value t170428[] = {Value(1.0)}; invoke(t170427, NM(108), SITE(111252), t170428, uint32_t(1)); }); })}; call(G.pickOf2_2856, undefined, t170426, uint32_t(2)); });
(void)({ const Value t170429 = P14_74495; ({ const Value t170430[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t170431 = global(NM(136), SITE(111253)); ({ const Value t170432[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12318, "", 2, {}, 2))}; invoke(t170431, NM(80), SITE(111254), t170432, uint32_t(2)); }); })}), ({ const Value t170434 = ({ const Value t170433[] = {K_74492}; call(G.near6_2075, undefined, t170433, uint32_t(1)); }); ({ const Value t170435[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t170434, undefined, t170435, uint32_t(1)); }); }), Value(1.1)}; invoke(t170429, NM(213), SITE(111255), t170430, uint32_t(3)); }); });
{ double e_74500 = 0.0;
for (; (e_74500 < n3_74496); (e_74500 = (e_74500 + 1.0))) {
{
double a2_74501 = ((-5.2) + ((e_74500 * 10.4) / (n3_74496 - 1.0))); double y_74502 = (3.3 - (0.5 * std::sin((((a2_74501 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t170437[] = {K_74492, P14_74495, Value(a2_74501), Value((y_74502 - 0.5)), Value(0.55), Value(0.8), w_74497, (less(({ const Value t170438 = T4_74494; ({ const Value t170439[] = {Value(2.0)}; invoke(t170438, NM(108), SITE(111256), t170439, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t170440 = T4_74494; ({ const Value t170441[] = {Value(2.0)}; invoke(t170440, NM(108), SITE(111257), t170441, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_2814, undefined, t170437, uint32_t(9)); });
}
} }
return undefined;
}
// mat5 95896
Value f12339(Value q2_74623, Value K_74611, Value T4_74614) { 
return ({ const Value t170822 = K_74611; ({ const Value t170823[] = {({ const Value t170824 = T4_74614; ({ const Value t170825[] = {q2_74623}; invoke(t170824, NM(614), SITE(111473), t170825, uint32_t(1)); }); })}; invoke(t170822, NM(198), SITE(111474), t170823, uint32_t(1)); }); });
}
// species 96515
Value w12388(const Call& c) { (void)c;     Value r_74791 = c[0]; 
return (less(r_74791, Value(0.3), 0) ? listed({TX(2277), Value(4.0), Value(8.0)}) : (less(r_74791, Value(0.56), 0) ? listed({TX(2238), Value(6.0), Value(12.0)}) : (less(r_74791, Value(0.78), 0) ? listed({TX(2297), Value(5.0), Value(8.0)}) : (less(r_74791, Value(0.9), 0) ? listed({TX(8064), Value(6.0), Value(11.0)}) : listed({TX(2314), Value(10.0), Value(16.0)})))));
}
// function 97008
Value w12414(const Call& c) { (void)c;   const Value f3_74868 = c.fn->held_()[0];  Value i_74870 = c[0]; 
return ({ const Value t171192[] = {({ const Value t171193 = f3_74868; ({ const Value t171194[] = {i_74870, add(i_74870, Value(2.0))}; invoke(t171193, NM(197), SITE(111672), t171194, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(111671)), undefined, t171192, uint32_t(2)); });
}
// function 98172
Value w12504(const Call& c) { (void)c;   const Value f3_75298 = c.fn->held_()[0]; const Value b_75299 = c.fn->held_()[1];  Value i_75329 = c[0]; 
return Value((num(({ Value t171961 = element(f3_75298, i_75329); add(t171961, element(b_75299, i_75329)); })) / 2.0));
}
// build 99213
Value w12579(const Call& c) { (void)c;      
return undefined;
}
// function 100784
Value w12718(const Call& c) { (void)c;     Value f3_76410 = c[0]; 
return get(f3_76410, NM(1650), SITE(113671));
}
// hall 100823
Value w12731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_76205 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_76441 = c[0]; Value t_76442 = c[1]; Value h4_76443 = c[2]; Value a2_76444 = c[3]; Value b_76445 = c[4]; 
const Value t174165 = k_76441; needObject(t174165); Value sc_76446 = get(t174165, NM(1127), SITE(113680)); Value L2_76447 = get(t174165, NM(154), SITE(113681)); Value F6_76448 = get(t174165, NM(255), SITE(113682)); Value pt_76449 = get(t174165, NM(2951), SITE(113683)); Value band5_76450 = get(t174165, NM(542), SITE(113684)); Value across2_76451 = get(t174165, NM(98), SITE(113685)); Value line8_76452 = get(t174165, NM(204), SITE(113686)); Value fine_76453 = get(t174165, NM(811), SITE(113687)); Value out8_76454 = get(t174165, NM(904), SITE(113688)); Value W8_76455 = get(t174165, NM(747), SITE(113689)); Value w_76456 = get(self, NM(30), SITE(113690)); Value base9_76457 = ({ Value t174166 = G.STONE5_3195; element(t174166, get(h4_76443, NM(9), SITE(113691))); }); Value ends4_76458 = Value(array());
for (Walk t174167((truthy(fine_76453) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t174167.next();) { Value e_76464 = t174167.now();
(void)({ const Value t174168 = ends4_76458; ({ const Value t174169[] = {add(get(h4_76443, NM(75), SITE(113692)), e_76464), Value((num(get(h4_76443, NM(76), SITE(113693))) - num(e_76464)))}; invoke(t174168, NM(5), SITE(113694), t174169, uint32_t(2)); }); });
}
Value l_76459 = ({ const Value t174170[] = {a2_76444, b_76445, Value((truthy(fine_76453) ? 10.0 : 40.0)), ends4_76458}; call(line8_76452, undefined, t174170, uint32_t(4)); }); double last3_76460 = (num(get(h4_76443, NM(109), SITE(113695))) - 30.0); Value lats_76461 = ({ const Value t174173 = ({ const Value t174171 = G.LATS_3201; ({ const Value t174172[] = {Value(function(w12732, "", 1, {Value(last3_76460)}, 2))}; invoke(t174171, NM(4), SITE(113696), t174172, uint32_t(1)); }); }); ({ const Value t174174[] = {Value(last3_76460)}; invoke(t174173, NM(366), SITE(113697), t174174, uint32_t(1)); }); }); Value stops2_76462 = ({ const Value t174175 = get(out8_76454, NM(73), SITE(113698)); ({ const Value t174176[] = {Value(function(w12733, "", 1, {}, 2))}; invoke(t174175, NM(4), SITE(113699), t174176, uint32_t(1)); }); }); Value stopNear_76463 = Value(function(w12734, "stopNear", 1, {stops2_76462}, 2));
for (Walk t174177(listed({Value((-1.0)), Value(1.0)})); t174177.next();) { Value side7_76469 = t174177.now();
{
Value R3_76470 = ({ const Value t174178 = l_76459; ({ const Value t174179[] = {Value(function(w12736, "", 1, {lats_76461, h4_76443, F6_76448, side7_76469, self}, 2))}; invoke(t174178, NM(41), SITE(113700), t174179, uint32_t(1)); }); }); Value C4_76471 = ({ const Value t174180 = l_76459; ({ const Value t174181[] = {Value(function(w12738, "", 2, {lats_76461, R3_76470, l_76459, h4_76443, side7_76469, base9_76457}, 2))}; invoke(t174180, NM(41), SITE(113701), t174181, uint32_t(1)); }); });
{ double i_76484 = 0.0;
for (; ({ double t174183 = (i_76484 + 1.0); less(Value(t174183), lengthOf(l_76459, SITE(113702)), 0); }); (i_76484 = (i_76484 + 1.0))) {
{
Value f3_76485 = ({ const Value t174184[] = {element(l_76459, i_76484)}; call(F6_76448, undefined, t174184, uint32_t(1)); }); Value g_76486 = ({ const Value t174185[] = {element(l_76459, (i_76484 + 1.0))}; call(F6_76448, undefined, t174185, uint32_t(1)); });
{ double j_76490 = 0.0;
for (; ({ double t174187 = (j_76490 + 1.0); less(Value(t174187), lengthOf(lats_76461, SITE(113703)), 0); }); (j_76490 = (j_76490 + 1.0))) {
{
double o2_76491 = (num(side7_76469) * num(element(lats_76461, j_76490))); double q2_76492 = (num(side7_76469) * num(element(lats_76461, (j_76490 + 1.0))));
if ((((less(({ Value t174188 = element(R3_76470, i_76484); element(t174188, j_76490); }), Value((-1.0)), 0) && less(({ Value t174189 = element(R3_76470, (i_76484 + 1.0)); element(t174189, j_76490); }), Value((-1.0)), 0)) && less(({ Value t174190 = element(R3_76470, i_76484); element(t174190, (j_76490 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t174191 = element(R3_76470, (i_76484 + 1.0)); element(t174191, (j_76490 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_76493 = ({ const Value t174192[] = {f3_76485, Value(o2_76491), ({ Value t174193 = element(R3_76470, i_76484); element(t174193, j_76490); })}; call(pt_76449, undefined, t174192, uint32_t(3)); }); Value B12_76494 = ({ const Value t174194[] = {g_76486, Value(o2_76491), ({ Value t174195 = element(R3_76470, (i_76484 + 1.0)); element(t174195, j_76490); })}; call(pt_76449, undefined, t174194, uint32_t(3)); }); Value D9_76495 = ({ const Value t174196[] = {g_76486, Value(q2_76492), ({ Value t174197 = element(R3_76470, (i_76484 + 1.0)); element(t174197, (j_76490 + 1.0)); })}; call(pt_76449, undefined, t174196, uint32_t(3)); }); Value E2_76496 = ({ const Value t174198[] = {f3_76485, Value(q2_76492), ({ Value t174199 = element(R3_76470, i_76484); element(t174199, (j_76490 + 1.0)); })}; call(pt_76449, undefined, t174198, uint32_t(3)); }); Value wa_76498 = f12740(f3_76485, o2_76491, ({ Value t174200 = element(R3_76470, i_76484); element(t174200, j_76490); }), W8_76455); Value wb_76499 = f12740(g_76486, o2_76491, ({ Value t174201 = element(R3_76470, (i_76484 + 1.0)); element(t174201, j_76490); }), W8_76455); Value wc2_76500 = f12740(g_76486, q2_76492, ({ Value t174202 = element(R3_76470, (i_76484 + 1.0)); element(t174202, (j_76490 + 1.0)); }), W8_76455); Value wd_76501 = f12740(f3_76485, q2_76492, ({ Value t174203 = element(R3_76470, i_76484); element(t174203, (j_76490 + 1.0)); }), W8_76455);
(void)({ const Value t174204 = L2_76447; ({ Arr* t174205 = array(4); t174205->push(A3_76493); t174205->push(({ Value t174206 = element(C4_76471, i_76484); element(t174206, j_76490); })); t174205->push(Value(16.0)); spread(t174205, wa_76498); const Value t174205r = invoke(t174204, NM(427), SITE(113704), t174205->a, uint32_t(t174205->n)); keep(t174205); t174205r; }); });
(void)({ const Value t174207 = L2_76447; ({ Arr* t174208 = array(4); t174208->push(B12_76494); t174208->push(({ Value t174209 = element(C4_76471, (i_76484 + 1.0)); element(t174209, j_76490); })); t174208->push(Value(16.0)); spread(t174208, wb_76499); const Value t174208r = invoke(t174207, NM(427), SITE(113705), t174208->a, uint32_t(t174208->n)); keep(t174208); t174208r; }); });
(void)({ const Value t174210 = L2_76447; ({ Arr* t174211 = array(4); t174211->push(D9_76495); t174211->push(({ Value t174212 = element(C4_76471, (i_76484 + 1.0)); element(t174212, (j_76490 + 1.0)); })); t174211->push(Value(16.0)); spread(t174211, wc2_76500); const Value t174211r = invoke(t174210, NM(427), SITE(113706), t174211->a, uint32_t(t174211->n)); keep(t174211); t174211r; }); });
(void)({ const Value t174213 = L2_76447; ({ Arr* t174214 = array(4); t174214->push(A3_76493); t174214->push(({ Value t174215 = element(C4_76471, i_76484); element(t174215, j_76490); })); t174214->push(Value(16.0)); spread(t174214, wa_76498); const Value t174214r = invoke(t174213, NM(427), SITE(113707), t174214->a, uint32_t(t174214->n)); keep(t174214); t174214r; }); });
(void)({ const Value t174216 = L2_76447; ({ Arr* t174217 = array(4); t174217->push(D9_76495); t174217->push(({ Value t174218 = element(C4_76471, (i_76484 + 1.0)); element(t174218, (j_76490 + 1.0)); })); t174217->push(Value(16.0)); spread(t174217, wc2_76500); const Value t174217r = invoke(t174216, NM(427), SITE(113708), t174217->a, uint32_t(t174217->n)); keep(t174217); t174217r; }); });
(void)({ const Value t174219 = L2_76447; ({ Arr* t174220 = array(4); t174220->push(E2_76496); t174220->push(({ Value t174221 = element(C4_76471, i_76484); element(t174221, (j_76490 + 1.0)); })); t174220->push(Value(16.0)); spread(t174220, wd_76501); const Value t174220r = invoke(t174219, NM(427), SITE(113709), t174220->a, uint32_t(t174220->n)); keep(t174220); t174220r; }); });
}
} }
double o_76487 = (num(side7_76469) * last3_76460); Value r0_76488 = ({ const Value t174222 = element(R3_76470, i_76484); ({ const Value t174223[] = {Value((-1.0))}; invoke(t174222, NM(6), SITE(113710), t174223, uint32_t(1)); }); }); Value r12_76489 = ({ const Value t174224 = element(R3_76470, (i_76484 + 1.0)); ({ const Value t174225[] = {Value((-1.0))}; invoke(t174224, NM(6), SITE(113711), t174225, uint32_t(1)); }); });
if ((less(r0_76488, Value(0.0), 1) || less(r12_76489, Value(0.0), 1))) {
{ double e_76506 = 0.0;
for (; (e_76506 < 3.0); (e_76506 = (e_76506 + 1.0))) {
{
double u0_76507 = (e_76506 / 3.0); double u1_76508 = ((e_76506 + 1.0) / 3.0); Value q2_76510 = ({ const Value t174227[] = {base9_76457, Value((0.62 + (0.12 * e_76506)))}; call(G.dim6_3191, undefined, t174227, uint32_t(2)); });
(void)({ const Value t174228 = L2_76447; ({ const Value t174229[] = {({ const Value t174230[] = {f3_76485, Value(o_76487), f12741(r0_76488, u0_76507)}; call(pt_76449, undefined, t174230, uint32_t(3)); }), ({ const Value t174231[] = {g_76486, Value(o_76487), f12741(r12_76489, u0_76507)}; call(pt_76449, undefined, t174231, uint32_t(3)); }), ({ const Value t174232[] = {g_76486, Value(o_76487), f12741(r12_76489, u1_76508)}; call(pt_76449, undefined, t174232, uint32_t(3)); }), ({ const Value t174233[] = {f3_76485, Value(o_76487), f12741(r0_76488, u1_76508)}; call(pt_76449, undefined, t174233, uint32_t(3)); }), q2_76510, Value(16.0), ({ const Value t174234[] = {f3_76485, f12741(r0_76488, u0_76507)}; call(W8_76455, undefined, t174234, uint32_t(2)); }), ({ const Value t174235[] = {g_76486, f12741(r12_76489, u0_76507)}; call(W8_76455, undefined, t174235, uint32_t(2)); }), ({ const Value t174236[] = {g_76486, f12741(r12_76489, u1_76508)}; call(W8_76455, undefined, t174236, uint32_t(2)); }), ({ const Value t174237[] = {f3_76485, f12741(r0_76488, u1_76508)}; call(W8_76455, undefined, t174237, uint32_t(2)); })}; invoke(t174228, NM(1605), SITE(113712), t174229, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t174238(listed({get(h4_76443, NM(75), SITE(113713)), get(h4_76443, NM(76), SITE(113714))})); t174238.next();) { Value s2_76513 = t174238.now();
if ((less(s2_76513, get(k_76441, NM(2952), SITE(113715)), 3) && less(s2_76513, get(k_76441, NM(2953), SITE(113716)), 0))) {
{
Value f3_76514 = ({ const Value t174239[] = {s2_76513}; call(F6_76448, undefined, t174239, uint32_t(1)); }); Value P14_76515 = ({ const Value t174240 = _Moon_76205->v; ({ const Value t174241[] = {f3_76514}; invoke(t174240, NM(2956), SITE(113717), t174241, uint32_t(1)); }); }); Value O2_76516 = ({ const Value t174247 = ({ Arr* t174242 = array(20); t174242->push(Value((-80.0))); t174242->push(Value((-60.0))); t174242->push(Value((-45.0))); t174242->push(Value((-34.0))); t174242->push(Value((-26.0))); t174242->push(Value((-19.0))); t174242->push(Value((-14.0))); t174242->push(Value((-10.5))); spread(t174242, ({ const Value t174245 = ({ const Value t174243 = P14_76515; ({ const Value t174244[] = {Value(1.0), Value(5.0)}; invoke(t174243, NM(197), SITE(113718), t174244, uint32_t(2)); }); }); ({ const Value t174246[] = {Value(function(w12742, "", 1, {}, 2))}; invoke(t174245, NM(41), SITE(113719), t174246, uint32_t(1)); }); })); t174242->push(element(element(P14_76515, 0.0), 0.0)); t174242->push(element(element(P14_76515, 5.0), 0.0)); t174242->push(Value(6.5)); t174242->push(Value(10.5)); t174242->push(Value(14.0)); t174242->push(Value(19.0)); t174242->push(Value(26.0)); t174242->push(Value(34.0)); t174242->push(Value(45.0)); t174242->push(Value(60.0)); t174242->push(Value(80.0)); Value{t174242}; }); ({ const Value t174248[] = {Value(function(w12743, "", 2, {}, 2))}; invoke(t174247, NM(21), SITE(113720), t174248, uint32_t(1)); }); });
{ double i_76526 = 0.0;
for (; ({ double t174250 = (i_76526 + 1.0); less(Value(t174250), lengthOf(O2_76516, SITE(113721)), 0); }); (i_76526 = (i_76526 + 1.0))) {
{
Value p_76527 = element(O2_76516, i_76526); Value q2_76528 = element(O2_76516, (i_76526 + 1.0));
if (((num(q2_76528) - num(p_76527)) < 0.02)) {
continue;
}
double m3_76529 = (num(add(p_76527, q2_76528)) / 2.0); bool inn_76530 = (less(Value(m3_76529), element(element(P14_76515, 0.0), 0.0), 1) && less(Value(m3_76529), element(element(P14_76515, 5.0), 0.0), 0)); Value y02_76531 = (inn_76530 ? f12744(add(p_76527, Value(0.001)), P14_76515) : Value((-0.4))); Value y12_76532 = (inn_76530 ? f12744(Value((num(q2_76528) - 0.001)), P14_76515) : Value((-0.4)));
double T03_76533 = Jmax(num(y02_76531), num(add(({ const Value t174251 = self; ({ const Value t174252[] = {h4_76443, f3_76514, p_76527}; invoke(t174251, NM(217), SITE(113722), t174252, uint32_t(3)); }); }), Value(0.5)))); double T1_76534 = Jmax(num(y12_76532), num(add(({ const Value t174253 = self; ({ const Value t174254[] = {h4_76443, f3_76514, q2_76528}; invoke(t174253, NM(217), SITE(113723), t174254, uint32_t(3)); }); }), Value(0.5)))); double into2_76535 = (equal(s2_76513, get(h4_76443, NM(75), SITE(113724))) ? 1.0 : (-1.0)); double N8_76537 = ((({ double t174255 = (T03_76533 - num(y02_76531)); Jmax(t174255, (T1_76534 - num(y12_76532))); }) > 6.0) ? (truthy(fine_76453) ? 6.0 : 2.0) : 1.0);
{ double e_76545 = 0.0;
for (; (e_76545 < N8_76537); (e_76545 = (e_76545 + 1.0))) {
{
Value A3_76546 = f12745(p_76527, y02_76531, T03_76533, (e_76545 / N8_76537), h4_76443, into2_76535, F6_76448, s2_76513, pt_76449); Value B12_76547 = f12745(q2_76528, y12_76532, T1_76534, (e_76545 / N8_76537), h4_76443, into2_76535, F6_76448, s2_76513, pt_76449); Value C4_76548 = f12745(q2_76528, y12_76532, T1_76534, ((e_76545 + 1.0) / N8_76537), h4_76443, into2_76535, F6_76448, s2_76513, pt_76449); Value D9_76549 = f12745(p_76527, y02_76531, T03_76533, ((e_76545 + 1.0) / N8_76537), h4_76443, into2_76535, F6_76448, s2_76513, pt_76449); Value sh3_76550 = ({ const Value t174257[] = {Value(({ double t174265 = (0.74 + ((0.05 * ({ double t174261 = ({ double t174260 = ({ Value t174259 = ({ Value t174258 = element(B12_76547, 2.0); add(t174258, element(C4_76548, 2.0)); }); (num(t174259) - num(element(A3_76546, 2.0))); }); (t174260 - num(element(D9_76549, 2.0))); }); (t174261 / Jmax(1.5, (num(q2_76528) - num(p_76527)))); })) * 2.0)); (t174265 + ((0.1 * ({ double t174264 = ({ Value t174263 = ({ Value t174262 = element(A3_76546, 2.0); add(t174262, element(B12_76547, 2.0)); }); (num(t174263) - num(element(C4_76548, 2.0))); }); (t174264 - num(element(D9_76549, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp_25, undefined, t174257, uint32_t(3)); });
(void)({ const Value t174266 = L2_76447; ({ const Value t174267[] = {element(A3_76546, 0.0), element(B12_76547, 0.0), element(C4_76548, 0.0), element(D9_76549, 0.0), ({ const Value t174268[] = {base9_76457, sh3_76550}; call(G.dim6_3191, undefined, t174268, uint32_t(2)); }), Value(16.0), element(A3_76546, 1.0), element(B12_76547, 1.0), element(C4_76548, 1.0), element(D9_76549, 1.0)}; invoke(t174266, NM(1605), SITE(113725), t174267, uint32_t(10)); }); });
}
} }
}
} }
double d_76518 = (equal(s2_76513, get(h4_76443, NM(75), SITE(113726))) ? 0.6 : (-0.6)); Value g_76519 = ({ const Value t174269[] = {add(s2_76513, Value(d_76518))}; call(F6_76448, undefined, t174269, uint32_t(1)); });
{ double i_76553 = 0.0;
for (; (i_76553 < 5.0); (i_76553 = (i_76553 + 1.0))) {
{
(void)({ const Value t174271 = L2_76447; ({ const Value t174272[] = {({ Arr* t174273 = array(2); t174273->push(g_76519); spread(t174273, element(P14_76515, i_76553)); const Value t174273r = call(pt_76449, undefined, t174273->a, uint32_t(t174273->n)); keep(t174273); t174273r; }), ({ Arr* t174274 = array(2); t174274->push(g_76519); spread(t174274, element(P14_76515, (i_76553 + 1.0))); const Value t174274r = call(pt_76449, undefined, t174274->a, uint32_t(t174274->n)); keep(t174274); t174274r; }), ({ Arr* t174275 = array(2); t174275->push(g_76519); spread(t174275, ({ Value t174276 = element(P14_76515, (i_76553 + 1.0)); f12746(t174276, (i_76553 + 1.0)); })); const Value t174275r = call(pt_76449, undefined, t174275->a, uint32_t(t174275->n)); keep(t174275); t174275r; }), ({ Arr* t174277 = array(2); t174277->push(g_76519); spread(t174277, ({ Value t174278 = element(P14_76515, i_76553); f12746(t174278, i_76553); })); const Value t174277r = call(pt_76449, undefined, t174277->a, uint32_t(t174277->n)); keep(t174277); t174277r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t174271, NM(1605), SITE(113727), t174272, uint32_t(6)); }); });
(void)({ const Value t174279 = L2_76447; ({ const Value t174280[] = {({ Arr* t174281 = array(2); t174281->push(g_76519); spread(t174281, element(P14_76515, i_76553)); const Value t174281r = call(pt_76449, undefined, t174281->a, uint32_t(t174281->n)); keep(t174281); t174281r; }), ({ Arr* t174282 = array(2); t174282->push(g_76519); spread(t174282, element(P14_76515, (i_76553 + 1.0))); const Value t174282r = call(pt_76449, undefined, t174282->a, uint32_t(t174282->n)); keep(t174282); t174282r; }), ({ Arr* t174283 = array(2); t174283->push(f3_76514); spread(t174283, element(P14_76515, (i_76553 + 1.0))); const Value t174283r = call(pt_76449, undefined, t174283->a, uint32_t(t174283->n)); keep(t174283); t174283r; }), ({ Arr* t174284 = array(2); t174284->push(f3_76514); spread(t174284, element(P14_76515, i_76553)); const Value t174284r = call(pt_76449, undefined, t174284->a, uint32_t(t174284->n)); keep(t174284); t174284r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t174279, NM(1605), SITE(113728), t174280, uint32_t(6)); }); });
(void)({ const Value t174285 = L2_76447; ({ const Value t174286[] = {({ Arr* t174287 = array(2); t174287->push(g_76519); spread(t174287, ({ Value t174288 = element(P14_76515, i_76553); f12746(t174288, i_76553); })); const Value t174287r = call(pt_76449, undefined, t174287->a, uint32_t(t174287->n)); keep(t174287); t174287r; }), ({ Arr* t174289 = array(2); t174289->push(g_76519); spread(t174289, ({ Value t174290 = element(P14_76515, (i_76553 + 1.0)); f12746(t174290, (i_76553 + 1.0)); })); const Value t174289r = call(pt_76449, undefined, t174289->a, uint32_t(t174289->n)); keep(t174289); t174289r; }), ({ Arr* t174291 = array(2); t174291->push(f3_76514); spread(t174291, ({ Value t174292 = element(P14_76515, (i_76553 + 1.0)); f12746(t174292, (i_76553 + 1.0)); })); const Value t174291r = call(pt_76449, undefined, t174291->a, uint32_t(t174291->n)); keep(t174291); t174291r; }), ({ Arr* t174293 = array(2); t174293->push(f3_76514); spread(t174293, ({ Value t174294 = element(P14_76515, i_76553); f12746(t174294, i_76553); })); const Value t174293r = call(pt_76449, undefined, t174293->a, uint32_t(t174293->n)); keep(t174293); t174293r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t174285, NM(1605), SITE(113729), t174286, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t174295 = self; ({ const Value t174296[] = {k_76441, l_76459, ({ const Value t174297[] = {made(SHAPE(1538), {w_76456}), ({ const Value t174298[] = {w_76456, h4_76443, Value((-1.0))}; call(G.place32_2618, undefined, t174298, uint32_t(3)); })}; call(G.lookAt_2620, undefined, t174297, uint32_t(2)); }), ({ Value t174299 = G.FLOOR_3199; element(t174299, get(h4_76443, NM(9), SITE(113730))); }), get(h4_76443, NM(109), SITE(113731)), Value(8.0), stopNear_76463}; invoke(t174295, NM(342), SITE(113732), t174296, uint32_t(7)); }); });
(void)({ const Value t174300 = self; ({ const Value t174301[] = {k_76441, h4_76443, a2_76444, b_76445, Value(8.0), stopNear_76463}; invoke(t174300, NM(2958), SITE(113733), t174301, uint32_t(6)); }); });
for (Walk t174302(listed({Value((-1.0)), Value(1.0)})); t174302.next();) { Value side7_76554 = t174302.now();
for (Walk t174303(({ Value t174305 = G.LAMPS3_3200; element(t174305, get(h4_76443, NM(9), SITE(113734))); })); t174303.next();) { const Value t174304 = listOf(t174303.now()); Value z_76555 = element(t174304, 0.0); Value cell3_76556 = element(t174304, 1.0); Value part_76557 = element(t174304, 2.0);
{
Value Q_76558 = ({ const Value t174306[] = {w_76456, h4_76443, side7_76554}; call(G.place32_2618, undefined, t174306, uint32_t(3)); });
{ double i_76559 = (std::floor((num(a2_76444) / num(cell3_76556))) - 1.0);
for (; less(Value((i_76559 * num(cell3_76556))), b_76445, 0); (i_76559 = (i_76559 + 1.0))) {
{
double s0_76560 = ({ double t174308 = (i_76559 * num(cell3_76556)); (t174308 + Jmod((num(z_76555) * 7.0), num(cell3_76556))); }); double s1_76561 = (s0_76560 + (num(cell3_76556) * num(part_76557)));
if (((less(Value(s0_76560), a2_76444, 0) || less(Value(s0_76560), b_76445, 3)) || less(Value(s1_76561), get(h4_76443, NM(76), SITE(113735)), 1))) {
continue;
}
Value f3_76562 = ({ const Value t174309[] = {Value(s0_76560)}; call(F6_76448, undefined, t174309, uint32_t(1)); }); Value g_76563 = ({ const Value t174310[] = {Value(s1_76561)}; call(F6_76448, undefined, t174310, uint32_t(1)); }); Value m3_76564 = ({ const Value t174311[] = {Value(((s0_76560 + s1_76561) / 2.0))}; call(F6_76448, undefined, t174311, uint32_t(1)); }); Value o_76565 = Value(function(w12747, "o", 1, {side7_76554, z_76555, self}, 2)); double R3_76566 = (({ Value t174321 = ({ const Value t174312 = self; ({ const Value t174313[] = {h4_76443, f3_76562, ({ const Value t174314[] = {f3_76562}; call(o_76565, undefined, t174314, uint32_t(1)); })}; invoke(t174312, NM(217), SITE(113736), t174313, uint32_t(3)); }); }); Value t174322 = ({ const Value t174315 = self; ({ const Value t174316[] = {h4_76443, g_76563, ({ const Value t174317[] = {g_76563}; call(o_76565, undefined, t174317, uint32_t(1)); })}; invoke(t174315, NM(217), SITE(113737), t174316, uint32_t(3)); }); }); Jmin(Jmin(num(t174321), num(t174322)), num(({ const Value t174318 = self; ({ const Value t174319[] = {h4_76443, m3_76564, ({ const Value t174320[] = {m3_76564}; call(o_76565, undefined, t174320, uint32_t(1)); })}; invoke(t174318, NM(217), SITE(113738), t174319, uint32_t(3)); }); }))); }) - 5.0);
if ((R3_76566 < 24.0)) {
continue;
}
(void)({ Q_76558; undefined; });
double wd_76567 = (1.5 + (num(z_76555) * 0.004)); double dn_76568 = 0.5; Value A3_76570 = f12748(f3_76562, pt_76449, o_76565, R3_76566); Value B12_76571 = f12748(g_76563, pt_76449, o_76565, R3_76566);
(void)({ const Value t174323 = L2_76447; ({ const Value t174324[] = {({ const Value t174325[] = {Value((-wd_76567)), Value(0.0)}; call(A3_76570, undefined, t174325, uint32_t(2)); }), ({ const Value t174326[] = {Value(wd_76567), Value(0.0)}; call(A3_76570, undefined, t174326, uint32_t(2)); }), ({ const Value t174327[] = {Value(wd_76567), Value(0.0)}; call(B12_76571, undefined, t174327, uint32_t(2)); }), ({ const Value t174328[] = {Value((-wd_76567)), Value(0.0)}; call(B12_76571, undefined, t174328, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t174323, NM(1605), SITE(113739), t174324, uint32_t(6)); }); });
(void)({ const Value t174329 = L2_76447; ({ const Value t174330[] = {({ const Value t174331[] = {Value((-wd_76567)), Value(0.0)}; call(A3_76570, undefined, t174331, uint32_t(2)); }), ({ const Value t174332[] = {Value(wd_76567), Value(0.0)}; call(A3_76570, undefined, t174332, uint32_t(2)); }), ({ const Value t174333[] = {Value(wd_76567), Value(dn_76568)}; call(A3_76570, undefined, t174333, uint32_t(2)); }), ({ const Value t174334[] = {Value((-wd_76567)), Value(dn_76568)}; call(A3_76570, undefined, t174334, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t174329, NM(1605), SITE(113740), t174330, uint32_t(6)); }); });
for (Walk t174335(listed({Value((-1.0)), Value(1.0)})); t174335.next();) { Value e_76579 = t174335.now();
(void)({ const Value t174336 = L2_76447; ({ const Value t174337[] = {({ const Value t174338[] = {Value((num(e_76579) * wd_76567)), Value(0.0)}; call(A3_76570, undefined, t174338, uint32_t(2)); }), ({ const Value t174339[] = {Value((num(e_76579) * wd_76567)), Value(0.0)}; call(B12_76571, undefined, t174339, uint32_t(2)); }), ({ const Value t174340[] = {Value((num(e_76579) * wd_76567)), Value(dn_76568)}; call(B12_76571, undefined, t174340, uint32_t(2)); }), ({ const Value t174341[] = {Value((num(e_76579) * wd_76567)), Value(dn_76568)}; call(A3_76570, undefined, t174341, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t174336, NM(1605), SITE(113741), t174337, uint32_t(6)); }); });
}
(void)({ const Value t174342 = L2_76447; ({ const Value t174343[] = {({ const Value t174344[] = {Value(((-wd_76567) - 0.5)), Value(dn_76568)}; call(A3_76570, undefined, t174344, uint32_t(2)); }), ({ const Value t174345[] = {Value((wd_76567 + 0.5)), Value(dn_76568)}; call(A3_76570, undefined, t174345, uint32_t(2)); }), ({ const Value t174346[] = {Value((wd_76567 + 0.5)), Value(dn_76568)}; call(B12_76571, undefined, t174346, uint32_t(2)); }), ({ const Value t174347[] = {Value(((-wd_76567) - 0.5)), Value(dn_76568)}; call(B12_76571, undefined, t174347, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t174342, NM(1605), SITE(113742), t174343, uint32_t(6)); }); });
for (Walk t174348(listed({listed({f3_76562, Value(0.0)}), listed({g_76563, Value(0.0)})})); t174348.next();) { const Value t174349 = listOf(t174348.now()); Value q2_76580 = element(t174349, 0.0); Value e_76581 = element(t174349, 1.0);
(void)({ const Value t174350 = L2_76447; ({ const Value t174351[] = {({ const Value t174352[] = {q2_76580, Value((num(({ const Value t174353[] = {q2_76580}; call(o_76565, undefined, t174353, uint32_t(1)); })) - 0.15)), Value(R3_76566)}; call(pt_76449, undefined, t174352, uint32_t(3)); }), ({ const Value t174354[] = {q2_76580, add(({ const Value t174355[] = {q2_76580}; call(o_76565, undefined, t174355, uint32_t(1)); }), Value(0.15)), Value(R3_76566)}; call(pt_76449, undefined, t174354, uint32_t(3)); }), ({ const Value t174356[] = {q2_76580, add(({ const Value t174357[] = {q2_76580}; call(o_76565, undefined, t174357, uint32_t(1)); }), Value(0.15)), Value((R3_76566 + 12.0))}; call(pt_76449, undefined, t174356, uint32_t(3)); }), ({ const Value t174358[] = {q2_76580, Value((num(({ const Value t174359[] = {q2_76580}; call(o_76565, undefined, t174359, uint32_t(1)); })) - 0.15)), Value((R3_76566 + 12.0))}; call(pt_76449, undefined, t174358, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t174350, NM(1605), SITE(113743), t174351, uint32_t(6)); }); });
}
double D9_76572 = (26.0 + (num(z_76555) * 0.06)); Value col_76573 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_76574 = (D9_76572 * 0.24);
(void)({ const Value t174360 = self; ({ const Value t174361[] = {({ const Value t174362[] = {Value(0.0), Value(0.0)}; call(A3_76570, undefined, t174362, uint32_t(2)); }), ({ const Value t174363[] = {Value(0.0), Value(0.0)}; call(B12_76571, undefined, t174363, uint32_t(2)); }), ({ const Value t174364 = f12748(g_76563, pt_76449, o_76565, R3_76566); ({ const Value t174365[] = {Value(0.0), Value((-D9_76572))}; call(t174364, undefined, t174365, uint32_t(2)); }); }), ({ const Value t174366 = f12748(f3_76562, pt_76449, o_76565, R3_76566); ({ const Value t174367[] = {Value(0.0), Value((-D9_76572))}; call(t174366, undefined, t174367, uint32_t(2)); }); }), col_76573, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t174360, NM(815), SITE(113744), t174361, uint32_t(9)); }); });
for (Walk t174368(listed({A3_76570, B12_76571})); t174368.next();) { Value q2_76582 = t174368.now();
(void)({ const Value t174369 = self; ({ const Value t174370[] = {({ const Value t174371[] = {Value((-wd_76567)), Value(0.0)}; call(q2_76582, undefined, t174371, uint32_t(2)); }), ({ const Value t174372[] = {Value(wd_76567), Value(0.0)}; call(q2_76582, undefined, t174372, uint32_t(2)); }), ({ const Value t174373[] = {Value((wd_76567 + X_76574)), Value((-D9_76572))}; call(q2_76582, undefined, t174373, uint32_t(2)); }), ({ const Value t174374[] = {Value(((-wd_76567) - X_76574)), Value((-D9_76572))}; call(q2_76582, undefined, t174374, uint32_t(2)); }), col_76573, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t174369, NM(815), SITE(113745), t174370, uint32_t(9)); }); });
}
if (truthy(fine_76453)) {
(void)({ const Value t174375 = get(out8_76454, NM(226), SITE(113746)); ({ const Value t174376[] = {made(SHAPE(1863), {({ const Value t174377 = f12748(m3_76564, pt_76449, o_76565, R3_76566); ({ const Value t174378[] = {Value(0.0), Value((-1.0))}; call(t174377, undefined, t174378, uint32_t(2)); }); }), Value((13.0 + (num(z_76555) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t174375, NM(5), SITE(113747), t174376, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t174379 = self; ({ const Value t174380[] = {k_76441, h4_76443, l_76459, a2_76444, b_76445, Value(11.0)}; invoke(t174379, NM(74), SITE(113748), t174380, uint32_t(6)); }); });
return undefined;
}
// top2 100856
Value f12744(Value o_76524, Value P14_76515) { Globals& G = *now_; 
{ double i_76525 = 0.0;
for (; (i_76525 < 5.0); (i_76525 = (i_76525 + 1.0))) {
if (((less(o_76524, Value((num(element(element(P14_76515, i_76525), 0.0)) - 0.01)), 3) && less(o_76524, add(element(element(P14_76515, (i_76525 + 1.0)), 0.0), Value(0.01)), 2)) && ({ Value t174414 = element(element(P14_76515, (i_76525 + 1.0)), 0.0); less(t174414, element(element(P14_76515, i_76525), 0.0), 1); }))) {
return ({ const Value t174415[] = {element(element(P14_76515, i_76525), 1.0), element(element(P14_76515, (i_76525 + 1.0)), 1.0), Value(({ double t174417 = (num(o_76524) - num(element(element(P14_76515, i_76525), 0.0))); (t174417 / ({ Value t174416 = element(element(P14_76515, (i_76525 + 1.0)), 0.0); (num(t174416) - num(element(element(P14_76515, i_76525), 0.0))); })); }))}; call(G.mix_26, undefined, t174415, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 101154
Value w12815(const Call& c) { (void)c;   const Value o_76927 = c.fn->held_()[0];  Value f3_76943 = c[0]; 
return add(({ const Value t174904[] = {f3_76943}; call(o_76927, undefined, t174904, uint32_t(1)); }), Value(2.2));
}
// function 101185
Value w12829(const Call& c) { (void)c;   const Value o_77002 = c.fn->held_()[0]; const Value e_77006 = c.fn->held_()[1];  Value f3_77007 = c[0]; 
return add(({ const Value t174973[] = {f3_77007}; call(o_77002, undefined, t174973, uint32_t(1)); }), e_77006);
}
// molten 101193
Value w12835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77019 = c[0]; Value h4_77020 = c[1]; Value Q_77021 = c[2]; Value l_77022 = c[3]; const Value t174979 = c[4]; needObject(t174979); Value z_77023 = get(t174979, NM(88), SITE(114098)); 
const Value t174980 = k_77019; needObject(t174980); Value F6_77024 = get(t174980, NM(255), SITE(114099)); Value pt_77025 = get(t174980, NM(2951), SITE(114100)); Value band5_77026 = get(t174980, NM(542), SITE(114101)); Value o_77027 = Value(function(w12836, "o", 1, {Q_77021, z_77023, self}, 2)); Value m3_77028 = ({ const Value t174981 = l_77022; ({ const Value t174982[] = {Value(function(w12837, "", 1, {h4_77020}, 2))}; invoke(t174981, NM(4), SITE(114102), t174982, uint32_t(1)); }); });
if (less(lengthOf(m3_77028, SITE(114103)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t174983[] = {m3_77028, Value(function(w12838, "", 1, {o_77027}, 2)), Value(0.1), Value(function(w12839, "", 1, {o_77027}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band5_77026, undefined, t174983, uint32_t(7)); });
(void)({ const Value t174984[] = {m3_77028, Value(function(w12840, "", 1, {o_77027}, 2)), Value(0.16), Value(function(w12841, "", 1, {o_77027}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band5_77026, undefined, t174984, uint32_t(7)); });
for (Walk t174985(listed({Value((-3.6)), Value(3.6)})); t174985.next();) { Value e_77035 = t174985.now();
{
(void)({ const Value t174986[] = {m3_77028, Value(function(w12842, "", 1, {o_77027, e_77035}, 2)), Value((-0.3)), Value(function(w12843, "", 1, {o_77027, e_77035}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(2959), SITE(114104))}; call(band5_77026, undefined, t174986, uint32_t(7)); });
(void)({ const Value t174987[] = {m3_77028, Value(function(w12844, "", 1, {o_77027, e_77035}, 2)), Value(0.9), Value(function(w12845, "", 1, {o_77027, e_77035}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(2959), SITE(114105))}; call(band5_77026, undefined, t174987, uint32_t(7)); });
}
}
if (truthy(get(self, NM(59), SITE(114106)))) {
{ double i_77040 = 0.0;
for (; ({ double t174989 = (i_77040 + 1.0); less(Value(t174989), lengthOf(m3_77028, SITE(114107)), 0); }); (i_77040 = (i_77040 + 1.0))) {
{
Value f3_77041 = ({ const Value t174990[] = {element(m3_77028, i_77040)}; call(F6_77024, undefined, t174990, uint32_t(1)); }); Value g_77042 = ({ const Value t174991[] = {element(m3_77028, (i_77040 + 1.0))}; call(F6_77024, undefined, t174991, uint32_t(1)); });
(void)({ const Value t174992 = self; ({ const Value t174993[] = {({ const Value t174994[] = {f3_77041, ({ const Value t174995[] = {f3_77041}; call(o_77027, undefined, t174995, uint32_t(1)); }), Value(0.0)}; call(pt_77025, undefined, t174994, uint32_t(3)); }), ({ const Value t174996[] = {g_77042, ({ const Value t174997[] = {g_77042}; call(o_77027, undefined, t174997, uint32_t(1)); }), Value(0.0)}; call(pt_77025, undefined, t174996, uint32_t(3)); }), ({ const Value t174998[] = {g_77042, ({ const Value t174999[] = {g_77042}; call(o_77027, undefined, t174999, uint32_t(1)); }), Value(26.0)}; call(pt_77025, undefined, t174998, uint32_t(3)); }), ({ const Value t175000[] = {f3_77041, ({ const Value t175001[] = {f3_77041}; call(o_77027, undefined, t175001, uint32_t(1)); }), Value(26.0)}; call(pt_77025, undefined, t175000, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t174992, NM(815), SITE(114108), t174993, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// stale 101351
Value w12882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_77248 = c[0]; 
return Value((std::fabs(({ Value t175242 = ({ const Value t175238 = get(i_77248, NM(97), SITE(114293)); !t175238.none() ? t175238 : Value(0.0); }); (num(t175242) - num(({ const Value t175241 = ({ const Value t175239 = self; ({ const Value t175240[] = {get(i_77248, NM(90), SITE(114294))}; invoke(t175239, NM(2961), SITE(114295), t175240, uint32_t(1)); }); }); !t175241.none() ? t175241 : Value(0.0); }))); })) > 0.05));
}
// P14 101665
Value f12925(Value f3_77460, Value o_77461, Value u_77462, Value out8_77447) { 
return listed({({ Value t175651 = get(f3_77460, NM(0), SITE(114739)); add(t175651, Value((num(get(f3_77460, NM(110), SITE(114740))) * num(o_77461)))); }), add(Value(({ Value t175652 = get(f3_77460, NM(186), SITE(114741)); (num(t175652) - num(get(out8_77447, NM(33), SITE(114742)))); })), u_77462), ({ Value t175653 = get(f3_77460, NM(88), SITE(114743)); add(t175653, Value((num(get(f3_77460, NM(97), SITE(114744))) * num(o_77461)))); })});
}
// half 102139
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value p_77590 = c[0]; Value a2_77591 = c[1]; Value b_77592 = c[2]; Value keep4_77593 = c[3]; 
Value out8_77594 = Value(array());
{ double i_77597 = 0.0; double j_77598 = (num(lengthOf(p_77590, SITE(114841))) - 1.0);
for (; ({ double t175797 = i_77597; less(Value(t175797), lengthOf(p_77590, SITE(114842)), 0); }); (void)(j_77598 = ({ const double t175795 = i_77597; i_77597 = (t175795 + 1.0); t175795; }))) {
{
double e_77599 = f12953(element(p_77590, j_77598), b_77592, a2_77591, keep4_77593); double f3_77600 = f12953(element(p_77590, i_77597), b_77592, a2_77591, keep4_77593);
if (!((e_77599 >= 0.0) == (f3_77600 >= 0.0))) {
{
double t_77601 = (e_77599 / (e_77599 - f3_77600));
(void)({ const Value t175798 = out8_77594; ({ const Value t175799[] = {listed({({ const Value t175800[] = {element(element(p_77590, j_77598), 0.0), element(element(p_77590, i_77597), 0.0), Value(t_77601)}; call(G.mix_26, undefined, t175800, uint32_t(3)); }), ({ const Value t175801[] = {element(element(p_77590, j_77598), 1.0), element(element(p_77590, i_77597), 1.0), Value(t_77601)}; call(G.mix_26, undefined, t175801, uint32_t(3)); })})}; invoke(t175798, NM(5), SITE(114843), t175799, uint32_t(1)); }); });
}
}
if ((f3_77600 >= 0.0)) {
(void)({ const Value t175802 = out8_77594; ({ const Value t175803[] = {element(p_77590, i_77597)}; invoke(t175802, NM(5), SITE(114844), t175803, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out8_77594, SITE(114845)), Value(2.0), 1) && less(({ const Value t175804[] = {({ const Value t175805[] = {out8_77594}; call(G.area4_3212, undefined, t175805, uint32_t(1)); })}; call(G.abs10_3211, undefined, t175804, uint32_t(1)); }), Value(0.001), 1)) ? out8_77594 : null);
}
// function 105284
Value w13246(const Call& c) { Globals& G = *now_; (void)c;   Box* X_78870 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_78879 = c[0]; 
return Value(({ double t178371 = std::fabs(({ Value t178370 = get(e_78879, NM(64), SITE(116979)); (num(t178370) - num(X_78870->v)); })); less(Value(t178371), add(get(G.STOP_553, NM(80), SITE(116980)), Value(40.0)), 0); }));
}
// paint 105822
Value w13323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79369 = c[0]; 
Value m3_79370 = ({ const Value t179367 = self; ({ const Value t179368[] = {q2_79369}; invoke(t179367, NM(3014), SITE(118146), t179368, uint32_t(1)); }); });
Value r_79371 = undefined;
do {
(void)(r_79371 = ({ const Value t179369 = m3_79370; invoke(t179369, NM(474), SITE(118147), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_79371, NM(838), SITE(118148))));
return get(r_79371, NM(475), SITE(118149));
}
// lid 108205
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79910 = c[0]; 
(void)({ const Value t180866[] = {P14_79910, ({ const Value t180867[] = {G.PICK_3463}; call(G.shell2_3418, undefined, t180867, uint32_t(1)); }), Value(function(w13467, "", 0, {P14_79910}, 2))}; call(G.inside9_3420, undefined, t180866, uint32_t(3)); });
(void)({ const Value t180868 = P14_79910; ({ const Value t180869[] = {({ const Value t180870[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3413, undefined, t180870, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(1.0), TX(1345)})})}; invoke(t180868, NM(201), SITE(119086), t180869, uint32_t(4)); }); });
return undefined;
}
// nose 108294
Value w13473(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79923 = c[0]; 
Value d_79924 = ({ const Value t180975[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3413, undefined, t180975, uint32_t(5)); });
(void)({ const Value t180976[] = {P14_79923, d_79924, Value(68.0), Value(88.0)}; call(G.hole2_3438, undefined, t180976, uint32_t(4)); });
(void)({ const Value t180977[] = {P14_79923, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2448), Value(0.7), Value(1.2)}; call(G.slats_3437, undefined, t180977, uint32_t(9)); });
(void)({ Value t180979 = ({ const Value t180978[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3413, undefined, t180978, uint32_t(5)); }); f4310(P14_79923, t180979, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t180980 = P14_79923; ({ const Value t180981[] = {TX(1838), ({ const Value t180982[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3413, undefined, t180982, uint32_t(5)); })}; invoke(t180980, NM(225), SITE(119115), t180981, uint32_t(2)); }); });
(void)({ const Value t180983 = P14_79923; ({ const Value t180984[] = {d_79924, Value(0.7), TX(2434), Value(1.0)}; invoke(t180983, NM(168), SITE(119116), t180984, uint32_t(4)); }); });
(void)({ const Value t180985 = P14_79923; ({ const Value t180986[] = {({ const Value t180987[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3413, undefined, t180987, uint32_t(5)); }), TX(1414)}; invoke(t180985, NM(76), SITE(119117), t180986, uint32_t(2)); }); });
(void)({ const Value t180988[] = {P14_79923, ({ const Value t180989[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_3415, undefined, t180989, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3438, undefined, t180988, uint32_t(4)); });
return undefined;
}
// nose 108387
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79937 = c[0]; 
Value roof4_79938 = ({ const Value t181099[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t181099, uint32_t(7)); });
(void)({ const Value t181100 = P14_79937; ({ const Value t181101[] = {roof4_79938, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t181100, NM(201), SITE(119148), t181101, uint32_t(4)); }); });
(void)({ const Value t181102[] = {P14_79937, ({ const Value t181103[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t181103, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one5_3456, undefined, t181102, uint32_t(5)); });
Value c2_79939 = ({ const Value t181104[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3412, undefined, t181104, uint32_t(8)); });
(void)({ const Value t181105 = P14_79937; ({ const Value t181106[] = {TX(8382), Value(1.4), TX(1414), Value(0.35)}; invoke(t181105, NM(1753), SITE(119149), t181106, uint32_t(4)); }); });
(void)({ const Value t181107 = P14_79937; ({ const Value t181108[] = {c2_79939, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3421, Value(0.45)}), listed({Value(0.3), G.SH_3421, Value(0.0)})})}; invoke(t181107, NM(201), SITE(119150), t181108, uint32_t(4)); }); });
(void)({ Value t181109 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4330(P14_79937, t181109, TX(35), made(SHAPE(1930), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t181110 = P14_79937; ({ const Value t181111[] = {({ const Value t181112[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3415, undefined, t181112, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t181110, NM(201), SITE(119151), t181111, uint32_t(4)); }); });
(void)({ const Value t181113[] = {P14_79937, TX(8383), TX(8384)}; call(G.line5_3436, undefined, t181113, uint32_t(3)); });
(void)({ const Value t181114[] = {P14_79937, Value(90.0)}; call(G.vanface_3466, undefined, t181114, uint32_t(2)); });
(void)({ const Value t181115[] = {P14_79937, ({ const Value t181116[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t181116, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3438, undefined, t181115, uint32_t(4)); });
(void)({ const Value t181117[] = {P14_79937, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2466), Value(0.7), Value(1.2)}; call(G.slats_3437, undefined, t181117, uint32_t(9)); });
(void)({ const Value t181118[] = {P14_79937, Value(38.0), Value(70.0), TX(2434), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6159, undefined, t181118, uint32_t(7)); });
(void)({ const Value t181119[] = {P14_79937, Value(56.0), TX(1812)}; call(G.plate4_6160, undefined, t181119, uint32_t(3)); });
return undefined;
}
// back 108545
Value w13490(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79974 = c[0]; 
(void)({ const Value t181286 = P14_79974; ({ const Value t181287[] = {({ const Value t181288[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3413, undefined, t181288, uint32_t(4)); }), TX(1414), Value(0.35)}; invoke(t181286, NM(166), SITE(119196), t181287, uint32_t(3)); }); });
(void)({ const Value t181289[] = {P14_79974, ({ const Value t181290[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_3415, undefined, t181290, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one5_3456, undefined, t181289, uint32_t(5)); });
(void)({ const Value t181291 = P14_79974; ({ const Value t181292[] = {({ const Value t181293[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_3415, undefined, t181293, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t181291, NM(166), SITE(119197), t181292, uint32_t(3)); }); });
(void)({ const Value t181294[] = {P14_79974, ({ const Value t181295[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3413, undefined, t181295, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one5_3456, undefined, t181294, uint32_t(5)); });
(void)({ const Value t181296[] = {P14_79974, ({ const Value t181297[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3413, undefined, t181297, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one5_3456, undefined, t181296, uint32_t(5)); });
(void)({ const Value t181298 = P14_79974; ({ const Value t181299[] = {({ const Value t181300[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3413, undefined, t181300, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.6)}; invoke(t181298, NM(168), SITE(119198), t181299, uint32_t(4)); }); });
(void)({ const Value t181301 = P14_79974; ({ const Value t181302[] = {({ const Value t181303[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3413, undefined, t181303, uint32_t(5)); }), TX(2434)}; invoke(t181301, NM(166), SITE(119199), t181302, uint32_t(2)); }); });
(void)({ const Value t181304[] = {P14_79974, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(8393), Value(true), Value(1.4)}; call(G.lam_6156, undefined, t181304, uint32_t(5)); });
(void)({ const Value t181305[] = {P14_79974, Value(34.0), Value(47.0), TX(2448), Value(73.0), Value(64.0)}; call(G.bump2_6159, undefined, t181305, uint32_t(6)); });
(void)({ const Value t181306 = P14_79974; ({ const Value t181307[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t181306, NM(547), SITE(119200), t181307, uint32_t(4)); }); });
(void)({ const Value t181308 = P14_79974; ({ const Value t181309[] = {({ const Value t181310[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3413, undefined, t181310, uint32_t(5)); }), G.KEI_3432}; invoke(t181308, NM(166), SITE(119201), t181309, uint32_t(2)); }); });
(void)({ const Value t181311 = P14_79974; ({ const Value t181312[] = {TX(1411), ({ const Value t181313[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3413, undefined, t181313, uint32_t(5)); })}; invoke(t181311, NM(225), SITE(119202), t181312, uint32_t(2)); }); });
return undefined;
}
// function 108672
Value w13497(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79989 = c.fn->held_()[0];   
return ({ const Value t181517 = P14_79989; ({ const Value t181518[] = {({ const Value t181519[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx_3413, undefined, t181519, uint32_t(4)); }), TX(1414), Value(0.34)}; invoke(t181517, NM(166), SITE(119261), t181518, uint32_t(3)); }); });
}
// function 108991
Value w13523(const Call& c) { (void)c;   const Value P14_80040 = c.fn->held_()[0]; const Value s2_80041 = c.fn->held_()[1];   
return ({ double t181847 = ((-num(s2_80041)) * 38.0); Value t181848 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t181849 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4323(P14_80040, Value(t181847), Value(172.0), 1.0, t181848, t181849, ({ 0.0; undefined; }), Value(true)); });
}
// back 109326
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80097 = c[0]; 
(void)({ const Value t182270[] = {P14_80097, TX(8441)}; call(G.line5_3436, undefined, t182270, uint32_t(2)); });
(void)({ const Value t182271[] = {P14_80097, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8326), Value(true), Value(2.4)}; call(G.lam_6156, undefined, t182271, uint32_t(5)); });
(void)({ const Value t182272 = P14_80097; ({ const Value t182273[] = {({ const Value t182274[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_3415, undefined, t182274, uint32_t(5)); }), TX(1406), Value(0.6)}; invoke(t182272, NM(166), SITE(119470), t182273, uint32_t(3)); }); });
(void)({ const Value t182275[] = {P14_80097, Value(77.0)}; call(G.keip_3484, undefined, t182275, uint32_t(2)); });
(void)({ const Value t182276 = P14_80097; ({ const Value t182277[] = {({ const Value t182278[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3413, undefined, t182278, uint32_t(5)); }), TX(2434)}; invoke(t182276, NM(166), SITE(119471), t182277, uint32_t(2)); }); });
(void)({ const Value t182279 = P14_80097; ({ const Value t182280[] = {TX(1411), ({ const Value t182281[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3413, undefined, t182281, uint32_t(5)); })}; invoke(t182279, NM(225), SITE(119472), t182280, uint32_t(2)); }); });
(void)({ const Value t182282 = P14_80097; ({ const Value t182283[] = {({ const Value t182284[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3413, undefined, t182284, uint32_t(5)); }), TX(8325)}; invoke(t182282, NM(76), SITE(119473), t182283, uint32_t(2)); }); });
return undefined;
}
// rear 111713
Value w13722(const Call& c) { (void)c;     Value P14_80543 = c[0]; 
(void)f4362(P14_80543, 0.0);
return undefined;
}
// lid 112170
Value w13764(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80635 = c[0]; 
(void)({ const Value t185357 = P14_80635; ({ const Value t185358[] = {({ const Value t185359[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3413, undefined, t185359, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185357, NM(166), SITE(120444), t185358, uint32_t(3)); }); });
return undefined;
}
// pts2 112344
Value w13783(const Call& c) { (void)c;     Value t_80665 = c[0]; 
return ({ const Value t185511 = ({ const Value t185509 = ({ const Value t185508 = t_80665; invoke(t185508, NM(1037), SITE(120486), nullptr, uint32_t(0)); }); ({ const Value t185510[] = {regex(TX(1378), "")}; invoke(t185509, NM(45), SITE(120487), t185510, uint32_t(1)); }); }); ({ const Value t185512[] = {Value(function(w13784, "", 1, {}, 2))}; invoke(t185511, NM(41), SITE(120488), t185512, uint32_t(1)); }); });
}
// function 113046
Value w13817(const Call& c) { (void)c;   const Value x_80827 = c.fn->held_()[0]; const Value z_80829 = c.fn->held_()[1]; const Value y_80828 = c.fn->held_()[2];  Value t_80834 = c[0]; 
Value h4_80835 = ({ const Value t187023 = t_80834; ({ const Value t187024[] = {TX(1386)}; invoke(t187023, NM(1040), SITE(121007), t187024, uint32_t(1)); }); }); const Value t187031 = listOf(({ const Value t187029 = ({ const Value t187027 = ({ const Value t187025 = t_80834; ({ const Value t187026[] = {TX(1386), TX(26)}; invoke(t187025, NM(1515), SITE(121008), t187026, uint32_t(2)); }); }); ({ const Value t187028[] = {TX(25)}; invoke(t187027, NM(45), SITE(121009), t187028, uint32_t(1)); }); }); ({ const Value t187030[] = {global(NM(1024), SITE(121010))}; invoke(t187029, NM(41), SITE(121011), t187030, uint32_t(1)); }); })); Value a2_80836 = element(t187031, 0.0); Value b_80837 = element(t187031, 1.0);
return glue({add(x_80827, Value((num(a2_80836) * num(z_80829)))), TX(25), add(y_80828, Value((num(b_80837) * num(z_80829)))), (truthy(h4_80835) ? TX(1386) : TX(26))});
}
// flip2 114552
Value w13867(const Call& c) { (void)c;     Value a2_81252 = c[0]; 
return ({ const Value t190037 = ({ const Value t190035 = a2_81252; ({ const Value t190036[] = {Value(function(w13868, "", 1, {}, 2))}; invoke(t190035, NM(41), SITE(122051), t190036, uint32_t(1)); }); }); invoke(t190037, NM(187), SITE(122052), nullptr, uint32_t(0)); });
}
// bonnet 115727
Value w13928(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81576 = c[0]; 
Value b_81577 = ({ const Value t192500[] = {TX(10016)}; call(G.shut_3569, undefined, t192500, uint32_t(1)); });
(void)({ const Value t192501 = P14_81576; ({ const Value t192502[] = {b_81577, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t192501, NM(201), SITE(122872), t192502, uint32_t(4)); }); });
(void)({ const Value t192503 = P14_81576; ({ const Value t192504[] = {({ const Value t192505[] = {TX(10017)}; call(G.run4_3570, undefined, t192505, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t192503, NM(168), SITE(122873), t192504, uint32_t(4)); }); });
(void)({ const Value t192506 = P14_81576; ({ const Value t192507[] = {({ const Value t192508[] = {TX(10018)}; call(G.run4_3570, undefined, t192508, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t192506, NM(168), SITE(122874), t192507, uint32_t(4)); }); });
(void)({ const Value t192509 = P14_81576; ({ const Value t192510[] = {({ const Value t192511[] = {TX(10019)}; call(G.run4_3570, undefined, t192511, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t192509, NM(168), SITE(122875), t192510, uint32_t(4)); }); });
(void)({ const Value t192512 = P14_81576; ({ const Value t192513[] = {({ const Value t192514[] = {TX(10020)}; call(G.run4_3570, undefined, t192514, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t192512, NM(168), SITE(122876), t192513, uint32_t(4)); }); });
return undefined;
}
// sym 116934
Value w13973(const Call& c) { Globals& G = *now_; (void)c;     Value d_81783 = c[0]; 
Value s2_81784 = ({ const Value t194853[] = {d_81783}; call(G.cut2_3617, undefined, t194853, uint32_t(1)); });
Value e_81785 = d_81783;
{ double i_81786 = (num(lengthOf(s2_81784, SITE(123654))) - 1.0);
for (; (i_81786 > 0.0); (i_81786 = (i_81786 - 1.0))) {
{
Value pts3_81787 = ({ Arr* t194855 = array(2); spread(t194855, ({ const Value t194856 = element(element(s2_81784, (i_81786 - 1.0)), 1.0); ({ const Value t194857[] = {Value((-2.0))}; invoke(t194856, NM(197), SITE(123655), t194857, uint32_t(1)); }); })); spread(t194855, element(element(s2_81784, i_81786), 1.0)); Value{t194855}; }); Value r_81788 = Value(array());
{ double k_81789 = (num(lengthOf(pts3_81787, SITE(123656))) - 4.0);
for (; (k_81789 >= 0.0); (void)(k_81789 = (k_81789 - 2.0))) {
(void)({ const Value t194859 = r_81788; ({ const Value t194860[] = {Value((-num(element(pts3_81787, k_81789)))), element(pts3_81787, (k_81789 + 1.0))}; invoke(t194859, NM(5), SITE(123657), t194860, uint32_t(2)); }); });
} }
(void)(e_81785 = ({ Value t194863 = e_81785; add(t194863, glue({TX(190), element(element(s2_81784, i_81786), 0.0), ({ const Value t194861 = r_81788; ({ const Value t194862[] = {TX(190)}; invoke(t194861, NM(42), SITE(123658), t194862, uint32_t(1)); }); })})); }));
}
} }
return add(e_81785, TX(2427));
}
// rear 118301
Value w14032(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82111 = c[0]; 
Value D9_82112 = ({ const Value t197111[] = {G.B23_3644}; call(G.sym_3618, undefined, t197111, uint32_t(1)); }); Value T4_82113 = (truthy(get(get(P14_82111, NM(94), SITE(124560)), NM(1037), SITE(124561))) ? TX(2479) : TX(1436));
(void)({ const Value t197112 = P14_82111; ({ const Value t197113[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t197112, NM(518), SITE(124562), t197113, uint32_t(3)); }); });
(void)({ const Value t197114 = P14_82111; ({ const Value t197115[] = {TX(10935), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t197114, NM(166), SITE(124563), t197115, uint32_t(2)); }); });
(void)({ const Value t197116 = P14_82111; ({ const Value t197117[] = {TX(10936), Value(0.5), TX(2448), Value(0.7)}; invoke(t197116, NM(168), SITE(124564), t197117, uint32_t(4)); }); });
(void)({ const Value t197118 = P14_82111; ({ const Value t197119[] = {D9_82112, T4_82113}; invoke(t197118, NM(166), SITE(124565), t197119, uint32_t(2)); }); });
(void)f14033(D9_82112, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P14_82111);
(void)({ const Value t197120 = P14_82111; ({ const Value t197121[] = {TX(10937), TX(1414), Value(0.6)}; invoke(t197120, NM(166), SITE(124566), t197121, uint32_t(3)); }); });
(void)({ const Value t197122 = P14_82111; ({ const Value t197123[] = {TX(10938), TX(1436)}; invoke(t197122, NM(76), SITE(124567), t197123, uint32_t(2)); }); });
(void)({ const Value t197124 = P14_82111; ({ const Value t197125[] = {TX(10938), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1406), Value(0.45)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t197124, NM(1754), SITE(124568), t197125, uint32_t(4)); }); });
(void)({ const Value t197126 = P14_82111; ({ const Value t197127[] = {TX(10939), Value(0.4), TX(1414), Value(0.4)}; invoke(t197126, NM(1753), SITE(124569), t197127, uint32_t(4)); }); });
Value C4_82115 = TX(10940);
(void)({ const Value t197128 = P14_82111; ({ const Value t197129[] = {C4_82115, TX(1436)}; invoke(t197128, NM(76), SITE(124570), t197129, uint32_t(2)); }); });
(void)({ const Value t197130 = P14_82111; ({ const Value t197131[] = {TX(10941), T4_82113}; invoke(t197130, NM(76), SITE(124571), t197131, uint32_t(2)); }); });
(void)({ const Value t197132 = P14_82111; ({ const Value t197133[] = {C4_82115, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1414), Value(0.34)}), listed({Value(0.5), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t197132, NM(1754), SITE(124572), t197133, uint32_t(4)); }); });
(void)({ const Value t197134 = P14_82111; ({ const Value t197135[] = {TX(10942), TX(1414)}; invoke(t197134, NM(76), SITE(124573), t197135, uint32_t(2)); }); });
{ double i_82123 = 0.0;
for (; (i_82123 < 4.0); (i_82123 = (i_82123 + 1.0))) {
(void)({ const Value t197137 = P14_82111; ({ const Value t197138[] = {glue({TX(1625), Value((62.6 - i_82123)), TX(25), Value((55.6 - (i_82123 * 7.0))), TX(10943)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t197137, NM(1753), SITE(124574), t197138, uint32_t(4)); }); });
} }
(void)({ const Value t197139 = P14_82111; ({ const Value t197140[] = {C4_82115, Value(0.4), TX(2429), Value(0.7)}; invoke(t197139, NM(1753), SITE(124575), t197140, uint32_t(4)); }); });
Value O2_82116 = TX(10944);
(void)({ const Value t197141 = P14_82111; ({ const Value t197142[] = {O2_82116, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t197141, NM(166), SITE(124576), t197142, uint32_t(2)); }); });
(void)({ const Value t197143 = P14_82111; ({ const Value t197144[] = {O2_82116, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2448), Value(0.16)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t197143, NM(201), SITE(124577), t197144, uint32_t(4)); }); });
(void)({ const Value t197145 = P14_82111; ({ const Value t197146[] = {TX(10945), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t197145, NM(166), SITE(124578), t197146, uint32_t(2)); }); });
(void)({ const Value t197147 = P14_82111; ({ const Value t197148[] = {({ const Value t197149[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3620, undefined, t197149, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t197147, NM(166), SITE(124579), t197148, uint32_t(2)); }); });
(void)({ const Value t197150 = P14_82111; ({ const Value t197151[] = {({ const Value t197152[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3620, undefined, t197152, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.7)}; invoke(t197150, NM(168), SITE(124580), t197151, uint32_t(4)); }); });
(void)({ const Value t197153 = P14_82111; ({ const Value t197154[] = {({ const Value t197155[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_3620, undefined, t197155, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t197153, NM(166), SITE(124581), t197154, uint32_t(2)); }); });
(void)({ const Value t197156 = P14_82111; ({ const Value t197157[] = {TX(10946), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t197156, NM(1753), SITE(124582), t197157, uint32_t(4)); }); });
(void)({ const Value t197158 = P14_82111; ({ const Value t197159[] = {TX(10947), Value(0.4), TX(2466), Value(0.6)}; invoke(t197158, NM(1753), SITE(124583), t197159, uint32_t(4)); }); });
(void)({ const Value t197160 = P14_82111; ({ const Value t197161[] = {TX(10948), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t197160, NM(1753), SITE(124584), t197161, uint32_t(4)); }); });
(void)({ const Value t197162 = P14_82111; ({ const Value t197163[] = {TX(10949), TX(2466)}; invoke(t197162, NM(166), SITE(124585), t197163, uint32_t(2)); }); });
(void)({ const Value t197164 = P14_82111; ({ const Value t197165[] = {TX(10950), Value(0.4), TX(2429), Value(0.7)}; invoke(t197164, NM(168), SITE(124586), t197165, uint32_t(4)); }); });
(void)({ const Value t197166 = P14_82111; ({ const Value t197167[] = {({ const Value t197168[] = {Value(41.0), Value(52.8), Value(7.4), Value(4.8), Value(0.6)}; call(G.box7_3621, undefined, t197168, uint32_t(5)); }), TX(2466)}; invoke(t197166, NM(76), SITE(124587), t197167, uint32_t(2)); }); });
(void)({ const Value t197169 = P14_82111; ({ const Value t197170[] = {TX(1838), ({ const Value t197171[] = {Value(41.0), Value(52.8), Value(6.0), Value(3.6), Value(0.5)}; call(G.box7_3621, undefined, t197171, uint32_t(5)); })}; invoke(t197169, NM(225), SITE(124588), t197170, uint32_t(2)); }); });
(void)({ const Value t197172 = P14_82111; ({ const Value t197173[] = {({ const Value t197174[] = {Value(40.0), Value(47.0), Value(15.6), Value(6.4), Value(0.8)}; call(G.box7_3621, undefined, t197174, uint32_t(5)); }), TX(2466)}; invoke(t197172, NM(76), SITE(124589), t197173, uint32_t(2)); }); });
(void)({ const Value t197175 = P14_82111; ({ const Value t197176[] = {TX(23), ({ const Value t197177[] = {Value(40.0), Value(47.0), Value(14.0), Value(5.0), Value(0.5)}; call(G.box7_3621, undefined, t197177, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t197175, NM(225), SITE(124590), t197176, uint32_t(3)); }); });
(void)({ const Value t197178 = P14_82111; ({ const Value t197179[] = {TX(10951), Value(0.4), TX(8325), Value(0.8)}; invoke(t197178, NM(1753), SITE(124591), t197179, uint32_t(4)); }); });
if (!truthy(get(get(P14_82111, NM(94), SITE(124592)), NM(958), SITE(124593)))) {
{
(void)({ const Value t197180 = P14_82111; ({ const Value t197181[] = {TX(10952), Value(1.6), TX(1414), Value(1.0)}; invoke(t197180, NM(1753), SITE(124594), t197181, uint32_t(4)); }); });
(void)({ const Value t197182 = P14_82111; ({ const Value t197183[] = {TX(10953), Value(0.35), TX(2448), Value(0.8)}; invoke(t197182, NM(1753), SITE(124595), t197183, uint32_t(4)); }); });
Value W8_82124 = TX(10954);
(void)({ const Value t197184 = P14_82111; ({ const Value t197185[] = {W8_82124, TX(1436)}; invoke(t197184, NM(166), SITE(124596), t197185, uint32_t(2)); }); });
(void)({ const Value t197186 = P14_82111; ({ const Value t197187[] = {W8_82124, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1406), Value(0.85)}), listed({Value(0.45), TX(1406), Value(0.3)}), listed({Value(0.8), TX(1436), Value(0.0)}), listed({Value(0.9), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.9)})})}; invoke(t197186, NM(201), SITE(124597), t197187, uint32_t(4)); }); });
(void)({ const Value t197188 = P14_82111; ({ const Value t197189[] = {W8_82124, Value(0.4), TX(2429), Value(0.7)}; invoke(t197188, NM(168), SITE(124598), t197189, uint32_t(4)); }); });
(void)({ const Value t197190 = P14_82111; ({ const Value t197191[] = {TX(10955), Value(0.4), TX(2429), Value(0.4)}; invoke(t197190, NM(168), SITE(124599), t197191, uint32_t(4)); }); });
for (Walk t197192(listed({Value(1.0), Value((-1.0))})); t197192.next();) { Value s2_82125 = t197192.now();
{
(void)({ const Value t197193 = P14_82111; ({ const Value t197194[] = {glue({TX(1625), Value((num(s2_82125) * 90.6)), TX(10956), Value((num(s2_82125) * 93.0)), TX(10956), Value((num(s2_82125) * 93.0)), TX(10957), Value((num(s2_82125) * 90.6)), TX(10958)}), TX(1436)}; invoke(t197193, NM(166), SITE(124600), t197194, uint32_t(2)); }); });
(void)({ const Value t197195 = P14_82111; ({ const Value t197196[] = {glue({TX(1625), Value((num(s2_82125) * 90.6)), TX(10956), Value((num(s2_82125) * 93.0)), TX(10956), Value((num(s2_82125) * 93.0)), TX(10957), Value((num(s2_82125) * 90.6)), TX(10958)}), TX(1406), Value(0.3)}; invoke(t197195, NM(166), SITE(124601), t197196, uint32_t(3)); }); });
(void)({ const Value t197197 = P14_82111; ({ const Value t197198[] = {glue({TX(1625), Value((num(s2_82125) * 90.6)), TX(10956), Value((num(s2_82125) * 93.0)), TX(10956), Value((num(s2_82125) * 93.0)), TX(10957), Value((num(s2_82125) * 90.6)), TX(10958)}), Value(0.35), TX(2429), Value(0.7)}; invoke(t197197, NM(168), SITE(124602), t197198, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t197199 = P14_82111; ({ const Value t197200[] = {TX(10959), TX(1436)}; invoke(t197199, NM(76), SITE(124603), t197200, uint32_t(2)); }); });
(void)({ const Value t197201 = P14_82111; ({ const Value t197202[] = {TX(10960), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t197201, NM(76), SITE(124604), t197202, uint32_t(2)); }); });
return undefined;
}
// front 119259
Value w14087(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82401 = c[0]; 
(void)({ const Value t198844 = P14_82401; ({ const Value t198845[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t198844, NM(518), SITE(125228), t198845, uint32_t(3)); }); });
(void)({ const Value t198846 = P14_82401; ({ const Value t198847[] = {TX(11256), TX(1414)}; invoke(t198846, NM(166), SITE(125229), t198847, uint32_t(2)); }); });
Value O2_82402 = ({ const Value t198848[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_3650, undefined, t198848, uint32_t(1)); });
(void)({ const Value t198849[] = {P14_82401, O2_82402, Value(83.4), Value(132.3), made(SHAPE(1957), {Value(0.13), Value(0.28)})}; call(G.shell3_3654, undefined, t198849, uint32_t(5)); });
(void)({ const Value t198850[] = {P14_82401, ({ const Value t198851[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_3650, undefined, t198851, uint32_t(1)); }), ({ const Value t198852[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_3650, undefined, t198852, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_3655, undefined, t198850, uint32_t(6)); });
(void)({ const Value t198853 = P14_82401; ({ const Value t198854[] = {TX(11257), Value(1.0), TX(1414)}; invoke(t198853, NM(168), SITE(125230), t198854, uint32_t(3)); }); });
(void)({ const Value t198855 = P14_82401; ({ const Value t198856[] = {TX(11258), Value(1.0), TX(1414)}; invoke(t198855, NM(168), SITE(125231), t198856, uint32_t(3)); }); });
(void)({ const Value t198857 = P14_82401; ({ const Value t198858[] = {({ const Value t198859[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_3650, undefined, t198859, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.5), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.2)})})}; invoke(t198857, NM(201), SITE(125232), t198858, uint32_t(4)); }); });
(void)({ const Value t198860 = P14_82401; ({ const Value t198861[] = {TX(11259), Value(0.5), TX(2429), Value(0.8)}; invoke(t198860, NM(1753), SITE(125233), t198861, uint32_t(4)); }); });
(void)({ const Value t198862 = P14_82401; ({ const Value t198863[] = {TX(11260), TX(1406), Value(0.5)}; invoke(t198862, NM(166), SITE(125234), t198863, uint32_t(3)); }); });
(void)({ const Value t198864 = P14_82401; ({ const Value t198865[] = {TX(11261), TX(1414)}; invoke(t198864, NM(166), SITE(125235), t198865, uint32_t(2)); }); });
(void)({ const Value t198866[] = {P14_82401, TX(11262), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.35), TX(1345), Value(0.28)}), listed({Value(0.7), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; call(G.side4_3658, undefined, t198866, uint32_t(5)); });
(void)({ const Value t198867 = P14_82401; ({ const Value t198868[] = {TX(11263), TX(1414)}; invoke(t198867, NM(166), SITE(125236), t198868, uint32_t(2)); }); });
for (Walk t198869(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t198869.next();) { Value y_82404 = t198869.now();
(void)({ const Value t198870 = P14_82401; ({ const Value t198871[] = {glue({TX(11264), y_82404, TX(11265), y_82404}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t198870, NM(168), SITE(125237), t198871, uint32_t(4)); }); });
}
(void)({ const Value t198872 = P14_82401; ({ const Value t198873[] = {TX(11266), Value(0.5), TX(2429), Value(0.7)}; invoke(t198872, NM(168), SITE(125238), t198873, uint32_t(4)); }); });
Value L2_82403 = TX(11267);
(void)({ const Value t198874 = P14_82401; ({ const Value t198875[] = {L2_82403, TX(1414)}; invoke(t198874, NM(76), SITE(125239), t198875, uint32_t(2)); }); });
(void)({ const Value t198876 = P14_82401; ({ const Value t198877[] = {TX(173), TX(11268), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t198876, NM(225), SITE(125240), t198877, uint32_t(3)); }); });
if (!truthy(({ const Value t198878[] = {P14_82401, TX(173)}; call(G.on2_3656, undefined, t198878, uint32_t(2)); }))) {
{
(void)({ const Value t198879 = P14_82401; ({ const Value t198880[] = {TX(11269), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1557), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t198879, NM(1754), SITE(125241), t198880, uint32_t(4)); }); });
(void)({ const Value t198881 = P14_82401; ({ const Value t198882[] = {({ const Value t198883[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_3653, undefined, t198883, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t198881, NM(76), SITE(125242), t198882, uint32_t(3)); }); });
(void)({ const Value t198884 = P14_82401; ({ const Value t198885[] = {({ const Value t198886[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_3653, undefined, t198886, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t198884, NM(76), SITE(125243), t198885, uint32_t(3)); }); });
}
}
{ double x_82405 = 44.2;
for (; (x_82405 < 63.4); (void)(x_82405 = (x_82405 + 1.7))) {
(void)({ const Value t198888 = P14_82401; ({ const Value t198889[] = {glue({TX(1625), Value(x_82405), TX(11270), Value(x_82405), TX(11271)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t198888, NM(1753), SITE(125244), t198889, uint32_t(4)); }); });
} }
(void)({ const Value t198890 = P14_82401; ({ const Value t198891[] = {TX(11272), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t198890, NM(1753), SITE(125245), t198891, uint32_t(4)); }); });
(void)({ const Value t198892 = P14_82401; ({ const Value t198893[] = {TX(11273), Value(0.7), TX(2429), Value(0.85)}; invoke(t198892, NM(168), SITE(125246), t198893, uint32_t(4)); }); });
(void)({ const Value t198894 = P14_82401; ({ const Value t198895[] = {({ const Value t198896[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_3650, undefined, t198896, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(0.6), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t198894, NM(201), SITE(125247), t198895, uint32_t(4)); }); });
(void)({ const Value t198897 = P14_82401; ({ const Value t198898[] = {({ const Value t198899[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_3652, undefined, t198899, uint32_t(5)); }), TX(1414)}; invoke(t198897, NM(166), SITE(125248), t198898, uint32_t(2)); }); });
(void)({ const Value t198900 = P14_82401; ({ const Value t198901[] = {({ const Value t198902[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_3652, undefined, t198902, uint32_t(5)); }), TX(1414)}; invoke(t198900, NM(76), SITE(125249), t198901, uint32_t(2)); }); });
(void)({ const Value t198903 = P14_82401; ({ const Value t198904[] = {({ const Value t198905[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_3652, undefined, t198905, uint32_t(5)); }), TX(1414)}; invoke(t198903, NM(76), SITE(125250), t198904, uint32_t(2)); }); });
(void)({ const Value t198906 = P14_82401; ({ const Value t198907[] = {TX(1838), TX(11274)}; invoke(t198906, NM(225), SITE(125251), t198907, uint32_t(2)); }); });
(void)({ const Value t198908 = P14_82401; ({ const Value t198909[] = {({ const Value t198910[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_3652, undefined, t198910, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t198908, NM(76), SITE(125252), t198909, uint32_t(2)); }); });
{ double x_82406 = 40.6;
for (; (x_82406 < 73.0); (void)(x_82406 = (x_82406 + 1.7))) {
(void)({ const Value t198912 = P14_82401; ({ const Value t198913[] = {glue({TX(1625), Value(x_82406), TX(11275), Value(x_82406), TX(11276)}), Value(0.22), TX(1414), Value(0.3)}; invoke(t198912, NM(1753), SITE(125253), t198913, uint32_t(4)); }); });
} }
(void)({ const Value t198914 = P14_82401; ({ const Value t198915[] = {TX(11277), Value(0.5), TX(2429), Value(0.65)}; invoke(t198914, NM(168), SITE(125254), t198915, uint32_t(4)); }); });
(void)({ const Value t198916 = P14_82401; ({ const Value t198917[] = {TX(11278), TX(1406)}; invoke(t198916, NM(166), SITE(125255), t198917, uint32_t(2)); }); });
(void)({ const Value t198918 = P14_82401; ({ const Value t198919[] = {TX(11278), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t198918, NM(201), SITE(125256), t198919, uint32_t(4)); }); });
(void)({ const Value t198920 = P14_82401; ({ const Value t198921[] = {({ const Value t198922[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_3652, undefined, t198922, uint32_t(5)); }), TX(1414)}; invoke(t198920, NM(76), SITE(125257), t198921, uint32_t(2)); }); });
for (Walk t198923(listed({Value(14.0)})); t198923.next();) { Value x_82407 = t198923.now();
(void)({ const Value t198924 = P14_82401; ({ const Value t198925[] = {glue({TX(1625), Value((num(x_82407) - 1.4)), TX(11279), add(x_82407, Value(1.4)), TX(11279), add(x_82407, Value(2.0)), TX(11280), Value((num(x_82407) - 2.0)), TX(11281)}), TX(1436), Value(0.8)}; invoke(t198924, NM(76), SITE(125258), t198925, uint32_t(3)); }); });
}
(void)({ const Value t198926 = P14_82401; ({ const Value t198927[] = {({ const Value t198928[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_3652, undefined, t198928, uint32_t(5)); }), TX(1414)}; invoke(t198926, NM(76), SITE(125259), t198927, uint32_t(2)); }); });
(void)({ const Value t198929 = P14_82401; ({ const Value t198930[] = {({ const Value t198931[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_3652, undefined, t198931, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t198929, NM(76), SITE(125260), t198930, uint32_t(2)); }); });
{ double x_82408 = 45.4;
for (; (x_82408 < 57.0); (void)(x_82408 = (x_82408 + 1.6))) {
(void)({ const Value t198933 = P14_82401; ({ const Value t198934[] = {glue({TX(1625), Value(x_82408), TX(11282), Value(x_82408), TX(11283)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t198933, NM(1753), SITE(125261), t198934, uint32_t(4)); }); });
} }
(void)({ const Value t198935 = P14_82401; ({ const Value t198936[] = {({ const Value t198937[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_3650, undefined, t198937, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.45), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t198935, NM(201), SITE(125262), t198936, uint32_t(4)); }); });
(void)({ const Value t198938 = P14_82401; ({ const Value t198939[] = {TX(11284), Value(0.4), TX(2429), Value(0.5)}; invoke(t198938, NM(168), SITE(125263), t198939, uint32_t(4)); }); });
(void)({ const Value t198940 = P14_82401; ({ const Value t198941[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t198940, NM(547), SITE(125264), t198941, uint32_t(4)); }); });
return undefined;
}
// dash 119660
Value w14102(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82499 = c[0]; 
(void)({ const Value t199506 = P14_82499; ({ const Value t199507[] = {TX(11397), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t199506, NM(166), SITE(125489), t199507, uint32_t(2)); }); });
Value s2_82500 = TX(11398);
(void)({ const Value t199508 = P14_82499; ({ const Value t199509[] = {s2_82500, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t199508, NM(166), SITE(125490), t199509, uint32_t(2)); }); });
(void)({ const Value t199510 = P14_82499; ({ const Value t199511[] = {s2_82500, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t199510, NM(201), SITE(125491), t199511, uint32_t(4)); }); });
(void)({ const Value t199512 = P14_82499; ({ const Value t199513[] = {TX(11399), Value(0.5), TX(1414), Value(0.9)}; invoke(t199512, NM(168), SITE(125492), t199513, uint32_t(4)); }); });
(void)({ const Value t199514 = P14_82499; ({ const Value t199515[] = {({ const Value t199516[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_3652, undefined, t199516, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t199514, NM(166), SITE(125493), t199515, uint32_t(2)); }); });
{ double x_82503 = (-64.0);
for (; (x_82503 < (-33.0)); (void)(x_82503 = (x_82503 + 1.6))) {
(void)({ const Value t199518 = P14_82499; ({ const Value t199519[] = {glue({TX(1625), Value(x_82503), TX(11400), Value(x_82503), TX(11401)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t199518, NM(168), SITE(125494), t199519, uint32_t(4)); }); });
} }
(void)({ const Value t199520 = P14_82499; ({ const Value t199521[] = {({ const Value t199522[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_3652, undefined, t199522, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t199520, NM(166), SITE(125495), t199521, uint32_t(2)); }); });
{ double y_82504 = (-37.0);
for (; (y_82504 < (-30.6)); (void)(y_82504 = (y_82504 + 1.5))) {
(void)({ const Value t199524 = P14_82499; ({ const Value t199525[] = {glue({TX(11025), Value(y_82504), TX(11308), Value(y_82504)}), Value(0.35), TX(1414), Value(0.8)}; invoke(t199524, NM(168), SITE(125496), t199525, uint32_t(4)); }); });
} }
(void)({ const Value t199526 = P14_82499; ({ const Value t199527[] = {({ const Value t199528[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3652, undefined, t199528, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199526, NM(166), SITE(125497), t199527, uint32_t(2)); }); });
(void)({ const Value t199529 = P14_82499; ({ const Value t199530[] = {({ const Value t199531[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3652, undefined, t199531, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t199529, NM(201), SITE(125498), t199530, uint32_t(4)); }); });
(void)({ const Value t199532 = P14_82499; ({ const Value t199533[] = {({ const Value t199534[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_3652, undefined, t199534, uint32_t(5)); }), TX(1414)}; invoke(t199532, NM(166), SITE(125499), t199533, uint32_t(2)); }); });
Value t_82501 = TX(11402);
(void)({ const Value t199535 = P14_82499; ({ const Value t199536[] = {t_82501, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t199535, NM(166), SITE(125500), t199536, uint32_t(2)); }); });
(void)({ const Value t199537 = P14_82499; ({ const Value t199538[] = {t_82501, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t199537, NM(168), SITE(125501), t199538, uint32_t(4)); }); });
Value f3_82502 = TX(11403);
(void)({ const Value t199539 = P14_82499; ({ const Value t199540[] = {f3_82502, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t199539, NM(166), SITE(125502), t199540, uint32_t(2)); }); });
(void)({ const Value t199541 = P14_82499; ({ const Value t199542[] = {f3_82502, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t199541, NM(201), SITE(125503), t199542, uint32_t(4)); }); });
(void)({ const Value t199543 = P14_82499; ({ const Value t199544[] = {f3_82502, Value(0.7), TX(2466), Value(0.9)}; invoke(t199543, NM(168), SITE(125504), t199544, uint32_t(4)); }); });
(void)({ const Value t199545 = P14_82499; ({ const Value t199546[] = {({ const Value t199547[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_3652, undefined, t199547, uint32_t(5)); }), TX(1414)}; invoke(t199545, NM(166), SITE(125505), t199546, uint32_t(2)); }); });
for (Walk t199548(listed({Value(16.6), Value(18.6)})); t199548.next();) { Value x_82505 = t199548.now();
(void)({ const Value t199549 = P14_82499; ({ const Value t199550[] = {({ const Value t199551[] = {x_82505, Value((-27.6)), Value(0.7)}; call(G.el_3653, undefined, t199551, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t199549, NM(166), SITE(125506), t199550, uint32_t(2)); }); });
}
for (Walk t199552(listed({Value((-33.0)), Value((-36.8))})); t199552.next();) { Value y_82506 = t199552.now();
{
(void)({ const Value t199553 = P14_82499; ({ const Value t199554[] = {({ const Value t199555[] = {Value(15.9), y_82506, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_3652, undefined, t199555, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t199553, NM(166), SITE(125507), t199554, uint32_t(2)); }); });
(void)({ const Value t199556 = P14_82499; ({ const Value t199557[] = {({ const Value t199558[] = {Value(16.8), add(y_82506, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_3652, undefined, t199558, uint32_t(5)); }), TX(2466)}; invoke(t199556, NM(166), SITE(125508), t199557, uint32_t(2)); }); });
}
}
(void)({ const Value t199559 = P14_82499; ({ const Value t199560[] = {({ const Value t199561[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_3653, undefined, t199561, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t199559, NM(166), SITE(125509), t199560, uint32_t(2)); }); });
(void)({ const Value t199562 = P14_82499; ({ const Value t199563[] = {TX(11404), Value(1.2), TX(2447), Value(1.0)}; invoke(t199562, NM(168), SITE(125510), t199563, uint32_t(4)); }); });
(void)({ const Value t199564 = P14_82499; ({ const Value t199565[] = {({ const Value t199566[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_3653, undefined, t199566, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t199564, NM(166), SITE(125511), t199565, uint32_t(2)); }); });
(void)({ const Value t199567 = P14_82499; ({ const Value t199568[] = {({ const Value t199569[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_3653, undefined, t199569, uint32_t(3)); }), TX(1557), Value(0.5)}; invoke(t199567, NM(166), SITE(125512), t199568, uint32_t(3)); }); });
(void)({ const Value t199570[] = {P14_82499, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_3665, undefined, t199570, uint32_t(5)); });
return undefined;
}
// rear 122996
Value w14216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83343 = c[0]; 
(void)({ const Value t205589 = P14_83343; ({ const Value t205590[] = {({ const Value t205591[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_3572, undefined, t205591, uint32_t(4)); }), TX(1414)}; invoke(t205589, NM(166), SITE(127750), t205590, uint32_t(2)); }); });
(void)({ const Value t205592 = P14_83343; ({ const Value t205593[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t205592, NM(518), SITE(127751), t205593, uint32_t(3)); }); });
(void)({ const Value t205594[] = {P14_83343, ({ const Value t205595[] = {G.E54r_3709}; call(G.half2_3567, undefined, t205595, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_3574, undefined, t205594, uint32_t(6)); });
Value T4_83344 = ({ const Value t205596[] = {TX(12573)}; call(G.half2_3567, undefined, t205596, uint32_t(1)); });
(void)({ const Value t205597 = P14_83343; ({ const Value t205598[] = {T4_83344, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t205597, NM(166), SITE(127752), t205598, uint32_t(2)); }); });
(void)({ const Value t205599 = P14_83343; ({ const Value t205600[] = {T4_83344, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t205599, NM(201), SITE(127753), t205600, uint32_t(4)); }); });
(void)({ const Value t205601[] = {P14_83343, ({ const Value t205602[] = {TX(12574)}; call(G.half2_3567, undefined, t205602, uint32_t(1)); }), ({ const Value t205603[] = {TX(12575)}; call(G.half2_3567, undefined, t205603, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_3576, undefined, t205601, uint32_t(5)); });
for (Walk t205604(listed({Value((-30.0)), Value(30.0)})); t205604.next();) { Value x_83348 = t205604.now();
(void)({ const Value t205605 = P14_83343; ({ const Value t205606[] = {({ const Value t205607[] = {glue({Value((num(x_83348) - 9.0)), TX(12576), Value((num(x_83348) - 8.0)), TX(12577), Value((num(x_83348) - 5.0)), TX(12578), add(x_83348, Value(5.0)), TX(12578), add(x_83348, Value(8.0)), TX(12577), add(x_83348, Value(9.0)), TX(12579)})}; call(G.shut_3569, undefined, t205607, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t205605, NM(76), SITE(127754), t205606, uint32_t(3)); }); });
}
for (Walk t205608(listed({Value(96.0), Value(101.0), Value(106.0)})); t205608.next();) { Value y_83349 = t205608.now();
(void)({ const Value t205609 = P14_83343; ({ const Value t205610[] = {({ const Value t205611[] = {glue({TX(8913), add(y_83349, Value(0.3)), TX(190), Value((66.0 - ((num(y_83349) - 80.0) * 0.74))), TX(25), y_83349})}; call(G.arch2_3568, undefined, t205611, uint32_t(1)); }), Value(0.2), TX(2448), Value(0.3)}; invoke(t205609, NM(168), SITE(127755), t205610, uint32_t(4)); }); });
}
Value H6_83345 = ({ const Value t205612[] = {TX(12580)}; call(G.half2_3567, undefined, t205612, uint32_t(1)); });
(void)({ const Value t205613 = P14_83343; ({ const Value t205614[] = {H6_83345, TX(1748)}; invoke(t205613, NM(166), SITE(127756), t205614, uint32_t(2)); }); });
(void)({ const Value t205615 = P14_83343; ({ const Value t205616[] = {({ const Value t205617[] = {TX(12581)}; call(G.half2_3567, undefined, t205617, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1436), Value(0.9)})})}; invoke(t205615, NM(201), SITE(127757), t205616, uint32_t(4)); }); });
(void)({ const Value t205618 = P14_83343; ({ const Value t205619[] = {H6_83345, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.55)})})}; invoke(t205618, NM(201), SITE(127758), t205619, uint32_t(4)); }); });
Value W8_83346 = ({ const Value t205620[] = {TX(12582)}; call(G.half2_3567, undefined, t205620, uint32_t(1)); });
(void)({ const Value t205621 = P14_83343; ({ const Value t205622[] = {W8_83346}; invoke(t205621, NM(166), SITE(127759), t205622, uint32_t(1)); }); });
(void)({ const Value t205623 = P14_83343; ({ const Value t205624[] = {W8_83346, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.55), TX(1406), Value(0.1)}), listed({Value(0.8), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(1.0)})})}; invoke(t205623, NM(201), SITE(127760), t205624, uint32_t(4)); }); });
(void)({ const Value t205625 = P14_83343; ({ const Value t205626[] = {({ const Value t205627[] = {TX(12583)}; call(G.half2_3567, undefined, t205627, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.85)}; invoke(t205625, NM(168), SITE(127761), t205626, uint32_t(4)); }); });
(void)({ const Value t205628 = P14_83343; ({ const Value t205629[] = {({ const Value t205630[] = {TX(12584)}; call(G.arch2_3568, undefined, t205630, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t205628, NM(168), SITE(127762), t205629, uint32_t(4)); }); });
Value B12_83347 = ({ const Value t205631[] = {TX(12585)}; call(G.half2_3567, undefined, t205631, uint32_t(1)); });
(void)({ const Value t205632 = P14_83343; ({ const Value t205633[] = {B12_83347, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t205632, NM(166), SITE(127763), t205633, uint32_t(2)); }); });
(void)({ const Value t205634 = P14_83343; ({ const Value t205635[] = {TX(148), ({ const Value t205636[] = {TX(12586)}; call(G.shut_3569, undefined, t205636, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t205634, NM(225), SITE(127764), t205635, uint32_t(3)); }); });
(void)({ const Value t205637 = P14_83343; ({ const Value t205638[] = {TX(148), ({ const Value t205639[] = {TX(12587)}; call(G.shut_3569, undefined, t205639, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t205637, NM(225), SITE(127765), t205638, uint32_t(3)); }); });
(void)({ const Value t205640 = P14_83343; ({ const Value t205641[] = {TX(23), ({ const Value t205642[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_3572, undefined, t205642, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t205640, NM(225), SITE(127766), t205641, uint32_t(3)); }); });
(void)({ const Value t205643 = P14_83343; ({ const Value t205644[] = {TX(1838), ({ const Value t205645[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_3572, undefined, t205645, uint32_t(5)); }), listed({Value(152.0), Value(48.0), Value(32.0)})}; invoke(t205643, NM(225), SITE(127767), t205644, uint32_t(3)); }); });
(void)({ const Value t205646 = P14_83343; ({ const Value t205647[] = {TX(2459), ({ const Value t205648[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_3572, undefined, t205648, uint32_t(5)); }), listed({Value(190.0), Value(128.0), Value(124.0)})}; invoke(t205646, NM(225), SITE(127768), t205647, uint32_t(3)); }); });
(void)({ const Value t205649 = P14_83343; ({ const Value t205650[] = {({ const Value t205651[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3572, undefined, t205651, uint32_t(5)); }), listed({Value(70.0), Value(14.0), Value(18.0)})}; invoke(t205649, NM(166), SITE(127769), t205650, uint32_t(2)); }); });
(void)({ const Value t205652 = P14_83343; ({ const Value t205653[] = {({ const Value t205654[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3572, undefined, t205654, uint32_t(5)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t205652, NM(168), SITE(127770), t205653, uint32_t(4)); }); });
for (Walk t205655(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t205655.next();) { Value x_83350 = t205655.now();
(void)({ const Value t205656 = P14_83343; ({ const Value t205657[] = {glue({TX(1625), x_83350, TX(12588)}), Value(0.6), TX(1414), Value(0.85)}; invoke(t205656, NM(1753), SITE(127771), t205657, uint32_t(4)); }); });
}
for (Walk t205658(listed({Value(71.0), Value(73.8), Value(76.6)})); t205658.next();) { Value y_83351 = t205658.now();
(void)({ const Value t205659 = P14_83343; ({ const Value t205660[] = {glue({TX(12589), y_83351, TX(12455)}), Value(0.22), TX(1414), Value(0.45)}; invoke(t205659, NM(1753), SITE(127772), t205660, uint32_t(4)); }); });
}
(void)({ const Value t205661 = P14_83343; ({ const Value t205662[] = {B12_83347, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(0.4), TX(1557), Value(0.0)}), listed({Value(0.62), TX(1557), Value(0.22)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t205661, NM(201), SITE(127773), t205662, uint32_t(4)); }); });
(void)({ const Value t205663 = P14_83343; ({ const Value t205664[] = {({ const Value t205665[] = {TX(12590)}; call(G.half2_3567, undefined, t205665, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t205663, NM(168), SITE(127774), t205664, uint32_t(4)); }); });
(void)({ const Value t205666 = P14_83343; ({ const Value t205667[] = {({ const Value t205668[] = {TX(12591)}; call(G.half2_3567, undefined, t205668, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.6), TX(1345), Value(0.28)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t205666, NM(201), SITE(127775), t205667, uint32_t(4)); }); });
(void)({ const Value t205669 = P14_83343; ({ const Value t205670[] = {({ const Value t205671[] = {TX(12592)}; call(G.arch2_3568, undefined, t205671, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.8)}; invoke(t205669, NM(168), SITE(127776), t205670, uint32_t(4)); }); });
(void)({ const Value t205672 = P14_83343; ({ const Value t205673[] = {({ const Value t205674[] = {TX(12593)}; call(G.half2_3567, undefined, t205674, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.7), TX(1345), Value(0.42)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t205672, NM(201), SITE(127777), t205673, uint32_t(4)); }); });
(void)({ const Value t205675 = P14_83343; ({ const Value t205676[] = {({ const Value t205677[] = {TX(12594)}; call(G.half2_3567, undefined, t205677, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t205675, NM(201), SITE(127778), t205676, uint32_t(4)); }); });
(void)({ const Value t205678 = P14_83343; ({ const Value t205679[] = {({ const Value t205680[] = {TX(12595)}; call(G.half2_3567, undefined, t205680, uint32_t(1)); }), TX(1414)}; invoke(t205678, NM(166), SITE(127779), t205679, uint32_t(2)); }); });
(void)({ const Value t205681 = P14_83343; ({ const Value t205682[] = {({ const Value t205683[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_3572, undefined, t205683, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t205681, NM(201), SITE(127780), t205682, uint32_t(4)); }); });
(void)({ const Value t205684 = P14_83343; ({ const Value t205685[] = {({ const Value t205686[] = {TX(12596)}; call(G.arch2_3568, undefined, t205686, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t205684, NM(168), SITE(127781), t205685, uint32_t(4)); }); });
(void)({ const Value t205687 = P14_83343; ({ const Value t205688[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t205687, NM(720), SITE(127782), t205688, uint32_t(4)); }); });
(void)({ const Value t205689 = P14_83343; ({ const Value t205690[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t205689, NM(547), SITE(127783), t205690, uint32_t(4)); }); });
(void)({ const Value t205691 = P14_83343; ({ const Value t205692[] = {({ const Value t205693[] = {TX(12597)}; call(G.run4_3570, undefined, t205693, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t205691, NM(1753), SITE(127784), t205692, uint32_t(4)); }); });
return undefined;
}
// bonnet 123503
Value w14236(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83474 = c[0]; 
Value N8_83475 = ({ const Value t206542[] = {TX(12769)}; call(G.shut_3569, undefined, t206542, uint32_t(1)); });
(void)({ const Value t206543 = P14_83474; ({ const Value t206544[] = {N8_83475, TX(1436)}; invoke(t206543, NM(166), SITE(128095), t206544, uint32_t(2)); }); });
(void)({ const Value t206545 = P14_83474; ({ const Value t206546[] = {N8_83475, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.36)})})}; invoke(t206545, NM(201), SITE(128096), t206546, uint32_t(4)); }); });
(void)({ const Value t206547 = P14_83474; ({ const Value t206548[] = {({ const Value t206549[] = {TX(12770)}; call(G.run4_3570, undefined, t206549, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.5)}; invoke(t206547, NM(168), SITE(128097), t206548, uint32_t(4)); }); });
for (Walk t206550(listed({Value((-92.0)), Value(32.0)})); t206550.next();) { Value x_83476 = t206550.now();
{
(void)({ const Value t206551 = P14_83474; ({ const Value t206552[] = {({ const Value t206553[] = {glue({Value((num(x_83476) - 14.0)), TX(9085), Value((num(x_83476) - 8.0)), TX(12771), x_83476, TX(12772), add(x_83476, Value(8.0)), TX(12773), add(x_83476, Value(12.0)), TX(12774)})}; call(G.shut_3569, undefined, t206553, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206551, NM(201), SITE(128098), t206552, uint32_t(4)); }); });
{ double i_83477 = 0.0;
for (; (i_83477 < 4.0); (i_83477 = (i_83477 + 1.0))) {
(void)({ const Value t206555 = P14_83474; ({ const Value t206556[] = {glue({TX(1625), Value((num(x_83476) - 7.0)), TX(25), Value(((-15.2) - (i_83477 * 1.1))), TX(2426), add(x_83476, Value(7.0)), TX(25), Value(((-15.4) - (i_83477 * 1.1)))}), Value(0.4), TX(1414), Value(0.55)}; invoke(t206555, NM(168), SITE(128099), t206556, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t206557 = P14_83474; ({ const Value t206558[] = {TX(12775), Value(1.1), TX(1414), Value(1.0)}; invoke(t206557, NM(168), SITE(128100), t206558, uint32_t(4)); }); });
(void)({ const Value t206559 = P14_83474; ({ const Value t206560[] = {TX(12776), Value(0.3), TX(2448), Value(0.5)}; invoke(t206559, NM(168), SITE(128101), t206560, uint32_t(4)); }); });
return undefined;
}
// slits 123824
Value w14252(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83598 = c[0]; Value x_83599 = c[1]; Value y02_83600 = c[2]; Value y12_83601 = c[3]; Value w_83602 = c[4]; Value n3_83603 = c[5]; Value t207124 = c[6]; if (t207124.undef()) t207124 = Value(true); Value both_83604 = t207124; Value t207125 = c[7]; if (t207125.undef()) t207125 = Value(0.0); Value slant_83605 = t207125; 
{ double i_83606 = 0.0;
for (; less(Value(i_83606), n3_83603, 0); (i_83606 = (i_83606 + 1.0))) {
{
Value y_83607 = add(y02_83600, Value(({ double t207128 = ({ double t207127 = (num(y12_83601) - num(y02_83600)); (t207127 * i_83606); }); (t207128 / Jmax(1.0, (num(n3_83603) - 1.0))); }))); Value d_83608 = glue({TX(1625), ({ const Value t207129[] = {Value((num(x_83599) - num(w_83602)))}; call(G.N5_3728, undefined, t207129, uint32_t(1)); }), TX(25), ({ const Value t207130[] = {y_83607}; call(G.N5_3728, undefined, t207130, uint32_t(1)); }), TX(2426), ({ const Value t207131[] = {add(x_83599, w_83602)}; call(G.N5_3728, undefined, t207131, uint32_t(1)); }), TX(25), ({ const Value t207132[] = {add(y_83607, slant_83605)}; call(G.N5_3728, undefined, t207132, uint32_t(1)); }), TX(2426), ({ const Value t207133[] = {Value((num(add(x_83599, w_83602)) - 0.8))}; call(G.N5_3728, undefined, t207133, uint32_t(1)); }), TX(25), ({ const Value t207134[] = {({ Value t207135 = add(y_83607, slant_83605); add(t207135, Value((((num(y12_83601) - num(y02_83600)) / num(n3_83603)) * 0.52))); })}; call(G.N5_3728, undefined, t207134, uint32_t(1)); }), TX(2426), ({ const Value t207136[] = {Value(((num(x_83599) - num(w_83602)) + 0.8))}; call(G.N5_3728, undefined, t207136, uint32_t(1)); }), TX(25), ({ const Value t207137[] = {add(y_83607, Value((((num(y12_83601) - num(y02_83600)) / num(n3_83603)) * 0.52)))}; call(G.N5_3728, undefined, t207137, uint32_t(1)); }), TX(2427)});
if (truthy(both_83604)) { (void)({ const Value t207138 = P14_83598; ({ const Value t207139[] = {d_83608, TX(1414), Value(0.92)}; invoke(t207138, NM(76), SITE(128310), t207139, uint32_t(3)); }); });
 } else { (void)({ const Value t207140 = P14_83598; ({ const Value t207141[] = {d_83608, TX(1414), Value(0.92)}; invoke(t207140, NM(166), SITE(128311), t207141, uint32_t(3)); }); });
 }
}
} }
return undefined;
}
// draw 123929
Value w14269(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83692 = c[0]; Value L2_83693 = c[1]; Value X_83694 = c[2]; 
const Value t207350 = listOf(({ const Value t207349[] = {P14_83692, L2_83693, X_83694, made(SHAPE(1962), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_3732, undefined, t207349, uint32_t(4)); })); Value x_83695 = element(t207350, 0.0); Value y_83696 = element(t207350, 1.0);
(void)({ const Value t207351[] = {P14_83692, ({ const Value t207352[] = {Value((num(x_83695) * 0.84)), Value(0.0), Value((num(x_83695) * 0.52)), Value((num(y_83696) - 4.0))}; call(G.between4_3742, undefined, t207352, uint32_t(4)); }), Value(0.0), y_83696, Value(0.08)}; call(G.raise_3735, undefined, t207351, uint32_t(5)); });
(void)({ const Value t207353[] = {P14_83692, ({ const Value t207354[] = {Value((num(x_83695) * 0.84)), Value(0.0), Value((num(x_83695) * 0.52)), Value((num(y_83696) - 4.0))}; call(G.two5_3740, undefined, t207354, uint32_t(4)); }), Value(0.32)}; call(G.fold_3734, undefined, t207353, uint32_t(3)); });
(void)({ const Value t207355[] = {P14_83692, Value(19.0), Value(17.0), Value((num(L2_83693) * 0.36)), Value((num(L2_83693) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(1967), {Value(26.0), Value(5.0)})}; call(G.swell_3729, undefined, t207355, uint32_t(8)); });
Value q2_83697 = ({ const Value t207356[] = {Value((num(L2_83693) - 24.0))}; call(X_83694, undefined, t207356, uint32_t(1)); });
(void)({ const Value t207357[] = {P14_83692, Value((num(q2_83697) * 0.56)), Value((num(q2_83697) * 0.9)), Value((num(L2_83693) - 34.0)), Value((num(L2_83693) - 13.0))}; call(G.lid4_3738, undefined, t207357, uint32_t(5)); });
return undefined;
}
// draw 124085
Value w14289(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83798 = c[0]; Value L2_83799 = c[1]; Value X_83800 = c[2]; 
const Value t207624 = listOf(({ const Value t207623[] = {P14_83798, L2_83799, X_83800, made(SHAPE(1962), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_3732, undefined, t207623, uint32_t(4)); })); Value x_83801 = element(t207624, 0.0); Value y_83802 = element(t207624, 1.0); Value d_83803 = ({ const Value t207625[] = {Value((num(x_83801) * 0.2)), Value(0.0), Value((num(x_83801) * 0.05)), Value((num(L2_83799) * 0.72)), Value(3.0)}; call(G.between4_3742, undefined, t207625, uint32_t(5)); });
(void)({ const Value t207626[] = {P14_83798, d_83803, Value(0.0), Value((num(L2_83799) * 0.72)), Value(0.16)}; call(G.raise_3735, undefined, t207626, uint32_t(5)); });
(void)({ const Value t207627[] = {P14_83798, ({ const Value t207628[] = {Value((num(x_83801) * 0.2)), Value(0.0), Value((num(x_83801) * 0.05)), Value((num(L2_83799) * 0.72)), Value(3.0)}; call(G.two5_3740, undefined, t207628, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_3734, undefined, t207627, uint32_t(4)); });
(void)({ const Value t207629[] = {P14_83798, ({ const Value t207630[] = {Value((num(x_83801) * 0.24)), Value(0.0), Value((num(x_83801) * 0.08)), Value((num(L2_83799) * 0.72)), Value(3.0)}; call(G.two5_3740, undefined, t207630, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim8_3731, undefined, t207629, uint32_t(4)); });
(void)({ const Value t207631[] = {P14_83798, Value((num(x_83801) * 1.0)), Value((num(x_83801) * 0.92)), Value(0.0), add(L2_83799, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1959), {Value(5.0)})}; call(G.wing2_3730, undefined, t207631, uint32_t(8)); });
(void)({ const Value t207632[] = {P14_83798, Value((num(x_83801) * 0.22)), Value((num(x_83801) * 0.08)), Value(0.0), Value((num(L2_83799) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1973), {Value(3.0), Value(24.0)})}; call(G.swell_3729, undefined, t207632, uint32_t(8)); });
(void)({ const Value t207633[] = {P14_83798, ({ const Value t207634[] = {Value((num(x_83801) * 0.7)), Value((num(L2_83799) * 0.04)), Value((num(x_83801) * 0.56)), Value((num(L2_83799) * 0.7)), Value(6.0)}; call(G.two5_3740, undefined, t207634, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_3734, undefined, t207633, uint32_t(4)); });
(void)({ const Value t207635[] = {P14_83798, Value((num(x_83801) * 0.47)), Value((num(L2_83799) * 0.07)), Value((num(L2_83799) * 0.21)), Value((num(x_83801) * 0.115)), Value(9.0)}; call(G.slits_3736, undefined, t207635, uint32_t(6)); });
return undefined;
}
// hex8 124618
Value w14378(const Call& c) { (void)c;     Value s2_84203 = c[0]; 
Value q2_84204 = ({ const Value t208382 = regex(TX(12868), "i"); ({ const Value t208383[] = {({ const Value t208384 = s2_84203; truthy(t208384) ? t208384 : TX(26); })}; invoke(t208382, NM(3056), SITE(128596), t208383, uint32_t(1)); }); });
return (truthy(q2_84204) ? ({ const Value t208385 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t208386[] = {Value(function(w14379, "", 1, {q2_84204}, 2))}; invoke(t208385, NM(41), SITE(128597), t208386, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// constructor 125234
Value w14445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_84382 = c[0]; 
(void)({ const Value t209023 = gl_84382; set(self, NM(286), t209023, SITE(129296)); t209023; });
(void)({ const Value t209024 = construct(global(NM(375), SITE(129297)), nullptr, uint32_t(0)); set(self, NM(529), t209024, SITE(129298)); t209024; });
(void)({ const Value t209025 = Value(array()); set(self, NM(450), t209025, SITE(129299)); t209025; });
(void)({ const Value t209030 = ({ const Value t209028 = ({ const Value t209026 = global(NM(31), SITE(129300)); ({ const Value t209027[] = {TX(310)}; invoke(t209026, NM(604), SITE(129301), t209027, uint32_t(1)); }); }); ({ const Value t209029[] = {TX(311)}; invoke(t209028, NM(605), SITE(129302), t209029, uint32_t(1)); }); }); set(self, NM(110), t209030, SITE(129303)); t209030; });
(void)({ const Value t209032 = ({ const Value t209031[] = {Value(30.0)}; construct(global(NM(490), SITE(129304)), t209031, uint32_t(1)); }); set(self, NM(766), t209032, SITE(129305)); t209032; });
(void)({ const double t209033 = 0.0; set(self, NM(97), Value(t209033), SITE(129306)); t209033; });
return self;
}
// quad2 125696
Value f14502(Value a2_84743, Value b_84744, Value c2_84745, Value d_84746, Value col_84747, double k_84748, Box* n3_84741, Value v_84740) { 
if (({ Value t209801 = add(n3_84741->v, Value(54.0)); less(t209801, lengthOf(v_84740, SITE(129922)), 1); })) {
return undefined;
}
for (Walk t209802(listed({a2_84743, b_84744, c2_84745, a2_84743, c2_84745, d_84746})); t209802.next();) { Value p_84749 = t209802.now();
{
(void)({ double t209805 = ({ const double t209803 = num(n3_84741->v); n3_84741->v = Value((t209803 + 1.0)); t209803; }); ({ const Value t209804 = element(p_84749, 0.0); put(v_84740, Value(t209805), t209804); t209804; }); });
(void)({ double t209808 = ({ const double t209806 = num(n3_84741->v); n3_84741->v = Value((t209806 + 1.0)); t209806; }); ({ const Value t209807 = element(p_84749, 1.0); put(v_84740, Value(t209808), t209807); t209807; }); });
(void)({ double t209811 = ({ const double t209809 = num(n3_84741->v); n3_84741->v = Value((t209809 + 1.0)); t209809; }); ({ const Value t209810 = element(p_84749, 2.0); put(v_84740, Value(t209811), t209810); t209810; }); });
(void)({ const double t209813 = 0.0; put(v_84740, Value(({ const double t209812 = num(n3_84741->v); n3_84741->v = Value((t209812 + 1.0)); t209812; })), Value(t209813)); t209813; });
(void)({ const double t209815 = 0.0; put(v_84740, Value(({ const double t209814 = num(n3_84741->v); n3_84741->v = Value((t209814 + 1.0)); t209814; })), Value(t209815)); t209815; });
(void)({ double t209818 = ({ const double t209816 = num(n3_84741->v); n3_84741->v = Value((t209816 + 1.0)); t209816; }); ({ const double t209817 = (num(element(col_84747, 0.0)) / 255.0); put(v_84740, Value(t209818), Value(t209817)); t209817; }); });
(void)({ double t209821 = ({ const double t209819 = num(n3_84741->v); n3_84741->v = Value((t209819 + 1.0)); t209819; }); ({ const double t209820 = (num(element(col_84747, 1.0)) / 255.0); put(v_84740, Value(t209821), Value(t209820)); t209820; }); });
(void)({ double t209824 = ({ const double t209822 = num(n3_84741->v); n3_84741->v = Value((t209822 + 1.0)); t209822; }); ({ const double t209823 = (num(element(col_84747, 2.0)) / 255.0); put(v_84740, Value(t209824), Value(t209823)); t209823; }); });
(void)({ const double t209826 = k_84748; put(v_84740, Value(({ const double t209825 = num(n3_84741->v); n3_84741->v = Value((t209825 + 1.0)); t209825; })), Value(t209826)); t209826; });
}
}
return undefined;
}
// unlit 126417
Value w14536(const Call& c) { (void)c;     Value o_85062 = c[0]; 
return Value((equal(get(o_85062, NM(833), SITE(130631)), Value(1.0)) || equal(get(o_85062, NM(833), SITE(130632)), Value(true))));
}
// function 126541
Value w14550(const Call& c) { (void)c;     Value a2_85144 = c[0]; Value b_85145 = c[1]; 
return Value(({ Value t211022 = get(b_85145, NM(766), SITE(130998)); (num(t211022) - num(get(a2_85144, NM(766), SITE(130999)))); }));
}
// reach4 128096
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value i_86058 = c[0]; 
Value l_86059 = ({ const Value t213274 = ({ const Value t213273[] = {i_86058}; call(G.norm2_3894, undefined, t213273, uint32_t(1)); }); ({ const Value t213275[] = {Value(function(w14718, "", 1, {}, 2))}; invoke(t213274, NM(4), SITE(133024), t213275, uint32_t(1)); }); });
return (truthy(lengthOf(l_86059, SITE(133031))) ? listed({({ const Value t213276 = global(NM(39), SITE(133025)); ({ Arr* t213277 = array(1); spread(t213277, ({ const Value t213278 = l_86059; ({ const Value t213279[] = {Value(function(w14720, "", 1, {}, 2))}; invoke(t213278, NM(41), SITE(133026), t213279, uint32_t(1)); }); })); const Value t213277r = invoke(t213276, NM(259), SITE(133027), t213277->a, uint32_t(t213277->n)); keep(t213277); t213277r; }); }), ({ const Value t213280 = global(NM(39), SITE(133028)); ({ Arr* t213281 = array(1); spread(t213281, ({ const Value t213282 = l_86059; ({ const Value t213283[] = {Value(function(w14721, "", 1, {}, 2))}; invoke(t213282, NM(41), SITE(133029), t213283, uint32_t(1)); }); })); const Value t213281r = invoke(t213280, NM(260), SITE(133030), t213281->a, uint32_t(t213281->n)); keep(t213281); t213281r; }); })}) : null);
}
// door 129214
Value w14841(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86718 = c[0]; 
(void)({ const Value t214974 = D9_86718; ({ const Value t214975[] = {TX(13086), TX(1414)}; invoke(t214974, NM(166), SITE(134279), t214975, uint32_t(2)); }); });
(void)({ const Value t214976 = D9_86718; ({ const Value t214977[] = {TX(13087), Value(0.7), TX(2466), Value(0.85)}; invoke(t214976, NM(168), SITE(134280), t214977, uint32_t(4)); }); });
(void)({ const Value t214978 = D9_86718; ({ const Value t214979[] = {({ const Value t214980 = D9_86718; ({ const Value t214981[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t214980, NM(212), SITE(134281), t214981, uint32_t(5)); }); }), TX(1414)}; invoke(t214978, NM(166), SITE(134282), t214979, uint32_t(2)); }); });
(void)({ const Value t214982 = D9_86718; ({ const Value t214983[] = {({ const Value t214984 = D9_86718; ({ const Value t214985[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t214984, NM(212), SITE(134283), t214985, uint32_t(5)); }); }), Value(0.5), TX(2466), Value(0.85)}; invoke(t214982, NM(313), SITE(134284), t214983, uint32_t(4)); }); });
(void)({ const Value t214986 = D9_86718; ({ const Value t214987[] = {({ const Value t214988 = D9_86718; ({ const Value t214989[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t214988, NM(212), SITE(134285), t214989, uint32_t(5)); }); }), TX(1413), Value(0.85), Value(1.2)}; invoke(t214986, NM(166), SITE(134286), t214987, uint32_t(4)); }); });
Value I2_86719 = TX(13088);
(void)({ const Value t214990 = D9_86718; ({ const Value t214991[] = {I2_86719, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t214990, NM(166), SITE(134287), t214991, uint32_t(2)); }); });
(void)({ const Value t214992 = D9_86718; ({ const Value t214993[] = {I2_86719, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t214992, NM(201), SITE(134288), t214993, uint32_t(2)); }); });
(void)({ const Value t214994 = D9_86718; ({ const Value t214995[] = {TX(13089), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t214994, NM(166), SITE(134289), t214995, uint32_t(4)); }); });
(void)({ const Value t214996 = D9_86718; ({ const Value t214997[] = {TX(13090), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t214996, NM(168), SITE(134290), t214997, uint32_t(5)); }); });
for (Walk t214998(listed({Value(18.0), Value(22.0), Value(26.0)})); t214998.next();) { Value b_86720 = t214998.now();
(void)({ const Value t214999 = D9_86718; ({ const Value t215000[] = {({ const Value t215001 = D9_86718; ({ const Value t215002[] = {b_86720, Value(20.6), add(b_86720, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t215001, NM(212), SITE(134291), t215002, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t214999, NM(166), SITE(134292), t215000, uint32_t(4)); }); });
}
(void)({ const Value t215003[] = {D9_86718, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_3915, undefined, t215003, uint32_t(4)); });
return undefined;
}
// door 129547
Value w14864(const Call& c) { (void)c;     Value D9_86784 = c[0]; Value P14_86785 = c[1]; 
const Value t215400 = D9_86784; needObject(t215400); Value O2_86786 = get(t215400, NM(3195), SITE(134481));
Value B12_86787 = ({ const Value t215401 = D9_86784; ({ const Value t215402[] = {TX(13151)}; invoke(t215401, NM(584), SITE(134482), t215402, uint32_t(1)); }); });
(void)({ const Value t215403 = O2_86786; ({ const Value t215404[] = {B12_86787, TX(1436)}; invoke(t215403, NM(166), SITE(134483), t215404, uint32_t(2)); }); });
(void)({ const Value t215405 = O2_86786; ({ const Value t215406[] = {B12_86787, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.55)})})}; invoke(t215405, NM(201), SITE(134484), t215406, uint32_t(4)); }); });
(void)({ const Value t215407 = O2_86786; ({ const Value t215408[] = {B12_86787, Value(0.3), TX(1414), Value(0.7)}; invoke(t215407, NM(168), SITE(134485), t215408, uint32_t(4)); }); });
(void)({ const Value t215409 = D9_86784; ({ const Value t215410[] = {made(SHAPE(2043), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1050), TX(1436), Value(0.84), TX(1436)})}; invoke(t215409, NM(1080), SITE(134486), t215410, uint32_t(1)); }); });
(void)({ const Value t215411 = P14_86785; ({ const Value t215412[] = {({ const Value t215413 = D9_86784; ({ const Value t215414[] = {TX(13152), Value(false)}; invoke(t215413, NM(584), SITE(134487), t215414, uint32_t(2)); }); }), Value(0.4), TX(1414), Value(0.5)}; invoke(t215411, NM(168), SITE(134488), t215412, uint32_t(4)); }); });
(void)({ const Value t215415 = P14_86785; ({ const Value t215416[] = {({ const Value t215417 = D9_86784; ({ const Value t215418[] = {TX(13153), Value(false)}; invoke(t215417, NM(584), SITE(134489), t215418, uint32_t(2)); }); }), Value(0.35), TX(1414), Value(0.45)}; invoke(t215415, NM(168), SITE(134490), t215416, uint32_t(4)); }); });
for (Walk t215419(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t215419.next();) { const Value t215420 = listOf(t215419.now()); Value u_86789 = element(t215420, 0.0); Value v_86790 = element(t215420, 1.0);
(void)({ const Value t215421 = P14_86785; ({ const Value t215422[] = {({ const Value t215423 = D9_86784; ({ const Value t215424[] = {({ const Value t215427 = ({ const Value t215425 = D9_86784; ({ const Value t215426[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t215425, NM(40), SITE(134491), t215426, uint32_t(3)); }); }); ({ const Value t215428[] = {Value(function(w14865, "", 1, {u_86789, v_86790}, 2))}; invoke(t215427, NM(41), SITE(134492), t215428, uint32_t(1)); }); })}; invoke(t215423, NM(584), SITE(134493), t215424, uint32_t(1)); }); }), TX(2466), Value(0.8)}; invoke(t215421, NM(166), SITE(134494), t215422, uint32_t(3)); }); });
}
Value C4_86788 = ({ const Value t215429 = D9_86784; ({ const Value t215430[] = {TX(13154)}; invoke(t215429, NM(584), SITE(134495), t215430, uint32_t(1)); }); });
(void)({ const Value t215431 = P14_86785; ({ const Value t215432[] = {C4_86788, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t215431, NM(166), SITE(134496), t215432, uint32_t(2)); }); });
(void)({ const Value t215433 = P14_86785; ({ const Value t215434[] = {C4_86788, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.5), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t215433, NM(201), SITE(134497), t215434, uint32_t(4)); }); });
(void)({ const Value t215435 = P14_86785; ({ const Value t215436[] = {C4_86788, Value(0.4), TX(1414), Value(0.8)}; invoke(t215435, NM(168), SITE(134498), t215436, uint32_t(4)); }); });
(void)({ const Value t215437 = P14_86785; ({ const Value t215438[] = {({ const Value t215439 = D9_86784; ({ const Value t215440[] = {TX(13155), Value(false)}; invoke(t215439, NM(584), SITE(134499), t215440, uint32_t(2)); }); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t215437, NM(168), SITE(134500), t215438, uint32_t(4)); }); });
(void)({ const Value t215441 = P14_86785; ({ const Value t215442[] = {({ const Value t215443 = D9_86784; ({ const Value t215444[] = {TX(13156), Value(false)}; invoke(t215443, NM(584), SITE(134501), t215444, uint32_t(2)); }); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t215441, NM(168), SITE(134502), t215442, uint32_t(4)); }); });
return undefined;
}
// door 129692
Value w14875(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86826 = c[0]; 
(void)({ const Value t215603 = D9_86826; ({ const Value t215604[] = {({ const Value t215605 = D9_86826; ({ const Value t215606[] = {Value(0.0), Value(60.0)}; invoke(t215605, NM(1150), SITE(134576), t215606, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.55), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.08)})})}; invoke(t215603, NM(201), SITE(134577), t215604, uint32_t(2)); }); });
(void)({ const Value t215607 = D9_86826; ({ const Value t215608[] = {TX(13023), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t215607, NM(168), SITE(134578), t215608, uint32_t(4)); }); });
Value I2_86827 = TX(13174);
(void)({ const Value t215609 = D9_86826; ({ const Value t215610[] = {I2_86827, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t215609, NM(166), SITE(134579), t215610, uint32_t(2)); }); });
(void)({ const Value t215611 = D9_86826; ({ const Value t215612[] = {I2_86827, listed({listed({Value(0.0), TX(1414), Value(0.62)}), listed({Value(0.7), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t215611, NM(201), SITE(134580), t215612, uint32_t(2)); }); });
(void)({ const Value t215613 = D9_86826; ({ const Value t215614[] = {I2_86827, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t215613, NM(313), SITE(134581), t215614, uint32_t(4)); }); });
(void)({ const Value t215615 = D9_86826; ({ const Value t215616[] = {({ const Value t215617 = D9_86826; ({ const Value t215618[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t215617, NM(212), SITE(134582), t215618, uint32_t(5)); }); }), TX(1414)}; invoke(t215615, NM(166), SITE(134583), t215616, uint32_t(2)); }); });
(void)({ const Value t215619 = D9_86826; ({ const Value t215620[] = {({ const Value t215621 = D9_86826; ({ const Value t215622[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t215621, NM(212), SITE(134584), t215622, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t215619, NM(313), SITE(134585), t215620, uint32_t(4)); }); });
(void)({ const Value t215623 = D9_86826; ({ const Value t215624[] = {({ const Value t215625 = D9_86826; ({ const Value t215626[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t215625, NM(212), SITE(134586), t215626, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t215623, NM(166), SITE(134587), t215624, uint32_t(4)); }); });
for (Walk t215627(listed({Value(22.0), Value(24.4)})); t215627.next();) { Value h4_86828 = t215627.now();
(void)({ const Value t215628 = D9_86826; ({ const Value t215629[] = {listed({listed({Value(22.0), h4_86828}), listed({Value(60.0), h4_86828})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t215628, NM(168), SITE(134588), t215629, uint32_t(4)); }); });
}
(void)({ const Value t215630[] = {D9_86826, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_3922, undefined, t215630, uint32_t(6)); });
return undefined;
}
// mix12 130605
Value w14944(const Call& c) { (void)c;     Value a2_87080 = c[0]; Value b_87081 = c[1]; Value t_87082 = c[2]; 
return ({ const Value t216733 = a2_87080; ({ const Value t216734[] = {Value(function(w14945, "", 2, {b_87081, t_87082}, 2))}; invoke(t216733, NM(41), SITE(135368), t216734, uint32_t(1)); }); });
}
// function 130711
Value w14956(const Call& c) { (void)c;   const Value x_87120 = c.fn->held_()[0];  Value a2_87146 = c[0]; Value b_87147 = c[1]; Value r_87148 = c[2]; Value s2_87149 = c[3]; 
if (less(r_87148, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t216917 = x_87120; ({ const Value t216918[] = {add(a2_87146, Value((num(r_87148) * std::cos((-2.9))))), add(b_87147, Value((num(s2_87149) * std::sin((-2.9)))))}; invoke(t216917, NM(148), SITE(135490), t216918, uint32_t(2)); }); });
(void)({ const Value t216919 = x_87120; ({ const Value t216920[] = {a2_87146, b_87147, r_87148, s2_87149, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t216919, NM(142), SITE(135491), t216920, uint32_t(7)); }); });
return undefined;
}
// thumb 131326
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value o_87352 = c[0]; Value u_87353 = c[1]; 
(void)({ const Value t217229[] = {o_87352, Value(G.STAND2_4002), Value((-1.0)), Value((-3.0)), TX(752), TX(2095)}; call(G.pose2_4018, undefined, t217229, uint32_t(6)); });
Value s2_87354 = ({ const Value t217230[] = {Value((num(u_87353) * 4.0))}; call(G.ease9_3985, undefined, t217230, uint32_t(1)); });
(void)({ const Value t217232 = ({ const Value t217231[] = {Value(0.05), Value(0.5), s2_87354}; call(G.mix13_3984, undefined, t217231, uint32_t(3)); }); put(o_87352, Value(11.0), t217232); t217232; });
(void)({ const Value t217234 = ({ const Value t217233[] = {Value((-0.62)), Value(0.04), s2_87354}; call(G.mix13_3984, undefined, t217233, uint32_t(3)); }); put(o_87352, Value(12.0), t217234); t217234; });
return undefined;
}
// thick 133336
double f15133(Value i_88195, Value n3_88189) { 
return (0.022 + ({ double t220024 = (0.05 * Jmin(1.0, (num(i_88195) / 3.0))); (t220024 * Jmin(1.0, ((((num(n3_88189) - 1.0) - num(i_88195)) / 1.5) + 0.4))); }));
}
// function 134304
Value w15202(const Call& c) { Globals& G = *now_; (void)c;     Value v_88806 = c[0]; 
return ({ const Value t221534[] = {Value(Jround(num(v_88806))), Value(0.0), Value(255.0)}; call(G.clamp19_4059, undefined, t221534, uint32_t(3)); });
}
// function 135134
Value w15280(const Call& c) { (void)c;     Value c2_89152 = c[0]; 
return Value(equal(get(get(c2_89152, NM(1150), SITE(140530)), NM(3346), SITE(140531)), Value(5.0)));
}
// own6 135253
Value w15317(const Call& c) { Globals& G = *now_; (void)c;     Value i_89201 = c[0]; 
Value v_89202 = element(call(G.all5_4110, undefined, nullptr, uint32_t(0)), i_89201);
return (equal(Value(kindOf(v_89202)), TX(88)) ? ({ const Value t222839[] = {v_89202}; call(G.clean2_4111, undefined, t222839, uint32_t(1)); }) : TX(26));
}
// function 135337
Value w15323(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_89208 = c.fn->held_()[0];  Value e_89209 = c[0]; 
Value b_89210 = ({ const Value t222854 = get(e_89209, NM(3357), SITE(140681)); ({ const Value t222855[] = {TX(13390)}; invoke(t222854, NM(3358), SITE(140682), t222855, uint32_t(1)); }); });
if (truthy(({ Value t222857; t222857 = get(({ const Value t222858 = b_89210; if (t222858.none()) goto L222856; get(t222858, NM(2256), SITE(140683)); }), NM(21), SITE(140684)); L222856: t222857; }))) {
{
(void)({ const Value t222859 = get(app_89208, NM(1497), SITE(140685)); ({ const Value t222860[] = {TX(13391), get(get(b_89210, NM(2256), SITE(140686)), NM(21), SITE(140687))}; invoke(t222859, NM(162), SITE(140688), t222860, uint32_t(2)); }); });
(void)({ const Value t222861 = self; ({ const Value t222862[] = {get(self, NM(92), SITE(140689))}; invoke(t222861, NM(350), SITE(140690), t222862, uint32_t(1)); }); });
}
} else {
if (truthy(b_89210)) {
{
(void)({ const Value t222863 = app_89208; ({ const Value t222864[] = {Value(num(get(get(b_89210, NM(2256), SITE(140691)), NM(92), SITE(140692))))}; invoke(t222863, NM(899), SITE(140693), t222864, uint32_t(1)); }); });
(void)({ const Value t222865 = self; ({ const Value t222866[] = {Value(num(get(get(b_89210, NM(2256), SITE(140694)), NM(92), SITE(140695))))}; invoke(t222865, NM(350), SITE(140696), t222866, uint32_t(1)); }); });
}
}
}
return undefined;
}
// at14 135379
Value w15327(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t222900 = get(self, NM(212), SITE(140754)); ({ const Value t222901[] = {TX(13394)}; invoke(t222900, NM(2264), SITE(140755), t222901, uint32_t(1)); }); });
}
// function 136889
Value w15517(const Call& c) { (void)c;     Value e_89747 = c[0]; 
return Value((({ double t225142 = ({ double t225139 = ({ Value t225136 = ({ const Value t225132 = e_89747; ({ const Value t225133[] = {TX(1781), TX(198), TX(13547)}; invoke(t225132, NM(6), SITE(142851), t225133, uint32_t(3)); }); }); (num(t225136) * (truthy(({ const Value t225134 = e_89747; ({ const Value t225135[] = {TX(143)}; invoke(t225134, NM(6), SITE(142852), t225135, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t225139 * num(({ const Value t225137 = e_89747; ({ const Value t225138[] = {Value(6.0), Value(14.0)}; invoke(t225137, NM(357), SITE(142853), t225138, uint32_t(2)); }); }))); }); (t225142 * num(({ const Value t225140 = e_89747; ({ const Value t225141[] = {Value(55.0), Value(230.0)}; invoke(t225140, NM(374), SITE(142854), t225141, uint32_t(2)); }); }))); }) * 0.5));
}
// function 136894
Value w15522(const Call& c) { (void)c;     Value e_89752 = c[0]; 
return Value((({ double t225181 = ({ double t225178 = ({ bool t225176 = (less(get(e_89752, NM(167), SITE(142872)), Value(900.0), 1) && less(get(e_89752, NM(167), SITE(142873)), Value(1950.0), 0)); (double(t225176) * num(({ const Value t225174 = e_89752; ({ const Value t225175[] = {TX(1835)}; invoke(t225174, NM(6), SITE(142874), t225175, uint32_t(1)); }); }))); }); (t225178 * num(({ Value t225177 = get(e_89752, NM(3472), SITE(142875)); add(t225177, get(e_89752, NM(3473), SITE(142876))); }))); }); (t225181 * num(add(Value(0.3), ({ const Value t225179 = e_89752; ({ const Value t225180[] = {Value(250.0), Value(125.0)}; invoke(t225179, NM(374), SITE(142877), t225180, uint32_t(2)); }); })))); }) * 0.8));
}
// function 136936
Value w15560(const Call& c) { Globals& G = *now_; (void)c;     Value e_89790 = c[0]; 
return Value(({ double t225457 = ({ Value t225454 = ({ const Value t225451[] = {e_89790, TX(13569), TX(1887), TX(13570)}; call(G.at11_4146, undefined, t225451, uint32_t(4)); }); (num(t225454) * num(({ const Value t225452 = e_89790; ({ const Value t225453[] = {Value((-2.0)), Value(3.0)}; invoke(t225452, NM(357), SITE(143005), t225453, uint32_t(2)); }); }))); }); (t225457 * num((equal(get(e_89790, NM(355), SITE(143007)), TX(13570)) ? Value(0.7) : ({ const Value t225455 = e_89790; ({ const Value t225456[] = {Value(275.0), Value(105.0)}; invoke(t225455, NM(374), SITE(143006), t225456, uint32_t(2)); }); })))); }));
}
// function 137027
Value w15645(const Call& c) { Globals& G = *now_; (void)c;     Value e_89875 = c[0]; 
return Value((({ double t226088 = ({ Value t226084 = ({ const Value t226081[] = {e_89875, TX(2022), TX(7508), TX(13570), TX(13604), TX(13571), TX(1887)}; call(G.at11_4146, undefined, t226081, uint32_t(7)); }); (num(t226084) * num(add(({ const Value t226082 = e_89875; ({ const Value t226083[] = {Value(1600.0)}; invoke(t226082, NM(183), SITE(143287), t226083, uint32_t(1)); }); }), Value(0.4)))); }); (t226088 * num(({ Value t226087 = ({ const Value t226085[] = {e_89875, Value(6.0), Value(9.0)}; call(G.hours_4147, undefined, t226085, uint32_t(3)); }); add(t226087, Value((0.8 * num(({ const Value t226086[] = {e_89875, Value(15.5), Value(18.4)}; call(G.hours_4147, undefined, t226086, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 137160
Value w15718(const Call& c) { (void)c;     Value e_89956 = c[0]; 
return Value(({ double t226404 = ({ Value t226401 = ({ const Value t226395 = e_89956; ({ const Value t226396[] = {TX(1835), TX(1781), TX(40), TX(13547)}; invoke(t226395, NM(6), SITE(143439), t226396, uint32_t(4)); }); }); (num(t226401) * ({ double t226400 = ({ double t226398 = ({ double t226397 = (num(get(e_89956, NM(3473), SITE(143440))) * 2.6); (t226397 + (num(get(e_89956, NM(3472), SITE(143441))) * 2.2)); }); (t226398 + (0.25 * num(get(e_89956, NM(231), SITE(143442))))); }); (t226400 + ({ double t226399 = (truthy(get(e_89956, NM(1309), SITE(143443))) ? 0.9 : 0.0); (t226399 * num(get(e_89956, NM(231), SITE(143444)))); })); })); }); (t226404 * num(({ const Value t226402 = e_89956; ({ const Value t226403[] = {Value(60.0), Value(200.0)}; invoke(t226402, NM(374), SITE(143445), t226403, uint32_t(2)); }); }))); }));
}
// function 137218
Value w15773(const Call& c) { (void)c;     Value e_90011 = c[0]; 
return Value((({ Value t226813 = ({ const Value t226809 = e_90011; ({ const Value t226810[] = {TX(7512), TX(1781)}; invoke(t226809, NM(6), SITE(143658), t226810, uint32_t(2)); }); }); (num(t226813) * num(({ const Value t226811 = e_90011; ({ const Value t226812[] = {Value((-1.0)), Value(4.0)}; invoke(t226811, NM(357), SITE(143659), t226812, uint32_t(2)); }); }))); }) * 1.4));
}
// function 137262
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value e_90052 = c[0]; 
return Value((({ Value t227077 = ({ const Value t227068 = e_90052; ({ const Value t227069[] = {TX(175), TX(1835)}; invoke(t227068, NM(6), SITE(143810), t227069, uint32_t(2)); }); }); (num(t227077) * ({ double t227076 = ({ Value t227072 = ({ const Value t227070[] = {get(e_90052, NM(82), SITE(143811)), Value(5.7), Value(5.95)}; call(G.up4_4166, undefined, t227070, uint32_t(3)); }); (num(t227072) * (1.0 - num(({ const Value t227071[] = {get(e_90052, NM(82), SITE(143812)), Value(6.4), Value(6.7)}; call(G.up4_4166, undefined, t227071, uint32_t(3)); })))); }); (t227076 + ({ Value t227075 = ({ const Value t227073[] = {get(e_90052, NM(82), SITE(143813)), Value(17.2), Value(17.5)}; call(G.up4_4166, undefined, t227073, uint32_t(3)); }); (num(t227075) * (1.0 - num(({ const Value t227074[] = {get(e_90052, NM(82), SITE(143814)), Value(18.6), Value(18.9)}; call(G.up4_4166, undefined, t227074, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 137907
Value w15935(const Call& c) { (void)c;   const Value i_90398 = c.fn->held_()[0]; const Value T4_90399 = c.fn->held_()[1];  Value q3_90413 = c[0]; 
return Value(((equal(get(q3_90413, NM(149), SITE(145131)), TX(13644)) && ({ double t228592 = std::fabs(({ Value t228591 = get(q3_90413, NM(64), SITE(145132)); (num(t228591) - num(get(i_90398, NM(64), SITE(145133)))); })); (t228592 < (num(get(T4_90399, NM(151), SITE(145134))) / 2.0)); })) && ({ Value t228593 = get(q3_90413, NM(88), SITE(145135)); less(t228593, Value((num(get(i_90398, NM(88), SITE(145136))) - 60.0)), 1); })));
}
// clock6 139123
Value w16056(const Call& c) { (void)c;      
return Value((num(({ const Value t230367 = global(NM(491), SITE(146823)); invoke(t230367, NM(919), SITE(146824), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 139414
Value w16101(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_91064 = c[0]; 
return Value((1.0 + (({ Value t230752 = get(get(self, NM(162), SITE(147170)), NM(1022), SITE(147171)); (num(t230752) * num(get(c2_91064, NM(1022), SITE(147172)))); }) * 2.5)));
}
// function 139422
Value w16104(const Call& c) { (void)c;   const Value g_91067 = c.fn->held_()[0];  Value v_91068 = c[0]; 
return element(v_91068, g_91067);
}
// setCar 139615
Value w16144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91163 = c[0]; Value car3_91164 = c[1]; 
if (!equal(i_91163, get(self, NM(92), SITE(147387)))) {
{
(void)({ const Value t231021 = Value(array()); set(self, NM(2088), t231021, SITE(147388)); t231021; });
(void)({ const Value t231022 = Value(array()); set(self, NM(1252), t231022, SITE(147389)); t231022; });
(void)({ const double t231023 = 0.0; set(self, NM(288), Value(t231023), SITE(147390)); t231023; });
(void)({ const Value t231024 = get(self, NM(737), SITE(147391)); invoke(t231024, NM(161), SITE(147392), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231025 = i_91163; set(self, NM(92), t231025, SITE(147393)); t231025; });
(void)({ const Value t231026 = car3_91164; set(self, NM(910), t231026, SITE(147394)); t231026; });
(void)({ const Value t231034 = ({ const Value t231033 = ({ Value t231028; t231028 = ({ const Value t231029 = car3_91164; if (t231029.none()) goto L231027; get(t231029, NM(2200), SITE(147395)); }); L231027: t231028; }); truthy(t231033) ? t231033 : ({ Value t231031; t231031 = ({ const Value t231032 = car3_91164; if (t231032.none()) goto L231030; get(t231032, NM(1849), SITE(147396)); }); L231030: t231031; }); }); set(self, NM(2000), t231034, SITE(147397)); t231034; });
(void)({ const Value t231035 = get(self, NM(2141), SITE(147398)); ({ const Value t231036[] = {i_91163, ({ Obj* t231037 = object(2); copyInto(t231037, car3_91164); t231037->put(NM(1415), null); Value{t231037}; })}; invoke(t231035, NM(2203), SITE(147399), t231036, uint32_t(2)); }); });
if (truthy(get(self, NM(64), SITE(147400)))) {
(void)({ const bool t231038 = true; set(get(self, NM(64), SITE(147401)), NM(2260), Value(t231038), SITE(147402)); t231038; });
}
Value d_91165 = get(self, NM(2000), SITE(147403));
if (truthy(d_91165)) {
{
(void)({ const Value t231041 = ({ const Value t231039 = get(d_91165, NM(29), SITE(147404)); ({ const Value t231040[] = {Value(function(w16145, "", 2, {d_91165}, 2))}; invoke(t231039, NM(41), SITE(147405), t231040, uint32_t(1)); }); }); set(self, NM(1779), t231041, SITE(147406)); t231041; });
(void)({ const Value t231046 = listed({Value((num(({ const Value t231042 = global(NM(39), SITE(147407)); ({ Arr* t231043 = array(1); spread(t231043, get(self, NM(1779), SITE(147408))); const Value t231043r = invoke(t231042, NM(260), SITE(147409), t231043->a, uint32_t(t231043->n)); keep(t231043); t231043r; }); })) * 1.12)), Value((num(({ const Value t231044 = global(NM(39), SITE(147410)); ({ Arr* t231045 = array(1); spread(t231045, get(d_91165, NM(29), SITE(147411))); const Value t231045r = invoke(t231044, NM(260), SITE(147412), t231045->a, uint32_t(t231045->n)); keep(t231045); t231045r; }); })) * 1.12))}); set(self, NM(38), t231046, SITE(147413)); t231046; });
}
}
return undefined;
}
// warm 142032
Value w16351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3333), SITE(150411)))) {
(void)({ const Value t234265 = ({ const Value t234263 = global(NM(2773), SITE(150412)); ({ const Value t234264[] = {G.ride_exports_3788}; invoke(t234263, NM(2774), SITE(150413), t234264, uint32_t(1)); }); }); ({ const Value t234266[] = {Value(function(w16352, "", 1, {self}, 2)), Value(function(w16353, "", 0, {}, 2))}; invoke(t234265, NM(1200), SITE(150414), t234266, uint32_t(2)); }); });
}
return undefined;
}
// movesText 144048
Value w16536(const Call& c) { Globals& G = *now_; (void)c;     Value l_92897 = c[0]; 
return ({ const Value t236038 = ({ const Value t236036 = ({ const Value t236035[] = {l_92897}; call(G.added_4401, undefined, t236035, uint32_t(1)); }); ({ const Value t236037[] = {Value(function(w16537, "", 1, {}, 2))}; invoke(t236036, NM(41), SITE(152269), t236037, uint32_t(1)); }); }); ({ const Value t236039[] = {TX(2701)}; invoke(t236038, NM(42), SITE(152270), t236039, uint32_t(1)); }); });
}
// function 144048
Value w16537(const Call& c) { Globals& G = *now_; (void)c;     const Value t236040 = listOf(c[0]); Value k_92898 = element(t236040, 0.0); Value v_92899 = element(t236040, 1.0); 
return glue({({ const Value t236041[] = {k_92898}; call(G.cap2_4397, undefined, t236041, uint32_t(1)); }), TX(190), ({ const Value t236042[] = {v_92899}; call(G.plus_4402, undefined, t236042, uint32_t(1)); })});
}
// finance 144917
Value w16739(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93199 = c[0]; Value id_93200 = c[1]; 
(void)({ const Value t236690[] = {s2_93199}; call(G.free2_4494, undefined, t236690, uint32_t(1)); });
Value l_93201 = ({ const Value t236691 = get(s2_93199, NM(1691), SITE(152772)); ({ const Value t236692[] = {Value(function(w16740, "", 1, {id_93200}, 2))}; invoke(t236691, NM(332), SITE(152773), t236692, uint32_t(1)); }); });
(void)({ const Value t236693[] = {l_93201, TX(13965)}; call(G.need2_4493, undefined, t236693, uint32_t(2)); });
(void)({ const Value t236694[] = {Value((((less(get(l_93201, NM(497), SITE(152774)), Value(12000.0), 3) && less(get(s2_93199, NM(18), SITE(152775)), Value(40.0), 3)) && !truthy(get(s2_93199, NM(1887), SITE(152776)))) && !({ Value t236696 = get(get(s2_93199, NM(1852), SITE(152777)), NM(3693), SITE(152778)); less(t236696, ({ const Value t236695[] = {s2_93199}; call(G.stamp2_4429, undefined, t236695, uint32_t(1)); }), 1); }))), TX(13996)}; call(G.need2_4493, undefined, t236694, uint32_t(2)); });
(void)({ const Value t236697[] = {Value(less(lengthOf(get(s2_93199, NM(1375), SITE(152779)), SITE(152780)), Value(4.0), 0)), TX(13973)}; call(G.need2_4493, undefined, t236697, uint32_t(2)); });
Value down5_93202 = ({ const Value t236698[] = {Value((num(get(l_93201, NM(497), SITE(152781))) * 0.35))}; call(G.round52_4334, undefined, t236698, uint32_t(1)); }); double rest5_93203 = (num(get(l_93201, NM(497), SITE(152782))) - num(down5_93202));
(void)({ const Value t236699[] = {s2_93199, down5_93202}; call(G.cash_4496, undefined, t236699, uint32_t(2)); });
(void)({ const Value t236700 = made(SHAPE(2316), {Value(Jround((rest5_93203 * 1.12))), Value(rest5_93203), Value(Jround((rest5_93203 * 0.006))), get(get(l_93201, NM(910), SITE(152783)), NM(1), SITE(152784))}); set(s2_93199, NM(1887), t236700, SITE(152785)); t236700; });
(void)f4660(s2_93199, Value(rest5_93203), TX(2817));
(void)({ const Value t236701 = G.A2_4497; ({ const Value t236702[] = {s2_93199, id_93200}; invoke(t236701, NM(1994), SITE(152786), t236702, uint32_t(2)); }); });
(void)({ const Value t236703[] = {s2_93199, glue({({ const Value t236704[] = {Value(rest5_93203)}; call(G.money_4333, undefined, t236704, uint32_t(1)); }), TX(13997), ({ const Value t236705[] = {get(get(s2_93199, NM(1887), SITE(152787)), NM(1826), SITE(152788))}; call(G.money_4333, undefined, t236705, uint32_t(1)); }), TX(13998)})}; call(G.note_4400, undefined, t236703, uint32_t(2)); });
return undefined;
}
// set 145153
Value w16761(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93293 = c[0]; Value id_93294 = c[1]; Value k_93295 = c[2]; Value v_93296 = c[3]; 
Value e_93297 = get(s2_93293, NM(1934), SITE(153030)); Value c2_93298 = (truthy(e_93297) ? ({ const Value t237075[] = {s2_93293}; call(G.carOf_4512, undefined, t237075, uint32_t(1)); }) : ({ const Value t237076[] = {s2_93293, id_93294}; call(G.own7_4430, undefined, t237076, uint32_t(2)); }));
(void)({ const Value t237077[] = {({ const Value t237083 = ({ const Value t237079 = ({ const Value t237078 = c2_93298; !truthy(t237078) ? t237078 : Value((!truthy(e_93297) || equal(get(e_93297, NM(1717), SITE(153031)), TX(3093)))); }); !truthy(t237079) ? t237079 : Value(!truthy(get(c2_93298, NM(1878), SITE(153032)))); }); !truthy(t237083) ? t237083 : Value(!truthy(({ Value t237081; t237081 = ({ const Value t237082 = e_93297; if (t237082.none()) goto L237080; get(t237082, NM(1015), SITE(153033)); }); L237080: t237081; }))); }), TX(14049)}; call(G.need2_4493, undefined, t237077, uint32_t(2)); });
Value l_93299 = element(({ const Value t237084[] = {c2_93298}; call(G.tuneLimits_4526, undefined, t237084, uint32_t(1)); }), k_93295);
(void)({ const Value t237085[] = {({ const Value t237088 = l_93299; !truthy(t237088) ? t237088 : ({ const Value t237086 = listed({TX(4263), TX(4539)}); ({ const Value t237087[] = {k_93295}; invoke(t237086, NM(249), SITE(153034), t237087, uint32_t(1)); }); }); }), TX(14050)}; call(G.need2_4493, undefined, t237085, uint32_t(2)); });
(void)({ const Value t237092 = ({ Obj* t237089 = object(2); copyInto(t237089, get(c2_93298, NM(162), SITE(153035))); { const Name k_ = nameOf(k_93295); t237089->put(k_, ({ const Value t237090[] = {({ const Value t237091[] = {Value(num(v_93296)), element(l_93299, 0.0), element(l_93299, 1.0)}; call(G.clamp29_4329, undefined, t237091, uint32_t(3)); })}; call(G.r2_4330, undefined, t237090, uint32_t(1)); })); } Value{t237089}; }); set(c2_93298, NM(162), t237092, SITE(153036)); t237092; });
if (truthy(({ Value t237094; t237094 = ({ const Value t237095 = e_93297; if (t237095.none()) goto L237093; get(t237095, NM(1955), SITE(153037)); }); L237093: t237094; }))) {
(void)({ const Value t237099 = ({ const Value t237096[] = {e_93297, ({ const Value t237097[] = {c2_93298, get(e_93297, NM(1320), SITE(153038)), ({ const Value t237098[] = {e_93297}; call(G.groundOf_4424, undefined, t237098, uint32_t(1)); })}; call(G.expected_4426, undefined, t237097, uint32_t(3)); })}; call(G.clampDial_4527, undefined, t237096, uint32_t(2)); }); set(e_93297, NM(1956), t237099, SITE(153039)); t237099; });
}
return undefined;
}
// function 146744
Value w16930(const Call& c) { (void)c;   const Value s2_93663 = c.fn->held_()[0];  Value k2_93674 = c[0]; 
return element(get(s2_93663, NM(57), SITE(154601)), k2_93674);
}
// function 146744
Value w16932(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93663 = c.fn->held_()[0];  Value k2_93676 = c[0]; 
return Value((equal(get(element(G.GEAR_4431, k2_93676), NM(889), SITE(154603)), TX(2726)) && !truthy(element(get(s2_93663, NM(57), SITE(154604)), k2_93676))));
}
// trap 146822
Value w16996(const Call& c) { Globals& G = *now_; (void)c;     Value i_93778 = c[0]; 
return element(get(element(G.T3_4349, i_93778), NM(1907), SITE(154983)), 2.0);
}
// rival 147091
Value w17041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t239417 = get(self, NM(3339), SITE(155475)); needObject(t239417); Value S37_93890 = get(t239417, NM(575), SITE(155476)); Value cars6_93891 = get(t239417, NM(1375), SITE(155477)); Value track3_93892 = get(t239417, NM(1415), SITE(155478)); Value describe2_93893 = get(t239417, NM(3365), SITE(155479)); Value run9_93894 = get(get(S37_93890, NM(2191), SITE(155480)), NM(311), SITE(155481)); Value t_93895 = ({ Value t239419; t239419 = ({ const Value t239420 = run9_93894; if (t239420.none()) goto L239418; get(t239420, NM(2003), SITE(155482)); }); L239418: t239419; });
if (!truthy(t_93895)) {
return null;
}
Value c2_93896 = element(cars6_93891, get(t_93895, NM(92), SITE(155483))); Value tr_93897 = ({ const Value t239421[] = {get(t_93895, NM(92), SITE(155484))}; call(track3_93892, undefined, t239421, uint32_t(1)); }); Value car3_93898 = ({ Obj* t239422 = object(1); copyInto(t239422, ({ const Value t239423[] = {get(t_93895, NM(92), SITE(155485)), TX(15)}; call(describe2_93893, undefined, t239423, uint32_t(2)); })); Value{t239422}; }); Value g_93899 = f4485(get(c2_93896, NM(962), SITE(155486)), MISSING); Value end_93900 = ({ Value t239424 = get(tr_93897, NM(1704), SITE(155487)); add(t239424, get(tr_93897, NM(2236), SITE(155488))); }); Value go4_93901 = ({ const Value t239425 = g_93899; ({ const Value t239426[] = {Value(function(w17042, "", 1, {}, 2))}; invoke(t239425, NM(480), SITE(155489), t239426, uint32_t(1)); }); }); double t0_93902 = (less(go4_93901, Value(0.0), 1) ? ((num(go4_93901) - ({ double t239428 = (num(element(g_93899, go4_93901)) - 0.305); (t239428 / Jmax(0.000001, ({ Value t239427 = element(g_93899, go4_93901); (num(t239427) - num(element(g_93899, (num(go4_93901) - 1.0)))); }))); })) / 10.0) : 0.0); double base9_93903 = (num(({ const Value t239429[] = {g_93899, get(tr_93897, NM(1704), SITE(155490))}; call(G.crossing_4121, undefined, t239429, uint32_t(2)); })) - t0_93902); Value et_93904 = ({ const Value t239431 = ({ const Value t239430 = get(t_93895, NM(1954), SITE(155491)); !t239430.none() ? t239430 : get(t_93895, NM(1956), SITE(155492)); }); !t239431.none() ? t239431 : Value(base9_93903); }); double k_93905 = (base9_93903 / num(et_93904)); Value pos_93906 = Value(array());
{ double n3_93913 = 0.0;
for (; (n3_93913 < 1800.0); (n3_93913 = (n3_93913 + 1.0))) {
{
Value p_93914 = ({ const Value t239433[] = {g_93899, Value((Jmax(0.0, (t0_93902 + (({ double t239434 = (n3_93913 / 10.0); (t239434 - num(get(t_93895, NM(1449), SITE(155493)))); }) * k_93905))) * 10.0))}; call(G.along2_4119, undefined, t239433, uint32_t(2)); });
(void)({ const Value t239435 = pos_93906; ({ const Value t239436[] = {p_93914}; invoke(t239435, NM(5), SITE(155494), t239436, uint32_t(1)); }); });
if (less(p_93914, (looseEqual(get(t_93895, NM(1954), SITE(155497)), null) ? Value((num(get(tr_93897, NM(1704), SITE(155495))) * 0.4)) : get(tr_93897, NM(1704), SITE(155496))), 3)) {
break;
}
}
} }
Value all6_93907 = (looseEqual(get(t_93895, NM(1954), SITE(155500)), null) ? f4490(pos_93906, Value((num(get(tr_93897, NM(1704), SITE(155498))) * 0.4)), end_93900) : f4490(pos_93906, get(tr_93897, NM(1704), SITE(155499)), end_93900)); Value own8_93908 = ({ Obj* t239437 = object(3); copyInto(t239437, car3_93898); t239437->put(NM(1784), get(get(c2_93896, NM(1150), SITE(155501)), NM(1784), SITE(155502))); t239437->put(NM(2192), get(c2_93896, NM(2192), SITE(155503))); Value{t239437}; }); Value v_93909 = ({ Value t239438 = get(own8_93908, NM(2192), SITE(155504)); Value t239439 = get(c2_93896, NM(2239), SITE(155505)); f4492(own8_93908, t239438, t239439, all6_93907, get(tr_93897, NM(1704), SITE(155506))); }); Value d_93910 = ({ const Value t239440 = self; ({ const Value t239441[] = {run9_93894}; invoke(t239440, NM(835), SITE(155507), t239441, uint32_t(1)); }); }); Value x_93911 = (looseEqual(get(t_93895, NM(1954), SITE(155509)), null) ? null : add(({ const Value t239442[] = {all6_93907, get(tr_93897, NM(1704), SITE(155508))}; call(G.crossing_4121, undefined, t239442, uint32_t(2)); }), d_93910));
return made(SHAPE(2395), {get(t_93895, NM(18), SITE(155510)), all6_93907, get(t_93895, NM(92), SITE(155511)), d_93910, x_93911, (looseEqual(get(t_93895, NM(1954), SITE(155513)), null) ? Value((num(get(tr_93897, NM(1704), SITE(155512))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2396), {get(t_93895, NM(92), SITE(155514)), ({ Value t239445 = get(own8_93908, NM(1782), SITE(155515)); add(t239445, Value(({ Value t239444 = get(c2_93896, NM(2239), SITE(155516)); (num(t239444) * ({ Value t239443 = get(own8_93908, NM(1783), SITE(155517)); (num(t239443) - num(get(own8_93908, NM(1782), SITE(155518)))); })); }))); }), all6_93907, get(v_93909, NM(28), SITE(155519)), get(v_93909, NM(1785), SITE(155520)), d_93910})});
}
// function 147770
Value w17098(const Call& c) { (void)c;   const Value c2_94010 = c.fn->held_()[0];  Value p_94011 = c[0]; 
return ({ const Value t239701 = p_94011; ({ const Value t239702[] = {Value(0.0), Value(0.0), Value(function(w17099, "", 1, {c2_94010}, 2)), Value(0.0), Value(0.9)}; invoke(t239701, NM(410), SITE(155834), t239702, uint32_t(5)); }); });
}
// rest 148420
Value w17213(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_4653;
}
// lift4 149063
Value w17267(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_94416 = c[0]; Value G15_94417 = c[1]; Value up6_94418 = c[2]; Value near13_94419 = c[3]; Value P14_94420 = c[4]; Value s2_94421 = c[5]; 
if (!truthy(get(P14_94420, NM(626), SITE(156700)))) {
return undefined;
}
double deck4_94422 = ({ double t240758 = G.DECK3_4643; Jmax(t240758, num(({ const Value t240757 = ({ Value t240755; t240755 = ({ const Value t240756 = get(s2_94421, NM(910), SITE(156701)); if (t240756.none()) goto L240754; get(t240756, NM(1126), SITE(156702)); }); L240754: t240755; }); !t240757.none() ? t240757 : up6_94418; }))); }); Value c2_94423 = get(P14_94420, NM(110), SITE(156703)); Value R3_94424 = get(P14_94420, NM(311), SITE(156704));
(void)({ const Value t240759[] = {Value(function(w17268, "", 1, {c2_94423, near13_94419, R3_94424, Value(deck4_94422)}, 2))}; call(floor9_94416, undefined, t240759, uint32_t(1)); });
return undefined;
}
// function 149183
Value w17285(const Call& c) { (void)c;     Value c2_94472 = c[0]; 
return ({ const Value t240888 = get(get(c2_94472, NM(614), SITE(156796)), NM(226), SITE(156797)); ({ const Value t240889[] = {Value(function(w17286, "", 2, {c2_94472}, 2))}; invoke(t240888, NM(12), SITE(156798), t240889, uint32_t(1)); }); });
}
// function 149203
Value w17296(const Call& c) { (void)c;   const Value c2_94485 = c.fn->held_()[0];  Value p_94487 = c[0]; 
(void)({ const Value t240930 = p_94487; ({ const Value t240931[] = {Value(0.02), Value(0.0), Value(function(w17297, "", 1, {}, 2))}; invoke(t240930, NM(410), SITE(156842), t240931, uint32_t(3)); }); });
{ double n3_94489 = 0.0;
for (; (n3_94489 < 3.0); (n3_94489 = (n3_94489 + 1.0))) {
{
Value f3_94490 = ({ Value t240933 = get(c2_94485, NM(104), SITE(156843)); f47(t240933, 0.3, n3_94489, Value(3.0), undefined); });
(void)({ const Value t240934 = p_94487; ({ const Value t240935[] = {Value((0.02 + (0.02 * std::sin(({ double t240936 = (num(get(c2_94485, NM(104), SITE(156844))) * 1.6); (t240936 + (n3_94489 * 2.0)); }))))), Value((0.11 + (num(f3_94490) * 0.3))), Value((0.025 + (num(f3_94490) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_94490) * M_PI))))}; invoke(t240934, NM(288), SITE(156845), t240935, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 149560
Value w17367(const Call& c) { (void)c;     Value q2_94686 = c[0]; 
return listed({q2_94686, TX(2544), Value(0.0), Value(0.2)});
}
// function 149603
Value w17381(const Call& c) { (void)c;      
return Value(1.0);
}
// key 149635
Value w17407(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_4752;
}
// things18 150887
Value w17550(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_95034 = c[0]; 
Value V3_95035 = get(shop2_95034, NM(2101), SITE(157986)); Value P14_95036 = get(shop2_95034, NM(424), SITE(157987));
if (truthy(get(P14_95036, NM(904), SITE(157988)))) {
return Value(array());
}
return listed({(truthy(({ const Value t242421[] = {get(P14_95036, NM(186), SITE(158001)), TX(3942)}; call(G.has7_4737, undefined, t242421, uint32_t(2)); })) ? made(SHAPE(2414), {TX(1324), ({ const Value t242413 = V3_95035; ({ const Value t242414[] = {Value((num(get(P14_95036, NM(110), SITE(157989))) - 1.78))}; invoke(t242413, NM(90), SITE(157990), t242414, uint32_t(1)); }); }), Value(({ Value t242416 = get(V3_95035, NM(67), SITE(157991)); (num(t242416) - ({ double t242415 = (G.HIGH7_4729 - 0.0); (t242415 * num(get(V3_95035, NM(117), SITE(157992)))); })); })), Value((1.26 * num(get(V3_95035, NM(117), SITE(157993))))), Value((0.2 * num(get(V3_95035, NM(117), SITE(157994)))))}) : made(SHAPE(2414), {TX(1324), ({ const Value t242417 = V3_95035; ({ const Value t242418[] = {Value((num(get(P14_95036, NM(225), SITE(157995))) - 0.12))}; invoke(t242417, NM(90), SITE(157996), t242418, uint32_t(1)); }); }), Value(({ Value t242420 = get(V3_95035, NM(67), SITE(157997)); (num(t242420) - ({ double t242419 = G.HIGH7_4729; (t242419 * num(get(V3_95035, NM(117), SITE(157998)))); })); })), Value((0.28 * num(get(V3_95035, NM(117), SITE(157999))))), Value((0.6 * num(get(V3_95035, NM(117), SITE(158000)))))})), made(SHAPE(2414), {TX(619), ({ const Value t242422 = V3_95035; ({ const Value t242423[] = {Value((num(get(P14_95036, NM(110), SITE(158002))) - 1.55))}; invoke(t242422, NM(90), SITE(158003), t242423, uint32_t(1)); }); }), ({ Value t242424 = get(V3_95035, NM(33), SITE(158004)); add(t242424, Value((0.14 * num(get(V3_95035, NM(117), SITE(158005)))))); }), Value((0.9 * num(get(V3_95035, NM(117), SITE(158006))))), Value((0.34 * num(get(V3_95035, NM(117), SITE(158007)))))})});
}
// function 151136
Value w17600(const Call& c) { (void)c;     Value c2_95160 = c[0]; 
return Value((less(get(c2_95160, NM(82), SITE(158251)), Value(1.0), 3) && less(get(c2_95160, NM(82), SITE(158252)), Value(4.0), 0)));
}
// plan 151434
Value w17639(const Call& c) { (void)c;     Value i_95244 = c[0]; Value wide4_95245 = c[1]; Value G15_95246 = c[2]; Value q2_95247 = c[3]; 
Value c2_95248 = get(G15_95246, NM(110), SITE(158406));
return made(SHAPE(2445), {Value(array()), Value(object()), Value((num(c2_95248) - 1.6)), add(c2_95248, Value(1.6)), c2_95248, add(c2_95248, Value(1.2)), Value((num(c2_95248) - 1.6))});
}
// function 151562
Value w17663(const Call& c) { (void)c;     Value p2_95328 = c[0]; 
(void)({ const Value t243301 = p2_95328; ({ const Value t243302[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t243301, NM(288), SITE(158549), t243302, uint32_t(5)); }); });
(void)({ const Value t243303 = p2_95328; ({ const Value t243304[] = {Value(0.0), Value(0.0), Value(0.15), TX(3845), Value(0.0)}; invoke(t243303, NM(94), SITE(158550), t243304, uint32_t(5)); }); });
return undefined;
}
// play 151696
Value w17698(const Call& c) { (void)c;   const Value d_95431 = c.fn->held_()[0];  Value c2_95432 = c[0]; 
return f5258(c2_95432, d_95431);
}
// whoFor 152884
Value w17771(const Call& c) { (void)c;     Value a2_95624 = c[0]; 
Value w_95625 = ({ Value t243846 = made(SHAPE(2454), {element(a2_95624, 3.0), element(a2_95624, 2.0), element(a2_95624, 3.0), element(a2_95624, 3.0)}); element(t243846, element(a2_95624, 0.0)); });
return (equal(w_95625, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_95625);
}
// function 153264
Value w17807(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95701 = c.fn->held_()[0]; const bool sit2_95705 = truthy(c.fn->held_()[1]); const Value u_95703 = c.fn->held_()[2];  Value p2_95707 = c[0]; 
(void)({ const Value t244007 = p2_95707; ({ const Value t244008[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t244007, NM(289), SITE(158988), t244008, uint32_t(3)); }); });
(void)({ const Value t244009[] = {p2_95707, made(SHAPE(2465), {t_95701, (sit2_95705 ? TX(856) : TX(52)), Value(((less(u_95703, Value(0.0), 1) && less(u_95703, Value(1.0), 0)) ? (num(t_95701) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_95701), 3.0) < 1.5))})}; call(G.dog_1385, undefined, t244009, uint32_t(2)); });
return undefined;
}
// function 154694
Value w18050(const Call& c) { (void)c;   const Value P14_96339 = c.fn->held_()[0];  Value p2_96380 = c[0]; 
return f4955(p2_96380, P14_96339, undefined);
}
// haggle 155400
Value w18183(const Call& c) { Globals& G = *now_; (void)c;     Value d_96735 = c[0]; 
return made(SHAPE(2447), {({ Value t247178 = made(SHAPE(962), {TX(15261), TX(15262), TX(15263), TX(15264)}); element(t247178, get(d_96735, NM(65), SITE(161957))); }), listed({({ const Value t247179[] = {d_96735, Value(function(w18184, "", 1, {d_96735}, 2)), Value(15.6)}; call(G.scene2_4930, undefined, t247179, uint32_t(3)); })})});
}
// function 157344
Value w18429(const Call& c) { (void)c;   const Value q2_97742 = c.fn->held_()[0];  Value p_97748 = c[0]; 
return ({ const Value t249880 = p_97748; ({ const Value t249881[] = {Value(0.02), Value(0.016), Value(function(w18430, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_97742))))}; invoke(t249880, NM(410), SITE(163999), t249881, uint32_t(4)); }); });
}
// tarmac2 158389
Value w18587(const Call& c) { Globals& G = *now_; (void)c;     Value p_98371 = c[0]; Value w_98372 = c[1]; Value t251290 = c[2]; if (t251290.undef()) t251290 = TX(15713); Value c2_98373 = t251290; Value t251291 = c[3]; if (t251291.undef()) t251291 = Value(G.BACK5_5099); Value y_98374 = t251291; 
(void)({ const Value t251292 = p_98371; ({ const Value t251293[] = {Value((-0.1)), Value((-2.0)), add(w_98372, Value(0.2)), add(Value(2.0), y_98374), ({ const Value t251294 = p_98371; ({ const Value t251295[] = {Value(0.0), y_98374, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(15714)}), listed({Value(1.0), c2_98373})}; invoke(t251294, NM(201), SITE(164925), t251295, uint32_t(6)); }); }), Value(0.0)}; invoke(t251292, NM(108), SITE(164926), t251293, uint32_t(6)); }); });
{ double i_98375 = 0.0;
for (; ({ double t251297 = i_98375; (t251297 < (num(w_98372) * 26.0)); }); (i_98375 = (i_98375 + 1.0))) {
(void)({ const Value t251298 = p_98371; ({ const Value t251299[] = {Value((num(({ const Value t251300[] = {Value(3.0), Value(i_98375)}; call(G.hash_29, undefined, t251300, uint32_t(2)); })) * num(w_98372))), Value((num(y_98374) - ({ Value t251302 = ({ const Value t251301[] = {Value(4.0), Value(i_98375)}; call(G.hash_29, undefined, t251301, uint32_t(2)); }); (num(t251302) * num(add(y_98374, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_98375, 2.0)) ? TX(15715) : TX(15716)), Value(0.0)}; invoke(t251298, NM(108), SITE(164927), t251299, uint32_t(6)); }); });
} }
return undefined;
}
// trailer 158533
Value w18605(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98471 = c[0]; 
bool big3_98472 = less(({ const Value t251548[] = {get(q2_98471, NM(3059), SITE(165027))}; call(G.long2_5107, undefined, t251548, uint32_t(1)); }), Value(7.0), 1); double T4_98473 = (big3_98472 ? 1.1 : 3.3); double V3_98474 = (big3_98472 ? 3.5 : 6.95); double C4_98475 = (big3_98472 ? 0.0 : 1.0);
return made(SHAPE(2558), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_98472 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(6474), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(6304), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1742), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(6304), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w18606, "back", 3, {}, 2)), Value(function(w18607, "live", 2, {Value(T4_98473), Value(C4_98475), q2_98471, Value(big3_98472), Value(V3_98474)}, 2)), Value(function(w18610, "over", 2, {Value(V3_98474)}, 2))});
}
// function 158740
Value w18630(const Call& c) { Globals& G = *now_; (void)c;   const double f3_98546 = num(c.fn->held_()[0]);  Value p2_98547 = c[0]; 
(void)({ const Value t251800 = p2_98547; ({ const Value t251801[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(15817), G.INK21_5095, Value(0.004)}; invoke(t251800, NM(108), SITE(165124), t251801, uint32_t(7)); }); });
(void)({ const Value t251802 = p2_98547; ({ const Value t251803[] = {Value(0.25), Value(0.27), Value(function(w18631, "", 1, {}, 2))}; invoke(t251802, NM(410), SITE(165125), t251803, uint32_t(3)); }); });
(void)({ const Value t251804 = p2_98547; ({ const Value t251805[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1618), G.INK21_5095}; invoke(t251804, NM(108), SITE(165126), t251805, uint32_t(6)); }); });
(void)({ const Value t251806 = p2_98547; ({ const Value t251807[] = {Value(0.25), Value(0.21), Value(function(w18633, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t251806, NM(410), SITE(165127), t251807, uint32_t(6)); }); });
(void)({ const Value t251808[] = {p2_98547, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines2_5127, undefined, t251808, uint32_t(5)); });
{ double i_98550 = 0.0;
for (; (i_98550 < 8.0); (i_98550 = (i_98550 + 1.0))) {
if ((!(i_98550 == 2.0) && !(i_98550 == 5.0))) {
(void)({ const Value t251810 = p2_98547; ({ const Value t251811[] = {Value((0.0 + (i_98550 * 0.0625))), Value(0.0), Value(function(w18634, "", 1, {}, 2)), Value((f3_98546 * num(add(Value(0.6), ({ const Value t251812[] = {Value(i_98550), Value(5.0)}; call(G.hash_29, undefined, t251812, uint32_t(2)); })))))}; invoke(t251810, NM(410), SITE(165128), t251811, uint32_t(4)); }); });
}
} }
(void)({ const Value t251813 = p2_98547; ({ const Value t251814[] = {Value(0.25), Value(0.485), Value(0.014), TX(15777), G.INK21_5095, Value(0.004)}; invoke(t251813, NM(94), SITE(165129), t251814, uint32_t(6)); }); });
return undefined;
}
// live 159050
Value w18687(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98681 = c.fn->held_()[0];  Value p_98682 = c[0]; Value t_98683 = c[1]; 
(void)({ const Value t252119[] = {p_98682, get(q2_98681, NM(825), SITE(165269)), Value(6.5)}; call(G.auto_5109, undefined, t252119, uint32_t(3)); });
(void)({ const Value t252120[] = {p_98682, t_98683, TX(16), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_98683, Value(3.4), 0) ? made(SHAPE(547), {TX(51)}) : (less(t_98683, Value(5.4), 0) ? made(SHAPE(840), {made(SHAPE(1293), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(840), {made(SHAPE(1293), {listed({({ const Value t252121[] = {Value(0.3), Value(0.16), ({ const Value t252122[] = {t_98683, Value(5.4), Value(6.2)}; call(G.st3_5052, undefined, t252122, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252121, uint32_t(3)); }), ({ const Value t252123[] = {Value((-0.42)), Value(0.06), ({ const Value t252124[] = {t_98683, Value(5.4), Value(6.2)}; call(G.st3_5052, undefined, t252124, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252123, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk3_5106, undefined, t252120, uint32_t(5)); });
(void)({ const Value t252125 = p_98682; ({ const Value t252126[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(15844)}; invoke(t252125, NM(108), SITE(165270), t252126, uint32_t(5)); }); });
{ double a2_98684 = 0.06;
for (; (a2_98684 < 2.3); (void)(a2_98684 = (a2_98684 + 0.24))) {
{
(void)({ const Value t252128 = p_98682; ({ const Value t252129[] = {listed({listed({Value(a2_98684), Value(0.0)}), listed({Value((a2_98684 + 0.14)), Value(0.0)}), listed({Value((a2_98684 + 0.14)), Value(0.82)}), listed({Value((a2_98684 + 0.07)), Value(0.92)}), listed({Value(a2_98684), Value(0.82)})}), TX(3600)}; invoke(t252128, NM(584), SITE(165271), t252129, uint32_t(2)); }); });
}
} }
for (Walk t252130(listed({Value(0.24), Value(0.64)})); t252130.next();) { Value y_98685 = t252130.now();
(void)({ const Value t252131 = p_98682; ({ const Value t252132[] = {Value(0.0), y_98685, Value(2.32), Value(0.07), TX(15845)}; invoke(t252131, NM(108), SITE(165272), t252132, uint32_t(5)); }); });
}
return undefined;
}
// function 159178
Value w18706(const Call& c) { Globals& G = *now_; (void)c;   Box* i_98738 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_98739 = c[0]; 
return ({ const Value t252286[] = {p3_98739, Value((0.2 + (0.035 * num(i_98738->v))))}; call(G.spanner_1369, undefined, t252286, uint32_t(2)); });
}
// function 159183
Value w18707(const Call& c) { (void)c;     Value p2_98740 = c[0]; 
(void)({ const Value t252287 = p2_98740; ({ const Value t252288[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(786), {Value(1.0), Value(1.0)})}; invoke(t252287, NM(910), SITE(165326), t252288, uint32_t(5)); }); });
(void)({ const Value t252289 = p2_98740; ({ const Value t252290[] = {TX(15870), Value(0.0), Value(0.36), Value(0.1), TX(1618)}; invoke(t252289, NM(104), SITE(165327), t252290, uint32_t(5)); }); });
return undefined;
}
// function 159222
Value w18718(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98758 = c[0]; 
(void)({ const Value t252355 = p2_98758; ({ const Value t252356[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t252355, NM(289), SITE(165345), t252356, uint32_t(3)); }); });
(void)({ const Value t252357 = p2_98758; ({ const Value t252358[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1644)}; invoke(t252357, NM(584), SITE(165346), t252358, uint32_t(2)); }); });
(void)({ const Value t252359 = p2_98758; ({ const Value t252360[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(3789), G.INK21_5095, Value(0.02)}; invoke(t252359, NM(108), SITE(165347), t252360, uint32_t(7)); }); });
(void)({ const Value t252361 = p2_98758; ({ const Value t252362[] = {Value(0.12), Value(0.1), Value(0.05), TX(3596)}; invoke(t252361, NM(94), SITE(165348), t252362, uint32_t(4)); }); });
(void)({ const Value t252363 = p2_98758; ({ const Value t252364[] = {Value(0.26), Value(0.08), Value(0.03), TX(1618)}; invoke(t252363, NM(94), SITE(165349), t252364, uint32_t(4)); }); });
(void)({ const Value t252365 = p2_98758; ({ const Value t252366[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1643), Value(0.025)}; invoke(t252365, NM(168), SITE(165350), t252366, uint32_t(3)); }); });
(void)({ const Value t252367 = p2_98758; ({ const Value t252368[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3596)}; invoke(t252367, NM(108), SITE(165351), t252368, uint32_t(5)); }); });
return undefined;
}
// seen 159910
Value w18839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99028 = c[0]; Value was_99029 = c[1]; Value next3_99030 = c[2]; Value show3_99031 = c[3]; 
Value l_99032 = f5629(a2_99028, was_99029, next3_99030, show3_99031);
for (Walk t253281(l_99032); t253281.next();) { Value f3_99033 = t253281.now();
(void)f5635(get(get(self, NM(3339), SITE(165936)), NM(1497), SITE(165937)), next3_99030, f3_99033);
}
if (truthy(lengthOf(l_99032, SITE(165938)))) {
(void)({ const Value t253282 = l_99032; set(self, NM(474), t253282, SITE(165939)); t253282; });
}
return l_99032;
}
// folded 160161
Value w18885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_99122 = c[0]; Value title_99123 = c[1]; Value right_99124 = c[2]; Value note2_99125 = c[3]; Value inside11_99126 = c[4]; Value bare6_99127 = c[5]; 
Value on13_99128 = element(get(self, NM(1776), SITE(166454)), id_99122);
return glue({(truthy(bare6_99127) ? TX(26) : TX(16057)), TX(16058), id_99122, TX(16059), Value(!!truthy(on13_99128)), TX(16060), ({ const Value t253705[] = {title_99123}; call(G.h3_5140, undefined, t253705, uint32_t(1)); }), TX(15492), ({ const Value t253706[] = {right_99124}; call(G.h3_5140, undefined, t253706, uint32_t(1)); }), TX(16061), (truthy(on13_99128) ? TX(4437) : TX(4436)), TX(16062), (truthy(note2_99125) ? glue({TX(16012), ({ const Value t253707[] = {note2_99125}; call(G.h3_5140, undefined, t253707, uint32_t(1)); }), TX(16013)}) : TX(26)), TX(4477), (truthy(on13_99128) ? glue({TX(16063), call(inside11_99126, undefined, nullptr, uint32_t(0)), TX(4426)}) : TX(26)), (truthy(bare6_99127) ? TX(26) : TX(4426))});
}
// tick 160561
Value w19001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t254482 = !truthy(get(self, NM(2555), SITE(167235))); t254482 ? Value(t254482) : get(global(NM(31), SITE(167236)), NM(931), SITE(167237)); }))) {
return undefined;
}
Value t_99359 = get(G.host3_5156, NM(919), SITE(167238)); Value still11_99360 = ({ const bool t254484 = ((!less(get(t_99359, NM(2211), SITE(167239)), Value(0.0), 1) && !(std::fabs(num(get(t_99359, NM(1777), SITE(167240)))) > 1.0)) && !truthy(get(G.S36_5175, NM(2191), SITE(167241)))); !t254484 ? Value(t254484) : get(({ const Value t254483[] = {TX(16234)}; call(G.__5148, undefined, t254483, uint32_t(1)); }), NM(931), SITE(167242)); });
if (truthy(({ const Value t254487 = still11_99360; !truthy(t254487) ? t254487 : Value(less(({ const Value t254486 = add(({ const Value t254485 = get(self, NM(737), SITE(167243)); truthy(t254485) ? t254485 : Value(0.0); }), Value(1.0)); set(self, NM(737), t254486, SITE(167244)); t254486; }), Value(2.0), 1)); }))) {
{
(void)f5654();
(void)({ const Value t254488 = global(NM(2331), SITE(167245)); invoke(t254488, NM(3842), SITE(167246), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still11_99360)) {
{
(void)({ const double t254489 = 0.0; set(self, NM(737), Value(t254489), SITE(167247)); t254489; });
if (truthy(({ const Value t254491 = ({ const bool t254490 = !truthy(get(self, NM(2234), SITE(167248))); !t254490 ? Value(t254490) : get(G.S36_5175, NM(2230), SITE(167249)); }); !truthy(t254491) ? t254491 : Value(!(std::fabs(num(get(t_99359, NM(1777), SITE(167250)))) > 1.0)); }))) {
{
(void)({ const bool t254492 = true; set(self, NM(2234), Value(t254492), SITE(167251)); t254492; });
(void)({ const Value t254493[] = {TX(16235), TX(2630), Value(5000.0)}; call(G.say3_6436, undefined, t254493, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// weak 161311
Value w19072(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t254961 = get(({ Value t254959 = G.cars5_5153; element(t254959, get(G.S36_5175, NM(92), SITE(167655))); }), NM(1779), SITE(167656)); (num(t254961) / num(get(get(({ Value t254960 = G.cars5_5153; element(t254960, get(G.S36_5175, NM(92), SITE(167657))); }), NM(1150), SITE(167658)), NM(2417), SITE(167659)))); }) < 0.04) || (equal(get(G.S36_5175, NM(1000), SITE(167660)), TX(15)) && !!truthy(({ Value t254963; t254963 = get(({ const Value t254964 = G.place7_5176; if (t254964.none()) goto L254962; get(t254964, NM(342), SITE(167661)); }), NM(1788), SITE(167662)); L254962: t254963; })))));
}
// function 161393
Value w19103(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5655();
if (equal(get(G.S36_5175, NM(1000), SITE(167727)), TX(15))) {
(void)f5675();
}
return undefined;
}
// function 161682
Value w19166(const Call& c) { Globals& G = *now_; (void)c;     Value k_99530 = c[0]; 
return ({ const Value t255402[] = {add(TX(16532), k_99530), (equal(k_99530, TX(1101)) ? TX(16533) : TX(16534)), listed({listed({Value(0.0), TX(16444)}), listed({Value((truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(16492)})}), Value((truthy(({ const Value t255403[] = {k_99530}; call(G.lively_74, undefined, t255403, uint32_t(1)); })) ? (truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_99530, TX(1101)) ? TX(16535) : TX(16536))}; call(G.ask_5314, undefined, t255402, uint32_t(5)); });
}
// on 162344
Value w19310(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad_5371, NM(81), SITE(168743));
}
// go3 163132
Value w19384(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_5398 = false);
if ((!truthy(G.m2_5396) || ({ Value t256383 = G.open9_5397; less(t256383, Value(G.MOST16_5401), 1); }))) {
return undefined;
}
Value more7_99746 = Value(false);
{ try {
(void)(more7_99746 = ({ const Value t256385 = G.m2_5396; ({ const Value t256386[] = {Value(12.0), Value(4.0)}; invoke(t256385, NM(376), SITE(168988), t256386, uint32_t(2)); }); }));
}
 catch (Thrown& t256384) { (void)t256384; Value e_99747 = t256384.v;
(void)({ const Value t256387[] = {listed({listed({TX(12873), ({ Value t256391 = add(get(e_99747, NM(2347), SITE(168990)), TX(190)); add(t256391, ({ const Value t256389 = ({ const Value t256388 = get(e_99747, NM(1470), SITE(168991)); truthy(t256388) ? t256388 : TX(26); }); ({ const Value t256390[] = {Value(0.0), Value(500.0)}; invoke(t256389, NM(197), SITE(168992), t256390, uint32_t(2)); }); })); })})})}; call(global(NM(2335), SITE(168989)), undefined, t256387, uint32_t(1)); });
} }
(void)call(G.send_5403, undefined, nullptr, uint32_t(0));
if (truthy(more7_99746)) {
(void)call(G.wake5_5405, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// onmessage 163151
Value w19386(const Call& c) { Globals& G = *now_; (void)c;     Value e_99748 = c[0]; 
if (truthy(get(get(e_99748, NM(607), SITE(168994)), NM(2005), SITE(168995)))) {
{
(void)(G.open9_5397 = Value(({ Value t256393 = G.open9_5397; (num(t256393) - num(get(get(e_99748, NM(607), SITE(168996)), NM(2005), SITE(168997)))); })));
(void)call(G.wake5_5405, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_5406 = ({ const Value t256394 = G.row6_5406; ({ const Value t256395[] = {Value(function(w19387, "", 0, {e_99748}, 2))}; invoke(t256394, NM(1200), SITE(168998), t256395, uint32_t(1)); }); }));
return undefined;
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f34, "townfolk.js:46 poolsIn"},
{(const void*)w103, "germanykit.js:15 oval"},
{(const void*)f140, "waterface.js:10 driftOf"},
{(const void*)f220, "alpsview.js:179 strip4"},
{(const void*)f428, "roadfine.js:65 bone2"},
{(const void*)w492, "figure.js:151 function"},
{(const void*)w538, "figure.js:193 case"},
{(const void*)f673, "wildkin.js:48 hands"},
{(const void*)f674, "wildkin.js:53 neck"},
{(const void*)f807, "restplace.js:36 show3"},
{(const void*)w824, "restplace.js:45 function"},
{(const void*)w1011, "stationlocal.js:146 n"},
{(const void*)g1026, "stationlocal.js:157 function"}, {(const void*)w1026, "stationlocal.js:157 function"},
{(const void*)g1077, "stationwild.js:21 function"}, {(const void*)w1077, "stationwild.js:21 function"},
{(const void*)w1301, "stationmoonrest.js:32 function"},
{(const void*)w1351, "stationmoon.js:16 function"},
{(const void*)w1358, "stationmoon.js:17 function"},
{(const void*)w1391, "stationmoon.js:30 function"},
{(const void*)f1471, "roadherd.js:73 board2"},
{(const void*)f1543, "carart.js:1223 go4"},
{(const void*)w1569, "carart.js:1296 function"},
{(const void*)w1583, "carart.js:1300 function"},
{(const void*)f1769, "roadcut.js:50 heap5"},
{(const void*)f1801, "roadpaint.js:30 trace3"},
{(const void*)w1816, "roadpaint.js:48 function"},
{(const void*)f1822, "roadpaint.js:57 ink"},
{(const void*)w1904, "light.js:134 function"},
{(const void*)f2176, "roadview.js:175 kit5"},
{(const void*)f2197, "roadview.js:254 farAt"},
{(const void*)f2267, "roadview.js:756 at14"},
{(const void*)f2270, "roadview.js:758 Y"},
{(const void*)w2279, "roadview.js:770 function"},
{(const void*)w2317, "tow.js:9 function"},
{(const void*)f2661, "asiaview.js:145 mist2"},
{(const void*)f2739, "asiaplaces.js:128 railway"},
{(const void*)f2797, "asiabazaar.js:44 q2"},
{(const void*)f2838, "floridaview.js:314 r"}, {(const void*)w2838, "floridaview.js:314 r"},
{(const void*)w2945, "moontown.js:142 kiosk"},
{(const void*)w2998, "mooncity.js:95 function"},
{(const void*)f3088, "mooncity.js:185 t"},
{(const void*)f3142, "mooncity.js:251 frontRow"},
{(const void*)w3214, "moonlockview.js:127 function"},
{(const void*)f3262, "dreamview.js:96 lattice"},
{(const void*)f3283, "dreamview.js:188 rubble"},
{(const void*)f3320, "japankit.js:181 mist3"},
{(const void*)f3422, "japantokyo.js:203 ok2"},
{(const void*)f3509, "japansights.js:87 warehouses"}, {(const void*)w3509, "japansights.js:87 warehouses"},
{(const void*)w3512, "japansights.js:90 function"},
{(const void*)f3547, "japanview.js:9 over16"}, {(const void*)w3547, "japanview.js:9 over16"},
{(const void*)w3555, "mould.js:14 moveTo"},
{(const void*)f3688, "fans.js:11 poly2"},
{(const void*)f3761, "stop.js:55 r"},
{(const void*)w3953, "meet.js:10 z"},
{(const void*)w3969, "meet.js:44 function"},
{(const void*)f4022, "tokyo.js:17 state4"},
{(const void*)w4281, "solid.js:121 function"},
{(const void*)f4334, "traffic.js:336 tail2"},
{(const void*)f4366, "eight.js:5 line6"},
{(const void*)w4417, "sides.js:10 function"},
{(const void*)f4422, "fork.js:12 fork"},
{(const void*)w4447, "crash.js:129 P14"},
{(const void*)w4586, "builder.js:15 function"},
{(const void*)f4635, "builder.js:98 ev"},
{(const void*)w4647, "builder.js:136 function"},
{(const void*)w4759, "career.js:651 function"},
{(const void*)f4778, "career.js:688 othersRun"},
{(const void*)f4790, "career.js:710 p"},
{(const void*)f4796, "career.js:745 crash"},
{(const void*)w4820, "career.js:816 function"},
{(const void*)w4911, "shoprudy.js:31 function"},
{(const void*)w4926, "shoprudy.js:37 function"},
{(const void*)f5211, "shophome.js:124 act4"}, {(const void*)w5211, "shophome.js:124 act4"},
{(const void*)w5309, "shopshed.js:226 fx"},
{(const void*)w5331, "shopshed.js:251 at"},
{(const void*)f5397, "shoppaint.js:25 paint3"},
{(const void*)w5696, "main.js:397 function"},
{(const void*)w5726, "shim.js:2 contains"},
{(const void*)w5740, "report.js:12 shell"},
{(const void*)w5758, "report.js:24 event"},
{(const void*)f5975, "draw.js:250 X"},
{(const void*)f5983, "dials2.js:10 topOf2"},
{(const void*)w6031, "dials2.js:138 function"},
{(const void*)w6051, "dials2.js:187 function"},
{(const void*)w6052, "dials2.js:191 back"},
{(const void*)w6229, "dials.js:150 function"},
{(const void*)w6240, "dials.js:172 live"},
{(const void*)w6272, "dials.js:266 max"},
{(const void*)w6274, "dials.js:266 bend"},
{(const void*)w6337, "dials.js:366 pos"},
{(const void*)w6363, "dials.js:391 pos"},
{(const void*)f6401, "dials.js:476 wide4"},
{(const void*)w6435, "shadows.js:10 function"},
{(const void*)w6488, "water.js:41 pick"},
{(const void*)w6530, "germanyview.js:52 whiteship"},
{(const void*)w6560, "germanyview.js:93 function"},
{(const void*)w6574, "germanchurches.js:9 apse"},
{(const void*)f6640, "germanydom.js:66 poly2"},
{(const void*)w6654, "alpsview.js:7 near2"},
{(const void*)w6718, "alpsview.js:103 css_"},
{(const void*)w6734, "alpsview.js:135 football"},
{(const void*)w6796, "germanysights.js:71 smock"},
{(const void*)w6810, "germanysights.js:97 conveyor"},
{(const void*)w6953, "germanyregions.js:48 species"},
{(const void*)w6966, "germanylittles.js:10 function"},
{(const void*)w7070, "roadfine.js:56 limb"},
{(const void*)w7111, "roadhorn.js:21 honk"},
{(const void*)w7116, "roadhorn.js:50 see"},
{(const void*)w7149, "roadfast.js:27 send"},
{(const void*)w7220, "roadknown.js:7 fresh"},
{(const void*)w7256, "roadroom.js:45 dirt"},
{(const void*)w7341, "traffic.js:80 want"},
{(const void*)w7431, "figure.js:80 heavy"},
{(const void*)w7542, "roadbeasts.js:34 ridge"},
{(const void*)w7657, "stationroom.js:54 busy3"},
{(const void*)g7824, "stationplays.js:86 function"}, {(const void*)w7824, "stationplays.js:86 function"},
{(const void*)w7850, "stationplays.js:101 function"},
{(const void*)w8024, "stationlife.js:184 function"},
{(const void*)f8066, "stationlife.js:239 X"}, {(const void*)w8066, "stationlife.js:239 X"},
{(const void*)w8116, "stationlife.js:257 pram"},
{(const void*)w8380, "roadage.js:42 lost"},
{(const void*)w8604, "wild.js:8 when"},
{(const void*)w8644, "wild.js:77 h"},
{(const void*)w8663, "wild.js:102 dress"},
{(const void*)w8711, "weatherview.js:61 glass"},
{(const void*)w8783, "shopthings.js:37 car"},
{(const void*)w8863, "shopwrecks.js:4 rng"},
{(const void*)w8896, "shopwrecks.js:83 key"},
{(const void*)w8903, "shopwrecks.js:88 function"},
{(const void*)w8936, "roaddust.js:24 step"},
{(const void*)w8987, "light.js:180 constructor"},
{(const void*)w9052, "roadview.js:121 topOf"},
{(const void*)w9137, "alpssights.js:105 paddle"},
{(const void*)w9144, "alpsvillage.js:7 snowy"},
{(const void*)w9158, "alpsvillage.js:18 function"},
{(const void*)w9166, "alpsvillage.js:30 w"},
{(const void*)w9341, "alps.js:69 loads"},
{(const void*)w9383, "nevadaview.js:38 creosote"},
{(const void*)w9433, "nevadaview.js:227 function"},
{(const void*)f9453, "nevadaview.js:254 thick"},
{(const void*)w9568, "nevadaland.js:139 palmRow"},
{(const void*)w9581, "nevadaland.js:149 kindOf3"},
{(const void*)w9596, "nevadaregions.js:8 function"},
{(const void*)w9616, "nevadacanyon.js:12 edge3"},
{(const void*)w9726, "nevadasights.js:106 oldsawmill"},
{(const void*)f9748, "nevadasights.js:133 W8"},
{(const void*)w9806, "nevadalittles.js:26 car"},
{(const void*)w9874, "nevadalittles.js:120 flyfisher"},
{(const void*)w9979, "nevadacity.js:89 function"},
{(const void*)w10072, "africaplants.js:32 mopane"},
{(const void*)w10082, "africahouses.js:7 window2"},
{(const void*)w10109, "africalittles.js:33 elephants"},
{(const void*)w10327, "africamarket.js:5 seller"},
{(const void*)w10351, "africamarket.js:23 function"},
{(const void*)w10426, "asiaview.js:42 palm3"},
{(const void*)w10467, "asiaview.js:212 function"},
{(const void*)w10494, "asiaview.js:283 dragonfruit"},
{(const void*)w10513, "asiaview.js:306 noodles"},
{(const void*)w10541, "asiaview.js:352 tiger"},
{(const void*)w10668, "asiaplaces.js:241 function"},
{(const void*)w10708, "africaplaces.js:118 tasting"},
{(const void*)w10915, "asiabazaar.js:52 function"},
{(const void*)w10929, "asiabazaar.js:66 phsar"},
{(const void*)w11039, "floridaview.js:143 Y"},
{(const void*)w11070, "floridaview.js:178 seaplane"},
{(const void*)w11099, "floridaview.js:211 function"},
{(const void*)w11123, "floridaview.js:241 whale"},
{(const void*)w11135, "floridaview.js:254 flats"},
{(const void*)w11227, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w11228, "floridaplaces.js:156 function"},
{(const void*)w11257, "floridaplaces.js:185 oysterdock"},
{(const void*)w11365, "floridaplaces.js:296 dockers"},
{(const void*)w11380, "floridacity.js:25 small6"},
{(const void*)w11385, "floridacity.js:25 field"},
{(const void*)w11400, "floridacity.js:60 function"},
{(const void*)w11455, "florida.js:103 species"},
{(const void*)w11505, "moonplace.js:44 domesNear"},
{(const void*)w11533, "moonstamp.js:56 terrace"},
{(const void*)w11613, "moontown.js:72 lamp5"},
{(const void*)w11682, "mooncity.js:27 up2"},
{(const void*)w11732, "mooncity.js:244 apply"},
{(const void*)w11741, "moonlockview.js:10 tone"},
{(const void*)w11786, "moonlockview.js:125 bystander"},
{(const void*)w11808, "moonsights.js:46 function"},
{(const void*)w11887, "dreamview.js:116 function"},
{(const void*)w11921, "dreamview.js:186 iceblock"},
{(const void*)w11956, "japankit.js:16 koi"},
{(const void*)w11971, "japankit.js:45 lit4"},
{(const void*)w11978, "japankit.js:53 panes4"},
{(const void*)f12001, "japankit.js:96 go4"},
{(const void*)f12107, "japanplaces.js:14 nose"},
{(const void*)w12216, "japanlittles.js:40 bump"},
{(const void*)w12233, "japanlittles.js:61 schoolkids"},
{(const void*)w12317, "japanlittles.js:144 lanternrow"},
{(const void*)f12339, "japancars.js:39 mat5"},
{(const void*)w12388, "japan.js:73 species"},
{(const void*)w12414, "mould.js:8 function"},
{(const void*)w12504, "rails.js:74 function"},
{(const void*)w12579, "sites.js:81 build"},
{(const void*)w12718, "moon.js:67 function"},
{(const void*)w12731, "moon.js:75 hall"},
{(const void*)f12744, "moon.js:84 top2"},
{(const void*)w12815, "moon.js:140 function"},
{(const void*)w12829, "moon.js:145 function"},
{(const void*)w12835, "moon.js:146 molten"},
{(const void*)w12882, "moon.js:167 stale"},
{(const void*)f12925, "moon.js:226 P14"},
{(const void*)w12952, "form3.js:84 half"},
{(const void*)w13246, "scene.js:200 function"},
{(const void*)w13323, "sky.js:11 paint"},
{(const void*)w13466, "traffic.js:172 lid"},
{(const void*)w13473, "traffic.js:182 nose"},
{(const void*)w13479, "traffic.js:192 nose"},
{(const void*)w13490, "traffic.js:222 back"},
{(const void*)w13497, "traffic.js:232 function"},
{(const void*)w13523, "traffic.js:269 function"},
{(const void*)w13554, "traffic.js:308 back"},
{(const void*)w13722, "traffic.js:615 rear"},
{(const void*)w13764, "traffic.js:666 lid"},
{(const void*)w13783, "eight.js:4 pts2"},
{(const void*)w13817, "eight.js:276 function"},
{(const void*)w13867, "young.js:11 flip2"},
{(const void*)w13928, "young.js:417 bonnet"},
{(const void*)w13973, "street.js:4 sym"},
{(const void*)w14032, "street.js:484 rear"},
{(const void*)w14087, "icons.js:338 front"},
{(const void*)w14102, "icons.js:499 dash"},
{(const void*)w14216, "cars2.js:396 rear"},
{(const void*)w14236, "groupc.js:116 bonnet"},
{(const void*)w14252, "hoods.js:15 slits"},
{(const void*)w14269, "hoods.js:44 draw"},
{(const void*)w14289, "hoods.js:73 draw"},
{(const void*)w14378, "fleet.js:6 hex8"},
{(const void*)w14445, "herd.js:8 constructor"},
{(const void*)f14502, "moonview.js:89 quad2"},
{(const void*)w14536, "others.js:4 unlit"},
{(const void*)w14550, "others.js:40 function"},
{(const void*)w14717, "clocks.js:211 reach4"},
{(const void*)w14841, "street.js:35 door"},
{(const void*)w14864, "eight.js:83 door"},
{(const void*)w14875, "icons.js:28 door"},
{(const void*)w14944, "glass.js:3 mix12"},
{(const void*)w14956, "glass.js:21 function"},
{(const void*)w15004, "scene.js:136 thumb"},
{(const void*)f15133, "scene.js:598 thick"},
{(const void*)w15202, "crash.js:126 function"},
{(const void*)w15280, "order.js:4 function"},
{(const void*)w15317, "names.js:5 own6"},
{(const void*)w15323, "garage.js:20 function"},
{(const void*)w15327, "garage.js:31 at14"},
{(const void*)w15517, "surroundlife.js:37 function"},
{(const void*)w15522, "surroundlife.js:42 function"},
{(const void*)w15560, "surroundlife.js:83 function"},
{(const void*)w15645, "surroundlife.js:172 function"},
{(const void*)w15718, "surround.js:39 function"},
{(const void*)w15773, "surround.js:96 function"},
{(const void*)w15814, "surround.js:139 function"},
{(const void*)w15935, "surround.js:293 function"},
{(const void*)w16056, "radio.js:28 clock6"},
{(const void*)w16101, "announcer.js:50 function"},
{(const void*)w16104, "announcer.js:53 function"},
{(const void*)w16144, "stage.js:24 setCar"},
{(const void*)w16351, "tour.js:54 warm"},
{(const void*)w16536, "career.js:181 movesText"},
{(const void*)w16537, "career.js:181 function"},
{(const void*)w16739, "career.js:526 finance"},
{(const void*)w16761, "career.js:548 set"},
{(const void*)w16930, "career.js:936 function"},
{(const void*)w16932, "career.js:936 function"},
{(const void*)w16996, "career.js:973 trap"},
{(const void*)w17041, "careerrun.js:82 rival"},
{(const void*)w17098, "shoprudy.js:70 function"},
{(const void*)w17213, "shopollie.js:1 rest"},
{(const void*)w17267, "shopollie.js:84 lift4"},
{(const void*)w17285, "shopollie.js:103 function"},
{(const void*)w17296, "shopollie.js:107 function"},
{(const void*)w17367, "shopollie.js:184 function"},
{(const void*)w17381, "shopollie.js:191 function"},
{(const void*)w17407, "shophome.js:1 key"},
{(const void*)w17550, "shophome.js:104 things18"},
{(const void*)w17600, "shophome.js:146 function"},
{(const void*)w17639, "shopshed.js:55 plan"},
{(const void*)w17663, "shopshed.js:82 function"},
{(const void*)w17698, "shopshed.js:113 play"},
{(const void*)w17771, "shopacts.js:185 whoFor"},
{(const void*)w17807, "shoplife.js:25 function"},
{(const void*)w18050, "shop.js:86 function"},
{(const void*)w18183, "shopdeal.js:105 haggle"},
{(const void*)w18429, "firstevening.js:167 function"},
{(const void*)w18587, "weekcard.js:34 tarmac2"},
{(const void*)w18605, "weekcard.js:60 trailer"},
{(const void*)w18630, "weekcard.js:92 function"},
{(const void*)w18687, "weekcard.js:126 live"},
{(const void*)w18706, "weekcard.js:139 function"},
{(const void*)w18707, "weekcard.js:139 function"},
{(const void*)w18718, "weekcard.js:144 function"},
{(const void*)w18839, "careerview.js:99 seen"},
{(const void*)w18885, "careerview.js:158 folded"},
{(const void*)w19001, "main.js:79 tick"},
{(const void*)w19072, "main.js:241 weak"},
{(const void*)w19103, "main.js:248 function"},
{(const void*)w19166, "main.js:317 function"},
{(const void*)w19310, "main.js:440 on"},
{(const void*)w19384, "makerwork.js:4 go3"},
{(const void*)w19386, "makerwork.js:5 onmessage"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
