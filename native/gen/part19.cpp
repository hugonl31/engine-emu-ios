#include "game.hpp"
// speak 262
Value f2(Value spot6_7611, Value el2_7612) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot6_7611; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot6_7611; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_7613 = (truthy(spot6_7611) ? glue({get(spot6_7611, NM(7), SITE(11)), TX(1), get(spot6_7611, NM(4), SITE(12)), TX(1), get(spot6_7611, NM(8), SITE(13)), TX(1), get(spot6_7611, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_7613, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_7613);
Value B13_7614 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r_7615 = ({ const Value t25 = spot6_7611; !truthy(t25) ? t25 : ({ const Value t24 = el2_7612; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_7616 = (truthy(spot6_7611) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r_7615, NM(12), SITE(21)))); }); (t27 - num(get(spot6_7611, NM(7), SITE(22)))); }); (t28 - num(get(spot6_7611, NM(4), SITE(23)))); })), get(spot6_7611, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r_7615, NM(13), SITE(26)))); }); (t30 - num(get(spot6_7611, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot6_7611, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot6_7611, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_7616, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_7616);
(void)({ const Value t35 = get(B13_7614, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot6_7611))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot6_7611)) {
(void)({ const Value t39 = ({ const Value t37 = k_7616; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B13_7614}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// at15 9042
Value f20(double x_7754, Value out10_7729) { 
Value q2_7755 = element(out10_7729, 0.0);
for (Walk t227(out10_7729); t227.next();) { Value o_7756 = t227.now();
if (less(get(o_7756, NM(7), SITE(146)), Value(x_7754), 2)) {
(void)(q2_7755 = o_7756);
}
}
return q2_7755;
}
// oval 11176
Value w150(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8570 = c.fn->held_()[0]; const Value X_8581 = c.fn->held_()[1]; const Value Y_8582 = c.fn->held_()[2]; const double m3_8575 = num(c.fn->held_()[3]); const Value col_8586 = c.fn->held_()[4]; const bool edge5_8584 = truthy(c.fn->held_()[5]); const Value ink2_8579 = c.fn->held_()[6]; const double w0_8583 = num(c.fn->held_()[7]); const Value x_8577 = c.fn->held_()[8]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8576 = c.fn->held_()[10]; const double y_8578 = num(c.fn->held_()[11]); const Value mat5_8580 = c.fn->held_()[12];  Value a2_8624 = c[0]; Value b_8625 = c[1]; Value rx_8626 = c[2]; Value ry_8627 = c[3]; Value q2_8628 = c[4]; Value t1378 = c[5]; if (t1378.undef()) t1378 = Value(true); Value s2_8629 = t1378; 
(void)({ const Value t1379 = c2_8570; invoke(t1379, NM(180), SITE(938), nullptr, uint32_t(0)); });
(void)({ const Value t1380 = c2_8570; ({ const Value t1381[] = {f140(a2_8624, x_8577, ox_8587, m3_8575, dir_8576), Value(f141(b_8625, y_8578, m3_8575)), Value(Jmax(0.5, (num(rx_8626) * m3_8575))), Value(Jmax(0.5, (num(ry_8627) * m3_8575))), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t1380, NM(181), SITE(939), t1381, uint32_t(7)); }); });
if (truthy(q2_8628)) {
{
(void)({ const Value t1382 = f142(q2_8628, mat5_8580); set(c2_8570, NM(27), t1382, SITE(940)); t1382; });
(void)({ const Value t1383 = c2_8570; invoke(t1383, NM(182), SITE(941), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1384 = s2_8629; !truthy(t1384) ? t1384 : Value((edge5_8584 || !truthy(q2_8628))); }))) {
{
(void)({ const Value t1385 = ink2_8579; set(c2_8570, NM(179), t1385, SITE(942)); t1385; });
(void)({ const double t1386 = w0_8583; set(c2_8570, NM(183), Value(t1386), SITE(943)); t1386; });
(void)({ const Value t1387 = c2_8570; invoke(t1387, NM(184), SITE(944), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 11284
Value w164(const Call& c) { (void)c;   const Value c2_8570 = c.fn->held_()[0]; const Value r_8719 = c.fn->held_()[1]; const Value css12_8571 = c.fn->held_()[2]; const Value q2_8720 = c.fn->held_()[3];  Value g_8729 = c[0]; Value e_8730 = c[1]; 
(void)({ const Value t1541 = c2_8570; invoke(t1541, NM(180), SITE(1010), nullptr, uint32_t(0)); });
{ double k_8731 = 0.0;
for (; ({ double t1543 = k_8731; less(Value(t1543), lengthOf(g_8729, SITE(1011)), 0); }); (void)(k_8731 = (k_8731 + 2.0))) {
(void)({ const Value t1544 = c2_8570; ({ const Value t1545[] = {element(g_8729, k_8731), element(g_8729, (k_8731 + 1.0)), r_8719, r_8719}; invoke(t1544, NM(245), SITE(1012), t1545, uint32_t(4)); }); });
} }
(void)({ const Value t1547 = ({ const Value t1546[] = {q2_8720, Value((num(e_8730) / 20.0))}; call(css12_8571, undefined, t1546, uint32_t(2)); }); set(c2_8570, NM(27), t1547, SITE(1013)); t1547; });
(void)({ const Value t1548 = c2_8570; invoke(t1548, NM(182), SITE(1014), nullptr, uint32_t(0)); });
return undefined;
}
// function 11394
Value w171(const Call& c) { (void)c;   const Value Y_8795 = c.fn->held_()[0];  Value d_8815 = c[0]; Value i_8816 = c[1]; 
return add(element(Y_8795, i_8816), d_8815);
}
// at15 12836
Value f218(double e_9293, double d_9294, bool cut3_9289, Box* a2_9281, bool on13_9290, Box* i_9286, Value x02_9270, Value SP_9272, Value Y_9273, Value N8_9269, Value world_9276, Value i0_9268) { Globals& G = *now_; 
double w_9295 = Jpow(({ double t2657 = (cut3_9289 ? 1.0 : ((e_9293 - num(a2_9281->v)) / 8.0)); Jmin(Jmin(1.0, t2657), (on13_9290 ? 1.0 : ((num(i_9286->v) - e_9293) / 8.0))); }), 0.6);
return listed({add(x02_9270, Value((e_9293 * num(SP_9272)))), ({ Value t2659 = element(Y_9273, Jmin(e_9293, (num(N8_9269) - 1.0))); add(t2659, Value(((d_9294 * w_9295) * (1.0 + (0.3 * num(({ const Value t2658[] = {get(world_9276, NM(137), SITE(1763)), Value(1510.0), Value((num(add(i0_9268, Value(e_9293))) / 9.0))}; call(G.noise_261, undefined, t2658, uint32_t(3)); }))))))); })});
}
// chalet 14553
Value f250(Value K_9524, Value x_9525, Value y_9526, Value m3_9527, Value o_9528) { Globals& G = *now_; 
const Value t3188 = K_9524; needObject(t3188); Value c2_9529 = get(t3188, NM(160), SITE(2073)); Value css12_9530 = get(t3188, NM(263), SITE(2074)); Value mixc17_9531 = get(t3188, NM(264), SITE(2075)); Value L3_9532 = get(t3188, NM(192), SITE(2076)); Value mat5_9534 = ({ const Value t3190 = get(o_9528, NM(270), SITE(2077)); truthy(t3190) ? t3190 : ({ const Value t3189[] = {K_9524}; call(G.near2_683, undefined, t3189, uint32_t(1)); }); }); Value w_9535 = ({ const Value t3191 = get(o_9528, NM(4), SITE(2078)); truthy(t3191) ? t3191 : Value(10.0); }); Value fl_9536 = ({ const Value t3192 = get(o_9528, NM(294), SITE(2079)); truthy(t3192) ? t3192 : Value(1.0); }); Value front6_9537 = ({ const Value t3193 = get(o_9528, NM(387), SITE(2080)); !t3193.none() ? t3193 : Value(less(f251(1.0, o_9528), Value(0.6), 0)); }); bool all6_9538 = less(m3_9527, Value(3.2), 1); Value wood4_9539 = ({ Value t3194 = G.WOOD_679; element(t3194, double(i32((num(f251(2.0, o_9528)) * 4.0)) | i32(0.0))); }); Value plaster_9540 = ({ Value t3195 = G.PLASTER2_680; element(t3195, double(i32((num(f251(3.0, o_9528)) * 4.0)) | i32(0.0))); }); double H1_9541 = ((!truthy(get(o_9528, NM(388), SITE(2081))) && less(f251(4.0, o_9528), Value(0.2), 0)) ? 0.7 : 2.7); double H6_9542 = (H1_9541 + (num(fl_9536) * 2.55)); double ov4_9543 = (truthy(front6_9537) ? 1.15 : 0.9); double rise_9544 = (truthy(front6_9537) ? (num(w_9535) * (0.21 + (0.04 * num(f251(5.0, o_9528))))) : (2.3 + (0.6 * num(f251(5.0, o_9528))))); Value white2_9547 = get(K_9524, NM(358), SITE(2082)); Value ink2_9548 = ({ const Value t3196 = get(o_9528, NM(269), SITE(2083)); truthy(t3196) ? t3196 : get(K_9524, NM(269), SITE(2084)); });
(void)({ const Value t3197 = ink2_9548; set(c2_9529, NM(179), t3197, SITE(2085)); t3197; });
(void)({ const double t3198 = (less(m3_9527, Value(3.0), 1) ? 1.0 : 0.7); set(c2_9529, NM(183), Value(t3198), SITE(2086)); t3198; });
(void)({ const Value t3199 = TX(91); set(c2_9529, NM(177), t3199, SITE(2087)); t3199; });
(void)({ Value t3201 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_9541)}), listed({w_9535, Value(H1_9541)}), listed({w_9535, Value((-0.3))})}); f254(t3201, ({ const Value t3200[] = {plaster_9540}; call(mat5_9534, undefined, t3200, uint32_t(1)); }), undefined, c2_9529, x_9525, m3_9527, y_9526); });
if (truthy(front6_9537)) {
(void)({ Value t3203 = listed({listed({Value(0.0), Value(H1_9541)}), listed({Value(0.0), Value(H6_9542)}), listed({Value((num(w_9535) / 2.0)), Value((H6_9542 + (rise_9544 * 1.02)))}), listed({w_9535, Value(H6_9542)}), listed({w_9535, Value(H1_9541)})}); f254(t3203, ({ const Value t3202[] = {wood4_9539}; call(mat5_9534, undefined, t3202, uint32_t(1)); }), undefined, c2_9529, x_9525, m3_9527, y_9526); });
} else {
(void)({ Value t3205 = listed({listed({Value(0.0), Value(H1_9541)}), listed({Value(0.0), Value(H6_9542)}), listed({w_9535, Value(H6_9542)}), listed({w_9535, Value(H1_9541)})}); f254(t3205, ({ const Value t3204[] = {wood4_9539}; call(mat5_9534, undefined, t3204, uint32_t(1)); }), undefined, c2_9529, x_9525, m3_9527, y_9526); });
}
if (all6_9538) {
{
(void)({ const Value t3210 = ({ const Value t3206[] = {({ const Value t3207[] = {({ const Value t3208 = L3_9532; ({ const Value t3209[] = {wood4_9539}; invoke(t3208, NM(297), SITE(2088), t3209, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc17_9531, undefined, t3207, uint32_t(3)); }), Value(0.5)}; call(css12_9530, undefined, t3206, uint32_t(2)); }); set(c2_9529, NM(179), t3210, SITE(2089)); t3210; });
(void)({ const double t3211 = 0.6; set(c2_9529, NM(183), Value(t3211), SITE(2090)); t3211; });
(void)({ const Value t3212 = c2_9529; invoke(t3212, NM(180), SITE(2091), nullptr, uint32_t(0)); });
{ double b_9568 = (H1_9541 + 0.42);
for (; (b_9568 < H6_9542); (void)(b_9568 = (b_9568 + 0.42))) {
{
(void)({ const Value t3214 = c2_9529; ({ const Value t3215[] = {f252(Value(0.0), x_9525, m3_9527), Value(f253(Value(b_9568), y_9526, m3_9527))}; invoke(t3214, NM(187), SITE(2092), t3215, uint32_t(2)); }); });
(void)({ const Value t3216 = c2_9529; ({ const Value t3217[] = {f252(w_9535, x_9525, m3_9527), Value(f253(Value(b_9568), y_9526, m3_9527))}; invoke(t3216, NM(186), SITE(2093), t3217, uint32_t(2)); }); });
}
} }
(void)({ const Value t3218 = c2_9529; invoke(t3218, NM(184), SITE(2094), nullptr, uint32_t(0)); });
(void)({ const Value t3219 = ink2_9548; set(c2_9529, NM(179), t3219, SITE(2095)); t3219; });
}
}
double nw_9550 = Jmax(1.0, Jround((num(w_9535) / 2.5))); Value pane10_9551 = ({ const Value t3220[] = {({ const Value t3221 = L3_9532; ({ const Value t3222[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t3221, NM(297), SITE(2096), t3222, uint32_t(1)); }); }), get(L3_9532, NM(79), SITE(2097)), Value(0.3)}; call(mixc17_9531, undefined, t3220, uint32_t(3)); }); Value shut3_9552 = ({ const Value t3223[] = {(less(f251(6.0, o_9528), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_9534, undefined, t3223, uint32_t(1)); }); Value hung3_9553 = Value(array());
if (less(m3_9527, Value(0.9), 1)) {
{ double f3_9569 = 0.0;
for (; less(Value(f3_9569), fl_9536, 2); (f3_9569 = (f3_9569 + 1.0))) {
{
double b_9570 = (truthy(f3_9569) ? ((H1_9541 + ((f3_9569 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_9569) && (H1_9541 < 2.0))) {
continue;
}
{ double e_9571 = 0.0;
for (; (e_9571 < nw_9550); (e_9571 = (e_9571 + 1.0))) {
{
double a2_9572 = (((num(w_9535) * (e_9571 + 0.5)) / nw_9550) - 0.45); Value on13_9573 = ({ const Value t3226 = L3_9532; ({ const Value t3227[] = {({ const Value t3228[] = {get(o_9528, NM(137), SITE(2098)), Value((20.0 + f3_9569)), Value(e_9571)}; call(G.hash_260, undefined, t3228, uint32_t(3)); }), ({ const Value t3229[] = {get(o_9528, NM(137), SITE(2099)), Value((30.0 + f3_9569)), Value(e_9571)}; call(G.hash_260, undefined, t3229, uint32_t(3)); })}; invoke(t3226, NM(299), SITE(2100), t3227, uint32_t(2)); }); });
if ((((f3_9569 == ((H1_9541 < 2.0) ? 1.0 : 0.0)) && (e_9571 == double(i32(nw_9550) >> (u32(1.0) & 31)))) && all6_9538)) {
{
double b1_9574 = ((H1_9541 < 2.0) ? H1_9541 : 0.0);
if (truthy(b1_9574)) {
{
(void)({ const Value t3231 = ({ const Value t3230[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_9534, undefined, t3230, uint32_t(1)); }); set(c2_9529, NM(27), t3231, SITE(2101)); t3231; });
(void)({ const Value t3232 = c2_9529; ({ const Value t3233[] = {f252(Value((a2_9572 - 0.3)), x_9525, m3_9527), Value(f253(Value(0.35), y_9526, m3_9527)), Value((1.55 * num(m3_9527))), Value((0.35 * num(m3_9527)))}; invoke(t3232, NM(46), SITE(2102), t3233, uint32_t(4)); }); });
(void)({ const Value t3234 = c2_9529; ({ const Value t3235[] = {f252(Value((a2_9572 - 0.1)), x_9525, m3_9527), Value(f253(Value(b1_9574), y_9526, m3_9527)), Value((1.15 * num(m3_9527))), Value(((b1_9574 - 0.3) * num(m3_9527)))}; invoke(t3234, NM(46), SITE(2103), t3235, uint32_t(4)); }); });
}
}
(void)({ const Value t3237 = ({ const Value t3236[] = {((H1_9541 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_9534, undefined, t3236, uint32_t(1)); }); set(c2_9529, NM(27), t3237, SITE(2104)); t3237; });
(void)({ const Value t3238 = c2_9529; ({ const Value t3239[] = {f252(Value(a2_9572), x_9525, m3_9527), Value(f253(Value((b1_9574 + 2.0)), y_9526, m3_9527)), Value((0.95 * num(m3_9527))), Value((2.0 * num(m3_9527)))}; invoke(t3238, NM(46), SITE(2105), t3239, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t3242 = ({ const Value t3240[] = {({ const Value t3241[] = {pane10_9551, G.WARM7_678, Value((0.92 * num(on13_9573)))}; call(mixc17_9531, undefined, t3241, uint32_t(3)); })}; call(css12_9530, undefined, t3240, uint32_t(1)); }); set(c2_9529, NM(27), t3242, SITE(2106)); t3242; });
(void)({ const Value t3243 = c2_9529; ({ const Value t3244[] = {f252(Value(a2_9572), x_9525, m3_9527), Value(f253(Value((b_9570 + 1.05)), y_9526, m3_9527)), Value(Jmax(1.0, (0.9 * num(m3_9527)))), Value(Jmax(1.1, (1.05 * num(m3_9527))))}; invoke(t3243, NM(46), SITE(2107), t3244, uint32_t(4)); }); });
if (all6_9538) {
(void)({ const Value t3245 = hung3_9553; ({ const Value t3246[] = {f252(Value(a2_9572), x_9525, m3_9527), Value(f253(Value((b_9570 + 1.05)), y_9526, m3_9527))}; invoke(t3245, NM(2), SITE(2108), t3246, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_9553, SITE(2109)))) {
{
(void)({ const Value t3247 = c2_9529; invoke(t3247, NM(180), SITE(2110), nullptr, uint32_t(0)); });
{ double e_9575 = 0.0;
for (; ({ double t3249 = e_9575; less(Value(t3249), lengthOf(hung3_9553, SITE(2111)), 0); }); (void)(e_9575 = (e_9575 + 2.0))) {
{
(void)({ const Value t3250 = c2_9529; ({ const Value t3251[] = {Value(({ Value t3252 = element(hung3_9553, e_9575); (num(t3252) - (0.42 * num(m3_9527))); })), element(hung3_9553, (e_9575 + 1.0)), Value((0.36 * num(m3_9527))), Value((1.05 * num(m3_9527)))}; invoke(t3250, NM(245), SITE(2112), t3251, uint32_t(4)); }); });
(void)({ const Value t3253 = c2_9529; ({ const Value t3254[] = {({ Value t3255 = element(hung3_9553, e_9575); add(t3255, Value((0.96 * num(m3_9527)))); }), element(hung3_9553, (e_9575 + 1.0)), Value((0.36 * num(m3_9527))), Value((1.05 * num(m3_9527)))}; invoke(t3253, NM(245), SITE(2113), t3254, uint32_t(4)); }); });
}
} }
(void)({ const Value t3256 = shut3_9552; set(c2_9529, NM(27), t3256, SITE(2114)); t3256; });
(void)({ const Value t3257 = c2_9529; invoke(t3257, NM(182), SITE(2115), nullptr, uint32_t(0)); });
(void)({ const Value t3258 = c2_9529; invoke(t3258, NM(180), SITE(2116), nullptr, uint32_t(0)); });
{ double e_9576 = 0.0;
for (; ({ double t3260 = e_9576; less(Value(t3260), lengthOf(hung3_9553, SITE(2117)), 0); }); (void)(e_9576 = (e_9576 + 2.0))) {
(void)({ const Value t3261 = c2_9529; ({ const Value t3262[] = {element(hung3_9553, e_9576), element(hung3_9553, (e_9576 + 1.0)), Value((0.9 * num(m3_9527))), Value((1.05 * num(m3_9527)))}; invoke(t3261, NM(245), SITE(2118), t3262, uint32_t(4)); }); });
} }
(void)({ const double t3263 = 0.7; set(c2_9529, NM(183), Value(t3263), SITE(2119)); t3263; });
(void)({ const Value t3264 = c2_9529; invoke(t3264, NM(184), SITE(2120), nullptr, uint32_t(0)); });
}
}
if ((all6_9538 || less(m3_9527, Value(1.6), 1))) {
{
{ double f3_9577 = ((H1_9541 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_9577), fl_9536, 2); (f3_9577 = (f3_9577 + 1.0))) {
if (({ Value t3267 = ({ const Value t3266[] = {get(o_9528, NM(137), SITE(2121)), Value(40.0), Value(f3_9577)}; call(G.hash_260, undefined, t3266, uint32_t(3)); }); less(t3267, Value((truthy(front6_9537) ? 0.9 : 0.5)), 0); })) {
{
double b_9578 = ((H1_9541 + ((f3_9577 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t3269 = ({ const Value t3268[] = {listed({Value((num(element(wood4_9539, 0.0)) * 0.8)), Value((num(element(wood4_9539, 1.0)) * 0.78)), Value((num(element(wood4_9539, 2.0)) * 0.76))})}; call(mat5_9534, undefined, t3268, uint32_t(1)); }); set(c2_9529, NM(27), t3269, SITE(2122)); t3269; });
(void)({ const Value t3270 = c2_9529; ({ const Value t3271[] = {f252(Value((-0.35)), x_9525, m3_9527), Value(f253(Value((b_9578 + 0.82)), y_9526, m3_9527)), Value((num(add(w_9535, Value(0.7))) * num(m3_9527))), Value((0.82 * num(m3_9527)))}; invoke(t3270, NM(46), SITE(2123), t3271, uint32_t(4)); }); });
if (all6_9538) {
{
(void)({ const double t3272 = 0.8; set(c2_9529, NM(183), Value(t3272), SITE(2124)); t3272; });
(void)({ const Value t3273 = c2_9529; ({ const Value t3274[] = {f252(Value((-0.35)), x_9525, m3_9527), Value(f253(Value((b_9578 + 0.82)), y_9526, m3_9527)), Value((num(add(w_9535, Value(0.7))) * num(m3_9527))), Value((0.82 * num(m3_9527)))}; invoke(t3273, NM(389), SITE(2125), t3274, uint32_t(4)); }); });
}
}
if ((less(white2_9547, Value(0.3), 0) && less(get(L3_9532, NM(293), SITE(2126)), Value(0.1), 1))) {
{
double s2_9579 = 0.34;
(void)({ const Value t3277 = ({ const Value t3275[] = {({ Value t3276 = G.FLOWER_682; element(t3276, double(i32((num(f251(7.0, o_9528)) * 3.0)) | i32(0.0))); })}; call(mat5_9534, undefined, t3275, uint32_t(1)); }); set(c2_9529, NM(27), t3277, SITE(2127)); t3277; });
(void)({ const Value t3278 = c2_9529; invoke(t3278, NM(180), SITE(2128), nullptr, uint32_t(0)); });
{ double a2_9580 = (-0.2);
for (; ({ double t3280 = a2_9580; less(Value(t3280), add(w_9535, Value(0.2)), 0); }); (void)(a2_9580 = (a2_9580 + s2_9579))) {
if (less(({ const Value t3281[] = {get(o_9528, NM(137), SITE(2129)), Value(double(i32((a2_9580 * 10.0)) | i32(0.0))), Value(f3_9577)}; call(G.hash_260, undefined, t3281, uint32_t(3)); }), Value(0.8), 0)) {
{
double R5_9581 = Jmax(0.6, (0.16 * num(m3_9527)));
(void)({ const Value t3282 = c2_9529; ({ const Value t3283[] = {add(f252(Value(a2_9580), x_9525, m3_9527), Value(R5_9581)), Value(f253(Value((b_9578 + 0.92)), y_9526, m3_9527))}; invoke(t3282, NM(187), SITE(2130), t3283, uint32_t(2)); }); });
(void)({ const Value t3284 = c2_9529; ({ const Value t3285[] = {f252(Value(a2_9580), x_9525, m3_9527), Value(f253(Value(((b_9578 + 0.92) + (0.1 * num(({ const Value t3286[] = {Value(double(i32((a2_9580 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_260, undefined, t3286, uint32_t(2)); }))))), y_9526, m3_9527)), Value(R5_9581), Value(0.0), Value(G.TAU11_676)}; invoke(t3284, NM(196), SITE(2131), t3285, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t3287 = c2_9529; invoke(t3287, NM(182), SITE(2132), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t3288 = (less(m3_9527, Value(3.0), 1) ? 1.0 : 0.7); set(c2_9529, NM(183), Value(t3288), SITE(2133)); t3288; });
Value roof5_9554 = ({ const Value t3290 = ({ const Value t3289 = get(mat5_9534, NM(292), SITE(2134)); truthy(t3289) ? t3289 : mat5_9534; }); ({ const Value t3291[] = {({ Value t3292 = G.ROOFS_681; element(t3292, double(i32((num(f251(8.0, o_9528)) * 4.0)) | i32(0.0))); })}; call(t3290, undefined, t3291, uint32_t(1)); }); }); double th2_9555 = 0.34; double k_9556 = (rise_9544 / (num(w_9535) / 2.0));
if (truthy(front6_9537)) {
{
(void)f254(listed({listed({Value((-ov4_9543)), Value((H6_9542 - (ov4_9543 * k_9556)))}), listed({Value((num(w_9535) / 2.0)), Value((H6_9542 + rise_9544))}), listed({add(w_9535, Value(ov4_9543)), Value((H6_9542 - (ov4_9543 * k_9556)))}), listed({add(w_9535, Value(ov4_9543)), Value(((H6_9542 - (ov4_9543 * k_9556)) + th2_9555))}), listed({Value((num(w_9535) / 2.0)), Value(((H6_9542 + rise_9544) + (th2_9555 * 1.2)))}), listed({Value((-ov4_9543)), Value(((H6_9542 - (ov4_9543 * k_9556)) + th2_9555))})}), roof5_9554, undefined, c2_9529, x_9525, m3_9527, y_9526);
if (less(white2_9547, Value(0.25), 1)) {
{
double s2_9582 = (0.62 * num(white2_9547));
(void)({ Value t3296 = listed({listed({Value(((-ov4_9543) - 0.1)), Value(((H6_9542 - (ov4_9543 * k_9556)) + th2_9555))}), listed({Value((num(w_9535) / 2.0)), Value(((H6_9542 + rise_9544) + (th2_9555 * 1.2)))}), listed({add(add(w_9535, Value(ov4_9543)), Value(0.1)), Value(((H6_9542 - (ov4_9543 * k_9556)) + th2_9555))}), listed({add(add(w_9535, Value(ov4_9543)), Value(0.05)), Value((((H6_9542 - (ov4_9543 * k_9556)) + th2_9555) + (s2_9582 * 0.8)))}), listed({Value(((num(w_9535) / 2.0) + 0.5)), Value((((H6_9542 + rise_9544) + th2_9555) + s2_9582))}), listed({Value(((num(w_9535) / 2.0) - 0.5)), Value((((H6_9542 + rise_9544) + th2_9555) + s2_9582))}), listed({Value(((-ov4_9543) - 0.05)), Value((((H6_9542 - (ov4_9543 * k_9556)) + th2_9555) + (s2_9582 * 0.8)))})}); Value t3297 = ({ const Value t3293[] = {({ const Value t3294[] = {get(L3_9532, NM(79), SITE(2135)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3295 = (0.16 + (0.16 * num(get(L3_9532, NM(351), SITE(2136))))); (t3295 + (0.7 * num(get(L3_9532, NM(293), SITE(2137))))); }))}; call(mixc17_9531, undefined, t3294, uint32_t(3)); })}; call(css12_9530, undefined, t3293, uint32_t(1)); }); f254(t3296, t3297, Value(less(m3_9527, Value(2.0), 1)), c2_9529, x_9525, m3_9527, y_9526); });
}
}
}
} else {
{
(void)f254(listed({listed({Value((-ov4_9543)), Value((H6_9542 - 0.25))}), listed({Value(((-ov4_9543) + 0.5)), Value((H6_9542 + rise_9544))}), listed({Value((num(add(w_9535, Value(ov4_9543))) - 0.5)), Value((H6_9542 + rise_9544))}), listed({add(w_9535, Value(ov4_9543)), Value((H6_9542 - 0.25))})}), roof5_9554, undefined, c2_9529, x_9525, m3_9527, y_9526);
if ((all6_9538 && less(white2_9547, Value(0.4), 0))) {
{
(void)({ const Value t3298 = c2_9529; invoke(t3298, NM(180), SITE(2138), nullptr, uint32_t(0)); });
{ double e_9583 = 1.0;
for (; (e_9583 < 5.0); (e_9583 = (e_9583 + 1.0))) {
{
double b_9584 = ((H6_9542 - 0.25) + (((rise_9544 + 0.25) * e_9583) / 5.0));
(void)({ const Value t3300 = c2_9529; ({ const Value t3301[] = {f252(Value(((-ov4_9543) + ((0.5 * e_9583) / 5.0))), x_9525, m3_9527), Value(f253(Value(b_9584), y_9526, m3_9527))}; invoke(t3300, NM(187), SITE(2139), t3301, uint32_t(2)); }); });
(void)({ const Value t3302 = c2_9529; ({ const Value t3303[] = {f252(Value(({ Value t3304 = add(w_9535, Value(ov4_9543)); (num(t3304) - ((0.5 * e_9583) / 5.0)); })), x_9525, m3_9527), Value(f253(Value(b_9584), y_9526, m3_9527))}; invoke(t3302, NM(186), SITE(2140), t3303, uint32_t(2)); }); });
}
} }
(void)({ const Value t3305 = c2_9529; const Value t3307 = get(t3305, NM(30), SITE(2141)); const double t3308 = (num(t3307) * 0.4); set(t3305, NM(30), Value(t3308), SITE(2142)); t3308; });
(void)({ const double t3309 = 0.6; set(c2_9529, NM(183), Value(t3309), SITE(2143)); t3309; });
(void)({ const Value t3310 = c2_9529; invoke(t3310, NM(184), SITE(2144), nullptr, uint32_t(0)); });
(void)({ const Value t3311 = c2_9529; const Value t3313 = get(t3311, NM(30), SITE(2145)); const double t3314 = (num(t3313) / 0.4); set(t3311, NM(30), Value(t3314), SITE(2146)); t3314; });
(void)({ const double t3315 = 1.0; set(c2_9529, NM(183), Value(t3315), SITE(2147)); t3315; });
}
}
if (less(white2_9547, Value(0.25), 1)) {
(void)({ Value t3319 = listed({listed({Value((-ov4_9543)), Value((H6_9542 - 0.1))}), listed({Value(((-ov4_9543) + 0.45)), Value((H6_9542 + rise_9544))}), listed({Value(((-ov4_9543) + 0.8)), Value(((H6_9542 + rise_9544) + (0.5 * num(white2_9547))))}), listed({Value((num(add(w_9535, Value(ov4_9543))) - 0.8)), Value(((H6_9542 + rise_9544) + (0.5 * num(white2_9547))))}), listed({Value((num(add(w_9535, Value(ov4_9543))) - 0.45)), Value((H6_9542 + rise_9544))}), listed({add(w_9535, Value(ov4_9543)), Value((H6_9542 - 0.1))}), listed({Value((num(w_9535) * 0.72)), Value((H6_9542 + 0.25))}), listed({Value((num(w_9535) * 0.4)), Value((H6_9542 - 0.05))})}); Value t3320 = ({ const Value t3316[] = {({ const Value t3317[] = {get(L3_9532, NM(79), SITE(2148)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3318 = (0.16 + (0.16 * num(get(L3_9532, NM(351), SITE(2149))))); (t3318 + (0.7 * num(get(L3_9532, NM(293), SITE(2150))))); }))}; call(mixc17_9531, undefined, t3317, uint32_t(3)); })}; call(css12_9530, undefined, t3316, uint32_t(1)); }); f254(t3319, t3320, Value(less(m3_9527, Value(2.0), 1)), c2_9529, x_9525, m3_9527, y_9526); });
}
}
}
double cx_9557 = (num(w_9535) * (0.62 + (0.2 * num(f251(9.0, o_9528))))); double cb_9558 = (truthy(front6_9537) ? (H6_9542 + (rise_9544 * (1.0 - ({ double t3321 = std::fabs((cx_9557 - (num(w_9535) / 2.0))); (t3321 / (num(w_9535) / 2.0)); })))) : (H6_9542 + (rise_9544 * 0.7)));
if (less(m3_9527, Value(1.2), 1)) {
{
(void)({ const Value t3323 = ({ const Value t3322[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_9534, undefined, t3322, uint32_t(1)); }); set(c2_9529, NM(27), t3323, SITE(2151)); t3323; });
(void)({ const Value t3324 = c2_9529; invoke(t3324, NM(180), SITE(2152), nullptr, uint32_t(0)); });
(void)({ const Value t3325 = c2_9529; ({ const Value t3326[] = {f252(Value(cx_9557), x_9525, m3_9527), Value(f253(Value((cb_9558 + 1.5)), y_9526, m3_9527)), Value((0.7 * num(m3_9527))), Value((1.6 * num(m3_9527)))}; invoke(t3325, NM(245), SITE(2153), t3326, uint32_t(4)); }); });
(void)({ const Value t3327 = c2_9529; invoke(t3327, NM(182), SITE(2154), nullptr, uint32_t(0)); });
(void)({ const Value t3328 = c2_9529; invoke(t3328, NM(184), SITE(2155), nullptr, uint32_t(0)); });
}
}
if ((less(m3_9527, Value(1.0), 1) && ({ Value t3331 = f251(10.0, o_9528); less(t3331, Value((0.6 * ({ Value t3330 = ({ const Value t3329[] = {get(get(K_9524, NM(151), SITE(2156)), NM(135), SITE(2157)), Value(14.0), Value(6.0)}; call(G.ease_259, undefined, t3329, uint32_t(3)); }); Jmax(num(t3330), num(get(L3_9532, NM(224), SITE(2158)))); }))), 0); }))) {
(void)({ const Value t3332[] = {K_9524, f252(Value((cx_9557 + 0.35)), x_9525, m3_9527), Value(f253(Value((cb_9558 + 1.6)), y_9526, m3_9527)), m3_9527, f251(11.0, o_9528)}; call(G.smoke_687, undefined, t3332, uint32_t(5)); });
}
return undefined;
}
// X 14672
Value f258(double a2_9609, Value x_9586, Value m3_9588) { 
return add(x_9586, Value((a2_9609 * num(m3_9588))));
}
// r 18480
Value f313(Value n3_10053, Value K_10045, Value g_10049) { Globals& G = *now_; 
return ({ const Value t4457[] = {get(get(K_10045, NM(150), SITE(2847)), NM(137), SITE(2848)), add(Value(1750.0), n3_10053), g_10049}; call(G.hash_260, undefined, t4457, uint32_t(3)); });
}
Value w313(const Call& c) { (void)c; const Value K_10045 = c.fn->held_()[0]; const Value g_10049 = c.fn->held_()[1]; return Value(f313(c[0], K_10045, g_10049)); }
// function 20700
Value w370(const Call& c) { (void)c;   const Value high4_10205 = c.fn->held_()[0]; const double y_10434 = num(c.fn->held_()[1]); const Value humps_10203 = c.fn->held_()[2]; const double m3_10194 = num(c.fn->held_()[3]); const Value X_10192 = c.fn->held_()[4]; const Value E2_10200 = c.fn->held_()[5]; const Value H6_10198 = c.fn->held_()[6]; const Value G17_10199 = c.fn->held_()[7];  Value u_10436 = c[0]; 
return Value(std::fabs(num(element(f337(add(Value(y_10434), u_10436), humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 1.0))));
}
// cut3 20729
Value f374(Value a2_10447, Value b_10448, double v_10449, Value zones_10233) { 
return ({ const Value t5225 = zones_10233; ({ const Value t5226[] = {listed({a2_10447, Value(v_10449), b_10448})}; invoke(t5225, NM(2), SITE(3309), t5226, uint32_t(1)); }); });
}
// function 20742
Value w378(const Call& c) { (void)c;   const Value L3_10178 = c.fn->held_()[0];  Value x2_10458 = c[0]; 
return Value(less(x2_10458, L3_10178, 0));
}
// lone3 20760
Value f382(Value out10_10470, Value put7_10471, Box* seed2_10105) { 
const Value t5241 = listOf(get(get(out10_10470, NM(121), SITE(3321)), NM(503), SITE(3322))); Value what_10472 = element(t5241, 0.0); Value z0_10473 = element(t5241, 1.0); Value z1_10474 = element(t5241, 2.0); Value gap3_10475 = element(t5241, 3.0); Value by3_10476 = element(t5241, 4.0); Value was_10478 = Value(array());
(void)({ const Value t5244 = ({ const Value t5242 = get(out10_10470, NM(467), SITE(3323)); ({ const Value t5243[] = {Value(function(w388, "", 1, {}, 2))}; invoke(t5242, NM(53), SITE(3324), t5243, uint32_t(1)); }); }); ({ const Value t5245[] = {Value(function(w389, "", 2, {by3_10476, z0_10473, z1_10474, Value(reinterpret_cast<uint64_t>(seed2_10105), 0), out10_10470, was_10478, what_10472, put7_10471}, 2))}; invoke(t5244, NM(21), SITE(3325), t5245, uint32_t(1)); }); });
{ double i_10495 = 0.0;
for (; ({ double t5247 = ((i_10495 + 1.0) * num(gap3_10475)); less(Value(t5247), get(out10_10470, NM(192), SITE(3326)), 0); }); (i_10495 = (i_10495 + 1.0))) {
{
double x_10496 = (({ double t5248 = (i_10495 + 0.15); (t5248 + (0.7 * num(f383(5.0, Value(i_10495), seed2_10105, out10_10470)))); }) * num(gap3_10475));
if (truthy(f384(Value(x_10496), 130.0, out10_10470, was_10478, what_10472))) {
(void)({ Value t5250 = add(z0_10473, Value(({ double t5249 = (num(z1_10474) - num(z0_10473)); (t5249 * num(f383(6.0, Value(i_10495), seed2_10105, out10_10470))); }))); f387(Value(x_10496), t5250, 7.0, Value(i_10495), was_10478, put7_10471, what_10472, seed2_10105, out10_10470); });
}
}
} }
return undefined;
}
// function 20387
Value w416(const Call& c) { Globals& G = *now_; (void)c;   const Value j_10583 = c.fn->held_()[0]; Box* wished_10129 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_10584 = f399(j_10583, journeys9_10115, JOURNEYS_10109, seed2_10105); Value H6_10585 = ({ Arr* t5396 = array(2); spread(t5396, ({ const Value t5397 = l_10584; ({ const Value t5398[] = {wished_10129->v}; invoke(t5397, NM(16), SITE(3464), t5398, uint32_t(1)); }); })); t5396->push(f409(element(f399(add(j_10583, Value(1.0)), journeys9_10115, JOURNEYS_10109, seed2_10105), 0.0), seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109)); Value{t5396}; }); Value n3_10586 = lengthOf(l_10584, SITE(3465)); Value first3_10588 = ({ const Value t5399 = l_10584; ({ const Value t5400[] = {Value(function(w418, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2))}; invoke(t5399, NM(471), SITE(3466), t5400, uint32_t(1)); }); }); double last4_10589 = (less(first3_10588, Value(0.0), 0) ? (-1.0) : ({ double t5405 = (num(lengthOf(l_10584, SITE(3467))) - 1.0); (t5405 - num(({ const Value t5403 = ({ const Value t5402 = ({ Arr* t5401 = array(1); spread(t5401, l_10584); Value{t5401}; }); invoke(t5402, NM(222), SITE(3468), nullptr, uint32_t(0)); }); ({ const Value t5404[] = {Value(function(w419, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2))}; invoke(t5403, NM(471), SITE(3469), t5404, uint32_t(1)); }); }))); }));
{ double i_10594 = (num(n3_10586) - 1.0);
for (; (i_10594 > Jmax(0.0, last4_10589)); (i_10594 = (i_10594 - 1.0))) {
(void)({ double t5411 = i_10594; ({ const Value t5410 = ({ const Value t5407[] = {element(H6_10585, i_10594), Value(({ Value t5408 = element(H6_10585, (i_10594 + 1.0)); (num(t5408) - f417(element(l_10584, i_10594), REG_10108)); })), ({ Value t5409 = element(H6_10585, (i_10594 + 1.0)); add(t5409, Value(f417(element(l_10584, i_10594), REG_10108))); })}; call(G.clamp4_256, undefined, t5407, uint32_t(3)); }); put(H6_10585, Value(t5411), t5410); t5410; }); });
} }
{ double i_10595 = 1.0;
for (; ({ double t5413 = i_10595; (t5413 <= ((last4_10589 < 0.0) ? (num(n3_10586) - 1.0) : last4_10589)); }); (i_10595 = (i_10595 + 1.0))) {
(void)({ double t5418 = i_10595; ({ const Value t5417 = ({ const Value t5414[] = {element(H6_10585, i_10595), Value(({ Value t5415 = element(H6_10585, (i_10595 - 1.0)); (num(t5415) - f417(element(l_10584, (i_10595 - 1.0)), REG_10108)); })), ({ Value t5416 = element(H6_10585, (i_10595 - 1.0)); add(t5416, Value(f417(element(l_10584, (i_10595 - 1.0)), REG_10108))); })}; call(G.clamp4_256, undefined, t5414, uint32_t(3)); }); put(H6_10585, Value(t5418), t5417); t5417; }); });
} }
return H6_10585;
}
// headingAt 20411
double f434(Value c2_10620, Box* seed2_10105) { Globals& G = *now_; 
return ({ double t5461 = (270.0 * G.RAD2_799); (t5461 + ({ double t5460 = ((num(({ const Value t5459[] = {seed2_10105->v, Value(41.0), get(c2_10620, NM(382), SITE(3498)), get(c2_10620, NM(141), SITE(3499))}; call(G.hash_260, undefined, t5459, uint32_t(4)); })) - 0.5) * 100.0); (t5460 * G.RAD2_799); })); });
}
// paintLoad 21393
Value w492(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_10923 = c[0]; Value c2_10924 = c[1]; const Value t5852 = listOf(c[2]); Value x02_10925 = element(t5852, 0.0); Value y02_10926 = element(t5852, 1.0); Value size2_10927 = element(t5852, 2.0); Value P15_10928 = c[3]; 
double k_10929 = (num(size2_10927) / 340.0);
for (Keys t5853(element(G.PICS_870, kind3_10923)); t5853.next();) { Value n3_10930 = t5853.now();
{
const Value t5854 = listOf(element(element(G.AT_864, kind3_10923), n3_10930)); Value x_10931 = element(t5854, 0.0); Value y_10932 = element(t5854, 1.0); Value w_10933 = element(t5854, 2.0); Value h4_10934 = element(t5854, 3.0); Value s2_10935 = element(t5854, 4.0); double a2_10936 = (k_10929 * num(s2_10935)); double m3_10937 = (2.0 / a2_10936);
(void)({ const Value t5855 = c2_10924; invoke(t5855, NM(35), SITE(3838), nullptr, uint32_t(0)); });
(void)({ const Value t5856 = c2_10924; ({ const Value t5857[] = {Value(a2_10936), Value(0.0), Value(0.0), Value((-a2_10936)), add(add(x02_10925, Value((num(x_10931) * k_10929))), Value(4.0)), add(add(y02_10926, Value((num(add(y_10932, Value((num(h4_10934) * num(s2_10935))))) * k_10929))), Value(4.0))}; invoke(t5856, NM(568), SITE(3839), t5857, uint32_t(6)); }); });
(void)({ const Value t5858 = c2_10924; invoke(t5858, NM(180), SITE(3840), nullptr, uint32_t(0)); });
(void)({ const Value t5859 = c2_10924; ({ const Value t5860[] = {Value((-m3_10937)), Value((-m3_10937)), add(w_10933, Value((2.0 * m3_10937))), add(h4_10934, Value((2.0 * m3_10937)))}; invoke(t5859, NM(245), SITE(3841), t5860, uint32_t(4)); }); });
(void)({ const Value t5861 = c2_10924; invoke(t5861, NM(317), SITE(3842), nullptr, uint32_t(0)); });
(void)({ const Value t5862 = element(G.PICS_870, kind3_10923); const Value t5863 = element(t5862, n3_10930); ({ const Value t5864[] = {P15_10928, w_10933, h4_10934}; call(t5863, t5862, t5864, uint32_t(3)); }); });
(void)({ const Value t5865 = c2_10924; invoke(t5865, NM(40), SITE(3843), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// quad2 21411
Value f495(Value n3_10957, Value l_10958, Value nn_10959, double how_10960, double m3_10961, Value put7_10939, Value uv_10946) { if (missing(how_10960)) how_10960 = 0.0; if (missing(m3_10961)) m3_10961 = 0.0; 
Value U2_10962 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})});
for (Walk t5919(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t5919.next();) { Value i_10963 = t5919.now();
(void)({ const Value t5920[] = {element(l_10958, i_10963), ({ Arr* t5921 = array(2); t5921->push(n3_10957); spread(t5921, element(U2_10962, i_10963)); const Value t5921r = call(uv_10946, undefined, t5921->a, uint32_t(t5921->n)); keep(t5921); t5921r; }), Value(how_10960), Value(m3_10961), (truthy(lengthOf(element(nn_10959, 0.0), SITE(3851))) ? element(nn_10959, (less(i_10963, Value(1.0), 1) ? 1.0 : 0.0)) : nn_10959)}; call(put7_10939, undefined, t5920, uint32_t(5)); });
}
return undefined;
}
// glow4 26419
Value f632(Value l_12089, Value low9_12090, Value ctx_12009, Value topL_12040, Value footL_12041, Value lum2_12030, Value fill_12029, Value d_12016) { Globals& G = *now_; 
Value g_12091 = ({ const Value t8019 = ctx_12009; ({ const Value t8020[] = {Value(0.0), topL_12040, Value(0.0), footL_12041}; invoke(t8019, NM(295), SITE(5171), t8020, uint32_t(4)); }); }); double n3_12092 = (truthy(element(l_12089, 5.0)) ? 0.62 : (less(lum2_12030, Value(0.7), 1) ? 0.85 : (less(lum2_12030, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_12093 = ({ const Value t8021[] = {element(l_12089, 3.0), element(l_12089, 4.0), Value(n3_12092)}; call(G.mix4_975, undefined, t8021, uint32_t(3)); }); Value down5_12094 = ({ const Value t8022[] = {fill_12029, element(l_12089, 4.0), Value(n3_12092)}; call(G.mix4_975, undefined, t8022, uint32_t(3)); }); double Y_12095 = (equal(element(l_12089, 3.0), fill_12029) ? 0.0 : (1.0 - ({ double t8024 = (num(({ const Value t8023 = get(d_12016, NM(583), SITE(5172)); truthy(t8023) ? t8023 : Value((num(get(d_12016, NM(455), SITE(5173))) * 0.56)); })) - num(footL_12041)); (t8024 / (num(topL_12040) - num(footL_12041))); })));
for (Walk t8025(low9_12090); t8025.next();) { const Value t8026 = listOf(t8025.now()); Value t_12096 = element(t8026, 0.0); Value a3_12097 = element(t8026, 1.0);
(void)({ const Value t8027 = g_12091; ({ const Value t8028[] = {t_12096, glue({TX(94), ({ const Value t8031 = ({ const Value t8029 = (less(t_12096, Value(Y_12095), 0) ? up6_12093 : down5_12094); ({ const Value t8030[] = {regex(TX(384), "gi")}; invoke(t8029, NM(598), SITE(5174), t8030, uint32_t(1)); }); }); ({ const Value t8032[] = {Value(function(w633, "", 1, {}, 2))}; invoke(t8031, NM(16), SITE(5175), t8032, uint32_t(1)); }); }), TX(1), a3_12097, TX(22)})}; invoke(t8027, NM(45), SITE(5176), t8028, uint32_t(2)); }); });
}
return g_12091;
}
// shine5 26665
Value f652(Value S37_12191, Value c2_12192, Value night11_12062, Value ctx_12009, Value tone3_12027) { Globals& G = *now_; 
if (equal(get(c2_12192, NM(214), SITE(5430)), night11_12062)) {
return get(c2_12192, NM(266), SITE(5431));
}
Value g_12193 = ({ const Value t8355 = ctx_12009; ({ Arr* t8356 = array(2); spread(t8356, get(c2_12192, NM(131), SITE(5432))); spread(t8356, get(c2_12192, NM(534), SITE(5433))); const Value t8356r = invoke(t8355, NM(295), SITE(5434), t8356->a, uint32_t(t8356->n)); keep(t8356); t8356r; }); }); Value l_12194 = ({ const Value t8362 = ({ Value t8358; t8358 = ({ const Value t8359 = element(G.STUFF_955, S37_12191); if (t8359.none()) goto L8357; element(t8359, 0.0); }); L8357: t8358; }); truthy(t8362) ? t8362 : listed({({ const Value t8360[] = {S37_12191, TX(383), Value(0.18)}; call(G.mix4_975, undefined, t8360, uint32_t(3)); }), S37_12191, ({ const Value t8361[] = {S37_12191, TX(436), Value(0.45)}; call(G.mix4_975, undefined, t8361, uint32_t(3)); })}); });
(void)({ const Value t8363 = l_12194; ({ const Value t8364[] = {Value(function(w653, "", 2, {g_12193, l_12194, tone3_12027}, 2))}; invoke(t8363, NM(21), SITE(5435), t8364, uint32_t(1)); }); });
(void)({ const Value t8365 = night11_12062; set(c2_12192, NM(214), t8365, SITE(5436)); t8365; });
return ({ const Value t8366 = g_12193; set(c2_12192, NM(266), t8366, SITE(5437)); t8366; });
}
// disc 27200
Value f673(double R5_12321, Value S37_12322, Value ctx_12009, double turn6_12316, Value tone3_12027) { Globals& G = *now_; 
(void)({ const Value t8996 = ctx_12009; invoke(t8996, NM(35), SITE(5913), nullptr, uint32_t(0)); });
(void)({ const Value t8997 = ctx_12009; ({ const Value t8998[] = {Value(turn6_12316)}; invoke(t8997, NM(650), SITE(5914), t8998, uint32_t(1)); }); });
Value g_12323 = ({ const Value t8999 = ctx_12009; ({ const Value t9000[] = {Value(0.0), Value(R5_12321), Value(0.0), Value((-R5_12321))}; invoke(t8999, NM(295), SITE(5915), t9000, uint32_t(4)); }); });
(void)({ const Value t9001 = S37_12322; ({ const Value t9002[] = {Value(function(w674, "", 2, {g_12323, S37_12322, tone3_12027}, 2))}; invoke(t9001, NM(21), SITE(5916), t9002, uint32_t(1)); }); });
(void)({ const Value t9003 = ctx_12009; invoke(t9003, NM(180), SITE(5917), nullptr, uint32_t(0)); });
(void)({ const Value t9004 = ctx_12009; ({ const Value t9005[] = {Value(0.0), Value(0.0), Value(R5_12321), Value(0.0), Value(G.TAU12_942)}; invoke(t9004, NM(196), SITE(5918), t9005, uint32_t(5)); }); });
(void)({ const Value t9006 = g_12323; set(ctx_12009, NM(27), t9006, SITE(5919)); t9006; });
(void)({ const Value t9007 = ctx_12009; invoke(t9007, NM(182), SITE(5920), nullptr, uint32_t(0)); });
(void)({ const Value t9008 = ctx_12009; invoke(t9008, NM(184), SITE(5921), nullptr, uint32_t(0)); });
(void)({ const Value t9009 = ctx_12009; invoke(t9009, NM(40), SITE(5922), nullptr, uint32_t(0)); });
return undefined;
}
// every 29215
Value f736(Value w_12850, Value X_12851, Value kind3_12852) { Globals& G = *now_; 
Value p_12853 = ({ const Value t10434 = w_12850; ({ const Value t10435[] = {X_12851, Value(12.0)}; invoke(t10434, NM(54), SITE(7039), t10435, uint32_t(2)); }); }); double r_12854 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_12853, NM(513), SITE(7040))))));
{ const Value t10436 = kind3_12852; int t10437 = -1; if (t10437 < 0 && equal(t10436, TX(641))) t10437 = 0; if (t10437 < 0 && equal(t10436, TX(642))) t10437 = 1; if (t10437 < 0 && equal(t10436, TX(643))) t10437 = 2; if (t10437 < 0 && equal(t10436, TX(644))) t10437 = 3; if (t10437 < 0 && equal(t10436, TX(98))) t10437 = 4; if (t10437 < 0 && equal(t10436, TX(518))) t10437 = 5; if (t10437 < 0 && equal(t10436, TX(645))) t10437 = 6; if (t10437 < 0) t10437 = 7; switch (t10437) {
case 0: {
return Value(((r_12854 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r_12854 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t10438(G.TIGHT_1094); t10438.next();) { const Value t10439 = listOf(t10438.now()); Value a2_12855 = element(t10439, 0.0); Value e_12856 = element(t10439, 1.0);
if (less(Value(r_12854), a2_12855, 2)) {
return e_12856;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_12853, NM(439), SITE(7041)), TX(206)) ? 50.0 : ((r_12854 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r_12854 < 30.0) ? (10.0 / 3.0) : (((r_12854 < 100.0) || (std::fabs(num(get(p_12853, NM(418), SITE(7042)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r_12854 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r_12854 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r_12854 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// peak2 32731
Value f748(Value sd_12935, Value n3_12936, Value i_12937, Value R5_12938, Value dx_12939) { Globals& G = *now_; 
double X_12941 = (Jround((({ Value t10619 = ({ Value t10618 = add(i_12937, Value(0.22)); add(t10618, Value((0.56 * num(f749(0.0, sd_12935, n3_12936, i_12937))))); }); (num(t10619) * num(get(R5_12938, NM(330), SITE(7216)))); }) / num(dx_12939))) * num(dx_12939)); Value kind3_12942 = ((!truthy(get(R5_12938, NM(15), SITE(7219))) && less(f749(6.0, sd_12935, n3_12936, i_12937), Value(0.07), 0)) ? TX(647) : ((!truthy(get(R5_12938, NM(15), SITE(7218))) && less(f749(6.0, sd_12935, n3_12936, i_12937), Value(0.17), 0)) ? TX(648) : (truthy(({ const Value t10620 = get(R5_12938, NM(15), SITE(7217)); !truthy(t10620) ? t10620 : Value(less(f749(6.0, sd_12935, n3_12936, i_12937), Value(0.5), 0)); })) ? TX(649) : TX(2))));
return made(SHAPE(117), {Value(X_12941), ({ Value t10622 = ({ const Value t10621[] = {get(R5_12938, NM(479), SITE(7220)), get(R5_12938, NM(455), SITE(7221)), Value(Jpow(num(f749(1.0, sd_12935, n3_12936, i_12937)), 1.15))}; call(G.mix3_257, undefined, t10621, uint32_t(3)); }); add(t10622, Value((equal(kind3_12942, TX(648)) ? 260.0 : 0.0))); }), Value(({ double t10625 = ({ Value t10624 = get(R5_12938, NM(330), SITE(7222)); (num(t10624) * num(({ const Value t10623[] = {Value(0.62), Value(1.02), f749(2.0, sd_12935, n3_12936, i_12937)}; call(G.mix3_257, undefined, t10623, uint32_t(3)); }))); }); (t10625 * (equal(kind3_12942, TX(648)) ? 0.8 : 1.0)); })), Value(({ double t10628 = ({ Value t10627 = get(R5_12938, NM(330), SITE(7223)); (num(t10627) * num(({ const Value t10626[] = {Value(0.62), Value(1.02), f749(3.0, sd_12935, n3_12936, i_12937)}; call(G.mix3_257, undefined, t10626, uint32_t(3)); }))); }); (t10628 * (equal(kind3_12942, TX(648)) ? 0.72 : 1.0)); })), (equal(kind3_12942, TX(648)) ? Value(0.72) : (truthy(get(R5_12938, NM(15), SITE(7224))) ? Value(1.5) : ({ const Value t10629[] = {Value(0.82), Value(1.05), f749(4.0, sd_12935, n3_12936, i_12937)}; call(G.mix3_257, undefined, t10629, uint32_t(3)); }))), kind3_12942, i_12937, f749(5.0, sd_12935, n3_12936, i_12937)});
}
// function 33455
Value w783(const Call& c) { (void)c;   const Value kit5_13193 = c.fn->held_()[0]; const Value o_13163 = c.fn->held_()[1]; const Value Lh_13202 = c.fn->held_()[2];   
return f794(kit5_13193, get(o_13163, NM(805), SITE(7780)), Lh_13202, true, undefined);
}
// side7 37796
Value f1002(double s3_14481, Value R5_14461, Value D10_14465) { Globals& G = *now_; 
Value e_14482 = Value(0.0);
for (Walk t16080(get(R5_14461, NM(299), SITE(10505))); t16080.next();) { const Value t16081 = listOf(t16080.now()); Value x2_14483 = element(t16081, 0.0); Value w_14484 = element(t16081, 2.0);
if (((s3_14481 < 0.0) ? less(x2_14483, D10_14465, 0) : less(add(x2_14483, w_14484), D10_14465, 1))) {
(void)(e_14482 = ({ const Value t16082[] = {e_14482, Value(((s3_14481 < 0.0) ? (num(D10_14465) - num(x2_14483)) : (num(add(x2_14483, w_14484)) - num(D10_14465))))}; call(G.max6_1389, undefined, t16082, uint32_t(2)); }));
}
}
return e_14482;
}
// function 38127
Value w1024(const Call& c) { Globals& G = *now_; (void)c;   const double light5_14588 = num(c.fn->held_()[0]);  Value v_14592 = c[0]; 
return ({ const Value t16567[] = {Value(255.0), Value((num(v_14592) * light5_14588))}; call(G.min6_1388, undefined, t16567, uint32_t(2)); });
}
// shopCard 39003
Value f1078(Value K_14921, Value i_14922, double shop2_14923, Value level2_14924, Value hush2_14925) { Globals& G = *now_; 
const Value t17090 = K_14921; needObject(t17090); Value css12_14926 = get(t17090, NM(263), SITE(11138)); Value mixc17_14927 = get(t17090, NM(264), SITE(11139)); Value L3_14928 = get(t17090, NM(192), SITE(11140)); Value line9_14929 = get(t17090, NM(49), SITE(11141)); Value c2_14930 = get(t17090, NM(160), SITE(11142)); Value world_14931 = get(t17090, NM(150), SITE(11143)); Value ink2_14932 = ({ const Value t17091[] = {({ const Value t17092[] = {line9_14929, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_14927, undefined, t17092, uint32_t(3)); }), Value(0.9)}; call(css12_14926, undefined, t17091, uint32_t(2)); }); Value box10_14933 = f1065(K_14921, i_14922, ink2_14932, level2_14924); Value look7_14934 = ({ const Value t17093 = get(get(world_14931, NM(79), SITE(11144)), NM(552), SITE(11145)); truthy(t17093) ? t17093 : Value(object()); }); Value own9_14935 = ({ const Value t17098 = ({ const Value t17097 = ({ Value t17095 = G.LOOK3_1436; element(t17095, ({ const Value t17094[] = {get(get(world_14931, NM(79), SITE(11146)), NM(50), SITE(11147)), i_14922}; call(G.kindOf_641, undefined, t17094, uint32_t(2)); })); }); truthy(t17097) ? t17097 : ({ Value t17096 = G.LOOK3_1436; element(t17096, get(i_14922, NM(122), SITE(11148))); }); }); truthy(t17098) ? t17098 : get(G.LOOK3_1436, NM(552), SITE(11149)); }); Value T5_14936 = ({ const Value t17099[] = {K_14921, i_14922, look7_14934, ink2_14932}; call(G.tint_1421, undefined, t17099, uint32_t(4)); });
(void)({ const Value t17100 = Value(function(w1079, "", 1, {world_14931, i_14922, K_14921, T5_14936, box10_14933, hush2_14925}, 2)); set(T5_14936, NM(446), t17100, SITE(11150)); t17100; });
(void)({ const bool t17101 = !equal(level2_14924, ({ 0.0; undefined; })); set(T5_14936, NM(425), Value(t17101), SITE(11151)); t17101; });
(void)({ const Value t17102 = c2_14930; invoke(t17102, NM(35), SITE(11152), nullptr, uint32_t(0)); });
if (truthy(shop2_14923)) {
(void)({ const Value t17107 = ({ const Value t17106 = ({ const Value t17105 = ({ Value t17104 = G.KINDS4_1413; element(t17104, ({ const Value t17103[] = {get(get(world_14931, NM(79), SITE(11153)), NM(50), SITE(11154)), i_14922}; call(G.kindOf_641, undefined, t17103, uint32_t(2)); })); }); truthy(t17105) ? t17105 : get(look7_14934, NM(388), SITE(11155)); }); truthy(t17106) ? t17106 : get(own9_14935, NM(388), SITE(11156)); }); ({ const Value t17108[] = {K_14921, i_14922, ({ const Value t17109[] = {get(G.AT2_1418, NM(388), SITE(11157))}; call(box10_14933, undefined, t17109, uint32_t(1)); }), T5_14936}; call(t17107, undefined, t17108, uint32_t(4)); }); });
} else {
(void)({ const Value t17111 = ({ const Value t17110 = get(look7_14934, NM(508), SITE(11158)); truthy(t17110) ? t17110 : G.price_6601; }); ({ const Value t17112[] = {K_14921, i_14922, ({ const Value t17113[] = {Value(26.3)}; call(box10_14933, undefined, t17113, uint32_t(1)); }), T5_14936, Value((-58.0))}; call(t17111, undefined, t17112, uint32_t(5)); }); });
}
(void)({ const Value t17114 = c2_14930; invoke(t17114, NM(40), SITE(11159), nullptr, uint32_t(0)); });
return undefined;
}
// shopFront 39029
Value f1081(Value K_14943, Value i_14944, Value me_14945, Value live3_14946) { Globals& G = *now_; 
const Value t17126 = K_14943; needObject(t17126); Value c2_14947 = get(t17126, NM(160), SITE(11164)); Value world_14948 = get(t17126, NM(150), SITE(11165)); Value css12_14949 = get(t17126, NM(263), SITE(11166)); Value mixc17_14950 = get(t17126, NM(264), SITE(11167)); Value L3_14951 = get(t17126, NM(192), SITE(11168)); Value PX_14952 = get(t17126, NM(323), SITE(11169)); Value dz_14953 = get(t17126, NM(314), SITE(11170)); Value line9_14954 = get(t17126, NM(49), SITE(11171)); Value ink2_14955 = ({ const Value t17127[] = {({ const Value t17128[] = {line9_14954, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_14950, undefined, t17128, uint32_t(3)); }), Value(0.9)}; call(css12_14949, undefined, t17127, uint32_t(2)); }); Value out10_14956 = Value(array());
(void)({ PX_14952; undefined; });
Value box10_14957 = f1065(K_14943, i_14944, ink2_14955, undefined);
Value look7_14958 = ({ const Value t17129 = get(get(world_14948, NM(79), SITE(11172)), NM(552), SITE(11173)); truthy(t17129) ? t17129 : Value(object()); }); Value own9_14959 = ({ const Value t17134 = ({ const Value t17133 = ({ Value t17131 = G.LOOK3_1436; element(t17131, ({ const Value t17130[] = {get(get(world_14948, NM(79), SITE(11174)), NM(50), SITE(11175)), i_14944}; call(G.kindOf_641, undefined, t17130, uint32_t(2)); })); }); truthy(t17133) ? t17133 : ({ Value t17132 = G.LOOK3_1436; element(t17132, get(i_14944, NM(122), SITE(11176))); }); }); truthy(t17134) ? t17134 : get(G.LOOK3_1436, NM(552), SITE(11177)); }); Value P15_14960 = Value(function(w1082, "P15", 1, {mixc17_14950, L3_14951}, 2)); Value T5_14961 = made(SHAPE(134), {P15_14960, ink2_14955, Value(function(w1083, "glow", 0, {css12_14949, L3_14951}, 2)), get(L3_14951, NM(224), SITE(11178)), Value(function(w1084, "r", 1, {i_14944}, 2)), ({ const Value t17135[] = {get(K_14943, NM(150), SITE(11179)), i_14944, ({ const Value t17136 = get(look7_14958, NM(1024), SITE(11180)); truthy(t17136) ? t17136 : G.ACCENT_1423; })}; call(G.accentOf_651, undefined, t17135, uint32_t(3)); })});
(void)({ const Value t17137 = live3_14946; set(T5_14961, NM(942), t17137, SITE(11181)); t17137; });
(void)({ const Value t17138 = Value(function(w1085, "", 1, {world_14948, i_14944, K_14943, T5_14961, live3_14946, box10_14957}, 2)); set(T5_14961, NM(446), t17138, SITE(11182)); t17138; });
{
Value B13_14968 = ({ const Value t17139[] = {get(G.AT2_1418, NM(388), SITE(11183))}; call(box10_14957, undefined, t17139, uint32_t(1)); });
if (truthy(({ const Value t17140 = B13_14968; ({ Arr* t17141 = array(1); spread(t17141, (equal(({ const Value t17142[] = {get(get(world_14948, NM(79), SITE(11184)), NM(50), SITE(11185)), i_14944}; call(G.kindOf_641, undefined, t17142, uint32_t(2)); }), TX(147)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-22.0)), Value(24.0)}))); const Value t17141r = invoke(t17140, NM(1023), SITE(11186), t17141->a, uint32_t(t17141->n)); keep(t17141); t17141r; }); }))) {
(void)({ const Value t17143 = out10_14956; ({ const Value t17144[] = {listed({get(G.AT2_1418, NM(388), SITE(11187)), Value(function(w1086, "", 0, {world_14948, i_14944, look7_14958, own9_14959, K_14943, B13_14968, T5_14961}, 2))})}; invoke(t17143, NM(2), SITE(11188), t17144, uint32_t(1)); }); });
}
}
{
Value B13_14969 = ({ const Value t17145[] = {get(G.AT2_1418, NM(1025), SITE(11189))}; call(box10_14957, undefined, t17145, uint32_t(1)); });
if (truthy(({ const Value t17146 = B13_14969; ({ const Value t17147[] = {Value((-19.0)), Value(19.0)}; invoke(t17146, NM(1023), SITE(11190), t17147, uint32_t(2)); }); }))) {
(void)({ const Value t17148 = out10_14956; ({ const Value t17149[] = {listed({get(G.AT2_1418, NM(1025), SITE(11191)), Value(function(w1087, "", 0, {K_14943, i_14944, B13_14969, T5_14961, look7_14958, me_14945}, 2))})}; invoke(t17148, NM(2), SITE(11192), t17149, uint32_t(1)); }); });
}
}
{
double z_14970 = 26.3; Value B13_14971 = ({ const Value t17150[] = {Value(z_14970)}; call(box10_14957, undefined, t17150, uint32_t(1)); }); double x_14972 = (-58.0);
if (truthy(({ const Value t17151 = B13_14971; ({ const Value t17152[] = {Value((x_14972 - 3.0)), Value((x_14972 + 3.0))}; invoke(t17151, NM(1023), SITE(11193), t17152, uint32_t(2)); }); }))) {
(void)({ const Value t17153 = out10_14956; ({ const Value t17154[] = {listed({Value(z_14970), Value(function(w1088, "", 0, {look7_14958, K_14943, i_14944, B13_14971, T5_14961, Value(x_14972)}, 2))})}; invoke(t17153, NM(2), SITE(11194), t17154, uint32_t(1)); }); });
}
}
{
Value B13_14973 = ({ const Value t17155[] = {get(G.AT2_1418, NM(279), SITE(11195))}; call(box10_14957, undefined, t17155, uint32_t(1)); });
if (truthy(({ const Value t17156 = B13_14973; ({ const Value t17157[] = {Value((-20.0)), Value(20.0)}; invoke(t17156, NM(1023), SITE(11196), t17157, uint32_t(2)); }); }))) {
(void)({ const Value t17158 = out10_14956; ({ const Value t17159[] = {listed({get(G.AT2_1418, NM(279), SITE(11197)), Value(function(w1089, "", 0, {world_14948, i_14944, K_14943, T5_14961, box10_14957, look7_14958, own9_14959, B13_14973}, 2))})}; invoke(t17158, NM(2), SITE(11198), t17159, uint32_t(1)); }); });
}
}
return out10_14956;
}
// function 39038
Value w1085(const Call& c) { Globals& G = *now_; (void)c;   const Value world_14948 = c.fn->held_()[0]; const Value i_14944 = c.fn->held_()[1]; const Value K_14943 = c.fn->held_()[2]; const Value T5_14961 = c.fn->held_()[3]; const Value live3_14946 = c.fn->held_()[4]; const Value box10_14957 = c.fn->held_()[5];  Value B13_14966 = c[0]; 
Value R5_14967 = ({ const Value t17169[] = {world_14948, i_14944}; call(G.roomOf_1429, undefined, t17169, uint32_t(2)); });
if (truthy(R5_14967)) {
(void)({ const Value t17170[] = {K_14943, B13_14966, T5_14961, R5_14967, made(SHAPE(135), {({ const Value t17171 = get(i_14944, NM(137), SITE(11205)); truthy(t17171) ? t17171 : Value(1.0); }), ({ Value t17173; t17173 = ({ const Value t17174 = live3_14946; if (t17174.none()) goto L17172; get(t17174, NM(446), SITE(11206)); }); L17172: t17173; }), ({ const Value t17178 = ({ Value t17176; t17176 = ({ const Value t17177 = live3_14946; if (t17177.none()) goto L17175; invoke(t17177, NM(1026), SITE(11207), nullptr, uint32_t(0)); }); L17175: t17176; }); truthy(t17178) ? t17178 : Value(array()); }), box10_14957})}; call(G.drawRoom_6590, undefined, t17170, uint32_t(5)); });
}
return undefined;
}
// function 39709
Value w1107(const Call& c) { (void)c;   const Value near13_15053 = c.fn->held_()[0]; const Value i_15038 = c.fn->held_()[1];  Value X_15084 = c[0]; 
return add(f1099(X_15084, i_15038), Value(0.25));
}
// function 40260
Value w1158(const Call& c) { (void)c;   const Value S37_15334 = c.fn->held_()[0]; const Value o_15335 = c.fn->held_()[1];  Value i_15339 = c[0]; 
return ({ const Value t18278 = S37_15334; ({ const Value t18279[] = {TX(1019), null, made(SHAPE(233), {Value(({ double t18280 = (num(get(o_15335, NM(7), SITE(11824))) - 1.7); (t18280 - (num(i_15339) * 0.8)); })), Value(({ double t18281 = (num(get(S37_15334, NM(139), SITE(11825))) - 0.1); (t18281 + (num(i_15339) * 0.3)); })), ({ const Value t18282 = S37_15334; ({ const Value t18283[] = {Value(0.48), Value(0.56)}; invoke(t18282, NM(146), SITE(11826), t18283, uint32_t(2)); }); })})}; invoke(t18278, NM(1065), SITE(11827), t18279, uint32_t(3)); }); });
}
// function 43188
static Sleeper g1563(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16247 = c[0]; 
Value a2_16248 = ({ const Value t24483 = S37_16247; ({ const Value t24484[] = {TX(1219), TX(13)}; invoke(t24483, NM(1064), SITE(15997), t24484, uint32_t(2)); }); }); Value b_16249 = ({ const Value t24485 = S37_16247; ({ const Value t24486[] = {TX(996), TX(13)}; invoke(t24485, NM(1064), SITE(15998), t24486, uint32_t(2)); }); });
(void)({ const double t24487 = 0.0; set(b_16249, NM(804), Value(t24487), SITE(15999)); t24487; });
(void)({ const double t24488 = 0.0; set(b_16249, NM(822), Value(t24488), SITE(16000)); t24488; });
(void)(co_await Each{({ const Value t24489 = S37_16247; ({ const Value t24490[] = {({ const Value t24491 = a2_16248; ({ const Value t24492[] = {Value((num(get(S37_16247, NM(7), SITE(16001))) - 0.7)), get(S37_16247, NM(139), SITE(16002))}; invoke(t24491, NM(1062), SITE(16003), t24492, uint32_t(2)); }); }), ({ const Value t24493 = b_16249; ({ const Value t24494[] = {get(S37_16247, NM(7), SITE(16004)), get(S37_16247, NM(139), SITE(16005))}; invoke(t24493, NM(1062), SITE(16006), t24494, uint32_t(2)); }); })}; invoke(t24489, NM(300), SITE(16007), t24490, uint32_t(2)); }); })});
Value c2_16250 = ({ const Value t24495 = S37_16247; ({ const Value t24496[] = {TX(1375), get(S37_16247, NM(7), SITE(16008)), add(get(S37_16247, NM(139), SITE(16009)), Value(0.03))}; invoke(t24495, NM(684), SITE(16010), t24496, uint32_t(3)); }); });
(void)({ const double t24497 = 1.0; set(b_16249, NM(145), Value(t24497), SITE(16011)); t24497; });
(void)({ const Value t24499 = ({ const Value t24498 = TX(1197); set(b_16249, NM(144), t24498, SITE(16012)); t24498; }); set(b_16249, NM(487), t24499, SITE(16013)); t24499; });
(void)({ const Value t24500 = TX(1561); set(b_16249, NM(811), t24500, SITE(16014)); t24500; });
{ double i_16251 = 0.0;
for (; (i_16251 < 5.0); (i_16251 = (i_16251 + 1.0))) {
{
(void)({ const Value t24502 = S37_16247; ({ const Value t24503[] = {TX(1562), Value((-26.0)), a2_16248}; invoke(t24502, NM(1048), SITE(16015), t24503, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24504 = a2_16248; ({ const Value t24505[] = {TX(1015), ({ const Value t24506 = S37_16247; ({ const Value t24507[] = {Value(4.0), Value(7.0)}; invoke(t24506, NM(146), SITE(16016), t24507, uint32_t(2)); }); }), made(SHAPE(231), {Value(1.0)})}; invoke(t24504, NM(1066), SITE(16017), t24505, uint32_t(3)); }); })});
if ((i_16251 == 3.0)) {
{
(void)(co_await Each{({ const Value t24508 = a2_16248; ({ const Value t24509[] = {TX(1259), Value(1.6)}; invoke(t24508, NM(1066), SITE(16018), t24509, uint32_t(2)); }); })});
(void)({ const double t24510 = 1.0; set(b_16249, NM(822), Value(t24510), SITE(16019)); t24510; });
}
}
}
} }
(void)({ const double t24511 = 0.0; set(b_16249, NM(487), Value(t24511), SITE(16020)); t24511; });
(void)({ const Value t24512 = TX(70); set(b_16249, NM(144), t24512, SITE(16021)); t24512; });
(void)({ const bool t24513 = true; set(c2_16250, NM(1070), Value(t24513), SITE(16022)); t24513; });
(void)(co_await Each{({ const Value t24514 = b_16249; ({ const Value t24515[] = {TX(1320), Value(3.0)}; invoke(t24514, NM(1066), SITE(16023), t24515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24516 = S37_16247; ({ const Value t24517[] = {({ const Value t24518 = a2_16248; ({ const Value t24519[] = {TX(1114), Value(2.0)}; invoke(t24518, NM(1066), SITE(16024), t24519, uint32_t(2)); }); }), ({ const Value t24520 = b_16249; ({ const Value t24521[] = {TX(1259), Value(2.0)}; invoke(t24520, NM(1066), SITE(16025), t24521, uint32_t(2)); }); })}; invoke(t24516, NM(300), SITE(16026), t24517, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24522 = S37_16247; ({ const Value t24523[] = {({ const Value t24524 = a2_16248; ({ const Value t24525[] = {Value((-1.0))}; invoke(t24524, NM(581), SITE(16027), t24525, uint32_t(1)); }); }), ({ const Value t24526 = b_16249; ({ const Value t24527[] = {Value((-1.0))}; invoke(t24526, NM(581), SITE(16028), t24527, uint32_t(1)); }); })}; invoke(t24522, NM(300), SITE(16029), t24523, uint32_t(2)); }); })});
co_return undefined;
}
Value w1563(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1563(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 55029
Value w1866(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_18333 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_18332 = c.fn->held_()[1]; const Value s2_18330 = c.fn->held_()[2]; const Value R5_18331 = c.fn->held_()[3];  Value p2_18334 = c[0]; 
bool low9_18335 = (std::cos((({ Value t30573 = q2_18333->v; (num(t30573) * num(G.TAU30_1828)); }) / 9.0)) < 0.1);
(void)({ const Value t30574 = p2_18334; ({ const Value t30575[] = {TX(1755), TX(1756), G.INK5_1829, Value(0.004)}; invoke(t30574, NM(248), SITE(20008), t30575, uint32_t(4)); }); });
(void)({ const Value t30576 = p2_18334; ({ const Value t30577[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_18332}; invoke(t30576, NM(158), SITE(20009), t30577, uint32_t(5)); }); });
{ double e_18336 = 0.0;
for (; (e_18336 < 9.0); (e_18336 = (e_18336 + 1.0))) {
(void)({ const Value t30579 = p2_18334; ({ const Value t30580[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_18336 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_18336 * 0.025)))})}), TX(1757), Value(0.007)}; invoke(t30579, NM(204), SITE(20010), t30580, uint32_t(3)); }); });
} }
(void)({ const Value t30581 = p2_18334; ({ const Value t30582[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1748)}; invoke(t30581, NM(254), SITE(20011), t30582, uint32_t(2)); }); });
{ double e_18337 = 0.0;
for (; (e_18337 < 6.0); (e_18337 = (e_18337 + 1.0))) {
(void)({ const Value t30584 = p2_18334; ({ const Value t30585[] = {listed({listed({Value(((-0.106) - (e_18337 * 0.005))), Value((0.458 + (e_18337 * 0.025)))}), listed({Value((0.106 + (e_18337 * 0.005))), Value((0.458 + (e_18337 * 0.025)))})}), TX(1758), Value(0.006)}; invoke(t30584, NM(204), SITE(20012), t30585, uint32_t(3)); }); });
} }
for (Walk t30586(listed({Value((-1.0)), Value(1.0)})); t30586.next();) { Value d_18338 = t30586.now();
{
(void)({ const Value t30587 = p2_18334; ({ const Value t30588[] = {listed({listed({Value((num(d_18338) * 0.035)), Value(0.17)}), listed({Value((num(d_18338) * 0.083)), Value(0.6)})}), G.INK5_1829, Value(0.022)}; invoke(t30587, NM(204), SITE(20013), t30588, uint32_t(3)); }); });
(void)({ const Value t30589 = p2_18334; ({ const Value t30590[] = {listed({listed({Value((num(d_18338) * 0.035)), Value(0.17)}), listed({Value((num(d_18338) * 0.083)), Value(0.6)})}), TX(1759), Value(0.013)}; invoke(t30589, NM(204), SITE(20014), t30590, uint32_t(3)); }); });
(void)({ const Value t30591 = p2_18334; ({ const Value t30592[] = {Value(((num(d_18338) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1742), G.INK5_1829, Value(0.02)}; invoke(t30591, NM(158), SITE(20015), t30592, uint32_t(7)); }); });
(void)({ const Value t30593 = p2_18334; ({ const Value t30594[] = {Value((num(d_18338) * 0.083)), Value(0.638), Value(0.02), TX(1743), G.INK5_1829, Value(0.003)}; invoke(t30593, NM(143), SITE(20016), t30594, uint32_t(6)); }); });
}
}
(void)({ const Value t30595 = p2_18334; ({ const Value t30596[] = {Value(0.0), Value(0.52), Value(0.014), TX(1760), G.INK5_1829, Value(0.003)}; invoke(t30595, NM(143), SITE(20017), t30596, uint32_t(6)); }); });
(void)({ const Value t30597 = p2_18334; ({ const Value t30598[] = {TX(1761), Value(0.0), TX(1746), Value(0.008)}; invoke(t30597, NM(248), SITE(20018), t30598, uint32_t(4)); }); });
(void)({ const Value t30599 = p2_18334; ({ const Value t30600[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1762), Value(0.0)}; invoke(t30599, NM(158), SITE(20019), t30600, uint32_t(6)); }); });
if ((low9_18335 && !equal(get(s2_18330, NM(1314), SITE(20020)), Value(0.0)))) {
{
{ double n3_18339 = 0.0;
for (; (n3_18339 < 5.0); (n3_18339 = (n3_18339 + 1.0))) {
{
double x_18340 = ((-0.09) + (num(call(R5_18331, undefined, nullptr, uint32_t(0))) * 0.15)); double y_18341 = (0.24 + (num(call(R5_18331, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t30602 = p2_18334; ({ const Value t30603[] = {Value(x_18340), Value(y_18341), Value((0.04 + (num(call(R5_18331, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R5_18331, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R5_18331, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_1832 : G.CLOD_1833), Value(0.0), Value(0.008)}; invoke(t30602, NM(158), SITE(20021), t30603, uint32_t(7)); }); });
}
} }
(void)({ const Value t30604 = p2_18334; ({ const Value t30605[] = {glue({TX(1763)}), G.EARTH_1832, Value(0.0)}; invoke(t30604, NM(248), SITE(20022), t30605, uint32_t(3)); }); });
}
}
return undefined;
}
// function 55586
Value w1908(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18441 = c.fn->held_()[0]; const Value S37_18569 = c.fn->held_()[1];  Value X_18578 = c[0]; Value t_18579 = c[1]; Value i_18580 = c[2]; 
double r_18581 = (0.06 + (0.32 * Jpow(num(({ const Value t31190[] = {sd_18441, Value(1042.0), i_18580}; call(G.hash_260, undefined, t31190, uint32_t(3)); })), 3.0)));
(void)({ const Value t31191 = S37_18569; ({ const Value t31192[] = {listed({X_18578, Value((0.3 + ({ double t31194 = (num(t_18579) - 1.0); (t31194 * num(({ const Value t31193[] = {sd_18441, Value(1043.0), i_18580}; call(G.hash_260, undefined, t31193, uint32_t(3)); }))); }))), Value(r_18581), add(i_18580, Value(7000000.0))})}; invoke(t31191, NM(2), SITE(20277), t31192, uint32_t(1)); }); });
return undefined;
}
// max12 56388
double f1980(Value k_19131, Value M7_19040, Value Q6_19039) { 
double n3_19132 = 0.0;
{ double i_19133 = 0.0;
for (; less(Value(i_19133), M7_19040, 2); (void)(i_19133 = (i_19133 + 8.0))) {
(void)(n3_19132 = ({ double t32054 = n3_19132; Jmax(t32054, num(element(element(Q6_19039, i_19133), k_19131))); }));
} }
return std::ceil((n3_19132 - 0.02));
}
// tan 58581
double f2085(Value X_20177, Value box10_19901, Box* w_19905, Box* f3_19921) { 
return (({ double t34856 = (num(X_20177) - num(get(box10_19901, NM(7), SITE(22595)))); (t34856 - (num(w_19905->v) / 2.0)); }) / num(f3_19921->v));
}
Value w2085(const Call& c) { (void)c; const Value box10_19901 = c.fn->held_()[0]; Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2085(c[0], box10_19901, w_19905, f3_19921)); }
// function 59238
Value w2110(const Call& c) { (void)c;   const double lit7_20357 = num(c.fn->held_()[0]);  Value v2_20417 = c[0]; 
return Value(((num(v2_20417) * lit7_20357) * 0.72));
}
// hi 59507
Value f2139(Value X_20644, double dx_20635, double i0_20632, double N8_20633, Box* Y_20060) { Globals& G = *now_; 
Value j_20645 = ({ const Value t35773[] = {Value(((num(X_20644) / dx_20635) - i0_20632)), Value(0.0), Value((N8_20633 - 1.0))}; call(G.clamp4_256, undefined, t35773, uint32_t(3)); });
return element(Y_20060->v, double(i32(num(j_20645)) | i32(0.0)));
}
// homes 59769
Value f2168(double n3_20840, Value z_20841, double dx_20842, double i0_20843, double N8_20844, Value x02_20845, Box* f3_19921, Box* dz_19913, Value world_19902, Box* land2_19918, Box* B13_20061, Box* Y_20060, Box* PY_19937, Box* water5_20016, Value seaAt_20013, Value rill_19981, Box* win3_19979, Box* airy2_19998, Box* PX_19936, Box* keep4_20011, Box* c2_19900, Box* tone3_20000, Box* L3_19957, Box* white2_19951, Box* line9_19996, Box* yh_19933, Box* H0_19930, Value st4_19903, Box* here3_19928, Box* carX_19931, Box* s2_19923, Value STILL2_20009, Value still__20010, Value box10_19901, Box* ground5_19993, Box* RG_19914, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* right_19935, Box* v_19910, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* frost_19990, Box* dry6_19991, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; 
double every2_20846 = 6.0; double m3_20847 = (num(f3_19921->v) / num(add(z_20841, dz_19913->v))); bool solid3_20848 = less(z_20841, Value(1000.0), 0); double G17_20849 = (((every2_20846 * G.STEP7_1966) * num(z_20841)) / 600.0); double wide4_20850 = (solid3_20848 ? std::ceil((42.0 / G17_20849)) : 0.0);
{ Box* i_20851 = box(Value((std::floor(((i0_20843 * dx_20842) / G17_20849)) - wide4_20850)));
for (bool t36136 = false;; t36136 = true) { if (t36136) { i_20851 = box(i_20851->v); (i_20851->v = Value((num(i_20851->v) + 1.0)));
 } if (!((num(i_20851->v) * G17_20849) < ((i0_20843 + N8_20844) * dx_20842))) break;
{
double X_20852 = (num(i_20851->v) * G17_20849); Value r_20853 = ({ const Value t36137[] = {get(world_19902, NM(137), SITE(23210)), Value((760.0 + n3_20840)), i_20851->v}; call(G.hash_260, undefined, t36137, uint32_t(3)); });
if (less(r_20853, Value(0.85), 1)) {
continue;
}
double p_20854 = ({ Value t36140 = ({ const Value t36138 = world_19902; ({ const Value t36139[] = {Value(X_20852), Value(function(w2169, "", 1, {}, 2))}; invoke(t36138, NM(329), SITE(23211), t36139, uint32_t(2)); }); }); (num(t36140) * (less(z_20841, Value(3000.0), 1) ? 1.7 : (solid3_20848 ? 0.8 : 1.0))); });
if ((less(r_20853, Value(p_20854), 1) || (solid3_20848 && !truthy(({ const Value t36141 = land2_19918->v; ({ const Value t36142[] = {Value(X_20852), z_20841}; invoke(t36141, NM(1452), SITE(23212), t36142, uint32_t(2)); }); }))))) {
continue;
}
double j_20855 = (std::floor((X_20852 / dx_20842)) - i0_20843);
if ((((j_20855 >= N8_20844) || ((j_20855 < 0.0) && !solid3_20848)) || (!solid3_20848 && (({ Value t36143 = element(B13_20061->v, j_20855); (num(t36143) - num(element(Y_20060->v, j_20855))); }) < 1.0)))) {
continue;
}
Value R5_20856 = element(get(land2_19918->v, NM(775), SITE(23213)), n3_20840); Value q0_20857 = ({ const Value t36144 = land2_19918->v; ({ const Value t36145[] = {Value(n3_20840), f3_19921->v, Value((i0_20843 + j_20855))}; invoke(t36144, NM(1417), SITE(23214), t36145, uint32_t(3)); }); }); Value y02_20858 = ((j_20855 < 0.0) ? Value(f2365(element(get(R5_20856, NM(203), SITE(23215)), q0_20857), z_20841, yh_19933, H0_19930, f3_19921, dz_19913)) : element(Y_20060->v, j_20855));
if (truthy(({ const Value t36152 = ({ const bool t36149 = solid3_20848; !t36149 ? Value(t36149) : ({ const Value t36148 = element(get(R5_20856, NM(488), SITE(23216)), q0_20857); truthy(t36148) ? t36148 : ({ const Value t36147 = ({ const Value t36146 = water5_20016->v; !truthy(t36146) ? t36146 : Value(less(z_20841, Value(200.0), 1)); }); !truthy(t36147) ? t36147 : Value(f2403(Value(X_20852), land2_19918, world_19902, RG_19914)); }); }); }); !truthy(t36152) ? t36152 : Value(((({ Value t36151 = element(get(R5_20856, NM(203), SITE(23217)), q0_20857); (num(t36151) - num(({ const Value t36150 = rill_19981; truthy(t36150) ? t36150 : Value(0.0); }))); }) * m3_20847) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t36153 = get(land2_19918->v, NM(360), SITE(23218)); ({ const Value t36154[] = {Value(X_20852), z_20841}; invoke(t36153, NM(520), SITE(23219), t36154, uint32_t(2)); }); }))) {
continue;
}
double on13_20859 = ({ double t36159 = ({ Value t36158 = ({ const Value t36155[] = {({ const Value t36156[] = {get(world_19902, NM(137), SITE(23220)), Value(761.0), i_20851->v, Value(n3_20840)}; call(G.hash_260, undefined, t36156, uint32_t(4)); }), ({ const Value t36157[] = {get(world_19902, NM(137), SITE(23221)), Value(759.0), i_20851->v, Value(n3_20840)}; call(G.hash_260, undefined, t36157, uint32_t(4)); })}; call(win3_19979->v, undefined, t36155, uint32_t(2)); }); (num(t36158) * (0.9 - (0.6 * f2383(z_20841, st4_19903, here3_19928)))); }); (t36159 * (0.55 + ((0.45 * num(r_20853)) / p_20854))); }); bool awake_20860 = (on13_20859 > 0.01); Value sz_20861 = ({ const Value t36160[] = {Value((1.6 * m3_20847)), Value(1.0), Value(2.2)}; call(G.clamp4_256, undefined, t36160, uint32_t(3)); }); Value x12_20862 = f2364(Value(X_20852), z_20841, carX_19931, s2_19923, f3_19921, dz_19913);
if (solid3_20848) {
{
if (less(({ const Value t36161 = land2_19918->v; ({ const Value t36162[] = {Value(X_20852), z_20841}; invoke(t36161, NM(333), SITE(23222), t36162, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_20865 = Jmax(num(y02_20858), f2365(({ double t36163 = (truthy(get(get(world_19902, NM(79), SITE(23223)), NM(1453), SITE(23224))) ? (-14.0) : 0.0); f2172(n3_20840, dx_20842, X_20852, t36163, (truthy(get(get(world_19902, NM(79), SITE(23225)), NM(1453), SITE(23226))) ? 27.0 : 33.0), land2_19918, f3_19921, rill_19981); }), z_20841, yh_19933, H0_19930, f3_19921, dz_19913));
if (truthy(get(get(world_19902, NM(79), SITE(23227)), NM(1453), SITE(23228)))) {
{
(void)({ Value t36164 = add(Value((n3_20840 * 1000000.0)), i_20851->v); Value t36165 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2398(t36164, x12_20862, Value((yj_20865 + 1.5)), Value(m3_20847), t36165, Value(function(w2170, "", 1, {world_19902, x12_20862, Value(yj_20865), Value(m3_20847), Value(reinterpret_cast<uint64_t>(i_20851), 0), Value(n3_20840), z_20841, Value(X_20852), Value(awake_20860), Value(on13_20859), r_20853, Value(p_20854)}, 2)), undefined, STILL2_20009, c2_19900, still__20010, box10_19901, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
continue;
}
}
double W9_20866 = ((9.0 + (5.0 * num(({ const Value t36166[] = {get(world_19902, NM(137), SITE(23229)), Value(763.0), i_20851->v}; call(G.hash_260, undefined, t36166, uint32_t(3)); })))) * m3_20847); double H6_20867 = (5.0 * m3_20847); double y_20868 = (yj_20865 + 1.5);
(void)({ const Value t36167 = c2_19900->v; invoke(t36167, NM(180), SITE(23230), nullptr, uint32_t(0)); });
(void)({ const Value t36168 = c2_19900->v; ({ const Value t36169[] = {x12_20862, Value(y_20868)}; invoke(t36168, NM(187), SITE(23231), t36169, uint32_t(2)); }); });
(void)({ const Value t36170 = c2_19900->v; ({ const Value t36171[] = {x12_20862, Value((y_20868 - H6_20867))}; invoke(t36170, NM(186), SITE(23232), t36171, uint32_t(2)); }); });
(void)({ const Value t36172 = c2_19900->v; ({ const Value t36173[] = {add(x12_20862, Value((W9_20866 * 0.5))), Value(((y_20868 - H6_20867) - (3.4 * m3_20847)))}; invoke(t36172, NM(186), SITE(23233), t36173, uint32_t(2)); }); });
(void)({ const Value t36174 = c2_19900->v; ({ const Value t36175[] = {add(x12_20862, Value(W9_20866)), Value((y_20868 - H6_20867))}; invoke(t36174, NM(186), SITE(23234), t36175, uint32_t(2)); }); });
(void)({ const Value t36176 = c2_19900->v; ({ const Value t36177[] = {add(x12_20862, Value(W9_20866)), Value(y_20868)}; invoke(t36176, NM(186), SITE(23235), t36177, uint32_t(2)); }); });
if (less(r_20853, Value((p_20854 * 0.5)), 0)) {
{
(void)({ const Value t36178 = c2_19900->v; ({ const Value t36179[] = {add(x12_20862, Value((W9_20866 * 1.12))), Value(y_20868)}; invoke(t36178, NM(186), SITE(23236), t36179, uint32_t(2)); }); });
(void)({ const Value t36180 = c2_19900->v; ({ const Value t36181[] = {add(x12_20862, Value((W9_20866 * 1.12))), Value((y_20868 - (H6_20867 * 0.8)))}; invoke(t36180, NM(186), SITE(23237), t36181, uint32_t(2)); }); });
(void)({ const Value t36182 = c2_19900->v; ({ const Value t36183[] = {add(x12_20862, Value((W9_20866 * 2.4))), Value((y_20868 - (H6_20867 * 0.8)))}; invoke(t36182, NM(186), SITE(23238), t36183, uint32_t(2)); }); });
(void)({ const Value t36184 = c2_19900->v; ({ const Value t36185[] = {add(x12_20862, Value((W9_20866 * 2.4))), Value(y_20868)}; invoke(t36184, NM(186), SITE(23239), t36185, uint32_t(2)); }); });
}
}
(void)({ const Value t36186 = c2_19900->v; invoke(t36186, NM(185), SITE(23240), nullptr, uint32_t(0)); });
Value q2_20869 = ({ const Value t36187[] = {get(world_19902, NM(137), SITE(23241)), Value(764.0), i_20851->v}; call(G.hash_260, undefined, t36187, uint32_t(3)); }); Value wall5_20870 = (less(q2_20869, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_20869, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t36189 = c2_19900->v; ({ const Value t36188 = f2171(wall5_20870, tone3_20000, z_20841, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t36189, NM(27), t36188, SITE(23242)); t36188; }); });
(void)({ const Value t36190 = c2_19900->v; invoke(t36190, NM(182), SITE(23243), nullptr, uint32_t(0)); });
if (less(get(L3_19957->v, NM(293), SITE(23244)), Value(0.1), 1)) {
{
(void)({ const Value t36191 = c2_19900->v; invoke(t36191, NM(180), SITE(23245), nullptr, uint32_t(0)); });
(void)({ const Value t36192 = c2_19900->v; ({ const Value t36193[] = {x12_20862, Value((y_20868 - H6_20867))}; invoke(t36192, NM(187), SITE(23246), t36193, uint32_t(2)); }); });
(void)({ const Value t36194 = c2_19900->v; ({ const Value t36195[] = {add(x12_20862, Value((W9_20866 * 0.5))), Value(((y_20868 - H6_20867) - (3.4 * m3_20847)))}; invoke(t36194, NM(186), SITE(23247), t36195, uint32_t(2)); }); });
(void)({ const Value t36196 = c2_19900->v; ({ const Value t36197[] = {add(x12_20862, Value(W9_20866)), Value((y_20868 - H6_20867))}; invoke(t36196, NM(186), SITE(23248), t36197, uint32_t(2)); }); });
(void)({ const Value t36198 = c2_19900->v; invoke(t36198, NM(185), SITE(23249), nullptr, uint32_t(0)); });
if (less(r_20853, Value((p_20854 * 0.5)), 0)) {
{
(void)({ const Value t36199 = c2_19900->v; ({ const Value t36200[] = {add(x12_20862, Value((W9_20866 * 1.12))), Value((y_20868 - (H6_20867 * 0.8))), Value((W9_20866 * 1.28)), Value((H6_20867 * 0.3))}; invoke(t36199, NM(245), SITE(23250), t36200, uint32_t(4)); }); });
}
}
(void)({ Value t36209 = c2_19900->v; ({ const Value t36208 = (less(white2_19951->v, Value(0.3), 1) ? ({ const Value t36201[] = {({ const Value t36202[] = {f2385(z_20841, ({ const Value t36203[] = {get(L3_19957->v, NM(79), SITE(23251)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L3_19957->v, NM(293), SITE(23252))))))}; call(G.mixc2_1897, undefined, t36203, uint32_t(3)); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23253)), Value((0.3 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23254))))))}; call(G.mixc2_1897, undefined, t36202, uint32_t(3)); })}; call(G.css2_1896, undefined, t36201, uint32_t(1)); }) : ({ const Value t36204[] = {({ const Value t36205[] = {f2385(z_20841, ({ const Value t36206 = L3_19957->v; ({ const Value t36207[] = {(less(q2_20869, Value(0.7), 0) ? G.ROOF_1978 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t36206, NM(405), SITE(23255), t36207, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23256)), Value((0.2 + (0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23257)))))))}; call(G.mixc2_1897, undefined, t36205, uint32_t(3)); })}; call(G.css2_1896, undefined, t36204, uint32_t(1)); })); set(t36209, NM(27), t36208, SITE(23258)); t36208; }); });
(void)({ const Value t36210 = c2_19900->v; invoke(t36210, NM(182), SITE(23259), nullptr, uint32_t(0)); });
(void)({ const Value t36211 = c2_19900->v; invoke(t36211, NM(180), SITE(23260), nullptr, uint32_t(0)); });
(void)({ const Value t36212 = c2_19900->v; ({ const Value t36213[] = {x12_20862, Value(y_20868)}; invoke(t36212, NM(187), SITE(23261), t36213, uint32_t(2)); }); });
(void)({ const Value t36214 = c2_19900->v; ({ const Value t36215[] = {x12_20862, Value((y_20868 - H6_20867))}; invoke(t36214, NM(186), SITE(23262), t36215, uint32_t(2)); }); });
(void)({ const Value t36216 = c2_19900->v; ({ const Value t36217[] = {add(x12_20862, Value((W9_20866 * 0.5))), Value(((y_20868 - H6_20867) - (3.4 * m3_20847)))}; invoke(t36216, NM(186), SITE(23263), t36217, uint32_t(2)); }); });
(void)({ const Value t36218 = c2_19900->v; ({ const Value t36219[] = {add(x12_20862, Value(W9_20866)), Value((y_20868 - H6_20867))}; invoke(t36218, NM(186), SITE(23264), t36219, uint32_t(2)); }); });
(void)({ const Value t36220 = c2_19900->v; ({ const Value t36221[] = {add(x12_20862, Value(W9_20866)), Value(y_20868)}; invoke(t36220, NM(186), SITE(23265), t36221, uint32_t(2)); }); });
}
}
(void)({ Value t36225 = c2_19900->v; ({ const Value t36224 = ({ const Value t36222[] = {({ const Value t36223[] = {line9_19996->v, get(L3_19957->v, NM(303), SITE(23266)), Value(f2383(z_20841, st4_19903, here3_19928))}; call(G.mixc2_1897, undefined, t36223, uint32_t(3)); }), Value(0.5)}; call(G.css2_1896, undefined, t36222, uint32_t(2)); }); set(t36225, NM(179), t36224, SITE(23267)); t36224; }); });
(void)({ const double t36226 = 0.8; set(c2_19900->v, NM(183), Value(t36226), SITE(23268)); t36226; });
(void)({ const Value t36227 = c2_19900->v; invoke(t36227, NM(184), SITE(23269), nullptr, uint32_t(0)); });
if (awake_20860) {
{
(void)({ Value t36230 = c2_19900->v; ({ const Value t36229 = ({ const Value t36228[] = {G.WARM10_1971, Value(on13_20859)}; call(G.css2_1896, undefined, t36228, uint32_t(2)); }); set(t36230, NM(27), t36229, SITE(23270)); t36229; }); });
(void)({ const Value t36231 = c2_19900->v; ({ const Value t36232[] = {add(x12_20862, Value((W9_20866 * 0.22))), Value((y_20868 - (H6_20867 * 0.62))), sz_20861, Value((num(sz_20861) * 1.1))}; invoke(t36231, NM(46), SITE(23271), t36232, uint32_t(4)); }); });
if (less(r_20853, Value((p_20854 * 0.6)), 0)) {
(void)({ const Value t36233 = c2_19900->v; ({ const Value t36234[] = {add(x12_20862, Value((W9_20866 * 0.6))), Value((y_20868 - (H6_20867 * 0.62))), sz_20861, Value((num(sz_20861) * 1.1))}; invoke(t36233, NM(46), SITE(23272), t36234, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_20860) {
continue;
}
(void)({ Value t36237 = c2_19900->v; ({ const Value t36236 = ({ const Value t36235[] = {G.WARM10_1971, Value(on13_20859)}; call(G.css2_1896, undefined, t36235, uint32_t(2)); }); set(t36237, NM(27), t36236, SITE(23273)); t36236; }); });
Value y12_20863 = ({ Value t36241 = add(element(Y_20060->v, j_20855), Value(1.0)); add(t36241, Value(({ double t36240 = Jmin(14.0, (({ Value t36238 = element(B13_20061->v, j_20855); (num(t36238) - num(element(Y_20060->v, j_20855))); }) * 0.3)); (t36240 * num(({ const Value t36239[] = {get(world_19902, NM(137), SITE(23274)), Value(762.0), i_20851->v}; call(G.hash_260, undefined, t36239, uint32_t(3)); }))); }))); });
(void)({ const Value t36242 = c2_19900->v; ({ const Value t36243[] = {x12_20862, y12_20863, sz_20861, sz_20861}; invoke(t36242, NM(46), SITE(23275), t36243, uint32_t(4)); }); });
if (less(r_20853, Value((p_20854 * 0.35)), 0)) {
(void)({ const Value t36244 = c2_19900->v; ({ const Value t36245[] = {add(x12_20862, Value((num(sz_20861) * 2.4))), add(y12_20863, Value(0.4)), sz_20861, sz_20861}; invoke(t36244, NM(46), SITE(23276), t36245, uint32_t(4)); }); });
}
if (less(r_20853, Value((p_20854 * 0.15)), 0)) {
(void)({ const Value t36246 = c2_19900->v; ({ const Value t36247[] = {add(x12_20862, Value((num(sz_20861) * 6.0))), add(y12_20863, sz_20861), sz_20861, sz_20861}; invoke(t36246, NM(46), SITE(23277), t36247, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// r 59896
Value f2177(double n3_20927, Value world_19902, Box* i_20911) { Globals& G = *now_; 
return ({ const Value t36430[] = {get(world_19902, NM(137), SITE(23383)), Value((940.0 + n3_20927)), i_20911->v}; call(G.hash_260, undefined, t36430, uint32_t(3)); });
}
// function 60310
Value w2216(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_21184 = c.fn->held_()[1]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19903 = c.fn->held_()[5]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_21205 = c[0]; 
return ({ const Value t37611[] = {({ const Value t37612[] = {({ Value t37615 = get(i_21184, NM(139), SITE(24095)); f2385(t37615, ({ const Value t37613 = L3_19957->v; ({ const Value t37614[] = {q2_21205}; invoke(t37613, NM(405), SITE(24096), t37614, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928); }), get(L3_19957->v, NM(79), SITE(24097)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(24098))))))}; call(G.mixc2_1897, undefined, t37612, uint32_t(3)); })}; call(G.css2_1896, undefined, t37611, uint32_t(1)); });
}
// function 61792
Value w2308(const Call& c) { (void)c;   Box* X_21864 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_21875 = c[0]; 
return Value((((equal(get(i_21875, NM(57), SITE(24930)), TX(48)) || equal(get(i_21875, NM(57), SITE(24931)), TX(65))) && ({ Value t39101 = X_21864->v; less(t39101, Value((num(get(i_21875, NM(78), SITE(24932))) - 5.0)), 1); })) && ({ Value t39102 = X_21864->v; less(t39102, add(get(i_21875, NM(76), SITE(24933)), Value(5.0)), 0); })));
}
// tone3 58324
Value f2385(Value z_22360, Value q2_22361, Box* ground5_19993, Box* L3_19957, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; if (missing(q2_22361)) q2_22361 = ground5_19993->v; 
return ({ const Value t40325[] = {q2_22361, get(L3_19957->v, NM(363), SITE(25692)), Value(f2384(z_22360, airy2_19998, L3_19957, st4_19903, here3_19928))}; call(G.mixc2_1897, undefined, t40325, uint32_t(3)); });
}
Value w2385(const Call& c) { (void)c; Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_19903 = c.fn->held_()[3]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2385(c[0], c[1], ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928)); }
// RZ 61210
Value f2447(double i_22647, Value z_22648) { 
return (equal(Value(kindOf(z_22648)), TX(1839)) ? z_22648 : element(z_22648, i_22647));
}
// function 62761
Value w2502(const Call& c) { (void)c;     Value q2_22940 = c[0]; 
return Value(less(get(q2_22940, NM(158), SITE(26318)), Value(4.0), 3));
}
// sash 67322
Value f2596(double a2_23541, double b_23542, double w_23543, double h4_23544, double u_23545, Value P15_23519, Value K_23518, Value r_23520, bool all6_23530) { Globals& G = *now_; 
(void)({ const Value t42510 = P15_23519; ({ const Value t42511[] = {Value(a2_23541), Value(b_23542), Value(w_23543), Value(h4_23544), ({ const Value t42512[] = {K_23518, ({ const Value t42513[] = {Value(u_23545)}; call(r_23520, undefined, t42513, uint32_t(1)); })}; call(G.pane2_2164, undefined, t42512, uint32_t(2)); })}; invoke(t42510, NM(113), SITE(27159), t42511, uint32_t(5)); }); });
if (all6_23530) {
(void)({ const Value t42514 = P15_23519; ({ const Value t42515[] = {listed({listed({listed({Value((a2_23541 + (w_23543 / 2.0))), Value(b_23542)}), listed({Value((a2_23541 + (w_23543 / 2.0))), Value((b_23542 + h4_23544))})}), listed({listed({Value(a2_23541), Value((b_23542 + (h4_23544 * 0.5)))}), listed({Value((a2_23541 + w_23543)), Value((b_23542 + (h4_23544 * 0.5)))})})}), ({ const Value t42516 = K_23518; ({ const Value t42517[] = {G.BLACK8_2160, Value(0.3)}; invoke(t42516, NM(263), SITE(27160), t42517, uint32_t(2)); }); }), Value(0.6)}; invoke(t42514, NM(276), SITE(27161), t42515, uint32_t(3)); }); });
}
return undefined;
}
// r 67785
Value f2622(double q3_23746, Value sd_23729, Box* j_23736, Value n3_23718) { Globals& G = *now_; 
return ({ const Value t42817[] = {sd_23729, Value((1795.0 + q3_23746)), j_23736->v, n3_23718}; call(G.hash_260, undefined, t42817, uint32_t(4)); });
}
// function 72829
Value w2714(const Call& c) { (void)c;     Value a2_24372 = c[0]; Value b_24373 = c[1]; 
return Value(({ Value t44234 = lengthOf(b_24373, SITE(28169)); (num(t44234) - num(lengthOf(a2_24372, SITE(28170)))); }));
}
// front 73760
Value w2755(const Call& c) { (void)c;   const double x_24585 = num(c.fn->held_()[0]); const double r_24586 = num(c.fn->held_()[1]); const Value s2_24587 = c.fn->held_()[2]; const Value P15_24583 = c.fn->held_()[3]; const Value wood4_24588 = c.fn->held_()[4];   
return f2753((-0.7), 9.0, x_24585, r_24586, s2_24587, P15_24583, wood4_24588);
}
// either3 77376
Value f2906(Value k_25742, Value A3_25739, Value B13_25740) { 
return ({ const Value t47055 = element(A3_25739, k_25742); truthy(t47055) ? t47055 : element(B13_25740, k_25742); });
}
// citystreet 79810
Value f2980(Value K_26458) { Globals& G = *now_; 
const Value t48701 = K_26458; needObject(t48701); Value world_26459 = get(t48701, NM(150), SITE(30808)); Value right_26460 = get(t48701, NM(327), SITE(30809)); Value box10_26461 = get(t48701, NM(113), SITE(30810)); Value PX_26462 = get(t48701, NM(323), SITE(30811)); Value PY_26463 = get(t48701, NM(324), SITE(30812)); Value f3_26464 = get(t48701, NM(202), SITE(30813)); Value dz_26465 = get(t48701, NM(314), SITE(30814)); Value s2_26466 = get(t48701, NM(78), SITE(30815)); Value around2_26467 = get(t48701, NM(218), SITE(30816)); Value clearOf_26468 = get(t48701, NM(332), SITE(30817)); Value c2_26469 = get(t48701, NM(160), SITE(30818)); double z_26470 = 62.0; double m3_26471 = (num(f3_26464) / num(add(Value(z_26470), dz_26465))); double G17_26472 = 24.0; double a2_26473 = (std::floor(((num(s2_26466) - ((({ Value t48703 = ({ const Value t48702[] = {s2_26466, Value(z_26470)}; call(PX_26462, undefined, t48702, uint32_t(2)); }); (num(t48703) - num(get(box10_26461, NM(7), SITE(30819)))); }) + 40.0) / m3_26471)) / G17_26472)) - 1.0); double b_26474 = std::ceil((num(add(s2_26466, Value((((num(right_26460) - num(({ const Value t48704[] = {s2_26466, Value(z_26470)}; call(PX_26462, undefined, t48704, uint32_t(2)); }))) + 40.0) / m3_26471)))) / G17_26472)); Value mat5_26475 = ({ const Value t48705[] = {K_26458}; call(G.near6_2510, undefined, t48705, uint32_t(1)); }); Value ink2_26476 = ({ const Value t48706 = K_26458; ({ const Value t48707[] = {get(K_26458, NM(49), SITE(30820)), Value(0.6)}; invoke(t48706, NM(263), SITE(30821), t48707, uint32_t(2)); }); }); Value wide4_26477 = made(SHAPE(475), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t48708 = 0.9; set(c2_26469, NM(183), Value(t48708), SITE(30822)); t48708; });
{ Box* i_26479 = box(Value(a2_26473));
for (bool t48709 = false;; t48709 = true) { if (t48709) { i_26479 = box(i_26479->v); (i_26479->v = Value((num(i_26479->v) + 1.0)));
 } if (!less(i_26479->v, Value(b_26474), 2)) break;
{
double X_26480 = (num(i_26479->v) * G17_26472); Value r_26481 = Value(function(w2981, "r", 1, {world_26459, Value(reinterpret_cast<uint64_t>(i_26479), 0)}, 2)); Value t2_26482 = ({ const Value t48710[] = {K_26458, Value(X_26480), Value((X_26480 + 18.0))}; call(G.homeAt_374, undefined, t48710, uint32_t(3)); });
if (truthy(({ const bool t48714 = ((!truthy(t2_26482) || less(f2981(Value(0.0), world_26459, i_26479), Value(0.97), 1)) || !truthy(({ const Value t48711[] = {Value((X_26480 + 11.0)), Value(27.0)}; call(clearOf_26468, undefined, t48711, uint32_t(2)); }))); t48714 ? Value(t48714) : ({ const Value t48712 = around2_26467; ({ const Value t48713[] = {Value(function(w2982, "", 1, {Value(X_26480), wide4_26477}, 2))}; invoke(t48712, NM(56), SITE(30823), t48713, uint32_t(1)); }); }); }))) {
continue;
}
Value x_26483 = ({ const Value t48715[] = {Value(X_26480), Value(z_26470)}; call(PX_26462, undefined, t48715, uint32_t(2)); }); Value y_26484 = add(({ const Value t48716[] = {({ const Value t48717 = world_26459; ({ const Value t48718[] = {Value((X_26480 + 11.0))}; invoke(t48717, NM(42), SITE(30824), t48718, uint32_t(1)); }); }), Value(z_26470)}; call(PY_26463, undefined, t48716, uint32_t(2)); }), Value(2.0));
(void)({ const Value t48719[] = {K_26458, glue({TX(2095), i_26479->v}), x_26483, y_26484, Value(m3_26471), listed({Value((-6.0)), Value(130.0), Value((G17_26472 + 22.0)), Value(2.0)}), Value(function(w2983, "", 2, {r_26481, Value(reinterpret_cast<uint64_t>(i_26479), 0), Value(G17_26472), Value(X_26480)}, 2)), Value(function(w2984, "", 1, {x_26483, y_26484, Value(m3_26471), ink2_26476}, 2))}; call(G.kept4_1952, undefined, t48719, uint32_t(8)); });
}
} }
Value t_26478 = ({ const Value t48720 = around2_26467; ({ const Value t48721[] = {Value(function(w2985, "", 1, {s2_26466}, 2))}; invoke(t48720, NM(381), SITE(30825), t48721, uint32_t(1)); }); });
if (truthy(t_26478)) {
(void)f2974(K_26458, t_26478);
}
return undefined;
}
// r 83949
Value f3036(double n3_26925, Value sd_26906, Value i_26903) { Globals& G = *now_; 
return ({ const Value t49720[] = {sd_26906, Value((3320.0 + n3_26925)), i_26903}; call(G.hash_260, undefined, t49720, uint32_t(3)); });
}
// over14 87822
Value f3112(Value K_27700, Value n3_27701, Value z_27702, Value i0_27703, Value N8_27704, Value x02_27705, Value dx_27706, Value SP_27707, Value Y_27708) { Globals& G = *now_; 
(void)({ const Value t51120 = G.view6_2808; ({ const Value t51121[] = {K_27700, n3_27701, z_27702, i0_27703, N8_27704, x02_27705, dx_27706, SP_27707, Y_27708}; invoke(t51120, NM(511), SITE(32214), t51121, uint32_t(9)); }); });
Value A3_27709 = ({ Value t51122 = get(K_27700, NM(400), SITE(32215)); element(t51122, get(K_27700, NM(401), SITE(32216))); }); Value B13_27710 = ({ Value t51123 = get(K_27700, NM(400), SITE(32217)); element(t51123, get(K_27700, NM(403), SITE(32218))); });
if (truthy(({ const bool t51124 = (equal(z_27702, Value(95.0)) || equal(z_27702, Value(68.0))); !t51124 ? Value(t51124) : f3113(TX(2139), A3_27709, B13_27710); }))) {
(void)f2898(K_27700, z_27702, i0_27703, N8_27704, x02_27705, dx_27706, SP_27707, Y_27708, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t51125 = element(G.WET_2853, z_27702); !truthy(t51125) ? t51125 : f3113(TX(2135), A3_27709, B13_27710); }))) {
(void)f3097(K_27700, n3_27701, z_27702, i0_27703, N8_27704, dx_27706);
}
if (truthy(({ const bool t51126 = equal(z_27702, Value(68.0)); !t51126 ? Value(t51126) : f3113(TX(2136), A3_27709, B13_27710); }))) {
(void)f3100(K_27700);
}
if (truthy(({ const Value t51127 = element(G.CANE_2854, z_27702); !truthy(t51127) ? t51127 : f3113(TX(2137), A3_27709, B13_27710); }))) {
(void)f3104(K_27700, n3_27701, z_27702, i0_27703, N8_27704, x02_27705, dx_27706, SP_27707, Y_27708);
}
if (truthy(({ const bool t51128 = ((equal(z_27702, Value(68.0)) || equal(z_27702, Value(150.0))) || equal(z_27702, Value(260.0))); !t51128 ? Value(t51128) : f3113(TX(2138), A3_27709, B13_27710); }))) {
(void)f3110(K_27700, n3_27701, z_27702, i0_27703, N8_27704, x02_27705, dx_27706, SP_27707, Y_27708);
}
if (truthy(({ const bool t51129 = (((equal(z_27702, Value(1800.0)) || equal(z_27702, Value(900.0))) || equal(z_27702, Value(480.0))) || equal(z_27702, Value(260.0))); !t51129 ? Value(t51129) : f3113(TX(1867), A3_27709, B13_27710); }))) {
(void)({ const Value t51130[] = {K_27700, z_27702, i0_27703, N8_27704, x02_27705, dx_27706, SP_27707, Y_27708}; call(G.skyline3_6832, undefined, t51130, uint32_t(8)); });
}
return undefined;
}
Value w3112(const Call& c) { (void)c;  return Value(f3112(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// roofAt 91303
double f3172(Value h4_28208, Value X_28209, Value z_28210, Value sd_28211) { Globals& G = *now_; 
double rag_28212 = ({ double t52559 = (6.0 + (num(z_28210) * 0.035)); (t52559 * num(({ const Value t52556[] = {sd_28211, Value(7010.0), Value(({ double t52558 = ({ double t52557 = Jmod(num(get(h4_28208, NM(137), SITE(33011))), 97.0); (t52557 + (num(z_28210) / 60.0)); }); (t52558 + (num(X_28209) / (30.0 + (num(z_28210) * 0.12)))); }))}; call(G.noise_261, undefined, t52556, uint32_t(3)); }))); }); double d_28213 = ({ double t52564 = ((({ double t52560 = (num(X_28209) - num(get(h4_28208, NM(126), SITE(33012)))); Jmin(t52560, (num(get(h4_28208, NM(127), SITE(33013))) - num(X_28209))); }) + rag_28212) - 4.0); (t52564 - (less(z_28210, Value(40.0), 1) ? ({ double t52563 = (num(z_28210) * 0.05); (t52563 * (0.5 + (0.5 * num(({ const Value t52561[] = {sd_28211, Value(7011.0), Value(({ double t52562 = Jmod(num(get(h4_28208, NM(137), SITE(33014))), 89.0); (t52562 + (num(z_28210) / 90.0)); }))}; call(G.noise_261, undefined, t52561, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_28213 <= 0.0)) {
return (-9.0);
}
double side7_28214 = (1.0 - std::exp(((-d_28213) / (equal(get(h4_28208, NM(57), SITE(33015)), TX(2182)) ? 46.0 : 62.0)))); double u_28215 = (num(z_28210) / num(get(h4_28208, NM(159), SITE(33016)))); double arch4_28216 = (equal(get(h4_28208, NM(57), SITE(33017)), TX(2182)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_28215) * u_28215)))) : (1.0 - ((0.28 * u_28215) * u_28215))); double rough_28217 = ({ double t52569 = (1.0 + ({ double t52566 = (equal(get(h4_28208, NM(57), SITE(33018)), TX(2182)) ? 0.1 : 0.055); (t52566 * num(({ const Value t52565[] = {sd_28211, Value(7012.0), add(Value((num(X_28209) / (24.0 + (num(z_28210) * 0.1)))), z_28210)}; call(G.noise_261, undefined, t52565, uint32_t(3)); }))); })); (t52569 + (0.05 * num(({ const Value t52567[] = {sd_28211, Value(7013.0), Value(({ double t52568 = (num(X_28209) / (7.0 + (num(z_28210) * 0.03))); (t52568 + (num(z_28210) * 3.0)); }))}; call(G.noise_261, undefined, t52567, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_28208, NM(455), SITE(33019))) * arch4_28216) * side7_28214) - 4.0) * rough_28217)));
}
// columns 92738
Value f3202(Value K_28418, Value Q6_28419, double z_28420, Value o_28421) { Globals& G = *now_; 
const Value t52949 = listOf(({ const Value t52948[] = {K_28418, Value(z_28420), Value(50.0)}; call(G.span3_3019, undefined, t52948, uint32_t(3)); })); Value x02_28422 = element(t52949, 0.0); Value x12_28423 = element(t52949, 1.0); double h4_28424 = Jround(num(({ const Value t52950 = Q6_28419; ({ const Value t52951[] = {Value(z_28420)}; invoke(t52950, NM(13), SITE(33291), t52951, uint32_t(1)); }); })));
{ double i_28425 = std::floor((num(x02_28422) / num(get(o_28421, NM(1639), SITE(33292)))));
for (; ({ double t52953 = i_28425; (t52953 <= std::ceil((num(x12_28423) / num(get(o_28421, NM(1639), SITE(33293)))))); }); (i_28425 = (i_28425 + 1.0))) {
{
double X_28426 = ({ double t52956 = ({ double t52955 = (i_28425 + 0.5); (t52955 + (0.3 * (num(({ const Value t52954[] = {get(Q6_28419, NM(137), SITE(33294)), Value(7150.0), Value(double(i32(z_28420) | i32(0.0))), Value(i_28425)}; call(G.hash_260, undefined, t52954, uint32_t(4)); })) - 0.5))); }); (t52956 * num(get(o_28421, NM(1639), SITE(33295)))); });
if ((({ Value t52959 = ({ const Value t52957[] = {get(Q6_28419, NM(137), SITE(33296)), Value(7151.0), Value(double(i32(z_28420) | i32(0.0))), Value(i_28425)}; call(G.hash_260, undefined, t52957, uint32_t(4)); }); less(t52959, ({ const Value t52958 = get(o_28421, NM(61), SITE(33297)); !t52958.none() ? t52958 : Value(0.6); }), 1); }) || less(({ const Value t52960 = Q6_28419; ({ const Value t52961[] = {Value(X_28426), Value(z_28420)}; invoke(t52960, NM(1635), SITE(33298), t52961, uint32_t(2)); }); }), Value((h4_28424 * 0.8)), 0))) {
continue;
}
Value D10_28427 = ({ double t52963 = double(i32((num(({ const Value t52962[] = {get(Q6_28419, NM(137), SITE(33299)), Value(7152.0), Value(i_28425)}; call(G.hash_260, undefined, t52962, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3190(Q6_28419, Value((z_28420 + 2.0)), t52963, made(SHAPE(494), {TX(2187), listed({Value(h4_28424), Value(h4_28424)})})); });
(void)f3192(K_28418, Q6_28419, D10_28427, Value(X_28426), Value(z_28420), ({ const Value t52964 = Q6_28419; ({ const Value t52965[] = {Value(X_28426)}; invoke(t52964, NM(392), SITE(33300), t52965, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// at15 93193
Value f3243(Value z_28746, Value f__28747, Value row7_28691) { 
return ({ const Value t53760 = row7_28691; ({ const Value t53761[] = {listed({z_28746, f__28747})}; invoke(t53760, NM(2), SITE(33813), t53761, uint32_t(1)); }); });
}
Value w3243(const Call& c) { (void)c; const Value row7_28691 = c.fn->held_()[0]; return Value(f3243(c[0], c[1], row7_28691)); }
// function 93290
Value w3264(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1];   
return f3186(K_28678, Q6_28679, 46.3);
}
// r 93707
Value f3310(double n3_29062, Value Q6_29050, double z_29051, Box* i_29056) { Globals& G = *now_; 
return ({ const Value t54545[] = {get(Q6_29050, NM(137), SITE(34221)), Value((7600.0 + n3_29062)), Value(double(i32(z_29051) | i32(0.0))), i_29056->v}; call(G.hash_260, undefined, t54545, uint32_t(4)); });
}
// frontRow 94311
Value f3382(Value K0_29522, Value Q6_29523, Value X_29524, double W9_29525) { 
double z_29526 = 60.0; double m3_29527 = ({ Value t55654 = get(K0_29522, NM(202), SITE(34957)); (num(t55654) / num(add(Value(z_29526), get(K0_29522, NM(314), SITE(34958))))); }); Value x_29528 = ({ const Value t55655 = K0_29522; ({ const Value t55656[] = {X_29524, Value(z_29526)}; invoke(t55655, NM(323), SITE(34959), t55656, uint32_t(2)); }); }); double r_29529 = (((W9_29525 / 2.0) + 9.0) * m3_29527);
(void)f3232(({ Obj* t55657 = object(4); copyInto(t55657, K0_29522); t55657->put(NM(1644), Value(true)); t55657->put(NM(113), ({ Obj* t55658 = object(3); copyInto(t55658, get(K0_29522, NM(113), SITE(34960))); t55658->put(NM(7), Value((num(x_29528) - r_29529))); t55658->put(NM(4), Value((2.0 * r_29529))); Value{t55658}; })); t55657->put(NM(327), add(x_29528, Value(r_29529))); Value{t55657}; }), Q6_29523);
return undefined;
}
// y 98142
double f3525(double h4_30690, Value base10_30672, double u_30669) { 
return (num(base10_30672) - ((h4_30690 / 1000.0) * u_30669));
}
// h4 98428
Value f3558(double e_30958, Value sd_30888, Value n3_30870, Box* i_30947, Box* q2_30945, Value H_3_30949) { Globals& G = *now_; 
return ({ const Value t58680 = H_3_30949; const Value t58681 = Value(((num(q2_30945->v) * 8.0) + e_30958)); Value t58679 = element(t58680, t58681); if (t58679.none()) { t58679 = ({ const Value t58682[] = {sd_30888, Value(((3590.0 + e_30958) + (num(n3_30870) * 7.0))), ({ double t58683 = (num(i_30947->v) * 5.0); add(Value(t58683), q2_30945->v); })}; call(G.hash_260, undefined, t58682, uint32_t(3)); }); put(t58680, t58681, t58679); } t58679; });
}
// office_ 99111
Value f3616(Value K_31421, Value P15_31422, Value a2_31423, Value w_31424, Value s2_31425, Value X_31426, Value fl_31427, Value Z6_31428) { Globals& G = *now_; if (missing(Z6_31428)) Z6_31428 = Value(G.FZ_3295); 
const Value t59721 = K_31421; needObject(t59721); Value L3_31429 = get(t59721, NM(192), SITE(37328)); Value f3_31430 = ({ const Value t59722[] = {K_31421}; call(G.near6_2510, undefined, t59722, uint32_t(1)); }); double h4_31432 = 3.5; double g_31433 = 5.0; double top3_31434 = (g_31433 + (num(fl_31427) * h4_31432)); bool glass3_31435 = less(f3617(1.0, s2_31425), Value(0.5), 0); Value ti_31436 = (glass3_31435 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t59723 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t59723, double(i32((num(f3617(2.0, s2_31425)) * 4.0)) | i32(0.0))); })); Value body3_31437 = (glass3_31435 ? ({ const Value t59724 = K_31421; ({ const Value t59725[] = {({ const Value t59726 = K_31421; ({ const Value t59727[] = {({ const Value t59728 = K_31421; ({ const Value t59729[] = {({ const Value t59730 = L3_31429; ({ const Value t59731[] = {ti_31436}; invoke(t59730, NM(297), SITE(37329), t59731, uint32_t(1)); }); }), get(L3_31429, NM(303), SITE(37330)), Value((0.4 * num(get(L3_31429, NM(293), SITE(37331)))))}; invoke(t59728, NM(264), SITE(37332), t59729, uint32_t(3)); }); }), get(L3_31429, NM(79), SITE(37333)), Value(0.14)}; invoke(t59726, NM(264), SITE(37334), t59727, uint32_t(3)); }); })}; invoke(t59724, NM(263), SITE(37335), t59725, uint32_t(1)); }); }) : ({ const Value t59732[] = {ti_31436}; call(f3_31430, undefined, t59732, uint32_t(1)); }));
(void)({ const Value t59733[] = {K_31421, P15_31422, X_31426, a2_31423, w_31424, Value(top3_31434), Z6_31428, Value(16.0), ({ const Value t59734[] = {({ const Value t59735 = ti_31436; ({ const Value t59736[] = {Value(function(w3618, "", 1, {}, 2))}; invoke(t59735, NM(16), SITE(37336), t59736, uint32_t(1)); }); })}; call(f3_31430, undefined, t59734, uint32_t(1)); })}; call(G.flank2_3303, undefined, t59733, uint32_t(9)); });
(void)({ const Value t59737 = P15_31422; ({ const Value t59738[] = {a2_31423, Value(0.0), w_31424, Value(top3_31434), body3_31437}; invoke(t59737, NM(113), SITE(37337), t59738, uint32_t(5)); }); });
if (glass3_31435) {
{
(void)({ const Value t59739[] = {K_31421, P15_31422, a2_31423, Value(g_31433), w_31424, Value((num(fl_31427) * h4_31432)), Value(Jround((num(w_31424) / 1.6))), fl_31427, s2_31425, made(SHAPE(560), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3249, undefined, t59739, uint32_t(10)); });
}
} else {
if (less(f3617(3.0, s2_31425), Value(0.5), 0)) {
(void)({ const Value t59740[] = {K_31421, P15_31422, add(a2_31423, Value(0.6)), Value(g_31433), Value((num(w_31424) - 1.2)), Value((num(fl_31427) * h4_31432)), Value(Jround((num(w_31424) / 2.4))), fl_31427, s2_31425, made(SHAPE(558), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3249, undefined, t59740, uint32_t(10)); });
} else {
(void)({ const Value t59741[] = {K_31421, P15_31422, add(a2_31423, Value(0.3)), Value(g_31433), Value((num(w_31424) - 0.6)), Value((num(fl_31427) * h4_31432)), Value(Jround((num(w_31424) / 1.8))), fl_31427, s2_31425, made(SHAPE(558), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3249, undefined, t59741, uint32_t(10)); });
}
}
(void)({ const Value t59742 = P15_31422; ({ const Value t59743[] = {a2_31423, Value(0.0), w_31424, Value(g_31433), ({ const Value t59744[] = {(glass3_31435 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t59745 = ti_31436; ({ const Value t59746[] = {Value(function(w3619, "", 1, {}, 2))}; invoke(t59745, NM(16), SITE(37338), t59746, uint32_t(1)); }); }))}; call(f3_31430, undefined, t59744, uint32_t(1)); })}; invoke(t59742, NM(113), SITE(37339), t59743, uint32_t(5)); }); });
(void)({ const Value t59747 = P15_31422; ({ const Value t59748[] = {add(a2_31423, Value(1.0)), Value(0.2), Value((num(w_31424) - 2.0)), Value((g_31433 - 1.2)), ({ const Value t59749 = K_31421; ({ const Value t59750[] = {({ const Value t59751 = K_31421; ({ const Value t59752[] = {({ const Value t59753 = K_31421; ({ const Value t59754[] = {({ const Value t59755 = L3_31429; ({ const Value t59756[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t59755, NM(297), SITE(37340), t59756, uint32_t(1)); }); }), get(L3_31429, NM(303), SITE(37341)), Value(0.2)}; invoke(t59753, NM(264), SITE(37342), t59754, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t59757[] = {K_31421}; call(G.eve3_3242, undefined, t59757, uint32_t(1)); }))) + 0.08))}; invoke(t59751, NM(264), SITE(37343), t59752, uint32_t(3)); }); })}; invoke(t59749, NM(263), SITE(37344), t59750, uint32_t(1)); }); })}; invoke(t59747, NM(113), SITE(37345), t59748, uint32_t(5)); }); });
if (less(get(P15_31422, NM(265), SITE(37346)), Value(4.0), 1)) {
(void)({ const Value t59758 = P15_31422; ({ const Value t59759[] = {({ const Value t59760 = global(NM(175), SITE(37347)); ({ const Value t59761[] = {made(SHAPE(12), {Value(Jround((num(w_31424) / 3.0)))}), Value(function(w3620, "", 2, {a2_31423, w_31424, Value(g_31433)}, 2))}; invoke(t59760, NM(131), SITE(37348), t59761, uint32_t(2)); }); }), ({ const Value t59762[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_31430, undefined, t59762, uint32_t(1)); }), Value(1.0)}; invoke(t59758, NM(276), SITE(37349), t59759, uint32_t(3)); }); });
}
(void)({ Value t59764 = add(a2_31423, Value(1.0)); double t59765 = (num(w_31424) - 2.0); f282(K_31421, P15_31422, t59764, 0.2, t59765, (g_31433 - 1.2), s2_31425, ({ const Value t59763[] = {K_31421}; call(G.eve3_3242, undefined, t59763, uint32_t(1)); })); });
(void)({ const Value t59766 = P15_31422; ({ const Value t59767[] = {add(a2_31423, Value((num(w_31424) * 0.4))), Value(2.7), Value((num(w_31424) * 0.2)), Value(0.3), ({ const Value t59768[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_31430, undefined, t59768, uint32_t(1)); })}; invoke(t59766, NM(113), SITE(37350), t59767, uint32_t(5)); }); });
(void)({ const Value t59769 = P15_31422; ({ const Value t59770[] = {({ const Value t59771[] = {get(G.WORD_3239, NM(1676), SITE(37351)), s2_31425}; call(G.turnOf_3294, undefined, t59771, uint32_t(2)); }), add(a2_31423, Value((num(w_31424) / 2.0))), Value((g_31433 - 0.82)), Value(0.6), ({ const Value t59772 = K_31421; ({ const Value t59773[] = {({ const Value t59774 = K_31421; ({ const Value t59775[] = {({ const Value t59776 = L3_31429; ({ const Value t59777[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t59776, NM(297), SITE(37352), t59777, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t59778[] = {K_31421}; call(G.eve3_3242, undefined, t59778, uint32_t(1)); }))))}; invoke(t59774, NM(264), SITE(37353), t59775, uint32_t(3)); }); })}; invoke(t59772, NM(263), SITE(37354), t59773, uint32_t(1)); }); }), TX(11)}; invoke(t59769, NM(39), SITE(37355), t59770, uint32_t(6)); }); });
(void)({ const Value t59779 = P15_31422; ({ const Value t59780[] = {Value((num(a2_31423) - 0.1)), Value(top3_31434), add(w_31424, Value(0.2)), Value(0.8), ({ const Value t59781[] = {(glass3_31435 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t59782 = ti_31436; ({ const Value t59783[] = {Value(function(w3621, "", 1, {}, 2))}; invoke(t59782, NM(16), SITE(37356), t59783, uint32_t(1)); }); }))}; call(f3_31430, undefined, t59781, uint32_t(1)); })}; invoke(t59779, NM(113), SITE(37357), t59780, uint32_t(5)); }); });
if (less(f3617(6.0, s2_31425), Value(0.5), 0)) {
(void)({ const Value t59784 = P15_31422; ({ const Value t59785[] = {add(a2_31423, Value((num(w_31424) * 0.25))), Value((top3_31434 + 0.8)), Value((num(w_31424) * 0.5)), Value(2.6), ({ const Value t59786[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_31430, undefined, t59786, uint32_t(1)); })}; invoke(t59784, NM(113), SITE(37358), t59785, uint32_t(5)); }); });
}
return undefined;
}
Value w3616(const Call& c) { (void)c;  return Value(f3616(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// prime 105517
Value f3918(Value sc_33815, Value LG_33816, Value col_33817, Value side7_33818, Value o_33819) { Globals& G = *now_; 
Value humid_33820 = ({ Value t64940 = made(SHAPE(604), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t64940, get(get(get(sc_33815, NM(4), SITE(40000)), NM(79), SITE(40001)), NM(50), SITE(40002))); }); Value w_33821 = get(sc_33815, NM(4), SITE(40003)); Value M7_33822 = ({ const Value t64941 = get(o_33819, NM(1338), SITE(40004)); truthy(t64941) ? t64941 : get(sc_33815, NM(351), SITE(40005)); }); Value dryness_33823 = (truthy(M7_33822) ? null : ({ const Value t64942[] = {get(get(w_33821, NM(79), SITE(40006)), NM(50), SITE(40007)), ({ const Value t64943 = get(sc_33815, NM(359), SITE(40008)); !t64943.none() ? t64943 : Value(200.0); })}; call(G.thirst_830, undefined, t64942, uint32_t(2)); })); Value N8_33824 = lengthOf(LG_33816, SITE(40009)); Value sd_33825 = get(w_33821, NM(137), SITE(40010)); Value span7_33826 = (truthy(({ const Value t64950 = ({ const Value t64949 = ({ const Value t64948 = humid_33820; !truthy(t64948) ? t64948 : Value(equal(get(get(w_33821, NM(79), SITE(40015)), NM(50), SITE(40016)), TX(146))); }); !truthy(t64949) ? t64949 : get(o_33819, NM(1718), SITE(40017)); }); !truthy(t64950) ? t64950 : Value(!truthy(M7_33822)); })) ? ({ const Value t64946 = ({ const Value t64944 = w_33821; ({ const Value t64945[] = {Value((num(get(element(LG_33816, 0.0), NM(78), SITE(40011))) - 150.0)), add(get(element(LG_33816, (num(N8_33824) - 1.0)), NM(78), SITE(40012)), Value(150.0)), TX(65)}; invoke(t64944, NM(75), SITE(40013), t64945, uint32_t(3)); }); }); ({ const Value t64947[] = {Value(function(w3919, "", 1, {}, 2))}; invoke(t64946, NM(381), SITE(40014), t64947, uint32_t(1)); }); }) : null); double bed3_33827 = (truthy(span7_33826) ? ({ Value t64954 = ({ const Value t64951 = w_33821; ({ const Value t64952[] = {Value((num(({ Value t64953 = get(span7_33826, NM(78), SITE(40018)); add(t64953, get(span7_33826, NM(76), SITE(40019))); })) / 2.0))}; invoke(t64951, NM(42), SITE(40020), t64952, uint32_t(1)); }); }); (num(t64954) - num(get(span7_33826, NM(480), SITE(40021)))); }) : 0.0);
{ double i_33829 = 0.0;
for (; less(Value(i_33829), N8_33824, 0); (i_33829 = (i_33829 + 1.0))) {
{
Value l_33830 = element(col_33817, i_33829); Value p_33831 = element(LG_33816, i_33829); Value X_33832 = get(p_33831, NM(78), SITE(40022)); Value bridge2_33833 = ({ const Value t64956[] = {w_33821, X_33832}; call(G.at9_3533, undefined, t64956, uint32_t(2)); }); bool seam_33834 = ((i_33829 == 0.0) || ({ double t64957 = i_33829; (t64957 == (num(N8_33824) - 1.0)); })); Value chir2_33835 = (truthy(({ const Value t64959 = humid_33820; !truthy(t64959) ? t64959 : Value(!truthy(M7_33822)); })) ? ({ const Value t64958[] = {sc_33815, X_33832}; call(G.pines_3542, undefined, t64958, uint32_t(2)); }) : Value(0.0)); Value fan__33836 = (truthy(M7_33822) ? null : ({ const Value t64960[] = {sc_33815, p_33831, Value(40.0)}; call(G.fanOf_3548, undefined, t64960, uint32_t(3)); }));
double ia_33837 = (i_33829 - 1.0); double ib_33838 = (i_33829 + 1.0);
if (!truthy(i_33829)) {
while ((({ double t64961 = ib_33838; (t64961 < (num(N8_33824) - 1.0)); }) && ({ Value t64962 = get(element(LG_33816, ib_33838), NM(78), SITE(40023)); less(t64962, Value((num(add(X_33832, get(o_33819, NM(424), SITE(40024)))) - 0.01)), 0); }))) {
(ib_33838 = (ib_33838 + 1.0));
}
} else {
if (({ double t64963 = i_33829; (t64963 == (num(N8_33824) - 1.0)); })) {
while (((ia_33837 > 0.0) && ({ Value t64964 = get(element(LG_33816, ia_33837), NM(78), SITE(40025)); less(t64964, Value(((num(X_33832) - num(get(o_33819, NM(424), SITE(40026)))) + 0.01)), 1); }))) {
(ia_33837 = (ia_33837 - 1.0));
}
} else {
{
while (((ia_33837 > 0.0) && ((num(X_33832) - num(get(element(LG_33816, ia_33837), NM(78), SITE(40027)))) < 1.9))) {
(ia_33837 = (ia_33837 - 1.0));
}
while ((({ double t64965 = ib_33838; (t64965 < (num(N8_33824) - 1.0)); }) && ((num(get(element(LG_33816, ib_33838), NM(78), SITE(40028))) - num(X_33832)) < 1.9))) {
(ib_33838 = (ib_33838 + 1.0));
}
}
}
}
{ Box* j_33839 = box(Value(0.0));
for (bool t64966 = false;; t64966 = true) { if (t64966) { j_33839 = box(j_33839->v); (j_33839->v = Value((num(j_33839->v) + 1.0)));
 } if (!({ Value t64967 = j_33839->v; less(t64967, lengthOf(l_33830, SITE(40029)), 0); })) break;
{
Value e_33840 = element(l_33830, j_33839->v); Value under14_33841 = ({ const Value t64969 = ({ const bool t64968 = !truthy(M7_33822); !t64968 ? Value(t64968) : get(p_33831, NM(1710), SITE(40030)); }); !truthy(t64969) ? t64969 : Value(less(get(e_33840, NM(248), SITE(40031)), Value(17.0), 0)); }); Value z_33842 = (truthy(under14_33841) ? Value(55.0) : get(e_33840, NM(139), SITE(40032))); Value h4_33843 = get(e_33840, NM(203), SITE(40033)); double j0_33844 = (truthy(j_33839->v) ? (num(j_33839->v) - 1.0) : 0.0); double j1_33845 = ({ double t64970 = (num(lengthOf(l_33830, SITE(40034))) - 1.0); Jmin(t64970, num(add(j_33839->v, Value(1.0)))); }); double up__33846 = (({ Value t64974 = j_33839->v; less(t64974, Value((num(lengthOf(l_33830, SITE(40039))) - 3.0)), 0); }) ? ({ double t64973 = ({ Value t64971 = get(element(l_33830, j1_33845), NM(203), SITE(40035)); (num(t64971) - num(get(element(l_33830, j0_33844), NM(203), SITE(40036)))); }); (t64973 / Jmax(1.0, ({ Value t64972 = get(element(l_33830, j1_33845), NM(248), SITE(40037)); (num(t64972) - num(get(element(l_33830, j0_33844), NM(248), SITE(40038)))); }))); }) : 0.0);
Value a2_33847 = (truthy(i_33829) ? get(({ Value t64975 = element(col_33817, ia_33837); element(t64975, j_33839->v); }), NM(203), SITE(40040)) : (truthy(get(o_33819, NM(1353), SITE(40042))) ? ({ const Value t64977 = ({ Value t64976 = get(o_33819, NM(1353), SITE(40041)); element(t64976, j_33839->v); }); !t64977.none() ? t64977 : h4_33843; }) : h4_33843)); Value b_33848 = (({ double t64981 = i_33829; (t64981 < (num(N8_33824) - 1.0)); }) ? get(({ Value t64978 = element(col_33817, ib_33838); element(t64978, j_33839->v); }), NM(203), SITE(40043)) : (truthy(get(o_33819, NM(1365), SITE(40045))) ? ({ const Value t64980 = ({ Value t64979 = get(o_33819, NM(1365), SITE(40044)); element(t64979, j_33839->v); }); !t64980.none() ? t64980 : h4_33843; }) : h4_33843)); Value sa_33849 = (truthy(i_33829) ? get(element(LG_33816, ia_33837), NM(78), SITE(40046)) : (truthy(get(o_33819, NM(1353), SITE(40048))) ? Value((num(X_33832) - num(get(o_33819, NM(424), SITE(40047))))) : X_33832)); Value sb_33850 = (({ double t64982 = i_33829; (t64982 < (num(N8_33824) - 1.0)); }) ? get(element(LG_33816, ib_33838), NM(78), SITE(40049)) : (truthy(get(o_33819, NM(1365), SITE(40051))) ? add(X_33832, get(o_33819, NM(424), SITE(40050))) : X_33832));
if (truthy(get(e_33840, NM(1203), SITE(40052)))) {
(void)(a2_33847 = (b_33848 = h4_33843));
}
if ((({ Value t64983 = sb_33850; (num(t64983) - num(sa_33849)); }) < 1.0)) {
{
(void)(sa_33849 = X_33832);
(void)(sb_33850 = add(X_33832, Value(1.0)));
(void)(a2_33847 = (b_33848 = h4_33843));
}
}
double on13_33851 = ({ double t64992 = ({ double t64986 = ({ Value t64984 = b_33848; (num(t64984) - num(a2_33847)); }); (t64986 / Jmax(({ Value t64985 = sb_33850; (num(t64985) - num(sa_33849)); }), 6.0)); }); (t64992 / num((truthy(({ const bool t64991 = less(get(e_33840, NM(248), SITE(40057)), Value(420.0), 1); !t64991 ? Value(t64991) : fan__33836; })) ? ({ const Value t64987[] = {Value(1.0), ({ const Value t64988[] = {sc_33815, p_33831, Value((num(side7_33818) * num(({ Value t64989 = (less(side7_33818, Value(0.0), 0) ? get(p_33831, NM(1698), SITE(40053)) : get(p_33831, NM(1699), SITE(40054))); add(t64989, get(e_33840, NM(248), SITE(40055))); })))), Value(40.0), fan__33836}; call(G.fanned_3552, undefined, t64988, uint32_t(5)); }), ({ const Value t64990[] = {get(e_33840, NM(248), SITE(40056)), Value(420.0), Value(620.0)}; call(G.ease_259, undefined, t64990, uint32_t(3)); })}; call(G.mix3_257, undefined, t64987, uint32_t(3)); }) : Value(1.0)))); }); double up6_33852 = up__33846; Value steep3_33853 = Value(0.0); Value bulge_33854 = Value(0.0);
double net4_33857 = ({ double t65004 = ({ double t64995 = ({ Value t64993 = a2_33847; f3920(t64993, h4_33843, Value((num(X_33832) - num(sa_33849)))); }); double t64996 = ({ Value t64994 = b_33848; f3920(t64994, h4_33843, Value((num(sb_33850) - num(X_33832)))); }); double t64997 = (truthy(humid_33820) ? f3921((i_33829 - 1.0), N8_33824, LG_33816, X_33832, col_33817, j_33839, h4_33843) : 0.0); Jmax(Jmax(Jmax(t64995, t64996), t64997), (truthy(humid_33820) ? f3921((i_33829 + 1.0), N8_33824, LG_33816, X_33832, col_33817, j_33839, h4_33843) : 0.0)); }); Jhypot(t65004, (({ Value t65003 = j_33839->v; less(t65003, Value((num(lengthOf(l_33830, SITE(40064))) - 3.0)), 0); }) ? ({ double t65002 = (truthy(j_33839->v) ? ({ Value t64999 = get(element(l_33830, j0_33844), NM(203), SITE(40058)); f3920(t64999, h4_33843, Value(({ Value t64998 = get(element(l_33830, j_33839->v), NM(248), SITE(40059)); (num(t64998) - num(get(element(l_33830, j0_33844), NM(248), SITE(40060)))); }))); }) : 0.0); Jmax(t65002, ({ Value t65001 = get(element(l_33830, j1_33845), NM(203), SITE(40061)); f3920(t65001, h4_33843, Value(({ Value t65000 = get(element(l_33830, j1_33845), NM(248), SITE(40062)); (num(t65000) - num(get(element(l_33830, j_33839->v), NM(248), SITE(40063)))); }))); })); }) : 0.0)); });
if (truthy(({ const Value t65008 = ({ const Value t65006 = ({ const Value t65005 = get(o_33819, NM(1718), SITE(40065)); !truthy(t65005) ? t65005 : Value(!truthy(get(p_33831, NM(1710), SITE(40066)))); }); !truthy(t65006) ? t65006 : Value(less(get(e_33840, NM(248), SITE(40067)), Value(420.0), 0)); }); !truthy(t65008) ? t65008 : Value((({ double t65007 = std::fabs(up6_33852); Jmax(t65007, std::fabs(on13_33851)); }) > 0.3)); }))) {
{
double s2_33880 = 3.0; double d2_33881 = (2.5 + (num(get(e_33840, NM(248), SITE(40068))) * 0.04)); double n3_33882 = Jmax(({ Value t65009 = sb_33850; (num(t65009) - num(sa_33849)); }), 6.0); double u_33883 = ({ const double t65011 = std::fabs(({ Value t65010 = get(element(l_33830, j1_33845), NM(139), SITE(40069)); (num(t65010) - num(get(element(l_33830, j0_33844), NM(139), SITE(40070)))); })); truthy(t65011) ? t65011 : 1.0; }); Value V0_33884 = get(e_33840, NM(188), SITE(40071)); Value G17_33885 = get(e_33840, NM(990), SITE(40072)); Value xa_33886 = (truthy(G17_33885) ? element(G17_33885, 1.0) : f3922(Value((num(X_33832) - s2_33880)), z_33842, sc_33815, side7_33818)); Value xb_33887 = (truthy(G17_33885) ? element(G17_33885, 2.0) : f3922(add(X_33832, Value(s2_33880)), z_33842, sc_33815, side7_33818)); Value za_33888 = (truthy(G17_33885) ? element(G17_33885, 3.0) : f3922(X_33832, Value((num(z_33842) - d2_33881)), sc_33815, side7_33818)); Value zb_33889 = (truthy(G17_33885) ? element(G17_33885, 4.0) : f3922(X_33832, add(z_33842, Value(d2_33881)), sc_33815, side7_33818));
(void)(on13_33851 = ({ double t65016 = on13_33851; (t65016 + ({ double t65015 = (({ Value t65014 = (seam_33834 ? f3922(sb_33850, z_33842, sc_33815, side7_33818) : get(({ Value t65012 = element(col_33817, ib_33838); element(t65012, j_33839->v); }), NM(188), SITE(40073))); (num(t65014) - num((seam_33834 ? f3922(sa_33849, z_33842, sc_33815, side7_33818) : get(({ Value t65013 = element(col_33817, ia_33837); element(t65013, j_33839->v); }), NM(188), SITE(40074))))); }) / n3_33882); (t65015 - ((num(xb_33887) - num(xa_33886)) / (2.0 * s2_33880))); })); }));
if ((j1_33845 < (num(lengthOf(l_33830, SITE(40075))) - 3.0))) {
(void)(up6_33852 = ({ double t65019 = up6_33852; (t65019 + ({ double t65018 = (({ Value t65017 = get(element(l_33830, j1_33845), NM(188), SITE(40076)); (num(t65017) - num(get(element(l_33830, j0_33844), NM(188), SITE(40077)))); }) / u_33883); (t65018 - ((num(zb_33889) - num(za_33888)) / (2.0 * d2_33881))); })); }));
}
(void)(bulge_33854 = ({ const Value t65020[] = {Value((7.0 * ({ double t65023 = (({ Value t65021 = add(xa_33886, xb_33887); (num(t65021) - (2.0 * num(V0_33884))); }) / (s2_33880 * s2_33880)); (t65023 + (({ Value t65022 = add(za_33888, zb_33889); (num(t65022) - (2.0 * num(V0_33884))); }) / (d2_33881 * d2_33881))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_256, undefined, t65020, uint32_t(3)); }));
(void)(steep3_33853 = Value(({ double t65024 = up6_33852; Jhypot(t65024, on13_33851); })));
(void)(steep3_33853 = ({ const Value t65025[] = {steep3_33853, Value(net4_33857), (truthy(({ const double t65027 = i_33829; !truthy(t65027) ? Value(t65027) : Value(({ double t65026 = i_33829; (t65026 < (num(N8_33824) - 1.0)); })); })) ? G.FINE3_3541 : Value(0.0))}; call(G.mix3_257, undefined, t65025, uint32_t(3)); }));
(void)(on13_33851 = ({ double t65028 = on13_33851; (t65028 / (1.0 + (0.5 * std::fabs(on13_33851)))); }));
(void)(up6_33852 = ({ double t65029 = up6_33852; (t65029 / (1.0 + (0.5 * std::fabs(up6_33852)))); }));
}
}
if (truthy(M7_33822)) {
{
Value q2_33892 = ({ const Value t65030[] = {Value(1.0), Value(0.35), ({ const Value t65031[] = {get(e_33840, NM(248), SITE(40078)), Value(60.0), Value(320.0)}; call(G.ease_259, undefined, t65031, uint32_t(3)); })}; call(G.mix3_257, undefined, t65030, uint32_t(3)); });
(void)(on13_33851 = (on13_33851 * num(q2_33892)));
(void)(steep3_33853 = Value((num(steep3_33853) * num(q2_33892))));
}
}
Value C6_33858 = ({ const Value t65032 = sc_33815; ({ const Value t65033[] = {X_33832, z_33842, h4_33843, side7_33818}; invoke(t65032, NM(1703), SITE(40079), t65033, uint32_t(4)); }); }); double deep4_33859 = (truthy(({ const Value t65035 = ({ const Value t65034 = get(p_33831, NM(1710), SITE(40081)); truthy(t65034) ? t65034 : Value(less(get(e_33840, NM(248), SITE(40082)), Value(12.0), 1)); }); truthy(t65035) ? t65035 : Value(((num(get(p_33831, NM(221), SITE(40083))) - num(h4_33843)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_33831, NM(221), SITE(40080))) - num(h4_33843)) - 1.2))); double sh3_33860 = ({ Value t65041 = ({ const Value t65036[] = {side7_33818, Value(up6_33852), Value(on13_33851), get(C6_33858, NM(511), SITE(40084))}; call(G.light3_3538, undefined, t65036, uint32_t(4)); }); (num(t65041) * (truthy(deep4_33859) ? (1.0 - ({ double t65040 = ({ double t65039 = (0.34 * num(({ const Value t65037[] = {Value(deep4_33859), Value(0.0), Value(5.0)}; call(G.ease_259, undefined, t65037, uint32_t(3)); }))); (t65039 * (1.0 - num(({ const Value t65038[] = {get(e_33840, NM(248), SITE(40085)), Value(0.0), Value(9.0)}; call(G.ease_259, undefined, t65038, uint32_t(3)); })))); }); (t65040 * (truthy(bridge2_33833) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_33861 = ({ const Value t65045 = steep3_33853; truthy(t65045) ? t65045 : (less(get(e_33840, NM(248), SITE(40086)), Value(420.0), 1) ? Value(({ double t65042 = up6_33852; Jhypot(t65042, on13_33851); })) : ({ const Value t65043[] = {Value(({ double t65044 = up6_33852; Jhypot(t65044, on13_33851); })), Value(net4_33857), G.FINE3_3541}; call(G.mix3_257, undefined, t65043, uint32_t(3)); })); }); double vale_33862 = (truthy(({ const Value t65063 = ({ const Value t65062 = ({ const Value t65061 = ({ const Value t65060 = ({ const Value t65059 = humid_33820; !truthy(t65059) ? t65059 : Value(!truthy(M7_33822)); }); !truthy(t65060) ? t65060 : Value(!truthy(get(C6_33858, NM(312), SITE(40093)))); }); !truthy(t65061) ? t65061 : Value(!truthy(get(p_33831, NM(1710), SITE(40094)))); }); !truthy(t65062) ? t65062 : Value(less(get(e_33840, NM(248), SITE(40095)), Value(3.0), 1)); }); !truthy(t65063) ? t65063 : Value(equal(get(e_33840, NM(520), SITE(40096)), null)); })) ? ({ double t65056 = (truthy(({ const Value t65049 = get(o_33819, NM(1718), SITE(40088)); !truthy(t65049) ? t65049 : Value(less(get(e_33840, NM(188), SITE(40089)), Value(2.0), 1)); })) ? ({ Value t65048 = ({ const Value t65046[] = {get(e_33840, NM(188), SITE(40087)), Value(2.0), Value(7.0)}; call(G.ease_259, undefined, t65046, uint32_t(3)); }); (num(t65048) * num(({ const Value t65047[] = {slope2_33861, Value(0.16), Value(0.36)}; call(G.ease_259, undefined, t65047, uint32_t(3)); }))); }) : 0.0); double t65057 = ({ Value t65052 = ({ const Value t65050[] = {get(e_33840, NM(248), SITE(40090)), Value(30.0), Value(70.0)}; call(G.ease_259, undefined, t65050, uint32_t(3)); }); (num(t65052) * num(({ const Value t65051[] = {slope2_33861, Value(0.5), Value(0.85)}; call(G.ease_259, undefined, t65051, uint32_t(3)); }))); }); double t65058 = ({ Value t65055 = ({ const Value t65053[] = {get(e_33840, NM(248), SITE(40091)), Value(8.0), Value(26.0)}; call(G.ease_259, undefined, t65053, uint32_t(3)); }); (num(t65055) * num(({ const Value t65054[] = {slope2_33861, Value(0.7), Value(1.0)}; call(G.ease_259, undefined, t65054, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t65056, t65057), t65058), f3808(sc_33815, X_33832, z_33842, get(e_33840, NM(248), SITE(40092)), slope2_33861)); }) : 0.0); double trees3_33863 = ({ double t65078 = ({ double t65070 = ({ double t65067 = Jmax(num(({ const Value t65064 = get(e_33840, NM(616), SITE(40097)); truthy(t65064) ? t65064 : Value(0.0); })), (vale_33862 * 0.96)); (t65067 * (1.0 - num((truthy(humid_33820) ? ({ const Value t65065[] = {slope2_33861, element(humid_33820, 0.0), element(humid_33820, 1.0)}; call(G.ease_259, undefined, t65065, uint32_t(3)); }) : ({ const Value t65066[] = {slope2_33861, Value(0.72), Value(0.95)}; call(G.ease_259, undefined, t65066, uint32_t(3)); }))))); }); (t65070 * (1.0 - (num(chir2_33835) * (1.0 - num(({ const Value t65068[] = {Value(0.62), Value(0.12), ({ const Value t65069[] = {slope2_33861, Value(0.6), Value(1.25)}; call(G.ease_259, undefined, t65069, uint32_t(3)); })}; call(G.mix3_257, undefined, t65068, uint32_t(3)); })))))); }); (t65078 * (1.0 - ({ const double t65077 = (truthy(({ const Value t65076 = span7_33826; !truthy(t65076) ? t65076 : Value(less(get(e_33840, NM(188), SITE(40098)), Value(2.0), 1)); })) ? ({ Value t65075 = ({ const Value t65071[] = {slope2_33861, Value(0.42), Value(0.7)}; call(G.ease_259, undefined, t65071, uint32_t(3)); }); (num(t65075) * (1.0 - num(({ const Value t65072[] = {Value(({ double t65074 = (num(h4_33843) - bed3_33827); (t65074 + (2.4 * num(({ const Value t65073[] = {sd_33825, Value(80.0), Value((num(X_33832) / 11.0)), Value((num(z_33842) / 13.0))}; call(G.noise2_262, undefined, t65073, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_259, undefined, t65072, uint32_t(3)); })))); }) : 0.0); set(e_33840, NM(1719), Value(t65077), SITE(40099)); t65077; }))); }); double bare__33864 = (truthy(({ const Value t65094 = ({ const Value t65093 = ({ const Value t65092 = fan__33836; !truthy(t65092) ? t65092 : get(get(w_33821, NM(79), SITE(40105)), NM(774), SITE(40106)); }); !truthy(t65093) ? t65093 : Value(less(get(e_33840, NM(248), SITE(40107)), Value(420.0), 1)); }); !truthy(t65094) ? t65094 : Value((trees3_33863 > 0.01)); })) ? (trees3_33863 * num(({ const Value t65079[] = {Value(({ double t65091 = ({ double t65085 = ({ double t65082 = ({ Value t65080 = a2_33847; f3920(t65080, h4_33843, Value((num(X_33832) - num(sa_33849)))); }); Jmax(t65082, ({ Value t65081 = b_33848; f3920(t65081, h4_33843, Value((num(sb_33850) - num(X_33832)))); })); }); (t65085 / num(({ const Value t65083[] = {sc_33815, p_33831, Value((num(side7_33818) * num(({ Value t65084 = (less(side7_33818, Value(0.0), 0) ? get(p_33831, NM(1698), SITE(40100)) : get(p_33831, NM(1699), SITE(40101))); add(t65084, get(e_33840, NM(248), SITE(40102))); })))), Value(40.0), fan__33836}; call(G.spread2_3551, undefined, t65083, uint32_t(5)); }))); }); Jhypot(t65091, ({ double t65090 = ({ Value t65087 = get(element(l_33830, j0_33844), NM(203), SITE(40103)); f3920(t65087, h4_33843, ({ const Value t65086[] = {element(l_33830, j0_33844), e_33840}; call(G.far__3550, undefined, t65086, uint32_t(2)); })); }); Jmax(t65090, ({ Value t65089 = get(element(l_33830, j1_33845), NM(203), SITE(40104)); f3920(t65089, h4_33843, ({ const Value t65088[] = {element(l_33830, j1_33845), e_33840}; call(G.far__3550, undefined, t65088, uint32_t(2)); })); })); })); })), element(G.BARE2_3549, 0.0), element(G.BARE2_3549, 1.0)}; call(G.ease_259, undefined, t65079, uint32_t(3)); }))) : 0.0); double wo2_33865 = (trees3_33863 - bare__33864);
Value dry6_33866 = ({ const Value t65095 = get(get(C6_33858, NM(121), SITE(40108)), NM(1572), SITE(40109)); truthy(t65095) ? t65095 : get(get(C6_33858, NM(121), SITE(40110)), NM(509), SITE(40111)); }); Value tilt2_33867 = ({ const Value t65096[] = {Value((truthy(humid_33820) ? ({ double t65098 = (num(slope2_33861) - (num(element(humid_33820, 0.0)) * 0.85)); (t65098 / ({ Value t65097 = element(humid_33820, 1.0); (num(t65097) - num(element(humid_33820, 0.0))); })); }) : (truthy(dry6_33866) ? ((num(slope2_33861) - 0.47) / 0.26) : ((num(slope2_33861) - 0.577) / 0.323))))}; call(G.clamp4_256, undefined, t65096, uint32_t(1)); });
double r_33868 = ({ double t65107 = (num(((less(get(e_33840, NM(248), SITE(40112)), Value(420.0), 1) && !truthy(humid_33820)) ? ({ const Value t65099[] = {slope2_33861, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t65099, uint32_t(3)); }) : ({ const Value t65100[] = {add(tilt2_33867, Value(({ Value t65101 = bulge_33854; (num(t65101) * (1.0 - std::fabs(((2.0 * num(tilt2_33867)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_259, undefined, t65100, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_33865))); (t65107 * (truthy(({ const Value t65106 = ({ const Value t65105 = get(o_33819, NM(1718), SITE(40113)); !truthy(t65105) ? t65105 : Value(!truthy(M7_33822)); }); !truthy(t65106) ? t65106 : Value(!truthy(dry6_33866)); })) ? (1.0 - ({ double t65104 = (0.62 * num(({ const Value t65102[] = {Value((-num(bulge_33854))), Value(0.12), Value(0.42)}; call(G.ease_259, undefined, t65102, uint32_t(3)); }))); (t65104 * (1.0 - num(({ const Value t65103[] = {slope2_33861, Value(1.15), Value(1.7)}; call(G.ease_259, undefined, t65103, uint32_t(3)); })))); })) : 1.0)); }); double fan3_33869 = 0.0;
(void)(r_33868 = (1.0 - ((1.0 - r_33868) * (1.0 - bare__33864))));
Value foot8_33870 = (truthy(({ const Value t65111 = ({ const Value t65110 = ({ const Value t65109 = get(o_33819, NM(1718), SITE(40115)); !truthy(t65109) ? t65109 : Value(!truthy(M7_33822)); }); !truthy(t65110) ? t65110 : Value(less(get(e_33840, NM(188), SITE(40116)), Value(9.0), 1)); }); !truthy(t65111) ? t65111 : Value(less(slope2_33861, Value(0.95), 0)); })) ? ({ const Value t65108 = get(e_33840, NM(1720), SITE(40114)); truthy(t65108) ? t65108 : Value(0.0); }) : Value(0.0));
if (less(foot8_33870, Value(0.02), 1)) {
{
(void)(fan3_33869 = (num(foot8_33870) * num(({ const Value t65112[] = {slope2_33861, Value(0.36), Value(0.54)}; call(G.ease_259, undefined, t65112, uint32_t(3)); }))));
(void)(r_33868 = ({ double t65113 = r_33868; Jmax(t65113, fan3_33869); }));
}
}
if (truthy(({ const Value t65117 = ({ const Value t65116 = ({ const Value t65115 = ({ const Value t65114 = humid_33820; !truthy(t65114) ? t65114 : Value(!truthy(M7_33822)); }); !truthy(t65115) ? t65115 : Value(!truthy(get(C6_33858, NM(312), SITE(40117)))); }); !truthy(t65116) ? t65116 : Value(!truthy(get(p_33831, NM(1710), SITE(40118)))); }); !truthy(t65117) ? t65117 : Value(equal(get(e_33840, NM(520), SITE(40119)), null)); }))) {
{
Value crop3_33893 = ({ const Value t65118[] = {({ Value t65120 = ({ const Value t65119[] = {sd_33825, Value(81.0), Value((num(X_33832) / 17.0)), Value((num(z_33842) / 13.0))}; call(G.noise2_262, undefined, t65119, uint32_t(4)); }); add(t65120, Value((1.1 * num(bulge_33854)))); }), Value(0.16), Value(0.42)}; call(G.ease_259, undefined, t65118, uint32_t(3)); });
(void)(r_33868 = ({ Value t65126 = ({ const Value t65121 = get(e_33840, NM(1719), SITE(40120)); truthy(t65121) ? t65121 : Value(0.0); }); Jmax(num(t65126), (num(crop3_33893) * ({ double t65125 = r_33868; Jmax(t65125, ({ Value t65124 = ({ const Value t65122[] = {slope2_33861, Value(1.0), Value(1.4)}; call(G.ease_259, undefined, t65122, uint32_t(3)); }); (num(t65124) * (1.0 - num(({ const Value t65123[] = {Value(wo2_33865), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t65123, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t65129 = ({ const Value t65128 = ({ const Value t65127 = get(o_33819, NM(1718), SITE(40121)); !truthy(t65127) ? t65127 : Value(less(get(e_33840, NM(188), SITE(40122)), Value(1.0), 1)); }); !truthy(t65128) ? t65128 : Value(less(get(e_33840, NM(248), SITE(40123)), Value(420.0), 0)); }); !truthy(t65129) ? t65129 : Value(equal(get(get(get(sc_33815, NM(4), SITE(40124)), NM(79), SITE(40125)), NM(50), SITE(40126)), TX(35))); }))) {
{
(void)(fan3_33869 = ({ Value t65132 = ({ const Value t65130[] = {slope2_33861, Value(0.44), Value(0.64)}; call(G.ease_259, undefined, t65130, uint32_t(3)); }); (num(t65132) * (1.0 - num(({ const Value t65131[] = {slope2_33861, Value(0.92), Value(1.2)}; call(G.ease_259, undefined, t65131, uint32_t(3)); })))); }));
(void)(r_33868 = ({ double t65133 = r_33868; Jmax(t65133, fan3_33869); }));
}
}
if (((equal(get(get(C6_33858, NM(121), SITE(40127)), NM(1572), SITE(40128)), TX(2020)) && !truthy(M7_33822)) && less(get(e_33840, NM(248), SITE(40129)), Value(20.0), 1))) {
(void)(r_33868 = ({ double t65135 = r_33868; Jmax(t65135, (0.96 * num(({ const Value t65134[] = {Value((num(get(p_33831, NM(221), SITE(40130))) - num(h4_33843))), Value(12.0), Value(60.0)}; call(G.ease_259, undefined, t65134, uint32_t(3)); })))); }));
}
double wild3_33871 = (truthy(({ const Value t65141 = ({ const Value t65140 = ({ const Value t65139 = get(o_33819, NM(1718), SITE(40132)); !truthy(t65139) ? t65139 : Value(!truthy(M7_33822)); }); !truthy(t65140) ? t65140 : Value(less(get(e_33840, NM(188), SITE(40133)), Value(14.0), 1)); }); !truthy(t65141) ? t65141 : Value(equal(get(get(get(sc_33815, NM(4), SITE(40134)), NM(79), SITE(40135)), NM(50), SITE(40136)), TX(43))); })) ? ({ Value t65138 = ({ const Value t65136[] = {get(e_33840, NM(188), SITE(40131)), Value(14.0), Value(30.0)}; call(G.ease_259, undefined, t65136, uint32_t(3)); }); (num(t65138) * (1.0 - num(({ const Value t65137[] = {slope2_33861, Value(0.74), Value(0.95)}; call(G.ease_259, undefined, t65137, uint32_t(3)); })))); }) : 0.0);
Value RK_33872 = ({ const Value t65142[] = {sc_33815, C6_33858}; call(G.bedOf_3540, undefined, t65142, uint32_t(2)); }); double sand3_33873 = (truthy(({ const Value t65147 = ({ const Value t65146 = get(o_33819, NM(1718), SITE(40138)); !truthy(t65146) ? t65146 : Value(!truthy(M7_33822)); }); !truthy(t65147) ? t65147 : Value(equal(get(get(get(sc_33815, NM(4), SITE(40139)), NM(79), SITE(40140)), NM(50), SITE(40141)), TX(35))); })) ? ({ Value t65145 = ({ const Value t65143[] = {get(e_33840, NM(188), SITE(40137)), Value(4.0), Value(8.0)}; call(G.ease_259, undefined, t65143, uint32_t(3)); }); (num(t65145) * (1.0 - num(({ const Value t65144[] = {slope2_33861, Value(0.12), Value(0.34)}; call(G.ease_259, undefined, t65144, uint32_t(3)); })))); }) : 0.0);
Value K_33874 = ({ const Value t65187 = made(SHAPE(605), {({ const Value t65148 = get(e_33840, NM(188), SITE(40142)); truthy(t65148) ? t65148 : Value(0.0); }), ((sand3_33873 > 0.0) ? ({ const Value t65149[] = {get(C6_33858, NM(160), SITE(40143)), (less(({ const Value t65150[] = {Value(({ Value t65151 = element(get(C6_33858, NM(160), SITE(40144)), 0.0); (num(t65151) / Jmax(1.0, num(element(get(C6_33858, NM(160), SITE(40145)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_259, undefined, t65150, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_33873 * (0.86 + (0.14 * num(({ const Value t65152[] = {sd_33825, Value(78.0), Value((num(X_33832) / 19.0)), Value((num(z_33842) / 23.0))}; call(G.noise2_262, undefined, t65152, uint32_t(4)); }))))))}; call(G.mixc6_3535, undefined, t65149, uint32_t(3)); }) : ((wild3_33871 > 0.0) ? ({ const Value t65153[] = {get(C6_33858, NM(160), SITE(40146)), ({ const Value t65154 = sc_33815; ({ const Value t65155[] = {({ const Value t65156[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t65157[] = {add(({ const Value t65158[] = {sd_33825, Value(77.0), Value((num(X_33832) / 33.0)), Value((num(z_33842) / 41.0))}; call(G.noise2_262, undefined, t65158, uint32_t(4)); }), slope2_33861), Value((-0.3)), Value(0.5)}; call(G.ease_259, undefined, t65157, uint32_t(3)); })}; call(G.mixc6_3535, undefined, t65156, uint32_t(3)); })}; invoke(t65154, NM(310), SITE(40147), t65155, uint32_t(1)); }); }), Value((wild3_33871 * (0.93 + (0.07 * num(({ const Value t65159[] = {sd_33825, Value(78.0), Value((num(X_33832) / 19.0)), Value((num(z_33842) / 23.0))}; call(G.noise2_262, undefined, t65159, uint32_t(4)); }))))))}; call(G.mixc6_3535, undefined, t65153, uint32_t(3)); }) : get(C6_33858, NM(160), SITE(40148)))), Value((truthy(({ const Value t65166 = ({ const Value t65165 = ({ const Value t65164 = ({ const Value t65163 = ({ const Value t65162 = humid_33820; !truthy(t65162) ? t65162 : Value(!truthy(M7_33822)); }); !truthy(t65163) ? t65163 : Value(!truthy(get(C6_33858, NM(312), SITE(40149)))); }); !truthy(t65164) ? t65164 : Value(!truthy(get(p_33831, NM(1710), SITE(40150)))); }); !truthy(t65165) ? t65165 : Value(equal(get(e_33840, NM(520), SITE(40151)), null)); }); !truthy(t65166) ? t65166 : Value(less(get(e_33840, NM(248), SITE(40152)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t65160[] = {add(slope2_33861, Value((0.3 * num(({ const Value t65161[] = {sd_33825, Value(82.0), Value((num(X_33832) / 9.0)), Value((num(z_33842) / 11.0))}; call(G.noise2_262, undefined, t65161, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_259, undefined, t65160, uint32_t(3)); }))) : 0.0)), Value(sh3_33860), slope2_33861, Value(((deep4_33859 > 0.0) && less(get(e_33840, NM(248), SITE(40153)), Value(1.1), 0))), Value((num(side7_33818) * num(({ Value t65167 = (less(side7_33818, Value(0.0), 0) ? get(p_33831, NM(1698), SITE(40154)) : get(p_33831, NM(1699), SITE(40155))); add(t65167, get(e_33840, NM(248), SITE(40156))); })))), (truthy(({ const Value t65186 = humid_33820; !truthy(t65186) ? t65186 : Value(!truthy(M7_33822)); })) ? ({ const Value t65168[] = {({ const Value t65169[] = {({ const Value t65170 = get(C6_33858, NM(365), SITE(40157)); truthy(t65170) ? t65170 : G.STONE5_3537; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc6_3535, undefined, t65169, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t65171 = get(e_33840, NM(1719), SITE(40158)); truthy(t65171) ? t65171 : Value(0.0); })))))}; call(G.dim3_3536, undefined, t65168, uint32_t(2)); }) : (truthy(M7_33822) ? ({ const Value t65172 = get(C6_33858, NM(365), SITE(40159)); truthy(t65172) ? t65172 : G.STONE5_3537; }) : ((fan3_33869 > 0.02) ? ({ const Value t65173[] = {({ const Value t65174[] = {RK_33872}; call(G.warm12_3539, undefined, t65174, uint32_t(1)); }), (equal(get(get(get(sc_33815, NM(4), SITE(40167)), NM(79), SITE(40168)), NM(50), SITE(40169)), TX(35)) ? ({ const Value t65175[] = {({ const Value t65176[] = {RK_33872, get(C6_33858, NM(160), SITE(40160)), Value(0.35)}; call(G.mixc6_3535, undefined, t65176, uint32_t(3)); }), Value(1.02)}; call(G.dim3_3536, undefined, t65175, uint32_t(2)); }) : (equal(get(get(get(sc_33815, NM(4), SITE(40164)), NM(79), SITE(40165)), NM(50), SITE(40166)), TX(43)) ? ({ const Value t65177[] = {({ const Value t65178[] = {({ const Value t65179 = get(C6_33858, NM(365), SITE(40161)); truthy(t65179) ? t65179 : G.STONE5_3537; })}; call(G.warm12_3539, undefined, t65178, uint32_t(1)); }), ({ const Value t65180 = sc_33815; ({ const Value t65181[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t65180, NM(577), SITE(40162), t65181, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc6_3535, undefined, t65177, uint32_t(3)); }) : ({ const Value t65182[] = {({ const Value t65183[] = {({ const Value t65184 = get(C6_33858, NM(365), SITE(40163)); truthy(t65184) ? t65184 : G.STONE5_3537; })}; call(G.warm12_3539, undefined, t65183, uint32_t(1)); }), Value(1.12)}; call(G.dim3_3536, undefined, t65182, uint32_t(2)); }))), Value(fan3_33869)}; call(G.mixc6_3535, undefined, t65173, uint32_t(3)); }) : ({ const Value t65185[] = {RK_33872}; call(G.warm12_3539, undefined, t65185, uint32_t(1)); })))), Value(r_33868), Value(fan3_33869), Value(wo2_33865), null, get(C6_33858, NM(312), SITE(40170)), (truthy(get(C6_33858, NM(312), SITE(40173))) ? get(get(C6_33858, NM(312), SITE(40171)), NM(50), SITE(40172)) : Value(0.0)), C6_33858, Value(0.0)}); set(e_33840, NM(1130), t65187, SITE(40174)); t65187; });
if (truthy(({ const bool t65189 = (wo2_33865 > 0.01); t65189 ? Value(t65189) : ({ const Value t65188 = humid_33820; !truthy(t65188) ? t65188 : get(o_33819, NM(1718), SITE(40175)); }); }))) {
(void)({ const Value t65204 = ({ const Value t65190[] = {((vale_33862 > 0.01) ? ({ const Value t65191[] = {({ const Value t65192 = sc_33815; ({ const Value t65193[] = {X_33832, z_33842, side7_33818}; invoke(t65192, NM(1450), SITE(40176), t65193, uint32_t(3)); }); }), ({ const Value t65194 = sc_33815; ({ const Value t65195[] = {element(humid_33820, 2.0)}; invoke(t65194, NM(577), SITE(40177), t65195, uint32_t(1)); }); }), Value((0.6 * vale_33862))}; call(G.mixc6_3535, undefined, t65191, uint32_t(3)); }) : ({ const Value t65196 = sc_33815; ({ const Value t65197[] = {X_33832, z_33842, side7_33818}; invoke(t65196, NM(1450), SITE(40178), t65197, uint32_t(3)); }); })), Value(({ double t65203 = ({ double t65201 = (0.92 + (0.16 * num(({ const Value t65198[] = {sd_33825, Value(79.0), Value((num(X_33832) / 37.0)), Value((num(z_33842) / 41.0))}; call(G.noise2_262, undefined, t65198, uint32_t(4)); })))); (t65201 * (1.0 - ((0.15 * vale_33862) * num(({ const Value t65199[] = {({ const Value t65200 = get(e_33840, NM(188), SITE(40179)); truthy(t65200) ? t65200 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_259, undefined, t65199, uint32_t(3)); }))))); }); (t65203 * (1.0 - ((0.24 * vale_33862) * (1.0 - num(({ const Value t65202[] = {get(e_33840, NM(248), SITE(40180)), Value(45.0), Value(90.0)}; call(G.ease_259, undefined, t65202, uint32_t(3)); })))))); }))}; call(G.dim3_3536, undefined, t65190, uint32_t(2)); }); set(K_33874, NM(999), t65204, SITE(40181)); t65204; });
}
if (truthy(({ const Value t65210 = ({ const Value t65209 = ({ const Value t65206 = ({ const Value t65205 = dryness_33823; !truthy(t65205) ? t65205 : Value(equal(get(e_33840, NM(520), SITE(40182)), null)); }); !truthy(t65206) ? t65206 : Value(!truthy(under14_33841)); }); !truthy(t65209) ? t65209 : Value(!truthy(({ const Value t65208 = get(C6_33858, NM(312), SITE(40183)); !truthy(t65208) ? t65208 : ({ const Value t65207 = get(get(C6_33858, NM(312), SITE(40184)), NM(775), SITE(40185)); truthy(t65207) ? t65207 : get(get(C6_33858, NM(312), SITE(40186)), NM(520), SITE(40187)); }); }))); }); !truthy(t65210) ? t65210 : Value(!truthy(get(C6_33858, NM(511), SITE(40188)))); }))) {
{
Value green4_33894 = ({ const Value t65211[] = {Value(({ Value t65213 = element(get(K_33874, NM(160), SITE(40189)), 1.0); (num(t65213) - ({ Value t65212 = element(get(K_33874, NM(160), SITE(40190)), 0.0); Jmax(num(t65212), num(element(get(K_33874, NM(160), SITE(40191)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_259, undefined, t65211, uint32_t(3)); });
if (less(green4_33894, Value(0.0), 1)) {
(void)({ const Value t65217 = ({ const Value t65214[] = {get(K_33874, NM(160), SITE(40192)), Value(({ double t65216 = (num(green4_33894) * (truthy(get(C6_33858, NM(312), SITE(40193))) ? 0.55 : 1.0)); (t65216 * ({ Value t65215 = j_33839->v; f3917(sc_33815, dryness_33823, l_33830, num(t65215), p_33831, side7_33818, up__33846, on13_33851); })); }))}; call(G.tinged_834, undefined, t65214, uint32_t(2)); }); set(K_33874, NM(160), t65217, SITE(40194)); t65217; });
}
}
}
if (((less(chir2_33835, Value(0.0), 1) && !truthy(get(C6_33858, NM(312), SITE(40195)))) && equal(get(e_33840, NM(520), SITE(40196)), null))) {
(void)({ const Value t65218[] = {sc_33815, K_33874, chir2_33835}; call(G.needles_3546, undefined, t65218, uint32_t(3)); });
}
if (truthy(get(e_33840, NM(479), SITE(40197)))) {
(void)({ const Value t65219 = K_33874; set(get(e_33840, NM(479), SITE(40198)), NM(1130), t65219, SITE(40199)); t65219; });
}
if (truthy(get(o_33819, NM(1722), SITE(40200)))) {
(void)({ const double t65222 = (truthy(({ const Value t65220 = o_33819; ({ const Value t65221[] = {X_33832, z_33842, get(e_33840, NM(248), SITE(40201))}; invoke(t65220, NM(1722), SITE(40202), t65221, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K_33874, NM(1646), Value(t65222), SITE(40203)); t65222; });
}
}
} }
}
} }
if (truthy(get(o_33819, NM(1718), SITE(40204)))) {
{
Value now4_33895 = Value(array()); Value lit7_33896 = Value(array());
{ double i_33902 = 0.0;
for (; less(Value(i_33902), N8_33824, 0); (i_33902 = (i_33902 + 1.0))) {
{
(void)({ const Value t65224 = now4_33895; ({ const Value t65225[] = {({ const Value t65226 = element(col_33817, i_33902); ({ const Value t65227[] = {Value(function(w3923, "", 1, {}, 2))}; invoke(t65226, NM(16), SITE(40205), t65227, uint32_t(1)); }); })}; invoke(t65224, NM(2), SITE(40206), t65225, uint32_t(1)); }); });
(void)({ const Value t65228 = lit7_33896; ({ const Value t65229[] = {({ const Value t65230 = element(col_33817, i_33902); ({ const Value t65231[] = {Value(function(w3924, "", 1, {}, 2))}; invoke(t65230, NM(16), SITE(40207), t65231, uint32_t(1)); }); })}; invoke(t65228, NM(2), SITE(40208), t65229, uint32_t(1)); }); });
}
} }

Value trees3_33899 = (truthy(humid_33820) ? f3926(({ const Value t65232 = col_33817; ({ const Value t65233[] = {Value(function(w3929, "", 1, {}, 2))}; invoke(t65232, NM(16), SITE(40209), t65233, uint32_t(1)); }); }), N8_33824) : null); Value bare6_33900 = (truthy(humid_33820) ? f3926(({ const Value t65234 = col_33817; ({ const Value t65235[] = {Value(function(w3931, "", 1, {}, 2))}; invoke(t65234, NM(16), SITE(40210), t65235, uint32_t(1)); }); }), N8_33824) : null); Value twice_33901 = (truthy(humid_33820) ? f3926(f3926(now4_33895, N8_33824), N8_33824) : null);
{ double i_33921 = (truthy(element(get(o_33819, NM(138), SITE(40211)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t65237 = i_33921; less(Value(t65237), (truthy(element(get(o_33819, NM(138), SITE(40212)), 1.0)) ? Value((num(N8_33824) - 1.0)) : N8_33824), 0); }); (i_33921 = (i_33921 + 1.0))) {
{ double j_33922 = 4.0;
for (; ({ double t65239 = j_33922; (t65239 < (num(lengthOf(element(col_33817, i_33921), SITE(40213))) - 4.0)); }); (j_33922 = (j_33922 + 1.0))) {
{
Value q2_33923 = element(now4_33895, i_33921); double v_33924 = ({ double t65240 = i_33921; f3925(now4_33895, Value(t65240), Value(j_33922), N8_33824); }); Value K_33925 = get(({ Value t65241 = element(col_33817, i_33921); element(t65241, j_33922); }), NM(1130), SITE(40214));
if (less(get(K_33925, NM(445), SITE(40215)), Value(0.3), 1)) {
(void)({ const Value t65246 = ({ const Value t65242[] = {get(K_33925, NM(659), SITE(40216)), Value((1.0 + ({ double t65244 = (({ double t65243 = i_33921; f3925(lit7_33896, Value(t65243), Value(j_33922), N8_33824); }) - 1.0); (t65244 * (truthy(M7_33822) ? 1.0 : 0.65)); }))), ({ const Value t65245[] = {get(K_33925, NM(445), SITE(40217)), Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t65245, uint32_t(3)); })}; call(G.mix3_257, undefined, t65242, uint32_t(3)); }); set(K_33925, NM(659), t65246, SITE(40218)); t65246; });
}
(void)({ const Value t65250 = (truthy(humid_33820) ? ({ Value t65247 = element(twice_33901, i_33921); element(t65247, j_33922); }) : Value(Jmax(v_33924, ({ double t65249 = (0.8 * num(element(q2_33923, j_33922))); (t65249 * num(({ const Value t65248[] = {get(K_33925, NM(445), SITE(40219)), Value(0.85), Value(1.1)}; call(G.ease_259, undefined, t65248, uint32_t(3)); }))); })))); set(K_33925, NM(158), t65250, SITE(40220)); t65250; });
if (truthy(humid_33820)) {
{
(void)({ const double t65253 = Jmin(1.0, ({ double t65252 = ({ double t65251 = i_33921; f3925(trees3_33899, Value(t65251), Value(j_33922), N8_33824); }); (t65252 * (1.0 - (0.8 * num(get(K_33925, NM(158), SITE(40221)))))); })); set(K_33925, NM(616), Value(t65253), SITE(40222)); t65253; });
(void)({ const Value t65256 = ({ const Value t65254[] = {get(K_33925, NM(1327), SITE(40223)), Value(({ double t65255 = i_33921; f3925(bare6_33900, Value(t65255), Value(j_33922), N8_33824); })), Value(0.85)}; call(G.mix3_257, undefined, t65254, uint32_t(3)); }); set(K_33925, NM(1327), t65256, SITE(40224)); t65256; });
}
}
}
} }
} }
}
}
{ double i_33926 = 1.0;
for (; ({ double t65258 = i_33926; (t65258 < (num(N8_33824) - 2.0)); }); (i_33926 = (i_33926 + 1.0))) {
if ((({ Value t65259 = get(element(LG_33816, (i_33926 + 1.0)), NM(78), SITE(40225)); (num(t65259) - num(get(element(LG_33816, i_33926), NM(78), SITE(40226)))); }) < 0.1)) {
{ double j_33927 = 0.0;
for (; ({ double t65261 = j_33927; less(Value(t65261), lengthOf(element(col_33817, i_33926), SITE(40227)), 0); }); (j_33927 = (j_33927 + 1.0))) {
{
Value a2_33928 = ({ Value t65262 = element(col_33817, i_33926); element(t65262, j_33927); }); Value b_33929 = ({ Value t65263 = element(col_33817, (i_33926 + 1.0)); element(t65263, j_33927); });
if ((std::fabs(({ Value t65264 = get(a2_33928, NM(203), SITE(40228)); (num(t65264) - num(get(b_33929, NM(203), SITE(40229)))); })) < 1.6)) {
(void)({ Value t65269 = get(a2_33928, NM(1130), SITE(40236)); ({ const double t65268 = ({ Value t65267 = get(b_33929, NM(1130), SITE(40234)); ({ const double t65266 = (0.5 * num(({ Value t65265 = get(get(a2_33928, NM(1130), SITE(40230)), NM(659), SITE(40231)); add(t65265, get(get(b_33929, NM(1130), SITE(40232)), NM(659), SITE(40233))); }))); set(t65267, NM(659), Value(t65266), SITE(40235)); t65266; }); }); set(t65269, NM(659), Value(t65268), SITE(40237)); t65268; }); });
}
}
} }
}
} }
return undefined;
}
// function 105607
Value w3929(const Call& c) { (void)c;     Value l_33917 = c[0]; 
return ({ const Value t65284 = l_33917; ({ const Value t65285[] = {Value(function(w3930, "", 1, {}, 2))}; invoke(t65284, NM(16), SITE(40251), t65285, uint32_t(1)); }); });
}
// wordCard 106324
Value f4027(Value K_34390, Value i_34391) { Globals& G = *now_; 
Value q2_34392 = ({ const Value t66020[] = {get(K_34390, NM(150), SITE(40918)), i_34391}; call(G.wordFor_3586, undefined, t66020, uint32_t(2)); }); Value H6_34393 = ({ const Value t66021 = get(K_34390, NM(150), SITE(40919)); ({ const Value t66022[] = {get(i_34391, NM(78), SITE(40920))}; invoke(t66021, NM(42), SITE(40921), t66022, uint32_t(1)); }); });
if (truthy(q2_34392)) {
(void)f244(K_34390, ({ const Value t66025 = f1065(K_34390, i_34391, ({ const Value t66023 = K_34390; ({ const Value t66024[] = {get(K_34390, NM(49), SITE(40922)), Value(0.0)}; invoke(t66023, NM(263), SITE(40923), t66024, uint32_t(2)); }); }), H6_34393); ({ const Value t66026[] = {Value(25.0)}; call(t66025, undefined, t66026, uint32_t(1)); }); }), q2_34392);
}
return undefined;
}
// P15 110343
Value f4228(Value q2_35988, double x_35989, double y_35990, Value at15_35974, Value p_35973) { 
return ({ const Value t68368[] = {q2_35988, Value(x_35989), add(get(p_35973, NM(221), SITE(42004)), Value(y_35990))}; call(at15_35974, undefined, t68368, uint32_t(3)); });
}
// body 113423
Value w4422(const Call& c) { (void)c;   const Value lots_37144 = c.fn->held_()[0]; const Value out10_37112 = c.fn->held_()[1]; const Value ex_37141 = c.fn->held_()[2]; const Value eb_37142 = c.fn->held_()[3]; const Value H6_37120 = c.fn->held_()[4]; const Value swim2_37115 = c.fn->held_()[5]; const Value sc_37110 = c.fn->held_()[6]; const Value X_37135 = c.fn->held_()[7]; const Value Z6_37136 = c.fn->held_()[8]; const Value i_37111 = c.fn->held_()[9]; const Value sg_37118 = c.fn->held_()[10]; const double cs2_37127 = num(c.fn->held_()[11]); const double sn_37128 = num(c.fn->held_()[12]);  Value s2_37181 = c[0]; 
Value e_37182 = ({ const Value t70622 = ({ const Value t70620 = lots_37144; ({ const Value t70621[] = {get(s2_37181, NM(1793), SITE(43912))}; invoke(t70620, NM(197), SITE(43913), t70621, uint32_t(1)); }); }); truthy(t70622) ? t70622 : listed({Value(0.0), Value(0.0), f4419(Value(0.0), Value(0.0), swim2_37115, sc_37110, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, i_37111, sg_37118, cs2_37127, sn_37128)}); }); double y02_37183 = ({ Value t70623 = element(e_37182, 2.0); (num(t70623) - num(get(out10_37112, NM(8), SITE(43914)))); });
return made(SHAPE(640), {Value(function(w4423, "at", 3, {Value(y02_37183), X_37135, ex_37141, eb_37142, Z6_37136}, 2)), ex_37141, eb_37142, get(H6_37120, NM(365), SITE(43915)), Value((truthy(({ const bool t70628 = !equal(swim2_37115, ({ 0.0; undefined; })); t70628 ? Value(t70628) : get(H6_37120, NM(522), SITE(43920)); })) ? 0.0 : (truthy(({ const Value t70627 = ({ const Value t70626 = get(s2_37181, NM(1019), SITE(43917)); truthy(t70626) ? t70626 : Value(equal(get(s2_37181, NM(1777), SITE(43918)), TX(2489))); }); truthy(t70627) ? t70627 : Value(equal(get(s2_37181, NM(1777), SITE(43919)), TX(2186))); })) ? 0.0 : ({ double t70625 = (({ Value t70624 = element(e_37182, 2.0); (num(t70624) - num(element(e_37182, 0.0))); }) + 0.35); (t70625 + Jmax(0.0, num(get(s2_37181, NM(257), SITE(43916))))); }))))});
}
// at15 113453
Value f4431(Value x_37240, Value b_37241, Value off3_37220, Value sg_37224, Value cols3_37226, Value sc_37216, Value M7_37225, Value out10_37218) { Globals& G = *now_; 
Value p_37242 = f4430(x_37240, cols3_37226, sc_37216, M7_37225, sg_37224, out10_37218); Value o_37243 = ({ const Value t70664[] = {p_37242, ({ Value t70666 = ({ const Value t70665[] = {p_37242}; call(off3_37220, undefined, t70665, uint32_t(1)); }); add(t70666, Value((num(sg_37224) * num(b_37241)))); })}; call(G.bow2_3475, undefined, t70664, uint32_t(2)); });
return listed({({ Value t70667 = get(p_37242, NM(7), SITE(43960)); add(t70667, Value((num(get(p_37242, NM(160), SITE(43961))) * num(o_37243)))); }), ({ Value t70668 = get(p_37242, NM(139), SITE(43962)); add(t70668, Value((num(get(p_37242, NM(146), SITE(43963))) * num(o_37243)))); })});
}
Value w4431(const Call& c) { (void)c; const Value off3_37220 = c.fn->held_()[0]; const Value sg_37224 = c.fn->held_()[1]; const Value cols3_37226 = c.fn->held_()[2]; const Value sc_37216 = c.fn->held_()[3]; const Value M7_37225 = c.fn->held_()[4]; const Value out10_37218 = c.fn->held_()[5]; return Value(f4431(c[0], c[1], off3_37220, sg_37224, cols3_37226, sc_37216, M7_37225, out10_37218)); }
// places2 114751
Value f4517(Value S37_37738, Value E2_37736, double a2_37725, Value b_37726, Value L3_37721, Value F7_37737, bool home2_37739, Value m3_37723, Value sc_37720, Value S03_37724, Value seats2_37740, Value out10_37722, Value cache2_37727) { Globals& G = *now_; 
if (truthy(get(S37_37738, NM(279), SITE(44755)))) {
(void)f4518(S37_37738, E2_37736, a2_37725, b_37726, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
}
Value wide4_37745 = ({ const Value t71855 = get(S37_37738, NM(326), SITE(44756)); truthy(t71855) ? t71855 : Value(12.1); });
{ double X_37761 = a2_37725;
for (; less(Value(X_37761), b_37726, 0); (void)(X_37761 = (X_37761 + 20.0))) {
if ((({ double t71857 = X_37761; less(Value(t71857), add(E2_37736, Value(40.0)), 0); }) && ({ double t71858 = X_37761; (t71858 > ((-G.BACK2_3896) - 20.0)); }))) {
for (Walk t71859(listed({Value((-1.0)), Value(1.0)})); t71859.next();) { Value s2_37762 = t71859.now();
{
double o_37763 = (less(s2_37762, Value(0.0), 0) ? G.EL2_3891 : G.ER2_3892);
(void)({ double t71860 = X_37761; double t71861 = (X_37761 + 20.0); double t71862 = (o_37763 + (num(s2_37762) * (truthy(get(S37_37738, NM(279), SITE(44757))) ? 17.2 : 12.2))); f4540(Value(t71860), Value(t71861), o_37763, Value(t71862), Value((-0.005)), f4519(X_37761, S37_37738, sc_37720), 0.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
}
}
} }
(void)({ wide4_37745; undefined; });
for (Walk t71863(listed({Value((-1.0)), Value(1.0)})); t71863.next();) { Value s2_37764 = t71863.now();
{ Box* n3_37765 = box(Value(std::floor(((a2_37725 - 45.0) / G.G13_3899))));
for (bool t71864 = false;; t71864 = true) { if (t71864) { n3_37765 = box(n3_37765->v); (n3_37765->v = Value((num(n3_37765->v) + 1.0)));
 } if (!less(Value((({ Value t71865 = n3_37765->v; (num(t71865) * G.G13_3899); }) - 10.0)), b_37726, 0)) break;
{
Value K_37766 = f4135(S37_37738, n3_37765->v, s2_37764, F7_37737, 1.0);
if (truthy(({ const bool t71866 = home2_37739; !t71866 ? Value(t71866) : get(m3_37723, NM(696), SITE(44758)); }))) {
{
if ((less(s2_37764, Value(0.0), 0) && equal(n3_37765->v, Value(1.0)))) {
{
(void)({ const Value t71869 = ({ const Value t71867 = get(K_37766, NM(202), SITE(44759)); ({ const Value t71868[] = {Value(function(w4520, "", 1, {}, 2))}; invoke(t71867, NM(53), SITE(44760), t71868, uint32_t(1)); }); }); set(K_37766, NM(202), t71869, SITE(44761)); t71869; });
(void)({ const double t71870 = 0.0; set(get(K_37766, NM(157), SITE(44762)), NM(55), Value(t71870), SITE(44763)); t71870; });
}
}
(void)f4478(K_37766, f4477(m3_37723, get(m3_37723, NM(696), SITE(44764))));
}
}
Value low9_37768 = construct(global(NM(423), SITE(44765)), nullptr, uint32_t(0));
for (Walk t71871(get(K_37766, NM(202), SITE(44766))); t71871.next();) { Value f3_37777 = t71871.now();
{
double X_37778 = (num(({ Value t71872 = element(element(get(f3_37777, NM(254), SITE(44767)), 0.0), 0.0); add(t71872, element(element(get(f3_37777, NM(254), SITE(44768)), 2.0), 0.0)); })) / 2.0);
if (!f4537(Value(X_37778), a2_37725, b_37726)) {
continue;
}
Value y_37779 = f4522(get(f3_37777, NM(266), SITE(44769)), S37_37738, low9_37768, a2_37725, b_37726, sc_37720, s2_37764, S03_37724, cache2_37727, out10_37722); Value q2_37780 = ({ const Value t71873 = get(f3_37777, NM(254), SITE(44770)); ({ const Value t71874[] = {Value(function(w4523, "", 1, {y_37779, s2_37764, out10_37722, cache2_37727, sc_37720, S03_37724}, 2))}; invoke(t71873, NM(16), SITE(44771), t71874, uint32_t(1)); }); });
(void)({ const Value t71875 = L3_37721; ({ const Value t71876[] = {element(q2_37780, 0.0), element(q2_37780, 1.0), element(q2_37780, 2.0), element(q2_37780, 3.0), (truthy(get(f3_37777, NM(153), SITE(44780))) ? f4538(get(f3_37777, NM(160), SITE(44772)), sc_37720) : (((equal(get(f3_37777, NM(164), SITE(44775)), Value(2.0)) && (std::fabs(({ Value t71879 = element(element(get(f3_37777, NM(254), SITE(44776)), 1.0), 0.0); (num(t71879) - num(element(element(get(f3_37777, NM(254), SITE(44777)), 0.0), 0.0))); })) > 0.5)) && (({ Value t71880 = element(element(get(f3_37777, NM(254), SITE(44778)), 2.0), 1.0); (num(t71880) - num(element(element(get(f3_37777, NM(254), SITE(44779)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t71877 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71878[] = {Value(function(w4524, "", 1, {f3_37777}, 2))}; invoke(t71877, NM(16), SITE(44773), t71878, uint32_t(1)); }); }) : get(f3_37777, NM(160), SITE(44774)))), get(f3_37777, NM(164), SITE(44781))}; invoke(t71875, NM(1663), SITE(44782), t71876, uint32_t(6)); }); });
}
}
(void)({ const Value t71881 = get(K_37766, NM(157), SITE(44783)); ({ const Value t71882[] = {Value(function(w4525, "", 1, {seats2_37740, Value(a2_37725), b_37726, s2_37764, S37_37738, low9_37768, sc_37720, S03_37724, cache2_37727, out10_37722}, 2))}; invoke(t71881, NM(21), SITE(44784), t71882, uint32_t(1)); }); });
(void)({ const Value t71883 = get(K_37766, NM(288), SITE(44785)); ({ const Value t71884[] = {Value(function(w4526, "", 2, {S37_37738, out10_37722, Value(reinterpret_cast<uint64_t>(n3_37765), 0), s2_37764, Value(a2_37725), b_37726, cache2_37727, sc_37720, S03_37724}, 2))}; invoke(t71883, NM(21), SITE(44786), t71884, uint32_t(1)); }); });
}
} }
}
{
double n3_37792 = 0.0;
for (Walk t71885(f4136(S37_37738, Value(a2_37725), Value(Jmin(num(b_37726), num(E2_37736))), F7_37737)); t71885.next();) { Value q2_37793 = t71885.now();
if (truthy(({ const Value t71888 = ({ const Value t71886 = get(q2_37793, NM(160), SITE(44787)); !truthy(t71886) ? t71886 : Value(f4537(element(element(get(q2_37793, NM(254), SITE(44788)), 0.0), 0.0), a2_37725, b_37726)); }); !truthy(t71888) ? t71888 : Value(({ Value t71887 = element(element(get(q2_37793, NM(254), SITE(44789)), 1.0), 0.0); less(t71887, Value((-G.BACK2_3896)), 1); })); }))) {
{
double h4_37794 = (truthy(get(q2_37793, NM(139), SITE(44791))) ? (0.01 + (0.004 * num(get(q2_37793, NM(139), SITE(44790))))) : (0.008 + (0.004 * Jmod(({ const double t71889 = n3_37792; n3_37792 = (t71889 + 1.0); t71889; }), 3.0))));
(void)({ const Value t71890 = L3_37721; ({ Arr* t71891 = array(3); spread(t71891, ({ const Value t71892 = get(q2_37793, NM(254), SITE(44792)); ({ const Value t71893[] = {Value(function(w4527, "", 2, {Value(h4_37794), q2_37793, out10_37722, cache2_37727, sc_37720, S03_37724}, 2))}; invoke(t71892, NM(16), SITE(44793), t71893, uint32_t(1)); }); })); t71891->push(f4538(get(q2_37793, NM(160), SITE(44794)), sc_37720)); t71891->push(Value(0.0)); const Value t71891r = invoke(t71890, NM(1663), SITE(44795), t71891->a, uint32_t(t71891->n)); keep(t71891); t71891r; }); });
}
}
}
}
if (equal(get(S37_37738, NM(67), SITE(44796)), Value(1.0))) {
{
Value lime_37798 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t71894(listed({Value((G.EL2_3891 + 0.2)), Value((G.ER2_3892 - 0.2)), Value(G.MID2_3897)})); t71894.next();) { Value o_37799 = t71894.now();
{ double X_37800 = (std::ceil((a2_37725 / 5.0)) * 5.0);
for (; less(Value(X_37800), b_37726, 0); (void)(X_37800 = (X_37800 + 5.0))) {
if ((({ double t71896 = X_37800; (t71896 > (-G.BACK2_3896)); }) && less(Value(X_37800), E2_37736, 0))) {
(void)({ double t71898 = X_37800; double t71899 = ({ double t71897 = X_37800; (t71897 + (equal(o_37799, Value(G.MID2_3897)) ? 2.4 : 5.0)); }); double t71900 = (num(o_37799) - 0.05); f4540(Value(t71898), Value(t71899), t71900, add(o_37799, Value(0.05)), Value(0.012), lime_37798, 3.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
} }
}
if (f4537(Value(0.0), a2_37725, b_37726)) {
{
(void)({ double t71901 = (G.EL2_3891 + 0.2); f4540(Value((-0.1)), Value(0.1), t71901, Value((G.ER2_3892 - 0.2)), Value(0.014), lime_37798, 3.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71902 = (G.EL2_3891 + 0.2); f4540(Value((-0.4)), Value((-0.34)), t71902, Value((G.ER2_3892 - 0.2)), Value(0.014), lime_37798, 3.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
}
if (f4537(F7_37737, a2_37725, b_37726)) {
{ double i_37801 = 0.0;
for (; (i_37801 < 16.0); (i_37801 = (i_37801 + 1.0))) {
for (Walk t71904(listed({Value(0.0), Value(1.0)})); t71904.next();) { Value j_37802 = t71904.now();
(void)({ Value t71907 = add(F7_37737, Value((num(j_37802) * 0.6))); Value t71908 = add(add(F7_37737, Value((num(j_37802) * 0.6))), Value(0.6)); double t71909 = ({ double t71905 = (G.EL2_3891 + 0.2); (t71905 + (i_37801 * 0.62)); }); double t71910 = (({ double t71906 = (G.EL2_3891 + 0.2); (t71906 + (i_37801 * 0.62)); }) + 0.62); f4540(t71907, t71908, t71909, Value(t71910), Value(0.014), (truthy(double(i32(num(add(Value(i_37801), j_37802))) & i32(1.0))) ? lime_37798 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
} }
}
}
}
return undefined;
}
// fr 114687
Value f4538(Value q2_37849, Value sc_37720) { 
return ({ const Value t72042 = sc_37720; ({ const Value t72043[] = {q2_37849, Value(0.8)}; invoke(t72042, NM(310), SITE(44845), t72043, uint32_t(2)); }); });
}
// quad2 114963
Value f4550(double X02_37981, double X12_37982, Value o0_37983, Value o1_37984, double y02_37985, double y12_37986, Value q2_37987, Value d0_37988, Value d1_37989, Value H6_37957, Value mid5_37966, double ca_37964, double sa_37965) { if (missing(d1_37989)) d1_37989 = d0_37988; 
return ({ const Value t72126 = H6_37957; ({ const Value t72127[] = {f4547(X02_37981, o0_37983, y02_37985, d0_37988, mid5_37966, ca_37964, sa_37965), f4547(X02_37981, o1_37984, y02_37985, d0_37988, mid5_37966, ca_37964, sa_37965), f4547(X12_37982, o1_37984, y12_37986, d1_37989, mid5_37966, ca_37964, sa_37965), f4547(X12_37982, o0_37983, y12_37986, d1_37989, mid5_37966, ca_37964, sa_37965), q2_37987, Value(3.0)}; invoke(t72126, NM(1663), SITE(44895), t72127, uint32_t(6)); }); });
}
// q2 115222
Value f4584(Value v_38205, Value K_38202, Value L3_38203) { 
return ({ const Value t72567 = K_38202; ({ const Value t72568[] = {({ const Value t72569 = K_38202; ({ const Value t72570[] = {({ const Value t72571 = L3_38203; ({ const Value t72572[] = {v_38205}; invoke(t72571, NM(297), SITE(45243), t72572, uint32_t(1)); }); }), get(L3_38203, NM(79), SITE(45244)), Value((0.5 * (1.0 - num(get(L3_38203, NM(293), SITE(45245))))))}; invoke(t72569, NM(264), SITE(45246), t72570, uint32_t(3)); }); })}; invoke(t72567, NM(263), SITE(45247), t72568, uint32_t(1)); }); });
}
// find2 118580
Value f4663(Value y_38709, double dir_38710, Value from3_38688, Value len2_38687, Value corner4_38692, Value turn6_38696, Value W9_38684, double reach8_38695, Value X_38685) { Globals& G = *now_; 
Value z0_38711 = ((dir_38710 > 0.0) ? from3_38688 : len2_38687);
double q2_38712 = 0.0;
if (((!truthy(corner4_38692) || (dir_38710 < 0.0)) || !truthy(({ const Value t73167[] = {corner4_38692, y_38709}; call(G.round9_4014, undefined, t73167, uint32_t(2)); })))) {
{
Value l_38713 = element(turn6_38696, ((dir_38710 > 0.0) ? 0.0 : 1.0)); Value w_38714 = ({ const Value t73168[] = {y_38709}; call(W9_38684, undefined, t73168, uint32_t(1)); });
{ double i_38715 = (num(lengthOf(l_38713, SITE(45607))) - 1.0);
for (; (i_38715 >= 0.0); (i_38715 = (i_38715 - 1.0))) {
if (((num(w_38714) * num(element(l_38713, i_38715))) > 0.43)) {
return add(z0_38711, Value(((dir_38710 * (i_38715 + 1.0)) / 2.0)));
}
} }
return z0_38711;
}
}
{ double d_38716 = 0.0;
for (; (d_38716 < reach8_38695); (void)(d_38716 = (d_38716 + 0.5))) {
if ((std::fabs(({ Value t73173 = ({ const Value t73171[] = {y_38709, add(z0_38711, Value((dir_38710 * (d_38716 + 0.5))))}; call(X_38685, undefined, t73171, uint32_t(2)); }); (num(t73173) - num(({ const Value t73172[] = {y_38709, add(z0_38711, Value((dir_38710 * d_38716)))}; call(X_38685, undefined, t73172, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_38712 = (d_38716 + 0.5));
}
} }
return add(z0_38711, Value((dir_38710 * q2_38712)));
}
// f3 118882
Value f4728(double i2_39041, double H6_39013, Value top3_39016, double k_39011, Value d_39014, double W9_39012) { 
double y_39042 = Jround(((H6_39013 - 2.0) - (num(element(top3_39016, i2_39041)) * k_39011)));
return ({ Value t73609 = element(top3_39016, i2_39041); add(t73609, Value((({ double t73608 = (f4729(y_39042, H6_39013, d_39014, W9_39012, i2_39041) - 1.0); (t73608 + f4729((y_39042 - 1.0), H6_39013, d_39014, W9_39012, i2_39041)); }) / k_39011))); });
}
// function 119245
Value w4791(const Call& c) { (void)c;   const double tw_39085 = num(c.fn->held_()[0]); const double kE_39087 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double sideY_39084 = num(c.fn->held_()[3]); const double th2_39086 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]);  Value p_39429 = c[0]; 
return ({ Value t74812 = element(p_39429, 0.0); f4769(t74812, element(p_39429, 1.0), Value(0.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// at15 119381
Value f4828(Value l_39554, Value m3_39329, double M7_39323, double x_39550) { Globals& G = *now_; 
{ double j_39555 = (num(m3_39329) - 1.0);
for (; (j_39555 > M7_39323); (j_39555 = (j_39555 - 1.0))) {
if (less(element(element(l_39554, (j_39555 - 1.0)), 0.0), Value(x_39550), 3)) {
return ({ const Value t74950[] = {element(element(l_39554, j_39555), 1.0), element(element(l_39554, (j_39555 - 1.0)), 1.0), Value(({ double t74952 = (x_39550 - num(element(element(l_39554, j_39555), 0.0))); (t74952 / Jmax(0.01, ({ Value t74951 = element(element(l_39554, (j_39555 - 1.0)), 0.0); (num(t74951) - num(element(element(l_39554, j_39555), 0.0))); }))); }))}; call(G.mix3_257, undefined, t74950, uint32_t(3)); });
}
} }
return element(element(l_39554, M7_39323), 1.0);
}
// metal 119623
Value f4873(double t_39907, Value T5_39893, double S37_39075, double N8_39894, double TT_39077) { 
return listed({Value(((equal(get(T5_39893, NM(164), SITE(46642)), Value(6.0)) ? 71.0 : 58.0) / S37_39075)), Value((((S37_39075 - 6.0) - (std::sin((((t_39907 / N8_39894) * 2.0) * M_PI)) * 5.0)) / TT_39077))});
}
// of 137553
Value w4982(const Call& c) { (void)c;   const Value span7_40492 = c.fn->held_()[0];  Value i_40493 = c[0]; 
Value n3_40494 = ({ const Value t76459[] = {i_40493}; call(span7_40492, undefined, t76459, uint32_t(1)); });
return (less(n3_40494, Value(1.0), 1) ? glue({TX(2670), n3_40494}) : TX(2));
}
// function 138799
Value w5006(const Call& c) { (void)c;   const double cr_40582 = num(c.fn->held_()[0]); Box* X_40584 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_40583 = num(c.fn->held_()[2]);  Value q2_40594 = c[0]; Value i_40595 = c[1]; 
return Value(({ double t76580 = (num(q2_40594) * cr_40582); (t76580 - (num(element(X_40584->v, i_40595)) * sr_40583)); }));
}
// pits 139162
Value f5009(Value A3_40657, Value s2_40658, double from3_40659, Value K_40660, Value L3_40661, double veil4_40662, double cover3_40663, Value wet7_40664) { Globals& G = *now_; 
Value w_40665 = get(A3_40657, NM(4), SITE(47417));
if (truthy(({ const Value t76674 = get(w_40665, NM(123), SITE(47418)); truthy(t76674) ? t76674 : get(A3_40657, NM(351), SITE(47419)); }))) {
return undefined;
}
Value age2_40666 = ({ const Value t76675[] = {w_40665}; call(G.ageOf_1619, undefined, t76675, uint32_t(1)); }); Value l_40667 = ({ const Value t76676 = age2_40666; ({ const Value t76677[] = {Value(from3_40659), add(s2_40658, Value(G.SEEN4_4481))}; invoke(t76676, NM(1890), SITE(47420), t76677, uint32_t(2)); }); }); Value gl_40668 = get(A3_40657, NM(339), SITE(47421)); Value T5_40669 = get(A3_40657, NM(1471), SITE(47422)); Value E2_40670 = get(A3_40657, NM(954), SITE(47423));
if (!truthy(lengthOf(l_40667, SITE(47424)))) {
return undefined;
}
double n3_40671 = 0.0;
for (Walk t76678(l_40667); t76678.next();) { Value p_40683 = t76678.now();
{
Value more8_40684 = ({ Value t76679 = G.MORE2_4489; element(t76679, get(p_40683, NM(164), SITE(47425))); }); double a0_40685 = (({ Value t76680 = get(p_40683, NM(78), SITE(47426)); (num(t76680) - num(get(p_40683, NM(59), SITE(47427)))); }) - num(more8_40684)); Value b0_40686 = add(({ Value t76681 = get(p_40683, NM(78), SITE(47428)); add(t76681, get(p_40683, NM(59), SITE(47429))); }), more8_40684); Value q2_40687 = ({ const Value t76682 = w_40665; ({ const Value t76683[] = {get(p_40683, NM(78), SITE(47430))}; invoke(t76682, NM(147), SITE(47431), t76683, uint32_t(1)); }); }); double r_40688 = (({ double t76685 = G.OURS_265; (t76685 - num(({ const Value t76684[] = {q2_40687}; call(G.nearOf_274, undefined, t76684, uint32_t(1)); }))); }) - 0.01); double left_40689 = (({ double t76687 = G.OURS_265; (t76687 - num(({ const Value t76686[] = {q2_40687}; call(G.farOf_275, undefined, t76686, uint32_t(1)); }))); }) + 0.01); double x02_40690 = ({ double t76689 = Jmax(left_40689, (({ Value t76688 = get(p_40683, NM(7), SITE(47432)); (num(t76688) - num(get(p_40683, NM(4), SITE(47433)))); }) - num(more8_40684))); (t76689 - num(get(p_40683, NM(7), SITE(47434)))); }); double x12_40691 = ({ double t76691 = Jmin(r_40688, num(add(({ Value t76690 = get(p_40683, NM(7), SITE(47435)); add(t76690, get(p_40683, NM(4), SITE(47436))); }), more8_40684))); (t76691 - num(get(p_40683, NM(7), SITE(47437)))); }); double m3_40692 = Jmax(1.0, std::ceil(({ double t76692 = (num(b0_40686) - a0_40685); (t76692 / G.STEP11_4483); })));
if ((((x12_40691 <= x02_40690) || less(b0_40686, Value(from3_40659), 0)) || ({ double t76694 = ({ double t76693 = n3_40671; (t76693 + ((m3_40692 * 6.0) * G.V2_4482)); }); less(Value(t76694), lengthOf(G.F4_4485, SITE(47438)), 1); }))) {
continue;
}
{ double i_40693 = 0.0;
for (; (i_40693 < m3_40692); (i_40693 = (i_40693 + 1.0))) {
{
double a3_40694 = (a0_40685 + (({ double t76696 = (num(b0_40686) - a0_40685); (t76696 * i_40693); }) / m3_40692)); double b2_40695 = (a0_40685 + (({ double t76697 = (num(b0_40686) - a0_40685); (t76697 * (i_40693 + 1.0)); }) / m3_40692)); Value ya_40696 = ({ const Value t76698 = w_40665; ({ const Value t76699[] = {Value(a3_40694)}; invoke(t76698, NM(42), SITE(47439), t76699, uint32_t(1)); }); }); Value yb_40697 = ({ const Value t76700 = w_40665; ({ const Value t76701[] = {Value(b2_40695)}; invoke(t76700, NM(42), SITE(47440), t76701, uint32_t(1)); }); });
(void)({ const Value t76702 = T5_40669; ({ const Value t76703[] = {Value(a3_40694), G.Q3_4486}; invoke(t76702, NM(54), SITE(47441), t76703, uint32_t(2)); }); });
(void)({ const Value t76704 = T5_40669; ({ const Value t76705[] = {Value(b2_40695), G.R2_4487}; invoke(t76704, NM(54), SITE(47442), t76705, uint32_t(2)); }); });
for (Walk t76706(G.CORNER3_4488); t76706.next();) { const Value t76707 = listOf(t76706.now()); Value e_40698 = element(t76707, 0.0); Value k2_40699 = element(t76707, 1.0);
{
Value t_40700 = (truthy(e_40698) ? G.R2_4487 : G.Q3_4486); double o_40701 = (less(k2_40699, Value(0.0), 0) ? x02_40690 : x12_40691); Value z_40702 = add(get(p_40683, NM(7), SITE(47443)), Value(o_40701));
(void)({ Value t76712 = G.F4_4485; double t76713 = ({ const double t76710 = n3_40671; n3_40671 = (t76710 + 1.0); t76710; }); ({ const double t76711 = ({ Value t76709 = ({ Value t76708 = get(t_40700, NM(7), SITE(47444)); add(t76708, Value((std::cos(num(get(t_40700, NM(126), SITE(47445)))) * num(z_40702)))); }); (num(t76709) - num(element(E2_40670, 0.0))); }); put(t76712, Value(t76713), Value(t76711)); t76711; }); });
(void)({ Value t76717 = G.F4_4485; double t76718 = ({ const double t76715 = n3_40671; n3_40671 = (t76715 + 1.0); t76715; }); ({ const double t76716 = ({ Value t76714 = (truthy(e_40698) ? yb_40697 : ya_40696); (num(t76714) - num(element(E2_40670, 1.0))); }); put(t76717, Value(t76718), Value(t76716)); t76716; }); });
(void)({ Value t76723 = G.F4_4485; double t76724 = ({ const double t76721 = n3_40671; n3_40671 = (t76721 + 1.0); t76721; }); ({ const double t76722 = ({ Value t76720 = ({ Value t76719 = get(t_40700, NM(139), SITE(47446)); add(t76719, Value((std::sin(num(get(t_40700, NM(126), SITE(47447)))) * num(z_40702)))); }); (num(t76720) - num(element(E2_40670, 2.0))); }); put(t76723, Value(t76724), Value(t76722)); t76722; }); });
(void)({ Value t76727 = G.F4_4485; ({ const double t76726 = o_40701; put(t76727, Value(({ const double t76725 = n3_40671; n3_40671 = (t76725 + 1.0); t76725; })), Value(t76726)); t76726; }); });
(void)({ Value t76731 = G.F4_4485; double t76732 = ({ const double t76729 = n3_40671; n3_40671 = (t76729 + 1.0); t76729; }); ({ const double t76730 = ({ double t76728 = (truthy(e_40698) ? b2_40695 : a3_40694); (t76728 - num(get(p_40683, NM(78), SITE(47448)))); }); put(t76731, Value(t76732), Value(t76730)); t76730; }); });
(void)({ Value t76736 = G.F4_4485; double t76737 = ({ const double t76734 = n3_40671; n3_40671 = (t76734 + 1.0); t76734; }); ({ const Value t76735 = ({ Value t76733 = get(p_40683, NM(164), SITE(47449)); add(t76733, Value(Jmin(0.9, num(get(p_40683, NM(159), SITE(47450)))))); }); put(t76736, Value(t76737), t76735); t76735; }); });
(void)({ Value t76740 = G.F4_4485; double t76741 = ({ const double t76738 = n3_40671; n3_40671 = (t76738 + 1.0); t76738; }); ({ const Value t76739 = get(p_40683, NM(7), SITE(47451)); put(t76740, Value(t76741), t76739); t76739; }); });
(void)({ Value t76744 = G.F4_4485; double t76745 = ({ const double t76742 = n3_40671; n3_40671 = (t76742 + 1.0); t76742; }); ({ const Value t76743 = get(p_40683, NM(137), SITE(47452)); put(t76744, Value(t76745), t76743); t76743; }); });
(void)({ Value t76748 = G.F4_4485; double t76749 = ({ const double t76746 = n3_40671; n3_40671 = (t76746 + 1.0); t76746; }); ({ const Value t76747 = get(p_40683, NM(247), SITE(47453)); put(t76748, Value(t76749), t76747); t76747; }); });
{ double c2_40703 = 0.0;
for (; (c2_40703 < 16.0); (c2_40703 = (c2_40703 + 1.0))) {
(void)({ Value t76754 = G.F4_4485; double t76755 = ({ const double t76752 = n3_40671; n3_40671 = (t76752 + 1.0); t76752; }); ({ const Value t76753 = ({ Value t76751 = get(p_40683, NM(644), SITE(47454)); element(t76751, c2_40703); }); put(t76754, Value(t76755), t76753); t76753; }); });
} }
}
}
}
} }
}
}
if (!truthy(n3_40671)) {
return undefined;
}
Value sun_40672 = get(get(K_40660, NM(347), SITE(47455)), NM(292), SITE(47456)); double up6_40673 = Jmax(0.02, std::sin(num(get(sun_40672, NM(350), SITE(47457))))); double at15_40674 = ({ Value t76758 = add(s2_40658, Value(25.0)); Jmin(num(t76758), num(get(({ const Value t76756 = l_40667; ({ const Value t76757[] = {Value((-1.0))}; invoke(t76756, NM(54), SITE(47458), t76757, uint32_t(1)); }); }), NM(78), SITE(47459)))); }); Value k_40675 = ({ const Value t76759 = age2_40666; ({ const Value t76760[] = {Value(at15_40674)}; invoke(t76759, NM(122), SITE(47460), t76760, uint32_t(1)); }); }); Value Z6_40676 = ({ const Value t76761 = w_40665; ({ const Value t76762[] = {Value(at15_40674)}; invoke(t76761, NM(147), SITE(47461), t76762, uint32_t(1)); }); }); Value M7_40677 = f735(w_40665, Value(at15_40674)); Value a2_40679 = get(({ const Value t76763 = T5_40669; ({ const Value t76764[] = {s2_40658, G.Q3_4486}; invoke(t76763, NM(54), SITE(47462), t76764, uint32_t(2)); }); }), NM(126), SITE(47463)); Value b_40680 = get(({ const Value t76765 = T5_40669; ({ const Value t76766[] = {add(s2_40658, Value(60.0)), G.R2_4487}; invoke(t76765, NM(54), SITE(47464), t76766, uint32_t(2)); }); }), NM(126), SITE(47465)); const Value t76769 = listOf(({ const Value t76767 = age2_40666; ({ const Value t76768[] = {Value(at15_40674)}; invoke(t76767, NM(1448), SITE(47466), t76768, uint32_t(1)); }); })); Value mud_40681 = element(t76769, 0.0); Value sand3_40682 = element(t76769, 1.0);
(void)({ const Value t76770 = gl_40668; ({ const Value t76771[] = {TX(2672), made(SHAPE(712), {listed({Value(({ double t76772 = std::sin(num(get(sun_40672, NM(353), SITE(47467)))); (t76772 * std::cos(num(get(sun_40672, NM(350), SITE(47468))))); })), Value(up6_40673), Value(({ double t76773 = (-std::cos(num(get(sun_40672, NM(353), SITE(47469))))); (t76773 * std::cos(num(get(sun_40672, NM(350), SITE(47470))))); })), Value(({ double t76775 = Jmin(1.0, num(get(L3_40661, NM(311), SITE(47471)))); (t76775 * num(({ const Value t76774[] = {Value(std::sin(num(get(sun_40672, NM(350), SITE(47472))))), Value((-0.02)), Value(0.06)}; call(G.ease_259, undefined, t76774, uint32_t(3)); }))); }))}), listed({a2_40679, Value(((num(b_40680) - num(a2_40679)) / 60.0)), Value(cover3_40663), Value(veil4_40662)}), mud_40681, sand3_40682, wet7_40664, (truthy(({ const Value t76778 = get(M7_40677, NM(208), SITE(47476)); !truthy(t76778) ? t76778 : Value(!equal(get(M7_40677, NM(208), SITE(47477)), TX(263))); })) ? ({ const Value t76776 = f5010(get(M7_40677, NM(208), SITE(47473)), k_40675); ({ const Value t76777[] = {Value(function(w5012, "", 2, {}, 2))}; invoke(t76776, NM(16), SITE(47474), t76777, uint32_t(1)); }); }) : f5010(get(M7_40677, NM(208), SITE(47475)), k_40675)), listed({Value(1.78), Value((-num(add(({ double t76781 = (3.7 * (num(({ Value t76779 = get(Z6_40676, NM(146), SITE(47478)); add(t76779, get(Z6_40676, NM(265), SITE(47479))); })) - 1.0)); add(Value(t76781), ({ const Value t76780 = get(Z6_40676, NM(1345), SITE(47480)); truthy(t76780) ? t76780 : Value(0.0); })); }), Value(1.78)))))})})}; invoke(t76770, NM(760), SITE(47481), t76771, uint32_t(2)); }); });
(void)({ const Value t76782 = gl_40668; ({ const Value t76783[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76782, NM(200), SITE(47482), t76783, uint32_t(2)); }); });
(void)({ const Value t76784 = gl_40668; ({ const Value t76785[] = {TX(2672), G.F4_4485, Value(n3_40671)}; invoke(t76784, NM(942), SITE(47483), t76785, uint32_t(3)); }); });
return undefined;
}
// put7 139224
Value f5014(Value p_40725, Value o_40726, Value y_40727, double x_40728, double along3_40729, Value a2_40730, Value b_40731, Value c2_40732, Value d_40733, Value q2_40734, Value E2_40720, Box* n3_40721) { Globals& G = *now_; 
(void)({ Value t76877 = G.B12_4498; double t76878 = ({ const double t76875 = num(n3_40721->v); n3_40721->v = Value((t76875 + 1.0)); t76875; }); ({ const double t76876 = ({ Value t76874 = ({ Value t76873 = get(p_40725, NM(7), SITE(47554)); add(t76873, Value((std::cos(num(get(p_40725, NM(126), SITE(47555)))) * num(o_40726)))); }); (num(t76874) - num(element(E2_40720, 0.0))); }); put(t76877, Value(t76878), Value(t76876)); t76876; }); });
(void)({ Value t76881 = G.B12_4498; double t76882 = ({ const double t76879 = num(n3_40721->v); n3_40721->v = Value((t76879 + 1.0)); t76879; }); ({ const double t76880 = (num(y_40727) - num(element(E2_40720, 1.0))); put(t76881, Value(t76882), Value(t76880)); t76880; }); });
(void)({ Value t76887 = G.B12_4498; double t76888 = ({ const double t76885 = num(n3_40721->v); n3_40721->v = Value((t76885 + 1.0)); t76885; }); ({ const double t76886 = ({ Value t76884 = ({ Value t76883 = get(p_40725, NM(139), SITE(47556)); add(t76883, Value((std::sin(num(get(p_40725, NM(126), SITE(47557)))) * num(o_40726)))); }); (num(t76884) - num(element(E2_40720, 2.0))); }); put(t76887, Value(t76888), Value(t76886)); t76886; }); });
(void)({ Value t76891 = G.B12_4498; ({ const double t76890 = x_40728; put(t76891, Value(({ const double t76889 = num(n3_40721->v); n3_40721->v = Value((t76889 + 1.0)); t76889; })), Value(t76890)); t76890; }); });
(void)({ Value t76894 = G.B12_4498; ({ const double t76893 = along3_40729; put(t76894, Value(({ const double t76892 = num(n3_40721->v); n3_40721->v = Value((t76892 + 1.0)); t76892; })), Value(t76893)); t76893; }); });
(void)({ Value t76897 = G.B12_4498; ({ const Value t76896 = a2_40730; put(t76897, Value(({ const double t76895 = num(n3_40721->v); n3_40721->v = Value((t76895 + 1.0)); t76895; })), t76896); t76896; }); });
(void)({ Value t76900 = G.B12_4498; ({ const Value t76899 = b_40731; put(t76900, Value(({ const double t76898 = num(n3_40721->v); n3_40721->v = Value((t76898 + 1.0)); t76898; })), t76899); t76899; }); });
(void)({ Value t76903 = G.B12_4498; ({ const Value t76902 = c2_40732; put(t76903, Value(({ const double t76901 = num(n3_40721->v); n3_40721->v = Value((t76901 + 1.0)); t76901; })), t76902); t76902; }); });
(void)({ Value t76906 = G.B12_4498; ({ const Value t76905 = d_40733; put(t76906, Value(({ const double t76904 = num(n3_40721->v); n3_40721->v = Value((t76904 + 1.0)); t76904; })), t76905); t76905; }); });
{ double i_40735 = 0.0;
for (; (i_40735 < 16.0); (i_40735 = (i_40735 + 1.0))) {
(void)({ Value t76910 = G.B12_4498; double t76911 = ({ const double t76908 = num(n3_40721->v); n3_40721->v = Value((t76908 + 1.0)); t76908; }); ({ const Value t76909 = element(q2_40734, i_40735); put(t76910, Value(t76911), t76909); t76909; }); });
} }
return undefined;
}
// arm2 144442
Value f5065(Value c2_41192, Value a2_41193, double i_41194, double shx_41195, Value shy_41196, Value tint4_41197) { Globals& G = *now_; 
Value cloth4_41198 = (({ Value t77755 = tint4_41197; equal(t77755, get(get(a2_41193, NM(122), SITE(48168)), NM(49), SITE(48169))); }) ? get(get(a2_41193, NM(122), SITE(48164)), NM(182), SITE(48165)) : get(get(a2_41193, NM(122), SITE(48166)), NM(363), SITE(48167)));
(void)(tint4_41197 = get(get(a2_41193, NM(122), SITE(48170)), NM(49), SITE(48171)));
Value s2_41199 = get(a2_41193, NM(78), SITE(48172)); double r_41200 = (truthy(i_41194) ? 1.0 : (-1.0)); double h4_41201 = (9.0 + (i_41194 * 2.0)); double side7_41202 = std::fabs(G.Fs_4694); Value dx_41203 = element(s2_41199, h4_41201); Value dy_41204 = element(s2_41199, (h4_41201 + 1.0));
(void)({ double t77756 = (num(shy_41196) - 0.02); Value t77757 = add(Value(shx_41195), dx_41203); Value t77758 = add(Value((num(shy_41196) - 0.02)), dy_41204); double t77759 = G.UA_4663; f5063(Value(shx_41195), Value(t77756), t77757, t77758, Value(t77759), Value(G.FA_4664), Value((-1.0))); });
double wide4_41205 = (less(element(s2_41199, 13.0), Value(1.0), 1) ? (num(element(s2_41199, 13.0)) - 1.0) : 0.0); double close3_41206 = (less(element(s2_41199, 13.0), Value(0.0), 0) ? (-num(element(s2_41199, 13.0))) : 0.0); double o_41207 = (r_41200 * num(({ const Value t77760[] = {Value(0.16), Value(0.2), Value(side7_41202)}; call(G.mix13_4648, undefined, t77760, uint32_t(3)); }))); double q2_41208 = (r_41200 * num((truthy(wide4_41205) ? ({ const Value t77761[] = {Value(0.25), Value(0.46), Value(wide4_41205)}; call(G.mix13_4648, undefined, t77761, uint32_t(3)); }) : Value((truthy(close3_41206) ? ((close3_41206 / 2.0) + 0.02) : (less(dy_41204, Value(0.4), 1) ? 0.34 : (less(dy_41204, Value(0.05), 1) ? 0.13 : (less(dx_41203, Value(0.0), 0) ? 0.15 : ((less(dx_41203, Value(0.12), 1) && less(dy_41204, Value((-0.33)), 1)) ? 0.14 : (less(dx_41203, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_41209 = (r_41200 * (truthy(wide4_41205) ? 0.28 : ((less(dx_41203, Value(0.0), 0) && less(dy_41204, Value((-0.5)), 1)) ? 0.42 : ((less(dy_41204, Value(0.05), 1) && less(dy_41204, Value(0.4), 2)) ? 0.4 : (less(dy_41204, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t77768 = ({ const Value t77762[] = {Value(shx_41195), Value(o_41207)}; call(G.fx_4695, undefined, t77762, uint32_t(2)); }); Value t77769 = ({ const Value t77763[] = {Value((num(shy_41196) - 0.03))}; call(G.fy_4696, undefined, t77763, uint32_t(1)); }); Value t77770 = ({ const Value t77764[] = {element(G.J3_4689, 0.0), Value(e_41209)}; call(G.fx_4695, undefined, t77764, uint32_t(2)); }); Value t77771 = ({ const Value t77765[] = {element(G.J3_4689, 1.0)}; call(G.fy_4696, undefined, t77765, uint32_t(1)); }); Value t77772 = ({ const Value t77766[] = {element(G.J3_4689, 2.0), Value(q2_41208)}; call(G.fx_4695, undefined, t77766, uint32_t(2)); }); Value t77773 = ({ const Value t77767[] = {element(G.J3_4689, 3.0)}; call(G.fy_4696, undefined, t77767, uint32_t(1)); }); f5064(c2_41192, 0.078, t77768, t77769, t77770, t77771, t77772, t77773, tint4_41197, cloth4_41198); });
if ((i_41194 == 1.0)) {
{
(void)({ const Value t77775 = ({ const Value t77774[] = {element(G.J3_4689, 2.0), Value(q2_41208)}; call(G.fx_4695, undefined, t77774, uint32_t(2)); }); set(a2_41193, NM(1905), t77775, SITE(48173)); t77775; });
(void)({ const Value t77777 = ({ const Value t77776[] = {element(G.J3_4689, 3.0)}; call(G.fy_4696, undefined, t77776, uint32_t(1)); }); set(a2_41193, NM(772), t77777, SITE(48174)); t77777; });
}
} else {
{
(void)({ const Value t77779 = ({ const Value t77778[] = {element(G.J3_4689, 2.0), Value(q2_41208)}; call(G.fx_4695, undefined, t77778, uint32_t(2)); }); set(a2_41193, NM(1178), t77779, SITE(48175)); t77779; });
(void)({ const Value t77781 = ({ const Value t77780[] = {element(G.J3_4689, 3.0)}; call(G.fy_4696, undefined, t77780, uint32_t(1)); }); set(a2_41193, NM(1179), t77781, SITE(48176)); t77781; });
}
}
if (less(G.Fk_4692, Value(14.0), 3)) {
{
(void)({ const Value t77782 = get(get(a2_41193, NM(122), SITE(48177)), NM(90), SITE(48178)); set(c2_41192, NM(27), t77782, SITE(48179)); t77782; });
(void)({ const Value t77783 = tint4_41197; set(c2_41192, NM(179), t77783, SITE(48180)); t77783; });
(void)({ const double t77784 = 0.8; set(c2_41192, NM(183), Value(t77784), SITE(48181)); t77784; });
(void)({ const Value t77785 = c2_41192; invoke(t77785, NM(180), SITE(48182), nullptr, uint32_t(0)); });
(void)({ const Value t77786 = c2_41192; ({ const Value t77787[] = {({ const Value t77788[] = {element(G.J3_4689, 2.0), Value(q2_41208)}; call(G.fx_4695, undefined, t77788, uint32_t(2)); }), ({ const Value t77789[] = {element(G.J3_4689, 3.0)}; call(G.fy_4696, undefined, t77789, uint32_t(1)); }), Value((0.042 * num(G.Fk_4692))), Value(0.0), Value(G.TAU62_4642)}; invoke(t77786, NM(196), SITE(48183), t77787, uint32_t(5)); }); });
(void)({ const Value t77790 = c2_41192; invoke(t77790, NM(182), SITE(48184), nullptr, uint32_t(0)); });
(void)({ const Value t77791 = c2_41192; invoke(t77791, NM(184), SITE(48185), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 148352
Value w5102(const Call& c) { (void)c;     Value a2_41460 = c[0]; Value b_41461 = c[1]; 
return Value(({ Value t78430 = get(b_41461, NM(1919), SITE(48616)); (num(t78430) - num(get(a2_41460, NM(1919), SITE(48617)))); }));
}
// chance 158375
Value f5228(Value s2_42052, Value c2_42053, Value x_42054, Value who3_42055, Box* clamp54_41812, Box* HANDS2_41779) { 
return (equal(who3_42055, TX(2952)) ? ({ const Value t79560[] = {Value(({ double t79563 = ({ double t79561 = (0.21 * (1.0 - (num(get(s2_42052, NM(2050), SITE(49638))) / 100.0))); (t79561 * (less(get(x_42054, NM(2036), SITE(49639)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t79563 * (1.0 - ((0.4 * num(({ const Value t79562 = get(c2_42053, NM(2051), SITE(49640)); truthy(t79562) ? t79562 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp54_41812->v, undefined, t79560, uint32_t(3)); }) : Value(({ Value t79564 = get(element(HANDS2_41779->v, who3_42055), NM(2052), SITE(49641)); (num(t79564) * (equal(who3_42055, TX(2956)) ? 0.6 : 1.0)); })));
}
// known5 159921
Value f5305(Value s2_42281, Box* ctx_42198, Box* n3_42197, Value D10_42196) { Globals& G = *now_; 
Value x_42282 = f5308(s2_42281, n3_42197, D10_42196); Value l_42283 = Value(array()); Value f3_42285 = get(x_42282, NM(202), SITE(50160)); Value d_42286 = get(x_42282, NM(248), SITE(50161));
if (!truthy(get(s2_42281, NM(2062), SITE(50162)))) {
return l_42283;
}
(void)f5306(get(d_42286, NM(522), SITE(50163)), TX(3057), l_42283);
(void)({ Value t80149 = get(d_42286, NM(2077), SITE(50164)); f5306(t80149, (truthy(get(f3_42285, NM(765), SITE(50165))) ? TX(3058) : TX(3059)), l_42283); });
(void)f5306(get(d_42286, NM(1505), SITE(50166)), TX(3060), l_42283);
(void)f5306(({ const Value t80151 = get(d_42286, NM(302), SITE(50167)); truthy(t80151) ? t80151 : Value(({ Value t80150 = get(f3_42285, NM(64), SITE(50168)); !equal(t80150, ({ 0.0; undefined; })); })); }), TX(3061), l_42283);
(void)({ Value t80155 = ({ const Value t80152 = get(x_42282, NM(476), SITE(50169)); !truthy(t80152) ? t80152 : get(x_42282, NM(363), SITE(50170)); }); f5306(t80155, glue({TX(3062), ({ const Value t80153[] = {get(x_42282, NM(476), SITE(50171))}; call(G.sec4_5032, undefined, t80153, uint32_t(1)); }), TX(3063), ({ const Value t80154[] = {get(x_42282, NM(363), SITE(50172))}; call(G.sec4_5032, undefined, t80154, uint32_t(1)); }), TX(3064)}), l_42283); });
(void)f5306(get(d_42286, NM(535), SITE(50173)), TX(3065), l_42283);
(void)f5306(get(f3_42285, NM(2078), SITE(50174)), TX(3066), l_42283);
(void)f5306(({ const Value t80156 = get(f3_42285, NM(1621), SITE(50175)); !truthy(t80156) ? t80156 : Value(!truthy(get(f3_42285, NM(2078), SITE(50176)))); }), TX(3067), l_42283);
(void)({ Value t80157 = get(d_42286, NM(2071), SITE(50177)); f5306(t80157, (truthy(get(f3_42285, NM(719), SITE(50178))) ? TX(3068) : TX(3069)), l_42283); });
(void)f5306(get(d_42286, NM(449), SITE(50179)), TX(3070), l_42283);
(void)f5306(({ const Value t80158 = get(f3_42285, NM(1985), SITE(50180)); !truthy(t80158) ? t80158 : Value(!truthy(get(f3_42285, NM(2079), SITE(50181)))); }), TX(3071), l_42283);
(void)f5306(({ const Value t80159 = get(d_42286, NM(116), SITE(50182)); !truthy(t80159) ? t80159 : Value(!truthy(get(f3_42285, NM(2079), SITE(50183)))); }), TX(3072), l_42283);
(void)({ Value t80160 = get(f3_42285, NM(2079), SITE(50184)); f5306(t80160, glue({TX(3073), (truthy(get(get(get(x_42282, NM(78), SITE(50185)), NM(2062), SITE(50186)), NM(49), SITE(50187))) ? TX(3074) : TX(3075)), TX(231), G.FOOT3_5031, TX(3076)}), l_42283); });
(void)f5306(get(f3_42285, NM(2064), SITE(50188)), TX(3077), l_42283);
(void)f5306(({ const Value t80161 = get(f3_42285, NM(2080), SITE(50189)); !truthy(t80161) ? t80161 : get(f3_42285, NM(2079), SITE(50190)); }), TX(3078), l_42283);
(void)f5306(get(f3_42285, NM(2081), SITE(50191)), TX(3079), l_42283);
(void)f5306(get(f3_42285, NM(2082), SITE(50192)), TX(3080), l_42283);
(void)f5306(({ const Value t80162 = get(f3_42285, NM(2083), SITE(50193)); !truthy(t80162) ? t80162 : get(d_42286, NM(2084), SITE(50194)); }), TX(3081), l_42283);
(void)f5306(get(get(s2_42281, NM(2062), SITE(50195)), NM(49), SITE(50196)), TX(3082), l_42283);
return l_42283;
}
Value w5305(const Call& c) { (void)c; Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2]; return Value(f5305(c[0], ctx_42198, n3_42197, D10_42196)); }
// pace4 160311
double f5343(Value car3_42400, Value dist_42401, Value extra2_42402) { Globals& G = *now_; if (missing(dist_42401)) dist_42401 = Value(2.0); if (missing(extra2_42402)) extra2_42402 = Value(object()); 
Value t_42403 = ({ Value t80486 = G.T4_5075; element(t80486, get(car3_42400, NM(141), SITE(50481))); });
if (!truthy(t_42403)) {
return 0.0;
}
Value c2_42404 = ({ Value t80487 = G.CARS4_5070; element(t80487, get(car3_42400, NM(141), SITE(50482))); }); Value own9_42405 = ({ Value t80492 = G.TYRES2_5089; element(t80492, ({ const Value t80491 = ({ Value t80489; t80489 = ({ const Value t80490 = c2_42404; if (t80490.none()) goto L80488; get(t80490, NM(125), SITE(50483)); }); L80488: t80489; }); truthy(t80491) ? t80491 : TX(3099); })); }); Value ty_42406 = ({ Value t80501 = G.TYRES2_5089; element(t80501, ({ const Value t80500 = ({ const Value t80499 = ({ Value t80494; t80494 = ({ const Value t80495 = get(car3_42400, NM(1755), SITE(50484)); if (t80495.none()) goto L80493; get(t80495, NM(57), SITE(50485)); }); L80493: t80494; }); truthy(t80499) ? t80499 : ({ Value t80497; t80497 = ({ const Value t80498 = c2_42404; if (t80498.none()) goto L80496; get(t80498, NM(125), SITE(50486)); }); L80496: t80497; }); }); truthy(t80500) ? t80500 : TX(3099); })); }); Value left_42407 = ({ const Value t80505 = ({ Value t80503; t80503 = ({ const Value t80504 = get(car3_42400, NM(1755), SITE(50487)); if (t80504.none()) goto L80502; get(t80504, NM(12), SITE(50488)); }); L80502: t80503; }); !t80505.none() ? t80505 : Value(100.0); });
double k_42408 = ({ Value t80506 = get(ty_42406, NM(2130), SITE(50489)); (num(t80506) / num(get(own9_42405, NM(2130), SITE(50490)))); });
(void)(k_42408 = ({ double t80509 = k_42408; (t80509 * ({ double t80508 = (1.0 + (0.02 * (1.0 - (num(({ const Value t80507 = get(car3_42400, NM(1917), SITE(50491)); !t80507.none() ? t80507 : Value(100.0); })) / 100.0)))); (t80508 + (less(left_42407, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t80510(({ const Value t80511 = get(car3_42400, NM(1992), SITE(50492)); truthy(t80511) ? t80511 : Value(array()); })); t80510.next();) { Value x_42411 = t80510.now();
(void)(k_42408 = ({ double t80515 = k_42408; (t80515 * ({ Value t80514 = get(({ Value t80512 = G.FAULTS_5092; element(t80512, get(x_42411, NM(202), SITE(50493))); }), NM(512), SITE(50494)); Jpow(num(t80514), num(({ const Value t80513 = get(x_42411, NM(266), SITE(50495)); !t80513.none() ? t80513 : Value(1.0); }))); })); }));
}
(void)(k_42408 = ({ double t80518 = k_42408; (t80518 * (1.0 - ({ double t80517 = G.TRIM2_5194; (t80517 * num(({ const Value t80516 = get(car3_42400, NM(611), SITE(50496)); truthy(t80516) ? t80516 : Value(0.0); }))); }))); }));
Value nos_42409 = ({ const Value t80523 = ({ const Value t80522 = get(extra2_42402, NM(2129), SITE(50497)); !t80522.none() ? t80522 : ({ Value t80520; t80520 = ({ const Value t80521 = get(car3_42400, NM(200), SITE(50498)); if (t80521.none()) goto L80519; get(t80521, NM(2129), SITE(50499)); }); L80519: t80520; }); }); !t80523.none() ? t80523 : Value(0.0); }); Value boost_42410 = ({ const Value t80528 = ({ const Value t80527 = get(extra2_42402, NM(1994), SITE(50500)); !t80527.none() ? t80527 : ({ Value t80525; t80525 = ({ const Value t80526 = get(car3_42400, NM(200), SITE(50501)); if (t80526.none()) goto L80524; get(t80526, NM(1994), SITE(50502)); }); L80524: t80525; }); }); !t80528.none() ? t80528 : Value(1.0); });
(void)(k_42408 = ({ double t80529 = k_42408; (t80529 * Jpow((1.0 + (0.62 * num(nos_42409))), ((-1.0) / 3.0))); }));
if (!equal(get(t_42403, NM(2099), SITE(50503)), TX(1203))) {
(void)(k_42408 = (k_42408 * Jpow(num(boost_42410), (-0.13))));
}
if (truthy(({ const Value t80531 = ({ const Value t80530 = get(car3_42400, NM(2002), SITE(50504)); !truthy(t80530) ? t80530 : Value(!equal(get(car3_42400, NM(2002), SITE(50505)), Value(1.0))); }); !truthy(t80531) ? t80531 : c2_42404; }))) {
(void)(k_42408 = ({ double t80534 = k_42408; (t80534 * (1.0 + ({ Value t80533 = (({ Value t80532 = get(car3_42400, NM(2002), SITE(50508)); equal(t80532, get(c2_42404, NM(2002), SITE(50509))); }) ? Value((-num(get(c2_42404, NM(790), SITE(50506))))) : add(get(c2_42404, NM(790), SITE(50507)), Value(0.06))); (num(t80533) / num(element(get(t_42403, NM(1938), SITE(50510)), 2.0))); }))); }));
}
(void)(k_42408 = ({ double t80540 = k_42408; (t80540 * ({ Value t80539 = ({ const Value t80535[] = {car3_42400}; call(G.mixPace_5154, undefined, t80535, uint32_t(1)); }); (num(t80539) * (truthy(({ Value t80537; t80537 = ({ const Value t80538 = get(car3_42400, NM(715), SITE(50511)); if (t80538.none()) goto L80536; get(t80538, NM(326), SITE(50512)); }); L80536: t80537; })) ? 0.994 : 1.0)); })); }));
return ({ Value t80541 = element(get(t_42403, NM(1938), SITE(50513)), dist_42401); (num(t80541) * k_42408); });
}
// function 162860
Value w5527(const Call& c) { Globals& G = *now_; (void)c;     Value l_43085 = c[0]; 
return Value(!truthy(({ const Value t83195 = G.GONE_4759; ({ const Value t83196[] = {get(get(l_43085, NM(1072), SITE(53122)), NM(141), SITE(53123))}; invoke(t83195, NM(58), SITE(53124), t83196, uint32_t(1)); }); })));
}
// function 162862
Value w5529(const Call& c) { Globals& G = *now_; (void)c;     Value j_43087 = c[0]; 
return Value((!truthy(({ const Value t83199 = G.GONE_4759; ({ const Value t83200[] = {get(j_43087, NM(141), SITE(53127))}; invoke(t83199, NM(58), SITE(53128), t83200, uint32_t(1)); }); })) && !truthy(({ const Value t83201 = G.GONE_4759; ({ const Value t83202[] = {({ Value t83204; t83204 = ({ const Value t83205 = get(j_43087, NM(1072), SITE(53129)); if (t83205.none()) goto L83203; get(t83205, NM(141), SITE(53130)); }); L83203: t83204; })}; invoke(t83201, NM(58), SITE(53131), t83202, uint32_t(1)); }); }))));
}
// function 163966
Value w5615(const Call& c) { (void)c;   const Value p2_43392 = c.fn->held_()[0]; const Value s2_43345 = c.fn->held_()[1];  const Value t84030 = listOf(c[0]); Value a2_43393 = element(t84030, 0.0); Value b_43394 = element(t84030, 1.0); Value u_43395 = element(t84030, 2.0); Value v_43396 = element(t84030, 3.0); Value r_43397 = element(t84030, 4.0); Value n3_43398 = c[1]; 
return ({ const Value t84031 = p2_43392; ({ const Value t84032[] = {a2_43393, b_43394, Value(function(w5616, "", 1, {u_43395, v_43396, n3_43398, s2_43345}, 2)), r_43397}; invoke(t84031, NM(458), SITE(53739), t84032, uint32_t(4)); }); });
}
// function 164003
Value w5627(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43411 = c[0]; 
return ({ const Value t84083[] = {p2_43411}; call(G.radio_1805, undefined, t84083, uint32_t(1)); });
}
// at 164865
Value w5683(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43619 = num(c.fn->held_()[0]); const double y12_43620 = num(c.fn->held_()[1]); const Value c2_43613 = c.fn->held_()[2]; const Value x_43621 = c.fn->held_()[3]; const double d_43618 = num(c.fn->held_()[4]); const Value X_43617 = c.fn->held_()[5]; const Value up6_43616 = c.fn->held_()[6]; const Value G17_43615 = c.fn->held_()[7]; const bool clu_43622 = truthy(c.fn->held_()[8]);  Value t_43624 = c[0]; 
double v_43625 = ({ Value t84518 = ({ const Value t84514[] = {t_43624, Value(0.85), Value(1.9)}; call(G.S16_5390, undefined, t84514, uint32_t(3)); }); (num(t84518) * ({ double t84517 = (1.0 - (0.5 * num(({ const Value t84515[] = {t_43624, Value(3.34), Value(3.66)}; call(G.S16_5390, undefined, t84515, uint32_t(3)); })))); (t84517 - (0.5 * num(({ const Value t84516[] = {t_43624, Value(3.78), Value(4.12)}; call(G.S16_5390, undefined, t84516, uint32_t(3)); })))); })); }); Value y_43626 = ({ const Value t84519[] = {Value(y02_43619), Value(y12_43620), Value(v_43625)}; call(G.mix21_5387, undefined, t84519, uint32_t(3)); }); Value show4_43627 = ({ const Value t84520[] = {t_43624, Value(1.95), Value(3.25)}; call(G.on3_5391, undefined, t84520, uint32_t(3)); }); Value m3_43628 = ({ const Value t84521[] = {t_43624, get(c2_43613, NM(696), SITE(54080)), x_43621, Value(d_43618), made(SHAPE(140), {((less(t_43624, Value(0.85), 0) || less(t_43624, Value(4.2), 1)) ? TX(4002) : ({ 0.0; undefined; }))})}; call(G.lies2_5397, undefined, t84521, uint32_t(5)); }); Value hx7_43629 = add(X_43617, Value((d_43618 * 0.2))); double hy2_43630 = 0.5;
if (truthy(show4_43627)) {
(void)({ const Value t84522[] = {m3_43628, Value((num(x_43621) - (d_43618 * 0.5))), Value((G.LIE_5392 + 0.34)), Value(1.0)}; call(G.reach6_5393, undefined, t84522, uint32_t(4)); });
} else {
if ((less(t_43624, Value(0.85), 0) || less(t_43624, Value(4.2), 1))) {
(void)({ const Value t84523[] = {m3_43628, add(X_43617, Value((d_43618 * 0.12))), Value(((y02_43619 + 0.06) + (0.03 * num(({ const Value t84524[] = {t_43624, Value((less(t_43624, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_5378, undefined, t84524, uint32_t(2)); })))))}; call(G.reach6_5393, undefined, t84523, uint32_t(3)); });
} else {
(void)({ const Value t84525[] = {m3_43628, add(X_43617, Value((d_43618 * 0.22))), Value(({ Value t84526 = add(y_43626, Value(0.2)); Jmin(num(t84526), (G.LIE_5392 + 0.42)); })), Value(1.0)}; call(G.reach6_5393, undefined, t84525, uint32_t(4)); });
}
}
return made(SHAPE(892), {made(SHAPE(294), {up6_43616}), listed({m3_43628}), listed({({ const Value t84527[] = {x_43621, Value(d_43618)}; call(G.board8_5394, undefined, t84527, uint32_t(2)); })}), listed({Value(function(w5684, "", 1, {X_43617, y_43626, Value(v_43625), Value(d_43618), G17_43615, show4_43627, x_43621, Value(clu_43622), t_43624}, 2))})});
}
// function 165234
Value w5724(const Call& c) { (void)c;   const Value w_43749 = c.fn->held_()[0]; const Value k_43746 = c.fn->held_()[1]; const Value X_43747 = c.fn->held_()[2]; const Value P15_43744 = c.fn->held_()[3];  Value p2_43776 = c[0]; 
double L3_43777 = (num(w_43749) / num(k_43746));
(void)({ const Value t84846 = p2_43776; ({ const Value t84847[] = {Value(0.0), Value(0.02), Value(L3_43777), Value(0.11), TX(4049)}; invoke(t84846, NM(158), SITE(54250), t84847, uint32_t(5)); }); });
(void)({ const Value t84848 = p2_43776; ({ const Value t84849[] = {Value(0.0), Value(0.0), Value(L3_43777), Value(0.025), TX(4050)}; invoke(t84848, NM(158), SITE(54251), t84849, uint32_t(5)); }); });
(void)({ const Value t84850 = p2_43776; ({ const Value t84851[] = {Value(0.0), Value(0.125), Value(L3_43777), Value(0.02), TX(4051)}; invoke(t84850, NM(158), SITE(54252), t84851, uint32_t(5)); }); });
(void)({ const Value t84852 = p2_43776; ({ const Value t84853[] = {TX(4052), Value((num(({ const Value t84854[] = {Value((num(get(P15_43744, NM(160), SITE(54253))) - 0.2))}; call(X_43747, undefined, t84854, uint32_t(1)); })) / num(k_43746))), Value(0.05), Value(0.055), TX(4053)}; invoke(t84852, NM(153), SITE(54254), t84853, uint32_t(5)); }); });
return undefined;
}
// function 165775
Value w5777(const Call& c) { (void)c;   const Value t_43908 = c.fn->held_()[0];  Value p2_43924 = c[0]; 
return ({ const Value t85222 = p2_43924; ({ const Value t85223[] = {Value(0.62), Value(0.975), Value(function(w5778, "", 1, {t_43908}, 2))}; invoke(t85222, NM(458), SITE(54446), t85223, uint32_t(3)); }); });
}
// function 168542
Value w6057(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44772 = c.fn->held_()[0]; const Value t_44782 = c.fn->held_()[1]; const double hit3_44774 = num(c.fn->held_()[2]);  Value p_44790 = c[0]; 
return ({ const Value t87514[] = {p_44790, get(P15_44772, NM(367), SITE(55742)), f6053(t_44782, hit3_44774), Value(0.0)}; call(G.mesh_1849, undefined, t87514, uint32_t(4)); });
}
// swapBelow 169231
Value f6205(Value c2_45368, Value i1_45369, Value i2_45370) { Globals& G = *now_; 
const Value t88562 = c2_45368; needObject(t88562); Value G17_45371 = get(t88562, NM(452), SITE(56368)); Value d_45372 = ({ const Value t88563[] = {G17_45371}; call(G.side6_5608, undefined, t88563, uint32_t(1)); }); double up6_45373 = (equal(get(c2_45368, NM(696), SITE(56369)), TX(2958)) ? 1.62 : 0.0); double F7_45374 = (truthy(up6_45373) ? 0.0 : (-G.DEEP5_5349)); Value X_45375 = get(G17_45371, NM(1996), SITE(56370)); double y02_45376 = (up6_45373 + 0.22); double y12_45377 = (F7_45374 + 0.98); double s2_45378 = ({ const double t88564 = Jsign((num(get(G17_45371, NM(160), SITE(56371))) - num(X_45375))); truthy(t88564) ? t88564 : 1.0; }); Value mx_45379 = add(X_45375, Value((s2_45378 * 0.62))); Value far7_45380 = (less(d_45372, Value(0.0), 1) ? get(G17_45371, NM(716), SITE(56372)) : get(G17_45371, NM(665), SITE(56373))); double away3_45381 = 1.05;
return made(SHAPE(913), {TX(2814), listed({Value(3.75), Value(8.7)}), Value(function(w6206, "view", 1, {X_45375, Value(s2_45378), Value(up6_45373), G17_45371}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_45368, NM(696), SITE(56374)), TX(2814)}), listed({Value(8.7), get(c2_45368, NM(696), SITE(56375)), TX(2822)}), listed({Value(11.3), get(c2_45368, NM(696), SITE(56376)), TX(4154)})}), ({ Arr* t88565 = array(8); t88565->push(listed({Value(0.02), TX(4002)})); t88565->push(listed({Value(0.96), TX(4003), Value(0.0), Value(0.5), Value(2.05)})); t88565->push(listed({Value(2.36), TX(4009), Value(0.0), Value(0.5), Value(3.54)})); t88565->push(listed({Value(3.86), TX(4009), Value(0.0), Value(0.5), Value(4.94)})); spread(t88565, ({ const Value t88566[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(238)}; call(G.cue_5383, undefined, t88566, uint32_t(2)); })); spread(t88565, ({ const Value t88567[] = {({ const Value t88568[] = {Value(6.72), Value(7.9)}; call(G.backs2_5379, undefined, t88568, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88567, uint32_t(2)); })); t88565->push(listed({Value(7.95), TX(4003), Value((-2.0)), Value(0.5), Value(8.44)})); t88565->push(listed({Value(11.4), TX(1113)})); Value{t88565}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6207, "at", 1, {c2_45368, d_45372, G17_45371, far7_45380, Value(y02_45376), Value(y12_45377), Value(s2_45378), Value(away3_45381), mx_45379, Value(F7_45374), X_45375, Value(up6_45373), i1_45369, i2_45370}, 0))});
}
// y 171950
double f6317(double u_45855) { 
return (2.5 - (0.34 * std::sin((u_45855 * M_PI))));
}
// slip2 180494
Value f6396(Value t_46172) { Globals& G = *now_; 
if (truthy(get(G.S36_6039, NM(1847), SITE(57889)))) {
return ({ const Value t90348 = G.runs4_6338; ({ const Value t90349[] = {({ const Value t90350[] = {TX(4829)}; call(G.__6012, undefined, t90350, uint32_t(1)); }), t_46172}; invoke(t90348, NM(2072), SITE(57890), t90349, uint32_t(2)); }); });
}
Value r_46173 = get(G.S36_6039, NM(362), SITE(57891)); Value c2_46174 = ({ Value t90351 = G.cars5_6017; element(t90351, get(G.S36_6039, NM(141), SITE(57892))); }); Value b_46175 = ({ const Value t90352[] = {get(G.S36_6039, NM(141), SITE(57893))}; call(G.best_6069, undefined, t90352, uint32_t(1)); }); bool foul_46176 = less(get(t_46172, NM(1818), SITE(57894)), Value(0.0), 1); Value mine5_46177 = (!looseEqual(get(r_46173, NM(2130), SITE(57897)), null) ? ({ Value t90353 = get(t_46172, NM(1508), SITE(57895)); add(t90353, get(r_46173, NM(2130), SITE(57896))); }) : null); Value rv_46178 = call(G.rivalData_6071, undefined, nullptr, uint32_t(0)); Value theirs_46179 = ({ const Value t90354 = rv_46178; !truthy(t90354) ? t90354 : get(rv_46178, NM(496), SITE(57898)); });
(void)({ const bool t90355 = true; set(r_46173, NM(355), Value(t90355), SITE(57899)); t90355; });
bool counts_46180 = (!looseEqual(get(r_46173, NM(2130), SITE(57900)), null) && !foul_46176); bool record_46181 = ((counts_46180 && !truthy(get(r_46173, NM(520), SITE(57901)))) && (!truthy(b_46175) || ({ Value t90356 = get(r_46173, NM(2130), SITE(57902)); less(t90356, get(b_46175, NM(2130), SITE(57903)), 0); })));
if (record_46181) {
(void)({ const Value t90357 = G.strip4_6031; ({ const Value t90358[] = {Value(101.0)}; invoke(t90357, NM(2113), SITE(57904), t90358, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t90360 = ({ const Value t90359 = theirs_46179; !truthy(t90359) ? t90359 : Value(counts_46180); }); !truthy(t90360) ? t90360 : Value(less(mine5_46177, theirs_46179, 0)); }))) {
(void)({ const Value t90361 = G.strip4_6031; ({ const Value t90362[] = {Value(102.0), Value(1.0)}; invoke(t90361, NM(2113), SITE(57905), t90362, uint32_t(2)); }); });
}
}
Value title_46182 = (looseEqual(get(r_46173, NM(2130), SITE(57908)), null) ? TX(4831) : (foul_46176 ? TX(4832) : (record_46181 ? glue({({ const Value t90363[] = {get(r_46173, NM(2130), SITE(57906))}; call(G.f2_6078, undefined, t90363, uint32_t(1)); }), TX(4833)}) : ({ const Value t90364[] = {get(r_46173, NM(2130), SITE(57907))}; call(G.f2_6078, undefined, t90364, uint32_t(1)); })))); Value sub2_46183 = Value(array());
if (!looseEqual(get(r_46173, NM(2060), SITE(57909)), null)) {
(void)({ const Value t90365 = sub2_46183; ({ const Value t90366[] = {glue({TX(4834), ({ const Value t90367 = G.U_21; ({ const Value t90368[] = {get(r_46173, NM(2060), SITE(57910))}; invoke(t90367, NM(188), SITE(57911), t90368, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(57912)), TX(2873)})}; invoke(t90365, NM(2), SITE(57913), t90366, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_46173, NM(12), SITE(57914)), null) && !looseEqual(get(r_46173, NM(2130), SITE(57915)), null))) {
(void)({ const Value t90369 = sub2_46183; ({ const Value t90370[] = {glue({TX(4835), ({ const Value t90371 = G.U_21; ({ const Value t90372[] = {TX(2515), get(r_46173, NM(12), SITE(57916))}; invoke(t90371, NM(78), SITE(57917), t90372, uint32_t(2)); }); }), TX(4836)})}; invoke(t90369, NM(2), SITE(57918), t90370, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t90373 = theirs_46179; !truthy(t90373) ? t90373 : Value(counts_46180); }))) {
(void)({ const Value t90374 = sub2_46183; ({ const Value t90375[] = {(less(mine5_46177, theirs_46179, 0) ? glue({TX(4837), (equal(get(rv_46178, NM(65), SITE(57919)), TX(4818)) ? TX(4838) : TX(4839)), TX(3616), ({ const Value t90376[] = {Value((num(theirs_46179) - num(mine5_46177)))}; call(G.f2_6078, undefined, t90376, uint32_t(1)); }), TX(3320)}) : glue({(equal(get(rv_46178, NM(65), SITE(57920)), TX(4818)) ? TX(4840) : TX(4841)), TX(4842), ({ const Value t90377[] = {Value((num(mine5_46177) - num(theirs_46179)))}; call(G.f2_6078, undefined, t90377, uint32_t(1)); }), TX(3320)}))}; invoke(t90374, NM(2), SITE(57921), t90375, uint32_t(1)); }); });
}
if (truthy(({ const Value t90378 = get(r_46173, NM(520), SITE(57922)); !truthy(t90378) ? t90378 : Value(counts_46180); }))) {
(void)({ const Value t90379 = sub2_46183; ({ const Value t90380[] = {glue({get(r_46173, NM(520), SITE(57923)), TX(4843)})}; invoke(t90379, NM(2), SITE(57924), t90380, uint32_t(1)); }); });
}
(void)({ const Value t90381 = sub2_46183; ({ Arr* t90382 = array(1); spread(t90382, ({ const Value t90385 = ({ Arr* t90383 = array(1); spread(t90383, ({ const Value t90384[] = {get(r_46173, NM(1791), SITE(57925))}; construct(global(NM(483), SITE(57926)), t90384, uint32_t(1)); })); Value{t90383}; }); ({ const Value t90386[] = {Value(function(w6397, "", 1, {}, 2))}; invoke(t90385, NM(16), SITE(57927), t90386, uint32_t(1)); }); })); const Value t90382r = invoke(t90381, NM(2), SITE(57928), t90382->a, uint32_t(t90382->n)); keep(t90382); t90382r; }); });
bool broken_46184 = ((less(get(t_46172, NM(1917), SITE(57929)), Value(99.0), 0) || less(get(t_46172, NM(1924), SITE(57930)), Value(99.0), 0)) || less(get(t_46172, NM(2149), SITE(57931)), Value(0.0), 1)); bool finished_46185 = (less(get(t_46172, NM(1917), SITE(57932)), Value(0.0), 2) || less(get(t_46172, NM(1924), SITE(57933)), Value(0.0), 2));
Value old3_46186 = ({ const Value t90390 = ({ Value t90388; t90388 = ({ const Value t90389 = b_46175; if (t90389.none()) goto L90387; get(t90389, NM(2408), SITE(57934)); }); L90387: t90388; }); truthy(t90390) ? t90390 : Value(array()); }); Value rows4_46187 = ({ const Value t90395 = ({ const Value t90393 = ({ const Value t90391 = G.SPLITS_26; ({ const Value t90392[] = {Value(function(w6398, "", 1, {}, 2))}; invoke(t90391, NM(53), SITE(57935), t90392, uint32_t(1)); }); }); ({ const Value t90394[] = {Value(function(w6399, "", 2, {r_46173, old3_46186}, 2))}; invoke(t90393, NM(16), SITE(57936), t90394, uint32_t(1)); }); }); ({ const Value t90396[] = {TX(2)}; invoke(t90395, NM(17), SITE(57937), t90396, uint32_t(1)); }); });
(void)f6389(t_46172);
Value el2_46188 = ({ const Value t90397[] = {TX(4829)}; call(G.__6012, undefined, t90397, uint32_t(1)); });
(void)({ const Value t90408 = glue({TX(4844), title_46182, TX(4845), ({ const Value t90398 = sub2_46183; ({ const Value t90399[] = {TX(231)}; invoke(t90398, NM(17), SITE(57938), t90399, uint32_t(1)); }); }), TX(4846), ({ const Value t90400[] = {get(G.S36_6039, NM(449), SITE(57939)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.levelName_4413, undefined, t90400, uint32_t(2)); }), TX(4847), ({ const Value t90401[] = {get(get(G.S36_6039, NM(1072), SITE(57940)), NM(65), SITE(57941))}; call(G.esc2_6277, undefined, t90401, uint32_t(1)); }), TX(4848), get(G.U_21, NM(146), SITE(57942)), TX(4849), (truthy(b_46175) ? TX(4850) : TX(2)), TX(4851), (truthy(({ const Value t90403 = lengthOf(get(r_46173, NM(2408), SITE(57944)), SITE(57945)); truthy(t90403) ? t90403 : Value(foul_46176); })) ? ({ const Value t90402[] = {get(t_46172, NM(1508), SITE(57943))}; call(G.f2_6078, undefined, t90402, uint32_t(1)); }) : TX(3491)), TX(4852), rows4_46187, TX(4853), (truthy(lengthOf(get(r_46173, NM(2102), SITE(57949)), SITE(57950))) ? glue({TX(4854), ({ const Value t90406 = ({ const Value t90404 = get(r_46173, NM(2102), SITE(57946)); ({ const Value t90405[] = {Value(function(w6400, "", 2, {}, 2))}; invoke(t90404, NM(16), SITE(57947), t90405, uint32_t(1)); }); }); ({ const Value t90407[] = {TX(2)}; invoke(t90406, NM(17), SITE(57948), t90407, uint32_t(1)); }); }), TX(2767)}) : TX(2)), TX(4855), ((broken_46184 && equal(get(get(G.S36_6039, NM(2396), SITE(57951)), NM(2397), SITE(57952)), Value(2.0))) ? glue({TX(4856), (finished_46185 ? TX(4857) : TX(2)), TX(4858)}) : TX(2)), ((finished_46185 && equal(get(get(G.S36_6039, NM(2396), SITE(57953)), NM(2397), SITE(57954)), Value(2.0))) ? TX(2) : TX(4859)), TX(2767)}); set(el2_46188, NM(83), t90408, SITE(57955)); t90408; });
return undefined;
}
// keys 689
Value w6555(const Call& c) { (void)c;      
return Value((truthy(({ const Value t92574 = get(get(global(NM(5), SITE(60311)), NM(6), SITE(60312)), NM(18), SITE(60313)); ({ const Value t92575[] = {TX(4821)}; invoke(t92574, NM(2414), SITE(60314), t92575, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// function 713
Value w6565(const Call& c) { (void)c;     Value g_46660 = c[0]; 
return element(g_46660, 1.0);
}
// function 1068
Value w6631(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_46917 = num(c.fn->held_()[0]); const double foot8_46921 = num(c.fn->held_()[1]); const Value b_46937 = c.fn->held_()[2]; const double fs_46920 = num(c.fn->held_()[3]); const double over23_46922 = num(c.fn->held_()[4]); const Value cw_46916 = c.fn->held_()[5]; const Value row7_46915 = c.fn->held_()[6]; const Value h4_46913 = c.fn->held_()[7]; const double L3_46914 = num(c.fn->held_()[8]); const Value w_46912 = c.fn->held_()[9]; const double y02_46918 = num(c.fn->held_()[10]);  Value c2_46938 = c[0]; Value i_46939 = c[1]; 
const Value t93193 = listOf(f6626(i_46939, row7_46915, cw_46916, h4_46913, ch2_46917, L3_46914, w_46912, y02_46918)); Value px3_46940 = element(t93193, 0.0); Value py2_46941 = element(t93193, 1.0); double y_46942 = (num(add(py2_46941, Value(ch2_46917))) - foot8_46921);
(void)({ const Value t93194[] = {b_46937, element(c2_46938, 1.0), px3_46940, Value(((y_46942 - (fs_46920 * 0.82)) - over23_46922)), Value(13.0)}; call(G.label_55, undefined, t93194, uint32_t(5)); });
(void)({ const Value t93196 = ({ const Value t93195[] = {Value(12.0)}; call(G.F_31, undefined, t93195, uint32_t(1)); }); set(b_46937, NM(26), t93196, SITE(60875)); t93196; });
(void)({ const Value t93197 = get(G.C_30, NM(280), SITE(60876)); set(b_46937, NM(27), t93197, SITE(60877)); t93197; });
(void)({ const Value t93198 = TX(9); set(b_46937, NM(31), t93198, SITE(60878)); t93198; });
(void)({ const Value t93199 = b_46937; ({ const Value t93200[] = {element(c2_46938, 2.0), Value((num(add(px3_46940, cw_46916)) - 2.0)), Value((y_46942 - 6.0))}; invoke(t93199, NM(33), SITE(60879), t93200, uint32_t(3)); }); });
(void)({ const Value t93201 = TX(13); set(b_46937, NM(31), t93201, SITE(60880)); t93201; });
(void)({ const Value t93202 = get(G.C_30, NM(49), SITE(60881)); set(b_46937, NM(27), t93202, SITE(60882)); t93202; });
(void)({ const Value t93203 = b_46937; ({ const Value t93204[] = {px3_46940, Value(y_46942), cw_46916, Value(2.0)}; invoke(t93203, NM(46), SITE(60883), t93204, uint32_t(4)); }); });
{ double k_46943 = 0.0;
for (; (k_46943 <= 10.0); (k_46943 = (k_46943 + 1.0))) {
{
(void)({ const Value t93206 = (truthy(Jmod(k_46943, 5.0)) ? TX(5171) : TX(5172)); set(b_46937, NM(27), t93206, SITE(60884)); t93206; });
(void)({ const Value t93207 = b_46937; ({ const Value t93208[] = {add(px3_46940, Value((({ double t93209 = (num(cw_46916) - 1.0); (t93209 * k_46943); }) / 10.0))), Value((y_46942 + 2.0)), Value(1.0), Value((truthy(Jmod(k_46943, 5.0)) ? 2.0 : 4.0))}; invoke(t93207, NM(46), SITE(60885), t93208, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 1724
Value w6712(const Call& c) { (void)c;   const Value press3_47199 = c.fn->held_()[0]; const Value oilP2_47195 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value clamp54_47194 = c.fn->held_()[4]; const Value TALL9_47207 = c.fn->held_()[5]; const Value num22_47201 = c.fn->held_()[6]; const Value clk2_47192 = c.fn->held_()[7]; const Value TOP13_47214 = c.fn->held_()[8]; const Value bodyOf3_47204 = c.fn->held_()[9]; const Value U2_47203 = c.fn->held_()[10];  Value p_47397 = c[0]; Value S37_47398 = c[1]; Value D10_47399 = c[2]; Value v_47400 = c[3]; 
Value t_47401 = get(v_47400, NM(153), SITE(61594));
(void)({ const Value t94158 = listed({({ const Value t94154[] = {t_47401, D10_47399}; call(press3_47199, undefined, t94154, uint32_t(2)); }), ({ const Value t94155[] = {t_47401}; call(oilP2_47195, undefined, t94155, uint32_t(1)); }), ({ const Value t94156[] = {t_47401}; call(water5_47197, undefined, t94156, uint32_t(1)); }), ({ const Value t94157[] = {t_47401, D10_47399}; call(fuel2_47198, undefined, t94157, uint32_t(2)); })}); ({ const Value t94159[] = {Value(function(w6713, "", 2, {clamp54_47194, p_47397}, 2))}; invoke(t94158, NM(21), SITE(61595), t94159, uint32_t(1)); }); });
(void)({ const Value t94160 = p_47397; ({ const Value t94161[] = {get(v_47400, NM(38), SITE(61596)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t94162 = v_47400; ({ const Value t94163[] = {TX(4595), TX(5370)}; invoke(t94162, NM(269), SITE(61597), t94163, uint32_t(2)); }); }), ({ Obj* t94164 = object(2); copyInto(t94164, TALL9_47207); t94164->put(NM(2433), Value(20.0)); Value{t94164}; })}; invoke(t94160, NM(2582), SITE(61598), t94161, uint32_t(6)); }); });
(void)({ const Value t94165[] = {p_47397, get(v_47400, NM(1045), SITE(61599)), Value(68.0), Value(37.0), Value(18.0), TX(4595), Value(40.0)}; call(num22_47201, undefined, t94165, uint32_t(7)); });
for (Walk t94166(listed({listed({Value(68.0), ({ const Value t94168[] = {Value(((-130.0) + (260.0 * num(f6685(v_47400, f6681(D10_47399, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94168, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t94169 = p_47397; ({ const Value t94170[] = {S37_47398, get(v_47400, NM(0), SITE(61600))}; invoke(t94169, NM(1425), SITE(61601), t94170, uint32_t(2)); }); })})})); t94166.next();) { const Value t94167 = listOf(t94166.now()); Value x_47405 = element(t94167, 0.0); Value w_47406 = element(t94167, 1.0);
{
(void)({ const Value t94171 = p_47397; ({ const Value t94172[] = {x_47405, Value((-12.0)), w_47406, TX(5302), Value(56.0), Value(4.0), TX(5371), Value(0.0)}; invoke(t94171, NM(681), SITE(61602), t94172, uint32_t(8)); }); });
(void)({ const Value t94173 = p_47397; ({ const Value t94174[] = {x_47405, Value((-12.0)), Value(10.0), TX(476)}; invoke(t94173, NM(262), SITE(61603), t94174, uint32_t(4)); }); });
(void)({ const Value t94175 = p_47397; ({ const Value t94176[] = {x_47405, Value((-12.0)), Value(10.0), Value(1.0), TX(1765)}; invoke(t94175, NM(48), SITE(61604), t94176, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2211
Value w6743(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value clk2_47192 = c.fn->held_()[3]; const Value clamp54_47194 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value U2_47203 = c.fn->held_()[8];  Value p_47628 = c[0]; Value S37_47629 = c[1]; Value D10_47630 = c[2]; Value v_47631 = c[3]; 
Value t_47632 = get(v_47631, NM(153), SITE(61994)); Value N8_47633 = TX(5537); Value hub2_47634 = TX(5538);
(void)({ const Value t94852 = listed({({ const Value t94849[] = {t_47632, D10_47630}; call(fuel2_47198, undefined, t94849, uint32_t(2)); }), ({ const Value t94850[] = {t_47632}; call(water5_47197, undefined, t94850, uint32_t(1)); }), ({ const Value t94851[] = {t_47632}; call(oilP2_47195, undefined, t94851, uint32_t(1)); })}); ({ const Value t94853[] = {Value(function(w6744, "", 2, {p_47628, clk2_47192, clamp54_47194, N8_47633, hub2_47634, self}, 2))}; invoke(t94852, NM(21), SITE(61995), t94853, uint32_t(1)); }); });
(void)f6680(p_47628, get(v_47631, NM(1045), SITE(61996)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ Value t94856 = get(v_47631, NM(38), SITE(61997)); f6680(p_47628, t94856, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t94854 = v_47631; ({ const Value t94855[] = {TX(5251), TX(5272)}; invoke(t94854, NM(269), SITE(61998), t94855, uint32_t(2)); }); }), undefined, SOFT9_47210); });
for (Walk t94857(listed({listed({Value((-96.0)), ({ const Value t94859[] = {Value(((-132.0) + (264.0 * num(f6685(v_47631, f6681(D10_47630, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94859, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t94860 = p_47628; ({ const Value t94861[] = {S37_47629, get(v_47631, NM(0), SITE(61999))}; invoke(t94860, NM(1425), SITE(62000), t94861, uint32_t(2)); }); })})})); t94857.next();) { const Value t94858 = listOf(t94857.now()); Value X_47639 = element(t94858, 0.0); Value w_47640 = element(t94858, 1.0);
{
(void)({ const Value t94862 = p_47628; ({ const Value t94863[] = {X_47639, Value((-6.0)), w_47640, TX(5273), Value(52.0), Value(3.8), N8_47633, Value(8.0)}; invoke(t94862, NM(681), SITE(62001), t94863, uint32_t(8)); }); });
(void)({ const Value t94864 = p_47628; ({ const Value t94865[] = {X_47639, Value((-6.0)), Value(7.4), hub2_47634}; invoke(t94864, NM(262), SITE(62002), t94865, uint32_t(4)); }); });
(void)({ const Value t94866 = p_47628; ({ const Value t94867[] = {X_47639, Value((-6.0)), Value(7.4), Value(1.0), TX(5539)}; invoke(t94866, NM(48), SITE(62003), t94867, uint32_t(5)); }); });
}
}
return undefined;
}
// a2 2419
Value f6760(double v_47748, Value clk2_47192) { 
return ({ const Value t95173[] = {Value(((-125.0) + ((250.0 * (v_47748 + 1.0)) / 3.0)))}; call(clk2_47192, undefined, t95173, uint32_t(1)); });
}
// c 4781
Value w6938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48969 = c[0]; 
Value h4_48970 = ({ const Value t97736[] = {q2_48969}; call(G.hue_141, undefined, t97736, uint32_t(1)); });
return (((!truthy(get(self, NM(146), SITE(63747))) || less(get(h4_48970, NM(78), SITE(63748)), Value(0.26), 1)) || less(get(h4_48970, NM(204), SITE(63749)), Value(0.3), 0)) ? q2_48969 : ({ const Value t97737[] = {q2_48969, get(self, NM(146), SITE(63746)), Value(0.82)}; call(G.toward_144, undefined, t97737, uint32_t(3)); }));
}
// back 5915
Value w7040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49485 = c[0]; Value S37_49486 = c[1]; Value D10_49487 = c[2]; 
Value V5_49488 = ({ const Value t99431 = self; ({ const Value t99432[] = {D10_49487}; invoke(t99431, NM(561), SITE(64815), t99432, uint32_t(1)); }); }); Value W9_49489 = TX(6192);
(void)({ const Value t99433 = p_49485; ({ const Value t99434[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t99435 = p_49485; ({ const Value t99436[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6193), TX(565), TX(5435)}; invoke(t99435, NM(618), SITE(64816), t99436, uint32_t(7)); }); }), TX(5253), Value(1.2)}; invoke(t99433, NM(307), SITE(64817), t99434, uint32_t(5)); }); });
for (Walk t99437(listed({Value((-74.0)), Value(74.0)})); t99437.next();) { Value m3_49490 = t99437.now();
{
(void)({ const Value t99438 = p_49485; ({ const Value t99439[] = {m3_49490, Value(0.0), Value(70.0), TX(510)}; invoke(t99438, NM(262), SITE(64818), t99439, uint32_t(4)); }); });
(void)({ const Value t99440 = p_49485; ({ const Value t99441[] = {m3_49490, Value(0.0), Value(68.0), Value(2.2), ({ const Value t99442 = p_49485; ({ const Value t99443[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(503), TX(6194), TX(5595)}; invoke(t99442, NM(618), SITE(64819), t99443, uint32_t(7)); }); })}; invoke(t99440, NM(48), SITE(64820), t99441, uint32_t(5)); }); });
(void)({ const Value t99444 = p_49485; ({ const Value t99445[] = {m3_49490, Value(0.0), Value(66.4), ({ const Value t99446 = p_49485; ({ const Value t99447[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5253), TX(476)}; invoke(t99446, NM(618), SITE(64821), t99447, uint32_t(6)); }); })}; invoke(t99444, NM(262), SITE(64822), t99445, uint32_t(4)); }); });
(void)({ const Value t99448 = p_49485; ({ const Value t99449[] = {m3_49490, Value(0.0), Value(62.0), TX(5255), TX(5359)}; invoke(t99448, NM(838), SITE(64823), t99449, uint32_t(5)); }); });
}
}
(void)({ const Value t99450 = p_49485; ({ const Value t99451[] = {S37_49486, get(S37_49486, NM(24), SITE(64824)), get(S37_49486, NM(251), SITE(64825)), Value(58.4), Value(3.0), TX(6195)}; invoke(t99450, NM(1047), SITE(64826), t99451, uint32_t(6)); }); });
(void)({ const Value t99452 = p_49485; ({ const Value t99453[] = {S37_49486, Value(60.0), made(SHAPE(1162), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_49489, TX(6196), TX(492)}), TX(6197)})}; invoke(t99452, NM(2583), SITE(64827), t99453, uint32_t(3)); }); });
(void)({ const Value t99454 = p_49485; ({ const Value t99455[] = {S37_49486, Value(43.0), Value(10.5), W9_49489, made(SHAPE(1163), {({ Obj* t99456 = object(2); copyInto(t99456, G.DIN_159); t99456->put(NM(153), Value(0.12)); Value{t99456}; }), TX(6198)})}; invoke(t99454, NM(2584), SITE(64828), t99455, uint32_t(5)); }); });
(void)({ const Value t99457 = p_49485; ({ const Value t99458[] = {add(TX(5320), get(S37_49486, NM(2585), SITE(64829))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6199), made(SHAPE(1176), {Value(6.0), Value(44.0)})}; invoke(t99457, NM(109), SITE(64830), t99458, uint32_t(6)); }); });
(void)({ const Value t99459 = p_49485; ({ const Value t99460[] = {V5_49488, Value(60.0), made(SHAPE(1220), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_49489, TX(6196), TX(492)})})}; invoke(t99459, NM(2583), SITE(64831), t99460, uint32_t(3)); }); });
(void)({ const Value t99461 = p_49485; ({ const Value t99462[] = {V5_49488, Value(41.6), Value(9.0), W9_49489, made(SHAPE(1178), {({ Obj* t99463 = object(2); copyInto(t99463, G.DIN_159); t99463->put(NM(153), Value(0.12)); Value{t99463}; })})}; invoke(t99461, NM(2584), SITE(64832), t99462, uint32_t(5)); }); });
(void)({ const Value t99464 = p_49485; ({ const Value t99465[] = {get(G.U_21, NM(146), SITE(64833)), Value(74.0), Value((-19.0)), Value(6.4), TX(6199), made(SHAPE(1176), {Value(6.0), Value(40.0)})}; invoke(t99464, NM(109), SITE(64834), t99465, uint32_t(6)); }); });
for (Walk t99466(listed({Value((-74.0)), Value(74.0)})); t99466.next();) { Value m3_49491 = t99466.now();
{ double k_49492 = 0.0;
for (; (k_49492 <= 4.0); (k_49492 = (k_49492 + 1.0))) {
{
Value w_49493 = ({ const Value t99468[] = {Value((212.0 - (16.0 * k_49492)))}; call(G.clk_129, undefined, t99468, uint32_t(1)); }); double c2_49494 = std::cos(num(w_49493)); double s2_49495 = std::sin(num(w_49493));
(void)({ const Value t99469 = p_49485; ({ const Value t99470[] = {(({ double t99471 = k_49492; (t99471 == (less(m3_49491, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6197) : W9_49489), Value((truthy(Jmod(k_49492, 2.0)) ? 0.9 : 1.7)), add(m3_49491, Value((c2_49494 * 58.0))), Value((s2_49495 * 58.0)), add(m3_49491, Value((c2_49494 * (truthy(Jmod(k_49492, 2.0)) ? 54.6 : 52.6)))), Value((s2_49495 * (truthy(Jmod(k_49492, 2.0)) ? 54.6 : 52.6)))}; invoke(t99469, NM(49), SITE(64835), t99470, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t99472 = p_49485; ({ const Value t99473[] = {TX(5229), Value((-74.0)), Value(46.0), Value(5.8), TX(6199), made(SHAPE(144), {Value(5.0)})}; invoke(t99472, NM(109), SITE(64836), t99473, uint32_t(6)); }); });
(void)({ const Value t99474 = p_49485; ({ const Value t99475[] = {TX(5226), Value(74.0), Value(46.0), Value(5.8), TX(6199), made(SHAPE(144), {Value(5.0)})}; invoke(t99474, NM(109), SITE(64837), t99475, uint32_t(6)); }); });
return undefined;
}
// cell 6088
Value w7057(const Call& c) { (void)c; Value self = c.self;    Value p_49562 = c[0]; Value f3_49563 = c[1]; Value c2_49564 = c[2]; 
Value x_49565 = ({ const Value t99701 = self; ({ const Value t99702[] = {f3_49563}; invoke(t99701, NM(114), SITE(64989), t99702, uint32_t(1)); }); }); Value y_49566 = ({ const Value t99703 = self; ({ const Value t99704[] = {f3_49563}; invoke(t99703, NM(271), SITE(64990), t99704, uint32_t(1)); }); });
(void)({ const Value t99705 = p_49562; ({ const Value t99706[] = {listed({Value(((num(x_49565) - 2.6) + 4.0)), Value((num(y_49566) - 22.0)), add(add(x_49565, Value(2.4)), Value(4.0)), Value((num(y_49566) - 24.5)), Value((num(add(x_49565, Value(2.4))) - 4.0)), y_49566, Value(((num(x_49565) - 2.6) - 4.0)), add(y_49566, Value(2.5))})}; invoke(t99705, NM(274), SITE(64991), t99706, uint32_t(1)); }); });
(void)({ const Value t99707 = c2_49564; set(get(p_49562, NM(7), SITE(64992)), NM(27), t99707, SITE(64993)); t99707; });
(void)({ const Value t99708 = get(p_49562, NM(7), SITE(64994)); invoke(t99708, NM(182), SITE(64995), nullptr, uint32_t(0)); });
return undefined;
}
// each 6888
Value w7149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49969 = c[0]; Value L3_49970 = c[1]; Value f3_49971 = c[2]; 
(void)({ const Value t100807 = get(L3_49970, NM(2616), SITE(65785)); ({ const Value t100808[] = {Value(function(w7150, "", 2, {x_49969, f3_49971, self}, 2))}; invoke(t100807, NM(21), SITE(65786), t100808, uint32_t(1)); }); });
return undefined;
}
// function 8122
Value w7292(const Call& c) { (void)c;   const Value l_50600 = c.fn->held_()[0]; Box* n3_50601 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_50600, ({ const double t102237 = num(n3_50601->v); n3_50601->v = Value((t102237 + 1.0)); t102237; }));
}
// lcd 8212
Value w7301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50687 = c[0]; Value c2_50688 = c[1]; Value ink2_50689 = c[2]; Value on13_50690 = c[3]; 
const Value t102395 = c2_50688; needObject(t102395); Value X_50691 = get(t102395, NM(7), SITE(67363)); Value Y_50692 = get(t102395, NM(271), SITE(67364)); Value w_50693 = get(t102395, NM(4), SITE(67365)); Value h4_50694 = get(t102395, NM(203), SITE(67366));
(void)({ const Value t102396 = p_50687; ({ const Value t102397[] = {Value((num(X_50691) - (num(w_50693) / 2.0))), Value((num(Y_50692) - (num(h4_50694) / 2.0))), w_50693, h4_50694, Value(0.3), (truthy(get(c2_50688, NM(225), SITE(67370))) ? ({ const Value t102398[] = {get(c2_50688, NM(386), SITE(67367))}; call(ink2_50689, undefined, t102398, uint32_t(1)); }) : (truthy(on13_50690) ? ({ const Value t102399[] = {get(c2_50688, NM(386), SITE(67368)), get(c2_50688, NM(2633), SITE(67369))}; call(ink2_50689, undefined, t102399, uint32_t(2)); }) : ({ const Value t102400[] = {TX(6509)}; call(ink2_50689, undefined, t102400, uint32_t(1)); })))}; invoke(t102396, NM(113), SITE(67371), t102397, uint32_t(6)); }); });
(void)({ Value t102403 = get(p_50687, NM(7), SITE(67372)); ({ const Value t102402 = ({ const Value t102401[] = {TX(5253)}; call(ink2_50689, undefined, t102401, uint32_t(1)); }); set(t102403, NM(179), t102402, SITE(67373)); t102402; }); });
(void)({ const double t102404 = 0.2; set(get(p_50687, NM(7), SITE(67374)), NM(183), Value(t102404), SITE(67375)); t102404; });
(void)({ const Value t102405 = get(p_50687, NM(7), SITE(67376)); invoke(t102405, NM(184), SITE(67377), nullptr, uint32_t(0)); });
(void)({ const Value t102409 = (truthy(get(c2_50688, NM(225), SITE(67380))) ? ({ const Value t102406[] = {({ const Value t102407[] = {get(c2_50688, NM(225), SITE(67378))}; call(G.rgb_184, undefined, t102407, uint32_t(1)); })}; call(G.css_185, undefined, t102406, uint32_t(1)); }) : ({ const Value t102408[] = {get(c2_50688, NM(2637), SITE(67379))}; call(ink2_50689, undefined, t102408, uint32_t(1)); })); set(c2_50688, NM(194), t102409, SITE(67381)); t102409; });
return undefined;
}
// clamp4 8877
Value w7388(const Call& c) { (void)c;     Value x_51012 = c[0]; Value t103401 = c[1]; if (t103401.undef()) t103401 = Value(0.0); Value a2_51013 = t103401; Value t103402 = c[2]; if (t103402.undef()) t103402 = Value(1.0); Value b_51014 = t103402; 
return (less(x_51012, a2_51013, 0) ? a2_51013 : (less(x_51012, b_51014, 1) ? b_51014 : x_51012));
}
// mirrorPx 11490
Value w7548(const Call& c) { Globals& G = *now_; (void)c;     Value K_51789 = c[0]; Value x02_51790 = c[1]; Value x12_51791 = c[2]; Value y02_51792 = c[3]; Value H6_51793 = c[4]; Value t104653 = c[5]; if (t104653.undef()) t104653 = Value(1.0); Value m3_51794 = t104653; 
const Value t104654 = K_51789; needObject(t104654); Value c2_51795 = get(t104654, NM(160), SITE(69258)); Value css12_51796 = get(t104654, NM(263), SITE(69259)); Value mixc17_51797 = get(t104654, NM(264), SITE(69260)); Value L3_51798 = get(t104654, NM(192), SITE(69261)); Value q2_51799 = ({ const Value t104655[] = {get(L3_51798, NM(79), SITE(69262)), G.BLACK2_461, Value(0.3)}; call(mixc17_51797, undefined, t104655, uint32_t(3)); }); double n3_51800 = 9.0;
(void)({ const Value t104656 = c2_51795; invoke(t104656, NM(180), SITE(69263), nullptr, uint32_t(0)); });
(void)({ const Value t104657 = c2_51795; ({ const Value t104658[] = {x02_51790, y02_51792}; invoke(t104657, NM(187), SITE(69264), t104658, uint32_t(2)); }); });
(void)({ const Value t104659 = c2_51795; ({ const Value t104660[] = {x12_51791, y02_51792}; invoke(t104659, NM(186), SITE(69265), t104660, uint32_t(2)); }); });
if (less(H6_51793, Value(4.0), 0)) {
{
(void)({ const Value t104661 = c2_51795; ({ const Value t104662[] = {x12_51791, add(y02_51792, H6_51793)}; invoke(t104661, NM(186), SITE(69266), t104662, uint32_t(2)); }); });
(void)({ const Value t104663 = c2_51795; ({ const Value t104664[] = {x02_51790, add(y02_51792, H6_51793)}; invoke(t104663, NM(186), SITE(69267), t104664, uint32_t(2)); }); });
}
} else {
{
{ double e_51802 = 0.0;
for (; (e_51802 <= n3_51800); (e_51802 = (e_51802 + 1.0))) {
{
double v_51803 = (e_51802 / n3_51800); double d_51804 = (((truthy(double(i32(e_51802) & i32(1.0))) ? 0.8 : 2.6) * v_51803) * num(m3_51794));
(void)({ const Value t104666 = c2_51795; ({ const Value t104667[] = {Value((num(x12_51791) - d_51804)), add(y02_51792, Value((num(H6_51793) * v_51803)))}; invoke(t104666, NM(186), SITE(69268), t104667, uint32_t(2)); }); });
}
} }
{ double e_51805 = n3_51800;
for (; (e_51805 >= 0.0); (e_51805 = (e_51805 - 1.0))) {
{
double v_51806 = (e_51805 / n3_51800); double d_51807 = (((truthy(double(i32(e_51805) & i32(1.0))) ? 0.8 : 2.6) * v_51806) * num(m3_51794));
(void)({ const Value t104669 = c2_51795; ({ const Value t104670[] = {add(x02_51790, Value(d_51807)), add(y02_51792, Value((num(H6_51793) * v_51806)))}; invoke(t104669, NM(186), SITE(69269), t104670, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t104671 = c2_51795; invoke(t104671, NM(185), SITE(69270), nullptr, uint32_t(0)); });
Value G17_51801 = ({ const Value t104672 = c2_51795; ({ const Value t104673[] = {Value(0.0), y02_51792, Value(0.0), add(y02_51792, H6_51793)}; invoke(t104672, NM(295), SITE(69271), t104673, uint32_t(4)); }); });
(void)({ const Value t104674 = G17_51801; ({ const Value t104675[] = {Value(0.0), ({ const Value t104676[] = {q2_51799, Value(0.34)}; call(css12_51796, undefined, t104676, uint32_t(2)); })}; invoke(t104674, NM(45), SITE(69272), t104675, uint32_t(2)); }); });
(void)({ const Value t104677 = G17_51801; ({ const Value t104678[] = {Value(1.0), ({ const Value t104679[] = {q2_51799, Value((less(H6_51793, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_51796, undefined, t104679, uint32_t(2)); })}; invoke(t104677, NM(45), SITE(69273), t104678, uint32_t(2)); }); });
(void)({ const Value t104680 = G17_51801; set(c2_51795, NM(27), t104680, SITE(69274)); t104680; });
(void)({ const Value t104681 = c2_51795; invoke(t104681, NM(182), SITE(69275), nullptr, uint32_t(0)); });
return undefined;
}
// function 12659
Value w7639(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_52264 = c.fn->held_()[0]; const double up6_52257 = num(c.fn->held_()[1]);  Value q2_52266 = c[0]; Value e_52267 = c[1]; 
return ({ const Value t105742[] = {element(n3_52264, e_52267), q2_52266, Value(up6_52257)}; call(G.mix3_257, undefined, t105742, uint32_t(3)); });
}
// function 13211
Value w7687(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_52530 = c.fn->held_()[0]; const Value P15_52529 = c.fn->held_()[1]; const Value r_52532 = c.fn->held_()[2]; const Value seed2_52533 = c.fn->held_()[3];   
return ({ const Value t106411 = element(G.CHURCH_564, kind3_52530); ({ const Value t106412[] = {P15_52529, r_52532, seed2_52533}; invoke(t106411, NM(334), SITE(70441), t106412, uint32_t(3)); }); });
}
// has 13513
Value w7718(const Call& c) { (void)c;     Value R5_52674 = c[0]; 
return get(R5_52674, NM(2729), SITE(70650));
}
// nevada 13996
Value w7763(const Call& c) { Globals& G = *now_; (void)c;     Value i_52939 = c[0]; 
return ({ const Value t107413 = ({ const Value t107409[] = {i_52939, listed({listed({TX(6628), G.DINER_630})})}; call(G.second2_639, undefined, t107409, uint32_t(2)); }); truthy(t107413) ? t107413 : (((!equal(get(i_52939, NM(122), SITE(71126)), TX(140)) && !truthy(({ const Value t107410 = G.TOWNS2_611; ({ const Value t107411[] = {get(i_52939, NM(404), SITE(71127))}; invoke(t107410, NM(58), SITE(71128), t107411, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t107412 = get(i_52939, NM(506), SITE(71129)); !t107412.none() ? t107412 : Value(0.0); })), 2.0) == 0.0)) ? TX(6629) : TX(2)); });
}
// function 14239
Value w7823(const Call& c) { (void)c;     Value q2_53141 = c[0]; 
return Value((num(q2_53141) * 0.55));
}
// face5 14323
Value f7835(Value a2_53207, Value b_53208, Value fill_53209, Value c2_53205, Value N8_53201, Value W9_53199, Value F7_53202) { 
(void)({ const Value t108143 = c2_53205; invoke(t108143, NM(180), SITE(71561), nullptr, uint32_t(0)); });
(void)({ const Value t108144 = c2_53205; ({ const Value t108145[] = {({ const Value t108146 = N8_53201; ({ const Value t108147[] = {get(W9_53199, NM(126), SITE(71562))}; invoke(t108146, NM(114), SITE(71563), t108147, uint32_t(1)); }); }), ({ const Value t108148 = N8_53201; ({ const Value t108149[] = {a2_53207}; invoke(t108148, NM(271), SITE(71564), t108149, uint32_t(1)); }); })}; invoke(t108144, NM(187), SITE(71565), t108145, uint32_t(2)); }); });
(void)({ const Value t108150 = c2_53205; ({ const Value t108151[] = {({ const Value t108152 = N8_53201; ({ const Value t108153[] = {get(W9_53199, NM(127), SITE(71566))}; invoke(t108152, NM(114), SITE(71567), t108153, uint32_t(1)); }); }), ({ const Value t108154 = N8_53201; ({ const Value t108155[] = {a2_53207}; invoke(t108154, NM(271), SITE(71568), t108155, uint32_t(1)); }); })}; invoke(t108150, NM(186), SITE(71569), t108151, uint32_t(2)); }); });
(void)({ const Value t108156 = c2_53205; ({ const Value t108157[] = {({ const Value t108158 = F7_53202; ({ const Value t108159[] = {get(W9_53199, NM(127), SITE(71570))}; invoke(t108158, NM(114), SITE(71571), t108159, uint32_t(1)); }); }), ({ const Value t108160 = F7_53202; ({ const Value t108161[] = {b_53208}; invoke(t108160, NM(271), SITE(71572), t108161, uint32_t(1)); }); })}; invoke(t108156, NM(186), SITE(71573), t108157, uint32_t(2)); }); });
(void)({ const Value t108162 = c2_53205; ({ const Value t108163[] = {({ const Value t108164 = F7_53202; ({ const Value t108165[] = {get(W9_53199, NM(126), SITE(71574))}; invoke(t108164, NM(114), SITE(71575), t108165, uint32_t(1)); }); }), ({ const Value t108166 = F7_53202; ({ const Value t108167[] = {b_53208}; invoke(t108166, NM(271), SITE(71576), t108167, uint32_t(1)); }); })}; invoke(t108162, NM(186), SITE(71577), t108163, uint32_t(2)); }); });
(void)({ const Value t108168 = c2_53205; invoke(t108168, NM(185), SITE(71578), nullptr, uint32_t(0)); });
(void)({ const Value t108169 = fill_53209; set(c2_53205, NM(27), t108169, SITE(71579)); t108169; });
(void)({ const Value t108170 = c2_53205; invoke(t108170, NM(182), SITE(71580), nullptr, uint32_t(0)); });
return undefined;
}
// loop 14518
Value w7863(const Call& c) { (void)c;     Value K_53315 = c[0]; Value i_53316 = c[1]; Value reach8_53317 = c[2]; Value speed_53318 = c[3]; Value t108476 = c[4]; if (t108476.undef()) t108476 = Value(0.0); Value ph_53319 = t108476; 
double T5_53320 = ((num(reach8_53317) * 2.0) / num(speed_53318)); double u_53321 = Jmod(num(add(Value((num(get(K_53315, NM(154), SITE(71761))) / T5_53320)), ph_53319)), 2.0); double go4_53322 = ((u_53321 < 1.0) ? u_53321 : (2.0 - u_53321));
return made(SHAPE(1284), {Value((((go4_53322 - 0.5) * 2.0) * num(reach8_53317))), Value(((u_53321 < 1.0) ? 1.0 : (-1.0))), Value(((go4_53322 * num(reach8_53317)) * 2.0))});
}
// X 14758
Value f7866(Value a2_53350, Value x_53339, Value m3_53341) { 
return add(x_53339, Value((num(a2_53350) * num(m3_53341))));
}
// function 17514
Value w8046(const Call& c) { (void)c;   const double W9_54729 = num(c.fn->held_()[0]);  Value __54732 = c[0]; Value e_54733 = c[1]; 
return listed({listed({Value(((-W9_54729) + (num(e_54733) * 8.7))), Value(0.0)}), listed({Value(((-W9_54729) + (num(e_54733) * 8.7))), Value(10.4)})});
}
// function 17856
Value w8084(const Call& c) { (void)c;   const Value c2_54965 = c.fn->held_()[0]; const Value p_54982 = c.fn->held_()[1]; const double k_54984 = num(c.fn->held_()[2]);  const Value t113471 = listOf(c[0]); Value a2_54985 = element(t113471, 0.0); Value b_54986 = element(t113471, 1.0); Value e_54987 = c[1]; 
return ({ const Value t113472 = c2_54965; const Value t113473 = element(t113472, (truthy(e_54987) ? TX(116) : TX(117))); ({ const Value t113474[] = {({ Value t113475 = get(p_54982, NM(7), SITE(75063)); add(t113475, Value((num(a2_54985) * k_54984))); }), Value(({ Value t113476 = get(p_54982, NM(8), SITE(75064)); (num(t113476) - (num(b_54986) * k_54984)); }))}; call(t113473, t113472, t113474, uint32_t(2)); }); });
}
// flowerfield 19744
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value K_55760 = c[0]; Value q2_55761 = c[1]; Value T5_55762 = c[2]; 
Value doy_55763 = ({ const Value t115255[] = {K_55760}; call(G.doyOf_468, undefined, t115255, uint32_t(1)); }); Value P15_55764 = f139(K_55760, T5_55762, undefined);
if ((less(doy_55763, Value(334.0), 1) && less(doy_55763, Value(359.0), 0))) {
{
(void)({ const Value t115256 = P15_55764; ({ const Value t115257[] = {({ Arr* t115258 = array(2); t115258->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t115258, ({ const Value t115259 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t115260[] = {Value(function(w8236, "", 1, {}, 2))}; invoke(t115259, NM(16), SITE(76260), t115260, uint32_t(1)); }); })); Value{t115258}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t115256, NM(276), SITE(76261), t115257, uint32_t(3)); }); });
{ double e_55767 = 0.0;
for (; (e_55767 < 11.0); (e_55767 = (e_55767 + 1.0))) {
(void)({ const Value t115262 = P15_55764; ({ const Value t115263[] = {Value(((-6.4) + (e_55767 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t115264 = T5_55762; ({ const Value t115265[] = {Value(e_55767)}; invoke(t115264, NM(158), SITE(76262), t115265, uint32_t(1)); }); }))))), TX(119), Value(e_55767)}; invoke(t115262, NM(291), SITE(76263), t115263, uint32_t(5)); }); });
} }
(void)({ const Value t115266 = P15_55764; ({ const Value t115267[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t115266, NM(113), SITE(76264), t115267, uint32_t(5)); }); });
(void)({ const Value t115268 = P15_55764; ({ const Value t115269[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t115270 = global(NM(175), SITE(76265)); ({ const Value t115271[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w8237, "", 2, {}, 2))}; invoke(t115270, NM(131), SITE(76266), t115271, uint32_t(2)); }); })}), get(P15_55764, NM(269), SITE(76267)), Value(0.9)}; invoke(t115268, NM(276), SITE(76268), t115269, uint32_t(3)); }); });
(void)({ const Value t115272 = P15_55764; ({ const Value t115273[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t115272, NM(113), SITE(76269), t115273, uint32_t(5)); }); });
(void)({ const Value t115274 = P15_55764; ({ const Value t115275[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P15_55764, NM(269), SITE(76270)), Value(1.0)}; invoke(t115274, NM(276), SITE(76271), t115275, uint32_t(3)); }); });
(void)({ const Value t115276 = P15_55764; ({ const Value t115277[] = {TX(6743), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t115276, NM(39), SITE(76272), t115277, uint32_t(5)); }); });
{ double e_55770 = 0.0;
for (; (e_55770 <= 12.0); (e_55770 = (e_55770 + 1.0))) {
(void)({ const Value t115279 = P15_55764; ({ const Value t115280[] = {Value(((-7.0) + ((e_55770 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_55770 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t115279, NM(287), SITE(76273), t115280, uint32_t(6)); }); });
} }
(void)({ const Value t115281[] = {K_55760, q2_55761, Value(1.0), made(SHAPE(1359), {Value(3.0), TX(559), Value((-1.0))})}; call(G.one2_783, undefined, t115281, uint32_t(4)); });
(void)({ const Value t115282[] = {K_55760, q2_55761, Value(3.4), made(SHAPE(1360), {Value(3.0), TX(6716), TX(951), Value(1.0)}), Value(1.0)}; call(G.one2_783, undefined, t115282, uint32_t(5)); });
(void)({ const Value t115283 = K_55760; ({ const Value t115284[] = {Value((num(get(q2_55761, NM(78), SITE(76274))) - 1.0)), get(q2_55761, NM(139), SITE(76275)), ({ const Value t115285[] = {K_55760, add(get(q2_55761, NM(141), SITE(76276)), Value(2.0)), made(SHAPE(1361), {TX(1291), Value(3.0), TX(6717)})}; call(G.kids_469, undefined, t115285, uint32_t(3)); })}; invoke(t115283, NM(157), SITE(76277), t115284, uint32_t(3)); }); });
return undefined;
}
}
double on13_55765 = ({ Value t115288 = ({ const Value t115286[] = {doy_55763, Value(176.0), Value(200.0)}; call(G.ease_259, undefined, t115286, uint32_t(3)); }); (num(t115288) * (1.0 - num(({ const Value t115287[] = {doy_55763, Value(276.0), Value(296.0)}; call(G.ease_259, undefined, t115287, uint32_t(3)); })))); });
(void)({ const Value t115289 = P15_55764; ({ const Value t115290[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t115289, NM(113), SITE(76278), t115290, uint32_t(5)); }); });
(void)({ const Value t115291 = P15_55764; ({ const Value t115292[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P15_55764, NM(269), SITE(76279)), Value(1.1)}; invoke(t115291, NM(276), SITE(76280), t115292, uint32_t(3)); }); });
(void)({ const Value t115293 = P15_55764; ({ const Value t115294[] = {TX(179), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t115293, NM(39), SITE(76281), t115294, uint32_t(5)); }); });
if ((on13_55765 > 0.1)) {
{ double e_55771 = 0.0;
for (; (e_55771 < 26.0); (e_55771 = (e_55771 + 1.0))) {
{
double a2_55772 = ((-2.4) + (e_55771 * 0.42)); double h4_55773 = ((1.1 + (0.7 * num(({ const Value t115296 = T5_55762; ({ const Value t115297[] = {Value(e_55771)}; invoke(t115296, NM(158), SITE(76282), t115297, uint32_t(1)); }); })))) * on13_55765);
(void)({ const Value t115298 = P15_55764; ({ const Value t115299[] = {listed({listed({listed({Value(a2_55772), Value(0.0)}), listed({Value(a2_55772), Value(h4_55773)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t115298, NM(276), SITE(76283), t115299, uint32_t(3)); }); });
(void)({ const Value t115300 = P15_55764; ({ const Value t115301[] = {Value(a2_55772), Value(h4_55773), Value(0.24), ({ Value t115302 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t115302, double(i32(e_55771) & i32(3.0))); }), Value(false)}; invoke(t115300, NM(262), SITE(76284), t115301, uint32_t(5)); }); });
if (!truthy(double(i32(e_55771) & i32(2.0)))) {
(void)({ const Value t115303 = P15_55764; ({ const Value t115304[] = {Value(a2_55772), Value(h4_55773), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t115303, NM(262), SITE(76285), t115304, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t115306 = (on13_55765 > 0.5); !t115306 ? Value(t115306) : ({ const Value t115305[] = {K_55760}; call(G.out_781, undefined, t115305, uint32_t(1)); }); }))) {
(void)({ const Value t115307[] = {K_55760, q2_55761, Value(3.0), made(SHAPE(1361), {TX(951), Value(2.0), TX(6744)})}; call(G.one2_783, undefined, t115307, uint32_t(4)); });
}
return undefined;
}
// moveTo 21637
Value w8336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56131 = c[0]; Value y_56132 = c[1]; 
(void)({ const Value t115978 = listed({listed({x_56131, y_56132})}); set(self, NM(726), t115978, SITE(76576)); t115978; });
(void)({ const Value t115979 = get(self, NM(300), SITE(76577)); ({ const Value t115980[] = {get(self, NM(726), SITE(76578))}; invoke(t115979, NM(2), SITE(76579), t115980, uint32_t(1)); }); });
return undefined;
}
// function 22922
Value w8360(const Call& c) { (void)c;   const Value r_56250 = c.fn->held_()[0];   
return listed({Value((num(call(r_56250, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_56250, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_56250, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_56250, undefined, nullptr, uint32_t(0)))});
}
// lineTo 26114
Value w8407(const Call& c) { (void)c;   Box* ox_56457 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_56458 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_56453 = c.fn->held_()[2]; const Value B13_56455 = c.fn->held_()[3]; const Value P15_56456 = c.fn->held_()[4];  Value x_56476 = c[0]; Value y_56477 = c[1]; 
(void)({ Value t116598 = add(x_56476, ox_56457->v); f8405(t116598, add(y_56477, oy_56458->v), B13_56455, P15_56456); });
(void)({ const Value t116599 = p_56453; ({ const Value t116600[] = {add(x_56476, ox_56457->v), add(y_56477, oy_56458->v)}; invoke(t116599, NM(186), SITE(76860), t116600, uint32_t(2)); }); });
return undefined;
}
// HAT 26183
Value w8413(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t116634 = G.hat_960; if (t116634.none()) { t116634 = ({ const Value t116635[] = {TX(6855)}; call(G.make3_954, undefined, t116635, uint32_t(1)); }); G.hat_960 = t116634; } t116634; });
}
// function 29676
Value w8593(const Call& c) { (void)c;   const Value T5_57063 = c.fn->held_()[0];  Value a2_57074 = c[0]; Value b_57075 = c[1]; 
return Value(({ double t118137 = f8590(a2_57074, T5_57063); (t118137 - f8590(b_57075, T5_57063)); }));
}
// strip 30834
Value w8705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_57658 = c[0]; Value t1_57659 = c[1]; Value o_57660 = c[2]; 
Value a2_57661 = get(self, NM(1471), SITE(79609)); Value i_57662 = ({ const Value t119496[] = {Value(Jround((num(t0_57658) / G.STEP2_1144))), Value(0.0), Value(G.SEE_1145)}; call(G.clamp4_256, undefined, t119496, uint32_t(3)); }); Value j_57663 = ({ const Value t119497[] = {Value(std::ceil((num(t1_57659) / G.STEP2_1144))), i_57662, Value(G.SEE_1145)}; call(G.clamp4_256, undefined, t119497, uint32_t(3)); });
double lo_57664 = 99.0; double hi_57665 = (-99.0);
{ Value k_57671 = i_57662;
for (; less(k_57671, j_57663, 2); (k_57671 = Value((num(k_57671) + 1.0)))) {
{
(void)(lo_57664 = ({ double t119499 = lo_57664; Jmin(t119499, num(element(a2_57661, k_57671))); }));
(void)(hi_57665 = ({ double t119500 = hi_57665; Jmax(t119500, num(element(a2_57661, k_57671))); }));
}
} }
if (truthy(({ const Value t119507 = ({ const Value t119501 = o_57660; !truthy(t119501) ? t119501 : Value(less(get(o_57660, NM(145), SITE(79610)), Value(0.0), 1)); }); !truthy(t119507) ? t119507 : Value((less(t0_57658, Value(1.2), 0) || (std::fabs(({ Value t119506 = ({ const Value t119502 = self; ({ const Value t119503[] = {get(self, NM(549), SITE(79611))}; invoke(t119502, NM(8), SITE(79612), t119503, uint32_t(1)); }); }); (num(t119506) - num(({ const Value t119504 = self; ({ const Value t119505[] = {get(self, NM(2810), SITE(79613))}; invoke(t119504, NM(8), SITE(79614), t119505, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_57672 = ({ const Value t119508 = self; ({ const Value t119509[] = {get(self, NM(549), SITE(79615))}; invoke(t119508, NM(8), SITE(79616), t119509, uint32_t(1)); }); });
(void)(lo_57664 = ({ double t119510 = lo_57664; Jmin(Jmin(t119510, num(g_57672)), Jmax(num(element(a2_57661, 0.0)), num(g_57672))); }));
(void)(hi_57665 = ({ double t119511 = hi_57665; Jmax(Jmax(t119511, num(g_57672)), Jmin(num(element(a2_57661, 0.0)), num(g_57672))); }));
}
}
Value h4_57666 = ({ const Value t119512[] = {get(self, NM(562), SITE(79617))}; call(G.halfOf_1136, undefined, t119512, uint32_t(1)); }); Value q2_57667 = get(get(self, NM(562), SITE(79618)), NM(496), SITE(79619)); Value z_57668 = ({ const Value t119513 = get(get(self, NM(562), SITE(79620)), NM(4), SITE(79621)); ({ const Value t119514[] = {(truthy(o_57660) ? get(o_57660, NM(78), SITE(79622)) : get(get(self, NM(562), SITE(79623)), NM(78), SITE(79624)))}; invoke(t119513, NM(147), SITE(79625), t119514, uint32_t(1)); }); }); double e_57669 = (truthy(({ const Value t119521 = ({ const Value t119519 = o_57660; !truthy(t119519) ? t119519 : Value(!equal(get(self, NM(164), SITE(79630)), null)); }); !truthy(t119521) ? t119521 : Value(({ double t119520 = lo_57664; (t119520 > (num(get(q2_57667, NM(146), SITE(79631))) - 0.5)); })); })) ? ({ Value t119518 = ({ double t119517 = ({ double t119516 = G.LANE_264; (t119516 * ({ Value t119515 = get(z_57668, NM(146), SITE(79626)); (num(t119515) - num(get(q2_57667, NM(146), SITE(79627)))); })); }); add(Value(t119517), get(z_57668, NM(1345), SITE(79628))); }); (num(t119518) - num(get(q2_57667, NM(1345), SITE(79629)))); }) : 0.0);
double off3_57670 = (({ Value t119522 = get(get(self, NM(562), SITE(79632)), NM(110), SITE(79633)); less(t119522, Value(Jmax((num(t1_57659) * num(get(get(self, NM(562), SITE(79634)), NM(188), SITE(79635)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1422), {Value((((({ double t119524 = G.OURS_265; (t119524 + ({ double t119523 = G.LANE_264; (t119523 * lo_57664); })); }) - num(h4_57666)) + e_57669) - off3_57670)), add(add(Value(({ double t119526 = G.OURS_265; (t119526 + ({ double t119525 = G.LANE_264; (t119525 * hi_57665); })); })), h4_57666), Value(e_57669)), t1_57659});
}
// same 31679
Value f8774(Value q2_58093, Value o_58091) { 
return ({ const bool t120878 = ({ Value t120874 = get(q2_58093, NM(164), SITE(81026)); equal(t120874, get(o_58091, NM(164), SITE(81027))); }); !t120878 ? Value(t120878) : ({ const Value t120877 = get(o_58091, NM(1433), SITE(81028)); truthy(t120877) ? t120877 : Value((({ Value t120875 = get(q2_58093, NM(297), SITE(81029)); equal(t120875, get(o_58091, NM(297), SITE(81030))); }) && ({ Value t120876 = get(q2_58093, NM(727), SITE(81031)); equal(t120876, get(o_58091, NM(727), SITE(81032))); }))); }); });
}
Value w8774(const Call& c) { (void)c; const Value o_58091 = c.fn->held_()[0]; return Value(f8774(c[0], o_58091)); }
// function 31815
Value w8790(const Call& c) { (void)c;   const Value o_58160 = c.fn->held_()[0]; const Value secs2_58161 = c.fn->held_()[1]; const Value E2_58162 = c.fn->held_()[2];  Value x_58163 = c[0]; 
return Value((((less(get(x_58163, NM(145), SITE(81198)), Value(0.0), 0) && !truthy(get(x_58163, NM(553), SITE(81199)))) && ({ Value t121045 = get(x_58163, NM(78), SITE(81200)); less(t121045, Value((num(get(o_58160, NM(78), SITE(81201))) - 6.0)), 1); })) && less(Value(({ double t121049 = ({ Value t121046 = get(x_58163, NM(78), SITE(81202)); (num(t121046) - (num(get(x_58163, NM(59), SITE(81203))) / 2.0)); }); (t121049 - ((less(get(x_58163, NM(188), SITE(81206)), Value(0.5), 1) ? ({ Value t121048 = get(x_58163, NM(188), SITE(81204)); Jmax(num(t121048), num(({ const Value t121047 = get(x_58163, NM(2384), SITE(81205)); truthy(t121047) ? t121047 : Value(0.0); }))); }) : 0.0) * num(secs2_58161))); })), E2_58162, 0)));
}
// write 33211
Value w8917(const Call& c) { Globals& G = *now_; (void)c;     Value t_58668 = c[0]; 
return made(SHAPE(1444), {listed({Value((0.3 + (0.02 * num(({ const Value t122735[] = {Value((num(t_58668) * 14.0))}; call(G.sin2_1192, undefined, t122735, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// iguana 36875
Value w9006(const Call& c) { (void)c;      
return Value(0.24);
}
// hx2 37773
Value w9097(const Call& c) { (void)c;     Value v_59295 = c[0]; 
return (equal(Value(kindOf(v_59295)), TX(112)) ? ({ const Value t123874 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t123875[] = {Value(function(w9098, "", 1, {v_59295}, 2))}; invoke(t123874, NM(16), SITE(83769), t123875, uint32_t(1)); }); }) : v_59295);
}
// function 38391
Value w9145(const Call& c) { (void)c;   const Value x_59452 = c.fn->held_()[0]; const Value r_59453 = c.fn->held_()[1];  Value a2_59454 = c[0]; 
return listed({listed({Value((num(x_59452) - (num(r_59453) * std::cos(num(a2_59454))))), Value((num(r_59453) - (num(r_59453) * std::sin(num(a2_59454)))))}), listed({add(x_59452, Value((num(r_59453) * std::cos(num(a2_59454))))), add(r_59453, Value((num(r_59453) * std::sin(num(a2_59454)))))})});
}
// function 39343
Value w9222(const Call& c) { (void)c;   Box* x_59833 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t125680 = listOf(c[0]); Value s2_59837 = element(t125680, 0.0); 
return Value(less(s2_59837, x_59833->v, 0));
}
// function 39521
Value w9235(const Call& c) { (void)c;   const double gone2_59923 = num(c.fn->held_()[0]);  Value e_59924 = c[0]; 
return Value(less(get(e_59924, NM(54), SITE(85412)), Value((gone2_59923 - 0.4)), 1));
}
// function 39607
Value w9246(const Call& c) { (void)c;   const Value K_59959 = c.fn->held_()[0]; const Value g_59961 = c.fn->held_()[1]; const Value z_59962 = c.fn->held_()[2];   
return ({ const Value t126191 = K_59959; ({ const Value t126192[] = {g_59961, z_59962}; invoke(t126191, NM(1512), SITE(85506), t126192, uint32_t(2)); }); });
}
// function 44656
static Sleeper g9360(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60300 = c[0]; 
Value a2_60301 = ({ const Value t128032 = S37_60300; ({ const Value t128033[] = {TX(1008)}; invoke(t128032, NM(1064), SITE(86843), t128033, uint32_t(1)); }); }); Value n3_60302 = ({ const Value t128034 = S37_60300; ({ const Value t128035[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t128034, NM(1063), SITE(86844), t128035, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128036 = a2_60301; ({ const Value t128037[] = {get(S37_60300, NM(7), SITE(86845)), get(S37_60300, NM(139), SITE(86846))}; invoke(t128036, NM(1062), SITE(86847), t128037, uint32_t(2)); }); })});
{ double i_60303 = 0.0;
for (; less(Value(i_60303), n3_60302, 0); (i_60303 = (i_60303 + 1.0))) {
{
(void)({ const Value t128039 = S37_60300; ({ const Value t128040[] = {TX(1348), Value((-14.0)), a2_60301, Value(1.0)}; invoke(t128039, NM(1048), SITE(86848), t128040, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128041 = a2_60301; ({ const Value t128042[] = {TX(1348), Value(2.0)}; invoke(t128041, NM(1066), SITE(86849), t128042, uint32_t(2)); }); })});
}
} }
if (less(n3_60302, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t128043 = a2_60301; ({ const Value t128044[] = {TX(1259), Value(1.6)}; invoke(t128043, NM(1066), SITE(86850), t128044, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t128045 = a2_60301; ({ const Value t128046[] = {TX(1015), Value(1.4), made(SHAPE(143), {TX(1104), TX(89)})}; invoke(t128045, NM(1066), SITE(86851), t128046, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128047 = a2_60301; invoke(t128047, NM(581), SITE(86852), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// into 46309
static Sleeper g9481(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L3_60670 = c.fn->held_()[0]; const Value g_60669 = c.fn->held_()[1]; Value a2_60677 = c[0]; Value t129749 = c[1]; if (t129749.undef()) t129749 = Value(0.0); Value seat3_60678 = t129749; 
(void)(co_await Each{({ const Value t129750 = a2_60677; ({ const Value t129751[] = {Value(({ Value t129752 = add(get(self, NM(7), SITE(88139)), Value(0.3)); (num(t129752) - (num(seat3_60678) * 0.9)); })), ({ Value t129753 = get(self, NM(115), SITE(88140)); add(t129753, Value((num(seat3_60678) * 0.05))); })}; invoke(t129750, NM(1062), SITE(88141), t129751, uint32_t(2)); }); })});
(void)({ const Value t129754 = L3_60670; ({ const Value t129755[] = {(truthy(({ const Value t129756 = L3_60670; ({ const Value t129757[] = {Value(0.5)}; invoke(t129756, NM(254), SITE(88142), t129757, uint32_t(1)); }); })) ? TX(1397) : TX(1496)), Value((-14.0)), self}; invoke(t129754, NM(1048), SITE(88143), t129755, uint32_t(3)); }); });
(void)({ const bool t129758 = true; set(a2_60677, NM(1070), Value(t129758), SITE(88144)); t129758; });
if (!truthy(seat3_60678)) {
(void)({ const bool t129759 = true; set(g_60669, NM(1101), Value(t129759), SITE(88145)); t129759; });
}
co_return undefined;
}
Value w9481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// table 46557
Value w9506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60771 = c[0]; Value t130163 = c[1]; if (t130163.undef()) t130163 = Value(0.0); Value x_60772 = t130163; 
Value F7_60773 = ({ const Value t130165 = ({ const Value t130164 = get(self, NM(1583), SITE(88555)); truthy(t130164) ? t130164 : Value(array()); }); ({ const Value t130166[] = {Value(function(w9507, "", 1, {}, 2))}; invoke(t130165, NM(53), SITE(88556), t130166, uint32_t(1)); }); });
if ((!truthy(lengthOf(F7_60773, SITE(88557))) || ((!truthy(get(get(S37_60771, NM(1037), SITE(88558)), NM(125), SITE(88559))) && less(lengthOf(F7_60773, SITE(88560)), Value(2.0), 0)) && !truthy(get(self, NM(1799), SITE(88561)))))) {
return null;
}
Value t_60774 = element(({ const Value t130167 = F7_60773; ({ const Value t130168[] = {Value(function(w9508, "", 2, {x_60772}, 2))}; invoke(t130167, NM(68), SITE(88562), t130168, uint32_t(1)); }); }), 0.0);
(void)({ const Value t130169 = S37_60771; set(t_60774, NM(1543), t130169, SITE(88563)); t130169; });
return t_60774;
}
// function 46706
Value w9545(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_60879 = c[0]; 
return Value(((!truthy(get(t_60879, NM(1543), SITE(88867))) && ({ Value t130475 = get(t_60879, NM(7), SITE(88868)); less(t130475, Value((num(element(get(self, NM(348), SITE(88869)), 0.0)) - 1.0)), 1); })) && ({ Value t130476 = get(t_60879, NM(7), SITE(88870)); less(t130476, add(element(get(self, NM(348), SITE(88871)), 1.0), Value(1.0)), 0); })));
}
// way 46801
Value w9563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_60949 = box(c[0]); Box* z0_60950 = box(c[1]); Value x12_60951 = c[2]; Value z1_60952 = c[3]; Value a2_60953 = c[4]; Value into2_60954 = c[5]; 
Value R5_60955 = get(self, NM(446), SITE(88999));
if (truthy(({ const Value t130598 = R5_60955; !truthy(t130598) ? t130598 : ({ const Value t130597 = ({ Value t130595; t130595 = ({ const Value t130596 = a2_60953; if (t130596.none()) goto L130594; get(t130596, NM(458), SITE(89000)); }); L130594: t130595; }); truthy(t130597) ? t130597 : into2_60954; }); }))) {
{
Value D10_60963 = get(get(self, NM(1071), SITE(89001)), NM(1005), SITE(89002));
if (truthy(({ const Value t130599 = get(a2_60953, NM(458), SITE(89003)); !truthy(t130599) ? t130599 : into2_60954; }))) {
return ({ const Value t130600 = R5_60955; ({ const Value t130601[] = {x02_60949->v, z0_60950->v, x12_60951, z1_60952}; invoke(t130600, NM(274), SITE(89004), t130601, uint32_t(4)); }); });
}
if (truthy(get(a2_60953, NM(458), SITE(89005)))) {
return ({ Arr* t130602 = array(3); spread(t130602, ({ const Value t130603 = R5_60955; ({ const Value t130604[] = {x02_60949->v, z0_60950->v, D10_60963, get(G.IN_1397, NM(387), SITE(89006))}; invoke(t130603, NM(274), SITE(89007), t130604, uint32_t(4)); }); })); t130602->push(listed({D10_60963, Value(24.35)})); spread(t130602, ({ const Value t130605 = self; ({ const Value t130606[] = {D10_60963, Value(24.35), x12_60951, z1_60952}; invoke(t130605, NM(111), SITE(89008), t130606, uint32_t(4)); }); })); Value{t130602}; });
}
return ({ Arr* t130607 = array(3); spread(t130607, ({ const Value t130608 = self; ({ const Value t130609[] = {x02_60949->v, z0_60950->v, D10_60963, Value(24.35)}; invoke(t130608, NM(111), SITE(89009), t130609, uint32_t(4)); }); })); t130607->push(listed({D10_60963, get(G.IN_1397, NM(387), SITE(89010)), Value(true)})); spread(t130607, ({ const Value t130610 = R5_60955; ({ const Value t130611[] = {D10_60963, get(G.IN_1397, NM(387), SITE(89011)), x12_60951, z1_60952}; invoke(t130610, NM(274), SITE(89012), t130611, uint32_t(4)); }); })); Value{t130607}; });
}
}
Value B13_60956 = Value(array());
if (truthy(get(self, NM(994), SITE(89013)))) {
(void)({ const Value t130612 = B13_60956; ({ const Value t130613[] = {listed({get(get(self, NM(994), SITE(89014)), NM(139), SITE(89015)), Value((({ Value t130614 = get(get(self, NM(994), SITE(89016)), NM(7), SITE(89017)); (num(t130614) - (num(get(get(self, NM(994), SITE(89018)), NM(59), SITE(89019))) / 2.0)); }) - 0.5)), add(({ Value t130615 = get(get(self, NM(994), SITE(89020)), NM(7), SITE(89021)); add(t130615, Value((num(get(get(self, NM(994), SITE(89022)), NM(59), SITE(89023))) / 2.0))); }), Value(0.5))})}; invoke(t130612, NM(2), SITE(89024), t130613, uint32_t(1)); }); });
}
for (Walk t130616(get(get(self, NM(1439), SITE(89025)), NM(204), SITE(89026))); t130616.next();) { Value g_60964 = t130616.now();
if (((less(get(g_60964, NM(153), SITE(89027)), Value(0.0), 3) && !truthy(get(g_60964, NM(1070), SITE(89028)))) || less(get(g_60964, NM(188), SITE(89029)), Value(0.1), 0))) {
(void)({ const Value t130617 = B13_60956; ({ const Value t130618[] = {listed({Value((30.0 - num(get(g_60964, NM(706), SITE(89030))))), Value((({ double t130620 = ({ Value t130619 = get(g_60964, NM(78), SITE(89031)); (num(t130619) - num(get(get(self, NM(1071), SITE(89032)), NM(78), SITE(89033)))); }); (t130620 - (num(get(g_60964, NM(59), SITE(89034))) / 2.0)); }) - 0.45)), Value((({ double t130622 = ({ Value t130621 = get(g_60964, NM(78), SITE(89035)); (num(t130621) - num(get(get(self, NM(1071), SITE(89036)), NM(78), SITE(89037)))); }); (t130622 + (num(get(g_60964, NM(59), SITE(89038))) / 2.0)); }) + 0.45)), ({ const Value t130623[] = {Value(1.28), Value(((num(({ const Value t130624[] = {g_60964}; call(G.width_1359, undefined, t130624, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1531, undefined, t130623, uint32_t(2)); })})}; invoke(t130617, NM(2), SITE(89039), t130618, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(1071), SITE(89040)), NM(367), SITE(89041)))) {
(void)({ const Value t130625 = B13_60956; ({ const Value t130626[] = {get(get(self, NM(1071), SITE(89042)), NM(367), SITE(89043))}; invoke(t130625, NM(2), SITE(89044), t130626, uint32_t(1)); }); });
}
{ double i_60965 = 0.0;
for (; ({ double t130628 = i_60965; less(Value(t130628), lengthOf(B13_60956, SITE(89045)), 0); }); (i_60965 = (i_60965 + 1.0))) {
{ double j_60966 = 0.0;
for (; ({ double t130630 = j_60966; less(Value(t130630), lengthOf(B13_60956, SITE(89046)), 0); }); (j_60966 = (j_60966 + 1.0))) {
{
Value p_60967 = element(B13_60956, i_60965); Value q2_60968 = element(B13_60956, j_60966);
if (((((({ double t130631 = i_60965; !(t130631 == j_60966); }) && less(({ const Value t130632[] = {Value(({ Value t130633 = element(p_60967, 0.0); (num(t130633) - num(element(q2_60968, 0.0))); }))}; call(G.abs7_1532, undefined, t130632, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t130634 = element(p_60967, 1.0); less(t130634, add(element(q2_60968, 2.0), Value(0.1)), 0); })) && ({ Value t130635 = element(q2_60968, 1.0); less(t130635, add(element(p_60967, 2.0), Value(0.1)), 0); })) && (({ Value t130636 = element(p_60967, 1.0); !equal(t130636, element(q2_60968, 1.0)); }) || ({ Value t130637 = element(p_60967, 2.0); !equal(t130637, element(q2_60968, 2.0)); })))) {
{
(void)({ double t130644 = i_60965; ({ const Value t130643 = listed({element(p_60967, 0.0), ({ const Value t130638[] = {element(p_60967, 1.0), element(q2_60968, 1.0)}; call(G.min8_1530, undefined, t130638, uint32_t(2)); }), ({ const Value t130639[] = {element(p_60967, 2.0), element(q2_60968, 2.0)}; call(G.max8_1531, undefined, t130639, uint32_t(2)); }), ({ const Value t130640[] = {({ const Value t130641 = element(p_60967, 3.0); truthy(t130641) ? t130641 : Value(1.28); }), ({ const Value t130642 = element(q2_60968, 3.0); truthy(t130642) ? t130642 : Value(1.28); })}; call(G.max8_1531, undefined, t130640, uint32_t(2)); })}); put(B13_60956, Value(t130644), t130643); t130643; }); });
(void)({ double t130646 = j_60966; ({ const Value t130645 = listed({element(q2_60968, 0.0), element(element(B13_60956, i_60965), 1.0), element(element(B13_60956, i_60965), 2.0), element(element(B13_60956, i_60965), 3.0)}); put(B13_60956, Value(t130646), t130645); t130645; }); });
(void)(i_60965 = (-1.0));
break;
}
}
}
} }
} }
Value out10_60957 = Value(array()); Value beside6_60958 = ({ const Value t130647 = B13_60956; ({ const Value t130648[] = {Value(function(w9564, "", 1, {Value(reinterpret_cast<uint64_t>(z0_60950), 0), Value(reinterpret_cast<uint64_t>(x02_60949), 0)}, 2))}; invoke(t130647, NM(381), SITE(89047), t130648, uint32_t(1)); }); }); Value nose2_60959 = (truthy(beside6_60958) ? null : ({ const Value t130649 = B13_60956; ({ const Value t130650[] = {Value(function(w9565, "", 1, {Value(reinterpret_cast<uint64_t>(z0_60950), 0), Value(reinterpret_cast<uint64_t>(x02_60949), 0), x12_60951}, 2))}; invoke(t130649, NM(381), SITE(89048), t130650, uint32_t(1)); }); }));
if (truthy(beside6_60958)) {
{
(void)(z0_60950->v = ({ Value t130655 = element(beside6_60958, 0.0); add(t130655, Value(({ double t130654 = ({ const double t130652 = Jsign(({ Value t130651 = z0_60950->v; (num(t130651) - num(element(beside6_60958, 0.0))); })); truthy(t130652) ? t130652 : 1.0; }); (t130654 * num(add(({ const Value t130653 = element(beside6_60958, 3.0); truthy(t130653) ? t130653 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t130656 = out10_60957; ({ const Value t130657[] = {listed({x02_60949->v, z0_60950->v})}; invoke(t130656, NM(2), SITE(89049), t130657, uint32_t(1)); }); });
}
}
if (truthy(nose2_60959)) {
{
const Value t130658 = listOf(nose2_60959); Value zb_60975 = element(t130658, 0.0); Value a3_60976 = element(t130658, 1.0); Value b_60977 = element(t130658, 2.0); Value t130659 = element(t130658, 3.0); if (t130659.undef()) t130659 = Value(1.28); Value h4_60978 = t130659; Value e_60979 = (less(x02_60949->v, a3_60976, 2) ? ({ const Value t130660[] = {x02_60949->v, a3_60976}; call(G.min8_1530, undefined, t130660, uint32_t(2)); }) : ({ const Value t130661[] = {x02_60949->v, b_60977}; call(G.max8_1531, undefined, t130661, uint32_t(2)); })); double sg_60980 = ({ const double t130662 = Jsign((num(z1_60952) - num(zb_60975))); truthy(t130662) ? t130662 : 1.0; });
(void)({ const Value t130663 = out10_60957; ({ const Value t130664[] = {listed({e_60979, add(zb_60975, Value((sg_60980 * num(h4_60978))))})}; invoke(t130663, NM(2), SITE(89050), t130664, uint32_t(1)); }); });
(void)(x02_60949->v = e_60979);
(void)(z0_60950->v = add(zb_60975, Value((sg_60980 * num(h4_60978)))));
}
}
Value cross5_60960 = ({ const Value t130667 = ({ const Value t130665 = B13_60956; ({ const Value t130666[] = {Value(function(w9566, "", 1, {Value(reinterpret_cast<uint64_t>(z0_60950), 0), z1_60952}, 2))}; invoke(t130665, NM(53), SITE(89051), t130666, uint32_t(1)); }); }); ({ const Value t130668[] = {Value(function(w9567, "", 2, {Value(reinterpret_cast<uint64_t>(z0_60950), 0)}, 2))}; invoke(t130667, NM(68), SITE(89052), t130668, uint32_t(1)); }); });
Box* x_60961 = box(x02_60949->v); Box* z_60962 = box(z0_60950->v);
for (Walk t130669(cross5_60960); t130669.next();) { const Value t130670 = listOf(t130669.now()); Value zb_60984 = element(t130670, 0.0); Value a3_60985 = element(t130670, 1.0); Value b_60986 = element(t130670, 2.0); Value t130671 = element(t130670, 3.0); if (t130671.undef()) t130671 = Value(1.28); Value h4_60987 = t130671;
{
Value U2_60989 = f9568(Value((num(zb_60984) - 0.65)), x_60961, x12_60951, z_60962, z1_60952); Value V5_60990 = f9568(add(zb_60984, Value(0.65)), x_60961, x12_60951, z_60962, z1_60952);
if ((less(({ const Value t130672[] = {U2_60989, V5_60990}; call(G.max8_1531, undefined, t130672, uint32_t(2)); }), a3_60985, 1) && less(({ const Value t130673[] = {U2_60989, V5_60990}; call(G.min8_1530, undefined, t130673, uint32_t(2)); }), b_60986, 0))) {
{
Value e_60992 = (({ Value t130680 = ({ Value t130676 = ({ const Value t130674[] = {Value((num(x_60961->v) - num(a3_60985)))}; call(G.abs7_1532, undefined, t130674, uint32_t(1)); }); add(t130676, ({ const Value t130675[] = {Value((num(x12_60951) - num(a3_60985)))}; call(G.abs7_1532, undefined, t130675, uint32_t(1)); })); }); less(t130680, ({ Value t130679 = ({ const Value t130677[] = {Value((num(x_60961->v) - num(b_60986)))}; call(G.abs7_1532, undefined, t130677, uint32_t(1)); }); add(t130679, ({ const Value t130678[] = {Value((num(x12_60951) - num(b_60986)))}; call(G.abs7_1532, undefined, t130678, uint32_t(1)); })); }), 0); }) ? a3_60985 : b_60986); double sg_60993 = Jsign((num(z1_60952) - num(z0_60950->v)));
(void)({ const Value t130681 = out10_60957; ({ const Value t130682[] = {listed({e_60992, Value((num(zb_60984) - (sg_60993 * num(h4_60987))))}), listed({e_60992, add(zb_60984, Value((sg_60993 * num(h4_60987))))})}; invoke(t130681, NM(2), SITE(89053), t130682, uint32_t(2)); }); });
(void)(x_60961->v = e_60992);
(void)(z_60962->v = add(zb_60984, Value((sg_60993 * num(h4_60987)))));
}
}
}
}
(void)({ const Value t130683 = out10_60957; ({ const Value t130684[] = {listed({x12_60951, z1_60952})}; invoke(t130683, NM(2), SITE(89054), t130684, uint32_t(1)); }); });
return ((equal(get(get(self, NM(1071), SITE(89055)), NM(57), SITE(89056)), TX(42)) && !truthy(get(self, NM(430), SITE(89057)))) ? ({ Value t130685 = x02_60949->v; f1727(t130685, z0_60950->v, out10_60957); }) : out10_60957);
}
// basket 48974
Value w9740(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1813;
}
// marks 49223
Value w9834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62010 = c[0]; 
return ({ const Value t132783 = self; ({ const Value t132784[] = {get(self, NM(1338), SITE(90558)), j_62010, Value(function(w9835, "", 0, {j_62010, self}, 2)), Value(160.0)}; invoke(t132783, NM(673), SITE(90559), t132784, uint32_t(4)); }); });
}
// function 49576
Value w9904(const Call& c) { (void)c;     Value m3_62426 = c[0]; 
return get(m3_62426, NM(2051), SITE(90833));
}
// ageOf 49584
Value w9907(const Call& c) { Globals& G = *now_; (void)c;     Value w_62432 = c[0]; 
Value a2_62433 = ({ const Value t133554 = G.own5_1618; ({ const Value t133555[] = {w_62432}; invoke(t133554, NM(197), SITE(90835), t133555, uint32_t(1)); }); });
if (!truthy(a2_62433)) {
(void)({ const Value t133556 = G.own5_1618; ({ const Value t133557[] = {w_62432, (a2_62433 = ({ const Value t133558[] = {w_62432}; construct(G.Age_1617, t133558, uint32_t(1)); }))}; invoke(t133556, NM(200), SITE(90836), t133557, uint32_t(2)); }); });
}
return a2_62433;
}
// function 53025
Value w10131(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_63800 = c.fn->held_()[0]; const double left_63819 = num(c.fn->held_()[1]); const Value X_63818 = c.fn->held_()[2]; const Value e_63816 = c.fn->held_()[3]; const Value time_63803 = c.fn->held_()[4]; const Value here3_63802 = c.fn->held_()[5];   
Value was_63820 = get(get(K_63800, NM(160), SITE(93309)), NM(30), SITE(93310));
(void)({ Value t137083 = get(K_63800, NM(160), SITE(93311)); ({ const double t137082 = (num(was_63820) * num(({ const Value t137081[] = {Value(left_63819), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t137081, uint32_t(3)); }))); set(t137083, NM(30), Value(t137082), SITE(93312)); t137082; }); });
(void)({ const Value t137084 = K_63800; ({ const Value t137085[] = {X_63818, get(e_63816, NM(139), SITE(93313)), ({ Obj* t137086 = object(5); copyInto(t137086, ({ const Value t137087 = K_63800; ({ const Value t137088[] = {get(e_63816, NM(50), SITE(93314))}; invoke(t137087, NM(379), SITE(93315), t137088, uint32_t(1)); }); })); t137086->put(NM(142), Value(((num(time_63803) - num(get(e_63816, NM(1175), SITE(93316)))) * 11.0))); t137086->put(NM(362), Value(true)); t137086->put(NM(145), Value((-num(get(e_63816, NM(115), SITE(93317)))))); t137086->put(NM(995), Value(true)); Value{t137086}; })}; invoke(t137084, NM(157), SITE(93318), t137085, uint32_t(3)); }); });
double m3_63821 = ({ Value t137090 = get(K_63800, NM(202), SITE(93319)); (num(t137090) / num(({ Value t137089 = get(e_63816, NM(139), SITE(93320)); add(t137089, get(K_63800, NM(314), SITE(93321))); }))); }); Value x_63822 = ({ const Value t137091 = K_63800; ({ const Value t137092[] = {X_63818, get(e_63816, NM(139), SITE(93322))}; invoke(t137091, NM(323), SITE(93323), t137092, uint32_t(2)); }); }); Value y_63823 = ({ const Value t137093 = K_63800; ({ const Value t137094[] = {({ const Value t137095 = get(self, NM(4), SITE(93324)); ({ const Value t137096[] = {X_63818}; invoke(t137095, NM(42), SITE(93325), t137096, uint32_t(1)); }); }), get(e_63816, NM(139), SITE(93326))}; invoke(t137093, NM(324), SITE(93327), t137094, uint32_t(2)); }); });
if (less(get(here3_63802, NM(520), SITE(93328)), Value(0.4), 1)) {
{
double s2_63824 = std::fabs(std::sin(((num(time_63803) - num(get(e_63816, NM(1175), SITE(93329)))) * 11.0)));
(void)({ Value t137102 = get(K_63800, NM(160), SITE(93335)); ({ const Value t137101 = ({ const Value t137097 = K_63800; ({ const Value t137098[] = {({ const Value t137099 = K_63800; ({ const Value t137100[] = {get(get(K_63800, NM(192), SITE(93330)), NM(303), SITE(93331)), get(K_63800, NM(1162), SITE(93332)), Value(0.5)}; invoke(t137099, NM(264), SITE(93333), t137100, uint32_t(3)); }); }), Value((0.7 * s2_63824))}; invoke(t137097, NM(263), SITE(93334), t137098, uint32_t(2)); }); }); set(t137102, NM(179), t137101, SITE(93336)); t137101; }); });
(void)({ const double t137103 = 0.9; set(get(K_63800, NM(160), SITE(93337)), NM(183), Value(t137103), SITE(93338)); t137103; });
(void)({ const Value t137104 = get(K_63800, NM(160), SITE(93339)); invoke(t137104, NM(180), SITE(93340), nullptr, uint32_t(0)); });
for (Walk t137105(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t137105.next();) { Value a2_63825 = t137105.now();
{
(void)({ const Value t137106 = get(K_63800, NM(160), SITE(93341)); ({ const Value t137107[] = {add(x_63822, Value(((num(a2_63825) * 0.25) * m3_63821))), Value((num(y_63823) - (0.05 * m3_63821)))}; invoke(t137106, NM(187), SITE(93342), t137107, uint32_t(2)); }); });
(void)({ const Value t137108 = get(K_63800, NM(160), SITE(93343)); ({ const Value t137109[] = {add(x_63822, Value(((num(a2_63825) * 0.5) * m3_63821))), Value((num(y_63823) - ((0.1 + (0.22 * s2_63824)) * m3_63821)))}; invoke(t137108, NM(186), SITE(93344), t137109, uint32_t(2)); }); });
}
}
(void)({ const Value t137110 = get(K_63800, NM(160), SITE(93345)); invoke(t137110, NM(184), SITE(93346), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t137111 = was_63820; set(get(K_63800, NM(160), SITE(93347)), NM(30), t137111, SITE(93348)); t137111; });
return undefined;
}
// all6 53602
Value f10184(Value l2_64250, Value plain11_64251, Value c2_64207) { Globals& G = *now_; 
(void)({ const Value t137971 = c2_64207; invoke(t137971, NM(180), SITE(94083), nullptr, uint32_t(0)); });
for (Walk t137972(l2_64250); t137972.next();) { const Value t137973 = listOf(t137972.now()); Value x_64252 = element(t137973, 0.0); Value y_64253 = element(t137973, 1.0); Value rx_64254 = element(t137973, 2.0); Value ry_64255 = element(t137973, 3.0); Value p_64256 = element(t137973, 4.0);
{
double u_64257 = (num(rx_64254) * 0.45); double d_64258 = (num(ry_64255) * 0.3);
(void)({ const Value t137974 = c2_64207; ({ const Value t137975[] = {add(x_64252, rx_64254), y_64253}; invoke(t137974, NM(187), SITE(94084), t137975, uint32_t(2)); }); });
(void)({ const Value t137976 = c2_64207; ({ const Value t137977[] = {x_64252, y_64253, rx_64254, ry_64255, Value((-num(p_64256))), Value(0.0), Value(G.TAU28_1748)}; invoke(t137976, NM(181), SITE(94085), t137977, uint32_t(7)); }); });
if (truthy(plain11_64251)) {
continue;
}
(void)({ const Value t137978 = c2_64207; ({ const Value t137979[] = {Value((num(x_64252) - (u_64257 * 0.2))), add(y_64253, Value(d_64258))}; invoke(t137978, NM(187), SITE(94086), t137979, uint32_t(2)); }); });
(void)({ const Value t137980 = c2_64207; ({ const Value t137981[] = {Value((num(x_64252) - (num(rx_64254) * 0.75))), add(y_64253, Value(d_64258)), Value(u_64257), Value((num(ry_64255) * 0.62)), Value((-num(p_64256))), Value(0.0), Value(G.TAU28_1748)}; invoke(t137980, NM(181), SITE(94087), t137981, uint32_t(7)); }); });
(void)({ const Value t137982 = c2_64207; ({ const Value t137983[] = {add(add(x_64252, Value((num(rx_64254) * 0.7))), Value(u_64257)), Value((num(y_64253) - d_64258))}; invoke(t137982, NM(187), SITE(94088), t137983, uint32_t(2)); }); });
(void)({ const Value t137984 = c2_64207; ({ const Value t137985[] = {add(x_64252, Value((num(rx_64254) * 0.7))), Value((num(y_64253) - d_64258)), Value(u_64257), Value((num(ry_64255) * 0.55)), Value((-num(p_64256))), Value(0.0), Value(G.TAU28_1748)}; invoke(t137984, NM(181), SITE(94089), t137985, uint32_t(7)); }); });
}
}
return undefined;
}
// e 54271
Value w10228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64880 = c[0]; Value b_64881 = c[1]; Value r_64882 = c[2]; Value q2_64883 = c[3]; Value f3_64884 = c[4]; Value t138988 = c[5]; if (t138988.undef()) t138988 = Value(1.0); Value s2_64885 = t138988; Value lw_64886 = c[6]; 
Value x_64887 = get(self, NM(7), SITE(94927));
(void)({ const Value t138989 = x_64887; invoke(t138989, NM(180), SITE(94928), nullptr, uint32_t(0)); });
(void)({ const Value t138990 = x_64887; ({ const Value t138991[] = {a2_64880, b_64881, r_64882, q2_64883, Value(0.0), Value(0.0), Value(G.TAU29_1756)}; invoke(t138990, NM(181), SITE(94929), t138991, uint32_t(7)); }); });
if (truthy(f3_64884)) {
{
(void)({ const Value t138992 = f3_64884; set(x_64887, NM(27), t138992, SITE(94930)); t138992; });
(void)({ const Value t138993 = x_64887; invoke(t138993, NM(182), SITE(94931), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138994 = self; ({ const Value t138995[] = {s2_64885, lw_64886}; invoke(t138994, NM(269), SITE(94932), t138995, uint32_t(2)); }); });
return undefined;
}
// boxjack 54613
Value w10261(const Call& c) { Globals& G = *now_; (void)c;     Value p_65030 = c[0]; Value t139313 = c[1]; if (t139313.undef()) t139313 = Value(0.95); Value h4_65031 = t139313; 
(void)({ const Value t139314 = p_65030; ({ const Value t139315[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t139314, NM(341), SITE(95117), t139315, uint32_t(3)); }); });
for (Walk t139316(listed({Value((-1.0)), Value(1.0)})); t139316.next();) { Value d_65032 = t139316.now();
{
(void)({ const Value t139317 = p_65030; ({ const Value t139318[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_65032) * 0.3)), Value(0.07)})}), TX(7130), Value(0.045)}; invoke(t139317, NM(285), SITE(95118), t139318, uint32_t(3)); }); });
(void)({ const Value t139319 = p_65030; ({ const Value t139320[] = {Value((num(d_65032) * 0.3)), Value(0.035), Value(0.035), TX(535)}; invoke(t139319, NM(143), SITE(95119), t139320, uint32_t(4)); }); });
}
}
(void)({ const Value t139321 = p_65030; ({ const Value t139322[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(7130), Value(1.0), Value(0.01)}; invoke(t139321, NM(158), SITE(95120), t139322, uint32_t(7)); }); });
(void)({ const Value t139323 = p_65030; ({ const Value t139324[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_65031) - 0.86))), TX(7136)}; invoke(t139323, NM(158), SITE(95121), t139324, uint32_t(5)); }); });
(void)({ const Value t139325 = p_65030; ({ const Value t139326[] = {Value((-0.19)), Value((num(h4_65031) - 0.06)), Value(0.38), Value(0.045), TX(1723), Value(1.0), Value(0.01)}; invoke(t139325, NM(158), SITE(95122), t139326, uint32_t(7)); }); });
(void)({ const Value t139327 = p_65030; ({ const Value t139328[] = {listed({listed({Value((-0.18)), Value((num(h4_65031) - 0.02))}), listed({Value((-0.2)), add(h4_65031, Value(0.03))})}), TX(1723), Value(0.02)}; invoke(t139327, NM(204), SITE(95123), t139328, uint32_t(3)); }); });
(void)({ const Value t139329 = p_65030; ({ const Value t139330[] = {listed({listed({Value(0.18), Value((num(h4_65031) - 0.02))}), listed({Value(0.2), add(h4_65031, Value(0.03))})}), TX(1723), Value(0.02)}; invoke(t139329, NM(204), SITE(95124), t139330, uint32_t(3)); }); });
(void)({ const Value t139331 = p_65030; ({ const Value t139332[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1765, Value(0.018)}; invoke(t139331, NM(285), SITE(95125), t139332, uint32_t(3)); }); });
return undefined;
}
// tins 54848
Value w10289(const Call& c) { (void)c;     Value p_65125 = c[0]; Value l_65126 = c[1]; 
return ({ const Value t139709 = l_65126; ({ const Value t139710[] = {Value(function(w10290, "", 1, {p_65125}, 2))}; invoke(t139709, NM(21), SITE(95330), t139710, uint32_t(1)); }); });
}
// soil 55988
Value w10400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65505 = c[0]; Value s2_65506 = c[1]; 
const Value t140565 = K_65505; needObject(t140565); Value L3_65507 = get(t140565, NM(192), SITE(95861)); Value mixc17_65508 = get(t140565, NM(264), SITE(95862)); Value world_65509 = get(t140565, NM(150), SITE(95863)); Value S37_65510 = ({ const Value t140569 = ({ Value t140567; t140567 = ({ const Value t140568 = get(world_65509, NM(1810), SITE(95864)); if (t140568.none()) goto L140566; get(t140568, NM(67), SITE(95865)); }); L140566: t140567; }); !truthy(t140569) ? t140569 : get(world_65509, NM(1810), SITE(95866)); }); Value c2_65511 = ({ const Value t140570[] = {({ const Value t140571[] = {({ const Value t140572 = L3_65507; ({ const Value t140573[] = {(truthy(S37_65510) ? get(S37_65510, NM(318), SITE(95867)) : ({ const Value t140574[] = {get(world_65509, NM(79), SITE(95868)), ({ const Value t140575 = world_65509; ({ const Value t140576[] = {s2_65506}; invoke(t140575, NM(433), SITE(95869), t140576, uint32_t(1)); }); })}; call(G.soilOf_288, undefined, t140574, uint32_t(2)); }))}; invoke(t140572, NM(297), SITE(95870), t140573, uint32_t(1)); }); }), get(L3_65507, NM(79), SITE(95871)), Value((0.15 * num(get(L3_65507, NM(224), SITE(95872)))))}; call(mixc17_65508, undefined, t140571, uint32_t(3)); }), ({ const Value t140577[] = {get(L3_65507, NM(303), SITE(95873)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L3_65507, NM(293), SITE(95874)))))}; call(mixc17_65508, undefined, t140577, uint32_t(3)); }), Value((0.32 + (equal(({ Value t140579; t140579 = ({ const Value t140580 = S37_65510; if (t140580.none()) goto L140578; get(t140580, NM(515), SITE(95876)); }); L140578: t140579; }), TX(2483)) ? (0.3 * num(get(L3_65507, NM(293), SITE(95875)))) : 0.0)))}; call(mixc17_65508, undefined, t140570, uint32_t(3)); });
return (truthy(S37_65510) ? ({ const Value t140581[] = {c2_65511, ({ const Value t140582 = get(S37_65510, NM(318), SITE(95877)); ({ const Value t140583[] = {Value(function(w10401, "", 1, {}, 2))}; invoke(t140582, NM(16), SITE(95878), t140583, uint32_t(1)); }); }), Value((0.85 * num(get(L3_65507, NM(224), SITE(95879)))))}; call(mixc17_65508, undefined, t140581, uint32_t(3)); }) : c2_65511);
}
// boulder 58030
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66135 = c[0]; 
Value l_66136 = Value(array()); Value c2_66137 = Value(array());
{ double i_66138 = 0.0;
for (; (i_66138 <= 7.0); (i_66138 = (i_66138 + 1.0))) {
{
double a2_66139 = (M_PI * (1.0 - (i_66138 / 7.0))); double r_66140 = (0.84 + (0.22 * num(({ const Value t141798[] = {s2_66135, Value(i_66138)}; call(G.hash_260, undefined, t141798, uint32_t(2)); })))); Value p_66141 = listed({Value(((std::cos(a2_66139) * r_66140) * (1.0 + (0.3 * num(({ const Value t141799[] = {s2_66135, Value(20.0)}; call(G.hash_260, undefined, t141799, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_66139), 0.72) * r_66140) * (0.7 + (0.2 * num(({ const Value t141800[] = {s2_66135, Value(21.0)}; call(G.hash_260, undefined, t141800, uint32_t(2)); })))))))});
(void)({ const Value t141801 = l_66136; ({ const Value t141802[] = {p_66141}; invoke(t141801, NM(2), SITE(96660), t141802, uint32_t(1)); }); });
if (((i_66138 > 1.0) && (i_66138 < 7.0))) {
(void)({ const Value t141803 = c2_66137; ({ const Value t141804[] = {p_66141}; invoke(t141803, NM(2), SITE(96661), t141804, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141810 = listed({({ Arr* t141805 = array(2); spread(t141805, c2_66137); spread(t141805, ({ const Value t141808 = ({ const Value t141807 = ({ const Value t141806 = c2_66137; invoke(t141806, NM(232), SITE(96662), nullptr, uint32_t(0)); }); invoke(t141807, NM(222), SITE(96663), nullptr, uint32_t(0)); }); ({ const Value t141809[] = {Value(function(w10507, "", 2, {s2_66135}, 2))}; invoke(t141808, NM(16), SITE(96664), t141809, uint32_t(1)); }); })); Value{t141805}; })}); set(l_66136, NM(273), t141810, SITE(96665)); t141810; });
return l_66136;
}
// marble 63707
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value K_66847 = c[0]; Value i_66848 = c[1]; Value T5_66849 = c[2]; 
Value g_66850 = ({ const Value t143623 = K_66847; ({ const Value t143624[] = {Value(0.5), get(T5_66849, NM(265), SITE(97715))}; invoke(t143623, NM(34), SITE(97716), t143624, uint32_t(2)); }); }); Value P15_66851 = f139(K_66847, T5_66849, made(SHAPE(1332), {g_66850, Value((less(({ const Value t143625 = T5_66849; ({ const Value t143626[] = {Value(1.0)}; invoke(t143625, NM(158), SITE(97717), t143626, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_66852 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__66853 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_66854 = 0.0;
for (; (e_66854 <= 26.0); (e_66854 = (e_66854 + 1.0))) {
{
double u_66855 = (e_66854 / 26.0);
(void)({ const Value t143628 = hill__66853; ({ const Value t143629[] = {listed({Value(((-116.0) + (236.0 * u_66855))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_66855)))), 0.8)) + (14.0 * num(({ const Value t143630[] = {get(i_66848, NM(137), SITE(97718)), Value(6.0), Value((u_66855 * 7.0))}; call(G.noise_261, undefined, t143630, uint32_t(3)); })))) - 4.0))})}; invoke(t143628, NM(2), SITE(97719), t143629, uint32_t(1)); }); });
}
} }
(void)({ const Value t143631 = hill__66853; ({ const Value t143632[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t143631, NM(2), SITE(97720), t143632, uint32_t(1)); }); });
(void)({ const Value t143633 = P15_66851; ({ const Value t143634[] = {hill__66853, ({ const Value t143635[] = {K_66847, get(i_66848, NM(139), SITE(97721)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__690, undefined, t143635, uint32_t(4)); })}; invoke(t143633, NM(275), SITE(97722), t143634, uint32_t(2)); }); });
{ double e_66856 = 0.0;
for (; (e_66856 < 16.0); (e_66856 = (e_66856 + 1.0))) {
{
double a2_66857 = (less(({ const Value t143641 = T5_66849; ({ const Value t143642[] = {Value(20.0), Value(e_66856)}; invoke(t143641, NM(158), SITE(97725), t143642, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t143637 = T5_66849; ({ const Value t143638[] = {Value(21.0), Value(e_66856)}; invoke(t143637, NM(158), SITE(97723), t143638, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t143639 = T5_66849; ({ const Value t143640[] = {Value(21.0), Value(e_66856)}; invoke(t143639, NM(158), SITE(97724), t143640, uint32_t(2)); }); })))));
(void)({ const Value t143643 = P15_66851; ({ const Value t143644[] = {Value(a2_66857), Value(((-4.0) + ((26.0 * num(({ const Value t143645 = T5_66849; ({ const Value t143646[] = {Value(22.0), Value(e_66856)}; invoke(t143645, NM(158), SITE(97726), t143646, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_66857) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t143647 = T5_66849; ({ const Value t143648[] = {Value(23.0), Value(e_66856)}; invoke(t143647, NM(158), SITE(97727), t143648, uint32_t(2)); }); }))))), TX(119), Value(e_66856)}; invoke(t143643, NM(291), SITE(97728), t143644, uint32_t(5)); }); });
}
} }
{ Box* e_66858 = box(Value(0.0));
for (bool t143649 = false;; t143649 = true) { if (t143649) { e_66858 = box(e_66858->v); (e_66858->v = Value((num(e_66858->v) + 1.0)));
 } if (!less(e_66858->v, Value(6.0), 0)) break;
{
double a2_66859 = ({ double t143652 = ((-62.0) + (num(e_66858->v) * 9.0)); (t143652 + (6.0 * num(({ const Value t143650 = T5_66849; ({ const Value t143651[] = {Value(1.0), e_66858->v}; invoke(t143650, NM(158), SITE(97729), t143651, uint32_t(2)); }); })))); }); double W9_66860 = (128.0 - (num(e_66858->v) * 15.0));
(void)({ const Value t143653 = P15_66851; ({ const Value t143654[] = {Value(a2_66859), Value(((num(e_66858->v) * 13.0) - 4.0)), Value(W9_66860), Value(13.4), (truthy(double(i32(num(e_66858->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_66852)}; invoke(t143653, NM(113), SITE(97730), t143654, uint32_t(5)); }); });
(void)({ const Value t143655 = P15_66851; ({ const Value t143656[] = {({ const Value t143657 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t143658[] = {Value(function(w10606, "", 1, {Value(a2_66859), Value(W9_66860), Value(reinterpret_cast<uint64_t>(e_66858), 0)}, 2))}; invoke(t143657, NM(16), SITE(97731), t143658, uint32_t(1)); }); }), ({ const Value t143659 = K_66847; ({ const Value t143660[] = {G.BLACK2_461, Value(0.18)}; invoke(t143659, NM(263), SITE(97732), t143660, uint32_t(2)); }); }), Value(0.7)}; invoke(t143655, NM(276), SITE(97733), t143656, uint32_t(3)); }); });
}
} }
(void)({ const Value t143661 = P15_66851; ({ const Value t143662[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_66851, NM(265), SITE(97734))))))}; invoke(t143661, NM(276), SITE(97735), t143662, uint32_t(3)); }); });
(void)({ const Value t143663 = P15_66851; ({ const Value t143664[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_66852}; invoke(t143663, NM(113), SITE(97736), t143664, uint32_t(5)); }); });
{ double e_66862 = 0.0;
for (; (e_66862 < 5.0); (e_66862 = (e_66862 + 1.0))) {
(void)({ const Value t143666 = P15_66851; ({ const Value t143667[] = {Value(((-104.0) + (e_66862 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t143668 = T5_66849; ({ const Value t143669[] = {Value(3.0), Value(e_66862)}; invoke(t143668, NM(158), SITE(97737), t143669, uint32_t(2)); }); }))))), w_66852}; invoke(t143666, NM(113), SITE(97738), t143667, uint32_t(5)); }); });
} }
return undefined;
}
// r 63752
Value w10610(const Call& c) { (void)c;   const Value T5_66875 = c.fn->held_()[0]; const Value e_66876 = c.fn->held_()[1];  Value n3_66877 = c[0]; 
return (equal(n3_66877, Value(3.0)) ? ({ Value t143703 = ({ const Value t143701 = T5_66875; ({ const Value t143702[] = {Value(3.0)}; invoke(t143701, NM(158), SITE(97762), t143702, uint32_t(1)); }); }); add(t143703, Value((num(e_66876) * 0.5))); }) : ({ const Value t143704 = T5_66875; ({ const Value t143705[] = {n3_66877}; invoke(t143704, NM(158), SITE(97763), t143705, uint32_t(1)); }); }));
}
// r 63838
Value w10634(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66951 = c.fn->held_()[0]; const Value e_66977 = c.fn->held_()[1];  Value n3_66983 = c[0]; 
return ({ const Value t143920[] = {get(i_66951, NM(137), SITE(97913)), e_66977, n3_66983}; call(G.hash_260, undefined, t143920, uint32_t(3)); });
}
// overlift 64020
Value w10647(const Call& c) { Globals& G = *now_; (void)c;     Value K_67031 = c[0]; Value i_67032 = c[1]; 
(void)({ const Value t144121[] = {K_67031, i_67032, Value(100.0), Value(940.0)}; call(G.lift_2069, undefined, t144121, uint32_t(4)); });
return undefined;
}
// lemonstand 64860
Value w10756(const Call& c) { Globals& G = *now_; (void)c;     Value K_67453 = c[0]; Value q2_67454 = c[1]; Value T5_67455 = c[2]; 
Value P15_67456 = f139(K_67453, T5_67455, undefined);
(void)({ const Value t144869[] = {P15_67456, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2135, undefined, t144869, uint32_t(5)); });
(void)({ const Value t144870[] = {P15_67456, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2136, undefined, t144870, uint32_t(6)); });
(void)({ const Value t144871[] = {P15_67456, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2136, undefined, t144871, uint32_t(6)); });
if (truthy(({ const Value t144872[] = {K_67453}; call(G.warm6_2130, undefined, t144872, uint32_t(1)); }))) {
(void)({ const Value t144873[] = {P15_67456, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2136, undefined, t144873, uint32_t(6)); });
}
(void)({ const Value t144874[] = {P15_67456, TX(7511), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2138, undefined, t144874, uint32_t(6)); });
if (truthy(({ const Value t144875[] = {K_67453}; call(G.out4_2129, undefined, t144875, uint32_t(1)); }))) {
{
(void)({ const Value t144876[] = {K_67453, q2_67454, Value((-2.9)), made(SHAPE(1659), {Value(1.0), Value(2.0), TX(6744)})}; call(G.one3_2132, undefined, t144876, uint32_t(4)); });
(void)({ const Value t144877[] = {K_67453, q2_67454, Value(3.1), made(SHAPE(235), {Value((-1.0)), TX(81)}), Value(1.0)}; call(G.one3_2132, undefined, t144877, uint32_t(5)); });
}
}
return undefined;
}
// crater 66512
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_68106 = c[0]; Value i_68107 = c[1]; Value T5_68108 = c[2]; 
const Value t146382 = T5_68108; needObject(t146382); Value r_68109 = get(t146382, NM(158), SITE(99371)); const Value t146383 = K_68106; needObject(t146383); Value c2_68110 = get(t146383, NM(160), SITE(99372)); Value css12_68111 = get(t146383, NM(263), SITE(99373)); Value mixc17_68112 = get(t146383, NM(264), SITE(99374)); Value L3_68113 = get(t146383, NM(192), SITE(99375)); double m3_68114 = (num(get(T5_68108, NM(265), SITE(99376))) * 1.7); Value P15_68115 = ({ const Value t146384[] = {K_68106, get(T5_68108, NM(114), SITE(99377)), add(get(T5_68108, NM(8), SITE(99378)), Value(2.0)), Value(m3_68114), get(T5_68108, NM(49), SITE(99379))}; call(G.pen4_2165, undefined, t146384, uint32_t(5)); }); double w_68116 = 230.0; double h4_68117 = 78.0; Value col_68118 = ({ const Value t146385[] = {({ const Value t146386[] = {({ const Value t146387 = K_68106; ({ const Value t146388[] = {get(i_68107, NM(139), SITE(99380)), ({ const Value t146389 = L3_68113; ({ const Value t146390[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t146389, NM(297), SITE(99381), t146390, uint32_t(1)); }); })}; invoke(t146387, NM(313), SITE(99382), t146388, uint32_t(2)); }); }), get(L3_68113, NM(79), SITE(99383)), Value(0.2)}; call(mixc17_68112, undefined, t146386, uint32_t(3)); })}; call(css12_68111, undefined, t146385, uint32_t(1)); });
(void)({ const Value t146391 = P15_68115; ({ const Value t146392[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t146393[] = {({ const Value t146394[] = {({ const Value t146395 = K_68106; ({ const Value t146396[] = {get(i_68107, NM(139), SITE(99384)), ({ const Value t146397 = L3_68113; ({ const Value t146398[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t146397, NM(297), SITE(99385), t146398, uint32_t(1)); }); })}; invoke(t146395, NM(313), SITE(99386), t146396, uint32_t(2)); }); }), get(L3_68113, NM(79), SITE(99387)), Value(0.2)}; call(mixc17_68112, undefined, t146394, uint32_t(3)); })}; call(css12_68111, undefined, t146393, uint32_t(1)); }), Value(false)}; invoke(t146391, NM(275), SITE(99388), t146392, uint32_t(3)); }); });
(void)({ const Value t146399 = P15_68115; ({ const Value t146400[] = {listed({listed({Value((-w_68116)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_68117 - 6.0))}), listed({Value((-70.0)), Value(h4_68117)}), listed({Value((-30.0)), Value((h4_68117 - 9.0))}), listed({Value(24.0), Value((h4_68117 - 12.0))}), listed({Value(66.0), Value((h4_68117 - 3.0))}), listed({Value(80.0), Value((h4_68117 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_68116), Value(4.0)})}), col_68118}; invoke(t146399, NM(275), SITE(99389), t146400, uint32_t(2)); }); });
(void)({ const Value t146401 = P15_68115; ({ const Value t146402[] = {listed({listed({Value((-70.0)), Value(h4_68117)}), listed({Value((-30.0)), Value((h4_68117 - 9.0))}), listed({Value(24.0), Value((h4_68117 - 12.0))}), listed({Value(66.0), Value((h4_68117 - 3.0))}), listed({Value(30.0), Value((h4_68117 - 20.0))}), listed({Value((-34.0)), Value((h4_68117 - 17.0))})}), ({ const Value t146403[] = {G.BLACK8_2160, Value(0.35)}; call(css12_68111, undefined, t146403, uint32_t(2)); }), Value(false)}; invoke(t146401, NM(275), SITE(99390), t146402, uint32_t(3)); }); });
Value d_68119 = ({ const Value t146404[] = {K_68106}; call(G.sunSide_2191, undefined, t146404, uint32_t(1)); }); Value l_68120 = Value(array());
{ double e_68121 = 0.0;
for (; (e_68121 < 9.0); (e_68121 = (e_68121 + 1.0))) {
{
double a2_68122 = ((-1.0) + (e_68121 / 4.0));
(void)({ const Value t146406 = l_68120; ({ const Value t146407[] = {listed({listed({Value((a2_68122 * 66.0)), Value((h4_68117 - 12.0))}), listed({Value((a2_68122 * (120.0 + (20.0 * num(({ const Value t146408[] = {Value(e_68121)}; call(r_68109, undefined, t146408, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_68122 * (170.0 + (30.0 * num(({ const Value t146409[] = {Value((e_68121 + 9.0))}; call(r_68109, undefined, t146409, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t146406, NM(2), SITE(99391), t146407, uint32_t(1)); }); });
}
} }
(void)({ const Value t146410 = P15_68115; ({ const Value t146411[] = {l_68120, ({ const Value t146412[] = {G.BLACK8_2160, Value(0.22)}; call(css12_68111, undefined, t146412, uint32_t(2)); }), Value(0.8)}; invoke(t146410, NM(276), SITE(99392), t146411, uint32_t(3)); }); });
(void)({ const Value t146413 = P15_68115; ({ const Value t146414[] = {listed({listed({Value((num(d_68119) * (-6.0))), Value((h4_68117 - 13.0))}), listed({Value((num(d_68119) * (-70.0))), Value((h4_68117 - 4.0))}), listed({Value((num(d_68119) * (-84.0))), Value((h4_68117 - 6.0))}), listed({Value((num(d_68119) * (-150.0))), Value(26.0)}), listed({Value((num(d_68119) * (-w_68116))), Value(4.0)}), listed({Value((num(d_68119) * (-40.0))), Value(6.0)}), listed({Value((num(d_68119) * (-30.0))), Value(40.0)})}), ({ const Value t146415[] = {G.BLACK8_2160, Value((0.26 * num(add(Value(0.3), get(L3_68113, NM(292), SITE(99393))))))}; call(css12_68111, undefined, t146415, uint32_t(2)); }), Value(false)}; invoke(t146413, NM(275), SITE(99394), t146414, uint32_t(3)); }); });
return undefined;
}
// reservoir 67530
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68715 = c[0]; Value X_68716 = c[1]; 
return Value(({ double t148391 = (520.0 + (300.0 * num(({ const Value t148389[] = {sd_68715, Value(1426.0), Value((num(X_68716) / 2600.0))}; call(G.noise_261, undefined, t148389, uint32_t(3)); })))); (t148391 + (60.0 * num(({ const Value t148390[] = {sd_68715, Value(1427.0), Value((num(X_68716) / 500.0))}; call(G.noise_261, undefined, t148390, uint32_t(3)); })))); }));
}
// highland 67573
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value X_68786 = c[0]; Value z_68787 = c[1]; Value base10_68788 = c[2]; Value k_68789 = c[3]; Value sd_68790 = c[4]; 
double off3_68791 = Jmax(0.0, (num(z_68787) - 36.0)); Value R5_68792 = ({ const Value t148453[] = {sd_68790, add(Value(1430.0), k_68789), Value((num(X_68786) / ((num(z_68787) * 0.9) + 320.0)))}; call(G.noise_261, undefined, t148453, uint32_t(3)); }); Value q2_68793 = ({ const Value t148454[] = {sd_68790, add(Value(1440.0), k_68789), Value((num(X_68786) / ((num(z_68787) * 0.2) + 60.0)))}; call(G.noise_261, undefined, t148454, uint32_t(3)); });
if (less(z_68787, Value(1200.0), 0)) {
return Value(({ Value t148457 = ({ Value t148455 = add(base10_68788, Value((off3_68791 * (0.03 + (0.06 * num(R5_68792)))))); add(t148455, Value(((1.0 + (off3_68791 * 0.01)) * num(q2_68793)))); }); (num(t148457) - (2.0 * num(({ const Value t148456[] = {Value(off3_68791), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t148456, uint32_t(3)); })))); }));
}
return ({ Value t148458 = add(base10_68788, Value((less(z_68787, Value(2500.0), 0) ? (120.0 + (90.0 * num(R5_68792))) : (less(z_68787, Value(5000.0), 0) ? (270.0 + (170.0 * num(R5_68792))) : (420.0 + (330.0 * num(R5_68792))))))); add(t148458, Value((16.0 * num(q2_68793)))); });
}
// group6 67600
Value w11020(const Call& c) { (void)c;     Value l_68833 = c[0]; 
return ({ const Value t148479 = global(NM(51), SITE(100728)); ({ const Value t148480[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {l_68833})}; invoke(t148479, NM(454), SITE(100729), t148480, uint32_t(2)); }); });
}
// species 68890
Value w11095(const Call& c) { (void)c;     Value r_69055 = c[0]; 
return (less(r_69055, Value(0.62), 0) ? listed({TX(7866), Value(9.0), Value(18.0)}) : (less(r_69055, Value(0.82), 0) ? listed({TX(1857), Value(12.0), Value(20.0)}) : listed({TX(1912), Value(0.5), Value(1.2)})));
}
// trackcamp 69561
Value w11149(const Call& c) { Globals& G = *now_; (void)c;     Value K_69311 = c[0]; Value i_69312 = c[1]; Value T5_69313 = c[2]; 
Value P15_69314 = ({ const Value t149279[] = {K_69311, T5_69313}; call(G.kit3_2317, undefined, t149279, uint32_t(2)); });
(void)({ const Value t149280 = P15_69314; ({ const Value t149281[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t149280, NM(286), SITE(101178), t149281, uint32_t(5)); }); });
(void)({ const Value t149282 = P15_69314; ({ const Value t149283[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t149282, NM(113), SITE(101179), t149283, uint32_t(5)); }); });
(void)({ const Value t149284 = P15_69314; ({ const Value t149285[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_69312, NM(137), SITE(101180)), made(SHAPE(455), {Value(1.0)})}; invoke(t149284, NM(284), SITE(101181), t149285, uint32_t(10)); }); });
(void)({ const Value t149286 = P15_69314; ({ const Value t149287[] = {TX(7894), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t149286, NM(39), SITE(101182), t149287, uint32_t(5)); }); });
{ double e_69315 = 0.0;
for (; (e_69315 < 3.0); (e_69315 = (e_69315 + 1.0))) {
{
Value a2_69316 = ({ Value t149289 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t149289, e_69315); });
(void)({ const Value t149290 = P15_69314; ({ const Value t149291[] = {a2_69316, Value(0.7), Value(11.0), Value(2.7), ({ Value t149292 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t149292, e_69315); })}; invoke(t149290, NM(113), SITE(101183), t149291, uint32_t(5)); }); });
for (Walk t149293(listed({Value(2.0), Value(3.4)})); t149293.next();) { Value b_69317 = t149293.now();
(void)({ const Value t149294 = P15_69314; ({ const Value t149295[] = {add(a2_69316, b_69317), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t149294, NM(262), SITE(101184), t149295, uint32_t(4)); }); });
}
(void)({ const Value t149296 = P15_69314; ({ const Value t149297[] = {listed({listed({a2_69316, Value(3.4)}), listed({Value((num(a2_69316) - 4.6)), Value(2.5)}), listed({Value((num(a2_69316) - 4.6)), Value(2.3)}), listed({a2_69316, Value(3.0)})}), ({ Value t149298 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t149298, e_69315); })}; invoke(t149296, NM(275), SITE(101185), t149297, uint32_t(2)); }); });
(void)({ const Value t149299 = P15_69314; ({ const Value t149300[] = {listed({listed({listed({Value((num(a2_69316) - 4.5)), Value(0.0)}), listed({Value((num(a2_69316) - 4.5)), Value(2.4)})}), listed({listed({add(a2_69316, Value(0.8)), Value(0.0)}), listed({add(a2_69316, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_69316, Value(0.5)), Value(0.02)}), listed({add(a2_69316, Value(1.1)), Value(0.02)})})}), get(P15_69314, NM(269), SITE(101186)), Value(1.2)}; invoke(t149299, NM(276), SITE(101187), t149300, uint32_t(3)); }); });
(void)({ const Value t149301 = P15_69314; ({ const Value t149302[] = {Value((num(a2_69316) - 1.6)), Value(2.6), Value(2.0)}; invoke(t149301, NM(287), SITE(101188), t149302, uint32_t(3)); }); });
}
} }
(void)({ const Value t149303[] = {K_69311, i_69312, Value((num(get(i_69312, NM(139), SITE(101189))) - 1.0)), listed({listed({Value((-12.0)), TX(1614), element(G.PAINT_2327, 4.0)}), listed({Value(37.0), TX(639), TX(7895), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2324, undefined, t149303, uint32_t(4)); });
(void)({ const Value t149304[] = {K_69311, i_69312, Value((num(get(i_69312, NM(139), SITE(101190))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(4), {TX(951), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(4), {TX(951), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(257), {TX(949), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(1197), Value((-1.0))})})})}; call(G.people3_2323, undefined, t149304, uint32_t(4)); });
if (truthy(({ const Value t149305[] = {K_69311}; call(G.day6_2318, undefined, t149305, uint32_t(1)); }))) {
{
(void)({ Value t149311 = get(K_69311, NM(160), SITE(101194)); ({ const Value t149310 = ({ const Value t149306 = K_69311; ({ const Value t149307[] = {({ const Value t149308 = get(K_69311, NM(192), SITE(101191)); ({ const Value t149309[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t149308, NM(297), SITE(101192), t149309, uint32_t(1)); }); })}; invoke(t149306, NM(263), SITE(101193), t149307, uint32_t(1)); }); }); set(t149311, NM(27), t149310, SITE(101195)); t149310; }); });
(void)({ const Value t149312 = P15_69314; ({ const Value t149313[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t149312, NM(275), SITE(101196), t149313, uint32_t(2)); }); });
}
}
return undefined;
}
// function 70142
Value w11201(const Call& c) { (void)c;     Value v_69659 = c[0]; 
return Value((num(v_69659) * 0.5));
}
// function 70206
Value w11206(const Call& c) { (void)c;   const Value a2_69692 = c.fn->held_()[0]; const Value b_69693 = c.fn->held_()[1]; const Value w_69694 = c.fn->held_()[2];  Value __69695 = c[0]; Value e_69696 = c[1]; 
return listed({listed({a2_69692, ({ Value t150432 = add(b_69693, Value(0.5)); add(t150432, Value((num(e_69696) * 0.55))); })}), listed({add(a2_69692, w_69694), ({ Value t150433 = add(b_69693, Value(0.5)); add(t150433, Value((num(e_69696) * 0.55))); })})});
}
// beaverpond 70218
Value w11208(const Call& c) { Globals& G = *now_; (void)c;     Value K_69700 = c[0]; Value i_69701 = c[1]; Value T5_69702 = c[2]; 
Value P15_69703 = ({ const Value t150434[] = {K_69700, T5_69702}; call(G.kit3_2317, undefined, t150434, uint32_t(2)); }); Value sky2_69704 = ({ const Value t150435 = K_69700; ({ const Value t150436[] = {({ const Value t150437 = K_69700; ({ const Value t150438[] = {get(get(K_69700, NM(192), SITE(101880)), NM(303), SITE(101881)), get(get(K_69700, NM(192), SITE(101882)), NM(79), SITE(101883)), Value(0.4)}; invoke(t150437, NM(264), SITE(101884), t150438, uint32_t(3)); }); })}; invoke(t150435, NM(263), SITE(101885), t150436, uint32_t(1)); }); });
(void)({ const Value t150439 = P15_69703; ({ const Value t150440[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_69704}; invoke(t150439, NM(275), SITE(101886), t150440, uint32_t(2)); }); });
(void)({ const Value t150441 = P15_69703; ({ const Value t150442[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t150443 = K_69700; ({ const Value t150444[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t150443, NM(310), SITE(101887), t150444, uint32_t(1)); }); }), Value(1.6)}; invoke(t150441, NM(276), SITE(101888), t150442, uint32_t(3)); }); });
{ double e_69705 = 0.0;
for (; (e_69705 < 26.0); (e_69705 = (e_69705 + 1.0))) {
{
double a2_69706 = ((-33.0) + (e_69705 * 2.5));
(void)({ const Value t150446 = P15_69703; ({ const Value t150447[] = {listed({listed({listed({Value((a2_69706 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t150448[] = {Value(e_69705), Value(3.0)}; call(G.hash_260, undefined, t150448, uint32_t(2)); })))))}), listed({Value((a2_69706 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t150449[] = {Value(e_69705), Value(4.0)}; call(G.hash_260, undefined, t150449, uint32_t(2)); })))))})})}), (truthy(double(i32(e_69705) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_69703, NM(265), SITE(101889))))))}; invoke(t150446, NM(276), SITE(101890), t150447, uint32_t(3)); }); });
}
} }
(void)({ const Value t150450 = P15_69703; ({ const Value t150451[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t150450, NM(275), SITE(101891), t150451, uint32_t(2)); }); });
(void)({ const Value t150452 = P15_69703; ({ const Value t150453[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t150452, NM(276), SITE(101892), t150453, uint32_t(3)); }); });
for (Walk t150454(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t150454.next();) { const Value t150455 = listOf(t150454.now()); Value a2_69707 = element(t150455, 0.0); Value h4_69708 = element(t150455, 1.0);
(void)({ const Value t150456 = P15_69703; ({ const Value t150457[] = {listed({listed({listed({a2_69707, Value(0.3)}), listed({add(a2_69707, Value(0.2)), h4_69708})}), listed({listed({add(a2_69707, Value(0.1)), Value((num(h4_69708) * 0.6))}), listed({add(a2_69707, Value(1.0)), Value((num(h4_69708) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t150456, NM(276), SITE(101893), t150457, uint32_t(3)); }); });
}
if ((less(get(get(K_69700, NM(192), SITE(101894)), NM(378), SITE(101895)), Value((-8.0)), 1) && less(get(K_69700, NM(358), SITE(101896)), Value(0.4), 0))) {
{
Value q2_69709 = ({ const Value t150458[] = {K_69700, Value(7.0), Value(0.5), ({ const Value t150459 = T5_69702; ({ const Value t150460[] = {Value(3.0)}; invoke(t150459, NM(158), SITE(101897), t150460, uint32_t(1)); }); })}; call(G.toFro_467, undefined, t150458, uint32_t(4)); }); Value a2_69710 = add(get(q2_69709, NM(7), SITE(101898)), Value(3.0));
(void)({ const Value t150461 = P15_69703; ({ const Value t150462[] = {listed({listed({Value((num(a2_69710) - 0.5)), Value(0.9)}), listed({Value((num(a2_69710) - 0.2)), Value(1.15)}), listed({add(a2_69710, Value(0.4)), Value(1.12)}), listed({add(a2_69710, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t150461, NM(275), SITE(101899), t150462, uint32_t(3)); }); });
(void)({ const Value t150463 = P15_69703; ({ const Value t150464[] = {listed({listed({listed({Value((num(a2_69710) - (0.5 * num(get(q2_69709, NM(145), SITE(101900)))))), Value(0.9)}), listed({Value((num(a2_69710) - (4.0 * num(get(q2_69709, NM(145), SITE(101901)))))), Value(0.8)})})}), ({ const Value t150465 = K_69700; ({ const Value t150466[] = {({ const Value t150467 = K_69700; ({ const Value t150468[] = {get(get(K_69700, NM(192), SITE(101902)), NM(79), SITE(101903)), G.WHITE2_459, Value((0.5 * num(get(get(K_69700, NM(192), SITE(101904)), NM(293), SITE(101905)))))}; invoke(t150467, NM(264), SITE(101906), t150468, uint32_t(3)); }); }), Value(0.4)}; invoke(t150465, NM(263), SITE(101907), t150466, uint32_t(2)); }); }), Value(1.0)}; invoke(t150463, NM(276), SITE(101908), t150464, uint32_t(3)); }); });
}
}
return undefined;
}
// oldlodge 70323
Value w11216(const Call& c) { Globals& G = *now_; (void)c;     Value K_69750 = c[0]; Value i_69751 = c[1]; Value T5_69752 = c[2]; 
Value o_69753 = ({ const Value t150622[] = {K_69750, i_69751, T5_69752, Value(18.0)}; call(G.across_2039, undefined, t150622, uint32_t(4)); });
if (!truthy(o_69753)) {
return undefined;
}
Value P15_69754 = ({ const Value t150623[] = {K_69750, get(o_69753, NM(562), SITE(102009)), made(SHAPE(1332), {Value(Jmax(1.0, (0.9 / num(get(get(o_69753, NM(562), SITE(102010)), NM(265), SITE(102011)))))), Value((less(({ const Value t150624 = T5_69752; ({ const Value t150625[] = {Value(1.0)}; invoke(t150624, NM(158), SITE(102012), t150625, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150623, uint32_t(3)); }); Value wood4_69755 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t150626(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t150626.next();) { const Value t150627 = listOf(t150626.now()); Value a2_69756 = element(t150627, 0.0); Value w_69757 = element(t150627, 1.0); Value h4_69758 = element(t150627, 2.0);
{
(void)({ const Value t150628 = P15_69754; ({ const Value t150629[] = {a2_69756, Value((-1.0)), w_69757, h4_69758, Value(8.0), wood4_69755, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t150628, NM(96), SITE(102013), t150629, uint32_t(9)); }); });
(void)({ const Value t150630 = P15_69754; ({ const Value t150631[] = {add(a2_69756, Value(2.0)), Value(1.4), Value(double(i32((num(w_69757) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_69751, NM(137), SITE(102014)), a2_69756)}; invoke(t150630, NM(284), SITE(102015), t150631, uint32_t(9)); }); });
}
}
for (Walk t150632(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t150632.next();) { Value a2_69759 = t150632.now();
{
(void)({ const Value t150633 = P15_69754; ({ const Value t150634[] = {a2_69759, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t150633, NM(113), SITE(102016), t150634, uint32_t(5)); }); });
if (less(get(get(K_69750, NM(151), SITE(102017)), NM(135), SITE(102018)), Value(8.0), 0)) {
(void)({ const Value t150635 = P15_69754; ({ const Value t150636[] = {add(a2_69759, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t150635, NM(290), SITE(102019), t150636, uint32_t(7)); }); });
}
}
}
(void)({ const Value t150637 = P15_69754; ({ const Value t150638[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t150637, NM(113), SITE(102020), t150638, uint32_t(5)); }); });
{ double e_69760 = 0.0;
for (; (e_69760 < 9.0); (e_69760 = (e_69760 + 1.0))) {
(void)({ const Value t150640 = P15_69754; ({ const Value t150641[] = {Value(((-66.0) + (e_69760 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t150642[] = {get(i_69751, NM(137), SITE(102021)), Value(e_69760)}; call(G.hash_260, undefined, t150642, uint32_t(2)); }))))), TX(119), Value(e_69760)}; invoke(t150640, NM(291), SITE(102022), t150641, uint32_t(5)); }); });
} }
(void)({ const Value t150643 = P15_69754; ({ const Value t150644[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t150643, NM(113), SITE(102023), t150644, uint32_t(5)); }); });
(void)({ const Value t150645[] = {K_69750, P15_69754, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_471, undefined, t150645, uint32_t(6)); });
return undefined;
}
// y 70592
Value f11243(double a2_69927) { Globals& G = *now_; 
return ((a2_69927 < 0.0) ? ({ const Value t151107[] = {Value(0.0), Value(36.0), ({ const Value t151108[] = {Value(a2_69927), Value((-66.0)), Value(0.0)}; call(G.ease_259, undefined, t151108, uint32_t(3)); })}; call(G.mix3_257, undefined, t151107, uint32_t(3)); }) : ({ const Value t151109[] = {Value(38.0), Value(0.0), ({ const Value t151110[] = {Value(a2_69927), Value(24.0), Value(86.0)}; call(G.ease_259, undefined, t151110, uint32_t(3)); })}; call(G.mix3_257, undefined, t151109, uint32_t(3)); }));
}
// grainbins 70781
Value w11261(const Call& c) { Globals& G = *now_; (void)c;     Value K_70048 = c[0]; Value i_70049 = c[1]; Value T5_70050 = c[2]; 
Value P15_70051 = ({ const Value t151444[] = {K_70048, T5_70050, made(SHAPE(231), {Value((less(({ const Value t151445 = T5_70050; ({ const Value t151446[] = {Value(1.0)}; invoke(t151445, NM(158), SITE(102463), t151446, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151444, uint32_t(3)); }); Value q2_70052 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_70053 = 0.0;
for (; (e_70053 < 4.0); (e_70053 = (e_70053 + 1.0))) {
{
double a2_70054 = ((-20.0) + (e_70053 * 8.6)); double w_70055 = 7.6; Value h4_70056 = ({ Value t151448 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t151448, e_70053); });
(void)({ const Value t151449 = P15_70051; ({ const Value t151450[] = {Value(a2_70054), Value((-0.5)), Value(w_70055), h4_70056, q2_70052}; invoke(t151449, NM(285), SITE(102464), t151450, uint32_t(5)); }); });
(void)({ const Value t151451 = P15_70051; ({ const Value t151452[] = {({ const Value t151453 = global(NM(175), SITE(102465)); ({ const Value t151454[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11262, "", 2, {Value(a2_70054), h4_70056, Value(w_70055)}, 2))}; invoke(t151453, NM(131), SITE(102466), t151454, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t151451, NM(276), SITE(102467), t151452, uint32_t(3)); }); });
(void)({ const Value t151455 = P15_70051; ({ const Value t151456[] = {listed({listed({Value((a2_70054 - 0.2)), Value((num(h4_70056) - 0.5))}), listed({Value((a2_70054 + (w_70055 * 0.42))), add(h4_70056, Value(2.6))}), listed({Value((a2_70054 + (w_70055 * 0.58))), add(h4_70056, Value(2.6))}), listed({Value(((a2_70054 + w_70055) + 0.2)), Value((num(h4_70056) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t151455, NM(275), SITE(102468), t151456, uint32_t(2)); }); });
}
} }
(void)({ const Value t151457 = P15_70051; ({ const Value t151458[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t151457, NM(113), SITE(102469), t151458, uint32_t(5)); }); });
(void)({ const Value t151459 = P15_70051; ({ const Value t151460[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t151459, NM(276), SITE(102470), t151460, uint32_t(3)); }); });
(void)({ const Value t151461 = P15_70051; ({ const Value t151462[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t151461, NM(287), SITE(102471), t151462, uint32_t(4)); }); });
(void)({ const Value t151463 = P15_70051; ({ const Value t151464[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t151463, NM(113), SITE(102472), t151464, uint32_t(5)); }); });
(void)({ const Value t151465 = P15_70051; ({ const Value t151466[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t151467 = P15_70051; ({ const Value t151468[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t151467, NM(279), SITE(102473), t151468, uint32_t(1)); }); })}; invoke(t151465, NM(275), SITE(102474), t151466, uint32_t(2)); }); });
(void)({ const Value t151469 = K_70048; ({ const Value t151470[] = {made(SHAPE(1320), {TX(7583), Value((num(get(i_70049, NM(78), SITE(102475))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1961), Value(0.0), Value(1.0)}), Value((num(get(i_70049, NM(139), SITE(102476))) - 1.0)), Value(function(w11263, "", 1, {K_70048, i_70049}, 2))}; invoke(t151469, NM(1513), SITE(102477), t151470, uint32_t(3)); }); });
return undefined;
}
// tent 70955
Value w11288(const Call& c) { (void)c;     Value P15_70185 = c[0]; Value a2_70186 = c[1]; Value w_70187 = c[2]; Value h4_70188 = c[3]; Value q2_70189 = c[4]; 
(void)({ const Value t151753 = P15_70185; ({ const Value t151754[] = {listed({listed({Value((num(a2_70186) - (num(w_70187) / 2.0))), Value(0.0)}), listed({Value((num(a2_70186) - (num(w_70187) * 0.14))), h4_70188}), listed({add(a2_70186, Value((num(w_70187) * 0.16))), h4_70188}), listed({add(a2_70186, Value((num(w_70187) / 2.0))), Value(0.0)})}), q2_70189}; invoke(t151753, NM(275), SITE(102693), t151754, uint32_t(2)); }); });
(void)({ const Value t151755 = P15_70185; ({ const Value t151756[] = {listed({listed({Value((num(a2_70186) - (num(w_70187) * 0.12))), Value(0.0)}), listed({a2_70186, Value((num(h4_70188) * 0.8))}), listed({add(a2_70186, Value((num(w_70187) * 0.14))), Value(0.0)})}), ({ const Value t151757 = q2_70189; ({ const Value t151758[] = {Value(function(w11289, "", 1, {}, 2))}; invoke(t151757, NM(16), SITE(102694), t151758, uint32_t(1)); }); }), Value(false)}; invoke(t151755, NM(275), SITE(102695), t151756, uint32_t(3)); }); });
return undefined;
}
// h4 70961
Value f11291(double j_70200, Value q2_70192, Box* e_70197) { Globals& G = *now_; 
return ({ const Value t151777[] = {get(q2_70192, NM(141), SITE(102710)), e_70197->v, Value((j_70200 + 60.0))}; call(G.hash_260, undefined, t151777, uint32_t(3)); });
}
// function 71299
Value w11329(const Call& c) { (void)c;     Value a2_70414 = c[0]; 
return listed({listed({a2_70414, Value(1.02)}), listed({a2_70414, Value(1.36)})});
}
// pool2 72177
Value w11437(const Call& c) { (void)c;     Value K_70988 = c[0]; Value P15_70989 = c[1]; Value a2_70990 = c[2]; Value w_70991 = c[3]; Value t153654 = c[4]; if (t153654.undef()) t153654 = Value(0.5); Value y_70992 = t153654; 
(void)({ const Value t153655 = P15_70989; ({ const Value t153656[] = {Value((num(a2_70990) - 0.6)), Value((-1.4)), add(w_70991, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t153655, NM(113), SITE(103895), t153656, uint32_t(5)); }); });
(void)({ const Value t153657 = P15_70989; ({ const Value t153658[] = {listed({listed({a2_70990, y_70992}), listed({add(a2_70990, Value(1.4)), add(y_70992, Value(0.7))}), listed({Value((num(add(a2_70990, w_70991)) - 1.4)), add(y_70992, Value(0.7))}), listed({add(a2_70990, w_70991), y_70992})}), ({ const Value t153659 = K_70988; ({ const Value t153660[] = {({ const Value t153661 = K_70988; ({ const Value t153662[] = {({ const Value t153663 = K_70988; ({ const Value t153664[] = {get(get(K_70988, NM(192), SITE(103896)), NM(303), SITE(103897)), ({ const Value t153665 = get(K_70988, NM(192), SITE(103898)); ({ const Value t153666[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t153665, NM(297), SITE(103899), t153666, uint32_t(1)); }); }), Value(0.4)}; invoke(t153663, NM(264), SITE(103900), t153664, uint32_t(3)); }); }), get(get(K_70988, NM(192), SITE(103901)), NM(79), SITE(103902)), Value(0.2)}; invoke(t153661, NM(264), SITE(103903), t153662, uint32_t(3)); }); })}; invoke(t153659, NM(263), SITE(103904), t153660, uint32_t(1)); }); }), Value(false)}; invoke(t153657, NM(275), SITE(103905), t153658, uint32_t(3)); }); });
return undefined;
}
// function 72396
Value w11450(const Call& c) { (void)c;     const Value t154075 = listOf(c[0]); Value a2_71105 = element(t154075, 0.0); Value b_71106 = element(t154075, 1.0); 
return listed({Value((-num(a2_71105))), b_71106});
}
// banana 73564
Value w11528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71559 = c[0]; 
Value L3_71560 = Value(array()); double n3_71561 = 7.0;
{ double i_71562 = 0.0;
for (; (i_71562 < n3_71561); (i_71562 = (i_71562 + 1.0))) {
{
double a2_71563 = ({ double t155013 = ((-1.15) + ((2.3 * i_71562) / (n3_71561 - 1.0))); (t155013 + (0.2 * (num(({ const Value t155012[] = {s2_71559, Value(i_71562)}; call(G.hash_260, undefined, t155012, uint32_t(2)); })) - 0.5))); }); double r_71564 = (0.62 + (0.2 * num(({ const Value t155014[] = {s2_71559, Value(i_71562), Value(2.0)}; call(G.hash_260, undefined, t155014, uint32_t(3)); })))); double x_71565 = ((std::sin(a2_71563) * r_71564) * 0.8); double y_71566 = (0.28 + ((std::cos(a2_71563) * r_71564) * 0.86)); double w_71567 = 0.07;
(void)({ const Value t155015 = L3_71560; ({ const Value t155016[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_71565 * 0.5) - w_71567)), Value((0.26 + ((y_71566 - 0.22) * 0.62)))}), listed({Value(((x_71565 * 0.86) - (w_71567 * 0.4))), Value(y_71566)}), listed({Value(x_71565), Value((y_71566 - 0.1))}), listed({Value(((x_71565 * 0.8) + w_71567)), Value((y_71566 - 0.16))}), listed({Value(((x_71565 * 0.4) + w_71567)), Value((0.26 + ((y_71566 - 0.3) * 0.4)))})})}; invoke(t155015, NM(2), SITE(104648), t155016, uint32_t(1)); }); });
}
} }
return ({ const Value t155017[] = {L3_71560, listed({({ const Value t155018[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_2394, undefined, t155018, uint32_t(6)); }), ({ const Value t155019[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_2394, undefined, t155019, uint32_t(6)); })})}; call(G.many2_2393, undefined, t155017, uint32_t(2)); });
}
// spot 73700
Value w11572(const Call& c) { Globals& G = *now_; (void)c;     Value K_71675 = c[0]; Value X_71676 = c[1]; Value z_71677 = c[2]; Value t155167 = c[3]; if (t155167.undef()) t155167 = get(K_71675, NM(269), SITE(104686)); Value ink2_71678 = t155167; Value t155168 = c[4]; if (t155168.undef()) t155168 = Value(1.0); Value dir_71679 = t155168; Value y_71680 = c[5]; 
return ({ const Value t155169[] = {K_71675, ({ const Value t155170 = K_71675; ({ const Value t155171[] = {X_71676, z_71677}; invoke(t155170, NM(323), SITE(104687), t155171, uint32_t(2)); }); }), ({ const Value t155173 = y_71680; !t155173.none() ? t155173 : ({ const Value t155172[] = {K_71675, X_71676, z_71677}; call(G.floor5_2429, undefined, t155172, uint32_t(3)); }); }), Value(({ Value t155174 = get(K_71675, NM(202), SITE(104688)); (num(t155174) / num(add(z_71677, get(K_71675, NM(314), SITE(104689))))); })), ink2_71678, dir_71679}; call(G.pen4_2165, undefined, t155169, uint32_t(6)); });
}
// rhinos 74104
Value w11626(const Call& c) { Globals& G = *now_; (void)c;     Value K_71904 = c[0]; Value q2_71905 = c[1]; Value T5_71906 = c[2]; 
(void)({ Value t155508 = ({ const Value t155507[] = {T5_71906, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2437, undefined, t155507, uint32_t(4)); }); f2758(K_71904, q2_71905, T5_71906, TX(8096), t155508, 11.0, made(SHAPE(1784), {Value(1.4), Value(0.3)})); });
return undefined;
}
// function 74343
Value w11664(const Call& c) { (void)c;   const Value K_72095 = c.fn->held_()[0]; const Value q2_72096 = c.fn->held_()[1];   
(void)({ const Value t156100 = K_72095; ({ const Value t156101[] = {add(get(q2_72096, NM(78), SITE(105242)), Value(2.8)), get(q2_72096, NM(139), SITE(105243)), ({ Obj* t156102 = object(4); copyInto(t156102, ({ const Value t156103 = K_72095; ({ const Value t156104[] = {get(q2_72096, NM(141), SITE(105244))}; invoke(t156103, NM(379), SITE(105245), t156104, uint32_t(1)); }); })); t156102->put(NM(144), TX(1197)); t156102->put(NM(718), TX(1261)); t156102->put(NM(145), Value((-1.0))); Value{t156102}; })}; invoke(t156100, NM(157), SITE(105246), t156101, uint32_t(3)); }); });
return undefined;
}
// brassband 74360
Value w11667(const Call& c) { Globals& G = *now_; (void)c;     Value K_72113 = c[0]; Value q2_72114 = c[1]; Value T5_72115 = c[2]; 
{ double j_72118 = 0.0;
for (; (j_72118 < 5.0); (j_72118 = (j_72118 + 1.0))) {
(void)({ const Value t156140 = K_72113; ({ const Value t156141[] = {({ Value t156142 = get(q2_72114, NM(78), SITE(105267)); add(t156142, Value((j_72118 * 1.3))); }), get(q2_72114, NM(139), SITE(105268)), ({ Obj* t156143 = object(8); copyInto(t156143, ({ const Value t156144 = K_72113; ({ const Value t156145[] = {({ Value t156146 = get(q2_72114, NM(141), SITE(105269)); add(t156146, Value(j_72118)); })}; invoke(t156144, NM(379), SITE(105270), t156145, uint32_t(1)); }); })); t156143->put(NM(92), TX(8124)); t156143->put(NM(98), TX(7987)); t156143->put(NM(104), Value(1.0)); t156143->put(NM(105), TX(8124)); t156143->put(NM(58), TX(648)); t156143->put(NM(142), Value(({ double t156147 = (num(get(K_72113, NM(154), SITE(105271))) * 3.0); (t156147 + j_72118); }))); t156143->put(NM(145), Value(1.0)); Value{t156143}; })}; invoke(t156140, NM(157), SITE(105272), t156141, uint32_t(3)); }); });
} }
Value P15_72116 = ({ const Value t156148[] = {K_72113, add(get(q2_72114, NM(78), SITE(105273)), Value(6.6)), get(q2_72114, NM(139), SITE(105274)), get(T5_72115, NM(269), SITE(105275))}; call(G.spot_2430, undefined, t156148, uint32_t(4)); }); Value g_72117 = ({ const Value t156149 = K_72113; ({ const Value t156150[] = {({ const Value t156151 = K_72113; ({ const Value t156152[] = {({ const Value t156153 = get(K_72113, NM(192), SITE(105276)); ({ const Value t156154[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t156153, NM(297), SITE(105277), t156154, uint32_t(1)); }); }), get(get(K_72113, NM(192), SITE(105278)), NM(79), SITE(105279)), Value(0.1)}; invoke(t156151, NM(264), SITE(105280), t156152, uint32_t(3)); }); })}; invoke(t156149, NM(263), SITE(105281), t156150, uint32_t(1)); }); });
{ double j_72119 = 0.0;
for (; (j_72119 < 4.0); (j_72119 = (j_72119 + 1.0))) {
{
Value Q6_72120 = ({ const Value t156156[] = {K_72113, ({ Value t156157 = get(q2_72114, NM(78), SITE(105282)); add(t156157, Value((j_72119 * 1.3))); }), get(q2_72114, NM(139), SITE(105283)), get(T5_72115, NM(269), SITE(105284))}; call(G.spot_2430, undefined, t156156, uint32_t(4)); });
(void)({ const Value t156158 = Q6_72120; ({ const Value t156159[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_72117, Value(Jmax(1.6, (0.06 * num(get(Q6_72120, NM(265), SITE(105285))))))}; invoke(t156158, NM(276), SITE(105286), t156159, uint32_t(3)); }); });
(void)({ const Value t156160 = Q6_72120; ({ const Value t156161[] = {Value(0.62), Value(1.43), Value(0.12), g_72117, Value(true)}; invoke(t156160, NM(262), SITE(105287), t156161, uint32_t(5)); }); });
}
} }
(void)({ const Value t156162 = P15_72116; ({ const Value t156163[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t156164 = T5_72115; ({ const Value t156165[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t156164, NM(182), SITE(105288), t156165, uint32_t(1)); }); }), Value(true)}; invoke(t156162, NM(262), SITE(105289), t156163, uint32_t(5)); }); });
(void)({ const Value t156166 = K_72113; ({ const Value t156167[] = {add(get(q2_72114, NM(78), SITE(105290)), Value(6.1)), add(get(q2_72114, NM(139), SITE(105291)), Value(0.1)), ({ Obj* t156168 = object(4); copyInto(t156168, ({ const Value t156169 = K_72113; ({ const Value t156170[] = {add(get(q2_72114, NM(141), SITE(105292)), Value(9.0))}; invoke(t156169, NM(379), SITE(105293), t156170, uint32_t(1)); }); })); t156168->put(NM(92), TX(8124)); t156168->put(NM(98), TX(7987)); t156168->put(NM(142), Value((num(get(K_72113, NM(154), SITE(105294))) * 3.0))); Value{t156168}; })}; invoke(t156166, NM(157), SITE(105295), t156167, uint32_t(3)); }); });
return undefined;
}
// airstrip 75262
Value w11765(const Call& c) { Globals& G = *now_; (void)c;     Value K_72692 = c[0]; Value i_72693 = c[1]; Value T5_72694 = c[2]; 
if (!truthy(({ const Value t158008[] = {K_72692, i_72693, Value((-30.0)), Value(30.0)}; call(G.wide2_2457, undefined, t158008, uint32_t(4)); }))) {
return undefined;
}
Value P15_72695 = ({ const Value t158009[] = {K_72692, i_72693, T5_72694, Value((-4.0))}; call(G.at6_2456, undefined, t158009, uint32_t(4)); }); Value w_72696 = ({ const Value t158010 = T5_72694; ({ const Value t158011[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t158010, NM(270), SITE(106551), t158011, uint32_t(1)); }); }); Value r_72697 = ({ const Value t158012 = T5_72694; ({ const Value t158013[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t158012, NM(270), SITE(106552), t158013, uint32_t(1)); }); });
(void)({ const Value t158014 = P15_72695; ({ const Value t158015[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T5_72694, NM(49), SITE(106553)), Value(1.4)}; invoke(t158014, NM(276), SITE(106554), t158015, uint32_t(3)); }); });
for (Walk t158016(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t158016.next();) { const Value t158017 = listOf(t158016.now()); Value a2_72699 = element(t158017, 0.0); Value b_72700 = element(t158017, 1.0);
(void)({ const Value t158018 = P15_72695; ({ const Value t158019[] = {a2_72699, b_72700, Value(0.3), ({ const Value t158020 = T5_72694; ({ const Value t158021[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t158020, NM(270), SITE(106555), t158021, uint32_t(1)); }); }), Value(true)}; invoke(t158018, NM(262), SITE(106556), t158019, uint32_t(5)); }); });
}
(void)({ const Value t158022 = P15_72695; ({ const Value t158023[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_72696}; invoke(t158022, NM(275), SITE(106557), t158023, uint32_t(2)); }); });
(void)({ const Value t158024 = P15_72695; ({ const Value t158025[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t158026 = T5_72694; ({ const Value t158027[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t158026, NM(270), SITE(106558), t158027, uint32_t(1)); }); })}; invoke(t158024, NM(275), SITE(106559), t158025, uint32_t(2)); }); });
(void)({ const Value t158028 = P15_72695; ({ const Value t158029[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_72697}; invoke(t158028, NM(275), SITE(106560), t158029, uint32_t(2)); }); });
(void)({ const Value t158030 = P15_72695; ({ const Value t158031[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T5_72694, NM(49), SITE(106561)), Value(1.4)}; invoke(t158030, NM(276), SITE(106562), t158031, uint32_t(3)); }); });
(void)({ const Value t158032 = P15_72695; ({ const Value t158033[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T5_72694, NM(49), SITE(106563)), Value(1.2)}; invoke(t158032, NM(276), SITE(106564), t158033, uint32_t(3)); }); });
double s2_72698 = ({ double t158035 = Jsign(({ const double t158034 = (-num(get(get(K_72692, NM(151), SITE(106565)), NM(302), SITE(106566)))); truthy(t158034) ? t158034 : 1.0; })); (t158035 * Jmin(1.0, (num(get(get(K_72692, NM(151), SITE(106567)), NM(345), SITE(106568))) / 7.0))); });
(void)({ const Value t158036 = P15_72695; ({ const Value t158037[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_72698))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_72698)))))}), listed({Value((14.0 + (2.8 * s2_72698))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_72698)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t158038 = T5_72694; ({ const Value t158039[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t158038, NM(270), SITE(106569), t158039, uint32_t(1)); }); })}; invoke(t158036, NM(275), SITE(106570), t158037, uint32_t(2)); }); });
(void)({ const Value t158040[] = {K_72692, P15_72695, get(T5_72694, NM(270), SITE(106571)), get(i_72693, NM(137), SITE(106572)), made(SHAPE(1818), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_6782, undefined, t158040, uint32_t(5)); });
return undefined;
}
// roof 75753
Value w11782(const Call& c) { Globals& G = *now_; (void)c;     Value K_72789 = c[0]; Value i_72790 = c[1]; Value B13_72791 = c[2]; Value T5_72792 = c[3]; Value box10_72793 = c[4]; 
Value k_72794 = ({ const Value t158327[] = {i_72790}; call(G.look2_2469, undefined, t158327, uint32_t(1)); });
if (equal(k_72794, TX(144))) {
{
(void)({ const Value t158328 = G.SIDE2_662; ({ const Value t158329[] = {K_72789, i_72790, B13_72791, T5_72792, box10_72793}; invoke(t158328, NM(2279), SITE(106751), t158329, uint32_t(5)); }); });
return undefined;
}
}
Value P15_72795 = ({ const Value t158330[] = {K_72789, ({ const Value t158331 = B13_72791; ({ const Value t158332[] = {Value(0.0)}; invoke(t158331, NM(114), SITE(106752), t158332, uint32_t(1)); }); }), ({ const Value t158333 = B13_72791; ({ const Value t158334[] = {Value(0.0)}; invoke(t158333, NM(271), SITE(106753), t158334, uint32_t(1)); }); }), get(B13_72791, NM(265), SITE(106754)), get(T5_72792, NM(269), SITE(106755))}; call(G.pen4_2165, undefined, t158330, uint32_t(5)); }); Value F7_72796 = ({ const Value t158335[] = {Value(22.0)}; call(box10_72793, undefined, t158335, uint32_t(1)); }); double y_72797 = 4.5; const Value t158336 = K_72789; needObject(t158336); Value c2_72799 = get(t158336, NM(160), SITE(106756)); Value L3_72800 = get(t158336, NM(192), SITE(106757));
if (equal(k_72794, TX(978))) {
{
Value wood4_72807 = f11783(listed({Value(116.0), Value(86.0), Value(64.0)}), K_72789, T5_72792);
(void)f11785(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_72799, B13_72791, y_72797, F7_72796, K_72789, T5_72792, L3_72800);
for (Walk t158337(listed({Value((-11.5)), Value(11.5)})); t158337.next();) { Value a2_72809 = t158337.now();
(void)({ const Value t158338 = P15_72795; ({ const Value t158339[] = {Value((num(a2_72809) - 0.2)), Value(0.0), Value(0.4), Value(y_72797), wood4_72807}; invoke(t158338, NM(113), SITE(106758), t158339, uint32_t(5)); }); });
}
Value l_72808 = listed({listed({Value((-13.6)), Value((y_72797 - 0.35))}), listed({Value((-8.6)), Value((y_72797 + 2.6))}), listed({Value(0.0), Value((y_72797 + 3.5))}), listed({Value(8.6), Value((y_72797 + 2.6))}), listed({Value(13.6), Value((y_72797 - 0.35))})});
{ double e_72810 = 0.0;
for (; (e_72810 <= 26.0); (e_72810 = (e_72810 + 1.0))) {
(void)({ const Value t158341 = l_72808; ({ const Value t158342[] = {listed({Value((13.2 - (e_72810 * 1.02))), Value(((y_72797 - 0.1) - (truthy(double(i32(e_72810) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t158341, NM(2), SITE(106759), t158342, uint32_t(1)); }); });
} }
(void)({ const Value t158343 = P15_72795; ({ const Value t158344[] = {l_72808, f11783(listed({Value(176.0), Value(146.0), Value(96.0)}), K_72789, T5_72792)}; invoke(t158343, NM(275), SITE(106760), t158344, uint32_t(2)); }); });
(void)({ const Value t158345 = P15_72795; ({ const Value t158346[] = {({ const Value t158347 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t158348[] = {Value(function(w11786, "", 1, {Value(y_72797)}, 2))}; invoke(t158347, NM(16), SITE(106761), t158348, uint32_t(1)); }); }), ({ const Value t158349 = K_72789; ({ const Value t158350[] = {G.BLACK9_2426, Value(0.15)}; invoke(t158349, NM(263), SITE(106762), t158350, uint32_t(2)); }); }), Value(0.8)}; invoke(t158345, NM(276), SITE(106763), t158346, uint32_t(3)); }); });
(void)({ const Value t158351 = P15_72795; ({ const Value t158352[] = {listed({listed({Value((-3.0)), Value((y_72797 + 3.1))}), listed({Value((-2.6)), Value((y_72797 + 3.7))}), listed({Value(2.6), Value((y_72797 + 3.7))}), listed({Value(3.0), Value((y_72797 + 3.1))})}), f11783(listed({Value(134.0), Value(104.0), Value(70.0)}), K_72789, T5_72792)}; invoke(t158351, NM(275), SITE(106764), t158352, uint32_t(2)); }); });
}
} else {
if (equal(k_72794, TX(1882))) {
{
(void)f11785(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_72799, B13_72791, y_72797, F7_72796, K_72789, T5_72792, L3_72800);
for (Walk t158353(listed({Value((-11.5)), Value(11.5)})); t158353.next();) { Value a2_72813 = t158353.now();
(void)({ const Value t158354 = P15_72795; ({ const Value t158355[] = {Value((num(a2_72813) - 0.16)), Value(0.0), Value(0.32), Value(y_72797), f11783(listed({Value(214.0), Value(206.0), Value(186.0)}), K_72789, T5_72792)}; invoke(t158354, NM(113), SITE(106765), t158355, uint32_t(5)); }); });
}
(void)({ const Value t158356 = P15_72795; ({ const Value t158357[] = {listed({listed({Value((-13.4)), Value((y_72797 - 0.1))}), listed({Value((-12.2)), Value((y_72797 + 1.5))}), listed({Value(12.2), Value((y_72797 + 1.5))}), listed({Value(13.4), Value((y_72797 - 0.1))})}), f11783(listed({Value(150.0), Value(82.0), Value(62.0)}), K_72789, T5_72792)}; invoke(t158356, NM(275), SITE(106766), t158357, uint32_t(2)); }); });
Value l_72812 = Value(array());
{ double a2_72814 = (-12.6);
for (; (a2_72814 < 12.8); (void)(a2_72814 = (a2_72814 + 0.9))) {
(void)({ const Value t158359 = l_72812; ({ const Value t158360[] = {listed({listed({Value((a2_72814 * 1.03)), Value(y_72797)}), listed({Value((a2_72814 * 0.95)), Value((y_72797 + 1.45))})})}; invoke(t158359, NM(2), SITE(106767), t158360, uint32_t(1)); }); });
} }
(void)({ const Value t158361 = P15_72795; ({ const Value t158362[] = {l_72812, ({ const Value t158363 = K_72789; ({ const Value t158364[] = {G.BLACK9_2426, Value(0.16)}; invoke(t158363, NM(263), SITE(106768), t158364, uint32_t(2)); }); }), Value(0.7)}; invoke(t158361, NM(276), SITE(106769), t158362, uint32_t(3)); }); });
}
} else {
{
Value w_72815 = f11783(listed({Value(232.0), Value(224.0), Value(202.0)}), K_72789, T5_72792); const Value t158366 = listOf(({ const Value t158365[] = {get(K_72789, NM(150), SITE(106770)), get(i_72790, NM(78), SITE(106771))}; call(G.bandsOf_648, undefined, t158365, uint32_t(2)); })); Value c0_72816 = element(t158366, 0.0); Value c1_72817 = element(t158366, 1.0);
for (Walk t158367(listed({Value((-11.5)), Value(11.5)})); t158367.next();) { Value a2_72820 = t158367.now();
{
(void)({ const Value t158368 = P15_72795; ({ const Value t158369[] = {Value((num(a2_72820) - 0.3)), Value(0.0), Value(0.6), Value(y_72797), w_72815}; invoke(t158368, NM(113), SITE(106772), t158369, uint32_t(5)); }); });
(void)({ const Value t158370 = P15_72795; ({ const Value t158371[] = {Value((num(a2_72820) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f11783(c0_72816, K_72789, T5_72792), Value(false)}; invoke(t158370, NM(113), SITE(106773), t158371, uint32_t(6)); }); });
}
}
(void)f11785(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_72799, B13_72791, y_72797, F7_72796, K_72789, T5_72792, L3_72800);
(void)({ const Value t158372 = P15_72795; ({ const Value t158373[] = {Value((-13.5)), Value((y_72797 - 0.1)), Value(27.0), Value(1.35), w_72815}; invoke(t158372, NM(113), SITE(106774), t158373, uint32_t(5)); }); });
(void)({ const Value t158374 = P15_72795; ({ const Value t158375[] = {Value((-13.5)), Value((y_72797 - 0.1)), Value(27.0), Value(0.26), f11783(c0_72816, K_72789, T5_72792), Value(false)}; invoke(t158374, NM(113), SITE(106775), t158375, uint32_t(6)); }); });
(void)({ const Value t158376 = P15_72795; ({ const Value t158377[] = {Value((-13.5)), Value((y_72797 + 1.07)), Value(27.0), Value(0.18), f11783(c1_72817, K_72789, T5_72792), Value(false)}; invoke(t158376, NM(113), SITE(106776), t158377, uint32_t(6)); }); });
Value fuel2_72818 = ({ const Value t158379 = ({ const Value t158378[] = {get(K_72789, NM(150), SITE(106777)), get(i_72790, NM(78), SITE(106778)), TX(41)}; call(G.wordAt_343, undefined, t158378, uint32_t(3)); }); truthy(t158379) ? t158379 : TX(8167); }); double wd_72819 = Jmax(5.0, ((num(({ const Value t158380[] = {fuel2_72818}; call(G.wideOf_351, undefined, t158380, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_72821 = 0.0;
for (; (e_72821 < 18.0); (e_72821 = (e_72821 + 1.0))) {
{
double a2_72822 = ((-13.5) + (1.5 * e_72821));
if ((std::fabs((a2_72822 + 0.75)) > ((wd_72819 / 2.0) + 0.6))) {
(void)({ const Value t158382 = P15_72795; ({ const Value t158383[] = {listed({listed({Value(a2_72822), Value((y_72797 + 0.28))}), listed({Value((a2_72822 + 0.75)), Value((y_72797 + 0.98))}), listed({Value((a2_72822 + 1.5)), Value((y_72797 + 0.28))})}), f11783(({ Value t158384 = listed({c1_72817, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_72816}); element(t158384, Jmod(e_72821, 3.0)); }), K_72789, T5_72792), Value(false)}; invoke(t158382, NM(275), SITE(106779), t158383, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t158385 = P15_72795; ({ const Value t158386[] = {Value(((-wd_72819) / 2.0)), Value((y_72797 + 0.28)), Value(wd_72819), Value(0.94), w_72815}; invoke(t158385, NM(113), SITE(106780), t158386, uint32_t(5)); }); });
(void)({ const Value t158387 = P15_72795; ({ const Value t158388[] = {fuel2_72818, Value(0.0), Value((y_72797 + 0.5)), ({ const Value t158389[] = {fuel2_72818, Value((wd_72819 - 0.8)), Value(0.72)}; call(G.fitOf_352, undefined, t158389, uint32_t(3)); }), ({ const Value t158390 = K_72789; ({ const Value t158391[] = {({ const Value t158392 = K_72789; ({ const Value t158393[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM12_2425, Value((0.5 * num(get(L3_72800, NM(224), SITE(106781)))))}; invoke(t158392, NM(264), SITE(106782), t158393, uint32_t(3)); }); }), Value(0.96)}; invoke(t158390, NM(263), SITE(106783), t158391, uint32_t(2)); }); })}; invoke(t158387, NM(39), SITE(106784), t158388, uint32_t(5)); }); });
}
}
}
if (less(get(L3_72800, NM(224), SITE(106785)), Value(0.01), 1)) {
for (Walk t158394(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t158394.next();) { Value a2_72823 = t158394.now();
(void)({ const Value t158395[] = {K_72789, ({ const Value t158396 = P15_72795; ({ const Value t158397[] = {a2_72823}; invoke(t158396, NM(114), SITE(106786), t158397, uint32_t(1)); }); }), ({ const Value t158398 = P15_72795; ({ const Value t158399[] = {Value((y_72797 - 0.3))}; invoke(t158398, NM(271), SITE(106787), t158399, uint32_t(1)); }); }), Value((5.0 * num(get(B13_72791, NM(265), SITE(106788))))), G.WARM12_2425, Value((0.34 * num(get(L3_72800, NM(224), SITE(106789)))))}; call(G.glow2_2166, undefined, t158395, uint32_t(6)); });
}
}
return undefined;
}
// function 76059
Value w11830(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72948 = c.fn->held_()[0]; const Value P15_72949 = c.fn->held_()[1]; const Value mat5_72950 = c.fn->held_()[2];   
{ double e_72951 = 0.0;
for (; (e_72951 < 6.0); (e_72951 = (e_72951 + 1.0))) {
(void)({ double t158739 = ((-1.7) + (e_72951 * 0.68)); Value t158740 = ({ Value t158738 = G.GRAIN2_2488; element(t158738, Jmod(double(i32(num(({ double t158737 = e_72951; add(Value(t158737), get(S37_72948, NM(141), SITE(106999))); }))) & i32(7.0)), 5.0)); }); f2825(S37_72948, t158739, t158740, 0.62, (0.5 + (0.14 * double(i32(e_72951) & i32(1.0))))); });
} }
(void)({ const Value t158741 = P15_72949; ({ const Value t158742[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t158743[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_72950, undefined, t158743, uint32_t(1)); })}; invoke(t158741, NM(113), SITE(107000), t158742, uint32_t(5)); }); });
return undefined;
}
// kiosk 76155
Value w11844(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72996 = c[0]; 
const Value t158871 = S37_72996; needObject(t158871); Value P15_72997 = get(t158871, NM(794), SITE(107090)); Value mat5_72998 = get(t158871, NM(270), SITE(107091)); Value K_72999 = get(t158871, NM(1130), SITE(107092)); Value q2_73000 = ({ Value t158872 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t158872, double(i32(num(get(S37_72996, NM(141), SITE(107093)))) & i32(3.0))); }); double w_73001 = 2.3;
(void)({ const Value t158873 = P15_72997; ({ const Value t158874[] = {Value(((-w_73001) / 2.0)), Value(0.08), Value(w_73001), Value(2.3), ({ const Value t158875[] = {q2_73000}; call(mat5_72998, undefined, t158875, uint32_t(1)); })}; invoke(t158873, NM(113), SITE(107094), t158874, uint32_t(5)); }); });
(void)({ const Value t158876 = P15_72997; ({ const Value t158877[] = {Value((((-w_73001) / 2.0) + 0.25)), Value(1.0), Value((w_73001 - 0.5)), Value(0.85), ({ const Value t158878 = K_72999; ({ const Value t158879[] = {({ const Value t158880 = K_72999; ({ const Value t158881[] = {({ const Value t158882 = get(K_72999, NM(192), SITE(107095)); ({ const Value t158883[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t158882, NM(297), SITE(107096), t158883, uint32_t(1)); }); }), G.WARM13_2473, Value(({ double t158884 = (0.75 * num(get(S37_72996, NM(225), SITE(107097)))); (t158884 * (0.3 + (0.7 * num(get(S37_72996, NM(581), SITE(107098)))))); }))}; invoke(t158880, NM(264), SITE(107099), t158881, uint32_t(3)); }); })}; invoke(t158878, NM(263), SITE(107100), t158879, uint32_t(1)); }); })}; invoke(t158876, NM(113), SITE(107101), t158877, uint32_t(5)); }); });
(void)({ const Value t158885 = P15_72997; ({ const Value t158886[] = {listed({listed({Value((((-w_73001) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_73001) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_73001 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_73001 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t158887[] = {({ const Value t158888 = q2_73000; ({ const Value t158889[] = {Value(function(w11845, "", 1, {}, 2))}; invoke(t158888, NM(16), SITE(107102), t158889, uint32_t(1)); }); })}; call(mat5_72998, undefined, t158887, uint32_t(1)); })}; invoke(t158885, NM(275), SITE(107103), t158886, uint32_t(2)); }); });
(void)({ const Value t158890 = P15_72997; ({ const Value t158891[] = {Value((((-w_73001) / 2.0) - 0.1)), Value(2.36), Value((w_73001 + 0.2)), Value(0.5), ({ const Value t158892[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_72998, undefined, t158892, uint32_t(1)); })}; invoke(t158890, NM(113), SITE(107104), t158891, uint32_t(5)); }); });
(void)({ const Value t158893 = P15_72997; ({ const Value t158894[] = {(less(({ const Value t158895 = S37_72996; ({ const Value t158896[] = {Value(5.0)}; invoke(t158895, NM(158), SITE(107105), t158896, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8169) : TX(8170)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t158897 = K_72999; ({ const Value t158898[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t158897, NM(263), SITE(107106), t158898, uint32_t(2)); }); })}; invoke(t158893, NM(39), SITE(107107), t158894, uint32_t(5)); }); });
if (truthy(get(S37_72996, NM(34), SITE(107108)))) {
(void)({ const Value t158899 = P15_72997; ({ const Value t158900[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t158901[] = {S37_72996, Value(0.2)}; call(G.K__2483, undefined, t158901, uint32_t(2)); }), Value(0.7)}; invoke(t158899, NM(276), SITE(107109), t158900, uint32_t(3)); }); });
}
(void)({ const Value t158902 = S37_72996; ({ const Value t158903[] = {Value(function(w11846, "", 0, {K_72999, S37_72996}, 2))}; invoke(t158902, NM(585), SITE(107110), t158903, uint32_t(1)); }); });
(void)({ const Value t158904[] = {S37_72996, Value(2.1), q2_73000, made(SHAPE(1180), {Value(1.1)})}; call(G.sunshade_6803, undefined, t158904, uint32_t(4)); });
(void)({ const Value t158905 = S37_72996; ({ const Value t158906[] = {Value(0.0), Value(1.8)}; invoke(t158905, NM(1584), SITE(107111), t158906, uint32_t(2)); }); });
return undefined;
}
// grill 76184
Value w11849(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73011 = c[0]; 
const Value t158938 = S37_73011; needObject(t158938); Value P15_73012 = get(t158938, NM(794), SITE(107130)); Value mat5_73013 = get(t158938, NM(270), SITE(107131)); Value K_73014 = get(t158938, NM(1130), SITE(107132));
(void)({ const Value t158939[] = {S37_73011, Value(0.3), ({ const Value t158940 = S37_73011; ({ const Value t158941[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158940, NM(1063), SITE(107133), t158941, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t158939, uint32_t(3)); });
(void)({ const Value t158942 = P15_73012; ({ const Value t158943[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t158944[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_73013, undefined, t158944, uint32_t(1)); })}; invoke(t158942, NM(113), SITE(107134), t158943, uint32_t(5)); }); });
(void)({ const Value t158945 = P15_73012; ({ const Value t158946[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_73011, NM(269), SITE(107135)), Value(1.3)}; invoke(t158945, NM(276), SITE(107136), t158946, uint32_t(3)); }); });
(void)({ const Value t158947 = S37_73011; ({ const Value t158948[] = {Value(function(w11850, "", 0, {P15_73012, K_73014, S37_73011, mat5_73013}, 2))}; invoke(t158947, NM(585), SITE(107137), t158948, uint32_t(1)); }); });
(void)f2827(S37_73011, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_73011, NM(225), SITE(107138)), Value(0.03), 1)) {
(void)({ const Value t158949[] = {K_73014, ({ const Value t158950 = P15_73012; ({ const Value t158951[] = {Value(0.0)}; invoke(t158950, NM(114), SITE(107139), t158951, uint32_t(1)); }); }), ({ const Value t158952 = P15_73012; ({ const Value t158953[] = {Value(0.9)}; invoke(t158952, NM(271), SITE(107140), t158953, uint32_t(1)); }); }), Value((3.6 * num(get(S37_73011, NM(265), SITE(107141))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_73011, NM(225), SITE(107142)))))}; call(G.glow2_2166, undefined, t158949, uint32_t(6)); });
}
(void)({ const Value t158954 = S37_73011; ({ const Value t158955[] = {Value((-1.5)), made(SHAPE(1827), {Value(0.2), TX(951), Value(1.0), Value(1.0)})}; invoke(t158954, NM(157), SITE(107143), t158955, uint32_t(2)); }); });
(void)({ const Value t158956[] = {S37_73011, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2492, undefined, t158956, uint32_t(2)); });
(void)({ const Value t158957 = S37_73011; ({ const Value t158958[] = {Value(0.3), Value(1.9)}; invoke(t158957, NM(1584), SITE(107144), t158958, uint32_t(2)); }); });
return undefined;
}
// foot4 77473
Value w11960(const Call& c) { (void)c;     Value K_73463 = c[0]; Value X_73464 = c[1]; Value z_73465 = c[2]; 
return listed({({ const Value t159934 = K_73463; ({ const Value t159935[] = {X_73464, z_73465}; invoke(t159934, NM(323), SITE(107641), t159935, uint32_t(2)); }); }), ({ Value t159942 = ({ const Value t159936 = K_73463; ({ const Value t159937[] = {(less(z_73465, Value(52.0), 0) ? ({ const Value t159938 = get(K_73463, NM(150), SITE(107642)); ({ const Value t159939[] = {X_73464}; invoke(t159938, NM(42), SITE(107643), t159939, uint32_t(1)); }); }) : ({ const Value t159940 = get(K_73463, NM(79), SITE(107644)); ({ const Value t159941[] = {X_73464, z_73465}; invoke(t159940, NM(54), SITE(107645), t159941, uint32_t(2)); }); })), z_73465}; invoke(t159936, NM(324), SITE(107646), t159937, uint32_t(2)); }); }); add(t159942, Value((less(z_73465, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t159943 = get(K_73463, NM(202), SITE(107647)); (num(t159943) / num(add(z_73465, get(K_73463, NM(314), SITE(107648))))); }))});
}
// nets 77862
Value w11990(const Call& c) { Globals& G = *now_; (void)c;     Value K_73748 = c[0]; Value i_73749 = c[1]; Value T5_73750 = c[2]; 
const Value t160780 = T5_73750; needObject(t160780); Value r_73751 = get(t160780, NM(158), SITE(108183)); Value lev_73752 = ({ const Value t160787 = ({ Value t160782; t160782 = ({ const Value t160786 = get(({ Value t160785 = get(K_73748, NM(400), SITE(108184)); element(t160785, get(({ const Value t160783 = get(K_73748, NM(150), SITE(108185)); ({ const Value t160784[] = {get(i_73749, NM(78), SITE(108186)), Value(12.0)}; invoke(t160783, NM(54), SITE(108187), t160784, uint32_t(2)); }); }), NM(404), SITE(108188))); }), NM(448), SITE(108189)); if (t160786.none()) goto L160781; get(t160786, NM(449), SITE(108190)); }); L160781: t160782; }); !t160787.none() ? t160787 : Value(0.0); }); Value y_73753 = ({ const Value t160788 = K_73748; ({ const Value t160789[] = {lev_73752, get(i_73749, NM(139), SITE(108191))}; invoke(t160788, NM(324), SITE(108192), t160789, uint32_t(2)); }); }); const Value t160790 = K_73748; needObject(t160790); Value c2_73754 = get(t160790, NM(160), SITE(108193)); Value css12_73755 = get(t160790, NM(263), SITE(108194)); Value L3_73756 = get(t160790, NM(192), SITE(108195));
{ double j_73757 = 0.0;
for (; (j_73757 < 2.0); (j_73757 = (j_73757 + 1.0))) {
{
Value P15_73758 = ({ const Value t160792[] = {K_73748, ({ Value t160794 = get(T5_73750, NM(114), SITE(108196)); add(t160794, Value(({ double t160793 = (j_73757 * 26.0); (t160793 * num(get(T5_73750, NM(265), SITE(108197)))); }))); }), y_73753, get(T5_73750, NM(265), SITE(108198)), get(T5_73750, NM(49), SITE(108199)), Value((truthy(j_73757) ? (-1.0) : 1.0))}; call(G.pen5_2513, undefined, t160792, uint32_t(6)); }); double lift6_73759 = (0.5 + (0.5 * std::sin(({ double t160797 = ({ double t160796 = (num(get(K_73748, NM(154), SITE(108200))) * 0.13); (t160796 + (num(({ const Value t160795[] = {Value(1.0)}; call(r_73751, undefined, t160795, uint32_t(1)); })) * 6.0)); }); (t160797 + (j_73757 * 2.0)); })))); double h4_73760 = (0.4 + (5.4 * num(({ const Value t160798[] = {Value(lift6_73759), Value(0.2), Value(0.8)}; call(G.ease_259, undefined, t160798, uint32_t(3)); })))); Value wood4_73761 = ({ const Value t160799 = T5_73750; ({ const Value t160800[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t160799, NM(270), SITE(108201), t160800, uint32_t(1)); }); });
(void)({ const double t160801 = 0.9; set(c2_73754, NM(183), Value(t160801), SITE(108202)); t160801; });
(void)({ const Value t160802 = P15_73758; ({ const Value t160803[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_73760 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_73761, Value(Jmax(1.1, (0.2 * num(get(T5_73750, NM(265), SITE(108203))))))}; invoke(t160802, NM(276), SITE(108204), t160803, uint32_t(3)); }); });
(void)({ const Value t160804 = P15_73758; ({ const Value t160805[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_73761}; invoke(t160804, NM(113), SITE(108205), t160805, uint32_t(5)); }); });
(void)({ const Value t160806 = P15_73758; ({ const Value t160807[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t160808 = T5_73750; ({ const Value t160809[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t160808, NM(270), SITE(108206), t160809, uint32_t(1)); }); })}; invoke(t160806, NM(275), SITE(108207), t160807, uint32_t(2)); }); });
(void)({ const Value t160810 = P15_73758; ({ const Value t160811[] = {listed({listed({Value((-6.4)), Value((h4_73760 + 1.0))}), listed({Value((-4.0)), Value((h4_73760 + 5.4)), Value(0.0), Value((h4_73760 + 6.0))}), listed({Value(4.0), Value((h4_73760 + 5.4)), Value(6.4), Value((h4_73760 + 1.0))})}), null, wood4_73761}; invoke(t160810, NM(513), SITE(108208), t160811, uint32_t(3)); }); });
(void)({ const Value t160812 = P15_73758; ({ const Value t160813[] = {listed({listed({Value((-4.0)), Value((h4_73760 + 1.6))}), listed({Value((-2.0)), Value((h4_73760 + 5.0)), Value(0.0), Value((h4_73760 + 6.0))}), listed({Value(2.0), Value((h4_73760 + 5.0)), Value(4.0), Value((h4_73760 + 1.6))})}), null, wood4_73761}; invoke(t160812, NM(513), SITE(108209), t160813, uint32_t(3)); }); });
(void)({ const Value t160814 = P15_73758; ({ const Value t160815[] = {listed({listed({Value((-6.4)), Value((h4_73760 + 1.0))}), listed({Value(0.0), Value((h4_73760 - 2.4)), Value(6.4), Value((h4_73760 + 1.0))}), listed({Value(0.0), Value((h4_73760 + 0.4)), Value((-6.4)), Value((h4_73760 + 1.0))})}), ({ const Value t160816[] = {({ const Value t160817 = K_73748; ({ const Value t160818[] = {get(L3_73756, NM(303), SITE(108210)), get(L3_73756, NM(49), SITE(108211)), Value(0.3)}; invoke(t160817, NM(264), SITE(108212), t160818, uint32_t(3)); }); }), Value(0.28)}; call(css12_73755, undefined, t160816, uint32_t(2)); })}; invoke(t160814, NM(513), SITE(108213), t160815, uint32_t(2)); }); });
if (less(get(T5_73750, NM(265), SITE(108214)), Value(1.6), 1)) {
{
Value l_73762 = Value(array());
{ double e_73763 = 1.0;
for (; (e_73763 < 8.0); (e_73763 = (e_73763 + 1.0))) {
(void)({ const Value t160820 = l_73762; ({ const Value t160821[] = {listed({listed({Value(((-6.4) + (e_73763 * 1.6))), Value(((h4_73760 + 0.8) - (std::sin(((e_73763 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_73763 * 1.6))), Value(((h4_73760 + 1.0) - (std::sin(((e_73763 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t160820, NM(2), SITE(108215), t160821, uint32_t(1)); }); });
} }
(void)({ const Value t160822 = P15_73758; ({ const Value t160823[] = {l_73762, ({ const Value t160824[] = {get(K_73748, NM(49), SITE(108216)), Value(0.3)}; call(css12_73755, undefined, t160824, uint32_t(2)); }), Value(0.6)}; invoke(t160822, NM(276), SITE(108217), t160823, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 78099
Value w12005(const Call& c) { (void)c;   const Value K_73911 = c.fn->held_()[0]; const Value i_73912 = c.fn->held_()[1];  Value X_73926 = c[0]; 
return ({ const Value t161374 = get(K_73911, NM(79), SITE(108585)); ({ const Value t161375[] = {X_73926, Value((num(get(i_73912, NM(139), SITE(108586))) - 2.0))}; invoke(t161374, NM(54), SITE(108587), t161375, uint32_t(2)); }); });
}
// buffalo 78433
Value w12033(const Call& c) { Globals& G = *now_; (void)c;     Value K_74183 = c[0]; Value q2_74184 = c[1]; Value T5_74185 = c[2]; 
const Value t162113 = T5_74185; needObject(t162113); Value r_74186 = get(t162113, NM(158), SITE(109076)); double n3_74187 = (1.0 + double(i32((num(({ const Value t162114[] = {Value(1.0)}; call(r_74186, undefined, t162114, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_74188 = 0.0;
for (; (j_74188 < 3.0); (j_74188 = (j_74188 + 1.0))) {
if (less(({ const Value t162116[] = {Value((12.0 + j_74188))}; call(r_74186, undefined, t162116, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t162117 = K_74183; ({ const Value t162118[] = {TX(8201), ({ double t162121 = ({ double t162119 = (num(get(q2_74184, NM(78), SITE(109077))) - 6.0); (t162119 + (j_74188 * 4.0)); }); add(Value(t162121), ({ const Value t162120[] = {Value((15.0 + j_74188))}; call(r_74186, undefined, t162120, uint32_t(1)); })); }), add(get(q2_74184, NM(139), SITE(109078)), Value(1.0)), made(SHAPE(1688), {Value((truthy(double(i32(j_74188) & i32(1.0))) ? 1.0 : (-1.0))), TX(8202)})}; invoke(t162117, NM(1087), SITE(109079), t162118, uint32_t(4)); }); });
}
} }
{ double j_74189 = 0.0;
for (; (j_74189 < n3_74187); (j_74189 = (j_74189 + 1.0))) {
{
Value X_74190 = ({ Value t162125 = ({ Value t162123 = get(q2_74184, NM(78), SITE(109080)); add(t162123, Value(((j_74189 - (n3_74187 / 2.0)) * 4.4))); }); add(t162125, Value((2.0 * num(({ const Value t162124[] = {Value((3.0 + j_74189))}; call(r_74186, undefined, t162124, uint32_t(1)); }))))); }); double dir_74191 = (less(({ const Value t162126[] = {Value((6.0 + j_74189))}; call(r_74186, undefined, t162126, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t162127 = K_74183; ({ const Value t162128[] = {TX(1437), X_74190, get(q2_74184, NM(139), SITE(109081)), made(SHAPE(1839), {Value(dir_74191), ({ const Value t162129[] = {Value(std::sin(({ double t162132 = ({ double t162130 = (num(get(K_74183, NM(154), SITE(109082))) * 0.13); (t162130 + (j_74189 * 2.0)); }); (t162132 + (num(({ const Value t162131[] = {Value(2.0)}; call(r_74186, undefined, t162131, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_259, undefined, t162129, uint32_t(3)); }), ((Jmod(j_74189, 3.0) == 2.0) ? TX(8203) : TX(7603)), Value(({ double t162133 = (num(get(K_74183, NM(154), SITE(109083))) * 1.4); (t162133 + j_74189); })), TX(8204)})}; invoke(t162127, NM(1087), SITE(109084), t162128, uint32_t(4)); }); });
if ((!truthy(j_74189) && less(({ const Value t162134[] = {Value(9.0)}; call(r_74186, undefined, t162134, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t162136 = listOf(({ const Value t162135[] = {K_74183, X_74190, get(q2_74184, NM(139), SITE(109085))}; call(G.foot4_2560, undefined, t162135, uint32_t(3)); })); Value x_74192 = element(t162136, 0.0); Value y_74193 = element(t162136, 1.0); Value m3_74194 = element(t162136, 2.0); Value P15_74195 = ({ const Value t162137[] = {K_74183, x_74192, y_74193, m3_74194, get(T5_74185, NM(269), SITE(109086)), Value(dir_74191)}; call(G.pen5_2513, undefined, t162137, uint32_t(6)); });
if (less(m3_74194, Value(3.0), 1)) {
{
(void)({ const Value t162138 = P15_74195; ({ const Value t162139[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t162140 = T5_74185; ({ const Value t162141[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t162140, NM(182), SITE(109087), t162141, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_74194))))}; invoke(t162138, NM(276), SITE(109088), t162139, uint32_t(3)); }); });
(void)({ const Value t162142 = P15_74195; ({ const Value t162143[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t162144 = T5_74185; ({ const Value t162145[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t162144, NM(182), SITE(109089), t162145, uint32_t(1)); }); })}; invoke(t162142, NM(275), SITE(109090), t162143, uint32_t(2)); }); });
(void)({ const Value t162146 = P15_74195; ({ const Value t162147[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t162148 = T5_74185; ({ const Value t162149[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t162148, NM(182), SITE(109091), t162149, uint32_t(1)); }); })}; invoke(t162146, NM(262), SITE(109092), t162147, uint32_t(4)); }); });
(void)({ const Value t162150[] = {K_74183, ({ const Value t162151 = P15_74195; ({ const Value t162152[] = {Value((-0.1))}; invoke(t162151, NM(114), SITE(109093), t162152, uint32_t(1)); }); }), y_74193, m3_74194, Value(2.2), Value(0.24), get(q2_74184, NM(139), SITE(109094))}; call(G.cone4_2558, undefined, t162150, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// elephant 78554
Value w12042(const Call& c) { Globals& G = *now_; (void)c;     Value K_74271 = c[0]; Value q2_74272 = c[1]; Value T5_74273 = c[2]; 
double dir_74274 = (less(({ const Value t162375 = T5_74273; ({ const Value t162376[] = {Value(1.0)}; invoke(t162375, NM(158), SITE(109262), t162376, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74275 = (Jmod(({ double t162379 = (num(get(K_74271, NM(154), SITE(109263))) * 0.9); (t162379 + (num(({ const Value t162377 = T5_74273; ({ const Value t162378[] = {Value(2.0)}; invoke(t162377, NM(158), SITE(109264), t162378, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_74276 = add(get(q2_74272, NM(78), SITE(109265)), Value((dir_74274 * u_74275))); const Value t162381 = listOf(({ const Value t162380[] = {K_74271, X_74276, get(q2_74272, NM(139), SITE(109266))}; call(G.foot4_2560, undefined, t162380, uint32_t(3)); })); Value x_74277 = element(t162381, 0.0); Value y_74278 = element(t162381, 1.0); Value m3_74279 = element(t162381, 2.0); Value P15_74280 = ({ const Value t162382[] = {K_74271, x_74277, y_74278, m3_74279, get(T5_74273, NM(269), SITE(109267)), Value(dir_74274)}; call(G.pen5_2513, undefined, t162382, uint32_t(6)); }); Value f3_74281 = get(T5_74273, NM(182), SITE(109268));
(void)({ const Value t162383 = K_74271; ({ const Value t162384[] = {TX(1482), X_74276, get(q2_74272, NM(139), SITE(109269)), made(SHAPE(1842), {Value(dir_74274), Value((u_74275 * 1.1)), Value((0.1 * std::sin((num(get(K_74271, NM(154), SITE(109270))) * 0.4)))), TX(8210), TX(8211), Value((num(get(K_74271, NM(154), SITE(109271))) * 0.9)), TX(8212)})}; invoke(t162383, NM(1087), SITE(109272), t162384, uint32_t(4)); }); });
(void)({ const Value t162385 = P15_74280; ({ const Value t162386[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t162387[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_74281, undefined, t162387, uint32_t(1)); })}; invoke(t162385, NM(113), SITE(109273), t162386, uint32_t(5)); }); });
{ double e_74282 = 0.0;
for (; (e_74282 < 5.0); (e_74282 = (e_74282 + 1.0))) {
(void)({ const Value t162389 = P15_74280; ({ const Value t162390[] = {listed({listed({Value(((-1.1) + (e_74282 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_74282 * 0.26))), Value(3.5), Value(((-0.8) + (e_74282 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_74282 * 0.26))), Value(3.1)})}), ({ const Value t162391[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_74281, undefined, t162391, uint32_t(1)); })}; invoke(t162389, NM(513), SITE(109274), t162390, uint32_t(2)); }); });
} }
(void)({ const Value t162392 = P15_74280; ({ const Value t162393[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t162394[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_74281, undefined, t162394, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_74279))))}; invoke(t162392, NM(276), SITE(109275), t162393, uint32_t(3)); }); });
(void)({ const Value t162395 = P15_74280; ({ const Value t162396[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t162397[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74281, undefined, t162397, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_74279))))}; invoke(t162395, NM(276), SITE(109276), t162396, uint32_t(3)); }); });
(void)({ const Value t162398 = P15_74280; ({ const Value t162399[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t162400[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_74281, undefined, t162400, uint32_t(1)); })}; invoke(t162398, NM(275), SITE(109277), t162399, uint32_t(2)); }); });
(void)({ const Value t162401 = P15_74280; ({ const Value t162402[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t162403[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74281, undefined, t162403, uint32_t(1)); })}; invoke(t162401, NM(262), SITE(109278), t162402, uint32_t(4)); }); });
(void)({ const Value t162404[] = {K_74271, ({ const Value t162405 = P15_74280; ({ const Value t162406[] = {Value(0.86)}; invoke(t162405, NM(114), SITE(109279), t162406, uint32_t(1)); }); }), y_74278, m3_74279, Value(3.44), Value(0.26)}; call(G.cone4_2558, undefined, t162404, uint32_t(6)); });
return undefined;
}
// teafactory 80179
Value w12128(const Call& c) { Globals& G = *now_; (void)c;     Value K_74878 = c[0]; Value i_74879 = c[1]; Value T5_74880 = c[2]; 
const Value t164103 = T5_74880; needObject(t164103); Value r_74881 = get(t164103, NM(158), SITE(110330)); Value P15_74882 = ({ const Value t164104[] = {K_74878, T5_74880}; call(G.P0_2589, undefined, t164104, uint32_t(2)); }); Value wall5_74883 = ({ const Value t164105 = T5_74880; ({ const Value t164106[] = {({ Value t164108 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t164108, double(i32((num(({ const Value t164107[] = {Value(1.0)}; call(r_74881, undefined, t164107, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t164105, NM(270), SITE(110331), t164106, uint32_t(1)); }); }); Value rim4_74884 = ({ const Value t164109 = T5_74880; ({ const Value t164110[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t164109, NM(270), SITE(110332), t164110, uint32_t(1)); }); }); const Value t164111 = K_74878; needObject(t164111); Value L3_74885 = get(t164111, NM(192), SITE(110333));
(void)({ const Value t164112 = P15_74882; ({ const Value t164113[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall5_74883}; invoke(t164112, NM(113), SITE(110334), t164113, uint32_t(5)); }); });
{ double y_74886 = 0.0;
for (; (y_74886 < 4.0); (y_74886 = (y_74886 + 1.0))) {
{
(void)({ const Value t164115 = P15_74882; ({ const Value t164116[] = {Value((-27.0)), Value(((3.2 * y_74886) + 3.1)), Value(54.0), Value(0.22), rim4_74884, Value(false)}; invoke(t164115, NM(113), SITE(110335), t164116, uint32_t(6)); }); });
{ double e_74887 = 0.0;
for (; (e_74887 < 17.0); (e_74887 = (e_74887 + 1.0))) {
(void)({ const Value t164118 = P15_74882; ({ const Value t164119[] = {Value(((-26.0) + (e_74887 * 3.1))), Value(((y_74886 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t164120[] = {K_74878, ({ const Value t164121[] = {get(i_74879, NM(137), SITE(110336)), Value(y_74886), Value(double(i32(e_74887) >> (u32(1.0) & 31)))}; call(G.hash_260, undefined, t164121, uint32_t(3)); })}; call(G.pane3_2512, undefined, t164120, uint32_t(2)); }), Value(less(get(T5_74880, NM(265), SITE(110337)), Value(2.2), 1))}; invoke(t164118, NM(113), SITE(110338), t164119, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t164122 = P15_74882; ({ const Value t164123[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t164124 = T5_74880; ({ const Value t164125[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t164124, NM(270), SITE(110339), t164125, uint32_t(1)); }); })}; invoke(t164122, NM(275), SITE(110340), t164123, uint32_t(2)); }); });
(void)({ const Value t164126 = P15_74882; ({ const Value t164127[] = {({ const Value t164128 = global(NM(175), SITE(110341)); ({ const Value t164129[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12129, "", 2, {}, 2))}; invoke(t164128, NM(131), SITE(110342), t164129, uint32_t(2)); }); }), ({ const Value t164130[] = {K_74878, Value(0.14)}; call(G.shade5_2590, undefined, t164130, uint32_t(2)); }), Value(0.7)}; invoke(t164126, NM(276), SITE(110343), t164127, uint32_t(3)); }); });
(void)({ const Value t164131 = P15_74882; ({ const Value t164132[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t164133 = T5_74880; ({ const Value t164134[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t164133, NM(270), SITE(110344), t164134, uint32_t(1)); }); })}; invoke(t164131, NM(113), SITE(110345), t164132, uint32_t(5)); }); });
(void)({ const Value t164135 = P15_74882; ({ const Value t164136[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t164137 = T5_74880; ({ const Value t164138[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t164137, NM(270), SITE(110346), t164138, uint32_t(1)); }); })}; invoke(t164135, NM(275), SITE(110347), t164136, uint32_t(2)); }); });
(void)({ const Value t164139 = P15_74882; ({ const Value t164140[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t164141 = T5_74880; ({ const Value t164142[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t164141, NM(270), SITE(110348), t164142, uint32_t(1)); }); })}; invoke(t164139, NM(113), SITE(110349), t164140, uint32_t(5)); }); });
{ double e_74890 = 0.0;
for (; (e_74890 < 5.0); (e_74890 = (e_74890 + 1.0))) {
{
Value u_74891 = ({ Value t164144 = get(K_74878, NM(154), SITE(110350)); f61(t164144, 0.08, e_74890, Value(5.0), undefined); });
(void)({ Value t164152 = get(K_74878, NM(160), SITE(110351)); Value t164153 = ({ const Value t164145 = P15_74882; ({ const Value t164146[] = {Value((31.6 + ((6.0 * num(u_74891)) * num(u_74891))))}; invoke(t164145, NM(114), SITE(110352), t164146, uint32_t(1)); }); }); Value t164154 = ({ const Value t164147 = P15_74882; ({ const Value t164148[] = {Value((14.6 + (8.0 * num(u_74891))))}; invoke(t164147, NM(271), SITE(110353), t164148, uint32_t(1)); }); }); double t164155 = ({ double t164149 = (0.6 + (2.2 * num(u_74891))); (t164149 * num(get(T5_74880, NM(265), SITE(110354)))); }); Value t164156 = ({ const Value t164150 = K_74878; ({ const Value t164151[] = {get(L3_74885, NM(303), SITE(110355)), G.WHITE14_2585, Value(0.3)}; invoke(t164150, NM(264), SITE(110356), t164151, uint32_t(3)); }); }); double t164157 = (0.36 * (1.0 - num(u_74891))); f69(t164152, t164153, t164154, t164155, t164156, Value(t164157), Value(e_74890)); });
}
} }
(void)({ const Value t164158 = P15_74882; ({ const Value t164159[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_74884}; invoke(t164158, NM(113), SITE(110357), t164159, uint32_t(5)); }); });
(void)({ const Value t164160 = P15_74882; ({ const Value t164161[] = {TX(8237), Value(0.0), Value(14.35), Value(1.4), ({ const Value t164162 = K_74878; ({ const Value t164163[] = {G.WHITE14_2585, Value(0.94)}; invoke(t164162, NM(263), SITE(110358), t164163, uint32_t(2)); }); })}; invoke(t164160, NM(39), SITE(110359), t164161, uint32_t(5)); }); });
(void)({ const Value t164164 = K_74878; ({ const Value t164165[] = {made(SHAPE(1836), {TX(2078), get(i_74879, NM(137), SITE(110360)), Value((num(get(i_74879, NM(78), SITE(110361))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(8192), TX(8194), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_74879, NM(139), SITE(110362))) - 1.0)), Value(function(w12130, "", 1, {K_74878, i_74879}, 2))}; invoke(t164164, NM(1513), SITE(110363), t164165, uint32_t(3)); }); });
if (less(get(L3_74885, NM(224), SITE(110364)), Value(0.01), 1)) {
(void)({ const Value t164166[] = {K_74878, P15_74882, ({ const Value t164167 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t164168[] = {Value(function(w12131, "", 1, {}, 2))}; invoke(t164167, NM(16), SITE(110365), t164168, uint32_t(1)); }); }), G.WARM15_2586, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t164166, uint32_t(6)); });
}
return undefined;
}
// goattree 82226
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value K_76116 = c[0]; Value q2_76117 = c[1]; Value T5_76118 = c[2]; 
Value f3_76119 = get(T5_76118, NM(182), SITE(112462)); double h4_76120 = 5.4; Value P15_76121 = ({ const Value t167669[] = {K_76116, get(T5_76118, NM(7), SITE(112463)), get(T5_76118, NM(8), SITE(112464)), get(T5_76118, NM(265), SITE(112465)), get(T5_76118, NM(269), SITE(112466))}; call(G.pen5_2513, undefined, t167669, uint32_t(5)); });
(void)({ const Value t167670 = T5_76118; ({ const Value t167671[] = {get(T5_76118, NM(7), SITE(112467)), get(T5_76118, NM(8), SITE(112468)), Value(3.0)}; invoke(t167670, NM(341), SITE(112469), t167671, uint32_t(3)); }); });
(void)({ Value t167672 = get(q2_76117, NM(78), SITE(112470)); Value t167673 = get(q2_76117, NM(139), SITE(112471)); Value t167674 = get(q2_76117, NM(141), SITE(112472)); Value t167675 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2757(K_76116, TX(8135), t167672, t167673, Value((h4_76120 * 1.15)), t167674, f3_76119, t167675, get(T5_76118, NM(8), SITE(112473))); });
(void)({ const Value t167676 = P15_76121; ({ const Value t167677[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t167678[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_76119, undefined, t167678, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T5_76118, NM(265), SITE(112474))))))}; invoke(t167676, NM(276), SITE(112475), t167677, uint32_t(3)); }); });

const Value t167679 = K_76116; needObject(t167679); Value c2_76123 = get(t167679, NM(160), SITE(112476));
(void)({ const Value t167680 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t167681[] = {Value(function(w12299, "", 2, {c2_76123, T5_76118, K_76116, q2_76117}, 2))}; invoke(t167680, NM(21), SITE(112477), t167681, uint32_t(1)); }); });
(void)f12298(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_76116, q2_76117);
(void)({ const Value t167682 = K_76116; ({ const Value t167683[] = {add(get(q2_76117, NM(78), SITE(112478)), Value(4.0)), get(q2_76117, NM(139), SITE(112479)), ({ Obj* t167684 = object(4); copyInto(t167684, ({ const Value t167685 = K_76116; ({ const Value t167686[] = {get(q2_76117, NM(141), SITE(112480))}; invoke(t167685, NM(379), SITE(112481), t167686, uint32_t(1)); }); })); t167684->put(NM(144), TX(1197)); t167684->put(NM(718), TX(2055)); t167684->put(NM(145), Value((-1.0))); Value{t167684}; })}; invoke(t167682, NM(157), SITE(112482), t167683, uint32_t(3)); }); });
return undefined;
}
// function 83864
Value w12407(const Call& c) { (void)c;   const Value S37_76485 = c.fn->held_()[0];   
(void)f2826(S37_76485, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2826(S37_76485, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// r 84171
Value f12450(double n3_76666, Value sd_76648, Box* e_76663) { Globals& G = *now_; 
return ({ const Value t168953[] = {sd_76648, add(Value(300.0), e_76663->v), Value(n3_76666)}; call(G.hash_260, undefined, t168953, uint32_t(3)); });
}
// id 84262
Value w12478(const Call& c) { (void)c;      
return listed({listed({TX(8368), TX(8369), TX(8370)}), listed({TX(8371), TX(8372), TX(8373), TX(8374)})});
}
// species 84744
Value w12495(const Call& c) { (void)c;     Value r_76774 = c[0]; 
return (less(r_76774, Value(0.5), 0) ? listed({TX(7665), Value(7.0), Value(12.0)}) : (less(r_76774, Value(0.7), 0) ? listed({TX(1368), Value(2.4), Value(4.0)}) : listed({TX(8377), Value(7.0), Value(12.0)})));
}
// rocket2 85871
Value f12569(double y_77174, Value al_77175, double x_77176, Value c2_77156, Value P15_77162, Value T5_77155) { if (missing(x_77176)) x_77176 = 0.0; 
(void)({ const Value t169962 = c2_77156; invoke(t169962, NM(35), SITE(113765), nullptr, uint32_t(0)); });
(void)({ const Value t169963 = al_77175; set(c2_77156, NM(30), t169963, SITE(113766)); t169963; });
(void)({ const Value t169964 = P15_77162; ({ const Value t169965[] = {listed({listed({Value((x_77176 - 2.2)), Value(y_77174)}), listed({Value((x_77176 - 2.2)), Value((y_77174 + 26.0))}), listed({Value(x_77176), Value((y_77174 + 32.0))}), listed({Value((x_77176 + 2.2)), Value((y_77174 + 26.0))}), listed({Value((x_77176 + 2.2)), Value(y_77174)})}), ({ const Value t169966 = T5_77155; ({ const Value t169967[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t169966, NM(270), SITE(113767), t169967, uint32_t(1)); }); })}; invoke(t169964, NM(275), SITE(113768), t169965, uint32_t(2)); }); });
(void)({ const Value t169968 = P15_77162; ({ const Value t169969[] = {listed({listed({Value((x_77176 - 4.0)), Value(y_77174)}), listed({Value((x_77176 - 4.0)), Value((y_77174 + 15.0))}), listed({Value((x_77176 - 3.1)), Value((y_77174 + 17.0))}), listed({Value((x_77176 - 2.2)), Value((y_77174 + 15.0))}), listed({Value((x_77176 - 2.2)), Value(y_77174)})}), ({ const Value t169970 = T5_77155; ({ const Value t169971[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t169970, NM(270), SITE(113769), t169971, uint32_t(1)); }); })}; invoke(t169968, NM(275), SITE(113770), t169969, uint32_t(2)); }); });
(void)({ const Value t169972 = P15_77162; ({ const Value t169973[] = {listed({listed({Value((x_77176 + 4.0)), Value(y_77174)}), listed({Value((x_77176 + 4.0)), Value((y_77174 + 15.0))}), listed({Value((x_77176 + 3.1)), Value((y_77174 + 17.0))}), listed({Value((x_77176 + 2.2)), Value((y_77174 + 15.0))}), listed({Value((x_77176 + 2.2)), Value(y_77174)})}), ({ const Value t169974 = T5_77155; ({ const Value t169975[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t169974, NM(270), SITE(113771), t169975, uint32_t(1)); }); })}; invoke(t169972, NM(275), SITE(113772), t169973, uint32_t(2)); }); });
(void)({ const Value t169976 = c2_77156; invoke(t169976, NM(40), SITE(113773), nullptr, uint32_t(0)); });
return undefined;
}
// ghostwalk 89506
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value K_79262 = c[0]; Value q2_79263 = c[1]; Value T5_79264 = c[2]; 
double dir_79265 = (less(({ const Value t176482 = T5_79264; ({ const Value t176483[] = {Value(1.0)}; invoke(t176482, NM(158), SITE(117537), t176483, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176485 = listOf(({ const Value t176484[] = {K_79262, T5_79264, Value(0.7), Value(34.0)}; call(G.pace3_2865, undefined, t176484, uint32_t(4)); })); Value u_79266 = element(t176485, 0.0); Value a2_79267 = element(t176485, 1.0);
(void)({ const Value t176486[] = {K_79262, a2_79267, Value(function(w12871, "", 0, {K_79262, q2_79263, Value(dir_79265), u_79266, T5_79264}, 2))}; call(G.faded2_2866, undefined, t176486, uint32_t(3)); });
return undefined;
}
// function 89762
Value w12894(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79378 = c.fn->held_()[0];  Value i_79380 = c[0]; Value X_79381 = c[1]; Value m3_79382 = c[2]; 
double b_79383 = std::floor(({ Value t176752 = add(X_79381, Value(18.0)); (num(t176752) / G.BLOCK_2877); })); Value kind3_79384 = ({ const Value t176753[] = {get(get(K_79378, NM(150), SITE(117689)), NM(137), SITE(117690)), Value(b_79383)}; call(G.kindOf5_2879, undefined, t176753, uint32_t(2)); });
if (((((!truthy(({ const Value t176754[] = {K_79378, add(X_79381, Value(18.0))}; call(G.isCity_2881, undefined, t176754, uint32_t(2)); })) || !truthy(({ const Value t176755[] = {K_79378, add(X_79381, Value(18.0)), Value(130.0)}; call(G.inTown_2880, undefined, t176755, uint32_t(3)); }))) || equal(kind3_79384, TX(8557))) || ({ Value t176756 = f12895(1.0, K_79378, i_79380); less(t176756, Value((equal(kind3_79384, TX(103)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t176757[] = {K_79378, add(X_79381, Value(18.0)), Value(10.0)}; call(G.free_2883, undefined, t176757, uint32_t(3)); })))) {
return undefined;
}
double w_79386 = (17.0 + (10.0 * num(f12895(2.0, K_79378, i_79380))));
(void)({ const double t176758 = 0.9; set(get(K_79378, NM(160), SITE(117691)), NM(183), Value(t176758), SITE(117692)); t176758; });
(void)({ Value t176771 = ({ const Value t176759[] = {K_79378, ({ const Value t176760 = K_79378; ({ const Value t176761[] = {add(X_79381, Value((4.0 * num(f12895(3.0, K_79378, i_79380))))), Value(88.0)}; invoke(t176760, NM(323), SITE(117693), t176761, uint32_t(2)); }); }), add(({ const Value t176762 = K_79378; ({ const Value t176763[] = {({ const Value t176764 = get(K_79378, NM(79), SITE(117694)); ({ const Value t176765[] = {add(X_79381, Value(18.0)), Value(88.0)}; invoke(t176764, NM(54), SITE(117695), t176765, uint32_t(2)); }); }), Value(88.0)}; invoke(t176762, NM(324), SITE(117696), t176763, uint32_t(2)); }); }), Value(1.0)), m3_79382, ({ const Value t176766 = K_79378; ({ const Value t176767[] = {({ const Value t176768 = K_79378; ({ const Value t176769[] = {get(K_79378, NM(49), SITE(117697)), get(get(K_79378, NM(192), SITE(117698)), NM(303), SITE(117699)), Value(0.12)}; invoke(t176768, NM(264), SITE(117700), t176769, uint32_t(3)); }); }), Value(0.6)}; invoke(t176766, NM(263), SITE(117701), t176767, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t176759, uint32_t(5)); }); double t176772 = double(i32(num(i_79380)) & i32(4095.0)); f3137(K_79378, t176771, t176772, w_79386, (8.0 + double(i32(({ double t176770 = Jpow(num(f12895(4.0, K_79378, i_79380)), 1.3); (t176770 * (equal(kind3_79384, TX(103)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// sport 91984
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80195 = c[0]; Value w_80196 = c[1]; Value h4_80197 = c[2]; Value sd_80198 = c[3]; Value n3_80199 = c[4]; 
double t_80200 = Jmod((Jmod(num(n3_80199), 5.0) + 5.0), 5.0); double H6_80201 = Jmin(num(h4_80197), 10.0); Value st4_80202 = ({ Value t178226 = G.STONE3_2969; element(t178226, Jmod(num(sd_80198), 5.0)); }); double u_80203 = Jmod((Jmod(std::floor((num(n3_80199) / 5.0)), 3.0) + 3.0), 3.0); Value col_80204 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_80200 + (u_80203 * (truthy(t_80200) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t178227 = B13_80195; ({ const Value t178228[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_80201), st4_80202}; invoke(t178227, NM(113), SITE(118514), t178228, uint32_t(5)); }); });
(void)({ const Value t178229 = B13_80195; ({ const Value t178230[] = {listed({listed({Value((-7.2)), Value(H6_80201)}), listed({Value((-7.2)), Value((H6_80201 + 0.8))}), listed({Value(0.0), Value((H6_80201 + 2.0)), Value(7.2), Value((H6_80201 + 0.8))}), listed({Value(7.2), Value(H6_80201)})}), col_80204}; invoke(t178229, NM(275), SITE(118515), t178230, uint32_t(2)); }); });
(void)({ const Value t178231 = B13_80195; ({ const Value t178232[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_80201 - 2.2)), ({ const Value t178233 = B13_80195; ({ const Value t178234[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t178233, NM(132), SITE(118516), t178234, uint32_t(3)); }); }), Value(0.7)}; invoke(t178231, NM(113), SITE(118517), t178232, uint32_t(6)); }); });
Value F7_80205 = (truthy(get(B13_80195, NM(146), SITE(118518))) ? ({ const Value t178235[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_2987, undefined, t178235, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_80200 == 0.0)) {
{
(void)({ const Value t178236 = B13_80195; ({ const Value t178237[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t178238[] = {B13_80195, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2988, undefined, t178238, uint32_t(3)); }), Value(0.4)}; invoke(t178236, NM(113), SITE(118519), t178237, uint32_t(6)); }); });
for (Walk t178239(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t178239.next();) { Value x_80210 = t178239.now();
{
(void)({ const Value t178240 = B13_80195; ({ const Value t178241[] = {x_80210, Value(2.0), Value(0.15), F7_80205}; invoke(t178240, NM(262), SITE(118520), t178241, uint32_t(4)); }); });
(void)({ const Value t178242 = B13_80195; ({ const Value t178243[] = {listed({listed({Value((num(x_80210) - 0.2)), Value(1.95)}), listed({Value((num(x_80210) - 0.7)), Value(2.3)})}), F7_80205, Value(0.1)}; invoke(t178242, NM(49), SITE(118521), t178243, uint32_t(3)); }); });
}
}
(void)({ const Value t178244 = B13_80195; ({ const Value t178245[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t178244, NM(49), SITE(118522), t178245, uint32_t(3)); }); });
(void)({ const Value t178246 = B13_80195; ({ const Value t178247[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE18_2982}; invoke(t178246, NM(113), SITE(118523), t178247, uint32_t(5)); }); });
(void)f13100(Value(4.4), Value(4.75), 1.0, B13_80195, F7_80205);
}
} else {
if ((t_80200 == 1.0)) {
{
{ double i_80211 = 0.0;
for (; (i_80211 < 40.0); (i_80211 = (i_80211 + 1.0))) {
(void)({ const Value t178249 = B13_80195; ({ const Value t178250[] = {Value(((-6.2) + (12.4 * num(({ const Value t178251[] = {sd_80198, Value(i_80211)}; call(G.hash_260, undefined, t178251, uint32_t(2)); }))))), Value((1.0 + ((H6_80201 - 3.0) * num(({ const Value t178252[] = {sd_80198, Value(i_80211), Value(2.0)}; call(G.hash_260, undefined, t178252, uint32_t(3)); }))))), Value(0.12), ({ Value t178253 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t178253, double(i32(i_80211) & i32(3.0))); })}; invoke(t178249, NM(262), SITE(118524), t178250, uint32_t(4)); }); });
} }
for (Walk t178254(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t178254.next();) { const Value t178255 = listOf(t178254.now()); Value x_80212 = element(t178255, 0.0); Value y_80213 = element(t178255, 1.0);
{
(void)f13100(x_80212, y_80213, 1.0, B13_80195, F7_80205);
(void)({ const Value t178256 = B13_80195; ({ const Value t178257[] = {listed({listed({x_80212, add(y_80213, Value(1.2))}), listed({add(x_80212, Value(0.1)), Value((H6_80201 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t178256, NM(49), SITE(118525), t178257, uint32_t(3)); }); });
}
}
}
} else {
if ((t_80200 == 2.0)) {
{
for (Walk t178258(listed({Value((-5.6)), Value(4.0)})); t178258.next();) { Value x_80214 = t178258.now();
{
(void)({ const Value t178259 = B13_80195; ({ const Value t178260[] = {listed({listed({x_80214, Value(0.8)}), listed({x_80214, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t178259, NM(49), SITE(118526), t178260, uint32_t(3)); }); });
(void)({ const Value t178261 = B13_80195; ({ const Value t178262[] = {add(x_80214, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE18_2982, Value(0.5)}; invoke(t178261, NM(113), SITE(118527), t178262, uint32_t(6)); }); });
}
}
(void)f13100(Value((-2.8)), Value(2.6), 1.0, B13_80195, F7_80205);
(void)f13100(Value((-0.4)), Value(0.8), MISSING, B13_80195, F7_80205);
(void)f13100(Value(2.0), Value(1.4), 1.0, B13_80195, F7_80205);
(void)({ const Value t178263 = B13_80195; ({ const Value t178264[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t178263, NM(262), SITE(118528), t178264, uint32_t(4)); }); });
}
} else {
if ((t_80200 == 3.0)) {
{
for (Walk t178265(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t178265.next();) { Value x_80215 = t178265.now();
{
(void)f13100(x_80215, Value(0.8), 1.0, B13_80195, F7_80205);
(void)({ const Value t178266 = B13_80195; ({ const Value t178267[] = {listed({listed({Value((num(x_80215) - 0.5)), Value(0.85)}), listed({add(x_80215, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t178266, NM(49), SITE(118529), t178267, uint32_t(3)); }); });
(void)({ const Value t178268 = B13_80195; ({ const Value t178269[] = {listed({listed({add(x_80215, Value(0.9)), Value(1.0)}), listed({add(x_80215, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t178268, NM(49), SITE(118530), t178269, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t178270 = B13_80195; ({ const Value t178271[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t178270, NM(49), SITE(118531), t178271, uint32_t(3)); }); });
for (Walk t178272(listed({Value((-3.0)), Value(3.2)})); t178272.next();) { Value x_80216 = t178272.now();
(void)f13100(x_80216, Value(0.8), 1.0, B13_80195, F7_80205);
}
(void)({ const Value t178273 = B13_80195; ({ const Value t178274[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t178273, NM(49), SITE(118532), t178274, uint32_t(3)); }); });
}
}
}
}
}
{ double x_80217 = (-6.6);
for (; (x_80217 < 6.8); (void)(x_80217 = (x_80217 + 2.2))) {
(void)({ const Value t178276 = B13_80195; ({ const Value t178277[] = {listed({listed({Value(x_80217), Value(0.8)}), listed({Value(x_80217), Value((H6_80201 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t178276, NM(49), SITE(118533), t178277, uint32_t(3)); }); });
} }
(void)({ const Value t178278 = B13_80195; ({ const Value t178279[] = {Value((-3.4)), Value((H6_80201 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B13_80195, NM(146), SITE(118535))) ? ({ const Value t178280[] = {({ const Value t178281 = col_80204; ({ const Value t178282[] = {Value(function(w13101, "", 1, {}, 2))}; invoke(t178281, NM(16), SITE(118534), t178282, uint32_t(1)); }); })}; call(G.css4_2987, undefined, t178280, uint32_t(1)); }) : col_80204), Value(0.4)}; invoke(t178278, NM(113), SITE(118536), t178279, uint32_t(6)); }); });
(void)({ const Value t178283 = B13_80195; ({ const Value t178284[] = {element(element(G.HALLS2_2998, u_80203), t_80200), Value(0.0), Value((H6_80201 - 1.05)), Value(0.66), G.WHITE18_2982}; invoke(t178283, NM(39), SITE(118537), t178284, uint32_t(5)); }); });
(void)({ const Value t178285[] = {B13_80195, Value(5.3), Value(1.3), Value(2.3), col_80204}; call(G.door2_2990, undefined, t178285, uint32_t(5)); });
return undefined;
}
// function 94790
Value w13257(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_80696 = c.fn->held_()[0];  Value v_80698 = c[0]; Value i_80699 = c[1]; 
return Value((num(v_80698) * num(({ const Value t179323[] = {Value(1.0), Value((num(element(tint4_80696, i_80699)) / 255.0)), Value(0.55)}; call(G.mix3_257, undefined, t179323, uint32_t(3)); }))));
}
// watchers 95792
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value K_81067 = c[0]; Value i_81068 = c[1]; 
(void)({ const Value t180337 = K_81067; ({ const Value t180338[] = {made(SHAPE(504), {TX(2274), Value(Jmod(num(get(i_81068, NM(137), SITE(119791))), 90.0)), Value((num(get(i_81068, NM(78), SITE(119792))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8713), Value(0.0), Value(1.0), Value(true)}), get(i_81068, NM(139), SITE(119793)), Value(function(w13325, "", 1, {K_81067, i_81068}, 2))}; invoke(t180337, NM(1513), SITE(119794), t180338, uint32_t(3)); }); });
(void)({ const Value t180339[] = {K_81067, get(i_81068, NM(78), SITE(119795)), get(i_81068, NM(139), SITE(119796)), made(SHAPE(1941), {Value(1.0), element(G.HUE2_3185, 0.0)})}; call(G.standing_3125, undefined, t180339, uint32_t(4)); });
(void)({ const Value t180340[] = {K_81067, add(get(i_81068, NM(78), SITE(119797)), Value(1.6)), get(i_81068, NM(139), SITE(119798)), made(SHAPE(1942), {Value(1.0), element(G.HUE2_3185, 1.0), (truthy(Jmod(num(get(i_81068, NM(137), SITE(119799))), 3.0)) ? ({ 0.0; undefined; }) : TX(1291))})}; call(G.standing_3125, undefined, t180340, uint32_t(4)); });
return undefined;
}
// turn2 96411
Value w13373(const Call& c) { (void)c;     Value t_81348 = c[0]; Value v_81349 = c[1]; Value half6_81350 = c[2]; 
double T5_81351 = ((2.0 * num(half6_81350)) / num(v_81349)); double q2_81352 = Jmod((Jmod((num(t_81348) / T5_81351), 2.0) + 2.0), 2.0);
return ((q2_81352 < 1.0) ? listed({Value((((q2_81352 * 2.0) - 1.0) * num(half6_81350))), Value(1.0)}) : listed({Value(((3.0 - (q2_81352 * 2.0)) * num(half6_81350))), Value((-1.0))}));
}
// q2 96960
Value f13406(double p_81528, double w_81529, double u_81525, double v_81526) { 
return listed({Value(((3.6 + (p_81528 * u_81525)) - (w_81529 * v_81526))), Value(((14.0 + (p_81528 * v_81526)) + (w_81529 * u_81525)))});
}
// teafactory 101149
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value K_83004 = c[0]; Value i_83005 = c[1]; Value T5_83006 = c[2]; 
Value P15_83007 = ({ const Value t184647[] = {K_83004, T5_83006}; call(G.at7_3349, undefined, t184647, uint32_t(2)); }); Value f3_83008 = ({ const Value t184648[] = {K_83004}; call(G.near6_2510, undefined, t184648, uint32_t(1)); }); Value s2_83009 = get(i_83005, NM(137), SITE(122087));
(void)({ const Value t184649 = P15_83007; ({ const Value t184650[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t184651[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_83008, undefined, t184651, uint32_t(1)); })}; invoke(t184649, NM(113), SITE(122088), t184650, uint32_t(5)); }); });
(void)({ const Value t184652 = P15_83007; ({ const Value t184653[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t184654[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_83008, undefined, t184654, uint32_t(1)); })}; invoke(t184652, NM(275), SITE(122089), t184653, uint32_t(2)); }); });
(void)({ const Value t184655 = P15_83007; ({ const Value t184656[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t184657[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_83008, undefined, t184657, uint32_t(1)); })}; invoke(t184655, NM(113), SITE(122090), t184656, uint32_t(5)); }); });
(void)({ const Value t184658 = P15_83007; ({ const Value t184659[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t184660[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_83008, undefined, t184660, uint32_t(1)); })}; invoke(t184658, NM(113), SITE(122091), t184659, uint32_t(5)); }); });
(void)({ const Value t184661 = P15_83007; ({ const Value t184662[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t184663[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_83008, undefined, t184663, uint32_t(1)); })}; invoke(t184661, NM(113), SITE(122092), t184662, uint32_t(5)); }); });
(void)({ const Value t184664 = P15_83007; ({ const Value t184665[] = {TX(8768), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t184666[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_83008, undefined, t184666, uint32_t(1)); })}; invoke(t184664, NM(39), SITE(122093), t184665, uint32_t(5)); }); });
if (truthy(({ const Value t184672 = ({ const Value t184667 = G.WHEN_3235; ({ const Value t184668[] = {({ const Value t184669[] = {K_83004}; call(G.dayOf2_3230, undefined, t184669, uint32_t(1)); })}; invoke(t184667, NM(1690), SITE(122094), t184668, uint32_t(1)); }); }); truthy(t184672) ? t184672 : Value((less(({ const Value t184670[] = {K_83004}; call(G.dayOf2_3230, undefined, t184670, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t184671[] = {K_83004}; call(G.dayOf2_3230, undefined, t184671, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t184673[] = {K_83004, P15_83007, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_83009}; call(G.steam_3291, undefined, t184673, uint32_t(8)); });
}
(void)({ const Value t184674[] = {K_83004, add(get(i_83005, NM(78), SITE(122095)), Value(11.0)), Value((num(get(i_83005, NM(139), SITE(122096))) - 3.0)), TX(2417), Value((-1.0)), s2_83009}; call(G.park3_3352, undefined, t184674, uint32_t(6)); });
(void)({ const Value t184675[] = {K_83004, P15_83007, listed({listed({Value(17.0), Value(6.0), TX(2427)}), listed({Value((-17.0)), Value(8.0), TX(1701)})}), s2_83009}; call(G.trees_3354, undefined, t184675, uint32_t(4)); });
return undefined;
}
// fishmarket 101320
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value K_83130 = c[0]; Value i_83131 = c[1]; Value T5_83132 = c[2]; 
Value P15_83133 = ({ const Value t185066[] = {K_83130, T5_83132}; call(G.at7_3349, undefined, t185066, uint32_t(2)); }); Value f3_83134 = ({ const Value t185067[] = {K_83130}; call(G.near6_2510, undefined, t185067, uint32_t(1)); }); Value s2_83135 = get(i_83131, NM(137), SITE(122318)); Value t_83136 = ({ const Value t185068[] = {K_83130}; call(G.hourOf_3231, undefined, t185068, uint32_t(1)); });
(void)({ const Value t185069 = P15_83133; ({ const Value t185070[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t185071[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_83134, undefined, t185071, uint32_t(1)); })}; invoke(t185069, NM(113), SITE(122319), t185070, uint32_t(5)); }); });
(void)({ const Value t185072 = P15_83133; ({ const Value t185073[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t185074 = K_83130; ({ const Value t185075[] = {({ const Value t185076 = K_83130; ({ const Value t185077[] = {({ const Value t185078 = get(K_83130, NM(192), SITE(122320)); ({ const Value t185079[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t185078, NM(297), SITE(122321), t185079, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t185080[] = {K_83130}; call(G.eve3_3242, undefined, t185080, uint32_t(1)); }))))}; invoke(t185076, NM(264), SITE(122322), t185077, uint32_t(3)); }); })}; invoke(t185074, NM(263), SITE(122323), t185075, uint32_t(1)); }); })}; invoke(t185072, NM(113), SITE(122324), t185073, uint32_t(5)); }); });
(void)({ const Value t185081 = P15_83133; ({ const Value t185082[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t185083[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_83134, undefined, t185083, uint32_t(1)); })}; invoke(t185081, NM(275), SITE(122325), t185082, uint32_t(2)); }); });
(void)({ const Value t185084 = P15_83133; ({ const Value t185085[] = {TX(8779), Value(0.0), Value(4.25), Value(1.05), ({ const Value t185086[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_83134, undefined, t185086, uint32_t(1)); })}; invoke(t185084, NM(39), SITE(122326), t185085, uint32_t(5)); }); });
{ double e_83137 = 0.0;
for (; (e_83137 < 14.0); (e_83137 = (e_83137 + 1.0))) {
{
double a2_83138 = ((-13.0) + (e_83137 * 1.9));
(void)({ const Value t185088 = P15_83133; ({ const Value t185089[] = {Value(a2_83138), Value(0.0), Value(1.5), Value(0.5), ({ const Value t185090[] = {({ Value t185091 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t185091, double(i32(e_83137) & i32(1.0))); })}; call(f3_83134, undefined, t185090, uint32_t(1)); })}; invoke(t185088, NM(113), SITE(122327), t185089, uint32_t(5)); }); });
(void)({ const Value t185092 = P15_83133; ({ const Value t185093[] = {listed({listed({listed({Value((a2_83138 + 0.2)), Value(0.55)}), listed({Value((a2_83138 + 1.2)), Value(0.6)})})}), ({ const Value t185094[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_83134, undefined, t185094, uint32_t(1)); }), Value(1.6)}; invoke(t185092, NM(276), SITE(122328), t185093, uint32_t(3)); }); });
}
} }
if ((less(t_83136, Value(3.0), 1) && less(t_83136, Value(13.0), 0))) {
(void)({ const Value t185095[] = {K_83130, get(i_83131, NM(78), SITE(122329)), Value((num(get(i_83131, NM(139), SITE(122330))) - 0.6)), Value(5.0), s2_83135, Value(22.0), made(SHAPE(1976), {Value(1.0), TX(8780), TX(8202)})}; call(G.crowd_3351, undefined, t185095, uint32_t(7)); });
}
(void)({ const Value t185096[] = {K_83130, add(get(i_83131, NM(78), SITE(122331)), Value(19.0)), Value((num(get(i_83131, NM(139), SITE(122332))) - 2.0)), TX(2417), Value((-1.0)), s2_83135}; call(G.park3_3352, undefined, t185096, uint32_t(6)); });
{ double e_83139 = 0.0;
for (; (e_83139 < 4.0); (e_83139 = (e_83139 + 1.0))) {
(void)G.goes_3353;
} }
(void)({ const Value t185098[] = {K_83130, P15_83133, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8781), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(555), {Value(0.8)})}; call(G.plate4_3248, undefined, t185098, uint32_t(9)); });
return undefined;
}
// P28 101847
Value w13720(const Call& c) { (void)c;     Value o_83439 = c[0]; 
for (Keys t185936(o_83439); t185936.next();) { Value k_83440 = t185936.now();
if ((((((((equal(k_83440, TX(246)) || equal(k_83440, TX(850))) || equal(k_83440, TX(328))) || equal(k_83440, TX(648))) || equal(k_83440, TX(6923))) || equal(k_83440, TX(372))) && equal(Value(kindOf(element(o_83439, k_83440))), TX(112))) && !equal(Value(kindOf(globalOr(NM(397)))), TX(0)))) {
{
(void)({ const Value t185938 = o_83439; Value t185937 = get(t185938, NM(993), SITE(122755)); if (!truthy(t185937)) { t185937 = get(o_83439, NM(203), SITE(122757)); set(t185938, NM(993), t185937, SITE(122756)); } t185937; });
(void)({ const Value t185940 = ({ const Value t185939[] = {element(o_83439, k_83440)}; construct(global(NM(397), SITE(122758)), t185939, uint32_t(1)); }); put(o_83439, k_83440, t185940); t185940; });
}
}
}
return o_83439;
}
// uni 101904
Value w13731(const Call& c) { Globals& G = *now_; (void)c;     Value K_83474 = c[0]; Value i_83475 = c[1]; Value j_83476 = c[2]; 
bool summer3_83477 = (less(get(get(K_83474, NM(151), SITE(122798)), NM(135), SITE(122799)), Value(19.0), 1) || (less(({ const Value t185990[] = {K_83474}; call(G.dayOf2_3230, undefined, t185990, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t185991[] = {K_83474}; call(G.dayOf2_3230, undefined, t185991, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t185992 = object(5); copyInto(t185992, ({ const Value t185993 = K_83474; ({ const Value t185994[] = {add(Value((num(i_83475) * 5.0)), j_83476)}; invoke(t185993, NM(379), SITE(122800), t185994, uint32_t(1)); }); })); t185992->put(NM(92), (summer3_83477 ? TX(2410) : TX(8801))); t185992->put(NM(98), TX(8801)); t185992->put(NM(58), (truthy(Jmod(num(j_83476), 2.0)) ? TX(81) : ({ 0.0; undefined; }))); t185992->put(NM(169), TX(8802)); Value{t185992}; });
}
// function 102780
Value w13830(const Call& c) { (void)c;   const Value K_84120 = c.fn->held_()[0]; const Value q2_84121 = c.fn->held_()[1];  Value X_84123 = c[0]; Value d_84124 = c[1]; Value u_84125 = c[2]; 
(void)({ const Value t187955 = K_84120; ({ const Value t187956[] = {TX(8878), X_84123, get(q2_84121, NM(139), SITE(123918)), made(SHAPE(1671), {d_84124, Value((num(u_84125) * 5.0)), TX(960)})}; invoke(t187955, NM(1087), SITE(123919), t187956, uint32_t(4)); }); });
{ double j_84126 = 0.0;
for (; (j_84126 < 4.0); (j_84126 = (j_84126 + 1.0))) {
(void)({ const Value t187958 = K_84120; ({ const Value t187959[] = {TX(8878), Value((num(X_84123) - (num(d_84124) * (1.5 + (j_84126 * 0.7))))), get(q2_84121, NM(139), SITE(123920)), made(SHAPE(1750), {d_84124, Value(({ double t187960 = (num(u_84125) * 11.0); (t187960 + j_84126); })), TX(57), Value(0.36)})}; invoke(t187958, NM(1087), SITE(123921), t187959, uint32_t(4)); }); });
} }
return undefined;
}
// lark 103057
Value w13854(const Call& c) { Globals& G = *now_; (void)c;     Value i_84268 = c[0]; Value T5_84269 = c[1]; 
bool on13_84270 = equal(({ const Value t188318[] = {TX(146), i_84268}; call(G.kindOf_641, undefined, t188318, uint32_t(2)); }), TX(147));
if (on13_84270) {
(void)({ const Value t188319 = G.LARK_614; set(T5_84269, NM(1011), t188319, SITE(124104)); t188319; });
}
return Value(on13_84270);
}
// grow 104570
Value w13982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t189227 = c[0]; if (t189227.undef()) t189227 = Value(3.0); Value most2_84783 = t189227; 
double n3_84784 = 0.0;
while (truthy(({ const Value t189228 = lengthOf(get(self, NM(3164), SITE(124709)), SITE(124710)); !truthy(t189228) ? t189228 : Value(less(Value(n3_84784), most2_84783, 0)); }))) {
{
Value q2_84785 = ({ const Value t189229 = get(self, NM(3164), SITE(124711)); invoke(t189229, NM(272), SITE(124712), nullptr, uint32_t(0)); });
(void)({ const Value t189230 = self; ({ const Value t189231[] = {q2_84785}; invoke(t189230, NM(764), SITE(124713), t189231, uint32_t(1)); }); });
(n3_84784 = (n3_84784 + 1.0));
}
}
if (truthy(n3_84784)) {
(void)({ const Value t189232 = get(self, NM(339), SITE(124714)); ({ const Value t189233[] = {get(self, NM(2705), SITE(124715))}; invoke(t189232, NM(3172), SITE(124716), t189233, uint32_t(1)); }); });
}
return Value(n3_84784);
}
// function 104589
Value w13985(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_84787 = c.fn->held_()[0]; const double n3_84789 = num(c.fn->held_()[1]); const double z_84788 = num(c.fn->held_()[2]); const Value q2_84786 = c.fn->held_()[3]; const double high4_84791 = num(c.fn->held_()[4]); const double k_84792 = num(c.fn->held_()[5]);  Value K_84795 = c[0]; 
(void)eraseName(c2_84787, NM(317));
Value land2_84796 = get(K_84795, NM(79), SITE(124740)); Value keep4_84797 = get(land2_84796, NM(1044), SITE(124741)); Value slot_84798 = element(get(K_84795, NM(1406), SITE(124742)), n3_84789); double i0_84799 = Jround((num(get(K_84795, NM(78), SITE(124743))) / num(slot_84798))); Value id_84800 = ({ const Value t189255[] = {Value(512.0)}; construct(global(NM(1325), SITE(124744)), t189255, uint32_t(1)); }); Value v_84801 = ({ const Value t189257 = ({ const Value t189256[] = {Value(512.0)}; construct(global(NM(175), SITE(124745)), t189256, uint32_t(1)); }); ({ const Value t189258[] = {null}; invoke(t189257, NM(182), SITE(124746), t189258, uint32_t(1)); }); });
{ double i_84813 = (i0_84799 - 256.0);
for (; (i_84813 < (i0_84799 + 256.0)); (i_84813 = (i_84813 + 1.0))) {
(void)({ double t189261 = double(i32(i_84813) & i32(511.0)); ({ const double t189260 = i_84813; put(id_84800, Value(t189261), Value(t189260)); t189260; }); });
} }
Value H6_84802 = ({ const Value t189262 = land2_84796; ({ const Value t189263[] = {get(K_84795, NM(78), SITE(124747)), Value(z_84788)}; invoke(t189262, NM(54), SITE(124748), t189263, uint32_t(2)); }); });
(void)({ const Value t189264 = made(SHAPE(1999), {get(K_84795, NM(78), SITE(124749)), H6_84802, get(q2_84786, NM(65), SITE(124750)), Value(high4_84791), Value((num(add(get(q2_84786, NM(1063), SITE(124751)), Value(0.5))) / 4.0)), get(q2_84786, NM(382), SITE(124752))}); put(v_84801, Value(double(i32(i0_84799) & i32(511.0))), t189264); t189264; });
(void)({ const Value t189267 = ({ const Value t189265 = get(K_84795, NM(787), SITE(124753)); ({ const Value t189266[] = {Value(function(w13986, "", 0, {id_84800, v_84801}, 2))}; invoke(t189265, NM(16), SITE(124754), t189266, uint32_t(1)); }); }); set(land2_84796, NM(1044), t189267, SITE(124755)); t189267; });
Value x_84803 = ({ const Value t189268 = K_84795; ({ const Value t189269[] = {get(K_84795, NM(78), SITE(124756)), Value(z_84788)}; invoke(t189268, NM(323), SITE(124757), t189269, uint32_t(2)); }); }); Value y_84804 = add(({ const Value t189270 = K_84795; ({ const Value t189271[] = {H6_84802, Value(z_84788)}; invoke(t189270, NM(324), SITE(124758), t189271, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t189272 = c2_84787; ({ const Value t189273[] = {Value(k_84792), Value(0.0), Value(0.0), Value(k_84792), Value(({ double t189274 = (G.TREE_3478 / 2.0); (t189274 - (num(x_84803) * k_84792)); })), Value(({ double t189275 = (G.TREE_3478 * 0.97); (t189275 - (num(y_84804) * k_84792)); }))}; invoke(t189272, NM(568), SITE(124759), t189273, uint32_t(6)); }); });
Value L3_84805 = get(K_84795, NM(192), SITE(124760)); Value P15_84806 = get(L3_84805, NM(297), SITE(124761)); Value Q6_84807 = get(L3_84805, NM(225), SITE(124762)); Value S37_84808 = get(L3_84805, NM(341), SITE(124763)); Value W9_84809 = ({ const Value t189276[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_84806, undefined, t189276, uint32_t(1)); });
(void)({ const Value t189277 = Value(function(w13989, "", 1, {}, 2)); set(L3_84805, NM(297), t189277, SITE(124764)); t189277; });
(void)({ const Value t189278 = Value(function(w13990, "", 1, {Q6_84807, W9_84809}, 2)); set(L3_84805, NM(225), t189278, SITE(124765)); t189278; });
(void)({ const Value t189279 = Value(function(w13991, "", 1, {S37_84808, W9_84809}, 2)); set(L3_84805, NM(341), t189279, SITE(124766)); t189279; });
Value faces3_84811 = ({ const Value t189281 = ({ Value t189280 = get(K_84795, NM(304), SITE(124767)); element(t189280, get(q2_84786, NM(65), SITE(124768))); }); truthy(t189281) ? t189281 : Value(array()); }); Value as_84812 = ({ const Value t189282 = faces3_84811; invoke(t189282, NM(232), SITE(124769), nullptr, uint32_t(0)); });
(void)({ const Value t189283 = as_84812; ({ const Value t189284[] = {Value(function(w13992, "", 2, {faces3_84811}, 2))}; invoke(t189283, NM(21), SITE(124770), t189284, uint32_t(1)); }); });
{ Finally fin_189285([&] {
(void)({ const Value t189286 = as_84812; ({ const Value t189287[] = {Value(function(w13993, "", 2, {faces3_84811}, 2))}; invoke(t189286, NM(21), SITE(124771), t189287, uint32_t(1)); }); });
(void)({ const Value t189288 = keep4_84797; set(land2_84796, NM(1044), t189288, SITE(124772)); t189288; });
(void)({ const Value t189289 = P15_84806; set(L3_84805, NM(297), t189289, SITE(124773)); t189289; });
(void)({ const Value t189290 = Q6_84807; set(L3_84805, NM(225), t189290, SITE(124774)); t189290; });
(void)({ const Value t189291 = S37_84808; set(L3_84805, NM(341), t189291, SITE(124775)); t189291; });
});
{
(void)({ const Value t189292 = K_84795; ({ const Value t189293[] = {Value(n3_84789), Value(z_84788)}; invoke(t189292, NM(250), SITE(124776), t189293, uint32_t(2)); }); });
Value big3_84822 = ({ const Value t189295 = ({ Value t189294 = get(K_84795, NM(304), SITE(124777)); element(t189294, add(get(q2_84786, NM(65), SITE(124778)), TX(118))); }); truthy(t189295) ? t189295 : faces3_84811; }); Value g_84823 = ({ const bool t189297 = (equal(element(get(q2_84786, NM(1481), SITE(124779)), 0.0), TX(2175)) && !equal(get(q2_84786, NM(65), SITE(124780)), TX(1858))); !t189297 ? Value(t189297) : element(big3_84822, std::floor(({ double t189296 = (num(add(get(q2_84786, NM(1063), SITE(124781)), Value(0.5))) / 4.0); (t189296 * num(lengthOf(big3_84822, SITE(124782)))); }))); });
if (truthy(({ const Value t189298 = g_84823; !truthy(t189298) ? t189298 : get(g_84823, NM(273), SITE(124783)); }))) {
{
(void)({ const Value t189299 = TX(8895); set(c2_84787, NM(27), t189299, SITE(124784)); t189299; });
double tall2_84824 = ({ Value t189304 = ({ const Value t189300 = K_84795; ({ const Value t189301[] = {H6_84802, Value(z_84788)}; invoke(t189300, NM(324), SITE(124785), t189301, uint32_t(2)); }); }); (num(t189304) - num(({ const Value t189302 = K_84795; ({ const Value t189303[] = {add(H6_84802, Value(high4_84791)), Value(z_84788)}; invoke(t189302, NM(324), SITE(124786), t189303, uint32_t(2)); }); }))); });
for (Walk t189305(get(g_84823, NM(273), SITE(124787))); t189305.next();) { Value l_84825 = t189305.now();
{
(void)({ const Value t189306 = c2_84787; invoke(t189306, NM(180), SITE(124788), nullptr, uint32_t(0)); });
(void)({ const Value t189307 = K_84795; ({ const Value t189308[] = {c2_84787, l_84825, x_84803, y_84804, Value(tall2_84824)}; invoke(t189307, NM(307), SITE(124789), t189308, uint32_t(5)); }); });
(void)({ const Value t189309 = c2_84787; invoke(t189309, NM(182), SITE(124790), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// near8 105264
Value w14017(const Call& c) { Globals& G = *now_; (void)c;     Value w_84892 = c[0]; Value X_84893 = c[1]; 
if (truthy(get(w_84892, NM(123), SITE(124838)))) {
return G.NONE3_3523;
}
Value m3_84894 = ({ const Value t189376 = G.M3_3524; ({ const Value t189377[] = {w_84892}; invoke(t189376, NM(197), SITE(124839), t189377, uint32_t(1)); }); });
if (!truthy(m3_84894)) {
(void)({ const Value t189378 = G.M3_3524; ({ const Value t189379[] = {w_84892, (m3_84894 = construct(global(NM(423), SITE(124840)), nullptr, uint32_t(0)))}; invoke(t189378, NM(200), SITE(124841), t189379, uint32_t(2)); }); });
}
double k_84895 = std::floor((num(X_84893) / G.CELL10_3521));
Value l_84896 = ({ const Value t189380 = m3_84894; ({ const Value t189381[] = {Value(k_84895)}; invoke(t189380, NM(197), SITE(124842), t189381, uint32_t(1)); }); });
if (!truthy(l_84896)) {
{
if (less(get(m3_84894, NM(198), SITE(124843)), Value(400.0), 1)) {
(void)({ const Value t189382 = m3_84894; invoke(t189382, NM(199), SITE(124844), nullptr, uint32_t(0)); });
}
(void)({ const Value t189383 = m3_84894; ({ const Value t189384[] = {Value(k_84895), (l_84896 = ({ const Value t189385 = w_84892; ({ const Value t189386[] = {Value(({ double t189387 = (k_84895 * G.CELL10_3521); (t189387 - G.REACH4_3522); })), Value(({ double t189388 = ((k_84895 + 1.0) * G.CELL10_3521); (t189388 + G.REACH4_3522); })), TX(65)}; invoke(t189385, NM(75), SITE(124845), t189386, uint32_t(3)); }); }))}; invoke(t189383, NM(200), SITE(124846), t189384, uint32_t(2)); }); });
}
}
return l_84896;
}
// onEnd 106168
Value w14088(const Call& c) { (void)c;     Value l_85318 = c[0]; Value s2_85319 = c[1]; Value o_85320 = c[2]; Value y_85321 = c[3]; Value w_85322 = c[4]; Value h4_85323 = c[5]; Value c2_85324 = c[6]; Value t190055 = c[7]; if (t190055.undef()) t190055 = Value(0.05); Value z_85325 = t190055; 
return ({ const Value t190056 = l_85318; ({ const Value t190057[] = {made(SHAPE(2001), {s2_85319, o_85320, y_85321, w_85322, h4_85323, c2_85324, z_85325})}; invoke(t190056, NM(2), SITE(125207), t190057, uint32_t(1)); }); });
}
// function 106216
Value w14092(const Call& c) { (void)c;   const Value T5_85334 = c.fn->held_()[0]; const double m3_85340 = num(c.fn->held_()[1]); const Value x_85346 = c.fn->held_()[2]; const double O2_85341 = num(c.fn->held_()[3]);  Value z_85347 = c[0]; 
return ({ const Value t190086 = T5_85334; ({ const Value t190087[] = {add(Value(m3_85340), x_85346), add(Value(O2_85341), z_85347)}; invoke(t190086, NM(664), SITE(125218), t190087, uint32_t(2)); }); });
}
// horn 108084
Value w14215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86046 = c[0]; Value d_86047 = c[1]; Value t191108 = c[2]; if (t191108.undef()) t191108 = Value(4.0); Value h4_86048 = t191108; 
(void)({ const Value t191109 = self; ({ const Value t191110[] = {X_86046, d_86047}; invoke(t191109, NM(54), SITE(125848), t191110, uint32_t(2)); }); });
(void)({ const Value t191111 = self; ({ const Value t191112[] = {X_86046, d_86047, Value(0.0), h4_86048, Value(0.08), get(G.C2_3670, NM(1758), SITE(125849))}; invoke(t191111, NM(489), SITE(125850), t191112, uint32_t(6)); }); });
for (Walk t191113(listed({Value((-1.0)), Value(1.0)})); t191113.next();) { Value e_86049 = t191113.now();
(void)({ const Value t191114 = self; ({ const Value t191115[] = {listed({listed({X_86046, Value((num(h4_86048) - 0.22)), d_86047}), listed({add(X_86046, Value((num(e_86049) * 0.55))), Value((num(h4_86048) - 0.38)), Value((num(d_86047) - 0.1))}), listed({add(X_86046, Value((num(e_86049) * 0.55))), add(h4_86048, Value(0.16)), Value((num(d_86047) - 0.1))}), listed({X_86046, Value((num(h4_86048) - 0.06)), d_86047})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t191114, NM(801), SITE(125851), t191115, uint32_t(2)); }); });
}
return undefined;
}
// sheet 111113
Value w14442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87323 = c[0]; 
Value id_87324 = (truthy(get(q2_87323, NM(1622), SITE(127537))) ? add(TX(1973), get(q2_87323, NM(50), SITE(127533))) : ({ double t194165 = Jround(num(({ const Value t194163 = get(q2_87323, NM(126), SITE(127534)); !t194163.none() ? t194163 : get(q2_87323, NM(78), SITE(127535)); }))); add(Value(t194165), (({ Value t194164 = get(q2_87323, NM(126), SITE(127536)); !equal(t194164, ({ 0.0; undefined; })); }) ? TX(850) : TX(247))); }));
Value A3_87325 = ({ const Value t194166 = get(self, NM(2646), SITE(127538)); ({ const Value t194167[] = {id_87324}; invoke(t194166, NM(197), SITE(127539), t194167, uint32_t(1)); }); });
if (!truthy(A3_87325)) {
(void)({ const Value t194168 = get(self, NM(2646), SITE(127540)); ({ const Value t194169[] = {id_87324, (A3_87325 = (truthy(get(q2_87323, NM(1622), SITE(127541))) ? ({ const Value t194170[] = {self, id_87324, q2_87323}; construct(G.LockSheet_3786, t194170, uint32_t(3)); }) : ({ const Value t194171[] = {self, id_87324, q2_87323}; construct(G.Sheet_3785, t194171, uint32_t(3)); })))}; invoke(t194168, NM(200), SITE(127542), t194169, uint32_t(2)); }); });
}
return A3_87325;
}
// stopNear 111323
Value f14493(Value s2_87577, Value stops2_87572) { 
return ({ const Value t194698 = stops2_87572; ({ const Value t194699[] = {Value(function(w14494, "", 1, {s2_87577}, 2))}; invoke(t194698, NM(56), SITE(127803), t194699, uint32_t(1)); }); });
}
Value w14493(const Call& c) { (void)c; const Value stops2_87572 = c.fn->held_()[0]; return Value(f14493(c[0], stops2_87572)); }
// cross5 111534
Value f14540(Value p_87883, Value q2_87884) { 
return listed({Value(({ double t195027 = ({ Value t195025 = element(p_87883, 1.0); (num(t195025) * num(element(q2_87884, 2.0))); }); (t195027 - ({ Value t195026 = element(p_87883, 2.0); (num(t195026) * num(element(q2_87884, 1.0))); })); })), Value(({ double t195030 = ({ Value t195028 = element(p_87883, 2.0); (num(t195028) * num(element(q2_87884, 0.0))); }); (t195030 - ({ Value t195029 = element(p_87883, 0.0); (num(t195029) * num(element(q2_87884, 2.0))); })); })), Value(({ double t195033 = ({ Value t195031 = element(p_87883, 0.0); (num(t195031) * num(element(q2_87884, 1.0))); }); (t195033 - ({ Value t195032 = element(p_87883, 1.0); (num(t195032) * num(element(q2_87884, 0.0))); })); }))});
}
// plate6 112164
Value f14681(double w_88557, double h4_88558, Value t_88559, Value k_88560) { 
return Value(function(w14682, "", 1, {Value(w_88557), Value(h4_88558), t_88559}, 2));
}
// w 112177
double f14688(Value m3_88595, double u0_88590, double u1_88591) { 
return (u0_88590 + (((u1_88591 - u0_88590) * num(add(m3_88595, Value(1.0)))) / 2.0));
}
// LANE 113636
Value w14746(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE4_3895;
}
// now 115823
Value w14861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89160 = c[0]; 
return (equal(Value(kindOf(q2_89160)), TX(125)) ? ({ const Value t197257[] = {get(self, NM(359), SITE(129746))}; call(q2_89160, undefined, t197257, uint32_t(1)); }) : q2_89160);
}
// function 116374
Value w14937(const Call& c) { (void)c;     Value i_89699 = c[0]; 
return Value(equal(get(i_89699, NM(57), SITE(130836)), TX(48)));
}
// key7 116495
Value f14964(Value s2_89804, Value fine_89661, Value D10_89660, Value side7_89727) { 
return ({ Value t198786 = add(add(add((truthy(fine_89661) ? lengthOf(D10_89660, SITE(131024)) : TX(2175)), TX(1)), side7_89727), TX(129)); add(t198786, Value(Jround((num(s2_89804) * 10.0)))); });
}
// o 116685
double f15000(Value q2_89950, Value e_89948) { 
return (num(e_89948) * num(add((less(e_89948, Value(0.0), 0) ? get(q2_89950, NM(1698), SITE(131090)) : get(q2_89950, NM(1699), SITE(131091))), Value(0.5))));
}
// function 116929
Value w15043(const Call& c) { (void)c;   Box* X_90164 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_90167 = c[0]; 
return Value((({ Value t199317 = X_90164->v; less(t199317, Value((num(get(i_90167, NM(78), SITE(131458))) - 5.0)), 1); }) && ({ Value t199318 = X_90164->v; less(t199318, add(get(i_90167, NM(76), SITE(131459)), Value(5.0)), 0); })));
}
// function 116991
Value w15059(const Call& c) { (void)c;     Value g_90229 = c[0]; 
return Value(!equal(get(g_90229, NM(57), SITE(131599)), Value(2.0)));
}
// function 117409
Value w15128(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];  Value K_90677 = c[0]; 
return f4254(K_90677, i_90627, get(i_90627, NM(1841), SITE(132767)));
}
// function 117413
Value w15131(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_90627 = c.fn->held_()[0]; const Value H7_90675 = c.fn->held_()[1];  Value x_90681 = c[0]; 
return Value((num(({ const Value t200530 = get(self, NM(3175), SITE(132772)); ({ const Value t200531[] = {add(get(i_90627, NM(1841), SITE(132773)), x_90681), get(i_90627, NM(139), SITE(132774))}; invoke(t200530, NM(54), SITE(132775), t200531, uint32_t(2)); }); })) - num(H7_90675)));
}
// run9 117688
double f15153(double d_90899) { 
return (1.0 + (d_90899 * 1.5));
}
// box 118505
Value w15252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91454 = c[0]; 
Value q2_91455 = ({ const Value t202126 = G.boxes2_4002; ({ const Value t202127[] = {d_91454}; invoke(t202126, NM(197), SITE(134426), t202127, uint32_t(1)); }); });
if (({ Value t202128 = q2_91455; !equal(t202128, ({ 0.0; undefined; })); })) {
return q2_91455;
}
double W9_91456 = 170.0; double H6_91457 = 220.0; Value k_91458 = ({ const Value t202134 = ({ Value t202129 = G.probe2_4001; if (!truthy(t202129)) { t202129 = ({ const Value t202130 = Value(function(w15253, "", 1, {Value(W9_91456), Value(H6_91457)}, 2)); ({ const Value t202131[] = {({ const Value t202132 = global(NM(5), SITE(134427)); ({ const Value t202133[] = {TX(19)}; invoke(t202132, NM(41), SITE(134428), t202133, uint32_t(1)); }); })}; call(t202130, undefined, t202131, uint32_t(1)); }); }); G.probe2_4001 = t202129; } t202129; }); set(self, NM(893), t202134, SITE(134429)); t202134; });
(void)({ const Value t202135 = k_91458; ({ const Value t202136[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t202135, NM(568), SITE(134430), t202136, uint32_t(6)); }); });
(void)({ const Value t202137 = k_91458; ({ const Value t202138[] = {Value(0.0), Value(0.0), Value(W9_91456), Value(H6_91457)}; invoke(t202137, NM(1835), SITE(134431), t202138, uint32_t(4)); }); });
(void)({ const Value t202139 = k_91458; ({ const Value t202140[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_91456 / 2.0)), Value(0.0)}; invoke(t202139, NM(568), SITE(134432), t202140, uint32_t(6)); }); });
(void)({ const Value t202141 = TX(291); set(k_91458, NM(27), t202141, SITE(134433)); t202141; });
(void)({ const Value t202142 = k_91458; ({ const Value t202143[] = {element(({ const Value t202144[] = {d_91454}; call(G.path3_4003, undefined, t202144, uint32_t(1)); }), 0.0)}; invoke(t202142, NM(182), SITE(134434), t202143, uint32_t(1)); }); });
Value e_91459 = get(({ const Value t202145 = k_91458; ({ const Value t202146[] = {Value(0.0), Value(0.0), Value(W9_91456), Value(H6_91457)}; invoke(t202145, NM(592), SITE(134435), t202146, uint32_t(4)); }); }), NM(587), SITE(134436));
double x02_91460 = W9_91456; double x12_91461 = (-1.0); double y02_91462 = H6_91457; double y12_91463 = (-1.0);
{ double y_91465 = 0.0;
for (; (y_91465 < H6_91457); (y_91465 = (y_91465 + 1.0))) {
{ double x_91466 = 0.0;
for (; (x_91466 < W9_91456); (x_91466 = (x_91466 + 1.0))) {
if (less(element(e_91459, ((({ double t202149 = (y_91465 * W9_91456); (t202149 + x_91466); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t202150 = x_91466; (t202150 < x02_91460); })) {
(void)(x02_91460 = x_91466);
}
if (({ double t202151 = x_91466; (t202151 > x12_91461); })) {
(void)(x12_91461 = x_91466);
}
if (({ double t202152 = y_91465; (t202152 < y02_91462); })) {
(void)(y02_91462 = y_91465);
}
if (({ double t202153 = y_91465; (t202153 > y12_91463); })) {
(void)(y12_91463 = y_91465);
}
}
}
} }
} }
(void)(q2_91455 = ((x12_91461 < 0.0) ? null : listed({Value(((x02_91460 - (W9_91456 / 2.0)) * 2.0)), Value((y02_91462 * 2.0)), Value((((x12_91461 + 1.0) - (W9_91456 / 2.0)) * 2.0)), Value(((y12_91463 + 1.0) * 2.0))})));
(void)({ const Value t202154 = G.boxes2_4002; ({ const Value t202155[] = {d_91454, q2_91455}; invoke(t202154, NM(200), SITE(134437), t202155, uint32_t(2)); }); });
return q2_91455;
}
// line4 118808
Value w15268(const Call& c) { Globals& G = *now_; (void)c;     Value l_91509 = c[0]; Value x_91510 = c[1]; 
if (less(x_91510, element(element(l_91509, 0.0), 0.0), 2)) {
return element(element(l_91509, 0.0), 1.0);
}
{ double i_91511 = 1.0;
for (; ({ double t202214 = i_91511; less(Value(t202214), lengthOf(l_91509, SITE(134463)), 0); }); (i_91511 = (i_91511 + 1.0))) {
if (less(x_91510, element(element(l_91509, i_91511), 0.0), 2)) {
return ({ const Value t202215[] = {element(element(l_91509, (i_91511 - 1.0)), 1.0), element(element(l_91509, i_91511), 1.0), Value(({ double t202217 = (num(x_91510) - num(element(element(l_91509, (i_91511 - 1.0)), 0.0))); (t202217 / Jmax(0.000001, ({ Value t202216 = element(element(l_91509, i_91511), 0.0); (num(t202216) - num(element(element(l_91509, (i_91511 - 1.0)), 0.0))); }))); }))}; call(G.mix3_257, undefined, t202215, uint32_t(3)); });
}
} }
return element(({ const Value t202218 = l_91509; ({ const Value t202219[] = {Value((-1.0))}; invoke(t202218, NM(54), SITE(134464), t202219, uint32_t(1)); }); }), 1.0);
}
// lid 121596
Value w15418(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91930 = c[0]; 
(void)({ const Value t204186 = P15_91930; ({ const Value t204187[] = {({ const Value t204188[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx2_4025, undefined, t204188, uint32_t(4)); }), TX(2632), Value(0.85)}; invoke(t204186, NM(202), SITE(135043), t204187, uint32_t(3)); }); });
return undefined;
}
// lamps 122686
Value w15500(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92122 = c[0]; 
(void)({ const Value t205238 = P16_92122; ({ const Value t205239[] = {({ const Value t205240[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx2_4025, undefined, t205240, uint32_t(5)); }), TX(2581)}; invoke(t205238, NM(127), SITE(135358), t205239, uint32_t(2)); }); });
for (Walk t205241(listed({Value(82.0), Value(103.0)})); t205241.next();) { Value x_92123 = t205241.now();
(void)f4911(P16_92122, TX(212), x_92123, 105.0, 8.6, TX(363), undefined);
}
(void)({ const Value t205242 = P16_92122; ({ const Value t205243[] = {TX(1937), ({ const Value t205244[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx2_4025, undefined, t205244, uint32_t(5)); })}; invoke(t205242, NM(287), SITE(135359), t205243, uint32_t(2)); }); });
return undefined;
}
// lid 122935
Value w15522(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92173 = c[0]; 
(void)({ const Value t205416 = P15_92173; ({ const Value t205417[] = {({ const Value t205418[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx2_4025, undefined, t205418, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t205416, NM(202), SITE(135410), t205417, uint32_t(2)); }); });
return undefined;
}
// drawbar 122954
Value w15525(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92178 = c[0]; Value t205435 = c[1]; if (t205435.undef()) t205435 = Value(46.0); Value y_92179 = t205435; Value t205436 = c[2]; if (t205436.undef()) t205436 = Value(46.0); Value w_92180 = t205436; 
(void)({ const Value t205437 = P15_92178; ({ const Value t205438[] = {glue({TX(260), w_92180, TX(1), add(y_92179, Value(6.0)), TX(9200), Value((num(y_92179) - 2.0))}), Value(6.0), TX(2603), Value(1.0)}; invoke(t205437, NM(570), SITE(135415), t205438, uint32_t(4)); }); });
(void)({ const Value t205439 = P15_92178; ({ const Value t205440[] = {glue({TX(260), w_92180, TX(1), add(y_92179, Value(3.4)), TX(9200), Value((num(y_92179) - 4.6))}), Value(1.2), TX(242), Value(0.5)}; invoke(t205439, NM(570), SITE(135416), t205440, uint32_t(4)); }); });
(void)({ const Value t205441 = P15_92178; ({ const Value t205442[] = {({ const Value t205443[] = {Value((-6.0)), Value((num(y_92179) - 9.0)), Value(6.0), add(y_92179, Value(7.0)), Value(3.0)}; call(G.bx2_4025, undefined, t205443, uint32_t(5)); }), TX(2581)}; invoke(t205441, NM(202), SITE(135417), t205442, uint32_t(2)); }); });
(void)({ const Value t205444 = P15_92178; ({ const Value t205445[] = {({ const Value t205446[] = {Value(12.0), Value(4.0), Value(17.0), add(y_92179, Value(14.0)), Value(1.0)}; call(G.bx2_4025, undefined, t205446, uint32_t(5)); }), TX(2602)}; invoke(t205444, NM(202), SITE(135418), t205445, uint32_t(2)); }); });
(void)({ const Value t205447 = P15_92178; ({ const Value t205448[] = {({ const Value t205449[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov2_4026, undefined, t205449, uint32_t(4)); }), TX(2621)}; invoke(t205447, NM(202), SITE(135419), t205448, uint32_t(2)); }); });
return undefined;
}
// rear 123506
Value w15567(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92308 = c[0]; 
(void)({ const Value t206155[] = {P15_92308, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars3_4137, undefined, t206155, uint32_t(4)); });
(void)({ const Value t206156[] = {P15_92308, Value(42.0), Value(124.0)}; call(G.mirrorglass_4138, undefined, t206156, uint32_t(3)); });
(void)({ const Value t206157 = P15_92308; ({ const Value t206158[] = {({ const Value t206159[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_4027, undefined, t206159, uint32_t(5)); }), G.SKY3_4035, Value(0.45)}; invoke(t206157, NM(202), SITE(135673), t206158, uint32_t(3)); }); });
(void)({ const Value t206160 = P15_92308; ({ const Value t206161[] = {({ const Value t206162[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_4027, undefined, t206162, uint32_t(5)); }), Value(0.7), TX(2581), Value(0.7)}; invoke(t206160, NM(204), SITE(135674), t206161, uint32_t(4)); }); });
(void)({ const Value t206163[] = {P15_92308, Value(33.0), Value(18.0)}; call(G.tyre_4126, undefined, t206163, uint32_t(3)); });
(void)({ const Value t206164[] = {P15_92308, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_4127}; call(G.arm_4130, undefined, t206164, uint32_t(5)); });
(void)({ const Value t206165[] = {P15_92308, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_4127}; call(G.leg_4129, undefined, t206165, uint32_t(5)); });
(void)({ const Value t206166[] = {P15_92308, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_4127}; call(G.trunk2_4131, undefined, t206166, uint32_t(6)); });
Value c2_92309 = ({ const Value t206167[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx2_4025, undefined, t206167, uint32_t(5)); });
(void)({ const Value t206168 = P15_92308; ({ const Value t206169[] = {c2_92309, TX(387)}; invoke(t206168, NM(127), SITE(135675), t206169, uint32_t(2)); }); });
(void)({ const Value t206170 = P15_92308; ({ const Value t206171[] = {c2_92309, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206170, NM(1869), SITE(135676), t206171, uint32_t(4)); }); });
(void)({ const Value t206172 = P15_92308; ({ const Value t206173[] = {c2_92309, Value(0.6), TX(242), Value(0.8)}; invoke(t206172, NM(570), SITE(135677), t206173, uint32_t(4)); }); });
(void)({ const Value t206174 = P15_92308; ({ const Value t206175[] = {TX(9245), Value(0.7), TX(242), Value(0.7)}; invoke(t206174, NM(570), SITE(135678), t206175, uint32_t(4)); }); });
(void)({ const Value t206176 = P15_92308; ({ const Value t206177[] = {({ const Value t206178[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx2_4025, undefined, t206178, uint32_t(5)); }), TX(2581)}; invoke(t206176, NM(127), SITE(135679), t206177, uint32_t(2)); }); });
(void)({ const Value t206179 = P15_92308; ({ const Value t206180[] = {({ const Value t206181[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx2_4025, undefined, t206181, uint32_t(5)); }), TX(46), Value(0.8)}; invoke(t206179, NM(127), SITE(135680), t206180, uint32_t(3)); }); });
Value t_92310 = ({ const Value t206182[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx2_4025, undefined, t206182, uint32_t(5)); });
(void)({ const Value t206183 = P15_92308; ({ const Value t206184[] = {t_92310, TX(387)}; invoke(t206183, NM(202), SITE(135681), t206184, uint32_t(2)); }); });
(void)({ const Value t206185 = P15_92308; ({ const Value t206186[] = {t_92310, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.32)})})}; invoke(t206185, NM(266), SITE(135682), t206186, uint32_t(4)); }); });
(void)({ const Value t206187 = P15_92308; ({ const Value t206188[] = {t_92310, Value(0.6), TX(242), Value(0.8)}; invoke(t206187, NM(204), SITE(135683), t206188, uint32_t(4)); }); });
(void)({ const Value t206189 = P15_92308; ({ const Value t206190[] = {TX(9246), Value(0.8), TX(242), Value(0.7)}; invoke(t206189, NM(204), SITE(135684), t206190, uint32_t(4)); }); });
(void)({ const Value t206191 = P15_92308; ({ const Value t206192[] = {({ const Value t206193[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx2_4025, undefined, t206193, uint32_t(5)); }), TX(2581)}; invoke(t206191, NM(202), SITE(135685), t206192, uint32_t(2)); }); });
(void)({ const Value t206194 = P15_92308; ({ const Value t206195[] = {({ const Value t206196[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx2_4025, undefined, t206196, uint32_t(5)); }), TX(46), Value(0.8)}; invoke(t206194, NM(202), SITE(135686), t206195, uint32_t(3)); }); });
Value s2_92311 = ({ const Value t206197[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_4024, undefined, t206197, uint32_t(4)); });
(void)({ const Value t206198 = P15_92308; ({ const Value t206199[] = {s2_92311, TX(387)}; invoke(t206198, NM(202), SITE(135687), t206199, uint32_t(2)); }); });
(void)({ const Value t206200 = P15_92308; ({ const Value t206201[] = {s2_92311, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(1.0), G.SH_4033, Value(0.0)})})}; invoke(t206200, NM(266), SITE(135688), t206201, uint32_t(4)); }); });
(void)({ const Value t206202 = P15_92308; ({ const Value t206203[] = {TX(47), ({ const Value t206204[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx2_4025, undefined, t206204, uint32_t(5)); })}; invoke(t206202, NM(287), SITE(135689), t206203, uint32_t(2)); }); });
(void)({ const Value t206205 = P15_92308; ({ const Value t206206[] = {TX(1937), ({ const Value t206207[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov2_4026, undefined, t206207, uint32_t(4)); })}; invoke(t206205, NM(287), SITE(135690), t206206, uint32_t(2)); }); });
(void)({ const Value t206208 = P15_92308; ({ const Value t206209[] = {({ const Value t206210[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_4024, undefined, t206210, uint32_t(4)); }), TX(2581)}; invoke(t206208, NM(202), SITE(135691), t206209, uint32_t(2)); }); });
(void)({ const Value t206211 = P15_92308; ({ const Value t206212[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t206211, NM(631), SITE(135692), t206212, uint32_t(4)); }); });
(void)({ const Value t206213 = P15_92308; ({ const Value t206214[] = {({ const Value t206215[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov2_4026, undefined, t206215, uint32_t(4)); }), TX(2602)}; invoke(t206213, NM(202), SITE(135693), t206214, uint32_t(2)); }); });
(void)({ const Value t206216 = P15_92308; ({ const Value t206217[] = {({ const Value t206218[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov2_4026, undefined, t206218, uint32_t(4)); }), TX(242)}; invoke(t206216, NM(202), SITE(135694), t206217, uint32_t(2)); }); });
(void)({ const Value t206219[] = {P15_92308, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(387)}; call(G.lid2_4132, undefined, t206219, uint32_t(5)); });
return undefined;
}
// function 124224
Value w15611(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92434 = c.fn->held_()[0]; const Value y_92435 = c.fn->held_()[1]; const Value h4_92436 = c.fn->held_()[2]; const Value P15_92433 = c.fn->held_()[3];   
{ double i_92438 = 0.0;
for (; (i_92438 < 60.0); (i_92438 = (i_92438 + 1.0))) {
{
double x_92439 = (((Jmod((i_92438 * 73.0), 199.0) / 100.0) - 1.0) * num(w_92434)); Value q2_92440 = add(y_92435, Value(((Jmod((i_92438 * 47.0), 97.0) / 97.0) * num(h4_92436)))); double e_92441 = (4.0 + (Jmod(i_92438, 5.0) * 2.2));
(void)({ const Value t207052 = P15_92433; ({ const Value t207053[] = {({ const Value t207054[] = {listed({Value((x_92439 - e_92441)), Value((num(q2_92440) - (e_92441 * 0.5))), Value(1.0)}), listed({Value((x_92439 + (e_92441 * 0.8))), Value((num(q2_92440) - (e_92441 * 0.6))), Value(1.0)}), listed({Value((x_92439 + e_92441)), add(q2_92440, Value((e_92441 * 0.3))), Value(2.0)}), listed({Value(x_92439), add(q2_92440, Value((e_92441 * 0.7))), Value(2.0)}), listed({Value((x_92439 - (e_92441 * 0.9))), add(q2_92440, Value((e_92441 * 0.2))), Value(1.0)})}; call(G.pp_4024, undefined, t207054, uint32_t(5)); }), (truthy(Jmod(i_92438, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t207052, NM(202), SITE(136004), t207053, uint32_t(3)); }); });
}
} }
return undefined;
}
// front 125184
Value w15684(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92639 = c[0]; 
Value B13_92640 = ({ const Value t208483[] = {G.S62_4165, TX(9549)}; call(G.hull4_4158, undefined, t208483, uint32_t(2)); });
(void)({ const Value t208484 = P15_92639; ({ const Value t208485[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t208484, NM(719), SITE(136470), t208485, uint32_t(3)); }); });
(void)({ const Value t208486 = P15_92639; ({ const Value t208487[] = {({ const Value t208488[] = {TX(9550)}; call(G.m_4157, undefined, t208488, uint32_t(1)); }), TX(242)}; invoke(t208486, NM(202), SITE(136471), t208487, uint32_t(2)); }); });
(void)({ const Value t208489 = P15_92639; ({ const Value t208490[] = {B13_92640}; invoke(t208489, NM(202), SITE(136472), t208490, uint32_t(1)); }); });
(void)({ const Value t208491[] = {P15_92639, B13_92640, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round11_4161, undefined, t208491, uint32_t(6)); });
(void)({ const Value t208492 = P15_92639; ({ const Value t208493[] = {({ const Value t208494[] = {TX(9551)}; call(G.m_4157, undefined, t208494, uint32_t(1)); }), TX(242)}; invoke(t208492, NM(202), SITE(136473), t208493, uint32_t(2)); }); });
(void)({ const Value t208495 = P15_92639; ({ const Value t208496[] = {({ const Value t208497[] = {TX(9552)}; call(G.m_4157, undefined, t208497, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t208495, NM(266), SITE(136474), t208496, uint32_t(4)); }); });
(void)({ const Value t208498 = P15_92639; ({ const Value t208499[] = {({ const Value t208500[] = {TX(9553)}; call(G.s_4156, undefined, t208500, uint32_t(1)); }), Value(0.8), TX(289), Value(0.55)}; invoke(t208498, NM(570), SITE(136475), t208499, uint32_t(4)); }); });
(void)({ const Value t208501 = P15_92639; ({ const Value t208502[] = {({ const Value t208503[] = {TX(9554)}; call(G.s_4156, undefined, t208503, uint32_t(1)); }), Value(0.6), TX(242), Value(0.9)}; invoke(t208501, NM(204), SITE(136476), t208502, uint32_t(4)); }); });
Value K_92641 = ({ const Value t208504[] = {TX(9555)}; call(G.m_4157, undefined, t208504, uint32_t(1)); });
(void)({ const Value t208505 = P15_92639; ({ const Value t208506[] = {K_92641, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(0.5), TX(289), Value(0.14)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t208505, NM(266), SITE(136477), t208506, uint32_t(4)); }); });
(void)({ const Value t208507 = P15_92639; ({ const Value t208508[] = {({ const Value t208509[] = {TX(9556)}; call(G.s_4156, undefined, t208509, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.85)}; invoke(t208507, NM(570), SITE(136478), t208508, uint32_t(4)); }); });
(void)({ const Value t208510 = P15_92639; ({ const Value t208511[] = {TX(9557), Value(0.5), TX(2576), Value(0.85)}; invoke(t208510, NM(204), SITE(136479), t208511, uint32_t(4)); }); });
(void)({ const Value t208512 = P15_92639; ({ const Value t208513[] = {({ const Value t208514[] = {TX(9558)}; call(G.m_4157, undefined, t208514, uint32_t(1)); }), TX(242)}; invoke(t208512, NM(202), SITE(136480), t208513, uint32_t(2)); }); });
(void)({ const Value t208515 = P15_92639; ({ const Value t208516[] = {({ const Value t208517[] = {TX(9559)}; call(G.s_4156, undefined, t208517, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t208515, NM(570), SITE(136481), t208516, uint32_t(4)); }); });
(void)({ const Value t208518 = P15_92639; ({ const Value t208519[] = {({ const Value t208520[] = {TX(9560)}; call(G.m_4157, undefined, t208520, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(1.0), TX(356), Value(0.28)})})}; invoke(t208518, NM(266), SITE(136482), t208519, uint32_t(4)); }); });
(void)({ const Value t208521 = P15_92639; ({ const Value t208522[] = {({ const Value t208523[] = {TX(9561)}; call(G.s_4156, undefined, t208523, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.46)})})}; invoke(t208521, NM(1869), SITE(136483), t208522, uint32_t(4)); }); });
(void)({ const Value t208524 = P15_92639; ({ const Value t208525[] = {({ const Value t208526[] = {TX(9562)}; call(G.s_4156, undefined, t208526, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(356), Value(0.38)})})}; invoke(t208524, NM(1869), SITE(136484), t208525, uint32_t(4)); }); });
(void)({ const Value t208527 = P15_92639; ({ const Value t208528[] = {({ const Value t208529[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring4_4159, undefined, t208529, uint32_t(4)); }), TX(242)}; invoke(t208527, NM(127), SITE(136485), t208528, uint32_t(2)); }); });
(void)({ const Value t208530 = P15_92639; ({ const Value t208531[] = {({ const Value t208532[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring4_4159, undefined, t208532, uint32_t(4)); }), Value(0.6), TX(2619), Value(0.5)}; invoke(t208530, NM(570), SITE(136486), t208531, uint32_t(4)); }); });
Value R5_92642 = ({ const Value t208533[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring4_4159, undefined, t208533, uint32_t(4)); });
(void)({ const Value t208534 = P15_92639; ({ const Value t208535[] = {TX(212), R5_92642, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t208534, NM(287), SITE(136487), t208535, uint32_t(3)); }); });
(void)({ const Value t208536 = P15_92639; ({ const Value t208537[] = {R5_92642, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t208536, NM(1869), SITE(136488), t208537, uint32_t(4)); }); });
(void)({ const Value t208538 = P15_92639; ({ const Value t208539[] = {({ const Value t208540[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring4_4159, undefined, t208540, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t208538, NM(127), SITE(136489), t208539, uint32_t(2)); }); });
(void)({ const Value t208541 = P15_92639; ({ const Value t208542[] = {({ const Value t208543[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring4_4159, undefined, t208543, uint32_t(4)); }), Value(0.45), TX(2619), Value(0.8)}; invoke(t208541, NM(570), SITE(136490), t208542, uint32_t(4)); }); });
(void)({ const Value t208544 = P15_92639; ({ const Value t208545[] = {({ const Value t208546[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring4_4159, undefined, t208546, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t208544, NM(127), SITE(136491), t208545, uint32_t(3)); }); });
(void)({ const Value t208547 = P15_92639; ({ const Value t208548[] = {({ const Value t208549[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring4_4159, undefined, t208549, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t208547, NM(570), SITE(136492), t208548, uint32_t(4)); }); });
(void)({ const Value t208550 = P15_92639; ({ const Value t208551[] = {({ const Value t208552[] = {TX(9563)}; call(G.s_4156, undefined, t208552, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.8)}; invoke(t208550, NM(570), SITE(136493), t208551, uint32_t(4)); }); });
(void)({ const Value t208553[] = {P15_92639, B13_92640, Value(41.0), Value(56.0), TX(289), Value(0.34)}; call(G.band5_4162, undefined, t208553, uint32_t(6)); });
(void)({ const Value t208554 = P15_92639; ({ const Value t208555[] = {({ const Value t208556[] = {TX(9564)}; call(G.s_4156, undefined, t208556, uint32_t(1)); }), TX(242)}; invoke(t208554, NM(127), SITE(136494), t208555, uint32_t(2)); }); });
(void)({ const Value t208557 = P15_92639; ({ const Value t208558[] = {TX(1937), ({ const Value t208559[] = {TX(9565)}; call(G.s_4156, undefined, t208559, uint32_t(1)); })}; invoke(t208557, NM(287), SITE(136495), t208558, uint32_t(2)); }); });
(void)({ const Value t208560 = P15_92639; ({ const Value t208561[] = {TX(212), ({ const Value t208562[] = {TX(9566)}; call(G.s_4156, undefined, t208562, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t208560, NM(287), SITE(136496), t208561, uint32_t(3)); }); });
(void)({ const Value t208563 = P15_92639; ({ const Value t208564[] = {TX(9567), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t208563, NM(570), SITE(136497), t208564, uint32_t(4)); }); });
(void)({ const Value t208565 = P15_92639; ({ const Value t208566[] = {({ const Value t208567[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring4_4159, undefined, t208567, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t208565, NM(570), SITE(136498), t208566, uint32_t(4)); }); });
{ double x_92645 = 67.4;
for (; (x_92645 < 78.0); (void)(x_92645 = (x_92645 + 1.5))) {
(void)({ const Value t208569 = P15_92639; ({ const Value t208570[] = {glue({TX(260), Value(x_92645), TX(9568)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t208569, NM(570), SITE(136499), t208570, uint32_t(4)); }); });
} }
(void)({ const Value t208571 = P15_92639; ({ const Value t208572[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t208571, NM(631), SITE(136500), t208572, uint32_t(4)); }); });
Value O2_92643 = ({ const Value t208573[] = {TX(9569)}; call(G.m_4157, undefined, t208573, uint32_t(1)); });
(void)({ const Value t208574 = P15_92639; ({ const Value t208575[] = {O2_92643, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.3)})})}; invoke(t208574, NM(266), SITE(136501), t208575, uint32_t(4)); }); });
(void)({ const Value t208576 = P15_92639; ({ const Value t208577[] = {O2_92643, Value(0.35), TX(2576), Value(0.4)}; invoke(t208576, NM(204), SITE(136502), t208577, uint32_t(4)); }); });
Value I2_92644 = ({ const Value t208578[] = {TX(9570)}; call(G.m_4157, undefined, t208578, uint32_t(1)); });
(void)({ const Value t208579 = P15_92639; ({ const Value t208580[] = {I2_92644, TX(242)}; invoke(t208579, NM(202), SITE(136503), t208580, uint32_t(2)); }); });
(void)({ const Value t208581 = P15_92639; ({ const Value t208582[] = {({ const Value t208583[] = {TX(9571)}; call(G.m_4157, undefined, t208583, uint32_t(1)); }), TX(387)}; invoke(t208581, NM(202), SITE(136504), t208582, uint32_t(2)); }); });
(void)({ const Value t208584 = P15_92639; ({ const Value t208585[] = {({ const Value t208586[] = {TX(9572)}; call(G.m_4157, undefined, t208586, uint32_t(1)); }), TX(289), Value(0.6)}; invoke(t208584, NM(202), SITE(136505), t208585, uint32_t(3)); }); });
(void)({ const Value t208587 = P15_92639; ({ const Value t208588[] = {I2_92644, Value(0.4), TX(2576), Value(0.6)}; invoke(t208587, NM(204), SITE(136506), t208588, uint32_t(4)); }); });
(void)({ const Value t208589 = P15_92639; ({ const Value t208590[] = {({ const Value t208591[] = {TX(9573)}; call(G.s_4156, undefined, t208591, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.55)}; invoke(t208589, NM(570), SITE(136507), t208590, uint32_t(4)); }); });
(void)({ const Value t208592 = P15_92639; ({ const Value t208593[] = {TX(9574), Value(0.4), TX(2576), Value(0.6)}; invoke(t208592, NM(570), SITE(136508), t208593, uint32_t(4)); }); });
(void)({ const Value t208594 = P15_92639; ({ const Value t208595[] = {({ const Value t208596[] = {TX(9575)}; call(G.s_4156, undefined, t208596, uint32_t(1)); }), TX(242)}; invoke(t208594, NM(127), SITE(136509), t208595, uint32_t(2)); }); });
for (Walk t208597(listed({Value(66.4), Value(69.6), Value(72.8)})); t208597.next();) { Value x_92646 = t208597.now();
(void)({ const Value t208598 = P15_92639; ({ const Value t208599[] = {glue({TX(260), x_92646, TX(9576), add(x_92646, Value(1.6)), TX(9577)}), Value(0.4), TX(2581), Value(1.0)}; invoke(t208598, NM(570), SITE(136510), t208599, uint32_t(4)); }); });
}
return undefined;
}
// function 126974
Value w15759(const Call& c) { (void)c;   const Value b_93174 = c.fn->held_()[0]; const double t_93175 = num(c.fn->held_()[1]);  Value q2_93176 = c[0]; Value i_93177 = c[1]; 
return add(q2_93176, Value(((num(element(b_93174, i_93177)) - num(q2_93176)) * t_93175)));
}
// draw 127851
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93402 = c[0]; 
Value c2_93403 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t213972[] = {P15_93402, Value(5.0)}; call(G.stalks_4195, undefined, t213972, uint32_t(2)); });
for (Walk t213973(listed({Value((-1.0)), Value(1.0)})); t213973.next();) { Value k_93405 = t213973.now();
{
(void)({ const Value t213974[] = {P15_93402, listed({listed({Value((num(k_93405) * 6.0)), Value(1.0)}), listed({Value((num(k_93405) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_93403}; call(G.spoke2_4193, undefined, t213974, uint32_t(5)); });
(void)({ const Value t213975[] = {P15_93402, listed({listed({Value((num(k_93405) * 3.4)), Value((-4.0))}), listed({Value((num(k_93405) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_93403}; call(G.spoke2_4193, undefined, t213975, uint32_t(5)); });
}
}
(void)({ const Value t213976[] = {P15_93402, Value(18.6), Value(3.2), c2_93403}; call(G.rim2_4192, undefined, t213976, uint32_t(4)); });
Value h4_93404 = ({ const Value t213977[] = {TX(10574)}; call(G.half2_4181, undefined, t213977, uint32_t(1)); });
(void)({ const Value t213978 = P15_93402; ({ const Value t213979[] = {h4_93404, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t213978, NM(266), SITE(138352), t213979, uint32_t(4)); }); });
(void)({ const Value t213980 = P15_93402; ({ const Value t213981[] = {h4_93404, Value(0.4), TX(242), Value(0.8)}; invoke(t213980, NM(204), SITE(138353), t213981, uint32_t(4)); }); });
(void)({ const Value t213982 = P15_93402; ({ const Value t213983[] = {({ const Value t213984[] = {TX(10575)}; call(G.run4_4184, undefined, t213984, uint32_t(1)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t213982, NM(570), SITE(138354), t213983, uint32_t(4)); }); });
(void)({ const Value t213985 = P15_93402; ({ const Value t213986[] = {({ const Value t213987[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov3_4185, undefined, t213987, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t213985, NM(204), SITE(138355), t213986, uint32_t(4)); }); });
return undefined;
}
// dim15 130701
Value f15912(Value d_93993, double y02_93994, double y12_93995, Value s2_93996, Value b_93997, Value P15_93982) { 
return ({ const Value t219224 = P15_93982; const Value t219225 = element(t219224, (truthy(b_93997) ? TX(10932) : TX(290))); ({ const Value t219226[] = {d_93993, Value(y02_93994), Value(y12_93995), ({ const Value t219227 = s2_93996; ({ const Value t219228[] = {Value(function(w15913, "", 1, {}, 2))}; invoke(t219227, NM(16), SITE(140271), t219228, uint32_t(1)); }); })}; call(t219225, t219224, t219226, uint32_t(4)); }); });
}
// t 130839
Value f15918(Value q2_94045, Value r_94046, Value s3_94047, double z_94048) { 
if ((!truthy(q2_94045) || !truthy(s3_94047))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_94049 = ({ const double t219371 = ({ double t219370 = ({ Value t219368 = element(r_94046, 0.0); (num(t219368) - num(element(q2_94045, 0.0))); }); Jhypot(t219370, ({ Value t219369 = element(r_94046, 1.0); (num(t219369) - num(element(q2_94045, 1.0))); })); }); truthy(t219371) ? t219371 : 1.0; }); double l2_94050 = ({ const double t219375 = ({ double t219374 = ({ Value t219372 = element(s3_94047, 0.0); (num(t219372) - num(element(r_94046, 0.0))); }); Jhypot(t219374, ({ Value t219373 = element(s3_94047, 1.0); (num(t219373) - num(element(r_94046, 1.0))); })); }); truthy(t219375) ? t219375 : 1.0; }); double k_94051 = ((z_94048 / 3.0) / (l1_94049 + l2_94050));
return listed({Value((({ Value t219376 = element(s3_94047, 0.0); (num(t219376) - num(element(q2_94045, 0.0))); }) * k_94051)), Value((({ Value t219377 = element(s3_94047, 1.0); (num(t219377) - num(element(q2_94045, 1.0))); }) * k_94051))});
}
// fold 136181
Value w16137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95452 = c[0]; Value d_95453 = c[1]; Value t228948 = c[2]; if (t228948.undef()) t228948 = Value(0.34); Value a2_95454 = t228948; Value t228949 = c[3]; if (t228949.undef()) t228949 = Value(1.1); Value w_95455 = t228949; 
return (truthy(get(get(P15_95452, NM(143), SITE(143909)), NM(409), SITE(143910))) ? ({ const Value t228950 = P15_95452; ({ const Value t228951[] = {d_95453, Value((num(w_95455) * 0.34)), (truthy(({ const Value t228952[] = {P15_95452}; call(G.pale_4356, undefined, t228952, uint32_t(1)); })) ? TX(242) : TX(263)), Value((num(a2_95454) * (truthy(({ const Value t228953[] = {P15_95452}; call(G.pale_4356, undefined, t228953, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t228950, NM(570), SITE(143906), t228951, uint32_t(4)); }); }) : (truthy(({ const Value t228958[] = {P15_95452}; call(G.pale_4356, undefined, t228958, uint32_t(1)); })) ? ({ const Value t228954 = P15_95452; ({ const Value t228955[] = {d_95453, Value((num(w_95455) * 0.9)), TX(242), Value((num(a2_95454) * 0.62))}; invoke(t228954, NM(570), SITE(143907), t228955, uint32_t(4)); }); }) : ({ const Value t228956 = P15_95452; ({ const Value t228957[] = {d_95453, w_95455, TX(263), Value((num(a2_95454) * 0.8))}; invoke(t228956, NM(570), SITE(143908), t228957, uint32_t(4)); }); })));
}
// function 136215
Value w16144(const Call& c) { (void)c;     Value q2_95492 = c[0]; 
return element(q2_95492, 0.0);
}
// draw 136646
Value w16204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95817 = c[0]; Value L3_95818 = c[1]; Value X_95819 = c[2]; 
(void)({ const Value t229780[] = {P15_95817, L3_95818, X_95819, made(SHAPE(2168), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_4367, undefined, t229780, uint32_t(4)); });
return undefined;
}
// draw 136656
Value w16206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95825 = c[0]; Value L3_95826 = c[1]; Value X_95827 = c[2]; 
const Value t229795 = listOf(({ const Value t229794[] = {P15_95825, L3_95826, X_95827, made(SHAPE(2154), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_4355, undefined, t229794, uint32_t(4)); })); Value x_95828 = element(t229795, 0.0); Value y_95829 = element(t229795, 1.0); double a2_95830 = (num(x_95828) * 0.66); double b_95831 = (num(x_95828) * 0.52);
(void)({ const Value t229796[] = {P15_95825, ({ const Value t229797[] = {Value(a2_95830), Value(0.0), Value(b_95831), Value((num(y_95829) - 3.0))}; call(G.between4_4366, undefined, t229797, uint32_t(4)); }), Value(0.0), y_95829, Value(0.11)}; call(G.raise_4358, undefined, t229796, uint32_t(5)); });
(void)({ const Value t229798[] = {P15_95825, ({ const Value t229799[] = {Value(a2_95830), Value(0.0), Value(b_95831), Value((num(y_95829) - 3.0))}; call(G.two7_4364, undefined, t229799, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4357, undefined, t229798, uint32_t(4)); });
(void)({ const Value t229800[] = {P15_95825, ({ const Value t229801[] = {Value((a2_95830 + 2.4)), Value(0.0), Value((b_95831 + 2.4)), Value((num(y_95829) - 3.0))}; call(G.two7_4364, undefined, t229801, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim13_4354, undefined, t229800, uint32_t(4)); });
(void)({ const Value t229802[] = {P15_95825, Value(a2_95830), Value(b_95831), Value(0.0), Value((num(y_95829) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_4352, undefined, t229802, uint32_t(7)); });
(void)({ const Value t229803[] = {P15_95825, Value(0.0), Value(5.0), Value(12.0), Value((num(x_95828) * 0.46)), Value(3.0), Value(false)}; call(G.slits_4360, undefined, t229803, uint32_t(7)); });
(void)({ const Value t229804[] = {P15_95825, Value(0.0), Value((num(y_95829) * 0.62)), Value((num(y_95829) * 0.82)), Value((num(x_95828) * 0.38)), Value(6.0), Value(false)}; call(G.slits_4360, undefined, t229804, uint32_t(7)); });
(void)({ const Value t229805[] = {P15_95825, Value((num(x_95828) * 0.76)), Value((num(y_95829) * 0.72)), Value((num(y_95829) * 0.84)), Value((num(x_95828) * 0.1)), Value(4.0)}; call(G.slits_4360, undefined, t229805, uint32_t(6)); });
(void)({ const Value t229806[] = {P15_95825, Value((num(x_95828) * 0.3)), Value(2.6)}; call(G.jets_4363, undefined, t229806, uint32_t(3)); });
return undefined;
}
// at 137138
Value w16291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96146 = c[0]; 
if (truthy(({ const Value t230305 = get(q2_96146, NM(2492), SITE(144350)); !truthy(t230305) ? t230305 : Value(({ Value t230304 = element(get(q2_96146, NM(2492), SITE(144351)), 0.0); !equal(t230304, get(self, NM(1889), SITE(144352))); })); }))) {
{
(void)({ const Value t230306 = element(get(q2_96146, NM(2492), SITE(144353)), 0.0); set(self, NM(1889), t230306, SITE(144354)); t230306; });
(void)({ const Value t230307 = get(self, NM(1471), SITE(144355)); ({ const Value t230308[] = {element(get(q2_96146, NM(2492), SITE(144356)), 1.0)}; invoke(t230307, NM(2492), SITE(144357), t230308, uint32_t(1)); }); });
(void)({ Value t230310; t230310 = ({ const Value t230311 = get(self, NM(2067), SITE(144358)); if (t230311.none()) goto L230309; invoke(t230311, NM(1057), SITE(144359), nullptr, uint32_t(0)); }); L230309: t230310; });
(void)({ const Value t230312 = null; set(self, NM(2067), t230312, SITE(144360)); t230312; });
(void)({ const Value t230313 = construct(global(NM(423), SITE(144361)), nullptr, uint32_t(0)); set(self, NM(2162), t230313, SITE(144362)); t230313; });
}
}
(void)({ const Value t230314 = q2_96146; set(self, NM(726), t230314, SITE(144363)); t230314; });
if (truthy(({ const Value t230315 = get(q2_96146, NM(151), SITE(144364)); !truthy(t230315) ? t230315 : Value(!truthy(get(self, NM(125), SITE(144365)))); }))) {
(void)({ const Value t230316 = self; ({ const Value t230317[] = {q2_96146}; invoke(t230316, NM(522), SITE(144366), t230317, uint32_t(1)); }); });
}
return undefined;
}
// skyJob 137253
Value w16301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96188 = c[0]; 
(void)({ const Value t230474 = made(SHAPE(2192), {get(q2_96188, NM(146), SITE(144584)), ({ const Value t230472 = get(self, NM(347), SITE(144585)); ({ const Value t230473[] = {q2_96188}; invoke(t230472, NM(3306), SITE(144586), t230473, uint32_t(1)); }); })}); set(self, NM(1995), t230474, SITE(144587)); t230474; });
return undefined;
}
// back5 137394
Value f16322(Value k_96223, Value s2_96224) { 
if (!truthy(k_96223)) {
return s2_96224;
}
if (truthy(s2_96224)) {
{
(void)({ const Value t230619 = k_96223; invoke(t230619, NM(3357), SITE(144753), nullptr, uint32_t(0)); });
return s2_96224;
}
}
(void)({ const Value t230621 = ({ const Value t230620 = null; set(k_96223, NM(3360), t230620, SITE(144754)); t230620; }); set(k_96223, NM(3356), t230621, SITE(144755)); t230621; });
(void)({ const Value t230622 = k_96223; ({ const Value t230623[] = {made(SHAPE(2197), {Value(1.0)})}; invoke(t230622, NM(2655), SITE(144756), t230623, uint32_t(1)); }); });
return k_96223;
}
// moves 138099
Value w16404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_96654 = c[0]; Value s2_96655 = c[1]; Value time_96656 = c[2]; 
Value w_96657 = get(self, NM(4), SITE(145569)); Value t_96658 = get(self, NM(153), SITE(145570)); Value halls_96659 = (truthy(t_96658) ? get(t_96658, NM(77), SITE(145571)) : Value(array())); Value M7_96660 = ({ const Value t231608 = self; Value t231607 = get(t231608, NM(3372), SITE(145572)); if (!truthy(t231607)) { t231607 = construct(G.Movers_4429, nullptr, uint32_t(0)); set(t231608, NM(3372), t231607, SITE(145573)); } t231607; }); Value n3_96661 = ({ const Value t231609 = M7_96660; ({ const Value t231610[] = {get(self, NM(1425), SITE(145574)), w_96657, halls_96659, ({ const Value t231611[] = {w_96657, Value((num(s2_96655) - 100.0)), add(s2_96655, Value(2400.0))}; call(G.domesNear_2955, undefined, t231611, uint32_t(3)); }), s2_96655, time_96656, (truthy(({ const Value t231620 = t_96658; !truthy(t231620) ? t231620 : ({ const Value t231619[] = {w_96657, s2_96655}; call(G.underAt_2944, undefined, t231619, uint32_t(2)); }); })) ? ({ const Value t231612[] = {Value(Jmod((Jmod(num(get(st4_96654, NM(153), SITE(145575))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3020, undefined, t231612, uint32_t(1)); }) : ({ const Value t231613[] = {Value(((num(({ const Value t231618 = ({ Value t231615; t231615 = ({ const Value t231617 = ({ const Value t231616 = get(get(self, NM(339), SITE(145576)), NM(3370), SITE(145577)); if (t231616.none()) goto L231614; get(t231616, NM(3371), SITE(145578)); }); if (t231617.none()) goto L231614; element(t231617, 1.0); }); L231614: t231615; }); !t231618.none() ? t231618 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_256, undefined, t231613, uint32_t(1)); }))}; invoke(t231609, NM(334), SITE(145579), t231610, uint32_t(7)); }); }); Value gl_96662 = get(self, NM(339), SITE(145580));
if (truthy(n3_96661)) {
{
(void)({ const Value t231621 = gl_96662; ({ const Value t231622[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231621, NM(200), SITE(145581), t231622, uint32_t(2)); }); });
(void)({ const Value t231623 = gl_96662; ({ const Value t231624[] = {TX(2565), Value(1.0)}; invoke(t231623, NM(200), SITE(145582), t231624, uint32_t(2)); }); });
(void)({ const Value t231625 = gl_96662; ({ const Value t231626[] = {TX(1847), get(get(M7_96660, NM(192), SITE(145583)), NM(202), SITE(145584)), Value((num(n3_96661) * 7.0))}; invoke(t231625, NM(942), SITE(145585), t231626, uint32_t(3)); }); });
}
}
return undefined;
}
// step 139349
Value w16466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97096 = c[0]; Value K_97097 = c[1]; Value st4_97098 = c[2]; 
Value w_97099 = get(A3_97096, NM(4), SITE(146538)); Value land2_97100 = get(K_97097, NM(79), SITE(146539)); Value s2_97101 = get(st4_97098, NM(78), SITE(146540)); Value v_97102 = ({ const Value t232784 = get(st4_97098, NM(188), SITE(146541)); truthy(t232784) ? t232784 : Value(0.0); }); Value time_97103 = ({ const Value t232785 = get(st4_97098, NM(154), SITE(146542)); truthy(t232785) ? t232785 : Value(0.0); }); Value L3_97104 = get(K_97097, NM(192), SITE(146543)); Value here3_97105 = get(K_97097, NM(151), SITE(146544)); Value off3_97106 = ({ const Value t232786 = get(st4_97098, NM(706), SITE(146545)); truthy(t232786) ? t232786 : Value(0.0); }); Value len2_97107 = ({ const Value t232787 = get(st4_97098, NM(59), SITE(146546)); truthy(t232787) ? t232787 : Value(4.5); }); bool xmas_97108 = (less(get(K_97097, NM(359), SITE(146547)), Value(332.0), 1) && less(get(K_97097, NM(359), SITE(146548)), Value(359.0), 0)); Value dt_97109 = ({ const Value t232788[] = {Value((num(time_97103) - num(({ const Value t232789 = get(self, NM(154), SITE(146549)); !t232789.none() ? t232789 : time_97103; })))), Value(0.0), Value(0.1)}; call(G.clamp4_256, undefined, t232788, uint32_t(3)); });
(void)({ const Value t232790 = time_97103; set(self, NM(154), t232790, SITE(146550)); t232790; });
(void)({ const Value t232791 = dt_97109; set(self, NM(2481), t232791, SITE(146551)); t232791; });
Value hit3_97110 = ({ Value t232793; t232793 = ({ const Value t232795 = ({ const Value t232794 = get(land2_97100, NM(748), SITE(146552)); if (t232794.none()) goto L232792; get(t232794, NM(1120), SITE(146553)); }); if (t232795.none()) goto L232792; get(t232795, NM(1762), SITE(146554)); }); L232792: t232793; });
if (truthy(({ const Value t232797 = ({ const Value t232796 = hit3_97110; !truthy(t232796) ? t232796 : Value(!equal(hit3_97110, get(self, NM(1002), SITE(146555)))); }); !truthy(t232797) ? t232797 : Value(!truthy(get(w_97099, NM(123), SITE(146556)))); }))) {
{
(void)({ const Value t232798 = self; const Value t232800 = get(t232798, NM(565), SITE(146557)); const Value t232801 = add(t232800, Value(({ double t232802 = (num(get(hit3_97110, NM(115), SITE(146558))) * 0.045); (t232802 * num(get(hit3_97110, NM(1344), SITE(146559)))); }))); set(t232798, NM(565), t232801, SITE(146560)); t232801; });
(void)({ const Value t232803 = self; const Value t232805 = get(t232803, NM(769), SITE(146561)); const double t232806 = (num(t232805) - (0.016 * num(get(hit3_97110, NM(1344), SITE(146562))))); set(t232803, NM(769), Value(t232806), SITE(146563)); t232806; });
}
}
(void)({ const Value t232807 = hit3_97110; set(self, NM(1002), t232807, SITE(146564)); t232807; });
Value race_97111 = ({ const Value t232809 = get(w_97099, NM(123), SITE(146565)); !truthy(t232809) ? t232809 : ({ const Value t232808 = get(st4_97098, NM(123), SITE(146566)); truthy(t232808) ? t232808 : Value(object()); }); }); Value R5_97112 = ({ Value t232811; t232811 = ({ const Value t232812 = race_97111; if (t232812.none()) goto L232810; get(t232812, NM(1821), SITE(146567)); }); L232810: t232811; });
if (truthy(race_97111)) {
{
Value q2_97118 = ({ const Value t232814 = self; Value t232813 = get(t232814, NM(3404), SITE(146568)); if (!truthy(t232813)) { t232813 = made(SHAPE(2213), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t232814, NM(3404), t232813, SITE(146569)); } t232813; });
if (truthy(R5_97112)) {
(void)({ const Value t232815 = global(NM(51), SITE(146570)); ({ const Value t232816[] = {q2_97118, made(SHAPE(2214), {get(R5_97112, NM(57), SITE(146571)), get(R5_97112, NM(1160), SITE(146572)), ({ const Value t232817 = get(R5_97112, NM(666), SITE(146573)); truthy(t232817) ? t232817 : Value(0.0); }), ({ const Value t232818 = get(R5_97112, NM(188), SITE(146574)); truthy(t232818) ? t232818 : Value(0.0); }), ({ double t232826 = ({ Value t232821 = ({ Value t232819 = get(get(w_97099, NM(123), SITE(146575)), NM(78), SITE(146576)); add(t232819, get(R5_97112, NM(1819), SITE(146577))); }); (num(t232821) - (num(lengthOf(({ Value t232820 = G.ART_971; element(t232820, get(R5_97112, NM(57), SITE(146578))); }), SITE(146579))) / 2.0)); }); add(Value(t232826), ({ const Value t232825 = ({ Value t232823; t232823 = get(({ const Value t232824 = get(R5_97112, NM(1478), SITE(146580)); if (t232824.none()) goto L232822; get(t232824, NM(254), SITE(146581)); }), NM(394), SITE(146582)); L232822: t232823; }); truthy(t232825) ? t232825 : Value(0.0); })); }), get(R5_97112, NM(1478), SITE(146583))})}; invoke(t232815, NM(454), SITE(146584), t232816, uint32_t(2)); }); });
}
if (truthy(({ const Value t232836 = get(q2_97118, NM(3401), SITE(146585)); !truthy(t232836) ? t232836 : Value(({ Value t232835 = get(q2_97118, NM(1235), SITE(146586)); !equal(t232835, ({ Value t232834 = add(({ Value t232828; t232828 = ({ const Value t232829 = R5_97112; if (t232829.none()) goto L232827; get(t232829, NM(57), SITE(146587)); }); L232827: t232828; }), TX(129)); add(t232834, ({ Value t232831; t232831 = ({ const Value t232833 = ({ const Value t232832 = R5_97112; if (t232832.none()) goto L232830; get(t232832, NM(1160), SITE(146588)); }); if (t232833.none()) goto L232830; get(t232833, NM(160), SITE(146589)); }); L232830: t232831; })); })); })); }))) {
(void)({ const Value t232837 = null; set(q2_97118, NM(3401), t232837, SITE(146590)); t232837; });
}
(void)({ const Value t232846 = ({ Value t232845 = add(({ Value t232839; t232839 = ({ const Value t232840 = R5_97112; if (t232840.none()) goto L232838; get(t232840, NM(57), SITE(146591)); }); L232838: t232839; }), TX(129)); add(t232845, ({ Value t232842; t232842 = ({ const Value t232844 = ({ const Value t232843 = R5_97112; if (t232843.none()) goto L232841; get(t232843, NM(1160), SITE(146592)); }); if (t232844.none()) goto L232841; get(t232844, NM(160), SITE(146593)); }); L232841: t232842; })); }); set(q2_97118, NM(1235), t232846, SITE(146594)); t232846; });
(void)({ const Value t232847 = made(SHAPE(2215), {(truthy(R5_97112) ? listed({q2_97118}) : Value(array())), Value(0.0), made(SHAPE(2216), {Value(0.0)}), made(SHAPE(555), {Value(false)})}); set(self, NM(562), t232847, SITE(146595)); t232847; });
}
} else {
(void)({ Value t232849; t232849 = ({ const Value t232850 = get(w_97099, NM(1430), SITE(146596)); if (t232850.none()) goto L232848; ({ const Value t232851[] = {made(SHAPE(393), {Value((less(get(get(land2_97100, NM(748), SITE(146597)), NM(581), SITE(146598)), Value(0.5), 1) && less(get(get(land2_97100, NM(748), SITE(146599)), NM(1432), SITE(146600)), Value(2.0), 0))), s2_97101, v_97102, time_97103, len2_97107, get(L3_97104, NM(224), SITE(146601)), here3_97105, get(K_97097, NM(359), SITE(146602)), get(get(land2_97100, NM(748), SITE(146603)), NM(204), SITE(146604)), get(land2_97100, NM(1371), SITE(146605))})}; invoke(t232850, NM(424), SITE(146606), t232851, uint32_t(1)); }); }); L232848: t232849; });
}
if (!truthy(race_97111)) {
(void)({ const Value t232852 = s2_97101; set(get(land2_97100, NM(748), SITE(146607)), NM(78), t232852, SITE(146608)); t232852; });
}
Value T5_97113 = (truthy(race_97111) ? get(self, NM(562), SITE(146609)) : ({ const Value t232856 = ({ const Value t232853 = get(land2_97100, NM(748), SITE(146610)); ({ const Value t232854[] = {made(SHAPE(2217), {get(st4_97098, NM(57), SITE(146611)), s2_97101, v_97102, time_97103, get(L3_97104, NM(224), SITE(146612)), ({ const Value t232855 = get(st4_97098, NM(748), SITE(146613)); !t232855.none() ? t232855 : Value(1.0); }), get(st4_97098, NM(449), SITE(146614)), made(SHAPE(395), {G.ART_971}), Value(less(off3_97106, Value(0.4), 1)), get(st4_97098, NM(1327), SITE(146615)), off3_97106, made(SHAPE(396), {get(K_97097, NM(1351), SITE(146616)), get(K_97097, NM(1410), SITE(146617))}), get(st4_97098, NM(1434), SITE(146618)), len2_97107, get(st4_97098, NM(153), SITE(146619)), get(st4_97098, NM(1435), SITE(146620)), made(SHAPE(397), {get(K_97097, NM(358), SITE(146621)), Value(xmas_97108)}), Value(true), Value(900.0)})}; invoke(t232853, NM(424), SITE(146622), t232854, uint32_t(1)); }); }); set(self, NM(562), t232856, SITE(146623)); t232856; }));
if (!truthy(race_97111)) {
(void)({ const Value t232857 = get(land2_97100, NM(1439), SITE(146624)); ({ const Value t232858[] = {made(SHAPE(398), {s2_97101, v_97102, get(st4_97098, NM(767), SITE(146625)), time_97103, get(st4_97098, NM(468), SITE(146626)), len2_97107, off3_97106, Value(((!!truthy(({ Value t232860; t232860 = ({ const Value t232861 = get(st4_97098, NM(468), SITE(146627)); if (t232861.none()) goto L232859; get(t232861, NM(552), SITE(146628)); }); L232859: t232860; })) && (std::fabs(num(v_97102)) < 0.3)) && less(off3_97106, Value(9.0), 1))), made(SHAPE(397), {get(K_97097, NM(358), SITE(146629)), Value(xmas_97108)})})}; invoke(t232857, NM(424), SITE(146630), t232858, uint32_t(1)); }); });
}
Value out10_97114 = get(T5_97113, NM(581), SITE(146631)); Value side7_97115 = add(Value((-num(({ const Value t232862[] = {({ const Value t232863 = w_97099; ({ const Value t232864[] = {s2_97101}; invoke(t232863, NM(147), SITE(146632), t232864, uint32_t(1)); }); }), out10_97114}; call(G.oursAt_273, undefined, t232862, uint32_t(2)); })))), off3_97106);
Value vs_97116 = (less(dt_97109, Value(0.0), 1) ? Value(((num(side7_97115) - num(get(self, NM(115), SITE(146633)))) / num(dt_97109))) : ({ const Value t232865 = get(self, NM(3405), SITE(146634)); truthy(t232865) ? t232865 : Value(0.0); }));
(void)({ const Value t232866 = side7_97115; set(self, NM(115), t232866, SITE(146635)); t232866; });
if (less(dt_97109, Value(0.0), 1)) {
{
Value va_97119 = ({ const Value t232867[] = {vs_97116, Value((-9.0)), Value(9.0)}; call(G.clamp4_256, undefined, t232867, uint32_t(3)); }); Value lat2_97120 = ({ Value t232873 = ({ const Value t232868[] = {Value(((num(va_97119) - num(({ const Value t232869 = get(self, NM(3405), SITE(146636)); truthy(t232869) ? t232869 : Value(0.0); }))) / num(dt_97109))), Value((-14.0)), Value(14.0)}; call(G.clamp4_256, undefined, t232868, uint32_t(3)); }); add(t232873, Value(({ double t232872 = (num(v_97102) * num(v_97102)); (t232872 * num(get(({ const Value t232870 = get(A3_97096, NM(1471), SITE(146637)); ({ const Value t232871[] = {s2_97101, Value(object())}; invoke(t232870, NM(54), SITE(146638), t232871, uint32_t(2)); }); }), NM(164), SITE(146639)))); }))); }); Value a2_97121 = ({ const Value t232874[] = {Value(((num(v_97102) - num(({ const Value t232875 = get(self, NM(188), SITE(146640)); !t232875.none() ? t232875 : v_97102; }))) / num(dt_97109))), Value((-14.0)), Value(14.0)}; call(G.clamp4_256, undefined, t232874, uint32_t(3)); });
(void)({ const Value t232880 = ({ Value t232879 = ({ const Value t232876 = get(self, NM(3405), SITE(146641)); truthy(t232876) ? t232876 : Value(0.0); }); add(t232879, Value(({ double t232878 = (num(va_97119) - num(({ const Value t232877 = get(self, NM(3405), SITE(146642)); truthy(t232877) ? t232877 : Value(0.0); }))); (t232878 * Jmin(1.0, (num(dt_97109) * 14.0))); }))); }); set(self, NM(3405), t232880, SITE(146643)); t232880; });
(void)({ const Value t232881 = self; const Value t232883 = get(t232881, NM(563), SITE(146644)); const Value t232884 = add(t232883, Value(({ double t232885 = (num(a2_97121) - num(get(self, NM(563), SITE(146645)))); (t232885 * Jmin(1.0, (num(dt_97109) * 6.0))); }))); set(t232881, NM(563), t232884, SITE(146646)); t232884; });
(void)({ const Value t232886 = v_97102; set(self, NM(188), t232886, SITE(146647)); t232886; });
(void)({ const Value t232887 = self; const Value t232889 = get(t232887, NM(565), SITE(146648)); const Value t232890 = add(t232889, Value(({ double t232893 = ({ Value t232892 = ({ const Value t232891[] = {Value((num(lat2_97120) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_256, undefined, t232891, uint32_t(3)); }); (num(t232892) - num(get(self, NM(565), SITE(146649)))); }); (t232893 * Jmin(1.0, (num(dt_97109) * 7.0))); }))); set(t232887, NM(565), t232890, SITE(146650)); t232890; });
(void)({ const Value t232894 = self; const Value t232896 = get(t232894, NM(769), SITE(146651)); const Value t232897 = add(t232896, Value(({ double t232900 = ({ Value t232899 = ({ const Value t232898[] = {Value((num(get(self, NM(563), SITE(146652))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_256, undefined, t232898, uint32_t(3)); }); (num(t232899) - num(get(self, NM(769), SITE(146653)))); }); (t232900 * Jmin(1.0, (num(dt_97109) * 6.0))); }))); set(t232894, NM(769), t232897, SITE(146654)); t232897; });
}
}
{
Value a2_97122 = ({ Value t232909 = ({ const Value t232901[] = {Value(std::fabs(num(v_97102))), Value(38.0), Value(88.0)}; call(G.ease_259, undefined, t232901, uint32_t(3)); }); add(t232909, Value(({ double t232908 = (0.5 * num(({ const Value t232902[] = {Value((num(({ const Value t232906 = ({ Value t232904; t232904 = ({ const Value t232905 = get(T5_97113, NM(981), SITE(146655)); if (t232905.none()) goto L232903; get(t232905, NM(1329), SITE(146656)); }); L232903: t232904; }); truthy(t232906) ? t232906 : Value(0.0); })) * 1.4))}; call(G.clamp4_256, undefined, t232902, uint32_t(1)); }))); (t232908 * num(({ const Value t232907[] = {Value(std::fabs(num(v_97102))), Value(3.0), Value(12.0)}; call(G.ease_259, undefined, t232907, uint32_t(3)); }))); }))); });
(void)({ const double t232911 = ({ double t232910 = (num(a2_97122) * 0.011); (t232910 * f16467(61.0, time_97103)); }); set(self, NM(3403), Value(t232911), SITE(146657)); t232911; });
(void)({ const double t232913 = ({ double t232912 = (num(a2_97122) * 0.0024); (t232912 * f16467(43.0, time_97103)); }); set(self, NM(3402), Value(t232913), SITE(146658)); t232913; });
}
Value me__97117 = ({ const Value t232915 = self; Value t232914 = get(t232915, NM(111), SITE(146659)); if (!truthy(t232914)) { t232914 = Value(object()); set(t232915, NM(111), t232914, SITE(146660)); } t232914; });
{
double y_97125 = std::fabs((num(side7_97115) - num(({ const Value t232916 = get(me__97117, NM(271), SITE(146661)); !t232916.none() ? t232916 : side7_97115; })))); double x_97126 = std::fabs((num(s2_97101) - num(({ const Value t232917 = get(me__97117, NM(766), SITE(146662)); !t232917.none() ? t232917 : s2_97101; }))));
if ((y_97125 > (0.1 + (1.2 * x_97126)))) {
(void)({ const double t232918 = (-1000000000.0); set(me__97117, NM(766), Value(t232918), SITE(146663)); t232918; });
} else {
if ((x_97126 < 0.004)) {
(void)({ const Value t232919 = side7_97115; set(me__97117, NM(271), t232919, SITE(146664)); t232919; });
}
}
}
(void)({ double t232925 = (0.28 * num(len2_97107)); double t232926 = ({ double t232922 = (num(v_97102) * num(v_97102)); (t232922 * num(get(({ const Value t232920 = get(A3_97096, NM(1471), SITE(146665)); ({ const Value t232921[] = {s2_97101, Value(object())}; invoke(t232920, NM(54), SITE(146666), t232921, uint32_t(2)); }); }), NM(164), SITE(146667)))); }); f741(me__97117, s2_97101, side7_97115, Value(1.0), t232925, dt_97109, t232926, Value(0.0), ({ const Value t232923 = G.BIKES2_4507; ({ const Value t232924[] = {get(st4_97098, NM(57), SITE(146668))}; invoke(t232923, NM(58), SITE(146669), t232924, uint32_t(1)); }); }), undefined, undefined); });
(void)({ const Value t232927 = get(me__97117, NM(767), SITE(146670)); set(self, NM(391), t232927, SITE(146671)); t232927; });
if (truthy(({ const Value t232928 = G.BIKES2_4507; ({ const Value t232929[] = {get(st4_97098, NM(57), SITE(146672))}; invoke(t232928, NM(58), SITE(146673), t232929, uint32_t(1)); }); }))) {
(void)({ const Value t232930 = get(me__97117, NM(565), SITE(146674)); set(self, NM(565), t232930, SITE(146675)); t232930; });
}
return side7_97115;
}
// function 139457
Value w16474(const Call& c) { (void)c;     Value q2_97168 = c[0]; 
return Value((equal(get(q2_97168, NM(57), SITE(146908)), TX(41)) || equal(get(q2_97168, NM(57), SITE(146909)), TX(42))));
}
// draw 139726
Value w16506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97400 = c[0]; 
Value g_97401 = get(gl_97400, NM(266), SITE(147296));
if (!truthy(get(self, NM(146), SITE(147297)))) {
return undefined;
}
(void)({ const Value t233574 = g_97401; ({ const Value t233575[] = {Value(false)}; invoke(t233574, NM(1738), SITE(147298), t233575, uint32_t(1)); }); });
(void)({ const Value t233576 = gl_97400; ({ const Value t233577[] = {TX(2452)}; invoke(t233576, NM(760), SITE(147299), t233577, uint32_t(1)); }); });
(void)({ const Value t233578 = g_97401; ({ const Value t233579[] = {element(get(get(get(get(gl_97400, NM(254), SITE(147300)), NM(572), SITE(147301)), NM(569), SITE(147302)), NM(54), SITE(147303)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t233578, NM(1739), SITE(147304), t233579, uint32_t(4)); }); });
(void)({ const Value t233580 = gl_97400; ({ const Value t233581[] = {TX(2452), get(self, NM(126), SITE(147305)), get(self, NM(146), SITE(147306))}; invoke(t233580, NM(942), SITE(147307), t233581, uint32_t(3)); }); });
(void)({ const Value t233582 = g_97401; ({ const Value t233583[] = {Value(true)}; invoke(t233582, NM(1738), SITE(147308), t233583, uint32_t(1)); }); });
return undefined;
}
// tall 139747
Value w16508(const Call& c) { Globals& G = *now_; (void)c;     Value o_97404 = c[0]; 
return (truthy(get(o_97404, NM(1433), SITE(147321))) ? ({ const Value t233592 = ({ Value t233589; t233589 = ({ const Value t233591 = ({ Value t233590 = G.ART_971; element(t233590, get(o_97404, NM(164), SITE(147311))); }); if (t233591.none()) goto L233588; get(t233591, NM(42), SITE(147312)); }); L233588: t233589; }); truthy(t233592) ? t233592 : Value(1.3); }) : Value((truthy(({ const Value t233598 = regex(TX(13562), ""); ({ const Value t233599[] = {get(o_97404, NM(164), SITE(147319))}; invoke(t233598, NM(231), SITE(147320), t233599, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t233597 = get(o_97404, NM(755), SITE(147317)); !truthy(t233597) ? t233597 : Value(less(get(o_97404, NM(59), SITE(147318)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t233595 = regex(TX(13561), ""); ({ const Value t233596[] = {get(o_97404, NM(164), SITE(147315))}; invoke(t233595, NM(231), SITE(147316), t233596, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t233593 = regex(TX(13560), ""); ({ const Value t233594[] = {get(o_97404, NM(164), SITE(147313))}; invoke(t233593, NM(231), SITE(147314), t233594, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// function 140638
Value w16584(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_97653 = c.fn->held_()[0]; const Value near13_97709 = c.fn->held_()[1]; const Value s2_97652 = c.fn->held_()[2]; const Value f3_97681 = c.fn->held_()[3]; const Value O2_97708 = c.fn->held_()[4]; const Value lit7_97692 = c.fn->held_()[5]; const Value ex_97676 = c.fn->held_()[6]; const Value ey_97677 = c.fn->held_()[7]; const Value ez_97678 = c.fn->held_()[8];  Value w2_97782 = c[0]; 
(void)({ const Value t234951 = gl_97653; ({ const Value t234952[] = {TX(13525), listed({Value(0.0), Value(0.0), Value((G.SEE2_3951 * 0.98)), w2_97782})}; invoke(t234951, NM(200), SITE(148493), t234952, uint32_t(2)); }); });
for (Walk t234953(near13_97709); t234953.next();) { Value q2_97783 = t234953.now();
if ((less(w2_97782, Value(2.0), 0) || ((num(get(q2_97783, NM(78), SITE(148494))) - num(s2_97652)) < 420.0))) {
{
for (Walk t234954(get(q2_97783, NM(467), SITE(148495))); t234954.next();) { Value i_97784 = t234954.now();
if (truthy(({ const Value t234962 = ({ const Value t234959 = ({ const Value t234958 = ({ Value t234956; t234956 = ({ const Value t234957 = i_97784; if (t234957.none()) goto L234955; get(t234957, NM(265), SITE(148496)); }); L234955: t234956; }); !truthy(t234958) ? t234958 : get(i_97784, NM(153), SITE(148497)); }); !truthy(t234959) ? t234959 : Value(equal(get(get(i_97784, NM(265), SITE(148498)), NM(57), SITE(148499)), TX(2495))); }); !truthy(t234962) ? t234962 : Value(!truthy(({ const Value t234961 = get(i_97784, NM(580), SITE(148500)); !truthy(t234961) ? t234961 : Value(({ double t234960 = (num(get(i_97784, NM(580), SITE(148501))) * num(f3_97681)); (t234960 < (0.42 * (num(get(q2_97783, NM(78), SITE(148502))) - num(s2_97652)))); })); }))); }))) {
{
(void)({ const Value t234963 = gl_97653; ({ const Value t234964[] = {get(i_97784, NM(153), SITE(148503))}; invoke(t234963, NM(1063), SITE(148504), t234964, uint32_t(1)); }); });
(void)f16578(i_97784, gl_97653, lit7_97692);
(void)({ const Value t234965 = gl_97653; ({ const Value t234966[] = {TX(642), f16564(q2_97783, ex_97676, ey_97677, ez_97678)}; invoke(t234965, NM(200), SITE(148505), t234966, uint32_t(2)); }); });
(void)({ const Value t234967 = gl_97653; ({ const Value t234968[] = {get(i_97784, NM(265), SITE(148506))}; invoke(t234967, NM(334), SITE(148507), t234968, uint32_t(1)); }); });
if (truthy(get(i_97784, NM(2627), SITE(148508)))) {
{
(void)({ const Value t234969 = gl_97653; ({ const Value t234970[] = {TX(3074), ({ const Value t234972 = ({ const Value t234971 = get(i_97784, NM(225), SITE(148509)); truthy(t234971) ? t234971 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t234973[] = {Value(function(w16585, "", 2, {lit7_97692}, 2))}; invoke(t234972, NM(16), SITE(148510), t234973, uint32_t(1)); }); })}; invoke(t234969, NM(200), SITE(148511), t234970, uint32_t(2)); }); });
(void)({ const Value t234974 = gl_97653; ({ const Value t234975[] = {get(i_97784, NM(2627), SITE(148512))}; invoke(t234974, NM(334), SITE(148513), t234975, uint32_t(1)); }); });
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
// function 140647
Value w16585(const Call& c) { Globals& G = *now_; (void)c;   const Value lit7_97692 = c.fn->held_()[0];  Value v2_97785 = c[0]; Value k_97786 = c[1]; 
return Value((num(({ const Value t234976[] = {Value((num(element(lit7_97692, k_97786)) / Jmax(0.04, num(v2_97785)))), Value(0.4), Value(2.5)}; call(G.clamp4_256, undefined, t234976, uint32_t(3)); })) * 0.74));
}
// ring 141291
Value w16660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98274 = c[0]; Value t236000 = c[1]; if (t236000.undef()) t236000 = Value(0.4); Value w_98275 = t236000; Value t236001 = c[2]; if (t236001.undef()) t236001 = TX(242); Value col_98276 = t236001; Value t236002 = c[3]; if (t236002.undef()) t236002 = Value(0.8); Value a2_98277 = t236002; Value t236003 = c[4]; if (t236003.undef()) t236003 = Value(0.0); Value o_98278 = t236003; 
(void)({ const Value t236004 = get(self, NM(794), SITE(149324)); ({ const Value t236005[] = {({ const Value t236006 = self; ({ const Value t236007[] = {t_98274, Value(true), o_98278}; invoke(t236006, NM(248), SITE(149325), t236007, uint32_t(3)); }); }), w_98275, col_98276, a2_98277}; invoke(t236004, NM(204), SITE(149326), t236005, uint32_t(4)); }); });
return undefined;
}
// door 141976
Value w16723(const Call& c) { (void)c;     Value D10_98557 = c[0]; 
Value I2_98558 = TX(13673);
(void)({ const Value t236969 = D10_98557; ({ const Value t236970[] = {I2_98558, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t236969, NM(202), SITE(149822), t236970, uint32_t(2)); }); });
(void)({ const Value t236971 = D10_98557; ({ const Value t236972[] = {I2_98558, listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t236971, NM(266), SITE(149823), t236972, uint32_t(2)); }); });
(void)({ const Value t236973 = D10_98557; ({ const Value t236974[] = {I2_98558, Value(0.45), TX(242), Value(0.8)}; invoke(t236973, NM(48), SITE(149824), t236974, uint32_t(4)); }); });
(void)({ const Value t236975 = D10_98557; ({ const Value t236976[] = {TX(13674), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236975, NM(202), SITE(149825), t236976, uint32_t(2)); }); });
for (Walk t236977(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t236977.next();) { const Value t236978 = listOf(t236977.now()); Value b_98559 = element(t236978, 0.0); Value h4_98560 = element(t236978, 1.0);
{
(void)({ const Value t236979 = D10_98557; ({ const Value t236980[] = {({ const Value t236981 = D10_98557; ({ const Value t236982[] = {b_98559, h4_98560, add(b_98559, Value(2.6)), add(h4_98560, Value(3.0)), Value(0.5)}; invoke(t236981, NM(113), SITE(149826), t236982, uint32_t(5)); }); }), TX(242)}; invoke(t236979, NM(202), SITE(149827), t236980, uint32_t(2)); }); });
(void)({ const Value t236983 = D10_98557; ({ const Value t236984[] = {({ const Value t236985 = D10_98557; ({ const Value t236986[] = {b_98559, h4_98560, add(b_98559, Value(2.6)), add(h4_98560, Value(3.0)), Value(0.5)}; invoke(t236985, NM(113), SITE(149828), t236986, uint32_t(5)); }); }), Value(0.25), TX(2603), Value(0.6)}; invoke(t236983, NM(48), SITE(149829), t236984, uint32_t(4)); }); });
}
}
(void)({ const Value t236987 = D10_98557; ({ const Value t236988[] = {({ const Value t236989 = D10_98557; ({ const Value t236990[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t236989, NM(113), SITE(149830), t236990, uint32_t(5)); }); }), TX(2619)}; invoke(t236987, NM(202), SITE(149831), t236988, uint32_t(2)); }); });
(void)({ const Value t236991 = D10_98557; ({ const Value t236992[] = {({ const Value t236993 = D10_98557; ({ const Value t236994[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t236993, NM(113), SITE(149832), t236994, uint32_t(5)); }); }), TX(242)}; invoke(t236991, NM(202), SITE(149833), t236992, uint32_t(2)); }); });
(void)({ const Value t236995 = D10_98557; ({ const Value t236996[] = {({ const Value t236997 = D10_98557; ({ const Value t236998[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t236997, NM(113), SITE(149834), t236998, uint32_t(5)); }); }), TX(363), Value(0.85), Value(1.0)}; invoke(t236995, NM(202), SITE(149835), t236996, uint32_t(4)); }); });
(void)({ const Value t236999 = D10_98557; ({ const Value t237000[] = {TX(13675), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t236999, NM(204), SITE(149836), t237000, uint32_t(5)); }); });
(void)({ const Value t237001 = D10_98557; ({ const Value t237002[] = {TX(13676), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t237001, NM(202), SITE(149837), t237002, uint32_t(4)); }); });
return undefined;
}
// crank5 142661
Value w16766(const Call& c) { (void)c;     Value D10_98691 = c[0]; Value b_98692 = c[1]; Value h4_98693 = c[2]; Value x_98694 = c[3]; Value y_98695 = c[4]; Value t237846 = c[5]; if (t237846.undef()) t237846 = TX(2619); Value col_98696 = t237846; 
(void)({ const Value t237847 = D10_98691; ({ const Value t237848[] = {({ const Value t237849 = D10_98691; ({ const Value t237850[] = {b_98692, h4_98693, Value(2.4)}; invoke(t237849, NM(15), SITE(150241), t237850, uint32_t(3)); }); }), TX(2581), Value(1.0), Value(1.0)}; invoke(t237847, NM(202), SITE(150242), t237848, uint32_t(4)); }); });
(void)({ const Value t237851 = D10_98691; ({ const Value t237852[] = {({ const Value t237853 = D10_98691; ({ const Value t237854[] = {b_98692, h4_98693, Value(2.4)}; invoke(t237853, NM(15), SITE(150243), t237854, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.8), Value(1.0)}; invoke(t237851, NM(48), SITE(150244), t237852, uint32_t(5)); }); });
(void)({ const Value t237855 = D10_98691; ({ const Value t237856[] = {listed({listed({b_98692, h4_98693}), listed({add(b_98692, x_98694), add(h4_98693, y_98695)})}), Value(1.7), col_98696, Value(1.0), Value(3.0)}; invoke(t237855, NM(204), SITE(150245), t237856, uint32_t(5)); }); });
(void)({ const Value t237857 = D10_98691; ({ const Value t237858[] = {({ const Value t237859 = D10_98691; ({ const Value t237860[] = {add(b_98692, x_98694), add(h4_98693, y_98695), Value(2.0)}; invoke(t237859, NM(15), SITE(150246), t237860, uint32_t(3)); }); }), TX(242), Value(1.0), Value(6.0)}; invoke(t237857, NM(202), SITE(150247), t237858, uint32_t(4)); }); });
(void)({ const Value t237861 = D10_98691; ({ const Value t237862[] = {({ const Value t237863 = D10_98691; ({ const Value t237864[] = {add(b_98692, x_98694), add(h4_98693, y_98695), Value(2.0)}; invoke(t237863, NM(15), SITE(150248), t237864, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.7), Value(6.0)}; invoke(t237861, NM(48), SITE(150249), t237862, uint32_t(5)); }); });
return undefined;
}
// flatDrop 144729
Value w16933(const Call& c) { Globals& G = *now_; (void)c;     Value i_99401 = c[0]; Value at15_99402 = c[1]; 
Value w_99403 = ({ Value t239688 = get(element(G.ART_971, i_99401), NM(588), SITE(151575)); element(t239688, (truthy(at15_99402) ? (num(lengthOf(get(element(G.ART_971, i_99401), NM(588), SITE(151576)), SITE(151577))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t239689 = get(w_99403, NM(158), SITE(151578)); (num(t239689) - num(get(w_99403, NM(227), SITE(151579)))); }) - 0.045)));
}
// playing 144832
Value w16940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_99415 = get(self, NM(2173), SITE(151751));
return Value((!!truthy(get(self, NM(449), SITE(151752))) && (((less(lengthOf(get(self, NM(161), SITE(151753)), SITE(151754)), Value(0.0), 1) || !!truthy(get(self, NM(2748), SITE(151755)))) || (!!truthy(get(self, NM(2060), SITE(151756))) && less(get(get(self, NM(2060), SITE(151757)), NM(153), SITE(151758)), Value(3.0), 0))) || (!!truthy(w_99415) && less(get(w_99415, NM(1486), SITE(151759)), Value((-45.0)), 1)))));
}
// towing 145499
Value w16990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99770 = c[0]; 
Value g_99771 = get(self, NM(3236), SITE(152868)); Value m3_99772 = get(self, NM(1692), SITE(152869));
if (!truthy(get(self, NM(2173), SITE(152870)))) {
{
if (((({ Value t241263 = get(m3_99772, NM(7), SITE(152871)); less(t241263, Value((num(({ Value t241262 = get(self, NM(255), SITE(152872)); add(t241262, get(g_99771, NM(665), SITE(152873))); })) - 6.0)), 1); }) || less(get(self, NM(1241), SITE(152874)), Value(0.02), 1)) || equal(get(self, NM(57), SITE(152875)), TX(144)))) {
return undefined;
}
(void)({ const Value t241265 = made(SHAPE(2282), {Value(0.0), Value((num(({ Value t241264 = get(self, NM(255), SITE(152876)); add(t241264, get(g_99771, NM(665), SITE(152877))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2173), t241265, SITE(152878)); t241265; });
}
}
Value r_99773 = get(self, NM(2173), SITE(152879)); double gap3_99774 = ({ double t241267 = (num(({ Value t241266 = get(self, NM(255), SITE(152880)); add(t241266, get(g_99771, NM(665), SITE(152881))); })) - 0.55); (t241267 - num(get(r_99773, NM(7), SITE(152882)))); });
(void)({ const Value t241268 = r_99773; const Value t241270 = get(t241268, NM(153), SITE(152883)); const Value t241271 = add(t241270, dt_99770); set(t241268, NM(153), t241271, SITE(152884)); t241271; });
(void)({ const Value t241272 = r_99773; const Value t241274 = get(t241272, NM(160), SITE(152885)); const Value t241275 = add(t241274, dt_99770); set(t241272, NM(160), t241275, SITE(152886)); t241275; });
if (equal(get(r_99773, NM(78), SITE(152887)), Value(0.0))) {
{
(void)({ const Value t241276 = r_99773; const Value t241278 = get(t241276, NM(188), SITE(152888)); const Value t241279 = add(t241278, ({ const Value t241280[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_99774)))) - num(get(r_99773, NM(188), SITE(152889))))), Value(((-3.0) * num(dt_99770))), Value((1.4 * num(dt_99770)))}; call(G.clamp19_4647, undefined, t241280, uint32_t(3)); })); set(t241276, NM(188), t241279, SITE(152890)); t241279; });
if (((gap3_99774 < 0.03) || (less(get(r_99773, NM(188), SITE(152891)), Value(0.02), 0) && less(get(r_99773, NM(153), SITE(152892)), Value(3.0), 1)))) {
{
(void)({ const double t241281 = 1.0; set(r_99773, NM(78), Value(t241281), SITE(152893)); t241281; });
(void)({ const double t241283 = ({ const double t241282 = 0.0; set(r_99773, NM(188), Value(t241282), SITE(152894)); t241282; }); set(r_99773, NM(160), Value(t241283), SITE(152895)); t241283; });
}
}
}
} else {
if (equal(get(r_99773, NM(78), SITE(152896)), Value(1.0))) {
{
(void)({ const Value t241285 = ({ const Value t241284[] = {Value((num(get(r_99773, NM(160), SITE(152897))) / 1.4))}; call(G.ease9_4649, undefined, t241284, uint32_t(1)); }); set(r_99773, NM(3588), t241285, SITE(152898)); t241285; });
if (less(get(r_99773, NM(160), SITE(152899)), Value(1.8), 1)) {
{
(void)({ const double t241286 = 2.0; set(r_99773, NM(78), Value(t241286), SITE(152900)); t241286; });
(void)({ const double t241287 = 0.0; set(r_99773, NM(160), Value(t241287), SITE(152901)); t241287; });
}
}
}
} else {
if (equal(get(r_99773, NM(78), SITE(152902)), Value(2.0))) {
{
(void)({ const Value t241289 = ({ const Value t241288[] = {Value((num(get(r_99773, NM(160), SITE(152903))) / 2.2))}; call(G.ease9_4649, undefined, t241288, uint32_t(1)); }); set(r_99773, NM(664), t241289, SITE(152904)); t241289; });
if (less(get(r_99773, NM(160), SITE(152905)), Value(2.8), 1)) {
(void)({ const double t241290 = 3.0; set(r_99773, NM(78), Value(t241290), SITE(152906)); t241290; });
}
}
} else {
{
(void)({ const double t241292 = Jmax((-6.0), ({ Value t241291 = get(r_99773, NM(188), SITE(152907)); (num(t241291) - (0.7 * num(dt_99770))); })); set(r_99773, NM(188), Value(t241292), SITE(152908)); t241292; });
(void)({ const Value t241293 = r_99773; const Value t241295 = get(t241293, NM(1486), SITE(152909)); const Value t241296 = add(t241295, Value((num(get(r_99773, NM(188), SITE(152910))) * num(dt_99770)))); set(t241293, NM(1486), t241296, SITE(152911)); t241296; });
}
}
}
}
(void)({ const Value t241297 = r_99773; const Value t241299 = get(t241297, NM(7), SITE(152912)); const Value t241300 = add(t241299, Value((num(get(r_99773, NM(188), SITE(152913))) * num(dt_99770)))); set(t241297, NM(7), t241300, SITE(152914)); t241300; });
(void)({ const Value t241301 = r_99773; const Value t241303 = get(t241301, NM(4), SITE(152915)); const Value t241304 = add(t241303, Value(((num(get(r_99773, NM(188), SITE(152916))) * num(dt_99770)) / 0.42))); set(t241301, NM(4), t241304, SITE(152917)); t241304; });
return undefined;
}
// car 145819
Value w17001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99906 = c[0]; Value v_99907 = c[1]; Value look7_99908 = c[2]; 
if (!truthy(get(self, NM(3236), SITE(153201)))) {
return undefined;
}
Value g_99909 = get(self, NM(3236), SITE(153202)); Value k_99910 = get(v_99907, NM(164), SITE(153203)); Value p_99911 = get(self, NM(2476), SITE(153204)); Value c2_99912 = get(self, NM(2060), SITE(153205)); bool on13_99913 = less(get(self, NM(449), SITE(153206)), Value(0.0), 1); Value ox_99914 = ({ const Value t241637 = v_99907; ({ const Value t241638[] = {get(self, NM(255), SITE(153207))}; invoke(t241637, NM(114), SITE(153208), t241638, uint32_t(1)); }); }); Value y_99915 = get(v_99907, NM(8), SITE(153209)); Value t_99916 = get(self, NM(577), SITE(153210)); Value o_99917 = get(self, NM(2376), SITE(153211));
(void)({ const Value t241639 = x_99906; invoke(t241639, NM(35), SITE(153212), nullptr, uint32_t(0)); });
if (on13_99913) {
{
if (less(get(p_99911, NM(649), SITE(153213)), Value(0.002), 1)) {
(void)f17002(Value(0.0), Value((-num(get(p_99911, NM(649), SITE(153214))))), x_99906, ox_99914, k_99910, y_99915);
}
if (less(get(p_99911, NM(802), SITE(153215)), Value(0.002), 1)) {
(void)({ Value t241641 = ({ Value t241640 = get(g_99909, NM(387), SITE(153216)); add(t241640, Value((num(get(g_99909, NM(3240), SITE(153217))) * 0.3))); }); f17002(t241641, get(p_99911, NM(802), SITE(153218)), x_99906, ox_99914, k_99910, y_99915); });
}
if (truthy(({ const Value t241642 = get(self, NM(2173), SITE(153219)); !truthy(t241642) ? t241642 : get(get(self, NM(2173), SITE(153220)), NM(664), SITE(153221)); }))) {
(void)({ Value t241643 = get(g_99909, NM(387), SITE(153222)); f17002(t241643, Value((num(get(get(self, NM(2173), SITE(153223)), NM(664), SITE(153224))) * 0.13)), x_99906, ox_99914, k_99910, y_99915); });
}
if (truthy(({ const Value t241644 = c2_99912; !truthy(t241644) ? t241644 : get(c2_99912, NM(2974), SITE(153225)); }))) {
{
(void)({ const Value t241645 = x_99906; ({ const Value t241646[] = {Value(0.0), y_99915}; invoke(t241645, NM(201), SITE(153226), t241646, uint32_t(2)); }); });
(void)({ const Value t241647 = x_99906; ({ const Value t241648[] = {Value(1.0), ({ const Value t241649[] = {Value(1.0), Value(0.42), get(c2_99912, NM(2974), SITE(153227))}; call(G.mix13_4648, undefined, t241649, uint32_t(3)); })}; invoke(t241647, NM(176), SITE(153228), t241648, uint32_t(2)); }); });
(void)({ const Value t241650 = x_99906; ({ const Value t241651[] = {Value(0.0), Value((-num(y_99915)))}; invoke(t241650, NM(201), SITE(153229), t241651, uint32_t(2)); }); });
}
}
}
}
double small11_99919 = ((((std::fabs(num(get(p_99911, NM(2291), SITE(153232)))) * num(k_99910)) < 0.35) && (std::fabs(num(get(p_99911, NM(2291), SITE(153233)))) > 0.0001)) ? (Jsign(num(get(p_99911, NM(2291), SITE(153230)))) * 0.35) : ((num(get(p_99911, NM(2291), SITE(153231))) * num(k_99910)) * 0.5)); double dy_99920 = (on13_99913 ? ((num(({ Value t241654 = ({ Value t241652 = get(p_99911, NM(3522), SITE(153234)); add(t241652, get(p_99911, NM(968), SITE(153235))); }); add(t241654, ({ const Value t241653 = get(self, NM(3589), SITE(153236)); truthy(t241653) ? t241653 : Value(0.0); })); })) * num(k_99910)) + small11_99919) : 0.0);
(void)({ const double t241656 = (truthy(get(self, NM(2149), SITE(153242))) ? (truthy(get(get(self, NM(2149), SITE(153240)), NM(54), SITE(153241))) ? (num(lengthOf(get(({ Value t241655 = G.ART_971; element(t241655, get(self, NM(141), SITE(153237))); }), NM(588), SITE(153238)), SITE(153239))) - 1.0) : 0.0) : (-1.0)); set(o_99917, NM(573), Value(t241656), SITE(153243)); t241656; });
(void)({ const double t241658 = (truthy(({ const Value t241657 = get(self, NM(2149), SITE(153245)); !truthy(t241657) ? t241657 : Value(on13_99913); })) ? (num(get(p_99911, NM(3523), SITE(153244))) * 0.5) : 0.0); set(o_99917, NM(700), Value(t241658), SITE(153246)); t241658; });
(void)({ const Value t241664 = (!on13_99913 ? Value(0.0) : (truthy(c2_99912) ? Value((num(get(p_99911, NM(190), SITE(153247))) * 0.5)) : ({ Value t241663 = ({ Value t241660 = get(p_99911, NM(190), SITE(153248)); add(t241660, Value(({ Value t241659 = get(p_99911, NM(2291), SITE(153249)); (num(t241659) / num(get(self, NM(701), SITE(153250)))); }))); }); add(t241663, Value((truthy(get(self, NM(2149), SITE(153255))) ? ({ double t241662 = ({ double t241661 = (truthy(get(get(self, NM(2149), SITE(153251)), NM(54), SITE(153252))) ? (-1.0) : 1.0); (t241661 * num(get(p_99911, NM(3523), SITE(153253)))); }); (t241662 / num(get(self, NM(701), SITE(153254)))); }) : 0.0))); }))); set(o_99917, NM(190), t241664, SITE(153256)); t241664; });
(void)({ const Value t241665 = get(p_99911, NM(565), SITE(153257)); set(o_99917, NM(565), t241665, SITE(153258)); t241665; });
(void)({ const Value t241666 = get(p_99911, NM(499), SITE(153259)); set(o_99917, NM(707), t241666, SITE(153260)); t241666; });
(void)({ const Value t241667 = get(self, NM(705), SITE(153261)); set(o_99917, NM(705), t241667, SITE(153262)); t241667; });
if (less(get(self, NM(705), SITE(153263)), Value(0.0), 1)) {
(void)({ const Value t241668 = o_99917; const Value t241670 = get(t241668, NM(190), SITE(153264)); const double t241671 = (num(t241670) - 0.055); set(t241668, NM(190), Value(t241671), SITE(153265)); t241671; });
}
(void)({ const Value t241672 = get(p_99911, NM(676), SITE(153266)); set(o_99917, NM(676), t241672, SITE(153267)); t241672; });
if ((((!truthy(get(self, NM(3590), SITE(153268))) || ({ Value t241673 = element(get(self, NM(3590), SITE(153269)), 0.0); !equal(t241673, get(self, NM(141), SITE(153270))); })) || ({ Value t241674 = element(get(self, NM(3590), SITE(153271)), 1.0); !equal(t241674, get(self, NM(1664), SITE(153272))); })) || ({ Value t241675 = element(get(self, NM(3590), SITE(153273)), 3.0); !equal(t241675, Value(!!truthy(get(self, NM(724), SITE(153274))))); }))) {
(void)({ const Value t241678 = listed({get(self, NM(141), SITE(153275)), get(self, NM(1664), SITE(153276)), ({ const Value t241676[] = {get(self, NM(141), SITE(153277)), get(self, NM(1664), SITE(153278)), ({ const Value t241677 = get(self, NM(1014), SITE(153279)); !truthy(t241677) ? t241677 : Value(!truthy(get(self, NM(724), SITE(153280)))); })}; call(G.racer_991, undefined, t241676, uint32_t(3)); }), Value(!!truthy(get(self, NM(724), SITE(153281))))}); set(self, NM(3590), t241678, SITE(153282)); t241678; });
}
(void)({ const Value t241679 = (truthy(get(self, NM(3584), SITE(153284))) ? G.DRIVES_992 : element(get(self, NM(3590), SITE(153283)), 2.0)); set(o_99917, NM(696), t241679, SITE(153285)); t241679; });
(void)({ const bool t241680 = less(get(t_99916, NM(666), SITE(153286)), Value(0.05), 1); set(o_99917, NM(666), Value(t241680), SITE(153287)); t241680; });
if (equal(get(self, NM(57), SITE(153288)), TX(144))) {
{
(void)({ const Value t241681 = get(p_99911, NM(684), SITE(153289)); set(o_99917, NM(684), t241681, SITE(153290)); t241681; });
(void)({ const Value t241684 = (truthy(c2_99912) ? Value(0.0) : ({ const Value t241682[] = {Value(((num(({ const Value t241683 = get(t_99916, NM(0), SITE(153291)); truthy(t241683) ? t241683 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp19_4647, undefined, t241682, uint32_t(1)); })); set(o_99917, NM(685), t241684, SITE(153292)); t241684; });
(void)({ const Value t241685 = get(self, NM(652), SITE(153293)); set(o_99917, NM(652), t241685, SITE(153294)); t241685; });
}
}
(void)({ const Value t241687 = ({ const Value t241686[] = {get(self, NM(696), SITE(153295))}; call(G.worn_924, undefined, t241686, uint32_t(1)); }); set(o_99917, NM(297), t241687, SITE(153296)); t241687; });
(void)({ const Value t241688 = null; set(o_99917, NM(313), t241688, SITE(153297)); t241688; });
if (truthy(look7_99908)) {
(void)({ const Value t241689 = global(NM(51), SITE(153298)); ({ const Value t241690[] = {o_99917, look7_99908}; invoke(t241689, NM(454), SITE(153299), t241690, uint32_t(2)); }); });
}
if (({ Value t241691 = get(o_99917, NM(487), SITE(153300)); !equal(t241691, ({ 0.0; undefined; })); })) {
{
Value w_99923 = ({ const Value t241692 = get(o_99917, NM(711), SITE(153301)); truthy(t241692) ? t241692 : Value(0.0); });
(void)({ const Value t241693 = (truthy(get(self, NM(1925), SITE(153303))) ? w_99923 : get(o_99917, NM(487), SITE(153302))); set(o_99917, NM(710), t241693, SITE(153304)); t241693; });
if (equal(get(self, NM(1925), SITE(153305)), Value(1.0))) {
(void)({ const Value t241694 = get(o_99917, NM(487), SITE(153306)); set(o_99917, NM(711), t241694, SITE(153307)); t241694; });
}
}
}
(void)({ const Value t241695 = get(get(o_99917, NM(297), SITE(153308)), NM(160), SITE(153309)); set(self, NM(1664), t241695, SITE(153310)); t241695; });
(void)({ const Value t241698 = (truthy(get(o_99917, NM(313), SITE(153316))) ? ({ const Value t241696 = o_99917; ({ const Value t241697[] = {get(get(o_99917, NM(297), SITE(153311)), NM(160), SITE(153312))}; invoke(t241696, NM(313), SITE(153313), t241697, uint32_t(1)); }); }) : get(get(o_99917, NM(297), SITE(153314)), NM(160), SITE(153315))); set(self, NM(1160), t241698, SITE(153317)); t241698; });
(void)({ const Value t241699 = get(o_99917, NM(313), SITE(153318)); set(self, NM(313), t241699, SITE(153319)); t241699; });
(void)({ const Value t241701 = ({ const Value t241700 = look7_99908; !truthy(t241700) ? t241700 : get(look7_99908, NM(49), SITE(153320)); }); set(self, NM(2618), t241701, SITE(153321)); t241701; });
(void)({ const Value t241705 = (truthy(({ const Value t241704 = ({ const bool t241703 = on13_99913; !t241703 ? Value(t241703) : get(self, NM(2748), SITE(153323)); }); !truthy(t241704) ? t241704 : Value(equal(get(self, NM(2362), SITE(153324)), TX(285))); })) ? ({ const Value t241702 = self; invoke(t241702, NM(680), SITE(153322), nullptr, uint32_t(0)); }) : null); set(o_99917, NM(680), t241705, SITE(153325)); t241705; });
if (truthy(({ const Value t241707 = ({ const bool t241706 = on13_99913; !t241706 ? Value(t241706) : get(self, NM(2748), SITE(153326)); }); !truthy(t241707) ? t241707 : Value(equal(get(self, NM(2362), SITE(153327)), TX(1660))); }))) {
(void)({ const Value t241708 = self; ({ const Value t241709[] = {x_99906, ox_99914, Value((num(y_99915) - dy_99920)), k_99910}; invoke(t241708, NM(682), SITE(153328), t241709, uint32_t(4)); }); });
}
if (truthy(get(self, NM(288), SITE(153329)))) {
{
Value q2_99924 = get(self, NM(288), SITE(153330));
(void)({ const bool t241710 = less(get(q2_99924, NM(666), SITE(153331)), Value(0.05), 1); set(o_99917, NM(666), Value(t241710), SITE(153332)); t241710; });
(void)({ const bool t241711 = (less(get(q2_99924, NM(479), SITE(153333)), Value(0.05), 1) || less(get(q2_99924, NM(455), SITE(153334)), Value(0.05), 1)); set(o_99917, NM(73), Value(t241711), SITE(153335)); t241711; });
(void)({ const bool t241717 = !!truthy(({ const Value t241716 = ({ const Value t241715 = ({ const Value t241714 = ({ const Value t241713 = ({ const bool t241712 = on13_99913; !t241712 ? Value(t241712) : get(self, NM(2748), SITE(153336)); }); !truthy(t241713) ? t241713 : Value(!truthy(get(self, NM(2362), SITE(153337)))); }); !truthy(t241714) ? t241714 : Value(less(get(get(self, NM(2748), SITE(153338)), NM(153), SITE(153339)), Value(0.3), 1)); }); !truthy(t241715) ? t241715 : Value(less(get(get(self, NM(2748), SITE(153340)), NM(153), SITE(153341)), Value(2.1), 0)); }); !truthy(t241716) ? t241716 : Value((Jmod((num(get(get(self, NM(2748), SITE(153342)), NM(153), SITE(153343))) - 0.3), 0.6) < 0.3)); })); set(o_99917, NM(672), Value(t241717), SITE(153344)); t241717; });
if (truthy(get(o_99917, NM(672), SITE(153345)))) {
(void)({ const bool t241718 = true; set(o_99917, NM(73), Value(t241718), SITE(153346)); t241718; });
}
}
}
if (((((!truthy(c2_99912) || less(get(c2_99912, NM(202), SITE(153347)), Value(0.02), 0)) || equal(get(self, NM(57), SITE(153348)), TX(1555))) || equal(get(self, NM(57), SITE(153349)), TX(144))) || equal(get(self, NM(57), SITE(153350)), TX(3958)))) {
{
if (truthy(({ Value t241719 = G.OUT2_1851; element(t241719, get(self, NM(696), SITE(153351))); }))) {
(void)({ const Value t241720 = self; ({ const Value t241721[] = {x_99906, ox_99914, Value((num(y_99915) - dy_99920)), k_99910, o_99917, look7_99908}; invoke(t241720, NM(3591), SITE(153352), t241721, uint32_t(6)); }); });
}
(void)({ Value t241722 = get(self, NM(141), SITE(153353)); f626(x_99906, t241722, ox_99914, Value((num(y_99915) - dy_99920)), k_99910, o_99917); });
}
} else {
(void)({ const Value t241723 = self; ({ const Value t241724[] = {x_99906, ox_99914, y_99915, k_99910, c2_99912, o_99917}; invoke(t241723, NM(1478), SITE(153354), t241724, uint32_t(6)); }); });
}
(void)({ const Value t241725 = x_99906; invoke(t241725, NM(40), SITE(153355), nullptr, uint32_t(0)); });
if (on13_99913) {
{
(void)({ const Value t241726 = x_99906; invoke(t241726, NM(35), SITE(153356), nullptr, uint32_t(0)); });
(void)({ const Value t241727 = self; ({ const Value t241728[] = {x_99906, v_99907, ox_99914, y_99915, k_99910}; invoke(t241727, NM(3592), SITE(153357), t241728, uint32_t(5)); }); });
(void)({ const Value t241729 = x_99906; invoke(t241729, NM(40), SITE(153358), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 146234
Value w17034(const Call& c) { (void)c;   const Value x_100137 = c.fn->held_()[0]; const Value at15_100162 = c.fn->held_()[1];  Value p_100174 = c[0]; Value n3_100175 = c[1]; 
return (truthy(n3_100175) ? ({ const Value t242227 = x_100137; ({ Arr* t242228 = array(1); spread(t242228, ({ Arr* t242229 = array(1); spread(t242229, p_100174); const Value t242229r = call(at15_100162, undefined, t242229->a, uint32_t(t242229->n)); keep(t242229); t242229r; })); const Value t242228r = invoke(t242227, NM(186), SITE(153808), t242228->a, uint32_t(t242228->n)); keep(t242228); t242228r; }); }) : ({ const Value t242230 = x_100137; ({ Arr* t242231 = array(1); spread(t242231, ({ Arr* t242232 = array(1); spread(t242232, p_100174); const Value t242232r = call(at15_100162, undefined, t242232->a, uint32_t(t242232->n)); keep(t242232); t242232r; })); const Value t242231r = invoke(t242230, NM(187), SITE(153809), t242231->a, uint32_t(t242231->n)); keep(t242231); t242231r; }); }));
}
// busy 147609
Value w17146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2067), SITE(155617)), NM(1067), SITE(155618));
}
// broken 147666
Value w17154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100924 = c[0]; Value rival_100925 = c[1]; Value dt_100926 = c[2]; Value s2_100927 = c[3]; 
Value sc_100928 = get(self, NM(2067), SITE(155692)); Value a2_100929 = ({ Value t244232 = G.ART_971; element(t244232, get(self, NM(57), SITE(155693))); }); Value g_100930 = get(sc_100928, NM(3236), SITE(155694)); Value W9_100931 = ({ const Value t244234 = self; Value t244233 = get(t244234, NM(1478), SITE(155695)); if (!truthy(t244233)) { t244233 = construct(get(self, NM(3632), SITE(155697)), nullptr, uint32_t(0)); set(t244234, NM(1478), t244233, SITE(155696)); } t244233; }); Value l_100932 = Value(array());
if (truthy(({ const Value t244235 = get(sc_100928, NM(449), SITE(155698)); !truthy(t244235) ? t244235 : g_100930; }))) {
{
Value coat3_100943 = get(({ const Value t244236[] = {get(self, NM(57), SITE(155699))}; call(G.worn_924, undefined, t244236, uint32_t(1)); }), NM(160), SITE(155700)); Value k_100944 = add(add(get(self, NM(57), SITE(155701)), TX(333)), coat3_100943);
if (!equal(({ Value t244238; t244238 = ({ const Value t244239 = get(W9_100931, NM(160), SITE(155702)); if (t244239.none()) goto L244237; get(t244239, NM(50), SITE(155703)); }); L244237: t244238; }), k_100944)) {
(void)({ const Value t244240 = W9_100931; ({ const Value t244241[] = {({ Obj* t244242 = object(2); copyInto(t244242, ({ Value t244243 = get(self, NM(57), SITE(155704)); Value t244244 = get(sc_100928, NM(57), SITE(155705)); f17155(t244243, t244244, get(sc_100928, NM(422), SITE(155706)), coat3_100943, k_100944); })); t244242->put(NM(1996), Value(({ Value t244246 = get(get(sc_100928, NM(160), SITE(155707)), NM(1996), SITE(155708)); (num(t244246) - (num(({ Value t244245 = get(g_100930, NM(716), SITE(155709)); add(t244245, get(g_100930, NM(665), SITE(155710))); })) / 2.0)); }))); Value{t244242}; })}; invoke(t244240, NM(1072), SITE(155711), t244241, uint32_t(1)); }); });
}
(void)({ const Value t244247 = W9_100931; ({ const Value t244248[] = {sc_100928, Value(({ Value t244253 = ({ Value t244250 = get(sc_100928, NM(255), SITE(155712)); add(t244250, Value((num(({ Value t244249 = get(g_100930, NM(716), SITE(155713)); add(t244249, get(g_100930, NM(665), SITE(155714))); })) / 2.0))); }); (num(t244253) - ({ Value t244252 = ({ const Value t244251 = get(t_100924, NM(1819), SITE(155715)); truthy(t244251) ? t244251 : Value(0.0); }); (num(t244252) - (num(lengthOf(a2_100929, SITE(155716))) / 2.0)); })); })), dt_100926}; invoke(t244247, NM(2536), SITE(155717), t244248, uint32_t(3)); }); });
(void)({ const Value t244254 = l_100932; ({ const Value t244255[] = {listed({W9_100931, made(SHAPE(2308), {s2_100927, Value(0.0)})})}; invoke(t244254, NM(2), SITE(155718), t244255, uint32_t(1)); }); });
}
}
Value V5_100934 = ({ const Value t244257 = self; Value t244256 = get(t244257, NM(3634), SITE(155719)); if (!truthy(t244256)) { t244256 = construct(get(self, NM(3632), SITE(155721)), nullptr, uint32_t(0)); set(t244257, NM(3634), t244256, SITE(155720)); } t244256; });
if (truthy(({ const Value t244261 = ({ const Value t244259 = rival_100925; !truthy(t244259) ? t244259 : Value(({ Value t244258 = get(rival_100925, NM(2010), SITE(155722)); !equal(t244258, ({ 0.0; undefined; })); })); }); !truthy(t244261) ? t244261 : Value(({ Value t244260 = get(rival_100925, NM(1819), SITE(155723)); less(t244260, get(rival_100925, NM(2010), SITE(155724)), 3); })); }))) {
{
Value i_100945 = get(rival_100925, NM(57), SITE(155725)); Value A3_100946 = element(G.ART_971, i_100945); Value k_100947 = add(i_100945, get(rival_100925, NM(65), SITE(155726)));
if (!equal(({ Value t244263; t244263 = ({ const Value t244264 = get(V5_100934, NM(160), SITE(155727)); if (t244264.none()) goto L244262; get(t244264, NM(50), SITE(155728)); }); L244262: t244263; }), k_100947)) {
(void)({ const Value t244265 = V5_100934; ({ const Value t244266[] = {({ Obj* t244267 = object(2); copyInto(t244267, ({ Value t244271 = (equal(i_100945, Value(5.0)) ? TX(8978) : (less(lengthOf(A3_100946, SITE(155729)), Value(2.6), 0) ? TX(1555) : TX(2596))); f17155(i_100945, t244271, Value(2000.0), ({ Value t244269; t244269 = ({ const Value t244270 = get(rival_100925, NM(1160), SITE(155730)); if (t244270.none()) goto L244268; get(t244270, NM(160), SITE(155731)); }); L244268: t244269; }), k_100947); })); t244267->put(NM(1996), Value((num(lengthOf(A3_100946, SITE(155732))) * 0.22))); Value{t244267}; })}; invoke(t244265, NM(1072), SITE(155733), t244266, uint32_t(1)); }); });
}
Value v_100948 = ({ const Value t244275 = ({ Value t244273; t244273 = ({ const Value t244274 = get(self, NM(3635), SITE(155734)); if (t244274.none()) goto L244272; get(t244274, NM(188), SITE(155735)); }); L244272: t244273; }); truthy(t244275) ? t244275 : Value(0.0); });
if (!truthy(get(V5_100934, NM(132), SITE(155736)))) {
{
(void)({ const Value t244276 = V5_100934; ({ const Value t244277[] = {made(SHAPE(2309), {TX(1441), Value(Jmax(20.0, (num(v_100948) * 3.6))), add(i_100945, Value(1.0))})}; invoke(t244276, NM(1074), SITE(155737), t244277, uint32_t(1)); }); });
(void)({ const double t244279 = ({ Value t244278 = get(rival_100925, NM(1819), SITE(155738)); (num(t244278) - (num(lengthOf(A3_100946, SITE(155739))) / 2.0)); }); set(V5_100934, NM(131), Value(t244279), SITE(155740)); t244279; });
}
}
(void)({ const Value t244280 = V5_100934; ({ const Value t244281[] = {Value(({ double t244283 = ({ Value t244282 = get(rival_100925, NM(1819), SITE(155741)); (num(t244282) - (num(lengthOf(A3_100946, SITE(155742))) / 2.0)); }); (t244283 - num(get(V5_100934, NM(131), SITE(155743)))); })), v_100948}; invoke(t244280, NM(512), SITE(155744), t244281, uint32_t(2)); }); });
(void)({ const Value t244284 = V5_100934; ({ const Value t244285[] = {dt_100926}; invoke(t244284, NM(424), SITE(155745), t244285, uint32_t(1)); }); });
(void)({ const Value t244286 = V5_100934; set(rival_100925, NM(1478), t244286, SITE(155746)); t244286; });
(void)({ const Value t244287 = l_100932; ({ const Value t244288[] = {listed({V5_100934, made(SHAPE(2308), {add(s2_100927, get(V5_100934, NM(131), SITE(155747))), Value((-3.7))})})}; invoke(t244287, NM(2), SITE(155748), t244288, uint32_t(1)); }); });
}
} else {
if (truthy(get(V5_100934, NM(132), SITE(155749)))) {
(void)({ const Value t244289 = V5_100934; invoke(t244289, NM(199), SITE(155750), nullptr, uint32_t(0)); });
}
}
return l_100932;
}
// line 148062
Value w17174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_101123 = c[0]; Value e_101124 = c[1]; Value y_101125 = c[2]; Value m3_101126 = c[3]; 
Value cab3_101127 = ({ const Value t245083 = ({ const Value t245081 = get(get(global(NM(5), SITE(156542)), NM(6), SITE(156543)), NM(18), SITE(156544)); ({ const Value t245082[] = {TX(4885)}; invoke(t245081, NM(2414), SITE(156545), t245082, uint32_t(1)); }); }); !truthy(t245083) ? t245083 : get(self, NM(1512), SITE(156546)); }); Value x_101128 = (truthy(cab3_101127) ? Value(({ double t245086 = (num(e_101124) - 210.0); Jmin(t245086, num(({ const Value t245084 = get(self, NM(1512), SITE(156547)); ({ const Value t245085[] = {l_101123, Value((num(y_101125) - 17.0)), e_101124, y_101125, Value(1.0)}; invoke(t245084, NM(499), SITE(156548), t245085, uint32_t(5)); }); }))); })) : l_101123);
return made(SHAPE(2323), {x_101128, Value((num(e_101124) - num(x_101128))), y_101125, Value((num(e_101124) - num((truthy(m3_101126) ? (truthy(cab3_101127) ? Value(Jmin(num(x_101128), num(({ const Value t245087 = get(self, NM(1512), SITE(156549)); ({ const Value t245088[] = {m3_101126, Value((num(y_101125) - 17.0)), x_101128, y_101125, Value(1.0)}; invoke(t245087, NM(499), SITE(156550), t245088, uint32_t(5)); }); })))) : m3_101126) : x_101128))))});
}
// alarmed 149488
Value w17324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t246482 = get(self, NM(577), SITE(157902)); ({ const Value t246481 = ({ Value t246480 = add(get(self, NM(153), SITE(157900)), Value(4.0)); add(t246480, Value((3.0 * num(({ const Value t246479 = self; invoke(t246479, NM(1305), SITE(157901), nullptr, uint32_t(0)); }))))); }); set(t246482, NM(3722), t246481, SITE(157903)); t246481; }); });
(void)({ const double t246483 = 0.0; set(get(self, NM(577), SITE(157904)), NM(3723), Value(t246483), SITE(157905)); t246483; });
return undefined;
}
// function 150168
Value w17419(const Call& c) { (void)c;     Value e_101817 = c[0]; 
return Value(({ double t247669 = ({ double t247668 = ({ Value t247665 = ({ const Value t247661 = e_101817; ({ const Value t247662[] = {TX(1934)}; invoke(t247661, NM(54), SITE(159041), t247662, uint32_t(1)); }); }); (num(t247665) * num(({ const Value t247663 = e_101817; ({ const Value t247664[] = {Value((-1.0)), Value(4.0)}; invoke(t247663, NM(405), SITE(159042), t247664, uint32_t(2)); }); }))); }); (t247668 * (0.15 + (0.6 * num(({ const Value t247666 = e_101817; ({ const Value t247667[] = {Value(25.0), Value(150.0)}; invoke(t247666, NM(422), SITE(159043), t247667, uint32_t(2)); }); }))))); }); (t247669 * double(less(get(e_101817, NM(203), SITE(159044)), Value(1900.0), 0))); }));
}
// function 150261
Value w17506(const Call& c) { (void)c;     Value e_101904 = c[0]; 
return Value(({ Value t248302 = ({ Value t248298 = ({ const Value t248294 = e_101904; ({ const Value t248295[] = {TX(3405), TX(66)}; invoke(t248294, NM(54), SITE(159352), t248295, uint32_t(2)); }); }); add(t248298, Value((0.4 * num(({ const Value t248296 = e_101904; ({ const Value t248297[] = {TX(214)}; invoke(t248296, NM(54), SITE(159353), t248297, uint32_t(1)); }); }))))); }); (num(t248302) * num(({ Value t248301 = ({ Value t248300 = ({ Value t248299 = get(e_101904, NM(3773), SITE(159354)); add(t248299, get(e_101904, NM(3774), SITE(159355))); }); add(t248300, Value((0.35 * num(get(e_101904, NM(352), SITE(159356)))))); }); add(t248301, Value((0.15 * num(get(e_101904, NM(293), SITE(159357)))))); }))); }));
}
// function 150275
Value w17520(const Call& c) { Globals& G = *now_; (void)c;     Value e_101918 = c[0]; 
return Value((({ Value t248381 = ({ Value t248379 = ({ const Value t248376 = e_101918; ({ const Value t248377[] = {TX(8377)}; invoke(t248376, NM(54), SITE(159394), t248377, uint32_t(1)); }); }); add(t248379, ({ const Value t248378[] = {e_101918, TX(8327)}; call(G.at13_4830, undefined, t248378, uint32_t(2)); })); }); (num(t248381) * num(({ Value t248380 = get(e_101918, NM(293), SITE(159395)); add(t248380, Value((0.5 * num(get(e_101918, NM(3774), SITE(159396)))))); }))); }) * 0.35));
}
// function 150342
Value w17582(const Call& c) { Globals& G = *now_; (void)c;     Value e_101980 = c[0]; 
return Value(({ double t248914 = ({ Value t248911 = ({ const Value t248908 = e_101980; ({ const Value t248909[] = {TX(214), TX(3405)}; invoke(t248908, NM(54), SITE(159624), t248909, uint32_t(2)); }); }); (num(t248911) * num(({ const Value t248910[] = {e_101980, Value(18.6), Value(21.0)}; call(G.hours_4831, undefined, t248910, uint32_t(3)); }))); }); (t248914 * num(({ const Value t248912 = e_101980; ({ const Value t248913[] = {Value(186.0), Value(236.0)}; invoke(t248912, NM(422), SITE(159625), t248913, uint32_t(2)); }); }))); }));
}
// function 150505
Value w17685(const Call& c) { (void)c;     Value e_102091 = c[0]; 
return Value(({ double t249459 = ({ double t249456 = ({ double t249453 = (truthy(({ const Value t249451 = get(e_102091, NM(1365), SITE(159902)); truthy(t249451) ? t249451 : Value(less(get(e_102091, NM(134), SITE(159903)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t249453 * num(({ Value t249452 = get(e_102091, NM(352), SITE(159904)); add(t249452, Value((0.8 * num(get(e_102091, NM(3774), SITE(159905)))))); }))); }); (t249456 * num(({ const Value t249454 = e_102091; ({ const Value t249455[] = {Value(180.0), Value(265.0)}; invoke(t249454, NM(422), SITE(159906), t249455, uint32_t(2)); }); }))); }); (t249459 * num(({ const Value t249457 = e_102091; ({ const Value t249458[] = {TX(14145), TX(222), TX(1912)}; invoke(t249457, NM(54), SITE(159907), t249458, uint32_t(3)); }); }))); }));
}
// function 150529
Value w17707(const Call& c) { (void)c;     Value e_102113 = c[0]; 
return Value((({ Value t249590 = ({ const Value t249586 = e_102113; ({ const Value t249587[] = {TX(214), TX(1882), TX(8137)}; invoke(t249586, NM(54), SITE(159978), t249587, uint32_t(3)); }); }); (num(t249590) * num(({ const Value t249588 = e_102113; ({ const Value t249589[] = {Value((-1.0)), Value(4.0)}; invoke(t249588, NM(405), SITE(159979), t249589, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150575
Value w17749(const Call& c) { (void)c;     Value e_102155 = c[0]; 
return Value((({ Value t249868 = ({ Value t249865 = ({ Value t249864 = get(e_102155, NM(352), SITE(160134)); add(t249864, Value((0.5 * num(get(e_102155, NM(3774), SITE(160135)))))); }); add(t249865, Value((0.5 * num(get(e_102155, NM(3773), SITE(160136)))))); }); (num(t249868) * num(({ const Value t249866 = e_102155; ({ const Value t249867[] = {TX(14151)}; invoke(t249866, NM(54), SITE(160137), t249867, uint32_t(1)); }); }))); }) * 0.8));
}
// function 150577
Value w17751(const Call& c) { (void)c;     Value e_102157 = c[0]; 
return Value(({ double t249886 = ({ double t249884 = ({ Value t249881 = ({ Value t249878 = ({ Value t249876 = get(e_102157, NM(352), SITE(160142)); add(t249876, Value((0.5 * num(get(e_102157, NM(3774), SITE(160143)))))); }); add(t249878, Value((truthy(({ const Value t249877 = get(e_102157, NM(1365), SITE(160145)); truthy(t249877) ? t249877 : Value(less(get(e_102157, NM(134), SITE(160146)), Value(0.1), 1)); })) ? (0.5 * num(get(e_102157, NM(293), SITE(160144)))) : 0.0))); }); (num(t249881) * num(({ const Value t249879 = e_102157; ({ const Value t249880[] = {TX(14151), TX(2122)}; invoke(t249879, NM(54), SITE(160147), t249880, uint32_t(2)); }); }))); }); (t249884 * num(({ const Value t249882 = e_102157; ({ const Value t249883[] = {Value(80.0), Value(265.0)}; invoke(t249882, NM(422), SITE(160148), t249883, uint32_t(2)); }); }))); }); (t249886 * (truthy(({ const Value t249885 = get(e_102157, NM(1365), SITE(160149)); truthy(t249885) ? t249885 : Value(less(get(e_102157, NM(134), SITE(160150)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// clock 150982
Value w17833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102370 = c[0]; 
Value e_102371 = get(self, NM(247), SITE(160960)); Value h4_102372 = get(o_102370, NM(133), SITE(160961));
if ((looseEqual(h4_102372, null) || !(equal(get(e_102371, NM(79), SITE(160962)), TX(36)) || equal(get(e_102371, NM(79), SITE(160963)), TX(43))))) {
return undefined;
}
double q2_102373 = std::floor(((num(h4_102372) * 4.0) + 0.000001));
if ((equal(get(self, NM(1680), SITE(160964)), null) || (std::fabs((q2_102373 - num(get(self, NM(1680), SITE(160965))))) > 1.0))) {
{
(void)({ const double t250844 = q2_102373; set(self, NM(1680), Value(t250844), SITE(160966)); t250844; });
return undefined;
}
}
if (equal(Value(q2_102373), get(self, NM(1680), SITE(160967)))) {
return undefined;
}
(void)({ const double t250845 = q2_102373; set(self, NM(1680), Value(t250845), SITE(160968)); t250845; });
if (truthy(({ const Value t250850 = ({ const bool t250847 = ({ Value t250846 = get(self, NM(153), SITE(160969)); less(t250846, get(self, NM(1375), SITE(160970)), 0); }); t250847 ? Value(t250847) : get(e_102371, NM(482), SITE(160971)); }); truthy(t250850) ? t250850 : Value(!truthy(lengthOf(({ const Value t250848 = self; ({ const Value t250849[] = {TX(4696)}; invoke(t250848, NM(3801), SITE(160972), t250849, uint32_t(1)); }); }), SITE(160973)))); }))) {
return undefined;
}
Value C6_102374 = element(({ const Value t250853 = ({ const Value t250851 = get(self, NM(117), SITE(160974)); ({ const Value t250852[] = {Value(function(w17834, "", 1, {self}, 2))}; invoke(t250851, NM(53), SITE(160975), t250852, uint32_t(1)); }); }); ({ const Value t250854[] = {Value(function(w17835, "", 2, {self}, 2))}; invoke(t250853, NM(68), SITE(160976), t250854, uint32_t(1)); }); }), 0.0);
if (!truthy(C6_102374)) {
return undefined;
}
double H6_102375 = Jmod((Jmod(std::floor((q2_102373 / 4.0)), 24.0) + 24.0), 24.0); double n3_102376 = Jmod((Jmod(q2_102373, 4.0) + 4.0), 4.0); bool sleep_102377 = (((H6_102375 >= 22.0) || (H6_102375 < 6.0)) && less(({ const Value t250855[] = {get(C6_102374, NM(137), SITE(160977)), Value(41.0)}; call(G.hash_260, undefined, t250855, uint32_t(2)); }), Value(0.55), 0));
if (sleep_102377) {
return undefined;
}
double pitch_102378 = (0.86 + (0.3 * num(({ const Value t250856[] = {get(C6_102374, NM(137), SITE(160978)), Value(40.0)}; call(G.hash_260, undefined, t250856, uint32_t(2)); })))); double hour_102379 = (truthy(n3_102376) ? 0.0 : ({ const double t250857 = Jmod(H6_102375, 12.0); truthy(t250857) ? t250857 : 12.0; })); double small11_102380 = ({ const double t250859 = n3_102376; truthy(t250859) ? t250859 : (less(({ const Value t250858[] = {get(C6_102374, NM(137), SITE(160979)), Value(42.0)}; call(G.hash_260, undefined, t250858, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_102381 = Value(function(w17836, "ring7", 4, {C6_102374, self}, 2)); Value own9_102382 = Value(function(w17838, "own9", 2, {C6_102374, self}, 2)); Value low9_102383 = ({ const Value t250860[] = {TX(4696), Value(46.0)}; call(own9_102382, undefined, t250860, uint32_t(2)); }); Value high4_102384 = ({ const Value t250862 = ({ const Value t250861[] = {TX(14197), Value(47.0)}; call(own9_102382, undefined, t250861, uint32_t(2)); }); truthy(t250862) ? t250862 : low9_102383; });
double w_102385 = 0.4;
{ double i_102399 = 0.0;
for (; (i_102399 < small11_102380); (i_102399 = (i_102399 + 1.0)), (void)(w_102385 = (w_102385 + 1.55))) {
(void)({ const Value t250864[] = {high4_102384, Value(w_102385), Value((pitch_102378 * 1.12)), Value(106.0)}; call(ring7_102381, undefined, t250864, uint32_t(4)); });
} }
if (truthy(small11_102380)) {
(void)(w_102385 = (w_102385 + 1.3));
}
double beat3_102386 = (2.1 + (0.7 * num(({ const Value t250865[] = {get(C6_102374, NM(137), SITE(160980)), Value(43.0)}; call(G.hash_260, undefined, t250865, uint32_t(2)); }))));
{ double i_102400 = 0.0;
for (; (i_102400 < hour_102379); (i_102400 = (i_102400 + 1.0)), (void)(w_102385 = ({ double t250867 = w_102385; (t250867 + (beat3_102386 + (0.02 * num(({ const Value t250866 = self; invoke(t250866, NM(1305), SITE(160981), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t250869[] = {low9_102383, Value(w_102385), Value(pitch_102378), Value(111.0)}; call(ring7_102381, undefined, t250869, uint32_t(4)); });
} }
(void)({ Value t250871; t250871 = ({ const Value t250872 = self; const Value t250873 = get(t250872, NM(1993), SITE(160982)); if (t250873.none()) goto L250870; ({ const Value t250874[] = {made(SHAPE(2370), {get(self, NM(153), SITE(160983)), Value(hour_102379), Value(small11_102380), h4_102372})}; call(t250873, t250872, t250874, uint32_t(1)); }); }); L250870: t250871; });
Value P15_102387 = ({ const Value t250875 = self; ({ const Value t250876[] = {TX(14198)}; invoke(t250875, NM(3801), SITE(160984), t250876, uint32_t(1)); }); }); Value feast_102388 = ({ const bool t250880 = !truthy(n3_102376); !t250880 ? Value(t250880) : ({ const bool t250879 = (((H6_102375 == 18.0) || (H6_102375 == 12.0)) && less(({ const Value t250877[] = {get(C6_102374, NM(137), SITE(160985)), Value(44.0)}; call(G.hash_260, undefined, t250877, uint32_t(2)); }), Value(0.75), 0)); t250879 ? Value(t250879) : ({ const Value t250878 = get(e_102371, NM(3776), SITE(160986)); !truthy(t250878) ? t250878 : Value((H6_102375 == 10.0)); }); }); });
if (truthy(({ const Value t250881 = lengthOf(P15_102387, SITE(160987)); !truthy(t250881) ? t250881 : feast_102388; }))) {
{
(void)(w_102385 = (w_102385 + 4.0));
{ double i_102401 = 0.0;
for (; (i_102401 < 3.0); (i_102401 = (i_102401 + 1.0))) {
{
Value k_102402 = element(P15_102387, ({ double t250885 = double(i32(({ Value t250884 = ({ const Value t250883[] = {get(C6_102374, NM(137), SITE(160988)), Value(45.0)}; call(G.hash_260, undefined, t250883, uint32_t(2)); }); (num(t250884) * num(lengthOf(P15_102387, SITE(160989)))); })) | i32(0.0)); Jmod(t250885, num(lengthOf(P15_102387, SITE(160990)))); }));
(void)({ const Value t250886[] = {k_102402, Value(w_102385), Value(pitch_102378), Value(108.0)}; call(ring7_102381, undefined, t250886, uint32_t(4)); });
(void)(w_102385 = ({ double t250889 = w_102385; (t250889 + ((num(({ const Value t250887 = get(self, NM(143), SITE(160991)); ({ const Value t250888[] = {k_102402}; invoke(t250887, NM(96), SITE(160992), t250888, uint32_t(1)); }); })) / pitch_102378) - 1.6)); }));
}
} }
}
}
(void)({ const Value t250891 = add(({ Value t250890 = get(self, NM(153), SITE(160993)); add(t250890, Value(w_102385)); }), Value(45.0)); set(self, NM(1375), t250891, SITE(160994)); t250891; });
return undefined;
}
// play 151320
Value w17867(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_102520 = c[0]; 
return ({ const Value t251357 = self; ({ const Value t251358[] = {q2_102520}; invoke(t251357, NM(237), SITE(161467), t251358, uint32_t(1)); }); });
}
// life 151460
Value w17886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_102594 = c[0]; Value t251663 = c[1]; if (t251663.undef()) t251663 = Value(0.0); Value look7_102595 = t251663; 
Value l_102596 = ({ const Value t251664 = get(L3_102594, NM(581), SITE(161728)); ({ const Value t251665[] = {Value(0.0)}; invoke(t251664, NM(344), SITE(161729), t251665, uint32_t(1)); }); });
if (!truthy(get(self, NM(1958), SITE(161730)))) {
return undefined;
}
for (Walk t251666(l_102596); t251666.next();) { Value q2_102598 = t251666.now();
{
Value all6_102599 = ({ const Value t251667 = self; ({ const Value t251668[] = {get(q2_102598, NM(164), SITE(161731))}; invoke(t251667, NM(1050), SITE(161732), t251668, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_102599, SITE(161733)))) {
continue;
}
Value k_102600 = element(all6_102599, double(i32(({ Value t251670 = ({ const Value t251669 = self; invoke(t251669, NM(1305), SITE(161734), nullptr, uint32_t(0)); }); (num(t251670) * num(lengthOf(all6_102599, SITE(161735)))); })) | i32(0.0)));
if ((less(lengthOf(all6_102599, SITE(161736)), Value(1.0), 1) && ({ Value t251674 = k_102600; equal(t251674, ({ Value t251672; t251672 = ({ const Value t251673 = get(self, NM(3825), SITE(161737)); if (t251673.none()) goto L251671; element(t251673, get(q2_102598, NM(164), SITE(161738))); }); L251671: t251672; })); }))) {
(void)(k_102600 = element(all6_102599, ({ Value t251677 = add(({ const Value t251675 = all6_102599; ({ const Value t251676[] = {k_102600}; invoke(t251675, NM(383), SITE(161739), t251676, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t251677), num(lengthOf(all6_102599, SITE(161740)))); })));
}
(void)({ Value t251681 = ({ const Value t251679 = self; Value t251678 = get(t251679, NM(3825), SITE(161741)); if (!truthy(t251678)) { t251678 = Value(object()); set(t251679, NM(3825), t251678, SITE(161742)); } t251678; }); Value t251682 = get(q2_102598, NM(164), SITE(161743)); ({ const Value t251680 = k_102600; put(t251681, t251682, t251680); t251680; }); });
const Value t251685 = listOf(({ const Value t251683 = self; ({ const Value t251684[] = {q2_102598, L3_102594, look7_102595}; invoke(t251683, NM(2089), SITE(161744), t251684, uint32_t(3)); }); })); Value v_102601 = element(t251685, 0.0); Value d_102602 = element(t251685, 1.0);
(void)({ const Value t251686 = self; ({ const Value t251687[] = {k_102600, ({ const Value t251688 = get(q2_102598, NM(1001), SITE(161745)); truthy(t251688) ? t251688 : Value(0.0); }), add(get(q2_102598, NM(1049), SITE(161746)), d_102602), made(SHAPE(2401), {v_102601, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_102598, NM(139), SITE(161747))) - 16.0))))), Value((less(get(q2_102598, NM(1049), SITE(161748)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14236), ({ const Value t251689 = get(self, NM(1061), SITE(161749)); !truthy(t251689) ? t251689 : Value(!truthy(get(q2_102598, NM(1541), SITE(161750)))); })})}; invoke(t251686, NM(3732), SITE(161751), t251687, uint32_t(4)); }); });
}
}
double near13_102597 = 0.0;
for (Walk t251690(({ const Value t251693 = self; Value t251692 = get(t251693, NM(3826), SITE(161752)); if (!truthy(t251692)) { t251692 = construct(global(NM(423), SITE(161754)), nullptr, uint32_t(0)); set(t251693, NM(3826), t251692, SITE(161753)); } t251692; })); t251690.next();) { const Value t251691 = listOf(t251690.now()); Value q2_102603 = element(t251691, 0.0); Value b_102604 = element(t251691, 1.0);
if (!truthy(({ const Value t251694 = get(L3_102594, NM(2927), SITE(161755)); ({ const Value t251695[] = {q2_102603}; invoke(t251694, NM(58), SITE(161756), t251695, uint32_t(1)); }); }))) {
{
(void)({ const Value t251696 = get(self, NM(3826), SITE(161757)); ({ const Value t251697[] = {q2_102603}; invoke(t251696, NM(528), SITE(161758), t251697, uint32_t(1)); }); });
(void)({ const bool t251698 = true; set(b_102604, NM(2210), Value(t251698), SITE(161759)); t251698; });
(void)({ const Value t251699 = self; ({ const Value t251700[] = {b_102604, Value(0.8)}; invoke(t251699, NM(3827), SITE(161760), t251700, uint32_t(2)); }); });
}
}
}
for (Walk t251701(get(L3_102594, NM(2927), SITE(161761))); t251701.next();) { Value q2_102605 = t251701.now();
{
Value b_102606 = ({ const Value t251702 = get(self, NM(3826), SITE(161762)); ({ const Value t251703[] = {q2_102605}; invoke(t251702, NM(197), SITE(161763), t251703, uint32_t(1)); }); });
if (!truthy(b_102606)) {
{
(void)({ const Value t251704 = get(self, NM(3826), SITE(161764)); ({ const Value t251705[] = {q2_102605, (b_102606 = Value(object()))}; invoke(t251704, NM(200), SITE(161765), t251705, uint32_t(2)); }); });
(void)({ const Value t251706 = self; ({ const Value t251707[] = {q2_102605, b_102606}; invoke(t251706, NM(3828), SITE(161766), t251707, uint32_t(2)); }); });
}
}
const Value t251710 = listOf(({ const Value t251708 = self; ({ const Value t251709[] = {get(q2_102605, NM(126), SITE(161767)), L3_102594, look7_102595}; invoke(t251708, NM(2089), SITE(161768), t251709, uint32_t(3)); }); })); Value v_102607 = element(t251710, 0.0); Value d_102608 = element(t251710, 1.0);
if (truthy(get(b_102606, NM(790), SITE(161769)))) {
{
Value a2_102609 = get(get(self, NM(2070), SITE(161770)), NM(3735), SITE(161771));
(void)({ const Value t251711 = get(get(b_102606, NM(790), SITE(161772)), NM(790), SITE(161773)); ({ const Value t251712[] = {({ const Value t251713[] = {add(get(q2_102605, NM(1049), SITE(161774)), d_102608)}; call(G.db2_4863, undefined, t251713, uint32_t(1)); }), a2_102609, Value(0.25)}; invoke(t251711, NM(3737), SITE(161775), t251712, uint32_t(3)); }); });
(void)({ Value t251715; t251715 = ({ const Value t251717 = ({ const Value t251716 = get(b_102606, NM(896), SITE(161776)); if (t251716.none()) goto L251714; get(t251716, NM(896), SITE(161777)); }); ({ const Value t251718[] = {v_102607, a2_102609, Value(0.2)}; invoke(t251717, NM(3737), SITE(161778), t251718, uint32_t(3)); }); }); L251714: t251715; });
(void)(near13_102597 = 1.0);
}
}
}
}
(void)({ const double t251719 = near13_102597; set(self, NM(3829), Value(t251719), SITE(161779)); t251719; });
return undefined;
}
// C6 151534
Value w17893(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102638 = c[0]; Value w_102639 = c[1]; Value t251846 = c[2]; if (t251846.undef()) t251846 = Value((-9.0)); Value d_102640 = t251846; Value t251847 = c[3]; if (t251847.undef()) t251847 = Value(object()); Value o_102641 = t251847; 
return ({ const Value t251848 = self; ({ const Value t251849[] = {k_102638, w_102639, d_102640, ({ Obj* t251850 = object(3); t251850->put(NM(2171), TX(238)); t251850->put(NM(896), Value((-0.15))); copyInto(t251850, o_102641); Value{t251850}; })}; invoke(t251848, NM(3732), SITE(161899), t251849, uint32_t(4)); }); });
}
// F7 152537
Value f17996(Value type_103058, Value f3_103059, double q2_103060, double dB_103061, Value c2_103048) { if (missing(q2_103060)) q2_103060 = 0.7; if (missing(dB_103061)) dB_103061 = 0.0; 
Value b_103062 = ({ const Value t253261 = c2_103048; invoke(t253261, NM(3754), SITE(163290), nullptr, uint32_t(0)); });
(void)({ const Value t253262 = type_103058; set(b_103062, NM(120), t253262, SITE(163291)); t253262; });
(void)({ const Value t253263 = f3_103059; set(get(b_103062, NM(3755), SITE(163292)), NM(527), t253263, SITE(163293)); t253263; });
(void)({ const double t253264 = q2_103060; set(get(b_103062, NM(1191), SITE(163294)), NM(527), Value(t253264), SITE(163295)); t253264; });
(void)({ const double t253265 = dB_103061; set(get(b_103062, NM(790), SITE(163296)), NM(527), Value(t253265), SITE(163297)); t253265; });
return b_103062;
}
// function 152916
Value w18083(const Call& c) { (void)c;     Value c2_103302 = c[0]; 
return get(c2_103302, NM(50), SITE(163820));
}
// function 153675
Value w18158(const Call& c) { (void)c;     Value q2_103647 = c[0]; 
return Value(less(element(q2_103647, 0.0), Value(300.0), 1));
}
// pane 154132
Value w18180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F7_103819 = c[0]; Value t_103820 = c[1]; 
const Value t255530 = listOf(get(self, NM(367), SITE(165108))); Value X_103821 = element(t255530, 0.0); Value Y_103822 = element(t255530, 1.0); Value W9_103823 = element(t255530, 2.0); Value H6_103824 = element(t255530, 3.0); Value d_103825 = get(get(self, NM(78), SITE(165109)), NM(248), SITE(165110)); double x02_103826 = Jmax(0.0, std::floor(((num(X_103821) - 6.0) * num(d_103825)))); double y02_103827 = Jmax(0.0, std::floor(((num(Y_103822) - 6.0) * num(d_103825)))); double w_103828 = ({ double t255531 = (num(get(get(self, NM(2490), SITE(165111)), NM(29), SITE(165112))) - x02_103826); Jmin(t255531, std::ceil((num(add(W9_103823, Value(12.0))) * num(d_103825)))); }); double h4_103829 = ({ double t255532 = (num(get(get(self, NM(2490), SITE(165113)), NM(42), SITE(165114))) - y02_103827); Jmin(t255532, std::ceil((num(add(H6_103824, Value(12.0))) * num(d_103825)))); });
Value c2_103830 = get(self, NM(296), SITE(165115));
if ((!truthy(c2_103830) || ({ Value t255533 = get(c2_103830, NM(329), SITE(165116)); !equal(t255533, get(self, NM(2490), SITE(165117))); }))) {
{
(void)(c2_103830 = ({ const Value t255536 = ({ const Value t255534 = global(NM(5), SITE(165118)); ({ const Value t255535[] = {TX(19)}; invoke(t255534, NM(41), SITE(165119), t255535, uint32_t(1)); }); }); set(self, NM(296), t255536, SITE(165120)); t255536; }));
(void)({ Value t255538 = c2_103830; ({ const Value t255537 = get(self, NM(2490), SITE(165121)); set(t255538, NM(329), t255537, SITE(165122)); t255537; }); });
(void)({ const double t255539 = w_103828; set(c2_103830, NM(29), Value(t255539), SITE(165123)); t255539; });
(void)({ const double t255540 = h4_103829; set(c2_103830, NM(42), Value(t255540), SITE(165124)); t255540; });
(void)({ const Value t255543 = ({ const Value t255541 = c2_103830; ({ const Value t255542[] = {TX(20)}; invoke(t255541, NM(43), SITE(165125), t255542, uint32_t(1)); }); }); ({ const Value t255544[] = {get(self, NM(2490), SITE(165126)), Value(x02_103826), Value(y02_103827), Value(w_103828), Value(h4_103829), Value(0.0), Value(0.0), Value(w_103828), Value(h4_103829)}; invoke(t255543, NM(47), SITE(165127), t255544, uint32_t(9)); }); });
}
}
Value g_103831 = ({ const Value t255545 = c2_103830; ({ const Value t255546[] = {TX(20)}; invoke(t255545, NM(43), SITE(165128), t255546, uint32_t(1)); }); });
(void)({ const Value t255547 = g_103831; ({ const Value t255548[] = {d_103825, Value(0.0), Value(0.0), d_103825, Value((-x02_103826)), Value((-y02_103827))}; invoke(t255547, NM(568), SITE(165129), t255548, uint32_t(6)); }); });
(void)({ const Value t255549 = self; ({ const Value t255550[] = {g_103831, t_103820, X_103821, Y_103822, W9_103823, H6_103824}; invoke(t255549, NM(2033), SITE(165130), t255550, uint32_t(6)); }); });
(void)({ const Value t255553 = ({ const Value t255551 = F7_103819; ({ const Value t255552[] = {get(self, NM(2490), SITE(165131)), c2_103830, Value(x02_103826), Value(y02_103827)}; invoke(t255551, NM(817), SITE(165132), t255552, uint32_t(4)); }); }); set(self, NM(1443), t255553, SITE(165133)); t255553; });
return undefined;
}
// PX 154447
Value f18223(Value X_103981, Value z_103982, Value b_103941, Value at15_103946, Value own9_103958, double f3_103955, double dz_103956) { 
return ({ Value t256164 = ({ Value t256162 = get(b_103941, NM(7), SITE(165721)); add(t256162, Value((num(get(b_103941, NM(4), SITE(165722))) * num(at15_103946)))); }); add(t256164, Value(({ double t256163 = ((num(X_103981) - num(own9_103958)) * f3_103955); (t256163 / num(add(z_103982, Value(dz_103956)))); }))); });
}
Value w18223(const Call& c) { (void)c; const Value b_103941 = c.fn->held_()[0]; const Value at15_103946 = c.fn->held_()[1]; const Value own9_103958 = c.fn->held_()[2]; const double f3_103955 = num(c.fn->held_()[3]); const double dz_103956 = num(c.fn->held_()[4]); return Value(f18223(c[0], c[1], b_103941, at15_103946, own9_103958, f3_103955, dz_103956)); }
// warm 156048
Value w18383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3630), SITE(167819)))) {
(void)({ const Value t258346 = ({ const Value t258344 = global(NM(3029), SITE(167820)); ({ const Value t258345[] = {G.ride_exports_4419}; invoke(t258344, NM(3030), SITE(167821), t258345, uint32_t(1)); }); }); ({ const Value t258347[] = {Value(function(w18384, "", 1, {self}, 2)), Value(function(w18385, "", 0, {}, 2))}; invoke(t258346, NM(1255), SITE(167822), t258347, uint32_t(2)); }); });
}
return undefined;
}
// function 156063
Value w18389(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_104845 = c[0]; 
(void)({ const Value t258368 = global(NM(2352), SITE(167843)); ({ const Value t258369[] = {TX(13909), get(e_104845, NM(2667), SITE(167844))}; invoke(t258368, NM(32), SITE(167845), t258369, uint32_t(2)); }); });
(void)({ const Value t258370 = null; set(self, NM(2766), t258370, SITE(167846)); t258370; });
(void)({ const Value t258371 = TX(13912); set(self, NM(3630), t258371, SITE(167847)); t258371; });
return undefined;
}
// need3 156792
Value f18468(Box* L3_105241, Value x_105038) { 
return ({ const Value t259904 = L3_105241->v; ({ const Value t259905[] = {Value(function(w18469, "", 2, {x_105038}, 2)), Value((-7.0))}; invoke(t259904, NM(470), SITE(169747), t259905, uint32_t(2)); }); });
}
// read 157507
Value w18548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_105530 = c[0]; 
Value l_105531 = get(self, NM(3164), SITE(170290));
if (!truthy(lengthOf(l_105531, SITE(170291)))) {
return undefined;
}
Value i_105532 = ({ const Value t260542 = l_105531; ({ const Value t260543[] = {Value(function(w18549, "", 1, {}, 2))}; invoke(t260542, NM(471), SITE(170292), t260543, uint32_t(1)); }); });
if (less(i_105532, Value(0.0), 0)) {
(void)(i_105532 = ({ const Value t260544 = l_105531; ({ const Value t260545[] = {Value(function(w18550, "", 1, {self}, 2))}; invoke(t260544, NM(471), SITE(170293), t260545, uint32_t(1)); }); }));
}
if (less(i_105532, Value(0.0), 0)) {
(void)(i_105532 = Value(0.0));
}
const Value t260546 = listOf(element(l_105531, i_105532)); Value n3_105533 = element(t260546, 0.0); Value j_105534 = element(t260546, 1.0);
if (!truthy(({ const Value t260547 = j_105534; ({ const Value t260548[] = {ms_105530}; invoke(t260547, NM(424), SITE(170294), t260548, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t260549 = l_105531; ({ const Value t260550[] = {i_105532, Value(1.0)}; invoke(t260549, NM(344), SITE(170295), t260550, uint32_t(2)); }); });
if (equal(n3_105533, TX(2596))) {
(void)({ const Value t260551 = f5159(j_105534); set(self, NM(1072), t260551, SITE(170296)); t260551; });
} else {
(void)({ const Value t260552 = j_105534; put(get(self, NM(3959), SITE(170297)), n3_105533, t260552); t260552; });
}
(void)({ const Value t260553 = self; ({ const Value t260554[] = {n3_105533, j_105534}; invoke(t260553, NM(477), SITE(170298), t260554, uint32_t(2)); }); });
return undefined;
}
// yearDay 158346
Value w18618(const Call& c) { (void)c;     Value week2_105841 = c[0]; Value t261399 = c[1]; if (t261399.undef()) t261399 = Value(0.0); Value plus2_105842 = t261399; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t261400 = week2_105841; truthy(t261400) ? t261400 : Value(1.0); })) - 1.0))))), plus2_105842);
}
// function 158358
Value w18624(const Call& c) { (void)c;     Value n3_105850 = c[0]; Value x_105851 = c[1]; 
return add(n3_105850, get(x_105851, NM(2036), SITE(171041)));
}
// ask 158868
Value w18634(const Call& c) { (void)c;      
return listed({TX(14588), listed({listed({TX(9), TX(14589), TX(14590)}), listed({TX(14591), TX(14592), TX(14593)})})});
}
// act 159092
Value w18702(const Call& c) { (void)c;     Value x_105922 = c[0]; 
(void)({ const double t261438 = 1.0; set(get(x_105922, NM(202), SITE(171114)), NM(1985), Value(t261438), SITE(171115)); t261438; });
return undefined;
}
// then 159229
Value w18744(const Call& c) { (void)c;     Value x_105959 = c[0]; Value k_105960 = c[1]; 
return (equal(k_105960, TX(13850)) ? listed({listed({TX(2526), TX(15048), TX(212)})}) : listed({listed({TX(2526), TX(15049), TX(15050)})}));
}
// then 159273
Value w18760(const Call& c) { (void)c;     Value x_105970 = c[0]; Value k_105971 = c[1]; 
return (equal(k_105971, TX(3029)) ? listed({listed({TX(327), TX(15027)}), listed({TX(2), TX(15016)}), listed({TX(2528), TX(14939), TX(14757)}), listed({TX(2528), TX(15017), TX(14757)})}) : listed({listed({TX(2528), TX(15078), TX(6500)}), listed({TX(2), TX(15079)})}));
}
// function 159738
Value w18900(const Call& c) { (void)c;     Value x_106112 = c[0]; 
return Value(less(get(x_106112, NM(2076), SITE(171411)), Value(3.0), 1));
}
// text 160914
Value w19119(const Call& c) { (void)c;      
return TX(15620);
}
// title 160919
Value w19137(const Call& c) { (void)c;      
return TX(15630);
}
// function 161123
Value w19195(const Call& c) { (void)c;   const Value f3_106564 = c.fn->held_()[0];  Value y_106566 = c[0]; 
return Value(equal(get(y_106566, NM(202), SITE(172033)), f3_106564));
}
// stage 161771
Value w19260(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106776 = c[0]; Value v_106777 = c[1]; 
Value e_106778 = get(s2_106776, NM(2113), SITE(172736));
(void)({ const Value t263412[] = {({ const Value t263413 = e_106778; !truthy(t263413) ? t263413 : Value(equal(get(e_106778, NM(1820), SITE(172737)), TX(3387))); }), TX(15690)}; call(G.need2_5246, undefined, t263412, uint32_t(2)); });
if (truthy(({ const bool t263414 = !looseEqual(v_106777, null); !t263414 ? Value(t263414) : get(e_106778, NM(2131), SITE(172738)); }))) {
(void)({ const Value t263415 = G.A2_5250; ({ const Value t263416[] = {s2_106776, v_106777}; invoke(t263415, NM(2132), SITE(172739), t263416, uint32_t(2)); }); });
}
(void)({ const Value t263417 = TX(3097); set(e_106778, NM(1158), t263417, SITE(172740)); t263417; });
(void)({ const Value t263418 = TX(840); set(e_106778, NM(1820), t263418, SITE(172741)); t263418; });
return undefined;
}
// week 162991
Value w19354(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106968 = c[0]; 
Value g_106969 = Value(array()); Value ev_106970 = f5437(s2_106968); Value show4_106971 = ({ const Value t263807 = ({ const Value t263805 = ev_106970; ({ const Value t263806[] = {Value(function(w19355, "", 1, {s2_106968}, 2))}; invoke(t263805, NM(16), SITE(173120), t263806, uint32_t(1)); }); }); ({ const Value t263808[] = {Value(function(w19356, "", 1, {}, 2))}; invoke(t263807, NM(53), SITE(173121), t263808, uint32_t(1)); }); }); Value refs_106972 = ({ const Value t263809[] = {s2_106968}; call(G.refsOf_5311, undefined, t263809, uint32_t(1)); }); Value fits3_106973 = Value(function(w19357, "fits3", 1, {refs_106972, s2_106968}, 2));
if (truthy(get(s2_106968, NM(594), SITE(173122)))) {
(void)({ const Value t263810 = g_106969; ({ const Value t263811[] = {made(SHAPE(751), {get(get(s2_106968, NM(594), SITE(173123)), NM(82), SITE(173124)), get(get(s2_106968, NM(594), SITE(173125)), NM(39), SITE(173126)), listed({({ const Value t263812[] = {element(get(get(s2_106968, NM(594), SITE(173127)), NM(126), SITE(173128)), 0.0), listed({TX(1197), Value(1.0)}), ({ Obj* t263813 = object(3); copyInto(t263813, (less(({ const Value t263816[] = {s2_106968}; call(G.sitPay_5237, undefined, t263816, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2570), {Value((-num(({ const Value t263814[] = {s2_106968}; call(G.sitPay_5237, undefined, t263814, uint32_t(1)); }))))}) : made(SHAPE(2563), {({ const Value t263815[] = {s2_106968}; call(G.sitPay_5237, undefined, t263815, uint32_t(1)); })}))); t263813->put(NM(507), element(get(get(s2_106968, NM(594), SITE(173129)), NM(126), SITE(173130)), 1.0)); t263813->put(NM(706), ((equal(get(get(s2_106968, NM(594), SITE(173159)), NM(164), SITE(173160)), TX(2841)) && ({ Value t263828 = get(s2_106968, NM(1966), SITE(173161)); less(t263828, Value((-num(({ const Value t263827[] = {s2_106968}; call(G.sitPay_5237, undefined, t263827, uint32_t(1)); })))), 0); })) ? TX(3272) : (truthy(({ const bool t263826 = equal(get(get(s2_106968, NM(594), SITE(173156)), NM(164), SITE(173157)), TX(15763)); !t263826 ? Value(t263826) : get(s2_106968, NM(2104), SITE(173158)); })) ? TX(3365) : (truthy(({ const Value t263825 = ({ const Value t263823 = listed({TX(4695), TX(1276), TX(8666), TX(15788), TX(2461), TX(1278)}); ({ const Value t263824[] = {get(get(s2_106968, NM(594), SITE(173152)), NM(164), SITE(173153))}; invoke(t263823, NM(306), SITE(173154), t263824, uint32_t(1)); }); }); !truthy(t263825) ? t263825 : Value(!truthy(get(s2_106968, NM(2036), SITE(173155)))); })) ? TX(2997) : ((((((equal(get(get(s2_106968, NM(594), SITE(173137)), NM(164), SITE(173138)), TX(3113)) && less(get(s2_106968, NM(1966), SITE(173139)), Value(5.0), 0)) || (equal(get(get(s2_106968, NM(594), SITE(173140)), NM(164), SITE(173141)), TX(60)) && less(get(s2_106968, NM(1966), SITE(173142)), Value(120.0), 0))) || (equal(get(get(s2_106968, NM(594), SITE(173143)), NM(164), SITE(173144)), TX(841)) && less(get(s2_106968, NM(1966), SITE(173145)), Value(60.0), 0))) || (equal(get(get(s2_106968, NM(594), SITE(173146)), NM(164), SITE(173147)), TX(977)) && less(get(s2_106968, NM(1966), SITE(173148)), Value(90.0), 0))) || (equal(get(get(s2_106968, NM(594), SITE(173149)), NM(164), SITE(173150)), TX(2867)) && less(get(s2_106968, NM(1966), SITE(173151)), Value(400.0), 0))) ? TX(3272) : (truthy(({ const Value t263822 = ({ const Value t263818 = ({ Value t263817 = G.SITS2_5239; element(t263817, get(get(s2_106968, NM(594), SITE(173131)), NM(164), SITE(173132))); }); ({ const Value t263819[] = {s2_106968}; invoke(t263818, NM(1251), SITE(173133), t263819, uint32_t(1)); }); }); truthy(t263822) ? t263822 : ({ const Value t263820 = listed({TX(946), TX(15763), TX(15764)}); ({ const Value t263821[] = {get(get(s2_106968, NM(594), SITE(173134)), NM(164), SITE(173135))}; invoke(t263820, NM(306), SITE(173136), t263821, uint32_t(1)); }); }); })) ? TX(2) : TX(15765))))))); Value{t263813}; })}; call(G.ch_5316, undefined, t263812, uint32_t(3)); }), ({ const Value t263829[] = {element(get(get(s2_106968, NM(594), SITE(173162)), NM(127), SITE(173163)), 0.0), listed({TX(1197), Value(0.0)}), made(SHAPE(753), {element(get(get(s2_106968, NM(594), SITE(173164)), NM(127), SITE(173165)), 1.0)})}; call(G.ch_5316, undefined, t263829, uint32_t(3)); })})})}; invoke(t263810, NM(2), SITE(173166), t263811, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_106968, NM(2007), SITE(173167)), SITE(173168)))) {
(void)({ const Value t263830 = g_106969; ({ const Value t263831[] = {made(SHAPE(751), {glue({TX(15934), ({ const Value t263832[] = {({ Value t263834; t263834 = ({ const Value t263835 = element(get(s2_106968, NM(1431), SITE(173169)), 0.0); if (t263835.none()) goto L263833; get(t263835, NM(141), SITE(173170)); }); L263833: t263834; })}; call(G.ride5_5085, undefined, t263832, uint32_t(1)); })}), TX(15935), ({ Arr* t263836 = array(2); spread(t263836, ({ const Value t263837 = get(s2_106968, NM(2007), SITE(173171)); ({ const Value t263838[] = {Value(function(w19359, "", 2, {s2_106968}, 2))}; invoke(t263837, NM(16), SITE(173172), t263838, uint32_t(1)); }); })); t263836->push(({ const Value t263839[] = {TX(15936), listed({TX(15937)})}; call(G.ch_5316, undefined, t263839, uint32_t(2)); })); Value{t263836}; })})}; invoke(t263830, NM(2), SITE(173173), t263831, uint32_t(1)); }); });
}
for (Walk t263840(listed({TX(3034), TX(3033)})); t263840.next();) { Value day17_106981 = t263840.now();
{
Value l_106982 = ({ const Value t263841 = show4_106971; ({ const Value t263842[] = {Value(function(w19360, "", 1, {day17_106981}, 2))}; invoke(t263841, NM(53), SITE(173174), t263842, uint32_t(1)); }); }); Value ok2_106983 = ({ const Value t263843 = l_106982; ({ const Value t263844[] = {fits3_106973}; invoke(t263843, NM(53), SITE(173175), t263844, uint32_t(1)); }); }); double rest5_106984 = ({ Value t263845 = lengthOf(l_106982, SITE(173176)); (num(t263845) - num(lengthOf(ok2_106983, SITE(173177)))); });
if (truthy(lengthOf(l_106982, SITE(173178)))) {
(void)({ const Value t263846 = g_106969; ({ const Value t263847[] = {made(SHAPE(751), {day17_106981, (truthy(lengthOf(ok2_106983, SITE(173180))) ? (truthy(({ const double t263848 = rest5_106984; !truthy(t263848) ? Value(t263848) : Value(equal(day17_106981, TX(3033))); })) ? glue({Value(rest5_106984), TX(15938)}) : TX(2)) : (truthy(lengthOf(refs_106972, SITE(173179))) ? TX(15939) : TX(15940))), ({ const Value t263849 = ok2_106983; ({ const Value t263850[] = {Value(function(w19361, "", 1, {s2_106968, refs_106972}, 2))}; invoke(t263849, NM(16), SITE(173181), t263850, uint32_t(1)); }); })})}; invoke(t263846, NM(2), SITE(173182), t263847, uint32_t(1)); }); });
} else {
(void)({ const Value t263851 = g_106969; ({ const Value t263852[] = {made(SHAPE(751), {day17_106981, TX(15941), Value(array())})}; invoke(t263851, NM(2), SITE(173183), t263852, uint32_t(1)); }); });
}
}
}
(void)({ const Value t263853 = g_106969; ({ const Value t263854[] = {made(SHAPE(751), {TX(2922), glue({get(s2_106968, NM(2036), SITE(173184)), TX(15831)}), ({ Arr* t263855 = array(5); t263855->push(({ const Value t263856[] = {TX(15942), listed({TX(4961)}), made(SHAPE(2571), {({ const Value t263857[] = {s2_106968}; call(G.shiftPay_5172, undefined, t263857, uint32_t(1)); }), add((truthy(get(s2_106968, NM(2104), SITE(173185))) ? TX(2) : TX(15943)), TX(15944)), Value(1.0), (less(get(s2_106968, NM(2102), SITE(173186)), Value(3.0), 3) ? TX(15945) : TX(2))})}; call(G.ch_5316, undefined, t263856, uint32_t(3)); })); spread(t263855, ({ const Value t263860 = ({ const Value t263858 = get(s2_106968, NM(1431), SITE(173187)); ({ const Value t263859[] = {Value(function(w19365, "", 1, {}, 2))}; invoke(t263858, NM(53), SITE(173188), t263859, uint32_t(1)); }); }); ({ const Value t263861[] = {Value(function(w19366, "", 1, {}, 2))}; invoke(t263860, NM(16), SITE(173189), t263861, uint32_t(1)); }); })); spread(t263855, ({ const Value t263864 = ({ const Value t263862 = get(s2_106968, NM(1431), SITE(173190)); ({ const Value t263863[] = {Value(function(w19367, "", 1, {s2_106968}, 2))}; invoke(t263862, NM(53), SITE(173191), t263863, uint32_t(1)); }); }); ({ const Value t263865[] = {Value(function(w19368, "", 1, {}, 2))}; invoke(t263864, NM(16), SITE(173192), t263865, uint32_t(1)); }); })); spread(t263855, ({ const Value t263868 = ({ const Value t263866 = get(s2_106968, NM(1431), SITE(173193)); ({ const Value t263867[] = {Value(function(w19369, "", 1, {s2_106968}, 2))}; invoke(t263866, NM(53), SITE(173194), t263867, uint32_t(1)); }); }); ({ const Value t263869[] = {Value(function(w19370, "", 1, {}, 2))}; invoke(t263868, NM(16), SITE(173195), t263869, uint32_t(1)); }); })); spread(t263855, (truthy(({ const Value t263884 = lengthOf(get(s2_106968, NM(439), SITE(173214)), SITE(173215)); truthy(t263884) ? t263884 : ({ const Value t263882 = get(s2_106968, NM(1431), SITE(173216)); ({ const Value t263883[] = {Value(function(w19371, "", 1, {}, 2))}; invoke(t263882, NM(56), SITE(173217), t263883, uint32_t(1)); }); }); })) ? listed({({ const Value t263870[] = {(truthy(lengthOf(get(s2_106968, NM(439), SITE(173197)), SITE(173198))) ? ({ const Value t263871[] = {element(get(s2_106968, NM(439), SITE(173196)), 0.0)}; call(G.jobName_5220, undefined, t263871, uint32_t(1)); }) : TX(15946)), listed({TX(2859)}), ({ Obj* t263872 = object(4); copyInto(t263872, (truthy(lengthOf(get(s2_106968, NM(439), SITE(173201)), SITE(173202))) ? made(SHAPE(2563), {get(element(get(s2_106968, NM(439), SITE(173199)), 0.0), NM(1007), SITE(173200))}) : Value(object()))); t263872->put(NM(507), (less(lengthOf(get(s2_106968, NM(439), SITE(173211)), SITE(173212)), Value(1.0), 1) ? glue({TX(15947), ({ const Value t263873[] = {({ const Value t263874[] = {element(get(s2_106968, NM(439), SITE(173203)), 1.0)}; call(G.jobName_5220, undefined, t263874, uint32_t(1)); })}; call(G.low6_5134, undefined, t263873, uint32_t(1)); }), TX(2753), ({ const Value t263875[] = {get(element(get(s2_106968, NM(439), SITE(173204)), 1.0), NM(1007), SITE(173205))}; call(G.money_5059, undefined, t263875, uint32_t(1)); }), TX(2873)}) : (truthy(lengthOf(get(s2_106968, NM(439), SITE(173209)), SITE(173210))) ? TX(15948) : glue({TX(15949), ({ const Value t263876[] = {({ Value t263878; t263878 = ({ const Value t263881 = ({ const Value t263879 = get(s2_106968, NM(1431), SITE(173206)); ({ const Value t263880[] = {Value(function(w19372, "", 1, {}, 2))}; invoke(t263879, NM(381), SITE(173207), t263880, uint32_t(1)); }); }); if (t263881.none()) goto L263877; get(t263881, NM(141), SITE(173208)); }); L263877: t263878; })}; call(G.ride5_5085, undefined, t263876, uint32_t(1)); }), TX(2873)})))); t263872->put(NM(2036), Value(1.0)); t263872->put(NM(706), (truthy(get(s2_106968, NM(2036), SITE(173213))) ? TX(2) : TX(2997))); Value{t263872}; })}; call(G.go_5317, undefined, t263870, uint32_t(3)); })}) : Value(array()))); Value{t263855}; })})}; invoke(t263853, NM(2), SITE(173218), t263854, uint32_t(1)); }); });
for (Walk t263885(get(s2_106968, NM(2008), SITE(173219))); t263885.next();) { Value p_106998 = t263885.now();
(void)({ const Value t263886 = g_106969; ({ const Value t263887[] = {made(SHAPE(751), {({ const Value t263888[] = {get(p_106998, NM(1543), SITE(173220))}; call(G.cap3_5133, undefined, t263888, uint32_t(1)); }), glue({get(p_106998, NM(39), SITE(173221)), TX(2834), get(p_106998, NM(577), SITE(173222)), TX(2816), get(p_106998, NM(1243), SITE(173223)), TX(15950), get(p_106998, NM(1013), SITE(173224)), TX(2834), ({ const Value t263889[] = {Value(({ Value t263890 = get(p_106998, NM(1007), SITE(173225)); (num(t263890) - num(get(p_106998, NM(664), SITE(173226)))); }))}; call(G.money_5059, undefined, t263889, uint32_t(1)); }), TX(2873)}), Value(array())})}; invoke(t263886, NM(2), SITE(173227), t263887, uint32_t(1)); }); });
}
(void)({ const Value t263891 = g_106969; ({ const Value t263892[] = {made(SHAPE(748), {TX(2), listed({({ const Value t263893[] = {(({ Value t263894 = get(s2_106968, NM(1981), SITE(173228)); less(t263894, Value(G.WEEKS_5053), 3); }) ? TX(3699) : TX(3700)), listed({TX(2964)}), ({ Obj* t263895 = object(3); t263895->put(NM(507), ({ const Value t263901 = ({ const Value t263899 = listed({(!truthy(get(s2_106968, NM(2104), SITE(173229))) ? TX(15951) : TX(2)), ({ const Value t263897 = ({ const Value t263896[] = {s2_106968}; call(G.weekText_5259, undefined, t263896, uint32_t(1)); }); ({ const Value t263898[] = {TX(2753)}; invoke(t263897, NM(17), SITE(173230), t263898, uint32_t(1)); }); })}); ({ const Value t263900[] = {global(NM(531), SITE(173231))}; invoke(t263899, NM(53), SITE(173232), t263900, uint32_t(1)); }); }); ({ const Value t263902[] = {TX(231)}; invoke(t263901, NM(17), SITE(173233), t263902, uint32_t(1)); }); })); t263895->put(NM(2040), Value(true)); copyInto(t263895, ({ const Value t263903[] = {({ const Value t263904[] = {({ const Value t263906 = ({ const Value t263905[] = {s2_106968}; call(G.weekSum_5258, undefined, t263905, uint32_t(1)); }); ({ const Value t263907[] = {Value(function(w19373, "", 1, {}, 2))}; invoke(t263906, NM(16), SITE(173234), t263907, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t263904, uint32_t(1)); })}; call(G.net3_5260, undefined, t263903, uint32_t(1)); })); Value{t263895}; })}; call(G.ch_5316, undefined, t263893, uint32_t(3)); })})})}; invoke(t263891, NM(2), SITE(173235), t263892, uint32_t(1)); }); });
return made(SHAPE(2572), {TX(2964), ({ const Value t263908[] = {get(s2_106968, NM(2125), SITE(173236))}; call(G.movesText_5139, undefined, t263908, uint32_t(1)); }), glue({TX(3669), get(s2_106968, NM(422), SITE(173237)), TX(15900), get(s2_106968, NM(1981), SITE(173238)), TX(2816), Value(G.WEEKS_5053)}), ({ const Value t263914 = ({ Value t263910; t263910 = ({ const Value t263913 = ({ const Value t263911 = get(s2_106968, NM(2114), SITE(173239)); ({ const Value t263912[] = {Value((-1.0))}; invoke(t263911, NM(54), SITE(173240), t263912, uint32_t(1)); }); }); if (t263913.none()) goto L263909; get(t263913, NM(153), SITE(173241)); }); L263909: t263910; }); truthy(t263914) ? t263914 : TX(2); }), g_106969, G.SCREENS_5319});
}
// function 163085
Value w19410(const Call& c) { Globals& G = *now_; (void)c;     Value c3_107092 = c[0]; 
return ({ const Value t264481[] = {c3_107092}; call(G.winterCar_5298, undefined, t264481, uint32_t(1)); });
}
// function 163155
Value w19460(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107178 = c.fn->held_()[0];  Value k_107181 = c[0]; 
return ({ const Value t264922 = ({ const Value t264919[] = {k_107181}; call(G.forNew_5152, undefined, t264919, uint32_t(1)); }); !truthy(t264922) ? t264922 : Value(({ Value t264921 = get(element(G.CARS4_5070, k_107181), NM(2026), SITE(174241)); less(t264921, ({ const Value t264920[] = {s2_107178}; call(G.tier_5229, undefined, t264920, uint32_t(1)); }), 2); })); });
}
// lose 163217
Value w19494(const Call& c) { (void)c;     Value s2_107240 = c[0]; Value n3_107241 = c[1]; 
(void)({ Value t265150 = get(s2_107240, NM(2062), SITE(174504)); ({ const Value t265149 = ({ const Value t265147 = ({ const Value t265146 = get(get(s2_107240, NM(2062), SITE(174501)), NM(1399), SITE(174502)); truthy(t265146) ? t265146 : Value(array()); }); ({ const Value t265148[] = {Value(function(w19495, "", 1, {n3_107241}, 2))}; invoke(t265147, NM(53), SITE(174503), t265148, uint32_t(1)); }); }); set(t265150, NM(1399), t265149, SITE(174505)); t265149; }); });
return undefined;
}
// h2 163227
Value w19507(const Call& c) { (void)c;     Value s2_107257 = c[0]; 
return ({ const Value t265171 = Value(toStr(({ const Value t265170 = s2_107257; !t265170.none() ? t265170 : TX(2); }))); ({ const Value t265172[] = {regex(TX(13962), "g"), Value(function(w19508, "", 1, {}, 2))}; invoke(t265171, NM(1573), SITE(174516), t265172, uint32_t(2)); }); });
}
// lands 163292
Value w19520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_5329, SITE(174635))) ? ({ const Value t265274 = G.LANDS8_5329; ({ const Value t265275[] = {Value(function(w19521, "", 1, {}, 2))}; invoke(t265274, NM(16), SITE(174634), t265275, uint32_t(1)); }); }) : listed({TX(36)}));
}
// tune 163452
Value w19539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_107349 = c[0]; 
Value r_107350 = get(get(get(self, NM(3636), SITE(174947)), NM(766), SITE(174948)), NM(1847), SITE(174949)); Value c2_107351 = get(r_107350, NM(1072), SITE(174950)); Value s2_107352 = ({ const Value t265526 = get(c2_107351, NM(200), SITE(174951)); truthy(t265526) ? t265526 : Value(object()); }); Value x_107353 = get(c2_107351, NM(2195), SITE(174952));
return ({ Obj* t265527 = object(7); copyInto(t265527, fresh4_107349); t265527->put(NM(1994), ({ const Value t265528 = get(s2_107352, NM(1994), SITE(174953)); !t265528.none() ? t265528 : Value(1.0); })); t265527->put(NM(2129), ({ const Value t265529 = get(s2_107352, NM(2129), SITE(174954)); !t265529.none() ? t265529 : Value(0.0); })); t265527->put(NM(2215), element(get(x_107353, NM(2215), SITE(174955)), 0.0)); t265527->put(NM(905), get(c2_107351, NM(905), SITE(174956))); t265527->put(NM(326), get(c2_107351, NM(326), SITE(174957))); copyInto(t265527, (truthy(({ const Value t265532 = get(r_107350, NM(439), SITE(174959)); !truthy(t265532) ? t265532 : Value(!truthy(get(r_107350, NM(2043), SITE(174960)))); })) ? made(SHAPE(2498), {({ const Value t265530 = self; ({ const Value t265531[] = {r_107350}; invoke(t265530, NM(468), SITE(174958), t265531, uint32_t(1)); }); })}) : Value(object()))); Value{t265527}; });
}
// function 164657
Value w19667(const Call& c) { (void)c;     Value c2_107680 = c[0]; 
if (truthy(get(get(c2_107680, NM(78), SITE(175899)), NM(4051), SITE(175900)))) {
return undefined;
}
double g_107681 = ({ Value t266377 = get(get(c2_107680, NM(561), SITE(175901)), NM(8), SITE(175902)); (num(t266377) - (0.13 * num(get(get(c2_107680, NM(561), SITE(175903)), NM(164), SITE(175904))))); }); Value a2_107682 = add(get(get(get(get(c2_107680, NM(794), SITE(175905)), NM(54), SITE(175906)), NM(793), SITE(175907)), NM(7), SITE(175908)), Value(0.1)); double L3_107683 = Jmax(1.2, (num(add(get(get(c2_107680, NM(794), SITE(175909)), NM(158), SITE(175910)), Value(0.2))) - num(a2_107682))); double v_107684 = 0.22; double T22_107685 = (((2.0 * L3_107683) / v_107684) + 6.0); double u_107686 = Jmod(num(get(c2_107680, NM(153), SITE(175911))), T22_107685); double d1_107687 = (L3_107683 / v_107684); double dir_107688 = ((u_107686 < (d1_107687 + 3.0)) ? 1.0 : (-1.0)); Value X_107689 = ((u_107686 < d1_107687) ? add(a2_107682, Value((u_107686 * v_107684))) : ((u_107686 < (d1_107687 + 3.0)) ? add(a2_107682, Value(L3_107683)) : ((u_107686 < ((2.0 * d1_107687) + 3.0)) ? Value((num(add(a2_107682, Value(L3_107683))) - (((u_107686 - d1_107687) - 3.0) * v_107684))) : a2_107682)));
(void)({ const Value t266378 = get(c2_107680, NM(254), SITE(175912)); ({ const Value t266379[] = {({ const Value t266380 = c2_107680; ({ const Value t266381[] = {X_107689}; invoke(t266380, NM(114), SITE(175913), t266381, uint32_t(1)); }); }), Value(g_107681), Value(function(w19668, "", 1, {c2_107680, Value(dir_107688)}, 2))}; invoke(t266378, NM(54), SITE(175914), t266379, uint32_t(3)); }); });
(void)({ const Value t266382 = X_107689; set(get(c2_107680, NM(78), SITE(175915)), NM(4052), t266382, SITE(175916)); t266382; });
return undefined;
}
// backs2 164736
Value w19680(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107713 = c[0]; Value b_107714 = c[1]; 
Value l_107715 = Value(array());
{ Value q2_107716 = a2_107713;
for (; less(add(q2_107716, Value(0.3)), b_107714, 2); (void)(q2_107716 = ({ Value t266436 = q2_107716; add(t266436, Value(G.TICK2_5377)); }))) {
(void)({ const Value t266438 = l_107715; ({ const Value t266439[] = {q2_107716}; invoke(t266438, NM(2), SITE(175971), t266439, uint32_t(1)); }); });
} }
return l_107715;
}
// strokes2 164741
Value w19681(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107717 = c[0]; Value b_107718 = c[1]; 
Value l_107719 = Value(array());
{ double q2_107720 = (M_PI / 18.0);
for (; ({ double t266442 = q2_107720; (t266442 < (num(b_107718) - 0.25)); }); (void)(q2_107720 = ({ double t266440 = q2_107720; (t266440 + G.TICK2_5377); }))) {
if (less(Value(q2_107720), a2_107717, 3)) {
(void)({ const Value t266443 = l_107719; ({ const Value t266444[] = {Value(q2_107720)}; invoke(t266443, NM(2), SITE(175972), t266444, uint32_t(1)); }); });
}
} }
return l_107719;
}
// cat 164813
Value w19709(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_5432;
}
// lathe 165024
Value w19749(const Call& c) { Globals& G = *now_; (void)c;     Value p_107796 = c[0]; Value t_107797 = c[1]; Value t266545 = c[2]; if (t266545.undef()) t266545 = Value(object()); Value s2_107798 = t266545; 
(void)({ const Value t266546 = p_107796; ({ const Value t266547[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t266546, NM(341), SITE(176063), t266547, uint32_t(3)); }); });
(void)({ const Value t266548 = p_107796; ({ const Value t266549[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t266550 = p_107796; ({ const Value t266551[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16464)}), listed({Value(1.0), TX(16465)})}; invoke(t266550, NM(266), SITE(176064), t266551, uint32_t(6)); }); })}; invoke(t266548, NM(158), SITE(176065), t266549, uint32_t(5)); }); });
(void)({ const Value t266552 = p_107796; ({ const Value t266553[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16466)}; invoke(t266552, NM(158), SITE(176066), t266553, uint32_t(5)); }); });
(void)({ const Value t266554 = p_107796; ({ const Value t266555[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16466)}; invoke(t266554, NM(158), SITE(176067), t266555, uint32_t(5)); }); });
(void)({ const Value t266556 = p_107796; ({ const Value t266557[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_5417}; invoke(t266556, NM(143), SITE(176068), t266557, uint32_t(4)); }); });
(void)({ const Value t266558 = p_107796; ({ const Value t266559[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_5417}; invoke(t266558, NM(143), SITE(176069), t266559, uint32_t(4)); }); });
(void)({ const Value t266560 = p_107796; ({ const Value t266561[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16467)}; invoke(t266560, NM(158), SITE(176070), t266561, uint32_t(5)); }); });
(void)({ const Value t266562 = p_107796; ({ const Value t266563[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16468)}; invoke(t266562, NM(158), SITE(176071), t266563, uint32_t(5)); }); });
for (Walk t266564(listed({Value(0.12), Value(0.9)})); t266564.next();) { Value a2_107802 = t266564.now();
(void)({ const Value t266565 = p_107796; ({ const Value t266566[] = {a2_107802, Value(0.735), Value(0.12), Value(0.07), TX(16469)}; invoke(t266565, NM(158), SITE(176072), t266566, uint32_t(5)); }); });
}
(void)({ const Value t266567 = p_107796; ({ const Value t266568[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16470)}; invoke(t266567, NM(158), SITE(176073), t266568, uint32_t(5)); }); });
(void)({ const Value t266569 = p_107796; ({ const Value t266570[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16471), Value(0.008)}; invoke(t266569, NM(204), SITE(176074), t266570, uint32_t(3)); }); });
(void)({ const Value t266571 = p_107796; ({ const Value t266572[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t266573 = p_107796; ({ const Value t266574[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16472)}), listed({Value(1.0), TX(16473)})}; invoke(t266573, NM(266), SITE(176075), t266574, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t266571, NM(158), SITE(176076), t266572, uint32_t(7)); }); });
(void)({ const Value t266575 = p_107796; ({ const Value t266576[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16474), Value(1.0), Value(0.02)}; invoke(t266575, NM(158), SITE(176077), t266576, uint32_t(7)); }); });
(void)({ const Value t266577 = p_107796; ({ const Value t266578[] = {TX(16475), Value(0.19), Value(0.99), Value(0.036), TX(7233)}; invoke(t266577, NM(153), SITE(176078), t266578, uint32_t(5)); }); });
(void)({ const Value t266579 = p_107796; ({ const Value t266580[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_5404}; invoke(t266579, NM(143), SITE(176079), t266580, uint32_t(4)); }); });
(void)({ const Value t266581 = p_107796; ({ const Value t266582[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_5404}; invoke(t266581, NM(143), SITE(176080), t266582, uint32_t(4)); }); });
double w_107799 = (truthy(get(s2_107798, NM(391), SITE(176081))) ? (num(t_107797) * 31.0) : 0.4); double r_107800 = 0.062;
(void)({ const Value t266583 = p_107796; ({ const Value t266584[] = {Value(0.36), Value((0.975 - r_107800)), Value(0.07), Value((2.0 * r_107800)), TX(6186), Value(1.0), Value(0.008)}; invoke(t266583, NM(158), SITE(176082), t266584, uint32_t(7)); }); });
{ double n3_107803 = 0.0;
for (; (n3_107803 < 3.0); (n3_107803 = (n3_107803 + 1.0))) {
{
double y_107804 = (0.975 + ((std::sin((w_107799 + (({ double t266586 = n3_107803; (t266586 * num(G.TAU71_5400)); }) / 3.0))) * r_107800) * 0.72));
if ((std::cos((w_107799 + (({ double t266587 = n3_107803; (t266587 * num(G.TAU71_5400)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t266588 = p_107796; ({ const Value t266589[] = {Value(0.425), Value((y_107804 - 0.012)), Value(0.03), Value(0.024), TX(7132)}; invoke(t266588, NM(158), SITE(176083), t266589, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t266590 = p_107796; ({ const Value t266591[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_107798, NM(391), SITE(176084))) ? TX(4295) : TX(16476)), Value(1.0)}; invoke(t266590, NM(158), SITE(176085), t266591, uint32_t(6)); }); });
if (truthy(get(s2_107798, NM(391), SITE(176086)))) {
(void)({ const Value t266592 = p_107796; ({ const Value t266593[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_107799))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_107799))))})}), TX(4140), Value(0.006)}; invoke(t266592, NM(204), SITE(176087), t266593, uint32_t(3)); }); });
}
double X_107801 = (truthy(get(s2_107798, NM(391), SITE(176088))) ? (0.56 - (0.1 * Jmod((num(t_107797) * 0.16), 1.0))) : 0.62);
(void)({ const Value t266594 = p_107796; ({ const Value t266595[] = {Value((X_107801 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16477)}; invoke(t266594, NM(158), SITE(176089), t266595, uint32_t(5)); }); });
(void)({ const Value t266596 = p_107796; ({ const Value t266597[] = {Value(X_107801), Value(0.905), Value(0.1), Value(0.07), TX(4050)}; invoke(t266596, NM(158), SITE(176090), t266597, uint32_t(5)); }); });
(void)({ const Value t266598 = p_107796; ({ const Value t266599[] = {listed({listed({Value(X_107801), Value(0.965)}), listed({Value((X_107801 - 0.035)), Value(0.968)})}), TX(3828), Value(0.016)}; invoke(t266598, NM(204), SITE(176091), t266599, uint32_t(3)); }); });
(void)({ const Value t266600 = p_107796; ({ const Value t266601[] = {Value(X_107801), Value(0.77), Value(0.15), Value(0.085), TX(16478)}; invoke(t266600, NM(158), SITE(176092), t266601, uint32_t(5)); }); });
(void)({ const Value t266602 = p_107796; ({ const Value t266603[] = {Value((X_107801 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL10_5421, Value(0.01)}; invoke(t266602, NM(143), SITE(176093), t266603, uint32_t(6)); }); });
(void)({ const Value t266604 = p_107796; ({ const Value t266605[] = {Value((X_107801 + 0.05)), Value(0.81), Value(0.01), G.STEEL10_5421, Value(0.0)}; invoke(t266604, NM(143), SITE(176094), t266605, uint32_t(5)); }); });
(void)({ const Value t266606 = p_107796; ({ const Value t266607[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16479), Value(1.0), Value(0.02)}; invoke(t266606, NM(158), SITE(176095), t266607, uint32_t(7)); }); });
(void)({ const Value t266608 = p_107796; ({ const Value t266609[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL10_5421}; invoke(t266608, NM(158), SITE(176096), t266609, uint32_t(5)); }); });
(void)({ const Value t266610 = p_107796; ({ const Value t266611[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL10_5421, Value(0.01)}; invoke(t266610, NM(143), SITE(176097), t266611, uint32_t(6)); }); });
(void)({ const Value t266612 = p_107796; ({ const Value t266613[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4050), Value(0.016)}; invoke(t266612, NM(285), SITE(176098), t266613, uint32_t(3)); }); });
(void)({ const Value t266614 = p_107796; ({ const Value t266615[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN7_5418}; invoke(t266614, NM(254), SITE(176099), t266615, uint32_t(2)); }); });
if (truthy(get(s2_107798, NM(391), SITE(176100)))) {
{
(void)({ const Value t266616 = p_107796; ({ const Value t266617[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t266616, NM(240), SITE(176101), t266617, uint32_t(6)); }); });
{ double n3_107805 = 0.0;
for (; (n3_107805 < 4.0); (n3_107805 = (n3_107805 + 1.0))) {
{
Value u_107806 = f61(t_107797, 1.3, n3_107805, Value(4.0), undefined);
(void)({ const Value t266619 = p_107796; ({ const Value t266620[] = {Value(((X_107801 - 0.03) + (num(u_107806) * 0.05))), Value((0.95 - (num(u_107806) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_107805) & i32(1.0))))), Value(n3_107805), Value((n3_107805 + 4.4)), TX(16480), Value(0.005)}; invoke(t266619, NM(196), SITE(176102), t266620, uint32_t(7)); }); });
}
} }
}
}
{ double n3_107807 = 0.0;
for (; (n3_107807 < 7.0); (n3_107807 = (n3_107807 + 1.0))) {
(void)({ const Value t266622 = p_107796; ({ const Value t266623[] = {Value((0.4 + (n3_107807 * 0.045))), Value(0.745), Value(0.013), Value(n3_107807), Value((n3_107807 + 4.0)), TX(16481), Value(0.004)}; invoke(t266622, NM(196), SITE(176103), t266623, uint32_t(7)); }); });
} }
return undefined;
}
// function 165600
Value w19798(const Call& c) { (void)c;     Value c2_107958 = c[0]; 
return ({ const Value t267067 = c2_107958; ({ const Value t267068[] = {TX(4018), Value(function(w19799, "", 1, {c2_107958}, 2))}; invoke(t267067, NM(2286), SITE(176359), t267068, uint32_t(2)); }); });
}
// function 165809
Value w19835(const Call& c) { Globals& G = *now_; (void)c;   const Value y_108073 = c.fn->held_()[0]; const Value H6_108075 = c.fn->held_()[1]; const Value i_108072 = c.fn->held_()[2]; const Value G17_108071 = c.fn->held_()[3]; const Value x_108074 = c.fn->held_()[4]; const Value t_108076 = c.fn->held_()[5]; const Value pull2_108077 = c.fn->held_()[6]; const Value d_108079 = c.fn->held_()[7]; const Value s2_108078 = c.fn->held_()[8];  Value p_108080 = c[0]; 
Value h4_108081 = add(add(y_108073, H6_108075), Value(0.3)); const Value t267295 = listOf(({ const Value t267293[] = {({ const Value t267294 = i_108072; !t267294.none() ? t267294 : get(G17_108071, NM(141), SITE(176580)); })}; call(G.engineSize_1784, undefined, t267293, uint32_t(1)); })); Value W9_108082 = element(t267295, 0.0);
(void)({ const Value t267296 = p_108080; ({ const Value t267297[] = {x_108074, Value(G.BEAM2_5414), Value(function(w19836, "", 1, {i_108072, h4_108081, t_108076, pull2_108077, d_108079}, 2))}; invoke(t267296, NM(458), SITE(176581), t267297, uint32_t(3)); }); });
if (equal(i_108072, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t267298(listed({Value((-1.0)), Value(1.0)})); t267298.next();) { Value q2_108084 = t267298.now();
(void)({ const Value t267299[] = {p_108080, listed({x_108074, Value((num(h4_108081) - 0.02))}), listed({add(x_108074, Value(((num(q2_108084) * num(W9_108082)) * 0.28))), Value((num(add(y_108073, H6_108075)) - 0.02))})}; call(G.chain_1791, undefined, t267299, uint32_t(3)); });
}
(void)({ const Value t267300 = p_108080; ({ const Value t267301[] = {x_108074, y_108073, Value(function(w19837, "", 1, {i_108072, s2_108078}, 2)), ({ const Value t267302 = get(s2_108078, NM(2290), SITE(176582)); truthy(t267302) ? t267302 : Value(0.0); })}; invoke(t267300, NM(458), SITE(176583), t267301, uint32_t(4)); }); });
return undefined;
}
// things 166044
Value w19919(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_5529;
}
// mixc16 166073
Value w19938(const Call& c) { (void)c;     Value a2_108199 = c[0]; Value b_108200 = c[1]; Value u_108201 = c[2]; 
return ({ const Value t267659 = a2_108199; ({ const Value t267660[] = {Value(function(w19939, "", 2, {b_108200, u_108201}, 2))}; invoke(t267659, NM(16), SITE(176829), t267660, uint32_t(1)); }); });
}
// function 166537
Value w19968(const Call& c) { (void)c;   const Value u_108285 = c.fn->held_()[0]; const Value c2_108283 = c.fn->held_()[1]; Box* n3_108284 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_108286 = c[0]; 
return ({ const Value t267872 = p_108286; ({ const Value t267873[] = {Value(({ double t267875 = (num(u_108285) * 0.5); (t267875 + (0.05 * std::sin(num(({ Value t267874 = get(c2_108283, NM(153), SITE(177045)); add(t267874, Value((num(n3_108284->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_108285) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_108285))))}; invoke(t267872, NM(240), SITE(177046), t267873, uint32_t(5)); }); });
}
// function 167546
Value w20113(const Call& c) { (void)c;      
return Value(1.0);
}
// at 168092
Value w20199(const Call& c) { (void)c;   const Value out10_108896 = c.fn->held_()[0]; const Value z_108894 = c.fn->held_()[1];  Value t_108901 = c[0]; 
return made(SHAPE(1072), {listed({({ const Value t269686 = out10_108896; ({ const Value t269687[] = {t_108901}; invoke(t269686, NM(54), SITE(178207), t269687, uint32_t(1)); }); }), ({ const Value t269688 = z_108894; ({ const Value t269689[] = {t_108901}; invoke(t269688, NM(54), SITE(178208), t269689, uint32_t(1)); }); })})});
}
// function 169254
Value w20266(const Call& c) { Globals& G = *now_; (void)c;     Value t_109085 = c[0]; 
return Value((num(t_109085) - G.HALF8_5616));
}
// lim7 170004
Value w20418(const Call& c) { (void)c;     Value v_109443 = c[0]; Value a2_109444 = c[1]; Value b_109445 = c[2]; 
return Value(Jmax(num(a2_109444), Jmin(num(b_109445), num(v_109443))));
}
// function 170498
Value w20474(const Call& c) { (void)c;   const Value b_109602 = c.fn->held_()[0]; const double m3_109605 = num(c.fn->held_()[1]); Box* e_109606 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_109607 = c[0]; Value i_109608 = c[1]; 
(void)({ const Value t271322 = ({ const Value t271320 = b_109602; ({ const Value t271321[] = {i_109608}; invoke(t271320, NM(3856), SITE(179511), t271321, uint32_t(1)); }); }); ({ const Value t271323[] = {q2_109607}; invoke(t271322, NM(200), SITE(179512), t271323, uint32_t(1)); }); });
{ double n3_109609 = m3_109605;
for (; ({ double t271325 = n3_109609; less(Value(t271325), lengthOf(q2_109607, SITE(179513)), 2); }); (n3_109609 = (n3_109609 + 1.0))) {
{
Value s2_109610 = Value(0.0);
{ double k_109611 = (n3_109609 - m3_109605);
for (; ({ double t271327 = k_109611; (t271327 < n3_109609); }); (k_109611 = (k_109611 + 1.0))) {
(void)(s2_109610 = ({ Value t271328 = s2_109610; add(t271328, element(q2_109607, k_109611)); }));
} }
(void)(e_109606->v = ({ Value t271330 = e_109606->v; add(t271330, Value((({ Value t271329 = s2_109610; (num(t271329) * num(s2_109610)); }) / m3_109605))); }));
}
} }
return undefined;
}
// function 170521
Value w20477(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_109624 = c[0]; 
return ({ const Value t271361 = get(self, NM(4090), SITE(179534)); ({ const Value t271362[] = {n4_109624}; invoke(t271361, NM(58), SITE(179535), t271362, uint32_t(1)); }); });
}
// function 170897
Value w20518(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109729 = c.fn->held_()[0];   
return ({ Value t271949 = get(s2_109729, NM(153), SITE(180150)); add(t271949, get(self, NM(4100), SITE(180151))); });
}
// function 171315
Value w20596(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109970 = c.fn->held_()[0];  Value p2_109997 = c[0]; 
(void)({ const Value t272789 = p2_109997; ({ const Value t272790[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t272789, NM(240), SITE(181007), t272790, uint32_t(6)); }); });
(void)({ const Value t272791[] = {p2_109997, made(SHAPE(2758), {t_109970, Value(1.0), Value(1.0)})}; call(G.robot_1818, undefined, t272791, uint32_t(2)); });
return undefined;
}
// function 171355
Value w20608(const Call& c) { (void)c;   const Value app_110000 = c.fn->held_()[0];   
return ({ Value t272852; t272852 = ({ const Value t272853 = app_110000; const Value t272854 = get(t272853, NM(2181), SITE(181053)); if (t272854.none()) goto L272851; call(t272854, t272853, nullptr, uint32_t(0)); }); L272851: t272852; });
}
// function 171427
Value w20630(const Call& c) { (void)c;   const Value id_110050 = c.fn->held_()[0];  Value q2_110056 = c[0]; 
return Value(({ Value t273018 = get(q2_110056, NM(50), SITE(181232)); equal(t273018, Value(num(id_110050))); }));
}
// back 171611
Value w20656(const Call& c) { (void)c;     Value p_110136 = c[0]; Value P15_110137 = c[1]; 
{ Box* n3_110138 = box(Value(0.0));
for (bool t273212 = false;; t273212 = true) { if (t273212) { n3_110138 = box(n3_110138->v); (n3_110138->v = Value((num(n3_110138->v) + 1.0)));
 } if (!less(n3_110138->v, Value(4.0), 0)) break;
(void)({ const Value t273213 = p_110136; ({ const Value t273214[] = {Value((num(get(P15_110137, NM(327), SITE(181416))) - 0.5)), Value((0.02 + (num(n3_110138->v) * 0.075))), Value(function(w20657, "", 1, {Value(reinterpret_cast<uint64_t>(n3_110138), 0)}, 2))}; invoke(t273213, NM(458), SITE(181417), t273214, uint32_t(3)); }); });
} }
return undefined;
}
// function 171989
Value w20710(const Call& c) { Globals& G = *now_; (void)c;   const Value u_110266 = c.fn->held_()[0]; const Value d_110265 = c.fn->held_()[1];  Value p2_110267 = c[0]; 
(void)({ const Value t273435 = p2_110267; ({ const Value t273436[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4340), G.INK16_5712, Value(0.1)}; invoke(t273435, NM(158), SITE(181574), t273436, uint32_t(7)); }); });

(void)({ const Value t273437 = p2_110267; ({ const Value t273438[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4211), G.INK16_5712, Value(0.1)}; invoke(t273437, NM(158), SITE(181575), t273438, uint32_t(7)); }); });
(void)f20711((-0.05), 0.07, 0.56, 0.115, p2_110267);
(void)f20711((-0.03), (-0.04), 0.64, 0.12, p2_110267);
(void)f20711((-0.04), (-0.155), 0.58, 0.115, p2_110267);
(void)f20711((-0.07), (-0.255), 0.44, 0.1, p2_110267);
(void)({ const Value t273439 = p2_110267; ({ const Value t273440[] = {Value((-0.3)), Value(0.06), Value(function(w20713, "", 1, {}, 2)), Value(0.62)}; invoke(t273439, NM(458), SITE(181576), t273440, uint32_t(4)); }); });
for (Walk t273441(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t273441.next();) { const Value t273442 = listOf(t273441.now()); Value a2_110276 = element(t273442, 0.0); Value b_110277 = element(t273442, 1.0); Value w_110278 = element(t273442, 2.0);
(void)({ const Value t273443 = p2_110267; ({ const Value t273444[] = {listed({listed({a2_110276, b_110277}), listed({add(a2_110276, w_110278), add(b_110277, Value(0.012))})}), TX(17045), Value(0.02)}; invoke(t273443, NM(204), SITE(181577), t273444, uint32_t(3)); }); });
}
for (Walk t273445(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t273445.next();) { const Value t273446 = listOf(t273445.now()); Value a2_110279 = element(t273446, 0.0); Value b_110280 = element(t273446, 1.0);
(void)({ const Value t273447 = p2_110267; ({ const Value t273448[] = {a2_110279, Value((num(b_110280) - 0.035)), Value(0.05), Value(0.07), TX(17046), Value(0.0), Value(0.02)}; invoke(t273447, NM(158), SITE(181578), t273448, uint32_t(7)); }); });
}
Value X_110269 = ({ const Value t273449[] = {Value(0.85), Value(0.19), u_110266}; call(G.mix31_5710, undefined, t273449, uint32_t(3)); });
(void)({ const Value t273450 = p2_110267; ({ const Value t273451[] = {X_110269, Value((-0.112)), Value(0.075), Value(0.144), TX(17030), G.INK16_5712, Value(0.02)}; invoke(t273450, NM(158), SITE(181579), t273451, uint32_t(7)); }); });
(void)({ const Value t273452 = p2_110267; ({ const Value t273453[] = {Value((num(X_110269) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4510), G.INK16_5712, Value(0.012)}; invoke(t273452, NM(158), SITE(181580), t273453, uint32_t(7)); }); });
(void)({ const Value t273454 = p2_110267; ({ const Value t273455[] = {get(d_110265, NM(912), SITE(181581)), add(X_110269, Value(0.037)), Value((-0.06)), Value(0.05), TX(17047), TX(11), Value(600.0)}; invoke(t273454, NM(153), SITE(181582), t273455, uint32_t(7)); }); });
if (less(u_110266, Value(0.97), 1)) {
{ double n3_110281 = 0.0;
for (; (n3_110281 < 4.0); (n3_110281 = (n3_110281 + 1.0))) {
(void)({ const Value t273457 = p2_110267; ({ const Value t273458[] = {listed({listed({({ Value t273459 = add(X_110269, Value(0.04)); add(t273459, Value((0.1 * std::cos(((n3_110281 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_110281 * 1.57) + 0.8)))))}), listed({({ Value t273460 = add(X_110269, Value(0.04)); add(t273460, Value((0.16 * std::cos(((n3_110281 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_110281 * 1.57) + 0.8)))))})}), TX(17048), Value(0.012)}; invoke(t273457, NM(204), SITE(181583), t273458, uint32_t(3)); }); });
} }
}
return undefined;
}
// burst 174657
Value w21071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111736 = c[0]; Value u_111737 = c[1]; const Value t277295 = listOf(c[2]); Value at15_111738 = element(t277295, 0.0); Value a2_111739 = element(t277295, 1.0); Value b_111740 = element(t277295, 2.0); Value r_111741 = element(t277295, 3.0); Value col_111742 = element(t277295, 4.0); 
double n3_111743 = 38.0; Value c2_111744 = glue({TX(2477), col_111742, TX(22)});
if (less(u_111737, Value(0.5), 0)) {
(void)({ const Value t277296 = p_111736; ({ const Value t277297[] = {a2_111739, b_111740, Value(({ double t277298 = (num(r_111741) * 0.7); (t277298 * num(add(Value(0.4), u_111737))); })), col_111742, Value((0.5 * (1.0 - (num(u_111737) / 0.5))))}; invoke(t277296, NM(240), SITE(184406), t277297, uint32_t(5)); }); });
}
{ double i_111745 = 0.0;
for (; (i_111745 < n3_111743); (i_111745 = (i_111745 + 1.0))) {
{
double e_111746 = ({ double t277302 = ({ double t277300 = (i_111745 / n3_111743); (t277300 * num(G.TAU84_5845)); }); (t277302 + (num(({ const Value t277301[] = {Value(double(i32((num(at15_111738) * 10.0)) | i32(0.0))), Value(i_111745)}; call(G.hash_260, undefined, t277301, uint32_t(2)); })) * 0.2)); }); double v_111747 = (num(r_111741) * (0.62 + (0.42 * num(({ const Value t277303[] = {Value(51.0), Value(i_111745), Value(double(i32((num(at15_111738) * 10.0)) | i32(0.0)))}; call(G.hash_260, undefined, t277303, uint32_t(3)); }))))); double life_111748 = (1.35 + (0.7 * num(({ const Value t277304[] = {Value(52.0), Value(i_111745)}; call(G.hash_260, undefined, t277304, uint32_t(2)); })))); double q2_111749 = (num(u_111737) / life_111748);
if ((q2_111749 >= 1.0)) {
continue;
}

(void)({ const Value t277305 = p_111736; ({ const Value t277306[] = {Value(Jpow((1.0 - q2_111749), 0.8)), Value(function(w21073, "", 1, {u_111737, c2_111744, a2_111739, Value(e_111746), Value(v_111747), b_111740}, 2))}; invoke(t277305, NM(1126), SITE(184407), t277306, uint32_t(2)); }); });
}
} }
return undefined;
}
// mid4 174786
Value w21088(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111809 = c[0]; 
return Value((num(({ Value t277433 = get(({ Value t277431 = G.ART_971; element(t277431, get(q2_111809, NM(141), SITE(184509))); }), NM(665), SITE(184510)); add(t277433, get(({ Value t277432 = G.ART_971; element(t277432, get(q2_111809, NM(141), SITE(184511))); }), NM(716), SITE(184512))); })) / 2.0));
}
// function 174835
Value w21101(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_111886 = c.fn->held_()[0];  Value p2_111888 = c[0]; 
(void)({ const Value t277524 = p2_111888; ({ const Value t277525[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17476), G.INK21_5868, Value(0.03)}; invoke(t277524, NM(158), SITE(184539), t277525, uint32_t(7)); }); });
(void)({ const Value t277526 = p2_111888; ({ const Value t277527[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t277528 = p2_111888; ({ const Value t277529[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5545)}), listed({Value(0.3), TX(17477)}), listed({Value(1.0), TX(17478)})}; invoke(t277528, NM(266), SITE(184540), t277529, uint32_t(7)); }); }), G.INK21_5868, Value(0.03)}; invoke(t277526, NM(158), SITE(184541), t277527, uint32_t(7)); }); });
(void)({ const Value t277530 = p2_111888; ({ const Value t277531[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17070)}; invoke(t277530, NM(158), SITE(184542), t277531, uint32_t(5)); }); });
(void)({ const Value t277532 = p2_111888; ({ const Value t277533[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17479), G.INK21_5868, Value(0.02)}; invoke(t277532, NM(158), SITE(184543), t277533, uint32_t(7)); }); });
for (Walk t277534(listed({listed({Value(1.3), TX(17480)}), listed({Value(1.12), TX(17481)})})); t277534.next();) { const Value t277535 = listOf(t277534.now()); Value y2_111889 = element(t277535, 0.0); Value s2_111890 = element(t277535, 1.0);
{
(void)({ const Value t277536 = p2_111888; ({ const Value t277537[] = {Value((-0.22)), y2_111889, Value(0.44), Value(0.13), TX(17482), Value(0.0)}; invoke(t277536, NM(158), SITE(184544), t277537, uint32_t(6)); }); });
(void)({ const Value t277538 = p2_111888; ({ const Value t277539[] = {s2_111890, Value(0.18), add(y2_111889, Value(0.025)), Value(0.1), TX(17483), TX(9), Value(600.0)}; invoke(t277538, NM(153), SITE(184545), t277539, uint32_t(7)); }); });
}
}
for (Walk t277540(listed({listed({Value((-0.16)), TX(17484)}), listed({Value(0.02), TX(4547)}), listed({Value(0.2), TX(17070)})})); t277540.next();) { const Value t277541 = listOf(t277540.now()); Value b_111891 = element(t277541, 0.0); Value c2_111892 = element(t277541, 1.0);
{
(void)({ const Value t277542 = p2_111888; ({ const Value t277543[] = {Value((num(b_111891) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_111892, G.INK21_5868, Value(0.02)}; invoke(t277542, NM(158), SITE(184546), t277543, uint32_t(7)); }); });
(void)({ const Value t277544 = p2_111888; ({ const Value t277545[] = {listed({listed({b_111891, Value(0.68)}), listed({add(b_111891, Value(0.03)), Value(0.44)}), listed({add(b_111891, Value(0.12)), Value(0.4)})}), TX(5275), Value(0.022)}; invoke(t277544, NM(285), SITE(184547), t277545, uint32_t(3)); }); });
}
}
(void)({ const Value t277546 = p2_111888; ({ const Value t277547[] = {Value(0.0), Value(1.84), Value(0.16), TX(17485), G.INK21_5868}; invoke(t277546, NM(143), SITE(184548), t277547, uint32_t(5)); }); });
(void)({ const Value t277548 = p2_111888; ({ const Value t277549[] = {Value(toStr(n3_111886)), Value(0.0), Value(1.76), Value(0.2), TX(17070)}; invoke(t277548, NM(153), SITE(184549), t277549, uint32_t(5)); }); });
return undefined;
}
// function 175602
Value w21214(const Call& c) { (void)c;     Value p2_112232 = c[0]; 
(void)({ const Value t278473 = p2_112232; ({ const Value t278474[] = {TX(17616), TX(7172), Value(0.0)}; invoke(t278473, NM(248), SITE(184930), t278474, uint32_t(3)); }); });
{ double i_112233 = 0.0;
for (; (i_112233 < 7.0); (i_112233 = (i_112233 + 1.0))) {
(void)({ const Value t278476 = p2_112232; ({ const Value t278477[] = {listed({listed({Value(((-0.13) + (i_112233 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_112233 * 0.043))), Value(0.028)})}), TX(17615), Value(0.009)}; invoke(t278476, NM(204), SITE(184931), t278477, uint32_t(3)); }); });
} }
return undefined;
}
// live 176975
Value w21419(const Call& c) { (void)c;     Value p_112859 = c[0]; Value t_112860 = c[1]; Value q2_112861 = c[2]; 
(void)({ const Value t280127 = p_112859; ({ const Value t280128[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(17884), Value(0.022)}; invoke(t280127, NM(204), SITE(185721), t280128, uint32_t(3)); }); });
(void)({ const Value t280129 = p_112859; ({ const Value t280130[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(17891), Value(0.008)}; invoke(t280129, NM(204), SITE(185722), t280130, uint32_t(3)); }); });
for (Walk t280131(listed({Value(1.2), Value(3.0)})); t280131.next();) { Value a2_112862 = t280131.now();
(void)({ const Value t280132 = p_112859; ({ const Value t280133[] = {listed({listed({a2_112862, Value((-0.3))}), listed({add(a2_112862, Value(0.02)), Value((-0.06))})}), TX(4093), Value(0.02)}; invoke(t280132, NM(204), SITE(185723), t280133, uint32_t(3)); }); });
}
(void)({ const Value t280134 = q2_112861; ({ const Value t280135[] = {p_112859, t_112860, TX(2528), Value(1.05), made(SHAPE(2862), {TX(1112), TX(1112), Value(1.0), Value(1.0)})}; invoke(t280134, NM(2055), SITE(185724), t280135, uint32_t(5)); }); });
(void)({ const Value t280136 = q2_112861; ({ const Value t280137[] = {p_112859, t_112860, TX(14863), Value(3.6), made(SHAPE(1346), {Value((-1.0)), TX(1252)})}; invoke(t280136, NM(2055), SITE(185725), t280137, uint32_t(5)); }); });
return undefined;
}
// wetpits 177266
Value w21468(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(7108), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1844), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w21469, "back", 3, {}, 2)), Value(function(w21470, "live", 3, {}, 2)), Value(function(w21471, "over", 1, {}, 2))});
}
// over 178281
Value w21663(const Call& c) { (void)c;     Value p_113544 = c[0]; Value t_113545 = c[1]; Value q3_113546 = c[2]; 
(void)({ const Value t281997 = p_113544; ({ const Value t281998[] = {Value(0.96), Value((num(get(q3_113546, NM(221), SITE(186560))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t281997, NM(240), SITE(186561), t281998, uint32_t(5)); }); });
return undefined;
}
// perGal 178987
Value w21786(const Call& c) { Globals& G = *now_; (void)c;     Value t_113884 = c[0]; 
return (equal(element(get(get(G.U_21, NM(726), SITE(187388)), NM(2399), SITE(187389)), 1.0), TX(18319)) ? ({ const Value t283032 = t_113884; ({ const Value t283033[] = {regex(TX(18318), "g"), Value(function(w21787, "", 2, {}, 2))}; invoke(t283032, NM(1573), SITE(187387), t283033, uint32_t(2)); }); }) : t_113884);
}
// function 179479
Value w21868(const Call& c) { Globals& G = *now_; (void)c;     Value x_114028 = c[0]; 
return glue({TX(18388), (truthy(get(x_114028, NM(1004), SITE(188216))) ? TX(3414) : (truthy(get(x_114028, NM(577), SITE(188215))) ? TX(5025) : TX(2))), TX(18389), (truthy(get(x_114028, NM(1004), SITE(188218))) ? TX(3414) : (truthy(get(x_114028, NM(577), SITE(188217))) ? TX(4967) : TX(18390))), TX(4865), (truthy(get(x_114028, NM(1004), SITE(188220))) ? TX(18391) : (truthy(get(x_114028, NM(577), SITE(188219))) ? TX(18392) : TX(18393))), TX(18379), ({ const Value t283775[] = {get(x_114028, NM(65), SITE(188221))}; call(G.h3_5999, undefined, t283775, uint32_t(1)); }), TX(17255), (truthy(get(x_114028, NM(1004), SITE(188223))) ? TX(2) : ({ const Value t283776[] = {get(x_114028, NM(327), SITE(188222))}; call(G.h3_5999, undefined, t283776, uint32_t(1)); })), TX(18394)});
}
// function 179517
Value w21887(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114077 = c[0]; 
return glue({TX(18433), get(c2_114077, NM(50), SITE(188431)), TX(18434), ({ const Value t283979[] = {({ const Value t283980[] = {get(c2_114077, NM(141), SITE(188432))}; call(G.ours2_5079, undefined, t283980, uint32_t(1)); })}; call(G.h3_5999, undefined, t283979, uint32_t(1)); }), TX(4908)});
}
// load 179736
Value w21987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_114288 = c[0]; 
Value x_114289 = ({ const Value t284658 = self; invoke(t284658, NM(131), SITE(189092), nullptr, uint32_t(0)); });
return (truthy(x_114289) ? ({ const Value t284659 = get(self, NM(188), SITE(189093)); ({ const Value t284660[] = {x_114289, ({ Arr* t284661 = array(1); spread(t284661, people9_114288); Value{t284661}; })}; invoke(t284659, NM(738), SITE(189094), t284660, uint32_t(2)); }); }) : ({ const Value t284662 = global(NM(3029), SITE(189095)); ({ const Value t284663[] = {Value(false)}; invoke(t284662, NM(3030), SITE(189096), t284663, uint32_t(1)); }); }));
}
// on13 179767
Value w21996(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_114304 = c.fn->held_()[0]; Box* k_114310 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_114306 = c.fn->held_()[2]; const Value q2_114302 = c.fn->held_()[3]; const Value room8_114305 = c.fn->held_()[4]; Box* on13_114311 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_114304, get(self, NM(391), SITE(189131))) || ({ Value t284710 = k_114310->v; less(t284710, lengthOf(l_114306, SITE(189132)), 3); }))) {
return undefined;
}
const Value t284712 = listOf(element(l_114306, ({ const double t284711 = num(k_114310->v); k_114310->v = Value((t284711 + 1.0)); t284711; }))); Value w_114314 = element(t284712, 0.0); Value t_114315 = element(t284712, 1.0); Value len2_114316 = ({ const Value t284713 = get(self, NM(188), SITE(189133)); ({ const Value t284714[] = {({ const Value t284715[] = {get(q2_114302, NM(50), SITE(189134)), w_114314, t_114315}; call(G.lineId_5051, undefined, t284715, uint32_t(3)); }), made(SHAPE(2971), {room8_114305, Value((num(({ const Value t284716 = self; ({ const Value t284717[] = {w_114314}; invoke(t284716, NM(115), SITE(189135), t284717, uint32_t(1)); }); })) * 1.6))})}; invoke(t284713, NM(1108), SITE(189136), t284714, uint32_t(2)); }); });
if (truthy(len2_114316)) {
(void)({ const Value t284719 = ({ const Value t284718[] = {on13_114311->v, Value((num(add(len2_114316, Value(0.3))) * 1000.0))}; call(global(NM(579), SITE(189137)), undefined, t284718, uint32_t(2)); }); set(self, NM(526), t284719, SITE(189138)); t284719; });
}
return undefined;
}
// noLamps 181014
Value w22118(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_6054 || (!less(get(get(G.host3_6020, NM(577), SITE(189947)), NM(1434), SITE(189948)), Value(0.0), 1) && ({ ({ const Value t285566[] = {TX(18694), TX(2), Value(1400.0)}; call(G.say4_7562, undefined, t285566, uint32_t(3)); }); (true); }))));
}
// function 181159
Value w22143(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285670[] = {Value(false)}; call(G.walks_6190, undefined, t285670, uint32_t(1)); });
}
// reach7 181161
Value w22144(const Call& c) { Globals& G = *now_; (void)c;     Value t_114495 = c[0]; 
double v_114496 = (num(get(t_114495, NM(1907), SITE(190050))) / 3.6);
if (truthy(({ const Value t285673 = ({ const Value t285672 = ({ const Value t285671 = G.back4_6186; !truthy(t285671) ? t285671 : Value(equal(get(G.S36_6039, NM(1158), SITE(190051)), TX(39))); }); !truthy(t285672) ? t285672 : Value(equal(get(t_114495, NM(1820), SITE(190052)), Value(0.0))); }); !truthy(t285673) ? t285673 : Value(((num(get(t_114495, NM(2464), SITE(190053))) - ((v_114496 * v_114496) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t285674[] = {G.backT_6188}; call(global(NM(1250), SITE(190054)), undefined, t285674, uint32_t(1)); });
(void)({ const Value t285675[] = {Value(false)}; call(G.walks_6190, undefined, t285675, uint32_t(1)); });
}
}
return undefined;
}
// group7 181608
Value w22226(const Call& c) { (void)c;     Value t_114582 = c[0]; Value q2_114583 = restArgs(c, 1); 
Value x_114584 = ({ const Value t285995 = q2_114583; ({ const Value t285996[] = {TX(2)}; invoke(t285995, NM(17), SITE(190356), t285996, uint32_t(1)); }); });
return (truthy(x_114584) ? glue({TX(18752), (truthy(t_114582) ? glue({TX(4844), t_114582, TX(2720)}) : TX(2)), TX(18753), x_114584, TX(18754)}) : TX(2));
}
// listOf 181617
Value w22237(const Call& c) { Globals& G = *now_; (void)c;     Value k_114597 = c[0]; 
Value q2_114598 = element(G.OPT_6250, k_114597);
if (!truthy(q2_114598)) {
return TX(2);
}
bool many4_114599 = equal(k_114597, TX(251));
Value item_114602 = Value(function(w22241, "item", 1, {k_114597, Value(many4_114599), q2_114598}, 2));
Value band7_114603 = (truthy(element(G.BAND4_6269, k_114597)) ? ({ const Value t286025 = ({ const Value t286023 = element(G.BAND4_6269, k_114597); ({ const Value t286024[] = {Value(function(w22242, "", 1, {item_114602, q2_114598, k_114597, Value(many4_114599)}, 2))}; invoke(t286023, NM(16), SITE(190371), t286024, uint32_t(1)); }); }); ({ const Value t286026[] = {TX(18756)}; invoke(t286025, NM(17), SITE(190372), t286026, uint32_t(1)); }); }) : ({ const Value t286029 = ({ const Value t286027 = get(q2_114598, NM(204), SITE(190373)); ({ const Value t286028[] = {item_114602}; invoke(t286027, NM(16), SITE(190374), t286028, uint32_t(1)); }); }); ({ const Value t286030[] = {TX(2)}; invoke(t286029, NM(17), SITE(190375), t286030, uint32_t(1)); }); }));
Value end_114604 = ((equal(k_114597, TX(18761)) || equal(k_114597, TX(18762))) ? add(add(TX(18757), G.CHEV_6252), TX(4908)) : (equal(k_114597, TX(18760)) ? TX(18758) : (truthy(({ const bool t286031 = many4_114599; !t286031 ? Value(t286031) : get(get(G.S36_6039, NM(585), SITE(190376)), NM(115), SITE(190377)); })) ? TX(18759) : TX(2))));
return glue({TX(18763), get(q2_114598, NM(65), SITE(190378)), TX(4865), band7_114603, end_114604, TX(2767)});
}
// function 181711
Value w22285(const Call& c) { (void)c;     Value e_114683 = c[0]; 
return glue({get(e_114683, NM(65), SITE(190707)), TX(2753), get(e_114683, NM(500), SITE(190708)), TX(231), get(e_114683, NM(422), SITE(190709))});
}
// controls 181713
Value w22288(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t286384[] = {({ const Value t286385[] = {TX(18715), ({ const Value t286386[] = {TX(18991), TX(18992), listed({listed({Value(1.0), TX(14563)}), listed({Value(0.0), TX(14564)})}), get(get(G.S36_6039, NM(2427), SITE(190711)), NM(12), SITE(190712))}; call(G.ask_6264, undefined, t286386, uint32_t(4)); }), ({ const Value t286387[] = {TX(18993), TX(18994), listed({TX(18995), TX(18867), TX(18996)}), get(get(G.S36_6039, NM(2427), SITE(190713)), NM(455), SITE(190714)), TX(18997)}; call(G.ask_6264, undefined, t286387, uint32_t(5)); }), ({ const Value t286388[] = {TX(18998), TX(18999), listed({TX(5204), TX(19000)}), get(get(G.S36_6039, NM(2427), SITE(190715)), NM(218), SITE(190716))}; call(G.ask_6264, undefined, t286388, uint32_t(4)); }), ({ const Value t286389[] = {TX(19001), TX(19002), TX(2), glue({(truthy(get(G.tour_6330, NM(1760), SITE(190719))) ? glue({TX(19003), (truthy(get(G.tour_6330, NM(2471), SITE(190717))) ? TX(13) : TX(9)), TX(19004), (truthy(get(G.tour_6330, NM(2471), SITE(190718))) ? TX(13) : TX(9)), TX(19005)}) : TX(19006)), (truthy(call(G.burnHow_6057, undefined, nullptr, uint32_t(0))) ? add(TX(231), call(G.burnHow_6057, undefined, nullptr, uint32_t(0))) : TX(2))})}; call(G.line8_6262, undefined, t286389, uint32_t(4)); }), call(G.rumbleAsk_6289, undefined, nullptr, uint32_t(0))}; call(G.group7_6267, undefined, t286385, uint32_t(6)); }), call(G.padPage_6294, undefined, nullptr, uint32_t(0))}; call(G.cols2_6268, undefined, t286384, uint32_t(2)); })});
}
// function 181735
Value w22301(const Call& c) { (void)c;     Value q2_114706 = c[0]; 
return Value(equal(element(q2_114706, 0.0), TX(4898)));
}
// road 181866
Value w22336(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286658 = ({ const Value t286656 = global(NM(51), SITE(190907)); ({ const Value t286657[] = {G.TOUR_4963}; invoke(t286656, NM(469), SITE(190908), t286657, uint32_t(1)); }); }); ({ const Value t286659[] = {Value(function(w22337, "", 1, {}, 2))}; invoke(t286658, NM(331), SITE(190909), t286659, uint32_t(1)); }); });
}
// function 182565
Value w22467(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6126, undefined, nullptr, uint32_t(0));
}
// function 182592
Value w22489(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6039, NM(348), SITE(191461)), TX(2859)) ? f6430() : ({ const Value t287322 = G.host3_6020; ({ const Value t287323[] = {TX(18723)}; invoke(t287322, NM(2387), SITE(191460), t287323, uint32_t(1)); }); }));
}
// function 183244
Value w22521(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114918 = c.fn->held_()[0];   
(void)({ const Value t287506 = k_114918; set(G.WARM_37, NM(164), t287506, SITE(191642)); t287506; });
return undefined;
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)f20, "roadshape.js:68 at15"},
{(const void*)w150, "germanykit.js:15 oval"},
{(const void*)w164, "germanykit.js:31 function"},
{(const void*)w171, "germanykit.js:50 function"},
{(const void*)f218, "germanyview.js:113 at15"},
{(const void*)f250, "alpsview.js:13 chalet"},
{(const void*)f258, "alpsview.js:27 X"},
{(const void*)f313, "germanyland.js:142 r"}, {(const void*)w313, "germanyland.js:142 r"},
{(const void*)w370, "road.js:143 function"},
{(const void*)f374, "road.js:156 cut3"},
{(const void*)w378, "road.js:159 function"},
{(const void*)f382, "road.js:166 lone3"},
{(const void*)w416, "road.js:42 function"},
{(const void*)f434, "road.js:53 headingAt"},
{(const void*)w492, "loads.js:37 paintLoad"},
{(const void*)f495, "loads.js:40 quad2"},
{(const void*)f632, "carart.js:1359 glow4"},
{(const void*)f652, "carart.js:1398 shine5"},
{(const void*)f673, "carart.js:1440 disc"},
{(const void*)f736, "roadkit.js:38 every"},
{(const void*)f748, "massif.js:7 peak2"},
{(const void*)w783, "figure.js:164 function"},
{(const void*)f1002, "stationroom.js:11 side7"},
{(const void*)w1024, "stationroom.js:83 function"},
{(const void*)f1078, "roadstop.js:44 shopCard"},
{(const void*)f1081, "roadstop.js:49 shopFront"},
{(const void*)w1085, "roadstop.js:53 function"},
{(const void*)w1107, "restplace.js:26 function"},
{(const void*)w1158, "stationlocal.js:53 function"},
{(const void*)g1563, "stationrest.js:69 function"}, {(const void*)w1563, "stationrest.js:69 function"},
{(const void*)w1866, "shopwrecks.js:16 function"},
{(const void*)w1908, "roadcut.js:39 function"},
{(const void*)f1980, "roadpaint.js:66 max12"},
{(const void*)f2085, "roadview.js:246 tan"}, {(const void*)w2085, "roadview.js:246 tan"},
{(const void*)w2110, "roadview.js:368 function"},
{(const void*)f2139, "roadview.js:403 hi"},
{(const void*)f2168, "roadview.js:446 homes"},
{(const void*)f2177, "roadview.js:461 r"},
{(const void*)w2216, "roadview.js:526 function"},
{(const void*)w2308, "roadview.js:718 function"},
{(const void*)f2385, "roadview.js:205 tone3"}, {(const void*)w2385, "roadview.js:205 tone3"},
{(const void*)f2447, "roadview.js:626 RZ"},
{(const void*)w2502, "roadview.js:884 function"},
{(const void*)f2596, "nevadaview.js:318 sash"},
{(const void*)f2622, "nevadaland.js:59 r"},
{(const void*)w2714, "nevadacity.js:132 function"},
{(const void*)w2755, "africahouses.js:31 front"},
{(const void*)f2906, "asiaview.js:166 either3"},
{(const void*)f2980, "asiaplaces.js:137 citystreet"},
{(const void*)f3036, "asiabazaar.js:44 r"},
{(const void*)f3112, "floridaplaces.js:82 over14"}, {(const void*)w3112, "floridaplaces.js:82 over14"},
{(const void*)f3172, "moonplace.js:50 roofAt"},
{(const void*)f3202, "mooncity.js:39 columns"},
{(const void*)f3243, "mooncity.js:104 at15"}, {(const void*)w3243, "mooncity.js:104 at15"},
{(const void*)w3264, "mooncity.js:112 function"},
{(const void*)f3310, "mooncity.js:172 r"},
{(const void*)f3382, "mooncity.js:251 frontRow"},
{(const void*)f3525, "japankit.js:126 y"},
{(const void*)f3558, "japankit.js:177 h4"},
{(const void*)f3616, "japantokyo.js:138 office_"}, {(const void*)w3616, "japantokyo.js:138 office_"},
{(const void*)f3918, "earth.js:38 prime"},
{(const void*)w3929, "earth.js:47 function"},
{(const void*)f4027, "roofs.js:143 wordCard"},
{(const void*)f4228, "stakes.js:20 P15"},
{(const void*)w4422, "houses.js:23 body"},
{(const void*)f4431, "houses.js:32 at15"}, {(const void*)w4431, "houses.js:32 at15"},
{(const void*)f4517, "meet.js:38 places2"},
{(const void*)f4538, "meet.js:17 fr"},
{(const void*)f4550, "meet.js:82 quad2"},
{(const void*)f4584, "lines.js:8 q2"},
{(const void*)f4663, "skin.js:10 find2"},
{(const void*)f4728, "solid.js:20 f3"},
{(const void*)w4791, "solid.js:70 function"},
{(const void*)f4828, "solid.js:83 at15"},
{(const void*)f4873, "solid.js:134 metal"},
{(const void*)w4982, "rows.js:7 of"},
{(const void*)w5006, "gl.js:323 function"},
{(const void*)f5009, "pits.js:6 pits"},
{(const void*)f5014, "pools.js:9 put7"},
{(const void*)f5065, "scene.js:202 arm2"},
{(const void*)w5102, "order.js:10 function"},
{(const void*)f5228, "builder.js:17 chance"},
{(const void*)f5305, "story.js:577 known5"}, {(const void*)w5305, "story.js:577 known5"},
{(const void*)f5343, "career.js:223 pace4"},
{(const void*)w5527, "career.js:898 function"},
{(const void*)w5529, "career.js:898 function"},
{(const void*)w5615, "shoprudy.js:33 function"},
{(const void*)w5627, "shoprudy.js:39 function"},
{(const void*)w5683, "shopunder.js:17 at"},
{(const void*)w5724, "shopollie.js:58 function"},
{(const void*)w5777, "shopollie.js:132 function"},
{(const void*)w6057, "shopshed.js:272 function"},
{(const void*)f6205, "shopacts.js:156 swapBelow"},
{(const void*)f6317, "shopbig.js:54 y"},
{(const void*)f6396, "main.js:178 slip2"},
{(const void*)w6555, "draw.js:175 keys"},
{(const void*)w6565, "draw.js:189 function"},
{(const void*)w6631, "draw.js:284 function"},
{(const void*)w6712, "dials2.js:64 live"},
{(const void*)w6743, "dials2.js:159 live"},
{(const void*)f6760, "dials2.js:205 a2"},
{(const void*)w6938, "dials.js:134 c"},
{(const void*)w7040, "dials.js:344 back"},
{(const void*)w7057, "dials.js:381 cell"},
{(const void*)w7149, "dials.js:525 each"},
{(const void*)w7292, "clocks.js:271 function"},
{(const void*)w7301, "clocks.js:295 lcd"},
{(const void*)w7388, "noise.js:2 clamp4"},
{(const void*)w7548, "germanykit.js:68 mirrorPx"},
{(const void*)w7639, "germanyview.js:86 function"},
{(const void*)w7687, "germanchurches.js:54 function"},
{(const void*)w7718, "germanydom.js:45 has"},
{(const void*)w7763, "pumproofs.js:24 nevada"},
{(const void*)w7823, "germanystation.js:40 function"},
{(const void*)f7835, "germanystation.js:67 face5"},
{(const void*)w7863, "alpsview.js:8 loop"},
{(const void*)f7866, "alpsview.js:33 X"},
{(const void*)w8046, "germanysights.js:133 function"},
{(const void*)w8084, "germanyland.js:28 function"},
{(const void*)w8235, "germanylittles.js:103 flowerfield"},
{(const void*)w8336, "carlines.js:69 moveTo"},
{(const void*)w8360, "paint.js:76 function"},
{(const void*)w8407, "carart.js:1268 lineTo"},
{(const void*)w8413, "carart.js:1284 HAT"},
{(const void*)w8593, "roadfast.js:82 function"},
{(const void*)w8705, "roadhand.js:40 strip"},
{(const void*)f8774, "traffic.js:48 same"}, {(const void*)w8774, "traffic.js:48 same"},
{(const void*)w8790, "traffic.js:83 function"},
{(const void*)w8917, "figure.js:95 write"},
{(const void*)w9006, "wildkin.js:139 iguana"},
{(const void*)w9097, "moonsuit.js:18 hx2"},
{(const void*)w9145, "stationkinds.js:34 function"},
{(const void*)w9222, "roadstop.js:132 function"},
{(const void*)w9235, "roadstop.js:170 function"},
{(const void*)w9246, "roadstop.js:185 function"},
{(const void*)g9360, "stationplays.js:100 function"}, {(const void*)w9360, "stationplays.js:100 function"},
{(const void*)g9481, "stationlife.js:106 into"}, {(const void*)w9481, "stationlife.js:106 into"},
{(const void*)w9506, "stationlife.js:145 table"},
{(const void*)w9545, "stationlife.js:185 function"},
{(const void*)w9563, "stationlife.js:207 way"},
{(const void*)w9740, "shopthings.js:1 basket"},
{(const void*)w9834, "roadage.js:85 marks"},
{(const void*)w9904, "roadage.js:172 function"},
{(const void*)w9907, "roadage.js:174 ageOf"},
{(const void*)w10131, "wild.js:136 function"},
{(const void*)f10184, "weatherview.js:101 all6"},
{(const void*)w10228, "shopthings.js:30 e"},
{(const void*)w10261, "shopthings.js:94 boxjack"},
{(const void*)w10289, "shopthings.js:119 tins"},
{(const void*)w10400, "roaddust.js:52 soil"},
{(const void*)w10506, "roadview.js:136 boulder"},
{(const void*)w10605, "alpssights.js:102 marble"},
{(const void*)w10610, "alpssights.js:105 r"},
{(const void*)w10634, "alpsvillage.js:24 r"},
{(const void*)w10647, "alpsvillage.js:65 overlift"},
{(const void*)w10756, "alpslittles.js:17 lemonstand"},
{(const void*)w10897, "nevadaview.js:189 crater"},
{(const void*)w10996, "nevadaland.js:4 reservoir"},
{(const void*)w11010, "nevadaland.js:18 highland"},
{(const void*)w11020, "nevadaland.js:26 group6"},
{(const void*)w11095, "nevadaregions.js:65 species"},
{(const void*)w11149, "nevadasights.js:33 trackcamp"},
{(const void*)w11201, "nevadasights.js:90 function"},
{(const void*)w11206, "nevadasights.js:96 function"},
{(const void*)w11208, "nevadasights.js:98 beaverpond"},
{(const void*)w11216, "nevadasights.js:110 oldlodge"},
{(const void*)f11243, "nevadasights.js:137 y"},
{(const void*)w11261, "nevadasights.js:159 grainbins"},
{(const void*)w11288, "nevadalittles.js:22 tent"},
{(const void*)f11291, "nevadalittles.js:23 h4"},
{(const void*)w11329, "nevadalittles.js:80 function"},
{(const void*)w11437, "nevadacity.js:15 pool2"},
{(const void*)w11450, "nevadacity.js:51 function"},
{(const void*)w11528, "africaplants.js:21 banana"},
{(const void*)w11572, "africahouses.js:10 spot"},
{(const void*)w11626, "africalittles.js:47 rhinos"},
{(const void*)w11664, "africalittles.js:77 function"},
{(const void*)w11667, "africalittles.js:80 brassband"},
{(const void*)w11765, "africaview.js:75 airstrip"},
{(const void*)w11782, "africaview.js:161 roof"},
{(const void*)w11830, "africamarket.js:15 function"},
{(const void*)w11844, "africamarket.js:27 kiosk"},
{(const void*)w11849, "africamarket.js:30 grill"},
{(const void*)w11960, "asiaview.js:189 foot4"},
{(const void*)w11990, "asiaview.js:261 nets"},
{(const void*)w12005, "asiaview.js:292 function"},
{(const void*)w12033, "asiaview.js:332 buffalo"},
{(const void*)w12042, "asiaview.js:347 elephant"},
{(const void*)w12128, "asiaplaces.js:187 teafactory"},
{(const void*)w12297, "africaplaces.js:215 goattree"},
{(const void*)w12407, "asiabazaar.js:26 function"},
{(const void*)f12450, "asiabazaar.js:77 r"},
{(const void*)w12478, "asia.js:34 id"},
{(const void*)w12495, "asia.js:89 species"},
{(const void*)f12569, "floridaview.js:158 rocket2"},
{(const void*)w12870, "floridaplaces.js:282 ghostwalk"},
{(const void*)w12894, "floridacity.js:23 function"},
{(const void*)w13099, "moontown.js:43 sport"},
{(const void*)w13257, "moonlockview.js:9 function"},
{(const void*)w13324, "moonsights.js:46 watchers"},
{(const void*)w13373, "dreamview.js:10 turn2"},
{(const void*)f13406, "dreamview.js:119 q2"},
{(const void*)w13664, "japanplaces.js:49 teafactory"},
{(const void*)w13679, "japanplaces.js:65 fishmarket"},
{(const void*)w13720, "japanlittles.js:4 P28"},
{(const void*)w13731, "japanlittles.js:26 uni"},
{(const void*)w13830, "japanlittles.js:133 function"},
{(const void*)w13854, "japancars.js:33 lark"},
{(const void*)w13982, "stamps.js:51 grow"},
{(const void*)w13985, "stamps.js:56 function"},
{(const void*)w14017, "bridges.js:7 near8"},
{(const void*)w14088, "roofs.js:91 onEnd"},
{(const void*)w14092, "roofs.js:106 function"},
{(const void*)w14215, "sites.js:64 horn"},
{(const void*)w14442, "moon.js:41 sheet"},
{(const void*)f14493, "moon.js:89 stopNear"}, {(const void*)w14493, "moon.js:89 stopNear"},
{(const void*)f14540, "moon.js:130 cross5"},
{(const void*)f14681, "moon.js:235 plate6"},
{(const void*)f14688, "moon.js:238 w"},
{(const void*)w14746, "meet.js:1 LANE"},
{(const void*)w14861, "scene.js:42 now"},
{(const void*)w14937, "scene.js:179 function"},
{(const void*)f14964, "scene.js:196 key7"},
{(const void*)f15000, "scene.js:221 o"},
{(const void*)w15043, "scene.js:268 function"},
{(const void*)w15059, "scene.js:282 function"},
{(const void*)w15128, "scene.js:362 function"},
{(const void*)w15131, "scene.js:362 function"},
{(const void*)f15153, "scene.js:406 run9"},
{(const void*)w15252, "pen.js:43 box"},
{(const void*)w15268, "solid.js:5 line4"},
{(const void*)w15418, "traffic.js:287 lid"},
{(const void*)w15500, "traffic.js:435 lamps"},
{(const void*)w15522, "traffic.js:473 lid"},
{(const void*)w15525, "traffic.js:481 drawbar"},
{(const void*)w15567, "traffic.js:553 rear"},
{(const void*)w15611, "traffic.js:633 function"},
{(const void*)w15684, "eight.js:184 front"},
{(const void*)w15759, "young.js:22 function"},
{(const void*)w15796, "young.js:322 draw"},
{(const void*)f15912, "street.js:505 dim15"},
{(const void*)f15918, "icons.js:3 t"},
{(const void*)w16137, "hoods.js:11 fold"},
{(const void*)w16144, "hoods.js:20 function"},
{(const void*)w16204, "hoods.js:102 draw"},
{(const void*)w16206, "hoods.js:106 draw"},
{(const void*)w16291, "maker.js:20 at"},
{(const void*)w16301, "maker.js:39 skyJob"},
{(const void*)f16322, "mirror.js:24 back5"},
{(const void*)w16404, "moonview.js:86 moves"},
{(const void*)w16466, "others.js:22 step"},
{(const void*)w16474, "others.js:44 function"},
{(const void*)w16506, "fall.js:39 draw"},
{(const void*)w16508, "rear.js:6 tall"},
{(const void*)w16584, "view.js:76 function"},
{(const void*)w16585, "view.js:76 function"},
{(const void*)w16660, "room.js:28 ring"},
{(const void*)w16723, "eight.js:9 door"},
{(const void*)w16766, "cars2.js:3 crank5"},
{(const void*)w16933, "scene.js:261 flatDrop"},
{(const void*)w16940, "scene.js:286 playing"},
{(const void*)w16990, "scene.js:495 towing"},
{(const void*)w17001, "scene.js:557 car"},
{(const void*)w17034, "scene.js:625 function"},
{(const void*)w17146, "strip.js:17 busy"},
{(const void*)w17154, "strip.js:27 broken"},
{(const void*)w17174, "strip.js:89 line"},
{(const void*)w17324, "crowd.js:131 alarmed"},
{(const void*)w17419, "surroundlife.js:17 function"},
{(const void*)w17506, "surroundlife.js:108 function"},
{(const void*)w17520, "surroundlife.js:122 function"},
{(const void*)w17582, "surroundlife.js:188 function"},
{(const void*)w17685, "surround.js:85 function"},
{(const void*)w17707, "surround.js:108 function"},
{(const void*)w17749, "surround.js:153 function"},
{(const void*)w17751, "surround.js:155 function"},
{(const void*)w17833, "surround.js:250 clock"},
{(const void*)w17867, "station.js:37 play"},
{(const void*)w17886, "station.js:81 life"},
{(const void*)w17893, "station.js:93 C6"},
{(const void*)f17996, "radio.js:53 F7"},
{(const void*)w18083, "announcer.js:103 function"},
{(const void*)w18158, "stage.js:120 function"},
{(const void*)w18180, "stage.js:167 pane"},
{(const void*)f18223, "venue.js:76 PX"}, {(const void*)w18223, "venue.js:76 PX"},
{(const void*)w18383, "tour.js:68 warm"},
{(const void*)w18389, "tour.js:70 function"},
{(const void*)f18468, "tour.js:241 need3"},
{(const void*)w18548, "hello.js:54 read"},
{(const void*)w18618, "yearday.js:2 yearDay"},
{(const void*)w18624, "builder.js:10 function"},
{(const void*)w18634, "story.js:37 ask"},
{(const void*)w18702, "story.js:162 act"},
{(const void*)w18744, "story.js:246 then"},
{(const void*)w18760, "story.js:269 then"},
{(const void*)w18900, "story.js:510 function"},
{(const void*)w19119, "career.js:492 text"},
{(const void*)w19137, "career.js:497 title"},
{(const void*)w19195, "career.js:556 function"},
{(const void*)w19260, "career.js:629 stage"},
{(const void*)w19354, "career.js:962 week"},
{(const void*)w19410, "career.js:1007 function"},
{(const void*)w19460, "career.js:1039 function"},
{(const void*)w19494, "career.js:1064 lose"},
{(const void*)w19507, "careerrun.js:7 h2"},
{(const void*)w19520, "careerrun.js:36 lands"},
{(const void*)w19539, "careerrun.js:80 tune"},
{(const void*)w19667, "shopmarta.js:41 function"},
{(const void*)w19680, "shopway.js:11 backs2"},
{(const void*)w19681, "shopway.js:13 strokes2"},
{(const void*)w19709, "shopollie.js:1 cat"},
{(const void*)w19749, "shopollie.js:23 lathe"},
{(const void*)w19798, "shopollie.js:105 function"},
{(const void*)w19835, "shopollie.js:148 function"},
{(const void*)w19919, "shophome.js:1 things"},
{(const void*)w19938, "shopdrive.js:6 mixc16"},
{(const void*)w19968, "shopdrive.js:66 function"},
{(const void*)w20113, "shophome.js:146 function"},
{(const void*)w20199, "shopshed.js:109 at"},
{(const void*)w20266, "shopacts.js:169 function"},
{(const void*)w20418, "shopvoice.js:6 lim7"},
{(const void*)w20474, "shopsound.js:41 function"},
{(const void*)w20477, "shopsound.js:46 function"},
{(const void*)w20518, "shop.js:48 function"},
{(const void*)w20596, "shop.js:117 function"},
{(const void*)w20608, "shopview.js:18 function"},
{(const void*)w20630, "shopview.js:40 function"},
{(const void*)w20656, "shopdeal.js:42 back"},
{(const void*)w20710, "shopbig.js:57 function"},
{(const void*)w21071, "lastweek.js:77 burst"},
{(const void*)w21088, "weekcard.js:27 mid4"},
{(const void*)w21101, "weekcard.js:37 function"},
{(const void*)w21214, "weekcard.js:143 function"},
{(const void*)w21419, "storyart.js:95 live"},
{(const void*)w21468, "storyart.js:121 wetpits"},
{(const void*)w21663, "storyart.js:209 over"},
{(const void*)w21786, "careerview.js:13 perGal"},
{(const void*)w21868, "careerview.js:159 function"},
{(const void*)w21887, "careerview.js:180 function"},
{(const void*)w21987, "storyvoice.js:17 load"},
{(const void*)w21996, "storyvoice.js:26 on13"},
{(const void*)w22118, "main.js:273 noLamps"},
{(const void*)w22143, "main.js:289 function"},
{(const void*)w22144, "main.js:290 reach7"},
{(const void*)w22226, "main.js:370 group7"},
{(const void*)w22237, "main.js:375 listOf"},
{(const void*)w22285, "main.js:409 function"},
{(const void*)w22288, "main.js:410 controls"},
{(const void*)w22301, "main.js:422 function"},
{(const void*)w22336, "main.js:452 road"},
{(const void*)w22467, "main.js:552 function"},
{(const void*)w22489, "main.js:554 function"},
{(const void*)w22521, "main.js:682 function"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
