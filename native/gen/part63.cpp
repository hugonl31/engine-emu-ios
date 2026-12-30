#include "game.hpp"
// function 271
Value w3(const Call& c) { (void)c;   const Value B12_7026 = c.fn->held_()[0];  Value v_7029 = c[0]; Value i_7030 = c[1]; 
return ({ const Value t41 = get(B12_7026, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_7030), add(v_7029, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// put6 9346
Value f38(double X2_7294, Value m4_7295, Value more7_7296, Value out10_7263, Value side7_7258, double n3_7274, double id_7273, Value w_7254, bool front6_7272, Value q2_7262) { 
double k2_7297 = f37(X2_7294, m4_7295, w_7254, side7_7258, front6_7272, q2_7262);
(void)({ const Value t391 = out10_7263; ({ const Value t392[] = {({ Obj* t393 = object(8); t393->put(NM(83), Value(X2_7294)); t393->put(NM(84), side7_7258); t393->put(NM(108), Value((30.0 + k2_7297))); t393->put(NM(112), Value((num(side7_7258) * k2_7297))); t393->put(NM(115), Value(n3_7274)); t393->put(NM(110), Value(id_7273)); t393->put(NM(114), Value(1.0)); copyInto(t393, more7_7296); Value{t393}; })}; invoke(t391, NM(2), SITE(291), t392, uint32_t(1)); }); });
return undefined;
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
// function 11106
Value w168(const Call& c) { (void)c;     Value v_8265 = c[0]; 
return Value(double(i32(num(v_8265)) | i32(0.0)));
}
// skyAt2 11540
Value f186(double u_8479, double w_8438, Value f3_8416, Value L3_8411, double el2_8442, Value mixc16_8410, Value here3_8420) { Globals& G = *now_; 
double x_8480 = (((u_8479 - 0.5) * w_8438) / num(f3_8416)); Value q2_8481 = (truthy(get(L3_8411, NM(321), SITE(1505))) ? ({ const Value t2255 = L3_8411; ({ const Value t2256[] = {Value(x_8480), Value(el2_8442)}; invoke(t2255, NM(321), SITE(1503), t2256, uint32_t(2)); }); }) : ({ const Value t2257 = L3_8411; ({ const Value t2258[] = {Value(u_8479)}; invoke(t2257, NM(348), SITE(1504), t2258, uint32_t(1)); }); }));
return ({ const Value t2259[] = {q2_8481, ({ const Value t2260[] = {get(L3_8411, NM(274), SITE(1506)), get(L3_8411, NM(13), SITE(1507)), Value(0.4)}; call(mixc16_8410, undefined, t2260, uint32_t(3)); }), Value((0.75 * num(({ const Value t2261[] = {get(here3_8420, NM(186), SITE(1508)), Value(0.35), Value(0.95)}; call(G.ease_225, undefined, t2261, uint32_t(3)); }))))}; call(mixc16_8410, undefined, t2259, uint32_t(3)); });
}
// function 12505
Value w212(const Call& c) { Globals& G = *now_; (void)c;   const Value type_8701 = c.fn->held_()[0];  Value k_8720 = c[0]; 
return Value(!truthy(({ Value t2665; t2665 = ({ const Value t2666 = element(G.KEPT2_502, type_8701); if (t2666.none()) goto L2664; ({ const Value t2667[] = {k_8720}; invoke(t2666, NM(277), SITE(1729), t2667, uint32_t(1)); }); }); L2664: t2665; })));
}
// hall 15160
Value f263(Value K_9166, Value P14_9167, Value a2_9168, double b_9169, double w_9170, double h4_9171, Value s2_9172, Value on13_9173) { Globals& G = *now_; 
if (less(get(P14_9167, NM(235), SITE(2331)), Value(2.0), 0)) {
return undefined;
}
const Value t3694 = K_9166; needObject(t3694); Value L3_9174 = get(t3694, NM(171), SITE(2332)); Value c2_9175 = get(t3694, NM(128), SITE(2333)); Value G16_9177 = ({ const Value t3695 = c2_9175; ({ const Value t3696[] = {Value(0.0), ({ const Value t3697 = P14_9167; ({ const Value t3698[] = {Value((b_9169 + h4_9171))}; invoke(t3697, NM(241), SITE(2334), t3698, uint32_t(1)); }); }), Value(0.0), ({ const Value t3699 = P14_9167; ({ const Value t3700[] = {Value(b_9169)}; invoke(t3699, NM(241), SITE(2335), t3700, uint32_t(1)); }); })}; invoke(t3695, NM(265), SITE(2336), t3696, uint32_t(4)); }); });
(void)({ const Value t3701 = G16_9177; ({ const Value t3702[] = {Value(0.0), ({ const Value t3703 = K_9166; ({ const Value t3704[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_9173)))}; invoke(t3703, NM(233), SITE(2337), t3704, uint32_t(2)); }); })}; invoke(t3701, NM(43), SITE(2338), t3702, uint32_t(2)); }); });
(void)({ const Value t3705 = G16_9177; ({ const Value t3706[] = {Value(0.35), ({ const Value t3707 = K_9166; ({ const Value t3708[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_9173)))}; invoke(t3707, NM(233), SITE(2339), t3708, uint32_t(2)); }); })}; invoke(t3705, NM(43), SITE(2340), t3706, uint32_t(2)); }); });
(void)({ const Value t3709 = G16_9177; ({ const Value t3710[] = {Value(1.0), ({ const Value t3711 = K_9166; ({ const Value t3712[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_9173)) + 0.06))}; invoke(t3711, NM(233), SITE(2341), t3712, uint32_t(2)); }); })}; invoke(t3709, NM(43), SITE(2342), t3710, uint32_t(2)); }); });
(void)({ const Value t3713 = G16_9177; set(c2_9175, NM(25), t3713, SITE(2343)); t3713; });
(void)({ const Value t3714 = c2_9175; invoke(t3714, NM(159), SITE(2344), nullptr, uint32_t(0)); });
(void)({ const Value t3715 = c2_9175; ({ const Value t3716[] = {({ const Value t3717 = P14_9167; ({ const Value t3718[] = {a2_9168}; invoke(t3717, NM(83), SITE(2345), t3718, uint32_t(1)); }); }), ({ const Value t3719 = P14_9167; ({ const Value t3720[] = {Value((b_9169 + h4_9171))}; invoke(t3719, NM(241), SITE(2346), t3720, uint32_t(1)); }); })}; invoke(t3715, NM(166), SITE(2347), t3716, uint32_t(2)); }); });
(void)({ const Value t3721 = c2_9175; ({ const Value t3722[] = {({ const Value t3723 = P14_9167; ({ const Value t3724[] = {add(a2_9168, Value(w_9170))}; invoke(t3723, NM(83), SITE(2348), t3724, uint32_t(1)); }); }), ({ const Value t3725 = P14_9167; ({ const Value t3726[] = {Value((b_9169 + h4_9171))}; invoke(t3725, NM(241), SITE(2349), t3726, uint32_t(1)); }); })}; invoke(t3721, NM(165), SITE(2350), t3722, uint32_t(2)); }); });
(void)({ const Value t3727 = c2_9175; ({ const Value t3728[] = {({ const Value t3729 = P14_9167; ({ const Value t3730[] = {add(a2_9168, Value(w_9170))}; invoke(t3729, NM(83), SITE(2351), t3730, uint32_t(1)); }); }), ({ const Value t3731 = P14_9167; ({ const Value t3732[] = {Value(b_9169)}; invoke(t3731, NM(241), SITE(2352), t3732, uint32_t(1)); }); })}; invoke(t3727, NM(165), SITE(2353), t3728, uint32_t(2)); }); });
(void)({ const Value t3733 = c2_9175; ({ const Value t3734[] = {({ const Value t3735 = P14_9167; ({ const Value t3736[] = {a2_9168}; invoke(t3735, NM(83), SITE(2354), t3736, uint32_t(1)); }); }), ({ const Value t3737 = P14_9167; ({ const Value t3738[] = {Value(b_9169)}; invoke(t3737, NM(241), SITE(2355), t3738, uint32_t(1)); }); })}; invoke(t3733, NM(165), SITE(2356), t3734, uint32_t(2)); }); });
(void)({ const Value t3739 = c2_9175; invoke(t3739, NM(164), SITE(2357), nullptr, uint32_t(0)); });
(void)({ const Value t3740 = c2_9175; invoke(t3740, NM(161), SITE(2358), nullptr, uint32_t(0)); });

{ Box* x_9194 = box(Value(1.4)); double e_9195 = 0.0;
for (bool t3741 = false;; t3741 = true) { if (t3741) { x_9194 = box(x_9194->v); (e_9195 = (e_9195 + 1.0));
(void)(x_9194->v = add(x_9194->v, Value(3.1)));
 } if (!less(x_9194->v, Value((w_9170 - 1.0)), 0)) break;
{
(void)({ double t3742 = (num(x_9194->v) - 0.5); f267(t3742, (h4_9171 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
Value k_9196 = ({ const Value t3743[] = {s2_9172, Value(e_9195), Value(81.0)}; call(G.hash_226, undefined, t3743, uint32_t(3)); });
if (less(k_9196, Value(0.3), 0)) {
{
(void)({ double t3744 = (num(x_9194->v) - 0.55); f267(t3744, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
(void)({ const Value t3745 = P14_9167; ({ const Value t3746[] = {listed({listed({listed({add(a2_9168, x_9194->v), Value(b_9169)}), listed({add(a2_9168, x_9194->v), Value((b_9169 + 2.3))})})}), f264(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_9166, L3_9174, on13_9173), Value(0.8)}; invoke(t3745, NM(246), SITE(2359), t3746, uint32_t(3)); }); });
}
} else {
if (less(k_9196, Value(0.52), 0)) {
{
(void)({ double t3747 = (num(x_9194->v) - 0.3); f267(t3747, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
(void)({ const Value t3748 = P14_9167; ({ const Value t3749[] = {({ const Value t3750 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t3751[] = {Value(function(w269, "", 1, {a2_9168, Value(reinterpret_cast<uint64_t>(x_9194), 0), Value(b_9169)}, 2))}; invoke(t3750, NM(16), SITE(2360), t3751, uint32_t(1)); }); }), f264(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_9166, L3_9174, on13_9173), Value(false)}; invoke(t3748, NM(245), SITE(2361), t3749, uint32_t(3)); }); });
}
} else {
if (less(k_9196, Value(0.74), 0)) {
{
(void)({ const Value t3752 = P14_9167; ({ const Value t3753[] = {add(add(a2_9168, x_9194->v), Value(0.1)), Value((b_9169 + 1.36)), Value(0.13), f264(G.SKIN2_567, MISSING, K_9166, L3_9174, on13_9173), Value(false)}; invoke(t3752, NM(231), SITE(2362), t3753, uint32_t(5)); }); });
(void)({ double t3754 = (num(x_9194->v) - 0.12); f267(t3754, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
(void)({ double t3755 = (num(x_9194->v) - 1.0); f267(t3755, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
}
} else {
if (less(k_9196, Value(0.88), 0)) {
(void)({ Value t3756 = x_9194->v; f268(num(t3756), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
}
}
}
}
}
} }
return undefined;
}
// crest 19716
Value f454(Value c2_10127, Value q2_10128, double d_10129, Value x_10130, Value y_10131, Value style_10132, double a2_10133) { Globals& G = *now_; 
if (((!truthy(q2_10128) || !equal(Value(kindOf(q2_10128)), TX(98))) || (a2_10133 < 0.02))) {
return undefined;
}
(void)({ const Value t5367 = c2_10127; invoke(t5367, NM(31), SITE(3444), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = c2_10127; ({ const Value t5369[] = {q2_10128}; invoke(t5368, NM(290), SITE(3445), t5369, uint32_t(1)); }); });
(void)({ const Value t5370 = c2_10127; ({ const Value t5371[] = {Value(((-num(x_10130)) * d_10129)), Value(((-num(y_10131)) * d_10129))}; invoke(t5370, NM(180), SITE(3446), t5371, uint32_t(2)); }); });
(void)({ const double t5372 = a2_10133; set(c2_10127, NM(45), Value(t5372), SITE(3447)); t5372; });
(void)({ const Value t5373 = style_10132; set(c2_10127, NM(25), t5373, SITE(3448)); t5373; });
(void)({ const Value t5374 = c2_10127; ({ const Value t5375[] = {({ const Value t5376[] = {q2_10128}; call(G.hole_683, undefined, t5376, uint32_t(1)); }), TX(207)}; invoke(t5374, NM(161), SITE(3449), t5375, uint32_t(2)); }); });
(void)({ const Value t5377 = c2_10127; invoke(t5377, NM(38), SITE(3450), nullptr, uint32_t(0)); });
return undefined;
}
// function 25256
Value w544(const Call& c) { (void)c;     Value q2_10932 = c[0]; 
return element(q2_10932, 0.0);
}
// function 25295
Value w547(const Call& c) { (void)c;   const Value c2_10815 = c.fn->held_()[0];  Value q2_10941 = c[0]; Value i_10942 = c[1]; 
return ({ const Value t7447 = c2_10815; const Value t7448 = element(t7447, (truthy(i_10942) ? TX(102) : TX(103))); ({ const Value t7449[] = {element(q2_10941, 0.0), element(q2_10941, 1.0)}; call(t7448, t7447, t7449, uint32_t(2)); }); });
}
// wrench 25819
Value w611(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t7989 = listed({listed({Value((num(x_10991) - 0.02)), Value((num(y_10992) - 0.03))}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.1))})}); f556(t7989, 0.045, ({ const Value t7988[] = {TX(394)}; call(tint4_10983, undefined, t7988, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// case2 25939
Value w644(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ Value t8159 = add(element(S37_10988, 0.0), Value(0.1)); double t8160 = (num(y_10992) - 0.02); f555(t8159, Value(t8160), 0.34, 0.24, ({ const Value t8158[] = {TX(75)}; call(tint4_10983, undefined, t8158, uint32_t(1)); }), undefined, area5_10986); });
}
// locks2 26609
Value f670(Value l_11294, double len2_11295, double gap3_11296, Box* c2_11072) { Globals& G = *now_; 
double n3_11297 = 0.0;
{ double i_11298 = 0.0;
for (; ({ double t8993 = (i_11298 + 1.0); less(Value(t8993), lengthOf(l_11294, SITE(5840)), 0); }); (i_11298 = (i_11298 + 1.0))) {
{
const Value t8994 = listOf(listed({element(l_11294, i_11298), element(l_11294, (i_11298 + 1.0))})); Value a2_11299 = element(t8994, 0.0); Value b_11300 = element(t8994, 1.0); Value k2_11301 = ({ const Value t8995[] = {Value(1.0), Value(Jround((num(({ const Value t8996[] = {Value(({ Value t8997 = element(b_11300, 0.0); (num(t8997) - num(element(a2_11299, 0.0))); })), Value(({ Value t8998 = element(b_11300, 1.0); (num(t8998) - num(element(a2_11299, 1.0))); }))}; call(G.hypot3_875, undefined, t8996, uint32_t(2)); })) / gap3_11296)))}; call(G.max3_871, undefined, t8995, uint32_t(2)); });
{ double e_11302 = 0.0;
for (; less(Value(e_11302), k2_11301, 0); (e_11302 = (e_11302 + 1.0))) {
{
Value x02_11303 = ({ const Value t9000[] = {element(a2_11299, 0.0), element(b_11300, 0.0), Value((e_11302 / num(k2_11301)))}; call(G.mix3_223, undefined, t9000, uint32_t(3)); }); Value y02_11304 = ({ const Value t9001[] = {element(a2_11299, 1.0), element(b_11300, 1.0), Value((e_11302 / num(k2_11301)))}; call(G.mix3_223, undefined, t9001, uint32_t(3)); }); Value x12_11305 = ({ const Value t9002[] = {element(a2_11299, 0.0), element(b_11300, 0.0), Value(((e_11302 + 1.0) / num(k2_11301)))}; call(G.mix3_223, undefined, t9002, uint32_t(3)); }); Value y12_11306 = ({ const Value t9003[] = {element(a2_11299, 1.0), element(b_11300, 1.0), Value(((e_11302 + 1.0) / num(k2_11301)))}; call(G.mix3_223, undefined, t9003, uint32_t(3)); }); double h4_11307 = (len2_11295 * (0.65 + (0.7 * num(({ const Value t9004[] = {Value(({ const double t9005 = n3_11297; n3_11297 = (t9005 + 1.0); t9005; })), Value(95.0)}; call(G.hash_226, undefined, t9004, uint32_t(2)); }))))); double X_11308 = ((num(add(x02_11303, x12_11305)) / 2.0) - (h4_11307 * 0.25)); Value Y_11309 = ({ const Value t9006[] = {Value(0.015), Value(((num(add(y02_11304, y12_11306)) / 2.0) - h4_11307))}; call(G.max3_871, undefined, t9006, uint32_t(2)); });
(void)({ const Value t9007 = c2_11072->v; ({ const Value t9008[] = {add(x02_11303, Value(((X_11308 - num(x02_11303)) * 0.2))), add(y02_11304, Value(((num(Y_11309) - num(y02_11304)) * 0.6))), Value(X_11308), Y_11309}; invoke(t9007, NM(212), SITE(5841), t9008, uint32_t(4)); }); });
(void)({ const Value t9009 = c2_11072->v; ({ const Value t9010[] = {add(x12_11305, Value(((X_11308 - num(x12_11305)) * 0.6))), add(y12_11306, Value(((num(Y_11309) - num(y12_11306)) * 0.4))), x12_11305, y12_11306}; invoke(t9009, NM(212), SITE(5842), t9010, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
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
// function 29913
Value w780(const Call& c) { (void)c;      
return Value(array());
}
// function 30008
Value w789(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12162 = c.fn->held_()[0]; const Value p_12167 = c.fn->held_()[1]; const Value T4_12157 = c.fn->held_()[2]; const Value css12_12164 = c.fn->held_()[3]; const Value I2_12179 = c.fn->held_()[4]; const Value n3_12169 = c.fn->held_()[5]; const Value r_12177 = c.fn->held_()[6]; const Value heap5_12205 = c.fn->held_()[7]; const Value c2_12163 = c.fn->held_()[8]; const Value G16_12176 = c.fn->held_()[9];   
Value V3_12291 = ({ const Value t12607[] = {get(G.IN_1051, NM(870), SITE(8060))}; call(box10_12162, undefined, t12607, uint32_t(1)); }); const Value t12608 = listOf(get(p_12167, NM(425), SITE(8061))); Value x_12292 = element(t12608, 0.0); Value e_12293 = element(t12608, 1.0); double w_12294 = (num(e_12293) - num(x_12292));
(void)({ const Value t12609 = V3_12291; ({ const Value t12610[] = {x_12292, Value(0.0), Value(w_12294), Value(1.32), f772(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12609, NM(214), SITE(8062), t12610, uint32_t(5)); }); });
(void)f785(V3_12291, add(x_12292, Value(0.03)), 0.1, (w_12294 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_12177, heap5_12205);
(void)f782(MISSING, heap5_12205, c2_12163, G16_12176, css12_12164, I2_12179, T4_12157, n3_12169);
(void)({ const Value t12611 = V3_12291; ({ const Value t12612[] = {({ const Value t12613 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t12614[] = {Value(function(w790, "", 1, {x_12292, Value(w_12294)}, 2))}; invoke(t12613, NM(16), SITE(8063), t12614, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12611, NM(246), SITE(8064), t12612, uint32_t(3)); }); });
(void)({ const Value t12615 = V3_12291; ({ const Value t12616[] = {Value((num(x_12292) - 0.04)), Value(1.32), Value((w_12294 + 0.08)), Value(0.06), f772(get(T4_12157, NM(867), SITE(8065)), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12615, NM(214), SITE(8066), t12616, uint32_t(6)); }); });
return undefined;
}
// function 30162
Value w802(const Call& c) { (void)c;   const Value far7_12352 = c.fn->held_()[0]; const Value i_12335 = c.fn->held_()[1];  Value X_12373 = c[0]; 
return Value((num(f798(X_12373, i_12335)) - 0.2));
}
// disc 30243
Value w818(const Call& c) { (void)c; Value self = c.self;  const Value c2_12414 = c.fn->held_()[0]; const double m3_12426 = num(c.fn->held_()[1]); const Value css12_12416 = c.fn->held_()[2];  Value x_12454 = c[0]; Value y_12455 = c[1]; Value r_12456 = c[2]; Value fill_12457 = c[3]; 
(void)({ const Value t12846 = c2_12414; invoke(t12846, NM(159), SITE(8226), nullptr, uint32_t(0)); });
(void)({ const Value t12847 = c2_12414; ({ const Value t12848[] = {({ const Value t12849 = self; ({ const Value t12850[] = {x_12454}; invoke(t12849, NM(83), SITE(8227), t12850, uint32_t(1)); }); }), ({ const Value t12851 = self; ({ const Value t12852[] = {y_12455, x_12454}; invoke(t12851, NM(241), SITE(8228), t12852, uint32_t(2)); }); }), Value((num(r_12456) * m3_12426)), Value(0.0), Value(7.0)}; invoke(t12847, NM(175), SITE(8229), t12848, uint32_t(5)); }); });
(void)({ const Value t12854 = (equal(Value(kindOf(fill_12457)), TX(100)) ? fill_12457 : ({ const Value t12853[] = {fill_12457, Value(1.0)}; call(css12_12416, undefined, t12853, uint32_t(2)); })); set(c2_12414, NM(25), t12854, SITE(8230)); t12854; });
(void)({ const Value t12855 = c2_12414; invoke(t12855, NM(161), SITE(8231), nullptr, uint32_t(0)); });
return undefined;
}
// P14 30841
Value f837(Value X2_12565, double h4_12566, Value zz_12567, Value K_12545, Value i_12546) { 
return listed({({ const Value t13106 = K_12545; ({ const Value t13107[] = {add(get(i_12546, NM(77), SITE(8419)), X2_12565), zz_12567}; invoke(t13106, NM(296), SITE(8420), t13107, uint32_t(2)); }); }), ({ const Value t13108 = K_12545; ({ const Value t13109[] = {add(({ const Value t13110 = get(K_12545, NM(119), SITE(8421)); ({ const Value t13111[] = {add(get(i_12546, NM(77), SITE(8422)), X2_12565)}; invoke(t13110, NM(40), SITE(8423), t13111, uint32_t(1)); }); }), Value(h4_12566)), zz_12567}; invoke(t13108, NM(297), SITE(8424), t13109, uint32_t(2)); }); })});
}
// function 31690
Value w939(const Call& c) { (void)c;     Value a2_12952 = c[0]; 
return ({ const Value t14478 = a2_12952; ({ const Value t14479[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t14478, NM(922), SITE(9199), t14479, uint32_t(3)); }); });
}
// function 32071
static Sleeper g998(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_13074 = c.fn->held_()[0]; const Value a2_13076 = c.fn->held_()[1];  
while (less(get(t_13074, NM(635), SITE(9760)), Value(0.0), 1)) {
{
(void)({ const Value t15277 = ({ Value t15276 = get(a2_13076, NM(7), SITE(9761)); add(t15276, Value((num(get(a2_13076, NM(114), SITE(9762))) * 0.42))); }); set(t_13074, NM(7), t15277, SITE(9763)); t15277; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33243
static Sleeper g1176(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13448 = c.fn->held_()[0]; const Value c2_13452 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17855 = a2_13448; ({ const Value t17856[] = {Value((num(get(c2_13452, NM(7), SITE(11491))) - 0.6)), get(c2_13452, NM(84), SITE(11492))}; invoke(t17855, NM(918), SITE(11493), t17856, uint32_t(2)); }); })});
(void)({ const bool t17857 = true; set(a2_13448, NM(928), Value(t17857), SITE(11494)); t17857; });
co_return undefined;
}
Value w1176(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1176(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33834
Value w1239(const Call& c) { (void)c;     Value a2_13591 = c[0]; 
return ({ const Value t19126 = a2_13591; ({ const Value t19127[] = {TX(180), Value(3.0)}; invoke(t19126, NM(922), SITE(12392), t19127, uint32_t(2)); }); });
}
// R3 34616
Value f1327(Value id_13855, double r_13856, Value o_13857, Value f3_13858, Value P14_13847) { 
return f1326(id_13855, r_13856, ({ Obj* t20650 = object(2); t20650->put(NM(53), TX(41)); copyInto(t20650, o_13857); Value{t20650}; }), f3_13858, P14_13847);
}
// function 36562
Value w1423(const Call& c) { (void)c;     Value a2_14167 = c[0]; 
return Value(({ const double t22693 = 1.0; set(a2_14167, NM(114), Value(t22693), SITE(14661)); t22693; }));
}
// function 36569
static Sleeper g1427(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14173 = c[0]; 
Value a2_14174 = ({ const Value t22701 = S37_14173; ({ const Value t22702[] = {TX(907), TX(12)}; invoke(t22701, NM(920), SITE(14665), t22702, uint32_t(2)); }); }); Value b_14175 = ({ const Value t22703 = S37_14173; ({ const Value t22704[] = {TX(1113), add(get(S37_14173, NM(7), SITE(14666)), Value(0.5)), get(S37_14173, NM(108), SITE(14667)), made(SHAPE(189), {({ const Value t22705 = S37_14173; ({ const Value t22706[] = {TX(1325), TX(837), TX(1326)}; invoke(t22705, NM(919), SITE(14668), t22706, uint32_t(3)); }); })})}; invoke(t22703, NM(927), SITE(14669), t22704, uint32_t(4)); }); }); Value k_14176 = ({ const Value t22707 = S37_14173; ({ const Value t22708[] = {TX(982), Value((num(get(S37_14173, NM(7), SITE(14670))) - 0.5)), add(get(S37_14173, NM(108), SITE(14671)), Value(0.03))}; invoke(t22707, NM(927), SITE(14672), t22708, uint32_t(3)); }); });
(void)({ const Value t22709 = TX(1327); set(a2_14174, NM(654), t22709, SITE(14673)); t22709; });
(void)(co_await Each{({ const Value t22710 = a2_14174; ({ const Value t22711[] = {get(S37_14173, NM(7), SITE(14674)), get(S37_14173, NM(108), SITE(14675))}; invoke(t22710, NM(918), SITE(14676), t22711, uint32_t(2)); }); })});
(void)({ const double t22712 = 1.0; set(a2_14174, NM(114), Value(t22712), SITE(14677)); t22712; });
(void)(co_await Each{({ const Value t22713 = a2_14174; ({ const Value t22714[] = {TX(346), ({ const Value t22715 = S37_14173; ({ const Value t22716[] = {Value(4.0), Value(7.0)}; invoke(t22715, NM(115), SITE(14678), t22716, uint32_t(2)); }); })}; invoke(t22713, NM(922), SITE(14679), t22714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22717 = a2_14174; ({ const Value t22718[] = {TX(789), ({ const Value t22719 = S37_14173; ({ const Value t22720[] = {Value(5.0), Value(9.0)}; invoke(t22719, NM(115), SITE(14680), t22720, uint32_t(2)); }); })}; invoke(t22717, NM(922), SITE(14681), t22718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22721 = a2_14174; ({ const Value t22722[] = {TX(180), ({ const Value t22723 = S37_14173; ({ const Value t22724[] = {Value(3.0), Value(6.0)}; invoke(t22723, NM(115), SITE(14682), t22724, uint32_t(2)); }); })}; invoke(t22721, NM(922), SITE(14683), t22722, uint32_t(2)); }); })});
if (truthy(({ const Value t22725 = S37_14173; ({ const Value t22726[] = {Value(0.6)}; invoke(t22725, NM(221), SITE(14684), t22726, uint32_t(1)); }); }))) {
{
Value c2_14177 = ({ const Value t22727 = S37_14173; ({ const Value t22728[] = {TX(944), TX(9)}; invoke(t22727, NM(920), SITE(14685), t22728, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22729 = c2_14177; ({ const Value t22730[] = {add(get(S37_14173, NM(7), SITE(14686)), Value(1.3)), get(S37_14173, NM(108), SITE(14687))}; invoke(t22729, NM(918), SITE(14688), t22730, uint32_t(2)); }); })});
(void)({ const double t22731 = (-1.0); set(c2_14177, NM(114), Value(t22731), SITE(14689)); t22731; });
(void)(co_await Each{({ const Value t22732 = S37_14173; ({ const Value t22733[] = {({ const Value t22734 = c2_14177; ({ const Value t22735[] = {TX(470), Value(2.0)}; invoke(t22734, NM(922), SITE(14690), t22735, uint32_t(2)); }); }), ({ const Value t22736 = a2_14174; ({ const Value t22737[] = {TX(58), Value(3.0)}; invoke(t22736, NM(922), SITE(14691), t22737, uint32_t(2)); }); })}; invoke(t22732, NM(270), SITE(14692), t22733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22738 = S37_14173; ({ const Value t22739[] = {({ const Value t22740 = c2_14177; ({ const Value t22741[] = {TX(180), Value(4.0)}; invoke(t22740, NM(922), SITE(14693), t22741, uint32_t(2)); }); }), ({ const Value t22742 = a2_14174; ({ const Value t22743[] = {TX(762), Value(4.0)}; invoke(t22742, NM(922), SITE(14694), t22743, uint32_t(2)); }); })}; invoke(t22738, NM(270), SITE(14695), t22739, uint32_t(2)); }); })});
(void)({ const Value t22744 = S37_14173; ({ const Value t22745[] = {({ const Value t22746 = c2_14177; ({ const Value t22747[] = {Value(1.0)}; invoke(t22746, NM(924), SITE(14696), t22747, uint32_t(1)); }); })}; invoke(t22744, NM(317), SITE(14697), t22745, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22748 = a2_14174; ({ const Value t22749[] = {TX(682), Value(2.0)}; invoke(t22748, NM(922), SITE(14698), t22749, uint32_t(2)); }); })});
(void)({ const bool t22750 = true; set(k_14176, NM(928), Value(t22750), SITE(14699)); t22750; });
(void)({ const double t22751 = 1.0; set(b_14175, NM(935), Value(t22751), SITE(14700)); t22751; });
(void)({ const bool t22752 = true; set(b_14175, NM(928), Value(t22752), SITE(14701)); t22752; });
(void)(co_await Each{({ const Value t22753 = a2_14174; ({ const Value t22754[] = {Value((-1.0))}; invoke(t22753, NM(924), SITE(14702), t22754, uint32_t(1)); }); })});
co_return undefined;
}
Value w1427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36618
static Sleeper g1430(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14185 = c[0]; 
const Value t22824 = listOf(({ const Value t22823[] = {S37_14185, listed({TX(944), TX(721)}), Value(2.0)}; call(G.group4_1138, undefined, t22823, uint32_t(3)); })); Value a2_14186 = element(t22824, 0.0); Value b_14187 = element(t22824, 1.0);
(void)(co_await Each{({ const Value t22825 = S37_14185; ({ const Value t22826[] = {({ const Value t22827 = a2_14186; ({ const Value t22828[] = {Value((num(get(S37_14185, NM(7), SITE(14758))) - 2.4)), get(S37_14185, NM(108), SITE(14759))}; invoke(t22827, NM(918), SITE(14760), t22828, uint32_t(2)); }); }), ({ const Value t22829 = b_14187; ({ const Value t22830[] = {add(get(S37_14185, NM(7), SITE(14761)), Value(2.4)), get(S37_14185, NM(108), SITE(14762))}; invoke(t22829, NM(918), SITE(14763), t22830, uint32_t(2)); }); })}; invoke(t22825, NM(270), SITE(14764), t22826, uint32_t(2)); }); })});
(void)({ const double t22831 = 1.0; set(a2_14186, NM(114), Value(t22831), SITE(14765)); t22831; });
(void)({ const double t22832 = (-1.0); set(b_14187, NM(114), Value(t22832), SITE(14766)); t22832; });
Value p_14188 = ({ const Value t22833 = S37_14185; ({ const Value t22834[] = {TX(1329), add(get(a2_14186, NM(7), SITE(14767)), Value(0.3)), get(S37_14185, NM(108), SITE(14768)), made(SHAPE(247), {Value(0.9)})}; invoke(t22833, NM(927), SITE(14769), t22834, uint32_t(4)); }); });
Value from3_14189 = a2_14186; Value to_14190 = b_14187;
{ double i_14191 = 0.0;
for (; ({ double t22838 = i_14191; less(Value(t22838), ({ const Value t22836 = S37_14185; ({ const Value t22837[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t22836, NM(919), SITE(14770), t22837, uint32_t(3)); }); }), 0); }); (i_14191 = (i_14191 + 1.0))) {
{
(void)({ const Value t22839 = get(from3_14189, NM(114), SITE(14771)); set(p_14188, NM(114), t22839, SITE(14772)); t22839; });
(void)(co_await Each{({ const Value t22840 = from3_14189; ({ const Value t22841[] = {TX(935), Value(0.5)}; invoke(t22840, NM(922), SITE(14773), t22841, uint32_t(2)); }); })});
Value x02_14192 = ({ Value t22842 = get(from3_14189, NM(7), SITE(14774)); add(t22842, Value((0.3 * num(get(from3_14189, NM(114), SITE(14775)))))); }); double x12_14193 = ({ Value t22843 = get(to_14190, NM(7), SITE(14776)); (num(t22843) - (0.3 * num(get(from3_14189, NM(114), SITE(14777))))); }); double T4_14194 = 5.0;
double t_14195 = 0.0;
while ((t_14195 < 1.0)) {
{
(void)(t_14195 = Jmin(1.0, ({ double t22844 = t_14195; (t22844 + (num((co_await Rest{undefined})) / T4_14194)); })));
(void)({ const Value t22846 = add(x02_14192, Value(({ double t22845 = (x12_14193 - num(x02_14192)); (t22845 * t_14195); }))); set(p_14188, NM(7), t22846, SITE(14778)); t22846; });
(void)({ const double t22849 = ({ double t22848 = (0.9 + ({ double t22847 = (2.6 * t_14195); (t22847 * (1.0 - t_14195)); })); (t22848 + (0.12 * std::sin((t_14195 * 9.0)))); }); set(p_14188, NM(635), Value(t22849), SITE(14779)); t22849; });
}
}
(void)(co_await Each{({ const Value t22850 = to_14190; ({ const Value t22851[] = {TX(1032), Value(0.6)}; invoke(t22850, NM(922), SITE(14780), t22851, uint32_t(2)); }); })});
(void)({ const Value t22852 = listed({to_14190, from3_14189}); const Value t22853 = listOf(t22852); from3_14189 = element(t22853, 0.0); to_14190 = element(t22853, 1.0); t22852; });
}
} }
(void)({ const Value t22854 = S37_14185; ({ const Value t22855[] = {TX(958), Value((-18.0)), a2_14186}; invoke(t22854, NM(902), SITE(14781), t22855, uint32_t(3)); }); });
(void)({ const bool t22856 = true; set(p_14188, NM(928), Value(t22856), SITE(14782)); t22856; });
(void)(co_await Each{({ const Value t22857 = S37_14185; ({ const Value t22858[] = {({ const Value t22859 = a2_14186; ({ const Value t22860[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t22859, NM(924), SITE(14783), t22860, uint32_t(2)); }); }), ({ const Value t22861 = b_14187; ({ const Value t22862[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t22861, NM(924), SITE(14784), t22862, uint32_t(2)); }); })}; invoke(t22857, NM(270), SITE(14785), t22858, uint32_t(2)); }); })});
co_return undefined;
}
Value w1430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36827
Value w1466(const Call& c) { (void)c;   const Value P14_14260 = c.fn->held_()[0]; const Value l_14262 = c.fn->held_()[1];  Value x_14276 = c[0]; Value q2_14277 = c[1]; 
if (less(f1465(add(Value(50.0), q2_14277), P14_14260), Value(0.16), 3)) {
(void)({ Value t23198 = add(x_14276, Value((1.6 * (num(f1465(add(Value(80.0), q2_14277), P14_14260)) - 0.5)))); f1464(TX(256), t23198, Value((27.2 - (1.2 * num(f1465(add(Value(90.0), q2_14277), P14_14260))))), 0.22, 0.2, undefined, l_14262); });
}
return undefined;
}
// r 41538
double f1551(Box* s2_15015) { 
return (num((s2_15015->v = Value(Jmod((num(s2_15015->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1551(const Call& c) { (void)c; Box* s2_15015 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1551(s2_15015)); }
// f3 47364
Value w1712(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16269 = c.fn->held_()[0]; const double W8_16240 = num(c.fn->held_()[1]); const double e_16270 = num(c.fn->held_()[2]); const Value kind3_16233 = c.fn->held_()[3];  Value x_16271 = c[0]; Value y_16272 = c[1]; 
(void)({ const Value t27945[] = {x_16271, y_16272}; call(q2_16269, undefined, t27945, uint32_t(2)); });
(void)(G.A_1380 = Value(({ Value t27951 = G.A_1380; (num(t27951) * ({ double t27950 = ({ Value t27948 = ({ const Value t27946[] = {Value(Jmin(num(x_16271), (W8_16240 - num(x_16271)))), Value(0.0), Value((e_16270 * W8_16240))}; call(G.ease_225, undefined, t27946, uint32_t(3)); }); (num(t27948) * (1.0 - num(({ const Value t27947[] = {y_16272, Value(0.9), Value(0.995)}; call(G.ease_225, undefined, t27947, uint32_t(3)); })))); }); (t27950 * num((((equal(kind3_16233, TX(1592)) || equal(kind3_16233, TX(1593))) || equal(kind3_16233, TX(346))) ? Value(1.0) : ({ const Value t27949[] = {y_16272, Value(0.0), Value(0.05)}; call(G.ease_225, undefined, t27949, uint32_t(3)); })))); })); })));
return undefined;
}
// top2 48461
double f1744(Value X_16903, double G16_16886, double zz_16884, Value H6_16865, Value z_16868, Value eye4_16887, Value land_16881) { Globals& G = *now_; 
double u_16904 = (num(X_16903) / G16_16886); double i_16905 = std::floor(u_16904); double t_16906 = (u_16904 - i_16905); double k2_16907 = ((t_16906 * t_16906) * (3.0 - (2.0 * t_16906)));
return ({ Value t29044 = ({ Value t29041 = add(add(({ const Value t29039[] = {f1743(i_16905, z_16868, H6_16865, land_16881, G16_16886, zz_16884), f1743((i_16905 + 1.0), z_16868, H6_16865, land_16881, G16_16886, zz_16884), Value(k2_16907)}; call(G.mix3_223, undefined, t29039, uint32_t(3)); }), Value(34.0)), Value((zz_16884 * 0.008))); add(t29041, Value(((6.0 + (zz_16884 * 0.0012)) * num(({ const Value t29040[] = {get(H6_16865, NM(106), SITE(18991)), Value(3450.0), Value((num(X_16903) / 900.0)), z_16868}; call(G.noise_227, undefined, t29040, uint32_t(4)); }))))); }); Jmin(num(t29044), ({ double t29043 = ((num(eye4_16887) - 5.0) - (zz_16884 * 0.0035)); (t29043 + (400.0 * num(({ const Value t29042[] = {Value(zz_16884), Value(1100.0), Value(2600.0)}; call(G.ease_225, undefined, t29042, uint32_t(3)); })))); })); });
}
// function 52966
Value w1846(const Call& c) { (void)c;   const Value X_17566 = c.fn->held_()[0];  Value q2_17567 = c[0]; 
return Value((less(X_17566, get(q2_17567, NM(95), SITE(19794)), 3) && less(X_17566, get(q2_17567, NM(96), SITE(19795)), 0)));
}
// function 53278
Value w1916(const Call& c) { (void)c;     Value q2_17888 = c[0]; 
return Value((f1905(q2_17888) - 0.5));
}
// mist 54220
Value f1961(Value K_18401, double n3_18402, Value z_18403, double a2_18404, Value Y_18405, double n__18406) { Globals& G = *now_; 
if ((!truthy(({ const Value t31852 = G.ROWS3_1689; ({ const Value t31853[] = {Value(n3_18402)}; invoke(t31852, NM(57), SITE(20446), t31853, uint32_t(1)); }); })) || (a2_18404 < 0.02))) {
return undefined;
}
const Value t31854 = K_18401; needObject(t31854); Value c2_18407 = get(t31854, NM(128), SITE(20447)); Value box10_18408 = get(t31854, NM(82), SITE(20448)); Value right_18409 = get(t31854, NM(300), SITE(20449)); Value s2_18410 = get(t31854, NM(77), SITE(20450)); Value f3_18411 = get(t31854, NM(181), SITE(20451)); Value dz_18412 = get(t31854, NM(285), SITE(20452)); Value world_18413 = get(t31854, NM(119), SITE(20453)); Value L3_18414 = get(t31854, NM(171), SITE(20454)); Value css12_18415 = get(t31854, NM(233), SITE(20455)); Value mixc16_18416 = get(t31854, NM(234), SITE(20456)); double m3_18417 = (num(f3_18411) / num(add(z_18403, dz_18412))); double w_18418 = (num(right_18409) - num(get(box10_18408, NM(7), SITE(20457))));
double y02_18419 = 0.0; double lo_18420 = 0.0;
{ double i_18426 = 0.0;
for (; (i_18426 < n__18406); (i_18426 = (i_18426 + 1.0))) {
(void)(y02_18419 = ({ double t31856 = y02_18419; (t31856 + (num(element(Y_18405, i_18426)) / n__18406)); }));
} }
{ double i_18427 = 0.0;
for (; (i_18427 < n__18406); (i_18427 = (i_18427 + 1.0))) {
(void)(lo_18420 = ({ double t31859 = lo_18420; (t31859 + ((Jmax(0.0, ({ Value t31858 = element(Y_18405, i_18427); (num(t31858) - y02_18419); })) * 2.0) / n__18406)); }));
} }
(void)(y02_18419 = ({ double t31860 = y02_18419; (t31860 + lo_18420); }));
double N8_18421 = 16.0; double top2_18422 = (y02_18419 - (23.0 * (0.5 + (0.5 * m3_18417)))); double low9_18423 = (y02_18419 + 30.0); Value col_18424 = ({ const Value t31861[] = {({ const Value t31862[] = {get(L3_18414, NM(274), SITE(20458)), get(L3_18414, NM(337), SITE(20459)), Value((0.55 * (1.0 - num(({ const Value t31863[] = {get(L3_18414, NM(324), SITE(20460)), Value((-2.0)), Value(5.0)}; call(G.ease_225, undefined, t31863, uint32_t(3)); })))))}; call(mixc16_18416, undefined, t31862, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L3_18414, NM(263), SITE(20461))))))}; call(mixc16_18416, undefined, t31861, uint32_t(3)); }); Value g_18425 = ({ const Value t31864 = c2_18407; ({ const Value t31865[] = {Value(0.0), Value(top2_18422), Value(0.0), Value(low9_18423)}; invoke(t31864, NM(265), SITE(20462), t31865, uint32_t(4)); }); });
for (Walk t31866(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t31866.next();) { const Value t31867 = listOf(t31866.now()); Value u_18428 = element(t31867, 0.0); Value q2_18429 = element(t31867, 1.0);
(void)({ const Value t31868 = g_18425; ({ const Value t31869[] = {u_18428, ({ const Value t31870[] = {col_18424, Value((((0.5 * num(q2_18429)) * a2_18404) * ((n3_18402 == 4.0) ? 1.0 : ((n3_18402 == 6.0) ? 0.8 : 0.5))))}; call(css12_18415, undefined, t31870, uint32_t(2)); })}; invoke(t31868, NM(43), SITE(20463), t31869, uint32_t(2)); }); });
}
(void)({ const Value t31871 = g_18425; set(c2_18407, NM(25), t31871, SITE(20464)); t31871; });
for (Walk t31872(listed({Value(16.0), Value(10.0), Value(5.0)})); t31872.next();) { Value up6_18430 = t31872.now();
{
(void)({ const Value t31873 = c2_18407; invoke(t31873, NM(159), SITE(20465), nullptr, uint32_t(0)); });
{ double i_18432 = 0.0;
for (; (i_18432 <= N8_18421); (i_18432 = (i_18432 + 1.0))) {
{
Value X_18433 = add(s2_18410, Value(((((i_18432 / N8_18421) - 0.3) * w_18418) / m3_18417)));
(void)({ const Value t31875 = c2_18407; ({ const Value t31876[] = {({ Value t31877 = get(box10_18408, NM(7), SITE(20466)); add(t31877, Value(((w_18418 * i_18432) / N8_18421))); }), Value(({ double t31880 = y02_18419; (t31880 - ({ double t31879 = (num(up6_18430) * (0.5 + (0.5 * m3_18417))); (t31879 * (0.75 + (0.7 * num(({ const Value t31878[] = {get(world_18413, NM(106), SITE(20467)), Value((889.0 + n3_18402)), Value((num(X_18433) / (260.0 + (num(z_18403) * 0.4))))}; call(G.noise_227, undefined, t31878, uint32_t(3)); }))))); })); }))}; invoke(t31875, NM(165), SITE(20468), t31876, uint32_t(2)); }); });
}
} }
double y12_18431 = low9_18423;
(void)({ const Value t31881 = c2_18407; ({ const Value t31882[] = {right_18409, Value(y12_18431)}; invoke(t31881, NM(165), SITE(20469), t31882, uint32_t(2)); }); });
(void)({ const Value t31883 = c2_18407; ({ const Value t31884[] = {get(box10_18408, NM(7), SITE(20470)), Value(y12_18431)}; invoke(t31883, NM(165), SITE(20471), t31884, uint32_t(2)); }); });
(void)({ const Value t31885 = c2_18407; invoke(t31885, NM(161), SITE(20472), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hornOn 54904
Value f1970(Value w_18558, double dark5_18559) { Globals& G = *now_; if (missing(dark5_18559)) dark5_18559 = 0.0; 
Value l_18560 = ({ const Value t32057[] = {w_18558}; call(G.landOf_1738, undefined, t32057, uint32_t(1)); }); Value t_18561 = ({ const Value t32058 = get(get(l_18560, NM(586), SITE(20617)), NM(123), SITE(20618)); !t32058.none() ? t32058 : Value(0.0); });
(void)({ const Value t32059 = get(get(l_18560, NM(586), SITE(20619)), NM(1333), SITE(20620)); invoke(t32059, NM(787), SITE(20621), nullptr, uint32_t(0)); });
if (((num(t_18561) - num(({ const Value t32060 = get(l_18560, NM(1334), SITE(20622)); !t32060.none() ? t32060 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t32061 = t_18561; set(l_18560, NM(1334), t32061, SITE(20623)); t32061; });
if ((dark5_18559 < 0.4)) {
(void)({ const Value t32062 = get(l_18560, NM(490), SITE(20624)); invoke(t32062, NM(1335), SITE(20625), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t32067 = ({ const Value t32064 = ({ const Value t32063 = get(l_18560, NM(1133), SITE(20626)); truthy(t32063) ? t32063 : Value(array()); }); ({ const Value t32065[] = {Value(function(w1971, "", 1, {l_18560}, 2))}; invoke(t32064, NM(55), SITE(20627), t32065, uint32_t(1)); }); }); !truthy(t32067) ? t32067 : Value(less(({ const Value t32066[] = {get(w_18558, NM(106), SITE(20628)), Value(990.0), Value(double(i32(num(t_18561)) | i32(0.0)))}; call(G.hash_226, undefined, t32066, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t32068 = get(l_18560, NM(1336), SITE(20629)); ({ const Value t32069[] = {made(SHAPE(346), {TX(513), Value(60.0), Value((num(({ const Value t32070[] = {Value(double(i32(num(t_18561)) | i32(0.0)))}; call(G.hash_226, undefined, t32070, uint32_t(1)); })) - 0.5))})}; invoke(t32068, NM(2), SITE(20630), t32069, uint32_t(1)); }); });
}
return undefined;
}
// rail3 57906
Value f2138(Value a2_20098, Value b_20099, Value z__20100, Value up__20101, Value alpha_20102, Value tip2_20103, Box* X02_18707, Box* X12_18708, Box* f3_18594, Box* dz_18586, Box* c2_18573, Box* along3_18784, Box* PX_18609, Box* PY_18610, Value world_18575, Box* L3_18630, Box* pale2_18667, Box* smear_18673, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
(void)(a2_20098 = Value(Jmax(num(a2_20098), num(X02_18707->v))));
(void)(b_20099 = Value(Jmin(num(b_20099), num(X12_18708->v))));
if (({ Value t36866 = b_20099; less(t36866, a2_20098, 2); })) {
return undefined;
}
Value zf_20104 = (equal(Value(kindOf(z__20100)), TX(111)) ? z__20100 : Value(function(w2139, "", 0, {z__20100}, 2))); Value z_20105 = ({ const Value t36867[] = {Value((num(({ Value t36868 = a2_20098; add(t36868, b_20099); })) / 2.0))}; call(zf_20104, undefined, t36867, uint32_t(1)); }); Value up6_20106 = up__20101; double m3_20108 = (num(f3_18594->v) / num(add(z_20105, dz_18586->v)));
(void)({ const Value t36869 = c2_18573->v; invoke(t36869, NM(159), SITE(23605), nullptr, uint32_t(0)); });
Value XS_20109 = ({ Value t36870 = a2_20098; f2108(t36870, b_20099, Value(3.0)); }); double n3_20110 = (num(lengthOf(XS_20109, SITE(23606))) - 1.0);
{ double i_20114 = 0.0;
for (; (i_20114 <= n3_20110); (i_20114 = (i_20114 + 1.0))) {
{
Value X_20115 = element(XS_20109, i_20114);
(void)({ const Value t36872 = c2_18573->v; const Value t36873 = element(t36872, (truthy(i_20114) ? TX(102) : TX(103))); ({ const Value t36874[] = {f2216(X_20115, ({ const Value t36875[] = {X_20115}; call(zf_20104, undefined, t36875, uint32_t(1)); }), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ double t36880 = (num(({ Value t36878 = ({ const Value t36876 = world_18575; ({ const Value t36877[] = {X_20115}; invoke(t36876, NM(40), SITE(23607), t36877, uint32_t(1)); }); }); add(t36878, Value(f2140(X_20115, up__20101, tip2_20103))); })) - 0.16); f2217(Value(t36880), ({ const Value t36879[] = {X_20115}; call(zf_20104, undefined, t36879, uint32_t(1)); }), yh_18606, H0_18603, f3_18594, dz_18586); }))}; call(t36873, t36872, t36874, uint32_t(2)); }); });
}
} }
Value steel_20111 = ({ const Value t36881[] = {({ const Value t36882 = L3_18630->v; ({ const Value t36883[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t36882, NM(267), SITE(23608), t36883, uint32_t(1)); }); }), pale2_18667->v, Value(0.3)}; call(G.mixc2_1629, undefined, t36881, uint32_t(3)); });
(void)({ Value t36887 = c2_18573->v; ({ const Value t36886 = ({ const Value t36884[] = {({ const Value t36885[] = {steel_20111, G.BLACK7_1705, Value(0.22)}; call(G.mixc2_1629, undefined, t36885, uint32_t(3)); }), alpha_20102}; call(G.css2_1628, undefined, t36884, uint32_t(2)); }); set(t36887, NM(158), t36886, SITE(23609)); t36886; }); });
(void)({ const double t36888 = Jmax(1.2, (0.31 * m3_20108)); set(c2_18573->v, NM(162), Value(t36888), SITE(23610)); t36888; });
(void)({ const Value t36889 = c2_18573->v; invoke(t36889, NM(163), SITE(23611), nullptr, uint32_t(0)); });
if ((m3_20108 > 5.0)) {
{
(void)({ Value t36892 = c2_18573->v; ({ const Value t36891 = ({ const Value t36890[] = {steel_20111, alpha_20102}; call(G.css2_1628, undefined, t36890, uint32_t(2)); }); set(t36892, NM(158), t36891, SITE(23612)); t36891; }); });
(void)({ const Value t36893 = c2_18573->v; invoke(t36893, NM(31), SITE(23613), nullptr, uint32_t(0)); });
for (Walk t36894(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t36894.next();) { const Value t36895 = listOf(t36894.now()); Value e_20116 = element(t36895, 0.0); Value w2_20117 = element(t36895, 1.0);
{
(void)({ const Value t36896 = c2_18573->v; ({ const Value t36897[] = {Value(0.0), Value((num(e_20116) * m3_20108))}; invoke(t36896, NM(180), SITE(23614), t36897, uint32_t(2)); }); });
(void)({ Value t36899 = c2_18573->v; ({ const double t36898 = (num(w2_20117) * m3_20108); set(t36899, NM(162), Value(t36898), SITE(23615)); t36898; }); });
(void)({ const Value t36900 = c2_18573->v; invoke(t36900, NM(163), SITE(23616), nullptr, uint32_t(0)); });
(void)({ const Value t36901 = c2_18573->v; ({ const Value t36902[] = {Value(0.0), Value(((-num(e_20116)) * m3_20108))}; invoke(t36901, NM(180), SITE(23617), t36902, uint32_t(2)); }); });
}
}
(void)({ const Value t36903 = c2_18573->v; invoke(t36903, NM(38), SITE(23618), nullptr, uint32_t(0)); });
}
}
double fade2_20112 = (1.0 - num(({ const Value t36904[] = {Value((num(smear_18673->v) / 2.2))}; call(G.clamp4_222, undefined, t36904, uint32_t(1)); })));
if ((fade2_20112 > 0.03)) {
{
(void)({ const Value t36905 = c2_18573->v; invoke(t36905, NM(159), SITE(23619), nullptr, uint32_t(0)); });
{ double X_20118 = (std::ceil((num(a2_20098) / 4.0)) * 4.0);
for (; ({ double t36907 = X_20118; less(Value(t36907), b_20099, 0); }); (void)(X_20118 = (X_20118 + 4.0))) {
{
Value H6_20119 = ({ const Value t36908 = world_18575; ({ const Value t36909[] = {Value(X_20118)}; invoke(t36908, NM(40), SITE(23620), t36909, uint32_t(1)); }); }); Value x_20120 = ({ double t36911 = X_20118; f2216(Value(t36911), ({ const Value t36910[] = {Value(X_20118)}; call(zf_20104, undefined, t36910, uint32_t(1)); }), carX_18604, s2_18596, f3_18594, dz_18586); });
(void)({ const Value t36912 = c2_18573->v; ({ const Value t36913[] = {x_20120, Value(f2217(H6_20119, ({ const Value t36914[] = {Value(X_20118)}; call(zf_20104, undefined, t36914, uint32_t(1)); }), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t36912, NM(166), SITE(23621), t36913, uint32_t(2)); }); });
(void)({ const Value t36915 = c2_18573->v; ({ const Value t36916[] = {x_20120, Value(({ Value t36918 = add(H6_20119, Value(Jmax(0.0, f2140(Value(X_20118), up__20101, tip2_20103)))); f2217(t36918, ({ const Value t36917[] = {Value(X_20118)}; call(zf_20104, undefined, t36917, uint32_t(1)); }), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t36915, NM(165), SITE(23622), t36916, uint32_t(2)); }); });
}
} }
(void)({ Value t36924 = c2_18573->v; ({ const Value t36923 = ({ const Value t36919[] = {({ const Value t36920[] = {({ const Value t36921 = L3_18630->v; ({ const Value t36922[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t36921, NM(267), SITE(23623), t36922, uint32_t(1)); }); }), pale2_18667->v, Value(0.25)}; call(G.mixc2_1629, undefined, t36920, uint32_t(3)); }), Value((num(alpha_20102) * fade2_20112))}; call(G.css2_1628, undefined, t36919, uint32_t(2)); }); set(t36924, NM(158), t36923, SITE(23624)); t36923; }); });
(void)({ const double t36925 = Jmax(0.8, (0.1 * m3_20108)); set(c2_18573->v, NM(162), Value(t36925), SITE(23625)); t36925; });
(void)({ const Value t36926 = c2_18573->v; invoke(t36926, NM(163), SITE(23626), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2138(const Call& c) { (void)c; Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_18575 = c.fn->held_()[8]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2138(c[0], c[1], c[2], c[3], c[4], c[5], X02_18707, X12_18708, f3_18594, dz_18586, c2_18573, along3_18784, PX_18609, PY_18610, world_18575, L3_18630, pale2_18667, smear_18673, carX_18604, s2_18596, yh_18606, H0_18603)); }
// thing 55599
Value w2282(const Call& c) { (void)c;   Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_18659 = c.fn->held_()[8]; const Value line__18669 = c.fn->held_()[9]; Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_18574 = c.fn->held_()[18]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st4_18576 = c.fn->held_()[24]; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__18589 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_20931 = c[0]; 
return f2065(q2_20931, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
// full 60814
Value f2386(double X_21508, Value items_21480) { 
return ({ const Value t39772 = items_21480; ({ const Value t39773[] = {Value(function(w2387, "", 1, {Value(X_21508)}, 2))}; invoke(t39772, NM(55), SITE(25480), t39773, uint32_t(1)); }); });
}
// function 60845
Value w2391(const Call& c) { (void)c;   const double w_21513 = num(c.fn->held_()[0]);  Value __21526 = c[0]; Value q2_21527 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_21527) * 0.43)))}), listed({Value((w_21513 - 0.6)), Value((1.2 + (num(q2_21527) * 0.43)))})});
}
// function 62314
Value w2404(const Call& c) { (void)c;   const Value x_21560 = c.fn->held_()[0]; const double w_21562 = num(c.fn->held_()[1]); const Value y_21561 = c.fn->held_()[2]; const double h4_21563 = num(c.fn->held_()[3]); const Value o_21564 = c.fn->held_()[4];  const Value t39995 = listOf(c[0]); Value a2_21594 = element(t39995, 0.0); Value b_21595 = element(t39995, 1.0); Value i_21596 = c[1]; 
return listed({add(x_21560, Value(((num(f2403(a2_21594, i_21596, o_21564)) * w_21562) * 0.5))), Value((num(y_21561) - ({ double t39996 = (num(f2403(b_21595, add(i_21596, Value(40.0)), o_21564)) * h4_21563); (t39996 * (truthy(b_21595) ? 1.0 : 0.0)); })))});
}
// Y 63683
Value w2451(const Call& c) { (void)c;   const Value P14_21900 = c.fn->held_()[0];  Value q2_21939 = c[0]; 
return ({ const Value t40758 = P14_21900; ({ const Value t40759[] = {add(q2_21939, Value(0.26))}; invoke(t40758, NM(241), SITE(26070), t40759, uint32_t(1)); }); });
}
// function 69278
Value w2581(const Call& c) { Globals& G = *now_; (void)c;   const double H6_22835 = num(c.fn->held_()[0]); const double W8_22833 = num(c.fn->held_()[1]); Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_22847 = c.fn->held_()[3];  Value K3_22855 = c[0]; Value P15_22856 = c[1]; 
return ({ const Value t42619 = P15_22856; ({ const Value t42620[] = {listed({listed({listed({Value(0.0), Value((H6_22835 * 0.7))}), listed({Value(W8_22833), Value((H6_22835 * 0.7))})})}), ({ const Value t42621 = K3_22855; ({ const Value t42622[] = {({ const Value t42623[] = {K3_22855, Value(double(i32(num(g_22830->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_1976, undefined, t42623, uint32_t(3)); }), Value((0.8 * num(l_22847)))}; invoke(t42621, NM(233), SITE(27206), t42622, uint32_t(2)); }); }), Value(1.2)}; invoke(t42619, NM(246), SITE(27207), t42620, uint32_t(3)); }); });
}
// bicycle 70259
Value f2614(Value K_23082, double X_23083, Value z_23084, double dir_23085, double roll4_23086, Value load_23087, Value i_23088) { Globals& G = *now_; 
(void)({ const Value t43100 = K_23082; ({ const Value t43101[] = {made(SHAPE(434), {TX(1969), Value(X_23083), Value(dir_23085), Value(4.0), Value(1.8), ({ Value t43102 = listed({TX(1801), TX(1970), TX(1971)}); element(t43102, Jmod(num(i_23088), 3.0)); }), Value(roll4_23086), Value(1.0), Value(true)}), z_23084, get(get(K_23082, NM(119), SITE(27496)), NM(40), SITE(27497))}; invoke(t43100, NM(1476), SITE(27498), t43101, uint32_t(3)); }); });
Value P14_23089 = ({ const Value t43103[] = {K_23082, Value(X_23083), z_23084, get(K_23082, NM(239), SITE(27499)), Value(dir_23085)}; call(G.spot_2155, undefined, t43103, uint32_t(5)); }); Value o_23090 = ({ const Value t43104 = K_23082; ({ const Value t43105[] = {Value(((num(i_23088) * 7.0) + 3.0))}; invoke(t43104, NM(353), SITE(27500), t43105, uint32_t(1)); }); }); Value tint4_23091 = Value(function(w2615, "tint4", 1, {K_23082}, 2));
(void)({ Value t43108 = ({ Obj* t43106 = object(2); copyInto(t43106, o_23090); t43106->put(NM(132), TX(1967)); Value{t43106}; }); f2593(P14_23089, roll4_23086, t43108, tint4_23091, ({ const Value t43107 = load_23087; !truthy(t43107) ? t43107 : Value(function(w2616, "", 1, {K_23082, load_23087}, 2)); })); });
return undefined;
}
// thicket 81562
Value f2891(Value K_25398, Value n3_25399, Value z_25400, Value i0_25401, Value N8_25402, Value x02_25403, Value dx_25404, Value SP_25405, Value Y_25406) { Globals& G = *now_; 
const Value t48043 = K_25398; needObject(t48043); Value c2_25407 = get(t48043, NM(128), SITE(30321)); Value css12_25408 = get(t48043, NM(233), SITE(30322)); Value L3_25409 = get(t48043, NM(171), SITE(30323)); Value PY_25410 = get(t48043, NM(297), SITE(30324)); Value land_25411 = get(t48043, NM(78), SITE(30325)); Value world_25412 = get(t48043, NM(119), SITE(30326)); Value f3_25413 = get(t48043, NM(181), SITE(30327)); Value dz_25414 = get(t48043, NM(285), SITE(30328)); double m3_25415 = (num(f3_25413) / num(add(z_25400, dz_25414))); Value q2_25416 = element(get(land_25411, NM(611), SITE(30329)), n3_25399); Value base10_25417 = ({ const Value t48044[] = {Value(0.0), z_25400}; call(PY_25410, undefined, t48044, uint32_t(2)); }); Value col_25418 = ({ const Value t48045 = K_25398; ({ const Value t48046[] = {z_25400, ({ const Value t48047 = L3_25409; ({ const Value t48048[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t48047, NM(267), SITE(30330), t48048, uint32_t(1)); }); })}; invoke(t48045, NM(284), SITE(30331), t48046, uint32_t(2)); }); }); Value foot_2_25419 = ({ const Value t48049 = K_25398; ({ const Value t48050[] = {z_25400, ({ const Value t48051 = K_25398; ({ const Value t48052[] = {({ const Value t48053 = L3_25409; ({ const Value t48054[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t48053, NM(267), SITE(30332), t48054, uint32_t(1)); }); }), G.BLACK14_2470, Value(0.2)}; invoke(t48051, NM(234), SITE(30333), t48052, uint32_t(3)); }); })}; invoke(t48049, NM(284), SITE(30334), t48050, uint32_t(2)); }); });
Box* l_25420 = box(Value(array()));

{ double i_25423 = 0.0;
for (; less(Value(i_25423), N8_25402, 0); (i_25423 = (i_25423 + 1.0))) {
{
Value h4_25424 = ({ Value t48058 = get(q2_25416, NM(182), SITE(30335)); element(t48058, ({ const Value t48056 = land_25411; ({ const Value t48057[] = {n3_25399, f3_25413, add(i0_25401, Value(i_25423))}; invoke(t48056, NM(1380), SITE(30336), t48057, uint32_t(3)); }); })); }); double X_25425 = (num(add(i0_25401, Value(i_25423))) * num(dx_25404));
if ((less(h4_25424, Value(0.2), 1) && less(({ Value t48061 = ({ const Value t48059[] = {K_25398, Value(X_25425), TX(2043)}; call(G.share3_2504, undefined, t48059, uint32_t(3)); }); add(t48061, ({ const Value t48060[] = {K_25398, Value(X_25425), TX(2044)}; call(G.share3_2504, undefined, t48060, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t48062 = l_25420->v; ({ const Value t48063[] = {listed({add(x02_25403, Value((i_25423 * num(SP_25405)))), ({ const Value t48064[] = {add(h4_25424, Value(({ Value t48068 = element(G.WALL2_2505, z_25400); (num(t48068) * ({ double t48067 = (0.55 + (0.5 * num(({ const Value t48065[] = {get(world_25412, NM(106), SITE(30337)), add(Value(1640.0), n3_25399), Value((num(add(i0_25401, Value(i_25423))) / 5.0))}; call(G.noise_227, undefined, t48065, uint32_t(3)); })))); (t48067 + (0.22 * num(({ const Value t48066[] = {get(world_25412, NM(106), SITE(30338)), Value(1641.0), add(i0_25401, Value(i_25423)), n3_25399}; call(G.hash_226, undefined, t48066, uint32_t(4)); })))); })); }))), z_25400}; call(PY_25410, undefined, t48064, uint32_t(2)); })})}; invoke(t48062, NM(2), SITE(30339), t48063, uint32_t(1)); }); });
} else {
(void)f2892(l_25420, c2_25407, base10_25417, css12_25408, col_25418, K_25398, L3_25409, z_25400, foot_2_25419, m3_25415);
}
}
} }
(void)f2892(l_25420, c2_25407, base10_25417, css12_25408, col_25418, K_25398, L3_25409, z_25400, foot_2_25419, m3_25415);
return undefined;
}
// warmUp 90256
Value f3190() { Globals& G = *now_; 
(void)({ G.queue2_2778; undefined; });
(void)(G.queue2_2778 = Value(array()));
return undefined;
}
// put2 90652
Value f3247(Value E2_28020, Value key7_28021, Value x_28022, Value y_28023, double w_28024, double h4_28025, double a2_28026, Value draw4_28027) { 
if ((((((a2_28026 < 0.01) || ({ Value t54062 = add(x_28022, Value((w_28024 / 2.0))); less(t54062, get(get(E2_28020, NM(82), SITE(34005)), NM(7), SITE(34006)), 0); })) || ({ double t54063 = (num(x_28022) - (w_28024 / 2.0)); less(Value(t54063), get(E2_28020, NM(300), SITE(34007)), 1); })) || ({ double t54065 = (num(y_28023) - (h4_28025 / 2.0)); less(Value(t54065), ({ Value t54064 = get(get(E2_28020, NM(82), SITE(34008)), NM(8), SITE(34009)); add(t54064, get(get(E2_28020, NM(82), SITE(34010)), NM(182), SITE(34011))); }), 1); })) || ({ Value t54066 = add(y_28023, Value((h4_28025 / 2.0))); less(t54066, get(get(E2_28020, NM(82), SITE(34012)), NM(8), SITE(34013)), 0); }))) {
return undefined;
}
Value q2_28028 = f3246(E2_28020, key7_28021, w_28024, h4_28025, draw4_28027);
if (!truthy(q2_28028)) {
return undefined;
}
const Value t54067 = E2_28020; needObject(t54067); Value c2_28029 = get(t54067, NM(128), SITE(34014)); Value o_28030 = get(c2_28029, NM(45), SITE(34015));
(void)({ const double t54068 = (num(o_28030) * a2_28026); set(c2_28029, NM(45), Value(t54068), SITE(34016)); t54068; });
(void)({ const Value t54069 = c2_28029; ({ const Value t54070[] = {q2_28028, Value((num(x_28022) - (w_28024 / 2.0))), Value((num(y_28023) - (h4_28025 / 2.0))), Value(w_28024), Value(h4_28025)}; invoke(t54069, NM(46), SITE(34017), t54070, uint32_t(5)); }); });
(void)({ const Value t54071 = o_28030; set(c2_28029, NM(45), t54071, SITE(34018)); t54071; });
return undefined;
}
// function 90857
Value w3257(const Call& c) { (void)c;   const double r_28156 = num(c.fn->held_()[0]); const Value li_28158 = c.fn->held_()[1];  Value g_28159 = c[0]; 
return f3250(g_28159, r_28156, li_28158);
}
// function 91271
Value w3267(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28304 = c.fn->held_()[0]; const double sd_28305 = num(c.fn->held_()[1]);  Value B12_28308 = c[0]; 
return ({ const Value t54599 = G.PANEL_2827; const Value t54600 = element(t54599, k_28304); ({ const Value t54601[] = {B12_28308, Value(12.0), Value(G.H3_2808), Value(sd_28305)}; call(t54600, t54599, t54601, uint32_t(4)); }); });
}
// at14 91541
Value f3288(double z0_28469, double h0_28470, Value z1_28471, double h1_28472, Value col_28473, Value c2_28457, Value PX_28458, double a2_28463, Value PY_28459, double b_28464, Value K_28455) { 
(void)({ const Value t55016 = c2_28457; invoke(t55016, NM(159), SITE(34544), nullptr, uint32_t(0)); });
(void)({ const Value t55017 = c2_28457; ({ const Value t55018[] = {({ const Value t55019[] = {Value(a2_28463), Value(z0_28469)}; call(PX_28458, undefined, t55019, uint32_t(2)); }), ({ const Value t55020[] = {add(f3287(a2_28463, K_28455), Value(h0_28470)), Value(z0_28469)}; call(PY_28459, undefined, t55020, uint32_t(2)); })}; invoke(t55017, NM(166), SITE(34545), t55018, uint32_t(2)); }); });
(void)({ const Value t55021 = c2_28457; ({ const Value t55022[] = {({ const Value t55023[] = {Value(b_28464), Value(z0_28469)}; call(PX_28458, undefined, t55023, uint32_t(2)); }), ({ const Value t55024[] = {add(f3287(b_28464, K_28455), Value(h0_28470)), Value(z0_28469)}; call(PY_28459, undefined, t55024, uint32_t(2)); })}; invoke(t55021, NM(165), SITE(34546), t55022, uint32_t(2)); }); });
(void)({ const Value t55025 = c2_28457; ({ const Value t55026[] = {({ const Value t55027[] = {Value(b_28464), z1_28471}; call(PX_28458, undefined, t55027, uint32_t(2)); }), ({ const Value t55028[] = {add(f3287(b_28464, K_28455), Value(h1_28472)), z1_28471}; call(PY_28459, undefined, t55028, uint32_t(2)); })}; invoke(t55025, NM(165), SITE(34547), t55026, uint32_t(2)); }); });
(void)({ const Value t55029 = c2_28457; ({ const Value t55030[] = {({ const Value t55031[] = {Value(a2_28463), z1_28471}; call(PX_28458, undefined, t55031, uint32_t(2)); }), ({ const Value t55032[] = {add(f3287(a2_28463, K_28455), Value(h1_28472)), z1_28471}; call(PY_28459, undefined, t55032, uint32_t(2)); })}; invoke(t55029, NM(165), SITE(34548), t55030, uint32_t(2)); }); });
(void)({ const Value t55033 = c2_28457; invoke(t55033, NM(164), SITE(34549), nullptr, uint32_t(0)); });
(void)({ const Value t55034 = col_28473; set(c2_28457, NM(25), t55034, SITE(34550)); t55034; });
(void)({ const Value t55035 = c2_28457; invoke(t55035, NM(161), SITE(34551), nullptr, uint32_t(0)); });
return undefined;
}
// function 92901
Value w3344(const Call& c) { (void)c;   const Value X_28897 = c.fn->held_()[0];  Value b_28913 = c[0]; 
return Value(((equal(get(b_28913, NM(56), SITE(35159)), TX(56)) && less(X_28897, Value((num(get(b_28913, NM(77), SITE(35160))) - 3.0)), 1)) && less(X_28897, add(get(b_28913, NM(75), SITE(35161)), Value(3.0)), 0)));
}
// mat5 93557
Value f3363(Value q2_29047, Value K_29029, Box* mat5_29046) { 
return ({ const Value t56242 = K_29029; ({ const Value t56243[] = {({ const Value t56244 = mat5_29046->v; ({ const Value t56245[] = {q2_29047}; invoke(t56244, NM(1631), SITE(35335), t56245, uint32_t(1)); }); })}; invoke(t56242, NM(233), SITE(35336), t56243, uint32_t(1)); }); });
}
Value w3363(const Call& c) { (void)c; const Value K_29029 = c.fn->held_()[0]; Box* mat5_29046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3363(c[0], K_29029, mat5_29046)); }
// paint4 94415
Value f3381(Value c2_29106, double al_29125, Value x_29117, double u_29118, Value base10_29121, Value css12_29108, Value rock3_29127, Value mixc16_29109, Value L3_29107, Value d_29120, Value snow2_29128, Value far7_29113, double sun_29123) { Globals& G = *now_; 
(void)({ const Value t56446 = c2_29106; invoke(t56446, NM(31), SITE(35480), nullptr, uint32_t(0)); });
(void)({ const Value t56447 = c2_29106; const Value t56449 = get(t56447, NM(45), SITE(35481)); const double t56450 = (num(t56449) * al_29125); set(t56447, NM(45), Value(t56450), SITE(35482)); t56450; });
double R3_29141 = 24.0; double n3_29142 = 90.0;
(void)({ const Value t56451 = c2_29106; invoke(t56451, NM(159), SITE(35483), nullptr, uint32_t(0)); });
{ double i_29148 = 0.0;
for (; (i_29148 <= n3_29142); (i_29148 = (i_29148 + 1.0))) {
(void)({ const Value t56453 = c2_29106; const Value t56454 = element(t56453, (truthy(i_29148) ? TX(102) : TX(103))); ({ const Value t56455[] = {add(x_29117, Value((f3382(i_29148, n3_29142, R3_29141) * u_29118))), Value(f3379((f3380(Value(f3382(i_29148, n3_29142, R3_29141)), far7_29113) - 380.0), base10_29121, u_29118))}; call(t56454, t56453, t56455, uint32_t(2)); }); });
} }
(void)({ const Value t56456 = c2_29106; ({ const Value t56457[] = {add(x_29117, Value((R3_29141 * u_29118))), add(base10_29121, Value(40.0))}; invoke(t56456, NM(165), SITE(35484), t56457, uint32_t(2)); }); });
(void)({ const Value t56458 = c2_29106; ({ const Value t56459[] = {Value((num(x_29117) - (R3_29141 * u_29118))), add(base10_29121, Value(40.0))}; invoke(t56458, NM(165), SITE(35485), t56459, uint32_t(2)); }); });
(void)({ const Value t56460 = c2_29106; invoke(t56460, NM(164), SITE(35486), nullptr, uint32_t(0)); });
Value g_29144 = ({ const Value t56461 = c2_29106; ({ const Value t56462[] = {Value(0.0), Value(f3379(3400.0, base10_29121, u_29118)), Value(0.0), add(base10_29121, Value(6.0))}; invoke(t56461, NM(265), SITE(35487), t56462, uint32_t(4)); }); });
(void)({ const Value t56463 = g_29144; ({ const Value t56464[] = {Value(0.0), ({ const Value t56465[] = {rock3_29127}; call(css12_29108, undefined, t56465, uint32_t(1)); })}; invoke(t56463, NM(43), SITE(35488), t56464, uint32_t(2)); }); });
(void)({ const Value t56466 = g_29144; ({ const Value t56467[] = {Value(0.6), ({ const Value t56468[] = {({ const Value t56469[] = {rock3_29127, get(L3_29107, NM(274), SITE(35489)), Value(0.12)}; call(mixc16_29109, undefined, t56469, uint32_t(3)); })}; call(css12_29108, undefined, t56468, uint32_t(1)); })}; invoke(t56466, NM(43), SITE(35490), t56467, uint32_t(2)); }); });
(void)({ const Value t56470 = g_29144; ({ const Value t56471[] = {Value(1.0), ({ const Value t56472[] = {({ const Value t56473[] = {rock3_29127, get(L3_29107, NM(274), SITE(35491)), Value(0.55)}; call(mixc16_29109, undefined, t56473, uint32_t(3)); })}; call(css12_29108, undefined, t56472, uint32_t(1)); })}; invoke(t56470, NM(43), SITE(35492), t56471, uint32_t(2)); }); });
(void)({ const Value t56474 = g_29144; set(c2_29106, NM(25), t56474, SITE(35493)); t56474; });
(void)({ const Value t56475 = c2_29106; invoke(t56475, NM(161), SITE(35494), nullptr, uint32_t(0)); });
Value line8_29145 = ({ const Value t56476[] = {d_29120}; call(G.snowOn2_3009, undefined, t56476, uint32_t(1)); });
if (less(line8_29145, Value(3780.0), 0)) {
{
(void)({ const Value t56477 = c2_29106; invoke(t56477, NM(159), SITE(35495), nullptr, uint32_t(0)); });
Value l_29149 = Value(array());
{ double i_29150 = 0.0;
for (; (i_29150 <= n3_29142); (i_29150 = (i_29150 + 1.0))) {
{
double r_29151 = f3382(i_29150, n3_29142, R3_29141);
if (({ double t56479 = f3380(Value(r_29151), far7_29113); (t56479 > (num(line8_29145) - 260.0)); })) {
(void)({ const Value t56480 = l_29149; ({ const Value t56481[] = {Value(r_29151)}; invoke(t56480, NM(2), SITE(35496), t56481, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_29149, SITE(35497)), Value(2.0), 1)) {
{
(void)({ const Value t56482 = l_29149; ({ const Value t56483[] = {Value(function(w3383, "", 2, {c2_29106, x_29117, Value(u_29118), far7_29113, base10_29121}, 2))}; invoke(t56482, NM(21), SITE(35498), t56483, uint32_t(1)); }); });
Value a2_29152 = element(l_29149, 0.0); Value b_29153 = ({ const Value t56484 = l_29149; ({ const Value t56485[] = {Value((-1.0))}; invoke(t56484, NM(53), SITE(35499), t56485, uint32_t(1)); }); }); double k_29154 = 46.0;
{ double i_29157 = k_29154;
for (; (i_29157 >= 0.0); (i_29157 = (i_29157 - 1.0))) {
{
Value r_29158 = ({ const Value t56487[] = {a2_29152, b_29153, Value((i_29157 / k_29154))}; call(G.mix3_223, undefined, t56487, uint32_t(3)); }); double t_29159 = (truthy(double(i32(i_29157) & i32(1.0))) ? 1.0 : 0.0); double h4_29160 = ({ double t56491 = f3380(r_29158, far7_29113); Jmin(t56491, num(({ Value t56490 = add(line8_29145, Value(((truthy(t_29159) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t56488[] = {Value(9.0), Value(i_29157)}; call(G.hash_226, undefined, t56488, uint32_t(2)); }))))))); add(t56490, Value((160.0 * num(({ const Value t56489[] = {Value(3.0), Value(8.0), Value((num(r_29158) * 2.0))}; call(G.noise_227, undefined, t56489, uint32_t(3)); }))))); }))); });
(void)({ const Value t56492 = c2_29106; ({ const Value t56493[] = {add(x_29117, Value(({ double t56495 = (num(r_29158) * u_29118); (t56495 * num(({ const Value t56494[] = {Value(0.9), Value(1.0), Value(t_29159)}; call(G.mix3_223, undefined, t56494, uint32_t(3)); }))); }))), Value(f3379((h4_29160 - 380.0), base10_29121, u_29118))}; invoke(t56492, NM(165), SITE(35500), t56493, uint32_t(2)); }); });
}
} }
(void)({ const Value t56496 = c2_29106; invoke(t56496, NM(164), SITE(35501), nullptr, uint32_t(0)); });
(void)({ const Value t56498 = ({ const Value t56497[] = {snow2_29128}; call(css12_29108, undefined, t56497, uint32_t(1)); }); set(c2_29106, NM(25), t56498, SITE(35502)); t56498; });
(void)({ const Value t56499 = c2_29106; invoke(t56499, NM(161), SITE(35503), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far7_29113)) {
{
(void)({ const Value t56500 = c2_29106; invoke(t56500, NM(159), SITE(35504), nullptr, uint32_t(0)); });
{ double i_29161 = 0.0;
for (; (i_29161 <= 30.0); (i_29161 = (i_29161 + 1.0))) {
{
double r_29162 = ((i_29161 / 30.0) * 9.0);
(void)({ const Value t56502 = c2_29106; const Value t56503 = element(t56502, (truthy(i_29161) ? TX(102) : TX(103))); ({ const Value t56504[] = {Value((num(x_29117) - ((sun_29123 * r_29162) * u_29118))), Value(f3379((f3380(Value(((-sun_29123) * r_29162)), far7_29113) - 380.0), base10_29121, u_29118))}; call(t56503, t56502, t56504, uint32_t(2)); }); });
}
} }
(void)({ const Value t56505 = c2_29106; ({ const Value t56506[] = {Value((num(x_29117) - ((sun_29123 * 3.2) * u_29118))), base10_29121}; invoke(t56505, NM(165), SITE(35505), t56506, uint32_t(2)); }); });
(void)({ const Value t56507 = c2_29106; ({ const Value t56508[] = {add(x_29117, Value(((sun_29123 * 0.5) * u_29118))), base10_29121}; invoke(t56507, NM(165), SITE(35506), t56508, uint32_t(2)); }); });
(void)({ const Value t56509 = c2_29106; ({ const Value t56510[] = {Value((num(x_29117) - ((sun_29123 * 0.5) * u_29118))), Value(f3379(1700.0, base10_29121, u_29118))}; invoke(t56509, NM(165), SITE(35507), t56510, uint32_t(2)); }); });
(void)({ const Value t56511 = c2_29106; ({ const Value t56512[] = {add(x_29117, Value(((sun_29123 * 0.12) * u_29118))), Value(f3379(2700.0, base10_29121, u_29118))}; invoke(t56511, NM(165), SITE(35508), t56512, uint32_t(2)); }); });
(void)({ const Value t56513 = c2_29106; invoke(t56513, NM(164), SITE(35509), nullptr, uint32_t(0)); });
(void)({ const Value t56517 = ({ const Value t56514[] = {({ const Value t56515[] = {rock3_29127, ({ const Value t56516[] = {get(L3_29107, NM(13), SITE(35510)), get(L3_29107, NM(78), SITE(35511)), Value(0.4)}; call(mixc16_29109, undefined, t56516, uint32_t(3)); }), Value(0.5)}; call(mixc16_29109, undefined, t56515, uint32_t(3)); }), Value(((0.3 * num(get(L3_29107, NM(262), SITE(35512)))) + 0.1))}; call(css12_29108, undefined, t56514, uint32_t(2)); }); set(c2_29106, NM(25), t56517, SITE(35513)); t56517; });
(void)({ const Value t56518 = c2_29106; invoke(t56518, NM(161), SITE(35514), nullptr, uint32_t(0)); });
(void)({ const Value t56519 = c2_29106; invoke(t56519, NM(159), SITE(35515), nullptr, uint32_t(0)); });
{ double i_29163 = 0.0;
for (; (i_29163 < 13.0); (i_29163 = (i_29163 + 1.0))) {
{
double q2_29164 = (((i_29163 / 12.0) * 2.0) - 1.0); double r0_29165 = (q2_29164 * 0.9); double r12_29166 = (q2_29164 * (2.4 + (1.4 * num(({ const Value t56521[] = {Value(4.0), Value(i_29163)}; call(G.hash_226, undefined, t56521, uint32_t(2)); }))))); double h0_29167 = ({ double t56523 = ((f3380(Value(r0_29165), far7_29113) - 380.0) - 250.0); (t56523 - (300.0 * num(({ const Value t56522[] = {Value(5.0), Value(i_29163)}; call(G.hash_226, undefined, t56522, uint32_t(2)); })))); });
(void)({ const Value t56524 = c2_29106; ({ const Value t56525[] = {add(x_29117, Value((r0_29165 * u_29118))), Value(f3379(Jmin(h0_29167, (f3380(Value(r0_29165), far7_29113) - 420.0)), base10_29121, u_29118))}; invoke(t56524, NM(166), SITE(35516), t56525, uint32_t(2)); }); });
(void)({ const Value t56526 = c2_29106; ({ const Value t56527[] = {add(x_29117, Value((r12_29166 * u_29118))), Value(f3379(({ double t56529 = (f3380(Value(r12_29166), far7_29113) - 520.0); Jmin(t56529, ((h0_29167 - 700.0) - (500.0 * num(({ const Value t56528[] = {Value(6.0), Value(i_29163)}; call(G.hash_226, undefined, t56528, uint32_t(2)); }))))); }), base10_29121, u_29118))}; invoke(t56526, NM(165), SITE(35517), t56527, uint32_t(2)); }); });
}
} }
(void)({ const Value t56532 = ({ const Value t56530[] = {({ const Value t56531[] = {rock3_29127, get(L3_29107, NM(13), SITE(35518)), Value(0.5)}; call(mixc16_29109, undefined, t56531, uint32_t(3)); }), Value(0.22)}; call(css12_29108, undefined, t56530, uint32_t(2)); }); set(c2_29106, NM(158), t56532, SITE(35519)); t56532; });
(void)({ const double t56533 = 0.9; set(c2_29106, NM(162), Value(t56533), SITE(35520)); t56533; });
(void)({ const Value t56534 = c2_29106; invoke(t56534, NM(163), SITE(35521), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56535 = c2_29106; invoke(t56535, NM(38), SITE(35522), nullptr, uint32_t(0)); });
return undefined;
}
// function 94978
Value w3427(const Call& c) { (void)c;   const Value key7_29496 = c.fn->held_()[0];  Value q2_29553 = c[0]; 
return ({ const Value t57221 = element(q2_29553, key7_29496); truthy(t57221) ? t57221 : Value(0.0); });
}
// half5 95126
Value f3442(double h4_29678) { Globals& G = *now_; 
return ((h4_29678 < 300.0) ? ({ const Value t57537[] = {Value(34.0), Value(15.0), Value(Jpow((h4_29678 / 300.0), 0.7))}; call(G.mix3_223, undefined, t57537, uint32_t(3)); }) : ((h4_29678 < 497.0) ? ({ const Value t57538[] = {Value(15.0), Value(9.0), Value(((h4_29678 - 300.0) / 197.0))}; call(G.mix3_223, undefined, t57538, uint32_t(3)); }) : ({ const Value t57539[] = {Value(4.0), Value(1.6), Value(((h4_29678 - 497.0) / 137.0))}; call(G.mix3_223, undefined, t57539, uint32_t(3)); })));
}
// shopfront2 95202
Value f3446(Value K_29722, Value P14_29723, Value a2_29724, double w_29725, double h4_29726, Value s2_29727, Value X_29728, Value o_29729) { Globals& G = *now_; if (missing(o_29729)) o_29729 = Value(object()); 
const Value t57634 = K_29722; needObject(t57634); Value L3_29730 = get(t57634, NM(171), SITE(36196)); Value k_29731 = ({ const Value t57636 = get(o_29729, NM(135), SITE(36197)); !t57636.none() ? t57636 : ({ const Value t57635[] = {s2_29727, Value(1.0)}; call(G.hash_226, undefined, t57635, uint32_t(2)); }); }); Value f3_29732 = ({ const Value t57637[] = {K_29722}; call(G.near6_2238, undefined, t57637, uint32_t(1)); }); bool big3_29733 = less(get(P14_29723, NM(235), SITE(36198)), Value(5.0), 1); Value t_29734 = ({ const Value t57638[] = {K_29722}; call(G.hourOf_2954, undefined, t57638, uint32_t(1)); }); bool open11_29735 = ((less(t_29734, Value((7.0 + (3.0 * num(({ const Value t57639[] = {s2_29727, Value(2.0)}; call(G.hash_226, undefined, t57639, uint32_t(2)); }))))), 1) && less(t_29734, Value((22.5 + (2.0 * num(({ const Value t57640[] = {s2_29727, Value(3.0)}; call(G.hash_226, undefined, t57640, uint32_t(2)); }))))), 0)) || less(t_29734, Value((1.4 * num(({ const Value t57641[] = {s2_29727, Value(4.0)}; call(G.hash_226, undefined, t57641, uint32_t(2)); })))), 0)); Value warm15_29736 = ({ const Value t57642 = K_29722; ({ const Value t57643[] = {({ const Value t57644 = K_29722; ({ const Value t57645[] = {({ const Value t57646 = L3_29730; ({ const Value t57647[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t57646, NM(267), SITE(36199), t57647, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_29735 ? ((0.86 * num(({ const Value t57648[] = {K_29722}; call(G.eve3_2965, undefined, t57648, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t57644, NM(234), SITE(36200), t57645, uint32_t(3)); }); })}; invoke(t57642, NM(233), SITE(36201), t57643, uint32_t(1)); }); }); Value cool_29737 = ({ const Value t57649 = K_29722; ({ const Value t57650[] = {({ const Value t57651 = K_29722; ({ const Value t57652[] = {({ const Value t57653 = L3_29730; ({ const Value t57654[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t57653, NM(267), SITE(36202), t57654, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_29735 ? ((0.9 * num(({ const Value t57655[] = {K_29722}; call(G.eve3_2965, undefined, t57655, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t57651, NM(234), SITE(36203), t57652, uint32_t(3)); }); })}; invoke(t57649, NM(233), SITE(36204), t57650, uint32_t(1)); }); }); Value q2_29738 = ({ Value t57657 = G.BAND_2952; element(t57657, double(i32((num(({ const Value t57656[] = {s2_29727, Value(5.0)}; call(G.hash_226, undefined, t57656, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_29735 && less(({ const Value t57658[] = {K_29722}; call(G.eve3_2965, undefined, t57658, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t57659[] = {K_29722, add(add(X_29728, a2_29724), Value((w_29725 / 2.0))), ({ Value t57660 = G.SHOPLIGHT_3041; element(t57660, (less(k_29731, Value(0.26), 0) ? 0.0 : (less(k_29731, Value(0.46), 0) ? 1.0 : (less(k_29731, Value(0.6), 0) ? 2.0 : (less(k_29731, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine2_3057, undefined, t57659, uint32_t(4)); });
}
if (!open11_29735) {
{
(void)({ const Value t57661 = P14_29723; ({ const Value t57662[] = {a2_29724, Value(0.0), Value(w_29725), Value((h4_29726 - 0.7)), ({ const Value t57663[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_29732, undefined, t57663, uint32_t(1)); })}; invoke(t57661, NM(82), SITE(36205), t57662, uint32_t(5)); }); });
if (big3_29733) {
(void)({ const Value t57664 = P14_29723; ({ const Value t57665[] = {({ const Value t57666 = global(NM(154), SITE(36206)); ({ const Value t57667[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3447, "", 2, {a2_29724, Value(w_29725)}, 2))}; invoke(t57666, NM(100), SITE(36207), t57667, uint32_t(2)); }); }), ({ const Value t57668[] = {K_29722, Value(0.18)}; call(G.shade7_2973, undefined, t57668, uint32_t(2)); }), Value(0.6)}; invoke(t57664, NM(246), SITE(36208), t57665, uint32_t(3)); }); });
}
(void)({ const Value t57669[] = {K_29722, P14_29723, a2_29724, Value((h4_29726 - 0.75)), Value(w_29725), Value(0.75), ({ const Value t57670[] = {get(G.WORD_2962, NM(861), SITE(36209)), s2_29727}; call(G.turnOf_3017, undefined, t57670, uint32_t(2)); }), q2_29738, made(SHAPE(528), {Value(0.1)})}; call(G.plate3_2971, undefined, t57669, uint32_t(9)); });
return undefined;
}
}
if (less(k_29731, Value(0.3), 0)) {
{
(void)({ const Value t57671 = P14_29723; ({ const Value t57672[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), ({ const Value t57673[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_29732, undefined, t57673, uint32_t(1)); })}; invoke(t57671, NM(82), SITE(36210), t57672, uint32_t(5)); }); });
(void)({ const Value t57674 = P14_29723; ({ const Value t57675[] = {add(a2_29724, Value(0.3)), Value(0.9), Value((w_29725 * 0.5)), Value(1.35), warm15_29736}; invoke(t57674, NM(82), SITE(36211), t57675, uint32_t(5)); }); });
(void)({ const Value t57676 = P14_29723; ({ const Value t57677[] = {add(a2_29724, Value((w_29725 * 0.6))), Value(0.0), Value((w_29725 * 0.32)), Value(2.15), warm15_29736}; invoke(t57676, NM(82), SITE(36212), t57677, uint32_t(5)); }); });
if (big3_29733) {
(void)({ const Value t57678 = P14_29723; ({ const Value t57679[] = {({ Arr* t57680 = array(1); spread(t57680, ({ const Value t57681 = global(NM(154), SITE(36213)); ({ const Value t57682[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3448, "", 2, {a2_29724, Value(w_29725)}, 2))}; invoke(t57681, NM(100), SITE(36214), t57682, uint32_t(2)); }); })); Value{t57680}; }), ({ const Value t57683[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_29732, undefined, t57683, uint32_t(1)); }), Value(0.8)}; invoke(t57678, NM(246), SITE(36215), t57679, uint32_t(3)); }); });
}
(void)({ const Value t57684[] = {K_29722, P14_29723, add(a2_29724, Value((w_29725 * 0.55))), Value(2.35), Value((w_29725 * 0.42)), Value(0.78), ({ Value t57685 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t57685, (truthy(double(i32(num(s2_29727)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t57686[] = {listed({TX(2217), TX(2218), TX(2219), TX(2220), TX(2221), TX(2220)}), s2_29727}; call(G.turnOf_3017, undefined, t57686, uint32_t(2)); })}; call(G.noren_2979, undefined, t57684, uint32_t(8)); });
(void)({ const Value t57687[] = {K_29722, P14_29723, Value(function(w3449, "", 2, {a2_29724, Value(h4_29726), Value(w_29725), s2_29727}, 2))}; call(G.alive_1682, undefined, t57687, uint32_t(3)); });
(void)({ const Value t57688[] = {K_29722, P14_29723, Value(function(w3450, "", 2, {a2_29724, Value(w_29725), s2_29727}, 2))}; call(G.alive_1682, undefined, t57688, uint32_t(3)); });
if (less(({ const Value t57689[] = {s2_29727, Value(10.0)}; call(G.hash_226, undefined, t57689, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t57690 = P14_29723; ({ const Value t57691[] = {add(a2_29724, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t57692[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_29732, undefined, t57692, uint32_t(1)); })}; invoke(t57690, NM(82), SITE(36216), t57691, uint32_t(5)); }); });
}
}
} else {
if (less(k_29731, Value(0.46), 0)) {
{
(void)({ const Value t57693 = P14_29723; ({ const Value t57694[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), cool_29737}; invoke(t57693, NM(82), SITE(36217), t57694, uint32_t(5)); }); });
{ double e_29747 = 0.0;
for (; (e_29747 < (w_29725 / 0.62)); (e_29747 = (e_29747 + 1.0))) {
{ double j_29748 = 0.0;
for (; (j_29748 < 3.0); (j_29748 = (j_29748 + 1.0))) {
(void)({ const Value t57697 = P14_29723; ({ const Value t57698[] = {({ Value t57699 = add(a2_29724, Value(0.1)); add(t57699, Value((e_29747 * 0.62))); }), Value((0.1 + (j_29748 * 0.58))), Value(0.5), Value(0.46), ({ const Value t57700[] = {({ Value t57702 = G.BAND_2952; element(t57702, double(i32((num(({ const Value t57701[] = {s2_29727, Value(e_29747), Value((j_29748 + 20.0))}; call(G.hash_226, undefined, t57701, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29732, undefined, t57700, uint32_t(1)); }), Value(false)}; invoke(t57697, NM(82), SITE(36218), t57698, uint32_t(6)); }); });
} }
} }
(void)({ const Value t57703[] = {K_29722, P14_29723, a2_29724, Value((h4_29726 - 0.95)), Value(w_29725), Value(0.95), ({ const Value t57704[] = {listed({TX(2222), TX(2223), TX(2224), TX(2225), TX(2216), TX(2226)}), s2_29727}; call(G.turnOf_3017, undefined, t57704, uint32_t(2)); }), (less(({ const Value t57705[] = {s2_29727, Value(8.0)}; call(G.hash_226, undefined, t57705, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_29738), made(SHAPE(529), {Value(1.0), (less(({ const Value t57706[] = {s2_29727, Value(8.0)}; call(G.hash_226, undefined, t57706, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate3_2971, undefined, t57703, uint32_t(9)); });
}
} else {
if (less(k_29731, Value(0.53), 0)) {
{
(void)({ const Value t57707 = P14_29723; ({ const Value t57708[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), ({ const Value t57709 = K_29722; ({ const Value t57710[] = {({ const Value t57711 = K_29722; ({ const Value t57712[] = {({ const Value t57713 = L3_29730; ({ const Value t57714[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t57713, NM(267), SITE(36219), t57714, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t57715[] = {K_29722}; call(G.eve3_2965, undefined, t57715, uint32_t(1)); }))))}; invoke(t57711, NM(234), SITE(36220), t57712, uint32_t(3)); }); })}; invoke(t57709, NM(233), SITE(36221), t57710, uint32_t(1)); }); })}; invoke(t57707, NM(82), SITE(36222), t57708, uint32_t(5)); }); });
{ double e_29749 = 0.0;
for (; (e_29749 < 4.0); (e_29749 = (e_29749 + 1.0))) {
{
(void)({ const Value t57717 = P14_29723; ({ const Value t57718[] = {({ Value t57719 = add(a2_29724, Value(0.3)); add(t57719, Value(((e_29749 * (w_29725 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_29725 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t57720 = K_29722; ({ const Value t57721[] = {({ const Value t57722 = K_29722; ({ const Value t57723[] = {({ const Value t57724 = L3_29730; ({ const Value t57725[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t57724, NM(267), SITE(36223), t57725, uint32_t(1)); }); }), ({ const Value t57726[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t57727[] = {s2_29727, Value(e_29749), Value(3.0)}; call(G.hash_226, undefined, t57727, uint32_t(3)); })}; call(G.pickOf2_3020, undefined, t57726, uint32_t(2)); }), Value(((0.85 * num(({ const Value t57728[] = {K_29722}; call(G.eve3_2965, undefined, t57728, uint32_t(1)); }))) + 0.1))}; invoke(t57722, NM(234), SITE(36224), t57723, uint32_t(3)); }); })}; invoke(t57720, NM(233), SITE(36225), t57721, uint32_t(1)); }); })}; invoke(t57717, NM(82), SITE(36226), t57718, uint32_t(5)); }); });
}
} }
(void)({ const Value t57729[] = {K_29722, P14_29723, a2_29724, Value((h4_29726 - 1.0)), Value(w_29725), Value(1.0), ({ const Value t57730[] = {listed({TX(2227), TX(2228), TX(2229), TX(2230)}), ({ const Value t57731[] = {s2_29727, Value(7.0)}; call(G.hash_226, undefined, t57731, uint32_t(2)); })}; call(G.pickOf2_3020, undefined, t57730, uint32_t(2)); }), ({ const Value t57732[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t57733[] = {s2_29727, Value(8.0)}; call(G.hash_226, undefined, t57733, uint32_t(2)); })}; call(G.pickOf2_3020, undefined, t57732, uint32_t(2)); }), made(SHAPE(529), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate3_2971, undefined, t57729, uint32_t(9)); });
(void)({ const Value t57734[] = {K_29722, P14_29723, ({ const Value t57737 = ({ const Value t57735 = global(NM(154), SITE(36227)); ({ const Value t57736[] = {made(SHAPE(11), {Value(Jmax(3.0, double(i32((w_29725 * 1.4)) | i32(0.0))))}), Value(function(w3451, "", 3, {a2_29724, Value(h4_29726)}, 2))}; invoke(t57735, NM(100), SITE(36228), t57736, uint32_t(2)); }); }); ({ const Value t57738[] = {Value(function(w3452, "", 2, {K_29722}, 2))}; invoke(t57737, NM(52), SITE(36229), t57738, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2292, undefined, t57734, uint32_t(6)); });
}
} else {
if (less(k_29731, Value(0.8), 0)) {
{
(void)({ const Value t57739 = P14_29723; ({ const Value t57740[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), ({ const Value t57741[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_29732, undefined, t57741, uint32_t(1)); })}; invoke(t57739, NM(82), SITE(36230), t57740, uint32_t(5)); }); });
(void)({ const Value t57742 = P14_29723; ({ const Value t57743[] = {add(a2_29724, Value(0.3)), Value(0.25), Value((w_29725 - 0.6)), Value((h4_29726 - 1.3)), warm15_29736}; invoke(t57742, NM(82), SITE(36231), t57743, uint32_t(5)); }); });
if (big3_29733) {
{
(void)({ const Value t57744 = P14_29723; ({ const Value t57745[] = {listed({listed({listed({add(a2_29724, Value((w_29725 * 0.5))), Value(0.25)}), listed({add(a2_29724, Value((w_29725 * 0.5))), Value((h4_29726 - 1.05))})})}), ({ const Value t57746[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_29732, undefined, t57746, uint32_t(1)); }), Value(1.0)}; invoke(t57744, NM(246), SITE(36232), t57745, uint32_t(3)); }); });
Value what_29755 = ({ const Value t57747[] = {listed({TX(2231), TX(2232), TX(2233), TX(2234), TX(2235), TX(2236)}), s2_29727}; call(G.turnOf_3017, undefined, t57747, uint32_t(2)); }); Value wood4_29756 = ({ const Value t57748[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_29732, undefined, t57748, uint32_t(1)); });
if (equal(what_29755, TX(2232))) {
{ double e_29757 = 0.0;
for (; (e_29757 < 3.0); (e_29757 = (e_29757 + 1.0))) {
{
Value x_29758 = add(a2_29724, Value((w_29725 * (0.2 + (0.24 * e_29757)))));
(void)({ const Value t57750 = P14_29723; ({ const Value t57751[] = {x_29758, Value(1.62), Value(0.13), ({ const Value t57752[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_29732, undefined, t57752, uint32_t(1)); }), Value(false)}; invoke(t57750, NM(231), SITE(36233), t57751, uint32_t(5)); }); });
(void)({ const Value t57753 = P14_29723; ({ const Value t57754[] = {listed({listed({Value((num(x_29758) - 0.24)), Value(1.44)}), listed({add(x_29758, Value(0.24)), Value(1.44)}), listed({add(x_29758, Value(0.17)), Value(0.6)}), listed({Value((num(x_29758) - 0.17)), Value(0.6)})}), ({ const Value t57755[] = {({ Value t57757 = G.BAND_2952; element(t57757, double(i32((num(({ const Value t57756[] = {s2_29727, Value(e_29757), Value(9.0)}; call(G.hash_226, undefined, t57756, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_29732, undefined, t57755, uint32_t(1)); }), Value(false)}; invoke(t57753, NM(245), SITE(36234), t57754, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_29755, TX(2233)) || equal(what_29755, TX(2235)))) {
{ double e_29759 = 0.0;
for (; (e_29759 < 3.0); (e_29759 = (e_29759 + 1.0))) {
{
Value x_29760 = add(a2_29724, Value((w_29725 * (0.2 + (0.27 * e_29759)))));
(void)({ const Value t57759 = P14_29723; ({ const Value t57760[] = {Value((num(x_29760) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_29756, Value(false)}; invoke(t57759, NM(82), SITE(36235), t57760, uint32_t(6)); }); });
(void)({ const Value t57761 = P14_29723; ({ const Value t57762[] = {Value((num(x_29760) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_29756, Value(false)}; invoke(t57761, NM(82), SITE(36236), t57762, uint32_t(6)); }); });
for (Walk t57763(listed({Value((-1.0)), Value(1.0)})); t57763.next();) { Value d_29761 = t57763.now();
if (less(({ const Value t57764[] = {s2_29727, Value(e_29759), add(Value(20.0), d_29761)}; call(G.hash_226, undefined, t57764, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t57765 = P14_29723; ({ const Value t57766[] = {add(x_29760, Value((num(d_29761) * 0.66))), Value(1.5), Value(0.12), ({ const Value t57767[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_29732, undefined, t57767, uint32_t(1)); }), Value(false)}; invoke(t57765, NM(231), SITE(36237), t57766, uint32_t(5)); }); });
(void)({ const Value t57768 = P14_29723; ({ const Value t57769[] = {listed({listed({add(x_29760, Value((num(d_29761) * 0.5))), Value(1.36)}), listed({add(x_29760, Value((num(d_29761) * 0.84))), Value(1.36)}), listed({add(x_29760, Value((num(d_29761) * 0.88))), Value(0.7)}), listed({add(x_29760, Value((num(d_29761) * 0.46))), Value(0.7)})}), ({ const Value t57770[] = {({ const Value t57773 = ({ Value t57772 = G.BAND_2952; element(t57772, double(i32((num(({ const Value t57771[] = {s2_29727, Value(e_29759), add(Value(30.0), d_29761)}; call(G.hash_226, undefined, t57771, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t57774[] = {Value(function(w3453, "", 1, {}, 2))}; invoke(t57773, NM(16), SITE(36238), t57774, uint32_t(1)); }); })}; call(f3_29732, undefined, t57770, uint32_t(1)); }), Value(false)}; invoke(t57768, NM(245), SITE(36239), t57769, uint32_t(3)); }); });
}
}
}
(void)({ const Value t57775 = P14_29723; ({ const Value t57776[] = {Value((num(x_29760) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t57777[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_29732, undefined, t57777, uint32_t(1)); }), Value(false)}; invoke(t57775, NM(82), SITE(36240), t57776, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_29755, TX(2236))) {
{ double j_29763 = 0.0;
for (; (j_29763 < 3.0); (j_29763 = (j_29763 + 1.0))) {
{
(void)({ const Value t57779 = P14_29723; ({ const Value t57780[] = {add(a2_29724, Value(0.5)), Value((0.5 + (j_29763 * 0.55))), Value((w_29725 - 1.0)), Value(0.06), wood4_29756, Value(false)}; invoke(t57779, NM(82), SITE(36241), t57780, uint32_t(6)); }); });
{ double e_29764 = 0.0;
for (; (e_29764 < ((w_29725 - 1.2) / 0.3)); (e_29764 = (e_29764 + 1.0))) {
(void)({ const Value t57782 = P14_29723; ({ const Value t57783[] = {({ Value t57784 = add(a2_29724, Value(0.6)); add(t57784, Value((e_29764 * 0.3))); }), Value((0.56 + (j_29763 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t57785[] = {s2_29727, Value(e_29764), Value(j_29763)}; call(G.hash_226, undefined, t57785, uint32_t(3)); }))))), ({ const Value t57786[] = {({ Value t57788 = G.BAND_2952; element(t57788, double(i32((num(({ const Value t57787[] = {s2_29727, Value(e_29764), Value((j_29763 + 40.0))}; call(G.hash_226, undefined, t57787, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29732, undefined, t57786, uint32_t(1)); }), Value(false)}; invoke(t57782, NM(82), SITE(36242), t57783, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_29755, TX(2234))) {
{ double e_29765 = 0.0;
for (; (e_29765 < 7.0); (e_29765 = (e_29765 + 1.0))) {
{
Value x_29766 = ({ Value t57790 = add(a2_29724, Value(0.8)); add(t57790, Value(((e_29765 * (w_29725 - 1.6)) / 6.0))); }); Value q3_29767 = ({ Value t57792 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t57792, double(i32((num(({ const Value t57791[] = {s2_29727, Value(e_29765), Value(44.0)}; call(G.hash_226, undefined, t57791, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t57793 = P14_29723; ({ const Value t57794[] = {Value((num(x_29766) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t57795[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_29732, undefined, t57795, uint32_t(1)); }), Value(false)}; invoke(t57793, NM(82), SITE(36243), t57794, uint32_t(6)); }); });
(void)({ const Value t57796 = P14_29723; ({ const Value t57797[] = {listed({listed({Value((num(x_29766) - 0.15)), Value(0.7)}), listed({add(x_29766, Value(0.15)), Value(0.7)}), listed({add(x_29766, Value(0.28)), Value(1.15)}), listed({Value((num(x_29766) - 0.28)), Value(1.15)})}), ({ const Value t57798[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_29732, undefined, t57798, uint32_t(1)); }), Value(false)}; invoke(t57796, NM(245), SITE(36244), t57797, uint32_t(3)); }); });
for (Walk t57799(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t57799.next();) { Value d_29768 = t57799.now();
(void)({ const Value t57800 = P14_29723; ({ const Value t57801[] = {add(x_29766, d_29768), Value((1.2 + (0.08 * num(({ const Value t57802[] = {s2_29727, Value(e_29765), Value(((num(d_29768) * 9.0) + 5.0))}; call(G.hash_226, undefined, t57802, uint32_t(3)); }))))), Value(0.1), ({ const Value t57803[] = {q3_29767}; call(f3_29732, undefined, t57803, uint32_t(1)); }), Value(false)}; invoke(t57800, NM(231), SITE(36245), t57801, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_29769 = 0.0;
for (; (j_29769 < 2.0); (j_29769 = (j_29769 + 1.0))) {
{
(void)({ const Value t57805 = P14_29723; ({ const Value t57806[] = {add(a2_29724, Value(0.5)), Value((0.8 + (j_29769 * 0.6))), Value((w_29725 - 1.0)), Value(0.05), ({ const Value t57807[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_29732, undefined, t57807, uint32_t(1)); }), Value(false)}; invoke(t57805, NM(82), SITE(36246), t57806, uint32_t(6)); }); });
{ double e_29770 = 0.0;
for (; (e_29770 < ((w_29725 - 1.4) / 0.62)); (e_29770 = (e_29770 + 1.0))) {
{
(void)({ const Value t57809 = P14_29723; ({ const Value t57810[] = {({ Value t57811 = add(a2_29724, Value(0.7)); add(t57811, Value((e_29770 * 0.62))); }), Value((0.9 + (j_29769 * 0.6))), Value(0.15), Value(0.1), ({ const Value t57812[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_29732, undefined, t57812, uint32_t(1)); }), Value(false)}; invoke(t57809, NM(82), SITE(36247), t57810, uint32_t(6)); }); });
(void)({ const Value t57813 = P14_29723; ({ const Value t57814[] = {({ Value t57815 = add(a2_29724, Value(0.9)); add(t57815, Value((e_29770 * 0.62))); }), Value((0.9 + (j_29769 * 0.6))), Value(0.15), Value(0.1), ({ const Value t57816[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_29732, undefined, t57816, uint32_t(1)); }), Value(false)}; invoke(t57813, NM(82), SITE(36248), t57814, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t57817[] = {K_29722, P14_29723, add(a2_29724, Value(0.2)), Value((h4_29726 - 0.92)), Value((w_29725 - 0.4)), Value(0.74), ({ const Value t57818[] = {listed({TX(2231), TX(2232), TX(2233), TX(2234), TX(2235), TX(2236)}), s2_29727}; call(G.turnOf_3017, undefined, t57818, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(530), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate3_2971, undefined, t57817, uint32_t(9)); });
}
} else {
{
(void)({ const Value t57819 = P14_29723; ({ const Value t57820[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), ({ const Value t57821[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_29732, undefined, t57821, uint32_t(1)); })}; invoke(t57819, NM(82), SITE(36249), t57820, uint32_t(5)); }); });
(void)({ const Value t57822 = P14_29723; ({ const Value t57823[] = {add(a2_29724, Value((w_29725 * 0.56))), Value(0.0), Value((w_29725 * 0.36)), Value(2.4), cool_29737}; invoke(t57822, NM(82), SITE(36250), t57823, uint32_t(5)); }); });
(void)({ const Value t57824 = P14_29723; ({ const Value t57825[] = {add(a2_29724, Value(0.2)), Value(0.7), Value((w_29725 * 0.3)), Value(1.9), ({ const Value t57826[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_29732, undefined, t57826, uint32_t(1)); })}; invoke(t57824, NM(82), SITE(36251), t57825, uint32_t(5)); }); });
if (big3_29733) {
{ double e_29771 = 0.0;
for (; (e_29771 < 5.0); (e_29771 = (e_29771 + 1.0))) {
(void)({ const Value t57828 = P14_29723; ({ const Value t57829[] = {add(a2_29724, Value(0.28)), Value((0.84 + (e_29771 * 0.34))), Value(((w_29725 * 0.3) - 0.16)), Value(0.26), ({ const Value t57830[] = {K_29722, ({ Value t57832 = G.BAND_2952; element(t57832, double(i32((num(({ const Value t57831[] = {s2_29727, Value(e_29771)}; call(G.hash_226, undefined, t57831, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit5_2967, undefined, t57830, uint32_t(3)); }), Value(false)}; invoke(t57828, NM(82), SITE(36252), t57829, uint32_t(6)); }); });
} }
}
(void)f3454(K_29722, P14_29723, add(a2_29724, Value((w_29725 * 0.36))), s2_29727, MISSING);
(void)({ const Value t57833[] = {K_29722, P14_29723, a2_29724, Value((h4_29726 - 0.7)), Value(w_29725), Value(0.7), ({ const Value t57834[] = {get(G.WORD_2962, NM(1643), SITE(36253)), s2_29727}; call(G.turnOf_3017, undefined, t57834, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(530), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate3_2971, undefined, t57833, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// dome2 95928
Value f3528(Value K_30266, Value on13_30267) { Globals& G = *now_; 
const Value t59097 = K_30266; needObject(t59097); Value c2_30268 = get(t59097, NM(128), SITE(36806)); Value L3_30269 = get(t59097, NM(171), SITE(36807)); double a2_30270 = ({ double t59101 = ({ Value t59099 = get(L3_30269, NM(203), SITE(36808)); (num(t59099) * num(({ const Value t59098[] = {on13_30267}; call(G.clamp4_222, undefined, t59098, uint32_t(1)); }))); }); (t59101 * ({ double t59100 = (0.5 + (0.5 * num(get(get(K_30266, NM(120), SITE(36809)), NM(186), SITE(36810))))); (t59100 + (0.3 * num(get(get(K_30266, NM(120), SITE(36811)), NM(103), SITE(36812))))); })); });
if ((a2_30270 < 0.03)) {
return undefined;
}
Value y_30271 = add(get(K_30266, NM(612), SITE(36813)), Value(10.0)); double h4_30272 = (num(get(get(K_30266, NM(82), SITE(36814)), NM(182), SITE(36815))) * 0.44); Value g_30273 = ({ const Value t59102 = c2_30268; ({ const Value t59103[] = {Value(0.0), y_30271, Value(0.0), Value((num(y_30271) - h4_30272))}; invoke(t59102, NM(265), SITE(36816), t59103, uint32_t(4)); }); }); Value neon_30274 = ({ const Value t59104 = get(K_30266, NM(119), SITE(36817)); ({ const Value t59105[] = {get(K_30266, NM(77), SITE(36818)), Value(function(w3529, "", 1, {}, 2))}; invoke(t59104, NM(302), SITE(36819), t59105, uint32_t(2)); }); }); Value q2_30275 = ({ const Value t59106 = K_30266; ({ const Value t59107[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_30274)))}; invoke(t59106, NM(234), SITE(36820), t59107, uint32_t(3)); }); });
(void)({ const Value t59108 = g_30273; ({ const Value t59109[] = {Value(0.0), ({ const Value t59110 = K_30266; ({ const Value t59111[] = {q2_30275, Value((0.6 * a2_30270))}; invoke(t59110, NM(233), SITE(36821), t59111, uint32_t(2)); }); })}; invoke(t59108, NM(43), SITE(36822), t59109, uint32_t(2)); }); });
(void)({ const Value t59112 = g_30273; ({ const Value t59113[] = {Value(0.35), ({ const Value t59114 = K_30266; ({ const Value t59115[] = {({ const Value t59116 = K_30266; ({ const Value t59117[] = {q2_30275, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t59116, NM(234), SITE(36823), t59117, uint32_t(3)); }); }), Value((0.3 * a2_30270))}; invoke(t59114, NM(233), SITE(36824), t59115, uint32_t(2)); }); })}; invoke(t59112, NM(43), SITE(36825), t59113, uint32_t(2)); }); });
(void)({ const Value t59118 = g_30273; ({ const Value t59119[] = {Value(1.0), ({ const Value t59120 = K_30266; ({ const Value t59121[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t59120, NM(233), SITE(36826), t59121, uint32_t(2)); }); })}; invoke(t59118, NM(43), SITE(36827), t59119, uint32_t(2)); }); });
(void)({ const Value t59122 = g_30273; set(c2_30268, NM(25), t59122, SITE(36828)); t59122; });
(void)({ const Value t59123 = c2_30268; ({ const Value t59124[] = {get(get(K_30266, NM(82), SITE(36829)), NM(7), SITE(36830)), Value((num(y_30271) - h4_30272)), get(get(K_30266, NM(82), SITE(36831)), NM(4), SITE(36832)), Value(h4_30272)}; invoke(t59123, NM(44), SITE(36833), t59124, uint32_t(4)); }); });
return undefined;
}
// arcadegate 96510
Value f3575(Value K_30570, Value i_30571, Value T4_30572) { Globals& G = *now_; 
Value P14_30573 = ({ const Value t59968[] = {K_30570, T4_30572}; call(G.at6_3072, undefined, t59968, uint32_t(2)); }); Value f3_30574 = ({ const Value t59969[] = {K_30570}; call(G.near6_2238, undefined, t59969, uint32_t(1)); }); const Value t59970 = K_30570; needObject(t59970); Value L3_30575 = get(t59970, NM(171), SITE(37227)); Value c2_30576 = get(t59970, NM(128), SITE(37228)); Value s2_30577 = get(i_30571, NM(106), SITE(37229)); Value n3_30578 = ({ const Value t59971[] = {K_30570}; call(G.eve3_2965, undefined, t59971, uint32_t(1)); }); Value name_30579 = ({ Value t59973 = listed({TX(2299), TX(2300), TX(2301), TX(2302)}); element(t59973, ({ const Value t59972[] = {s2_30577, Value(4.0)}; call(G.mod2_3019, undefined, t59972, uint32_t(2)); })); });
Value signs_30580 = Value(array());
{ Box* q2_30582 = box(Value(0.0));
for (bool t59974 = false;; t59974 = true) { if (t59974) { q2_30582 = box(q2_30582->v); (q2_30582->v = Value((num(q2_30582->v) + 1.0)));
 } if (!less(q2_30582->v, Value(5.0), 2)) break;
{
double k_30583 = (1.0 - (num(q2_30582->v) * 0.13)); double y_30584 = (1.6 * (1.0 - k_30583));
(void)({ const Value t59975 = P14_30573; ({ const Value t59976[] = {listed({listed({Value(((-5.6) * k_30583)), Value(y_30584)}), listed({Value(((-5.6) * k_30583)), Value(((6.0 * k_30583) + y_30584))}), listed({Value(((-5.4) * k_30583)), Value(((9.0 * k_30583) + y_30584)), Value(0.0), Value(((9.2 * k_30583) + y_30584))}), listed({Value((5.4 * k_30583)), Value(((9.0 * k_30583) + y_30584)), Value((5.6 * k_30583)), Value(((6.0 * k_30583) + y_30584))}), listed({Value((5.6 * k_30583)), Value(y_30584)})}), ({ const Value t59977 = K_30570; ({ const Value t59978[] = {({ const Value t59979 = K_30570; ({ const Value t59980[] = {({ const Value t59981 = K_30570; ({ const Value t59982[] = {({ const Value t59983 = L3_30575; ({ const Value t59984[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t59983, NM(267), SITE(37230), t59984, uint32_t(1)); }); }), G.BLACK20_2948, Value((0.1 * num(q2_30582->v)))}; invoke(t59981, NM(234), SITE(37231), t59982, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_30578))))}; invoke(t59979, NM(234), SITE(37232), t59980, uint32_t(3)); }); })}; invoke(t59977, NM(233), SITE(37233), t59978, uint32_t(1)); }); })}; invoke(t59975, NM(481), SITE(37234), t59976, uint32_t(2)); }); });
for (Walk t59985(listed({Value((-1.0)), Value(1.0)})); t59985.next();) { Value d_30585 = t59985.now();
(void)({ const Value t59986 = signs_30580; ({ const Value t59987[] = {Value(function(w3576, "", 0, {Value(reinterpret_cast<uint64_t>(q2_30582), 0), K_30570, P14_30573, d_30585, Value(k_30583), Value(y_30584), s2_30577}, 2))}; invoke(t59986, NM(974), SITE(37235), t59987, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59988 = P14_30573; ({ const Value t59989[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t59990 = K_30570; ({ const Value t59991[] = {({ const Value t59992 = K_30570; ({ const Value t59993[] = {({ const Value t59994 = L3_30575; ({ const Value t59995[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t59994, NM(267), SITE(37236), t59995, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_30578))))}; invoke(t59992, NM(234), SITE(37237), t59993, uint32_t(3)); }); })}; invoke(t59990, NM(233), SITE(37238), t59991, uint32_t(1)); }); }), Value(false)}; invoke(t59988, NM(245), SITE(37239), t59989, uint32_t(3)); }); });
for (Walk t59996(listed({Value((-1.0)), Value(1.0)})); t59996.next();) { Value d_30587 = t59996.now();
{ double q2_30588 = 0.0;
for (; (q2_30588 < 5.0); (q2_30588 = (q2_30588 + 1.0))) {
{
double k_30589 = (1.0 - (q2_30588 * 0.13)); double k2_30590 = (k_30589 - 0.115); double y_30591 = (1.6 * (1.0 - k_30589)); double y2_30592 = (1.6 * (1.0 - k2_30590));
(void)({ const Value t59998 = P14_30573; ({ const Value t59999[] = {listed({listed({Value(((num(d_30587) * 5.55) * k_30589)), Value(y_30591)}), listed({Value(((num(d_30587) * 5.55) * k2_30590)), Value(y2_30592)}), listed({Value(((num(d_30587) * 5.55) * k2_30590)), Value((y2_30592 + (2.5 * k2_30590)))}), listed({Value(((num(d_30587) * 5.55) * k_30589)), Value((y_30591 + (2.5 * k_30589)))})}), ({ const Value t60000 = K_30570; ({ const Value t60001[] = {({ const Value t60002 = K_30570; ({ const Value t60003[] = {({ const Value t60004 = K_30570; ({ const Value t60005[] = {({ const Value t60006 = L3_30575; ({ const Value t60007[] = {({ Value t60009 = G.BAND_2952; element(t60009, ({ const Value t60008[] = {add(add(s2_30577, Value((q2_30588 * 3.0))), d_30587), Value(8.0)}; call(G.mod2_3019, undefined, t60008, uint32_t(2)); })); })}; invoke(t60006, NM(267), SITE(37240), t60007, uint32_t(1)); }); }), ({ const Value t60010 = K_30570; ({ const Value t60011[] = {G.WARM22_2946, get(L3_30575, NM(78), SITE(37241)), Value(0.4)}; invoke(t60010, NM(234), SITE(37242), t60011, uint32_t(3)); }); }), Value(0.55)}; invoke(t60004, NM(234), SITE(37243), t60005, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_30578)))}; invoke(t60002, NM(234), SITE(37244), t60003, uint32_t(3)); }); })}; invoke(t60000, NM(233), SITE(37245), t60001, uint32_t(1)); }); }), Value(false)}; invoke(t59998, NM(245), SITE(37246), t59999, uint32_t(3)); }); });
}
} }
}
for (Walk t60012(signs_30580); t60012.next();) { Value g_30593 = t60012.now();
(void)call(g_30593, undefined, nullptr, uint32_t(0));
}
{ double e_30594 = 0.0;
for (; (e_30594 < 5.0); (e_30594 = (e_30594 + 1.0))) {
(void)({ const Value t60014[] = {K_30570, get(i_30571, NM(77), SITE(37247)), add(get(i_30571, NM(108), SITE(37248)), Value(0.1)), Value(({ double t60015 = (num(s2_30577) * 9.0); (t60015 + e_30594); })), Value(9.0), Value((0.9 + (0.1 * e_30594))), made(SHAPE(149), {Value(0.86)})}; call(G.goes_3076, undefined, t60014, uint32_t(7)); });
} }
for (Walk t60016(listed({Value((-1.0)), Value(1.0)})); t60016.next();) { Value d_30595 = t60016.now();
(void)({ const Value t60017 = P14_30573; ({ const Value t60018[] = {Value(((num(d_30595) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t60019[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_30574, undefined, t60019, uint32_t(1)); })}; invoke(t60017, NM(82), SITE(37249), t60018, uint32_t(5)); }); });
}
(void)({ const Value t60020 = P14_30573; ({ const Value t60021[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t60022[] = {K_30570, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit5_2967, undefined, t60022, uint32_t(3)); })}; invoke(t60020, NM(481), SITE(37250), t60021, uint32_t(2)); }); });
(void)({ const Value t60023[] = {K_30570, P14_30573, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_30579, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(529), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate3_2971, undefined, t60023, uint32_t(9)); });
Value l_30581 = Value(array());
{ double e_30596 = 0.0;
for (; (e_30596 <= 22.0); (e_30596 = (e_30596 + 1.0))) {
{
double a2_30597 = ((M_PI * e_30596) / 22.0);
(void)({ const Value t60025 = l_30581; ({ const Value t60026[] = {listed({Value(((-std::cos(a2_30597)) * 6.7)), Value((6.0 + (std::sin(a2_30597) * 5.0)))})}; invoke(t60025, NM(2), SITE(37251), t60026, uint32_t(1)); }); });
}
} }
(void)({ const Value t60027[] = {K_30570, P14_30573, l_30581, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_30578))), Value(1.2)}; call(G.lampRow_2292, undefined, t60027, uint32_t(6)); });
return undefined;
}
Value w3575(const Call& c) { (void)c;  return Value(f3575(c[0], c[1], c[2])); }
// X 97027
double f3621(double u_30972, double a2_30955, Value L__30963, Value w_30959) { Globals& G = *now_; 
return ((a2_30955 + 0.15) + ({ double t61232 = (num(L__30963) * u_30972); (t61232 * num(({ const Value t61231[] = {Value(0.42), Value(1.0), w_30959}; call(G.mix3_223, undefined, t61231, uint32_t(3)); }))); }));
}
// function 98026
Value w3628(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31032 = c.fn->held_()[0]; const Value b_31033 = c.fn->held_()[1]; const Value world_31025 = c.fn->held_()[2];  Value X_31034 = c[0]; 
return Value(((less(X_31034, a2_31032, 1) && less(X_31034, b_31033, 0)) && less(({ const Value t61392[] = {get(world_31025, NM(106), SITE(37911)), Value(4811.0), Value((num(X_31034) / 260.0))}; call(G.noise_227, undefined, t61392, uint32_t(3)); }), Value((-0.05)), 1)));
}
// function 102414
Value w3792(const Call& c) { (void)c;     Value t_32417 = c[0]; 
return get(t_32417, NM(182), SITE(39014));
}
// function 104854
Value w3859(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32867 = c[0]; Value X_32868 = c[1]; Value h4_32869 = c[2]; 
if (less(({ const Value t64223[] = {Value(0.0)}; call(h4_32869, undefined, t64223, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_32870 = ({ Value t64225 = add(L3_32661, Value(1.0)); add(t64225, Value((7.6 * num(({ const Value t64224[] = {Value(1.0)}; call(h4_32869, undefined, t64224, uint32_t(1)); }))))); }); double k_32871 = ((num(({ const Value t64226[] = {Value(2.0)}; call(h4_32869, undefined, t64226, uint32_t(1)); })) - 0.5) * 5.0); double g_32872 = (5.0 + (9.0 * num(({ const Value t64227[] = {Value(3.0)}; call(h4_32869, undefined, t64227, uint32_t(1)); }))));
for (Walk t64228(listed({Value(0.0), Value(1.45)})); t64228.next();) { Value e_32873 = t64228.now();
{
Value l_32874 = Value(array());
{ double j_32875 = 0.0;
for (; (j_32875 < 6.0); (j_32875 = (j_32875 + 1.0))) {
{
double u_32876 = (j_32875 / 5.0);
Value oo_32877 = add(add(o_32870, e_32873), Value(((k_32871 * u_32876) * u_32876)));
(void)({ const Value t64230 = l_32874; ({ const Value t64231[] = {listed({add(X_32868, Value((g_32872 * u_32876))), Value(Jmax(num(L3_32661), Jmin(num(R3_32662), num(oo_32877))))})}; invoke(t64230, NM(2), SITE(39269), t64231, uint32_t(1)); }); });
}
} }
(void)({ const Value t64232 = out10_32660; ({ const Value t64233[] = {made(SHAPE(584), {l_32874, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t64232, NM(2), SITE(39270), t64233, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// look 104979
Value w3871(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32935 = c.fn->held_()[0];   
return made(SHAPE(589), {({ const Value t64381 = get(({ const Value t64380[] = {w_32935}; call(G.siteOf_3331, undefined, t64380, uint32_t(1)); }), NM(291), SITE(39354)); truthy(t64381) ? t64381 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// pole2 109603
Value f4184(double o_34863, double h4_34864, double lean5_34865, Value L3_34763, Value F6_34779, Value bam_34856, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { 
for (Walk t68074(listed({Value(0.0), Value(0.13)})); t68074.next();) { Value e_34866 = t68074.now();
(void)({ const Value t68075 = L3_34763; ({ const Value t68076[] = {f4188(F6_34779, Value((num(add(Value(o_34863), e_34866)) - 0.05)), Value(0.0), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(F6_34779, add(add(Value(o_34863), e_34866), Value(0.05)), Value(0.0), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(F6_34779, add(add(add(Value(o_34863), e_34866), Value(0.05)), Value(lean5_34865)), Value(h4_34864), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(F6_34779, Value(((num(add(Value(o_34863), e_34866)) - 0.05) + lean5_34865)), Value(h4_34864), out10_34764, cache2_34769, sc_34762, S03_34766), f4189(bam_34856, (truthy(e_34866) ? 0.84 : 1.0)), Value(3.0)}; invoke(t68075, NM(1626), SITE(42101), t68076, uint32_t(6)); }); });
}
return undefined;
}
// up6 109973
Value f4244(Value p_35268, double h4_35269) { 
return listed({element(p_35268, 0.0), add(element(p_35268, 1.0), Value(h4_35269)), element(p_35268, 2.0)});
}
// ok2 110152
Value f4268(double X_35452, Value q2_35443, Value out10_35442) { Globals& G = *now_; 
return ({ const bool t68897 = (less(Value(X_35452), get(q2_35443, NM(95), SITE(42702)), 1) && less(Value(X_35452), get(q2_35443, NM(96), SITE(42703)), 0)); !t68897 ? Value(t68897) : ({ const Value t68896[] = {get(out10_35442, NM(74), SITE(42704)), Value(X_35452), Value(14.0)}; call(G.clear_313, undefined, t68896, uint32_t(3)); }); });
}
// function 110280
Value w4303(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_35629 = c.fn->held_()[0];  Value v_35643 = c[0]; Value e_35644 = c[1]; 
return ({ const Value t69141[] = {v_35643, element(far7_35629, e_35644), Value(0.7)}; call(G.mix3_223, undefined, t69141, uint32_t(3)); });
}
// function 113385
Value w4443(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36458 = c[0]; 
return ({ Value t70811 = element(p_36458, 0.0); f4421(t70811, element(p_36458, 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// function 113483
Value w4468(const Call& c) { (void)c;   const Value back0_36354 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value u_36541 = c[0]; 
return add(back0_36354, Value((num(u_36541) * (num(len2_36112) - num(back0_36354)))));
}
// function 113976
Value w4562(const Call& c) { (void)c;     Value p_37115 = c[0]; 
return element(p_37115, 1.0);
}
// moonPools 132144
Value f4654(Value w_37589, double a2_37590, Value b_37591) { Globals& G = *now_; 
Value out10_37592 = Value(array()); Value T4_37593 = ({ const Value t72580 = get(({ const Value t72576 = w_37589; ({ const Value t72577[] = {Value((a2_37590 + 40.0))}; invoke(t72576, NM(87), SITE(44594), t72577, uint32_t(1)); }); }), NM(1290), SITE(44595)); truthy(t72580) ? t72580 : get(({ const Value t72578 = w_37589; ({ const Value t72579[] = {b_37591}; invoke(t72578, NM(87), SITE(44596), t72579, uint32_t(1)); }); }), NM(1290), SITE(44597)); }); Value C5_37594 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_37595 = ({ const Value t72583 = ({ const Value t72581 = w_37589; ({ const Value t72582[] = {Value((a2_37590 - 300.0)), add(b_37591, Value(300.0))}; invoke(t72581, NM(74), SITE(44598), t72582, uint32_t(2)); }); }); ({ const Value t72584[] = {Value(function(w4655, "", 1, {}, 2))}; invoke(t72583, NM(52), SITE(44599), t72584, uint32_t(1)); }); });
for (Walk t72585(({ Arr* t72587 = array(2); spread(t72587, ({ const Value t72590 = ({ const Value t72588 = (truthy(T4_37593) ? get(T4_37593, NM(76), SITE(44600)) : Value(array())); ({ const Value t72589[] = {Value(function(w4656, "", 1, {}, 2))}; invoke(t72588, NM(52), SITE(44601), t72589, uint32_t(1)); }); }); ({ const Value t72591[] = {Value(function(w4657, "", 1, {}, 2))}; invoke(t72590, NM(16), SITE(44602), t72591, uint32_t(1)); }); })); spread(t72587, ({ const Value t72593 = ({ const Value t72592[] = {w_37589, Value(a2_37590), b_37591}; call(G.domesNear_2676, undefined, t72592, uint32_t(3)); }); ({ const Value t72594[] = {Value(function(w4658, "", 1, {}, 2))}; invoke(t72593, NM(16), SITE(44603), t72594, uint32_t(1)); }); })); Value{t72587}; })); t72585.next();) { const Value t72586 = listOf(t72585.now()); Value x_37600 = element(t72586, 0.0); Value y_37601 = element(t72586, 1.0);
{ Box* i_37602 = box(Value(std::ceil((Jmax(a2_37590, num(x_37600)) / 11.0))));
for (bool t72595 = false;; t72595 = true) { if (t72595) { i_37602 = box(i_37602->v); (i_37602->v = Value((num(i_37602->v) + 1.0)));
 } if (!((num(i_37602->v) * 11.0) < Jmin(num(b_37591), num(y_37601)))) break;
{
double X_37603 = (num(i_37602->v) * 11.0);
if (truthy(lengthOf(({ const Value t72596[] = {w_37589, Value((X_37603 - 12.0)), Value((X_37603 + 12.0))}; call(G.locksNear_2649, undefined, t72596, uint32_t(3)); }), SITE(44604)))) {
continue;
}
Value S37_37604 = ({ const Value t72597 = w_37589; ({ const Value t72598[] = {Value(X_37603)}; invoke(t72597, NM(116), SITE(44605), t72598, uint32_t(1)); }); }); double near13_37605 = (30.0 - num(({ const Value t72599[] = {S37_37604}; call(G.nearOf_239, undefined, t72599, uint32_t(1)); })));
for (Walk t72600(listed({Value((-1.0)), Value(1.0)})); t72600.next();) { Value side7_37606 = t72600.now();
{

if (truthy(({ const bool t72604 = less(f4659(0.0, w_37589, side7_37606, i_37602), Value(0.7), 1); t72604 ? Value(t72604) : ({ const bool t72603 = less(side7_37606, Value(0.0), 1); !t72603 ? Value(t72603) : ({ const Value t72601 = stops2_37595; ({ const Value t72602[] = {Value(function(w4660, "", 1, {Value(X_37603)}, 2))}; invoke(t72601, NM(55), SITE(44606), t72602, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t72605 = out10_37592; ({ const Value t72606[] = {made(SHAPE(9), {Value((X_37603 + (6.0 * (num(f4659(1.0, w_37589, side7_37606, i_37602)) - 0.5)))), Value((less(side7_37606, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f4659(2.0, w_37589, side7_37606, i_37602))))) : ((near13_37605 + 12.5) + (3.0 * num(f4659(2.0, w_37589, side7_37606, i_37602)))))), Value((6.0 + (5.0 * num(f4659(3.0, w_37589, side7_37606, i_37602))))), Value((5.0 + (2.5 * num(f4659(4.0, w_37589, side7_37606, i_37602))))), element(C5_37594, double(i32((num(f4659(5.0, w_37589, side7_37606, i_37602)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f4659(6.0, w_37589, side7_37606, i_37602)))))})}; invoke(t72605, NM(2), SITE(44607), t72606, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_37602->v), 2.0) == 0.0)) {
(void)({ const Value t72607 = out10_37592; ({ const Value t72608[] = {made(SHAPE(9), {Value(X_37603), Value(((near13_37605 - 6.0) / 2.0)), Value(25.0), Value(((near13_37605 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t72607, NM(2), SITE(44608), t72608, uint32_t(1)); }); });
}
}
} }
}
return out10_37592;
}
// order2 141922
Value f4744(Value cars6_38263, Value by3_38264) { Globals& G = *now_; if (missing(by3_38264)) by3_38264 = TX(2708); 
Value fun_38265 = Value(function(w4745, "fun", 1, {}, 2)); Value l_38266 = ({ const Value t74007 = cars6_38263; ({ const Value t74008[] = {Value(function(w4746, "", 1, {fun_38265}, 2))}; invoke(t74007, NM(52), SITE(45558), t74008, uint32_t(1)); }); }); Value last4_38267 = made(SHAPE(679), {G.FUN_4325, ({ const Value t74011 = ({ const Value t74009 = cars6_38263; ({ const Value t74010[] = {fun_38265}; invoke(t74009, NM(52), SITE(45559), t74010, uint32_t(1)); }); }); ({ const Value t74012[] = {Value(function(w4747, "", 2, {}, 2))}; invoke(t74011, NM(67), SITE(45560), t74012, uint32_t(1)); }); })});
if (equal(by3_38264, TX(2709))) {
return ({ const Value t74015 = listed({made(SHAPE(679), {TX(2), ({ const Value t74013 = l_38266; ({ const Value t74014[] = {f4748(TX(2709))}; invoke(t74013, NM(67), SITE(45561), t74014, uint32_t(1)); }); })}), last4_38267}); ({ const Value t74016[] = {Value(function(w4750, "", 1, {}, 2))}; invoke(t74015, NM(52), SITE(45562), t74016, uint32_t(1)); }); });
}
if (equal(by3_38264, TX(2710))) {
{
Value g_38277 = Value(object());
for (Walk t74017(({ const Value t74018 = l_38266; ({ const Value t74019[] = {f4748(TX(2710))}; invoke(t74018, NM(67), SITE(45563), t74019, uint32_t(1)); }); })); t74017.next();) { Value c2_38278 = t74017.now();
(void)({ const Value t74023 = ({ const Value t74021 = g_38277; const Value t74022 = glue({Value((std::floor((num(get(c2_38278, NM(395), SITE(45564))) / 10.0)) * 10.0)), TX(494)}); Value t74020 = element(t74021, t74022); if (!truthy(t74020)) { t74020 = Value(array()); put(t74021, t74022, t74020); } t74020; }); ({ const Value t74024[] = {c2_38278}; invoke(t74023, NM(2), SITE(45565), t74024, uint32_t(1)); }); });
}
return ({ const Value t74030 = ({ Arr* t74025 = array(2); spread(t74025, ({ const Value t74028 = ({ const Value t74026 = global(NM(50), SITE(45566)); ({ const Value t74027[] = {g_38277}; invoke(t74026, NM(51), SITE(45567), t74027, uint32_t(1)); }); }); ({ const Value t74029[] = {Value(function(w4751, "", 1, {}, 2))}; invoke(t74028, NM(16), SITE(45568), t74029, uint32_t(1)); }); })); t74025->push(last4_38267); Value{t74025}; }); ({ const Value t74031[] = {Value(function(w4752, "", 1, {}, 2))}; invoke(t74030, NM(52), SITE(45569), t74031, uint32_t(1)); }); });
}
}
return ({ const Value t74037 = ({ Arr* t74032 = array(2); spread(t74032, ({ const Value t74035 = ({ const Value t74033 = G.NAMES8_4324; ({ const Value t74034[] = {Value(0.0), Value((-1.0))}; invoke(t74033, NM(211), SITE(45570), t74034, uint32_t(2)); }); }); ({ const Value t74036[] = {Value(function(w4753, "", 1, {l_38266}, 2))}; invoke(t74035, NM(16), SITE(45571), t74036, uint32_t(1)); }); })); t74032->push(last4_38267); Value{t74032}; }); ({ const Value t74038[] = {Value(function(w4755, "", 1, {}, 2))}; invoke(t74037, NM(52), SITE(45572), t74038, uint32_t(1)); }); });
}
// bubble2 146585
Value f4795(Value x_38496, Value text2_38497, Value a2_38498, double top2_38499, Value w_38500, double alpha_38501, Value wide4_38502) { Globals& G = *now_; if (missing(alpha_38501)) alpha_38501 = 1.0; if (missing(wide4_38502)) wide4_38502 = Value(128.0); 
if (!(alpha_38501 > 0.01)) {
return undefined;
}
(void)({ const Value t74433 = ({ const Value t74432[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t74432, uint32_t(2)); }); set(x_38496, NM(24), t74433, SITE(45799)); t74433; });
Value words2_38503 = ({ const Value t74434 = text2_38497; ({ const Value t74435[] = {TX(197)}; invoke(t74434, NM(20), SITE(45800), t74435, uint32_t(1)); }); }); Value L3_38504 = listed({TX(2)});
for (Walk t74436(words2_38503); t74436.next();) { Value q2_38510 = t74436.now();
{
Value s2_38511 = (truthy(({ const Value t74439 = L3_38504; ({ const Value t74440[] = {Value((-1.0))}; invoke(t74439, NM(53), SITE(45802), t74440, uint32_t(1)); }); })) ? add(add(({ const Value t74437 = L3_38504; ({ const Value t74438[] = {Value((-1.0))}; invoke(t74437, NM(53), SITE(45801), t74438, uint32_t(1)); }); }), TX(197)), q2_38510) : q2_38510);
if (truthy(({ const bool t74445 = less(get(({ const Value t74441 = x_38496; ({ const Value t74442[] = {s2_38511}; invoke(t74441, NM(26), SITE(45803), t74442, uint32_t(1)); }); }), NM(27), SITE(45804)), wide4_38502, 1); !t74445 ? Value(t74445) : ({ const Value t74443 = L3_38504; ({ const Value t74444[] = {Value((-1.0))}; invoke(t74443, NM(53), SITE(45805), t74444, uint32_t(1)); }); }); }))) {
(void)({ const Value t74446 = L3_38504; ({ const Value t74447[] = {q2_38510}; invoke(t74446, NM(2), SITE(45806), t74447, uint32_t(1)); }); });
} else {
(void)({ const Value t74448 = s2_38511; put(L3_38504, Value((num(lengthOf(L3_38504, SITE(45807))) - 1.0)), t74448); t74448; });
}
}
}
double W8_38505 = num(add(({ const Value t74449 = global(NM(14), SITE(45808)); ({ Arr* t74450 = array(1); spread(t74450, ({ const Value t74451 = L3_38504; ({ const Value t74452[] = {Value(function(w4796, "", 1, {x_38496}, 2))}; invoke(t74451, NM(16), SITE(45809), t74452, uint32_t(1)); }); })); const Value t74450r = invoke(t74449, NM(288), SITE(45810), t74450->a, uint32_t(t74450->n)); keep(t74450); t74450r; }); }), Value(14.0))); double H6_38506 = ((num(lengthOf(L3_38504, SITE(45811))) * 14.0) + 8.0); Value l_38507 = ({ const Value t74453[] = {Value((num(a2_38498) - (W8_38505 * 0.5))), Value(4.0), Value(((num(w_38500) - W8_38505) - 4.0))}; call(G.clamp22_4466, undefined, t74453, uint32_t(3)); }); double y_38508 = Jmax(3.0, ((top2_38499 - H6_38506) - 7.0)); Value p_38509 = ({ const Value t74454[] = {a2_38498, add(l_38507, Value(10.0)), Value((num(add(l_38507, Value(W8_38505))) - 10.0))}; call(G.clamp22_4466, undefined, t74454, uint32_t(3)); });
(void)({ const Value t74455 = x_38496; invoke(t74455, NM(31), SITE(45812), nullptr, uint32_t(0)); });
(void)({ const double t74456 = alpha_38501; set(x_38496, NM(45), Value(t74456), SITE(45813)); t74456; });
(void)({ const Value t74457 = TX(2721); set(x_38496, NM(25), t74457, SITE(45814)); t74457; });
(void)({ const Value t74458 = G.INK7_4469; set(x_38496, NM(158), t74458, SITE(45815)); t74458; });
(void)({ const double t74459 = 1.2; set(x_38496, NM(162), Value(t74459), SITE(45816)); t74459; });
(void)({ const Value t74460 = x_38496; invoke(t74460, NM(159), SITE(45817), nullptr, uint32_t(0)); });
(void)({ const Value t74461 = x_38496; ({ const Value t74462[] = {l_38507, Value(y_38508), Value(W8_38505), Value(H6_38506), Value(6.0)}; invoke(t74461, NM(1508), SITE(45818), t74462, uint32_t(5)); }); });
(void)({ const Value t74463 = x_38496; invoke(t74463, NM(163), SITE(45819), nullptr, uint32_t(0)); });
(void)({ const Value t74464 = x_38496; invoke(t74464, NM(161), SITE(45820), nullptr, uint32_t(0)); });
(void)({ const Value t74465 = x_38496; invoke(t74465, NM(159), SITE(45821), nullptr, uint32_t(0)); });
(void)({ const Value t74466 = x_38496; ({ const Value t74467[] = {Value((num(p_38509) - 5.0)), Value(((y_38508 + H6_38506) - 0.6))}; invoke(t74466, NM(166), SITE(45822), t74467, uint32_t(2)); }); });
(void)({ const Value t74468 = x_38496; ({ const Value t74469[] = {p_38509, Value(((y_38508 + H6_38506) + 6.0))}; invoke(t74468, NM(165), SITE(45823), t74469, uint32_t(2)); }); });
(void)({ const Value t74470 = x_38496; ({ const Value t74471[] = {add(p_38509, Value(5.0)), Value(((y_38508 + H6_38506) - 0.6))}; invoke(t74470, NM(165), SITE(45824), t74471, uint32_t(2)); }); });
(void)({ const Value t74472 = x_38496; invoke(t74472, NM(161), SITE(45825), nullptr, uint32_t(0)); });
(void)({ const Value t74473 = x_38496; invoke(t74473, NM(159), SITE(45826), nullptr, uint32_t(0)); });
(void)({ const Value t74474 = x_38496; ({ const Value t74475[] = {Value((num(p_38509) - 5.0)), Value((y_38508 + H6_38506))}; invoke(t74474, NM(166), SITE(45827), t74475, uint32_t(2)); }); });
(void)({ const Value t74476 = x_38496; ({ const Value t74477[] = {p_38509, Value(((y_38508 + H6_38506) + 6.0))}; invoke(t74476, NM(165), SITE(45828), t74477, uint32_t(2)); }); });
(void)({ const Value t74478 = x_38496; ({ const Value t74479[] = {add(p_38509, Value(5.0)), Value((y_38508 + H6_38506))}; invoke(t74478, NM(165), SITE(45829), t74479, uint32_t(2)); }); });
(void)({ const Value t74480 = x_38496; invoke(t74480, NM(163), SITE(45830), nullptr, uint32_t(0)); });
(void)({ const Value t74481 = TX(2722); set(x_38496, NM(25), t74481, SITE(45831)); t74481; });
(void)({ const Value t74482 = TX(11); set(x_38496, NM(28), t74482, SITE(45832)); t74482; });
(void)({ const Value t74483 = L3_38504; ({ const Value t74484[] = {Value(function(w4797, "", 2, {x_38496, l_38507, Value(W8_38505), Value(y_38508)}, 2))}; invoke(t74483, NM(21), SITE(45833), t74484, uint32_t(1)); }); });
(void)({ const Value t74485 = x_38496; invoke(t74485, NM(38), SITE(45834), nullptr, uint32_t(0)); });
(void)({ const Value t74486 = TX(12); set(x_38496, NM(28), t74486, SITE(45835)); t74486; });
return listed({l_38507, Value(y_38508), Value(W8_38505), Value(H6_38506)});
}
// shelf 151054
Value f4854(Value s2_38808) { 
return ({ const Value t75070 = ({ Value t75068; t75068 = ({ const Value t75069 = get(s2_38808, NM(1083), SITE(46523)); if (t75069.none()) goto L75067; get(t75069, NM(1970), SITE(46524)); }); L75067: t75068; }); truthy(t75070) ? t75070 : Value(array()); });
}
// other2 151059
Value f4864(Value b_38825) { Globals& G = *now_; 
return ({ const Value t75102 = get(b_38825, NM(638), SITE(46551)); !truthy(t75102) ? t75102 : Value(!!truthy(({ Value t75097; t75097 = get(({ const Value t75101 = ({ const Value t75099 = get(({ Value t75098 = G.KITS_92; element(t75098, get(b_38825, NM(135), SITE(46552))); }), NM(626), SITE(46553)); ({ const Value t75100[] = {Value(function(w4865, "", 1, {}, 2))}; invoke(t75099, NM(355), SITE(46554), t75100, uint32_t(1)); }); }); if (t75101.none()) goto L75096; get(t75101, NM(638), SITE(46555)); }), NM(1971), SITE(46556)); L75096: t75097; }))); });
}
// function 151194
Value w4890(const Call& c) { (void)c;   const Value e_38887 = c.fn->held_()[0];  Value x_38890 = c[0]; 
return Value(!equal(x_38890, e_38887));
}
// ok 151344
Value w4910(const Call& c) { (void)c;   Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_38943 = c[0]; 
return f4913(s2_38943, own8_38578, stamp3_38577);
}
// function 151500
Value w4925(const Call& c) { (void)c;     Value t2_38969 = c[0]; 
return made(SHAPE(708), {get(t2_38969, NM(64), SITE(46922)), get(t2_38969, NM(37), SITE(46923)), Value(array())});
}
// south 155485
Value w5165(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39847 = c.fn->held_()[0];   
Value c2_39855 = element(({ const Value t78699 = get(s2_39847, NM(1391), SITE(50024)); ({ const Value t78700[] = {Value(function(w5166, "", 1, {s2_39847}, 2))}; invoke(t78699, NM(52), SITE(50025), t78700, uint32_t(1)); }); }), 0.0);
(void)({ const Value t78701[] = {c2_39855, TX(3613)}; call(G.need2_4791, undefined, t78701, uint32_t(2)); });
(void)({ const Value t78702[] = {s2_39847, Value(G.SOUTH3_4666)}; call(G.cash_4794, undefined, t78702, uint32_t(2)); });
(void)f4981(s2_39847, Value((-G.SOUTH3_4666)), TX(40));
(void)({ const Value t78703[] = {s2_39847, Value(12.0)}; call(G.known2_4685, undefined, t78703, uint32_t(2)); });
Value q2_39856 = ({ const Value t78704[] = {s2_39847}; call(G.southern_4842, undefined, t78704, uint32_t(1)); });
double n3_39857 = 0.0; Value v_39858 = Value(0.0);
{ double k2_39860 = 0.0;
for (; (k2_39860 < 3.0); (k2_39860 = (k2_39860 + 1.0))) {
if (truthy(({ const Value t78706[] = {s2_39847, get(q2_39856, NM(221), SITE(50026))}; call(G.hit_4611, undefined, t78706, uint32_t(2)); }))) {
{
(n3_39857 = (n3_39857 + 1.0));
(void)(v_39858 = ({ Value t78710 = v_39858; add(t78710, ({ const Value t78707[] = {Value(({ Value t78709 = get(q2_39856, NM(863), SITE(50027)); (num(t78709) * num(({ const Value t78708[] = {s2_39847, Value(0.75), Value(1.25)}; call(G.between5_4610, undefined, t78708, uint32_t(3)); }))); }))}; call(G.round52_4605, undefined, t78707, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_39858)) {
{
(void)f4982(s2_39847, v_39858, TX(3021), Value(false));
(void)({ const Value t78711[] = {s2_39847, glue({({ const Value t78712[] = {({ Value t78713 = listed({TX(2), TX(2397), TX(3614), TX(3615)}); element(t78713, n3_39857); })}; call(G.cap3_4678, undefined, t78712, uint32_t(1)); }), TX(3616), ((n3_39857 > 1.0) ? TX(494) : TX(2)), TX(3617), ({ const Value t78714[] = {v_39858}; call(G.money_4604, undefined, t78714, uint32_t(1)); }), TX(3618)}), TX(2786)}; call(G.note_4681, undefined, t78711, uint32_t(3)); });
}
}
for (Walk t78715(get(c2_39855, NM(1912), SITE(50028))); t78715.next();) { Value x_39861 = t78715.now();
(void)({ const bool t78716 = true; set(x_39861, NM(1896), Value(t78716), SITE(50029)); t78716; });
}
(void)({ const Value t78717[] = {s2_39847, TX(3619)}; call(G.note_4681, undefined, t78717, uint32_t(2)); });
return undefined;
}
// function 155510
Value w5167(const Call& c) { (void)c;   const Value s2_39847 = c.fn->held_()[0];  Value c2_39862 = c[0]; 
return ({ Value t78721 = get(s2_39847, NM(2031), SITE(50031)); ({ const Value t78720 = Value(object()); put(t78721, c2_39862, t78720); t78720; }); });
}
// function 155626
Value w5204(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39884 = c.fn->held_()[0];  Value d_39936 = c[0]; 
return glue({TX(3662), ({ const Value t79006[] = {({ const Value t79007 = global(NM(14), SITE(50286)); ({ Arr* t79008 = array(1); spread(t79008, ({ const Value t79009[] = {car3_39884, d_39936}; call(G.lastRuns_4711, undefined, t79009, uint32_t(2)); })); const Value t79008r = invoke(t79007, NM(287), SITE(50287), t79008->a, uint32_t(t79008->n)); keep(t79008); t79008r; }); })}; call(G.sec5_4606, undefined, t79006, uint32_t(1)); }), TX(3663), element(G.OVER3_4713, d_39936), TX(2801)});
}
// function 156711
Value w5280(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40208 = c[0]; 
return ({ const Value t79665 = p2_40208; ({ const Value t79666[] = {Value(0.04), Value(0.0), Value(function(w5281, "", 1, {s2_40132}, 2))}; invoke(t79665, NM(431), SITE(50718), t79666, uint32_t(3)); }); });
}
// planks 156788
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
// function 157157
Value w5300(const Call& c) { (void)c;     Value q2_40286 = c[0]; 
return Value((num(element(({ const Value t79844 = q2_40286; ({ const Value t79845[] = {TX(1)}; invoke(t79844, NM(20), SITE(50843), t79845, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 157265
Value w5317(const Call& c) { (void)c;     Value p2_40355 = c[0]; 
return undefined;
}
// view 158532
Value w5432(const Call& c) { (void)c;   const Value near13_40762 = c.fn->held_()[0]; const Value all6_40763 = c.fn->held_()[1];  Value t_40764 = c[0]; 
return (less(t_40764, Value(8.7), 0) ? near13_40762 : all6_40763);
}
// function 158934
Value w5460(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40890 = c[0]; 
(void)({ const Value t81256 = p2_40890; ({ const Value t81257[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t81256, NM(315), SITE(51647), t81257, uint32_t(3)); }); });
(void)({ const Value t81258 = p2_40890; ({ const Value t81259[] = {TX(4122), ({ const Value t81260 = p2_40890; ({ const Value t81261[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t81262[] = {TX(4123)}; call(dim12_40819, undefined, t81262, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t81263[] = {TX(4124)}; call(dim12_40819, undefined, t81263, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t81264[] = {TX(3981)}; call(dim12_40819, undefined, t81264, uint32_t(1)); })})}; invoke(t81260, NM(236), SITE(51648), t81261, uint32_t(7)); }); })}; invoke(t81258, NM(217), SITE(51649), t81259, uint32_t(2)); }); });
(void)({ const Value t81265 = p2_40890; ({ const Value t81266[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t81267[] = {TX(1697)}; call(dim12_40819, undefined, t81267, uint32_t(1)); })}; invoke(t81265, NM(126), SITE(51650), t81266, uint32_t(5)); }); });
return undefined;
}
// function 161274
Value w5713(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41598 = c.fn->held_()[0]; const Value up6_41604 = c.fn->held_()[1]; const double s2_41600 = num(c.fn->held_()[2]);  Value p2_41615 = c[0]; 
return ({ const Value t83141[] = {p2_41615, t_41598, up6_41604, Value((s2_41600 > 3.7))}; call(G.loader_5102, undefined, t83141, uint32_t(4)); });
}
// ribbon 161321
Value f5722(Value c2_41637, Value d_41638) { Globals& G = *now_; 
const Value t83186 = c2_41637; needObject(t83186); Value P14_41639 = get(t83186, NM(633), SITE(52747)); Value G16_41640 = get(t83186, NM(425), SITE(52748)); Value v_41641 = ({ const Value t83187[] = {d_41638}; call(G.kin2_5092, undefined, t83187, uint32_t(1)); }); Value who4_41642 = (truthy(v_41641) ? TX(2795) : TX(2776)); Value m3_41643 = f5599(G16_41640); Value X_41644 = add(get(G16_41640, NM(532), SITE(52749)), Value(0.45)); double c1_41645 = 4.6; double c22_41646 = 8.2; double len2_41647 = (truthy(v_41641) ? 16.0 : 14.6); Value z_41648 = ({ const Value t83188[] = {who4_41642, add(X_41644, Value(0.7))}; construct(G.Way2_4929, t83188, uint32_t(2)); }); Value y_41649 = ({ const Value t83189[] = {TX(2880), add(X_41644, Value(0.02))}; construct(G.Way2_4929, t83189, uint32_t(2)); });
(void)({ const Value t83202 = ({ const Value t83200 = ({ const Value t83198 = ({ const Value t83196 = ({ const Value t83194 = ({ const Value t83192 = ({ const Value t83190 = z_41648; ({ const Value t83191[] = {Value(1.0)}; invoke(t83190, NM(644), SITE(52750), t83191, uint32_t(1)); }); }); ({ const Value t83193[] = {TX(61), Value(2.4)}; invoke(t83192, NM(922), SITE(52751), t83193, uint32_t(2)); }); }); ({ const Value t83195[] = {Value((-1.0))}; invoke(t83194, NM(644), SITE(52752), t83195, uint32_t(1)); }); }); ({ const Value t83197[] = {TX(58), Value(2.4)}; invoke(t83196, NM(922), SITE(52753), t83197, uint32_t(2)); }); }); ({ const Value t83199[] = {TX(61), Value(3.4)}; invoke(t83198, NM(922), SITE(52754), t83199, uint32_t(2)); }); }); ({ const Value t83201[] = {TX(58), Value(40.0)}; invoke(t83200, NM(922), SITE(52755), t83201, uint32_t(2)); }); }); invoke(t83202, NM(75), SITE(52756), nullptr, uint32_t(0)); });
(void)({ const Value t83215 = ({ const Value t83213 = ({ const Value t83211 = ({ const Value t83209 = ({ const Value t83207 = ({ const Value t83205 = ({ const Value t83203 = y_41649; ({ const Value t83204[] = {Value(1.0)}; invoke(t83203, NM(644), SITE(52757), t83204, uint32_t(1)); }); }); ({ const Value t83206[] = {TX(941), Value(2.4)}; invoke(t83205, NM(922), SITE(52758), t83206, uint32_t(2)); }); }); ({ const Value t83208[] = {Value((-1.0))}; invoke(t83207, NM(644), SITE(52759), t83208, uint32_t(1)); }); }); ({ const Value t83210[] = {TX(61), Value(3.0)}; invoke(t83209, NM(922), SITE(52760), t83210, uint32_t(2)); }); }); ({ const Value t83212[] = {TX(762), Value(5.0)}; invoke(t83211, NM(922), SITE(52761), t83212, uint32_t(2)); }); }); ({ const Value t83214[] = {TX(988), Value(40.0)}; invoke(t83213, NM(922), SITE(52762), t83214, uint32_t(2)); }); }); invoke(t83215, NM(75), SITE(52763), nullptr, uint32_t(0)); });
return made(SHAPE(894), {Value(len2_41647), listed({Value(c1_41645), Value(c22_41646)}), (truthy(v_41641) ? listed({Value(9.2)}) : null), Value((len2_41647 - 0.3)), Value(function(w5723, "view", 1, {Value(c1_41645), Value(c22_41646), v_41641, m3_41643, G16_41640, P14_41639}, 2)), (truthy(v_41641) ? listed({listed({Value(0.8), TX(2795), TX(4446)}), listed({Value(5.0), TX(2795), TX(4447)}), listed({Value(11.0), TX(2795), TX(4448)})}) : ({ Arr* t83216 = array(2); spread(t83216, (equal(get(d_41638, NM(135), SITE(52764)), TX(1285)) ? listed({listed({Value(0.8), TX(2776), TX(4449)})}) : Value(array()))); t83216->push(listed({Value(9.0), TX(2776), TX(4450)})); Value{t83216}; })), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value((truthy(v_41641) ? 8.7 : len2_41647))})}), Value(function(w5724, "at", 1, {v_41641, z_41648, y_41649, d_41638, Value(c22_41646), G16_41640, m3_41643, X_41644}, 0))});
}
// function 161756
Value w5806(const Call& c) { (void)c;   const Value X_41998 = c.fn->held_()[0]; const double F6_41996 = num(c.fn->held_()[1]); const Value y_42006 = c.fn->held_()[2]; const bool engine3_41997 = truthy(c.fn->held_()[3]); const Value G16_41993 = c.fn->held_()[4]; const double down5_42005 = num(c.fn->held_()[5]); const Value show4_42007 = c.fn->held_()[6]; const Value mx_42001 = c.fn->held_()[7]; const double dir_42002 = num(c.fn->held_()[8]); const bool fresh4_42008 = truthy(c.fn->held_()[9]);  Value p_42011 = c[0]; 
(void)({ const Value t83877 = p_42011; ({ const Value t83878[] = {X_41998, Value(F6_41996), Value(function(w5807, "", 1, {y_42006, Value(F6_41996)}, 2))}; invoke(t83877, NM(431), SITE(53171), t83878, uint32_t(3)); }); });
(void)({ const Value t83879 = p_42011; ({ const Value t83880[] = {X_41998, y_42006, Value(function(w5808, "", 1, {Value(engine3_41997), G16_41993, Value(down5_42005)}, 2))}; invoke(t83879, NM(431), SITE(53172), t83880, uint32_t(3)); }); });
if (truthy(show4_42007)) {
(void)({ const Value t83881 = p_42011; ({ const Value t83882[] = {add(mx_42001, Value((dir_42002 * 0.36))), Value((F6_41996 + 1.46)), Value(function(w5810, "", 1, {Value(fresh4_42008)}, 2)), Value(0.0), Value(1.15)}; invoke(t83881, NM(431), SITE(53173), t83882, uint32_t(5)); }); });
}
return undefined;
}
// function 161952
Value w5856(const Call& c) { (void)c;   const Value id_42183 = c.fn->held_()[0]; const Value q2_42187 = c.fn->held_()[1];  Value l_42189 = c[0]; 
return (equal(element(l_42189, 2.0), id_42183) ? listed({element(l_42189, 0.0), element(l_42189, 1.0), q2_42187}) : l_42189);
}
// function 164606
Value w5954(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42612 = c.fn->held_()[0]; const double B12_42609 = num(c.fn->held_()[1]); const Value a2_42606 = c.fn->held_()[2];  Value p_42616 = c[0]; 
double u_42617 = ((num(t_42612) - B12_42609) - 0.5);
if (truthy(({ const Value t84914[] = {Value(u_42617), Value(0.0), Value(1.2)}; call(G.on11_5259, undefined, t84914, uint32_t(3)); }))) {
{ double n3_42618 = 0.0;
for (; (n3_42618 < 6.0); (n3_42618 = (n3_42618 + 1.0))) {
(void)({ const Value t84916 = p_42616; ({ const Value t84917[] = {({ Value t84918 = add(a2_42606, Value(0.6)); add(t84918, Value((((n3_42618 - 2.5) * 0.05) * (1.0 + (u_42617 * 2.0))))); }), Value(((1.2 + (u_42617 * 0.12)) + (0.02 * Jmod(n3_42618, 3.0)))), Value((0.02 + (0.03 * u_42617))), glue({TX(4604), Value((0.35 * (1.0 - (u_42617 / 1.2)))), TX(21)}), Value(0.0)}; invoke(t84916, NM(112), SITE(53896), t84917, uint32_t(5)); }); });
} }
}
return undefined;
}
// live 170381
Value w6002(const Call& c) { (void)c;   const double held5_42841 = num(c.fn->held_()[0]);  Value p_42847 = c[0]; Value t_42848 = c[1]; Value q2_42849 = c[2]; 
(void)({ const Value t85462 = p_42847; ({ const Value t85463[] = {Value(4.45), Value(0.12), Value(function(w6003, "", 1, {}, 2)), Value((truthy(held5_42841) ? (-0.05) : 0.34))}; invoke(t85462, NM(431), SITE(54333), t85463, uint32_t(4)); }); });
(void)({ const Value t85464 = q2_42849; ({ const Value t85465[] = {p_42847, t_42848, TX(2960), Value(2.55), (truthy(held5_42841) ? made(SHAPE(1038), {TX(60), Value(1.0)}) : made(SHAPE(1039), {TX(629), TX(629), Value(1.0)}))}; invoke(t85464, NM(1977), SITE(54334), t85465, uint32_t(5)); }); });
return undefined;
}
// over 170387
Value w6004(const Call& c) { (void)c;   const double held5_42841 = num(c.fn->held_()[0]);  Value p_42851 = c[0]; 
return ({ const Value t85470 = p_42851; ({ const Value t85471[] = {Value((truthy(held5_42841) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t85470, NM(314), SITE(54337), t85471, uint32_t(6)); }); });
}
// byPlace 172483
Value f6008(Value list5_42864, Value more7_42865) { Globals& G = *now_; 
Value all6_42866 = Value(array()); Value l_42867 = ({ const Value t85513[] = {list5_42864}; call(G.inPlay_4321, undefined, t85513, uint32_t(1)); });
for (Walk t85514(({ Arr* t85515 = array(2); spread(t85515, list5_42864); spread(t85515, more7_42865); Value{t85515}; })); t85514.next();) { Value c2_42868 = t85514.now();
(void)({ const Value t85516 = c2_42868; put(all6_42866, get(c2_42868, NM(110), SITE(54355)), t85516); t85516; });
}
(void)({ Value t85518 = get(global(NM(2304), SITE(54356)), NM(2305), SITE(54357)); ({ const Value t85517 = Value(function(w6009, "", 0, {l_42867}, 2)); put(all6_42866, t85518, t85517); t85517; }); });
(void)({ const Value t85519 = Value(function(w6010, "", 1, {list5_42864}, 2)); set(all6_42866, NM(355), t85519, SITE(54358)); t85519; });
return all6_42866;
}
// at 95
Value w6129(const Call& c) { (void)c;     Value xs_43212 = c[0]; Value ys_43213 = c[1]; Value x_43214 = c[2]; 
if (less(x_43214, element(xs_43212, 0.0), 2)) {
return element(ys_43213, 0.0);
}
{ double i_43216 = 1.0;
for (; ({ double t87431 = i_43216; less(Value(t87431), lengthOf(xs_43212, SITE(56532)), 0); }); (i_43216 = (i_43216 + 1.0))) {
if (less(x_43214, element(xs_43212, i_43216), 2)) {
return ({ Value t87436 = element(ys_43213, (i_43216 - 1.0)); add(t87436, Value(({ double t87435 = ({ double t87433 = ({ Value t87432 = element(ys_43213, i_43216); (num(t87432) - num(element(ys_43213, (i_43216 - 1.0)))); }); (t87433 * (num(x_43214) - num(element(xs_43212, (i_43216 - 1.0))))); }); (t87435 / ({ Value t87434 = element(xs_43212, i_43216); (num(t87434) - num(element(xs_43212, (i_43216 - 1.0)))); })); }))); });
}
} }
double n3_43215 = (num(lengthOf(xs_43212, SITE(56533))) - 1.0);
return Value(Jmax(0.0, num(({ Value t87441 = element(ys_43213, n3_43215); add(t87441, Value(({ double t87440 = ({ double t87438 = ({ Value t87437 = element(ys_43213, n3_43215); (num(t87437) - num(element(ys_43213, (n3_43215 - 1.0)))); }); (t87438 * (num(x_43214) - num(element(xs_43212, n3_43215)))); }); (t87440 / ({ Value t87439 = element(xs_43212, n3_43215); (num(t87439) - num(element(xs_43212, (n3_43215 - 1.0)))); })); }))); }))));
}
// lens 647
Value w6183(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(57080)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(57081))) - 956.0)) > 0.4)));
}
// live 1724
Value w6310(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value LEAN4_43714 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44065 = c[0]; Value S37_44066 = c[1]; Value D9_44067 = c[2]; Value v_44068 = c[3]; 
Value t_44069 = get(v_44068, NM(122), SITE(58203)); Value R3_44070 = TX(5407);
(void)({ const Value t89554 = p_44065; ({ const Value t89555[] = {Value(120.0), Value((-17.0)), ({ const Value t89556[] = {Value(((-52.0) + (104.0 * num(({ const Value t89557[] = {({ const Value t89558[] = {t_44069}; call(water5_43703, undefined, t89558, uint32_t(1)); })}; call(clamp52_43700, undefined, t89557, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89556, uint32_t(1)); }), TX(934), Value(25.0), Value(2.0), R3_44070, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89554, NM(552), SITE(58204), t89555, uint32_t(9)); }); });
(void)({ const Value t89559 = p_44065; ({ const Value t89560[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5394)}; invoke(t89559, NM(231), SITE(58205), t89560, uint32_t(4)); }); });
(void)({ const Value t89561 = p_44065; ({ const Value t89562[] = {Value(120.0), Value(36.0), ({ const Value t89563[] = {Value(((-52.0) + (104.0 * num(({ const Value t89564[] = {t_44069, D9_44067}; call(fuel2_43704, undefined, t89564, uint32_t(2)); })))))}; call(clk2_43698, undefined, t89563, uint32_t(1)); }), TX(934), Value(25.0), Value(2.0), R3_44070, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89561, NM(552), SITE(58206), t89562, uint32_t(9)); }); });
(void)({ const Value t89565 = p_44065; ({ const Value t89566[] = {Value(120.0), Value(36.0), Value(4.6), TX(5394)}; invoke(t89565, NM(231), SITE(58207), t89566, uint32_t(4)); }); });
if (truthy(get(v_44068, NM(101), SITE(58208)))) {
{
(void)({ const Value t89567 = p_44065; ({ const Value t89568[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5408)}; invoke(t89567, NM(214), SITE(58209), t89568, uint32_t(5)); }); });
(void)({ const Value t89569 = get(p_44065, NM(7), SITE(58210)); invoke(t89569, NM(31), SITE(58211), nullptr, uint32_t(0)); });
(void)({ const Value t89570 = get(p_44065, NM(7), SITE(58212)); ({ const Value t89571[] = {Value((-118.0)), Value(80.5)}; invoke(t89570, NM(180), SITE(58213), t89571, uint32_t(2)); }); });
(void)({ const Value t89572 = get(p_44065, NM(7), SITE(58214)); ({ const Value t89573[] = {Value((-0.16))}; invoke(t89572, NM(556), SITE(58215), t89573, uint32_t(1)); }); });
(void)({ const Value t89574 = p_44065; ({ const Value t89575[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5409)}; invoke(t89574, NM(214), SITE(58216), t89575, uint32_t(5)); }); });
(void)({ const Value t89576 = get(p_44065, NM(7), SITE(58217)); invoke(t89576, NM(38), SITE(58218), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t89577 = p_44065; ({ const Value t89578[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5229), ({ const Value t89579 = get(v_44068, NM(101), SITE(58219)); !truthy(t89579) ? t89579 : Value(!truthy(get(t_44069, NM(2322), SITE(58220)))); }), TX(5230)}; invoke(t89577, NM(257), SITE(58221), t89578, uint32_t(6)); }); });
(void)f6257(p_44065, get(v_44068, NM(899), SITE(58222)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5156), TX(5163), SOFT8_43716);
(void)({ const Value t89580 = p_44065; ({ const Value t89581[] = {get(v_44068, NM(35), SITE(58223)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t89582 = v_44068; ({ const Value t89583[] = {TX(5394), TX(5410)}; invoke(t89582, NM(239), SITE(58224), t89583, uint32_t(2)); }); }), ({ Obj* t89584 = object(2); copyInto(t89584, LEAN4_43714); t89584->put(NM(2461), Value(20.0)); Value{t89584}; })}; invoke(t89580, NM(2508), SITE(58225), t89581, uint32_t(6)); }); });
for (Walk t89585(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t89587[] = {Value(((-126.0) + (252.0 * num(f6262(v_44068, f6258(D9_44067, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89587, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t89588 = p_44065; ({ const Value t89589[] = {S37_44066, get(v_44068, NM(0), SITE(58226))}; invoke(t89588, NM(1385), SITE(58227), t89589, uint32_t(2)); }); })})})); t89585.next();) { const Value t89586 = listOf(t89585.now()); Value x_44071 = element(t89586, 0.0); Value y_44072 = element(t89586, 1.0); Value w_44073 = element(t89586, 2.0);
{
(void)({ const Value t89590 = p_44065; ({ const Value t89591[] = {x_44071, y_44072, w_44073, TX(5178), Value(51.0), Value(4.0), R3_44070, Value(0.0)}; invoke(t89590, NM(552), SITE(58228), t89591, uint32_t(8)); }); });
(void)({ const Value t89592 = p_44065; ({ const Value t89593[] = {x_44071, y_44072, Value(9.5), TX(1538)}; invoke(t89592, NM(231), SITE(58229), t89593, uint32_t(4)); }); });
(void)({ const Value t89594 = p_44065; ({ const Value t89595[] = {x_44071, y_44072, Value(9.5), Value(1.0), TX(5411)}; invoke(t89594, NM(47), SITE(58230), t89595, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2009
Value w6333(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44220 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44225 = c.fn->held_()[3]; const Value hub2_44226 = c.fn->held_()[4];  Value f3_44227 = c[0]; Value i_44228 = c[1]; 
const Value t89967 = listOf(element(get(self, NM(1154), SITE(58460)), i_44228)); Value X_44229 = element(t89967, 0.0); Value y_44230 = element(t89967, 1.0);
(void)({ const Value t89968 = p_44220; ({ const Value t89969[] = {Value((num(X_44229) - 12.0)), y_44230, ({ const Value t89970[] = {Value((110.0 - (90.0 * num(({ const Value t89971[] = {f3_44227, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t89971, uint32_t(3)); })))))}; call(clk2_43698, undefined, t89970, uint32_t(1)); }), TX(5207), Value(33.0), Value(2.4), N8_44225, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89968, NM(552), SITE(58461), t89969, uint32_t(9)); }); });
(void)({ const Value t89972 = p_44220; ({ const Value t89973[] = {Value((num(X_44229) - 12.0)), y_44230, Value(6.0), hub2_44226}; invoke(t89972, NM(231), SITE(58462), t89973, uint32_t(4)); }); });
return undefined;
}
// function 2990
Value w6420(const Call& c) { (void)c;   const Value p_44845 = c.fn->held_()[0];  const Value t91492 = listOf(c[0]); Value c2_44856 = element(t91492, 0.0); Value on13_44857 = element(t91492, 1.0); Value i_44858 = c[1]; 
return ({ const Value t91495 = on13_44857; !truthy(t91495) ? t91495 : ({ const Value t91493 = p_44845; ({ const Value t91494[] = {Value(((-54.0) + (num(i_44858) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_44856}; invoke(t91493, NM(82), SITE(59332), t91494, uint32_t(6)); }); }); });
}
// steel 4195
Value w6487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45294 = c[0]; Value py2_45295 = c[1]; Value r_45296 = c[2]; 
if (truthy(get(self, NM(326), SITE(59827)))) {
return TX(5438);
}
Value g_45297 = ({ const Value t92267 = get(self, NM(7), SITE(59828)); ({ const Value t92268[] = {px3_45294, Value((num(py2_45295) - num(r_45296))), px3_45294, add(py2_45295, r_45296)}; invoke(t92267, NM(265), SITE(59829), t92268, uint32_t(4)); }); });
(void)({ const Value t92269 = listed({listed({Value(0.0), TX(5380)}), listed({Value(0.5), TX(219)}), listed({Value(1.0), TX(4108)})}); ({ const Value t92270[] = {Value(function(w6488, "", 1, {g_45297}, 2))}; invoke(t92269, NM(21), SITE(59830), t92270, uint32_t(1)); }); });
return g_45297;
}
// front 5268
Value w6594(const Call& c) { Globals& G = *now_; (void)c;     Value p_45847 = c[0]; Value S37_45848 = c[1]; 
Value R3_45849 = get(S37_45848, NM(1097), SITE(60879));
(void)({ const double t93928 = 0.9; set(get(p_45847, NM(7), SITE(60880)), NM(45), Value(t93928), SITE(60881)); t93928; });
(void)({ const Value t93929 = p_45847; ({ const Value t93930[] = {S37_45848, Value((num(R3_45849) * 0.54)), Value((num(R3_45849) * 0.86)), Value(81.6), Value(4.4), TX(6032)}; invoke(t93929, NM(901), SITE(60882), t93930, uint32_t(6)); }); });
(void)({ const Value t93931 = p_45847; ({ const Value t93932[] = {S37_45848, Value((num(R3_45849) * 0.86)), R3_45849, Value(81.6), Value(4.4), TX(6033)}; invoke(t93931, NM(901), SITE(60883), t93932, uint32_t(6)); }); });
Value a2_45850 = ({ const Value t93933 = p_45847; ({ const Value t93934[] = {S37_45848, R3_45849}; invoke(t93933, NM(1385), SITE(60884), t93934, uint32_t(2)); }); }); double c2_45851 = std::cos(num(a2_45850)); double s2_45852 = std::sin(num(a2_45850));
(void)({ const Value t93935 = p_45847; ({ const Value t93936[] = {TX(6034), Value(4.4), Value((c2_45851 * 64.0)), Value((s2_45852 * 64.0)), Value((c2_45851 * 84.0)), Value((s2_45852 * 84.0))}; invoke(t93935, NM(48), SITE(60885), t93936, uint32_t(6)); }); });
Value b_45853 = ({ const Value t93937[] = {Value((-149.0))}; call(G.clk_99, undefined, t93937, uint32_t(1)); }); double d_45854 = std::cos(num(b_45853)); double e_45855 = std::sin(num(b_45853));
(void)({ const Value t93938 = p_45847; ({ const Value t93939[] = {TX(6035), Value(2.6), Value((d_45854 * 78.0)), Value((e_45855 * 78.0)), Value((d_45854 * 92.0)), Value((e_45855 * 92.0))}; invoke(t93938, NM(48), SITE(60886), t93939, uint32_t(6)); }); });
(void)({ const double t93940 = 1.0; set(get(p_45847, NM(7), SITE(60887)), NM(45), Value(t93940), SITE(60888)); t93940; });
return undefined;
}
// function 5986
Value w6666(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_46190 = c.fn->held_()[0]; const Value p_46185 = c.fn->held_()[1];  Value i_46198 = c[0]; Value f3_46199 = c[1]; 
if (less(f3_46199, b_46190, 2)) {
(void)({ const Value t94965 = self; ({ const Value t94966[] = {p_46185, Value(1.0), f3_46199, TX(6211), Value(14.0)}; invoke(t94965, NM(1602), SITE(61548), t94966, uint32_t(5)); }); });
}
return undefined;
}
// on 7146
Value w6793(const Call& c) { Globals& G = *now_; (void)c;     Value p_46785 = c[0]; Value v_46786 = c[1]; Value t_46787 = c[2]; Value c2_46788 = c[3]; Value D9_46789 = c[4]; 
Value I2_46790 = TX(6368); Value G16_46791 = TX(6369);
(void)({ const Value t96396 = p_46785; ({ const Value t96397[] = {get(v_46786, NM(899), SITE(62811)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_46790, G16_46791, made(SHAPE(1195), {Value(3.0), Value(0.06)})}; invoke(t96396, NM(2516), SITE(62812), t96397, uint32_t(7)); }); });
(void)({ const Value t96398 = p_46785; ({ const Value t96399[] = {get(G.U_21, NM(115), SITE(62813)), Value(6.6), Value(2.1), Value(1.1), I2_46790}; invoke(t96398, NM(2553), SITE(62814), t96399, uint32_t(5)); }); });
(void)({ const Value t96400 = D9_46789; ({ const Value t96401[] = {p_46785, TX(6370), Value((-4.0)), Value(4.6), Value(1.9), I2_46790}; invoke(t96400, NM(1034), SITE(62815), t96401, uint32_t(6)); }); });
(void)({ const Value t96402 = D9_46789; ({ const Value t96403[] = {p_46785, TX(6352), Value(4.8), Value(4.6), Value(1.5), I2_46790}; invoke(t96402, NM(1034), SITE(62816), t96403, uint32_t(6)); }); });
return undefined;
}
// a2 7285
Value f6804(double f3_46841) { Globals& G = *now_; 
return ({ const Value t96488[] = {({ const Value t96489[] = {Value((-140.0)), Value(140.0), ({ const Value t96490[] = {Value(f3_46841)}; call(G.clamp3_150, undefined, t96490, uint32_t(1)); })}; call(G.mix2_151, undefined, t96489, uint32_t(3)); })}; call(G.rad_152, undefined, t96488, uint32_t(1)); });
}
// function 7464
Value w6834(const Call& c) { (void)c;   const Value dial_46918 = c.fn->held_()[0]; Box* best2_46928 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_46922 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_46929 = c[0]; Value j_46930 = c[1]; 
double d_46931 = ({ double t96651 = ({ Value t96649 = get(c3_46929, NM(7), SITE(63063)); (num(t96649) - num(element(dial_46918, 0.0))); }); Jhypot(t96651, ({ Value t96650 = get(c3_46929, NM(8), SITE(63064)); (num(t96650) - num(element(dial_46918, 1.0))); })); });
if (truthy(({ const Value t96655 = ({ const Value t96653 = ({ const Value t96652 = get(c3_46929, NM(1962), SITE(63065)); truthy(t96652) ? t96652 : Value((equal(get(c3_46929, NM(135), SITE(63066)), TX(6388)) && less(get(c3_46929, NM(4), SITE(63067)), Value(9.0), 1))); }); !truthy(t96653) ? t96653 : Value(less(Value(d_46931), best2_46928->v, 0)); }); !truthy(t96655) ? t96655 : Value(less(Value(d_46931), ({ const Value t96654 = get(c3_46929, NM(126), SITE(63068)); truthy(t96654) ? t96654 : Value((num(get(c3_46929, NM(4), SITE(63069))) / 2.0)); }), 0)); }))) {
{
(void)(best2_46928->v = Value(d_46931));
(void)(n3_46922->v = j_46930);
}
}
return undefined;
}
// dial 7715
Value w6865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47057 = c[0]; Value c2_47058 = c[1]; Value ink_47059 = c[2]; Value on13_47060 = c[3]; 
const Value t97009 = c2_47058; needObject(t97009); Value X_47061 = get(t97009, NM(7), SITE(63393)); Value Y_47062 = get(t97009, NM(241), SITE(63394)); Value r_47063 = get(t97009, NM(126), SITE(63395)); Value hi_47064 = get(t97009, NM(624), SITE(63396)); Value step4_47065 = get(t97009, NM(397), SITE(63397)); Value kc_47066 = get(p_47057, NM(2551), SITE(63398)); Value x_47067 = get(p_47057, NM(7), SITE(63399)); Value I2_47068 = get(c2_47058, NM(2507), SITE(63400)); Value H6_47069 = ({ const Value t97010[] = {get(c2_47058, NM(1275), SITE(63401)), ({ const Value t97011[] = {get(c2_47058, NM(1275), SITE(63402)), c2_47058}; call(G.glowOf_197, undefined, t97011, uint32_t(2)); })}; call(ink_47059, undefined, t97010, uint32_t(2)); }); double ro_47070 = (num(r_47063) * 0.95); Value sub2_47071 = (equal(get(c2_47058, NM(135), SITE(63406)), TX(5104)) ? ({ const Value t97012 = get(c2_47058, NM(1517), SITE(63403)); truthy(t97012) ? t97012 : get(c2_47058, NM(97), SITE(63404)); }) : ({ const Value t97013 = get(c2_47058, NM(1517), SITE(63405)); truthy(t97013) ? t97013 : Value((less(step4_47065, Value(1000.0), 3) ? (((num(r_47063) * num(kc_47066)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half5_47072 = (num(sub2_47071) / 2.0); Value redden_47073 = (less(get(c2_47058, NM(1097), SITE(63408)), hi_47064, 0) ? get(c2_47058, NM(1097), SITE(63407)) : Value(INFINITY));
if (truthy(get(c2_47058, NM(325), SITE(63409)))) {
(void)({ const Value t97014 = p_47057; ({ const Value t97015[] = {X_47061, Y_47062, Value((num(r_47063) * (truthy(get(c2_47058, NM(1133), SITE(63410))) ? 0.42 : 0.52))), ({ const Value t97016[] = {get(c2_47058, NM(325), SITE(63411)), ({ Value t97018; t97018 = ({ const Value t97019 = get(c2_47058, NM(2557), SITE(63412)); if (t97019.none()) goto L97017; element(t97019, 0.0); }); L97017: t97018; })}; call(ink_47059, undefined, t97016, uint32_t(2)); })}; invoke(t97014, NM(231), SITE(63413), t97015, uint32_t(4)); }); });
}
if (truthy(get(c2_47058, NM(47), SITE(63414)))) {
(void)({ const Value t97020 = p_47057; ({ const Value t97021[] = {X_47061, Y_47062, Value((num(r_47063) * num(element(get(c2_47058, NM(47), SITE(63415)), 1.0)))), Value(f6866(Value(0.03), r_47063, kc_47066)), ({ const Value t97022[] = {element(get(c2_47058, NM(47), SITE(63416)), 0.0), TX(5229)}; call(ink_47059, undefined, t97022, uint32_t(2)); })}; invoke(t97020, NM(47), SITE(63417), t97021, uint32_t(5)); }); });
}
if (truthy(get(c2_47058, NM(568), SITE(63418)))) {
(void)({ const Value t97023 = p_47057; ({ const Value t97024[] = {X_47061, Y_47062, Value((num(r_47063) * 0.9)), Value((num(r_47063) * 0.06)), ({ const Value t97025[] = {get(c2_47058, NM(568), SITE(63419)), get(c2_47058, NM(115), SITE(63420))}; call(ink_47059, undefined, t97025, uint32_t(2)); }), ({ const Value t97026 = self; ({ const Value t97027[] = {c2_47058, Value(0.0)}; invoke(t97026, NM(2563), SITE(63421), t97027, uint32_t(2)); }); }), ({ const Value t97028 = self; ({ const Value t97029[] = {c2_47058, hi_47064}; invoke(t97028, NM(2563), SITE(63422), t97029, uint32_t(2)); }); })}; invoke(t97023, NM(47), SITE(63423), t97024, uint32_t(7)); }); });
}
if (truthy(({ const Value t97031 = get(c2_47058, NM(71), SITE(63424)); !truthy(t97031) ? t97031 : Value(({ Value t97030 = element(get(c2_47058, NM(71), SITE(63425)), 1.0); less(t97030, get(c2_47058, NM(1097), SITE(63426)), 0); })); }))) {
(void)({ const Value t97032 = p_47057; ({ const Value t97033[] = {X_47061, Y_47062, Value((num(r_47063) * 0.9)), Value((num(r_47063) * 0.07)), ({ const Value t97034[] = {TX(6404), TX(6404)}; call(ink_47059, undefined, t97034, uint32_t(2)); }), ({ const Value t97035 = self; ({ const Value t97036[] = {c2_47058, element(get(c2_47058, NM(71), SITE(63427)), 0.0)}; invoke(t97035, NM(2563), SITE(63428), t97036, uint32_t(2)); }); }), ({ const Value t97037 = self; ({ const Value t97038[] = {c2_47058, element(get(c2_47058, NM(71), SITE(63429)), 1.0)}; invoke(t97037, NM(2563), SITE(63430), t97038, uint32_t(2)); }); })}; invoke(t97032, NM(47), SITE(63431), t97033, uint32_t(7)); }); });
}
Value kind3_47075 = (equal(get(c2_47058, NM(135), SITE(63433)), TX(5103)) ? ({ const Value t97039 = get(c2_47058, NM(757), SITE(63432)); truthy(t97039) ? t97039 : TX(6405); }) : Value(0.0));
if ((less(redden_47073, hi_47064, 0) && equal(kind3_47075, TX(1606)))) {
(void)({ const Value t97040 = p_47057; ({ const Value t97041[] = {X_47061, Y_47062, Value((num(r_47063) * 0.91)), Value((num(r_47063) * 0.07)), H6_47069, ({ const Value t97042 = self; ({ const Value t97043[] = {c2_47058, redden_47073}; invoke(t97042, NM(2563), SITE(63434), t97043, uint32_t(2)); }); }), ({ const Value t97044 = self; ({ const Value t97045[] = {c2_47058, hi_47064}; invoke(t97044, NM(2563), SITE(63435), t97045, uint32_t(2)); }); })}; invoke(t97040, NM(47), SITE(63436), t97041, uint32_t(7)); }); });
}
if ((less(redden_47073, hi_47064, 0) && equal(kind3_47075, TX(2255)))) {
{
double n4_47091 = Jmax(3.0, Jround(((num(hi_47064) - num(redden_47073)) / 125.0)));
{ double i_47092 = 0.0;
for (; (i_47092 < n4_47091); (i_47092 = (i_47092 + 1.0))) {
{
Value a2_47093 = ({ const Value t97047 = self; ({ const Value t97048[] = {c2_47058, ({ const Value t97049[] = {redden_47073, hi_47064, Value((i_47092 / n4_47091))}; call(G.mix2_151, undefined, t97049, uint32_t(3)); })}; invoke(t97047, NM(2563), SITE(63437), t97048, uint32_t(2)); }); }); Value b_47094 = ({ const Value t97050 = self; ({ const Value t97051[] = {c2_47058, ({ const Value t97052[] = {redden_47073, hi_47064, Value(((i_47092 + 0.6) / n4_47091))}; call(G.mix2_151, undefined, t97052, uint32_t(3)); })}; invoke(t97050, NM(2563), SITE(63438), t97051, uint32_t(2)); }); });
(void)({ const Value t97053 = p_47057; ({ const Value t97054[] = {X_47061, Y_47062, Value((num(r_47063) * 0.9)), Value((num(r_47063) * 0.1)), H6_47069, a2_47093, b_47094}; invoke(t97053, NM(47), SITE(63439), t97054, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t97055 = get(c2_47058, NM(575), SITE(63440)); !truthy(t97055) ? t97055 : Value(less(get(c2_47058, NM(575), SITE(63441)), redden_47073, 0)); }))) {
{
double n4_47095 = Jmax(2.0, Jround(((num(redden_47073) - num(get(c2_47058, NM(575), SITE(63442)))) / 250.0)));
{ double i_47096 = 0.0;
for (; (i_47096 < n4_47095); (i_47096 = (i_47096 + 1.0))) {
(void)({ const Value t97057 = p_47057; ({ const Value t97058[] = {X_47061, Y_47062, Value((num(r_47063) * 0.9)), Value((num(r_47063) * 0.07)), ({ const Value t97059[] = {TX(6406), TX(6406)}; call(ink_47059, undefined, t97059, uint32_t(2)); }), ({ const Value t97060 = self; ({ const Value t97061[] = {c2_47058, ({ const Value t97062[] = {get(c2_47058, NM(575), SITE(63443)), redden_47073, Value((i_47096 / n4_47095))}; call(G.mix2_151, undefined, t97062, uint32_t(3)); })}; invoke(t97060, NM(2563), SITE(63444), t97061, uint32_t(2)); }); }), ({ const Value t97063 = self; ({ const Value t97064[] = {c2_47058, ({ const Value t97065[] = {get(c2_47058, NM(575), SITE(63445)), redden_47073, Value(((i_47096 + 0.6) / n4_47095))}; call(G.mix2_151, undefined, t97065, uint32_t(3)); })}; invoke(t97063, NM(2563), SITE(63446), t97064, uint32_t(2)); }); })}; invoke(t97057, NM(47), SITE(63447), t97058, uint32_t(7)); }); });
} }
}
}
double st4_47076 = (num(step4_47065) / num(sub2_47071));
double gap3_47077 = ((std::fabs(({ Value t97070 = ({ const Value t97066 = self; ({ const Value t97067[] = {c2_47058, Value(st4_47076)}; invoke(t97066, NM(2563), SITE(63448), t97067, uint32_t(2)); }); }); (num(t97070) - num(({ const Value t97068 = self; ({ const Value t97069[] = {c2_47058, Value(0.0)}; invoke(t97068, NM(2563), SITE(63449), t97069, uint32_t(2)); }); }))); })) * ro_47070) * num(kc_47066));
Value skip_47078 = ((gap3_47077 < 2.6) ? (truthy(Jmod(num(sub2_47071), 2.0)) ? sub2_47071 : Value(2.0)) : Value(1.0));
(void)(st4_47076 = (st4_47076 * num(skip_47078)));
double n3_47079 = Jround((num(hi_47064) / st4_47076));
{ double i_47097 = 0.0;
for (; (i_47097 <= n3_47079); (i_47097 = (i_47097 + 1.0))) {
{
double v_47098 = ({ double t97072 = i_47097; (t97072 * st4_47076); }); double b_47099 = ((std::fabs(({ double t97074 = (v_47098 / num(step4_47065)); (t97074 - Jround((v_47098 / num(step4_47065)))); })) < 0.000001) ? 0.0 : (((Jmod(half5_47072, 1.0) == 0.0) && (std::fabs(({ double t97073 = ((v_47098 / num(step4_47065)) * 2.0); (t97073 - Jround(((v_47098 / num(step4_47065)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_47100 = ({ const Value t97075 = self; ({ const Value t97076[] = {c2_47058, Value(v_47098)}; invoke(t97075, NM(2563), SITE(63450), t97076, uint32_t(2)); }); }); double C5_47101 = std::cos(num(a2_47100)); double s2_47102 = std::sin(num(a2_47100)); double l_47103 = (num(element(listed({Value((truthy(get(c2_47058, NM(2556), SITE(63451))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_47099)) * num(r_47063));
(void)({ const Value t97077 = p_47057; ({ const Value t97078[] = {((v_47098 >= (num(redden_47073) - 1.0)) ? H6_47069 : I2_47068), Value(f6866(element(listed({Value((truthy(get(c2_47058, NM(2556), SITE(63452))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_47099), r_47063, kc_47066)), add(X_47061, Value((C5_47101 * ro_47070))), add(Y_47062, Value((s2_47102 * ro_47070))), add(X_47061, Value((C5_47101 * (ro_47070 - l_47103)))), add(Y_47062, Value((s2_47102 * (ro_47070 - l_47103))))}; invoke(t97077, NM(48), SITE(63453), t97078, uint32_t(6)); }); });
}
} }
Box* h4_47080 = box(Value(0.0));
double full_47081 = ({ double t97080 = (num(r_47063) * num(({ const Value t97079 = get(c2_47058, NM(2564), SITE(63454)); truthy(t97079) ? t97079 : Value((truthy(get(c2_47058, NM(1133), SITE(63455))) ? 0.145 : 0.165)); }))); Jmax(t97080, (G.LEAST2_159 / num(kc_47066))); }); double least_47082 = (G.LEAST2_159 / num(kc_47066)); Value far7_47083 = ({ Value t97083 = ({ const Value t97081 = get(get(c2_47058, NM(121), SITE(63456)), NM(4), SITE(63457)); truthy(t97081) ? t97081 : Value(0.6); }); add(t97083, ({ const Value t97082 = get(get(c2_47058, NM(121), SITE(63458)), NM(303), SITE(63459)); !t97082.none() ? t97082 : Value(0.24); })); }); Value at14_47085 = Value(function(w6868, "at14", 1, {c2_47058, Value(reinterpret_cast<uint64_t>(h4_47080), 0), Value(ro_47070), r_47063, X_47061, Y_47062, far7_47083, self}, 2));
Value from3_47086 = ({ const Value t97084 = get(c2_47058, NM(100), SITE(63460)); truthy(t97084) ? t97084 : Value(0.0); });
Box* list5_47087 = box(Value(array()));
for (Walk t97085(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t97085.next();) { Value every_47113 = t97085.now();
for (Walk t97086(listed({Value(1.0), Value(0.88), Value(0.77)})); t97086.next();) { Value f3_47114 = t97086.now();
{
(void)(h4_47080->v = Value(Jmax((full_47081 * num(f3_47114)), least_47082)));
(void)(list5_47087->v = Value(array()));
{ Value v_47115 = from3_47086;
for (; ({ Value t97089 = v_47115; less(t97089, add(hi_47064, Value(1.0)), 2); }); (void)(v_47115 = ({ Value t97087 = v_47115; add(t97087, Value((num(step4_47065) * num(every_47113)))); }))) {
(void)({ const Value t97090 = list5_47087->v; ({ const Value t97091[] = {({ const Value t97092[] = {v_47115}; call(at14_47085, undefined, t97092, uint32_t(1)); })}; invoke(t97090, NM(2), SITE(63461), t97091, uint32_t(1)); }); });
} }
if (truthy(({ const Value t97093 = list5_47087->v; ({ const Value t97094[] = {Value(function(w6869, "", 2, {Value(reinterpret_cast<uint64_t>(list5_47087), 0), Value(reinterpret_cast<uint64_t>(h4_47080), 0)}, 2))}; invoke(t97093, NM(304), SITE(63462), t97094, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_47080->v, Value(least_47082), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t97095 = get(c2_47058, NM(135), SITE(63463)); set(self, NM(53), t97095, SITE(63464)); t97095; });
for (Walk t97096(list5_47087->v); t97096.next();) { const Value t97097 = listOf(t97096.now()); Value s2_47118 = element(t97097, 0.0); Value a2_47119 = element(t97097, 1.0); Value b_47120 = element(t97097, 2.0); Value v_47121 = element(t97097, 4.0);
(void)({ const Value t97098 = self; ({ const Value t97099[] = {p_47057, s2_47118, a2_47119, b_47120, h4_47080->v, ((less(v_47121, Value((num(redden_47073) - 1.0)), 3) && !equal(kind3_47075, TX(6407))) ? H6_47069 : I2_47068), get(c2_47058, NM(121), SITE(63465))}; invoke(t97098, NM(1744), SITE(63466), t97099, uint32_t(7)); }); });
}
double small11_47088 = Jmax((num(r_47063) * 0.115), least_47082); Value dim12_47089 = ({ const Value t97100[] = {get(c2_47058, NM(239), SITE(63467)), get(c2_47058, NM(115), SITE(63468)), Value(0.8)}; call(ink_47059, undefined, t97100, uint32_t(3)); });
if ((small11_47088 < (num(r_47063) * 0.2))) {
{
if (equal(get(c2_47058, NM(135), SITE(63469)), TX(5104))) {
{
Value y_47122 = ({ const Value t97102 = get(c2_47058, NM(2565), SITE(63470)); !t97102.none() ? t97102 : Value((truthy(({ const bool t97101 = less(get(c2_47058, NM(744), SITE(63472)), Value(0.0), 1); t97101 ? Value(t97101) : get(c2_47058, NM(2536), SITE(63473)); })) ? (-0.34) : (equal(get(c2_47058, NM(188), SITE(63471)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t97103 = p_47057; ({ const Value t97104[] = {get(G.U_21, NM(115), SITE(63474)), X_47061, add(Y_47062, Value((num(r_47063) * num(y_47122)))), Value(small11_47088), (truthy(({ const Value t97106 = get(c2_47058, NM(325), SITE(63475)); !truthy(t97106) ? t97106 : get(c2_47058, NM(203), SITE(63476)); })) ? ({ const Value t97105[] = {TX(6408)}; call(ink_47059, undefined, t97105, uint32_t(1)); }) : dim12_47089), TX(11), Value(500.0)}; invoke(t97103, NM(2553), SITE(63477), t97104, uint32_t(7)); }); });
}
} else {
for (Walk t97107(({ const Value t97109 = get(c2_47058, NM(596), SITE(63478)); truthy(t97109) ? t97109 : Value(array()); })); t97107.next();) { const Value t97108 = listOf(t97107.now()); Value s2_47123 = element(t97108, 0.0); Value a2_47124 = element(t97108, 1.0); Value b_47125 = element(t97108, 2.0);
if (((num(r_47063) * num(kc_47066)) > 34.0)) {
(void)({ const Value t97110 = p_47057; ({ const Value t97111[] = {s2_47123, add(X_47061, Value((num(a2_47124) * num(r_47063)))), add(Y_47062, Value((num(b_47125) * num(r_47063)))), Value(Jmin(small11_47088, (num(r_47063) * 0.125))), dim12_47089, TX(11), Value(500.0), Value(0.9)}; invoke(t97110, NM(2553), SITE(63479), t97111, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_47058, NM(188), SITE(63480)), Value(1.0))) {
{
(void)({ const Value t97112 = p_47057; ({ const Value t97113[] = {listed({Value((num(X_47061) - (num(r_47063) * 0.4))), add(Y_47062, Value((num(r_47063) * 0.5))), add(X_47061, Value((num(r_47063) * 0.4))), add(Y_47062, Value((num(r_47063) * 0.5))), add(X_47061, Value((num(r_47063) * 0.52))), add(Y_47062, Value((num(r_47063) * 0.97))), Value((num(X_47061) - (num(r_47063) * 0.52))), add(Y_47062, Value((num(r_47063) * 0.97)))}), Value(0.3), ({ const Value t97114[] = {TX(5549)}; call(ink_47059, undefined, t97114, uint32_t(1)); }), ({ const Value t97115[] = {TX(5778)}; call(ink_47059, undefined, t97115, uint32_t(1)); }), Value(0.14)}; invoke(t97112, NM(278), SITE(63481), t97113, uint32_t(5)); }); });
}
}
if (truthy(get(c2_47058, NM(2536), SITE(63482)))) {
{
double h1_47126 = Jmax((num(r_47063) * 0.15), least_47082);
(void)({ const Value t97116 = made(SHAPE(1202), {X_47061, add(Y_47062, Value((num(r_47063) * 0.52))), Value(Jmax((h1_47126 * 4.6), (num(r_47063) * 0.62))), Value((h1_47126 * 1.55)), get(c2_47058, NM(2536), SITE(63483)), (truthy(get(c2_47058, NM(2567), SITE(63484))) ? TX(6409) : TX(6410)), TX(6411), TX(6412), get(c2_47058, NM(2567), SITE(63485)), get(c2_47058, NM(121), SITE(63486))}); set(c2_47058, NM(269), t97116, SITE(63487)); t97116; });
(void)({ const Value t97117 = self; ({ const Value t97118[] = {p_47057, get(c2_47058, NM(269), SITE(63488)), ink_47059, on13_47060}; invoke(t97117, NM(2536), SITE(63489), t97118, uint32_t(4)); }); });
}
}
if (truthy(get(c2_47058, NM(744), SITE(63490)))) {
{
double h1_47127 = Jmax((num(r_47063) * 0.125), least_47082);
(void)({ const Value t97119 = made(SHAPE(1203), {add(Y_47062, Value((num(r_47063) * num(get(c2_47058, NM(744), SITE(63491)))))), Value(h1_47127)}); set(c2_47058, NM(2562), t97119, SITE(63492)); t97119; });
(void)({ Value t97125 = get(c2_47058, NM(2562), SITE(63494)); ({ const Value t97124 = listed({({ const Value t97120[] = {TX(5339)}; call(ink_47059, undefined, t97120, uint32_t(1)); }), ({ const Value t97121[] = {TX(6413), ({ const Value t97122 = get(c2_47058, NM(115), SITE(63493)); truthy(t97122) ? t97122 : TX(6414); })}; call(ink_47059, undefined, t97121, uint32_t(2)); }), ({ const Value t97123[] = {TX(6415)}; call(ink_47059, undefined, t97123, uint32_t(1)); })}); set(t97125, NM(173), t97124, SITE(63495)); t97124; }); });
}
}
return undefined;
}
// built 8323
Value w6938(const Call& c) { (void)c;     Value q2_47378 = c[0]; 
if (!truthy(get(q2_47378, NM(115), SITE(64324)))) {
return Value(1.0);
}
double n3_47379 = 0.0;
for (Walk t97951(get(q2_47378, NM(440), SITE(64325))); t97951.next();) { Value i_47380 = t97951.now();
if (!equal(i_47380, ({ 0.0; undefined; }))) {
(n3_47379 = (n3_47379 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t97952 = n3_47379; (t97952 / num(get(q2_47378, NM(115), SITE(64326)))); })));
}
// lamp 8948
Value w7005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47706 = c[0]; Value x_47707 = c[1]; Value y_47708 = c[2]; Value m3_47709 = c[3]; Value col_47710 = c[4]; Value t98671 = c[5]; if (t98671.undef()) t98671 = Value(1.0); Value a2_47711 = t98671; 
if (!truthy(get(self, NM(1458), SITE(64870)))) {
return undefined;
}
double l_47712 = Jmin(60.0, ((({ double t98672 = std::fabs(num(get(K_47706, NM(1402), SITE(64871)))); (t98672 * num(get(self, NM(1458), SITE(64872)))); }) * num(m3_47709)) * 0.45));
if ((l_47712 > 4.0)) {
for (Walk t98673(listed({Value((-1.0)), Value(1.0)})); t98673.next();) { Value d_47713 = t98673.now();
(void)({ const Value t98674 = self; ({ const Value t98675[] = {get(K_47706, NM(128), SITE(64873)), get(K_47706, NM(233), SITE(64874)), x_47707, y_47708, Value((num(d_47713) * l_47712)), col_47710, Value(({ double t98676 = (0.3 * num(a2_47711)); (t98676 * num(get(get(K_47706, NM(171), SITE(64875)), NM(203), SITE(64876)))); })), Value(1.8)}; invoke(t98674, NM(48), SITE(64877), t98675, uint32_t(8)); }); });
}
}
return undefined;
}
// function 11309
Value w7131(const Call& c) { (void)c;     Value p_48328 = c[0]; Value q2_48329 = c[1]; 
return Value(({ Value t99605 = get(p_48328, NM(110), SITE(65610)); (num(t99605) - num(get(q2_48329, NM(110), SITE(65611)))); }));
}
// blocks 12781
Value w7247(const Call& c) { Globals& G = *now_; (void)c;     Value K_49005 = c[0]; Value l_49006 = c[1]; Value T4_49007 = c[2]; 
Value p_49008 = element(l_49006, 0.0); Value P14_49009 = f126(K_49005, made(SHAPE(33), {get(p_49008, NM(7), SITE(66701)), get(p_49008, NM(8), SITE(66702)), get(T4_49007, NM(235), SITE(66703)), ({ const Value t101311[] = {K_49005, get(T4_49007, NM(108), SITE(66704))}; call(G.matAt_513, undefined, t101311, uint32_t(2)); }), get(T4_49007, NM(239), SITE(66705)), get(T4_49007, NM(126), SITE(66706))}), undefined); Value k_49010 = ({ const Value t101312 = T4_49007; ({ const Value t101313[] = {Value(4.0)}; invoke(t101312, NM(126), SITE(66707), t101313, uint32_t(1)); }); }); Value church3_49011 = ({ const bool t101315 = !truthy(get(K_49005, NM(1594), SITE(66708))); !t101315 ? Value(t101315) : ({ const Value t101314[] = {K_49005, get(T4_49007, NM(108), SITE(66709)), get(T4_49007, NM(236), SITE(66710)), Value(104.0)}; call(G.kindAt_505, undefined, t101314, uint32_t(4)); }); });
if (truthy(church3_49011)) {
(void)({ const Value t101316[] = {P14_49009, church3_49011, Value(104.0), get(T4_49007, NM(126), SITE(66711)), Value(double(i32(num(get(T4_49007, NM(236), SITE(66712)))) & i32(511.0)))}; call(G.paintChurch_503, undefined, t101316, uint32_t(5)); });
} else {
if (less(k_49010, Value(0.1), 0)) {
{
(void)({ const Value t101317 = P14_49009; ({ const Value t101318[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t101317, NM(82), SITE(66713), t101318, uint32_t(5)); }); });
(void)({ const Value t101319 = P14_49009; ({ const Value t101320[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T4_49007, NM(236), SITE(66714)))) & i32(511.0))), made(SHAPE(1237), {Value(0.92)})}; invoke(t101319, NM(254), SITE(66715), t101320, uint32_t(10)); }); });
(void)({ const Value t101321 = P14_49009; ({ const Value t101322[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t101321, NM(257), SITE(66716), t101322, uint32_t(4)); }); });
}
} else {
{ Box* e_49012 = box(Value(0.0));
for (bool t101323 = false;; t101323 = true) { if (t101323) { e_49012 = box(e_49012->v); (e_49012->v = Value((num(e_49012->v) + 1.0)));
 } if (!less(e_49012->v, Value(4.0), 0)) break;
{
double a2_49014 = (num(e_49012->v) * 24.0); double H6_49015 = (17.0 + (7.0 * num(f7248(1.0, T4_49007, e_49012)))); Value q2_49016 = ({ Value t101324 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t101324, double(i32((num(f7248(2.0, T4_49007, e_49012)) * 4.0)) | i32(0.0))); });
(void)({ const Value t101325 = P14_49009; ({ const Value t101326[] = {Value(a2_49014), Value((-3.0)), Value(23.6), Value((H6_49015 + 3.0)), q2_49016}; invoke(t101325, NM(82), SITE(66717), t101326, uint32_t(5)); }); });
if (less(f7248(3.0, T4_49007, e_49012), Value(0.6), 0)) {
(void)({ const Value t101327 = P14_49009; ({ const Value t101328[] = {listed({listed({Value((a2_49014 - 0.4)), Value(H6_49015)}), listed({Value((a2_49014 + 3.0)), Value((H6_49015 + 5.0))}), listed({Value((a2_49014 + 20.6)), Value((H6_49015 + 5.0))}), listed({Value((a2_49014 + 24.0)), Value(H6_49015)})}), ({ const Value t101329 = P14_49009; ({ const Value t101330[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t101329, NM(249), SITE(66718), t101330, uint32_t(1)); }); })}; invoke(t101327, NM(245), SITE(66719), t101328, uint32_t(2)); }); });
}
(void)({ const Value t101331 = P14_49009; ({ const Value t101332[] = {Value((a2_49014 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_49015 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t101333 = (num(get(T4_49007, NM(236), SITE(66720))) * 5.0); add(Value(t101333), e_49012->v); }))) & i32(1023.0)))}; invoke(t101331, NM(254), SITE(66721), t101332, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// chairlift 13740
Value w7325(const Call& c) { (void)c;     Value K_49510 = c[0]; Value i_49511 = c[1]; Value T4_49512 = c[2]; 
(void)f242(K_49510, i_49511, T4_49512, 1.0);
return undefined;
}
// function 13751
Value w7331(const Call& c) { (void)c;   const Value c2_49516 = c.fn->held_()[0];  Value p_49532 = c[0]; Value e_49533 = c[1]; 
return ({ const Value t102643 = c2_49516; const Value t102644 = element(t102643, (truthy(e_49533) ? TX(102) : TX(103))); ({ const Value t102645[] = {Value(({ Value t102646 = element(p_49532, 0.0); (num(t102646) - (num(element(p_49532, 2.0)) / 2.0)); })), element(p_49532, 1.0)}; call(t102644, t102643, t102645, uint32_t(2)); }); });
}
// h4 16185
double f7465(Value x_50669, double D9_50665, double W8_50666) { 
return ((D9_50665 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_50669)) - W8_50666)) / 130.0) * (D9_50665 + 0.6)));
}
// port 16464
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50823 = c[0]; Value X_50824 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t106815[] = {sd_50823, Value(1421.0), Value((num(X_50824) / 2200.0))}; call(G.noise_227, undefined, t106815, uint32_t(3)); })))));
}
// wood 16780
Value w7521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51074 = c[0]; Value r_51075 = c[1]; Value s2_51076 = c[2]; 
{ double e_51077 = 0.0;
for (; (e_51077 < 9.0); (e_51077 = (e_51077 + 1.0))) {
(void)({ const Value t107321 = P14_51074; ({ const Value t107322[] = {Value(({ double t107324 = ((-40.0) + (e_51077 * 10.0)); (t107324 + (4.0 * num(({ const Value t107323[] = {s2_51076, Value(e_51077)}; call(G.hash_226, undefined, t107323, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t107325[] = {s2_51076, Value(e_51077), Value(1.0)}; call(G.hash_226, undefined, t107325, uint32_t(3)); }))))), (less(({ const Value t107326[] = {s2_51076, Value(e_51077), Value(2.0)}; call(G.hash_226, undefined, t107326, uint32_t(3)); }), Value(0.7), 0) ? TX(82) : TX(6576)), Value(e_51077)}; invoke(t107321, NM(261), SITE(70682), t107322, uint32_t(5)); }); });
} }
return undefined;
}
// sure 16831
Value w7535(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51117 = c.fn->held_()[0]; const Value zz_51134 = c.fn->held_()[1]; const Value G16_51135 = c.fn->held_()[2];  Value g_51137 = c[0]; 
return ({ const Value t107471[] = {K_51117, zz_51134, g_51137, G16_51135}; call(G.kindAt_505, undefined, t107471, uint32_t(4)); });
}
// gate 17262
Value w7556(const Call& c) { Globals& G = *now_; (void)c;     Value K_51231 = c[0]; Value X_51232 = c[1]; Value z_51233 = c[2]; Value m3_51234 = c[3]; Value h4_51235 = c[4]; 
Value P14_51236 = f126(K_51231, made(SHAPE(33), {({ const Value t107600 = K_51231; ({ const Value t107601[] = {X_51232, z_51233}; invoke(t107600, NM(296), SITE(70882), t107601, uint32_t(2)); }); }), add(({ const Value t107602 = K_51231; ({ const Value t107603[] = {({ const Value t107604 = get(K_51231, NM(119), SITE(70883)); ({ const Value t107605[] = {add(X_51232, Value(20.0))}; invoke(t107604, NM(40), SITE(70884), t107605, uint32_t(1)); }); }), z_51233}; invoke(t107602, NM(297), SITE(70885), t107603, uint32_t(2)); }); }), Value(2.0)), m3_51234, ({ const Value t107606[] = {K_51231}; call(G.near_464, undefined, t107606, uint32_t(1)); }), get(K_51231, NM(239), SITE(70886)), Value(function(w7557, "r", 1, {h4_51235}, 2))}), undefined); Value s2_51237 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t107607 = P14_51236; ({ const Value t107608[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_51237}; invoke(t107607, NM(82), SITE(70887), t107608, uint32_t(5)); }); });
(void)({ const Value t107609 = P14_51236; ({ const Value t107610[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t107611 = P14_51236; ({ const Value t107612[] = {G.TILE_398}; invoke(t107611, NM(249), SITE(70888), t107612, uint32_t(1)); }); })}; invoke(t107609, NM(245), SITE(70889), t107610, uint32_t(2)); }); });
(void)({ const Value t107613 = P14_51236; ({ const Value t107614[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1278), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t107613, NM(254), SITE(70890), t107614, uint32_t(10)); }); });
for (Walk t107615(listed({Value((-7.0)), Value(45.6)})); t107615.next();) { Value a2_51239 = t107615.now();
{
(void)({ const Value t107616 = P14_51236; ({ const Value t107617[] = {a2_51239, Value((-0.3)), Value(5.0), Value(9.4), s2_51237}; invoke(t107616, NM(255), SITE(70891), t107617, uint32_t(5)); }); });
(void)({ const Value t107618 = P14_51236; ({ const Value t107619[] = {listed({listed({Value((num(a2_51239) - 0.5)), Value(9.0)}), listed({add(a2_51239, Value(2.5)), Value(14.0)}), listed({add(a2_51239, Value(5.5)), Value(9.0)})}), ({ const Value t107620 = P14_51236; ({ const Value t107621[] = {G.TILE_398}; invoke(t107620, NM(249), SITE(70892), t107621, uint32_t(1)); }); })}; invoke(t107618, NM(245), SITE(70893), t107619, uint32_t(2)); }); });
(void)({ const Value t107622 = P14_51236; ({ const Value t107623[] = {add(a2_51239, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1278), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t107622, NM(254), SITE(70894), t107623, uint32_t(10)); }); });
}
}
(void)({ const Value t107624 = P14_51236; ({ const Value t107625[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_51237}; invoke(t107624, NM(82), SITE(70895), t107625, uint32_t(5)); }); });
(void)({ const Value t107626 = P14_51236; ({ const Value t107627[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t107626, NM(252), SITE(70896), t107627, uint32_t(3)); }); });
(void)({ const Value t107628 = P14_51236; ({ const Value t107629[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t107628, NM(246), SITE(70897), t107629, uint32_t(3)); }); });
(void)({ const Value t107630 = P14_51236; ({ const Value t107631[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t107630, NM(254), SITE(70898), t107631, uint32_t(9)); }); });
(void)({ const Value t107632 = P14_51236; ({ const Value t107633[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t107634 = P14_51236; ({ const Value t107635[] = {G.TILE_398}; invoke(t107634, NM(249), SITE(70899), t107635, uint32_t(1)); }); })}; invoke(t107632, NM(245), SITE(70900), t107633, uint32_t(2)); }); });
(void)({ const Value t107636 = P14_51236; ({ const Value t107637[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t107636, NM(82), SITE(70901), t107637, uint32_t(5)); }); });
(void)({ const Value t107638 = P14_51236; ({ const Value t107639[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t107638, NM(245), SITE(70902), t107639, uint32_t(2)); }); });
(void)({ const Value t107640 = P14_51236; ({ const Value t107641[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t107640, NM(231), SITE(70903), t107641, uint32_t(4)); }); });
(void)({ const Value t107642 = P14_51236; ({ const Value t107643[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_51234))))}; invoke(t107642, NM(246), SITE(70904), t107643, uint32_t(3)); }); });
return undefined;
}
// table 17807
Value w7599(const Call& c) { (void)c;     Value P14_51339 = c[0]; Value a2_51340 = c[1]; Value t107761 = c[2]; if (t107761.undef()) t107761 = Value(1.8); Value w_51341 = t107761; 
(void)({ const Value t107762 = P14_51339; ({ const Value t107763[] = {a2_51340, Value(0.7), w_51341, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t107762, NM(82), SITE(71018), t107763, uint32_t(5)); }); });
(void)({ const Value t107764 = P14_51339; ({ const Value t107765[] = {listed({listed({listed({add(a2_51340, Value(0.2)), Value(0.0)}), listed({add(a2_51340, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_51340, w_51341)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_51340, w_51341)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_51340) - 0.3)), Value(0.42)}), listed({add(a2_51340, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_51340, w_51341)) - 0.2)), Value(0.42)}), listed({add(add(a2_51340, w_51341), Value(0.3)), Value(0.42)})})}), get(P14_51339, NM(239), SITE(71019)), Value(Jmax(1.0, (0.06 * num(get(P14_51339, NM(235), SITE(71020))))))}; invoke(t107764, NM(246), SITE(71021), t107765, uint32_t(3)); }); });
return undefined;
}
// hayracks 18081
Value w7622(const Call& c) { Globals& G = *now_; (void)c;     Value K_51495 = c[0]; Value q2_51496 = c[1]; Value T4_51497 = c[2]; 
Value P14_51498 = f126(K_51495, T4_51497, undefined);
(void)({ const Value t108185 = P14_51498; ({ const Value t108186[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t108185, NM(253), SITE(71279), t108186, uint32_t(8)); }); });
(void)({ const Value t108187 = P14_51498; ({ const Value t108188[] = {({ const Value t108189 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t108190[] = {Value(function(w7623, "", 1, {}, 2))}; invoke(t108189, NM(16), SITE(71280), t108190, uint32_t(1)); }); }), get(P14_51498, NM(239), SITE(71281)), Value(0.6)}; invoke(t108187, NM(246), SITE(71282), t108188, uint32_t(3)); }); });
(void)({ const Value t108191 = P14_51498; ({ const Value t108192[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t108191, NM(82), SITE(71283), t108192, uint32_t(5)); }); });
(void)({ const Value t108193 = P14_51498; ({ const Value t108194[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P14_51498, NM(239), SITE(71284)), Value(0.7)}; invoke(t108193, NM(246), SITE(71285), t108194, uint32_t(3)); }); });
if ((less(get(K_51495, NM(332), SITE(71286)), Value(0.5), 1) || less(get(K_51495, NM(276), SITE(71287)), Value(0.7), 1))) {
return undefined;
}
{ double e_51500 = 0.0;
for (; (e_51500 < 5.0); (e_51500 = (e_51500 + 1.0))) {
{
double a2_51501 = (e_51500 * 2.6);
(void)({ const Value t108196 = P14_51498; ({ const Value t108197[] = {listed({listed({Value((a2_51501 - 0.95)), Value(0.25)}), listed({Value((a2_51501 - 0.8)), Value(1.2)}), listed({Value((a2_51501 - 0.1)), Value(2.0)}), listed({Value((a2_51501 + 0.6)), Value(1.3)}), listed({Value((a2_51501 + 0.95)), Value(0.3)})}), ({ Value t108198 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t108198, double(i32(e_51500) & i32(1.0))); })}; invoke(t108196, NM(245), SITE(71288), t108197, uint32_t(2)); }); });
(void)({ const Value t108199 = P14_51498; ({ const Value t108200[] = {listed({listed({listed({Value(a2_51501), Value(0.0)}), listed({Value(a2_51501), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t108199, NM(246), SITE(71289), t108200, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108203 = ({ const Value t108201[] = {K_51495}; call(G.out_642, undefined, t108201, uint32_t(1)); }); !truthy(t108203) ? t108203 : ({ const Value t108202[] = {K_51495}; call(G.warm3_643, undefined, t108202, uint32_t(1)); }); }))) {
(void)({ const Value t108204[] = {K_51495, q2_51496, Value(12.4), made(SHAPE(1289), {TX(625), TX(934), Value(2.0), TX(6609)})}; call(G.one2_644, undefined, t108204, uint32_t(4)); });
}
return undefined;
}
// wolves 18532
Value w7660(const Call& c) { Globals& G = *now_; (void)c;     Value K_51760 = c[0]; Value q2_51761 = c[1]; Value T4_51762 = c[2]; 
Value up6_51763 = ({ const Value t108998 = get(K_51760, NM(171), SITE(71795)); ({ const Value t108999[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t108998, NM(101), SITE(71796), t108999, uint32_t(4)); }); });
if (less(up6_51763, Value(0.02), 0)) {
return undefined;
}
Value g_51764 = ({ const Value t109000[] = {K_51760, Value(90.0), Value(1.7), Value((num(({ const Value t109001 = T4_51762; ({ const Value t109002[] = {Value(1.0)}; invoke(t109001, NM(126), SITE(71797), t109002, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t109000, uint32_t(4)); });
(void)({ const Value t109003 = g_51764; const Value t109005 = get(t109003, NM(7), SITE(71798)); const Value t109006 = add(t109005, Value(((1.0 - num(up6_51763)) * 260.0))); set(t109003, NM(7), t109006, SITE(71799)); t109006; });
{ double e_51765 = 0.0;
for (; (e_51765 < 3.0); (e_51765 = (e_51765 + 1.0))) {
(void)({ const Value t109008 = K_51760; ({ const Value t109009[] = {TX(513), Value(({ Value t109012 = ({ Value t109010 = get(q2_51761, NM(77), SITE(71800)); add(t109010, get(g_51764, NM(7), SITE(71801))); }); (num(t109012) - (({ Value t109011 = get(g_51764, NM(114), SITE(71802)); (num(t109011) * e_51765); }) * 3.4)); })), get(q2_51761, NM(108), SITE(71803)), made(SHAPE(1308), {get(g_51764, NM(114), SITE(71804)), Value(({ double t109013 = (num(get(g_51764, NM(80), SITE(71805))) * 3.0); (t109013 + e_51765); })), ({ Value t109014 = listed({TX(6635), TX(6636), TX(6637)}); element(t109014, e_51765); }), Value(1.35), Value(0.0)})}; invoke(t109008, NM(946), SITE(71806), t109009, uint32_t(4)); }); });
} }
return undefined;
}
// valley 18594
Value w7669(const Call& c) { Globals& G = *now_; (void)c;     Value X_51797 = c[0]; Value z_51798 = c[1]; Value base10_51799 = c[2]; Value k_51800 = c[3]; Value sd_51801 = c[4]; Value w_51802 = c[5]; Value land_51803 = c[6]; 
Value R3_51804 = ({ const Value t109086[] = {sd_51801, add(Value(1430.0), k_51800), Value((num(X_51797) / ((num(z_51798) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t109086, uint32_t(3)); }); Value q2_51805 = ({ const Value t109087[] = {sd_51801, add(Value(1440.0), k_51800), Value((num(X_51797) / ((num(z_51798) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t109087, uint32_t(3)); }); Value B12_51806 = ({ const Value t109088[] = {w_51802, X_51797}; call(G.far2_477, undefined, t109088, uint32_t(2)); });
Value T4_51807 = ({ const Value t109089[] = {sd_51801, X_51797}; call(G.terrace_655, undefined, t109089, uint32_t(2)); });
if (less(z_51798, Value(60.0), 0)) {
return ({ Value t109092 = ({ const Value t109090[] = {Value(({ double t109091 = (G.WATER_653 + 2.0); Jmax(t109091, (num(base10_51799) - 7.0)); })), Value((num(base10_51799) - 0.5)), T4_51807}; call(G.mix3_223, undefined, t109090, uint32_t(3)); }); add(t109092, Value((0.5 * num(q2_51805)))); });
}
if (less(z_51798, Value(80.0), 0)) {
return ({ Value t109095 = ({ const Value t109093[] = {Value((G.WATER_653 + 2.0)), Value(({ double t109094 = (G.WATER_653 + 2.0); Jmax(t109094, (num(base10_51799) - 5.0)); })), T4_51807}; call(G.mix3_223, undefined, t109093, uint32_t(3)); }); add(t109095, Value((0.6 * num(q2_51805)))); });
}
if (less(z_51798, Value(120.0), 0)) {
return ({ double t109097 = G.WATER_653; add(Value(t109097), (less(({ const Value t109096[] = {sd_51801, Value(1450.0), Value((num(X_51797) / 700.0))}; call(G.noise_227, undefined, t109096, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_51805) : Value((-3.0)))); });
}
if (less(z_51798, Value(200.0), 0)) {
return Value((G.WATER_653 - 4.0));
}
if (less(z_51798, Value(300.0), 0)) {
return Value((less(B12_51806, Value(262.0), 0) ? ({ double t109098 = (G.WATER_653 + 2.5); (t109098 + (1.5 * num(q2_51805))); }) : (G.WATER_653 - 4.0)));
}
if (less(z_51798, Value(600.0), 0)) {
return Value(({ double t109100 = ({ double t109099 = (G.WATER_653 + 6.0); (t109099 + (9.0 * num(add(R3_51804, Value(0.5))))); }); (t109100 + (2.0 * num(q2_51805))); }));
}
Value hill2_51808 = ({ const Value t109101[] = {sd_51801, Value(1460.0), Value((num(X_51797) / 2300.0))}; call(G.noise_227, undefined, t109101, uint32_t(3)); });
if (less(z_51798, Value(1200.0), 0)) {
return Value(({ double t109103 = ({ double t109102 = (G.WATER_653 + 66.0); (t109102 + (30.0 * num(add(R3_51804, Value((num(hill2_51808) * 0.7)))))); }); (t109103 + (7.0 * num(q2_51805))); }));
}
if (less(z_51798, Value(2400.0), 0)) {
return Value(({ double t109105 = ({ double t109104 = (G.WATER_653 + 138.0); (t109104 + (34.0 * num(R3_51804))); }); (t109105 + (9.0 * num(q2_51805))); }));
}
return Value(({ double t109109 = ({ double t109108 = ({ double t109107 = ({ double t109106 = G.WATER_653; (t109106 + (less(z_51798, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t109107 + (22.0 * num(R3_51804))); }); (t109108 + (8.0 * num(q2_51805))); }); (t109109 + (Jmax(0.0, (num(z_51798) - 6000.0)) * 0.004)); }));
}
// clock2 19684
Value w7694(const Call& c) { (void)c;     Value start3_51869 = c[0]; Value rate_51870 = c[1]; Value seconds_51871 = c[2]; 
return add(start3_51869, Value(((num(seconds_51871) * num(rate_51870)) / 3600.0)));
}
// function 22143
Value w7866(const Call& c) { (void)c;     Value e_52557 = c[0]; Value n3_52558 = c[1]; Value l_52559 = c[2]; 
Value off3_52560 = (truthy(n3_52558) ? element(get(element(l_52559, 0.0), NM(436), SITE(73708)), 0.0) : Value(0.0)); Value a2_52561 = add(off3_52560, get(e_52557, NM(532), SITE(73709))); Value b_52562 = add(off3_52560, get(e_52557, NM(533), SITE(73710)));
return made(SHAPE(1336), {Value((num(a2_52561) - num(b_52562))), Value((num(add(a2_52561, b_52562)) / 2.0))});
}
// mine 22165
Value w7867(const Call& c) { Globals& G = *now_; (void)c;     Value T4_52563 = c[0]; Value t111003 = c[1]; if (t111003.undef()) t111003 = get(T4_52563, NM(467), SITE(73711)); Value q2_52564 = t111003; 
return made(SHAPE(81), {get(T4_52563, NM(77), SITE(73712)), Value((-num(({ const Value t111004[] = {q2_52564, get(T4_52563, NM(924), SITE(73713))}; call(G.oursAt_238, undefined, t111004, uint32_t(2)); })))), (truthy(get(T4_52563, NM(608), SITE(73716))) ? get(get(T4_52563, NM(608), SITE(73714)), NM(602), SITE(73715)) : Value(0.0)), Value(((num(get(T4_52563, NM(58), SITE(73717))) / 2.0) - 0.1)), Value((num(({ const Value t111005[] = {T4_52563}; call(G.halfOf_800, undefined, t111005, uint32_t(1)); })) - 0.02))});
}
// where 22216
Value w7873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52576 = c[0]; Value b_52577 = c[1]; Value n3_52578 = c[2]; Value t_52579 = c[3]; Value rear2_52580 = c[4]; 
Value T4_52581 = get(self, NM(830), SITE(73752)); double cab3_52582 = (-(num(({ const Value t111036 = get(T4_52581, NM(4), SITE(73753)); ({ const Value t111037[] = {get(o_52576, NM(77), SITE(73754)), get(o_52576, NM(53), SITE(73755)), get(o_52576, NM(114), SITE(73756))}; invoke(t111036, NM(108), SITE(73757), t111037, uint32_t(3)); }); })) - 30.0)); double to_52583 = (({ Value t111040 = get(o_52576, NM(504), SITE(73763)); equal(t111040, ({ 0.0; undefined; })); }) ? cab3_52582 : (-(num(({ const Value t111038 = get(T4_52581, NM(4), SITE(73758)); ({ const Value t111039[] = {get(o_52576, NM(77), SITE(73759)), get(o_52576, NM(504), SITE(73760)), get(o_52576, NM(114), SITE(73761))}; invoke(t111038, NM(108), SITE(73762), t111039, uint32_t(3)); }); })) - 30.0))); double rate_52584 = ({ double t111046 = G.LANE2_792; (t111046 * ((({ Value t111044 = get(o_52576, NM(1994), SITE(73768)); !equal(t111044, ({ 0.0; undefined; })); }) || ({ Value t111045 = get(o_52576, NM(2730), SITE(73769)); !equal(t111045, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t111041 = get(get(T4_52581, NM(552), SITE(73764)), NM(601), SITE(73765)); ({ const Value t111042[] = {o_52576}; invoke(t111041, NM(1590), SITE(73766), t111042, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t111043 = get(o_52576, NM(2751), SITE(73767)); truthy(t111043) ? t111043 : Value(0.0); })))))); }); double way3_52585 = (truthy(n3_52578) ? (num(get(b_52577, NM(182), SITE(73770))) * 1.5) : (num(get(b_52577, NM(182), SITE(73771))) * 0.8)); double off3_52586 = ({ double t111049 = (num(get(b_52577, NM(8), SITE(73772))) - cab3_52582); (t111049 - (truthy(rear2_52580) ? ({ double t111048 = ({ double t111047 = std::tan(num(get(b_52577, NM(95), SITE(73773)))); (t111047 * num(get(b_52577, NM(182), SITE(73774)))); }); (t111048 * num(get(o_52576, NM(114), SITE(73775)))); }) : 0.0)); });
return ({ Value t111051 = add(Value(cab3_52582), ({ const Value t111050[] = {Value((to_52583 - cab3_52582)), Value(((-rate_52584) * num(t_52579))), Value((rate_52584 * num(t_52579)))}; call(G.clamp4_222, undefined, t111050, uint32_t(3)); })); add(t111051, Value((off3_52586 * std::exp((((-num(get(o_52576, NM(167), SITE(73776)))) * num(t_52579)) / Jmax(1.0, way3_52585)))))); });
}
// others 22393
Value w7893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52695 = c[0]; Value W8_52696 = c[1]; Value but_52697 = c[2]; 
Value T4_52698 = get(self, NM(830), SITE(73985)); Value out10_52699 = Value(array());
for (Walk t111269(get(T4_52698, NM(183), SITE(73986))); t111269.next();) { Value q2_52700 = t111269.now();
{
if ((equal(q2_52700, o_52695) || equal(q2_52700, but_52697))) {
continue;
}
double d_52701 = ({ Value t111270 = get(q2_52700, NM(77), SITE(73987)); (num(t111270) - num(get(o_52695, NM(77), SITE(73988)))); });
if ((std::fabs(d_52701) > (40.0 + (num(({ Value t111271 = get(q2_52700, NM(167), SITE(73989)); add(t111271, get(o_52695, NM(167), SITE(73990))); })) * num(W8_52696))))) {
continue;
}
Value m3_52702 = ({ const Value t111272 = self; ({ const Value t111273[] = {o_52695, q2_52700, W8_52696}; invoke(t111272, NM(92), SITE(73991), t111273, uint32_t(3)); }); });
if (!truthy(m3_52702)) {
continue;
}
if (((({ Value t111274 = get(q2_52700, NM(114), SITE(73992)); equal(t111274, get(o_52695, NM(114), SITE(73993))); }) && !truthy(get(q2_52700, NM(523), SITE(73994)))) && less(element(m3_52702, 0.0), Value(0.0), 1))) {
{
double u_52706 = std::fabs(({ Value t111275 = get(q2_52700, NM(167), SITE(73995)); (num(t111275) - num(get(o_52695, NM(167), SITE(73996)))); }));
if (less(element(m3_52702, 0.0), Value((0.7 + (u_52706 / 9.0))), 1)) {
continue;
}
}
}
Value h4_52703 = ({ const Value t111276[] = {q2_52700}; call(G.halfOf_800, undefined, t111276, uint32_t(1)); }); Value z0_52704 = ({ const Value t111279 = get(q2_52700, NM(242), SITE(73997)); !t111279.none() ? t111279 : ({ const Value t111277 = get(T4_52698, NM(4), SITE(73998)); ({ const Value t111278[] = {get(q2_52700, NM(77), SITE(73999)), get(q2_52700, NM(53), SITE(74000)), get(q2_52700, NM(114), SITE(74001))}; invoke(t111277, NM(108), SITE(74002), t111278, uint32_t(3)); }); }); }); Value z1_52705 = ({ const Value t111284 = get(q2_52700, NM(242), SITE(74003)); !t111284.none() ? t111284 : (truthy(({ const Value t111283 = get(q2_52700, NM(523), SITE(74009)); truthy(t111283) ? t111283 : Value(({ Value t111282 = get(q2_52700, NM(504), SITE(74010)); equal(t111282, ({ 0.0; undefined; })); })); })) ? z0_52704 : ({ const Value t111280 = get(T4_52698, NM(4), SITE(74004)); ({ const Value t111281[] = {get(q2_52700, NM(77), SITE(74005)), get(q2_52700, NM(504), SITE(74006)), get(q2_52700, NM(114), SITE(74007))}; invoke(t111280, NM(108), SITE(74008), t111281, uint32_t(3)); }); })); });
(void)({ const Value t111285 = out10_52699; ({ const Value t111286[] = {made(SHAPE(1338), {q2_52700, Value((Jmin(num(z0_52704), num(z1_52705)) - num(h4_52703))), add(Value(Jmax(num(z0_52704), num(z1_52705))), h4_52703), element(m3_52702, 0.0), element(m3_52702, 1.0)})}; invoke(t111285, NM(2), SITE(74011), t111286, uint32_t(1)); }); });
}
}
return out10_52699;
}
// guitar 24953
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value t_53802 = c[0]; 
return made(SHAPE(1382), {listed({Value((0.1 + (0.02 * num(({ const Value t114665[] = {Value((num(t_53802) * 9.0))}; call(G.sin2_846, undefined, t114665, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t114666[] = {Value((num(t_53802) * 9.0))}; call(G.sin2_846, undefined, t114666, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t114667[] = {Value((num(t_53802) * 2.0))}; call(G.sin2_846, undefined, t114667, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t114668[] = {Value((num(t_53802) * 4.5))}; call(G.sin2_846, undefined, t114668, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// shrug 24973
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value t_53818 = c[0]; 
Value a2_53819 = ({ const Value t114706[] = {t_53818, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_857, undefined, t114706, uint32_t(4)); });
return made(SHAPE(1367), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_53819))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_53819))))}), Value(0.05)});
}
// back 25070
Value w8166(const Call& c) { (void)c;     Value t_53887 = c[0]; 
return made(SHAPE(1407), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// P6 27882
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54033 = c[0]; 
return (G.DOM4_927 ? ({ const Value t115040[] = {s2_54033}; construct(global(NM(369), SITE(77791)), t115040, uint32_t(1)); }) : s2_54033);
}
// function 30535
Value w8371(const Call& c) { (void)c;     Value g_54665 = c[0]; 
return get(g_54665, NM(82), SITE(79008));
}
// function 30563
Value w8384(const Call& c) { (void)c;   const Value x_54704 = c.fn->held_()[0]; const Value len2_54683 = c.fn->held_()[1]; const Value l_54689 = c.fn->held_()[2];  Value g_54705 = c[0]; 
return ({ const bool t116824 = (equal(get(g_54705, NM(519), SITE(79116)), TX(932)) && !truthy(get(g_54705, NM(928), SITE(79117)))); !t116824 ? Value(t116824) : ({ const bool t116823 = ({ double t116820 = std::fabs((num(get(g_54705, NM(914), SITE(79118))) - num(x_54704))); (t116820 < ((num(add(get(g_54705, NM(58), SITE(79119)), len2_54683)) / 2.0) + 0.6)); }); t116823 ? Value(t116823) : ({ const Value t116821 = l_54689; ({ const Value t116822[] = {Value(function(w8385, "", 1, {x_54704}, 2))}; invoke(t116821, NM(55), SITE(79120), t116822, uint32_t(1)); }); }); }); });
}
// function 30714
Value w8397(const Call& c) { (void)c;   Box* plan8_54772 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_54734 = c.fn->held_()[1];  Value t_54795 = c[0]; 
return ({ const Value t117255 = ({ const Value t117252 = get(plan8_54772->v, NM(183), SITE(79610)); ({ const Value t117253[] = {Value(function(w8398, "", 1, {t_54795}, 2))}; invoke(t117252, NM(55), SITE(79611), t117253, uint32_t(1)); }); }); !truthy(t117255) ? t117255 : Value(!({ Value t117254 = get(g_54734, NM(82), SITE(79612)); f755(t117254, get(t_54795, NM(82), SITE(79613)), Value((-0.1)), undefined); })); });
}
// lid 31106
Value w8420(const Call& c) { Globals& G = *now_; (void)c;     Value B12_54864 = c[0]; Value look7_54865 = c[1]; Value P14_54866 = c[2]; Value a2_54867 = c[3]; Value b_54868 = c[4]; Value y_54869 = c[5]; Value h4_54870 = c[6]; 
Value col_54871 = ({ const Value t117375[] = {get(look7_54865, NM(249), SITE(79736))}; call(P14_54866, undefined, t117375, uint32_t(1)); });
if (equal(get(look7_54865, NM(56), SITE(79737)), TX(162))) {
{
(void)({ const Value t117376 = B12_54864; ({ const Value t117377[] = {Value((num(a2_54867) - 0.4)), y_54869, Value(((num(b_54868) - num(a2_54867)) + 0.8)), Value(0.34), col_54871}; invoke(t117376, NM(214), SITE(79738), t117377, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_54865, NM(56), SITE(79739)), TX(667))) {
{
(void)({ const Value t117378 = B12_54864; ({ const Value t117379[] = {listed({listed({Value((num(a2_54867) - 0.6)), Value((num(y_54869) - 0.18))}), listed({add(a2_54867, Value(0.5)), add(y_54869, Value((num(h4_54870) * 0.9)))}), listed({Value((num(add(a2_54867, b_54868)) / 2.0)), add(y_54869, Value((num(h4_54870) * 1.15)))}), listed({Value((num(b_54868) - 0.5)), add(y_54869, Value((num(h4_54870) * 0.9)))}), listed({add(b_54868, Value(0.6)), Value((num(y_54869) - 0.18))})}), col_54871}; invoke(t117378, NM(278), SITE(79740), t117379, uint32_t(2)); }); });
Value l2_54873 = Value(array());
{ double q2_54874 = 0.0;
for (; (q2_54874 < 11.0); (q2_54874 = (q2_54874 + 1.0))) {
{
double u_54875 = (q2_54874 / 10.0);
(void)({ const Value t117381 = l2_54873; ({ const Value t117382[] = {listed({listed({Value(({ double t117383 = (num(a2_54867) - 0.4); (t117383 + (((num(b_54868) - num(a2_54867)) + 0.8) * u_54875)); })), Value((num(y_54869) - 0.12))}), listed({({ const Value t117384[] = {add(a2_54867, Value(0.7)), Value((num(b_54868) - 0.7)), Value(u_54875)}; call(G.mix3_223, undefined, t117384, uint32_t(3)); }), add(y_54869, Value((num(h4_54870) * 0.85)))})})}; invoke(t117381, NM(2), SITE(79741), t117382, uint32_t(1)); }); });
}
} }
(void)({ const Value t117385 = B12_54864; ({ const Value t117386[] = {l2_54873, Value(0.7), Value(0.35)}; invoke(t117385, NM(246), SITE(79742), t117386, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_54865, NM(56), SITE(79743)), TX(627))) {
{
(void)({ const Value t117387 = B12_54864; ({ const Value t117388[] = {listed({listed({Value((num(a2_54867) - 0.8)), add(y_54869, Value(0.16))}), listed({Value((num(a2_54867) - 0.3)), y_54869}), listed({add(b_54868, Value(0.3)), y_54869}), listed({add(b_54868, Value(0.8)), add(y_54869, Value(0.16))}), listed({Value((num(b_54868) - 0.5)), add(y_54869, h4_54870)}), listed({add(a2_54867, Value(0.5)), add(y_54869, h4_54870)})}), col_54871}; invoke(t117387, NM(278), SITE(79744), t117388, uint32_t(2)); }); });
(void)({ const Value t117389 = B12_54864; ({ const Value t117390[] = {add(a2_54867, Value(0.4)), Value((num(add(y_54869, h4_54870)) - 0.06)), Value(((num(b_54868) - num(a2_54867)) - 0.8)), Value(0.14), ({ const Value t117391[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P14_54866, undefined, t117391, uint32_t(1)); })}; invoke(t117389, NM(214), SITE(79745), t117390, uint32_t(5)); }); });
}
} else {
(void)({ const Value t117392 = B12_54864; ({ const Value t117393[] = {listed({listed({Value((num(a2_54867) - 0.5)), y_54869}), listed({add(a2_54867, Value(0.2)), add(y_54869, h4_54870)}), listed({Value((num(b_54868) - 0.2)), add(y_54869, h4_54870)}), listed({add(b_54868, Value(0.5)), y_54869})}), col_54871}; invoke(t117392, NM(278), SITE(79746), t117393, uint32_t(2)); }); });
}
Value l_54872 = Value(array());
{ double q2_54876 = 1.0;
for (; (q2_54876 < 4.0); (q2_54876 = (q2_54876 + 1.0))) {
(void)({ const Value t117395 = l_54872; ({ const Value t117396[] = {listed({listed({Value((num(a2_54867) - 0.3)), add(y_54869, Value(((num(h4_54870) * q2_54876) / 4.0)))}), listed({add(b_54868, Value(0.3)), add(y_54869, Value(((num(h4_54870) * q2_54876) / 4.0)))})})}; invoke(t117395, NM(2), SITE(79747), t117396, uint32_t(1)); }); });
} }
(void)({ const Value t117397 = B12_54864; ({ const Value t117398[] = {l_54872, Value(0.7), Value(0.3)}; invoke(t117397, NM(246), SITE(79748), t117398, uint32_t(3)); }); });
if ((less(get(look7_54865, NM(243), SITE(79749)), Value(0.25), 1) && equal(get(look7_54865, NM(56), SITE(79750)), TX(158)))) {
{
double s2_54877 = (0.3 * num(get(look7_54865, NM(243), SITE(79751))));
(void)({ const Value t117399 = B12_54864; ({ const Value t117400[] = {listed({listed({Value((num(a2_54867) - 0.42)), add(y_54869, Value(0.16))}), listed({add(a2_54867, Value(0.16)), add(y_54869, h4_54870)}), listed({add(a2_54867, Value(0.3)), add(add(y_54869, h4_54870), Value(s2_54877))}), listed({Value((num(b_54868) - 0.3)), add(add(y_54869, h4_54870), Value(s2_54877))}), listed({Value((num(b_54868) - 0.16)), add(y_54869, h4_54870)}), listed({add(b_54868, Value(0.42)), add(y_54869, Value(0.16))}), listed({add(b_54868, Value(0.1)), add(y_54869, Value(0.3))}), listed({({ const Value t117401[] = {a2_54867, b_54868, Value(0.7)}; call(G.mix3_223, undefined, t117401, uint32_t(3)); }), add(y_54869, Value(0.2))}), listed({({ const Value t117402[] = {a2_54867, b_54868, Value(0.45)}; call(G.mix3_223, undefined, t117402, uint32_t(3)); }), add(y_54869, Value(0.36))}), listed({({ const Value t117403[] = {a2_54867, b_54868, Value(0.2)}; call(G.mix3_223, undefined, t117403, uint32_t(3)); }), add(y_54869, Value(0.22))})}), get(look7_54865, NM(889), SITE(79752))}; invoke(t117399, NM(278), SITE(79753), t117400, uint32_t(2)); }); });
}
}
return undefined;
}
// function 32603
static Sleeper g8461(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_54997 = c.fn->held_()[0]; const Value S37_54995 = c.fn->held_()[1]; const Value p_54999 = c.fn->held_()[2]; const Value o_54998 = c.fn->held_()[3];  
while (truthy(({ const Value t117972 = ({ const bool t117971 = less(get(car3_54997, NM(7), SITE(80165)), Value(85.0), 0); !t117971 ? Value(t117971) : ({ const Value t117969 = get(get(get(S37_54995, NM(873), SITE(80166)), NM(1399), SITE(80167)), NM(183), SITE(80168)); ({ const Value t117970[] = {get(car3_54997, NM(236), SITE(80169))}; invoke(t117969, NM(277), SITE(80170), t117970, uint32_t(1)); }); }); }); !truthy(t117972) ? t117972 : Value(!truthy(get(p_54999, NM(928), SITE(80171)))); }))) {
{
(void)({ const Value t117975 = ({ Value t117974 = get(car3_54997, NM(7), SITE(80172)); add(t117974, ({ const Value t117973 = get(o_54998, NM(237), SITE(80173)); truthy(t117973) ? t117973 : Value(0.0); })); }); set(p_54999, NM(7), t117975, SITE(80174)); t117975; });
(void)({ const double t117976 = (num(get(car3_54997, NM(108), SITE(80175))) - 0.1); set(p_54999, NM(108), Value(t117976), SITE(80176)); t117976; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t117977 = true; set(p_54999, NM(928), Value(t117977), SITE(80177)); t117977; });
co_return undefined;
}
Value w8461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35423
static Sleeper g8491(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55072 = c[0]; 
Value a2_55073 = ({ const Value t118299 = S37_55072; ({ const Value t118300[] = {({ const Value t118301 = S37_55072; ({ const Value t118302[] = {TX(907), TX(679)}; invoke(t118301, NM(919), SITE(80410), t118302, uint32_t(2)); }); }), ({ const Value t118303 = S37_55072; ({ const Value t118304[] = {TX(12), TX(9)}; invoke(t118303, NM(919), SITE(80411), t118304, uint32_t(2)); }); })}; invoke(t118299, NM(920), SITE(80412), t118300, uint32_t(2)); }); }); Value c2_55074 = ({ const Value t118305 = S37_55072; ({ const Value t118306[] = {TX(6731), ({ Value t118307 = get(a2_55073, NM(7), SITE(80413)); add(t118307, Value((num(get(a2_55073, NM(114), SITE(80414))) * 0.5))); }), Value((num(get(S37_55072, NM(108), SITE(80415))) - 0.05)), made(SHAPE(959), {({ const Value t118308 = S37_55072; ({ const Value t118309[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t118308, NM(919), SITE(80416), t118309, uint32_t(3)); }); })})}; invoke(t118305, NM(927), SITE(80417), t118306, uint32_t(4)); }); });
(void)({ const double t118310 = 1.0; set(a2_55073, NM(638), Value(t118310), SITE(80418)); t118310; });
Value push_55075 = Value(function(w8492, "push", 1, {a2_55073, S37_55072, c2_55074}, 0));
(void)({ const Value t118311 = S37_55072; ({ const Value t118312[] = {TX(2054), Value((-24.0)), a2_55073}; invoke(t118311, NM(902), SITE(80419), t118312, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118313[] = {Value((num(get(get(S37_55072, NM(929), SITE(80420)), NM(861), SITE(80421))) - 0.8))}; call(push_55075, undefined, t118313, uint32_t(1)); })});
(void)(co_await Each{({ const Value t118314 = a2_55073; ({ const Value t118315[] = {TX(682), Value(2.4)}; invoke(t118314, NM(922), SITE(80422), t118315, uint32_t(2)); }); })});
(void)({ const bool t118316 = true; set(c2_55074, NM(928), Value(t118316), SITE(80423)); t118316; });
(void)(co_await Each{({ const Value t118317 = a2_55073; invoke(t118317, NM(447), SITE(80424), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36214
static Sleeper g8562(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55285 = c[0]; 
Value c2_55286 = ({ const Value t119916 = S37_55285; ({ const Value t119917[] = {TX(1270), null, made(SHAPE(206), {add(get(S37_55285, NM(7), SITE(81562)), Value(0.7)), Value((num(get(S37_55285, NM(108), SITE(81563))) - 0.05)), Value((-1.0))})}; invoke(t119916, NM(921), SITE(81564), t119917, uint32_t(3)); }); }); Value a2_55287 = ({ const Value t119918 = S37_55285; ({ const Value t119919[] = {TX(684), ({ const Value t119920 = S37_55285; ({ const Value t119921[] = {TX(12), TX(9)}; invoke(t119920, NM(919), SITE(81565), t119921, uint32_t(2)); }); })}; invoke(t119918, NM(920), SITE(81566), t119919, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119922 = a2_55287; ({ const Value t119923[] = {Value((num(get(S37_55285, NM(7), SITE(81567))) - 0.5)), get(S37_55285, NM(108), SITE(81568))}; invoke(t119922, NM(918), SITE(81569), t119923, uint32_t(2)); }); })});
(void)({ const double t119924 = 1.0; set(a2_55287, NM(114), Value(t119924), SITE(81570)); t119924; });
(void)(co_await Each{({ const Value t119925 = a2_55287; ({ const Value t119926[] = {TX(789), ({ const Value t119927 = S37_55285; ({ const Value t119928[] = {Value(5.0), Value(10.0)}; invoke(t119927, NM(115), SITE(81571), t119928, uint32_t(2)); }); })}; invoke(t119925, NM(922), SITE(81572), t119926, uint32_t(2)); }); })});
(void)({ const Value t119929 = S37_55285; ({ const Value t119930[] = {TX(6743), Value((-22.0)), c2_55286}; invoke(t119929, NM(902), SITE(81573), t119930, uint32_t(3)); }); });
(void)({ const double t119931 = 0.5; set(c2_55286, NM(761), Value(t119931), SITE(81574)); t119931; });
(void)(co_await Each{({ const Value t119932 = a2_55287; ({ const Value t119933[] = {TX(789), Value(4.0)}; invoke(t119932, NM(922), SITE(81575), t119933, uint32_t(2)); }); })});
if (truthy(({ const Value t119934 = S37_55285; ({ const Value t119935[] = {Value(0.25)}; invoke(t119934, NM(221), SITE(81576), t119935, uint32_t(1)); }); }))) {
{
(void)({ const Value t119936 = S37_55285; ({ const Value t119937[] = {TX(1132), Value((-18.0)), c2_55286}; invoke(t119936, NM(902), SITE(81577), t119937, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119938 = a2_55287; ({ const Value t119939[] = {TX(926), Value(1.4)}; invoke(t119938, NM(922), SITE(81578), t119939, uint32_t(2)); }); })});
}
}
(void)({ const Value t119940 = TX(910); set(c2_55286, NM(946), t119940, SITE(81579)); t119940; });
(void)({ const Value t119941 = S37_55285; ({ const Value t119942[] = {({ const Value t119943 = Value(function(w8563, "", 0, {c2_55286, S37_55285}, 0)); call(t119943, undefined, nullptr, uint32_t(0)); })}; invoke(t119941, NM(317), SITE(81580), t119942, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119944 = a2_55287; invoke(t119944, NM(924), SITE(81581), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8562(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8562(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36355
Value w8579(const Call& c) { (void)c;   const Value S37_55323 = c.fn->held_()[0]; const Value who4_55324 = c.fn->held_()[1]; const Value from3_55326 = c.fn->held_()[2]; const Value gap3_55327 = c.fn->held_()[3];  Value __55328 = c[0]; Value i_55329 = c[1]; 
Value a2_55330 = ({ const Value t120205 = S37_55323; ({ const Value t120206[] = {(truthy(({ const Value t120209 = global(NM(154), SITE(81761)); ({ const Value t120210[] = {who4_55324}; invoke(t120209, NM(1467), SITE(81762), t120210, uint32_t(1)); }); })) ? ({ const Value t120207 = S37_55323; ({ const Value t120208[] = {who4_55324}; invoke(t120207, NM(919), SITE(81760), t120208, uint32_t(1)); }); }) : who4_55324), from3_55326}; invoke(t120205, NM(920), SITE(81763), t120206, uint32_t(2)); }); });
(void)({ const Value t120211 = a2_55330; const Value t120213 = get(t120211, NM(7), SITE(81764)); const double t120214 = (num(t120213) - ((num(get(a2_55330, NM(114), SITE(81765))) * num(i_55329)) * num(gap3_55327))); set(t120211, NM(7), Value(t120214), SITE(81766)); t120214; });
return a2_55330;
}
// constructor 37301
Value w8606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_55464 = c[0]; Value play_55465 = c[1]; Value spot6_55466 = c[2]; 
(void)({ const Value t120569 = life_55464; set(self, NM(873), t120569, SITE(82086)); t120569; });
(void)({ const Value t120570 = play_55465; set(self, NM(890), t120570, SITE(82087)); t120570; });
(void)({ const Value t120571 = spot6_55466; set(self, NM(826), t120571, SITE(82088)); t120571; });
(void)({ const Value t120576 = ({ const Value t120575 = ({ Value t120573; t120573 = ({ const Value t120574 = spot6_55466; if (t120574.none()) goto L120572; get(t120574, NM(7), SITE(82089)); }); L120572: t120573; }); !t120575.none() ? t120575 : Value(0.0); }); set(self, NM(7), t120576, SITE(82090)); t120576; });
(void)({ const Value t120581 = ({ const Value t120580 = ({ Value t120578; t120578 = ({ const Value t120579 = spot6_55466; if (t120579.none()) goto L120577; get(t120579, NM(108), SITE(82091)); }); L120577: t120578; }); !t120580.none() ? t120580 : get(G.Z2_1170, NM(111), SITE(82092)); }); set(self, NM(108), t120581, SITE(82093)); t120581; });
(void)({ const Value t120582 = Value(array()); set(self, NM(183), t120582, SITE(82094)); t120582; });
(void)({ const Value t120583 = Value(array()); set(self, NM(1495), t120583, SITE(82095)); t120583; });
(void)({ const double t120584 = 0.0; set(self, NM(122), Value(t120584), SITE(82096)); t120584; });
(void)({ const Value t120585 = Value(array()); set(self, NM(1391), t120585, SITE(82097)); t120585; });
return self;
}
// leave 37426
Value w8624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55512 = c[0]; Value x_55513 = c[1]; Value z_55514 = c[2]; Value t120783 = c[3]; if (t120783.undef()) t120783 = Value(60.0); Value secs_55515 = t120783; Value t120784 = c[4]; if (t120784.undef()) t120784 = Value(object()); Value o_55516 = t120784; 
Value a2_55517 = ({ const Value t120785[] = {self, ({ Obj* t120786 = object(3); t120786->put(NM(936), kind3_55512); t120786->put(NM(935), add(get(get(self, NM(873), SITE(82250)), NM(122), SITE(82251)), secs_55515)); copyInto(t120786, o_55516); Value{t120786}; }), x_55513, z_55514}; construct(G.Actor_1177, t120785, uint32_t(4)); });
(void)({ const Value t120787 = get(get(self, NM(873), SITE(82252)), NM(12), SITE(82253)); ({ const Value t120788[] = {a2_55517}; invoke(t120787, NM(2), SITE(82254), t120788, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(873), SITE(82255)), NM(12), SITE(82256)), SITE(82257)), Value(14.0), 1)) {
(void)({ const Value t120789 = get(get(self, NM(873), SITE(82258)), NM(12), SITE(82259)); invoke(t120789, NM(242), SITE(82260), nullptr, uint32_t(0)); });
}
if ((equal(kind3_55512, TX(28)) && !equal(({ Value t120791; t120791 = ({ const Value t120792 = get(get(self, NM(873), SITE(82261)), NM(929), SITE(82262)); if (t120792.none()) goto L120790; get(t120792, NM(78), SITE(82263)); }); L120790: t120791; }), TX(55)))) {
(void)({ const Value t120793 = self; ({ const Value t120794[] = {TX(6773), Value((-30.0)), a2_55517, ({ const Value t120795 = self; ({ const Value t120796[] = {Value(4.0), Value(9.0)}; invoke(t120795, NM(115), SITE(82264), t120796, uint32_t(2)); }); })}; invoke(t120793, NM(902), SITE(82265), t120794, uint32_t(4)); }); });
}
return a2_55517;
}
// function 37627
Value w8656(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(929), SITE(82508))) ? Value(array()) : ({ const Value t121082 = ({ const Value t121080 = ({ const Value t121079 = self; invoke(t121079, NM(270), SITE(82505), nullptr, uint32_t(0)); }); ({ const Value t121081[] = {Value(function(w8657, "", 1, {}, 2))}; invoke(t121080, NM(52), SITE(82506), t121081, uint32_t(1)); }); }); ({ const Value t121083[] = {Value(function(w8658, "", 1, {self}, 2))}; invoke(t121082, NM(16), SITE(82507), t121083, uint32_t(1)); }); }));
}
// wheelchair 38408
Value w8803(const Call& c) { Globals& G = *now_; (void)c;     Value K_56284 = c[0]; Value a2_56285 = c[1]; Value x_56286 = c[2]; Value y_56287 = c[3]; Value m3_56288 = c[4]; Value t_56289 = c[5]; Value line8_56290 = c[6]; 
Value P14_56291 = ({ const Value t122396[] = {K_56284, a2_56285, x_56286, y_56287, m3_56288, line8_56290}; call(G.pen2_1186, undefined, t122396, uint32_t(6)); });
(void)({ const Value t122397 = get(P14_56291, NM(128), SITE(83537)); invoke(t122397, NM(159), SITE(83538), nullptr, uint32_t(0)); });
(void)({ const Value t122398 = get(P14_56291, NM(128), SITE(83539)); ({ const Value t122399[] = {({ const Value t122400 = P14_56291; ({ const Value t122401[] = {Value((-0.08))}; invoke(t122400, NM(83), SITE(83540), t122401, uint32_t(1)); }); }), ({ const Value t122402 = P14_56291; ({ const Value t122403[] = {Value(0.3)}; invoke(t122402, NM(241), SITE(83541), t122403, uint32_t(1)); }); }), Value((0.3 * num(m3_56288))), Value(0.0), Value(G.TAU19_1167)}; invoke(t122398, NM(175), SITE(83542), t122399, uint32_t(5)); }); });
(void)({ Value t122406 = get(P14_56291, NM(128), SITE(83543)); ({ const Value t122405 = ({ const Value t122404[] = {TX(81)}; call(t_56289, undefined, t122404, uint32_t(1)); }); set(t122406, NM(158), t122405, SITE(83544)); t122405; }); });
(void)({ Value t122409 = get(P14_56291, NM(128), SITE(83545)); ({ const Value t122408 = ({ const Value t122407[] = {Value(1.2), Value((0.035 * num(m3_56288)))}; call(G.max8_1163, undefined, t122407, uint32_t(2)); }); set(t122409, NM(162), t122408, SITE(83546)); t122408; }); });
(void)({ const Value t122410 = get(P14_56291, NM(128), SITE(83547)); invoke(t122410, NM(163), SITE(83548), nullptr, uint32_t(0)); });
(void)({ const Value t122411 = P14_56291; ({ const Value t122412[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t122413[] = {TX(75)}; call(t_56289, undefined, t122413, uint32_t(1)); })}; invoke(t122411, NM(231), SITE(83549), t122412, uint32_t(4)); }); });
(void)({ const Value t122414 = P14_56291; ({ const Value t122415[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t122416[] = {TX(75)}; call(t_56289, undefined, t122416, uint32_t(1)); }), Value(0.05)}; invoke(t122414, NM(48), SITE(83550), t122415, uint32_t(3)); }); });
return undefined;
}
// draw 39714
Value w8853(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56613 = c.fn->held_()[0];  Value c2_56614 = c[0]; Value x_56615 = c[1]; Value y_56616 = c[2]; Value m3_56617 = c[3]; Value o_56618 = c[4]; 
return f1496(c2_56614, k_56613, x_56615, y_56616, m3_56617, ({ Obj* t123350 = object(2); copyInto(t123350, o_56618); t123350->put(NM(994), ({ const Value t123351[] = {element(G.WILD2_1204, k_56613), get(o_56618, NM(284), SITE(84222)), made(SHAPE(1482), {get(o_56618, NM(48), SITE(84223)), ({ const Value t123353 = get(o_56618, NM(1021), SITE(84224)); !truthy(t123353) ? t123353 : ({ Obj* t123352 = object(2); copyInto(t123352, get(element(G.WILD2_1204, k_56613), NM(173), SITE(84225))); copyInto(t123352, get(o_56618, NM(1021), SITE(84226))); Value{t123352}; }); })})}; call(G.tint2_1208, undefined, t123351, uint32_t(3)); })); Value{t123350}; }));
}
// function 44727
Value w8969(const Call& c) { (void)c;   const Value d_57135 = c.fn->held_()[0];  Value m3_57144 = c[0]; 
return Value(({ double t124377 = ({ Value t124374 = element(m3_57144, 1.0); (num(t124374) * std::cos(num(get(d_57135, NM(769), SITE(84926))))); }); (t124377 - ({ double t124376 = ({ Value t124375 = element(m3_57144, 2.0); (num(t124375) - num(element(element(get(d_57135, NM(583), SITE(84927)), 0.0), 1.0))); }); (t124376 * std::sin(num(get(d_57135, NM(769), SITE(84928))))); })); }));
}
// function 44783
Value w9001(const Call& c) { (void)c;     Value q2_57200 = c[0]; 
return ({ const Value t124550[] = {q2_57200, Value(16.0)}; call(global(NM(1106), SITE(85029)), undefined, t124550, uint32_t(2)); });
}
// plate 46195
Value w9079(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate2_1541;
}
// holesOf 46248
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value w_57262 = c[0]; Value a2_57263 = c[1]; Value b_57264 = c[2]; 
double G16_57265 = 7.0; Value out10_57266 = Value(array()); Value sd_57267 = get(w_57262, NM(106), SITE(85071));
if (!equal(get(get(w_57262, NM(78), SITE(85072)), NM(49), SITE(85073)), TX(70))) {
return out10_57266;
}
{ double i_57268 = (num(({ const Value t124649[] = {Value((num(a2_57263) / G16_57265))}; call(G.floor4_1344, undefined, t124649, uint32_t(1)); })) - 1.0);
for (; less(Value((i_57268 * G16_57265)), b_57264, 0); (i_57268 = (i_57268 + 1.0))) {
{
Value bad_57269 = ({ const Value t124650 = w_57262; ({ const Value t124651[] = {Value(((i_57268 + 0.5) * G16_57265)), Value(function(w9097, "", 1, {}, 2))}; invoke(t124650, NM(302), SITE(85074), t124651, uint32_t(2)); }); });
if (less(bad_57269, Value(0.4), 1)) {
{
{ double e_57271 = 0.0;
for (; (e_57271 < 2.0); (e_57271 = (e_57271 + 1.0))) {
if (({ Value t124654 = ({ const Value t124653[] = {sd_57267, Value((1313.0 + e_57271)), Value(i_57268)}; call(G.hash_226, undefined, t124653, uint32_t(3)); }); less(t124654, Value(((num(bad_57269) * 0.24) - 0.06)), 0); })) {
{
double X_57272 = (num(({ double t124656 = i_57268; add(Value(t124656), ({ const Value t124655[] = {sd_57267, Value(1310.0), Value(i_57268), Value(e_57271)}; call(G.hash_226, undefined, t124655, uint32_t(4)); })); })) * G16_57265);
double z_57273 = (29.0 + (6.2 * num(({ const Value t124657[] = {sd_57267, Value(1311.0), Value(i_57268), Value(e_57271)}; call(G.hash_226, undefined, t124657, uint32_t(4)); })))); double r_57274 = (0.2 + (0.7 * Jpow(num(({ const Value t124658[] = {sd_57267, Value(1312.0), Value(i_57268), Value(e_57271)}; call(G.hash_226, undefined, t124658, uint32_t(4)); })), 2.0))); Value q2_57275 = ({ const Value t124659 = w_57262; ({ const Value t124660[] = {Value(X_57272)}; invoke(t124659, NM(116), SITE(85075), t124660, uint32_t(1)); }); });
if ((((less(Value(X_57272), a2_57263, 3) && less(Value(X_57272), b_57264, 0)) && (z_57273 < (num(({ const Value t124661[] = {q2_57275}; call(G.farOf_240, undefined, t124661, uint32_t(1)); })) - (r_57274 * 0.5)))) && !truthy(lengthOf(({ const Value t124662 = w_57262; ({ const Value t124663[] = {Value(X_57272), Value((X_57272 + 1.0)), TX(56)}; invoke(t124662, NM(74), SITE(85076), t124663, uint32_t(3)); }); }), SITE(85077))))) {
(void)({ const Value t124664 = out10_57266; ({ const Value t124665[] = {listed({Value(X_57272), Value(z_57273), Value(r_57274)})}; invoke(t124664, NM(2), SITE(85078), t124665, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out10_57266;
}
// lane 46344
Value w9120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57338 = c[0]; Value side7_57339 = c[1]; Value l_57340 = c[2]; 
Value q2_57341 = ({ const Value t124803 = get(self, NM(4), SITE(85173)); ({ const Value t124804[] = {s2_57338}; invoke(t124803, NM(116), SITE(85174), t124804, uint32_t(1)); }); });
return (less(l_57340, Value((num((less(side7_57339, Value(0.0), 1) ? get(q2_57341, NM(115), SITE(85175)) : get(q2_57341, NM(235), SITE(85176)))) - 0.98)), 1) ? null : Value((less(side7_57339, Value(0.0), 1) ? (G.LANE_229 * num(l_57340)) : ({ double t124807 = ({ Value t124806 = ({ const Value t124805[] = {q2_57341}; call(G.base_236, undefined, t124805, uint32_t(1)); }); (num(t124806) - G.OURS_230); }); (t124807 + (G.LANE_229 * num(l_57340))); }))));
}
// skin 46896
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     const Value t125569 = c[0]; needObject(t125569); Value S37_57782 = get(t125569, NM(601), SITE(85448)); Value Z6_57783 = get(t125569, NM(623), SITE(85449)); Value C5_57784 = get(t125569, NM(771), SITE(85450)); Value seed2_57785 = c[1]; Value ph_57786 = c[2]; const Value t125570 = c[3]; needObject(t125570); Value t125571 = get(t125570, NM(188), SITE(85451)); if (t125571.undef()) t125571 = Value(0.06); Value foot8_57787 = t125571; Value t125572 = get(t125570, NM(1281), SITE(85452)); if (t125572.undef()) t125572 = Value(1.0); Value crisp_57788 = t125572; Value t125573 = get(t125570, NM(2089), SITE(85453)); if (t125573.undef()) t125573 = Value(0.0); Value torn_57789 = t125573; Value t125574 = get(t125570, NM(203), SITE(85454)); if (t125574.undef()) t125574 = Value(0.5); Value dark5_57790 = t125574; Value t125575 = get(t125570, NM(428), SITE(85455)); if (t125575.undef()) t125575 = Value(0.5); Value high4_57791 = t125575; Value t125576 = get(t125570, NM(88), SITE(85456)); if (t125576.undef()) t125576 = Value(0.024); Value base10_57792 = t125576; Value t125577 = get(t125570, NM(489), SITE(85457)); if (t125577.undef()) t125577 = Value(0.0); Value hazy2_57793 = t125577; 
Value ox_57794 = ({ const Value t125578[] = {seed2_57785, Value(1.0)}; call(G.hash_226, undefined, t125578, uint32_t(2)); }); Value oy_57795 = ({ Value t125580 = ({ const Value t125579[] = {seed2_57785, Value(2.0)}; call(G.hash_226, undefined, t125579, uint32_t(2)); }); add(t125580, Value((num(ph_57786) * 0.012))); });
return Value(function(w9209, "", 3, {S37_57782, ox_57794, oy_57795, foot8_57787, torn_57789, crisp_57788, base10_57792, hazy2_57793, Z6_57783, dark5_57790, high4_57791, C5_57784}, 2));
}
// function 47189
Value w9232(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_58089 = c.fn->held_()[0]; const Value ph_58081 = c.fn->held_()[1]; const Value top2_58086 = c.fn->held_()[2]; const Value long5_58087 = c.fn->held_()[3]; const double x02_58084 = num(c.fn->held_()[4]); const double d_58083 = num(c.fn->held_()[5]); const Value slant_58088 = c.fn->held_()[6]; const double wide4_58085 = num(c.fn->held_()[7]);  Value x_58090 = c[0]; Value y_58091 = c[1]; 
Value m3_58092 = ({ const Value t126017[] = {add(Value((num(x_58090) * 0.12)), s2_58089), Value(({ double t126018 = (num(y_58091) * 0.12); (t126018 + (num(ph_58081) * 0.01)); }))}; call(G.fb_1378, undefined, t126017, uint32_t(2)); }); Value m22_58093 = ({ const Value t126019[] = {add(Value((num(x_58090) * 0.8)), s2_58089), Value((num(y_58091) * 0.8))}; call(G.fb_1378, undefined, t126019, uint32_t(2)); }); Value m32_58094 = ({ const Value t126020[] = {Value((num(x_58090) * 2.2)), add(Value((num(y_58091) * 2.2)), s2_58089)}; call(G.fb_1378, undefined, t126020, uint32_t(2)); }); double q2_58095 = (({ double t126021 = (num(top2_58086) - num(y_58091)); (t126021 + (0.1 * num(m3_58092))); }) / num(long5_58087)); Value p_58096 = ({ const Value t126022[] = {Value(q2_58095)}; call(G.clamp4_222, undefined, t126022, uint32_t(1)); }); double P14_58097 = Jmax(0.0, q2_58095); double X_58098 = (({ double t126023 = (num(x_58090) - x02_58084); (t126023 + (((d_58083 * num(slant_58088)) * num(long5_58087)) * ((0.25 * P14_58097) + ((0.75 * P14_58097) * P14_58097)))); }) / wide4_58085); Value reach7_58099 = ({ const Value t126024[] = {Value(({ double t126027 = (0.62 + (0.9 * num(({ const Value t126025[] = {add(Value((X_58098 * 0.16)), s2_58089), Value(0.3)}; call(G.fb_1378, undefined, t126025, uint32_t(2)); })))); (t126027 + (0.35 * num(({ const Value t126026[] = {add(Value((X_58098 * 0.6)), s2_58089), Value(0.7)}; call(G.fb_1378, undefined, t126026, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_222, undefined, t126024, uint32_t(3)); });
Value th2_58100 = ({ const Value t126028[] = {add(Value((X_58098 * 0.24)), s2_58089), Value(({ double t126029 = (num(p_58096) * 0.05); (t126029 + (num(s2_58089) * 0.37)); }))}; call(G.fb_1378, undefined, t126028, uint32_t(2)); }); Value t2_58101 = ({ const Value t126030[] = {add(Value((X_58098 * 0.85)), s2_58089), Value(({ double t126031 = (num(p_58096) * 0.09); (t126031 + (0.01 * num(m22_58093))); }))}; call(G.fb_1378, undefined, t126030, uint32_t(2)); }); double t_58102 = ({ double t126037 = ({ double t126035 = (std::exp((((-X_58098) * X_58098) * 1.1)) * num(({ const Value t126032[] = {Value(({ double t126033 = (0.3 + (1.2 * num(th2_58100))); (t126033 + (0.9 * num(t2_58101))); }))}; call(G.clamp4_222, undefined, t126032, uint32_t(1)); }))); (t126035 * num(({ const Value t126034[] = {Value(q2_58095), Value((-0.06)), Value(0.1)}; call(G.ease_225, undefined, t126034, uint32_t(3)); }))); }); (t126037 * (1.0 - num(({ const Value t126036[] = {Value(q2_58095), Value((num(reach7_58099) * 0.35)), reach7_58099}; call(G.ease_225, undefined, t126036, uint32_t(3)); })))); }); double v_58103 = (({ double t126038 = (num(y_58091) - num(top2_58086)); (t126038 + (0.1 * num(m3_58092))); }) / 0.075); double cap4_58104 = (std::exp(((((-X_58098) * X_58098) * 0.8) - ((v_58103 * v_58103) * ((v_58103 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t126039[] = {Value(({ double t126040 = (0.55 + (1.3 * num(m22_58093))); (t126040 + (0.7 * num(m32_58094))); }))}; call(G.clamp4_222, undefined, t126039, uint32_t(1)); })));
(void)(G.A_1380 = Value((1.0 - std::exp(((-1.6) * (cap4_58104 + (t_58102 * 0.9)))))));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.2 * (1.0 - num(G.A_1380)))));
return undefined;
}
// soak 48976
Value w9323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58646 = c[0]; Value o_58647 = c[1]; Value rate_58648 = c[2]; 
Value g_58649 = get(self, NM(364), SITE(86701)); Value T4_58650 = get(o_58647, NM(104), SITE(86702)); double m3_58651 = ({ double t127502 = (num(dt_58646) / 60.0); (t127502 * num(({ const Value t127501[] = {rate_58648, Value(12.0), Value(90.0)}; call(G.clamp4_222, undefined, t127501, uint32_t(3)); }))); }); bool dry6_58652 = !!truthy(get(o_58647, NM(453), SITE(86703))); Value r_58653 = (dry6_58652 ? Value(0.0) : get(o_58647, NM(103), SITE(86704))); double liquid_58654 = ({ Value t127504 = ({ const Value t127503[] = {r_58653}; call(G.mmh_1458, undefined, t127503, uint32_t(1)); }); (num(t127504) * (1.0 - num(get(o_58647, NM(889), SITE(86705))))); }); double I2_58655 = (liquid_58654 + Jmin(2.6, (({ Value t127505 = get(g_58649, NM(2895), SITE(86706)); (num(t127505) * Jmax(0.0, (num(T4_58650) - 0.5))); }) * 0.3))); Value was_58656 = ({ const Value t127507 = ({ const bool t127506 = equal(get(self, NM(939), SITE(86707)), TX(3223)); !t127506 ? Value(t127506) : get(o_58647, NM(492), SITE(86708)); }); truthy(t127507) ? t127507 : Value(0.0); });
double aim2_58657 = ({ Value t127509 = ({ const Value t127508[] = {Value(I2_58655)}; call(G.film_1460, undefined, t127508, uint32_t(1)); }); double t127510 = (num(was_58656) * 0.2); double t127511 = ((less(get(o_58647, NM(1147), SITE(86710)), Value(0.5), 1) && less(T4_58650, Value(0.0), 1)) ? (0.02 * num(get(o_58647, NM(1147), SITE(86709)))) : 0.0); Jmax(Jmax(Jmax(num(t127509), t127510), t127511), ((less(get(g_58649, NM(243), SITE(86712)), Value(0.1), 1) && less(T4_58650, Value((-4.0)), 1)) ? (0.1 * num(get(g_58649, NM(243), SITE(86711)))) : 0.0)); });
if (less(Value(aim2_58657), get(g_58649, NM(509), SITE(86713)), 1)) {
(void)({ const Value t127512 = g_58649; const Value t127514 = get(t127512, NM(509), SITE(86714)); const Value t127515 = add(t127514, Value(({ double t127516 = (aim2_58657 - num(get(g_58649, NM(509), SITE(86715)))); (t127516 * (1.0 - std::exp(((-num(dt_58646)) / 11.0)))); }))); set(t127512, NM(509), t127515, SITE(86716)); t127515; });
} else {
{
if (less(get(g_58649, NM(509), SITE(86717)), Value(0.25), 1)) {
(void)({ const Value t127517 = g_58649; const Value t127519 = get(t127517, NM(509), SITE(86718)); const double t127520 = (num(t127519) - ({ double t127521 = ((num(get(g_58649, NM(509), SITE(86719))) - Jmax(0.25, aim2_58657)) + 0.01); (t127521 * (1.0 - std::exp(((-num(dt_58646)) / 22.0)))); })); set(t127517, NM(509), Value(t127520), SITE(86720)); t127520; });
}
(void)({ const double t127525 = Jmax(aim2_58657, ({ Value t127524 = get(g_58649, NM(509), SITE(86721)); (num(t127524) - ({ double t127523 = (({ double t127522 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T4_58650))))) * (1.0 + (0.1 * num(get(o_58647, NM(319), SITE(86722)))))); (t127522 * (1.0 - (0.5 * num(get(o_58647, NM(186), SITE(86723)))))); }) * m3_58651); (t127523 * (less(get(self, NM(949), SITE(86724)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_58649, NM(509), Value(t127525), SITE(86725)); t127525; });
}
}
(void)({ const Value t127529 = ({ const Value t127526[] = {Value(({ Value t127528 = ({ Value t127527 = get(g_58649, NM(1677), SITE(86726)); add(t127527, Value(((((I2_58655 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_58649, NM(1677), SITE(86727))) - 1.2)))) * m3_58651))); }); (num(t127528) - (((0.004 + (0.0004 * Jmax(0.0, num(T4_58650)))) * (less(get(g_58649, NM(1677), SITE(86728)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_58651)); })), Value(0.0), Value(12.0)}; call(G.clamp4_222, undefined, t127526, uint32_t(3)); }); set(g_58649, NM(1677), t127529, SITE(86729)); t127529; });
(void)({ const Value t127531 = ({ const Value t127530[] = {add(get(g_58649, NM(252), SITE(86730)), Value((((Jmax(0.0, (I2_58655 - 24.0)) / 60.0) - 0.12) * m3_58651))), Value(0.0), Value(26.0)}; call(G.clamp4_222, undefined, t127530, uint32_t(3)); }); set(g_58649, NM(252), t127531, SITE(86731)); t127531; });
double fall3_58658 = ((5.0 * Jpow(num(r_58653), 1.4)) * num(get(o_58647, NM(889), SITE(86732))));
(void)({ const Value t127537 = ({ const Value t127532[] = {Value((({ double t127536 = ({ Value t127533 = add(get(g_58649, NM(2895), SITE(86733)), Value(((fall3_58658 / 60.0) * m3_58651))); (num(t127533) - ((Jmax(0.0, (num(T4_58650) - 0.5)) * 0.06) * m3_58651)); }); (t127536 - ((({ Value t127535 = get(g_58649, NM(2895), SITE(86734)); (num(t127535) * num(({ const Value t127534[] = {T4_58650, Value(1.0), Value(9.0)}; call(G.ease_225, undefined, t127534, uint32_t(3)); }))); }) * num(dt_58646)) / 22.0)); }) - (truthy(liquid_58654) ? ((liquid_58654 * 0.004) * m3_58651) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_222, undefined, t127532, uint32_t(3)); }); set(g_58649, NM(2895), t127537, SITE(86735)); t127537; });
(void)({ const Value t127541 = ({ const Value t127538[] = {({ Value t127540 = get(g_58649, NM(243), SITE(86736)); add(t127540, Value((((((fall3_58658 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t127539[] = {Value((num(T4_58650) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_222, undefined, t127539, uint32_t(3)); })) / 25.0)) * num(dt_58646)))); })}; call(G.clamp4_222, undefined, t127538, uint32_t(1)); }); set(g_58649, NM(243), t127541, SITE(86737)); t127541; });
(void)({ const Value t127545 = ({ const Value t127542[] = {({ Value t127544 = get(g_58649, NM(2882), SITE(86738)); add(t127544, Value(((equal(get(self, NM(939), SITE(86739)), TX(6935)) && less(T4_58650, Value(0.0), 0)) ? (num(dt_58646) / 40.0) : ({ double t127543 = ((-num(dt_58646)) / 90.0); (t127543 - ((Jmax(0.0, num(T4_58650)) * num(dt_58646)) / 60.0)); })))); })}; call(G.clamp4_222, undefined, t127542, uint32_t(1)); }); set(g_58649, NM(2882), t127545, SITE(86740)); t127545; });
double most_58659 = (less(get(g_58649, NM(2882), SITE(86742)), Value(0.3), 1) ? 0.34 : (less(get(g_58649, NM(243), SITE(86741)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t127552 = ({ const Value t127546[] = {Value(((less(T4_58650, Value((-0.5)), 0) && less(get(g_58649, NM(2879), SITE(86750)), Value(most_58659), 1)) ? Jmax(most_58659, ({ Value t127547 = get(g_58649, NM(2879), SITE(86743)); (num(t127547) - (num(dt_58646) / 40.0)); })) : ({ double t127551 = Jmax(most_58659, num(get(g_58649, NM(2879), SITE(86744)))); Jmin(t127551, num(({ Value t127550 = get(g_58649, NM(2879), SITE(86745)); add(t127550, Value((less(T4_58650, Value((-0.5)), 0) ? (((less(get(g_58649, NM(509), SITE(86747)), Value(0.04), 1) || less(get(g_58649, NM(2882), SITE(86748)), Value(0.3), 1)) || less(get(g_58649, NM(243), SITE(86749)), Value(0.5), 1)) ? ({ double t127548 = (num(dt_58646) / 80.0); (t127548 * (less(get(g_58649, NM(2882), SITE(86746)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_58646)) / 300.0)) : (((-num(({ const Value t127549[] = {T4_58650, Value(0.3), Value(0.9)}; call(G.clamp4_222, undefined, t127549, uint32_t(3)); }))) * num(dt_58646)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_222, undefined, t127546, uint32_t(3)); }); set(g_58649, NM(2879), t127552, SITE(86751)); t127552; });
if ((less(T4_58650, Value((-1.0)), 0) && !truthy(liquid_58654))) {
(void)({ const double t127554 = Jmax(0.0, ({ Value t127553 = get(g_58649, NM(509), SITE(86752)); (num(t127553) - (num(dt_58646) / 200.0)); })); set(g_58649, NM(509), Value(t127554), SITE(86753)); t127554; });
}
{
double u_58660 = ({ double t127559 = (0.96 * num(({ const Value t127555[] = {Value(({ Value t127556 = get(g_58649, NM(243), SITE(86754)); Jmax(num(t127556), (num(get(g_58649, NM(2895), SITE(86755))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_225, undefined, t127555, uint32_t(3)); }))); double t127560 = (0.92 * num(({ const Value t127557[] = {get(o_58647, NM(1181), SITE(86756)), Value(0.34), Value(0.8)}; call(G.ease_225, undefined, t127557, uint32_t(3)); }))); Jmax(Jmax(t127559, t127560), (0.42 * num(({ const Value t127558[] = {get(o_58647, NM(1345), SITE(86757)), Value(0.4), Value(1.0)}; call(G.ease_225, undefined, t127558, uint32_t(3)); })))); });
(void)({ const double t127563 = (less(Value(u_58660), get(g_58649, NM(1169), SITE(86761)), 1) ? Jmin(u_58660, num(({ Value t127561 = get(g_58649, NM(1169), SITE(86758)); add(t127561, Value((num(dt_58646) / (less(get(self, NM(949), SITE(86759)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_58660, ({ Value t127562 = get(g_58649, NM(1169), SITE(86760)); (num(t127562) - (num(dt_58646) / 80.0)); }))); set(g_58649, NM(1169), Value(t127563), SITE(86762)); t127563; });
}
(void)({ const Value t127567 = ({ const Value t127564[] = {Value(({ Value t127566 = ({ Value t127565 = get(g_58649, NM(189), SITE(86763)); add(t127565, Value((dry6_58652 ? 0.0 : (less(get(o_58647, NM(189), SITE(86765)), Value(0.15), 1) ? ((num(get(o_58647, NM(189), SITE(86764))) * num(dt_58646)) / 45.0) : ((-num(dt_58646)) / 220.0))))); }); (num(t127566) - ((num(r_58653) * num(dt_58646)) / 30.0)); }))}; call(G.clamp4_222, undefined, t127564, uint32_t(1)); }); set(g_58649, NM(189), t127567, SITE(86766)); t127567; });
return undefined;
}
// at 51080
Value w9492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60028 = c[0]; Value Y_60029 = c[1]; Value f3_60030 = c[2]; Value t130672 = c[3]; if (t130672.undef()) t130672 = Value(object()); Value o_60031 = t130672; 
Value x_60032 = get(self, NM(7), SITE(89315));
(void)({ const Value t130673 = x_60032; invoke(t130673, NM(31), SITE(89316), nullptr, uint32_t(0)); });
(void)({ const Value t130674 = x_60032; ({ const Value t130675[] = {X_60028, Y_60029}; invoke(t130674, NM(180), SITE(89317), t130675, uint32_t(2)); }); });
(void)({ const Value t130676 = x_60032; ({ const Value t130677[] = {Value(({ double t130681 = ({ Value t130679 = get(self, NM(135), SITE(89318)); (num(t130679) * num(({ const Value t130678 = get(o_60031, NM(114), SITE(89319)); truthy(t130678) ? t130678 : Value(1.0); }))); }); (t130681 * num(({ const Value t130680 = get(o_60031, NM(77), SITE(89320)); truthy(t130680) ? t130680 : Value(1.0); }))); })), Value(({ double t130683 = (-num(get(self, NM(135), SITE(89321)))); (t130683 * num(({ const Value t130682 = get(o_60031, NM(77), SITE(89322)); truthy(t130682) ? t130682 : Value(1.0); }))); }))}; invoke(t130676, NM(155), SITE(89323), t130677, uint32_t(2)); }); });
if (truthy(get(o_60031, NM(636), SITE(89324)))) {
(void)({ const Value t130684 = x_60032; ({ const Value t130685[] = {get(o_60031, NM(636), SITE(89325))}; invoke(t130684, NM(556), SITE(89326), t130685, uint32_t(1)); }); });
}
Value was_60033 = get(self, NM(135), SITE(89327));
if (truthy(get(o_60031, NM(77), SITE(89328)))) {
(void)({ const Value t130686 = self; const Value t130688 = get(t130686, NM(135), SITE(89329)); const double t130689 = (num(t130688) * num(get(o_60031, NM(77), SITE(89330)))); set(t130686, NM(135), Value(t130689), SITE(89331)); t130689; });
}
(void)({ const Value t130691 = ({ const Value t130690 = TX(82); set(x_60032, NM(157), t130690, SITE(89332)); t130690; }); set(x_60032, NM(156), t130691, SITE(89333)); t130691; });
(void)({ const Value t130692[] = {self}; call(f3_60030, undefined, t130692, uint32_t(1)); });
(void)({ const Value t130693 = was_60033; set(self, NM(135), t130693, SITE(89334)); t130693; });
(void)({ const Value t130694 = x_60032; invoke(t130694, NM(38), SITE(89335), nullptr, uint32_t(0)); });
return undefined;
}
// boxstand 51264
Value w9518(const Call& c) { (void)c;     Value p_60163 = c[0]; Value h4_60164 = c[1]; 
(void)({ const Value t130866 = p_60163; ({ const Value t130867[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_60164}), listed({Value((-0.17)), h4_60164})}), TX(6976)}; invoke(t130866, NM(221), SITE(89454), t130867, uint32_t(2)); }); });
(void)({ const Value t130868 = p_60163; ({ const Value t130869[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_60164) - 0.07))}), listed({Value((-0.1)), Value((num(h4_60164) - 0.07))})}), TX(6977), Value(0.0)}; invoke(t130868, NM(221), SITE(89455), t130869, uint32_t(3)); }); });
(void)({ const Value t130870 = p_60163; ({ const Value t130871[] = {Value((-0.19)), Value((num(h4_60164) - 0.025)), Value(0.38), Value(0.025), TX(210), Value(1.0), Value(0.008)}; invoke(t130870, NM(126), SITE(89456), t130871, uint32_t(7)); }); });
return undefined;
}
// function 52055
Value w9611(const Call& c) { (void)c;   const Value G16_60427 = c.fn->held_()[0]; const Value p_60426 = c.fn->held_()[1]; const Value hx7_60431 = c.fn->held_()[2]; const Value hy2_60432 = c.fn->held_()[3]; const double a2_60433 = num(c.fn->held_()[4]);  Value p3_60438 = c[0]; 
return f9608(Value(function(w9612, "", 1, {G16_60427}, 2)), p_60426, hx7_60431, hy2_60432, G16_60427, a2_60433);
}
// key 52105
Value w9624(const Call& c) { (void)c;     Value s2_60477 = c[0]; 
return ({ const Value t131848 = listed({TX(3334), Value(Jround(num(get(s2_60477, NM(102), SITE(89998)))))}); invoke(t131848, NM(17), SITE(89999), nullptr, uint32_t(0)); });
}
// put6 52789
Value w9666(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_60608 = c.fn->held_()[0]; const Value dir_60614 = c.fn->held_()[1]; const Value rnd5_60617 = c.fn->held_()[2]; const Value ds_60611 = c.fn->held_()[3]; const Value col_60613 = c.fn->held_()[4];  Value o_60625 = c[0]; 
if (({ Value t132157 = lengthOf(get(self, NM(183), SITE(90149)), SITE(90150)); less(t132157, Value((G.MOST7_1604 + 190.0)), 0); })) {
(void)({ const Value t132158 = get(self, NM(183), SITE(90151)); ({ const Value t132159[] = {({ Obj* t132160 = object(10); t132160->put(NM(83), Value((num(X_60608) - ((num(dir_60614) * num(call(rnd5_60617, undefined, nullptr, uint32_t(0)))) * num(ds_60611))))); t132160->put(NM(182), Value((0.06 + (0.1 * num(call(rnd5_60617, undefined, nullptr, uint32_t(0))))))); t132160->put(NM(122), Value(0.0)); t132160->put(NM(1307), Value(false)); t132160->put(NM(56), TX(7228)); t132160->put(NM(173), col_60613); t132160->put(NM(236), call(rnd5_60617, undefined, nullptr, uint32_t(0))); t132160->put(NM(115), Value(Jmod(({ const Value t132161 = self; const double t132163 = num(get(t132161, NM(115), SITE(90152))); const double t132164 = (t132163 + 1.0); set(t132161, NM(115), Value(t132164), SITE(90153)); t132163; }), 3.0))); t132160->put(NM(77), Value(1.0)); copyInto(t132160, o_60625); Value{t132160}; })}; invoke(t132158, NM(2), SITE(90154), t132159, uint32_t(1)); }); });
}
return undefined;
}
// driver2 53937
Value w9714(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60908 = c[0]; Value r_60909 = c[1]; Value t132636 = c[2]; if (t132636.undef()) t132636 = Value(0.0); Value need3_60910 = t132636; 
return Value(({ Value t132639 = ({ const Value t132637[] = {get(L3_60908, NM(352), SITE(90465)), Value((num(r_60909) * num(r_60909))), Value(3.6), Value((-2.6))}; call(G.lampAt_1664, undefined, t132637, uint32_t(4)); }); Jmax(num(t132639), num(({ const Value t132638[] = {need3_60910}; call(G.clamp4_222, undefined, t132638, uint32_t(1)); }))); }));
}
// speck 54035
Value w9720(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60928 = c[0]; 
Value p_60929 = ({ const Value t132672 = G.specks_1674; ({ const Value t132673[] = {c2_60928}; invoke(t132672, NM(176), SITE(90482), t132673, uint32_t(1)); }); });
if (({ Value t132674 = p_60929; equal(t132674, ({ 0.0; undefined; })); })) {
{
const Value t132675 = f1715(Value(128.0), Value(128.0), undefined, undefined); needObject(t132675); Value can5_60930 = get(t132675, NM(675), SITE(90483)); Value g_60931 = get(t132675, NM(236), SITE(90484)); Value d_60932 = ({ Value t132677; t132677 = ({ const Value t132678 = g_60931; const Value t132679 = get(t132678, NM(628), SITE(90485)); if (t132679.none()) goto L132676; ({ const Value t132680[] = {Value(128.0), Value(128.0)}; call(t132679, t132678, t132680, uint32_t(2)); }); }); L132676: t132677; });
if (truthy(d_60932)) {
{
{ double i_60933 = 0.0;
for (; (i_60933 < 16384.0); (i_60933 = (i_60933 + 1.0))) {
{
double v_60934 = ({ double t132685 = (num(({ Value t132682 = G.GRAIN_228; element(t132682, double(i32((i_60933 * 5.0)) & i32(8191.0))); })) * 128.0); (t132685 + (num(({ Value t132684 = G.GRAIN_228; element(t132684, double(i32(({ double t132683 = (i_60933 * 3.0); (t132683 + (double(i32(i_60933) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_60935 = (i_60933 * 4.0);
(void)({ const double t132686 = v_60934; put(get(d_60932, NM(629), SITE(90486)), Value(o_60935), Value(t132686)); t132686; });
(void)({ const double t132687 = v_60934; put(get(d_60932, NM(629), SITE(90487)), Value((o_60935 + 1.0)), Value(t132687)); t132687; });
(void)({ const double t132688 = v_60934; put(get(d_60932, NM(629), SITE(90488)), Value((o_60935 + 2.0)), Value(t132688)); t132688; });
(void)({ const double t132689 = 255.0; put(get(d_60932, NM(629), SITE(90489)), Value((o_60935 + 3.0)), Value(t132689)); t132689; });
}
} }
(void)({ const Value t132690 = g_60931; ({ const Value t132691[] = {d_60932, Value(0.0), Value(0.0)}; invoke(t132690, NM(630), SITE(90490), t132691, uint32_t(3)); }); });
}
}
(void)(p_60929 = ({ const Value t132698 = ({ const Value t132697 = d_60932; !truthy(t132697) ? t132697 : ({ Value t132693; t132693 = ({ const Value t132694 = c2_60928; const Value t132695 = get(t132694, NM(2954), SITE(90491)); if (t132695.none()) goto L132692; ({ const Value t132696[] = {can5_60930, TX(7229)}; call(t132695, t132694, t132696, uint32_t(2)); }); }); L132692: t132693; }); }); truthy(t132698) ? t132698 : null; }));
(void)({ const Value t132699 = G.specks_1674; ({ const Value t132700[] = {c2_60928, p_60929}; invoke(t132699, NM(179), SITE(90492), t132700, uint32_t(2)); }); });
}
}
return p_60929;
}
// function 59670
Value w9839(const Call& c) { (void)c;     Value v2_61677 = c[0]; 
return Value((num(v2_61677) * 0.93));
}
// function 60551
Value w9939(const Call& c) { (void)c;   const Value K_62244 = c.fn->held_()[0]; const Value mat5_62250 = c.fn->held_()[1]; const Value css12_62246 = c.fn->held_()[2]; const Value mixc16_62247 = c.fn->held_()[3]; const Value z_62245 = c.fn->held_()[4]; const Value L3_62248 = c.fn->held_()[5]; const double dark5_62249 = num(c.fn->held_()[6]);  Value q2_62253 = c[0]; 
return (less(get(K_62244, NM(332), SITE(92512)), Value(0.3), 1) ? f9938(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_62246, mixc16_62247, K_62244, z_62245, L3_62248, dark5_62249) : ({ const Value t135922[] = {({ const Value t135923[] = {({ const Value t135924 = K_62244; ({ const Value t135925[] = {z_62245, ({ const Value t135926 = L3_62248; ({ const Value t135927[] = {q2_62253}; invoke(t135926, NM(377), SITE(92509), t135927, uint32_t(1)); }); })}; invoke(t135924, NM(284), SITE(92510), t135925, uint32_t(2)); }); }), get(L3_62248, NM(78), SITE(92511)), Value(dark5_62249)}; call(mixc16_62247, undefined, t135923, uint32_t(3)); })}; call(css12_62246, undefined, t135922, uint32_t(1)); }));
}
// species 61090
Value w9994(const Call& c) { (void)c;     Value r_62461 = c[0]; 
return (less(r_62461, Value(0.8), 0) ? listed({TX(1774), Value(10.0), Value(21.0)}) : (less(r_62461, Value(0.88), 0) ? listed({TX(105), Value(8.0), Value(16.0)}) : (less(r_62461, Value(0.94), 0) ? listed({TX(7356), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.4)}))));
}
// wineyard 61323
Value w10025(const Call& c) { Globals& G = *now_; (void)c;     Value K_62591 = c[0]; Value q2_62592 = c[1]; Value T4_62593 = c[2]; 
Value P14_62594 = f126(K_62591, T4_62593, undefined);
(void)({ const Value t136541 = P14_62594; ({ const Value t136542[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t136541, NM(246), SITE(92930), t136542, uint32_t(3)); }); });
if (less(get(K_62591, NM(276), SITE(92931)), Value(0.6), 0)) {
{ double e_62595 = 0.0;
for (; (e_62595 < 44.0); (e_62595 = (e_62595 + 1.0))) {
(void)({ const Value t136544 = P14_62594; ({ const Value t136545[] = {Value(((-3.7) + ((7.4 * num(({ double t136547 = e_62595; add(Value(t136547), ({ const Value t136546[] = {Value(e_62595), get(q2_62592, NM(110), SITE(92932))}; call(G.hash_226, undefined, t136546, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t136548[] = {Value(e_62595), Value(3.0)}; call(G.hash_226, undefined, t136548, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t136549[] = {Value(e_62595), Value(5.0)}; call(G.hash_226, undefined, t136549, uint32_t(2)); }))))), ({ const Value t136550 = K_62591; ({ const Value t136551[] = {({ Value t136552 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t136552, Jmod(e_62595, 3.0)); }), ({ Value t136553 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t136553, Jmod(e_62595, 3.0)); }), get(K_62591, NM(280), SITE(92933))}; invoke(t136550, NM(234), SITE(92934), t136551, uint32_t(3)); }); }), Value(false)}; invoke(t136544, NM(231), SITE(92935), t136545, uint32_t(5)); }); });
} }
}
(void)({ const Value t136554 = P14_62594; ({ const Value t136555[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t136554, NM(255), SITE(92936), t136555, uint32_t(5)); }); });
(void)({ const Value t136556 = P14_62594; ({ const Value t136557[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P14_62594, NM(239), SITE(92937)), Value(1.0)}; invoke(t136556, NM(246), SITE(92938), t136557, uint32_t(3)); }); });
(void)({ const Value t136558[] = {P14_62594, Value((-0.8)), Value(2.4)}; call(G.table4_1861, undefined, t136558, uint32_t(3)); });
if (truthy(({ const Value t136561 = ({ const Value t136560 = ({ const Value t136559[] = {K_62591}; call(G.warm6_1857, undefined, t136559, uint32_t(1)); }); !truthy(t136560) ? t136560 : Value(less(get(get(K_62591, NM(120), SITE(92939)), NM(103), SITE(92940)), Value(0.2), 0)); }); !truthy(t136561) ? t136561 : Value(less(get(get(K_62591, NM(171), SITE(92941)), NM(352), SITE(92942)), Value((-10.0)), 1)); }))) {
{
{ double e_62596 = 0.0;
for (; (e_62596 < 4.0); (e_62596 = (e_62596 + 1.0))) {
(void)({ const Value t136563[] = {K_62591, q2_62592, Value(((-1.2) + (e_62596 * 1.05))), made(SHAPE(1243), {TX(866), TX(1044), Value(((e_62596 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_62596) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_62596)}; call(G.one3_1859, undefined, t136563, uint32_t(5)); });
} }
}
}
(void)({ const Value t136564 = P14_62594; ({ const Value t136565[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_394, Value(1.0), Value(0.5)}; invoke(t136564, NM(257), SITE(92943), t136565, uint32_t(6)); }); });
return undefined;
}
// stem 63906
Value w10274(const Call& c) { (void)c;     Value x02_63878 = c[0]; Value y02_63879 = c[1]; Value x12_63880 = c[2]; Value y12_63881 = c[3]; Value w0_63882 = c[4]; Value w1_63883 = c[5]; 
return listed({listed({Value((num(x02_63878) - num(w0_63882))), y02_63879}), listed({Value((num(x12_63880) - num(w1_63883))), y12_63881}), listed({add(x12_63880, w1_63883), y12_63881}), listed({add(x02_63878, w0_63882), y02_63879})});
}
// utah 63939
Value w10280(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63913 = c[0]; 
Value l_63914 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_63915 = 0.0;
for (; (e_63915 <= 16.0); (e_63915 = (e_63915 + 1.0))) {
{
double a2_63916 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_63915 / 16.0)))); double r_63917 = (0.8 + (0.3 * num(({ const Value t139961[] = {s2_63913, Value(e_63915)}; call(G.hash_226, undefined, t139961, uint32_t(2)); }))));
(void)({ const Value t139962 = l_63914; ({ const Value t139963[] = {listed({Value(((std::cos(a2_63916) * 0.42) * r_63917)), Value((0.52 + ((std::sin(a2_63916) * 0.48) * r_63917)))})}; invoke(t139962, NM(2), SITE(95023), t139963, uint32_t(1)); }); });
}
} }
(void)({ const Value t139964 = l_63914; ({ const Value t139965[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t139964, NM(2), SITE(95024), t139965, uint32_t(2)); }); });
return l_63914;
}
// radarhill 66768
Value w10482(const Call& c) { Globals& G = *now_; (void)c;     Value K_64888 = c[0]; Value i_64889 = c[1]; Value T4_64890 = c[2]; 
Value P14_64891 = ({ const Value t142300[] = {K_64888, T4_64890, made(SHAPE(1274), {({ const Value t142301 = K_64888; ({ const Value t142302[] = {Value(0.7), get(T4_64890, NM(235), SITE(96436))}; invoke(t142301, NM(30), SITE(96437), t142302, uint32_t(2)); }); }), Value((less(({ const Value t142303 = T4_64890; ({ const Value t142304[] = {Value(1.0)}; invoke(t142303, NM(126), SITE(96438), t142304, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142300, uint32_t(3)); });
(void)({ const Value t142305 = P14_64891; ({ const Value t142306[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t142307 = K_64888; ({ const Value t142308[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t142307, NM(281), SITE(96439), t142308, uint32_t(2)); }); })}; invoke(t142305, NM(245), SITE(96440), t142306, uint32_t(2)); }); });
(void)({ const Value t142309 = P14_64891; ({ const Value t142310[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t142309, NM(250), SITE(96441), t142310, uint32_t(2)); }); });
for (Walk t142311(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t142311.next();) { const Value t142312 = listOf(t142311.now()); Value a2_64893 = element(t142312, 0.0); Value b_64894 = element(t142312, 1.0); Value r_64895 = element(t142312, 2.0);
{
(void)({ const Value t142313 = P14_64891; ({ const Value t142314[] = {Value((num(a2_64893) - (num(r_64895) * 0.7))), Value((num(b_64894) - 3.0)), Value((num(r_64895) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t142313, NM(82), SITE(96442), t142314, uint32_t(5)); }); });
(void)({ const Value t142315 = P14_64891; ({ const Value t142316[] = {a2_64893, add(add(b_64894, Value((num(r_64895) * 0.7))), Value(2.0)), r_64895, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t142315, NM(231), SITE(96443), t142316, uint32_t(4)); }); });
Value l_64896 = Value(array());
{ double e_64897 = 1.0;
for (; (e_64897 < 4.0); (e_64897 = (e_64897 + 1.0))) {
(void)({ const Value t142318 = l_64896; ({ const Value t142319[] = {listed({listed({Value((num(a2_64893) - (num(r_64895) * std::sin((e_64897 * 0.785))))), ({ Value t142320 = add(add(b_64894, Value((num(r_64895) * 0.7))), Value(2.0)); add(t142320, Value((num(r_64895) * std::cos((e_64897 * 0.785))))); })}), listed({add(a2_64893, Value((num(r_64895) * std::sin((e_64897 * 0.785))))), ({ Value t142321 = add(add(b_64894, Value((num(r_64895) * 0.7))), Value(2.0)); add(t142321, Value((num(r_64895) * std::cos((e_64897 * 0.785))))); })})})}; invoke(t142318, NM(2), SITE(96444), t142319, uint32_t(1)); }); });
} }
(void)({ const Value t142322 = P14_64891; ({ const Value t142323[] = {l_64896, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t142322, NM(246), SITE(96445), t142323, uint32_t(3)); }); });
(void)({ const Value t142324 = P14_64891; ({ const Value t142325[] = {a2_64893, add(add(b_64894, Value((num(r_64895) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142324, NM(257), SITE(96446), t142325, uint32_t(4)); }); });
}
}
double w_64892 = std::cos((num(get(K_64888, NM(123), SITE(96447))) * 0.5));
(void)({ const Value t142326 = P14_64891; ({ const Value t142327[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P14_64891, NM(239), SITE(96448)), Value(1.2)}; invoke(t142326, NM(246), SITE(96449), t142327, uint32_t(3)); }); });
(void)({ const Value t142328 = P14_64891; ({ const Value t142329[] = {listed({listed({Value((46.0 - (6.0 * w_64892))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_64892))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_64892))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_64892))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t142328, NM(245), SITE(96450), t142329, uint32_t(2)); }); });
return undefined;
}
// haybarn 67031
Value w10508(const Call& c) { Globals& G = *now_; (void)c;     Value K_65060 = c[0]; Value i_65061 = c[1]; Value T4_65062 = c[2]; 
Value P14_65063 = ({ const Value t142783[] = {K_65060, T4_65062, made(SHAPE(183), {Value((less(({ const Value t142784 = T4_65062; ({ const Value t142785[] = {Value(1.0)}; invoke(t142784, NM(126), SITE(96696), t142785, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142783, uint32_t(3)); }); double h4_65064 = (truthy(Jmod(num(get(i_65061, NM(106), SITE(96697))), 3.0)) ? 7.0 : 5.0);

(void)f10509((-15.0), 0.0, 24.0, h4_65064, P14_65063);
(void)({ const Value t142786 = P14_65063; ({ const Value t142787[] = {({ const Value t142790 = ({ const Value t142788 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t142789[] = {Value(0.0), Value(4.0)}; invoke(t142788, NM(211), SITE(96698), t142789, uint32_t(2)); }); }); ({ const Value t142791[] = {Value(function(w10510, "", 1, {}, 2))}; invoke(t142790, NM(16), SITE(96699), t142791, uint32_t(1)); }); }), get(P14_65063, NM(239), SITE(96700)), Value(1.6)}; invoke(t142786, NM(246), SITE(96701), t142787, uint32_t(3)); }); });
(void)({ const Value t142792 = P14_65063; ({ const Value t142793[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t142794 = P14_65063; ({ const Value t142795[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t142794, NM(249), SITE(96702), t142795, uint32_t(1)); }); })}; invoke(t142792, NM(245), SITE(96703), t142793, uint32_t(2)); }); });
(void)f10509(16.0, 0.0, 14.4, 4.8, P14_65063);
(void)({ const Value t142796 = P14_65063; ({ const Value t142797[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t142796, NM(245), SITE(96704), t142797, uint32_t(2)); }); });
{ double e_65074 = 0.0;
for (; (e_65074 < 5.0); (e_65074 = (e_65074 + 1.0))) {
(void)({ const Value t142799 = P14_65063; ({ const Value t142800[] = {Value(((-26.0) + (e_65074 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t142799, NM(231), SITE(96705), t142800, uint32_t(4)); }); });
} }
(void)({ const Value t142801 = K_65060; ({ const Value t142802[] = {made(SHAPE(434), {TX(1284), add(get(i_65061, NM(77), SITE(96706)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t142803 = G.PAINT_2052; element(t142803, Jmod(num(get(i_65061, NM(106), SITE(96707))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65061, NM(108), SITE(96708))) - 1.0)), Value(function(w10511, "", 1, {K_65060, i_65061}, 2))}; invoke(t142801, NM(1476), SITE(96709), t142802, uint32_t(3)); }); });
(void)({ const Value t142804[] = {K_65060, i_65061, Value((num(get(i_65061, NM(108), SITE(96710))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1652), {TX(625), Value(2.0), Value(1.0)})})})}; call(G.people3_2048, undefined, t142804, uint32_t(4)); });
return undefined;
}
// weaver 67465
Value w10567(const Call& c) { Globals& G = *now_; (void)c;     Value K_65369 = c[0]; Value q2_65370 = c[1]; Value T4_65371 = c[2]; 
Value P14_65372 = f126(K_65369, T4_65371, undefined);
(void)({ const Value t143513 = P14_65372; ({ const Value t143514[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t143513, NM(246), SITE(97201), t143514, uint32_t(3)); }); });
(void)({ const Value t143515 = P14_65372; ({ const Value t143516[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t143515, NM(245), SITE(97202), t143516, uint32_t(2)); }); });
(void)({ const Value t143517 = P14_65372; ({ const Value t143518[] = {({ const Value t143519 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t143520[] = {Value(function(w10568, "", 1, {}, 2))}; invoke(t143519, NM(16), SITE(97203), t143520, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t143517, NM(246), SITE(97204), t143518, uint32_t(3)); }); });
(void)({ const Value t143521 = P14_65372; ({ const Value t143522[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t143521, NM(82), SITE(97205), t143522, uint32_t(5)); }); });
(void)({ const Value t143523 = P14_65372; ({ const Value t143524[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t143523, NM(245), SITE(97206), t143524, uint32_t(3)); }); });
(void)({ const Value t143525 = P14_65372; ({ const Value t143526[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t143525, NM(245), SITE(97207), t143526, uint32_t(3)); }); });
if (truthy(({ const Value t143527[] = {K_65369}; call(G.out5_2065, undefined, t143527, uint32_t(1)); }))) {
{
(void)({ const Value t143528[] = {K_65369, q2_65370, Value(1.9), made(SHAPE(1662), {TX(866), Value((-1.0)), TX(7800), TX(970), TX(7801)})}; call(G.one4_2068, undefined, t143528, uint32_t(4)); });
(void)({ const Value t143529[] = {K_65369, q2_65370, Value((-4.4)), made(SHAPE(183), {Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t143529, uint32_t(5)); });
(void)({ const Value t143530[] = {K_65369, q2_65370, Value((-5.4)), made(SHAPE(187), {Value(1.0), TX(624)}), Value(2.0)}; call(G.one4_2068, undefined, t143530, uint32_t(5)); });
}
}
return undefined;
}
// boatramp 67780
Value w10601(const Call& c) { Globals& G = *now_; (void)c;     Value K_65557 = c[0]; Value q2_65558 = c[1]; Value T4_65559 = c[2]; 
if (!truthy(({ const Value t143983[] = {K_65557, q2_65558}; call(G.byWater_2063, undefined, t143983, uint32_t(2)); }))) {
return undefined;
}
Value P14_65560 = f126(K_65557, T4_65559, undefined);
(void)({ const Value t143984[] = {K_65557, q2_65558, Value((-4.6)), TX(1284), Value(5.4), ({ Value t143985 = G.PAINT2_2072; element(t143985, Jmod(std::fabs(num(get(q2_65558, NM(110), SITE(97490)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2073, undefined, t143984, uint32_t(7)); });
(void)({ const Value t143986 = P14_65560; ({ const Value t143987[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P14_65560, NM(239), SITE(97491)), Value(1.4)}; invoke(t143986, NM(246), SITE(97492), t143987, uint32_t(3)); }); });
(void)({ const Value t143988 = P14_65560; ({ const Value t143989[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143988, NM(231), SITE(97493), t143989, uint32_t(4)); }); });
(void)({ const Value t143990 = P14_65560; ({ const Value t143991[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143990, NM(231), SITE(97494), t143991, uint32_t(4)); }); });
(void)({ const Value t143992 = P14_65560; ({ const Value t143993[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t143992, NM(245), SITE(97495), t143993, uint32_t(2)); }); });
(void)({ const Value t143994 = P14_65560; ({ const Value t143995[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t143996 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t143996, double(i32(num(get(q2_65558, NM(110), SITE(97496)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T4_65559, NM(235), SITE(97497))))))}; invoke(t143994, NM(246), SITE(97498), t143995, uint32_t(3)); }); });
(void)({ const Value t143997 = P14_65560; ({ const Value t143998[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t143997, NM(245), SITE(97499), t143998, uint32_t(2)); }); });
(void)({ const Value t143999 = P14_65560; ({ const Value t144000[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t143999, NM(82), SITE(97500), t144000, uint32_t(5)); }); });
(void)({ const Value t144001[] = {K_65557, q2_65558, Value(7.2), made(SHAPE(1288), {Value((-1.0)), TX(959)})}; call(G.one4_2068, undefined, t144001, uint32_t(4)); });
(void)({ const Value t144002[] = {K_65557, q2_65558, Value((-8.0)), made(SHAPE(1644), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t144002, uint32_t(5)); });
return undefined;
}
// function 68058
Value w10635(const Call& c) { (void)c;   const Value K_65716 = c.fn->held_()[0]; const Value q2_65717 = c.fn->held_()[1];  Value X_65723 = c[0]; 
return ({ const Value t144388 = get(K_65716, NM(78), SITE(97729)); ({ const Value t144389[] = {X_65723, get(q2_65717, NM(108), SITE(97730))}; invoke(t144388, NM(53), SITE(97731), t144389, uint32_t(2)); }); });
}
// blackpyramid 68475
Value w10691(const Call& c) { Globals& G = *now_; (void)c;     Value K_66031 = c[0]; Value i_66032 = c[1]; Value T4_66033 = c[2]; 
Value P14_66034 = ({ const Value t145090[] = {K_66031, T4_66033}; call(G.kit4_2084, undefined, t145090, uint32_t(2)); }); double H6_66035 = 107.0; double W8_66036 = 98.0; Value c2_66037 = get(K_66031, NM(128), SITE(98189)); Value d_66038 = get(get(K_66031, NM(171), SITE(98190)), NM(203), SITE(98191)); Value L3_66039 = get(K_66031, NM(171), SITE(98192)); double sun_66040 = ({ Value t145092 = ({ const Value t145091[] = {K_66031}; call(G.sunSide_1918, undefined, t145091, uint32_t(1)); }); (num(t145092) * num(get(P14_66034, NM(114), SITE(98193)))); });
if (less(d_66038, Value(0.1), 1)) {
{
Value g_66043 = ({ const Value t145093 = c2_66037; ({ const Value t145094[] = {Value(0.0), ({ const Value t145095 = P14_66034; ({ const Value t145096[] = {Value(H6_66035)}; invoke(t145095, NM(241), SITE(98194), t145096, uint32_t(1)); }); }), Value(0.0), ({ const Value t145097 = P14_66034; ({ const Value t145098[] = {Value((H6_66035 + 420.0))}; invoke(t145097, NM(241), SITE(98195), t145098, uint32_t(1)); }); })}; invoke(t145093, NM(265), SITE(98196), t145094, uint32_t(4)); }); });
(void)({ const Value t145099 = g_66043; ({ const Value t145100[] = {Value(0.0), ({ const Value t145101 = K_66031; ({ const Value t145102[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_66038)))}; invoke(t145101, NM(233), SITE(98197), t145102, uint32_t(2)); }); })}; invoke(t145099, NM(43), SITE(98198), t145100, uint32_t(2)); }); });
(void)({ const Value t145103 = g_66043; ({ const Value t145104[] = {Value(0.35), ({ const Value t145105 = K_66031; ({ const Value t145106[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_66038)))}; invoke(t145105, NM(233), SITE(98199), t145106, uint32_t(2)); }); })}; invoke(t145103, NM(43), SITE(98200), t145104, uint32_t(2)); }); });
(void)({ const Value t145107 = g_66043; ({ const Value t145108[] = {Value(1.0), ({ const Value t145109 = K_66031; ({ const Value t145110[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t145109, NM(233), SITE(98201), t145110, uint32_t(2)); }); })}; invoke(t145107, NM(43), SITE(98202), t145108, uint32_t(2)); }); });
for (Walk t145111(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t145111.next();) { const Value t145112 = listOf(t145111.now()); Value w0_66044 = element(t145112, 0.0); Value w1_66045 = element(t145112, 1.0);
{
(void)({ const Value t145113 = P14_66034; ({ const Value t145114[] = {listed({listed({Value((-num(w0_66044))), Value((H6_66035 - 1.0))}), listed({Value((-num(w1_66045))), Value((H6_66035 + 420.0))}), listed({w1_66045, Value((H6_66035 + 420.0))}), listed({w0_66044, Value((H6_66035 - 1.0))})})}; invoke(t145113, NM(244), SITE(98203), t145114, uint32_t(1)); }); });
(void)({ const Value t145115 = g_66043; set(c2_66037, NM(25), t145115, SITE(98204)); t145115; });
(void)({ const double t145116 = (less(w0_66044, Value(1.0), 1) ? 0.4 : 1.0); set(c2_66037, NM(45), Value(t145116), SITE(98205)); t145116; });
(void)({ const Value t145117 = c2_66037; invoke(t145117, NM(161), SITE(98206), nullptr, uint32_t(0)); });
}
}
(void)({ const double t145118 = 1.0; set(c2_66037, NM(45), Value(t145118), SITE(98207)); t145118; });
}
}
(void)({ const Value t145119 = P14_66034; ({ const Value t145120[] = {listed({listed({Value((-W8_66036)), Value((-30.0))}), listed({Value((-W8_66036)), Value(0.0)}), listed({Value(0.0), Value(H6_66035)}), listed({Value(W8_66036), Value(0.0)}), listed({Value(W8_66036), Value((-30.0))})}), ({ const Value t145121 = K_66031; ({ const Value t145122[] = {({ const Value t145123 = K_66031; ({ const Value t145124[] = {({ const Value t145125 = K_66031; ({ const Value t145126[] = {get(i_66032, NM(108), SITE(98208)), ({ const Value t145127 = L3_66039; ({ const Value t145128[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t145127, NM(267), SITE(98209), t145128, uint32_t(1)); }); })}; invoke(t145125, NM(284), SITE(98210), t145126, uint32_t(2)); }); }), get(L3_66039, NM(274), SITE(98211)), Value(0.16)}; invoke(t145123, NM(234), SITE(98212), t145124, uint32_t(3)); }); })}; invoke(t145121, NM(233), SITE(98213), t145122, uint32_t(1)); }); })}; invoke(t145119, NM(245), SITE(98214), t145120, uint32_t(2)); }); });
(void)({ const Value t145129 = P14_66034; ({ const Value t145130[] = {((sun_66040 > 0.0) ? listed({listed({Value(0.0), Value(H6_66035)}), listed({Value((-W8_66036)), Value(0.0)}), listed({Value(((-W8_66036) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_66035)}), listed({Value(W8_66036), Value(0.0)}), listed({Value((W8_66036 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t145129, NM(250), SITE(98215), t145130, uint32_t(2)); }); });
(void)({ const Value t145131 = P14_66034; ({ const Value t145132[] = {listed({listed({Value(0.0), Value(H6_66035)}), listed({Value((sun_66040 * W8_66036)), Value(0.0)}), listed({Value(((sun_66040 * W8_66036) * 0.72)), Value(0.0)})})}; invoke(t145131, NM(244), SITE(98216), t145132, uint32_t(1)); }); });
(void)({ const Value t145137 = ({ const Value t145133 = K_66031; ({ const Value t145134[] = {({ const Value t145135 = K_66031; ({ const Value t145136[] = {get(L3_66039, NM(274), SITE(98217)), G.WHITE2_393, Value(0.5)}; invoke(t145135, NM(234), SITE(98218), t145136, uint32_t(3)); }); }), Value((0.16 * num(get(L3_66039, NM(263), SITE(98219)))))}; invoke(t145133, NM(233), SITE(98220), t145134, uint32_t(2)); }); }); set(c2_66037, NM(25), t145137, SITE(98221)); t145137; });
(void)({ const Value t145138 = c2_66037; invoke(t145138, NM(161), SITE(98222), nullptr, uint32_t(0)); });
Value l_66041 = Value(array());
{ double y_66046 = 5.0;
for (; (y_66046 < (H6_66035 - 4.0)); (void)(y_66046 = (y_66046 + 7.0))) {
(void)({ const Value t145140 = l_66041; ({ const Value t145141[] = {listed({listed({Value(((-W8_66036) * (1.0 - (y_66046 / H6_66035)))), Value(y_66046)}), listed({Value((W8_66036 * (1.0 - (y_66046 / H6_66035)))), Value(y_66046)})})}; invoke(t145140, NM(2), SITE(98223), t145141, uint32_t(1)); }); });
} }
{ double e_66047 = (-5.0);
for (; (e_66047 <= 5.0); (e_66047 = (e_66047 + 1.0))) {
(void)({ const Value t145143 = l_66041; ({ const Value t145144[] = {listed({listed({Value(((e_66047 * W8_66036) / 5.5)), Value(0.0)}), listed({Value((((e_66047 * W8_66036) / 5.5) * 0.12)), Value((H6_66035 * 0.88))})})}; invoke(t145143, NM(2), SITE(98224), t145144, uint32_t(1)); }); });
} }
(void)({ const Value t145145 = P14_66034; ({ const Value t145146[] = {l_66041, ({ const Value t145147 = K_66031; ({ const Value t145148[] = {({ const Value t145149 = K_66031; ({ const Value t145150[] = {get(L3_66039, NM(274), SITE(98225)), G.BLACK2_395, Value(0.3)}; invoke(t145149, NM(234), SITE(98226), t145150, uint32_t(3)); }); }), Value(0.3)}; invoke(t145147, NM(233), SITE(98227), t145148, uint32_t(2)); }); }), Value(0.7)}; invoke(t145145, NM(246), SITE(98228), t145146, uint32_t(3)); }); });
if (less(d_66038, Value(0.02), 1)) {
{
{ double f3_66049 = 0.0;
for (; (f3_66049 < 13.0); (f3_66049 = (f3_66049 + 1.0))) {
{
double y_66050 = (5.0 + (f3_66049 * 7.0)); double w_66051 = ((W8_66036 * (1.0 - (y_66050 / H6_66035))) - 4.0); double n3_66052 = std::floor((w_66051 / 5.0));
{ double e_66053 = (-n3_66052);
for (; (e_66053 <= n3_66052); (e_66053 = (e_66053 + 1.0))) {
{
Value h4_66054 = ({ const Value t145153[] = {get(i_66032, NM(106), SITE(98229)), Value(f3_66049), Value(e_66053)}; call(G.hash_226, undefined, t145153, uint32_t(3)); });
if (less(h4_66054, Value(0.3), 0)) {
(void)({ const Value t145154 = P14_66034; ({ const Value t145155[] = {Value(((e_66053 * 5.0) + 1.2)), Value((y_66050 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P14_66034, NM(235), SITE(98230)))))), G.WARM4_394, Value(0.75), ({ const Value t145156[] = {Value(f3_66049), Value(e_66053)}; call(G.hash_226, undefined, t145156, uint32_t(2)); })}; invoke(t145154, NM(257), SITE(98231), t145155, uint32_t(6)); }); });
}
}
} }
}
} }
double u_66048 = Jmod((num(get(K_66031, NM(123), SITE(98232))) * 0.35), 1.0);
for (Walk t145157(listed({Value((-1.0)), Value(1.0)})); t145157.next();) { Value s2_66055 = t145157.now();
{
(void)({ const Value t145158[] = {K_66031, P14_66034, listed({listed({listed({Value((num(s2_66055) * W8_66036)), Value(0.0)}), listed({Value(0.0), Value(H6_66035)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_1894, undefined, t145158, uint32_t(5)); });
{ double e_66056 = 0.0;
for (; (e_66056 < 9.0); (e_66056 = (e_66056 + 1.0))) {
{
double v_66057 = ((e_66056 + u_66048) / 9.0);
(void)({ const Value t145160 = P14_66034; ({ const Value t145161[] = {Value(((num(s2_66055) * W8_66036) * (1.0 - v_66057))), Value((H6_66035 * v_66057)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t145160, NM(257), SITE(98233), t145161, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t145162 = P14_66034; ({ const Value t145163[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t145162, NM(245), SITE(98234), t145163, uint32_t(2)); }); });
(void)({ const Value t145164 = P14_66034; ({ const Value t145165[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t145164, NM(250), SITE(98235), t145165, uint32_t(2)); }); });
{ double e_66058 = 0.0;
for (; (e_66058 < 7.0); (e_66058 = (e_66058 + 1.0))) {
(void)({ const Value t145167 = P14_66034; ({ const Value t145168[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_66058 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_66058 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t145167, NM(246), SITE(98236), t145168, uint32_t(3)); }); });
} }
(void)({ const Value t145169[] = {K_66031, P14_66034, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_2089, undefined, t145169, uint32_t(5)); });
Value S37_66042 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t145170 = P14_66034; ({ const Value t145171[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_66042}; invoke(t145170, NM(245), SITE(98237), t145171, uint32_t(2)); }); });
(void)({ const Value t145172 = P14_66034; ({ const Value t145173[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_66042}; invoke(t145172, NM(245), SITE(98238), t145173, uint32_t(2)); }); });
(void)({ const Value t145174 = P14_66034; ({ const Value t145175[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t145174, NM(245), SITE(98239), t145175, uint32_t(2)); }); });
(void)({ const Value t145176 = P14_66034; ({ const Value t145177[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_66042}; invoke(t145176, NM(245), SITE(98240), t145177, uint32_t(2)); }); });
(void)({ const Value t145178 = P14_66034; ({ const Value t145179[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t145178, NM(246), SITE(98241), t145179, uint32_t(3)); }); });
{ double e_66059 = 0.0;
for (; (e_66059 < 4.0); (e_66059 = (e_66059 + 1.0))) {
(void)({ const Value t145181 = P14_66034; ({ const Value t145182[] = {listed({listed({listed({Value((29.0 + e_66059)), Value((28.0 - (e_66059 * 2.4)))}), listed({Value((31.4 + (e_66059 * 0.6))), Value((17.0 + e_66059))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t145181, NM(246), SITE(98242), t145182, uint32_t(3)); }); });
} }
(void)({ const Value t145183 = P14_66034; ({ const Value t145184[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t145183, NM(250), SITE(98243), t145184, uint32_t(2)); }); });
(void)({ const Value t145185[] = {K_66031, P14_66034, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_2089, undefined, t145185, uint32_t(5)); });
(void)({ const Value t145186 = P14_66034; ({ const Value t145187[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t145186, NM(82), SITE(98244), t145187, uint32_t(5)); }); });
(void)({ const Value t145188 = P14_66034; ({ const Value t145189[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_66032, NM(106), SITE(98245)), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t145188, NM(254), SITE(98246), t145189, uint32_t(10)); }); });
for (Walk t145190(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t145190.next();) { Value a2_66060 = t145190.now();
(void)({ const Value t145191[] = {P14_66034, a2_66060, Value(0.0), Value((12.0 + double(i32(num(a2_66060)) & i32(3.0)))), Value(double(i32(num(a2_66060)) & i32(15.0)))}; call(G.palm_1773, undefined, t145191, uint32_t(5)); });
}
return undefined;
}
// each 70306
Value w10855(const Call& c) { (void)c;     Value j_66858 = c[0]; 
return made(SHAPE(149), {Value((equal(j_66858, Value(1.0)) ? 0.7 : 1.0))});
}
// vulturetree 70341
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value K_66893 = c[0]; Value q2_66894 = c[1]; Value T4_66895 = c[2]; 
Value P14_66896 = ({ const Value t146837[] = {K_66893, q2_66894, T4_66895}; call(G.straight2_2161, undefined, t146837, uint32_t(3)); }); Value wood4_66897 = ({ const Value t146838 = T4_66895; ({ const Value t146839[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t146838, NM(161), SITE(99100), t146839, uint32_t(1)); }); }); double h4_66898 = 5.4;
(void)({ const Value t146840 = P14_66896; ({ const Value t146841[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_66898)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_66897, Value(Jmax(1.8, (0.16 * num(get(P14_66896, NM(235), SITE(99101))))))}; invoke(t146840, NM(246), SITE(99102), t146841, uint32_t(3)); }); });
(void)({ const Value t146842 = listed({listed({Value((-0.6)), Value(h4_66898)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t146843[] = {Value(function(w10867, "", 2, {T4_66895, K_66893, q2_66894, P14_66896}, 2))}; invoke(t146842, NM(21), SITE(99103), t146843, uint32_t(1)); }); });
if ((std::fabs(({ Value t146844 = get(q2_66894, NM(77), SITE(99104)); (num(t146844) - num(get(K_66893, NM(77), SITE(99105)))); })) < 90.0)) {
{
double u_66902 = Jmod(num(({ double t146847 = (num(get(K_66893, NM(123), SITE(99106))) * 0.06); add(Value(t146847), ({ const Value t146845 = T4_66895; ({ const Value t146846[] = {Value(2.0)}; invoke(t146845, NM(126), SITE(99107), t146846, uint32_t(1)); }); })); })), 1.0); double a2_66903 = (u_66902 * G.TAU37_2148);
(void)({ const Value t146848 = get(K_66893, NM(128), SITE(99108)); invoke(t146848, NM(159), SITE(99109), nullptr, uint32_t(0)); });
(void)({ const Value t146849 = K_66893; ({ const Value t146850[] = {get(K_66893, NM(128), SITE(99110)), ({ const Value t146851 = P14_66896; ({ const Value t146852[] = {Value((9.0 * std::cos(a2_66903)))}; invoke(t146851, NM(83), SITE(99111), t146852, uint32_t(1)); }); }), ({ const Value t146853 = P14_66896; ({ const Value t146854[] = {Value((11.0 + (1.5 * std::sin(a2_66903))))}; invoke(t146853, NM(241), SITE(99112), t146854, uint32_t(1)); }); }), Value((1.1 * num(get(P14_66896, NM(235), SITE(99113))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_66903))), Value(2.0)}; invoke(t146849, NM(1484), SITE(99114), t146850, uint32_t(8)); }); });
(void)({ Value t146858 = get(K_66893, NM(128), SITE(99116)); ({ const Value t146857 = ({ const Value t146855 = K_66893; ({ const Value t146856[] = {G.BLACK9_2151, Value(0.85)}; invoke(t146855, NM(233), SITE(99115), t146856, uint32_t(2)); }); }); set(t146858, NM(158), t146857, SITE(99117)); t146857; }); });
(void)({ Value t146860 = get(K_66893, NM(128), SITE(99119)); ({ const double t146859 = Jmax(1.6, (0.16 * num(get(P14_66896, NM(235), SITE(99118))))); set(t146860, NM(162), Value(t146859), SITE(99120)); t146859; }); });
(void)({ const Value t146861 = get(K_66893, NM(128), SITE(99121)); invoke(t146861, NM(163), SITE(99122), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 70681
Value w10924(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_67174 = c.fn->held_()[0]; Box* e_67177 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_67180 = c[0]; 
return ({ const Value t147676[] = {({ const Value t147679 = ({ Value t147678 = G.CLOTH3_2163; element(t147678, Jmod(num(({ Value t147677 = get(q2_67174, NM(110), SITE(99631)); add(t147677, e_67177->v); })), 8.0)); }); ({ const Value t147680[] = {n3_67180, add(n3_67180, Value(2.0))}; invoke(t147679, NM(211), SITE(99632), t147680, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(99630)), undefined, t147676, uint32_t(2)); });
}
// function 71115
Value w10978(const Call& c) { (void)c;   const Value K_67458 = c.fn->held_()[0]; const Value k_67462 = c.fn->held_()[1]; const Value i_67459 = c.fn->held_()[2];   
{ double j_67463 = 0.0;
for (; (j_67463 < 5.0); (j_67463 = (j_67463 + 1.0))) {
(void)({ const Value t148495 = K_67458; ({ const Value t148496[] = {k_67462, Value(({ double t148498 = (num(get(i_67459, NM(77), SITE(100184))) - 9.5); (t148498 + ({ double t148497 = j_67463; (t148497 * (equal(k_67462, TX(1235)) ? 1.5 : 2.6)); })); })), Value((num(get(i_67459, NM(108), SITE(100185))) - 1.0)), made(SHAPE(1751), {Value((truthy(double(i32(j_67463) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t148499 = (num(get(K_67458, NM(123), SITE(100186))) * 0.3); (t148499 + (j_67463 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(7994), TX(7994), ({ Value t148500 = get(K_67458, NM(123), SITE(100187)); add(t148500, Value(j_67463)); }), Value(double(i32(j_67463) & i32(3.0)))})}; invoke(t148495, NM(946), SITE(100188), t148496, uint32_t(4)); }); });
} }
return undefined;
}
// ferry 71242
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value K_67541 = c[0]; Value i_67542 = c[1]; Value T4_67543 = c[2]; 
if (!truthy(({ const Value t148792[] = {K_67541, i_67542, Value((-230.0)), Value(230.0)}; call(G.wide2_2182, undefined, t148792, uint32_t(4)); }))) {
return undefined;
}
double t_67544 = Jmod(num(({ double t148795 = (num(get(K_67541, NM(123), SITE(100395))) / 130.0); add(Value(t148795), ({ const Value t148793 = T4_67543; ({ const Value t148794[] = {Value(1.0)}; invoke(t148793, NM(126), SITE(100396), t148794, uint32_t(1)); }); })); })), 2.0); Value u_67545 = ({ const Value t148796[] = {Value(((t_67544 < 1.0) ? t_67544 : (2.0 - t_67544))), Value(0.06), Value(0.94)}; call(G.ease_225, undefined, t148796, uint32_t(3)); }); double a2_67546 = ((num(u_67545) - 0.5) * 380.0); Value y_67547 = ({ const Value t148797 = K_67541; ({ const Value t148798[] = {Value(G.RIVER2_2190), get(i_67542, NM(108), SITE(100397))}; invoke(t148797, NM(297), SITE(100398), t148798, uint32_t(2)); }); }); Value P14_67548 = ({ const Value t148799[] = {K_67541, ({ const Value t148800 = K_67541; ({ const Value t148801[] = {add(get(i_67542, NM(77), SITE(100399)), Value(a2_67546)), get(i_67542, NM(108), SITE(100400))}; invoke(t148800, NM(296), SITE(100401), t148801, uint32_t(2)); }); }), y_67547, get(T4_67543, NM(235), SITE(100402)), get(T4_67543, NM(48), SITE(100403))}; call(G.pen4_1892, undefined, t148799, uint32_t(5)); });
(void)({ const Value t148802[] = {K_67541, ({ const Value t148803 = P14_67548; ({ const Value t148804[] = {Value(0.0)}; invoke(t148803, NM(83), SITE(100404), t148804, uint32_t(1)); }); }), add(y_67547, Value(2.0)), Value((10.0 * num(get(T4_67543, NM(235), SITE(100405))))), Value(3.0)}; call(G.ripple_2188, undefined, t148802, uint32_t(5)); });
(void)({ const Value t148805 = P14_67548; ({ const Value t148806[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t148807 = T4_67543; ({ const Value t148808[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t148807, NM(240), SITE(100406), t148808, uint32_t(1)); }); })}; invoke(t148805, NM(245), SITE(100407), t148806, uint32_t(2)); }); });
for (Walk t148809(listed({listed({TX(1051), Value((-4.6)), TX(7746)}), listed({TX(1287), Value(2.2), TX(7975)})})); t148809.next();) { const Value t148810 = listOf(t148809.now()); Value k_67549 = element(t148810, 0.0); Value x_67550 = element(t148810, 1.0); Value c2_67551 = element(t148810, 2.0);
(void)({ const Value t148811 = K_67541; ({ const Value t148812[] = {made(SHAPE(1750), {k_67549, add(add(get(i_67542, NM(77), SITE(100408)), Value(a2_67546)), x_67550), Value(1.0), Value(0.0), Value(5.0), c2_67551, Value(0.0), Value(1.0), Value(true), (equal(k_67549, TX(1051)) ? TX(7979) : TX(7976))}), get(i_67542, NM(108), SITE(100409)), Value(function(w10991, "", 0, {}, 2))}; invoke(t148811, NM(1476), SITE(100410), t148812, uint32_t(3)); }); });
}
(void)({ const Value t148813 = P14_67548; ({ const Value t148814[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t148815 = T4_67543; ({ const Value t148816[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t148815, NM(240), SITE(100411), t148816, uint32_t(1)); }); })}; invoke(t148813, NM(82), SITE(100412), t148814, uint32_t(5)); }); });
(void)({ const Value t148817 = P14_67548; ({ const Value t148818[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t148819 = T4_67543; ({ const Value t148820[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t148819, NM(240), SITE(100413), t148820, uint32_t(1)); }); })}; invoke(t148817, NM(82), SITE(100414), t148818, uint32_t(5)); }); });
(void)({ const Value t148821 = P14_67548; ({ const Value t148822[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t148823 = K_67541; ({ const Value t148824[] = {G.WARM10_2150, Value((0.85 * num(({ const Value t148825[] = {K_67541, get(i_67542, NM(106), SITE(100415))}; call(G.lamp4_2145, undefined, t148825, uint32_t(2)); }))))}; invoke(t148823, NM(233), SITE(100416), t148824, uint32_t(2)); }); }), Value(false)}; invoke(t148821, NM(82), SITE(100417), t148822, uint32_t(6)); }); });
(void)({ const Value t148826 = P14_67548; ({ const Value t148827[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T4_67543, NM(48), SITE(100418)), Value(0.9)}; invoke(t148826, NM(246), SITE(100419), t148827, uint32_t(3)); }); });
return undefined;
}
// banyan 73087
Value w11184(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151101[] = {Value(5.0), ({ const Value t151102[] = {G.banyan_2262}; call(G.mid3_2266, undefined, t151102, uint32_t(1)); })}; call(G.set6_2249, undefined, t151101, uint32_t(2)); });
}
// ledboards 74446
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value K_68949 = c[0]; Value i_68950 = c[1]; Value T4_68951 = c[2]; 
const Value t152808 = T4_68951; needObject(t152808); Value r_68952 = get(t152808, NM(126), SITE(102911)); Value P14_68953 = ({ const Value t152809[] = {K_68949, get(T4_68951, NM(83), SITE(102912)), add(get(T4_68951, NM(8), SITE(102913)), Value(1.0)), get(T4_68951, NM(235), SITE(102914)), get(T4_68951, NM(48), SITE(102915))}; call(G.pen5_2241, undefined, t152809, uint32_t(5)); }); Value mat5_68954 = ({ const Value t152810[] = {K_68949}; call(G.near6_2238, undefined, t152810, uint32_t(1)); }); const Value t152811 = K_68949; needObject(t152811); Value c2_68955 = get(t152811, NM(128), SITE(102916)); Value css12_68956 = get(t152811, NM(233), SITE(102917)); Value L3_68957 = get(t152811, NM(171), SITE(102918)); Value time_68958 = get(t152811, NM(123), SITE(102919)); Value q2_68959 = ({ Value t152813 = G.NEON3_2236; element(t152813, ({ Value t152812 = G.COLS3_2237; element(t152812, Jmod(num(get(i_68950, NM(106), SITE(102920))), 7.0)); })); }); Value q22_68960 = ({ Value t152815 = G.NEON3_2236; element(t152815, ({ Value t152814 = G.COLS3_2237; element(t152814, Jmod(num(add(get(i_68950, NM(106), SITE(102921)), Value(3.0))), 7.0)); })); }); double H6_68961 = 9.0; double W8_68962 = 15.0; double on13_68963 = (0.45 + (0.55 * num(get(L3_68957, NM(203), SITE(102922)))));
(void)({ const double t152816 = 1.0; set(c2_68955, NM(162), Value(t152816), SITE(102923)); t152816; });
(void)({ const Value t152817 = P14_68953; ({ const Value t152818[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_68961), ({ const Value t152819[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_68954, undefined, t152819, uint32_t(1)); })}; invoke(t152817, NM(82), SITE(102924), t152818, uint32_t(5)); }); });
(void)({ const Value t152820 = P14_68953; ({ const Value t152821[] = {Value((((-W8_68962) / 2.0) - 0.3)), Value((H6_68961 - 0.3)), Value((W8_68962 + 0.6)), Value(7.6), ({ const Value t152822[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_68954, undefined, t152822, uint32_t(1)); })}; invoke(t152820, NM(82), SITE(102925), t152821, uint32_t(5)); }); });
(void)({ const Value t152823[] = {K_68949, ({ const Value t152824 = P14_68953; ({ const Value t152825[] = {Value(0.0)}; invoke(t152824, NM(83), SITE(102926), t152825, uint32_t(1)); }); }), ({ const Value t152826 = P14_68953; ({ const Value t152827[] = {Value((H6_68961 + 3.5))}; invoke(t152826, NM(241), SITE(102927), t152827, uint32_t(1)); }); }), Value((17.0 * num(get(T4_68951, NM(235), SITE(102928))))), q2_68959, Value((0.3 * num(get(L3_68957, NM(203), SITE(102929)))))}; call(G.glow2_2242, undefined, t152823, uint32_t(6)); });
(void)({ const Value t152828 = c2_68955; invoke(t152828, NM(31), SITE(102930), nullptr, uint32_t(0)); });
(void)({ const Value t152829 = c2_68955; invoke(t152829, NM(159), SITE(102931), nullptr, uint32_t(0)); });
(void)({ const Value t152830 = c2_68955; ({ const Value t152831[] = {({ const Value t152832 = P14_68953; ({ const Value t152833[] = {Value(((-W8_68962) / 2.0))}; invoke(t152832, NM(83), SITE(102932), t152833, uint32_t(1)); }); }), ({ const Value t152834 = P14_68953; ({ const Value t152835[] = {Value((H6_68961 + 7.0))}; invoke(t152834, NM(241), SITE(102933), t152835, uint32_t(1)); }); }), Value((W8_68962 * num(get(T4_68951, NM(235), SITE(102934))))), Value((7.0 * num(get(T4_68951, NM(235), SITE(102935)))))}; invoke(t152830, NM(214), SITE(102936), t152831, uint32_t(4)); }); });
(void)({ const Value t152836 = c2_68955; invoke(t152836, NM(290), SITE(102937), nullptr, uint32_t(0)); });
(void)({ const Value t152840 = ({ const Value t152837[] = {({ const Value t152838 = K_68949; ({ const Value t152839[] = {G.BLACK11_2233, q2_68959, Value((0.16 * on13_68963))}; invoke(t152838, NM(234), SITE(102938), t152839, uint32_t(3)); }); })}; call(css12_68956, undefined, t152837, uint32_t(1)); }); set(c2_68955, NM(25), t152840, SITE(102939)); t152840; });
(void)({ const Value t152841 = c2_68955; ({ const Value t152842[] = {({ const Value t152843 = P14_68953; ({ const Value t152844[] = {Value(((-W8_68962) / 2.0))}; invoke(t152843, NM(83), SITE(102940), t152844, uint32_t(1)); }); }), ({ const Value t152845 = P14_68953; ({ const Value t152846[] = {Value((H6_68961 + 7.0))}; invoke(t152845, NM(241), SITE(102941), t152846, uint32_t(1)); }); }), Value((W8_68962 * num(get(T4_68951, NM(235), SITE(102942))))), Value((7.0 * num(get(T4_68951, NM(235), SITE(102943)))))}; invoke(t152841, NM(44), SITE(102944), t152842, uint32_t(4)); }); });
double k_68964 = Jmod(std::floor(num(({ double t152847 = (num(time_68958) / 7.0); add(Value(t152847), get(i_68950, NM(106), SITE(102945))); }))), 3.0); double u_68965 = Jmod((num(time_68958) / 7.0), 1.0);
if ((k_68964 == 0.0)) {
{
Value x_68966 = ({ const Value t152848[] = {Value((-10.0)), Value(10.0), Value(u_68965)}; call(G.mix3_223, undefined, t152848, uint32_t(3)); });
(void)({ const Value t152849 = P14_68953; ({ const Value t152850[] = {listed({listed({Value((num(x_68966) - 3.0)), Value((H6_68961 + 3.5))}), listed({Value((num(x_68966) - 1.0)), Value((H6_68961 + 6.2)), add(x_68966, Value(2.4)), Value((H6_68961 + 3.6))}), listed({Value((num(x_68966) - 1.0)), Value((H6_68961 + 1.0)), Value((num(x_68966) - 3.0)), Value((H6_68961 + 3.5))})}), ({ const Value t152851[] = {q22_68960, Value(on13_68963)}; call(css12_68956, undefined, t152851, uint32_t(2)); }), Value(false)}; invoke(t152849, NM(481), SITE(102946), t152850, uint32_t(3)); }); });
(void)({ const Value t152852 = P14_68953; ({ const Value t152853[] = {listed({listed({Value((num(x_68966) - 2.6)), Value((H6_68961 + 3.5))}), listed({Value((num(x_68966) - 4.6)), Value((H6_68961 + 5.2))}), listed({Value((num(x_68966) - 4.2)), Value((H6_68961 + 3.5))}), listed({Value((num(x_68966) - 4.6)), Value((H6_68961 + 1.9))})}), ({ const Value t152854[] = {q22_68960, Value(on13_68963)}; call(css12_68956, undefined, t152854, uint32_t(2)); }), Value(false)}; invoke(t152852, NM(245), SITE(102947), t152853, uint32_t(3)); }); });
(void)({ const Value t152855 = P14_68953; ({ const Value t152856[] = {add(x_68966, Value(1.2)), Value((H6_68961 + 4.0)), Value(0.3), ({ const Value t152857[] = {G.BLACK11_2233, Value(0.9)}; call(css12_68956, undefined, t152857, uint32_t(2)); })}; invoke(t152855, NM(231), SITE(102948), t152856, uint32_t(4)); }); });
{ double e_68967 = 0.0;
for (; (e_68967 < 6.0); (e_68967 = (e_68967 + 1.0))) {
{
const Value t152859 = listOf(f59(time_68958, Value(0.13), Value(e_68967), Value(53.0))); Value u2_68968 = element(t152859, 0.0); Value r4_68969 = element(t152859, 1.0);
(void)({ const Value t152860 = P14_68953; ({ const Value t152861[] = {Value(((-7.0) + (14.0 * num(({ const Value t152862[] = {Value(1.0)}; call(r4_68969, undefined, t152862, uint32_t(1)); }))))), Value((H6_68961 + (7.0 * num(u2_68968)))), Value((0.14 + (0.14 * num(({ const Value t152863[] = {Value(2.0)}; call(r4_68969, undefined, t152863, uint32_t(1)); }))))), ({ const Value t152864[] = {G.WHITE12_2231, Value((0.5 * on13_68963))}; call(css12_68956, undefined, t152864, uint32_t(2)); })}; invoke(t152860, NM(231), SITE(102949), t152861, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_68964 == 1.0)) {
{
double o_68970 = std::sin((u_68965 * M_PI));
{ double e_68971 = 0.0;
for (; (e_68971 < 8.0); (e_68971 = (e_68971 + 1.0))) {
{
double a2_68972 = ({ double t152867 = (({ double t152866 = e_68971; (t152866 * G.TAU39_2230); }) / 8.0); (t152867 + (num(time_68958) * 0.2)); });
(void)({ const Value t152868 = P14_68953; ({ const Value t152869[] = {listed({listed({Value(0.0), Value((H6_68961 + 3.5))}), listed({Value(((std::cos((a2_68972 - 0.3)) * 3.0) * o_68970)), Value(((H6_68961 + 3.5) + ((std::sin((a2_68972 - 0.3)) * 3.0) * o_68970))), Value(((std::cos(a2_68972) * 3.4) * o_68970)), Value(((H6_68961 + 3.5) + ((std::sin(a2_68972) * 3.4) * o_68970)))}), listed({Value(((std::cos((a2_68972 + 0.3)) * 3.0) * o_68970)), Value(((H6_68961 + 3.5) + ((std::sin((a2_68972 + 0.3)) * 3.0) * o_68970))), Value(0.0), Value((H6_68961 + 3.5))})}), ({ const Value t152870[] = {(truthy(double(i32(e_68971) & i32(1.0))) ? q2_68959 : q22_68960), Value(on13_68963)}; call(css12_68956, undefined, t152870, uint32_t(2)); }), Value(false)}; invoke(t152868, NM(481), SITE(102950), t152869, uint32_t(3)); }); });
}
} }
(void)({ const Value t152871 = P14_68953; ({ const Value t152872[] = {Value(0.0), Value((H6_68961 + 3.5)), Value(0.8), ({ const Value t152873[] = {get(G.NEON3_2236, NM(896), SITE(102951)), Value(on13_68963)}; call(css12_68956, undefined, t152873, uint32_t(2)); })}; invoke(t152871, NM(231), SITE(102952), t152872, uint32_t(4)); }); });
}
} else {
{
Value t_68973 = ({ Value t152874 = get(G.SIGNS2_2277, NM(360), SITE(102953)); element(t152874, Jmod(num(get(i_68950, NM(106), SITE(102954))), 12.0)); });
(void)({ const Value t152875 = P14_68953; ({ const Value t152876[] = {t_68973, ({ const Value t152877[] = {Value(12.0), Value((-12.0)), Value(u_68965)}; call(G.mix3_223, undefined, t152877, uint32_t(3)); }), Value((H6_68961 + 2.2)), Value(3.4), ({ const Value t152878[] = {({ const Value t152879 = K_68949; ({ const Value t152880[] = {q2_68959, G.WHITE12_2231, Value(0.4)}; invoke(t152879, NM(234), SITE(102955), t152880, uint32_t(3)); }); }), Value(on13_68963)}; call(css12_68956, undefined, t152878, uint32_t(2)); })}; invoke(t152875, NM(37), SITE(102956), t152876, uint32_t(5)); }); });
(void)({ const Value t152881 = P14_68953; ({ const Value t152882[] = {Value(((-W8_68962) / 2.0)), Value((H6_68961 + 1.0)), Value((W8_68962 * u_68965)), Value(0.4), ({ const Value t152883[] = {q22_68960, Value(on13_68963)}; call(css12_68956, undefined, t152883, uint32_t(2)); }), Value(false)}; invoke(t152881, NM(82), SITE(102957), t152882, uint32_t(6)); }); });
}
}
}
if (less(get(T4_68951, NM(235), SITE(102958)), Value(4.0), 1)) {
{
(void)({ const Value t152884 = c2_68955; invoke(t152884, NM(159), SITE(102959), nullptr, uint32_t(0)); });
{ double e_68974 = 1.0;
for (; (e_68974 < 30.0); (e_68974 = (e_68974 + 1.0))) {
{
(void)({ const Value t152886 = c2_68955; ({ const Value t152887[] = {({ const Value t152888 = P14_68953; ({ const Value t152889[] = {Value((((-W8_68962) / 2.0) + (e_68974 * 0.5)))}; invoke(t152888, NM(83), SITE(102960), t152889, uint32_t(1)); }); }), ({ const Value t152890 = P14_68953; ({ const Value t152891[] = {Value(H6_68961)}; invoke(t152890, NM(241), SITE(102961), t152891, uint32_t(1)); }); })}; invoke(t152886, NM(166), SITE(102962), t152887, uint32_t(2)); }); });
(void)({ const Value t152892 = c2_68955; ({ const Value t152893[] = {({ const Value t152894 = P14_68953; ({ const Value t152895[] = {Value((((-W8_68962) / 2.0) + (e_68974 * 0.5)))}; invoke(t152894, NM(83), SITE(102963), t152895, uint32_t(1)); }); }), ({ const Value t152896 = P14_68953; ({ const Value t152897[] = {Value((H6_68961 + 7.0))}; invoke(t152896, NM(241), SITE(102964), t152897, uint32_t(1)); }); })}; invoke(t152892, NM(165), SITE(102965), t152893, uint32_t(2)); }); });
}
} }
(void)({ const Value t152899 = ({ const Value t152898[] = {G.BLACK11_2233, Value(0.28)}; call(css12_68956, undefined, t152898, uint32_t(2)); }); set(c2_68955, NM(158), t152899, SITE(102966)); t152899; });
(void)({ const double t152900 = 0.6; set(c2_68955, NM(162), Value(t152900), SITE(102967)); t152900; });
(void)({ const Value t152901 = c2_68955; invoke(t152901, NM(163), SITE(102968), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152902 = c2_68955; invoke(t152902, NM(38), SITE(102969), nullptr, uint32_t(0)); });
(void)({ r_68952; undefined; });
return undefined;
}
// H6 76329
Value f11353(Value X_69752, Value K_69745, Value i_69746) { 
return ({ const Value t155108 = get(K_69745, NM(78), SITE(104431)); ({ const Value t155109[] = {X_69752, get(i_69746, NM(108), SITE(104432))}; invoke(t155108, NM(53), SITE(104433), t155109, uint32_t(2)); }); });
}
Value w11353(const Call& c) { (void)c; const Value K_69745 = c.fn->held_()[0]; const Value i_69746 = c.fn->held_()[1]; return Value(f11353(c[0], K_69745, i_69746)); }
// PT2 77195
Value w11423(const Call& c) { Globals& G = *now_; (void)c;     Value K_70367 = c[0]; Value i_70368 = c[1]; Value T4_70369 = c[2]; Value t156900 = c[3]; if (t156900.undef()) t156900 = Value(1.0); Value dir_70370 = t156900; 
(void)({ const double t156901 = 0.9; set(get(K_70367, NM(128), SITE(105538)), NM(162), Value(t156901), SITE(105539)); t156901; });
return ({ const Value t156902[] = {K_70367, get(T4_70369, NM(83), SITE(105540)), add(({ const Value t156903 = K_70367; ({ const Value t156904[] = {({ const Value t156905 = get(K_70367, NM(119), SITE(105541)); ({ const Value t156906[] = {get(i_70368, NM(77), SITE(105542))}; invoke(t156905, NM(40), SITE(105543), t156906, uint32_t(1)); }); }), get(i_70368, NM(108), SITE(105544))}; invoke(t156903, NM(297), SITE(105545), t156904, uint32_t(2)); }); }), Value(2.0)), get(T4_70369, NM(235), SITE(105546)), get(T4_70369, NM(48), SITE(105547)), dir_70370}; call(G.pen5_2241, undefined, t156902, uint32_t(6)); });
}
// minaret 78047
Value w11484(const Call& c) { Globals& G = *now_; (void)c;     Value K_70756 = c[0]; Value i_70757 = c[1]; Value T4_70758 = c[2]; 
Value P14_70759 = ({ const Value t157901[] = {K_70756, i_70757, T4_70758}; call(G.PT2_2351, undefined, t157901, uint32_t(3)); }); Value col_70760 = ({ const Value t157902 = T4_70758; ({ const Value t157903[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t157902, NM(240), SITE(106062), t157903, uint32_t(1)); }); }); Value g_70761 = ({ const Value t157904 = T4_70758; ({ const Value t157905[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t157904, NM(240), SITE(106063), t157905, uint32_t(1)); }); }); Value pale2_70762 = ({ const Value t157906 = T4_70758; ({ const Value t157907[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t157906, NM(240), SITE(106064), t157907, uint32_t(1)); }); });
(void)({ const Value t157908 = P14_70759; ({ const Value t157909[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t157910 = T4_70758; ({ const Value t157911[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t157910, NM(240), SITE(106065), t157911, uint32_t(1)); }); })}; invoke(t157908, NM(82), SITE(106066), t157909, uint32_t(5)); }); });
(void)({ const Value t157912 = P14_70759; ({ const Value t157913[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_70761}; invoke(t157912, NM(82), SITE(106067), t157913, uint32_t(5)); }); });
{ double e_70763 = 0.0;
for (; (e_70763 < 4.0); (e_70763 = (e_70763 + 1.0))) {
(void)({ const Value t157915 = P14_70759; ({ const Value t157916[] = {listed({listed({Value(((-8.8) + (e_70763 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_70763 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_70763 * 3.3))), Value(4.0), Value(((-7.8) + (e_70763 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_70763 * 3.3))), Value(4.0), Value(((-6.8) + (e_70763 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_70763 * 3.3))), Value(0.0)})}), ((e_70763 == 2.0) ? ({ const Value t157917 = T4_70758; ({ const Value t157918[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t157917, NM(240), SITE(106068), t157918, uint32_t(1)); }); }) : ({ const Value t157919[] = {K_70756, Value((0.1 + (0.15 * e_70763))), G.OIL_2349}; call(G.pane3_2240, undefined, t157919, uint32_t(3)); }))}; invoke(t157915, NM(481), SITE(106069), t157916, uint32_t(2)); }); });
} }
(void)({ const Value t157920 = P14_70759; ({ const Value t157921[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_70760}; invoke(t157920, NM(82), SITE(106070), t157921, uint32_t(5)); }); });
{ double y_70764 = 0.0;
for (; (y_70764 < 3.0); (y_70764 = (y_70764 + 1.0))) {
for (Walk t157923(listed({Value(0.0), Value(1.0)})); t157923.next();) { Value d_70765 = t157923.now();
(void)({ const Value t157924 = P14_70759; ({ const Value t157925[] = {listed({listed({Value((5.0 + (num(d_70765) * 2.5))), Value((8.0 + (y_70764 * 6.0)))}), listed({Value((5.0 + (num(d_70765) * 2.5))), Value((9.6 + (y_70764 * 6.0)))}), listed({Value((4.8 + (num(d_70765) * 2.5))), Value((10.8 + (y_70764 * 6.0))), Value((5.9 + (num(d_70765) * 2.5))), Value((11.0 + (y_70764 * 6.0)))}), listed({Value((7.0 + (num(d_70765) * 2.5))), Value((10.8 + (y_70764 * 6.0))), Value((6.8 + (num(d_70765) * 2.5))), Value((9.6 + (y_70764 * 6.0)))}), listed({Value((6.8 + (num(d_70765) * 2.5))), Value((8.0 + (y_70764 * 6.0)))})}), ({ const Value t157926[] = {K_70756, Value((0.2 + (0.1 * y_70764))), G.OIL_2349}; call(G.pane3_2240, undefined, t157926, uint32_t(3)); })}; invoke(t157924, NM(481), SITE(106071), t157925, uint32_t(2)); }); });
}
} }
(void)({ const Value t157927 = P14_70759; ({ const Value t157928[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_70761}; invoke(t157927, NM(82), SITE(106072), t157928, uint32_t(5)); }); });
{ double e_70766 = 0.0;
for (; (e_70766 < 5.0); (e_70766 = (e_70766 + 1.0))) {
(void)({ const Value t157930 = P14_70759; ({ const Value t157931[] = {Value((4.1 + (e_70766 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_70760}; invoke(t157930, NM(82), SITE(106073), t157931, uint32_t(5)); }); });
} }
(void)({ const Value t157932 = P14_70759; ({ const Value t157933[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_70760}; invoke(t157932, NM(82), SITE(106074), t157933, uint32_t(5)); }); });
(void)({ const Value t157934 = P14_70759; ({ const Value t157935[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_70761}; invoke(t157934, NM(82), SITE(106075), t157935, uint32_t(5)); }); });
(void)({ const Value t157936 = P14_70759; ({ const Value t157937[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_70762}; invoke(t157936, NM(481), SITE(106076), t157937, uint32_t(2)); }); });
(void)({ const Value t157938 = P14_70759; ({ const Value t157939[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t157940 = T4_70758; ({ const Value t157941[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t157940, NM(240), SITE(106077), t157941, uint32_t(1)); }); }), Value(1.2)}; invoke(t157938, NM(246), SITE(106078), t157939, uint32_t(3)); }); });
for (Walk t157942(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t157942.next();) { const Value t157943 = listOf(t157942.now()); Value y_70767 = element(t157943, 0.0); Value s2_70768 = element(t157943, 1.0);
(void)({ const Value t157944 = P14_70759; ({ const Value t157945[] = {Value(7.2), y_70767, s2_70768, ({ const Value t157946 = T4_70758; ({ const Value t157947[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t157946, NM(240), SITE(106079), t157947, uint32_t(1)); }); })}; invoke(t157944, NM(231), SITE(106080), t157945, uint32_t(4)); }); });
}
if (less(get(get(K_70756, NM(171), SITE(106081)), NM(203), SITE(106082)), Value(0.01), 1)) {
(void)({ const Value t157948[] = {K_70756, ({ const Value t157949 = P14_70759; ({ const Value t157950[] = {Value(7.2)}; invoke(t157949, NM(83), SITE(106083), t157950, uint32_t(1)); }); }), ({ const Value t157951 = P14_70759; ({ const Value t157952[] = {Value(26.0)}; invoke(t157951, NM(241), SITE(106084), t157952, uint32_t(1)); }); }), Value((11.0 * num(get(T4_70758, NM(235), SITE(106085))))), G.OIL_2349, Value((0.34 * num(get(get(K_70756, NM(171), SITE(106086)), NM(203), SITE(106087)))))}; call(G.glow2_2242, undefined, t157948, uint32_t(6)); });
}
return undefined;
}
// claymosque 78088
Value w11487(const Call& c) { Globals& G = *now_; (void)c;     Value K_70789 = c[0]; Value i_70790 = c[1]; Value T4_70791 = c[2]; 
const Value t158029 = T4_70791; needObject(t158029); Value r_70792 = get(t158029, NM(126), SITE(106126)); Value P14_70793 = ({ const Value t158030[] = {K_70789, T4_70791, Value(1.0), Value(2.0)}; call(G.P02_2350, undefined, t158030, uint32_t(4)); }); Value q2_70794 = element(G.MUD_2367, 3.0); Value col_70795 = ({ const Value t158031 = T4_70791; ({ const Value t158032[] = {q2_70794}; invoke(t158031, NM(240), SITE(106127), t158032, uint32_t(1)); }); }); Value wood4_70796 = ({ const Value t158033 = T4_70791; ({ const Value t158034[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t158033, NM(240), SITE(106128), t158034, uint32_t(1)); }); }); Value l_70797 = Value(array());
(void)({ const Value t158035 = P14_70793; ({ const Value t158036[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t158037 = T4_70791; ({ const Value t158038[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t158037, NM(240), SITE(106129), t158038, uint32_t(1)); }); })}; invoke(t158035, NM(245), SITE(106130), t158036, uint32_t(2)); }); });
double w_70798 = 22.0;
(void)({ const Value t158039 = P14_70793; ({ const Value t158040[] = {Value((-w_70798)), Value(2.2), Value((2.0 * w_70798)), Value(8.0), col_70795}; invoke(t158039, NM(82), SITE(106131), t158040, uint32_t(5)); }); });
{ double e_70799 = 0.0;
for (; (e_70799 < 14.0); (e_70799 = (e_70799 + 1.0))) {
{
double a2_70800 = (((-w_70798) + 0.6) + (e_70799 * 3.3));
(void)({ const Value t158042 = P14_70793; ({ const Value t158043[] = {listed({listed({Value((a2_70800 - 0.7)), Value(2.2)}), listed({Value((a2_70800 - 0.5)), Value(9.0)}), listed({Value((a2_70800 - 0.5)), Value(11.6), Value(a2_70800), Value(12.2)}), listed({Value((a2_70800 + 0.5)), Value(11.6), Value((a2_70800 + 0.5)), Value(9.0)}), listed({Value((a2_70800 + 0.7)), Value(2.2)})}), col_70795}; invoke(t158042, NM(481), SITE(106132), t158043, uint32_t(2)); }); });
}
} }
for (Walk t158044(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t158044.next();) { const Value t158045 = listOf(t158044.now()); Value a2_70801 = element(t158045, 0.0); Value h4_70802 = element(t158045, 1.0); Value u_70803 = element(t158045, 2.0);
{
(void)({ const Value t158046 = P14_70793; ({ const Value t158047[] = {listed({listed({Value((num(a2_70801) - num(u_70803))), Value(2.2)}), listed({Value((num(a2_70801) - (num(u_70803) * 0.8))), Value((num(h4_70802) - 3.0))}), listed({Value((num(a2_70801) - (num(u_70803) * 0.7))), Value((num(h4_70802) - 1.4)), Value((num(a2_70801) - 0.3)), h4_70802}), listed({add(a2_70801, Value(0.3)), h4_70802}), listed({add(a2_70801, Value((num(u_70803) * 0.7))), Value((num(h4_70802) - 1.4)), add(a2_70801, Value((num(u_70803) * 0.8))), Value((num(h4_70802) - 3.0))}), listed({add(a2_70801, u_70803), Value(2.2)})}), col_70795}; invoke(t158046, NM(481), SITE(106133), t158047, uint32_t(2)); }); });
(void)({ const Value t158048 = P14_70793; ({ const Value t158049[] = {listed({listed({listed({a2_70801, h4_70802}), listed({a2_70801, add(h4_70802, Value(1.0))})})}), wood4_70796, Value(1.2)}; invoke(t158048, NM(246), SITE(106134), t158049, uint32_t(3)); }); });
(void)({ const Value t158050 = P14_70793; ({ const Value t158051[] = {a2_70801, add(h4_70802, Value(1.2)), Value(0.28), ({ const Value t158052 = T4_70791; ({ const Value t158053[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t158052, NM(240), SITE(106135), t158053, uint32_t(1)); }); })}; invoke(t158050, NM(231), SITE(106136), t158051, uint32_t(4)); }); });
{ double y_70804 = 0.0;
for (; (y_70804 < 4.0); (y_70804 = (y_70804 + 1.0))) {
for (Walk t158055(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t158055.next();) { Value d_70805 = t158055.now();
(void)({ const Value t158056 = l_70797; ({ const Value t158057[] = {listed({listed({Value((num(add(a2_70801, Value((num(d_70805) * num(u_70803))))) - 0.1)), Value((5.0 + (y_70804 * 2.5)))}), listed({add(add(a2_70801, Value((num(d_70805) * num(u_70803)))), Value(0.75)), Value((5.1 + (y_70804 * 2.5)))})})}; invoke(t158056, NM(2), SITE(106137), t158057, uint32_t(1)); }); });
}
} }
(void)({ const Value t158058 = P14_70793; ({ const Value t158059[] = {Value((num(a2_70801) - 0.3)), Value((num(h4_70802) - 3.6)), Value(0.6), Value(0.9), ({ const Value t158060[] = {K_70789, Value(0.5)}; call(G.shade6_2352, undefined, t158060, uint32_t(2)); })}; invoke(t158058, NM(82), SITE(106138), t158059, uint32_t(5)); }); });
(void)({ const Value t158061 = P14_70793; ({ const Value t158062[] = {Value((num(a2_70801) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_70796}; invoke(t158061, NM(82), SITE(106139), t158062, uint32_t(5)); }); });
}
}
{ double e_70806 = 0.0;
for (; (e_70806 < 11.0); (e_70806 = (e_70806 + 1.0))) {
if (!(Jmod(e_70806, 4.0) == 2.0)) {
(void)({ const Value t158064 = l_70797; ({ const Value t158065[] = {listed({listed({Value(((-19.0) + (e_70806 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_70806 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_70806 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_70806 * 3.7))), Value(9.1)})})}; invoke(t158064, NM(2), SITE(106140), t158065, uint32_t(2)); }); });
}
} }
(void)({ const Value t158066 = P14_70793; ({ const Value t158067[] = {l_70797, wood4_70796, Value(Jmax(1.0, (0.2 * num(get(T4_70791, NM(235), SITE(106141))))))}; invoke(t158066, NM(246), SITE(106142), t158067, uint32_t(3)); }); });
(void)({ const Value t158068[] = {K_70789, P14_70793, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2354, undefined, t158068, uint32_t(4)); });
(void)({ const Value t158069[] = {K_70789, ({ const Value t158070[] = {K_70789, get(i_70790, NM(106), SITE(106143))}; call(G.day10_2144, undefined, t158070, uint32_t(2)); }), Value(function(w11488, "", 0, {K_70789, i_70790}, 2))}; call(G.show_2146, undefined, t158069, uint32_t(3)); });
if (less(get(get(K_70789, NM(171), SITE(106144)), NM(203), SITE(106145)), Value(0.01), 1)) {
(void)({ const Value t158071[] = {K_70789, P14_70793, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2349, Value(1.0), Value(3.4)}; call(G.lampRow_2292, undefined, t158071, uint32_t(6)); });
}
(void)({ r_70792; undefined; });
return undefined;
}
// nightfood 78273
Value w11506(const Call& c) { Globals& G = *now_; (void)c;     Value K_70921 = c[0]; Value i_70922 = c[1]; Value T4_70923 = c[2]; 
Value P14_70924 = ({ const Value t158472[] = {K_70921, i_70922, T4_70923}; call(G.PT2_2351, undefined, t158472, uint32_t(3)); }); const Value t158473 = K_70921; needObject(t158473); Value L3_70925 = get(t158473, NM(171), SITE(106401)); Value c2_70926 = get(t158473, NM(128), SITE(106402)); Value time_70927 = get(t158473, NM(123), SITE(106403)); double t_70929 = Jmod((Jmod(num(get(get(K_70921, NM(121), SITE(106404)), NM(122), SITE(106405))), 24.0) + 24.0), 24.0); Value eve6_70930 = ({ Value t158476 = ({ const Value t158474[] = {Value(t_70929), Value(16.8), Value(18.6)}; call(G.ease_225, undefined, t158474, uint32_t(3)); }); add(t158476, Value(((t_70929 < 6.0) ? (1.0 - num(({ const Value t158475[] = {Value(t_70929), Value(0.0), Value(1.4)}; call(G.ease_225, undefined, t158475, uint32_t(3)); }))) : 0.0))); });
{ double e_70934 = 0.0;
for (; (e_70934 < 9.0); (e_70934 = (e_70934 + 1.0))) {
{
double a2_70935 = ((-22.0) + (e_70934 * 5.0));
(void)({ const Value t158478 = P14_70924; ({ const Value t158479[] = {listed({listed({listed({Value((a2_70935 + 1.9)), Value(0.8)}), listed({Value((a2_70935 + 1.9)), Value(2.7)})})}), ({ const Value t158480 = T4_70923; ({ const Value t158481[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t158480, NM(240), SITE(106406), t158481, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70923, NM(235), SITE(106407))))))}; invoke(t158478, NM(246), SITE(106408), t158479, uint32_t(3)); }); });
(void)({ const Value t158482 = P14_70924; ({ const Value t158483[] = {listed({listed({Value((a2_70935 - 0.1)), Value(2.3)}), listed({Value((a2_70935 + 0.5)), Value(2.75)}), listed({Value((a2_70935 + 1.9)), Value(2.95)}), listed({Value((a2_70935 + 3.3)), Value(2.75)}), listed({Value((a2_70935 + 3.9)), Value(2.3)})}), ({ const Value t158484 = T4_70923; ({ const Value t158485[] = {({ Value t158486 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t158486, Jmod(e_70934, 4.0)); })}; invoke(t158484, NM(240), SITE(106409), t158485, uint32_t(1)); }); })}; invoke(t158482, NM(245), SITE(106410), t158483, uint32_t(2)); }); });
(void)({ const Value t158487 = P14_70924; ({ const Value t158488[] = {Value(a2_70935), Value(0.0), Value(3.8), Value(0.85), ({ const Value t158489 = T4_70923; ({ const Value t158490[] = {({ Value t158491 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t158491, Jmod(e_70934, 3.0)); })}; invoke(t158489, NM(240), SITE(106411), t158490, uint32_t(1)); }); })}; invoke(t158487, NM(82), SITE(106412), t158488, uint32_t(5)); }); });
if (less(eve6_70930, Value(0.3), 1)) {
{ double k_70936 = 0.0;
for (; (k_70936 < 8.0); (k_70936 = (k_70936 + 1.0))) {
(void)({ const Value t158493 = P14_70924; ({ const Value t158494[] = {Value(((a2_70935 + 0.3) + (k_70936 * 0.45))), Value(1.0), Value(0.16), ({ const Value t158495 = T4_70923; ({ const Value t158496[] = {({ Value t158498 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t158498, Jmod(({ double t158497 = e_70934; (t158497 + k_70936); }), 3.0)); })}; invoke(t158495, NM(240), SITE(106413), t158496, uint32_t(1)); }); }), Value(false)}; invoke(t158493, NM(231), SITE(106414), t158494, uint32_t(5)); }); });
} }
}
if (less(eve6_70930, Value(0.05), 1)) {
{
(void)({ const Value t158499 = P14_70924; ({ const Value t158500[] = {listed({listed({listed({Value((a2_70935 + 0.2)), Value(0.85)}), listed({Value((a2_70935 + 0.2)), Value(2.0)})})}), get(T4_70923, NM(48), SITE(106415)), Value(0.9)}; invoke(t158499, NM(246), SITE(106416), t158500, uint32_t(3)); }); });
(void)({ Value t158505 = add(add(get(i_70922, NM(77), SITE(106417)), Value(a2_70935)), Value(2.0)); Value t158506 = add(get(i_70922, NM(108), SITE(106418)), Value(0.5)); f11507(t158505, t158506, ({ Obj* t158501 = object(3); copyInto(t158501, ({ const Value t158502 = K_70921; ({ const Value t158503[] = {({ Value t158504 = get(i_70922, NM(106), SITE(106419)); add(t158504, Value(e_70934)); })}; invoke(t158502, NM(353), SITE(106420), t158503, uint32_t(1)); }); })); t158501->put(NM(114), Value((truthy(double(i32(e_70934) & i32(1.0))) ? 1.0 : (-1.0)))); t158501->put(NM(130), TX(7842)); Value{t158501}; }), c2_70926, P14_70924, K_70921); });
{ double q2_70937 = 0.0;
for (; (q2_70937 < 4.0); (q2_70937 = (q2_70937 + 1.0))) {
{
Value u_70938 = ({ double t158508 = q2_70937; f58(time_70927, 0.2, t158508, Value(4.0), Value((e_70934 * 0.13))); });
if ((Jmod(e_70934, 2.0) == 0.0)) {
(void)({ Value t158517 = ({ const Value t158509 = P14_70924; ({ const Value t158510[] = {add(Value((a2_70935 + 1.5)), u_70938)}; invoke(t158509, NM(83), SITE(106421), t158510, uint32_t(1)); }); }); Value t158518 = ({ const Value t158511 = P14_70924; ({ const Value t158512[] = {Value((1.2 + (4.6 * num(u_70938))))}; invoke(t158511, NM(241), SITE(106422), t158512, uint32_t(1)); }); }); double t158519 = ({ double t158513 = (0.3 + (1.3 * num(u_70938))); (t158513 * num(get(T4_70923, NM(235), SITE(106423)))); }); Value t158520 = ({ const Value t158514 = K_70921; ({ const Value t158515[] = {get(L3_70925, NM(274), SITE(106424)), G.WARM14_2346, Value((0.4 * num(get(L3_70925, NM(203), SITE(106425)))))}; invoke(t158514, NM(234), SITE(106426), t158515, uint32_t(3)); }); }); double t158521 = ({ double t158516 = (0.36 * num(eve6_70930)); (t158516 * (1.0 - num(u_70938))); }); f66(c2_70926, t158517, t158518, t158519, t158520, Value(t158521), Value(q2_70937)); });
}
}
} }
}
}
}
} }
{ double e_70939 = 0.0;
for (; (e_70939 < 8.0); (e_70939 = (e_70939 + 1.0))) {
if ((less(eve6_70930, Value(0.3), 1) || (e_70939 < 2.0))) {
(void)({ double t158532 = ({ double t158525 = ({ double t158523 = (num(get(i_70922, NM(77), SITE(106427))) - 20.0); (t158523 + (e_70939 * 5.6)); }); (t158525 + (1.6 * std::sin(({ double t158524 = (num(time_70927) * 0.15); (t158524 + (e_70939 * 2.0)); })))); }); double t158533 = (num(get(i_70922, NM(108), SITE(106428))) - 1.8); f11507(Value(t158532), Value(t158533), ({ Obj* t158526 = object(3); copyInto(t158526, ({ const Value t158527 = K_70921; ({ const Value t158528[] = {Value(({ double t158529 = Jmod(num(get(i_70922, NM(106), SITE(106429))), 50.0); (t158529 + e_70939); }))}; invoke(t158527, NM(353), SITE(106430), t158528, uint32_t(1)); }); })); t158526->put(NM(114), Value(((std::cos(({ double t158530 = (num(time_70927) * 0.15); (t158530 + (e_70939 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t158526->put(NM(111), (truthy(Jmod(e_70939, 3.0)) ? Value(({ double t158531 = (num(time_70927) * 2.4); (t158531 + e_70939); })) : ({ 0.0; undefined; }))); Value{t158526}; }), c2_70926, P14_70924, K_70921); });
}
} }
for (Walk t158534(listed({Value((-26.0)), Value(25.0)})); t158534.next();) { Value a2_70940 = t158534.now();
(void)({ Value t158537 = add(get(i_70922, NM(77), SITE(106431)), a2_70940); Value t158538 = get(i_70922, NM(108), SITE(106432)); double t158539 = double(i32(num(a2_70940)) & i32(7.0)); Value t158540 = get(T4_70923, NM(240), SITE(106433)); Value t158541 = ({ 0.0; undefined; }); f2608(K_70921, TX(2048), t158537, t158538, Value(10.0), Value(t158539), t158540, t158541, ({ const Value t158535 = P14_70924; ({ const Value t158536[] = {Value(0.0)}; invoke(t158535, NM(241), SITE(106434), t158536, uint32_t(1)); }); })); });
}
if (less(get(L3_70925, NM(203), SITE(106435)), Value(0.01), 1)) {
{
(void)({ const Value t158542[] = {K_70921, P14_70924, ({ const Value t158543 = global(NM(154), SITE(106436)); ({ const Value t158544[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11508, "", 2, {}, 2))}; invoke(t158543, NM(100), SITE(106437), t158544, uint32_t(2)); }); }), G.OIL_2349, eve6_70930, Value(2.4)}; call(G.lampRow_2292, undefined, t158542, uint32_t(6)); });
(void)({ const Value t158545[] = {K_70921, ({ const Value t158546 = P14_70924; ({ const Value t158547[] = {Value(0.0)}; invoke(t158546, NM(83), SITE(106438), t158547, uint32_t(1)); }); }), ({ const Value t158548 = P14_70924; ({ const Value t158549[] = {Value(2.0)}; invoke(t158548, NM(241), SITE(106439), t158549, uint32_t(1)); }); }), Value((25.0 * num(get(T4_70923, NM(235), SITE(106440))))), G.OIL_2349, Value(({ double t158550 = (0.3 * num(eve6_70930)); (t158550 * num(get(L3_70925, NM(203), SITE(106441)))); }))}; call(G.glow2_2242, undefined, t158545, uint32_t(6)); });
}
}
return undefined;
}
// stalls 80280
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value K_71509 = c[0]; Value t159872 = c[1]; if (t159872.undef()) t159872 = Value(0.9); Value free4_71510 = t159872; 
return f2680(K_71509, made(SHAPE(1805), {Value(47.0), Value(7.3), free4_71510, Value((less(free4_71510, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w11663, "kinds", 1, {}, 2)), (equal(get(({ Value t159875 = get(K_71509, NM(372), SITE(107245)); element(t159875, get(({ const Value t159873 = get(K_71509, NM(119), SITE(107246)); ({ const Value t159874[] = {get(K_71509, NM(77), SITE(107247))}; invoke(t159873, NM(87), SITE(107248), t159874, uint32_t(1)); }); }), NM(89), SITE(107249))); }), NM(91), SITE(107250)), TX(8135)) ? G.DRAWK_2433 : G.draw3_2422)}));
}
// steep 80466
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value X_71655 = c[0]; Value z_71656 = c[1]; Value base10_71657 = c[2]; Value k_71658 = c[3]; Value sd_71659 = c[4]; 
Value n3_71660 = ({ const Value t160220[] = {sd_71659, k_71658, X_71655, Value(((num(z_71656) * 0.42) + 230.0)), Value(((num(z_71656) * 0.15) + 70.0)), Value(((num(z_71656) * 0.05) + 22.0))}; call(G.N3_2449, undefined, t160220, uint32_t(6)); }); double off3_71661 = Jmax(0.0, (num(z_71656) - 38.0)); double s2_71662 = std::tanh(((num(({ const Value t160221[] = {sd_71659, Value(610.0), Value((num(X_71655) / 3000.0))}; call(G.noise_227, undefined, t160221, uint32_t(3)); })) * 1.9) + 0.35)); Value r_71663 = ({ const Value t160222[] = {sd_71659, add(k_71658, Value(100.0)), X_71655, Value(((num(z_71656) * 0.3) + 700.0))}; call(G.ridge5_2450, undefined, t160222, uint32_t(4)); });
if (less(z_71656, Value(60.0), 0)) {
return add(base10_71657, Value(((off3_71661 * 0.1) * s2_71662)));
}
Value near13_71664 = ({ Value t160224 = add(base10_71657, Value(((s2_71662 > 0.0) ? (((Jmin(off3_71661, 1300.0) * 0.28) * s2_71662) * (0.75 + (0.6 * num(n3_71660)))) : ((Jmax(((-off3_71661) * 0.34), (-170.0)) * (-s2_71662)) + ((Jmax(0.0, (off3_71661 - 700.0)) * 0.2) * num(({ const Value t160223[] = {Value((-s2_71662)), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t160223, uint32_t(3)); }))))))); add(t160224, Value(((off3_71661 * 0.03) * num(n3_71660)))); });
return ({ const Value t160225[] = {near13_71664, ({ Value t160228 = ({ Value t160227 = ({ Value t160226 = add(base10_71657, Value(260.0)); add(t160226, Value((less(z_71656, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t160227, Value(((700.0 * num(r_71663)) * num(r_71663)))); }); add(t160228, Value((260.0 * num(n3_71660)))); }), ({ const Value t160229[] = {Value(std::log(num(z_71656))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_225, undefined, t160229, uint32_t(3)); })}; call(G.mix3_223, undefined, t160225, uint32_t(3)); });
}
// q2 81895
Value f11779(Value z_71949, Value x_71950, Value h4_71951, Value K_71935, Value i_71936) { 
return listed({({ const Value t160752 = K_71935; ({ const Value t160753[] = {add(get(i_71936, NM(77), SITE(107693)), x_71950), z_71949}; invoke(t160752, NM(296), SITE(107694), t160753, uint32_t(2)); }); }), ({ const Value t160754 = K_71935; ({ const Value t160755[] = {h4_71951, z_71949}; invoke(t160754, NM(297), SITE(107695), t160755, uint32_t(2)); }); })});
}
// chickees 82343
Value w11814(const Call& c) { Globals& G = *now_; (void)c;     Value K_72268 = c[0]; Value i_72269 = c[1]; Value T4_72270 = c[2]; 
const Value t161735 = T4_72270; needObject(t161735); Value r_72271 = get(t161735, NM(126), SITE(108268)); Value P14_72272 = ({ const Value t161736[] = {K_72268, i_72269, T4_72270}; call(G.begin_2479, undefined, t161736, uint32_t(3)); }); Value straw_72273 = ({ const Value t161737 = T4_72270; ({ const Value t161738[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t161737, NM(240), SITE(108269), t161738, uint32_t(1)); }); }); Value dk_72274 = ({ const Value t161739 = T4_72270; ({ const Value t161740[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t161739, NM(240), SITE(108270), t161740, uint32_t(1)); }); }); Value wood4_72275 = ({ const Value t161741 = T4_72270; ({ const Value t161742[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t161741, NM(240), SITE(108271), t161742, uint32_t(1)); }); });
for (Walk t161743(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t161743.next();) { const Value t161744 = listOf(t161743.now()); Value a2_72276 = element(t161744, 0.0); Value w_72277 = element(t161744, 1.0); Value h4_72278 = element(t161744, 2.0);
{
(void)({ const Value t161745 = P14_72272; ({ const Value t161746[] = {listed({listed({listed({Value((num(a2_72276) - (num(w_72277) * 0.4))), Value(0.0)}), listed({Value((num(a2_72276) - (num(w_72277) * 0.4))), Value(3.0)})}), listed({listed({add(a2_72276, Value((num(w_72277) * 0.4))), Value(0.0)}), listed({add(a2_72276, Value((num(w_72277) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_72276) - (num(w_72277) * 0.12))), Value(0.0)}), listed({Value((num(a2_72276) - (num(w_72277) * 0.12))), Value(3.0)})}), listed({listed({add(a2_72276, Value((num(w_72277) * 0.16))), Value(0.0)}), listed({add(a2_72276, Value((num(w_72277) * 0.16))), Value(3.0)})})}), wood4_72275, Value(Jmax(1.2, (0.2 * num(get(P14_72272, NM(235), SITE(108272))))))}; invoke(t161745, NM(246), SITE(108273), t161746, uint32_t(3)); }); });
(void)({ const Value t161747 = P14_72272; ({ const Value t161748[] = {Value((num(a2_72276) - (num(w_72277) * 0.42))), Value(0.7), Value((num(w_72277) * 0.84)), Value(0.2), wood4_72275}; invoke(t161747, NM(82), SITE(108274), t161748, uint32_t(5)); }); });
(void)({ const Value t161749 = P14_72272; ({ const Value t161750[] = {listed({listed({Value((num(a2_72276) - (num(w_72277) * 0.62))), Value((2.4 * num(h4_72278)))}), listed({Value((num(a2_72276) - (num(w_72277) * 0.3))), Value((4.6 * num(h4_72278)))}), listed({Value((num(a2_72276) - (num(w_72277) * 0.12))), Value((5.7 * num(h4_72278)))}), listed({add(a2_72276, Value((num(w_72277) * 0.12))), Value((5.7 * num(h4_72278)))}), listed({add(a2_72276, Value((num(w_72277) * 0.3))), Value((4.6 * num(h4_72278)))}), listed({add(a2_72276, Value((num(w_72277) * 0.62))), Value((2.4 * num(h4_72278)))})}), straw_72273}; invoke(t161749, NM(245), SITE(108275), t161750, uint32_t(2)); }); });
if (less(get(P14_72272, NM(235), SITE(108276)), Value(2.0), 1)) {
(void)({ const Value t161751 = P14_72272; ({ const Value t161752[] = {({ const Value t161755 = ({ const Value t161753 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t161754[] = {Value(function(w11815, "", 1, {a2_72276, w_72277, h4_72278}, 2))}; invoke(t161753, NM(16), SITE(108277), t161754, uint32_t(1)); }); }); ({ const Value t161756[] = {({ const Value t161757 = global(NM(154), SITE(108278)); ({ const Value t161758[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11816, "", 2, {a2_72276, w_72277, h4_72278}, 2))}; invoke(t161757, NM(100), SITE(108279), t161758, uint32_t(2)); }); })}; invoke(t161755, NM(386), SITE(108280), t161756, uint32_t(1)); }); }), dk_72274, Value(0.7)}; invoke(t161751, NM(246), SITE(108281), t161752, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t161759[] = {Value(1.0)}; call(r_72271, undefined, t161759, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t161760 = K_72268; ({ const Value t161761[] = {Value((num(get(i_72269, NM(77), SITE(108282))) - 2.0)), Value((num(get(i_72269, NM(108), SITE(108283))) - 1.0)), ({ Obj* t161762 = object(2); copyInto(t161762, ({ const Value t161763 = K_72268; ({ const Value t161764[] = {get(i_72269, NM(106), SITE(108284))}; invoke(t161763, NM(353), SITE(108285), t161764, uint32_t(1)); }); })); t161762->put(NM(113), TX(866)); Value{t161762}; })}; invoke(t161760, NM(125), SITE(108286), t161761, uint32_t(3)); }); });
(void)({ const Value t161765 = K_72268; ({ const Value t161766[] = {add(get(i_72269, NM(77), SITE(108287)), Value(5.0)), Value((num(get(i_72269, NM(108), SITE(108288))) - 1.0)), ({ Obj* t161767 = object(2); copyInto(t161767, ({ const Value t161768 = K_72268; ({ const Value t161769[] = {add(get(i_72269, NM(106), SITE(108289)), Value(1.0))}; invoke(t161768, NM(353), SITE(108290), t161769, uint32_t(1)); }); })); t161767->put(NM(113), TX(625)); Value{t161767}; })}; invoke(t161765, NM(125), SITE(108291), t161766, uint32_t(3)); }); });
}
}
{ double e_72282 = 0.0;
for (; (e_72282 < 3.0); (e_72282 = (e_72282 + 1.0))) {
{
Value u_72283 = ({ Value t161771 = get(K_72268, NM(123), SITE(108292)); f58(t161771, 0.1, e_72282, Value(3.0), undefined); });
(void)({ Value t161779 = get(K_72268, NM(128), SITE(108293)); Value t161780 = ({ const Value t161772 = P14_72272; ({ const Value t161773[] = {Value((4.6 + (num(u_72283) * 3.0)))}; invoke(t161772, NM(83), SITE(108294), t161773, uint32_t(1)); }); }); Value t161781 = ({ const Value t161774 = P14_72272; ({ const Value t161775[] = {Value((0.8 + (num(u_72283) * 5.0)))}; invoke(t161774, NM(241), SITE(108295), t161775, uint32_t(1)); }); }); double t161782 = ({ double t161776 = (0.25 + (0.8 * num(u_72283))); (t161776 * num(get(P14_72272, NM(235), SITE(108296)))); }); Value t161783 = ({ const Value t161777 = K_72268; ({ const Value t161778[] = {get(get(K_72268, NM(171), SITE(108297)), NM(274), SITE(108298)), G.WHITE15_2468, Value(0.25)}; invoke(t161777, NM(234), SITE(108299), t161778, uint32_t(3)); }); }); double t161784 = (0.4 * (1.0 - num(u_72283))); f66(t161779, t161780, t161781, t161782, t161783, Value(t161784), Value(e_72282)); });
}
} }
if (less(get(get(K_72268, NM(171), SITE(108300)), NM(203), SITE(108301)), Value(0.02), 1)) {
(void)({ const Value t161785[] = {K_72268, ({ const Value t161786 = P14_72272; ({ const Value t161787[] = {Value(4.6)}; invoke(t161786, NM(83), SITE(108302), t161787, uint32_t(1)); }); }), ({ const Value t161788 = P14_72272; ({ const Value t161789[] = {Value(0.4)}; invoke(t161788, NM(241), SITE(108303), t161789, uint32_t(1)); }); }), Value((4.6 * num(get(P14_72272, NM(235), SITE(108304))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_72268, NM(171), SITE(108305)), NM(203), SITE(108306)))))}; call(G.glow2_2242, undefined, t161785, uint32_t(6)); });
}
(void)({ const Value t161790[] = {K_72268, P14_72272, Value(19.0), Value(6.0), wood4_72275, made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2466, undefined, t161790, uint32_t(6)); });
return undefined;
}
// r 82499
Value f11827(double e_72366, Value i_72353, Box* j_72359) { Globals& G = *now_; 
return ({ const Value t162182[] = {get(i_72353, NM(106), SITE(108556)), j_72359->v, Value(e_72366)}; call(G.hash_226, undefined, t162182, uint32_t(3)); });
}
// function 82701
Value w11843(const Call& c) { (void)c;   const Value K_72495 = c.fn->held_()[0]; const Value i_72496 = c.fn->held_()[1];  Value X_72511 = c[0]; 
return ({ const Value t162661 = get(K_72495, NM(78), SITE(108809)); ({ const Value t162662[] = {X_72511, Value((num(get(i_72496, NM(108), SITE(108810))) - 3.0))}; invoke(t162661, NM(53), SITE(108811), t162662, uint32_t(2)); }); });
}
// icecream 82926
Value w11860(const Call& c) { Globals& G = *now_; (void)c;     Value K_72668 = c[0]; Value q2_72669 = c[1]; Value T4_72670 = c[2]; 
(void)({ const Value t163046[] = {K_72668, made(SHAPE(1262), {TX(715), get(q2_72669, NM(77), SITE(109056)), Value(1.0), Value(0.0), Value(5.4), TX(8292), Value(0.0), Value(1.0)}), Value((num(get(q2_72669, NM(108), SITE(109057))) - 1.2)), (less(get(q2_72669, NM(108), SITE(109060)), Value(52.0), 0) ? get(get(K_72668, NM(119), SITE(109058)), NM(40), SITE(109059)) : Value(function(w11861, "", 1, {K_72668, q2_72669}, 2)))}; call(G.park_2483, undefined, t163046, uint32_t(4)); });
double n3_72671 = (2.0 + double(i32((num(({ const Value t163047 = T4_72670; ({ const Value t163048[] = {Value(1.0)}; invoke(t163047, NM(126), SITE(109061), t163048, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72673 = 0.0;
for (; (j_72673 < n3_72671); (j_72673 = (j_72673 + 1.0))) {
(void)({ const Value t163050 = K_72668; ({ const Value t163051[] = {Value(({ double t163052 = (num(get(q2_72669, NM(77), SITE(109062))) - 1.6); (t163052 - (j_72673 * 0.9)); })), add(get(q2_72669, NM(108), SITE(109063)), Value(0.8)), ({ Obj* t163053 = object(3); copyInto(t163053, ({ const Value t163054 = K_72668; ({ const Value t163055[] = {({ Value t163056 = get(q2_72669, NM(110), SITE(109064)); add(t163056, Value((j_72673 * 3.0))); })}; invoke(t163054, NM(353), SITE(109065), t163055, uint32_t(1)); }); })); t163053->put(NM(135), Value((truthy(double(i32(j_72673) & i32(1.0))) ? 0.68 : 1.0))); t163053->put(NM(114), Value(1.0)); Value{t163053}; })}; invoke(t163050, NM(125), SITE(109066), t163051, uint32_t(3)); }); });
} }
if (less(get(get(K_72668, NM(171), SITE(109067)), NM(203), SITE(109068)), Value(0.02), 1)) {
{
Value P14_72674 = ({ const Value t163057[] = {K_72668, T4_72670}; call(G.small6_2480, undefined, t163057, uint32_t(2)); });
(void)({ const Value t163058[] = {K_72668, P14_72674, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2236, NM(808), SITE(109069)), Value(1.2)}; call(G.tube4_2243, undefined, t163058, uint32_t(5)); });
}
}
return undefined;
}
// photographer 82980
Value w11868(const Call& c) { Globals& G = *now_; (void)c;     Value K_72719 = c[0]; Value q2_72720 = c[1]; Value T4_72721 = c[2]; 
(void)({ const Value t163169 = K_72719; ({ const Value t163170[] = {Value((num(get(q2_72720, NM(77), SITE(109149))) - 2.6)), get(q2_72720, NM(108), SITE(109150)), ({ Obj* t163171 = object(3); copyInto(t163171, ({ const Value t163172 = K_72719; ({ const Value t163173[] = {get(q2_72720, NM(110), SITE(109151))}; invoke(t163172, NM(353), SITE(109152), t163173, uint32_t(1)); }); })); t163171->put(NM(57), TX(624)); t163171->put(NM(114), Value(1.0)); Value{t163171}; })}; invoke(t163169, NM(125), SITE(109153), t163170, uint32_t(3)); }); });
(void)({ const Value t163174 = K_72719; ({ const Value t163175[] = {add(get(q2_72720, NM(77), SITE(109154)), Value(1.6)), get(q2_72720, NM(108), SITE(109155)), ({ Obj* t163176 = object(6); copyInto(t163176, ({ const Value t163177 = K_72719; ({ const Value t163178[] = {add(get(q2_72720, NM(110), SITE(109156)), Value(3.0))}; invoke(t163177, NM(353), SITE(109157), t163178, uint32_t(1)); }); })); t163176->put(NM(130), TX(8297)); t163176->put(NM(131), TX(8297)); t163176->put(NM(113), TX(959)); t163176->put(NM(123), Value((num(get(K_72719, NM(123), SITE(109158))) * 0.3))); t163176->put(NM(114), Value((-1.0))); Value{t163176}; })}; invoke(t163174, NM(125), SITE(109159), t163175, uint32_t(3)); }); });
Value P14_72722 = ({ const Value t163179[] = {K_72719, T4_72721}; call(G.small6_2480, undefined, t163179, uint32_t(2)); });
(void)({ const Value t163180 = P14_72722; ({ const Value t163181[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T4_72721, NM(239), SITE(109160)), Value(1.0)}; invoke(t163180, NM(246), SITE(109161), t163181, uint32_t(3)); }); });
(void)({ const Value t163182 = P14_72722; ({ const Value t163183[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t163184 = T4_72721; ({ const Value t163185[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t163184, NM(161), SITE(109162), t163185, uint32_t(1)); }); })}; invoke(t163182, NM(245), SITE(109163), t163183, uint32_t(2)); }); });
return undefined;
}
// function 83216
Value w11898(const Call& c) { (void)c;   const Value K_72897 = c.fn->held_()[0]; const Value q2_72898 = c.fn->held_()[1];  Value X_72905 = c[0]; 
return ({ const Value t163738 = get(K_72897, NM(78), SITE(109551)); ({ const Value t163739[] = {X_72905, get(q2_72898, NM(108), SITE(109552))}; invoke(t163738, NM(53), SITE(109553), t163739, uint32_t(2)); }); });
}
// function 87203
Value w12220(const Call& c) { (void)c;      
return Value(0.0);
}
// function 87464
Value w12232(const Call& c) { (void)c;     Value i_74610 = c[0]; 
return Value(equal(get(i_74610, NM(56), SITE(112260)), TX(52)));
}
// kept 87703
Value w12266(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2694, NM(177), SITE(112449)), G.sum_2695});
}
// hang 87889
Value w12288(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74879 = c[0]; Value w_74880 = c[1]; Value h4_74881 = c[2]; Value sd_74882 = c[3]; 
double n3_74884 = Jmax(3.0, Jround((num(h4_74881) / 16.0))); Value st4_74885 = ({ Value t168943 = G.STONE3_2690; element(t168943, Jmod(num(add(sd_74882, Value(3.0))), 5.0)); });
double y_74886 = 8.0;
{ double i_74889 = 0.0;
for (; (i_74889 < n3_74884); (i_74889 = (i_74889 + 1.0))) {
{
double W8_74890 = ({ double t168945 = (num(w_74880) * (1.0 - (0.62 * Jpow((i_74889 / n3_74884), 1.2)))); (t168945 * (0.94 + (0.12 * num(f12289(i_74889, sd_74882))))); }); double hh_74891 = (num(h4_74881) / n3_74884);
(void)({ const Value t168946 = B12_74879; ({ const Value t168947[] = {Value(((-W8_74890) / 2.0)), Value(((-y_74886) - hh_74891)), Value(W8_74890), Value((hh_74891 + (truthy(i_74889) ? 0.0 : 8.0))), (truthy(double(i32(i_74889) & i32(1.0))) ? ({ const Value t168948[] = {st4_74885, element(G.METAL2_2691, 0.0), Value(0.3)}; call(G.mixc3_2682, undefined, t168948, uint32_t(3)); }) : st4_74885)}; invoke(t168946, NM(82), SITE(112527), t168947, uint32_t(5)); }); });
(void)({ const Value t168949 = B12_74879; ({ const Value t168950[] = {Value((((-W8_74890) / 2.0) + 0.8)), Value(((W8_74890 / 2.0) - 0.8)), Value((((-y_74886) - hh_74891) + 0.8)), Value(((-y_74886) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_74882, Value(i_74889)), Value(0.66)}; invoke(t168949, NM(1606), SITE(112528), t168950, uint32_t(10)); }); });
if (truthy(({ const double t168951 = i_74889; !truthy(t168951) ? Value(t168951) : Value(less(f12289((i_74889 + 9.0), sd_74882), Value(0.6), 0)); }))) {
(void)({ const Value t168952 = B12_74879; ({ const Value t168953[] = {Value((((-W8_74890) / 2.0) - 0.6)), Value(((-y_74886) - 0.8)), Value((W8_74890 + 1.2)), Value(1.4), add(sd_74882, Value(i_74889))}; invoke(t168952, NM(71), SITE(112529), t168953, uint32_t(5)); }); });
}
(void)(y_74886 = (y_74886 + hh_74891));
}
} }
(void)({ const Value t168954 = B12_74879; ({ const Value t168955[] = {Value(((-num(w_74880)) / 2.0)), Value((-y_74886)), w_74880, Value(y_74886), Value(0.24)}; invoke(t168954, NM(15), SITE(112530), t168955, uint32_t(5)); }); });
double R3_74887 = (num(w_74880) * 0.2);
(void)({ const Value t168956 = B12_74879; ({ const Value t168957[] = {listed({listed({Value((-R3_74887)), Value((-y_74886))}), listed({Value(((-R3_74887) * 1.2)), Value(((-y_74886) - (R3_74887 * 1.6))), Value(0.0), Value(((-y_74886) - (R3_74887 * 1.9)))}), listed({Value((R3_74887 * 1.2)), Value(((-y_74886) - (R3_74887 * 1.6))), Value(R3_74887), Value((-y_74886))})}), ({ const Value t168958 = B12_74879; ({ const Value t168959[] = {G.WARM18_2683, Value(0.9), Value(0.3)}; invoke(t168958, NM(101), SITE(112531), t168959, uint32_t(3)); }); })}; invoke(t168956, NM(245), SITE(112532), t168957, uint32_t(2)); }); });
(void)({ const Value t168960 = B12_74879; ({ const Value t168961[] = {listed({listed({Value(((-R3_74887) * 1.05)), Value(((-y_74886) - (R3_74887 * 0.7)))}), listed({Value((R3_74887 * 1.05)), Value(((-y_74886) - (R3_74887 * 0.7)))})})}; invoke(t168960, NM(48), SITE(112533), t168961, uint32_t(1)); }); });
if (truthy(get(B12_74879, NM(115), SITE(112534)))) {
(void)({ const Value t168962 = B12_74879; ({ const Value t168963[] = {Value(0.0), Value(((-y_74886) - R3_74887)), Value((R3_74887 * 3.0)), G.WARM18_2683, Value(0.5)}; invoke(t168962, NM(314), SITE(112535), t168963, uint32_t(5)); }); });
}
(void)({ const Value t168964 = B12_74879; ({ const Value t168965[] = {listed({listed({Value(0.0), Value(((-y_74886) - (R3_74887 * 1.9)))}), listed({Value(0.0), Value((((-y_74886) - (R3_74887 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t168964, NM(48), SITE(112536), t168965, uint32_t(3)); }); });
return undefined;
}
// lampPost 89348
Value w12435(const Call& c) { Globals& G = *now_; (void)c;     Value K_75521 = c[0]; Value X_75522 = c[1]; Value z_75523 = c[2]; Value o_75524 = c[3]; 
const Value t170368 = K_75521; needObject(t170368); Value c2_75525 = get(t170368, NM(128), SITE(113292)); Value f3_75526 = get(t170368, NM(181), SITE(113293)); Value dz_75527 = get(t170368, NM(285), SITE(113294)); Value L3_75528 = get(t170368, NM(171), SITE(113295)); double m3_75529 = (num(f3_75526) / num(add(z_75523, dz_75527))); Value x_75530 = ({ const Value t170369 = K_75521; ({ const Value t170370[] = {X_75522, z_75523}; invoke(t170369, NM(296), SITE(113296), t170370, uint32_t(2)); }); }); Value y_75531 = ({ const Value t170371 = K_75521; ({ const Value t170372[] = {({ const Value t170373 = get(K_75521, NM(119), SITE(113297)); ({ const Value t170374[] = {X_75522}; invoke(t170373, NM(40), SITE(113298), t170374, uint32_t(1)); }); }), z_75523}; invoke(t170371, NM(297), SITE(113299), t170372, uint32_t(2)); }); }); Value n3_75532 = ({ const Value t170375[] = {Value((num(get(L3_75528, NM(203), SITE(113300))) * 1.1))}; call(G.clamp4_222, undefined, t170375, uint32_t(1)); }); Value st4_75533 = ({ const Value t170376 = K_75521; ({ const Value t170377[] = {({ const Value t170378 = K_75521; ({ const Value t170379[] = {({ const Value t170380 = L3_75528; ({ const Value t170381[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t170380, NM(267), SITE(113301), t170381, uint32_t(1)); }); }), get(L3_75528, NM(78), SITE(113302)), Value(0.2)}; invoke(t170378, NM(234), SITE(113303), t170379, uint32_t(3)); }); })}; invoke(t170376, NM(233), SITE(113304), t170377, uint32_t(1)); }); });
if ((less(x_75530, Value((num(get(get(K_75521, NM(82), SITE(113305)), NM(7), SITE(113306))) - 90.0)), 0) || less(x_75530, add(get(K_75521, NM(300), SITE(113307)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t170382 = st4_75533; set(c2_75525, NM(158), t170382, SITE(113308)); t170382; });
(void)({ const double t170383 = Jmax(1.2, (0.14 * m3_75529)); set(c2_75525, NM(162), Value(t170383), SITE(113309)); t170383; });
(void)({ const Value t170384 = c2_75525; invoke(t170384, NM(159), SITE(113310), nullptr, uint32_t(0)); });
(void)({ const Value t170385 = c2_75525; ({ const Value t170386[] = {x_75530, y_75531}; invoke(t170385, NM(166), SITE(113311), t170386, uint32_t(2)); }); });
(void)({ const Value t170387 = c2_75525; ({ const Value t170388[] = {x_75530, Value((num(y_75531) - (5.4 * m3_75529)))}; invoke(t170387, NM(165), SITE(113312), t170388, uint32_t(2)); }); });
(void)({ const Value t170389 = c2_75525; ({ const Value t170390[] = {x_75530, Value((num(y_75531) - (6.6 * m3_75529))), add(x_75530, Value((1.7 * m3_75529))), Value((num(y_75531) - (6.6 * m3_75529)))}; invoke(t170389, NM(212), SITE(113313), t170390, uint32_t(4)); }); });
(void)({ const Value t170391 = c2_75525; invoke(t170391, NM(163), SITE(113314), nullptr, uint32_t(0)); });
(void)({ const Value t170398 = ({ const Value t170392 = K_75521; ({ const Value t170393[] = {({ const Value t170394 = K_75521; ({ const Value t170395[] = {({ const Value t170396 = L3_75528; ({ const Value t170397[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t170396, NM(267), SITE(113315), t170397, uint32_t(1)); }); }), get(o_75524, NM(173), SITE(113316)), Value((0.3 + (0.7 * num(n3_75532))))}; invoke(t170394, NM(234), SITE(113317), t170395, uint32_t(3)); }); })}; invoke(t170392, NM(233), SITE(113318), t170393, uint32_t(1)); }); }); set(c2_75525, NM(25), t170398, SITE(113319)); t170398; });
(void)({ const Value t170399 = c2_75525; ({ const Value t170400[] = {add(x_75530, Value((0.5 * m3_75529))), Value((num(y_75531) - (6.7 * m3_75529))), Value((1.5 * m3_75529)), Value(Jmax(1.6, (0.18 * m3_75529)))}; invoke(t170399, NM(44), SITE(113320), t170400, uint32_t(4)); }); });
if (less(n3_75532, Value(0.02), 1)) {
{
(void)({ const Value t170401[] = {K_75521, add(x_75530, Value((1.2 * m3_75529))), Value((num(y_75531) - (6.5 * m3_75529))), Value((4.2 * m3_75529)), get(o_75524, NM(173), SITE(113321)), Value((0.6 * num(n3_75532)))}; call(G.glow2_2242, undefined, t170401, uint32_t(6)); });
(void)({ const Value t170402 = c2_75525; invoke(t170402, NM(31), SITE(113322), nullptr, uint32_t(0)); });
(void)({ const Value t170403 = c2_75525; ({ const Value t170404[] = {Value(0.0), y_75531}; invoke(t170403, NM(180), SITE(113323), t170404, uint32_t(2)); }); });
(void)({ const Value t170405 = c2_75525; ({ const Value t170406[] = {Value(1.0), Value(0.2)}; invoke(t170405, NM(155), SITE(113324), t170406, uint32_t(2)); }); });
(void)({ const Value t170407 = c2_75525; ({ const Value t170408[] = {Value(0.0), Value((-num(y_75531)))}; invoke(t170407, NM(180), SITE(113325), t170408, uint32_t(2)); }); });
(void)({ const Value t170409[] = {K_75521, add(x_75530, Value((1.2 * m3_75529))), y_75531, Value((8.0 * m3_75529)), get(o_75524, NM(173), SITE(113326)), Value((0.34 * num(n3_75532)))}; call(G.glow2_2242, undefined, t170409, uint32_t(6)); });
(void)({ const Value t170410 = c2_75525; invoke(t170410, NM(38), SITE(113327), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 91360
Value w12507(const Call& c) { (void)c;   const Value v_75760 = c.fn->held_()[0];  Value i_75761 = c[0]; 
return ({ const Value t170883[] = {({ const Value t170884 = v_75760; ({ const Value t170885[] = {i_75761, add(i_75761, Value(2.0))}; invoke(t170884, NM(211), SITE(113587), t170885, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(113586)), undefined, t170883, uint32_t(2)); });
}
// lonesuit 92082
Value w12555(const Call& c) { Globals& G = *now_; (void)c;     Value K_76035 = c[0]; Value q2_76036 = c[1]; 
(void)({ const Value t171643[] = {K_76035, get(q2_76036, NM(77), SITE(114063)), get(q2_76036, NM(108), SITE(114064)), made(SHAPE(1881), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_2909, 1.0)})}; call(G.who_2910, undefined, t171643, uint32_t(4)); });
return undefined;
}
// function 92703
Value w12600(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76296 = c.fn->held_()[0];  Value v_76297 = c[0]; 
return ({ const Value t172407 = K_76296; ({ const Value t172408[] = {({ const Value t172409 = K_76296; ({ const Value t172410[] = {({ const Value t172411 = get(K_76296, NM(171), SITE(114481)); ({ const Value t172412[] = {({ const Value t172413[] = {v_76297}; call(G.hx6_2907, undefined, t172413, uint32_t(1)); })}; invoke(t172411, NM(267), SITE(114482), t172412, uint32_t(1)); }); }), get(get(K_76296, NM(171), SITE(114483)), NM(78), SITE(114484)), Value((0.22 * num(get(get(K_76296, NM(171), SITE(114485)), NM(203), SITE(114486)))))}; invoke(t172409, NM(234), SITE(114487), t172410, uint32_t(3)); }); })}; invoke(t172407, NM(233), SITE(114488), t172408, uint32_t(1)); }); });
}
// function 93131
Value w12623(const Call& c) { (void)c;   const double W8_76390 = num(c.fn->held_()[0]);  Value __76395 = c[0]; Value e_76396 = c[1]; 
double x_76397 = ((-W8_76390) + (((2.0 * W8_76390) * num(e_76396)) / 30.0));
return listed({Value(x_76397), Value(f12622(x_76397, W8_76390))});
}
// golfer 93398
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K_76579 = c[0]; Value q2_76580 = c[1]; Value T4_76581 = c[2]; 
const Value t173143 = K_76579; needObject(t173143); Value c2_76582 = get(t173143, NM(128), SITE(114915)); Value time_76583 = get(t173143, NM(123), SITE(114916)); double C5_76584 = 17.0; double u_76585 = Jmod(num(add(time_76583, Value((40.0 * num(({ const Value t173144 = q2_76580; ({ const Value t173145[] = {Value(1.0)}; invoke(t173144, NM(126), SITE(114917), t173145, uint32_t(1)); }); })))))), C5_76584); Value a2_76586 = ((u_76585 < 1.6) ? Value(2.6) : ((u_76585 < 1.9) ? ({ const Value t173146[] = {Value(2.6), Value((-1.0)), Value(((u_76585 - 1.6) / 0.3))}; call(G.mix3_223, undefined, t173146, uint32_t(3)); }) : ((u_76585 < 4.0) ? Value((-1.0)) : ({ const Value t173147[] = {Value((-1.0)), Value(2.6), ({ const Value t173148[] = {Value(u_76585), Value(12.0), Value(14.0)}; call(G.ease_225, undefined, t173148, uint32_t(3)); })}; call(G.mix3_223, undefined, t173147, uint32_t(3)); })))); double dir_76587 = (less(({ const Value t173149 = q2_76580; ({ const Value t173150[] = {Value(2.0)}; invoke(t173149, NM(126), SITE(114918), t173150, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t173151[] = {K_76579, get(q2_76580, NM(77), SITE(114919)), get(q2_76580, NM(108), SITE(114920)), made(SHAPE(1810), {Value(dir_76587), TX(1337), listed({Value((0.42 * std::cos((num(a2_76586) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_76586) - 1.2)))))})})}; call(G.who_2910, undefined, t173151, uint32_t(4)); });
Value P14_76588 = ({ const Value t173152[] = {K_76579, get(T4_76581, NM(7), SITE(114921)), get(T4_76581, NM(8), SITE(114922)), get(T4_76581, NM(235), SITE(114923)), get(T4_76581, NM(239), SITE(114924)), Value(dir_76587)}; call(G.pen5_2241, undefined, t173152, uint32_t(6)); }); Value h4_76589 = listed({Value((0.42 * std::cos((num(a2_76586) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_76586) - 1.2)))))}); Value e_76590 = (less(a2_76586, Value(0.0), 1) ? listed({Value((num(element(h4_76589, 0.0)) - 1.0)), add(element(h4_76589, 1.0), Value(0.5))}) : (((u_76585 < 1.9) || (u_76585 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_76589, 0.0), Value(0.9)), add(element(h4_76589, 1.0), Value(0.6))})));
(void)({ const Value t173153 = P14_76588; ({ const Value t173154[] = {listed({listed({h4_76589, (((u_76585 > 14.0) || (u_76585 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_76590)})}), null, Value(1.0)}; invoke(t173153, NM(246), SITE(114925), t173154, uint32_t(3)); }); });
(void)({ const Value t173157 = ({ const Value t173155 = K_76579; ({ const Value t173156[] = {G.WHITE22_2890, Value(0.95)}; invoke(t173155, NM(233), SITE(114926), t173156, uint32_t(2)); }); }); set(c2_76582, NM(25), t173157, SITE(114927)); t173157; });
if (((u_76585 < 1.8) || (u_76585 > 13.4))) {
(void)({ const Value t173158 = c2_76582; ({ const Value t173159[] = {Value((num(({ const Value t173160 = P14_76588; ({ const Value t173161[] = {Value(0.72)}; invoke(t173160, NM(83), SITE(114928), t173161, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t173162 = P14_76588; ({ const Value t173163[] = {Value(0.1)}; invoke(t173162, NM(241), SITE(114929), t173163, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t173158, NM(44), SITE(114930), t173159, uint32_t(4)); }); });
} else {
{
double t_76591 = (u_76585 - 1.8); double x_76592 = (0.7 + (11.0 * t_76591)); double y_76593 = ((9.0 * t_76591) - ((0.81 * t_76591) * t_76591));
if ((y_76593 > 0.0)) {
(void)({ const Value t173164 = c2_76582; ({ const Value t173165[] = {Value((num(({ const Value t173166 = P14_76588; ({ const Value t173167[] = {Value(x_76592)}; invoke(t173166, NM(83), SITE(114931), t173167, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t173168 = P14_76588; ({ const Value t173169[] = {Value(y_76593)}; invoke(t173168, NM(241), SITE(114932), t173169, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t173164, NM(44), SITE(114933), t173165, uint32_t(4)); }); });
}
}
}
{
double y_76594 = ({ Value t173174 = ({ const Value t173170 = get(K_76579, NM(78), SITE(114934)); ({ const Value t173171[] = {add(get(q2_76580, NM(77), SITE(114935)), Value((24.0 * dir_76587))), get(q2_76580, NM(108), SITE(114936))}; invoke(t173170, NM(53), SITE(114937), t173171, uint32_t(2)); }); }); (num(t173174) - num(({ const Value t173172 = get(K_76579, NM(78), SITE(114938)); ({ const Value t173173[] = {get(q2_76580, NM(77), SITE(114939)), get(q2_76580, NM(108), SITE(114940))}; invoke(t173172, NM(53), SITE(114941), t173173, uint32_t(2)); }); }))); });
(void)({ const Value t173175 = P14_76588; ({ const Value t173176[] = {listed({listed({listed({Value(24.0), Value(y_76594)}), listed({Value(24.0), Value((y_76594 + 2.6))})})}), null, Value(1.0)}; invoke(t173175, NM(246), SITE(114942), t173176, uint32_t(3)); }); });
(void)({ const Value t173177 = P14_76588; ({ const Value t173178[] = {listed({listed({Value(24.0), Value((y_76594 + 2.6))}), listed({Value(25.4), Value((y_76594 + 2.2))}), listed({Value(24.0), Value((y_76594 + 1.8))})}), ({ const Value t173179 = T4_76581; ({ const Value t173180[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t173179, NM(161), SITE(114943), t173180, uint32_t(1)); }); })}; invoke(t173177, NM(245), SITE(114944), t173178, uint32_t(2)); }); });
}
return undefined;
}
// crop2 93973
Value w12705(const Call& c) { (void)c;     Value d_76802 = c[0]; 
(void)(d_76802 = Value(Jmod((Jmod(num(d_76802), 365.0) + 365.0), 365.0)));
for (Walk t173600(listed({listed({Value(108.0), Value(128.0), TX(57)}), listed({Value(128.0), Value(156.0), TX(36)}), listed({Value(156.0), Value(230.0), TX(43)}), listed({Value(230.0), Value(268.0), TX(1983)})})); t173600.next();) { const Value t173601 = listOf(t173600.now()); Value a2_76803 = element(t173601, 0.0); Value b_76804 = element(t173601, 1.0); Value k_76805 = element(t173601, 2.0);
if ((less(d_76802, a2_76803, 3) && less(d_76802, b_76804, 0))) {
return listed({k_76805, Value(({ double t173602 = (num(d_76802) - num(a2_76803)); (t173602 / (num(b_76804) - num(a2_76803))); }))});
}
}
return listed({TX(1984), Value((less(d_76802, Value(268.0), 1) ? ((num(d_76802) - 268.0) / 205.0) : (num(add(d_76802, Value(97.0))) / 205.0)))});
}
// eve3 94013
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value K_76826 = c[0]; 
return ({ const Value t173642 = K_76826; Value t173641 = get(t173642, NM(3056), SITE(115210)); if (t173641.none()) { t173641 = Value(({ Value t173644 = get(get(K_76826, NM(171), SITE(115212)), NM(203), SITE(115213)); Jmax(num(t173644), (0.9 * num(({ const Value t173643[] = {Value((-num(get(get(get(K_76826, NM(321), SITE(115214)), NM(262), SITE(115215)), NM(324), SITE(115216))))), Value((-0.13)), Value(0.03)}; call(G.ease_225, undefined, t173643, uint32_t(3)); })))); })); set(t173642, NM(3056), t173641, SITE(115211)); } t173641; });
}
// function 94833
Value w12777(const Call& c) { (void)c;   const Value f3_77239 = c.fn->held_()[0]; const Value a2_77242 = c.fn->held_()[1]; const Value w_77243 = c.fn->held_()[2]; const Value s2_77244 = c.fn->held_()[3]; const Value X_77245 = c.fn->held_()[4]; const Value o_77246 = c.fn->held_()[5];  Value K2_77247 = c[0]; Value P15_77248 = c[1]; 
(void)({ const double t174415 = 0.8; set(get(K2_77247, NM(128), SITE(115558)), NM(162), Value(t174415), SITE(115559)); t174415; });
(void)({ Arr* t174416 = array(7); t174416->push(K2_77247); t174416->push(P15_77248); t174416->push(a2_77242); t174416->push(w_77243); t174416->push(s2_77244); t174416->push(X_77245); spread(t174416, o_77246); const Value t174416r = call(f3_77239, undefined, t174416->a, uint32_t(t174416->n)); keep(t174416); t174416r; });
return undefined;
}
// y 94846
Value f12782(Value q2_77277, Value P14_77256, Value hz_77271, double k_77270) { 
Value Y_77278 = ({ const Value t174448 = P14_77256; ({ const Value t174449[] = {q2_77277}; invoke(t174448, NM(241), SITE(115585), t174449, uint32_t(1)); }); });
return listed({Y_77278, add(hz_77271, Value(((num(Y_77278) - num(hz_77271)) * k_77270)))});
}
// pierAt 95694
Value w12817(const Call& c) { (void)c;     Value list5_77431 = c[0]; Value i_77432 = c[1]; 
return Value(((Jmod(num(i_77432), 3.0) == 0.0) && !truthy(({ const Value t174644 = list5_77431; ({ const Value t174645[] = {Value(function(w12818, "", 1, {i_77432}, 2))}; invoke(t174644, NM(55), SITE(115666), t174645, uint32_t(1)); }); }))));
}
// g 97289
Value f12876(Value u_77835, double dir_77833) { 
return listed({Value((dir_77833 * ({ double t175617 = ((-15.0) + (33.0 * num(u_77835))); (t175617 - ((7.0 * std::sin((num(u_77835) * 3.2))) * num(u_77835))); }))), Value(({ double t175618 = ((9.4 * num(u_77835)) * num(u_77835)); (t175618 + (1.2 * num(u_77835))); }))});
}
// fireflies 98515
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value K_78643 = c[0]; Value q2_78644 = c[1]; Value T4_78645 = c[2]; 
const Value t177952 = K_78643; needObject(t177952); Value c2_78646 = get(t177952, NM(128), SITE(117405)); Value L3_78647 = get(t177952, NM(171), SITE(117406)); Value time_78648 = get(t177952, NM(123), SITE(117407));
if (less(get(get(K_78643, NM(120), SITE(117408)), NM(103), SITE(117409)), Value(0.3), 1)) {
return undefined;
}
{ double j_78649 = 0.0;
for (; (j_78649 < 22.0); (j_78649 = (j_78649 + 1.0))) {
{
double p_78650 = Jpow(Jmax(0.0, std::sin(({ double t177955 = (num(time_78648) * (1.5 + (0.2 * Jmod(j_78649, 3.0)))); (t177955 + (4.0 * num(({ const Value t177954[] = {get(q2_78644, NM(110), SITE(117410)), Value(j_78649)}; call(G.hash_226, undefined, t177954, uint32_t(2)); })))); }))), 3.0);
if ((p_78650 < 0.05)) {
continue;
}
Value x_78651 = ({ Value t177960 = get(T4_78645, NM(7), SITE(117411)); add(t177960, Value(({ double t177959 = ({ double t177958 = ((num(({ const Value t177956[] = {get(q2_78644, NM(110), SITE(117412)), Value(j_78649), Value(1.0)}; call(G.hash_226, undefined, t177956, uint32_t(3)); })) - 0.5) * 26.0); (t177958 + (1.4 * std::sin(({ double t177957 = (num(time_78648) * 0.3); (t177957 + j_78649); })))); }); (t177959 * num(get(T4_78645, NM(235), SITE(117413)))); }))); }); double y_78652 = ({ Value t177965 = get(T4_78645, NM(8), SITE(117414)); (num(t177965) - ({ double t177964 = ({ double t177963 = (0.4 + (2.2 * num(({ const Value t177961[] = {get(q2_78644, NM(110), SITE(117415)), Value(j_78649), Value(2.0)}; call(G.hash_226, undefined, t177961, uint32_t(3)); })))); (t177963 + (0.4 * std::sin(({ double t177962 = (num(time_78648) * 0.5); (t177962 + (j_78649 * 2.0)); })))); }); (t177964 * num(get(T4_78645, NM(235), SITE(117416)))); })); });
(void)({ const Value t177966[] = {K_78643, x_78651, Value(y_78652), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_78650) * num(({ const Value t177967[] = {K_78643}; call(G.eve3_2965, undefined, t177967, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t177966, uint32_t(6)); });
(void)({ const Value t177971 = ({ const Value t177968 = K_78643; ({ const Value t177969[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_78650 * num(({ const Value t177970[] = {K_78643}; call(G.eve3_2965, undefined, t177970, uint32_t(1)); }))))}; invoke(t177968, NM(233), SITE(117417), t177969, uint32_t(2)); }); }); set(c2_78646, NM(25), t177971, SITE(117418)); t177971; });
(void)({ const Value t177972 = c2_78646; ({ const Value t177973[] = {Value((num(x_78651) - 0.8)), Value((y_78652 - 0.8)), Value(1.6), Value(1.6)}; invoke(t177972, NM(44), SITE(117419), t177973, uint32_t(4)); }); });
}
} }
return undefined;
}
// kimonos 98652
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value K_78756 = c[0]; Value q2_78757 = c[1]; Value T4_78758 = c[2]; 
double n3_78759 = (1.0 + double(i32((num(({ const Value t178256 = T4_78758; ({ const Value t178257[] = {Value(3.0)}; invoke(t178256, NM(126), SITE(117591), t178257, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_78760 = ({ const Value t178258 = G.WHEN_2958; ({ const Value t178259[] = {({ const Value t178260[] = {K_78756}; call(G.dayOf2_2953, undefined, t178260, uint32_t(1)); })}; invoke(t178258, NM(1661), SITE(117592), t178259, uint32_t(1)); }); }); bool still12_78761 = less(({ const Value t178261 = T4_78758; ({ const Value t178262[] = {Value(4.0)}; invoke(t178261, NM(126), SITE(117593), t178262, uint32_t(1)); }); }), Value(0.3), 0); bool par_78762 = ((less(get(get(K_78756, NM(171), SITE(117594)), NM(263), SITE(117595)), Value(0.7), 1) && less(get(get(K_78756, NM(120), SITE(117596)), NM(186), SITE(117597)), Value(0.5), 0)) && less(({ const Value t178263 = T4_78758; ({ const Value t178264[] = {Value(5.0)}; invoke(t178263, NM(126), SITE(117598), t178264, uint32_t(1)); }); }), Value(0.45), 0));
Value one8_78763 = Value(function(w13008, "one8", 4, {K_78756, q2_78757, summer3_78760, Value(par_78762), T4_78758}, 2));
if (still12_78761) {
{ double j_78771 = 0.0;
for (; (j_78771 < n3_78759); (j_78771 = (j_78771 + 1.0))) {
(void)({ Value t178267 = ({ Value t178266 = get(q2_78757, NM(77), SITE(117599)); add(t178266, Value((j_78771 * 0.9))); }); double t178268 = j_78771; f13008(t178267, Value(t178268), Value((truthy(double(i32(j_78771) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_78756, q2_78757, summer3_78760, par_78762, T4_78758); });
} }
} else {
(void)({ const Value t178269[] = {K_78756, q2_78757, T4_78758, Value(n3_78759), Value(44.0), Value(0.75), one8_78763}; call(G.walkers3_3115, undefined, t178269, uint32_t(7)); });
}
return undefined;
}
// stopsign 99196
Value w13071(const Call& c) { Globals& G = *now_; (void)c;     Value K_79163 = c[0]; Value q2_79164 = c[1]; Value T4_79165 = c[2]; 
Value P14_79166 = ({ const Value t179468[] = {K_79163, T4_79165}; call(G.at7_3111, undefined, t179468, uint32_t(2)); }); Value f3_79167 = ({ const Value t179469[] = {K_79163}; call(G.near6_2238, undefined, t179469, uint32_t(1)); });
(void)({ const Value t179470[] = {K_79163, P14_79166, Value(0.0), Value(2.7)}; call(G.mast3_3120, undefined, t179470, uint32_t(4)); });
(void)({ const Value t179471 = P14_79166; ({ const Value t179472[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t179473[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_79167, undefined, t179473, uint32_t(1)); })}; invoke(t179471, NM(245), SITE(118282), t179472, uint32_t(2)); }); });
(void)({ const Value t179474 = P14_79166; ({ const Value t179475[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t179476[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79167, undefined, t179476, uint32_t(1)); }), Value(1.0)}; invoke(t179474, NM(246), SITE(118283), t179475, uint32_t(3)); }); });
(void)({ const Value t179477 = P14_79166; ({ const Value t179478[] = {TX(8700), Value(0.0), Value(2.62), Value(0.19), ({ const Value t179479[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79167, undefined, t179479, uint32_t(1)); })}; invoke(t179477, NM(37), SITE(118284), t179478, uint32_t(5)); }); });
if (less(({ const Value t179480 = T4_79165; ({ const Value t179481[] = {Value(1.0)}; invoke(t179480, NM(126), SITE(118285), t179481, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t179482[] = {K_79163, P14_79166, Value(0.0), Value(1.5), Value(0.36), Value(function(w13072, "", 0, {P14_79166, f3_79167}, 2))}; call(G.diamond_3121, undefined, t179482, uint32_t(6)); });
}
return undefined;
}
// price 99394
Value w13085(const Call& c) { Globals& G = *now_; (void)c;     Value K_79244 = c[0]; Value i_79245 = c[1]; Value B12_79246 = c[2]; Value T4_79247 = c[3]; Value x_79248 = c[4]; 
Value P14_79249 = ({ const Value t179707[] = {K_79244, ({ const Value t179708 = B12_79246; ({ const Value t179709[] = {x_79248}; invoke(t179708, NM(83), SITE(118408), t179709, uint32_t(1)); }); }), ({ const Value t179710 = B12_79246; ({ const Value t179711[] = {Value(0.0), x_79248}; invoke(t179710, NM(241), SITE(118409), t179711, uint32_t(2)); }); }), get(B12_79246, NM(235), SITE(118410)), get(T4_79247, NM(239), SITE(118411))}; call(G.pen6_2956, undefined, t179707, uint32_t(5)); }); Value n3_79251 = ({ const Value t179712 = get(i_79245, NM(477), SITE(118412)); truthy(t179712) ? t179712 : Value(1.7); });
(void)({ const Value t179713 = P14_79249; ({ const Value t179714[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f13086(listed({Value(170.0), Value(174.0), Value(176.0)}), K_79244, T4_79247), Value(Jmax(1.6, (0.16 * num(get(P14_79249, NM(235), SITE(118413))))))}; invoke(t179713, NM(246), SITE(118414), t179714, uint32_t(3)); }); });
(void)({ const Value t179715[] = {K_79244, P14_79249, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(8701), get(T4_79247, NM(867), SITE(118415)), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2971, undefined, t179715, uint32_t(9)); });
(void)({ const Value t179716 = listed({listed({TX(8708), n3_79251, element(G.HOSE_3138, 0.0)}), listed({TX(8709), add(n3_79251, Value(0.11)), element(G.HOSE_3138, 1.0)}), listed({TX(8710), Value((num(n3_79251) - 0.2)), element(G.HOSE_3138, 2.0)})}); ({ const Value t179717[] = {Value(function(w13088, "", 2, {P14_79249, K_79244, T4_79247}, 2))}; invoke(t179716, NM(21), SITE(118416), t179717, uint32_t(1)); }); });
return undefined;
}
// valley3 99677
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value X_79372 = c[0]; Value z_79373 = c[1]; Value base10_79374 = c[2]; Value k_79375 = c[3]; Value sd_79376 = c[4]; 
Value n3_79377 = ({ const Value t179827[] = {sd_79376, k_79375, X_79372, Value(((num(z_79373) * 0.42) + 200.0)), Value(((num(z_79373) * 0.15) + 60.0)), Value(((num(z_79373) * 0.05) + 20.0))}; call(G.N34_3159, undefined, t179827, uint32_t(6)); }); double edge5_79378 = (210.0 + (90.0 * num(({ const Value t179828[] = {sd_79376, Value(611.0), Value((num(X_79372) / 1100.0))}; call(G.noise_227, undefined, t179828, uint32_t(3)); })))); double off3_79379 = Jmax(0.0, (num(z_79373) - edge5_79378)); Value r_79380 = ({ const Value t179829[] = {sd_79376, add(k_79375, Value(100.0)), X_79372, Value(((num(z_79373) * 0.24) + 260.0))}; call(G.ribs2_3161, undefined, t179829, uint32_t(4)); });
return Value(({ double t179834 = ({ double t179833 = ({ double t179832 = ({ double t179831 = ({ double t179830 = (num(base10_79374) - 0.5); (t179830 + ((Jmin(num(z_79373), 260.0) * 0.006) * num(n3_79377))); }); (t179831 + ((Jmin(off3_79379, 900.0) * 0.5) * (0.3 + (1.0 * num(r_79380))))); }); (t179832 + (less(z_79373, Value(1500.0), 1) ? (200.0 * num(r_79380)) : 0.0)); }); (t179833 + (less(z_79373, Value(5000.0), 1) ? (460.0 * num(r_79380)) : 0.0)); }); (t179834 + (less(z_79373, Value(12000.0), 1) ? (700.0 * num(r_79380)) : 0.0)); }));
}
// paint 100540
Value w13168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_79519 = c[0]; Value draw4_79520 = c[1]; 
(void)({ const Value t180108 = ({ const Value t180107 = get(at14_79519, NM(332), SITE(118645)); truthy(t180107) ? t180107 : Value(0.0); }); set(self, NM(847), t180108, SITE(118646)); t180108; });
{ Finally fin_180109([&] {
(void)({ const double t180110 = 0.0; set(self, NM(847), Value(t180110), SITE(118647)); t180110; });
});
{
return ({ const Value t180111 = self; ({ const Value t180112[] = {at14_79519, draw4_79520}; invoke(t180111, NM(3084), SITE(118648), t180112, uint32_t(2)); }); });
}
}
}
// HOME2 101069
Value w13211(const Call& c) { (void)c;     Value z_79721 = c[0]; Value i_79722 = c[1]; 
return Value((((num(i_79722) * 30.0) * num(z_79721)) / 600.0));
}
// wagon 101615
Value w13256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_79971 = c[0]; Value j_79972 = c[1]; Value n3_79973 = c[2]; Value f3_79974 = c[3]; Value b_79975 = c[4]; Value r_79976 = c[5]; Value far7_79977 = c[6]; Value seed2_79978 = c[7]; 
Value L3_79979 = get(self, NM(171), SITE(119229)); Value d_79980 = listed({Value(({ Value t180822 = element(f3_79974, 0.0); (num(t180822) - num(element(b_79975, 0.0))); })), Value(({ Value t180823 = element(f3_79974, 1.0); (num(t180823) - num(element(b_79975, 1.0))); })), Value(({ Value t180824 = element(f3_79974, 2.0); (num(t180824) - num(element(b_79975, 2.0))); }))}); double len2_79981 = ({ const double t180826 = ({ Value t180825 = element(d_79980, 0.0); Jhypot(num(t180825), num(element(d_79980, 2.0))); }); truthy(t180826) ? t180826 : 1.0; }); Value U2_79982 = ({ const Value t180827 = d_79980; ({ const Value t180828[] = {Value(function(w13257, "", 1, {Value(len2_79981)}, 2))}; invoke(t180827, NM(16), SITE(119230), t180828, uint32_t(1)); }); }); Value V3_79983 = listed({Value((-num(element(U2_79982, 2.0)))), Value(0.0), element(U2_79982, 0.0)}); Value m3_79984 = ({ const Value t180829 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t180830[] = {Value(function(w13258, "", 1, {f3_79974, b_79975}, 2))}; invoke(t180829, NM(16), SITE(119231), t180830, uint32_t(1)); }); }); double h4_79985 = (len2_79981 / 2.0); double near13_79987 = ((({ double t180833 = ({ Value t180831 = element(m3_79984, 0.0); (num(t180831) * num(element(V3_79983, 0.0))); }); (t180833 + ({ Value t180832 = element(m3_79984, 2.0); (num(t180832) * num(element(V3_79983, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back5_79988 = ((({ double t180836 = ({ Value t180834 = element(m3_79984, 0.0); (num(t180834) * num(element(U2_79982, 0.0))); }); (t180836 + ({ Value t180835 = element(m3_79984, 2.0); (num(t180835) * num(element(U2_79982, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim12_79990 = get(self, NM(203), SITE(119232));

Value glass3_79994 = (less(dim12_79990, Value(0.3), 1) ? ({ const Value t180837[] = {G.GLASS7_3247, listed({Value(255.0), Value(226.0), Value(170.0)}), dim12_79990}; call(G.mix33_3244, undefined, t180837, uint32_t(3)); }) : G.GLASS7_3247); double gk_79995 = (less(dim12_79990, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_79997 = Value(function(w13266, "lamp8", 2, {dim12_79990, m3_79984, U2_79982, V3_79983, self}, 2));

bool first3_79999 = equal(j_79972, Value(0.0)); bool last4_80000 = equal(j_79972, Value((num(n3_79973) - 1.0)));
(void)f13264(h4_79985, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
if (equal(what_79971, TX(8717))) {
{
double w2_80054 = 1.68; double N8_80055 = 13.0;
if ((first3_79999 || last4_80000)) {
{
double g_80056 = (first3_79999 ? 1.0 : (-1.0));
(void)f13267(g_80056, N8_80055, 1.1, 4.5, w2_80054, G.WHITE24_3238, h4_79985, L3_79979, near13_79987, back5_79988, m3_79984, U2_79982, V3_79983);
(void)f13263(((g_80056 > 0.0) ? (-h4_79985) : ((-h4_79985) + N8_80055)), ((g_80056 > 0.0) ? (h4_79985 - N8_80055) : h4_79985), 0.9, 4.5, w2_80054, G.WHITE24_3238, undefined, back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13262(Value(((g_80056 > 0.0) ? (-h4_79985) : ((-h4_79985) + (N8_80055 * 0.3)))), Value(((g_80056 > 0.0) ? (h4_79985 - (N8_80055 * 0.3)) : h4_79985)), 1.5, 2.0, w2_80054, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13265(((g_80056 > 0.0) ? ((-h4_79985) + 2.0) : (((-h4_79985) + N8_80055) + 1.0)), ((g_80056 > 0.0) ? ((h4_79985 - N8_80055) - 1.0) : (h4_79985 - 2.0)), 2.6, 3.4, w2_80054, 1.4, 0.8, far7_79977, glass3_79994, gk_79995, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)({ const Value t180838 = L3_79979; ({ const Value t180839[] = {f13259(Value((g_80056 * (h4_79985 - (N8_80055 * 0.5)))), Value(3.5), Value((-1.0)), m3_79984, U2_79982, V3_79983), f13259(Value((g_80056 * (h4_79985 - (N8_80055 * 0.5)))), Value(3.5), Value(1.0), m3_79984, U2_79982, V3_79983), f13259(Value((g_80056 * (h4_79985 - (N8_80055 * 0.72)))), Value(4.15), Value(1.0), m3_79984, U2_79982, V3_79983), f13259(Value((g_80056 * (h4_79985 - (N8_80055 * 0.72)))), Value(4.15), Value((-1.0)), m3_79984, U2_79982, V3_79983), G.GLASS7_3247, Value(3.0)}; invoke(t180838, NM(1626), SITE(119233), t180839, uint32_t(6)); }); });
(void)({ const Value t180840[] = {Value((g_80056 * h4_79985)), Value(1.7)}; call(lamp8_79997, undefined, t180840, uint32_t(2)); });
}
} else {
{
(void)f13263((-h4_79985), h4_79985, 0.9, 4.5, w2_80054, G.WHITE24_3238, undefined, back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13262(Value((-h4_79985)), Value(h4_79985), 1.5, 2.0, w2_80054, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13265(((-h4_79985) + 2.0), (h4_79985 - 2.0), 2.6, 3.4, w2_80054, 1.4, 0.8, far7_79977, glass3_79994, gk_79995, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
}
}
return undefined;
}
}
if (equal(what_79971, TX(8716))) {
{
double w2_80057 = 1.42; Value c3_80058 = get(self, NM(568), SITE(119234)); Value body3_80059 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f13263((-h4_79985), h4_79985, 0.55, 3.42, w2_80057, body3_80059, listed({Value(170.0), Value(176.0), Value(178.0)}), back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13262(Value((-h4_79985)), Value(h4_79985), 2.95, 3.28, w2_80057, c3_80058, 3.0, 0.02, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
if ((std::fabs(num(far7_79977)) > 500.0)) {
(void)f13262(Value(((-h4_79985) + 1.0)), Value((h4_79985 - 1.0)), 1.75, 2.7, w2_80057, ({ const Value t180841[] = {glass3_79994, body3_80059, Value(0.4)}; call(G.mix33_3244, undefined, t180841, uint32_t(3)); }), gk_79995, 0.02, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
} else {
{ double e_80060 = 0.0;
for (; (e_80060 < 4.0); (e_80060 = (e_80060 + 1.0))) {
{
double a2_80061 = (((-h4_79985) + 1.42) + (e_80060 * 4.95));
(void)f13262(Value(a2_80061), Value((a2_80061 + 1.48)), 0.7, 1.55, w2_80057, c3_80058, 3.0, 0.02, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
for (Walk t180843(listed({Value((a2_80061 + 0.08)), Value((a2_80061 + 0.8))})); t180843.next();) { Value u_80062 = t180843.now();
(void)f13262(u_80062, add(u_80062, Value(0.6)), 1.65, 2.75, w2_80057, glass3_79994, gk_79995, 0.02, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
}
(void)f13262(Value((a2_80061 + 2.1)), Value((a2_80061 + 4.1)), 1.67, 2.72, w2_80057, glass3_79994, gk_79995, 0.02, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
}
} }
}
if (((first3_79999 && (back5_79988 > 0.0)) || (last4_80000 && (back5_79988 < 0.0)))) {
{
double u_80063 = (back5_79988 * h4_79985);
for (Walk t180844(listed({listed({Value(0.55), Value(3.42), Value(w2_80057), c3_80058, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t180844.next();) { const Value t180845 = listOf(t180844.now()); Value y02_80064 = element(t180845, 0.0); Value y12_80065 = element(t180845, 1.0); Value v_80066 = element(t180845, 2.0); Value q2_80067 = element(t180845, 3.0); Value z_80068 = element(t180845, 4.0); Value e_80069 = element(t180845, 5.0);
(void)({ const Value t180846 = L3_79979; ({ const Value t180847[] = {({ double t180848 = (u_80063 + (back5_79988 * num(e_80069))); f13259(Value(t180848), y02_80064, Value((-num(v_80066))), m3_79984, U2_79982, V3_79983); }), f13259(Value((u_80063 + (back5_79988 * num(e_80069)))), y02_80064, v_80066, m3_79984, U2_79982, V3_79983), f13259(Value((u_80063 + (back5_79988 * num(e_80069)))), y12_80065, v_80066, m3_79984, U2_79982, V3_79983), ({ double t180849 = (u_80063 + (back5_79988 * num(e_80069))); f13259(Value(t180849), y12_80065, Value((-num(v_80066))), m3_79984, U2_79982, V3_79983); }), q2_80067, z_80068}; invoke(t180846, NM(1626), SITE(119235), t180847, uint32_t(6)); }); });
}
}
}
if (first3_79999) {
(void)({ const Value t180850[] = {Value(h4_79985), Value(1.2)}; call(lamp8_79997, undefined, t180850, uint32_t(2)); });
}
if (last4_80000) {
(void)({ const Value t180851[] = {Value((-h4_79985)), Value(1.2)}; call(lamp8_79997, undefined, t180851, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_79971, TX(7522))) {
{
double engines_80070 = (2.0 + double(i32((num(({ const Value t180852[] = {Value(5.0)}; call(r_79976, undefined, t180852, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_80071 = (less(({ const Value t180854[] = {Value(6.0)}; call(r_79976, undefined, t180854, uint32_t(1)); }), Value(0.6), 0) ? TX(4190) : (less(({ const Value t180853[] = {Value(6.0)}; call(r_79976, undefined, t180853, uint32_t(1)); }), Value(0.8), 0) ? TX(7440) : TX(7441))); double w2_80072 = 1.5;
if (less(j_79972, Value(engines_80070), 0)) {
{
Value c3_80073 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f13263((-h4_79985), (h4_79985 - 0.3), 1.0, 1.9, w2_80072, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13263(((-h4_79985) + 0.6), (h4_79985 - 4.8), 1.9, 4.3, 1.15, c3_80073, undefined, back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13263((h4_79985 - 4.6), (h4_79985 - 2.0), 1.9, 4.8, w2_80072, c3_80073, undefined, back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13263((h4_79985 - 2.0), (h4_79985 - 0.5), 1.9, 3.0, 1.0, c3_80073, undefined, back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13262(Value((h4_79985 - 4.0)), Value((h4_79985 - 2.6)), 3.4, 4.3, w2_80072, G.GLASS7_3247, 3.0, 0.02, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
if (first3_79999) {
(void)({ const Value t180855[] = {Value(h4_79985), Value(3.2)}; call(lamp8_79997, undefined, t180855, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_80071, TX(4190)) || (Jmod(num(j_79972), 9.0) < 3.0))) {
{
(void)f13263((-h4_79985), h4_79985, 0.9, 1.25, 1.3, G.DARK6_3237, undefined, back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
Value a2_80074 = ({ const Value t180856[] = {add(Value(10.0), j_79972)}; call(r_79976, undefined, t180856, uint32_t(1)); });
(void)f13263(((-h4_79985) + 0.7), (h4_79985 - 0.7), 1.25, 3.95, 1.3, ({ Value t180858 = G.BOX3_3245; element(t180858, double(i32((num(({ const Value t180857[] = {add(Value(20.0), j_79972)}; call(r_79976, undefined, t180857, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
if (less(a2_80074, Value(0.16), 3)) {
{
double q2_80075 = (less(a2_80074, Value(0.4), 0) ? 2.6 : 0.0);
(void)f13263((((-h4_79985) + 0.7) + q2_80075), ((h4_79985 - 0.7) - q2_80075), 3.98, 6.7, 1.3, ({ Value t180860 = G.BOX3_3245; element(t180860, double(i32((num(({ const Value t180859[] = {add(Value(60.0), j_79972)}; call(r_79976, undefined, t180859, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
}
}
}
} else {
if (equal(kind3_80071, TX(7440))) {
{
Value c3_80076 = ({ Value t180861 = G.BOX3_3245; element(t180861, (truthy(Jmod(num(j_79972), 5.0)) ? 6.0 : 4.0)); });
(void)f13263((-h4_79985), h4_79985, 0.9, 1.2, 1.2, G.DARK6_3237, undefined, back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
{ double e_80078 = 0.0;
for (; (e_80078 < 5.0); (e_80078 = (e_80078 + 1.0))) {
{
const Value t180863 = listOf(f13268(e_80078)); Value v0_80080 = element(t180863, 0.0); Value y02_80081 = element(t180863, 1.0); const Value t180864 = listOf(f13268((e_80078 + 1.0))); Value v1_80082 = element(t180864, 0.0); Value y12_80083 = element(t180864, 1.0);
(void)({ const Value t180865 = L3_79979; ({ const Value t180866[] = {f13259(Value(((-h4_79985) + 1.0)), y02_80081, Value((near13_79987 * num(v0_80080))), m3_79984, U2_79982, V3_79983), f13259(Value((h4_79985 - 1.0)), y02_80081, Value((near13_79987 * num(v0_80080))), m3_79984, U2_79982, V3_79983), f13259(Value((h4_79985 - 1.0)), y12_80083, Value((near13_79987 * num(v1_80082))), m3_79984, U2_79982, V3_79983), f13259(Value(((-h4_79985) + 1.0)), y12_80083, Value((near13_79987 * num(v1_80082))), m3_79984, U2_79982, V3_79983), f13260(c3_80076, (0.78 + (0.1 * e_80078))), Value(3.0)}; invoke(t180865, NM(1626), SITE(119236), t180866, uint32_t(6)); }); });
}
} }
double u_80077 = (back5_79988 * (h4_79985 - 1.0));
{ double e_80085 = 0.0;
for (; (e_80085 < 8.0); (e_80085 = (e_80085 + 1.0))) {
{
double q2_80086 = ((e_80085 * M_PI) / 4.0); double q1_80087 = (q2_80086 + (M_PI / 4.0));
(void)({ const Value t180868 = L3_79979; ({ const Value t180869[] = {f13259(Value(u_80077), Value(2.8), Value(0.0), m3_79984, U2_79982, V3_79983), f13259(Value(u_80077), Value((2.8 + (1.5 * std::sin(q2_80086)))), Value((1.5 * std::cos(q2_80086))), m3_79984, U2_79982, V3_79983), f13259(Value(u_80077), Value((2.8 + (1.5 * std::sin(q1_80087)))), Value((1.5 * std::cos(q1_80087))), m3_79984, U2_79982, V3_79983), f13259(Value(u_80077), Value(2.8), Value(0.0), m3_79984, U2_79982, V3_79983), f13260(c3_80076, 0.75), Value(3.0)}; invoke(t180868, NM(1626), SITE(119237), t180869, uint32_t(6)); }); });
}
} }
(void)f13263((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK6_3237, undefined, back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
}
} else {
{
Value c3_80088 = ({ Value t180870 = G.BOX3_3245; element(t180870, (truthy(Jmod(num(j_79972), 4.0)) ? 4.0 : 5.0)); });
(void)f13263(((-h4_79985) + 0.4), (h4_79985 - 0.4), 2.0, 4.6, w2_80072, c3_80088, listed({Value(58.0), Value(54.0), Value(52.0)}), back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13262(Value(((-h4_79985) + 3.0)), Value((h4_79985 - 3.0)), 1.0, 2.0, 1.1, f13260(c3_80088, 0.7), MISSING, MISSING, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
}
}
}
return undefined;
}
}
if (equal(what_79971, TX(8718))) {
{
double w2_80089 = 1.45;
if (first3_79999) {
{
Value c3_80090 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f13263((-h4_79985), (h4_79985 - 3.0), 1.0, 4.1, w2_80089, c3_80090, listed({Value(92.0), Value(60.0), Value(54.0)}), back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13267(1.0, 3.0, 2.2, 4.1, w2_80089, c3_80090, h4_79985, L3_79979, near13_79987, back5_79988, m3_79984, U2_79982, V3_79983);
(void)f13262(Value((-h4_79985)), Value((h4_79985 - 0.4)), 1.6, 2.1, w2_80089, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13262(Value((h4_79985 - 3.6)), Value((h4_79985 - 2.2)), 2.9, 3.7, w2_80089, G.GLASS7_3247, 3.0, 0.03, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)({ const Value t180871[] = {Value(h4_79985), Value(2.2)}; call(lamp8_79997, undefined, t180871, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t180872 = listed({Value(54.0), Value(86.0), Value(140.0)}); f13263((-h4_79985), h4_79985, 1.0, 3.9, w2_80089, t180872, listed({Value(74.0), Value(76.0), Value(78.0)}), back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983); });
(void)f13262(Value((-h4_79985)), Value(h4_79985), 2.05, 3.15, w2_80089, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13262(Value((-h4_79985)), Value(h4_79985), 1.25, 1.5, w2_80089, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13265(((-h4_79985) + 1.4), (h4_79985 - 1.2), 2.2, 3.0, w2_80089, 2.24, 1.35, far7_79977, glass3_79994, gk_79995, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
if (last4_80000) {
(void)({ const Value t180873[] = {Value((-h4_79985)), Value(1.6)}; call(lamp8_79997, undefined, t180873, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_79971, TX(2204))) {
{
double w2_80091 = 1.42; Value c3_80092 = ({ Value t180874 = G.LOCAL_3246; element(t180874, double(i32(Jmod((Jmod(num(seed2_79978), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f13263((-h4_79985), h4_79985, 0.9, 3.8, w2_80091, c3_80092, listed({Value(150.0), Value(154.0), Value(156.0)}), back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13262(Value((-h4_79985)), Value(h4_79985), 1.95, 3.15, w2_80091, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13265(((-h4_79985) + 1.6), (h4_79985 - 1.4), 2.1, 3.0, w2_80091, 2.0, 1.5, far7_79977, glass3_79994, gk_79995, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
double u_80093 = (back5_79988 * h4_79985);
(void)({ const Value t180875 = L3_79979; ({ const Value t180876[] = {f13259(Value((u_80093 + (back5_79988 * 0.03))), Value(2.2), Value((-1.0)), m3_79984, U2_79982, V3_79983), f13259(Value((u_80093 + (back5_79988 * 0.03))), Value(2.2), Value(1.0), m3_79984, U2_79982, V3_79983), f13259(Value((u_80093 + (back5_79988 * 0.03))), Value(3.1), Value(1.0), m3_79984, U2_79982, V3_79983), f13259(Value((u_80093 + (back5_79988 * 0.03))), Value(3.1), Value((-1.0)), m3_79984, U2_79982, V3_79983), glass3_79994, Value(gk_79995)}; invoke(t180875, NM(1626), SITE(119238), t180876, uint32_t(6)); }); });
if (first3_79999) {
(void)({ const Value t180877[] = {Value(h4_79985), Value(1.7)}; call(lamp8_79997, undefined, t180877, uint32_t(2)); });
}
if (last4_80000) {
(void)({ const Value t180878[] = {Value((-h4_79985)), Value(1.7)}; call(lamp8_79997, undefined, t180878, uint32_t(2)); });
}
return undefined;
}
}
bool red_80001 = equal(what_79971, TX(7294)); double w_80002 = (red_80001 ? 1.32 : 1.48); Value c2_80003 = (red_80001 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_79999 && !red_80001)) {
{
(void)f13267(1.0, 7.0, 1.4, 4.1, w_80002, c2_80003, h4_79985, L3_79979, near13_79987, back5_79988, m3_79984, U2_79982, V3_79983);
(void)f13263((-h4_79985), (h4_79985 - 7.0), 1.0, 4.1, w_80002, c2_80003, listed({Value(120.0), Value(116.0), Value(114.0)}), back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)({ const Value t180879 = L3_79979; ({ const Value t180880[] = {f13259(Value((h4_79985 - 3.4)), Value(3.05), Value((-1.1)), m3_79984, U2_79982, V3_79983), f13259(Value((h4_79985 - 3.4)), Value(3.05), Value(1.1), m3_79984, U2_79982, V3_79983), f13259(Value((h4_79985 - 5.0)), Value(3.75), Value(1.1), m3_79984, U2_79982, V3_79983), f13259(Value((h4_79985 - 5.0)), Value(3.75), Value((-1.1)), m3_79984, U2_79982, V3_79983), G.GLASS7_3247, Value(3.0)}; invoke(t180879, NM(1626), SITE(119239), t180880, uint32_t(6)); }); });
}
} else {
(void)f13263((-h4_79985), h4_79985, 1.0, (red_80001 ? 3.7 : 4.1), w_80002, c2_80003, listed({Value(122.0), Value(118.0), Value(116.0)}), back5_79988, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
}
(void)f13262(Value((-h4_79985)), Value(((first3_79999 && !red_80001) ? (h4_79985 - 3.0) : h4_79985)), 1.05, 1.45, w_80002, f13260(c2_80003, 0.72), 3.0, 0.015, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
(void)f13265(((-h4_79985) + 1.2), (first3_79999 ? (h4_79985 - (red_80001 ? 5.0 : 8.0)) : (h4_79985 - 1.0)), 2.2, 3.15, w_80002, (red_80001 ? 2.1 : 2.4), (red_80001 ? 1.5 : 1.8), far7_79977, glass3_79994, gk_79995, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
if (first3_79999) {
(void)({ const Value t180881[] = {Value(h4_79985), Value(1.8)}; call(lamp8_79997, undefined, t180881, uint32_t(2)); });
}
if (last4_80000) {
(void)({ const Value t180882[] = {Value((-h4_79985)), Value(1.8)}; call(lamp8_79997, undefined, t180882, uint32_t(2)); });
}
return undefined;
}
// flag 103018
Value w13321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80349 = c[0]; Value d_80350 = c[1]; Value h4_80351 = c[2]; Value c2_80352 = c[3]; Value t181368 = c[4]; if (t181368.undef()) t181368 = c2_80352; Value c22_80353 = t181368; 
(void)({ const Value t181369 = self; ({ const Value t181370[] = {X_80349, d_80350}; invoke(t181369, NM(53), SITE(119518), t181370, uint32_t(2)); }); });
(void)({ const Value t181371 = self; ({ const Value t181372[] = {X_80349, d_80350, Value(0.0), h4_80351, Value(0.07), get(G.C2_3308, NM(1699), SITE(119519))}; invoke(t181371, NM(460), SITE(119520), t181372, uint32_t(6)); }); });
{ double i_80354 = 0.0;
for (; (i_80354 < 3.0); (i_80354 = (i_80354 + 1.0))) {
(void)({ const Value t181374 = self; ({ const Value t181375[] = {listed({listed({add(X_80349, Value((i_80354 * 0.55))), Value(({ double t181376 = (num(h4_80351) - 1.0); (t181376 + (0.06 * double(i32(i_80354) & i32(1.0)))); })), d_80350}), listed({add(X_80349, Value(((i_80354 + 1.0) * 0.55))), Value(({ double t181377 = (num(h4_80351) - 1.0); (t181377 + (0.06 * double(i32((i_80354 + 1.0)) & i32(1.0)))); })), d_80350}), listed({add(X_80349, Value(((i_80354 + 1.0) * 0.55))), Value(({ double t181378 = (num(h4_80351) - 0.05); (t181378 + (0.06 * double(i32((i_80354 + 1.0)) & i32(1.0)))); })), d_80350}), listed({add(X_80349, Value((i_80354 * 0.55))), Value(({ double t181379 = (num(h4_80351) - 0.05); (t181379 + (0.06 * double(i32(i_80354) & i32(1.0)))); })), d_80350})}), ({ const Value t181380[] = {((i_80354 == 1.0) ? c22_80353 : c2_80352), Value((1.0 - (0.06 * i_80354)))}; call(G.dim6_3307, undefined, t181380, uint32_t(2)); })}; invoke(t181374, NM(644), SITE(119521), t181375, uint32_t(2)); }); });
} }
return undefined;
}
// function 103576
Value w13377(const Call& c) { Globals& G = *now_; (void)c;   const Value X_80794 = c.fn->held_()[0]; const Value S37_80783 = c.fn->held_()[1];  Value e_80795 = restArgs(c, 0); 
return ({ Arr* t182247 = array(4); t182247->push(Value(85.0)); t182247->push(Value(Jround((num(X_80794) * 10.0)))); t182247->push(S37_80783); spread(t182247, e_80795); const Value t182247r = call(G.hash_226, undefined, t182247->a, uint32_t(t182247->n)); keep(t182247); t182247r; });
}
// put6 104170
Value f13426(double w_81100, Value fn_81101, Box* x_81083, Value g_81080) { 
while (!({ Value t183358 = x_81083->v; f13423(t183358, add(x_81083->v, Value(w_81100)), g_81080); })) {
(void)(x_81083->v = add(x_81083->v, Value(1.5)));
}
(void)({ const Value t183359[] = {x_81083->v}; call(fn_81101, undefined, t183359, uint32_t(1)); });
(void)(x_81083->v = add(x_81083->v, Value((w_81100 + 1.0))));
return undefined;
}
// list 105129
Value w13462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81252 = c[0]; Value K_81253 = c[1]; Value st4_81254 = c[2]; Value s2_81255 = c[3]; 
Value out10_81256 = Value(array()); const Value t183783 = A3_81252; needObject(t183783); Value T4_81257 = get(t183783, NM(1433), SITE(120683)); Value w_81258 = get(t183783, NM(4), SITE(120684)); Value l_81259 = Value(array());
for (Walk t183784(({ const Value t183785 = get(get(A3_81252, NM(1668), SITE(120685)), NM(197), SITE(120686)); invoke(t183785, NM(1296), SITE(120687), nullptr, uint32_t(0)); })); t183784.next();) { Value q2_81260 = t183784.now();
for (Walk t183786(get(q2_81260, NM(440), SITE(120688))); t183786.next();) { Value i_81261 = t183786.now();
if (truthy(({ const Value t183794 = ({ const Value t183792 = ({ const Value t183790 = ({ Value t183788; t183788 = ({ const Value t183789 = i_81261; if (t183789.none()) goto L183787; get(t183789, NM(790), SITE(120689)); }); L183787: t183788; }); !truthy(t183790) ? t183790 : Value(!truthy(get(get(i_81261, NM(790), SITE(120690)), NM(505), SITE(120691)))); }); !truthy(t183792) ? t183792 : Value(({ Value t183791 = get(i_81261, NM(83), SITE(120692)); less(t183791, Value((num(s2_81255) - 100.0)), 1); })); }); !truthy(t183794) ? t183794 : Value(({ Value t183793 = get(i_81261, NM(83), SITE(120693)); less(t183793, add(s2_81255, Value(G.FAR8_3348)), 0); })); }))) {
(void)({ const Value t183795 = l_81259; ({ const Value t183796[] = {i_81261}; invoke(t183795, NM(2), SITE(120694), t183796, uint32_t(1)); }); });
}
}
}
(void)({ const Value t183797 = l_81259; ({ const Value t183798[] = {Value(function(w13463, "", 2, {s2_81255}, 2))}; invoke(t183797, NM(67), SITE(120695), t183798, uint32_t(1)); }); });
for (Walk t183799(l_81259); t183799.next();) { const Value t183800 = t183799.now(); needObject(t183800); Value X_81264 = get(t183800, NM(83), SITE(120696)); Value v_81265 = get(t183800, NM(790), SITE(120697));
{
if (({ Value t183801 = lengthOf(out10_81256, SITE(120698)); less(t183801, Value(G.MOST11_3349), 1); })) {
break;
}
Value q2_81266 = made(SHAPE(1964), {get(v_81265, NM(77), SITE(120699)), get(v_81265, NM(108), SITE(120700)), get(v_81265, NM(110), SITE(120701)), get(v_81265, NM(64), SITE(120702)), get(v_81265, NM(1384), SITE(120703)), Value(function(w13464, "r", 1, {w_81258, v_81265}, 2))}); double turn5_81267 = (truthy(({ const bool t183802 = less(get(v_81265, NM(84), SITE(120704)), Value(0.0), 0); t183802 ? Value(t183802) : get(v_81265, NM(1384), SITE(120705)); })) ? 1.0 : (-1.0));
double n3_81268 = 0.0;
for (Walk t183803(({ const Value t183805 = K_81253; ({ const Value t183806[] = {q2_81266}; invoke(t183805, NM(1477), SITE(120706), t183806, uint32_t(1)); }); })); t183803.next();) { const Value t183804 = listOf(t183803.now()); Value kind3_81270 = element(t183804, 0.0); Value x_81271 = element(t183804, 1.0); Value z_81272 = element(t183804, 2.0); Value o_81273 = element(t183804, 3.0); Value a2_81274 = element(t183804, 4.0);
{
if (equal(kind3_81270, TX(1851))) {
continue;
}
Value id_81275 = glue({TX(4830), get(v_81265, NM(110), SITE(120707)), TX(488), Value(double(i32(num(get(v_81265, NM(77), SITE(120708)))) | i32(0.0))), TX(488), get(v_81265, NM(84), SITE(120709)), TX(488), Value(({ const double t183807 = n3_81268; n3_81268 = (t183807 + 1.0); t183807; }))}); double d_81276 = ((num(x_81271) - num(get(v_81265, NM(77), SITE(120710)))) * turn5_81267); Value X12_81277 = add(X_81264, Value(d_81276));
if (((less(a2_81274, Value(0.35), 0) || less(X12_81277, Value((num(s2_81255) - 4.0)), 0)) || less(X12_81277, add(s2_81255, Value(G.FAR8_3348)), 1))) {
continue;
}
double across2_81278 = (less(get(v_81265, NM(84), SITE(120713)), Value(0.0), 0) ? (num(get(v_81265, NM(108), SITE(120711))) - num(z_81272)) : (num(z_81272) - num(get(v_81265, NM(108), SITE(120712))))); double foot8_81279 = f3895(v_81265, d_81276, across2_81278);
Value B12_81280 = ({ const bool t183812 = !equal(kind3_81270, TX(1816)); !t183812 ? Value(t183812) : ({ const Value t183811 = ({ Value t183809; t183809 = ({ const Value t183810 = get(get(w_81258, NM(78), SITE(120714)), NM(1016), SITE(120715)); if (t183810.none()) goto L183808; element(t183810, kind3_81270); }); L183808: t183809; }); truthy(t183811) ? t183811 : element(G.BEASTS_952, kind3_81270); }); }); Value k_81281 = ({ const Value t183813 = get(o_81273, NM(135), SITE(120716)); truthy(t183813) ? t183813 : Value(1.0); }); double up6_81282 = (truthy(B12_81280) ? ((({ Value t183815 = ({ const Value t183814 = get(B12_81280, NM(1001), SITE(120717)); truthy(t183814) ? t183814 : Value(0.0); }); Jmax(num(t183815), (num(get(B12_81280, NM(428), SITE(120718))) * 1.35)); }) * num(k_81281)) + 0.3) : (2.55 * num(k_81281))); double wide4_81283 = (truthy(B12_81280) ? ((({ Value t183817 = ({ const Value t183816 = get(B12_81280, NM(299), SITE(120719)); truthy(t183816) ? t183816 : Value(0.0); }); Jmax(Jmax(num(t183817), num(get(B12_81280, NM(428), SITE(120720)))), 0.5); }) * 2.4) * num(k_81281)) : (equal(get(o_81273, NM(57), SITE(120721)), TX(73)) ? 3.0 : 2.3)); Value p_81284 = ({ const Value t183818 = T4_81257; ({ const Value t183819[] = {X12_81277, Value(object())}; invoke(t183818, NM(53), SITE(120722), t183819, uint32_t(2)); }); });
(void)({ const Value t183820 = out10_81256; ({ const Value t183821[] = {made(SHAPE(1965), {id_81275, X12_81277, ({ const Value t183822[] = {({ Obj* t183823 = object(2); copyInto(t183823, p_81284); copyInto(t183823, ({ const Value t183824 = T4_81257; ({ const Value t183825[] = {X12_81277, Value(object())}; invoke(t183824, NM(981), SITE(120723), t183825, uint32_t(2)); }); })); Value{t183823}; }), add(get(v_81265, NM(394), SITE(120724)), Value(across2_81278))}; call(G.bow2_3193, undefined, t183822, uint32_t(2)); }), Value(foot8_81279), get(K_81253, NM(77), SITE(120725)), get(v_81265, NM(108), SITE(120726)), Value(wide4_81283), Value(up6_81282), Value(0.25), Value(true), Value(function(w13465, "paint", 0, {K_81253, B12_81280, kind3_81270, v_81265, o_81273}, 2))})}; invoke(t183820, NM(2), SITE(120727), t183821, uint32_t(1)); }); });
}
}
}
}
return out10_81256;
}
// function 105711
Value w13513(const Call& c) { (void)c;     Value a2_81512 = c[0]; Value b_81513 = c[1]; 
return Value(({ const double t184266 = ({ Value t184264 = element(b_81513, 0.0); (num(t184264) - num(element(a2_81512, 0.0))); }); truthy(t184266) ? t184266 : ({ Value t184265 = element(b_81513, 1.0); (num(t184265) - num(element(a2_81512, 1.0))); }); }));
}
// function 106298
Value w13641(const Call& c) { (void)c;   const double l_82186 = num(c.fn->held_()[0]);  Value v_82187 = c[0]; 
return Value((num(v_82187) / l_82186));
}
// at14 106421
Value f13671(Value p_82350, Value o2_82351, Value y_82352, Value pt_82340) { 
return ({ const Value t185516[] = {p_82350, o2_82351, Value((num(y_82352) - num(get(p_82350, NM(200), SITE(121788)))))}; call(pt_82340, undefined, t185516, uint32_t(3)); });
}
Value w13671(const Call& c) { (void)c; const Value pt_82340 = c.fn->held_()[0]; return Value(f13671(c[0], c[1], c[2], pt_82340)); }
// function 106439
Value w13680(const Call& c) { (void)c;   const Value o_82384 = c.fn->held_()[0]; const double e_82388 = num(c.fn->held_()[1]);  Value f3_82394 = c[0]; 
return Value((num(({ const Value t185556[] = {f3_82394}; call(o_82384, undefined, t185556, uint32_t(1)); })) - e_82388));
}
// function 106440
Value w13683(const Call& c) { (void)c;   const Value o_82384 = c.fn->held_()[0]; const double e_82388 = num(c.fn->held_()[1]);  Value f3_82397 = c[0]; 
return add(({ const Value t185559[] = {f3_82397}; call(o_82384, undefined, t185559, uint32_t(1)); }), Value(e_82388));
}
// hintOf 108071
Value w13840(const Call& c) { Globals& G = *now_; (void)c;     Value what_83103 = c[0]; 
return ({ const Value t186591 = element(G.HINT_3216, what_83103); truthy(t186591) ? t186591 : Value(object()); });
}
// barrier 108355
Value w13847(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_6642;
}
// step 108501
Value w13871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_83121 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_83127 = c[0]; Value pos_83128 = c[1]; Value phase2_83129 = c[2]; 
if ((less(pos_83128, Value((num(get(self, NM(1200), SITE(122745))) - 3.0)), 0) || less(phase2_83129, get(self, NM(2645), SITE(122746)), 0))) {
(void)({ const Value t186620 = self; invoke(t186620, NM(918), SITE(122747), nullptr, uint32_t(0)); });
}
(void)({ const Value t186621 = pos_83128; set(self, NM(1200), t186621, SITE(122748)); t186621; });
(void)({ const Value t186622 = phase2_83129; set(self, NM(2645), t186622, SITE(122749)); t186622; });
(void)({ const Value t186623 = self; const Value t186625 = get(t186623, NM(122), SITE(122750)); const Value t186626 = add(t186625, dt_83127); set(t186623, NM(122), t186626, SITE(122751)); t186626; });
Value what_83130 = ({ const Value t186628 = ({ const Value t186627[] = {pos_83128, phase2_83129}; call(G.call_3454, undefined, t186627, uint32_t(2)); }); set(self, NM(85), t186628, SITE(122752)); t186628; }); Value Q2_83132 = ({ const Value t186629 = _Helper_83121->v; ({ const Value t186630[] = {what_83130, get(self, NM(122), SITE(122753)), pos_83128}; invoke(t186629, NM(499), SITE(122754), t186630, uint32_t(3)); }); }); Value P14_83133 = ({ const Value t186632 = self; Value t186631 = get(t186632, NM(633), SITE(122755)); if (!truthy(t186631)) { t186631 = Q2_83132; set(t186632, NM(633), t186631, SITE(122756)); } t186631; });
(void)({ const Value t186633 = get(Q2_83132, NM(181), SITE(122757)); set(self, NM(181), t186633, SITE(122758)); t186633; });
(void)({ const Value t186639 = made(SHAPE(1990), {({ const Value t186634 = listed({Value(0.0), Value(1.0)}); ({ const Value t186635[] = {Value(function(w13873, "", 1, {P14_83133, Q2_83132, dt_83127}, 2))}; invoke(t186634, NM(16), SITE(122759), t186635, uint32_t(1)); }); }), ({ const Value t186636 = listed({Value(0.0), Value(1.0)}); ({ const Value t186637[] = {Value(function(w13874, "", 1, {P14_83133, Q2_83132, dt_83127}, 2))}; invoke(t186636, NM(16), SITE(122760), t186637, uint32_t(1)); }); }), ({ const Value t186638[] = {get(P14_83133, NM(217), SITE(122761)), get(Q2_83132, NM(217), SITE(122762)), Value(f13872(8.0, dt_83127))}; call(G.mix8_3445, undefined, t186638, uint32_t(3)); })}); set(self, NM(633), t186639, SITE(122763)); t186639; });
bool flee_83134 = less(pos_83128, Value((num(get(self, NM(77), SITE(122764))) - 1.9)), 1); double so_83135 = ((equal(what_83130, TX(2448)) || flee_83134) ? 2.75 : 1.5); double ss_83136 = Jmax(3.4, num(add(pos_83128, Value(2.9)))); Value mo_83137 = ({ const Value t186640[] = {Value((so_83135 - num(get(self, NM(112), SITE(122765))))), Value(((-1.5) * num(dt_83127))), Value(((flee_83134 ? 3.4 : 1.5) * num(dt_83127)))}; call(G.clamp12_3444, undefined, t186640, uint32_t(3)); }); Value ms_83138 = ({ const Value t186641[] = {Value((ss_83136 - num(get(self, NM(77), SITE(122766))))), Value(((-1.2) * num(dt_83127))), Value((1.8 * num(dt_83127)))}; call(G.clamp12_3444, undefined, t186641, uint32_t(3)); });
(void)({ const Value t186642 = self; const Value t186644 = get(t186642, NM(112), SITE(122767)); const Value t186645 = add(t186644, mo_83137); set(t186642, NM(112), t186645, SITE(122768)); t186645; });
(void)({ const Value t186646 = self; const Value t186648 = get(t186646, NM(77), SITE(122769)); const Value t186649 = add(t186648, ms_83138); set(t186646, NM(77), t186649, SITE(122770)); t186649; });
(void)({ const Value t186652 = (((std::fabs(num(mo_83137)) + std::fabs(num(ms_83138))) > (0.3 * num(dt_83127))) ? ({ Value t186651 = ({ const Value t186650 = get(self, NM(111), SITE(122771)); truthy(t186650) ? t186650 : Value(0.0); }); add(t186651, Value((num(dt_83127) * 8.5))); }) : Value(0.0)); set(self, NM(111), t186652, SITE(122772)); t186652; });
(void)({ const bool t186653 = (std::fabs(num(mo_83137)) > (0.3 * num(dt_83127))); set(self, NM(84), Value(t186653), SITE(122773)); t186653; });
return undefined;
}
// constructor 109108
Value w13897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_83271 = c[0]; Value t186989 = c[1]; if (t186989.undef()) t186989 = Value(7.0); Value seed2_83272 = t186989; 
(void)({ const Value t186992 = ({ const Value t186991 = ({ Value t186990 = G.ACTS_3496; element(t186990, get(site_83271, NM(1035), SITE(122920))); }); truthy(t186991) ? t186991 : null; }); set(self, NM(1758), t186992, SITE(122921)); t186992; });
(void)({ const Value t186993 = get(site_83271, NM(1035), SITE(122922)); set(self, NM(929), t186993, SITE(122923)); t186993; });
(void)({ const Value t186996 = ({ const Value t186995 = ({ Value t186994 = G.PLACE_3494; element(t186994, get(site_83271, NM(1035), SITE(122924))); }); truthy(t186995) ? t186995 : Value(0.0); }); set(self, NM(53), t186996, SITE(122925)); t186996; });
(void)({ const Value t186997 = seed2_83272; set(self, NM(106), t186997, SITE(122926)); t186997; });
(void)({ const double t186998 = 0.0; set(self, NM(122), Value(t186998), SITE(122927)); t186998; });
(void)({ const double t186999 = 0.0; set(self, NM(115), Value(t186999), SITE(122928)); t186999; });
(void)({ const Value t187000 = Value(object()); set(self, NM(2554), t187000, SITE(122929)); t187000; });
(void)({ const Value t187001 = null; set(self, NM(1977), t187001, SITE(122930)); t187001; });
(void)({ const Value t187002 = Value(array()); set(self, NM(1218), t187002, SITE(122931)); t187002; });
(void)({ const double t187003 = 0.0; set(self, NM(861), Value(t187003), SITE(122932)); t187003; });
(void)({ const double t187004 = 14.0; set(self, NM(494), Value(t187004), SITE(122933)); t187004; });
(void)({ const bool t187005 = false; set(self, NM(923), Value(t187005), SITE(122934)); t187005; });
(void)({ const bool t187006 = false; set(self, NM(1903), Value(t187006), SITE(122935)); t187006; });
(void)({ const double t187007 = 200.0; set(self, NM(283), Value(t187007), SITE(122936)); t187007; });
return self;
}
// rightAt 110533
Value w13957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83461 = c[0]; Value z_83462 = c[1]; 
return ({ Value t187531 = get(self, NM(4), SITE(123412)); Value t187532 = get(self, NM(78), SITE(123413)); f751(t187531, t187532, X_83461, z_83462, get(self, NM(325), SITE(123414))); });
}
// function 110883
Value w14019(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_83824 = c.fn->held_()[0]; const double f3_83825 = num(c.fn->held_()[1]);  Value v_83826 = c[0]; Value i2_83827 = c[1]; 
return ({ const Value t188360[] = {v_83826, element(get(B12_83824, NM(221), SITE(124201)), i2_83827), Value(f3_83825)}; call(G.mix3_223, undefined, t188360, uint32_t(3)); });
}
// function 110900
Value w14024(const Call& c) { (void)c;   const double s0_83772 = num(c.fn->held_()[0]); const double S03_83659 = num(c.fn->held_()[1]);  Value e_83835 = c[0]; 
return listed({Value(({ double t188364 = (num(add(Value(s0_83772), get(e_83835, NM(77), SITE(124206)))) - S03_83659); (t188364 + (0.35 * num(get(e_83835, NM(108), SITE(124207))))); })), get(e_83835, NM(182), SITE(124208))});
}
// function 111353
Value w14130(const Call& c) { (void)c;     Value q2_84337 = c[0]; 
return ({ const Value t189197 = get(q2_84337, NM(898), SITE(124908)); truthy(t189197) ? t189197 : Value(0.0); });
}
// legs 111830
Value w14185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_84713 = c[0]; Value ax2_84714 = c[1]; Value az_84715 = c[2]; Value ua_84716 = c[3]; Value bx2_84717 = c[4]; Value bz_84718 = c[5]; Value ub_84719 = c[6]; Value y_84720 = c[7]; Value y02_84721 = c[8]; Value down5_84722 = c[9]; Value c2_84723 = c[10]; 
double h4_84724 = ({ Value t190123 = get(c2_84723, NM(225), SITE(126062)); (num(t190123) - num(get(c2_84723, NM(224), SITE(126063)))); }); double v_84725 = Jmin(0.995, (({ Value t190124 = get(c2_84723, NM(225), SITE(126064)); (num(t190124) - num((less(get(c2_84723, NM(224), SITE(126067)), Value(0.04), 1) ? add(get(c2_84723, NM(224), SITE(126065)), Value(0.16)) : Value((Jmax(num(get(c2_84723, NM(224), SITE(126066))), 0.0) + 0.06))))); }) / h4_84724)); double k_84726 = Jmax(num(y02_84721), num(y_84720)); Value g_84727 = add(y_84720, down5_84722);
(void)({ const Value t190125 = V3_84713; ({ const Value t190126[] = {ax2_84714, g_84727, az_84715, ua_84716, Value(v_84725), bx2_84717, g_84727, bz_84718, ub_84719, Value(v_84725), bx2_84717, Value(k_84726), bz_84718, ub_84719, Value((v_84725 - 0.002)), ax2_84714, g_84727, az_84715, ua_84716, Value(v_84725), bx2_84717, Value(k_84726), bz_84718, ub_84719, Value((v_84725 - 0.002)), ax2_84714, Value(k_84726), az_84715, ua_84716, Value((v_84725 - 0.002))}; invoke(t190125, NM(2), SITE(126068), t190126, uint32_t(30)); }); });
return undefined;
}
// function 112058
Value w14225(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85053 = c[0]; 
return ({ const Value t190597 = self; ({ const Value t190598[] = {k_85053}; invoke(t190597, NM(3206), SITE(126485), t190598, uint32_t(1)); }); });
}
// nose 115740
Value w14455(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85824 = c[0]; 
Value v_85825 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4585(P14_85824, v_85825, TX(9), made(SHAPE(665), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t193577 = P14_85824; ({ const Value t193578[] = {TX(8950), Value(2.4), TX(1424), Value(1.0)}; invoke(t193577, NM(183), SITE(128036), t193578, uint32_t(4)); }); });
(void)({ const Value t193579[] = {P14_85824, Value(131.0), Value(108.0)}; call(G.wipe2_3645, undefined, t193579, uint32_t(3)); });
(void)({ const Value t193580 = P14_85824; ({ const Value t193581[] = {({ const Value t193582[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t193582, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193580, NM(181), SITE(128037), t193581, uint32_t(2)); }); });
(void)({ const Value t193583 = P14_85824; ({ const Value t193584[] = {({ const Value t193585[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3628, undefined, t193585, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t193583, NM(181), SITE(128038), t193584, uint32_t(3)); }); });
for (Walk t193586(listed({Value(80.0), Value(102.0)})); t193586.next();) { Value x_85826 = t193586.now();
{
(void)({ const Value t193587 = P14_85824; ({ const Value t193588[] = {TX(180), ({ const Value t193589[] = {x_85826, Value(86.0), Value(8.6)}; call(G.ov_3629, undefined, t193589, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t193587, NM(257), SITE(128039), t193588, uint32_t(3)); }); });
(void)({ const Value t193590 = P14_85824; ({ const Value t193591[] = {({ const Value t193592[] = {x_85826, Value(86.0), Value(9.4)}; call(G.ov_3629, undefined, t193592, uint32_t(3)); }), Value(1.6), TX(1423), Value(0.9)}; invoke(t193590, NM(1805), SITE(128040), t193591, uint32_t(4)); }); });
}
}
(void)({ const Value t193593 = P14_85824; ({ const Value t193594[] = {TX(1857), ({ const Value t193595[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3628, undefined, t193595, uint32_t(5)); })}; invoke(t193593, NM(257), SITE(128041), t193594, uint32_t(2)); }); });
(void)({ const Value t193596 = P14_85824; ({ const Value t193597[] = {({ const Value t193598[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3628, undefined, t193598, uint32_t(5)); }), TX(1424), Value(0.1)}; invoke(t193596, NM(96), SITE(128042), t193597, uint32_t(3)); }); });
(void)({ const Value t193599[] = {P14_85824, ({ const Value t193600[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3628, undefined, t193600, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3653, undefined, t193599, uint32_t(4)); });
(void)({ const Value t193601[] = {P14_85824, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3652, undefined, t193601, uint32_t(6)); });
(void)({ const Value t193602[] = {P14_85824, Value(38.0), Value(62.0), TX(2510), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_6676, undefined, t193602, uint32_t(7)); });
(void)({ const Value t193603 = P14_85824; ({ const Value t193604[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t193603, NM(573), SITE(128043), t193604, uint32_t(4)); }); });
(void)({ const Value t193605 = P14_85824; ({ const Value t193606[] = {({ const Value t193607[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3628, undefined, t193607, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t193605, NM(181), SITE(128044), t193606, uint32_t(2)); }); });
(void)({ const Value t193608 = P14_85824; ({ const Value t193609[] = {({ const Value t193610[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3628, undefined, t193610, uint32_t(5)); }), TX(1426)}; invoke(t193608, NM(96), SITE(128045), t193609, uint32_t(2)); }); });
return undefined;
}
// nose 116026
Value w14481(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85861 = c[0]; 
(void)({ Value t193885 = ({ const Value t193884[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3627, undefined, t193884, uint32_t(4)); }); f4565(P14_85861, t193885, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t193886 = P14_85861; ({ const Value t193887[] = {({ const Value t193888[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3629, undefined, t193888, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.8)}; invoke(t193886, NM(1805), SITE(128117), t193887, uint32_t(4)); }); });
(void)({ const Value t193889 = P14_85861; ({ const Value t193890[] = {TX(1857), ({ const Value t193891[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3627, undefined, t193891, uint32_t(4)); })}; invoke(t193889, NM(257), SITE(128118), t193890, uint32_t(2)); }); });
Value d_85862 = ({ const Value t193892[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t193892, uint32_t(7)); });
(void)({ const Value t193893[] = {P14_85861, d_85862, Value(64.0), Value(86.0)}; call(G.hole2_3653, undefined, t193893, uint32_t(4)); });
(void)({ const Value t193894[] = {P14_85861, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1423), Value(0.85), Value(2.2)}; call(G.slats_3652, undefined, t193894, uint32_t(9)); });
(void)({ const Value t193895 = P14_85861; ({ const Value t193896[] = {d_85862, Value(1.1), TX(1423), Value(0.8)}; invoke(t193895, NM(183), SITE(128119), t193896, uint32_t(4)); }); });
(void)({ const Value t193897[] = {P14_85861, ({ const Value t193898[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t193898, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3653, undefined, t193897, uint32_t(4)); });
(void)({ const Value t193899 = P14_85861; ({ const Value t193900[] = {({ const Value t193901[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3629, undefined, t193901, uint32_t(4)); }), TX(1424)}; invoke(t193899, NM(96), SITE(128120), t193900, uint32_t(2)); }); });
(void)f4577(P14_85861, 68.0, 36.0, 3.6);
return undefined;
}
// back 116292
Value w14503(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85916 = c[0]; 
(void)f4596(P14_85916, MISSING);
(void)({ const Value t194118 = P14_85916; ({ const Value t194119[] = {({ const Value t194120[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3628, undefined, t194120, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t194118, NM(181), SITE(128181), t194119, uint32_t(2)); }); });
(void)({ const Value t194121 = P14_85916; ({ const Value t194122[] = {({ const Value t194123[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3628, undefined, t194123, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t194121, NM(181), SITE(128182), t194122, uint32_t(2)); }); });
(void)({ const Value t194124 = P14_85916; ({ const Value t194125[] = {({ const Value t194126[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3628, undefined, t194126, uint32_t(5)); }), TX(2532)}; invoke(t194124, NM(96), SITE(128183), t194125, uint32_t(2)); }); });
(void)f4589(P14_85916, 132.0, undefined);
(void)({ const Value t194127[] = {P14_85916, Value(116.0), Value(126.0)}; call(G.tops_3707, undefined, t194127, uint32_t(3)); });
return undefined;
}
// back 117230
Value w14574(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86100 = c[0]; 
(void)({ const Value t195000[] = {P14_86100, TX(9027)}; call(G.line5_3651, undefined, t195000, uint32_t(2)); });
(void)({ const Value t195001 = P14_86100; ({ const Value t195002[] = {({ const Value t195003[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_3630, undefined, t195003, uint32_t(5)); }), TX(1416), Value(0.75)}; invoke(t195001, NM(181), SITE(128459), t195002, uint32_t(3)); }); });
(void)({ const Value t195004[] = {P14_86100, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8840), Value(true), Value(2.4)}; call(G.lam_6673, undefined, t195004, uint32_t(5)); });
(void)({ const Value t195005 = P14_86100; ({ const Value t195006[] = {TX(1421), ({ const Value t195007[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3628, undefined, t195007, uint32_t(5)); })}; invoke(t195005, NM(257), SITE(128460), t195006, uint32_t(2)); }); });
(void)({ const Value t195008 = P14_86100; ({ const Value t195009[] = {({ const Value t195010[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3628, undefined, t195010, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t195008, NM(181), SITE(128461), t195009, uint32_t(3)); }); });
return undefined;
}
// lid 117386
Value w14584(const Call& c) { (void)c;     Value P14_86121 = c[0]; 
(void)({ const Value t195186 = P14_86121; ({ const Value t195187[] = {TX(9038), TX(2562), Value(0.92)}; invoke(t195186, NM(181), SITE(128518), t195187, uint32_t(3)); }); });
(void)({ const Value t195188 = P14_86121; ({ const Value t195189[] = {TX(9039), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t195188, NM(181), SITE(128519), t195189, uint32_t(3)); }); });
return undefined;
}
// moonrig 118370
Value w14646(const Call& c) { Globals& G = *now_; (void)c;     Value q2_86302 = c[0]; 
return f4579(({ Obj* t196431 = object(5); t196431->put(NM(135), Value(0.35)); t196431->put(NM(445), G.BOX5_3650); t196431->put(NM(84), TX(12)); copyInto(t196431, q2_86302); t196431->put(NM(1615), ({ Obj* t196432 = object(2); t196432->put(NM(1034), listed({TX(7984), TX(9116)})); copyInto(t196432, ({ const Value t196433 = get(q2_86302, NM(1615), SITE(128941)); truthy(t196433) ? t196433 : Value(object()); })); Value{t196432}; })); Value{t196431}; }));
}
// back 118746
Value w14684(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86390 = c[0]; 
(void)({ const Value t196858 = P14_86390; ({ const Value t196859[] = {({ const Value t196860[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3628, undefined, t196860, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.6)}; invoke(t196858, NM(183), SITE(129064), t196859, uint32_t(4)); }); });
(void)({ const Value t196861[] = {P14_86390, ({ const Value t196862[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3628, undefined, t196862, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one6_3671, undefined, t196861, uint32_t(5)); });
(void)({ const Value t196863 = P14_86390; ({ const Value t196864[] = {({ const Value t196865[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3628, undefined, t196865, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196863, NM(181), SITE(129065), t196864, uint32_t(2)); }); });
(void)({ const Value t196866 = P14_86390; ({ const Value t196867[] = {({ const Value t196868[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3629, undefined, t196868, uint32_t(4)); }), TX(2532)}; invoke(t196866, NM(181), SITE(129066), t196867, uint32_t(2)); }); });
(void)({ const Value t196869 = P14_86390; ({ const Value t196870[] = {({ const Value t196871[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3629, undefined, t196871, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196869, NM(236), SITE(129067), t196870, uint32_t(4)); }); });
(void)({ const Value t196872 = P14_86390; ({ const Value t196873[] = {({ const Value t196874[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3628, undefined, t196874, uint32_t(4)); }), TX(1424)}; invoke(t196872, NM(181), SITE(129068), t196873, uint32_t(2)); }); });
(void)({ const Value t196875[] = {P14_86390, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3691, undefined, t196875, uint32_t(6)); });
(void)({ const Value t196876[] = {P14_86390, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3691, undefined, t196876, uint32_t(6)); });
(void)({ const Value t196877[] = {P14_86390, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_3750, undefined, t196877, uint32_t(5)); });
(void)({ const Value t196878[] = {P14_86390, Value(108.0), Value(82.0)}; call(G.moontail_3748, undefined, t196878, uint32_t(3)); });
return undefined;
}
// rear 124236
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87732 = c[0]; 
Value D9_87733 = ({ const Value t207490[] = {G.B24_3851}; call(G.sym_3833, undefined, t207490, uint32_t(1)); });
(void)({ const Value t207491 = P14_87732; ({ const Value t207492[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t207491, NM(539), SITE(132737), t207492, uint32_t(3)); }); });
(void)({ const Value t207493[] = {P14_87732, Value(124.0), Value(14.0), Value(35.0)}; call(G.under7_3839, undefined, t207493, uint32_t(4)); });
(void)({ const Value t207494 = P14_87732; ({ const Value t207495[] = {({ const Value t207496[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_3836, undefined, t207496, uint32_t(5)); }), TX(1424)}; invoke(t207494, NM(96), SITE(132738), t207495, uint32_t(2)); }); });
(void)({ const Value t207497 = P14_87732; ({ const Value t207498[] = {({ const Value t207499[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3835, undefined, t207499, uint32_t(3)); }), TX(1423)}; invoke(t207497, NM(96), SITE(132739), t207498, uint32_t(2)); }); });
(void)({ const Value t207500 = P14_87732; ({ const Value t207501[] = {({ const Value t207502[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_3835, undefined, t207502, uint32_t(3)); }), TX(1424)}; invoke(t207500, NM(96), SITE(132740), t207501, uint32_t(2)); }); });
(void)({ const Value t207503 = P14_87732; ({ const Value t207504[] = {({ const Value t207505[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3835, undefined, t207505, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t207503, NM(1805), SITE(132741), t207504, uint32_t(4)); }); });
(void)({ const Value t207506 = P14_87732; ({ const Value t207507[] = {D9_87733}; invoke(t207506, NM(181), SITE(132742), t207507, uint32_t(1)); }); });
(void)({ const Value t207508[] = {P14_87732, D9_87733, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_3837, undefined, t207508, uint32_t(5)); });
Value W8_87734 = TX(11211);
(void)({ const Value t207509[] = {P14_87732, W8_87734, TX(11212), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_3840, undefined, t207509, uint32_t(6)); });
(void)({ const Value t207510 = P14_87732; ({ const Value t207511[] = {W8_87734, Value(1.0), TX(2549), Value(0.95)}; invoke(t207510, NM(183), SITE(132743), t207511, uint32_t(4)); }); });
(void)({ const Value t207512 = P14_87732; ({ const Value t207513[] = {W8_87734, Value(0.3), TX(2505), Value(0.4)}; invoke(t207512, NM(183), SITE(132744), t207513, uint32_t(4)); }); });
(void)({ const Value t207514 = P14_87732; ({ const Value t207515[] = {TX(11213), Value(0.5), TX(1416), Value(0.5)}; invoke(t207514, NM(1805), SITE(132745), t207515, uint32_t(4)); }); });
(void)({ const Value t207516 = P14_87732; ({ const Value t207517[] = {TX(11214), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t207516, NM(1806), SITE(132746), t207517, uint32_t(4)); }); });
Value L3_87735 = TX(11215);
(void)({ const Value t207518 = P14_87732; ({ const Value t207519[] = {L3_87735, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.35), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t207518, NM(236), SITE(132747), t207519, uint32_t(4)); }); });
(void)({ const Value t207520 = P14_87732; ({ const Value t207521[] = {TX(11216), Value(0.5), TX(2505), Value(0.85)}; invoke(t207520, NM(1805), SITE(132748), t207521, uint32_t(4)); }); });
(void)({ const Value t207522 = P14_87732; ({ const Value t207523[] = {TX(11217), Value(0.5), TX(1416), Value(0.3)}; invoke(t207522, NM(1805), SITE(132749), t207523, uint32_t(4)); }); });
Value T4_87736 = ({ const Value t207524[] = {TX(11218)}; call(G.sym_3833, undefined, t207524, uint32_t(1)); });
(void)({ const Value t207525 = P14_87732; ({ const Value t207526[] = {T4_87736, TX(1416), Value(0.5)}; invoke(t207525, NM(181), SITE(132750), t207526, uint32_t(3)); }); });
(void)({ const Value t207527 = P14_87732; ({ const Value t207528[] = {T4_87736, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.3), TX(1416), Value(0.1)}), listed({Value(0.42), TX(1355), Value(0.3)}), listed({Value(0.47), TX(1416), Value(0.5)}), listed({Value(0.75), TX(1416), Value(0.25)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t207527, NM(236), SITE(132751), t207528, uint32_t(4)); }); });
(void)({ const Value t207529 = P14_87732; ({ const Value t207530[] = {TX(11219), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t207529, NM(1806), SITE(132752), t207530, uint32_t(4)); }); });
(void)({ const Value t207531 = P14_87732; ({ const Value t207532[] = {TX(11220), Value(1.5), TX(1423), Value(1.0)}; invoke(t207531, NM(1805), SITE(132753), t207532, uint32_t(4)); }); });
(void)({ const Value t207533 = P14_87732; ({ const Value t207534[] = {TX(11221), Value(0.3), TX(2505), Value(0.5)}; invoke(t207533, NM(1805), SITE(132754), t207534, uint32_t(4)); }); });
for (Walk t207535(listed({Value(53.2), Value(62.4), Value(71.6)})); t207535.next();) { Value x_87738 = t207535.now();
{

(void)({ const Value t207536 = P14_87732; ({ const Value t207537[] = {f14927(0.5, x_87738), TX(1423)}; invoke(t207536, NM(96), SITE(132755), t207537, uint32_t(2)); }); });
(void)({ const Value t207538 = P14_87732; ({ const Value t207539[] = {f14927(0.6, x_87738), Value(0.3), TX(2505), Value(0.7)}; invoke(t207538, NM(1805), SITE(132756), t207539, uint32_t(4)); }); });
(void)({ const Value t207540 = P14_87732; ({ const Value t207541[] = {f14927((-0.7), x_87738), TX(1424)}; invoke(t207540, NM(96), SITE(132757), t207541, uint32_t(2)); }); });
(void)({ const Value t207542 = P14_87732; ({ const Value t207543[] = {TX(46), f14927((-1.0), x_87738), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t207542, NM(257), SITE(132758), t207543, uint32_t(3)); }); });
(void)({ const Value t207544 = P14_87732; ({ const Value t207545[] = {glue({TX(1643), add(x_87738, Value(1.0)), TX(11222), add(x_87738, Value(6.2)), TX(11223)}), Value(0.3), TX(8814), Value(0.7)}; invoke(t207544, NM(1805), SITE(132759), t207545, uint32_t(4)); }); });
}
}
(void)({ const Value t207546 = P14_87732; ({ const Value t207547[] = {({ const Value t207548[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_3835, undefined, t207548, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t207546, NM(181), SITE(132760), t207547, uint32_t(3)); }); });
(void)({ const Value t207549 = P14_87732; ({ const Value t207550[] = {({ const Value t207551[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_3835, undefined, t207551, uint32_t(3)); }), TX(2549)}; invoke(t207549, NM(181), SITE(132761), t207550, uint32_t(2)); }); });
(void)({ const Value t207552 = P14_87732; ({ const Value t207553[] = {({ const Value t207554[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_3835, undefined, t207554, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t207552, NM(181), SITE(132762), t207553, uint32_t(3)); }); });
(void)({ const Value t207555 = P14_87732; ({ const Value t207556[] = {({ const Value t207557[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_3835, undefined, t207557, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t207555, NM(181), SITE(132763), t207556, uint32_t(3)); }); });
(void)({ const Value t207558 = P14_87732; ({ const Value t207559[] = {({ const Value t207560[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3835, undefined, t207560, uint32_t(3)); }), TX(1423)}; invoke(t207558, NM(181), SITE(132764), t207559, uint32_t(2)); }); });
(void)({ const Value t207561 = P14_87732; ({ const Value t207562[] = {({ const Value t207563[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3835, undefined, t207563, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t207561, NM(183), SITE(132765), t207562, uint32_t(4)); }); });
(void)({ const Value t207564 = P14_87732; ({ const Value t207565[] = {({ const Value t207566[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_3835, undefined, t207566, uint32_t(3)); }), TX(2532)}; invoke(t207564, NM(181), SITE(132766), t207565, uint32_t(2)); }); });
(void)({ const Value t207567 = P14_87732; ({ const Value t207568[] = {({ const Value t207569[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_3835, undefined, t207569, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t207567, NM(183), SITE(132767), t207568, uint32_t(4)); }); });
(void)({ const Value t207570 = P14_87732; ({ const Value t207571[] = {({ const Value t207572[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3835, undefined, t207572, uint32_t(3)); }), TX(2510)}; invoke(t207570, NM(181), SITE(132768), t207571, uint32_t(2)); }); });
(void)({ const Value t207573 = P14_87732; ({ const Value t207574[] = {({ const Value t207575[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3835, undefined, t207575, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207573, NM(183), SITE(132769), t207574, uint32_t(4)); }); });
(void)({ const Value t207576 = P14_87732; ({ const Value t207577[] = {({ const Value t207578[] = {TX(11224)}; call(G.sym_3833, undefined, t207578, uint32_t(1)); }), TX(1416), Value(0.35)}; invoke(t207576, NM(181), SITE(132770), t207577, uint32_t(3)); }); });
(void)({ const Value t207579 = P14_87732; ({ const Value t207580[] = {({ const Value t207581[] = {TX(11224)}; call(G.sym_3833, undefined, t207581, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t207579, NM(236), SITE(132771), t207580, uint32_t(4)); }); });
(void)({ const Value t207582 = P14_87732; ({ const Value t207583[] = {TX(11225), TX(2510)}; invoke(t207582, NM(96), SITE(132772), t207583, uint32_t(2)); }); });
(void)({ const Value t207584 = P14_87732; ({ const Value t207585[] = {TX(11226), Value(0.5), TX(2532), Value(0.7)}; invoke(t207584, NM(1805), SITE(132773), t207585, uint32_t(4)); }); });
(void)({ const Value t207586 = P14_87732; ({ const Value t207587[] = {({ const Value t207588[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3836, undefined, t207588, uint32_t(5)); }), TX(1424)}; invoke(t207586, NM(181), SITE(132774), t207587, uint32_t(2)); }); });
(void)({ const Value t207589 = P14_87732; ({ const Value t207590[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t207589, NM(573), SITE(132775), t207590, uint32_t(4)); }); });
(void)({ const Value t207591 = P14_87732; ({ const Value t207592[] = {({ const Value t207593[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3835, undefined, t207593, uint32_t(3)); }), TX(1423)}; invoke(t207591, NM(96), SITE(132776), t207592, uint32_t(2)); }); });
(void)({ const Value t207594 = P14_87732; ({ const Value t207595[] = {({ const Value t207596[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3835, undefined, t207596, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t207594, NM(1805), SITE(132777), t207595, uint32_t(4)); }); });
(void)({ const Value t207597 = P14_87732; ({ const Value t207598[] = {TX(2524), ({ const Value t207599[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_3835, undefined, t207599, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t207597, NM(257), SITE(132778), t207598, uint32_t(3)); }); });
Value M7_87737 = ({ const Value t207600[] = {TX(11227)}; call(G.sym_3833, undefined, t207600, uint32_t(1)); });
(void)({ const Value t207601 = P14_87732; ({ const Value t207602[] = {M7_87737, TX(1423)}; invoke(t207601, NM(181), SITE(132779), t207602, uint32_t(2)); }); });
(void)({ const Value t207603 = P14_87732; ({ const Value t207604[] = {M7_87737, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2505), Value(0.75)}), listed({Value(0.16), TX(2532), Value(0.7)}), listed({Value(0.3), TX(1575), Value(0.5)}), listed({Value(0.42), TX(2505), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t207603, NM(236), SITE(132780), t207604, uint32_t(4)); }); });
(void)({ const Value t207605 = P14_87732; ({ const Value t207606[] = {M7_87737, Value(0.4), TX(2505), Value(0.8)}; invoke(t207605, NM(183), SITE(132781), t207606, uint32_t(4)); }); });
(void)({ const Value t207607 = P14_87732; ({ const Value t207608[] = {({ const Value t207609[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_3835, undefined, t207609, uint32_t(3)); }), TX(2532)}; invoke(t207607, NM(96), SITE(132782), t207608, uint32_t(2)); }); });
return undefined;
}
// bonnet 124803
Value w14947(const Call& c) { (void)c;     Value P14_87848 = c[0]; 
Value N8_87849 = TX(11430);
(void)({ const Value t208487 = P14_87848; ({ const Value t208488[] = {N8_87849, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t208487, NM(236), SITE(133137), t208488, uint32_t(4)); }); });
(void)({ const Value t208489 = P14_87848; ({ const Value t208490[] = {TX(11431), Value(0.4), TX(2505), Value(0.6)}; invoke(t208489, NM(183), SITE(133138), t208490, uint32_t(4)); }); });
(void)({ const Value t208491 = P14_87848; ({ const Value t208492[] = {TX(11432)}; invoke(t208491, NM(181), SITE(133139), t208492, uint32_t(1)); }); });
(void)({ const Value t208493 = P14_87848; ({ const Value t208494[] = {TX(11432), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t208493, NM(236), SITE(133140), t208494, uint32_t(4)); }); });
(void)({ const Value t208495 = P14_87848; ({ const Value t208496[] = {TX(11433), Value(0.9), TX(1424), Value(1.0)}; invoke(t208495, NM(183), SITE(133141), t208496, uint32_t(4)); }); });
(void)({ const Value t208497 = P14_87848; ({ const Value t208498[] = {TX(11434), Value(0.9), TX(1424), Value(1.0)}; invoke(t208497, NM(183), SITE(133142), t208498, uint32_t(4)); }); });
return undefined;
}
// draw 124847
Value w14949(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87859 = c[0]; 
(void)({ const Value t208573 = P14_87859; ({ const Value t208574[] = {({ const Value t208575[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t208575, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t208573, NM(183), SITE(133169), t208574, uint32_t(4)); }); });
(void)({ const Value t208576 = P14_87859; ({ const Value t208577[] = {({ const Value t208578[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3835, undefined, t208578, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t208576, NM(183), SITE(133170), t208577, uint32_t(4)); }); });
Value H6_87860 = TX(11446);
(void)({ const Value t208579 = P14_87859; ({ const Value t208580[] = {H6_87860, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t208579, NM(181), SITE(133171), t208580, uint32_t(2)); }); });
(void)({ const Value t208581 = P14_87859; ({ const Value t208582[] = {H6_87860, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t208581, NM(236), SITE(133172), t208582, uint32_t(4)); }); });
(void)({ const Value t208583 = P14_87859; ({ const Value t208584[] = {H6_87860, Value(0.4), TX(1424), Value(0.7)}; invoke(t208583, NM(183), SITE(133173), t208584, uint32_t(4)); }); });
(void)({ const Value t208585 = P14_87859; ({ const Value t208586[] = {({ const Value t208587[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_3836, undefined, t208587, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t208585, NM(183), SITE(133174), t208586, uint32_t(4)); }); });
(void)({ const Value t208588 = P14_87859; ({ const Value t208589[] = {({ const Value t208590[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_3835, undefined, t208590, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t208588, NM(181), SITE(133175), t208589, uint32_t(2)); }); });
return undefined;
}
// draw 126260
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88258 = c[0]; 
Value d_88259 = TX(11917);
(void)({ const Value t211052 = P14_88258; ({ const Value t211053[] = {d_88259, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t211052, NM(181), SITE(134129), t211053, uint32_t(2)); }); });
(void)({ const Value t211054 = P14_88258; ({ const Value t211055[] = {d_88259, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t211054, NM(236), SITE(134130), t211055, uint32_t(4)); }); });
(void)({ const Value t211056 = P14_88258; ({ const Value t211057[] = {d_88259, Value(0.45), TX(1424), Value(0.8)}; invoke(t211056, NM(183), SITE(134131), t211057, uint32_t(4)); }); });
(void)({ const Value t211058[] = {P14_88258, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_3878, undefined, t211058, uint32_t(5)); });
Value p_88260 = TX(11918);
(void)({ const Value t211059 = P14_88258; ({ const Value t211060[] = {p_88260, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211059, NM(181), SITE(134132), t211060, uint32_t(2)); }); });
(void)({ const Value t211061 = P14_88258; ({ const Value t211062[] = {p_88260, Value(0.35), TX(1424), Value(0.8)}; invoke(t211061, NM(183), SITE(134133), t211062, uint32_t(4)); }); });
{ double i_88261 = (-3.0);
for (; (i_88261 < 4.0); (i_88261 = (i_88261 + 1.0))) {
(void)({ const Value t211064 = P14_88258; ({ const Value t211065[] = {glue({TX(1643), Value(((-2.6) + (i_88261 * 0.3))), TX(1), Value((i_88261 * 0.9)), TX(2502), Value((4.0 - (std::fabs(i_88261) * 0.4))), TX(1), Value(((i_88261 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t211064, NM(183), SITE(134134), t211065, uint32_t(4)); }); });
} }
return undefined;
}
// heat 126832
Value w15042(const Call& c) { (void)c;     Value t_88389 = c[0]; 
return Value(less(({ const Value t212020 = get(t_88389, NM(2515), SITE(134514)); truthy(t212020) ? t212020 : Value(0.0); }), Value(108.0), 1));
}
// rear 126934
Value w15053(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88460 = c[0]; 
Value D9_88461 = ({ const Value t212088[] = {G.B36_3899}; call(G.sym_3833, undefined, t212088, uint32_t(1)); });
(void)({ const Value t212089 = P14_88460; ({ const Value t212090[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t212089, NM(539), SITE(134539), t212090, uint32_t(3)); }); });
(void)({ const Value t212091[] = {P14_88460, Value(130.0), Value(14.0), Value(38.0)}; call(G.under7_3839, undefined, t212091, uint32_t(4)); });
(void)({ const Value t212092 = P14_88460; ({ const Value t212093[] = {({ const Value t212094[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3836, undefined, t212094, uint32_t(5)); }), TX(2531)}; invoke(t212092, NM(96), SITE(134540), t212093, uint32_t(2)); }); });
(void)({ const Value t212095 = P14_88460; ({ const Value t212096[] = {({ const Value t212097[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_3836, undefined, t212097, uint32_t(5)); }), TX(1424)}; invoke(t212095, NM(96), SITE(134541), t212096, uint32_t(2)); }); });
(void)({ const Value t212098 = P14_88460; ({ const Value t212099[] = {({ const Value t212100[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3836, undefined, t212100, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212098, NM(1805), SITE(134542), t212099, uint32_t(4)); }); });
(void)({ const Value t212101 = P14_88460; ({ const Value t212102[] = {D9_88461}; invoke(t212101, NM(181), SITE(134543), t212102, uint32_t(1)); }); });
(void)({ const Value t212103[] = {P14_88460, D9_88461, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_3837, undefined, t212103, uint32_t(5)); });
Value W8_88462 = TX(12109);
(void)({ const Value t212104 = P14_88460; ({ const Value t212105[] = {TX(12110), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t212104, NM(1806), SITE(134544), t212105, uint32_t(4)); }); });
(void)({ const Value t212106 = P14_88460; ({ const Value t212107[] = {TX(12111), Value(0.6), TX(1416), Value(0.55)}; invoke(t212106, NM(1805), SITE(134545), t212107, uint32_t(4)); }); });
(void)({ const Value t212108[] = {P14_88460, W8_88462, TX(12112), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_3840, undefined, t212108, uint32_t(6)); });
(void)({ const Value t212109 = P14_88460; ({ const Value t212110[] = {W8_88462, Value(1.0), TX(1423), Value(0.95)}; invoke(t212109, NM(183), SITE(134546), t212110, uint32_t(4)); }); });
(void)({ const Value t212111 = P14_88460; ({ const Value t212112[] = {W8_88462, Value(0.3), TX(2505), Value(0.45)}; invoke(t212111, NM(183), SITE(134547), t212112, uint32_t(4)); }); });
Value L3_88463 = TX(12113);
(void)({ const Value t212113 = P14_88460; ({ const Value t212114[] = {L3_88463, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t212113, NM(236), SITE(134548), t212114, uint32_t(4)); }); });
(void)({ const Value t212115 = P14_88460; ({ const Value t212116[] = {TX(12114), Value(0.5), TX(2505), Value(0.85)}; invoke(t212115, NM(1805), SITE(134549), t212116, uint32_t(4)); }); });
(void)({ const Value t212117 = P14_88460; ({ const Value t212118[] = {TX(12115), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t212117, NM(236), SITE(134550), t212118, uint32_t(4)); }); });
Value cap4_88464 = TX(12116);
(void)({ const Value t212119 = P14_88460; ({ const Value t212120[] = {cap4_88464, TX(1423)}; invoke(t212119, NM(181), SITE(134551), t212120, uint32_t(2)); }); });
(void)({ const Value t212121 = P14_88460; ({ const Value t212122[] = {cap4_88464, Value(0.4), TX(2505), Value(0.7)}; invoke(t212121, NM(183), SITE(134552), t212122, uint32_t(4)); }); });
(void)({ const Value t212123 = P14_88460; ({ const Value t212124[] = {TX(12117), Value(0.5), TX(2532), Value(0.8)}; invoke(t212123, NM(183), SITE(134553), t212124, uint32_t(4)); }); });

(void)({ const Value t212125 = P14_88460; ({ const Value t212126[] = {f15054(1.0), TX(1423)}; invoke(t212125, NM(181), SITE(134554), t212126, uint32_t(2)); }); });
(void)({ const Value t212127 = P14_88460; ({ const Value t212128[] = {f15054(1.1), Value(0.35), TX(2505), Value(0.7)}; invoke(t212127, NM(183), SITE(134555), t212128, uint32_t(4)); }); });
(void)({ const Value t212129 = P14_88460; ({ const Value t212130[] = {f15054(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t212129, NM(181), SITE(134556), t212130, uint32_t(2)); }); });
(void)({ const Value t212131 = P14_88460; ({ const Value t212132[] = {f15054(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.72), TX(1424), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212131, NM(236), SITE(134557), t212132, uint32_t(4)); }); });

(void)({ const Value t212133 = P14_88460; ({ const Value t212134[] = {f15055(0.9), TX(1423)}; invoke(t212133, NM(96), SITE(134558), t212134, uint32_t(2)); }); });
(void)({ const Value t212135 = P14_88460; ({ const Value t212136[] = {f15055(1.0), Value(0.3), TX(2505), Value(0.8)}; invoke(t212135, NM(1805), SITE(134559), t212136, uint32_t(4)); }); });
(void)({ const Value t212137 = P14_88460; ({ const Value t212138[] = {f15055(0.1), TX(1424)}; invoke(t212137, NM(96), SITE(134560), t212138, uint32_t(2)); }); });
(void)({ const Value t212139 = P14_88460; ({ const Value t212140[] = {TX(46), f15055((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t212139, NM(257), SITE(134561), t212140, uint32_t(3)); }); });
(void)({ const Value t212141 = P14_88460; ({ const Value t212142[] = {TX(12118), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t212141, NM(1805), SITE(134562), t212142, uint32_t(4)); }); });
{ double x_88471 = 18.0;
for (; (x_88471 < 80.0); (void)(x_88471 = (x_88471 + 2.4))) {
(void)({ const Value t212144 = P14_88460; ({ const Value t212145[] = {glue({TX(1643), Value(x_88471), TX(11342), Value(x_88471), TX(12119)}), Value(0.2), TX(8814), Value(0.5)}; invoke(t212144, NM(1805), SITE(134563), t212145, uint32_t(4)); }); });
} }
(void)({ const Value t212146 = P14_88460; ({ const Value t212147[] = {({ const Value t212148[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_3835, undefined, t212148, uint32_t(3)); }), TX(2549)}; invoke(t212146, NM(181), SITE(134564), t212147, uint32_t(2)); }); });
(void)({ const Value t212149 = P14_88460; ({ const Value t212150[] = {({ const Value t212151[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_3835, undefined, t212151, uint32_t(3)); }), TX(1424)}; invoke(t212149, NM(181), SITE(134565), t212150, uint32_t(2)); }); });
Value V3_88467 = ({ const Value t212152[] = {TX(12120)}; call(G.sym_3833, undefined, t212152, uint32_t(1)); });
(void)({ const Value t212153 = P14_88460; ({ const Value t212154[] = {V3_88467, TX(1446)}; invoke(t212153, NM(181), SITE(134566), t212154, uint32_t(2)); }); });
(void)({ const Value t212155 = P14_88460; ({ const Value t212156[] = {V3_88467, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212155, NM(236), SITE(134567), t212156, uint32_t(4)); }); });
(void)({ const Value t212157 = P14_88460; ({ const Value t212158[] = {({ const Value t212159[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3835, undefined, t212159, uint32_t(4)); }), TX(1423)}; invoke(t212157, NM(96), SITE(134568), t212158, uint32_t(2)); }); });
(void)({ const Value t212160 = P14_88460; ({ const Value t212161[] = {({ const Value t212162[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3835, undefined, t212162, uint32_t(4)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212160, NM(1805), SITE(134569), t212161, uint32_t(4)); }); });
(void)({ const Value t212163 = P14_88460; ({ const Value t212164[] = {({ const Value t212165[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_3835, undefined, t212165, uint32_t(4)); }), TX(2532)}; invoke(t212163, NM(96), SITE(134570), t212164, uint32_t(2)); }); });
(void)({ const Value t212166 = P14_88460; ({ const Value t212167[] = {TX(2524), ({ const Value t212168[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_3835, undefined, t212168, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t212166, NM(257), SITE(134571), t212167, uint32_t(3)); }); });
Value M7_88468 = ({ const Value t212169[] = {TX(12121)}; call(G.sym_3833, undefined, t212169, uint32_t(1)); });
(void)({ const Value t212170 = P14_88460; ({ const Value t212171[] = {M7_88468, TX(1423)}; invoke(t212170, NM(181), SITE(134572), t212171, uint32_t(2)); }); });
(void)({ const Value t212172 = P14_88460; ({ const Value t212173[] = {M7_88468, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2505), Value(0.8)}), listed({Value(0.2), TX(2532), Value(0.7)}), listed({Value(0.42), TX(2505), Value(0.4)}), listed({Value(0.56), TX(2532), Value(0.3)}), listed({Value(0.66), TX(1575), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212172, NM(236), SITE(134573), t212173, uint32_t(4)); }); });
(void)({ const Value t212174 = P14_88460; ({ const Value t212175[] = {M7_88468, Value(0.4), TX(2505), Value(0.8)}; invoke(t212174, NM(183), SITE(134574), t212175, uint32_t(4)); }); });
(void)({ const Value t212176 = P14_88460; ({ const Value t212177[] = {TX(12122), Value(0.4), TX(2505), Value(0.45)}; invoke(t212176, NM(1805), SITE(134575), t212177, uint32_t(4)); }); });
(void)({ const Value t212178 = P14_88460; ({ const Value t212179[] = {({ const Value t212180[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3836, undefined, t212180, uint32_t(5)); }), TX(1424)}; invoke(t212178, NM(181), SITE(134576), t212179, uint32_t(2)); }); });
(void)({ const Value t212181 = P14_88460; ({ const Value t212182[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t212181, NM(573), SITE(134577), t212182, uint32_t(4)); }); });
(void)({ const Value t212183 = P14_88460; ({ const Value t212184[] = {TX(12123), TX(1423)}; invoke(t212183, NM(96), SITE(134578), t212184, uint32_t(2)); }); });
(void)({ const Value t212185 = P14_88460; ({ const Value t212186[] = {TX(12124), Value(0.4), TX(2505), Value(0.7)}; invoke(t212185, NM(1805), SITE(134579), t212186, uint32_t(4)); }); });
(void)({ const Value t212187 = P14_88460; ({ const Value t212188[] = {TX(12125), Value(0.5), TX(2532), Value(0.7)}; invoke(t212187, NM(1805), SITE(134580), t212188, uint32_t(4)); }); });
return undefined;
}
// rear 129813
Value w15158(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89169 = c[0]; 
Value T4_89170 = ({ const Value t217481[] = {P14_89169}; call(G.top_3939, undefined, t217481, uint32_t(1)); });
(void)({ const Value t217482 = P14_89169; ({ const Value t217483[] = {({ const Value t217484[] = {TX(13153)}; call(G.half2_3782, undefined, t217484, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217482, NM(181), SITE(136520), t217483, uint32_t(2)); }); });
(void)({ const Value t217485 = P14_89169; ({ const Value t217486[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t217485, NM(539), SITE(136521), t217486, uint32_t(3)); }); });
for (Walk t217487(listed({Value(1.0), Value((-1.0))})); t217487.next();) { Value s2_89174 = t217487.now();
{
Value d_89175 = ({ const Value t217488[] = {glue({Value((num(s2_89174) * 15.0)), TX(13154), Value((num(s2_89174) * 20.0)), TX(13155), Value((num(s2_89174) * 58.0)), TX(9186), Value((num(s2_89174) * 60.0)), TX(13156)})}; call(G.shut_3784, undefined, t217488, uint32_t(1)); });
(void)({ const Value t217489 = P14_89169; ({ const Value t217490[] = {d_89175, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t217489, NM(236), SITE(136522), t217490, uint32_t(4)); }); });
}
}
(void)({ const Value t217491 = P14_89169; ({ const Value t217492[] = {TX(13157), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t217491, NM(1805), SITE(136523), t217492, uint32_t(4)); }); });
(void)({ const Value t217493 = P14_89169; ({ const Value t217494[] = {TX(13158), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t217493, NM(1805), SITE(136524), t217494, uint32_t(4)); }); });
Value G16_89171 = ({ const Value t217495[] = {TX(13159)}; call(G.half2_3782, undefined, t217495, uint32_t(1)); });
(void)({ const Value t217496 = P14_89169; ({ const Value t217497[] = {G16_89171, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217496, NM(181), SITE(136525), t217497, uint32_t(2)); }); });
(void)({ const Value t217498 = P14_89169; ({ const Value t217499[] = {G16_89171, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t217498, NM(236), SITE(136526), t217499, uint32_t(4)); }); });
(void)({ const Value t217500 = P14_89169; ({ const Value t217501[] = {G16_89171, Value(0.5), TX(1424), Value(0.8)}; invoke(t217500, NM(183), SITE(136527), t217501, uint32_t(4)); }); });
(void)({ const Value t217502 = P14_89169; ({ const Value t217503[] = {({ const Value t217504[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3786, undefined, t217504, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t217502, NM(181), SITE(136528), t217503, uint32_t(2)); }); });
(void)({ const Value t217505 = P14_89169; ({ const Value t217506[] = {({ const Value t217507[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3786, undefined, t217507, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t217505, NM(183), SITE(136529), t217506, uint32_t(4)); }); });
(void)({ const Value t217508 = P14_89169; ({ const Value t217509[] = {TX(13160), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t217508, NM(1805), SITE(136530), t217509, uint32_t(4)); }); });
(void)({ const Value t217510 = P14_89169; ({ const Value t217511[] = {TX(13161), Value(0.5), TX(1575), Value(0.3)}; invoke(t217510, NM(1805), SITE(136531), t217511, uint32_t(4)); }); });
(void)({ const Value t217512 = P14_89169; ({ const Value t217513[] = {TX(13162), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t217512, NM(1805), SITE(136532), t217513, uint32_t(4)); }); });
(void)({ const Value t217514 = P14_89169; ({ const Value t217515[] = {({ const Value t217516[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_3787, undefined, t217516, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t217514, NM(181), SITE(136533), t217515, uint32_t(2)); }); });
(void)({ const Value t217517 = P14_89169; ({ const Value t217518[] = {TX(13163), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217517, NM(96), SITE(136534), t217518, uint32_t(2)); }); });
(void)({ const Value t217519 = P14_89169; ({ const Value t217520[] = {({ const Value t217521[] = {TX(13164)}; call(G.shut_3784, undefined, t217521, uint32_t(1)); }), TX(1446)}; invoke(t217519, NM(96), SITE(136535), t217520, uint32_t(2)); }); });
(void)({ const Value t217522 = P14_89169; ({ const Value t217523[] = {({ const Value t217524[] = {TX(13164)}; call(G.shut_3784, undefined, t217524, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t217522, NM(1806), SITE(136536), t217523, uint32_t(4)); }); });
(void)({ const Value t217525 = P14_89169; ({ const Value t217526[] = {({ const Value t217527[] = {TX(13165)}; call(G.run4_3785, undefined, t217527, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t217525, NM(1805), SITE(136537), t217526, uint32_t(4)); }); });
(void)({ const Value t217528 = P14_89169; ({ const Value t217529[] = {({ const Value t217530[] = {TX(13166)}; call(G.shut_3784, undefined, t217530, uint32_t(1)); }), TX(1446), Value(0.42)}; invoke(t217528, NM(96), SITE(136538), t217529, uint32_t(3)); }); });
Value D9_89172 = ({ const Value t217531[] = {TX(13167)}; call(G.half2_3782, undefined, t217531, uint32_t(1)); });
(void)({ const Value t217532 = P14_89169; ({ const Value t217533[] = {D9_89172, T4_89170}; invoke(t217532, NM(181), SITE(136539), t217533, uint32_t(2)); }); });
(void)({ const Value t217534 = P14_89169; ({ const Value t217535[] = {D9_89172, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.18), TX(1424), Value(0.08)}), listed({Value(0.5), TX(1424), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.32)})})}; invoke(t217534, NM(236), SITE(136540), t217535, uint32_t(4)); }); });
(void)({ const Value t217536 = P14_89169; ({ const Value t217537[] = {D9_89172, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.16), TX(1424), Value(0.04)}), listed({Value(0.3), TX(1424), Value(0.14)}), listed({Value(0.42), TX(1575), Value(0.04)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.58), TX(1575), Value(0.04)}), listed({Value(0.7), TX(1424), Value(0.14)}), listed({Value(0.84), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t217536, NM(1804), SITE(136541), t217537, uint32_t(4)); }); });
(void)({ const Value t217538 = P14_89169; ({ const Value t217539[] = {({ const Value t217540[] = {TX(13168)}; call(G.run4_3785, undefined, t217540, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.45)}; invoke(t217538, NM(183), SITE(136542), t217539, uint32_t(4)); }); });
(void)({ const Value t217541 = P14_89169; ({ const Value t217542[] = {({ const Value t217543[] = {TX(13169)}; call(G.run4_3785, undefined, t217543, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.45)}; invoke(t217541, NM(183), SITE(136543), t217542, uint32_t(4)); }); });
(void)({ const Value t217544 = P14_89169; ({ const Value t217545[] = {({ const Value t217546[] = {TX(13170)}; call(G.shut_3784, undefined, t217546, uint32_t(1)); }), TX(1424), Value(0.5)}; invoke(t217544, NM(96), SITE(136544), t217545, uint32_t(3)); }); });
Value L3_89173 = ({ const Value t217547[] = {TX(13171)}; call(G.half2_3782, undefined, t217547, uint32_t(1)); });
(void)({ const Value t217548 = P14_89169; ({ const Value t217549[] = {L3_89173, T4_89170}; invoke(t217548, NM(181), SITE(136545), t217549, uint32_t(2)); }); });
(void)({ const Value t217550 = P14_89169; ({ const Value t217551[] = {L3_89173, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t217550, NM(236), SITE(136546), t217551, uint32_t(4)); }); });
(void)({ const Value t217552 = P14_89169; ({ const Value t217553[] = {({ const Value t217554[] = {TX(13172)}; call(G.half2_3782, undefined, t217554, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t217552, NM(181), SITE(136547), t217553, uint32_t(2)); }); });
(void)({ const Value t217555 = P14_89169; ({ const Value t217556[] = {({ const Value t217557[] = {TX(13172)}; call(G.half2_3782, undefined, t217557, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t217555, NM(236), SITE(136548), t217556, uint32_t(4)); }); });
{ double x_89176 = 5.0;
for (; (x_89176 < 86.0); (void)(x_89176 = (x_89176 + 10.0))) {
(void)({ const Value t217559 = P14_89169; ({ const Value t217560[] = {({ const Value t217561[] = {Value(x_89176), Value(63.0), Value(0.5)}; call(G.ov2_3786, undefined, t217561, uint32_t(3)); }), TX(1424), Value(0.7)}; invoke(t217559, NM(96), SITE(136549), t217560, uint32_t(3)); }); });
} }
(void)({ const Value t217562 = P14_89169; ({ const Value t217563[] = {({ const Value t217564[] = {TX(13172)}; call(G.half2_3782, undefined, t217564, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t217562, NM(183), SITE(136550), t217563, uint32_t(4)); }); });
(void)({ const Value t217565 = P14_89169; ({ const Value t217566[] = {({ const Value t217567[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_3787, undefined, t217567, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217565, NM(96), SITE(136551), t217566, uint32_t(2)); }); });
(void)({ const Value t217568 = P14_89169; ({ const Value t217569[] = {TX(1857), ({ const Value t217570[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3787, undefined, t217570, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t217568, NM(257), SITE(136552), t217569, uint32_t(3)); }); });
(void)({ const Value t217571 = P14_89169; ({ const Value t217572[] = {TX(46), ({ const Value t217573[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3787, undefined, t217573, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t217571, NM(257), SITE(136553), t217572, uint32_t(3)); }); });
(void)({ const Value t217574 = P14_89169; ({ const Value t217575[] = {({ const Value t217576[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_3787, undefined, t217576, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t217574, NM(1805), SITE(136554), t217575, uint32_t(4)); }); });
(void)({ const Value t217577 = P14_89169; ({ const Value t217578[] = {({ const Value t217579[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov2_3786, undefined, t217579, uint32_t(3)); }), TX(1424)}; invoke(t217577, NM(181), SITE(136555), t217578, uint32_t(2)); }); });
(void)({ const Value t217580 = P14_89169; ({ const Value t217581[] = {TX(1593), ({ const Value t217582[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov2_3786, undefined, t217582, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t217580, NM(257), SITE(136556), t217581, uint32_t(3)); }); });
if (!truthy(get(get(P14_89169, NM(112), SITE(136557)), NM(978), SITE(136558)))) {
{
(void)({ const Value t217583 = P14_89169; ({ const Value t217584[] = {TX(13173), T4_89170}; invoke(t217583, NM(96), SITE(136559), t217584, uint32_t(2)); }); });
(void)({ const Value t217585 = P14_89169; ({ const Value t217586[] = {TX(13173), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217585, NM(1806), SITE(136560), t217586, uint32_t(4)); }); });
(void)({ const Value t217587 = P14_89169; ({ const Value t217588[] = {TX(13174), TX(1446)}; invoke(t217587, NM(96), SITE(136561), t217588, uint32_t(2)); }); });
(void)({ const Value t217589 = P14_89169; ({ const Value t217590[] = {TX(13175), Value(2.4), TX(1424)}; invoke(t217589, NM(1805), SITE(136562), t217590, uint32_t(3)); }); });
(void)({ const Value t217591 = P14_89169; ({ const Value t217592[] = {TX(13176), Value(1.1), TX(1424)}; invoke(t217591, NM(1805), SITE(136563), t217592, uint32_t(3)); }); });
Value W8_89177 = TX(13177);
(void)({ const Value t217593 = P14_89169; ({ const Value t217594[] = {W8_89177, TX(1446)}; invoke(t217593, NM(181), SITE(136564), t217594, uint32_t(2)); }); });
(void)({ const Value t217595 = P14_89169; ({ const Value t217596[] = {W8_89177, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1416), Value(0.5)}), listed({Value(0.86), TX(1416), Value(0.1)}), listed({Value(0.94), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t217595, NM(236), SITE(136565), t217596, uint32_t(4)); }); });
(void)({ const Value t217597 = P14_89169; ({ const Value t217598[] = {W8_89177, Value(0.4), TX(2505), Value(0.7)}; invoke(t217597, NM(183), SITE(136566), t217598, uint32_t(4)); }); });
}
}
return undefined;
}
// e 131070
Value f15274(Value l_89819) { 
return ({ const Value t219607 = l_89819; !truthy(t219607) ? t219607 : listed({element(l_89819, 0.0), element(l_89819, 2.0), element(l_89819, 3.0)}); });
}
// function 133301
Value w15506(const Call& c) { (void)c;     Value q2_91051 = c[0]; 
return Value((equal(element(q2_91051, 0.0), TX(1851)) && !truthy(get(element(q2_91051, 3.0), NM(167), SITE(139859)))));
}
// constructor 134904
Value w15660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P14_91972 = c[0]; Value O2_91973 = c[1]; Value s2_91974 = c[2]; Value q2_91975 = c[3]; 
(void)({ const Value t225117 = P14_91972; set(self, NM(633), t225117, SITE(141953)); t225117; });
(void)({ const Value t225118 = O2_91973; set(self, NM(3375), t225118, SITE(141954)); t225118; });
(void)({ const Value t225119 = s2_91974; set(self, NM(77), t225119, SITE(141955)); t225119; });
(void)({ const Value t225120 = q2_91975; set(self, NM(554), t225120, SITE(141956)); t225120; });
const Value t225121 = listOf(get(q2_91975, NM(75), SITE(141957))); Value ue_91976 = element(t225121, 0.0); Value ve_91977 = element(t225121, 1.0); const Value t225122 = listOf(get(q2_91975, NM(188), SITE(141958))); Value uf_91978 = element(t225122, 0.0); Value vf_91979 = element(t225122, 1.0);
(void)({ const Value t225123 = ue_91976; set(self, NM(3376), t225123, SITE(141959)); t225123; });
(void)({ const Value t225125 = ({ const Value t225124 = get(q2_91975, NM(1448), SITE(141960)); truthy(t225124) ? t225124 : Value(84.0); }); set(self, NM(4), t225125, SITE(141961)); t225125; });
(void)({ const double t225127 = (({ double t225126 = G.F4_4122; (t225126 * num(get(self, NM(4), SITE(141962)))); }) / num(ue_91976)); set(self, NM(108), Value(t225127), SITE(141963)); t225127; });
(void)({ const Value t225129 = listed({listed({uf_91978, vf_91979}), listed({ue_91976, ve_91977}), listed({({ const Value t225128 = get(q2_91975, NM(187), SITE(141964)); truthy(t225128) ? t225128 : Value(88.0); }), get(q2_91975, NM(655), SITE(141965))})}); set(self, NM(48), t225129, SITE(141966)); t225129; });
(void)({ const double t225132 = ({ Value t225131 = get(self, NM(108), SITE(141967)); (num(t225131) - (({ double t225130 = G.F4_4122; (t225130 * num(get(self, NM(4), SITE(141968)))); }) / 92.0)); }); set(self, NM(337), Value(t225132), SITE(141969)); t225132; });
(void)({ const Value t225134 = ({ const Value t225133 = get(q2_91975, NM(764), SITE(141970)); truthy(t225133) ? t225133 : glue({ue_91976, TX(1), ve_91977, TX(9206), add(ue_91976, Value(0.8)), TX(1), Value((num(ve_91977) - 2.4)), TX(197), add(ue_91976, Value(0.4)), TX(1), Value((num(ve_91977) - 11.0)), TX(197), Value((num(ue_91976) - 3.0)), TX(1), Value((num(ve_91977) - 20.0)), TX(197), Value((num(ue_91976) - 5.0)), TX(13456)}); }); set(self, NM(764), t225134, SITE(141971)); t225134; });
return self;
}
// strip 134953
Value w15673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_92024 = c[0]; Value h1_92025 = c[1]; Value t225209 = c[2]; if (t225209.undef()) t225209 = Value((-14.0)); Value from3_92026 = t225209; Value t225210 = c[3]; if (t225210.undef()) t225210 = Value(60.0); Value to_92027 = t225210; 
Value a2_92028 = (truthy(({ const Value t225211 = global(NM(154), SITE(142001)); ({ const Value t225212[] = {h0_92024}; invoke(t225211, NM(1467), SITE(142002), t225212, uint32_t(1)); }); })) ? h0_92024 : listed({h0_92024, h0_92024})); Value b_92029 = (truthy(({ const Value t225213 = global(NM(154), SITE(142003)); ({ const Value t225214[] = {h1_92025}; invoke(t225213, NM(1467), SITE(142004), t225214, uint32_t(1)); }); })) ? h1_92025 : listed({h1_92025, h1_92025})); double n3_92030 = 6.0; Value q2_92031 = Value(array()); double m3_92032 = Jmin(num(to_92027), num(add(get(self, NM(337), SITE(142005)), Value(4.0))));
{ double i_92033 = 0.0;
for (; (i_92033 <= n3_92030); (i_92033 = (i_92033 + 1.0))) {
{
double t_92034 = (i_92033 / n3_92030);
(void)({ const Value t225216 = q2_92031; ({ const Value t225217[] = {listed({({ const Value t225218[] = {from3_92026, Value(m3_92032), Value(t_92034)}; call(G.mix11_4125, undefined, t225218, uint32_t(3)); }), ({ const Value t225219[] = {element(a2_92028, 0.0), element(a2_92028, 1.0), Value(t_92034)}; call(G.mix11_4125, undefined, t225219, uint32_t(3)); }), Value(((i_92033 == 0.0) || (i_92033 == n3_92030)))})}; invoke(t225216, NM(2), SITE(142006), t225217, uint32_t(1)); }); });
}
} }
{ double i_92035 = n3_92030;
for (; (i_92035 >= 0.0); (i_92035 = (i_92035 - 1.0))) {
{
double t_92036 = (i_92035 / n3_92030);
(void)({ const Value t225221 = q2_92031; ({ const Value t225222[] = {listed({({ const Value t225223[] = {from3_92026, Value(m3_92032), Value(t_92036)}; call(G.mix11_4125, undefined, t225223, uint32_t(3)); }), ({ const Value t225224[] = {element(b_92029, 0.0), element(b_92029, 1.0), Value(t_92036)}; call(G.mix11_4125, undefined, t225224, uint32_t(3)); }), Value(((i_92035 == 0.0) || (i_92035 == n3_92030)))})}; invoke(t225221, NM(2), SITE(142007), t225222, uint32_t(1)); }); });
}
} }
return q2_92031;
}
// function 136817
Value w15826(const Call& c) { (void)c;      
return Value(0.755);
}
// blades 137037
Value w15848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_92721 = c[0]; 
return (equal(side7_92721, TX(1421)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_92721, TX(9)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// all6 137110
Value f15852(Value f3_92768, Value x_92753, Value D9_92756, Value cx_92758, Value k_92757, Value cy_92759) { Globals& G = *now_; 
(void)({ const Value t228172 = x_92753; invoke(t228172, NM(159), SITE(143852), nullptr, uint32_t(0)); });
{ double i_92769 = 0.0;
for (; ({ double t228174 = i_92769; (t228174 < (G.N6_4175 * 6.0)); }); (void)(i_92769 = (i_92769 + 6.0))) {
{
Value r_92770 = element(D9_92756, (i_92769 + 2.0));
if (less(r_92770, Value(0.0), 1)) {
(void)({ const Value t228175[] = {add(cx_92758, Value((num(element(D9_92756, i_92769)) * num(k_92757)))), Value((num(cy_92759) - (num(element(D9_92756, (i_92769 + 1.0))) * num(k_92757)))), Value((num(r_92770) * num(k_92757))), Value(({ double t228176 = (num(r_92770) * num(k_92757)); (t228176 * (1.05 + std::fabs(num(element(D9_92756, (i_92769 + 5.0)))))); })), element(D9_92756, (i_92769 + 5.0))}; call(f3_92768, undefined, t228175, uint32_t(5)); });
}
}
} }
return undefined;
}
// dust 137723
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value o_92984 = c[0]; Value u_92985 = c[1]; 
bool leg3_92986 = (Jmod(num(u_92985), 2.2) > 1.1); double w_92987 = (std::sin(((num(u_92985) * G.TAU62_4201) * 2.6)) * 0.06);
(void)({ const Value t228494[] = {o_92984, Value((G.STAND2_4228 - (0.03 * double(leg3_92986)))), Value((leg3_92986 ? 26.0 : 6.0)), Value((leg3_92986 ? 30.0 : 22.0)), (leg3_92986 ? TX(13718) : TX(3900)), (leg3_92986 ? TX(13719) : TX(3900))}; call(G.pose2_4244, undefined, t228494, uint32_t(6)); });
(void)({ const Value t228495 = o_92984; const Value t228496 = Value(10.0); const Value t228497 = element(t228495, t228496); const Value t228498 = add(t228497, Value(w_92987)); put(t228495, t228496, t228498); t228498; });
(void)({ const Value t228499 = o_92984; const Value t228500 = Value(12.0); const Value t228501 = element(t228499, t228500); const double t228502 = (num(t228501) - w_92987); put(t228499, t228500, Value(t228502)); t228502; });
return undefined;
}
// x0 138481
Value w15960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t229054 = ({ Value t229052 = ({ Value t229051 = get(self, NM(532), SITE(144437)); add(t229051, get(self, NM(237), SITE(144438))); }); add(t229052, (truthy(get(self, NM(2095), SITE(144441))) ? get(get(self, NM(2095), SITE(144439)), NM(1448), SITE(144440)) : Value(0.0))); }); (num(t229054) - num((truthy(get(get(self, NM(3158), SITE(144449)), NM(769), SITE(144450))) ? ({ const Value t229053[] = {get(get(self, NM(3158), SITE(144442)), NM(458), SITE(144443)), get(get(self, NM(3158), SITE(144444)), NM(532), SITE(144445)), get(self, NM(1003), SITE(144446))}; call(G.mix13_4207, undefined, t229053, uint32_t(3)); }) : get(get(self, NM(3158), SITE(144447)), NM(532), SITE(144448))))); }));
}
// lean 140327
Value w16079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94075 = c[0]; Value a2_94076 = c[1]; Value d_94077 = c[2]; 
(void)({ const Value t232038 = p_94075; const Value t232040 = get(t232038, NM(169), SITE(146984)); const Value t232041 = add(t232040, a2_94076); set(t232038, NM(169), t232041, SITE(146985)); t232041; });
(void)({ const Value t232042 = p_94075; const Value t232044 = get(t232042, NM(635), SITE(146986)); const Value t232045 = add(t232044, Value(((-num(d_94077)) * std::sin(num(a2_94076))))); set(t232042, NM(635), t232045, SITE(146987)); t232045; });
(void)({ const Value t232046 = p_94075; const Value t232048 = get(t232046, NM(366), SITE(146988)); const Value t232049 = add(t232048, Value((num(d_94077) * (1.0 - std::cos(num(a2_94076)))))); set(t232046, NM(366), t232049, SITE(146989)); t232049; });
return undefined;
}
// event 141240
Value w16160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_94642 = c[0]; Value a2_94643 = c[1]; Value b_94644 = c[2]; 
(void)({ const Value t233377 = get(self, NM(1989), SITE(148259)); ({ const Value t233378[] = {e_94642, a2_94643, b_94644}; invoke(t233377, NM(2035), SITE(148260), t233378, uint32_t(3)); }); });
(void)({ const Value t233379 = get(self, NM(1339), SITE(148261)); ({ const Value t233380[] = {e_94642, a2_94643, b_94644}; invoke(t233379, NM(2035), SITE(148262), t233380, uint32_t(3)); }); });
return undefined;
}
// three 141252
Value w16163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t233383; t233383 = ({ const Value t233384 = get(self, NM(3519), SITE(148267)); if (t233384.none()) goto L233382; get(t233384, NM(1701), SITE(148268)); }); L233382: t233383; })));
}
// waits 141255
Value w16164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t233386; t233386 = ({ const Value t233387 = get(self, NM(3519), SITE(148269)); if (t233387.none()) goto L233385; get(t233387, NM(3520), SITE(148270)); }); L233385: t233386; }))) {
return made(SHAPE(2222), {get(get(self, NM(3519), SITE(148271)), NM(3520), SITE(148272))});
}
return ((!truthy(get(self, NM(1701), SITE(148276))) || !truthy(get(self, NM(2159), SITE(148277)))) ? null : (truthy(get(self, NM(1475), SITE(148275))) ? ({ const Value t233388 = get(self, NM(1475), SITE(148273)); invoke(t233388, NM(1588), SITE(148274), nullptr, uint32_t(0)); }) : made(SHAPE(2128), {G.START_210})));
}
// frame 141658
Value w16186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_94826 = get(self, NM(77), SITE(149065));
if ((({ Value t234171 = get(self, NM(1670), SITE(149066)); equal(t234171, get(q2_94826, NM(4), SITE(149067))); }) && ({ Value t234172 = get(self, NM(2564), SITE(149068)); equal(t234172, get(q2_94826, NM(182), SITE(149069))); }))) {
return get(self, NM(3532), SITE(149070));
}
(void)({ const Value t234173 = get(q2_94826, NM(4), SITE(149071)); set(self, NM(1670), t234173, SITE(149072)); t234173; });
(void)({ const Value t234174 = get(q2_94826, NM(182), SITE(149073)); set(self, NM(2564), t234174, SITE(149074)); t234174; });
Value r_94827 = ({ const Value t234175 = get(q2_94826, NM(324), SITE(149075)); invoke(t234175, NM(11), SITE(149076), nullptr, uint32_t(0)); }); bool full_94828 = ({ Value t234176 = get(r_94827, NM(27), SITE(149077)); less(t234176, Value((num(global(NM(9), SITE(149078))) - 2.0)), 3); }); bool wide4_94829 = (full_94828 && less(global(NM(10), SITE(149079)), Value(520.0), 2)); Value hands2_94831 = ({ const Value t234182 = ({ const Value t234177 = get(get(global(NM(5), SITE(149080)), NM(6), SITE(149081)), NM(18), SITE(149082)); ({ const Value t234178[] = {TX(4754)}; invoke(t234177, NM(2345), SITE(149083), t234178, uint32_t(1)); }); }); truthy(t234182) ? t234182 : ({ const bool t234181 = !wide4_94829; !t234181 ? Value(t234181) : ({ const Value t234179 = get(get(global(NM(5), SITE(149084)), NM(6), SITE(149085)), NM(18), SITE(149086)); ({ const Value t234180[] = {TX(1743)}; invoke(t234179, NM(2345), SITE(149087), t234180, uint32_t(1)); }); }); }); });
Value open11_94832 = ({ const bool t234183 = wide4_94829; !t234183 ? Value(t234183) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); }); Value L3_94833 = (wide4_94829 ? f16187(TX(4806)) : null); Value R3_94834 = (wide4_94829 ? f16187(TX(4807)) : null); Value both_94835 = (truthy(({ const Value t234186 = L3_94833; !truthy(t234186) ? t234186 : Value(!truthy(hands2_94831)); })) ? listed({Value(({ Value t234184 = get(L3_94833, NM(300), SITE(149088)); Jmin(num(t234184), num(get(R3_94834, NM(300), SITE(149089)))); })), Value(({ Value t234185 = get(L3_94833, NM(12), SITE(149090)); Jmax(num(t234185), num(get(R3_94834, NM(12), SITE(149091)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(149092))) - 6.0))}));
return ({ const Value t234214 = made(SHAPE(2252), {get(r_94827, NM(12), SITE(149093)), get(r_94827, NM(13), SITE(149094)), Value(wide4_94829), hands2_94831, Value(full_94828), Value((truthy(({ const bool t234190 = !wide4_94829; !t234190 ? Value(t234190) : ({ const Value t234188 = get(get(global(NM(5), SITE(149097)), NM(6), SITE(149098)), NM(18), SITE(149099)); ({ const Value t234189[] = {TX(1743)}; invoke(t234188, NM(2345), SITE(149100), t234189, uint32_t(1)); }); }); })) ? ({ Value t234187 = get(f16187(TX(4806)), NM(13), SITE(149095)); (num(t234187) - num(get(r_94827, NM(13), SITE(149096)))); }) : 0.0)), (truthy(({ const bool t234192 = wide4_94829; !t234192 ? Value(t234192) : hands2_94831; })) ? get(f16187(TX(13799)), NM(12), SITE(149101)) : ({ Value t234191 = element(both_94835, 0.0); add(t234191, Value(((wide4_94829 && !truthy(hands2_94831)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t234196 = wide4_94829; !t234196 ? Value(t234196) : hands2_94831; })) ? ({ Value t234193 = global(NM(9), SITE(149102)); (num(t234193) - num(get(f16187(TX(13799)), NM(300), SITE(149103)))); }) : ({ double t234195 = ({ Value t234194 = global(NM(9), SITE(149104)); (num(t234194) - num(element(both_94835, 1.0))); }); (t234195 + ((wide4_94829 && !truthy(hands2_94831)) ? 8.0 : 0.0)); }))), (wide4_94829 ? add(get(f16187(TX(13800)), NM(12), SITE(149105)), Value(2.0)) : Value((full_94828 ? 14.0 : 6.0))), Value((wide4_94829 ? (({ Value t234197 = global(NM(9), SITE(149106)); (num(t234197) - num(get(f16187(TX(13800)), NM(300), SITE(149107)))); }) + 2.0) : (full_94828 ? 14.0 : 6.0))), (wide4_94829 ? get(f16187(TX(13799)), NM(1870), SITE(149108)) : Value(((full_94828 && less(global(NM(9), SITE(149111)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t234198 = get(f16187(TX(13799)), NM(1870), SITE(149109)); (num(t234198) - num(get(r_94827, NM(13), SITE(149110)))); })) : 0.0))), ({ const Value t234202 = ({ Value t234200; t234200 = ({ const Value t234201 = f16187(TX(13799)); if (t234201.none()) goto L234199; get(t234201, NM(40), SITE(149112)); }); L234199: t234200; }); truthy(t234202) ? t234202 : Value(0.0); }), ({ const Value t234207 = ({ const bool t234206 = wide4_94829; !t234206 ? Value(t234206) : ({ Value t234204; t234204 = ({ const Value t234205 = f16187(TX(13801)); if (t234205.none()) goto L234203; get(t234205, NM(300), SITE(149113)); }); L234203: t234204; }); }); truthy(t234207) ? t234207 : global(NM(9), SITE(149114)); }), Value(0.597), (truthy(open11_94832) ? add(({ Value t234208 = get(f16187(TX(13802)), NM(12), SITE(149115)); add(t234208, call(G.block_68, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_94829 ? ({ double t234211 = ({ Value t234209 = global(NM(10), SITE(149116)); (num(t234209) - num(get(f16187(TX(13800)), NM(1870), SITE(149117)))); }); (t234211 + (truthy(({ const Value t234210 = open11_94832; !truthy(t234210) ? t234210 : hands2_94831; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_94829 ? ({ Value t234213 = global(NM(10), SITE(149118)); (num(t234213) - num((truthy(({ const Value t234212 = open11_94832; !truthy(t234212) ? t234212 : hands2_94831; })) ? add(get(f16187(TX(13800)), NM(1870), SITE(149119)), Value(5.0)) : Value((num(get(f16187(TX(13803)), NM(13), SITE(149120))) - 5.0))))); }) : 0.0))}); set(self, NM(3532), t234214, SITE(149121)); t234214; });
}
// function 143376
Value w16378(const Call& c) { (void)c;   const Value v3_95364 = c.fn->held_()[0];  Value o_95365 = c[0]; 
return Value(equal(element(o_95365, 0.0), v3_95364));
}
// function 143827
Value w16519(const Call& c) { (void)c;     Value e_95600 = c[0]; 
return Value((({ Value t237373 = ({ Value t237370 = ({ const Value t237366 = e_95600; ({ const Value t237367[] = {TX(182), TX(52)}; invoke(t237366, NM(53), SITE(151840), t237367, uint32_t(2)); }); }); add(t237370, Value((0.5 * num(({ const Value t237368 = e_95600; ({ const Value t237369[] = {Value(500.0)}; invoke(t237368, NM(197), SITE(151841), t237369, uint32_t(1)); }); }))))); }); (num(t237373) * num(({ Value t237372 = ({ Value t237371 = get(e_95600, NM(326), SITE(151842)); add(t237371, get(e_95600, NM(3664), SITE(151843))); }); add(t237372, Value((0.1 * num(get(e_95600, NM(263), SITE(151844)))))); }))); }) * 1.1));
}
// function 143830
Value w16522(const Call& c) { (void)c;     Value e_95603 = c[0]; 
return Value((({ Value t237391 = ({ Value t237389 = ({ const Value t237385 = e_95603; ({ const Value t237386[] = {TX(8154)}; invoke(t237385, NM(53), SITE(151850), t237386, uint32_t(1)); }); }); add(t237389, Value((0.4 * num(({ const Value t237387 = e_95603; ({ const Value t237388[] = {TX(182)}; invoke(t237387, NM(53), SITE(151851), t237388, uint32_t(1)); }); }))))); }); (num(t237391) * num(({ Value t237390 = get(e_95603, NM(326), SITE(151852)); add(t237390, Value((0.7 * num(get(e_95603, NM(3664), SITE(151853)))))); }))); }) * 0.7));
}
// function 143832
Value w16524(const Call& c) { (void)c;     Value e_95605 = c[0]; 
return Value((({ Value t237402 = ({ const Value t237397 = e_95605; ({ const Value t237398[] = {TX(3334), TX(182), TX(52)}; invoke(t237397, NM(53), SITE(151856), t237398, uint32_t(3)); }); }); (num(t237402) * num(({ Value t237401 = ({ const Value t237399 = e_95605; ({ const Value t237400[] = {Value((-3.0)), Value(2.0)}; invoke(t237399, NM(377), SITE(151857), t237400, uint32_t(2)); }); }); add(t237401, Value((0.08 * num(get(e_95605, NM(326), SITE(151858)))))); }))); }) * 0.8));
}
// function 143904
Value w16591(const Call& c) { Globals& G = *now_; (void)c;     Value e_95672 = c[0]; 
return Value(({ double t237958 = ({ Value t237956 = ({ Value t237954 = ({ Value t237952 = ({ const Value t237949[] = {e_95672, TX(1910)}; call(G.at12_4391, undefined, t237949, uint32_t(2)); }); add(t237952, ({ const Value t237950 = e_95672; ({ const Value t237951[] = {TX(7665), Value(5000.0)}; invoke(t237950, NM(2193), SITE(152100), t237951, uint32_t(2)); }); })); }); add(t237954, Value((equal(get(e_95672, NM(78), SITE(152101)), TX(35)) ? (0.4 * num(({ const Value t237953[] = {e_95672, TX(14062), TX(7989)}; call(G.at12_4391, undefined, t237953, uint32_t(3)); }))) : 0.0))); }); (num(t237956) * num(({ const Value t237955[] = {e_95672}; call(G.week_4393, undefined, t237955, uint32_t(1)); }))); }); (t237958 * num(({ const Value t237957[] = {e_95672, Value(11.0), Value(15.5)}; call(G.hours_4392, undefined, t237957, uint32_t(3)); }))); }));
}
// function 144096
Value w16720(const Call& c) { (void)c;     Value e_95809 = c[0]; 
return Value((({ double t238662 = ({ Value t238661 = ({ Value t238658 = get(e_95809, NM(326), SITE(152468)); add(t238658, Value((0.6 * num(get(e_95809, NM(3664), SITE(152469)))))); }); (num(t238661) * num(({ const Value t238659 = e_95809; ({ const Value t238660[] = {TX(8154), TX(182), TX(3334), TX(52)}; invoke(t238659, NM(53), SITE(152470), t238660, uint32_t(4)); }); }))); }); (t238662 * double(less(get(e_95809, NM(104), SITE(152471)), Value(18.0), 1))); }) * 1.4));
}
// function 144124
Value w16746(const Call& c) { Globals& G = *now_; (void)c;     Value e_95835 = c[0]; 
return Value((({ Value t238838 = ({ const Value t238829 = e_95835; ({ const Value t238830[] = {TX(182), TX(1854)}; invoke(t238829, NM(53), SITE(152568), t238830, uint32_t(2)); }); }); (num(t238838) * ({ double t238837 = ({ Value t238833 = ({ const Value t238831[] = {get(e_95835, NM(102), SITE(152569)), Value(5.7), Value(5.95)}; call(G.up4_4411, undefined, t238831, uint32_t(3)); }); (num(t238833) * (1.0 - num(({ const Value t238832[] = {get(e_95835, NM(102), SITE(152570)), Value(6.4), Value(6.7)}; call(G.up4_4411, undefined, t238832, uint32_t(3)); })))); }); (t238837 + ({ Value t238836 = ({ const Value t238834[] = {get(e_95835, NM(102), SITE(152571)), Value(17.2), Value(17.5)}; call(G.up4_4411, undefined, t238834, uint32_t(3)); }); (num(t238836) * (1.0 - num(({ const Value t238835[] = {get(e_95835, NM(102), SITE(152572)), Value(18.6), Value(18.9)}; call(G.up4_4411, undefined, t238835, uint32_t(3)); })))); })); })); }) * 2.5));
}
// thunder 144537
Value w16841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t239888 = c[0]; if (t239888.undef()) t239888 = Value(0.0); Value wait_96062 = t239888; 
(void)({ const Value t239889 = get(self, NM(1947), SITE(153432)); ({ const Value t239890[] = {made(SHAPE(2295), {add(get(self, NM(122), SITE(153433)), wait_96062), Value(function(w16842, "do", 0, {self}, 2))})}; invoke(t239889, NM(2), SITE(153434), t239890, uint32_t(1)); }); });
return undefined;
}
// do 144538
Value w16842(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(216), SITE(153435)))) {
return undefined;
}
(void)({ const Value t239891 = self; ({ const Value t239892[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t239891, NM(954), SITE(153436), t239892, uint32_t(3)); }); });
(void)({ const Value t239893 = self; ({ const Value t239894[] = {Value(1.5), Value(0.4)}; invoke(t239893, NM(1605), SITE(153437), t239894, uint32_t(2)); }); });
return undefined;
}
// function 144735
Value w16860(const Call& c) { (void)c;     Value a2_96162 = c[0]; Value b_96163 = c[1]; 
return Value(({ Value t240259 = get(b_96163, NM(3691), SITE(153779)); (num(t240259) - num(get(a2_96162, NM(3691), SITE(153780)))); }));
}
// now 146257
Value w17026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t242476; t242476 = ({ const Value t242477 = get(self, NM(633), SITE(155927)); if (t242477.none()) goto L242475; get(t242477, NM(94), SITE(155928)); }); L242475: t242476; })) ? ({ Obj* t242474 = object(1); { const Name k_ = nameOf(get(get(self, NM(633), SITE(155922)), NM(49), SITE(155923))); t242474->put(k_, get(get(self, NM(633), SITE(155924)), NM(2206), SITE(155925))); } Value{t242474}; }) : get(self, NM(167), SITE(155926)));
}
// take3 146293
static Sleeper g17036(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_96827 = c.fn->held_()[0]; Box* first3_96829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_96834 = c[0]; Value file2_96835 = c[1]; Value clips2_96836 = c[2]; Value rate_96837 = c[3]; 
Value raw_96838 = (co_await Wait{({ const Value t242590 = ({ const Value t242589[] = {f17035(file2_96835)}; call(global(NM(1208), SITE(156009)), undefined, t242589, uint32_t(1)); }); ({ const Value t242591[] = {Value(function(w17037, "", 1, {file2_96835}, 2))}; invoke(t242590, NM(1219), SITE(156010), t242591, uint32_t(1)); }); })});
if (!truthy(call(on13_96827, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_96839 = Value(object());
if (truthy(first3_96829->v)) {
(void)({ const Value t242592 = Value(object()); set(self, NM(167), t242592, SITE(156011)); t242592; });
}
Value g_96840 = ({ const Value t242594 = get(self, NM(167), SITE(156012)); const Value t242595 = who4_96834; Value t242593 = element(t242594, t242595); if (!truthy(t242593)) { t242593 = Value(object()); put(t242594, t242595, t242593); } t242593; });
for (Walk t242596(clips2_96836); t242596.next();) { const Value t242597 = listOf(t242596.now()); Value id_96842 = element(t242597, 0.0); const Value t242598 = listOf(element(t242597, 1.0)); Value s2_96843 = element(t242598, 0.0); Value len2_96844 = element(t242598, 1.0); Value t242599 = element(t242598, 2.0); if (t242599.undef()) t242599 = Value(1.0); Value rank_96845 = t242599; Value t242600 = element(t242598, 3.0); if (t242600.undef()) t242600 = TX(2382); Value mood_96846 = t242600; Value t242601 = element(t242598, 4.0); if (t242601.undef()) t242601 = Value(0.2); Value wild3_96847 = t242601; Value t242602 = element(t242598, 5.0); if (t242602.undef()) t242602 = Value(0.0); Value part_96848 = t242602;
{
Value dot3_96849 = ({ const Value t242603 = id_96842; ({ const Value t242604[] = {TX(2801)}; invoke(t242603, NM(1031), SITE(156013), t242604, uint32_t(1)); }); }); Value grp_96850 = (less(dot3_96849, Value(0.0), 1) ? ({ const Value t242605 = id_96842; ({ const Value t242606[] = {Value(0.0), dot3_96849}; invoke(t242605, NM(211), SITE(156014), t242606, uint32_t(2)); }); }) : id_96842);
(void)({ Value t242608 = add(add(who4_96834, TX(115)), id_96842); ({ const Value t242607 = listed({s2_96843, len2_96844}); put(map_96839, t242608, t242607); t242607; }); });
(void)({ const Value t242612 = ({ const Value t242610 = g_96840; const Value t242611 = grp_96850; Value t242609 = element(t242610, t242611); if (!truthy(t242609)) { t242609 = Value(array()); put(t242610, t242611, t242609); } t242609; }); ({ const Value t242613[] = {made(SHAPE(2356), {add(add(who4_96834, TX(115)), id_96842), id_96842, len2_96844, mood_96846, wild3_96847, rank_96845, Value(!truthy(part_96848))})}; invoke(t242612, NM(2), SITE(156015), t242613, uint32_t(1)); }); });
}
}
(void)({ const Value t242614 = get(self, NM(182), SITE(156016)); ({ const Value t242615[] = {TX(14127), made(SHAPE(2357), {get(raw_96838, NM(3755), SITE(156017)), map_96839, rate_96837, first3_96829->v})}; invoke(t242614, NM(2318), SITE(156018), t242615, uint32_t(2)); }); });
(void)(first3_96829->v = Value(false));
co_return undefined;
}
Value w17036(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17036(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146363
Value w17056(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t242733 = listOf(c[0]); Value q2_96900 = element(t242733, 0.0); Value n3_96901 = element(t242733, 1.0); 
return listed({q2_96900, (truthy(element(q2_96900, 4.0)) ? ({ const Value t242734 = self; invoke(t242734, NM(1269), SITE(156095), nullptr, uint32_t(0)); }) : add(n3_96901, Value((num(({ const Value t242735 = self; invoke(t242735, NM(1269), SITE(156096), nullptr, uint32_t(0)); })) * 0.15))))});
}
// R3 147096
double f17156(Box* s2_97209) { 
return (num((s2_97209->v = Value(Jmod((num(s2_97209->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// pass 148722
Value w17324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246307 = false; set(self, NM(363), Value(t246307), SITE(159111)); t246307; });
(void)({ const bool t246308 = true; set(self, NM(2870), Value(t246308), SITE(159112)); t246308; });
(void)({ const Value t246313 = ({ const Value t246312 = ({ Value t246310; t246310 = ({ const Value t246311 = get(self, NM(1271), SITE(159113)); if (t246311.none()) goto L246309; get(t246311, NM(56), SITE(159114)); }); L246309: t246310; }); truthy(t246312) ? t246312 : null; }); set(self, NM(494), t246313, SITE(159115)); t246313; });
return undefined;
}
// step 149140
Value w17350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246846 = c[0]; needObject(t246846); Value v_98391 = get(t246846, NM(167), SITE(159641)); Value dt_98392 = get(t246846, NM(2413), SITE(159642)); Value lead_98393 = get(t246846, NM(926), SITE(159643)); Value t246847 = get(t246846, NM(1866), SITE(159644)); if (t246847.undef()) t246847 = Value(0.0); Value gas_98394 = t246847; Value t246848 = get(t246846, NM(188), SITE(159645)); if (t246848.undef()) t246848 = Value(0.0); Value foot8_98395 = t246848; Value t246849 = get(t246846, NM(2381), SITE(159646)); if (t246849.undef()) t246849 = Value(0.0); Value cruise_98396 = t246849; Value pedal2_98397 = get(t246846, NM(547), SITE(159647)); Value t246850 = get(t246846, NM(2399), SITE(159648)); if (t246850.undef()) t246850 = Value(Jmax(num(foot8_98395), num(get(self, NM(96), SITE(159649))))); Value brakes2_98398 = t246850; Value t246851 = get(t246846, NM(1645), SITE(159650)); if (t246851.undef()) t246851 = Value(0.05); Value late3_98399 = t246851; 
if (!less(dt_98392, Value(0.0), 1)) {
return (truthy(get(self, NM(101), SITE(159652))) ? get(self, NM(924), SITE(159651)) : null);
}
(void)({ const Value t246852 = self; ({ const Value t246853[] = {v_98391, dt_98392, ({ const Value t246854 = pedal2_98397; !t246854.none() ? t246854 : get(self, NM(236), SITE(159653)); }), brakes2_98398}; invoke(t246852, NM(1973), SITE(159654), t246853, uint32_t(4)); }); });
Value again3_98400 = get(self, NM(1379), SITE(159655)); Value stop2_98401 = Value(function(w17351, "stop2", 0, {again3_98400, foot8_98395, self}, 2));
Value waits_98402 = ({ const Value t246856 = ({ const Value t246855 = get(self, NM(101), SITE(159656)); !truthy(t246855) ? t246855 : Value(less(get(self, NM(1379), SITE(159657)), Value(0.0), 1)); }); !truthy(t246856) ? t246856 : lead_98393; });
if (((((less(foot8_98395, Value(0.05), 1) || less(gas_98394, Value(0.5), 3)) || (less(v_98391, Value(0.5), 0) && !truthy(waits_98402))) || (less(v_98391, Value((truthy(get(self, NM(101), SITE(159658))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t246858; t246858 = ({ const Value t246859 = lead_98393; if (t246859.none()) goto L246857; get(t246859, NM(341), SITE(159659)); }); L246857: t246858; })))) || !truthy(lead_98393))) {
return (truthy(get(self, NM(101), SITE(159662))) ? (less(foot8_98395, Value(0.05), 1) ? ({ ({ const double t246860 = 0.0; set(self, NM(1379), Value(t246860), SITE(159660)); t246860; }); ({ const Value t246861 = self; invoke(t246861, NM(178), SITE(159661), nullptr, uint32_t(0)); }); (null); }) : call(stop2_98401, undefined, nullptr, uint32_t(0))) : null);
}
double rel_98403 = (num(v_98391) - num(get(lead_98393, NM(167), SITE(159663)))); double air_98404 = Jmax(4.0, (2.5 + (num(v_98391) * 1.5))); Value d_98405 = get(lead_98393, NM(217), SITE(159664)); double from3_98406 = ((air_98404 + (Jmax(0.0, rel_98403) * 3.2)) + ((rel_98403 * rel_98403) / 5.0));
if (!truthy(get(self, NM(101), SITE(159665)))) {
{
if (((!(less(gas_98394, Value(0.05), 1) || less(cruise_98396, Value(0.0), 1)) || ((rel_98403 < 0.3) && less(d_98405, Value(((num(v_98391) * 0.8) + 2.0)), 1))) || less(d_98405, Value(from3_98406), 1))) {
return null;
}
(void)({ const bool t246862 = true; set(self, NM(101), Value(t246862), SITE(159666)); t246862; });
(void)({ const Value t246863 = cruise_98396; set(self, NM(1379), t246863, SITE(159667)); t246863; });
(void)({ const double t246864 = Jmax(num(v_98391), (num(cruise_98396) / 3.6)); set(self, NM(1396), Value(t246864), SITE(159668)); t246864; });
(void)({ const Value t246866 = (less(gas_98394, Value(0.05), 1) ? gas_98394 : Value(Jmin(0.3, num(({ const Value t246865 = pedal2_98397; !t246865.none() ? t246865 : Value(0.15); }))))); set(self, NM(236), t246866, SITE(159669)); t246866; });
(void)({ const Value t246870 = ({ Value t246869 = get(self, NM(236), SITE(159670)); add(t246869, ({ const Value t246867[] = {Value(({ double t246868 = (num(get(self, NM(3793), SITE(159671))) * 0.8); (t246868 / num(get(self, NM(2863), SITE(159672)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp24_4511, undefined, t246867, uint32_t(3)); })); }); set(self, NM(110), t246870, SITE(159673)); t246870; });
(void)({ const double t246871 = 0.0; set(self, NM(96), Value(t246871), SITE(159674)); t246871; });
if (less(cruise_98396, Value(0.0), 1)) {
{
(void)({ const Value t246872 = listed({TX(4894)}); set(self, NM(1977), t246872, SITE(159675)); t246872; });
}
}
}
} else {
if ((less(d_98405, Value(Jmax(((air_98404 * 1.7) + 6.0), (from3_98406 + 12.0))), 1) || (!truthy(get(self, NM(1379), SITE(159676))) && less(gas_98394, Value(0.05), 0)))) {
return call(stop2_98401, undefined, nullptr, uint32_t(0));
}
}
double need3_98407 = ((rel_98403 > 0.0) ? ((rel_98403 * rel_98403) / (2.0 * Jmax(0.5, (num(d_98405) - 2.5)))) : 0.0); double soon2_98408 = (rel_98403 + (num(get(self, NM(95), SITE(159677))) * num(late3_98399))); double P14_98409 = Jmin(0.3, (1.3 / num(get(self, NM(2863), SITE(159678))))); Value hold4_98410 = ({ const Value t246873[] = {Value(({ double t246874 = ((-num(get(self, NM(3793), SITE(159679)))) * 0.8); (t246874 / num(get(self, NM(2863), SITE(159680)))); })), Value(0.0), Value(0.35)}; call(G.clamp24_4511, undefined, t246873, uint32_t(3)); }); Value a2_98411 = ({ const Value t246875[] = {Value((((num(d_98405) - air_98404) * 0.16) - (soon2_98408 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp24_4511, undefined, t246875, uint32_t(3)); }); Value want_98412 = ((need3_98407 > 1.4) ? Value((-Jmin(7.0, (need3_98407 * 1.15)))) : a2_98411); double slow5_98413 = (num(get(self, NM(3793), SITE(159681))) - num(want_98412));
if ((less(want_98412, Value((-0.5)), 0) || (((slow5_98413 > 0.1) && less(get(self, NM(236), SITE(159682)), Value(0.005), 0)) && less(want_98412, Value(0.0), 0)))) {
{
(void)({ const Value t246876 = self; const Value t246878 = get(t246876, NM(96), SITE(159683)); const Value t246879 = add(t246878, ({ const Value t246880[] = {Value(({ Value t246882 = ({ const Value t246881[] = {Value(Jmax((((-num(want_98412)) - 0.4) * 0.1), (slow5_98413 * 0.1)))}; call(G.clamp24_4511, undefined, t246881, uint32_t(1)); }); (num(t246882) - num(get(self, NM(96), SITE(159684)))); })), Value(((-num(dt_98392)) * 1.6)), Value((num(dt_98392) * ((need3_98407 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp24_4511, undefined, t246880, uint32_t(3)); })); set(t246876, NM(96), t246879, SITE(159685)); t246879; });
(void)({ const double t246884 = Jmax(0.0, ({ Value t246883 = get(self, NM(236), SITE(159686)); (num(t246883) - (num(dt_98392) * 2.5)); })); set(self, NM(236), Value(t246884), SITE(159687)); t246884; });
(void)({ const double t246886 = Jmax(0.0, ({ Value t246885 = get(self, NM(110), SITE(159688)); (num(t246885) - (num(dt_98392) * 0.25)); })); set(self, NM(110), Value(t246886), SITE(159689)); t246886; });
}
} else {
{
(void)({ const double t246888 = Jmax(0.0, ({ Value t246887 = get(self, NM(96), SITE(159690)); (num(t246887) - (num(dt_98392) * 1.6)); })); set(self, NM(96), Value(t246888), SITE(159691)); t246888; });
(void)({ const Value t246891 = ({ const Value t246889[] = {({ Value t246890 = get(self, NM(110), SITE(159692)); add(t246890, Value((((num(want_98412) * num(dt_98392)) * P14_98409) * 0.3))); }), Value((-num(hold4_98410))), Value(0.5)}; call(G.clamp24_4511, undefined, t246889, uint32_t(3)); }); set(self, NM(110), t246891, SITE(159693)); t246891; });
Value g_98415 = ({ const Value t246892[] = {({ Value t246893 = add(hold4_98410, get(self, NM(110), SITE(159694))); add(t246893, Value((num(want_98412) * P14_98409))); }), Value(0.0), Value((truthy(get(self, NM(1379), SITE(159695))) ? 0.6 : Jmax(num(gas_98394), 0.05)))}; call(G.clamp24_4511, undefined, t246892, uint32_t(3)); });
(void)({ const Value t246894 = self; const Value t246896 = get(t246894, NM(236), SITE(159696)); const Value t246897 = add(t246896, ({ const Value t246898[] = {Value((num(g_98415) - num(get(self, NM(236), SITE(159697))))), Value(((-num(dt_98392)) * 1.8)), Value((num(dt_98392) * Jmax(0.15, (P14_98409 * 4.1))))}; call(G.clamp24_4511, undefined, t246898, uint32_t(3)); })); set(t246894, NM(236), t246897, SITE(159698)); t246897; });
}
}
if (truthy(({ const Value t246900 = ({ const Value t246899 = waits_98402; !truthy(t246899) ? t246899 : Value(less(get(lead_98393, NM(167), SITE(159699)), Value(1.0), 0)); }); !truthy(t246900) ? t246900 : Value(((less(v_98391, Value(4.0), 0) && less(d_98405, Value(7.0), 0)) || (less(v_98391, Value(0.3), 0) && less(d_98405, Value(14.0), 0)))); }))) {
{
Value p_98416 = (less(v_98391, Value(0.3), 0) ? Value(0.35) : ({ const Value t246901[] = {Value((0.12 + ((6.5 - num(d_98405)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp24_4511, undefined, t246901, uint32_t(3)); }));
(void)({ const double t246904 = ({ Value t246903 = get(self, NM(96), SITE(159700)); Jmax(num(t246903), Jmin(num(p_98416), num(({ Value t246902 = get(self, NM(96), SITE(159701)); add(t246902, Value((num(dt_98392) * 2.0))); })))); }); set(self, NM(96), Value(t246904), SITE(159702)); t246904; });
(void)({ const double t246906 = ({ const double t246905 = 0.0; set(self, NM(110), Value(t246905), SITE(159703)); t246905; }); set(self, NM(236), Value(t246906), SITE(159704)); t246906; });
}
}
Value act5_98414 = ({ const Value t246907 = get(self, NM(1977), SITE(159705)); truthy(t246907) ? t246907 : Value(array()); });
(void)({ const Value t246908 = null; set(self, NM(1977), t246908, SITE(159706)); t246908; });
return ({ const Value t246909 = made(SHAPE(2402), {get(self, NM(96), SITE(159707)), get(self, NM(236), SITE(159708)), Value(true), act5_98414}); set(self, NM(924), t246909, SITE(159709)); t246909; });
}
// function 149338
Value w17367(const Call& c) { (void)c;   const Value type_98469 = c.fn->held_()[0];  Value g2_98478 = c[0]; 
return Value(equal(element(g2_98478, 0.0), type_98469));
}
// visit 149414
Value w17375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_98494 = c[0]; 
(void)({ const Value t247179 = self; invoke(t247179, NM(371), SITE(159990), nullptr, uint32_t(0)); });
(void)({ const Value t247181 = self; Value t247180 = get(t247181, NM(447), SITE(159991)); if (t247180.none()) { t247180 = made(SHAPE(2408), {get(self, NM(179), SITE(159993)), get(self, NM(638), SITE(159994)), get(self, NM(1379), SITE(159995)), get(self, NM(1755), SITE(159996)), get(self, NM(2573), SITE(159997)), get(self, NM(904), SITE(159998)), made(SHAPE(2409), {get(self, NM(263), SITE(159999)), get(self, NM(102), SITE(160000)), get(get(self, NM(179), SITE(160001)), NM(410), SITE(160002)), get(get(self, NM(2242), SITE(160003)), NM(939), SITE(160004))})}); set(t247181, NM(447), t247180, SITE(159992)); } t247180; });
Value H6_98495 = get(self, NM(447), SITE(160005)); Value land_98496 = ({ const Value t247182 = get(o_98494, NM(78), SITE(160006)); !t247182.none() ? t247182 : get(get(H6_98495, NM(179), SITE(160007)), NM(78), SITE(160008)); });
Box* n3_98497 = box(Value(0.0));
(void)({ const Value t247185 = ({ Obj* t247183 = object(3); copyInto(t247183, get(H6_98495, NM(179), SITE(160009))); t247183->put(NM(78), land_98496); t247183->put(NM(410), ({ const Value t247184 = get(o_98494, NM(4), SITE(160010)); !t247184.none() ? t247184 : get(get(H6_98495, NM(179), SITE(160011)), NM(410), SITE(160012)); })); Value{t247183}; }); set(self, NM(179), t247185, SITE(160013)); t247185; });
(void)({ const Value t247188 = ({ Obj* t247186 = object(1); copyInto(t247186, (truthy(get(o_98494, NM(53), SITE(160019))) ? Value(object()) : (equal(land_98496, get(get(H6_98495, NM(179), SITE(160017)), NM(78), SITE(160018))) ? get(H6_98495, NM(638), SITE(160014)) : ({ Value t247187 = get(H6_98495, NM(1379), SITE(160015)); element(t247187, get(element(G.LANDS_3187, land_98496), NM(49), SITE(160016))); })))); Value{t247186}; }); set(self, NM(638), t247188, SITE(160020)); t247188; });
if (truthy(get(o_98494, NM(53), SITE(160021)))) {
(void)({ Value t247190 = get(self, NM(638), SITE(160023)); ({ const Value t247189 = get(o_98494, NM(106), SITE(160022)); set(t247190, NM(106), t247189, SITE(160024)); t247189; }); });
} else {
(void)({ const Value t247192 = get(self, NM(638), SITE(160027)); Value t247191 = get(t247192, NM(106), SITE(160025)); if (t247191.none()) { t247191 = get(o_98494, NM(106), SITE(160028)); set(t247192, NM(106), t247191, SITE(160026)); } t247191; });
}
(void)({ const Value t247194 = (truthy(get(o_98494, NM(53), SITE(160034))) ? Value(5000.0) : (equal(land_98496, get(get(H6_98495, NM(179), SITE(160032)), NM(78), SITE(160033))) ? get(H6_98495, NM(1755), SITE(160029)) : ({ const Value t247193 = get(get(self, NM(638), SITE(160030)), NM(77), SITE(160031)); !t247193.none() ? t247193 : Value(1200.0); }))); set(self, NM(1755), t247194, SITE(160035)); t247194; });
(void)({ const Value t247196 = (equal(land_98496, get(get(H6_98495, NM(179), SITE(160039)), NM(78), SITE(160040))) ? get(H6_98495, NM(2573), SITE(160036)) : ({ const Value t247195 = get(get(self, NM(638), SITE(160037)), NM(2573), SITE(160038)); !t247195.none() ? t247195 : Value(0.0); })); set(self, NM(2573), t247196, SITE(160041)); t247196; });
(void)({ const Value t247197 = made(SHAPE(2410), {get(o_98494, NM(263), SITE(160042)), Value(function(w17376, "rnd", 0, {o_98494, Value(reinterpret_cast<uint64_t>(n3_98497), 0)}, 2))}); set(self, NM(910), t247197, SITE(160043)); t247197; });
(void)({ const Value t247198 = null; set(self, NM(119), t247198, SITE(160044)); t247198; });
(void)({ const Value t247199 = self; invoke(t247199, NM(371), SITE(160045), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_98494, NM(182), SITE(160046)), null)) {
(void)({ const Value t247200 = get(o_98494, NM(182), SITE(160047)); set(self, NM(102), t247200, SITE(160048)); t247200; });
}
return undefined;
}
// function 149808
Value w17414(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98604 = c[0]; Value v2_98605 = c[1]; 
return ({ const Value t247758 = get(self, NM(3526), SITE(160754)); ({ const Value t247759[] = {TX(2732), made(SHAPE(1052), {k_98604, v2_98605})}; invoke(t247758, NM(2318), SITE(160755), t247759, uint32_t(2)); }); });
}
// function 150722
Value w17524(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_99012 = c.fn->held_()[0];  Value c2_99038 = c[0]; 
return ({ const Value t249130 = self; ({ const Value t249131[] = {p_99012, c2_99038}; invoke(t249130, NM(1631), SITE(162229), t249131, uint32_t(2)); }); });
}
// then 151635
Value w17582(const Call& c) { (void)c;     Value x_99146 = c[0]; Value k_99147 = c[1]; 
return (equal(k_99147, TX(1229)) ? listed({listed({TX(1392), TX(8501)}), listed({TX(2960), TX(14459), TX(14460)}), listed({TX(2451), TX(14461), TX(3950)}), listed({TX(2), TX(14462)})}) : listed({listed({TX(1392), TX(8501)}), listed({TX(2), TX(14463)}), listed({TX(2960), TX(14464), TX(14465)}), listed({TX(2451), TX(14466), TX(14450)})}));
}
// lines 151720
Value w17611(const Call& c) { (void)c;     Value x_99171 = c[0]; 
return listed({listed({TX(2), TX(14550)}), listed({TX(14551), (({ Value t249387 = get(get(get(x_99171, NM(77), SITE(162469)), NM(1913), SITE(162470)), NM(962), SITE(162471)); less(t249387, get(get(get(x_99171, NM(77), SITE(162472)), NM(1913), SITE(162473)), NM(2008), SITE(162474)), 1); }) ? TX(14552) : TX(14553)), TX(14554)}), listed({TX(14555), TX(14556), TX(4760)}), listed({TX(14551), TX(14557), TX(14554)}), listed({TX(1392), TX(620)}), listed({TX(2), TX(14558)}), listed({TX(14555), TX(14559), TX(14560)}), listed({TX(1392), TX(14561)}), listed({TX(2), TX(14562)}), listed({TX(14551), TX(14563), TX(14564)})});
}
// none 151739
Value w17616(const Call& c) { (void)c;      
return TX(14580);
}
// ask 151965
Value w17686(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(14857), listed({listed({TX(2957), TX(14858), glue({({ const Value t249433[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249433, uint32_t(1)); }), TX(2801)})}), listed({TX(2482), TX(14654), TX(14859)})})});
}
// tease 151979
Value w17692(const Call& c) { (void)c;      
return TX(14865);
}
// function 152387
Value w17804(const Call& c) { (void)c;     Value x_99354 = c[0]; 
return Value(less(get(x_99354, NM(115), SITE(162740)), Value(40.0), 0));
}
// nameOf 153103
Value w17940(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99597 = c[0]; Value id_99598 = c[1]; 
return ({ const Value t249900 = ({ Value t249898; t249898 = ({ const Value t249899 = element(G.RIVALS_4668, id_99598); if (t249899.none()) goto L249897; get(t249899, NM(115), SITE(163021)); }); L249897: t249898; }); truthy(t249900) ? t249900 : id_99598; });
}
// beats 153116
Value w17941(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99599 = c[0]; Value x_99600 = c[1]; Value y_99601 = c[2]; Value bracket_99602 = c[3]; 
return (truthy(get(({ const Value t249901[] = {({ const Value t249902[] = {s2_99599, x_99600, Value(2.0), made(SHAPE(2463), {bracket_99602})}; call(G.theirRun_6774, undefined, t249902, uint32_t(4)); }), ({ const Value t249903[] = {s2_99599, y_99601, Value(2.0), made(SHAPE(2463), {bracket_99602})}; call(G.theirRun_6774, undefined, t249903, uint32_t(4)); }), made(SHAPE(2463), {bracket_99602})}; call(G.decide_6773, undefined, t249901, uint32_t(3)); }), NM(269), SITE(163022))) ? x_99600 : y_99601);
}
// beat 153533
Value w18009(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99707 = c[0]; 
Value cls_99708 = ({ const Value t250113[] = {s2_99707}; call(G.classFor_4780, undefined, t250113, uint32_t(1)); }); Value l_99709 = ({ const Value t250116 = ({ const Value t250114 = global(NM(50), SITE(163173)); ({ const Value t250115[] = {G.RIVALS_4668}; invoke(t250114, NM(442), SITE(163174), t250115, uint32_t(1)); }); }); ({ const Value t250117[] = {Value(function(w18010, "", 1, {cls_99708}, 2))}; invoke(t250116, NM(52), SITE(163175), t250117, uint32_t(1)); }); }); Value id_99710 = ({ const Value t250118[] = {s2_99707, l_99709}; call(G.pick4_4609, undefined, t250118, uint32_t(2)); });
return made(SHAPE(2470), {TX(3176), id_99710, Value(2.0), glue({TX(3504), get(element(G.RIVALS_4668, id_99710), NM(115), SITE(163176)), TX(15378)})});
}
// title 153601
Value w18033(const Call& c) { (void)c;     Value r_99733 = c[0]; 
return glue({get(r_99733, NM(115), SITE(163211)), TX(15391)});
}
// text 153616
Value w18080(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99760 = c[0]; 
return glue({TX(15422), ({ const Value t250206[] = {get(({ const Value t250207 = get(s2_99760, NM(1391), SITE(163257)); ({ const Value t250208[] = {Value(function(w18081, "", 1, {s2_99760}, 2))}; invoke(t250207, NM(355), SITE(163258), t250208, uint32_t(1)); }); }), NM(110), SITE(163259))}; call(G.ours2_4624, undefined, t250206, uint32_t(1)); }), TX(15423)});
}
// ok 153617
Value w18086(const Call& c) { (void)c;     Value s2_99766 = c[0]; 
return Value(less(get(s2_99766, NM(885), SITE(163269)), Value(900.0), 1));
}
// function 155604
Value w18267(const Call& c) { (void)c;     Value c2_100208 = c[0]; 
return get(c2_100208, NM(49), SITE(164444));
}
// function 155791
Value w18347(const Call& c) { (void)c;     Value x_100381 = c[0]; 
return ({ const Value t252728 = ({ const Value t252727 = get(x_100381, NM(1896), SITE(165449)); truthy(t252727) ? t252727 : get(x_100381, NM(1877), SITE(165450)); }); truthy(t252728) ? t252728 : get(x_100381, NM(2073), SITE(165451)); });
}
// set7 156161
Value f18470(double k_100627, Value v_100628, Value host4_100624) { 
return ({ const Value t253506 = host4_100624; ({ const Value t253507[] = {TX(2732), made(SHAPE(1052), {Value(k_100627), v_100628})}; invoke(t253506, NM(2318), SITE(166384), t253507, uint32_t(2)); }); });
}
// function 156845
Value w18523(const Call& c) { (void)c;     Value c2_100741 = c[0]; 
return ({ const Value t253780 = c2_100741; ({ const Value t253781[] = {TX(797), Value(function(w18524, "", 1, {c2_100741}, 2))}; invoke(t253780, NM(2212), SITE(166733), t253781, uint32_t(2)); }); });
}
// inside 157107
Value w18568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100876 = c[0]; Value v_100877 = c[1]; Value k_100878 = c[2]; Value s2_100879 = c[3]; 
Value d_100880 = get(({ Value t254145 = G.ART_1315; element(t254145, get(self, NM(110), SITE(167098))); }), NM(266), SITE(167099)); Value a2_100881 = ({ Value t254146 = G.ART_1315; element(t254146, get(self, NM(110), SITE(167100))); });
if (!truthy(d_100880)) {
return undefined;
}
(void)({ const Value t254147 = x_100876; invoke(t254147, NM(31), SITE(167101), nullptr, uint32_t(0)); });
(void)({ const Value t254148 = x_100876; ({ const Value t254149[] = {({ const Value t254150 = v_100877; ({ const Value t254151[] = {get(get(self, NM(1146), SITE(167102)), NM(222), SITE(167103))}; invoke(t254150, NM(83), SITE(167104), t254151, uint32_t(1)); }); }), get(v_100877, NM(8), SITE(167105))}; invoke(t254148, NM(180), SITE(167106), t254149, uint32_t(2)); }); });
(void)({ const Value t254152 = x_100876; ({ const Value t254153[] = {Value((num(k_100878) / 100.0)), Value(((-num(k_100878)) / 100.0))}; invoke(t254152, NM(155), SITE(167107), t254153, uint32_t(2)); }); });
Value q2_100882 = ({ const Value t254154[] = {({ Value t254156; t254156 = ({ const Value t254158 = ({ const Value t254157[] = {get(self, NM(110), SITE(167108))}; call(G.panes2_1317, undefined, t254157, uint32_t(1)); }); if (t254158.none()) goto L254155; get(t254158, NM(244), SITE(167109)); }); L254155: t254156; })}; construct(global(NM(369), SITE(167110)), t254154, uint32_t(1)); }); Value lf_100883 = get(get(self, NM(1146), SITE(167111)), NM(851), SITE(167112));
if (truthy(({ const Value t254163 = ({ const Value t254162 = get(s2_100879, NM(861), SITE(167113)); !truthy(t254162) ? t254162 : ({ Value t254160; t254160 = ({ const Value t254161 = lf_100883; if (t254161.none()) goto L254159; get(t254161, NM(183), SITE(167114)); }); L254159: t254160; }); }); !truthy(t254163) ? t254163 : get(lf_100883, NM(126), SITE(167115)); }))) {
(void)({ const Value t254164 = q2_100882; ({ const Value t254165[] = {({ const Value t254166[] = {add(add(TX(1643), ({ const Value t254172 = ({ const Value t254170 = ({ Arr* t254167 = array(2); spread(t254167, get(lf_100883, NM(183), SITE(167116))); spread(t254167, ({ const Value t254169 = ({ Arr* t254168 = array(1); spread(t254168, get(lf_100883, NM(126), SITE(167117))); Value{t254168}; }); invoke(t254169, NM(201), SITE(167118), nullptr, uint32_t(0)); })); Value{t254167}; }); ({ const Value t254171[] = {Value(function(w18569, "", 1, {}, 2))}; invoke(t254170, NM(16), SITE(167119), t254171, uint32_t(1)); }); }); ({ const Value t254173[] = {TX(1894)}; invoke(t254172, NM(17), SITE(167120), t254173, uint32_t(1)); }); })), TX(3696))}; construct(global(NM(369), SITE(167121)), t254166, uint32_t(1)); })}; invoke(t254164, NM(2678), SITE(167122), t254165, uint32_t(1)); }); });
}
(void)({ const Value t254174 = x_100876; invoke(t254174, NM(31), SITE(167123), nullptr, uint32_t(0)); });
(void)({ const Value t254175 = x_100876; ({ const Value t254176[] = {q2_100882}; invoke(t254175, NM(290), SITE(167124), t254176, uint32_t(1)); }); });
double sx_100884 = ({ double t254184 = ((num(get(get(a2_100881, NM(538), SITE(167125)), NM(7), SITE(167126))) * 100.0) - 42.0); Jmax(t254184, (truthy(({ Value t254182; t254182 = ({ const Value t254183 = lf_100883; if (t254183.none()) goto L254181; get(t254183, NM(183), SITE(167131)); }); L254181: t254182; })) ? ((num(({ const Value t254177 = global(NM(14), SITE(167127)); ({ Arr* t254178 = array(1); spread(t254178, ({ const Value t254179 = get(lf_100883, NM(183), SITE(167128)); ({ const Value t254180[] = {Value(function(w18571, "", 1, {}, 2))}; invoke(t254179, NM(16), SITE(167129), t254180, uint32_t(1)); }); })); const Value t254178r = invoke(t254177, NM(287), SITE(167130), t254178->a, uint32_t(t254178->n)); keep(t254178); t254178r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_100885 = (num(get(a2_100881, NM(40), SITE(167132))) * 100.0); Value g_100886 = ({ const Value t254185 = get(s2_100879, NM(314), SITE(167133)); truthy(t254185) ? t254185 : Value(0.0); }); Value dk_100887 = (less(g_100886, Value(0.3), 1) ? TX(1513) : null);
if (less(g_100886, Value(0.01), 1)) {
{
(void)({ const Value t254186 = glue({TX(16233), Value((0.55 * num(g_100886))), TX(21)}); set(x_100876, NM(25), t254186, SITE(167134)); t254186; });
(void)({ const Value t254187 = x_100876; ({ const Value t254188[] = {Value((sx_100884 - 200.0)), Value(0.0), Value(420.0), Value((hi_100885 + 20.0))}; invoke(t254187, NM(44), SITE(167135), t254188, uint32_t(4)); }); });
Value G16_100891 = ({ const Value t254189 = x_100876; ({ const Value t254190[] = {Value((sx_100884 + 6.0)), Value((hi_100885 * 0.66)), Value(0.0), Value((sx_100884 + 6.0)), Value((hi_100885 * 0.66)), Value(95.0)}; invoke(t254189, NM(42), SITE(167136), t254190, uint32_t(6)); }); });
(void)({ const Value t254191 = G16_100891; ({ const Value t254192[] = {Value(0.0), glue({TX(1530), g_100886, TX(21)})}; invoke(t254191, NM(43), SITE(167137), t254192, uint32_t(2)); }); });
(void)({ const Value t254193 = G16_100891; ({ const Value t254194[] = {Value(0.25), glue({TX(16234), Value((0.8 * num(g_100886))), TX(21)})}; invoke(t254193, NM(43), SITE(167138), t254194, uint32_t(2)); }); });
(void)({ const Value t254195 = G16_100891; ({ const Value t254196[] = {Value(1.0), TX(16235)}; invoke(t254195, NM(43), SITE(167139), t254196, uint32_t(2)); }); });
(void)({ const Value t254197 = G16_100891; set(x_100876, NM(25), t254197, SITE(167140)); t254197; });
(void)({ const Value t254198 = x_100876; ({ const Value t254199[] = {Value((sx_100884 - 120.0)), Value(0.0), Value(260.0), Value((hi_100885 + 20.0))}; invoke(t254198, NM(44), SITE(167141), t254199, uint32_t(4)); }); });
}
}
if (truthy(get(s2_100879, NM(576), SITE(167142)))) {
{
(void)({ const Value t254200 = TX(82); set(x_100876, NM(157), t254200, SITE(167143)); t254200; });

Value u_100893 = (equal(get(s2_100879, NM(576), SITE(167145)), Value(true)) ? Value(1.0) : get(s2_100879, NM(576), SITE(167144)));
(void)({ Value t254202 = listed({listed({Value(sx_100884), Value(30.0)}), listed({Value((sx_100884 + 3.0)), Value((hi_100885 - 11.0))})}); f18572(t254202, ({ const Value t254201[] = {Value((num(u_100893) * 2.0))}; call(G.clamp31_4904, undefined, t254201, uint32_t(1)); }), dk_100887, x_100876); });
(void)({ Value t254204 = listed({listed({Value((sx_100884 + 2.0)), Value((hi_100885 - 14.0))}), listed({Value((sx_100884 - 62.0)), Value((hi_100885 * 0.5))})}); f18572(t254204, ({ const Value t254203[] = {Value(((num(u_100893) * 2.0) - 1.0))}; call(G.clamp31_4904, undefined, t254203, uint32_t(1)); }), dk_100887, x_100876); });
if (truthy(get(s2_100879, NM(2050), SITE(167146)))) {
{
(void)({ Value t254206 = listed({listed({Value((sx_100884 + 3.0)), Value((hi_100885 - 11.0))}), listed({Value((sx_100884 + 78.0)), Value((hi_100885 - 13.0))})}); f18572(t254206, ({ const Value t254205[] = {Value(((num(u_100893) * 2.0) - 0.6))}; call(G.clamp31_4904, undefined, t254205, uint32_t(1)); }), dk_100887, x_100876); });
(void)({ Value t254208 = listed({listed({Value((sx_100884 + 78.0)), Value((hi_100885 - 13.0))}), listed({Value((sx_100884 + 128.0)), Value((hi_100885 * 0.62))})}); f18572(t254208, ({ const Value t254207[] = {Value(((num(u_100893) * 2.0) - 1.0))}; call(G.clamp31_4904, undefined, t254207, uint32_t(1)); }), dk_100887, x_100876); });
}
}
}
}
(void)({ const Value t254209 = x_100876; invoke(t254209, NM(38), SITE(167147), nullptr, uint32_t(0)); });
(void)({ const Value t254210 = x_100876; invoke(t254210, NM(38), SITE(167148), nullptr, uint32_t(0)); });
return undefined;
}
// on3 157531
Value w18657(const Call& c) { (void)c;     Value t_101019 = c[0]; Value a2_101020 = c[1]; Value b_101021 = c[2]; 
return Value((less(t_101019, a2_101020, 3) && less(t_101019, b_101021, 0)));
}
// function 159872
Value w18949(const Call& c) { (void)c;   const Value f3_101698 = c.fn->held_()[0];  Value c2_101699 = c[0]; 
if (!truthy(get(get(c2_101699, NM(633), SITE(168710)), NM(924), SITE(168711)))) {
(void)({ const Value t256321[] = {c2_101699}; call(f3_101698, undefined, t256321, uint32_t(1)); });
}
return undefined;
}
// function 160212
Value w19027(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101887 = c[0]; 
const Value t256858 = c2_101887; needObject(t256858); Value P14_101888 = get(t256858, NM(633), SITE(169142)); double x_101889 = (num(get(P14_101888, NM(447), SITE(169143))) - 0.82); Value g_101890 = ({ const Value t256859[] = {TX(4339), ({ const Value t256860[] = {P14_101888}; call(G.door3_5079, undefined, t256860, uint32_t(1)); })}; construct(G.Way2_4929, t256859, uint32_t(2)); }); Value h4_101891 = ({ const Value t256861[] = {TX(2880), get(P14_101888, NM(447), SITE(169144))}; construct(G.Way2_4929, t256861, uint32_t(2)); });
(void)({ const Value t256864 = ({ const Value t256862 = g_101890; ({ const Value t256863[] = {Value(x_101889), Value(0.8)}; invoke(t256862, NM(918), SITE(169145), t256863, uint32_t(2)); }); }); ({ const Value t256865[] = {Value(1.0)}; invoke(t256864, NM(644), SITE(169146), t256865, uint32_t(1)); }); });
Value t0_101892 = get(g_101890, NM(122), SITE(169147));
(void)({ const Value t256873 = ({ const Value t256870 = ({ const Value t256868 = ({ const Value t256866 = g_101890; ({ const Value t256867[] = {TX(941), Value(3.2)}; invoke(t256866, NM(922), SITE(169148), t256867, uint32_t(2)); }); }); ({ const Value t256869[] = {TX(58), Value(2.6)}; invoke(t256868, NM(922), SITE(169149), t256869, uint32_t(2)); }); }); ({ const Value t256871[] = {({ const Value t256872[] = {P14_101888}; call(G.door3_5079, undefined, t256872, uint32_t(1)); }), Value(0.9)}; invoke(t256870, NM(918), SITE(169150), t256871, uint32_t(2)); }); }); ({ const Value t256874[] = {Value(1.0)}; invoke(t256873, NM(75), SITE(169151), t256874, uint32_t(1)); }); });
(void)({ const Value t256885 = ({ const Value t256883 = ({ const Value t256881 = ({ const Value t256879 = ({ const Value t256877 = ({ const Value t256875 = h4_101891; ({ const Value t256876[] = {Value(1.0)}; invoke(t256875, NM(644), SITE(169152), t256876, uint32_t(1)); }); }); ({ const Value t256878[] = {TX(4364), add(t0_101892, Value(0.4))}; invoke(t256877, NM(922), SITE(169153), t256878, uint32_t(2)); }); }); ({ const Value t256880[] = {Value((-1.0))}; invoke(t256879, NM(644), SITE(169154), t256880, uint32_t(1)); }); }); ({ const Value t256882[] = {TX(926), Value(1.2)}; invoke(t256881, NM(922), SITE(169155), t256882, uint32_t(2)); }); }); ({ const Value t256884[] = {TX(61), Value(3.0)}; invoke(t256883, NM(922), SITE(169156), t256884, uint32_t(2)); }); }); invoke(t256885, NM(75), SITE(169157), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t256886[] = {g_101890, h4_101891}; call(G.longest_4930, undefined, t256886, uint32_t(2)); }), listed({listed({add(t0_101892, Value(1.0)), TX(4339), (truthy(Jmod(num(get(c2_101887, NM(115), SITE(169158))), 2.0)) ? TX(16542) : TX(16543))})}), Value(array()), Value(function(w19028, "at", 1, {h4_101891, g_101890}, 2))});
}
// plan 160573
Value w19084(const Call& c) { (void)c;     Value i_102012 = c[0]; Value wide4_102013 = c[1]; Value G16_102014 = c[2]; 
return made(SHAPE(1570), {Value(array()), Value(object()), get(G16_102014, NM(128), SITE(169380)), Value((num(get(G16_102014, NM(534), SITE(169381))) - 0.3)), add(get(G16_102014, NM(532), SITE(169382)), Value(0.3)), add(get(G16_102014, NM(532), SITE(169383)), Value(1.2)), Value((num(get(G16_102014, NM(534), SITE(169384))) - 0.02))});
}
// function 161947
Value w19192(const Call& c) { Globals& G = *now_; (void)c;     Value t_102350 = c[0]; 
return Value((num(t_102350) - G.HALF8_5161));
}
// long2 162286
Value w19212(const Call& c) { (void)c;     Value w_102381 = restArgs(c, 0); 
return ({ const Value t257961 = global(NM(14), SITE(169792)); ({ Arr* t257962 = array(1); spread(t257962, ({ const Value t257963 = w_102381; ({ const Value t257964[] = {Value(function(w19213, "", 1, {}, 2))}; invoke(t257963, NM(16), SITE(169793), t257964, uint32_t(1)); }); })); const Value t257962r = invoke(t257961, NM(288), SITE(169794), t257962->a, uint32_t(t257962->n)); keep(t257962); t257962r; }); });
}
// function 162587
Value w19306(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102648 = c[0]; 
const Value t258644 = c2_102648; needObject(t258644); Value P14_102649 = get(t258644, NM(633), SITE(170343)); Value x_102650 = add(get(get(get(P14_102649, NM(53), SITE(170344)), NM(3129), SITE(170345)), NM(7), SITE(170346)), Value(0.62)); Value w_102651 = ({ const Value t258645[] = {TX(2886), get(P14_102649, NM(447), SITE(170347)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258645, uint32_t(3)); });
(void)({ const Value t258648 = ({ const Value t258646 = w_102651; ({ const Value t258647[] = {x_102650, Value(1.1)}; invoke(t258646, NM(918), SITE(170348), t258647, uint32_t(2)); }); }); ({ const Value t258649[] = {Value((-1.0))}; invoke(t258648, NM(644), SITE(170349), t258649, uint32_t(1)); }); });
Value t0_102652 = get(w_102651, NM(122), SITE(170350));
(void)({ const Value t258654 = ({ const Value t258652 = ({ const Value t258650 = w_102651; ({ const Value t258651[] = {TX(657), Value(3.2), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t258650, NM(922), SITE(170351), t258651, uint32_t(3)); }); }); ({ const Value t258653[] = {get(P14_102649, NM(447), SITE(170352)), Value(1.1)}; invoke(t258652, NM(918), SITE(170353), t258653, uint32_t(2)); }); }); invoke(t258654, NM(75), SITE(170354), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102651, NM(122), SITE(170355)), listed({listed({add(t0_102652, Value(1.4)), TX(2886), TX(16710)})}), listed({listed({t0_102652, TX(1204), Value(0.0), Value(0.75), add(t0_102652, Value(3.2))})}), Value(function(w19307, "at", 1, {w_102651, t0_102652, x_102650}, 2))});
}
// function 163149
Value w19394(const Call& c) { (void)c;      
return null;
}
// function 163981
Value w19516(const Call& c) { (void)c;   const Value t_103236 = c.fn->held_()[0];  Value p2_103251 = c[0]; 
(void)({ const Value t260721 = p2_103251; ({ const Value t260722[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(16755), Value(0.0)}; invoke(t260721, NM(216), SITE(172379), t260722, uint32_t(6)); }); });
(void)({ const Value t260723 = p2_103251; ({ const Value t260724[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t260723, NM(314), SITE(172380), t260724, uint32_t(5)); }); });
(void)({ const Value t260725 = p2_103251; ({ const Value t260726[] = {TX(16756), TX(16757)}; invoke(t260725, NM(217), SITE(172381), t260726, uint32_t(2)); }); });
(void)({ const Value t260727 = p2_103251; ({ const Value t260728[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(16758), Value(0.0)}; invoke(t260727, NM(216), SITE(172382), t260728, uint32_t(6)); }); });
(void)({ const Value t260729 = p2_103251; ({ const Value t260730[] = {Value(0.055), Value(0.055), Value(0.018), TX(3774)}; invoke(t260729, NM(112), SITE(172383), t260730, uint32_t(4)); }); });
double f3_103252 = (std::sin((num(t_103236) * 13.0)) * 0.02);
(void)({ const Value t260731 = p2_103251; ({ const Value t260732[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_103252))})}), TX(16758), Value(0.02)}; invoke(t260731, NM(183), SITE(172384), t260732, uint32_t(3)); }); });
return undefined;
}
// bale 165216
Value f19721(double a2_103820, double y_103821, Value p_103798, Value R3_103800) { 
(void)({ const Value t262150 = p_103798; ({ const Value t262151[] = {Value(a2_103820), Value(y_103821), Value(0.92), Value(0.46), ({ const Value t262152 = p_103798; ({ const Value t262153[] = {Value(0.0), Value((y_103821 + 0.46)), Value(0.0), Value(y_103821), listed({Value(0.0), TX(16931)}), listed({Value(1.0), TX(16932)})}; invoke(t262152, NM(236), SITE(173427), t262153, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t262150, NM(126), SITE(173428), t262151, uint32_t(7)); }); });
{ double i_103822 = 0.0;
for (; (i_103822 < 26.0); (i_103822 = (i_103822 + 1.0))) {
{
double u_103823 = ((a2_103820 + 0.05) + (num(call(R3_103800, undefined, nullptr, uint32_t(0))) * 0.74)); double v_103824 = ((y_103821 + 0.05) + (num(call(R3_103800, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t262155 = p_103798; ({ const Value t262156[] = {listed({listed({Value(u_103823), Value(v_103824)}), listed({Value((u_103823 + 0.1)), Value((v_103824 + (0.03 * (num(call(R3_103800, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(16933), Value(0.008)}; invoke(t262155, NM(183), SITE(173429), t262156, uint32_t(3)); }); });
}
} }
for (Walk t262157(listed({Value(0.26), Value(0.66)})); t262157.next();) { Value q2_103825 = t262157.now();
(void)({ const Value t262158 = p_103798; ({ const Value t262159[] = {listed({listed({add(Value(a2_103820), q2_103825), Value(y_103821)}), listed({add(Value(a2_103820), q2_103825), Value((y_103821 + 0.46))})}), TX(4068), Value(0.012)}; invoke(t262158, NM(183), SITE(173430), t262159, uint32_t(3)); }); });
}
return undefined;
}
// posts 165403
Value w19747(const Call& c) { (void)c;     Value l_103958 = c[0]; 
return ({ const Value t262416 = l_103958; ({ const Value t262417[] = {Value(function(w19748, "", 1, {}, 2))}; invoke(t262416, NM(16), SITE(173577), t262417, uint32_t(1)); }); });
}
// clock 166336
Value w19846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263807 = self; needObject(t263807); Value x_104398 = get(t263807, NM(7), SITE(174808)); Value L3_104399 = get(t263807, NM(171), SITE(174809)); Value T4_104400 = get(t263807, NM(830), SITE(174810)); Value q2_104401 = get(L3_104399, NM(1999), SITE(174811)); Value p_104402 = ({ const Value t263808[] = {x_104398, get(q2_104401, NM(126), SITE(174812))}; construct(G.Pen5_5338, t263808, uint32_t(2)); });
(void)({ const Value t263809 = p_104402; ({ const Value t263810[] = {add(get(q2_104401, NM(7), SITE(174813)), Value(2.0)), add(get(q2_104401, NM(8), SITE(174814)), Value(3.0)), Value(function(w19847, "", 1, {}, 2))}; invoke(t263809, NM(53), SITE(174815), t263810, uint32_t(3)); }); });
(void)({ const Value t263811 = p_104402; ({ const Value t263812[] = {get(q2_104401, NM(7), SITE(174816)), get(q2_104401, NM(8), SITE(174817)), Value(function(w19848, "", 1, {T4_104400}, 2))}; invoke(t263811, NM(53), SITE(174818), t263812, uint32_t(3)); }); });
return undefined;
}
// function 167039
Value w19965(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_104828 = c[0]; 
return ({ const Value t264851 = self; ({ const Value t264852[] = {p6_104828, i_104827->v}; invoke(t264851, NM(818), SITE(175539), t264852, uint32_t(2)); }); });
}
// function 167955
Value w20087(const Call& c) { Globals& G = *now_; (void)c;   const double a2_105343 = num(c.fn->held_()[0]); const Value how_105337 = c.fn->held_()[1]; const Value t_105336 = c.fn->held_()[2];  Value p2_105344 = c[0]; 
return ({ const Value t266065[] = {p2_105344, Value(a2_105343), element(how_105337, 2.0), made(SHAPE(2739), {t_105336, element(how_105337, 3.0), (less(t_105336, Value(3.0), 0) ? TX(61) : ({ const Value t266066 = element(how_105337, 4.0); truthy(t266066) ? t266066 : TX(58); }))})}; call(G.man2_5423, undefined, t266065, uint32_t(4)); });
}
// function 168511
Value w20179(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105586 = c[0]; 
return ({ const Value t266747[] = {p3_105586, Value(object())}; call(G.gearbox_1517, undefined, t266747, uint32_t(2)); });
}
// rail 169819
Value w20372(const Call& c) { (void)c;      
return made(SHAPE(2791), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(17716), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(3937), Value((-10.0)), Value(0.6)})}), Value(function(w20373, "back", 3, {}, 2)), Value(function(w20374, "live", 3, {}, 2))});
}
// bus 169833
Value w20377(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4403), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4403), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4593), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w20378, "back", 3, {}, 2)), Value(function(w20382, "live", 3, {}, 2)), Value(function(w20383, "over", 1, {}, 2))});
}
// back 169963
Value w20396(const Call& c) { Globals& G = *now_; (void)c;     Value p_106228 = c[0]; Value w_106229 = c[1]; Value h4_106230 = c[2]; 
(void)({ const Value t268488[] = {p_106228, w_106229, h4_106230, ({ Obj* t268489 = object(4); copyInto(t268489, G.NIGHTFIELD_5510); t268489->put(NM(2300), Value(4.4)); t268489->put(NM(2301), Value(0.5)); t268489->put(NM(123), listed({Value(10.0), Value(0.0)})); Value{t268489}; })}; call(G.strip3_5505, undefined, t268488, uint32_t(4)); });
(void)({ const Value t268490[] = {p_106228, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_5486, undefined, t268490, uint32_t(4)); });
return undefined;
}
// back 169980
Value w20400(const Call& c) { Globals& G = *now_; (void)c;     Value p_106235 = c[0]; Value w_106236 = c[1]; Value h4_106237 = c[2]; 
(void)({ const Value t268499[] = {p_106235, w_106236, h4_106237, ({ Obj* t268500 = object(5); copyInto(t268500, G.NIGHTFIELD_5510); t268500->put(NM(2299), Value(1.0)); t268500->put(NM(2300), Value(5.2)); t268500->put(NM(2301), Value(0.42)); t268500->put(NM(123), listed({Value(10.0), Value(0.0)})); Value{t268500}; })}; call(G.strip3_5505, undefined, t268499, uint32_t(4)); });
(void)({ const Value t268501 = p_106235; ({ const Value t268502[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(17668), Value(0.0)}; invoke(t268501, NM(126), SITE(177265), t268502, uint32_t(6)); }); });
(void)({ const Value t268503 = p_106235; ({ const Value t268504[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5572), Value(0.05)}; invoke(t268503, NM(255), SITE(177266), t268504, uint32_t(3)); }); });
(void)({ const Value t268505 = p_106235; ({ const Value t268506[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(234), G.INK21_5468, Value(0.03)}; invoke(t268505, NM(126), SITE(177267), t268506, uint32_t(7)); }); });
{ double i_106238 = 0.0;
for (; (i_106238 < 4.0); (i_106238 = (i_106238 + 1.0))) {
(void)({ const Value t268508 = p_106235; ({ const Value t268509[] = {Value(4.42), Value((1.44 - (i_106238 * 0.15))), Value(0.045), ((i_106238 == 3.0) ? TX(17761) : TX(17762)), Value(0.0)}; invoke(t268508, NM(112), SITE(177268), t268509, uint32_t(5)); }); });
} }
return undefined;
}
// function 171882
Value w20745(const Call& c) { (void)c;   const double id_107185 = num(c.fn->held_()[0]);  Value l_107187 = c[0]; 
return Value(equal(get(l_107187, NM(49), SITE(179033)), Value(id_107185)));
}
// function 172241
Value w20829(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107368 = c[0]; 
return ({ const Value t272003 = self; ({ const Value t272004[] = {c2_107368}; invoke(t272003, NM(1380), SITE(179856), t272004, uint32_t(1)); }); });
}
// season 172343
Value w20875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107484 = c[0]; 
Value g_107485 = element(get(v_107484, NM(1956), SITE(180187)), 0.0); Value main_107486 = ({ const Value t272311 = get(g_107485, NM(1953), SITE(180188)); ({ const Value t272312[] = {Value(function(w20876, "", 1, {}, 2))}; invoke(t272311, NM(355), SITE(180189), t272312, uint32_t(1)); }); });
return made(SHAPE(2882), {get(v_107484, NM(1939), SITE(180190)), TX(18341), glue({({ const Value t272313 = self; invoke(t272313, NM(341), SITE(180191), nullptr, uint32_t(0)); }), TX(18213), ({ const Value t272314[] = {get(v_107484, NM(37), SITE(180192))}; call(G.h3_5544, undefined, t272314, uint32_t(1)); }), TX(18319), ({ const Value t272315 = self; ({ const Value t272316[] = {g_107485, ({ const Value t272317 = get(g_107485, NM(1953), SITE(180193)); ({ const Value t272318[] = {Value(function(w20877, "", 1, {main_107486}, 2))}; invoke(t272317, NM(52), SITE(180194), t272318, uint32_t(1)); }); })}; invoke(t272315, NM(82), SITE(180195), t272316, uint32_t(2)); }); }), TX(18329), ({ const Value t272321 = ({ const Value t272319 = get(v_107484, NM(1836), SITE(180196)); ({ const Value t272320[] = {Value(function(w20878, "", 1, {}, 2))}; invoke(t272319, NM(16), SITE(180197), t272320, uint32_t(1)); }); }); ({ const Value t272322[] = {TX(2)}; invoke(t272321, NM(17), SITE(180198), t272322, uint32_t(1)); }); }), TX(2705)}), (truthy(main_107486) ? ({ const Value t272323 = self; ({ const Value t272324[] = {main_107486, get(main_107486, NM(476), SITE(180199))}; invoke(t272323, NM(1962), SITE(180200), t272324, uint32_t(2)); }); }) : TX(2))});
}
// function 172350
Value w20885(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_107497 = c[0]; 
return glue({TX(18351), Value((num(({ const Value t272361 = get(self, NM(4032), SITE(180232)); ({ const Value t272362[] = {f3_107497}; invoke(t272361, NM(2), SITE(180233), t272362, uint32_t(1)); }); })) - 1.0)), TX(18352)});
}
// function 172490
Value w20927(const Call& c) { (void)c;     Value r_107580 = c[0]; 
return ({ const Value t272688 = r_107580; invoke(t272688, NM(1216), SITE(180524), nullptr, uint32_t(0)); });
}
// keepTank 172740
Value w20956(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t272822 = get(G.tanks_5605, NM(53), SITE(180677)); !equal(t272822, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_5605, NM(53));
(void)({ const Value t272823 = G.store4_4339; ({ const Value t272824[] = {TX(18404), G.tanks_5605}; invoke(t272823, NM(179), SITE(180678), t272824, uint32_t(2)); }); });
}
}
return undefined;
}
// function 172925
Value w20975(const Call& c) { Globals& G = *now_; (void)c;     Value e_107639 = c[0]; Value a2_107640 = c[1]; Value b_107641 = c[2]; 
if (equal(get(G.S36_5584, NM(1019), SITE(180750)), TX(2787))) {
(void)({ const Value t272891 = G.tour_5829; ({ const Value t272892[] = {e_107639, a2_107640, b_107641}; invoke(t272891, NM(2035), SITE(180751), t272892, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_5584, NM(1019), SITE(180752)), TX(2201))) {
(void)({ const Value t272893 = G.stage_5577; ({ const Value t272894[] = {e_107639, a2_107640, b_107641}; invoke(t272893, NM(2035), SITE(180753), t272894, uint32_t(3)); }); });
} else {
(void)({ const Value t272895 = G.strip4_5576; ({ const Value t272896[] = {e_107639, a2_107640, b_107641}; invoke(t272895, NM(2035), SITE(180754), t272896, uint32_t(3)); }); });
}
}
(void)({ const Value t272897 = G.stand7_5567; ({ const Value t272898[] = {e_107639, made(SHAPE(1343), {a2_107640, b_107641})}; invoke(t272897, NM(101), SITE(180755), t272898, uint32_t(2)); }); });
Value r_107642 = get(G.S36_5584, NM(336), SITE(180756));
{ const Value t272899 = e_107639; int t272900 = -1; if (t272900 < 0 && equal(t272899, Value(1.0))) t272900 = 0; if (t272900 < 0 && equal(t272899, Value(2.0))) t272900 = 1; if (t272900 < 0 && equal(t272899, Value(3.0))) t272900 = 2; if (t272900 < 0 && equal(t272899, Value(4.0))) t272900 = 3; if (t272900 < 0 && equal(t272899, Value(5.0))) t272900 = 4; if (t272900 < 0 && equal(t272899, Value(6.0))) t272900 = 5; if (t272900 < 0 && equal(t272899, Value(7.0))) t272900 = 6; if (t272900 < 0 && equal(t272899, Value(9.0))) t272900 = 7; if (t272900 < 0 && equal(t272899, Value(10.0))) t272900 = 8; if (t272900 < 0 && equal(t272899, Value(11.0))) t272900 = 9; if (t272900 < 0 && equal(t272899, Value(12.0))) t272900 = 10; if (t272900 < 0 && equal(t272899, Value(13.0))) t272900 = 11; if (t272900 < 0 && equal(t272899, Value(14.0))) t272900 = 12; if (t272900 < 0 && equal(t272899, Value(15.0))) t272900 = 13; if (t272900 < 0 && equal(t272899, Value(16.0))) t272900 = 14; if (t272900 < 0 && equal(t272899, Value(17.0))) t272900 = 15; if (t272900 < 0 && equal(t272899, Value(18.0))) t272900 = 16; if (t272900 < 0 && equal(t272899, Value(19.0))) t272900 = 17; if (t272900 < 0 && equal(t272899, Value(21.0))) t272900 = 18; if (t272900 < 0 && equal(t272899, Value(22.0))) t272900 = 19; if (t272900 < 0 && equal(t272899, Value(23.0))) t272900 = 20; if (t272900 < 0 && equal(t272899, Value(24.0))) t272900 = 21; if (t272900 < 0 && equal(t272899, Value(25.0))) t272900 = 22; if (t272900 < 0 && equal(t272899, Value(26.0))) t272900 = 23; if (t272900 < 0 && equal(t272899, Value(28.0))) t272900 = 24; if (t272900 < 0 && equal(t272899, Value(29.0))) t272900 = 25; if (t272900 < 0 && equal(t272899, Value(30.0))) t272900 = 26; if (t272900 < 0 && equal(t272899, Value(31.0))) t272900 = 27; if (t272900 < 0 && equal(t272899, Value(20.0))) t272900 = 28; switch (t272900) {
case 0: {
if (((less(get(get(G.host3_5565, NM(939), SITE(180757)), NM(35), SITE(180758)), Value(0.0), 0) || less(a2_107640, Value(3.0), 1)) || !less(get(get(G.host3_5565, NM(939), SITE(180759)), NM(2322), SITE(180760)), Value(0.0), 1))) {
{
(void)({ const Value t272901[] = {Value(10.0)}; call(G.buzz_5622, undefined, t272901, uint32_t(1)); });
break;
}
}
(void)({ const Value t272902 = get(r_107642, NM(2024), SITE(180761)); ({ const Value t272903[] = {listed({a2_107640, b_107641})}; invoke(t272902, NM(2), SITE(180762), t272903, uint32_t(1)); }); });
if (truthy(({ const bool t272908 = less(lengthOf(get(r_107642, NM(2024), SITE(180763)), SITE(180764)), Value(2.0), 1); !t272908 ? Value(t272908) : ({ const Value t272906 = ({ const Value t272904 = get(r_107642, NM(2024), SITE(180765)); ({ const Value t272905[] = {Value((-3.0))}; invoke(t272904, NM(211), SITE(180766), t272905, uint32_t(1)); }); }); ({ const Value t272907[] = {Value(function(w20976, "", 1, {}, 2))}; invoke(t272906, NM(304), SITE(180767), t272907, uint32_t(1)); }); }); }))) {
(void)({ const Value t272909 = G.pa_5566; ({ const Value t272910[] = {Value(0.0), TX(3331)}; invoke(t272909, NM(967), SITE(180768), t272910, uint32_t(2)); }); });
}
if (truthy(({ const Value t272911 = get(get(G.S36_5584, NM(2327), SITE(180769)), NM(271), SITE(180770)); truthy(t272911) ? t272911 : get(get(G.S36_5584, NM(2327), SITE(180771)), NM(1048), SITE(180772)); }))) {
(void)({ const Value t272912[] = {element(listed({glue({TX(18410), Value(double(i32(num(b_107641)) | i32(0.0)))}), glue({TX(18411), Value(double(i32(num(b_107641)) | i32(0.0)))}), glue({TX(18412), Value(double(i32(num(b_107641)) | i32(0.0)))}), glue({TX(18413), Value(double(i32(num(b_107641)) | i32(0.0)))})}), a2_107640), (equal(a2_107640, Value(3.0)) ? TX(2786) : (equal(a2_107640, Value(2.0)) ? TX(2) : TX(4967))), Value(900.0)}; call(G.say3_6976, undefined, t272912, uint32_t(3)); });
}
(void)({ const Value t272913[] = {Value((equal(a2_107640, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_5622, undefined, t272913, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_5584, NM(1784), SITE(180773)))) {
({ const Value t272914 = get(G.S36_5584, NM(1784), SITE(180774)); const Value t272916 = get(t272914, NM(3902), SITE(180775)); const double t272917 = (num(t272916) + 1.0); set(t272914, NM(3902), Value(t272917), SITE(180776)); t272917; });
}
(void)({ const Value t272918 = get(r_107642, NM(1727), SITE(180777)); ({ const Value t272919[] = {TX(18414)}; invoke(t272918, NM(2), SITE(180778), t272919, uint32_t(1)); }); });
(void)({ const Value t272920 = G.pa_5566; ({ const Value t272921[] = {Value(1.0), TX(14231)}; invoke(t272920, NM(967), SITE(180779), t272921, uint32_t(2)); }); });
(void)({ const Value t272922[] = {TX(18415), TX(2754), Value(1400.0)}; call(G.say3_6976, undefined, t272922, uint32_t(3)); });
(void)({ const Value t272923[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_5622, undefined, t272923, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t272924 = get(r_107642, NM(1727), SITE(180780)); ({ const Value t272925[] = {TX(18416)}; invoke(t272924, NM(2), SITE(180781), t272925, uint32_t(1)); }); });
(void)({ const Value t272926 = G.pa_5566; ({ const Value t272927[] = {Value(0.0), TX(4524)}; invoke(t272926, NM(967), SITE(180782), t272927, uint32_t(2)); }); });
(void)({ const Value t272928[] = {TX(18417), TX(2754), Value(1400.0)}; call(G.say3_6976, undefined, t272928, uint32_t(3)); });
(void)({ const Value t272929[] = {Value(80.0)}; call(G.buzz_5622, undefined, t272929, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t272931 = add(({ const Value t272930 = get(r_107642, NM(1703), SITE(180783)); truthy(t272930) ? t272930 : Value(0.0); }), Value(1.0)); set(r_107642, NM(1703), t272931, SITE(180784)); t272931; });
if (equal(get(r_107642, NM(1703), SITE(180785)), Value(3.0))) {
(void)({ const Value t272932 = G.pa_5566; ({ const Value t272933[] = {Value(0.0), TX(3026)}; invoke(t272932, NM(967), SITE(180786), t272933, uint32_t(2)); }); });
}
(void)({ const Value t272934[] = {TX(18418), TX(4967), Value(700.0)}; call(G.say3_6976, undefined, t272934, uint32_t(3)); });
break;
}
case 4: {
{
Value w_107644 = ({ const Value t272935 = element(listed({TX(2), TX(18419), TX(18420), TX(18421), TX(2), TX(18422)}), b_107641); truthy(t272935) ? t272935 : TX(18423); });
(void)({ const Value t272936 = get(r_107642, NM(1727), SITE(180787)); ({ const Value t272937[] = {glue({TX(18424), w_107644, TX(2706), Value(double(i32(num(a2_107640)) | i32(0.0))), TX(2674)})}; invoke(t272936, NM(2), SITE(180788), t272937, uint32_t(1)); }); });
(void)({ const Value t272938[] = {glue({TX(18424), w_107644}), TX(2754), Value(4000.0)}; call(G.say3_6976, undefined, t272938, uint32_t(3)); });
(void)({ const Value t272939[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5625, undefined, t272939, uint32_t(2)); });
(void)({ const Value t272940 = G.pa_5566; ({ const Value t272941[] = {Value(2.0), Value(0.5), (equal(b_107641, Value(2.0)) ? TX(1144) : (equal(b_107641, Value(3.0)) ? TX(4511) : TX(825)))}; invoke(t272940, NM(967), SITE(180789), t272941, uint32_t(3)); }); });
(void)({ const Value t272942[] = {Value(400.0)}; call(G.buzz_5622, undefined, t272942, uint32_t(1)); });
(void)({ const double t272943 = 1.0; set(G.strip4_5576, NM(2217), Value(t272943), SITE(180790)); t272943; });
if (equal(get(G.S36_5584, NM(1019), SITE(180791)), TX(38))) {
(void)({ const Value t272944[] = {Value(function(w20977, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(1030), SITE(180792)), undefined, t272944, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_107645 = ({ const Value t272945 = element(listed({TX(2), TX(18425), TX(18426), TX(18427)}), b_107641); truthy(t272945) ? t272945 : TX(18428); });
(void)({ const Value t272946 = get(r_107642, NM(1727), SITE(180793)); ({ const Value t272947[] = {w_107645}; invoke(t272946, NM(2), SITE(180794), t272947, uint32_t(1)); }); });
(void)({ const Value t272948[] = {w_107645, TX(2754), Value(4000.0)}; call(G.say3_6976, undefined, t272948, uint32_t(3)); });
(void)({ const Value t272949[] = {Value(24.0), Value(0.7)}; call(G.crowd3_5625, undefined, t272949, uint32_t(2)); });
(void)({ const Value t272950 = G.pa_5566; ({ const Value t272951[] = {Value(2.0), Value(0.4), (equal(b_107641, Value(2.0)) ? TX(13768) : (equal(b_107641, Value(3.0)) ? TX(2728) : TX(51)))}; invoke(t272950, NM(967), SITE(180795), t272951, uint32_t(3)); }); });
(void)({ const Value t272952[] = {Value(300.0)}; call(G.buzz_5622, undefined, t272952, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t272953 = G.pa_5566; ({ const Value t272954[] = {Value(2.0), (truthy(get(G.S36_5584, NM(2342), SITE(180796))) ? TX(13965) : TX(18429))}; invoke(t272953, NM(967), SITE(180797), t272954, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t272955[] = {TX(15846), TX(2786), Value(700.0)}; call(G.say3_6976, undefined, t272955, uint32_t(3)); });
(void)({ const Value t272956[] = {Value(23.0), Value(0.55)}; call(G.crowd3_5625, undefined, t272956, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t272957[] = {TX(18430), TX(2754), Value(2500.0)}; call(G.say3_6976, undefined, t272957, uint32_t(3)); });
(void)({ const Value t272958[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5625, undefined, t272958, uint32_t(2)); });
(void)({ const Value t272959 = G.pa_5566; ({ const Value t272960[] = {Value(2.0), TX(3178)}; invoke(t272959, NM(967), SITE(180798), t272960, uint32_t(2)); }); });
(void)({ const Value t272961[] = {Value(200.0)}; call(G.buzz_5622, undefined, t272961, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t272963 = get(r_107642, NM(2339), SITE(180799)); double t272964 = std::floor((num(a2_107640) / 1000.0)); ({ const Value t272962 = listed({b_107641, Value(Jmod(num(a2_107640), 1000.0))}); put(t272963, Value(t272964), t272962); t272962; }); });
{
double k_107646 = std::floor((num(a2_107640) / 1000.0)); Value o_107647 = ({ Value t272966; t272966 = ({ const Value t272969 = ({ const Value t272968 = ({ const Value t272967[] = {get(G.S36_5584, NM(110), SITE(180800))}; call(G.best_5614, undefined, t272967, uint32_t(1)); }); if (t272968.none()) goto L272965; get(t272968, NM(2339), SITE(180801)); }); if (t272969.none()) goto L272965; element(t272969, k_107646); }); L272965: t272966; });
if (truthy(({ const bool t272970 = (k_107646 == 1.0); !t272970 ? Value(t272970) : o_107647; }))) {
(void)({ const Value t272971 = G.pa_5566; ({ const Value t272972[] = {Value(0.0), Value(0.1), (less(b_107641, element(o_107647, 0.0), 0) ? TX(18431) : (less(b_107641, add(element(o_107647, 0.0), Value(0.12)), 1) ? TX(18432) : TX(4992)))}; invoke(t272971, NM(967), SITE(180802), t272972, uint32_t(3)); }); });
}
}
if (({ Value t272974 = element(({ Value t272973 = G.SPLITS_26; element(t272973, std::floor((num(a2_107640) / 1000.0))); }), 1.0); less(t272974, Value((num(get(get(get(G.S36_5584, NM(930), SITE(180803)), NM(1433), SITE(180804)), NM(1704), SITE(180805))) - 1.0)), 0); })) {
(void)({ const Value t272975[] = {glue({element(({ Value t272976 = G.SPLITS_26; element(t272976, std::floor((num(a2_107640) / 1000.0))); }), 0.0), TX(18433), ({ const Value t272977[] = {b_107641}; call(G.f2_5623, undefined, t272977, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say3_6976, undefined, t272975, uint32_t(3)); });
}
if ((less(a2_107640, Value(1000.0), 0) && !truthy(get(get(G.host3_5565, NM(939), SITE(180806)), NM(1754), SITE(180807))))) {
{
Value rt_107648 = get(get(G.host3_5565, NM(939), SITE(180808)), NM(1471), SITE(180809));
(void)({ const Value t272978 = G.pa_5566; ({ const Value t272979[] = {Value(1.0), (less(rt_107648, Value(0.12), 0) ? TX(18434) : (less(rt_107648, Value(0.6), 1) ? TX(3231) : TX(13978)))}; invoke(t272978, NM(967), SITE(180810), t272979, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t272980 = a2_107640; set(r_107642, NM(2052), t272980, SITE(180811)); t272980; });
(void)({ const Value t272981 = b_107641; set(r_107642, NM(1862), t272981, SITE(180812)); t272981; });
(void)({ const Value t272982[] = {glue({({ const Value t272983[] = {a2_107640}; call(G.f2_5623, undefined, t272983, uint32_t(1)); }), TX(13896), ({ const Value t272984 = G.U_21; ({ const Value t272985[] = {b_107641, Value(1.0)}; invoke(t272984, NM(167), SITE(180813), t272985, uint32_t(2)); }); }), TX(197), get(G.U_21, NM(115), SITE(180814)), (truthy(get(get(G.S36_5584, NM(2327), SITE(180815)), NM(1048), SITE(180816))) ? TX(18435) : TX(2))}), TX(2786), Value(1800.0)}; call(G.say3_6976, undefined, t272982, uint32_t(3)); });
(void)f6037(a2_107640, b_107641);
break;
}
case 11: {
(void)({ const Value t272986[] = {TX(18436), TX(2786), Value(1400.0)}; call(G.say3_6976, undefined, t272986, uint32_t(3)); });
(void)({ const Value t272987 = G.pa_5566; ({ const Value t272988[] = {Value(0.0), TX(3036)}; invoke(t272987, NM(967), SITE(180817), t272988, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t272989 = get(r_107642, NM(1727), SITE(180818)); ({ const Value t272990[] = {glue({TX(18437), ({ const Value t272991 = G.U_21; ({ const Value t272992[] = {a2_107640}; invoke(t272991, NM(167), SITE(180819), t272992, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180820))})}; invoke(t272989, NM(2), SITE(180821), t272990, uint32_t(1)); }); });
(void)({ const Value t272993[] = {TX(18438), TX(2754), Value(2500.0)}; call(G.say3_6976, undefined, t272993, uint32_t(3)); });
(void)({ const Value t272994 = G.pa_5566; ({ const Value t272995[] = {Value(2.0), TX(13970)}; invoke(t272994, NM(967), SITE(180822), t272995, uint32_t(2)); }); });
(void)({ const Value t272996[] = {Value(200.0)}; call(G.buzz_5622, undefined, t272996, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t272997 = a2_107640; set(r_107642, NM(1982), t272997, SITE(180823)); t272997; });
(void)({ Value t272999 = G.strip4_5576; ({ const double t272998 = Jmin(1.6, (num(a2_107640) / 60.0)); set(t272999, NM(2217), Value(t272998), SITE(180824)); t272998; }); });
(void)({ const Value t273000[] = {Value(500.0)}; call(G.buzz_5622, undefined, t273000, uint32_t(1)); });
(void)({ const Value t273001[] = {glue({TX(3359), ({ const Value t273002 = G.U_21; ({ const Value t273003[] = {a2_107640}; invoke(t273002, NM(167), SITE(180825), t273003, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180826))}), TX(2754), Value(4000.0)}; call(G.say3_6976, undefined, t273001, uint32_t(3)); });
(void)({ const Value t273004[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5625, undefined, t273004, uint32_t(2)); });
if (less(a2_107640, Value(25.0), 1)) {
(void)({ const Value t273005 = G.pa_5566; ({ const Value t273006[] = {Value(2.0), Value(0.7), TX(8451)}; invoke(t273005, NM(967), SITE(180827), t273006, uint32_t(3)); }); });
} else {
(void)({ const Value t273007 = G.pa_5566; ({ const Value t273008[] = {Value(1.0), Value(0.4), TX(6844)}; invoke(t273007, NM(967), SITE(180828), t273008, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t273009 = b_107641; set(r_107642, NM(12), t273009, SITE(180829)); t273009; });
if (!looseEqual(get(r_107642, NM(2052), SITE(180830)), null)) {
{
if (less(b_107641, Value(8.0), 0)) {
(void)({ const Value t273010 = G.pa_5566; ({ const Value t273011[] = {Value(1.0), TX(678)}; invoke(t273010, NM(967), SITE(180831), t273011, uint32_t(2)); }); });
} else {
(void)({ const Value t273012 = G.pa_5566; ({ const Value t273013[] = {Value(0.0), TX(3344)}; invoke(t273012, NM(967), SITE(180832), t273013, uint32_t(2)); }); });
}
(void)({ const Value t273014[] = {Value(23.0), Value(0.3)}; call(G.crowd3_5625, undefined, t273014, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t273015 = G.pa_5566; ({ const Value t273016[] = {Value(0.0), TX(13967)}; invoke(t273015, NM(967), SITE(180833), t273016, uint32_t(2)); }); });
(void)({ const Value t273017[] = {glue({TX(18439), Value(double(i32(num(a2_107640)) | i32(0.0)))}), TX(2754), Value(2000.0)}; call(G.say3_6976, undefined, t273017, uint32_t(3)); });
(void)({ const Value t273018[] = {Value(150.0)}; call(G.buzz_5622, undefined, t273018, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t273019[] = {({ const Value t273021 = ({ Value t273020 = listed({TX(18440), (equal(get(G.S36_5584, NM(110), SITE(180834)), Value(0.0)) ? TX(18441) : TX(18442)), TX(18443), TX(18444)}); element(t273020, double(i32(num(a2_107640)) | i32(0.0))); }); truthy(t273021) ? t273021 : TX(18440); }), TX(4967), Value((less(a2_107640, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say3_6976, undefined, t273019, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t273022 = G.pa_5566; ({ const Value t273023[] = {Value(0.0), TX(4516)}; invoke(t273022, NM(967), SITE(180835), t273023, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t273024[] = {Value(30.0)}; call(G.buzz_5622, undefined, t273024, uint32_t(1)); });
if (equal(get(G.S36_5584, NM(1019), SITE(180836)), TX(38))) {
(void)({ const Value t273025 = G.pa_5566; ({ const Value t273026[] = {Value(0.0), Value(0.6), (truthy(({ Value t273028; t273028 = ({ const Value t273029 = get(G.S36_5584, NM(2340), SITE(180837)); if (t273029.none()) goto L273027; get(t273029, NM(1691), SITE(180838)); }); L273027: t273028; })) ? TX(18445) : TX(2750))}; invoke(t273025, NM(967), SITE(180839), t273026, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host3_5565, NM(939), SITE(180840)), NM(2378), SITE(180841)), Value(0.02), 0) && equal(get(G.S36_5584, NM(1019), SITE(180842)), TX(2787)))) {
{
(void)({ const Value t273030[] = {G.DRY3_5874, TX(2754), Value(3500.0)}; call(G.say3_6976, undefined, t273030, uint32_t(3)); });
(void)({ const Value t273031[] = {Value(60.0)}; call(G.buzz_5622, undefined, t273031, uint32_t(1)); });
break;
}
}
{
Value g_107649 = get(get(G.host3_5565, NM(939), SITE(180843)), NM(35), SITE(180844)); Value how_107650 = ({ const Value t273033 = ({ const Value t273032[] = {g_107649}; call(G.stuckIn_5873, undefined, t273032, uint32_t(1)); }); truthy(t273033) ? t273033 : TX(18446); });
(void)({ const Value t273034[] = {(less(g_107649, Value(0.0), 0) ? glue({TX(18447), how_107650}) : (less(g_107649, Value(1.0), 1) ? glue({TX(18448), g_107649, ({ const Value t273035 = element(listed({TX(2), TX(1599), TX(15674), TX(15675)}), g_107649); truthy(t273035) ? t273035 : TX(15673); }), TX(2762), how_107650}) : glue({TX(18449), how_107650}))), TX(2754), Value(3200.0)}; call(G.say3_6976, undefined, t273034, uint32_t(3)); });
(void)({ const Value t273036[] = {Value(60.0)}; call(G.buzz_5622, undefined, t273036, uint32_t(1)); });
}
(void)({ const double t273039 = 1.0; set(({ const Value t273038 = G.S36_5584; Value t273037 = get(t273038, NM(2340), SITE(180845)); if (!truthy(t273037)) { t273037 = Value(object()); set(t273038, NM(2340), t273037, SITE(180846)); } t273037; }), NM(1691), Value(t273039), SITE(180847)); t273039; });
if (equal(get(G.S36_5584, NM(1019), SITE(180848)), TX(38))) {
(void)({ const Value t273040 = G.pa_5566; ({ const Value t273041[] = {Value(1.0), TX(7573)}; invoke(t273040, NM(967), SITE(180849), t273041, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t273042 = get(r_107642, NM(1727), SITE(180850)); ({ const Value t273043[] = {TX(4962)}; invoke(t273042, NM(2), SITE(180851), t273043, uint32_t(1)); }); });
(void)({ const Value t273044[] = {(equal(get(G.S36_5584, NM(1019), SITE(180852)), TX(2787)) ? G.DRY3_5874 : TX(4962)), TX(2754), Value(3500.0)}; call(G.say3_6976, undefined, t273044, uint32_t(3)); });
if (equal(get(G.S36_5584, NM(1019), SITE(180853)), TX(38))) {
(void)({ const Value t273045 = G.pa_5566; ({ const Value t273046[] = {Value(1.0), TX(13972)}; invoke(t273045, NM(967), SITE(180854), t273046, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t273047 = get(r_107642, NM(1727), SITE(180855)); ({ const Value t273048[] = {glue({TX(18450), ({ const Value t273049 = G.U_21; ({ const Value t273050[] = {a2_107640}; invoke(t273049, NM(167), SITE(180856), t273050, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180857))})}; invoke(t273047, NM(2), SITE(180858), t273048, uint32_t(1)); }); });
(void)({ const Value t273051[] = {(truthy(get(get(G.S36_5584, NM(2327), SITE(180859)), NM(1048), SITE(180860))) ? TX(18451) : TX(18452)), TX(2754), Value(3500.0)}; call(G.say3_6976, undefined, t273051, uint32_t(3)); });
(void)({ const Value t273052[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_5622, undefined, t273052, uint32_t(1)); });
(void)({ const double t273053 = 0.8; set(G.strip4_5576, NM(2217), Value(t273053), SITE(180861)); t273053; });
(void)({ const Value t273054[] = {Value(24.0), Value(0.8)}; call(G.crowd3_5625, undefined, t273054, uint32_t(2)); });
(void)({ const Value t273055 = G.pa_5566; ({ const Value t273056[] = {Value(2.0), Value(0.4), TX(13971)}; invoke(t273055, NM(967), SITE(180862), t273056, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t273057 = get(r_107642, NM(1727), SITE(180863)); ({ const Value t273058[] = {TX(18453)}; invoke(t273057, NM(2), SITE(180864), t273058, uint32_t(1)); }); });
(void)({ const Value t273059[] = {TX(18454), TX(2754), Value(3500.0)}; call(G.say3_6976, undefined, t273059, uint32_t(3)); });
(void)({ const Value t273060[] = {Value(250.0)}; call(G.buzz_5622, undefined, t273060, uint32_t(1)); });
(void)({ const Value t273061[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5625, undefined, t273061, uint32_t(2)); });
(void)({ const Value t273062 = G.pa_5566; ({ const Value t273063[] = {Value(2.0), Value(0.5), TX(2726)}; invoke(t273062, NM(967), SITE(180865), t273063, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t273064 = get(r_107642, NM(1727), SITE(180866)); ({ const Value t273065[] = {TX(18455)}; invoke(t273064, NM(2), SITE(180867), t273065, uint32_t(1)); }); });
(void)({ const Value t273066[] = {TX(18456), TX(2754), Value(3000.0)}; call(G.say3_6976, undefined, t273066, uint32_t(3)); });
(void)({ const Value t273067[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5625, undefined, t273067, uint32_t(2)); });
(void)({ const Value t273068 = G.pa_5566; ({ const Value t273069[] = {Value(1.0), Value(0.4), TX(13770)}; invoke(t273068, NM(967), SITE(180868), t273069, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_5584, NM(1019), SITE(180869)), TX(38)) || (equal(get(G.S36_5584, NM(1019), SITE(180870)), TX(2787)) && less(get(get(G.host3_5565, NM(939), SITE(180871)), NM(2388), SITE(180872)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t273070[] = {glue({TX(18457), ({ const Value t273071 = G.U_21; ({ const Value t273072[] = {TX(4988), get(get(G.host3_5565, NM(939), SITE(180873)), NM(2378), SITE(180874)), Value(1.0)}; invoke(t273071, NM(77), SITE(180875), t273072, uint32_t(3)); }); })}), TX(4967), Value(3000.0)}; call(G.say3_6976, undefined, t273070, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t273073[] = {(less(b_107641, Value(1.0), 1) ? TX(4996) : (truthy(({ const Value t273074 = G.BIKE_5670; ({ const Value t273075[] = {get(G.S36_5584, NM(110), SITE(180876))}; invoke(t273074, NM(277), SITE(180877), t273075, uint32_t(1)); }); })) ? TX(18458) : (less(b_107641, Value(0.0), 1) ? TX(18459) : TX(18460)))), TX(4967), Value(1500.0)}; call(G.say3_6976, undefined, t273073, uint32_t(3)); });
(void)({ const Value t273076[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_5622, undefined, t273076, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t273077[] = {TX(18461), TX(4967), Value(1800.0)}; call(G.say3_6976, undefined, t273077, uint32_t(3)); });
(void)({ const Value t273078[] = {Value(60.0)}; call(G.buzz_5622, undefined, t273078, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t273079[] = {TX(18462), TX(2786), Value(1200.0)}; call(G.say3_6976, undefined, t273079, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t273080 = get(r_107642, NM(1727), SITE(180878)); ({ const Value t273081[] = {TX(18463)}; invoke(t273080, NM(2), SITE(180879), t273081, uint32_t(1)); }); });
(void)({ const Value t273082[] = {TX(18464), TX(2754), Value(1800.0)}; call(G.say3_6976, undefined, t273082, uint32_t(3)); });
(void)({ const double t273083 = 0.4; set(G.strip4_5576, NM(2217), Value(t273083), SITE(180880)); t273083; });
(void)({ const Value t273084 = G.pa_5566; ({ const Value t273085[] = {Value(1.0), TX(13969)}; invoke(t273084, NM(967), SITE(180881), t273085, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// live2 173539
Value w21019(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_5584, NM(2327), SITE(181227)), NM(790), SITE(181228))));
}
// handName 173540
Value w21020(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t273403 = G.BIKE_5670; ({ const Value t273404[] = {get(G.S36_5584, NM(110), SITE(181231))}; invoke(t273403, NM(277), SITE(181232), t273404, uint32_t(1)); }); })) ? TX(18472) : (equal(get(G.S36_5584, NM(110), SITE(181230)), Value(1.0)) ? TX(18473) : (equal(get(G.S36_5584, NM(110), SITE(181229)), Value(15.0)) ? TX(18474) : TX(18475))));
}
// function 173912
Value w21094(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_107763 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_107761 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_107762 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_107765 = c[0]; 
if (((({ Value t273691 = ({ const Value t273690[] = {e_107765}; call(G.fingerTime_46, undefined, t273690, uint32_t(1)); }); (num(t273691) - num(t0_107763->v)); }) < 300.0) && (({ double t273694 = ({ Value t273692 = get(e_107765, NM(2352), SITE(181490)); (num(t273692) - num(x02_107761->v)); }); Jhypot(t273694, ({ Value t273693 = get(e_107765, NM(2353), SITE(181491)); (num(t273693) - num(y02_107762->v)); })); }) < 8.0))) {
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// ears3 173924
Value w21099(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(18485), (truthy(({ const Value t273698 = G.BIKE_5670; ({ const Value t273699[] = {get(G.S36_5584, NM(110), SITE(181494))}; invoke(t273698, NM(277), SITE(181495), t273699, uint32_t(1)); }); })) ? TX(2659) : TX(18486)), (truthy(({ Value t273701; t273701 = ({ const Value t273703 = ({ Value t273702 = G.ART_1315; element(t273702, get(G.S36_5584, NM(110), SITE(181496))); }); if (t273703.none()) goto L273700; get(t273703, NM(371), SITE(181497)); }); L273700: t273701; })) ? TX(18487) : TX(18488))});
}
// cycBox 174051
Value w21112(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5584, NM(1019), SITE(181623)), TX(38)) ? f6057(TX(51), Value((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_5584, NM(2327), SITE(181619)), NM(82), SITE(181620)), Value(0.0)) && less(get(get(G.S36_5584, NM(2327), SITE(181621)), NM(1372), SITE(181622)), Value(2.0), 0)) ? f6057(TX(1442), add(get(get(G.S36_5584, NM(2327), SITE(181615)), NM(1372), SITE(181616)), Value(1.0))) : ({ ({ const bool t273798 = equal(get(get(G.S36_5584, NM(2327), SITE(181617)), NM(82), SITE(181618)), Value(2.0)); !t273798 ? Value(t273798) : f6057(TX(1442), Value(0.0)); }); (({ const Value t273799[] = {TX(51), Value(3.0)}; call(G.flip3_5765, undefined, t273799, uint32_t(2)); })); })));
}
// display 174253
Value w21164(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_107852 = ({ const Value t274077 = get(get(G.S36_5584, NM(1034), SITE(181911)), NM(84), SITE(181912)); truthy(t274077) ? t274077 : G.SIDE_STD_79; });
return glue({call(G.onScreen_5808, undefined, nullptr, uint32_t(0)), ({ const Value t274078[] = {TX(18563), TX(18564), listed({TX(18565), TX(18566), TX(18567)}), get(get(G.S36_5584, NM(1034), SITE(181913)), NM(865), SITE(181914)), ({ Value t274083 = listed({TX(2), TX(18681), glue({TX(18682), ({ const Value t274081 = ({ const Value t274079 = listed({TX(5079), TX(4902), TX(4965), TX(2669), TX(2672), TX(4988)}); ({ const Value t274080[] = {Value(function(w21165, "", 1, {}, 2))}; invoke(t274079, NM(16), SITE(181915), t274080, uint32_t(1)); }); }); ({ const Value t274082[] = {TX(2680)}; invoke(t274081, NM(17), SITE(181916), t274082, uint32_t(1)); }); }), TX(2801)})}); element(t274083, get(get(G.S36_5584, NM(1034), SITE(181917)), NM(865), SITE(181918))); })}; call(G.ask_5792, undefined, t274078, uint32_t(5)); }), ({ const Value t274084[] = {TX(18683), TX(18684), listed({TX(18567), TX(18685)}), get(get(G.S36_5584, NM(1034), SITE(181919)), NM(107), SITE(181920))}; call(G.ask_5792, undefined, t274084, uint32_t(4)); }), ({ const Value t274085[] = {TX(18686), TX(18687), listed({TX(18631), TX(18677)}), get(get(G.S36_5584, NM(1034), SITE(181921)), NM(64), SITE(181922)), TX(18688)}; call(G.ask_5792, undefined, t274085, uint32_t(5)); }), ({ const Value t274086[] = {TX(18689), TX(18690), listed({TX(18567), TX(18691), TX(18692), TX(18693), TX(18631)}), get(get(G.S36_5584, NM(1034), SITE(181923)), NM(271), SITE(181924)), (truthy(get(get(G.S36_5584, NM(2327), SITE(181925)), NM(271), SITE(181926))) ? TX(2) : TX(18694))}; call(G.ask_5792, undefined, t274086, uint32_t(5)); }), ({ const Value t274087[] = {TX(18695), TX(18696), G.SENSE_266, get(get(G.S36_5584, NM(1034), SITE(181927)), NM(2647), SITE(181928)), ({ Value t274088 = listed({TX(18697), TX(18698), TX(18699), TX(18700)}); element(t274088, get(get(G.S36_5584, NM(1034), SITE(181929)), NM(2647), SITE(181930))); })}; call(G.ask_5792, undefined, t274087, uint32_t(5)); }), (truthy(get(get(G.S36_5584, NM(1034), SITE(181933)), NM(2647), SITE(181934))) ? ({ const Value t274091 = ({ const Value t274089 = listed({TX(1111), TX(6457)}); ({ const Value t274090[] = {Value(function(w21166, "", 1, {}, 2))}; invoke(t274089, NM(16), SITE(181931), t274090, uint32_t(1)); }); }); ({ const Value t274092[] = {TX(2)}; invoke(t274091, NM(17), SITE(181932), t274092, uint32_t(1)); }); }) : TX(2)), ({ const Value t274093[] = {TX(18701), TX(18702), listed({TX(18631), TX(18703), TX(18657)}), get(get(G.S36_5584, NM(1034), SITE(181935)), NM(2367), SITE(181936)), ({ Value t274094 = listed({TX(18704), TX(18705), TX(18706)}); element(t274094, get(get(G.S36_5584, NM(1034), SITE(181937)), NM(2367), SITE(181938))); })}; call(G.ask_5792, undefined, t274093, uint32_t(5)); }), (truthy(get(get(G.S36_5584, NM(1034), SITE(181942)), NM(107), SITE(181943))) ? TX(2) : ({ const Value t274095[] = {TX(18707), TX(18708), ({ Arr* t274096 = array(2); t274096->push(TX(18709)); spread(t274096, ({ const Value t274097 = G.EXTRA_138; ({ const Value t274098[] = {Value(function(w21167, "", 1, {}, 2))}; invoke(t274097, NM(16), SITE(181939), t274098, uint32_t(1)); }); })); Value{t274096}; }), get(get(G.S36_5584, NM(1034), SITE(181940)), NM(2054), SITE(181941))}; call(G.ask_5792, undefined, t274095, uint32_t(4)); })), TX(18710), lengthOf(sd_107852, SITE(181944)), TX(18711), ({ const Value t274103 = ({ const Value t274101 = ({ const Value t274099 = global(NM(50), SITE(181945)); ({ const Value t274100[] = {G.SIDE_78}; invoke(t274099, NM(51), SITE(181946), t274100, uint32_t(1)); }); }); ({ const Value t274102[] = {Value(function(w21168, "", 1, {sd_107852}, 2))}; invoke(t274101, NM(16), SITE(181947), t274102, uint32_t(1)); }); }); ({ const Value t274104[] = {TX(2)}; invoke(t274103, NM(17), SITE(181948), t274104, uint32_t(1)); }); }), TX(18712), (truthy(get(get(G.S36_5584, NM(1034), SITE(181949)), NM(84), SITE(181950))) ? TX(18713) : TX(2)), ({ const Value t274105[] = {TX(18714), TX(18715), listed({TX(18631), TX(18677)}), get(get(G.S36_5584, NM(1034), SITE(181951)), NM(4057), SITE(181952)), TX(18716)}; call(G.ask_5792, undefined, t274105, uint32_t(5)); })});
}
// function 174262
Value w21173(const Call& c) { (void)c;     Value a2_107861 = c[0]; 
return element(a2_107861, 1.0);
}
// function 174443
Value w21234(const Call& c) { Globals& G = *now_; (void)c;     const Value t274623 = listOf(c[0]); Value a2_107946 = element(t274623, 0.0); Value c2_107947 = element(t274623, 1.0); 
return listed({a2_107946, ({ const Value t274627 = ({ const Value t274625 = ({ const Value t274624[] = {c2_107947}; call(G.codes_4551, undefined, t274624, uint32_t(1)); }); ({ const Value t274626[] = {Value(function(w21235, "", 1, {}, 2))}; invoke(t274625, NM(52), SITE(182364), t274626, uint32_t(1)); }); }); invoke(t274627, NM(17), SITE(182365), nullptr, uint32_t(0)); })});
}
// tour 174828
Value w21274(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_5829;
}
// keep3 174939
Value w21309(const Call& c) { Globals& G = *now_; (void)c;     Value f3_108000 = c[0]; 
Value o_108001 = G.focusOn_5844; Value d_108002 = ({ const Value t274836 = o_108001; !truthy(t274836) ? t274836 : ({ Obj* t274835 = object(1); copyInto(t274835, get(o_108001, NM(2362), SITE(182557))); Value{t274835}; }); }); Value n3_108003 = ({ const Value t274837 = call(G.things19_5843, undefined, nullptr, uint32_t(0)); ({ const Value t274838[] = {o_108001}; invoke(t274837, NM(357), SITE(182558), t274838, uint32_t(1)); }); });
(void)call(f3_108000, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_5841, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t274839[] = {null}; call(G.point_5845, undefined, t274839, uint32_t(1)); });
}
Value l_108004 = call(G.things19_5843, undefined, nullptr, uint32_t(0));
(void)({ const Value t274840[] = {(truthy(({ const Value t274845 = l_108004; ({ const Value t274846[] = {o_108001}; invoke(t274845, NM(277), SITE(182561), t274846, uint32_t(1)); }); })) ? o_108001 : ({ const Value t274844 = ({ const Value t274843 = ({ const Value t274841 = l_108004; ({ const Value t274842[] = {Value(function(w21310, "", 1, {d_108002}, 2))}; invoke(t274841, NM(355), SITE(182559), t274842, uint32_t(1)); }); }); truthy(t274843) ? t274843 : element(l_108004, Jmin(Jmax(0.0, num(n3_108003)), (num(lengthOf(l_108004, SITE(182560))) - 1.0))); }); truthy(t274844) ? t274844 : call(G.first2_5847, undefined, nullptr, uint32_t(0)); }))}; call(G.point_5845, undefined, t274840, uint32_t(1)); });
return undefined;
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)f38, "townfolk.js:37 put6"},
{(const void*)w67, "puff.js:18 function"},
{(const void*)f75, "shadows.js:24 lie"},
{(const void*)w168, "form.js:50 function"},
{(const void*)f186, "waterface.js:40 skyAt2"},
{(const void*)w212, "germanchurches.js:49 function"},
{(const void*)f263, "window.js:20 hall"},
{(const void*)f454, "edgelight.js:5 crest"},
{(const void*)w544, "figure.js:168 function"},
{(const void*)w547, "figure.js:171 function"},
{(const void*)w611, "figure.js:212 wrench"},
{(const void*)w644, "figure.js:215 case2"},
{(const void*)f670, "fauna.js:185 locks2"},
{(const void*)f671, "fauna.js:187 trace_"},
{(const void*)w780, "stationroom.js:83 function"},
{(const void*)w789, "stationroom.js:97 function"},
{(const void*)w802, "roadstop.js:20 function"},
{(const void*)w818, "roadstop.js:38 disc"},
{(const void*)f837, "roadstop.js:192 P14"},
{(const void*)w939, "stationlocal.js:70 function"},
{(const void*)g998, "stationlocal.js:113 function"}, {(const void*)w998, "stationlocal.js:113 function"},
{(const void*)g1176, "stationwild.js:47 function"}, {(const void*)w1176, "stationwild.js:47 function"},
{(const void*)w1239, "stationwild.js:65 function"},
{(const void*)f1327, "stationmoonrest.js:13 R3"},
{(const void*)w1423, "stationmoon.js:25 function"},
{(const void*)g1427, "stationmoon.js:26 function"}, {(const void*)w1427, "stationmoon.js:26 function"},
{(const void*)g1430, "stationmoon.js:29 function"}, {(const void*)w1430, "stationmoon.js:29 function"},
{(const void*)w1466, "stationway.js:22 function"},
{(const void*)f1551, "paint.js:104 r"}, {(const void*)w1551, "paint.js:104 r"},
{(const void*)w1712, "cloudpaint.js:191 f3"},
{(const void*)f1744, "clouds.js:257 top2"},
{(const void*)w1846, "roadpaint.js:22 function"},
{(const void*)w1916, "roadpaint.js:83 function"},
{(const void*)f1961, "lightview.js:9 mist"},
{(const void*)f1970, "roadview.js:135 hornOn"},
{(const void*)f2138, "roadview.js:602 rail3"}, {(const void*)w2138, "roadview.js:602 rail3"},
{(const void*)w2282, "roadview.js:281 thing"},
{(const void*)f2386, "alpsland.js:76 full"},
{(const void*)w2391, "alpsland.js:81 function"},
{(const void*)w2404, "nevadaview.js:76 function"},
{(const void*)w2451, "nevadaview.js:321 Y"},
{(const void*)w2581, "nevadacity.js:155 function"},
{(const void*)f2614, "africalittles.js:20 bicycle"},
{(const void*)f2891, "floridaview.js:71 thicket"},
{(const void*)f3190, "mooncity.js:197 warmUp"},
{(const void*)f3247, "moonsky.js:33 put2"},
{(const void*)w3257, "moonsky.js:67 function"},
{(const void*)w3267, "moonlockview.js:42 function"},
{(const void*)f3288, "moonlockview.js:95 at14"},
{(const void*)w3344, "dreamview.js:57 function"},
{(const void*)f3363, "dreamview.js:170 mat5"}, {(const void*)w3363, "dreamview.js:170 mat5"},
{(const void*)f3381, "japankit.js:128 paint4"},
{(const void*)w3427, "japantokyo.js:51 function"},
{(const void*)f3442, "japantokyo.js:77 half5"},
{(const void*)f3446, "japantokyo.js:92 shopfront2"},
{(const void*)f3528, "japantokyo.js:222 dome2"},
{(const void*)f3575, "japansights.js:38 arcadegate"}, {(const void*)w3575, "japansights.js:38 arcadegate"},
{(const void*)f3621, "japanplaces.js:11 X"},
{(const void*)w3628, "japanroad.js:17 function"},
{(const void*)w3792, "bridges.js:42 function"},
{(const void*)w3859, "sites.js:341 function"},
{(const void*)w3871, "mend.js:12 look"},
{(const void*)f4184, "meet.js:68 pole2"},
{(const void*)f4244, "lines.js:17 up6"},
{(const void*)f4268, "tokyo.js:41 ok2"},
{(const void*)w4303, "wetland.js:14 function"},
{(const void*)w4443, "solid.js:69 function"},
{(const void*)w4468, "solid.js:77 function"},
{(const void*)w4562, "traffic.js:28 function"},
{(const void*)f4654, "moonview.js:37 moonPools"},
{(const void*)f4744, "order.js:9 order2"},
{(const void*)f4795, "stage.js:13 bubble2"},
{(const void*)f4854, "builder.js:14 shelf"},
{(const void*)f4864, "builder.js:15 other2"},
{(const void*)w4890, "builder.js:46 function"},
{(const void*)w4910, "builder.js:69 ok"},
{(const void*)w4925, "builder.js:135 function"},
{(const void*)w5165, "career.js:886 south"},
{(const void*)w5167, "career.js:887 function"},
{(const void*)w5204, "career.js:931 function"},
{(const void*)w5280, "shoprudy.js:40 function"},
{(const void*)f5297, "shoprudy.js:56 planks"}, {(const void*)w5297, "shoprudy.js:56 planks"},
{(const void*)w5300, "shopcar.js:50 function"},
{(const void*)w5317, "shopmarta.js:22 function"},
{(const void*)w5432, "shopollie.js:161 view"},
{(const void*)w5460, "shopdrive.js:40 function"},
{(const void*)w5713, "shopshed.js:280 function"},
{(const void*)f5722, "shopshed.js:292 ribbon"},
{(const void*)w5806, "shopacts.js:76 function"},
{(const void*)w5856, "shopacts.js:174 function"},
{(const void*)w5954, "shopbig.js:43 function"},
{(const void*)w6002, "storyart.js:152 live"},
{(const void*)w6004, "storyart.js:152 over"},
{(const void*)f6008, "main.js:19 byPlace"},
{(const void*)w6129, "tune.js:2 at"},
{(const void*)w6183, "draw.js:167 lens"},
{(const void*)w6310, "dials2.js:133 live"},
{(const void*)w6333, "dials2.js:193 function"},
{(const void*)w6420, "dials2.js:401 function"},
{(const void*)w6487, "dials.js:87 steel"},
{(const void*)w6594, "dials.js:304 front"},
{(const void*)w6666, "dials.js:416 function"},
{(const void*)w6793, "clocks.js:96 on"},
{(const void*)f6804, "clocks.js:152 a2"},
{(const void*)w6834, "clocks.js:220 function"},
{(const void*)w6865, "clocks.js:274 dial"},
{(const void*)w6938, "ready.js:9 built"},
{(const void*)w7005, "motion.js:103 lamp"},
{(const void*)w7131, "water.js:64 function"},
{(const void*)w7247, "germanydom.js:40 blocks"},
{(const void*)w7325, "alpsview.js:70 chairlift"},
{(const void*)w7331, "alpsview.js:73 function"},
{(const void*)f7465, "germanysights.js:131 h4"},
{(const void*)w7487, "germanyland.js:6 port"},
{(const void*)w7521, "germanyland.js:51 wood"},
{(const void*)w7535, "germanyland.js:67 sure"},
{(const void*)w7556, "germanyland.js:160 gate"},
{(const void*)w7599, "germanylittles.js:8 table"},
{(const void*)w7622, "germanylittles.js:54 hayracks"},
{(const void*)w7660, "germanylittles.js:113 wolves"},
{(const void*)w7669, "europe.js:17 valley"},
{(const void*)w7694, "road.js:235 clock2"},
{(const void*)w7866, "roadsolid.js:17 function"},
{(const void*)w7867, "roadsolid.js:24 mine"},
{(const void*)w7873, "roadsolid.js:41 where"},
{(const void*)w7893, "roadroom.js:27 others"},
{(const void*)w8089, "figure.js:59 guitar"},
{(const void*)w8103, "figure.js:73 shrug"},
{(const void*)w8166, "figure.js:137 back"},
{(const void*)w8195, "wildkin.js:6 P6"},
{(const void*)w8371, "roadstop.js:120 function"},
{(const void*)w8384, "roadstop.js:129 function"},
{(const void*)w8397, "roadstop.js:163 function"},
{(const void*)w8420, "restplace.js:70 lid"},
{(const void*)g8461, "stationwild.js:7 function"}, {(const void*)w8461, "stationwild.js:7 function"},
{(const void*)g8491, "stationplays.js:75 function"}, {(const void*)w8491, "stationplays.js:75 function"},
{(const void*)g8562, "stationplays.js:117 function"}, {(const void*)w8562, "stationplays.js:117 function"},
{(const void*)w8579, "stationmoon.js:7 function"},
{(const void*)w8606, "stationlife.js:71 constructor"},
{(const void*)w8624, "stationlife.js:94 leave"},
{(const void*)w8656, "stationlife.js:124 function"},
{(const void*)w8803, "stationlife.js:263 wheelchair"},
{(const void*)w8853, "africabeasts.js:123 draw"},
{(const void*)w8969, "carart.js:1312 function"},
{(const void*)w9001, "carart.js:1336 function"},
{(const void*)w9079, "shopthings.js:1 plate"},
{(const void*)w9096, "roadage.js:45 holesOf"},
{(const void*)w9120, "roadage.js:69 lane"},
{(const void*)w9208, "cloudpaint.js:63 skin"},
{(const void*)w9232, "cloudpaint.js:149 function"},
{(const void*)w9323, "weather.js:152 soak"},
{(const void*)w9492, "shopthings.js:21 at"},
{(const void*)w9518, "shopthings.js:49 boxstand"},
{(const void*)w9611, "shopwrecks.js:67 function"},
{(const void*)w9624, "shopwrecks.js:83 key"},
{(const void*)w9666, "roaddust.js:28 put6"},
{(const void*)w9714, "light.js:152 driver2"},
{(const void*)w9720, "light.js:183 speck"},
{(const void*)w9839, "alpssights.js:55 function"},
{(const void*)w9939, "alpsland.js:17 function"},
{(const void*)w9994, "alpsregions.js:36 species"},
{(const void*)w10025, "alpslittles.js:36 wineyard"},
{(const void*)w10274, "nevadaland.js:26 stem"},
{(const void*)w10280, "nevadaland.js:30 utah"},
{(const void*)w10482, "nevadasights.js:127 radarhill"},
{(const void*)w10508, "nevadasights.js:155 haybarn"},
{(const void*)w10567, "nevadalittles.js:62 weaver"},
{(const void*)w10601, "nevadalittles.js:103 boatramp"},
{(const void*)w10635, "nevadalittles.js:138 function"},
{(const void*)w10691, "nevadacity.js:19 blackpyramid"},
{(const void*)w10855, "africalittles.js:34 each"},
{(const void*)w10866, "africalittles.js:41 vulturetree"},
{(const void*)w10924, "africalittles.js:83 function"},
{(const void*)w10978, "africaview.js:38 function"},
{(const void*)w10990, "africaview.js:53 ferry"},
{(const void*)w11184, "asiaview.js:53 banyan"},
{(const void*)w11247, "asiaview.js:294 ledboards"},
{(const void*)f11353, "asiaplaces.js:174 H6"}, {(const void*)w11353, "asiaplaces.js:174 H6"},
{(const void*)w11423, "africaplaces.js:7 PT2"},
{(const void*)w11484, "africaplaces.js:160 minaret"},
{(const void*)w11487, "africaplaces.js:164 claymosque"},
{(const void*)w11506, "africaplaces.js:184 nightfood"},
{(const void*)w11662, "asiabazaar.js:54 stalls"},
{(const void*)w11696, "asia.js:13 steep"},
{(const void*)f11779, "floridaview.js:138 q2"},
{(const void*)w11814, "floridaview.js:185 chickees"},
{(const void*)f11827, "floridaview.js:199 r"},
{(const void*)w11843, "floridaview.js:214 function"},
{(const void*)w11860, "floridaview.js:241 icecream"},
{(const void*)w11868, "floridaview.js:247 photographer"},
{(const void*)w11898, "floridaview.js:279 function"},
{(const void*)w12220, "moonlock.js:28 function"},
{(const void*)w12232, "moonplace.js:17 function"},
{(const void*)w12266, "moonstamp.js:33 kept"},
{(const void*)w12288, "moonstamp.js:68 hang"},
{(const void*)w12435, "mooncity.js:91 lampPost"},
{(const void*)w12507, "moonlockview.js:60 function"},
{(const void*)w12555, "moonsights.js:58 lonesuit"},
{(const void*)w12600, "dreamview.js:15 function"},
{(const void*)w12623, "dreamview.js:111 function"},
{(const void*)w12645, "dreamview.js:143 golfer"},
{(const void*)w12705, "japankit.js:19 crop2"},
{(const void*)w12711, "japankit.js:42 eve3"},
{(const void*)w12777, "japantokyo.js:18 function"},
{(const void*)f12782, "japantokyo.js:22 y"},
{(const void*)w12817, "japantokyo.js:190 pierAt"},
{(const void*)f12876, "japanplaces.js:40 g"},
{(const void*)w12992, "japanlittles.js:74 fireflies"},
{(const void*)w13007, "japanlittles.js:89 kimonos"},
{(const void*)w13071, "japanlittles.js:152 stopsign"},
{(const void*)w13085, "japancars.js:40 price"},
{(const void*)w13120, "japan.js:28 valley3"},
{(const void*)w13168, "stamps.js:19 paint"},
{(const void*)w13211, "coarse.js:70 HOME2"},
{(const void*)w13256, "rails.js:73 wagon"},
{(const void*)w13321, "sites.js:59 flag"},
{(const void*)w13377, "sites.js:137 function"},
{(const void*)f13426, "sites.js:219 put6"},
{(const void*)w13462, "alive.js:10 list"},
{(const void*)w13513, "close.js:38 function"},
{(const void*)w13641, "moon.js:130 function"},
{(const void*)f13671, "moon.js:152 at14"}, {(const void*)w13671, "moon.js:152 at14"},
{(const void*)w13680, "moon.js:155 function"},
{(const void*)w13683, "moon.js:155 function"},
{(const void*)w13840, "houses.js:9 hintOf"},
{(const void*)w13847, "meet.js:1 barrier"},
{(const void*)w13871, "lineup.js:34 step"},
{(const void*)w13897, "cast.js:15 constructor"},
{(const void*)w13957, "scene.js:43 rightAt"},
{(const void*)w14019, "scene.js:116 function"},
{(const void*)w14024, "scene.js:117 function"},
{(const void*)w14130, "scene.js:202 function"},
{(const void*)w14185, "scene.js:281 legs"},
{(const void*)w14225, "scene.js:337 function"},
{(const void*)w14455, "traffic.js:285 nose"},
{(const void*)w14481, "traffic.js:321 nose"},
{(const void*)w14503, "traffic.js:367 back"},
{(const void*)w14574, "traffic.js:496 back"},
{(const void*)w14584, "traffic.js:509 lid"},
{(const void*)w14646, "traffic.js:626 moonrig"},
{(const void*)w14684, "traffic.js:667 back"},
{(const void*)w14926, "street.js:266 rear"},
{(const void*)w14947, "street.js:463 bonnet"},
{(const void*)w14949, "street.js:475 draw"},
{(const void*)w15021, "icons.js:510 draw"},
{(const void*)w15042, "tells.js:5 heat"},
{(const void*)w15053, "cars3.js:42 rear"},
{(const void*)w15158, "groupc.js:18 rear"},
{(const void*)f15274, "out.js:18 e"},
{(const void*)w15506, "others.js:51 function"},
{(const void*)w15660, "room.js:17 constructor"},
{(const void*)w15673, "room.js:32 strip"},
{(const void*)w15826, "cab.js:56 function"},
{(const void*)w15848, "glass.js:7 blades"},
{(const void*)f15852, "glass.js:19 all6"},
{(const void*)w15905, "scene.js:133 dust"},
{(const void*)w15960, "scene.js:290 x0"},
{(const void*)w16079, "crash.js:29 lean"},
{(const void*)w16160, "strip.js:15 event"},
{(const void*)w16163, "strip.js:19 three"},
{(const void*)w16164, "strip.js:20 waits"},
{(const void*)w16186, "strip.js:79 frame"},
{(const void*)w16378, "crowd.js:244 function"},
{(const void*)w16519, "surroundlife.js:111 function"},
{(const void*)w16522, "surroundlife.js:114 function"},
{(const void*)w16524, "surroundlife.js:116 function"},
{(const void*)w16591, "surroundlife.js:187 function"},
{(const void*)w16720, "surround.js:112 function"},
{(const void*)w16746, "surround.js:139 function"},
{(const void*)w16841, "surround.js:247 thunder"},
{(const void*)w16842, "surround.js:247 do"},
{(const void*)w16860, "surround.js:286 function"},
{(const void*)w17026, "announcer.js:44 now"},
{(const void*)g17036, "announcer.js:56 take3"}, {(const void*)w17036, "announcer.js:56 take3"},
{(const void*)w17056, "announcer.js:70 function"},
{(const void*)f17156, "stage.js:100 R3"},
{(const void*)w17324, "roaddock.js:21 pass"},
{(const void*)w17350, "roadaid.js:64 step"},
{(const void*)w17367, "tour.js:25 function"},
{(const void*)w17375, "tour.js:36 visit"},
{(const void*)w17414, "tour.js:108 function"},
{(const void*)w17524, "pad.js:53 function"},
{(const void*)w17582, "story.js:80 then"},
{(const void*)w17611, "story.js:128 lines"},
{(const void*)w17616, "story.js:136 none"},
{(const void*)w17686, "story.js:268 ask"},
{(const void*)w17692, "story.js:275 tease"},
{(const void*)w17804, "story.js:465 function"},
{(const void*)w17940, "career.js:274 nameOf"},
{(const void*)w17941, "career.js:285 beats"},
{(const void*)w18009, "career.js:461 beat"},
{(const void*)w18033, "career.js:489 title"},
{(const void*)w18080, "career.js:501 text"},
{(const void*)w18086, "career.js:502 ok"},
{(const void*)w18267, "career.js:920 function"},
{(const void*)w18347, "career.js:1011 function"},
{(const void*)f18470, "careerrun.js:85 set7"},
{(const void*)w18523, "shoprudy.js:67 function"},
{(const void*)w18568, "shopcar.js:39 inside"},
{(const void*)w18657, "shopunder.js:4 on3"},
{(const void*)w18949, "shophome.js:85 function"},
{(const void*)w19027, "shophome.js:140 function"},
{(const void*)w19084, "shopshed.js:66 plan"},
{(const void*)w19192, "shopacts.js:169 function"},
{(const void*)w19212, "shoplife.js:16 long2"},
{(const void*)w19306, "shoplife.js:46 function"},
{(const void*)w19394, "shopsound.js:33 function"},
{(const void*)w19516, "shop.js:113 function"},
{(const void*)f19721, "firstplaces.js:69 bale"},
{(const void*)w19747, "firstplaces.js:117 posts"},
{(const void*)w19846, "firstevening.js:145 clock"},
{(const void*)w19965, "tin.js:110 function"},
{(const void*)w20087, "weekcard.js:107 function"},
{(const void*)w20179, "weekcard.js:170 function"},
{(const void*)w20372, "storyart.js:110 rail"},
{(const void*)w20377, "storyart.js:112 bus"},
{(const void*)w20396, "storyart.js:121 back"},
{(const void*)w20400, "storyart.js:122 back"},
{(const void*)w20745, "careerview.js:91 function"},
{(const void*)w20829, "careerview.js:193 function"},
{(const void*)w20875, "careerview.js:250 season"},
{(const void*)w20885, "careerview.js:251 function"},
{(const void*)w20927, "main.js:20 function"},
{(const void*)w20956, "main.js:88 keepTank"},
{(const void*)w20975, "main.js:126 function"},
{(const void*)w21019, "main.js:258 live2"},
{(const void*)w21020, "main.js:258 handName"},
{(const void*)w21094, "main.js:300 function"},
{(const void*)w21099, "main.js:303 ears3"},
{(const void*)w21112, "main.js:323 cycBox"},
{(const void*)w21164, "main.js:375 display"},
{(const void*)w21173, "main.js:379 function"},
{(const void*)w21234, "main.js:425 function"},
{(const void*)w21274, "main.js:478 tour"},
{(const void*)w21309, "main.js:496 keep3"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
