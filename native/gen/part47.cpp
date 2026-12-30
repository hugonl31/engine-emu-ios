#include "game.hpp"
// lie 9855
Value f75(Value D9_7517, Value ground5_7518, Value X_7519, Value H6_7520, Value z_7521, double T4_7522, Value prof_7523, double near13_7524, double reach7_7525, Value memo2_7526, double k_7527, double soft9_7528, double foot8_7529) { Globals& G = *now_; if (missing(reach7_7525)) reach7_7525 = 1000000000.0; if (missing(memo2_7526)) memo2_7526 = Value(object()); if (missing(k_7527)) k_7527 = 1.0; if (missing(soft9_7528)) soft9_7528 = 0.0; if (missing(foot8_7529)) foot8_7529 = 0.0; 
double ex_7530 = (num(get(D9_7517, NM(7), SITE(525))) * T4_7522); double ez_7531 = (num(get(D9_7517, NM(108), SITE(526))) * T4_7522);
double tl_7532 = 1.0;
if (less(add(z_7521, Value(ez_7531)), Value(near13_7524), 0)) {
(void)(tl_7532 = Jmax(0.02, ((num(z_7521) - near13_7524) / (-ez_7531))));
}
if (((std::fabs(ez_7531) * tl_7532) > reach7_7525)) {
(void)(tl_7532 = (reach7_7525 / std::fabs(ez_7531)));
}
if ((({ Value t673 = get(memo2_7526, NM(193), SITE(527)); !equal(t673, get(D9_7517, NM(193), SITE(528))); }) || (std::fabs(({ Value t674 = get(memo2_7526, NM(194), SITE(529)); (num(t674) - tl_7532); })) > 0.08))) {
{
(void)({ const Value t675 = get(D9_7517, NM(193), SITE(530)); set(memo2_7526, NM(193), t675, SITE(531)); t675; });
(void)({ const double t676 = tl_7532; set(memo2_7526, NM(194), Value(t676), SITE(532)); t676; });
(void)({ const Value t678 = ({ const Value t677[] = {add(X_7519, Value(((ex_7530 * tl_7532) / 2.0))), add(z_7521, Value(((ez_7531 * tl_7532) / 2.0)))}; call(ground5_7518, undefined, t677, uint32_t(2)); }); set(memo2_7526, NM(95), t678, SITE(533)); t678; });
(void)({ const Value t680 = ({ const Value t679[] = {add(X_7519, Value((ex_7530 * tl_7532))), add(z_7521, Value((ez_7531 * tl_7532)))}; call(ground5_7518, undefined, t679, uint32_t(2)); }); set(memo2_7526, NM(96), t680, SITE(534)); t680; });
}
}
double t0_7533 = tl_7532; double ray_7534 = (T4_7522 * Jhypot(1.0, num(get(D9_7517, NM(183), SITE(535)))));
(void)(tl_7532 = Jmax(0.05, ({ double t682 = tl_7532; (t682 + Jmax((-0.3), ({ double t681 = f76(tl_7532, foot8_7529, soft9_7528, ray_7534); (t681 / Jmax(0.3, (num(get(D9_7517, NM(183), SITE(536))) * T4_7522))); }))); })));
if ((less(add(z_7521, Value((ez_7531 * tl_7532))), Value(near13_7524), 0) && (ez_7531 < 0.0))) {
(void)(tl_7532 = Jmax(0.02, ((num(z_7521) - near13_7524) / (-ez_7531))));
}
Value L3_7537 = Value(array()); Value R3_7538 = Value(array());
double last4_7539 = 0.0;
{ double i_7543 = 0.0;
for (; ({ double t684 = i_7543; less(Value(t684), lengthOf(G.LEVELS_360, SITE(537)), 0); }); (i_7543 = (i_7543 + 1.0))) {
{
double u_7544 = ({ Value t686 = ({ Value t685 = G.LEVELS_360; element(t685, i_7543); }); Jmin(num(t686), tl_7532); }); double w_7545 = Jmax(0.0, ({ double t687 = ((num(element(prof_7523, i_7543)) * T4_7522) * k_7527); (t687 + f76(u_7544, foot8_7529, soft9_7528, ray_7534)); })); Value y_7546 = f77(u_7544, t0_7533, H6_7520, memo2_7526);
(void)({ const Value t688 = L3_7537; ({ const Value t689[] = {Value(({ Value t690 = add(X_7519, Value((ex_7530 * u_7544))); (num(t690) - (num(get(D9_7517, NM(191), SITE(538))) * w_7545)); })), y_7546, Value(Jmax(near13_7524, ({ Value t691 = add(z_7521, Value((ez_7531 * u_7544))); (num(t691) - (num(get(D9_7517, NM(192), SITE(539))) * w_7545)); })))}; invoke(t688, NM(2), SITE(540), t689, uint32_t(3)); }); });
(void)({ const Value t692 = R3_7538; ({ const Value t693[] = {listed({({ Value t694 = add(X_7519, Value((ex_7530 * u_7544))); add(t694, Value((num(get(D9_7517, NM(191), SITE(541))) * w_7545))); }), y_7546, Value(Jmax(near13_7524, num(({ Value t695 = add(z_7521, Value((ez_7531 * u_7544))); add(t695, Value((num(get(D9_7517, NM(192), SITE(542))) * w_7545))); }))))})}; invoke(t692, NM(2), SITE(543), t693, uint32_t(1)); }); });
(void)(last4_7539 = u_7544);
if (({ Value t697 = ({ Value t696 = G.LEVELS_360; element(t696, i_7543); }); less(t697, Value(tl_7532), 3); })) {
break;
}
}
} }
if (({ double t698 = last4_7539; (t698 < tl_7532); })) {
(void)({ const Value t699 = L3_7537; ({ const Value t700[] = {add(X_7519, Value((ex_7530 * tl_7532))), f77(tl_7532, t0_7533, H6_7520, memo2_7526), add(z_7521, Value((ez_7531 * tl_7532)))}; invoke(t699, NM(2), SITE(544), t700, uint32_t(3)); }); });
}
{ double i_7547 = (num(lengthOf(R3_7538, SITE(545))) - 1.0);
for (; (i_7547 >= 0.0); (i_7547 = (i_7547 - 1.0))) {
(void)({ const Value t702 = L3_7537; ({ Arr* t703 = array(1); spread(t703, element(R3_7538, i_7547)); const Value t703r = invoke(t702, NM(2), SITE(546), t703->a, uint32_t(t703->n)); keep(t703); t703r; }); });
} }
(void)({ const Value t704 = add(z_7521, Value(Jmin(0.0, (ez_7531 * tl_7532)))); set(L3_7537, NM(75), t704, SITE(547)); t704; });
return L3_7537;
}
// half5 9906
Value f83(Value l_7575) { 
Value r_7576 = Value(array());
for (Walk t757(l_7575); t757.next();) { Value q2_7577 = t757.now();
{
while ((less(lengthOf(r_7576, SITE(595)), Value(1.0), 1) && (({ Value t758 = element(r_7576, (num(lengthOf(r_7576, SITE(596))) - 2.0)); f82(t758, element(r_7576, (num(lengthOf(r_7576, SITE(597))) - 1.0)), q2_7577); }) <= 0.0))) {
(void)({ const Value t759 = r_7576; invoke(t759, NM(202), SITE(598), nullptr, uint32_t(0)); });
}
(void)({ const Value t760 = r_7576; ({ const Value t761[] = {q2_7577}; invoke(t760, NM(2), SITE(599), t761, uint32_t(1)); }); });
}
}
(void)({ const Value t762 = r_7576; invoke(t762, NM(202), SITE(600), nullptr, uint32_t(0)); });
return r_7576;
}
// at14 12138
Value f205(double e_8644, double d_8645, bool cut3_8640, Box* a2_8632, bool on13_8641, Box* i_8637, Value x02_8621, Value SP_8623, Value Y_8624, Value N8_8620, Value world_8627, Value i0_8619) { Globals& G = *now_; 
double w_8646 = Jpow(({ double t2511 = (cut3_8640 ? 1.0 : ((e_8644 - num(a2_8632->v)) / 8.0)); Jmin(Jmin(1.0, t2511), (on13_8641 ? 1.0 : ((num(i_8637->v) - e_8644) / 8.0))); }), 0.6);
return listed({add(x02_8621, Value((e_8644 * num(SP_8623)))), ({ Value t2513 = element(Y_8624, Jmin(e_8644, (num(N8_8620) - 1.0))); add(t2513, Value(((d_8645 * w_8646) * (1.0 + (0.3 * num(({ const Value t2512[] = {get(world_8627, NM(106), SITE(1645)), Value(1510.0), Value((num(add(i0_8619, Value(e_8644))) / 9.0))}; call(G.noise_227, undefined, t2512, uint32_t(3)); }))))))); })});
}
// function 19406
Value w352(const Call& c) { (void)c;   const Value out10_9501 = c.fn->held_()[0]; const Value L3_9498 = c.fn->held_()[1]; const Value zones_9549 = c.fn->held_()[2];  Value q2_9762 = c[0]; Value i_9763 = c[1]; 
if ((equal(get(q2_9762, NM(64), SITE(3086)), TX(194)) || equal(get(q2_9762, NM(64), SITE(3087)), TX(28)))) {
(void)({ Value t4947 = get(q2_9762, NM(7), SITE(3088)); f351(t4947, ({ const Value t4946 = ({ Value t4943; t4943 = ({ const Value t4945 = ({ Value t4944 = get(out10_9501, NM(463), SITE(3089)); element(t4944, add(i_9763, Value(1.0))); }); if (t4945.none()) goto L4942; get(t4945, NM(7), SITE(3090)); }); L4942: t4943; }); !t4946.none() ? t4946 : L3_9498; }), 80.0, zones_9549); });
}
return undefined;
}
// houses 19747
Value f455(Value c2_10134, Value q2_10135, Value T4_10136, Value k_10137) { Globals& G = *now_; 
if (truthy(({ const Value t5381 = ({ const Value t5380 = ({ const Value t5379 = ({ const Value t5378 = get(q2_10135, NM(344), SITE(3451)); truthy(t5378) ? t5378 : get(q2_10135, NM(527), SITE(3452)); }); truthy(t5379) ? t5379 : get(q2_10135, NM(276), SITE(3453)); }); truthy(t5380) ? t5380 : Value(isIn(k_10137, G.RIDER_709)); }); truthy(t5381) ? t5381 : Value(equal(k_10137, TX(208))); }))) {
return undefined;
}
Value sill3_10138 = ({ const Value t5383 = ({ const Value t5382 = get(q2_10135, NM(528), SITE(3454)); truthy(t5382) ? t5382 : element(G.SILL_701, k_10137); }); truthy(t5383) ? t5383 : Value(0.0); });
(void)({ const Value t5385 = ({ const Value t5384[] = {TX(209)}; call(T4_10136, undefined, t5384, uint32_t(1)); }); set(c2_10134, NM(25), t5385, SITE(3455)); t5385; });
(void)({ const Value t5386 = c2_10134; invoke(t5386, NM(159), SITE(3456), nullptr, uint32_t(0)); });
for (Walk t5387(get(q2_10135, NM(4), SITE(3457))); t5387.next();) { const Value t5388 = listOf(t5387.now()); Value x_10139 = element(t5388, 0.0); Value r_10140 = element(t5388, 1.0);
{
Value R3_10141 = add(r_10140, ({ const Value t5389 = get(q2_10135, NM(529), SITE(3458)); !t5389.none() ? t5389 : Value(0.13); })); Value y_10142 = add(r_10140, Value(0.03)); double u_10143 = std::asin(num(({ const Value t5390[] = {Value(0.9), Value((num(({ const Value t5391[] = {Value(0.0), Value((num(sill3_10138) - num(y_10142)))}; call(G.max_687, undefined, t5391, uint32_t(2)); })) / num(R3_10141)))}; call(G.min_686, undefined, t5390, uint32_t(2)); })));
(void)({ const Value t5392 = c2_10134; ({ const Value t5393[] = {add(x_10139, Value((num(R3_10141) * num(({ const Value t5394[] = {Value(u_10143)}; call(G.cos_691, undefined, t5394, uint32_t(1)); }))))), add(y_10142, Value((num(R3_10141) * num(({ const Value t5395[] = {Value(u_10143)}; call(G.sin_690, undefined, t5395, uint32_t(1)); })))))}; invoke(t5392, NM(166), SITE(3459), t5393, uint32_t(2)); }); });
(void)({ const Value t5396 = c2_10134; ({ const Value t5397[] = {x_10139, y_10142, R3_10141, Value(u_10143), Value((M_PI - u_10143))}; invoke(t5396, NM(175), SITE(3460), t5397, uint32_t(5)); }); });
(void)({ const Value t5398 = c2_10134; invoke(t5398, NM(164), SITE(3461), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5399 = sill3_10138; !truthy(t5399) ? t5399 : Value(equal(lengthOf(get(q2_10135, NM(4), SITE(3462)), SITE(3463)), Value(2.0))); }))) {
{
const Value t5400 = listOf(get(q2_10135, NM(4), SITE(3464))); Value a2_10144 = element(t5400, 0.0); Value b_10145 = element(t5400, 1.0);
(void)({ const Value t5401 = c2_10134; ({ const Value t5402[] = {element(a2_10144, 0.0), Value((num(sill3_10138) - 0.06)), Value(({ Value t5403 = element(b_10145, 0.0); (num(t5403) - num(element(a2_10144, 0.0))); })), Value(0.16)}; invoke(t5401, NM(214), SITE(3465), t5402, uint32_t(4)); }); });
}
}
(void)({ const Value t5404 = c2_10134; invoke(t5404, NM(161), SITE(3466), nullptr, uint32_t(0)); });
return undefined;
}
// rider 20018
Value f464(Value c2_10227, Value o_10228, Value T4_10229, Value ink_10230, double w_10231, double m3_10232) { Globals& G = *now_; 
Value R3_10233 = ({ Value t5711 = G.RIDER_709; element(t5711, get(o_10228, NM(135), SITE(3661))); });
if (truthy(({ const bool t5712 = !truthy(R3_10233); t5712 ? Value(t5712) : get(o_10228, NM(540), SITE(3662)); }))) {
return undefined;
}
Value W8_10234 = ({ const Value t5713 = get(o_10228, NM(543), SITE(3663)); truthy(t5713) ? t5713 : Value(object()); }); double id_10235 = double(i32(num(get(o_10228, NM(49), SITE(3664)))) | i32(0.0)); double turn5_10236 = ((-num(({ const Value t5714 = get(o_10228, NM(544), SITE(3665)); truthy(t5714) ? t5714 : Value(0.0); }))) * 1.1); Value sk_10237 = ({ const Value t5715[] = {({ const Value t5720 = get(W8_10234, NM(133), SITE(3666)); truthy(t5720) ? t5720 : ({ Value t5719 = G.SKIN3_693; element(t5719, ({ const Value t5716[] = {({ const Value t5718 = ({ Value t5717 = G.LOOK2_700; element(t5717, get(o_10228, NM(91), SITE(3667))); }); truthy(t5718) ? t5718 : get(G.LOOK2_700, NM(536), SITE(3668)); }), Value(id_10235), Value(1.0)}; call(G.of_692, undefined, t5716, uint32_t(3)); })); }); })}; call(T4_10229, undefined, t5715, uint32_t(1)); }); Value jac_10238 = ({ const Value t5721[] = {(truthy(get(W8_10234, NM(545), SITE(3671))) ? get(W8_10234, NM(545), SITE(3669)) : (truthy(get(R3_10233, NM(276), SITE(3670))) ? ({ const Value t5722[] = {listed({TX(238), TX(239), TX(240), TX(241), TX(242), TX(243)}), Value(id_10235), Value(2.0)}; call(G.of_692, undefined, t5722, uint32_t(3)); }) : ({ const Value t5723[] = {G.JACKET_696, Value(id_10235), Value(2.0)}; call(G.of_692, undefined, t5723, uint32_t(3)); })))}; call(T4_10229, undefined, t5721, uint32_t(1)); }); Value leg3_10239 = ({ const Value t5724[] = {(truthy(get(W8_10234, NM(546), SITE(3674))) ? get(W8_10234, NM(546), SITE(3672)) : (truthy(get(R3_10233, NM(276), SITE(3673))) ? TX(244) : ({ const Value t5725[] = {G.LEGS2_698, Value(id_10235), Value(3.0)}; call(G.of_692, undefined, t5725, uint32_t(3)); })))}; call(T4_10229, undefined, t5724, uint32_t(1)); }); Value foot8_10240 = ({ const Value t5726[] = {TX(245)}; call(T4_10229, undefined, t5726, uint32_t(1)); }); bool big3_10241 = (m3_10232 > 8.0);



if (truthy(get(R3_10233, NM(547), SITE(3675)))) {
{
(void)f467(M_PI, Value(true), R3_10233, leg3_10239, sk_10237, foot8_10240, turn5_10236, c2_10227, big3_10241, ink_10230, w_10231);
(void)f468(0.03, R3_10233, jac_10238, sk_10237, T4_10229, c2_10227, big3_10241, ink_10230, w_10231);
}
}
(void)f465(listed({get(R3_10233, NM(548), SITE(3676)), listed({Value((num(element(get(R3_10233, NM(549), SITE(3677)), 0.0)) - 0.02)), Value((num(element(get(R3_10233, NM(549), SITE(3678)), 1.0)) - 0.06))})}), 0.23, jac_10238, c2_10227, big3_10241, ink_10230, w_10231);
if (truthy(get(R3_10233, NM(547), SITE(3679)))) {
{
const Value t5727 = listOf(listed({f466(0.0, R3_10233, turn5_10236), f466(M_PI, R3_10233, turn5_10236)})); Value a2_10263 = element(t5727, 0.0); Value b_10264 = element(t5727, 1.0);
(void)({ const Value t5729 = ({ const Value t5728[] = {TX(246)}; call(T4_10229, undefined, t5728, uint32_t(1)); }); set(c2_10227, NM(158), t5729, SITE(3680)); t5729; });
(void)({ const Value t5731 = ({ const Value t5730[] = {Value(0.03), Value(w_10231)}; call(G.max_687, undefined, t5730, uint32_t(2)); }); set(c2_10227, NM(162), t5731, SITE(3681)); t5731; });
(void)({ const Value t5732[] = {c2_10227, listed({a2_10263, b_10264})}; call(G.line2_699, undefined, t5732, uint32_t(2)); });
(void)({ const Value t5733 = c2_10227; invoke(t5733, NM(163), SITE(3682), nullptr, uint32_t(0)); });
}
}
(void)f467(0.0, undefined, R3_10233, leg3_10239, sk_10237, foot8_10240, turn5_10236, c2_10227, big3_10241, ink_10230, w_10231);
double lean5_10246 = ({ Value t5734 = element(get(R3_10233, NM(549), SITE(3683)), 0.0); (num(t5734) - num(element(get(R3_10233, NM(548), SITE(3684)), 0.0))); }); Value hx7_10247 = add(add(element(get(R3_10233, NM(549), SITE(3685)), 0.0), Value(0.05)), Value((lean5_10246 * 0.22))); Value hy2_10248 = add(element(get(R3_10233, NM(549), SITE(3686)), 1.0), Value(0.16));
(void)({ Value t5735 = listed({listed({element(get(R3_10233, NM(549), SITE(3687)), 0.0), Value((num(element(get(R3_10233, NM(549), SITE(3688)), 1.0)) - 0.02))}), listed({hx7_10247, Value((num(hy2_10248) - 0.06))})}); f465(t5735, 0.09, (less(get(R3_10233, NM(550), SITE(3689)), Value(1.0), 1) ? jac_10238 : sk_10237), c2_10227, big3_10241, ink_10230, w_10231); });
(void)({ const double t5736 = w_10231; set(c2_10227, NM(162), Value(t5736), SITE(3690)); t5736; });
(void)({ const Value t5737 = ink_10230; set(c2_10227, NM(158), t5737, SITE(3691)); t5737; });
if (less(get(R3_10233, NM(550), SITE(3692)), Value(1.0), 1)) {
{
(void)({ const Value t5741 = ({ const Value t5738[] = {({ const Value t5740 = get(W8_10234, NM(550), SITE(3693)); truthy(t5740) ? t5740 : ({ const Value t5739[] = {G.HELM_697, Value(id_10235), Value(4.0)}; call(G.of_692, undefined, t5739, uint32_t(3)); }); })}; call(T4_10229, undefined, t5738, uint32_t(1)); }); set(c2_10227, NM(25), t5741, SITE(3694)); t5741; });
(void)({ const Value t5742 = c2_10227; invoke(t5742, NM(159), SITE(3695), nullptr, uint32_t(0)); });
(void)({ const Value t5743 = c2_10227; ({ const Value t5744[] = {add(hx7_10247, Value(0.01)), add(hy2_10248, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU12_685)}; invoke(t5743, NM(160), SITE(3696), t5744, uint32_t(7)); }); });
(void)({ const Value t5745 = c2_10227; invoke(t5745, NM(161), SITE(3697), nullptr, uint32_t(0)); });
if (big3_10241) {
(void)({ const Value t5746 = c2_10227; invoke(t5746, NM(163), SITE(3698), nullptr, uint32_t(0)); });
}
(void)({ const Value t5748 = ({ const Value t5747[] = {TX(247)}; call(T4_10229, undefined, t5747, uint32_t(1)); }); set(c2_10227, NM(25), t5748, SITE(3699)); t5748; });
(void)({ const Value t5749 = c2_10227; invoke(t5749, NM(159), SITE(3700), nullptr, uint32_t(0)); });
(void)({ const Value t5750 = c2_10227; ({ const Value t5751[] = {add(hx7_10247, Value(0.03)), add(hy2_10248, Value(0.07))}; invoke(t5750, NM(166), SITE(3701), t5751, uint32_t(2)); }); });
(void)({ const Value t5752 = c2_10227; ({ const Value t5753[] = {add(hx7_10247, Value(0.15)), add(hy2_10248, Value(0.06))}; invoke(t5752, NM(165), SITE(3702), t5753, uint32_t(2)); }); });
(void)({ const Value t5754 = c2_10227; ({ const Value t5755[] = {add(hx7_10247, Value(0.17)), hy2_10248, add(hx7_10247, Value(0.14)), Value((num(hy2_10248) - 0.035))}; invoke(t5754, NM(212), SITE(3703), t5755, uint32_t(4)); }); });
(void)({ const Value t5756 = c2_10227; ({ const Value t5757[] = {add(hx7_10247, Value(0.05)), Value((num(hy2_10248) - 0.02))}; invoke(t5756, NM(165), SITE(3704), t5757, uint32_t(2)); }); });
(void)({ const Value t5758 = c2_10227; invoke(t5758, NM(161), SITE(3705), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5759 = sk_10237; set(c2_10227, NM(25), t5759, SITE(3706)); t5759; });
(void)({ const Value t5760 = c2_10227; invoke(t5760, NM(159), SITE(3707), nullptr, uint32_t(0)); });
(void)({ const Value t5761 = c2_10227; ({ const Value t5762[] = {add(hx7_10247, Value(0.01)), hy2_10248, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU12_685)}; invoke(t5761, NM(160), SITE(3708), t5762, uint32_t(7)); }); });
(void)({ const Value t5763 = c2_10227; invoke(t5763, NM(161), SITE(3709), nullptr, uint32_t(0)); });
if (big3_10241) {
(void)({ const Value t5764 = c2_10227; invoke(t5764, NM(163), SITE(3710), nullptr, uint32_t(0)); });
}
Value hat3_10265 = ({ const Value t5766 = get(R3_10233, NM(550), SITE(3711)); truthy(t5766) ? t5766 : Value(less(({ const Value t5765[] = {Value(id_10235), Value(58.0)}; call(G.hash_226, undefined, t5765, uint32_t(2)); }), Value(0.5), 0)); });
(void)({ const Value t5771 = ({ const Value t5767[] = {(truthy(hat3_10265) ? ({ const Value t5769 = get(W8_10234, NM(550), SITE(3712)); truthy(t5769) ? t5769 : ({ const Value t5768[] = {G.HELM_697, Value(id_10235), Value(4.0)}; call(G.of_692, undefined, t5768, uint32_t(3)); }); }) : ({ const Value t5770[] = {G.HAIR2_694, Value(id_10235), Value(3.0)}; call(G.of_692, undefined, t5770, uint32_t(3)); }))}; call(T4_10229, undefined, t5767, uint32_t(1)); }); set(c2_10227, NM(25), t5771, SITE(3713)); t5771; });
(void)({ const Value t5772 = c2_10227; invoke(t5772, NM(159), SITE(3714), nullptr, uint32_t(0)); });
if (truthy(hat3_10265)) {
{
(void)({ const Value t5773 = c2_10227; ({ const Value t5774[] = {Value((num(hx7_10247) - 0.015)), add(hy2_10248, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t5773, NM(160), SITE(3715), t5774, uint32_t(7)); }); });
(void)({ const Value t5775 = c2_10227; invoke(t5775, NM(164), SITE(3716), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5776 = c2_10227; ({ const Value t5777[] = {Value((num(hx7_10247) - 0.01)), add(hy2_10248, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t5776, NM(175), SITE(3717), t5777, uint32_t(5)); }); });
}
(void)({ const Value t5778 = c2_10227; invoke(t5778, NM(161), SITE(3718), nullptr, uint32_t(0)); });
if (truthy(({ const bool t5779 = big3_10241; !t5779 ? Value(t5779) : hat3_10265; }))) {
(void)({ const Value t5780 = c2_10227; invoke(t5780, NM(163), SITE(3719), nullptr, uint32_t(0)); });
}
}
}
(void)f468(0.0, R3_10233, jac_10238, sk_10237, T4_10229, c2_10227, big3_10241, ink_10230, w_10231);
if (less(get(o_10228, NM(551), SITE(3720)), Value(0.0), 1)) {
{
Value a2_10266 = listed({element(get(R3_10233, NM(549), SITE(3721)), 0.0), Value((num(element(get(R3_10233, NM(549), SITE(3722)), 1.0)) - 0.05))});
(void)f465(listed({a2_10266, listed({add(element(a2_10266, 0.0), Value(0.2)), add(element(a2_10266, 1.0), Value(0.16))}), listed({({ Value t5783 = add(element(a2_10266, 0.0), Value(0.26)); add(t5783, Value((0.05 * num(({ const Value t5781[] = {Value((num(({ const Value t5782 = get(o_10228, NM(123), SITE(3723)); truthy(t5782) ? t5782 : Value(0.0); })) * 9.0))}; call(G.sin_690, undefined, t5781, uint32_t(1)); }))))); }), add(element(a2_10266, 1.0), Value(0.44))})}), 0.085, jac_10238, c2_10227, big3_10241, ink_10230, w_10231);
}
}
return undefined;
}
// carried 20487
Value w484(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10389 = c[0]; Value o_10390 = c[1]; const Value t6103 = listOf(c[2]); Value k_10391 = element(t6103, 0.0); Value x_10392 = element(t6103, 1.0); Value y_10393 = element(t6103, 2.0); Value i_10394 = c[3]; Value m3_10395 = c[4]; Value w_10396 = c[5]; Value T4_10397 = c[6]; 
Value q2_10398 = element(G.CARS_725, k_10391); Value col_10399 = ({ Value t6106 = G.LOTS_733; element(t6106, double(i32(({ Value t6105 = ({ const Value t6104[] = {add(Value((double(i32(num(get(o_10390, NM(49), SITE(4028)))) | i32(0.0)) * 9.0)), i_10394), Value(63.0)}; call(G.hashOf_715, undefined, t6104, uint32_t(2)); }); (num(t6105) * num(lengthOf(G.LOTS_733, SITE(4029)))); })) | i32(0.0))); });
(void)({ const Value t6107 = c2_10389; invoke(t6107, NM(31), SITE(4030), nullptr, uint32_t(0)); });
(void)({ const Value t6108 = c2_10389; ({ const Value t6109[] = {x_10392, y_10393}; invoke(t6108, NM(180), SITE(4031), t6109, uint32_t(2)); }); });
Value p_10400 = made(SHAPE(78), {k_10391, i_10394, Value(0.0)});
(void)f455(c2_10389, q2_10398, T4_10397, k_10391);
for (Walk t6110(get(q2_10398, NM(4), SITE(4032))); t6110.next();) { const Value t6111 = listOf(t6110.now()); Value a2_10401 = element(t6111, 0.0); Value r_10402 = element(t6111, 1.0);
(void)f456(c2_10389, p_10400, q2_10398, a2_10401, r_10402, m3_10395, w_10396, T4_10397, TX(269), Value(0.0));
}
(void)({ const Value t6113 = ({ const Value t6112[] = {col_10399}; call(T4_10397, undefined, t6112, uint32_t(1)); }); set(c2_10389, NM(25), t6113, SITE(4033)); t6113; });
(void)({ const Value t6114 = c2_10389; ({ const Value t6115[] = {get(q2_10398, NM(96), SITE(4034))}; invoke(t6114, NM(161), SITE(4035), t6115, uint32_t(1)); }); });
(void)({ const Value t6117 = ({ const Value t6116[] = {TX(249)}; call(T4_10397, undefined, t6116, uint32_t(1)); }); set(c2_10389, NM(158), t6117, SITE(4036)); t6117; });
(void)({ const double t6118 = (num(w_10396) * 0.7); set(c2_10389, NM(162), Value(t6118), SITE(4037)); t6118; });
(void)({ const Value t6119 = c2_10389; ({ const Value t6120[] = {get(q2_10398, NM(96), SITE(4038))}; invoke(t6119, NM(163), SITE(4039), t6120, uint32_t(1)); }); });
if (truthy(get(q2_10398, NM(236), SITE(4040)))) {
{
(void)({ const Value t6122 = ({ const Value t6121[] = {TX(270)}; call(T4_10397, undefined, t6121, uint32_t(1)); }); set(c2_10389, NM(25), t6122, SITE(4041)); t6122; });
(void)({ const Value t6123 = c2_10389; ({ const Value t6124[] = {get(q2_10398, NM(236), SITE(4042))}; invoke(t6123, NM(161), SITE(4043), t6124, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10398, NM(121), SITE(4044)))) {
(void)f469(c2_10389, get(q2_10398, NM(121), SITE(4045)), T4_10397, TX(271), w_10396);
}
if (less(m3_10395, Value(8.0), 1)) {
(void)f458(c2_10389, q2_10398, T4_10397, p_10400);
}
(void)({ const Value t6125 = c2_10389; invoke(t6125, NM(38), SITE(4046), nullptr, uint32_t(0)); });
return undefined;
}
// at14 25293
Value f545(double q2_10936, double d_10937, Value hx7_10830, Value ls_10832, Value lc_10833, Value h4_10829) { 
return listed({({ Value t7439 = add(hx7_10830, Value((num(ls_10832) * q2_10936))); add(t7439, Value((num(lc_10833) * d_10937))); }), Value(({ Value t7440 = add(h4_10829, Value((num(lc_10833) * q2_10936))); (num(t7440) - (num(ls_10832) * d_10937)); }))});
}
// torch 25832
Value w614(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t8007 = listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.13)), add(y_10992, Value(0.01))})}); f556(t8007, 0.045, ({ const Value t8006[] = {TX(400)}; call(tint4_10983, undefined, t8006, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8008 = c2_10980; invoke(t8008, NM(31), SITE(5355), nullptr, uint32_t(0)); });
(void)({ const double t8009 = 0.13; set(c2_10980, NM(45), Value(t8009), SITE(5356)); t8009; });
(void)({ const Value t8010[] = {listed({listed({add(x_10991, Value(0.14)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(1.6)), add(y_10992, Value(0.3))}), listed({add(x_10991, Value(1.6)), Value((num(y_10992) - 0.5))}), listed({add(x_10991, Value(0.14)), Value((num(y_10992) - 0.02))})}), ({ const Value t8011[] = {TX(401)}; call(tint4_10983, undefined, t8011, uint32_t(1)); }), Value(false)}; call(area5_10986, undefined, t8010, uint32_t(3)); });
(void)({ const Value t8012 = c2_10980; invoke(t8012, NM(38), SITE(5357), nullptr, uint32_t(0)); });
return undefined;
}
// mic 25847
Value w619(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t8022 = listed({listed({x_10991, Value((num(y_10992) - 0.06))}), listed({add(x_10991, Value(0.02)), add(y_10992, Value(0.05))})}); f556(t8022, 0.03, ({ const Value t8021[] = {TX(75)}; call(tint4_10983, undefined, t8021, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8023[] = {add(x_10991, Value(0.02)), add(y_10992, Value(0.08)), Value(0.035), ({ const Value t8024[] = {TX(81)}; call(tint4_10983, undefined, t8024, uint32_t(1)); })}; call(disc_10987, undefined, t8023, uint32_t(4)); });
return undefined;
}
// nk 27606
Value f702(Value q2_11438, Value eat_11477, Value fly3_11451, Value N1_11508, Value ends4_11510, Value H6_11441, Value c2_11432, Value a2_11466, Value b_11467, Value bx2_11464, Value ct_11473, Value st4_11474, double by3_11471) { Globals& G = *now_; 
double e_11571 = (truthy(({ const Value t10476 = get(q2_11438, NM(822), SITE(6766)); !truthy(t10476) ? t10476 : Value(less(eat_11477, Value(0.5), 0)); })) ? (1.0 - num(fly3_11451)) : 0.0); Value mxx_11572 = ({ const Value t10477[] = {element(N1_11508, 0.0), element(ends4_11510, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10477, uint32_t(3)); }); Value myy_11573 = ({ const Value t10478[] = {element(N1_11508, 1.0), element(ends4_11510, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10478, uint32_t(3)); }); Value p_11574 = (truthy(({ const Value t10485 = get(q2_11438, NM(822), SITE(6767)); !truthy(t10485) ? t10485 : Value(less(eat_11477, Value(0.5), 0)); })) ? listed({N1_11508, listed({({ Value t10479 = element(N1_11508, 0.0); add(t10479, Value(((((0.13 * e_11571) + (0.06 * num(fly3_11451))) * num(H6_11441)) * 0.9))); }), ({ const Value t10480[] = {element(N1_11508, 1.0), element(ends4_11510, 1.0), ({ const Value t10481[] = {Value((-0.12)), Value(0.22), Value(e_11571)}; call(G.mix3_223, undefined, t10481, uint32_t(3)); })}; call(G.mix3_223, undefined, t10480, uint32_t(3)); })}), listed({Value(({ double t10482 = (num(mxx_11572) - ((0.05 * num(H6_11441)) * e_11571)); (t10482 - ((0.02 * num(fly3_11451)) * num(H6_11441))); })), ({ const Value t10483[] = {element(N1_11508, 1.0), element(ends4_11510, 1.0), Value(0.62)}; call(G.mix3_223, undefined, t10483, uint32_t(3)); })}), ends4_11510}) : listed({N1_11508, listed({add(mxx_11572, Value(({ double t10484 = (0.035 * num(H6_11441)); (t10484 * (1.0 - num(fly3_11451))); }))), myy_11573}), ends4_11510}));
(void)({ Value t10493 = ({ Arr* t10486 = array(2); t10486->push(f696(Value((num(a2_11466) * 0.2)), Value(0.0), bx2_11464, ct_11473, st4_11474, by3_11471)); spread(t10486, p_11574); Value{t10486}; }); f652(c2_11432, t10493, ({ Arr* t10487 = array(4); t10487->push(Value((num(b_11467) * 0.8))); t10487->push(({ const Value t10488[] = {Value((num(get(q2_11438, NM(115), SITE(6768))) * 1.7)), Value((num(b_11467) * 0.5))}; call(G.max3_871, undefined, t10488, uint32_t(2)); })); spread(t10487, ({ const Value t10491 = ({ const Value t10489 = p_11574; ({ const Value t10490[] = {Value(2.0)}; invoke(t10489, NM(211), SITE(6769), t10490, uint32_t(1)); }); }); ({ const Value t10492[] = {Value(function(w703, "", 0, {q2_11438}, 2))}; invoke(t10491, NM(16), SITE(6770), t10492, uint32_t(1)); }); })); t10487->push(Value((num(get(q2_11438, NM(115), SITE(6771))) * 0.95))); Value{t10487}; })); });
return undefined;
}
// ear 28596
Value f734(double a2_11876, double d_11877, Value K_11819, Value o_11818, Value c2_11814, Value base10_11822, Value fine_11824, Value tip2_11834, Value near13_11823) { Globals& G = *now_; 
double L3_11878 = (truthy(({ const Value t11426 = get(K_11819, NM(834), SITE(7258)); truthy(t11426) ? t11426 : get(o_11818, NM(840), SITE(7259)); })) ? 0.13 : 0.185); Value dx_11879 = ({ const Value t11427[] = {Value(a2_11876)}; call(G.cos4_921, undefined, t11427, uint32_t(1)); }); Value dy_11880 = ({ const Value t11428[] = {Value(a2_11876)}; call(G.sin4_920, undefined, t11428, uint32_t(1)); }); double nx_11881 = (-num(dy_11880)); Value ny_11882 = dx_11879; double X_11883 = ((-0.012) + d_11877); double Y_11884 = 0.058; double w_11885 = 0.0265; Value g_11887 = Value(function(w736, "g", 1, {c2_11814}, 2));
(void)({ const Value t11429 = c2_11814; invoke(t11429, NM(159), SITE(7260), nullptr, uint32_t(0)); });
(void)({ const Value t11430[] = {TX(103), f735(0.0, (-0.45), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11430, uint32_t(2)); });
(void)({ const Value t11431[] = {TX(613), f735(0.3, (-1.15), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.75, (-1.1), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(1.0, (-0.05), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11431, uint32_t(4)); });
(void)({ const Value t11432[] = {TX(613), f735(0.8, 0.95, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.35, 1.1, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.0, 0.5, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11432, uint32_t(4)); });
(void)({ const Value t11433 = c2_11814; invoke(t11433, NM(164), SITE(7261), nullptr, uint32_t(0)); });
(void)({ const Value t11434 = K_11819; invoke(t11434, NM(47), SITE(7262), nullptr, uint32_t(0)); });
(void)({ const Value t11435 = K_11819; ({ const Value t11436[] = {(truthy(d_11877) ? ({ const Value t11437[] = {base10_11822, TX(456), Value(0.26)}; call(G.blend3_882, undefined, t11437, uint32_t(3)); }) : base10_11822)}; invoke(t11435, NM(161), SITE(7263), t11436, uint32_t(1)); }); });
if (truthy(fine_11824)) {
{
if (!truthy(get(o_11818, NM(840), SITE(7264)))) {
{
(void)({ const Value t11438 = c2_11814; invoke(t11438, NM(159), SITE(7265), nullptr, uint32_t(0)); });
(void)({ const Value t11439[] = {TX(103), f735(0.74, (-0.98), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11439, uint32_t(2)); });
(void)({ const Value t11440[] = {TX(614), f735(0.92, (-0.62), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(1.0, (-0.05), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11440, uint32_t(3)); });
(void)({ const Value t11441[] = {TX(614), f735(0.9, 0.5, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.74, 0.8, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11441, uint32_t(3)); });
(void)({ const Value t11442[] = {TX(614), f735(0.82, 0.0, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.74, (-0.98), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11442, uint32_t(3)); });
(void)({ const Value t11443 = K_11819; ({ const Value t11444[] = {tip2_11834}; invoke(t11443, NM(161), SITE(7266), t11444, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11445 = near13_11823; !truthy(t11445) ? t11445 : Value(!truthy(d_11877)); }))) {
{
(void)({ const Value t11446 = c2_11814; invoke(t11446, NM(159), SITE(7267), nullptr, uint32_t(0)); });
(void)({ const Value t11447[] = {TX(103), f735(0.08, (-0.1), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11447, uint32_t(2)); });
(void)({ const Value t11448[] = {TX(614), f735(0.45, (-0.85), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.8, (-0.1), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11448, uint32_t(3)); });
(void)({ const Value t11449[] = {TX(614), f735(0.45, 0.35, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.08, (-0.1), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11449, uint32_t(3)); });
(void)({ const Value t11450 = K_11819; ({ const Value t11451[] = {({ const Value t11452[] = {base10_11822, TX(615), Value(0.45)}; call(G.blend3_882, undefined, t11452, uint32_t(3)); })}; invoke(t11450, NM(161), SITE(7268), t11451, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// lanes 30185
Value f804(Value K_12384, Value i_12385, Value slab2_12386, Value mark_12387, Value lines4_12388, Value arrows2_12389, double reach7_12390) { if (missing(reach7_12390)) reach7_12390 = 46.0; 
const Value t12756 = K_12384; needObject(t12756); Value c2_12391 = get(t12756, NM(128), SITE(8167)); Value world_12392 = get(t12756, NM(119), SITE(8168)); Value css12_12393 = get(t12756, NM(233), SITE(8169)); Value PX_12394 = get(t12756, NM(296), SITE(8170)); Value PY_12395 = get(t12756, NM(297), SITE(8171)); Value X02_12396 = get(t12756, NM(117), SITE(8172)); Value X12_12397 = get(t12756, NM(118), SITE(8173));
for (Walk t12757(lines4_12388); t12757.next();) { const Value t12758 = listOf(t12757.now()); Value z_12398 = element(t12758, 0.0); Value al_12399 = element(t12758, 1.0);
{ double X_12400 = (num(get(i_12385, NM(77), SITE(8174))) - reach7_12390);
for (; ({ double t12760 = X_12400; less(Value(t12760), add(get(i_12385, NM(77), SITE(8175)), Value(reach7_12390)), 0); }); (void)(X_12400 = (X_12400 + 4.5))) {
(void)({ const Value t12761[] = {Value(X_12400), Value((X_12400 + 2.4)), Value((num(z_12398) - 0.06)), add(z_12398, Value(0.06)), mark_12387, Value((0.62 * num(al_12399)))}; call(slab2_12386, undefined, t12761, uint32_t(6)); });
} }
}
for (Walk t12762(arrows2_12389); t12762.next();) { Value z_12401 = t12762.now();
for (Walk t12763(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t12763.next();) { Value x_12402 = t12763.now();
{
Value X_12403 = add(get(i_12385, NM(77), SITE(8176)), x_12402);
if ((less(X_12403, Value((num(X02_12396) - 3.0)), 0) || less(X_12403, add(X12_12397, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t12764 = c2_12391; invoke(t12764, NM(159), SITE(8177), nullptr, uint32_t(0)); });
(void)({ const Value t12765 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t12766[] = {Value(function(w806, "", 2, {c2_12391, PX_12394, X_12403, z_12401, PY_12395, world_12392}, 2))}; invoke(t12765, NM(21), SITE(8178), t12766, uint32_t(1)); }); });
(void)({ const Value t12767 = c2_12391; invoke(t12767, NM(164), SITE(8179), nullptr, uint32_t(0)); });
(void)({ const Value t12769 = ({ const Value t12768[] = {mark_12387, Value(0.5)}; call(css12_12393, undefined, t12768, uint32_t(2)); }); set(c2_12391, NM(25), t12769, SITE(8180)); t12769; });
(void)({ const Value t12770 = c2_12391; invoke(t12770, NM(161), SITE(8181), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 31012
Value w870(const Call& c) { (void)c;   const Value P14_12639 = c.fn->held_()[0];  Value B12_12692 = c[0]; 
{ double q2_12693 = 0.0;
for (; (q2_12693 < 14.0); (q2_12693 = (q2_12693 + 1.0))) {
(void)({ const Value t13380 = B12_12692; ({ const Value t13381[] = {Value(((-16.0) + (q2_12693 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t13382[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P14_12639, undefined, t13382, uint32_t(1)); })}; invoke(t13380, NM(214), SITE(8595), t13381, uint32_t(5)); }); });
} }
(void)({ const Value t13383 = B12_12692; ({ const Value t13384[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t13385[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_12639, undefined, t13385, uint32_t(1)); })}; invoke(t13383, NM(214), SITE(8596), t13384, uint32_t(5)); }); });
(void)({ const Value t13386 = B12_12692; ({ const Value t13387[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t13388[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_12639, undefined, t13388, uint32_t(1)); })}; invoke(t13386, NM(214), SITE(8597), t13387, uint32_t(5)); }); });
return undefined;
}
// function 32286
static Sleeper g1042(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_13157 = c.fn->held_()[0]; const Value S37_13155 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15743 = e_13157; ({ const Value t15744[] = {add(element(get(S37_13155, NM(322), SITE(10084)), 1.0), Value(5.0)), get(e_13157, NM(108), SITE(10085)), made(SHAPE(181), {Value(0.9)})}; invoke(t15743, NM(918), SITE(10086), t15744, uint32_t(3)); }); })});
(void)({ const bool t15745 = true; set(e_13157, NM(928), Value(t15745), SITE(10087)); t15745; });
co_return undefined;
}
Value w1042(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1042(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33607
static Sleeper g1208(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13521 = c.fn->held_()[0]; const Value g_13523 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18649 = S37_13521; ({ const Value t18650[] = {Value(1.0)}; invoke(t18649, NM(856), SITE(12054), t18650, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18651 = g_13523; ({ const Value t18652[] = {Value((num(element(get(S37_13521, NM(322), SITE(12055)), 0.0)) - 4.0)), get(G.Z_1127, NM(111), SITE(12056)), made(SHAPE(181), {Value(0.8)})}; invoke(t18651, NM(918), SITE(12057), t18652, uint32_t(3)); }); })});
co_return undefined;
}
Value w1208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34087
Value w1263(const Call& c) { (void)c;   const Value a2_13661 = c.fn->held_()[0];  Value q2_13665 = c[0]; 
return Value((({ Value t19526 = get(q2_13665, NM(7), SITE(12620)); less(t19526, get(a2_13661, NM(7), SITE(12621)), 1); }) && !truthy(get(q2_13665, NM(860), SITE(12622)))));
}
// function 34132
Value w1268(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13676 = c[0]; Value i_13677 = c[1]; 
return ({ const Value t19612 = a2_13676; ({ const Value t19613[] = {Value(({ double t19614 = G.BOARD_1088; (t19614 + (truthy(i_13677) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t19612, NM(918), SITE(12673), t19613, uint32_t(2)); }); });
}
// function 34443
static Sleeper g1306(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13781 = c[0]; 
Value T4_13782 = ({ const Value t20304 = get(S37_13781, NM(873), SITE(13130)); ({ const Value t20305[] = {S37_13781, get(S37_13781, NM(7), SITE(13131))}; invoke(t20304, NM(959), SITE(13132), t20305, uint32_t(2)); }); });
if (!truthy(T4_13782)) {
co_return undefined;
}
Value L3_13783 = get(get(S37_13781, NM(939), SITE(13133)), NM(78), SITE(13134)); Value k_13784 = (equal(L3_13783, TX(53)) ? TX(1149) : (equal(L3_13783, TX(70)) ? TX(1037) : (equal(L3_13783, TX(33)) ? TX(1135) : (equal(L3_13783, TX(34)) ? TX(776) : TX(459))))); const Value t20307 = listOf(({ const Value t20306[] = {T4_13782}; call(G.seats_1115, undefined, t20306, uint32_t(1)); })); Value p_13785 = element(t20307, 0.0); Value q2_13786 = element(t20307, 1.0); Value a2_13787 = ({ const Value t20308 = S37_13781; ({ const Value t20309[] = {({ const Value t20310 = S37_13781; ({ const Value t20311[] = {TX(672), TX(886)}; invoke(t20310, NM(919), SITE(13135), t20311, uint32_t(2)); }); }), TX(12)}; invoke(t20308, NM(920), SITE(13136), t20309, uint32_t(2)); }); }); Value b_13788 = ({ const Value t20312 = S37_13781; ({ const Value t20313[] = {TX(886), TX(12)}; invoke(t20312, NM(920), SITE(13137), t20313, uint32_t(2)); }); });
(void)({ const Value t20314 = b_13788; const Value t20316 = get(t20314, NM(7), SITE(13138)); const double t20317 = (num(t20316) - 0.9); set(t20314, NM(7), Value(t20317), SITE(13139)); t20317; });
(void)(co_await Each{({ const Value t20318 = S37_13781; ({ const Value t20319[] = {({ const Value t20320 = a2_13787; ({ const Value t20321[] = {element(p_13785, 0.0), element(p_13785, 1.0)}; invoke(t20320, NM(918), SITE(13140), t20321, uint32_t(2)); }); }), ({ const Value t20322 = b_13788; ({ const Value t20323[] = {element(q2_13786, 0.0), element(q2_13786, 1.0)}; invoke(t20322, NM(918), SITE(13141), t20323, uint32_t(2)); }); })}; invoke(t20318, NM(270), SITE(13142), t20319, uint32_t(2)); }); })});
(void)({ const Value t20324 = element(p_13785, 2.0); set(a2_13787, NM(114), t20324, SITE(13143)); t20324; });
(void)({ const Value t20325 = element(q2_13786, 2.0); set(b_13788, NM(114), t20325, SITE(13144)); t20325; });
(void)({ const Value t20329 = ({ const Value t20328 = ({ const Value t20327 = ({ const Value t20326 = TX(1166); set(b_13788, NM(113), t20326, SITE(13145)); t20326; }); set(b_13788, NM(458), t20327, SITE(13146)); t20327; }); set(a2_13787, NM(113), t20328, SITE(13147)); t20328; }); set(a2_13787, NM(458), t20329, SITE(13148)); t20329; });
Value f3_13789 = ({ const Value t20330 = S37_13781; ({ const Value t20331[] = {TX(321), get(T4_13782, NM(7), SITE(13149)), Value((G.TZ_1084 - 0.06)), made(SHAPE(205), {Value(0.77), TX(1167)})}; invoke(t20330, NM(927), SITE(13150), t20331, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20332 = S37_13781; ({ const Value t20333[] = {({ const Value t20334 = a2_13787; ({ const Value t20335[] = {TX(1166), Value(9.0), made(SHAPE(107), {TX(676), TX(1167)})}; invoke(t20334, NM(922), SITE(13151), t20335, uint32_t(3)); }); }), ({ const Value t20336 = b_13788; ({ const Value t20337[] = {TX(1010), Value(9.0)}; invoke(t20336, NM(922), SITE(13152), t20337, uint32_t(2)); }); })}; invoke(t20332, NM(270), SITE(13153), t20333, uint32_t(2)); }); })});
Value d_13790 = ({ const Value t20338 = S37_13781; ({ const Value t20339[] = {k_13784, null, made(SHAPE(197), {Value(Jmin(40.0, num(add(element(get(S37_13781, NM(322), SITE(13154)), 1.0), Value(2.0))))), get(G.Z_1127, NM(533), SITE(13155))})}; invoke(t20338, NM(921), SITE(13156), t20339, uint32_t(3)); }); });
(void)({ const double t20340 = (-1.0); set(d_13790, NM(114), Value(t20340), SITE(13157)); t20340; });
(void)(co_await Each{({ const Value t20341 = d_13790; ({ const Value t20342[] = {add(get(T4_13782, NM(7), SITE(13158)), Value(3.0)), get(G.Z_1127, NM(533), SITE(13159)), made(SHAPE(181), {Value(1.2)})}; invoke(t20341, NM(918), SITE(13160), t20342, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20343 = S37_13781; ({ const Value t20344[] = {Value(1.6)}; invoke(t20343, NM(856), SITE(13161), t20344, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20345 = d_13790; ({ const Value t20346[] = {add(get(T4_13782, NM(7), SITE(13162)), Value(0.5)), Value((G.TZ_1084 + 0.35)), made(SHAPE(181), {Value(3.4)})}; invoke(t20345, NM(918), SITE(13163), t20346, uint32_t(3)); }); })});
(void)({ const bool t20347 = true; set(f3_13789, NM(928), Value(t20347), SITE(13164)); t20347; });
(void)({ const double t20348 = 0.4; set(d_13790, NM(761), Value(t20348), SITE(13165)); t20348; });
(void)({ const Value t20349 = S37_13781; ({ const Value t20350[] = {TX(986), Value((-18.0)), b_13788}; invoke(t20349, NM(902), SITE(13166), t20350, uint32_t(3)); }); });
(void)({ const double t20351 = 0.0; set(a2_13787, NM(458), Value(t20351), SITE(13167)); t20351; });
(void)({ const Value t20352 = TX(866); set(b_13788, NM(458), t20352, SITE(13168)); t20352; });
(void)({ const Value t20353 = S37_13781; ({ const Value t20354[] = {({ const Value t20355 = b_13788; ({ const Value t20356[] = {TX(1010), Value(3.0)}; invoke(t20355, NM(922), SITE(13169), t20356, uint32_t(2)); }); })}; invoke(t20353, NM(317), SITE(13170), t20354, uint32_t(1)); }); });
(void)({ const Value t20357 = S37_13781; ({ const Value t20358[] = {({ const Value t20359 = d_13790; ({ const Value t20360[] = {Value(1.0), made(SHAPE(181), {Value(5.0)})}; invoke(t20359, NM(924), SITE(13171), t20360, uint32_t(2)); }); })}; invoke(t20357, NM(317), SITE(13172), t20358, uint32_t(1)); }); });
(void)({ const Value t20361 = a2_13787; ({ const Value t20362[] = {TX(1053), Value((-16.0))}; invoke(t20361, NM(967), SITE(13173), t20362, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20363 = a2_13787; ({ const Value t20364[] = {add(get(T4_13782, NM(7), SITE(13174)), Value(4.0)), Value(24.4), made(SHAPE(191), {Value(true)})}; invoke(t20363, NM(918), SITE(13175), t20364, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20365 = a2_13787; ({ const Value t20366[] = {TX(923), Value(2.0)}; invoke(t20365, NM(922), SITE(13176), t20366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20367 = a2_13787; ({ const Value t20368[] = {TX(762), Value(2.0)}; invoke(t20367, NM(922), SITE(13177), t20368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20369 = a2_13787; ({ const Value t20370[] = {Value((num(get(T4_13782, NM(7), SITE(13178))) - 1.4)), Value(24.3)}; invoke(t20369, NM(918), SITE(13179), t20370, uint32_t(2)); }); })});
(void)({ const Value t20371 = S37_13781; ({ const Value t20372[] = {TX(1034), Value((-20.0)), b_13788}; invoke(t20371, NM(902), SITE(13180), t20372, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20373 = S37_13781; ({ const Value t20374[] = {({ const Value t20375 = b_13788; ({ const Value t20376[] = {TX(1010), Value(3.0)}; invoke(t20375, NM(922), SITE(13181), t20376, uint32_t(2)); }); }), ({ const Value t20377 = a2_13787; ({ const Value t20378[] = {TX(792), Value(3.0)}; invoke(t20377, NM(922), SITE(13182), t20378, uint32_t(2)); }); })}; invoke(t20373, NM(270), SITE(13183), t20374, uint32_t(2)); }); })});
(void)({ const double t20379 = 0.0; set(b_13788, NM(458), Value(t20379), SITE(13184)); t20379; });
(void)({ const Value t20380 = TX(61); set(b_13788, NM(113), t20380, SITE(13185)); t20380; });
(void)(co_await Each{({ const Value t20381 = S37_13781; ({ const Value t20382[] = {({ const Value t20383 = a2_13787; ({ const Value t20384[] = {Value((-1.0))}; invoke(t20383, NM(924), SITE(13186), t20384, uint32_t(1)); }); }), ({ const Value t20385 = b_13788; ({ const Value t20386[] = {Value((-1.0))}; invoke(t20385, NM(924), SITE(13187), t20386, uint32_t(1)); }); })}; invoke(t20381, NM(270), SITE(13188), t20382, uint32_t(2)); }); })});
co_return undefined;
}
Value w1306(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1306(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36508
static Sleeper g1417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_14157 = c.fn->held_()[0]; const Value a2_14154 = c.fn->held_()[1]; const Value b_14155 = c.fn->held_()[2];  
while (!truthy(get(g_14157, NM(928), SITE(14611)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t22618 = (num(({ Value t22617 = get(a2_14154, NM(7), SITE(14612)); add(t22617, get(b_14155, NM(7), SITE(14613))); })) / 2.0); set(g_14157, NM(7), Value(t22618), SITE(14614)); t22618; });
(void)({ const bool t22619 = false; set(g_14157, NM(952), Value(t22619), SITE(14615)); t22619; });
}
}
co_return undefined;
}
Value w1417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36561
Value w1422(const Call& c) { (void)c;   const Value S37_14162 = c.fn->held_()[0];  Value a2_14165 = c[0]; Value i_14166 = c[1]; 
return ({ const Value t22690 = a2_14165; ({ const Value t22691[] = {Value(({ double t22692 = (num(get(S37_14162, NM(7), SITE(14658))) - 1.8); (t22692 + (num(i_14166) * 1.2)); })), get(S37_14162, NM(108), SITE(14659))}; invoke(t22690, NM(918), SITE(14660), t22691, uint32_t(2)); }); });
}
// via 36842
Value f1470(Value t_14297, Value x2_14298, Value z2_14299) { 
return (less(z2_14299, Value(25.42), 1) ? listed({listed({add(t_14297, Value((less(x2_14298, t_14297, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_14297, Value((less(x2_14298, t_14297, 0) ? (-2.12) : 2.12))), z2_14299})}) : listed({listed({x2_14298, Value(24.3)})}));
}
// function 38077
Value w1488(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14424 = c.fn->held_()[0];  Value x2_14431 = c[0]; 
return ({ const Value t23558[] = {Value((1.5 - (num(({ const Value t23559[] = {Value((num(get(a2_14424, NM(7), SITE(15303))) - num(x2_14431)))}; call(G.abs7_1164, undefined, t23559, uint32_t(1)); })) / 6.0)))}; call(G.clamp6_1168, undefined, t23558, uint32_t(1)); });
}
// function 39561
Value w1513(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14501 = c.fn->held_()[0]; const Value C5_14504 = c.fn->held_()[1]; const Value c2_14495 = c.fn->held_()[2]; const Value o_14500 = c.fn->held_()[3]; const bool big3_14506 = truthy(c.fn->held_()[4]); const Value name_14496 = c.fn->held_()[5];   
if (truthy(get(q2_14501, NM(998), SITE(15700)))) {
{
(void)({ const Value t23964 = get(C5_14504, NM(181), SITE(15701)); set(c2_14495, NM(25), t23964, SITE(15702)); t23964; });
(void)({ const Value t23965 = c2_14495; ({ const Value t23966[] = {get(q2_14501, NM(96), SITE(15703))}; invoke(t23965, NM(161), SITE(15704), t23966, uint32_t(1)); }); });
}
}
(void)f1510(TX(572), q2_14501, big3_14506, name_14496, c2_14495, C5_14504);
if (truthy(get(o_14500, NM(661), SITE(15705)))) {
{
(void)({ const Value t23967 = c2_14495; invoke(t23967, NM(31), SITE(15706), nullptr, uint32_t(0)); });
(void)({ const Value t23968 = c2_14495; ({ const Value t23969[] = {get(q2_14501, NM(96), SITE(15707))}; invoke(t23968, NM(290), SITE(15708), t23969, uint32_t(1)); }); });
(void)({ const Value t23970 = get(C5_14504, NM(183), SITE(15709)); set(c2_14495, NM(25), t23970, SITE(15710)); t23970; });
(void)({ const Value t23971 = c2_14495; ({ const Value t23972[] = {({ Value t23974 = G.PATCH_1207; element(t23974, ({ Value t23973 = get(o_14500, NM(661), SITE(15711)); Jmod(num(t23973), num(lengthOf(G.PATCH_1207, SITE(15712)))); })); })}; invoke(t23971, NM(161), SITE(15713), t23972, uint32_t(1)); }); });
(void)({ const Value t23975 = c2_14495; invoke(t23975, NM(38), SITE(15714), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23976 = get(q2_14501, NM(1013), SITE(15715)); !truthy(t23976) ? t23976 : Value(big3_14506); }))) {
{
(void)({ const Value t23977 = get(C5_14504, NM(217), SITE(15716)); set(c2_14495, NM(158), t23977, SITE(15717)); t23977; });
(void)({ const double t23978 = 0.06; set(c2_14495, NM(162), Value(t23978), SITE(15718)); t23978; });
(void)({ const Value t23979 = c2_14495; ({ const Value t23980[] = {get(q2_14501, NM(1013), SITE(15719))}; invoke(t23979, NM(163), SITE(15720), t23980, uint32_t(1)); }); });
}
}
return undefined;
}
// tip 41759
Value f1563(Value c2_15104, Value q2_15105, Value A3_15106, Value tone3_15107, bool fine_15108) { Globals& G = *now_; 
Value g_15109 = ({ const Value t25027 = c2_15104; ({ const Value t25028[] = {({ Value t25030 = get(q2_15105, NM(1050), SITE(16391)); add(t25030, Value(({ Value t25029 = get(q2_15105, NM(1052), SITE(16392)); (num(t25029) * num(get(q2_15105, NM(624), SITE(16393)))); }))); }), ({ Value t25032 = get(q2_15105, NM(1051), SITE(16394)); add(t25032, Value(({ Value t25031 = get(q2_15105, NM(1053), SITE(16395)); (num(t25031) * num(get(q2_15105, NM(624), SITE(16396)))); }))); }), ({ Value t25034 = get(q2_15105, NM(1050), SITE(16397)); add(t25034, Value(({ Value t25033 = get(q2_15105, NM(1052), SITE(16398)); (num(t25033) * num(get(q2_15105, NM(1054), SITE(16399)))); }))); }), ({ Value t25036 = get(q2_15105, NM(1051), SITE(16400)); add(t25036, Value(({ Value t25035 = get(q2_15105, NM(1053), SITE(16401)); (num(t25035) * num(get(q2_15105, NM(1054), SITE(16402)))); }))); })}; invoke(t25027, NM(265), SITE(16403), t25028, uint32_t(4)); }); }); double w_15110 = ({ Value t25037 = get(q2_15105, NM(223), SITE(16404)); (num(t25037) - num(get(q2_15105, NM(222), SITE(16405)))); });
(void)({ const Value t25038 = c2_15104; invoke(t25038, NM(31), SITE(16406), nullptr, uint32_t(0)); });
(void)({ const Value t25039 = A3_15106; set(c2_15104, NM(45), t25039, SITE(16407)); t25039; });
(void)({ const Value t25041 = ({ const Value t25040[] = {g_15109, get(G.METAL_1283, NM(1055), SITE(16408)), tone3_15107}; call(G.round4_1284, undefined, t25040, uint32_t(3)); }); set(c2_15104, NM(25), t25041, SITE(16409)); t25041; });
(void)({ const Value t25042 = c2_15104; ({ const Value t25043[] = {get(q2_15105, NM(221), SITE(16410))}; invoke(t25042, NM(161), SITE(16411), t25043, uint32_t(1)); }); });
(void)({ const Value t25044 = c2_15104; ({ const Value t25045[] = {get(q2_15105, NM(221), SITE(16412))}; invoke(t25044, NM(290), SITE(16413), t25045, uint32_t(1)); }); });
Value s2_15111 = ({ const Value t25046 = c2_15104; ({ const Value t25047[] = {get(q2_15105, NM(222), SITE(16414)), Value(0.0), get(q2_15105, NM(223), SITE(16415)), Value(0.0)}; invoke(t25046, NM(265), SITE(16416), t25047, uint32_t(4)); }); });
(void)({ const Value t25048 = s2_15111; ({ const Value t25049[] = {Value(0.0), TX(1375)}; invoke(t25048, NM(43), SITE(16417), t25049, uint32_t(2)); }); });
(void)({ const Value t25050 = s2_15111; ({ const Value t25051[] = {Value(0.45), TX(1376)}; invoke(t25050, NM(43), SITE(16418), t25051, uint32_t(2)); }); });
(void)({ const Value t25052 = s2_15111; ({ const Value t25053[] = {Value(1.0), TX(1377)}; invoke(t25052, NM(43), SITE(16419), t25053, uint32_t(2)); }); });
(void)({ const Value t25054 = s2_15111; set(c2_15104, NM(25), t25054, SITE(16420)); t25054; });
(void)({ const Value t25055 = c2_15104; ({ const Value t25056[] = {Value((num(get(q2_15105, NM(222), SITE(16421))) - 1.0)), Value((num(get(q2_15105, NM(1051), SITE(16422))) - 20.0)), Value((w_15110 + 2.0)), Value(40.0)}; invoke(t25055, NM(44), SITE(16423), t25056, uint32_t(4)); }); });
if (fine_15108) {
{
double h4_15112 = ({ Value t25057 = get(q2_15105, NM(624), SITE(16424)); (num(t25057) - num(get(q2_15105, NM(1054), SITE(16425)))); }); double e_15113 = Jmin(1.5, (w_15110 * 0.16)); Value y_15114 = ({ Value t25061 = get(q2_15105, NM(1051), SITE(16426)); add(t25061, Value(({ double t25060 = ({ Value t25058 = get(q2_15105, NM(222), SITE(16427)); (num(t25058) - num(get(q2_15105, NM(1050), SITE(16428)))); }); (t25060 * ({ double t25059 = (-num(get(q2_15105, NM(1052), SITE(16429)))); (t25059 / num(get(q2_15105, NM(1053), SITE(16430)))); })); }))); });
(void)({ const Value t25063 = ({ const Value t25062[] = {TX(1378)}; call(tone3_15107, undefined, t25062, uint32_t(1)); }); set(c2_15104, NM(25), t25063, SITE(16431)); t25063; });
(void)({ const Value t25064 = c2_15104; invoke(t25064, NM(159), SITE(16432), nullptr, uint32_t(0)); });
(void)({ const Value t25065 = c2_15104; ({ const Value t25066[] = {add(get(q2_15105, NM(222), SITE(16433)), Value((e_15113 * 0.45))), y_15114, Value((e_15113 * 0.62)), Value((h4_15112 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25065, NM(160), SITE(16434), t25066, uint32_t(7)); }); });
(void)({ const Value t25067 = c2_15104; invoke(t25067, NM(161), SITE(16435), nullptr, uint32_t(0)); });
(void)({ const Value t25068 = TX(1379); set(c2_15104, NM(25), t25068, SITE(16436)); t25068; });
(void)({ const Value t25069 = c2_15104; ({ const Value t25070[] = {add(get(q2_15105, NM(222), SITE(16437)), Value((e_15113 * 1.35))), Value((num(y_15114) - h4_15112)), Value(0.35), Value((2.0 * h4_15112))}; invoke(t25069, NM(44), SITE(16438), t25070, uint32_t(4)); }); });
}
}
(void)({ const Value t25071 = c2_15104; invoke(t25071, NM(38), SITE(16439), nullptr, uint32_t(0)); });
return undefined;
}
// meet2 44322
double f1587(Value P14_15304, Value Q2_15305, Value U2_15306, Value V3_15307) { 
double ux_15308 = ({ Value t25404 = element(Q2_15305, 0.0); (num(t25404) - num(element(P14_15304, 0.0))); }); double uy_15309 = ({ Value t25405 = element(Q2_15305, 1.0); (num(t25405) - num(element(P14_15304, 1.0))); }); double vx_15310 = ({ Value t25406 = element(V3_15307, 0.0); (num(t25406) - num(element(U2_15306, 0.0))); }); double vy_15311 = ({ Value t25407 = element(V3_15307, 1.0); (num(t25407) - num(element(U2_15306, 1.0))); });
return (({ double t25410 = (({ Value t25408 = element(U2_15306, 0.0); (num(t25408) - num(element(P14_15304, 0.0))); }) * vy_15311); (t25410 - (({ Value t25409 = element(U2_15306, 1.0); (num(t25409) - num(element(P14_15304, 1.0))); }) * vx_15310)); }) / ((ux_15308 * vy_15311) - (uy_15309 * vx_15310)));
}
// function 44709
Value w1632(const Call& c) { (void)c;     Value w_15562 = c[0]; 
return f1603(get(w_15562, NM(22), SITE(16963)));
}
// function 45970
Value w1693(const Call& c) { (void)c;   const Value g_15943 = c.fn->held_()[0]; const Value L3_15942 = c.fn->held_()[1]; const Value tone3_15581 = c.fn->held_()[2];  Value c2_15944 = c[0]; Value n3_15945 = c[1]; 
return ({ const Value t27490 = g_15943; ({ const Value t27491[] = {Value((num(n3_15945) / (num(lengthOf(L3_15942, SITE(18238))) - 1.0))), ({ const Value t27492[] = {c2_15944}; call(tone3_15581, undefined, t27492, uint32_t(1)); })}; invoke(t27490, NM(43), SITE(18239), t27491, uint32_t(2)); }); });
}
// function 45985
Value w1696(const Call& c) { (void)c;     Value t_15952 = c[0]; 
return ({ const Value t27496[] = {element(({ const Value t27497 = t_15952; ({ const Value t27498[] = {TX(1)}; invoke(t27497, NM(20), SITE(18243), t27498, uint32_t(1)); }); }), 1.0)}; call(global(NM(228), SITE(18242)), undefined, t27496, uint32_t(1)); });
}
// liveAt 49097
Value f1748(Value place9_16920, Value done2_16921, Value get_16922, Value now4_16923) { Globals& G = *now_; if (missing(now4_16923)) now4_16923 = ({ const Value t29055 = global(NM(511), SITE(19003)); invoke(t29055, NM(939), SITE(19004), nullptr, uint32_t(0)); }); 
Value q2_16924 = ({ const Value t29056 = G.asked2_1466; ({ const Value t29057[] = {get(place9_16920, NM(64), SITE(19005))}; invoke(t29056, NM(176), SITE(19006), t29057, uint32_t(1)); }); });
if ((!truthy(q2_16924) || ({ double t29058 = (num(now4_16923) - num(get(q2_16924, NM(53), SITE(19007)))); (t29058 >= G.EVERY4_1454); }))) {
(void)({ const Value t29059 = G.asked2_1466; ({ const Value t29060[] = {get(place9_16920, NM(64), SITE(19008)), (q2_16924 = made(SHAPE(326), {now4_16923, ({ const Value t29061[] = {place9_16920, get_16922}; call(G.fetchLive_6146, undefined, t29061, uint32_t(2)); })}))}; invoke(t29059, NM(179), SITE(19009), t29060, uint32_t(2)); }); });
}
(void)({ const Value t29062 = get(q2_16924, NM(1218), SITE(19010)); ({ const Value t29063[] = {done2_16921}; invoke(t29062, NM(1219), SITE(19011), t29063, uint32_t(1)); }); });
return undefined;
}
// function 51952
Value w1773(const Call& c) { (void)c;     Value p2_17061 = c[0]; 
(void)({ const Value t29413 = p2_17061; ({ const Value t29414[] = {Value(0.0), Value(0.0), Value(0.06), TX(1657)}; invoke(t29413, NM(112), SITE(19201), t29414, uint32_t(4)); }); });
(void)({ const Value t29415 = p2_17061; ({ const Value t29416[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1661)}; invoke(t29415, NM(221), SITE(19202), t29416, uint32_t(2)); }); });
{ double e_17062 = 0.0;
for (; (e_17062 < 4.0); (e_17062 = (e_17062 + 1.0))) {
(void)({ const Value t29418 = p2_17061; ({ const Value t29419[] = {listed({listed({Value(((-0.01) + (e_17062 * 0.014))), Value(0.02)}), listed({Value((e_17062 * 0.014)), Value(0.1)})}), TX(1678), Value(0.004)}; invoke(t29418, NM(183), SITE(19203), t29419, uint32_t(3)); }); });
} }
return undefined;
}
// function 52473
Value w1812(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const Value S37_17281 = c.fn->held_()[1];  Value X_17290 = c[0]; Value t_17291 = c[1]; Value i_17292 = c[2]; 
double r_17293 = (0.06 + (0.32 * Jpow(num(({ const Value t29993[] = {sd_17153, Value(1042.0), i_17292}; call(G.hash_226, undefined, t29993, uint32_t(3)); })), 3.0)));
(void)({ const Value t29994 = S37_17281; ({ const Value t29995[] = {listed({X_17290, Value((0.3 + ({ double t29997 = (num(t_17291) - 1.0); (t29997 * num(({ const Value t29996[] = {sd_17153, Value(1043.0), i_17292}; call(G.hash_226, undefined, t29996, uint32_t(3)); }))); }))), Value(r_17293), add(i_17292, Value(7000000.0))})}; invoke(t29994, NM(2), SITE(19455), t29995, uint32_t(1)); }); });
return undefined;
}
// function 55361
Value w1984(const Call& c) { Globals& G = *now_; (void)c;     Value d_18931 = c[0]; 
return Value((num(d_18931) - ({ double t33662 = G.TAU33_1691; (t33662 * Jround((num(d_18931) / G.TAU33_1691))); })));
}
// T5 56069
Value f2013(double i_19174, Box* B12_18732, Box* Y_18731, Value RIM3_18735, Value cap5_19171, Box* RG_18587, Box* ra_18625, Box* rb_18626, Value world_18575, double n3_19159, double i0_19162) { Globals& G = *now_; 
return ({ Value t34234 = ({ const Value t34222[] = {element(B12_18732->v, i_19174), element(Y_18731->v, i_19174), ({ const Value t34223[] = {element(RIM3_18735, i_19174), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t34223, uint32_t(3)); })}; call(G.mix3_223, undefined, t34222, uint32_t(3)); }); add(t34234, Value(({ Value t34233 = ({ const Value t34224[] = {element(RIM3_18735, i_19174), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t34224, uint32_t(3)); }); (num(t34233) * ({ Value t34232 = add(cap5_19171, Value(({ double t34230 = ({ Value t34225 = element(B12_18732->v, i_19174); (num(t34225) - num(element(Y_18731->v, i_19174))); }); (t34230 * num(({ Value t34229 = ({ const Value t34227 = ({ const Value t34226 = get(element(RG_18587->v, ra_18625->v), NM(1411), SITE(22063)); truthy(t34226) ? t34226 : get(element(RG_18587->v, rb_18626->v), NM(1411), SITE(22064)); }); truthy(t34227) ? t34227 : Value(0.16); }); add(t34229, Value((0.12 * num(({ const Value t34228[] = {get(world_18575, NM(106), SITE(22065)), Value((742.0 + n3_19159)), Value(((i0_19162 + i_19174) / 5.0))}; call(G.noise_227, undefined, t34228, uint32_t(3)); }))))); }))); }))); Jmin(num(t34232), ({ Value t34231 = element(B12_18732->v, i_19174); (num(t34231) - num(element(Y_18731->v, i_19174))); })); })); }))); });
}
// function 56533
Value w2048(const Call& c) { (void)c;   const Value l_19432 = c.fn->held_()[0];  Value a2_19458 = c[0]; Value __19459 = c[1]; Value i_19460 = c[2]; 
return ((Jmod(num(i_19460), 5.0) == 3.0) ? Value(Jmax(num(a2_19458), num(element(l_19432, i_19460)))) : a2_19458);
}
// flush2 57788
Value f2122(Box* l_20013, Box* c2_18573, Box* PX_18609, Box* PY_18610, Value world_18575, Value low9_20012, Value up6_20011, double m3_20007, Value z_20005, Box* L3_18630, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
if (less(lengthOf(l_20013->v, SITE(23510)), Value(2.0), 1)) {
{
(void)({ const Value t36676 = c2_18573->v; invoke(t36676, NM(159), SITE(23511), nullptr, uint32_t(0)); });
for (Walk t36677(l_20013->v); t36677.next();) { const Value t36678 = listOf(t36677.now()); Value X_20023 = element(t36678, 0.0); Value h5_20024 = element(t36678, 1.0);
(void)({ const Value t36679 = c2_18573->v; ({ const Value t36680[] = {f2216(X_20023, f2116(X_20023, world_18575), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ Value t36683 = add(({ const Value t36681 = world_18575; ({ const Value t36682[] = {X_20023}; invoke(t36681, NM(40), SITE(23512), t36682, uint32_t(1)); }); }), h5_20024); f2217(t36683, f2116(X_20023, world_18575), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t36679, NM(165), SITE(23513), t36680, uint32_t(2)); }); });
}
{ double i_20025 = (num(lengthOf(l_20013->v, SITE(23514))) - 1.0);
for (; (i_20025 >= 0.0); (i_20025 = (i_20025 - 1.0))) {
(void)({ const Value t36685 = c2_18573->v; ({ const Value t36686[] = {({ Value t36689 = element(({ Value t36687 = l_20013->v; element(t36687, i_20025); }), 0.0); f2216(t36689, f2116(element(({ Value t36688 = l_20013->v; element(t36688, i_20025); }), 0.0), world_18575), carX_18604, s2_18596, f3_18594, dz_18586); }), Value(({ Value t36694 = ({ const Value t36690 = world_18575; ({ const Value t36691[] = {element(({ Value t36692 = l_20013->v; element(t36692, i_20025); }), 0.0)}; invoke(t36690, NM(40), SITE(23515), t36691, uint32_t(1)); }); }); f2217(t36694, f2116(element(({ Value t36693 = l_20013->v; element(t36693, i_20025); }), 0.0), world_18575), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t36685, NM(165), SITE(23516), t36686, uint32_t(2)); }); });
} }
(void)({ const Value t36695 = c2_18573->v; invoke(t36695, NM(164), SITE(23517), nullptr, uint32_t(0)); });
(void)({ Value t36698 = c2_18573->v; ({ const Value t36697 = ({ const Value t36696[] = {low9_20012}; call(G.css2_1628, undefined, t36696, uint32_t(1)); }); set(t36698, NM(25), t36697, SITE(23518)); t36697; }); });
(void)({ const Value t36699 = c2_18573->v; invoke(t36699, NM(161), SITE(23519), nullptr, uint32_t(0)); });
(void)({ const Value t36700 = c2_18573->v; invoke(t36700, NM(159), SITE(23520), nullptr, uint32_t(0)); });
for (Walk t36701(l_20013->v); t36701.next();) { const Value t36702 = listOf(t36701.now()); Value X_20026 = element(t36702, 0.0); Value h5_20027 = element(t36702, 1.0);
(void)({ const Value t36703 = c2_18573->v; ({ const Value t36704[] = {f2216(X_20026, f2116(X_20026, world_18575), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ Value t36707 = add(({ const Value t36705 = world_18575; ({ const Value t36706[] = {X_20026}; invoke(t36705, NM(40), SITE(23521), t36706, uint32_t(1)); }); }), h5_20027); f2217(t36707, f2116(X_20026, world_18575), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t36703, NM(165), SITE(23522), t36704, uint32_t(2)); }); });
}
(void)({ Value t36710 = c2_18573->v; ({ const Value t36709 = ({ const Value t36708[] = {up6_20011}; call(G.css2_1628, undefined, t36708, uint32_t(1)); }); set(t36710, NM(158), t36709, SITE(23523)); t36709; }); });
(void)({ const double t36711 = Jmax(1.6, (0.16 * m3_20007)); set(c2_18573->v, NM(162), Value(t36711), SITE(23524)); t36711; });
(void)({ const Value t36712 = c2_18573->v; invoke(t36712, NM(163), SITE(23525), nullptr, uint32_t(0)); });
if (truthy(({ const Value t36713 = l_20013->v; ({ const Value t36714[] = {Value(function(w2123, "", 1, {}, 2))}; invoke(t36713, NM(55), SITE(23526), t36714, uint32_t(1)); }); }))) {
{
(void)({ const Value t36715 = c2_18573->v; invoke(t36715, NM(159), SITE(23527), nullptr, uint32_t(0)); });
for (Walk t36716(listed({Value(0.3), Value(0.55), Value(0.8)})); t36716.next();) { Value e_20029 = t36716.now();
{
bool pen7_20030 = false;
for (Walk t36717(l_20013->v); t36717.next();) { const Value t36718 = listOf(t36717.now()); Value X_20031 = element(t36718, 0.0); Value h5_20032 = element(t36718, 1.0);
{
if (less(h5_20032, Value(0.9), 0)) {
{
(void)(pen7_20030 = false);
continue;
}
}
Value x_20033 = f2216(X_20031, z_20005, carX_18604, s2_18596, f3_18594, dz_18586); double y_20034 = f2217(({ Value t36724 = ({ Value t36721 = ({ const Value t36719 = world_18575; ({ const Value t36720[] = {X_20031}; invoke(t36719, NM(40), SITE(23528), t36720, uint32_t(1)); }); }); add(t36721, Value((num(h5_20032) * num(e_20029)))); }); add(t36724, Value((0.05 * num(({ const Value t36722[] = {get(world_18575, NM(106), SITE(23529)), Value(834.0), Value(({ double t36723 = (num(X_20031) / 9.0); (t36723 + (num(e_20029) * 9.0)); }))}; call(G.noise_227, undefined, t36722, uint32_t(3)); }))))); }), z_20005, yh_18606, H0_18603, f3_18594, dz_18586);
if (pen7_20030) { (void)({ const Value t36725 = c2_18573->v; ({ const Value t36726[] = {x_20033, Value(y_20034)}; invoke(t36725, NM(165), SITE(23530), t36726, uint32_t(2)); }); });
 } else { (void)({ const Value t36727 = c2_18573->v; ({ const Value t36728[] = {x_20033, Value(y_20034)}; invoke(t36727, NM(166), SITE(23531), t36728, uint32_t(2)); }); });
 }
(void)(pen7_20030 = true);
}
}
}
}
(void)({ Value t36732 = c2_18573->v; ({ const Value t36731 = ({ const Value t36729[] = {({ const Value t36730[] = {low9_20012, get(L3_18630->v, NM(78), SITE(23532)), Value(0.35)}; call(G.mixc2_1629, undefined, t36730, uint32_t(3)); }), Value(0.5)}; call(G.css2_1628, undefined, t36729, uint32_t(2)); }); set(t36732, NM(158), t36731, SITE(23533)); t36731; }); });
(void)({ const double t36733 = 0.7; set(c2_18573->v, NM(162), Value(t36733), SITE(23534)); t36733; });
(void)({ const Value t36734 = c2_18573->v; invoke(t36734, NM(163), SITE(23535), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_20013->v = Value(array()));
return undefined;
}
// function 58483
Value w2184(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20417 = num(c.fn->held_()[0]); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20413 = c.fn->held_()[2]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20412 = c.fn->held_()[4]; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18576 = c.fn->held_()[7]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_20436 = c[0]; 
return ({ const Value t37882[] = {f2181(h5_20436, kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.css2_1628, undefined, t37882, uint32_t(1)); });
}
// skip 58658
bool f2200(double X_20525, double z2_20526, Value world_18575, Value V3_18711, Box* X02_18707, double dX_18706, double M7_18709, Value bridges_18716, Box* tunnels_18717, bool town2_20506, Box* near13_18715, Value open__20507, Box* stop2_18719) { Globals& G = *now_; if (missing(z2_20526)) z2_20526 = 0.0; 
if (truthy(({ const Value t38443 = ({ const bool t38440 = (f2201(X_20525, town2_20506, open__20507, stop2_18719) || (z2_20526 > (num(f2266(X_20525, stop2_18719)) - 0.5))); t38440 ? Value(t38440) : ({ Value t38436; t38436 = ({ const Value t38437 = get(world_18575, NM(78), SITE(24535)); const Value t38438 = get(t38437, NM(886), SITE(24536)); if (t38438.none()) goto L38435; ({ const Value t38439[] = {world_18575, Value(X_20525)}; call(t38438, t38437, t38439, uint32_t(2)); }); }); L38435: t38436; }); }); truthy(t38443) ? t38443 : ({ const Value t38442 = get(get(world_18575, NM(78), SITE(24537)), NM(127), SITE(24538)); !truthy(t38442) ? t38442 : Value(less(element(V3_18711, ({ const Value t38441[] = {Value(Jround(((X_20525 - num(X02_18707->v)) / dX_18706))), Value(0.0), Value(M7_18709)}; call(G.clamp4_222, undefined, t38441, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t38444(bridges_18716); t38444.next();) { Value b2_20527 = t38444.now();
if (((X_20525 > (num(get(b2_20527, NM(77), SITE(24539))) - 1.0)) && less(Value(X_20525), add(get(b2_20527, NM(75), SITE(24540)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t38445(tunnels_18717->v); t38445.next();) { Value t_20528 = t38445.now();
if (((X_20525 > (num(get(t_20528, NM(77), SITE(24541))) - 8.0)) && less(Value(X_20525), add(get(t_20528, NM(75), SITE(24542)), Value(8.0)), 0))) {
return true;
}
}
if (town2_20506) {
{
for (Walk t38446(near13_18715->v); t38446.next();) { Value i_20529 = t38446.now();
if ((equal(get(i_20529, NM(56), SITE(24543)), TX(196)) && (std::fabs((X_20525 - num(get(i_20529, NM(77), SITE(24544))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// function 55018
Value w2225(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20731 = c[0]; Value i_20732 = c[1]; 
return Value(Jmax(num(q2_20731), num(({ const Value t38533[] = {Value((num(get(i_20732, NM(75), SITE(24579))) - num(own8_18581->v))), Value(6.0), Value(60.0)}; call(G.ease_225, undefined, t38533, uint32_t(3)); }))));
}
// hut3 60673
Value f2370(Value K_21426, Value x_21427, Value y_21428, Value m3_21429, Value o_21430) { Globals& G = *now_; 
const Value t39587 = K_21426; needObject(t39587); Value c2_21431 = get(t39587, NM(128), SITE(25341)); Value css12_21432 = get(t39587, NM(233), SITE(25342)); Value mixc16_21433 = get(t39587, NM(234), SITE(25343)); Value L3_21434 = get(t39587, NM(171), SITE(25344)); Value type_21436 = get(({ const Value t39588 = get(K_21426, NM(119), SITE(25345)); ({ const Value t39589[] = {get(o_21430, NM(83), SITE(25346)), Value(12.0)}; invoke(t39588, NM(53), SITE(25347), t39589, uint32_t(2)); }); }), NM(376), SITE(25348)); Value k_21437 = ({ const Value t39590 = element(G.HOUSE_1828, type_21436); !t39590.none() ? t39590 : Value(5.0); }); Value dim12_21438 = Value(function(w2372, "dim12", 1, {css12_21432, mixc16_21433, K_21426, o_21430, L3_21434}, 2)); Value X_21440 = Value(function(w2374, "X", 1, {x_21427, m3_21429}, 2)); Value Yb_21441 = Value(function(w2375, "Yb", 1, {y_21428, m3_21429}, 2));
(void)({ const Value t39595 = ({ const Value t39591[] = {({ const Value t39592[] = {get(K_21426, NM(48), SITE(25349)), get(L3_21434, NM(274), SITE(25350)), ({ const Value t39593 = K_21426; ({ const Value t39594[] = {get(o_21430, NM(108), SITE(25351))}; invoke(t39593, NM(292), SITE(25352), t39594, uint32_t(1)); }); })}; call(mixc16_21433, undefined, t39592, uint32_t(3)); }), Value((less(get(o_21430, NM(108), SITE(25353)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_21432, undefined, t39591, uint32_t(2)); }); set(c2_21431, NM(158), t39595, SITE(25354)); t39595; });
(void)({ const double t39596 = 0.7; set(c2_21431, NM(162), Value(t39596), SITE(25355)); t39596; });
Value walls2_21443 = Value(array()); Value WOOD7_21446 = ({ Value t39597 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t39597, double(i32((num(f2371(3.0, K_21426, o_21430)) * 4.0)) | i32(0.0))); }); double w_21447 = (9.0 + (4.0 * num(f2371(2.0, K_21426, o_21430))));
double W8_21448 = w_21447;
if (equal(k_21437, Value(0.0))) {
{
Value q2_21470 = ({ Value t39598 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t39598, double(i32((num(f2371(4.0, K_21426, o_21430)) * 5.0)) | i32(0.0))); });
(void)({ double t39599 = (W8_21448 = w_21447); double t39600 = (6.0 + (3.0 * double(less(f2371(5.0, K_21426, o_21430), Value(0.4), 0)))); f2378(0.0, t39599, t39600, 1.8, q2_21470, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
if (truthy(get(o_21430, NM(30), SITE(25356)))) {
{
(void)({ Value t39601 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2378((w_21447 + 0.4), 7.0, 5.0, 1.4, t39601, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
(void)(W8_21448 = (W8_21448 + 7.0));
}
}
if ((less(f2371(6.0, K_21426, o_21430), Value(0.5), 0) && less(m3_21429, Value(0.5), 1))) {
(void)({ Value t39602 = listed({listed({Value((W8_21448 + 2.0)), Value(0.0)}), listed({Value((W8_21448 + 1.2)), Value(4.0)}), listed({Value((W8_21448 + 2.4)), Value(13.0)}), listed({Value((W8_21448 + 3.6)), Value(4.0)}), listed({Value((W8_21448 + 2.8)), Value(0.0)})}); f2376(t39602, f2372(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_21432, mixc16_21433, K_21426, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
}
} else {
if (equal(k_21437, Value(1.0))) {
{
(void)({ double t39604 = (W8_21448 = (w_21447 + 3.0)); Value t39605 = ({ Value t39603 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t39603, double(i32((num(f2371(4.0, K_21426, o_21430)) * 3.0)) | i32(0.0))); }); f2377(0.0, t39604, 7.4, 2.8, t39605, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
if (truthy(get(o_21430, NM(30), SITE(25357)))) {
(void)({ double t39606 = W8_21448; f2378(t39606, 12.0, 6.0, 2.4, WOOD7_21446, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
}
} else {
if (equal(k_21437, Value(2.0))) {
{
(void)({ double t39607 = (W8_21448 = (w_21447 * 0.7)); Value t39608 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2377(0.0, t39607, 2.6, 2.0, t39608, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
} else {
if (equal(k_21437, Value(3.0))) {
{
(void)({ double t39609 = (W8_21448 = (w_21447 * 0.85)); Value t39610 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2377(0.0, t39609, 5.0, 2.4, t39610, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD7_21446, walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
if (truthy(get(o_21430, NM(30), SITE(25358)))) {
(void)({ double t39611 = (W8_21448 + 3.0); f2378(t39611, 11.0, 3.6, 2.6, WOOD7_21446, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
}
} else {
if (equal(k_21437, Value(4.0))) {
{
if (less(f2371(4.0, K_21426, o_21430), Value(0.5), 0)) {
(void)({ double t39612 = (W8_21448 = (w_21447 * 0.8)); Value t39613 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2377(0.0, t39612, 7.0, 2.8, t39613, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
} else {
(void)({ double t39614 = (W8_21448 = (w_21447 * 0.8)); Value t39615 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t39616 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2377(0.0, t39614, 6.4, 2.8, t39615, t39616, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
if (truthy(get(o_21430, NM(30), SITE(25359)))) {
(void)({ double t39617 = (W8_21448 + 1.0); Value t39618 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2377(t39617, 6.0, 5.0, 2.4, t39618, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
}
} else {
{
(void)({ double t39619 = (W8_21448 = (w_21447 + 1.0)); Value t39620 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2377(0.0, t39619, 6.0, 3.2, t39620, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD7_21446, walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
if (truthy(get(o_21430, NM(30), SITE(25360)))) {
(void)({ double t39621 = W8_21448; f2378(t39621, 13.0, 4.8, 3.2, WOOD7_21446, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
}
}
}
}
}
}
if (less(m3_21429, Value(0.6), 1)) {
(void)({ const Value t39622[] = {c2_21431, walls2_21443, X_21440, Yb_21441, m3_21429, dim12_21438}; call(G.panes_607, undefined, t39622, uint32_t(6)); });
}
if (less(get(o_21430, NM(204), SITE(25361)), Value(0.01), 1)) {
{
Value s2_21471 = ({ const Value t39623[] = {Value((1.5 * num(m3_21429))), Value(1.0), Value(2.2)}; call(G.clamp4_222, undefined, t39623, uint32_t(3)); });
(void)({ const Value t39625 = ({ const Value t39624[] = {G.WARM4_394, get(o_21430, NM(204), SITE(25362))}; call(css12_21432, undefined, t39624, uint32_t(2)); }); set(c2_21431, NM(25), t39625, SITE(25363)); t39625; });
(void)({ const Value t39626 = c2_21431; ({ const Value t39627[] = {f2374(Value((W8_21448 * 0.2)), x_21427, m3_21429), Value(f2375(Value(2.6), y_21428, m3_21429)), s2_21471, Value((num(s2_21471) * 1.1))}; invoke(t39626, NM(44), SITE(25364), t39627, uint32_t(4)); }); });
if (less(f2371(8.0, K_21426, o_21430), Value(0.6), 0)) {
(void)({ const Value t39628 = c2_21431; ({ const Value t39629[] = {f2374(Value((W8_21448 * 0.62)), x_21427, m3_21429), Value(f2375(Value(2.6), y_21428, m3_21429)), s2_21471, Value((num(s2_21471) * 1.1))}; invoke(t39628, NM(44), SITE(25365), t39629, uint32_t(4)); }); });
}
if (less(f2371(9.0, K_21426, o_21430), Value(0.4), 0)) {
(void)({ const Value t39630 = c2_21431; ({ const Value t39631[] = {f2374(Value((W8_21448 * 0.4)), x_21427, m3_21429), Value(f2375(Value(5.0), y_21428, m3_21429)), s2_21471, s2_21471}; invoke(t39630, NM(44), SITE(25366), t39631, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2370(const Call& c) { (void)c;  return Value(f2370(c[0], c[1], c[2], c[3], c[4])); }
// full 60814
Value f2386(double X_21508, Value items_21480) { 
return ({ const Value t39772 = items_21480; ({ const Value t39773[] = {Value(function(w2387, "", 1, {Value(X_21508)}, 2))}; invoke(t39772, NM(55), SITE(25480), t39773, uint32_t(1)); }); });
}
// r 60819
Value f2389(Value n3_21519, Value sd_21485, Box* g_21496, Box* e_21507) { Globals& G = *now_; 
return ({ const Value t39780[] = {sd_21485, add(Value(1745.0), n3_21519), ({ double t39781 = (num(g_21496->v) * 9.0); add(Value(t39781), e_21507->v); })}; call(G.hash_226, undefined, t39780, uint32_t(3)); });
}
Value w2389(const Call& c) { (void)c; const Value sd_21485 = c.fn->held_()[0]; Box* g_21496 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_21507 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2389(c[0], sd_21485, g_21496, e_21507)); }
// function 67153
Value w2556(const Call& c) { (void)c;   const Value x_22683 = c.fn->held_()[0]; const double d_22685 = num(c.fn->held_()[1]); const double y_22684 = num(c.fn->held_()[2]);  const Value t42206 = listOf(c[0]); Value a2_22690 = element(t42206, 0.0); Value b_22691 = element(t42206, 1.0); 
return listed({add(x_22683, Value((num(a2_22690) * d_22685))), add(Value(y_22684), b_22691)});
}
// dark5 71616
bool f2627(Value c2_23149) { 
return less(({ Value t43321 = ({ Value t43320 = element(c2_23149, 0.0); add(t43320, element(c2_23149, 1.0)); }); add(t43321, element(c2_23149, 2.0)); }), Value(470.0), 0);
}
// blanketman 78387
Value f2884(Value K_25329, Value X_25330, Value z_25331, Value i_25332, Value dir_25333, Value walk5_25334) { Globals& G = *now_; if (missing(dir_25333)) dir_25333 = Value(1.0); 
(void)({ const Value t47868 = K_25329; ({ const Value t47869[] = {X_25330, z_25331, ({ Obj* t47870 = object(3); copyInto(t47870, ({ const Value t47871 = K_25329; ({ const Value t47872[] = {i_25332}; invoke(t47871, NM(353), SITE(30236), t47872, uint32_t(1)); }); })); t47870->put(NM(114), dir_25333); t47870->put(NM(111), walk5_25334); Value{t47870}; })}; invoke(t47868, NM(125), SITE(30237), t47869, uint32_t(3)); }); });
Value q2_25335 = ({ Value t47873 = G.WOOL_2377; element(t47873, Jmod(double(i32(num(i_25332)) & i32(255.0)), 5.0)); }); Value P14_25336 = ({ const Value t47874[] = {K_25329, X_25330, z_25331, dir_25333, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_25335}; call(G.cloth_2375, undefined, t47874, uint32_t(6)); });
if (less(get(P14_25336, NM(235), SITE(30238)), Value(4.0), 1)) {
(void)({ const Value t47875 = P14_25336; ({ const Value t47876[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t47877 = K_25329; ({ const Value t47878[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t47877, NM(233), SITE(30239), t47878, uint32_t(2)); }); }), Value(1.0)}; invoke(t47875, NM(246), SITE(30240), t47876, uint32_t(3)); }); });
}
(void)({ const Value t47879[] = {K_25329, P14_25336, Value(0.02), Value(1.7)}; call(G.strawhat_2376, undefined, t47879, uint32_t(4)); });
return undefined;
}
// q2 80199
Value f2886(double n3_25359, Value sd_25341, double b_25343) { Globals& G = *now_; 
return ({ const Value t48010[] = {sd_25341, Value((3300.0 + n3_25359)), Value(b_25343)}; call(G.hash_226, undefined, t48010, uint32_t(3)); });
}
// airboat 82725
Value f2916(Value K_25735, Value P14_25736, Value mat5_25737, Value seed2_25738, Value run9_25739, bool on13_25740) { Globals& G = *now_; 
const Value t48631 = K_25735; needObject(t48631); Value c2_25741 = get(t48631, NM(128), SITE(30730)); Value css12_25742 = get(t48631, NM(233), SITE(30731)); Value time_25743 = get(t48631, NM(123), SITE(30732));
(void)({ const Value t48632 = P14_25736; ({ const Value t48633[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t48634[] = {({ Value t48635 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t48635, Jmod(num(seed2_25738), 3.0)); })}; call(mat5_25737, undefined, t48634, uint32_t(1)); })}; invoke(t48632, NM(481), SITE(30733), t48633, uint32_t(2)); }); });
(void)({ const Value t48636 = P14_25736; ({ const Value t48637[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t48638[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_25737, undefined, t48638, uint32_t(1)); }), Value(1.2)}; invoke(t48636, NM(246), SITE(30734), t48637, uint32_t(3)); }); });
(void)({ const Value t48639 = P14_25736; ({ const Value t48640[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t48641[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_25737, undefined, t48641, uint32_t(1)); })}; invoke(t48639, NM(82), SITE(30735), t48640, uint32_t(5)); }); });
(void)({ const Value t48642 = c2_25741; invoke(t48642, NM(159), SITE(30736), nullptr, uint32_t(0)); });
(void)({ const Value t48643 = c2_25741; ({ const Value t48644[] = {({ const Value t48645 = P14_25736; ({ const Value t48646[] = {Value((-2.3))}; invoke(t48645, NM(83), SITE(30737), t48646, uint32_t(1)); }); }), ({ const Value t48647 = P14_25736; ({ const Value t48648[] = {Value(1.7)}; invoke(t48647, NM(241), SITE(30738), t48648, uint32_t(1)); }); }), Value((0.26 * num(get(P14_25736, NM(235), SITE(30739))))), Value((1.12 * num(get(P14_25736, NM(235), SITE(30740))))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48643, NM(160), SITE(30741), t48644, uint32_t(7)); }); });
(void)({ const Value t48649 = get(P14_25736, NM(239), SITE(30742)); set(c2_25741, NM(158), t48649, SITE(30743)); t48649; });
(void)({ const Value t48655 = ({ const Value t48650[] = {({ const Value t48651 = K_25735; ({ const Value t48652[] = {({ const Value t48653 = get(K_25735, NM(171), SITE(30744)); ({ const Value t48654[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t48653, NM(267), SITE(30745), t48654, uint32_t(1)); }); }), get(get(K_25735, NM(171), SITE(30746)), NM(78), SITE(30747)), Value(0.1)}; invoke(t48651, NM(234), SITE(30748), t48652, uint32_t(3)); }); }), Value((on13_25740 ? 0.5 : 0.18))}; call(css12_25742, undefined, t48650, uint32_t(2)); }); set(c2_25741, NM(25), t48655, SITE(30749)); t48655; });
(void)({ const Value t48656 = c2_25741; invoke(t48656, NM(161), SITE(30750), nullptr, uint32_t(0)); });
(void)({ const Value t48657 = c2_25741; invoke(t48657, NM(163), SITE(30751), nullptr, uint32_t(0)); });
if (!on13_25740) {
(void)({ const Value t48658 = P14_25736; ({ const Value t48659[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t48660[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_25737, undefined, t48660, uint32_t(1)); }), Value(1.4)}; invoke(t48658, NM(246), SITE(30752), t48659, uint32_t(3)); }); });
}
(void)({ const Value t48661 = P14_25736; ({ const Value t48662[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t48663[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_25737, undefined, t48663, uint32_t(1)); })}; invoke(t48661, NM(245), SITE(30753), t48662, uint32_t(2)); }); });
if (on13_25740) {
{
(void)({ const Value t48664 = P14_25736; ({ const Value t48665[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t48666[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25737, undefined, t48666, uint32_t(1)); }), Value(false)}; invoke(t48664, NM(231), SITE(30754), t48665, uint32_t(5)); }); });
(void)({ const Value t48667 = P14_25736; ({ const Value t48668[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t48669[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_25737, undefined, t48669, uint32_t(1)); }), Value(false)}; invoke(t48667, NM(82), SITE(30755), t48668, uint32_t(6)); }); });
for (Walk t48670(listed({Value(0.55), Value(0.95)})); t48670.next();) { Value x_25744 = t48670.now();
{
(void)({ const Value t48671 = P14_25736; ({ const Value t48672[] = {x_25744, Value(1.85), Value(0.14), ({ const Value t48673[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25737, undefined, t48673, uint32_t(1)); }), Value(false)}; invoke(t48671, NM(231), SITE(30756), t48672, uint32_t(5)); }); });
(void)({ const Value t48674 = P14_25736; ({ const Value t48675[] = {Value((num(x_25744) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t48676[] = {({ Value t48677 = G.SHADE_2475; element(t48677, Jmod(num(add(seed2_25738, Value((less(x_25744, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_25737, undefined, t48676, uint32_t(1)); }), Value(false)}; invoke(t48674, NM(82), SITE(30757), t48675, uint32_t(6)); }); });
}
}
(void)({ const Value t48678 = P14_25736; ({ const Value t48679[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t48680[] = {({ const Value t48681 = K_25735; ({ const Value t48682[] = {get(get(K_25735, NM(171), SITE(30758)), NM(274), SITE(30759)), G.WHITE15_2468, Value((0.5 * num(get(get(K_25735, NM(171), SITE(30760)), NM(263), SITE(30761)))))}; invoke(t48681, NM(234), SITE(30762), t48682, uint32_t(3)); }); }), Value(0.5)}; call(css12_25742, undefined, t48680, uint32_t(2)); }), Value(false)}; invoke(t48678, NM(245), SITE(30763), t48679, uint32_t(3)); }); });
}
}
(void)({ run9_25739; undefined; });
(void)({ time_25743; undefined; });
return undefined;
}
// function 83416
Value w2928(const Call& c) { (void)c;   const double X_25799 = num(c.fn->held_()[0]); const double G16_25793 = num(c.fn->held_()[1]); const Value wide4_25790 = c.fn->held_()[2];  Value q2_25803 = c[0]; 
return Value(((equal(get(q2_25803, NM(56), SITE(30834)), TX(172)) && less(get(q2_25803, NM(108), SITE(30835)), Value(90.0), 0)) && ({ double t48759 = std::fabs(((X_25799 + (G16_25793 / 2.0)) - num(get(q2_25803, NM(77), SITE(30836))))); less(Value(t48759), add(({ const Value t48758 = element(wide4_25790, get(q2_25803, NM(85), SITE(30837))); truthy(t48758) ? t48758 : Value(12.0); }), Value((G16_25793 * 0.4))), 0); })));
}
// over14 84067
Value f2963(Value K_26135, Value n3_26136, Value z_26137, Value i0_26138, Value N8_26139, Value x02_26140, Value dx_26141, Value SP_26142, Value Y_26143) { Globals& G = *now_; 
(void)({ const Value t49411 = G.view6_2529; ({ const Value t49412[] = {K_26135, n3_26136, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143}; invoke(t49411, NM(479), SITE(31175), t49412, uint32_t(9)); }); });
Value A3_26144 = ({ Value t49413 = get(K_26135, NM(372), SITE(31176)); element(t49413, get(K_26135, NM(373), SITE(31177))); }); Value B12_26145 = ({ Value t49414 = get(K_26135, NM(372), SITE(31178)); element(t49414, get(K_26135, NM(375), SITE(31179))); });
if (truthy(({ const bool t49415 = (equal(z_26137, Value(95.0)) || equal(z_26137, Value(68.0))); !t49415 ? Value(t49415) : f2964(TX(2064), A3_26144, B12_26145); }))) {
(void)f2750(K_26135, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t49416 = element(G.WET_2574, z_26137); !truthy(t49416) ? t49416 : f2964(TX(2060), A3_26144, B12_26145); }))) {
(void)f2948(K_26135, n3_26136, z_26137, i0_26138, N8_26139, dx_26141);
}
if (truthy(({ const bool t49417 = equal(z_26137, Value(68.0)); !t49417 ? Value(t49417) : f2964(TX(2061), A3_26144, B12_26145); }))) {
(void)f2951(K_26135);
}
if (truthy(({ const Value t49418 = element(G.CANE_2575, z_26137); !truthy(t49418) ? t49418 : f2964(TX(2062), A3_26144, B12_26145); }))) {
(void)f2955(K_26135, n3_26136, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143);
}
if (truthy(({ const bool t49419 = ((equal(z_26137, Value(68.0)) || equal(z_26137, Value(150.0))) || equal(z_26137, Value(260.0))); !t49419 ? Value(t49419) : f2964(TX(2063), A3_26144, B12_26145); }))) {
(void)f2961(K_26135, n3_26136, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143);
}
if (truthy(({ const bool t49420 = (((equal(z_26137, Value(1800.0)) || equal(z_26137, Value(900.0))) || equal(z_26137, Value(480.0))) || equal(z_26137, Value(260.0))); !t49420 ? Value(t49420) : f2964(TX(1783), A3_26144, B12_26145); }))) {
(void)({ const Value t49421[] = {K_26135, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143}; call(G.skyline3_6293, undefined, t49421, uint32_t(8)); });
}
return undefined;
}
Value w2963(const Call& c) { (void)c;  return Value(f2963(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// frame 89011
Value f3057(Value K_26878, Value Q2_26879, Value z_26880, Value col_26881, Value lit6_26882) { Globals& G = *now_; 
if (truthy(get(K_26878, NM(1595), SITE(32287)))) {
return undefined;
}
const Value t51302 = K_26878; needObject(t51302); Value c2_26883 = get(t51302, NM(128), SITE(32288)); Value f3_26884 = get(t51302, NM(181), SITE(32289)); Value dz_26885 = get(t51302, NM(285), SITE(32290)); Value PX_26886 = get(t51302, NM(296), SITE(32291)); Value PY_26887 = get(t51302, NM(297), SITE(32292)); Value box10_26888 = get(t51302, NM(82), SITE(32293)); Value right_26889 = get(t51302, NM(300), SITE(32294)); double dx_26890 = ((7.0 * num(z_26880)) / num(f3_26884)); double i0_26891 = (std::floor((num(element(({ const Value t51303[] = {K_26878, z_26880}; call(G.span3_2740, undefined, t51303, uint32_t(2)); }), 0.0)) / dx_26890)) - 1.0); double n3_26892 = (std::ceil(({ double t51305 = (num(right_26889) - num(get(box10_26888, NM(7), SITE(32295)))); (t51305 / ({ double t51304 = (7.0 * num(z_26880)); (t51304 / num(add(z_26880, dz_26885))); })); })) + 3.0); double top2_26893 = (num(get(box10_26888, NM(8), SITE(32296))) - 6.0); Value ys_26894 = Value(array());
bool any2_26895 = false;
{ double i_26900 = 0.0;
for (; (i_26900 < n3_26892); (i_26900 = (i_26900 + 1.0))) {
{
double X_26901 = ((i0_26891 + i_26900) * dx_26890); Value y_26902 = ({ const Value t51307[] = {({ Value t51312 = ({ const Value t51308 = Q2_26879; ({ const Value t51309[] = {Value(X_26901)}; invoke(t51308, NM(364), SITE(32297), t51309, uint32_t(1)); }); }); add(t51312, ({ const Value t51310 = Q2_26879; ({ const Value t51311[] = {Value(X_26901), z_26880}; invoke(t51310, NM(249), SITE(32298), t51311, uint32_t(2)); }); })); }), z_26880}; call(PY_26887, undefined, t51307, uint32_t(2)); });
(void)({ const Value t51313 = ys_26894; ({ const Value t51314[] = {Value(Jmax(top2_26893, num(y_26902)))}; invoke(t51313, NM(2), SITE(32299), t51314, uint32_t(1)); }); });
if (less(y_26902, Value(top2_26893), 1)) {
(void)(any2_26895 = true);
}
}
} }
if (!any2_26895) {
return undefined;
}
Value bottom2_26897 = add(get(K_26878, NM(294), SITE(32300)), Value(4.0));

(void)({ const Value t51315 = c2_26883; invoke(t51315, NM(159), SITE(32301), nullptr, uint32_t(0)); });
(void)f3059(0.0, n3_26892, i0_26891, dx_26890, ys_26894, c2_26883, top2_26893, Q2_26879, z_26880, bottom2_26897, PX_26886);
(void)({ const Value t51316 = c2_26883; ({ const Value t51317[] = {f3058((n3_26892 - 1.0), PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51316, NM(165), SITE(32302), t51317, uint32_t(2)); }); });
(void)({ const Value t51318 = c2_26883; ({ const Value t51319[] = {f3058(0.0, PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51318, NM(165), SITE(32303), t51319, uint32_t(2)); }); });
(void)({ const Value t51320 = c2_26883; invoke(t51320, NM(164), SITE(32304), nullptr, uint32_t(0)); });
(void)({ const Value t51323 = ({ const Value t51321 = K_26878; ({ const Value t51322[] = {lit6_26882}; invoke(t51321, NM(233), SITE(32305), t51322, uint32_t(1)); }); }); set(c2_26883, NM(25), t51323, SITE(32306)); t51323; });
(void)({ const Value t51324 = c2_26883; invoke(t51324, NM(161), SITE(32307), nullptr, uint32_t(0)); });
double d_26899 = (3.0 + (900.0 / num(add(z_26880, Value(60.0)))));
(void)({ const Value t51325 = c2_26883; invoke(t51325, NM(159), SITE(32308), nullptr, uint32_t(0)); });
(void)f3059(d_26899, n3_26892, i0_26891, dx_26890, ys_26894, c2_26883, top2_26893, Q2_26879, z_26880, bottom2_26897, PX_26886);
(void)({ const Value t51326 = c2_26883; ({ const Value t51327[] = {f3058((n3_26892 - 1.0), PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51326, NM(165), SITE(32309), t51327, uint32_t(2)); }); });
(void)({ const Value t51328 = c2_26883; ({ const Value t51329[] = {f3058(0.0, PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51328, NM(165), SITE(32310), t51329, uint32_t(2)); }); });
(void)({ const Value t51330 = c2_26883; invoke(t51330, NM(164), SITE(32311), nullptr, uint32_t(0)); });
(void)({ const Value t51333 = ({ const Value t51331 = K_26878; ({ const Value t51332[] = {col_26881}; invoke(t51331, NM(233), SITE(32312), t51332, uint32_t(1)); }); }); set(c2_26883, NM(25), t51333, SITE(32313)); t51333; });
(void)({ const Value t51334 = c2_26883; invoke(t51334, NM(161), SITE(32314), nullptr, uint32_t(0)); });
(void)({ const Value t51335 = c2_26883; invoke(t51335, NM(159), SITE(32315), nullptr, uint32_t(0)); });
(void)f3059((d_26899 * 2.6), n3_26892, i0_26891, dx_26890, ys_26894, c2_26883, top2_26893, Q2_26879, z_26880, bottom2_26897, PX_26886);
(void)({ const Value t51336 = c2_26883; ({ const Value t51337[] = {f3058((n3_26892 - 1.0), PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51336, NM(165), SITE(32316), t51337, uint32_t(2)); }); });
(void)({ const Value t51338 = c2_26883; ({ const Value t51339[] = {f3058(0.0, PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51338, NM(165), SITE(32317), t51339, uint32_t(2)); }); });
(void)({ const Value t51340 = c2_26883; invoke(t51340, NM(164), SITE(32318), nullptr, uint32_t(0)); });
(void)({ const Value t51345 = ({ const Value t51341 = K_26878; ({ const Value t51342[] = {({ const Value t51343 = K_26878; ({ const Value t51344[] = {col_26881, G.BLACK16_2738, Value(0.22)}; invoke(t51343, NM(234), SITE(32319), t51344, uint32_t(3)); }); })}; invoke(t51341, NM(233), SITE(32320), t51342, uint32_t(1)); }); }); set(c2_26883, NM(25), t51345, SITE(32321)); t51345; });
(void)({ const Value t51346 = c2_26883; invoke(t51346, NM(161), SITE(32322), nullptr, uint32_t(0)); });
(void)({ const Value t51347 = c2_26883; invoke(t51347, NM(159), SITE(32323), nullptr, uint32_t(0)); });
(void)f3059(0.0, n3_26892, i0_26891, dx_26890, ys_26894, c2_26883, top2_26893, Q2_26879, z_26880, bottom2_26897, PX_26886);
(void)({ const Value t51352 = ({ const Value t51348 = K_26878; ({ const Value t51349[] = {({ const Value t51350 = K_26878; ({ const Value t51351[] = {lit6_26882, G.WHITE18_2737, Value(0.3)}; invoke(t51350, NM(234), SITE(32324), t51351, uint32_t(3)); }); }), Value(0.5)}; invoke(t51348, NM(233), SITE(32325), t51349, uint32_t(2)); }); }); set(c2_26883, NM(158), t51352, SITE(32326)); t51352; });
(void)({ const double t51353 = 0.9; set(c2_26883, NM(162), Value(t51353), SITE(32327)); t51353; });
(void)({ const Value t51354 = c2_26883; invoke(t51354, NM(163), SITE(32328), nullptr, uint32_t(0)); });
return undefined;
}
// front6 90393
bool f3201(Value p_27825, Value K_27796, double Zc_27807, Value G16_27806) { 
return (({ double t53797 = ({ double t53794 = ({ Value t53792 = element(p_27825, 3.0); (num(t53792) * ({ Value t53791 = get(K_27796, NM(77), SITE(33789)); (num(t53791) - num(element(p_27825, 0.0))); })); }); (t53794 + ({ Value t53793 = element(p_27825, 4.0); (num(t53793) * (Zc_27807 - num(element(p_27825, 1.0)))); })); }); (t53797 + ({ Value t53796 = element(p_27825, 5.0); (num(t53796) * ({ double t53795 = (num(get(K_27796, NM(613), SITE(33790))) - num(G16_27806)); (t53795 - num(element(p_27825, 2.0))); })); })); }) > 0.0);
}
// nearGlass 90515
Value f3221(Value K_27926) { Globals& G = *now_; 
Value t_27927 = ({ const Value t53907[] = {get(K_27926, NM(119), SITE(33886)), get(K_27926, NM(77), SITE(33887))}; call(G.underAt_2665, undefined, t53907, uint32_t(2)); });
if (truthy(t_27927)) {
{
for (Walk t53908(get(t_27927, NM(76), SITE(33888))); t53908.next();) { Value h4_27928 = t53908.now();
if ((({ Value t53909 = get(h4_27928, NM(96), SITE(33889)); less(t53909, get(K_27926, NM(117), SITE(33890)), 1); }) && ({ Value t53910 = get(h4_27928, NM(95), SITE(33891)); less(t53910, get(K_27926, NM(118), SITE(33892)), 0); }))) {
(void)f3213(K_27926, ({ const Value t53911[] = {get(K_27926, NM(119), SITE(33893)), h4_27928}; call(G.hallPlace_2747, undefined, t53911, uint32_t(2)); }));
}
}
}
}
for (Walk t53912(({ const Value t53913[] = {get(K_27926, NM(119), SITE(33894)), get(K_27926, NM(117), SITE(33895)), get(K_27926, NM(118), SITE(33896))}; call(G.domesNear_2676, undefined, t53913, uint32_t(3)); })); t53912.next();) { Value d_27929 = t53912.now();
(void)f3213(K_27926, ({ const Value t53914[] = {get(K_27926, NM(119), SITE(33897)), d_27929}; call(G.domePlace_2748, undefined, t53914, uint32_t(2)); }));
}
for (Walk t53915(({ const Value t53916[] = {get(K_27926, NM(119), SITE(33898)), Value((num(get(K_27926, NM(77), SITE(33899))) - 60.0)), add(get(K_27926, NM(77), SITE(33900)), Value(60.0))}; call(G.domesNear_2676, undefined, t53916, uint32_t(3)); })); t53915.next();) { Value d_27930 = t53915.now();
(void)f3199(K_27926, ({ const Value t53917[] = {get(K_27926, NM(119), SITE(33901)), d_27930}; call(G.domePlace_2748, undefined, t53917, uint32_t(2)); }), TX(678));
}
return undefined;
}
// r 92177
Value f3312(double n3_28627, Value o_28603, Box* i_28621) { Globals& G = *now_; 
return ({ const Value t55356[] = {Value(Jmod(std::fabs(num(({ const Value t55357 = get(o_28603, NM(49), SITE(34766)); truthy(t55357) ? t55357 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_28627)), i_28621->v}; call(G.hash_226, undefined, t55356, uint32_t(3)); });
}
// over15 92736
Value f3327(Value K_28740, Value n3_28741, Value z_28742, Value i0_28743, Value N8_28744, Value x02_28745, Value dx_28746, Value SP_28747, Value Y_28748) { Globals& G = *now_; 
const Value t55686 = K_28740; needObject(t55686); Value c2_28749 = get(t55686, NM(128), SITE(34953)); Value L3_28750 = get(t55686, NM(171), SITE(34954)); Value world_28751 = get(t55686, NM(119), SITE(34955)); Value f3_28752 = get(t55686, NM(181), SITE(34956)); Value dz_28753 = get(t55686, NM(285), SITE(34957)); Value PX_28754 = get(t55686, NM(296), SITE(34958)); Value PY_28755 = get(t55686, NM(297), SITE(34959)); Value css12_28756 = get(t55686, NM(233), SITE(34960)); Value mixc16_28757 = get(t55686, NM(234), SITE(34961)); Value right_28758 = get(t55686, NM(300), SITE(34962)); Value box10_28759 = get(t55686, NM(82), SITE(34963)); Value RG_28760 = get(t55686, NM(372), SITE(34964)); Value ra_28761 = get(t55686, NM(373), SITE(34965)); Value rb_28762 = get(t55686, NM(375), SITE(34966)); Value rt_28763 = get(t55686, NM(1471), SITE(34967)); double moon3_28764 = 1.0; Value cold3_28765 = (truthy(get(element(get(K_28740, NM(372), SITE(34972)), ra_28761), NM(281), SITE(34973))) ? Value((truthy(get(element(get(K_28740, NM(372), SITE(34968)), rb_28762), NM(281), SITE(34969))) ? 1.0 : (1.0 - num(rt_28763)))) : (truthy(get(element(get(K_28740, NM(372), SITE(34970)), rb_28762), NM(281), SITE(34971))) ? rt_28763 : Value(0.0))); Value sd_28768 = get(world_28751, NM(106), SITE(34974)); Value z2_28769 = ({ const Value t55688 = ({ Value t55687 = G.Zs_2912; element(t55687, add(n3_28741, Value(1.0))); }); truthy(t55688) ? t55688 : Value(40.0); }); Value ground5_28770 = ({ const Value t55689 = L3_28750; ({ const Value t55690[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t55689, NM(267), SITE(34975), t55690, uint32_t(1)); }); });
if ((less(z_28742, Value(100.0), 3) && less(get(L3_28750, NM(263), SITE(34976)), Value(0.02), 1))) {
{
Value side7_28777 = ({ const Value t55691[] = {Value((num(get(L3_28750, NM(84), SITE(34977))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t55691, uint32_t(3)); }); double S_2_28778 = ({ const double t55692 = Jsign(num(side7_28777)); truthy(t55692) ? t55692 : 1.0; }); double A3_28779 = std::fabs(num(side7_28777));
if ((A3_28779 > 0.05)) {
{
(void)({ const Value t55693 = c2_28749; invoke(t55693, NM(159), SITE(34978), nullptr, uint32_t(0)); });
Value D9_28780 = ({ const Value t55695 = G.over15_6463; Value t55694 = get(t55695, NM(217), SITE(34979)); if (!truthy(t55694)) { t55694 = ({ const Value t55696[] = {Value(600.0)}; construct(global(NM(510), SITE(34981)), t55696, uint32_t(1)); }); set(t55695, NM(217), t55694, SITE(34980)); } t55694; });
{ double i_28782 = 0.0;
for (; less(Value(i_28782), N8_28744, 0); (i_28782 = (i_28782 + 1.0))) {
{
double v_28783 = 0.0;
{ double e_28784 = (-3.0);
for (; (e_28784 <= 3.0); (e_28784 = (e_28784 + 1.0))) {
{
Value a2_28785 = ({ const Value t55699[] = {Value(({ double t55700 = i_28782; (t55700 + e_28784); })), Value(0.0), Value((num(N8_28744) - 2.0))}; call(G.clamp4_222, undefined, t55699, uint32_t(3)); });
(void)(v_28783 = ({ double t55702 = v_28783; (t55702 + (({ Value t55701 = element(Y_28748, add(a2_28785, Value(1.0))); (num(t55701) - num(element(Y_28748, a2_28785))); }) * (-S_2_28778))); }));
}
} }
(void)({ double t55705 = i_28782; ({ const Value t55704 = ({ const Value t55703[] = {Value(((v_28783 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_222, undefined, t55703, uint32_t(3)); }); put(D9_28780, Value(t55705), t55704); t55704; }); });
}
} }
double dark5_28781 = ({ double t55711 = ({ double t55708 = (({ double t55707 = (0.46 - (0.1 * num(cold3_28765))); (t55707 + (0.34 * num(({ const Value t55706 = get(L3_28750, NM(450), SITE(34982)); truthy(t55706) ? t55706 : Value(0.0); })))); }) * A3_28779); (t55708 * num(get(L3_28750, NM(263), SITE(34983)))); }); (t55711 * (1.0 - (0.85 * num(({ const Value t55709 = K_28740; ({ const Value t55710[] = {z_28742}; invoke(t55709, NM(292), SITE(34984), t55710, uint32_t(1)); }); }))))); });
if (less(z_28742, Value(1000.0), 1)) {
{
double G16_28786 = (num(z_28742) * 0.11); double m3_28787 = (num(f3_28752) / num(add(z_28742, dz_28753))); double a2_28788 = (std::floor((({ Value t55714 = get(K_28740, NM(77), SITE(34985)); (num(t55714) - (({ Value t55713 = ({ const Value t55712[] = {get(K_28740, NM(77), SITE(34986)), z_28742}; call(PX_28754, undefined, t55712, uint32_t(2)); }); (num(t55713) - num(get(box10_28759, NM(7), SITE(34987)))); }) / m3_28787)); }) / G16_28786)) - 1.0); double b_28789 = (std::ceil((num(({ Value t55716 = get(K_28740, NM(77), SITE(34988)); add(t55716, Value(((num(right_28758) - num(({ const Value t55715[] = {get(K_28740, NM(77), SITE(34989)), z_28742}; call(PX_28754, undefined, t55715, uint32_t(2)); }))) / m3_28787))); })) / G16_28786)) + 1.0);
{ Box* i_28790 = box(Value(a2_28788));
for (bool t55717 = false;; t55717 = true) { if (t55717) { i_28790 = box(i_28790->v); (i_28790->v = Value((num(i_28790->v) + 1.0)));
 } if (!less(i_28790->v, Value(b_28789), 2)) break;
{
double X_28792 = (num(({ Value t55718 = add(i_28790->v, Value(0.15)); add(t55718, Value((0.7 * num(f3330(1.0, sd_28768, n3_28741, i_28790))))); })) * G16_28786); Value x_28793 = ({ const Value t55719[] = {Value(X_28792), z_28742}; call(PX_28754, undefined, t55719, uint32_t(2)); }); Value y_28794 = add(f3329(X_28792, Y_28748, N8_28744, dx_28746, i0_28743), Value(0.5)); double d_28795 = (((0.1 + (0.1 * num(f3330(2.0, sd_28768, n3_28741, i_28790)))) * num(z_28742)) * m3_28787); double w_28796 = (((0.035 + (0.05 * num(f3330(3.0, sd_28768, n3_28741, i_28790)))) * num(z_28742)) * m3_28787); double o_28797 = (((0.35 + (0.6 * num(f3330(4.0, sd_28768, n3_28741, i_28790)))) * d_28795) * (-S_2_28778));
if (less(f3330(0.0, sd_28768, n3_28741, i_28790), Value(0.5), 1)) {
continue;
}
(void)({ const Value t55720 = c2_28749; ({ const Value t55721[] = {x_28793, f3331(0.0, X_28792, m3_28787, Y_28748, N8_28744, dx_28746, i0_28743)}; invoke(t55720, NM(166), SITE(34990), t55721, uint32_t(2)); }); });
(void)({ const Value t55722 = c2_28749; ({ const Value t55723[] = {Value((num(x_28793) - ((S_2_28778 * w_28796) * 0.5))), f3331((((-S_2_28778) * w_28796) * 0.5), X_28792, m3_28787, Y_28748, N8_28744, dx_28746, i0_28743), Value((num(x_28793) - (S_2_28778 * w_28796))), f3331(((-S_2_28778) * w_28796), X_28792, m3_28787, Y_28748, N8_28744, dx_28746, i0_28743)}; invoke(t55722, NM(212), SITE(34991), t55723, uint32_t(4)); }); });
(void)({ const Value t55724 = c2_28749; ({ const Value t55725[] = {Value(((num(x_28793) - (S_2_28778 * w_28796)) + (o_28797 * 0.2))), add(y_28794, Value((d_28795 * 0.5))), Value((num(add(x_28793, Value(o_28797))) - ((S_2_28778 * w_28796) * 0.5))), add(y_28794, Value(d_28795))}; invoke(t55724, NM(212), SITE(34992), t55725, uint32_t(4)); }); });
(void)({ const Value t55726 = c2_28749; ({ const Value t55727[] = {add(x_28793, Value((o_28797 * 0.1))), add(y_28794, Value((d_28795 * 0.55))), x_28793, y_28794}; invoke(t55726, NM(212), SITE(34993), t55727, uint32_t(4)); }); });
(void)({ const Value t55728 = c2_28749; invoke(t55728, NM(164), SITE(34994), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55731 = ({ const Value t55729[] = {({ const Value t55730[] = {get(L3_28750, NM(78), SITE(34995)), G.BLACK19_2891, Value(0.55)}; call(mixc16_28757, undefined, t55730, uint32_t(3)); }), Value((0.22 * dark5_28781))}; call(css12_28756, undefined, t55729, uint32_t(2)); }); set(c2_28749, NM(25), t55731, SITE(34996)); t55731; });
(void)({ const Value t55732 = c2_28749; invoke(t55732, NM(161), SITE(34997), nullptr, uint32_t(0)); });
(void)({ const Value t55733 = c2_28749; invoke(t55733, NM(159), SITE(34998), nullptr, uint32_t(0)); });
}
}
{ double i_28801 = 0.0;
for (; less(Value(i_28801), N8_28744, 0); (i_28801 = (i_28801 + 1.0))) {
(void)({ const Value t55735 = c2_28749; const Value t55736 = element(t55735, (truthy(i_28801) ? TX(102) : TX(103))); ({ const Value t55737[] = {add(x02_28745, Value((i_28801 * num(SP_28747)))), add(element(Y_28748, i_28801), Value(0.4))}; call(t55736, t55735, t55737, uint32_t(2)); }); });
} }
{ double i_28802 = (num(N8_28744) - 1.0);
for (; (i_28802 >= 0.0); (i_28802 = (i_28802 - 1.0))) {
(void)({ const Value t55739 = c2_28749; ({ const Value t55740[] = {add(x02_28745, Value((i_28802 * num(SP_28747)))), ({ Value t55743 = add(element(Y_28748, i_28802), Value(0.4)); add(t55743, Value(({ Value t55742 = element(D9_28780, i_28802); (num(t55742) * (17.0 + (5.0 * num(({ const Value t55741[] = {sd_28768, add(Value(3010.0), n3_28741), Value((num(add(i0_28743, Value(i_28802))) / 7.0))}; call(G.noise_227, undefined, t55741, uint32_t(3)); }))))); }))); })}; invoke(t55739, NM(165), SITE(34999), t55740, uint32_t(2)); }); });
} }
(void)({ const Value t55744 = c2_28749; invoke(t55744, NM(164), SITE(35000), nullptr, uint32_t(0)); });
(void)({ const Value t55747 = ({ const Value t55745[] = {({ const Value t55746[] = {get(L3_28750, NM(78), SITE(35001)), G.BLACK19_2891, Value(0.55)}; call(mixc16_28757, undefined, t55746, uint32_t(3)); }), Value(dark5_28781)}; call(css12_28756, undefined, t55745, uint32_t(2)); }); set(c2_28749, NM(25), t55747, SITE(35002)); t55747; });
(void)({ const Value t55748 = c2_28749; invoke(t55748, NM(161), SITE(35003), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3209(K_28740, n3_28741, z_28742, z2_28769);
if (equal(n3_28741, Value(3.0))) {
(void)f3263(K_28740);
}
if ((less(z_28742, Value(1000.0), 1) || less(z_28742, Value(60.0), 0))) {
return undefined;
}
Value sun_28772 = listed({get(L3_28750, NM(84), SITE(35004)), Value((-std::cos(std::asin(num(({ const Value t55749[] = {get(L3_28750, NM(84), SITE(35005)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t55749, uint32_t(3)); }))))))});
{
double G16_28804 = (num(z_28742) * 0.44); const Value t55750 = listOf(f3332(G16_28804, K_28740, PX_28754, z_28742, box10_28759, dz_28753, f3_28752, right_28758)); Value a2_28805 = element(t55750, 0.0); Value b_28806 = element(t55750, 1.0); Value l_28807 = Value(array());
{ Box* i_28808 = box(a2_28805);
for (bool t55751 = false;; t55751 = true) { if (t55751) { i_28808 = box(i_28808->v); (i_28808->v = Value((num(i_28808->v) + 1.0)));
 } if (!less(i_28808->v, b_28806, 2)) break;
{ Box* e_28809 = box(Value(0.0));
for (bool t55752 = false;; t55752 = true) { if (t55752) { e_28809 = box(e_28809->v); (e_28809->v = Value((num(e_28809->v) + 1.0)));
 } if (!less(e_28809->v, Value(3.0), 0)) break;
{
double X_28811 = (num(({ Value t55753 = i_28808->v; add(t55753, f3333(1.0, sd_28768, n3_28741, e_28809, i_28808)); })) * G16_28804);
if ((({ Value t55755 = f3333(0.0, sd_28768, n3_28741, e_28809, i_28808); less(t55755, ({ Value t55754 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t55754, e_28809->v); }), 1); }) || less(({ const Value t55756 = world_28751; ({ const Value t55757[] = {Value(X_28811), Value(function(w3334, "", 1, {}, 2))}; invoke(t55756, NM(302), SITE(35006), t55757, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_28812 = ((num(z_28742) - num(z2_28769)) / 2.0); double R3_28813 = (half5_28812 * (truthy(e_28809->v) ? (0.1 + (0.16 * num(f3333(2.0, sd_28768, n3_28741, e_28809, i_28808)))) : (0.3 + (0.55 * Jpow(num(f3333(2.0, sd_28768, n3_28741, e_28809, i_28808)), 1.5))))); Value zc_28814 = ({ const Value t55758[] = {add(z2_28769, Value((R3_28813 * 1.12))), Value((num(z_28742) - (R3_28813 * 1.12))), f3333(3.0, sd_28768, n3_28741, e_28809, i_28808)}; call(G.mix3_223, undefined, t55758, uint32_t(3)); });
if (((((less(({ const Value t55759 = get(K_28740, NM(78), SITE(35007)); ({ const Value t55760[] = {Value(X_28811), zc_28814}; invoke(t55759, NM(306), SITE(35008), t55760, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t55761 = get(K_28740, NM(78), SITE(35009)); ({ const Value t55762[] = {Value((X_28811 + (R3_28813 * 1.3))), zc_28814}; invoke(t55761, NM(306), SITE(35010), t55762, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t55763 = get(K_28740, NM(78), SITE(35011)); ({ const Value t55764[] = {Value((X_28811 - (R3_28813 * 1.3))), zc_28814}; invoke(t55763, NM(306), SITE(35012), t55764, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t55765[] = {world_28751, Value(X_28811), zc_28814}; call(G.levelled_2677, undefined, t55765, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t55768 = ({ const Value t55766[] = {world_28751, Value((X_28811 + R3_28813)), zc_28814}; call(G.levelled_2677, undefined, t55766, uint32_t(3)); }); add(t55768, ({ const Value t55767[] = {world_28751, Value((X_28811 - R3_28813)), zc_28814}; call(G.levelled_2677, undefined, t55767, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_28815 = ({ const Value t55769 = K_28740; ({ const Value t55770[] = {({ const Value t55771 = get(K_28740, NM(78), SITE(35013)); ({ const Value t55772[] = {Value(X_28811), z2_28769}; invoke(t55771, NM(53), SITE(35014), t55772, uint32_t(2)); }); }), z2_28769}; invoke(t55769, NM(297), SITE(35015), t55770, uint32_t(2)); }); }); Value H6_28816 = ({ const Value t55773 = get(K_28740, NM(78), SITE(35016)); ({ const Value t55774[] = {Value(X_28811), zc_28814}; invoke(t55773, NM(53), SITE(35017), t55774, uint32_t(2)); }); }); Value y12_28817 = ({ const Value t55775[] = {H6_28816, Value((num(zc_28814) - R3_28813))}; call(PY_28755, undefined, t55775, uint32_t(2)); }); Value y2_28818 = ({ const Value t55776[] = {H6_28816, add(zc_28814, Value(R3_28813))}; call(PY_28755, undefined, t55776, uint32_t(2)); }); Value x_28819 = ({ const Value t55777[] = {Value(X_28811), zc_28814}; call(PX_28754, undefined, t55777, uint32_t(2)); }); double rx_28820 = ({ double t55778 = (R3_28813 * num(f3_28752)); (t55778 / num(add(zc_28814, dz_28753))); });
(void)({ lo_28815; undefined; });
if (((((((num(y12_28817) - num(y2_28818)) < 0.7) || (rx_28820 < 1.6)) || less(x_28819, Value((num(get(box10_28759, NM(7), SITE(35018))) - (rx_28820 * 1.3))), 0)) || less(x_28819, add(right_28758, Value((rx_28820 * 1.3))), 1)) || less(y2_28818, Value((num(f3329(X_28811, Y_28748, N8_28744, dx_28746, i0_28743)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t55779 = l_28807; ({ const Value t55780[] = {listed({x_28819, Value((num(add(y12_28817, y2_28818)) / 2.0)), Value(rx_28820), Value(((num(y12_28817) - num(y2_28818)) / 2.0)), Value(((less(f3333(6.0, sd_28768, n3_28741, e_28809, i_28808), Value(0.62), 0) && (R3_28813 > (num(z_28742) * 0.03))) ? 1.0 : 0.0))})}; invoke(t55779, NM(2), SITE(35019), t55780, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_28807, SITE(35020)))) {
{
Value d_28824 = get(L3_28750, NM(263), SITE(35021));
(void)f3335(1.16, MISSING, MISSING, c2_28749, l_28807);
(void)({ const Value t55785 = ({ const Value t55781[] = {({ const Value t55782 = K_28740; ({ const Value t55783[] = {z_28742, ({ const Value t55784[] = {ground5_28770, G.WHITE22_2890, Value(0.16)}; call(mixc16_28757, undefined, t55784, uint32_t(3)); })}; invoke(t55782, NM(284), SITE(35022), t55783, uint32_t(2)); }); }), Value((0.55 * moon3_28764))}; call(css12_28756, undefined, t55781, uint32_t(2)); }); set(c2_28749, NM(25), t55785, SITE(35023)); t55785; });
(void)({ const Value t55786 = c2_28749; invoke(t55786, NM(161), SITE(35024), nullptr, uint32_t(0)); });
(void)f3335(1.0, MISSING, MISSING, c2_28749, l_28807);
(void)({ const Value t55792 = ({ const Value t55787[] = {({ const Value t55788[] = {({ const Value t55789 = K_28740; ({ const Value t55790[] = {z_28742, ground5_28770}; invoke(t55789, NM(284), SITE(35025), t55790, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t55791 = get(L3_28750, NM(450), SITE(35026)); truthy(t55791) ? t55791 : Value(0.0); })))) * num(d_28824))))}; call(mixc16_28757, undefined, t55788, uint32_t(3)); }), Value(moon3_28764)}; call(css12_28756, undefined, t55787, uint32_t(2)); }); set(c2_28749, NM(25), t55792, SITE(35027)); t55792; });
(void)({ const Value t55793 = c2_28749; invoke(t55793, NM(161), SITE(35028), nullptr, uint32_t(0)); });
(void)f3335(0.74, ((-num(element(sun_28772, 0.0))) * 0.22), 0.16, c2_28749, l_28807);
(void)({ const Value t55798 = ({ const Value t55794[] = {({ const Value t55795 = K_28740; ({ const Value t55796[] = {z_28742, ({ const Value t55797[] = {ground5_28770, G.BLACK19_2891, Value(0.16)}; call(mixc16_28757, undefined, t55797, uint32_t(3)); })}; invoke(t55795, NM(284), SITE(35029), t55796, uint32_t(2)); }); }), Value(moon3_28764)}; call(css12_28756, undefined, t55794, uint32_t(2)); }); set(c2_28749, NM(25), t55798, SITE(35030)); t55798; });
(void)({ const Value t55799 = c2_28749; invoke(t55799, NM(161), SITE(35031), nullptr, uint32_t(0)); });
if (less(cold3_28765, Value(0.02), 1)) {
{
(void)({ const Value t55800 = c2_28749; invoke(t55800, NM(159), SITE(35032), nullptr, uint32_t(0)); });
for (Walk t55801(l_28807); t55801.next();) { const Value t55802 = listOf(t55801.now()); Value x_28832 = element(t55802, 0.0); Value y_28833 = element(t55802, 1.0); Value rx_28834 = element(t55802, 2.0); Value ry_28835 = element(t55802, 3.0); Value ice_28836 = element(t55802, 4.0);
if (truthy(ice_28836)) {
{
(void)({ const Value t55803 = c2_28749; ({ const Value t55804[] = {Value(({ double t55805 = (num(x_28832) - ((num(element(sun_28772, 0.0)) * 0.3) * num(rx_28834))); (t55805 + (num(rx_28834) * 0.6)); })), add(y_28833, Value((0.24 * num(ry_28835))))}; invoke(t55803, NM(166), SITE(35033), t55804, uint32_t(2)); }); });
(void)({ const Value t55806 = c2_28749; ({ const Value t55807[] = {Value((num(x_28832) - ((num(element(sun_28772, 0.0)) * 0.3) * num(rx_28834)))), add(y_28833, Value((0.24 * num(ry_28835)))), Value((num(rx_28834) * 0.6)), Value((num(ry_28835) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t55806, NM(160), SITE(35034), t55807, uint32_t(7)); }); });
}
}
}
(void)({ const Value t55813 = ({ const Value t55808[] = {({ const Value t55809 = K_28740; ({ const Value t55810[] = {z_28742, ({ const Value t55811 = L3_28750; ({ const Value t55812[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t55811, NM(267), SITE(35035), t55812, uint32_t(1)); }); })}; invoke(t55809, NM(284), SITE(35036), t55810, uint32_t(2)); }); }), Value((0.62 * num(cold3_28765)))}; call(css12_28756, undefined, t55808, uint32_t(2)); }); set(c2_28749, NM(25), t55813, SITE(35037)); t55813; });
(void)({ const Value t55814 = c2_28749; invoke(t55814, NM(161), SITE(35038), nullptr, uint32_t(0)); });
}
}
(void)f3335(1.04, MISSING, MISSING, c2_28749, l_28807);
(void)({ const Value t55816 = ({ const Value t55815[] = {get(K_28740, NM(32), SITE(35039)), Value((0.34 * moon3_28764))}; call(css12_28756, undefined, t55815, uint32_t(2)); }); set(c2_28749, NM(158), t55816, SITE(35040)); t55816; });
(void)({ const double t55817 = 0.8; set(c2_28749, NM(162), Value(t55817), SITE(35041)); t55817; });
(void)({ const Value t55818 = c2_28749; invoke(t55818, NM(163), SITE(35042), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_28750, NM(263), SITE(35043)), Value(0.05), 1)) {
{
double g_28837 = (num(z_28742) * 0.085); const Value t55819 = listOf(f3332(g_28837, K_28740, PX_28754, z_28742, box10_28759, dz_28753, f3_28752, right_28758)); Value p0_28838 = element(t55819, 0.0); Value p1_28839 = element(t55819, 1.0); double S37_28840 = (less(element(sun_28772, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_28841 = Value(array()); Value pale2_28842 = Value(array());
{ Box* i_28844 = box(p0_28838);
for (bool t55820 = false;; t55820 = true) { if (t55820) { i_28844 = box(i_28844->v); (i_28844->v = Value((num(i_28844->v) + 1.0)));
 } if (!less(i_28844->v, p1_28839, 2)) break;
{ Box* e_28845 = box(Value(0.0));
for (bool t55821 = false;; t55821 = true) { if (t55821) { e_28845 = box(e_28845->v); (e_28845->v = Value((num(e_28845->v) + 1.0)));
 } if (!less(e_28845->v, Value(2.0), 0)) break;
{

if (less(f3336(0.0, sd_28768, n3_28741, e_28845, i_28844), Value(0.5), 1)) {
continue;
}
double X_28847 = (num(({ Value t55822 = i_28844->v; add(t55822, f3336(1.0, sd_28768, n3_28741, e_28845, i_28844)); })) * g_28837); Value zc_28848 = ({ const Value t55823[] = {add(z2_28769, Value(1.0)), Value((num(z_28742) - 1.0)), f3336(2.0, sd_28768, n3_28741, e_28845, i_28844)}; call(G.mix3_223, undefined, t55823, uint32_t(3)); }); double R3_28849 = (num(z_28742) * (0.003 + (0.009 * Jpow(num(f3336(3.0, sd_28768, n3_28741, e_28845, i_28844)), 2.0))));
if ((less(({ const Value t55824 = get(K_28740, NM(78), SITE(35044)); ({ const Value t55825[] = {Value(X_28847), zc_28848}; invoke(t55824, NM(306), SITE(35045), t55825, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t55826[] = {world_28751, Value(X_28847), zc_28848}; call(G.levelled_2677, undefined, t55826, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_28850 = ({ const Value t55827[] = {Value(X_28847), zc_28848}; call(PX_28754, undefined, t55827, uint32_t(2)); }); Value y_28851 = ({ const Value t55828[] = {({ const Value t55829 = get(K_28740, NM(78), SITE(35046)); ({ const Value t55830[] = {Value(X_28847), zc_28848}; invoke(t55829, NM(53), SITE(35047), t55830, uint32_t(2)); }); }), zc_28848}; call(PY_28755, undefined, t55828, uint32_t(2)); }); double rx_28852 = ({ double t55831 = (R3_28849 * num(f3_28752)); (t55831 / num(add(zc_28848, dz_28753))); });
if ((less(y_28851, add(f3329(X_28847, Y_28748, N8_28744, dx_28746, i0_28743), Value(1.5)), 0) || (rx_28852 < 0.8))) {
continue;
}
(void)({ const Value t55832 = dark5_28841; ({ const Value t55833[] = {x_28850, y_28851, Value(rx_28852)}; invoke(t55832, NM(2), SITE(35048), t55833, uint32_t(3)); }); });
(void)({ const Value t55834 = pale2_28842; ({ const Value t55835[] = {Value((num(x_28850) - ((S37_28840 * rx_28852) * 0.5))), add(y_28851, Value((rx_28852 * 0.16))), Value((rx_28852 * 0.8))}; invoke(t55834, NM(2), SITE(35049), t55835, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t55840 = ({ const Value t55836[] = {({ const Value t55837 = K_28740; ({ const Value t55838[] = {z_28742, ({ const Value t55839[] = {ground5_28770, G.WHITE22_2890, Value(0.13)}; call(mixc16_28757, undefined, t55839, uint32_t(3)); })}; invoke(t55837, NM(284), SITE(35050), t55838, uint32_t(2)); }); }), Value((0.8 * num(get(L3_28750, NM(263), SITE(35051)))))}; call(css12_28756, undefined, t55836, uint32_t(2)); }); set(c2_28749, NM(25), t55840, SITE(35052)); t55840; });
(void)f3337(pale2_28842, 0.2, c2_28749);
(void)({ const Value t55846 = ({ const Value t55841[] = {({ const Value t55842[] = {({ const Value t55843 = K_28740; ({ const Value t55844[] = {z_28742, ground5_28770}; invoke(t55843, NM(284), SITE(35053), t55844, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t55845 = get(L3_28750, NM(450), SITE(35054)); truthy(t55845) ? t55845 : Value(0.0); })))))}; call(mixc16_28757, undefined, t55842, uint32_t(3)); }), Value((0.75 * num(get(L3_28750, NM(263), SITE(35055)))))}; call(css12_28756, undefined, t55841, uint32_t(2)); }); set(c2_28749, NM(25), t55846, SITE(35056)); t55846; });
(void)f3337(dark5_28841, 0.15, c2_28749);
}
}
}
return undefined;
}
Value w3327(const Call& c) { (void)c;  return Value(f3327(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 94505
Value w3388(const Call& c) { (void)c;     Value q2_29221 = c[0]; 
return Value((truthy(get(q2_29221, NM(1552), SITE(35585))) ? 1.0 : 0.0));
}
// till2 94586
Value f3394(Value i_29275, Value j_29276, double g_29277, Value here3_29257, Value H22_29255, Value Y_29242, Value x02_29239, Value SP_29241) { Globals& G = *now_; 
if (!less(element(here3_29257, j_29276), Value(0.5), 1)) {
return null;
}
double a2_29278 = ({ Value t56743 = element(H22_29255, i_29275); (num(t56743) - num(element(Y_29242, i_29275))); }); double b_29279 = ({ Value t56744 = element(H22_29255, j_29276); (num(t56744) - num(element(Y_29242, j_29276))); }); Value t_29280 = ({ const Value t56745[] = {Value(((a2_29278 - g_29277) / ({ const double t56746 = (a2_29278 - b_29279); truthy(t56746) ? t56746 : 1.0; })))}; call(G.clamp4_222, undefined, t56745, uint32_t(1)); });
return listed({add(x02_29239, Value((num(({ const Value t56747[] = {i_29275, j_29276, t_29280}; call(G.mix3_223, undefined, t56747, uint32_t(3)); })) * num(SP_29241)))), ({ const Value t56748[] = {element(Y_29242, i_29275), element(Y_29242, j_29276), t_29280}; call(G.mix3_223, undefined, t56748, uint32_t(3)); }), ({ const Value t56749[] = {element(H22_29255, i_29275), element(H22_29255, j_29276), t_29280}; call(G.mix3_223, undefined, t56749, uint32_t(3)); })});
}
// skyline4 94995
Value f3430(Value K_29557, Value z_29558, Value i0_29559, Value N8_29560, Value x02_29561, Value dx_29562, Value SP_29563, Value Y_29564, Value key7_29565) { Globals& G = *now_; if (missing(key7_29565)) key7_29565 = TX(1783); 
const Value t57223 = K_29557; needObject(t57223); Value c2_29566 = get(t57223, NM(128), SITE(35934)); Value L3_29567 = get(t57223, NM(171), SITE(35935)); Value css12_29568 = get(t57223, NM(233), SITE(35936)); Value mixc16_29569 = get(t57223, NM(234), SITE(35937)); Value tone3_29570 = get(t57223, NM(284), SITE(35938)); Value world_29571 = get(t57223, NM(119), SITE(35939)); Value G16_29572 = element(G.GRID_3037, z_29558);
if (!truthy(G16_29572)) {
return undefined;
}
Value sd_29573 = get(world_29571, NM(106), SITE(35940)); double m3_29574 = ({ Value t57224 = get(K_29557, NM(181), SITE(35941)); (num(t57224) / num(add(z_29558, get(K_29557, NM(285), SITE(35942))))); }); Value air_29575 = ({ const Value t57225 = K_29557; ({ const Value t57226[] = {z_29558}; invoke(t57225, NM(292), SITE(35943), t57226, uint32_t(1)); }); }); double dim12_29576 = (0.06 + (0.5 * (1.0 - num(get(L3_29567, NM(263), SITE(35944)))))); double k_29577 = Jmax(0.35, (1.0 - num(air_29575))); double sun_29578 = std::sin(({ Value t57229 = get(get(get(K_29557, NM(321), SITE(35945)), NM(262), SITE(35946)), NM(327), SITE(35947)); (num(t57229) - (num(({ const Value t57227 = world_29571; ({ const Value t57228[] = {get(K_29557, NM(77), SITE(35948))}; invoke(t57227, NM(411), SITE(35949), t57228, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_29579 = ({ const Value t57230[] = {get(L3_29567, NM(262), SITE(35950)), Value(0.2), Value(0.4)}; call(G.ease_225, undefined, t57230, uint32_t(3)); });
double top2_29580 = (num(get(K_29557, NM(612), SITE(35951))) - 300.0); Value gl_29581 = ({ const Value t57231 = G.GLASS6_3036; ({ const Value t57232[] = {Value(function(w3431, "", 1, {c2_29566, Value(top2_29580), K_29557, mixc16_29569, tone3_29570, z_29558, L3_29567, Value(dim12_29576), css12_29568}, 2))}; invoke(t57231, NM(16), SITE(35952), t57232, uint32_t(1)); }); }); Value wall4_29582 = ({ const Value t57233 = G.BODY2_3035; ({ const Value t57234[] = {Value(function(w3432, "", 1, {css12_29568, mixc16_29569, tone3_29570, z_29558, L3_29567, Value(dim12_29576)}, 2))}; invoke(t57233, NM(16), SITE(35953), t57234, uint32_t(1)); }); }); Value side7_29583 = ({ const Value t57235 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t57236[] = {Value(function(w3433, "", 1, {css12_29568, mixc16_29569, tone3_29570, z_29558, L3_29567, Value(dim12_29576), shone_29579, Value(sun_29578)}, 2))}; invoke(t57235, NM(16), SITE(35954), t57236, uint32_t(1)); }); }); Value dark5_29584 = ({ const Value t57237[] = {({ const Value t57238[] = {({ const Value t57239[] = {z_29558, ({ const Value t57240 = L3_29567; ({ const Value t57241[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t57240, NM(267), SITE(35955), t57241, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57239, uint32_t(2)); }), get(L3_29567, NM(78), SITE(35956)), Value((dim12_29576 + 0.1))}; call(mixc16_29569, undefined, t57238, uint32_t(3)); })}; call(css12_29568, undefined, t57237, uint32_t(1)); }); Value beacon3_29585 = Value(array());
for (Walk t57242(({ const Value t57244 = element(f3422(K_29557, key7_29565), z_29558); truthy(t57244) ? t57244 : Value(array()); })); t57242.next();) { const Value t57243 = t57242.now(); needObject(t57243); Value r_29593 = get(t57243, NM(126), SITE(35957)); Value i_29594 = get(t57243, NM(110), SITE(35958)); Value X_29595 = get(t57243, NM(83), SITE(35959)); Value lk_29596 = get(t57243, NM(1641), SITE(35960)); Value w_29597 = get(t57243, NM(4), SITE(35961)); Value h4_29598 = get(t57243, NM(182), SITE(35962)); Value x_29599 = get(t57243, NM(7), SITE(35963)); Value W8_29600 = get(t57243, NM(770), SITE(35964)); Value H6_29601 = get(t57243, NM(200), SITE(35965)); Value y_29602 = get(t57243, NM(8), SITE(35966)); Value t_29603 = get(t57243, NM(122), SITE(35967)); Value glass3_29604 = get(t57243, NM(266), SITE(35968)); Value u_29605 = get(t57243, NM(853), SITE(35969)); Value kind3_29606 = get(t57243, NM(56), SITE(35970)); Value cw_29607 = get(t57243, NM(619), SITE(35971)); Value cr_29608 = get(t57243, NM(1642), SITE(35972)); Value form2_29609 = get(t57243, NM(381), SITE(35973)); Value low9_29610 = get(t57243, NM(450), SITE(35974));
{
if ((less(z_29558, Value(600.0), 0) && !truthy(get(get(K_29557, NM(121), SITE(35975)), NM(1342), SITE(35976))))) {
{
double D9_29616 = Jmin(num(w_29597), 20.0); Value l_29617 = (({ Value t57249 = add(x_29599, W8_29600); less(t57249, ({ const Value t57247 = K_29557; ({ const Value t57248[] = {get(K_29557, NM(77), SITE(35979)), z_29558}; invoke(t57247, NM(296), SITE(35980), t57248, uint32_t(2)); }); }), 0); }) ? add(x_29599, W8_29600) : (less(x_29599, ({ const Value t57245 = K_29557; ({ const Value t57246[] = {get(K_29557, NM(77), SITE(35977)), z_29558}; invoke(t57245, NM(296), SITE(35978), t57246, uint32_t(2)); }); }), 1) ? x_29599 : null));
if (!equal(l_29617, null)) {
{
Value x2_29618 = ({ const Value t57250 = K_29557; ({ const Value t57251[] = {add(X_29595, (equal(l_29617, x_29599) ? Value(0.0) : w_29597)), add(z_29558, Value(D9_29616))}; invoke(t57250, NM(296), SITE(35981), t57251, uint32_t(2)); }); }); double q2_29619 = ({ Value t57253 = add(z_29558, get(K_29557, NM(285), SITE(35982))); (num(t57253) / num(({ Value t57252 = add(z_29558, Value(D9_29616)); add(t57252, get(K_29557, NM(285), SITE(35983))); }))); }); Value y2_29620 = ({ Value t57254 = get(K_29557, NM(612), SITE(35984)); add(t57254, Value(((num(t_29603) - num(get(K_29557, NM(612), SITE(35985)))) * q2_29619))); });
(void)({ const Value t57255 = c2_29566; invoke(t57255, NM(159), SITE(35986), nullptr, uint32_t(0)); });
(void)({ const Value t57256 = c2_29566; ({ const Value t57257[] = {l_29617, t_29603}; invoke(t57256, NM(166), SITE(35987), t57257, uint32_t(2)); }); });
(void)({ const Value t57258 = c2_29566; ({ const Value t57259[] = {x2_29618, y2_29620}; invoke(t57258, NM(165), SITE(35988), t57259, uint32_t(2)); }); });
(void)({ const Value t57260 = c2_29566; ({ const Value t57261[] = {x2_29618, Value(Jmin(num(y_29602), num(add(low9_29610, Value(2.0)))))}; invoke(t57260, NM(165), SITE(35989), t57261, uint32_t(2)); }); });
(void)({ const Value t57262 = c2_29566; ({ const Value t57263[] = {l_29617, Value(Jmin(num(y_29602), num(add(low9_29610, Value(2.0)))))}; invoke(t57262, NM(165), SITE(35990), t57263, uint32_t(2)); }); });
(void)({ const Value t57264 = c2_29566; invoke(t57264, NM(164), SITE(35991), nullptr, uint32_t(0)); });
(void)({ const Value t57265 = element(element(side7_29583, (equal(l_29617, x_29599) ? 0.0 : 1.0)), u_29605); set(c2_29566, NM(25), t57265, SITE(35992)); t57265; });
(void)({ const Value t57266[] = {Value(Jmin(num(l_29617), num(x2_29618))), Value(Jmin(num(t_29603), num(y2_29620))), Value(Jmax(num(l_29617), num(x2_29618))), y_29602, Value(function(w3435, "", 0, {c2_29566}, 2))}; call(G.partOf_439, undefined, t57266, uint32_t(5)); });
}
}
}
}
(void)({ const Value t57267 = (truthy(glass3_29604) ? element(gl_29581, Jmod(num(u_29605), 4.0)) : element(wall4_29582, u_29605)); set(c2_29566, NM(25), t57267, SITE(35993)); t57267; });
(void)({ const Value t57268 = c2_29566; invoke(t57268, NM(159), SITE(35994), nullptr, uint32_t(0)); });
Value a2_29611 = x_29599; Value b_29612 = W8_29600; Value tt_29613 = t_29603;
double foot8_29614 = Jmin(num(y_29602), num(add(low9_29610, Value(2.0)))); double Hs_29615 = (foot8_29614 - num(t_29603));
if (less(form2_29609, Value(0.2), 0)) {
{
(void)({ const Value t57269 = c2_29566; ({ const Value t57270[] = {x_29599, Value(foot8_29614)}; invoke(t57269, NM(166), SITE(35995), t57270, uint32_t(2)); }); });
(void)({ const Value t57271 = c2_29566; ({ const Value t57272[] = {x_29599, add(t_29603, Value((10.0 * m3_29574)))}; invoke(t57271, NM(165), SITE(35996), t57272, uint32_t(2)); }); });
(void)({ const Value t57273 = c2_29566; ({ const Value t57274[] = {add(x_29599, Value((num(W8_29600) * 0.4))), t_29603}; invoke(t57273, NM(165), SITE(35997), t57274, uint32_t(2)); }); });
(void)({ const Value t57275 = c2_29566; ({ const Value t57276[] = {add(x_29599, W8_29600), t_29603}; invoke(t57275, NM(165), SITE(35998), t57276, uint32_t(2)); }); });
(void)({ const Value t57277 = c2_29566; ({ const Value t57278[] = {add(x_29599, W8_29600), Value(foot8_29614)}; invoke(t57277, NM(165), SITE(35999), t57278, uint32_t(2)); }); });
(void)({ const Value t57279 = c2_29566; invoke(t57279, NM(164), SITE(36000), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_29609, Value(0.42), 0)) {
{
(void)({ const Value t57280 = c2_29566; ({ const Value t57281[] = {x_29599, add(t_29603, Value((num(H6_29601) * 0.3))), W8_29600, Value(Jmax(0.0, (Hs_29615 - (num(H6_29601) * 0.3))))}; invoke(t57280, NM(214), SITE(36001), t57281, uint32_t(4)); }); });
(void)({ const Value t57282 = c2_29566; ({ const Value t57283[] = {add(x_29599, Value((num(W8_29600) * 0.14))), t_29603, Value((num(W8_29600) * 0.72)), Value((num(H6_29601) * 0.32))}; invoke(t57282, NM(214), SITE(36002), t57283, uint32_t(4)); }); });
}
} else {
if (less(form2_29609, Value(0.56), 0)) {
{
double R3_29621 = (num(W8_29600) * 0.3);
(void)({ const Value t57284 = c2_29566; ({ const Value t57285[] = {x_29599, Value(foot8_29614)}; invoke(t57284, NM(166), SITE(36003), t57285, uint32_t(2)); }); });
(void)({ const Value t57286 = c2_29566; ({ const Value t57287[] = {x_29599, add(t_29603, Value(R3_29621))}; invoke(t57286, NM(165), SITE(36004), t57287, uint32_t(2)); }); });
(void)({ const Value t57288 = c2_29566; ({ const Value t57289[] = {x_29599, t_29603, add(x_29599, Value(R3_29621)), t_29603}; invoke(t57288, NM(212), SITE(36005), t57289, uint32_t(4)); }); });
(void)({ const Value t57290 = c2_29566; ({ const Value t57291[] = {Value((num(add(x_29599, W8_29600)) - R3_29621)), t_29603}; invoke(t57290, NM(165), SITE(36006), t57291, uint32_t(2)); }); });
(void)({ const Value t57292 = c2_29566; ({ const Value t57293[] = {add(x_29599, W8_29600), t_29603, add(x_29599, W8_29600), add(t_29603, Value(R3_29621))}; invoke(t57292, NM(212), SITE(36007), t57293, uint32_t(4)); }); });
(void)({ const Value t57294 = c2_29566; ({ const Value t57295[] = {add(x_29599, W8_29600), Value(foot8_29614)}; invoke(t57294, NM(165), SITE(36008), t57295, uint32_t(2)); }); });
(void)({ const Value t57296 = c2_29566; invoke(t57296, NM(164), SITE(36009), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t57297 = c2_29566; ({ const Value t57298[] = {x_29599, t_29603, W8_29600, Value(Jmax(1.0, Hs_29615))}; invoke(t57297, NM(214), SITE(36010), t57298, uint32_t(4)); }); });
}
}
}
if ((less(z_29558, Value(400.0), 1) || less(get(L3_29567, NM(203), SITE(36011)), Value(0.6), 1))) {
(void)({ const Value t57299[] = {Value(function(w3436, "", 0, {c2_29566}, 2))}; call(G.plain_440, undefined, t57299, uint32_t(1)); });
} else {
(void)({ const Value t57300[] = {x_29599, t_29603, add(x_29599, W8_29600), y_29602, Value(function(w3437, "", 0, {c2_29566}, 2))}; call(G.partOf_439, undefined, t57300, uint32_t(5)); });
}
if ((less(form2_29609, Value(0.42), 0) && less(form2_29609, Value(0.2), 3))) {
{
(void)(a2_29611 = add(x_29599, Value((num(W8_29600) * 0.14))));
(void)(b_29612 = Value((num(W8_29600) * 0.72)));
(void)(tt_29613 = t_29603);
}
}
(void)({ const Value t57301[] = {K_29557, kind3_29606, a2_29611, add(tt_29613, Value((2.0 * m3_29574))), b_29612, Value((({ double t57302 = (num(low9_29610) - num(tt_29613)); Jmin(t57302, (num(H6_29601) * ((less(form2_29609, Value(0.42), 0) && less(form2_29609, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_29574))), cw_29607, cr_29608, Value(({ double t57303 = ((truthy(glass3_29604) ? 0.85 : 0.75) * k_29577); (t57303 * (0.12 + (0.88 * num(get(L3_29567, NM(263), SITE(36012)))))); })), i_29594}; call(G.cover2_3031, undefined, t57301, uint32_t(10)); });
if ((less(form2_29609, Value(0.42), 0) && less(form2_29609, Value(0.2), 3))) {
(void)({ const Value t57304[] = {K_29557, kind3_29606, x_29599, add(t_29603, Value((num(H6_29601) * 0.3))), W8_29600, Value(({ double t57306 = ({ double t57305 = (num(low9_29610) - num(t_29603)); (t57305 - (num(H6_29601) * 0.3)); }); Jmin(t57306, (num(H6_29601) * 0.7)); })), cw_29607, cr_29608, Value(((0.8 * k_29577) * (0.12 + (0.88 * num(get(L3_29567, NM(263), SITE(36013))))))), add(i_29594, Value(1.0))}; call(G.cover2_3031, undefined, t57304, uint32_t(10)); });
}
(void)({ const Value t57307[] = {K_29557, a2_29611, add(tt_29613, Value((3.0 * m3_29574))), b_29612, Value(((num(low9_29610) - num(tt_29613)) - (3.0 * m3_29574))), cw_29607, cr_29608, add(Value((num(i_29594) * 7.0)), z_29558), Value((k_29577 * (truthy(glass3_29604) ? 0.9 : 0.8)))}; call(G.nightly_3034, undefined, t57307, uint32_t(9)); });
if ((m3_29574 > 0.8)) {
{
Value q2_29622 = ({ const Value t57308[] = {Value(8.0)}; call(r_29593, undefined, t57308, uint32_t(1)); });
if (less(q2_29622, Value(0.5), 0)) {
{
(void)({ const Value t57309 = dark5_29584; set(c2_29566, NM(25), t57309, SITE(36014)); t57309; });
(void)({ const Value t57310 = c2_29566; ({ const Value t57311[] = {add(x_29599, Value((num(W8_29600) * (0.2 + (0.3 * num(({ const Value t57312[] = {Value(9.0)}; call(r_29593, undefined, t57312, uint32_t(1)); }))))))), Value((num(t_29603) - (3.0 * m3_29574))), Value((num(W8_29600) * 0.3)), Value(((3.0 * m3_29574) + 0.5))}; invoke(t57310, NM(44), SITE(36015), t57311, uint32_t(4)); }); });
}
} else {
if ((less(q2_29622, Value(0.62), 0) && less(h4_29598, Value(60.0), 1))) {
{
(void)({ const Value t57313 = c2_29566; invoke(t57313, NM(159), SITE(36016), nullptr, uint32_t(0)); });
(void)({ const Value t57314 = c2_29566; ({ const Value t57315[] = {add(x_29599, Value((num(W8_29600) * 0.5))), t_29603}; invoke(t57314, NM(166), SITE(36017), t57315, uint32_t(2)); }); });
(void)({ const Value t57316 = c2_29566; ({ const Value t57317[] = {add(x_29599, Value((num(W8_29600) * 0.5))), Value((num(t_29603) - (13.0 * m3_29574)))}; invoke(t57316, NM(165), SITE(36018), t57317, uint32_t(2)); }); });
(void)({ const Value t57318 = c2_29566; ({ const Value t57319[] = {Value((num(add(x_29599, Value((num(W8_29600) * 0.5)))) - (4.0 * m3_29574))), Value((num(t_29603) - (10.0 * m3_29574)))}; invoke(t57318, NM(166), SITE(36019), t57319, uint32_t(2)); }); });
(void)({ const Value t57320 = c2_29566; ({ const Value t57321[] = {add(add(x_29599, Value((num(W8_29600) * 0.5))), Value((13.0 * m3_29574))), Value((num(t_29603) - (17.0 * m3_29574)))}; invoke(t57320, NM(165), SITE(36020), t57321, uint32_t(2)); }); });
(void)({ const Value t57327 = ({ const Value t57322[] = {({ const Value t57323[] = {({ const Value t57324[] = {z_29558, ({ const Value t57325 = L3_29567; ({ const Value t57326[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t57325, NM(267), SITE(36021), t57326, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57324, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36022)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57323, uint32_t(3)); })}; call(css12_29568, undefined, t57322, uint32_t(1)); }); set(c2_29566, NM(158), t57327, SITE(36023)); t57327; });
(void)({ const double t57328 = Jmax(0.8, (0.5 * m3_29574)); set(c2_29566, NM(162), Value(t57328), SITE(36024)); t57328; });
(void)({ const Value t57329 = c2_29566; invoke(t57329, NM(163), SITE(36025), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_29598, Value(60.0), 0) && ({ Value t57331 = ({ const Value t57330[] = {Value(10.0)}; call(r_29593, undefined, t57330, uint32_t(1)); }); less(t57331, Value((equal(lk_29596, TX(1911)) ? 0.7 : 0.34)), 0); })) && (m3_29574 > 1.5))) {
{
Value col_29623 = ({ const Value t57332[] = {({ const Value t57333 = G.BAND_2952; ({ const Value t57334[] = {Value(0.0), Value(8.0)}; invoke(t57333, NM(211), SITE(36026), t57334, uint32_t(2)); }); }), ({ const Value t57335[] = {Value(11.0)}; call(r_29593, undefined, t57335, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t57332, uint32_t(2)); }); Value P14_29624 = ({ const Value t57336[] = {K_29557, x_29599, t_29603, Value(m3_29574)}; call(G.pen6_2956, undefined, t57336, uint32_t(4)); });
(void)({ const Value t57337[] = {K_29557, P14_29624, Value((num(w_29597) * 0.12)), Value(0.8), Value((num(w_29597) * 0.76)), Value(4.6), ({ const Value t57338[] = {({ Arr* t57339 = array(5); spread(t57339, get(G.WORD_2962, NM(1643), SITE(36027))); spread(t57339, ({ const Value t57340 = get(G.WORD_2962, NM(1644), SITE(36028)); ({ const Value t57341[] = {Value(0.0), Value(1.0)}; invoke(t57340, NM(211), SITE(36029), t57341, uint32_t(2)); }); })); t57339->push(TX(2214)); t57339->push(TX(2215)); t57339->push(TX(2216)); Value{t57339}; }), ({ const Value t57342[] = {Value(12.0)}; call(r_29593, undefined, t57342, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t57338, uint32_t(2)); }), (less(({ const Value t57343[] = {Value(13.0)}; call(r_29593, undefined, t57343, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_29623), made(SHAPE(527), {({ const Value t57344[] = {K_29557}; call(G.signOn_3021, undefined, t57344, uint32_t(1)); }), (less(({ const Value t57345[] = {Value(13.0)}; call(r_29593, undefined, t57345, uint32_t(1)); }), Value(0.4), 0) ? col_29623 : null), Value(false)})}; call(G.plate3_2971, undefined, t57337, uint32_t(9)); });
}
}
}
}
if ((less(h4_29598, Value(62.0), 1) && less(({ const Value t57346[] = {K_29557}; call(G.eve3_2965, undefined, t57346, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t57347 = beacon3_29585; ({ const Value t57348[] = {add(x_29599, Value((num(W8_29600) * 0.06))), t_29603, add(x_29599, Value((num(W8_29600) * 0.94))), t_29603}; invoke(t57347, NM(2), SITE(36030), t57348, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_29585, SITE(36031)))) {
{
double a2_29625 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_29557, NM(123), SITE(36032))) * 2.1)), z_29558))), 2.0))); Value q2_29626 = ({ const Value t57349[] = {Value((1.5 * m3_29574)), Value(0.7), Value(2.2)}; call(G.clamp4_222, undefined, t57349, uint32_t(3)); });
(void)({ const Value t57350 = c2_29566; invoke(t57350, NM(159), SITE(36033), nullptr, uint32_t(0)); });
{ double i_29627 = 0.0;
for (; ({ double t57352 = i_29627; less(Value(t57352), lengthOf(beacon3_29585, SITE(36034)), 0); }); (void)(i_29627 = (i_29627 + 2.0))) {
(void)({ const Value t57353 = c2_29566; ({ const Value t57354[] = {Value(({ Value t57355 = element(beacon3_29585, i_29627); (num(t57355) - (num(q2_29626) / 2.0)); })), Value((num(element(beacon3_29585, (i_29627 + 1.0))) - num(q2_29626))), q2_29626, q2_29626}; invoke(t57353, NM(214), SITE(36035), t57354, uint32_t(4)); }); });
} }
(void)({ const Value t57358 = ({ const Value t57356[] = {G.RED15_2949, Value((num(({ const Value t57357[] = {K_29557}; call(G.eve3_2965, undefined, t57357, uint32_t(1)); })) * a2_29625))}; call(css12_29568, undefined, t57356, uint32_t(2)); }); set(c2_29566, NM(25), t57358, SITE(36036)); t57358; });
(void)({ const Value t57359 = c2_29566; invoke(t57359, NM(161), SITE(36037), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// oldshop_ 95400
Value f3476(Value K_29893, Value P14_29894, Value a2_29895, Value w_29896, Value s2_29897, Value X_29898) { Globals& G = *now_; 
const Value t58140 = K_29893; needObject(t58140); Value L3_29899 = get(t58140, NM(171), SITE(36366)); Value f3_29900 = ({ const Value t58141[] = {K_29893}; call(G.near6_2238, undefined, t58141, uint32_t(1)); }); bool two7_29902 = less(f3477(1.0, s2_29897), Value(0.75), 0); double y_29903 = (two7_29902 ? 5.6 : 3.1); Value wood4_29904 = ({ const Value t58142[] = {({ Value t58143 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t58143, double(i32((num(f3477(2.0, s2_29897)) * 3.0)) | i32(0.0))); })}; call(f3_29900, undefined, t58142, uint32_t(1)); }); Value tile_29905 = ({ const Value t58144[] = {({ Value t58145 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t58145, double(i32((num(f3477(3.0, s2_29897)) * 3.0)) | i32(0.0))); })}; call(f3_29900, undefined, t58144, uint32_t(1)); });
(void)({ const Value t58146 = P14_29894; ({ const Value t58147[] = {add(a2_29895, Value(0.2)), Value(0.0), Value((num(w_29896) - 0.4)), Value(y_29903), ({ const Value t58148[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_29900, undefined, t58148, uint32_t(1)); })}; invoke(t58146, NM(82), SITE(36367), t58147, uint32_t(5)); }); });
(void)({ const Value t58149 = P14_29894; ({ const Value t58150[] = {add(a2_29895, Value(0.2)), Value(0.0), Value((num(w_29896) - 0.4)), Value(0.5), wood4_29904}; invoke(t58149, NM(82), SITE(36368), t58150, uint32_t(5)); }); });
(void)({ Value t58151 = add(a2_29895, Value(0.3)); double t58152 = (num(w_29896) - 0.6); f3446(K_29893, P14_29894, t58151, t58152, 2.9, s2_29897, X_29898, made(SHAPE(149), {Value((num(f3477(4.0, s2_29897)) * 0.8))})); });
if (two7_29902) {
{
(void)({ const Value t58153 = P14_29894; ({ const Value t58154[] = {listed({listed({Value((num(a2_29895) - 0.2)), Value(2.95)}), listed({add(a2_29895, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_29895, w_29896)) - 0.3)), Value(3.6)}), listed({add(add(a2_29895, w_29896), Value(0.2)), Value(2.95)})}), tile_29905}; invoke(t58153, NM(245), SITE(36369), t58154, uint32_t(2)); }); });
(void)({ const Value t58155 = P14_29894; ({ const Value t58156[] = {add(a2_29895, Value(0.8)), Value(4.0), Value((num(w_29896) - 1.6)), Value(1.2), ({ const Value t58157 = K_29893; ({ const Value t58158[] = {({ const Value t58159 = K_29893; ({ const Value t58160[] = {({ const Value t58161 = L3_29899; ({ const Value t58162[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t58161, NM(267), SITE(36370), t58162, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t58163[] = {K_29893, f3477(5.0, s2_29897), Value(0.3)}; call(G.windows2_2966, undefined, t58163, uint32_t(3)); }))))}; invoke(t58159, NM(234), SITE(36371), t58160, uint32_t(3)); }); })}; invoke(t58157, NM(233), SITE(36372), t58158, uint32_t(1)); }); })}; invoke(t58155, NM(82), SITE(36373), t58156, uint32_t(5)); }); });
(void)({ const Value t58164 = P14_29894; ({ const Value t58165[] = {({ Arr* t58166 = array(1); spread(t58166, ({ const Value t58167 = global(NM(154), SITE(36374)); ({ const Value t58168[] = {made(SHAPE(11), {Value(Jmax(4.0, double(i32((num(w_29896) * 1.6)) | i32(0.0))))}), Value(function(w3478, "", 3, {a2_29895, w_29896}, 2))}; invoke(t58167, NM(100), SITE(36375), t58168, uint32_t(2)); }); })); Value{t58166}; }), wood4_29904, Value(1.0)}; invoke(t58164, NM(246), SITE(36376), t58165, uint32_t(3)); }); });
}
}
(void)({ const Value t58169[] = {K_29893, P14_29894, add(a2_29895, Value((num(w_29896) / 2.0))), Value((num(w_29896) - 0.4)), Value(y_29903), Value((two7_29902 ? 2.0 : 1.9)), tile_29905, made(SHAPE(537), {(less(f3477(6.0, s2_29897), Value(0.4), 0) ? TX(163) : TX(158)), Value(0.7), Value(0.5)})}; call(G.roof2_2974, undefined, t58169, uint32_t(8)); });
return undefined;
}
Value w3476(const Call& c) { (void)c;  return Value(f3476(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r 95557
Value f3488(double n3_29978, Value s2_29966) { Globals& G = *now_; 
return ({ const Value t58414[] = {s2_29966, Value(n3_29978), Value(41.0)}; call(G.hash_226, undefined, t58414, uint32_t(3)); });
}
// at14 95888
Value f3525(Value X_30245, Value z_30246, Value h5_30247, Value PX_30218, Value PY_30219, Value world_30220) { 
return listed({({ const Value t59086[] = {X_30245, z_30246}; call(PX_30218, undefined, t59086, uint32_t(2)); }), ({ const Value t59087[] = {add(f3524(X_30245, world_30220), h5_30247), z_30246}; call(PY_30219, undefined, t59087, uint32_t(2)); })});
}
// function 100950
Value w3661(const Call& c) { (void)c;     Value q2_31318 = c[0]; 
return ({ const Value t61947 = get(q2_31318, NM(898), SITE(38194)); truthy(t61947) ? t61947 : Value(0.0); });
}
// function 101011
Value w3677(const Call& c) { (void)c;     Value v2_31419 = c[0]; 
return Value((num(v2_31419) * 1.14));
}
// spot6 101029
Value f3680(Value X_31450, Value z_31451, Value sc_31440, Value out10_31442, Value side7_31448) { 
Value p_31452 = ({ const Value t62125 = sc_31440; ({ const Value t62126[] = {X_31450, out10_31442}; invoke(t62125, NM(173), SITE(38297), t62126, uint32_t(2)); }); }); double o_31453 = (num(side7_31448) * (less(side7_31448, Value(0.0), 0) ? (num(z_31451) - 30.0) : (num(add(get(p_31452, NM(1666), SITE(38298)), z_31451)) - 47.5))); double b_31454 = std::fabs(o_31453);
if (less(Value(b_31454), add((less(side7_31448, Value(0.0), 0) ? get(p_31452, NM(1665), SITE(38299)) : get(p_31452, NM(1666), SITE(38300))), Value(2.0)), 0)) {
return null;
}
double q2_31455 = (num(side7_31448) * b_31454); Value e_31456 = Value(function(w3681, "e", 2, {p_31452, Value(q2_31455), out10_31442}, 2));
return made(SHAPE(571), {p_31452, ({ const Value t62127 = sc_31440; ({ const Value t62128[] = {p_31452, side7_31448, Value(b_31454), X_31450}; invoke(t62127, NM(1166), SITE(38301), t62128, uint32_t(4)); }); }), e_31456});
}
// function 101358
Value w3708(const Call& c) { (void)c;   const Value lo_31648 = c.fn->held_()[0];  Value p2_31677 = c[0]; 
return Value((f3699(p2_31677) + 0.45));
}
// mouths 101835
Value f3714(Value sc_31732, Value L3_31733, Value out10_31734) { Globals& G = *now_; 
Value w_31735 = get(sc_31732, NM(4), SITE(38482));
for (Walk t62504(({ const Value t62505[] = {w_31735, ({ Value t62506 = get(out10_31734, NM(77), SITE(38483)); add(t62506, Value((num(get(out10_31734, NM(58), SITE(38484))) / 2.0))); })}; call(G.near9_3258, undefined, t62505, uint32_t(2)); })); t62504.next();) { Value t_31736 = t62504.now();
for (Walk t62507(listed({listed({get(t_31736, NM(77), SITE(38485)), Value(1.0)}), listed({get(t_31736, NM(75), SITE(38486)), Value((-1.0))})})); t62507.next();) { const Value t62508 = listOf(t62507.now()); Value m3_31737 = element(t62508, 0.0); Value dir_31738 = element(t62508, 1.0);
if ((less(m3_31737, get(out10_31734, NM(77), SITE(38487)), 3) && less(m3_31737, ({ Value t62509 = get(out10_31734, NM(77), SITE(38488)); add(t62509, get(out10_31734, NM(58), SITE(38489))); }), 0))) {
(void)f3715(sc_31732, L3_31733, out10_31734, t_31736, m3_31737, dir_31738);
}
}
}
return undefined;
}
// lit6 101973
Value f3736(Value c2_31936, Value tint4_31899) { 
return listed({Value(({ Value t63271 = element(c2_31936, 0.0); (num(t63271) * num(element(tint4_31899, 0.0))); })), Value(({ Value t63272 = element(c2_31936, 1.0); (num(t63272) * num(element(tint4_31899, 1.0))); })), Value(({ Value t63273 = element(c2_31936, 2.0); (num(t63273) * num(element(tint4_31899, 2.0))); }))});
}
// function 102098
Value w3753(const Call& c) { (void)c;     Value u_32071 = c[0]; 
return u_32071;
}
// function 102414
Value w3792(const Call& c) { (void)c;     Value t_32417 = c[0]; 
return get(t_32417, NM(182), SITE(39014));
}
// steps2 107257
Value f3937(Value s2_33480) { Globals& G = *now_; 
if (truthy(({ const Value t65484 = ({ const Value t65483 = get(s2_33480, NM(1718), SITE(40184)); !truthy(t65483) ? t65483 : Value(equal(get(s2_33480, NM(56), SITE(40185)), TX(2416))); }); !truthy(t65484) ? t65484 : Value(less(get(s2_33480, NM(862), SITE(40186)), Value(3.0), 1)); }))) {
{
double m4_33491 = (num(({ Value t65485 = get(s2_33480, NM(222), SITE(40187)); add(t65485, get(s2_33480, NM(223), SITE(40188))); })) / 2.0); Value a3_33492 = add(get(s2_33480, NM(222), SITE(40189)), Value(0.06)); double b2_33493 = (num(get(s2_33480, NM(223), SITE(40190))) - 0.06);
double y2_33494 = (num(get(s2_33480, NM(225), SITE(40191))) - 0.5);
for (Walk t65486(get(s2_33480, NM(221), SITE(40192))); t65486.next();) { const Value t65487 = listOf(t65486.now()); Value x_33496 = element(t65487, 0.0); Value v_33497 = element(t65487, 1.0);
{
double e_33498 = ({ double t65488 = (num(x_33496) - num(a3_33492)); Jmin(t65488, (b2_33493 - num(x_33496))); });
if (((e_33498 > 0.3) && (e_33498 < ((m4_33491 - num(a3_33492)) - 0.2)))) {
(void)(y2_33494 = ({ double t65492 = y2_33494; Jmin(t65492, num(({ Value t65491 = get(s2_33480, NM(224), SITE(40193)); add(t65491, Value((({ double t65490 = Jmax(0.1, ({ double t65489 = (num(v_33497) - 0.12); (t65489 - num(get(s2_33480, NM(224), SITE(40194)))); })); (t65490 * (m4_33491 - num(a3_33492))); }) / e_33498))); }))); }));
}
}
}
if (({ double t65493 = y2_33494; less(Value(t65493), add(get(s2_33480, NM(224), SITE(40195)), Value(0.5)), 0); })) {
return null;
}
Value D10_33495 = get(s2_33480, NM(862), SITE(40196));
(void)({ const double t65494 = 0.45; set(s2_33480, NM(862), Value(t65494), SITE(40197)); t65494; });
(void)({ const double t65495 = 1.0; set(s2_33480, NM(344), Value(t65495), SITE(40198)); t65495; });
return ({ Obj* t65496 = object(15); copyInto(t65496, s2_33480); t65496->put(NM(221), listed({listed({a3_33492, get(s2_33480, NM(224), SITE(40199))}), listed({Value(b2_33493), get(s2_33480, NM(224), SITE(40200))}), listed({Value(m4_33491), Value(y2_33494)})})); t65496->put(NM(222), a3_33492); t65496->put(NM(223), Value(b2_33493)); t65496->put(NM(225), Value(y2_33494)); t65496->put(NM(182), Value(({ double t65497 = y2_33494; (t65497 - num(get(s2_33480, NM(224), SITE(40201)))); }))); t65496->put(NM(13), Value(0.0)); t65496->put(NM(450), Value((b2_33493 - num(a3_33492)))); t65496->put(NM(96), add(get(s2_33480, NM(96), SITE(40202)), Value(0.3))); t65496->put(NM(862), Value((num(D10_33495) - 0.3))); t65496->put(NM(115), Value((num(get(s2_33480, NM(115), SITE(40203))) - 0.5))); t65496->put(NM(1720), Value(1.0)); t65496->put(NM(344), Value(0.0)); t65496->put(NM(1718), Value(0.0)); t65496->put(NM(254), Value(array())); Value{t65496}; });
}
}
if (truthy(({ const Value t65506 = ({ const Value t65505 = ({ const Value t65504 = ({ const Value t65503 = ({ const Value t65502 = ({ const Value t65500 = ({ const Value t65499 = ({ const bool t65498 = !equal(get(s2_33480, NM(56), SITE(40204)), TX(2416)); t65498 ? Value(t65498) : get(s2_33480, NM(249), SITE(40205)); }); truthy(t65499) ? t65499 : get(s2_33480, NM(1169), SITE(40206)); }); truthy(t65500) ? t65500 : Value(equal(get(s2_33480, NM(1714), SITE(40207)), TX(2414))); }); truthy(t65502) ? t65502 : Value(({ Value t65501 = get(s2_33480, NM(13), SITE(40208)); less(t65501, Value((0.5 * num(get(s2_33480, NM(450), SITE(40209))))), 1); })); }); truthy(t65503) ? t65503 : Value(less(lengthOf(get(s2_33480, NM(221), SITE(40210)), SITE(40211)), Value(8.0), 0)); }); truthy(t65504) ? t65504 : Value(less(get(s2_33480, NM(4), SITE(40212)), Value(3.0), 0)); }); truthy(t65505) ? t65505 : Value(less(get(s2_33480, NM(4), SITE(40213)), Value(30.0), 1)); }); truthy(t65506) ? t65506 : Value(less(get(s2_33480, NM(862), SITE(40214)), Value(3.0), 0)); }))) {
return null;
}
Value p_33481 = ({ const Value t65507[] = {get(s2_33480, NM(221), SITE(40215))}; call(G.ccw_3420, undefined, t65507, uint32_t(1)); });
double n3_33482 = 0.0;
{ double i_33499 = 0.0;
for (; ({ double t65509 = i_33499; less(Value(t65509), lengthOf(p_33481, SITE(40216)), 0); }); (i_33499 = (i_33499 + 1.0))) {
{
Value a3_33500 = element(p_33481, i_33499); Value b2_33501 = element(p_33481, ({ double t65510 = (i_33499 + 1.0); Jmod(t65510, num(lengthOf(p_33481, SITE(40217)))); }));
if (((less(({ const Value t65511[] = {Value(({ Value t65512 = element(a3_33500, 1.0); (num(t65512) - num(element(b2_33501, 1.0))); }))}; call(G.abs10_3404, undefined, t65511, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t65513[] = {Value(({ Value t65514 = element(a3_33500, 0.0); (num(t65514) - num(element(b2_33501, 0.0))); }))}; call(G.abs10_3404, undefined, t65513, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t65515 = element(a3_33500, 1.0); less(t65515, add(get(s2_33480, NM(224), SITE(40218)), Value(0.1)), 1); }))) {
(n3_33482 = (n3_33482 + 1.0));
}
}
} }
if ((n3_33482 < 4.0)) {
return null;
}
double ya_33483 = (-1000000000.0); double yb_33484 = (-1000000000.0);
for (Walk t65516(p_33481); t65516.next();) { Value q2_33502 = t65516.now();
{
if (less(({ const Value t65517[] = {Value(({ Value t65518 = element(q2_33502, 0.0); (num(t65518) - num(get(s2_33480, NM(222), SITE(40219)))); }))}; call(G.abs10_3404, undefined, t65517, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_33483 = ({ double t65519 = ya_33483; Jmax(t65519, num(element(q2_33502, 1.0))); }));
}
if (less(({ const Value t65520[] = {Value(({ Value t65521 = element(q2_33502, 0.0); (num(t65521) - num(get(s2_33480, NM(223), SITE(40220)))); }))}; call(G.abs10_3404, undefined, t65520, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_33484 = ({ double t65522 = yb_33484; Jmax(t65522, num(element(q2_33502, 1.0))); }));
}
}
}
double y_33485 = (({ double t65523 = ya_33483; Jmin(t65523, yb_33484); }) - 0.25); double m3_33486 = (num(({ Value t65524 = get(s2_33480, NM(222), SITE(40221)); add(t65524, get(s2_33480, NM(223), SITE(40222))); })) / 2.0); Value a2_33487 = add(get(s2_33480, NM(222), SITE(40223)), Value(0.06)); double b_33488 = (num(get(s2_33480, NM(223), SITE(40224))) - 0.06);
if ((less(Value(y_33485), add(get(s2_33480, NM(224), SITE(40225)), Value(0.05)), 0) || (y_33485 > (num(get(s2_33480, NM(225), SITE(40226))) - 1.0)))) {
return null;
}
Value D9_33489 = get(s2_33480, NM(862), SITE(40227));
(void)({ const double t65525 = 0.5; set(s2_33480, NM(862), Value(t65525), SITE(40228)); t65525; });
(void)({ const double t65526 = 1.0; set(s2_33480, NM(344), Value(t65526), SITE(40229)); t65526; });
Value h4_33490 = ({ Obj* t65527 = object(10); copyInto(t65527, s2_33480); t65527->put(NM(221), listed({listed({a2_33487, get(s2_33480, NM(224), SITE(40230))}), listed({Value(b_33488), get(s2_33480, NM(224), SITE(40231))}), listed({Value(b_33488), Value(y_33485)}), listed({Value(m3_33486), Value((num(get(s2_33480, NM(225), SITE(40232))) - 0.55))}), listed({a2_33487, Value(y_33485)})})); t65527->put(NM(222), a2_33487); t65527->put(NM(223), Value(b_33488)); t65527->put(NM(225), Value((num(get(s2_33480, NM(225), SITE(40233))) - 0.55))); t65527->put(NM(96), add(get(s2_33480, NM(96), SITE(40234)), Value(0.3))); t65527->put(NM(862), Value((num(D9_33489) - 0.3))); t65527->put(NM(115), Value((num(get(s2_33480, NM(115), SITE(40235))) - 0.5))); t65527->put(NM(1720), Value(1.0)); t65527->put(NM(344), Value(0.0)); Value{t65527}; });
return h4_33490;
}
// function 107603
Value w3981(const Call& c) { (void)c;     Value v_33722 = c[0]; 
return element(v_33722, 1.0);
}
// deck2 110106
Value f4256(Value sc_35386, Value L3_35387, Value at14_35388, Value out10_35389, Value q2_35390) { Globals& G = *now_; 
Value w_35391 = get(sc_35386, NM(4), SITE(42642)); double S37_35392 = 34.0; double H6_35393 = 13.0; Value S03_35394 = get(out10_35389, NM(77), SITE(42643)); Value S110_35395 = add(S03_35394, get(out10_35389, NM(58), SITE(42644))); Value kept16_35396 = ({ const Value t68798 = sc_35386; Value t68797 = get(t68798, NM(1779), SITE(42645)); if (!truthy(t68797)) { t68797 = construct(global(NM(396), SITE(42647)), nullptr, uint32_t(0)); set(t68798, NM(1779), t68797, SITE(42646)); } t68797; });
Value runs5_35397 = ({ const Value t68799 = kept16_35396; ({ const Value t68800[] = {get(q2_35390, NM(95), SITE(42648))}; invoke(t68799, NM(176), SITE(42649), t68800, uint32_t(1)); }); });
if (!truthy(runs5_35397)) {
{
(void)(runs5_35397 = Value(array()));
Value list5_35398 = ({ const Value t68801 = w_35391; ({ const Value t68802[] = {Value((num(get(q2_35390, NM(95), SITE(42650))) - 200.0)), add(get(q2_35390, NM(96), SITE(42651)), Value(200.0))}; invoke(t68801, NM(74), SITE(42652), t68802, uint32_t(2)); }); }); Value K_35399 = made(SHAPE(626), {w_35391, Value(function(w4257, "clearOf", 2, {list5_35398}, 2))});
Value a2_35400 = null;
{ double X_35403 = (std::floor((num(get(q2_35390, NM(95), SITE(42653))) / S37_35392)) * S37_35392);
for (; ({ double t68804 = X_35403; less(Value(t68804), add(get(q2_35390, NM(96), SITE(42654)), Value(S37_35392)), 2); }); (void)(X_35403 = (X_35403 + S37_35392))) {
{
Value on13_35404 = ({ const Value t68805[] = {K_35399, Value((X_35403 + (S37_35392 / 2.0)))}; call(G.deckAt_3055, undefined, t68805, uint32_t(2)); });
if (truthy(({ const Value t68806 = on13_35404; !truthy(t68806) ? t68806 : Value(equal(a2_35400, null)); }))) {
(void)(a2_35400 = Value(X_35403));
}
if ((!truthy(on13_35404) && !equal(a2_35400, null))) {
{
if ((({ double t68807 = X_35403; (t68807 - num(a2_35400)); }) > 400.0)) {
(void)({ const Value t68808 = runs5_35397; ({ const Value t68809[] = {listed({a2_35400, Value(X_35403)})}; invoke(t68808, NM(2), SITE(42655), t68809, uint32_t(1)); }); });
}
(void)(a2_35400 = null);
}
}
}
} }
if (less(get(kept16_35396, NM(177), SITE(42656)), Value(20.0), 1)) {
(void)({ const Value t68810 = kept16_35396; invoke(t68810, NM(178), SITE(42657), nullptr, uint32_t(0)); });
}
(void)({ const Value t68811 = kept16_35396; ({ const Value t68812[] = {get(q2_35390, NM(95), SITE(42658)), runs5_35397}; invoke(t68811, NM(179), SITE(42659), t68812, uint32_t(2)); }); });
}
}
for (Walk t68813(runs5_35397); t68813.next();) { const Value t68814 = listOf(t68813.now()); Value a0_35405 = element(t68814, 0.0); Value b0_35406 = element(t68814, 1.0);
{
double x02_35407 = Jmax(num(a0_35405), num(S03_35394)); double x12_35408 = Jmin(num(b0_35406), num(S110_35395));
if (((x12_35408 - x02_35407) < 0.5)) {
continue;
}
Value hh_35409 = Value(function(w4258, "hh", 1, {Value(H6_35393), a0_35405, b0_35406}, 2)); Value near13_35410 = Value(function(w4259, "near13", 1, {hh_35409, Value(H6_35393), a0_35405, b0_35406}, 2)); Value far7_35411 = Value(function(w4260, "far7", 1, {}, 2)); Value low9_35412 = Value(function(w4261, "low9", 1, {hh_35409, Value(H6_35393), a0_35405, b0_35406}, 2)); Value P14_35413 = ({ const Value t68815[] = {sc_35386, out10_35389, Value(x02_35407), Value(x12_35408)}; call(G.cuts_3553, undefined, t68815, uint32_t(4)); });
{ double e_35418 = 0.0;
for (; ({ double t68817 = (e_35418 + 1.0); less(Value(t68817), lengthOf(P14_35413, SITE(42660)), 0); }); (e_35418 = (e_35418 + 1.0))) {
{
Value a2_35419 = element(P14_35413, e_35418); Value b_35420 = element(P14_35413, (e_35418 + 1.0)); Value up6_35422 = Value(function(w4263, "up6", 1, {hh_35409, Value(H6_35393), a0_35405, b0_35406}, 2));
(void)f4262(near13_35410, low9_35412, up6_35422, near13_35410, G.CEMENT2_3548, L3_35387, at14_35388, a2_35419, b_35420);
(void)({ Value t68819 = Value(function(w4264, "", 1, {near13_35410, hh_35409, Value(H6_35393), a0_35405, b0_35406}, 2)); f4262(near13_35410, up6_35422, up6_35422, t68819, ({ const Value t68818[] = {G.CEMENT2_3548, Value(1.08)}; call(G.sh_3551, undefined, t68818, uint32_t(2)); }), L3_35387, at14_35388, a2_35419, b_35420); });
(void)({ Value t68821 = Value(function(w4265, "", 1, {near13_35410, hh_35409, Value(H6_35393), a0_35405, b0_35406}, 2)); Value t68822 = Value(function(w4266, "", 1, {near13_35410, hh_35409, Value(H6_35393), a0_35405, b0_35406}, 2)); f4262(t68821, hh_35409, up6_35422, t68822, ({ const Value t68820[] = {G.CEMENT2_3548, Value(0.7)}; call(G.sh_3551, undefined, t68820, uint32_t(2)); }), L3_35387, at14_35388, a2_35419, b_35420); });
(void)f4262(near13_35410, hh_35409, hh_35409, far7_35411, listed({Value(96.0), Value(96.0), Value(98.0)}), L3_35387, at14_35388, a2_35419, b_35420);
(void)f4262(far7_35411, low9_35412, up6_35422, far7_35411, ({ const Value t68823[] = {G.CEMENT2_3548, Value(0.8)}; call(G.sh_3551, undefined, t68823, uint32_t(2)); }), L3_35387, at14_35388, a2_35419, b_35420);
if (((f4261(get(a2_35419, NM(77), SITE(42661)), hh_35409, H6_35393, a0_35405, b0_35406) > 0.0) || (f4261(get(b_35420, NM(77), SITE(42662)), hh_35409, H6_35393, a0_35405, b0_35406) > 0.0))) {
(void)f4262(near13_35410, low9_35412, low9_35412, far7_35411, ({ const Value t68824[] = {G.CEMENT2_3548, Value(0.46)}; call(G.sh_3551, undefined, t68824, uint32_t(2)); }), L3_35387, at14_35388, a2_35419, b_35420);
}
}
} }
{ double X_35432 = ((std::ceil((x02_35407 / S37_35392)) * S37_35392) + 0.0);
for (; (X_35432 < x12_35408); (void)(X_35432 = (X_35432 + S37_35392))) {
{
double h4_35433 = f4258(Value((X_35432 + (S37_35392 / 2.0))), H6_35393, a0_35405, b0_35406); Value p_35434 = ({ const Value t68826 = sc_35386; ({ const Value t68827[] = {Value(({ double t68828 = (num(S110_35395) - 0.1); Jmin(t68828, (X_35432 + (S37_35392 / 2.0))); })), out10_35389}; invoke(t68826, NM(173), SITE(42663), t68827, uint32_t(2)); }); }); double o_35435 = (f4260(p_35434) + 1.0);
if ((h4_35433 > 5.4)) {
{
(void)({ const Value t68829 = sc_35386; ({ const Value t68830[] = {L3_35387, p_35434, at14_35388, Value(o_35435), Value(1.9), Value((h4_35433 - 1.6)), Value(1.9), G.CEMENT2_3548}; invoke(t68829, NM(882), SITE(42664), t68830, uint32_t(8)); }); });
(void)({ const Value t68831 = sc_35386; ({ const Value t68832[] = {L3_35387, p_35434, at14_35388, Value(((({ double t68833 = f4259(p_35434, hh_35409, H6_35393, a0_35405, b0_35406); (t68833 + f4260(p_35434)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_3548, Value((h4_35433 - 2.7))}; invoke(t68831, NM(882), SITE(42665), t68832, uint32_t(9)); }); });
(void)({ const Value t68834 = sc_35386; ({ const Value t68835[] = {L3_35387, p_35434, at14_35388, Value(o_35435), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t68834, NM(882), SITE(42666), t68835, uint32_t(8)); }); });
}
}
Value n3_35436 = ({ const Value t68836 = sc_35386; ({ const Value t68837[] = {Value(X_35432), out10_35389}; invoke(t68836, NM(173), SITE(42667), t68837, uint32_t(2)); }); }); double y_35437 = f4258(Value(X_35432), H6_35393, a0_35405, b0_35406); double z_35438 = (f4259(n3_35436, hh_35409, H6_35393, a0_35405, b0_35406) - 0.15);
(void)({ const Value t68838 = sc_35386; ({ const Value t68839[] = {L3_35387, n3_35436, at14_35388, Value(z_35438), Value(0.14), Value(7.4), Value(0.14), G.GREY4_3549, Value((y_35437 + 1.0))}; invoke(t68838, NM(882), SITE(42668), t68839, uint32_t(9)); }); });
(void)({ const Value t68840 = sc_35386; ({ const Value t68841[] = {L3_35387, n3_35436, at14_35388, Value((z_35438 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_3549, Value((y_35437 + 8.3))}; invoke(t68840, NM(882), SITE(42669), t68841, uint32_t(9)); }); });
(void)({ const Value t68842 = get(out10_35389, NM(258), SITE(42670)); ({ const Value t68843[] = {made(SHAPE(572), {({ const Value t68844[] = {n3_35436, Value((z_35438 + 1.3)), add(add(get(n3_35436, NM(200), SITE(42671)), Value(y_35437)), Value(8.2))}; call(at14_35388, undefined, t68844, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t68842, NM(2), SITE(42672), t68843, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// v 110236
double f4280(double b_35535, Value n3_35527, Value sd_35497, Value C5_35500, Value X_35514, double z_35506) { Globals& G = *now_; 
return ((b_35535 + (((b_35535 > 0.0) && less(Value(b_35535), n3_35527, 0)) ? (0.7 * num(({ const Value t69010[] = {add(sd_35497, get(C5_35500, NM(193), SITE(42777))), Value((1621.0 + b_35535)), Value(((num(X_35514) / 130.0) + z_35506))}; call(G.noise_227, undefined, t69010, uint32_t(3)); }))) : 0.0)) / num(n3_35527));
}
// function 112740
Value w4317(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_35723 = c.fn->held_()[0]; const Value from3_35719 = c.fn->held_()[1]; const Value len2_35718 = c.fn->held_()[2]; const Value turn5_35727 = c.fn->held_()[3]; const Value W8_35715 = c.fn->held_()[4]; const double reach7_35726 = num(c.fn->held_()[5]); const Value X_35716 = c.fn->held_()[6];  Value y_35750 = c[0]; 
return Value(({ Value t69204 = f4315(y_35750, 1.0, from3_35719, len2_35718, corner4_35723, turn5_35727, W8_35715, reach7_35726, X_35716); Jmax(num(t69204), (truthy(corner4_35723) ? ({ Value t69203 = ({ const Value t69201[] = {corner4_35723, y_35750}; call(G.round8_3617, undefined, t69201, uint32_t(2)); }); (num(t69203) * num(({ const Value t69202 = get(corner4_35723, NM(484), SITE(42872)); !t69202.none() ? t69202 : element(element(get(corner4_35723, NM(53), SITE(42873)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 112746
Value w4322(const Call& c) { (void)c;   const Value f3_35755 = c.fn->held_()[0];  Value q2_35759 = c[0]; 
return ({ const Value t69213[] = {get(q2_35759, NM(221), SITE(42880))}; call(f3_35755, undefined, t69213, uint32_t(1)); });
}
// d 113480
double f4467(Value z_36538, Value skin3_36368, Value O2_36342, Value len2_36112, Box* topH_36146, Value base10_36346, Value E2_36100, Box* hem_36351, Value roof4_36347, Value bay4_36348) { 
const Value t70904 = listOf(f4432(z_36538, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347, bay4_36348)); Value t_36539 = element(t70904, 0.0); Value b_36540 = element(t70904, 1.0);
return ({ double t70905 = (num(t_36539) - Jmin(3.2, ((num(t_36539) - num(b_36540)) * 0.25))); Jmin(t70905, num(get(skin3_36368, NM(13), SITE(43827)))); });
}
// function 113573
Value w4490(const Call& c) { Globals& G = *now_; (void)c;   const Value len2_36112 = c.fn->held_()[0]; const Value E2_36100 = c.fn->held_()[1]; const Value wheelsF_36126 = c.fn->held_()[2]; const Value wheels2_36125 = c.fn->held_()[3]; const Value w_36110 = c.fn->held_()[4]; const Value skin3_36368 = c.fn->held_()[5]; const Value X__36367 = c.fn->held_()[6]; const Value big3_36103 = c.fn->held_()[7]; const Value put6_36151 = c.fn->held_()[8]; const Value W8_36343 = c.fn->held_()[9]; const Value V3_36150 = c.fn->held_()[10]; const double kS_36114 = num(c.fn->held_()[11]); const double S37_36106 = num(c.fn->held_()[12]); const double sideY_36115 = num(c.fn->held_()[13]); const double TT_36108 = num(c.fn->held_()[14]);  Value a2_36645 = c[0]; 
bool rear2_36646 = ({ Value t70967 = get(a2_36645, NM(7), SITE(43846)); less(t70967, Value((num(len2_36112) / 2.0)), 0); }); Value pl_36647 = ({ const Value t70968[] = {get(E2_36100, NM(445), SITE(43847)), Value((num(get(a2_36645, NM(7), SITE(43848))) / num(len2_36112)))}; call(G.line4_3621, undefined, t70968, uint32_t(2)); }); bool out10_36648 = less(pl_36647, Value(0.8), 0); Value from3_36649 = (truthy(({ const bool t70969 = !rear2_36646; !t70969 ? Value(t70969) : lengthOf(wheelsF_36126, SITE(43849)); })) ? wheelsF_36126 : wheels2_36125); double near13_36650 = num(({ const Value t70970 = global(NM(14), SITE(43850)); ({ Arr* t70971 = array(1); spread(t70971, ({ const Value t70972 = from3_36649; ({ const Value t70973[] = {Value(function(w4491, "", 1, {a2_36645}, 2))}; invoke(t70972, NM(16), SITE(43851), t70973, uint32_t(1)); }); })); const Value t70971r = invoke(t70970, NM(287), SITE(43852), t70971->a, uint32_t(t70971->n)); keep(t70971); t70971r; }); })); Value all6_36651 = ({ const Value t70974 = from3_36649; ({ const Value t70975[] = {Value(function(w4492, "", 1, {a2_36645, Value(near13_36650)}, 2))}; invoke(t70974, NM(52), SITE(43853), t70975, uint32_t(1)); }); }); Value one8_36652 = ({ const Value t70978 = ({ const Value t70976 = all6_36651; ({ const Value t70977[] = {Value(function(w4493, "", 2, {}, 2)), null}; invoke(t70976, NM(498), SITE(43854), t70977, uint32_t(2)); }); }); truthy(t70978) ? t70978 : listed({Value(((num(w_36110) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t70979((truthy(({ const bool t70980 = (out10_36648 && rear2_36646); !t70980 ? Value(t70980) : lengthOf(all6_36651, SITE(43855)); })) ? all6_36651 : listed({one8_36652}))); t70979.next();) { Value wr_36657 = t70979.now();
{
Value tyre2_36658 = element(wr_36657, 2.0); double o_36659 = ({ double t70984 = (({ double t70982 = ((num(w_36110) / 2.0) - 1.5); Jmin(t70982, num(({ Value t70981 = element(wr_36657, 0.0); add(t70981, Value((num(element(wr_36657, 2.0)) / 2.0))); }))); }) * num((out10_36648 ? Value(1.0) : pl_36647))); Jmax(t70984, (truthy(skin3_36368) ? (num(({ double t70983 = (num(get(a2_36645, NM(126), SITE(43856))) * 1.3); f4452(Value(t70983), get(a2_36645, NM(7), SITE(43857)), W8_36343, E2_36100, len2_36112); })) - 1.5) : 0.0)); }); Value r_36660 = get(a2_36645, NM(126), SITE(43858)); double G16_36661 = (truthy(({ const Value t70985 = big3_36103; !truthy(t70985) ? t70985 : Value(out10_36648); })) ? 40.0 : 14.0);
for (Walk t70986(listed({Value(1.0), Value((-1.0))})); t70986.next();) { Value sx_36662 = t70986.now();
{ double e_36663 = 0.0;
for (; (e_36663 < G16_36661); (e_36663 = (e_36663 + 1.0))) {
{
double A3_36664 = (((e_36663 / G16_36661) * 2.0) * M_PI); double B12_36665 = ((((e_36663 + 1.0) / G16_36661) * 2.0) * M_PI); Value q2_36667 = listed({f4494(A3_36664, o_36659, sx_36662, r_36660, a2_36645), f4494(B12_36665, o_36659, sx_36662, r_36660, a2_36645), f4494(B12_36665, (o_36659 - num(tyre2_36658)), sx_36662, r_36660, a2_36645), f4494(A3_36664, (o_36659 - num(tyre2_36658)), sx_36662, r_36660, a2_36645)}); Value l_36669 = listed({listed({element(q2_36667, 0.0), f4495(A3_36664)}), listed({element(q2_36667, 1.0), f4495(B12_36665)}), listed({element(q2_36667, 2.0), f4495(B12_36665)}), listed({element(q2_36667, 0.0), f4495(A3_36664)}), listed({element(q2_36667, 2.0), f4495(B12_36665)}), listed({element(q2_36667, 3.0), f4495(A3_36664)})});
for (Walk t70988(l_36669); t70988.next();) { const Value t70989 = listOf(t70988.now()); Value p_36673 = element(t70989, 0.0); Value nn_36674 = element(t70989, 1.0);
(void)f4422(p_36673, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_36674, V3_36150, len2_36112);
}
for (Walk t70990(listed({f4494(A3_36664, o_36659, sx_36662, r_36660, a2_36645), f4494(B12_36665, o_36659, sx_36662, r_36660, a2_36645), listed({Value((num(sx_36662) * o_36659)), r_36660, get(a2_36645, NM(7), SITE(43859))})})); t70990.next();) { Value p_36675 = t70990.now();
(void)({ Value t70992 = ({ Value t70991 = element(p_36675, 2.0); f4420(t70991, element(p_36675, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); }); f4422(p_36675, t70992, Value(0.0), Value(0.0), listed({sx_36662, Value(0.0), Value(0.0)}), V3_36150, len2_36112); });
}
for (Walk t70993(listed({f4494(A3_36664, (o_36659 - num(tyre2_36658)), sx_36662, r_36660, a2_36645), f4494(B12_36665, (o_36659 - num(tyre2_36658)), sx_36662, r_36660, a2_36645), listed({Value((num(sx_36662) * (o_36659 - num(tyre2_36658)))), r_36660, get(a2_36645, NM(7), SITE(43860))})})); t70993.next();) { Value p_36676 = t70993.now();
(void)({ Value t70994 = listed({Value(0.0), Value(0.0)}); f4422(p_36676, t70994, Value(4.0), Value(0.0), listed({Value((-num(sx_36662))), Value(0.0), Value(0.0)}), V3_36150, len2_36112); });
}
}
} }
}
}
}
return undefined;
}
// function 113976
Value w4562(const Call& c) { (void)c;     Value p_37115 = c[0]; 
return element(p_37115, 1.0);
}
// tail2 116112
Value f4589(Value P14_37216, double top2_37217, Value o_37218) { Globals& G = *now_; if (missing(o_37218)) o_37218 = Value(object()); 
Value fr_37219 = ({ const Value t71670[] = {Value((-num(({ const Value t71671 = get(o_37218, NM(4), SITE(44165)); !t71671.none() ? t71671 : Value(124.0); })))), Value((top2_37217 - 16.0)), ({ const Value t71672 = get(o_37218, NM(4), SITE(44166)); !t71672.none() ? t71672 : Value(124.0); }), Value(top2_37217), Value(2.0)}; call(G.bx_3628, undefined, t71670, uint32_t(5)); }); double y_37220 = (top2_37217 - 34.0);
(void)({ const Value t71673 = P14_37216; ({ const Value t71674[] = {({ const Value t71675[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_37217 - 16.0)), Value(1.0)}; call(G.bx_3628, undefined, t71675, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71673, NM(96), SITE(44167), t71674, uint32_t(2)); }); });
(void)({ const Value t71676 = P14_37216; ({ const Value t71677[] = {({ const Value t71678[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_37217 - 16.0)), Value(1.0)}; call(G.bx_3628, undefined, t71678, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71676, NM(1805), SITE(44168), t71677, uint32_t(4)); }); });
(void)({ const Value t71679 = P14_37216; ({ const Value t71680[] = {({ const Value t71681[] = {Value(52.0), Value(46.0), Value(60.0), Value((top2_37217 - 14.0))}; call(G.bx_3628, undefined, t71681, uint32_t(4)); }), TX(2510)}; invoke(t71679, NM(96), SITE(44169), t71680, uint32_t(2)); }); });
(void)({ const Value t71682 = P14_37216; ({ const Value t71683[] = {fr_37219, TX(2510)}; invoke(t71682, NM(181), SITE(44170), t71683, uint32_t(2)); }); });
(void)({ const Value t71684 = P14_37216; ({ const Value t71685[] = {fr_37219, Value((top2_37217 - 16.0)), Value(top2_37217), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71684, NM(236), SITE(44171), t71685, uint32_t(4)); }); });
(void)({ const Value t71686 = P14_37216; ({ const Value t71687[] = {({ const Value t71688[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3628, undefined, t71688, uint32_t(5)); }), TX(2532)}; invoke(t71686, NM(181), SITE(44172), t71687, uint32_t(2)); }); });
(void)({ const Value t71689 = P14_37216; ({ const Value t71690[] = {({ const Value t71691[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3628, undefined, t71691, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t71689, NM(236), SITE(44173), t71690, uint32_t(4)); }); });
if (!equal(get(o_37218, NM(1158), SITE(44174)), Value(0.0))) {
{ double x_37221 = 4.0;
for (; (x_37221 < 110.0); (void)(x_37221 = (x_37221 + 26.0))) {
(void)({ const Value t71693 = P14_37216; ({ const Value t71694[] = {({ const Value t71695[] = {listed({Value(x_37221), Value(43.0)}), listed({Value((x_37221 + 12.0)), Value(43.0)}), listed({Value((x_37221 + 18.0)), Value(54.0)}), listed({Value((x_37221 + 6.0)), Value(54.0)})}; call(G.pp_3627, undefined, t71695, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t71693, NM(96), SITE(44175), t71694, uint32_t(3)); }); });
} }
}
(void)({ const Value t71696 = P14_37216; ({ const Value t71697[] = {({ const Value t71698[] = {Value(76.0), Value((y_37220 - 1.0)), Value(123.0), Value((y_37220 + 15.0)), Value(2.0)}; call(G.bx_3628, undefined, t71698, uint32_t(5)); }), TX(2510)}; invoke(t71696, NM(96), SITE(44176), t71697, uint32_t(2)); }); });
(void)({ const Value t71699[] = {P14_37216, listed({listed({Value(79.0), Value((y_37220 + 1.0))}), listed({Value(121.0), Value((y_37220 + 1.0))}), listed({Value(121.0), Value((y_37220 + 13.0))}), listed({Value(79.0), Value((y_37220 + 13.0))})}), TX(2533), Value(false), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t71699, uint32_t(6)); });
(void)({ const Value t71700 = P14_37216; ({ const Value t71701[] = {({ const Value t71702[] = {listed({Value(108.0), Value((y_37220 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_37220 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_37220 - 1.0)), Value(1.0)})}; call(G.pp_3627, undefined, t71702, uint32_t(3)); }), TX(45)}; invoke(t71700, NM(96), SITE(44177), t71701, uint32_t(2)); }); });
(void)({ const Value t71703[] = {P14_37216, Value((y_37220 + 7.0)), ({ const Value t71704 = get(o_37218, NM(573), SITE(44178)); truthy(t71704) ? t71704 : TX(1830); }), ({ const Value t71705 = get(o_37218, NM(1819), SITE(44179)); !t71705.none() ? t71705 : Value((-44.0)); })}; call(G.plate4_6677, undefined, t71703, uint32_t(4)); });
(void)({ const Value t71706 = P14_37216; ({ const Value t71707[] = {({ const Value t71708[] = {Value(18.0), Value(y_37220), Value(46.0), Value((y_37220 + 14.0)), Value(1.0)}; call(G.bx_3628, undefined, t71708, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t71706, NM(181), SITE(44180), t71707, uint32_t(3)); }); });
return undefined;
}
// builder 151053
Value f4805(Value K_38564) { Globals& G = *now_; 
Box* HANDS2_38566 = box();
Box* FAULTS2_38567 = box();
Box* GEAR2_38568 = box();
Box* RIVALS2_38569 = box();
Box* note2_38570 = box();
Box* pay2_38571 = box();
Box* cash3_38572 = box();
Box* known4_38575 = box();
Box* stamp3_38577 = box();
Box* own8_38578 = box();
Box* ready7_38579 = box();
Box* between6_38581 = box();
Box* pick7_38582 = box();
Box* die2_38583 = box();
Box* ch2_38584 = box();
Box* go4_38585 = box();
Box* cond2_38586 = box();
Box* carName2_38587 = box();
Box* ours3_38588 = box();
Box* the2_38589 = box();
Box* a2_38591 = box();
Box* makeCar2_38592 = box();
Box* he2_38593 = box();
Box* his2_38594 = box();
Box* cap4_38595 = box();
Box* low9_38596 = box();
Box* money2_38597 = box();
Box* round53_38598 = box();
Box* clamp52_38599 = box();
Box* sec7_38600 = box();
Box* par_38601 = box();
Box* needs2_38602 = box();
Box* worth3_38604 = box();
Box* canHave2_38605 = box();
Box* show4_38606 = box();
Box* sponsorOffers2_38607 = box();
Box* OWNED2_38624 = box();
Box* bodily_38625 = box();
Box* fell_38633 = box();
Value did_38628 = Value(function(w4810, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0), Value(reinterpret_cast<uint64_t>(canHave2_38605), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38607), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0)}, 0));
fell_38633->v = Value(function(w4819, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0)}, 0));
Value answer3_38638 = Value(function(w4824, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(a2_38591), 0), Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), Value(reinterpret_cast<uint64_t>(worth3_38604), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(between6_38581), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0), Value(reinterpret_cast<uint64_t>(makeCar2_38592), 0), Value(reinterpret_cast<uint64_t>(pick7_38582), 0), Value(reinterpret_cast<uint64_t>(carName2_38587), 0), Value(reinterpret_cast<uint64_t>(low9_38596), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 0));
Value week2_38639 = Value(function(w4826, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(die2_38583), 0), Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(fell_38633), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_38569), 0), Value(reinterpret_cast<uint64_t>(he2_38593), 0), Value(reinterpret_cast<uint64_t>(his2_38594), 0), Value(reinterpret_cast<uint64_t>(a2_38591), 0)}, 0));
Value door4_38645 = Value(function(w4832, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(die2_38583), 0)}, 0));
Value page4_38646 = Value(function(w4837, "page4", 2, {Value(reinterpret_cast<uint64_t>(own8_38578), 0), K_38564, Value(reinterpret_cast<uint64_t>(ours3_38588), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(sec7_38600), 0), Value(reinterpret_cast<uint64_t>(par_38601), 0), Value(reinterpret_cast<uint64_t>(ch2_38584), 0), Value(reinterpret_cast<uint64_t>(go4_38585), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(low9_38596), 0), Value(reinterpret_cast<uint64_t>(HANDS2_38566), 0), Value(reinterpret_cast<uint64_t>(ready7_38579), 0), Value(reinterpret_cast<uint64_t>(cond2_38586), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0), Value(reinterpret_cast<uint64_t>(clamp52_38599), 0), Value(reinterpret_cast<uint64_t>(needs2_38602), 0), Value(reinterpret_cast<uint64_t>(GEAR2_38568), 0), Value(reinterpret_cast<uint64_t>(die2_38583), 0)}, 0));
Value wonder_38650 = Value(function(w4853, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(ours3_38588), 0), K_38564, Value(reinterpret_cast<uint64_t>(ch2_38584), 0)}, 0));
const Value t74587 = K_38564; needObject(t74587); Value CARS5_38565 = get(t74587, NM(1871), SITE(45914)); HANDS2_38566->v = get(t74587, NM(1872), SITE(45915)); FAULTS2_38567->v = get(t74587, NM(1873), SITE(45916)); GEAR2_38568->v = get(t74587, NM(1874), SITE(45917)); RIVALS2_38569->v = get(t74587, NM(1875), SITE(45918)); note2_38570->v = get(t74587, NM(476), SITE(45919)); pay2_38571->v = get(t74587, NM(863), SITE(45920)); cash3_38572->v = get(t74587, NM(704), SITE(45921)); Value evening2_38573 = get(t74587, NM(1876), SITE(45922)); Value need3_38574 = get(t74587, NM(1371), SITE(45923)); known4_38575->v = get(t74587, NM(1877), SITE(45924)); Value learn2_38576 = get(t74587, NM(1878), SITE(45925)); stamp3_38577->v = get(t74587, NM(1342), SITE(45926)); own8_38578->v = get(t74587, NM(94), SITE(45927)); ready7_38579->v = get(t74587, NM(1879), SITE(45928)); Value hit2_38580 = get(t74587, NM(858), SITE(45929)); between6_38581->v = get(t74587, NM(1377), SITE(45930)); pick7_38582->v = get(t74587, NM(919), SITE(45931)); die2_38583->v = get(t74587, NM(1880), SITE(45932)); ch2_38584->v = get(t74587, NM(1153), SITE(45933)); go4_38585->v = get(t74587, NM(918), SITE(45934)); cond2_38586->v = get(t74587, NM(1881), SITE(45935)); carName2_38587->v = get(t74587, NM(1882), SITE(45936)); ours3_38588->v = get(t74587, NM(105), SITE(45937)); the2_38589->v = get(t74587, NM(1883), SITE(45938)); Value The2_38590 = get(t74587, NM(1884), SITE(45939)); a2_38591->v = get(t74587, NM(95), SITE(45940)); makeCar2_38592->v = get(t74587, NM(1885), SITE(45941)); he2_38593->v = get(t74587, NM(775), SITE(45942)); his2_38594->v = get(t74587, NM(1886), SITE(45943)); cap4_38595->v = get(t74587, NM(596), SITE(45944)); low9_38596->v = get(t74587, NM(450), SITE(45945)); money2_38597->v = get(t74587, NM(885), SITE(45946)); round53_38598->v = get(t74587, NM(1887), SITE(45947)); clamp52_38599->v = get(t74587, NM(1482), SITE(45948)); sec7_38600->v = get(t74587, NM(1791), SITE(45949)); par_38601->v = get(t74587, NM(1861), SITE(45950)); needs2_38602->v = get(t74587, NM(1888), SITE(45951)); Value free4_38603 = get(t74587, NM(470), SITE(45952)); worth3_38604->v = get(t74587, NM(1889), SITE(45953)); canHave2_38605->v = get(t74587, NM(1890), SITE(45954)); show4_38606->v = get(t74587, NM(1034), SITE(45955)); sponsorOffers2_38607->v = get(t74587, NM(1891), SITE(45956));





OWNED2_38624->v = listed({TX(2725), TX(1110), TX(2726), TX(2727), TX(2728), TX(2729), TX(2375), TX(2562), TX(2730), TX(2379), TX(2731), TX(2732), TX(2733), TX(2734), TX(2735), TX(2736), TX(2737), TX(2738)}); bodily_38625->v = Value(function(w4875, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2));



Value A3_38631 = made(SHAPE(688), {Value(function(w4881, "rumour", 2, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, evening2_38573, Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0)}, 0)), Value(function(w4883, "engine", 4, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(ready7_38579), 0), evening2_38573, Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), Value(reinterpret_cast<uint64_t>(between6_38581), 0), Value(reinterpret_cast<uint64_t>(canHave2_38605), 0), hit2_38580, Value(reinterpret_cast<uint64_t>(pick7_38582), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0)}, 0)), Value(function(w4888, "begin", 3, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(ready7_38579), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), K_38564, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 0)), Value(function(w4894, "step", 4, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), K_38564, Value(reinterpret_cast<uint64_t>(note2_38570), 0), The2_38590, hit2_38580, did_38628, Value(reinterpret_cast<uint64_t>(HANDS2_38566), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(clamp52_38599), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0), Value(reinterpret_cast<uint64_t>(canHave2_38605), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38607), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0)}, 0)), Value(function(w4895, "rest", 2, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), did_38628, hit2_38580, Value(reinterpret_cast<uint64_t>(HANDS2_38566), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(carName2_38587), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0), Value(reinterpret_cast<uint64_t>(canHave2_38605), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38607), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0)}, 0)), Value(function(w4898, "unswap", 2, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), K_38564}, 0)), Value(function(w4900, "sellengine", 2, {free4_38603, need3_38574, Value(reinterpret_cast<uint64_t>(pay2_38571), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0)}, 0)), Value(function(w4903, "dream", 3, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(between6_38581), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(die2_38583), 0)}, 0)), Value(function(w4904, "idle", 2, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(ready7_38579), 0), Value(reinterpret_cast<uint64_t>(fell_38633), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0)}, 0))});

Value SITS3_38636 = made(SHAPE(689), {made(SHAPE(690), {Value(2.0), Value(function(w4909, "ok", 0, {}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4910, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0)}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4911, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0)}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4912, "ok", 0, {}, 2))})});

Value late3_38640 = Value(function(w4914, "late3", 1, {answer3_38638, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(a2_38591), 0), Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), Value(reinterpret_cast<uint64_t>(worth3_38604), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(between6_38581), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0), Value(reinterpret_cast<uint64_t>(makeCar2_38592), 0), Value(reinterpret_cast<uint64_t>(pick7_38582), 0), Value(reinterpret_cast<uint64_t>(carName2_38587), 0), Value(reinterpret_cast<uint64_t>(low9_38596), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2));
Value seen2_38641 = Value(function(w4915, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_38586), 0)}, 2));


Value shelfGroup_38651 = Value(function(w4921, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(ch2_38584), 0), Value(reinterpret_cast<uint64_t>(cond2_38586), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0)}, 2));
return made(SHAPE(691), {A3_38631, SITS3_38636, week2_38639, late3_38640, answer3_38638, did_38628, fell_38633->v, seen2_38641, door4_38645, page4_38646, wonder_38650, shelfGroup_38651, Value(function(w4926, "price", 1, {}, 2)), Value(function(w4927, "stepOf", 1, {}, 2)), G.kitOf_94, G.doomOf_95, G.bodyOf_89, G.engineOf_90});
}
// function 151066
Value w4870(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38836 = c.fn->held_()[0];  Value k2_38838 = c[0]; 
return Value(({ Value t75123 = get(element(G.DOOMED_93, k2_38838), NM(6), SITE(46579)); equal(t75123, get(c2_38836, NM(110), SITE(46580))); }));
}
// ok 151346
Value w4911(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_38944 = c[0]; 
return ({ const Value t75459 = f4913(s2_38944, own8_38578, stamp3_38577); !truthy(t75459) ? t75459 : Value(({ Value t75458 = get(s2_38944, NM(885), SITE(46851)); less(t75458, get(({ Value t75457 = G.DOOMED_93; element(t75457, get(get(get(s2_38944, NM(1926), SITE(46852)), NM(1929), SITE(46853)), NM(135), SITE(46854))); }), NM(477), SITE(46855)), 3); })); });
}
// text2 152516
Value f4958(Value s2_39095, Value id_39096, Box* ctx_38985, Value run9_38986, Box* n3_38984, Value D9_38983) { Globals& G = *now_; 
Value x_39097 = f4951(s2_39095, n3_38984, D9_38983); Value c2_39098 = element(G.SCENES_4584, id_39096);
return made(SHAPE(741), {id_39096, ({ const Value t75767[] = {get(c2_39098, NM(179), SITE(47192)), x_39097}; call(run9_38986, undefined, t75767, uint32_t(2)); }), ({ const Value t75768[] = {get(c2_39098, NM(1939), SITE(47193)), x_39097}; call(run9_38986, undefined, t75768, uint32_t(2)); }), ({ const Value t75769[] = {get(c2_39098, NM(2009), SITE(47194)), x_39097}; call(run9_38986, undefined, t75769, uint32_t(2)); })});
}
Value w4958(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_38986 = c.fn->held_()[1]; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D9_38983 = c.fn->held_()[3]; return Value(f4958(c[0], c[1], ctx_38985, run9_38986, n3_38984, D9_38983)); }
// heard 152597
Value f4962(Value s2_39114) { Globals& G = *now_; 
Value t_39115 = ({ const Value t75799 = ({ Value t75795; t75795 = ({ const Value t75796 = get(s2_39114, NM(1984), SITE(47209)); if (t75796.none()) goto L75794; get(t75796, NM(967), SITE(47210)); }); L75794: t75795; }); !truthy(t75799) ? t75799 : ({ const Value t75797 = G.TALK2_4591; ({ const Value t75798[] = {Value(function(w4963, "", 1, {s2_39114}, 2))}; invoke(t75797, NM(355), SITE(47211), t75798, uint32_t(1)); }); }); });
return (truthy(t_39115) ? made(SHAPE(744), {element(t_39115, 0.0), element(t_39115, 3.0), element(t_39115, 4.0)}) : null);
}
Value w4962(const Call& c) { (void)c;  return Value(f4962(c[0])); }
// function 155487
Value w5166(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39847 = c.fn->held_()[0];  Value c3_39859 = c[0]; 
return ({ const Value t78719 = ({ const Value t78718[] = {s2_39847, c3_39859}; call(G.ready6_4716, undefined, t78718, uint32_t(2)); }); truthy(t78719) ? t78719 : Value(less(get(c3_39859, NM(1840), SITE(50030)), Value(20.0), 1)); });
}
// garden2 158199
Value f5396(Value p_40639, double w_40640, double h4_40641, Value s2_40642, Value t_40643) { Globals& G = *now_; 
Value d_40644 = ({ const Value t80627[] = {({ const Value t80628 = get(s2_40642, NM(102), SITE(51293)); !t80628.none() ? t80628 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t80627, uint32_t(1)); }); Value wet7_40645 = ({ const Value t80629 = get(s2_40642, NM(488), SITE(51294)); truthy(t80629) ? t80629 : Value(0.0); }); Value up6_40647 = ({ const Value t80630[] = {({ const Value t80631[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_40644}; call(G.mixc14_4989, undefined, t80631, uint32_t(3)); }), ({ const Value t80632 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t80633[] = {Value(function(w5399, "", 1, {d_40644}, 2))}; invoke(t80632, NM(16), SITE(51295), t80633, uint32_t(1)); }); }), Value((truthy(wet7_40645) ? 0.7 : 0.0))}; call(G.mixc14_4989, undefined, t80630, uint32_t(3)); }); Value lo_40648 = ({ const Value t80634[] = {({ const Value t80635[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_40644}; call(G.mixc14_4989, undefined, t80635, uint32_t(3)); }), ({ const Value t80636 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t80637[] = {Value(function(w5400, "", 1, {d_40644}, 2))}; invoke(t80636, NM(16), SITE(51296), t80637, uint32_t(1)); }); }), Value((truthy(wet7_40645) ? 0.7 : 0.0))}; call(G.mixc14_4989, undefined, t80634, uint32_t(3)); }); Value z_40649 = get(s2_40642, NM(1346), SITE(51297));
(void)({ const Value t80638 = p_40639; ({ const Value t80639[] = {Value(0.0), Value(0.0), Value(w_40640), Value(h4_40641), Value(function(w5401, "", 1, {Value(w_40640), Value(h4_40641), lo_40648, up6_40647, wet7_40645, z_40649, t_40643, s2_40642, d_40644}, 2))}; invoke(t80638, NM(290), SITE(51298), t80639, uint32_t(5)); }); });
for (Walk t80640(listed({Value(1.0), Value(2.0)})); t80640.next();) { Value a2_40677 = t80640.now();
(void)({ const Value t80641 = p_40639; ({ const Value t80642[] = {Value((((w_40640 * num(a2_40677)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_40641), TX(4030), Value(0.0)}; invoke(t80641, NM(126), SITE(51299), t80642, uint32_t(6)); }); });
}
for (Walk t80643(listed({Value(1.0), Value(2.0), Value(3.0)})); t80643.next();) { Value b_40678 = t80643.now();
(void)({ const Value t80644 = p_40639; ({ const Value t80645[] = {Value(0.0), Value(({ double t80646 = ((h4_40641 * num(b_40678)) / 4.0); (t80646 - (equal(b_40678, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_40640), Value((equal(b_40678, Value(2.0)) ? 0.04 : 0.022)), TX(4030), Value(0.0)}; invoke(t80644, NM(126), SITE(51300), t80645, uint32_t(6)); }); });
}
(void)({ const Value t80647 = p_40639; ({ const Value t80648[] = {listed({listed({Value(0.05), Value((h4_40641 * 0.95))}), listed({Value(0.16), Value((h4_40641 * 0.6))})}), TX(4057), Value(0.04)}; invoke(t80647, NM(183), SITE(51301), t80648, uint32_t(3)); }); });
return undefined;
}
// put6 159297
Value f5481(Value id_40954, double x_40955, double y_40956, Value on13_40957, Value more7_40958, Value W8_40950) { Globals& G = *now_; 
const Value t81571 = listOf(({ const Value t81570 = ({ const Value t81569 = ({ Value t81562; t81562 = ({ const Value t81563 = more7_40958; if (t81563.none()) goto L81561; get(t81563, NM(177), SITE(51769)); }); L81561: t81562; }); truthy(t81569) ? t81569 : ({ Value t81568 = G.SIZE6_5039; element(t81568, ({ const Value t81567 = ({ Value t81565; t81565 = ({ const Value t81566 = more7_40958; if (t81566.none()) goto L81564; get(t81566, NM(2168), SITE(51770)); }); L81564: t81565; }); truthy(t81567) ? t81567 : id_40954; })); }); }); truthy(t81570) ? t81570 : listed({Value(0.3), Value(0.3)}); })); Value w_40959 = element(t81571, 0.0); Value h5_40960 = element(t81571, 1.0);
(void)({ const Value t81572 = W8_40950; ({ const Value t81573[] = {({ Obj* t81574 = object(7); t81574->put(NM(49), id_40954); t81574->put(NM(7), Value(x_40955)); t81574->put(NM(8), Value(y_40956)); t81574->put(NM(4), w_40959); t81574->put(NM(182), h5_40960); t81574->put(NM(101), on13_40957); copyInto(t81574, more7_40958); Value{t81574}; })}; invoke(t81572, NM(2), SITE(51771), t81573, uint32_t(1)); }); });
return undefined;
}
// function 159765
Value w5525(const Call& c) { (void)c;     Value p3_41064 = c[0]; 
(void)({ const Value t81979 = p3_41064; ({ const Value t81980[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4045), Value(1.0), Value(0.008)}; invoke(t81979, NM(126), SITE(51999), t81980, uint32_t(7)); }); });
(void)({ const Value t81981 = p3_41064; ({ const Value t81982[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t81981, NM(126), SITE(52000), t81982, uint32_t(7)); }); });
(void)({ const Value t81983 = p3_41064; ({ const Value t81984[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4282), Value(0.0)}; invoke(t81983, NM(126), SITE(52001), t81984, uint32_t(6)); }); });
return undefined;
}
// function 159804
Value w5535(const Call& c) { (void)c;     Value p3_41081 = c[0]; 
(void)({ const Value t82042 = p3_41081; ({ const Value t82043[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t82042, NM(315), SITE(52032), t82043, uint32_t(3)); }); });
for (Walk t82044(listed({Value(0.03), Value(0.37)})); t82044.next();) { Value a2_41082 = t82044.now();
(void)({ const Value t82045 = p3_41081; ({ const Value t82046[] = {listed({listed({a2_41082, Value(0.0)}), listed({a2_41082, Value(2.28)})}), TX(4307), Value(0.03)}; invoke(t82045, NM(255), SITE(52033), t82046, uint32_t(3)); }); });
}
{ double n3_41083 = 0.0;
for (; (n3_41083 < 8.0); (n3_41083 = (n3_41083 + 1.0))) {
(void)({ const Value t82048 = p3_41081; ({ const Value t82049[] = {Value(0.04), Value((0.2 + (n3_41083 * 0.27))), Value(0.32), Value(0.025), TX(1697)}; invoke(t82048, NM(126), SITE(52034), t82049, uint32_t(5)); }); });
} }
(void)({ const Value t82050 = p3_41081; ({ const Value t82051[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4263), Value(0.0)}; invoke(t82050, NM(126), SITE(52035), t82051, uint32_t(6)); }); });
(void)({ const Value t82052 = p3_41081; ({ const Value t82053[] = {TX(4308), Value(0.2), Value(1.045), Value(0.055), TX(4245)}; invoke(t82052, NM(122), SITE(52036), t82053, uint32_t(5)); }); });
return undefined;
}
// view 160864
Value w5592(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41242 = c.fn->held_()[0];  Value t_41245 = c[0]; 
return (less(t_41245, Value(7.2), 0) ? listed({Value((num(X_41242) - 0.1)), Value(1.0), ({ const Value t82535[] = {Value(1.5), Value(1.75), ({ const Value t82536[] = {t_41245, Value(0.0), Value(6.0)}; call(G.S19_5088, undefined, t82536, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82535, uint32_t(3)); })}) : (less(t_41245, Value(12.2), 0) ? listed({({ const Value t82537[] = {add(X_41242, Value(0.16)), add(X_41242, Value(0.34)), ({ const Value t82538[] = {t_41245, Value(9.6), Value(10.8)}; call(G.S19_5088, undefined, t82538, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82537, uint32_t(3)); }), ({ const Value t82539[] = {Value(1.02), Value(0.66), ({ const Value t82540[] = {t_41245, Value(9.6), Value(10.8)}; call(G.S19_5088, undefined, t82540, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82539, uint32_t(3)); }), ({ const Value t82541[] = {Value(5.4), Value(5.8), ({ const Value t82542[] = {t_41245, Value(9.6), Value(10.8)}; call(G.S19_5088, undefined, t82542, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82541, uint32_t(3)); })}) : listed({X_41242, Value(1.0), Value(1.7)})));
}
// fx 161244
Value w5704(const Call& c) { (void)c;   const double hit2_41561 = num(c.fn->held_()[0]); const Value t_41569 = c.fn->held_()[1];  Value x__41582 = c[0]; Value V3_41583 = c[1]; 
{ double n3_41584 = 0.0;
for (; (n3_41584 < 10.0); (n3_41584 = (n3_41584 + 1.0))) {
{
double s2_41585 = ((n3_41584 / 10.0) * hit2_41561); double u_41586 = ((num(t_41569) - s2_41585) / 1.7);
if (((u_41586 > 0.0) && (u_41586 < 1.0))) {
(void)({ Value t83100 = ({ const Value t83097 = V3_41583; ({ const Value t83098[] = {Value((f5695(Value(s2_41585), hit2_41561) + 0.2))}; invoke(t83097, NM(83), SITE(52694), t83098, uint32_t(1)); }); }); double t83101 = ({ Value t83099 = get(V3_41583, NM(8), SITE(52695)); (num(t83099) - ((0.15 + (u_41586 * 0.6)) * num(get(V3_41583, NM(135), SITE(52696))))); }); double t83102 = ((0.2 + (u_41586 * 0.5)) * num(get(V3_41583, NM(135), SITE(52697)))); Value t83103 = listed({Value(206.0), Value(184.0), Value(138.0)}); f66(x__41582, t83100, Value(t83101), t83102, t83103, Value((0.55 * (1.0 - u_41586))), Value(n3_41584)); });
}
}
} }
return undefined;
}
// function 161587
Value w5761(const Call& c) { Globals& G = *now_; (void)c;     Value n4_41849 = c[0]; 
return listed({Value((0.02 + (num(n4_41849) * G.NUT_5148))), TX(4497)});
}
// function 161725
Value w5800(const Call& c) { (void)c;   const Value i_41972 = c.fn->held_()[0]; const Value s2_41973 = c.fn->held_()[1];  Value p2_41977 = c[0]; 
return f1767(p2_41977, i_41972, ({ Obj* t83834 = object(2); t83834->put(NM(315), Value(0.0)); copyInto(t83834, s2_41973); Value{t83834}; }));
}
// ring5 175549
Value f6088() { Globals& G = *now_; 
Value e_43152 = (truthy(({ const bool t87102 = (equal(get(G.S36_5584, NM(322), SITE(56179)), TX(38)) && equal(get(G.S36_5584, NM(1019), SITE(56180)), TX(38))); !t87102 ? Value(t87102) : get(G.venue_5830, NM(120), SITE(56181)); })) ? get(G.venue_5830, NM(199), SITE(56178)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_43153 = ({ const Value t87103 = e_43152; invoke(t87103, NM(17), SITE(56182), nullptr, uint32_t(0)); });
if (truthy(({ const bool t87105 = equal(k_43153, G.rung_5880); !t87105 ? Value(t87105) : ({ const bool t87104 = !truthy(element(e_43152, 0.0)); t87104 ? Value(t87104) : Value(Jmod((G.rings3_5881 = (G.rings3_5881 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t87106 = !equal(k_43153, G.rung_5880); t87106 ? Value(t87106) : element(e_43152, 0.0); }))) {
{
if ((equal(get(G.S36_5584, NM(1019), SITE(56183)), TX(2787)) && !truthy(element(e_43152, 0.0)))) {
(void)({ const Value t87107 = null; set(G.tour_5829, NM(199), t87107, SITE(56184)); t87107; });
}
(void)({ const Value t87108 = G.host3_5565; ({ const Value t87109[] = {TX(5016), made(SHAPE(1070), {element(e_43152, 0.0), element(e_43152, 1.0), element(e_43152, 2.0), element(e_43152, 3.0)})}; invoke(t87108, NM(2318), SITE(56185), t87109, uint32_t(2)); }); });
}
}
(void)(G.rung_5880 = k_43153);
return undefined;
}
// getContext 10
Value w6102(const Call& c) { (void)c;      
return null;
}
// kmh 1050
double f6252(Value r_43687, Value k_43688) { Globals& G = *now_; 
return ({ double t88609 = ((((num(r_43687) * M_PI) / 30.0) / num(k_43688)) * 3.6); (t88609 * num(get(G.U_21, NM(135), SITE(57658)))); });
}
// live 1192
Value w6272(const Call& c) { (void)c;   const Value fuel2_43704 = c.fn->held_()[0]; const Value oilP2_43701 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value num22_43707 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value clamp52_43700 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_43826 = c[0]; Value S37_43827 = c[1]; Value D9_43828 = c[2]; Value v_43829 = c[3]; 
Value t_43830 = get(v_43829, NM(122), SITE(57754));
(void)({ const Value t88757 = listed({({ const Value t88754[] = {t_43830, D9_43828}; call(fuel2_43704, undefined, t88754, uint32_t(2)); }), ({ const Value t88755[] = {t_43830}; call(oilP2_43701, undefined, t88755, uint32_t(1)); }), ({ const Value t88756[] = {t_43830}; call(water5_43703, undefined, t88756, uint32_t(1)); })}); ({ const Value t88758[] = {Value(function(w6273, "", 2, {p_43826}, 2))}; invoke(t88757, NM(21), SITE(57755), t88758, uint32_t(1)); }); });
(void)({ const Value t88759[] = {p_43826, get(v_43829, NM(899), SITE(57756)), Value(69.0), Value(63.0), Value(18.0), TX(5171), Value(40.0)}; call(num22_43707, undefined, t88759, uint32_t(7)); });
(void)({ Value t88762 = get(v_43829, NM(35), SITE(57757)); f6257(p_43826, t88762, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t88760 = v_43829; ({ const Value t88761[] = {TX(5171), TX(5179)}; invoke(t88760, NM(239), SITE(57758), t88761, uint32_t(2)); }); }), undefined, SOFT8_43716); });
(void)({ const Value t88763 = p_43826; ({ const Value t88764[] = {Value(69.0), Value(27.0), ({ const Value t88765[] = {Value(((-130.0) + (260.0 * num(f6262(v_43829, f6258(D9_43828, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t88765, uint32_t(1)); }), TX(5180), Value(56.0), Value(4.0), TX(5181), Value(10.0)}; invoke(t88763, NM(552), SITE(57759), t88764, uint32_t(8)); }); });
(void)({ const Value t88766 = p_43826; ({ const Value t88767[] = {Value(69.0), Value(27.0), Value(9.0), TX(5182)}; invoke(t88766, NM(231), SITE(57760), t88767, uint32_t(4)); }); });
(void)({ const Value t88768 = p_43826; ({ const Value t88769[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5183)}; invoke(t88768, NM(47), SITE(57761), t88769, uint32_t(5)); }); });
(void)({ const Value t88770 = p_43826; ({ const Value t88771[] = {Value((-69.0)), Value(27.0), ({ const Value t88772 = p_43826; ({ const Value t88773[] = {S37_43827, get(v_43829, NM(0), SITE(57762))}; invoke(t88772, NM(1385), SITE(57763), t88773, uint32_t(2)); }); }), TX(5180), Value(56.0), Value(4.0), TX(5181), Value(10.0)}; invoke(t88770, NM(552), SITE(57764), t88771, uint32_t(8)); }); });
(void)({ const Value t88774 = p_43826; ({ const Value t88775[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5182)}; invoke(t88774, NM(231), SITE(57765), t88775, uint32_t(4)); }); });
(void)({ const Value t88776 = p_43826; ({ const Value t88777[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5183)}; invoke(t88776, NM(47), SITE(57766), t88777, uint32_t(5)); }); });
return undefined;
}
// dots 4084
Value w6473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45216 = box(c[0]); Value px3_45217 = c[1]; Value py2_45218 = c[2]; Value h4_45219 = c[3]; Value on13_45220 = c[4]; Value ghost2_45221 = c[5]; Value t92141 = c[6]; if (t92141.undef()) t92141 = Value(object()); Value o_45222 = t92141; 
if (truthy(({ const Value t92143 = get(self, NM(94), SITE(59738)); !truthy(t92143) ? t92143 : ({ const Value t92142[] = {on13_45220}; call(G.bright_112, undefined, t92142, uint32_t(1)); }); }))) {
(void)({ const Value t92144 = get(self, NM(94), SITE(59739)); ({ const Value t92145[] = {Value(function(w6474, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45216), 0), px3_45217, py2_45218, h4_45219, on13_45220, o_45222, self}, 2))}; invoke(t92144, NM(2), SITE(59740), t92145, uint32_t(1)); }); });
}
Value x_45223 = get(self, NM(7), SITE(59741)); double d_45224 = (num(h4_45219) / 7.0); Value n3_45225 = ({ const Value t92146 = get(o_45222, NM(1611), SITE(59742)); truthy(t92146) ? t92146 : Value(0.0); });
(void)(s2_45216->v = Value(toStr(s2_45216->v)));
if (truthy(n3_45225)) {
(void)(s2_45216->v = ({ const Value t92147 = s2_45216->v; ({ const Value t92148[] = {n3_45225, TX(197)}; invoke(t92147, NM(987), SITE(59743), t92148, uint32_t(2)); }); }));
}
double W8_45226 = (((num(lengthOf(s2_45216->v, SITE(59744))) * 6.0) * d_45224) - d_45224); double sx_45227 = (truthy(get(o_45222, NM(2461), SITE(59746))) ? Jmin(1.0, (num(get(o_45222, NM(2461), SITE(59745))) / W8_45226)) : 1.0);
(void)({ const Value t92149 = x_45223; invoke(t92149, NM(31), SITE(59747), nullptr, uint32_t(0)); });
(void)({ const Value t92150 = x_45223; ({ const Value t92151[] = {px3_45217, py2_45218}; invoke(t92150, NM(180), SITE(59748), t92151, uint32_t(2)); }); });
(void)({ const Value t92152 = x_45223; ({ const Value t92153[] = {Value(sx_45227), Value(1.0)}; invoke(t92152, NM(155), SITE(59749), t92153, uint32_t(2)); }); });
for (Walk t92154(listed({Value(0.0), Value(1.0)})); t92154.next();) { Value lit6_45229 = t92154.now();
{
Value col_45230 = (truthy(lit6_45229) ? on13_45220 : ghost2_45221);
if (!truthy(col_45230)) {
continue;
}
(void)({ const Value t92155 = col_45230; set(x_45223, NM(25), t92155, SITE(59750)); t92155; });
{ double c2_45231 = 0.0;
for (; ({ double t92157 = c2_45231; less(Value(t92157), lengthOf(s2_45216->v, SITE(59751)), 0); }); (c2_45231 = (c2_45231 + 1.0))) {
{ double i_45232 = 0.0;
for (; (i_45232 < 7.0); (i_45232 = (i_45232 + 1.0))) {
{
Value m3_45233 = ({ const Value t92159[] = {({ Value t92163 = ({ const Value t92162 = ({ Value t92161 = G.DOT_106; element(t92161, ({ Value t92160 = s2_45216->v; element(t92160, c2_45231); })); }); truthy(t92162) ? t92162 : element(G.DOT_106, TX(197)); }); element(t92163, i_45232); }), Value(36.0)}; call(global(NM(1106), SITE(59752)), undefined, t92159, uint32_t(2)); });
{ double j_45234 = 0.0;
for (; (j_45234 < 5.0); (j_45234 = (j_45234 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_45233)) >> (u32((4.0 - j_45234)) & 31))) & i32(1.0))), lit6_45229)) {
(void)({ const Value t92165 = x_45223; ({ const Value t92166[] = {Value(((((-W8_45226) / 2.0) + (({ double t92167 = (c2_45231 * 6.0); (t92167 + j_45234); }) * d_45224)) + (d_45224 * 0.07))), Value((({ double t92168 = ((-num(h4_45219)) / 2.0); (t92168 + (i_45232 * d_45224)); }) + (d_45224 * 0.07))), Value((d_45224 * 0.86)), Value((d_45224 * 0.86))}; invoke(t92165, NM(44), SITE(59753), t92166, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_45228 = ({ const Value t92169 = s2_45216->v; invoke(t92169, NM(1056), SITE(59754), nullptr, uint32_t(0)); });
(void)({ Value t92171; t92171 = ({ const Value t92172 = _Pen_45071->v; const Value t92173 = get(t92172, NM(476), SITE(59755)); if (t92173.none()) goto L92170; ({ const Value t92174[] = {x_45223, q2_45228, Value((((W8_45226 / 2.0) - ((num(lengthOf(q2_45228, SITE(59756))) * 6.0) * d_45224)) + d_45224)), Value(((-num(h4_45219)) / 2.0)), Value((((num(lengthOf(q2_45228, SITE(59757))) * 6.0) * d_45224) - d_45224)), h4_45219}; call(t92173, t92172, t92174, uint32_t(6)); }); }); L92170: t92171; });
(void)({ const Value t92175 = x_45223; invoke(t92175, NM(38), SITE(59758), nullptr, uint32_t(0)); });
return undefined;
}
// volt 4503
Value w6539(const Call& c) { (void)c;     Value t_45552 = c[0]; 
return Value((truthy(get(t_45552, NM(2322), SITE(60148))) ? 0.72 : (truthy(get(t_45552, NM(1394), SITE(60147))) ? 0.52 : 0.0)));
}
// back 4791
Value w6565(const Call& c) { Globals& G = *now_; (void)c;     Value p_45664 = c[0]; Value S37_45665 = c[1]; 
(void)({ const Value t93164 = p_45664; ({ const Value t93165[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(245), TX(5883), Value(1.2)}; invoke(t93164, NM(278), SITE(60418), t93165, uint32_t(5)); }); });

(void)f6566((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_45664);
(void)f6566(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_45664);
(void)f6566((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_45664);
(void)f6566(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_45664);
(void)({ const Value t93166 = p_45664; ({ const Value t93167[] = {TX(5884), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_45664, NM(135), SITE(60419)))))), TX(5885)}; invoke(t93166, NM(379), SITE(60420), t93167, uint32_t(5)); }); });
(void)({ const Value t93168 = p_45664; ({ const Value t93169[] = {get(G.U_21, NM(115), SITE(60421)), Value(107.0), Value(43.0), Value(7.4), TX(5885), made(SHAPE(1117), {Value(1.0), Value(20.0)})}; invoke(t93168, NM(37), SITE(60422), t93169, uint32_t(6)); }); });
(void)({ const Value t93170 = p_45664; ({ const Value t93171[] = {Value(0.0), Value(0.0), Value(100.0), TX(5160)}; invoke(t93170, NM(231), SITE(60423), t93171, uint32_t(4)); }); });
(void)({ const Value t93172 = p_45664; ({ const Value t93173[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5886)}; invoke(t93172, NM(47), SITE(60424), t93173, uint32_t(5)); }); });
(void)({ const Value t93174 = p_45664; ({ const Value t93175[] = {Value(0.0), Value(0.0), Value(94.0), TX(5187)}; invoke(t93174, NM(231), SITE(60425), t93175, uint32_t(4)); }); });
(void)({ const Value t93176 = p_45664; ({ const Value t93177[] = {Value(0.0), Value(0.0), Value(92.0), TX(1710), TX(5415)}; invoke(t93176, NM(683), SITE(60426), t93177, uint32_t(5)); }); });
(void)({ const Value t93178 = p_45664; ({ const Value t93179[] = {S37_45665, Value(90.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1357), TX(1357), TX(5887)}), TX(5888)})}; invoke(t93178, NM(2509), SITE(60427), t93179, uint32_t(3)); }); });
(void)({ const Value t93180 = p_45664; ({ const Value t93181[] = {S37_45665, get(S37_45665, NM(1097), SITE(60428)), get(S37_45665, NM(288), SITE(60429)), Value(91.0), Value(2.6), TX(5888)}; invoke(t93180, NM(901), SITE(60430), t93181, uint32_t(6)); }); });
(void)({ const Value t93182 = p_45664; ({ const Value t93183[] = {S37_45665, Value(65.0), Value(16.5), TX(265), made(SHAPE(1125), {G.DIN_129})}; invoke(t93182, NM(2510), SITE(60431), t93183, uint32_t(5)); }); });
(void)({ const Value t93184 = p_45664; ({ const Value t93185[] = {add(TX(5226), get(S37_45665, NM(2511), SITE(60432))), Value(0.0), Value(33.0), Value(8.0), TX(5885)}; invoke(t93184, NM(596), SITE(60433), t93185, uint32_t(5)); }); });
(void)({ const Value t93186 = p_45664; ({ const Value t93187[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4552), TX(5889)}; invoke(t93186, NM(269), SITE(60434), t93187, uint32_t(7)); }); });
return undefined;
}
// live 5196
Value w6590(const Call& c) { (void)c; Value self = c.self;    Value p_45823 = c[0]; Value S37_45824 = c[1]; Value D9_45825 = c[2]; Value v_45826 = c[3]; 
(void)({ const Value t93819 = TX(6010); set(get(p_45823, NM(7), SITE(60818)), NM(25), t93819, SITE(60819)); t93819; });
{ double i_45827 = 0.0;
for (; (i_45827 < 40.0); (i_45827 = (i_45827 + 1.0))) {
if (truthy(({ const Value t93821 = v_45826; ({ const Value t93822[] = {Value(({ double t93823 = ((i_45827 + 0.5) / 40.0); (t93823 * num(get(S37_45824, NM(288), SITE(60820)))); }))}; invoke(t93821, NM(204), SITE(60821), t93822, uint32_t(1)); }); }))) {
{
Value u_45828 = ({ const Value t93824 = self; ({ const Value t93825[] = {Value((i_45827 / 40.0))}; invoke(t93824, NM(635), SITE(60822), t93825, uint32_t(1)); }); });
(void)({ const Value t93826 = get(p_45823, NM(7), SITE(60823)); ({ const Value t93827[] = {({ const Value t93828 = self; ({ const Value t93829[] = {Value((i_45827 / 40.0))}; invoke(t93828, NM(83), SITE(60824), t93829, uint32_t(1)); }); }), add(Value(10.0), u_45828), Value(3.4), Value((36.0 - num(u_45828)))}; invoke(t93826, NM(44), SITE(60825), t93827, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t93830 = p_45823; ({ const Value t93831[] = {get(v_45826, NM(35), SITE(60826)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t93832 = v_45826; ({ const Value t93833[] = {TX(6010), TX(6011)}; invoke(t93832, NM(239), SITE(60827), t93833, uint32_t(2)); }); }), TX(6012), made(SHAPE(1115), {Value(20.0)})}; invoke(t93830, NM(2516), SITE(60828), t93831, uint32_t(7)); }); });
(void)({ const Value t93834 = p_45823; ({ const Value t93835[] = {get(v_45826, NM(899), SITE(60829)), Value(4.0), Value((-32.0)), Value(24.0), TX(6010), TX(6012), made(SHAPE(1116), {Value(3.0), Value(50.0)})}; invoke(t93834, NM(2516), SITE(60830), t93835, uint32_t(7)); }); });
return undefined;
}
// max 5294
Value w6596(const Call& c) { (void)c;     Value r_45860 = c[0]; 
return Value((less(r_45860, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// pos 5914
Value w6654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46146 = c[0]; Value r_46147 = c[1]; 
Value f3_46148 = ({ const Value t94848[] = {Value((num(r_46147) / num(get(S37_46146, NM(288), SITE(61468)))))}; call(G.clamp2_98, undefined, t94848, uint32_t(1)); });
return listed({({ const Value t94849 = self; ({ const Value t94850[] = {f3_46148}; invoke(t94849, NM(83), SITE(61469), t94850, uint32_t(1)); }); }), Value((num(({ const Value t94851 = self; ({ const Value t94852[] = {f3_46148}; invoke(t94851, NM(830), SITE(61470), t94852, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// function 5919
Value w6656(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46152 = c.fn->held_()[0]; const Value S37_46150 = c.fn->held_()[1]; const Value p_46149 = c.fn->held_()[2];  Value i_46154 = c[0]; Value f4_46155 = c[1]; 
if (truthy(({ const Value t94864 = v_46152; ({ const Value t94865[] = {Value((num(f4_46155) * num(get(S37_46150, NM(288), SITE(61480)))))}; invoke(t94864, NM(204), SITE(61481), t94865, uint32_t(1)); }); }))) {
(void)({ const Value t94866 = self; ({ const Value t94867[] = {p_46149, f4_46155, (({ double t94868 = (num(f4_46155) * num(get(S37_46150, NM(288), SITE(61482)))); less(Value(t94868), get(S37_46150, NM(1097), SITE(61483)), 3); }) ? TX(6189) : TX(6197))}; invoke(t94866, NM(1602), SITE(61484), t94867, uint32_t(3)); }); });
}
return undefined;
}
// function 6389
Value w6713(const Call& c) { (void)c;   const Value p_46374 = c.fn->held_()[0]; const Value x_46380 = c.fn->held_()[1]; const Value v_46377 = c.fn->held_()[2]; const Value f3_46381 = c.fn->held_()[3];  Value i_46382 = c[0]; Value q2_46383 = c[1]; 
return ({ const Value t95538 = p_46374; ({ const Value t95539[] = {add(x_46380, Value((num(i_46382) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t95541 = get(v_46377, NM(210), SITE(61942)); truthy(t95541) ? t95541 : ({ const Value t95540 = get(v_46377, NM(101), SITE(61943)); !truthy(t95540) ? t95540 : Value(less(q2_46383, f3_46381, 0)); }); })) ? TX(6307) : TX(6311))}; invoke(t95538, NM(214), SITE(61944), t95539, uint32_t(5)); }); });
}
// tx 6956
Value w6776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46696 = c[0]; Value x_46697 = c[1]; Value y_46698 = c[2]; Value h4_46699 = c[3]; Value c2_46700 = c[4]; Value t96245 = c[5]; if (t96245.undef()) t96245 = TX(11); Value al_46701 = t96245; Value t96246 = c[6]; if (t96246.undef()) t96246 = Value(600.0); Value w_46702 = t96246; Value t96247 = c[7]; if (t96247.undef()) t96247 = Value(1.0); Value sx_46703 = t96247; 
if (({ double t96248 = (num(h4_46699) * num(get(self, NM(2551), SITE(62686)))); (t96248 < (G.LEAST2_159 * 0.98)); })) {
return Value(0.0);
}
Value q2_46704 = get(self, NM(7), SITE(62687)); double f3_46705 = (1.0 / 32.0);
(void)({ const Value t96249 = q2_46704; invoke(t96249, NM(31), SITE(62688), nullptr, uint32_t(0)); });
(void)({ const Value t96250 = q2_46704; ({ const Value t96251[] = {x_46697, y_46698}; invoke(t96250, NM(180), SITE(62689), t96251, uint32_t(2)); }); });
(void)({ const Value t96252 = q2_46704; ({ const Value t96253[] = {Value((((num(h4_46699) / 0.7) * f3_46705) * num(sx_46703))), Value(((num(h4_46699) / 0.7) * f3_46705))}; invoke(t96252, NM(155), SITE(62690), t96253, uint32_t(2)); }); });
(void)({ const Value t96254 = glue({w_46702, TX(6345)}); set(q2_46704, NM(24), t96254, SITE(62691)); t96254; });
(void)({ const Value t96255 = al_46701; set(q2_46704, NM(28), t96255, SITE(62692)); t96255; });
(void)({ const Value t96256 = TX(2431); set(q2_46704, NM(1739), t96256, SITE(62693)); t96256; });
(void)({ const Value t96257 = c2_46700; set(q2_46704, NM(25), t96257, SITE(62694)); t96257; });
(void)({ const Value t96258 = q2_46704; ({ const Value t96259[] = {s2_46696, Value(0.0), Value((0.35 * 32.0))}; invoke(t96258, NM(29), SITE(62695), t96259, uint32_t(3)); }); });
(void)({ const Value t96260 = q2_46704; invoke(t96260, NM(38), SITE(62696), nullptr, uint32_t(0)); });
return Value(1.0);
}
// on 7063
Value w6787(const Call& c) { Globals& G = *now_; (void)c;     Value p_46758 = c[0]; Value v_46759 = c[1]; 
(void)({ const Value t96340[] = {p_46758, v_46759, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5864), TX(5861), Value(2.9)}; call(G.TEMPS_178, undefined, t96340, uint32_t(8)); });
return undefined;
}
// zOf 8496
Value w6967(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47489 = c[0]; Value at14_47490 = c[1]; Value dir_47491 = c[2]; 
return (less(dir_47491, Value(0.0), 1) ? Value(({ double t98180 = G.OURS_230; (t98180 + (G.LANE_229 * num(at14_47490))); })) : ({ Value t98183 = ({ const Value t98181[] = {q2_47489}; call(G.base_236, undefined, t98181, uint32_t(1)); }); add(t98183, Value(({ double t98182 = G.LANE_229; (t98182 * ((-num(at14_47490)) - 1.0)); }))); }));
}
// road 8872
Value w6999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47632 = c[0]; 
(void)({ const Value t98546 = K_47632; set(self, NM(988), t98546, SITE(64759)); t98546; });
Value q2_47633 = ({ const Value t98547[] = {Value(std::fabs(num(get(K_47632, NM(167), SITE(64760))))), Value(6.0), Value(26.0)}; call(G.ease_225, undefined, t98547, uint32_t(3)); });
if ((!truthy(get(self, NM(1458), SITE(64761))) || less(q2_47633, Value(0.02), 0))) {
return undefined;
}
const Value t98548 = K_47632; needObject(t98548); Value c2_47634 = get(t98548, NM(128), SITE(64762)); Value PX_47635 = get(t98548, NM(296), SITE(64763)); Value PY_47636 = get(t98548, NM(297), SITE(64764)); Value world_47637 = get(t98548, NM(119), SITE(64765)); Value X02_47638 = get(t98548, NM(117), SITE(64766)); Value X12_47639 = get(t98548, NM(118), SITE(64767)); Value css12_47640 = get(t98548, NM(233), SITE(64768)); Value mixc16_47641 = get(t98548, NM(234), SITE(64769)); Value L3_47642 = get(t98548, NM(171), SITE(64770)); Value s0_47643 = get(t98548, NM(77), SITE(64771)); double sm_47644 = (std::fabs(num(get(K_47632, NM(167), SITE(64772)))) * 0.034); Value q0_47645 = ({ const Value t98549 = world_47637; ({ const Value t98550[] = {s0_47643}; invoke(t98549, NM(116), SITE(64773), t98550, uint32_t(1)); }); }); Value Z6_47646 = ({ const Value t98551 = G.STREAKS_264; ({ const Value t98552[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t98555 = ({ const Value t98553[] = {q0_47645, Value(1.0)}; call(G.lanesOf_241, undefined, t98553, uint32_t(2)); }); add(t98555, ({ const Value t98554[] = {q0_47645, Value((-1.0))}; call(G.lanesOf_241, undefined, t98554, uint32_t(2)); })); }))))))}; invoke(t98551, NM(211), SITE(64774), t98552, uint32_t(2)); }); });
for (Walk t98556(listed({Value(0.0), Value(1.0)})); t98556.next();) { Value two7_47647 = t98556.now();
{
(void)({ const Value t98557 = c2_47634; invoke(t98557, NM(159), SITE(64775), nullptr, uint32_t(0)); });
{ Value e_47648 = two7_47647;
for (; ({ Value t98559 = e_47648; less(t98559, lengthOf(Z6_47646, SITE(64776)), 0); }); (void)(e_47648 = add(e_47648, Value(2.0)))) {
{
const Value t98560 = listOf(element(Z6_47646, e_47648)); Value lane3_47649 = element(t98560, 0.0); Value side7_47650 = element(t98560, 1.0); double gap3_47651 = (9.0 + (3.0 * num(e_47648))); Value n__47652 = ({ const Value t98561[] = {q0_47645, Value(1.0)}; call(G.lanesOf_241, undefined, t98561, uint32_t(2)); });
{ double i_47653 = std::floor(((num(X02_47638) - 4.0) / gap3_47651));
for (; ({ double t98563 = (i_47653 * gap3_47651); less(Value(t98563), add(X12_47639, Value(4.0)), 0); }); (i_47653 = (i_47653 + 1.0))) {
{
Value r_47654 = ({ const Value t98564[] = {get(world_47637, NM(106), SITE(64777)), add(Value(1500.0), e_47648), Value(i_47653)}; call(G.hash_226, undefined, t98564, uint32_t(3)); });
if (less(r_47654, Value(0.72), 1)) {
continue;
}
double X_47655 = (({ double t98565 = i_47653; (t98565 + (num(r_47654) / 0.72)); }) * gap3_47651); Value z_47656 = ({ const Value t98566[] = {({ const Value t98567 = world_47637; ({ const Value t98568[] = {Value(X_47655)}; invoke(t98567, NM(116), SITE(64778), t98568, uint32_t(1)); }); }), lane3_47649, side7_47650, n__47652}; call(G.streak_265, undefined, t98566, uint32_t(4)); }); double l_47657 = (0.25 + (sm_47644 * (0.6 + (0.72 * num(({ const Value t98569[] = {get(world_47637, NM(106), SITE(64779)), add(Value(1510.0), e_47648), Value(i_47653)}; call(G.hash_226, undefined, t98569, uint32_t(3)); })))))); Value a2_47658 = ({ const Value t98570[] = {Value((X_47655 - l_47657)), z_47656}; call(PX_47635, undefined, t98570, uint32_t(2)); }); Value b_47659 = ({ const Value t98571[] = {Value((X_47655 + l_47657)), z_47656}; call(PX_47635, undefined, t98571, uint32_t(2)); });
if ((less(b_47659, get(get(K_47632, NM(82), SITE(64780)), NM(7), SITE(64781)), 0) || less(a2_47658, get(K_47632, NM(300), SITE(64782)), 1))) {
continue;
}
(void)({ const Value t98572 = c2_47634; ({ const Value t98573[] = {a2_47658, ({ const Value t98574[] = {({ const Value t98575 = world_47637; ({ const Value t98576[] = {Value((X_47655 - l_47657))}; invoke(t98575, NM(40), SITE(64783), t98576, uint32_t(1)); }); }), z_47656}; call(PY_47636, undefined, t98574, uint32_t(2)); })}; invoke(t98572, NM(166), SITE(64784), t98573, uint32_t(2)); }); });
(void)({ const Value t98577 = c2_47634; ({ const Value t98578[] = {b_47659, ({ const Value t98579[] = {({ const Value t98580 = world_47637; ({ const Value t98581[] = {Value((X_47655 + l_47657))}; invoke(t98580, NM(40), SITE(64785), t98581, uint32_t(1)); }); }), z_47656}; call(PY_47636, undefined, t98579, uint32_t(2)); })}; invoke(t98577, NM(165), SITE(64786), t98578, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98585 = ({ const Value t98582[] = {(truthy(two7_47647) ? ({ const Value t98583[] = {get(L3_47642, NM(48), SITE(64787)), G.WHITE_263, Value((0.3 * num(get(L3_47642, NM(263), SITE(64788)))))}; call(mixc16_47641, undefined, t98583, uint32_t(3)); }) : G.BLACK_262), Value(({ double t98584 = ((truthy(two7_47647) ? 0.13 : 0.3) * num(q2_47633)); (t98584 * (0.45 + (0.55 * Jmax(num(get(L3_47642, NM(263), SITE(64789))), 0.3)))); }))}; call(css12_47640, undefined, t98582, uint32_t(2)); }); set(c2_47634, NM(158), t98585, SITE(64790)); t98585; });
(void)({ const double t98586 = 1.1; set(c2_47634, NM(162), Value(t98586), SITE(64791)); t98586; });
(void)({ const Value t98587 = c2_47634; invoke(t98587, NM(163), SITE(64792), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98588 = self; ({ const Value t98589[] = {K_47632, q2_47633}; invoke(t98588, NM(2650), SITE(64793), t98589, uint32_t(2)); }); });
return undefined;
}
// warm 9149
Value w7016(const Call& c) { (void)c;     Value t_47910 = c[0]; 
return Value((Jmod(num(get(t_47910, NM(58), SITE(65134))), 2.0) < 1.0));
}
// Y 11634
double f7150(Value b_48404, Value y_48396, Value m3_48397) { 
return (num(y_48396) - (num(b_48404) * num(m3_48397)));
}
Value w7150(const Call& c) { (void)c; const Value y_48396 = c.fn->held_()[0]; const Value m3_48397 = c.fn->held_()[1]; return Value(f7150(c[0], y_48396, m3_48397)); }
// run2 11944
Value w7171(const Call& c) { (void)c;     Value K_48606 = c[0]; Value P14_48607 = c[1]; Value v_48608 = c[2]; Value ph_48609 = c[3]; Value dir_48610 = c[4]; 
return Value((num(dir_48610) * ({ double t100383 = Jmod(num(add(Value(Jmod(({ double t100382 = (num(get(K_48606, NM(123), SITE(66163))) * num(v_48608)); (t100382 + (num(ph_48609) * num(P14_48607))); }), num(P14_48607))), P14_48607)), num(P14_48607)); (t100383 - (num(P14_48607) / 2.0)); })));
}
// q2 13479
Value f7297(Value l_49329, Value f3_49330, Value c2_49322, Value x_49316, Value m3_49318, Value y_49317) { 
(void)({ const Value t102091 = c2_49322; invoke(t102091, NM(159), SITE(67224), nullptr, uint32_t(0)); });
(void)({ const Value t102092 = l_49329; ({ const Value t102093[] = {Value(function(w7298, "", 2, {c2_49322, x_49316, m3_49318, y_49317}, 2))}; invoke(t102092, NM(21), SITE(67225), t102093, uint32_t(1)); }); });
(void)({ const Value t102094 = c2_49322; invoke(t102094, NM(164), SITE(67226), nullptr, uint32_t(0)); });
(void)({ const Value t102095 = f3_49330; set(c2_49322, NM(25), t102095, SITE(67227)); t102095; });
(void)({ const Value t102096 = c2_49322; invoke(t102096, NM(161), SITE(67228), nullptr, uint32_t(0)); });
(void)({ const Value t102097 = c2_49322; invoke(t102097, NM(163), SITE(67229), nullptr, uint32_t(0)); });
return undefined;
}
// fences 13965
Value w7346(const Call& c) { (void)c;     Value K_49649 = c[0]; Value i_49650 = c[1]; Value T4_49651 = c[2]; 
const Value t102938 = K_49649; needObject(t102938); Value c2_49652 = get(t102938, NM(128), SITE(67831)); const Value t102939 = T4_49651; needObject(t102939); Value m3_49653 = get(t102939, NM(235), SITE(67832)); Value X_49654 = get(t102939, NM(83), SITE(67833)); Value y_49655 = get(t102939, NM(8), SITE(67834)); double W8_49656 = 210.0;
(void)({ const Value t102940 = c2_49652; invoke(t102940, NM(159), SITE(67835), nullptr, uint32_t(0)); });
{ double e_49659 = 0.0;
for (; (e_49659 <= 30.0); (e_49659 = (e_49659 + 1.0))) {
{
double u_49660 = ((e_49659 / 15.0) - 1.0);
(void)({ const Value t102942 = c2_49652; ({ const Value t102943[] = {add(X_49654, Value(((u_49660 * W8_49656) * num(m3_49653)))), Value((num(y_49655) - ((f7347(u_49660, i_49650) - 2.0) * num(m3_49653))))}; invoke(t102942, NM(165), SITE(67836), t102943, uint32_t(2)); }); });
}
} }
(void)({ const Value t102944 = c2_49652; ({ const Value t102945[] = {add(X_49654, Value((W8_49656 * num(m3_49653)))), add(y_49655, Value((12.0 * num(m3_49653))))}; invoke(t102944, NM(165), SITE(67837), t102945, uint32_t(2)); }); });
(void)({ const Value t102946 = c2_49652; ({ const Value t102947[] = {Value((num(X_49654) - (W8_49656 * num(m3_49653)))), add(y_49655, Value((12.0 * num(m3_49653))))}; invoke(t102946, NM(165), SITE(67838), t102947, uint32_t(2)); }); });
(void)({ const Value t102948 = c2_49652; invoke(t102948, NM(164), SITE(67839), nullptr, uint32_t(0)); });
(void)({ const Value t102953 = ({ const Value t102949 = K_49649; ({ const Value t102950[] = {({ const Value t102951 = K_49649; ({ const Value t102952[] = {get(K_49649, NM(364), SITE(67840)), get(get(K_49649, NM(171), SITE(67841)), NM(274), SITE(67842)), get(T4_49651, NM(365), SITE(67843))}; invoke(t102951, NM(234), SITE(67844), t102952, uint32_t(3)); }); })}; invoke(t102949, NM(233), SITE(67845), t102950, uint32_t(1)); }); }); set(c2_49652, NM(25), t102953, SITE(67846)); t102953; });
(void)({ const Value t102954 = c2_49652; invoke(t102954, NM(161), SITE(67847), nullptr, uint32_t(0)); });
(void)({ const Value t102955 = get(T4_49651, NM(48), SITE(67848)); set(c2_49652, NM(158), t102955, SITE(67849)); t102955; });
(void)({ const double t102956 = 0.7; set(c2_49652, NM(162), Value(t102956), SITE(67850)); t102956; });
(void)({ const Value t102957 = c2_49652; invoke(t102957, NM(163), SITE(67851), nullptr, uint32_t(0)); });
(void)({ const Value t102958 = get(T4_49651, NM(48), SITE(67852)); set(c2_49652, NM(158), t102958, SITE(67853)); t102958; });
(void)({ const double t102959 = Jmax(0.7, (0.3 * num(m3_49653))); set(c2_49652, NM(162), Value(t102959), SITE(67854)); t102959; });
(void)({ const Value t102960 = c2_49652; invoke(t102960, NM(159), SITE(67855), nullptr, uint32_t(0)); });
{ double j_49661 = 0.0;
for (; (j_49661 < 7.0); (j_49661 = (j_49661 + 1.0))) {
{
double a2_49662 = ((num(({ const Value t102962 = T4_49651; ({ const Value t102963[] = {Value(1.0), Value(j_49661)}; invoke(t102962, NM(126), SITE(67856), t102963, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_49663 = add(X_49654, Value((a2_49662 * num(m3_49653)))); double Y02_49664 = (num(y_49655) - (({ double t102964 = (f7347(((a2_49662 + 12.0) / W8_49656), i_49650) - 8.0); Jmin(t102964, (10.0 + (j_49661 * 5.0))); }) * num(m3_49653)));
{ double e_49665 = 0.0;
for (; (e_49665 < 7.0); (e_49665 = (e_49665 + 1.0))) {
{
(void)({ const Value t102966 = c2_49652; ({ const Value t102967[] = {add(x_49663, Value(((e_49665 * 4.0) * num(m3_49653)))), Value(Y02_49664)}; invoke(t102966, NM(166), SITE(67857), t102967, uint32_t(2)); }); });
(void)({ const Value t102968 = c2_49652; ({ const Value t102969[] = {add(x_49663, Value((((e_49665 * 4.0) - 0.8) * num(m3_49653)))), Value((Y02_49664 - (3.6 * num(m3_49653))))}; invoke(t102968, NM(165), SITE(67858), t102969, uint32_t(2)); }); });
}
} }
for (Walk t102970(listed({Value(1.2), Value(2.4), Value(3.4)})); t102970.next();) { Value b_49666 = t102970.now();
{
(void)({ const Value t102971 = c2_49652; ({ const Value t102972[] = {Value((num(x_49663) - (0.8 * num(m3_49653)))), Value((Y02_49664 - (num(b_49666) * num(m3_49653))))}; invoke(t102971, NM(166), SITE(67859), t102972, uint32_t(2)); }); });
(void)({ const Value t102973 = c2_49652; ({ const Value t102974[] = {add(x_49663, Value((24.0 * num(m3_49653)))), Value((Y02_49664 - (num(b_49666) * num(m3_49653))))}; invoke(t102973, NM(165), SITE(67860), t102974, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t102981 = ({ const Value t102975 = K_49649; ({ const Value t102976[] = {({ const Value t102977 = K_49649; ({ const Value t102978[] = {({ const Value t102979 = get(K_49649, NM(171), SITE(67861)); ({ const Value t102980[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t102979, NM(267), SITE(67862), t102980, uint32_t(1)); }); }), get(get(K_49649, NM(171), SITE(67863)), NM(274), SITE(67864)), get(T4_49651, NM(365), SITE(67865))}; invoke(t102977, NM(234), SITE(67866), t102978, uint32_t(3)); }); })}; invoke(t102975, NM(233), SITE(67867), t102976, uint32_t(1)); }); }); set(c2_49652, NM(158), t102981, SITE(67868)); t102981; });
(void)({ const Value t102982 = c2_49652; invoke(t102982, NM(163), SITE(67869), nullptr, uint32_t(0)); });
return undefined;
}
// forester 14769
Value w7387(const Call& c) { Globals& G = *now_; (void)c;     Value K_49970 = c[0]; Value q2_49971 = c[1]; Value T4_49972 = c[2]; 
(void)({ const Value t104131 = G.littles2_558; ({ const Value t104132[] = {K_49970, q2_49971, T4_49972}; invoke(t104131, NM(2664), SITE(68752), t104132, uint32_t(3)); }); });
const Value t104133 = K_49970; needObject(t104133); Value c2_49973 = get(t104133, NM(128), SITE(68753)); const Value t104134 = T4_49972; needObject(t104134); Value m3_49974 = get(t104134, NM(235), SITE(68754));
{ double j_49975 = 0.0;
for (; (j_49975 < 4.0); (j_49975 = (j_49975 + 1.0))) {
{
const Value t104139 = listOf(({ const Value t104136 = T4_49972; ({ const Value t104137[] = {({ Value t104138 = add(get(q2_49971, NM(77), SITE(68755)), Value(5.0)); add(t104138, Value((Jmod(j_49975, 3.0) * 0.2))); })}; invoke(t104136, NM(53), SITE(68756), t104137, uint32_t(1)); }); })); Value x_49976 = element(t104139, 0.0); Value y_49977 = element(t104139, 1.0);
(void)({ const Value t104142 = ({ const Value t104140 = T4_49972; ({ const Value t104141[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t104140, NM(161), SITE(68757), t104141, uint32_t(1)); }); }); set(c2_49973, NM(158), t104142, SITE(68758)); t104142; });
(void)({ const double t104143 = Jmax(1.4, (0.34 * num(m3_49974))); set(c2_49973, NM(162), Value(t104143), SITE(68759)); t104143; });
(void)({ const Value t104144 = c2_49973; invoke(t104144, NM(159), SITE(68760), nullptr, uint32_t(0)); });
(void)({ const Value t104145 = c2_49973; ({ const Value t104146[] = {x_49976, Value((num(y_49977) - ((0.2 + (j_49975 * 0.34)) * num(m3_49974))))}; invoke(t104145, NM(166), SITE(68761), t104146, uint32_t(2)); }); });
(void)({ const Value t104147 = c2_49973; ({ const Value t104148[] = {add(x_49976, Value((6.0 * num(m3_49974)))), Value((num(y_49977) - ((0.2 + (j_49975 * 0.34)) * num(m3_49974))))}; invoke(t104147, NM(165), SITE(68762), t104148, uint32_t(2)); }); });
(void)({ const Value t104149 = c2_49973; invoke(t104149, NM(163), SITE(68763), nullptr, uint32_t(0)); });
(void)({ const Value t104152 = ({ const Value t104150 = T4_49972; ({ const Value t104151[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t104150, NM(161), SITE(68764), t104151, uint32_t(1)); }); }); set(c2_49973, NM(25), t104152, SITE(68765)); t104152; });
(void)({ const Value t104153 = get(T4_49972, NM(239), SITE(68766)); set(c2_49973, NM(158), t104153, SITE(68767)); t104153; });
(void)({ const double t104154 = 0.6; set(c2_49973, NM(162), Value(t104154), SITE(68768)); t104154; });
(void)({ const Value t104155 = c2_49973; invoke(t104155, NM(159), SITE(68769), nullptr, uint32_t(0)); });
(void)({ const Value t104156 = c2_49973; ({ const Value t104157[] = {x_49976, Value((num(y_49977) - ((0.2 + (j_49975 * 0.34)) * num(m3_49974)))), Value((0.1 * num(m3_49974))), Value((0.17 * num(m3_49974))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t104156, NM(160), SITE(68770), t104157, uint32_t(7)); }); });
(void)({ const Value t104158 = c2_49973; invoke(t104158, NM(161), SITE(68771), nullptr, uint32_t(0)); });
(void)({ const Value t104159 = c2_49973; invoke(t104159, NM(163), SITE(68772), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t104160 = K_49970; ({ const Value t104161[] = {add(get(q2_49971, NM(77), SITE(68773)), Value(4.2)), get(q2_49971, NM(108), SITE(68774)), made(SHAPE(1255), {TX(6568), TX(6569), Value(1.0), TX(6570), TX(625), Value(1.0)})}; invoke(t104160, NM(125), SITE(68775), t104161, uint32_t(3)); }); });
return undefined;
}
// over3 16826
Value w7531(const Call& c) { (void)c;     Value first3_51117 = c[0]; 
return Value(function(w7532, "", 9, {first3_51117}, 2));
}
// function 17290
Value w7561(const Call& c) { (void)c;     Value R3_51252 = c[0]; 
return Value((truthy(get(R3_51252, NM(374), SITE(70937))) ? 1.0 : 0.0));
}
// function 17320
Value w7566(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51275 = c.fn->held_()[0];  Value K_51276 = c[0]; Value i_51277 = c[1]; Value T4_51278 = c[2]; 
(void)({ const Value t107712 = get(K_51276, NM(128), SITE(70978)); invoke(t107712, NM(31), SITE(70979), nullptr, uint32_t(0)); });
(void)({ const Value t107713 = G.sights2_579; const Value t107714 = element(t107713, k_51275); ({ const Value t107715[] = {K_51276, i_51277, T4_51278}; call(t107714, t107713, t107715, uint32_t(3)); }); });
(void)({ const Value t107716 = get(K_51276, NM(128), SITE(70980)); invoke(t107716, NM(38), SITE(70981), nullptr, uint32_t(0)); });
return undefined;
}
// winter 17337
Value w7572(const Call& c) { (void)c;     Value e_51290 = c[0]; 
return Value(less(get(e_51290, NM(332), SITE(70988)), Value(0.4), 1));
}
// roadworks 18498
Value w7657(const Call& c) { (void)c;     Value K_51748 = c[0]; Value q2_51749 = c[1]; Value T4_51750 = c[2]; 
Value P14_51751 = f126(K_51748, T4_51750, undefined);
{ double e_51752 = 0.0;
for (; (e_51752 < 7.0); (e_51752 = (e_51752 + 1.0))) {
{
double a2_51753 = ((-8.0) + (e_51752 * 2.6));
(void)({ const Value t108945 = P14_51751; ({ const Value t108946[] = {listed({listed({Value((a2_51753 - 0.24)), Value(0.0)}), listed({Value((a2_51753 - 0.06)), Value(0.7)}), listed({Value((a2_51753 + 0.06)), Value(0.7)}), listed({Value((a2_51753 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t108945, NM(245), SITE(71766), t108946, uint32_t(2)); }); });
(void)({ const Value t108947 = P14_51751; ({ const Value t108948[] = {Value((a2_51753 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t108947, NM(82), SITE(71767), t108948, uint32_t(6)); }); });
}
} }
(void)({ const Value t108949 = P14_51751; ({ const Value t108950[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t108949, NM(245), SITE(71768), t108950, uint32_t(2)); }); });
(void)({ const Value t108951 = P14_51751; ({ const Value t108952[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t108951, NM(82), SITE(71769), t108952, uint32_t(5)); }); });
(void)({ const Value t108953 = P14_51751; ({ const Value t108954[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t108953, NM(231), SITE(71770), t108954, uint32_t(4)); }); });
(void)({ const Value t108955 = P14_51751; ({ const Value t108956[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t108955, NM(231), SITE(71771), t108956, uint32_t(4)); }); });
(void)({ const Value t108957 = P14_51751; ({ const Value t108958[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P14_51751, NM(239), SITE(71772)), Value(1.4)}; invoke(t108957, NM(246), SITE(71773), t108958, uint32_t(3)); }); });
if (less(get(get(K_51748, NM(171), SITE(71774)), NM(352), SITE(71775)), Value((-3.0)), 1)) {
{ double e_51754 = 0.0;
for (; (e_51754 < 3.0); (e_51754 = (e_51754 + 1.0))) {
(void)({ const Value t108960 = K_51748; ({ const Value t108961[] = {Value(({ double t108962 = (num(get(q2_51749, NM(77), SITE(71776))) - 6.0); (t108962 + (e_51754 * 3.1)); })), get(q2_51749, NM(108), SITE(71777)), ({ Obj* t108963 = object(8); copyInto(t108963, ({ const Value t108964 = K_51748; ({ const Value t108965[] = {({ Value t108966 = get(q2_51749, NM(110), SITE(71778)); add(t108966, Value(e_51754)); })}; invoke(t108964, NM(353), SITE(71779), t108965, uint32_t(1)); }); })); t108963->put(NM(130), TX(6631)); t108963->put(NM(131), TX(6631)); t108963->put(NM(143), Value(4.0)); t108963->put(NM(144), TX(6632)); t108963->put(NM(113), ({ Value t108967 = listed({TX(625), TX(61), TX(625)}); element(t108967, e_51754); })); t108963->put(NM(57), ({ Value t108968 = listed({TX(626), TX(623), TX(934)}); element(t108968, e_51754); })); t108963->put(NM(114), Value((truthy(double(i32(e_51754) & i32(1.0))) ? (-1.0) : 1.0))); Value{t108963}; })}; invoke(t108960, NM(125), SITE(71780), t108961, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_51748, NM(123), SITE(71781))) * 6.0)) > 0.0)) {
(void)({ const Value t108969 = P14_51751; ({ const Value t108970[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t108969, NM(257), SITE(71782), t108970, uint32_t(6)); }); });
}
return undefined;
}
// species 18774
Value w7679(const Call& c) { (void)c;     Value r_51843 = c[0]; 
return (less(r_51843, Value(0.74), 0) ? listed({TX(105), Value(13.0), Value(25.0)}) : (less(r_51843, Value(0.93), 0) ? listed({TX(82), Value(11.0), Value(19.0)}) : listed({TX(88), Value(1.5), Value(3.5)})));
}
// dockAt 19691
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value i_51876 = c[0]; Value n3_51877 = c[1]; 
return ({ Value t109175 = get(i_51876, NM(77), SITE(71876)); add(t109175, Value(({ double t109174 = (num(n3_51877) - ((num(get(G.STOP_674, NM(875), SITE(71877))) - 1.0) / 2.0)); (t109174 * num(get(G.STOP_674, NM(303), SITE(71878)))); }))); });
}
// function 20123
Value w7712(const Call& c) { (void)c;   const Value n3_51915 = c.fn->held_()[0];  Value i_51916 = c[0]; 
return Value(equal(Value(Jmod(num(i_51916), 3.0)), n3_51915));
}
// cop 21236
Value w7772(const Call& c) { (void)c;     Value T4_52104 = c[0]; 
return made(SHAPE(1315), {element(element(get(get(T4_52104, NM(2702), SITE(72358)), NM(1391), SITE(72359)), 0.0), 0.0), get(get(T4_52104, NM(2702), SITE(72360)), NM(91), SITE(72361)), get(get(T4_52104, NM(2702), SITE(72362)), NM(72), SITE(72363)), Value(true), ({ const Value t109727 = ({ Value t109726 = made(SHAPE(1316), {TX(6661), TX(6662), TX(284), TX(6663), TX(6663), TX(6664), TX(6663)}); element(t109726, get(get(T4_52104, NM(2702), SITE(72364)), NM(91), SITE(72365))); }); truthy(t109727) ? t109727 : TX(6665); })});
}
// rnd 21261
Value w7776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109749 = get(self, NM(830), SITE(72389)); invoke(t109749, NM(1269), SITE(72390), nullptr, uint32_t(0)); });
}
// calm2 21837
Value f7845(Value o_52452, double u_52442, double dv2_52439) { 
(void)({ const double t110701 = Jmax(num(get(o_52452, NM(596), SITE(73399))), (u_52442 + dv2_52439)); set(o_52452, NM(596), Value(t110701), SITE(73400)); t110701; });
return undefined;
}
Value w7845(const Call& c) { (void)c; const double u_52442 = num(c.fn->held_()[0]); const double dv2_52439 = num(c.fn->held_()[1]); return Value(f7845(c[0], u_52442, dv2_52439)); }
// slow 23272
Value w7964(const Call& c) { (void)c;     Value q2_53172 = c[0]; 
return Value(equal(get(q2_53172, NM(135), SITE(75315)), TX(1969)));
}
// under 24930
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value t_53790 = c[0]; 
return made(SHAPE(1377), {Value(0.14), Value(((-num(G.PI3_851)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t114640[] = {Value((num(t_53790) * 5.0))}; call(G.sin2_846, undefined, t114640, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// up 24977
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value t_53821 = c[0]; 
return made(SHAPE(890), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t114708[] = {Value((num(t_53821) * 20.0))}; call(G.sin2_846, undefined, t114708, uint32_t(1)); })))))});
}
// bend 26135
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_53947 = c[0]; Value ay2_53948 = c[1]; Value bx2_53949 = c[2]; Value by3_53950 = c[3]; Value la_53951 = c[4]; Value lb_53952 = c[5]; Value sg_53953 = c[6]; 
double dx_53954 = (num(bx2_53949) - num(ax2_53947)); double dy_53955 = (num(by3_53950) - num(ay2_53948)); Value d_53956 = ({ const Value t114931 = ({ const Value t114930[] = {Value(dx_53954), Value(dy_53955)}; call(G.hypot3_875, undefined, t114930, uint32_t(2)); }); truthy(t114931) ? t114931 : Value(0.000001); });
double m3_53957 = (num(add(la_53951, lb_53952)) * 0.9995);
if (less(d_53956, Value(m3_53957), 1)) {
(void)(d_53956 = Value(m3_53957));
}
Value a2_53958 = ({ const Value t114932[] = {Value(({ double t114936 = ({ double t114935 = ({ double t114933 = (num(la_53951) * num(la_53951)); (t114933 - (num(lb_53952) * num(lb_53952))); }); (t114935 + ({ Value t114934 = d_53956; (num(t114934) * num(d_53956)); })); }); (t114936 / (2.0 * num(d_53956))); })), Value((-num(la_53951))), la_53951}; call(G.clamp4_222, undefined, t114932, uint32_t(3)); }); Value h4_53959 = ({ const Value t114937[] = {({ const Value t114938[] = {Value(0.0), Value(({ double t114939 = (num(la_53951) * num(la_53951)); (t114939 - (num(a2_53958) * num(a2_53958))); }))}; call(G.max3_871, undefined, t114938, uint32_t(2)); })}; call(G.sqrt3_873, undefined, t114937, uint32_t(1)); }); Value l_53960 = ({ const Value t114941 = ({ const Value t114940[] = {Value(dx_53954), Value(dy_53955)}; call(G.hypot3_875, undefined, t114940, uint32_t(2)); }); truthy(t114941) ? t114941 : Value(0.000001); });
(void)(dx_53954 = (dx_53954 / num(l_53960)));
(void)(dy_53955 = (dy_53955 / num(l_53960)));
return listed({Value(({ Value t114942 = add(ax2_53947, Value((dx_53954 * num(a2_53958)))); (num(t114942) - ((dy_53955 * num(h4_53959)) * num(sg_53953))); })), ({ Value t114943 = add(ay2_53948, Value((dy_53955 * num(a2_53958)))); add(t114943, Value(((dx_53954 * num(h4_53959)) * num(sg_53953)))); })});
}
// kerb 29224
Value w8257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54297 = c[0]; Value side7_54298 = c[1]; 
Value w_54299 = get(self, NM(4), SITE(78071)); Value c2_54300 = ({ const Value t115488 = w_54299; ({ const Value t115489[] = {X_54297}; invoke(t115488, NM(87), SITE(78072), t115489, uint32_t(1)); }); });
if (truthy(({ const Value t115493 = ({ const Value t115492 = ({ const Value t115491 = ({ const Value t115490 = get(w_54299, NM(92), SITE(78073)); truthy(t115490) ? t115490 : get(self, NM(325), SITE(78074)); }); truthy(t115491) ? t115491 : Value(!truthy(get(get(c2_54300, NM(90), SITE(78075)), NM(99), SITE(78076)))); }); truthy(t115492) ? t115492 : Value(((num(X_54297) - num(get(c2_54300, NM(98), SITE(78077)))) < 420.0)); }); truthy(t115493) ? t115493 : Value(((num(get(c2_54300, NM(75), SITE(78078))) - num(X_54297)) < 420.0)); }))) {
return Value(false);
}
Value q2_54301 = ({ const Value t115494 = w_54299; ({ const Value t115495[] = {X_54297}; invoke(t115494, NM(116), SITE(78079), t115495, uint32_t(1)); }); });
if (less(get(q2_54301, NM(505), SITE(78080)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t115496(({ const Value t115497 = w_54299; ({ const Value t115498[] = {Value((num(X_54297) - 300.0)), add(X_54297, Value(300.0))}; invoke(t115497, NM(74), SITE(78081), t115498, uint32_t(2)); }); })); t115496.next();) { Value i_54302 = t115496.now();
if (((((equal(get(i_54302, NM(56), SITE(78082)), TX(196)) && (std::fabs((num(get(i_54302, NM(77), SITE(78083))) - num(X_54297))) < 55.0)) || ((equal(get(i_54302, NM(56), SITE(78084)), TX(40)) || equal(get(i_54302, NM(56), SITE(78085)), TX(41))) && ({ double t115499 = std::fabs((num(get(i_54302, NM(77), SITE(78086))) - num(X_54297))); less(Value(t115499), add(get(G.STOP_674, NM(100), SITE(78087)), Value(45.0)), 0); }))) || (((equal(get(i_54302, NM(56), SITE(78088)), TX(56)) || equal(get(i_54302, NM(56), SITE(78089)), TX(47))) && less(X_54297, Value((num(get(i_54302, NM(77), SITE(78090))) - 40.0)), 1)) && less(X_54297, add(get(i_54302, NM(75), SITE(78091)), Value(40.0)), 0))) || (((equal(get(i_54302, NM(56), SITE(78092)), TX(172)) && less(get(i_54302, NM(108), SITE(78093)), Value(62.0), 0)) && less(side7_54298, Value(0.0), 0)) && (std::fabs((num(get(i_54302, NM(77), SITE(78094))) - num(X_54297))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// function 31395
Value w8448(const Call& c) { (void)c;   const Value S37_54958 = c.fn->held_()[0]; const Value X_54963 = c.fn->held_()[1];  Value a2_54967 = c[0]; Value i_54968 = c[1]; 
return ({ const Value t117907 = a2_54967; ({ const Value t117908[] = {({ Value t117909 = get(S37_54958, NM(7), SITE(80129)); add(t117909, element(X_54963, i_54968)); }), ({ Value t117910 = get(S37_54958, NM(108), SITE(80130)); add(t117910, Value((less(i_54968, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t117907, NM(918), SITE(80131), t117908, uint32_t(2)); }); });
}
// function 35499
static Sleeper g8497(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55092 = c[0]; 
Value o_55093 = ({ const Value t118448 = S37_55092; ({ const Value t118449[] = {TX(684), ({ const Value t118450 = S37_55092; ({ const Value t118451[] = {TX(12), TX(9)}; invoke(t118450, NM(919), SITE(80532), t118451, uint32_t(2)); }); })}; invoke(t118448, NM(920), SITE(80533), t118449, uint32_t(2)); }); }); Value k_55094 = ({ const Value t118452[] = {S37_55092}; call(G.breed_1130, undefined, t118452, uint32_t(1)); }); Value d_55095 = ({ const Value t118453 = S37_55092; ({ const Value t118454[] = {k_55094, o_55093}; invoke(t118453, NM(921), SITE(80534), t118454, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118455 = o_55093; ({ const Value t118456[] = {Value(({ Value t118457 = get(S37_55092, NM(7), SITE(80535)); (num(t118457) - num(get(o_55093, NM(114), SITE(80536)))); })), get(S37_55092, NM(108), SITE(80537))}; invoke(t118455, NM(918), SITE(80538), t118456, uint32_t(2)); }); })});
(void)({ const Value t118458 = TX(60); set(o_55093, NM(113), t118458, SITE(80539)); t118458; });
(void)(co_await Each{({ const Value t118459[] = {S37_55092, d_55095, ({ const Value t118460 = S37_55092; ({ const Value t118461[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t118460, NM(919), SITE(80540), t118461, uint32_t(3)); }); })}; call(G.sniff_6073, undefined, t118459, uint32_t(3)); })});
(void)({ const double t118462 = (-num(get(d_55095, NM(114), SITE(80541)))); set(d_55095, NM(114), Value(t118462), SITE(80542)); t118462; });
Value p_55096 = (co_await Each{({ const Value t118463[] = {S37_55092, d_55095, Value((truthy(({ const Value t118464 = G.SMALL2_1129; ({ const Value t118465[] = {k_55094}; invoke(t118464, NM(57), SITE(80543), t118465, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_6075, undefined, t118463, uint32_t(3)); })});
(void)({ const Value t118466 = TX(61); set(o_55093, NM(113), t118466, SITE(80544)); t118466; });
if (!truthy((co_await Each{({ const Value t118467[] = {S37_55092, o_55093, p_55096, ({ const Value t118468 = S37_55092; ({ const Value t118469[] = {Value(0.72)}; invoke(t118468, NM(221), SITE(80545), t118469, uint32_t(1)); }); })}; call(G.pickup_6076, undefined, t118467, uint32_t(4)); })}))) {
{
Value w_55097 = ({ const Value t118470 = S37_55092; ({ const Value t118471[] = {({ const Value t118472 = S37_55092; ({ const Value t118473[] = {TX(671), TX(39), TX(907)}; invoke(t118472, NM(919), SITE(80546), t118473, uint32_t(3)); }); }), ({ const Value t118474 = S37_55092; ({ const Value t118475[] = {TX(12), TX(9)}; invoke(t118474, NM(919), SITE(80547), t118475, uint32_t(2)); }); })}; invoke(t118470, NM(920), SITE(80548), t118471, uint32_t(2)); }); });
(void)({ const Value t118476 = S37_55092; ({ const Value t118477[] = {({ const Value t118478 = o_55093; invoke(t118478, NM(924), SITE(80549), nullptr, uint32_t(0)); })}; invoke(t118476, NM(317), SITE(80550), t118477, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118479 = w_55097; ({ const Value t118480[] = {add(get(S37_55092, NM(7), SITE(80551)), Value(1.4)), get(S37_55092, NM(108), SITE(80552))}; invoke(t118479, NM(918), SITE(80553), t118480, uint32_t(2)); }); })});
(void)({ const Value t118481 = w_55097; ({ const Value t118482[] = {o_55093}; invoke(t118481, NM(91), SITE(80554), t118482, uint32_t(1)); }); });
(void)({ const Value t118483 = S37_55092; ({ const Value t118484[] = {TX(1053), Value((-18.0)), w_55097}; invoke(t118483, NM(902), SITE(80555), t118484, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118485 = w_55097; ({ const Value t118486[] = {TX(923), Value(4.0)}; invoke(t118485, NM(922), SITE(80556), t118486, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118487 = w_55097; ({ const Value t118488[] = {TX(762), Value(3.0)}; invoke(t118487, NM(922), SITE(80557), t118488, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118489 = w_55097; invoke(t118489, NM(924), SITE(80558), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t118490 = o_55093; ({ const Value t118491[] = {Value((equal(get(o_55093, NM(100), SITE(80559)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118490, NM(924), SITE(80560), t118491, uint32_t(1)); }); })});
co_return undefined;
}
Value w8497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35537
Value w8499(const Call& c) { (void)c;   const Value q2_55105 = c.fn->held_()[0];   
return get(q2_55105, NM(860), SITE(80611));
}
// function 37139
Value w8594(const Call& c) { (void)c;   const Value R3_55401 = c.fn->held_()[0];   
return Value(less(get(R3_55401, NM(371), SITE(81935)), Value(0.9), 1));
}
// z 37478
double f8635(Value g_55537) { 
return (30.0 - num(get(g_55537, NM(854), SITE(82307))));
}
// function 37785
Value w8680(const Call& c) { (void)c;   const double h4_55659 = num(c.fn->held_()[0]);  Value q3_55666 = c[0]; 
return Value(less(element(q3_55666, 0.0), Value(h4_55659), 1));
}
// function 38067
Value w8745(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55887 = c.fn->held_()[0];  Value q2_55889 = c[0]; 
return ({ const Value t121890 = K_55887; ({ const Value t121891[] = {({ const Value t121892 = K_55887; ({ const Value t121893[] = {({ const Value t121894[] = {q2_55889}; call(G.hx4_1169, undefined, t121894, uint32_t(1)); })}; invoke(t121892, NM(872), SITE(83305), t121893, uint32_t(1)); }); })}; invoke(t121890, NM(233), SITE(83306), t121891, uint32_t(1)); }); });
}
// VISOR 44611
Value w8961(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124333 = G.visor_1305; if (t124333.none()) { t124333 = ({ const Value t124334[] = {TX(6921)}; call(G.make3_1298, undefined, t124334, uint32_t(1)); }); G.visor_1305 = t124333; } t124333; });
}
// boxstand 46160
Value w9044(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1507;
}
// gears 46178
Value w9062(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1555;
}
// cs 47304
Value w9251(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58267 = c[0]; Value ph_58268 = c[1]; Value r_58269 = c[2]; 
Value a2_58270 = ({ const Value t126220[] = {Value((-0.7)), Value(0.7)}; call(r_58269, undefined, t126220, uint32_t(2)); }); double ca_58271 = std::cos(num(a2_58270)); double sa_58272 = std::sin(num(a2_58270)); Value s0_58273 = ({ const Value t126221[] = {s2_58267, Value(7.0)}; call(G.hash_226, undefined, t126221, uint32_t(2)); }); Value s1_58274 = ({ const Value t126222[] = {s2_58267, Value(8.0)}; call(G.hash_226, undefined, t126222, uint32_t(2)); });
return Value(function(w9252, "", 3, {s0_58273, Value(ca_58271), Value(sa_58272), s1_58274, ph_58268}, 2));
}
// free 48005
Value w9282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58423 = c[0]; 
(void)({ const Value t126525 = self; const Value t126527 = get(t126525, NM(1444), SITE(85728)); const double t126528 = (num(t126527) - (truthy(get(q2_58423, NM(95), SITE(85732))) ? ({ double t126530 = ({ Value t126529 = get(q2_58423, NM(619), SITE(85729)); (num(t126529) * num(get(q2_58423, NM(1153), SITE(85730)))); }); (t126530 * (truthy(get(q2_58423, NM(96), SITE(85731))) ? 2.0 : 1.0)); }) : 0.0)); set(t126525, NM(1444), Value(t126528), SITE(85733)); t126528; });
(void)({ const Value t126532 = ({ const Value t126531 = null; set(q2_58423, NM(96), t126531, SITE(85734)); t126531; }); set(q2_58423, NM(95), t126532, SITE(85735)); t126532; });
if (equal(({ Value t126534; t126534 = ({ const Value t126535 = get(self, NM(1915), SITE(85736)); if (t126535.none()) goto L126533; get(t126535, NM(554), SITE(85737)); }); L126533: t126534; }), q2_58423)) {
(void)({ const Value t126536 = null; set(self, NM(1915), t126536, SITE(85738)); t126536; });
}
if (equal(({ Value t126538; t126538 = ({ const Value t126539 = get(self, NM(2869), SITE(85739)); if (t126539.none()) goto L126537; get(t126539, NM(554), SITE(85740)); }); L126537: t126538; }), q2_58423)) {
(void)({ const Value t126540 = null; set(self, NM(2869), t126540, SITE(85741)); t126540; });
}
if (equal(get(self, NM(385), SITE(85742)), q2_58423)) {
(void)({ const Value t126541 = null; set(self, NM(385), t126541, SITE(85743)); t126541; });
}
if (equal(get(self, NM(2870), SITE(85744)), q2_58423)) {
{
(void)({ const Value t126542 = null; set(self, NM(2870), t126542, SITE(85745)); t126542; });
(void)({ const double t126543 = 0.0; set(self, NM(2314), Value(t126543), SITE(85746)); t126543; });
}
}
if (truthy(get(q2_58423, NM(675), SITE(85747)))) {
{
(void)({ Value t126544 = get(q2_58423, NM(675), SITE(85748)); f1714(t126544, get(q2_58423, NM(236), SITE(85749))); });
(void)({ const Value t126546 = ({ const Value t126545 = null; set(q2_58423, NM(236), t126545, SITE(85750)); t126545; }); set(q2_58423, NM(675), t126546, SITE(85751)); t126546; });
}
}
if (truthy(get(q2_58423, NM(1206), SITE(85752)))) {
{
(void)({ Value t126547 = get(get(q2_58423, NM(1206), SITE(85753)), NM(675), SITE(85754)); f1714(t126547, get(get(q2_58423, NM(1206), SITE(85755)), NM(236), SITE(85756))); });
(void)({ const Value t126548 = null; set(q2_58423, NM(1206), t126548, SITE(85757)); t126548; });
}
}
if (truthy(get(q2_58423, NM(1205), SITE(85758)))) {
{
(void)({ const Value t126549 = self; ({ const Value t126550[] = {get(q2_58423, NM(1205), SITE(85759))}; invoke(t126549, NM(470), SITE(85760), t126550, uint32_t(1)); }); });
(void)({ const Value t126551 = null; set(q2_58423, NM(1205), t126551, SITE(85761)); t126551; });
}
}
return undefined;
}
// funnel 50041
Value w9411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59078 = c[0]; 
Value q2_59079 = get(get(get(self, NM(4), SITE(87948)), NM(410), SITE(87949)), NM(2892), SITE(87950));
if ((!truthy(q2_59079) || less(get(q2_59079, NM(853), SITE(87951)), Value(0.01), 0))) {
return undefined;
}
const Value t129031 = K_59078; needObject(t129031); Value c2_59080 = get(t129031, NM(128), SITE(87952)); Value css12_59081 = get(t129031, NM(233), SITE(87953)); Value mixc16_59082 = get(t129031, NM(234), SITE(87954)); Value L3_59083 = get(t129031, NM(171), SITE(87955)); Value box10_59084 = get(t129031, NM(82), SITE(87956)); Value time_59085 = get(t129031, NM(123), SITE(87957)); Value WHITE32_59086 = get(t129031, NM(1023), SITE(87958)); Value z_59087 = get(q2_59079, NM(108), SITE(87959)); double m3_59088 = ({ Value t129032 = get(K_59078, NM(181), SITE(87960)); (num(t129032) / num(add(z_59087, get(K_59078, NM(285), SITE(87961))))); }); Value G16_59089 = ({ const Value t129033 = self; ({ const Value t129034[] = {K_59078, get(q2_59079, NM(83), SITE(87962)), z_59087}; invoke(t129033, NM(364), SITE(87963), t129034, uint32_t(3)); }); }); double H6_59090 = Jmax(430.0, ((({ Value t129037 = ({ const Value t129035 = K_59078; ({ const Value t129036[] = {G16_59089, z_59087}; invoke(t129035, NM(297), SITE(87964), t129036, uint32_t(2)); }); }); (num(t129037) - num(get(box10_59084, NM(8), SITE(87965)))); }) + 30.0) / m3_59088)); double tip2_59093 = (H6_59090 * Jpow((1.0 - num(get(q2_59079, NM(853), SITE(87966)))), 1.4)); double slim4_59094 = (1.0 - (0.72 * num(get(q2_59079, NM(344), SITE(87967))))); Value x02_59096 = ({ const Value t129038 = K_59078; ({ const Value t129039[] = {get(q2_59079, NM(83), SITE(87968)), z_59087}; invoke(t129038, NM(296), SITE(87969), t129039, uint32_t(2)); }); });
if ((less(x02_59096, Value((num(get(box10_59084, NM(7), SITE(87970))) - (260.0 * m3_59088))), 0) || less(x02_59096, add(get(K_59078, NM(300), SITE(87971)), Value((260.0 * m3_59088))), 1))) {
return undefined;
}
Value air_59097 = ({ const Value t129040[] = {Value((num(({ const Value t129041 = K_59078; ({ const Value t129042[] = {z_59087}; invoke(t129041, NM(292), SITE(87972), t129042, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_222, undefined, t129040, uint32_t(1)); }); Value cloud2_59098 = ({ const Value t129043[] = {({ const Value t129044[] = {({ const Value t129045[] = {get(L3_59083, NM(13), SITE(87973)), get(L3_59083, NM(78), SITE(87974)), Value(0.34)}; call(mixc16_59082, undefined, t129045, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L3_59083, NM(263), SITE(87975)))))}; call(mixc16_59082, undefined, t129044, uint32_t(3)); }), get(L3_59083, NM(274), SITE(87976)), Value((num(air_59097) * 0.7))}; call(mixc16_59082, undefined, t129043, uint32_t(3)); }); Value soil_59099 = ({ const Value t129046[] = {({ const Value t129047[] = {get(K_59078, NM(364), SITE(87977)), ({ const Value t129048 = L3_59083; ({ const Value t129049[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t129048, NM(267), SITE(87978), t129049, uint32_t(1)); }); }), Value(0.6)}; call(mixc16_59082, undefined, t129047, uint32_t(3)); }), get(L3_59083, NM(274), SITE(87979)), air_59097}; call(mixc16_59082, undefined, t129046, uint32_t(3)); }); double N8_59100 = 44.0; Value hs_59101 = ({ const Value t129050 = global(NM(154), SITE(87980)); ({ const Value t129051[] = {made(SHAPE(11), {Value((N8_59100 + 1.0))}), Value(function(w9415, "", 2, {Value(tip2_59093), Value(H6_59090), Value(N8_59100)}, 2))}; invoke(t129050, NM(100), SITE(87981), t129051, uint32_t(2)); }); }); Value y12_59103 = f9413(Value(H6_59090), K_59078, G16_59089, z_59087); Value y02_59104 = f9413(Value(tip2_59093), K_59078, G16_59089, z_59087);
(void)({ const Value t129052 = c2_59080; invoke(t129052, NM(31), SITE(87982), nullptr, uint32_t(0)); });
(void)({ const Value t129053 = TX(82); set(c2_59080, NM(156), t129053, SITE(87983)); t129053; });
{
double R3_59118 = (420.0 * m3_59088);
(void)({ const Value t129054 = get(self, NM(167), SITE(87984)); ({ const Value t129055[] = {c2_59080, f9412(Value(H6_59090), K_59078, q2_59079, time_59085, z_59087), add(y12_59103, Value(4.0)), Value((R3_59118 * 1.5)), Value(((62.0 * m3_59088) + 12.0)), ({ const Value t129056[] = {cloud2_59098, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc16_59082, undefined, t129056, uint32_t(3)); }), Value(({ double t129058 = (0.9 * num(({ const Value t129057[] = {get(q2_59079, NM(122), SITE(87985)), Value(0.0), Value(5.0)}; call(G.ease_225, undefined, t129057, uint32_t(3)); }))); (t129058 * (1.0 - (0.6 * num(get(q2_59079, NM(344), SITE(87986)))))); }))}; invoke(t129054, NM(857), SITE(87987), t129055, uint32_t(7)); }); });
}
double dusty2_59105 = ({ Value t129060 = ({ const Value t129059[] = {get(q2_59079, NM(853), SITE(87988)), Value(0.72), Value(1.0)}; call(G.ease_225, undefined, t129059, uint32_t(3)); }); (num(t129060) * (1.0 - (0.5 * num(get(q2_59079, NM(344), SITE(87989)))))); }); Value swarm_59106 = Value(function(w9418, "swarm", 1, {Value(dusty2_59105), css12_59081, mixc16_59082, L3_59083, air_59097, c2_59080, time_59085, q2_59079, Value(slim4_59094), Value(m3_59088), K_59078, z_59087, G16_59089, self}, 2));
Value foot8_59107 = Value(function(w9419, "foot8", 2, {q2_59079, Value(slim4_59094), time_59085, c2_59080, K_59078, z_59087, Value(m3_59088), soil_59099, Value(dusty2_59105), G16_59089, self}, 2));
(void)({ const Value t129061[] = {Value(false), Value(0.8)}; call(foot8_59107, undefined, t129061, uint32_t(2)); });
(void)({ const Value t129062[] = {Value(false)}; call(swarm_59106, undefined, t129062, uint32_t(1)); });
Value g_59108 = ({ const Value t129063 = c2_59080; ({ const Value t129064[] = {Value(0.0), y12_59103, Value(0.0), add(y02_59104, Value(1.0))}; invoke(t129063, NM(265), SITE(87990), t129064, uint32_t(4)); }); });
(void)({ const Value t129065 = g_59108; ({ const Value t129066[] = {Value(0.0), ({ const Value t129067[] = {cloud2_59098, Value(0.0)}; call(css12_59081, undefined, t129067, uint32_t(2)); })}; invoke(t129065, NM(43), SITE(87991), t129066, uint32_t(2)); }); });
(void)({ const Value t129068 = g_59108; ({ const Value t129069[] = {Value(0.12), ({ const Value t129070[] = {cloud2_59098, Value(0.8)}; call(css12_59081, undefined, t129070, uint32_t(2)); })}; invoke(t129068, NM(43), SITE(87992), t129069, uint32_t(2)); }); });
(void)({ const Value t129071 = g_59108; ({ const Value t129072[] = {Value(0.4), ({ const Value t129073[] = {cloud2_59098, Value(0.97)}; call(css12_59081, undefined, t129073, uint32_t(2)); })}; invoke(t129071, NM(43), SITE(87993), t129072, uint32_t(2)); }); });
(void)({ const Value t129074 = g_59108; ({ const Value t129075[] = {Value(0.78), ({ const Value t129076[] = {({ const Value t129077[] = {cloud2_59098, soil_59099, Value(0.25)}; call(mixc16_59082, undefined, t129077, uint32_t(3)); }), Value(0.95)}; call(css12_59081, undefined, t129076, uint32_t(2)); })}; invoke(t129074, NM(43), SITE(87994), t129075, uint32_t(2)); }); });
(void)({ const Value t129078 = g_59108; ({ const Value t129079[] = {Value(1.0), ({ const Value t129080[] = {({ const Value t129081[] = {cloud2_59098, soil_59099, Value(0.6)}; call(mixc16_59082, undefined, t129081, uint32_t(3)); }), Value(0.9)}; call(css12_59081, undefined, t129080, uint32_t(2)); })}; invoke(t129078, NM(43), SITE(87995), t129079, uint32_t(2)); }); });
(void)f9420(1.2, 1.2, 0.14, g_59108, c2_59080, N8_59100, hs_59101, m3_59088, K_59078, q2_59079, time_59085, z_59087, slim4_59094, H6_59090, tip2_59093, G16_59089);
(void)f9420(1.1, 1.1, 0.3, g_59108, c2_59080, N8_59100, hs_59101, m3_59088, K_59078, q2_59079, time_59085, z_59087, slim4_59094, H6_59090, tip2_59093, G16_59089);
(void)f9420(1.0, 1.0, 1.0, g_59108, c2_59080, N8_59100, hs_59101, m3_59088, K_59078, q2_59079, time_59085, z_59087, slim4_59094, H6_59090, tip2_59093, G16_59089);
{ double i_59155 = 0.0;
for (; (i_59155 < 6.0); (i_59155 = (i_59155 + 1.0))) {
(void)({ double t129084 = (0.45 - (0.24 * i_59155)); f9420(t129084, 0.985, 0.055, ({ const Value t129083[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_59081, undefined, t129083, uint32_t(1)); }), c2_59080, N8_59100, hs_59101, m3_59088, K_59078, q2_59079, time_59085, z_59087, slim4_59094, H6_59090, tip2_59093, G16_59089); });
} }
{ double i_59156 = 0.0;
for (; (i_59156 < 5.0); (i_59156 = (i_59156 + 1.0))) {
(void)({ double t129088 = (0.97 - (0.015 * i_59156)); double t129089 = ((-0.1) - (0.17 * i_59156)); f9420(t129088, t129089, 0.05, ({ const Value t129086[] = {({ const Value t129087[] = {get(L3_59083, NM(274), SITE(87996)), WHITE32_59086, Value(0.4)}; call(mixc16_59082, undefined, t129087, uint32_t(3)); })}; call(css12_59081, undefined, t129086, uint32_t(1)); }), c2_59080, N8_59100, hs_59101, m3_59088, K_59078, q2_59079, time_59085, z_59087, slim4_59094, H6_59090, tip2_59093, G16_59089); });
} }
(void)({ const double t129090 = 1.0; set(c2_59080, NM(45), Value(t129090), SITE(87997)); t129090; });
{ double i_59157 = 0.0;
for (; (i_59157 < 11.0); (i_59157 = (i_59157 + 1.0))) {
{
const Value t129092 = listOf(f59(time_59085, Value(0.13), Value(i_59157), Value(87.0))); Value u_59158 = element(t129092, 0.0); Value r_59159 = element(t129092, 1.0); Value sh3_59160 = ({ const Value t129093[] = {Value(1.0)}; call(r_59159, undefined, t129093, uint32_t(1)); });
(void)({ const Value t129100 = ({ const Value t129094[] = {(less(sh3_59160, Value(0.5), 0) ? ({ const Value t129095[] = {cloud2_59098, get(L3_59083, NM(274), SITE(87998)), Value(0.5)}; call(mixc16_59082, undefined, t129095, uint32_t(3)); }) : ({ const Value t129096[] = {cloud2_59098, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc16_59082, undefined, t129096, uint32_t(3)); })), Value(({ double t129099 = (0.16 * num(({ const Value t129097[] = {u_59158, Value(0.0), Value(0.15)}; call(G.ease_225, undefined, t129097, uint32_t(3)); }))); (t129099 * (1.0 - num(({ const Value t129098[] = {u_59158, Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t129098, uint32_t(3)); })))); }))}; call(css12_59081, undefined, t129094, uint32_t(2)); }); set(c2_59080, NM(158), t129100, SITE(87999)); t129100; });
(void)({ const double t129103 = Jmax(1.0, ({ double t129102 = ((2.5 + (5.0 * num(({ const Value t129101[] = {Value(2.0)}; call(r_59159, undefined, t129101, uint32_t(1)); })))) * m3_59088); (t129102 * (1.0 + (2.0 * num(u_59158)))); })); set(c2_59080, NM(162), Value(t129103), SITE(88000)); t129103; });
(void)({ const Value t129104 = c2_59080; invoke(t129104, NM(159), SITE(88001), nullptr, uint32_t(0)); });
double h4_59161 = (tip2_59093 + (((H6_59090 * 0.86) - tip2_59093) * num(u_59158)));
if ((h4_59161 < (tip2_59093 + 4.0))) {
continue;
}
double w_59162 = (f9414(Value(h4_59161), q2_59079, slim4_59094, H6_59090, time_59085, tip2_59093) * m3_59088);
{ double e_59163 = 0.0;
for (; (e_59163 <= 6.0); (e_59163 = (e_59163 + 1.0))) {
{
double a2_59164 = (M_PI * (0.06 + ((0.88 * e_59163) / 6.0))); double X_59165 = (num(f9412(Value((h4_59161 + ((34.0 * e_59163) / 6.0))), K_59078, q2_59079, time_59085, z_59087)) - ((std::cos(a2_59164) * w_59162) * 0.93)); Value Y_59166 = add(f9413(Value((h4_59161 + ((34.0 * e_59163) / 6.0))), K_59078, G16_59089, z_59087), Value(((std::sin(a2_59164) * w_59162) * 0.16)));
(void)({ const Value t129106 = c2_59080; const Value t129107 = element(t129106, (truthy(e_59163) ? TX(102) : TX(103))); ({ const Value t129108[] = {Value(X_59165), Y_59166}; call(t129107, t129106, t129108, uint32_t(2)); }); });
}
} }
(void)({ const Value t129109 = c2_59080; invoke(t129109, NM(163), SITE(88002), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129110[] = {Value(true)}; call(swarm_59106, undefined, t129110, uint32_t(1)); });
(void)({ const Value t129111[] = {Value(true), Value(0.9)}; call(foot8_59107, undefined, t129111, uint32_t(2)); });
(void)({ const Value t129112 = get(self, NM(167), SITE(88003)); ({ const Value t129113[] = {c2_59080, ({ const Value t129114 = K_59078; ({ const Value t129115[] = {get(q2_59079, NM(83), SITE(88004)), z_59087}; invoke(t129114, NM(296), SITE(88005), t129115, uint32_t(2)); }); }), Value((num(y02_59104) - (3.0 * m3_59088))), Value(((((num(get(q2_59079, NM(126), SITE(88006))) * 2.4) * slim4_59094) + 34.0) * m3_59088)), Value((((num(get(q2_59079, NM(126), SITE(88007))) * 0.8) + 12.0) * m3_59088)), soil_59099, Value((0.8 * dusty2_59105))}; invoke(t129112, NM(857), SITE(88008), t129113, uint32_t(7)); }); });
(void)({ const Value t129116 = c2_59080; invoke(t129116, NM(38), SITE(88009), nullptr, uint32_t(0)); });
return undefined;
}
// function 50046
Value w9415(const Call& c) { (void)c;   const double tip2_59093 = num(c.fn->held_()[0]); const double H6_59090 = num(c.fn->held_()[1]); const double N8_59100 = num(c.fn->held_()[2]);  Value __59113 = c[0]; Value i_59114 = c[1]; 
return Value((tip2_59093 + ((H6_59090 - tip2_59093) * Jpow((num(i_59114) / N8_59100), 1.35))));
}
// rainAt 50243
Value w9430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59196 = c[0]; Value t_59197 = c[1]; 
Value W8_59198 = get(self, NM(770), SITE(88125)); double n3_59199 = Jround((num(X_59196) / 400.0)); Value m3_59200 = ({ const Value t129276 = self; Value t129275 = get(t129276, NM(337), SITE(88126)); if (!truthy(t129275)) { t129275 = construct(global(NM(396), SITE(88128)), nullptr, uint32_t(0)); set(t129276, NM(337), t129275, SITE(88127)); } t129275; }); Value v_59201 = ({ const Value t129277 = m3_59200; ({ const Value t129278[] = {Value(n3_59199)}; invoke(t129277, NM(176), SITE(88129), t129278, uint32_t(1)); }); });
if (truthy(({ const Value t129280 = v_59201; !truthy(t129280) ? t129280 : Value((({ Value t129279 = get(self, NM(123), SITE(88130)); (num(t129279) - num(element(v_59201, 2.0))); }) < 3.0)); }))) {
return v_59201;
}
Value o_59202 = ({ const Value t129281 = get(self, NM(4), SITE(88131)); ({ const Value t129282[] = {Value((n3_59199 * 400.0)), t_59197}; invoke(t129281, NM(53), SITE(88132), t129282, uint32_t(2)); }); });
if (less(get(m3_59200, NM(177), SITE(88133)), Value(160.0), 1)) {
(void)({ const Value t129283 = m3_59200; invoke(t129283, NM(178), SITE(88134), nullptr, uint32_t(0)); });
}
Value r_59203 = listed({(((({ Value t129284 = get(o_59202, NM(491), SITE(88137)); !equal(t129284, ({ 0.0; undefined; })); }) && equal(get(W8_59198, NM(939), SITE(88138)), TX(3223))) && less(get(W8_59198, NM(853), SITE(88139)), Value(1.0), 3)) ? get(o_59202, NM(491), SITE(88135)) : get(o_59202, NM(103), SITE(88136))), get(o_59202, NM(186), SITE(88140)), get(self, NM(123), SITE(88141))});
(void)({ const Value t129285 = m3_59200; ({ const Value t129286[] = {Value(n3_59199), r_59203}; invoke(t129285, NM(179), SITE(88142), t129286, uint32_t(2)); }); });
return r_59203;
}
// wallfan 51690
Value w9555(const Call& c) { Globals& G = *now_; (void)c;     Value p_60297 = c[0]; Value s2_60298 = c[1]; 
(void)({ const Value t131391 = p_60297; ({ const Value t131392[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1636), Value(0.03)}; invoke(t131391, NM(183), SITE(89744), t131392, uint32_t(3)); }); });
(void)({ const Value t131393 = p_60297; ({ const Value t131394[] = {Value(0.0), Value(0.0), Value(0.21), TX(7064), TX(7002), Value(0.012)}; invoke(t131393, NM(112), SITE(89745), t131394, uint32_t(6)); }); });
(void)({ const Value t131395 = p_60297; ({ const Value t131396[] = {Value(0.0), Value(0.0), Value(function(w9556, "", 1, {}, 2)), ({ const Value t131397 = get(s2_60298, NM(95), SITE(89746)); truthy(t131397) ? t131397 : Value(0.0); })}; invoke(t131395, NM(431), SITE(89747), t131396, uint32_t(4)); }); });
for (Walk t131398(listed({Value(0.07), Value(0.14)})); t131398.next();) { Value r_60303 = t131398.now();
(void)({ const Value t131399 = p_60297; ({ const Value t131400[] = {Value(0.0), Value(0.0), r_60303, Value(0.0), Value(G.TAU28_1488), TX(7065), Value(0.006)}; invoke(t131399, NM(175), SITE(89748), t131400, uint32_t(7)); }); });
}
(void)({ const Value t131401 = p_60297; ({ const Value t131402[] = {Value(0.0), Value(0.0), Value(0.035), TX(1636)}; invoke(t131401, NM(112), SITE(89749), t131402, uint32_t(4)); }); });
Value u_60299 = ({ const Value t131403 = get(s2_60298, NM(122), SITE(89750)); truthy(t131403) ? t131403 : Value(0.0); });
(void)({ const Value t131404 = get(p_60297, NM(7), SITE(89751)); invoke(t131404, NM(159), SITE(89752), nullptr, uint32_t(0)); });
(void)({ const Value t131405 = get(p_60297, NM(7), SITE(89753)); ({ const Value t131406[] = {Value(0.04), Value((-0.17))}; invoke(t131405, NM(166), SITE(89754), t131406, uint32_t(2)); }); });
{ double n3_60304 = 1.0;
for (; (n3_60304 < 6.0); (n3_60304 = (n3_60304 + 1.0))) {
(void)({ const Value t131408 = get(p_60297, NM(7), SITE(89755)); ({ const Value t131409[] = {Value((0.04 + (n3_60304 * 0.045))), Value(({ double t131412 = ((-0.17) - (n3_60304 * 0.012)); (t131412 + (({ double t131411 = (std::sin(({ double t131410 = (num(u_60299) * 13.0); (t131410 - (n3_60304 * 1.3)); })) * 0.012); (t131411 * n3_60304); }) * 0.5)); }))}; invoke(t131408, NM(165), SITE(89756), t131409, uint32_t(2)); }); });
} }
(void)({ const Value t131413 = p_60297; ({ const Value t131414[] = {TX(7066), Value(0.014)}; invoke(t131413, NM(239), SITE(89757), t131414, uint32_t(2)); }); });
return undefined;
}
// hump 52052
Value w9607(const Call& c) { (void)c;     Value p_60427 = c[0]; Value G16_60428 = c[1]; Value t131767 = c[2]; if (t131767.undef()) t131767 = Value(0.0); Value pitch_60429 = t131767; Value t131768 = c[3]; if (t131768.undef()) t131768 = Value(0.0); Value j_60430 = t131768; Value t131769 = c[4]; if (t131769.undef()) t131769 = Value(object()); Value o_60431 = t131769; 
if (truthy(get(o_60431, NM(276), SITE(89946)))) {
return undefined;
}
const Value t131770 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_60432 = element(t131770, 0.0); Value hy2_60433 = element(t131770, 1.0); double a2_60434 = (((num(({ const Value t131771 = get(o_60431, NM(1279), SITE(89947)); truthy(t131771) ? t131771 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t131772 = p_60427; ({ const Value t131773[] = {Value(0.0), get(G16_60428, NM(126), SITE(89948)), Value(function(w9610, "", 1, {G16_60428, p_60427, hx7_60432, hy2_60433, Value(a2_60434)}, 2)), pitch_60429}; invoke(t131772, NM(431), SITE(89949), t131773, uint32_t(4)); }); });
return undefined;
}
// function 54857
Value w9788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61320 = c[0]; 
return ({ const Value t133471[] = {s2_61320, Value(0.5)}; call(G.branches_1726, undefined, t133471, uint32_t(2)); });
}
// lago 60515
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62186 = c[0]; Value X_62187 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t135863[] = {sd_62186, Value(1421.0), Value((num(X_62187) / 3400.0))}; call(G.noise_227, undefined, t135863, uint32_t(3)); })))));
}
// engadin 60750
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value K_62376 = c[0]; Value x_62377 = c[1]; Value y_62378 = c[2]; Value m3_62379 = c[3]; Value o_62380 = c[4]; 
Value r_62381 = Value(function(w9966, "r", 1, {o_62380}, 2)); Value P14_62382 = f126(K_62376, made(SHAPE(33), {x_62377, y_62378, m3_62379, ({ const Value t136173[] = {K_62376}; call(G.near_464, undefined, t136173, uint32_t(1)); }), get(K_62376, NM(239), SITE(92688)), r_62381}), undefined); Value w_62383 = get(o_62380, NM(4), SITE(92689)); double H6_62384 = (8.6 + (2.4 * num(f9966(Value(1.0), o_62380)))); Value wall4_62385 = ({ Value t136174 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t136174, double(i32((num(f9966(Value(2.0), o_62380)) * 4.0)) | i32(0.0))); }); Value dark5_62386 = ({ const Value t136175 = wall4_62385; ({ const Value t136176[] = {Value(function(w9967, "", 1, {}, 2))}; invoke(t136175, NM(16), SITE(92690), t136176, uint32_t(1)); }); }); double rise_62387 = (num(w_62383) * 0.2);
(void)({ const Value t136177 = P14_62382; ({ const Value t136178[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_62384)}), listed({Value((num(w_62383) / 2.0)), Value((H6_62384 + rise_62387))}), listed({w_62383, Value(H6_62384)}), listed({w_62383, Value((-0.3))})}), wall4_62385}; invoke(t136177, NM(245), SITE(92691), t136178, uint32_t(2)); }); });
if (less(m3_62379, Value(3.0), 1)) {
{
Value l_62393 = Value(array());
for (Walk t136179(listed({Value(0.35), Value((num(w_62383) - 1.25))})); t136179.next();) { Value a3_62394 = t136179.now();
{ double e_62395 = 0.0;
for (; (e_62395 < ((H6_62384 / 0.9) - 1.0)); (e_62395 = (e_62395 + 1.0))) {
{
(void)({ const Value t136181 = l_62393; ({ const Value t136182[] = {listed({listed({a3_62394, Value((0.3 + (e_62395 * 0.9)))}), listed({add(a3_62394, Value(0.9)), Value((0.3 + (e_62395 * 0.9)))}), listed({add(a3_62394, Value(0.9)), Value((1.2 + (e_62395 * 0.9)))}), listed({a3_62394, Value((1.2 + (e_62395 * 0.9)))}), listed({a3_62394, Value((0.3 + (e_62395 * 0.9)))})}), listed({listed({a3_62394, Value((0.3 + (e_62395 * 0.9)))}), listed({add(a3_62394, Value(0.9)), Value((1.2 + (e_62395 * 0.9)))})})}; invoke(t136181, NM(2), SITE(92692), t136182, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t136183 = P14_62382; ({ const Value t136184[] = {l_62393, dark5_62386, Value(0.8)}; invoke(t136183, NM(246), SITE(92693), t136184, uint32_t(3)); }); });
(void)({ const Value t136185 = P14_62382; ({ const Value t136186[] = {listed({({ const Value t136187 = global(NM(154), SITE(92694)); ({ const Value t136188[] = {made(SHAPE(11), {Value(41.0)}), Value(function(w9968, "", 2, {w_62383, Value(H6_62384)}, 2))}; invoke(t136187, NM(100), SITE(92695), t136188, uint32_t(2)); }); })}), dark5_62386, Value(0.9)}; invoke(t136185, NM(246), SITE(92696), t136186, uint32_t(3)); }); });
(void)({ const Value t136189 = P14_62382; ({ const Value t136190[] = {Value((num(w_62383) / 2.0)), Value((H6_62384 + (rise_62387 * 0.3))), Value(0.75), null}; invoke(t136189, NM(231), SITE(92697), t136190, uint32_t(4)); }); });
(void)({ const Value t136191 = P14_62382; ({ const Value t136192[] = {({ const Value t136193 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t136194[] = {Value(function(w9969, "", 1, {w_62383, Value(H6_62384), Value(rise_62387)}, 2))}; invoke(t136193, NM(16), SITE(92698), t136194, uint32_t(1)); }); }), dark5_62386, Value(0.8)}; invoke(t136191, NM(246), SITE(92699), t136192, uint32_t(3)); }); });
}
}
double nx_62388 = Jmax(3.0, Jround((num(w_62383) / 3.2))); double d_62389 = ((num(w_62383) - 3.0) / nx_62388);
{ double f3_62399 = 0.0;
for (; (f3_62399 < 3.0); (f3_62399 = (f3_62399 + 1.0))) {
{ double e_62400 = 0.0;
for (; (e_62400 < nx_62388); (e_62400 = (e_62400 + 1.0))) {
{
if (truthy(({ const bool t136199 = !truthy(f3_62399); !t136199 ? Value(t136199) : ({ const bool t136198 = (e_62400 == 1.0); t136198 ? Value(t136198) : ({ const bool t136197 = (e_62400 == (nx_62388 - 1.0)); !t136197 ? Value(t136197) : get(o_62380, NM(360), SITE(92700)); }); }); }))) {
continue;
}
double a3_62401 = (1.5 + (d_62389 * (e_62400 + 0.5))); double b_62402 = (1.1 + (f3_62399 * 2.75));
(void)({ const Value t136200 = P14_62382; ({ const Value t136201[] = {listed({listed({Value((a3_62401 - 0.85)), Value((b_62402 - 0.3))}), listed({Value((a3_62401 - 0.85)), Value((b_62402 + 1.35))}), listed({Value((a3_62401 + 0.85)), Value((b_62402 + 1.35))}), listed({Value((a3_62401 + 0.85)), Value((b_62402 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_62379, Value(3.0), 1))}; invoke(t136200, NM(245), SITE(92701), t136201, uint32_t(3)); }); });
(void)({ const Value t136202 = P14_62382; ({ const Value t136203[] = {listed({listed({Value((a3_62401 - 0.85)), Value((b_62402 - 0.3))}), listed({Value((a3_62401 - 0.48)), Value(b_62402)}), listed({Value((a3_62401 - 0.48)), Value((b_62402 + 1.05))}), listed({Value((a3_62401 - 0.85)), Value((b_62402 + 1.35))})}), dark5_62386, Value(false)}; invoke(t136202, NM(245), SITE(92702), t136203, uint32_t(3)); }); });
(void)({ const Value t136204 = P14_62382; ({ const Value t136205[] = {Value((a3_62401 - 0.48)), Value(b_62402), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t136207 = ({ Value t136206 = get(o_62380, NM(106), SITE(92703)); add(t136206, Value((f3_62399 * 9.0))); }); add(t136207, Value(e_62400)); })}; invoke(t136204, NM(254), SITE(92704), t136205, uint32_t(9)); }); });
if (truthy(({ const Value t136211 = ({ const Value t136209 = ({ const double t136208 = f3_62399; !truthy(t136208) ? Value(t136208) : Value(less(get(K_62376, NM(332), SITE(92705)), Value(0.3), 0)); }); !truthy(t136209) ? t136209 : Value(less(get(get(K_62376, NM(171), SITE(92706)), NM(263), SITE(92707)), Value(0.1), 1)); }); !truthy(t136211) ? t136211 : Value(less(f9966(Value(({ double t136210 = (20.0 + e_62400); (t136210 + (f3_62399 * 9.0)); })), o_62380), Value(0.5), 0)); }))) {
(void)({ const Value t136212 = P14_62382; ({ const Value t136213[] = {Value((a3_62401 - 0.6)), Value((b_62402 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t136212, NM(82), SITE(92708), t136213, uint32_t(6)); }); });
}
}
} }
} }
double a2_62390 = (1.5 + (d_62389 * 1.5));
(void)({ const Value t136214 = P14_62382; ({ const Value t136215[] = {listed({listed({Value((a2_62390 - 1.3)), Value(0.0)}), listed({Value((a2_62390 - 1.3)), Value(2.1)}), listed({Value((a2_62390 - 0.8)), Value(2.9)}), listed({Value(a2_62390), Value(3.2)}), listed({Value((a2_62390 + 0.8)), Value(2.9)}), listed({Value((a2_62390 + 1.3)), Value(2.1)}), listed({Value((a2_62390 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t136214, NM(245), SITE(92709), t136215, uint32_t(2)); }); });
(void)({ const Value t136216 = P14_62382; ({ const Value t136217[] = {listed({listed({listed({Value(a2_62390), Value(0.0)}), listed({Value(a2_62390), Value(3.2)})})}), get(P14_62382, NM(239), SITE(92710)), Value(0.9)}; invoke(t136216, NM(246), SITE(92711), t136217, uint32_t(3)); }); });
(void)({ const Value t136218 = P14_62382; ({ const Value t136219[] = {listed({listed({Value((-1.0)), Value((H6_62384 - (1.0 * 0.4)))}), listed({Value((num(w_62383) / 2.0)), Value(((H6_62384 + rise_62387) + 0.1))}), listed({add(w_62383, Value(1.0)), Value((H6_62384 - 0.4))}), listed({add(w_62383, Value(1.0)), Value(H6_62384)}), listed({Value((num(w_62383) / 2.0)), Value(((H6_62384 + rise_62387) + 0.6))}), listed({Value((-1.0)), Value(H6_62384)})}), ({ const Value t136220 = P14_62382; ({ const Value t136221[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t136220, NM(249), SITE(92712), t136221, uint32_t(1)); }); })}; invoke(t136218, NM(245), SITE(92713), t136219, uint32_t(2)); }); });
if (less(f9966(Value(5.0), o_62380), Value(0.7), 0)) {
(void)({ const Value t136222 = P14_62382; ({ const Value t136223[] = {Value((num(w_62383) * 0.68)), Value((H6_62384 + (rise_62387 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t136222, NM(82), SITE(92714), t136223, uint32_t(5)); }); });
}
if (truthy(get(o_62380, NM(360), SITE(92715)))) {
(void)({ const Value t136224[] = {K_62376, P14_62382, ({ Value t136225 = get(get(G.DIALECT_613, NM(1511), SITE(92716)), NM(2977), SITE(92717)); element(t136225, Jmod((Jmod(num(get(o_62380, NM(379), SITE(92718))), 7.0) + 7.0), 7.0)); }), w_62383, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_1832, undefined, t136224, uint32_t(6)); });
}
return undefined;
}
// snowcat 61602
Value w10055(const Call& c) { Globals& G = *now_; (void)c;     Value K_62757 = c[0]; Value q2_62758 = c[1]; Value T4_62759 = c[2]; 
if (!truthy(({ const Value t136930[] = {K_62757}; call(G.snowy3_1858, undefined, t136930, uint32_t(1)); }))) {
return undefined;
}
Value g_62760 = (less(get(get(K_62757, NM(171), SITE(93188)), NM(352), SITE(93189)), Value((-1.0)), 0) ? ({ const Value t136931[] = {K_62757, Value(50.0), Value(2.4), Value((num(({ const Value t136932 = T4_62759; ({ const Value t136933[] = {Value(1.0)}; invoke(t136932, NM(126), SITE(93187), t136933, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136931, uint32_t(4)); }) : made(SHAPE(1611), {Value(0.0), Value(1.0)})); const Value t136937 = listOf(({ const Value t136934 = T4_62759; ({ const Value t136935[] = {({ Value t136936 = get(q2_62758, NM(77), SITE(93190)); add(t136936, get(g_62760, NM(7), SITE(93191))); })}; invoke(t136934, NM(53), SITE(93192), t136935, uint32_t(1)); }); })); Value x_62761 = element(t136937, 0.0); Value y_62762 = element(t136937, 1.0); Value P14_62763 = ({ Value t136939 = ({ Obj* t136938 = object(3); copyInto(t136938, T4_62759); t136938->put(NM(7), x_62761); t136938->put(NM(8), y_62762); Value{t136938}; }); f126(K_62757, t136939, made(SHAPE(183), {get(g_62760, NM(114), SITE(93193))})); });
(void)({ const Value t136940 = P14_62763; ({ const Value t136941[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t136940, NM(245), SITE(93194), t136941, uint32_t(2)); }); });
(void)({ const Value t136942 = P14_62763; ({ const Value t136943[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t136942, NM(82), SITE(93195), t136943, uint32_t(5)); }); });
(void)({ const Value t136944 = P14_62763; ({ const Value t136945[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t136946 = K_62757; ({ const Value t136947[] = {({ const Value t136948 = K_62757; ({ const Value t136949[] = {({ const Value t136950 = get(K_62757, NM(171), SITE(93196)); ({ const Value t136951[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t136950, NM(267), SITE(93197), t136951, uint32_t(1)); }); }), G.WARM4_394, Value((0.4 * num(get(get(K_62757, NM(171), SITE(93198)), NM(203), SITE(93199)))))}; invoke(t136948, NM(234), SITE(93200), t136949, uint32_t(3)); }); })}; invoke(t136946, NM(233), SITE(93201), t136947, uint32_t(1)); }); })}; invoke(t136944, NM(245), SITE(93202), t136945, uint32_t(2)); }); });
(void)({ const Value t136952 = P14_62763; ({ const Value t136953[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P14_62763, NM(235), SITE(93203))))))}; invoke(t136952, NM(246), SITE(93204), t136953, uint32_t(3)); }); });
(void)({ const Value t136954 = P14_62763; ({ const Value t136955[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t136954, NM(245), SITE(93205), t136955, uint32_t(2)); }); });
(void)({ const Value t136956 = P14_62763; ({ const Value t136957[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t136956, NM(82), SITE(93206), t136957, uint32_t(5)); }); });
(void)({ const Value t136958 = P14_62763; ({ const Value t136959[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t136958, NM(257), SITE(93207), t136959, uint32_t(6)); }); });
(void)({ const Value t136960 = P14_62763; ({ const Value t136961[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t136960, NM(259), SITE(93208), t136961, uint32_t(6)); }); });
return undefined;
}
// ocotillo 62179
Value w10115(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62977 = c[0]; 
Value m3_62978 = Value(array()); double n3_62979 = 7.0;
{ double i_62980 = 0.0;
for (; (i_62980 < n3_62979); (i_62980 = (i_62980 + 1.0))) {
{
double a2_62981 = ({ double t137369 = ((i_62980 - ((n3_62979 - 1.0) / 2.0)) * 0.19); (t137369 + (0.08 * (num(({ const Value t137368[] = {s2_62977, Value(i_62980)}; call(G.hash_226, undefined, t137368, uint32_t(2)); })) - 0.5))); }); double L3_62982 = (0.74 + (0.26 * num(({ const Value t137370[] = {s2_62977, Value(i_62980), Value(2.0)}; call(G.hash_226, undefined, t137370, uint32_t(3)); })))); double x_62983 = (std::sin(a2_62981) * L3_62982); double y_62984 = (std::cos(a2_62981) * L3_62982);
(void)({ const Value t137371 = m3_62978; ({ const Value t137372[] = {({ const Value t137373[] = {Value(0.0), Value(0.0), Value((x_62983 * 0.5)), Value((y_62984 * 0.56)), Value(0.008)}; call(G.stick_1900, undefined, t137373, uint32_t(5)); }), ({ const Value t137374[] = {Value((x_62983 * 0.5)), Value((y_62984 * 0.56)), Value(x_62983), Value(y_62984), Value(0.008), Value(0.011)}; call(G.stick_1900, undefined, t137374, uint32_t(6)); })}; invoke(t137371, NM(2), SITE(93443), t137372, uint32_t(2)); }); });
}
} }
return ({ const Value t137375[] = {m3_62978}; call(G.many_1898, undefined, t137375, uint32_t(1)); });
}
// function 62751
Value w10149(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63111 = c.fn->held_()[0]; const Value i_63112 = c.fn->held_()[1];   
return ({ const Value t137687[] = {K_63111, i_63112, Value(3.4), Value((num(get(i_63112, NM(108), SITE(93592))) - 4.5)), Value(Jmod(num(get(i_63112, NM(106), SITE(93593))), 89.0)), made(SHAPE(1620), {TX(61), TX(623)})}; call(G.people2_1926, undefined, t137687, uint32_t(6)); });
}
// palmtree 63957
Value w10287(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139979[] = {Value(6.0), G.palmtree_1963}; call(G.set4_1957, undefined, t139979, uint32_t(2)); });
}
// greatsOf 64518
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value world_64030 = c[0]; Value t_64031 = c[1]; 
return (truthy(get(t_64031, NM(94), SITE(95158))) ? Value(array()) : ({ const Value t140175[] = {made(SHAPE(1634), {world_64030}), t_64031}; call(G.greats_1983, undefined, t140175, uint32_t(2)); }));
}
// function 66660
Value w10474(const Call& c) { (void)c;     Value __64822 = c[0]; Value e_64823 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_64823) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_64823) * 3.0))), Value(1.4)})});
}
// radarhill 66768
Value w10482(const Call& c) { Globals& G = *now_; (void)c;     Value K_64889 = c[0]; Value i_64890 = c[1]; Value T4_64891 = c[2]; 
Value P14_64892 = ({ const Value t142301[] = {K_64889, T4_64891, made(SHAPE(1274), {({ const Value t142302 = K_64889; ({ const Value t142303[] = {Value(0.7), get(T4_64891, NM(235), SITE(96444))}; invoke(t142302, NM(30), SITE(96445), t142303, uint32_t(2)); }); }), Value((less(({ const Value t142304 = T4_64891; ({ const Value t142305[] = {Value(1.0)}; invoke(t142304, NM(126), SITE(96446), t142305, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142301, uint32_t(3)); });
(void)({ const Value t142306 = P14_64892; ({ const Value t142307[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t142308 = K_64889; ({ const Value t142309[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t142308, NM(281), SITE(96447), t142309, uint32_t(2)); }); })}; invoke(t142306, NM(245), SITE(96448), t142307, uint32_t(2)); }); });
(void)({ const Value t142310 = P14_64892; ({ const Value t142311[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t142310, NM(250), SITE(96449), t142311, uint32_t(2)); }); });
for (Walk t142312(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t142312.next();) { const Value t142313 = listOf(t142312.now()); Value a2_64894 = element(t142313, 0.0); Value b_64895 = element(t142313, 1.0); Value r_64896 = element(t142313, 2.0);
{
(void)({ const Value t142314 = P14_64892; ({ const Value t142315[] = {Value((num(a2_64894) - (num(r_64896) * 0.7))), Value((num(b_64895) - 3.0)), Value((num(r_64896) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t142314, NM(82), SITE(96450), t142315, uint32_t(5)); }); });
(void)({ const Value t142316 = P14_64892; ({ const Value t142317[] = {a2_64894, add(add(b_64895, Value((num(r_64896) * 0.7))), Value(2.0)), r_64896, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t142316, NM(231), SITE(96451), t142317, uint32_t(4)); }); });
Value l_64897 = Value(array());
{ double e_64898 = 1.0;
for (; (e_64898 < 4.0); (e_64898 = (e_64898 + 1.0))) {
(void)({ const Value t142319 = l_64897; ({ const Value t142320[] = {listed({listed({Value((num(a2_64894) - (num(r_64896) * std::sin((e_64898 * 0.785))))), ({ Value t142321 = add(add(b_64895, Value((num(r_64896) * 0.7))), Value(2.0)); add(t142321, Value((num(r_64896) * std::cos((e_64898 * 0.785))))); })}), listed({add(a2_64894, Value((num(r_64896) * std::sin((e_64898 * 0.785))))), ({ Value t142322 = add(add(b_64895, Value((num(r_64896) * 0.7))), Value(2.0)); add(t142322, Value((num(r_64896) * std::cos((e_64898 * 0.785))))); })})})}; invoke(t142319, NM(2), SITE(96452), t142320, uint32_t(1)); }); });
} }
(void)({ const Value t142323 = P14_64892; ({ const Value t142324[] = {l_64897, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t142323, NM(246), SITE(96453), t142324, uint32_t(3)); }); });
(void)({ const Value t142325 = P14_64892; ({ const Value t142326[] = {a2_64894, add(add(b_64895, Value((num(r_64896) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142325, NM(257), SITE(96454), t142326, uint32_t(4)); }); });
}
}
double w_64893 = std::cos((num(get(K_64889, NM(123), SITE(96455))) * 0.5));
(void)({ const Value t142327 = P14_64892; ({ const Value t142328[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P14_64892, NM(239), SITE(96456)), Value(1.2)}; invoke(t142327, NM(246), SITE(96457), t142328, uint32_t(3)); }); });
(void)({ const Value t142329 = P14_64892; ({ const Value t142330[] = {listed({listed({Value((46.0 - (6.0 * w_64893))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_64893))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_64893))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_64893))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t142329, NM(245), SITE(96458), t142330, uint32_t(2)); }); });
return undefined;
}
// function 67041
Value w10510(const Call& c) { (void)c;     Value a2_65074 = c[0]; 
return listed({listed({a2_65074, Value(0.0)}), listed({a2_65074, Value(8.4)})});
}
// function 67128
Value w10521(const Call& c) { (void)c;   const Value a2_65120 = c.fn->held_()[0];  Value __65121 = c[0]; Value e_65122 = c[1]; 
return listed({Value(({ Value t142985 = add(a2_65120, Value(3.0)); (num(t142985) - (3.05 * std::cos(((M_PI * num(e_65122)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_65122)) / 8.0)))))});
}
// sailcart 67293
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value K_65273 = c[0]; Value q2_65274 = c[1]; Value T4_65275 = c[2]; 
Value g_65276 = ({ const Value t143269[] = {K_65273, Value(240.0), Value((9.0 + (num(({ const Value t143270 = get(get(K_65273, NM(120), SITE(97043)), NM(319), SITE(97044)); truthy(t143270) ? t143270 : Value(3.0); })) * 0.6))), Value((num(({ const Value t143271 = T4_65275; ({ const Value t143272[] = {Value(1.0)}; invoke(t143271, NM(126), SITE(97045), t143272, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143269, uint32_t(4)); }); const Value t143276 = listOf(({ const Value t143273 = T4_65275; ({ const Value t143274[] = {({ Value t143275 = get(q2_65274, NM(77), SITE(97046)); add(t143275, get(g_65276, NM(7), SITE(97047))); })}; invoke(t143273, NM(53), SITE(97048), t143274, uint32_t(1)); }); })); Value x_65277 = element(t143276, 0.0); Value y_65278 = element(t143276, 1.0); Value P14_65279 = ({ Value t143279 = ({ Obj* t143277 = object(3); copyInto(t143277, T4_65275); t143277->put(NM(7), x_65277); t143277->put(NM(8), y_65278); Value{t143277}; }); f126(K_65273, t143279, made(SHAPE(183), {({ const Value t143278 = get(g_65276, NM(114), SITE(97049)); truthy(t143278) ? t143278 : Value(1.0); })})); });
(void)({ const Value t143280 = T4_65275; ({ const Value t143281[] = {x_65277, y_65278, Value(1.8)}; invoke(t143280, NM(315), SITE(97050), t143281, uint32_t(3)); }); });
(void)({ const Value t143282 = P14_65279; ({ const Value t143283[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P14_65279, NM(239), SITE(97051)), Value(1.3)}; invoke(t143282, NM(246), SITE(97052), t143283, uint32_t(3)); }); });
(void)({ const Value t143284 = P14_65279; ({ const Value t143285[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t143286 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t143286, Jmod(std::fabs(num(get(q2_65274, NM(110), SITE(97053)))), 3.0)); })}; invoke(t143284, NM(245), SITE(97054), t143285, uint32_t(2)); }); });
(void)({ const Value t143287 = P14_65279; ({ const Value t143288[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143287, NM(231), SITE(97055), t143288, uint32_t(4)); }); });
(void)({ const Value t143289 = P14_65279; ({ const Value t143290[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143289, NM(231), SITE(97056), t143290, uint32_t(4)); }); });
(void)({ const Value t143291 = K_65273; ({ const Value t143292[] = {({ Value t143293 = get(q2_65274, NM(77), SITE(97057)); add(t143293, get(g_65276, NM(7), SITE(97058))); }), get(q2_65274, NM(108), SITE(97059)), ({ Obj* t143294 = object(5); copyInto(t143294, ({ const Value t143295 = K_65273; ({ const Value t143296[] = {get(q2_65274, NM(110), SITE(97060))}; invoke(t143295, NM(353), SITE(97061), t143296, uint32_t(1)); }); })); t143294->put(NM(113), TX(866)); t143294->put(NM(114), ({ const Value t143297 = get(g_65276, NM(114), SITE(97062)); truthy(t143297) ? t143297 : Value(1.0); })); t143294->put(NM(143), Value(4.0)); t143294->put(NM(144), TX(6543)); Value{t143294}; })}; invoke(t143291, NM(125), SITE(97063), t143292, uint32_t(3)); }); });
return undefined;
}
// roadcrew 68396
Value w10673(const Call& c) { Globals& G = *now_; (void)c;     Value K_65947 = c[0]; Value q2_65948 = c[1]; Value T4_65949 = c[2]; 
Value P14_65950 = f126(K_65947, T4_65949, undefined); bool stop2_65951 = (std::sin(num(({ double t144985 = (num(get(K_65947, NM(123), SITE(98119))) * 0.12); add(Value(t144985), get(q2_65948, NM(110), SITE(98120))); }))) > 0.0);
(void)({ const Value t144986[] = {K_65947, q2_65948, Value((-7.0)), TX(7885), Value(7.6), TX(7886)}; call(G.lying2_2073, undefined, t144986, uint32_t(6)); });
{ double e_65952 = 0.0;
for (; (e_65952 < 4.0); (e_65952 = (e_65952 + 1.0))) {
(void)({ const Value t144988 = P14_65950; ({ const Value t144989[] = {listed({listed({Value(((-2.0) + (e_65952 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_65952 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_65952 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t144988, NM(245), SITE(98121), t144989, uint32_t(2)); }); });
} }
(void)({ const Value t144990[] = {K_65947, q2_65948, Value(5.0), made(SHAPE(1692), {Value(1.0), Value(4.0), TX(7845), TX(7887)})}; call(G.one4_2068, undefined, t144990, uint32_t(4)); });
(void)({ const Value t144991 = P14_65950; ({ const Value t144992[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P14_65950, NM(239), SITE(98122)), Value(1.1)}; invoke(t144991, NM(246), SITE(98123), t144992, uint32_t(3)); }); });
(void)({ const Value t144993 = P14_65950; ({ const Value t144994[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_65951 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t144993, NM(231), SITE(98124), t144994, uint32_t(4)); }); });
(void)({ const Value t144995[] = {K_65947, q2_65948, Value(0.4), made(SHAPE(1706), {TX(625), TX(626), Value((-1.0)), Value(4.0), TX(7845), TX(7887)}), Value(1.0)}; call(G.one4_2068, undefined, t144995, uint32_t(5)); });
(void)({ const Value t144996[] = {K_65947, q2_65948, Value(2.0), made(SHAPE(1691), {Value((-1.0)), TX(623), Value(4.0), TX(7845), TX(7887)}), Value(2.0)}; call(G.one4_2068, undefined, t144996, uint32_t(5)); });
return undefined;
}
// function 68687
Value w10703(const Call& c) { (void)c;     const Value t145499 = listOf(c[0]); Value a2_66144 = element(t145499, 0.0); Value b_66145 = element(t145499, 1.0); 
return listed({Value((-num(a2_66144))), b_66145});
}
// floor5 69986
Value w10824(const Call& c) { (void)c;     Value K_66711 = c[0]; Value X_66712 = c[1]; Value z_66713 = c[2]; 
return ({ Value t146590 = ({ const Value t146584 = K_66711; ({ const Value t146585[] = {(less(z_66713, Value(52.0), 0) ? ({ const Value t146586 = get(K_66711, NM(119), SITE(98972)); ({ const Value t146587[] = {X_66712}; invoke(t146586, NM(40), SITE(98973), t146587, uint32_t(1)); }); }) : ({ const Value t146588 = get(K_66711, NM(78), SITE(98974)); ({ const Value t146589[] = {X_66712, z_66713}; invoke(t146588, NM(53), SITE(98975), t146589, uint32_t(2)); }); })), z_66713}; invoke(t146584, NM(297), SITE(98976), t146585, uint32_t(2)); }); }); add(t146590, Value((less(z_66713, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// cheetah 70394
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value K_66946 = c[0]; Value q2_66947 = c[1]; Value T4_66948 = c[2]; 
Value P14_66949 = ({ const Value t146933[] = {K_66946, q2_66947, T4_66948}; call(G.straight2_2161, undefined, t146933, uint32_t(3)); });
(void)({ const Value t146934 = P14_66949; ({ const Value t146935[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t146936 = T4_66948; ({ const Value t146937[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t146936, NM(161), SITE(99165), t146937, uint32_t(1)); }); })}; invoke(t146934, NM(245), SITE(99166), t146935, uint32_t(2)); }); });
(void)({ const Value t146938 = K_66946; ({ const Value t146939[] = {TX(7955), get(q2_66947, NM(77), SITE(99167)), get(q2_66947, NM(108), SITE(99168)), made(SHAPE(1732), {Value((less(({ const Value t146940 = T4_66948; ({ const Value t146941[] = {Value(3.0)}; invoke(t146940, NM(126), SITE(99169), t146941, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t146942 = P14_66949; ({ const Value t146943[] = {Value(0.92)}; invoke(t146942, NM(241), SITE(99170), t146943, uint32_t(1)); }); }), Value((num(get(K_66946, NM(123), SITE(99171))) * 0.7))})}; invoke(t146938, NM(946), SITE(99172), t146939, uint32_t(4)); }); });
return undefined;
}
// q2 71507
Value f11013(double n3_67707, Value i_67696, Box* e_67699) { Globals& G = *now_; 
return ({ const Value t149346[] = {get(i_67696, NM(106), SITE(100791)), Value((870.0 + n3_67707)), e_67699->v}; call(G.hash_226, undefined, t149346, uint32_t(3)); });
}
// up6 72120
Value f11047(Value X_67886, Value z_67887, Value go4_67888, Value c2_67876, Value K_67870, Value i_67871) { 
(void)({ const Value t149884 = c2_67876; invoke(t149884, NM(31), SITE(101145), nullptr, uint32_t(0)); });
(void)({ const Value t149885 = c2_67876; ({ const Value t149886[] = {Value(0.0), Value(f11046(X_67886, z_67887, K_67870, i_67871))}; invoke(t149885, NM(180), SITE(101146), t149886, uint32_t(2)); }); });
(void)call(go4_67888, undefined, nullptr, uint32_t(0));
(void)({ const Value t149887 = c2_67876; invoke(t149887, NM(38), SITE(101147), nullptr, uint32_t(0)); });
return undefined;
}
// streetAll 72149
Value w11064(const Call& c) { Globals& G = *now_; (void)c;     Value land_67926 = c[0]; Value t149925 = c[1]; if (t149925.undef()) t149925 = TX(2); Value own8_67927 = t149925; 
(void)(own8_67927 = ({ const Value t149926 = own8_67927; ({ const Value t149927[] = {TX(197)}; invoke(t149926, NM(20), SITE(101173), t149927, uint32_t(1)); }); }));
for (Walk t149928(({ const Value t149930 = global(NM(50), SITE(101174)); ({ const Value t149931[] = {get(land_67926, NM(1361), SITE(101175))}; invoke(t149930, NM(51), SITE(101176), t149931, uint32_t(1)); }); })); t149928.next();) { const Value t149929 = listOf(t149928.now()); Value k_67928 = element(t149929, 0.0); Value f3_67929 = element(t149929, 1.0);
{
Value b_67930 = ({ Value t149933; t149933 = ({ const Value t149934 = get(land_67926, NM(976), SITE(101177)); if (t149934.none()) goto L149932; element(t149934, k_67928); }); L149932: t149933; }); Value w_67931 = ({ const Value t149939 = ({ Value t149936; t149936 = ({ const Value t149938 = ({ const Value t149937 = b_67930; if (t149937.none()) goto L149935; get(t149937, NM(177), SITE(101178)); }); if (t149938.none()) goto L149935; element(t149938, 0.0); }); L149935: t149936; }); truthy(t149939) ? t149939 : Value(0.0); }); Value heap5_67932 = ({ const Value t149945 = ({ const Value t149942 = ({ const Value t149941 = ({ const Value t149940 = b_67930; !truthy(t149940) ? t149940 : Value(less(w_67931, Value(7.0), 1)); }); !truthy(t149941) ? t149941 : Value(less(w_67931, Value(130.0), 0)); }); !truthy(t149942) ? t149942 : Value(!equal(get(b_67930, NM(53), SITE(101179)), Value((-1.0)))); }); !truthy(t149945) ? t149945 : Value(!truthy(({ const Value t149943 = own8_67927; ({ const Value t149944[] = {k_67928}; invoke(t149943, NM(277), SITE(101180), t149944, uint32_t(1)); }); }))); });
(void)({ Value t149956 = get(land_67926, NM(1361), SITE(101183)); ({ const Value t149955 = ({ const Value t149946[] = {f3_67929, ({ const Value t149951 = ({ Value t149948; t149948 = ({ const Value t149949 = b_67930; if (t149949.none()) goto L149947; get(t149949, NM(188), SITE(101181)); }); L149947: t149948; }); truthy(t149951) ? t149951 : Value(((num(({ const Value t149950 = w_67931; truthy(t149950) ? t149950 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t149953; t149953 = ({ const Value t149954 = b_67930; if (t149954.none()) goto L149952; get(t149954, NM(422), SITE(101182)); }); L149952: t149953; }))), Value(function(w11065, "", 0, {heap5_67932, land_67926, k_67928}, 2))}; call(G.onStreet_2206, undefined, t149946, uint32_t(4)); }); put(t149956, k_67928, t149955); t149955; }); });
}
}
return undefined;
}
// function 72405
Value w11092(const Call& c) { (void)c;   const Value P14_68009 = c.fn->held_()[0]; const Value K_68011 = c.fn->held_()[1]; const Value S37_68008 = c.fn->held_()[2]; const Value cane2_68012 = c.fn->held_()[3]; const Value mat5_68010 = c.fn->held_()[4];   
{ double e_68013 = 0.0;
for (; (e_68013 < 3.0); (e_68013 = (e_68013 + 1.0))) {
{
double x_68014 = ((-1.6) + (e_68013 * 1.35));
(void)({ const Value t150177 = P14_68009; ({ const Value t150178[] = {listed({listed({Value((x_68014 - 0.56)), Value(0.0)}), listed({Value((x_68014 - 0.54)), Value(0.4)}), listed({Value((x_68014 - 0.3)), Value(0.68)}), listed({Value((x_68014 + 0.3)), Value(0.68)}), listed({Value((x_68014 + 0.54)), Value(0.4)}), listed({Value((x_68014 + 0.56)), Value(0.0)})}), ({ const Value t150179 = K_68011; ({ const Value t150180[] = {({ const Value t150181 = get(K_68011, NM(171), SITE(101301)); ({ const Value t150182[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t150181, NM(267), SITE(101302), t150182, uint32_t(1)); }); }), Value(0.35)}; invoke(t150179, NM(233), SITE(101303), t150180, uint32_t(2)); }); })}; invoke(t150177, NM(245), SITE(101304), t150178, uint32_t(2)); }); });
(void)({ const Value t150183 = K_68011; ({ const Value t150184[] = {TX(1028), Value((num(add(get(S37_68008, NM(83), SITE(101305)), Value(x_68014))) - 0.14)), get(S37_68008, NM(108), SITE(101306)), made(SHAPE(1742), {Value((truthy(double(i32(e_68013) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t150185 = (num(get(K_68011, NM(123), SITE(101307))) * 1.6); (t150185 + (e_68013 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t150187 = listed({TX(7971), TX(431), TX(7964)}); element(t150187, Jmod(num(({ double t150186 = e_68013; add(Value(t150186), get(S37_68008, NM(110), SITE(101308))); })), 3.0)); })})}; invoke(t150183, NM(946), SITE(101309), t150184, uint32_t(4)); }); });
(void)({ const Value t150188 = P14_68009; ({ const Value t150189[] = {({ const Value t150192 = ({ const Value t150190 = global(NM(154), SITE(101310)); ({ const Value t150191[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w11093, "", 2, {Value(x_68014)}, 2))}; invoke(t150190, NM(100), SITE(101311), t150191, uint32_t(2)); }); }); ({ const Value t150193[] = {listed({listed({listed({Value((x_68014 - 0.56)), Value(0.3)}), listed({Value((x_68014 + 0.56)), Value(0.3)})}), listed({listed({Value((x_68014 - 0.3)), Value(0.68)}), listed({Value((x_68014 + 0.3)), Value(0.68)})})})}; invoke(t150192, NM(386), SITE(101312), t150193, uint32_t(1)); }); }), cane2_68012, Value(1.0)}; invoke(t150188, NM(246), SITE(101313), t150189, uint32_t(3)); }); });
}
} }
{ double e_68017 = 0.0;
for (; (e_68017 < 2.0); (e_68017 = (e_68017 + 1.0))) {
{
double t_68018 = ({ double t150195 = (num(get(K_68011, NM(123), SITE(101314))) * 0.3); (t150195 + (e_68017 * 2.0)); });
(void)({ const Value t150196 = K_68011; ({ const Value t150197[] = {TX(1028), add(({ Value t150198 = add(get(S37_68008, NM(83), SITE(101315)), Value(2.1)); add(t150198, Value((e_68017 * 0.8))); }), Value((0.4 * std::sin(t_68018)))), Value((num(get(S37_68008, NM(108), SITE(101316))) - 0.8)), made(SHAPE(1742), {Value(((std::cos(t_68018) > 0.0) ? 1.0 : (-1.0))), Value((t_68018 * 6.0)), Value(((std::sin(({ double t150199 = (num(get(K_68011, NM(123), SITE(101317))) * 1.9); (t150199 + e_68017); })) > 0.1) ? 1.0 : 0.0)), ({ Value t150200 = listed({TX(8033), TX(415)}); element(t150200, e_68017); })})}; invoke(t150196, NM(946), SITE(101318), t150197, uint32_t(4)); }); });
}
} }
(void)({ const Value t150201 = P14_68009; ({ const Value t150202[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t150203[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_68010, undefined, t150203, uint32_t(1)); })}; invoke(t150201, NM(245), SITE(101319), t150202, uint32_t(2)); }); });
return undefined;
}
// banyan 73037
Value w11173(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68364 = c[0]; 
Value m3_68365 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_68367 = 0.0;
for (; (i_68367 < 7.0); (i_68367 = (i_68367 + 1.0))) {
{
double u_68368 = (((i_68367 / 6.0) * 2.0) - 1.0);
(void)({ const Value t151042 = m3_68365; ({ const Value t151043[] = {({ const Value t151044[] = {Value(({ double t151045 = (num(s2_68364) * 13.0); (t151045 + i_68367); })), Value((u_68368 * 0.52)), Value(((0.66 - ((0.12 * u_68368) * u_68368)) + (0.06 * num(({ const Value t151046[] = {s2_68364, Value(i_68367)}; call(G.hash_226, undefined, t151046, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2255, undefined, t151044, uint32_t(7)); })}; invoke(t151042, NM(2), SITE(101784), t151043, uint32_t(1)); }); });
}
} }
(void)({ const Value t151047 = m3_68365; ({ const Value t151048[] = {({ const Value t151049[] = {s2_68364, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2255, undefined, t151049, uint32_t(7)); })}; invoke(t151047, NM(2), SITE(101785), t151048, uint32_t(1)); }); });
{ double i_68369 = 0.0;
for (; (i_68369 < 10.0); (i_68369 = (i_68369 + 1.0))) {
{
double x_68370 = ((((i_68369 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_68370) > 0.12)) {
(void)({ const Value t151051 = m3_68365; ({ const Value t151052[] = {({ const Value t151053[] = {Value(x_68370), Value(0.55), Value((x_68370 + (0.015 * (num(({ const Value t151054[] = {s2_68364, Value(i_68369), Value(3.0)}; call(G.hash_226, undefined, t151054, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t151056[] = {s2_68364, Value(i_68369), Value(5.0)}; call(G.hash_226, undefined, t151056, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t151055[] = {s2_68364, Value(i_68369), Value(6.0)}; call(G.hash_226, undefined, t151055, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2252, undefined, t151053, uint32_t(5)); })}; invoke(t151051, NM(2), SITE(101786), t151052, uint32_t(1)); }); });
}
}
} }
Value g_68366 = ({ const Value t151057[] = {m3_68365}; call(G.many3_2251, undefined, t151057, uint32_t(1)); });
(void)({ const Value t151058 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(g_68366, NM(209), t151058, SITE(101787)); t151058; });
(void)({ const double t151059 = 24.0; set(g_68366, NM(1420), Value(t151059), SITE(101788)); t151059; });
(void)({ const Value t151060 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_68366, NM(337), t151060, SITE(101789)); t151060; });
return g_68366;
}
// fleet 74260
Value w11233(const Call& c) { Globals& G = *now_; (void)c;     Value K_68815 = c[0]; Value i_68816 = c[1]; Value T4_68817 = c[2]; 
const Value t152351 = T4_68817; needObject(t152351); Value r_68818 = get(t152351, NM(126), SITE(102627)); const Value t152352 = K_68815; needObject(t152352); Value c2_68819 = get(t152352, NM(128), SITE(102628)); Value css12_68820 = get(t152352, NM(233), SITE(102629)); Value L3_68821 = get(t152352, NM(171), SITE(102630)); double n3_68822 = 5.0;
{ double j_68823 = 0.0;
for (; (j_68823 < n3_68822); (j_68823 = (j_68823 + 1.0))) {
{
Value z_68824 = ({ Value t152354 = get(i_68816, NM(108), SITE(102631)); add(t152354, Value((truthy(double(i32(j_68823) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_68825 = ({ Value t152355 = get(K_68815, NM(181), SITE(102632)); (num(t152355) / num(add(z_68824, get(K_68815, NM(285), SITE(102633))))); }); Value P14_68826 = ({ const Value t152356[] = {K_68815, ({ const Value t152357 = K_68815; ({ const Value t152358[] = {({ Value t152361 = ({ Value t152359 = get(i_68816, NM(77), SITE(102634)); add(t152359, Value(((j_68823 - (n3_68822 / 2.0)) * 21.0))); }); add(t152361, Value((6.0 * num(({ const Value t152360[] = {Value(j_68823)}; call(r_68818, undefined, t152360, uint32_t(1)); }))))); }), z_68824}; invoke(t152357, NM(296), SITE(102635), t152358, uint32_t(2)); }); }), ({ Value t152365 = ({ const Value t152362 = K_68815; ({ const Value t152363[] = {Value(0.0), z_68824}; invoke(t152362, NM(297), SITE(102636), t152363, uint32_t(2)); }); }); add(t152365, Value((std::sin(({ double t152364 = (num(get(K_68815, NM(123), SITE(102637))) * 0.8); (t152364 + (j_68823 * 2.0)); })) * 0.5))); }), Value(m3_68825), get(T4_68817, NM(48), SITE(102638)), Value((less(({ const Value t152366[] = {Value((10.0 + j_68823))}; call(r_68818, undefined, t152366, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t152356, uint32_t(6)); });
(void)({ const double t152367 = 0.9; set(c2_68819, NM(162), Value(t152367), SITE(102639)); t152367; });
(void)({ const Value t152368[] = {K_68815, ({ const Value t152369 = P14_68826; ({ const Value t152370[] = {Value(0.0)}; invoke(t152369, NM(83), SITE(102640), t152370, uint32_t(1)); }); }), ({ const Value t152371 = P14_68826; ({ const Value t152372[] = {Value(0.0)}; invoke(t152371, NM(241), SITE(102641), t152372, uint32_t(1)); }); }), Value((13.0 * m3_68825)), Value((0.8 * m3_68825))}; call(G.mirrorOf_2289, undefined, t152368, uint32_t(5)); });
(void)({ const Value t152373 = P14_68826; ({ const Value t152374[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t152375 = T4_68817; ({ const Value t152376[] = {({ Value t152378 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t152378, double(i32((num(({ const Value t152377[] = {Value((20.0 + j_68823))}; call(r_68818, undefined, t152377, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t152375, NM(240), SITE(102642), t152376, uint32_t(1)); }); })}; invoke(t152373, NM(481), SITE(102643), t152374, uint32_t(2)); }); });
(void)({ const Value t152379 = P14_68826; ({ const Value t152380[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t152381 = T4_68817; ({ const Value t152382[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t152381, NM(240), SITE(102644), t152382, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_68825)))}; invoke(t152379, NM(246), SITE(102645), t152380, uint32_t(3)); }); });
(void)({ const Value t152383 = P14_68826; ({ const Value t152384[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t152385 = T4_68817; ({ const Value t152386[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t152385, NM(240), SITE(102646), t152386, uint32_t(1)); }); })}; invoke(t152383, NM(82), SITE(102647), t152384, uint32_t(5)); }); });
(void)({ const Value t152387 = P14_68826; ({ const Value t152388[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t152389 = T4_68817; ({ const Value t152390[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t152389, NM(240), SITE(102648), t152390, uint32_t(1)); }); })}; invoke(t152387, NM(82), SITE(102649), t152388, uint32_t(5)); }); });
(void)({ const Value t152391 = P14_68826; ({ const Value t152392[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t152393[] = {K_68815, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t152393, uint32_t(3)); })}; invoke(t152391, NM(82), SITE(102650), t152392, uint32_t(5)); }); });
(void)({ const Value t152394 = P14_68826; ({ const Value t152395[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t152396[] = {K_68815, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t152396, uint32_t(3)); })}; invoke(t152394, NM(82), SITE(102651), t152395, uint32_t(5)); }); });
(void)({ const Value t152397 = P14_68826; ({ const Value t152398[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t152397, NM(246), SITE(102652), t152398, uint32_t(3)); }); });
(void)({ const Value t152399 = P14_68826; ({ const Value t152400[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t152401 = (num(get(K_68815, NM(123), SITE(102653))) * 3.0); (t152401 + j_68823); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t152402 = T4_68817; ({ const Value t152403[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t152402, NM(240), SITE(102654), t152403, uint32_t(1)); }); }), Value(false)}; invoke(t152399, NM(245), SITE(102655), t152400, uint32_t(3)); }); });
(void)({ const Value t152404 = P14_68826; ({ const Value t152405[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t152406 = T4_68817; ({ const Value t152407[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t152406, NM(240), SITE(102656), t152407, uint32_t(1)); }); })}; invoke(t152404, NM(231), SITE(102657), t152405, uint32_t(4)); }); });
(void)({ const Value t152408 = P14_68826; ({ const Value t152409[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t152410 = T4_68817; ({ const Value t152411[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t152410, NM(240), SITE(102658), t152411, uint32_t(1)); }); }), Value(false)}; invoke(t152408, NM(231), SITE(102659), t152409, uint32_t(5)); }); });
if (less(get(L3_68821, NM(203), SITE(102660)), Value(0.01), 1)) {
(void)({ const Value t152412[] = {K_68815, P14_68826, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_68823, 2.0)) ? G.WARM12_2232 : get(G.NEON3_2236, NM(71), SITE(102661))), Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t152412, uint32_t(6)); });
}
}
} }
{ double j_68827 = 0.0;
for (; (j_68827 < 3.0); (j_68827 = (j_68827 + 1.0))) {
{
double z_68828 = (num(get(i_68816, NM(108), SITE(102662))) - 45.0); Value P14_68829 = ({ const Value t152414[] = {K_68815, ({ const Value t152415 = K_68815; ({ const Value t152416[] = {Value(({ double t152419 = ({ double t152417 = (num(get(i_68816, NM(77), SITE(102663))) - 14.0); (t152417 + (j_68827 * 14.0)); }); (t152419 + (6.0 * std::sin(({ double t152418 = (num(get(K_68815, NM(123), SITE(102664))) * 0.05); (t152418 + j_68827); })))); })), Value(z_68828)}; invoke(t152415, NM(296), SITE(102665), t152416, uint32_t(2)); }); }), ({ const Value t152420 = K_68815; ({ const Value t152421[] = {Value(0.0), Value(z_68828)}; invoke(t152420, NM(297), SITE(102666), t152421, uint32_t(2)); }); }), Value(({ Value t152422 = get(K_68815, NM(181), SITE(102667)); (num(t152422) / num(add(Value(z_68828), get(K_68815, NM(285), SITE(102668))))); })), get(T4_68817, NM(48), SITE(102669))}; call(G.pen5_2241, undefined, t152414, uint32_t(5)); });
(void)({ const Value t152423 = P14_68829; ({ const Value t152424[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t152425 = T4_68817; ({ const Value t152426[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t152425, NM(240), SITE(102670), t152426, uint32_t(1)); }); })}; invoke(t152423, NM(481), SITE(102671), t152424, uint32_t(2)); }); });
}
} }
(void)({ css12_68820; undefined; });
return undefined;
}
// oilpalm 75464
Value w11319(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154349[] = {Value(6.0), ({ const Value t154350[] = {G.oilpalm_2318}; call(G.mid3_2266, undefined, t154350, uint32_t(1)); })}; call(G.set6_2249, undefined, t154349, uint32_t(2)); });
}
// beachhuts 77721
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value K_70509 = c[0]; Value i_70510 = c[1]; Value T4_70511 = c[2]; 
double n3_70512 = 9.0; Value P14_70513 = ({ const Value t157134[] = {K_70509, get(T4_70511, NM(83), SITE(105637)), add(get(T4_70511, NM(8), SITE(105638)), Value(1.0)), get(T4_70511, NM(235), SITE(105639)), get(T4_70511, NM(48), SITE(105640))}; call(G.pen5_2241, undefined, t157134, uint32_t(5)); }); Value col_70514 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t157135 = 0.9; set(get(K_70509, NM(128), SITE(105641)), NM(162), Value(t157135), SITE(105642)); t157135; });
{ double e_70515 = 0.0;
for (; (e_70515 < n3_70512); (e_70515 = (e_70515 + 1.0))) {
{
double a2_70516 = ((e_70515 - (n3_70512 / 2.0)) * 3.5); Value q2_70517 = ({ const Value t157137 = T4_70511; ({ const Value t157138[] = {element(col_70514, Jmod(num(({ double t157139 = (e_70515 * 5.0); add(Value(t157139), get(i_70510, NM(106), SITE(105643))); })), 6.0))}; invoke(t157137, NM(240), SITE(105644), t157138, uint32_t(1)); }); });
(void)({ const Value t157140 = P14_70513; ({ const Value t157141[] = {listed({listed({listed({Value((a2_70516 + 0.2)), Value(0.0)}), listed({Value((a2_70516 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_70516 + 2.2)), Value(0.0)}), listed({Value((a2_70516 + 2.2)), Value(0.7)})})}), ({ const Value t157142 = T4_70511; ({ const Value t157143[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t157142, NM(240), SITE(105645), t157143, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T4_70511, NM(235), SITE(105646))))))}; invoke(t157140, NM(246), SITE(105647), t157141, uint32_t(3)); }); });
(void)({ const Value t157144 = P14_70513; ({ const Value t157145[] = {Value(a2_70516), Value(0.6), Value(2.4), Value(2.0), q2_70517}; invoke(t157144, NM(82), SITE(105648), t157145, uint32_t(5)); }); });
(void)({ const Value t157146 = P14_70513; ({ const Value t157147[] = {listed({listed({Value((a2_70516 - 0.2)), Value(2.5)}), listed({Value((a2_70516 + 1.2)), Value(3.6)}), listed({Value((a2_70516 + 2.6)), Value(2.5)})}), q2_70517}; invoke(t157146, NM(245), SITE(105649), t157147, uint32_t(2)); }); });
(void)({ const Value t157148 = P14_70513; ({ const Value t157149[] = {Value((a2_70516 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t157150 = T4_70511; ({ const Value t157151[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t157150, NM(240), SITE(105650), t157151, uint32_t(1)); }); })}; invoke(t157148, NM(82), SITE(105651), t157149, uint32_t(5)); }); });
(void)({ const Value t157152 = P14_70513; ({ const Value t157153[] = {listed({listed({listed({Value((a2_70516 + 0.7)), Value(0.6)}), listed({Value((a2_70516 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_70516 + 1.7)), Value(0.6)}), listed({Value((a2_70516 + 1.4)), Value(0.0)})})}), ({ const Value t157154 = T4_70511; ({ const Value t157155[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t157154, NM(240), SITE(105652), t157155, uint32_t(1)); }); }), Value(1.0)}; invoke(t157152, NM(246), SITE(105653), t157153, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 78656
Value w11559(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_71216 = c.fn->held_()[0]; const Value lift6_71217 = c.fn->held_()[1]; const Value low9_71215 = c.fn->held_()[2];  Value X_71218 = c[0]; Value z_71219 = c[1]; Value base10_71220 = c[2]; Value k_71221 = c[3]; Value sd_71222 = c[4]; 
Value n3_71223 = ({ const Value t159275[] = {sd_71222, k_71221, X_71218, z_71219}; call(G.roll2_2393, undefined, t159275, uint32_t(4)); }); double off3_71224 = Jmax(0.0, (num(z_71219) - 45.0));
double h4_71225 = (num(({ Value t159279 = add(base10_71220, Value(({ double t159277 = (num(({ const Value t159276[] = {Value(off3_71224), Value(10.0), Value(160.0)}; call(G.ease_225, undefined, t159276, uint32_t(3)); })) * num(bumps_71216)); (t159277 * ((num(n3_71223) * 1.6) - 0.2)); }))); add(t159279, Value(({ double t159278 = (off3_71224 * num(lift6_71217)); (t159278 * (0.5 + (0.8 * num(n3_71223)))); }))); })) - (Jmin(num(z_71219), 2600.0) * 0.0008));
if (less(z_71219, Value(9000.0), 1)) {
{
double r_71226 = (1.0 - std::fabs(num(({ const Value t159280[] = {sd_71222, add(k_71221, Value(100.0)), Value((num(X_71218) / ((num(z_71219) * 0.16) + 900.0)))}; call(G.noise_227, undefined, t159280, uint32_t(3)); })))); Value on13_71227 = ({ const Value t159281[] = {({ const Value t159282[] = {sd_71222, add(k_71221, Value(160.0)), Value((num(X_71218) / 21000.0))}; call(G.noise_227, undefined, t159282, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_225, undefined, t159281, uint32_t(3)); });
(void)(h4_71225 = ({ double t159284 = h4_71225; (t159284 + ({ double t159283 = ((num(low9_71215) * (less(z_71219, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_71227)); (t159283 * ((0.22 + (0.78 * Jpow(r_71226, 3.0))) + (0.14 * num(n3_71223)))); })); }));
}
}
return Value(h4_71225);
}
// hills2 78689
Value w11563(const Call& c) { Globals& G = *now_; (void)c;     Value X_71266 = c[0]; Value z_71267 = c[1]; Value base10_71268 = c[2]; Value k_71269 = c[3]; Value sd_71270 = c[4]; 
Value n3_71271 = ({ const Value t159334[] = {sd_71270, k_71269, X_71266, z_71267}; call(G.roll2_2393, undefined, t159334, uint32_t(4)); }); double off3_71272 = Jmax(0.0, (num(z_71267) - 45.0));
return Value((num(({ Value t159341 = ({ Value t159338 = add(base10_71268, Value(((num(({ const Value t159335[] = {Value(off3_71272), Value(10.0), Value(220.0)}; call(G.ease_225, undefined, t159335, uint32_t(3)); })) * 7.0) * num(n3_71271)))); add(t159338, Value(({ Value t159337 = ({ const Value t159336[] = {z_71267, Value(120.0), Value(1800.0)}; call(G.ease_225, undefined, t159336, uint32_t(3)); }); (num(t159337) * (16.0 + (74.0 * num(add(n3_71271, Value(0.2)))))); }))); }); add(t159341, Value(({ Value t159340 = ({ const Value t159339[] = {z_71267, Value(1500.0), Value(15000.0)}; call(G.ease_225, undefined, t159339, uint32_t(3)); }); (num(t159340) * (120.0 + (330.0 * num(n3_71271)))); }))); })) - 1.2));
}
// function 79972
Value w11619(const Call& c) { (void)c;   const Value l_71374 = c.fn->held_()[0]; const Value S37_71373 = c.fn->held_()[1];   
return ({ const Value t159436 = l_71374; ({ const Value t159437[] = {Value(function(w11620, "", 2, {S37_71373}, 2))}; invoke(t159436, NM(21), SITE(106990), t159437, uint32_t(1)); }); });
}
// function 79972
Value w11620(const Call& c) { (void)c;   const Value S37_71373 = c.fn->held_()[0];  Value x_71375 = c[0]; Value e_71376 = c[1]; 
if (less(({ const Value t159438 = S37_71373; ({ const Value t159439[] = {add(Value(80.0), e_71376)}; invoke(t159438, NM(126), SITE(106991), t159439, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t159440 = S37_71373; ({ const Value t159441[] = {x_71375, made(SHAPE(1804), {Value((1.0 + (0.3 * num(e_71376)))), Value((less(({ const Value t159442 = S37_71373; ({ const Value t159443[] = {add(Value(84.0), e_71376)}; invoke(t159442, NM(126), SITE(106992), t159443, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t159444 = S37_71373; ({ const Value t159445[] = {add(Value(88.0), e_71376)}; invoke(t159444, NM(126), SITE(106993), t159445, uint32_t(1)); }); }), Value(0.8), 1) ? TX(59) : TX(61)), (less(({ const Value t159446 = S37_71373; ({ const Value t159447[] = {add(Value(92.0), e_71376)}; invoke(t159446, NM(126), SITE(106994), t159447, uint32_t(1)); }); }), Value(0.3), 0) ? TX(321) : ({ 0.0; undefined; }))}), add(Value(9.0), e_71376)}; invoke(t159440, NM(125), SITE(106995), t159441, uint32_t(3)); }); });
}
return undefined;
}
// function 80127
Value w11642(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71436 = c.fn->held_()[0]; const Value P14_71437 = c.fn->held_()[1]; const Value mat5_71438 = c.fn->held_()[2];   
{ double k_71440 = 0.0;
for (; (k_71440 < 3.0); (k_71440 = (k_71440 + 1.0))) {
{ double e_71441 = 0.0;
for (; (e_71441 < 7.0); (e_71441 = (e_71441 + 1.0))) {
{
double x_71442 = ((-1.5) + (e_71441 * 0.5)); double y_71443 = (0.52 + (k_71440 * 0.6)); Value q2_71444 = ({ Value t159704 = G.PLASTIC_2203; element(t159704, Jmod(double(i32(num(({ double t159703 = ({ double t159702 = (e_71441 * 3.0); (t159702 + (k_71440 * 2.0)); }); add(Value(t159703), get(S37_71436, NM(110), SITE(107139))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t159705 = P14_71437; ({ const Value t159706[] = {listed({listed({Value((x_71442 - 0.19)), Value(y_71443)}), listed({Value((x_71442 - 0.2)), Value((y_71443 + 0.16))}), listed({Value((x_71442 - 0.1)), Value((y_71443 + 0.3))}), listed({Value((x_71442 + 0.08)), Value((y_71443 + 0.31))}), listed({Value((x_71442 + 0.19)), Value((y_71443 + 0.18))}), listed({Value((x_71442 + 0.2)), Value((y_71443 + 0.06))})}), ({ const Value t159707[] = {q2_71444}; call(mat5_71438, undefined, t159707, uint32_t(1)); })}; invoke(t159705, NM(245), SITE(107140), t159706, uint32_t(2)); }); });
(void)({ const Value t159708 = P14_71437; ({ const Value t159709[] = {Value((x_71442 + 0.02)), Value((y_71443 + 0.1)), Value(0.17), Value(0.09), ({ const Value t159710 = get(S37_71436, NM(988), SITE(107141)); ({ const Value t159711[] = {G.BLACK10_2202, Value(0.5)}; invoke(t159710, NM(233), SITE(107142), t159711, uint32_t(2)); }); }), Value(false)}; invoke(t159708, NM(82), SITE(107143), t159709, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// kind2 80190
Value w11653(const Call& c) { (void)c;     Value K_71475 = c[0]; Value X_71476 = c[1]; 
return get(({ Value t159809 = get(K_71475, NM(372), SITE(107208)); element(t159809, get(({ const Value t159807 = get(K_71475, NM(119), SITE(107209)); ({ const Value t159808[] = {X_71476}; invoke(t159807, NM(87), SITE(107210), t159808, uint32_t(1)); }); }), NM(89), SITE(107211))); }), NM(91), SITE(107212));
}
// snow 80524
Value w11705(const Call& c) { (void)c;      
return Value(9000.0);
}
// species 81216
Value w11725(const Call& c) { (void)c;     Value r_71723 = c[0]; 
return (less(r_71723, Value(0.5), 0) ? listed({TX(7519), Value(7.0), Value(12.0)}) : listed({TX(8156), Value(7.0), Value(12.0)}));
}
// skater 82916
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value K_72651 = c[0]; Value q2_72652 = c[1]; Value T4_72653 = c[2]; 
const Value t163026 = T4_72653; needObject(t163026); Value r_72654 = get(t163026, NM(126), SITE(109047)); Value m3_72655 = get(t163026, NM(235), SITE(109048)); const Value t163030 = listOf(({ const Value t163027[] = {({ Value t163029 = get(K_72651, NM(123), SITE(109049)); add(t163029, Value((num(({ const Value t163028[] = {Value(2.0)}; call(r_72654, undefined, t163028, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2512, undefined, t163027, uint32_t(3)); })); Value at14_72656 = element(t163030, 0.0); Value dir_72657 = element(t163030, 1.0); Value X_72658 = add(get(q2_72652, NM(77), SITE(109050)), at14_72656); const Value t163032 = listOf(({ const Value t163031[] = {K_72651, X_72658, get(q2_72652, NM(108), SITE(109051))}; call(G.foot4_2283, undefined, t163031, uint32_t(3)); })); Value x_72659 = element(t163032, 0.0); Value y_72660 = element(t163032, 1.0); Value P14_72661 = ({ const Value t163033[] = {K_72651, x_72659, y_72660, m3_72655, get(T4_72653, NM(239), SITE(109052)), dir_72657}; call(G.pen5_2241, undefined, t163033, uint32_t(6)); }); double s2_72662 = std::sin(num(({ double t163034 = (num(get(K_72651, NM(123), SITE(109053))) * 3.4); add(Value(t163034), get(q2_72652, NM(110), SITE(109054))); }))); double k_72663 = double(i32(double(u32(num(get(q2_72652, NM(110), SITE(109055)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_72664 = (Jmax(0.0, s2_72662) * 0.1);
if ((less(x_72659, Value((num(get(get(K_72651, NM(82), SITE(109056)), NM(7), SITE(109057))) - 40.0)), 0) || less(x_72659, add(get(K_72651, NM(300), SITE(109058)), Value(40.0)), 1))) {
return undefined;
}
Value F6_72665 = listed({listed({Value((0.12 + (0.3 * s2_72662))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_72662))), Value(up6_72664)})});
(void)({ const Value t163035[] = {K_72651, X_72658, get(q2_72652, NM(108), SITE(109059)), Value(k_72663), made(SHAPE(1813), {dir_72657, Value(0.0), Value(1.0), element(listed({TX(8287), TX(8288), TX(8289), TX(8066), TX(8290), TX(8291), TX(8288), TX(8292)}), k_72663), TX(8293), TX(6632), Value(4.0), (truthy(double(i32(k_72663) & i32(1.0))) ? TX(2097) : TX(8293)), Value(0.1), made(SHAPE(1401), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_72662))), Value(((-0.34) + (0.1 * std::fabs(s2_72662))))}), listed({Value((0.06 + (0.3 * s2_72662))), Value(((-0.36) + (0.1 * std::fabs(s2_72662))))}), F6_72665})})}; call(G.swim_2486, undefined, t163035, uint32_t(5)); });
for (Walk t163036(F6_72665); t163036.next();) { const Value t163037 = listOf(t163036.now()); Value a2_72666 = element(t163037, 0.0); Value b_72667 = element(t163037, 1.0);
{
(void)({ const Value t163038 = P14_72661; ({ const Value t163039[] = {Value((num(a2_72666) - 0.07)), add(Value(0.05), b_72667), Value(0.26), Value(0.05), ({ const Value t163040 = T4_72653; ({ const Value t163041[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t163040, NM(161), SITE(109060), t163041, uint32_t(1)); }); })}; invoke(t163038, NM(82), SITE(109061), t163039, uint32_t(5)); }); });
for (Walk t163042(listed({Value(0.0), Value(0.13)})); t163042.next();) { Value w_72668 = t163042.now();
(void)({ const Value t163043 = P14_72661; ({ const Value t163044[] = {add(a2_72666, w_72668), add(Value(0.05), b_72667), Value(0.045), ({ const Value t163045 = T4_72653; ({ const Value t163046[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t163045, NM(161), SITE(109062), t163046, uint32_t(1)); }); }), Value(false)}; invoke(t163043, NM(231), SITE(109063), t163044, uint32_t(5)); }); });
}
}
}
return undefined;
}
// heron 83079
Value w11880(const Call& c) { (void)c;     Value K_72792 = c[0]; Value q2_72793 = c[1]; Value T4_72794 = c[2]; 
(void)({ const Value t163396 = K_72792; ({ const Value t163397[] = {TX(8305), get(q2_72793, NM(77), SITE(109324)), get(q2_72793, NM(108), SITE(109325)), made(SHAPE(1625), {Value((less(({ const Value t163398 = T4_72794; ({ const Value t163399[] = {Value(1.0)}; invoke(t163398, NM(126), SITE(109326), t163399, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t163400 = T4_72794; ({ const Value t163401[] = {Value(2.0)}; invoke(t163400, NM(126), SITE(109327), t163401, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8306) : TX(8307))})}; invoke(t163396, NM(946), SITE(109328), t163397, uint32_t(4)); }); });
return undefined;
}
// buoyqueue 83318
Value w11913(const Call& c) { Globals& G = *now_; (void)c;     Value K_72998 = c[0]; Value q2_72999 = c[1]; Value T4_73000 = c[2]; 
Value P14_73001 = ({ const Value t164009[] = {K_72998, T4_73000}; call(G.small6_2480, undefined, t164009, uint32_t(2)); }); Value f3_73002 = get(T4_73000, NM(161), SITE(109740));
(void)({ const Value t164010 = P14_73001; ({ const Value t164011[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t164012[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_73002, undefined, t164012, uint32_t(1)); })}; invoke(t164010, NM(481), SITE(109741), t164011, uint32_t(2)); }); });
(void)({ const Value t164013 = P14_73001; ({ const Value t164014[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t164015[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_73002, undefined, t164015, uint32_t(1)); }), Value(false)}; invoke(t164013, NM(82), SITE(109742), t164014, uint32_t(6)); }); });
(void)({ const Value t164016 = P14_73001; ({ const Value t164017[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t164018[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_73002, undefined, t164018, uint32_t(1)); }), Value(false)}; invoke(t164016, NM(82), SITE(109743), t164017, uint32_t(6)); }); });
(void)({ const Value t164019 = P14_73001; ({ const Value t164020[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t164021[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_73002, undefined, t164021, uint32_t(1)); }), Value(false)}; invoke(t164019, NM(82), SITE(109744), t164020, uint32_t(6)); }); });
(void)({ const Value t164022 = P14_73001; ({ const Value t164023[] = {TX(8333), Value(0.0), Value(1.7), Value(0.32), ({ const Value t164024 = K_72998; ({ const Value t164025[] = {G.BLACK14_2470}; invoke(t164024, NM(233), SITE(109745), t164025, uint32_t(1)); }); })}; invoke(t164022, NM(37), SITE(109746), t164023, uint32_t(5)); }); });
(void)({ const Value t164026 = P14_73001; ({ const Value t164027[] = {TX(8334), Value(0.0), Value(1.24), Value(0.36), ({ const Value t164028 = K_72998; ({ const Value t164029[] = {G.BLACK14_2470}; invoke(t164028, NM(233), SITE(109747), t164029, uint32_t(1)); }); })}; invoke(t164026, NM(37), SITE(109748), t164027, uint32_t(5)); }); });
{ double j_73003 = 0.0;
for (; (j_73003 < 7.0); (j_73003 = (j_73003 + 1.0))) {
(void)({ const Value t164031 = K_72998; ({ const Value t164032[] = {({ Value t164033 = add(get(q2_72999, NM(77), SITE(109749)), Value(2.6)); add(t164033, Value((j_73003 * 0.95))); }), add(get(q2_72999, NM(108), SITE(109750)), Value(0.3)), ({ Obj* t164034 = object(5); copyInto(t164034, ({ const Value t164035 = K_72998; ({ const Value t164036[] = {({ Value t164037 = get(q2_72999, NM(110), SITE(109751)); add(t164037, Value((j_73003 * 5.0))); })}; invoke(t164035, NM(353), SITE(109752), t164036, uint32_t(1)); }); })); t164034->put(NM(135), Value(((j_73003 == 3.0) ? 0.66 : 1.0))); t164034->put(NM(114), Value((-1.0))); t164034->put(NM(113), ((j_73003 == 5.0) ? TX(59) : TX(61))); t164034->put(NM(57), ((j_73003 == 0.0) ? TX(624) : TX(2))); Value{t164034}; })}; invoke(t164031, NM(125), SITE(109753), t164032, uint32_t(3)); }); });
} }
(void)({ const Value t164038 = K_72998; ({ const Value t164039[] = {Value((num(get(q2_72999, NM(77), SITE(109754))) - 2.1)), get(q2_72999, NM(108), SITE(109755)), ({ Obj* t164040 = object(3); copyInto(t164040, ({ const Value t164041 = K_72998; ({ const Value t164042[] = {add(get(q2_72999, NM(110), SITE(109756)), Value(60.0))}; invoke(t164041, NM(353), SITE(109757), t164042, uint32_t(1)); }); })); t164040->put(NM(113), TX(959)); t164040->put(NM(123), Value((num(get(K_72998, NM(123), SITE(109758))) * 0.4))); Value{t164040}; })}; invoke(t164038, NM(125), SITE(109759), t164039, uint32_t(3)); }); });
return undefined;
}
// cathedral 84730
Value w11991(const Call& c) { Globals& G = *now_; (void)c;     Value K_73461 = c[0]; Value i_73462 = c[1]; Value T4_73463 = c[2]; 
Value P14_73464 = ({ const Value t165308[] = {K_73461, i_73462, T4_73463}; call(G.PT3_2544, undefined, t165308, uint32_t(3)); }); Value mat5_73465 = ({ const Value t165309[] = {K_73461}; call(G.near6_2238, undefined, t165309, uint32_t(1)); }); Value wall4_73466 = ({ const Value t165310[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_73465, undefined, t165310, uint32_t(1)); }); Value dk_73467 = ({ const Value t165311[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_73465, undefined, t165311, uint32_t(1)); }); Value tile_73468 = ({ const Value t165312[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73465, undefined, t165312, uint32_t(1)); });
(void)({ const Value t165313 = P14_73464; ({ const Value t165314[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall4_73466}; invoke(t165313, NM(82), SITE(110468), t165314, uint32_t(5)); }); });
(void)({ const Value t165315 = P14_73464; ({ const Value t165316[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall4_73466}; invoke(t165315, NM(245), SITE(110469), t165316, uint32_t(2)); }); });
for (Walk t165317(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t165317.next();) { const Value t165318 = listOf(t165317.now()); Value x_73469 = element(t165318, 0.0); Value y_73470 = element(t165318, 1.0); Value r_73471 = element(t165318, 2.0);
{
(void)({ const Value t165319 = P14_73464; ({ const Value t165320[] = {listed({listed({Value((num(x_73469) - num(r_73471))), y_73470}), listed({Value((num(x_73469) - num(r_73471))), add(y_73470, Value(1.2))}), listed({x_73469, add(y_73470, Value(2.3)), add(x_73469, r_73471), add(y_73470, Value(1.2))}), listed({add(x_73469, r_73471), y_73470})}), dk_73467}; invoke(t165319, NM(481), SITE(110470), t165320, uint32_t(2)); }); });
(void)({ const Value t165321 = P14_73464; ({ const Value t165322[] = {listed({listed({Value((num(x_73469) - 0.45)), add(y_73470, Value(0.3))}), listed({Value((num(x_73469) - 0.3)), add(y_73470, Value(1.2)), x_73469, add(y_73470, Value(1.3))}), listed({add(x_73469, Value(0.3)), add(y_73470, Value(1.2)), add(x_73469, Value(0.45)), add(y_73470, Value(0.3))})}), ({ const Value t165323[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_73465, undefined, t165323, uint32_t(1)); })}; invoke(t165321, NM(481), SITE(110471), t165322, uint32_t(2)); }); });
}
}
(void)({ const Value t165324 = P14_73464; ({ const Value t165325[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t165326[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_73465, undefined, t165326, uint32_t(1)); }), Value(1.6)}; invoke(t165324, NM(246), SITE(110472), t165325, uint32_t(3)); }); });
(void)({ const Value t165327 = P14_73464; ({ const Value t165328[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t165329[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_73465, undefined, t165329, uint32_t(1)); })}; invoke(t165327, NM(82), SITE(110473), t165328, uint32_t(5)); }); });
(void)({ const Value t165330 = P14_73464; ({ const Value t165331[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t165332[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_73465, undefined, t165332, uint32_t(1)); })}; invoke(t165330, NM(481), SITE(110474), t165331, uint32_t(2)); }); });
(void)({ const Value t165333 = P14_73464; ({ const Value t165334[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t165335[] = {K_73461, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2240, undefined, t165335, uint32_t(3)); })}; invoke(t165333, NM(231), SITE(110475), t165334, uint32_t(4)); }); });
(void)({ const Value t165336 = P14_73464; ({ const Value t165337[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall4_73466}; invoke(t165336, NM(82), SITE(110476), t165337, uint32_t(5)); }); });
(void)({ const Value t165338 = P14_73464; ({ const Value t165339[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_73468}; invoke(t165338, NM(245), SITE(110477), t165339, uint32_t(2)); }); });
for (Walk t165340(listed({Value(11.4), Value(15.0), Value(18.6)})); t165340.next();) { Value x_73472 = t165340.now();
(void)({ const Value t165341 = P14_73464; ({ const Value t165342[] = {listed({listed({Value((num(x_73472) - 0.8)), Value(2.0)}), listed({Value((num(x_73472) - 0.8)), Value(4.6)}), listed({x_73472, Value(6.0), add(x_73472, Value(0.8)), Value(4.6)}), listed({add(x_73472, Value(0.8)), Value(2.0)})}), ({ const Value t165343[] = {K_73461, Value((num(x_73472) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2240, undefined, t165343, uint32_t(3)); })}; invoke(t165341, NM(481), SITE(110478), t165342, uint32_t(2)); }); });
}
(void)({ const Value t165344[] = {K_73461, P14_73464, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165344, uint32_t(6)); });
if (less(get(get(K_73461, NM(171), SITE(110479)), NM(203), SITE(110480)), Value(0.01), 1)) {
(void)({ const Value t165345[] = {K_73461, ({ const Value t165346 = P14_73464; ({ const Value t165347[] = {Value(0.0)}; invoke(t165346, NM(83), SITE(110481), t165347, uint32_t(1)); }); }), ({ const Value t165348 = P14_73464; ({ const Value t165349[] = {Value(8.0)}; invoke(t165348, NM(241), SITE(110482), t165349, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73464, NM(235), SITE(110483))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_73461, NM(171), SITE(110484)), NM(203), SITE(110485)))))}; call(G.glow2_2242, undefined, t165345, uint32_t(6)); });
}
(void)({ Value t165351 = get(i_73462, NM(106), SITE(110486)); f2912(K_73461, P14_73464, Value((-13.0)), Value(9.0), t165351, ({ const Value t165350[] = {G.LEAF2_2539}; call(mat5_73465, undefined, t165350, uint32_t(1)); }), TX(2059)); });
return undefined;
}
// function 84867
Value w12001(const Call& c) { (void)c;     Value x_73549 = c[0]; 
return listed({x_73549, Value(3.2)});
}
// carriage 85700
Value w12091(const Call& c) { Globals& G = *now_; (void)c;     Value K_74173 = c[0]; Value q2_74174 = c[1]; Value T4_74175 = c[2]; 
double dir_74176 = (less(({ const Value t167613 = T4_74175; ({ const Value t167614[] = {Value(1.0)}; invoke(t167613, NM(126), SITE(111705), t167614, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167616 = listOf(({ const Value t167615[] = {K_74173, T4_74175, Value(1.5), Value(36.0)}; call(G.pace3_2586, undefined, t167615, uint32_t(4)); })); Value u_74177 = element(t167616, 0.0); Value a2_74178 = element(t167616, 1.0); Value f3_74179 = get(T4_74175, NM(161), SITE(111706));
(void)({ const Value t167617[] = {K_74173, a2_74178, Value(function(w12092, "", 0, {q2_74174, Value(dir_74176), u_74177, K_74173, T4_74175, f3_74179}, 2))}; call(G.faded2_2587, undefined, t167617, uint32_t(3)); });
return undefined;
}
// function 85710
Value w12093(const Call& c) { (void)c;     Value __74187 = c[0]; Value e_74188 = c[1]; 
return listed({Value(((-2.2) + (num(e_74188) * 0.2))), Value((truthy(double(i32(num(e_74188)) & i32(1.0))) ? 2.26 : 2.42))});
}
// inTown 85946
Value w12113(const Call& c) { (void)c;     Value K_74305 = c[0]; Value X_74306 = c[1]; Value t167960 = c[2]; if (t167960.undef()) t167960 = Value(60.0); Value e_74307 = t167960; 
return ({ const Value t167961 = get(K_74305, NM(197), SITE(111881)); ({ const Value t167962[] = {Value(function(w12114, "", 1, {X_74306, e_74307}, 2))}; invoke(t167961, NM(55), SITE(111882), t167962, uint32_t(1)); }); });
}
// function 87448
Value w12229(const Call& c) { Globals& G = *now_; (void)c;   const double free4_74584 = num(c.fn->held_()[0]); const Value sum5_74585 = c.fn->held_()[1]; const Value halls_74586 = c.fn->held_()[2]; const Value c2_74573 = c.fn->held_()[3]; Box* x_74587 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_74576 = c.fn->held_()[5];  Value kind3_74595 = c[0]; Value i_74596 = c[1]; 
double len2_74597 = ((free4_74584 * num(get(element(G.HALL_2660, kind3_74595), NM(60), SITE(112237)))) / num(sum5_74585)); Value H6_74598 = element(G.HALL_2660, kind3_74595);
(void)({ const Value t168441 = halls_74586; ({ const Value t168442[] = {made(SHAPE(1833), {({ Value t168443 = get(c2_74573, NM(98), SITE(112238)); add(t168443, x_74587->v); }), add(({ Value t168444 = get(c2_74573, NM(98), SITE(112239)); add(t168444, x_74587->v); }), Value(len2_74597)), kind3_74595, Value(({ Value t168447 = get(H6_74598, NM(428), SITE(112240)); (num(t168447) * num(({ const Value t168445[] = {Value(0.88), Value(1.14), ({ const Value t168446[] = {seed2_74576, Value(7001.0), get(c2_74573, NM(49), SITE(112241)), i_74596}; call(G.hash_226, undefined, t168446, uint32_t(4)); })}; call(G.mix3_223, undefined, t168445, uint32_t(3)); }))); })), get(H6_74598, NM(127), SITE(112242)), Value(std::floor((1000000.0 * num(({ const Value t168448[] = {seed2_74576, Value(7002.0), get(c2_74573, NM(49), SITE(112243)), i_74596}; call(G.hash_226, undefined, t168448, uint32_t(4)); })))))})}; invoke(t168441, NM(2), SITE(112244), t168442, uint32_t(1)); }); });
(void)(x_74587->v = ({ Value t168449 = x_74587->v; add(t168449, Value((len2_74597 + G.WALL3_2659))); }));
return undefined;
}
// frontOf 88280
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_75168 = c[0]; Value r_75169 = c[1]; 
return ({ const Value t169528 = element(G.FRONT_2720, ch2_75168); !truthy(t169528) ? t169528 : made(SHAPE(1837), {Value(Jround(num(({ const Value t169525 = G.TALL6_2721; const Value t169526 = element(t169525, ch2_75168); ({ const Value t169527[] = {r_75169}; call(t169526, t169525, t169527, uint32_t(1)); }); })))), Value(5.0)}); });
}
// up2 88937
Value w12424(const Call& c) { (void)c;     Value K_75490 = c[0]; Value z_75491 = c[1]; 
return Value((std::ceil(((({ double t170289 = ({ double t170288 = ({ Value t170287 = get(K_75490, NM(612), SITE(113248)); (num(t170287) - num(get(get(K_75490, NM(82), SITE(113249)), NM(8), SITE(113250)))); }); (t170288 * num(add(z_75491, get(K_75490, NM(285), SITE(113251))))); }); (t170289 / num(get(K_75490, NM(181), SITE(113252)))); }) + 12.0) / 24.0)) * 24.0));
}
// css32 89307
Value w12429(const Call& c) { (void)c;     Value q2_75503 = c[0]; 
return glue({TX(2404), Value(double(i32(num(element(q2_75503, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75503, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75503, 2.0))) | i32(0.0))), TX(21)});
}
// get 90546
Value w12471(const Call& c) { Globals& G = *now_; (void)c;     Value t_75612 = c[0]; Value k_75613 = c[1]; 
return (equal(k_75613, get(global(NM(2304), SITE(113427)), NM(3042), SITE(113428))) ? Value(function(w12472, "", 0, {}, 2)) : G.NOTHING_2783);
}
// x 91898
double f12545(double q2_75961, double d_75952) { 
return (q2_75961 * d_75952);
}
// function 92496
Value w12584(const Call& c) { (void)c;   const Value T4_76229 = c.fn->held_()[0];  Value q2_76234 = c[0]; 
return ({ const Value t172320 = T4_76229; ({ const Value t172321[] = {q2_76234}; invoke(t172320, NM(633), SITE(114417), t172321, uint32_t(1)); }); });
}
// koi 93965
Value w12698(const Call& c) { (void)c;     Value d_76796 = c[0]; 
return Value((less(d_76796, Value(104.0), 1) && less(d_76796, Value(127.0), 0)));
}
// noren 94171
Value w12732(const Call& c) { Globals& G = *now_; (void)c;     Value K_76998 = c[0]; Value P14_76999 = c[1]; Value o_77000 = restArgs(c, 2); 
return ({ const Value t173984[] = {K_76998, P14_76999, Value(function(w12733, "", 2, {o_77000}, 2))}; call(G.alive_1682, undefined, t173984, uint32_t(3)); });
}
// park3 96343
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value K_77553 = c[0]; Value X_77554 = c[1]; Value z_77555 = c[2]; Value k_77556 = c[3]; Value dir_77557 = c[4]; Value seed2_77558 = c[5]; 
Value P14_77559 = get(get(get(get(K_77553, NM(119), SITE(115773)), NM(78), SITE(115774)), NM(586), SITE(115775)), NM(267), SITE(115776)); Value H6_77560 = (less(z_77555, Value(52.0), 0) ? get(get(K_77553, NM(119), SITE(115777)), NM(40), SITE(115778)) : Value(function(w12840, "", 1, {K_77553, z_77555}, 2)));
(void)({ const Value t174861 = K_77553; ({ const Value t174862[] = {made(SHAPE(477), {k_77556, add(Value(900.0), ({ const Value t174863[] = {seed2_77558, Value(500.0)}; call(G.mod2_3019, undefined, t174863, uint32_t(2)); })), X_77554, dir_77557, Value(0.0), ({ const Value t174868 = ({ const Value t174867 = ({ Value t174865; t174865 = ({ const Value t174866 = get(get(get(K_77553, NM(119), SITE(115779)), NM(78), SITE(115780)), NM(3066), SITE(115781)); if (t174866.none()) goto L174864; element(t174866, k_77556); }); L174864: t174865; }); truthy(t174867) ? t174867 : element(made(SHAPE(1904), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_77556); }); truthy(t174868) ? t174868 : Value(4.4); }), element(P14_77559, ({ const Value t174869[] = {Value((num(seed2_77558) * 7.0)), lengthOf(P14_77559, SITE(115782))}; call(G.mod2_3019, undefined, t174869, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_77555, H6_77560}; invoke(t174861, NM(1476), SITE(115783), t174862, uint32_t(3)); }); });
return undefined;
}
// face2 96409
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value K_77607 = c[0]; Value P14_77608 = c[1]; Value a2_77609 = c[2]; Value b_77610 = c[3]; Value w_77611 = c[4]; Value h4_77612 = c[5]; Value k_77613 = c[6]; Value seed2_77614 = c[7]; 
const Value t174933 = K_77607; needObject(t174933); Value c2_77615 = get(t174933, NM(128), SITE(115810)); Value L3_77616 = get(t174933, NM(171), SITE(115811)); Value t_77617 = add(Value((num(get(K_77607, NM(123), SITE(115812))) * 0.35)), seed2_77614); double n3_77618 = std::floor(num(t_77617)); double u_77619 = (num(t_77617) - n3_77618); double on13_77620 = (0.4 + (0.6 * num(({ const Value t174934[] = {K_77607}; call(G.eve3_2965, undefined, t174934, uint32_t(1)); }))));
(void)({ const Value t174935 = P14_77608; ({ const Value t174936[] = {a2_77609, b_77610, w_77611, h4_77612, ({ const Value t174937 = K_77607; ({ const Value t174938[] = {({ const Value t174939 = K_77607; ({ const Value t174940[] = {({ const Value t174941 = L3_77616; ({ const Value t174942[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t174941, NM(267), SITE(115813), t174942, uint32_t(1)); }); }), f12848(n3_77618, seed2_77614), Value(((0.55 * on13_77620) + 0.1))}; invoke(t174939, NM(234), SITE(115814), t174940, uint32_t(3)); }); })}; invoke(t174937, NM(233), SITE(115815), t174938, uint32_t(1)); }); })}; invoke(t174935, NM(82), SITE(115816), t174936, uint32_t(5)); }); });
(void)({ const Value t174943 = c2_77615; invoke(t174943, NM(31), SITE(115817), nullptr, uint32_t(0)); });
(void)({ const Value t174944 = c2_77615; invoke(t174944, NM(159), SITE(115818), nullptr, uint32_t(0)); });
(void)({ const Value t174945 = c2_77615; ({ const Value t174946[] = {({ const Value t174947 = P14_77608; ({ const Value t174948[] = {a2_77609}; invoke(t174947, NM(83), SITE(115819), t174948, uint32_t(1)); }); }), ({ const Value t174949 = P14_77608; ({ const Value t174950[] = {add(b_77610, h4_77612)}; invoke(t174949, NM(241), SITE(115820), t174950, uint32_t(1)); }); }), Value((num(w_77611) * num(get(P14_77608, NM(235), SITE(115821))))), Value((num(h4_77612) * num(get(P14_77608, NM(235), SITE(115822)))))}; invoke(t174945, NM(214), SITE(115823), t174946, uint32_t(4)); }); });
(void)({ const Value t174951 = c2_77615; invoke(t174951, NM(290), SITE(115824), nullptr, uint32_t(0)); });
Value A3_77622 = ({ const Value t174952[] = {add(add(Value(n3_77618), seed2_77614), k_77613), Value(4.0)}; call(G.mod2_3019, undefined, t174952, uint32_t(2)); }); Value B12_77623 = f12848((n3_77618 + 3.0), seed2_77614); Value col_77624 = ({ const Value t174953 = K_77607; ({ const Value t174954[] = {B12_77623, Value(0.9)}; invoke(t174953, NM(233), SITE(115825), t174954, uint32_t(2)); }); }); double up6_77625 = ({ Value t174957 = ({ const Value t174955[] = {Value(u_77619), Value(0.0), Value(0.16)}; call(G.ease_225, undefined, t174955, uint32_t(3)); }); (num(t174957) * (1.0 - num(({ const Value t174956[] = {Value(u_77619), Value(0.9), Value(1.0)}; call(G.ease_225, undefined, t174956, uint32_t(3)); })))); });
if (equal(A3_77622, Value(0.0))) {
{
(void)({ const Value t174958 = P14_77608; ({ const Value t174959[] = {add(a2_77609, Value((num(w_77611) * (0.3 + (0.4 * u_77619))))), add(b_77610, Value((num(h4_77612) * 0.5))), Value((num(h4_77612) * 0.34)), col_77624, Value(false)}; invoke(t174958, NM(231), SITE(115826), t174959, uint32_t(5)); }); });
(void)({ const Value t174960 = P14_77608; ({ const Value t174961[] = {({ Value t174963 = listed({TX(2249), TX(8567), TX(8568), TX(8569)}); element(t174963, ({ const Value t174962[] = {Value(n3_77618), Value(4.0)}; call(G.mod2_3019, undefined, t174962, uint32_t(2)); })); }), add(a2_77609, Value((num(w_77611) / 2.0))), add(b_77610, Value((num(h4_77612) * 0.38))), Value((num(h4_77612) * 0.26)), ({ const Value t174964 = K_77607; ({ const Value t174965[] = {G.WHITE23_2945, Value((0.96 * up6_77625))}; invoke(t174964, NM(233), SITE(115827), t174965, uint32_t(2)); }); })}; invoke(t174960, NM(37), SITE(115828), t174961, uint32_t(5)); }); });
}
} else {
if (equal(A3_77622, Value(1.0))) {
{
{ double e_77627 = 0.0;
for (; (e_77627 < 5.0); (e_77627 = (e_77627 + 1.0))) {
{
double x_77628 = ({ Value t174967 = add(a2_77609, Value(((Jmod(((e_77627 / 5.0) + (u_77619 * 0.3)), 1.0) * num(w_77611)) * 1.3))); (num(t174967) - (num(w_77611) * 0.15)); });
(void)({ const Value t174968 = P14_77608; ({ const Value t174969[] = {listed({listed({Value(x_77628), b_77610}), listed({Value((x_77628 + (num(w_77611) * 0.12))), b_77610}), listed({Value((x_77628 + (num(w_77611) * 0.26))), add(b_77610, h4_77612)}), listed({Value((x_77628 + (num(w_77611) * 0.14))), add(b_77610, h4_77612)})}), ({ const Value t174970 = K_77607; ({ const Value t174971[] = {f12848((n3_77618 + e_77627), seed2_77614), Value(0.6)}; invoke(t174970, NM(233), SITE(115829), t174971, uint32_t(2)); }); }), Value(false)}; invoke(t174968, NM(245), SITE(115830), t174969, uint32_t(3)); }); });
}
} }
(void)({ const Value t174972 = P14_77608; ({ const Value t174973[] = {({ Value t174975 = listed({TX(8570), TX(8571), TX(8572), TX(2233)}); element(t174975, ({ const Value t174974[] = {Value(n3_77618), Value(4.0)}; call(G.mod2_3019, undefined, t174974, uint32_t(2)); })); }), add(a2_77609, Value((num(w_77611) / 2.0))), add(b_77610, Value((num(h4_77612) * 0.34))), Value((num(h4_77612) * 0.36)), ({ const Value t174976 = K_77607; ({ const Value t174977[] = {G.WHITE23_2945, Value((0.96 * up6_77625))}; invoke(t174976, NM(233), SITE(115831), t174977, uint32_t(2)); }); })}; invoke(t174972, NM(37), SITE(115832), t174973, uint32_t(5)); }); });
}
} else {
if (equal(A3_77622, Value(2.0))) {
{
(void)({ const Value t174978 = P14_77608; ({ const Value t174979[] = {listed({listed({a2_77609, b_77610}), listed({add(a2_77609, Value((num(w_77611) * 0.3))), add(b_77610, Value((num(h4_77612) * 0.62)))}), listed({add(a2_77609, Value((num(w_77611) * 0.46))), add(b_77610, Value((num(h4_77612) * 0.4)))}), listed({add(a2_77609, Value((num(w_77611) * 0.7))), add(b_77610, Value((num(h4_77612) * 0.8)))}), listed({add(a2_77609, w_77611), add(b_77610, Value((num(h4_77612) * 0.3)))}), listed({add(a2_77609, w_77611), b_77610})}), col_77624, Value(false)}; invoke(t174978, NM(245), SITE(115833), t174979, uint32_t(3)); }); });
(void)({ const Value t174980 = P14_77608; ({ const Value t174981[] = {add(a2_77609, Value((num(w_77611) * 0.8))), add(b_77610, Value((num(h4_77612) * 0.74))), Value((num(h4_77612) * 0.1)), ({ const Value t174982 = K_77607; ({ const Value t174983[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t174982, NM(233), SITE(115834), t174983, uint32_t(2)); }); }), Value(false)}; invoke(t174980, NM(231), SITE(115835), t174981, uint32_t(5)); }); });
(void)({ const Value t174984 = P14_77608; ({ const Value t174985[] = {TX(8573), add(a2_77609, Value((num(w_77611) * 0.4))), add(b_77610, Value((num(h4_77612) * 0.12))), Value((num(h4_77612) * 0.2)), ({ const Value t174986 = K_77607; ({ const Value t174987[] = {G.WHITE23_2945, Value((0.96 * up6_77625))}; invoke(t174986, NM(233), SITE(115836), t174987, uint32_t(2)); }); })}; invoke(t174984, NM(37), SITE(115837), t174985, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t174988 = P14_77608; ({ const Value t174989[] = {add(a2_77609, Value((num(w_77611) * 0.3))), add(b_77610, Value((num(h4_77612) * 0.46))), Value((num(h4_77612) * 0.22)), ({ const Value t174990 = K_77607; ({ const Value t174991[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t174990, NM(233), SITE(115838), t174991, uint32_t(2)); }); }), Value(false)}; invoke(t174988, NM(231), SITE(115839), t174989, uint32_t(5)); }); });
(void)({ const Value t174992 = P14_77608; ({ const Value t174993[] = {listed({listed({add(a2_77609, Value((num(w_77611) * 0.16))), b_77610}), listed({add(a2_77609, Value((num(w_77611) * 0.18))), add(b_77610, Value((num(h4_77612) * 0.3))), add(a2_77609, Value((num(w_77611) * 0.3))), add(b_77610, Value((num(h4_77612) * 0.3)))}), listed({add(a2_77609, Value((num(w_77611) * 0.44))), add(b_77610, Value((num(h4_77612) * 0.3))), add(a2_77609, Value((num(w_77611) * 0.46))), b_77610})}), col_77624, Value(false)}; invoke(t174992, NM(481), SITE(115840), t174993, uint32_t(3)); }); });
{
Value x_77629 = add(a2_77609, Value((num(w_77611) * 0.3))); Value y_77630 = add(b_77610, Value((num(h4_77612) * 0.46))); double R3_77631 = (num(h4_77612) * 0.22); Value hair_77632 = ({ const Value t174994 = K_77607; ({ const Value t174995[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t174994, NM(233), SITE(115841), t174995, uint32_t(2)); }); });
(void)({ const Value t174996 = P14_77608; ({ const Value t174997[] = {listed({listed({Value((num(x_77629) - (R3_77631 * 1.08))), Value((num(y_77630) - (R3_77631 * 0.5)))}), listed({Value((num(x_77629) - (R3_77631 * 1.3))), add(y_77630, Value((R3_77631 * 1.2))), x_77629, add(y_77630, Value((R3_77631 * 1.2)))}), listed({add(x_77629, Value((R3_77631 * 1.3))), add(y_77630, Value((R3_77631 * 1.2))), add(x_77629, Value((R3_77631 * 1.08))), Value((num(y_77630) - (R3_77631 * 0.5)))}), listed({add(x_77629, Value((R3_77631 * 0.9))), add(y_77630, Value((R3_77631 * 0.5))), Value((num(x_77629) - (R3_77631 * 0.1))), add(y_77630, Value((R3_77631 * 0.42)))}), listed({Value((num(x_77629) - (R3_77631 * 0.8))), add(y_77630, Value((R3_77631 * 0.46))), Value((num(x_77629) - (R3_77631 * 1.08))), Value((num(y_77630) - (R3_77631 * 0.5)))})}), hair_77632, Value(false)}; invoke(t174996, NM(481), SITE(115842), t174997, uint32_t(3)); }); });
for (Walk t174998(listed({Value((-1.0)), Value(1.0)})); t174998.next();) { Value d_77633 = t174998.now();
(void)({ const Value t174999 = P14_77608; ({ const Value t175000[] = {add(x_77629, Value(((num(d_77633) * R3_77631) * 0.42))), Value((num(y_77630) - (R3_77631 * 0.02))), Value((R3_77631 * 0.09)), hair_77632, Value(false)}; invoke(t174999, NM(231), SITE(115843), t175000, uint32_t(5)); }); });
}
(void)({ const Value t175001 = P14_77608; ({ const Value t175002[] = {listed({listed({listed({Value((num(x_77629) - (R3_77631 * 0.2))), Value((num(y_77630) - (R3_77631 * 0.5)))}), listed({x_77629, Value((num(y_77630) - (R3_77631 * 0.56)))}), listed({add(x_77629, Value((R3_77631 * 0.2))), Value((num(y_77630) - (R3_77631 * 0.5)))})})}), ({ const Value t175003 = K_77607; ({ const Value t175004[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t175003, NM(233), SITE(115844), t175004, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R3_77631) * num(get(P14_77608, NM(235), SITE(115845))))))}; invoke(t175001, NM(246), SITE(115846), t175002, uint32_t(3)); }); });
}
(void)({ const Value t175005[] = {K_77607, P14_77608, ({ Value t175007 = listed({TX(8574), TX(8575), TX(8576)}); element(t175007, ({ const Value t175006[] = {Value(n3_77618), Value(3.0)}; call(G.mod2_3019, undefined, t175006, uint32_t(2)); })); }), add(a2_77609, Value((num(w_77611) * 0.74))), add(b_77610, Value((num(h4_77612) * 0.94))), Value((num(h4_77612) * 0.26)), ({ const Value t175008 = K_77607; ({ const Value t175009[] = {G.WHITE23_2945, Value((0.96 * up6_77625))}; invoke(t175008, NM(233), SITE(115847), t175009, uint32_t(2)); }); })}; call(G.down2_2964, undefined, t175005, uint32_t(7)); });
}
}
}
}
(void)({ const Value t175010 = c2_77615; invoke(t175010, NM(38), SITE(115848), nullptr, uint32_t(0)); });
(void)({ const Value t175011[] = {K_77607, P14_77608, a2_77609, b_77610, w_77611, h4_77612, f12848(n3_77618, seed2_77614), Value(0.7)}; call(G.halo4_2970, undefined, t175011, uint32_t(8)); });
(void)({ const Value t175012 = P14_77608; ({ const Value t175013[] = {a2_77609, b_77610, w_77611, h4_77612, null}; invoke(t175012, NM(82), SITE(115849), t175013, uint32_t(5)); }); });
return undefined;
}
// uni 98175
Value w12953(const Call& c) { Globals& G = *now_; (void)c;     Value K_78400 = c[0]; Value i_78401 = c[1]; Value j_78402 = c[2]; 
bool summer3_78403 = (less(get(get(K_78400, NM(120), SITE(117010)), NM(104), SITE(117011)), Value(19.0), 1) || (less(({ const Value t177205[] = {K_78400}; call(G.dayOf2_2953, undefined, t177205, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t177206[] = {K_78400}; call(G.dayOf2_2953, undefined, t177206, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t177207 = object(5); copyInto(t177207, ({ const Value t177208 = K_78400; ({ const Value t177209[] = {add(Value((num(i_78401) * 5.0)), j_78402)}; invoke(t177208, NM(353), SITE(117012), t177209, uint32_t(1)); }); })); t177207->put(NM(130), (summer3_78403 ? TX(2339) : TX(8620))); t177207->put(NM(131), TX(8620)); t177207->put(NM(57), (truthy(Jmod(num(j_78402), 2.0)) ? TX(72) : ({ 0.0; undefined; }))); t177207->put(NM(147), TX(8621)); Value{t177207}; });
}
// limitOf 98205
Value w12959(const Call& c) { (void)c;     Value K_78439 = c[0]; Value X_78440 = c[1]; 
Value w_78441 = get(K_78439, NM(119), SITE(117035)); Value t_78442 = ({ const Value t177290 = w_78441; ({ const Value t177291[] = {X_78440}; invoke(t177290, NM(87), SITE(117036), t177291, uint32_t(1)); }); }); Value R3_78443 = get(t_78442, NM(90), SITE(117037));
return ({ const Value t177295 = get(R3_78443, NM(468), SITE(117038)); truthy(t177295) ? t177295 : (truthy(get(R3_78443, NM(99), SITE(117049))) ? get(get(get(w_78441, NM(78), SITE(117039)), NM(468), SITE(117040)), NM(99), SITE(117041)) : (equal(({ Value t177293; t177293 = ({ const Value t177294 = get(R3_78443, NM(412), SITE(117048)); if (t177294.none()) goto L177292; element(t177294, 0.0); }); L177292: t177293; }), TX(174)) ? get(get(get(w_78441, NM(78), SITE(117042)), NM(468), SITE(117043)), NM(469), SITE(117044)) : get(get(get(w_78441, NM(78), SITE(117045)), NM(468), SITE(117046)), NM(471), SITE(117047)))); });
}
// deliveryman 98677
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value K_78782 = c[0]; Value q2_78783 = c[1]; Value T4_78784 = c[2]; 
(void)({ const Value t178317[] = {K_78782, get(q2_78783, NM(77), SITE(117637)), get(q2_78783, NM(108), SITE(117638)), get(q2_78783, NM(110), SITE(117639)), Value(36.0), Value(1.3), Value(object()), Value(function(w13012, "", 3, {K_78782, q2_78783, T4_78784}, 2))}; call(G.goes_3076, undefined, t178317, uint32_t(8)); });
return undefined;
}
// squiddry 98944
Value w13039(const Call& c) { Globals& G = *now_; (void)c;     Value K_78965 = c[0]; Value q2_78966 = c[1]; Value T4_78967 = c[2]; 
Value P14_78968 = ({ const Value t178939[] = {K_78965, T4_78967}; call(G.at7_3111, undefined, t178939, uint32_t(2)); }); Value f3_78969 = ({ const Value t178940[] = {K_78965}; call(G.near6_2238, undefined, t178940, uint32_t(1)); });
for (Walk t178941(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t178941.next();) { Value a2_78970 = t178941.now();
(void)({ const Value t178942 = P14_78968; ({ const Value t178943[] = {listed({listed({listed({a2_78970, Value(0.0)}), listed({a2_78970, Value(1.9)})})}), ({ const Value t178944[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78969, undefined, t178944, uint32_t(1)); }), Value(1.4)}; invoke(t178942, NM(246), SITE(118029), t178943, uint32_t(3)); }); });
}
(void)({ const Value t178945 = P14_78968; ({ const Value t178946[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T4_78967, NM(239), SITE(118030)), Value(0.8)}; invoke(t178945, NM(246), SITE(118031), t178946, uint32_t(3)); }); });
{ double e_78971 = 0.0;
for (; (e_78971 < 26.0); (e_78971 = (e_78971 + 1.0))) {
{
double a2_78972 = ((-2.9) + (Jmod(e_78971, 13.0) * 0.47)); double y_78973 = ((e_78971 < 13.0) ? 1.8 : 1.1); double sw_78974 = (0.05 * std::sin(({ double t178948 = (num(get(K_78965, NM(123), SITE(118032))) * 2.2); (t178948 + e_78971); })));
(void)({ const Value t178949 = P14_78968; ({ const Value t178950[] = {listed({listed({Value((a2_78972 - 0.1)), Value(y_78973)}), listed({Value((a2_78972 + 0.1)), Value(y_78973)}), listed({Value(((a2_78972 + 0.16) + sw_78974)), Value((y_78973 - 0.14))}), listed({Value(((a2_78972 + 0.07) + sw_78974)), Value((y_78973 - 0.42))}), listed({Value(((a2_78972 - 0.05) + sw_78974)), Value((y_78973 - 0.42))}), listed({Value(((a2_78972 - 0.14) + sw_78974)), Value((y_78973 - 0.14))})}), ({ const Value t178951[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_78969, undefined, t178951, uint32_t(1)); }), Value(false)}; invoke(t178949, NM(245), SITE(118033), t178950, uint32_t(3)); }); });
}
} }
return undefined;
}
// behind 99604
Value w13095(const Call& c) { (void)c;     Value K_79278 = c[0]; 
(void)f3563(K_79278);
(void)f3533(K_79278, undefined);
(void)f3626(K_79278);
(void)f3638(K_79278);
return undefined;
}
// leftHand 100498
Value w13161(const Call& c) { (void)c;     Value w_79503 = c[0]; 
return Value((equal(({ Value t180064; t180064 = ({ const Value t180065 = get(w_79503, NM(78), SITE(118610)); if (t180065.none()) goto L180063; get(t180065, NM(84), SITE(118611)); }); L180063: t180064; }), TX(12)) && !truthy(get(w_79503, NM(92), SITE(118612)))));
}
// clip 100684
Value w13189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_79636 = c[0]; 
for (Walk t180276(({ Arr* t180277 = array(2); t180277->push(get(self, NM(91), SITE(118792))); spread(t180277, ({ const Value t180281 = ({ Value t180279; t180279 = ({ const Value t180280 = get(self, NM(2576), SITE(118793)); if (t180280.none()) goto L180278; invoke(t180280, NM(1296), SITE(118794), nullptr, uint32_t(0)); }); L180278: t180279; }); truthy(t180281) ? t180281 : Value(array()); })); Value{t180277}; })); t180276.next();) { Value c2_79637 = t180276.now();
if (truthy(on13_79636)) {
(void)({ const Value t180282 = Value(function(w13190, "", 0, {}, 2)); set(c2_79637, NM(290), t180282, SITE(118795)); t180282; });
} else {
(void)eraseName(c2_79637, NM(290));
}
}
return undefined;
}
// nose 102929
Value w13313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80289 = c[0]; Value d_80290 = c[1]; Value c2_80291 = c[2]; Value t181198 = c[3]; if (t181198.undef()) t181198 = Value(0.0); Value h4_80292 = t181198; 
(void)({ const Value t181199 = self; ({ const Value t181200[] = {add(X_80289, Value(1.2)), d_80290}; invoke(t181199, NM(53), SITE(119432), t181200, uint32_t(2)); }); });
double w_80293 = 1.76; Value x_80294 = add(X_80289, Value(0.35)); Value D9_80295 = add(d_80290, Value(4.2)); double T4_80296 = (less(h4_80292, Value(0.4), 0) ? 1.62 : 1.4); bool on13_80297 = less(h4_80292, Value(0.5), 0);
(void)({ const Value t181201 = self; ({ const Value t181202[] = {x_80294, add(x_80294, Value(w_80293)), d_80290, D9_80295, Value(0.28), Value(0.82), c2_80291}; invoke(t181201, NM(82), SITE(119433), t181202, uint32_t(7)); }); });
(void)({ const Value t181203 = self; ({ const Value t181204[] = {listed({listed({add(x_80294, Value(0.1)), Value(0.82), add(d_80290, Value((on13_80297 ? 0.5 : 1.1)))}), listed({Value((num(add(x_80294, Value(w_80293))) - 0.1)), Value(0.82), add(d_80290, Value((on13_80297 ? 0.5 : 1.1)))}), listed({Value((num(add(x_80294, Value(w_80293))) - 0.24)), Value(T4_80296), add(d_80290, Value((on13_80297 ? 0.95 : 1.9)))}), listed({add(x_80294, Value(0.24)), Value(T4_80296), add(d_80290, Value((on13_80297 ? 0.95 : 1.9)))})}), get(G.C2_3308, NM(266), SITE(119434))}; invoke(t181203, NM(644), SITE(119435), t181204, uint32_t(2)); }); });
(void)({ const Value t181205 = self; ({ const Value t181206[] = {add(x_80294, Value(0.24)), Value((num(add(x_80294, Value(w_80293))) - 0.24)), add(d_80290, Value((on13_80297 ? 0.95 : 1.9))), Value((num(D9_80295) - 1.0)), Value(T4_80296), Value(T4_80296), ({ const Value t181207[] = {c2_80291, Value(1.05)}; call(G.dim6_3307, undefined, t181207, uint32_t(2)); })}; invoke(t181205, NM(418), SITE(119436), t181206, uint32_t(7)); }); });
for (Walk t181208(listed({listed({add(x_80294, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_80294, Value(w_80293))) - 0.1)), Value(0.78)})})); t181208.next();) { const Value t181209 = listOf(t181208.now()); Value q2_80298 = element(t181209, 0.0); Value f3_80299 = element(t181209, 1.0);
(void)({ const Value t181210 = self; ({ const Value t181211[] = {listed({listed({q2_80298, Value(0.82), add(d_80290, Value(0.6))}), listed({q2_80298, Value(0.82), Value((num(D9_80295) - 0.4))}), listed({add(q2_80298, Value((less(f3_80299, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T4_80296), Value((num(D9_80295) - 1.0))}), listed({add(q2_80298, Value((less(f3_80299, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T4_80296), add(d_80290, Value(1.4))})}), ({ const Value t181212[] = {get(G.C2_3308, NM(266), SITE(119437)), f3_80299}; call(G.dim6_3307, undefined, t181212, uint32_t(2)); })}; invoke(t181210, NM(644), SITE(119438), t181211, uint32_t(2)); }); });
}
for (Walk t181213(listed({Value(0.08), Value((w_80293 - 0.42))})); t181213.next();) { Value q2_80300 = t181213.now();
(void)({ const Value t181214 = self; ({ const Value t181215[] = {add(x_80294, q2_80300), add(add(x_80294, q2_80300), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_80290) - 0.015)), (on13_80297 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t181214, NM(341), SITE(119439), t181215, uint32_t(6)); }); });
}
(void)({ const Value t181216 = self; ({ const Value t181217[] = {Value((num(add(x_80294, Value((w_80293 / 2.0)))) - 0.26)), add(add(x_80294, Value((w_80293 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_80290) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t181216, NM(341), SITE(119440), t181217, uint32_t(6)); }); });
for (Walk t181218(listed({Value(0.06), Value((w_80293 - 0.28))})); t181218.next();) { Value q2_80301 = t181218.now();
(void)({ const Value t181219 = self; ({ const Value t181220[] = {add(x_80294, q2_80301), add(add(x_80294, q2_80301), Value(0.22)), Value(0.0), Value(0.3), add(d_80290, Value(0.1)), get(G.C2_3308, NM(750), SITE(119441))}; invoke(t181219, NM(341), SITE(119442), t181220, uint32_t(6)); }); });
}
(void)({ const Value t181221 = self; ({ const Value t181222[] = {Value((num(x_80294) - 0.01)), add(d_80290, Value(0.5)), add(d_80290, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3308, NM(750), SITE(119443))}; invoke(t181221, NM(84), SITE(119444), t181222, uint32_t(6)); }); });
(void)({ const Value t181223 = self; ({ const Value t181224[] = {Value((num(x_80294) - 0.01)), Value((num(D9_80295) - 1.2)), Value((num(D9_80295) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3308, NM(750), SITE(119445))}; invoke(t181223, NM(84), SITE(119446), t181224, uint32_t(6)); }); });
(void)({ const Value t181225 = self; ({ const Value t181226[] = {add(add(x_80294, Value(w_80293)), Value(0.01)), add(d_80290, Value(0.5)), add(d_80290, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3308, NM(750), SITE(119447))}; invoke(t181225, NM(84), SITE(119448), t181226, uint32_t(6)); }); });
(void)({ const Value t181227 = self; ({ const Value t181228[] = {add(add(x_80294, Value(w_80293)), Value(0.01)), Value((num(D9_80295) - 1.2)), Value((num(D9_80295) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3308, NM(750), SITE(119449))}; invoke(t181227, NM(84), SITE(119450), t181228, uint32_t(6)); }); });
return undefined;
}
// function 103083
Value w13332(const Call& c) { (void)c;   const Value X_80416 = c.fn->held_()[0]; const double u_80419 = num(c.fn->held_()[1]); const Value d_80417 = c.fn->held_()[2]; const double v_80420 = num(c.fn->held_()[3]);  const Value t181469 = listOf(c[0]); Value x_80423 = element(t181469, 0.0); Value y_80424 = element(t181469, 1.0); Value e_80425 = element(t181469, 2.0); 
return listed({Value(({ Value t181470 = add(X_80416, Value(((num(x_80423) - num(X_80416)) * u_80419))); (num(t181470) - ((num(e_80425) - num(d_80417)) * v_80420)); })), y_80424, ({ Value t181471 = add(d_80417, Value(((num(x_80423) - num(X_80416)) * v_80420))); add(t181471, Value(((num(e_80425) - num(d_80417)) * u_80419))); })});
}
// straw 103522
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value K_80743 = c[0]; Value a2_80744 = c[1]; Value b_80745 = c[2]; 
{ double X_80746 = (std::ceil((num(a2_80744) / 1.1)) * 1.1);
for (; less(Value(X_80746), b_80745, 0); (void)(X_80746 = (X_80746 + 1.1))) {
for (Walk t182159(listed({Value(0.0), Value(0.46)})); t182159.next();) { Value y_80747 = t182159.now();
{
double e_80748 = (truthy(y_80747) ? 0.5 : 0.0); Value c2_80749 = ({ const Value t182160[] = {get(G.C2_3308, NM(3105), SITE(119871)), Value((0.84 + (0.26 * num(({ const Value t182161[] = {Value(79.0), Value(Jround((X_80746 * 10.0))), add(get(K_80743, NM(77), SITE(119872)), Value(2.0)), y_80747}; call(G.hash_226, undefined, t182161, uint32_t(4)); })))))}; call(G.dim6_3307, undefined, t182160, uint32_t(2)); });
(void)({ const Value t182162 = K_80743; ({ const Value t182163[] = {Value((X_80746 + e_80748)), Value(((X_80746 + e_80748) + 1.06)), y_80747, add(y_80747, Value(0.44)), Value(0.06), ({ const Value t182164[] = {c2_80749, Value(0.9)}; call(G.dim6_3307, undefined, t182164, uint32_t(2)); })}; invoke(t182162, NM(341), SITE(119873), t182163, uint32_t(6)); }); });
(void)({ const Value t182165 = K_80743; ({ const Value t182166[] = {Value((X_80746 + e_80748)), Value(((X_80746 + e_80748) + 1.06)), Value(0.06), Value(0.52), add(y_80747, Value(0.44)), add(y_80747, Value(0.44)), ({ const Value t182167[] = {c2_80749, Value(1.1)}; call(G.dim6_3307, undefined, t182167, uint32_t(2)); })}; invoke(t182165, NM(418), SITE(119874), t182166, uint32_t(7)); }); });
for (Walk t182168(listed({Value(0.12), Value(0.3)})); t182168.next();) { Value q2_80750 = t182168.now();
(void)({ const Value t182169 = K_80743; ({ const Value t182170[] = {Value((X_80746 + e_80748)), Value(((X_80746 + e_80748) + 1.06)), add(y_80747, q2_80750), add(add(y_80747, q2_80750), Value(0.025)), Value(0.05), ({ const Value t182171[] = {c2_80749, Value(0.66)}; call(G.dim6_3307, undefined, t182171, uint32_t(2)); })}; invoke(t182169, NM(341), SITE(119875), t182170, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// bricks 103652
Value w13393(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value a2_80779 = c.fn->held_()[1]; const Value b_80780 = c.fn->held_()[2]; const Value g_80781 = c.fn->held_()[3]; const Value S37_80784 = c.fn->held_()[4];  Value A3_80878 = c[0]; Value B12_80879 = c[1]; 
return f13376(A3_80878, B12_80879, 1.5, Value(function(w13394, "", 3, {K_80778}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// kit 105731
Value w13515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81527 = c[0]; 
Box* k_81528 = box(null);
{ try {
(void)({ const Value t184273 = get(self, NM(121), SITE(121060)); ({ const Value t184274[] = {s2_81527, Value(function(w13516, "", 1, {Value(reinterpret_cast<uint64_t>(k_81528), 0)}, 2))}; invoke(t184273, NM(1776), SITE(121061), t184274, uint32_t(2)); }); });
}
 catch (Thrown& t184272) { (void)t184272; 
} }
return k_81528->v;
}
// hoop 106035
Value f13587(double s2_81819, double wide4_81820, double d_81821, Value q2_81822, Value side7_81823, double kind3_81824, Value F6_81751, double N8_81764, Value L3_81750, Value pt_81752, Value A3_81762) { if (missing(kind3_81824)) kind3_81824 = 18.0; 
Value f3_81825 = ({ const Value t184733[] = {Value(s2_81819)}; call(F6_81751, undefined, t184733, uint32_t(1)); }); Value g_81826 = ({ const Value t184734[] = {Value((s2_81819 + wide4_81820))}; call(F6_81751, undefined, t184734, uint32_t(1)); }); Value h4_81827 = add(get(f3_81825, NM(1678), SITE(121404)), Value(1.4));
{ double j_81828 = 0.0;
for (; (j_81828 < N8_81764); (j_81828 = (j_81828 + 1.0))) {
{
double u_81829 = (j_81828 / N8_81764); double v_81830 = ((j_81828 + 1.0) / N8_81764);
(void)({ const Value t184736 = L3_81750; ({ const Value t184737[] = {f13568(f3_81825, Value(u_81829), Value(d_81821), pt_81752, A3_81762), f13568(g_81826, Value(u_81829), Value(d_81821), pt_81752, A3_81762), f13568(g_81826, Value(v_81830), Value(d_81821), pt_81752, A3_81762), f13568(f3_81825, Value(v_81830), Value(d_81821), pt_81752, A3_81762), q2_81822, Value(kind3_81824)}; invoke(t184736, NM(1626), SITE(121405), t184737, uint32_t(6)); }); });
if (truthy(side7_81823)) {
(void)({ const Value t184738 = L3_81750; ({ const Value t184739[] = {f13568(f3_81825, Value(u_81829), Value(0.0), pt_81752, A3_81762), f13568(f3_81825, Value(u_81829), Value(d_81821), pt_81752, A3_81762), f13568(f3_81825, Value(v_81830), Value(d_81821), pt_81752, A3_81762), f13568(f3_81825, Value(v_81830), Value(0.0), pt_81752, A3_81762), side7_81823, Value(kind3_81824)}; invoke(t184738, NM(1626), SITE(121406), t184739, uint32_t(6)); }); });
}
}
} }
for (Walk t184740(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_81827, Value((-1.0))})})); t184740.next();) { const Value t184741 = listOf(t184740.now()); Value o_81831 = element(t184741, 0.0); Value i_81832 = element(t184741, 1.0);
{
(void)({ const Value t184742 = L3_81750; ({ const Value t184743[] = {({ const Value t184744[] = {f3_81825, add(o_81831, Value((num(i_81832) * d_81821))), Value(0.2)}; call(pt_81752, undefined, t184744, uint32_t(3)); }), ({ const Value t184745[] = {g_81826, add(o_81831, Value((num(i_81832) * d_81821))), Value(0.2)}; call(pt_81752, undefined, t184745, uint32_t(3)); }), ({ const Value t184746[] = {g_81826, add(o_81831, Value((num(i_81832) * d_81821))), Value(3.2)}; call(pt_81752, undefined, t184746, uint32_t(3)); }), ({ const Value t184747[] = {f3_81825, add(o_81831, Value((num(i_81832) * d_81821))), Value(3.2)}; call(pt_81752, undefined, t184747, uint32_t(3)); }), q2_81822, Value(kind3_81824)}; invoke(t184742, NM(1626), SITE(121407), t184743, uint32_t(6)); }); });
if (truthy(side7_81823)) {
(void)({ const Value t184748 = L3_81750; ({ const Value t184749[] = {({ const Value t184750[] = {f3_81825, o_81831, Value(0.2)}; call(pt_81752, undefined, t184750, uint32_t(3)); }), ({ const Value t184751[] = {f3_81825, add(o_81831, Value((num(i_81832) * d_81821))), Value(0.2)}; call(pt_81752, undefined, t184751, uint32_t(3)); }), ({ const Value t184752[] = {f3_81825, add(o_81831, Value((num(i_81832) * d_81821))), Value(3.2)}; call(pt_81752, undefined, t184752, uint32_t(3)); }), ({ const Value t184753[] = {f3_81825, o_81831, Value(3.2)}; call(pt_81752, undefined, t184753, uint32_t(3)); }), side7_81823, Value(kind3_81824)}; invoke(t184748, NM(1626), SITE(121408), t184749, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 106087
Value w13596(const Call& c) { (void)c;   const Value lats_81872 = c.fn->held_()[0]; const Value R3_81881 = c.fn->held_()[1]; const Value l_81870 = c.fn->held_()[2]; const Value h4_81854 = c.fn->held_()[3]; const Value side7_81880 = c.fn->held_()[4]; const Value base10_81868 = c.fn->held_()[5];  Value s2_81885 = c[0]; Value i_81886 = c[1]; 
return ({ const Value t184983 = lats_81872; ({ const Value t184984[] = {Value(function(w13597, "", 2, {R3_81881, i_81886, lats_81872, l_81870, h4_81854, s2_81885, side7_81880, base10_81868}, 2))}; invoke(t184983, NM(16), SITE(121488), t184984, uint32_t(1)); }); });
}
// cross5 106296
Value f13639(Value p_82184, Value q2_82185) { 
return listed({Value(({ double t185303 = ({ Value t185301 = element(p_82184, 1.0); (num(t185301) * num(element(q2_82185, 2.0))); }); (t185303 - ({ Value t185302 = element(p_82184, 2.0); (num(t185302) * num(element(q2_82185, 1.0))); })); })), Value(({ double t185306 = ({ Value t185304 = element(p_82184, 2.0); (num(t185304) * num(element(q2_82185, 0.0))); }); (t185306 - ({ Value t185305 = element(p_82184, 0.0); (num(t185305) * num(element(q2_82185, 2.0))); })); })), Value(({ double t185309 = ({ Value t185307 = element(p_82184, 0.0); (num(t185307) * num(element(q2_82185, 1.0))); }); (t185309 - ({ Value t185308 = element(p_82184, 1.0); (num(t185308) * num(element(q2_82185, 0.0))); })); }))});
}
// taper2 107224
Value w13808(const Call& c) { Globals& G = *now_; (void)c;     Value r_82997 = c[0]; 
Value g_82998 = ({ const Value t186378[] = {get(r_82997, NM(221), SITE(122575)), ({ Value t186379 = get(r_82997, NM(224), SITE(122576)); add(t186379, Value((0.3 * num(get(r_82997, NM(182), SITE(122577)))))); })}; call(G.span5_3406, undefined, t186378, uint32_t(2)); });
return ({ const Value t186382 = g_82998; !truthy(t186382) ? t186382 : Value(({ double t186381 = ({ Value t186380 = element(g_82998, 1.0); (num(t186380) - num(element(g_82998, 0.0))); }); (t186381 < (0.96 * num(get(r_82997, NM(4), SITE(122578))))); })); });
}
// blow 108670
Value w13882(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_83156 = c[0]; Value kind3_83157 = c[1]; 
double v_83158 = (num(kmh_83156) / 3.6); Value hard_83159 = ({ const Value t186664[] = {Value((num(kmh_83156) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_3464, undefined, t186664, uint32_t(3)); }); Value fold2_83160 = ({ const Value t186665[] = {Value((((num(kmh_83156) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t186666 = element(G.MOST12_3480, kind3_83157); !t186666.none() ? t186666 : Value(1.0); })}; call(G.clamp13_3464, undefined, t186665, uint32_t(3)); }); double mean_83161 = ({ double t186668 = G.G11_3463; (t186668 * num(({ const Value t186667[] = {Value((16.0 + ((num(kmh_83156) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_3464, undefined, t186667, uint32_t(3)); }))); }); double all6_83162 = Jmax(num(add(fold2_83160, Value(0.06))), ((v_83158 * v_83158) / (2.0 * mean_83161))); double give_83163 = (all6_83162 - num(fold2_83160)); Value e_83164 = ({ const Value t186669[] = {Value((0.33 - (num(fold2_83160) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_3464, undefined, t186669, uint32_t(3)); });
return made(SHAPE(1991), {Value(0.0), Value(v_83158), kmh_83156, hard_83159, fold2_83160, Value(give_83163), Value(all6_83162), Value(((M_PI * all6_83162) / (2.0 * v_83158))), Value(Jmin(1.6, ({ double t186670 = Jpow((v_83158 * num(e_83164)), 2.0); (t186670 / ((2.0 * 0.55) * G.G11_3463)); }))), e_83164, Value(0.0), Value(0.0), Value(0.0), Value((give_83163 * ((give_83163 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_83156, Value(25.0), 0) ? 0.0 : (less(kmh_83156, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_83159))))});
}
// quad 109971
Value w13915(const Call& c) { (void)c;     Value V3_83336 = c[0]; Value a2_83337 = c[1]; Value b_83338 = c[2]; Value c2_83339 = c[3]; Value d_83340 = c[4]; Value u0_83341 = c[5]; Value v0_83342 = c[6]; Value u1_83343 = c[7]; Value v1_83344 = c[8]; 
return ({ const Value t187235 = V3_83336; ({ Arr* t187236 = array(18); spread(t187236, a2_83337); t187236->push(u0_83341); t187236->push(v1_83344); spread(t187236, b_83338); t187236->push(u1_83343); t187236->push(v1_83344); spread(t187236, c2_83339); t187236->push(u1_83343); t187236->push(v0_83342); spread(t187236, a2_83337); t187236->push(u0_83341); t187236->push(v1_83344); spread(t187236, c2_83339); t187236->push(u1_83343); t187236->push(v0_83342); spread(t187236, d_83340); t187236->push(u0_83341); t187236->push(v0_83342); const Value t187236r = invoke(t187235, NM(2), SITE(123149), t187236->a, uint32_t(t187236->n)); keep(t187236); t187236r; }); });
}
// m3 111096
Value f14078(Value q2_84040, Value e_84038) { Globals& G = *now_; 
return add(add(Value((((-({ double t188807 = ({ double t188806 = G.LANE_229; (t188806 * num(get(get(q2_84040, NM(554), SITE(124585)), NM(115), SITE(124586)))); }); (t188807 + (num(get(get(q2_84040, NM(554), SITE(124587)), NM(1308), SITE(124588))) / 2.0)); })) + 1.85) - 0.0)), e_84038), Value(0.0));
}
// function 111586
Value w14166(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0];   
return Value(({ Value t189960 = get(i_84525, NM(84), SITE(125830)); (num(t189960) * (num(get(i_84525, NM(108), SITE(125831))) - 30.0)); }));
}
// cut3 112509
Value f14256(Value e_85235, Value yaw_85198) { Globals& G = *now_; 
return listed({({ const Value t191311[] = {Value((num(yaw_85198) - num(get(e_85235, NM(95), SITE(127288)))))}; call(G.wrap_3593, undefined, t191311, uint32_t(1)); }), Value(0.0), Value(({ Value t191312 = get(e_85235, NM(283), SITE(127289)); (num(t191312) / num(get(e_85235, NM(770), SITE(127290)))); })), Value(({ Value t191313 = get(e_85235, NM(283), SITE(127291)); (num(t191313) / num(get(e_85235, NM(3211), SITE(127292)))); }))});
}
// nose 114388
Value w14354(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85579 = c[0]; 
(void)({ Value t192033 = ({ const Value t192032[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3627, undefined, t192032, uint32_t(4)); }); f4565(P14_85579, t192033, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192034 = P14_85579; ({ const Value t192035[] = {({ const Value t192036[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3629, undefined, t192036, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t192034, NM(1805), SITE(127611), t192035, uint32_t(4)); }); });
(void)({ const Value t192037 = P14_85579; ({ const Value t192038[] = {TX(1857), ({ const Value t192039[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3627, undefined, t192039, uint32_t(4)); })}; invoke(t192037, NM(257), SITE(127612), t192038, uint32_t(2)); }); });
Value d_85580 = ({ const Value t192040[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_3630, undefined, t192040, uint32_t(7)); });
(void)({ const Value t192041[] = {P14_85579, d_85580, Value(55.0), Value(67.0)}; call(G.hole2_3653, undefined, t192041, uint32_t(4)); });
{ double x_85581 = 4.0;
for (; (x_85581 < 38.0); (void)(x_85581 = (x_85581 + 5.0))) {
(void)({ const Value t192043 = P14_85579; ({ const Value t192044[] = {glue({TX(1643), Value(x_85581), TX(8852), Value((x_85581 + 1.2)), TX(8853)}), Value(0.7), TX(2549), Value(0.6)}; invoke(t192043, NM(1805), SITE(127613), t192044, uint32_t(4)); }); });
} }
(void)({ const Value t192045 = P14_85579; ({ const Value t192046[] = {d_85580, Value(1.1), TX(2549), Value(0.85)}; invoke(t192045, NM(183), SITE(127614), t192046, uint32_t(4)); }); });
(void)({ const Value t192047[] = {P14_85579, ({ const Value t192048[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3630, undefined, t192048, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3653, undefined, t192047, uint32_t(4)); });
(void)({ const Value t192049 = P14_85579; ({ const Value t192050[] = {({ const Value t192051[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3629, undefined, t192051, uint32_t(4)); }), TX(1424)}; invoke(t192049, NM(96), SITE(127615), t192050, uint32_t(2)); }); });
(void)f4577(P14_85579, 70.0, 32.0, 3.4);
return undefined;
}
// discs 115028
Value w14401(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85702 = c[0]; Value x_85703 = c[1]; Value r_85704 = c[2]; Value l_85705 = c[3]; Value t192672 = c[4]; if (t192672.undef()) t192672 = TX(2510); Value rim4_85706 = t192672; 
for (Walk t192673(l_85705); t192673.next();) { const Value t192674 = listOf(t192673.now()); Value k_85707 = element(t192674, 0.0); Value y_85708 = element(t192674, 1.0);
{
(void)({ const Value t192675 = P14_85702; ({ const Value t192676[] = {({ const Value t192677[] = {x_85703, y_85708, add(r_85704, Value(1.3))}; call(G.ov_3629, undefined, t192677, uint32_t(3)); }), rim4_85706}; invoke(t192675, NM(96), SITE(127791), t192676, uint32_t(2)); }); });
(void)({ const Value t192678 = P14_85702; ({ const Value t192679[] = {k_85707, ({ const Value t192680[] = {x_85703, y_85708, r_85704}; call(G.ov_3629, undefined, t192680, uint32_t(3)); })}; invoke(t192678, NM(257), SITE(127792), t192679, uint32_t(2)); }); });
if (truthy(({ const Value t192681[] = {P14_85702}; call(G.dim9_3637, undefined, t192681, uint32_t(1)); }))) {
(void)({ const Value t192682 = P14_85702; ({ const Value t192683[] = {({ const Value t192684[] = {x_85703, y_85708, r_85704}; call(G.ov_3629, undefined, t192684, uint32_t(3)); }), Value((num(y_85708) - num(r_85704))), add(y_85708, r_85704), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t192682, NM(1806), SITE(127793), t192683, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 115244
Value w14415(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85743 = c.fn->held_()[0];   
return ({ const Value t193016 = P14_85743; ({ const Value t193017[] = {({ const Value t193018[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx_3628, undefined, t193018, uint32_t(4)); }), TX(1424), Value(0.34)}; invoke(t193016, NM(181), SITE(127888), t193017, uint32_t(3)); }); });
}
// lid 117124
Value w14563(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86073 = c[0]; 
(void)({ const Value t194856 = P14_86073; ({ const Value t194857[] = {({ const Value t194858[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3628, undefined, t194858, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t194856, NM(181), SITE(128423), t194857, uint32_t(2)); }); });
return undefined;
}
// front 117837
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86219 = c[0]; 
Value sk_86220 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t195839[] = {P14_86219, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_86220, Value(7.4), sk_86220}; call(G.arm_3733, undefined, t195839, uint32_t(7)); });
(void)({ const Value t195840[] = {P14_86219, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2562)}; call(G.trunk2_3734, undefined, t195840, uint32_t(6)); });
(void)({ const Value t195841 = P14_86219; ({ const Value t195842[] = {TX(9092), Value(10.4), TX(2562), Value(1.0)}; invoke(t195841, NM(1805), SITE(128755), t195842, uint32_t(4)); }); });
(void)({ const Value t195843 = P14_86219; ({ const Value t195844[] = {TX(9093), Value(0.7), TX(1424), Value(0.5)}; invoke(t195843, NM(183), SITE(128756), t195844, uint32_t(4)); }); });
(void)({ const Value t195845[] = {P14_86219, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_3731, Value(13.0)}; call(G.leg_3732, undefined, t195845, uint32_t(6)); });
(void)({ const Value t195846[] = {P14_86219, Value(22.0), Value(11.0)}; call(G.tyre_3729, undefined, t195846, uint32_t(3)); });
Value s2_86221 = ({ const Value t195847[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3627, undefined, t195847, uint32_t(8)); });
(void)({ const Value t195848 = P14_86219; ({ const Value t195849[] = {s2_86221, TX(1446)}; invoke(t195848, NM(181), SITE(128757), t195849, uint32_t(2)); }); });
(void)({ const Value t195850 = P14_86219; ({ const Value t195851[] = {s2_86221, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195850, NM(236), SITE(128758), t195851, uint32_t(4)); }); });
(void)({ const Value t195852 = P14_86219; ({ const Value t195853[] = {s2_86221, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3636, Value(0.34)}), listed({Value(0.3), G.SH_3636, Value(0.0)}), listed({Value(0.7), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.34)})})}; invoke(t195852, NM(1804), SITE(128759), t195853, uint32_t(4)); }); });
(void)({ const Value t195854 = P14_86219; ({ const Value t195855[] = {s2_86221, Value(0.6), TX(2505), Value(0.7)}; invoke(t195854, NM(183), SITE(128760), t195855, uint32_t(4)); }); });
(void)({ const Value t195856 = P14_86219; ({ const Value t195857[] = {({ const Value t195858[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3628, undefined, t195858, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t195856, NM(181), SITE(128761), t195857, uint32_t(3)); }); });
(void)({ const Value t195859 = P14_86219; ({ const Value t195860[] = {({ const Value t195861[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3628, undefined, t195861, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t195859, NM(96), SITE(128762), t195860, uint32_t(3)); }); });
Value f3_86222 = TX(9094);
(void)({ const Value t195862 = P14_86219; ({ const Value t195863[] = {f3_86222, TX(1446)}; invoke(t195862, NM(181), SITE(128763), t195863, uint32_t(2)); }); });
(void)({ const Value t195864 = P14_86219; ({ const Value t195865[] = {f3_86222, Value(0.5), TX(2505), Value(0.7)}; invoke(t195864, NM(183), SITE(128764), t195865, uint32_t(4)); }); });
(void)({ const Value t195866 = P14_86219; ({ const Value t195867[] = {TX(9095), Value(2.6), TX(2531), Value(1.0)}; invoke(t195866, NM(1805), SITE(128765), t195867, uint32_t(4)); }); });
(void)({ const Value t195868[] = {P14_86219, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3738, undefined, t195868, uint32_t(4)); });
Value h4_86223 = ({ const Value t195869[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3627, undefined, t195869, uint32_t(4)); });
(void)({ const Value t195870 = P14_86219; ({ const Value t195871[] = {h4_86223, TX(1446)}; invoke(t195870, NM(181), SITE(128766), t195871, uint32_t(2)); }); });
(void)({ const Value t195872 = P14_86219; ({ const Value t195873[] = {h4_86223, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3636, Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195872, NM(236), SITE(128767), t195873, uint32_t(4)); }); });
(void)({ const Value t195874 = P14_86219; ({ const Value t195875[] = {h4_86223, Value(0.5), TX(2505), Value(0.7)}; invoke(t195874, NM(183), SITE(128768), t195875, uint32_t(4)); }); });
(void)({ const Value t195876 = P14_86219; ({ const Value t195877[] = {({ const Value t195878[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3629, undefined, t195878, uint32_t(3)); }), TX(1423)}; invoke(t195876, NM(181), SITE(128769), t195877, uint32_t(2)); }); });
(void)({ const Value t195879 = P14_86219; ({ const Value t195880[] = {({ const Value t195881[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3629, undefined, t195881, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t195879, NM(183), SITE(128770), t195880, uint32_t(4)); }); });
(void)({ const Value t195882 = P14_86219; ({ const Value t195883[] = {TX(180), glue({TX(9096)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t195882, NM(257), SITE(128771), t195883, uint32_t(3)); }); });
(void)({ const Value t195884 = P14_86219; ({ const Value t195885[] = {TX(1857), ({ const Value t195886[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3629, undefined, t195886, uint32_t(4)); })}; invoke(t195884, NM(257), SITE(128772), t195885, uint32_t(2)); }); });
(void)({ const Value t195887[] = {P14_86219, Value(145.0), Value(1.0), sk_86220, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3736, undefined, t195887, uint32_t(5)); });
return undefined;
}
// function 117879
Value w14613(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86224 = c.fn->held_()[0]; const Value s2_86226 = c.fn->held_()[1];  const Value t195891 = listOf(c[0]); Value x_86227 = element(t195891, 0.0); Value y_86228 = element(t195891, 1.0); Value t195892 = element(t195891, 2.0); if (t195892.undef()) t195892 = Value(0.0); Value c2_86229 = t195892; 
if (truthy(get(get(P14_86224, NM(112), SITE(128774)), NM(540), SITE(128775)))) {
return undefined;
}
Value d_86230 = glue({TX(1643), ({ const Value t195893[] = {Value((num(x_86227) - (20.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195893, uint32_t(1)); }), TX(1), ({ const Value t195894[] = {Value((num(y_86228) - (44.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195894, uint32_t(1)); }), TX(2526), ({ const Value t195895[] = {Value((num(x_86227) - (21.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195895, uint32_t(1)); }), TX(1), ({ const Value t195896[] = {Value((num(y_86228) - (20.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195896, uint32_t(1)); }), TX(197), ({ const Value t195897[] = {Value((num(x_86227) - (10.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195897, uint32_t(1)); }), TX(1), ({ const Value t195898[] = {Value((num(y_86228) - (16.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195898, uint32_t(1)); }), TX(197), x_86227, TX(1), ({ const Value t195899[] = {Value((num(y_86228) - (15.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195899, uint32_t(1)); }), TX(2526), ({ const Value t195900[] = {add(x_86227, Value((10.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195900, uint32_t(1)); }), TX(1), ({ const Value t195901[] = {Value((num(y_86228) - (16.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195901, uint32_t(1)); }), TX(197), ({ const Value t195902[] = {add(x_86227, Value((21.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195902, uint32_t(1)); }), TX(1), ({ const Value t195903[] = {Value((num(y_86228) - (20.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195903, uint32_t(1)); }), TX(197), ({ const Value t195904[] = {add(x_86227, Value((20.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195904, uint32_t(1)); }), TX(1), ({ const Value t195905[] = {Value((num(y_86228) - (44.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195905, uint32_t(1)); }), TX(2503)});
(void)({ const Value t195906 = P14_86224; ({ const Value t195907[] = {d_86230, ({ Value t195908 = G.COATS22_3740; element(t195908, Jmod(num(c2_86229), 5.0)); })}; invoke(t195906, NM(181), SITE(128776), t195907, uint32_t(2)); }); });
(void)({ const Value t195909 = P14_86224; ({ const Value t195910[] = {({ const Value t195911[] = {x_86227, y_86228, Value((7.8 * num(s2_86226))), Value((10.0 * num(s2_86226)))}; call(G.ov_3629, undefined, t195911, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t195909, NM(181), SITE(128777), t195910, uint32_t(2)); }); });
(void)({ const Value t195912 = P14_86224; ({ const Value t195913[] = {d_86230, Value((num(y_86228) - (44.0 * num(s2_86226)))), Value((num(y_86228) - (14.0 * num(s2_86226)))), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t195912, NM(236), SITE(128778), t195913, uint32_t(4)); }); });
return undefined;
}
// nose 118165
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86279 = c[0]; 
(void)({ Value t196272 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4585(P14_86279, t196272, TX(12), made(SHAPE(665), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_86280 = ({ const Value t196273[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_3630, undefined, t196273, uint32_t(7)); });
(void)({ const Value t196274 = P14_86279; ({ const Value t196275[] = {d_86280, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t196274, NM(181), SITE(128906), t196275, uint32_t(2)); }); });
(void)({ const Value t196276[] = {P14_86279, TX(180), ({ const Value t196277[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3628, undefined, t196277, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196276, uint32_t(3)); });
(void)({ const Value t196278[] = {P14_86279, TX(1857), ({ const Value t196279[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3628, undefined, t196279, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196278, uint32_t(3)); });
(void)({ const Value t196280[] = {P14_86279, Value(25.0), Value(48.0), TX(2532), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6676, undefined, t196280, uint32_t(7)); });
(void)({ const Value t196281 = P14_86279; ({ const Value t196282[] = {({ const Value t196283[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3628, undefined, t196283, uint32_t(5)); }), TX(2562)}; invoke(t196281, NM(181), SITE(128907), t196282, uint32_t(2)); }); });
(void)({ const Value t196284 = P14_86279; ({ const Value t196285[] = {({ const Value t196286[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3629, undefined, t196286, uint32_t(3)); }), TX(2510)}; invoke(t196284, NM(181), SITE(128908), t196285, uint32_t(2)); }); });
(void)({ const Value t196287 = P14_86279; ({ const Value t196288[] = {({ const Value t196289[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3629, undefined, t196289, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t196287, NM(181), SITE(128909), t196288, uint32_t(2)); }); });
return undefined;
}
// lid 118430
Value w14654(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86334 = c[0]; 
(void)({ const Value t196495 = P14_86334; ({ const Value t196496[] = {({ const Value t196497[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3628, undefined, t196497, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196495, NM(181), SITE(128968), t196496, uint32_t(3)); }); });
return undefined;
}
// front 125493
Value w14993(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88093 = c[0]; 
(void)({ const Value t209706 = P14_88093; ({ const Value t209707[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t209706, NM(539), SITE(133619), t209707, uint32_t(3)); }); });
(void)({ const Value t209708 = P14_88093; ({ const Value t209709[] = {TX(11661), TX(1424)}; invoke(t209708, NM(181), SITE(133620), t209709, uint32_t(2)); }); });
(void)({ const Value t209710 = P14_88093; ({ const Value t209711[] = {TX(11662), TX(1766)}; invoke(t209710, NM(181), SITE(133621), t209711, uint32_t(2)); }); });
(void)({ const Value t209712 = P14_88093; ({ const Value t209713[] = {TX(11663), TX(1416)}; invoke(t209712, NM(96), SITE(133622), t209713, uint32_t(2)); }); });
Value O2_88094 = ({ const Value t209714[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_3865, undefined, t209714, uint32_t(1)); });
(void)({ const Value t209715[] = {P14_88093, O2_88094, Value(89.2), Value(136.0), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3869, undefined, t209715, uint32_t(5)); });
(void)({ const Value t209716[] = {P14_88093, ({ const Value t209717[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3865, undefined, t209717, uint32_t(1)); }), ({ const Value t209718[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_3865, undefined, t209718, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t209716, uint32_t(6)); });
(void)({ const Value t209719 = P14_88093; ({ const Value t209720[] = {TX(11664), Value(0.9), TX(1424)}; invoke(t209719, NM(183), SITE(133623), t209720, uint32_t(3)); }); });
(void)({ const Value t209721 = P14_88093; ({ const Value t209722[] = {TX(11665), Value(0.9), TX(1424)}; invoke(t209721, NM(183), SITE(133624), t209722, uint32_t(3)); }); });
(void)({ const Value t209723 = P14_88093; ({ const Value t209724[] = {({ const Value t209725[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3865, undefined, t209725, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.45), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t209723, NM(236), SITE(133625), t209724, uint32_t(4)); }); });
(void)({ const Value t209726 = P14_88093; ({ const Value t209727[] = {TX(11666), Value(0.5), TX(2505), Value(0.8)}; invoke(t209726, NM(1805), SITE(133626), t209727, uint32_t(4)); }); });
(void)({ const Value t209728 = P14_88093; ({ const Value t209729[] = {TX(11667), TX(1416), Value(0.5)}; invoke(t209728, NM(96), SITE(133627), t209729, uint32_t(3)); }); });
(void)({ const Value t209730 = P14_88093; ({ const Value t209731[] = {TX(11668), Value(0.8), TX(1355), Value(0.6)}; invoke(t209730, NM(1805), SITE(133628), t209731, uint32_t(4)); }); });
(void)({ const Value t209732 = P14_88093; ({ const Value t209733[] = {TX(11669), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209732, NM(1806), SITE(133629), t209733, uint32_t(4)); }); });
(void)({ const Value t209734 = P14_88093; ({ const Value t209735[] = {({ const Value t209736[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3865, undefined, t209736, uint32_t(1)); }), TX(1446)}; invoke(t209734, NM(181), SITE(133630), t209735, uint32_t(2)); }); });
(void)({ const Value t209737 = P14_88093; ({ const Value t209738[] = {({ const Value t209739[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3865, undefined, t209739, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209737, NM(236), SITE(133631), t209738, uint32_t(4)); }); });
(void)({ const Value t209740 = P14_88093; ({ const Value t209741[] = {({ const Value t209743 = ({ const Value t209742[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3865, undefined, t209742, uint32_t(1)); }); ({ const Value t209744[] = {TX(3696), TX(2)}; invoke(t209743, NM(1537), SITE(133632), t209744, uint32_t(2)); }); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t209740, NM(183), SITE(133633), t209741, uint32_t(4)); }); });
Value g_88095 = ({ const Value t209745[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_3865, undefined, t209745, uint32_t(1)); });
(void)({ const Value t209746 = P14_88093; ({ const Value t209747[] = {g_88095, TX(1424)}; invoke(t209746, NM(181), SITE(133634), t209747, uint32_t(2)); }); });
{ double y_88099 = 55.6;
for (; (y_88099 < 64.6); (void)(y_88099 = (y_88099 + 1.8))) {
(void)({ const Value t209749 = P14_88093; ({ const Value t209750[] = {glue({TX(1643), Value(((-37.0) - ((y_88099 - 56.0) * 0.2))), TX(1), Value(y_88099), TX(2502), Value((37.0 + ((y_88099 - 56.0) * 0.2))), TX(1), Value(y_88099)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t209749, NM(183), SITE(133635), t209750, uint32_t(4)); }); });
} }
(void)({ const Value t209751 = P14_88093; ({ const Value t209752[] = {g_88095, Value(0.4), TX(2505), Value(0.8)}; invoke(t209751, NM(183), SITE(133636), t209752, uint32_t(4)); }); });
Value L3_88096 = TX(11670);
(void)({ const Value t209753 = P14_88093; ({ const Value t209754[] = {L3_88096, TX(1424)}; invoke(t209753, NM(96), SITE(133637), t209754, uint32_t(2)); }); });
(void)({ const Value t209755 = P14_88093; ({ const Value t209756[] = {TX(180), L3_88096, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t209755, NM(257), SITE(133638), t209756, uint32_t(3)); }); });
if (!truthy(({ const Value t209757[] = {P14_88093, TX(180)}; call(G.on2_3871, undefined, t209757, uint32_t(2)); }))) {
{
(void)({ const Value t209758 = P14_88093; ({ const Value t209759[] = {L3_88096, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t209758, NM(1806), SITE(133639), t209759, uint32_t(4)); }); });
(void)({ const Value t209760 = P14_88093; ({ const Value t209761[] = {({ const Value t209762[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3868, undefined, t209762, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t209760, NM(96), SITE(133640), t209761, uint32_t(2)); }); });
(void)({ const Value t209763 = P14_88093; ({ const Value t209764[] = {({ const Value t209765[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3868, undefined, t209765, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t209763, NM(1806), SITE(133641), t209764, uint32_t(4)); }); });
(void)({ const Value t209766 = P14_88093; ({ const Value t209767[] = {({ const Value t209768[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_3868, undefined, t209768, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t209766, NM(96), SITE(133642), t209767, uint32_t(2)); }); });
(void)({ const Value t209769 = P14_88093; ({ const Value t209770[] = {({ const Value t209771[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3868, undefined, t209771, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t209769, NM(96), SITE(133643), t209770, uint32_t(2)); }); });
(void)({ const Value t209772 = P14_88093; ({ const Value t209773[] = {({ const Value t209774[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3868, undefined, t209774, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1575), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t209772, NM(1806), SITE(133644), t209773, uint32_t(4)); }); });
(void)({ const Value t209775 = P14_88093; ({ const Value t209776[] = {({ const Value t209777[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_3868, undefined, t209777, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t209775, NM(96), SITE(133645), t209776, uint32_t(2)); }); });
(void)({ const Value t209778 = P14_88093; ({ const Value t209779[] = {TX(11671), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t209778, NM(96), SITE(133646), t209779, uint32_t(3)); }); });
}
}
(void)({ const Value t209780 = P14_88093; ({ const Value t209781[] = {TX(11672), TX(1575), Value(0.3)}; invoke(t209780, NM(96), SITE(133647), t209781, uint32_t(3)); }); });
(void)({ const Value t209782 = P14_88093; ({ const Value t209783[] = {L3_88096, Value(0.5), TX(1424), Value(0.9)}; invoke(t209782, NM(1805), SITE(133648), t209783, uint32_t(4)); }); });
(void)({ const Value t209784 = P14_88093; ({ const Value t209785[] = {TX(11673), Value(0.5), TX(2505), Value(0.8)}; invoke(t209784, NM(1805), SITE(133649), t209785, uint32_t(4)); }); });
(void)({ const Value t209786 = P14_88093; ({ const Value t209787[] = {({ const Value t209788[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_3865, undefined, t209788, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t209786, NM(236), SITE(133650), t209787, uint32_t(4)); }); });
(void)({ const Value t209789 = P14_88093; ({ const Value t209790[] = {TX(11674), TX(1416)}; invoke(t209789, NM(96), SITE(133651), t209790, uint32_t(2)); }); });
(void)({ const Value t209791 = P14_88093; ({ const Value t209792[] = {TX(11675), TX(1424)}; invoke(t209791, NM(96), SITE(133652), t209792, uint32_t(2)); }); });
(void)({ const Value t209793 = P14_88093; ({ const Value t209794[] = {TX(1857), TX(11676), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t209793, NM(257), SITE(133653), t209794, uint32_t(3)); }); });
{ double x_88100 = 70.4;
for (; (x_88100 < 79.0); (void)(x_88100 = (x_88100 + 1.5))) {
(void)({ const Value t209796 = P14_88093; ({ const Value t209797[] = {glue({TX(1643), Value(x_88100), TX(11677), Value(x_88100), TX(11678)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t209796, NM(1805), SITE(133654), t209797, uint32_t(4)); }); });
} }
(void)({ const Value t209798 = P14_88093; ({ const Value t209799[] = {TX(11679), TX(1424)}; invoke(t209798, NM(96), SITE(133655), t209799, uint32_t(2)); }); });
(void)({ const Value t209800 = P14_88093; ({ const Value t209801[] = {TX(11680), Value(0.4), TX(2505), Value(0.45)}; invoke(t209800, NM(1805), SITE(133656), t209801, uint32_t(4)); }); });
(void)({ const Value t209802 = P14_88093; ({ const Value t209803[] = {TX(11681), TX(1355), Value(0.3)}; invoke(t209802, NM(96), SITE(133657), t209803, uint32_t(3)); }); });
Value m3_88097 = TX(11682);
(void)({ const Value t209804 = P14_88093; ({ const Value t209805[] = {m3_88097, TX(1424)}; invoke(t209804, NM(181), SITE(133658), t209805, uint32_t(2)); }); });
(void)({ const Value t209806 = P14_88093; ({ const Value t209807[] = {TX(11683), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t209806, NM(236), SITE(133659), t209807, uint32_t(4)); }); });
{ double y_88101 = 29.8;
for (; (y_88101 < 42.6); (void)(y_88101 = (y_88101 + 1.7))) {
(void)({ const Value t209809 = P14_88093; ({ const Value t209810[] = {glue({TX(11684), Value(y_88101), TX(11685), Value(y_88101)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t209809, NM(183), SITE(133660), t209810, uint32_t(4)); }); });
} }
(void)({ const Value t209811 = P14_88093; ({ const Value t209812[] = {TX(11686), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t209811, NM(96), SITE(133661), t209812, uint32_t(2)); }); });
(void)({ const Value t209813 = P14_88093; ({ const Value t209814[] = {m3_88097, Value(0.5), TX(2505), Value(0.8)}; invoke(t209813, NM(183), SITE(133662), t209814, uint32_t(4)); }); });
(void)({ const Value t209815 = P14_88093; ({ const Value t209816[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t209815, NM(573), SITE(133663), t209816, uint32_t(4)); }); });
(void)({ const Value t209817 = P14_88093; ({ const Value t209818[] = {TX(11687), TX(1424)}; invoke(t209817, NM(96), SITE(133664), t209818, uint32_t(2)); }); });
(void)({ const Value t209819 = P14_88093; ({ const Value t209820[] = {TX(11688), Value(0.8), TX(1416)}; invoke(t209819, NM(1805), SITE(133665), t209820, uint32_t(3)); }); });
(void)({ const Value t209821 = P14_88093; ({ const Value t209822[] = {TX(11689), Value(0.4), TX(2505), Value(0.5)}; invoke(t209821, NM(183), SITE(133666), t209822, uint32_t(4)); }); });
Value li_88098 = TX(11690);
(void)({ const Value t209823 = P14_88093; ({ const Value t209824[] = {li_88098, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t209823, NM(181), SITE(133667), t209824, uint32_t(2)); }); });
(void)({ const Value t209825 = P14_88093; ({ const Value t209826[] = {li_88098, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t209825, NM(236), SITE(133668), t209826, uint32_t(4)); }); });
(void)({ const Value t209827 = P14_88093; ({ const Value t209828[] = {TX(11691), Value(0.5), TX(2505), Value(0.5)}; invoke(t209827, NM(1805), SITE(133669), t209828, uint32_t(4)); }); });
return undefined;
}
// p 127563
Value f15075(Value r_88631, double t_88632, double c2_88627, double s2_88628) { 
return glue({({ const Value t213282 = Value(((num(r_88631) * c2_88627) - (t_88632 * s2_88628))); ({ const Value t213283[] = {Value(2.0)}; invoke(t213282, NM(174), SITE(135011), t213283, uint32_t(1)); }); }), TX(1), ({ const Value t213284 = Value(((num(r_88631) * s2_88628) + (t_88632 * c2_88627))); ({ const Value t213285[] = {Value(2.0)}; invoke(t213284, NM(174), SITE(135012), t213285, uint32_t(1)); }); })});
}
// front 128333
Value w15097(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88845 = c[0]; 
Value D9_88846 = ({ const Value t214581[] = {G.F43_3918}; call(G.sym_3833, undefined, t214581, uint32_t(1)); });
(void)({ const Value t214582 = P14_88845; ({ const Value t214583[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t214582, NM(539), SITE(135529), t214583, uint32_t(3)); }); });
(void)({ const Value t214584[] = {P14_88845, Value(126.0), Value(12.0), Value(18.0)}; call(G.under7_3839, undefined, t214584, uint32_t(4)); });
(void)({ const Value t214585 = P14_88845; ({ const Value t214586[] = {D9_88846}; invoke(t214585, NM(181), SITE(135530), t214586, uint32_t(1)); }); });
(void)({ const Value t214587[] = {P14_88845, D9_88846, Value(94.8), Value(14.0), Value(121.8)}; call(G.round11_3837, undefined, t214587, uint32_t(5)); });
(void)({ const Value t214588[] = {P14_88845, D9_88846, Value(24.0), Value(34.0), Value(48.0), TX(1416), Value(0.1)}; call(G.band4_3838, undefined, t214588, uint32_t(7)); });
Value W8_88847 = TX(12617);
(void)({ const Value t214589[] = {P14_88845, W8_88847, TX(12618), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_3840, undefined, t214589, uint32_t(6)); });
(void)({ const Value t214590 = P14_88845; ({ const Value t214591[] = {({ const Value t214592[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box7_3836, undefined, t214592, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t214590, NM(181), SITE(135531), t214591, uint32_t(3)); }); });
(void)({ const Value t214593 = P14_88845; ({ const Value t214594[] = {TX(12619), Value(1.2), TX(1424), Value(1.0)}; invoke(t214593, NM(183), SITE(135532), t214594, uint32_t(4)); }); });
(void)({ const Value t214595 = P14_88845; ({ const Value t214596[] = {W8_88847, Value(0.5), TX(2510), Value(0.9)}; invoke(t214595, NM(183), SITE(135533), t214596, uint32_t(4)); }); });
Value N8_88848 = TX(12620);
(void)({ const Value t214597 = P14_88845; ({ const Value t214598[] = {N8_88848, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.55), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t214597, NM(236), SITE(135534), t214598, uint32_t(4)); }); });
(void)({ const Value t214599 = P14_88845; ({ const Value t214600[] = {TX(12621), Value(0.5), TX(2505), Value(0.75)}; invoke(t214599, NM(1805), SITE(135535), t214600, uint32_t(4)); }); });
(void)({ const Value t214601 = P14_88845; ({ const Value t214602[] = {TX(12622), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t214601, NM(1806), SITE(135536), t214602, uint32_t(4)); }); });
Value V3_88849 = TX(12623);
(void)({ const Value t214603 = P14_88845; ({ const Value t214604[] = {V3_88849, TX(1424)}; invoke(t214603, NM(96), SITE(135537), t214604, uint32_t(2)); }); });
{ double x_88853 = 26.0;
for (; (x_88853 < 43.0); (void)(x_88853 = (x_88853 + 1.8))) {
(void)({ const Value t214606 = P14_88845; ({ const Value t214607[] = {glue({TX(1643), Value(x_88853), TX(12624), Value(x_88853), TX(12625)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t214606, NM(1805), SITE(135538), t214607, uint32_t(4)); }); });
} }
(void)({ const Value t214608 = P14_88845; ({ const Value t214609[] = {V3_88849, Value(0.45), TX(2505), Value(0.8)}; invoke(t214608, NM(1805), SITE(135539), t214609, uint32_t(4)); }); });
(void)({ const Value t214610 = P14_88845; ({ const Value t214611[] = {TX(12626), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214610, NM(1806), SITE(135540), t214611, uint32_t(4)); }); });
(void)({ const Value t214612 = P14_88845; ({ const Value t214613[] = {TX(12627), TX(1424)}; invoke(t214612, NM(181), SITE(135541), t214613, uint32_t(2)); }); });
(void)({ const Value t214614 = P14_88845; ({ const Value t214615[] = {TX(12628), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t214614, NM(236), SITE(135542), t214615, uint32_t(4)); }); });
(void)({ const Value t214616 = P14_88845; ({ const Value t214617[] = {({ const Value t214618[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3835, undefined, t214618, uint32_t(4)); }), TX(1423)}; invoke(t214616, NM(181), SITE(135543), t214617, uint32_t(2)); }); });
(void)({ const Value t214619 = P14_88845; ({ const Value t214620[] = {({ const Value t214621[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_3835, undefined, t214621, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214619, NM(181), SITE(135544), t214620, uint32_t(2)); }); });
(void)({ const Value t214622 = P14_88845; ({ const Value t214623[] = {({ const Value t214624[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_3835, undefined, t214624, uint32_t(4)); }), TX(1423)}; invoke(t214622, NM(181), SITE(135545), t214623, uint32_t(2)); }); });
(void)({ const Value t214625 = P14_88845; ({ const Value t214626[] = {({ const Value t214627[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3835, undefined, t214627, uint32_t(4)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t214625, NM(183), SITE(135546), t214626, uint32_t(4)); }); });
Value L3_88850 = TX(12629);
(void)({ const Value t214628 = P14_88845; ({ const Value t214629[] = {L3_88850, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t214628, NM(96), SITE(135547), t214629, uint32_t(2)); }); });
(void)({ const Value t214630 = P14_88845; ({ const Value t214631[] = {L3_88850, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t214630, NM(1806), SITE(135548), t214631, uint32_t(4)); }); });
(void)({ const Value t214632 = P14_88845; ({ const Value t214633[] = {({ const Value t214634[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_3835, undefined, t214634, uint32_t(3)); }), TX(1424)}; invoke(t214632, NM(96), SITE(135549), t214633, uint32_t(2)); }); });
(void)({ const Value t214635 = P14_88845; ({ const Value t214636[] = {({ const Value t214637[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_3835, undefined, t214637, uint32_t(3)); }), TX(1423)}; invoke(t214635, NM(96), SITE(135550), t214636, uint32_t(2)); }); });
(void)({ const Value t214638 = P14_88845; ({ const Value t214639[] = {TX(180), ({ const Value t214640[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_3835, undefined, t214640, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t214638, NM(257), SITE(135551), t214639, uint32_t(3)); }); });
(void)({ const Value t214641 = P14_88845; ({ const Value t214642[] = {({ const Value t214643[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_3835, undefined, t214643, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t214641, NM(96), SITE(135552), t214642, uint32_t(3)); }); });
(void)({ const Value t214644 = P14_88845; ({ const Value t214645[] = {TX(12630), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t214644, NM(96), SITE(135553), t214645, uint32_t(2)); }); });
(void)({ const Value t214646 = P14_88845; ({ const Value t214647[] = {TX(1857), TX(12631), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t214646, NM(257), SITE(135554), t214647, uint32_t(3)); }); });
(void)({ const Value t214648 = P14_88845; ({ const Value t214649[] = {TX(8818), TX(12632), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t214648, NM(257), SITE(135555), t214649, uint32_t(3)); }); });
(void)({ const Value t214650 = P14_88845; ({ const Value t214651[] = {L3_88850, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t214650, NM(1806), SITE(135556), t214651, uint32_t(4)); }); });
(void)({ const Value t214652 = P14_88845; ({ const Value t214653[] = {L3_88850, Value(0.5), TX(2505), Value(0.85)}; invoke(t214652, NM(1805), SITE(135557), t214653, uint32_t(4)); }); });
Value O2_88851 = TX(12633);
(void)({ const Value t214654 = P14_88845; ({ const Value t214655[] = {TX(12634), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.4), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.14)})})}; invoke(t214654, NM(1806), SITE(135558), t214655, uint32_t(4)); }); });
(void)({ const Value t214656 = P14_88845; ({ const Value t214657[] = {O2_88851, TX(1424)}; invoke(t214656, NM(96), SITE(135559), t214657, uint32_t(2)); }); });
(void)({ const Value t214658[] = {P14_88845, O2_88851, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3919, undefined, t214658, uint32_t(10)); });
(void)({ const Value t214659[] = {P14_88845, TX(12635), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3919, undefined, t214659, uint32_t(10)); });
(void)({ const Value t214660 = P14_88845; ({ const Value t214661[] = {O2_88851, Value(0.55), TX(2505), Value(0.8)}; invoke(t214660, NM(1805), SITE(135560), t214661, uint32_t(4)); }); });
(void)({ const Value t214662 = P14_88845; ({ const Value t214663[] = {TX(12636), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214662, NM(1806), SITE(135561), t214663, uint32_t(4)); }); });
Value G16_88852 = TX(12637);
(void)({ const Value t214664 = P14_88845; ({ const Value t214665[] = {G16_88852, TX(1424)}; invoke(t214664, NM(181), SITE(135562), t214665, uint32_t(2)); }); });
(void)({ const Value t214666[] = {P14_88845, G16_88852, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_3919, undefined, t214666, uint32_t(10)); });
(void)({ const Value t214667 = P14_88845; ({ const Value t214668[] = {G16_88852, Value(0.55), TX(2505), Value(0.8)}; invoke(t214667, NM(183), SITE(135563), t214668, uint32_t(4)); }); });
(void)({ const Value t214669 = P14_88845; ({ const Value t214670[] = {TX(12638), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214669, NM(181), SITE(135564), t214670, uint32_t(2)); }); });
(void)({ const Value t214671 = P14_88845; ({ const Value t214672[] = {TX(12639), Value(0.4), TX(1424), Value(0.8)}; invoke(t214671, NM(183), SITE(135565), t214672, uint32_t(4)); }); });
(void)({ const Value t214673 = P14_88845; ({ const Value t214674[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t214673, NM(573), SITE(135566), t214674, uint32_t(4)); }); });
return undefined;
}
// dash 128987
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88969 = c[0]; 
(void)({ const Value t215823 = P14_88969; ({ const Value t215824[] = {({ const Value t215825[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_3787, undefined, t215825, uint32_t(5)); }), TX(1424)}; invoke(t215823, NM(181), SITE(135968), t215824, uint32_t(2)); }); });
(void)({ const Value t215826 = P14_88969; ({ const Value t215827[] = {({ const Value t215828[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_3787, undefined, t215828, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215826, NM(236), SITE(135969), t215827, uint32_t(4)); }); });
(void)({ const Value t215829 = P14_88969; ({ const Value t215830[] = {({ const Value t215831[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_3787, undefined, t215831, uint32_t(4)); }), TX(1424)}; invoke(t215829, NM(181), SITE(135970), t215830, uint32_t(2)); }); });
Value d_88970 = ({ const Value t215832[] = {TX(12869)}; call(G.shut_3784, undefined, t215832, uint32_t(1)); });
(void)({ const Value t215833 = P14_88969; ({ const Value t215834[] = {d_88970, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t215833, NM(181), SITE(135971), t215834, uint32_t(2)); }); });
(void)({ const Value t215835 = P14_88969; ({ const Value t215836[] = {d_88970, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t215835, NM(236), SITE(135972), t215836, uint32_t(4)); }); });
(void)({ const Value t215837 = P14_88969; ({ const Value t215838[] = {({ const Value t215839[] = {TX(12870)}; call(G.shut_3784, undefined, t215839, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t215837, NM(236), SITE(135973), t215838, uint32_t(4)); }); });
(void)({ const Value t215840 = P14_88969; ({ const Value t215841[] = {({ const Value t215842[] = {TX(12871)}; call(G.run4_3785, undefined, t215842, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t215840, NM(183), SITE(135974), t215841, uint32_t(4)); }); });
(void)({ const Value t215843 = P14_88969; ({ const Value t215844[] = {({ const Value t215845[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_3787, undefined, t215845, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t215843, NM(181), SITE(135975), t215844, uint32_t(3)); }); });
(void)({ const Value t215846[] = {P14_88969, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t215846, uint32_t(7)); });
(void)({ const Value t215847[] = {P14_88969, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t215847, uint32_t(7)); });
(void)({ const Value t215848 = P14_88969; ({ const Value t215849[] = {({ const Value t215850[] = {TX(12872)}; call(G.shut_3784, undefined, t215850, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t215848, NM(181), SITE(135976), t215849, uint32_t(2)); }); });
(void)({ const Value t215851 = P14_88969; ({ const Value t215852[] = {({ const Value t215853[] = {TX(12873)}; call(G.shut_3784, undefined, t215853, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t215851, NM(181), SITE(135977), t215852, uint32_t(2)); }); });
(void)({ const Value t215854 = P14_88969; ({ const Value t215855[] = {({ const Value t215856[] = {TX(12874)}; call(G.run4_3785, undefined, t215856, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t215854, NM(183), SITE(135978), t215855, uint32_t(4)); }); });
for (Walk t215857(listed({Value((-33.4)), Value(33.4)})); t215857.next();) { Value x_88971 = t215857.now();
{
Value q2_88972 = ({ const Value t215858[] = {Value((num(x_88971) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_3787, undefined, t215858, uint32_t(5)); });
(void)({ const Value t215859 = P14_88969; ({ const Value t215860[] = {q2_88972, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t215859, NM(181), SITE(135979), t215860, uint32_t(2)); }); });
(void)({ const Value t215861 = P14_88969; ({ const Value t215862[] = {q2_88972, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t215861, NM(236), SITE(135980), t215862, uint32_t(4)); }); });
(void)({ const Value t215863 = P14_88969; ({ const Value t215864[] = {q2_88972, Value(0.5), TX(1424), Value(0.8)}; invoke(t215863, NM(183), SITE(135981), t215864, uint32_t(4)); }); });
(void)({ const Value t215865 = P14_88969; ({ const Value t215866[] = {({ const Value t215867[] = {x_88971, Value((-24.8)), Value(4.7)}; call(G.ov2_3786, undefined, t215867, uint32_t(3)); }), TX(1424)}; invoke(t215865, NM(181), SITE(135982), t215866, uint32_t(2)); }); });
(void)({ const Value t215868 = P14_88969; ({ const Value t215869[] = {({ const Value t215870[] = {x_88971, Value((-24.8)), Value(4.5)}; call(G.ov2_3786, undefined, t215870, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t215868, NM(183), SITE(135983), t215869, uint32_t(4)); }); });
for (Walk t215871(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t215871.next();) { Value k_88973 = t215871.now();
(void)({ const Value t215872 = P14_88969; ({ const Value t215873[] = {glue({TX(1643), Value((num(x_88971) - 3.4)), TX(1), Value(((-24.8) + (num(k_88973) * 0.9))), TX(2502), add(x_88971, Value(3.4)), TX(1), Value((((-24.8) + (num(k_88973) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t215872, NM(183), SITE(135984), t215873, uint32_t(4)); }); });
}
(void)({ const Value t215874 = P14_88969; ({ const Value t215875[] = {({ const Value t215876[] = {x_88971, Value((-36.2)), Value(5.0)}; call(G.ov2_3786, undefined, t215876, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t215874, NM(181), SITE(135985), t215875, uint32_t(2)); }); });
(void)({ const Value t215877 = P14_88969; ({ const Value t215878[] = {({ const Value t215879[] = {x_88971, Value((-36.2)), Value(4.9)}; call(G.ov2_3786, undefined, t215879, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t215877, NM(183), SITE(135986), t215878, uint32_t(4)); }); });
(void)({ const Value t215880 = P14_88969; ({ const Value t215881[] = {({ const Value t215882[] = {glue({Value((num(x_88971) - 1.3)), TX(12875), add(x_88971, Value(1.3)), TX(12875), add(x_88971, Value(1.3)), TX(12876), Value((num(x_88971) - 1.3)), TX(12877)})}; call(G.shut_3784, undefined, t215882, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t215880, NM(181), SITE(135987), t215881, uint32_t(2)); }); });
(void)({ const Value t215883 = P14_88969; ({ const Value t215884[] = {glue({TX(1643), x_88971, TX(12878)}), Value(0.6), TX(1575), Value(0.8)}; invoke(t215883, NM(183), SITE(135988), t215884, uint32_t(4)); }); });
}
}
(void)({ const Value t215885 = P14_88969; ({ const Value t215886[] = {({ const Value t215887[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_3787, undefined, t215887, uint32_t(5)); }), TX(1424)}; invoke(t215885, NM(181), SITE(135989), t215886, uint32_t(2)); }); });
(void)({ const Value t215888 = P14_88969; ({ const Value t215889[] = {({ const Value t215890[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_3787, undefined, t215890, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t215888, NM(181), SITE(135990), t215889, uint32_t(3)); }); });
(void)({ const Value t215891 = P14_88969; ({ const Value t215892[] = {({ const Value t215893[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_3787, undefined, t215893, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t215891, NM(236), SITE(135991), t215892, uint32_t(4)); }); });
(void)({ const Value t215894[] = {P14_88969, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t215894, uint32_t(7)); });
(void)({ const Value t215895 = P14_88969; ({ const Value t215896[] = {({ const Value t215897[] = {TX(12879)}; call(G.shut_3784, undefined, t215897, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t215895, NM(181), SITE(135992), t215896, uint32_t(2)); }); });
(void)({ const Value t215898 = P14_88969; ({ const Value t215899[] = {({ const Value t215900[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_3787, undefined, t215900, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215898, NM(181), SITE(135993), t215899, uint32_t(2)); }); });
for (Walk t215901(listed({listed({Value((-38.6)), Value(49.0), TX(2549)}), listed({Value((-41.4)), Value(55.0), TX(2549)})})); t215901.next();) { const Value t215902 = listOf(t215901.now()); Value y_88974 = element(t215902, 0.0); Value x_88975 = element(t215902, 1.0); Value c2_88976 = element(t215902, 2.0);
{
(void)({ const Value t215903 = P14_88969; ({ const Value t215904[] = {glue({TX(12880), y_88974, TX(12881)}), Value(0.5), (less(y_88974, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t215903, NM(183), SITE(135994), t215904, uint32_t(4)); }); });
(void)({ const Value t215905 = P14_88969; ({ const Value t215906[] = {({ const Value t215907[] = {x_88975, Value((num(y_88974) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_3787, undefined, t215907, uint32_t(5)); }), c2_88976, Value(0.9)}; invoke(t215905, NM(181), SITE(135995), t215906, uint32_t(3)); }); });
}
}
(void)({ const Value t215908 = P14_88969; ({ const Value t215909[] = {({ const Value t215910[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_3786, undefined, t215910, uint32_t(3)); }), TX(1424)}; invoke(t215908, NM(181), SITE(135996), t215909, uint32_t(2)); }); });
(void)({ const Value t215911 = P14_88969; ({ const Value t215912[] = {({ const Value t215913[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_3786, undefined, t215913, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t215911, NM(183), SITE(135997), t215912, uint32_t(4)); }); });
(void)({ const Value t215914 = P14_88969; ({ const Value t215915[] = {({ const Value t215916[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_3787, undefined, t215916, uint32_t(5)); }), TX(1424)}; invoke(t215914, NM(181), SITE(135998), t215915, uint32_t(2)); }); });
(void)({ const Value t215917 = P14_88969; ({ const Value t215918[] = {({ const Value t215919[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_3787, undefined, t215919, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215917, NM(181), SITE(135999), t215918, uint32_t(2)); }); });
(void)({ const Value t215920 = P14_88969; ({ const Value t215921[] = {({ const Value t215922[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3787, undefined, t215922, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t215920, NM(181), SITE(136000), t215921, uint32_t(3)); }); });
for (Walk t215923(listed({Value(46.4), Value(60.4)})); t215923.next();) { Value x_88977 = t215923.now();
(void)({ const Value t215924 = P14_88969; ({ const Value t215925[] = {({ const Value t215926[] = {x_88977, Value((-56.0)), Value(1.2)}; call(G.ov2_3786, undefined, t215926, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t215924, NM(181), SITE(136001), t215925, uint32_t(2)); }); });
}
(void)({ const Value t215927 = P14_88969; ({ const Value t215928[] = {({ const Value t215929[] = {TX(12882)}; call(G.shut_3784, undefined, t215929, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t215927, NM(236), SITE(136002), t215928, uint32_t(4)); }); });
(void)({ const Value t215930 = P14_88969; ({ const Value t215931[] = {TX(12883), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t215930, NM(183), SITE(136003), t215931, uint32_t(4)); }); });
(void)({ const Value t215932 = P14_88969; ({ const Value t215933[] = {({ const Value t215934[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_3786, undefined, t215934, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t215932, NM(236), SITE(136004), t215933, uint32_t(4)); }); });
return undefined;
}
// rod 131094
Value w15283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_89852 = c[0]; Value r_89853 = c[1]; Value col_89854 = c[2]; Value t219656 = c[3]; if (t219656.undef()) t219656 = Value(object()); const Value t219657 = t219656; needObject(t219657); Value t219658 = get(t219657, NM(115), SITE(137163)); if (t219658.undef()) t219658 = Value(8.0); Value n3_89855 = t219658; Value t219659 = get(t219657, NM(503), SITE(137164)); if (t219659.undef()) t219659 = Value(true); Value ends4_89856 = t219659; Value t219660 = get(t219657, NM(3249), SITE(137165)); if (t219660.undef()) t219660 = Value(false); Value fins_89857 = t219660; Value cap4_89858 = get(t219657, NM(596), SITE(137166)); 
Box* u_89859 = box(null);
Value R3_89860 = ({ const Value t219661 = l_89852; ({ const Value t219662[] = {Value(function(w15284, "", 2, {l_89852, Value(reinterpret_cast<uint64_t>(u_89859), 0), r_89853, n3_89855}, 2))}; invoke(t219661, NM(16), SITE(137167), t219662, uint32_t(1)); }); });
{ double i_89871 = 0.0;
for (; ({ double t219664 = i_89871; (t219664 < (num(lengthOf(R3_89860, SITE(137168))) - 1.0)); }); (i_89871 = (i_89871 + 1.0))) {
{ double j_89872 = 0.0;
for (; less(Value(j_89872), n3_89855, 0); (j_89872 = (j_89872 + 1.0))) {
{
double k_89873 = Jmod((j_89872 + 1.0), num(n3_89855)); Value a2_89874 = element(R3_89860, i_89871); Value b_89875 = element(R3_89860, (i_89871 + 1.0)); Value uv_89876 = ({ const Value t219666 = fins_89857; !truthy(t219666) ? t219666 : listed({listed({element(get(self, NM(1632), SITE(137169)), 0.0), element(get(self, NM(1632), SITE(137170)), 2.0)}), listed({element(get(self, NM(1632), SITE(137171)), 0.0), element(get(self, NM(1632), SITE(137172)), 2.0)}), listed({element(get(self, NM(1632), SITE(137173)), 1.0), element(get(self, NM(1632), SITE(137174)), 2.0)}), listed({element(get(self, NM(1632), SITE(137175)), 1.0), element(get(self, NM(1632), SITE(137176)), 2.0)})}); });
(void)({ const Value t219667 = self; ({ const Value t219668[] = {listed({({ const Value t219669[] = {get(a2_89874, NM(221), SITE(137177)), ({ Value t219670 = get(a2_89874, NM(183), SITE(137178)); element(t219670, j_89872); }), get(a2_89874, NM(554), SITE(137179))}; call(G.add9_3975, undefined, t219669, uint32_t(3)); }), ({ const Value t219671[] = {get(a2_89874, NM(221), SITE(137180)), element(get(a2_89874, NM(183), SITE(137181)), k_89873), get(a2_89874, NM(554), SITE(137182))}; call(G.add9_3975, undefined, t219671, uint32_t(3)); }), ({ const Value t219672[] = {get(b_89875, NM(221), SITE(137183)), element(get(b_89875, NM(183), SITE(137184)), k_89873), get(b_89875, NM(554), SITE(137185))}; call(G.add9_3975, undefined, t219672, uint32_t(3)); }), ({ const Value t219673[] = {get(b_89875, NM(221), SITE(137186)), ({ Value t219674 = get(b_89875, NM(183), SITE(137187)); element(t219674, j_89872); }), get(b_89875, NM(554), SITE(137188))}; call(G.add9_3975, undefined, t219673, uint32_t(3)); })}), listed({({ Value t219675 = get(a2_89874, NM(183), SITE(137189)); element(t219675, j_89872); }), element(get(a2_89874, NM(183), SITE(137190)), k_89873), element(get(b_89875, NM(183), SITE(137191)), k_89873), ({ Value t219676 = get(b_89875, NM(183), SITE(137192)); element(t219676, j_89872); })}), col_89854, ({ const Value t219677 = uv_89876; truthy(t219677) ? t219677 : ({ 0.0; undefined; }); })}; invoke(t219667, NM(1626), SITE(137193), t219668, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_89856)) {
for (Walk t219678(listed({listed({element(R3_89860, 0.0), Value((-1.0))}), listed({({ const Value t219680 = R3_89860; ({ const Value t219681[] = {Value((-1.0))}; invoke(t219680, NM(53), SITE(137194), t219681, uint32_t(1)); }); }), Value(1.0)})})); t219678.next();) { const Value t219679 = listOf(t219678.now()); Value e_89877 = element(t219679, 0.0); Value s2_89878 = element(t219679, 1.0);
{
Value f3_89879 = ({ const Value t219682 = get(e_89877, NM(217), SITE(137195)); ({ const Value t219683[] = {Value(function(w15288, "", 1, {s2_89878}, 2))}; invoke(t219682, NM(16), SITE(137196), t219683, uint32_t(1)); }); });
{ double j_89881 = 1.0;
for (; ({ double t219685 = j_89881; (t219685 < (num(n3_89855) - 1.0)); }); (j_89881 = (j_89881 + 1.0))) {
(void)({ const Value t219686 = self; ({ const Value t219687[] = {({ const Value t219688 = listed({Value(0.0), Value(j_89881), Value((j_89881 + 1.0))}); ({ const Value t219689[] = {Value(function(w15289, "", 1, {e_89877}, 2))}; invoke(t219688, NM(16), SITE(137197), t219689, uint32_t(1)); }); }), listed({f3_89879, f3_89879, f3_89879}), (truthy(({ const Value t219690 = cap4_89858; !truthy(t219690) ? t219690 : Value(less(s2_89878, Value(0.0), 1)); })) ? cap4_89858 : col_89854)}; invoke(t219686, NM(3247), SITE(137198), t219687, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t219691 = self; invoke(t219691, NM(663), SITE(137199), nullptr, uint32_t(0)); });
return undefined;
}
// rounded 131117
Value w15291(const Call& c) { (void)c;     Value w_89885 = c[0]; Value y02_89886 = c[1]; Value y12_89887 = c[2]; Value z_89888 = c[3]; Value t219712 = c[4]; if (t219712.undef()) t219712 = Value(0.3); Value r_89889 = t219712; 
return listed({listed({Value((-num(w_89885))), y02_89886, z_89888}), listed({w_89885, y02_89886, z_89888}), listed({w_89885, Value((num(y12_89887) - ((num(y12_89887) - num(y02_89886)) * num(r_89889)))), z_89888}), listed({Value((num(w_89885) * (1.0 - (num(r_89889) * 0.6)))), y12_89887, z_89888}), listed({Value(({ double t219713 = (-num(w_89885)); (t219713 * (1.0 - (num(r_89889) * 0.6))); })), y12_89887, z_89888}), listed({Value((-num(w_89885))), Value((num(y12_89887) - ((num(y12_89887) - num(y02_89886)) * num(r_89889)))), z_89888})});
}
// paintSky 131635
Value w15358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90121 = c[0]; 
Value k_90122 = ({ const Value t220244 = get(self, NM(635), SITE(137742)); truthy(t220244) ? t220244 : get(self, NM(135), SITE(137743)); });
if (truthy(k_90122)) {
(void)({ const Value t220245 = k_90122; ({ const Value t220246[] = {made(SHAPE(500), {q2_90121})}; invoke(t220245, NM(2585), SITE(137744), t220246, uint32_t(1)); }); });
} else {
(void)({ const Value t220247 = get(self, NM(235), SITE(137745)); ({ const Value t220248[] = {q2_90121}; invoke(t220247, NM(3264), SITE(137746), t220248, uint32_t(1)); }); });
}
return undefined;
}
// P14 132081
Value f15411(Value u_90348, Value T4_90319, Value side7_90327, Value z_90333, Value w_90312, Value off3_90338, Value E2_90320, Value H6_90334) { Globals& G = *now_; 
Value p_90349 = ({ const Value t220840 = T4_90319; ({ const Value t220841[] = {u_90348, Value(object())}; invoke(t220840, NM(53), SITE(138274), t220841, uint32_t(2)); }); }); Value o_90350 = ({ const Value t220842[] = {({ Obj* t220843 = object(2); copyInto(t220843, p_90349); copyInto(t220843, ({ const Value t220844 = T4_90319; ({ const Value t220845[] = {u_90348, Value(object())}; invoke(t220844, NM(981), SITE(138275), t220845, uint32_t(2)); }); })); Value{t220843}; }), add(Value((less(side7_90327, Value(0.0), 0) ? (30.0 - num(z_90333)) : (num(add(Value((30.0 - num(({ const Value t220846[] = {({ const Value t220847 = w_90312; ({ const Value t220848[] = {u_90348}; invoke(t220847, NM(116), SITE(138276), t220848, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t220846, uint32_t(1)); })))), z_90333)) - 35.6))), off3_90338)}; call(G.bow2_3193, undefined, t220842, uint32_t(2)); });
return listed({Value(({ Value t220850 = ({ Value t220849 = get(p_90349, NM(7), SITE(138277)); add(t220849, Value((std::cos(num(get(p_90349, NM(95), SITE(138278)))) * num(o_90350)))); }); (num(t220850) - num(element(E2_90320, 0.0))); })), Value(({ Value t220853 = add(({ const Value t220851 = w_90312; ({ const Value t220852[] = {u_90348}; invoke(t220851, NM(40), SITE(138279), t220852, uint32_t(1)); }); }), H6_90334); (num(t220853) - num(element(E2_90320, 1.0))); })), Value(({ Value t220855 = ({ Value t220854 = get(p_90349, NM(108), SITE(138280)); add(t220854, Value((std::sin(num(get(p_90349, NM(95), SITE(138281)))) * num(o_90350)))); }); (num(t220855) - num(element(E2_90320, 2.0))); }))});
}
// at 132271
Value w15435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90479 = c[0]; Value o_90480 = c[1]; Value h4_90481 = c[2]; 
Value A3_90482 = get(self, NM(1385), SITE(138455)); Value p_90483 = ({ const Value t221070 = get(A3_90482, NM(1433), SITE(138456)); ({ const Value t221071[] = {s2_90479, ({ const Value t221073 = self; Value t221072 = get(t221073, NM(3272), SITE(138457)); if (!truthy(t221072)) { t221072 = Value(object()); set(t221073, NM(3272), t221072, SITE(138458)); } t221072; })}; invoke(t221070, NM(53), SITE(138459), t221071, uint32_t(2)); }); }); Value e_90484 = get(A3_90482, NM(805), SITE(138460));
return listed({Value(({ Value t221075 = ({ Value t221074 = get(p_90483, NM(7), SITE(138461)); add(t221074, Value((std::cos(num(get(p_90483, NM(95), SITE(138462)))) * num(o_90480)))); }); (num(t221075) - num(element(e_90484, 0.0))); })), Value(({ Value t221076 = add(get(p_90483, NM(8), SITE(138463)), h4_90481); (num(t221076) - num(element(e_90484, 1.0))); })), Value(({ Value t221078 = ({ Value t221077 = get(p_90483, NM(108), SITE(138464)); add(t221077, Value((std::sin(num(get(p_90483, NM(95), SITE(138465)))) * num(o_90480)))); }); (num(t221078) - num(element(e_90484, 2.0))); }))});
}
// draw 133527
Value w15531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91245 = c[0]; 
Value g_91246 = get(gl_91245, NM(236), SITE(140161));
if (!truthy(get(self, NM(115), SITE(140162)))) {
return undefined;
}
(void)({ const Value t223030 = g_91246; ({ const Value t223031[] = {Value(false)}; invoke(t223030, NM(1675), SITE(140163), t223031, uint32_t(1)); }); });
(void)({ const Value t223032 = gl_91245; ({ const Value t223033[] = {TX(2379)}; invoke(t223032, NM(599), SITE(140164), t223033, uint32_t(1)); }); });
(void)({ const Value t223034 = g_91246; ({ const Value t223035[] = {element(get(get(get(get(gl_91245, NM(221), SITE(140165)), NM(857), SITE(140166)), NM(853), SITE(140167)), NM(53), SITE(140168)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t223034, NM(1676), SITE(140169), t223035, uint32_t(4)); }); });
(void)({ const Value t223036 = gl_91245; ({ const Value t223037[] = {TX(2379), get(self, NM(95), SITE(140170)), get(self, NM(115), SITE(140171))}; invoke(t223036, NM(790), SITE(140172), t223037, uint32_t(3)); }); });
(void)({ const Value t223038 = g_91246; ({ const Value t223039[] = {Value(true)}; invoke(t223038, NM(1675), SITE(140173), t223039, uint32_t(1)); }); });
return undefined;
}
// w 134481
double f15618(double i_91653, Value L3_91641) { 
return Jmin(1.0, num(({ const Value t224399 = L3_91641; ({ const Value t224400[] = {Value(((i_91653 + 0.5) / 6.0)), Value(0.55)}; invoke(t224399, NM(269), SITE(141346), t224400, uint32_t(2)); }); })));
}
// shade 134823
Value w15650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91911 = c[0]; Value turn5_91912 = c[1]; Value sh3_91913 = c[2]; Value k_91914 = c[3]; 
Value gl_91915 = get(self, NM(312), SITE(141889)); Value g_91916 = get(gl_91915, NM(236), SITE(141890)); Value l_91917 = get(self, NM(3316), SITE(141891)); double X_91918 = (num(get(sh3_91913, NM(4), SITE(141892))) * 0.66); double Z6_91919 = (num(get(sh3_91913, NM(58), SITE(141893))) * 0.56); Value C5_91920 = listed({Value(0.02), Value(0.022), Value(0.025), k_91914});
double j_91921 = 0.0;
for (Walk t224996(G.CORN2_4121); t224996.next();) { const Value t224997 = listOf(t224996.now()); Value u_91922 = element(t224997, 0.0); Value v_91923 = element(t224997, 1.0);
for (Walk t224998(listed({Value(0.0)})); t224998.next();) { Value q2_91924 = t224998.now();
{
double x_91925 = (num(u_91922) * X_91918); double z_91926 = (num(v_91923) * Z6_91919);
(void)({ q2_91924; undefined; });
(void)({ double t225003 = ({ const double t225001 = j_91921; j_91921 = (t225001 + 1.0); t225001; }); ({ const Value t225002 = ({ Value t225000 = ({ Value t224999 = element(at14_91911, 0.0); add(t224999, Value((num(element(turn5_91912, 0.0)) * x_91925))); }); add(t225000, Value((num(element(turn5_91912, 8.0)) * z_91926))); }); put(l_91917, Value(t225003), t225002); t225002; }); });
(void)({ double t225008 = ({ const double t225006 = j_91921; j_91921 = (t225006 + 1.0); t225006; }); ({ const Value t225007 = ({ Value t225005 = ({ Value t225004 = add(element(at14_91911, 1.0), Value(0.03)); add(t225004, Value((num(element(turn5_91912, 1.0)) * x_91925))); }); add(t225005, Value((num(element(turn5_91912, 9.0)) * z_91926))); }); put(l_91917, Value(t225008), t225007); t225007; }); });
(void)({ double t225013 = ({ const double t225011 = j_91921; j_91921 = (t225011 + 1.0); t225011; }); ({ const Value t225012 = ({ Value t225010 = ({ Value t225009 = element(at14_91911, 2.0); add(t225009, Value((num(element(turn5_91912, 2.0)) * x_91925))); }); add(t225010, Value((num(element(turn5_91912, 10.0)) * z_91926))); }); put(l_91917, Value(t225013), t225012); t225012; }); });
(void)({ const Value t225015 = u_91922; put(l_91917, Value(({ const double t225014 = j_91921; j_91921 = (t225014 + 1.0); t225014; })), t225015); t225015; });
(void)({ const Value t225017 = v_91923; put(l_91917, Value(({ const double t225016 = j_91921; j_91921 = (t225016 + 1.0); t225016; })), t225017); t225017; });
for (Walk t225018(C5_91920); t225018.next();) { Value c2_91927 = t225018.now();
(void)({ const Value t225020 = c2_91927; put(l_91917, Value(({ const double t225019 = j_91921; j_91921 = (t225019 + 1.0); t225019; })), t225020); t225020; });
}
}
}
}
(void)({ const Value t225021 = g_91916; ({ const Value t225022[] = {Value(false)}; invoke(t225021, NM(1675), SITE(141894), t225022, uint32_t(1)); }); });
(void)({ const Value t225023 = gl_91915; ({ const Value t225024[] = {TX(2379)}; invoke(t225023, NM(599), SITE(141895), t225024, uint32_t(1)); }); });
(void)({ const Value t225025 = g_91916; ({ const Value t225026[] = {element(get(get(get(get(gl_91915, NM(221), SITE(141896)), NM(857), SITE(141897)), NM(853), SITE(141898)), NM(53), SITE(141899)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t225025, NM(1676), SITE(141900), t225026, uint32_t(4)); }); });
(void)({ const Value t225027 = gl_91915; ({ const Value t225028[] = {TX(2379), l_91917, Value(j_91921)}; invoke(t225027, NM(790), SITE(141901), t225028, uint32_t(3)); }); });
(void)({ const Value t225029 = gl_91915; ({ const Value t225030[] = {TX(2379), l_91917, Value(j_91921)}; invoke(t225029, NM(790), SITE(141902), t225030, uint32_t(3)); }); });
(void)({ const Value t225031 = g_91916; ({ const Value t225032[] = {Value(true)}; invoke(t225031, NM(1675), SITE(141903), t225032, uint32_t(1)); }); });
return undefined;
}
// function 135001
Value w15684(const Call& c) { (void)c;     const Value t225321 = listOf(c[0]); Value u_92086 = element(t225321, 0.0); Value v_92087 = element(t225321, 1.0); Value c2_92088 = element(t225321, 2.0); 
return listed({Value((num(u_92086) - 4.6)), v_92087, c2_92088});
}
// base10 135014
Value w15688(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_92103 = c.fn->held_()[0];  Value u_92116 = c[0]; 
return Value((num(({ const Value t225384 = self; ({ const Value t225385[] = {Value(Jmax(num(uf_92103), num(u_92116)))}; invoke(t225384, NM(13), SITE(142099), t225385, uint32_t(1)); }); })) - 0.7));
}
// also 135655
Value w15735(const Call& c) { (void)c;     Value P14_92302 = c[0]; Value near13_92303 = c[1]; Value far7_92304 = c[2]; 
(void)({ const Value t226197 = P14_92302; ({ const Value t226198[] = {({ const Value t226199 = far7_92304; ({ const Value t226200[] = {TX(13550)}; invoke(t226199, NM(221), SITE(142516), t226200, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t226197, NM(181), SITE(142517), t226198, uint32_t(2)); }); });
(void)({ const Value t226201 = P14_92302; ({ const Value t226202[] = {({ const Value t226203 = far7_92304; ({ const Value t226204[] = {TX(13551)}; invoke(t226203, NM(221), SITE(142518), t226204, uint32_t(1)); }); }), TX(1424)}; invoke(t226201, NM(181), SITE(142519), t226202, uint32_t(2)); }); });
{ double y_92305 = (-26.4);
for (; (y_92305 > (-33.0)); (void)(y_92305 = (y_92305 - 1.8))) {
(void)({ const Value t226206 = P14_92302; ({ const Value t226207[] = {({ const Value t226208 = far7_92304; ({ const Value t226209[] = {listed({listed({Value(69.0), Value(y_92305)}), listed({Value(76.2), Value((y_92305 - 0.4))})}), Value(false)}; invoke(t226208, NM(221), SITE(142520), t226209, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t226206, NM(183), SITE(142521), t226207, uint32_t(4)); }); });
} }
return undefined;
}
// ease8 137380
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value x_92804 = c[0]; Value a2_92805 = c[1]; Value b_92806 = c[2]; 
(void)(x_92804 = ({ const Value t228197[] = {Value(({ double t228198 = (num(x_92804) - num(a2_92805)); (t228198 / (num(b_92806) - num(a2_92805))); }))}; call(G.clamp17_4192, undefined, t228197, uint32_t(1)); }));
return Value(({ double t228200 = ({ Value t228199 = x_92804; (num(t228199) * num(x_92804)); }); (t228200 * (3.0 - (2.0 * num(x_92804)))); }));
}
// constructor 137871
Value w15928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_93051 = c[0]; Value x_93052 = c[1]; Value layer_93053 = c[2]; 
(void)({ const Value t228672 = ({ const Value t228671 = element(G.LOOKS3_4248, what_93051); set(self, NM(88), t228671, SITE(144052)); t228671; }); set(self, NM(91), t228672, SITE(144053)); t228672; });
(void)({ const Value t228673 = what_93051; set(self, NM(85), t228673, SITE(144054)); t228673; });
(void)({ const Value t228675 = ({ const Value t228674[] = {Value((G.N7_4241 + 1.0))}; construct(global(NM(510), SITE(144055)), t228674, uint32_t(1)); }); set(self, NM(77), t228675, SITE(144056)); t228675; });
(void)({ const Value t228677 = ({ const Value t228676[] = {Value((G.N7_4241 + 1.0))}; construct(global(NM(510), SITE(144057)), t228676, uint32_t(1)); }); set(self, NM(112), t228677, SITE(144058)); t228677; });
(void)({ const Value t228679 = ({ const Value t228678[] = {Value((G.N7_4241 + 1.0))}; construct(global(NM(510), SITE(144059)), t228678, uint32_t(1)); }); set(self, NM(115), t228679, SITE(144060)); t228679; });
(void)({ const Value t228680 = x_93052; set(self, NM(7), t228680, SITE(144061)); t228680; });
(void)({ const double t228681 = 0.0; set(self, NM(8), Value(t228681), SITE(144062)); t228681; });
(void)({ const double t228682 = 0.0; set(self, NM(644), Value(t228682), SITE(144063)); t228682; });
(void)({ const Value t228683 = layer_93053; set(self, NM(2469), t228683, SITE(144064)); t228683; });
(void)({ const Value t228684 = TX(2); set(self, NM(57), t228684, SITE(144065)); t228684; });
(void)({ const bool t228685 = true; set(self, NM(1046), Value(t228685), SITE(144066)); t228685; });
(void)({ const Value t228686 = Value(array()); set(self, NM(554), t228686, SITE(144067)); t228686; });
(void)({ const double t228687 = (-1.0); set(self, NM(135), Value(t228687), SITE(144068)); t228687; });
(void)({ const double t228689 = ({ const double t228688 = 0.0; set(self, NM(1136), Value(t228688), SITE(144069)); t228688; }); set(self, NM(122), Value(t228689), SITE(144070)); t228689; });
(void)({ const bool t228690 = false; set(self, NM(860), Value(t228690), SITE(144071)); t228690; });
(void)({ const double t228692 = ({ const double t228691 = 0.0; set(self, NM(981), Value(t228691), SITE(144072)); t228691; }); set(self, NM(3412), Value(t228692), SITE(144073)); t228692; });
(void)({ const double t228694 = ({ const double t228693 = 0.0; set(self, NM(607), Value(t228693), SITE(144074)); t228693; }); set(self, NM(1828), Value(t228694), SITE(144075)); t228694; });
(void)({ const Value t228695 = G.DO_4246; ({ const Value t228696[] = {get(self, NM(77), SITE(144076)), Value(0.0)}; invoke(t228695, NM(632), SITE(144077), t228696, uint32_t(2)); }); });
return self;
}
// T4 139732
Value f16030(Value p_93806, Value ox_93788, Value k_93790, Value y_93789, Box* m3_93799) { 
Value X_93807 = add(ox_93788, Value((num(element(p_93806, 0.0)) * num(k_93790)))); double Y_93808 = (num(y_93789) - (num(element(p_93806, 1.0)) * num(k_93790)));
return listed({({ double t231298 = ({ double t231297 = (num(element(m3_93799->v, 0.0)) * num(X_93807)); (t231297 + (num(element(m3_93799->v, 2.0)) * Y_93808)); }); add(Value(t231298), element(m3_93799->v, 4.0)); }), ({ double t231300 = ({ double t231299 = (num(element(m3_93799->v, 1.0)) * num(X_93807)); (t231299 + (num(element(m3_93799->v, 3.0)) * Y_93808)); }); add(Value(t231300), element(m3_93799->v, 5.0)); })});
}
Value w16030(const Call& c) { (void)c; const Value ox_93788 = c.fn->held_()[0]; const Value k_93790 = c.fn->held_()[1]; const Value y_93789 = c.fn->held_()[2]; Box* m3_93799 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f16030(c[0], ox_93788, k_93790, y_93789, m3_93799)); }
// ahead 141109
Value w16146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94575 = c[0]; Value box10_94576 = c[1]; Value st4_94577 = c[2]; Value q2_94578 = c[3]; 
if (truthy(({ const Value t233112 = get(q2_94578, NM(1343), SITE(147947)); !truthy(t233112) ? t233112 : ({ const Value t233111 = ({ Value t233106; t233106 = ({ const Value t233107 = get(q2_94578, NM(1440), SITE(147948)); if (t233107.none()) goto L233105; get(t233107, NM(1278), SITE(147949)); }); L233105: t233106; }); truthy(t233111) ? t233111 : Value(((equal(get(q2_94578, NM(1343), SITE(147950)), Value(1.0)) && equal(({ Value t233109; t233109 = ({ const Value t233110 = get(q2_94578, NM(1440), SITE(147951)); if (t233110.none()) goto L233108; get(t233110, NM(56), SITE(147952)); }); L233108: t233109; }), TX(2633))) && equal(get(get(get(q2_94578, NM(1440), SITE(147953)), NM(128), SITE(147954)), NM(56), SITE(147955)), TX(1226)))); }); }))) {
(void)(q2_94578 = ({ Obj* t233113 = object(2); copyInto(t233113, q2_94578); t233113->put(NM(1343), Value(0.0)); Value{t233113}; }));
}
(void)({ const double t233114 = 0.0; set(self, NM(1864), Value(t233114), SITE(147956)); t233114; });
Value t_94579 = get(self, NM(122), SITE(147957)); Value now4_94580 = ({ const Value t233115 = G.TICK_206; invoke(t233115, NM(939), SITE(147958), nullptr, uint32_t(0)); }); Value dt_94581 = ({ const Value t233116[] = {Value(((num(now4_94580) - num(get(self, NM(1271), SITE(147959)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp20_4297, undefined, t233116, uint32_t(3)); });
(void)({ const Value t233117 = now4_94580; set(self, NM(1271), t233117, SITE(147960)); t233117; });
if (truthy(get(self, NM(2132), SITE(147961)))) {
return null;
}
if (truthy(({ const Value t233121 = get(self, NM(1385), SITE(147962)); !truthy(t233121) ? t233121 : ({ const bool t233120 = ({ Value t233118 = get(get(self, NM(1385), SITE(147963)), NM(4), SITE(147964)); !equal(t233118, get(t_94579, NM(119), SITE(147965))); }); t233120 ? Value(t233120) : ({ const Value t233119 = get(get(self, NM(1385), SITE(147966)), NM(312), SITE(147967)); invoke(t233119, NM(1122), SITE(147968), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t233122 = get(get(self, NM(1385), SITE(147969)), NM(312), SITE(147970)); invoke(t233122, NM(1122), SITE(147971), nullptr, uint32_t(0)); }))) {
(void)({ const Value t233123 = self; ({ const Value t233124[] = {now4_94580}; invoke(t233123, NM(1122), SITE(147972), t233124, uint32_t(1)); }); });
}
(void)({ const Value t233125 = self; invoke(t233125, NM(75), SITE(147973), nullptr, uint32_t(0)); });
(void)({ const Value t233126 = now4_94580; set(self, NM(1559), t233126, SITE(147974)); t233126; });
}
}
if (truthy(({ const Value t233127 = get(self, NM(1559), SITE(147975)); !truthy(t233127) ? t233127 : Value(((num(now4_94580) - num(get(self, NM(1559), SITE(147976)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t233128 = false; set(self, NM(2016), Value(t233128), SITE(147977)); t233128; });
Value want_94582 = ({ const Value t233129 = self; invoke(t233129, NM(1405), SITE(147978), nullptr, uint32_t(0)); });
if (!truthy(want_94582)) {
{
(void)({ const double t233130 = 0.0; set(self, NM(135), Value(t233130), SITE(147979)); t233130; });
(void)({ const Value t233131 = self; invoke(t233131, NM(764), SITE(147980), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1385), SITE(147981)))) {
{
{ try {
(void)({ const Value t233134 = ({ const Value t233133[] = {get(t_94579, NM(119), SITE(147982))}; construct(G.Ahead_4118, t233133, uint32_t(1)); }); set(self, NM(1385), t233134, SITE(147983)); t233134; });
}
 catch (Thrown& t233132) { (void)t233132; Value e2_94599 = t233132.v;
(void)({ const Value t233135 = global(NM(2281), SITE(147984)); ({ const Value t233136[] = {TX(13782), get(e2_94599, NM(2597), SITE(147985))}; invoke(t233135, NM(36), SITE(147986), t233136, uint32_t(2)); }); });
(void)({ const Value t233137 = TX(13783); set(self, NM(2132), t233137, SITE(147987)); t233137; });
return null;
} }
}
}
(void)({ const Value t233138 = get(self, NM(480), SITE(147988)); ({ const Value t233139[] = {({ const Value t233140 = G.TICK_206; invoke(t233140, NM(53), SITE(147989), nullptr, uint32_t(0)); })}; invoke(t233138, NM(397), SITE(147990), t233139, uint32_t(1)); }); });
Value bare6_94583 = ({ const Value t233142 = ({ const Value t233141 = get(self, NM(524), SITE(147991)); !truthy(t233141) ? t233141 : Value(!equal(get(x_94575, NM(312), SITE(147992)), Value(true))); }); !truthy(t233142) ? t233142 : Value(!!truthy(get(get(x_94575, NM(1498), SITE(147993)), NM(3514), SITE(147994)))); });
Value i_94584 = ({ const Value t233144 = ({ const Value t233143[] = {get(st4_94577, NM(56), SITE(147995))}; call(G.bodyOf_89, undefined, t233143, uint32_t(1)); }); set(self, NM(930), t233144, SITE(147996)); t233144; }); Value A3_94585 = element(G.ART_1315, i_94584); Value p_94586 = ({ const Value t233145[] = {get(st4_94577, NM(56), SITE(147997))}; call(G.worn_1268, undefined, t233145, uint32_t(1)); }); Value id_94587 = ({ Value t233155 = ({ Value t233153 = ({ Value t233150 = ({ Value t233149 = add(({ Value t233147 = add(TX(633), i_94584); add(t233147, (truthy(({ Value t233146 = G.OUT2_1583; element(t233146, get(st4_94577, NM(56), SITE(147999))); })) ? add(TX(2489), get(st4_94577, NM(56), SITE(147998))) : TX(2))); }), TX(115)); add(t233149, ({ const Value t233148 = get(p_94586, NM(115), SITE(148000)); truthy(t233148) ? t233148 : TX(2); })); }); add(t233150, get(p_94586, NM(128), SITE(148001))); }); add(t233153, ({ const Value t233152 = ({ const Value t233151 = get(p_94586, NM(13), SITE(148002)); truthy(t233151) ? t233151 : get(p_94586, NM(497), SITE(148003)); }); truthy(t233152) ? t233152 : TX(2); })); }); add(t233155, (truthy(({ const Value t233154 = get(A3_94585, NM(1092), SITE(148004)); !truthy(t233154) ? t233154 : get(st4_94577, NM(92), SITE(148005)); })) ? TX(1390) : TX(2))); }); Value len2_94588 = lengthOf(A3_94585, SITE(148006));
(void)({ const Value t233156 = id_94587; set(self, NM(193), t233156, SITE(148007)); t233156; });
(void)({ const Value t233157 = get(st4_94577, NM(77), SITE(148008)); set(self, NM(3506), t233157, SITE(148009)); t233157; });
double dpr2_94589 = ({ Value t233160 = get(get(self, NM(480), SITE(148010)), NM(3), SITE(148011)); Jmin(num(t233160), ({ Value t233159 = get(get(x_94575, NM(1498), SITE(148012)), NM(27), SITE(148013)); (num(t233159) / Jmax(1.0, num(({ const Value t233158 = get(get(x_94575, NM(1498), SITE(148014)), NM(3515), SITE(148015)); truthy(t233158) ? t233158 : get(box10_94576, NM(4), SITE(148016)); })))); })); });
(void)({ const Value t233161 = null; set(self, NM(168), t233161, SITE(148017)); t233161; });
(void)({ const Value t233164 = (less(get(self, NM(135), SITE(148021)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_94578, NM(470), SITE(148018))))) : ({ const Value t233162[] = {({ Value t233163 = get(self, NM(380), SITE(148019)); add(t233163, Value((num((truthy(get(q2_94578, NM(470), SITE(148020))) ? dt_94581 : Value((-num(dt_94581))))) / 0.6))); })}; call(G.clamp20_4297, undefined, t233162, uint32_t(1)); })); set(self, NM(380), t233164, SITE(148022)); t233164; });
Value near13_94590 = (truthy(get(q2_94578, NM(1343), SITE(148024))) ? Value(0.0) : ({ const Value t233165 = get(q2_94578, NM(197), SITE(148023)); truthy(t233165) ? t233165 : Value(0.0); })); Value l0_94591 = (truthy(get(q2_94578, NM(1343), SITE(148026))) ? Value(0.0) : ({ const Value t233166 = get(q2_94578, NM(3516), SITE(148025)); truthy(t233166) ? t233166 : Value(0.0); })); Value e_94592 = ({ const Value t233167[] = {Value(((std::fabs(num(({ const Value t233168 = get(st4_94577, NM(167), SITE(148027)); truthy(t233168) ? t233168 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp20_4297, undefined, t233167, uint32_t(1)); });
(void)({ const Value t233169 = l0_94591; set(get(get(self, NM(1385), SITE(148028)), NM(321), SITE(148029)), NM(88), t233169, SITE(148030)); t233169; });
Value r_94593 = ({ const Value t233170 = get(self, NM(1385), SITE(148031)); ({ const Value t233171[] = {x_94575, box10_94576, ({ Obj* t233172 = object(18); copyInto(t233172, st4_94577); copyInto(t233172, (truthy(l0_94591) ? made(SHAPE(1183), {Value(({ double t233174 = (num(l0_94591) * (1.0 - ({ double t233173 = ((0.15 * num(e_94592)) * num(e_94592)); (t233173 * (3.0 - (2.0 * num(e_94592)))); }))); (t233174 * (1.0 + (0.28 * num(near13_94590)))); }))}) : Value(object()))); t233172->put(NM(2591), Value(dpr2_94589)); t233172->put(NM(276), bare6_94583); t233172->put(NM(790), Value(1.0)); t233172->put(NM(197), near13_94590); t233172->put(NM(805), ((equal(get(q2_94578, NM(1343), SITE(148033)), Value(2.0)) && !truthy(({ Value t233178; t233178 = ({ const Value t233179 = element(G.ENDS_3971, i_94584); if (t233179.none()) goto L233177; get(t233179, NM(1451), SITE(148034)); }); L233177: t233178; }))) ? TX(2395) : ({ const Value t233176 = ({ Value t233175 = G.EYE4_4298; element(t233175, get(q2_94578, NM(1343), SITE(148032))); }); truthy(t233176) ? t233176 : TX(311); }))); t233172->put(NM(538), ({ Value t233183 = ({ const Value t233180[] = {i_94584}; call(G.seat2_4162, undefined, t233180, uint32_t(1)); }); add(t233183, Value((equal(get(q2_94578, NM(1343), SITE(148035)), Value(2.0)) ? (num(({ const Value t233181[] = {i_94584, box10_94576, ({ const Value t233182[] = {box10_94576}; call(G.scaleOf_4299, undefined, t233182, uint32_t(1)); })}; call(G.aside4_4157, undefined, t233181, uint32_t(3)); })) / 100.0) : 0.0))); })); t233172->put(NM(428), ({ const Value t233184[] = {Value((num(get(A3_94585, NM(40), SITE(148036))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp20_4297, undefined, t233184, uint32_t(3)); })); t233172->put(NM(3322), ({ const Value t233185[] = {i_94584}; call(G.lensOf_4188, undefined, t233185, uint32_t(1)); })); t233172->put(NM(58), len2_94588); t233172->put(NM(1440), get(q2_94578, NM(1440), SITE(148037))); t233172->put(NM(3343), get(q2_94578, NM(3343), SITE(148038))); t233172->put(NM(3321), ({ const Value t233190 = (truthy(get(q2_94578, NM(299), SITE(148041))) ? ({ const Value t233186 = self; ({ const Value t233187[] = {i_94584, box10_94576, q2_94578}; invoke(t233186, NM(299), SITE(148039), t233187, uint32_t(3)); }); }) : ({ const Value t233188 = self; ({ const Value t233189[] = {i_94584, box10_94576, q2_94578}; invoke(t233188, NM(422), SITE(148040), t233189, uint32_t(3)); }); })); set(self, NM(274), t233190, SITE(148042)); t233190; })); t233172->put(NM(533), Value(({ double t233197 = Jmax(0.0, ((num(len2_94588) / 2.0) - 2.2)); (t233197 + ({ double t233196 = (truthy(get(q2_94578, NM(299), SITE(148043))) ? 15.0 : 10.5); (t233196 * num(({ const Value t233195 = ({ Value t233192; t233192 = ({ const Value t233194 = ({ const Value t233193 = get(st4_94577, NM(92), SITE(148044)); if (t233193.none()) goto L233191; get(t233193, NM(1773), SITE(148045)); }); if (t233194.none()) goto L233191; get(t233194, NM(524), SITE(148046)); }); L233191: t233192; }); truthy(t233195) ? t233195 : Value(0.0); }))); })); }))); t233172->put(NM(645), Value(({ double t233203 = (truthy(get(q2_94578, NM(299), SITE(148047))) ? 3.4 : 3.0); (t233203 * num(({ const Value t233202 = ({ Value t233199; t233199 = ({ const Value t233201 = ({ const Value t233200 = get(st4_94577, NM(92), SITE(148048)); if (t233200.none()) goto L233198; get(t233200, NM(1773), SITE(148049)); }); if (t233201.none()) goto L233198; get(t233201, NM(524), SITE(148050)); }); L233198: t233199; }); truthy(t233202) ? t233202 : Value(0.0); }))); }))); t233172->put(NM(609), (less(get(self, NM(135), SITE(148053)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(135), SITE(148052)), Value(0.0), 2) ? Value(0.001) : get(self, NM(135), SITE(148051))))); t233172->put(NM(930), made(SHAPE(2225), {get(q2_94578, NM(1440), SITE(148054)), Value(less(({ const Value t233207 = ({ Value t233205; t233205 = ({ const Value t233206 = get(st4_94577, NM(92), SITE(148055)); if (t233206.none()) goto L233204; get(t233206, NM(1756), SITE(148056)); }); L233204: t233205; }); !t233207.none() ? t233207 : Value(2.0); }), Value(1.0), 1)), id_94587, i_94584, made(SHAPE(2226), {i_94584, Value(!!truthy(get(st4_94577, NM(92), SITE(148057)))), get(st4_94577, NM(56), SITE(148058)), ({ Obj* t233208 = object(1); copyInto(t233208, p_94586); Value{t233208}; }), Value(true)}), Value(!!truthy(get(st4_94577, NM(1448), SITE(148059)))), ({ const Value t233209 = get(q2_94578, NM(204), SITE(148060)); truthy(t233209) ? t233209 : Value(0.0); }), ({ const Value t233213 = ({ Value t233211; t233211 = ({ const Value t233212 = get(st4_94577, NM(258), SITE(148061)); if (t233212.none()) goto L233210; get(t233212, NM(535), SITE(148062)); }); L233210: t233211; }); truthy(t233213) ? t233213 : Value(0.0); }), ({ Value t233215; t233215 = ({ const Value t233216 = get(st4_94577, NM(258), SITE(148063)); if (t233216.none()) goto L233214; get(t233216, NM(533), SITE(148064)); }); L233214: t233215; }), get(st4_94577, NM(835), SITE(148065)), get(q2_94578, NM(2217), SITE(148066))})); Value{t233172}; })}; invoke(t233170, NM(307), SITE(148067), t233171, uint32_t(3)); }); });
(void)({ const bool t233217 = !!truthy(r_94593); set(self, NM(2016), Value(t233217), SITE(148068)); t233217; });
if (truthy(get(self, NM(2075), SITE(148069)))) {
(void)({ const bool t233218 = true; set(self, NM(3505), Value(t233218), SITE(148070)); t233218; });
}
if (truthy(bare6_94583)) {
(void)({ const Value t233219 = self; ({ const Value t233220[] = {get(x_94575, NM(1498), SITE(148071)), box10_94576}; invoke(t233219, NM(635), SITE(148072), t233220, uint32_t(2)); }); });
}
if ((!truthy(r_94593) || (less(get(self, NM(135), SITE(148073)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1385), SITE(148074)), NM(979), SITE(148075)), NM(846), SITE(148076)))))) {
return null;
}
double cool_94594 = ({ Value t233221 = get(t_94579, NM(119), SITE(148077)); f24(t233221, get(st4_94577, NM(77), SITE(148078))); }); double kin3_94595 = ({ Value t233222 = get(t_94579, NM(119), SITE(148079)); f25(t233222, get(st4_94577, NM(77), SITE(148080))); }); Value soon2_94596 = ({ const bool t233227 = (kin3_94595 > 0.0); t233227 ? Value(t233227) : ({ const Value t233225 = ({ const Value t233223 = get(t_94579, NM(119), SITE(148081)); ({ const Value t233224[] = {Value((num(get(st4_94577, NM(77), SITE(148082))) - 60.0)), add(get(st4_94577, NM(77), SITE(148083)), Value(420.0)), TX(47)}; invoke(t233223, NM(74), SITE(148084), t233224, uint32_t(3)); }); }); ({ const Value t233226[] = {Value(function(w16147, "", 1, {st4_94577}, 2))}; invoke(t233225, NM(55), SITE(148085), t233226, uint32_t(1)); }); }); }); Value lampLit_94597 = ({ const Value t233229 = self; Value t233228 = get(t233229, NM(3517), SITE(148086)); if (!truthy(t233228)) { t233228 = made(SHAPE(1565), {Value(function(w16148, "paint", 1, {}, 2))}); set(t233229, NM(3517), t233228, SITE(148087)); } t233228; }); Value tone3_94598 = Value(function(w16150, "tone3", 1, {r_94593, Value(kin3_94595)}, 2));
(void)({ const double t233230 = 1.0; set(lampLit_94597, NM(203), Value(t233230), SITE(148088)); t233230; });
(void)({ const double t233231 = cool_94594; set(lampLit_94597, NM(2111), Value(t233231), SITE(148089)); t233231; });
if (less(get(self, NM(135), SITE(148090)), Value(1.0), 3)) {
(void)({ Value t233238 = made(SHAPE(2227), {x_94575, G.css2_1628, G.mixc2_1629, box10_94576, get(r_94593, NM(271), SITE(148091)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f1968(t233238, (({ Value t233237 = ({ const Value t233234 = ({ const Value t233233 = self; Value t233232 = get(t233233, NM(805), SITE(148092)); if (!truthy(t233232)) { t233232 = construct(G.Eye_1672, nullptr, uint32_t(0)); set(t233233, NM(805), t233232, SITE(148093)); } t233232; }); ({ const Value t233235[] = {Value(kin3_94595), get(st4_94577, NM(77), SITE(148094)), get(t_94579, NM(123), SITE(148095))}; invoke(t233234, NM(397), SITE(148096), t233235, uint32_t(3)); }); }); (num(t233237) * num(({ const Value t233236 = get(get(r_94593, NM(271), SITE(148097)), NM(263), SITE(148098)); truthy(t233236) ? t233236 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t233240 = equal(get(q2_94578, NM(1343), SITE(148099)), Value(1.0)); !t233240 ? Value(t233240) : ({ const Value t233239[] = {i_94584}; call(G.lensOf_4188, undefined, t233239, uint32_t(1)); }); }))) {
{
Value O2_94608 = get(get(self, NM(1385), SITE(148100)), NM(979), SITE(148101)); Value v_94609 = ({ const Value t233241 = get(st4_94577, NM(167), SITE(148102)); truthy(t233241) ? t233241 : Value(0.0); }); Value h4_94610 = ({ const Value t233242 = get(p_94586, NM(128), SITE(148103)); ({ const Value t233243[] = {TX(1341), TX(2)}; invoke(t233242, NM(1537), SITE(148104), t233243, uint32_t(2)); }); }); Value body3_94611 = ({ const Value t233244 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t233245[] = {Value(function(w16152, "", 1, {h4_94610}, 2))}; invoke(t233244, NM(16), SITE(148105), t233245, uint32_t(1)); }); });
(void)f4694(x_94575, box10_94576, made(SHAPE(2228), {i_94584, get(r_94593, NM(181), SITE(148106)), get(r_94593, NM(607), SITE(148107)), get(st4_94577, NM(77), SITE(148108)), v_94609, body3_94611, tone3_94598, Value(({ double t233247 = (({ double t233246 = (((truthy(get(get(self, NM(1385), SITE(148109)), NM(12), SITE(148110))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t233246 * num(get(O2_94608, NM(544), SITE(148111)))); }) / 0.0048); (t233247 / Jmax(90.0, (num(v_94609) * num(v_94609)))); })), (less(get(self, NM(135), SITE(148113)), Value(1.0), 3) ? Value(1.0) : get(self, NM(135), SITE(148112)))}));
}
}
if (truthy(({ const bool t233251 = equal(get(q2_94578, NM(1343), SITE(148114)), Value(2.0)); !t233251 ? Value(t233251) : ({ Value t233249; t233249 = ({ const Value t233250 = element(G.ENDS_3971, i_94584); if (t233250.none()) goto L233248; get(t233250, NM(1451), SITE(148115)); }); L233248: t233249; }); }))) {
{
Value O2_94613 = get(get(self, NM(1385), SITE(148116)), NM(979), SITE(148117)); double v_94614 = std::fabs(num(({ const Value t233252 = get(st4_94577, NM(167), SITE(148118)); truthy(t233252) ? t233252 : Value(0.0); }))); Value k_94615 = ({ const Value t233253[] = {box10_94576}; call(G.scaleOf_4299, undefined, t233253, uint32_t(1)); }); Value H6_94616 = get(r_94593, NM(120), SITE(148119)); Value open11_94617 = ({ const Value t233255 = ({ const Value t233254 = get(element(G.ENDS_3971, i_94584), NM(637), SITE(148120)); truthy(t233254) ? t233254 : get(get(element(G.ENDS_3971, i_94584), NM(1451), SITE(148121)), NM(371), SITE(148122)); }); truthy(t233255) ? t233255 : get(A3_94585, NM(371), SITE(148123)); }); Value J4_94618 = get(get(self, NM(1385), SITE(148124)), NM(2888), SITE(148125)); Value T4_94619 = ({ Value t233257; t233257 = ({ const Value t233258 = J4_94618; if (t233258.none()) goto L233256; get(t233258, NM(1451), SITE(148126)); }); L233256: t233257; }); Value w_94620 = get(q2_94578, NM(1440), SITE(148127)); Value cx_94621 = ({ Value t233259 = get(box10_94576, NM(7), SITE(148128)); add(t233259, Value((num(get(box10_94576, NM(4), SITE(148129))) / 2.0))); }); double ax2_94622 = (num(cx_94621) - (num(({ const Value t233260[] = {i_94584, box10_94576, k_94615}; call(G.aside4_4157, undefined, t233260, uint32_t(3)); })) * num(k_94615))); Value cy_94623 = ({ Value t233261 = get(box10_94576, NM(8), SITE(148130)); add(t233261, get(r_94593, NM(607), SITE(148131))); }); double m3_94624 = (truthy(get(get(self, NM(1385), SITE(148132)), NM(12), SITE(148133))) ? (-1.0) : 1.0); Value hit2_94625 = (truthy(({ const Value t233262 = T4_94619; !truthy(t233262) ? t233262 : Value(equal(get(w_94620, NM(56), SITE(148134)), TX(2633))); })) ? made(SHAPE(2229), {k_94615, Value(ax2_94622), cy_94623}) : null); Value side7_94626 = ({ const Value t233264 = ({ Value t233263 = made(SHAPE(655), {Value((-1.0)), Value(1.0)}); element(t233263, get(get(element(G.ENDS_3971, i_94584), NM(1451), SITE(148135)), NM(84), SITE(148136))); }); truthy(t233264) ? t233264 : Value(0.0); });
(void)({ const Value t233265 = x_94575; invoke(t233265, NM(31), SITE(148137), nullptr, uint32_t(0)); });
if (truthy(T4_94619)) {
{
double f3_94627 = (70.0 * num(k_94615)); double dx_94628 = ((m3_94624 * num(get(T4_94619, NM(7), SITE(148138)))) * f3_94627); double dy_94629 = ({ double t233268 = ((-num(get(T4_94619, NM(8), SITE(148139)))) * f3_94627); (t233268 + ({ double t233267 = Jpow(num(({ const Value t233266 = get(J4_94618, NM(928), SITE(148140)); truthy(t233266) ? t233266 : Value(0.0); })), 2.0); (t233267 * num(get(box10_94576, NM(182), SITE(148141)))); })); }); double z_94630 = ({ double t233270 = (1.0 / (1.0 - num(({ const Value t233269[] = {Value((num(get(T4_94619, NM(197), SITE(148142))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp20_4297, undefined, t233269, uint32_t(3)); })))); Jmax(t233270, (1.0 + ((2.0 * std::fabs(dx_94628)) / num(get(box10_94576, NM(4), SITE(148143)))))); });
(void)({ const Value t233271 = x_94575; invoke(t233271, NM(159), SITE(148144), nullptr, uint32_t(0)); });
(void)({ const Value t233272 = x_94575; ({ const Value t233273[] = {get(box10_94576, NM(7), SITE(148145)), get(box10_94576, NM(8), SITE(148146)), get(box10_94576, NM(4), SITE(148147)), get(box10_94576, NM(182), SITE(148148))}; invoke(t233272, NM(214), SITE(148149), t233273, uint32_t(4)); }); });
(void)({ const Value t233274 = x_94575; invoke(t233274, NM(290), SITE(148150), nullptr, uint32_t(0)); });
(void)({ const Value t233275 = x_94575; ({ const Value t233276[] = {add(cx_94621, Value(dx_94628)), add(cy_94623, Value(dy_94629))}; invoke(t233275, NM(180), SITE(148151), t233276, uint32_t(2)); }); });
(void)({ const Value t233277 = x_94575; ({ const Value t233278[] = {Value(z_94630), Value(z_94630)}; invoke(t233277, NM(155), SITE(148152), t233278, uint32_t(2)); }); });
(void)({ const Value t233279 = x_94575; ({ const Value t233280[] = {Value((-num(cx_94621))), Value((-num(cy_94623)))}; invoke(t233279, NM(180), SITE(148153), t233280, uint32_t(2)); }); });
if (!truthy(get(J4_94618, NM(928), SITE(148154)))) {
{
(void)({ const Value t233281 = TX(5491); set(x_94575, NM(25), t233281, SITE(148155)); t233281; });
(void)({ const Value t233282 = x_94575; ({ const Value t233283[] = {get(box10_94576, NM(7), SITE(148156)), Value((num(({ Value t233284 = get(box10_94576, NM(8), SITE(148157)); add(t233284, get(box10_94576, NM(182), SITE(148158))); })) - 1.0)), get(box10_94576, NM(4), SITE(148159)), get(box10_94576, NM(182), SITE(148160))}; invoke(t233282, NM(44), SITE(148161), t233283, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t233286 = ({ const Value t233285 = hit2_94625; !truthy(t233285) ? t233285 : Value(!truthy(get(element(G.ENDS_3971, i_94584), NM(637), SITE(148162)))); }); !truthy(t233286) ? t233286 : get(get(element(G.ENDS_3971, i_94584), NM(1451), SITE(148163)), NM(2215), SITE(148164)); }))) {
(void)({ const Value t233287[] = {x_94575, w_94620, ({ Obj* t233288 = object(3); copyInto(t233288, hit2_94625); t233288->put(NM(553), Value(((-num(side7_94626)) * 24.0))); t233288->put(NM(271), get(r_94593, NM(271), SITE(148165))); Value{t233288}; })}; call(G.sheet7_6734, undefined, t233287, uint32_t(3)); });
}
}
}
if ((!truthy(open11_94617) && less(get(self, NM(135), SITE(148166)), Value(1.0), 3))) {
(void)({ const Value t233289 = get(self, NM(266), SITE(148167)); ({ const Value t233290[] = {x_94575, box10_94576, made(SHAPE(2230), {k_94615, Value((ax2_94622 - num(get(box10_94576, NM(7), SITE(148168))))), get(r_94593, NM(607), SITE(148169)), dt_94581, Value(v_94614), Value((truthy(({ const Value t233294 = get(H6_94616, NM(453), SITE(148172)); truthy(t233294) ? t233294 : get(H6_94616, NM(249), SITE(148173)); })) ? 0.0 : ({ Value t233293 = ({ const Value t233291 = get(H6_94616, NM(103), SITE(148170)); truthy(t233291) ? t233291 : Value(0.0); }); (num(t233293) * (1.0 - num(({ const Value t233292 = get(H6_94616, NM(889), SITE(148171)); truthy(t233292) ? t233292 : Value(0.0); })))); }))), Value((truthy(({ const Value t233298 = get(H6_94616, NM(453), SITE(148176)); truthy(t233298) ? t233298 : get(H6_94616, NM(249), SITE(148177)); })) ? 0.0 : ({ Value t233297 = ({ const Value t233295 = get(H6_94616, NM(103), SITE(148174)); truthy(t233295) ? t233295 : Value(0.0); }); (num(t233297) * num(({ const Value t233296 = get(H6_94616, NM(889), SITE(148175)); truthy(t233296) ? t233296 : Value(0.0); }))); }))), get(get(element(G.ENDS_3971, i_94584), NM(1451), SITE(148178)), NM(84), SITE(148179)), get(r_94593, NM(271), SITE(148180)), get(get(r_94593, NM(271), SITE(148181)), NM(203), SITE(148182))})}; invoke(t233289, NM(307), SITE(148183), t233290, uint32_t(3)); }); });
}
if (truthy(({ const Value t233299 = hit2_94625; !truthy(t233299) ? t233299 : Value(!truthy(open11_94617)); }))) {
(void)({ const Value t233300[] = {x_94575, w_94620, ({ Obj* t233301 = object(3); copyInto(t233301, hit2_94625); t233301->put(NM(203), get(get(r_94593, NM(271), SITE(148184)), NM(203), SITE(148185))); t233301->put(NM(84), ({ const Value t233302 = side7_94626; truthy(t233302) ? t233302 : Value((-1.0)); })); Value{t233301}; })}; call(G.pane8_6735, undefined, t233300, uint32_t(3)); });
}
(void)({ const Value t233303 = get(self, NM(1451), SITE(148186)); ({ const Value t233304[] = {x_94575, box10_94576, made(SHAPE(2231), {get(st4_94577, NM(56), SITE(148187)), Value(!truthy(get(q2_94578, NM(1972), SITE(148188)))), i_94584, get(q2_94578, NM(2211), SITE(148189)), ({ Value t233306; t233306 = ({ const Value t233308 = ({ const Value t233307 = get(q2_94578, NM(2211), SITE(148190)); if (t233307.none()) goto L233305; get(t233307, NM(2117), SITE(148191)); }); if (t233308.none()) goto L233305; get(t233308, NM(1846), SITE(148192)); }); L233305: t233306; }), get(q2_94578, NM(122), SITE(148193)), Value(Jmax(0.001, num(dt_94581))), p_94586, get(r_94593, NM(271), SITE(148194)), get(r_94593, NM(542), SITE(148195)), Value(kin3_94595), soon2_94596, lampLit_94597, ({ const Value t233309 = get(q2_94578, NM(204), SITE(148196)); truthy(t233309) ? t233309 : Value(0.0); }), get(st4_94577, NM(122), SITE(148197)), Value(dpr2_94589), ({ double t233316 = ({ double t233311 = (truthy(get(get(self, NM(1385), SITE(148198)), NM(12), SITE(148199))) ? (-1.0) : 1.0); (t233311 * num(({ const Value t233310[] = {Value(((((2.7 * 24.0) * num(get(O2_94613, NM(544), SITE(148200)))) / 0.0048) / Jmax(90.0, (v_94614 * v_94614)))), Value((-1.3)), Value(1.3)}; call(G.clamp20_4297, undefined, t233310, uint32_t(3)); }))); }); add(Value(t233316), ({ const Value t233315 = ({ Value t233313; t233313 = ({ const Value t233314 = T4_94619; if (t233314.none()) goto L233312; get(t233314, NM(363), SITE(148201)); }); L233312: t233313; }); truthy(t233315) ? t233315 : Value(0.0); })); }), get(r_94593, NM(607), SITE(148202)), get(self, NM(168), SITE(148203)), k_94615, (({ Value t233319 = get(box10_94576, NM(4), SITE(148205)); less(t233319, get(box10_94576, NM(182), SITE(148206)), 1); }) ? ({ const Value t233317 = G.Cab_4172; ({ const Value t233318[] = {i_94584, box10_94576, k_94615, q2_94578}; invoke(t233317, NM(3513), SITE(148204), t233318, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(135), SITE(148208)), Value(1.0), 3) ? Value(1.0) : get(self, NM(135), SITE(148207)))})}; invoke(t233303, NM(307), SITE(148209), t233304, uint32_t(3)); }); });
if (truthy(({ const Value t233320 = hit2_94625; !truthy(t233320) ? t233320 : Value(!truthy(open11_94617)); }))) {
{
Value C5_94631 = get(element(G.ENDS_3971, i_94584), NM(1451), SITE(148210));
(void)({ const Value t233321[] = {x_94575, w_94620, made(SHAPE(2232), {k_94615, Value((ax2_94622 + (num(get(get(C5_94631, NM(539), SITE(148211)), NM(7), SITE(148212))) * num(k_94615)))), Value(({ Value t233325 = ({ Value t233322 = get(box10_94576, NM(8), SITE(148213)); add(t233322, get(get(self, NM(1451), SITE(148214)), NM(607), SITE(148215))); }); (num(t233325) - (num(({ const Value t233323 = G.Cab_4172; ({ const Value t233324[] = {i_94584}; invoke(t233323, NM(3384), SITE(148216), t233324, uint32_t(1)); }); })) * num(k_94615))); })), get(r_94593, NM(271), SITE(148217))})}; call(G.bag_6736, undefined, t233321, uint32_t(3)); });
}
}
(void)({ const Value t233326 = x_94575; invoke(t233326, NM(38), SITE(148218), nullptr, uint32_t(0)); });
}
}
(void)({ const double t233327 = 1.0; set(self, NM(135), Value(t233327), SITE(148219)); t233327; });
if (truthy(({ const bool t233328 = less(get(self, NM(135), SITE(148220)), Value(1.0), 3); !t233328 ? Value(t233328) : want_94582; }))) {
{
(void)({ const Value t233330 = add(({ const Value t233329 = get(self, NM(151), SITE(148221)); truthy(t233329) ? t233329 : Value(0.0); }), dt_94581); set(self, NM(151), t233330, SITE(148222)); t233330; });
if (less(get(self, NM(151), SITE(148223)), Value(5.0), 1)) {
{
(void)({ const double t233331 = (-20.0); set(self, NM(151), Value(t233331), SITE(148224)); t233331; });
(void)({ Value t233333; t233333 = ({ const Value t233336 = get(({ const Value t233334[] = {({ const Value t233335 = get(t_94579, NM(88), SITE(148225)); truthy(t233335) ? t233335 : get(t_94579, NM(119), SITE(148226)); })}; call(G.liveOf_1740, undefined, t233334, uint32_t(1)); }), NM(1348), SITE(148227)); if (t233336.none()) goto L233332; invoke(t233336, NM(178), SITE(148228), nullptr, uint32_t(0)); }); L233332: t233333; });
}
}
}
} else {
(void)({ const double t233337 = 0.0; set(self, NM(151), Value(t233337), SITE(148229)); t233337; });
}
return r_94593;
}
// mood 141336
Value w16173(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94685 = c[0]; Value dt_94686 = c[1]; 
double u_94687 = Jmin(1.0, ({ Value t233509 = ({ const Value t233504 = get(t_94685, NM(1755), SITE(148417)); truthy(t233504) ? t233504 : Value(0.0); }); (num(t233509) / num(({ const Value t233508 = ({ Value t233506; t233506 = ({ const Value t233507 = get(self, NM(1433), SITE(148418)); if (t233507.none()) goto L233505; get(t233507, NM(1704), SITE(148419)); }); L233505: t233506; }); truthy(t233508) ? t233508 : Value(402.0); }))); })); double to_94688 = ((less(get(t_94685, NM(1756), SITE(148422)), Value(4.0), 3) || equal(get(t_94685, NM(1756), SITE(148423)), Value(3.0))) ? 0.95 : (equal(get(t_94685, NM(1756), SITE(148421)), Value(2.0)) ? (0.45 + (0.4 * u_94687)) : (equal(get(t_94685, NM(1756), SITE(148420)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t233516 = ({ Value t233515 = ({ const Value t233510 = get(self, NM(1104), SITE(148424)); !t233510.none() ? t233510 : Value(0.16); }); add(t233515, Value(({ double t233514 = (to_94688 - num(({ const Value t233511 = get(self, NM(1104), SITE(148425)); !t233511.none() ? t233511 : Value(0.16); }))); (t233514 * (1.0 - std::exp(({ double t233513 = (-num(dt_94686)); (t233513 * (less(Value(to_94688), ({ const Value t233512 = get(self, NM(1104), SITE(148426)); !t233512.none() ? t233512 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(1104), t233516, SITE(148427)); t233516; });
return get(self, NM(1104), SITE(148428));
}
// now 141965
Value w16229(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234462 = ({ const Value t234460 = get(G.D7_4338, NM(74), SITE(149326)); ({ const Value t234461[] = {Value(function(w16230, "", 1, {}, 2))}; invoke(t234460, NM(355), SITE(149327), t234461, uint32_t(1)); }); }); truthy(t234462) ? t234462 : element(get(G.D7_4338, NM(74), SITE(149328)), 0.0); });
}
// save 142405
Value w16290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3526), SITE(149895)), NM(3550), SITE(149896)), NM(2327), SITE(149897)), NM(2117), SITE(149898)))) {
(void)({ const Value t235011 = get(get(self, NM(3526), SITE(149899)), NM(1519), SITE(149900)); ({ const Value t235012[] = {add(TX(13947), get(self, NM(110), SITE(149901))), (truthy(get(get(get(get(self, NM(3526), SITE(149910)), NM(3550), SITE(149911)), NM(2327), SITE(149912)), NM(441), SITE(149913))) ? get(self, NM(122), SITE(149902)) : ({ Obj* t235013 = object(2); copyInto(t235013, get(self, NM(122), SITE(149903))); t235013->put(NM(441), ({ const Value t235016 = get(({ const Value t235014 = get(self, NM(3526), SITE(149904)); ({ const Value t235015[] = {get(self, NM(110), SITE(149905))}; invoke(t235014, NM(3573), SITE(149906), t235015, uint32_t(1)); }); }), NM(441), SITE(149907)); !t235016.none() ? t235016 : get(get(self, NM(122), SITE(149908)), NM(441), SITE(149909)); })); Value{t235013}; }))}; invoke(t235011, NM(179), SITE(149914), t235012, uint32_t(2)); }); });
} else {
(void)({ const Value t235017 = get(get(self, NM(3526), SITE(149915)), NM(1519), SITE(149916)); ({ const Value t235018[] = {add(TX(13947), get(self, NM(110), SITE(149917))), ({ Obj* t235019 = object(2); copyInto(t235019, ({ const Value t235020 = get(self, NM(3526), SITE(149918)); ({ const Value t235021[] = {get(self, NM(110), SITE(149919))}; invoke(t235020, NM(3573), SITE(149920), t235021, uint32_t(1)); }); })); t235019->put(NM(441), get(get(self, NM(122), SITE(149921)), NM(441), SITE(149922))); Value{t235019}; })}; invoke(t235017, NM(179), SITE(149923), t235018, uint32_t(2)); }); });
}
(void)({ const Value t235022 = get(self, NM(3526), SITE(149924)); invoke(t235022, NM(3552), SITE(149925), nullptr, uint32_t(0)); });
(void)({ const Value t235023 = self; invoke(t235023, NM(3551), SITE(149926), nullptr, uint32_t(0)); });
(void)({ const Value t235024[] = {get(self, NM(3574), SITE(149928))}; call(global(NM(1214), SITE(149927)), undefined, t235024, uint32_t(1)); });
(void)({ const Value t235026 = ({ const Value t235025[] = {Value(function(w16291, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(1030), SITE(149929)), undefined, t235025, uint32_t(2)); }); set(self, NM(3574), t235026, SITE(149930)); t235026; });
return undefined;
}
// at10 142508
Value w16302(const Call& c) { (void)c;     Value g_95133 = c[0]; Value d_95134 = c[1]; 
Value k_95135 = ({ const Value t235099 = g_95133; ({ const Value t235100[] = {Value(function(w16303, "", 1, {d_95134}, 2))}; invoke(t235099, NM(500), SITE(150002), t235100, uint32_t(1)); }); });
return (less(k_95135, Value(1.0), 0) ? null : Value((num(k_95135) - ({ double t235102 = (num(element(g_95133, k_95135)) - num(d_95134)); (t235102 / Jmax(0.000001, ({ Value t235101 = element(g_95133, k_95135); (num(t235101) - num(element(g_95133, (num(k_95135) - 1.0)))); }))); }))));
}
// function 143376
Value w16378(const Call& c) { (void)c;   const Value v3_95365 = c.fn->held_()[0];  Value o_95366 = c[0]; 
return Value(equal(element(o_95366, 0.0), v3_95365));
}
// function 143813
Value w16507(const Call& c) { Globals& G = *now_; (void)c;     Value e_95589 = c[0]; 
return Value((({ Value t237298 = ({ const Value t237295[] = {e_95589, TX(14025), TX(14026), TX(14029)}; call(G.at12_4391, undefined, t237295, uint32_t(4)); }); (num(t237298) * num(({ Value t237297 = ({ double t237296 = (0.5 * num(get(e_95589, NM(263), SITE(151807)))); add(Value(t237296), get(e_95589, NM(3664), SITE(151808))); }); add(t237297, Value((0.6 * num(get(e_95589, NM(326), SITE(151809)))))); }))); }) * 0.7));
}
// dry5 143928
Value w16615(const Call& c) { Globals& G = *now_; (void)c;     Value e_95699 = c[0]; 
return Value((1.0 - num(({ const Value t238078[] = {Value((num(get(e_95699, NM(103), SITE(152176))) * 4.0))}; call(G.lim3_4388, undefined, t238078, uint32_t(1)); }))));
}
// function 143962
Value w16638(const Call& c) { (void)c;     Value e_95723 = c[0]; 
return Value(1.0);
}
// function 144087
Value w16712(const Call& c) { (void)c;     Value e_95802 = c[0]; 
return Value((({ Value t238613 = ({ Value t238609 = get(e_95802, NM(326), SITE(152444)); add(t238609, Value((0.5 * num(get(e_95802, NM(3663), SITE(152445)))))); }); (num(t238613) * num(({ Value t238612 = ({ const Value t238610 = e_95802; ({ const Value t238611[] = {TX(88), TX(1903)}; invoke(t238610, NM(53), SITE(152446), t238611, uint32_t(2)); }); }); add(t238612, Value((0.5 * double(equal(get(e_95802, NM(376), SITE(152447)), TX(14029)))))); }))); }) * 0.55));
}
// function 144121
Value w16743(const Call& c) { (void)c;     Value e_95833 = c[0]; 
return Value(({ double t238810 = ({ Value t238807 = ({ const Value t238804 = e_95833; ({ const Value t238805[] = {TX(1854), TX(3334), TX(1761)}; invoke(t238804, NM(53), SITE(152561), t238805, uint32_t(3)); }); }); (num(t238807) * num(({ Value t238806 = get(e_95833, NM(326), SITE(152562)); add(t238806, Value((0.6 * num(get(e_95833, NM(3664), SITE(152563)))))); }))); }); (t238810 * num(({ const Value t238808 = e_95833; ({ const Value t238809[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t238808, NM(395), SITE(152564), t238809, uint32_t(3)); }); }))); }));
}
// sees 144241
Value w16795(const Call& c) { (void)c;   const Value S37_95901 = c.fn->held_()[0];  Value what_95904 = c[0]; Value r_95905 = c[1]; 
return ({ const Value t239311 = S37_95901; ({ const Value t239312[] = {what_95904, r_95905}; invoke(t239311, NM(3676), SITE(152882), t239312, uint32_t(2)); }); });
}
// function 145345
Value w16929(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_96411 = c.fn->held_()[0];   
(void)({ const bool t241185 = true; set(b_96411, NM(2132), Value(t241185), SITE(154664)); t241185; });
(void)({ const Value t241186 = self; ({ const Value t241187[] = {b_96411, Value(0.5)}; invoke(t241186, NM(3718), SITE(154665), t241187, uint32_t(2)); }); });
return undefined;
}
// function 146363
Value w17057(const Call& c) { (void)c;     Value a2_96903 = c[0]; Value b_96904 = c[1]; 
return Value(({ Value t242737 = element(b_96904, 1.0); (num(t242737) - num(element(a2_96903, 1.0))); }));
}
// function 146679
Value w17130(const Call& c) { (void)c;   const Value d_97083 = c.fn->held_()[0]; const Value ax2_97082 = c.fn->held_()[1];  Value __97084 = c[0]; Value n3_97085 = c[1]; 
return Value((equal(d_97083, Value(2.0)) || (equal(d_97083, Value(1.0)) ? equal(n3_97085, Value((num(lengthOf(ax2_97082, SITE(156489))) - 1.0))) : less(n3_97085, Value(Jmax(1.0, (num(lengthOf(ax2_97082, SITE(156490))) - 1.0))), 0))));
}
// function 147236
Value w17166(const Call& c) { (void)c;     Value q2_97337 = c[0]; 
return Value((({ Value t244041 = element(q2_97337, 1.0); !equal(t244041, ({ 0.0; undefined; })); }) && less(element(q2_97337, 0.0), Value(300.0), 1)));
}
// constructor 148703
Value w17323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_98242 = c[0]; 
(void)({ const Value t246292 = world_98242; set(self, NM(4), t246292, SITE(159103)); t246292; });
(void)({ const double t246293 = 0.0; set(self, NM(854), Value(t246293), SITE(159104)); t246293; });
(void)({ const double t246294 = 0.0; set(self, NM(88), Value(t246294), SITE(159105)); t246294; });
(void)({ const double t246295 = 0.0; set(self, NM(853), Value(t246295), SITE(159106)); t246295; });
(void)({ const double t246296 = 0.0; set(self, NM(606), Value(t246296), SITE(159107)); t246296; });
(void)({ const double t246297 = 0.0; set(self, NM(1288), Value(t246297), SITE(159108)); t246297; });
(void)({ const Value t246298 = construct(G.Aside_1028, nullptr, uint32_t(0)); set(self, NM(2233), t246298, SITE(159109)); t246298; });
(void)({ const bool t246299 = false; set(self, NM(431), Value(t246299), SITE(159110)); t246299; });
(void)({ const bool t246300 = false; set(self, NM(1186), Value(t246300), SITE(159111)); t246300; });
(void)({ const bool t246301 = false; set(self, NM(363), Value(t246301), SITE(159112)); t246301; });
(void)({ const bool t246302 = false; set(self, NM(1200), Value(t246302), SITE(159113)); t246302; });
(void)({ const bool t246303 = false; set(self, NM(2870), Value(t246303), SITE(159114)); t246303; });
(void)({ const Value t246304 = null; set(self, NM(494), t246304, SITE(159115)); t246304; });
(void)({ const double t246305 = 0.0; set(self, NM(122), Value(t246305), SITE(159116)); t246305; });
(void)({ const Value t246306 = null; set(self, NM(1271), t246306, SITE(159117)); t246306; });
(void)({ const Value t246307 = made(SHAPE(2398), {TX(203), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(441), t246307, SITE(159118)); t246307; });
return self;
}
// step 149058
Value w17344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246734 = c[0]; needObject(t246734); Value v_98364 = get(t246734, NM(167), SITE(159542)); Value dt_98365 = get(t246734, NM(2413), SITE(159543)); Value red_98366 = get(t246734, NM(1097), SITE(159544)); Value t246735 = get(t246734, NM(1866), SITE(159545)); if (t246735.undef()) t246735 = Value(0.0); Value gas_98367 = t246735; Value t246736 = get(t246734, NM(188), SITE(159546)); if (t246736.undef()) t246736 = Value(0.0); Value foot8_98368 = t246736; Value t246737 = get(t246734, NM(2381), SITE(159547)); if (t246737.undef()) t246737 = Value(0.0); Value cruise_98369 = t246737; Value t246738 = get(t246734, NM(82), SITE(159548)); if (t246738.undef()) t246738 = Value(0.0); Value box10_98370 = t246738; Value t246739 = get(t246734, NM(35), SITE(159549)); if (t246739.undef()) t246739 = Value(1.0); Value gear_98371 = t246739; Value t246740 = get(t246734, NM(0), SITE(159550)); if (t246740.undef()) t246740 = Value(2000.0); Value rpm_98372 = t246740; Value t246741 = get(t246734, NM(1864), SITE(159551)); if (t246741.undef()) t246741 = Value(800.0); Value idle5_98373 = t246741; Value t246742 = get(t246734, NM(1845), SITE(159552)); if (t246742.undef()) t246742 = Value(6000.0); Value redline_98374 = t246742; Value t246743 = get(t246734, NM(2387), SITE(159553)); if (t246743.undef()) t246743 = Value(0.0); Value shifting_98375 = t246743; 
if (!less(dt_98365, Value(0.0), 1)) {
return (truthy(get(self, NM(101), SITE(159555))) ? get(self, NM(924), SITE(159554)) : null);
}
(void)({ const Value t246744 = self; const Value t246746 = get(t246744, NM(856), SITE(159556)); const Value t246747 = add(t246746, dt_98365); set(t246744, NM(856), t246747, SITE(159557)); t246747; });
(void)({ const Value t246748 = self; const Value t246750 = get(t246748, NM(122), SITE(159558)); const Value t246751 = add(t246750, dt_98365); set(t246748, NM(122), t246751, SITE(159559)); t246751; });
if (equal(get(self, NM(1200), SITE(159560)), null)) {
(void)({ const Value t246752 = v_98364; set(self, NM(1200), t246752, SITE(159561)); t246752; });
}
if (less(get(self, NM(856), SITE(159562)), Value(0.2), 1)) {
{
(void)({ const Value t246753 = self; const Value t246755 = get(t246753, NM(2437), SITE(159563)); const Value t246756 = add(t246755, Value((({ Value t246759 = ({ const Value t246757[] = {Value(({ double t246758 = (num(get(self, NM(1200), SITE(159564))) - num(v_98364)); (t246758 / num(get(self, NM(856), SITE(159565)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp24_4511, undefined, t246757, uint32_t(3)); }); (num(t246759) - num(get(self, NM(2437), SITE(159566)))); }) * 0.6))); set(t246753, NM(2437), t246756, SITE(159567)); t246756; });
(void)({ const Value t246760 = v_98364; set(self, NM(1200), t246760, SITE(159568)); t246760; });
(void)({ const double t246761 = 0.0; set(self, NM(856), Value(t246761), SITE(159569)); t246761; });
}
}
if (((((!truthy(red_98366) || less(gas_98367, Value(0.05), 1)) || less(cruise_98369, Value(0.0), 1)) || less(v_98364, Value((-0.2)), 0)) || (less(foot8_98368, Value(0.05), 1) && !truthy(get(self, NM(101), SITE(159570)))))) {
{
(void)({ const bool t246762 = false; set(self, NM(101), Value(t246762), SITE(159571)); t246762; });
(void)({ const double t246763 = 0.0; set(self, NM(96), Value(t246763), SITE(159572)); t246763; });
return null;
}
}
double dv2_98376 = Jmax(0.0, (num(v_98364) - num(get(red_98366, NM(167), SITE(159573))))); double need3_98377 = ((dv2_98376 * dv2_98376) / (2.0 * Jmax(0.4, num(get(red_98366, NM(217), SITE(159574))))));
if (!truthy(get(self, NM(101), SITE(159575)))) {
{
if (((((need3_98377 < 1.0) || (need3_98377 > 5.0)) || less(get(red_98366, NM(217), SITE(159576)), Value(1.0), 0)) || less(v_98364, Value(1.0), 0))) {
return null;
}
(void)({ const bool t246764 = true; set(self, NM(101), Value(t246764), SITE(159577)); t246764; });
(void)({ const double t246765 = 0.0; set(self, NM(96), Value(t246765), SITE(159578)); t246765; });
}
}
if (less(v_98364, Value(0.15), 0)) {
(void)({ const double t246766 = 0.35; set(self, NM(96), Value(t246766), SITE(159579)); t246766; });
} else {
{
double want_98379 = Jmin(4.5, ((less(get(red_98366, NM(217), SITE(159580)), Value(1.5), 0) && less(v_98364, Value(2.0), 0)) ? 1.6 : need3_98377));
(void)({ const Value t246770 = ({ const Value t246767[] = {({ Value t246769 = get(self, NM(96), SITE(159581)); add(t246769, Value((num(({ const Value t246768[] = {Value(((want_98379 - num(get(self, NM(2437), SITE(159582)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp24_4511, undefined, t246768, uint32_t(3)); })) * num(dt_98365)))); }), Value(0.0), Value(0.7)}; call(G.clamp24_4511, undefined, t246767, uint32_t(3)); }); set(self, NM(96), t246770, SITE(159583)); t246770; });
}
}
Value act5_98378 = Value(array());
if (truthy(({ const Value t246775 = ({ const Value t246773 = ({ const Value t246772 = ({ const Value t246771 = box10_98370; !truthy(t246771) ? t246771 : Value(less(gear_98371, Value(1.0), 1)); }); !truthy(t246772) ? t246772 : Value(!truthy(shifting_98375)); }); !truthy(t246773) ? t246773 : Value(less(get(self, NM(122), SITE(159584)), Value(0.45), 1)); }); !truthy(t246775) ? t246775 : Value(less(rpm_98372, Value(({ double t246774 = (num(idle5_98373) * 1.7); Jmax(t246774, (num(redline_98374) * 0.24)); })), 0)); }))) {
{
(void)({ const double t246776 = 0.0; set(self, NM(122), Value(t246776), SITE(159585)); t246776; });
(void)({ const Value t246777 = act5_98378; ({ const Value t246778[] = {TX(2724)}; invoke(t246777, NM(2), SITE(159586), t246778, uint32_t(1)); }); });
}
}
return ({ const Value t246779 = made(SHAPE(2402), {get(self, NM(96), SITE(159587)), Value(0.0), Value(true), act5_98378}); set(self, NM(924), t246779, SITE(159588)); t246779; });
}
// out 149596
Value w17400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t247378 = ({ Value t247376; t247376 = ({ const Value t247377 = get(self, NM(873), SITE(160300)); if (t247377.none()) goto L247375; get(t247377, NM(1735), SITE(160301)); }); L247375: t247376; }); truthy(t247378) ? t247378 : null; });
}
// function 149781
Value w17412(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_98597 = c[0]; 
return ({ const Value t247757 = get(get(self, NM(3526), SITE(160763)), NM(1519), SITE(160764)); ({ const Value t247758[] = {TX(14111), h4_98597}; invoke(t247757, NM(179), SITE(160765), t247758, uint32_t(2)); }); });
}
// know 151540
Value w17558(const Call& c) { (void)c;     Value x_99125 = c[0]; 
return Value(!!truthy(get(get(x_99125, NM(181), SITE(162456)), NM(2001), SITE(162457))));
}
// then 151947
Value w17680(const Call& c) { (void)c;     Value x_99231 = c[0]; Value k_99232 = c[1]; 
return (equal(k_99232, TX(13980)) ? listed({listed({TX(3166), TX(14849), TX(2974)}), listed({TX(2), TX(14850)})}) : listed({listed({TX(3166), TX(14851), TX(2974)})}));
}
// none 152367
Value w17803(const Call& c) { (void)c;      
return TX(15334);
}
// own7 153060
Value w17934(const Call& c) { (void)c;     Value s2_99587 = c[0]; Value id_99588 = c[1]; 
return ({ const Value t249885 = get(s2_99587, NM(1391), SITE(163025)); ({ const Value t249886[] = {Value(function(w17935, "", 1, {id_99588}, 2))}; invoke(t249885, NM(355), SITE(163026), t249886, uint32_t(1)); }); });
}
// function 153431
Value w17999(const Call& c) { (void)c;   const Value line8_99686 = c.fn->held_()[0];  Value l_99687 = c[0]; 
return Value(equal(element(l_99687, 0.0), line8_99686));
}
// title 153601
Value w18031(const Call& c) { (void)c;      
return TX(15391);
}
// function 153810
Value w18122(const Call& c) { (void)c;   const Value id_99828 = c.fn->held_()[0];  Value x_99831 = c[0]; 
return Value(({ Value t250412 = get(x_99831, NM(49), SITE(163436)); equal(t250412, Value(num(id_99828))); }));
}
// suits2 155604
Value w18266(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100207 = c[0]; Value q2_100208 = c[1]; 
return Value((truthy(get(c2_100207, NM(1952), SITE(164459))) ? 1000000.0 : (truthy(({ const Value t251721 = get(q2_100208, NM(2053), SITE(164457)); truthy(t251721) ? t251721 : get(q2_100208, NM(857), SITE(164458)); })) ? ({ double t251719 = ({ Value t251715 = get(c2_100207, NM(1840), SITE(164449)); Value t251716 = get(c2_100207, NM(1847), SITE(164450)); Value t251717 = get(c2_100207, NM(1919), SITE(164451)); Jmin(Jmin(Jmin(Jmin(num(t251715), num(t251716)), num(t251717)), (num(get(get(c2_100207, NM(1696), SITE(164452)), NM(12), SITE(164453))) * 2.0)), 85.0); }); (t251719 + (num(({ const Value t251718 = get(c2_100207, NM(1973), SITE(164454)); truthy(t251718) ? t251718 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t251720[] = {c2_100207, get(q2_100208, NM(1337), SITE(164455)), get(q2_100208, NM(364), SITE(164456))}; call(G.expected_4712, undefined, t251720, uint32_t(3)); })) * 10.0)))));
}
// d 155746
Value f18308(Value v_100305, Value name_100306, Value note2_100307, Value e_100290) { Globals& G = *now_; 
return ({ const Value t252232[] = {glue({name_100306, TX(2680), ({ const Value t252233[] = {({ const Value t252234[] = {e_100290, v_100305}; call(G.clampDial_4831, undefined, t252234, uint32_t(2)); })}; call(G.sec5_4606, undefined, t252233, uint32_t(1)); })}), listed({TX(2168), ({ const Value t252235[] = {e_100290, v_100305}; call(G.clampDial_4831, undefined, t252235, uint32_t(2)); })}), made(SHAPE(2514), {((std::fabs((num(({ const Value t252237[] = {e_100290, v_100305}; call(G.clampDial_4831, undefined, t252237, uint32_t(2)); })) - num(v_100305))) < 0.006) ? note2_100307 : glue({TX(15883), (less(v_100305, ({ const Value t252236[] = {e_100290, v_100305}; call(G.clampDial_4831, undefined, t252236, uint32_t(2)); }), 1) ? TX(15884) : TX(15885)), TX(2801)})), ({ const Value t252238[] = {e_100290, v_100305}; call(G.clampDial_4831, undefined, t252238, uint32_t(2)); })})}; call(G.ch_4861, undefined, t252232, uint32_t(3)); });
}
// function 155774
Value w18328(const Call& c) { Globals& G = *now_; (void)c;     const Value t252398 = listOf(c[0]); Value k_100342 = element(t252398, 0.0); Value v_100343 = element(t252398, 1.0); 
return listed({({ const Value t252399[] = {k_100342}; call(G.cap3_4678, undefined, t252399, uint32_t(1)); }), ({ const Value t252400[] = {v_100343}; call(G.plus_4683, undefined, t252400, uint32_t(1)); })});
}
// function 155792
Value w18349(const Call& c) { (void)c;     Value x_100384 = c[0]; 
return get(x_100384, NM(1877), SITE(165473));
}
// function 155811
Value w18371(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100366 = c.fn->held_()[0]; const Value c2_100369 = c.fn->held_()[1]; const Value m3_100414 = c.fn->held_()[2];  Value h4_100415 = c[0]; 
Value q2_100416 = ({ const Value t252790[] = {s2_100366, c2_100369, h4_100415}; call(G.mixJob_4799, undefined, t252790, uint32_t(3)); });
return ({ const Value t252791[] = {glue({({ const Value t252792[] = {m3_100414}; call(G.cap3_4678, undefined, t252792, uint32_t(1)); }), TX(3538), (equal(h4_100415, TX(2880)) ? TX(16031) : element(({ const Value t252793 = get(element(G.HANDS_4649, h4_100415), NM(64), SITE(165552)); ({ const Value t252794[] = {TX(197)}; invoke(t252793, NM(20), SITE(165553), t252794, uint32_t(1)); }); }), 0.0))}), listed({TX(4533), get(c2_100369, NM(49), SITE(165554)), m3_100414, h4_100415}), made(SHAPE(716), {get(q2_100416, NM(525), SITE(165555)), Value((equal(h4_100415, TX(2880)) ? 1.0 : 0.0)), ({ const Value t252796 = glue({(equal(m3_100414, TX(14577)) ? glue({TX(2827), ({ const Value t252795[] = {Value((f4986(c2_100369, undefined, undefined) * 0.006))}; call(G.sec5_4606, undefined, t252795, uint32_t(1)); }), TX(16032)}) : TX(16033)), TX(197), (equal(h4_100415, TX(2880)) ? (truthy(get(c2_100369, NM(1923), SITE(165557))) ? TX(16034) : glue({TX(16035), Value(Jround((num(get(q2_100416, NM(916), SITE(165556))) * 100.0))), TX(16036)})) : TX(2))}); invoke(t252796, NM(1056), SITE(165558), nullptr, uint32_t(0)); }), (truthy(({ const Value t252802[] = {s2_100366, c2_100369}; call(G.ready6_4716, undefined, t252802, uint32_t(2)); })) ? (truthy(({ const Value t252801 = ({ const bool t252800 = equal(({ Value t252798; t252798 = ({ const Value t252799 = get(c2_100369, NM(588), SITE(165559)); if (t252799.none()) goto L252797; get(t252799, NM(135), SITE(165560)); }); L252797: t252798; }), m3_100414); !t252800 ? Value(t252800) : get(get(c2_100369, NM(588), SITE(165561)), NM(1215), SITE(165562)); }); !truthy(t252801) ? t252801 : get(get(c2_100369, NM(588), SITE(165563)), NM(2340), SITE(165564)); })) ? TX(15516) : TX(2)) : TX(3093))})}; call(G.ch_4861, undefined, t252791, uint32_t(3)); });
}
// function 155855
Value w18393(const Call& c) { (void)c;   const Value id_100456 = c.fn->held_()[0];  Value x_100461 = c[0]; 
return Value(({ Value t252967 = get(x_100461, NM(49), SITE(165747)); equal(t252967, Value(num(id_100456))); }));
}
// function 156894
Value w18543(const Call& c) { (void)c;   const Value c2_100774 = c.fn->held_()[0];  Value p_100780 = c[0]; 
double f3_100781 = std::fabs(std::sin((num(get(c2_100774, NM(122), SITE(166854))) * 31.0)));
(void)({ const Value t253865 = p_100780; ({ const Value t253866[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_100781) + 0.003)), TX(4039), Value(0.0)}; invoke(t253865, NM(216), SITE(166855), t253866, uint32_t(6)); }); });
(void)({ const Value t253867 = p_100780; ({ const Value t253868[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_100781) + 0.003)), TX(4039), Value(0.0)}; invoke(t253867, NM(216), SITE(166856), t253868, uint32_t(6)); }); });
(void)({ const Value t253869 = p_100780; ({ const Value t253870[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16216), Value(0.0)}; invoke(t253869, NM(126), SITE(166857), t253870, uint32_t(6)); }); });
return undefined;
}
// function 157302
Value w18580(const Call& c) { (void)c;   const Value c2_100921 = c.fn->held_()[0];  Value p_100928 = c[0]; 
return ({ const Value t254278 = p_100928; ({ const Value t254279[] = {add(TX(16241), get(get(c2_100921, NM(77), SITE(167224)), NM(3924), SITE(167225))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_100921, NM(2206), SITE(167226)), NM(135), SITE(167227))))), TX(3911)}; invoke(t254278, NM(122), SITE(167228), t254279, uint32_t(5)); }); });
}
// run8 157694
Value w18676(const Call& c) { (void)c;     Value G16_101063 = c[0]; 
return Value(({ double t254510 = (truthy(({ const Value t254505 = get(G16_101063, NM(2169), SITE(167455)); !truthy(t254505) ? t254505 : get(G16_101063, NM(555), SITE(167456)); })) ? (({ double t254504 = ({ Value t254503 = get(G16_101063, NM(128), SITE(167452)); (num(t254503) - num(get(G16_101063, NM(1916), SITE(167453)))); }); (t254504 + (num(get(G16_101063, NM(770), SITE(167454))) / 2.0)); }) + 0.1) : 0.0); double t254511 = ({ Value t254507 = ({ Value t254506 = get(get(G16_101063, NM(359), SITE(167457)), NM(7), SITE(167458)); add(t254506, Value((num(get(get(G16_101063, NM(359), SITE(167459)), NM(126), SITE(167460))) * 0.6))); }); (num(t254507) - num(get(G16_101063, NM(128), SITE(167461)))); }); Jmax(Jmax(Jmax(1.95, t254510), t254511), ({ double t254509 = ({ Value t254508 = get(G16_101063, NM(128), SITE(167462)); (num(t254508) - num(get(get(G16_101063, NM(533), SITE(167463)), NM(7), SITE(167464)))); }); (t254509 + (num(get(get(G16_101063, NM(533), SITE(167465)), NM(126), SITE(167466))) * 0.6)); })); }));
}
// block5 158366
Value w18746(const Call& c) { Globals& G = *now_; (void)c;     Value p_101270 = c[0]; Value c2_101271 = c[1]; Value x_101272 = c[2]; Value hook_101273 = c[3]; Value t255133 = c[4]; if (t255133.undef()) t255133 = Value(0.0); Value a2_101274 = t255133; Value t255134 = c[5]; if (t255134.undef()) t255134 = Value(0.0); Value t_101275 = t255134; Value t255135 = c[6]; if (t255135.undef()) t255135 = Value(0.0); Value pull2_101276 = t255135; Value t255136 = c[7]; if (t255136.undef()) t255136 = Value(1.0); Value side7_101277 = t255136; 
return ({ const Value t255137 = p_101270; ({ const Value t255138[] = {({ const Value t255139 = c2_101271; ({ const Value t255140[] = {x_101272}; invoke(t255139, NM(83), SITE(167876), t255140, uint32_t(1)); }); }), Value(({ Value t255142 = get(get(c2_101271, NM(2206), SITE(167877)), NM(8), SITE(167878)); (num(t255142) - ({ double t255141 = G.BEAM2_4959; (t255141 * num(get(get(c2_101271, NM(2206), SITE(167879)), NM(135), SITE(167880)))); })); })), Value(function(w18747, "", 1, {hook_101273, a2_101274, t_101275, pull2_101276, side7_101277}, 2))}; invoke(t255137, NM(53), SITE(167881), t255138, uint32_t(3)); }); });
}
// function 158583
Value w18777(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101376 = c[0]; 
const Value t255314 = c2_101376; needObject(t255314); Value P14_101377 = get(t255314, NM(633), SITE(168010)); double x_101378 = (num(get(get(get(P14_101377, NM(53), SITE(168011)), NM(2208), SITE(168012)), NM(7), SITE(168013))) - 0.1); Value w_101379 = ({ const Value t255315[] = {TX(2885), get(P14_101377, NM(447), SITE(168014)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t255315, uint32_t(3)); });
(void)({ const Value t255318 = ({ const Value t255316 = w_101379; ({ const Value t255317[] = {Value(x_101378), Value(1.0)}; invoke(t255316, NM(918), SITE(168015), t255317, uint32_t(2)); }); }); ({ const Value t255319[] = {Value(1.0)}; invoke(t255318, NM(644), SITE(168016), t255319, uint32_t(1)); }); });
Value t0_101380 = get(w_101379, NM(122), SITE(168017));
(void)({ const Value t255328 = ({ const Value t255326 = ({ const Value t255324 = ({ const Value t255322 = ({ const Value t255320 = w_101379; ({ const Value t255321[] = {TX(470), Value(1.4), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t255320, NM(922), SITE(168018), t255321, uint32_t(3)); }); }); ({ const Value t255323[] = {TX(925), Value(2.6), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t255322, NM(922), SITE(168019), t255323, uint32_t(3)); }); }); ({ const Value t255325[] = {TX(988), Value(1.4)}; invoke(t255324, NM(922), SITE(168020), t255325, uint32_t(2)); }); }); ({ const Value t255327[] = {get(P14_101377, NM(447), SITE(168021)), Value(1.0)}; invoke(t255326, NM(918), SITE(168022), t255327, uint32_t(2)); }); }); invoke(t255328, NM(75), SITE(168023), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101379, NM(122), SITE(168024)), listed({listed({add(t0_101380, Value(3.2)), TX(2885), TX(16371)})}), listed({listed({add(t0_101380, Value(4.0)), TX(4408), Value((-8.0))})}), Value(function(w18778, "at", 1, {w_101379, t0_101380, Value(x_101378)}, 2))});
}
// function 158667
Value w18807(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101439 = c[0]; 
const Value t255521 = c2_101439; needObject(t255521); Value P14_101440 = get(t255521, NM(633), SITE(168154)); double a2_101441 = (num(get(P14_101440, NM(128), SITE(168155))) - 0.9); Value k_101442 = ({ const Value t255522[] = {TX(944), Value((num(get(P14_101440, NM(12), SITE(168156))) - 0.5))}; construct(G.Way2_4929, t255522, uint32_t(2)); }); Value h4_101443 = ({ const Value t255523[] = {TX(2885), get(P14_101440, NM(447), SITE(168157))}; construct(G.Way2_4929, t255523, uint32_t(2)); });
(void)({ const Value t255526 = ({ const Value t255524 = k_101442; ({ const Value t255525[] = {add(get(P14_101440, NM(447), SITE(168158)), Value(0.85)), Value(1.2)}; invoke(t255524, NM(918), SITE(168159), t255525, uint32_t(2)); }); }); ({ const Value t255527[] = {Value((-1.0))}; invoke(t255526, NM(644), SITE(168160), t255527, uint32_t(1)); }); });
Value t0_101444 = get(k_101442, NM(122), SITE(168161));
(void)({ const Value t255536 = ({ const Value t255534 = ({ const Value t255532 = ({ const Value t255530 = ({ const Value t255528 = k_101442; ({ const Value t255529[] = {TX(58), Value(2.2)}; invoke(t255528, NM(922), SITE(168162), t255529, uint32_t(2)); }); }); ({ const Value t255531[] = {TX(60), Value(7.4)}; invoke(t255530, NM(922), SITE(168163), t255531, uint32_t(2)); }); }); ({ const Value t255533[] = {TX(926), Value(1.6)}; invoke(t255532, NM(922), SITE(168164), t255533, uint32_t(2)); }); }); ({ const Value t255535[] = {Value((num(get(P14_101440, NM(12), SITE(168165))) - 0.5)), Value(1.5)}; invoke(t255534, NM(918), SITE(168166), t255535, uint32_t(2)); }); }); ({ const Value t255537[] = {Value(1.0)}; invoke(t255536, NM(75), SITE(168167), t255537, uint32_t(1)); }); });
(void)({ const Value t255550 = ({ const Value t255548 = ({ const Value t255546 = ({ const Value t255544 = ({ const Value t255542 = ({ const Value t255540 = ({ const Value t255538 = h4_101443; ({ const Value t255539[] = {t0_101444}; invoke(t255538, NM(935), SITE(168168), t255539, uint32_t(1)); }); }); ({ const Value t255541[] = {Value(1.0)}; invoke(t255540, NM(644), SITE(168169), t255541, uint32_t(1)); }); }); ({ const Value t255543[] = {TX(941), Value(2.4)}; invoke(t255542, NM(922), SITE(168170), t255543, uint32_t(2)); }); }); ({ const Value t255545[] = {TX(674), Value(6.0), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255544, NM(922), SITE(168171), t255545, uint32_t(3)); }); }); ({ const Value t255547[] = {TX(816), Value(1.6)}; invoke(t255546, NM(922), SITE(168172), t255547, uint32_t(2)); }); }); ({ const Value t255549[] = {TX(762), Value(1.6)}; invoke(t255548, NM(922), SITE(168173), t255549, uint32_t(2)); }); }); invoke(t255550, NM(75), SITE(168174), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t255551[] = {k_101442, h4_101443}; call(G.longest_4930, undefined, t255551, uint32_t(2)); }), listed({listed({add(t0_101444, Value(0.2)), TX(944), TX(16386)}), listed({add(t0_101444, Value(2.6)), TX(2885), TX(16387)}), listed({add(t0_101444, Value(8.4)), TX(2885), TX(16388)})}), Value(array()), Value(function(w18808, "at", 1, {h4_101443, k_101442}, 2))});
}
// function 158685
Value w18811(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101453 = c[0]; 
const Value t255589 = c2_101453; needObject(t255589); Value P14_101454 = get(t255589, NM(633), SITE(168198)); Value w_101455 = ({ const Value t255590[] = {TX(2885), get(P14_101454, NM(447), SITE(168199))}; construct(G.Way2_4929, t255590, uint32_t(2)); });
(void)({ const Value t255601 = ({ const Value t255599 = ({ const Value t255597 = ({ const Value t255595 = ({ const Value t255593 = ({ const Value t255591 = w_101455; ({ const Value t255592[] = {Value(1.0)}; invoke(t255591, NM(644), SITE(168200), t255592, uint32_t(1)); }); }); ({ const Value t255594[] = {TX(925), Value(4.2), made(SHAPE(104), {TX(693)})}; invoke(t255593, NM(922), SITE(168201), t255594, uint32_t(3)); }); }); ({ const Value t255596[] = {TX(988), Value(2.0)}; invoke(t255595, NM(922), SITE(168202), t255596, uint32_t(2)); }); }); ({ const Value t255598[] = {TX(920), Value(2.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t255597, NM(922), SITE(168203), t255598, uint32_t(3)); }); }); ({ const Value t255600[] = {TX(816), Value(1.4)}; invoke(t255599, NM(922), SITE(168204), t255600, uint32_t(2)); }); }); invoke(t255601, NM(75), SITE(168205), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101455, NM(122), SITE(168206)), listed({listed({Value(5.6), TX(2885), TX(16392)})}), Value(array()), Value(function(w18812, "at", 1, {w_101455}, 2))});
}
// function 159188
Value w18887(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101512 = c.fn->held_()[0];  Value p_101527 = c[0]; 
(void)({ const Value t255774 = p_101527; ({ const Value t255775[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1447), G.INK11_5017, Value(0.01)}; invoke(t255774, NM(126), SITE(168367), t255775, uint32_t(7)); }); });
(void)({ const Value t255776 = p_101527; ({ const Value t255777[] = {Value(toStr(get(get(c2_101512, NM(77), SITE(168368)), NM(1712), SITE(168369)))), Value(0.35), Value(0.1), Value(0.2), TX(16411), TX(11), Value(600.0)}; invoke(t255776, NM(122), SITE(168370), t255777, uint32_t(7)); }); });
return undefined;
}
// homeOf 159291
Value w18910(const Call& c) { (void)c;     Value s2_101590 = c[0]; 
return made(SHAPE(2595), {Value(Jround(num(({ const Value t255902 = get(s2_101590, NM(1972), SITE(168500)); !t255902.none() ? t255902 : Value(25.0); })))), ({ Obj* t255903 = object(1); copyInto(t255903, get(s2_101590, NM(35), SITE(168501))); Value{t255903}; }), lengthOf(({ const Value t255904 = get(s2_101590, NM(2037), SITE(168502)); truthy(t255904) ? t255904 : Value(array()); }), SITE(168503)), lengthOf(({ const Value t255905 = global(NM(50), SITE(168504)); ({ const Value t255906[] = {({ const Value t255907 = get(s2_101590, NM(1012), SITE(168505)); truthy(t255907) ? t255907 : Value(object()); })}; invoke(t255905, NM(442), SITE(168506), t255906, uint32_t(1)); }); }), SITE(168507)), ({ const Value t255912 = ({ const Value t255911 = ({ Value t255909; t255909 = ({ const Value t255910 = get(s2_101590, NM(1083), SITE(168508)); if (t255910.none()) goto L255908; get(t255910, NM(1970), SITE(168509)); }); L255908: t255909; }); truthy(t255911) ? t255911 : Value(array()); }); ({ const Value t255913[] = {Value(function(w18911, "", 1, {}, 2))}; invoke(t255912, NM(16), SITE(168510), t255913, uint32_t(1)); }); }), ({ const Value t255918 = ({ const Value t255917 = ({ Value t255915; t255915 = ({ const Value t255916 = get(s2_101590, NM(1083), SITE(168511)); if (t255916.none()) goto L255914; get(t255916, NM(1361), SITE(168512)); }); L255914: t255915; }); truthy(t255917) ? t255917 : Value(array()); }); ({ const Value t255919[] = {Value(function(w18912, "", 1, {}, 2))}; invoke(t255918, NM(16), SITE(168513), t255919, uint32_t(1)); }); }), ({ const Value t255924 = ({ Value t255921; t255921 = lengthOf(({ const Value t255922 = get(s2_101590, NM(1391), SITE(168514)); if (t255922.none()) goto L255920; ({ const Value t255923[] = {Value(function(w18913, "", 1, {}, 2))}; invoke(t255922, NM(52), SITE(168515), t255923, uint32_t(1)); }); }), SITE(168516)); L255920: t255921; }); truthy(t255924) ? t255924 : Value(0.0); })});
}
// function 160230
Value w19032(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_101902 = c.fn->held_()[0];  Value c2_101904 = c[0]; 
return (truthy(get(get(c2_101904, NM(633), SITE(169193)), NM(924), SITE(169194))) ? ({ const Value t256916 = get(G.STORIES2_5080, NM(1748), SITE(169192)); const Value t256917 = element(t256916, Value(1.0)); ({ const Value t256918[] = {c2_101904}; call(t256917, t256916, t256918, uint32_t(1)); }); }) : ({ const Value t256919[] = {c2_101904}; call(f3_101902, undefined, t256919, uint32_t(1)); }));
}
// function 160246
Value w19044(const Call& c) { (void)c;   const Value f3_101909 = c.fn->held_()[0];  Value q2_101910 = c[0]; 
return ({ const bool t256930 = !equal(({ Value t256927; t256927 = ({ const Value t256928 = get(q2_101910, NM(425), SITE(169201)); if (t256928.none()) goto L256926; get(t256928, NM(56), SITE(169202)); }); L256926: t256927; }), TX(1285)); !t256930 ? Value(t256930) : ({ const Value t256929[] = {q2_101910}; call(f3_101909, undefined, t256929, uint32_t(1)); }); });
}
// function 160460
Value w19064(const Call& c) { (void)c;   const bool truck3_101945 = truthy(c.fn->held_()[0]); const Value shop2_101933 = c.fn->held_()[1];  Value p2_101972 = c[0]; 
(void)({ const Value t257133 = p2_101972; ({ const Value t257134[] = {Value(1.18), Value(0.0), Value(function(w19065, "", 1, {Value(truck3_101945), shop2_101933}, 2))}; invoke(t257133, NM(431), SITE(169300), t257134, uint32_t(3)); }); });
if (equal(get(get(shop2_101933, NM(554), SITE(169301)), NM(1929), SITE(169302)), TX(2585))) {
{
(void)({ const Value t257135 = p2_101972; ({ const Value t257136[] = {Value((-2.05)), Value(0.0), Value(function(w19068, "", 1, {}, 2))}; invoke(t257135, NM(431), SITE(169303), t257136, uint32_t(3)); }); });
(void)({ const Value t257137 = p2_101972; ({ const Value t257138[] = {Value((-1.62)), Value(0.0), Value(function(w19069, "", 1, {}, 2))}; invoke(t257137, NM(431), SITE(169304), t257138, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_101933, NM(554), SITE(169305)), NM(1929), SITE(169306)), TX(4394))) {
(void)({ const Value t257139 = p2_101972; ({ const Value t257140[] = {Value((-1.95)), Value(0.0), Value(function(w19070, "", 1, {}, 2))}; invoke(t257139, NM(431), SITE(169307), t257140, uint32_t(3)); }); });
} else {
if (!truck3_101945) {
(void)({ const Value t257141 = p2_101972; ({ const Value t257142[] = {Value((-1.95)), Value(0.0), Value(function(w19071, "", 1, {}, 2))}; invoke(t257141, NM(431), SITE(169308), t257142, uint32_t(3)); }); });
}
}
}
return undefined;
}
// tyres 160629
Value w19093(const Call& c) { Globals& G = *now_; (void)c;     Value p_102046 = c[0]; Value x02_102047 = c[1]; Value n3_102048 = c[2]; Value hit2_102049 = c[3]; Value near13_102050 = c[4]; 
{ double q2_102051 = 0.0;
for (; less(Value(q2_102051), n3_102048, 0); (q2_102051 = (q2_102051 + 1.0))) {
{
double x_102052 = ({ double t257368 = (num(x02_102047) - (0.58 * q2_102051)); (t257368 - (num((truthy(q2_102051) ? Value(0.0) : hit2_102049)) * 0.8)); });
{ double e_102053 = 0.0;
for (; (e_102053 < 4.0); (e_102053 = (e_102053 + 1.0))) {
{
double y_102054 = (e_102053 * 0.215); double j_102055 = ((q2_102051 == 0.0) ? ({ double t257370 = (num(hit2_102049) * 0.12); (t257370 * std::sin((e_102053 * 2.4))); }) : 0.0);
(void)({ const Value t257371 = p_102046; ({ const Value t257372[] = {Value(((x_102052 - 0.57) + j_102055)), Value(y_102054), Value(0.56), Value(0.21), TX(1710), G.INK13_5087, Value(0.08)}; invoke(t257371, NM(126), SITE(169460), t257372, uint32_t(7)); }); });
(void)({ const Value t257373 = p_102046; ({ const Value t257374[] = {Value(((x_102052 - 0.57) + j_102055)), Value((y_102054 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t257375 = q2_102051; (t257375 + e_102053); })) & i32(1.0))) ? TX(5460) : TX(4443)), Value(0.0)}; invoke(t257373, NM(126), SITE(169461), t257374, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t257376 = p_102046; ({ const Value t257377[] = {Value((num(x02_102047) - (0.58 * num(n3_102048)))), Value(0.24), Value(({ double t257378 = ((0.58 * num(n3_102048)) - 0.02); (t257378 - (num(hit2_102049) * 0.5)); })), Value(0.05), TX(4121), Value(0.0)}; invoke(t257376, NM(126), SITE(169462), t257377, uint32_t(6)); }); });
return undefined;
}
// what 160729
Value w19106(const Call& c) { (void)c;     Value p2_102109 = c[0]; 
return f5560(p2_102109, Value(object()));
}
// function 162469
Value w19272(const Call& c) { (void)c;   const Value P14_102532 = c.fn->held_()[0];  Value __102544 = c[0]; Value i_102545 = c[1]; 
return listed({({ Value t258360 = add(get(P14_102532, NM(12), SITE(170138)), Value(0.1)); add(t258360, Value((num(i_102545) * 0.42))); }), Value(1.0), Value(double(i32(num(i_102545)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_102545))))});
}
// tick 163289
Value w19410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259414 = c[0]; if (t259414.undef()) t259414 = Value(array()); Value alive2_102910 = t259414; 
Value c2_102911 = get(self, NM(1992), SITE(171040));
if (!truthy(c2_102911)) {
{
(void)({ const Value t259415 = get(self, NM(1358), SITE(171041)); invoke(t259415, NM(178), SITE(171042), nullptr, uint32_t(0)); });
(void)({ const Value t259416 = Value(object()); set(self, NM(1444), t259416, SITE(171043)); t259416; });
return undefined;
}
}
if (equal(({ Value t259418; t259418 = ({ const Value t259419 = get(self, NM(1993), SITE(171044)); if (t259419.none()) goto L259417; get(t259419, NM(3634), SITE(171045)); }); L259417: t259418; }), c2_102911)) {
(void)({ const Value t259420 = get(get(self, NM(1993), SITE(171046)), NM(627), SITE(171047)); ({ const Value t259421[] = {Value(({ Value t259422 = get(self, NM(627), SITE(171048)); (num(t259422) * num(get(self, NM(3720), SITE(171049)))); })), get(c2_102911, NM(3625), SITE(171050)), Value((less(get(self, NM(3720), SITE(171051)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t259420, NM(3627), SITE(171052), t259421, uint32_t(3)); }); });
}
(void)({ const Value t259423 = get(c2_102911, NM(3625), SITE(171053)); set(self, NM(820), t259423, SITE(171054)); t259423; });
if (truthy(({ const Value t259424 = get(get(self, NM(1358), SITE(171055)), NM(177), SITE(171056)); !truthy(t259424) ? t259424 : Value(!truthy(get(self, NM(2077), SITE(171057)))); }))) {
(void)({ const Value t259426 = ({ const Value t259425[] = {Value(function(w19411, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2338), SITE(171058)), undefined, t259425, uint32_t(2)); }); set(self, NM(2077), t259426, SITE(171059)); t259426; });
}
for (Walk t259427(({ Arr* t259428 = array(1); spread(t259428, get(self, NM(1358), SITE(171060))); Value{t259428}; })); t259427.next();) { Value v_102912 = t259427.now();
{
if (truthy(get(v_102912, NM(928), SITE(171061)))) {
{
(void)({ const Value t259429 = get(self, NM(1358), SITE(171062)); ({ const Value t259430[] = {v_102912}; invoke(t259429, NM(496), SITE(171063), t259430, uint32_t(1)); }); });
continue;
}
}
Value own8_102913 = get(get(v_102912, NM(112), SITE(171064)), NM(957), SITE(171065)); Value a2_102914 = get(c2_102911, NM(3625), SITE(171066));
if (truthy(({ const Value t259433 = own8_102913; !truthy(t259433) ? t259433 : Value(!truthy(({ const Value t259431 = alive2_102910; ({ const Value t259432[] = {own8_102913}; invoke(t259431, NM(277), SITE(171067), t259432, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t259435 = ({ const Value t259434 = get(own8_102913, NM(3972), SITE(171068)); truthy(t259434) ? t259434 : get(v_102912, NM(75), SITE(171069)); }); truthy(t259435) ? t259435 : Value(less(get(v_102912, NM(100), SITE(171070)), a2_102914, 1)); }))) {
(void)({ const Value t259436 = self; ({ const Value t259437[] = {v_102912, Value((truthy(get(own8_102913, NM(3972), SITE(171071))) ? 0.05 : 0.12))}; invoke(t259436, NM(913), SITE(171072), t259437, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t259438 = get(v_102912, NM(100), SITE(171073)); less(t259438, add(a2_102914, Value(0.02)), 1); }) && ({ double t259441 = std::fabs(num(({ const Value t259439 = self; ({ const Value t259440[] = {v_102912}; invoke(t259439, NM(1192), SITE(171074), t259440, uint32_t(1)); }); }))); (t259441 > G.LATE5_5202); }))) {
{
(void)({ const Value t259442 = null; set(get(v_102912, NM(845), SITE(171075)), NM(3655), t259442, SITE(171076)); t259442; });
{ try {
(void)({ const Value t259444 = get(v_102912, NM(845), SITE(171077)); invoke(t259444, NM(944), SITE(171078), nullptr, uint32_t(0)); });
(void)({ const Value t259445 = get(v_102912, NM(236), SITE(171079)); invoke(t259445, NM(3562), SITE(171080), nullptr, uint32_t(0)); });
}
 catch (Thrown& t259443) { (void)t259443; 
} }
(void)({ const Value t259446 = self; ({ const Value t259447[] = {c2_102911, v_102912}; invoke(t259446, NM(1188), SITE(171081), t259447, uint32_t(2)); }); });
}
}
if (truthy(get(v_102912, NM(75), SITE(171082)))) {
{
double e_102915 = ({ double t259452 = ({ Value t259451 = ({ const Value t259448 = v_102912; invoke(t259448, NM(75), SITE(171083), nullptr, uint32_t(0)); }); (num(t259451) - num(({ const Value t259450 = ({ const Value t259449 = get(c2_102911, NM(3970), SITE(171084)); truthy(t259449) ? t259449 : get(c2_102911, NM(3971), SITE(171085)); }); truthy(t259450) ? t259450 : Value(0.0); }))); }); (t259452 - (num(get(v_102912, NM(857), SITE(171086))) / 2.0)); });
if ((e_102915 < 0.05)) {
{
Value s2_102916 = add(a2_102914, Value(Jmax(0.0, e_102915)));
(void)({ const Value t259453 = get(get(v_102912, NM(236), SITE(171087)), NM(627), SITE(171088)); ({ const Value t259454[] = {a2_102914}; invoke(t259453, NM(3626), SITE(171089), t259454, uint32_t(1)); }); });
(void)({ const Value t259455 = get(get(v_102912, NM(236), SITE(171090)), NM(627), SITE(171091)); ({ const Value t259456[] = {get(v_102912, NM(474), SITE(171092)), a2_102914}; invoke(t259455, NM(3650), SITE(171093), t259456, uint32_t(2)); }); });
(void)({ const Value t259457 = get(get(v_102912, NM(236), SITE(171094)), NM(627), SITE(171095)); ({ const Value t259458[] = {get(v_102912, NM(474), SITE(171096)), s2_102916}; invoke(t259457, NM(3650), SITE(171097), t259458, uint32_t(2)); }); });
(void)({ const Value t259459 = get(get(v_102912, NM(236), SITE(171098)), NM(627), SITE(171099)); ({ const Value t259460[] = {Value(0.0), add(s2_102916, get(v_102912, NM(857), SITE(171100)))}; invoke(t259459, NM(3651), SITE(171101), t259460, uint32_t(2)); }); });
{ try {
(void)({ const Value t259462 = get(v_102912, NM(845), SITE(171102)); ({ const Value t259463[] = {add(add(s2_102916, get(v_102912, NM(857), SITE(171103))), Value(0.02))}; invoke(t259462, NM(944), SITE(171104), t259463, uint32_t(1)); }); });
}
 catch (Thrown& t259461) { (void)t259461; 
} }
(void)({ const Value t259464 = get(self, NM(1358), SITE(171105)); ({ const Value t259465[] = {v_102912}; invoke(t259464, NM(496), SITE(171106), t259465, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 163445
Value w19423(const Call& c) { (void)c;     Value id_102947 = c[0]; Value n3_102948 = c[1]; 
return made(SHAPE(2657), {id_102947, Value((truthy(n3_102948) ? 38.0 : 8.5))});
}
// function 164346
Value w19597(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103427 = c.fn->held_()[0]; const Value kick_103428 = c.fn->held_()[1];  Value p2_103431 = c[0]; 
(void)({ const Value t261234 = p2_103431; ({ const Value t261235[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5211), Value(0.0)}; invoke(t261234, NM(126), SITE(172863), t261235, uint32_t(6)); }); });
double j_103432 = (less(t_103427, kick_103428, 1) ? ({ double t261236 = (0.012 * std::sin((num(t_103427) * 40.0))); (t261236 * Jmax(0.0, (1.0 - (num(t_103427) - num(kick_103428))))); }) : 0.0);
Value R3_103433 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(16793)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4130)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4129)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3852)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4141)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(16793)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4068)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(16804)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1630)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(16793)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3870)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16407)})});
for (Walk t261237(R3_103433); t261237.next();) { const Value t261238 = listOf(t261237.now()); Value a2_103434 = element(t261238, 0.0); Value b_103435 = element(t261238, 1.0); Value w_103436 = element(t261238, 2.0); Value h4_103437 = element(t261238, 3.0); Value f3_103438 = element(t261238, 4.0);
(void)({ const Value t261239 = p2_103431; ({ const Value t261240[] = {add(a2_103434, Value((j_103432 * num(b_103435)))), b_103435, w_103436, h4_103437, f3_103438, G.INK14_5231, Value(0.02)}; invoke(t261239, NM(126), SITE(172864), t261240, uint32_t(7)); }); });
}
(void)({ const Value t261241 = p2_103431; ({ const Value t261242[] = {Value(1.2), Value(1.74), Value(function(w19598, "", 1, {}, 2))}; invoke(t261241, NM(431), SITE(172865), t261242, uint32_t(3)); }); });
(void)({ const Value t261243 = p2_103431; ({ const Value t261244[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4141), G.INK14_5231, Value(0.01)}; invoke(t261243, NM(126), SITE(172866), t261244, uint32_t(7)); }); });
return undefined;
}
// function 164867
Value w19675(const Call& c) { (void)c;   const Value q2_103614 = c.fn->held_()[0];  Value c2_103616 = c[0]; 
return Value(({ Value t261666 = get(c2_103616, NM(110), SITE(173194)); equal(t261666, get(q2_103614, NM(110), SITE(173195))); }));
}
// lamps 165057
Value w19709(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103734 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM24_5293, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM24_5293, Value(0.55)})});
}
// veil 166218
Value w19838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_104305 = c[0]; Value V3_104306 = c[1]; 
double a2_104307 = (1.0 - std::fabs(((num(m3_104305) * 2.0) - 1.0)));
(void)({ Value t263607 = get(self, NM(7), SITE(174625)); ({ const Value t263606 = glue({TX(17078), ({ const Value t263604 = Value(a2_104307); ({ const Value t263605[] = {Value(3.0)}; invoke(t263604, NM(174), SITE(174624), t263605, uint32_t(1)); }); }), TX(21)}); set(t263607, NM(25), t263606, SITE(174626)); t263606; }); });
(void)({ const Value t263608 = get(self, NM(7), SITE(174627)); ({ const Value t263609[] = {get(V3_104306, NM(7), SITE(174628)), get(V3_104306, NM(8), SITE(174629)), get(V3_104306, NM(4), SITE(174630)), get(V3_104306, NM(182), SITE(174631))}; invoke(t263608, NM(44), SITE(174632), t263609, uint32_t(4)); }); });
return undefined;
}
// lay 166423
Value w19858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104458 = c[0]; Value z_104459 = c[1]; Value f3_104460 = c[2]; Value t263958 = c[3]; if (t263958.undef()) t263958 = Value(0.0); Value dx_104461 = t263958; Value t263959 = c[4]; if (t263959.undef()) t263959 = Value(0.0); Value dy_104462 = t263959; 
const Value t263960 = self; needObject(t263960); Value x_104463 = get(t263960, NM(7), SITE(174935)); Value L3_104464 = get(t263960, NM(171), SITE(174936)); Value k_104465 = get(L3_104464, NM(135), SITE(174937)); Value cx_104466 = add((equal(Value(kindOf(n3_104458)), TX(1754)) ? element(get(L3_104464, NM(1058), SITE(174938)), n3_104458) : element(n3_104458, 0.0)), dx_104461); Value cy_104467 = add((equal(Value(kindOf(n3_104458)), TX(1754)) ? get(L3_104464, NM(1057), SITE(174939)) : element(n3_104458, 1.0)), dy_104462); double sh3_104468 = ({ double t263963 = ({ double t263962 = ({ double t263961 = G.F5_5345; (t263961 * ((num(get(self, NM(4), SITE(174940))) / 2.0) - num(cx_104466))); }); (t263962 / Jmax(60.0, (num(cy_104467) - num(get(L3_104464, NM(2466), SITE(174941)))))); }); (t263963 * num(get(L3_104464, NM(639), SITE(174942)))); });
(void)({ const Value t263964 = x_104463; invoke(t263964, NM(31), SITE(174943), nullptr, uint32_t(0)); });
(void)({ const Value t263965 = x_104463; ({ const Value t263966[] = {k_104465, Value(0.0), Value((num(k_104465) * sh3_104468)), Value(({ double t263967 = (-num(k_104465)); (t263967 * G.F5_5345); })), cx_104466, Value((num(cy_104467) - ({ double t263968 = (num(z_104459) * num(k_104465)); (t263968 * G.UP2_5346); })))}; invoke(t263965, NM(1499), SITE(174944), t263966, uint32_t(6)); }); });
(void)({ const Value t263970 = ({ const Value t263969 = TX(82); set(x_104463, NM(157), t263969, SITE(174945)); t263969; }); set(x_104463, NM(156), t263970, SITE(174946)); t263970; });
(void)({ const Value t263971[] = {({ const Value t263972[] = {x_104463, k_104465}; construct(G.Pen5_5338, t263972, uint32_t(2)); })}; call(f3_104460, undefined, t263971, uint32_t(1)); });
(void)({ const Value t263973 = x_104463; invoke(t263973, NM(38), SITE(174947), nullptr, uint32_t(0)); });
return undefined;
}
// function 167031
Value w19965(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_104819 = num(c.fn->held_()[0]); const double W8_104818 = num(c.fn->held_()[1]); const double r_104820 = num(c.fn->held_()[2]); const Value q2_104810 = c.fn->held_()[3]; const Value tip2_104817 = c.fn->held_()[4]; const Value arm3_104811 = c.fn->held_()[5];  Value p5_104826 = c[0]; 
(void)({ const Value t264810 = p5_104826; ({ const Value t264811[] = {Value(0.0), Value(H6_104819), Value(W8_104818), Value(r_104820), TX(17228), G.INK18_5366, Value(0.002)}; invoke(t264810, NM(216), SITE(175512), t264811, uint32_t(7)); }); });
double n3_104827 = Jmin(20.0, std::ceil((num(get(q2_104810, NM(1408), SITE(175513))) / 250.0)));
if (less(tip2_104817, Value(0.5), 0)) {
{
(void)({ const Value t264812 = get(p5_104826, NM(7), SITE(175514)); invoke(t264812, NM(31), SITE(175515), nullptr, uint32_t(0)); });
(void)({ const Value t264813 = get(p5_104826, NM(7), SITE(175516)); invoke(t264813, NM(159), SITE(175517), nullptr, uint32_t(0)); });
(void)({ const Value t264814 = get(p5_104826, NM(7), SITE(175518)); ({ const Value t264815[] = {Value((-0.2)), Value((H6_104819 - 0.004)), Value(0.4), Value(0.4)}; invoke(t264814, NM(214), SITE(175519), t264815, uint32_t(4)); }); });
(void)({ const Value t264816 = get(p5_104826, NM(7), SITE(175520)); ({ const Value t264817[] = {Value(0.0), Value(H6_104819), Value((W8_104818 - 0.003)), Value((r_104820 - 0.002)), Value(0.0), Value(0.0), G.TAU83_5365}; invoke(t264816, NM(160), SITE(175521), t264817, uint32_t(7)); }); });
(void)({ const Value t264818 = get(p5_104826, NM(7), SITE(175522)); invoke(t264818, NM(290), SITE(175523), nullptr, uint32_t(0)); });
{ Box* i_104829 = box(Value(0.0));
for (bool t264819 = false;; t264819 = true) { if (t264819) { i_104829 = box(i_104829->v); (i_104829->v = Value((num(i_104829->v) + 1.0)));
 } if (!less(i_104829->v, Value(n3_104827), 0)) break;
(void)({ const Value t264820 = p5_104826; ({ const Value t264821[] = {Value(((num(({ const Value t264822[] = {Value(11.0), i_104829->v}; call(G.hash_226, undefined, t264822, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t264824 = ((H6_104819 + 0.016) + (0.03 * num(({ const Value t264823[] = {Value(12.0), i_104829->v}; call(G.hash_226, undefined, t264823, uint32_t(2)); })))); (t264824 + (0.0016 * num(i_104829->v))); })), Value(function(w19966, "", 1, {Value(reinterpret_cast<uint64_t>(i_104829), 0), self}, 2)), Value(((num(({ const Value t264825[] = {Value(13.0), i_104829->v}; call(G.hash_226, undefined, t264825, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t264820, NM(431), SITE(175524), t264821, uint32_t(4)); }); });
} }
if (truthy(arm3_104811)) {
(void)({ const Value t264826 = self; ({ const Value t264827[] = {p5_104826, arm3_104811, Value((-G.TIN5_5375))}; invoke(t264826, NM(1444), SITE(175525), t264827, uint32_t(3)); }); });
}
(void)({ const Value t264828 = get(p5_104826, NM(7), SITE(175526)); invoke(t264828, NM(38), SITE(175527), nullptr, uint32_t(0)); });
}
}
Value g_104828 = ({ const Value t264829 = p5_104826; ({ const Value t264830[] = {Value((-W8_104818)), Value(0.0), Value(W8_104818), Value(0.0), listed({Value(0.0), TX(17229)}), listed({Value(0.28), TX(17230)}), listed({Value(0.5), TX(17231)}), listed({Value(1.0), TX(17232)})}; invoke(t264829, NM(236), SITE(175528), t264830, uint32_t(8)); }); });
(void)({ const Value t264831 = get(p5_104826, NM(7), SITE(175529)); invoke(t264831, NM(159), SITE(175530), nullptr, uint32_t(0)); });
(void)({ const Value t264832 = get(p5_104826, NM(7), SITE(175531)); ({ const Value t264833[] = {Value((-W8_104818)), Value(H6_104819)}; invoke(t264832, NM(166), SITE(175532), t264833, uint32_t(2)); }); });
(void)({ const Value t264834 = get(p5_104826, NM(7), SITE(175533)); ({ const Value t264835[] = {Value(0.0), Value(H6_104819), Value(W8_104818), Value(r_104820), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t264834, NM(160), SITE(175534), t264835, uint32_t(8)); }); });
(void)({ const Value t264836 = get(p5_104826, NM(7), SITE(175535)); ({ const Value t264837[] = {Value(W8_104818), Value(0.008)}; invoke(t264836, NM(165), SITE(175536), t264837, uint32_t(2)); }); });
(void)({ const Value t264838 = get(p5_104826, NM(7), SITE(175537)); ({ const Value t264839[] = {Value(0.0), Value(0.008), Value(W8_104818), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t264838, NM(160), SITE(175538), t264839, uint32_t(8)); }); });
(void)({ const Value t264840 = get(p5_104826, NM(7), SITE(175539)); invoke(t264840, NM(164), SITE(175540), nullptr, uint32_t(0)); });
(void)({ const Value t264841 = g_104828; set(get(p5_104826, NM(7), SITE(175541)), NM(25), t264841, SITE(175542)); t264841; });
(void)({ const Value t264842 = get(p5_104826, NM(7), SITE(175543)); invoke(t264842, NM(161), SITE(175544), nullptr, uint32_t(0)); });
(void)({ const Value t264843 = p5_104826; ({ const Value t264844[] = {Value(1.0), Value(0.002)}; invoke(t264843, NM(239), SITE(175545), t264844, uint32_t(2)); }); });
for (Walk t264845(listed({Value(0.016), Value((H6_104819 - 0.02))})); t264845.next();) { Value y_104831 = t264845.now();
(void)({ const Value t264846 = p5_104826; ({ const Value t264847[] = {listed({listed({Value(((-W8_104818) + 0.002)), y_104831}), listed({Value(((-W8_104818) * 0.5)), Value((num(y_104831) - 0.008))}), listed({Value(0.0), Value((num(y_104831) - 0.011))}), listed({Value((W8_104818 * 0.5)), Value((num(y_104831) - 0.008))}), listed({Value((W8_104818 - 0.002)), y_104831})}), TX(3852), Value(0.0032)}; invoke(t264846, NM(183), SITE(175546), t264847, uint32_t(3)); }); });
}
(void)({ const Value t264848 = p5_104826; ({ const Value t264849[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(3998), G.INK18_5366, Value(0.0013)}; invoke(t264848, NM(221), SITE(175547), t264849, uint32_t(4)); }); });
(void)({ const Value t264850[] = {p5_104826, TX(4086), Value((-0.05)), Value(0.048), Value(0.0162), TX(17145), Value(0.0024)}; call(G.hand3_5361, undefined, t264850, uint32_t(7)); });
(void)({ const Value t264851 = get(p5_104826, NM(7), SITE(175548)); invoke(t264851, NM(159), SITE(175549), nullptr, uint32_t(0)); });
(void)({ const Value t264852 = get(p5_104826, NM(7), SITE(175550)); ({ const Value t264853[] = {Value(0.0), Value(H6_104819), Value(W8_104818), Value(r_104820), Value(0.0), Value(M_PI), G.TAU83_5365, Value(false)}; invoke(t264852, NM(160), SITE(175551), t264853, uint32_t(8)); }); });
(void)({ const Value t264854 = TX(17233); set(get(p5_104826, NM(7), SITE(175552)), NM(158), t264854, SITE(175553)); t264854; });
(void)({ const double t264855 = 0.003; set(get(p5_104826, NM(7), SITE(175554)), NM(162), Value(t264855), SITE(175555)); t264855; });
(void)({ const Value t264856 = get(p5_104826, NM(7), SITE(175556)); invoke(t264856, NM(163), SITE(175557), nullptr, uint32_t(0)); });
if (less(tip2_104817, Value(0.5), 3)) {
{
(void)({ const Value t264857 = p5_104826; ({ const Value t264858[] = {Value(0.0), Value(H6_104819), Value(W8_104818), Value(r_104820), TX(17234), G.INK18_5366, Value(0.002)}; invoke(t264857, NM(216), SITE(175558), t264858, uint32_t(7)); }); });
(void)({ const Value t264859 = p5_104826; ({ const Value t264860[] = {Value(0.0), Value(H6_104819), Value((W8_104818 * 0.99)), Value(0.0), Value(0.0), G.INK18_5366, Value(0.001)}; invoke(t264859, NM(175), SITE(175559), t264860, uint32_t(7)); }); });
}
}
return undefined;
}
// man2 167470
Value w20012(const Call& c) { Globals& G = *now_; (void)c;     Value p_105051 = c[0]; Value a2_105052 = c[1]; Value who4_105053 = c[2]; Value t265371 = c[3]; if (t265371.undef()) t265371 = Value(object()); Value o_105054 = t265371; Value t265372 = c[4]; if (t265372.undef()) t265372 = Value(0.0); Value y_105055 = t265372; 
Value q2_105056 = ({ Obj* t265373 = object(2); copyInto(t265373, ({ const Value t265375 = ({ const Value t265374 = element(G.WHO2_5422, who4_105053); truthy(t265374) ? t265374 : element(G.LOOKS4_5175, who4_105053); }); truthy(t265375) ? t265375 : get(G.LOOKS4_5175, NM(910), SITE(175892)); })); copyInto(t265373, o_105054); Value{t265373}; });
(void)({ const Value t265378 = ({ const Value t265377 = ({ const Value t265376 = get(o_105054, NM(122), SITE(175893)); truthy(t265376) ? t265376 : Value(0.0); }); set(q2_105056, NM(122), t265377, SITE(175894)); t265377; }); set(q2_105056, NM(123), t265378, SITE(175895)); t265378; });
if ((!truthy(y_105055) && !equal(get(o_105054, NM(315), SITE(175896)), Value(0.0)))) {
(void)({ const Value t265379 = p_105051; ({ const Value t265380[] = {a2_105052, Value(0.32), Value(0.42), Value(0.045)}; invoke(t265379, NM(315), SITE(175897), t265380, uint32_t(4)); }); });
}
(void)({ const Value t265381[] = {p_105051, a2_105052, y_105055, Value(function(w20013, "", 2, {q2_105056}, 2))}; call(G.px2_5295, undefined, t265381, uint32_t(4)); });
return undefined;
}
// steam3 167513
Value w20022(const Call& c) { Globals& G = *now_; (void)c;     Value p_105116 = c[0]; Value t_105117 = c[1]; Value a2_105118 = c[2]; Value y_105119 = c[3]; Value t265449 = c[4]; if (t265449.undef()) t265449 = Value(3.0); Value n3_105120 = t265449; 
return ({ const Value t265450[] = {p_105116, t_105117, a2_105118, y_105119, n3_105120, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5430, undefined, t265450, uint32_t(12)); });
}
// back 167789
Value w20055(const Call& c) { (void)c;     Value p_105277 = c[0]; 
(void)({ const Value t265881 = p_105277; ({ const Value t265882[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4162)}; invoke(t265881, NM(126), SITE(176089), t265882, uint32_t(5)); }); });
return undefined;
}
// function 167796
Value w20057(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105280 = truthy(c.fn->held_()[0]); const double hit2_105282 = num(c.fn->held_()[1]); const Value on13_105281 = c.fn->held_()[2];  Value p2_105283 = c[0]; 
(void)({ const Value t265893 = p2_105283; ({ const Value t265894[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17348)}; invoke(t265893, NM(126), SITE(176091), t265894, uint32_t(5)); }); });
for (Walk t265895(listed({Value(0.1), Value(1.36)})); t265895.next();) { Value a2_105284 = t265895.now();
(void)({ const Value t265896 = p2_105283; ({ const Value t265897[] = {a2_105284, Value(0.0), Value(0.05), Value(0.72), TX(1636)}; invoke(t265896, NM(126), SITE(176092), t265897, uint32_t(5)); }); });
}
(void)({ const Value t265898 = p2_105283; ({ const Value t265899[] = {Value(0.5), Value(0.77), Value(function(w20058, "", 1, {Value(dead2_105280), Value(hit2_105282), on13_105281}, 2))}; invoke(t265898, NM(431), SITE(176093), t265899, uint32_t(3)); }); });
(void)({ const Value t265900 = p2_105283; ({ const Value t265901[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6120), G.INK20_5413, Value(0.006)}; invoke(t265900, NM(126), SITE(176094), t265901, uint32_t(7)); }); });
(void)({ const Value t265902 = p2_105283; ({ const Value t265903[] = {Value(1.28), Value(0.77), Value(function(w20060, "", 1, {}, 2))}; invoke(t265902, NM(431), SITE(176095), t265903, uint32_t(3)); }); });
return undefined;
}
// function 167921
Value w20079(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105325 = c[0]; 
(void)({ const Value t266024 = p2_105325; ({ const Value t266025[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17368), G.INK20_5413, Value(0.01)}; invoke(t266024, NM(126), SITE(176150), t266025, uint32_t(7)); }); });
{ Box* i_105326 = box(Value(0.0));
for (bool t266026 = false;; t266026 = true) { if (t266026) { i_105326 = box(i_105326->v); (i_105326->v = Value((num(i_105326->v) + 1.0)));
 } if (!less(i_105326->v, Value(11.0), 0)) break;
(void)({ const Value t266027 = p2_105325; ({ const Value t266028[] = {Value((0.09 + (num(i_105326->v) * 0.13))), Value(0.16), Value(function(w20080, "", 1, {Value(reinterpret_cast<uint64_t>(i_105326), 0)}, 2)), Value(0.0)}; invoke(t266027, NM(431), SITE(176151), t266028, uint32_t(4)); }); });
} }
return undefined;
}
// live 168142
Value w20116(const Call& c) { Globals& G = *now_; (void)c;     Value p_105426 = c[0]; Value t_105427 = c[1]; 
Value c2_105428 = made(SHAPE(1043), {Value(19.0), Value(1.0)}); double a2_105429 = 5.4; double n3_105430 = (a2_105429 + (num(({ const Value t266262[] = {c2_105428}; call(G.long3_5425, undefined, t266262, uint32_t(1)); })) / 2.0));
Value b_105431 = listed({Value((n3_105430 - 1.02)), Value(0.98)}); double u_105432 = 1.02;
(void)({ const Value t266263[] = {p_105426, c2_105428, Value(a2_105429)}; call(G.auto_5427, undefined, t266263, uint32_t(3)); });
(void)({ const Value t266264 = p_105426; ({ const Value t266265[] = {listed({listed({element(b_105431, 0.0), Value((num(element(b_105431, 1.0)) - 0.04))}), listed({Value((n3_105430 - 0.12)), Value(0.72)}), listed({Value((n3_105430 - 0.16)), Value(0.62)}), listed({add(element(b_105431, 0.0), Value(0.04)), Value(0.86)})}), TX(5441), Value(0.0)}; invoke(t266264, NM(221), SITE(176269), t266265, uint32_t(3)); }); });
(void)({ const Value t266266 = p_105426; ({ const Value t266267[] = {listed({listed({element(b_105431, 0.0), element(b_105431, 1.0)}), listed({add(element(b_105431, 0.0), Value((std::cos(u_105432) * 0.95))), add(element(b_105431, 1.0), Value((std::sin(u_105432) * 0.95)))}), listed({add(add(element(b_105431, 0.0), Value((std::cos(u_105432) * 0.95))), Value(0.05)), Value((num(add(element(b_105431, 1.0), Value((std::sin(u_105432) * 0.95)))) - 0.03))}), listed({add(element(b_105431, 0.0), Value(0.06)), Value((num(element(b_105431, 1.0)) - 0.02))})}), TX(1633)}; invoke(t266266, NM(221), SITE(176270), t266267, uint32_t(2)); }); });
(void)({ const Value t266268 = p_105426; ({ const Value t266269[] = {listed({listed({Value((n3_105430 - 0.3)), Value(0.74)}), listed({add(element(b_105431, 0.0), Value((std::cos(u_105432) * 0.8))), add(element(b_105431, 1.0), Value((std::sin(u_105432) * 0.8)))})}), TX(1636), Value(0.02)}; invoke(t266268, NM(183), SITE(176271), t266269, uint32_t(3)); }); });
(void)({ const Value t266270[] = {p_105426, t_105427, Value((n3_105430 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5430, undefined, t266270, uint32_t(11)); });
(void)({ const Value t266271[] = {p_105426, Value((n3_105430 + 0.52)), TX(4424), made(SHAPE(2739), {t_105427, Value((-1.0)), (less(t_105427, Value(2.4), 0) ? TX(1110) : (less(t_105427, Value(5.0), 0) ? TX(988) : TX(792)))})}; call(G.man2_5423, undefined, t266271, uint32_t(4)); });
(void)({ const Value t266272[] = {p_105426, Value(0.95), TX(2880), made(SHAPE(2744), {t_105427, (less(t_105427, Value(4.0), 0) ? TX(61) : TX(4364)), (less(t_105427, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1364), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5423, undefined, t266272, uint32_t(4)); });
return undefined;
}
// LOOK7 169152
Value w20251(const Call& c) { Globals& G = *now_; (void)c;     Value who4_105791 = c[0]; 
return ({ const Value t267277 = ({ const Value t267276 = ({ const Value t267275 = ({ const Value t267274 = element(G.OWN10_5474, who4_105791); truthy(t267274) ? t267274 : element(made(SHAPE(2768), {get(G.LOOKS4_5175, NM(4015), SITE(176731)), get(G.LOOKS4_5175, NM(1627), SITE(176732)), get(G.LOOKS4_5175, NM(2085), SITE(176733))}), who4_105791); }); truthy(t267275) ? t267275 : element(G.WHO2_5422, who4_105791); }); truthy(t267276) ? t267276 : element(G.LOOKS4_5175, who4_105791); }); truthy(t267277) ? t267277 : get(G.LOOKS4_5175, NM(910), SITE(176734)); });
}
// trees2 169171
Value w20255(const Call& c) { Globals& G = *now_; (void)c;     Value p_105815 = c[0]; Value w_105816 = c[1]; Value y_105817 = c[2]; Value t267307 = c[3]; if (t267307.undef()) t267307 = TX(17554); Value c2_105818 = t267307; Value t267308 = c[4]; if (t267308.undef()) t267308 = Value(16.0); Value n3_105819 = t267308; 
{ double i_105820 = 0.0;
for (; less(Value(i_105820), n3_105819, 0); (i_105820 = (i_105820 + 1.0))) {
{
double r_105821 = (0.22 + (0.2 * num(({ const Value t267310[] = {Value(5.0), Value(i_105820)}; call(G.hash_226, undefined, t267310, uint32_t(2)); }))));
(void)({ const Value t267311 = p_105815; ({ const Value t267312[] = {Value(((({ double t267314 = (i_105820 + 0.5); (t267314 + (0.4 * (num(({ const Value t267313[] = {Value(6.0), Value(i_105820)}; call(G.hash_226, undefined, t267313, uint32_t(2)); })) - 0.5))); }) / num(n3_105819)) * num(w_105816))), add(y_105817, Value((r_105821 * 0.7))), Value(r_105821), c2_105818, Value(0.0)}; invoke(t267311, NM(112), SITE(176742), t267312, uint32_t(5)); }); });
}
} }
(void)({ const Value t267315 = p_105815; ({ const Value t267316[] = {Value((-0.1)), Value((num(y_105817) - 0.2)), add(w_105816, Value(0.2)), Value(0.32), c2_105818, Value(0.0)}; invoke(t267315, NM(126), SITE(176743), t267316, uint32_t(6)); }); });
return undefined;
}
// pennant 169224
Value w20263(const Call& c) { (void)c;     Value p_105863 = c[0]; Value a2_105864 = c[1]; Value y_105865 = c[2]; Value s2_105866 = c[3]; Value t_105867 = c[4]; 
return ({ const Value t267402 = p_105863; ({ const Value t267403[] = {a2_105864, add(y_105865, Value((5.28 * num(s2_105866)))), Value(function(w20264, "", 1, {t_105867}, 2)), Value(0.0), s2_105866}; invoke(t267402, NM(431), SITE(176785), t267403, uint32_t(5)); }); });
}
// function 169602
Value w20334(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_106091 = c.fn->held_()[0]; const Value q2_106090 = c.fn->held_()[1]; const Value d_106093 = c.fn->held_()[2];  Value p2_106094 = c[0]; 
(void)({ const Value t267976 = p2_106094; ({ const Value t267977[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(17593), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t267976, NM(126), SITE(177073), t267977, uint32_t(8)); }); });
(void)({ const Value t267978[] = {p2_106094, TX(17656), Value(0.03), Value(0.31), Value(0.03), TX(5574)}; call(G.hand5_5512, undefined, t267978, uint32_t(6)); });
(void)({ const Value t267979[] = {p2_106094, TX(676), Value(0.03), Value(0.265), Value(0.03), TX(5574)}; call(G.hand5_5512, undefined, t267979, uint32_t(6)); });
(void)({ const Value t267980[] = {p2_106094, TX(17657), Value(0.03), Value(0.22), Value(0.03), TX(5574)}; call(G.hand5_5512, undefined, t267980, uint32_t(6)); });
(void)({ const Value t267981[] = {p2_106094, TX(17658), Value(0.03), Value(0.175), Value(0.03), TX(5574)}; call(G.hand5_5512, undefined, t267981, uint32_t(6)); });
if (truthy(post2_106091)) {
(void)({ const Value t267982 = p2_106094; ({ const Value t267983[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5574), Value(0.002)}; invoke(t267982, NM(183), SITE(177074), t267983, uint32_t(3)); }); });
}
if (equal(get(q2_106090, NM(919), SITE(177075)), TX(2965))) {
(void)({ const Value t267984 = p2_106094; ({ const Value t267985[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(3823), Value(0.0025)}; invoke(t267984, NM(183), SITE(177076), t267985, uint32_t(3)); }); });
}
Value n3_106095 = ({ Value t267987 = made(SHAPE(2445), {TX(14780), TX(14782), TX(17659)}); element(t267987, ({ const Value t267986 = get(q2_106090, NM(919), SITE(177077)); truthy(t267986) ? t267986 : get(d_106093, NM(3866), SITE(177078)); })); });
if (truthy(n3_106095)) {
(void)({ const Value t267988[] = {p2_106094, n3_106095, Value(0.03), Value(0.115), Value(0.036), TX(3823)}; call(G.hand5_5512, undefined, t267988, uint32_t(6)); });
}
(void)({ const Value t267989[] = {p2_106094, Value(0.13), Value(0.345), TX(337)}; call(G.magnet_5513, undefined, t267989, uint32_t(4)); });
return undefined;
}
// village 170019
Value w20409(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(17769), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(17770), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(17771), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w20410, "back", 3, {}, 2)), Value(function(w20411, "live", 3, {}, 2))});
}
// carlanear 170520
Value w20485(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106481 = c[0]; 
return ({ const Value t269176[] = {Value(2.0), Value(0.0), Value(function(w20486, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(4727), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(4726), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w20488, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269176, uint32_t(4)); });
}
// over 170587
Value w20505(const Call& c) { (void)c;     Value p_106536 = c[0]; 
return ({ const Value t269293 = p_106536; ({ const Value t269294[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t269293, NM(314), SITE(177639), t269294, uint32_t(5)); }); });
}
// function 170636
Value w20514(const Call& c) { Globals& G = *now_; (void)c;     Value p_106564 = c[0]; Value w_106565 = c[1]; Value h4_106566 = c[2]; 
(void)({ const Value t269373[] = {p_106564, w_106565, h4_106566, TX(17719), TX(17904)}; call(G.night10_5432, undefined, t269373, uint32_t(5)); });
(void)({ const Value t269374 = p_106564; ({ const Value t269375[] = {Value((-0.1)), Value((-0.1)), add(w_106565, Value(0.2)), Value((num(h4_106566) * 0.3)), TX(16810), Value(0.0)}; invoke(t269374, NM(126), SITE(177679), t269375, uint32_t(6)); }); });
{ double i_106567 = 0.0;
for (; (i_106567 < 40.0); (i_106567 = (i_106567 + 1.0))) {
(void)({ const Value t269377 = p_106564; ({ const Value t269378[] = {listed({listed({Value((num(({ const Value t269379[] = {Value(1.0), Value(i_106567)}; call(G.hash_226, undefined, t269379, uint32_t(2)); })) * num(w_106565))), Value((-0.02))}), listed({Value(((num(({ const Value t269380[] = {Value(1.0), Value(i_106567)}; call(G.hash_226, undefined, t269380, uint32_t(2)); })) * num(w_106565)) + 0.02)), Value((num(h4_106566) * (0.15 + (0.2 * num(({ const Value t269381[] = {Value(2.0), Value(i_106567)}; call(G.hash_226, undefined, t269381, uint32_t(2)); }))))))})}), (truthy(Jmod(i_106567, 2.0)) ? TX(17905) : TX(17906)), Value(0.005)}; invoke(t269377, NM(183), SITE(177680), t269378, uint32_t(3)); }); });
} }
(void)({ const Value t269382 = p_106564; ({ const Value t269383[] = {Value((-0.1)), Value((num(h4_106566) * 0.24)), add(w_106565, Value(0.2)), Value((num(h4_106566) * 0.56)), ({ const Value t269384 = p_106564; ({ const Value t269385[] = {Value(0.0), Value((num(h4_106566) * 0.24)), Value(0.0), Value((num(h4_106566) * 0.8)), listed({Value(0.0), TX(4725)}), listed({Value(0.3), TX(4724)}), listed({Value(0.5), TX(17907)}), listed({Value(0.7), TX(4724)}), listed({Value(1.0), TX(4723)})}; invoke(t269384, NM(236), SITE(177681), t269385, uint32_t(9)); }); }), G.INK21_5468, Value(0.0), Value(0.003)}; invoke(t269382, NM(126), SITE(177682), t269383, uint32_t(8)); }); });
{ double i_106568 = 0.0;
for (; (i_106568 < 60.0); (i_106568 = (i_106568 + 1.0))) {
(void)({ const Value t269387 = p_106564; ({ const Value t269388[] = {Value((num(({ const Value t269389[] = {Value(i_106568), Value(3.0)}; call(G.hash_226, undefined, t269389, uint32_t(2)); })) * num(w_106565))), Value((num(h4_106566) * (0.27 + (0.5 * num(({ const Value t269390[] = {Value(i_106568), Value(4.0)}; call(G.hash_226, undefined, t269390, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t269391[] = {Value(i_106568), Value(5.0)}; call(G.hash_226, undefined, t269391, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t269392[] = {Value(i_106568), Value(6.0)}; call(G.hash_226, undefined, t269392, uint32_t(2)); }))))), (truthy(Jmod(i_106568, 3.0)) ? TX(17908) : TX(17560)), Value(0.0)}; invoke(t269387, NM(216), SITE(177683), t269388, uint32_t(6)); }); });
} }
(void)({ const Value t269393 = p_106564; ({ const Value t269394[] = {Value(0.47), Value((num(h4_106566) * 0.52)), Value(0.06), Value(0.045), TX(17909), Value(0.0)}; invoke(t269393, NM(216), SITE(177684), t269394, uint32_t(6)); }); });
(void)({ const Value t269395 = p_106564; ({ const Value t269396[] = {listed({listed({Value(0.44), Value(((num(h4_106566) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_106566) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_106566) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_106566) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_106566) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_106566) * 0.52) - 0.016))})}), TX(17910), TX(17911), Value(0.004)}; invoke(t269395, NM(221), SITE(177685), t269396, uint32_t(4)); }); });
return undefined;
}
// function 170735
Value w20533(const Call& c) { (void)c;     Value p_106631 = c[0]; Value w_106632 = c[1]; Value h4_106633 = c[2]; 
(void)({ const Value t269573 = p_106631; ({ const Value t269574[] = {Value((-0.1)), Value((-0.1)), add(w_106632, Value(0.2)), add(h4_106633, Value(0.2)), TX(17945), Value(0.0)}; invoke(t269573, NM(126), SITE(177766), t269574, uint32_t(6)); }); });
(void)({ const Value t269575 = p_106631; ({ const Value t269576[] = {Value(0.78), Value((num(h4_106633) * 0.3)), Value(0.86), Value((num(h4_106633) * 0.56)), ({ const Value t269577 = p_106631; ({ const Value t269578[] = {Value(0.0), Value((num(h4_106633) * 0.3)), Value(0.0), Value((num(h4_106633) * 0.86)), listed({Value(0.0), TX(17731)}), listed({Value(0.35), TX(17732)}), listed({Value(1.0), TX(17733)})}; invoke(t269577, NM(236), SITE(177767), t269578, uint32_t(7)); }); }), TX(17727), Value(0.08), Value(0.04)}; invoke(t269575, NM(126), SITE(177768), t269576, uint32_t(8)); }); });
(void)({ const Value t269579 = p_106631; ({ const Value t269580[] = {listed({listed({Value(0.76), Value((num(h4_106633) * 0.88))}), listed({Value(1.0), Value((num(h4_106633) * 0.88))}), listed({Value(0.86), Value((num(h4_106633) * 0.28))}), listed({Value(0.76), Value((num(h4_106633) * 0.28))})}), TX(17946)}; invoke(t269579, NM(221), SITE(177769), t269580, uint32_t(2)); }); });
(void)({ const Value t269581 = p_106631; ({ const Value t269582[] = {Value((-0.1)), Value((num(h4_106633) * 0.14)), add(w_106632, Value(0.2)), Value(0.03), TX(17305)}; invoke(t269581, NM(126), SITE(177770), t269582, uint32_t(5)); }); });
return undefined;
}
// ricknear 171269
Value w20652(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106994 = c[0]; 
return ({ const Value t270394[] = {Value(1.7), Value(0.0), Value(function(w20653, "", 4, {}, 2)), made(SHAPE(2824), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(17615), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w20654, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270394, uint32_t(4)); });
}
// skip 171349
Value w20664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// after 171774
Value w20731(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107167 = c[0]; Value k_107168 = c[1]; 
return ({ const Value t271098 = G.tale_4872; ({ const Value t271099[] = {get(self, NM(77), SITE(178867)), id_107167, k_107168}; invoke(t271098, NM(1328), SITE(178868), t271099, uint32_t(3)); }); });
}
// words 172155
Value w20789(const Call& c) { (void)c;     Value k_107279 = c[0]; 
return ({ Value t271699 = ({ const Value t271696 = element(k_107279, 0.0); invoke(t271696, NM(1564), SITE(179568), nullptr, uint32_t(0)); }); add(t271699, ({ const Value t271697 = k_107279; ({ const Value t271698[] = {Value(1.0)}; invoke(t271697, NM(211), SITE(179569), t271698, uint32_t(1)); }); })); });
}
// function 172182
Value w20798(const Call& c) { (void)c;   const Value id_107292 = c.fn->held_()[0];  Value x_107299 = c[0]; 
return Value(equal(get(get(x_107299, NM(2362), SITE(179635)), NM(1829), SITE(179636)), id_107292));
}
// function 172324
Value w20863(const Call& c) { (void)c;   const Value own8_107457 = c.fn->held_()[0];  Value f3_107459 = c[0]; 
return Value((!truthy(({ const Value t272253 = own8_107457; ({ const Value t272254[] = {({ const Value t272255 = element(f3_107459, 0.0); invoke(t272255, NM(1980), SITE(180115), nullptr, uint32_t(0)); })}; invoke(t272253, NM(57), SITE(180116), t272254, uint32_t(1)); }); })) || !truthy(({ const Value t272256 = regex(TX(18320), ""); ({ const Value t272257[] = {element(f3_107459, 1.0)}; invoke(t272256, NM(210), SITE(180117), t272257, uint32_t(1)); }); }))));
}
// function 172552
Value w20934(const Call& c) { (void)c;     Value t_107590 = c[0]; 
return ({ Obj* t272716 = object(2); copyInto(t272716, t_107590); t272716->put(NM(909), Value(double(equal(get(t_107590, NM(909), SITE(180556)), Value(1.0))))); Value{t272716}; });
}
// function 172552
Value w20935(const Call& c) { Globals& G = *now_; (void)c;     Value o_107591 = c[0]; 
if (!looseEqual(get(o_107591, NM(2432), SITE(180557)), null)) {
{
(void)({ const Value t272718 = o_107591; Value t272717 = get(t272718, NM(865), SITE(180558)); if (t272717.none()) { t272717 = get(o_107591, NM(2432), SITE(180560)); set(t272718, NM(865), t272717, SITE(180559)); } t272717; });
(void)eraseName(o_107591, NM(2432));
}
}
return ({ Obj* t272719 = object(2); copyInto(t272719, G.DISPLAY_5581); copyInto(t272719, o_107591); Value{t272719}; });
}
// function 172775
Value w20965(const Call& c) { Globals& G = *now_; (void)c;     Value h4_107625 = c[0]; 
return ({ const Value t272861 = G.store4_4339; ({ const Value t272862[] = {TX(18408), h4_107625}; invoke(t272861, NM(179), SITE(180734), t272862, uint32_t(2)); }); });
}
// function 173663
Value w21038(const Call& c) { Globals& G = *now_; (void)c;     Value m3_107733 = c[0]; 
(void)(G.panels_5701 = get(m3_107733, NM(4054), SITE(181321)));
return undefined;
}
// function 173742
Value w21051(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5713 = Value(0.0));
(void)({ const Value t273559[] = {Value(false)}; call(G.power_5719, undefined, t273559, uint32_t(1)); });
return undefined;
}
// bUp 173856
Value w21077(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_5740, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t273653 = G.cranking_5726; !truthy(t273653) ? t273653 : Value(!truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t273654[] = {Value(false)}; call(G.crank6_5727, undefined, t273654, uint32_t(1)); });
}
if (truthy(G.spraying_5641)) {
(void)f6052(Value(false));
}
return undefined;
}
// function 173939
Value w21104(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107772 = c.fn->held_()[0]; const Value s2_107770 = c.fn->held_()[1];   
return ({ const bool t273748 = equal(get(e_107772, NM(2317), SITE(181548)), s2_107770); !t273748 ? Value(t273748) : ({ const Value t273747[] = {e_107772}; call(G.atLine_5753, undefined, t273747, uint32_t(1)); }); });
}
// rules 174229
Value w21150(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107829 = ({ const Value t273963[] = {get(G.S36_5584, NM(422), SITE(181808)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.changed_4010, undefined, t273963, uint32_t(2)); }); Value fr_107830 = get(({ Value t273964 = G.LEVELS3_4009; element(t273964, get(G.S36_5584, NM(422), SITE(181809))); }), NM(470), SITE(181810));
return glue({TX(18592), (truthy(get(G.S36_5584, NM(1784), SITE(181811))) ? TX(6446) : TX(2)), TX(13933), ({ const Value t273965[] = {get(G.S36_5584, NM(422), SITE(181812)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.levelName_4011, undefined, t273965, uint32_t(2)); }), TX(2762), (truthy(lengthOf(m3_107829, SITE(181813))) ? TX(18593) : TX(18594)), TX(2649), ({ const Value t273968 = ({ const Value t273966 = G.GROUPS_4007; ({ const Value t273967[] = {Value(function(w21151, "", 1, {fr_107830, m3_107829}, 2))}; invoke(t273966, NM(16), SITE(181814), t273967, uint32_t(1)); }); }); ({ const Value t273969[] = {TX(2)}; invoke(t273968, NM(17), SITE(181815), t273969, uint32_t(1)); }); })});
}
// function 174246
Value w21160(const Call& c) { (void)c;     const Value t274051 = listOf(c[0]); Value k_107847 = element(t274051, 0.0); Value n3_107848 = element(t274051, 1.0); 
return listed({k_107847, n3_107848});
}
// function 174494
Value w21239(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107936 = c.fn->held_()[0];  Value t_107952 = c[0]; 
if (truthy(({ const Value t274640 = G.drivers_4341; ({ const Value t274641[] = {t_107952}; invoke(t274640, NM(4065), SITE(182388), t274641, uint32_t(1)); }); }))) {
(void)({ const Value t274642 = global(NM(2581), SITE(182389)); invoke(t274642, NM(4048), SITE(182390), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t274643 = TX(18904); set(b_107936, NM(2317), t274643, SITE(182391)); t274643; });
}
return undefined;
}
// function 175044
Value w21359(const Call& c) { (void)c;     Value q2_108022 = c[0]; 
return element(q2_108022, 0.0);
}
// function 175579
Value w21372(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_3999, undefined, nullptr, uint32_t(0));
for (Walk t275026(listed({get(G.tour_5829, NM(119), SITE(182763)), get(G.tour_5829, NM(88), SITE(182764))})); t275026.next();) { Value w_108055 = t275026.now();
if (truthy(w_108055)) {
(void)({ Value t275028; t275028 = ({ const Value t275030 = get(({ const Value t275029[] = {w_108055}; call(G.liveOf_1740, undefined, t275029, uint32_t(1)); }), NM(1348), SITE(182765)); if (t275030.none()) goto L275027; invoke(t275030, NM(178), SITE(182766), nullptr, uint32_t(0)); }); L275027: t275028; });
}
}
return undefined;
}
// go3 175861
Value w21393(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_5889 = false);
if ((!truthy(G.m2_5887) || ({ Value t275122 = G.open10_5888; less(t275122, Value(G.MOST17_5892), 1); }))) {
return undefined;
}
Value more7_108079 = Value(false);
{ try {
(void)(more7_108079 = ({ const Value t275124 = G.m2_5887; ({ const Value t275125[] = {Value(12.0), Value(4.0)}; invoke(t275124, NM(397), SITE(182880), t275125, uint32_t(2)); }); }));
}
 catch (Thrown& t275123) { (void)t275123; Value e_108080 = t275123.v;
(void)({ const Value t275126[] = {listed({listed({TX(13387), ({ Value t275130 = add(get(e_108080, NM(2597), SITE(182882)), TX(197)); add(t275130, ({ const Value t275128 = ({ const Value t275127 = get(e_108080, NM(1492), SITE(182883)); truthy(t275127) ? t275127 : TX(2); }); ({ const Value t275129[] = {Value(0.0), Value(500.0)}; invoke(t275128, NM(211), SITE(182884), t275129, uint32_t(2)); }); })); })})})}; call(global(NM(2585), SITE(182881)), undefined, t275126, uint32_t(1)); });
} }
(void)call(G.send_5894, undefined, nullptr, uint32_t(0));
if (truthy(more7_108079)) {
(void)call(G.wake5_5896, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f75, "shadows.js:24 lie"},
{(const void*)f83, "shadows.js:40 half5"},
{(const void*)f205, "germanyview.js:113 at14"},
{(const void*)w352, "road.js:154 function"},
{(const void*)f455, "roadfine.js:12 houses"},
{(const void*)f464, "roadfine.js:63 rider"},
{(const void*)w484, "roadcars.js:115 carried"},
{(const void*)f545, "figure.js:171 at14"},
{(const void*)w614, "figure.js:212 torch"},
{(const void*)w619, "figure.js:212 mic"},
{(const void*)f702, "fauna.js:294 nk"},
{(const void*)f734, "wildkin.js:132 ear"},
{(const void*)f804, "roadstop.js:27 lanes"},
{(const void*)w870, "restplace.js:47 function"},
{(const void*)g1042, "stationlocal.js:132 function"}, {(const void*)w1042, "stationlocal.js:132 function"},
{(const void*)g1208, "stationwild.js:57 function"}, {(const void*)w1208, "stationwild.js:57 function"},
{(const void*)w1263, "stationrest.js:51 function"},
{(const void*)w1268, "stationrest.js:54 function"},
{(const void*)g1306, "stationrest.js:70 function"}, {(const void*)w1306, "stationrest.js:70 function"},
{(const void*)g1417, "stationmoon.js:21 function"}, {(const void*)w1417, "stationmoon.js:21 function"},
{(const void*)w1422, "stationmoon.js:25 function"},
{(const void*)f1470, "stationway.js:28 via"},
{(const void*)w1488, "stationlife.js:235 function"},
{(const void*)w1513, "africabeasts.js:107 function"},
{(const void*)f1563, "carpipes.js:34 tip"},
{(const void*)f1587, "carart.js:1221 meet2"},
{(const void*)w1632, "carart.js:1305 function"},
{(const void*)w1693, "carart.js:1478 function"},
{(const void*)w1696, "carart.js:1483 function"},
{(const void*)f1748, "weather.js:204 liveAt"},
{(const void*)w1773, "shopwrecks.js:30 function"},
{(const void*)w1812, "roadcut.js:39 function"},
{(const void*)w1984, "roadview.js:232 function"},
{(const void*)f2013, "roadview.js:354 T5"},
{(const void*)w2048, "roadview.js:425 function"},
{(const void*)f2122, "roadview.js:581 flush2"},
{(const void*)w2184, "roadview.js:680 function"},
{(const void*)f2200, "roadview.js:725 skip"},
{(const void*)w2225, "roadview.js:170 function"},
{(const void*)f2370, "alpsland.js:44 hut3"}, {(const void*)w2370, "alpsland.js:44 hut3"},
{(const void*)f2386, "alpsland.js:76 full"},
{(const void*)f2389, "alpsland.js:78 r"}, {(const void*)w2389, "alpsland.js:78 r"},
{(const void*)w2556, "nevadasights.js:168 function"},
{(const void*)f2627, "africaview.js:87 dark5"},
{(const void*)f2884, "africaplaces.js:199 blanketman"},
{(const void*)f2886, "asiabazaar.js:44 q2"},
{(const void*)f2916, "floridaview.js:219 airboat"},
{(const void*)w2928, "floridaview.js:317 function"},
{(const void*)f2963, "floridaplaces.js:82 over14"}, {(const void*)w2963, "floridaplaces.js:82 over14"},
{(const void*)f3057, "mooncity.js:45 frame"},
{(const void*)f3201, "mooncity.js:212 front6"},
{(const void*)f3221, "mooncity.js:232 nearGlass"},
{(const void*)f3312, "mooncars.js:31 r"},
{(const void*)f3327, "dreamview.js:29 over15"}, {(const void*)w3327, "dreamview.js:29 over15"},
{(const void*)w3388, "japankit.js:143 function"},
{(const void*)f3394, "japankit.js:156 till2"},
{(const void*)f3430, "japantokyo.js:56 skyline4"},
{(const void*)f3476, "japantokyo.js:142 oldshop_"}, {(const void*)w3476, "japantokyo.js:142 oldshop_"},
{(const void*)f3488, "japantokyo.js:164 r"},
{(const void*)f3525, "japantokyo.js:217 at14"},
{(const void*)w3661, "coarse.js:28 function"},
{(const void*)w3677, "coarse.js:53 function"},
{(const void*)f3680, "coarse.js:63 spot6"},
{(const void*)w3708, "gallery.js:17 function"},
{(const void*)f3714, "portal.js:29 mouths"},
{(const void*)f3736, "borewall.js:7 lit6"},
{(const void*)w3753, "borewall.js:37 function"},
{(const void*)w3792, "bridges.js:42 function"},
{(const void*)f3937, "form3.js:60 steps2"},
{(const void*)w3981, "form3.js:151 function"},
{(const void*)f4256, "tokyo.js:31 deck2"},
{(const void*)f4280, "cliffs.js:13 v"},
{(const void*)w4317, "skin.js:11 function"},
{(const void*)w4322, "skin.js:15 function"},
{(const void*)f4467, "solid.js:77 d"},
{(const void*)w4490, "solid.js:93 function"},
{(const void*)w4562, "traffic.js:28 function"},
{(const void*)f4589, "traffic.js:336 tail2"},
{(const void*)f4805, "builder.js:12 builder"},
{(const void*)w4870, "builder.js:16 function"},
{(const void*)w4911, "builder.js:69 ok"},
{(const void*)f4958, "story.js:549 text2"}, {(const void*)w4958, "story.js:549 text2"},
{(const void*)f4962, "story.js:570 heard"}, {(const void*)w4962, "story.js:570 heard"},
{(const void*)w5166, "career.js:886 function"},
{(const void*)f5396, "shopollie.js:88 garden2"},
{(const void*)f5481, "shophome.js:15 put6"},
{(const void*)w5525, "shophome.js:64 function"},
{(const void*)w5535, "shophome.js:69 function"},
{(const void*)w5592, "shopshed.js:143 view"},
{(const void*)w5704, "shopshed.js:272 fx"},
{(const void*)w5761, "shopacts.js:18 function"},
{(const void*)w5800, "shopacts.js:62 function"},
{(const void*)f6088, "main.js:619 ring5"},
{(const void*)w6102, "shim.js:2 getContext"},
{(const void*)f6252, "draw.js:275 kmh"},
{(const void*)w6272, "dials2.js:29 live"},
{(const void*)w6473, "dials.js:72 dots"},
{(const void*)w6539, "dials.js:151 volt"},
{(const void*)w6565, "dials.js:216 back"},
{(const void*)w6590, "dials.js:289 live"},
{(const void*)w6596, "dials.js:307 max"},
{(const void*)w6654, "dials.js:407 pos"},
{(const void*)w6656, "dials.js:408 function"},
{(const void*)w6713, "dials.js:464 function"},
{(const void*)w6776, "clocks.js:36 tx"},
{(const void*)w6787, "clocks.js:67 on"},
{(const void*)w6967, "roadshape.js:18 zOf"},
{(const void*)w6999, "motion.js:85 road"},
{(const void*)w7016, "shelter.js:8 warm"},
{(const void*)f7150, "germanyview.js:6 Y"}, {(const void*)w7150, "germanyview.js:6 Y"},
{(const void*)w7171, "germanyview.js:81 run2"},
{(const void*)f7297, "alpsview.js:33 q2"},
{(const void*)w7346, "alpsview.js:95 fences"},
{(const void*)w7387, "alpsview.js:155 forester"},
{(const void*)w7531, "germanyland.js:63 over3"},
{(const void*)w7561, "germanyland.js:166 function"},
{(const void*)w7566, "germanyland.js:172 function"},
{(const void*)w7572, "germanyregions.js:7 winter"},
{(const void*)w7657, "germanylittles.js:109 roadworks"},
{(const void*)w7679, "europe.js:44 species"},
{(const void*)w7698, "road.js:249 dockAt"},
{(const void*)w7712, "roadcars.js:10 function"},
{(const void*)w7772, "roadfast.js:7 cop"},
{(const void*)w7776, "roadfast.js:11 rnd"},
{(const void*)f7845, "roadclose.js:56 calm2"}, {(const void*)w7845, "roadclose.js:56 calm2"},
{(const void*)w7964, "roadround.js:5 slow"},
{(const void*)w8081, "figure.js:51 under"},
{(const void*)w8104, "figure.js:74 up"},
{(const void*)w8180, "fauna.js:99 bend"},
{(const void*)w8257, "roadside.js:64 kerb"},
{(const void*)w8448, "stationlocal.js:35 function"},
{(const void*)g8497, "stationplays.js:79 function"}, {(const void*)w8497, "stationplays.js:79 function"},
{(const void*)w8499, "stationplays.js:80 function"},
{(const void*)w8594, "stationlife.js:45 function"},
{(const void*)f8635, "stationlife.js:105 z"},
{(const void*)w8680, "stationlife.js:155 function"},
{(const void*)w8745, "stationlife.js:228 function"},
{(const void*)w8961, "carart.js:1284 VISOR"},
{(const void*)w9044, "shopthings.js:1 boxstand"},
{(const void*)w9062, "shopthings.js:1 gears"},
{(const void*)w9251, "cloudpaint.js:178 cs"},
{(const void*)w9282, "clouds.js:141 free"},
{(const void*)w9411, "wild.js:144 funnel"},
{(const void*)w9415, "wild.js:146 function"},
{(const void*)w9430, "weatherview.js:42 rainAt"},
{(const void*)w9555, "shopthings.js:114 wallfan"},
{(const void*)w9607, "shopwrecks.js:67 hump"},
{(const void*)w9788, "roadview.js:126 function"},
{(const void*)w9926, "alpsland.js:5 lago"},
{(const void*)w9965, "alpsland.js:65 engadin"},
{(const void*)w10055, "alpslittles.js:83 snowcat"},
{(const void*)w10115, "nevadaview.js:31 ocotillo"},
{(const void*)w10149, "nevadaview.js:166 function"},
{(const void*)w10287, "nevadaland.js:31 palmtree"},
{(const void*)w10312, "nevadaland.js:144 greatsOf"},
{(const void*)w10474, "nevadasights.js:114 function"},
{(const void*)w10482, "nevadasights.js:127 radarhill"},
{(const void*)w10510, "nevadasights.js:155 function"},
{(const void*)w10521, "nevadasights.js:163 function"},
{(const void*)w10550, "nevadalittles.js:32 sailcart"},
{(const void*)w10673, "nevadalittles.js:189 roadcrew"},
{(const void*)w10703, "nevadacity.js:51 function"},
{(const void*)w10824, "africahouses.js:10 floor5"},
{(const void*)w10880, "africalittles.js:47 cheetah"},
{(const void*)f11013, "africaview.js:70 q2"},
{(const void*)f11047, "stalls.js:17 up6"},
{(const void*)w11064, "stalls.js:24 streetAll"},
{(const void*)w11092, "africamarket.js:23 function"},
{(const void*)w11173, "asiaview.js:48 banyan"},
{(const void*)w11233, "asiaview.js:276 fleet"},
{(const void*)w11319, "asiaplaces.js:18 oilpalm"},
{(const void*)w11451, "africaplaces.js:124 beachhuts"},
{(const void*)w11559, "africa.js:14 function"},
{(const void*)w11563, "africa.js:22 hills2"},
{(const void*)w11619, "asiabazaar.js:9 function"},
{(const void*)w11620, "asiabazaar.js:9 function"},
{(const void*)w11642, "asiabazaar.js:28 function"},
{(const void*)w11653, "asiabazaar.js:40 kind2"},
{(const void*)w11705, "asia.js:31 snow"},
{(const void*)w11725, "asia.js:106 species"},
{(const void*)w11859, "floridaview.js:238 skater"},
{(const void*)w11880, "floridaview.js:259 heron"},
{(const void*)w11913, "floridaview.js:296 buoyqueue"},
{(const void*)w11991, "floridaplaces.js:176 cathedral"},
{(const void*)w12001, "floridaplaces.js:188 function"},
{(const void*)w12091, "floridaplaces.js:278 carriage"},
{(const void*)w12093, "floridaplaces.js:278 function"},
{(const void*)w12113, "floridacity.js:8 inTown"},
{(const void*)w12229, "moonplace.js:12 function"},
{(const void*)w12332, "moontown.js:46 frontOf"},
{(const void*)w12424, "mooncity.js:27 up2"},
{(const void*)w12429, "mooncity.js:85 css32"},
{(const void*)w12471, "mooncity.js:244 get"},
{(const void*)f12545, "moonsights.js:25 x"},
{(const void*)w12584, "moonstation.js:72 function"},
{(const void*)w12698, "japankit.js:16 koi"},
{(const void*)w12732, "japankit.js:84 noren"},
{(const void*)w12839, "japansights.js:9 park3"},
{(const void*)w12847, "japansights.js:26 face2"},
{(const void*)w12953, "japanlittles.js:26 uni"},
{(const void*)w12959, "japanlittles.js:33 limitOf"},
{(const void*)w13011, "japanlittles.js:91 deliveryman"},
{(const void*)w13039, "japanlittles.js:120 squiddry"},
{(const void*)w13095, "japanview.js:37 behind"},
{(const void*)w13161, "stamps.js:8 leftHand"},
{(const void*)w13189, "stamps.js:39 clip"},
{(const void*)w13313, "sites.js:47 nose"},
{(const void*)w13332, "sites.js:71 function"},
{(const void*)w13369, "sites.js:128 straw"},
{(const void*)w13393, "sites.js:146 bricks"},
{(const void*)w13515, "close.js:41 kit"},
{(const void*)f13587, "moon.js:81 hoop"},
{(const void*)w13596, "moon.js:91 function"},
{(const void*)f13639, "moon.js:130 cross5"},
{(const void*)w13808, "form3.js:48 taper2"},
{(const void*)w13882, "loose.js:26 blow"},
{(const void*)w13915, "lines.js:15 quad"},
{(const void*)f14078, "scene.js:157 m3"},
{(const void*)w14166, "scene.js:250 function"},
{(const void*)f14256, "sky.js:70 cut3"},
{(const void*)w14354, "traffic.js:102 nose"},
{(const void*)w14401, "traffic.js:208 discs"},
{(const void*)w14415, "traffic.js:232 function"},
{(const void*)w14563, "traffic.js:474 lid"},
{(const void*)w14611, "traffic.js:561 front"},
{(const void*)w14613, "traffic.js:567 function"},
{(const void*)w14629, "traffic.js:601 nose"},
{(const void*)w14654, "traffic.js:637 lid"},
{(const void*)w14993, "icons.js:200 front"},
{(const void*)f15075, "cars3.js:216 p"},
{(const void*)w15097, "cars3.js:424 front"},
{(const void*)w15124, "cars2.js:191 dash"},
{(const void*)w15283, "out.js:28 rod"},
{(const void*)w15291, "out.js:37 rounded"},
{(const void*)w15358, "mirror.js:22 paintSky"},
{(const void*)f15411, "moonview.js:11 P14"},
{(const void*)w15435, "moonview.js:70 at"},
{(const void*)w15531, "fall.js:38 draw"},
{(const void*)f15618, "view.js:86 w"},
{(const void*)w15650, "view.js:155 shade"},
{(const void*)w15684, "room.js:45 function"},
{(const void*)w15688, "room.js:50 base10"},
{(const void*)w15735, "eight.js:19 also"},
{(const void*)w15866, "heat.js:3 ease8"},
{(const void*)w15928, "scene.js:160 constructor"},
{(const void*)f16030, "scene.js:600 T4"}, {(const void*)w16030, "scene.js:600 T4"},
{(const void*)w16146, "ride.js:56 ahead"},
{(const void*)w16173, "strip.js:35 mood"},
{(const void*)w16229, "profile.js:12 now"},
{(const void*)w16290, "garage.js:79 save"},
{(const void*)w16302, "ground.js:37 at10"},
{(const void*)w16378, "crowd.js:244 function"},
{(const void*)w16507, "surroundlife.js:98 function"},
{(const void*)w16615, "surroundlife.js:206 dry5"},
{(const void*)w16638, "surroundlife.js:211 function"},
{(const void*)w16712, "surround.js:103 function"},
{(const void*)w16743, "surround.js:136 function"},
{(const void*)w16795, "surround.js:185 sees"},
{(const void*)w16929, "station.js:142 function"},
{(const void*)w17057, "announcer.js:70 function"},
{(const void*)w17130, "stage.js:27 function"},
{(const void*)w17166, "stage.js:119 function"},
{(const void*)w17323, "roaddock.js:19 constructor"},
{(const void*)w17344, "roadaid.js:41 step"},
{(const void*)w17400, "tour.js:75 out"},
{(const void*)w17412, "tour.js:107 function"},
{(const void*)w17558, "story.js:24 know"},
{(const void*)w17680, "story.js:258 then"},
{(const void*)w17803, "story.js:448 none"},
{(const void*)w17934, "career.js:249 own7"},
{(const void*)w17999, "career.js:410 function"},
{(const void*)w18031, "career.js:488 title"},
{(const void*)w18122, "career.js:556 function"},
{(const void*)w18266, "career.js:918 suits2"},
{(const void*)f18308, "career.js:993 d"},
{(const void*)w18328, "career.js:1006 function"},
{(const void*)w18349, "career.js:1011 function"},
{(const void*)w18371, "career.js:1021 function"},
{(const void*)w18393, "career.js:1043 function"},
{(const void*)w18543, "shoprudy.js:73 function"},
{(const void*)w18580, "shopmarta.js:33 function"},
{(const void*)w18676, "shopollie.js:14 run8"},
{(const void*)w18746, "shopollie.js:115 block5"},
{(const void*)w18777, "shopollie.js:178 function"},
{(const void*)w18807, "shopollie.js:185 function"},
{(const void*)w18811, "shopollie.js:187 function"},
{(const void*)w18887, "shopdrive.js:62 function"},
{(const void*)w18910, "shophome.js:8 homeOf"},
{(const void*)w19032, "shophome.js:144 function"},
{(const void*)w19044, "shophome.js:148 function"},
{(const void*)w19064, "shopshed.js:52 function"},
{(const void*)w19093, "shopshed.js:75 tyres"},
{(const void*)w19106, "shopshed.js:94 what"},
{(const void*)w19272, "shoplife.js:35 function"},
{(const void*)w19410, "shopsound.js:57 tick"},
{(const void*)w19423, "shop.js:22 function"},
{(const void*)w19597, "shopdeal.js:54 function"},
{(const void*)w19675, "shopfilm.js:43 function"},
{(const void*)w19709, "firstplaces.js:36 lamps"},
{(const void*)w19838, "firstevening.js:125 veil"},
{(const void*)w19858, "firstevening.js:161 lay"},
{(const void*)w19965, "tin.js:110 function"},
{(const void*)w20012, "weekcard.js:24 man2"},
{(const void*)w20022, "weekcard.js:31 steam3"},
{(const void*)w20055, "weekcard.js:81 back"},
{(const void*)w20057, "weekcard.js:84 function"},
{(const void*)w20079, "weekcard.js:101 function"},
{(const void*)w20116, "weekcard.js:125 live"},
{(const void*)w20251, "storyart.js:18 LOOK7"},
{(const void*)w20255, "storyart.js:22 trees2"},
{(const void*)w20263, "storyart.js:32 pennant"},
{(const void*)w20334, "storyart.js:91 function"},
{(const void*)w20409, "storyart.js:127 village"},
{(const void*)w20485, "storyart.js:173 carlanear"},
{(const void*)w20505, "storyart.js:180 over"},
{(const void*)w20514, "storyart.js:185 function"},
{(const void*)w20533, "storyart.js:190 function"},
{(const void*)w20652, "storyart.js:231 ricknear"},
{(const void*)w20664, "storyart.js:250 skip"},
{(const void*)w20731, "careerview.js:71 after"},
{(const void*)w20789, "careerview.js:147 words"},
{(const void*)w20798, "careerview.js:162 function"},
{(const void*)w20863, "careerview.js:237 function"},
{(const void*)w20934, "main.js:33 function"},
{(const void*)w20935, "main.js:33 function"},
{(const void*)w20965, "main.js:92 function"},
{(const void*)w21038, "main.js:271 function"},
{(const void*)w21051, "main.js:281 function"},
{(const void*)w21077, "main.js:296 bUp"},
{(const void*)w21104, "main.js:305 function"},
{(const void*)w21150, "main.js:366 rules"},
{(const void*)w21160, "main.js:370 function"},
{(const void*)w21239, "main.js:432 function"},
{(const void*)w21359, "main.js:507 function"},
{(const void*)w21372, "main.js:624 function"},
{(const void*)w21393, "makerwork.js:4 go3"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
