#include "game.hpp"
// lampsFor 9150
double f24(Value w_7175, Value s2_7176) { Globals& G = *now_; 
Value n3_7177 = null;
for (Walk t233(({ const Value t234 = w_7175; ({ const Value t235[] = {Value((num(s2_7176) - 40.0)), add(s2_7176, Value(420.0)), TX(47)}; invoke(t234, NM(74), SITE(153), t235, uint32_t(3)); }); })); t233.next();) { Value t_7179 = t233.now();
if ((!truthy(n3_7177) || ({ Value t236 = get(n3_7177, NM(75), SITE(154)); less(t236, Value((num(s2_7176) - 15.0)), 0); }))) {
(void)(n3_7177 = t_7179);
}
}
Value c2_7178 = (truthy(({ const Value t239 = ({ const Value t237 = n3_7177; !truthy(t237) ? t237 : Value(!truthy(get(n3_7177, NM(76), SITE(155)))); }); !truthy(t239) ? t239 : Value(!truthy(({ const Value t238[] = {n3_7177}; call(G.warm_291, undefined, t238, uint32_t(1)); }))); })) ? G.COOL_289 : G.WARM2_288);
{ double i_7180 = 0.0;
for (; (i_7180 < 3.0); (i_7180 = (i_7180 + 1.0))) {
(void)({ Value t242 = G.LAMPS_290; double t243 = i_7180; ({ const Value t241 = element(c2_7178, i_7180); put(t242, Value(t243), t241); t241; }); });
} }
return (equal(c2_7178, G.COOL_289) ? 1.0 : 0.0);
}
// function 9536
Value w60(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_7419 = c.fn->held_()[0]; const Value j_7418 = c.fn->held_()[1]; const double k_7421 = num(c.fn->held_()[2]);  Value e_7422 = c[0]; 
return ({ const Value t555[] = {Value((({ double t556 = double(i32(num(seed2_7419)) | i32(0.0)); (t556 + (97.0 * num(e_7422))); }) + 33.0)), j_7418, Value(k_7421)}; call(G.hash_226, undefined, t555, uint32_t(3)); });
}
// function 9663
Value w67(const Call& c) { (void)c;   const Value col_7456 = c.fn->held_()[0];  Value i_7466 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_7456, i_7466)) / 8.0)) * 8.0))));
}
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
// line8 14015
Value f245(double u0_8965, double u1_8966, Value up6_8967, Value c2_8942, Value X_8946, double d_8949, double W8_8951, Value m3_8945, Value y_8947, double H6_8952, Value i_8939) { 
{ double e_8968 = 0.0;
for (; (e_8968 <= 26.0); (e_8968 = (e_8968 + 1.0))) {
{
double u_8969 = (u0_8965 + (((u1_8966 - u0_8965) * e_8968) / 26.0));
(void)({ const Value t3385 = c2_8942; ({ const Value t3386[] = {add(X_8946, Value((((d_8949 * W8_8951) * u_8969) * num(m3_8945)))), Value((num(y_8947) - (num(({ double t3388 = f244(u_8969, H6_8952, i_8939); add(Value(t3388), ({ const Value t3387[] = {Value(u_8969)}; call(up6_8967, undefined, t3387, uint32_t(1)); })); })) * num(m3_8945))))}; invoke(t3385, NM(165), SITE(2161), t3386, uint32_t(2)); }); });
}
} }
return undefined;
}
// ahead3 19631
Value f438(Value s2_10028, Value kind4_10029, Value max12_10030, Value list5_9489, Box* land_9428, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; if (missing(max12_10030)) max12_10030 = Value((200.0 * G.KM_661)); 
{ Value a2_10031 = s2_10028;
for (; ({ Value t5309 = a2_10031; less(t5309, add(s2_10028, max12_10030), 0); }); (void)(a2_10031 = ({ Value t5307 = a2_10031; add(t5307, Value((40.0 * G.KM_661))); }))) {
{
Value l_10032 = ({ const Value t5312 = ({ Value t5311 = a2_10031; f435(t5311, ({ Value t5310 = a2_10031; add(t5310, Value((40.0 * G.KM_661))); }), kind4_10029, land_9428, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); }); ({ const Value t5313[] = {Value(function(w439, "", 1, {s2_10028}, 2))}; invoke(t5312, NM(355), SITE(3410), t5313, uint32_t(1)); }); });
if (truthy(l_10032)) {
return l_10032;
}
}
} }
return null;
}
Value w438(const Call& c) { (void)c; const Value list5_9489 = c.fn->held_()[0]; Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f438(c[0], c[1], c[2], list5_9489, land_9428, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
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
// at14 24659
double f518(double k_10704, Value K_10615, Value row7_10618, double i0_10619, double j_10695, double side7_10651, double g_10632) { 
return ({ Value t6984 = get(K_10615, NM(612), SITE(4748)); (num(t6984) - (({ Value t6983 = ({ const Value t6981 = row7_10618; ({ const Value t6982[] = {Value(((i0_10619 + j_10695) + (side7_10651 * k_10704)))}; invoke(t6981, NM(53), SITE(4749), t6982, uint32_t(1)); }); }); (num(t6983) - num(get(K_10615, NM(613), SITE(4750)))); }) * g_10632)); });
}
// bowl 25683
Value w573(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
return ({ const Value t7843[] = {listed({listed({Value((num(x_10991) - 0.08)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(0.1)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(0.06)), Value((num(y_10992) - 0.05))}), listed({Value((num(x_10991) - 0.04)), Value((num(y_10992) - 0.05))})}), ({ const Value t7844[] = {TX(356)}; call(tint4_10983, undefined, t7844, uint32_t(1)); })}; call(area5_10986, undefined, t7843, uint32_t(2)); });
}
// trace_ 26620
Value f671(Value l_11310, Box* c2_11072) { 
(void)({ const Value t9011 = c2_11072->v; ({ const Value t9012[] = {element(element(l_11310, 0.0), 0.0), element(element(l_11310, 0.0), 1.0)}; invoke(t9011, NM(166), SITE(5843), t9012, uint32_t(2)); }); });
{ double i_11311 = 1.0;
for (; ({ double t9014 = i_11311; less(Value(t9014), lengthOf(l_11310, SITE(5844)), 2); }); (i_11311 = (i_11311 + 1.0))) {
{
Value a2_11312 = element(l_11310, ({ double t9015 = i_11311; Jmod(t9015, num(lengthOf(l_11310, SITE(5845)))); })); Value b_11313 = element(l_11310, ({ double t9016 = (i_11311 + 1.0); Jmod(t9016, num(lengthOf(l_11310, SITE(5846)))); }));
if ((i_11311 < 7.0)) {
(void)({ const Value t9017 = c2_11072->v; ({ const Value t9018[] = {element(a2_11312, 0.0), element(a2_11312, 1.0), Value((num(({ Value t9019 = element(a2_11312, 0.0); add(t9019, element(b_11313, 0.0)); })) / 2.0)), Value((num(({ Value t9020 = element(a2_11312, 1.0); add(t9020, element(b_11313, 1.0)); })) / 2.0))}; invoke(t9017, NM(212), SITE(5847), t9018, uint32_t(4)); }); });
} else {
(void)({ const Value t9021 = c2_11072->v; ({ const Value t9022[] = {element(a2_11312, 0.0), element(a2_11312, 1.0)}; invoke(t9021, NM(165), SITE(5848), t9022, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t9023 = c2_11072->v; invoke(t9023, NM(164), SITE(5849), nullptr, uint32_t(0)); });
return undefined;
}
// F6 29862
Value f772(Value v_12189, Value a2_12190, Value css12_12164, Value I2_12179, Value T4_12157, Value n3_12169) { 
return ({ const Value t12560[] = {f770(v_12189, T4_12157, n3_12169), a2_12190}; call(css12_12164, undefined, t12560, uint32_t(2)); });
}
// function 30070
Value w795(const Call& c) { (void)c;   const Value x_12316 = c.fn->held_()[0]; const Value w_12318 = c.fn->held_()[1]; const Value m3_12320 = c.fn->held_()[2]; const Value y_12317 = c.fn->held_()[3]; const Value h4_12319 = c.fn->held_()[4];  Value __12321 = c[0]; Value e_12322 = c[1]; 
return listed({listed({add(x_12316, Value(((num(add(e_12322, Value(1.0))) * num(w_12318)) / num(m3_12320)))), y_12317}), listed({add(x_12316, Value(((num(add(e_12322, Value(1.0))) * num(w_12318)) / num(m3_12320)))), add(y_12317, h4_12319)})});
}
// function 30976
Value w861(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value x_12668 = c.fn->held_()[2]; const Value r_12640 = c.fn->held_()[3]; const Value q2_12669 = c.fn->held_()[4]; const Value i_12627 = c.fn->held_()[5];  Value K2_12672 = c[0]; Value B12_12673 = c[1]; 
return f886(B12_12673, look7_12638, P14_12639, x_12668, f850(add(Value(20.0), q2_12669), i_12627));
}
// function 31677
Value w934(const Call& c) { (void)c;   const Value S37_12938 = c.fn->held_()[0];  Value a2_12945 = c[0]; 
return ({ const Value t14440 = a2_12945; ({ const Value t14441[] = {TX(789), ({ const Value t14442 = S37_12938; ({ const Value t14443[] = {Value(6.0), Value(11.0)}; invoke(t14442, NM(115), SITE(9179), t14443, uint32_t(2)); }); })}; invoke(t14440, NM(922), SITE(9180), t14441, uint32_t(2)); }); });
}
// function 32154
Value w1018(const Call& c) { (void)c;     Value a2_13111 = c[0]; 
return ({ const Value t15452 = a2_13111; ({ const Value t15453[] = {Value(1.0)}; invoke(t15452, NM(924), SITE(9878), t15453, uint32_t(1)); }); });
}
// function 32327
static Sleeper g1050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13174 = c[0]; 
Value s2_13175 = ({ const Value t15834 = S37_13174; ({ const Value t15835[] = {TX(12), TX(9)}; invoke(t15834, NM(919), SITE(10146), t15835, uint32_t(2)); }); }); Value a2_13176 = ({ const Value t15836 = S37_13174; ({ const Value t15837[] = {TX(886), s2_13175}; invoke(t15836, NM(920), SITE(10147), t15837, uint32_t(2)); }); });
(void)({ const Value t15838 = TX(868); set(a2_13176, NM(57), t15838, SITE(10148)); t15838; });
(void)({ const Value t15840 = ({ const Value t15839 = TX(780); set(a2_13176, NM(113), t15839, SITE(10149)); t15839; }); set(a2_13176, NM(458), t15840, SITE(10150)); t15840; });
(void)({ const Value t15843 = ({ const Value t15841 = S37_13174; ({ const Value t15842[] = {TX(430), TX(713), TX(1045)}; invoke(t15841, NM(919), SITE(10151), t15842, uint32_t(3)); }); }); set(a2_13176, NM(149), t15843, SITE(10152)); t15843; });
(void)(co_await Each{({ const Value t15844 = a2_13176; ({ const Value t15845[] = {get(S37_13174, NM(7), SITE(10153)), get(S37_13174, NM(108), SITE(10154)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t15844, NM(918), SITE(10155), t15845, uint32_t(3)); }); })});
if (truthy(({ const Value t15846 = S37_13174; ({ const Value t15847[] = {Value(0.5)}; invoke(t15846, NM(221), SITE(10156), t15847, uint32_t(1)); }); }))) {
{
Value b_13177 = ({ const Value t15848 = S37_13174; ({ const Value t15849[] = {TX(886), (equal(s2_13175, TX(12)) ? TX(9) : TX(12))}; invoke(t15848, NM(920), SITE(10157), t15849, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15850 = b_13177; ({ const Value t15851[] = {({ Value t15852 = get(S37_13174, NM(7), SITE(10158)); add(t15852, Value((num(get(a2_13176, NM(114), SITE(10159))) * 1.1))); }), get(S37_13174, NM(108), SITE(10160))}; invoke(t15850, NM(918), SITE(10161), t15851, uint32_t(2)); }); })});
(void)({ const double t15853 = (-num(get(a2_13176, NM(114), SITE(10162)))); set(b_13177, NM(114), Value(t15853), SITE(10163)); t15853; });
(void)(co_await Each{({ const Value t15854 = S37_13174; ({ const Value t15855[] = {({ const Value t15856 = a2_13176; ({ const Value t15857[] = {TX(780), Value(6.0)}; invoke(t15856, NM(922), SITE(10164), t15857, uint32_t(2)); }); }), ({ const Value t15858 = b_13177; ({ const Value t15859[] = {TX(58), Value(6.0)}; invoke(t15858, NM(922), SITE(10165), t15859, uint32_t(2)); }); })}; invoke(t15854, NM(270), SITE(10166), t15855, uint32_t(2)); }); })});
(void)({ const Value t15860 = S37_13174; ({ const Value t15861[] = {TX(1034), Value((-20.0)), b_13177}; invoke(t15860, NM(902), SITE(10167), t15861, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15862 = b_13177; ({ const Value t15863[] = {TX(731), Value(2.0)}; invoke(t15862, NM(922), SITE(10168), t15863, uint32_t(2)); }); })});
(void)({ const Value t15864 = S37_13174; ({ const Value t15865[] = {({ const Value t15866 = b_13177; invoke(t15866, NM(924), SITE(10169), nullptr, uint32_t(0)); })}; invoke(t15864, NM(317), SITE(10170), t15865, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t15867 = a2_13176; ({ const Value t15868[] = {Value((equal(s2_13175, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t15867, NM(924), SITE(10171), t15868, uint32_t(2)); }); })});
co_return undefined;
}
Value w1050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild 32661
Value f1101(Value P14_13285) { Globals& G = *now_; 
(void)({ const Value t16535[] = {TX(1068), Value(2.0), made(SHAPE(217), {G.NM_1110, TX(678), Value(1.0), TX(40)}), Value(function(w1102, "", 1, {}, 0))}; call(P14_13285, undefined, t16535, uint32_t(4)); });
(void)({ const Value t16536[] = {TX(1069), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(669), TX(678)}), Value(5.0)}), Value(function(w1103, "", 1, {}, 0))}; call(P14_13285, undefined, t16536, uint32_t(4)); });
(void)({ const Value t16537[] = {TX(1070), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(669), TX(678)}), Value(4.0)}), Value(function(w1110, "", 1, {}, 0))}; call(P14_13285, undefined, t16537, uint32_t(4)); });
(void)({ const Value t16538[] = {TX(1071), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(678), TX(669)}), Value(4.0)}), Value(function(w1112, "", 1, {}, 0))}; call(P14_13285, undefined, t16538, uint32_t(4)); });
(void)({ const Value t16539[] = {TX(1072), Value(2.0), made(SHAPE(219), {G.NM_1110, listed({TX(62), TX(669), TX(678)}), Value(5.0), Value(function(w1120, "when", 1, {}, 2))}), Value(function(w1121, "", 1, {}, 0))}; call(P14_13285, undefined, t16539, uint32_t(4)); });
(void)({ const Value t16540[] = {TX(1073), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(678), TX(62), TX(669)}), Value(6.0)}), Value(function(w1122, "", 1, {}, 0))}; call(P14_13285, undefined, t16540, uint32_t(4)); });
(void)({ const Value t16541[] = {TX(1074), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(669)}), Value(4.0)}), Value(function(w1124, "", 1, {}, 0))}; call(P14_13285, undefined, t16541, uint32_t(4)); });
(void)({ const Value t16542[] = {TX(1075), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1125, "", 1, {}, 0))}; call(P14_13285, undefined, t16542, uint32_t(4)); });
(void)({ const Value t16543[] = {TX(1076), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(678), TX(669)}), Value(7.0)}), Value(function(w1126, "", 1, {}, 0))}; call(P14_13285, undefined, t16543, uint32_t(4)); });
(void)({ const Value t16544[] = {TX(1077), Value(2.0), made(SHAPE(220), {G.NM_1110, TX(1078), Value(4.0), TX(40)}), Value(function(w1130, "", 1, {}, 0))}; call(P14_13285, undefined, t16544, uint32_t(4)); });
(void)({ const Value t16545[] = {TX(1079), Value(2.0), made(SHAPE(221), {G.NM_1110, listed({TX(678), TX(669), TX(62)}), Value(6.0), Value(false)}), Value(function(w1131, "", 1, {}, 0))}; call(P14_13285, undefined, t16545, uint32_t(4)); });
(void)({ const Value t16546[] = {TX(1080), Value(2.0), made(SHAPE(217), {G.NM_1110, TX(678), Value(1.0), TX(40)}), Value(function(w1132, "", 1, {}, 0))}; call(P14_13285, undefined, t16546, uint32_t(4)); });
(void)({ const Value t16547[] = {TX(1081), Value(2.0), made(SHAPE(222), {G.NM_1110, TX(678), Value(1.0), TX(40), Value(true)}), Value(function(w1133, "", 1, {}, 0))}; call(P14_13285, undefined, t16547, uint32_t(4)); });
(void)({ const Value t16548[] = {TX(1082), Value(2.0), made(SHAPE(217), {G.NM_1110, TX(678), Value(1.0), TX(40)}), Value(function(w1135, "", 1, {}, 0))}; call(P14_13285, undefined, t16548, uint32_t(4)); });
(void)({ const Value t16549[] = {TX(1083), Value(2.0), made(SHAPE(174), {listed({TX(34), TX(33)}), listed({TX(669), TX(678), TX(62)}), Value(5.0), Value(true)}), Value(function(w1136, "", 1, {}, 0))}; call(P14_13285, undefined, t16549, uint32_t(4)); });
(void)({ const Value t16550[] = {TX(1084), Value(2.0), made(SHAPE(223), {G.NM_1110, listed({TX(662), TX(62), TX(669)}), Value(4.0), Value(true)}), Value(function(w1142, "", 1, {}, 0))}; call(P14_13285, undefined, t16550, uint32_t(4)); });
(void)({ const Value t16551[] = {TX(1085), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(678), TX(62)}), Value(4.0)}), Value(function(w1145, "", 1, {}, 0))}; call(P14_13285, undefined, t16551, uint32_t(4)); });
(void)({ const Value t16552[] = {TX(1086), Value(2.0), made(SHAPE(224), {listed({TX(33), TX(35)}), listed({TX(62), TX(662), TX(669)}), Value(4.0), Value(true), Value(true)}), Value(function(w1146, "", 1, {}, 0))}; call(P14_13285, undefined, t16552, uint32_t(4)); });
(void)({ const Value t16553[] = {TX(1087), Value(3.0), made(SHAPE(225), {G.NM_1110, TX(62), Value(1.0), TX(40), TX(1088), Value(true)}), Value(function(w1154, "", 1, {}, 0))}; call(P14_13285, undefined, t16553, uint32_t(4)); });
(void)({ const Value t16554[] = {TX(1089), Value(3.0), made(SHAPE(225), {G.NM_1110, TX(678), Value(1.0), TX(40), TX(1088), Value(true)}), Value(function(w1174, "", 1, {}, 0))}; call(P14_13285, undefined, t16554, uint32_t(4)); });
(void)({ const Value t16555[] = {TX(1090), Value(3.0), made(SHAPE(226), {G.NM_1110, listed({TX(669), TX(678), TX(62)}), Value(6.0), TX(1091)}), Value(function(w1177, "", 1, {}, 0))}; call(P14_13285, undefined, t16555, uint32_t(4)); });
(void)({ const Value t16556[] = {TX(1092), Value(3.0), made(SHAPE(227), {G.NM_1110, TX(678), Value(1.0), TX(40), TX(1088)}), Value(function(w1178, "", 1, {}, 0))}; call(P14_13285, undefined, t16556, uint32_t(4)); });
(void)({ const Value t16557[] = {TX(1093), Value(3.0), made(SHAPE(227), {G.NM_1110, TX(62), Value(1.0), TX(40), TX(1088)}), Value(function(w1179, "", 1, {}, 0))}; call(P14_13285, undefined, t16557, uint32_t(4)); });
(void)({ const Value t16558[] = {TX(1094), Value(3.0), made(SHAPE(226), {G.NM_1110, listed({TX(678), TX(62), TX(669)}), Value(5.0), TX(1088)}), Value(function(w1181, "", 1, {}, 0))}; call(P14_13285, undefined, t16558, uint32_t(4)); });
(void)({ const Value t16559[] = {TX(1095), Value(3.0), made(SHAPE(226), {G.NM_1110, listed({TX(62), TX(678)}), Value(5.0), TX(1088)}), Value(function(w1182, "", 1, {}, 0))}; call(P14_13285, undefined, t16559, uint32_t(4)); });
(void)({ const Value t16560[] = {TX(1096), Value(3.0), made(SHAPE(227), {G.NM_1110, TX(699), Value(1.0), TX(40), TX(1088)}), Value(function(w1183, "", 1, {}, 0))}; call(P14_13285, undefined, t16560, uint32_t(4)); });
(void)({ const Value t16561[] = {TX(1097), Value(3.0), made(SHAPE(102), {listed({TX(53)}), listed({TX(62), TX(678)}), Value(6.0)}), Value(function(w1185, "", 1, {}, 0))}; call(P14_13285, undefined, t16561, uint32_t(4)); });
(void)({ const Value t16562[] = {TX(1098), Value(3.0), made(SHAPE(174), {listed({TX(53)}), listed({TX(678), TX(62)}), Value(7.0), Value(false)}), Value(function(w1190, "", 1, {}, 0))}; call(P14_13285, undefined, t16562, uint32_t(4)); });
(void)({ const Value t16563[] = {TX(1099), Value(3.0), made(SHAPE(122), {listed({TX(53)}), TX(699), Value(1.0)}), Value(function(w1198, "", 1, {}, 0))}; call(P14_13285, undefined, t16563, uint32_t(4)); });
(void)({ const Value t16564[] = {TX(1100), Value(3.0), made(SHAPE(228), {listed({TX(33)}), TX(62), Value(1.0), TX(40), Value(12.0)}), Value(function(w1205, "", 1, {}, 0))}; call(P14_13285, undefined, t16564, uint32_t(4)); });
(void)({ const Value t16565[] = {TX(1101), Value(3.0), made(SHAPE(102), {listed({TX(33)}), listed({TX(678), TX(62)}), Value(6.0)}), Value(function(w1209, "", 1, {}, 0))}; call(P14_13285, undefined, t16565, uint32_t(4)); });
(void)({ const Value t16566[] = {TX(1102), Value(3.0), made(SHAPE(102), {listed({TX(42), TX(34)}), listed({TX(662), TX(62), TX(669)}), Value(6.0)}), Value(function(w1211, "", 1, {}, 0))}; call(P14_13285, undefined, t16566, uint32_t(4)); });
(void)({ const Value t16567[] = {TX(1103), Value(3.0), made(SHAPE(102), {listed({TX(34), TX(35), TX(42), TX(53)}), listed({TX(678), TX(62)}), Value(7.0)}), Value(function(w1214, "", 1, {}, 0))}; call(P14_13285, undefined, t16567, uint32_t(4)); });
(void)({ const Value t16568[] = {TX(1104), Value(3.0), made(SHAPE(174), {listed({TX(70), TX(653)}), listed({TX(62), TX(678)}), Value(7.0), Value(false)}), Value(function(w1217, "", 1, {}, 0))}; call(P14_13285, undefined, t16568, uint32_t(4)); });
(void)({ const Value t16569[] = {TX(1105), Value(3.0), made(SHAPE(148), {listed({TX(70)}), TX(678), Value(1.0), TX(40)}), Value(function(w1223, "", 1, {}, 0))}; call(P14_13285, undefined, t16569, uint32_t(4)); });
(void)({ const Value t16570[] = {TX(1106), Value(3.0), made(SHAPE(122), {listed({TX(70)}), listed({TX(678), TX(662), TX(669)}), Value(1.0)}), Value(function(w1228, "", 1, {}, 0))}; call(P14_13285, undefined, t16570, uint32_t(4)); });
(void)({ const Value t16571[] = {TX(311), Value(3.0), made(SHAPE(229), {G.NM_1110, TX(678), Value(1.0), TX(1088), Value(true)}), Value(function(w1231, "", 1, {}, 0))}; call(P14_13285, undefined, t16571, uint32_t(4)); });
(void)({ const Value t16572[] = {TX(1107), Value(3.0), made(SHAPE(179), {listed({TX(55)}), listed({TX(678), TX(62)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1237, "", 1, {}, 0))}; call(P14_13285, undefined, t16572, uint32_t(4)); });
return undefined;
}
// function 32821
static Sleeper g1125(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13337 = c[0]; 
Value a2_13338 = ({ const Value t16983 = S37_13337; ({ const Value t16984[] = {({ Obj* t16985 = object(8); copyInto(t16985, ({ const Value t16986 = S37_13337; ({ const Value t16987[] = {TX(672)}; invoke(t16986, NM(909), SITE(10877), t16987, uint32_t(1)); }); })); t16985->put(NM(647), TX(972)); t16985->put(NM(130), TX(1124)); t16985->put(NM(131), TX(1124)); t16985->put(NM(655), TX(319)); t16985->put(NM(140), Value(0.0)); t16985->put(NM(141), Value(0.0)); t16985->put(NM(143), Value(0.0)); Value{t16985}; }), TX(687)}; invoke(t16983, NM(920), SITE(10878), t16984, uint32_t(2)); }); });
(void)({ const Value t16988 = TX(623); set(a2_13338, NM(57), t16988, SITE(10879)); t16988; });
(void)(co_await Each{({ const Value t16989 = a2_13338; ({ const Value t16990[] = {get(S37_13337, NM(7), SITE(10880)), get(S37_13337, NM(108), SITE(10881))}; invoke(t16989, NM(918), SITE(10882), t16990, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16991 = a2_13338; ({ const Value t16992[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(623)})}; invoke(t16991, NM(922), SITE(10883), t16992, uint32_t(3)); }); })});
(void)({ const Value t16993 = ({ 0.0; undefined; }); set(a2_13338, NM(57), t16993, SITE(10884)); t16993; });
Value k_13339 = ({ const Value t16994 = S37_13337; ({ const Value t16995[] = {TX(944), TX(9)}; invoke(t16994, NM(920), SITE(10885), t16995, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16996 = k_13339; ({ const Value t16997[] = {add(get(S37_13337, NM(7), SITE(10886)), Value(1.0)), get(S37_13337, NM(108), SITE(10887)), made(SHAPE(191), {Value(true)})}; invoke(t16996, NM(918), SITE(10888), t16997, uint32_t(3)); }); })});
(void)({ const double t16998 = 1.0; set(a2_13338, NM(114), Value(t16998), SITE(10889)); t16998; });
(void)(co_await Each{({ const Value t16999 = S37_13337; ({ const Value t17000[] = {({ const Value t17001 = k_13339; ({ const Value t17002[] = {TX(926), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t17001, NM(922), SITE(10890), t17002, uint32_t(3)); }); }), ({ const Value t17003 = a2_13338; ({ const Value t17004[] = {TX(762), Value(2.6)}; invoke(t17003, NM(922), SITE(10891), t17004, uint32_t(2)); }); })}; invoke(t16999, NM(270), SITE(10892), t17000, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17005 = S37_13337; ({ const Value t17006[] = {({ const Value t17007 = a2_13338; ({ const Value t17008[] = {TX(790), Value(3.0)}; invoke(t17007, NM(922), SITE(10893), t17008, uint32_t(2)); }); }), ({ const Value t17009 = k_13339; ({ const Value t17010[] = {TX(790), Value(3.0)}; invoke(t17009, NM(922), SITE(10894), t17010, uint32_t(2)); }); })}; invoke(t17005, NM(270), SITE(10895), t17006, uint32_t(2)); }); })});
(void)({ const Value t17011 = S37_13337; ({ const Value t17012[] = {TX(958), Value((-16.0)), k_13339}; invoke(t17011, NM(902), SITE(10896), t17012, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17013 = S37_13337; ({ const Value t17014[] = {({ const Value t17015 = k_13339; ({ const Value t17016[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t17015, NM(924), SITE(10897), t17016, uint32_t(2)); }); }), ({ const Value t17017 = a2_13338; ({ const Value t17018[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17017, NM(924), SITE(10898), t17018, uint32_t(2)); }); })}; invoke(t17013, NM(270), SITE(10899), t17014, uint32_t(2)); }); })});
co_return undefined;
}
Value w1125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33103
Value w1162(const Call& c) { (void)c;     Value a2_13431 = c[0]; 
return Value(({ const bool t17724 = true; set(a2_13431, NM(952), Value(t17724), SITE(11396)); t17724; }));
}
// function 33154
Value w1169(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13411 = c.fn->held_()[0];  Value a2_13439 = c[0]; Value i_13440 = c[1]; 
return ({ const Value t17749 = a2_13439; ({ const Value t17750[] = {Value(({ double t17751 = (num(D9_13411) - 3.0); (t17751 - (num(i_13440) * 0.8)); })), get(G.Z_1127, NM(111), SITE(11418)), made(SHAPE(191), {Value(true)})}; invoke(t17749, NM(918), SITE(11419), t17750, uint32_t(3)); }); });
}
// function 34302
static Sleeper g1295(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_13736 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_13734 = c.fn->held_()[1]; const Value b_13735 = c.fn->held_()[2];  
while (truthy(on13_13736->v)) {
{
(void)({ const Value t20021 = l_13734; ({ const Value t20022[] = {Value(function(w1296, "", 2, {b_13735}, 2))}; invoke(t20021, NM(21), SITE(12931), t20022, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34647
static Sleeper g1331(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13869 = c[0]; 
Value o_13870 = ({ const Value t20740 = S37_13869; ({ const Value t20741[] = {({ const Value t20742 = S37_13869; ({ const Value t20743[] = {TX(718), TX(672), TX(721)}; invoke(t20742, NM(919), SITE(13410), t20743, uint32_t(3)); }); }), TX(12)}; invoke(t20740, NM(920), SITE(13411), t20741, uint32_t(2)); }); }); Value d_13871 = ({ const Value t20744 = S37_13869; ({ const Value t20745[] = {({ const Value t20746 = S37_13869; ({ const Value t20747[] = {TX(956), TX(1134), TX(1269)}; invoke(t20746, NM(919), SITE(13412), t20747, uint32_t(3)); }); }), o_13870, made(SHAPE(184), {Value(false)})}; invoke(t20744, NM(921), SITE(13413), t20745, uint32_t(3)); }); }); Value b_13872 = ({ const Value t20748 = S37_13869; ({ const Value t20749[] = {TX(945), Value(0.0), Value((num(get(S37_13869, NM(108), SITE(13414))) - 0.04)), made(SHAPE(189), {TX(962)})}; invoke(t20748, NM(927), SITE(13415), t20749, uint32_t(4)); }); });
(void)({ const bool t20750 = true; set(b_13872, NM(952), Value(t20750), SITE(13416)); t20750; });
(void)(co_await Each{({ const Value t20751 = o_13870; ({ const Value t20752[] = {Value((num(get(S37_13869, NM(7), SITE(13417))) - 3.0)), get(S37_13869, NM(108), SITE(13418)), G.slow2_1121}; invoke(t20751, NM(918), SITE(13419), t20752, uint32_t(3)); }); })});
(void)({ const double t20753 = 1.0; set(o_13870, NM(114), Value(t20753), SITE(13420)); t20753; });
{ double i_13873 = 0.0;
for (; ({ double t20757 = i_13873; less(Value(t20757), ({ const Value t20755 = S37_13869; ({ const Value t20756[] = {Value(2.0), Value(3.0)}; invoke(t20755, NM(919), SITE(13421), t20756, uint32_t(2)); }); }), 0); }); (i_13873 = (i_13873 + 1.0))) {
{
(void)({ const Value t20758 = add(get(o_13870, NM(7), SITE(13422)), Value(0.3)); set(b_13872, NM(7), t20758, SITE(13423)); t20758; });
(void)({ const double t20759 = 1.1; set(b_13872, NM(635), Value(t20759), SITE(13424)); t20759; });
(void)({ const bool t20760 = false; set(b_13872, NM(952), Value(t20760), SITE(13425)); t20760; });
Value to_13874 = ({ Value t20763 = get(S37_13869, NM(7), SITE(13426)); add(t20763, ({ const Value t20761 = S37_13869; ({ const Value t20762[] = {Value(1.6), Value(3.2)}; invoke(t20761, NM(115), SITE(13427), t20762, uint32_t(2)); }); })); }); Value high4_13875 = ({ const Value t20764 = S37_13869; ({ const Value t20765[] = {Value(1.6), Value(2.6)}; invoke(t20764, NM(115), SITE(13428), t20765, uint32_t(2)); }); });
(void)({ const bool t20766 = true; set(d_13871, NM(923), Value(t20766), SITE(13429)); t20766; });
(void)(co_await Each{({ const Value t20767 = o_13870; ({ const Value t20768[] = {TX(935), Value(0.5)}; invoke(t20767, NM(922), SITE(13430), t20768, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20769 = S37_13869; ({ const Value t20770[] = {({ const Value t20771[] = {S37_13869, b_13872, to_13874, Value(0.0), high4_13875}; call(G.lob_6070, undefined, t20771, uint32_t(5)); }), ({ const Value t20772 = d_13871; ({ const Value t20773[] = {Value((num(to_13874) - 1.0)), Value((num(get(S37_13869, NM(108), SITE(13431))) - 0.1)), made(SHAPE(181), {Value(Jmax(1.2, ({ double t20775 = (num(to_13874) - num(get(d_13871, NM(7), SITE(13432)))); (t20775 / num(({ const Value t20774[] = {Value(1.1), Value(0.0), high4_13875}; call(G.flight_1124, undefined, t20774, uint32_t(3)); }))); })))})}; invoke(t20772, NM(918), SITE(13433), t20773, uint32_t(3)); }); })}; invoke(t20769, NM(270), SITE(13434), t20770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20776 = d_13871; ({ const Value t20777[] = {Value((num(to_13874) - 0.3)), Value((num(get(S37_13869, NM(108), SITE(13435))) - 0.1))}; invoke(t20776, NM(918), SITE(13436), t20777, uint32_t(2)); }); })});
(void)({ const double t20778 = 0.9; set(d_13871, NM(761), Value(t20778), SITE(13437)); t20778; });
(void)(co_await Each{({ const Value t20779 = S37_13869; ({ const Value t20780[] = {Value(0.6)}; invoke(t20779, NM(856), SITE(13438), t20780, uint32_t(1)); }); })});
(void)({ const double t20781 = 0.0; set(d_13871, NM(761), Value(t20781), SITE(13439)); t20781; });
(void)({ const bool t20782 = true; set(b_13872, NM(952), Value(t20782), SITE(13440)); t20782; });
(void)(co_await Each{({ const Value t20783 = d_13871; ({ const Value t20784[] = {add(get(o_13870, NM(7), SITE(13441)), Value(0.7)), Value((num(get(S37_13869, NM(108), SITE(13442))) - 0.1)), made(SHAPE(181), {Value(2.4)})}; invoke(t20783, NM(918), SITE(13443), t20784, uint32_t(3)); }); })});
(void)({ const double t20785 = (-1.0); set(d_13871, NM(114), Value(t20785), SITE(13444)); t20785; });
(void)(co_await Each{({ const Value t20786 = o_13870; ({ const Value t20787[] = {TX(789), Value(1.6)}; invoke(t20786, NM(922), SITE(13445), t20787, uint32_t(2)); }); })});
}
} }
(void)({ const bool t20788 = true; set(b_13872, NM(928), Value(t20788), SITE(13446)); t20788; });
(void)({ const bool t20789 = false; set(d_13871, NM(923), Value(t20789), SITE(13447)); t20789; });
(void)(co_await Each{({ const Value t20790 = o_13870; ({ const Value t20791[] = {Value((-1.0)), G.slow2_1121}; invoke(t20790, NM(924), SITE(13448), t20791, uint32_t(2)); }); })});
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36439
Value w1401(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14123 = c[0]; 
return ({ const Value t22390 = a2_14123; ({ const Value t22391[] = {Value(1.0), G.slow3_1137}; invoke(t22390, NM(924), SITE(14461), t22391, uint32_t(2)); }); });
}
// function 36675
Value w1440(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0];  Value a2_14212 = c[0]; Value i_14213 = c[1]; 
return ({ const Value t22969 = a2_14212; ({ const Value t22970[] = {add(Value((num(get(S37_14208, NM(7), SITE(14851))) - 1.9)), i_14213), get(S37_14208, NM(108), SITE(14852))}; invoke(t22969, NM(918), SITE(14853), t22970, uint32_t(2)); }); });
}
// function 36679
Value w1443(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0];  Value a2_14217 = c[0]; 
return ({ const Value t22975 = a2_14217; ({ const Value t22976[] = {({ const Value t22977 = S37_14208; ({ const Value t22978[] = {TX(620), TX(682), TX(470)}; invoke(t22977, NM(919), SITE(14856), t22978, uint32_t(3)); }); }), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t22975, NM(922), SITE(14857), t22976, uint32_t(3)); }); });
}
// wild2 39359
Value f1496(Value c2_14495, Value name_14496, Value x_14497, Value y_14498, Value m0_14499, Value o_14500) { Globals& G = *now_; if (missing(o_14500)) o_14500 = Value(object()); 
Value q2_14501 = ({ const Value t23713[] = {element(G.WILD2_1204, name_14496)}; call(G.ready3_1205, undefined, t23713, uint32_t(1)); }); Value k_14502 = ({ const Value t23714 = get(o_14500, NM(135), SITE(15472)); truthy(t23714) ? t23714 : Value(1.0); }); double m3_14503 = (num(m0_14499) * num(k_14502)); Value C5_14504 = get(o_14500, NM(994), SITE(15473)); double w_14505 = (num(({ const Value t23715 = get(o_14500, NM(4), SITE(15474)); truthy(t23715) ? t23715 : Value(0.8); })) / m3_14503); bool big3_14506 = (m3_14503 > 4.4); Value wag_14507 = ({ const Value t23716 = get(o_14500, NM(754), SITE(15475)); truthy(t23716) ? t23716 : Value(0.0); }); bool moving_14508 = (({ Value t23717 = get(o_14500, NM(111), SITE(15476)); !equal(t23717, ({ 0.0; undefined; })); }) && !truthy(get(q2_14501, NM(523), SITE(15477)))); Value run9_14509 = ({ const bool t23718 = moving_14508; !t23718 ? Value(t23718) : get(o_14500, NM(336), SITE(15478)); }); Value gait_14510 = (less(get(o_14500, NM(996), SITE(15481)), Value(0.02), 1) ? TX(1343) : (truthy(run9_14509) ? ({ const Value t23719 = get(q2_14501, NM(336), SITE(15479)); truthy(t23719) ? t23719 : TX(454); }) : ({ const Value t23720 = get(q2_14501, NM(995), SITE(15480)); truthy(t23720) ? t23720 : TX(62); }))); double S37_14511 = (num(({ Value t23721 = get(q2_14501, NM(997), SITE(15482)); element(t23721, (truthy(run9_14509) ? 1.0 : 0.0)); })) * num(k_14502)); double ph_14512 = (moving_14508 ? (num(get(o_14500, NM(111), SITE(15483))) / S37_14511) : 0.0); Value duty_14513 = element(G.DUTY_1200, gait_14510); double bob_14514 = (moving_14508 ? (truthy(run9_14509) ? ({ double t23722 = (num(get(q2_14501, NM(428), SITE(15484))) * 0.035); (t23722 * std::sin(((ph_14512 * G.TAU21_1196) * 1.0))); }) : ({ double t23723 = (num(get(q2_14501, NM(428), SITE(15485))) * 0.008); (t23723 * std::sin(((ph_14512 * G.TAU21_1196) * 2.0))); })) : 0.0); Value lift6_14515 = ({ const Value t23724 = get(o_14500, NM(996), SITE(15486)); truthy(t23724) ? t23724 : Value(0.0); });
(void)({ const Value t23725 = c2_14495; invoke(t23725, NM(31), SITE(15487), nullptr, uint32_t(0)); });
(void)({ const Value t23726 = c2_14495; ({ const Value t23727[] = {x_14497, y_14498}; invoke(t23726, NM(180), SITE(15488), t23727, uint32_t(2)); }); });
if (truthy(get(o_14500, NM(169), SITE(15489)))) {
(void)({ const Value t23728 = c2_14495; ({ const Value t23729[] = {Value((-num(get(o_14500, NM(169), SITE(15490)))))}; invoke(t23728, NM(556), SITE(15491), t23729, uint32_t(1)); }); });
}
(void)({ const Value t23730 = c2_14495; ({ const Value t23731[] = {Value((num(({ const Value t23732 = get(o_14500, NM(114), SITE(15492)); truthy(t23732) ? t23732 : Value(1.0); })) * m3_14503)), Value((-m3_14503))}; invoke(t23730, NM(155), SITE(15493), t23731, uint32_t(2)); }); });
(void)({ const Value t23734 = ({ const Value t23733 = TX(82); set(c2_14495, NM(157), t23733, SITE(15494)); t23733; }); set(c2_14495, NM(156), t23734, SITE(15495)); t23734; });
Value al_14516 = get(c2_14495, NM(45), SITE(15496));
Value legs_14517 = Value(array());
if (truthy(get(q2_14501, NM(131), SITE(15497)))) {
(void)({ const Value t23735 = get(q2_14501, NM(131), SITE(15498)); ({ const Value t23736[] = {Value(function(w1497, "", 2, {q2_14501, Value(ph_14512), Value(S37_14511), k_14502, duty_14513, Value(moving_14508), run9_14509, legs_14517, gait_14510, lift6_14515}, 2))}; invoke(t23735, NM(21), SITE(15499), t23736, uint32_t(1)); }); });
}

if (truthy(lift6_14515)) {
(void)({ const Value t23737 = c2_14495; ({ const Value t23738[] = {Value(0.0), Value((num(lift6_14515) / num(k_14502)))}; invoke(t23737, NM(180), SITE(15500), t23738, uint32_t(2)); }); });
}
if (truthy(({ const Value t23740 = ({ const Value t23739 = run9_14509; !truthy(t23739) ? t23739 : Value(!truthy(get(q2_14501, NM(998), SITE(15501)))); }); !truthy(t23740) ? t23740 : Value(equal(gait_14510, TX(454))); }))) {
(void)({ const Value t23741 = c2_14495; ({ const Value t23742[] = {Value((0.07 * std::sin(((ph_14512 * G.TAU21_1196) + 1.0))))}; invoke(t23741, NM(556), SITE(15502), t23742, uint32_t(1)); }); });
}

double turn5_14520 = (truthy(get(q2_14501, NM(221), SITE(15506))) ? ({ double t23750 = ({ double t23748 = ({ double t23745 = (-num(({ const Value t23743 = get(o_14500, NM(761), SITE(15503)); truthy(t23743) ? t23743 : Value(0.0); }))); (t23745 * num(({ const Value t23744 = get(q2_14501, NM(761), SITE(15504)); truthy(t23744) ? t23744 : Value(0.0); }))); }); (t23748 + (moving_14508 ? ({ double t23747 = ({ double t23746 = std::sin((((ph_14512 * G.TAU21_1196) * 2.0) + 1.0)); (t23746 * (equal(name_14496, TX(1344)) ? 0.035 : 0.025)); }); (t23747 * (truthy(run9_14509) ? 2.0 : 1.0)); }) : 0.0)); }); (t23750 - (truthy(({ const Value t23749 = run9_14509; !truthy(t23749) ? t23749 : Value(!truthy(get(q2_14501, NM(993), SITE(15505)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_14522 = (std::sin((num(wag_14507) * 1.3)) * 0.5);




if (truthy(({ const bool t23751 = big3_14506; !t23751 ? Value(t23751) : get(C5_14504, NM(48), SITE(15507)); }))) {
{
(void)({ const Value t23752 = get(C5_14504, NM(48), SITE(15508)); set(c2_14495, NM(158), t23752, SITE(15509)); t23752; });
double W8_14581 = (w_14505 * 1.5);
(void)({ const double t23753 = (num(al_14516) * 0.75); set(c2_14495, NM(45), Value(t23753), SITE(15510)); t23753; });
for (Walk t23754(legs_14517); t23754.next();) { const Value t23755 = listOf(t23754.now()); Value l_14582 = element(t23755, 1.0);
{
(void)f1498(l_14582, c2_14495);
(void)({ const double t23756 = W8_14581; set(c2_14495, NM(162), Value(t23756), SITE(15511)); t23756; });
(void)({ const Value t23757 = c2_14495; invoke(t23757, NM(163), SITE(15512), nullptr, uint32_t(0)); });
}
}
(void)f1504(W8_14581, q2_14501, c2_14495, swing3_14522, run9_14509, moving_14508, o_14500);
(void)f1499(Value(function(w1506, "", 0, {Value(W8_14581), c2_14495, q2_14501}, 2)), c2_14495, bob_14514);
if (truthy(get(q2_14501, NM(993), SITE(15513)))) {
(void)f1500(Value(function(w1507, "", 0, {q2_14501, Value(W8_14581), o_14500, c2_14495}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
} else {
if (truthy(get(q2_14501, NM(182), SITE(15514)))) {
(void)f1500(Value(function(w1508, "", 0, {Value(W8_14581), c2_14495, q2_14501, o_14500, wag_14507, Value(moving_14508), Value(ph_14512)}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
}
}
(void)({ const Value t23758 = al_14516; set(c2_14495, NM(45), t23758, SITE(15515)); t23758; });
}
}

(void)({ const Value t23759 = get(C5_14504, NM(315), SITE(15516)); set(c2_14495, NM(158), t23759, SITE(15517)); t23759; });
for (Walk t23760(legs_14517); t23760.next();) { const Value t23761 = listOf(t23760.now()); Value i_14589 = element(t23761, 0.0); Value l_14590 = element(t23761, 1.0);
if (!truthy(double(i32(num(i_14589)) & i32(1.0)))) {
(void)f1509(i_14589, l_14590, true, q2_14501, C5_14504, c2_14495, big3_14506);
}
}
(void)({ const Value t23763 = (truthy(({ const Value t23762 = get(q2_14501, NM(122), SITE(15520)); !truthy(t23762) ? t23762 : Value(less(element(get(q2_14501, NM(122), SITE(15521)), 5.0), Value(0.08), 1)); })) ? get(C5_14504, NM(217), SITE(15518)) : get(C5_14504, NM(181), SITE(15519))); set(c2_14495, NM(158), t23763, SITE(15522)); t23763; });
(void)f1504(0.0, q2_14501, c2_14495, swing3_14522, run9_14509, moving_14508, o_14500);
if (truthy(({ const Value t23765 = ({ const Value t23764 = get(q2_14501, NM(122), SITE(15523)); !truthy(t23764) ? t23764 : element(get(q2_14501, NM(122), SITE(15524)), 5.0); }); !truthy(t23765) ? t23765 : Value(!truthy(run9_14509)); }))) {
{
const Value t23766 = listOf(get(q2_14501, NM(122), SITE(15525))); Value X_14591 = element(t23766, 0.0); Value Y_14592 = element(t23766, 1.0); Value dx_14593 = element(t23766, 2.0); Value dy_14594 = element(t23766, 3.0); Value T4_14595 = element(t23766, 5.0);
(void)({ const Value t23767 = get(C5_14504, NM(217), SITE(15526)); set(c2_14495, NM(158), t23767, SITE(15527)); t23767; });
(void)({ const Value t23768 = T4_14595; set(c2_14495, NM(162), t23768, SITE(15528)); t23768; });
(void)({ const Value t23769 = c2_14495; invoke(t23769, NM(159), SITE(15529), nullptr, uint32_t(0)); });
Value ex_14596 = add(add(X_14591, dx_14593), Value(((swing3_14522 * 0.16) * std::fabs(num(dy_14594))))); Value up6_14597 = ({ const Value t23770 = get(q2_14501, NM(635), SITE(15530)); !truthy(t23770) ? t23770 : Value(moving_14508); });
if (truthy(up6_14597)) {
{
(void)({ const Value t23771 = c2_14495; ({ const Value t23772[] = {add(X_14591, element(get(q2_14501, NM(635), SITE(15531)), 0.0)), add(Y_14592, element(get(q2_14501, NM(635), SITE(15532)), 1.0))}; invoke(t23771, NM(166), SITE(15533), t23772, uint32_t(2)); }); });
(void)({ const Value t23773 = c2_14495; ({ const Value t23774[] = {add(add(X_14591, element(get(q2_14501, NM(635), SITE(15534)), 0.0)), Value(0.02)), add(add(Y_14592, element(get(q2_14501, NM(635), SITE(15535)), 1.0)), Value(0.06))}; invoke(t23773, NM(165), SITE(15536), t23774, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23775 = c2_14495; ({ const Value t23776[] = {ex_14596, add(Y_14592, Value((num(dy_14594) * 0.82)))}; invoke(t23775, NM(166), SITE(15537), t23776, uint32_t(2)); }); });
(void)({ const Value t23777 = c2_14495; ({ const Value t23778[] = {ex_14596, add(Y_14592, dy_14594)}; invoke(t23777, NM(165), SITE(15538), t23778, uint32_t(2)); }); });
}
}
(void)({ const Value t23779 = c2_14495; invoke(t23779, NM(163), SITE(15539), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_14501, NM(993), SITE(15540)))) {
(void)f1500(Value(function(w1511, "", 0, {C5_14504, c2_14495, q2_14501, o_14500}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
}
(void)f1499(Value(function(w1512, "", 0, {C5_14504, c2_14495, q2_14501}, 2)), c2_14495, bob_14514);
for (Walk t23780(legs_14517); t23780.next();) { const Value t23781 = listOf(t23780.now()); Value i_14604 = element(t23781, 0.0); Value l_14605 = element(t23781, 1.0);
if (truthy(double(i32(num(i_14604)) & i32(1.0)))) {
(void)f1509(i_14604, l_14605, false, q2_14501, C5_14504, c2_14495, big3_14506);
}
}
(void)f1499(Value(function(w1513, "", 0, {q2_14501, C5_14504, c2_14495, o_14500, Value(big3_14506), name_14496}, 2)), c2_14495, bob_14514);
if (truthy(get(q2_14501, NM(993), SITE(15541)))) {
(void)f1500(Value(function(w1514, "", 0, {c2_14495, C5_14504, q2_14501, o_14500}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
} else {
if (truthy(get(q2_14501, NM(182), SITE(15542)))) {
(void)f1500(Value(function(w1515, "", 0, {q2_14501, o_14500, Value(big3_14506), c2_14495, name_14496, C5_14504, Value(m3_14503), al_14516, Value(w_14505), wag_14507, Value(turn5_14520), Value(moving_14508), Value(ph_14512)}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
}
}
if (truthy(({ const Value t23782 = get(q2_14501, NM(999), SITE(15543)); !truthy(t23782) ? t23782 : Value(big3_14506); }))) {
{
(void)({ const Value t23783 = get(C5_14504, NM(315), SITE(15544)); set(c2_14495, NM(158), t23783, SITE(15545)); t23783; });
(void)({ const double t23784 = (num(get(q2_14501, NM(428), SITE(15546))) * 0.1); set(c2_14495, NM(162), Value(t23784), SITE(15547)); t23784; });
(void)({ const Value t23785 = c2_14495; ({ const Value t23786[] = {get(q2_14501, NM(999), SITE(15548))}; invoke(t23785, NM(163), SITE(15549), t23786, uint32_t(1)); }); });
}
}
(void)({ const Value t23787 = c2_14495; invoke(t23787, NM(38), SITE(15550), nullptr, uint32_t(0)); });
return undefined;
}
// board2 39964
Value f1517(Value K_14625, double X_14626, Value g_14627) { Globals& G = *now_; 
const Value t24133 = K_14625; needObject(t24133); Value c2_14628 = get(t24133, NM(128), SITE(15926)); Value css12_14629 = get(t24133, NM(233), SITE(15927)); Value mixc16_14630 = get(t24133, NM(234), SITE(15928)); Value L3_14631 = get(t24133, NM(171), SITE(15929)); Value f3_14632 = get(t24133, NM(181), SITE(15930)); Value dz_14633 = get(t24133, NM(285), SITE(15931)); Value WHITE32_14634 = get(t24133, NM(1023), SITE(15932)); Value BLACK22_14635 = get(t24133, NM(1024), SITE(15933)); Value land_14636 = get(t24133, NM(78), SITE(15934)); Value world_14637 = get(t24133, NM(119), SITE(15935)); double z_14638 = 36.9; double m3_14639 = (num(f3_14632) / num(add(Value(z_14638), dz_14633))); Value x_14640 = ({ const Value t24134 = K_14625; ({ const Value t24135[] = {Value(X_14626), Value(z_14638)}; invoke(t24134, NM(296), SITE(15936), t24135, uint32_t(2)); }); }); Value y_14641 = ({ const Value t24136 = K_14625; ({ const Value t24137[] = {({ const Value t24138 = world_14637; ({ const Value t24139[] = {Value(X_14626)}; invoke(t24138, NM(40), SITE(15937), t24139, uint32_t(1)); }); }), Value(z_14638)}; invoke(t24136, NM(297), SITE(15938), t24137, uint32_t(2)); }); }); double up6_14642 = (2.5 * m3_14639); double R3_14643 = 12.5; double lit6_14644 = (0.5 + (0.5 * (1.0 - num(get(L3_14631, NM(326), SITE(15939)))))); bool usa_14645 = equal(({ Value t24141; t24141 = ({ const Value t24142 = get(get(world_14637, NM(78), SITE(15940)), NM(586), SITE(15941)); if (t24142.none()) goto L24140; get(t24142, NM(587), SITE(15942)); }); L24140: t24141; }), TX(1350));
if ((less(x_14640, Value((num(get(get(K_14625, NM(82), SITE(15943)), NM(7), SITE(15944))) - 30.0)), 0) || less(x_14640, add(get(K_14625, NM(300), SITE(15945)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land_14636; undefined; });
(void)({ const Value t24144 = ({ const Value t24143[] = {get(L3_14631, NM(48), SITE(15946)), Value(0.9)}; call(css12_14629, undefined, t24143, uint32_t(2)); }); set(c2_14628, NM(158), t24144, SITE(15947)); t24144; });
(void)({ const double t24145 = 1.2; set(c2_14628, NM(162), Value(t24145), SITE(15948)); t24145; });
(void)({ const Value t24146 = c2_14628; invoke(t24146, NM(159), SITE(15949), nullptr, uint32_t(0)); });
(void)({ const Value t24147 = c2_14628; ({ const Value t24148[] = {x_14640, y_14641}; invoke(t24147, NM(166), SITE(15950), t24148, uint32_t(2)); }); });
(void)({ const Value t24149 = c2_14628; ({ const Value t24150[] = {x_14640, Value(((num(y_14641) - up6_14642) + (R3_14643 * 0.6)))}; invoke(t24149, NM(165), SITE(15951), t24150, uint32_t(2)); }); });
(void)({ const Value t24151 = c2_14628; invoke(t24151, NM(163), SITE(15952), nullptr, uint32_t(0)); });
(void)({ const Value t24152 = c2_14628; invoke(t24152, NM(159), SITE(15953), nullptr, uint32_t(0)); });
if (usa_14645) {
{
(void)({ const Value t24153 = c2_14628; ({ const Value t24154[] = {x_14640, Value(((num(y_14641) - up6_14642) - R3_14643))}; invoke(t24153, NM(166), SITE(15954), t24154, uint32_t(2)); }); });
(void)({ const Value t24155 = c2_14628; ({ const Value t24156[] = {add(x_14640, Value(R3_14643)), Value((num(y_14641) - up6_14642))}; invoke(t24155, NM(165), SITE(15955), t24156, uint32_t(2)); }); });
(void)({ const Value t24157 = c2_14628; ({ const Value t24158[] = {x_14640, Value(((num(y_14641) - up6_14642) + R3_14643))}; invoke(t24157, NM(165), SITE(15956), t24158, uint32_t(2)); }); });
(void)({ const Value t24159 = c2_14628; ({ const Value t24160[] = {Value((num(x_14640) - R3_14643)), Value((num(y_14641) - up6_14642))}; invoke(t24159, NM(165), SITE(15957), t24160, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24161 = c2_14628; ({ const Value t24162[] = {x_14640, Value(((num(y_14641) - up6_14642) - (R3_14643 * 1.05)))}; invoke(t24161, NM(166), SITE(15958), t24162, uint32_t(2)); }); });
(void)({ const Value t24163 = c2_14628; ({ const Value t24164[] = {add(x_14640, Value((R3_14643 * 1.1))), Value(((num(y_14641) - up6_14642) + (R3_14643 * 0.8)))}; invoke(t24163, NM(165), SITE(15959), t24164, uint32_t(2)); }); });
(void)({ const Value t24165 = c2_14628; ({ const Value t24166[] = {Value((num(x_14640) - (R3_14643 * 1.1))), Value(((num(y_14641) - up6_14642) + (R3_14643 * 0.8)))}; invoke(t24165, NM(165), SITE(15960), t24166, uint32_t(2)); }); });
}
}
(void)({ const Value t24167 = c2_14628; invoke(t24167, NM(164), SITE(15961), nullptr, uint32_t(0)); });
(void)({ const Value t24170 = ({ const Value t24168[] = {({ const Value t24169[] = {get(L3_14631, NM(78), SITE(15962)), (usa_14645 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE32_14634), Value((0.85 * lit6_14644))}; call(mixc16_14630, undefined, t24169, uint32_t(3)); })}; call(css12_14629, undefined, t24168, uint32_t(1)); }); set(c2_14628, NM(25), t24170, SITE(15963)); t24170; });
(void)({ const Value t24171 = c2_14628; invoke(t24171, NM(161), SITE(15964), nullptr, uint32_t(0)); });
(void)({ const Value t24172 = TX(82); set(c2_14628, NM(156), t24172, SITE(15965)); t24172; });
(void)({ const Value t24175 = (usa_14645 ? TX(336) : ({ const Value t24173[] = {({ const Value t24174[] = {get(L3_14631, NM(78), SITE(15966)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit6_14644)}; call(mixc16_14630, undefined, t24174, uint32_t(3)); })}; call(css12_14629, undefined, t24173, uint32_t(1)); })); set(c2_14628, NM(158), t24175, SITE(15967)); t24175; });
(void)({ const double t24176 = (usa_14645 ? 1.2 : 2.4); set(c2_14628, NM(162), Value(t24176), SITE(15968)); t24176; });
(void)({ const Value t24177 = c2_14628; invoke(t24177, NM(163), SITE(15969), nullptr, uint32_t(0)); });
Value B12_14646 = ({ const Value t24182 = ({ Value t24179; t24179 = ({ const Value t24180 = get(get(get(K_14625, NM(119), SITE(15970)), NM(78), SITE(15971)), NM(1016), SITE(15972)); if (t24180.none()) goto L24178; element(t24180, get(g_14627, NM(135), SITE(15973))); }); L24178: t24179; }); truthy(t24182) ? t24182 : ({ Value t24181 = G.BEASTS_952; element(t24181, get(g_14627, NM(135), SITE(15974))); }); });
if (!truthy(B12_14646)) {
return undefined;
}
Value dark5_14647 = TX(336); Value tall2_14648 = ({ const Value t24183 = get(B12_14646, NM(1001), SITE(15975)); truthy(t24183) ? t24183 : get(B12_14646, NM(428), SITE(15976)); }); double k_14649 = (({ double t24184 = (10.5 / num(tall2_14648)); Jmin(t24184, (14.0 / (truthy(get(B12_14646, NM(299), SITE(15979))) ? (num(get(B12_14646, NM(299), SITE(15977))) * 2.0) : (num(get(B12_14646, NM(428), SITE(15978))) * 1.9)))); }) * (usa_14645 ? 1.05 : 0.82)); double yy_14650 = ({ double t24185 = (num(y_14641) - up6_14642); (t24185 + (usa_14645 ? ((num(tall2_14648) * k_14649) / 2.0) : (R3_14643 * 0.56))); });
(void)({ const Value t24186 = c2_14628; invoke(t24186, NM(31), SITE(15980), nullptr, uint32_t(0)); });
if (truthy(get(B12_14646, NM(307), SITE(15981)))) {
(void)({ const Value t24187 = B12_14646; ({ const Value t24188[] = {c2_14628, x_14640, Value(yy_14650), Value(k_14649), made(SHAPE(286), {Value(1.0), Value(0.0), Value(function(w1518, "tone", 0, {dark5_14647}, 2)), dark5_14647, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t24187, NM(307), SITE(15982), t24188, uint32_t(5)); }); });
} else {
(void)({ Value t24190; t24190 = ({ const Value t24191 = K_14625; const Value t24192 = get(t24191, NM(379), SITE(15983)); if (t24192.none()) goto L24189; ({ const Value t24193[] = {get(g_14627, NM(135), SITE(15984)), x_14640, Value(yy_14650), Value(k_14649), dark5_14647}; call(t24192, t24191, t24193, uint32_t(5)); }); }); L24189: t24190; });
}
(void)({ const Value t24194 = c2_14628; invoke(t24194, NM(38), SITE(15985), nullptr, uint32_t(0)); });
return undefined;
}
// function 40116
Value w1521(const Call& c) { (void)c;   const Value f3_14661 = c.fn->held_()[0];  Value L3_14662 = c[0]; 
return made(SHAPE(287), {(({ Value t24272 = element(element(L3_14662, 0.0), 0.0); less(t24272, element(element(L3_14662, (num(lengthOf(L3_14662, SITE(16018))) - 1.0)), 0.0), 1); }) ? ({ const Value t24271 = ({ Arr* t24270 = array(1); spread(t24270, L3_14662); Value{t24270}; }); invoke(t24271, NM(201), SITE(16017), nullptr, uint32_t(0)); }) : L3_14662), get(f3_14661, NM(135), SITE(16019)), get(f3_14661, NM(1025), SITE(16020))});
}
// r 41538
double f1551(Box* s2_15015) { 
return (num((s2_15015->v = Value(Jmod((num(s2_15015->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1551(const Call& c) { (void)c; Box* s2_15015 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1551(s2_15015)); }
// spline 44131
Value f1568(Value p_15143, Value q2_15144, Value ring6_15145) { Globals& G = *now_; 
double n3_15146 = (num(lengthOf(q2_15144, SITE(16479))) - 1.0); Value h4_15147 = Value(array());
{ double i_15148 = 0.0;
for (; (i_15148 < n3_15146); (i_15148 = (i_15148 + 1.0))) {
(void)({ const Value t25137 = h4_15147; ({ const Value t25138[] = {Value(({ const double t25142 = Jpow(({ double t25141 = ({ Value t25139 = get(element(q2_15144, (i_15148 + 1.0)), NM(7), SITE(16480)); (num(t25139) - num(get(element(q2_15144, i_15148), NM(7), SITE(16481)))); }); Jhypot(t25141, ({ Value t25140 = get(element(q2_15144, (i_15148 + 1.0)), NM(8), SITE(16482)); (num(t25140) - num(get(element(q2_15144, i_15148), NM(8), SITE(16483)))); })); }), 0.7); truthy(t25142) ? t25142 : 0.000001; }))}; invoke(t25137, NM(2), SITE(16484), t25138, uint32_t(1)); }); });
} }
if (truthy(ring6_15145)) {
{
double k_15149 = Jmin(3.0, n3_15146); Value a2_15150 = Value(array());
{ double i_15151 = (-k_15149);
for (; (i_15151 <= (n3_15146 + k_15149)); (i_15151 = (i_15151 + 1.0))) {
(void)({ const Value t25144 = a2_15150; ({ const Value t25145[] = {element(q2_15144, Jmod((i_15151 + (n3_15146 * 4.0)), n3_15146))}; invoke(t25144, NM(2), SITE(16485), t25145, uint32_t(1)); }); });
} }
(void)({ const Value t25146 = G.spline_6115; ({ const Value t25147[] = {p_15143, a2_15150, Value(k_15149), Value((n3_15146 + k_15149))}; invoke(t25146, NM(371), SITE(16486), t25147, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t25148 = G.spline_6115; ({ const Value t25149[] = {p_15143, q2_15144, Value(0.0), Value(n3_15146), h4_15147}; invoke(t25148, NM(371), SITE(16487), t25149, uint32_t(5)); }); });
return undefined;
}
Value w1568(const Call& c) { (void)c;  return Value(f1568(c[0], c[1], c[2])); }
// function 44313
Value w1583(const Call& c) { Globals& G = *now_; (void)c;     Value t_15284 = c[0]; 
const Value t25389 = listOf(({ const Value t25388[] = {t_15284}; call(G.num3_1295, undefined, t25388, uint32_t(1)); })); Value at14_15285 = element(t25389, 0.0); Value wi_15286 = element(t25389, 1.0); Value wo2_15287 = element(t25389, 2.0); Value t25390 = element(t25389, 3.0); if (t25390.undef()) t25390 = Value(0.0); Value lean5_15288 = t25390; Value t25391 = element(t25389, 4.0); if (t25391.undef()) t25391 = Value(0.0); Value lin2_15289 = t25391; Value t25392 = element(t25389, 5.0); if (t25392.undef()) t25392 = Value(0.0); Value rk_15290 = t25392; Value t25393 = element(t25389, 6.0); if (t25393.undef()) t25393 = Value(0.0); Value mid5_15291 = t25393; Value t25394 = element(t25389, 7.0); if (t25394.undef()) t25394 = Value(0.0); Value wk_15292 = t25394;
return made(SHAPE(300), {at14_15285, wi_15286, wo2_15287, lean5_15288, lin2_15289, rk_15290, mid5_15291, wk_15292});
}
// function 44852
Value w1640(const Call& c) { (void)c;     Value h4_15652 = c[0]; 
return ({ const Value t26195[] = {h4_15652, Value(16.0)}; call(global(NM(1106), SITE(17267)), undefined, t26195, uint32_t(2)); });
}
// tiles 46724
static Sleeper g1698(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G6_1371)) {
co_return undefined;
}
Value f3_15995 = ({ const Value t27516 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t27517[] = {Value(function(w1699, "", 1, {}, 2))}; invoke(t27516, NM(16), SITE(18255), t27517, uint32_t(1)); }); }); Value g_15996 = ({ const Value t27518 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t27519[] = {Value(function(w1700, "", 1, {}, 2))}; invoke(t27518, NM(16), SITE(18256), t27519, uint32_t(1)); }); }); Value a2_15997 = ({ const Value t27520[] = {Value(({ double t27521 = G.N2_1366; (t27521 * G.N2_1366); }))}; construct(global(NM(510), SITE(18257)), t27520, uint32_t(1)); }); Value b_15998 = ({ const Value t27522[] = {Value(({ double t27523 = G.N2_1366; (t27523 * G.N2_1366); }))}; construct(global(NM(510), SITE(18258)), t27522, uint32_t(1)); });
{ double y_16001 = 0.0;
for (; ({ double t27525 = y_16001; (t27525 < G.N2_1366); }); (y_16001 = (y_16001 + 1.0))) {
{
{ double x_16002 = 0.0;
for (; ({ double t27527 = x_16002; (t27527 < G.N2_1366); }); (x_16002 = (x_16002 + 1.0))) {
{
double u_16003 = ({ double t27528 = x_16002; (t27528 / G.N2_1366); }); double v_16004 = ({ double t27529 = y_16001; (t27529 / G.N2_1366); }); double i_16005 = ({ double t27531 = ({ double t27530 = y_16001; (t27530 * G.N2_1366); }); (t27531 + x_16002); });
double s2_16006 = 0.0; double k_16007 = 1.0;
for (Walk t27532(f3_15995); t27532.next();) { Value q2_16008 = t27532.now();
{
(void)(s2_16006 = ({ double t27535 = s2_16006; (t27535 + ({ double t27534 = k_16007; (t27534 * num(({ const Value t27533[] = {Value(u_16003), Value(v_16004)}; call(q2_16008, undefined, t27533, uint32_t(2)); }))); })); }));
(void)(k_16007 = (k_16007 * 0.54));
}
}
(void)({ const double t27536 = (s2_16006 * 1.25); put(a2_15997, Value(i_16005), Value(t27536)); t27536; });
(void)({ const Value t27549 = ({ const Value t27537[] = {Value((1.0 - (({ double t27548 = ({ double t27544 = (0.56 * num(({ const Value t27538 = g_15996; const Value t27539 = element(t27538, Value(0.0)); ({ const Value t27540[] = {Value(u_16003), Value(v_16004)}; call(t27539, t27538, t27540, uint32_t(2)); }); }))); (t27544 + (0.29 * num(({ const Value t27541 = g_15996; const Value t27542 = element(t27541, Value(1.0)); ({ const Value t27543[] = {Value(u_16003), Value(v_16004)}; call(t27542, t27541, t27543, uint32_t(2)); }); })))); }); (t27548 + (0.15 * num(({ const Value t27545 = g_15996; const Value t27546 = element(t27545, Value(2.0)); ({ const Value t27547[] = {Value(u_16003), Value(v_16004)}; call(t27546, t27545, t27547, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_222, undefined, t27537, uint32_t(1)); }); put(b_15998, Value(i_16005), t27549); t27549; });
}
} }
if (({ double t27550 = y_16001; (t27550 == (G.N2_1366 - 1.0)); })) {
{
(void)(G.F3_1370 = a2_15997);
(void)(G.G6_1371 = b_15998);
}
}
(void)(co_await Rest{Value(G.N2_1366)});
}
} }
co_return undefined;
}
Value w1698(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1698(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 48281
Value f1731(double q2_16685, Value H6_16629, Value near13_16647, Box* i_16679, Value N8_16673) { Globals& G = *now_; 
return ({ const Value t28778[] = {get(H6_16629, NM(106), SITE(18781)), Value(((3200.0 + (num(get(near13_16647, NM(1186), SITE(18782))) * 16.0)) + q2_16685)), ({ Value t28779 = i_16679->v; add(t28779, Value((num(get(N8_16673, NM(115), SITE(18783))) * 7919.0))); })}; call(G.hash_226, undefined, t28778, uint32_t(3)); });
}
// thick 52370
double f1803(Value X_17209, Value sd_17153, Box* e_17207) { Globals& G = *now_; 
return Jmax(0.0, ({ double t29944 = (0.08 + (0.24 * num(({ const Value t29940[] = {sd_17153, Value((1094.0 + double(i32(num(e_17207->v)) & i32(3.0)))), Value(({ double t29941 = (num(X_17209) / 5.5); (t29941 + (num(e_17207->v) * 2.0)); }))}; call(G.noise_227, undefined, t29940, uint32_t(3)); })))); (t29944 + (0.05 * num(({ const Value t29942[] = {sd_17153, Value(1098.0), ({ double t29943 = (num(X_17209) / 0.9); add(Value(t29943), e_17207->v); })}; call(G.noise_227, undefined, t29942, uint32_t(3)); })))); }));
}
// e0 53090
double f1861(Value X_17685, Value world_17661, Value noise3_17670, Value sd_17674, Value calm2_17680) { Globals& G = *now_; 
return ({ double t30602 = ({ double t30600 = (num(({ const Value t30596[] = {({ const Value t30597 = world_17661; ({ const Value t30598[] = {X_17685}; invoke(t30597, NM(116), SITE(19906), t30598, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t30596, uint32_t(1)); })) - 0.25); (t30600 - (0.55 * num(({ const Value t30599[] = {sd_17674, Value(1741.0), Value((num(X_17685) / 7.0))}; call(noise3_17670, undefined, t30599, uint32_t(3)); })))); }); (t30602 - ((0.3 * num(({ const Value t30601[] = {sd_17674, Value(1742.0), Value((num(X_17685) / 1.9))}; call(noise3_17670, undefined, t30601, uint32_t(3)); }))) * num(calm2_17680))); });
}
Value w1861(const Call& c) { (void)c; const Value world_17661 = c.fn->held_()[0]; const Value noise3_17670 = c.fn->held_()[1]; const Value sd_17674 = c.fn->held_()[2]; const Value calm2_17680 = c.fn->held_()[3]; return Value(f1861(c[0], world_17661, noise3_17670, sd_17674, calm2_17680)); }
// function 53346
Value w1924(const Call& c) { (void)c;   const Value c2_17917 = c.fn->held_()[0]; const Value PX_17918 = c.fn->held_()[1]; const double X_17926 = num(c.fn->held_()[2]); const double z_17927 = num(c.fn->held_()[3]); const Value PY_17919 = c.fn->held_()[4]; const Value H6_17923 = c.fn->held_()[5];  const Value t30873 = listOf(c[0]); Value a2_17929 = element(t30873, 0.0); Value b_17930 = element(t30873, 1.0); Value k_17931 = c[1]; 
return ({ const Value t30874 = c2_17917; const Value t30875 = element(t30874, (truthy(k_17931) ? TX(102) : TX(103))); ({ const Value t30876[] = {({ const Value t30877[] = {add(Value(X_17926), a2_17929), add(Value(z_17927), b_17930)}; call(PX_17918, undefined, t30877, uint32_t(2)); }), ({ const Value t30878[] = {({ const Value t30879[] = {add(Value(X_17926), a2_17929)}; call(H6_17923, undefined, t30879, uint32_t(1)); }), add(Value(z_17927), b_17930)}; call(PY_17919, undefined, t30878, uint32_t(2)); })}; call(t30875, t30874, t30876, uint32_t(2)); }); });
}
// function 53404
Value w1931(const Call& c) { Globals& G = *now_; (void)c;   const bool flat10_17992 = truthy(c.fn->held_()[0]); const double X02_17997 = num(c.fn->held_()[1]); const double soft9_17988 = num(c.fn->held_()[2]); const double W8_17995 = num(c.fn->held_()[3]); const Value hx7_17993 = c.fn->held_()[4]; const double Y02_17998 = num(c.fn->held_()[5]); const double Hh_17996 = num(c.fn->held_()[6]); const Value css12_17961 = c.fn->held_()[7]; const Value mixc16_17962 = c.fn->held_()[8]; const Value BLACK22_17967 = c.fn->held_()[9]; const Value c2_17957 = c.fn->held_()[10]; const double r_17999 = num(c.fn->held_()[11]); const Value L3_17963 = c.fn->held_()[12]; const Value now4_17976 = c.fn->held_()[13];  Value k_18000 = c[0]; Value n3_18001 = c[1]; 
Value cx_18002 = (flat10_17992 ? Value(((X02_17997 + (soft9_17988 / 2.0)) + ((W8_17995 * num(add(n3_18001, Value(0.5)))) / 3.0))) : hx7_17993); double cy_18003 = (flat10_17992 ? (Y02_17998 + (Hh_17996 / 2.0)) : (Y02_17998 + ((Hh_17996 * num(add(n3_18001, Value(0.5)))) / 3.0))); bool on13_18004 = f1928(k_18000, now4_17976);
(void)({ const Value t30992 = (on13_18004 ? ({ const Value t30989[] = {element(G.LAMP3_1619, k_18000)}; call(css12_17961, undefined, t30989, uint32_t(1)); }) : ({ const Value t30990[] = {({ const Value t30991[] = {element(G.LAMP3_1619, k_18000), BLACK22_17967, Value(0.82)}; call(mixc16_17962, undefined, t30991, uint32_t(3)); })}; call(css12_17961, undefined, t30990, uint32_t(1)); })); set(c2_17957, NM(25), t30992, SITE(20189)); t30992; });
(void)({ const Value t30993 = c2_17957; invoke(t30993, NM(159), SITE(20190), nullptr, uint32_t(0)); });
(void)({ const Value t30994 = c2_17957; ({ const Value t30995[] = {cx_18002, Value(cy_18003), Value(r_17999), Value(0.0), Value(7.0)}; invoke(t30994, NM(175), SITE(20191), t30995, uint32_t(5)); }); });
(void)({ const Value t30996 = c2_17957; invoke(t30996, NM(161), SITE(20192), nullptr, uint32_t(0)); });
if (on13_18004) {
{
double R3_18005 = (r_17999 * (3.0 + (4.5 * num(get(L3_17963, NM(203), SITE(20193)))))); Value g_18006 = ({ const Value t30997 = c2_17957; ({ const Value t30998[] = {cx_18002, Value(cy_18003), Value(0.0), cx_18002, Value(cy_18003), Value(R3_18005)}; invoke(t30997, NM(42), SITE(20194), t30998, uint32_t(6)); }); });
(void)({ const Value t30999 = g_18006; ({ const Value t31000[] = {Value(0.0), ({ const Value t31001[] = {element(G.LAMP3_1619, k_18000), Value(0.55)}; call(css12_17961, undefined, t31001, uint32_t(2)); })}; invoke(t30999, NM(43), SITE(20195), t31000, uint32_t(2)); }); });
(void)({ const Value t31002 = g_18006; ({ const Value t31003[] = {Value(0.4), ({ const Value t31004[] = {element(G.LAMP3_1619, k_18000), Value(0.2)}; call(css12_17961, undefined, t31004, uint32_t(2)); })}; invoke(t31002, NM(43), SITE(20196), t31003, uint32_t(2)); }); });
(void)({ const Value t31005 = g_18006; ({ const Value t31006[] = {Value(1.0), ({ const Value t31007[] = {element(G.LAMP3_1619, k_18000), Value(0.0)}; call(css12_17961, undefined, t31007, uint32_t(2)); })}; invoke(t31005, NM(43), SITE(20197), t31006, uint32_t(2)); }); });
(void)({ const Value t31008 = g_18006; set(c2_17957, NM(25), t31008, SITE(20198)); t31008; });
(void)({ const Value t31009 = c2_17957; ({ const Value t31010[] = {Value((num(cx_18002) - R3_18005)), Value((cy_18003 - R3_18005)), Value((2.0 * R3_18005)), Value((2.0 * R3_18005))}; invoke(t31009, NM(44), SITE(20199), t31010, uint32_t(4)); }); });
}
}
return undefined;
}
// r 53693
Value f1937(double q3_18196, Value LT_18087, double j0_18189, double i0_18188, Value n3_18187) { Globals& G = *now_; 
return ({ const Value t31610[] = {element(LT_18087, (j0_18189 + q3_18196)), element(LT_18087, (i0_18188 + q3_18196)), n3_18187}; call(G.mix3_223, undefined, t31610, uint32_t(3)); });
}
// winter3 56595
Value f2058(Value l_19500, Value name_19501, Value z_19502, double blur3_19503, Box* tone3_18672, Box* L3_18630, Box* c2_18573, Box* WX_18631, Box* frost_18662, Box* ground5_18665, Box* snowy7_18661, Box* white2_18624, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
Value list5_19504 = ({ Value t35051 = G.SHAPES2_1732; element(t35051, (equal(name_19501, TX(1773)) ? TX(94) : (equal(name_19501, TX(1774)) ? TX(546) : TX(1743)))); }); Value wood4_19505 = ({ const Value t35052[] = {f2236(z_19502, ({ const Value t35053 = L3_18630->v; ({ const Value t35054[] = {(equal(name_19501, TX(1774)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t35053, NM(267), SITE(22562), t35054, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22563)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22564))))))}; call(G.mixc2_1629, undefined, t35052, uint32_t(3)); }); double soft9_19506 = (1.0 / (1.0 + (blur3_19503 / 10.0)));
for (Walk t35055(listed({Value(0.0), Value(1.0)})); t35055.next();) { Value pass2_19507 = t35055.now();
{
(void)({ const Value t35056 = c2_18573->v; invoke(t35056, NM(159), SITE(22565), nullptr, uint32_t(0)); });
double W8_19508 = 0.0;
{ double i_19509 = 0.0;
for (; ({ double t35058 = i_19509; less(Value(t35058), lengthOf(l_19500, SITE(22566)), 0); }); (void)(i_19509 = (i_19509 + 5.0))) {
{
Value X_19510 = element(l_19500, (i_19509 + 1.0)); Value Y2_19511 = element(l_19500, (i_19509 + 2.0)); Value T5_19512 = element(l_19500, (i_19509 + 3.0)); Value q2_19513 = element(list5_19504, ({ Value t35061 = ({ double t35060 = ({ Value t35059 = element(l_19500, (i_19509 + 4.0)); Jmod(num(t35059), num(lengthOf(list5_19504, SITE(22567)))); }); add(Value(t35060), lengthOf(list5_19504, SITE(22568))); }); Jmod(num(t35061), num(lengthOf(list5_19504, SITE(22569)))); })); double turn6_19514 = (truthy(double(i32(num(element(l_19500, (i_19509 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_19515 = (less(T5_19512, Value(34.0), 0) ? 1.0 : 0.0); double lean5_19516 = (truthy(WX_18631->v) ? (num(({ const Value t35062 = WX_18631->v; ({ const Value t35063[] = {X_19510, element(l_19500, (i_19509 + 4.0)), name_19501}; invoke(t35062, NM(438), SITE(22570), t35063, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W8_19508 = Jmax(W8_19508, num(T5_19512)));
for (Walk t35064(q2_19513); t35064.next();) { const Value t35065 = listOf(t35064.now()); Value a2_19517 = element(t35065, 0.0); Value b_19518 = element(t35065, 1.0); Value e_19519 = element(t35065, 2.0); Value g_19520 = element(t35065, 3.0); Value deep5_19521 = element(t35065, 4.0);
{
if ((!equal(Value((less(deep5_19521, Value(2.0), 1) ? 0.0 : 1.0)), pass2_19507) || less(deep5_19521, Value(cut3_19515), 0))) {
continue;
}
(void)({ const Value t35066 = c2_18573->v; ({ const Value t35067[] = {add(X_19510, Value((({ double t35068 = (num(a2_19517) * turn6_19514); (t35068 + ((lean5_19516 * num(b_19518)) * num(b_19518))); }) * num(T5_19512)))), Value((num(Y2_19511) - (num(b_19518) * num(T5_19512))))}; invoke(t35066, NM(166), SITE(22571), t35067, uint32_t(2)); }); });
(void)({ const Value t35069 = c2_18573->v; ({ const Value t35070[] = {add(X_19510, Value((({ double t35071 = (num(e_19519) * turn6_19514); (t35071 + ((lean5_19516 * num(g_19520)) * num(g_19520))); }) * num(T5_19512)))), Value((num(Y2_19511) - (num(g_19520) * num(T5_19512))))}; invoke(t35069, NM(165), SITE(22572), t35070, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t35072 = TX(82); set(c2_18573->v, NM(157), t35072, SITE(22573)); t35072; });
(void)({ Value t35075 = c2_18573->v; ({ const Value t35074 = ({ const Value t35073[] = {(truthy(pass2_19507) ? f2232(wood4_19505, Value(0.18), snowy7_18661, white2_18624) : wood4_19505), Value(((truthy(pass2_19507) ? 0.66 : 0.95) * soft9_19506))}; call(G.css2_1628, undefined, t35073, uint32_t(2)); }); set(t35075, NM(158), t35074, SITE(22574)); t35074; }); });
(void)({ Value t35080 = c2_18573->v; ({ const Value t35079 = (truthy(pass2_19507) ? ({ const Value t35076[] = {Value((W8_19508 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_222, undefined, t35076, uint32_t(3)); }) : (equal(name_19501, TX(1774)) ? ({ const Value t35077[] = {Value((W8_19508 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_222, undefined, t35077, uint32_t(3)); }) : ({ const Value t35078[] = {Value((W8_19508 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_222, undefined, t35078, uint32_t(3)); }))); set(t35080, NM(162), t35079, SITE(22575)); t35079; }); });
(void)({ const Value t35081 = c2_18573->v; invoke(t35081, NM(163), SITE(22576), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35082 = TX(666); set(c2_18573->v, NM(157), t35082, SITE(22577)); t35082; });
return undefined;
}
// function 57497
Value w2113(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36643 = c2_18573->v; invoke(t36643, NM(161), SITE(23485), nullptr, uint32_t(0)); });
}
// laneTxt 58223
Value f2162(Value t_20280, Value x_20281, Value y_20282, Value col_20283, Value size2_20284, Value w2_20285, Box* c2_18573) { Globals& G = *now_; 
(void)({ Value t37367 = c2_18573->v; ({ const Value t37366 = ({ const Value t37365[] = {size2_20284, w2_20285}; call(G.F_31, undefined, t37365, uint32_t(2)); }); set(t37367, NM(24), t37366, SITE(23872)); t37366; }); });
(void)({ const Value t37368 = TX(11); set(c2_18573->v, NM(28), t37368, SITE(23873)); t37368; });
(void)({ const Value t37369 = col_20283; set(c2_18573->v, NM(25), t37369, SITE(23874)); t37369; });
(void)({ const Value t37370 = c2_18573->v; ({ const Value t37371[] = {t_20280, x_20281, y_20282}; invoke(t37370, NM(29), SITE(23875), t37371, uint32_t(3)); }); });
(void)({ const Value t37372 = TX(12); set(c2_18573->v, NM(28), t37372, SITE(23876)); t37372; });
return undefined;
}
Value w2162(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2162(c[0], c[1], c[2], c[3], c[4], c[5], c2_18573)); }
// tone 58565
Value w2323(const Call& c) { Globals& G = *now_; (void)c;   const double kin3_18832 = num(c.fn->held_()[0]); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_18831 = c.fn->held_()[3]; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_18576 = c.fn->held_()[6]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_21144 = c[0]; 
return ({ const Value t38960 = tones_18831; const Value t38961 = q2_21144; Value t38959 = element(t38960, t38961); if (!truthy(t38959)) { t38959 = ({ const Value t38962[] = {({ const Value t38963[] = {({ const Value t38964[] = {({ const Value t38965[] = {Value(kin3_18832), f2236(Value(0.0), ({ const Value t38966 = L3_18630->v; ({ const Value t38967[] = {({ const Value t38968[] = {q2_21144}; call(G.hex3_1627, undefined, t38968, uint32_t(1)); })}; invoke(t38966, NM(267), SITE(24832), t38967, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), ({ const Value t38969[] = {q2_21144}; call(G.hex3_1627, undefined, t38969, uint32_t(1)); })}; call(G.den_294, undefined, t38965, uint32_t(3)); }), G.BLACK7_1705, Value(0.06)}; call(G.mixc2_1629, undefined, t38964, uint32_t(3)); }), ({ const Value t38970[] = {q2_21144}; call(G.hex3_1627, undefined, t38970, uint32_t(1)); }), Value(((0.34 * num(get(L3_18630->v, NM(203), SITE(24833)))) * (1.0 - kin3_18832)))}; call(G.mixc2_1629, undefined, t38963, uint32_t(3)); })}; call(G.hexOf2_1690, undefined, t38962, uint32_t(1)); }); put(t38960, t38961, t38959); } t38959; });
}
// sun 60674
Value f2373(Value q2_21451, Value K_21426, Value dim12_21438, Value css12_21432, Value mixc16_21433, Value o_21430, Value L3_21434) { 
return (less(get(K_21426, NM(332), SITE(25381)), Value(0.3), 1) ? f2372(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_21432, mixc16_21433, K_21426, o_21430, L3_21434) : ({ const Value t39639[] = {({ const Value t39640[] = {({ const Value t39641 = K_21426; ({ const Value t39642[] = {get(o_21430, NM(108), SITE(25376)), ({ const Value t39643 = L3_21434; ({ const Value t39644[] = {q2_21451}; invoke(t39643, NM(377), SITE(25377), t39644, uint32_t(1)); }); })}; invoke(t39641, NM(284), SITE(25378), t39642, uint32_t(2)); }); }), get(L3_21434, NM(78), SITE(25379)), Value((0.2 + (0.5 * (1.0 - num(get(L3_21434, NM(263), SITE(25380)))))))}; call(mixc16_21433, undefined, t39640, uint32_t(3)); })}; call(css12_21432, undefined, t39639, uint32_t(1)); }));
}
// block2 63610
Value f2438(Value sd_21859, double b_21860) { Globals& G = *now_; 
Value key7_21861 = add(add(sd_21859, TX(197)), Value(b_21860));
if (truthy(({ const Value t40429 = G.blocks2_1941; ({ const Value t40430[] = {key7_21861}; invoke(t40429, NM(57), SITE(25913), t40430, uint32_t(1)); }); }))) {
return ({ const Value t40431 = G.blocks2_1941; ({ const Value t40432[] = {key7_21861}; invoke(t40431, NM(176), SITE(25914), t40432, uint32_t(1)); }); });
}
if (less(get(G.blocks2_1941, NM(177), SITE(25915)), Value(60.0), 1)) {
(void)({ const Value t40433 = G.blocks2_1941; invoke(t40433, NM(178), SITE(25916), nullptr, uint32_t(0)); });
}
Value l_21863 = Value(array()); double e_21864 = double(i32((num(f2439(17.0, sd_21859, b_21860)) * 3.0)) | i32(0.0));
(void)({ const double t40434 = (less(f2439(16.0, sd_21859, b_21860), Value(0.5), 0) ? 0.0 : 1.0); put(l_21863, Value(0.0), Value(t40434)); t40434; });
(void)({ const double t40435 = (1.0 - num(element(l_21863, 0.0))); put(l_21863, Value(1.0), Value(t40435)); t40435; });
(void)({ const double t40436 = (2.0 + e_21864); put(l_21863, Value(14.0), Value(t40436)); t40436; });
(void)({ const double t40437 = (2.0 + Jmod(((e_21864 + 1.0) + double(i32((num(f2439(18.0, sd_21859, b_21860)) * 2.0)) | i32(0.0))), 3.0)); put(l_21863, Value(15.0), Value(t40437)); t40437; });
{ Box* i_21866 = box(Value(2.0));
for (bool t40438 = false;; t40438 = true) { if (t40438) { i_21866 = box(i_21866->v); (i_21866->v = Value((num(i_21866->v) + 1.0)));
 } if (!less(i_21866->v, Value(14.0), 0)) break;
{
Value k_21867 = Value(0.0);
{ double n3_21868 = 0.0;
for (; (n3_21868 < 12.0); (n3_21868 = (n3_21868 + 1.0))) {
{
(void)(k_21867 = ({ Value t40441 = G.SHARE_1940; element(t40441, double(i32((num(f2439(({ double t40440 = (num(i_21866->v) * 1.0); (t40440 + (n3_21868 * 3.1)); }), sd_21859, b_21860)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t40442 = k_21867; !equal(t40442, element(l_21863, (num(i_21866->v) - 1.0))); }) && ({ Value t40443 = k_21867; !equal(t40443, element(l_21863, (num(i_21866->v) - 2.0))); })) && ({ Value t40444 = k_21867; !equal(t40444, element(l_21863, add(i_21866->v, Value(1.0)))); })) && ({ Value t40445 = k_21867; !equal(t40445, element(l_21863, add(i_21866->v, Value(2.0)))); }))) {
break;
}
(void)(k_21867 = ({ const Value t40448 = ({ const Value t40446 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t40447[] = {Value(function(w2440, "", 1, {l_21863, Value(reinterpret_cast<uint64_t>(i_21866), 0)}, 2))}; invoke(t40446, NM(355), SITE(25917), t40447, uint32_t(1)); }); }); !t40448.none() ? t40448 : Value(6.0); }));
}
} }
(void)({ Value t40450 = i_21866->v; ({ const Value t40449 = k_21867; put(l_21863, t40450, t40449); t40449; }); });
}
} }
(void)({ const Value t40451 = G.blocks2_1941; ({ const Value t40452[] = {key7_21861, l_21863}; invoke(t40451, NM(179), SITE(25918), t40452, uint32_t(2)); }); });
return l_21863;
}
// r 63640
Value f2442(Value n3_21896, Value world_21872, Box* i_21890) { Globals& G = *now_; 
return ({ const Value t40480[] = {get(world_21872, NM(106), SITE(25939)), add(Value(1900.0), n3_21896), i_21890->v}; call(G.hash_226, undefined, t40480, uint32_t(3)); });
}
// function 64618
Value w2524(const Call& c) { (void)c;   const double a2_22460 = num(c.fn->held_()[0]);  const Value t41755 = listOf(c[0]); Value x_22466 = element(t41755, 0.0); Value y_22467 = element(t41755, 1.0); 
return listed({Value((((2.0 * a2_22460) - num(x_22466)) + 0.0)), y_22467});
}
// function 69112
Value w2563(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22732 = c.fn->held_()[0]; const Value d_22733 = c.fn->held_()[1];  Value P14_22734 = c[0]; Value r_22735 = c[1]; Value i_22736 = c[2]; Value X_22737 = c[3]; Value Q2_22738 = c[4]; Value K2_22739 = c[5]; Value on13_22740 = c[6]; 
Value town2_22741 = ({ const Value t42273[] = {K2_22739, X_22737}; call(G.townAt_369, undefined, t42273, uint32_t(2)); }); Value sorts_22742 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own8_22743 = ({ const Value t42275 = ({ const Value t42274[] = {get(K2_22739, NM(119), SITE(26984)), town2_22741, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_368, undefined, t42274, uint32_t(5)); }); ({ const Value t42276[] = {i_22736}; invoke(t42275, NM(357), SITE(26985), t42276, uint32_t(1)); }); }); double turn5_22744 = double(i32((num(({ const Value t42277[] = {get(get(K2_22739, NM(119), SITE(26986)), NM(106), SITE(26987)), Value(1911.0), Value(double(i32(num(get(town2_22741, NM(77), SITE(26988)))) | i32(0.0)))}; call(G.hash_226, undefined, t42277, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_22745 = (equal(own8_22743, Value(6.0)) ? Value(4.0) : (equal(own8_22743, Value(11.0)) ? Value(6.0) : (less(own8_22743, Value(0.0), 3) ? Value(((Jmod(num(own8_22743), 3.0) == 1.0) ? 1.0 : (equal(own8_22743, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_22742, Jmod((Jmod(num(i_22736), 6.0) + 6.0), 6.0))))); Value C5_22746 = ({ Value t42279 = G.NEON2_1889; element(t42279, ({ Value t42278 = G.COLS2_1922; element(t42278, Jmod((Jmod(num(i_22736), 6.0) + 6.0), 6.0)); })); }); Value D9_22747 = ({ Value t42281 = G.NEON2_1889; element(t42281, ({ Value t42280 = G.COLS2_1922; element(t42280, Jmod((Jmod(((num(i_22736) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_22745, Value(3.0), 0)) {
{
double h4_22748 = (10.0 + (4.0 * num(({ const Value t42282[] = {Value(1.0)}; call(r_22735, undefined, t42282, uint32_t(1)); })))); Value n3_22749 = ({ Value t42285 = G.NAMES6_2099; element(t42285, Jmod(({ double t42284 = ({ Value t42283 = add(own8_22743, Value(turn5_22744)); (num(t42283) - double(less(own8_22743, Value(6.0), 1))); }); (t42284 - double(less(own8_22743, Value(11.0), 1))); }), 16.0)); });
(void)f2558(K2_22739, P14_22734, 1.0, 23.0, h4_22748, C5_22746, D9_22747, n3_22749, Value(double(i32(num(i_22736)) & i32(1023.0))));
if (equal(o_22745, Value(1.0))) {
{
(void)({ const Value t42286 = P14_22734; ({ const Value t42287[] = {listed({listed({listed({Value(4.0), Value((h4_22748 - 2.0))}), listed({Value(4.0), Value((h4_22748 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t42286, NM(246), SITE(26989), t42287, uint32_t(3)); }); });
(void)({ const Value t42288 = P14_22734; ({ const Value t42289[] = {Value(2.4), Value(h4_22748), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t42288, NM(82), SITE(26990), t42289, uint32_t(5)); }); });
(void)({ const Value t42290[] = {K2_22739, P14_22734, ({ const Value t42297 = element(({ const Value t42295 = ({ const Value t42293 = ({ const Value t42291 = n3_22749; ({ const Value t42292[] = {TX(1946), TX(2)}; invoke(t42291, NM(1537), SITE(26991), t42292, uint32_t(2)); }); }); ({ const Value t42294[] = {TX(197)}; invoke(t42293, NM(20), SITE(26992), t42294, uint32_t(1)); }); }); ({ const Value t42296[] = {Value(function(w2564, "", 2, {}, 2))}; invoke(t42295, NM(67), SITE(26993), t42296, uint32_t(1)); }); }), 0.0); ({ const Value t42298[] = {Value(0.0), Value(10.0)}; invoke(t42297, NM(211), SITE(26994), t42298, uint32_t(2)); }); }), Value(4.0), Value((h4_22748 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t42303 = ({ const Value t42301 = ({ const Value t42299 = n3_22749; ({ const Value t42300[] = {TX(1946), TX(2)}; invoke(t42299, NM(1537), SITE(26995), t42300, uint32_t(2)); }); }); ({ const Value t42302[] = {TX(197)}; invoke(t42301, NM(20), SITE(26996), t42302, uint32_t(1)); }); }); ({ const Value t42304[] = {Value(function(w2565, "", 2, {}, 2))}; invoke(t42303, NM(67), SITE(26997), t42304, uint32_t(1)); }); }), 0.0), SITE(26998)))) * 0.96))), D9_22747, on13_22740}; call(G.down_2092, undefined, t42290, uint32_t(8)); });
(void)({ const Value t42305[] = {K2_22739, P14_22734, listed({listed({listed({Value(2.4), Value(h4_22748)}), listed({Value(2.4), Value((h4_22748 + 11.0))}), listed({Value(5.6), Value((h4_22748 + 11.0))}), listed({Value(5.6), Value(h4_22748)})})}), C5_22746, Value(1.6)}; call(G.tube3_1894, undefined, t42305, uint32_t(5)); });
}
} else {
if (equal(o_22745, Value(2.0))) {
(void)({ const Value t42306[] = {K2_22739, P14_22734, Value(function(w2566, "", 2, {Value(h4_22748), C5_22746}, 2))}; call(G.alive_1682, undefined, t42306, uint32_t(3)); });
}
}
}
} else {
if (equal(o_22745, Value(3.0))) {
{
(void)({ const Value t42307 = P14_22734; ({ const Value t42308[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t42310 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t42310, double(i32((num(({ const Value t42309[] = {Value(6.0)}; call(r_22735, undefined, t42309, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42307, NM(82), SITE(26999), t42308, uint32_t(5)); }); });
{ double f3_22756 = 0.0;
for (; (f3_22756 < 2.0); (f3_22756 = (f3_22756 + 1.0))) {
{ double e_22757 = 0.0;
for (; (e_22757 < 6.0); (e_22757 = (e_22757 + 1.0))) {
{
(void)({ const Value t42313 = P14_22734; ({ const Value t42314[] = {Value((1.0 + (e_22757 * 4.0))), Value(((f3_22756 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t42316 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t42316, double(i32((num(({ const Value t42315[] = {Value(7.0)}; call(r_22735, undefined, t42315, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42313, NM(82), SITE(27000), t42314, uint32_t(5)); }); });
(void)({ const Value t42317 = P14_22734; ({ const Value t42318[] = {Value((2.4 + (e_22757 * 4.0))), Value(((f3_22756 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t42320 = ({ double t42319 = (double(i32(num(i_22736)) & i32(127.0)) * 7.0); (t42319 + (f3_22756 * 6.0)); }); (t42320 + e_22757); }))}; invoke(t42317, NM(254), SITE(27001), t42318, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t42321 = P14_22734; ({ const Value t42322[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t42321, NM(82), SITE(27002), t42322, uint32_t(5)); }); });
(void)({ const Value t42323 = P14_22734; ({ const Value t42324[] = {({ const Value t42327 = ({ const Value t42325 = global(NM(154), SITE(27003)); ({ const Value t42326[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w2567, "", 2, {}, 2))}; invoke(t42325, NM(100), SITE(27004), t42326, uint32_t(2)); }); }); ({ const Value t42328[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t42327, NM(386), SITE(27005), t42328, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t42323, NM(246), SITE(27006), t42324, uint32_t(3)); }); });
(void)({ const Value t42329 = P14_22734; ({ const Value t42330[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t42329, NM(82), SITE(27007), t42330, uint32_t(5)); }); });
{
Value q2_22760 = ({ Value t42332 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t42332, double(i32((num(({ const Value t42331[] = {Value(8.0)}; call(r_22735, undefined, t42331, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_22761 = double(i32((num(({ const Value t42333[] = {Value(9.0)}; call(r_22735, undefined, t42333, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t42334 = P14_22734; ({ const Value t42335[] = {((e_22761 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_22761 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_22760}; invoke(t42334, NM(245), SITE(27008), t42335, uint32_t(2)); }); });
}
(void)({ const Value t42336[] = {K2_22739, P14_22734, TX(1886), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_1889, NM(332), SITE(27009)), on13_22740}; call(G.word_2091, undefined, t42336, uint32_t(8)); });
(void)({ const Value t42337[] = {K2_22739, P14_22734, (less(({ const Value t42338[] = {Value(5.0)}; call(r_22735, undefined, t42338, uint32_t(1)); }), Value(0.5), 0) ? TX(1932) : TX(1947)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_1889, NM(1538), SITE(27010))}; call(G.word_2091, undefined, t42337, uint32_t(7)); });
(void)({ const Value t42339[] = {K2_22739, P14_22734, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_2090, undefined, t42339, uint32_t(7)); });
(void)({ const Value t42340[] = {K2_22739, P14_22734, Value(function(w2568, "", 1, {X_22737, r_22735}, 2))}; call(G.alive_1682, undefined, t42340, uint32_t(3)); });
}
} else {
if (equal(o_22745, Value(4.0))) {
{
(void)({ const Value t42341 = P14_22734; ({ const Value t42342[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t42341, NM(82), SITE(27011), t42342, uint32_t(5)); }); });
(void)({ const Value t42343 = P14_22734; ({ const Value t42344[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t42345 = P14_22734; ({ const Value t42346[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t42345, NM(249), SITE(27012), t42346, uint32_t(1)); }); })}; invoke(t42343, NM(245), SITE(27013), t42344, uint32_t(2)); }); });
(void)({ const Value t42347 = P14_22734; ({ const Value t42348[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t42347, NM(245), SITE(27014), t42348, uint32_t(2)); }); });
Value h4_22763 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t42349[] = {K2_22739, P14_22734, listed({h4_22763, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_1889, NM(808), SITE(27015)), Value(1.8)}; call(G.tube3_1894, undefined, t42349, uint32_t(5)); });
(void)({ const Value t42350 = P14_22734; ({ const Value t42351[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t42350, NM(82), SITE(27016), t42351, uint32_t(5)); }); });
(void)({ const Value t42352 = P14_22734; ({ const Value t42353[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t42352, NM(82), SITE(27017), t42353, uint32_t(5)); }); });
(void)({ const Value t42354[] = {K2_22739, P14_22734, TX(1948), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_1889, NM(808), SITE(27018)), on13_22740}; call(G.word_2091, undefined, t42354, uint32_t(8)); });
(void)({ const Value t42355[] = {K2_22739, P14_22734, TX(1949), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_1889, NM(332), SITE(27019))}; call(G.word_2091, undefined, t42355, uint32_t(7)); });
(void)({ const Value t42356[] = {P14_22734, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_22736)) & i32(15.0)))}; call(G.palm_1773, undefined, t42356, uint32_t(5)); });
{ double e_22764 = 0.0;
for (; (e_22764 < 5.0); (e_22764 = (e_22764 + 1.0))) {
(void)({ const Value t42358 = P14_22734; ({ const Value t42359[] = {Value((14.0 + (e_22764 * 2.0))), Value(0.0), Value(0.8), TX(88), Value(e_22764)}; invoke(t42358, NM(261), SITE(27020), t42359, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_22745, Value(5.0))) {
{
double h4_22765 = 7.6;
(void)({ const Value t42360 = P14_22734; ({ const Value t42361[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_22765), ({ Value t42363 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t42363, double(i32((num(({ const Value t42362[] = {Value(6.0)}; call(r_22735, undefined, t42362, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42360, NM(82), SITE(27021), t42361, uint32_t(5)); }); });
{ double e_22766 = 0.0;
for (; (e_22766 < 4.0); (e_22766 = (e_22766 + 1.0))) {
{
double a2_22767 = (0.5 + (e_22766 * 6.3)); Value cc_22768 = ({ Value t42366 = G.NEON2_1889; element(t42366, ({ Value t42365 = G.COLS2_1922; element(t42365, Jmod((Jmod(num(add(i_22736, Value(e_22766))), 6.0) + 6.0), 6.0)); })); });
Value what_22769 = ({ Value t42369 = G.SIDE4_2100; element(t42369, Jmod((Jmod(({ double t42368 = ({ double t42367 = (std::floor((num(i_22736) / 6.0)) * 8.0); (t42367 + ((Jmod((Jmod(num(i_22736), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t42368 + e_22766); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t42370 = P14_22734; ({ const Value t42371[] = {Value(a2_22767), Value(0.3), Value(5.6), Value(2.9), ({ const Value t42372 = K2_22739; ({ const Value t42373[] = {({ const Value t42374 = K2_22739; ({ const Value t42375[] = {({ const Value t42376 = L3_22732; ({ const Value t42377[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t42376, NM(267), SITE(27022), t42377, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t42378 = L3_22732; ({ const Value t42379[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42378, NM(101), SITE(27023), t42379, uint32_t(4)); }); }))))}; invoke(t42374, NM(234), SITE(27024), t42375, uint32_t(3)); }); })}; invoke(t42372, NM(233), SITE(27025), t42373, uint32_t(1)); }); })}; invoke(t42370, NM(82), SITE(27026), t42371, uint32_t(5)); }); });
(void)({ const Value t42380[] = {K2_22739, P14_22734, Value(a2_22767), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(36), {what_22769, Value(({ double t42381 = (num(i_22736) * 4.0); (t42381 + e_22766); })), ({ const Value t42382 = L3_22732; ({ const Value t42383[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42382, NM(101), SITE(27027), t42383, uint32_t(4)); }); })})}; call(G.goods_5970, undefined, t42380, uint32_t(7)); });
(void)({ const Value t42384 = P14_22734; ({ const Value t42385[] = {Value((a2_22767 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t42384, NM(82), SITE(27028), t42385, uint32_t(5)); }); });
(void)({ const Value t42386[] = {K2_22739, P14_22734, what_22769, Value((a2_22767 + 2.8)), Value(3.8), Value(1.2), cc_22768, ((e_22766 == 1.0) ? on13_22740 : Value(1.0))}; call(G.word_2091, undefined, t42386, uint32_t(8)); });
}
} }
(void)({ const Value t42387 = P14_22734; ({ const Value t42388[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_22736)) & i32(255.0)))}; invoke(t42387, NM(254), SITE(27029), t42388, uint32_t(9)); }); });
}
} else {
if (equal(o_22745, Value(6.0))) {
{
(void)({ const Value t42389 = P14_22734; ({ const Value t42390[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t42389, NM(82), SITE(27030), t42390, uint32_t(5)); }); });
(void)({ const Value t42391 = P14_22734; ({ const Value t42392[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t42393 = K2_22739; ({ const Value t42394[] = {({ const Value t42395 = K2_22739; ({ const Value t42396[] = {({ const Value t42397 = L3_22732; ({ const Value t42398[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t42397, NM(267), SITE(27031), t42398, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_22733)))}; invoke(t42395, NM(234), SITE(27032), t42396, uint32_t(3)); }); })}; invoke(t42393, NM(233), SITE(27033), t42394, uint32_t(1)); }); })}; invoke(t42391, NM(245), SITE(27034), t42392, uint32_t(2)); }); });
(void)({ const Value t42399 = P14_22734; ({ const Value t42400[] = {({ Value t42402 = listed({TX(1950), TX(1951), TX(1952)}); element(t42402, double(i32((num(({ const Value t42401[] = {Value(3.0)}; call(r_22735, undefined, t42401, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t42399, NM(37), SITE(27035), t42400, uint32_t(5)); }); });
(void)({ const Value t42403[] = {K2_22739, P14_22734, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_2090, undefined, t42403, uint32_t(7)); });
(void)({ const Value t42404[] = {K2_22739, P14_22734, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_2090, undefined, t42404, uint32_t(7)); });
(void)({ const Value t42405 = P14_22734; ({ const Value t42406[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t42405, NM(82), SITE(27036), t42406, uint32_t(5)); }); });
(void)({ const Value t42407[] = {K2_22739, P14_22734, TX(1953), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_1889, NM(896), SITE(27037)), on13_22740}; call(G.down_2092, undefined, t42407, uint32_t(8)); });
(void)({ const Value t42408[] = {K2_22739, P14_22734, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_1889, NM(1539), SITE(27038)), Value(1.8)}; call(G.tube3_1894, undefined, t42408, uint32_t(5)); });
(void)({ const Value t42409 = P14_22734; ({ const Value t42410[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t42411 = K2_22739; ({ const Value t42412[] = {({ const Value t42413 = K2_22739; ({ const Value t42414[] = {({ const Value t42415 = L3_22732; ({ const Value t42416[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t42415, NM(267), SITE(27039), t42416, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t42417 = L3_22732; ({ const Value t42418[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42417, NM(101), SITE(27040), t42418, uint32_t(4)); }); }))))}; invoke(t42413, NM(234), SITE(27041), t42414, uint32_t(3)); }); })}; invoke(t42411, NM(233), SITE(27042), t42412, uint32_t(1)); }); }), Value(false)}; invoke(t42409, NM(82), SITE(27043), t42410, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t42419 = P14_22734; ({ const Value t42420[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t42419, NM(82), SITE(27044), t42420, uint32_t(5)); }); });
(void)({ const Value t42421[] = {P14_22734, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_22736)) & i32(15.0)))}; call(G.palm_1773, undefined, t42421, uint32_t(5)); });
(void)({ const Value t42422[] = {P14_22734, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22736, Value(4.0)))) & i32(15.0)))}; call(G.palm_1773, undefined, t42422, uint32_t(5)); });
(void)({ const Value t42423 = P14_22734; ({ const Value t42424[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t42423, NM(82), SITE(27045), t42424, uint32_t(5)); }); });
(void)({ const Value t42425 = P14_22734; ({ const Value t42426[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t42425, NM(245), SITE(27046), t42426, uint32_t(2)); }); });
(void)({ const Value t42427 = P14_22734; ({ const Value t42428[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_22736)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t42427, NM(254), SITE(27047), t42428, uint32_t(10)); }); });
(void)({ const Value t42429 = P14_22734; ({ const Value t42430[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t42429, NM(82), SITE(27048), t42430, uint32_t(5)); }); });
(void)({ const Value t42431[] = {K2_22739, P14_22734, ({ Value t42432 = listed({TX(1954), TX(1955), TX(1956), TX(1957)}); element(t42432, Jmod((Jmod(std::floor((num(i_22736) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_1889, NM(1097), SITE(27049)), on13_22740}; call(G.word_2091, undefined, t42431, uint32_t(8)); });
(void)({ const Value t42433[] = {K2_22739, P14_22734, TX(1958), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_1889, NM(896), SITE(27050))}; call(G.word_2091, undefined, t42433, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// function 69296
Value w2586(const Call& c) { (void)c;   const Value X_22882 = c.fn->held_()[0];  Value q3_22883 = c[0]; 
return Value(((equal(get(q3_22883, NM(56), SITE(27274)), TX(172)) && less(get(q3_22883, NM(108), SITE(27275)), Value(100.0), 0)) && (std::fabs((num(get(q3_22883, NM(77), SITE(27276))) - num(X_22882))) < 50.0)));
}
// function 71713
Value w2644(const Call& c) { (void)c;     Value q2_23243 = c[0]; 
return element(q2_23243, 1.0);
}
// function 73443
Value w2737(const Call& c) { (void)c;   const Value z_23987 = c.fn->held_()[0];  Value q2_24014 = c[0]; 
return Value((((!equal(get(q2_24014, NM(56), SITE(28729)), TX(52)) && !equal(get(q2_24014, NM(56), SITE(28730)), TX(1229))) && !equal(get(q2_24014, NM(56), SITE(28731)), TX(173))) && !(equal(get(q2_24014, NM(56), SITE(28732)), TX(172)) && ({ Value t45087 = get(q2_24014, NM(108), SITE(28733)); less(t45087, add(z_23987, Value(20.0)), 1); }))));
}
// lit6 77383
Value f2850(Value v_25059, Value mixc16_25028, Value tone3_25030, Value z_25019, Value L3_25029) { 
return ({ const Value t47255[] = {({ const Value t47256[] = {z_25019, ({ const Value t47257 = L3_25029; ({ const Value t47258[] = {v_25059}; invoke(t47257, NM(267), SITE(29950), t47258, uint32_t(1)); }); })}; call(tone3_25030, undefined, t47256, uint32_t(2)); }), get(L3_25029, NM(78), SITE(29951)), Value((0.1 + (0.34 * (1.0 - num(get(L3_25029, NM(263), SITE(29952)))))))}; call(mixc16_25028, undefined, t47255, uint32_t(3)); });
}
// at14 84287
Value f2981(Value X_26319, Value PY_26300, Value world_26306, double z_26307) { 
return add(({ const Value t49993[] = {({ const Value t49994 = world_26306; ({ const Value t49995[] = {X_26319}; invoke(t49994, NM(40), SITE(31380), t49995, uint32_t(1)); }); }), Value(z_26307)}; call(PY_26300, undefined, t49993, uint32_t(2)); }), Value(1.0));
}
// soon2 87284
bool f3010(Value k_26566, Value q2_26504, Value me_26496, Box* A3_26498, bool idle5_26519, Box* tail3_26516, double u_26517) { 
double x_26567 = ({ double t50809 = ({ Value t50808 = element(get(q2_26504, NM(1585), SITE(31935)), k_26566); (num(t50808) - num(get(me_26496, NM(77), SITE(31936)))); }); (t50809 * num(get(A3_26498->v, NM(114), SITE(31937)))); });
return ((idle5_26519 && (std::fabs(x_26567) < 60.0)) || ((x_26567 > ((-8.0) - num(get(me_26496, NM(58), SITE(31938))))) && less(Value(x_26567), add(add(tail3_26516->v, Value((u_26517 * 7.0))), Value(16.0)), 0)));
}
// since2 87299
double f3011(Value o_26572, Value W8_26523, Value now4_26524) { 
return (truthy(({ const Value t50812 = W8_26523; ({ const Value t50813[] = {o_26572}; invoke(t50812, NM(57), SITE(31940), t50813, uint32_t(1)); }); })) ? (num(now4_26524) - num(({ const Value t50810 = W8_26523; ({ const Value t50811[] = {o_26572}; invoke(t50810, NM(176), SITE(31939), t50811, uint32_t(1)); }); }))) : 0.0);
}
// r 89184
Value f3068(double i_27019, Value id_27013) { Globals& G = *now_; 
return ({ const Value t51628[] = {id_27013, Value((7300.0 + i_27019))}; call(G.hash_226, undefined, t51628, uint32_t(2)); });
}
// lockPanels 91684
Value f3299(Value q2_28568) { Globals& G = *now_; 
Value l_28569 = Value(array());
{ Box* i_28570 = box(Value(0.0));
for (bool t55217 = false;; t55217 = true) { if (t55217) { i_28570 = box(i_28570->v); (i_28570->v = Value((num(i_28570->v) + 1.0)));
 } if (!({ Value t55218 = i_28570->v; less(t55218, get(q2_28568, NM(1586), SITE(34671)), 0); })) break;
{
Value x02_28571 = ({ Value t55219 = get(q2_28568, NM(1585), SITE(34672)); element(t55219, i_28570->v); }); Value x12_28572 = ({ Value t55220 = get(q2_28568, NM(1585), SITE(34673)); element(t55220, add(i_28570->v, Value(1.0))); }); double n3_28573 = Jround(({ double t55221 = (num(x12_28572) - num(x02_28571)); (t55221 / G.P12_2814); })); double W8_28574 = ((num(x12_28572) - num(x02_28571)) / n3_28573);
{ double j_28575 = 0.0;
for (; (j_28575 < n3_28573); (j_28575 = (j_28575 + 1.0))) {
{
Value k_28576 = ({ const Value t55223[] = {q2_28568, i_28570->v, Value(j_28575)}; call(G.panelAt_2829, undefined, t55223, uint32_t(3)); }); double raw_28577 = ({ double t55230 = Jmod(num(({ Value t55226 = ({ Value t55225 = ({ const Value t55224[] = {q2_28568}; call(G.sum2_2830, undefined, t55224, uint32_t(1)); }); add(t55225, Value((num(i_28570->v) * 5.0))); }); add(t55226, Value(j_28575)); })), 8.0); (t55230 + (!equal(k_28576, TX(2167)) ? 0.0 : (equal(({ Value t55228; t55228 = ({ const Value t55229 = get(q2_28568, NM(1584), SITE(34675)); if (t55229.none()) goto L55227; get(t55229, NM(56), SITE(34676)); }); L55227: t55228; }), TX(1784)) ? 8.0 : (less(get(q2_28568, NM(84), SITE(34674)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_28578 = num((equal(k_28576, TX(2168)) ? i_28570->v : Value(((equal(k_28576, TX(2167)) || equal(k_28576, TX(2187))) ? raw_28577 : (equal(k_28576, TX(2192)) ? Jmod(raw_28577, 2.0) : (equal(k_28576, TX(2191)) ? Jmod(raw_28577, 5.0) : 0.0))))));
(void)({ const Value t55231 = l_28569; ({ const Value t55232[] = {made(SHAPE(511), {i_28570->v, Value(j_28575), add(x02_28571, Value(((j_28575 + 0.5) * W8_28574))), Value(W8_28574), k_28576, glue({k_28576, TX(488), Value(sd_28578)}), Value(function(w3300, "paint", 1, {k_28576, Value(sd_28578), q2_28568, Value(reinterpret_cast<uint64_t>(i_28570), 0)}, 2))})}; invoke(t55231, NM(2), SITE(34677), t55232, uint32_t(1)); }); });
}
} }
}
} }
return l_28569;
}
// function 92543
Value w3314(const Call& c) { (void)c;   const Value a2_28639 = c.fn->held_()[0]; const Value b_28640 = c.fn->held_()[1]; const double H6_28644 = num(c.fn->held_()[2]);  Value u_28647 = c[0]; 
return listed({listed({add(a2_28639, Value(((num(b_28640) - num(a2_28639)) * num(u_28647)))), Value(0.3)}), listed({add(a2_28639, Value(((num(b_28640) - num(a2_28639)) * num(u_28647)))), Value((H6_28644 - 0.12))})});
}
// function 93561
Value w3366(const Call& c) { (void)c;   const double X_29050 = num(c.fn->held_()[0]); const double G16_29044 = num(c.fn->held_()[1]);  Value q2_29055 = c[0]; 
return Value(((equal(get(q2_29055, NM(56), SITE(35341)), TX(172)) && less(get(q2_29055, NM(108), SITE(35342)), Value(90.0), 0)) && (std::fabs(((X_29050 + (G16_29044 / 2.0)) - num(get(q2_29055, NM(77), SITE(35343))))) < 26.0)));
}
// X2 94685
Value f3409(double X_29386, Value K_29318, Value z_29320, Value p0_29358, Value z2_29354) { 
return ({ Value t57008 = get(K_29318, NM(77), SITE(35779)); add(t57008, Value(({ double t57007 = ({ double t57006 = (num(({ const Value t57004 = K_29318; ({ const Value t57005[] = {Value(X_29386), z_29320}; invoke(t57004, NM(296), SITE(35780), t57005, uint32_t(2)); }); })) - num(p0_29358)); (t57006 * num(add(z2_29354, get(K_29318, NM(285), SITE(35781))))); }); (t57007 / num(get(K_29318, NM(181), SITE(35782)))); }))); });
}
// function 94999
Value w3431(const Call& c) { (void)c;   const Value c2_29566 = c.fn->held_()[0]; const double top2_29580 = num(c.fn->held_()[1]); const Value K_29557 = c.fn->held_()[2]; const Value mixc16_29569 = c.fn->held_()[3]; const Value tone3_29570 = c.fn->held_()[4]; const Value z_29558 = c.fn->held_()[5]; const Value L3_29567 = c.fn->held_()[6]; const double dim12_29576 = num(c.fn->held_()[7]); const Value css12_29568 = c.fn->held_()[8];  Value q2_29586 = c[0]; 
Value g_29587 = ({ const Value t57360 = c2_29566; ({ const Value t57361[] = {Value(0.0), Value(top2_29580), Value(0.0), get(K_29557, NM(612), SITE(36038))}; invoke(t57360, NM(265), SITE(36039), t57361, uint32_t(4)); }); });
Value b_29588 = ({ const Value t57362[] = {({ const Value t57363[] = {z_29558, ({ const Value t57364 = L3_29567; ({ const Value t57365[] = {q2_29586}; invoke(t57364, NM(267), SITE(36040), t57365, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57363, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36041)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57362, uint32_t(3)); });
(void)({ const Value t57366 = g_29587; ({ const Value t57367[] = {Value(0.0), ({ const Value t57368[] = {({ const Value t57369[] = {b_29588, get(L3_29567, NM(13), SITE(36042)), Value(((0.5 * num(get(L3_29567, NM(263), SITE(36043)))) + 0.06))}; call(mixc16_29569, undefined, t57369, uint32_t(3)); })}; call(css12_29568, undefined, t57368, uint32_t(1)); })}; invoke(t57366, NM(43), SITE(36044), t57367, uint32_t(2)); }); });
(void)({ const Value t57370 = g_29587; ({ const Value t57371[] = {Value(0.7), ({ const Value t57372[] = {({ const Value t57373[] = {b_29588, get(L3_29567, NM(274), SITE(36045)), Value(((0.34 * num(get(L3_29567, NM(263), SITE(36046)))) + 0.05))}; call(mixc16_29569, undefined, t57373, uint32_t(3)); })}; call(css12_29568, undefined, t57372, uint32_t(1)); })}; invoke(t57370, NM(43), SITE(36047), t57371, uint32_t(2)); }); });
(void)({ const Value t57374 = g_29587; ({ const Value t57375[] = {Value(1.0), ({ const Value t57376[] = {({ const Value t57377[] = {b_29588, get(L3_29567, NM(274), SITE(36048)), Value(((0.5 * num(get(L3_29567, NM(263), SITE(36049)))) + 0.08))}; call(mixc16_29569, undefined, t57377, uint32_t(3)); })}; call(css12_29568, undefined, t57376, uint32_t(1)); })}; invoke(t57374, NM(43), SITE(36050), t57375, uint32_t(2)); }); });
return g_29587;
}
// function 96497
Value w3574(const Call& c) { Globals& G = *now_; (void)c;   const double a2_30560 = num(c.fn->held_()[0]); const Value st4_30564 = c.fn->held_()[1]; const Value P14_30559 = c.fn->held_()[2]; const Value K_30558 = c.fn->held_()[3]; const Value f3_30563 = c.fn->held_()[4];  Value q2_30565 = c[0]; Value e_30566 = c[1]; 
double x_30567 = ((a2_30560 + 1.44) + (num(e_30566) * 0.46)); bool on13_30568 = equal(st4_30564, e_30566);
(void)({ const Value t59957 = P14_30559; ({ const Value t59958[] = {Value(x_30567), Value(5.53), Value(0.16), (on13_30568 ? ({ const Value t59959 = K_30558; ({ const Value t59960[] = {q2_30565}; invoke(t59959, NM(233), SITE(37222), t59960, uint32_t(1)); }); }) : ({ const Value t59961[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_30563, undefined, t59961, uint32_t(1)); })), Value(false)}; invoke(t59957, NM(231), SITE(37223), t59958, uint32_t(5)); }); });
if (on13_30568) {
(void)({ const Value t59962[] = {K_30558, ({ const Value t59963 = P14_30559; ({ const Value t59964[] = {Value(x_30567)}; invoke(t59963, NM(83), SITE(37224), t59964, uint32_t(1)); }); }), ({ const Value t59965 = P14_30559; ({ const Value t59966[] = {Value(5.53)}; invoke(t59965, NM(241), SITE(37225), t59966, uint32_t(1)); }); }), Value((1.5 * num(get(P14_30559, NM(235), SITE(37226))))), q2_30565, Value((0.25 + (0.4 * num(({ const Value t59967[] = {K_30558}; call(G.eve3_2965, undefined, t59967, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t59962, uint32_t(6)); });
}
return undefined;
}
// crowns 100957
Value f3662(Value sc_31319, Value X_31320, Value z_31321, Value side7_31322) { Globals& G = *now_; 
Value w_31323 = get(sc_31319, NM(4), SITE(38195));
if (!equal(get(get(w_31323, NM(78), SITE(38196)), NM(49), SITE(38197)), TX(653))) {
return f742(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_31324 = ({ const Value t61948[] = {z_31321}; call(G.rowOf2_3206, undefined, t61948, uint32_t(1)); }); Value sd_31325 = get(w_31323, NM(106), SITE(38198)); Value x_31326 = add(X_31320, Value((less(side7_31322, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_31327 = ({ Value t61950 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t61950, (less(({ const Value t61949[] = {sd_31325, Value(80.0), Value(double(i32((num(x_31326) / 20.0)) | i32(0.0)))}; call(G.hash_226, undefined, t61949, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t61953 = ({ const Value t61951[] = {sd_31325, add(Value(3585.0), n3_31324), Value((num(x_31326) / 130.0))}; call(G.noise_227, undefined, t61951, uint32_t(3)); }); add(t61953, Value((0.3 * num(({ const Value t61952[] = {sd_31325, add(Value(3586.0), n3_31324), Value((num(x_31326) / 40.0))}; call(G.noise_227, undefined, t61952, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_31327;
}
Value d_31328 = get(sc_31319, NM(333), SITE(38199)); Value r_31329 = ({ const Value t61954 = G.WHEN_2958; ({ const Value t61955[] = {d_31328}; invoke(t61954, NM(621), SITE(38200), t61955, uint32_t(1)); }); }); double b_31330 = ({ Value t61958 = ({ const Value t61956 = G.WHEN_2958; ({ const Value t61957[] = {d_31328}; invoke(t61956, NM(276), SITE(38201), t61957, uint32_t(1)); }); }); (num(t61958) * (1.0 - num(r_31329))); });
return ({ const Value t61959[] = {({ const Value t61960[] = {f742((less(({ const Value t61961[] = {sd_31325, Value(81.0), Value(double(i32((num(x_31326) / 20.0)) | i32(0.0)))}; call(G.hash_226, undefined, t61961, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t61962[] = {sd_31325, Value(82.0), Value(double(i32((num(x_31326) / 20.0)) | i32(0.0)))}; call(G.hash_226, undefined, t61962, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_31329}; call(G.mixc5_3204, undefined, t61960, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_31330 * 0.85))}; call(G.mixc5_3204, undefined, t61959, uint32_t(3)); });
}
// vines2 101002
Value f3674(Value sc_31404, Value X_31405, Value z_31406, Value side7_31407) { Globals& G = *now_; 
Value w_31408 = get(sc_31404, NM(4), SITE(38228));
if ((!equal(get(get(w_31408, NM(78), SITE(38229)), NM(49), SITE(38230)), TX(35)) || less(z_31406, Value(260.0), 0))) {
return null;
}
Value n3_31409 = ({ const Value t62029[] = {z_31406}; call(G.rowOf2_3206, undefined, t62029, uint32_t(1)); }); Value Q2_31410 = element(G.Z4_3202, n3_31409); Value W8_31411 = element(G.PANEL2_3212, Q2_31410);
if (!truthy(W8_31411)) {
return null;
}
double i_31412 = std::floor((num(X_31405) / num(W8_31411))); double k_31413 = (i_31412 + (less(side7_31407, Value(0.0), 1) ? G.OTHER_3203 : 0.0)); Value R3_31415 = ({ const Value t62030 = w_31408; ({ const Value t62031[] = {Value(({ double t62032 = (i_31412 * num(W8_31411)); (t62032 + (num(W8_31411) / 2.0)); })), Value(function(w3676, "", 1, {}, 2))}; invoke(t62030, NM(302), SITE(38231), t62031, uint32_t(2)); }); });
if (((!truthy(R3_31415) || ({ Value t62033 = f3675(0.0, w_31408, k_31413, n3_31409); less(t62033, Value((equal(Q2_31410, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_31405, Value(({ double t62034 = (i_31412 * num(W8_31411)); (t62034 + (num(W8_31411) * (0.82 + (0.18 * num(f3675(1.0, w_31408, k_31413, n3_31409)))))); })), 1))) {
return null;
}
double v_31416 = ({ double t62036 = (num(Q2_31410) - num(z_31406)); (t62036 / (num(Q2_31410) - num(({ Value t62035 = G.Z4_3202; element(t62035, add(n3_31409, Value(1.0))); })))); });
if ((equal(Q2_31410, Value(480.0)) ? ((v_31416 < 0.1) || (v_31416 > 0.6)) : (v_31416 < (0.1 + (0.22 * num(f3675(2.0, w_31408, k_31413, n3_31409))))))) {
return null;
}
return made(SHAPE(568), {({ const Value t62040 = f742(({ const Value t62038 = ({ const Value t62037[] = {get(sc_31404, NM(333), SITE(38232))}; call(G.VINES_473, undefined, t62037, uint32_t(1)); }); ({ const Value t62039[] = {Value(double(i32((num(f3675(3.0, w_31408, k_31413, n3_31409)) * 3.0)) | i32(0.0)))}; call(t62038, undefined, t62039, uint32_t(1)); }); }), undefined); ({ const Value t62041[] = {Value(function(w3677, "", 1, {}, 2))}; invoke(t62040, NM(16), SITE(38233), t62041, uint32_t(1)); }); }), Value(1.0), Value((num(W8_31411) / 26.0)), Value(1.0)});
}
// X 102221
Value f3766(Value v_32203, Value lo_32186, bool flip4_32188, double wide4_32181, double high4_32175, double k_32180) { 
return add(lo_32186, Value((flip4_32188 ? ((wide4_32181 - (high4_32175 * 0.17)) - (num(v_32203) * k_32180)) : ((high4_32175 * 0.17) + (num(v_32203) * k_32180)))));
}
// each4 104690
Value f3827(double d_32674, double e_32675, Value fn_32676, Value a2_32657, Value b_32658) { 
{ Box* i_32677 = box(Value((std::floor((num(a2_32657) / d_32674)) - 1.0)));
for (bool t64022 = false;; t64022 = true) { if (t64022) { i_32677 = box(i_32677->v); (i_32677->v = Value((num(i_32677->v) + 1.0)));
 } if (!less(Value((num(i_32677->v) * d_32674)), b_32658, 0)) break;
(void)({ const Value t64023[] = {i_32677->v, Value((num(i_32677->v) * d_32674)), Value(function(w3828, "", 0, {Value(reinterpret_cast<uint64_t>(i_32677), 0), Value(e_32675)}, 2))}; call(fn_32676, undefined, t64023, uint32_t(3)); });
} }
return undefined;
}
// function 104909
Value w3864(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32907 = c[0]; Value X_32908 = c[1]; Value h4_32909 = c[2]; 
Value o_32910 = ({ Value t64267 = listed({add(L3_32661, Value(0.2)), Value((-2.2)), Value((num(R3_32662) - 1.2))}); element(t64267, double(i32((num(({ const Value t64266[] = {Value(0.0)}; call(h4_32909, undefined, t64266, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_32911 = listed({X_32908, o_32910});
{ double k_32912 = 0.0;
for (; (k_32912 < 3.0); (k_32912 = (k_32912 + 1.0))) {
{
Value t_32913 = listed({({ Value t64270 = add(element(p_32911, 0.0), Value(1.0)); add(t64270, Value((1.4 * num(({ const Value t64269[] = {Value(1.0), Value(k_32912)}; call(h4_32909, undefined, t64269, uint32_t(2)); }))))); }), add(o_32910, Value((1.3 * num(({ const Value t64271[] = {Value(2.0), Value(k_32912)}; call(h4_32909, undefined, t64271, uint32_t(2)); })))))});
(void)({ const Value t64272 = out10_32660; ({ const Value t64273[] = {made(SHAPE(584), {listed({p_32911, t_32913}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t64272, NM(2), SITE(39276), t64273, uint32_t(1)); }); });
(void)(p_32911 = t_32913);
}
} }
if (less(({ const Value t64274[] = {Value(4.0)}; call(h4_32909, undefined, t64274, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t64278 = add(L3_32661, Value((9.0 * num(({ const Value t64275[] = {Value(5.0)}; call(h4_32909, undefined, t64275, uint32_t(1)); }))))); double t64279 = (2.0 + (2.0 * num(({ const Value t64276[] = {Value(6.0)}; call(h4_32909, undefined, t64276, uint32_t(1)); })))); double t64280 = (0.6 + (0.5 * num(({ const Value t64277[] = {Value(7.0)}; call(h4_32909, undefined, t64277, uint32_t(1)); })))); f3826(X_32908, t64278, t64279, t64280, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_32660); });
}
return undefined;
}
// area5 104993
Value f3879(Value p_32977, Value f3_32978, Value w_32935, Value A3_32941, double S03_32938, Value S110_32939, double step4_32943, Value P14_32936, Value at14_32937, Value V3_32942) { Globals& G = *now_; 
if ((less(({ Arr* t64415 = array(1); spread(t64415, f3_32978); const Value t64415r = call(G.max10_3335, undefined, t64415->a, uint32_t(t64415->n)); keep(t64415); t64415r; }), Value(1.02), 1) || (({ Value t64418 = ({ Arr* t64416 = array(1); spread(t64416, f3_32978); const Value t64416r = call(G.max10_3335, undefined, t64416->a, uint32_t(t64416->n)); keep(t64416); t64416r; }); (num(t64418) - num(({ Arr* t64417 = array(1); spread(t64417, f3_32978); const Value t64417r = call(G.min10_3334, undefined, t64417->a, uint32_t(t64417->n)); keep(t64417); t64417r; }))); }) > 0.06))) {
{
double s2_32979 = (num(({ Value t64419 = element(element(p_32977, 0.0), 0.0); add(t64419, element(element(p_32977, double(i32(num(lengthOf(p_32977, SITE(39372)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t64420 = listOf(f3876(s2_32979, w_32935)); Value n3_32980 = element(t64420, 0.0); Value g_32981 = element(t64420, 1.0); Value dark5_32983 = ({ const Value t64421 = f3877(f3_32978, s2_32979, A3_32941, w_32935); ({ const Value t64422[] = {Value(function(w3883, "", 2, {f3_32978}, 2))}; invoke(t64421, NM(16), SITE(39373), t64422, uint32_t(1)); }); });
for (Walk t64423(listed({listed({Value((-1000.0)), Value((num(n3_32980) - 0.069)), f3_32978}), listed({Value((num(n3_32980) - 0.069)), add(n3_32980, Value(0.069)), dark5_32983}), listed({add(n3_32980, Value(0.069)), Value((num(g_32981) - 0.069)), f3_32978}), listed({Value((num(g_32981) - 0.069)), add(g_32981, Value(0.069)), dark5_32983}), listed({add(g_32981, Value(0.069)), Value(1000.0), f3_32978})})); t64423.next();) { const Value t64424 = listOf(t64423.now()); Value lo_32998 = element(t64424, 0.0); Value hi_32999 = element(t64424, 1.0); Value c2_33000 = element(t64424, 2.0);
{
Value q2_33001 = f3880(lo_32998, hi_32999, p_32977);
if (less(lengthOf(q2_33001, SITE(39374)), Value(2.0), 1)) {
(void)f3884(q2_33001, c2_33000, S03_32938, S110_32939, step4_32943, P14_32936, at14_32937, V3_32942);
}
}
}
}
} else {
(void)f3884(p_32977, f3_32978, S03_32938, S110_32939, step4_32943, P14_32936, at14_32937, V3_32942);
}
return undefined;
}
// beam2 105265
Value f3906(Value p_33230, Value q2_33231, double w_33232, Value c2_33233, Value a2_33183, Value m3_33187, Value L3_33179) { 

(void)({ const Value t64811 = L3_33179; ({ const Value t64812[] = {f3907(p_33230, 0.0, (-w_33232), 0.0, a2_33183, m3_33187), f3907(p_33230, 0.0, w_33232, 0.0, a2_33183, m3_33187), f3907(q2_33231, 0.0, w_33232, 0.0, a2_33183, m3_33187), f3907(q2_33231, 0.0, (-w_33232), 0.0, a2_33183, m3_33187), c2_33233, Value(3.0)}; invoke(t64811, NM(1626), SITE(39526), t64812, uint32_t(6)); }); });
(void)({ const Value t64813 = L3_33179; ({ const Value t64814[] = {f3907(p_33230, (-w_33232), 0.0, 0.0, a2_33183, m3_33187), f3907(p_33230, w_33232, 0.0, 0.0, a2_33183, m3_33187), f3907(q2_33231, w_33232, 0.0, 0.0, a2_33183, m3_33187), f3907(q2_33231, (-w_33232), 0.0, 0.0, a2_33183, m3_33187), f3905(c2_33233, 0.84), Value(3.0)}; invoke(t64813, NM(1626), SITE(39527), t64814, uint32_t(6)); }); });
(void)({ const Value t64815 = L3_33179; ({ const Value t64816[] = {f3907(p_33230, 0.0, 0.0, (-w_33232), a2_33183, m3_33187), f3907(p_33230, 0.0, 0.0, w_33232, a2_33183, m3_33187), f3907(q2_33231, 0.0, 0.0, w_33232, a2_33183, m3_33187), f3907(q2_33231, 0.0, 0.0, (-w_33232), a2_33183, m3_33187), f3905(c2_33233, 0.92), Value(3.0)}; invoke(t64815, NM(1626), SITE(39528), t64816, uint32_t(6)); }); });
return undefined;
}
// function 107119
Value w3930(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33430 = c.fn->held_()[0];  Value s2_33442 = c[0]; 
return Value((((({ Value t65378 = ({ const Value t65377[] = {get(q2_33430, NM(222), SITE(40044)), get(q2_33430, NM(223), SITE(40045)), Value((num(get(s2_33442, NM(222), SITE(40046))) - 0.3)), add(get(s2_33442, NM(223), SITE(40047)), Value(0.3))}; call(G.cross3_3413, undefined, t65377, uint32_t(4)); }); less(t65378, Value((0.55 * num(get(q2_33430, NM(4), SITE(40048))))), 1); }) && ({ Value t65379 = get(q2_33430, NM(224), SITE(40049)); less(t65379, add((truthy(get(s2_33442, NM(249), SITE(40053))) ? get(get(s2_33442, NM(249), SITE(40050)), NM(225), SITE(40051)) : get(s2_33442, NM(225), SITE(40052))), Value(0.45)), 0); })) && ({ Value t65380 = get(q2_33430, NM(224), SITE(40054)); less(t65380, Value((num(get(s2_33442, NM(224), SITE(40055))) - 0.3)), 1); })) && !truthy(get(s2_33442, NM(573), SITE(40056)))));
}
// function 107408
Value w3953(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33553 = c.fn->held_()[0];  Value q2_33555 = c[0]; 
return Value(({ Value t65681 = ({ const Value t65680[] = {get(q2_33555, NM(222), SITE(40433)), get(q2_33555, NM(223), SITE(40434)), get(s2_33553, NM(222), SITE(40435)), get(s2_33553, NM(223), SITE(40436))}; call(G.cross3_3413, undefined, t65680, uint32_t(4)); }); less(t65681, Value((0.6 * num(get(s2_33553, NM(4), SITE(40437))))), 1); }));
}
// cuts2 107636
Value f3995(Value b_33773, Box* over21_33606, Value f3_33566, Value s2_33588) { Globals& G = *now_; 
if (truthy(({ const Value t66092 = lengthOf(over21_33606->v, SITE(40738)); truthy(t66092) ? t66092 : get(over21_33606->v, NM(860), SITE(40739)); }))) {
return over21_33606->v;
}
for (Walk t66093(get(f3_33566, NM(183), SITE(40740))); t66093.next();) { Value q2_33774 = t66093.now();
{
if (((equal(q2_33774, s2_33588) || ({ Value t66094 = get(q2_33774, NM(115), SITE(40741)); less(t66094, get(s2_33588, NM(115), SITE(40742)), 0); })) || equal(get(q2_33774, NM(1714), SITE(40743)), TX(2414)))) {
continue;
}
Value bs_33775 = ({ const Value t66095[] = {Value(({ Value t66096 = get(q2_33774, NM(224), SITE(40744)); Jmax(num(t66096), num(get(s2_33588, NM(224), SITE(40745)))); }))}; call(b_33773, undefined, t66095, uint32_t(1)); });
bool level2_33776 = (less(({ const Value t66097[] = {Value((num(get(q2_33774, NM(96), SITE(40746))) - num(bs_33775)))}; call(G.abs10_3404, undefined, t66097, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t66098[] = {get(q2_33774, NM(225), SITE(40747))}; call(b_33773, undefined, t66098, uint32_t(1)); }), bs_33775));
for (Walk t66099(listed({(level2_33776 ? null : q2_33774), get(q2_33774, NM(249), SITE(40748))})); t66099.next();) { Value e_33777 = t66099.now();
if (truthy(({ const Value t66101 = e_33777; !truthy(t66101) ? t66101 : Value(less(({ const Value t66100[] = {get(e_33777, NM(222), SITE(40749)), get(e_33777, NM(223), SITE(40750)), Value((num(get(s2_33588, NM(222), SITE(40751))) - 2.0)), add(get(s2_33588, NM(223), SITE(40752)), Value(2.0))}; call(G.cross3_3413, undefined, t66100, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t66102 = over21_33606->v; ({ const Value t66103[] = {({ const Value t66104[] = {e_33777}; call(G.hull3_3425, undefined, t66104, uint32_t(1)); })}; invoke(t66102, NM(2), SITE(40753), t66103, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t66105 = 1.0; set(over21_33606->v, NM(860), Value(t66105), SITE(40754)); t66105; });
return over21_33606->v;
}
// box10 107828
Value f4034(Value l_33987) { 
return ({ const Value t66324 = l_33987; ({ const Value t66325[] = {Value(function(w4035, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t66324, NM(498), SITE(40906), t66325, uint32_t(2)); }); });
}
// drawn2 107831
double f4041(Value p_33995, Value q2_33996, double near24_33970, double near13_33969) { Globals& G = *now_; 
double n3_33997 = (truthy(({ const Value t66341 = get(p_33995, NM(235), SITE(40941)); !truthy(t66341) ? t66341 : get(q2_33996, NM(235), SITE(40942)); })) ? near24_33970 : near13_33969);
if (less(({ const Value t66342[] = {get(p_33995, NM(7), SITE(40943)), get(q2_33996, NM(7), SITE(40944))}; call(G.apartX_3436, undefined, t66342, uint32_t(2)); }), Value(n3_33997), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t66343 = get(p_33995, NM(77), SITE(40945)); !truthy(t66343) ? t66343 : Value(!truthy(get(q2_33996, NM(77), SITE(40946)))); }))) {
(void)({ const Value t66344 = listed({q2_33996, p_33995}); const Value t66345 = listOf(t66344); p_33995 = element(t66345, 0.0); q2_33996 = element(t66345, 1.0); t66344; });
}
double g_33998 = 1000000000.0;
for (Walk t66346(f4038(p_33995)); t66346.next();) { Value l_33999 = t66346.now();
if (truthy(get(q2_33996, NM(235), SITE(40947)))) {
{
for (Walk t66347(get(get(q2_33996, NM(235), SITE(40948)), NM(183), SITE(40949))); t66347.next();) { Value e_34000 = t66347.now();
(void)(g_33998 = ({ double t66349 = g_33998; Jmin(t66349, num(({ const Value t66348[] = {l_33999, e_34000}; call(G.apartX_3436, undefined, t66348, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t66350(listed({get(get(q2_33996, NM(77), SITE(40950)), NM(221), SITE(40951)), ({ Value t66352; t66352 = ({ const Value t66353 = get(get(q2_33996, NM(77), SITE(40952)), NM(249), SITE(40953)); if (t66353.none()) goto L66351; get(t66353, NM(221), SITE(40954)); }); L66351: t66352; }), ({ Value t66355; t66355 = ({ const Value t66356 = get(get(q2_33996, NM(77), SITE(40955)), NM(1169), SITE(40956)); if (t66356.none()) goto L66354; get(t66356, NM(221), SITE(40957)); }); L66354: t66355; })})); t66350.next();) { Value e_34001 = t66350.now();
if (truthy(e_34001)) {
(void)(g_33998 = ({ double t66358 = g_33998; Jmin(t66358, num(({ const Value t66357[] = {e_34001, l_33999}; call(G.beside3_3435, undefined, t66357, uint32_t(2)); }))); }));
}
}
}
}
return ((g_33998 > n3_33997) ? 9000000000.0 : g_33998);
}
// function 107970
Value w4060(const Call& c) { (void)c;     Value s2_34130 = c[0]; 
return get(s2_34130, NM(96), SITE(41096));
}
// hash3 108695
double f4127(double q2_34564) { 
double s2_34565 = (std::sin(((q2_34564 * 91.7) + 3.1)) * 43758.5453);
return (s2_34565 - std::floor(s2_34565));
}
// portrait 109222
Value f4149(Value c2_34693, Value x_34694, Value y_34695, Value m3_34696, Value q2_34697, Value tone3_34698, Value line8_34699, Value time_34700) { Globals& G = *now_; if (missing(time_34700)) time_34700 = Value(0.0); 
Value o_34701 = made(SHAPE(615), {({ const Value t67485 = ({ const Value t67484 = get(q2_34697, NM(114), SITE(41840)); !t67484.none() ? t67484 : get(q2_34697, NM(918), SITE(41841)); }); !t67485.none() ? t67485 : Value(1.0); }), get(q2_34697, NM(111), SITE(41842)), get(q2_34697, NM(336), SITE(41843)), time_34700, line8_34699, Value(0.75), get(q2_34697, NM(49), SITE(41844)), get(q2_34697, NM(177), SITE(41845)), Value((less(get(q2_34697, NM(112), SITE(41846)), Value(4.4), 1) && less(m3_34696, Value(18.0), 0)))});
if (((equal(get(q2_34697, NM(135), SITE(41847)), TX(1106)) || equal(get(q2_34697, NM(135), SITE(41848)), TX(696))) || equal(get(q2_34697, NM(135), SITE(41849)), TX(513)))) {
(void)({ Value t67494 = get(q2_34697, NM(135), SITE(41850)); f737(c2_34693, t67494, x_34694, y_34695, m3_34696, ({ Obj* t67486 = object(10); copyInto(t67486, o_34701); t67486->put(NM(291), tone3_34698); t67486->put(NM(267), tone3_34698); t67486->put(NM(161), ({ const Value t67487[] = {TX(2458)}; call(tone3_34698, undefined, t67487, uint32_t(1)); })); t67486->put(NM(315), ({ const Value t67488[] = {TX(2459)}; call(tone3_34698, undefined, t67488, uint32_t(1)); })); t67486->put(NM(787), ({ const Value t67489[] = {TX(2460)}; call(tone3_34698, undefined, t67489, uint32_t(1)); })); t67486->put(NM(761), (({ Value t67491 = get(q2_34697, NM(111), SITE(41852)); equal(t67491, ({ 0.0; undefined; })); }) ? ({ const Value t67490 = get(q2_34697, NM(761), SITE(41851)); truthy(t67490) ? t67490 : Value(0.0); }) : Value(0.0))); t67486->put(NM(764), get(q2_34697, NM(764), SITE(41853))); t67486->put(NM(785), ({ const Value t67493 = get(q2_34697, NM(785), SITE(41854)); !truthy(t67493) ? t67493 : ({ const Value t67492[] = {TX(1340)}; call(tone3_34698, undefined, t67492, uint32_t(1)); }); })); t67486->put(NM(754), Value((num(time_34700) * 2.0))); Value{t67486}; })); });
} else {
if ((equal(get(q2_34697, NM(135), SITE(41855)), TX(1038)) || equal(get(q2_34697, NM(135), SITE(41856)), TX(1028)))) {
{
(void)({ double t67499 = (num(m3_34696) * (equal(get(q2_34697, NM(135), SITE(41857)), TX(1038)) ? 1.18 : 1.0)); f737(c2_34693, TX(1028), x_34694, y_34695, Value(t67499), ({ Obj* t67495 = object(6); copyInto(t67495, o_34701); t67495->put(NM(291), tone3_34698); t67495->put(NM(267), tone3_34698); t67495->put(NM(161), ({ const Value t67496[] = {TX(2461)}; call(tone3_34698, undefined, t67496, uint32_t(1)); })); t67495->put(NM(315), ({ const Value t67497[] = {TX(2462)}; call(tone3_34698, undefined, t67497, uint32_t(1)); })); t67495->put(NM(761), ({ const Value t67498 = get(q2_34697, NM(761), SITE(41858)); truthy(t67498) ? t67498 : Value(0.0); })); Value{t67495}; })); });
if (equal(get(q2_34697, NM(135), SITE(41859)), TX(1038))) {
{
double e_34702 = ((num(get(o_34701, NM(114), SITE(41860))) * num(m3_34696)) * 1.18);
(void)f4150(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2463), tone3_34698, c2_34693, x_34694, e_34702, y_34695, m3_34696);
(void)f4150(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2464), tone3_34698, c2_34693, x_34694, e_34702, y_34695, m3_34696);
}
}
}
} else {
if (equal(get(q2_34697, NM(135), SITE(41861)), TX(2054))) {
{
double e_34709 = (num(get(o_34701, NM(114), SITE(41862))) * num(m3_34696)); Value g_34711 = TX(2465);
(void)({ const Value t67501 = ({ const Value t67500[] = {TX(2466)}; call(tone3_34698, undefined, t67500, uint32_t(1)); }); set(c2_34693, NM(25), t67501, SITE(41863)); t67501; });
(void)({ const Value t67502 = c2_34693; invoke(t67502, NM(159), SITE(41864), nullptr, uint32_t(0)); });
for (Walk t67503(({ const Value t67506 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t67506, NM(51), SITE(41865), nullptr, uint32_t(0)); })); t67503.next();) { const Value t67504 = listOf(t67503.now()); Value i_34718 = element(t67504, 0.0); const Value t67505 = listOf(element(t67504, 1.0)); Value a2_34719 = element(t67505, 0.0); Value b_34720 = element(t67505, 1.0);
if (truthy(i_34718)) { (void)({ const Value t67507 = c2_34693; ({ const Value t67508[] = {add(x_34694, Value((num(a2_34719) * e_34709))), Value((num(y_34695) - (num(b_34720) * num(m3_34696))))}; invoke(t67507, NM(165), SITE(41866), t67508, uint32_t(2)); }); });
 } else { (void)({ const Value t67509 = c2_34693; ({ const Value t67510[] = {add(x_34694, Value((num(a2_34719) * e_34709))), Value((num(y_34695) - (num(b_34720) * num(m3_34696))))}; invoke(t67509, NM(166), SITE(41867), t67510, uint32_t(2)); }); });
 }
}
(void)({ const Value t67511 = c2_34693; invoke(t67511, NM(161), SITE(41868), nullptr, uint32_t(0)); });
(void)({ const Value t67513 = ({ const Value t67512[] = {TX(2467)}; call(tone3_34698, undefined, t67512, uint32_t(1)); }); set(c2_34693, NM(25), t67513, SITE(41869)); t67513; });
(void)({ const Value t67514 = c2_34693; invoke(t67514, NM(159), SITE(41870), nullptr, uint32_t(0)); });
for (Walk t67515(({ const Value t67518 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t67518, NM(51), SITE(41871), nullptr, uint32_t(0)); })); t67515.next();) { const Value t67516 = listOf(t67515.now()); Value i_34721 = element(t67516, 0.0); const Value t67517 = listOf(element(t67516, 1.0)); Value a2_34722 = element(t67517, 0.0); Value b_34723 = element(t67517, 1.0);
if (truthy(i_34721)) { (void)({ const Value t67519 = c2_34693; ({ const Value t67520[] = {add(x_34694, Value((num(a2_34722) * e_34709))), Value((num(y_34695) - (num(b_34723) * num(m3_34696))))}; invoke(t67519, NM(165), SITE(41872), t67520, uint32_t(2)); }); });
 } else { (void)({ const Value t67521 = c2_34693; ({ const Value t67522[] = {add(x_34694, Value((num(a2_34722) * e_34709))), Value((num(y_34695) - (num(b_34723) * num(m3_34696))))}; invoke(t67521, NM(166), SITE(41873), t67522, uint32_t(2)); }); });
 }
}
(void)({ const Value t67523 = c2_34693; invoke(t67523, NM(161), SITE(41874), nullptr, uint32_t(0)); });
(void)({ const Value t67525 = ({ const Value t67524 = TX(82); set(c2_34693, NM(157), t67524, SITE(41875)); t67524; }); set(c2_34693, NM(156), t67525, SITE(41876)); t67525; });
(void)f4152(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_34711, tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
(void)f4152(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_34711, tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
{ double i_34724 = 1.0;
for (; (i_34724 < 7.0); (i_34724 = (i_34724 + 1.0))) {
{
double u_34725 = (i_34724 / 7.0);
(void)f4152(listed({listed({Value(((-0.4) + (0.9 * u_34725))), Value((0.95 - (0.11 * u_34725)))}), listed({Value(((-0.3) + (0.7 * u_34725))), Value((0.42 + (0.04 * u_34725)))})}), 0.011, g_34711, tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
}
} }
for (Walk t67527(listed({Value(0.3), Value(0.62)})); t67527.next();) { Value v_34726 = t67527.now();
(void)f4152(listed({listed({Value(((-0.3) - (0.1 * num(v_34726)))), Value((0.42 + (0.53 * num(v_34726))))}), listed({Value((0.4 + (0.1 * num(v_34726)))), Value((0.46 + (0.38 * num(v_34726))))})}), 0.011, g_34711, tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
}
(void)f4152(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2468), tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
for (Walk t67528(listed({Value((-0.36)), Value(0.4)})); t67528.next();) { Value a2_34727 = t67528.now();
{
(void)({ const Value t67530 = ({ const Value t67529[] = {TX(2469)}; call(tone3_34698, undefined, t67529, uint32_t(1)); }); set(c2_34693, NM(25), t67530, SITE(41877)); t67530; });
(void)({ const Value t67531 = c2_34693; invoke(t67531, NM(159), SITE(41878), nullptr, uint32_t(0)); });
(void)({ const Value t67532 = c2_34693; ({ const Value t67533[] = {add(x_34694, Value((num(a2_34727) * e_34709))), Value((num(y_34695) - (0.07 * num(m3_34696)))), Value((0.07 * num(m3_34696))), Value(0.0), Value(G.TAU57_3492)}; invoke(t67532, NM(175), SITE(41879), t67533, uint32_t(5)); }); });
(void)({ const Value t67534 = c2_34693; invoke(t67534, NM(161), SITE(41880), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_34697, NM(135), SITE(41881)), TX(2470))) {
{
double e_34728 = (num(get(o_34701, NM(114), SITE(41882))) * num(m3_34696));
(void)f4154((-0.72), 0.3, 0.16, 0.82, TX(2471), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
(void)f4154(0.3, 0.78, 0.16, 0.5, TX(2471), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
(void)f4154((-0.72), 0.78, 0.1, 0.18, TX(2472), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
(void)f4154(0.62, 0.72, 0.5, 1.02, TX(2473), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
(void)({ double t67537 = (num(x_34694) - (0.12 * e_34728)); double t67538 = (num(y_34695) - (0.4 * num(m3_34696))); f523(c2_34693, Value(t67537), Value(t67538), m3_34696, ({ Obj* t67535 = object(10); copyInto(t67535, get(G.CLOTH6_3497, NM(1659), SITE(41883))); t67535->put(NM(130), TX(2474)); t67535->put(NM(113), TX(866)); t67535->put(NM(291), tone3_34698); t67535->put(NM(114), get(o_34701, NM(114), SITE(41884))); t67535->put(NM(48), line8_34699); t67535->put(NM(123), time_34700); t67535->put(NM(49), Value(9.0)); t67535->put(NM(143), Value(1.0)); t67535->put(NM(144), ({ const Value t67536[] = {TX(2474)}; call(tone3_34698, undefined, t67536, uint32_t(1)); })); Value{t67535}; })); });
for (Walk t67539(listed({Value((-0.5)), Value(0.5)})); t67539.next();) { Value a2_34735 = t67539.now();
{
(void)({ const Value t67541 = ({ const Value t67540[] = {TX(2475)}; call(tone3_34698, undefined, t67540, uint32_t(1)); }); set(c2_34693, NM(25), t67541, SITE(41885)); t67541; });
(void)({ const Value t67542 = c2_34693; invoke(t67542, NM(159), SITE(41886), nullptr, uint32_t(0)); });
(void)({ const Value t67543 = c2_34693; ({ const Value t67544[] = {add(x_34694, Value((num(a2_34735) * e_34728))), Value((num(y_34695) - (0.15 * num(m3_34696)))), Value((0.15 * num(m3_34696))), Value(0.0), Value(G.TAU57_3492)}; invoke(t67543, NM(175), SITE(41887), t67544, uint32_t(5)); }); });
(void)({ const Value t67545 = c2_34693; invoke(t67545, NM(161), SITE(41888), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67546 = glue({TX(2476), Value((0.35 + (0.65 * double((std::sin((num(time_34700) * 7.0)) > 0.0))))), TX(21)}); set(c2_34693, NM(25), t67546, SITE(41889)); t67546; });
(void)({ const Value t67547 = c2_34693; invoke(t67547, NM(159), SITE(41890), nullptr, uint32_t(0)); });
(void)({ const Value t67548 = c2_34693; ({ const Value t67549[] = {Value((num(x_34694) - (0.62 * e_34728))), Value((num(y_34695) - (0.92 * num(m3_34696)))), Value((0.07 * num(m3_34696))), Value(0.0), Value(G.TAU57_3492)}; invoke(t67548, NM(175), SITE(41891), t67549, uint32_t(5)); }); });
(void)({ const Value t67550 = c2_34693; invoke(t67550, NM(161), SITE(41892), nullptr, uint32_t(0)); });
(void)f4154(0.78, 0.92, 0.02, 0.2, TX(2477), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
}
} else {
{
Value w_34736 = ({ const Value t67552 = ({ Value t67551 = G.CLOTH6_3497; element(t67551, get(q2_34697, NM(135), SITE(41893))); }); truthy(t67552) ? t67552 : get(G.CLOTH6_3497, NM(1745), SITE(41894)); });
(void)f523(c2_34693, x_34694, y_34695, m3_34696, ({ Obj* t67553 = object(12); copyInto(t67553, w_34736); t67553->put(NM(49), get(q2_34697, NM(49), SITE(41895))); t67553->put(NM(113), ({ const Value t67554 = get(q2_34697, NM(113), SITE(41896)); truthy(t67554) ? t67554 : (truthy(get(q2_34697, NM(70), SITE(41897))) ? TX(60) : TX(61)); })); t67553->put(NM(291), tone3_34698); t67553->put(NM(114), get(o_34701, NM(114), SITE(41898))); t67553->put(NM(111), get(q2_34697, NM(111), SITE(41899))); t67553->put(NM(336), ({ const Value t67555 = get(q2_34697, NM(336), SITE(41900)); !truthy(t67555) ? t67555 : Value(!equal(get(q2_34697, NM(135), SITE(41901)), TX(2478))); })); t67553->put(NM(123), time_34700); t67553->put(NM(48), line8_34699); t67553->put(NM(135), ({ const Value t67556 = get(w_34736, NM(135), SITE(41902)); truthy(t67556) ? t67556 : Value(1.0); })); copyInto(t67553, (truthy(({ const Value t67558 = get(q2_34697, NM(70), SITE(41903)); !truthy(t67558) ? t67558 : Value(({ Value t67557 = get(q2_34697, NM(111), SITE(41904)); !equal(t67557, ({ 0.0; undefined; })); })); })) ? made(SHAPE(616), {Value(1.0), made(SHAPE(85), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_34700) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_34700) * 9.0) + 1.0)))))})})}) : Value(0.0))); t67553->put(NM(57), (equal(get(q2_34697, NM(135), SITE(41905)), TX(2479)) ? TX(934) : ({ 0.0; undefined; }))); Value{t67553}; }));
if (equal(get(q2_34697, NM(135), SITE(41906)), TX(2480))) {
{
double e_34737 = (num(get(o_34701, NM(114), SITE(41907))) * num(m3_34696)); Value g_34738 = ({ const Value t67559[] = {TX(426)}; call(tone3_34698, undefined, t67559, uint32_t(1)); });
(void)({ const Value t67560 = g_34738; set(c2_34693, NM(25), t67560, SITE(41908)); t67560; });
(void)({ const Value t67561 = c2_34693; invoke(t67561, NM(159), SITE(41909), nullptr, uint32_t(0)); });
(void)({ const Value t67562 = c2_34693; ({ const Value t67563[] = {add(x_34694, Value((0.3 * e_34737))), Value((num(y_34695) - (1.06 * num(m3_34696))))}; invoke(t67562, NM(166), SITE(41910), t67563, uint32_t(2)); }); });
(void)({ const Value t67564 = c2_34693; ({ const Value t67565[] = {add(x_34694, Value((0.46 * e_34737))), Value((num(y_34695) - (1.06 * num(m3_34696))))}; invoke(t67564, NM(165), SITE(41911), t67565, uint32_t(2)); }); });
(void)({ const Value t67566 = c2_34693; ({ const Value t67567[] = {add(x_34694, Value((0.42 * e_34737))), Value((num(y_34695) - (1.24 * num(m3_34696))))}; invoke(t67566, NM(165), SITE(41912), t67567, uint32_t(2)); }); });
(void)({ const Value t67568 = c2_34693; ({ const Value t67569[] = {add(x_34694, Value((0.34 * e_34737))), Value((num(y_34695) - (1.24 * num(m3_34696))))}; invoke(t67568, NM(165), SITE(41913), t67569, uint32_t(2)); }); });
(void)({ const Value t67570 = c2_34693; invoke(t67570, NM(164), SITE(41914), nullptr, uint32_t(0)); });
(void)({ const Value t67571 = c2_34693; invoke(t67571, NM(161), SITE(41915), nullptr, uint32_t(0)); });
for (Walk t67572(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t67572.next();) { const Value t67573 = listOf(t67572.now()); Value a2_34739 = element(t67573, 0.0); Value b_34740 = element(t67573, 1.0);
{
(void)({ const Value t67574 = c2_34693; invoke(t67574, NM(159), SITE(41916), nullptr, uint32_t(0)); });
(void)({ const Value t67575 = c2_34693; ({ const Value t67576[] = {add(x_34694, Value((num(a2_34739) * e_34737))), Value((num(y_34695) - (num(b_34740) * num(m3_34696)))), Value((0.042 * num(m3_34696))), Value(0.0), Value(G.TAU57_3492)}; invoke(t67575, NM(175), SITE(41917), t67576, uint32_t(5)); }); });
(void)({ const Value t67578 = ({ const Value t67577[] = {TX(2481)}; call(tone3_34698, undefined, t67577, uint32_t(1)); }); set(c2_34693, NM(25), t67578, SITE(41918)); t67578; });
(void)({ const Value t67579 = c2_34693; invoke(t67579, NM(161), SITE(41919), nullptr, uint32_t(0)); });
(void)({ const Value t67580 = line8_34699; set(c2_34693, NM(158), t67580, SITE(41920)); t67580; });
(void)({ const double t67581 = 0.7; set(c2_34693, NM(162), Value(t67581), SITE(41921)); t67581; });
(void)({ const Value t67582 = c2_34693; invoke(t67582, NM(163), SITE(41922), nullptr, uint32_t(0)); });
}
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
// steam2 109756
Value f4213(Value A3_35101, Value st4_35102) { Globals& G = *now_; 
Value m3_35103 = get(get(A3_35101, NM(4), SITE(42263)), NM(92), SITE(42264)); Value S37_35104 = ({ const Value t68289[] = {get(A3_35101, NM(4), SITE(42265))}; call(G.siteOf_3331, undefined, t68289, uint32_t(1)); });
if ((!equal(get(S37_35104, NM(483), SITE(42266)), TX(458)) || !truthy(get(st4_35102, NM(790), SITE(42267))))) {
return undefined;
}
if (!equal(get(A3_35101, NM(1761), SITE(42268)), m3_35103)) {
{
(void)({ const Value t68290 = m3_35103; set(A3_35101, NM(1761), t68290, SITE(42269)); t68290; });
(void)({ const Value t68291 = construct(global(NM(396), SITE(42270)), nullptr, uint32_t(0)); set(A3_35101, NM(1762), t68291, SITE(42271)); t68291; });
}
}
double n0_35105 = std::floor(({ double t68293 = (({ Value t68292 = get(st4_35102, NM(77), SITE(42272)); (num(t68292) - num(get(m3_35103, NM(77), SITE(42273)))); }) - 8.0); (t68293 / G.G12_3512); })); Value l_35106 = Value(array()); Value e_35107 = get(A3_35101, NM(805), SITE(42274)); Value L3_35108 = ({ Value t68295; t68295 = ({ const Value t68296 = get(A3_35101, NM(988), SITE(42275)); if (t68296.none()) goto L68294; get(t68296, NM(171), SITE(42276)); }); L68294: t68295; });
double made4_35110 = 0.0;
{ double n3_35117 = n0_35105;
for (; (n3_35117 < (n0_35105 + 4.0)); (n3_35117 = (n3_35117 + 1.0))) {
for (Walk t68298(listed({Value((-1.0)), Value(1.0)})); t68298.next();) { Value s2_35118 = t68298.now();
{
double k_35119 = ({ double t68299 = (n3_35117 * 2.0); (t68299 + double(less(s2_35118, Value(0.0), 1))); });
Value q2_35120 = ({ const Value t68300 = get(A3_35101, NM(1762), SITE(42277)); ({ const Value t68301[] = {Value(k_35119)}; invoke(t68300, NM(176), SITE(42278), t68301, uint32_t(1)); }); });
if (!truthy(q2_35120)) {
{
if (truthy(({ const double t68302 = made4_35110; made4_35110 = (t68302 + 1.0); t68302; }))) {
continue;
}
(void)({ const Value t68303 = get(A3_35101, NM(1762), SITE(42279)); ({ const Value t68304[] = {Value(k_35119), (q2_35120 = get(({ double t68305 = n3_35117; f3824(S37_35104, Value(t68305), s2_35118, get(m3_35103, NM(1704), SITE(42280)), MISSING); }), NM(1763), SITE(42281)))}; invoke(t68303, NM(179), SITE(42282), t68304, uint32_t(2)); }); });
}
}
for (Walk t68306(q2_35120); t68306.next();) { Value p_35121 = t68306.now();
for (Walk t68307(({ const Value t68309[] = {p_35121, get(st4_35102, NM(123), SITE(42283)), Value(0.0)}; call(G.puffs3_3329, undefined, t68309, uint32_t(3)); })); t68307.next();) { const Value t68308 = listOf(t68307.now()); Value dx_35122 = element(t68308, 0.0); Value y_35123 = element(t68308, 1.0); Value r_35124 = element(t68308, 2.0); Value a2_35125 = element(t68308, 3.0);
{
Value w_35126 = ({ const Value t68310 = get(A3_35101, NM(1433), SITE(42284)); ({ const Value t68311[] = {add(({ Value t68312 = get(m3_35103, NM(77), SITE(42285)); add(t68312, get(p_35121, NM(83), SITE(42286))); }), dx_35122), (less(s2_35118, Value(0.0), 0) ? Value(({ double t68313 = (G.EL2_3504 - 0.15); (t68313 - num(get(p_35121, NM(217), SITE(42287)))); })) : ({ double t68314 = (G.ER2_3505 + 0.15); add(Value(t68314), get(p_35121, NM(217), SITE(42288))); })), y_35123}; invoke(t68310, NM(826), SITE(42289), t68311, uint32_t(3)); }); });
(void)({ const Value t68315 = l_35106; ({ const Value t68316[] = {listed({Value(({ Value t68317 = element(w_35126, 0.0); (num(t68317) - num(element(e_35107, 0.0))); })), Value(({ Value t68318 = element(w_35126, 1.0); (num(t68318) - num(element(e_35107, 1.0))); })), Value(({ Value t68319 = element(w_35126, 2.0); (num(t68319) - num(element(e_35107, 2.0))); })), r_35124, f4214(get(p_35121, NM(128), SITE(42290)), L3_35108), a2_35125})}; invoke(t68315, NM(2), SITE(42291), t68316, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_35106, SITE(42292)))) {
return undefined;
}
Value g_35111 = get(get(A3_35101, NM(312), SITE(42293)), NM(236), SITE(42294)); Value X_35112 = get(A3_35101, NM(1471), SITE(42295)); Value b_35113 = ({ const Value t68321 = A3_35101; Value t68320 = get(t68321, NM(1764), SITE(42296)); if (!truthy(t68320)) { t68320 = ({ const Value t68322[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(510), SITE(42298)), t68322, uint32_t(1)); }); set(t68321, NM(1764), t68320, SITE(42297)); } t68320; });
double j_35114 = 0.0;
for (Walk t68323(({ const Value t68325 = l_35106; ({ const Value t68326[] = {Value(0.0), Value(160.0)}; invoke(t68325, NM(211), SITE(42299), t68326, uint32_t(2)); }); })); t68323.next();) { const Value t68324 = listOf(t68323.now()); Value x_35127 = element(t68324, 0.0); Value y_35128 = element(t68324, 1.0); Value z_35129 = element(t68324, 2.0); Value r_35130 = element(t68324, 3.0); Value c2_35131 = element(t68324, 4.0); Value a2_35132 = element(t68324, 5.0);
for (Walk t68327(G.CORNER2_3502); t68327.next();) { const Value t68328 = listOf(t68327.now()); Value u_35133 = element(t68328, 0.0); Value v_35134 = element(t68328, 1.0);
{
(void)({ double t68331 = ({ const double t68329 = j_35114; j_35114 = (t68329 + 1.0); t68329; }); ({ const Value t68330 = add(x_35127, Value(((num(element(X_35112, 0.0)) * num(u_35133)) * num(r_35130)))); put(b_35113, Value(t68331), t68330); t68330; }); });
(void)({ double t68334 = ({ const double t68332 = j_35114; j_35114 = (t68332 + 1.0); t68332; }); ({ const Value t68333 = add(y_35128, Value((num(v_35134) * num(r_35130)))); put(b_35113, Value(t68334), t68333); t68333; }); });
(void)({ double t68337 = ({ const double t68335 = j_35114; j_35114 = (t68335 + 1.0); t68335; }); ({ const Value t68336 = add(z_35129, Value(((num(element(X_35112, 2.0)) * num(u_35133)) * num(r_35130)))); put(b_35113, Value(t68337), t68336); t68336; }); });
(void)({ const Value t68339 = u_35133; put(b_35113, Value(({ const double t68338 = j_35114; j_35114 = (t68338 + 1.0); t68338; })), t68339); t68339; });
(void)({ const Value t68341 = v_35134; put(b_35113, Value(({ const double t68340 = j_35114; j_35114 = (t68340 + 1.0); t68340; })), t68341); t68341; });
(void)({ double t68344 = ({ const double t68342 = j_35114; j_35114 = (t68342 + 1.0); t68342; }); ({ const Value t68343 = element(c2_35131, 0.0); put(b_35113, Value(t68344), t68343); t68343; }); });
(void)({ double t68347 = ({ const double t68345 = j_35114; j_35114 = (t68345 + 1.0); t68345; }); ({ const Value t68346 = element(c2_35131, 1.0); put(b_35113, Value(t68347), t68346); t68346; }); });
(void)({ double t68350 = ({ const double t68348 = j_35114; j_35114 = (t68348 + 1.0); t68348; }); ({ const Value t68349 = element(c2_35131, 2.0); put(b_35113, Value(t68350), t68349); t68349; }); });
(void)({ const Value t68352 = a2_35132; put(b_35113, Value(({ const double t68351 = j_35114; j_35114 = (t68351 + 1.0); t68351; })), t68352); t68352; });
}
}
}
(void)({ const Value t68353 = g_35111; ({ const Value t68354[] = {get(g_35111, NM(1673), SITE(42300))}; invoke(t68353, NM(1674), SITE(42301), t68354, uint32_t(1)); }); });
(void)({ const Value t68355 = g_35111; ({ const Value t68356[] = {Value(false)}; invoke(t68355, NM(1675), SITE(42302), t68356, uint32_t(1)); }); });
(void)({ const Value t68357 = get(A3_35101, NM(312), SITE(42303)); ({ const Value t68358[] = {TX(2379)}; invoke(t68357, NM(599), SITE(42304), t68358, uint32_t(1)); }); });
(void)({ const Value t68359 = g_35111; ({ const Value t68360[] = {element(get(get(get(get(get(A3_35101, NM(312), SITE(42305)), NM(221), SITE(42306)), NM(857), SITE(42307)), NM(853), SITE(42308)), NM(53), SITE(42309)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68359, NM(1676), SITE(42310), t68360, uint32_t(4)); }); });
(void)({ const Value t68361 = get(A3_35101, NM(312), SITE(42311)); ({ const Value t68362[] = {TX(2379), b_35113, Value(j_35114)}; invoke(t68361, NM(790), SITE(42312), t68362, uint32_t(3)); }); });
(void)({ const Value t68363 = g_35111; ({ const Value t68364[] = {Value(true)}; invoke(t68363, NM(1675), SITE(42313), t68364, uint32_t(1)); }); });
return undefined;
}
Value w4213(const Call& c) { (void)c;  return Value(f4213(c[0], c[1])); }
// function 113863
Value w4547(const Call& c) { (void)c;     Value v_37064 = c[0]; 
return Value((num(v_37064) / 255.0));
}
// bump2 114000
Value w4566(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37133 = c[0]; Value y02_37134 = c[1]; Value y12_37135 = c[2]; Value kind3_37136 = c[3]; Value w_37137 = c[4]; Value t71257 = c[5]; if (t71257.undef()) t71257 = Value((num(w_37137) - 3.0)); Value w0_37138 = t71257; Value t71258 = c[6]; if (t71258.undef()) t71258 = Value(0.0); Value b_37139 = t71258; 
Value d_37140 = ({ const Value t71259[] = {y02_37134, w0_37138, y12_37135, w_37137, Value(Jmin(4.0, ((num(y12_37135) - num(y02_37134)) / 3.0))), Value(0.0), b_37139}; call(G.pan2_3630, undefined, t71259, uint32_t(7)); }); const Value t71260 = listOf(element(G.COLB_3641, kind3_37136)); Value lo_37141 = element(t71260, 0.0); Value hi_37142 = element(t71260, 1.0);
if (!equal(kind3_37136, TX(1446))) {
(void)({ const Value t71261 = P14_37133; ({ const Value t71262[] = {d_37140, lo_37141}; invoke(t71261, NM(181), SITE(43970), t71262, uint32_t(2)); }); });
}
(void)({ const Value t71263 = P14_37133; ({ const Value t71264[] = {d_37140, y02_37134, add(y12_37135, b_37139), (equal(kind3_37136, TX(1423)) ? listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.35), TX(1424), Value(0.1)}), listed({Value(0.55), hi_37142, Value(0.9)}), listed({Value(0.8), hi_37142, Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.8)})}) : listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(0.6), hi_37142, Value(0.0)}), listed({Value(1.0), hi_37142, Value((equal(kind3_37136, TX(1446)) ? 0.3 : 0.75))})}))}; invoke(t71263, NM(236), SITE(43971), t71264, uint32_t(4)); }); });
if (!equal(kind3_37136, TX(1446))) {
(void)({ const Value t71265 = P14_37133; ({ const Value t71266[] = {d_37140, Value((-num(w_37137))), w_37137, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.1), TX(1424), Value(0.0)}), listed({Value(0.9), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t71265, NM(1804), SITE(43972), t71266, uint32_t(4)); }); });
}
(void)({ const Value t71267 = P14_37133; ({ const Value t71268[] = {d_37140, Value(0.45), TX(1424), Value(0.5)}; invoke(t71267, NM(183), SITE(43973), t71268, uint32_t(4)); }); });
return undefined;
}
// function 140863
Value w4730(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_38165 = c.fn->held_()[0]; const Value g_38167 = c.fn->held_()[1]; const Value s2_38166 = c.fn->held_()[2]; const Value pale2_38169 = c.fn->held_()[3]; const Value x_38157 = c.fn->held_()[4]; const Value k_38159 = c.fn->held_()[5]; const Value cx_38160 = c.fn->held_()[6]; const Value cy_38161 = c.fn->held_()[7];  const Value t73802 = listOf(c[0]); Value X_38173 = element(t73802, 0.0); Value Y_38174 = element(t73802, 1.0); Value big3_38175 = element(t73802, 2.0); Value n3_38176 = c[1]; 
double N8_38177 = 11.0; double L3_38178 = (((22.0 + (46.0 * Jmin(1.0, num(h4_38165)))) * num(big3_38175)) * num(g_38167)); Value ray_38179 = Value(array());
{ double i_38180 = 0.0;
for (; (i_38180 < N8_38177); (i_38180 = (i_38180 + 1.0))) {
{
double a2_38181 = ({ double t73808 = (({ double t73807 = i_38180; (t73807 + (0.7 * num(({ const Value t73804[] = {Value(({ double t73806 = ({ double t73805 = i_38180; (t73805 + (num(n3_38176) * 31.0)); }); (t73806 + (num(element(s2_38166, 5.0)) * 9.0)); }))}; call(G.rand_4288, undefined, t73804, uint32_t(1)); })))); }) / N8_38177); (t73808 * G.TAU63_4285); }); double l_38182 = (L3_38178 * (0.45 + (0.75 * num(({ const Value t73809[] = {Value(({ double t73811 = ({ double t73810 = (i_38180 * 3.0); (t73810 + (num(n3_38176) * 17.0)); }); (t73811 + (num(element(s2_38166, 4.0)) * 9.0)); }))}; call(G.rand_4288, undefined, t73809, uint32_t(1)); }))))); Value pts3_38183 = listed({listed({X_38173, Y_38174})});
{ double q2_38184 = 1.0;
for (; (q2_38184 < 5.0); (q2_38184 = (q2_38184 + 1.0))) {
(void)({ const Value t73813 = pts3_38183; ({ const Value t73814[] = {listed({add(X_38173, Value((({ double t73817 = (std::cos((a2_38181 + ((num(({ const Value t73815[] = {add(Value(({ double t73816 = (i_38180 * 7.0); (t73816 + q2_38184); })), n3_38176)}; call(G.rand_4288, undefined, t73815, uint32_t(1)); })) - 0.5) * 0.28))) * l_38182); (t73817 * q2_38184); }) / 4.0))), add(Y_38174, Value((({ double t73820 = (std::sin((a2_38181 + ((num(({ const Value t73818[] = {add(Value(({ double t73819 = (i_38180 * 9.0); (t73819 + q2_38184); })), n3_38176)}; call(G.rand_4288, undefined, t73818, uint32_t(1)); })) - 0.5) * 0.28))) * l_38182); (t73820 * q2_38184); }) / 4.0)))})}; invoke(t73813, NM(2), SITE(45398), t73814, uint32_t(1)); }); });
} }
(void)({ const Value t73821 = ray_38179; ({ const Value t73822[] = {pts3_38183}; invoke(t73821, NM(2), SITE(45399), t73822, uint32_t(1)); }); });
}
} }
for (Walk t73823(listed({listed({Value(0.12), TX(2635), Value(0.2)}), listed({Value(0.0), glue({TX(85), pale2_38169, TX(1), add(pale2_38169, Value(6.0)), TX(1), add(pale2_38169, Value(10.0)), TX(2636)}), Value(0.13)})})); t73823.next();) { const Value t73824 = listOf(t73823.now()); Value o_38185 = element(t73824, 0.0); Value c2_38186 = element(t73824, 1.0); Value W8_38187 = element(t73824, 2.0);
{
(void)({ const Value t73825 = c2_38186; set(x_38157, NM(158), t73825, SITE(45400)); t73825; });
(void)({ const double t73826 = Jmax(0.6, (num(W8_38187) * num(k_38159))); set(x_38157, NM(162), Value(t73826), SITE(45401)); t73826; });
(void)({ const Value t73827 = x_38157; invoke(t73827, NM(159), SITE(45402), nullptr, uint32_t(0)); });
for (Walk t73828(ray_38179); t73828.next();) { Value r_38188 = t73828.now();
(void)({ const Value t73829 = r_38188; ({ const Value t73830[] = {Value(function(w4731, "", 2, {x_38157, o_38185, cx_38160, k_38159, cy_38161}, 2))}; invoke(t73829, NM(21), SITE(45403), t73830, uint32_t(1)); }); });
}
{ double q2_38192 = 1.0;
for (; (q2_38192 < 4.0); (q2_38192 = (q2_38192 + 1.0))) {
{ double i_38193 = 0.0;
for (; (i_38193 < N8_38177); (i_38193 = (i_38193 + 1.0))) {
if (less(({ const Value t73833[] = {add(Value(({ double t73834 = (i_38193 * 13.0); (t73834 + (q2_38192 * 5.0)); })), n3_38176)}; call(G.rand_4288, undefined, t73833, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_38194 = ({ Value t73835 = element(ray_38179, i_38193); element(t73835, q2_38192); }); Value b_38195 = ({ Value t73836 = element(ray_38179, Jmod((i_38193 + 1.0), N8_38177)); element(t73836, q2_38192); });
(void)({ const Value t73837 = x_38157; ({ Arr* t73838 = array(1); spread(t73838, ({ Value t73839 = add(element(a2_38194, 0.0), o_38185); f4729(t73839, Value((num(element(a2_38194, 1.0)) - num(o_38185))), cx_38160, k_38159, cy_38161); })); const Value t73838r = invoke(t73837, NM(166), SITE(45404), t73838->a, uint32_t(t73838->n)); keep(t73838); t73838r; }); });
(void)({ const Value t73840 = x_38157; ({ Arr* t73841 = array(1); spread(t73841, ({ Value t73842 = add(element(b_38195, 0.0), o_38185); f4729(t73842, Value((num(element(b_38195, 1.0)) - num(o_38185))), cx_38160, k_38159, cy_38161); })); const Value t73841r = invoke(t73840, NM(165), SITE(45405), t73841->a, uint32_t(t73841->n)); keep(t73841); t73841r; }); });
}
}
} }
} }
(void)({ const Value t73843 = x_38157; invoke(t73843, NM(163), SITE(45406), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t73844 = glue({TX(85), pale2_38169, TX(1), add(pale2_38169, Value(6.0)), TX(1), add(pale2_38169, Value(10.0)), TX(1364)}); set(x_38157, NM(25), t73844, SITE(45407)); t73844; });
(void)({ const Value t73845 = x_38157; invoke(t73845, NM(159), SITE(45408), nullptr, uint32_t(0)); });
{ double i_38196 = 0.0;
for (; (i_38196 < N8_38177); (i_38196 = (i_38196 + 1.0))) {
{
Value r_38197 = element(element(ray_38179, i_38196), 1.0);
(void)({ const Value t73847 = x_38157; const Value t73848 = element(t73847, (truthy(i_38196) ? TX(102) : TX(103))); ({ Arr* t73849 = array(1); spread(t73849, ({ Value t73850 = add(X_38173, Value(((num(element(r_38197, 0.0)) - num(X_38173)) * 0.5))); f4729(t73850, add(Y_38174, Value(((num(element(r_38197, 1.0)) - num(Y_38174)) * 0.5))), cx_38160, k_38159, cy_38161); })); const Value t73849r = call(t73848, t73847, t73849->a, uint32_t(t73849->n)); keep(t73849); t73849r; }); });
}
} }
(void)({ const Value t73851 = x_38157; invoke(t73851, NM(161), SITE(45409), nullptr, uint32_t(0)); });
return undefined;
}
// function 151094
Value w4813(const Call& c) { (void)c;   Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_38679 = c[0]; 
return ({ const Value t74670 = listed({TX(2751), TX(2752)}); ({ const Value t74671[] = {get(element(FAULTS2_38567->v, get(x2_38679, NM(181), SITE(46077))), NM(1786), SITE(46078))}; invoke(t74670, NM(277), SITE(46079), t74671, uint32_t(1)); }); });
}
// function 151116
Value w4815(const Call& c) { (void)c;   Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_38666 = c.fn->held_()[1]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_38681 = c[0]; 
return ({ const bool t74677 = f4875(x2_38681, FAULTS2_38567); t74677 ? Value(t74677) : ({ const Value t74676 = ({ const Value t74675 = get(b_38666, NM(638), SITE(46081)); !truthy(t74675) ? t74675 : Value(!truthy(f4864(b_38666))); }); !truthy(t74676) ? t74676 : Value(equal(get(element(FAULTS2_38567->v, get(x2_38681, NM(181), SITE(46082))), NM(1786), SITE(46083)), TX(51))); }); });
}
// bark2 152601
Value f4942(Value s2_39050, Value id_39051, Value how_39052, Value m3_39053, Box* ctx_38985, Box* n3_38984, Value D9_38983) { Globals& G = *now_; if (missing(m3_39053)) m3_39053 = Value(object()); 
Value l_39054 = ({ Value t75673; t75673 = ({ const Value t75674 = element(G.BARKS_4595, id_39051); if (t75674.none()) goto L75672; element(t75674, how_39052); }); L75672: t75673; });
if (!truthy(l_39054)) {
return TX(2);
}
Value st4_39055 = get(s2_39050, NM(1984), SITE(47077)); Value x_39056 = ({ Obj* t75675 = object(4); copyInto(t75675, f4951(s2_39050, n3_38984, D9_38983)); t75675->put(NM(1998), ({ Value t75678 = ({ const Value t75676 = get(m3_39053, NM(4), SITE(47078)); truthy(t75676) ? t75676 : Value(0.0); }); add(t75678, ({ const Value t75677 = get(m3_39053, NM(183), SITE(47079)); truthy(t75677) ? t75677 : Value(0.0); })); })); t75675->put(NM(336), ({ const Value t75679 = get(m3_39053, NM(336), SITE(47080)); truthy(t75679) ? t75679 : Value(0.0); })); t75675->put(NM(1337), ({ const Value t75680 = get(m3_39053, NM(1337), SITE(47081)); !t75680.none() ? t75680 : Value(2.0); })); Value{t75675}; }); Value q2_39057 = (truthy(st4_39055) ? ({ const Value t75682 = get(st4_39055, NM(554), SITE(47082)); const Value t75683 = add(id_39051, how_39052); Value t75681 = element(t75682, t75683); if (!truthy(t75681)) { t75681 = Value(array()); put(t75682, t75683, t75681); } t75681; }) : Value(array())); Value can5_39058 = ({ const Value t75686 = ({ const Value t75684 = l_39054; ({ const Value t75685[] = {Value(function(w4943, "", 2, {}, 2))}; invoke(t75684, NM(16), SITE(47083), t75685, uint32_t(1)); }); }); ({ const Value t75687[] = {Value(function(w4944, "", 1, {l_39054, x_39056}, 2))}; invoke(t75686, NM(52), SITE(47084), t75687, uint32_t(1)); }); });
Value free4_39059 = ({ const Value t75688 = can5_39058; ({ const Value t75689[] = {Value(function(w4945, "", 1, {q2_39057}, 2))}; invoke(t75688, NM(52), SITE(47085), t75689, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_39059, SITE(47086)))) {
{
(void)({ const Value t75690 = q2_39057; ({ const Value t75691[] = {Value(0.0), Value((num(lengthOf(q2_39057, SITE(47087))) - 1.0))}; invoke(t75690, NM(318), SITE(47088), t75691, uint32_t(2)); }); });
(void)(free4_39059 = ({ const Value t75692 = can5_39058; ({ const Value t75693[] = {Value(function(w4946, "", 1, {q2_39057}, 2))}; invoke(t75692, NM(52), SITE(47089), t75693, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_39059, SITE(47090)))) {
(void)(free4_39059 = can5_39058);
}
}
}
Value own8_39060 = ({ const Value t75694 = free4_39059; ({ const Value t75695[] = {Value(function(w4947, "", 1, {l_39054}, 2))}; invoke(t75694, NM(52), SITE(47091), t75695, uint32_t(1)); }); }); Value k_39061 = (truthy(lengthOf(own8_39060, SITE(47099))) ? element(own8_39060, 0.0) : ({ Value t75702 = free4_39059; element(t75702, std::floor(({ Value t75701 = ({ const Value t75696[] = {({ const Value t75697 = get(s2_39050, NM(106), SITE(47092)); truthy(t75697) ? t75697 : Value(1.0); }), get(x_39056, NM(1342), SITE(47093)), get(get(s2_39050, NM(1913), SITE(47094)), NM(962), SITE(47095)), ({ Value t75700 = lengthOf(id_39051, SITE(47096)); add(t75700, ({ const Value t75698 = how_39052; ({ const Value t75699[] = {Value(0.0)}; invoke(t75698, NM(150), SITE(47097), t75699, uint32_t(1)); }); })); })}; call(G.hash_226, undefined, t75696, uint32_t(4)); }); (num(t75701) * num(lengthOf(free4_39059, SITE(47098)))); }))); }));
(void)({ const Value t75703 = q2_39057; ({ const Value t75704[] = {k_39061}; invoke(t75703, NM(2), SITE(47100), t75704, uint32_t(1)); }); });
return element(element(l_39054, k_39061), 0.0);
}
Value w4942(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4942(c[0], c[1], c[2], c[3], ctx_38985, n3_38984, D9_38983)); }
// short 152646
Value w4965(const Call& c) { (void)c;     Value s2_39119 = c[0]; 
return Value(!truthy(({ Value t75807; t75807 = ({ const Value t75808 = get(s2_39119, NM(1984), SITE(47222)); if (t75808.none()) goto L75806; get(t75808, NM(48), SITE(47223)); }); L75806: t75807; })));
}
// function 153236
Value w5008(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39272 = c.fn->held_()[0];  Value id2_39283 = c[0]; 
return Value(({ Value t76293 = get(element(get(s2_39272, NM(1951), SITE(47585)), id2_39283), NM(924), SITE(47586)); less(t76293, ({ const Value t76292[] = {s2_39272}; call(G.stamp2_4718, undefined, t76292, uint32_t(1)); }), 2); }));
}
// ptip 153272
Value w5017(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39291 = c.fn->held_()[0];   
return glue({TX(3080), get(r_39291, NM(115), SITE(47651)), TX(3081), ({ const Value t76367[] = {get(r_39291, NM(110), SITE(47652))}; call(G.ride4_4630, undefined, t76367, uint32_t(1)); }), TX(3082)});
}
// skyFor 154568
Value f5076(Value s2_39513, Value q2_39514) { Globals& G = *now_; 
Value a2_39516 = ({ const Value t77063 = ({ Value t77061 = G.AWAY2_4809; element(t77061, get(q2_39514, NM(1746), SITE(48283))); }); truthy(t77063) ? t77063 : ({ Value t77062 = G.AWAY2_4809; element(t77062, get(q2_39514, NM(1448), SITE(48284))); }); }); const Value t77067 = listOf(({ const Value t77066 = ({ const Value t77065 = a2_39516; truthy(t77065) ? t77065 : ({ Value t77064 = G.HOURS4_4808; element(t77064, get(q2_39514, NM(56), SITE(48285))); }); }); truthy(t77066) ? t77066 : listed({Value(13.0), Value(1.0)}); })); Value h4_39517 = element(t77067, 0.0); Value step4_39518 = element(t77067, 1.0); Value x_39519 = f5077(1.0, s2_39513, q2_39514); Value lots_39520 = listed({listed({TX(3221), Value(0.36)}), listed({TX(3222), Value(0.28)}), listed({TX(3223), Value(0.14)}), listed({TX(3224), Value(0.12)}), listed({TX(3225), Value(0.1)})});
double k_39521 = 0.0; Value y_39522 = f5077(2.0, s2_39513, q2_39514);
while (((k_39521 < 4.0) && less((y_39522 = Value(({ Value t77068 = y_39522; (num(t77068) - num(element(element(lots_39520, k_39521), 1.0))); }))), Value(0.0), 1))) {
(k_39521 = (k_39521 + 1.0));
}
Value sky2_39523 = made(SHAPE(785), {({ const Value t77072 = ({ Value t77070; t77070 = ({ const Value t77071 = a2_39516; if (t77071.none()) goto L77069; element(t77071, 2.0); }); L77069: t77070; }); truthy(t77072) ? t77072 : element(element(lots_39520, k_39521), 0.0); }), ({ const Value t77073[] = {add(h4_39517, Value((0.8 * num(f5077(3.0, s2_39513, q2_39514)))))}; call(G.r2_4601, undefined, t77073, uint32_t(1)); }), step4_39518, TX(2)});
if ((equal(get(q2_39514, NM(56), SITE(48286)), TX(3226)) && equal(get(sky2_39523, NM(4), SITE(48287)), TX(3224)))) {
(void)({ const Value t77074 = TX(3221); set(sky2_39523, NM(4), t77074, SITE(48288)); t77074; });
}
if (truthy(({ const Value t77081 = ({ const Value t77078 = ({ const bool t77075 = equal(get(q2_39514, NM(193), SITE(48289)), TX(3227)); t77075 ? Value(t77075) : get(q2_39514, NM(1746), SITE(48290)); }); truthy(t77078) ? t77078 : ({ const Value t77076 = listed({TX(3226), TX(3228)}); ({ const Value t77077[] = {get(q2_39514, NM(56), SITE(48291))}; invoke(t77076, NM(277), SITE(48292), t77077, uint32_t(1)); }); }); }); truthy(t77081) ? t77081 : ({ const Value t77079 = listed({TX(34), TX(53)}); ({ const Value t77080[] = {get(q2_39514, NM(1448), SITE(48293))}; invoke(t77079, NM(277), SITE(48294), t77080, uint32_t(1)); }); }); }))) {
return sky2_39523;
}
if (equal(get(q2_39514, NM(56), SITE(48295)), TX(3229))) {
{
if (less(x_39519, Value(0.2), 0)) {
(void)({ const Value t77082 = TX(3230); set(sky2_39523, NM(103), t77082, SITE(48296)); t77082; });
}
return sky2_39523;
}
}
if (less(x_39519, Value(0.12), 0)) {
return ({ Obj* t77083 = object(5); copyInto(t77083, sky2_39523); t77083->put(NM(4), TX(3222)); t77083->put(NM(182), ({ const Value t77084[] = {Value((Jmax(num(h4_39517), 17.6) + (0.4 * num(f5077(4.0, s2_39513, q2_39514)))))}; call(G.r2_4601, undefined, t77084, uint32_t(1)); })); t77083->put(NM(397), Value(Jmin(num(step4_39518), 0.8))); t77083->put(NM(103), TX(3231)); Value{t77083}; });
}
if ((less(x_39519, Value(0.16), 0) && equal(get(q2_39514, NM(263), SITE(48297)), TX(2961)))) {
return ({ Obj* t77085 = object(3); copyInto(t77085, sky2_39523); t77085->put(NM(4), TX(3223)); t77085->put(NM(103), TX(3232)); Value{t77085}; });
}
return sky2_39523;
}
// function 154686
Value w5089(const Call& c) { (void)c;     Value x_39560 = c[0]; 
return element(x_39560, 1.0);
}
// function 155621
Value w5202(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value c2_39934 = c[0]; 
return ({ const Value t79003[] = {s2_39882, ({ Obj* t79004 = object(1); copyInto(t79004, c2_39934); Value{t79004}; })}; call(G.guard_4863, undefined, t79003, uint32_t(2)); });
}
// planks 156789
Value f5297(Value p_40256, Value P14_40257, Value open11_40258) { 
const Value t79784 = listOf(get(P14_40257, NM(374), SITE(50776))); Value a2_40259 = element(t79784, 0.0); Value b_40260 = element(t79784, 1.0); double L3_40261 = (num(b_40260) - num(a2_40259)); double n3_40262 = 11.0; double w_40263 = (L3_40261 / n3_40262);
{ double i_40264 = 0.0;
for (; (i_40264 < n3_40262); (i_40264 = (i_40264 + 1.0))) {
if (!truthy(open11_40258)) {
(void)({ const Value t79786 = p_40256; ({ const Value t79787[] = {Value(((i_40264 * w_40263) + 0.006)), Value((-0.055)), Value((w_40263 - 0.012)), Value(0.052), ({ Value t79788 = listed({TX(3886), TX(3835), TX(3887)}); element(t79788, Jmod(i_40264, 3.0)); })}; invoke(t79786, NM(126), SITE(50777), t79787, uint32_t(5)); }); });
}
} }
(void)({ const Value t79789 = p_40256; ({ const Value t79790[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1636)}; invoke(t79789, NM(126), SITE(50778), t79790, uint32_t(5)); }); });
(void)({ const Value t79791 = p_40256; ({ const Value t79792[] = {Value(L3_40261), Value((-0.06)), Value(0.05), Value(0.06), TX(1636)}; invoke(t79791, NM(126), SITE(50779), t79792, uint32_t(5)); }); });
return undefined;
}
Value w5297(const Call& c) { (void)c;  return Value(f5297(c[0], c[1], c[2])); }
// pipe3 157619
Value f5343(Value c2_40455) { Globals& G = *now_; 
const Value t80162 = c2_40455; needObject(t80162); Value G16_40456 = get(t80162, NM(425), SITE(51061)); Value up6_40457 = ({ const Value t80163[] = {G16_40456}; call(G.heightFor_4940, undefined, t80163, uint32_t(1)); }); double X_40458 = ({ Value t80165 = add(get(G16_40456, NM(534), SITE(51062)), Value(0.5)); Jmax(num(t80165), (({ Value t80164 = get(get(G16_40456, NM(533), SITE(51063)), NM(7), SITE(51064)); (num(t80164) - num(get(get(G16_40456, NM(533), SITE(51065)), NM(126), SITE(51066)))); }) - 0.02)); }); double y02_40459 = (num(add(up6_40457, get(G16_40456, NM(528), SITE(51067)))) - 0.08); double d_40460 = 1.0; double x_40461 = (X_40458 + 0.86); double fl_40462 = (num(get(G16_40456, NM(534), SITE(51068))) - 0.5); Value HITS_40463 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(848), {TX(3931), listed({Value((X_40458 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t80166 = get(c2_40455, NM(1357), SITE(51069)); truthy(t80166) ? t80166 : get(c2_40455, NM(909), SITE(51070)); }), TX(3931)})}), ({ Arr* t80167 = array(3); spread(t80167, ({ const Value t80168[] = {HITS_40463, TX(3936)}; call(G.cue_4928, undefined, t80168, uint32_t(2)); })); t80167->push(listed({Value(1.08), TX(3937)})); spread(t80167, ({ const Value t80169[] = {({ const Value t80170[] = {Value(2.95), Value(4.8)}; call(G.backs2_4924, undefined, t80170, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t80169, uint32_t(2)); })); Value{t80167}; }), Value(function(w5344, "at", 1, {c2_40455, Value(x_40461), Value(d_40460), Value(y02_40459), Value(X_40458), HITS_40463, up6_40457, Value(fl_40462)}, 0))});
}
// function 158497
Value w5427(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40716 = c.fn->held_()[0]; const double down5_40725 = num(c.fn->held_()[1]);  Value p2_40735 = c[0]; 
return ({ const Value t80830[] = {p2_40735, made(SHAPE(850), {get(G16_40716, NM(116), SITE(51408)), Value((down5_40725 > 0.5))})}; call(G.gearbox_1517, undefined, t80830, uint32_t(2)); });
}
// function 158935
Value w5460(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40890 = c[0]; 
(void)({ const Value t81256 = p2_40890; ({ const Value t81257[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t81256, NM(315), SITE(51647), t81257, uint32_t(3)); }); });
(void)({ const Value t81258 = p2_40890; ({ const Value t81259[] = {TX(4122), ({ const Value t81260 = p2_40890; ({ const Value t81261[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t81262[] = {TX(4123)}; call(dim12_40819, undefined, t81262, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t81263[] = {TX(4124)}; call(dim12_40819, undefined, t81263, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t81264[] = {TX(3981)}; call(dim12_40819, undefined, t81264, uint32_t(1)); })})}; invoke(t81260, NM(236), SITE(51648), t81261, uint32_t(7)); }); })}; invoke(t81258, NM(217), SITE(51649), t81259, uint32_t(2)); }); });
(void)({ const Value t81265 = p2_40890; ({ const Value t81266[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t81267[] = {TX(1697)}; call(dim12_40819, undefined, t81267, uint32_t(1)); })}; invoke(t81265, NM(126), SITE(51650), t81266, uint32_t(5)); }); });
return undefined;
}
// function 159045
Value w5474(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40927 = c[0]; 
(void)({ const Value t81467 = p2_40927; ({ const Value t81468[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t81467, NM(315), SITE(51719), t81468, uint32_t(3)); }); });
(void)({ const Value t81469 = p2_40927; ({ const Value t81470[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t81471[] = {TX(4165)}; call(dim12_40819, undefined, t81471, uint32_t(1)); }), G.INK11_5017, Value(0.03)}; invoke(t81469, NM(126), SITE(51720), t81470, uint32_t(7)); }); });
(void)({ const Value t81472 = p2_40927; ({ const Value t81473[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t81474[] = {TX(4166)}; call(dim12_40819, undefined, t81474, uint32_t(1)); }), G.INK11_5017, Value(0.02)}; invoke(t81472, NM(126), SITE(51721), t81473, uint32_t(7)); }); });
(void)({ const Value t81475 = p2_40927; ({ const Value t81476[] = {TX(4167), Value(0.26), Value(0.1), Value(0.07), ({ const Value t81477[] = {TX(4166)}; call(dim12_40819, undefined, t81477, uint32_t(1)); })}; invoke(t81475, NM(122), SITE(51722), t81476, uint32_t(5)); }); });
return undefined;
}
// at 160847
Value w5585(const Call& c) { Globals& G = *now_; (void)c;   const Value z_41230 = c.fn->held_()[0]; const Value r_41229 = c.fn->held_()[1]; const Value y_41231 = c.fn->held_()[2]; const Value X_41227 = c.fn->held_()[3]; const double y02_41228 = num(c.fn->held_()[4]);  Value t_41233 = c[0]; 
Value u_41234 = ({ const Value t82485[] = {t_41233, Value(2.8), Value(4.0)}; call(G.S19_5088, undefined, t82485, uint32_t(3)); }); Value M7_41235 = listed({({ const Value t82486 = z_41230; ({ const Value t82487[] = {t_41233}; invoke(t82486, NM(53), SITE(52254), t82487, uint32_t(1)); }); }), ({ const Value t82488 = r_41229; ({ const Value t82489[] = {t_41233}; invoke(t82488, NM(53), SITE(52255), t82489, uint32_t(1)); }); }), ({ const Value t82490 = y_41231; ({ const Value t82491[] = {t_41233}; invoke(t82490, NM(53), SITE(52256), t82491, uint32_t(1)); }); })});
if (truthy(({ const Value t82492[] = {t_41233, Value(2.7), Value(4.0)}; call(G.on6_5089, undefined, t82492, uint32_t(3)); }))) {
(void)({ Value t82495 = element(M7_41235, 1.0); Value t82496 = ({ const Value t82493[] = {add(X_41227, Value(0.7)), add(X_41227, Value(0.98)), u_41234}; call(G.mix25_5083, undefined, t82493, uint32_t(3)); }); Value t82497 = ({ const Value t82494[] = {Value(1.1), Value(0.95), u_41234}; call(G.mix25_5083, undefined, t82494, uint32_t(3)); }); f5323(t82495, t82496, t82497, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82498[] = {t_41233, Value(4.0), Value(13.1)}; call(G.on6_5089, undefined, t82498, uint32_t(3)); }))) {
(void)({ Value t82499 = element(M7_41235, 1.0); Value t82500 = add(X_41227, Value(1.0)); f5323(t82499, t82500, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41233, Value(13.2), 1)) {
(void)({ const Value t82501 = TX(988); set(element(M7_41235, 2.0), NM(113), t82501, SITE(52257)); t82501; });
}
return made(SHAPE(886), {Value(1.0), M7_41235, listed({Value(function(w5586, "", 1, {X_41227, Value(y02_41228)}, 2))}), listed({Value(function(w5588, "", 1, {t_41233, X_41227, u_41234}, 2))})});
}
// function 160915
Value w5604(const Call& c) { (void)c;   const Value G16_41258 = c.fn->held_()[0]; const double dx_41273 = num(c.fn->held_()[1]);  Value m3_41276 = c[0]; Value n3_41277 = c[1]; 
(void)({ const double t82623 = (({ Value t82622 = get(G16_41258, NM(534), SITE(52328)); (num(t82622) - (truthy(n3_41277) ? 0.28 : 0.62)); }) + dx_41273); set(m3_41276, NM(7), Value(t82623), SITE(52329)); t82623; });
(void)({ const double t82624 = 1.0; set(m3_41276, NM(114), Value(t82624), SITE(52330)); t82624; });
(void)({ const double t82625 = (((dx_41273 / 0.42) * 1.0) + (num(n3_41277) * 1.3)); set(m3_41276, NM(111), Value(t82625), SITE(52331)); t82625; });
(void)({ const Value t82626 = made(SHAPE(890), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_41276, NM(633), t82626, SITE(52332)); t82626; });
(void)({ const double t82627 = 1.0; set(m3_41276, NM(638), Value(t82627), SITE(52333)); t82627; });
(void)({ const Value t82628 = TX(1147); set(m3_41276, NM(113), t82628, SITE(52334)); t82628; });
(void)({ const double t82629 = (truthy(n3_41277) ? 0.0 : 1.0); set(m3_41276, NM(108), Value(t82629), SITE(52335)); t82629; });
return undefined;
}
// function 161238
Value w5702(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41579 = c[0]; 
return ({ const Value t83084[] = {p2_41579, Value(0.36)}; call(G.packed_1582, undefined, t83084, uint32_t(2)); });
}
// ditched 161252
Value f5705(Value c2_41587) { 
const Value t83104 = c2_41587; needObject(t83104); Value P14_41588 = get(t83104, NM(633), SITE(52698)); Value G16_41589 = get(t83104, NM(425), SITE(52699)); Value X_41590 = get(P14_41588, NM(7), SITE(52700)); double len2_41591 = 13.0;

return made(SHAPE(885), {Value(len2_41591), listed({Value(6.8)}), Value(function(w5707, "view", 1, {P14_41588}, 2)), listed({listed({Value(2.6), TX(2776), TX(4426)}), listed({Value(8.6), TX(3315), TX(4427)})}), listed({listed({Value(0.1), TX(4421), Value(0.0), Value(0.5), Value(len2_41591)}), listed({Value(1.0), TX(4428), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4422), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1860), Value(0.0), Value(0.2), Value(len2_41591)})}), Value(function(w5708, "at", 1, {P14_41588, X_41590}, 0))});
}
Value w5705(const Call& c) { (void)c;  return Value(f5705(c[0])); }
// function 161272
Value w5709(const Call& c) { (void)c;   const Value X_41590 = c.fn->held_()[0]; const bool second2_41599 = truthy(c.fn->held_()[1]); const double s2_41600 = num(c.fn->held_()[2]); const Value t_41598 = c.fn->held_()[3];  Value p_41611 = c[0]; 
return ({ const Value t83123 = p_41611; ({ const Value t83124[] = {X_41590, Value((-0.14)), Value(function(w5710, "", 1, {Value(second2_41599), Value(s2_41600), t_41598}, 2))}; invoke(t83123, NM(431), SITE(52710), t83124, uint32_t(3)); }); });
}
// function 161332
Value w5727(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41657 = c[0]; 
return ({ const Value t83239[] = {p2_41657, Value(1.15)}; call(G.bow3_5126, undefined, t83239, uint32_t(2)); });
}
// function 164409
Value w5898(const Call& c) { (void)c;   const Value P14_42399 = c.fn->held_()[0]; const double w_42416 = num(c.fn->held_()[1]);  Value p_42417 = c[0]; 
return ({ const Value t84602 = p_42417; ({ const Value t84603[] = {Value((num(get(P14_42399, NM(128), SITE(53660))) - 0.9)), Value(0.02), Value(function(w5899, "", 1, {Value(w_42416)}, 2))}; invoke(t84602, NM(431), SITE(53661), t84603, uint32_t(3)); }); });
}
// function 164489
Value w5910(const Call& c) { (void)c;   const Value P14_42459 = c.fn->held_()[0];  Value p_42483 = c[0]; 
return ({ const Value t84731 = p_42483; ({ const Value t84732[] = {Value((num(get(P14_42459, NM(300), SITE(53764))) - 0.4)), Value(0.02), Value(function(w5911, "", 1, {}, 2))}; invoke(t84731, NM(431), SITE(53765), t84732, uint32_t(3)); }); });
}
// channels 505
Value w6166(const Call& c) { Globals& G = *now_; (void)c;     Value car3_43326 = c[0]; 
return ({ const Value t87854 = ({ const Value t87853[] = {car3_43326}; call(G.metric_53, undefined, t87853, uint32_t(1)); }); ({ const Value t87855[] = {Value(function(w6167, "", 1, {}, 2))}; invoke(t87854, NM(16), SITE(56971), t87855, uint32_t(1)); }); });
}
// function 723
Value w6209(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_43436 = num(c.fn->held_()[0]); const double fs_43439 = num(c.fn->held_()[1]); const Value cw_43435 = c.fn->held_()[2]; const Value row7_43434 = c.fn->held_()[3]; const Value h4_43432 = c.fn->held_()[4]; const double L3_43433 = num(c.fn->held_()[5]); const Value w_43431 = c.fn->held_()[6]; const double y02_43437 = num(c.fn->held_()[7]);  Value b_43453 = c[0]; 
return ({ const Value t88111 = get(self, NM(128), SITE(57221)); ({ const Value t88112[] = {Value(function(w6210, "", 2, {Value(ch2_43436), b_43453, Value(fs_43439), cw_43435, row7_43434, h4_43432, Value(L3_43433), w_43431, Value(y02_43437)}, 2))}; invoke(t88111, NM(21), SITE(57222), t88112, uint32_t(1)); }); });
}
// max 1871
Value w6321(const Call& c) { (void)c;      
return Value(6000.0);
}
// back 1933
Value w6326(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44169 = c[0]; Value S37_44170 = c[1]; Value D9_44171 = c[2]; 
Value W8_44172 = TX(5462); Value st4_44173 = made(SHAPE(1135), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t89832 = p_44169; ({ const Value t89833[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t89834 = p_44169; ({ const Value t89835[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5463), TX(5464), TX(245)}; invoke(t89834, NM(1062), SITE(58377), t89835, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t89832, NM(278), SITE(58378), t89833, uint32_t(5)); }); });
(void)({ const Value t89836 = p_44169; ({ const Value t89837[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5465), TX(5158), Value(1.2)}; invoke(t89836, NM(278), SITE(58379), t89837, uint32_t(5)); }); });
for (Walk t89838(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t89838.next();) { const Value t89839 = listOf(t89838.now()); Value X_44174 = element(t89839, 0.0); Value y_44175 = element(t89839, 1.0); Value r_44176 = element(t89839, 2.0);
{
(void)({ const Value t89840 = p_44169; ({ const Value t89841[] = {X_44174, y_44175, add(r_44176, Value(2.0)), TX(5158)}; invoke(t89840, NM(231), SITE(58380), t89841, uint32_t(4)); }); });
(void)({ const Value t89842 = p_44169; ({ const Value t89843[] = {X_44174, y_44175, r_44176, TX(5466), TX(5467)}; invoke(t89842, NM(683), SITE(58381), t89843, uint32_t(5)); }); });
(void)({ const Value t89844 = p_44169; ({ const Value t89845[] = {X_44174, y_44175, Value((num(r_44176) - 0.6)), Value(0.8), TX(5468)}; invoke(t89844, NM(47), SITE(58382), t89845, uint32_t(5)); }); });
}
}
(void)({ const Value t89846 = p_44169; ({ const Value t89847[] = {S37_44170, Value(58.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44172, W8_44172, W8_44172}), TX(5199)})}; invoke(t89846, NM(2509), SITE(58383), t89847, uint32_t(3)); }); });
(void)({ const Value t89848 = p_44169; ({ const Value t89849[] = {S37_44170, get(S37_44170, NM(1097), SITE(58384)), get(S37_44170, NM(288), SITE(58385)), Value(57.0), Value(3.2), TX(5469)}; invoke(t89848, NM(901), SITE(58386), t89849, uint32_t(6)); }); });
(void)({ const Value t89850 = p_44169; ({ const Value t89851[] = {S37_44170, Value(41.0), Value(13.0), W8_44172, made(SHAPE(1112), {st4_44173, TX(5470)})}; invoke(t89850, NM(2510), SITE(58387), t89851, uint32_t(5)); }); });
(void)({ const Value t89852 = p_44169; ({ const Value t89853[] = {add(add(TX(5175), get(S37_44170, NM(2511), SITE(58388))), TX(2674)), Value((-98.0)), Value(42.0), Value(6.6), W8_44172, made(SHAPE(1115), {Value(46.0)})}; invoke(t89852, NM(596), SITE(58389), t89853, uint32_t(6)); }); });
(void)({ const Value t89854[] = {p_44169, Value(28.0), Value(2.0), Value(58.0), f6258(D9_44171, TOP13_43720, bodyOf3_43710), made(SHAPE(1136), {Value((-126.0)), Value(126.0), Value(8.4), st4_44173, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_43728, undefined, t89854, uint32_t(6)); });
(void)({ const Value t89855 = p_44169; ({ const Value t89856[] = {get(U2_43709, NM(115), SITE(58390)), Value(28.0), Value((-17.0)), Value(6.6), W8_44172}; invoke(t89855, NM(596), SITE(58391), t89856, uint32_t(5)); }); });
for (Walk t89857(get(self, NM(1154), SITE(58392))); t89857.next();) { const Value t89858 = listOf(t89857.now()); Value X_44177 = element(t89858, 0.0); Value y_44178 = element(t89858, 1.0); Value n3_44179 = element(t89858, 2.0); Value l_44180 = element(t89858, 3.0); Value r_44181 = element(t89858, 4.0);
{
(void)({ const Value t89859 = p_44169; ({ const Value t89860[] = {X_44177, y_44178, Value(32.0), TX(5158)}; invoke(t89859, NM(231), SITE(58393), t89860, uint32_t(4)); }); });
(void)({ const Value t89861 = p_44169; ({ const Value t89862[] = {X_44177, y_44178, Value(30.4), TX(5466), TX(5467)}; invoke(t89861, NM(683), SITE(58394), t89862, uint32_t(5)); }); });
{ double k_44182 = 0.0;
for (; (k_44182 <= 4.0); (k_44182 = (k_44182 + 1.0))) {
{
Value w_44183 = ({ const Value t89864[] = {Value(((-60.0) + (k_44182 * 30.0)))}; call(clk2_43698, undefined, t89864, uint32_t(1)); }); double c2_44184 = std::cos(num(w_44183)); double s2_44185 = std::sin(num(w_44183)); bool hot3_44186 = (equal(n3_44179, TX(5132)) ? (k_44182 == 4.0) : (k_44182 == 0.0));
(void)({ const Value t89865 = p_44169; ({ const Value t89866[] = {(hot3_44186 ? TX(5199) : W8_44172), Value((truthy(Jmod(k_44182, 2.0)) ? 1.1 : 2.2)), add(X_44177, Value((c2_44184 * 27.0))), add(add(y_44178, Value(4.0)), Value((s2_44185 * 27.0))), add(X_44177, Value((c2_44184 * 20.0))), add(add(y_44178, Value(4.0)), Value((s2_44185 * 20.0)))}; invoke(t89865, NM(48), SITE(58395), t89866, uint32_t(6)); }); });
}
} }
(void)({ const Value t89867 = p_44169; ({ const Value t89868[] = {l_44180, Value((num(X_44177) - 20.0)), add(y_44178, Value(12.0)), Value(7.0), W8_44172, st4_44173}; invoke(t89867, NM(2508), SITE(58396), t89868, uint32_t(6)); }); });
(void)({ const Value t89869 = p_44169; ({ const Value t89870[] = {r_44181, add(X_44177, Value(20.0)), add(y_44178, Value(12.0)), Value(7.0), W8_44172, st4_44173}; invoke(t89869, NM(2508), SITE(58397), t89870, uint32_t(6)); }); });
(void)({ const Value t89871 = p_44169; ({ const Value t89872[] = {n3_44179, X_44177, add(y_44178, Value(19.0)), Value(6.0), W8_44172, made(SHAPE(1115), {Value(28.0)})}; invoke(t89871, NM(596), SITE(58398), t89872, uint32_t(6)); }); });
}
}
return undefined;
}
// dots 4084
Value w6473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45216 = box(c[0]); Value px3_45217 = c[1]; Value py2_45218 = c[2]; Value h4_45219 = c[3]; Value on13_45220 = c[4]; Value ghost2_45221 = c[5]; Value t92141 = c[6]; if (t92141.undef()) t92141 = Value(object()); Value o_45222 = t92141; 
if (truthy(({ const Value t92143 = get(self, NM(94), SITE(59735)); !truthy(t92143) ? t92143 : ({ const Value t92142[] = {on13_45220}; call(G.bright_112, undefined, t92142, uint32_t(1)); }); }))) {
(void)({ const Value t92144 = get(self, NM(94), SITE(59736)); ({ const Value t92145[] = {Value(function(w6474, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45216), 0), px3_45217, py2_45218, h4_45219, on13_45220, o_45222, self}, 2))}; invoke(t92144, NM(2), SITE(59737), t92145, uint32_t(1)); }); });
}
Value x_45223 = get(self, NM(7), SITE(59738)); double d_45224 = (num(h4_45219) / 7.0); Value n3_45225 = ({ const Value t92146 = get(o_45222, NM(1611), SITE(59739)); truthy(t92146) ? t92146 : Value(0.0); });
(void)(s2_45216->v = Value(toStr(s2_45216->v)));
if (truthy(n3_45225)) {
(void)(s2_45216->v = ({ const Value t92147 = s2_45216->v; ({ const Value t92148[] = {n3_45225, TX(197)}; invoke(t92147, NM(987), SITE(59740), t92148, uint32_t(2)); }); }));
}
double W8_45226 = (((num(lengthOf(s2_45216->v, SITE(59741))) * 6.0) * d_45224) - d_45224); double sx_45227 = (truthy(get(o_45222, NM(2461), SITE(59743))) ? Jmin(1.0, (num(get(o_45222, NM(2461), SITE(59742))) / W8_45226)) : 1.0);
(void)({ const Value t92149 = x_45223; invoke(t92149, NM(31), SITE(59744), nullptr, uint32_t(0)); });
(void)({ const Value t92150 = x_45223; ({ const Value t92151[] = {px3_45217, py2_45218}; invoke(t92150, NM(180), SITE(59745), t92151, uint32_t(2)); }); });
(void)({ const Value t92152 = x_45223; ({ const Value t92153[] = {Value(sx_45227), Value(1.0)}; invoke(t92152, NM(155), SITE(59746), t92153, uint32_t(2)); }); });
for (Walk t92154(listed({Value(0.0), Value(1.0)})); t92154.next();) { Value lit6_45229 = t92154.now();
{
Value col_45230 = (truthy(lit6_45229) ? on13_45220 : ghost2_45221);
if (!truthy(col_45230)) {
continue;
}
(void)({ const Value t92155 = col_45230; set(x_45223, NM(25), t92155, SITE(59747)); t92155; });
{ double c2_45231 = 0.0;
for (; ({ double t92157 = c2_45231; less(Value(t92157), lengthOf(s2_45216->v, SITE(59748)), 0); }); (c2_45231 = (c2_45231 + 1.0))) {
{ double i_45232 = 0.0;
for (; (i_45232 < 7.0); (i_45232 = (i_45232 + 1.0))) {
{
Value m3_45233 = ({ const Value t92159[] = {({ Value t92163 = ({ const Value t92162 = ({ Value t92161 = G.DOT_106; element(t92161, ({ Value t92160 = s2_45216->v; element(t92160, c2_45231); })); }); truthy(t92162) ? t92162 : element(G.DOT_106, TX(197)); }); element(t92163, i_45232); }), Value(36.0)}; call(global(NM(1106), SITE(59749)), undefined, t92159, uint32_t(2)); });
{ double j_45234 = 0.0;
for (; (j_45234 < 5.0); (j_45234 = (j_45234 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_45233)) >> (u32((4.0 - j_45234)) & 31))) & i32(1.0))), lit6_45229)) {
(void)({ const Value t92165 = x_45223; ({ const Value t92166[] = {Value(((((-W8_45226) / 2.0) + (({ double t92167 = (c2_45231 * 6.0); (t92167 + j_45234); }) * d_45224)) + (d_45224 * 0.07))), Value((({ double t92168 = ((-num(h4_45219)) / 2.0); (t92168 + (i_45232 * d_45224)); }) + (d_45224 * 0.07))), Value((d_45224 * 0.86)), Value((d_45224 * 0.86))}; invoke(t92165, NM(44), SITE(59750), t92166, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_45228 = ({ const Value t92169 = s2_45216->v; invoke(t92169, NM(1056), SITE(59751), nullptr, uint32_t(0)); });
(void)({ Value t92171; t92171 = ({ const Value t92172 = _Pen_45071->v; const Value t92173 = get(t92172, NM(476), SITE(59752)); if (t92173.none()) goto L92170; ({ const Value t92174[] = {x_45223, q2_45228, Value((((W8_45226 / 2.0) - ((num(lengthOf(q2_45228, SITE(59753))) * 6.0) * d_45224)) + d_45224)), Value(((-num(h4_45219)) / 2.0)), Value((((num(lengthOf(q2_45228, SITE(59754))) * 6.0) * d_45224) - d_45224)), h4_45219}; call(t92173, t92172, t92174, uint32_t(6)); }); }); L92170: t92171; });
(void)({ const Value t92175 = x_45223; invoke(t92175, NM(38), SITE(59755), nullptr, uint32_t(0)); });
return undefined;
}
// crackle 4232
Value w6493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45331 = c[0]; Value t_45332 = c[1]; Value w_45333 = c[2]; Value h4_45334 = c[3]; Value c2_45335 = c[4]; 
Value x_45336 = get(self, NM(7), SITE(59853));
Box* s2_45337 = box(Value(11.0));

(void)({ const Value t92311 = x_45336; invoke(t92311, NM(31), SITE(59854), nullptr, uint32_t(0)); });
(void)({ const Value t92312 = x_45336; invoke(t92312, NM(290), SITE(59855), nullptr, uint32_t(0)); });
(void)({ const Value t92313 = c2_45335; set(x_45336, NM(25), t92313, SITE(59856)); t92313; });
{ double i_45339 = 0.0;
for (; ({ double t92315 = i_45339; (t92315 < ((num(w_45333) * num(h4_45334)) / 9.0)); }); (i_45339 = (i_45339 + 1.0))) {
(void)({ const Value t92316 = x_45336; ({ const Value t92317[] = {add(l_45331, Value((f6494(s2_45337) * num(w_45333)))), add(t_45332, Value((f6494(s2_45337) * num(h4_45334)))), Value(0.7), Value(0.7)}; invoke(t92316, NM(44), SITE(59857), t92317, uint32_t(4)); }); });
} }
(void)({ const Value t92318 = x_45336; invoke(t92318, NM(38), SITE(59858), nullptr, uint32_t(0)); });
return undefined;
}
// wide4 6801
Value f6746(Value i_46597, Value x_46584) { 
return get(({ const Value t96104 = x_46584; ({ const Value t96105[] = {element(i_46597, 0.0)}; invoke(t96104, NM(26), SITE(62565), t96105, uint32_t(1)); }); }), NM(27), SITE(62566));
}
// function 7441
Value w6828(const Call& c) { (void)c;     Value c3_46902 = c[0]; 
return Value(equal(get(c3_46902, NM(135), SITE(63036)), TX(40)));
}
// function 7661
Value w6855(const Call& c) { (void)c;     Value c2_47023 = c[0]; 
return listed({get(c2_47023, NM(7), SITE(63344)), get(c2_47023, NM(241), SITE(63345)), get(c2_47023, NM(126), SITE(63346)), ({ const Value t96948 = ({ const Value t96947 = get(c2_47023, NM(115), SITE(63347)); truthy(t96947) ? t96947 : ({ Value t96945; t96945 = ({ const Value t96946 = get(c2_47023, NM(2558), SITE(63348)); if (t96946.none()) goto L96944; element(t96946, 0.0); }); L96944: t96945; }); }); truthy(t96948) ? t96948 : get(c2_47023, NM(239), SITE(63349)); })});
}
// function 8060
Value w6903(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t97629 = self; ({ const Value t97630[] = {TX(6443)}; invoke(t97629, NM(2035), SITE(64010), t97630, uint32_t(1)); }); });
}
// event 8099
Value w6911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47299 = c[0]; Value d_47300 = c[1]; 
if (!truthy(get(self, NM(101), SITE(64037)))) {
return undefined;
}
Value at14_47301 = undefined;
{ try {
(void)(at14_47301 = ({ Value t97663; t97663 = ({ const Value t97664 = self; const Value t97665 = get(t97664, NM(520), SITE(64038)); if (t97665.none()) goto L97662; call(t97665, t97664, nullptr, uint32_t(0)); }); L97662: t97663; }));
}
 catch (Thrown& t97661) { (void)t97661; 
} }
(void)({ const Value t97666 = self; ({ const Value t97667[] = {made(SHAPE(1206), {k_47299, at14_47301, d_47300})}; invoke(t97666, NM(2), SITE(64039), t97667, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(611), SITE(64040)), SITE(64041)), Value(30.0), 1) || equal(k_47299, TX(6447))) || equal(k_47299, TX(2750)))) {
(void)({ const bool t97668 = true; set(self, NM(2606), Value(t97668), SITE(64042)); t97668; });
}
return undefined;
}
// function 8334
Value w6941(const Call& c) { (void)c;   const Value v_47389 = c.fn->held_()[0];  const Value t97971 = listOf(c[0]); Value w_47393 = element(t97971, 0.0); Value g_47394 = element(t97971, 1.0); Value i_47395 = c[1]; 
return listed({w_47393, element(v_47389, i_47395), g_47394});
}
// road 8872
Value w6999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47632 = c[0]; 
(void)({ const Value t98548 = K_47632; set(self, NM(988), t98548, SITE(64760)); t98548; });
Value q2_47633 = ({ const Value t98549[] = {Value(std::fabs(num(get(K_47632, NM(167), SITE(64761))))), Value(6.0), Value(26.0)}; call(G.ease_225, undefined, t98549, uint32_t(3)); });
if ((!truthy(get(self, NM(1458), SITE(64762))) || less(q2_47633, Value(0.02), 0))) {
return undefined;
}
const Value t98550 = K_47632; needObject(t98550); Value c2_47634 = get(t98550, NM(128), SITE(64763)); Value PX_47635 = get(t98550, NM(296), SITE(64764)); Value PY_47636 = get(t98550, NM(297), SITE(64765)); Value world_47637 = get(t98550, NM(119), SITE(64766)); Value X02_47638 = get(t98550, NM(117), SITE(64767)); Value X12_47639 = get(t98550, NM(118), SITE(64768)); Value css12_47640 = get(t98550, NM(233), SITE(64769)); Value mixc16_47641 = get(t98550, NM(234), SITE(64770)); Value L3_47642 = get(t98550, NM(171), SITE(64771)); Value s0_47643 = get(t98550, NM(77), SITE(64772)); double sm_47644 = (std::fabs(num(get(K_47632, NM(167), SITE(64773)))) * 0.034); Value q0_47645 = ({ const Value t98551 = world_47637; ({ const Value t98552[] = {s0_47643}; invoke(t98551, NM(116), SITE(64774), t98552, uint32_t(1)); }); }); Value Z6_47646 = ({ const Value t98553 = G.STREAKS_264; ({ const Value t98554[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t98557 = ({ const Value t98555[] = {q0_47645, Value(1.0)}; call(G.lanesOf_241, undefined, t98555, uint32_t(2)); }); add(t98557, ({ const Value t98556[] = {q0_47645, Value((-1.0))}; call(G.lanesOf_241, undefined, t98556, uint32_t(2)); })); }))))))}; invoke(t98553, NM(211), SITE(64775), t98554, uint32_t(2)); }); });
for (Walk t98558(listed({Value(0.0), Value(1.0)})); t98558.next();) { Value two7_47647 = t98558.now();
{
(void)({ const Value t98559 = c2_47634; invoke(t98559, NM(159), SITE(64776), nullptr, uint32_t(0)); });
{ Value e_47648 = two7_47647;
for (; ({ Value t98561 = e_47648; less(t98561, lengthOf(Z6_47646, SITE(64777)), 0); }); (void)(e_47648 = add(e_47648, Value(2.0)))) {
{
const Value t98562 = listOf(element(Z6_47646, e_47648)); Value lane3_47649 = element(t98562, 0.0); Value side7_47650 = element(t98562, 1.0); double gap3_47651 = (9.0 + (3.0 * num(e_47648))); Value n__47652 = ({ const Value t98563[] = {q0_47645, Value(1.0)}; call(G.lanesOf_241, undefined, t98563, uint32_t(2)); });
{ double i_47653 = std::floor(((num(X02_47638) - 4.0) / gap3_47651));
for (; ({ double t98565 = (i_47653 * gap3_47651); less(Value(t98565), add(X12_47639, Value(4.0)), 0); }); (i_47653 = (i_47653 + 1.0))) {
{
Value r_47654 = ({ const Value t98566[] = {get(world_47637, NM(106), SITE(64778)), add(Value(1500.0), e_47648), Value(i_47653)}; call(G.hash_226, undefined, t98566, uint32_t(3)); });
if (less(r_47654, Value(0.72), 1)) {
continue;
}
double X_47655 = (({ double t98567 = i_47653; (t98567 + (num(r_47654) / 0.72)); }) * gap3_47651); Value z_47656 = ({ const Value t98568[] = {({ const Value t98569 = world_47637; ({ const Value t98570[] = {Value(X_47655)}; invoke(t98569, NM(116), SITE(64779), t98570, uint32_t(1)); }); }), lane3_47649, side7_47650, n__47652}; call(G.streak_265, undefined, t98568, uint32_t(4)); }); double l_47657 = (0.25 + (sm_47644 * (0.6 + (0.72 * num(({ const Value t98571[] = {get(world_47637, NM(106), SITE(64780)), add(Value(1510.0), e_47648), Value(i_47653)}; call(G.hash_226, undefined, t98571, uint32_t(3)); })))))); Value a2_47658 = ({ const Value t98572[] = {Value((X_47655 - l_47657)), z_47656}; call(PX_47635, undefined, t98572, uint32_t(2)); }); Value b_47659 = ({ const Value t98573[] = {Value((X_47655 + l_47657)), z_47656}; call(PX_47635, undefined, t98573, uint32_t(2)); });
if ((less(b_47659, get(get(K_47632, NM(82), SITE(64781)), NM(7), SITE(64782)), 0) || less(a2_47658, get(K_47632, NM(300), SITE(64783)), 1))) {
continue;
}
(void)({ const Value t98574 = c2_47634; ({ const Value t98575[] = {a2_47658, ({ const Value t98576[] = {({ const Value t98577 = world_47637; ({ const Value t98578[] = {Value((X_47655 - l_47657))}; invoke(t98577, NM(40), SITE(64784), t98578, uint32_t(1)); }); }), z_47656}; call(PY_47636, undefined, t98576, uint32_t(2)); })}; invoke(t98574, NM(166), SITE(64785), t98575, uint32_t(2)); }); });
(void)({ const Value t98579 = c2_47634; ({ const Value t98580[] = {b_47659, ({ const Value t98581[] = {({ const Value t98582 = world_47637; ({ const Value t98583[] = {Value((X_47655 + l_47657))}; invoke(t98582, NM(40), SITE(64786), t98583, uint32_t(1)); }); }), z_47656}; call(PY_47636, undefined, t98581, uint32_t(2)); })}; invoke(t98579, NM(165), SITE(64787), t98580, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98587 = ({ const Value t98584[] = {(truthy(two7_47647) ? ({ const Value t98585[] = {get(L3_47642, NM(48), SITE(64788)), G.WHITE_263, Value((0.3 * num(get(L3_47642, NM(263), SITE(64789)))))}; call(mixc16_47641, undefined, t98585, uint32_t(3)); }) : G.BLACK_262), Value(({ double t98586 = ((truthy(two7_47647) ? 0.13 : 0.3) * num(q2_47633)); (t98586 * (0.45 + (0.55 * Jmax(num(get(L3_47642, NM(263), SITE(64790))), 0.3)))); }))}; call(css12_47640, undefined, t98584, uint32_t(2)); }); set(c2_47634, NM(158), t98587, SITE(64791)); t98587; });
(void)({ const double t98588 = 1.1; set(c2_47634, NM(162), Value(t98588), SITE(64792)); t98588; });
(void)({ const Value t98589 = c2_47634; invoke(t98589, NM(163), SITE(64793), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98590 = self; ({ const Value t98591[] = {K_47632, q2_47633}; invoke(t98590, NM(2651), SITE(64794), t98591, uint32_t(2)); }); });
return undefined;
}
// placeNear 9326
Value w7035(const Call& c) { Globals& G = *now_; (void)c;     Value w_47971 = c[0]; Value a2_47972 = c[1]; Value b_47973 = c[2]; 
return ({ const Value t99070 = ({ const Value t99068 = w_47971; ({ const Value t99069[] = {Value((num(a2_47972) - G.APART_323)), add(b_47973, Value(G.APART_323))}; invoke(t99068, NM(74), SITE(65225), t99069, uint32_t(2)); }); }); ({ const Value t99071[] = {Value(function(w7036, "", 1, {a2_47972, b_47973}, 2))}; invoke(t99070, NM(55), SITE(65226), t99071, uint32_t(1)); }); });
}
// lineTo 10962
Value w7095(const Call& c) { Globals& G = *now_; (void)c;     Value x_48195 = c[0]; Value y_48196 = c[1]; 
(void)({ const Value t99395[] = {x_48195, y_48196}; call(G.see_419, undefined, t99395, uint32_t(2)); });
(void)f165(x_48195, y_48196);
return undefined;
}
// cross 12271
Value w7204(const Call& c) { (void)c;     Value P14_48801 = c[0]; Value a2_48802 = c[1]; Value b_48803 = c[2]; Value t100711 = c[3]; if (t100711.undef()) t100711 = Value(2.6); Value h4_48804 = t100711; 
return ({ const Value t100712 = P14_48801; ({ const Value t100713[] = {listed({listed({listed({a2_48802, Value((num(b_48803) - 0.4))}), listed({a2_48802, add(b_48803, h4_48804)})}), listed({listed({Value((num(a2_48802) - (num(h4_48804) * 0.3))), add(b_48803, Value((num(h4_48804) * 0.64)))}), listed({add(a2_48802, Value((num(h4_48804) * 0.3))), add(b_48803, Value((num(h4_48804) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P14_48801, NM(235), SITE(66408))))))}; invoke(t100712, NM(246), SITE(66409), t100713, uint32_t(3)); }); });
}
// soil 13690
double f7317(Value a3_49480, Value K_49460, Value i_49461, Value P14_49463) { 
return ({ Value t102555 = ({ const Value t102550 = get(K_49460, NM(78), SITE(67560)); ({ const Value t102551[] = {({ Value t102552 = get(i_49461, NM(77), SITE(67561)); add(t102552, Value((num(a3_49480) * num(get(P14_49463, NM(114), SITE(67562)))))); }), get(i_49461, NM(108), SITE(67563))}; invoke(t102550, NM(53), SITE(67564), t102551, uint32_t(2)); }); }); (num(t102555) - num(({ const Value t102553 = get(K_49460, NM(78), SITE(67565)); ({ const Value t102554[] = {get(i_49461, NM(77), SITE(67566)), get(i_49461, NM(108), SITE(67567))}; invoke(t102553, NM(53), SITE(67568), t102554, uint32_t(2)); }); }))); });
}
// fences 13965
Value w7346(const Call& c) { (void)c;     Value K_49649 = c[0]; Value i_49650 = c[1]; Value T4_49651 = c[2]; 
const Value t102940 = K_49649; needObject(t102940); Value c2_49652 = get(t102940, NM(128), SITE(67832)); const Value t102941 = T4_49651; needObject(t102941); Value m3_49653 = get(t102941, NM(235), SITE(67833)); Value X_49654 = get(t102941, NM(83), SITE(67834)); Value y_49655 = get(t102941, NM(8), SITE(67835)); double W8_49656 = 210.0;
(void)({ const Value t102942 = c2_49652; invoke(t102942, NM(159), SITE(67836), nullptr, uint32_t(0)); });
{ double e_49659 = 0.0;
for (; (e_49659 <= 30.0); (e_49659 = (e_49659 + 1.0))) {
{
double u_49660 = ((e_49659 / 15.0) - 1.0);
(void)({ const Value t102944 = c2_49652; ({ const Value t102945[] = {add(X_49654, Value(((u_49660 * W8_49656) * num(m3_49653)))), Value((num(y_49655) - ((f7347(u_49660, i_49650) - 2.0) * num(m3_49653))))}; invoke(t102944, NM(165), SITE(67837), t102945, uint32_t(2)); }); });
}
} }
(void)({ const Value t102946 = c2_49652; ({ const Value t102947[] = {add(X_49654, Value((W8_49656 * num(m3_49653)))), add(y_49655, Value((12.0 * num(m3_49653))))}; invoke(t102946, NM(165), SITE(67838), t102947, uint32_t(2)); }); });
(void)({ const Value t102948 = c2_49652; ({ const Value t102949[] = {Value((num(X_49654) - (W8_49656 * num(m3_49653)))), add(y_49655, Value((12.0 * num(m3_49653))))}; invoke(t102948, NM(165), SITE(67839), t102949, uint32_t(2)); }); });
(void)({ const Value t102950 = c2_49652; invoke(t102950, NM(164), SITE(67840), nullptr, uint32_t(0)); });
(void)({ const Value t102955 = ({ const Value t102951 = K_49649; ({ const Value t102952[] = {({ const Value t102953 = K_49649; ({ const Value t102954[] = {get(K_49649, NM(364), SITE(67841)), get(get(K_49649, NM(171), SITE(67842)), NM(274), SITE(67843)), get(T4_49651, NM(365), SITE(67844))}; invoke(t102953, NM(234), SITE(67845), t102954, uint32_t(3)); }); })}; invoke(t102951, NM(233), SITE(67846), t102952, uint32_t(1)); }); }); set(c2_49652, NM(25), t102955, SITE(67847)); t102955; });
(void)({ const Value t102956 = c2_49652; invoke(t102956, NM(161), SITE(67848), nullptr, uint32_t(0)); });
(void)({ const Value t102957 = get(T4_49651, NM(48), SITE(67849)); set(c2_49652, NM(158), t102957, SITE(67850)); t102957; });
(void)({ const double t102958 = 0.7; set(c2_49652, NM(162), Value(t102958), SITE(67851)); t102958; });
(void)({ const Value t102959 = c2_49652; invoke(t102959, NM(163), SITE(67852), nullptr, uint32_t(0)); });
(void)({ const Value t102960 = get(T4_49651, NM(48), SITE(67853)); set(c2_49652, NM(158), t102960, SITE(67854)); t102960; });
(void)({ const double t102961 = Jmax(0.7, (0.3 * num(m3_49653))); set(c2_49652, NM(162), Value(t102961), SITE(67855)); t102961; });
(void)({ const Value t102962 = c2_49652; invoke(t102962, NM(159), SITE(67856), nullptr, uint32_t(0)); });
{ double j_49661 = 0.0;
for (; (j_49661 < 7.0); (j_49661 = (j_49661 + 1.0))) {
{
double a2_49662 = ((num(({ const Value t102964 = T4_49651; ({ const Value t102965[] = {Value(1.0), Value(j_49661)}; invoke(t102964, NM(126), SITE(67857), t102965, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_49663 = add(X_49654, Value((a2_49662 * num(m3_49653)))); double Y02_49664 = (num(y_49655) - (({ double t102966 = (f7347(((a2_49662 + 12.0) / W8_49656), i_49650) - 8.0); Jmin(t102966, (10.0 + (j_49661 * 5.0))); }) * num(m3_49653)));
{ double e_49665 = 0.0;
for (; (e_49665 < 7.0); (e_49665 = (e_49665 + 1.0))) {
{
(void)({ const Value t102968 = c2_49652; ({ const Value t102969[] = {add(x_49663, Value(((e_49665 * 4.0) * num(m3_49653)))), Value(Y02_49664)}; invoke(t102968, NM(166), SITE(67858), t102969, uint32_t(2)); }); });
(void)({ const Value t102970 = c2_49652; ({ const Value t102971[] = {add(x_49663, Value((((e_49665 * 4.0) - 0.8) * num(m3_49653)))), Value((Y02_49664 - (3.6 * num(m3_49653))))}; invoke(t102970, NM(165), SITE(67859), t102971, uint32_t(2)); }); });
}
} }
for (Walk t102972(listed({Value(1.2), Value(2.4), Value(3.4)})); t102972.next();) { Value b_49666 = t102972.now();
{
(void)({ const Value t102973 = c2_49652; ({ const Value t102974[] = {Value((num(x_49663) - (0.8 * num(m3_49653)))), Value((Y02_49664 - (num(b_49666) * num(m3_49653))))}; invoke(t102973, NM(166), SITE(67860), t102974, uint32_t(2)); }); });
(void)({ const Value t102975 = c2_49652; ({ const Value t102976[] = {add(x_49663, Value((24.0 * num(m3_49653)))), Value((Y02_49664 - (num(b_49666) * num(m3_49653))))}; invoke(t102975, NM(165), SITE(67861), t102976, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t102983 = ({ const Value t102977 = K_49649; ({ const Value t102978[] = {({ const Value t102979 = K_49649; ({ const Value t102980[] = {({ const Value t102981 = get(K_49649, NM(171), SITE(67862)); ({ const Value t102982[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t102981, NM(267), SITE(67863), t102982, uint32_t(1)); }); }), get(get(K_49649, NM(171), SITE(67864)), NM(274), SITE(67865)), get(T4_49651, NM(365), SITE(67866))}; invoke(t102979, NM(234), SITE(67867), t102980, uint32_t(3)); }); })}; invoke(t102977, NM(233), SITE(67868), t102978, uint32_t(1)); }); }); set(c2_49652, NM(158), t102983, SITE(67869)); t102983; });
(void)({ const Value t102984 = c2_49652; invoke(t102984, NM(163), SITE(67870), nullptr, uint32_t(0)); });
return undefined;
}
// stags 14144
Value w7356(const Call& c) { (void)c;     Value K_49692 = c[0]; Value q2_49693 = c[1]; 
(void)({ const Value t103030 = K_49692; ({ const Value t103031[] = {q2_49693, TX(1821), made(SHAPE(1253), {Value(5.0), Value(13.0)})}; invoke(t103030, NM(1447), SITE(67898), t103031, uint32_t(3)); }); });
return undefined;
}
// haydry 14280
Value w7363(const Call& c) { (void)c;     Value K_49746 = c[0]; Value q2_49747 = c[1]; Value T4_49748 = c[2]; 
const Value t103219 = K_49746; needObject(t103219); Value c2_49749 = get(t103219, NM(128), SITE(68057)); const Value t103220 = T4_49748; needObject(t103220); Value m3_49750 = get(t103220, NM(235), SITE(68058)); Value fill_49751 = get(t103220, NM(161), SITE(68059)); Value ink_49752 = get(t103220, NM(239), SITE(68060));
{ double j_49753 = 0.0;
for (; (j_49753 < 8.0); (j_49753 = (j_49753 + 1.0))) {
{
const Value t103228 = listOf(({ const Value t103222 = T4_49748; ({ const Value t103223[] = {({ Value t103227 = ({ Value t103224 = get(q2_49747, NM(77), SITE(68061)); add(t103224, Value(((j_49753 - 4.0) * 3.1))); }); add(t103227, Value((num(({ const Value t103225 = T4_49748; ({ const Value t103226[] = {Value(j_49753)}; invoke(t103225, NM(126), SITE(68062), t103226, uint32_t(1)); }); })) * 1.2))); })}; invoke(t103222, NM(53), SITE(68063), t103223, uint32_t(1)); }); })); Value x_49754 = element(t103228, 0.0); Value y_49755 = element(t103228, 1.0); double h4_49756 = ((1.5 + (0.3 * num(({ const Value t103229 = T4_49748; ({ const Value t103230[] = {Value((j_49753 + 9.0))}; invoke(t103229, NM(126), SITE(68064), t103230, uint32_t(1)); }); })))) * num(m3_49750));
(void)({ const Value t103231 = T4_49748; ({ const Value t103232[] = {x_49754, y_49755, Value(0.6)}; invoke(t103231, NM(315), SITE(68065), t103232, uint32_t(3)); }); });
(void)({ const Value t103234 = ({ const Value t103233[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_49751, undefined, t103233, uint32_t(1)); }); set(c2_49749, NM(25), t103234, SITE(68066)); t103234; });
(void)({ const Value t103235 = ink_49752; set(c2_49749, NM(158), t103235, SITE(68067)); t103235; });
(void)({ const double t103236 = 0.7; set(c2_49749, NM(162), Value(t103236), SITE(68068)); t103236; });
(void)({ const Value t103237 = c2_49749; invoke(t103237, NM(159), SITE(68069), nullptr, uint32_t(0)); });
(void)({ const Value t103238 = c2_49749; ({ const Value t103239[] = {Value((num(x_49754) - (0.6 * num(m3_49750)))), y_49755}; invoke(t103238, NM(166), SITE(68070), t103239, uint32_t(2)); }); });
(void)({ const Value t103240 = c2_49749; ({ const Value t103241[] = {Value((num(x_49754) - (0.75 * num(m3_49750)))), Value((num(y_49755) - (h4_49756 * 0.6))), Value((num(x_49754) - (0.1 * num(m3_49750)))), Value((num(y_49755) - h4_49756))}; invoke(t103240, NM(212), SITE(68071), t103241, uint32_t(4)); }); });
(void)({ const Value t103242 = c2_49749; ({ const Value t103243[] = {add(x_49754, Value((0.1 * num(m3_49750)))), Value((num(y_49755) - h4_49756))}; invoke(t103242, NM(165), SITE(68072), t103243, uint32_t(2)); }); });
(void)({ const Value t103244 = c2_49749; ({ const Value t103245[] = {add(x_49754, Value((0.75 * num(m3_49750)))), Value((num(y_49755) - (h4_49756 * 0.6))), add(x_49754, Value((0.6 * num(m3_49750)))), y_49755}; invoke(t103244, NM(212), SITE(68073), t103245, uint32_t(4)); }); });
(void)({ const Value t103246 = c2_49749; invoke(t103246, NM(164), SITE(68074), nullptr, uint32_t(0)); });
(void)({ const Value t103247 = c2_49749; invoke(t103247, NM(161), SITE(68075), nullptr, uint32_t(0)); });
(void)({ const Value t103248 = c2_49749; invoke(t103248, NM(31), SITE(68076), nullptr, uint32_t(0)); });
(void)({ const Value t103249 = c2_49749; const Value t103251 = get(t103249, NM(45), SITE(68077)); const double t103252 = (num(t103251) * 0.6); set(t103249, NM(45), Value(t103252), SITE(68078)); t103252; });
(void)({ const Value t103253 = c2_49749; invoke(t103253, NM(163), SITE(68079), nullptr, uint32_t(0)); });
(void)({ const Value t103254 = c2_49749; invoke(t103254, NM(38), SITE(68080), nullptr, uint32_t(0)); });
(void)({ const Value t103255 = c2_49749; invoke(t103255, NM(159), SITE(68081), nullptr, uint32_t(0)); });
(void)({ const Value t103256 = c2_49749; ({ const Value t103257[] = {x_49754, Value((num(y_49755) - h4_49756))}; invoke(t103256, NM(166), SITE(68082), t103257, uint32_t(2)); }); });
(void)({ const Value t103258 = c2_49749; ({ const Value t103259[] = {x_49754, Value(({ double t103260 = (num(y_49755) - h4_49756); (t103260 - (0.35 * num(m3_49750))); }))}; invoke(t103258, NM(165), SITE(68083), t103259, uint32_t(2)); }); });
(void)({ const Value t103261 = c2_49749; invoke(t103261, NM(163), SITE(68084), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_49746, NM(171), SITE(68085)), NM(352), SITE(68086)), Value((-2.5)), 1)) {
(void)({ const Value t103262 = K_49746; ({ const Value t103263[] = {add(get(q2_49747, NM(77), SITE(68087)), Value(14.0)), get(q2_49747, NM(108), SITE(68088)), ({ Obj* t103264 = object(6); copyInto(t103264, ({ const Value t103265 = K_49746; ({ const Value t103266[] = {get(q2_49747, NM(110), SITE(68089))}; invoke(t103265, NM(353), SITE(68090), t103266, uint32_t(1)); }); })); t103264->put(NM(113), TX(625)); t103264->put(NM(57), TX(626)); t103264->put(NM(143), Value(2.0)); t103264->put(NM(144), TX(6537)); t103264->put(NM(114), Value((-1.0))); Value{t103264}; })}; invoke(t103262, NM(125), SITE(68091), t103263, uint32_t(3)); }); });
}
return undefined;
}
// function 15887
Value w7447(const Call& c) { (void)c;   const double W8_50499 = num(c.fn->held_()[0]);  Value __50503 = c[0]; Value q2_50504 = c[1]; 
return listed({listed({Value(((-W8_50499) + ((num(q2_50504) * W8_50499) / 16.0))), Value(0.7)}), listed({Value((((-W8_50499) + 0.8) + ((num(q2_50504) * W8_50499) / 16.0))), Value(2.7)})});
}
// function 16308
Value w7473(const Call& c) { Globals& G = *now_; (void)c;     Value K_50726 = c[0]; Value i_50727 = c[1]; Value T4_50728 = c[2]; 
Value g_50729 = ({ const Value t106452 = K_50726; ({ const Value t106453[] = {Value(0.5), get(T4_50728, NM(235), SITE(70212))}; invoke(t106452, NM(30), SITE(70213), t106453, uint32_t(2)); }); }); double m3_50730 = (num(get(T4_50728, NM(235), SITE(70214))) * num(g_50729)); double n3_50731 = (9.0 + double(i32((num(({ const Value t106454 = T4_50728; ({ const Value t106455[] = {Value(1.0)}; invoke(t106454, NM(126), SITE(70215), t106455, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_50732 = ({ const Value t106456[] = {K_50726, i_50727}; call(G.regionAt_583, undefined, t106456, uint32_t(2)); }); Value l_50733 = Value(array());
{ double e_50737 = 0.0;
for (; (e_50737 < n3_50731); (e_50737 = (e_50737 + 1.0))) {
{
double back5_50738 = double(i32(e_50737) & i32(1.0)); double a2_50739 = ({ double t106460 = ((e_50737 - (n3_50731 / 2.0)) * 10.5); (t106460 + (4.0 * (num(({ const Value t106458 = T4_50728; ({ const Value t106459[] = {Value(2.0), Value(e_50737)}; invoke(t106458, NM(126), SITE(70216), t106459, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back5_50738) && (a2_50739 > (-14.0))) && (a2_50739 < 24.0))) {
continue;
}
(void)({ const Value t106461 = l_50733; ({ const Value t106462[] = {listed({Value(a2_50739), Value((truthy(back5_50738) ? 3.4 : 0.0)), Value(e_50737)})}; invoke(t106461, NM(2), SITE(70217), t106462, uint32_t(1)); }); });
}
} }
(void)({ const Value t106463 = l_50733; ({ const Value t106464[] = {Value(function(w7474, "", 2, {}, 2))}; invoke(t106463, NM(67), SITE(70218), t106464, uint32_t(1)); }); });
Value P14_50734 = f126(K_50726, T4_50728, made(SHAPE(807), {g_50729})); Value P1_50735 = f126(K_50726, T4_50728, made(SHAPE(1267), {g_50729, Value(1.6)})); Value house7_50736 = Value(function(w7475, "house7", 1, {K_50726, T4_50728, Value(m3_50730), i_50727}, 2));
(void)({ const Value t106465 = P14_50734; ({ const Value t106466[] = {listed({listed({Value((((-n3_50731) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_50731) * 5.6)), Value(3.6)}), listed({Value((n3_50731 * 5.6)), Value(3.6)}), listed({Value(((n3_50731 * 5.6) + 16.0)), Value((-2.0))})}), get(T4_50728, NM(1288), SITE(70219)), Value(false)}; invoke(t106465, NM(245), SITE(70220), t106466, uint32_t(3)); }); });
(void)({ const Value t106467 = P14_50734; ({ const Value t106468[] = {Value((((-n3_50731) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50727, NM(106), SITE(70221))), 5.0))}; invoke(t106467, NM(261), SITE(70222), t106468, uint32_t(5)); }); });
for (Walk t106469(l_50733); t106469.next();) { Value q2_50745 = t106469.now();
if (truthy(element(q2_50745, 1.0))) {
(void)({ const Value t106470[] = {q2_50745}; call(house7_50736, undefined, t106470, uint32_t(1)); });
}
}
{ double e_50746 = 0.0;
for (; (e_50746 < 3.0); (e_50746 = (e_50746 + 1.0))) {
(void)({ const Value t106472 = P14_50734; ({ const Value t106473[] = {Value(({ double t106476 = (((-n3_50731) * 4.0) + ((e_50746 * n3_50731) * 3.7)); (t106476 + (6.0 * num(({ const Value t106474 = T4_50728; ({ const Value t106475[] = {Value(7.0), Value(e_50746)}; invoke(t106474, NM(126), SITE(70223), t106475, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t106477 = T4_50728; ({ const Value t106478[] = {Value(8.0), Value(e_50746)}; invoke(t106477, NM(126), SITE(70224), t106478, uint32_t(2)); }); }))))), TX(82), Value(({ double t106479 = e_50746; (t106479 + Jmod(num(get(i_50727, NM(106), SITE(70225))), 4.0)); }))}; invoke(t106472, NM(261), SITE(70226), t106473, uint32_t(5)); }); });
} }
(void)({ const Value t106480 = P1_50735; ({ const Value t106481[] = {Value((-6.0)), Value(function(w7476, "", 0, {P1_50735, i_50727, type_50732}, 2))}; invoke(t106480, NM(242), SITE(70227), t106481, uint32_t(2)); }); });
for (Walk t106482(l_50733); t106482.next();) { Value q2_50747 = t106482.now();
if (!truthy(element(q2_50747, 1.0))) {
(void)({ const Value t106483[] = {q2_50747}; call(house7_50736, undefined, t106483, uint32_t(1)); });
}
}
(void)({ const Value t106484 = P14_50734; ({ const Value t106485[] = {Value(((n3_50731 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(82), Value(3.0)}; invoke(t106484, NM(261), SITE(70228), t106485, uint32_t(5)); }); });
return undefined;
}
// function 16794
Value w7524(const Call& c) { Globals& G = *now_; (void)c;   const Value name_51085 = c.fn->held_()[0];  Value K_51086 = c[0]; Value l_51087 = c[1]; Value T4_51088 = c[2]; 
Value p_51089 = element(l_51087, 0.0);
if (less(({ const Value t107342 = get(K_51086, NM(78), SITE(70696)); ({ const Value t107343[] = {get(p_51089, NM(83), SITE(70697)), get(T4_51088, NM(108), SITE(70698))}; invoke(t107342, NM(371), SITE(70699), t107343, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G16_51090 = ({ Value t107344 = G.ROWG_600; element(t107344, add(name_51085, get(T4_51088, NM(108), SITE(70700)))); }); Value church3_51091 = ({ const Value t107347 = ({ const Value t107345 = G16_51090; !truthy(t107345) ? t107345 : Value(!truthy(get(K_51086, NM(1594), SITE(70701)))); }); !truthy(t107347) ? t107347 : ({ const Value t107346[] = {K_51086, get(T4_51088, NM(108), SITE(70702)), get(T4_51088, NM(236), SITE(70703)), G16_51090}; call(G.kindAt_505, undefined, t107346, uint32_t(4)); }); });
if (truthy(church3_51091)) {
{
Value w_51094 = get(element(G.CHURCH_498, church3_51091), NM(4), SITE(70704)); Value P15_51095 = f126(K_51086, made(SHAPE(33), {Value(({ Value t107349 = get(p_51089, NM(7), SITE(70705)); (num(t107349) - ({ double t107348 = (num(w_51094) / 2.0); (t107348 * num(get(T4_51088, NM(235), SITE(70706)))); })); })), get(p_51089, NM(8), SITE(70707)), get(T4_51088, NM(235), SITE(70708)), ({ const Value t107350[] = {K_51086, get(T4_51088, NM(108), SITE(70709))}; call(G.near22_602, undefined, t107350, uint32_t(2)); }), get(T4_51088, NM(239), SITE(70710)), get(T4_51088, NM(126), SITE(70711))}), undefined);
(void)({ const Value t107351 = element(G.CHURCH_498, church3_51091); ({ const Value t107352[] = {P15_51095, get(T4_51088, NM(126), SITE(70712)), Value(double(i32(num(get(T4_51088, NM(236), SITE(70713)))) & i32(4095.0)))}; invoke(t107351, NM(307), SITE(70714), t107352, uint32_t(3)); }); });
return undefined;
}
}
Value k_51092 = ({ Value t107358 = element(G.SET_599, name_51085); element(t107358, ({ Value t107357 = ({ double t107356 = ({ double t107355 = ({ double t107354 = (num(get(T4_51088, NM(236), SITE(70715))) * 5.0); (t107354 + double(i32((num(({ const Value t107353[] = {get(get(K_51086, NM(119), SITE(70716)), NM(106), SITE(70717)), add(Value(1790.0), get(T4_51088, NM(108), SITE(70718))), Value(double(i32((num(get(T4_51088, NM(236), SITE(70719))) / 11.0)) | i32(0.0)))}; call(G.hash_226, undefined, t107353, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t107355, num(lengthOf(element(G.SET_599, name_51085), SITE(70720)))); }); add(Value(t107356), lengthOf(element(G.SET_599, name_51085), SITE(70721))); }); Jmod(num(t107357), num(lengthOf(element(G.SET_599, name_51085), SITE(70722)))); })); }); Value P14_51093 = ({ Value t107362 = made(SHAPE(33), {get(p_51089, NM(7), SITE(70723)), get(p_51089, NM(8), SITE(70724)), get(T4_51088, NM(235), SITE(70725)), ({ const Value t107359[] = {K_51086, get(T4_51088, NM(108), SITE(70726))}; call(G.near22_602, undefined, t107359, uint32_t(2)); }), get(T4_51088, NM(239), SITE(70727)), get(T4_51088, NM(126), SITE(70728))}); f126(K_51086, t107362, made(SHAPE(183), {Value((less(({ const Value t107360 = T4_51088; ({ const Value t107361[] = {Value(9.0)}; invoke(t107360, NM(126), SITE(70729), t107361, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t107363 = get(T4_51088, NM(235), SITE(70730)); set(P14_51093, NM(235), t107363, SITE(70731)); t107363; });
(void)({ const Value t107364 = G.KIND5_598; const Value t107365 = element(t107364, k_51092); ({ const Value t107366[] = {P14_51093, get(T4_51088, NM(126), SITE(70732)), Value(double(i32(num(get(T4_51088, NM(236), SITE(70733)))) & i32(4095.0)))}; call(t107365, t107364, t107366, uint32_t(3)); }); });
return undefined;
}
// limb 20006
Value w7707(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51899 = c[0]; Value b_51900 = c[1]; Value p_51901 = c[2]; Value q2_51902 = c[3]; Value s2_51903 = c[4]; 
double dx_51904 = ({ Value t109201 = element(b_51900, 0.0); (num(t109201) - num(element(a2_51899, 0.0))); }); double dy_51905 = ({ Value t109202 = element(b_51900, 1.0); (num(t109202) - num(element(a2_51899, 1.0))); }); Value d_51906 = ({ const Value t109203[] = {({ const Value t109205 = ({ const Value t109204[] = {Value(dx_51904), Value(dy_51905)}; call(G.hypot_688, undefined, t109204, uint32_t(2)); }); truthy(t109205) ? t109205 : Value(0.000001); }), Value((num(add(p_51901, q2_51902)) * 0.999))}; call(G.min_686, undefined, t109203, uint32_t(2)); }); Value D9_51907 = ({ const Value t109207 = ({ const Value t109206[] = {Value(dx_51904), Value(dy_51905)}; call(G.hypot_688, undefined, t109206, uint32_t(2)); }); truthy(t109207) ? t109207 : Value(0.000001); }); double u_51908 = ({ double t109210 = ({ double t109209 = ({ double t109208 = (num(p_51901) * num(p_51901)); (t109208 - (num(q2_51902) * num(q2_51902))); }); (t109209 + (num(d_51906) * num(d_51906))); }); (t109210 / (2.0 * num(d_51906))); }); Value v_51909 = ({ const Value t109211[] = {({ const Value t109212[] = {Value(0.0), Value(((num(p_51901) * num(p_51901)) - (u_51908 * u_51908)))}; call(G.max_687, undefined, t109212, uint32_t(2)); })}; call(G.sqrt_689, undefined, t109211, uint32_t(1)); });
return listed({a2_51899, listed({Value(({ Value t109214 = ({ Value t109213 = element(a2_51899, 0.0); add(t109213, Value(((dx_51904 / num(D9_51907)) * u_51908))); }); (num(t109214) - (((dy_51905 / num(D9_51907)) * num(v_51909)) * num(s2_51903))); })), ({ Value t109216 = ({ Value t109215 = element(a2_51899, 1.0); add(t109215, Value(((dy_51905 / num(D9_51907)) * u_51908))); }); add(t109216, Value((((dx_51904 / num(D9_51907)) * num(v_51909)) * num(s2_51903)))); })}), listed({({ Value t109217 = element(a2_51899, 0.0); add(t109217, Value(((dx_51904 / num(D9_51907)) * num(d_51906)))); }), ({ Value t109218 = element(a2_51899, 1.0); add(t109218, Value(((dy_51905 / num(D9_51907)) * num(d_51906)))); })})});
}
// classOf 20809
Value w7740(const Call& c) { Globals& G = *now_; (void)c;     Value o_51994 = c[0]; 
return ({ const Value t109395 = ({ Value t109394 = G.CLASS_744; element(t109394, get(o_51994, NM(135), SITE(71984))); }); truthy(t109395) ? t109395 : (less(get(o_51994, NM(58), SITE(71986)), Value(9.0), 1) ? TX(1285) : (less(get(o_51994, NM(58), SITE(71985)), Value(2.6), 0) ? TX(1226) : TX(2525))); });
}
// reach7 21597
double f7818(Value o_52317, Value T4_52310) { 
return std::fabs(({ Value t110365 = get(o_52317, NM(77), SITE(73000)); (num(t110365) - num(get(T4_52310, NM(77), SITE(73001)))); }));
}
// constructor 22340
Value w7882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52657 = c[0]; 
(void)({ const Value t111216 = T4_52657; set(self, NM(830), t111216, SITE(73954)); t111216; });
(void)({ const double t111217 = 1.0; set(self, NM(642), Value(t111217), SITE(73955)); t111217; });
(void)({ const double t111218 = 0.95; set(self, NM(1735), Value(t111218), SITE(73956)); t111218; });
(void)({ const double t111219 = 0.0; set(self, NM(760), Value(t111219), SITE(73957)); t111219; });
return self;
}
// slip 22378
Value w7890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52684 = c[0]; Value z_52685 = c[1]; 
return Value((less(get(o_52684, NM(114), SITE(73979)), Value(0.0), 1) ? ({ double t111257 = (num(z_52685) - G.OURS_230); (t111257 / G.LANE_229); }) : ({ double t111260 = (num(get(get(o_52684, NM(554), SITE(73976)), NM(235), SITE(73977))) - 1.0); (t111260 - ({ double t111259 = (num(z_52685) - num(({ const Value t111258[] = {get(o_52684, NM(554), SITE(73978))}; call(G.base_236, undefined, t111258, uint32_t(1)); }))); (t111259 / G.LANE_229); })); })));
}
// edge 22490
Value w7902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52770 = c[0]; Value side7_52771 = c[1]; 
Value T4_52772 = get(self, NM(830), SITE(74111)); Value h4_52773 = ({ const Value t111402[] = {o_52770}; call(G.halfOf_800, undefined, t111402, uint32_t(1)); });
double free4_52774 = 9.0;
{ double k_52776 = 0.0;
for (; (k_52776 < 5.0); (k_52776 = (k_52776 + 1.0))) {
(void)(free4_52774 = ({ double t111409 = free4_52774; Jmin(t111409, num((truthy(get(T4_52772, NM(289), SITE(74117))) ? ({ const Value t111404 = get(T4_52772, NM(289), SITE(74112)); ({ const Value t111405[] = {({ Value t111408 = get(o_52770, NM(77), SITE(74113)); add(t111408, Value((({ double t111407 = ({ double t111406 = k_52776; (t111406 * num(get(o_52770, NM(167), SITE(74114)))); }); (t111407 * num(get(o_52770, NM(114), SITE(74115)))); }) * 0.7))); }), side7_52771}; invoke(t111404, NM(1291), SITE(74116), t111405, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_52775 = ({ const Value t111410 = get(T4_52772, NM(4), SITE(74118)); ({ const Value t111411[] = {get(o_52770, NM(77), SITE(74119))}; invoke(t111410, NM(116), SITE(74120), t111411, uint32_t(1)); }); });
return (less(side7_52771, Value(0.0), 1) ? add(Value(({ Value t111413 = ({ const Value t111412[] = {q2_52775}; call(G.nearOf_239, undefined, t111412, uint32_t(1)); }); (num(t111413) - free4_52774); })), h4_52773) : Value((num(({ Value t111415 = ({ const Value t111414[] = {q2_52775}; call(G.farOf_240, undefined, t111414, uint32_t(1)); }); add(t111415, Value(free4_52774)); })) - num(h4_52773))));
}
// work 24872
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value t_53754 = c[0]; 
return made(SHAPE(1364), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t114589[] = {Value((num(t_53754) * 4.0))}; call(G.sin2_846, undefined, t114589, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t114590[] = {Value(((num(t_53754) * 4.0) + 0.5))}; call(G.sin2_846, undefined, t114590, uint32_t(1)); })))))}), Value(0.3)});
}
// kneel 24904
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value t_53773 = c[0]; 
return made(SHAPE(1374), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t114620[] = {Value((num(t_53773) * 6.0))}; call(G.sin2_846, undefined, t114620, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t114621[] = {Value((num(t_53773) * 6.0))}; call(G.cos2_847, undefined, t114621, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// fall 25046
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value t_53871 = c[0]; 
Value u_53872 = ({ const Value t114792[] = {t_53871, Value(0.0), Value(0.45)}; call(G.ease2_856, undefined, t114792, uint32_t(3)); });
return made(SHAPE(1403), {Value(((-1.35) * num(u_53872))), ({ const Value t114793[] = {Value(0.9), Value(0.16), Value((num(u_53872) * num(u_53872)))}; call(G.mix4_855, undefined, t114793, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t114794[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_53872}; call(G.mid2_858, undefined, t114794, uint32_t(3)); }), ({ const Value t114795[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_53872}; call(G.mid2_858, undefined, t114795, uint32_t(3)); })}), Value(1.0)});
}
// rails 29213
Value w8256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54291 = c[0]; Value b_54292 = c[1]; Value side7_54293 = c[2]; 
Value out10_54294 = Value(array());
{ double i_54295 = std::floor((num(a2_54291) / G.STEP3_975));
for (; less(Value(({ double t115474 = i_54295; (t115474 * G.STEP3_975); })), b_54292, 0); (i_54295 = (i_54295 + 1.0))) {
if (truthy(({ const Value t115475 = self; ({ const Value t115476[] = {Value(i_54295), side7_54293}; invoke(t115475, NM(101), SITE(78069), t115476, uint32_t(2)); }); }))) {
{
Value l_54296 = ({ const Value t115477 = out10_54294; ({ const Value t115478[] = {Value((-1.0))}; invoke(t115477, NM(53), SITE(78070), t115478, uint32_t(1)); }); });
if (truthy(({ const Value t115481 = l_54296; !truthy(t115481) ? t115481 : Value(({ Value t115480 = element(l_54296, 1.0); equal(t115480, Value(({ double t115479 = i_54295; (t115479 * G.STEP3_975); }))); })); }))) {
(void)({ const Value t115482 = l_54296; const Value t115483 = Value(1.0); const Value t115484 = element(t115482, t115483); const Value t115485 = add(t115484, Value(G.STEP3_975)); put(t115482, t115483, t115485); t115485; });
} else {
(void)({ const Value t115486 = out10_54294; ({ const Value t115487[] = {listed({Value(({ double t115488 = i_54295; (t115488 * G.STEP3_975); })), Value(({ double t115489 = (i_54295 + 1.0); (t115489 * G.STEP3_975); }))})}; invoke(t115486, NM(2), SITE(78071), t115487, uint32_t(1)); }); });
}
}
}
} }
return out10_54294;
}
// bays 29300
Value w8272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54361 = c[0]; Value b_54362 = c[1]; Value side7_54363 = c[2]; 
Value out10_54364 = Value(array());
for (Walk t115660(listed({listed({Value(G.SPOT_979), Value(false)}), listed({Value(G.TOWN_973), Value(true)})})); t115660.next();) { const Value t115661 = listOf(t115660.now()); Value G16_54365 = element(t115661, 0.0); Value town2_54366 = element(t115661, 1.0);
{ double n3_54367 = std::floor(((num(a2_54361) - 40.0) / num(G16_54365)));
for (; ({ double t115663 = (n3_54367 * num(G16_54365)); less(Value(t115663), add(b_54362, Value(40.0)), 0); }); (n3_54367 = (n3_54367 + 1.0))) {
{
Value q2_54368 = ({ const Value t115664 = self; ({ const Value t115665[] = {Value(n3_54367), side7_54363, town2_54366}; invoke(t115664, NM(826), SITE(78204), t115665, uint32_t(3)); }); });
if (truthy(({ const Value t115667 = ({ const Value t115666 = q2_54368; !truthy(t115666) ? t115666 : Value(less(get(q2_54368, NM(96), SITE(78205)), a2_54361, 1)); }); !truthy(t115667) ? t115667 : Value(less(get(q2_54368, NM(95), SITE(78206)), b_54362, 0)); }))) {
(void)({ const Value t115668 = out10_54364; ({ const Value t115669[] = {q2_54368}; invoke(t115668, NM(2), SITE(78207), t115669, uint32_t(1)); }); });
}
}
} }
}
return out10_54364;
}
// P14 30278
Value f8348(Value q2_54582, Value mixc16_54579, Value L3_54580) { Globals& G = *now_; 
Value o_54583 = ({ const Value t116347[] = {({ const Value t116348 = L3_54580; ({ const Value t116349[] = {q2_54582}; invoke(t116348, NM(267), SITE(78778), t116349, uint32_t(1)); }); }), get(L3_54580, NM(78), SITE(78779)), Value(0.12)}; call(mixc16_54579, undefined, t116347, uint32_t(3)); });
return (less(get(L3_54580, NM(203), SITE(78781)), Value(0.01), 1) ? ({ const Value t116350[] = {o_54583, ({ const Value t116351[] = {q2_54582}; call(G.lampOn_1059, undefined, t116351, uint32_t(1)); }), Value((0.42 * num(get(L3_54580, NM(203), SITE(78780)))))}; call(mixc16_54579, undefined, t116350, uint32_t(3)); }) : o_54583);
}
Value w8348(const Call& c) { (void)c; const Value mixc16_54579 = c.fn->held_()[0]; const Value L3_54580 = c.fn->held_()[1]; return Value(f8348(c[0], mixc16_54579, L3_54580)); }
// function 30880
Value w8415(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54846 = c.fn->held_()[0];  Value q2_54847 = c[0]; 
Value o_54848 = ({ const Value t117352 = K_54846; ({ const Value t117353[] = {({ const Value t117354 = get(K_54846, NM(171), SITE(79726)); ({ const Value t117355[] = {q2_54847}; invoke(t117354, NM(267), SITE(79727), t117355, uint32_t(1)); }); }), get(get(K_54846, NM(171), SITE(79728)), NM(78), SITE(79729)), Value(0.12)}; invoke(t117352, NM(234), SITE(79730), t117353, uint32_t(3)); }); });
return (less(get(get(K_54846, NM(171), SITE(79734)), NM(203), SITE(79735)), Value(0.01), 1) ? ({ const Value t117356 = K_54846; ({ const Value t117357[] = {o_54848, ({ const Value t117358[] = {q2_54847}; call(G.lampOn_1059, undefined, t117358, uint32_t(1)); }), Value((0.3 * num(get(get(K_54846, NM(171), SITE(79731)), NM(203), SITE(79732)))))}; invoke(t117356, NM(234), SITE(79733), t117357, uint32_t(3)); }); }) : o_54848);
}
// reach3 31038
Value w8419(const Call& c) { Globals& G = *now_; (void)c;     Value S37_54858 = c[0]; Value name_54859 = c[1]; 
Value w_54860 = ({ const Value t117366 = G.WIDE4_1097; ({ const Value t117367[] = {element(S37_54858, name_54859)}; invoke(t117366, NM(176), SITE(79740), t117367, uint32_t(1)); }); });
if (({ Value t117368 = w_54860; equal(t117368, ({ 0.0; undefined; })); })) {
{
(void)(w_54860 = Value(0.6));
for (Walk t117369(listed({element(S37_54858, name_54859), element(S37_54858, add(name_54859, TX(104)))})); t117369.next();) { Value l_54861 = t117369.now();
for (Walk t117370(({ const Value t117371 = l_54861; truthy(t117371) ? t117371 : Value(array()); })); t117370.next();) { Value g_54862 = t117370.now();
for (Walk t117372((truthy(get(g_54862, NM(208), SITE(79742))) ? get(g_54862, NM(208), SITE(79741)) : listed({g_54862}))); t117372.next();) { Value q2_54863 = t117372.now();
for (Walk t117373(q2_54863); t117373.next();) { Value p_54864 = t117373.now();
(void)(w_54860 = Value(({ Value t117374 = w_54860; double t117375 = (std::fabs(num(element(p_54864, 0.0))) + 0.02); Jmax(Jmax(num(t117374), t117375), (less(lengthOf(p_54864, SITE(79743)), Value(2.0), 1) ? (std::fabs(num(element(p_54864, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t117376 = G.WIDE4_1097; ({ const Value t117377[] = {element(S37_54858, name_54859), w_54860}; invoke(t117376, NM(179), SITE(79744), t117377, uint32_t(2)); }); });
}
}
return w_54860;
}
// car 37464
static Sleeper g8632(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120822 = c[0]; if (t120822.undef()) t120822 = Value(object()); Value o_55535 = t120822; 
Value g_55536 = ({ const Value t120823 = get(get(self, NM(873), SITE(82293)), NM(1399), SITE(82294)); ({ const Value t120824[] = {({ Obj* t120825 = object(3); t120825->put(NM(499), Value(true)); t120825->put(NM(519), TX(1108)); copyInto(t120825, o_55535); Value{t120825}; })}; invoke(t120823, NM(2825), SITE(82295), t120824, uint32_t(1)); }); });
if (!truthy(g_55536)) {
co_return null;
}
(void)({ const Value t120826 = get(self, NM(1391), SITE(82296)); ({ const Value t120827[] = {g_55536}; invoke(t120826, NM(2), SITE(82297), t120827, uint32_t(1)); }); });
(void)({ const Value t120828 = self; set(g_55536, NM(1989), t120828, SITE(82298)); t120828; });
(void)(co_await Each{({ const Value t120829 = self; ({ const Value t120830[] = {Value(function(w8633, "", 0, {g_55536}, 2)), Value(75.0)}; invoke(t120829, NM(935), SITE(82299), t120830, uint32_t(2)); }); })});
if (less(get(g_55536, NM(122), SITE(82300)), Value(0.0), 0)) {
{
(void)({ const bool t120831 = false; set(g_55536, NM(499), Value(t120831), SITE(82301)); t120831; });
co_return null;
}
}
(void)(co_await Each{({ const Value t120832 = self; ({ const Value t120833[] = {Value(0.8)}; invoke(t120832, NM(856), SITE(82302), t120833, uint32_t(1)); }); })});
co_return ({ const Value t120834 = self; ({ const Value t120835[] = {g_55536}; invoke(t120834, NM(2845), SITE(82303), t120835, uint32_t(1)); }); });
}
Value w8632(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8632(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37469
Value w8633(const Call& c) { (void)c;   const Value g_55536 = c.fn->held_()[0];   
return Value(less(get(g_55536, NM(122), SITE(82304)), Value(0.0), 3));
}
// function 38033
Value w8731(const Call& c) { (void)c;     Value a2_55863 = c[0]; 
return ({ const Value t121813 = ({ const Value t121812 = get(a2_55863, NM(431), SITE(83228)); !truthy(t121812) ? t121812 : Value(!truthy(get(a2_55863, NM(952), SITE(83229)))); }); !truthy(t121813) ? t121813 : Value(!truthy(get(a2_55863, NM(928), SITE(83230)))); });
}
// function 41583
Value w8934(const Call& c) { (void)c;     Value q2_57006 = c[0]; 
return ({ const Value t124091 = q2_57006; ({ const Value t124092[] = {TX(1387)}; invoke(t124091, NM(20), SITE(84773), t124092, uint32_t(1)); }); });
}
// dress 44794
Value w9007(const Call& c) { Globals& G = *now_; (void)c;     Value i_57210 = c[0]; Value coat3_57211 = c[1]; 
Value A3_57212 = element(G.ART_1315, i_57210); Value c2_57213 = (equal(element(({ const Value t124584 = coat3_57211; truthy(t124584) ? t124584 : TX(2); }), 0.0), TX(1341)) ? coat3_57211 : TX(544)); double n3_57214 = ({ double t124585 = (num(i_57210) * 7.0); Jmod(t124585, num(lengthOf(G.SUITS_1331, SITE(85050)))); }); Value s2_57215 = ({ const Value t124590 = ({ const Value t124588 = ({ const Value t124586 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t124587[] = {Value(function(w9008, "", 1, {Value(n3_57214)}, 2))}; invoke(t124586, NM(16), SITE(85051), t124587, uint32_t(1)); }); }); ({ const Value t124589[] = {Value(function(w9009, "", 1, {c2_57213}, 2))}; invoke(t124588, NM(355), SITE(85052), t124589, uint32_t(1)); }); }); truthy(t124590) ? t124590 : element(G.SUITS_1331, 2.0); });
return ({ Obj* t124591 = object(2); copyInto(t124591, (truthy(({ Value t124593; t124593 = ({ const Value t124594 = A3_57212; if (t124594.none()) goto L124592; get(t124594, NM(1785), SITE(85053)); }); L124592: t124593; })) ? made(SHAPE(1501), {G.SUIT_1307, TX(6923), TX(1445)}) : made(SHAPE(1502), {element(s2_57215, 0.0), element(s2_57215, 1.0)}))); copyInto(t124591, (truthy(({ Value t124596; t124596 = ({ const Value t124597 = A3_57212; if (t124597.none()) goto L124595; get(t124597, NM(143), SITE(85055)); }); L124595: t124596; })) ? made(SHAPE(1503), {get(A3_57212, NM(143), SITE(85054))}) : Value(0.0))); Value{t124591}; });
}
// outside 46135
Value w9024(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1575;
}
// creeper 46168
Value w9052(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1511;
}
// function 46765
Value w9206(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_57774 = c.fn->held_()[0]; const Value k_57775 = c.fn->held_()[1]; Box* n3_57776 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t125565 = c[0]; if (t125565.undef()) t125565 = Value(0.0); Value a2_57777 = t125565; Value t125566 = c[1]; if (t125566.undef()) t125566 = Value(1.0); Value b_57778 = t125566; 
return add(a2_57777, Value(({ double t125568 = (num(b_57778) - num(a2_57777)); (t125568 * num(({ const Value t125567[] = {seed2_57774, k_57775, (n3_57776->v = Value((num(n3_57776->v) + 1.0)))}; call(G.hash_226, undefined, t125567, uint32_t(3)); }))); })));
}
// con 47198
Value w9233(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58106 = c[0]; Value seed2_58107 = c[1]; Value ph_58108 = c[2]; 
Value r_58109 = ({ const Value t126044[] = {seed2_58107, Value(22.0)}; call(G.dice3_1384, undefined, t126044, uint32_t(2)); }); Value a2_58110 = ({ const Value t126045[] = {Value((-0.13)), Value(0.13)}; call(r_58109, undefined, t126045, uint32_t(2)); }); Value w_58111 = ({ const Value t126046[] = {Value(0.05), Value(0.13)}; call(r_58109, undefined, t126046, uint32_t(2)); }); Value s2_58112 = ({ const Value t126047[] = {Value(0.0), Value(9.0)}; call(r_58109, undefined, t126047, uint32_t(2)); }); Value old3_58113 = ({ const Value t126048[] = {Value(0.3), Value(1.0)}; call(r_58109, undefined, t126048, uint32_t(2)); });
return Value(function(w9234, "", 2, {W8_58106, a2_58110, s2_58112, w_58111, ph_58108, old3_58113}, 2));
}
// mam 47260
Value w9245(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58203 = c[0]; Value ph_58204 = c[1]; Value r_58205 = c[2]; 
Value a2_58206 = ({ const Value t126142[] = {Value((-0.8)), Value(0.8)}; call(r_58205, undefined, t126142, uint32_t(2)); }); double ca_58207 = std::cos(num(a2_58206)); double sa_58208 = std::sin(num(a2_58206)); Value k_58209 = ({ const Value t126143[] = {Value(1.15), Value(1.6)}; call(r_58205, undefined, t126143, uint32_t(2)); }); Value s0_58210 = ({ const Value t126144[] = {s2_58203, Value(7.0)}; call(G.hash_226, undefined, t126144, uint32_t(2)); }); Value s1_58211 = ({ const Value t126145[] = {s2_58203, Value(8.0)}; call(G.hash_226, undefined, t126145, uint32_t(2)); });
return Value(function(w9246, "", 3, {s0_58210, s1_58211, ph_58204, Value(ca_58207), Value(sa_58208), k_58209, s2_58203}, 2));
}
// course 48688
Value w9312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58553 = c[0]; Value rate_58554 = c[1]; 
double w_58555 = ({ double t126962 = (num(dt_58553) / 3600.0); (t126962 * num(({ const Value t126961[] = {rate_58554, Value(6.0), Value(16.0)}; call(G.clamp4_222, undefined, t126961, uint32_t(3)); }))); });
(void)({ const Value t126963 = self; const Value t126965 = get(t126963, NM(2891), SITE(86206)); const Value t126966 = add(t126965, Value(w_58555)); set(t126963, NM(2891), t126966, SITE(86207)); t126966; });
if (({ Value t126967 = get(self, NM(2891), SITE(86208)); less(t126967, get(self, NM(494), SITE(86209)), 0); })) {
{
if ((((equal(get(self, NM(939), SITE(86210)), TX(6934)) || equal(get(self, NM(939), SITE(86211)), TX(6935))) && !truthy(({ const Value t126968 = self; ({ const Value t126969[] = {get(self, NM(939), SITE(86212))}; invoke(t126968, NM(2750), SITE(86213), t126969, uint32_t(1)); }); }))) && less(get(self, NM(853), SITE(86214)), Value(1.0), 3))) {
(void)({ const double t126971 = ({ Value t126970 = get(self, NM(494), SITE(86215)); Jmin(num(t126970), num(add(get(self, NM(2891), SITE(86216)), Value(0.4)))); }); set(self, NM(494), Value(t126971), SITE(86217)); t126971; });
}
return undefined;
}
}
Value k_58556 = ({ const Value t126972 = self; invoke(t126972, NM(2467), SITE(86218), nullptr, uint32_t(0)); }); Value c2_58557 = ({ const Value t126973 = element(G.COURSE_1456, k_58556); truthy(t126973) ? t126973 : get(G.COURSE_1456, NM(2900), SITE(86219)); }); double come_58558 = ({ double t126976 = ({ Value t126975 = get(c2_58557, NM(2823), SITE(86220)); (num(t126975) * (0.8 + (0.5 * num(({ const Value t126974 = self; invoke(t126974, NM(1269), SITE(86221), nullptr, uint32_t(0)); }))))); }); (t126976 * ((equal(get(self, NM(939), SITE(86222)), TX(6934)) || equal(get(self, NM(939), SITE(86223)), TX(6935))) ? 0.8 : 1.0)); });
(void)({ const Value t126982 = ({ Value t126981 = ({ Value t126977 = add(get(self, NM(2891), SITE(86224)), Value(come_58558)); add(t126977, get(c2_58557, NM(95), SITE(86225))); }); add(t126981, Value(({ double t126980 = ({ Value t126978 = get(c2_58557, NM(96), SITE(86226)); (num(t126978) - num(get(c2_58557, NM(95), SITE(86227)))); }); (t126980 * num(({ const Value t126979 = self; invoke(t126979, NM(1269), SITE(86228), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(494), t126982, SITE(86229)); t126982; });
(void)({ const Value t126983 = self; ({ const Value t126984[] = {k_58556, Value(((come_58558 * 3600.0) / num(({ const Value t126985[] = {rate_58554, Value(6.0), Value(16.0)}; call(G.clamp4_222, undefined, t126985, uint32_t(3)); }))))}; invoke(t126983, NM(363), SITE(86230), t126984, uint32_t(2)); }); });
return undefined;
}
// floor 48818
Value w9318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58589 = c[0]; 
double G16_58590 = 1000.0; double u_58591 = (num(s2_58589) / G16_58590); double i_58592 = std::floor(u_58591); Value low9_58593 = Value(function(w9319, "low9", 1, {Value(G16_58590), self}, 2));
return ({ const Value t127215[] = {({ const Value t127216[] = {Value(i_58592)}; call(low9_58593, undefined, t127216, uint32_t(1)); }), ({ const Value t127217[] = {Value((i_58592 + 1.0))}; call(low9_58593, undefined, t127217, uint32_t(1)); }), ({ const Value t127218[] = {Value((u_58591 - i_58592)), Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t127218, uint32_t(3)); })}; call(G.mix3_223, undefined, t127215, uint32_t(3)); });
}
// function 49957
Value w9406(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_59023 = c.fn->held_()[0]; const double left_59042 = num(c.fn->held_()[1]); const Value X_59041 = c.fn->held_()[2]; const Value e_59039 = c.fn->held_()[3]; const Value time_59026 = c.fn->held_()[4]; const Value here3_59025 = c.fn->held_()[5];   
Value was_59043 = get(get(K_59023, NM(128), SITE(87823)), NM(45), SITE(87824));
(void)({ Value t128906 = get(K_59023, NM(128), SITE(87825)); ({ const double t128905 = (num(was_59043) * num(({ const Value t128904[] = {Value(left_59042), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t128904, uint32_t(3)); }))); set(t128906, NM(45), Value(t128905), SITE(87826)); t128905; }); });
(void)({ const Value t128907 = K_59023; ({ const Value t128908[] = {X_59041, get(e_59039, NM(108), SITE(87827)), ({ Obj* t128909 = object(5); copyInto(t128909, ({ const Value t128910 = K_59023; ({ const Value t128911[] = {get(e_59039, NM(49), SITE(87828))}; invoke(t128910, NM(353), SITE(87829), t128911, uint32_t(1)); }); })); t128909->put(NM(111), Value(((num(time_59026) - num(get(e_59039, NM(1138), SITE(87830)))) * 11.0))); t128909->put(NM(336), Value(true)); t128909->put(NM(114), Value((-num(get(e_59039, NM(84), SITE(87831)))))); t128909->put(NM(847), Value(true)); Value{t128909}; })}; invoke(t128907, NM(125), SITE(87832), t128908, uint32_t(3)); }); });
double m3_59044 = ({ Value t128913 = get(K_59023, NM(181), SITE(87833)); (num(t128913) / num(({ Value t128912 = get(e_59039, NM(108), SITE(87834)); add(t128912, get(K_59023, NM(285), SITE(87835))); }))); }); Value x_59045 = ({ const Value t128914 = K_59023; ({ const Value t128915[] = {X_59041, get(e_59039, NM(108), SITE(87836))}; invoke(t128914, NM(296), SITE(87837), t128915, uint32_t(2)); }); }); Value y_59046 = ({ const Value t128916 = K_59023; ({ const Value t128917[] = {({ const Value t128918 = get(self, NM(4), SITE(87838)); ({ const Value t128919[] = {X_59041}; invoke(t128918, NM(40), SITE(87839), t128919, uint32_t(1)); }); }), get(e_59039, NM(108), SITE(87840))}; invoke(t128916, NM(297), SITE(87841), t128917, uint32_t(2)); }); });
if (less(get(here3_59025, NM(488), SITE(87842)), Value(0.4), 1)) {
{
double s2_59047 = std::fabs(std::sin(((num(time_59026) - num(get(e_59039, NM(1138), SITE(87843)))) * 11.0)));
(void)({ Value t128925 = get(K_59023, NM(128), SITE(87849)); ({ const Value t128924 = ({ const Value t128920 = K_59023; ({ const Value t128921[] = {({ const Value t128922 = K_59023; ({ const Value t128923[] = {get(get(K_59023, NM(171), SITE(87844)), NM(274), SITE(87845)), get(K_59023, NM(1023), SITE(87846)), Value(0.5)}; invoke(t128922, NM(234), SITE(87847), t128923, uint32_t(3)); }); }), Value((0.7 * s2_59047))}; invoke(t128920, NM(233), SITE(87848), t128921, uint32_t(2)); }); }); set(t128925, NM(158), t128924, SITE(87850)); t128924; }); });
(void)({ const double t128926 = 0.9; set(get(K_59023, NM(128), SITE(87851)), NM(162), Value(t128926), SITE(87852)); t128926; });
(void)({ const Value t128927 = get(K_59023, NM(128), SITE(87853)); invoke(t128927, NM(159), SITE(87854), nullptr, uint32_t(0)); });
for (Walk t128928(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t128928.next();) { Value a2_59048 = t128928.now();
{
(void)({ const Value t128929 = get(K_59023, NM(128), SITE(87855)); ({ const Value t128930[] = {add(x_59045, Value(((num(a2_59048) * 0.25) * m3_59044))), Value((num(y_59046) - (0.05 * m3_59044)))}; invoke(t128929, NM(166), SITE(87856), t128930, uint32_t(2)); }); });
(void)({ const Value t128931 = get(K_59023, NM(128), SITE(87857)); ({ const Value t128932[] = {add(x_59045, Value(((num(a2_59048) * 0.5) * m3_59044))), Value((num(y_59046) - ((0.1 + (0.22 * s2_59047)) * m3_59044)))}; invoke(t128931, NM(165), SITE(87858), t128932, uint32_t(2)); }); });
}
}
(void)({ const Value t128933 = get(K_59023, NM(128), SITE(87859)); invoke(t128933, NM(163), SITE(87860), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128934 = was_59043; set(get(K_59023, NM(128), SITE(87861)), NM(45), t128934, SITE(87862)); t128934; });
return undefined;
}
// function 50404
Value w9445(const Call& c) { (void)c;   const double w_59351 = num(c.fn->held_()[0]);  Value q2_59352 = c[0]; 
return add(q2_59352, Value(w_59351));
}
// function 50467
Value w9455(const Call& c) { (void)c;   const Value R3_59329 = c.fn->held_()[0];  Value i_59386 = c[0]; 
return Value((num(element(get(R3_59329, NM(1385), SITE(88498)), i_59386)) - 0.7));
}
// function 51289
Value w9520(const Call& c) { (void)c;   const Value s2_60167 = c.fn->held_()[0]; const Value R3_60168 = c.fn->held_()[1];  Value p2_60170 = c[0]; 
return ({ const Value t130918 = p2_60170; ({ const Value t130919[] = {({ const Value t130920 = get(s2_60167, NM(231), SITE(89499)); !t130920.none() ? t130920 : Value(1.0); }), Value(function(w9521, "", 0, {p2_60170, R3_60168, s2_60167}, 2))}; invoke(t130918, NM(984), SITE(89500), t130919, uint32_t(2)); }); });
}
// ease1 52712
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value x_60574 = c[0]; Value a2_60575 = c[1]; Value b_60576 = c[2]; 
Value t_60577 = ({ const Value t132078[] = {Value(({ double t132079 = (num(x_60574) - num(a2_60575)); (t132079 / (num(b_60576) - num(a2_60575))); }))}; call(G.clamp4_222, undefined, t132078, uint32_t(1)); });
return Value(({ double t132080 = (num(t_60577) * num(t_60577)); (t132080 * (3.0 - (2.0 * num(t_60577)))); }));
}
// due2 52782
double f9665(double i_60624, Value e_60621, Value rnd5_60618) { 
double n3_60625 = 0.0;
while (less(element(e_60621, i_60624), Value(0.0), 1)) {
{
(void)({ const Value t132156 = e_60621; const Value t132157 = Value(i_60624); const Value t132158 = element(t132156, t132157); const double t132159 = (num(t132158) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))))); put(t132156, t132157, Value(t132159)); t132159; });
(n3_60625 = (n3_60625 + 1.0));
}
}
return Jmin(n3_60625, 12.0);
}
// solid 54482
Value w9744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61022 = c[0]; 
Value w_61023 = get(self, NM(4), SITE(90729)); Value c2_61024 = ({ const Value t132952 = w_61023; ({ const Value t132953[] = {X_61022}; invoke(t132952, NM(87), SITE(90730), t132953, uint32_t(1)); }); }); double mid5_61025 = (num(({ Value t132954 = get(c2_61024, NM(98), SITE(90731)); add(t132954, get(c2_61024, NM(75), SITE(90732))); })) / 2.0); Value a2_61026 = get(({ const Value t132955 = w_61023; ({ const Value t132956[] = {Value((num(get(c2_61024, NM(98), SITE(90733))) - 1.0))}; invoke(t132955, NM(87), SITE(90734), t132956, uint32_t(1)); }); }), NM(89), SITE(90735)); Value b_61027 = get(({ const Value t132957 = w_61023; ({ const Value t132958[] = {add(get(c2_61024, NM(75), SITE(90736)), Value(1.0))}; invoke(t132957, NM(87), SITE(90737), t132958, uint32_t(1)); }); }), NM(89), SITE(90738));
return listed({a2_61026, b_61027, ({ const Value t132959[] = {X_61022, Value((mid5_61025 - 3000.0)), Value((mid5_61025 + 3000.0))}; call(G.ease_225, undefined, t132959, uint32_t(3)); })});
}
// cone2 54740
Value w9769(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61223 = c[0]; 
Value l_61224 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_61225 = 0.0;
for (; (i_61225 < 30.0); (i_61225 = (i_61225 + 1.0))) {
{
double y_61226 = (0.14 + ((0.82 * i_61225) / 30.0)); double d_61227 = (truthy(double(i32(i_61225) & i32(1.0))) ? 1.0 : (-1.0)); double w_61228 = ((((1.0 - y_61226) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t133345[] = {s2_61223, Value(i_61225)}; call(G.hash_226, undefined, t133345, uint32_t(2)); })))));
(void)({ const Value t133346 = l_61224; ({ const Value t133347[] = {listed({Value(0.0), Value(y_61226), Value(((d_61227 * w_61228) * 0.6)), Value((y_61226 - 0.012)), Value(1.0)}), listed({Value(((d_61227 * w_61228) * 0.6)), Value((y_61226 - 0.012)), Value((d_61227 * w_61228)), Value((y_61226 + 0.012)), Value(1.0)})}; invoke(t133346, NM(2), SITE(91007), t133347, uint32_t(2)); }); });
if ((y_61226 < 0.75)) {
(void)({ const Value t133348 = l_61224; ({ const Value t133349[] = {listed({Value(((d_61227 * w_61228) * 0.55)), Value((y_61226 - 0.01)), Value(((d_61227 * w_61228) * 0.62)), Value((y_61226 - 0.035)), Value(1.0)})}; invoke(t133348, NM(2), SITE(91008), t133349, uint32_t(1)); }); });
}
}
} }
return l_61224;
}
// liftstation 59945
Value w9858(const Call& c) { Globals& G = *now_; (void)c;     Value K_61852 = c[0]; Value i_61853 = c[1]; Value T4_61854 = c[2]; 
double dir_61855 = (less(({ const Value t134932 = T4_61854; ({ const Value t134933[] = {Value(1.0)}; invoke(t134932, NM(126), SITE(91879), t134933, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_61856 = f126(K_61852, T4_61854, made(SHAPE(1270), {Value(1.0), Value(dir_61855)})); const Value t134934 = K_61852; needObject(t134934); Value c2_61857 = get(t134934, NM(128), SITE(91880)); Value css12_61858 = get(t134934, NM(233), SITE(91881));
Value s0_61859 = ({ Value t134939 = get(i_61853, NM(77), SITE(91882)); add(t134939, Value(({ double t134938 = ({ Value t134937 = get(T4_61854, NM(83), SITE(91883)); (num(t134937) - num(({ const Value t134935 = K_61852; ({ const Value t134936[] = {get(i_61853, NM(77), SITE(91884)), get(i_61853, NM(108), SITE(91885))}; invoke(t134935, NM(296), SITE(91886), t134936, uint32_t(2)); }); }))); }); (t134938 / num(get(T4_61854, NM(235), SITE(91887)))); }))); }); double z1_61860 = Jmax(1200.0, (num(get(i_61853, NM(108), SITE(91888))) * 5.0)); double N8_61862 = 8.0; Value M7_61863 = ({ const Value t134940 = global(NM(154), SITE(91889)); ({ const Value t134941[] = {made(SHAPE(11), {Value((N8_61862 + 1.0))}), Value(function(w9860, "", 2, {Value(N8_61862), i_61853, Value(z1_61860), K_61852, s0_61859, Value(dir_61855)}, 2))}; invoke(t134940, NM(100), SITE(91890), t134941, uint32_t(2)); }); });
double top2_61864 = 1000000000.0;
for (Walk t134942(M7_61863); t134942.next();) { Value q2_61873 = t134942.now();
{
(void)(top2_61864 = ({ double t134943 = top2_61864; Jmin(t134943, num(get(q2_61873, NM(8), SITE(91891)))); }));
(void)({ const double t134944 = top2_61864; set(q2_61873, NM(188), Value(t134944), SITE(91892)); t134944; });
(void)({ const double t134945 = (equal(q2_61873, element(M7_61863, 0.0)) ? 9.8 : 13.0); set(q2_61873, NM(182), Value(t134945), SITE(91893)); t134945; });
(void)({ const double t134946 = (equal(q2_61873, element(M7_61863, 0.0)) ? 1.4 : 2.6); set(q2_61873, NM(4), Value(t134946), SITE(91894)); t134946; });
}
}

{
Value q2_61881 = element(M7_61863, N8_61862); double w_61882 = (9.0 * num(get(q2_61881, NM(235), SITE(91895)))); double h4_61883 = (5.0 * num(get(q2_61881, NM(235), SITE(91896))));
(void)({ const Value t134949 = ({ const Value t134947 = T4_61854; ({ const Value t134948[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t134947, NM(240), SITE(91897), t134948, uint32_t(1)); }); }); set(c2_61857, NM(25), t134949, SITE(91898)); t134949; });
(void)({ const Value t134950 = c2_61857; ({ const Value t134951[] = {Value((num(get(q2_61881, NM(7), SITE(91899))) - w_61882)), Value((num(get(q2_61881, NM(188), SITE(91900))) - h4_61883)), Value((2.0 * w_61882)), Value(h4_61883)}; invoke(t134950, NM(44), SITE(91901), t134951, uint32_t(4)); }); });
(void)({ const Value t134954 = ({ const Value t134952 = T4_61854; ({ const Value t134953[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t134952, NM(240), SITE(91902), t134953, uint32_t(1)); }); }); set(c2_61857, NM(25), t134954, SITE(91903)); t134954; });
(void)({ const Value t134955 = c2_61857; ({ const Value t134956[] = {Value((num(get(q2_61881, NM(7), SITE(91904))) - (w_61882 * 1.1))), Value((num(get(q2_61881, NM(188), SITE(91905))) - (h4_61883 * 1.5))), Value((2.2 * w_61882)), Value((h4_61883 * 0.55))}; invoke(t134955, NM(44), SITE(91906), t134956, uint32_t(4)); }); });
}
{ double e_61884 = (N8_61862 - 1.0);
for (; (e_61884 >= 0.0); (e_61884 = (e_61884 - 1.0))) {
{
Value q2_61885 = element(M7_61863, (e_61884 + 1.0));
if (((e_61884 + 1.0) < N8_61862)) {
{
(void)({ const Value t134958 = f9861(q2_61885, css12_61858, K_61852); set(c2_61857, NM(158), t134958, SITE(91907)); t134958; });
(void)({ const double t134959 = Jmax(0.8, (0.55 * num(get(q2_61885, NM(235), SITE(91908))))); set(c2_61857, NM(162), Value(t134959), SITE(91909)); t134959; });
(void)({ const Value t134960 = c2_61857; invoke(t134960, NM(159), SITE(91910), nullptr, uint32_t(0)); });
(void)({ const Value t134961 = c2_61857; ({ const Value t134962[] = {get(q2_61885, NM(7), SITE(91911)), get(q2_61885, NM(188), SITE(91912))}; invoke(t134961, NM(166), SITE(91913), t134962, uint32_t(2)); }); });
(void)({ const Value t134963 = c2_61857; ({ const Value t134964[] = {get(q2_61885, NM(7), SITE(91914)), Value(({ Value t134966 = get(q2_61885, NM(8), SITE(91915)); (num(t134966) - ({ Value t134965 = get(q2_61885, NM(182), SITE(91916)); (num(t134965) * num(get(q2_61885, NM(235), SITE(91917)))); })); }))}; invoke(t134963, NM(165), SITE(91918), t134964, uint32_t(2)); }); });
(void)({ const Value t134967 = c2_61857; ({ const Value t134968[] = {Value(({ Value t134970 = get(q2_61885, NM(7), SITE(91919)); (num(t134970) - ({ Value t134969 = get(q2_61885, NM(4), SITE(91920)); (num(t134969) * num(get(q2_61885, NM(235), SITE(91921)))); })); })), Value(({ Value t134972 = get(q2_61885, NM(8), SITE(91922)); (num(t134972) - ({ Value t134971 = get(q2_61885, NM(182), SITE(91923)); (num(t134971) * num(get(q2_61885, NM(235), SITE(91924)))); })); }))}; invoke(t134967, NM(166), SITE(91925), t134968, uint32_t(2)); }); });
(void)({ const Value t134973 = c2_61857; ({ const Value t134974[] = {({ Value t134976 = get(q2_61885, NM(7), SITE(91926)); add(t134976, Value(({ Value t134975 = get(q2_61885, NM(4), SITE(91927)); (num(t134975) * num(get(q2_61885, NM(235), SITE(91928)))); }))); }), Value(({ Value t134978 = get(q2_61885, NM(8), SITE(91929)); (num(t134978) - ({ Value t134977 = get(q2_61885, NM(182), SITE(91930)); (num(t134977) * num(get(q2_61885, NM(235), SITE(91931)))); })); }))}; invoke(t134973, NM(165), SITE(91932), t134974, uint32_t(2)); }); });
(void)({ const Value t134979 = c2_61857; invoke(t134979, NM(163), SITE(91933), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t134980 = f9861(element(M7_61863, e_61884), css12_61858, K_61852); set(c2_61857, NM(158), t134980, SITE(91934)); t134980; });
(void)({ const double t134981 = Jmax(0.6, (0.1 * num(get(element(M7_61863, e_61884), NM(235), SITE(91935))))); set(c2_61857, NM(162), Value(t134981), SITE(91936)); t134981; });
(void)({ const Value t134982 = c2_61857; invoke(t134982, NM(159), SITE(91937), nullptr, uint32_t(0)); });
for (Walk t134983(listed({Value((-1.0)), Value(1.0)})); t134983.next();) { Value o_61886 = t134983.now();
{ double g_61887 = 0.0;
for (; (g_61887 <= 8.0); (g_61887 = (g_61887 + 1.0))) {
(void)({ const Value t134985 = c2_61857; const Value t134986 = element(t134985, (truthy(g_61887) ? TX(102) : TX(103))); ({ Arr* t134987 = array(1); spread(t134987, ({ double t134988 = e_61884; f9862(t134988, (g_61887 / 8.0), o_61886, M7_61863); })); const Value t134987r = call(t134986, t134985, t134987->a, uint32_t(t134987->n)); keep(t134987); t134987r; }); });
} }
}
(void)({ const Value t134989 = c2_61857; invoke(t134989, NM(163), SITE(91938), nullptr, uint32_t(0)); });
if ((less(get(K_61852, NM(102), SITE(91939)), Value(8.0), 1) && less(get(K_61852, NM(102), SITE(91940)), Value(22.0), 0))) {
for (Walk t134990(listed({Value((-1.0)), Value(1.0)})); t134990.next();) { Value o_61888 = t134990.now();
{ double j_61889 = 1.0;
for (; (j_61889 >= 0.0); (j_61889 = (j_61889 - 1.0))) {
{
double v_61890 = Jmod((Jmod(({ double t134992 = ((num(o_61888) * num(get(K_61852, NM(123), SITE(91941)))) / 14.0); (t134992 + (j_61889 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t134993 = listOf(f9862(e_61884, v_61890, o_61888, M7_61863)); Value x_61891 = element(t134993, 0.0); Value y_61892 = element(t134993, 1.0); Value m3_61893 = ({ const Value t134994[] = {get(element(M7_61863, e_61884), NM(235), SITE(91942)), get(element(M7_61863, (e_61884 + 1.0)), NM(235), SITE(91943)), Value(v_61890)}; call(G.mix3_223, undefined, t134994, uint32_t(3)); });
if (less(m3_61893, Value(0.12), 0)) {
continue;
}
(void)({ const Value t134995 = get(P14_61856, NM(239), SITE(91944)); set(c2_61857, NM(158), t134995, SITE(91945)); t134995; });
(void)({ const double t134996 = Jmax(0.6, (0.1 * num(m3_61893))); set(c2_61857, NM(162), Value(t134996), SITE(91946)); t134996; });
(void)({ const Value t134997 = c2_61857; invoke(t134997, NM(159), SITE(91947), nullptr, uint32_t(0)); });
(void)({ const Value t134998 = c2_61857; ({ const Value t134999[] = {x_61891, y_61892}; invoke(t134998, NM(166), SITE(91948), t134999, uint32_t(2)); }); });
(void)({ const Value t135000 = c2_61857; ({ const Value t135001[] = {x_61891, add(y_61892, Value((1.5 * num(m3_61893))))}; invoke(t135000, NM(165), SITE(91949), t135001, uint32_t(2)); }); });
(void)({ const Value t135002 = c2_61857; invoke(t135002, NM(163), SITE(91950), nullptr, uint32_t(0)); });
(void)({ const Value t135005 = ({ const Value t135003 = T4_61854; ({ const Value t135004[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t135003, NM(240), SITE(91951), t135004, uint32_t(1)); }); }); set(c2_61857, NM(25), t135005, SITE(91952)); t135005; });
(void)({ const Value t135006 = c2_61857; ({ const Value t135007[] = {Value((num(x_61891) - (1.1 * num(m3_61893)))), add(y_61892, Value((1.5 * num(m3_61893)))), Value((2.2 * num(m3_61893))), Value((2.3 * num(m3_61893)))}; invoke(t135006, NM(44), SITE(91953), t135007, uint32_t(4)); }); });
(void)({ const Value t135015 = ({ const Value t135008[] = {({ const Value t135009 = K_61852; ({ const Value t135010[] = {({ const Value t135011 = get(K_61852, NM(171), SITE(91954)); ({ const Value t135012[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t135011, NM(267), SITE(91955), t135012, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t135013 = get(K_61852, NM(171), SITE(91956)); ({ const Value t135014[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t135013, NM(101), SITE(91957), t135014, uint32_t(4)); }); }))))}; invoke(t135009, NM(234), SITE(91958), t135010, uint32_t(3)); }); })}; call(css12_61858, undefined, t135008, uint32_t(1)); }); set(c2_61857, NM(25), t135015, SITE(91959)); t135015; });
(void)({ const Value t135016 = c2_61857; ({ const Value t135017[] = {Value((num(x_61891) - (0.9 * num(m3_61893)))), add(y_61892, Value((1.8 * num(m3_61893)))), Value((1.8 * num(m3_61893))), Value((0.9 * num(m3_61893)))}; invoke(t135016, NM(44), SITE(91960), t135017, uint32_t(4)); }); });
if (less(m3_61893, Value(1.2), 1)) {
{
(void)({ const Value t135018 = get(T4_61854, NM(48), SITE(91961)); set(c2_61857, NM(158), t135018, SITE(91962)); t135018; });
(void)({ const double t135019 = 0.7; set(c2_61857, NM(162), Value(t135019), SITE(91963)); t135019; });
(void)({ const Value t135020 = c2_61857; ({ const Value t135021[] = {Value((num(x_61891) - (1.1 * num(m3_61893)))), add(y_61892, Value((1.5 * num(m3_61893)))), Value((2.2 * num(m3_61893))), Value((2.3 * num(m3_61893)))}; invoke(t135020, NM(361), SITE(91964), t135021, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t135022 = P14_61856; ({ const Value t135023[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t135022, NM(245), SITE(91965), t135023, uint32_t(2)); }); });
(void)({ const Value t135024 = P14_61856; ({ const Value t135025[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t135026 = K_61852; ({ const Value t135027[] = {({ const Value t135028 = K_61852; ({ const Value t135029[] = {({ const Value t135030 = get(K_61852, NM(171), SITE(91966)); ({ const Value t135031[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t135030, NM(267), SITE(91967), t135031, uint32_t(1)); }); }), G.WARM4_394, Value((0.5 * num(({ const Value t135032 = get(K_61852, NM(171), SITE(91968)); ({ const Value t135033[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t135032, NM(101), SITE(91969), t135033, uint32_t(4)); }); }))))}; invoke(t135028, NM(234), SITE(91970), t135029, uint32_t(3)); }); })}; invoke(t135026, NM(233), SITE(91971), t135027, uint32_t(1)); }); })}; invoke(t135024, NM(245), SITE(91972), t135025, uint32_t(2)); }); });
(void)({ const Value t135034 = P14_61856; ({ const Value t135035[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_61853, NM(106), SITE(91973)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t135034, NM(254), SITE(91974), t135035, uint32_t(10)); }); });
(void)({ const Value t135036 = P14_61856; ({ const Value t135037[] = {TX(7234), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t135036, NM(37), SITE(91975), t135037, uint32_t(5)); }); });
return undefined;
}
// flock 61540
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value K_62719 = c[0]; Value q2_62720 = c[1]; Value T4_62721 = c[2]; 
if (!truthy(({ const Value t136819[] = {K_62719}; call(G.out4_1856, undefined, t136819, uint32_t(1)); }))) {
return undefined;
}
Value g_62722 = ({ const Value t136820[] = {K_62719, Value(40.0), Value(0.35), Value((num(({ const Value t136821 = T4_62721; ({ const Value t136822[] = {Value(1.0)}; invoke(t136821, NM(126), SITE(93103), t136822, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136820, uint32_t(4)); });
{ double e_62723 = 0.0;
for (; (e_62723 < 16.0); (e_62723 = (e_62723 + 1.0))) {
(void)({ const Value t136824 = K_62719; ({ const Value t136825[] = {TX(1235), Value(({ Value t136830 = ({ Value t136826 = get(q2_62720, NM(77), SITE(93104)); add(t136826, get(g_62722, NM(7), SITE(93105))); }); (num(t136830) - ({ Value t136829 = get(g_62722, NM(114), SITE(93106)); (num(t136829) * ({ double t136828 = (2.0 + (e_62723 * 0.95)); (t136828 + (0.5 * num(({ const Value t136827[] = {get(q2_62720, NM(110), SITE(93107)), Value(e_62723)}; call(G.hash_226, undefined, t136827, uint32_t(2)); })))); })); })); })), get(q2_62720, NM(108), SITE(93108)), made(SHAPE(1608), {get(g_62722, NM(114), SITE(93109)), Value(({ double t136831 = (num(get(g_62722, NM(80), SITE(93110))) * 3.0); (t136831 + (e_62723 * 1.7)); })), ((Jmod(e_62723, 5.0) == 0.0) ? TX(2042) : TX(1033))})}; invoke(t136824, NM(946), SITE(93111), t136825, uint32_t(4)); }); });
} }
(void)({ const Value t136832[] = {K_62719, q2_62720, ({ Value t136833 = get(g_62722, NM(7), SITE(93112)); add(t136833, Value((num(get(g_62722, NM(114), SITE(93113))) * 1.6))); }), made(SHAPE(1609), {Value((num(get(g_62722, NM(80), SITE(93114))) * 4.4)), get(g_62722, NM(114), SITE(93115)), TX(934), Value(2.0), TX(1141)})}; call(G.one3_1859, undefined, t136832, uint32_t(4)); });
(void)({ const Value t136834 = K_62719; ({ const Value t136835[] = {TX(513), Value(({ Value t136837 = ({ Value t136836 = get(q2_62720, NM(77), SITE(93116)); add(t136836, get(g_62722, NM(7), SITE(93117))); }); (num(t136837) - (num(get(g_62722, NM(114), SITE(93118))) * 19.5)); })), get(q2_62720, NM(108), SITE(93119)), made(SHAPE(399), {get(g_62722, NM(114), SITE(93120)), Value((num(get(g_62722, NM(80), SITE(93121))) * 5.0)), TX(1818), Value((num(get(K_62719, NM(123), SITE(93122))) * 5.0))})}; invoke(t136834, NM(946), SITE(93123), t136835, uint32_t(4)); }); });
return undefined;
}
// people2 62679
Value w10143(const Call& c) { Globals& G = *now_; (void)c;     Value K_63087 = c[0]; Value i_63088 = c[1]; Value x_63089 = c[2]; Value z_63090 = c[3]; Value seed2_63091 = c[4]; Value t137518 = c[5]; if (t137518.undef()) t137518 = Value(object()); Value o_63092 = t137518; 
return ({ const Value t137519 = K_63087; ({ const Value t137520[] = {add(get(i_63088, NM(77), SITE(93490)), x_63089), z_63090, ({ Obj* t137521 = object(4); copyInto(t137521, ({ const Value t137522 = K_63087; ({ const Value t137523[] = {seed2_63091}; invoke(t137522, NM(353), SITE(93491), t137523, uint32_t(1)); }); })); t137521->put(NM(143), Value((less(({ const Value t137524[] = {seed2_63091, Value(4.0)}; call(G.hash_226, undefined, t137524, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t137521->put(NM(144), ({ Value t137525 = listed({TX(7406), TX(7407), TX(7408)}); element(t137525, Jmod(num(seed2_63091), 3.0)); })); copyInto(t137521, o_63092); Value{t137521}; })}; invoke(t137519, NM(125), SITE(93492), t137520, uint32_t(3)); }); });
}
// mailboxes 63431
Value w10219(const Call& c) { Globals& G = *now_; (void)c;     Value K_63582 = c[0]; Value q2_63583 = c[1]; Value T4_63584 = c[2]; 
Value P14_63585 = ({ const Value t139283[] = {K_63582, q2_63583, T4_63584}; call(G.straight_1929, undefined, t139283, uint32_t(3)); }); double n3_63586 = (3.0 + double(i32((num(({ const Value t139284 = T4_63584; ({ const Value t139285[] = {Value(1.0)}; invoke(t139284, NM(126), SITE(94647), t139285, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t139286[] = {K_63582, P14_63585, Value(0.2), Value(0.95)}; call(G.post_1935, undefined, t139286, uint32_t(4)); });
(void)({ const Value t139287[] = {K_63582, P14_63585, Value(((n3_63586 * 0.62) - 0.4)), Value(0.95)}; call(G.post_1935, undefined, t139287, uint32_t(4)); });
(void)({ const Value t139288 = P14_63585; ({ const Value t139289[] = {Value((-0.1)), Value(0.92), Value(((n3_63586 * 0.62) + 0.1)), Value(0.09), ({ const Value t139290 = T4_63584; ({ const Value t139291[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t139290, NM(161), SITE(94648), t139291, uint32_t(1)); }); })}; invoke(t139288, NM(82), SITE(94649), t139289, uint32_t(5)); }); });
{ double j_63587 = 0.0;
for (; (j_63587 < n3_63586); (j_63587 = (j_63587 + 1.0))) {
{
double a2_63588 = (j_63587 * 0.62);
(void)({ const Value t139293 = P14_63585; ({ const Value t139294[] = {listed({listed({Value(a2_63588), Value(1.02)}), listed({Value(a2_63588), Value(1.26)}), listed({Value((a2_63588 + 0.08)), Value(1.36)}), listed({Value((a2_63588 + 0.36)), Value(1.36)}), listed({Value((a2_63588 + 0.46)), Value(1.26)}), listed({Value((a2_63588 + 0.46)), Value(1.02)})}), ({ const Value t139295 = T4_63584; ({ const Value t139296[] = {({ Value t139299 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t139299, double(i32((num(({ const Value t139297 = T4_63584; ({ const Value t139298[] = {Value((5.0 + j_63587))}; invoke(t139297, NM(126), SITE(94650), t139298, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t139295, NM(161), SITE(94651), t139296, uint32_t(1)); }); })}; invoke(t139293, NM(245), SITE(94652), t139294, uint32_t(2)); }); });
if (less(({ const Value t139300 = T4_63584; ({ const Value t139301[] = {Value((20.0 + j_63587))}; invoke(t139300, NM(126), SITE(94653), t139301, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139302 = P14_63585; ({ const Value t139303[] = {listed({listed({listed({Value((a2_63588 + 0.4)), Value(1.2)}), listed({Value((a2_63588 + 0.4)), Value(1.5)}), listed({Value((a2_63588 + 0.28)), Value(1.5)})})}), ({ const Value t139304 = T4_63584; ({ const Value t139305[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t139304, NM(161), SITE(94654), t139305, uint32_t(1)); }); }), Value(1.6)}; invoke(t139302, NM(246), SITE(94655), t139303, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// duel 63584
Value w10236(const Call& c) { Globals& G = *now_; (void)c;     Value K_63707 = c[0]; Value q2_63708 = c[1]; Value T4_63709 = c[2]; 
double t_63710 = Jmod(num(get(K_63707, NM(123), SITE(94881))), 24.0); bool down5_63711 = ((t_63710 > 15.0) && (t_63710 < 21.0)); bool shot2_63712 = ((t_63710 > 14.7) && (t_63710 < 15.0));
for (Walk t139644(listed({Value((-1.0)), Value(1.0)})); t139644.next();) { Value d_63713 = t139644.now();
{
Value X_63714 = ({ Value t139645 = get(q2_63708, NM(77), SITE(94882)); add(t139645, Value((num(d_63713) * 6.5))); }); bool fall3_63715 = (less(d_63713, Value(0.0), 1) && down5_63711);
if (!fall3_63715) {
(void)({ const Value t139646 = K_63707; ({ const Value t139647[] = {X_63714, get(q2_63708, NM(108), SITE(94883)), made(SHAPE(1628), {(less(d_63713, Value(0.0), 0) ? TX(7505) : TX(7506)), TX(7372), TX(7503), Value(2.0), (less(d_63713, Value(0.0), 0) ? TX(7507) : TX(7508)), (((t_63710 > 14.4) && (t_63710 < 21.0)) ? TX(657) : TX(61)), Value((-num(d_63713)))})}; invoke(t139646, NM(125), SITE(94884), t139647, uint32_t(3)); }); });
} else {
{
Value P14_63716 = ({ const Value t139648[] = {K_63707, ({ const Value t139649 = K_63707; ({ const Value t139650[] = {X_63714, get(q2_63708, NM(108), SITE(94885))}; invoke(t139649, NM(296), SITE(94886), t139650, uint32_t(2)); }); }), get(T4_63709, NM(8), SITE(94887)), get(T4_63709, NM(235), SITE(94888)), get(T4_63709, NM(239), SITE(94889))}; call(G.pen4_1892, undefined, t139648, uint32_t(5)); });
(void)({ const Value t139651 = P14_63716; ({ const Value t139652[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t139653 = T4_63709; ({ const Value t139654[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t139653, NM(161), SITE(94890), t139654, uint32_t(1)); }); })}; invoke(t139651, NM(245), SITE(94891), t139652, uint32_t(2)); }); });
(void)({ const Value t139655 = P14_63716; ({ const Value t139656[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t139657 = T4_63709; ({ const Value t139658[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t139657, NM(161), SITE(94892), t139658, uint32_t(1)); }); }), Value(true)}; invoke(t139655, NM(231), SITE(94893), t139656, uint32_t(5)); }); });
(void)({ const Value t139659 = P14_63716; ({ const Value t139660[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t139661 = T4_63709; ({ const Value t139662[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t139661, NM(161), SITE(94894), t139662, uint32_t(1)); }); })}; invoke(t139659, NM(245), SITE(94895), t139660, uint32_t(2)); }); });
}
}
if (shot2_63712) {
{
Value P14_63717 = ({ const Value t139663[] = {K_63707, ({ const Value t139664 = K_63707; ({ const Value t139665[] = {X_63714, get(q2_63708, NM(108), SITE(94896))}; invoke(t139664, NM(296), SITE(94897), t139665, uint32_t(2)); }); }), get(T4_63709, NM(8), SITE(94898)), get(T4_63709, NM(235), SITE(94899)), get(T4_63709, NM(239), SITE(94900)), Value((-num(d_63713)))}; call(G.pen4_1892, undefined, t139663, uint32_t(6)); });
(void)({ const Value t139666[] = {K_63707, ({ const Value t139667 = P14_63717; ({ const Value t139668[] = {Value(0.8)}; invoke(t139667, NM(83), SITE(94901), t139668, uint32_t(1)); }); }), ({ const Value t139669 = P14_63717; ({ const Value t139670[] = {Value(1.15)}; invoke(t139669, NM(241), SITE(94902), t139670, uint32_t(1)); }); }), Value((1.2 * num(get(T4_63709, NM(235), SITE(94903))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow_1893, undefined, t139666, uint32_t(6)); });
}
}
}
}
{ double j_63718 = 0.0;
for (; (j_63718 < 6.0); (j_63718 = (j_63718 + 1.0))) {
(void)({ const Value t139672 = K_63707; ({ const Value t139673[] = {Value(({ double t139674 = (num(get(q2_63708, NM(77), SITE(94904))) - 5.0); (t139674 + (j_63718 * 1.9)); })), add(get(q2_63708, NM(108), SITE(94905)), Value(2.4)), ({ Obj* t139675 = object(6); copyInto(t139675, ({ const Value t139676 = K_63707; ({ const Value t139677[] = {({ Value t139678 = get(q2_63708, NM(110), SITE(94906)); add(t139678, Value(j_63718)); })}; invoke(t139676, NM(353), SITE(94907), t139677, uint32_t(1)); }); })); t139675->put(NM(143), Value(double(i32(j_63718) & i32(1.0)))); t139675->put(NM(144), TX(7509)); t139675->put(NM(113), (truthy(({ const bool t139679 = down5_63711; !t139679 ? Value(t139679) : Value(Jmod(j_63718, 2.0)); })) ? TX(959) : TX(61))); t139675->put(NM(57), ((j_63718 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); t139675->put(NM(114), Value(((j_63718 < 3.0) ? 1.0 : (-1.0)))); Value{t139675}; })}; invoke(t139672, NM(125), SITE(94908), t139673, uint32_t(3)); }); });
} }
return undefined;
}
// function 64428
Value w10301(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63999 = c.fn->held_()[0]; const Value t_64000 = c.fn->held_()[1];  Value q2_64004 = c[0]; Value i_64005 = c[1]; 
return listed({({ const Value t140137[] = {get(get(K_63999, NM(119), SITE(95110)), NM(106), SITE(95111)), add(Value(1935.0), i_64005), Value(double(i32(num(get(t_64000, NM(77), SITE(95112)))) | i32(0.0)))}; call(G.hash_226, undefined, t140137, uint32_t(3)); }), q2_64004});
}
// r 64531
Value f10315(Value n3_64052, Value sd_64039, Value key7_64036, Box* i_64044) { Globals& G = *now_; 
return ({ const Value t140203[] = {sd_64039, add(key7_64036, n3_64052), i_64044->v}; call(G.hash_226, undefined, t140203, uint32_t(3)); });
}
Value w10315(const Call& c) { (void)c; const Value sd_64039 = c.fn->held_()[0]; const Value key7_64036 = c.fn->held_()[1]; Box* i_64044 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f10315(c[0], sd_64039, key7_64036, i_64044)); }
// lap 65666
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value t_64174 = c[0]; Value v_64175 = c[1]; Value half5_64176 = c[2]; Value R3_64177 = c[3]; 
Value d_64178 = ({ const Value t140366[] = {Value((num(t_64174) * num(v_64175))), Value(({ double t140367 = (4.0 * num(half5_64176)); (t140367 + (G.TAU35_2034 * num(R3_64177))); }))}; call(G.mod_2035, undefined, t140366, uint32_t(2)); });
if (({ Value t140368 = d_64178; less(t140368, Value((2.0 * num(half5_64176))), 0); })) {
return listed({Value((num(d_64178) - num(half5_64176))), Value(0.0), Value(1.0)});
}
(void)(d_64178 = Value(({ Value t140369 = d_64178; (num(t140369) - (2.0 * num(half5_64176))); })));
if (({ Value t140370 = d_64178; less(t140370, Value((M_PI * num(R3_64177))), 0); })) {
{
double a3_64180 = (num(d_64178) / num(R3_64177));
return listed({add(half5_64176, Value((num(R3_64177) * std::sin(a3_64180)))), Value((num(R3_64177) * (1.0 - std::cos(a3_64180)))), Value(std::cos(a3_64180))});
}
}
(void)(d_64178 = Value(({ Value t140371 = d_64178; (num(t140371) - (M_PI * num(R3_64177))); })));
if (({ Value t140372 = d_64178; less(t140372, Value((2.0 * num(half5_64176))), 0); })) {
return listed({Value((num(half5_64176) - num(d_64178))), Value((2.0 * num(R3_64177))), Value((-1.0))});
}
double a2_64179 = (({ Value t140373 = d_64178; (num(t140373) - (2.0 * num(half5_64176))); }) / num(R3_64177));
return listed({Value(({ double t140374 = (-num(half5_64176)); (t140374 - (num(R3_64177) * std::sin(a2_64179))); })), Value((num(R3_64177) * (1.0 + std::cos(a2_64179)))), Value((-std::cos(a2_64179)))});
}
// function 66408
Value w10452(const Call& c) { (void)c;   const double a2_64684 = num(c.fn->held_()[0]);  Value b_64685 = c[0]; 
return listed({listed({add(Value(a2_64684), b_64685), Value(0.4)}), listed({add(Value(a2_64684), b_64685), Value(4.0)})});
}
// radarhill 66768
Value w10482(const Call& c) { Globals& G = *now_; (void)c;     Value K_64889 = c[0]; Value i_64890 = c[1]; Value T4_64891 = c[2]; 
Value P14_64892 = ({ const Value t142303[] = {K_64889, T4_64891, made(SHAPE(1274), {({ const Value t142304 = K_64889; ({ const Value t142305[] = {Value(0.7), get(T4_64891, NM(235), SITE(96445))}; invoke(t142304, NM(30), SITE(96446), t142305, uint32_t(2)); }); }), Value((less(({ const Value t142306 = T4_64891; ({ const Value t142307[] = {Value(1.0)}; invoke(t142306, NM(126), SITE(96447), t142307, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142303, uint32_t(3)); });
(void)({ const Value t142308 = P14_64892; ({ const Value t142309[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t142310 = K_64889; ({ const Value t142311[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t142310, NM(281), SITE(96448), t142311, uint32_t(2)); }); })}; invoke(t142308, NM(245), SITE(96449), t142309, uint32_t(2)); }); });
(void)({ const Value t142312 = P14_64892; ({ const Value t142313[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t142312, NM(250), SITE(96450), t142313, uint32_t(2)); }); });
for (Walk t142314(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t142314.next();) { const Value t142315 = listOf(t142314.now()); Value a2_64894 = element(t142315, 0.0); Value b_64895 = element(t142315, 1.0); Value r_64896 = element(t142315, 2.0);
{
(void)({ const Value t142316 = P14_64892; ({ const Value t142317[] = {Value((num(a2_64894) - (num(r_64896) * 0.7))), Value((num(b_64895) - 3.0)), Value((num(r_64896) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t142316, NM(82), SITE(96451), t142317, uint32_t(5)); }); });
(void)({ const Value t142318 = P14_64892; ({ const Value t142319[] = {a2_64894, add(add(b_64895, Value((num(r_64896) * 0.7))), Value(2.0)), r_64896, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t142318, NM(231), SITE(96452), t142319, uint32_t(4)); }); });
Value l_64897 = Value(array());
{ double e_64898 = 1.0;
for (; (e_64898 < 4.0); (e_64898 = (e_64898 + 1.0))) {
(void)({ const Value t142321 = l_64897; ({ const Value t142322[] = {listed({listed({Value((num(a2_64894) - (num(r_64896) * std::sin((e_64898 * 0.785))))), ({ Value t142323 = add(add(b_64895, Value((num(r_64896) * 0.7))), Value(2.0)); add(t142323, Value((num(r_64896) * std::cos((e_64898 * 0.785))))); })}), listed({add(a2_64894, Value((num(r_64896) * std::sin((e_64898 * 0.785))))), ({ Value t142324 = add(add(b_64895, Value((num(r_64896) * 0.7))), Value(2.0)); add(t142324, Value((num(r_64896) * std::cos((e_64898 * 0.785))))); })})})}; invoke(t142321, NM(2), SITE(96453), t142322, uint32_t(1)); }); });
} }
(void)({ const Value t142325 = P14_64892; ({ const Value t142326[] = {l_64897, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t142325, NM(246), SITE(96454), t142326, uint32_t(3)); }); });
(void)({ const Value t142327 = P14_64892; ({ const Value t142328[] = {a2_64894, add(add(b_64895, Value((num(r_64896) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142327, NM(257), SITE(96455), t142328, uint32_t(4)); }); });
}
}
double w_64893 = std::cos((num(get(K_64889, NM(123), SITE(96456))) * 0.5));
(void)({ const Value t142329 = P14_64892; ({ const Value t142330[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P14_64892, NM(239), SITE(96457)), Value(1.2)}; invoke(t142329, NM(246), SITE(96458), t142330, uint32_t(3)); }); });
(void)({ const Value t142331 = P14_64892; ({ const Value t142332[] = {listed({listed({Value((46.0 - (6.0 * w_64893))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_64893))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_64893))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_64893))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t142331, NM(245), SITE(96459), t142332, uint32_t(2)); }); });
return undefined;
}
// snowy6 67201
Value w10529(const Call& c) { (void)c;     Value K_65159 = c[0]; 
return Value(less(get(K_65159, NM(332), SITE(96901)), Value(0.4), 1));
}
// function 67483
Value w10570(const Call& c) { (void)c;   const Value K_65375 = c.fn->held_()[0]; const Value q2_65376 = c.fn->held_()[1];  Value X12_65381 = c[0]; 
return ({ const Value t143548 = get(K_65375, NM(78), SITE(97233)); ({ const Value t143549[] = {X12_65381, get(q2_65376, NM(108), SITE(97234))}; invoke(t143548, NM(53), SITE(97235), t143549, uint32_t(2)); }); });
}
// schoolkids 67767
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value K_65552 = c[0]; Value q2_65553 = c[1]; Value T4_65554 = c[2]; 
if (less(get(get(K_65552, NM(120), SITE(97488)), NM(103), SITE(97489)), Value(0.4), 1)) {
return undefined;
}
Value P14_65555 = f126(K_65552, T4_65554, undefined);
(void)({ const Value t143969 = P14_65555; ({ const Value t143970[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P14_65555, NM(239), SITE(97490)), Value(1.1)}; invoke(t143969, NM(246), SITE(97491), t143970, uint32_t(3)); }); });
(void)({ const Value t143971 = P14_65555; ({ const Value t143972[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t143971, NM(245), SITE(97492), t143972, uint32_t(2)); }); });
for (Walk t143973(listed({Value((-0.15)), Value(0.14)})); t143973.next();) { Value a2_65556 = t143973.now();
{
(void)({ const Value t143974 = P14_65555; ({ const Value t143975[] = {a2_65556, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t143974, NM(231), SITE(97493), t143975, uint32_t(5)); }); });
(void)({ const Value t143976 = P14_65555; ({ const Value t143977[] = {listed({listed({listed({a2_65556, Value(2.1)}), listed({a2_65556, Value(1.96)}), listed({Value((num(a2_65556) - 0.07)), Value(1.8)})}), listed({listed({a2_65556, Value(1.96)}), listed({add(a2_65556, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t143976, NM(246), SITE(97494), t143977, uint32_t(3)); }); });
}
}
{ double e_65557 = 0.0;
for (; (e_65557 < 5.0); (e_65557 = (e_65557 + 1.0))) {
(void)({ const Value t143979 = K_65552; ({ const Value t143980[] = {({ Value t143981 = add(get(q2_65553, NM(77), SITE(97495)), Value(1.2)); add(t143981, Value((e_65557 * 0.8))); }), get(q2_65553, NM(108), SITE(97496)), ({ const Value t143982[] = {K_65552, ({ Value t143983 = get(q2_65553, NM(110), SITE(97497)); add(t143983, Value(e_65557)); }), made(SHAPE(1682), {Value((truthy(Jmod(e_65557, 2.0)) ? 1.0 : (-1.0))), TX(72), ({ Value t143984 = listed({TX(7822), TX(961), TX(989)}); element(t143984, Jmod(e_65557, 3.0)); })})}; call(G.kids_403, undefined, t143982, uint32_t(3)); })}; invoke(t143979, NM(125), SITE(97498), t143980, uint32_t(3)); }); });
} }
(void)({ const Value t143985[] = {K_65552, q2_65553, Value((-1.4)), made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.one4_2068, undefined, t143985, uint32_t(4)); });
return undefined;
}
// cranes 68255
Value w10658(const Call& c) { Globals& G = *now_; (void)c;     Value K_65861 = c[0]; Value q2_65862 = c[1]; Value T4_65863 = c[2]; 
Value doy_65864 = ({ const Value t144719[] = {K_65861}; call(G.doyOf_402, undefined, t144719, uint32_t(1)); }); double n3_65865 = ((less(doy_65864, Value(260.0), 1) || less(doy_65864, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_65866 = 0.0;
for (; (e_65866 < n3_65865); (e_65866 = (e_65866 + 1.0))) {
{
Value X_65867 = ({ Value t144724 = ({ Value t144721 = get(q2_65862, NM(77), SITE(97942)); add(t144721, Value(((e_65866 - (n3_65865 / 2.0)) * 3.0))); }); add(t144724, Value((2.0 * num(({ const Value t144722 = T4_65863; ({ const Value t144723[] = {Value(e_65866)}; invoke(t144722, NM(126), SITE(97943), t144723, uint32_t(1)); }); }))))); }); const Value t144727 = listOf(({ const Value t144725 = T4_65863; ({ const Value t144726[] = {X_65867}; invoke(t144725, NM(53), SITE(97944), t144726, uint32_t(1)); }); })); Value x_65868 = element(t144727, 0.0); Value y_65869 = element(t144727, 1.0); Value P14_65870 = ({ Value t144731 = ({ Obj* t144728 = object(3); copyInto(t144728, T4_65863); t144728->put(NM(7), x_65868); t144728->put(NM(8), y_65869); Value{t144728}; }); f126(K_65861, t144731, made(SHAPE(183), {Value((less(({ const Value t144729 = T4_65863; ({ const Value t144730[] = {Value((e_65866 + 20.0))}; invoke(t144729, NM(126), SITE(97945), t144730, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_65871 = ((std::sin(({ double t144732 = (num(get(K_65861, NM(123), SITE(97946))) * 0.3); (t144732 + (e_65866 * 2.2)); })) > 0.2) && !(e_65866 == 1.0));
(void)({ const Value t144733 = P14_65870; ({ const Value t144734[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t144733, NM(246), SITE(97947), t144734, uint32_t(3)); }); });
(void)({ const Value t144735 = P14_65870; ({ const Value t144736[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t144735, NM(248), SITE(97948), t144736, uint32_t(5)); }); });
(void)({ const Value t144737 = P14_65870; ({ const Value t144738[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t144737, NM(245), SITE(97949), t144738, uint32_t(2)); }); });
if (eat_65871) {
{
(void)({ const Value t144739 = P14_65870; ({ const Value t144740[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t144739, NM(246), SITE(97950), t144740, uint32_t(3)); }); });
(void)({ const Value t144741 = P14_65870; ({ const Value t144742[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t144741, NM(231), SITE(97951), t144742, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t144743 = P14_65870; ({ const Value t144744[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t144743, NM(246), SITE(97952), t144744, uint32_t(3)); }); });
(void)({ const Value t144745 = P14_65870; ({ const Value t144746[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t144745, NM(231), SITE(97953), t144746, uint32_t(5)); }); });
(void)({ const Value t144747 = P14_65870; ({ const Value t144748[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t144747, NM(246), SITE(97954), t144748, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 68467
Value w10689(const Call& c) { (void)c;   const Value f3_66024 = c.fn->held_()[0]; const Value n3_66023 = c.fn->held_()[1];  Value __66025 = c[0]; Value e_66026 = c[1]; 
return ({ const Value t145079[] = {Value((num(e_66026) / num(n3_66023)))}; call(f3_66024, undefined, t145079, uint32_t(1)); });
}
// raft 69028
Value f10731(double a2_66366, Value q2_66367, Value P14_66364) { 
(void)({ const Value t146154 = P14_66364; ({ const Value t146155[] = {listed({listed({Value((a2_66366 - 3.0)), Value(0.1)}), listed({Value((a2_66366 - 3.2)), Value(0.7)}), listed({Value((a2_66366 - 2.6)), Value(1.0)}), listed({Value((a2_66366 + 2.6)), Value(1.0)}), listed({Value((a2_66366 + 3.3)), Value(0.8)}), listed({Value((a2_66366 + 3.0)), Value(0.1)})}), q2_66367}; invoke(t146154, NM(245), SITE(98821), t146155, uint32_t(2)); }); });
(void)({ const Value t146156 = P14_66364; ({ const Value t146157[] = {listed({listed({listed({Value((a2_66366 - 2.8)), Value(0.55)}), listed({Value((a2_66366 + 2.9)), Value(0.55)})})}), ({ const Value t146158 = q2_66367; ({ const Value t146159[] = {Value(function(w10732, "", 1, {}, 2))}; invoke(t146158, NM(16), SITE(98822), t146159, uint32_t(1)); }); }), Value(1.0)}; invoke(t146156, NM(246), SITE(98823), t146157, uint32_t(3)); }); });
(void)({ const Value t146160 = P14_66364; ({ const Value t146161[] = {Value((a2_66366 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t146160, NM(82), SITE(98824), t146161, uint32_t(5)); }); });
(void)({ const Value t146162 = P14_66364; ({ const Value t146163[] = {Value((a2_66366 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t146162, NM(82), SITE(98825), t146163, uint32_t(5)); }); });
(void)({ const Value t146164 = P14_66364; ({ const Value t146165[] = {listed({listed({listed({Value((a2_66366 - 1.8)), Value(1.1)}), listed({Value((a2_66366 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_66366 + 1.4)), Value(1.1)}), listed({Value((a2_66366 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t146164, NM(246), SITE(98826), t146165, uint32_t(3)); }); });
return undefined;
}
// umbrella 69946
Value w10795(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146538[] = {Value(7.0), G.umbrella4_2125}; call(G.set5_2117, undefined, t146538, uint32_t(2)); });
}
// safaristop 70717
Value w10927(const Call& c) { Globals& G = *now_; (void)c;     Value K_67193 = c[0]; Value q2_67194 = c[1]; Value T4_67195 = c[2]; 
(void)({ const Value t147770[] = {K_67193, q2_67194, made(SHAPE(1738), {TX(237), get(q2_67194, NM(77), SITE(99694)), Value(5.4), TX(1975)})}; call(G.van_2175, undefined, t147770, uint32_t(3)); });
Value P14_67196 = ({ const Value t147771[] = {K_67193, q2_67194, T4_67195}; call(G.straight2_2161, undefined, t147771, uint32_t(3)); });
if (!truthy(get(get(K_67193, NM(121), SITE(99695)), NM(1342), SITE(99696)))) {
{ double j_67197 = 0.0;
for (; (j_67197 < 3.0); (j_67197 = (j_67197 + 1.0))) {
{
Value a2_67198 = ({ Value t147773 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t147773, j_67197); }); Value up6_67199 = ({ Value t147774 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t147774, j_67197); });
(void)({ const Value t147775 = P14_67196; ({ const Value t147776[] = {listed({listed({Value((num(a2_67198) - 0.2)), Value((num(up6_67199) - 0.98))}), listed({Value((num(a2_67198) - 0.21)), Value((num(up6_67199) - 0.26))}), listed({Value((num(a2_67198) - 0.1)), Value((num(up6_67199) - 0.13))}), listed({add(a2_67198, Value(0.1)), Value((num(up6_67199) - 0.13))}), listed({add(a2_67198, Value(0.2)), Value((num(up6_67199) - 0.28))}), listed({add(a2_67198, Value(0.34)), Value((num(up6_67199) - 0.62))}), listed({add(a2_67198, Value(0.3)), Value((num(up6_67199) - 0.7))}), listed({add(a2_67198, Value(0.16)), Value((num(up6_67199) - 0.5))}), listed({add(a2_67198, Value(0.18)), Value((num(up6_67199) - 0.98))})}), ({ const Value t147777 = T4_67195; ({ const Value t147778[] = {({ Value t147780 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t147780, Jmod(double(i32(num(({ double t147779 = j_67197; add(Value(t147779), get(q2_67194, NM(110), SITE(99697))); }))) & i32(7.0)), 3.0)); })}; invoke(t147777, NM(161), SITE(99698), t147778, uint32_t(1)); }); })}; invoke(t147775, NM(245), SITE(99699), t147776, uint32_t(2)); }); });
(void)({ const Value t147781 = P14_67196; ({ const Value t147782[] = {a2_67198, ({ Value t147783 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t147783, j_67197); }), Value(0.13), ({ const Value t147784 = T4_67195; ({ const Value t147785[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t147784, NM(161), SITE(99700), t147785, uint32_t(1)); }); }), Value(true)}; invoke(t147781, NM(231), SITE(99701), t147782, uint32_t(5)); }); });
(void)({ const Value t147786 = P14_67196; ({ const Value t147787[] = {listed({listed({Value((num(a2_67198) - 0.2)), Value((2.36 - (j_67197 * 0.1)))}), listed({Value((num(a2_67198) - 0.12)), Value((2.48 - (j_67197 * 0.1)))}), listed({add(a2_67198, Value(0.12)), Value((2.48 - (j_67197 * 0.1)))}), listed({add(a2_67198, Value(0.2)), Value((2.36 - (j_67197 * 0.1)))})}), ({ const Value t147788 = T4_67195; ({ const Value t147789[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t147788, NM(161), SITE(99702), t147789, uint32_t(1)); }); })}; invoke(t147786, NM(245), SITE(99703), t147787, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t147790 = K_67193; ({ const Value t147791[] = {add(get(q2_67194, NM(77), SITE(99704)), Value(3.6)), Value((num(get(q2_67194, NM(108), SITE(99705))) - 0.2)), ({ Obj* t147792 = object(6); copyInto(t147792, ({ const Value t147793 = K_67193; ({ const Value t147794[] = {get(q2_67194, NM(110), SITE(99706))}; invoke(t147793, NM(353), SITE(99707), t147794, uint32_t(1)); }); })); t147792->put(NM(130), TX(7983)); t147792->put(NM(131), TX(304)); t147792->put(NM(143), Value(2.0)); t147792->put(NM(144), TX(304)); t147792->put(NM(113), ((Jmod(num(get(K_67193, NM(123), SITE(99708))), 7.0) < 3.0) ? TX(959) : TX(61))); Value{t147792}; })}; invoke(t147790, NM(125), SITE(99709), t147791, uint32_t(3)); }); });
return undefined;
}
// windpump 71107
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value K_67459 = c[0]; Value i_67460 = c[1]; Value T4_67461 = c[2]; 
if (!truthy(({ const Value t148480[] = {K_67459, i_67460, Value((-16.0)), Value(16.0)}; call(G.wide2_2182, undefined, t148480, uint32_t(4)); }))) {
return undefined;
}
Value P14_67462 = ({ const Value t148481[] = {K_67459, i_67460, T4_67461}; call(G.at5_2181, undefined, t148481, uint32_t(3)); });
(void)({ const Value t148482[] = {K_67459, P14_67462, get(T4_67461, NM(240), SITE(100179)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t148483 = T4_67461; ({ const Value t148484[] = {Value(1.0)}; invoke(t148483, NM(126), SITE(100180), t148484, uint32_t(1)); }); })))))}; call(G.pumpWheel_2184, undefined, t148482, uint32_t(5)); });
(void)({ const Value t148485[] = {K_67459, P14_67462, get(T4_67461, NM(240), SITE(100181)), Value(2.4), Value(7.0)}; call(G.dam_2185, undefined, t148485, uint32_t(5)); });
(void)({ const Value t148486 = P14_67462; ({ const Value t148487[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T4_67461, NM(48), SITE(100182)), Value(1.4)}; invoke(t148486, NM(246), SITE(100183), t148487, uint32_t(3)); }); });
(void)({ const Value t148488 = P14_67462; ({ const Value t148489[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t148490 = T4_67461; ({ const Value t148491[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t148490, NM(240), SITE(100184), t148491, uint32_t(1)); }); })}; invoke(t148488, NM(82), SITE(100185), t148489, uint32_t(5)); }); });
Value k_67463 = (equal(get(get(K_67459, NM(120), SITE(100186)), NM(376), SITE(100187)), TX(7993)) ? TX(1235) : TX(1156));
(void)({ const Value t148492[] = {K_67459, ({ const Value t148493[] = {K_67459, get(i_67460, NM(106), SITE(100188)), Value((-2.0))}; call(G.day10_2144, undefined, t148493, uint32_t(3)); }), Value(function(w10978, "", 0, {K_67459, k_67463, i_67460}, 2))}; call(G.show_2146, undefined, t148492, uint32_t(3)); });
(void)({ Value t148494 = add(get(i_67460, NM(77), SITE(100189)), Value(12.0)); Value t148495 = get(i_67460, NM(108), SITE(100190)); Value t148496 = get(i_67460, NM(106), SITE(100191)); f2608(K_67459, TX(2037), t148494, t148495, Value(5.0), t148496, get(T4_67461, NM(240), SITE(100192)), undefined, undefined); });
return undefined;
}
// room 71993
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value i_67795 = c[0]; 
return ({ const Value t149597 = ({ Value t149596 = made(SHAPE(1758), {made(SHAPE(1759), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(90)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1614), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(90)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t149596, ({ const Value t149595[] = {i_67795}; call(G.look2_2196, undefined, t149595, uint32_t(1)); })); }); truthy(t149597) ? t149597 : made(SHAPE(1759), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(90)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 72153
Value w11065(const Call& c) { (void)c;   const Value heap5_67932 = c.fn->held_()[0]; const Value land_67926 = c.fn->held_()[1]; const Value k_67928 = c.fn->held_()[2];   
return ({ const Value t149972 = ({ const Value t149968 = ({ const Value t149963 = heap5_67932; !truthy(t149963) ? t149963 : Value(!truthy(({ Value t149960; t149960 = ({ const Value t149961 = get(land_67926, NM(1429), SITE(101185)); if (t149961.none()) goto L149959; ({ const Value t149962[] = {k_67928}; invoke(t149961, NM(57), SITE(101186), t149962, uint32_t(1)); }); }); L149959: t149960; }))); }); !truthy(t149968) ? t149968 : Value(!truthy(({ Value t149965; t149965 = ({ const Value t149966 = get(land_67926, NM(1425), SITE(101187)); if (t149966.none()) goto L149964; ({ const Value t149967[] = {k_67928}; invoke(t149966, NM(57), SITE(101188), t149967, uint32_t(1)); }); }); L149964: t149965; }))); }); !truthy(t149972) ? t149972 : Value(!truthy(({ Value t149970; t149970 = ({ const Value t149971 = get(land_67926, NM(1494), SITE(101189)); if (t149971.none()) goto L149969; element(t149971, k_67928); }); L149969: t149970; }))); });
}
// function 72509
Value w11109(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68060 = c.fn->held_()[0]; const Value P14_68061 = c.fn->held_()[1]; const Value mat5_68062 = c.fn->held_()[2];   
{ double e_68064 = 0.0;
for (; (e_68064 < 5.0); (e_68064 = (e_68064 + 1.0))) {
{
double x_68065 = ((-1.7) + (e_68064 * 0.82)); Value q2_68066 = ({ Value t150385 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t150385, Jmod(double(i32(num(({ double t150384 = e_68064; add(Value(t150384), get(S37_68060, NM(110), SITE(101437))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t150386 = P14_68061; ({ const Value t150387[] = {Value(x_68065), Value(1.68), Value(0.32), ({ const Value t150388[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_68062, undefined, t150388, uint32_t(1)); })}; invoke(t150386, NM(231), SITE(101438), t150387, uint32_t(4)); }); });
(void)({ const Value t150389 = P14_68061; ({ const Value t150390[] = {Value(x_68065), Value(1.68), Value(0.2), ({ const Value t150391[] = {q2_68066}; call(mat5_68062, undefined, t150391, uint32_t(1)); }), Value(false)}; invoke(t150389, NM(231), SITE(101439), t150390, uint32_t(5)); }); });
(void)({ const Value t150392 = P14_68061; ({ const Value t150393[] = {Value(x_68065), Value(1.68), Value(0.09), ({ const Value t150394[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_68062, undefined, t150394, uint32_t(1)); }), Value(false)}; invoke(t150392, NM(231), SITE(101440), t150393, uint32_t(5)); }); });
}
} }
(void)({ const Value t150395[] = {S37_68060, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2209, undefined, t150395, uint32_t(4)); });
{ double e_68067 = 0.0;
for (; (e_68067 < 6.0); (e_68067 = (e_68067 + 1.0))) {
{
double x_68068 = ((-1.6) + (e_68067 * 0.62)); double k_68069 = Jmod(num(({ double t150397 = e_68067; add(Value(t150397), get(S37_68060, NM(110), SITE(101441))); })), 3.0);
if ((k_68069 == 0.0)) { (void)({ const Value t150398 = P14_68061; ({ const Value t150399[] = {listed({listed({Value((x_68068 - 0.14)), Value(0.7)}), listed({Value((x_68068 - 0.1)), Value(1.16)}), listed({Value((x_68068 + 0.1)), Value(1.16)}), listed({Value((x_68068 + 0.14)), Value(0.7)})}), ({ const Value t150400[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_68062, undefined, t150400, uint32_t(1)); })}; invoke(t150398, NM(245), SITE(101442), t150399, uint32_t(2)); }); });
 } else { if ((k_68069 == 1.0)) { (void)({ const Value t150401 = P14_68061; ({ const Value t150402[] = {listed({listed({listed({Value((x_68068 - 0.14)), Value(0.7)}), listed({Value((x_68068 - 0.12)), Value(0.94)}), listed({Value((x_68068 + 0.1)), Value(0.96)}), listed({Value((x_68068 + 0.1)), Value(0.7)})}), listed({listed({Value((x_68068 + 0.08)), Value(0.95)}), listed({Value((x_68068 + 0.16)), Value(1.24)})})}), ({ const Value t150403[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_68062, undefined, t150403, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_68060, NM(235), SITE(101443))))))}; invoke(t150401, NM(246), SITE(101444), t150402, uint32_t(3)); }); });
 } else { (void)f2676(S37_68060, x_68068, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2676(S37_68060, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2676(S37_68060, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// fern 73054
Value w11174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68371 = c[0]; 
Value m3_68372 = Value(array());
{ double i_68373 = 0.0;
for (; (i_68373 < 9.0); (i_68373 = (i_68373 + 1.0))) {
{
Value a2_68374 = ({ Value t151066 = ({ const Value t151064[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_68373 / 8.0))}; call(G.mix3_223, undefined, t151064, uint32_t(3)); }); add(t151066, Value((0.1 * (num(({ const Value t151065[] = {s2_68371, Value(i_68373)}; call(G.hash_226, undefined, t151065, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t151067 = m3_68372; ({ const Value t151068[] = {({ const Value t151069[] = {Value(0.0), Value(0.04), a2_68374, Value((0.72 + (0.3 * num(({ const Value t151070[] = {s2_68371, Value(i_68373), Value(2.0)}; call(G.hash_226, undefined, t151070, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_68374)))) + 0.04)), Value(0.1)}; call(G.frond_2256, undefined, t151069, uint32_t(6)); })}; invoke(t151067, NM(2), SITE(101791), t151068, uint32_t(1)); }); });
}
} }
return ({ const Value t151071[] = {m3_68372}; call(G.many3_2251, undefined, t151071, uint32_t(1)); });
}
// hammocks 74564
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K_69031 = c[0]; Value q2_69032 = c[1]; Value T4_69033 = c[2]; 
const Value t153067 = T4_69033; needObject(t153067); Value r_69034 = get(t153067, NM(126), SITE(103077)); Value m3_69035 = get(t153067, NM(235), SITE(103078)); Value P14_69036 = ({ const Value t153068[] = {K_69031, get(T4_69033, NM(7), SITE(103079)), get(T4_69033, NM(8), SITE(103080)), m3_69035, get(T4_69033, NM(239), SITE(103081))}; call(G.pen5_2241, undefined, t153068, uint32_t(5)); }); Value f3_69037 = get(T4_69033, NM(161), SITE(103082)); const Value t153069 = K_69031; needObject(t153069); Value c2_69038 = get(t153069, NM(128), SITE(103083)); Value time_69039 = get(t153069, NM(123), SITE(103084));
(void)({ const Value t153070 = T4_69033; ({ const Value t153071[] = {get(T4_69033, NM(7), SITE(103085)), get(T4_69033, NM(8), SITE(103086)), Value(3.0)}; invoke(t153070, NM(315), SITE(103087), t153071, uint32_t(3)); }); });
(void)({ const double t153072 = 0.9; set(c2_69038, NM(162), Value(t153072), SITE(103088)); t153072; });
(void)({ const Value t153073 = P14_69036; ({ const Value t153074[] = {({ const Value t153075 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t153076[] = {Value(function(w11257, "", 1, {}, 2))}; invoke(t153075, NM(16), SITE(103089), t153076, uint32_t(1)); }); }), ({ const Value t153077[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_69037, undefined, t153077, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_69035))))}; invoke(t153073, NM(246), SITE(103090), t153074, uint32_t(3)); }); });
(void)({ const Value t153078 = P14_69036; ({ const Value t153079[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t153080[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_69037, undefined, t153080, uint32_t(1)); })}; invoke(t153078, NM(245), SITE(103091), t153079, uint32_t(2)); }); });
{ double j_69041 = 0.0;
for (; (j_69041 < 2.0); (j_69041 = (j_69041 + 1.0))) {
{
double a2_69042 = ((-3.0) + (j_69041 * 2.2)); double sw_69043 = (0.06 * std::sin(({ double t153082 = (num(time_69039) * 0.9); (t153082 + (j_69041 * 2.0)); }))); bool on13_69044 = less(({ const Value t153083[] = {Value((3.0 + j_69041))}; call(r_69034, undefined, t153083, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t153084 = P14_69036; ({ const Value t153085[] = {listed({listed({Value(a2_69042), Value(1.6)}), listed({Value(((a2_69042 + 1.1) + sw_69043)), Value((on13_69044 ? 0.3 : 0.62)), Value((a2_69042 + 2.2)), Value(1.6)}), listed({Value(((a2_69042 + 1.1) + sw_69043)), Value((on13_69044 ? 0.06 : 0.4)), Value(a2_69042), Value(1.6)})}), ({ const Value t153086[] = {({ Value t153088 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t153088, Jmod(double(i32(num(({ Value t153087 = get(q2_69032, NM(110), SITE(103092)); add(t153087, Value(j_69041)); }))) & i32(255.0)), 3.0)); })}; call(f3_69037, undefined, t153086, uint32_t(1)); })}; invoke(t153084, NM(481), SITE(103093), t153085, uint32_t(2)); }); });
if (on13_69044) {
{
(void)({ const Value t153089 = P14_69036; ({ const Value t153090[] = {listed({listed({Value((a2_69042 + 0.5)), Value(1.12)}), listed({Value(((a2_69042 + 1.1) + sw_69043)), Value(0.62), Value((a2_69042 + 1.62)), Value(1.0)})}), null, ({ const Value t153091[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_69037, undefined, t153091, uint32_t(1)); })}; invoke(t153089, NM(481), SITE(103094), t153090, uint32_t(3)); }); });
(void)({ const Value t153092 = P14_69036; ({ const Value t153093[] = {Value((a2_69042 + 0.46)), Value(1.17), Value(0.13), ({ const Value t153094[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69037, undefined, t153094, uint32_t(1)); })}; invoke(t153092, NM(231), SITE(103095), t153093, uint32_t(4)); }); });
(void)({ const Value t153095 = P14_69036; ({ const Value t153096[] = {listed({listed({listed({Value((a2_69042 + 1.6)), Value(1.0)}), listed({Value((a2_69042 + 1.95)), Value(1.2)})})}), ({ const Value t153097[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69037, undefined, t153097, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_69035))))}; invoke(t153095, NM(246), SITE(103096), t153096, uint32_t(3)); }); });
if (less(m3_69035, Value(7.0), 1)) {
(void)({ const Value t153098[] = {K_69031, ({ const Value t153099 = P14_69036; ({ const Value t153100[] = {Value((a2_69042 + 0.46))}; invoke(t153099, NM(83), SITE(103097), t153100, uint32_t(1)); }); }), ({ const Value t153101 = P14_69036; ({ const Value t153102[] = {Value(0.0)}; invoke(t153101, NM(241), SITE(103098), t153102, uint32_t(1)); }); }), m3_69035, Value(1.36), Value(0.2)}; call(G.cone4_2282, undefined, t153098, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t153103 = P14_69036; ({ const Value t153104[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t153105[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_69037, undefined, t153105, uint32_t(1)); })}; invoke(t153103, NM(82), SITE(103099), t153104, uint32_t(5)); }); });
(void)({ const Value t153106 = P14_69036; ({ const Value t153107[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t153108 = K_69031; ({ const Value t153109[] = {({ const Value t153110 = K_69031; ({ const Value t153111[] = {({ const Value t153112 = get(K_69031, NM(171), SITE(103100)); ({ const Value t153113[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t153112, NM(267), SITE(103101), t153113, uint32_t(1)); }); }), G.WARM12_2232, Value((0.6 * num(get(get(K_69031, NM(171), SITE(103102)), NM(203), SITE(103103)))))}; invoke(t153110, NM(234), SITE(103104), t153111, uint32_t(3)); }); })}; invoke(t153108, NM(233), SITE(103105), t153109, uint32_t(1)); }); })}; invoke(t153106, NM(82), SITE(103106), t153107, uint32_t(5)); }); });
(void)({ const Value t153114[] = {K_69031, add(get(q2_69032, NM(77), SITE(103107)), Value(5.0)), get(q2_69032, NM(108), SITE(103108)), get(q2_69032, NM(110), SITE(103109))}; call(G.scoot_2299, undefined, t153114, uint32_t(4)); });
return undefined;
}
// lantern 75017
Value w11292(const Call& c) { Globals& G = *now_; (void)c;     Value K_69377 = c[0]; Value q2_69378 = c[1]; Value T4_69379 = c[2]; 
Value P14_69380 = ({ const Value t153996[] = {K_69377, get(T4_69379, NM(7), SITE(103777)), get(T4_69379, NM(8), SITE(103778)), get(T4_69379, NM(235), SITE(103779)), get(T4_69379, NM(239), SITE(103780))}; call(G.pen5_2241, undefined, t153996, uint32_t(5)); }); Value l_69381 = Value(array()); double k_69382 = double(i32((num(({ const Value t153997 = T4_69379; ({ const Value t153998[] = {Value(1.0)}; invoke(t153997, NM(126), SITE(103781), t153998, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_69383 = 0.0;
for (; (e_69383 <= 12.0); (e_69383 = (e_69383 + 1.0))) {
(void)({ const Value t154000 = l_69381; ({ const Value t154001[] = {listed({Value(((-5.0) + ((e_69383 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_69383 / 12.0) * M_PI)))))})}; invoke(t154000, NM(2), SITE(103782), t154001, uint32_t(1)); }); });
} }
(void)({ const Value t154002 = P14_69380; ({ const Value t154003[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_69381}), get(T4_69379, NM(239), SITE(103783)), Value(0.9)}; invoke(t154002, NM(246), SITE(103784), t154003, uint32_t(3)); }); });
{ double e_69384 = 1.0;
for (; (e_69384 < 12.0); (e_69384 = (e_69384 + 1.0))) {
{
const Value t154005 = listOf(element(l_69381, e_69384)); Value a2_69385 = element(t154005, 0.0); Value b_69386 = element(t154005, 1.0); Value q22_69387 = ({ Value t154007 = G.NEON3_2236; element(t154007, ({ Value t154006 = G.COLS3_2237; element(t154006, Jmod((e_69384 + k_69382), 7.0)); })); }); double y_69388 = ({ double t154009 = (num(b_69386) - 0.38); (t154009 + (0.02 * std::sin(({ double t154008 = (num(get(K_69377, NM(123), SITE(103785))) * 2.0); (t154008 + e_69384); })))); });
(void)({ const Value t154010[] = {K_69377, ({ const Value t154011 = P14_69380; ({ const Value t154012[] = {a2_69385}; invoke(t154011, NM(83), SITE(103786), t154012, uint32_t(1)); }); }), ({ const Value t154013 = P14_69380; ({ const Value t154014[] = {Value(y_69388)}; invoke(t154013, NM(241), SITE(103787), t154014, uint32_t(1)); }); }), Value((1.1 * num(get(T4_69379, NM(235), SITE(103788))))), q22_69387, Value((0.4 * num(get(get(K_69377, NM(171), SITE(103789)), NM(203), SITE(103790)))))}; call(G.glow2_2242, undefined, t154010, uint32_t(6)); });
(void)({ const Value t154015 = get(K_69377, NM(128), SITE(103791)); invoke(t154015, NM(159), SITE(103792), nullptr, uint32_t(0)); });
(void)({ const Value t154016 = get(K_69377, NM(128), SITE(103793)); ({ const Value t154017[] = {({ const Value t154018 = P14_69380; ({ const Value t154019[] = {a2_69385}; invoke(t154018, NM(83), SITE(103794), t154019, uint32_t(1)); }); }), ({ const Value t154020 = P14_69380; ({ const Value t154021[] = {Value(y_69388)}; invoke(t154020, NM(241), SITE(103795), t154021, uint32_t(1)); }); }), Value((0.24 * num(get(T4_69379, NM(235), SITE(103796))))), Value((0.3 * num(get(T4_69379, NM(235), SITE(103797))))), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t154016, NM(160), SITE(103798), t154017, uint32_t(7)); }); });
(void)({ Value t154031 = get(K_69377, NM(128), SITE(103806)); ({ const Value t154030 = ({ const Value t154022 = K_69377; ({ const Value t154023[] = {({ const Value t154024 = K_69377; ({ const Value t154025[] = {({ const Value t154026 = get(K_69377, NM(171), SITE(103799)); ({ const Value t154027[] = {q22_69387}; invoke(t154026, NM(267), SITE(103800), t154027, uint32_t(1)); }); }), ({ const Value t154028 = K_69377; ({ const Value t154029[] = {q22_69387, G.WHITE12_2231, Value(0.2)}; invoke(t154028, NM(234), SITE(103801), t154029, uint32_t(3)); }); }), get(get(K_69377, NM(171), SITE(103802)), NM(203), SITE(103803))}; invoke(t154024, NM(234), SITE(103804), t154025, uint32_t(3)); }); }), Value(0.95)}; invoke(t154022, NM(233), SITE(103805), t154023, uint32_t(2)); }); }); set(t154031, NM(25), t154030, SITE(103807)); t154030; }); });
(void)({ const Value t154032 = get(K_69377, NM(128), SITE(103808)); invoke(t154032, NM(161), SITE(103809), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shade5 75421
Value w11311(const Call& c) { Globals& G = *now_; (void)c;     Value K_69467 = c[0]; Value a2_69468 = c[1]; 
return ({ const Value t154300 = K_69467; ({ const Value t154301[] = {G.BLACK12_2310, a2_69468}; invoke(t154300, NM(233), SITE(103990), t154301, uint32_t(2)); }); });
}
// function 76591
Value w11378(const Call& c) { (void)c;     Value e_69954 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_69954) * 0.64))), Value((num(e_69954) * 0.48))}), listed({Value((-19.6)), Value((num(e_69954) * 0.48))})});
}
// function 78171
Value w11496(const Call& c) { (void)c;   const Value K_70847 = c.fn->held_()[0]; const Value i_70848 = c.fn->held_()[1];   
(void)({ const Value t158246 = K_70847; ({ const Value t158247[] = {Value((num(get(i_70848, NM(77), SITE(106274))) - 3.0)), Value((num(get(i_70848, NM(108), SITE(106275))) - 1.2)), ({ Obj* t158248 = object(3); copyInto(t158248, ({ const Value t158249 = K_70847; ({ const Value t158250[] = {get(i_70848, NM(106), SITE(106276))}; invoke(t158249, NM(353), SITE(106277), t158250, uint32_t(1)); }); })); t158248->put(NM(113), TX(625)); t158248->put(NM(114), Value(1.0)); Value{t158248}; })}; invoke(t158246, NM(125), SITE(106278), t158247, uint32_t(3)); }); });
(void)({ const Value t158251 = K_70847; ({ const Value t158252[] = {add(get(i_70848, NM(77), SITE(106279)), Value(4.6)), Value((num(get(i_70848, NM(108), SITE(106280))) - 1.2)), ({ Obj* t158253 = object(3); copyInto(t158253, ({ const Value t158254 = K_70847; ({ const Value t158255[] = {add(get(i_70848, NM(106), SITE(106281)), Value(1.0))}; invoke(t158254, NM(353), SITE(106282), t158255, uint32_t(1)); }); })); t158253->put(NM(113), TX(625)); t158253->put(NM(114), Value((-1.0))); Value{t158253}; })}; invoke(t158251, NM(125), SITE(106283), t158252, uint32_t(3)); }); });
(void)({ const Value t158256 = K_70847; ({ const Value t158257[] = {add(get(i_70848, NM(77), SITE(106284)), Value(13.6)), Value((num(get(i_70848, NM(108), SITE(106285))) - 1.0)), ({ Obj* t158258 = object(4); copyInto(t158258, ({ const Value t158259 = K_70847; ({ const Value t158260[] = {add(get(i_70848, NM(106), SITE(106286)), Value(2.0))}; invoke(t158259, NM(353), SITE(106287), t158260, uint32_t(1)); }); })); t158258->put(NM(113), TX(866)); t158258->put(NM(538), TX(1976)); t158258->put(NM(114), Value((-1.0))); Value{t158258}; })}; invoke(t158256, NM(125), SITE(106288), t158257, uint32_t(3)); }); });
return undefined;
}
// species 80945
Value w11719(const Call& c) { (void)c;     Value r_71717 = c[0]; 
return (less(r_71717, Value(0.34), 0) ? listed({TX(7517), Value(7.0), Value(13.0)}) : (less(r_71717, Value(0.62), 0) ? listed({TX(8154), Value(6.0), Value(12.0)}) : (less(r_71717, Value(0.8), 0) ? listed({TX(1036), Value(2.4), Value(4.4)}) : listed({TX(8156), Value(1.0), Value(2.4)}))));
}
// stiltcabin 85469
Value w12066(const Call& c) { Globals& G = *now_; (void)c;     Value K_73997 = c[0]; Value i_73998 = c[1]; Value T4_73999 = c[2]; 
Value P14_74000 = ({ const Value t167106[] = {K_73997, T4_73999}; call(G.P04_2543, undefined, t167106, uint32_t(2)); }); const Value t167107 = T4_73999; needObject(t167107); Value mat5_74001 = get(t167107, NM(240), SITE(111414)); Value r_74002 = get(t167107, NM(126), SITE(111415)); Value wd_74003 = ({ const Value t167108[] = {({ Value t167109 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t167109, Jmod(num(get(i_73998, NM(106), SITE(111416))), 3.0)); })}; call(mat5_74001, undefined, t167108, uint32_t(1)); }); Value tin_74004 = ({ const Value t167110[] = {({ Value t167111 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t167111, Jmod(double(i32(num(get(i_73998, NM(106), SITE(111417)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_74001, undefined, t167110, uint32_t(1)); });
(void)({ const double t167112 = 0.9; set(get(K_73997, NM(128), SITE(111418)), NM(162), Value(t167112), SITE(111419)); t167112; });
(void)({ const Value t167113 = P14_74000; ({ const Value t167114[] = {({ const Value t167115 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t167116[] = {Value(function(w12067, "", 1, {}, 2))}; invoke(t167115, NM(16), SITE(111420), t167116, uint32_t(1)); }); }), wd_74003, Value(Jmax(1.6, (0.3 * num(get(P14_74000, NM(235), SITE(111421))))))}; invoke(t167113, NM(246), SITE(111422), t167114, uint32_t(3)); }); });
(void)({ const Value t167117 = P14_74000; ({ const Value t167118[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_74003}; invoke(t167117, NM(82), SITE(111423), t167118, uint32_t(5)); }); });
(void)({ const Value t167119 = P14_74000; ({ const Value t167120[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_74003}; invoke(t167119, NM(82), SITE(111424), t167120, uint32_t(5)); }); });
if (less(get(P14_74000, NM(235), SITE(111425)), Value(3.0), 1)) {
(void)({ const Value t167121 = P14_74000; ({ const Value t167122[] = {({ const Value t167123[] = {P14_74000, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2583, undefined, t167123, uint32_t(6)); }), ({ const Value t167124[] = {K_73997, Value(0.14)}; call(G.dark2_2545, undefined, t167124, uint32_t(2)); }), Value(0.7)}; invoke(t167121, NM(246), SITE(111426), t167122, uint32_t(3)); }); });
}
(void)({ const Value t167125 = P14_74000; ({ const Value t167126[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_74004}; invoke(t167125, NM(245), SITE(111427), t167126, uint32_t(2)); }); });
(void)({ const Value t167127 = P14_74000; ({ const Value t167128[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_74003, Value(1.5)}; invoke(t167127, NM(246), SITE(111428), t167128, uint32_t(3)); }); });
for (Walk t167129(listed({Value((-4.8)), Value(1.4)})); t167129.next();) { Value x_74006 = t167129.now();
(void)({ const Value t167130 = P14_74000; ({ const Value t167131[] = {x_74006, Value(3.2), Value(1.4), Value(1.2), ({ const Value t167132[] = {K_73997, ({ const Value t167133[] = {add(x_74006, Value(9.0))}; call(r_74002, undefined, t167133, uint32_t(1)); })}; call(G.pane3_2240, undefined, t167132, uint32_t(2)); })}; invoke(t167130, NM(82), SITE(111429), t167131, uint32_t(5)); }); });
}
(void)({ const Value t167134 = P14_74000; ({ const Value t167135[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t167136[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_74001, undefined, t167136, uint32_t(1)); })}; invoke(t167134, NM(82), SITE(111430), t167135, uint32_t(5)); }); });
(void)({ const Value t167137 = P14_74000; ({ const Value t167138[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t167139[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_74001, undefined, t167139, uint32_t(1)); })}; invoke(t167137, NM(481), SITE(111431), t167138, uint32_t(3)); }); });
(void)({ const Value t167140 = P14_74000; ({ const Value t167141[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_74003, Value(Jmax(1.5, (0.3 * num(get(P14_74000, NM(235), SITE(111432))))))}; invoke(t167140, NM(246), SITE(111433), t167141, uint32_t(3)); }); });
(void)({ const Value t167142[] = {K_73997, P14_74000, Value((-21.0)), Value(5.0), ({ const Value t167143[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_74001, undefined, t167143, uint32_t(1)); }), made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2466, undefined, t167142, uint32_t(6)); });
(void)({ const Value t167144[] = {K_73997, P14_74000, listed({listed({Value(4.6), Value(4.7)})}), G.WARM16_2536, Value(1.0), Value(4.0)}; call(G.lampRow_2292, undefined, t167144, uint32_t(6)); });
if (less(get(get(K_73997, NM(171), SITE(111434)), NM(203), SITE(111435)), Value(0.02), 1)) {
{
(void)({ Value t167148 = get(K_73997, NM(128), SITE(111439)); ({ const Value t167147 = ({ const Value t167145 = K_73997; ({ const Value t167146[] = {G.WARM16_2536, Value((0.14 * num(get(get(K_73997, NM(171), SITE(111436)), NM(203), SITE(111437)))))}; invoke(t167145, NM(233), SITE(111438), t167146, uint32_t(2)); }); }); set(t167148, NM(25), t167147, SITE(111440)); t167147; }); });
(void)({ const Value t167149 = get(K_73997, NM(128), SITE(111441)); ({ const Value t167150[] = {({ const Value t167151 = P14_74000; ({ const Value t167152[] = {Value(3.6)}; invoke(t167151, NM(83), SITE(111442), t167152, uint32_t(1)); }); }), ({ const Value t167153 = P14_74000; ({ const Value t167154[] = {Value(0.0)}; invoke(t167153, NM(241), SITE(111443), t167154, uint32_t(1)); }); }), Value((2.0 * num(get(P14_74000, NM(235), SITE(111444))))), Value((3.0 * num(get(P14_74000, NM(235), SITE(111445)))))}; invoke(t167149, NM(44), SITE(111446), t167150, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t167157 = less(({ const Value t167155[] = {Value(3.0)}; call(r_74002, undefined, t167155, uint32_t(1)); }), Value(0.7), 0); !t167157 ? Value(t167157) : ({ const Value t167156[] = {K_73997}; call(G.day13_2548, undefined, t167156, uint32_t(1)); }); }))) {
{
(void)({ const Value t167158[] = {K_73997, P14_74000, Value((-15.6)), Value(0.6), ({ const Value t167159[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_74001, undefined, t167159, uint32_t(1)); }), ({ const Value t167160[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_74001, undefined, t167160, uint32_t(1)); })}; call(G.body_2553, undefined, t167158, uint32_t(6)); });
(void)({ const Value t167161 = P14_74000; ({ const Value t167162[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t167163[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_74001, undefined, t167163, uint32_t(1)); }), Value(0.9)}; invoke(t167161, NM(246), SITE(111447), t167162, uint32_t(3)); }); });
}
}
for (Walk t167164(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t167164.next();) { const Value t167165 = listOf(t167164.now()); Value x_74007 = element(t167165, 0.0); Value h4_74008 = element(t167165, 1.0);
(void)({ double t167167 = double(i32(num(add(get(i_73998, NM(106), SITE(111448)), x_74007))) & i32(1023.0)); f2912(K_73997, P14_74000, x_74007, h4_74008, Value(t167167), ({ const Value t167166[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_74001, undefined, t167166, uint32_t(1)); }), TX(8367)); });
}
return undefined;
}
// at 86019
Value w12126(const Call& c) { (void)c;   const Value K_74333 = c.fn->held_()[0]; const Value z_74336 = c.fn->held_()[1];  Value Q2_74344 = c[0]; 
return listed({({ const Value t168030 = K_74333; ({ const Value t168031[] = {Q2_74344, z_74336}; invoke(t168030, NM(296), SITE(111937), t168031, uint32_t(2)); }); }), ({ const Value t168032 = K_74333; ({ const Value t168033[] = {({ const Value t168034 = get(K_74333, NM(78), SITE(111938)); ({ const Value t168035[] = {Q2_74344, z_74336}; invoke(t168034, NM(53), SITE(111939), t168035, uint32_t(2)); }); }), z_74336}; invoke(t168032, NM(297), SITE(111940), t168033, uint32_t(2)); }); })});
}
// function 86789
Value w12187(const Call& c) { (void)c;     Value e_74489 = c[0]; 
return Value(less(get(e_74489, NM(203), SITE(112107)), Value(0.9), 0));
}
// basket 88631
Value w12380(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75356 = c[0]; 
(void)({ const Value t170046 = E2_75356; ({ const Value t170047[] = {TX(8495), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t170046, NM(448), SITE(113067), t170047, uint32_t(5)); }); });
if (less(get(E2_75356, NM(923), SITE(113068)), Value(0.25), 0)) {
return undefined;
}
double T4_75357 = 7.0; double u_75358 = Jmod(num(({ Value t170050 = get(E2_75356, NM(122), SITE(113069)); add(t170050, Value((3.0 * num(({ const Value t170048 = E2_75356; ({ const Value t170049[] = {Value(4.0)}; invoke(t170048, NM(126), SITE(113070), t170049, uint32_t(1)); }); }))))); })), T4_75357);
Value fly3_75359 = ({ const Value t170051[] = {Value(((u_75358 - 2.0) / 3.2))}; call(G.clamp4_222, undefined, t170051, uint32_t(1)); }); double up6_75360 = (((u_75358 > 2.0) && (u_75358 < 5.2)) ? ({ double t170052 = ((((G.G8_2702 / 2.0) * 3.2) * 3.2) * num(fly3_75359)); (t170052 * (1.0 - num(fly3_75359))); }) : 0.0); Value x_75361 = ((u_75358 < 2.0) ? ({ const Value t170053[] = {Value((-3.0)), Value(1.6), Value((u_75358 / 2.0))}; call(G.mix3_223, undefined, t170053, uint32_t(3)); }) : ((u_75358 < 5.2) ? ({ const Value t170054[] = {Value(1.6), Value(3.4), fly3_75359}; call(G.mix3_223, undefined, t170054, uint32_t(3)); }) : ({ const Value t170055[] = {Value(3.4), Value(1.4), Value(((u_75358 - 5.2) / 1.8))}; call(G.mix3_223, undefined, t170055, uint32_t(3)); })));
(void)({ const Value t170056 = E2_75356; ({ const Value t170057[] = {Value(1.0), x_75361, made(SHAPE(1855), {(truthy(up6_75360) ? TX(790) : ({ 0.0; undefined; })), Value(!truthy(up6_75360)), (truthy(up6_75360) ? ({ 0.0; undefined; }) : Value((num(get(E2_75356, NM(122), SITE(113071))) * 7.0))), Value(((u_75358 > 5.2) ? (-1.0) : 1.0)), TX(8496), TX(7410), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_75360)})}; invoke(t170056, NM(909), SITE(113072), t170057, uint32_t(3)); }); });
bool held5_75362 = (u_75358 < 3.6); Value bu_75363 = ({ const Value t170058[] = {Value(((u_75358 - 3.6) / 1.4))}; call(G.clamp4_222, undefined, t170058, uint32_t(1)); });
if (held5_75362) {
(void)({ const Value t170059[] = {E2_75356, add(x_75361, Value(0.2)), Value((truthy(up6_75360) ? (up6_75360 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_75356, NM(122), SITE(113073))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2728, undefined, t170059, uint32_t(5)); });
} else {
(void)({ const Value t170060[] = {E2_75356, Value((3.9 + (0.2 * num(bu_75363)))), Value((6.2 - ((6.0 * num(bu_75363)) * num(bu_75363)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2728, undefined, t170060, uint32_t(5)); });
}
(void)({ const Value t170061 = E2_75356; ({ const Value t170062[] = {Value(2.0), Value((-1.2)), made(SHAPE(1856), {TX(762), Value(1.0), TX(8497), TX(7842), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t170061, NM(909), SITE(113074), t170062, uint32_t(3)); }); });
return undefined;
}
// shape7 94303
Value w12751(const Call& c) { (void)c;     Value k_77119 = c[0]; Value f3_77120 = c[1]; Value t174155 = c[2]; if (t174155.undef()) t174155 = Value(6.0); Value n3_77121 = t174155; 
return Value(function(w12752, "", 3, {n3_77121, f3_77120}, 2));
}
// toriipath 97286
Value w12875(const Call& c) { Globals& G = *now_; (void)c;     Value K_77827 = c[0]; Value i_77828 = c[1]; Value T4_77829 = c[2]; 
Value P14_77830 = ({ const Value t175583[] = {K_77827, T4_77829}; call(G.at6_3072, undefined, t175583, uint32_t(2)); }); Value s2_77831 = get(i_77828, NM(106), SITE(116159)); Value f3_77832 = ({ const Value t175584[] = {K_77827}; call(G.near6_2238, undefined, t175584, uint32_t(1)); }); double n3_77833 = 26.0; double dir_77834 = (less(({ const Value t175585 = T4_77829; ({ const Value t175586[] = {Value(1.0)}; invoke(t175585, NM(126), SITE(116160), t175586, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t175587[] = {K_77827, P14_77830, listed({listed({Value((-20.0)), Value(20.0), TX(2330)}), listed({Value((-13.0)), Value(24.0), TX(2330)}), listed({Value((-5.0)), Value(21.0), TX(2330)}), listed({Value(4.0), Value(25.0), TX(2330)}), listed({Value(12.0), Value(22.0), TX(2330)}), listed({Value(20.0), Value(19.0), TX(2330)})}), s2_77831}; call(G.trees_3077, undefined, t175587, uint32_t(4)); });

(void)({ const Value t175588 = P14_77830; ({ const Value t175589[] = {({ Arr* t175590 = array(4); t175590->push(listed({Value((num(element(f12876(Value(0.0), dir_77834), 0.0)) - (dir_77834 * 3.0))), Value((-1.0))})); spread(t175590, ({ const Value t175591 = global(NM(154), SITE(116161)); ({ const Value t175592[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12877, "", 2, {Value(dir_77834)}, 2))}; invoke(t175591, NM(100), SITE(116162), t175592, uint32_t(2)); }); })); t175590->push(listed({add(element(f12876(Value(1.0), dir_77834), 0.0), Value((dir_77834 * 4.0))), Value(10.6)})); t175590->push(listed({add(element(f12876(Value(1.0), dir_77834), 0.0), Value((dir_77834 * 9.0))), Value(8.0), add(element(f12876(Value(1.0), dir_77834), 0.0), Value((dir_77834 * 13.0))), Value((-1.0))})); Value{t175590}; }), ({ const Value t175593[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_77832, undefined, t175593, uint32_t(1)); })}; invoke(t175588, NM(481), SITE(116163), t175589, uint32_t(2)); }); });
(void)({ const Value t175594 = P14_77830; ({ const Value t175595[] = {listed({({ const Value t175596 = global(NM(154), SITE(116164)); ({ const Value t175597[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12878, "", 2, {Value(dir_77834)}, 2))}; invoke(t175596, NM(100), SITE(116165), t175597, uint32_t(2)); }); })}), ({ const Value t175598[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_77832, undefined, t175598, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P14_77830, NM(235), SITE(116166))))))}; invoke(t175594, NM(246), SITE(116167), t175595, uint32_t(3)); }); });
{ double e_77841 = n3_77833;
for (; (e_77841 >= 0.0); (e_77841 = (e_77841 - 1.0))) {
{
const Value t175600 = listOf(f12876(Value((e_77841 / n3_77833)), dir_77834)); Value x_77842 = element(t175600, 0.0); Value y_77843 = element(t175600, 1.0); Value h4_77844 = ({ const Value t175601[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_77841 / n3_77833)))}; call(G.mix3_223, undefined, t175601, uint32_t(3)); });
(void)({ const Value t175602 = get(K_77827, NM(128), SITE(116168)); invoke(t175602, NM(31), SITE(116169), nullptr, uint32_t(0)); });
(void)({ const Value t175603 = get(K_77827, NM(128), SITE(116170)); ({ const Value t175604[] = {Value(0.0), Value(({ double t175605 = (-num(y_77843)); (t175605 * num(get(P14_77830, NM(235), SITE(116171)))); }))}; invoke(t175603, NM(180), SITE(116172), t175604, uint32_t(2)); }); });
(void)({ const Value t175606[] = {K_77827, P14_77830, x_77842, h4_77844, ((Jmod(e_77841, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_2950), made(SHAPE(1910), {Value(1.0)})}; call(G.torii_2976, undefined, t175606, uint32_t(6)); });
(void)({ const Value t175607 = get(K_77827, NM(128), SITE(116173)); invoke(t175607, NM(38), SITE(116174), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t175608[] = {K_77827, P14_77830, Value((num(element(f12876(Value(0.0), dir_77834), 0.0)) - (dir_77834 * 4.4))), Value(1.0)}; call(G.foxes_3098, undefined, t175608, uint32_t(4)); });
if (less(({ const Value t175609[] = {K_77827}; call(G.eve3_2965, undefined, t175609, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t175610(listed({Value(0.1), Value(0.35), Value(0.6)})); t175610.next();) { Value u_77845 = t175610.now();
{
const Value t175611 = listOf(f12876(u_77845, dir_77834)); Value x_77846 = element(t175611, 0.0); Value y_77847 = element(t175611, 1.0);
(void)({ const Value t175612[] = {K_77827, ({ const Value t175613 = P14_77830; ({ const Value t175614[] = {x_77846}; invoke(t175613, NM(83), SITE(116175), t175614, uint32_t(1)); }); }), ({ const Value t175615 = P14_77830; ({ const Value t175616[] = {add(y_77847, Value(2.4))}; invoke(t175615, NM(241), SITE(116176), t175616, uint32_t(1)); }); }), Value((4.0 * num(get(P14_77830, NM(235), SITE(116177))))), G.WARM22_2946, Value((0.4 * num(({ const Value t175617[] = {K_77827}; call(G.eve3_2965, undefined, t175617, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t175612, uint32_t(6)); });
}
}
}
if (less(get(get(K_77827, NM(171), SITE(116178)), NM(263), SITE(116179)), Value(0.3), 1)) {
(void)({ const Value t175618[] = {K_77827, ({ Value t175619 = get(i_77828, NM(77), SITE(116180)); add(t175619, element(f12876(Value(0.0), dir_77834), 0.0)); }), Value((num(get(i_77828, NM(108), SITE(116181))) - 0.4)), Value(2.0), s2_77831, Value(5.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3074, undefined, t175618, uint32_t(7)); });
}
return undefined;
}
// function 97720
Value w12914(const Call& c) { (void)c;     Value __78147 = c[0]; Value e_78148 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_78148) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_78148) * 4.0))), Value(14.8)})});
}
// step3 98174
Value w12952(const Call& c) { (void)c;     Value u_78399 = c[0]; 
return Value(((num(u_78399) / 0.72) * M_PI));
}
// DAYTIME 98218
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value t_78456 = c[0]; 
return Value(Jmin(1.0, ({ double t177326 = ({ double t177324 = (0.05 + (0.75 * num(({ const Value t177322[] = {t_78456, Value(11.0), Value(2.4)}; call(G.bump_3128, undefined, t177322, uint32_t(3)); })))); (t177324 + (0.8 * num(({ const Value t177323[] = {t_78456, Value(15.6), Value(2.4)}; call(G.bump_3128, undefined, t177323, uint32_t(3)); })))); }); (t177326 + (0.3 * num(({ const Value t177325[] = {t_78456, Value(19.0), Value(1.6)}; call(G.bump_3128, undefined, t177325, uint32_t(3)); })))); })));
}
// photographers 99097
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value K_79085 = c[0]; Value q2_79086 = c[1]; Value T4_79087 = c[2]; 
double n3_79088 = (1.0 + double(i32((num(({ const Value t179256 = T4_79087; ({ const Value t179257[] = {Value(1.0)}; invoke(t179256, NM(126), SITE(118162), t179257, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_79089 = ({ const Value t179258[] = {K_79085, T4_79087}; call(G.at7_3111, undefined, t179258, uint32_t(2)); }); Value f3_79090 = ({ const Value t179259[] = {K_79085}; call(G.near6_2238, undefined, t179259, uint32_t(1)); });
{ double j_79091 = 0.0;
for (; (j_79091 < n3_79088); (j_79091 = (j_79091 + 1.0))) {
{
double a2_79092 = (j_79091 * 1.7);
(void)({ const Value t179261 = P14_79089; ({ const Value t179262[] = {listed({listed({listed({Value((a2_79092 + 0.4)), Value(0.0)}), listed({Value((a2_79092 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_79092 + 0.8)), Value(0.0)}), listed({Value((a2_79092 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_79092 + 0.6)), Value(0.0)}), listed({Value((a2_79092 + 0.6)), Value(1.3)})})}), ({ const Value t179263[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_79090, undefined, t179263, uint32_t(1)); }), Value(1.0)}; invoke(t179261, NM(246), SITE(118163), t179262, uint32_t(3)); }); });
(void)({ const Value t179264 = P14_79089; ({ const Value t179265[] = {Value((a2_79092 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t179266[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_79090, undefined, t179266, uint32_t(1)); })}; invoke(t179264, NM(82), SITE(118164), t179265, uint32_t(5)); }); });
(void)({ const Value t179267 = P14_79089; ({ const Value t179268[] = {Value((a2_79092 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t179269[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_79090, undefined, t179269, uint32_t(1)); })}; invoke(t179267, NM(82), SITE(118165), t179268, uint32_t(5)); }); });
(void)({ const Value t179270 = K_79085; ({ const Value t179271[] = {add(get(q2_79086, NM(77), SITE(118166)), Value(a2_79092)), get(q2_79086, NM(108), SITE(118167)), ({ Obj* t179272 = object(6); copyInto(t179272, ({ const Value t179273 = K_79085; ({ const Value t179274[] = {({ Value t179275 = get(q2_79086, NM(110), SITE(118168)); add(t179275, Value(j_79091)); })}; invoke(t179273, NM(353), SITE(118169), t179274, uint32_t(1)); }); })); t179272->put(NM(113), TX(657)); t179272->put(NM(114), Value(1.0)); t179272->put(NM(57), TX(72)); t179272->put(NM(143), Value(1.0)); t179272->put(NM(144), TX(8697)); Value{t179272}; })}; invoke(t179270, NM(125), SITE(118170), t179271, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99618
Value w13105(const Call& c) { (void)c;   const Value a2_79285 = c.fn->held_()[0]; const Value b_79286 = c.fn->held_()[1]; const Value f3_79287 = c.fn->held_()[2];  Value e_79288 = c[0]; 
Value d_79289 = ({ const Value t179750 = ({ const Value t179749 = get(e_79288, NM(263), SITE(118451)); !t179749.none() ? t179749 : get(e_79288, NM(333), SITE(118452)); }); !t179750.none() ? t179750 : Value(0.0); });
return ({ const bool t179752 = (less(a2_79285, b_79286, 2) ? (less(d_79289, a2_79285, 3) && less(d_79289, b_79286, 2)) : (less(d_79289, a2_79285, 3) || less(d_79289, b_79286, 2))); !t179752 ? Value(t179752) : ({ const Value t179751[] = {e_79288}; call(f3_79287, undefined, t179751, uint32_t(1)); }); });
}
// constructor 100501
Value w13162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_79504 = c[0]; Value world_79505 = c[1]; Value seed2_79506 = c[2]; Value opt_79507 = c[3]; 
(void)({ const Value t180068 = gl_79504; set(self, NM(312), t180068, SITE(118614)); t180068; });
(void)({ const Value t180069 = world_79505; set(self, NM(790), t180069, SITE(118615)); t180069; });
(void)({ const Value t180073 = ({ Value t180072 = ({ const Value t180070 = seed2_79506; !t180070.none() ? t180070 : get(world_79505, NM(106), SITE(118616)); }); f303(t180072, ({ Obj* t180071 = object(4); t180071->put(NM(78), get(world_79505, NM(78), SITE(118617))); t180071->put(NM(263), get(world_79505, NM(351), SITE(118618))); t180071->put(NM(395), get(world_79505, NM(395), SITE(118619))); copyInto(t180071, opt_79507); Value{t180071}; })); }); set(self, NM(4), t180073, SITE(118620)); t180073; });
(void)({ Value t180075 = get(self, NM(4), SITE(118622)); ({ const Value t180074 = get(world_79505, NM(410), SITE(118621)); set(t180075, NM(410), t180074, SITE(118623)); t180074; }); });
(void)({ const Value t180077 = ({ const Value t180076[] = {Value(512.0), Value(384.0)}; call(G.sheet_3198, undefined, t180076, uint32_t(2)); }); set(self, NM(91), t180077, SITE(118624)); t180077; });
(void)({ const Value t180078 = construct(global(NM(396), SITE(118625)), nullptr, uint32_t(0)); set(self, NM(30), t180078, SITE(118626)); t180078; });
(void)({ const Value t180079 = Value(array()); set(self, NM(3084), t180079, SITE(118627)); t180079; });
(void)({ const double t180080 = 20.0; set(self, NM(123), Value(t180080), SITE(118628)); t180080; });
(void)({ const Value t180082 = made(SHAPE(1926), {construct(global(NM(396), SITE(118629)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t180081[] = {Value(G.TREE_3196), Value(G.TREE_3196)}; call(G.sheet_3198, undefined, t180081, uint32_t(2)); })}); set(self, NM(219), t180082, SITE(118630)); t180082; });
(void)({ const double t180083 = 0.0; set(self, NM(847), Value(t180083), SITE(118631)); t180083; });
(void)({ Value t180085 = get(self, NM(4), SITE(118632)); ({ const Value t180084 = Value(function(w13163, "", 1, {self}, 2)); set(t180085, NM(490), t180084, SITE(118633)); t180084; }); });
(void)({ const Value t180088 = ({ const Value t180086 = gl_79504; ({ const Value t180087[] = {Value(2048.0), Value(2048.0)}; invoke(t180086, NM(1321), SITE(118634), t180087, uint32_t(2)); }); }); set(self, NM(2637), t180088, SITE(118635)); t180088; });
(void)({ const bool t180089 = false; set(self, NM(1041), Value(t180089), SITE(118636)); t180089; });
(void)({ const bool t180090 = false; set(self, NM(923), Value(t180090), SITE(118637)); t180090; });
return self;
}
// function 100561
Value w13171(const Call& c) { (void)c;   const Value k2_79571 = c.fn->held_()[0]; const Value ox2_79569 = c.fn->held_()[1]; const Value m4_79568 = c.fn->held_()[2]; const Value oy2_79570 = c.fn->held_()[3]; const Value k22_79572 = c.fn->held_()[4];  const Value t180175 = listOf(c[0]); Value x_79573 = element(t180175, 0.0); Value y_79574 = element(t180175, 1.0); Value dx_79575 = element(t180175, 2.0); Value dy_79576 = element(t180175, 3.0); Value r0_79577 = element(t180175, 4.0); Value r12_79578 = element(t180175, 5.0); Value col_79579 = element(t180175, 6.0); Value al_79580 = element(t180175, 7.0); 
return listed({Value((((num(x_79573) / num(k2_79571)) - num(ox2_79569)) / num(m4_79568))), Value(((num(oy2_79570) - (num(y_79574) / num(k22_79572))) / num(m4_79568))), Value(((num(dx_79575) / num(k2_79571)) / num(m4_79568))), Value((((-num(dy_79576)) / num(k22_79572)) / num(m4_79568))), Value(((num(r0_79577) / num(k2_79571)) / num(m4_79568))), Value(((num(r12_79578) / num(k2_79571)) / num(m4_79568))), col_79579, al_79580});
}
// P14 103120
Value f13337(Value i_80455, Value y_80456, Value X_80446, Value r_80450, Value d_80447) { 
return listed({add(X_80446, Value((std::cos((((num(i_80455) * M_PI) / 4.0) + 0.39)) * num(r_80450)))), y_80456, add(d_80447, Value((std::sin((((num(i_80455) * M_PI) / 4.0) + 0.39)) * num(r_80450))))});
}
// function 103652
Value w13394(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80778 = c.fn->held_()[0];  Value X_80880 = c[0]; Value i_80881 = c[1]; Value h4_80882 = c[2]; 
double top2_80883 = ({ double t182374 = (0.35 + (0.5 * std::fabs(std::sin((num(X_80880) * 0.9))))); (t182374 + (0.1 * num(({ const Value t182373[] = {Value(1.0)}; call(h4_80882, undefined, t182373, uint32_t(1)); })))); }); Value c2_80884 = ({ const Value t182375[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_80882, undefined, nullptr, uint32_t(0))))))}; call(G.dim6_3307, undefined, t182375, uint32_t(2)); });
(void)f13378(X_80880, add(X_80880, Value(1.5)), 0.1, 0.5, 0.0, top2_80883, c2_80884, Value(1.0), K_80778);
{ double y_80885 = 0.15;
for (; (y_80885 < (top2_80883 - 0.04)); (void)(y_80885 = (y_80885 + 0.16))) {
(void)({ const Value t182377 = K_80778; ({ const Value t182378[] = {X_80880, add(X_80880, Value(1.5)), Value(y_80885), Value((y_80885 + 0.02)), Value(0.085), ({ const Value t182379[] = {c2_80884, Value(0.7)}; call(G.dim6_3307, undefined, t182379, uint32_t(2)); })}; invoke(t182377, NM(341), SITE(119949), t182378, uint32_t(6)); }); });
} }
{ double e_80886 = 0.0;
for (; (e_80886 < 3.0); (e_80886 = (e_80886 + 1.0))) {
(void)({ const Value t182381 = K_80778; ({ const Value t182382[] = {({ Value t182383 = add(X_80880, Value(0.15)); add(t182383, Value((e_80886 * 0.5))); }), ({ Value t182384 = add(X_80880, Value(0.17)); add(t182384, Value((e_80886 * 0.5))); }), Value(0.0), Value(top2_80883), Value(0.085), ({ const Value t182385[] = {c2_80884, Value(0.74)}; call(G.dim6_3307, undefined, t182385, uint32_t(2)); })}; invoke(t182381, NM(341), SITE(119950), t182382, uint32_t(6)); }); });
} }
if (less(({ const Value t182386[] = {Value(2.0)}; call(h4_80882, undefined, t182386, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_80887 = 0.0;
for (; (e_80887 < 3.0); (e_80887 = (e_80887 + 1.0))) {
(void)({ const Value t182388 = K_80778; ({ const Value t182389[] = {({ Value t182390 = add(X_80880, Value(0.2)); add(t182390, Value((e_80887 * 0.3))); }), ({ Value t182391 = add(X_80880, Value(0.42)); add(t182391, Value((e_80887 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_80887))), ({ const Value t182392[] = {c2_80884, Value(1.1)}; call(G.dim6_3307, undefined, t182392, uint32_t(2)); })}; invoke(t182388, NM(82), SITE(119951), t182389, uint32_t(7)); }); });
} }
}
return undefined;
}
// build 103849
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value K_80996 = c[0]; Value X_80997 = c[1]; Value near13_80998 = c[2]; Value s2_80999 = c[3]; 
(void)({ const Value t182665 = K_80996; ({ const Value t182666[] = {add(X_80997, Value(12.0)), Value(5.0)}; invoke(t182665, NM(53), SITE(120097), t182666, uint32_t(2)); }); });
if (less(near13_80998, Value(0.04), 1)) {
(void)({ const Value t182667[] = {K_80996, Value((num(X_80997) - 4.0)), add(X_80997, Value(30.0)), Value(9.0)}; call(G.rope2_3320, undefined, t182667, uint32_t(4)); });
}
Value x_81000 = add(X_80997, Value(1.0));
if ((less(s2_80999, Value(0.0), 0) && equal(get(K_80996, NM(115), SITE(120098)), Value(0.0)))) {
{
(void)({ const Value t182668 = K_80996; ({ const Value t182669[] = {add(x_81000, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3308, NM(1498), SITE(120099)), Value(3.0)}; invoke(t182668, NM(1695), SITE(120100), t182669, uint32_t(5)); }); });
(void)({ const Value t182670 = K_80996; ({ const Value t182671[] = {add(x_81000, Value(2.0)), add(x_81000, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3308, NM(332), SITE(120101))}; invoke(t182670, NM(82), SITE(120102), t182671, uint32_t(7)); }); });
(void)({ const Value t182672 = K_80996; ({ const Value t182673[] = {add(x_81000, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t182672, NM(1659), SITE(120103), t182673, uint32_t(4)); }); });
(void)({ const Value t182674 = K_80996; ({ const Value t182675[] = {add(x_81000, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t182674, NM(1659), SITE(120104), t182675, uint32_t(4)); }); });
(void)({ const Value t182676 = K_80996; ({ const Value t182677[] = {add(x_81000, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t182676, NM(787), SITE(120105), t182677, uint32_t(3)); }); });
(void)({ const Value t182678 = K_80996; ({ const Value t182679[] = {add(x_81000, Value(10.0)), Value(13.0)}; invoke(t182678, NM(1697), SITE(120106), t182679, uint32_t(2)); }); });
(void)(x_81000 = add(x_81000, Value(18.0)));
}
}
while (({ Value t182680 = x_81000; less(t182680, add(X_80997, Value(22.0)), 0); })) {
{
Value q2_81001 = ({ const Value t182681 = K_80996; invoke(t182681, NM(126), SITE(120107), nullptr, uint32_t(0)); });
if (({ Value t182683 = ({ const Value t182682 = K_80996; invoke(t182682, NM(126), SITE(120108), nullptr, uint32_t(0)); }); less(t182683, Value((0.25 + (0.75 * num(near13_80998)))), 1); })) {
{
(void)(x_81000 = add(x_81000, Value(6.0)));
continue;
}
}
if (less(q2_81001, Value(0.3), 0)) {
{
(void)({ const Value t182684 = K_80996; ({ const Value t182685[] = {x_81000, Value((11.0 + (3.0 * num(({ const Value t182686 = K_80996; invoke(t182686, NM(126), SITE(120109), nullptr, uint32_t(0)); }))))), ({ const Value t182687 = K_80996; ({ const Value t182688[] = {G.CARS2_3311}; invoke(t182687, NM(919), SITE(120110), t182688, uint32_t(1)); }); }), Value(3.0)}; invoke(t182684, NM(1698), SITE(120111), t182685, uint32_t(4)); }); });
(void)(x_81000 = add(x_81000, Value(6.4)));
}
} else {
if (less(q2_81001, Value(0.55), 0)) {
{
double d_81002 = (11.0 + (2.0 * num(({ const Value t182689 = K_80996; invoke(t182689, NM(126), SITE(120112), nullptr, uint32_t(0)); }))));
(void)({ const Value t182690 = K_80996; ({ const Value t182691[] = {x_81000, Value(d_81002), Value(3.4), ({ const Value t182692 = K_80996; ({ const Value t182693[] = {G.TENTS_3309}; invoke(t182692, NM(919), SITE(120113), t182693, uint32_t(1)); }); })}; invoke(t182690, NM(1695), SITE(120114), t182691, uint32_t(4)); }); });
{ double i_81003 = 0.0;
for (; (i_81003 < 3.0); (i_81003 = (i_81003 + 1.0))) {
(void)({ const Value t182695 = K_80996; ({ const Value t182696[] = {({ Value t182697 = add(x_81000, Value(0.6)); add(t182697, Value(i_81003)); }), Value((d_81002 + 0.9))}; invoke(t182695, NM(3111), SITE(120115), t182696, uint32_t(2)); }); });
} }
(void)(x_81000 = add(x_81000, Value(4.6)));
}
} else {
if (less(q2_81001, Value(0.72), 0)) {
{
(void)({ const Value t182698 = K_80996; ({ const Value t182699[] = {x_81000, Value((15.0 + (4.0 * num(({ const Value t182700 = K_80996; invoke(t182700, NM(126), SITE(120116), nullptr, uint32_t(0)); })))))}; invoke(t182698, NM(1697), SITE(120117), t182699, uint32_t(2)); }); });
(void)({ const Value t182701 = K_80996; ({ const Value t182702[] = {add(x_81000, Value(5.4)), Value(12.6), ({ const Value t182703 = K_80996; ({ const Value t182704[] = {G.TENTS_3309}; invoke(t182703, NM(919), SITE(120118), t182704, uint32_t(1)); }); })}; invoke(t182701, NM(1693), SITE(120119), t182702, uint32_t(3)); }); });
(void)({ const Value t182705 = K_80996; ({ const Value t182706[] = {add(x_81000, Value(4.5)), Value(12.8)}; invoke(t182705, NM(3111), SITE(120120), t182706, uint32_t(2)); }); });
(void)(x_81000 = add(x_81000, Value(8.0)));
}
} else {
if (less(q2_81001, Value(0.86), 0)) {
{
(void)({ const Value t182707 = K_80996; ({ const Value t182708[] = {x_81000, Value(14.0), ({ const Value t182709 = K_80996; ({ const Value t182710[] = {G.CARS2_3311}; invoke(t182709, NM(919), SITE(120121), t182710, uint32_t(1)); }); })}; invoke(t182707, NM(1694), SITE(120122), t182708, uint32_t(3)); }); });
(void)(x_81000 = add(x_81000, Value(6.6)));
}
} else {
{
(void)({ const Value t182711 = K_80996; ({ const Value t182712[] = {x_81000, Value(12.0)}; invoke(t182711, NM(53), SITE(120123), t182712, uint32_t(2)); }); });
(void)({ const Value t182713 = K_80996; ({ const Value t182714[] = {add(x_81000, Value(1.4)), Value(12.0), ({ const Value t182715 = K_80996; ({ const Value t182716[] = {G.TENTS_3309}; invoke(t182715, NM(919), SITE(120124), t182716, uint32_t(1)); }); })}; invoke(t182713, NM(1693), SITE(120125), t182714, uint32_t(3)); }); });
(void)({ const Value t182717 = K_80996; ({ const Value t182718[] = {add(x_81000, Value(0.7)), Value(12.2)}; invoke(t182717, NM(3111), SITE(120126), t182718, uint32_t(2)); }); });
(void)({ const Value t182719 = K_80996; ({ const Value t182720[] = {add(x_81000, Value(2.0)), Value(12.2)}; invoke(t182719, NM(3111), SITE(120127), t182720, uint32_t(2)); }); });
(void)(x_81000 = add(x_81000, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_80996, NM(115), SITE(120128))), 3.0) == 0.0) && less(X_80997, Value(420.0), 0))) {
(void)({ const Value t182721 = K_80996; ({ const Value t182722[] = {Value((num(X_80997) - 2.6)), Value(3.4)}; invoke(t182721, NM(3109), SITE(120129), t182722, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_80996, NM(115), SITE(120130))), 3.0) == 1.0)) {
(void)({ const Value t182723 = K_80996; ({ const Value t182724[] = {Value((num(X_80997) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182723, NM(3110), SITE(120131), t182724, uint32_t(4)); }); });
}
return undefined;
}
// dir 105722
Value w13514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81523 = c[0]; Value s2_81524 = c[1]; 
double k_81525 = Jround((num(s2_81524) / 10.0));
if (!equal(get(self, NM(3131), SITE(121054)), Value(k_81525))) {
{
(void)({ const double t184270 = k_81525; set(self, NM(3131), Value(t184270), SITE(121055)); t184270; });
Value a2_81526 = get(({ const Value t184271 = get(sc_81523, NM(122), SITE(121056)); ({ const Value t184272[] = {Value((k_81525 * 10.0)), Value(object())}; invoke(t184271, NM(53), SITE(121057), t184272, uint32_t(2)); }); }), NM(95), SITE(121058));
(void)({ const Value t184273 = listed({Value(std::cos(num(a2_81526))), Value(std::sin(num(a2_81526)))}); set(self, NM(2739), t184273, SITE(121059)); t184273; });
}
}
return get(self, NM(2739), SITE(121060));
}
// bore 105981
Value w13566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_81746 = c[0]; Value t_81747 = c[1]; Value a2_81748 = c[2]; Value b_81749 = c[3]; 
if (((num(b_81749) - num(a2_81748)) < 0.3)) {
return undefined;
}
const Value t184591 = k_81746; needObject(t184591); Value L3_81750 = get(t184591, NM(171), SITE(121338)); Value F6_81751 = get(t184591, NM(283), SITE(121339)); Value pt_81752 = get(t184591, NM(3138), SITE(121340)); Value band5_81753 = get(t184591, NM(568), SITE(121341)); Value line8_81754 = get(t184591, NM(48), SITE(121342)); Value fine_81755 = get(t184591, NM(832), SITE(121343)); Value out10_81756 = get(t184591, NM(924), SITE(121344)); Value S03_81757 = get(t184591, NM(3139), SITE(121345)); Value col_81758 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_81759 = ({ Value t184593 = G.TONE_3386; element(t184593, ({ const Value t184592 = get(t_81747, NM(1086), SITE(121346)); truthy(t184592) ? t184592 : Value(0.0); })); }); Value l_81760 = ({ const Value t184594[] = {a2_81748, b_81749, Value((truthy(fine_81755) ? 6.0 : 24.0))}; call(line8_81754, undefined, t184594, uint32_t(3)); }); Value A3_81762 = get(_Moon_81551->v, NM(3141), SITE(121347)); double N8_81764 = (truthy(fine_81755) ? 24.0 : 12.0);
{
Value was_81772 = null;
for (Walk t184595(l_81760); t184595.next();) { Value s2_81773 = t184595.now();
{
Value f3_81774 = ({ const Value t184596[] = {s2_81773}; call(F6_81751, undefined, t184596, uint32_t(1)); }); Value P14_81775 = Value(array()); Value c2_81776 = Value(array()); Value w_81777 = Value(array());
{ double j_81778 = (-1.0);
for (; (j_81778 <= (N8_81764 + 1.0)); (j_81778 = (j_81778 + 1.0))) {
{
const Value t184599 = listOf(((j_81778 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_81778 > N8_81764) ? listed({add(get(f3_81774, NM(1678), SITE(121348)), Value(1.4)), Value((-0.02))}) : ({ const Value t184598[] = {f3_81774, Value((j_81778 / N8_81764))}; call(A3_81762, undefined, t184598, uint32_t(2)); })))); Value o_81779 = element(t184599, 0.0); Value y_81780 = element(t184599, 1.0); double near13_81781 = (1.0 / (1.0 + (({ double t184600 = Jpow(num(add(o_81779, Value(3.75))), 2.0); (t184600 + Jpow((num(y_81780) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t184601 = P14_81775; ({ const Value t184602[] = {({ const Value t184603[] = {f3_81774, o_81779, y_81780}; call(pt_81752, undefined, t184603, uint32_t(3)); })}; invoke(t184601, NM(2), SITE(121349), t184602, uint32_t(1)); }); });
(void)({ const Value t184604 = c2_81776; ({ const Value t184605[] = {f13567(f3_81774, ({ const Value t184606[] = {col_81758, add(({ const Value t184607[] = {Value(0.98), Value(0.6), ({ const Value t184608[] = {y_81780, Value(2.0), Value(6.9)}; call(G.ease_225, undefined, t184608, uint32_t(3)); })}; call(G.mix3_223, undefined, t184607, uint32_t(3)); }), Value((0.55 * near13_81781)))}; call(G.dim7_3384, undefined, t184606, uint32_t(2)); }), fine_81755)}; invoke(t184604, NM(2), SITE(121350), t184605, uint32_t(1)); }); });
(void)({ const Value t184609 = w_81777; ({ const Value t184610[] = {listed({Value((1.0 + ((j_81778 < 0.0) ? 0.0 : ((j_81778 > N8_81764) ? 24.0 : (3.2 + ((17.6 * j_81778) / N8_81764)))))), Value((num(add(Value((3.0 + Jmod(num(S03_81757), 4000.0))), s2_81773)) - num(S03_81757)))})}; invoke(t184609, NM(2), SITE(121351), t184610, uint32_t(1)); }); });
}
} }
if (truthy(was_81772)) {
{ double j_81782 = 0.0;
for (; ({ double t184612 = (j_81782 + 1.0); less(Value(t184612), lengthOf(P14_81775, SITE(121352)), 0); }); (j_81782 = (j_81782 + 1.0))) {
{
Value q2_81783 = was_81772;
(void)({ const Value t184613 = L3_81750; ({ Arr* t184614 = array(4); t184614->push(({ Value t184615 = get(q2_81783, NM(633), SITE(121353)); element(t184615, j_81782); })); t184614->push(({ Value t184616 = get(q2_81783, NM(128), SITE(121354)); element(t184616, j_81782); })); t184614->push(Value(18.0)); spread(t184614, ({ Value t184617 = get(q2_81783, NM(4), SITE(121355)); element(t184617, j_81782); })); const Value t184614r = invoke(t184613, NM(448), SITE(121356), t184614->a, uint32_t(t184614->n)); keep(t184614); t184614r; }); });
(void)({ const Value t184618 = L3_81750; ({ Arr* t184619 = array(4); t184619->push(element(P14_81775, j_81782)); t184619->push(element(c2_81776, j_81782)); t184619->push(Value(18.0)); spread(t184619, element(w_81777, j_81782)); const Value t184619r = invoke(t184618, NM(448), SITE(121357), t184619->a, uint32_t(t184619->n)); keep(t184619); t184619r; }); });
(void)({ const Value t184620 = L3_81750; ({ Arr* t184621 = array(4); t184621->push(element(P14_81775, (j_81782 + 1.0))); t184621->push(element(c2_81776, (j_81782 + 1.0))); t184621->push(Value(18.0)); spread(t184621, element(w_81777, (j_81782 + 1.0))); const Value t184621r = invoke(t184620, NM(448), SITE(121358), t184621->a, uint32_t(t184621->n)); keep(t184621); t184621r; }); });
(void)({ const Value t184622 = L3_81750; ({ Arr* t184623 = array(4); t184623->push(({ Value t184624 = get(q2_81783, NM(633), SITE(121359)); element(t184624, j_81782); })); t184623->push(({ Value t184625 = get(q2_81783, NM(128), SITE(121360)); element(t184625, j_81782); })); t184623->push(Value(18.0)); spread(t184623, ({ Value t184626 = get(q2_81783, NM(4), SITE(121361)); element(t184626, j_81782); })); const Value t184623r = invoke(t184622, NM(448), SITE(121362), t184623->a, uint32_t(t184623->n)); keep(t184623); t184623r; }); });
(void)({ const Value t184627 = L3_81750; ({ Arr* t184628 = array(4); t184628->push(element(P14_81775, (j_81782 + 1.0))); t184628->push(element(c2_81776, (j_81782 + 1.0))); t184628->push(Value(18.0)); spread(t184628, element(w_81777, (j_81782 + 1.0))); const Value t184628r = invoke(t184627, NM(448), SITE(121363), t184628->a, uint32_t(t184628->n)); keep(t184628); t184628r; }); });
(void)({ const Value t184629 = L3_81750; ({ Arr* t184630 = array(4); t184630->push(({ Value t184631 = get(q2_81783, NM(633), SITE(121364)); element(t184631, (j_81782 + 1.0)); })); t184630->push(({ Value t184632 = get(q2_81783, NM(128), SITE(121365)); element(t184632, (j_81782 + 1.0)); })); t184630->push(Value(18.0)); spread(t184630, ({ Value t184633 = get(q2_81783, NM(4), SITE(121366)); element(t184633, (j_81782 + 1.0)); })); const Value t184630r = invoke(t184629, NM(448), SITE(121367), t184630->a, uint32_t(t184630->n)); keep(t184630); t184630r; }); });
}
} }
}
(void)(was_81772 = made(SHAPE(575), {P14_81775, c2_81776, w_81777}));
}
}
}
(void)({ const Value t184634[] = {l_81760, Value(function(w13569, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w13570, "", 1, {fine_81755}, 2)), Value(18.0)}; call(band5_81753, undefined, t184634, uint32_t(7)); });
(void)({ const Value t184635[] = {l_81760, Value(function(w13571, "", 1, {}, 2)), Value(0.0), Value(function(w13572, "", 1, {}, 2)), Value(0.2), Value(function(w13573, "", 1, {fine_81755}, 2)), Value(18.0)}; call(band5_81753, undefined, t184635, uint32_t(7)); });
(void)({ const Value t184636[] = {l_81760, Value(function(w13574, "", 1, {}, 2)), Value(0.0), Value(function(w13575, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_81753, undefined, t184636, uint32_t(7)); });
(void)({ const Value t184637[] = {l_81760, Value(function(w13576, "", 1, {}, 2)), Value(0.0), Value(function(w13577, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_81753, undefined, t184637, uint32_t(7)); });
(void)({ const Value t184638[] = {l_81760, Value(function(w13578, "", 1, {}, 2)), Value(0.0), Value(function(w13579, "", 1, {}, 2)), Value(0.2), Value(function(w13580, "", 1, {fine_81755}, 2)), Value(18.0)}; call(band5_81753, undefined, t184638, uint32_t(7)); });
(void)({ const Value t184639[] = {l_81760, Value(function(w13581, "", 1, {}, 2)), Value(0.2), Value(function(w13582, "", 1, {}, 2)), Value(0.2), Value(function(w13583, "", 1, {fine_81755}, 2)), Value(18.0)}; call(band5_81753, undefined, t184639, uint32_t(7)); });
if (!truthy(fine_81755)) {
{
(void)({ const Value t184640[] = {l_81760, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t184641[] = {tone3_81759, Value(0.8)}; call(G.dim7_3384, undefined, t184641, uint32_t(2)); }), Value(2.0)}; call(band5_81753, undefined, t184640, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t184642[] = {l_81760, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t184643[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim7_3384, undefined, t184643, uint32_t(2)); }), Value(18.0)}; call(band5_81753, undefined, t184642, uint32_t(7)); });
(void)({ const Value t184644[] = {l_81760, Value(function(w13584, "", 1, {}, 2)), Value(1.1), Value(function(w13585, "", 1, {}, 2)), Value(1.2), ({ const Value t184645[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim7_3384, undefined, t184645, uint32_t(2)); }), Value(18.0)}; call(band5_81753, undefined, t184644, uint32_t(7)); });

(void)f13586(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_81760, F6_81751, L3_81750, fine_81755, pt_81752, A3_81762);
(void)f13586(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_81760, F6_81751, L3_81750, fine_81755, pt_81752, A3_81762);
(void)f13586(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_81760, F6_81751, L3_81750, fine_81755, pt_81752, A3_81762);

{ double n3_81833 = std::ceil((num(a2_81748) / 4.0));
for (; ({ double t184647 = (n3_81833 * 4.0); (t184647 < (num(b_81749) - 0.7)); }); (n3_81833 = (n3_81833 + 1.0))) {
{
double s2_81834 = (n3_81833 * 4.0); Value f3_81835 = ({ const Value t184648[] = {Value(s2_81834)}; call(F6_81751, undefined, t184648, uint32_t(1)); });
if (truthy(Jmod(n3_81833, 3.0))) {
{
Value q3_81837 = f13567(f3_81835, listed({Value(80.0), Value(83.0), Value(90.0)}), fine_81755);
(void)f13587(s2_81834, 0.12, 0.07, q3_81837, ({ const Value t184649[] = {q3_81837, Value(0.6)}; call(G.dim7_3384, undefined, t184649, uint32_t(2)); }), MISSING, F6_81751, N8_81764, L3_81750, pt_81752, A3_81762);
continue;
}
}
Value q2_81836 = f13567(f3_81835, ({ const Value t184650[] = {({ const Value t184651[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_81759, Value(0.24)}; call(G.mixc9_3383, undefined, t184651, uint32_t(3)); }), Value(0.95)}; call(G.dim7_3384, undefined, t184650, uint32_t(2)); }), fine_81755);
(void)f13587(s2_81834, 0.5, 0.2, q2_81836, ({ const Value t184652[] = {q2_81836, Value(0.66)}; call(G.dim7_3384, undefined, t184652, uint32_t(2)); }), MISSING, F6_81751, N8_81764, L3_81750, pt_81752, A3_81762);
if ((Jmod(n3_81833, 12.0) == 6.0)) {
(void)f13587((s2_81834 + 0.18), 0.12, 0.22, ({ const Value t184653[] = {tone3_81759, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc9_3383, undefined, t184653, uint32_t(3)); }), null, 2.0, F6_81751, N8_81764, L3_81750, pt_81752, A3_81762);
}
for (Walk t184654(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_81835, NM(1678), SITE(121368)), Value(1.4)), Value((-1.0))})})); t184654.next();) { const Value t184655 = listOf(t184654.now()); Value o_81838 = element(t184655, 0.0); Value i_81839 = element(t184655, 1.0);
{
Value f4_81840 = ({ const Value t184656[] = {Value((s2_81834 - 0.02))}; call(F6_81751, undefined, t184656, uint32_t(1)); }); Value g_81841 = ({ const Value t184657[] = {Value((s2_81834 + 0.52))}; call(F6_81751, undefined, t184657, uint32_t(1)); }); Value x_81842 = add(o_81838, Value((num(i_81839) * 0.22))); Value c2_81843 = (less(i_81839, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t184658 = L3_81750; ({ const Value t184659[] = {({ const Value t184660[] = {f4_81840, x_81842, Value(0.62)}; call(pt_81752, undefined, t184660, uint32_t(3)); }), ({ const Value t184661[] = {g_81841, x_81842, Value(0.62)}; call(pt_81752, undefined, t184661, uint32_t(3)); }), ({ const Value t184662[] = {g_81841, x_81842, Value(0.8)}; call(pt_81752, undefined, t184662, uint32_t(3)); }), ({ const Value t184663[] = {f4_81840, x_81842, Value(0.8)}; call(pt_81752, undefined, t184663, uint32_t(3)); }), c2_81843, Value(2.0)}; invoke(t184658, NM(1626), SITE(121369), t184659, uint32_t(6)); }); });
(void)({ const Value t184664 = L3_81750; ({ const Value t184665[] = {({ const Value t184666[] = {f4_81840, o_81838, Value(0.62)}; call(pt_81752, undefined, t184666, uint32_t(3)); }), ({ const Value t184667[] = {f4_81840, x_81842, Value(0.62)}; call(pt_81752, undefined, t184667, uint32_t(3)); }), ({ const Value t184668[] = {f4_81840, x_81842, Value(0.8)}; call(pt_81752, undefined, t184668, uint32_t(3)); }), ({ const Value t184669[] = {f4_81840, o_81838, Value(0.8)}; call(pt_81752, undefined, t184669, uint32_t(3)); }), c2_81843, Value(2.0)}; invoke(t184664, NM(1626), SITE(121370), t184665, uint32_t(6)); }); });
}
}
}
} }
{ double s2_81844 = (std::ceil((num(a2_81748) / 24.0)) * 24.0);
for (; less(Value(s2_81844), b_81749, 0); (void)(s2_81844 = (s2_81844 + 24.0))) {
{
if ((less(Value((s2_81844 + 9.0)), b_81749, 1) || less(Value((s2_81844 - 1.0)), a2_81748, 0))) {
continue;
}
Value f3_81845 = ({ const Value t184671[] = {Value(s2_81844)}; call(F6_81751, undefined, t184671, uint32_t(1)); }); Value g_81846 = ({ const Value t184672[] = {Value((s2_81844 + 9.0))}; call(F6_81751, undefined, t184672, uint32_t(1)); });
(void)({ const Value t184673 = L3_81750; ({ const Value t184674[] = {({ const Value t184675[] = {f3_81845, Value((-4.5)), Value(6.0)}; call(pt_81752, undefined, t184675, uint32_t(3)); }), ({ const Value t184676[] = {f3_81845, Value((-3.0)), Value(6.0)}; call(pt_81752, undefined, t184676, uint32_t(3)); }), ({ const Value t184677[] = {g_81846, Value((-3.0)), Value(6.0)}; call(pt_81752, undefined, t184677, uint32_t(3)); }), ({ const Value t184678[] = {g_81846, Value((-4.5)), Value(6.0)}; call(pt_81752, undefined, t184678, uint32_t(3)); }), ({ const Value t184679[] = {tone3_81759, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc9_3383, undefined, t184679, uint32_t(3)); }), Value(2.0)}; invoke(t184673, NM(1626), SITE(121371), t184674, uint32_t(6)); }); });
(void)({ const Value t184680 = L3_81750; ({ const Value t184681[] = {({ const Value t184682[] = {f3_81845, Value((-4.5)), Value(6.0)}; call(pt_81752, undefined, t184682, uint32_t(3)); }), ({ const Value t184683[] = {f3_81845, Value((-3.0)), Value(6.0)}; call(pt_81752, undefined, t184683, uint32_t(3)); }), ({ const Value t184684[] = {f3_81845, Value((-3.0)), Value(6.12)}; call(pt_81752, undefined, t184684, uint32_t(3)); }), ({ const Value t184685[] = {f3_81845, Value((-4.5)), Value(6.12)}; call(pt_81752, undefined, t184685, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t184680, NM(1626), SITE(121372), t184681, uint32_t(6)); }); });
(void)({ const Value t184686 = get(out10_81756, NM(258), SITE(121373)); ({ const Value t184687[] = {made(SHAPE(576), {({ const Value t184688[] = {({ const Value t184689[] = {Value((s2_81844 + 4.0))}; call(F6_81751, undefined, t184689, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_81752, undefined, t184688, uint32_t(3)); }), Value(3.0), ({ const Value t184690 = tone3_81759; ({ const Value t184691[] = {Value(function(w13588, "", 1, {}, 2))}; invoke(t184690, NM(16), SITE(121374), t184691, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t184686, NM(2), SITE(121375), t184687, uint32_t(1)); }); });
}
} }
{ double s2_81848 = ((std::ceil(((num(a2_81748) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_81848), b_81749, 0); (void)(s2_81848 = (s2_81848 + 96.0))) {
{
if ((less(Value((s2_81848 - 3.0)), a2_81748, 0) || less(Value((s2_81848 + 3.0)), b_81749, 1))) {
continue;
}
Value l2_81849 = listed({Value((s2_81848 - 1.1)), Value((s2_81848 + 1.1))}); Value q2_81850 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t184693[] = {l2_81849, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band5_81753, undefined, t184693, uint32_t(7)); });
(void)({ const Value t184694[] = {listed({Value((s2_81848 - 0.8)), Value((s2_81848 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_81850, Value(2.0)}; call(band5_81753, undefined, t184694, uint32_t(7)); });
if (truthy(get(self, NM(312), SITE(121376)))) { (void)({ const Value t184695 = get(out10_81756, NM(258), SITE(121377)); ({ const Value t184696[] = {made(SHAPE(576), {({ const Value t184697[] = {({ const Value t184698[] = {Value(s2_81848)}; call(F6_81751, undefined, t184698, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_81752, undefined, t184697, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t184695, NM(2), SITE(121378), t184696, uint32_t(1)); }); });
 }
Value f3_81851 = ({ const Value t184699[] = {Value((s2_81848 - 1.1))}; call(F6_81751, undefined, t184699, uint32_t(1)); });
(void)({ const Value t184700 = L3_81750; ({ const Value t184701[] = {({ const Value t184702[] = {f3_81851, Value((-8.3)), Value(2.66)}; call(pt_81752, undefined, t184702, uint32_t(3)); }), ({ const Value t184703[] = {f3_81851, Value((-7.5)), Value(2.66)}; call(pt_81752, undefined, t184703, uint32_t(3)); }), ({ const Value t184704[] = {f3_81851, Value((-7.5)), Value(3.14)}; call(pt_81752, undefined, t184704, uint32_t(3)); }), ({ const Value t184705[] = {f3_81851, Value((-8.3)), Value(3.14)}; call(pt_81752, undefined, t184705, uint32_t(3)); }), q2_81850, Value(2.0)}; invoke(t184700, NM(1626), SITE(121379), t184701, uint32_t(6)); }); });
(void)({ const Value t184706 = get(out10_81756, NM(440), SITE(121380)); ({ const Value t184707[] = {made(SHAPE(1975), {TX(2729), Value(true), ({ const Value t184709 = Value((({ double t184708 = s2_81848; (t184708 - num(get(t_81747, NM(77), SITE(121381)))); }) / 1000.0)); ({ const Value t184710[] = {Value(1.0)}; invoke(t184709, NM(174), SITE(121382), t184710, uint32_t(1)); }); }), Value(s2_81848), Value(1.0)})}; invoke(t184706, NM(2), SITE(121383), t184707, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 106017
Value w13584(const Call& c) { (void)c;     Value f3_81799 = c[0]; 
return add(get(f3_81799, NM(1678), SITE(121396)), Value(1.36));
}
// function 106556
Value w13734(const Call& c) { (void)c;   const Value o_82601 = c.fn->held_()[0];  Value f3_82613 = c[0]; 
return Value((num(({ const Value t185794[] = {f3_82613}; call(o_82601, undefined, t185794, uint32_t(1)); })) - 3.4));
}
// where 109198
Value w13902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83293 = c[0]; 
Value f3_83294 = get(get(self, NM(1977), SITE(123050)), NM(100), SITE(123051)); double a2_83295 = (less(f3_83294, Value(0.0), 1) ? ({ double t187114 = G.ER_3491; (t187114 + G.OUT3_3493); }) : ({ double t187115 = G.EL_3490; (t187115 - G.OUT3_3493); }));
return Value((a2_83295 - (num(f3_83294) * num(({ const Value t187116 = self; ({ const Value t187117[] = {q2_83293}; invoke(t187116, NM(479), SITE(123052), t187117, uint32_t(1)); }); })))));
}
// function 110872
Value w14016(const Call& c) { (void)c;   const double k2_83817 = num(c.fn->held_()[0]);  Value v_83818 = c[0]; 
return Value((num(v_83818) * k2_83817));
}
// R02 111086
Value w14076(const Call& c) { (void)c;   const Value at14_84011 = c.fn->held_()[0];  Value p_84025 = c[0]; Value o_84026 = c[1]; Value h4_84027 = c[2]; 
return ({ const Value t188801[] = {p_84025, o_84026, add(get(p_84025, NM(200), SITE(124584)), h4_84027)}; call(at14_84011, undefined, t188801, uint32_t(3)); });
}
// free 111543
Value w14160(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_84559 = c.fn->held_()[0];   
return ({ const Value t189955 = get(self, NM(312), SITE(125820)); ({ const Value t189956[] = {t_84559}; invoke(t189955, NM(928), SITE(125821), t189956, uint32_t(1)); }); });
}
// quad2 111868
Value f14194(Value a2_84807, Value b_84808, Value d_84809, Value e_84810, double k_84811, Value L3_84780, Value pt_84789, Value C5_84786, Value W8_84790) { 
return ({ const Value t190244 = L3_84780; ({ const Value t190245[] = {({ Arr* t190246 = array(1); spread(t190246, a2_84807); const Value t190246r = call(pt_84789, undefined, t190246->a, uint32_t(t190246->n)); keep(t190246); t190246r; }), ({ Arr* t190247 = array(1); spread(t190247, b_84808); const Value t190247r = call(pt_84789, undefined, t190247->a, uint32_t(t190247->n)); keep(t190247); t190247r; }), ({ Arr* t190248 = array(1); spread(t190248, d_84809); const Value t190248r = call(pt_84789, undefined, t190248->a, uint32_t(t190248->n)); keep(t190248); t190248r; }), ({ Arr* t190249 = array(1); spread(t190249, e_84810); const Value t190249r = call(pt_84789, undefined, t190249->a, uint32_t(t190249->n)); keep(t190249); t190249r; }), ({ const Value t190250 = C5_84786; ({ const Value t190251[] = {Value(function(w14195, "", 1, {Value(k_84811)}, 2))}; invoke(t190250, NM(16), SITE(126193), t190251, uint32_t(1)); }); }), Value(0.0), ({ Arr* t190252 = array(1); spread(t190252, a2_84807); const Value t190252r = call(W8_84790, undefined, t190252->a, uint32_t(t190252->n)); keep(t190252); t190252r; }), ({ Arr* t190253 = array(1); spread(t190253, b_84808); const Value t190253r = call(W8_84790, undefined, t190253->a, uint32_t(t190253->n)); keep(t190253); t190253r; }), ({ Arr* t190254 = array(1); spread(t190254, d_84809); const Value t190254r = call(W8_84790, undefined, t190254->a, uint32_t(t190254->n)); keep(t190254); t190254r; }), ({ Arr* t190255 = array(1); spread(t190255, e_84810); const Value t190255r = call(W8_84790, undefined, t190255->a, uint32_t(t190255->n)); keep(t190255); t190255r; })}; invoke(t190244, NM(1626), SITE(126194), t190245, uint32_t(10)); }); });
}
// pt 111982
Value f14212(Value p_84982, Value y_84983, Value out10_84959, Value i_84958, Value off3_84965) { 
return listed({({ Value t190523 = get(p_84982, NM(7), SITE(126432)); add(t190523, Value(({ Value t190522 = get(p_84982, NM(128), SITE(126433)); (num(t190522) * num(f14210(p_84982, i_84958, off3_84965))); }))); }), add(Value(({ Value t190524 = get(p_84982, NM(200), SITE(126434)); (num(t190524) - num(get(out10_84959, NM(8), SITE(126435)))); })), y_84983), ({ Value t190526 = get(p_84982, NM(108), SITE(126436)); add(t190526, Value(({ Value t190525 = get(p_84982, NM(115), SITE(126437)); (num(t190525) * num(f14210(p_84982, i_84958, off3_84965))); }))); })});
}
// _ 112579
Value w14269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85273 = c[0]; Value col_85274 = c[1]; Value a2_85275 = c[2]; 
(void)({ Value t191383 = get(self, NM(128), SITE(127345)); ({ const Value t191382 = ({ const Value t191380 = self; ({ const Value t191381[] = {col_85274, a2_85275}; invoke(t191380, NM(233), SITE(127344), t191381, uint32_t(2)); }); }); set(t191383, NM(25), t191382, SITE(127346)); t191382; }); });
(void)({ const Value t191384 = get(self, NM(128), SITE(127347)); ({ const Value t191385[] = {p_85273}; invoke(t191384, NM(161), SITE(127348), t191385, uint32_t(1)); }); });
return undefined;
}
// I 113892
Value w14312(const Call& c) { (void)c;     Value a2_85440 = c[0]; Value b_85441 = c[1]; Value t_85442 = c[2]; 
return add(a2_85440, Value(((num(b_85441) - num(a2_85440)) * num(t_85442))));
}
// nose 114350
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85575 = c[0]; 
(void)({ Value t191998 = ({ const Value t191997[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3627, undefined, t191997, uint32_t(4)); }); f4565(P14_85575, t191998, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191999 = P14_85575; ({ const Value t192000[] = {({ const Value t192001[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3629, undefined, t192001, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t191999, NM(1805), SITE(127602), t192000, uint32_t(4)); }); });
(void)({ const Value t192002 = P14_85575; ({ const Value t192003[] = {TX(1857), ({ const Value t192004[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3627, undefined, t192004, uint32_t(4)); })}; invoke(t192002, NM(257), SITE(127603), t192003, uint32_t(2)); }); });
Value d_85576 = ({ const Value t192005[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192005, uint32_t(7)); });
(void)({ const Value t192006[] = {P14_85575, d_85576, Value(56.0), Value(69.0)}; call(G.hole2_3653, undefined, t192006, uint32_t(4)); });
(void)({ const Value t192007[] = {P14_85575, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2532), Value(0.8)}; call(G.slats_3652, undefined, t192007, uint32_t(8)); });
(void)({ const Value t192008 = P14_85575; ({ const Value t192009[] = {d_85576, Value(1.1), TX(2549), Value(0.8)}; invoke(t192008, NM(183), SITE(127604), t192009, uint32_t(4)); }); });
(void)({ const Value t192010[] = {P14_85575, ({ const Value t192011[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3630, undefined, t192011, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3653, undefined, t192010, uint32_t(4)); });
(void)({ const Value t192012 = P14_85575; ({ const Value t192013[] = {({ const Value t192014[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3629, undefined, t192014, uint32_t(4)); }), TX(1424)}; invoke(t192012, NM(96), SITE(127605), t192013, uint32_t(2)); }); });
(void)f4577(P14_85575, 70.0, 32.0, 3.5);
return undefined;
}
// back 116292
Value w14503(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85917 = c[0]; 
(void)f4596(P14_85917, MISSING);
(void)({ const Value t194121 = P14_85917; ({ const Value t194122[] = {({ const Value t194123[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3628, undefined, t194123, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t194121, NM(181), SITE(128190), t194122, uint32_t(2)); }); });
(void)({ const Value t194124 = P14_85917; ({ const Value t194125[] = {({ const Value t194126[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3628, undefined, t194126, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t194124, NM(181), SITE(128191), t194125, uint32_t(2)); }); });
(void)({ const Value t194127 = P14_85917; ({ const Value t194128[] = {({ const Value t194129[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3628, undefined, t194129, uint32_t(5)); }), TX(2532)}; invoke(t194127, NM(96), SITE(128192), t194128, uint32_t(2)); }); });
(void)f4589(P14_85917, 132.0, undefined);
(void)({ const Value t194130[] = {P14_85917, Value(116.0), Value(126.0)}; call(G.tops_3707, undefined, t194130, uint32_t(3)); });
return undefined;
}
// nose 116338
Value w14507(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85928 = c[0]; 
(void)f4598(P14_85928, 0.0);
(void)({ const Value t194168[] = {P14_85928, Value(100.0), Value(125.0)}; call(G.deck3_3712, undefined, t194168, uint32_t(3)); });
(void)({ const Value t194169 = P14_85928; ({ const Value t194170[] = {({ const Value t194171[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3628, undefined, t194171, uint32_t(4)); }), TX(2510)}; invoke(t194169, NM(96), SITE(128206), t194170, uint32_t(2)); }); });
return undefined;
}
// back 117050
Value w14553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86055 = c[0]; 
Value e_86056 = ({ const Value t194772[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3629, undefined, t194772, uint32_t(4)); });
(void)({ const Value t194773 = P14_86055; ({ const Value t194774[] = {e_86056, Value(0.9), TX(2505), Value(0.6)}; invoke(t194773, NM(183), SITE(128399), t194774, uint32_t(4)); }); });
(void)({ const Value t194775 = P14_86055; ({ const Value t194776[] = {e_86056, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.7), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.34)})})}; invoke(t194775, NM(236), SITE(128400), t194776, uint32_t(4)); }); });
(void)({ const Value t194777 = P14_86055; ({ const Value t194778[] = {({ const Value t194779[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3628, undefined, t194779, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.4), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t194777, NM(1804), SITE(128401), t194778, uint32_t(4)); }); });
(void)({ const Value t194780[] = {P14_86055, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3672, undefined, t194780, uint32_t(6)); });
(void)({ const Value t194781 = P14_86055; ({ const Value t194782[] = {({ const Value t194783[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3627, undefined, t194783, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t194781, NM(181), SITE(128402), t194782, uint32_t(2)); }); });
(void)({ const Value t194784 = P14_86055; ({ const Value t194785[] = {({ const Value t194786[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3627, undefined, t194786, uint32_t(4)); }), Value(1.0), TX(1575), Value(0.7)}; invoke(t194784, NM(183), SITE(128403), t194785, uint32_t(4)); }); });
(void)({ const Value t194787 = P14_86055; ({ const Value t194788[] = {({ const Value t194789[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3628, undefined, t194789, uint32_t(5)); }), TX(2531)}; invoke(t194787, NM(181), SITE(128404), t194788, uint32_t(2)); }); });
(void)({ const Value t194790 = P14_86055; ({ const Value t194791[] = {({ const Value t194792[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3628, undefined, t194792, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194790, NM(236), SITE(128405), t194791, uint32_t(4)); }); });
(void)({ const Value t194793 = P14_86055; ({ const Value t194794[] = {({ const Value t194795[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3629, undefined, t194795, uint32_t(3)); }), TX(2532)}; invoke(t194793, NM(181), SITE(128406), t194794, uint32_t(2)); }); });
(void)({ const Value t194796 = P14_86055; ({ const Value t194797[] = {({ const Value t194798[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3629, undefined, t194798, uint32_t(3)); }), Value(1.2), TX(1424), Value(0.6)}; invoke(t194796, NM(183), SITE(128407), t194797, uint32_t(4)); }); });
(void)f4605(P14_86055, Value(112.0), MISSING);
return undefined;
}
// nose 118015
Value w14619(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86251 = c[0]; 
Value c2_86252 = ({ const Value t196107[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3627, undefined, t196107, uint32_t(6)); });
(void)({ const Value t196108 = P14_86251; ({ const Value t196109[] = {({ const Value t196110[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3627, undefined, t196110, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196108, NM(181), SITE(128849), t196109, uint32_t(2)); }); });
(void)({ const Value t196111 = P14_86251; ({ const Value t196112[] = {c2_86252, TX(1446)}; invoke(t196111, NM(181), SITE(128850), t196112, uint32_t(2)); }); });
(void)({ const Value t196113 = P14_86251; ({ const Value t196114[] = {c2_86252, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3636, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t196113, NM(236), SITE(128851), t196114, uint32_t(4)); }); });
(void)({ const Value t196115 = P14_86251; ({ const Value t196116[] = {c2_86252, Value(0.6), TX(2505), Value(0.7)}; invoke(t196115, NM(183), SITE(128852), t196116, uint32_t(4)); }); });
(void)({ Value t196117 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4585(P14_86251, t196117, TX(9), made(SHAPE(2053), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_86253 = ({ const Value t196118[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t196118, uint32_t(7)); });
(void)({ const Value t196119 = P14_86251; ({ const Value t196120[] = {h4_86253, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.3), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t196119, NM(236), SITE(128853), t196120, uint32_t(4)); }); });
(void)({ const Value t196121 = P14_86251; ({ const Value t196122[] = {h4_86253, Value(0.5), TX(2505), Value(0.6)}; invoke(t196121, NM(183), SITE(128854), t196122, uint32_t(4)); }); });
(void)({ Value t196124 = ({ const Value t196123[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3627, undefined, t196123, uint32_t(4)); }); f4565(P14_86251, t196124, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t196125 = P14_86251; ({ const Value t196126[] = {TX(1857), ({ const Value t196127[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3627, undefined, t196127, uint32_t(4)); })}; invoke(t196125, NM(257), SITE(128855), t196126, uint32_t(2)); }); });
Value g_86254 = ({ const Value t196128[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_3630, undefined, t196128, uint32_t(5)); });
(void)({ const Value t196129[] = {P14_86251, g_86254, Value(63.0), Value(78.0)}; call(G.hole2_3653, undefined, t196129, uint32_t(4)); });
(void)({ const Value t196130[] = {P14_86251, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1423), Value(0.9), Value(1.8)}; call(G.slats_3652, undefined, t196130, uint32_t(9)); });
(void)({ const Value t196131 = P14_86251; ({ const Value t196132[] = {g_86254, Value(1.0), TX(1423), Value(0.9)}; invoke(t196131, NM(183), SITE(128856), t196132, uint32_t(4)); }); });
(void)({ const Value t196133[] = {P14_86251, Value(40.0), Value(56.0), TX(1423), Value(87.0), Value(82.0)}; call(G.bump2_6676, undefined, t196133, uint32_t(6)); });
(void)({ const Value t196134[] = {P14_86251, Value(48.0), TX(39)}; call(G.plate4_6677, undefined, t196134, uint32_t(3)); });
(void)({ const Value t196135 = P14_86251; ({ const Value t196136[] = {({ const Value t196137[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3628, undefined, t196137, uint32_t(5)); }), TX(2562)}; invoke(t196135, NM(181), SITE(128857), t196136, uint32_t(2)); }); });
(void)({ const Value t196138 = P14_86251; ({ const Value t196139[] = {({ const Value t196140[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3628, undefined, t196140, uint32_t(5)); }), TX(1446)}; invoke(t196138, NM(181), SITE(128858), t196139, uint32_t(2)); }); });
return undefined;
}
// function 118151
Value w14628(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86278 = c.fn->held_()[0];   
(void)({ const Value t196273[] = {P14_86278, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3639, undefined, t196273, uint32_t(4)); });
(void)f4554(P14_86278, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// n2 118913
Value w14700(const Call& c) { (void)c;     Value v_86418 = c[0]; 
return Value((Jround((num(v_86418) * 100.0)) / 100.0));
}
// hull4 118941
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_86431 = c[0]; Value low9_86432 = c[1]; 
return ({ const Value t197035[] = {({ Value t197040 = add(low9_86432, TX(197)); add(t197040, ({ const Value t197038 = ({ const Value t197036 = sec7_86431; ({ const Value t197037[] = {Value(function(w14710, "", 1, {}, 2))}; invoke(t197036, NM(16), SITE(129128), t197037, uint32_t(1)); }); }); ({ const Value t197039[] = {TX(197)}; invoke(t197038, NM(17), SITE(129129), t197039, uint32_t(1)); }); })); })}; call(G.m_3758, undefined, t197035, uint32_t(1)); });
}
// band3 118949
Value w14714(const Call& c) { (void)c;     Value P14_86450 = c[0]; Value d_86451 = c[1]; Value a2_86452 = c[2]; Value b_86453 = c[3]; Value col_86454 = c[4]; Value q2_86455 = c[5]; 
return ({ const Value t197052 = P14_86450; ({ const Value t197053[] = {d_86451, a2_86452, b_86453, listed({listed({Value(0.0), col_86454, Value(0.0)}), listed({Value(0.5), col_86454, q2_86455}), listed({Value(1.0), col_86454, Value(0.0)})})}; invoke(t197052, NM(236), SITE(129133), t197053, uint32_t(4)); }); });
}
// front 122106
Value w14840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87299 = c[0]; 
(void)({ const Value t203575 = P14_87299; ({ const Value t203576[] = {({ const Value t203577[] = {TX(10437)}; call(G.half2_3782, undefined, t203577, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t203575, NM(236), SITE(131367), t203576, uint32_t(4)); }); });
(void)({ const Value t203578 = P14_87299; ({ const Value t203579[] = {({ const Value t203580[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_3787, undefined, t203580, uint32_t(4)); }), TX(1424)}; invoke(t203578, NM(181), SITE(131368), t203579, uint32_t(2)); }); });
(void)({ const Value t203581 = P14_87299; ({ const Value t203582[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t203581, NM(539), SITE(131369), t203582, uint32_t(3)); }); });
(void)({ const Value t203583[] = {P14_87299, ({ const Value t203584[] = {G.E58f_3820}; call(G.half2_3782, undefined, t203584, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_3789, undefined, t203583, uint32_t(6)); });
(void)({ const Value t203585[] = {P14_87299, ({ const Value t203586[] = {TX(10438)}; call(G.half2_3782, undefined, t203586, uint32_t(1)); }), ({ const Value t203587[] = {TX(10439)}; call(G.half2_3782, undefined, t203587, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_3791, undefined, t203585, uint32_t(5)); });
(void)({ const Value t203588 = P14_87299; ({ const Value t203589[] = {({ const Value t203590[] = {TX(10440)}; call(G.shut_3784, undefined, t203590, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203588, NM(96), SITE(131370), t203589, uint32_t(3)); }); });
(void)({ const Value t203591 = P14_87299; ({ const Value t203592[] = {({ const Value t203593[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box6_3787, undefined, t203593, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203591, NM(181), SITE(131371), t203592, uint32_t(3)); }); });
(void)({ const Value t203594 = P14_87299; ({ const Value t203595[] = {({ const Value t203596[] = {TX(10441)}; call(G.run4_3785, undefined, t203596, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203594, NM(183), SITE(131372), t203595, uint32_t(4)); }); });
(void)({ const Value t203597 = P14_87299; ({ const Value t203598[] = {({ const Value t203599[] = {TX(10442)}; call(G.run4_3785, undefined, t203599, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203597, NM(183), SITE(131373), t203598, uint32_t(4)); }); });
(void)({ const Value t203600 = P14_87299; ({ const Value t203601[] = {({ const Value t203602[] = {TX(10443)}; call(G.half2_3782, undefined, t203602, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203600, NM(236), SITE(131374), t203601, uint32_t(4)); }); });
(void)({ const Value t203603 = P14_87299; ({ const Value t203604[] = {({ const Value t203605[] = {TX(10444)}; call(G.run4_3785, undefined, t203605, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203603, NM(1805), SITE(131375), t203604, uint32_t(4)); }); });
(void)({ const Value t203606 = P14_87299; ({ const Value t203607[] = {({ const Value t203608[] = {TX(10445)}; call(G.shut_3784, undefined, t203608, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203606, NM(1806), SITE(131376), t203607, uint32_t(4)); }); });
(void)({ const Value t203609 = P14_87299; ({ const Value t203610[] = {({ const Value t203611[] = {TX(10446)}; call(G.arch2_3783, undefined, t203611, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t203609, NM(183), SITE(131377), t203610, uint32_t(4)); }); });
(void)({ const Value t203612 = P14_87299; ({ const Value t203613[] = {({ const Value t203614[] = {TX(10447)}; call(G.half2_3782, undefined, t203614, uint32_t(1)); }), TX(1424)}; invoke(t203612, NM(181), SITE(131378), t203613, uint32_t(2)); }); });
for (Walk t203615(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t203615.next();) { Value y_87300 = t203615.now();
(void)({ const Value t203616 = P14_87299; ({ const Value t203617[] = {({ const Value t203618[] = {glue({TX(9427), y_87300, TX(9206), Value((36.0 + ((num(y_87300) - 56.0) * 0.2))), TX(1), y_87300, TX(9206), Value((36.2 + ((num(y_87300) - 56.0) * 0.2))), TX(1), add(y_87300, Value(1.7)), TX(9428), add(y_87300, Value(1.7)), TX(1396)})}; call(G.half2_3782, undefined, t203618, uint32_t(1)); }), y_87300, add(y_87300, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t203616, NM(236), SITE(131379), t203617, uint32_t(4)); }); });
}
(void)({ const Value t203619 = P14_87299; ({ const Value t203620[] = {({ const Value t203621[] = {TX(10448)}; call(G.shut_3784, undefined, t203621, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t203619, NM(96), SITE(131380), t203620, uint32_t(3)); }); });
(void)({ const Value t203622 = P14_87299; ({ const Value t203623[] = {TX(180), ({ const Value t203624[] = {TX(10449)}; call(G.shut_3784, undefined, t203624, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t203622, NM(257), SITE(131381), t203623, uint32_t(3)); }); });
(void)({ const Value t203625 = P14_87299; ({ const Value t203626[] = {({ const Value t203627[] = {TX(10449)}; call(G.shut_3784, undefined, t203627, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t203625, NM(1806), SITE(131382), t203626, uint32_t(4)); }); });
for (Walk t203628(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t203628.next();) { Value x_87301 = t203628.now();
(void)({ const Value t203629 = P14_87299; ({ const Value t203630[] = {glue({TX(1643), x_87301, TX(10450)}), Value(0.25), TX(2510), Value(0.45)}; invoke(t203629, NM(1805), SITE(131383), t203630, uint32_t(4)); }); });
}
(void)({ const Value t203631 = P14_87299; ({ const Value t203632[] = {({ const Value t203633[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_3786, undefined, t203633, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.4)}; invoke(t203631, NM(1805), SITE(131384), t203632, uint32_t(4)); }); });
(void)({ const Value t203634 = P14_87299; ({ const Value t203635[] = {TX(1857), ({ const Value t203636[] = {TX(10451)}; call(G.shut_3784, undefined, t203636, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t203634, NM(257), SITE(131385), t203635, uint32_t(3)); }); });
(void)({ const Value t203637 = P14_87299; ({ const Value t203638[] = {({ const Value t203639[] = {TX(10452)}; call(G.shut_3784, undefined, t203639, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t203637, NM(96), SITE(131386), t203638, uint32_t(2)); }); });
(void)({ const Value t203640 = P14_87299; ({ const Value t203641[] = {({ const Value t203642[] = {TX(10453)}; call(G.half2_3782, undefined, t203642, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t203640, NM(236), SITE(131387), t203641, uint32_t(4)); }); });
(void)({ const Value t203643 = P14_87299; ({ const Value t203644[] = {({ const Value t203645[] = {TX(10454)}; call(G.arch2_3783, undefined, t203645, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t203643, NM(183), SITE(131388), t203644, uint32_t(4)); }); });
(void)({ const Value t203646 = P14_87299; ({ const Value t203647[] = {({ const Value t203648[] = {TX(10455)}; call(G.arch2_3783, undefined, t203648, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203646, NM(183), SITE(131389), t203647, uint32_t(4)); }); });
(void)({ const Value t203649 = P14_87299; ({ const Value t203650[] = {({ const Value t203651[] = {TX(10456)}; call(G.half2_3782, undefined, t203651, uint32_t(1)); }), TX(1424)}; invoke(t203649, NM(181), SITE(131390), t203650, uint32_t(2)); }); });
for (Walk t203652(listed({Value(37.0), Value(39.6)})); t203652.next();) { Value y_87302 = t203652.now();
(void)({ const Value t203653 = P14_87299; ({ const Value t203654[] = {glue({TX(10457), y_87302, TX(10458)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t203653, NM(183), SITE(131391), t203654, uint32_t(4)); }); });
}
(void)({ const Value t203655 = P14_87299; ({ const Value t203656[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t203655, NM(573), SITE(131392), t203656, uint32_t(4)); }); });
(void)({ const Value t203657 = P14_87299; ({ const Value t203658[] = {({ const Value t203659[] = {TX(10459)}; call(G.half2_3782, undefined, t203659, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t203657, NM(236), SITE(131393), t203658, uint32_t(4)); }); });
(void)({ const Value t203660 = P14_87299; ({ const Value t203661[] = {({ const Value t203662[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_3787, undefined, t203662, uint32_t(5)); }), TX(1424)}; invoke(t203660, NM(96), SITE(131394), t203661, uint32_t(2)); }); });
(void)({ const Value t203663 = P14_87299; ({ const Value t203664[] = {({ const Value t203665[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3787, undefined, t203665, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t203663, NM(96), SITE(131395), t203664, uint32_t(2)); }); });
(void)({ const Value t203666 = P14_87299; ({ const Value t203667[] = {({ const Value t203668[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3787, undefined, t203668, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t203666, NM(1806), SITE(131396), t203667, uint32_t(4)); }); });
for (Walk t203669(listed({Value(52.0), Value(56.0), Value(60.0)})); t203669.next();) { Value x_87303 = t203669.now();
(void)({ const Value t203670 = P14_87299; ({ const Value t203671[] = {glue({TX(1643), x_87303, TX(10460)}), Value(0.25), TX(2510), Value(0.5)}; invoke(t203670, NM(1805), SITE(131397), t203671, uint32_t(4)); }); });
}
(void)({ const Value t203672 = P14_87299; ({ const Value t203673[] = {({ const Value t203674[] = {TX(10461)}; call(G.run4_3785, undefined, t203674, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203672, NM(1805), SITE(131398), t203673, uint32_t(4)); }); });
return undefined;
}
// rear 124706
Value w14945(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87830 = c[0]; 
Value D9_87831 = ({ const Value t208314[] = {G.B11_3857}; call(G.sym_3833, undefined, t208314, uint32_t(1)); });
(void)({ const Value t208315 = P14_87830; ({ const Value t208316[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t208315, NM(539), SITE(133068), t208316, uint32_t(3)); }); });
(void)({ const Value t208317[] = {P14_87830, Value(124.0), Value(13.0), Value(34.0)}; call(G.under7_3839, undefined, t208317, uint32_t(4)); });
(void)({ const Value t208318 = P14_87830; ({ const Value t208319[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t208318, NM(743), SITE(133069), t208319, uint32_t(3)); }); });
(void)({ const Value t208320 = P14_87830; ({ const Value t208321[] = {D9_87831}; invoke(t208320, NM(181), SITE(133070), t208321, uint32_t(1)); }); });
(void)({ const Value t208322[] = {P14_87830, D9_87831, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_3837, undefined, t208322, uint32_t(5)); });
(void)({ const Value t208323[] = {P14_87830, D9_87831, Value(52.0), Value(57.0), Value(60.0), TX(1355), Value(0.5)}; call(G.band4_3838, undefined, t208323, uint32_t(7)); });
(void)({ const Value t208324[] = {P14_87830, D9_87831, Value(30.0), Value(38.0), Value(46.0), TX(1416), Value(0.3)}; call(G.band4_3838, undefined, t208324, uint32_t(7)); });
Value W8_87832 = TX(11382);
(void)({ const Value t208325[] = {P14_87830, W8_87832, TX(11383), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t208325, uint32_t(6)); });
(void)({ const Value t208326 = P14_87830; ({ const Value t208327[] = {W8_87832, Value(0.5), TX(2505), Value(0.7)}; invoke(t208326, NM(183), SITE(133071), t208327, uint32_t(4)); }); });
(void)({ const Value t208328 = P14_87830; ({ const Value t208329[] = {({ const Value t208330[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_3835, undefined, t208330, uint32_t(4)); }), TX(1424)}; invoke(t208328, NM(181), SITE(133072), t208329, uint32_t(2)); }); });
(void)({ const Value t208331 = P14_87830; ({ const Value t208332[] = {TX(11384), Value(1.2), TX(1424), Value(1.0)}; invoke(t208331, NM(183), SITE(133073), t208332, uint32_t(4)); }); });
(void)({ const Value t208333 = P14_87830; ({ const Value t208334[] = {TX(11385), Value(0.8), TX(1424), Value(1.0)}; invoke(t208333, NM(183), SITE(133074), t208334, uint32_t(4)); }); });
(void)({ const Value t208335 = P14_87830; ({ const Value t208336[] = {TX(11386), Value(0.5), TX(1416), Value(0.5)}; invoke(t208335, NM(1805), SITE(133075), t208336, uint32_t(4)); }); });
(void)({ const Value t208337 = P14_87830; ({ const Value t208338[] = {TX(11387), Value(0.5), TX(2505), Value(0.8)}; invoke(t208337, NM(1805), SITE(133076), t208338, uint32_t(4)); }); });
(void)({ const Value t208339 = P14_87830; ({ const Value t208340[] = {TX(11388), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208339, NM(1806), SITE(133077), t208340, uint32_t(4)); }); });
(void)({ const Value t208341 = P14_87830; ({ const Value t208342[] = {({ const Value t208343[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_3836, undefined, t208343, uint32_t(5)); }), TX(1424)}; invoke(t208341, NM(181), SITE(133078), t208342, uint32_t(2)); }); });
(void)({ const Value t208344 = P14_87830; ({ const Value t208345[] = {TX(1421), ({ const Value t208346[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_3836, undefined, t208346, uint32_t(5)); })}; invoke(t208344, NM(257), SITE(133079), t208345, uint32_t(2)); }); });
(void)({ const Value t208347 = P14_87830; ({ const Value t208348[] = {({ const Value t208349[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_3835, undefined, t208349, uint32_t(3)); }), TX(1424)}; invoke(t208347, NM(181), SITE(133080), t208348, uint32_t(2)); }); });
(void)({ const Value t208350 = P14_87830; ({ const Value t208351[] = {({ const Value t208352[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_3835, undefined, t208352, uint32_t(3)); }), TX(2549), Value(0.7)}; invoke(t208350, NM(181), SITE(133081), t208351, uint32_t(3)); }); });
Value T4_87833 = ({ const Value t208353[] = {TX(11389)}; call(G.sym_3833, undefined, t208353, uint32_t(1)); });
(void)({ const Value t208354 = P14_87830; ({ const Value t208355[] = {T4_87833, TX(1424)}; invoke(t208354, NM(181), SITE(133082), t208355, uint32_t(2)); }); });
(void)({ const Value t208356 = P14_87830; ({ const Value t208357[] = {T4_87833, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2532), Value(0.1)}), listed({Value(0.8), TX(2532), Value(0.12)}), listed({Value(1.0), TX(2532), Value(0.5)})})}; invoke(t208356, NM(236), SITE(133083), t208357, uint32_t(4)); }); });
(void)({ const Value t208358 = P14_87830; ({ const Value t208359[] = {T4_87833, Value(0.5), TX(2505), Value(0.8)}; invoke(t208358, NM(183), SITE(133084), t208359, uint32_t(4)); }); });
(void)({ const Value t208360 = P14_87830; ({ const Value t208361[] = {({ const Value t208362[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3836, undefined, t208362, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t208360, NM(181), SITE(133085), t208361, uint32_t(2)); }); });
(void)({ const Value t208363 = P14_87830; ({ const Value t208364[] = {({ const Value t208365[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3836, undefined, t208365, uint32_t(5)); }), Value(0.5), TX(2532), Value(0.5)}; invoke(t208363, NM(183), SITE(133086), t208364, uint32_t(4)); }); });
(void)({ const Value t208366 = P14_87830; ({ const Value t208367[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t208366, NM(573), SITE(133087), t208367, uint32_t(4)); }); });
(void)({ const Value t208368 = P14_87830; ({ const Value t208369[] = {TX(46), TX(11390), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t208368, NM(257), SITE(133088), t208369, uint32_t(3)); }); });
(void)({ const Value t208370 = P14_87830; ({ const Value t208371[] = {TX(46), TX(11391), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t208370, NM(257), SITE(133089), t208371, uint32_t(3)); }); });
(void)({ const Value t208372 = P14_87830; ({ const Value t208373[] = {TX(1857), TX(11392), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t208372, NM(257), SITE(133090), t208373, uint32_t(3)); }); });
(void)({ const Value t208374 = P14_87830; ({ const Value t208375[] = {TX(2524), TX(11393), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t208374, NM(257), SITE(133091), t208375, uint32_t(3)); }); });
(void)({ const Value t208376 = P14_87830; ({ const Value t208377[] = {TX(11394), Value(0.5), TX(2549), Value(0.7)}; invoke(t208376, NM(1805), SITE(133092), t208377, uint32_t(4)); }); });
for (Walk t208378(listed({Value(71.6), Value(73.5), Value(75.4)})); t208378.next();) { Value y_87835 = t208378.now();
(void)({ const Value t208379 = P14_87830; ({ const Value t208380[] = {glue({TX(11395), y_87835, TX(2502), Value((less(y_87835, Value(75.0), 1) ? 72.0 : 73.4)), TX(1), y_87835}), Value(0.22), TX(8814), Value(0.55)}; invoke(t208379, NM(1805), SITE(133093), t208380, uint32_t(4)); }); });
}
{ double x_87836 = 35.0;
for (; (x_87836 < 74.0); (void)(x_87836 = (x_87836 + 2.2))) {
(void)({ const Value t208382 = P14_87830; ({ const Value t208383[] = {glue({TX(1643), Value(x_87836), TX(11396)}), Value(0.2), TX(2505), Value(0.28)}; invoke(t208382, NM(1805), SITE(133094), t208383, uint32_t(4)); }); });
} }
(void)({ const Value t208384 = P14_87830; ({ const Value t208385[] = {TX(11397), Value(0.45), TX(2505), Value(0.55)}; invoke(t208384, NM(183), SITE(133095), t208385, uint32_t(4)); }); });
Value S37_87834 = TX(11398);
(void)({ const Value t208386 = P14_87830; ({ const Value t208387[] = {S37_87834, TX(2510)}; invoke(t208386, NM(181), SITE(133096), t208387, uint32_t(2)); }); });
(void)({ const Value t208388 = P14_87830; ({ const Value t208389[] = {S37_87834, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t208388, NM(236), SITE(133097), t208389, uint32_t(4)); }); });
(void)({ const Value t208390 = P14_87830; ({ const Value t208391[] = {TX(11399), Value(0.5), TX(1424), Value(0.8)}; invoke(t208390, NM(183), SITE(133098), t208391, uint32_t(4)); }); });
(void)({ const Value t208392 = P14_87830; ({ const Value t208393[] = {TX(11400), Value(0.5), TX(1424), Value(0.8)}; invoke(t208392, NM(183), SITE(133099), t208393, uint32_t(4)); }); });
(void)({ const Value t208394 = P14_87830; ({ const Value t208395[] = {S37_87834, Value(0.4), TX(2505), Value(0.7)}; invoke(t208394, NM(183), SITE(133100), t208395, uint32_t(4)); }); });
return undefined;
}
// X 126214
double f15019(double x_88248, Value s2_88245) { 
return (33.0 + (num(s2_88245) * x_88248));
}
// lens2 128489
Value w15103(const Call& c) { (void)c;     Value P14_88886 = c[0]; Value d_88887 = c[1]; Value y02_88888 = c[2]; Value y12_88889 = c[3]; 
return ({ const Value t214843 = P14_88886; ({ const Value t214844[] = {d_88887, y02_88888, y12_88889, listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t214843, NM(1806), SITE(135630), t214844, uint32_t(4)); }); });
}
// draw 129388
Value w15135(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89060 = c[0]; 
(void)({ const Value t216659[] = {P14_89060, Value(1.4), Value(24.6)}; call(G.stalks_3796, undefined, t216659, uint32_t(3)); });
Value c2_89061 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t216660(listed({Value((-1.0)), Value(1.0)})); t216660.next();) { Value k_89062 = t216660.now();
(void)({ const Value t216661[] = {P14_89060, listed({listed({Value((num(k_89062) * 4.0)), Value(0.4)}), listed({Value((num(k_89062) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_89061}; call(G.spoke2_3794, undefined, t216661, uint32_t(5)); });
}
(void)({ const Value t216662[] = {P14_89060, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_89061}; call(G.spoke2_3794, undefined, t216662, uint32_t(5)); });
(void)({ const Value t216663[] = {P14_89060, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_3793, undefined, t216663, uint32_t(4)); });
(void)({ const Value t216664 = P14_89060; ({ const Value t216665[] = {({ const Value t216666[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3786, undefined, t216666, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t216664, NM(236), SITE(136243), t216665, uint32_t(4)); }); });
(void)({ const Value t216667 = P14_89060; ({ const Value t216668[] = {({ const Value t216669[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3786, undefined, t216669, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t216667, NM(183), SITE(136244), t216668, uint32_t(4)); }); });
{ double k_89063 = 0.0;
for (; (k_89063 < 6.0); (k_89063 = (k_89063 + 1.0))) {
(void)({ const Value t216671 = P14_89060; ({ const Value t216672[] = {({ const Value t216673[] = {Value((5.2 * std::cos((k_89063 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_89063 * 1.047))))), Value(0.5)}; call(G.ov2_3786, undefined, t216673, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t216671, NM(181), SITE(136245), t216672, uint32_t(2)); }); });
} }
(void)({ const Value t216674 = P14_89060; ({ const Value t216675[] = {({ const Value t216676[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_3786, undefined, t216676, uint32_t(3)); }), TX(1424)}; invoke(t216674, NM(181), SITE(136246), t216675, uint32_t(2)); }); });
(void)({ const Value t216677 = P14_89060; ({ const Value t216678[] = {({ const Value t216679[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3786, undefined, t216679, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t216677, NM(181), SITE(136247), t216678, uint32_t(2)); }); });
(void)({ const Value t216680 = P14_89060; ({ const Value t216681[] = {({ const Value t216682[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3786, undefined, t216682, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t216680, NM(236), SITE(136248), t216681, uint32_t(4)); }); });
return undefined;
}
// two5 130495
Value w15191(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89429 = c[0]; Value y02_89430 = c[1]; Value x12_89431 = c[2]; Value y12_89432 = c[3]; Value t218759 = c[4]; if (t218759.undef()) t218759 = Value(0.0); Value b_89433 = t218759; 
return glue({TX(1643), ({ const Value t218760[] = {x02_89429}; call(G.N5_3952, undefined, t218760, uint32_t(1)); }), TX(1), ({ const Value t218761[] = {y02_89430}; call(G.N5_3952, undefined, t218761, uint32_t(1)); }), TX(8818), ({ const Value t218762[] = {add(Value((num(add(x02_89429, x12_89431)) / 2.0)), b_89433)}; call(G.N5_3952, undefined, t218762, uint32_t(1)); }), TX(1), ({ const Value t218763[] = {Value((num(add(y02_89430, y12_89432)) / 2.0))}; call(G.N5_3952, undefined, t218763, uint32_t(1)); }), TX(197), ({ const Value t218764[] = {x12_89431}; call(G.N5_3952, undefined, t218764, uint32_t(1)); }), TX(1), ({ const Value t218765[] = {y12_89432}; call(G.N5_3952, undefined, t218765, uint32_t(1)); })});
}
// draw 130921
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89738 = c[0]; Value L3_89739 = c[1]; Value X_89740 = c[2]; 
const Value t219483 = listOf(({ const Value t219482[] = {P14_89738, L3_89739, X_89740, made(SHAPE(2099), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_3968, undefined, t219482, uint32_t(4)); })); Value x_89741 = element(t219483, 0.0); Value y_89742 = element(t219483, 1.0);
(void)({ const Value t219484[] = {P14_89738, Value((num(x_89741) * 0.52)), Value(6.0), Value(13.0), Value((num(x_89741) * 0.26)), Value(3.0)}; call(G.slits_3961, undefined, t219484, uint32_t(6)); });
(void)({ y_89742; undefined; });
return undefined;
}
// function 131080
Value w15279(const Call& c) { (void)c;     Value v_89837 = c[0]; 
return Value((num(v_89837) / 2.0));
}
// function 131410
Value w15332(const Call& c) { (void)c;     Value c2_90063 = c[0]; 
return get(c2_90063, NM(30), SITE(137471));
}
// function 131595
Value w15352(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_90106 = restArgs(c, 0); 
return ({ const Value t220206 = get(self, NM(554), SITE(137695)); ({ const Value t220207[] = {q2_90106}; invoke(t220206, NM(2), SITE(137696), t220207, uint32_t(1)); }); });
}
// one8 132240
Value f15431(Value q2_90466, Value i_90467, Box* was_90464, Value gl_90462, Value O2_90461) { 
if (({ Value t221041 = was_90464->v; !equal(t221041, get(i_90467, NM(122), SITE(138424))); })) {
(void)({ const Value t221042 = gl_90462; ({ const Value t221043[] = {(was_90464->v = get(i_90467, NM(122), SITE(138425)))}; invoke(t221042, NM(919), SITE(138426), t221043, uint32_t(1)); }); });
}
(void)({ const Value t221044 = gl_90462; ({ const Value t221045[] = {TX(2491), ({ const Value t221046[] = {q2_90466}; call(O2_90461, undefined, t221046, uint32_t(1)); })}; invoke(t221044, NM(179), SITE(138427), t221045, uint32_t(2)); }); });
(void)({ const Value t221047 = gl_90462; ({ const Value t221048[] = {get(i_90467, NM(235), SITE(138428))}; invoke(t221047, NM(307), SITE(138429), t221048, uint32_t(1)); }); });
return undefined;
}
// draw 132576
Value w15460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90698 = c[0]; Value K_90699 = c[1]; Value st4_90700 = c[2]; Value s2_90701 = c[3]; 
(void)({ const double t221596 = 0.0; set(self, NM(3281), Value(t221596), SITE(138794)); t221596; });
(void)({ const Value t221597 = self; ({ const Value t221598[] = {A3_90698, K_90699, s2_90701}; invoke(t221597, NM(2651), SITE(138795), t221598, uint32_t(3)); }); });
const Value t221600 = ({ const Value t221599 = get(self, NM(312), SITE(138796)); !truthy(t221599) ? t221599 : made(SHAPE(2135), {get(self, NM(312), SITE(138797)), get(A3_90698, NM(4), SITE(138798))}); }); needObject(t221600); Value gl_90702 = get(t221600, NM(312), SITE(138799)); Value w_90703 = get(t221600, NM(4), SITE(138800)); Value here3_90704 = get(K_90699, NM(120), SITE(138801)); Value q2_90705 = made(SHAPE(2136), {get(st4_90700, NM(122), SITE(138802)), ({ const Value t221601 = get(here3_90704, NM(103), SITE(138803)); truthy(t221601) ? t221601 : Value(0.0); }), get(here3_90704, NM(104), SITE(138804)), Value(1.0)}); Value l_90706 = (truthy(get(A3_90698, NM(325), SITE(138808))) ? ({ Value t221602 = add(s2_90701, Value(1.0)); Value t221603 = add(s2_90701, Value(G.FAR11_4035)); Value t221604 = get(st4_90700, NM(123), SITE(138805)); f4648(w_90703, t221602, t221603, t221604, get(st4_90700, NM(122), SITE(138806))); }) : ({ Value t221605 = add(s2_90701, Value(1.0)); Value t221606 = add(s2_90701, Value(G.FAR11_4035)); f31(w_90703, t221605, t221606, get(st4_90700, NM(123), SITE(138807)), q2_90705); }));
if (!truthy(lengthOf(l_90706, SITE(138809)))) {
{
if (truthy(({ const Value t221611 = get(self, NM(122), SITE(138810)); !truthy(t221611) ? t221611 : Value((({ const Value t221607 = self; const Value t221609 = get(t221607, NM(1864), SITE(138811)); const double t221610 = (num(t221609) + 1.0); set(t221607, NM(1864), Value(t221610), SITE(138812)); t221610; }) > 1200.0)); }))) {
(void)({ const Value t221612 = self; invoke(t221612, NM(913), SITE(138813), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t221613 = 0.0; set(self, NM(1864), Value(t221613), SITE(138814)); t221613; });
Value key7_90707 = ({ Value t221615 = ({ Value t221614 = get(get(w_90703, NM(78), SITE(138815)), NM(49), SITE(138816)); add(t221614, (less(get(q2_90705, NM(104), SITE(138818)), Value(21.0), 1) ? TX(522) : (less(get(q2_90705, NM(104), SITE(138817)), Value(8.0), 0) ? TX(1597) : TX(2)))); }); add(t221615, (less(get(q2_90705, NM(103), SITE(138819)), Value(0.25), 1) ? TX(1390) : TX(2))); });
if (!truthy(get(self, NM(122), SITE(138820)))) {
{
(void)({ const Value t221620 = ({ const Value t221616 = gl_90702; ({ const Value t221617[] = {Value(({ double t221618 = G.W6_4029; (t221618 * G.COLS4_4033); })), Value(({ double t221619 = G.H5_4030; (t221619 * G.KINDS_314); }))}; invoke(t221616, NM(1321), SITE(138821), t221617, uint32_t(2)); }); }); set(self, NM(122), t221620, SITE(138822)); t221620; });
(void)({ const double t221621 = 0.0; set(self, NM(115), Value(t221621), SITE(138823)); t221621; });
(void)({ const Value t221622 = key7_90707; set(self, NM(193), t221622, SITE(138824)); t221622; });
}
}
if ((!equal(key7_90707, get(self, NM(193), SITE(138825))) && ({ Value t221623 = get(self, NM(115), SITE(138826)); less(t221623, Value((G.KINDS_314 * 2.0)), 3); }))) {
{
(void)({ const Value t221624 = key7_90707; set(self, NM(193), t221624, SITE(138827)); t221624; });
(void)({ const double t221625 = 0.0; set(self, NM(115), Value(t221625), SITE(138828)); t221625; });
(void)({ const double t221626 = 1.0; set(self, NM(1637), Value(t221626), SITE(138829)); t221626; });
}
}
if (({ Value t221627 = get(self, NM(115), SITE(138830)); less(t221627, Value(G.KINDS_314), 0); })) {
{
(void)({ const Value t221628 = self; ({ const Value t221629[] = {get(w_90703, NM(78), SITE(138831)), Value(({ const Value t221630 = self; const double t221632 = num(get(t221630, NM(115), SITE(138832))); const double t221633 = (t221632 + 1.0); set(t221630, NM(115), Value(t221633), SITE(138833)); t221632; })), q2_90705}; invoke(t221628, NM(1380), SITE(138834), t221629, uint32_t(3)); }); });
if (({ Value t221634 = get(self, NM(115), SITE(138835)); equal(t221634, Value(G.KINDS_314)); })) {
{
(void)({ const double t221635 = (G.KINDS_314 * 2.0); set(self, NM(115), Value(t221635), SITE(138836)); t221635; });
(void)({ const double t221636 = 0.0; set(self, NM(1637), Value(t221636), SITE(138837)); t221636; });
}
}
}
}
if ((({ Value t221637 = get(self, NM(115), SITE(138838)); less(t221637, Value(G.KINDS_314), 0); }) && !truthy(get(self, NM(1637), SITE(138839))))) {
return Value(0.0);
}
const Value t221638 = A3_90698; needObject(t221638); Value T4_90708 = get(t221638, NM(1433), SITE(138840)); Value eye4_90709 = get(t221638, NM(805), SITE(138841)); Value d_90710 = get(self, NM(217), SITE(138842));
for (Walk t221639(l_90706); t221639.next();) { Value p_90714 = t221639.now();
{
Value e_90715 = ({ const Value t221640 = T4_90708; ({ const Value t221641[] = {get(p_90714, NM(83), SITE(138843)), Value(object())}; invoke(t221640, NM(53), SITE(138844), t221641, uint32_t(2)); }); });
(void)({ const double t221645 = ({ Value t221644 = ({ Value t221643 = get(e_90715, NM(7), SITE(138845)); add(t221643, Value(({ double t221642 = std::cos(num(get(e_90715, NM(95), SITE(138846)))); (t221642 * num(get(p_90714, NM(112), SITE(138847)))); }))); }); (num(t221644) - num(element(eye4_90709, 0.0))); }); set(p_90714, NM(7), Value(t221645), SITE(138848)); t221645; });
(void)({ const double t221649 = ({ Value t221648 = ({ const Value t221646 = w_90703; ({ const Value t221647[] = {get(p_90714, NM(83), SITE(138849))}; invoke(t221646, NM(40), SITE(138850), t221647, uint32_t(1)); }); }); (num(t221648) - num(element(eye4_90709, 1.0))); }); set(p_90714, NM(8), Value(t221649), SITE(138851)); t221649; });
(void)({ const double t221653 = ({ Value t221652 = ({ Value t221651 = get(e_90715, NM(108), SITE(138852)); add(t221651, Value(({ double t221650 = std::sin(num(get(e_90715, NM(95), SITE(138853)))); (t221650 * num(get(p_90714, NM(112), SITE(138854)))); }))); }); (num(t221652) - num(element(eye4_90709, 2.0))); }); set(p_90714, NM(4), Value(t221653), SITE(138855)); t221653; });
(void)({ const double t221655 = ({ Value t221654 = get(p_90714, NM(7), SITE(138856)); Jhypot(num(t221654), num(get(p_90714, NM(4), SITE(138857)))); }); set(p_90714, NM(337), Value(t221655), SITE(138858)); t221655; });
(void)({ const double t221657 = ({ double t221656 = std::sin(num(get(e_90715, NM(95), SITE(138859)))); (t221656 * num(get(p_90714, NM(114), SITE(138860)))); }); set(p_90714, NM(965), Value(t221657), SITE(138861)); t221657; });
(void)({ const double t221659 = ({ double t221658 = (-std::cos(num(get(e_90715, NM(95), SITE(138862))))); (t221658 * num(get(p_90714, NM(114), SITE(138863)))); }); set(p_90714, NM(3283), Value(t221659), SITE(138864)); t221659; });
}
}
(void)({ const Value t221660 = l_90706; ({ const Value t221661[] = {Value(function(w15461, "", 2, {}, 2))}; invoke(t221660, NM(67), SITE(138865), t221661, uint32_t(1)); }); });
double j_90711 = 0.0;
if (({ Value t221662 = lengthOf(l_90706, SITE(138866)); less(t221662, Value(G.MOST13_4034), 1); })) {
(void)({ const Value t221663 = l_90706; ({ const Value t221664[] = {Value(0.0), Value(({ Value t221665 = lengthOf(l_90706, SITE(138867)); (num(t221665) - G.MOST13_4034); }))}; invoke(t221663, NM(318), SITE(138868), t221664, uint32_t(2)); }); });
}
for (Walk t221666(l_90706); t221666.next();) { Value p_90718 = t221666.now();
{
if ((({ Value t221667 = get(p_90718, NM(337), SITE(138869)); less(t221667, Value(G.FAR11_4035), 1); }) || less(get(p_90718, NM(337), SITE(138870)), Value(1.4), 0))) {
continue;
}
Value a2_90719 = ({ const Value t221668 = get(p_90718, NM(337), SITE(138871)); truthy(t221668) ? t221668 : Value(1.0); }); double ex_90720 = ((-num(get(p_90718, NM(7), SITE(138872)))) / num(a2_90719)); double ez_90721 = ((-num(get(p_90718, NM(4), SITE(138873)))) / num(a2_90719)); double to_90722 = ({ double t221669 = (num(get(p_90718, NM(965), SITE(138874))) * ex_90720); (t221669 + (num(get(p_90718, NM(3283), SITE(138875))) * ez_90721)); }); double step4_90723 = (({ Value t221671 = get(p_90718, NM(111), SITE(138877)); equal(t221671, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t221670 = get(p_90718, NM(111), SITE(138876)); (num(t221670) / G.TAU59_4036); }), 1.0) + 1.0), 1.0)); double cx_90724 = (-ez_90721); double cz_90725 = ex_90720;
Value f3_90726 = undefined; double flip4_90727 = 1.0;
if (({ Value t221672 = get(p_90718, NM(111), SITE(138878)); equal(t221672, ({ 0.0; undefined; })); })) {
{
(void)(f3_90726 = Value(20.0));
(void)(flip4_90727 = ((({ double t221673 = (num(get(p_90718, NM(965), SITE(138879))) * cx_90724); (t221673 + (num(get(p_90718, NM(3283), SITE(138880))) * cz_90725)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_90722) > 0.8) && !equal(get(p_90718, NM(113), SITE(138881)), TX(58)))) {
(void)(f3_90726 = Value(21.0));
}
}
} else {
if ((to_90722 > 0.74)) {
(void)(f3_90726 = Value(std::floor((step4_90723 * 6.0))));
} else {
if ((to_90722 < (-0.74))) {
(void)(f3_90726 = Value((6.0 + std::floor((step4_90723 * 6.0)))));
} else {
{
(void)(f3_90726 = Value((12.0 + std::floor((step4_90723 * 8.0)))));
(void)(flip4_90727 = ((({ double t221674 = (num(get(p_90718, NM(965), SITE(138882))) * cx_90724); (t221674 + (num(get(p_90718, NM(3283), SITE(138883))) * cz_90725)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t221675 = f3_90726; set(p_90718, NM(181), t221675, SITE(138884)); t221675; });
(void)({ const double t221676 = flip4_90727; set(p_90718, NM(985), Value(t221676), SITE(138885)); t221676; });
double u0_90728 = ({ Value t221677 = add(f3_90726, Value(0.02)); (num(t221677) / G.COLS4_4033); }); double u1_90729 = ({ Value t221678 = add(f3_90726, Value(0.98)); (num(t221678) / G.COLS4_4033); }); double v0_90730 = ({ Value t221679 = get(p_90718, NM(115), SITE(138886)); (num(t221679) / G.KINDS_314); }); double v1_90731 = ({ Value t221680 = add(get(p_90718, NM(115), SITE(138887)), Value(1.0)); (num(t221680) / G.KINDS_314); }); double x02_90732 = ((-G.WIDE12_4032) / 2.0); double x12_90733 = (G.WIDE12_4032 / 2.0); double y02_90734 = ({ double t221681 = ((-5.0) / G.H5_4030); (t221681 * G.HIGH2_4031); }); double y12_90735 = ({ double t221683 = G.HIGH2_4031; (t221683 - ({ double t221682 = (5.0 / G.H5_4030); (t221682 * G.HIGH2_4031); })); });
for (Walk t221684(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t221684.next();) { const Value t221685 = listOf(t221684.now()); Value u_90736 = element(t221685, 0.0); Value v_90737 = element(t221685, 1.0);
{
double X_90738 = (truthy(u_90736) ? x12_90733 : x02_90732);
(void)({ double t221688 = ({ const double t221686 = j_90711; j_90711 = (t221686 + 1.0); t221686; }); ({ const Value t221687 = add(get(p_90718, NM(7), SITE(138888)), Value((cx_90724 * X_90738))); put(d_90710, Value(t221688), t221687); t221687; }); });
(void)({ double t221692 = ({ const double t221690 = j_90711; j_90711 = (t221690 + 1.0); t221690; }); ({ const Value t221691 = ({ Value t221689 = get(p_90718, NM(8), SITE(138889)); add(t221689, Value((truthy(v_90737) ? y02_90734 : y12_90735))); }); put(d_90710, Value(t221692), t221691); t221691; }); });
(void)({ double t221695 = ({ const double t221693 = j_90711; j_90711 = (t221693 + 1.0); t221693; }); ({ const Value t221694 = add(get(p_90718, NM(4), SITE(138890)), Value((cz_90725 * X_90738))); put(d_90710, Value(t221695), t221694); t221694; }); });
(void)({ double t221699 = ({ const double t221697 = j_90711; j_90711 = (t221697 + 1.0); t221697; }); ({ const double t221698 = (({ double t221696 = (truthy(u_90736) ? 1.0 : 0.0); (t221696 == ((flip4_90727 > 0.0) ? 1.0 : 0.0)); }) ? u1_90729 : u0_90728); put(d_90710, Value(t221699), Value(t221698)); t221698; }); });
(void)({ double t221702 = ({ const double t221700 = j_90711; j_90711 = (t221700 + 1.0); t221700; }); ({ const double t221701 = (truthy(v_90737) ? v1_90731 : v0_90730); put(d_90710, Value(t221702), Value(t221701)); t221701; }); });
}
}
}
}
if (!truthy(j_90711)) {
return Value(0.0);
}
(void)({ const Value t221703 = self; ({ const Value t221704[] = {A3_90698, l_90706}; invoke(t221703, NM(3284), SITE(138891), t221704, uint32_t(2)); }); });
(void)({ const Value t221705 = gl_90702; ({ const Value t221706[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221705, NM(179), SITE(138892), t221706, uint32_t(2)); }); });
Value D9_90712 = ({ const Value t221710 = ({ Value t221708; t221708 = ({ const Value t221709 = get(gl_90702, NM(3274), SITE(138893)); if (t221709.none()) goto L221707; get(t221709, NM(3275), SITE(138894)); }); L221707: t221708; }); truthy(t221710) ? t221710 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_90713 = ({ Value t221713 = ({ const Value t221711[] = {w_90703, s2_90701}; call(G.glowOf2_320, undefined, t221711, uint32_t(2)); }); (num(t221713) * num(({ const Value t221712 = get(get(K_90699, NM(171), SITE(138895)), NM(203), SITE(138896)); truthy(t221712) ? t221712 : Value(0.0); }))); });
(void)({ const Value t221714 = gl_90702; ({ const Value t221715[] = {TX(3002), (truthy(get(A3_90698, NM(325), SITE(138899))) ? ({ const Value t221716 = get(A3_90698, NM(325), SITE(138897)); ({ const Value t221717[] = {s2_90701}; invoke(t221716, NM(332), SITE(138898), t221717, uint32_t(1)); }); }) : listed({add(element(D9_90712, 0.0), Value((0.4 * g_90713))), add(element(D9_90712, 1.0), Value((0.335 * g_90713))), add(element(D9_90712, 2.0), Value((0.25 * g_90713)))}))}; invoke(t221714, NM(179), SITE(138900), t221715, uint32_t(2)); }); });
(void)({ const Value t221718 = gl_90702; ({ const Value t221719[] = {TX(13401), listed({Value(0.0), Value(1.0), Value(G.FAR11_4035), Value(0.0)})}; invoke(t221718, NM(179), SITE(138901), t221719, uint32_t(2)); }); });
(void)({ const Value t221720 = gl_90702; ({ const Value t221721[] = {get(self, NM(122), SITE(138902))}; invoke(t221720, NM(919), SITE(138903), t221721, uint32_t(1)); }); });
(void)({ const Value t221722 = gl_90702; ({ const Value t221723[] = {TX(2420), d_90710, Value(j_90711)}; invoke(t221722, NM(790), SITE(138904), t221723, uint32_t(3)); }); });
return lengthOf(l_90706, SITE(138905));
}
// function 133283
Value w15503(const Call& c) { (void)c;     Value a2_91032 = c[0]; Value b_91033 = c[1]; 
return Value(({ Value t222662 = get(b_91033, NM(217), SITE(139831)); (num(t222662) - num(get(a2_91032, NM(217), SITE(139832)))); }));
}
// pair 133383
Value w15515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91125 = c[0]; Value P14_91126 = c[1]; Value l_91127 = c[2]; Value z_91128 = c[3]; Value r_91129 = c[4]; Value c2_91130 = c[5]; Value a2_91131 = c[6]; Value run9_91132 = c[7]; 
for (Walk t222824(((std::fabs(num(get(l_91127, NM(7), SITE(140031)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_91127, NM(7), SITE(140029)), Value((-num(get(l_91127, NM(7), SITE(140030)))))}))); t222824.next();) { Value x_91133 = t222824.now();
{
Value p_91134 = ({ const Value t222825[] = {x_91133, get(l_91127, NM(8), SITE(140032)), z_91128}; call(P14_91126, undefined, t222825, uint32_t(3)); });
(void)({ const Value t222826 = A3_91125; ({ const Value t222827[] = {p_91134, r_91129, c2_91130, a2_91131}; invoke(t222826, NM(826), SITE(140033), t222827, uint32_t(4)); }); });
if (truthy(run9_91132)) {
(void)({ const Value t222828 = A3_91125; ({ const Value t222829[] = {p_91134, Value(Jmin(0.16, (num(r_91129) * 0.26))), c2_91130, Value((num(a2_91131) * 0.8)), run9_91132}; invoke(t222828, NM(1458), SITE(140034), t222829, uint32_t(5)); }); });
}
}
}
return undefined;
}
// constructor 133404
Value w15519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91138 = c[0]; 
(void)({ const Value t222833 = gl_91138; set(self, NM(312), t222833, SITE(140035)); t222833; });
Value f3_91139 = ({ const Value t222834[] = {Value(((G.MOST14_4078 * 6.0) * 5.0))}; construct(global(NM(510), SITE(140036)), t222834, uint32_t(1)); });
{ Box* i_91140 = box(Value(0.0));
for (bool t222835 = false;; t222835 = true) { if (t222835) { i_91140 = box(i_91140->v); (i_91140->v = Value((num(i_91140->v) + 1.0)));
 } if (!({ Value t222836 = i_91140->v; less(t222836, Value(G.MOST14_4078), 0); })) break;
{
Value p_91141 = listed({call(G.rnd3_4076, undefined, nullptr, uint32_t(0)), call(G.rnd3_4076, undefined, nullptr, uint32_t(0)), call(G.rnd3_4076, undefined, nullptr, uint32_t(0))});
(void)({ const Value t222837 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t222838[] = {Value(function(w15520, "", 2, {f3_91139, p_91141, Value(reinterpret_cast<uint64_t>(i_91140), 0)}, 2))}; invoke(t222837, NM(21), SITE(140037), t222838, uint32_t(1)); }); });
}
} }
(void)({ const Value t222841 = ({ const Value t222839 = gl_91138; ({ const Value t222840[] = {TX(13389), f3_91139}; invoke(t222839, NM(1733), SITE(140038), t222840, uint32_t(2)); }); }); set(self, NM(1733), t222841, SITE(140039)); t222841; });
(void)({ const Value t222842 = Value(object()); set(self, NM(80), t222842, SITE(140040)); t222842; });
(void)({ const double t222843 = 1.0; set(self, NM(895), Value(t222843), SITE(140041)); t222843; });
return self;
}
// stamp 133996
Value w15563(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_91366 = c[0]; 
(void)({ const Value t223369 = ({ const Value t223368[] = {get(self, NM(4), SITE(140427))}; call(G.heavenOf_1440, undefined, t223368, uint32_t(1)); }); ({ const Value t223370[] = {K_91366}; invoke(t223369, NM(1188), SITE(140428), t223370, uint32_t(1)); }); });
return K_91366;
}
// function 135019
Value w15695(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92132 = c[0]; 
return listed({Value(({ Value t225412 = element(p_92132, 0.0); (num(t225412) * num(get(self, NM(77), SITE(142112)))); })), element(p_92132, 1.0)});
}
// door 135494
Value w15725(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92270 = c[0]; 
(void)({ const Value t226000 = D9_92270; ({ const Value t226001[] = {TX(13520), TX(1424)}; invoke(t226000, NM(181), SITE(142427), t226001, uint32_t(2)); }); });
(void)({ const Value t226002 = D9_92270; ({ const Value t226003[] = {TX(13521), Value(0.7), TX(2549), Value(0.85)}; invoke(t226002, NM(183), SITE(142428), t226003, uint32_t(4)); }); });
(void)({ const Value t226004 = D9_92270; ({ const Value t226005[] = {({ const Value t226006 = D9_92270; ({ const Value t226007[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t226006, NM(82), SITE(142429), t226007, uint32_t(5)); }); }), TX(1424)}; invoke(t226004, NM(181), SITE(142430), t226005, uint32_t(2)); }); });
(void)({ const Value t226008 = D9_92270; ({ const Value t226009[] = {({ const Value t226010 = D9_92270; ({ const Value t226011[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t226010, NM(82), SITE(142431), t226011, uint32_t(5)); }); }), Value(0.5), TX(2549), Value(0.85)}; invoke(t226008, NM(47), SITE(142432), t226009, uint32_t(4)); }); });
(void)({ const Value t226012 = D9_92270; ({ const Value t226013[] = {({ const Value t226014 = D9_92270; ({ const Value t226015[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t226014, NM(82), SITE(142433), t226015, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.2)}; invoke(t226012, NM(181), SITE(142434), t226013, uint32_t(4)); }); });
Value I2_92271 = TX(13522);
(void)({ const Value t226016 = D9_92270; ({ const Value t226017[] = {I2_92271, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t226016, NM(181), SITE(142435), t226017, uint32_t(2)); }); });
(void)({ const Value t226018 = D9_92270; ({ const Value t226019[] = {I2_92271, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226018, NM(236), SITE(142436), t226019, uint32_t(2)); }); });
(void)({ const Value t226020 = D9_92270; ({ const Value t226021[] = {TX(13523), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t226020, NM(181), SITE(142437), t226021, uint32_t(4)); }); });
(void)({ const Value t226022 = D9_92270; ({ const Value t226023[] = {TX(13524), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t226022, NM(183), SITE(142438), t226023, uint32_t(5)); }); });
for (Walk t226024(listed({Value(18.0), Value(22.0), Value(26.0)})); t226024.next();) { Value b_92272 = t226024.now();
(void)({ const Value t226025 = D9_92270; ({ const Value t226026[] = {({ const Value t226027 = D9_92270; ({ const Value t226028[] = {b_92272, Value(20.6), add(b_92272, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t226027, NM(82), SITE(142439), t226028, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t226025, NM(181), SITE(142440), t226026, uint32_t(4)); }); });
}
(void)({ const Value t226029[] = {D9_92270, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_4134, undefined, t226029, uint32_t(4)); });
return undefined;
}
// step 137040
Value w15849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92723 = c[0]; 
const Value t228017 = self; needObject(t228017); Value D9_92724 = get(t228017, NM(862), SITE(143754)); double dt_92725 = Jmin(0.1, num(get(q2_92723, NM(2413), SITE(143755)))); double v_92726 = std::fabs(num(({ const Value t228018 = get(q2_92723, NM(167), SITE(143756)); truthy(t228018) ? t228018 : Value(0.0); }))); Value fall3_92727 = ({ const Value t228019[] = {({ Value t228022 = ({ const Value t228020 = get(q2_92723, NM(103), SITE(143757)); truthy(t228020) ? t228020 : Value(0.0); }); add(t228022, Value((0.55 * num(({ const Value t228021 = get(q2_92723, NM(243), SITE(143758)); truthy(t228021) ? t228021 : Value(0.0); }))))); })}; call(G.clamp15_4173, undefined, t228019, uint32_t(1)); }); double much2_92728 = (num(fall3_92727) * (0.45 + (v_92726 / 24.0)));
(void)({ const Value t228023 = self; const Value t228025 = get(t228023, NM(488), SITE(143759)); const Value t228026 = add(t228025, Value(({ double t228027 = (num(fall3_92727) - num(get(self, NM(488), SITE(143760)))); (t228027 * (1.0 - std::exp(((-dt_92725) / (less(fall3_92727, get(self, NM(488), SITE(143761)), 1) ? 0.8 : 2.5))))); }))); set(t228023, NM(488), t228026, SITE(143762)); t228026; });
(void)({ const Value t228028 = self; const Value t228030 = get(t228028, NM(2711), SITE(143763)); const Value t228031 = add(t228030, Value(((dt_92725 * much2_92728) * 420.0))); set(t228028, NM(2711), t228031, SITE(143764)); t228031; });
while (less(get(self, NM(2711), SITE(143765)), Value(1.0), 3)) {
{
({ const Value t228032 = self; const Value t228034 = get(t228032, NM(2711), SITE(143766)); const double t228035 = (num(t228034) - 1.0); set(t228032, NM(2711), Value(t228035), SITE(143767)); t228035; });
double i_92731 = (num(get(self, NM(115), SITE(143768))) * 6.0);
(void)({ const double t228037 = ({ Value t228036 = add(get(self, NM(115), SITE(143769)), Value(1.0)); Jmod(num(t228036), G.N6_4175); }); set(self, NM(115), Value(t228037), SITE(143770)); t228037; });
double r_92732 = chance();
(void)({ const double t228041 = ({ double t228040 = G.X0_4176; (t228040 + ({ double t228039 = chance(); (t228039 * ({ double t228038 = G.X1_4177; (t228038 - G.X0_4176); })); })); }); put(D9_92724, Value(i_92731), Value(t228041)); t228041; });
(void)({ const double t228045 = ({ double t228044 = G.Y0_4178; (t228044 + ({ double t228043 = chance(); (t228043 * ({ double t228042 = G.Y1_4179; (t228042 - G.Y0_4178); })); })); }); put(D9_92724, Value((i_92731 + 1.0)), Value(t228045)); t228045; });
(void)({ const double t228046 = ((0.19 + ((((0.4 * r_92732) * r_92732) * r_92732) * r_92732)) + (0.15 * chance())); put(D9_92724, Value((i_92731 + 2.0)), Value(t228046)); t228046; });
(void)({ const double t228047 = chance(); put(D9_92724, Value((i_92731 + 3.0)), Value(t228047)); t228047; });
(void)({ const double t228048 = 0.001; put(D9_92724, Value((i_92731 + 4.0)), Value(t228048)); t228048; });
(void)({ const double t228049 = 0.0; put(D9_92724, Value((i_92731 + 5.0)), Value(t228049)); t228049; });
}
}
if (less(get(self, NM(2711), SITE(143771)), Value(40.0), 1)) {
(void)({ const double t228050 = 0.0; set(self, NM(2711), Value(t228050), SITE(143772)); t228050; });
}
double up6_92729 = ((30.0 * Jpow((v_92726 / 25.0), 2.0)) - 9.0);
{ double i_92733 = 0.0;
for (; ({ double t228052 = i_92733; (t228052 < (G.N6_4175 * 6.0)); }); (void)(i_92733 = (i_92733 + 6.0))) {
if (less(element(D9_92724, (i_92733 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t228053 = D9_92724; const Value t228054 = Value((i_92733 + 4.0)); const Value t228055 = element(t228053, t228054); const Value t228056 = add(t228055, Value(dt_92725)); put(t228053, t228054, t228056); t228056; });
Value r_92734 = element(D9_92724, (i_92733 + 2.0)); Value loose3_92735 = ({ const Value t228057[] = {Value((num(r_92734) * (1.0 + (std::fabs(up6_92729) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_4174, undefined, t228057, uint32_t(3)); });
if (less(loose3_92735, Value(0.0), 1)) {
{
double w_92736 = ({ double t228059 = (({ double t228058 = (up6_92729 * num(loose3_92735)); (t228058 * (1.0 + (0.7 * num(element(D9_92724, (i_92733 + 3.0)))))); }) * dt_92725); (t228059 * (1.0 + (2.2 * num(r_92734)))); });
(void)({ const Value t228060 = D9_92724; const Value t228061 = Value((i_92733 + 1.0)); const Value t228062 = element(t228060, t228061); const Value t228063 = add(t228062, Value(w_92736)); put(t228060, t228061, t228063); t228063; });
(void)({ const Value t228064 = D9_92724; const Value t228065 = Value(i_92733); const Value t228066 = element(t228064, t228065); const Value t228067 = add(t228066, Value(({ double t228069 = ((std::sin(({ double t228068 = (num(element(D9_92724, (i_92733 + 1.0))) * 1.3); (t228068 + (num(element(D9_92724, (i_92733 + 3.0))) * 40.0)); })) * std::fabs(w_92736)) * 0.22); (t228069 + ((num(element(D9_92724, i_92733)) * 0.006) * Jmax(0.0, w_92736))); }))); put(t228064, t228065, t228067); t228067; });
(void)({ double t228072 = (i_92733 + 5.0); ({ const Value t228071 = ({ const Value t228070[] = {Value(((w_92736 / Jmax(dt_92725, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp15_4173, undefined, t228070, uint32_t(3)); }); put(D9_92724, Value(t228072), t228071); t228071; }); });
(void)({ const Value t228073 = D9_92724; const Value t228074 = Value((i_92733 + 2.0)); const Value t228075 = element(t228073, t228074); const double t228076 = (num(t228075) - (std::fabs(w_92736) * 0.0035)); put(t228073, t228074, Value(t228076)); t228076; });
}
} else {
(void)({ const double t228077 = 0.0; put(D9_92724, Value((i_92733 + 5.0)), Value(t228077)); t228077; });
}
if ((((({ Value t228078 = element(D9_92724, (i_92733 + 1.0)); less(t228078, Value((G.Y1_4179 + 2.0)), 1); }) || ({ Value t228079 = element(D9_92724, (i_92733 + 1.0)); less(t228079, Value((G.Y0_4178 - 3.0)), 0); })) || less(element(D9_92724, (i_92733 + 4.0)), Value(26.0), 1)) || (less(element(D9_92724, (i_92733 + 2.0)), Value(0.1), 0) && less(element(D9_92724, (i_92733 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t228080 = 0.0; put(D9_92724, Value((i_92733 + 2.0)), Value(t228080)); t228080; });
}
}
}
} }
if (!truthy(get(self, NM(918), SITE(143773)))) {
{
(void)({ const Value t228081 = self; const Value t228083 = get(t228081, NM(458), SITE(143774)); const double t228084 = (num(t228083) - dt_92725); set(t228081, NM(458), Value(t228084), SITE(143775)); t228084; });
if ((less(get(self, NM(488), SITE(143776)), Value(0.03), 1) && less(get(self, NM(458), SITE(143777)), Value(0.0), 2))) {
(void)({ const double t228085 = 1.0; set(self, NM(918), Value(t228085), SITE(143778)); t228085; });
}
}
}
Value was_92730 = get(self, NM(53), SITE(143779));
if (truthy(get(self, NM(918), SITE(143780)))) {
{
double T4_92737 = (less(get(self, NM(488), SITE(143781)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t228087 = add(({ const Value t228086 = get(self, NM(122), SITE(143782)); truthy(t228086) ? t228086 : Value(0.0); }), Value((dt_92725 / T4_92737))); set(self, NM(122), t228087, SITE(143783)); t228087; });
if (less(get(self, NM(122), SITE(143784)), Value(1.0), 3)) {
{
(void)({ const double t228088 = 0.0; set(self, NM(122), Value(t228088), SITE(143785)); t228088; });
(void)({ const double t228089 = 0.0; set(self, NM(53), Value(t228089), SITE(143786)); t228089; });
(void)({ const double t228090 = 0.0; set(self, NM(918), Value(t228090), SITE(143787)); t228090; });
(void)({ const double t228091 = (less(get(self, NM(488), SITE(143789)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(488), SITE(143788))))))); set(self, NM(458), Value(t228091), SITE(143790)); t228091; });
}
} else {
(void)({ const double t228093 = (0.5 - (0.5 * std::cos(({ Value t228092 = get(self, NM(122), SITE(143791)); (num(t228092) * G.TAU60_4180); })))); set(self, NM(53), Value(t228093), SITE(143792)); t228093; });
}
}
}
if (!equal(get(self, NM(53), SITE(143793)), was_92730)) {
{
double a2_92738 = (Jmin(num(get(self, NM(53), SITE(143794))), num(was_92730)) - 0.004); double b_92739 = (Jmax(num(get(self, NM(53), SITE(143795))), num(was_92730)) + 0.004);
for (Walk t228094(({ const Value t228096 = self; ({ const Value t228097[] = {get(q2_92723, NM(84), SITE(143796))}; invoke(t228096, NM(1105), SITE(143797), t228097, uint32_t(1)); }); })); t228094.next();) { const Value t228095 = listOf(t228094.now()); Value fx2_92740 = element(t228095, 0.0); Value fy2_92741 = element(t228095, 1.0); Value r0_92742 = element(t228095, 2.0); Value r12_92743 = element(t228095, 3.0); Value dir_92744 = element(t228095, 4.0); Value u0_92745 = element(t228095, 5.0); Value u1_92746 = element(t228095, 6.0);
{
double lo_92747 = ({ Value t228098 = add(u0_92745, Value(((num(u1_92746) - num(u0_92745)) * a2_92738))); (num(t228098) * G.RAD9_4181); }); double hi_92748 = ({ Value t228099 = add(u0_92745, Value(((num(u1_92746) - num(u0_92745)) * b_92739))); (num(t228099) * G.RAD9_4181); });
{ double i_92749 = 0.0;
for (; ({ double t228101 = i_92749; (t228101 < (G.N6_4175 * 6.0)); }); (void)(i_92749 = (i_92749 + 6.0))) {
if (less(element(D9_92724, (i_92749 + 2.0)), Value(0.0), 1)) {
{
double x_92750 = ((num(element(D9_92724, i_92749)) - num(fx2_92740)) * num(dir_92744)); double y_92751 = (num(element(D9_92724, (i_92749 + 1.0))) - num(fy2_92741)); double d_92752 = Jhypot(x_92750, y_92751);
if ((less(Value(d_92752), r0_92742, 0) || less(Value(d_92752), r12_92743, 1))) {
continue;
}
double w_92753 = std::atan2(y_92751, x_92750);
if (((w_92753 >= lo_92747) && (w_92753 <= hi_92748))) {
(void)({ const double t228102 = 0.0; put(D9_92724, Value((i_92749 + 2.0)), Value(t228102)); t228102; });
}
}
}
} }
}
}
}
}
return undefined;
}
// clamp16 137164
Value w15859(const Call& c) { (void)c;     Value x_92797 = c[0]; Value t228192 = c[1]; if (t228192.undef()) t228192 = Value(0.0); Value a2_92798 = t228192; Value t228193 = c[2]; if (t228193.undef()) t228193 = Value(1.0); Value b_92799 = t228193; 
return (less(x_92797, a2_92798, 0) ? a2_92798 : (less(x_92797, b_92799, 1) ? b_92799 : x_92797));
}
// roof 141088
Value w16139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94553 = c[0]; Value r_94554 = c[1]; 
return (truthy(get(self, NM(2404), SITE(147933))) ? ({ const Value t233084 = ({ const Value t233083 = get(get(self, NM(1451), SITE(147930)), NM(801), SITE(147931)); truthy(t233083) ? t233083 : Value(array()); }); ({ const Value t233085[] = {Value(function(w16140, "", 2, {l_94553, r_94554}, 2)), Value(9999.0)}; invoke(t233084, NM(498), SITE(147932), t233085, uint32_t(2)); }); }) : Value(9999.0));
}
// function 141160
Value w16152(const Call& c) { (void)c;   const Value h4_94610 = c.fn->held_()[0];  Value n3_94612 = c[0]; 
return ({ const Value t233349[] = {({ const Value t233350 = h4_94610; ({ const Value t233351[] = {n3_94612, add(n3_94612, Value(2.0))}; invoke(t233350, NM(211), SITE(148240), t233351, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(148239)), undefined, t233349, uint32_t(2)); });
}
// greeted 141962
Value w16226(const Call& c) { Globals& G = *now_; (void)c;     Value v_94948 = c[0]; 
return (truthy(v_94948) ? ({ const Value t234452[] = {G.HI_4330, Value(1.0)}; call(G.write_4332, undefined, t234452, uint32_t(2)); }) : Value(!!truthy(({ const Value t234453[] = {G.HI_4330, Value(0.0)}; call(G.read4_4331, undefined, t234453, uint32_t(2)); }))));
}
// add 141977
Value w16234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_94953 = c[0]; 
double id_94954 = ({ const Value t234474 = G.D7_4338; const double t234476 = num(get(t234474, NM(494), SITE(149341))); const double t234477 = (t234476 + 1.0); set(t234474, NM(494), Value(t234477), SITE(149342)); t234476; }); Value from3_94955 = ({ const Value t234478[] = {get(G.D7_4338, NM(939), SITE(149343))}; call(G.pre_4334, undefined, t234478, uint32_t(1)); }); Value n3_94956 = ({ const Value t234483 = ({ const Value t234481 = ({ const Value t234480 = ({ const Value t234479 = name_94953; truthy(t234479) ? t234479 : TX(2); }); invoke(t234480, NM(1056), SITE(149344), nullptr, uint32_t(0)); }); ({ const Value t234482[] = {Value(0.0), Value(18.0)}; invoke(t234481, NM(211), SITE(149345), t234482, uint32_t(2)); }); }); truthy(t234483) ? t234483 : glue({TX(13825), Value((id_94954 + 1.0))}); });
for (Walk t234484(G.TAKE_4337); t234484.next();) { Value k_94957 = t234484.now();
{
Value v_94958 = ({ const Value t234485 = global(NM(3539), SITE(149346)); ({ const Value t234486[] = {add(from3_94955, k_94957)}; invoke(t234485, NM(3540), SITE(149347), t234486, uint32_t(1)); }); });
if (!looseEqual(v_94958, null)) {
(void)({ const Value t234487 = global(NM(3539), SITE(149348)); ({ const Value t234488[] = {add(({ const Value t234489[] = {Value(id_94954)}; call(G.pre_4334, undefined, t234489, uint32_t(1)); }), k_94957), v_94958}; invoke(t234487, NM(3542), SITE(149349), t234488, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234490 = get(G.D7_4338, NM(74), SITE(149350)); ({ const Value t234491[] = {made(SHAPE(2255), {Value(id_94954), n3_94956, ({ const Value t234492 = global(NM(511), SITE(149351)); invoke(t234492, NM(939), SITE(149352), nullptr, uint32_t(0)); })})}; invoke(t234490, NM(2), SITE(149353), t234491, uint32_t(1)); }); });
(void)({ const double t234493 = id_94954; set(G.D7_4338, NM(939), Value(t234493), SITE(149354)); t234493; });
(void)({ const Value t234494 = self; invoke(t234494, NM(31), SITE(149355), nullptr, uint32_t(0)); });
return Value(id_94954);
}
// function 142272
Value w16273(const Call& c) { (void)c;     const Value t234857 = listOf(c[0]); Value n3_95056 = element(t234857, 0.0); Value k_95057 = c[1]; 
return listed({k_95057, n3_95056});
}
// function 142509
Value w16303(const Call& c) { (void)c;   const Value d_95134 = c.fn->held_()[0];  Value p_95136 = c[0]; 
return Value(less(p_95136, d_95134, 3));
}
// stir 143284
Value w16353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95280 = c[0]; 
(void)({ const Value t235894 = ({ const Value t235893[] = {add(get(self, NM(3583), SITE(150747)), x_95280)}; call(G.lim2_4383, undefined, t235893, uint32_t(1)); }); set(self, NM(3583), t235894, SITE(150748)); t235894; });
return undefined;
}
// function 143353
Value w16370(const Call& c) { (void)c;   const Value c2_95334 = c.fn->held_()[0];  Value x_95339 = c[0]; 
return Value(!equal(x_95339, get(c2_95334, NM(49), SITE(150873))));
}
// function 143767
Value w16464(const Call& c) { Globals& G = *now_; (void)c;     Value e_95546 = c[0]; 
return Value(({ double t237020 = ({ double t237018 = ({ Value t237015 = ({ Value t237013 = ({ const Value t237009[] = {e_95546, TX(14012)}; call(G.at12_4391, undefined, t237009, uint32_t(2)); }); add(t237013, Value(({ double t237012 = (truthy(get(e_95546, NM(1328), SITE(151674))) ? 1.0 : 0.0); (t237012 * num(({ const Value t237010 = e_95546; ({ const Value t237011[] = {TX(14008), TX(191), TX(1761)}; invoke(t237010, NM(53), SITE(151675), t237011, uint32_t(3)); }); }))); }))); }); (num(t237015) * num(({ Value t237014 = get(e_95546, NM(326), SITE(151676)); add(t237014, Value((0.6 * num(get(e_95546, NM(3665), SITE(151677)))))); }))); }); (t237018 * num(({ const Value t237016 = e_95546; ({ const Value t237017[] = {Value(90.0), Value(262.0)}; invoke(t237016, NM(395), SITE(151678), t237017, uint32_t(2)); }); }))); }); (t237020 * num(({ const Value t237019[] = {get(e_95546, NM(104), SITE(151679)), Value(13.0), Value(18.0)}; call(G.up3_4389, undefined, t237019, uint32_t(3)); }))); }));
}
// function 143778
Value w16473(const Call& c) { Globals& G = *now_; (void)c;     Value e_95555 = c[0]; 
return Value(({ double t237090 = ({ double t237088 = ({ Value t237085 = ({ const Value t237081 = e_95555; ({ const Value t237082[] = {TX(14018)}; invoke(t237081, NM(53), SITE(151710), t237082, uint32_t(1)); }); }); (num(t237085) * num(({ Value t237084 = ({ Value t237083 = get(e_95555, NM(326), SITE(151711)); add(t237083, Value((0.7 * num(get(e_95555, NM(3665), SITE(151712)))))); }); add(t237084, Value((0.15 * num(get(e_95555, NM(263), SITE(151713)))))); }))); }); (t237088 * num(({ const Value t237086 = e_95555; ({ const Value t237087[] = {Value(62.0), Value(270.0)}; invoke(t237086, NM(395), SITE(151714), t237087, uint32_t(2)); }); }))); }); (t237090 * num(({ const Value t237089[] = {get(e_95555, NM(104), SITE(151715)), Value(16.0), Value(21.0)}; call(G.up3_4389, undefined, t237089, uint32_t(3)); }))); }));
}
// function 143836
Value w16528(const Call& c) { (void)c;     Value e_95610 = c[0]; 
return Value(({ Value t237423 = ({ const Value t237419 = e_95610; ({ const Value t237420[] = {TX(8154)}; invoke(t237419, NM(53), SITE(151872), t237420, uint32_t(1)); }); }); (num(t237423) * ({ double t237422 = ({ double t237421 = (num(get(e_95610, NM(3664), SITE(151873))) * 1.6); (t237421 + (0.2 * num(get(e_95610, NM(263), SITE(151874))))); }); (t237422 + (0.4 * num(get(e_95610, NM(3665), SITE(151875))))); })); }));
}
// function 143911
Value w16597(const Call& c) { (void)c;     Value e_95679 = c[0]; 
return Value((truthy(get(e_95679, NM(419), SITE(152122))) ? 0.35 : 0.0));
}
// function 144118
Value w16740(const Call& c) { (void)c;     Value e_95830 = c[0]; 
return Value(({ double t238791 = ({ double t238790 = ({ Value t238787 = ({ const Value t238783 = e_95830; ({ const Value t238784[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t238783, NM(395), SITE(152548), t238784, uint32_t(3)); }); }); (num(t238787) * ({ double t238786 = ({ double t238785 = (num(get(e_95830, NM(3665), SITE(152549))) * 1.8); (t238785 + (num(get(e_95830, NM(3664), SITE(152550))) * 1.4)); }); (t238786 + (0.25 * num(get(e_95830, NM(103), SITE(152551))))); })); }); (t238790 * num(({ const Value t238788 = e_95830; ({ const Value t238789[] = {TX(1854), TX(57)}; invoke(t238788, NM(53), SITE(152552), t238789, uint32_t(2)); }); }))); }); (t238791 * double(less(get(e_95830, NM(104), SITE(152553)), Value(17.0), 1))); }));
}
// function 144144
Value w16763(const Call& c) { (void)c;     Value e_95853 = c[0]; 
return Value(({ double t238956 = ({ double t238955 = ({ Value t238952 = ({ const Value t238948 = e_95853; ({ const Value t238949[] = {Value(75.0), Value(195.0)}; invoke(t238948, NM(395), SITE(152642), t238949, uint32_t(2)); }); }); (num(t238952) * num(({ const Value t238950 = e_95853; ({ const Value t238951[] = {Value((-3.0)), Value(3.0)}; invoke(t238950, NM(377), SITE(152643), t238951, uint32_t(2)); }); }))); }); (t238955 * num(({ const Value t238953 = e_95853; ({ const Value t238954[] = {TX(1854), TX(1799), TX(14001), TX(205)}; invoke(t238953, NM(53), SITE(152644), t238954, uint32_t(4)); }); }))); }); (t238956 * (truthy(get(e_95853, NM(3093), SITE(152645))) ? 0.5 : 1.0)); }));
}
// function 144149
Value w16782(const Call& c) { Globals& G = *now_; (void)c;     Value e_95872 = c[0]; 
return Value(({ double t239107 = ({ double t239105 = ({ Value t239102 = ({ Value t239099 = ({ Value t239097 = get(e_95872, NM(326), SITE(152719)); add(t239097, Value((0.8 * num(get(e_95872, NM(3665), SITE(152720)))))); }); add(t239099, Value((truthy(({ const Value t239098 = get(e_95872, NM(1328), SITE(152722)); truthy(t239098) ? t239098 : Value(less(get(e_95872, NM(103), SITE(152723)), Value(0.1), 1)); })) ? (0.5 * num(get(e_95872, NM(263), SITE(152721)))) : 0.0))); }); (num(t239102) * num(({ const Value t239100 = e_95872; ({ const Value t239101[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t239100, NM(395), SITE(152724), t239101, uint32_t(3)); }); }))); }); (t239105 * num(({ const Value t239103 = e_95872; ({ const Value t239104[] = {TX(3334)}; invoke(t239103, NM(53), SITE(152725), t239104, uint32_t(1)); }); }))); }); (t239107 * num(({ const Value t239106[] = {get(e_95872, NM(104), SITE(152726)), Value(9.0), Value(15.0)}; call(G.up4_4411, undefined, t239106, uint32_t(3)); }))); }));
}
// function 144443
Value w16826(const Call& c) { (void)c;   const Value r_95998 = c.fn->held_()[0]; const Value m3_96001 = c.fn->held_()[1];  Value q2_96014 = c[0]; 
return Value((({ Value t239775 = get(q2_96014, NM(167), SITE(153336)); equal(t239775, get(r_95998, NM(167), SITE(153337))); }) && !truthy(get(m3_96001, NM(3689), SITE(153338)))));
}
// clock 144545
Value w16843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96064 = c[0]; 
Value e_96065 = get(self, NM(216), SITE(153447)); Value h4_96066 = get(o_96064, NM(102), SITE(153448));
if ((looseEqual(h4_96066, null) || !(equal(get(e_96065, NM(78), SITE(153449)), TX(35)) || equal(get(e_96065, NM(78), SITE(153450)), TX(42))))) {
return undefined;
}
double q2_96067 = std::floor(((num(h4_96066) * 4.0) + 0.000001));
if ((equal(get(self, NM(1647), SITE(153451)), null) || (std::fabs((q2_96067 - num(get(self, NM(1647), SITE(153452))))) > 1.0))) {
{
(void)({ const double t239898 = q2_96067; set(self, NM(1647), Value(t239898), SITE(153453)); t239898; });
return undefined;
}
}
if (equal(Value(q2_96067), get(self, NM(1647), SITE(153454)))) {
return undefined;
}
(void)({ const double t239899 = q2_96067; set(self, NM(1647), Value(t239899), SITE(153455)); t239899; });
if (truthy(({ const Value t239904 = ({ const bool t239901 = ({ Value t239900 = get(self, NM(122), SITE(153456)); less(t239900, get(self, NM(1338), SITE(153457)), 0); }); t239901 ? Value(t239901) : get(e_96065, NM(453), SITE(153458)); }); truthy(t239904) ? t239904 : Value(!truthy(lengthOf(({ const Value t239902 = self; ({ const Value t239903[] = {TX(4629)}; invoke(t239902, NM(3693), SITE(153459), t239903, uint32_t(1)); }); }), SITE(153460)))); }))) {
return undefined;
}
Value C5_96068 = element(({ const Value t239907 = ({ const Value t239905 = get(self, NM(86), SITE(153461)); ({ const Value t239906[] = {Value(function(w16844, "", 1, {self}, 2))}; invoke(t239905, NM(52), SITE(153462), t239906, uint32_t(1)); }); }); ({ const Value t239908[] = {Value(function(w16845, "", 2, {self}, 2))}; invoke(t239907, NM(67), SITE(153463), t239908, uint32_t(1)); }); }), 0.0);
if (!truthy(C5_96068)) {
return undefined;
}
double H6_96069 = Jmod((Jmod(std::floor((q2_96067 / 4.0)), 24.0) + 24.0), 24.0); double n3_96070 = Jmod((Jmod(q2_96067, 4.0) + 4.0), 4.0); bool sleep_96071 = (((H6_96069 >= 22.0) || (H6_96069 < 6.0)) && less(({ const Value t239909[] = {get(C5_96068, NM(106), SITE(153464)), Value(41.0)}; call(G.hash_226, undefined, t239909, uint32_t(2)); }), Value(0.55), 0));
if (sleep_96071) {
return undefined;
}
double pitch_96072 = (0.86 + (0.3 * num(({ const Value t239910[] = {get(C5_96068, NM(106), SITE(153465)), Value(40.0)}; call(G.hash_226, undefined, t239910, uint32_t(2)); })))); double hour_96073 = (truthy(n3_96070) ? 0.0 : ({ const double t239911 = Jmod(H6_96069, 12.0); truthy(t239911) ? t239911 : 12.0; })); double small11_96074 = ({ const double t239913 = n3_96070; truthy(t239913) ? t239913 : (less(({ const Value t239912[] = {get(C5_96068, NM(106), SITE(153466)), Value(42.0)}; call(G.hash_226, undefined, t239912, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring6_96075 = Value(function(w16846, "ring6", 4, {C5_96068, self}, 2)); Value own8_96076 = Value(function(w16848, "own8", 2, {C5_96068, self}, 2)); Value low9_96077 = ({ const Value t239914[] = {TX(4629), Value(46.0)}; call(own8_96076, undefined, t239914, uint32_t(2)); }); Value high4_96078 = ({ const Value t239916 = ({ const Value t239915[] = {TX(14069), Value(47.0)}; call(own8_96076, undefined, t239915, uint32_t(2)); }); truthy(t239916) ? t239916 : low9_96077; });
double w_96079 = 0.4;
{ double i_96093 = 0.0;
for (; (i_96093 < small11_96074); (i_96093 = (i_96093 + 1.0)), (void)(w_96079 = (w_96079 + 1.55))) {
(void)({ const Value t239918[] = {high4_96078, Value(w_96079), Value((pitch_96072 * 1.12)), Value(106.0)}; call(ring6_96075, undefined, t239918, uint32_t(4)); });
} }
if (truthy(small11_96074)) {
(void)(w_96079 = (w_96079 + 1.3));
}
double beat3_96080 = (2.1 + (0.7 * num(({ const Value t239919[] = {get(C5_96068, NM(106), SITE(153467)), Value(43.0)}; call(G.hash_226, undefined, t239919, uint32_t(2)); }))));
{ double i_96094 = 0.0;
for (; (i_96094 < hour_96073); (i_96094 = (i_96094 + 1.0)), (void)(w_96079 = ({ double t239921 = w_96079; (t239921 + (beat3_96080 + (0.02 * num(({ const Value t239920 = self; invoke(t239920, NM(1269), SITE(153468), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t239923[] = {low9_96077, Value(w_96079), Value(pitch_96072), Value(111.0)}; call(ring6_96075, undefined, t239923, uint32_t(4)); });
} }
(void)({ Value t239925; t239925 = ({ const Value t239926 = self; const Value t239927 = get(t239926, NM(1913), SITE(153469)); if (t239927.none()) goto L239924; ({ const Value t239928[] = {made(SHAPE(2296), {get(self, NM(122), SITE(153470)), Value(hour_96073), Value(small11_96074), h4_96066})}; call(t239927, t239926, t239928, uint32_t(1)); }); }); L239924: t239925; });
Value P14_96081 = ({ const Value t239929 = self; ({ const Value t239930[] = {TX(14070)}; invoke(t239929, NM(3693), SITE(153471), t239930, uint32_t(1)); }); }); Value feast_96082 = ({ const bool t239934 = !truthy(n3_96070); !t239934 ? Value(t239934) : ({ const bool t239933 = (((H6_96069 == 18.0) || (H6_96069 == 12.0)) && less(({ const Value t239931[] = {get(C5_96068, NM(106), SITE(153472)), Value(44.0)}; call(G.hash_226, undefined, t239931, uint32_t(2)); }), Value(0.75), 0)); t239933 ? Value(t239933) : ({ const Value t239932 = get(e_96065, NM(3667), SITE(153473)); !truthy(t239932) ? t239932 : Value((H6_96069 == 10.0)); }); }); });
if (truthy(({ const Value t239935 = lengthOf(P14_96081, SITE(153474)); !truthy(t239935) ? t239935 : feast_96082; }))) {
{
(void)(w_96079 = (w_96079 + 4.0));
{ double i_96095 = 0.0;
for (; (i_96095 < 3.0); (i_96095 = (i_96095 + 1.0))) {
{
Value k_96096 = element(P14_96081, ({ double t239939 = double(i32(({ Value t239938 = ({ const Value t239937[] = {get(C5_96068, NM(106), SITE(153475)), Value(45.0)}; call(G.hash_226, undefined, t239937, uint32_t(2)); }); (num(t239938) * num(lengthOf(P14_96081, SITE(153476)))); })) | i32(0.0)); Jmod(t239939, num(lengthOf(P14_96081, SITE(153477)))); }));
(void)({ const Value t239940[] = {k_96096, Value(w_96079), Value(pitch_96072), Value(108.0)}; call(ring6_96075, undefined, t239940, uint32_t(4)); });
(void)(w_96079 = ({ double t239943 = w_96079; (t239943 + ((num(({ const Value t239941 = get(self, NM(112), SITE(153478)); ({ const Value t239942[] = {k_96096}; invoke(t239941, NM(151), SITE(153479), t239942, uint32_t(1)); }); })) / pitch_96072) - 1.6)); }));
}
} }
}
}
(void)({ const Value t239945 = add(({ Value t239944 = get(self, NM(122), SITE(153480)); add(t239944, Value(w_96079)); }), Value(45.0)); set(self, NM(1338), t239945, SITE(153481)); t239945; });
return undefined;
}
// function 145250
Value w16919(const Call& c) { (void)c;   const Value late3_96367 = c.fn->held_()[0];  Value k2_96382 = c[0]; 
return Value(!truthy(({ const Value t241065 = late3_96367; ({ const Value t241066[] = {k2_96382}; invoke(t241065, NM(277), SITE(154534), t241066, uint32_t(1)); }); })));
}
// stop 146057
Value w17001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_96726 = get(self, NM(939), SITE(155696));
(void)({ const Value t242225 = null; set(self, NM(939), t242225, SITE(155697)); t242225; });
if (!truthy(n3_96726)) {
return undefined;
}
(void)({ const bool t242226 = true; set(n3_96726, NM(2132), Value(t242226), SITE(155698)); t242226; });
{ try {
(void)({ Value t242229; t242229 = ({ const Value t242230 = get(n3_96726, NM(845), SITE(155699)); if (t242230.none()) goto L242228; invoke(t242230, NM(944), SITE(155700), nullptr, uint32_t(0)); }); L242228: t242229; });
(void)({ Value t242232; t242232 = ({ const Value t242233 = get(n3_96726, NM(845), SITE(155701)); if (t242233.none()) goto L242231; invoke(t242233, NM(3563), SITE(155702), nullptr, uint32_t(0)); }); L242231: t242232; });
}
 catch (Thrown& t242227) { (void)t242227; 
} }
return undefined;
}
// pick 146385
Value w17060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96912 = c[0]; Box* g_96913 = box(c[1]); 
if (truthy(({ Value t242753; t242753 = ({ const Value t242754 = get(self, NM(633), SITE(156111)); if (t242754.none()) goto L242752; get(t242754, NM(94), SITE(156112)); }); L242752: t242753; }))) {
return ({ const Value t242764 = ({ const Value t242755 = self; ({ const Value t242756[] = {g_96913->v}; invoke(t242755, NM(3262), SITE(156113), t242756, uint32_t(1)); }); }); truthy(t242764) ? t242764 : (truthy(({ const Value t242763 = ({ Value t242760 = G.ELSE_4457; element(t242760, g_96913->v); }); !truthy(t242763) ? t242763 : Value(!truthy(({ const Value t242761 = G.NOELSE_4463; ({ const Value t242762[] = {g_96913->v}; invoke(t242761, NM(57), SITE(156115), t242762, uint32_t(1)); }); }))); })) ? ({ const Value t242757 = self; ({ const Value t242758[] = {({ Value t242759 = G.ELSE_4457; element(t242759, g_96913->v); })}; invoke(t242757, NM(3262), SITE(156114), t242758, uint32_t(1)); }); }) : null); });
}
Value V3_96914 = element(get(self, NM(167), SITE(156116)), who4_96912);
if (!truthy(V3_96914)) {
return null;
}
if (truthy(({ const Value t242765 = g_96913->v; ({ const Value t242766[] = {TX(2801)}; invoke(t242765, NM(277), SITE(156117), t242766, uint32_t(1)); }); }))) {
{
const Value t242769 = listOf(({ const Value t242767 = g_96913->v; ({ const Value t242768[] = {TX(2801)}; invoke(t242767, NM(20), SITE(156118), t242768, uint32_t(1)); }); })); Value grp_96929 = element(t242769, 0.0); Value c2_96930 = ({ Value t242771; t242771 = ({ const Value t242772 = element(V3_96914, grp_96929); if (t242772.none()) goto L242770; ({ const Value t242773[] = {Value(function(w17061, "", 1, {Value(reinterpret_cast<uint64_t>(g_96913), 0)}, 2))}; invoke(t242772, NM(355), SITE(156119), t242773, uint32_t(1)); }); }); L242770: t242771; });
if (truthy(c2_96930)) {
return c2_96930;
}
(void)(g_96913->v = grp_96929);
}
}
Value l_96915 = element(V3_96914, g_96913->v);
if (!truthy(l_96915)) {
return (truthy(({ Value t242777 = G.ELSE_4457; element(t242777, g_96913->v); })) ? ({ const Value t242774 = self; ({ const Value t242775[] = {who4_96912, ({ Value t242776 = G.ELSE_4457; element(t242776, g_96913->v); })}; invoke(t242774, NM(919), SITE(156120), t242775, uint32_t(2)); }); }) : null);
}
{
Value q2_96932 = ({ const Value t242778 = l_96915; ({ const Value t242779[] = {Value(function(w17062, "", 1, {who4_96912, self}, 2))}; invoke(t242778, NM(52), SITE(156121), t242779, uint32_t(1)); }); });
if (truthy(lengthOf(q2_96932, SITE(156122)))) {
(void)(l_96915 = q2_96932);
}
}
Value lim9_96916 = ({ Value t242780 = G.LIMIT_4456; element(t242780, get(get(self, NM(179), SITE(156123)), NM(1041), SITE(156124))); }); Value tame2_96917 = ({ const Value t242781 = l_96915; ({ const Value t242782[] = {Value(function(w17063, "", 1, {lim9_96916}, 2))}; invoke(t242781, NM(52), SITE(156125), t242782, uint32_t(1)); }); }); double low9_96918 = num(({ const Value t242783 = global(NM(14), SITE(156126)); ({ Arr* t242784 = array(1); spread(t242784, ({ const Value t242785 = l_96915; ({ const Value t242786[] = {Value(function(w17064, "", 1, {}, 2))}; invoke(t242785, NM(16), SITE(156127), t242786, uint32_t(1)); }); })); const Value t242784r = invoke(t242783, NM(287), SITE(156128), t242784->a, uint32_t(t242784->n)); keep(t242784); t242784r; }); }));
(void)(l_96915 = (truthy(lengthOf(tame2_96917, SITE(156130))) ? tame2_96917 : ({ const Value t242787 = l_96915; ({ const Value t242788[] = {Value(function(w17065, "", 1, {Value(low9_96918)}, 2))}; invoke(t242787, NM(52), SITE(156129), t242788, uint32_t(1)); }); })));
Value past_96919 = ({ const Value t242790 = get(self, NM(2758), SITE(156131)); const Value t242791 = add(who4_96912, g_96913->v); Value t242789 = element(t242790, t242791); if (!truthy(t242789)) { t242789 = Value(array()); put(t242790, t242791, t242789); } t242789; }); double rare4_96920 = Jmin(1.0, ({ Value t242798 = lengthOf(l_96915, SITE(156132)); (num(t242798) / num(({ const Value t242797 = ({ Value t242793; t242793 = lengthOf(({ const Value t242795 = ({ const Value t242794 = get(self, NM(270), SITE(156133)); if (t242794.none()) goto L242792; element(t242794, add(who4_96912, g_96913->v)); }); if (t242795.none()) goto L242792; ({ const Value t242796[] = {Value(function(w17066, "", 1, {lim9_96916}, 2))}; invoke(t242795, NM(52), SITE(156134), t242796, uint32_t(1)); }); }), SITE(156135)); L242792: t242793; }); truthy(t242797) ? t242797 : Value(1.0); }))); })); Value ago_96921 = Value(function(w17067, "ago", 1, {past_96919, Value(rare4_96920)}, 2)); Value old3_96922 = ({ Value t242803 = ({ const Value t242801 = ({ const Value t242799 = l_96915; ({ const Value t242800[] = {ago_96921}; invoke(t242799, NM(16), SITE(156136), t242800, uint32_t(1)); }); }); ({ const Value t242802[] = {Value(function(w17068, "", 2, {}, 2))}; invoke(t242801, NM(67), SITE(156137), t242802, uint32_t(1)); }); }); element(t242803, Jmax(0.0, (std::ceil((num(lengthOf(l_96915, SITE(156138))) * 0.3)) - 1.0))); }); Value pool4_96923 = ({ const Value t242804 = l_96915; ({ const Value t242805[] = {Value(function(w17069, "", 1, {ago_96921, old3_96922, past_96919, Value(rare4_96920)}, 2))}; invoke(t242804, NM(52), SITE(156139), t242805, uint32_t(1)); }); }); Value w_96924 = ({ const Value t242806 = pool4_96923; ({ const Value t242807[] = {Value(function(w17070, "", 1, {self}, 2))}; invoke(t242806, NM(16), SITE(156140), t242807, uint32_t(1)); }); });
double r_96925 = ({ Value t242811 = ({ const Value t242808 = self; invoke(t242808, NM(1269), SITE(156141), nullptr, uint32_t(0)); }); (num(t242811) * num(({ const Value t242809 = w_96924; ({ const Value t242810[] = {Value(function(w17071, "", 2, {}, 2)), Value(0.0)}; invoke(t242809, NM(498), SITE(156142), t242810, uint32_t(2)); }); }))); }); double k_96926 = 0.0;
while ((({ double t242812 = k_96926; (t242812 < (num(lengthOf(pool4_96923, SITE(156143))) - 1.0)); }) && ((r_96925 = ({ double t242813 = r_96925; (t242813 - num(element(w_96924, k_96926))); })) > 0.0))) {
(k_96926 = (k_96926 + 1.0));
}
Value id_96927 = get(element(pool4_96923, k_96926), NM(49), SITE(156144)); Value n3_96928 = ({ const Value t242814 = past_96919; ({ const Value t242815[] = {id_96927}; invoke(t242814, NM(357), SITE(156145), t242815, uint32_t(1)); }); });
if (less(n3_96928, Value(0.0), 3)) {
(void)({ const Value t242816 = past_96919; ({ const Value t242817[] = {n3_96928, Value(1.0)}; invoke(t242816, NM(318), SITE(156146), t242817, uint32_t(2)); }); });
}
(void)({ const Value t242818 = past_96919; ({ const Value t242819[] = {id_96927}; invoke(t242818, NM(974), SITE(156147), t242819, uint32_t(1)); }); });
(void)({ const double t242820 = Jmin(num(lengthOf(past_96919, SITE(156148))), 40.0); set(past_96919, NM(54), Value(t242820), SITE(156149)); t242820; });
(void)({ const Value t242821 = self; invoke(t242821, NM(638), SITE(156150), nullptr, uint32_t(0)); });
return element(pool4_96923, k_96926);
}
// function 146885
Value w17145(const Call& c) { Globals& G = *now_; (void)c;     Value q2_97169 = c[0]; 
return ({ const Value t243524[] = {q2_97169}; call(G.evened_50, undefined, t243524, uint32_t(1)); });
}
// step 149058
Value w17344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246736 = c[0]; needObject(t246736); Value v_98364 = get(t246736, NM(167), SITE(159543)); Value dt_98365 = get(t246736, NM(2413), SITE(159544)); Value red_98366 = get(t246736, NM(1097), SITE(159545)); Value t246737 = get(t246736, NM(1866), SITE(159546)); if (t246737.undef()) t246737 = Value(0.0); Value gas_98367 = t246737; Value t246738 = get(t246736, NM(188), SITE(159547)); if (t246738.undef()) t246738 = Value(0.0); Value foot8_98368 = t246738; Value t246739 = get(t246736, NM(2381), SITE(159548)); if (t246739.undef()) t246739 = Value(0.0); Value cruise_98369 = t246739; Value t246740 = get(t246736, NM(82), SITE(159549)); if (t246740.undef()) t246740 = Value(0.0); Value box10_98370 = t246740; Value t246741 = get(t246736, NM(35), SITE(159550)); if (t246741.undef()) t246741 = Value(1.0); Value gear_98371 = t246741; Value t246742 = get(t246736, NM(0), SITE(159551)); if (t246742.undef()) t246742 = Value(2000.0); Value rpm_98372 = t246742; Value t246743 = get(t246736, NM(1864), SITE(159552)); if (t246743.undef()) t246743 = Value(800.0); Value idle5_98373 = t246743; Value t246744 = get(t246736, NM(1845), SITE(159553)); if (t246744.undef()) t246744 = Value(6000.0); Value redline_98374 = t246744; Value t246745 = get(t246736, NM(2387), SITE(159554)); if (t246745.undef()) t246745 = Value(0.0); Value shifting_98375 = t246745; 
if (!less(dt_98365, Value(0.0), 1)) {
return (truthy(get(self, NM(101), SITE(159556))) ? get(self, NM(924), SITE(159555)) : null);
}
(void)({ const Value t246746 = self; const Value t246748 = get(t246746, NM(856), SITE(159557)); const Value t246749 = add(t246748, dt_98365); set(t246746, NM(856), t246749, SITE(159558)); t246749; });
(void)({ const Value t246750 = self; const Value t246752 = get(t246750, NM(122), SITE(159559)); const Value t246753 = add(t246752, dt_98365); set(t246750, NM(122), t246753, SITE(159560)); t246753; });
if (equal(get(self, NM(1200), SITE(159561)), null)) {
(void)({ const Value t246754 = v_98364; set(self, NM(1200), t246754, SITE(159562)); t246754; });
}
if (less(get(self, NM(856), SITE(159563)), Value(0.2), 1)) {
{
(void)({ const Value t246755 = self; const Value t246757 = get(t246755, NM(2437), SITE(159564)); const Value t246758 = add(t246757, Value((({ Value t246761 = ({ const Value t246759[] = {Value(({ double t246760 = (num(get(self, NM(1200), SITE(159565))) - num(v_98364)); (t246760 / num(get(self, NM(856), SITE(159566)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp24_4511, undefined, t246759, uint32_t(3)); }); (num(t246761) - num(get(self, NM(2437), SITE(159567)))); }) * 0.6))); set(t246755, NM(2437), t246758, SITE(159568)); t246758; });
(void)({ const Value t246762 = v_98364; set(self, NM(1200), t246762, SITE(159569)); t246762; });
(void)({ const double t246763 = 0.0; set(self, NM(856), Value(t246763), SITE(159570)); t246763; });
}
}
if (((((!truthy(red_98366) || less(gas_98367, Value(0.05), 1)) || less(cruise_98369, Value(0.0), 1)) || less(v_98364, Value((-0.2)), 0)) || (less(foot8_98368, Value(0.05), 1) && !truthy(get(self, NM(101), SITE(159571)))))) {
{
(void)({ const bool t246764 = false; set(self, NM(101), Value(t246764), SITE(159572)); t246764; });
(void)({ const double t246765 = 0.0; set(self, NM(96), Value(t246765), SITE(159573)); t246765; });
return null;
}
}
double dv2_98376 = Jmax(0.0, (num(v_98364) - num(get(red_98366, NM(167), SITE(159574))))); double need3_98377 = ((dv2_98376 * dv2_98376) / (2.0 * Jmax(0.4, num(get(red_98366, NM(217), SITE(159575))))));
if (!truthy(get(self, NM(101), SITE(159576)))) {
{
if (((((need3_98377 < 1.0) || (need3_98377 > 5.0)) || less(get(red_98366, NM(217), SITE(159577)), Value(1.0), 0)) || less(v_98364, Value(1.0), 0))) {
return null;
}
(void)({ const bool t246766 = true; set(self, NM(101), Value(t246766), SITE(159578)); t246766; });
(void)({ const double t246767 = 0.0; set(self, NM(96), Value(t246767), SITE(159579)); t246767; });
}
}
if (less(v_98364, Value(0.15), 0)) {
(void)({ const double t246768 = 0.35; set(self, NM(96), Value(t246768), SITE(159580)); t246768; });
} else {
{
double want_98379 = Jmin(4.5, ((less(get(red_98366, NM(217), SITE(159581)), Value(1.5), 0) && less(v_98364, Value(2.0), 0)) ? 1.6 : need3_98377));
(void)({ const Value t246772 = ({ const Value t246769[] = {({ Value t246771 = get(self, NM(96), SITE(159582)); add(t246771, Value((num(({ const Value t246770[] = {Value(((want_98379 - num(get(self, NM(2437), SITE(159583)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp24_4511, undefined, t246770, uint32_t(3)); })) * num(dt_98365)))); }), Value(0.0), Value(0.7)}; call(G.clamp24_4511, undefined, t246769, uint32_t(3)); }); set(self, NM(96), t246772, SITE(159584)); t246772; });
}
}
Value act5_98378 = Value(array());
if (truthy(({ const Value t246777 = ({ const Value t246775 = ({ const Value t246774 = ({ const Value t246773 = box10_98370; !truthy(t246773) ? t246773 : Value(less(gear_98371, Value(1.0), 1)); }); !truthy(t246774) ? t246774 : Value(!truthy(shifting_98375)); }); !truthy(t246775) ? t246775 : Value(less(get(self, NM(122), SITE(159585)), Value(0.45), 1)); }); !truthy(t246777) ? t246777 : Value(less(rpm_98372, Value(({ double t246776 = (num(idle5_98373) * 1.7); Jmax(t246776, (num(redline_98374) * 0.24)); })), 0)); }))) {
{
(void)({ const double t246778 = 0.0; set(self, NM(122), Value(t246778), SITE(159586)); t246778; });
(void)({ const Value t246779 = act5_98378; ({ const Value t246780[] = {TX(2724)}; invoke(t246779, NM(2), SITE(159587), t246780, uint32_t(1)); }); });
}
}
return ({ const Value t246781 = made(SHAPE(2402), {get(self, NM(96), SITE(159588)), Value(0.0), Value(true), act5_98378}); set(self, NM(924), t246781, SITE(159589)); t246781; });
}
// feel 149118
Value w17349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98382 = c[0]; Value dt_98383 = c[1]; Value pedal2_98384 = c[2]; Value brakes2_98385 = c[3]; 
double f3_98386 = Jmin(1.0, (num(dt_98383) * 7.0));
if ((({ Value t246801 = get(self, NM(1200), SITE(159610)); equal(t246801, ({ 0.0; undefined; })); }) || less(dt_98383, Value(0.5), 1))) {
{
(void)({ const Value t246802 = v_98382; set(self, NM(1200), t246802, SITE(159611)); t246802; });
(void)({ const Value t246803 = pedal2_98384; set(self, NM(3793), t246803, SITE(159612)); t246803; });
(void)({ const double t246804 = 0.0; set(self, NM(470), Value(t246804), SITE(159613)); t246804; });
return undefined;
}
}
(void)({ const Value t246805 = self; const Value t246807 = get(t246805, NM(95), SITE(159614)); const Value t246808 = add(t246807, Value((({ Value t246810 = ({ const Value t246809[] = {Value(((num(v_98382) - num(get(self, NM(1200), SITE(159615)))) / num(dt_98383))), Value((-9.0)), Value(9.0)}; call(G.clamp24_4511, undefined, t246809, uint32_t(3)); }); (num(t246810) - num(get(self, NM(95), SITE(159616)))); }) * f3_98386))); set(t246805, NM(95), t246808, SITE(159617)); t246808; });
(void)({ const Value t246811 = self; const Value t246813 = get(t246811, NM(3793), SITE(159618)); const Value t246814 = add(t246813, Value(((num(pedal2_98384) - num(get(self, NM(3793), SITE(159619)))) * f3_98386))); set(t246811, NM(3793), t246814, SITE(159620)); t246814; });
(void)({ const Value t246815 = v_98382; set(self, NM(1200), t246815, SITE(159621)); t246815; });
(void)({ const Value t246816 = (less(brakes2_98385, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(470), SITE(159622)), dt_98383)); set(self, NM(470), t246816, SITE(159623)); t246816; });
if (less(get(self, NM(470), SITE(159624)), Value(0.3), 0)) {
return undefined;
}
Value M7_98387 = get(self, NM(1302), SITE(159625)); double w_98388 = Jmin(1.0, (num(dt_98383) * 0.5)); double p_98389 = ({ Value t246817 = get(self, NM(3793), SITE(159626)); (num(t246817) - num(get(M7_98387, NM(221), SITE(159627)))); }); double a2_98390 = ({ Value t246818 = get(self, NM(95), SITE(159628)); (num(t246818) - num(get(M7_98387, NM(95), SITE(159629)))); });
(void)({ const Value t246819 = M7_98387; const Value t246821 = get(t246819, NM(221), SITE(159630)); const Value t246822 = add(t246821, Value((p_98389 * w_98388))); set(t246819, NM(221), t246822, SITE(159631)); t246822; });
(void)({ const Value t246823 = M7_98387; const Value t246825 = get(t246823, NM(95), SITE(159632)); const Value t246826 = add(t246825, Value((a2_98390 * w_98388))); set(t246823, NM(95), t246826, SITE(159633)); t246826; });
(void)({ const Value t246827 = M7_98387; const Value t246829 = get(t246827, NM(3795), SITE(159634)); const Value t246830 = add(t246829, Value((((p_98389 * p_98389) - num(get(M7_98387, NM(3795), SITE(159635)))) * w_98388))); set(t246827, NM(3795), t246830, SITE(159636)); t246830; });
(void)({ const Value t246831 = M7_98387; const Value t246833 = get(t246831, NM(2333), SITE(159637)); const Value t246834 = add(t246833, Value((((p_98389 * a2_98390) - num(get(M7_98387, NM(2333), SITE(159638)))) * w_98388))); set(t246831, NM(2333), t246834, SITE(159639)); t246834; });
Value k_98391 = ({ const Value t246835[] = {Value(({ Value t246839 = ({ Value t246837 = get(M7_98387, NM(2333), SITE(159640)); add(t246837, Value(({ double t246836 = G.LITTLE_4515; (t246836 * num(get(self, NM(2864), SITE(159641)))); }))); }); (num(t246839) / num(({ Value t246838 = get(M7_98387, NM(3795), SITE(159642)); add(t246838, Value(G.LITTLE_4515)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp24_4511, undefined, t246835, uint32_t(3)); });
(void)({ const Value t246840 = self; const Value t246842 = get(t246840, NM(2864), SITE(159643)); const Value t246843 = add(t246842, Value(({ double t246844 = (num(k_98391) - num(get(self, NM(2864), SITE(159644)))); (t246844 * Jmin(1.0, (num(dt_98383) * 4.0))); }))); set(t246840, NM(2864), t246843, SITE(159645)); t246843; });
(void)({ const Value t246848 = ({ const Value t246845[] = {Value(({ Value t246847 = get(M7_98387, NM(95), SITE(159646)); (num(t246847) - ({ Value t246846 = get(self, NM(2864), SITE(159647)); (num(t246846) * num(get(M7_98387, NM(221), SITE(159648)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp24_4511, undefined, t246845, uint32_t(3)); }); set(self, NM(3794), t246848, SITE(159649)); t246848; });
return undefined;
}
// function 149286
Value w17361(const Call& c) { (void)c;     Value n3_98459 = c[0]; 
return (equal(n3_98459, TX(6936)) ? TX(14217) : n3_98459);
}
// step 149682
Value w17411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98565 = c[0]; Value dt_98566 = c[1]; 
(void)({ const Value t247490 = self; invoke(t247490, NM(570), SITE(160420), nullptr, uint32_t(0)); });
if (truthy(({ const Value t247494 = ({ const bool t247491 = !truthy(get(self, NM(1701), SITE(160421))); !t247491 ? Value(t247491) : get(self, NM(1475), SITE(160422)); }); !truthy(t247494) ? t247494 : Value(!truthy(({ const Value t247492 = get(self, NM(1475), SITE(160423)); ({ const Value t247493[] = {dt_98566}; invoke(t247492, NM(458), SITE(160424), t247493, uint32_t(1)); }); }))); }))) {
(void)({ const Value t247495 = self; invoke(t247495, NM(2374), SITE(160425), nullptr, uint32_t(0)); });
}
(void)({ const Value t247496 = self; invoke(t247496, NM(371), SITE(160426), nullptr, uint32_t(0)); });
if (truthy(({ const Value t247498 = get(self, NM(387), SITE(160427)); !truthy(t247498) ? t247498 : Value(({ Value t247497 = get(self, NM(2340), SITE(160428)); !equal(t247497, get(self, NM(49), SITE(160429))); })); }))) {
{
(void)({ const Value t247499 = get(self, NM(49), SITE(160430)); set(self, NM(2340), t247499, SITE(160431)); t247499; });
Value n3_98583 = get(self, NM(387), SITE(160432));
(void)({ const Value t247500[] = {({ const Value t247506 = ({ const Value t247505 = element(n3_98583, ({ Value t247502; t247502 = ({ const Value t247504 = get(({ Value t247503 = G.LANDS_3187; element(t247503, get(get(self, NM(179), SITE(160433)), NM(78), SITE(160434))); }), NM(586), SITE(160435)); if (t247504.none()) goto L247501; get(t247504, NM(587), SITE(160436)); }); L247501: t247502; })); truthy(t247505) ? t247505 : element(n3_98583, get(self, NM(49), SITE(160437))); }); truthy(t247506) ? t247506 : get(n3_98583, NM(536), SITE(160438)); })}; call(G.useHorns_742, undefined, t247500, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2376), SITE(160439)), null)) {
(void)f1745();
}
Value q2_98567 = ({ const Value t247510 = ({ const Value t247507[] = {Value(({ Value t247509 = get(t_98565, NM(122), SITE(160440)); (num(t247509) - num(({ const Value t247508 = get(self, NM(2376), SITE(160441)); !t247508.none() ? t247508 : get(t_98565, NM(122), SITE(160442)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp26_4535, undefined, t247507, uint32_t(3)); }); truthy(t247510) ? t247510 : Value(0.0); });
(void)({ const Value t247513 = (truthy(({ const Value t247511 = global(NM(1043), SITE(160445)); ({ const Value t247512[] = {get(t_98565, NM(122), SITE(160446))}; invoke(t247511, NM(1222), SITE(160447), t247512, uint32_t(1)); }); })) ? get(t_98565, NM(122), SITE(160443)) : get(self, NM(2376), SITE(160444))); set(self, NM(2376), t247513, SITE(160448)); t247513; });
(void)({ const Value t247514 = self; const Value t247516 = get(t247514, NM(123), SITE(160449)); const Value t247517 = add(t247516, ({ const Value t247520 = ({ const Value t247519 = self; Value t247518 = get(t247519, NM(820), SITE(160450)); if (!truthy(t247518)) { t247518 = construct(G.Beat2_4517, nullptr, uint32_t(0)); set(t247519, NM(820), t247518, SITE(160451)); } t247518; }); ({ const Value t247521[] = {dt_98566, q2_98567}; invoke(t247520, NM(397), SITE(160452), t247521, uint32_t(2)); }); })); set(t247514, NM(123), t247517, SITE(160453)); t247517; });
Value a2_98568 = get(self, NM(1755), SITE(160454)); Value v_98569 = ({ const Value t247523 = ({ const Value t247522 = get(t_98565, NM(1402), SITE(160455)); !t247522.none() ? t247522 : Value((num(get(t_98565, NM(1830), SITE(160456))) / 3.6)); }); truthy(t247523) ? t247523 : Value(0.0); }); Value i_98570 = ({ const Value t247524 = get(self, NM(3527), SITE(160457)); invoke(t247524, NM(930), SITE(160458), nullptr, uint32_t(0)); });
(void)({ const Value t247525 = self; ({ const Value t247526[] = {v_98569, dt_98566}; invoke(t247525, NM(3326), SITE(160459), t247526, uint32_t(2)); }); });
(void)({ const Value t247527 = self; const Value t247529 = get(t247527, NM(1755), SITE(160460)); const Value t247530 = add(t247529, Value((num(v_98569) * num(q2_98567)))); set(t247527, NM(1755), t247530, SITE(160461)); t247530; });
(void)({ const Value t247531 = self; const Value t247533 = get(t247531, NM(2574), SITE(160462)); const Value t247534 = add(t247533, Value((std::fabs(num(v_98569)) * num(q2_98567)))); set(t247531, NM(2574), t247534, SITE(160463)); t247534; });
if (!equal(get(self, NM(329), SITE(160464)), i_98570)) {
{
(void)({ const Value t247535 = i_98570; set(self, NM(329), t247535, SITE(160465)); t247535; });
(void)({ const Value t247536 = ({ 0.0; undefined; }); set(self, NM(1395), t247536, SITE(160466)); t247536; });
(void)({ const Value t247537 = get(self, NM(1989), SITE(160467)); ({ const Value t247538[] = {i_98570, ({ Obj* t247539 = object(2); copyInto(t247539, ({ const Value t247540 = get(self, NM(3527), SITE(160468)); invoke(t247540, NM(2211), SITE(160469), nullptr, uint32_t(0)); })); t247539->put(NM(1433), null); Value{t247539}; })}; invoke(t247537, NM(2315), SITE(160470), t247538, uint32_t(2)); }); });
}
}
{
Value T4_98584 = ({ const Value t247542 = get(self, NM(119), SITE(160471)); !truthy(t247542) ? t247542 : get(({ const Value t247541[] = {get(self, NM(119), SITE(160472))}; call(G.liveOf_1740, undefined, t247541, uint32_t(1)); }), NM(586), SITE(160473)); }); Value d_98585 = ({ const Value t247546 = ({ Value t247544; t247544 = ({ const Value t247545 = get(self, NM(883), SITE(160474)); if (t247545.none()) goto L247543; get(t247545, NM(854), SITE(160475)); }); L247543: t247544; }); truthy(t247546) ? t247546 : Value(0.0); }); Value e_98586 = ({ const Value t247547[] = {Value(((num(d_98585) - 0.5) / 6.5))}; call(G.clamp26_4535, undefined, t247547, uint32_t(1)); });
(void)({ Value t247555 = get(self, NM(1989), SITE(160480)); ({ const double t247554 = (truthy(T4_98584) ? (({ double t247553 = G.OURS_230; (t247553 + ({ Value t247552 = ({ const Value t247548[] = {({ const Value t247549 = get(self, NM(119), SITE(160476)); ({ const Value t247550[] = {get(self, NM(1755), SITE(160477))}; invoke(t247549, NM(116), SITE(160478), t247550, uint32_t(1)); }); }), get(T4_98584, NM(924), SITE(160479))}; call(G.oursAt_238, undefined, t247548, uint32_t(2)); }); (num(t247552) * (1.0 - ({ double t247551 = (num(e_98586) * num(e_98586)); (t247551 * (3.0 - (2.0 * num(e_98586)))); }))); })); }) - num(d_98585)) : G.OURS_230); set(t247555, NM(108), Value(t247554), SITE(160481)); t247554; }); });
}
(void)({ const Value t247556 = get(self, NM(1989), SITE(160482)); ({ const Value t247557[] = {t_98565, dt_98566, get(self, NM(1755), SITE(160483))}; invoke(t247556, NM(397), SITE(160484), t247557, uint32_t(3)); }); });
(void)({ const Value t247558 = self; ({ const Value t247559[] = {t_98565, dt_98566, i_98570}; invoke(t247558, NM(3806), SITE(160485), t247559, uint32_t(3)); }); });
(void)({ const Value t247560 = self; const Value t247562 = get(t247560, NM(539), SITE(160486)); const Value t247563 = add(t247562, Value(((num(({ const Value t247564 = get(t_98565, NM(2551), SITE(160487)); truthy(t247564) ? t247564 : get(t_98565, NM(1830), SITE(160488)); })) / 3.6) * num(q2_98567)))); set(t247560, NM(539), t247563, SITE(160489)); t247563; });
Value rate_98571 = ({ Value t247565 = get(self, NM(119), SITE(160490)); Value t247566 = get(get(self, NM(179), SITE(160491)), NM(480), SITE(160492)); f1758(t247565, t247566, get(self, NM(102), SITE(160493))); });
(void)({ const Value t247568 = ({ const Value t247567[] = {get(self, NM(102), SITE(160494)), rate_98571, dt_98566}; call(G.clock2_673, undefined, t247567, uint32_t(3)); }); set(self, NM(102), t247568, SITE(160495)); t247568; });
(void)({ Value t247571 = get(self, NM(2242), SITE(160498)); ({ const Value t247570 = ({ const Value t247569 = get(self, NM(1701), SITE(160496)); !truthy(t247569) ? t247569 : Value(!truthy(get(self, NM(3521), SITE(160497)))); }); set(t247571, NM(1701), t247570, SITE(160499)); t247570; }); });
(void)({ const Value t247572 = get(self, NM(2242), SITE(160500)); ({ const Value t247573[] = {dt_98566, made(SHAPE(2379), {get(self, NM(1755), SITE(160501)), v_98569, get(self, NM(102), SITE(160502)), rate_98571})}; invoke(t247572, NM(397), SITE(160503), t247573, uint32_t(2)); }); });
Value tank3_98572 = ({ const Value t247574 = get(self, NM(3527), SITE(160504)); invoke(t247574, NM(518), SITE(160505), nullptr, uint32_t(0)); }); double left_98573 = (num(tank3_98572) - num(get(t_98565, NM(2378), SITE(160506)))); double space2_98574 = Jmax(0.0, Jmin(left_98573, ({ Value t247577 = ({ const Value t247575 = (less(get(self, NM(2102), SITE(160508)), Value(0.0), 1) ? get(self, NM(1349), SITE(160507)) : Value(left_98573)); set(self, NM(1349), t247575, SITE(160509)); t247575; }); (num(t247577) - num(({ const Value t247576 = get(self, NM(2102), SITE(160510)); truthy(t247576) ? t247576 : Value(0.0); }))); })));
if ((left_98573 > 0.6)) {
(void)({ const bool t247578 = false; set(self, NM(3807), Value(t247578), SITE(160511)); t247578; });
} else {
if (((space2_98574 < 0.05) || !less(get(self, NM(1170), SITE(160512)), Value(0.0), 1))) {
(void)({ const bool t247579 = true; set(self, NM(3807), Value(t247579), SITE(160513)); t247579; });
}
}
Value D9_98575 = get(self, NM(883), SITE(160514)); Value booked_98576 = get(D9_98575, NM(363), SITE(160515)); Value next3_98577 = get(D9_98575, NM(494), SITE(160516)); Value inside12_98578 = get(D9_98575, NM(431), SITE(160517)); Value pressed2_98579 = ({ const Value t247581 = ({ const Value t247580 = get(self, NM(517), SITE(160518)); truthy(t247580) ? t247580 : get(self, NM(2379), SITE(160519)); }); !truthy(t247581) ? t247581 : Value(!truthy(get(D9_98575, NM(1200), SITE(160520)))); }); Value f3_98580 = ({ const Value t247597 = ({ const Value t247582 = D9_98575; ({ const Value t247583[] = {made(SHAPE(2419), {Value((0.95 * ({ double t247588 = (1.0 - (0.32 * num(({ const Value t247584[] = {({ const Value t247585 = get(self, NM(3808), SITE(160521)); truthy(t247585) ? t247585 : Value(0.0); })}; call(G.clamp26_4535, undefined, t247584, uint32_t(1)); })))); (t247588 - (0.5 * num(({ const Value t247586[] = {({ const Value t247587 = get(self, NM(3809), SITE(160522)); truthy(t247587) ? t247587 : Value(0.0); })}; call(G.clamp26_4535, undefined, t247586, uint32_t(1)); })))); }))), get(self, NM(1755), SITE(160523)), v_98569, q2_98567, ({ const Value t247589 = get(self, NM(517), SITE(160524)); truthy(t247589) ? t247589 : get(self, NM(2379), SITE(160525)); }), ({ const Value t247590 = get(t_98565, NM(552), SITE(160526)); !t247590.none() ? t247590 : Value(1.0); }), Value((truthy(get(self, NM(3807), SITE(160527))) ? 0.0 : space2_98574)), tank3_98572, Value((truthy(({ Value t247592; t247592 = ({ const Value t247594 = get(({ const Value t247593 = get(self, NM(3527), SITE(160528)); invoke(t247593, NM(3810), SITE(160529), nullptr, uint32_t(0)); }), NM(2327), SITE(160530)); if (t247594.none()) goto L247591; get(t247594, NM(883), SITE(160531)); }); L247591: t247592; })) ? 1.0 : 0.0)), Value(less(get(t_98565, NM(2388), SITE(160532)), Value(30.0), 0)), lengthOf(element(G.ART_1315, i_98570), SITE(160533)), ({ const Value t247596 = get(({ const Value t247595[] = {get(self, NM(119), SITE(160534))}; call(G.liveOf_1740, undefined, t247595, uint32_t(1)); }), NM(1399), SITE(160535)); invoke(t247596, NM(979), SITE(160536), nullptr, uint32_t(0)); })})}; invoke(t247582, NM(397), SITE(160537), t247583, uint32_t(1)); }); }); set(self, NM(441), t247597, SITE(160538)); t247597; });
(void)({ a2_98568; undefined; });
(void)({ const Value t247598 = tank3_98572; set(self, NM(518), t247598, SITE(160539)); t247598; });
(void)({ const double t247600 = (less(get(f3_98580, NM(521), SITE(160541)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t247599 = get(self, NM(1170), SITE(160540)); truthy(t247599) ? t247599 : Value(0.0); })) - num(dt_98566)))); set(self, NM(1170), Value(t247600), SITE(160542)); t247600; });
(void)({ const bool t247601 = false; set(self, NM(2379), Value(t247601), SITE(160543)); t247601; });
{
Value lit6_98587 = ({ const Value t247604 = ({ const Value t247603 = ({ const Value t247602 = get(self, NM(3811), SITE(160544)); !truthy(t247602) ? t247602 : Value((std::fabs(num(v_98569)) > 0.3)); }); !truthy(t247603) ? t247603 : Value(!less(get(t_98565, NM(1394), SITE(160545)), Value(0.0), 2)); }); !truthy(t247604) ? t247604 : Value((Jmod(num(get(self, NM(123), SITE(160546))), 0.76) < 0.38)); });
if (!equal(lit6_98587, Value(!!truthy(get(self, NM(3812), SITE(160547)))))) {
{
(void)({ const Value t247605 = lit6_98587; set(self, NM(3812), t247605, SITE(160548)); t247605; });
(void)({ const Value t247606 = get(self, NM(3527), SITE(160549)); ({ const Value t247607[] = {TX(2732), made(SHAPE(1052), {Value(122.0), Value((truthy(lit6_98587) ? 1.0 : 0.0))})}; invoke(t247606, NM(2318), SITE(160550), t247607, uint32_t(2)); }); });
}
}
}
{
Value g_98588 = ({ const Value t247608 = get(self, NM(3527), SITE(160551)); invoke(t247608, NM(3810), SITE(160552), nullptr, uint32_t(0)); }); Value lead_98589 = ({ const Value t247609[] = {D9_98575, get(({ const Value t247610[] = {get(self, NM(119), SITE(160553))}; call(G.liveOf_1740, undefined, t247610, uint32_t(1)); }), NM(586), SITE(160554)), v_98569}; call(G.keepRight_4496, undefined, t247609, uint32_t(3)); }); Value a__98590 = ({ const Value t247613 = ({ const Value t247612 = self; Value t247611 = get(t247612, NM(3813), SITE(160555)); if (!truthy(t247611)) { t247611 = construct(G.Aid_4512, nullptr, uint32_t(0)); set(t247612, NM(3813), t247611, SITE(160556)); } t247611; }); ({ const Value t247614[] = {(!truthy(get(self, NM(924), SITE(160573))) ? made(SHAPE(2420), {v_98569, q2_98567, D9_98575, lead_98589, Value(less(({ Value t247616; t247616 = ({ const Value t247617 = get(g_98588, NM(2327), SITE(160557)); if (t247617.none()) goto L247615; get(t247617, NM(79), SITE(160558)); }); L247615: t247616; }), Value(0.0), 1)), get(g_98588, NM(1866), SITE(160559)), get(g_98588, NM(535), SITE(160560)), get(get(g_98588, NM(2327), SITE(160561)), NM(82), SITE(160562)), Value(less(get(get(g_98588, NM(2327), SITE(160563)), NM(1691), SITE(160564)), Value(0.0), 1)), get(t_98565, NM(35), SITE(160565)), get(t_98565, NM(0), SITE(160566)), get(({ const Value t247618 = get(self, NM(3527), SITE(160567)); invoke(t247618, NM(2211), SITE(160568), nullptr, uint32_t(0)); }), NM(1864), SITE(160569)), get(t_98565, NM(1845), SITE(160570)), get(t_98565, NM(2387), SITE(160571)), get(t_98565, NM(2381), SITE(160572))}) : made(SHAPE(2421), {made(SHAPE(2422), {null})}))}; invoke(t247613, NM(397), SITE(160574), t247614, uint32_t(1)); }); });
Value a3_98591 = a__98590;
Value T4_98592 = get(({ const Value t247619[] = {get(self, NM(119), SITE(160575))}; call(G.liveOf_1740, undefined, t247619, uint32_t(1)); }), NM(586), SITE(160576));
(void)({ const bool t247620 = false; set(T4_98592, NM(2745), Value(t247620), SITE(160577)); t247620; });
if (((((!truthy(a3_98591) && equal(({ Value t247622; t247622 = ({ const Value t247623 = get(g_98588, NM(2327), SITE(160578)); if (t247623.none()) goto L247621; get(t247623, NM(79), SITE(160579)); }); L247621: t247622; }), Value(0.0))) && !truthy(get(self, NM(924), SITE(160580)))) && !truthy(get(D9_98575, NM(363), SITE(160581)))) && !truthy(get(D9_98575, NM(431), SITE(160582))))) {
{
Value e_98593 = ({ const Value t247626 = ({ const Value t247625 = self; Value t247624 = get(t247625, NM(3814), SITE(160583)); if (!truthy(t247624)) { t247624 = construct(G.Ease_4513, nullptr, uint32_t(0)); set(t247625, NM(3814), t247624, SITE(160584)); } t247624; }); ({ const Value t247627[] = {made(SHAPE(2423), {v_98569, q2_98567, (truthy(({ const bool t247630 = less(v_98569, Value(0.5), 1); t247630 ? Value(t247630) : get(get(self, NM(3814), SITE(160587)), NM(101), SITE(160588)); })) ? ({ const Value t247628 = T4_98592; ({ const Value t247629[] = {get(self, NM(1755), SITE(160585))}; invoke(t247628, NM(3815), SITE(160586), t247629, uint32_t(1)); }); }) : null), get(g_98588, NM(1866), SITE(160589)), get(g_98588, NM(535), SITE(160590)), get(t_98565, NM(2381), SITE(160591)), get(get(g_98588, NM(2327), SITE(160592)), NM(82), SITE(160593)), get(t_98565, NM(35), SITE(160594)), get(t_98565, NM(0), SITE(160595)), get(({ const Value t247631 = get(self, NM(3527), SITE(160596)); invoke(t247631, NM(2211), SITE(160597), nullptr, uint32_t(0)); }), NM(1864), SITE(160598)), get(t_98565, NM(1845), SITE(160599)), get(t_98565, NM(2387), SITE(160600))})}; invoke(t247626, NM(397), SITE(160601), t247627, uint32_t(1)); }); });
(void)({ const bool t247632 = !!truthy(e_98593); set(T4_98592, NM(2745), Value(t247632), SITE(160602)); t247632; });
(void)(a3_98591 = e_98593);
Value F6_98594 = ({ const Value t247634 = self; Value t247633 = get(t247634, NM(2416), SITE(160603)); if (!truthy(t247633)) { t247633 = construct(G.Follow_4516, nullptr, uint32_t(0)); set(t247634, NM(2416), t247633, SITE(160604)); } t247633; });
if (!truthy(a3_98591)) {
(void)(a3_98591 = ({ const Value t247635 = F6_98594; ({ const Value t247636[] = {made(SHAPE(2424), {v_98569, q2_98567, (truthy(({ const bool t247641 = less(v_98569, Value(0.5), 1); t247641 ? Value(t247641) : ({ const Value t247640 = get(F6_98594, NM(101), SITE(160609)); !truthy(t247640) ? t247640 : Value(less(get(F6_98594, NM(1379), SITE(160610)), Value(0.0), 1)); }); })) ? ({ const Value t247637[] = {(less(v_98569, Value(23.0), 0) ? ({ const Value t247638 = T4_98592; invoke(t247638, NM(926), SITE(160605), nullptr, uint32_t(0)); }) : null), ((less(get(t_98565, NM(2381), SITE(160607)), Value(0.0), 1) || less(get(F6_98594, NM(1379), SITE(160608)), Value(0.0), 1)) ? ({ const Value t247639 = T4_98592; invoke(t247639, NM(1016), SITE(160606), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_4514, undefined, t247637, uint32_t(2)); }) : null), get(g_98588, NM(1866), SITE(160611)), get(g_98588, NM(535), SITE(160612)), get(t_98565, NM(2381), SITE(160613)), get(t_98565, NM(547), SITE(160614)), get(t_98565, NM(535), SITE(160615)), ({ Value t247643; t247643 = ({ const Value t247644 = get(self, NM(3527), SITE(160616)); const Value t247645 = get(t247644, NM(1645), SITE(160617)); if (t247645.none()) goto L247642; call(t247645, t247644, nullptr, uint32_t(0)); }); L247642: t247643; })})}; invoke(t247635, NM(397), SITE(160618), t247636, uint32_t(1)); }); }));
} else {
(void)({ const Value t247646 = F6_98594; invoke(t247646, NM(458), SITE(160619), nullptr, uint32_t(0)); });
}
(void)({ const Value t247647 = get(F6_98594, NM(1396), SITE(160620)); set(self, NM(3816), t247647, SITE(160621)); t247647; });
(void)({ const Value t247648 = get(F6_98594, NM(101), SITE(160622)); set(T4_98592, NM(1990), t247648, SITE(160623)); t247648; });
(void)({ const Value t247651 = ({ const Value t247650 = ({ const Value t247649 = get(t_98565, NM(2381), SITE(160624)); truthy(t247649) ? t247649 : get(F6_98594, NM(1379), SITE(160625)); }); truthy(t247650) ? t247650 : Value(0.0); }); set(T4_98592, NM(2770), t247651, SITE(160626)); t247651; });
}
} else {
{
(void)({ Value t247653; t247653 = ({ const Value t247654 = get(self, NM(2416), SITE(160627)); if (t247654.none()) goto L247652; invoke(t247654, NM(178), SITE(160628), nullptr, uint32_t(0)); }); L247652: t247653; });
(void)({ const double t247655 = 0.0; set(self, NM(3816), Value(t247655), SITE(160629)); t247655; });
(void)({ const bool t247656 = false; set(T4_98592, NM(1990), Value(t247656), SITE(160630)); t247656; });
(void)({ const Value t247658 = ({ const Value t247657 = get(t_98565, NM(2381), SITE(160631)); truthy(t247657) ? t247657 : Value(0.0); }); set(T4_98592, NM(2770), t247658, SITE(160632)); t247658; });
}
}
(void)({ const Value t247659 = a3_98591; set(self, NM(3817), t247659, SITE(160633)); t247659; });
(void)({ Value t247661; t247661 = ({ const Value t247662 = get(self, NM(3527), SITE(160634)); const Value t247663 = get(t247662, NM(3817), SITE(160635)); if (t247663.none()) goto L247660; ({ const Value t247664[] = {a3_98591}; call(t247663, t247662, t247664, uint32_t(1)); }); }); L247660: t247661; });
}
(void)({ const Value t247665 = self; ({ const Value t247666[] = {t_98565, v_98569, made(SHAPE(2425), {booked_98576, next3_98577, inside12_98578, pressed2_98579})}; invoke(t247665, NM(80), SITE(160636), t247666, uint32_t(3)); }); });
if (less(get(f3_98580, NM(521), SITE(160637)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2102), SITE(160638)), Value(0.0), 1)) {
(void)({ const Value t247667 = get(t_98565, NM(2378), SITE(160639)); set(self, NM(2749), t247667, SITE(160640)); t247667; });
}
(void)({ const Value t247668 = self; const Value t247670 = get(t247668, NM(2102), SITE(160641)); const Value t247671 = add(t247670, get(f3_98580, NM(521), SITE(160642))); set(t247668, NM(2102), t247671, SITE(160643)); t247671; });
(void)({ const Value t247674 = ({ Value t247673 = ({ const Value t247672 = get(self, NM(3820), SITE(160644)); truthy(t247672) ? t247672 : Value(0.0); }); add(t247673, get(f3_98580, NM(521), SITE(160645))); }); set(self, NM(3820), t247674, SITE(160646)); t247674; });
if (less(get(self, NM(3820), SITE(160647)), Value(0.15), 1)) {
{
(void)({ const Value t247675 = get(self, NM(3527), SITE(160648)); ({ const Value t247676[] = {TX(40), made(SHAPE(1068), {get(self, NM(3820), SITE(160649))})}; invoke(t247675, NM(2318), SITE(160650), t247676, uint32_t(2)); }); });
(void)({ const double t247677 = 0.0; set(self, NM(3820), Value(t247677), SITE(160651)); t247677; });
}
}
}
} else {
{
if (less(get(self, NM(3820), SITE(160652)), Value(0.0), 1)) {
{
(void)({ const Value t247678 = get(self, NM(3527), SITE(160653)); ({ const Value t247679[] = {TX(40), made(SHAPE(1068), {get(self, NM(3820), SITE(160654))})}; invoke(t247678, NM(2318), SITE(160655), t247679, uint32_t(2)); }); });
(void)({ const double t247680 = 0.0; set(self, NM(3820), Value(t247680), SITE(160656)); t247680; });
}
}
if (((std::fabs(num(v_98569)) > 1.0) || !truthy(({ const Value t247681 = regex(TX(14229), ""); ({ const Value t247682[] = {get(f3_98580, NM(520), SITE(160657))}; invoke(t247681, NM(210), SITE(160658), t247682, uint32_t(1)); }); })))) {
(void)({ const double t247683 = 0.0; set(self, NM(2102), Value(t247683), SITE(160659)); t247683; });
}
}
}
double see3_98581 = (less(v_98569, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_98580, NM(520), SITE(160660)), TX(41)) || equal(get(f3_98580, NM(520), SITE(160661)), TX(657))) || equal(get(f3_98580, NM(520), SITE(160662)), TX(658))) || equal(get(f3_98580, NM(520), SITE(160663)), TX(656))) ? 0.44 : 0.34));
(void)({ const Value t247684 = self; const Value t247686 = get(t247684, NM(53), SITE(160664)); const Value t247687 = add(t247686, Value(({ double t247688 = (see3_98581 - num(get(self, NM(53), SITE(160665)))); (t247688 * (1.0 - std::exp(((-num(dt_98566)) * 1.1)))); }))); set(t247684, NM(53), t247687, SITE(160666)); t247687; });
{
Value A3_98595 = element(G.ART_1315, i_98570); Value w_98596 = ({ const Value t247689 = get(get(self, NM(77), SITE(160667)), NM(4), SITE(160668)); truthy(t247689) ? t247689 : Value(440.0); });
(void)({ const Value t247690 = dt_98566; set(self, NM(3821), t247690, SITE(160669)); t247690; });
(void)({ const Value t247691 = get(self, NM(1339), SITE(160670)); ({ const Value t247692[] = {t_98565, dt_98566, made(SHAPE(2426), {get(self, NM(53), SITE(160671)), Value(Jmin(0.25, ((num(lengthOf(A3_98595, SITE(160672))) * 7.0) / num(w_98596)))), Value((Jmin(0.3, ((num(lengthOf(A3_98595, SITE(160673))) * 7.0) / num(w_98596))) + 0.04)), get(element(get(A3_98595, NM(583), SITE(160674)), 0.0), NM(126), SITE(160675)), get(self, NM(65), SITE(160676)), get(self, NM(293), SITE(160677)), ({ Value t247694; t247694 = ({ const Value t247695 = get(self, NM(1973), SITE(160678)); if (t247695.none()) goto L247693; get(t247695, NM(2217), SITE(160679)); }); L247693: t247694; })})}; invoke(t247691, NM(397), SITE(160680), t247692, uint32_t(3)); }); });
(void)({ Value t247701 = get(self, NM(1989), SITE(160683)); ({ const Value t247700 = ({ const Value t247699 = ({ Value t247697; t247697 = ({ const Value t247698 = get(self, NM(1973), SITE(160681)); if (t247698.none()) goto L247696; get(t247698, NM(639), SITE(160682)); }); L247696: t247697; }); truthy(t247699) ? t247699 : Value(0.0); }); set(t247701, NM(3481), t247700, SITE(160684)); t247700; }); });
}
Value live3_98582 = ({ const Value t247702[] = {get(self, NM(119), SITE(160685))}; call(G.liveOf_1740, undefined, t247702, uint32_t(1)); });
if (({ Value t247703 = get(get(live3_98582, NM(873), SITE(160686)), NM(2854), SITE(160687)); !equal(t247703, get(self, NM(3822), SITE(160688))); })) {
{
(void)({ Value t247707 = get(live3_98582, NM(873), SITE(160692)); ({ const Value t247706 = ({ const Value t247704 = get(get(self, NM(3527), SITE(160689)), NM(1519), SITE(160690)); ({ const Value t247705[] = {TX(14109), Value(object())}; invoke(t247704, NM(176), SITE(160691), t247705, uint32_t(2)); }); }); set(t247707, NM(1896), t247706, SITE(160693)); t247706; }); });
(void)({ Value t247711 = get(live3_98582, NM(873), SITE(160696)); ({ const Value t247710 = ({ const Value t247709 = self; Value t247708 = get(t247709, NM(3822), SITE(160694)); if (!truthy(t247708)) { t247708 = Value(function(w17412, "", 1, {self}, 2)); set(t247709, NM(3822), t247708, SITE(160695)); } t247708; }); set(t247711, NM(2854), t247710, SITE(160697)); t247710; }); });
}
}
(void)({ const Value t247712 = get(live3_98582, NM(873), SITE(160698)); set(self, NM(873), t247712, SITE(160699)); t247712; });
{
Value k_98598 = get(get(get(live3_98582, NM(586), SITE(160700)), NM(978), SITE(160701)), NM(1703), SITE(160702));
if (truthy(({ const Value t247713 = k_98598; !truthy(t247713) ? t247713 : Value(!equal(k_98598, get(self, NM(3823), SITE(160703)))); }))) {
{
(void)({ const Value t247714 = k_98598; set(self, NM(3823), t247714, SITE(160704)); t247714; });
(void)({ const Value t247715 = get(self, NM(3527), SITE(160705)); ({ const Value t247716[] = {TX(2732), made(SHAPE(1052), {Value(117.0), Value(({ Value t247717 = get(k_98598, NM(84), SITE(160706)); (num(t247717) * (3.0 + (8.0 * num(get(k_98598, NM(1307), SITE(160707)))))); }))})}; invoke(t247715, NM(2318), SITE(160708), t247716, uint32_t(2)); }); });
(void)({ const Value t247718 = get(self, NM(1339), SITE(160709)); ({ const Value t247719[] = {Value((1.0 + (2.2 * num(get(k_98598, NM(1307), SITE(160710))))))}; invoke(t247718, NM(858), SITE(160711), t247719, uint32_t(1)); }); });
if (truthy(get(self, NM(1973), SITE(160712)))) {
(void)({ Value t247721 = get(self, NM(1973), SITE(160714)); ({ const Value t247720 = get(k_98598, NM(1307), SITE(160713)); set(t247721, NM(1703), t247720, SITE(160715)); t247720; }); });
}
}
}
}
for (Walk t247722(listed({get(get(live3_98582, NM(586), SITE(160716)), NM(1336), SITE(160717)), get(get(live3_98582, NM(490), SITE(160718)), NM(1336), SITE(160719)), get(live3_98582, NM(1336), SITE(160720))})); t247722.next();) { Value l_98599 = t247722.now();
while (truthy(lengthOf(l_98599, SITE(160721)))) {
(void)({ const Value t247723 = get(self, NM(1336), SITE(160722)); ({ const Value t247724[] = {({ const Value t247725 = l_98599; invoke(t247725, NM(242), SITE(160723), nullptr, uint32_t(0)); })}; invoke(t247723, NM(2), SITE(160724), t247724, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1336), SITE(160725)), SITE(160726)), Value(40.0), 1)) {
(void)({ const Value t247726 = get(self, NM(1336), SITE(160727)); invoke(t247726, NM(242), SITE(160728), nullptr, uint32_t(0)); });
}
(void)({ const Value t247727 = get(get(live3_98582, NM(586), SITE(160729)), NM(197), SITE(160730)); set(self, NM(197), t247727, SITE(160731)); t247727; });
if ((Jmod(({ const Value t247728 = self; const double t247730 = num(get(t247728, NM(115), SITE(160732))); const double t247731 = (t247730 + 1.0); set(t247728, NM(115), Value(t247731), SITE(160733)); t247730; }), 3.0) == 0.0)) {
{
Value c2_98600 = ({ const Value t247734 = ({ const Value t247732 = get(self, NM(119), SITE(160734)); ({ const Value t247733[] = {get(self, NM(1755), SITE(160735)), get(self, NM(102), SITE(160736))}; invoke(t247732, NM(397), SITE(160737), t247733, uint32_t(2)); }); }); set(self, NM(120), t247734, SITE(160738)); t247734; });
(void)({ const Value t247735 = get(self, NM(3527), SITE(160739)); ({ const Value t247736[] = {TX(2787), made(SHAPE(2427), {element(c2_98600, 0.0), element(c2_98600, 1.0), element(c2_98600, 2.0), element(c2_98600, 3.0), element(c2_98600, 4.0)})}; invoke(t247735, NM(2318), SITE(160740), t247736, uint32_t(2)); }); });
{
Value e_98601 = ({ Value t247737 = get(self, NM(119), SITE(160741)); f4799(t247737, get(self, NM(1755), SITE(160742))); }); Value o_98602 = ({ const Value t247739 = self; Value t247738 = get(t247739, NM(199), SITE(160743)); if (!truthy(t247738)) { t247738 = Value(array()); set(t247739, NM(199), t247738, SITE(160744)); } t247738; });
if (truthy(({ const bool t247742 = (Jmod(num(get(self, NM(115), SITE(160745))), 60.0) == 1.0); t247742 ? Value(t247742) : ({ const Value t247740 = e_98601; ({ const Value t247741[] = {Value(function(w17413, "", 2, {o_98602}, 2))}; invoke(t247740, NM(55), SITE(160746), t247741, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t247743 = e_98601; set(self, NM(199), t247743, SITE(160747)); t247743; });
(void)({ const Value t247744 = get(self, NM(3527), SITE(160748)); ({ const Value t247745[] = {TX(5014), made(SHAPE(1070), {element(e_98601, 0.0), element(e_98601, 1.0), element(e_98601, 2.0), element(e_98601, 3.0)})}; invoke(t247744, NM(2318), SITE(160749), t247745, uint32_t(2)); }); });
}
}
if (truthy(element(e_98601, 4.0))) {
(void)({ const Value t247746 = get(self, NM(3527), SITE(160750)); ({ const Value t247747[] = {TX(2732), made(SHAPE(1052), {Value(126.0), Value(({ Value t247751 = element(e_98601, 4.0); (num(t247751) - ({ Value t247750 = ({ double t247749 = ({ Value t247748 = get(self, NM(1755), SITE(160751)); Jmod(num(t247748), num(element(e_98601, 4.0))); }); add(Value(t247749), element(e_98601, 4.0)); }); Jmod(num(t247750), num(element(e_98601, 4.0))); })); }))})}; invoke(t247746, NM(2318), SITE(160752), t247747, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(115), SITE(160753))), 600.0) == 1.0)) {
(void)({ const Value t247752 = self; invoke(t247752, NM(1218), SITE(160754), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(115), SITE(160755))), 6.0) == 1.0)) {
(void)({ const Value t247753 = get(self, NM(2242), SITE(160756)); ({ const Value t247754[] = {Value(function(w17414, "", 2, {self}, 2)), made(SHAPE(2428), {Value((truthy(({ const Value t247755 = regex(TX(14230), ""); ({ const Value t247756[] = {get(f3_98580, NM(520), SITE(160757))}; invoke(t247755, NM(210), SITE(160758), t247756, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t247757 = get(self, NM(3527), SITE(160759)); invoke(t247757, NM(3810), SITE(160760), nullptr, uint32_t(0)); }), NM(422), SITE(160761)), Value(0.0)))})}; invoke(t247753, NM(2112), SITE(160762), t247754, uint32_t(2)); }); });
}
(void)({ const Value t247758 = self; invoke(t247758, NM(31), SITE(160763), nullptr, uint32_t(0)); });
return undefined;
}
// crooked 150374
double f17483(Value v_98919) { Globals& G = *now_; 
return ({ double t248724 = (-G.SLANT_4541); Jmax(t248724, Jmin(G.SLANT_4541, num(v_98919))); });
}
// go4 150427
Value w17490(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* go4_98930 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_98933 = c[0]; 
if (truthy(get(self, NM(479), SITE(161944)))) {
return undefined;
}
double dt_98934 = (truthy(get(self, NM(1271), SITE(161946))) ? Jmin(0.1, ((num(now4_98933) - num(get(self, NM(1271), SITE(161945)))) / 1000.0)) : 0.0);
(void)({ const Value t248756 = now4_98933; set(self, NM(1271), t248756, SITE(161947)); t248756; });
if (!truthy(({ const Value t248757 = self; invoke(t248757, NM(523), SITE(161948), nullptr, uint32_t(0)); }))) {
(void)({ const Value t248758 = self; const Value t248760 = get(t248758, NM(122), SITE(161949)); const Value t248761 = add(t248760, Value(dt_98934)); set(t248758, NM(122), t248761, SITE(161950)); t248761; });
}
(void)({ const Value t248762 = self; ({ const Value t248763[] = {(truthy(({ const Value t248764 = self; invoke(t248764, NM(523), SITE(161952), nullptr, uint32_t(0)); })) ? Value(1.7) : get(self, NM(122), SITE(161951)))}; invoke(t248762, NM(307), SITE(161953), t248763, uint32_t(1)); }); });
(void)({ const Value t248765[] = {go4_98930->v}; call(global(NM(2412), SITE(161954)), undefined, t248765, uint32_t(1)); });
return undefined;
}
// get 150583
Value w17502(const Call& c) { (void)c;      
return ({ const Value t248952 = ({ Value t248949; t248949 = ({ const Value t248950 = global(NM(2423), SITE(162073)); const Value t248951 = get(t248950, NM(3845), SITE(162074)); if (t248951.none()) goto L248948; call(t248951, t248950, nullptr, uint32_t(0)); }); L248948: t248949; }); truthy(t248952) ? t248952 : Value(array()); });
}
// tease 151720
Value w17611(const Call& c) { (void)c;      
return TX(14549);
}
// with 151745
Value w17618(const Call& c) { (void)c;      
return made(SHAPE(2444), {TX(14581)});
}
// log 151905
Value w17666(const Call& c) { (void)c;     Value x_99224 = c[0]; Value k_99225 = c[1]; 
return glue({TX(14813), (equal(k_99225, TX(2452)) ? TX(14814) : TX(14815))});
}
// lines 151981
Value w17694(const Call& c) { (void)c;      
return listed({listed({TX(2453), TX(14866), TX(162)}), listed({TX(2), TX(14867)}), listed({TX(2453), TX(14868), TX(162)})});
}
// log 152366
Value w17802(const Call& c) { Globals& G = *now_; (void)c;     Value x_99354 = c[0]; 
return glue({TX(15329), (truthy(({ const Value t249540[] = {x_99354}; call(G.comes_4583, undefined, t249540, uint32_t(1)); })) ? TX(3648) : TX(15330)), TX(15331)});
}
// function 152430
Value w17825(const Call& c) { Globals& G = *now_; (void)c;     Value x_99377 = c[0]; 
return Value(!truthy(({ const Value t249561[] = {x_99377}; call(G.open8_4593, undefined, t249561, uint32_t(1)); })));
}
// function 152662
Value w17843(const Call& c) { (void)c;     Value x_99401 = c[0]; Value y_99402 = c[1]; 
return add(x_99401, y_99402);
}
// told3 153173
Value w17961(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99635 = c[0]; 
return ({ const Value t249979[] = {Value(((num(({ const Value t249980 = get(car3_99635, NM(1973), SITE(163081)); truthy(t249980) ? t249980 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp29_4600, undefined, t249979, uint32_t(1)); });
}
// sellsFor 153432
Value w18000(const Call& c) { Globals& G = *now_; (void)c;     Value i_99688 = c[0]; Value l_99689 = c[1]; 
Value c2_99690 = element(G.CARS4_4615, i_99688); Value b_99691 = ({ const Value t250096[] = {i_99688}; call(G.bodyOf_89, undefined, t250096, uint32_t(1)); });
return ({ const bool t250100 = !truthy(element(l_99689, 2.0)); t250100 ? Value(t250100) : ({ const Value t250097 = l_99689; const Value t250098 = element(t250097, Value(2.0)); ({ const Value t250099[] = {made(SHAPE(2466), {b_99691, get(c2_99690, NM(56), SITE(163165)), get(c2_99690, NM(395), SITE(163166)), Value(less(get(c2_99690, NM(1918), SITE(163167)), Value(0.0), 1))})}; call(t250098, t250097, t250099, uint32_t(1)); }); }); });
}
// text 153610
Value w18054(const Call& c) { (void)c;      
return TX(15407);
}
// function 153612
Value w18061(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99751 = c.fn->held_()[0];  Value c2_99752 = c[0]; 
return ({ const Value t250200[] = {s2_99751, c2_99752}; call(G.fit_4783, undefined, t250200, uint32_t(2)); });
}
// until 157474
Value w18619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101012 = c[0]; 
if (less(t_101012, get(self, NM(122), SITE(167416)), 1)) {
(void)({ const Value t254456 = self; ({ const Value t254457[] = {TX(61), Value((num(t_101012) - num(get(self, NM(122), SITE(167417)))))}; invoke(t254456, NM(922), SITE(167418), t254457, uint32_t(2)); }); });
}
return self;
}
// RARE 157503
Value w18633(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_5010;
}
// function 157781
Value w18680(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101086 = c[0]; 
(void)({ const Value t254634 = p2_101086; ({ const Value t254635[] = {TX(16276), TX(4173)}; invoke(t254634, NM(217), SITE(167524), t254635, uint32_t(2)); }); });
(void)({ const Value t254636 = p2_101086; ({ const Value t254637[] = {TX(16277), TX(4173)}; invoke(t254636, NM(217), SITE(167525), t254637, uint32_t(2)); }); });
(void)({ const Value t254638 = p2_101086; ({ const Value t254639[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16278)}; invoke(t254638, NM(126), SITE(167526), t254639, uint32_t(5)); }); });
(void)({ const Value t254640 = p2_101086; ({ const Value t254641[] = {Value(0.12), Value(0.175), Value(0.012), G.INK10_4949}; invoke(t254640, NM(112), SITE(167527), t254641, uint32_t(4)); }); });
(void)({ const Value t254642 = p2_101086; ({ const Value t254643[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(210), Value(0.014)}; invoke(t254642, NM(175), SITE(167528), t254643, uint32_t(7)); }); });
(void)({ const Value t254644 = p2_101086; ({ const Value t254645[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1707), Value(0.008)}; invoke(t254644, NM(183), SITE(167529), t254645, uint32_t(3)); }); });
return undefined;
}
// function 158294
Value w18726(const Call& c) { (void)c;     Value c2_101226 = c[0]; 
return ({ const Value t255036 = c2_101226; ({ const Value t255037[] = {TX(3948), Value(function(w18727, "", 1, {c2_101226}, 2))}; invoke(t255036, NM(2212), SITE(167764), t255037, uint32_t(2)); }); });
}
// function 159231
Value w18896(const Call& c) { (void)c;   const Value u_101553 = c.fn->held_()[0]; const Value c2_101551 = c.fn->held_()[1]; Box* n3_101552 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_101554 = c[0]; 
return ({ const Value t255841 = p_101554; ({ const Value t255842[] = {Value(({ double t255844 = (num(u_101553) * 0.5); (t255844 + (0.05 * std::sin(num(({ Value t255843 = get(c2_101551, NM(122), SITE(168450)); add(t255843, Value((num(n3_101552->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_101553) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_101553))))}; invoke(t255841, NM(314), SITE(168451), t255842, uint32_t(5)); }); });
}
// function 159876
Value w18951(const Call& c) { (void)c;     const Value t256334 = listOf(c[0]); Value k_101702 = element(t256334, 0.0); const Value t256335 = listOf(element(t256334, 1.0)); Value l_101703 = element(t256335, 0.0); Value f3_101704 = element(t256335, 1.0); 
return listed({add(TX(16506), k_101702), listed({l_101703, Value(function(w18952, "", 1, {f3_101704}, 2))})});
}
// function 160664
Value w19099(const Call& c) { (void)c;   const double L3_102071 = num(c.fn->held_()[0]); const Value R3_102069 = c.fn->held_()[1];  Value p2_102075 = c[0]; 
{ double a2_102076 = (-0.3);
for (; (a2_102076 < L3_102071); (void)(a2_102076 = (a2_102076 + 0.7))) {
(void)({ const Value t257426 = p2_102075; ({ const Value t257427[] = {Value(a2_102076), Value((0.25 + (num(call(R3_102069, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(16626), Value(0.0)}; invoke(t257426, NM(112), SITE(169498), t257427, uint32_t(5)); }); });
} }
(void)({ const Value t257428 = p2_102075; ({ const Value t257429[] = {Value(0.0), Value(0.0), Value(L3_102071), Value(0.45), TX(16627), Value(0.0)}; invoke(t257428, NM(126), SITE(169499), t257429, uint32_t(6)); }); });
{ double a2_102077 = 0.2;
for (; (a2_102077 < L3_102071); (void)(a2_102077 = (a2_102077 + 1.3))) {
(void)({ const Value t257431 = p2_102075; ({ const Value t257432[] = {Value(a2_102077), Value(0.3), Value(0.07), Value(0.62), TX(16628), Value(0.0)}; invoke(t257431, NM(126), SITE(169500), t257432, uint32_t(6)); }); });
} }
for (Walk t257433(listed({Value(0.5), Value(0.74)})); t257433.next();) { Value y_102078 = t257433.now();
(void)({ const Value t257434 = p2_102075; ({ const Value t257435[] = {listed({listed({Value(0.0), y_102078}), listed({Value(L3_102071), y_102078})}), TX(16580), Value(0.008)}; invoke(t257434, NM(183), SITE(169501), t257435, uint32_t(3)); }); });
}
(void)({ const Value t257436 = p2_102075; ({ const Value t257437[] = {Value((L3_102071 - 0.95)), Value(0.42), Value(function(w19100, "", 1, {}, 2))}; invoke(t257436, NM(431), SITE(169502), t257437, uint32_t(3)); }); });
return undefined;
}
// function 160772
Value w19122(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102153 = c[0]; 
(void)({ const Value t257619 = p2_102153; ({ const Value t257620[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4395), G.INK13_5087, Value(0.004)}; invoke(t257619, NM(126), SITE(169593), t257620, uint32_t(7)); }); });
return undefined;
}
// at 162344
Value w19229(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_102423 = c.fn->held_()[0]; const Value w_102422 = c.fn->held_()[1]; const double a2_102420 = num(c.fn->held_()[2]); const Value t2_102426 = c.fn->held_()[3]; const Value t1_102425 = c.fn->held_()[4]; const Value t3_102427 = c.fn->held_()[5]; const Value b_102421 = c.fn->held_()[6]; const Value P14_102418 = c.fn->held_()[7];  Value t_102428 = c[0]; 
if (less(t_102428, t0_102423, 0)) {
return made(SHAPE(2589), {({ const Value t258081 = w_102422; ({ const Value t258082[] = {t_102428}; invoke(t258081, NM(53), SITE(169900), t258082, uint32_t(1)); }); }), listed({Value(function(w19230, "", 1, {Value(a2_102420)}, 2))})});
}
Value u_102429 = (less(t_102428, t2_102426, 0) ? ({ const Value t258083[] = {t_102428, t0_102423, t1_102425}; call(G.S23_5173, undefined, t258083, uint32_t(3)); }) : Value((1.0 - num(({ const Value t258084[] = {t_102428, t2_102426, t3_102427}; call(G.S23_5173, undefined, t258084, uint32_t(3)); }))))); Value x_102430 = ({ const Value t258085[] = {Value((a2_102420 - 0.2)), b_102421, u_102429}; call(G.mix28_5170, undefined, t258085, uint32_t(3)); }); bool up6_102431 = less(t_102428, add(t3_102427, Value(0.8)), 1);
if (up6_102431) {
return made(SHAPE(2589), {({ double t258086 = ((num(t_102428) - num(t3_102427)) - 0.8); f5322(Value(t258086), TX(2884), listed({listed({Value(0.0), Value((a2_102420 - 0.3)), TX(61), made(SHAPE(183), {Value((-1.0))})}), listed({Value((std::fabs(((a2_102420 - 0.3) - num(get(P14_102418, NM(447), SITE(169901))))) / 1.15)), get(P14_102418, NM(447), SITE(169902)), TX(61), made(SHAPE(183), {Value(1.0)})})}), undefined); }), listed({Value(function(w19232, "", 1, {Value(a2_102420)}, 2))})});
}
return made(SHAPE(2625), {made(SHAPE(2626), {TX(2884), Value((num(x_102430) - 0.15)), Value(0.0), TX(16247), t_102428, Value((-1.0)), Value(1.0), TX(6749)}), listed({Value(function(w19234, "", 1, {x_102430}, 2))})});
}
// function 163173
Value w19400(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_102865 = c[0]; 
return add(v_102865, get(self, NM(926), SITE(170874)));
}
// function 163946
Value w19508(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_103215 = num(c.fn->held_()[0]);  Value p2_103217 = c[0]; 
return ({ const Value t260654 = p2_103217; ({ const Value t260655[] = {Value(0.0), Value(0.02), Value(function(w19509, "", 1, {Value(w_103215), self}, 2)), Value(0.13)}; invoke(t260654, NM(431), SITE(172324), t260655, uint32_t(4)); }); });
}
// shows 164060
Value w19538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103280 = c[0]; 
return ({ const Value t260840 = ({ const bool t260839 = equal(({ Value t260834; t260834 = ({ const Value t260835 = v_103280; if (t260835.none()) goto L260833; get(t260835, NM(1955), SITE(172473)); }); L260833: t260834; }), TX(192)); t260839 ? Value(t260839) : ({ Value t260837; t260837 = ({ const Value t260838 = v_103280; if (t260838.none()) goto L260836; get(t260838, NM(419), SITE(172474)); }); L260836: t260837; }); }); !truthy(t260840) ? t260840 : Value(!looseEqual(get(v_103280, NM(110), SITE(172475)), null)); });
}
// function 164069
Value w19541(const Call& c) { (void)c;   const Value id_103283 = c.fn->held_()[0];  Value q2_103290 = c[0]; 
return Value(({ Value t260897 = get(q2_103290, NM(49), SITE(172540)); equal(t260897, ({ const Value t260896[] = {id_103283}; call(global(NM(1106), SITE(172541)), undefined, t260896, uint32_t(1)); })); }));
}
// smoke4 164963
Value w19694(const Call& c) { Globals& G = *now_; (void)c;     Value p_103654 = c[0]; Value a2_103655 = c[1]; Value b_103656 = c[2]; Value r_103657 = c[3]; Value col_103658 = c[4]; Value al_103659 = c[5]; Value n3_103660 = c[6]; 
return ({ const Value t261780[] = {p_103654, a2_103655, b_103656, Value(function(w19695, "", 2, {r_103657, col_103658, al_103659, n3_103660}, 2))}; call(G.px2_5295, undefined, t261780, uint32_t(4)); });
}
// over 165293
Value w19731(const Call& c) { Globals& G = *now_; (void)c;     Value p_103868 = c[0]; Value c2_103869 = c[1]; 
Value L3_103870 = ({ const Value t262229 = G.barn_5321; ({ const Value t262230[] = {c2_103869}; invoke(t262229, NM(271), SITE(173489), t262230, uint32_t(1)); }); }); const Value t262231 = c2_103869; needObject(t262231); Value t_103871 = get(t262231, NM(122), SITE(173490)); Value T4_103872 = get(t262231, NM(830), SITE(173491));
(void)({ const Value t262232 = p_103868; ({ const Value t262233[] = {listed({listed({Value(0.7), Value(G.DH_5315)}), listed({Value(0.7), Value(2.62)})}), TX(6393), Value(0.02)}; invoke(t262232, NM(255), SITE(173492), t262233, uint32_t(3)); }); });
(void)({ const Value t262234 = p_103868; ({ const Value t262235[] = {TX(16935), TX(16936)}; invoke(t262234, NM(217), SITE(173493), t262235, uint32_t(2)); }); });
(void)({ const Value t262236 = p_103868; ({ const Value t262237[] = {Value(0.7), Value(2.49), Value(0.055), (less(L3_103870, Value(0.5), 1) ? TX(16937) : TX(16938)), Value(0.0)}; invoke(t262236, NM(112), SITE(173494), t262237, uint32_t(5)); }); });
if (less(L3_103870, Value(0.02), 1)) {
{
(void)({ const Value t262238 = p_103868; ({ const Value t262239[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM24_5293, Value((0.6 * num(L3_103870)))}; invoke(t262238, NM(314), SITE(173495), t262239, uint32_t(5)); }); });
(void)({ const Value t262240 = p_103868; ({ const Value t262241[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM24_5293, Value((0.12 * num(L3_103870)))}; invoke(t262240, NM(314), SITE(173496), t262241, uint32_t(5)); }); });
}
}
if (truthy(get(c2_103869, NM(101), SITE(173497)))) {
{
(void)({ const Value t262242 = p_103868; ({ const Value t262243[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_5294, Value(0.75)}; invoke(t262242, NM(314), SITE(173498), t262243, uint32_t(5)); }); });
(void)({ const Value t262244 = p_103868; ({ const Value t262245[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_5294, Value(0.22), Value(0.5)}; invoke(t262244, NM(314), SITE(173499), t262245, uint32_t(6)); }); });
(void)({ const Value t262246 = p_103868; ({ const Value t262247[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t262246, NM(314), SITE(173500), t262247, uint32_t(5)); }); });
}
}
double dust2_103874 = ((num(t_103871) - G.PULL_5309) - 0.2);
if (((dust2_103874 > 0.0) && (dust2_103874 < 4.0))) {
{ double n3_103881 = 0.0;
for (; (n3_103881 < 16.0); (n3_103881 = (n3_103881 + 1.0))) {
{
double b_103882 = (n3_103881 * 0.07); double a2_103883 = (dust2_103874 - b_103882); double l_103884 = (1.6 + (num(({ const Value t262249[] = {Value(5.0), Value(n3_103881)}; call(G.hash_226, undefined, t262249, uint32_t(2)); })) * 1.2));
if (((a2_103883 <= 0.0) || (a2_103883 > l_103884))) {
continue;
}
double q2_103885 = (a2_103883 / l_103884); double X_103886 = ((2.9 - (n3_103881 * 0.24)) - (a2_103883 * 0.22)); double Y_103887 = ((1.25 - (0.4 * num(({ const Value t262250[] = {Value(6.0), Value(n3_103881)}; call(G.hash_226, undefined, t262250, uint32_t(2)); })))) + (0.22 * a2_103883));
(void)({ const Value t262251[] = {p_103868, Value(X_103886), Value(Y_103887), Value((0.12 + (0.3 * std::sqrt(q2_103885)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_103885)) * Jmin(1.0, (a2_103883 * 6.0)))), Value(n3_103881)}; call(G.smoke4_5298, undefined, t262251, uint32_t(7)); });
}
} }
}
Value ex_103875 = ({ const Value t262253 = element(get(({ Value t262252 = G.ART_1315; element(t262252, get(get(get(c2_103869, NM(217), SITE(173501)), NM(2023), SITE(173502)), NM(110), SITE(173503))); }), NM(1049), SITE(173504)), 0.0); truthy(t262253) ? t262253 : made(SHAPE(79), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t262254 = G.TRY2_5311; ({ const Value t262255[] = {Value(function(w19735, "", 2, {t_103871, ex_103875, p_103868}, 2))}; invoke(t262254, NM(21), SITE(173505), t262255, uint32_t(1)); }); });
Value r_103877 = get(c2_103869, NM(4001), SITE(173506));
if (!looseEqual(r_103877, null)) {
{
{ double n3_103905 = 0.0;
for (; (n3_103905 < 26.0); (n3_103905 = (n3_103905 + 1.0))) {
(void)({ Value t262258 = add(r_103877, Value((n3_103905 * 0.028))); double t262259 = (n3_103905 + 40.0); Value t262260 = (truthy(Jmod(n3_103905, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f19733(t262258, t262259, 1.25, t262260, 0.8, add(Value(3.6), ({ const Value t262257[] = {Value(3.0), Value(n3_103905)}; call(G.hash_226, undefined, t262257, uint32_t(2)); })), t_103871, ex_103875, p_103868); });
} }
{ double n3_103906 = 0.0;
for (; (n3_103906 < 30.0); (n3_103906 = (n3_103906 + 1.0))) {
(void)({ Value t262264 = ({ Value t262262 = add(r_103877, Value(0.35)); add(t262262, Value((n3_103906 * 0.085))); }); double t262265 = (n3_103906 + 80.0); Value t262266 = listed({Value(168.0), Value(162.0), Value(150.0)}); f19733(t262264, t262265, 1.5, t262266, 0.5, Value((4.2 + (1.4 * num(({ const Value t262263[] = {Value(4.0), Value(n3_103906)}; call(G.hash_226, undefined, t262263, uint32_t(2)); }))))), t_103871, ex_103875, p_103868); });
} }
}
}
if (truthy(({ const Value t262268 = get(c2_103869, NM(336), SITE(173507)); !truthy(t262268) ? t262268 : Value(less(({ const Value t262267 = get(c2_103869, NM(2136), SITE(173508)); truthy(t262267) ? t262267 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_103907 = 0.0;
for (; (n3_103907 < 9.0); (n3_103907 = (n3_103907 + 1.0))) {
{
const Value t262270 = listOf(f59(T4_103872, Value(0.42), Value(n3_103907), Value(3.0))); Value q2_103908 = element(t262270, 0.0); Value f3_103909 = element(t262270, 1.0); double X_103910 = ({ double t262271 = (num(get(ex_103875, NM(7), SITE(173509))) - 0.05); (t262271 - (1.1 * Jpow(num(q2_103908), 0.7))); }); Value Y_103911 = ({ Value t262274 = ({ Value t262272 = get(ex_103875, NM(8), SITE(173510)); add(t262272, Value((0.35 * num(q2_103908)))); }); add(t262274, Value((0.06 * (num(({ const Value t262273[] = {Value(1.0)}; call(f3_103909, undefined, t262273, uint32_t(1)); })) - 0.5)))); }); double g_103912 = f19732(X_103910, Y_103911);
(void)({ const Value t262275[] = {p_103868, Value(X_103910), Y_103911, Value((0.04 + (0.2 * num(q2_103908)))), ({ const Value t262276 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t262277[] = {Value(function(w19736, "", 1, {Value(g_103912)}, 2))}; invoke(t262276, NM(16), SITE(173511), t262277, uint32_t(1)); }); }), Value(({ double t262280 = ({ double t262279 = (0.2 * (1.0 - num(q2_103908))); (t262279 * Jmin(1.0, ((num(({ const Value t262278 = get(c2_103869, NM(2136), SITE(173512)); truthy(t262278) ? t262278 : Value(0.0); })) - 2.0) / 2.0))); }); (t262280 * Jmin(1.0, (num(q2_103908) * 8.0))); })), Value(n3_103907)}; call(G.smoke4_5298, undefined, t262275, uint32_t(7)); });
}
} }
}
double say5_103878 = ((num(t_103871) - G.START4_5312) - 3.2);
if (((say5_103878 > 0.0) && (say5_103878 < 4.4))) {
(void)({ const Value t262281[] = {p_103868, Value(1.36), Value(1.62), Value(function(w19737, "", 1, {Value(say5_103878), c2_103869}, 2))}; call(G.px2_5295, undefined, t262281, uint32_t(4)); });
}
return undefined;
}
// function 165718
Value w19796(const Call& c) { Globals& G = *now_; (void)c;   const Value p_104120 = c.fn->held_()[0]; const Value a2_104122 = c.fn->held_()[1]; const Value z_104124 = c.fn->held_()[2]; const Value b_104123 = c.fn->held_()[3]; const Value col_104125 = c.fn->held_()[4]; const Value w_104126 = c.fn->held_()[5];  Value c2_104127 = c[0]; Value n3_104128 = c[1]; 
return ({ const Value t262885[] = {p_104120, ({ const Value t262886 = element(G.HAND2_5360, c2_104127); ({ const Value t262887[] = {Value(function(w19797, "", 1, {a2_104122, n3_104128, z_104124, b_104123}, 2))}; invoke(t262886, NM(16), SITE(173888), t262887, uint32_t(1)); }); }), Value(1.0), col_104125, w_104126}; call(G.inked_5357, undefined, t262885, uint32_t(5)); });
}
// function 165789
Value w19804(const Call& c) { (void)c;      
return Value(0.0);
}
// goal 166019
Value w19826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263295 = self; needObject(t263295); Value w_104202 = get(t263295, NM(4), SITE(174310)); Value L3_104203 = get(t263295, NM(171), SITE(174311)); Value low9_104204 = get(t263295, NM(450), SITE(174312)); Value on13_104205 = get(t263295, NM(101), SITE(174313)); Value t_104206 = get(self, NM(122), SITE(174314)); Value P14_104208 = get(L3_104203, NM(2680), SITE(174315)); Value rest5_104209 = made(SHAPE(2706), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_104205)) {
return rest5_104209;
}
if (truthy(low9_104204)) {
return ({ Obj* t263296 = object(2); copyInto(t263296, rest5_104209); t263296->put(NM(853), Value(1.0)); Value{t263296}; });
}
if ((equal(on13_104205, TX(3013)) && less(t_104206, Value((G.RING2_5353 - 1.1)), 1))) {
{
if (less(t_104206, Value((num(get(G.END_5350, NM(1960), SITE(174316))) - 1.1)), 1)) {
return rest5_104209;
}
Value c2_104215 = get(L3_104203, NM(1120), SITE(174317)); double s2_104216 = ({ double t263297 = (num(w_104202) * 0.6); (t263297 / num(get(c2_104215, NM(4), SITE(174318)))); });
Value g_104217 = ({ Value t263300 = ({ Value t263298 = get(c2_104215, NM(7), SITE(174319)); add(t263298, Value((num(get(c2_104215, NM(4), SITE(174320))) / 2.0))); }); Value t263301 = ({ Value t263299 = get(c2_104215, NM(8), SITE(174321)); add(t263299, Value((num(get(c2_104215, NM(4), SITE(174322))) * 0.71))); }); double t263302 = (num(w_104202) / 2.0); f19827(Value(s2_104216), t263300, t263301, t263302, (num(get(L3_104203, NM(830), SITE(174323))) * 0.53)); });
return ({ Obj* t263303 = object(3); copyInto(t263303, g_104217); t263303->put(NM(7), Value(({ Value t263304 = get(g_104217, NM(7), SITE(174324)); Jmax(num(t263304), (num(w_104202) - (num(w_104202) * s2_104216))); }))); t263303->put(NM(853), Value(1.0)); Value{t263303}; });
}
}
return ({ Obj* t263305 = object(2); copyInto(t263305, ({ Value t263308 = get(L3_104203, NM(2), SITE(174325)); Value t263309 = ({ Value t263306 = get(P14_104208, NM(7), SITE(174326)); add(t263306, Value((num(get(P14_104208, NM(4), SITE(174327))) / 2.0))); }); Value t263310 = ({ Value t263307 = get(P14_104208, NM(8), SITE(174328)); add(t263307, get(P14_104208, NM(182), SITE(174329))); }); double t263311 = (num(w_104202) / 2.0); f19827(t263308, t263309, t263310, t263311, (num(get(L3_104203, NM(830), SITE(174330))) - 16.0)); })); t263305->put(NM(853), Value(1.0)); Value{t263305}; });
}
// st3 166610
Value w19903(const Call& c) { Globals& G = *now_; (void)c;     Value t_104637 = c[0]; Value a2_104638 = c[1]; Value b_104639 = c[2]; 
return ({ const Value t264276[] = {Value(({ double t264277 = (num(t_104637) - num(a2_104638)); (t264277 / (num(b_104639) - num(a2_104638))); }))}; call(G.ease25_5369, undefined, t264276, uint32_t(1)); });
}
// function 166631
Value w19908(const Call& c) { (void)c;     Value q2_104649 = c[0]; 
return element(q2_104649, 1.0);
}
// function 167029
Value w19961(const Call& c) { (void)c;   const Value tip2_104817 = c.fn->held_()[0];  Value p2_104822 = c[0]; 
return ({ const Value t264804 = p2_104822; ({ const Value t264805[] = {Value((num(tip2_104817) * 0.1)), Value((0.11 + (0.03 * num(tip2_104817)))), Value(0.5), Value(0.009)}; invoke(t264804, NM(315), SITE(175509), t264805, uint32_t(4)); }); });
}
// function 167030
Value w19963(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104818 = num(c.fn->held_()[0]); const double H6_104819 = num(c.fn->held_()[1]); const double r_104820 = num(c.fn->held_()[2]); const Value q2_104810 = c.fn->held_()[3]; const Value tip2_104817 = c.fn->held_()[4]; const Value arm3_104811 = c.fn->held_()[5];  Value p3_104824 = c[0]; 
(void)({ const Value t264808 = p3_104824; ({ const Value t264809[] = {Value(W8_104818), Value(0.0), Value(function(w19964, "", 1, {Value(W8_104818), Value(H6_104819), Value(r_104820), q2_104810, tip2_104817, arm3_104811, self}, 2)), Value((((-num(tip2_104817)) * M_PI) / 2.0))}; invoke(t264808, NM(431), SITE(175511), t264809, uint32_t(4)); }); });
return undefined;
}
// outside 167281
Value w19991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104935 = c[0]; 
const Value t265141 = self; needObject(t265141); Value k_104936 = get(t265141, NM(135), SITE(175722)); Value g_104937 = get(t265141, NM(236), SITE(175723)); Value t_104938 = get(t265141, NM(122), SITE(175724)); Value P14_104939 = get(t265141, NM(633), SITE(175725)); const Value t265142 = listOf(G.PANE3_5396); Value a2_104940 = element(t265142, 0.0); Value y02_104941 = element(t265142, 1.0); Value pw_104942 = element(t265142, 2.0); Value ph_104943 = element(t265142, 3.0); double X_104944 = Jround((num(a2_104940) * num(k_104936))); double Y_104945 = Jround(({ Value t265143 = get(self, NM(224), SITE(175726)); (num(t265143) - (num(add(y02_104941, ph_104943)) * num(k_104936))); })); Value w_104946 = get(get(self, NM(276), SITE(175727)), NM(27), SITE(175728)); Value h4_104947 = get(get(self, NM(276), SITE(175729)), NM(40), SITE(175730)); Value fall3_104948 = (truthy(({ const Value t265145 = get(self, NM(523), SITE(175731)); truthy(t265145) ? t265145 : Value(!truthy(get(self, NM(923), SITE(175732)))); })) ? Value(1.0) : ({ const Value t265144[] = {t_104938, Value(1.6), Value(7.6)}; call(G.st3_5370, undefined, t265144, uint32_t(3)); })); double X02_104949 = (X_104944 + (num(w_104946) / 2.0)); double Y02_104950 = ({ Value t265146 = add(Value(Y_104945), h4_104947); (num(t265146) - (G.DOWN3_5398 * num(g_104937))); }); Value live3_104951 = get(self, NM(923), SITE(175733));
(void)({ const Value t265147 = x_104935; invoke(t265147, NM(31), SITE(175734), nullptr, uint32_t(0)); });
(void)({ const Value t265148 = x_104935; invoke(t265148, NM(159), SITE(175735), nullptr, uint32_t(0)); });
(void)({ const Value t265149 = x_104935; ({ const Value t265150[] = {Value(X_104944), Value(Y_104945), w_104946, h4_104947}; invoke(t265149, NM(214), SITE(175736), t265150, uint32_t(4)); }); });
(void)({ const Value t265151 = x_104935; invoke(t265151, NM(290), SITE(175737), nullptr, uint32_t(0)); });
(void)({ const Value t265152 = x_104935; ({ const Value t265153[] = {get(self, NM(276), SITE(175738)), Value(X_104944), Value(Y_104945)}; invoke(t265152, NM(46), SITE(175739), t265153, uint32_t(3)); }); });
(void)({ const Value t265154 = fall3_104948; set(x_104935, NM(45), t265154, SITE(175740)); t265154; });
(void)({ const Value t265155 = x_104935; ({ const Value t265156[] = {get(self, NM(243), SITE(175741)), Value(X_104944), Value(Y_104945)}; invoke(t265155, NM(46), SITE(175742), t265156, uint32_t(3)); }); });
(void)({ const double t265157 = 1.0; set(x_104935, NM(45), Value(t265157), SITE(175743)); t265157; });
double n3_104952 = 6.0; double W8_104953 = (std::ceil((num(w_104946) / n3_104952)) + 3.0); double H6_104954 = (std::ceil((num(h4_104947) / n3_104952)) + 3.0); Value m3_104955 = ({ const Value t265159 = self; Value t265158 = get(t265159, NM(203), SITE(175744)); if (!truthy(t265158)) { t265158 = ({ const Value t265160 = global(NM(5), SITE(175746)); ({ const Value t265161[] = {TX(18)}; invoke(t265160, NM(39), SITE(175747), t265161, uint32_t(1)); }); }); set(t265159, NM(203), t265158, SITE(175745)); } t265158; });
if ((!equal(get(m3_104955, NM(27), SITE(175748)), Value(W8_104953)) || !equal(get(m3_104955, NM(40), SITE(175749)), Value(H6_104954)))) {
{
(void)({ const double t265162 = W8_104953; set(m3_104955, NM(27), Value(t265162), SITE(175750)); t265162; });
(void)({ const double t265163 = H6_104954; set(m3_104955, NM(40), Value(t265163), SITE(175751)); t265163; });
}
}
Value y_104956 = ({ const Value t265164 = m3_104955; ({ const Value t265165[] = {TX(19)}; invoke(t265164, NM(41), SITE(175752), t265165, uint32_t(1)); }); }); Value e_104957 = (truthy(live3_104951) ? ({ const Value t265166[] = {t_104938, Value(0.2), Value(5.0)}; call(G.st3_5370, undefined, t265166, uint32_t(3)); }) : Value(1.0)); Value on13_104958 = (truthy(live3_104951) ? ({ const Value t265167[] = {t_104938, Value(2.2), Value(2.9)}; call(G.st3_5370, undefined, t265167, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t265168 = TX(97); set(y_104956, NM(220), t265168, SITE(175753)); t265168; });
(void)({ const Value t265171 = glue({TX(2404), ({ const Value t265169 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t265170[] = {Value(function(w19992, "", 1, {e_104957}, 2))}; invoke(t265169, NM(16), SITE(175754), t265170, uint32_t(1)); }); }), TX(21)}); set(y_104956, NM(25), t265171, SITE(175755)); t265171; });
(void)({ const Value t265172 = y_104956; ({ const Value t265173[] = {Value(0.0), Value(0.0), Value(W8_104953), Value(H6_104954)}; invoke(t265172, NM(44), SITE(175756), t265173, uint32_t(4)); }); });
(void)({ const Value t265174 = TX(296); set(y_104956, NM(220), t265174, SITE(175757)); t265174; });

for (Walk t265175(({ const Value t265177 = get(G.PLACES7_5335, NM(2925), SITE(175758)); ({ const Value t265178[] = {Value(object())}; invoke(t265177, NM(258), SITE(175759), t265178, uint32_t(1)); }); })); t265175.next();) { const Value t265176 = listOf(t265175.now()); Value u_104970 = element(t265176, 0.0); Value v_104971 = element(t265176, 1.0); Value rx_104972 = element(t265176, 2.0); Value ry_104973 = element(t265176, 3.0); Value col_104974 = element(t265176, 4.0); Value al_104975 = element(t265176, 5.0);
(void)f19993(u_104970, v_104971, rx_104972, ry_104973, col_104974, ((num(al_104975) * num(on13_104958)) * 0.9), y_104956, X02_104949, g_104937, X_104944, n3_104952, Y02_104950, Y_104945);
}
Value fire4_104960 = (truthy(({ const Value t265183 = live3_104951; !truthy(t265183) ? t265183 : Value(!looseEqual(get(P14_104939, NM(1206), SITE(175762)), null)); })) ? ({ const Value t265181 = ({ const Value t265179 = G.FIRE_5409; ({ const Value t265180[] = {Value(function(w19994, "", 1, {t_104938, P14_104939}, 2))}; invoke(t265179, NM(16), SITE(175760), t265180, uint32_t(1)); }); }); ({ const Value t265182[] = {Value(function(w19995, "", 1, {}, 2))}; invoke(t265181, NM(52), SITE(175761), t265182, uint32_t(1)); }); }) : Value(array()));
for (Walk t265184(fire4_104960); t265184.next();) { const Value t265185 = listOf(t265184.now()); Value u_104978 = element(t265185, 0.0); const Value t265186 = listOf(element(t265185, 1.0)); Value fx2_104979 = element(t265186, 1.0); Value fy2_104980 = element(t265186, 2.0); Value r_104981 = element(t265186, 3.0); Value col_104982 = element(t265186, 4.0);
{
double q2_104983 = ({ Value t265189 = ({ const Value t265187[] = {u_104978, Value(0.0), Value(0.14)}; call(G.st3_5370, undefined, t265187, uint32_t(3)); }); (num(t265189) * (1.0 - num(({ const Value t265188[] = {u_104978, Value(0.3), Value(2.1)}; call(G.st3_5370, undefined, t265188, uint32_t(3)); })))); });
(void)({ double t265190 = (3.4 * num(r_104981)); f19993(fx2_104979, fy2_104980, Value(t265190), Value((3.0 * num(r_104981))), col_104982, (0.4 * q2_104983), y_104956, X02_104949, g_104937, X_104944, n3_104952, Y02_104950, Y_104945); });
(void)f19993(fx2_104979, Value(0.0), Value((4.0 * num(r_104981))), Value(0.9), col_104982, (0.3 * q2_104983), y_104956, X02_104949, g_104937, X_104944, n3_104952, Y02_104950, Y_104945);
}
}
(void)({ const Value t265191 = TX(1868); set(x_104935, NM(220), t265191, SITE(175763)); t265191; });
(void)({ const Value t265192 = x_104935; ({ const Value t265193[] = {m3_104955, Value(0.0), Value(0.0), Value(W8_104953), Value(H6_104954), Value((X_104944 - n3_104952)), Value((Y_104945 - n3_104952)), Value((W8_104953 * n3_104952)), Value((H6_104954 * n3_104952))}; invoke(t265192, NM(46), SITE(175764), t265193, uint32_t(9)); }); });
(void)({ const Value t265194 = TX(97); set(x_104935, NM(220), t265194, SITE(175765)); t265194; });
Value p_104961 = ({ const Value t265195[] = {x_104935, g_104937}; construct(G.Pen7_5389, t265195, uint32_t(2)); });
(void)({ const Value t265196 = p_104961; ({ const Value t265197[] = {Value(X02_104949), Value(Y02_104950), Value(function(w19996, "", 1, {on13_104958}, 2))}; invoke(t265196, NM(53), SITE(175766), t265197, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_104960, SITE(175767)))) {
{
Value c2_104986 = ({ const Value t265199 = self; Value t265198 = get(t265199, NM(3349), SITE(175768)); if (!truthy(t265198)) { t265198 = ({ const Value t265200 = global(NM(5), SITE(175770)); ({ const Value t265201[] = {TX(18)}; invoke(t265200, NM(39), SITE(175771), t265201, uint32_t(1)); }); }); set(t265199, NM(3349), t265198, SITE(175769)); } t265198; });
if ((!equal(get(c2_104986, NM(27), SITE(175772)), w_104946) || !equal(get(c2_104986, NM(40), SITE(175773)), h4_104947))) {
{
(void)({ const Value t265202 = w_104946; set(c2_104986, NM(27), t265202, SITE(175774)); t265202; });
(void)({ const Value t265203 = h4_104947; set(c2_104986, NM(40), t265203, SITE(175775)); t265203; });
}
}
Value y2_104987 = ({ const Value t265204 = c2_104986; ({ const Value t265205[] = {TX(19)}; invoke(t265204, NM(41), SITE(175776), t265205, uint32_t(1)); }); });
(void)({ const Value t265206 = y2_104987; ({ const Value t265207[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265206, NM(1039), SITE(175777), t265207, uint32_t(6)); }); });
(void)({ const Value t265208 = TX(97); set(y2_104987, NM(220), t265208, SITE(175778)); t265208; });
(void)({ const Value t265209 = y2_104987; ({ const Value t265210[] = {Value(0.0), Value(0.0), w_104946, h4_104947}; invoke(t265209, NM(1771), SITE(175779), t265210, uint32_t(4)); }); });
(void)({ const Value t265212 = ({ const Value t265211[] = {y2_104987, g_104937}; construct(G.Pen7_5389, t265211, uint32_t(2)); }); ({ const Value t265213[] = {Value((num(w_104946) / 2.0)), Value((num(h4_104947) - (G.DOWN3_5398 * num(g_104937)))), Value(function(w19998, "", 1, {fire4_104960, self}, 2))}; invoke(t265212, NM(53), SITE(175780), t265213, uint32_t(3)); }); });
(void)({ const Value t265214 = y2_104987; ({ const Value t265215[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265214, NM(1039), SITE(175781), t265215, uint32_t(6)); }); });
(void)({ const Value t265216 = TX(2419); set(y2_104987, NM(220), t265216, SITE(175782)); t265216; });
(void)({ const Value t265217 = y2_104987; ({ const Value t265218[] = {get(self, NM(359), SITE(175783)), Value(0.0), Value(0.0)}; invoke(t265217, NM(46), SITE(175784), t265218, uint32_t(3)); }); });
(void)({ const Value t265219 = x_104935; ({ const Value t265220[] = {c2_104986, Value(X_104944), Value(Y_104945)}; invoke(t265219, NM(46), SITE(175785), t265220, uint32_t(3)); }); });
}
}
if (truthy(live3_104951)) {
{
double many4_104991 = 74.0; double come_104992 = ({ Value t265223 = ({ const Value t265221[] = {t_104938, Value(1.1), Value(3.6)}; call(G.st3_5370, undefined, t265221, uint32_t(3)); }); (num(t265223) * (1.0 - num(({ const Value t265222[] = {t_104938, Value((num(get(P14_104939, NM(75), SITE(175786))) - 2.2)), Value((num(get(P14_104939, NM(75), SITE(175787))) - 0.2))}; call(G.st3_5370, undefined, t265222, uint32_t(3)); })))); });
(void)({ const Value t265224 = TX(17254); set(x_104935, NM(25), t265224, SITE(175788)); t265224; });
{ double j_104993 = 0.0;
for (; (j_104993 < many4_104991); (j_104993 = (j_104993 + 1.0))) {
{
bool near13_104994 = (Jmod(j_104993, 3.0) == 0.0); const Value t265226 = listOf(f59(t_104938, Value((near13_104994 ? 0.2 : 0.13)), Value(j_104993), Value(71.0))); Value u_104995 = element(t265226, 0.0); Value r_104996 = element(t265226, 1.0); double size2_104997 = ((((near13_104994 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t265227[] = {Value(3.0)}; call(r_104996, undefined, t265227, uint32_t(1)); }))))) * num(w_104946)) / 200.0); Value show4_104998 = ({ const Value t265228[] = {Value(((come_104992 * many4_104991) - Jmod((j_104993 * 29.0), many4_104991)))}; call(G.clamp49_5392, undefined, t265228, uint32_t(1)); });
if (less(show4_104998, Value(0.0), 2)) {
continue;
}
(void)({ const double t265230 = ({ double t265229 = ((near13_104994 ? 0.95 : 0.7) * num(show4_104998)); (t265229 * Jmin(1.0, ((1.0 - num(u_104995)) * 9.0))); }); set(x_104935, NM(45), Value(t265230), SITE(175789)); t265230; });
(void)({ const Value t265231 = x_104935; invoke(t265231, NM(159), SITE(175790), nullptr, uint32_t(0)); });
(void)({ const Value t265232 = x_104935; ({ const Value t265233[] = {Value(({ double t265239 = (X_104944 + (((num(({ const Value t265234[] = {Value(1.0)}; call(r_104996, undefined, t265234, uint32_t(1)); })) * 1.1) - 0.05) * num(w_104946))); (t265239 + ({ double t265238 = (((4.0 + (5.0 * num(({ const Value t265235[] = {Value(2.0)}; call(r_104996, undefined, t265235, uint32_t(1)); })))) * num(w_104946)) / 200.0); (t265238 * std::sin(({ double t265237 = (num(t_104938) * num(add(Value(0.8), ({ const Value t265236[] = {Value(4.0)}; call(r_104996, undefined, t265236, uint32_t(1)); })))); (t265237 + j_104993); }))); })); })), Value(((Y_104945 + (num(u_104995) * (num(h4_104947) * (near13_104994 ? 1.02 : 0.86)))) - 3.0)), Value(size2_104997), Value(0.0), G.TAU84_5390}; invoke(t265232, NM(175), SITE(175791), t265233, uint32_t(5)); }); });
(void)({ const Value t265240 = x_104935; invoke(t265240, NM(161), SITE(175792), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t265241 = 1.0; set(x_104935, NM(45), Value(t265241), SITE(175793)); t265241; });
}
}
(void)({ const Value t265242 = x_104935; invoke(t265242, NM(38), SITE(175794), nullptr, uint32_t(0)); });
return undefined;
}
// function 167507
Value w20021(const Call& c) { (void)c;   const Value n3_105103 = c.fn->held_()[0]; const Value t_105100 = c.fn->held_()[1]; const Value rate_105104 = c.fn->held_()[2]; const Value seed2_105110 = c.fn->held_()[3]; const Value way3_105108 = c.fn->held_()[4]; const Value up6_105109 = c.fn->held_()[5]; const Value size2_105105 = c.fn->held_()[6]; const Value col_105106 = c.fn->held_()[7]; const Value al_105107 = c.fn->held_()[8];  Value x_105111 = c[0]; Value k_105112 = c[1]; 
{ double i_105113 = 0.0;
for (; less(Value(i_105113), n3_105103, 0); (i_105113 = (i_105113 + 1.0))) {
{
const Value t265443 = listOf(f59(t_105100, rate_105104, Value(i_105113), seed2_105110)); Value u_105114 = element(t265443, 0.0); Value r_105115 = element(t265443, 1.0);
(void)({ double t265447 = (({ double t265445 = (num(way3_105108) * num(u_105114)); (t265445 + (0.12 * (num(({ const Value t265444[] = {Value(1.0)}; call(r_105115, undefined, t265444, uint32_t(1)); })) - 0.5))); }) * num(k_105112)); double t265448 = ((-(num(up6_105109) * num(u_105114))) * num(k_105112)); double t265449 = ((num(size2_105105) * num(add(Value(0.35), u_105114))) * num(k_105112)); double t265450 = ({ double t265446 = (num(al_105107) * Jmin(1.0, (num(u_105114) * 6.0))); (t265446 * (1.0 - num(u_105114))); }); f66(x_105111, Value(t265447), Value(t265448), t265449, col_105106, Value(t265450), Value(i_105113)); });
}
} }
return undefined;
}
// function 167517
Value w20025(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105129 = c.fn->held_()[0];  Value p2_105130 = c[0]; 
return ({ const Value t265459[] = {p2_105130, made(SHAPE(570), {c2_105129})}; call(G.mug_1532, undefined, t265459, uint32_t(2)); });
}
// live 168014
Value w20100(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105366 = c.fn->held_()[0]; const double a2_105370 = num(c.fn->held_()[1]); const Value b_105371 = c.fn->held_()[2]; const Value la_105367 = c.fn->held_()[3];  Value p_105377 = c[0]; Value t_105378 = c[1]; 
(void)({ const Value t266108[] = {p_105377, get(q2_105366, NM(846), SITE(176187)), Value(a2_105370)}; call(G.auto_5427, undefined, t266108, uint32_t(3)); });
(void)({ const Value t266109[] = {p_105377, get(q2_105366, NM(3253), SITE(176188)), b_105371}; call(G.auto_5427, undefined, t266109, uint32_t(3)); });
double u_105379 = (less(t_105378, Value(3.2), 0) ? (-1.0) : (less(t_105378, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_105378, Value(1.8), 0)) {
(void)({ const Value t266110[] = {p_105377, t_105378, get(q2_105366, NM(49), SITE(176189)), listed({listed({Value(0.0), add(la_105367, Value(2.9))}), listed({Value(1.8), add(la_105367, Value(1.7))})})}; call(G.walk3_5424, undefined, t266110, uint32_t(4)); });
} else {
(void)({ const Value t266111[] = {p_105377, add(la_105367, Value(1.7)), get(q2_105366, NM(49), SITE(176190)), ({ Obj* t266112 = object(4); t266112->put(NM(122), t_105378); t266112->put(NM(114), Value(u_105379)); t266112->put(NM(113), (less(t_105378, Value(4.6), 0) ? TX(762) : TX(470))); copyInto(t266112, (less(t_105378, Value(4.6), 1) ? made(SHAPE(883), {made(SHAPE(932), {listed({({ const Value t266113[] = {Value(0.1), Value(0.52), ({ const Value t266114[] = {t_105378, Value(4.6), Value(5.0)}; call(G.st3_5370, undefined, t266114, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266113, uint32_t(3)); }), ({ const Value t266115[] = {Value((-0.4)), Value((-0.02)), ({ const Value t266116[] = {t_105378, Value(4.6), Value(5.0)}; call(G.st3_5370, undefined, t266116, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266115, uint32_t(3)); })})})}) : Value(0.0))); Value{t266112}; })}; call(G.man2_5423, undefined, t266111, uint32_t(4)); });
}
return undefined;
}
// live 168068
Value w20108(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105392 = c.fn->held_()[0];  Value p_105399 = c[0]; Value t_105400 = c[1]; 
return ({ const Value t266159 = p_105399; ({ const Value t266160[] = {({ const Value t266161[] = {Value(0.72), Value(0.56), ({ const Value t266162[] = {t_105400, Value(1.15), Value(2.1)}; call(G.st3_5370, undefined, t266162, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266161, uint32_t(3)); }), Value(0.045), Value(function(w20109, "", 1, {q2_105392}, 2)), Value(0.05)}; invoke(t266159, NM(431), SITE(176204), t266160, uint32_t(4)); }); });
}
// left 168727
Value f20216(Value p2_105681, double W8_105672, double H6_105673) { Globals& G = *now_; 
return ({ const Value t267048[] = {p2_105681, Value(W8_105672), Value(H6_105673), Value(10.0), Value(function(w20217, "", 1, {Value(W8_105672), Value(H6_105673)}, 2))}; call(G.page3_5446, undefined, t267048, uint32_t(5)); });
}
Value w20216(const Call& c) { (void)c; const double W8_105672 = num(c.fn->held_()[0]); const double H6_105673 = num(c.fn->held_()[1]); return Value(f20216(c[0], W8_105672, H6_105673)); }
// curve5 168884
Value w20245(const Call& c) { (void)c;     Value p_105757 = c[0]; Value a2_105758 = c[1]; Value b_105759 = c[2]; Value c2_105760 = c[3]; Value d_105761 = c[4]; Value u_105762 = c[5]; Value v_105763 = c[6]; Value col_105764 = c[7]; Value w_105765 = c[8]; 
Value x_105766 = get(p_105757, NM(7), SITE(176708));
(void)({ const Value t267232 = x_105766; invoke(t267232, NM(159), SITE(176709), nullptr, uint32_t(0)); });
(void)({ const Value t267233 = x_105766; ({ const Value t267234[] = {a2_105758, b_105759}; invoke(t267233, NM(166), SITE(176710), t267234, uint32_t(2)); }); });
(void)({ const Value t267235 = x_105766; ({ const Value t267236[] = {c2_105760, d_105761, u_105762, v_105763}; invoke(t267235, NM(212), SITE(176711), t267236, uint32_t(4)); }); });
(void)({ const Value t267237 = col_105764; set(x_105766, NM(158), t267237, SITE(176712)); t267237; });
(void)({ const Value t267240 = ({ const Value t267238 = p_105757; ({ const Value t267239[] = {w_105765}; invoke(t267238, NM(4), SITE(176713), t267239, uint32_t(1)); }); }); set(x_105766, NM(162), t267240, SITE(176714)); t267240; });
(void)({ const Value t267241 = x_105766; invoke(t267241, NM(163), SITE(176715), nullptr, uint32_t(0)); });
return undefined;
}
// function 169598
Value w20333(const Call& c) { (void)c;     Value p_106087 = c[0]; Value w_106088 = c[1]; Value h4_106089 = c[2]; Value q2_106090 = c[3]; 
(void)({ const Value t267952 = p_106087; ({ const Value t267953[] = {Value((-0.1)), Value((-0.2)), add(w_106088, Value(0.2)), add(h4_106089, Value(0.3)), ({ const Value t267954 = p_106087; ({ const Value t267955[] = {Value(0.0), Value(0.0), w_106088, h4_106089, listed({Value(0.0), TX(17652)}), listed({Value(0.5), TX(17589)}), listed({Value(1.0), TX(17653)})}; invoke(t267954, NM(236), SITE(177061), t267955, uint32_t(7)); }); }), Value(0.0)}; invoke(t267952, NM(126), SITE(177062), t267953, uint32_t(6)); }); });
(void)({ const Value t267956 = p_106087; ({ const Value t267957[] = {Value((-0.1)), Value((num(h4_106089) * 0.86)), add(w_106088, Value(0.2)), Value(0.006), TX(3768), Value(0.0)}; invoke(t267956, NM(126), SITE(177063), t267957, uint32_t(6)); }); });
Value post2_106091 = ({ const Value t267958 = q2_106090; ({ const Value t267959[] = {TX(639), TX(1333)}; invoke(t267958, NM(4018), SITE(177064), t267959, uint32_t(2)); }); }); Value f3_106092 = ({ const Value t267963 = ({ Value t267961; t267961 = ({ const Value t267962 = get(q2_106090, NM(302), SITE(177065)); if (t267962.none()) goto L267960; get(t267962, NM(181), SITE(177066)); }); L267960: t267961; }); truthy(t267963) ? t267963 : Value(object()); }); Value d_106093 = ({ const Value t267967 = ({ Value t267965; t267965 = ({ const Value t267966 = get(q2_106090, NM(302), SITE(177067)); if (t267966.none()) goto L267964; get(t267966, NM(217), SITE(177068)); }); L267964: t267965; }); truthy(t267967) ? t267967 : Value(object()); });
(void)({ const Value t267968 = p_106087; ({ const Value t267969[] = {Value(0.1), Value(0.03), Value(function(w20334, "", 1, {post2_106091, q2_106090, d_106093}, 2)), Value((-0.03))}; invoke(t267968, NM(431), SITE(177069), t267969, uint32_t(4)); }); });
if (truthy(post2_106091)) {
{
(void)({ const Value t267970 = p_106087; ({ const Value t267971[] = {Value(0.42), Value(0.2), Value(function(w20335, "", 1, {}, 2)), Value(0.03)}; invoke(t267970, NM(431), SITE(177070), t267971, uint32_t(4)); }); });
(void)({ const Value t267972 = p_106087; ({ const Value t267973[] = {Value(0.4), Value(0.03), Value(function(w20336, "", 1, {}, 2)), Value((-0.02))}; invoke(t267972, NM(431), SITE(177071), t267973, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t267974 = p_106087; ({ const Value t267975[] = {Value(0.44), Value(0.06), Value(function(w20337, "", 1, {q2_106090}, 2)), Value(0.04)}; invoke(t267974, NM(431), SITE(177072), t267975, uint32_t(4)); }); });
(void)({ const Value t267976 = p_106087; ({ const Value t267977[] = {Value(0.5), Value(0.33), Value(function(w20339, "", 1, {}, 2)), Value((-0.05))}; invoke(t267976, NM(431), SITE(177073), t267977, uint32_t(4)); }); });
}
}
return undefined;
}
// function 169631
Value w20338(const Call& c) { (void)c;   const Value q2_106090 = c.fn->held_()[0];  Value p3_106101 = c[0]; 
return ({ const Value t268018 = p3_106101; ({ const Value t268019[] = {({ const Value t268023 = ({ Value t268021; t268021 = ({ const Value t268022 = get(q2_106090, NM(846), SITE(177089)); if (t268022.none()) goto L268020; get(t268022, NM(110), SITE(177090)); }); L268020: t268021; }); !t268023.none() ? t268023 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(829), {({ const Value t268027 = ({ Value t268025; t268025 = ({ const Value t268026 = get(q2_106090, NM(846), SITE(177091)); if (t268026.none()) goto L268024; get(t268026, NM(1021), SITE(177092)); }); L268024: t268025; }); !t268027.none() ? t268027 : Value(0.0); }), Value(2.0)})}; invoke(t268018, NM(930), SITE(177093), t268019, uint32_t(5)); }); });
}
// live 169752
Value w20360(const Call& c) { (void)c;     Value p_106151 = c[0]; Value t_106152 = c[1]; Value q2_106153 = c[2]; 
(void)({ const Value t268204 = p_106151; ({ const Value t268205[] = {Value(3.5), Value(0.0), Value(function(w20361, "", 1, {q2_106153}, 2))}; invoke(t268204, NM(431), SITE(177165), t268205, uint32_t(3)); }); });
(void)({ const Value t268206 = q2_106153; ({ const Value t268207[] = {p_106151, t_106152, TX(2453), Value(4.95), made(SHAPE(2786), {Value(1.0), TX(866), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t268206, NM(1977), SITE(177166), t268207, uint32_t(6)); }); });
return undefined;
}
// function 169875
Value w20382(const Call& c) { (void)c;     Value p2_106193 = c[0]; 
(void)({ const Value t268377 = p2_106193; ({ const Value t268378[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(17598)}; invoke(t268377, NM(216), SITE(177232), t268378, uint32_t(5)); }); });
(void)({ const Value t268379 = p2_106193; ({ const Value t268380[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(17598), Value(0.022)}; invoke(t268379, NM(255), SITE(177233), t268380, uint32_t(3)); }); });
(void)({ const Value t268381 = p2_106193; ({ const Value t268382[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(17598), Value(0.018)}; invoke(t268381, NM(175), SITE(177234), t268382, uint32_t(7)); }); });
return undefined;
}
// function 170604
Value w20510(const Call& c) { Globals& G = *now_; (void)c;     Value p_106547 = c[0]; Value w_106548 = c[1]; Value h4_106549 = c[2]; 
(void)({ const Value t269324[] = {p_106547, w_106548, h4_106549, TX(17896)}; call(G.boards10_5523, undefined, t269324, uint32_t(4)); });
(void)({ const Value t269325 = p_106547; ({ const Value t269326[] = {Value(0.23), Value((num(h4_106549) / 2.0)), Value(function(w20511, "", 1, {}, 2)), Value((-0.03))}; invoke(t269325, NM(431), SITE(177655), t269326, uint32_t(4)); }); });
return undefined;
}
// function 170813
Value w20552(const Call& c) { Globals& G = *now_; (void)c;     Value p_106690 = c[0]; Value w_106691 = c[1]; Value h4_106692 = c[2]; 
(void)({ const Value t269703[] = {p_106690, w_106691, h4_106692, TX(4722)}; call(G.speck2_5522, undefined, t269703, uint32_t(4)); });
{ double i_106693 = 0.0;
for (; (i_106693 < 90.0); (i_106693 = (i_106693 + 1.0))) {
{
double a2_106694 = (num(({ const Value t269705[] = {Value(1.0), Value(i_106693)}; call(G.hash_226, undefined, t269705, uint32_t(2)); })) * num(w_106691)); double b_106695 = (num(({ const Value t269706[] = {Value(2.0), Value(i_106693)}; call(G.hash_226, undefined, t269706, uint32_t(2)); })) * num(h4_106692));
(void)({ const Value t269707 = p_106690; ({ const Value t269708[] = {listed({listed({Value(a2_106694), Value((b_106695 - 0.04))}), listed({Value((a2_106694 + (0.03 * (num(({ const Value t269709[] = {Value(3.0), Value(i_106693)}; call(G.hash_226, undefined, t269709, uint32_t(2)); })) - 0.5)))), Value((b_106695 + 0.05))})}), (truthy(Jmod(i_106693, 3.0)) ? TX(17957) : TX(17958)), Value(0.005)}; invoke(t269707, NM(183), SITE(177822), t269708, uint32_t(3)); }); });
}
} }
(void)({ const Value t269710 = p_106690; ({ const Value t269711[] = {Value(0.12), Value((num(h4_106692) * 0.72)), Value(function(w20553, "", 1, {}, 2)), Value((-0.3))}; invoke(t269710, NM(431), SITE(177823), t269711, uint32_t(4)); }); });
return undefined;
}
// what 170837
Value w20558(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106713 = c[0]; Value h4_106714 = c[1]; 
(void)({ const Value t269746 = p2_106713; ({ const Value t269747[] = {TX(17963), TX(17598), G.INK21_5468, Value(0.003)}; invoke(t269746, NM(217), SITE(177847), t269747, uint32_t(4)); }); });
{ double i_106715 = 0.0;
for (; (i_106715 < 4.0); (i_106715 = (i_106715 + 1.0))) {
(void)({ const Value t269749 = p2_106713; ({ const Value t269750[] = {listed({listed({Value((0.12 + (i_106715 * 0.01))), Value(((-0.58) + (i_106715 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_106715 * 0.06)))})}), TX(17964), Value(0.004)}; invoke(t269749, NM(183), SITE(177848), t269750, uint32_t(3)); }); });
} }
(void)({ const Value t269751 = p2_106713; ({ const Value t269752[] = {listed({listed({add(element(h4_106714, 0.0), Value(0.02)), Value((num(element(h4_106714, 1.0)) - 0.06))}), listed({add(element(h4_106714, 0.0), Value(0.24)), add(element(h4_106714, 1.0), Value(0.1))})}), TX(1661), Value(0.008)}; invoke(t269751, NM(255), SITE(177849), t269752, uint32_t(3)); }); });
(void)({ const Value t269753 = p2_106713; ({ const Value t269754[] = {listed({listed({add(element(h4_106714, 0.0), Value(0.06)), add(element(h4_106714, 1.0), Value(0.08))}), listed({add(element(h4_106714, 0.0), Value(0.28)), Value((num(element(h4_106714, 1.0)) - 0.04))})}), TX(1661), Value(0.008)}; invoke(t269753, NM(255), SITE(177850), t269754, uint32_t(3)); }); });
return undefined;
}
// live 171068
Value w20605(const Call& c) { Globals& G = *now_; (void)c;     Value p_106859 = c[0]; Value t_106860 = c[1]; Value q3_106861 = c[2]; 
double y_106862 = ((num(get(q3_106861, NM(200), SITE(178022))) / 2.0) - 0.09);
(void)({ const Value t270103 = p_106859; ({ const Value t270104[] = {Value(0.27), Value(y_106862), Value(0.15), Value(0.15), ({ const Value t270105 = p_106859; ({ const Value t270106[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.4), TX(17948)}), listed({Value(1.0), TX(4163)})}; invoke(t270105, NM(236), SITE(178023), t270106, uint32_t(7)); }); }), G.INK21_5468, Value(0.008), Value(0.0025)}; invoke(t270103, NM(126), SITE(178024), t270104, uint32_t(8)); }); });
(void)({ const Value t270107 = p_106859; ({ const Value t270108[] = {Value(0.27), Value((y_106862 + 0.03)), Value(0.15), Value(0.085), TX(17685), G.INK21_5468, Value(0.0), Value(0.0018)}; invoke(t270107, NM(126), SITE(178025), t270108, uint32_t(8)); }); });
(void)({ const Value t270109 = p_106859; ({ const Value t270110[] = {TX(4154), Value(0.345), Value((y_106862 + 0.08)), Value(0.026), TX(17591)}; invoke(t270109, NM(122), SITE(178026), t270110, uint32_t(5)); }); });
(void)({ const Value t270111 = p_106859; ({ const Value t270112[] = {TX(2199), Value(0.345), Value((y_106862 + 0.04)), Value(0.04), TX(17569)}; invoke(t270111, NM(122), SITE(178027), t270112, uint32_t(5)); }); });
(void)({ const Value t270113 = p_106859; ({ const Value t270114[] = {Value(0.345), Value((y_106862 + 0.15)), Value(0.075), Value(0.014), TX(4480), G.INK21_5468, Value(0.002)}; invoke(t270113, NM(216), SITE(178028), t270114, uint32_t(7)); }); });
(void)({ const Value t270115 = p_106859; ({ const Value t270116[] = {Value(0.42), Value((y_106862 + 0.152)), Value(function(w20606, "", 1, {}, 2)), Value((-0.35))}; invoke(t270115, NM(431), SITE(178029), t270116, uint32_t(4)); }); });
{ double i_106864 = 0.0;
for (; (i_106864 < 5.0); (i_106864 = (i_106864 + 1.0))) {
{
double u_106865 = Jmod(({ double t270118 = (num(t_106860) * 0.22); (t270118 + (i_106864 / 5.0)); }), 1.0);
(void)({ const Value t270119 = p_106859; ({ const Value t270120[] = {Value(({ double t270122 = (0.12 + (i_106864 * 0.115)); (t270122 + (0.02 * num(({ const Value t270121[] = {add(t_106860, Value(i_106864))}; call(G.sin11_5471, undefined, t270121, uint32_t(1)); })))); })), Value(((y_106862 + 0.2) + (0.1 * u_106865))), Value((0.03 + (0.04 * u_106865))), Value((0.016 + (0.02 * u_106865))), glue({TX(18014), Value((0.3 * (1.0 - u_106865))), TX(21)}), Value(0.0)}; invoke(t270119, NM(216), SITE(178030), t270120, uint32_t(6)); }); });
}
} }
(void)f5993(p_106859, TX(4680), Value(0.16), Value((y_106862 + 0.05)), Value(0.05), 1.0, get(G.CUFF_5520, NM(2059), SITE(178031)));
(void)({ const Value t270123[] = {p_106859, t_106860, Value(0.7), get(q3_106861, NM(200), SITE(178032)), Value(14.0)}; call(G.drops_5490, undefined, t270123, uint32_t(5)); });
return undefined;
}
// constructor 171292
Value w20655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_107007 = c[0]; Value name_107008 = c[1]; Value t270425 = c[2]; if (t270425.undef()) t270425 = Value(0.62); Value high4_107009 = t270425; 
(void)({ const Value t270426[] = {app_107007, name_107008, Value(array())}; superCall(self, c.fn, t270426, uint32_t(3), fresh); });
(void)({ const Value t270427 = high4_107009; set(self, NM(428), t270427, SITE(178170)); t270427; });
(void)({ const Value t270428 = made(SHAPE(2860), {Value(0.0), Value(array())}); set(self, NM(633), t270428, SITE(178171)); t270428; });
(void)({ const double t270429 = 0.0; set(self, NM(122), Value(t270429), SITE(178172)); t270429; });
return self;
}
// say 171329
Value w20661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107017 = c[0]; Value s2_107018 = c[1]; 
(void)({ const double t270483 = 0.0; set(self, NM(1864), Value(t270483), SITE(178227)); t270483; });
(void)({ const bool t270484 = true; set(self, NM(1273), Value(t270484), SITE(178228)); t270484; });
(void)({ const Value t270485 = who4_107017; set(self, NM(909), t270485, SITE(178229)); t270485; });
(void)({ const Value t270486 = get(self, NM(122), SITE(178230)); set(self, NM(100), t270486, SITE(178231)); t270486; });
(void)({ const Value t270487 = add(get(self, NM(122), SITE(178232)), s2_107018); set(self, NM(871), t270487, SITE(178233)); t270487; });
if (truthy(({ const Value t270489 = who4_107017; !truthy(t270489) ? t270489 : Value(({ Value t270488 = element(get(self, NM(457), SITE(178234)), who4_107017); equal(t270488, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t270491 = get(self, NM(457), SITE(178236)); ({ const Value t270490 = get(self, NM(122), SITE(178235)); put(t270491, who4_107017, t270490); t270490; }); });
}
if ((!truthy(who4_107017) && ({ Value t270492 = get(get(self, NM(457), SITE(178237)), NM(2002), SITE(178238)); !equal(t270492, ({ 0.0; undefined; })); }))) {
(void)({ const Value t270494 = self; Value t270493 = get(t270494, NM(2103), SITE(178239)); if (t270493.none()) { t270493 = get(self, NM(122), SITE(178241)); set(t270494, NM(2103), t270493, SITE(178240)); } t270493; });
}
return undefined;
}
// line 171573
Value w20692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107116 = c[0]; 
(void)({ const Value t270838 = ({ const Value t270836 = get(self, NM(2088), SITE(178590)); ({ const Value t270837[] = {TX(18081)}; invoke(t270836, NM(2372), SITE(178591), t270837, uint32_t(1)); }); }); ({ const Value t270839[] = {Value(function(w20693, "", 1, {}, 2))}; invoke(t270838, NM(21), SITE(178592), t270839, uint32_t(1)); }); });
Value p_107117 = ({ const Value t270840 = global(NM(5), SITE(178593)); ({ const Value t270841[] = {TX(2396)}; invoke(t270840, NM(39), SITE(178594), t270841, uint32_t(1)); }); });
(void)({ const Value t270843 = glue({TX(4953), (truthy(element(q2_107116, 0.0)) ? (({ Value t270842 = element(q2_107116, 0.0); equal(t270842, get(self, NM(1200), SITE(178595))); }) ? TX(18082) : TX(2)) : (equal(element(q2_107116, 3.0), TX(15480)) ? TX(18083) : TX(18084)))}); set(p_107117, NM(2347), t270843, SITE(178596)); t270843; });
(void)({ const Value t270851 = glue({(truthy(({ const Value t270848 = element(q2_107116, 0.0); !truthy(t270848) ? t270848 : Value(({ Value t270847 = element(q2_107116, 0.0); !equal(t270847, get(self, NM(1200), SITE(178598))); })); })) ? glue({TX(13856), ({ const Value t270844 = self; ({ const Value t270845[] = {({ const Value t270846[] = {element(q2_107116, 0.0)}; call(G.NAME2_5535, undefined, t270846, uint32_t(1)); })}; invoke(t270844, NM(182), SITE(178597), t270845, uint32_t(1)); }); }), TX(16193)}) : TX(2)), ({ const Value t270849 = self; ({ const Value t270850[] = {element(q2_107116, 1.0)}; invoke(t270849, NM(182), SITE(178599), t270850, uint32_t(1)); }); })}); set(p_107117, NM(2351), t270851, SITE(178600)); t270851; });
(void)({ const Value t270852 = get(self, NM(2088), SITE(178601)); ({ const Value t270853[] = {p_107117}; invoke(t270852, NM(2346), SITE(178602), t270853, uint32_t(1)); }); });
(void)({ const Value t270854 = element(q2_107116, 0.0); set(self, NM(1200), t270854, SITE(178603)); t270854; });
if (!truthy(get(self, NM(1194), SITE(178604)))) {
(void)({ Value t270856; t270856 = ({ const Value t270857 = get(get(self, NM(3527), SITE(178605)), NM(2158), SITE(178606)); if (t270857.none()) goto L270855; ({ const Value t270858[] = {get(self, NM(49), SITE(178607)), element(q2_107116, 0.0), element(q2_107116, 1.0), get(self, NM(179), SITE(178608))}; invoke(t270857, NM(967), SITE(178609), t270858, uint32_t(4)); }); }); L270855: t270856; });
}
(void)({ const Value t270859 = get(self, NM(1393), SITE(178610)); ({ const Value t270860[] = {element(q2_107116, 0.0), Value((1.0 + (num(lengthOf(element(q2_107116, 1.0), SITE(178611))) * 0.055)))}; invoke(t270859, NM(967), SITE(178612), t270860, uint32_t(2)); }); });
if (truthy(({ const bool t270861 = !truthy(element(q2_107116, 0.0)); !t270861 ? Value(t270861) : element(q2_107116, 2.0); }))) {
(void)({ const Value t270862 = get(self, NM(1393), SITE(178613)); ({ const Value t270863[] = {element(q2_107116, 2.0)}; invoke(t270862, NM(1684), SITE(178614), t270863, uint32_t(1)); }); });
}
(void)({ Value t270865 = get(self, NM(2088), SITE(178617)); ({ const Value t270864 = get(get(self, NM(2088), SITE(178615)), NM(4026), SITE(178616)); set(t270865, NM(2370), t270864, SITE(178618)); t270864; }); });
return undefined;
}
// function 172221
Value w20819(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107347 = c[0]; 
return ({ const Value t271957 = self; ({ const Value t271958[] = {c2_107347}; invoke(t271957, NM(1380), SITE(179834), t271958, uint32_t(1)); }); });
}
// function 172254
Value w20835(const Call& c) { (void)c;     Value f3_107381 = c[0]; 
return Value(!equal(element(f3_107381, 0.0), TX(3653)));
}
// function 172969
Value w20978(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273098 = G.pa_5566; ({ const Value t273099[] = {Value(0.0), TX(62)}; invoke(t273098, NM(967), SITE(180904), t273099, uint32_t(2)); }); });
}
// function 173168
Value w20985(const Call& c) { Globals& G = *now_; (void)c;     Value e_107663 = c[0]; 
if ((({ Value t273140 = ({ const Value t273139 = global(NM(1028), SITE(180950)); invoke(t273139, NM(939), SITE(180951), nullptr, uint32_t(0)); }); (num(t273140) - num(G.swallow_5628)); }) < 900.0)) {
{
(void)(G.swallow_5628 = Value((-9000000000.0)));
(void)({ const Value t273141 = e_107663; invoke(t273141, NM(3573), SITE(180952), nullptr, uint32_t(0)); });
(void)({ const Value t273142 = e_107663; invoke(t273142, NM(2357), SITE(180953), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 173793
Value w21062(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273600 = G.host3_5565; ({ const Value t273601[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(1.0)})}; invoke(t273600, NM(2318), SITE(181415), t273601, uint32_t(2)); }); });
}
// downDown 173834
Value w21072(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_5738 = ({ const Value t273637 = call(G.pro_5659, undefined, nullptr, uint32_t(0)); !truthy(t273637) ? t273637 : Value(!truthy(({ const Value t273636 = get(G.S36_5584, NM(1748), SITE(181452)); !truthy(t273636) ? t273636 : Value(equal(get(get(G.host3_5565, NM(939), SITE(181453)), NM(35), SITE(181454)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_5738)) {
return call(G.down4_5736, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t273638 = true; set(G.S36_5584, NM(1722), Value(t273638), SITE(181455)); t273638; });
(void)(G.byDown_5664 = 1.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
return undefined;
}
// togTc 174053
Value w21114(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273812[] = {TX(4852)}; call(G.flip3_5765, undefined, t273812, uint32_t(1)); });
}
// function 174270
Value w21178(const Call& c) { (void)c;     Value q2_107878 = c[0]; 
return (truthy(({ const Value t274162 = q2_107878; ({ const Value t274163[] = {TX(4886)}; invoke(t274162, NM(354), SITE(182007), t274163, uint32_t(1)); }); })) ? TX(18750) : element(({ const Value t274160 = q2_107878; ({ const Value t274161[] = {regex(TX(18751), "")}; invoke(t274160, NM(20), SITE(182006), t274161, uint32_t(1)); }); }), 0.0));
}
// away2 174645
Value w21253(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5584, NM(322), SITE(182434)), TX(192)) || equal(get(G.S36_5584, NM(322), SITE(182435)), TX(4802))));
}
// function 175802
Value w21384(const Call& c) { (void)c;     Value b_108072 = c[0]; 
return ({ const Value t275096 = Value(function(w21385, "", 0, {b_108072}, 2)); set(b_108072, NM(3547), t275096, SITE(182858)); t275096; });
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f24, "shelter.js:9 lampsFor"},
{(const void*)w60, "flow.js:11 function"},
{(const void*)w67, "puff.js:18 function"},
{(const void*)f75, "shadows.js:24 lie"},
{(const void*)f245, "alpsview.js:108 line8"},
{(const void*)f438, "road.js:209 ahead3"}, {(const void*)w438, "road.js:209 ahead3"},
{(const void*)f464, "roadfine.js:63 rider"},
{(const void*)f518, "massif.js:33 at14"},
{(const void*)w573, "figure.js:207 bowl"},
{(const void*)f671, "fauna.js:187 trace_"},
{(const void*)f772, "stationroom.js:73 F6"},
{(const void*)w795, "stationroom.js:106 function"},
{(const void*)w861, "restplace.js:40 function"},
{(const void*)w934, "stationlocal.js:69 function"},
{(const void*)w1018, "stationlocal.js:122 function"},
{(const void*)g1050, "stationlocal.js:138 function"}, {(const void*)w1050, "stationlocal.js:138 function"},
{(const void*)f1101, "stationwild.js:14 wild"},
{(const void*)g1125, "stationwild.js:23 function"}, {(const void*)w1125, "stationwild.js:23 function"},
{(const void*)w1162, "stationwild.js:39 function"},
{(const void*)w1169, "stationwild.js:42 function"},
{(const void*)g1295, "stationrest.js:63 function"}, {(const void*)w1295, "stationrest.js:63 function"},
{(const void*)g1331, "stationmoonrest.js:17 function"}, {(const void*)w1331, "stationmoonrest.js:17 function"},
{(const void*)w1401, "stationmoon.js:16 function"},
{(const void*)w1440, "stationmoon.js:31 function"},
{(const void*)w1443, "stationmoon.js:31 function"},
{(const void*)f1496, "africabeasts.js:83 wild2"},
{(const void*)f1517, "roadherd.js:73 board2"},
{(const void*)w1521, "carlines.js:78 function"},
{(const void*)f1551, "paint.js:104 r"}, {(const void*)w1551, "paint.js:104 r"},
{(const void*)f1568, "carart.js:1160 spline"}, {(const void*)w1568, "carart.js:1160 spline"},
{(const void*)w1583, "carart.js:1218 function"},
{(const void*)w1640, "carart.js:1359 function"},
{(const void*)g1698, "cloudpaint.js:12 tiles"}, {(const void*)w1698, "cloudpaint.js:12 tiles"},
{(const void*)f1731, "clouds.js:193 h4"},
{(const void*)f1803, "roadcut.js:26 thick"},
{(const void*)f1861, "roadpaint.js:46 e0"}, {(const void*)w1861, "roadpaint.js:46 e0"},
{(const void*)w1924, "roadpaint.js:93 function"},
{(const void*)w1931, "roadpaint.js:108 function"},
{(const void*)f1937, "light.js:86 r"},
{(const void*)f2058, "roadview.js:429 winter3"},
{(const void*)w2113, "roadview.js:531 function"},
{(const void*)f2162, "roadview.js:642 laneTxt"}, {(const void*)w2162, "roadview.js:642 laneTxt"},
{(const void*)w2323, "roadview.js:697 tone"},
{(const void*)f2373, "alpsland.js:45 sun"},
{(const void*)f2438, "nevadaview.js:307 block2"},
{(const void*)f2442, "nevadaview.js:314 r"},
{(const void*)w2524, "nevadaland.js:162 function"},
{(const void*)w2563, "nevadacity.js:131 function"},
{(const void*)w2586, "nevadacity.js:160 function"},
{(const void*)w2644, "africaview.js:109 function"},
{(const void*)w2737, "asiaview.js:134 function"},
{(const void*)f2850, "africaplaces.js:52 lit6"},
{(const void*)f2981, "floridaplaces.js:126 at14"},
{(const void*)f3010, "moonlock.js:52 soon2"},
{(const void*)f3011, "moonlock.js:54 since2"},
{(const void*)f3068, "mooncity.js:62 r"},
{(const void*)f3299, "moonlockview.js:121 lockPanels"},
{(const void*)w3314, "moonrest.js:16 function"},
{(const void*)w3366, "dreamview.js:171 function"},
{(const void*)f3409, "japankit.js:174 X2"},
{(const void*)w3431, "japantokyo.js:58 function"},
{(const void*)w3574, "japansights.js:37 function"},
{(const void*)f3662, "coarse.js:33 crowns"},
{(const void*)f3674, "coarse.js:51 vines2"},
{(const void*)f3766, "borewall.js:57 X"},
{(const void*)f3827, "sites.js:312 each4"},
{(const void*)w3864, "sites.js:350 function"},
{(const void*)f3879, "mend.js:19 area5"},
{(const void*)f3906, "stop.js:35 beam2"},
{(const void*)w3930, "form3.js:31 function"},
{(const void*)w3953, "form3.js:84 function"},
{(const void*)f3995, "form3.js:111 cuts2"},
{(const void*)f4034, "form3.js:165 box10"},
{(const void*)f4041, "form3.js:169 drawn2"},
{(const void*)w4060, "form3.js:195 function"},
{(const void*)f4127, "loose.js:32 hash3"},
{(const void*)f4149, "cast.js:47 portrait"},
{(const void*)f4213, "meet.js:102 steam2"}, {(const void*)w4213, "meet.js:102 steam2"},
{(const void*)w4547, "solid.js:152 function"},
{(const void*)w4566, "traffic.js:35 bump2"},
{(const void*)w4730, "crash.js:137 function"},
{(const void*)w4813, "builder.js:28 function"},
{(const void*)w4815, "builder.js:31 function"},
{(const void*)f4942, "story.js:572 bark2"}, {(const void*)w4942, "story.js:572 bark2"},
{(const void*)w4965, "story.js:588 short"},
{(const void*)w5008, "career.js:352 function"},
{(const void*)w5017, "career.js:363 ptip"},
{(const void*)f5076, "career.js:657 skyFor"},
{(const void*)w5089, "career.js:699 function"},
{(const void*)w5202, "career.js:929 function"},
{(const void*)f5297, "shoprudy.js:56 planks"}, {(const void*)w5297, "shoprudy.js:56 planks"},
{(const void*)f5343, "shopunder.js:35 pipe3"},
{(const void*)w5427, "shopollie.js:144 function"},
{(const void*)w5460, "shopdrive.js:40 function"},
{(const void*)w5474, "shopdrive.js:48 function"},
{(const void*)w5585, "shopshed.js:136 at"},
{(const void*)w5604, "shopshed.js:165 function"},
{(const void*)w5702, "shopshed.js:272 function"},
{(const void*)f5705, "shopshed.js:275 ditched"}, {(const void*)w5705, "shopshed.js:275 ditched"},
{(const void*)w5709, "shopshed.js:280 function"},
{(const void*)w5727, "shopshed.js:296 function"},
{(const void*)w5898, "shopdeal.js:77 function"},
{(const void*)w5910, "shopdeal.js:100 function"},
{(const void*)w6166, "draw.js:110 channels"},
{(const void*)w6209, "draw.js:189 function"},
{(const void*)w6321, "dials2.js:163 max"},
{(const void*)w6326, "dials2.js:176 back"},
{(const void*)w6473, "dials.js:72 dots"},
{(const void*)w6493, "dials.js:95 crackle"},
{(const void*)f6746, "dials.js:575 wide4"},
{(const void*)w6828, "clocks.js:213 function"},
{(const void*)w6855, "clocks.js:261 function"},
{(const void*)w6903, "report.js:18 function"},
{(const void*)w6911, "report.js:24 event"},
{(const void*)w6941, "ready.js:12 function"},
{(const void*)w6999, "motion.js:85 road"},
{(const void*)w7035, "townfolk.js:29 placeNear"},
{(const void*)w7095, "form.js:38 lineTo"},
{(const void*)w7204, "germanchurches.js:7 cross"},
{(const void*)f7317, "alpsview.js:60 soil"},
{(const void*)w7346, "alpsview.js:95 fences"},
{(const void*)w7356, "alpsview.js:124 stags"},
{(const void*)w7363, "alpsview.js:131 haydry"},
{(const void*)w7447, "germanysights.js:99 function"},
{(const void*)w7473, "germanysights.js:149 function"},
{(const void*)w7524, "germanyland.js:56 function"},
{(const void*)w7707, "roadfine.js:56 limb"},
{(const void*)w7740, "roadhorn.js:10 classOf"},
{(const void*)f7818, "roadfast.js:81 reach7"},
{(const void*)w7882, "roadroom.js:12 constructor"},
{(const void*)w7890, "roadroom.js:22 slip"},
{(const void*)w7902, "roadroom.js:52 edge"},
{(const void*)w8057, "figure.js:26 work"},
{(const void*)w8068, "figure.js:37 kneel"},
{(const void*)w8152, "figure.js:122 fall"},
{(const void*)w8256, "roadside.js:61 rails"},
{(const void*)w8272, "roadside.js:92 bays"},
{(const void*)f8348, "roadstop.js:48 P14"}, {(const void*)w8348, "roadstop.js:48 P14"},
{(const void*)w8415, "restplace.js:15 function"},
{(const void*)w8419, "restplace.js:59 reach3"},
{(const void*)g8632, "stationlife.js:104 car"}, {(const void*)w8632, "stationlife.js:104 car"},
{(const void*)w8633, "stationlife.js:104 function"},
{(const void*)w8731, "stationlife.js:216 function"},
{(const void*)w8934, "carvents.js:37 function"},
{(const void*)w9007, "carart.js:1340 dress"},
{(const void*)w9024, "shopwrecks.js:1 outside"},
{(const void*)w9052, "shopthings.js:1 creeper"},
{(const void*)w9206, "cloudpaint.js:24 function"},
{(const void*)w9233, "cloudpaint.js:153 con"},
{(const void*)w9245, "cloudpaint.js:169 mam"},
{(const void*)w9312, "weather.js:84 course"},
{(const void*)w9318, "weather.js:122 floor"},
{(const void*)w9406, "wild.js:136 function"},
{(const void*)w9445, "weatherview.js:77 function"},
{(const void*)w9455, "weatherview.js:83 function"},
{(const void*)w9520, "shopthings.js:54 function"},
{(const void*)w9656, "groundwork.js:28 ease1"},
{(const void*)f9665, "roaddust.js:28 due2"},
{(const void*)w9744, "roadview.js:49 solid"},
{(const void*)w9769, "roadview.js:106 cone2"},
{(const void*)w9858, "alpssights.js:89 liftstation"},
{(const void*)w10049, "alpslittles.js:72 flock"},
{(const void*)w10143, "nevadaview.js:151 people2"},
{(const void*)w10219, "nevadaview.js:280 mailboxes"},
{(const void*)w10236, "nevadaview.js:298 duel"},
{(const void*)w10301, "nevadaland.js:125 function"},
{(const void*)f10315, "nevadaland.js:148 r"}, {(const void*)w10315, "nevadaland.js:148 r"},
{(const void*)w10371, "lap.js:4 lap"},
{(const void*)w10452, "nevadasights.js:88 function"},
{(const void*)w10482, "nevadasights.js:127 radarhill"},
{(const void*)w10529, "nevadalittles.js:12 snowy6"},
{(const void*)w10570, "nevadalittles.js:63 function"},
{(const void*)w10600, "nevadalittles.js:101 schoolkids"},
{(const void*)w10658, "nevadalittles.js:168 cranes"},
{(const void*)w10689, "nevadacity.js:14 function"},
{(const void*)f10731, "nevadacity.js:114 raft"},
{(const void*)w10795, "africaplants.js:32 umbrella"},
{(const void*)w10927, "africalittles.js:88 safaristop"},
{(const void*)w10977, "africaview.js:38 windpump"},
{(const void*)w11027, "africaview.js:156 room"},
{(const void*)w11065, "stalls.js:24 function"},
{(const void*)w11109, "africamarket.js:35 function"},
{(const void*)w11174, "asiaview.js:49 fern"},
{(const void*)w11256, "asiaview.js:311 hammocks"},
{(const void*)w11292, "asiaview.js:369 lantern"},
{(const void*)w11311, "asiaplaces.js:7 shade5"},
{(const void*)w11378, "asiaplaces.js:199 function"},
{(const void*)w11496, "africaplaces.js:172 function"},
{(const void*)w11719, "asia.js:76 species"},
{(const void*)w12066, "floridaplaces.js:245 stiltcabin"},
{(const void*)w12126, "floridacity.js:25 at"},
{(const void*)w12187, "florida.js:84 function"},
{(const void*)w12380, "moontown.js:104 basket"},
{(const void*)w12751, "japankit.js:104 shape7"},
{(const void*)w12875, "japanplaces.js:40 toriipath"},
{(const void*)w12914, "japanplaces.js:76 function"},
{(const void*)w12952, "japanlittles.js:26 step3"},
{(const void*)w12966, "japanlittles.js:40 DAYTIME"},
{(const void*)w13059, "japanlittles.js:140 photographers"},
{(const void*)w13105, "japan.js:5 function"},
{(const void*)w13162, "stamps.js:11 constructor"},
{(const void*)w13171, "stamps.js:22 function"},
{(const void*)f13337, "sites.js:76 P14"},
{(const void*)w13394, "sites.js:146 function"},
{(const void*)w13412, "sites.js:184 build"},
{(const void*)w13514, "close.js:40 dir"},
{(const void*)w13566, "moon.js:68 bore"},
{(const void*)w13584, "moon.js:76 function"},
{(const void*)w13734, "moon.js:167 function"},
{(const void*)w13902, "cast.js:31 where"},
{(const void*)w14016, "scene.js:116 function"},
{(const void*)w14076, "scene.js:154 R02"},
{(const void*)w14160, "scene.js:244 free"},
{(const void*)f14194, "scene.js:295 quad2"},
{(const void*)f14212, "scene.js:324 pt"},
{(const void*)w14269, "pen.js:24 _"},
{(const void*)w14312, "traffic.js:6 I"},
{(const void*)w14351, "traffic.js:97 nose"},
{(const void*)w14503, "traffic.js:367 back"},
{(const void*)w14507, "traffic.js:371 nose"},
{(const void*)w14553, "traffic.js:467 back"},
{(const void*)w14619, "traffic.js:581 nose"},
{(const void*)w14628, "traffic.js:600 function"},
{(const void*)w14700, "eight.js:3 n2"},
{(const void*)w14709, "eight.js:15 hull4"},
{(const void*)w14714, "eight.js:20 band3"},
{(const void*)w14840, "young.js:347 front"},
{(const void*)w14945, "street.js:431 rear"},
{(const void*)f15019, "icons.js:496 X"},
{(const void*)w15103, "cars2.js:3 lens2"},
{(const void*)w15135, "cars2.js:327 draw"},
{(const void*)w15191, "hoods.js:28 two5"},
{(const void*)w15249, "hoods.js:107 draw"},
{(const void*)w15279, "out.js:22 function"},
{(const void*)w15332, "maker.js:25 function"},
{(const void*)w15352, "mirror.js:16 function"},
{(const void*)f15431, "moonview.js:60 one8"},
{(const void*)w15460, "folk.js:27 draw"},
{(const void*)w15503, "others.js:46 function"},
{(const void*)w15515, "others.js:68 pair"},
{(const void*)w15519, "fall.js:8 constructor"},
{(const void*)w15563, "view.js:9 stamp"},
{(const void*)w15695, "room.js:52 function"},
{(const void*)w15725, "street.js:35 door"},
{(const void*)w15849, "glass.js:8 step"},
{(const void*)w15859, "fork.js:3 clamp16"},
{(const void*)w16139, "ride.js:50 roof"},
{(const void*)w16152, "ride.js:67 function"},
{(const void*)w16226, "profile.js:9 greeted"},
{(const void*)w16234, "profile.js:15 add"},
{(const void*)w16273, "garage.js:57 function"},
{(const void*)w16303, "ground.js:37 function"},
{(const void*)w16353, "crowd.js:207 stir"},
{(const void*)w16370, "crowd.js:232 function"},
{(const void*)w16464, "surroundlife.js:53 function"},
{(const void*)w16473, "surroundlife.js:63 function"},
{(const void*)w16528, "surroundlife.js:120 function"},
{(const void*)w16597, "surroundlife.js:194 function"},
{(const void*)w16740, "surround.js:133 function"},
{(const void*)w16763, "surround.js:160 function"},
{(const void*)w16782, "surround.js:165 function"},
{(const void*)w16826, "surround.js:229 function"},
{(const void*)w16843, "surround.js:250 clock"},
{(const void*)w16919, "station.js:127 function"},
{(const void*)w17001, "radio.js:46 stop"},
{(const void*)w17060, "announcer.js:76 pick"},
{(const void*)w17145, "stage.js:75 function"},
{(const void*)w17344, "roadaid.js:41 step"},
{(const void*)w17349, "roadaid.js:60 feel"},
{(const void*)w17361, "tour.js:17 function"},
{(const void*)w17411, "tour.js:96 step"},
{(const void*)f17483, "tilt.js:18 crooked"},
{(const void*)w17490, "hello.js:20 go4"},
{(const void*)w17502, "pad.js:26 get"},
{(const void*)w17611, "story.js:127 tease"},
{(const void*)w17618, "story.js:140 with"},
{(const void*)w17666, "story.js:236 log"},
{(const void*)w17694, "story.js:276 lines"},
{(const void*)w17802, "story.js:448 log"},
{(const void*)w17825, "story.js:508 function"},
{(const void*)w17843, "career.js:14 function"},
{(const void*)w17961, "career.js:315 told3"},
{(const void*)w18000, "career.js:411 sellsFor"},
{(const void*)w18054, "career.js:494 text"},
{(const void*)w18061, "career.js:496 function"},
{(const void*)w18619, "shopway.js:24 until"},
{(const void*)w18633, "shopollie.js:1 RARE"},
{(const void*)w18680, "shopollie.js:31 function"},
{(const void*)w18726, "shopollie.js:105 function"},
{(const void*)w18896, "shopdrive.js:66 function"},
{(const void*)w18951, "shophome.js:85 function"},
{(const void*)w19099, "shopshed.js:83 function"},
{(const void*)w19122, "shopshed.js:102 function"},
{(const void*)w19229, "shoplife.js:23 at"},
{(const void*)w19400, "shopsound.js:37 function"},
{(const void*)w19508, "shop.js:107 function"},
{(const void*)w19538, "shopview.js:21 shows"},
{(const void*)w19541, "shopview.js:25 function"},
{(const void*)w19694, "firstplaces.js:13 smoke4"},
{(const void*)w19731, "firstplaces.js:87 over"},
{(const void*)w19796, "firstevening.js:32 function"},
{(const void*)w19804, "firstevening.js:45 function"},
{(const void*)w19826, "firstevening.js:88 goal"},
{(const void*)w19903, "tin.js:7 st3"},
{(const void*)w19908, "tin.js:16 function"},
{(const void*)w19961, "tin.js:109 function"},
{(const void*)w19963, "tin.js:109 function"},
{(const void*)w19991, "lastweek.js:62 outside"},
{(const void*)w20021, "weekcard.js:30 function"},
{(const void*)w20025, "weekcard.js:33 function"},
{(const void*)w20100, "weekcard.js:114 live"},
{(const void*)w20108, "weekcard.js:120 live"},
{(const void*)f20216, "weekcard.js:191 left"}, {(const void*)w20216, "weekcard.js:191 left"},
{(const void*)w20245, "storynear.js:23 curve5"},
{(const void*)w20333, "storyart.js:91 function"},
{(const void*)w20338, "storyart.js:93 function"},
{(const void*)w20360, "storyart.js:101 live"},
{(const void*)w20382, "storyart.js:115 function"},
{(const void*)w20510, "storyart.js:183 function"},
{(const void*)w20552, "storyart.js:196 function"},
{(const void*)w20558, "storyart.js:198 what"},
{(const void*)w20605, "storyart.js:214 live"},
{(const void*)w20655, "storyart.js:243 constructor"},
{(const void*)w20661, "storyart.js:247 say"},
{(const void*)w20692, "storyview.js:45 line"},
{(const void*)w20819, "careerview.js:182 function"},
{(const void*)w20835, "careerview.js:197 function"},
{(const void*)w20978, "main.js:133 function"},
{(const void*)w20985, "main.js:177 function"},
{(const void*)w21062, "main.js:287 function"},
{(const void*)w21072, "main.js:293 downDown"},
{(const void*)w21114, "main.js:323 togTc"},
{(const void*)w21178, "main.js:381 function"},
{(const void*)w21253, "main.js:451 away2"},
{(const void*)w21384, "main.js:660 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
