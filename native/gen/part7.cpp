#include "game.hpp"
// sweep2 9107
Value f11(Value l_8644) { 
double a2_8645 = 0.0;
{ double i_8646 = 0.0; double j_8647 = (num(lengthOf(l_8644, SITE(94))) - 1.0);
for (; ({ double t147 = i_8646; less(Value(t147), lengthOf(l_8644, SITE(95)), 0); }); (void)(j_8647 = ({ const double t145 = i_8646; i_8646 = (t145 + 1.0); t145; }))) {
(void)(a2_8645 = ({ double t151 = a2_8645; (t151 + ({ double t150 = ({ Value t148 = element(element(l_8644, j_8647), 0.0); (num(t148) * num(element(element(l_8644, i_8646), 1.0))); }); (t150 - ({ Value t149 = element(element(l_8644, i_8646), 0.0); (num(t149) * num(element(element(l_8644, j_8647), 1.0))); })); })); }));
} }
return ((a2_8645 < 0.0) ? ({ const Value t152 = l_8644; invoke(t152, NM(59), SITE(96), nullptr, uint32_t(0)); }) : l_8644);
}
// function 9293
Value w30(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_8679 = c.fn->held_()[0]; const Value sh4_8674 = c.fn->held_()[1]; const Value out10_8677 = c.fn->held_()[2]; const double s2_8675 = num(c.fn->held_()[3]);  Value l_8826 = c[0]; Value n3_8827 = c[1]; 
const Value t420 = listOf(({ const Value t419[] = {listed({l_8826})}; call(G.box_278, undefined, t419, uint32_t(1)); })); Value a2_8828 = element(t420, 0.0); Value b_8829 = element(t420, 1.0); Value d_8830 = element(t420, 2.0); Value e_8831 = element(t420, 3.0); double k_8832 = Jmax(6.0, Jround(((num(b_8829) - num(a2_8828)) / 0.05))); Value T6_8833 = Value(array()); Value U2_8834 = Value(array());
{ double i_8836 = 0.0;
for (; (i_8836 <= k_8832); (i_8836 = (i_8836 + 1.0))) {
{
Value x_8837 = ({ const Value t422[] = {a2_8828, b_8829, Value((0.03 + ((0.94 * i_8836) / k_8832)))}; call(G.mix3_265, undefined, t422, uint32_t(3)); }); Value g_8838 = ({ const Value t423[] = {listed({l_8826}), x_8837, Value(0.0)}; call(G.span2_279, undefined, t423, uint32_t(3)); });
if (truthy(({ const Value t425 = g_8838; !truthy(t425) ? t425 : Value(({ Value t424 = element(g_8838, 1.0); less(t424, add(low9_8679, Value(0.12)), 1); })); }))) {
{
double v_8839 = ({ Value t427 = element(g_8838, 0.0); double t428 = ({ Value t426 = element(g_8838, 1.0); (num(t426) - ((num(e_8831) - num(d_8830)) * 0.9)); }); Jmax(Jmax(num(t427), t428), num((truthy(get(sh4_8674, NM(51), SITE(216))) ? Value(0.0) : add(low9_8679, Value(0.1))))); });
(void)({ const Value t429 = T6_8833; ({ const Value t430[] = {listed({x_8837, element(g_8838, 1.0), Value((num(element(g_8838, 1.0)) - v_8839))})}; invoke(t429, NM(2), SITE(217), t430, uint32_t(1)); }); });
(void)({ const Value t431 = U2_8834; ({ const Value t432[] = {listed({x_8837, Value(v_8839)})}; invoke(t431, NM(2), SITE(218), t432, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T6_8833, SITE(219)), Value(4.0), 0)) {
return undefined;
}
Value dark5_8835 = ({ const Value t433 = U2_8834; ({ const Value t434[] = {Value(function(w31, "", 2, {}, 2))}; invoke(t433, NM(16), SITE(220), t434, uint32_t(1)); }); });
{ Value i_8842 = lengthOf(U2_8834, SITE(221));
for (; truthy(({ const double t436 = num(i_8842); i_8842 = Value((t436 - 1.0)); t436; })); ) {
(void)({ const Value t437 = dark5_8835; ({ const Value t438[] = {listed({element(element(U2_8834, i_8842), 0.0), ({ Value t442 = element(element(U2_8834, i_8842), 1.0); add(t442, Value(({ double t441 = ({ Value t439 = element(element(T6_8833, i_8842), 2.0); (num(t439) * (truthy(double(i32(num(i_8842)) & i32(1.0))) ? 0.46 : 0.28)); }); (t441 * (0.8 + (0.4 * num(f20(({ double t440 = (num(n3_8827) * 40.0); add(Value(t440), i_8842); }), 4.0, s2_8675))))); }))); })})}; invoke(t437, NM(2), SITE(222), t438, uint32_t(1)); }); });
} }
(void)({ const Value t443 = get(out10_8677, NM(65), SITE(223)); ({ const Value t444[] = {dark5_8835}; invoke(t443, NM(2), SITE(224), t444, uint32_t(1)); }); });
for (Walk t445(listed({Value(0.0), Value(1.0)})); t445.next();) { Value o_8843 = t445.now();
{
double from4_8844 = (truthy(o_8843) ? std::floor((num(lengthOf(T6_8833, SITE(225))) * 0.3)) : 0.0); Value to2_8845 = (truthy(o_8843) ? lengthOf(T6_8833, SITE(226)) : Value(std::ceil((num(lengthOf(T6_8833, SITE(227))) * 0.7)))); Value q2_8846 = ({ const Value t446 = T6_8833; ({ const Value t447[] = {Value(from4_8844), to2_8845}; invoke(t446, NM(74), SITE(228), t447, uint32_t(2)); }); }); Value l2_8847 = ({ const Value t448 = q2_8846; ({ const Value t449[] = {Value(function(w32, "", 1, {}, 2))}; invoke(t448, NM(16), SITE(229), t449, uint32_t(1)); }); });
{ Value i_8849 = lengthOf(q2_8846, SITE(230));
for (; truthy(({ const double t451 = num(i_8849); i_8849 = Value((t451 - 1.0)); t451; })); ) {
(void)({ const Value t452 = l2_8847; ({ const Value t453[] = {listed({element(element(q2_8846, i_8849), 0.0), Value(({ Value t457 = element(element(q2_8846, i_8849), 1.0); (num(t457) - ({ Value t456 = element(element(q2_8846, i_8849), 2.0); (num(t456) * (truthy(({ const Value t455 = i_8849; !truthy(t455) ? t455 : Value(({ Value t454 = i_8849; less(t454, Value((num(lengthOf(q2_8846, SITE(231))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_8849)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t452, NM(2), SITE(232), t453, uint32_t(1)); }); });
} }
(void)({ const Value t458 = element(get(out10_8677, NM(66), SITE(233)), o_8843); ({ const Value t459[] = {l2_8847}; invoke(t458, NM(2), SITE(234), t459, uint32_t(1)); }); });
}
}
{ double i_8850 = 0.0;
for (; (i_8850 < (k_8832 * 1.5)); (i_8850 = (i_8850 + 1.0))) {
{
Value x_8851 = ({ const Value t461[] = {a2_8828, b_8829, f20(Value(({ double t462 = (num(n3_8827) * 60.0); (t462 + i_8850); })), 5.0, s2_8675)}; call(G.mix3_265, undefined, t461, uint32_t(3)); }); Value y_8852 = ({ const Value t463[] = {d_8830, e_8831, f20(Value(({ double t464 = (num(n3_8827) * 60.0); (t464 + i_8850); })), 6.0, s2_8675)}; call(G.mix3_265, undefined, t463, uint32_t(3)); }); double q2_8853 = (0.012 + (0.01 * num(f20(Value(i_8850), 7.0, s2_8675))));
if (truthy(({ const Value t466 = ({ const Value t465[] = {l_8826, x_8851, y_8852}; call(G.inside_277, undefined, t465, uint32_t(3)); }); !truthy(t466) ? t466 : Value(less(y_8852, low9_8679, 1)); }))) {
{
Value v_8854 = listed({listed({Value((num(x_8851) - q2_8853)), Value((num(y_8852) - (q2_8853 * 0.6)))}), listed({add(x_8851, Value((q2_8853 * 0.2))), add(y_8852, Value((q2_8853 * 0.9)))}), listed({add(x_8851, Value(q2_8853)), Value((num(y_8852) - (q2_8853 * 0.3)))})});
if (truthy(double(i32(i_8850) & i32(1.0)))) { (void)({ const Value t467 = get(out10_8677, NM(65), SITE(235)); ({ const Value t468[] = {v_8854}; invoke(t467, NM(2), SITE(236), t468, uint32_t(1)); }); });
 } else { (void)({ const Value t469 = element(get(out10_8677, NM(67), SITE(237)), 0.0); ({ const Value t470[] = {v_8854}; invoke(t469, NM(2), SITE(238), t470, uint32_t(1)); }); });
(void)({ const Value t471 = element(get(out10_8677, NM(67), SITE(239)), 1.0); ({ const Value t472[] = {v_8854}; invoke(t471, NM(2), SITE(240), t472, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// strap 10755
Value f64(Value P15_9111, Value w_9112) { Globals& G = *now_; 
for (Walk t752(listed({Value(40.0), Value(118.0)})); t752.next();) { Value y_9113 = t752.now();
{
(void)({ const Value t753 = P15_9111; ({ const Value t754[] = {({ const Value t755[] = {Value((-4.0)), y_9113, add(w_9112, Value(4.0)), add(y_9113, Value(4.0))}; call(G.bx_400, undefined, t755, uint32_t(4)); }), listed({Value(40.0), Value(74.0), Value(128.0)})}; invoke(t753, NM(116), SITE(385), t754, uint32_t(2)); }); });
(void)({ const Value t756 = P15_9111; ({ const Value t757[] = {glue({TX(68), y_9113, TX(69), add(w_9112, Value(4.0)), TX(1), y_9113}), Value(0.6), TX(70), Value(0.5)}; invoke(t756, NM(117), SITE(386), t757, uint32_t(4)); }); });
}
}
return undefined;
}
// function 10840
Value w75(const Call& c) { (void)c;     Value p_9233 = c[0]; 
return listed({Value(Jmax((-45.0), Jmin(45.0, num(element(p_9233, 0.0))))), element(p_9233, 1.0), element(p_9233, 2.0)});
}
// function 19498
Value w180(const Call& c) { (void)c;     Value a2_9894 = c[0]; 
return listed({element(a2_9894, 0.0), element(a2_9894, 1.0), add(element(a2_9894, 1.0), Value(4.0))});
}
// function 19500
Value w181(const Call& c) { (void)c;   const double x02_9820 = num(c.fn->held_()[0]); const double cm_9824 = num(c.fn->held_()[1]); const double W9_9822 = num(c.fn->held_()[2]);  const Value t2564 = listOf(c[0]); Value wx_9895 = element(t2564, 0.0); Value r4_9896 = element(t2564, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_9895) - num(r4_9896)) - 45.0) - x02_9820) / cm_9824)))), Value(Jmin(W9_9822, std::ceil(((num(add(add(wx_9895, r4_9896), Value(45.0))) - x02_9820) / cm_9824))))});
}
// function 24081
Value w305(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_10757 = c.fn->held_()[0]; const Value topL_10788 = c.fn->held_()[1]; const Value footL_10789 = c.fn->held_()[2]; const Value fill_10777 = c.fn->held_()[3]; const Value pale2_10780 = c.fn->held_()[4]; const Value lum2_10778 = c.fn->held_()[5];   
Value g_10836 = ({ const Value t4331 = ctx_10757; ({ const Value t4332[] = {Value(0.0), topL_10788, Value(0.0), footL_10789}; invoke(t4331, NM(301), SITE(2415), t4332, uint32_t(4)); }); }); Value own9_10837 = ({ const Value t4333[] = {fill_10777, pale2_10780, Value(0.1)}; call(G.mix4_712, undefined, t4333, uint32_t(3)); });
(void)({ const Value t4334 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t4335[] = {Value(function(w306, "", 2, {g_10836, lum2_10778, fill_10777, pale2_10780, own9_10837}, 2))}; invoke(t4334, NM(21), SITE(2416), t4335, uint32_t(1)); }); });
return g_10836;
}
// still13 24770
Value f339(Value f3_11050, Value ctx_10757, double turn8_11042) { 
(void)({ const Value t5268 = ctx_10757; invoke(t5268, NM(35), SITE(3134), nullptr, uint32_t(0)); });
(void)({ const Value t5269 = ctx_10757; ({ const Value t5270[] = {Value(turn8_11042)}; invoke(t5269, NM(279), SITE(3135), t5270, uint32_t(1)); }); });
(void)call(f3_11050, undefined, nullptr, uint32_t(0));
(void)({ const Value t5271 = ctx_10757; invoke(t5271, NM(40), SITE(3136), nullptr, uint32_t(0)); });
return undefined;
}
// function 24878
Value w345(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_11043 = c.fn->held_()[0]; const double r4_11040 = num(c.fn->held_()[1]); const Value base11_10785 = c.fn->held_()[2]; const Value ctx_10757 = c.fn->held_()[3]; const Value lv_10770 = c.fn->held_()[4]; const Value tone3_10775 = c.fn->held_()[5]; const Value line10_11047 = c.fn->held_()[6]; const bool fine2_11048 = truthy(c.fn->held_()[7]); const Value P15_10774 = c.fn->held_()[8]; const double u_10783 = num(c.fn->held_()[9]);   
Value col_11077 = (truthy(get(m3_11043, NM(347), SITE(3184))) ? TX(423) : f350(P15_10774));
(void)f340(Value(r4_11040), Value((r4_11040 - num(get(m3_11043, NM(68), SITE(3185))))), ctx_10757);
(void)({ const Value t5347 = base11_10785; set(ctx_10757, NM(30), t5347, SITE(3186)); t5347; });
(void)({ const Value t5351 = f341(listed({({ const Value t5348[] = {col_11077, TX(309), Value(0.55)}; call(G.mix4_712, undefined, t5348, uint32_t(3)); }), col_11077, ({ const Value t5349[] = {col_11077, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t5349, uint32_t(3)); }), ({ const Value t5350[] = {col_11077, TX(309), Value(0.1)}; call(G.mix4_712, undefined, t5350, uint32_t(3)); })}), Value(r4_11040), ctx_10757, tone3_10775); set(ctx_10757, NM(27), t5351, SITE(3187)); t5351; });
(void)({ const Value t5352 = ctx_10757; ({ const Value t5353[] = {TX(194)}; invoke(t5352, NM(204), SITE(3188), t5353, uint32_t(1)); }); });
if (truthy(({ const Value t5354 = get(m3_11043, NM(348), SITE(3189)); !truthy(t5354) ? t5354 : lv_10770; }))) {
{
(void)({ const Value t5355 = ctx_10757; invoke(t5355, NM(119), SITE(3190), nullptr, uint32_t(0)); });
(void)({ const Value t5356 = ctx_10757; ({ const Value t5357[] = {Value(0.0), Value(0.0), Value((r4_11040 - 0.55)), Value(0.0), Value(G.TAU6_678)}; invoke(t5356, NM(275), SITE(3191), t5357, uint32_t(5)); }); });
(void)({ const double t5358 = 0.7; set(ctx_10757, NM(290), Value(t5358), SITE(3192)); t5358; });
(void)({ const Value t5360 = ({ const Value t5359[] = {get(m3_11043, NM(348), SITE(3193))}; call(tone3_10775, undefined, t5359, uint32_t(1)); }); set(ctx_10757, NM(289), t5360, SITE(3194)); t5360; });
(void)({ const Value t5361 = ctx_10757; invoke(t5361, NM(291), SITE(3195), nullptr, uint32_t(0)); });
(void)f340(Value(r4_11040), Value((r4_11040 - num(get(m3_11043, NM(68), SITE(3196))))), ctx_10757);
}
}
(void)f303(Value(0.7), Value(0.8), u_10783, ctx_10757, base11_10785);
(void)({ const Value t5364 = (less(({ const Value t5363[] = {col_11077}; call(G.lumOf_722, undefined, t5363, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5362[] = {TX(421)}; call(tone3_10775, undefined, t5362, uint32_t(1)); }) : line10_11047); set(ctx_10757, NM(289), t5364, SITE(3197)); t5364; });
(void)({ const Value t5365 = ctx_10757; invoke(t5365, NM(291), SITE(3198), nullptr, uint32_t(0)); });
(void)({ const Value t5366 = base11_10785; set(ctx_10757, NM(30), t5366, SITE(3199)); t5366; });
(void)({ const Value t5367 = ctx_10757; invoke(t5367, NM(119), SITE(3200), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = ctx_10757; ({ const Value t5369[] = {Value(0.0), Value(0.0), get(m3_11043, NM(350), SITE(3201)), Value(0.0), Value(G.TAU6_678)}; invoke(t5368, NM(275), SITE(3202), t5369, uint32_t(5)); }); });
(void)({ const Value t5372 = ({ Value t5371 = element(({ Value t5370 = G.STUFF_691; element(t5370, get(m3_11043, NM(351), SITE(3203))); }), 0.0); f341(t5371, get(m3_11043, NM(350), SITE(3204)), ctx_10757, tone3_10775); }); set(ctx_10757, NM(27), t5372, SITE(3205)); t5372; });
(void)({ const Value t5373 = ctx_10757; invoke(t5373, NM(204), SITE(3206), nullptr, uint32_t(0)); });
(void)f303(Value(0.6), Value(0.8), u_10783, ctx_10757, base11_10785);
(void)({ const Value t5374 = line10_11047; set(ctx_10757, NM(289), t5374, SITE(3207)); t5374; });
(void)({ const Value t5375 = ctx_10757; invoke(t5375, NM(291), SITE(3208), nullptr, uint32_t(0)); });
if (fine2_11048) {
{
(void)({ const Value t5376 = ctx_10757; invoke(t5376, NM(119), SITE(3209), nullptr, uint32_t(0)); });
(void)({ const Value t5377 = ctx_10757; ({ const Value t5378[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_11043, NM(350), SITE(3210))) * 0.4))), Value(0.0), Value(G.TAU6_678)}; invoke(t5377, NM(275), SITE(3211), t5378, uint32_t(5)); }); });
(void)({ const Value t5379 = base11_10785; set(ctx_10757, NM(30), t5379, SITE(3212)); t5379; });
(void)({ const Value t5381 = ({ const Value t5380[] = {TX(395)}; call(tone3_10775, undefined, t5380, uint32_t(1)); }); set(ctx_10757, NM(27), t5381, SITE(3213)); t5381; });
(void)({ const Value t5382 = ctx_10757; invoke(t5382, NM(204), SITE(3214), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 25260
Value w361(const Call& c) { (void)c;     Value t_11157 = c[0]; 
return ({ const Value t5707 = regex(TX(466), ""); ({ const Value t5708[] = {t_11157}; invoke(t5707, NM(72), SITE(3442), t5708, uint32_t(1)); }); });
}
// lines 38116
Value w427(const Call& c) { (void)c;   const Value ink2_11517 = c.fn->held_()[0]; const double w0_11521 = num(c.fn->held_()[1]); const Value c2_11508 = c.fn->held_()[2]; const Value X_11519 = c.fn->held_()[3]; const Value Y_11520 = c.fn->held_()[4]; const Value col_11524 = c.fn->held_()[5]; const Value x_11515 = c.fn->held_()[6]; Box* ox_11525 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_11513 = num(c.fn->held_()[8]); const Value dir_11514 = c.fn->held_()[9]; const double y_11516 = num(c.fn->held_()[10]); const Value mat5_11518 = c.fn->held_()[11];  Value l_11543 = c[0]; Value t6127 = c[1]; if (t6127.undef()) t6127 = ink2_11517; Value q2_11544 = t6127; Value t6128 = c[2]; if (t6128.undef()) t6128 = Value(w0_11521); Value w_11545 = t6128; 
(void)({ const Value t6129 = c2_11508; invoke(t6129, NM(119), SITE(3702), nullptr, uint32_t(0)); });
for (Walk t6130(l_11543); t6130.next();) { Value p_11546 = t6130.now();
{ double i_11547 = 0.0;
for (; ({ double t6132 = i_11547; less(Value(t6132), lengthOf(p_11546, SITE(3703)), 0); }); (i_11547 = (i_11547 + 1.0))) {
(void)({ const Value t6133 = c2_11508; const Value t6134 = element(t6133, (truthy(i_11547) ? TX(257) : TX(258))); ({ const Value t6135[] = {f420(element(element(p_11546, i_11547), 0.0), x_11515, ox_11525, m3_11513, dir_11514), Value(f421(element(element(p_11546, i_11547), 1.0), y_11516, m3_11513))}; call(t6134, t6133, t6135, uint32_t(2)); }); });
} }
}
(void)({ const Value t6136 = f422(q2_11544, mat5_11518); set(c2_11508, NM(289), t6136, SITE(3704)); t6136; });
(void)({ const Value t6137 = w_11545; set(c2_11508, NM(290), t6137, SITE(3705)); t6137; });
(void)({ const Value t6138 = c2_11508; invoke(t6138, NM(291), SITE(3706), nullptr, uint32_t(0)); });
return undefined;
}
// goods 43547
Value w561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_12748 = c[0]; Value P15_12749 = c[1]; Value a2_12750 = c[2]; Value b_12751 = c[3]; Value w_12752 = c[4]; Value h4_12753 = c[5]; Value t8679 = c[6]; if (t8679.undef()) t8679 = Value(object()); const Value t8680 = t8679; needObject(t8680); Value t8681 = get(t8680, NM(603), SITE(5351)); if (t8681.undef()) t8681 = TX(2); Value what_12754 = t8681; Value t8682 = get(t8680, NM(516), SITE(5352)); if (t8682.undef()) t8682 = Value(1.0); Value seed2_12755 = t8682; Value t8683 = get(t8680, NM(137), SITE(5353)); if (t8683.undef()) t8683 = Value(1.0); Value open11_12756 = t8683; 
if (((less(get(P15_12749, NM(302), SITE(5354)), Value(4.0), 0) || less(w_12752, Value(1.0), 0)) || less(h4_12753, Value(1.0), 0))) {
return undefined;
}
const Value t8684 = K2_12748; needObject(t8684); Value L5_12757 = get(t8684, NM(207), SITE(5355)); double on14_12759 = (num(open11_12756) * num(get(L5_12757, NM(65), SITE(5356)))); Value kind3_12760 = ({ const Value t8685[] = {what_12754, seed2_12755}; call(G.kindOf3_1312, undefined, t8685, uint32_t(2)); });

const Value t8686 = K2_12748; needObject(t8686); Value c2_12763 = get(t8686, NM(186), SITE(5357)); Value x02_12764 = ({ const Value t8687 = P15_12749; ({ const Value t8688[] = {a2_12750}; invoke(t8687, NM(481), SITE(5358), t8688, uint32_t(1)); }); }); Value x12_12765 = ({ const Value t8689 = P15_12749; ({ const Value t8690[] = {add(a2_12750, w_12752)}; invoke(t8689, NM(481), SITE(5359), t8690, uint32_t(1)); }); }); Value y02_12766 = ({ const Value t8691 = P15_12749; ({ const Value t8692[] = {add(b_12751, h4_12753)}; invoke(t8691, NM(485), SITE(5360), t8692, uint32_t(1)); }); }); Value y12_12767 = ({ const Value t8693 = P15_12749; ({ const Value t8694[] = {b_12751}; invoke(t8693, NM(485), SITE(5361), t8694, uint32_t(1)); }); }); Value G23_12768 = ({ const Value t8695 = c2_12763; ({ const Value t8696[] = {Value(0.0), y02_12766, Value(0.0), y12_12767}; invoke(t8695, NM(301), SITE(5362), t8696, uint32_t(4)); }); });
(void)({ const Value t8697 = G23_12768; ({ const Value t8698[] = {Value(0.0), ({ const Value t8699 = K2_12748; ({ const Value t8700[] = {G.LAMP_1302, Value((0.34 * on14_12759))}; invoke(t8699, NM(479), SITE(5363), t8700, uint32_t(2)); }); })}; invoke(t8697, NM(45), SITE(5364), t8698, uint32_t(2)); }); });
(void)({ const Value t8701 = G23_12768; ({ const Value t8702[] = {Value(0.3), ({ const Value t8703 = K2_12748; ({ const Value t8704[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on14_12759))}; invoke(t8703, NM(479), SITE(5365), t8704, uint32_t(2)); }); })}; invoke(t8701, NM(45), SITE(5366), t8702, uint32_t(2)); }); });
(void)({ const Value t8705 = G23_12768; ({ const Value t8706[] = {Value(1.0), ({ const Value t8707 = K2_12748; ({ const Value t8708[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on14_12759) + 0.08))}; invoke(t8707, NM(479), SITE(5367), t8708, uint32_t(2)); }); })}; invoke(t8705, NM(45), SITE(5368), t8706, uint32_t(2)); }); });
(void)({ const Value t8709 = G23_12768; set(c2_12763, NM(27), t8709, SITE(5369)); t8709; });
(void)({ const Value t8710 = c2_12763; invoke(t8710, NM(119), SITE(5370), nullptr, uint32_t(0)); });
(void)({ const Value t8711 = c2_12763; ({ const Value t8712[] = {x02_12764, y02_12766}; invoke(t8711, NM(326), SITE(5371), t8712, uint32_t(2)); }); });
(void)({ const Value t8713 = c2_12763; ({ const Value t8714[] = {x12_12765, y02_12766}; invoke(t8713, NM(276), SITE(5372), t8714, uint32_t(2)); }); });
(void)({ const Value t8715 = c2_12763; ({ const Value t8716[] = {x12_12765, y12_12767}; invoke(t8715, NM(276), SITE(5373), t8716, uint32_t(2)); }); });
(void)({ const Value t8717 = c2_12763; ({ const Value t8718[] = {x02_12764, y12_12767}; invoke(t8717, NM(276), SITE(5374), t8718, uint32_t(2)); }); });
(void)({ const Value t8719 = c2_12763; invoke(t8719, NM(277), SITE(5375), nullptr, uint32_t(0)); });
(void)({ const Value t8720 = c2_12763; invoke(t8720, NM(204), SITE(5376), nullptr, uint32_t(0)); });

if (equal(kind3_12760, TX(567))) {
{
double n3_12789 = Jmax(2.0, Jround((num(h4_12753) / 0.55))); double d_12790 = ((num(h4_12753) * 0.86) / n3_12789);
{ double j_12791 = 0.0;
for (; (j_12791 < n3_12789); (j_12791 = (j_12791 + 1.0))) {
{
double y_12792 = (0.08 + (j_12791 * d_12790));
(void)({ double t8722 = (num(w_12752) - 0.24); f566(0.12, y_12792, Value(t8722), 0.05, G.WOOD2_1307, 0.75, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
{ double x_12793 = 0.2; double e_12794 = 0.0;
for (; ({ double t8724 = x_12793; (t8724 < (num(w_12752) - 0.4)); }); (e_12794 = (e_12794 + 1.0))) {
{
double u_12795 = (0.1 + (0.16 * num(({ double t8725 = e_12794; f562(t8725, j_12791, seed2_12755); })))); double v_12796 = (d_12790 * (0.42 + (0.38 * num(({ double t8726 = e_12794; f562(t8726, (j_12791 + 9.0), seed2_12755); })))));
if (less(({ double t8727 = e_12794; f562(t8727, (j_12791 + 20.0), seed2_12755); }), Value(0.86), 0)) {
(void)({ double t8730 = x_12793; f566(t8730, (y_12792 + 0.05), Value(u_12795), v_12796, ({ Value t8729 = G.BOOKS_1304; element(t8729, double(i32((num(({ double t8728 = e_12794; f562(t8728, (j_12791 + 30.0), seed2_12755); })) * 6.0)) | i32(0.0))); }), 0.82, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
}
(void)(x_12793 = (x_12793 + (u_12795 + 0.035)));
}
} }
}
} }
if ((less(w_12752, Value(2.4), 1) && less(f562(5.0, MISSING, seed2_12755), Value(0.7), 0))) {
(void)f567((num(w_12752) * (0.25 + (0.5 * num(f562(6.0, MISSING, seed2_12755))))), 7.0, MISSING, P15_12749, a2_12750, b_12751, seed2_12755, K2_12748, L5_12757, on14_12759);
}
}
} else {
if (equal(kind3_12760, TX(568))) {
{
{ double j_12797 = 0.0;
for (; (j_12797 < 3.0); (j_12797 = (j_12797 + 1.0))) {
{
double y_12798 = (0.3 + ((j_12797 * num(h4_12753)) * 0.27));
(void)({ double t8732 = (num(w_12752) - 0.3); f566(0.15, y_12798, Value(t8732), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
{ double x_12799 = 0.3; double e_12800 = 0.0;
for (; ({ double t8734 = x_12799; (t8734 < (num(w_12752) - 0.35)); }); (e_12800 = (e_12800 + 1.0)), (void)(x_12799 = (x_12799 + 0.34))) {
if (less(({ double t8735 = e_12800; f562(t8735, j_12797, seed2_12755); }), Value(0.74), 0)) {
{
(void)({ double t8739 = x_12799; double t8740 = (0.1 + (0.1 * num(({ double t8736 = e_12800; f562(t8736, (j_12797 + 4.0), seed2_12755); })))); f566(t8739, (y_12798 + 0.045), Value(0.2), t8740, ({ Value t8738 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t8738, double(i32((num(({ double t8737 = double(i32(e_12800) >> (u32(2.0) & 31)); f562(t8737, (j_12797 + 8.0), seed2_12755); })) * 3.0)) | i32(0.0))); }), 0.8, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
(void)({ double t8742 = (x_12799 + 0.06); double t8743 = ((y_12798 + 0.13) + (0.1 * num(({ double t8741 = e_12800; f562(t8741, (j_12797 + 4.0), seed2_12755); })))); f566(t8742, t8743, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
}
}
} }
}
} }
if (less(w_12752, Value(2.2), 1)) {
(void)f567((num(w_12752) * (0.3 + (0.5 * num(f562(6.0, MISSING, seed2_12755))))), 7.0, MISSING, P15_12749, a2_12750, b_12751, seed2_12755, K2_12748, L5_12757, on14_12759);
}
}
} else {
if (equal(kind3_12760, TX(569))) {
{
double n3_12801 = Jmax(1.0, Jround((num(w_12752) / 1.25)));
(void)f566(0.0, 0.0, w_12752, 0.16, G.WOOD2_1307, 0.7, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759);
{ double e_12802 = 0.0;
for (; (e_12802 < n3_12801); (e_12802 = (e_12802 + 1.0))) {
{
double x_12803 = ((num(w_12752) * (e_12802 + 0.5)) / n3_12801); Value q2_12804 = ({ Value t8745 = G.CLOTH2_1305; element(t8745, double(i32((num(f562(e_12802, 1.0, seed2_12755)) * 6.0)) | i32(0.0))); }); double t_12805 = Jmin((num(h4_12753) - 0.1), 1.62);
if (less(f562(e_12802, 2.0, seed2_12755), Value(0.78), 0)) {
{
(void)({ const Value t8746 = P15_12749; ({ const Value t8747[] = {listed({listed({Value((num(add(a2_12750, Value(x_12803))) - 0.24)), add(b_12751, Value((t_12805 * 0.84)))}), listed({add(add(a2_12750, Value(x_12803)), Value(0.24)), add(b_12751, Value((t_12805 * 0.84)))}), listed({add(add(a2_12750, Value(x_12803)), Value(0.17)), add(b_12751, Value((t_12805 * 0.58)))}), listed({add(add(a2_12750, Value(x_12803)), Value(0.26)), add(b_12751, Value((t_12805 * 0.34)))}), listed({Value((num(add(a2_12750, Value(x_12803))) - 0.26)), add(b_12751, Value((t_12805 * 0.34)))}), listed({Value((num(add(a2_12750, Value(x_12803))) - 0.17)), add(b_12751, Value((t_12805 * 0.58)))})}), f563(q2_12804, 0.85, K2_12748, L5_12757, on14_12759), Value(false)}; invoke(t8746, NM(487), SITE(5377), t8747, uint32_t(3)); }); });
(void)f566((x_12803 - 0.07), (t_12805 * 0.84), Value(0.14), (t_12805 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759);
(void)f566((x_12803 - 0.03), 0.16, Value(0.06), ((t_12805 * 0.34) - 0.16), G.DARK5_1308, 0.6, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759);
}
} else {
{
(void)f566((x_12803 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_1307, 0.8, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759);
{ double i_12806 = 0.0;
for (; (i_12806 < 3.0); (i_12806 = (i_12806 + 1.0))) {
(void)({ double t8752 = ((x_12803 - 0.34) + (i_12806 * 0.24)); double t8753 = (0.12 + (0.2 * num(({ double t8749 = e_12802; f562(t8749, (i_12806 + 5.0), seed2_12755); })))); f566(t8752, 0.66, Value(0.18), t8753, ({ Value t8751 = G.CLOTH2_1305; element(t8751, double(i32((num(({ double t8750 = e_12802; f562(t8750, (i_12806 + 11.0), seed2_12755); })) * 6.0)) | i32(0.0))); }), 0.9, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_12760, TX(86))) {
{
{ double x_12807 = 0.25; double e_12808 = 0.0;
for (; ({ double t8755 = x_12807; (t8755 < (num(w_12752) - 0.3)); }); (e_12808 = (e_12808 + 1.0)), (void)(x_12807 = (x_12807 + 0.42))) {
{
double v_12809 = ({ double t8756 = (0.28 + (0.5 * double(i32(e_12808) & i32(1.0)))); (t8756 + (0.2 * num(f562(e_12808, 1.0, seed2_12755)))); }); Value q2_12810 = ({ Value t8757 = G.BLOOM_1306; element(t8757, double(i32((num(f562(e_12808, 2.0, seed2_12755)) * 4.0)) | i32(0.0))); });
(void)({ double t8758 = (x_12807 - 0.13); f566(t8758, 0.0, Value(0.26), v_12809, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
(void)({ const Value t8759 = P15_12749; ({ const Value t8760[] = {listed({listed({Value((num(add(a2_12750, Value(x_12807))) - 0.1)), add(b_12751, Value(v_12809))}), listed({add(add(a2_12750, Value(x_12807)), Value(0.1)), add(b_12751, Value(v_12809))}), listed({add(add(a2_12750, Value(x_12807)), Value(0.27)), add(add(b_12751, Value(v_12809)), Value(0.36))}), listed({Value((num(add(a2_12750, Value(x_12807))) - 0.27)), add(add(b_12751, Value(v_12809)), Value(0.36))})}), f563(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K2_12748, L5_12757, on14_12759), Value(false)}; invoke(t8759, NM(487), SITE(5378), t8760, uint32_t(3)); }); });
for (Walk t8761(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t8761.next();) { Value d_12811 = t8761.now();
(void)({ double t8763 = (num(add(Value(x_12807), d_12811)) - 0.08); f566(t8763, ((v_12809 + 0.3) + (0.1 * num(({ double t8762 = e_12808; f562(t8762, ((num(d_12811) * 9.0) + 4.0), seed2_12755); })))), Value(0.16), 0.15, q2_12810, 0.95, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
}
}
} }
if (less(w_12752, Value(2.2), 1)) {
(void)f567((num(w_12752) * 0.7), 5.0, MISSING, P15_12749, a2_12750, b_12751, seed2_12755, K2_12748, L5_12757, on14_12759);
}
}
} else {
if (equal(kind3_12760, TX(570))) {
{
{ double x_12812 = 0.8; double e_12813 = 0.0;
for (; ({ double t8765 = x_12812; (t8765 < (num(w_12752) - 0.4)); }); (e_12813 = (e_12813 + 1.0)), (void)(x_12812 = (x_12812 + 1.75))) {
{
(void)({ double t8766 = (x_12812 - 0.4); f566(t8766, 0.42, Value(0.8), 0.06, G.WOOD2_1307, 0.8, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
(void)({ double t8767 = (x_12812 - 0.03); f566(t8767, 0.0, Value(0.06), 0.42, G.DARK5_1308, 0.7, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
for (Walk t8768(listed({Value((-0.56)), Value(0.56)})); t8768.next();) { Value d_12814 = t8768.now();
if (((less(({ double t8769 = e_12813; f562(t8769, ((num(d_12814) * 9.0) + 9.0), seed2_12755); }), Value(0.66), 0) && less(add(Value(x_12812), d_12814), Value(0.2), 1)) && ({ Value t8770 = add(Value(x_12812), d_12814); less(t8770, Value((num(w_12752) - 0.2)), 0); }))) {
{
(void)({ Value t8772; t8772 = ({ const Value t8773 = P15_12749; const Value t8774 = get(t8773, NM(349), SITE(5379)); if (t8774.none()) goto L8771; ({ const Value t8775[] = {add(add(a2_12750, Value(x_12812)), d_12814), add(b_12751, Value(0.94)), Value(0.12), f563(G.SKIN_1309, 0.7, K2_12748, L5_12757, on14_12759), Value(false)}; call(t8774, t8773, t8775, uint32_t(5)); }); }); L8771: t8772; });
(void)({ double t8778 = (num(add(Value(x_12812), d_12814)) - 0.19); f566(t8778, 0.1, Value(0.38), 0.72, ({ Value t8777 = G.CLOTH2_1305; element(t8777, double(i32((num(({ double t8776 = e_12813; f562(t8776, ((num(d_12814) * 9.0) + 20.0), seed2_12755); })) * 6.0)) | i32(0.0))); }), 0.6, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
}
}
}
(void)({ const Value t8779 = P15_12749; ({ const Value t8780[] = {listed({listed({listed({add(a2_12750, Value(x_12812)), add(b_12751, h4_12753)}), listed({add(a2_12750, Value(x_12812)), Value((num(add(b_12751, h4_12753)) - 0.36))})})}), f563(G.DARK5_1308, 0.6, K2_12748, L5_12757, on14_12759), Value(0.7)}; invoke(t8779, NM(210), SITE(5380), t8780, uint32_t(3)); }); });
(void)({ double t8781 = (x_12812 - 0.16); double t8782 = (num(h4_12753) - 0.5); f566(t8781, t8782, Value(0.32), 0.16, G.LAMP_1302, 1.05, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
}
} }
}
} else {
{
(void)f566(0.0, 0.0, w_12752, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759);
(void)f566(0.0, 0.78, w_12752, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759);
{ double x_12815 = 0.14; double e_12816 = 0.0;
for (; ({ double t8784 = x_12815; (t8784 < (num(w_12752) - 0.3)); }); (e_12816 = (e_12816 + 1.0)), (void)(x_12815 = (x_12815 + 0.36))) {
if (less(f562(e_12816, 1.0, seed2_12755), Value(0.85), 0)) {
(void)({ double t8786 = x_12815; double t8787 = (0.1 + (0.14 * num(f562(e_12816, 2.0, seed2_12755)))); f566(t8786, 0.84, Value(0.28), t8787, ({ Value t8785 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t8785, double(i32((num(f562(e_12816, 3.0, seed2_12755)) * 4.0)) | i32(0.0))); }), 0.9, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
}
} }
(void)({ double t8788 = (num(w_12752) * 0.08); double t8789 = (num(h4_12753) * 0.78); double t8790 = (num(w_12752) * 0.84); f566(t8788, t8789, Value(t8790), 0.05, G.WOOD2_1307, 0.7, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
{ double x_12817 = (num(w_12752) * 0.1); double e_12818 = 0.0;
for (; ({ double t8792 = x_12817; (t8792 < (num(w_12752) * 0.88)); }); (e_12818 = (e_12818 + 1.0)), (void)(x_12817 = (x_12817 + 0.24))) {
(void)({ double t8794 = x_12817; double t8795 = ((num(h4_12753) * 0.78) + 0.05); double t8796 = (0.14 + (0.12 * num(f562(e_12818, 6.0, seed2_12755)))); f566(t8794, t8795, Value(0.16), t8796, ({ Value t8793 = G.BOOKS_1304; element(t8793, double(i32((num(f562(e_12818, 7.0, seed2_12755)) * 6.0)) | i32(0.0))); }), 0.8, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759); });
} }
if (less(w_12752, Value(1.8), 1)) {
(void)f567((num(w_12752) * num(({ const Value t8797[] = {Value(0.25), Value(0.7), f562(8.0, MISSING, seed2_12755)}; call(G.mix3_265, undefined, t8797, uint32_t(3)); }))), 9.0, 0.62, P15_12749, a2_12750, b_12751, seed2_12755, K2_12748, L5_12757, on14_12759);
}
}
}
}
}
}
}
return undefined;
}
// least 47496
Value f607(Value a2_13100, Value b_13101, Value calm2_13079) { Globals& G = *now_; 
return ({ const Value t9425 = calm2_13079; ({ const Value t9426[] = {Value(function(w608, "", 2, {a2_13100, b_13101}, 2)), Value(G.SMALLEST_1403)}; invoke(t9425, NM(132), SITE(5766), t9426, uint32_t(2)); }); });
}
// function 47945
Value w670(const Call& c) { (void)c;   const Value high4_13232 = c.fn->held_()[0]; const double y_13462 = num(c.fn->held_()[1]); const Value humps_13230 = c.fn->held_()[2]; const double m3_13221 = num(c.fn->held_()[3]); const Value X_13219 = c.fn->held_()[4]; const Value E2_13227 = c.fn->held_()[5]; const Value H7_13225 = c.fn->held_()[6]; const Value G23_13226 = c.fn->held_()[7];  Value u_13464 = c[0]; 
return Value(std::fabs(num(element(f637(add(Value(y_13462), u_13464), humps_13230, m3_13221, X_13219, E2_13227, H7_13225, G23_13226), 1.0))));
}
// nameOf3 47640
Value f723(Value t_13628) { Globals& G = *now_; 
return ({ const Value t10387 = element(G.SAME_987, t_13628); truthy(t10387) ? t10387 : t_13628; });
}
// function 48147
Value w758(const Call& c) { (void)c;     Value R6_13745 = c[0]; 
return ({ const Value t10561 = get(R6_13745, NM(743), SITE(6543)); !t10561.none() ? t10561 : Value((truthy(get(R6_13745, NM(719), SITE(6544))) ? 9.0 : 0.0)); });
}
// peak2 56197
Value f924(Value sd_15013, Value n3_15014, Value i_15015, Value R6_15016, Value dx_15017) { Globals& G = *now_; 
double X_15019 = (Jround((({ Value t12869 = ({ Value t12868 = add(i_15015, Value(0.22)); add(t12868, Value((0.56 * num(f925(0.0, sd_15013, n3_15014, i_15015))))); }); (num(t12869) * num(get(R6_15016, NM(359), SITE(8356)))); }) / num(dx_15017))) * num(dx_15017)); Value kind3_15020 = ((!truthy(get(R6_15016, NM(15), SITE(8359))) && less(f925(6.0, sd_15013, n3_15014, i_15015), Value(0.07), 0)) ? TX(776) : ((!truthy(get(R6_15016, NM(15), SITE(8358))) && less(f925(6.0, sd_15013, n3_15014, i_15015), Value(0.17), 0)) ? TX(777) : (truthy(({ const Value t12870 = get(R6_15016, NM(15), SITE(8357)); !truthy(t12870) ? t12870 : Value(less(f925(6.0, sd_15013, n3_15014, i_15015), Value(0.5), 0)); })) ? TX(778) : TX(2))));
return made(SHAPE(157), {Value(X_15019), ({ Value t12872 = ({ const Value t12871[] = {get(R6_15016, NM(433), SITE(8360)), get(R6_15016, NM(227), SITE(8361)), Value(Jpow(num(f925(1.0, sd_15013, n3_15014, i_15015)), 1.15))}; call(G.mix3_265, undefined, t12871, uint32_t(3)); }); add(t12872, Value((equal(kind3_15020, TX(777)) ? 260.0 : 0.0))); }), Value(({ double t12875 = ({ Value t12874 = get(R6_15016, NM(359), SITE(8362)); (num(t12874) * num(({ const Value t12873[] = {Value(0.62), Value(1.02), f925(2.0, sd_15013, n3_15014, i_15015)}; call(G.mix3_265, undefined, t12873, uint32_t(3)); }))); }); (t12875 * (equal(kind3_15020, TX(777)) ? 0.8 : 1.0)); })), Value(({ double t12878 = ({ Value t12877 = get(R6_15016, NM(359), SITE(8363)); (num(t12877) * num(({ const Value t12876[] = {Value(0.62), Value(1.02), f925(3.0, sd_15013, n3_15014, i_15015)}; call(G.mix3_265, undefined, t12876, uint32_t(3)); }))); }); (t12878 * (equal(kind3_15020, TX(777)) ? 0.72 : 1.0)); })), (equal(kind3_15020, TX(777)) ? Value(0.72) : (truthy(get(R6_15016, NM(15), SITE(8364))) ? Value(1.5) : ({ const Value t12879[] = {Value(0.82), Value(1.05), f925(4.0, sd_15013, n3_15014, i_15015)}; call(G.mix3_265, undefined, t12879, uint32_t(3)); }))), kind3_15020, i_15015, f925(5.0, sd_15013, n3_15014, i_15015)});
}
// function 57520
Value w967(const Call& c) { (void)c;   const Value c2_15320 = c.fn->held_()[0];  Value q2_15414 = c[0]; Value i_15415 = c[1]; 
return ({ const Value t13678 = c2_15320; const Value t13679 = element(t13678, (truthy(i_15415) ? TX(257) : TX(258))); ({ const Value t13680[] = {element(q2_15414, 0.0), element(q2_15414, 1.0)}; call(t13679, t13678, t13680, uint32_t(2)); }); });
}
// function 58922
Value w1096(const Call& c) { (void)c;     Value l_15796 = c[0]; 
return Value(!truthy(get(l_15796, NM(57), SITE(9736))));
}
// function 59936
Value w1131(const Call& c) { (void)c;   const Value q2_15943 = c.fn->held_()[0];   
return get(q2_15943, NM(126), SITE(10669));
}
// go4 60349
Value f1142(double off3_16200, double S44_16201, double up6_16202, Value going2_16171, Value f3_16188, double ph_16170) { Globals& G = *now_; 
if (!truthy(going2_16171)) {
return listed({Value((truthy(f3_16188) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_16203 = Jmod((ph_16170 + off3_16200), 1.0); double d_16204 = 0.62;
if ((p_16203 < d_16204)) {
return listed({Value((S44_16201 * (1.0 - ((2.0 * p_16203) / d_16204)))), Value(0.0)});
}
double u_16205 = ((p_16203 - d_16204) / (1.0 - d_16204)); double v_16206 = ((u_16205 * u_16205) * (3.0 - (2.0 * u_16205)));
return listed({Value((S44_16201 * ((-1.0) + (2.0 * v_16206)))), Value((up6_16202 * Jpow(num(({ const Value t17114[] = {Value((u_16205 * num(G.PI5_1966)))}; call(G.sin5_1961, undefined, t17114, uint32_t(1)); })), 1.2)))});
}
// tame 61386
Value f1174(Value land2_16511) { 
if (truthy(({ const Value t18102 = get(land2_16511, NM(1074), SITE(11455)); truthy(t18102) ? t18102 : get(land2_16511, NM(1075), SITE(11456)); }))) {
return land2_16511;
}
(void)({ const bool t18103 = true; set(land2_16511, NM(1075), Value(t18103), SITE(11457)); t18103; });
for (Keys t18104(get(land2_16511, NM(649), SITE(11458))); t18104.next();) { Value k_16512 = t18104.now();
{
Value R6_16513 = element(get(land2_16511, NM(649), SITE(11459)), k_16512);
if (truthy(get(R6_16513, NM(1075), SITE(11460)))) {
continue;
}
(void)({ const bool t18105 = true; set(R6_16513, NM(1075), Value(t18105), SITE(11461)); t18105; });
for (Walk t18106(listed({TX(1082), TX(1083), TX(1084)})); t18106.next();) { Value n3_16514 = t18106.now();
if (truthy(element(R6_16513, n3_16514))) {
(void)({ const Value t18107 = f1171(element(R6_16513, n3_16514), true); put(R6_16513, n3_16514, t18107); t18107; });
}
}
if (truthy(get(R6_16513, NM(1076), SITE(11462)))) {
(void)({ const Value t18110 = ({ const Value t18108 = get(R6_16513, NM(1076), SITE(11463)); ({ const Value t18109[] = {Value(function(w1175, "", 1, {}, 2))}; invoke(t18108, NM(16), SITE(11464), t18109, uint32_t(1)); }); }); set(R6_16513, NM(1076), t18110, SITE(11465)); t18110; });
}
if (truthy(get(R6_16513, NM(450), SITE(11466)))) {
(void)({ const Value t18113 = ({ const Value t18111 = get(R6_16513, NM(450), SITE(11467)); ({ const Value t18112[] = {Value(function(w1176, "", 1, {}, 2))}; invoke(t18111, NM(16), SITE(11468), t18112, uint32_t(1)); }); }); set(R6_16513, NM(450), t18113, SITE(11469)); t18113; });
}
if (truthy(get(R6_16513, NM(138), SITE(11470)))) {
(void)({ const Value t18116 = ({ const Value t18114 = get(R6_16513, NM(138), SITE(11471)); ({ const Value t18115[] = {Value(function(w1177, "", 2, {}, 2))}; invoke(t18114, NM(16), SITE(11472), t18115, uint32_t(1)); }); }); set(R6_16513, NM(138), t18116, SITE(11473)); t18116; });
}
}
}
if (truthy(get(land2_16511, NM(1077), SITE(11474)))) {
(void)f1173(get(land2_16511, NM(1077), SITE(11475)));
}
return land2_16511;
}
Value w1174(const Call& c) { (void)c;  return Value(f1174(c[0])); }
// function 63013
Value w1279(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_17145 = c.fn->held_()[0]; const Value K2_17143 = c.fn->held_()[1]; const Value i_17144 = c.fn->held_()[2]; const bool m3_17148 = truthy(c.fn->held_()[3]); const Value x_17147 = c.fn->held_()[4];  Value p_17150 = c[0]; Value n3_17151 = c[1]; 
return ({ const Value t19617 = B14_17145; ({ const Value t19618[] = {({ const Value t19622 = ({ const Value t19619[] = {get(K2_17143, NM(515), SITE(12463)), get(i_17144, NM(103), SITE(12464)), p_17150}; call(G.moneyAt_1194, undefined, t19619, uint32_t(3)); }); !t19622.none() ? t19622 : ({ const Value t19620 = (m3_17148 ? Value((num(p_17150) * 1.9)) : p_17150); ({ const Value t19621[] = {Value(2.0)}; invoke(t19620, NM(437), SITE(12465), t19621, uint32_t(1)); }); }); }), x_17147, Value((4.55 - (num(n3_17151) * 0.72))), Value(0.62), ({ const Value t19623 = K2_17143; ({ const Value t19624[] = {(truthy(n3_17151) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t19623, NM(479), SITE(12466), t19624, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t19617, NM(39), SITE(12467), t19618, uint32_t(7)); }); });
}
// function 63650
Value w1297(const Call& c) { (void)c;   const Value c2_17236 = c.fn->held_()[0]; const Value draw5_17258 = c.fn->held_()[1]; const Value B14_17259 = c.fn->held_()[2];   
(void)({ const Value t19836 = c2_17236; invoke(t19836, NM(35), SITE(12638), nullptr, uint32_t(0)); });
(void)({ const Value t19837[] = {B14_17259}; call(draw5_17258, undefined, t19837, uint32_t(1)); });
(void)({ const Value t19838 = c2_17236; invoke(t19838, NM(40), SITE(12639), nullptr, uint32_t(0)); });
return undefined;
}
// function 64836
Value w1460(const Call& c) { (void)c;     Value q2_17715 = c[0]; 
return Value(({ const bool t21969 = true; set(q2_17715, NM(1144), Value(t21969), SITE(13942)); t21969; }));
}
// function 64865
static Sleeper g1471(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17734 = c[0]; 
Value a2_17735 = ({ const Value t22036 = S44_17734; ({ const Value t22037[] = {TX(1134), TX(13)}; invoke(t22036, NM(1138), SITE(13979), t22037, uint32_t(2)); }); });
(void)({ const Value t22038 = TX(1493); set(a2_17735, NM(84), t22038, SITE(13980)); t22038; });
(void)(co_await Each{({ const Value t22039 = a2_17735; ({ const Value t22040[] = {get(S44_17734, NM(7), SITE(13981)), get(S44_17734, NM(522), SITE(13982))}; invoke(t22039, NM(1136), SITE(13983), t22040, uint32_t(2)); }); })});
(void)({ const double t22041 = 1.0; set(a2_17735, NM(370), Value(t22041), SITE(13984)); t22041; });
(void)({ const Value t22042 = S44_17734; ({ const Value t22043[] = {({ const Value t22044 = a2_17735; ({ const Value t22045[] = {TX(1125), Value(6.0), made(SHAPE(182), {TX(1493)})}; invoke(t22044, NM(1140), SITE(13985), t22045, uint32_t(3)); }); })}; invoke(t22042, NM(453), SITE(13986), t22043, uint32_t(1)); }); });
Value m3_17736 = ({ const Value t22046 = S44_17734; ({ const Value t22047[] = {TX(1494), null, made(SHAPE(296), {add(element(get(S44_17734, NM(545), SITE(13987)), 1.0), Value(1.0)), Value((num(get(S44_17734, NM(522), SITE(13988))) - 0.1)), Value((-1.0))})}; invoke(t22046, NM(1139), SITE(13989), t22047, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22048 = m3_17736; ({ const Value t22049[] = {add(get(S44_17734, NM(7), SITE(13990)), Value(1.0)), Value((num(get(S44_17734, NM(522), SITE(13991))) - 0.1)), made(SHAPE(271), {Value(2.6)})}; invoke(t22048, NM(1136), SITE(13992), t22049, uint32_t(3)); }); })});
(void)({ const Value t22050 = TX(1035); set(m3_17736, NM(1161), t22050, SITE(13993)); t22050; });
(void)({ const Value t22051 = S44_17734; ({ const Value t22052[] = {TX(1034), Value((-14.0)), m3_17736}; invoke(t22051, NM(1122), SITE(13994), t22052, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22053 = S44_17734; ({ const Value t22054[] = {Value(2.0)}; invoke(t22053, NM(1079), SITE(13995), t22054, uint32_t(1)); }); })});
(void)({ const Value t22055 = TX(1494); set(m3_17736, NM(1161), t22055, SITE(13996)); t22055; });
(void)(co_await Each{({ const Value t22056 = m3_17736; ({ const Value t22057[] = {add(get(S44_17734, NM(7), SITE(13997)), Value(0.3)), Value((num(get(S44_17734, NM(522), SITE(13998))) - 0.1)), made(SHAPE(271), {Value(3.0)})}; invoke(t22056, NM(1136), SITE(13999), t22057, uint32_t(3)); }); })});
(void)({ const Value t22058 = ({ 0.0; undefined; }); set(a2_17735, NM(84), t22058, SITE(14000)); t22058; });
(void)({ const Value t22059 = S44_17734; ({ const Value t22060[] = {TX(1443), Value((-14.0)), a2_17735}; invoke(t22059, NM(1122), SITE(14001), t22060, uint32_t(3)); }); });
(void)({ const Value t22061 = S44_17734; ({ const Value t22062[] = {({ const Value t22063 = a2_17735; ({ const Value t22064[] = {TX(1385), Value(2.0)}; invoke(t22063, NM(1140), SITE(14002), t22064, uint32_t(2)); }); })}; invoke(t22061, NM(453), SITE(14003), t22062, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22065 = m3_17736; ({ const Value t22066[] = {add(get(S44_17734, NM(7), SITE(14004)), Value(3.4)), Value((num(get(S44_17734, NM(522), SITE(14005))) - 0.1)), made(SHAPE(271), {Value(3.4)})}; invoke(t22065, NM(1136), SITE(14006), t22066, uint32_t(3)); }); })});
(void)({ const Value t22067 = TX(1035); set(m3_17736, NM(1161), t22067, SITE(14007)); t22067; });
(void)({ const double t22068 = 1.0; set(m3_17736, NM(1001), Value(t22068), SITE(14008)); t22068; });
(void)(co_await Each{({ const Value t22069 = S44_17734; ({ const Value t22070[] = {({ const Value t22071 = S44_17734; ({ const Value t22072[] = {Value(4.0), Value(8.0)}; invoke(t22071, NM(126), SITE(14009), t22072, uint32_t(2)); }); })}; invoke(t22069, NM(1079), SITE(14010), t22070, uint32_t(1)); }); })});
(void)({ const double t22073 = 0.0; set(m3_17736, NM(1001), Value(t22073), SITE(14011)); t22073; });
(void)(co_await Each{({ const Value t22074 = a2_17735; ({ const Value t22075[] = {TX(1182), Value(2.4)}; invoke(t22074, NM(1140), SITE(14012), t22075, uint32_t(2)); }); })});
(void)({ const Value t22076 = TX(1494); set(m3_17736, NM(1161), t22076, SITE(14013)); t22076; });
(void)({ const Value t22077 = S44_17734; ({ const Value t22078[] = {({ const Value t22079 = Value(function(w1472, "", 0, {m3_17736, S44_17734}, 0)); call(t22079, undefined, nullptr, uint32_t(0)); })}; invoke(t22077, NM(453), SITE(14014), t22078, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22080 = a2_17735; ({ const Value t22081[] = {Value((-1.0))}; invoke(t22080, NM(143), SITE(14015), t22081, uint32_t(1)); }); })});
co_return undefined;
}
Value w1471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64905
Value w1477(const Call& c) { (void)c;   const Value s2_17738 = c.fn->held_()[0]; const Value S44_17737 = c.fn->held_()[1];  Value c2_17747 = c[0]; 
return ({ const Value t22124 = Value(function(w1478, "", 0, {c2_17747, s2_17738, S44_17737}, 0)); call(t22124, undefined, nullptr, uint32_t(0)); });
}
// function 65370
Value w1550(const Call& c) { (void)c;   const Value S44_17901 = c.fn->held_()[0];  Value a2_17906 = c[0]; Value i_17907 = c[1]; 
return ({ const Value t23200 = a2_17906; ({ const Value t23201[] = {Value(({ double t23202 = (num(get(S44_17901, NM(7), SITE(14735))) - 1.5); (t23202 - (num(i_17907) * 0.75)); })), get(S44_17901, NM(522), SITE(14736))}; invoke(t23200, NM(1136), SITE(14737), t23201, uint32_t(2)); }); });
}
// function 65384
static Sleeper g1555(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17912 = c[0]; 
const Value t23212 = listOf(({ const Value t23211[] = {S44_17912, Value(function(w1556, "", 2, {}, 2)), Value(2.0)}; call(G.group3_2158, undefined, t23211, uint32_t(3)); })); Value w_17913 = element(t23212, 0.0); Value m3_17914 = element(t23212, 1.0);
(void)(co_await Each{({ const Value t23213 = S44_17912; ({ const Value t23214[] = {({ const Value t23215 = w_17913; ({ const Value t23216[] = {add(get(S44_17912, NM(7), SITE(14742)), Value(0.5)), get(S44_17912, NM(522), SITE(14743))}; invoke(t23215, NM(1136), SITE(14744), t23216, uint32_t(2)); }); }), ({ const Value t23217 = m3_17914; ({ const Value t23218[] = {Value((num(get(S44_17912, NM(7), SITE(14745))) - 0.5)), get(S44_17912, NM(522), SITE(14746))}; invoke(t23217, NM(1136), SITE(14747), t23218, uint32_t(2)); }); })}; invoke(t23213, NM(292), SITE(14748), t23214, uint32_t(2)); }); })});
(void)({ const double t23219 = (-1.0); set(w_17913, NM(370), Value(t23219), SITE(14749)); t23219; });
(void)({ const double t23220 = 1.0; set(m3_17914, NM(370), Value(t23220), SITE(14750)); t23220; });
(void)(co_await Each{({ const Value t23221 = m3_17914; ({ const Value t23222[] = {TX(1445), Value(2.0)}; invoke(t23221, NM(1140), SITE(14751), t23222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23223 = S44_17912; ({ const Value t23224[] = {({ const Value t23225 = m3_17914; ({ const Value t23226[] = {TX(1571), Value(5.0), made(SHAPE(182), {TX(1499)})}; invoke(t23225, NM(1140), SITE(14752), t23226, uint32_t(3)); }); }), ({ const Value t23227 = w_17913; ({ const Value t23228[] = {TX(1385), Value(5.0)}; invoke(t23227, NM(1140), SITE(14753), t23228, uint32_t(2)); }); })}; invoke(t23223, NM(292), SITE(14754), t23224, uint32_t(2)); }); })});
if (truthy(({ const Value t23229 = S44_17912; ({ const Value t23230[] = {Value(0.8)}; invoke(t23229, NM(124), SITE(14755), t23230, uint32_t(1)); }); }))) {
{
(void)({ const Value t23231 = S44_17912; ({ const Value t23232[] = {TX(1239), Value((-16.0)), w_17913}; invoke(t23231, NM(1122), SITE(14756), t23232, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23233 = S44_17912; ({ const Value t23234[] = {({ const Value t23235 = m3_17914; ({ const Value t23236[] = {TX(1239), Value(2.0)}; invoke(t23235, NM(1140), SITE(14757), t23236, uint32_t(2)); }); }), ({ const Value t23237 = w_17913; ({ const Value t23238[] = {TX(1407), Value(2.0)}; invoke(t23237, NM(1140), SITE(14758), t23238, uint32_t(2)); }); })}; invoke(t23233, NM(292), SITE(14759), t23234, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23239 = w_17913; ({ const Value t23240[] = {Value((num(get(S44_17912, NM(7), SITE(14760))) - 0.1)), get(S44_17912, NM(522), SITE(14761)), made(SHAPE(282), {Value(true)})}; invoke(t23239, NM(1136), SITE(14762), t23240, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23241 = S44_17912; ({ const Value t23242[] = {({ const Value t23243 = m3_17914; ({ const Value t23244[] = {TX(1572), Value(4.0)}; invoke(t23243, NM(1140), SITE(14763), t23244, uint32_t(2)); }); }), ({ const Value t23245 = w_17913; ({ const Value t23246[] = {TX(1572), Value(4.0)}; invoke(t23245, NM(1140), SITE(14764), t23246, uint32_t(2)); }); })}; invoke(t23241, NM(292), SITE(14765), t23242, uint32_t(2)); }); })});
(void)({ const Value t23247 = S44_17912; ({ const Value t23248[] = {TX(1422), Value((-18.0)), m3_17914}; invoke(t23247, NM(1122), SITE(14766), t23248, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23249 = S44_17912; ({ const Value t23250[] = {({ const Value t23251 = w_17913; ({ const Value t23252[] = {Value(1.0)}; invoke(t23251, NM(143), SITE(14767), t23252, uint32_t(1)); }); }), ({ const Value t23253 = m3_17914; ({ const Value t23254[] = {Value(1.0)}; invoke(t23253, NM(143), SITE(14768), t23254, uint32_t(1)); }); })}; invoke(t23249, NM(292), SITE(14769), t23250, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t23255 = w_17913; ({ const Value t23256[] = {TX(1240), Value(2.4)}; invoke(t23255, NM(1140), SITE(14770), t23256, uint32_t(2)); }); })});
(void)({ const Value t23257 = S44_17912; ({ const Value t23258[] = {({ const Value t23259 = w_17913; ({ const Value t23260[] = {Value(1.0), made(SHAPE(271), {Value(1.9)})}; invoke(t23259, NM(143), SITE(14771), t23260, uint32_t(2)); }); })}; invoke(t23257, NM(453), SITE(14772), t23258, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23261 = m3_17914; ({ const Value t23262[] = {TX(1571), Value(3.0)}; invoke(t23261, NM(1140), SITE(14773), t23262, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23263 = m3_17914; ({ const Value t23264[] = {TX(1323), Value(0.1)}; invoke(t23263, NM(1140), SITE(14774), t23264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23265 = m3_17914; ({ const Value t23266[] = {TX(1573), Value(4.0)}; invoke(t23265, NM(1140), SITE(14775), t23266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23267 = m3_17914; ({ const Value t23268[] = {TX(1136), Value(2.0)}; invoke(t23267, NM(1140), SITE(14776), t23268, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23269 = m3_17914; ({ const Value t23270[] = {Value(12.0)}; invoke(t23269, NM(606), SITE(14777), t23270, uint32_t(1)); }); })});
(void)({ const Value t23271 = TX(1143); set(m3_17914, NM(84), t23271, SITE(14778)); t23271; });
(void)(co_await Each{({ const Value t23272 = m3_17914; ({ const Value t23273[] = {TX(1124), Value(6.0), made(SHAPE(182), {TX(1143)})}; invoke(t23272, NM(1140), SITE(14779), t23273, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23274 = m3_17914; ({ const Value t23275[] = {Value((-1.0))}; invoke(t23274, NM(143), SITE(14780), t23275, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1555(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1555(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65770
Value w1602(const Call& c) { (void)c;     Value a2_18035 = c[0]; Value i_18036 = c[1]; 
return ({ const Value t24223 = a2_18035; ({ const Value t24224[] = {(truthy(i_18036) ? TX(1399) : TX(636)), Value(2.0), made(SHAPE(273), {Value((truthy(i_18036) ? (-1.0) : 1.0))})}; invoke(t24223, NM(1140), SITE(15431), t24224, uint32_t(3)); }); });
}
// function 66221
Value w1641(const Call& c) { (void)c;   const Value S44_18112 = c.fn->held_()[0];  Value b_18124 = c[0]; 
return ({ const Value t25012 = Value(function(w1642, "", 0, {b_18124, S44_18112}, 0)); call(t25012, undefined, nullptr, uint32_t(0)); });
}
// function 67042
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18377 = c[0]; 
Value a2_18378 = ({ const Value t26653 = S44_18377; ({ const Value t26654[] = {({ const Value t26655 = S44_18377; ({ const Value t26656[] = {TX(53), TX(1121), TX(1345)}; invoke(t26655, NM(1137), SITE(17066), t26656, uint32_t(3)); }); }), ({ const Value t26657 = S44_18377; ({ const Value t26658[] = {TX(13), TX(9)}; invoke(t26657, NM(1137), SITE(17067), t26658, uint32_t(2)); }); })}; invoke(t26653, NM(1138), SITE(17068), t26654, uint32_t(2)); }); });
(void)({ const Value t26659 = ({ 0.0; undefined; }); set(a2_18378, NM(84), t26659, SITE(17069)); t26659; });
(void)({ const Value t26660 = TX(1681); set(a2_18378, NM(902), t26660, SITE(17070)); t26660; });
(void)(co_await Each{({ const Value t26661 = a2_18378; ({ const Value t26662[] = {get(S44_18377, NM(7), SITE(17071)), get(S44_18377, NM(522), SITE(17072))}; invoke(t26661, NM(1136), SITE(17073), t26662, uint32_t(2)); }); })});
Value e_18379 = ({ const Value t26663 = S44_18377; ({ const Value t26664[] = {TX(629), add(get(S44_18377, NM(7), SITE(17074)), Value(0.75)), Value((num(get(S44_18377, NM(522), SITE(17075))) - 0.04)), made(SHAPE(346), {TX(2)})}; invoke(t26663, NM(411), SITE(17076), t26664, uint32_t(4)); }); }); Value s2_18380 = ({ const Value t26665 = S44_18377; ({ const Value t26666[] = {TX(1500), get(S44_18377, NM(7), SITE(17077)), add(get(S44_18377, NM(522), SITE(17078)), Value(0.03))}; invoke(t26665, NM(411), SITE(17079), t26666, uint32_t(3)); }); });
(void)({ const double t26667 = 1.0; set(a2_18378, NM(370), Value(t26667), SITE(17080)); t26667; });
(void)({ const Value t26668 = TX(1323); set(a2_18378, NM(698), t26668, SITE(17081)); t26668; });
Value o_18381 = (truthy(({ const Value t26671 = S44_18377; ({ const Value t26672[] = {Value(0.6)}; invoke(t26671, NM(124), SITE(17083), t26672, uint32_t(1)); }); })) ? ({ const Value t26669 = S44_18377; ({ const Value t26670[] = {TX(1134), TX(13)}; invoke(t26669, NM(1138), SITE(17082), t26670, uint32_t(2)); }); }) : null);
if (truthy(o_18381)) {
(void)({ const Value t26673 = S44_18377; ({ const Value t26674[] = {({ const Value t26675 = Value(function(w1747, "", 0, {S44_18377, o_18381}, 0)); call(t26675, undefined, nullptr, uint32_t(0)); })}; invoke(t26673, NM(453), SITE(17084), t26674, uint32_t(1)); }); });
}
{ double i_18382 = 0.0;
for (; (i_18382 < 6.0); (i_18382 = (i_18382 + 1.0))) {
{
(void)(co_await Each{({ const Value t26677 = a2_18378; ({ const Value t26678[] = {TX(1467), ({ const Value t26679 = S44_18377; ({ const Value t26680[] = {Value(5.0), Value(8.0)}; invoke(t26679, NM(126), SITE(17085), t26680, uint32_t(2)); }); }), made(SHAPE(182), {TX(1392)})}; invoke(t26677, NM(1140), SITE(17086), t26678, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26681 = a2_18378; ({ const Value t26682[] = {TX(1323), ({ const Value t26683 = S44_18377; ({ const Value t26684[] = {Value(2.0), Value(4.0)}; invoke(t26683, NM(126), SITE(17087), t26684, uint32_t(2)); }); })}; invoke(t26681, NM(1140), SITE(17088), t26682, uint32_t(2)); }); })});
}
} }
(void)({ const double t26685 = 0.0; set(a2_18378, NM(698), Value(t26685), SITE(17089)); t26685; });
(void)(co_await Each{({ const Value t26686 = a2_18378; ({ const Value t26687[] = {TX(1212), Value(3.0)}; invoke(t26686, NM(1140), SITE(17090), t26687, uint32_t(2)); }); })});
(void)({ const bool t26689 = ({ const bool t26688 = true; set(s2_18380, NM(1144), Value(t26688), SITE(17091)); t26688; }); set(e_18379, NM(1144), Value(t26689), SITE(17092)); t26689; });
(void)(co_await Each{({ const Value t26690 = a2_18378; invoke(t26690, NM(143), SITE(17093), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67084
static Sleeper g1749(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18387 = c[0]; 
Value a2_18388 = ({ const Value t26740 = S44_18387; ({ const Value t26741[] = {({ const Value t26742 = S44_18387; ({ const Value t26743[] = {TX(1122), TX(53)}; invoke(t26742, NM(1137), SITE(17126), t26743, uint32_t(2)); }); }), TX(13)}; invoke(t26740, NM(1138), SITE(17127), t26741, uint32_t(2)); }); }); Value b_18389 = ({ const Value t26744 = S44_18387; ({ const Value t26745[] = {TX(1258), get(S44_18387, NM(7), SITE(17128)), get(S44_18387, NM(522), SITE(17129)), made(SHAPE(287), {Value(1.1)})}; invoke(t26744, NM(411), SITE(17130), t26745, uint32_t(4)); }); });
(void)({ const bool t26746 = true; set(b_18389, NM(1167), Value(t26746), SITE(17131)); t26746; });
(void)({ const double t26747 = 0.8; set(a2_18388, NM(787), Value(t26747), SITE(17132)); t26747; });
(void)(co_await Each{({ const Value t26748 = a2_18388; ({ const Value t26749[] = {Value((num(get(S44_18387, NM(7), SITE(17133))) - 0.8)), get(S44_18387, NM(522), SITE(17134))}; invoke(t26748, NM(1136), SITE(17135), t26749, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26750 = a2_18388; ({ const Value t26751[] = {TX(117), Value(2.0)}; invoke(t26750, NM(1140), SITE(17136), t26751, uint32_t(2)); }); })});
(void)({ const bool t26752 = false; set(b_18389, NM(1167), Value(t26752), SITE(17137)); t26752; });
(void)({ const Value t26753 = S44_18387; ({ const Value t26754[] = {TX(1440), Value((-20.0)), b_18389}; invoke(t26753, NM(1122), SITE(17138), t26754, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26755 = a2_18388; ({ const Value t26756[] = {TX(807), Value(3.0)}; invoke(t26755, NM(1140), SITE(17139), t26756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26757 = a2_18388; ({ const Value t26758[] = {get(S44_18387, NM(7), SITE(17140)), get(S44_18387, NM(522), SITE(17141))}; invoke(t26757, NM(1136), SITE(17142), t26758, uint32_t(2)); }); })});
(void)({ const double t26760 = ({ const double t26759 = 1.0; set(a2_18388, NM(590), Value(t26759), SITE(17143)); t26759; }); set(a2_18388, NM(594), Value(t26760), SITE(17144)); t26760; });
(void)(co_await Each{({ const Value t26761 = a2_18388; ({ const Value t26762[] = {TX(1082), ({ const Value t26763 = S44_18387; ({ const Value t26764[] = {Value(16.0), Value(28.0)}; invoke(t26763, NM(126), SITE(17145), t26764, uint32_t(2)); }); }), made(SHAPE(347), {Value(1.0)})}; invoke(t26761, NM(1140), SITE(17146), t26762, uint32_t(3)); }); })});
(void)({ const Value t26765 = a2_18388; ({ const Value t26766[] = {TX(1662), Value((-20.0))}; invoke(t26765, NM(1182), SITE(17147), t26766, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26767 = a2_18388; ({ const Value t26768[] = {TX(1082), Value(8.0)}; invoke(t26767, NM(1140), SITE(17148), t26768, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26769 = a2_18388; ({ const Value t26770[] = {TX(1157), Value(1.4)}; invoke(t26769, NM(1140), SITE(17149), t26770, uint32_t(2)); }); })});
(void)({ const bool t26771 = true; set(b_18389, NM(1144), Value(t26771), SITE(17150)); t26771; });
(void)(co_await Each{({ const Value t26772 = a2_18388; ({ const Value t26773[] = {Value((-1.0))}; invoke(t26772, NM(143), SITE(17151), t26773, uint32_t(1)); }); })});
co_return undefined;
}
Value w1749(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1749(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// high4 74866
double f2014(Value e_20150, Value plane2_20128, Value r4_20115, Value f3_19999, double T1_20136) { 
return (truthy(plane2_20128) ? (({ Value t32422 = get(get(e_20150, NM(124), SITE(20953)), NM(1247), SITE(20954)); (num(t32422) - num(element(get(r4_20115, NM(174), SITE(20955)), 0.0))); }) * num(f3_19999)) : T1_20136);
}
// shape12 79286
Value f2093(Value l_20736, Value c2_20678) { 
return ({ const Value t33673 = l_20736; ({ const Value t33674[] = {Value(function(w2094, "", 2, {c2_20678}, 2))}; invoke(t33673, NM(21), SITE(21650), t33674, uint32_t(1)); }); });
}
// function 79627
Value w2127(const Call& c) { (void)c;   const Value o_20908 = c.fn->held_()[0]; const Value c2_20909 = c.fn->held_()[1];  Value p_21046 = c[0]; Value x_21047 = c[1]; Value y_21048 = c[2]; Value k_21049 = c[3]; 
if (equal(get(p_21046, NM(152), SITE(21817)), TX(85))) {
(void)f2125(p_21046, x_21047, y_21048, k_21049, true, o_20908, c2_20909);
}
return undefined;
}
// light2 80743
Value f2238(Value q2_21624) { Globals& G = *now_; 
double D11_21625 = (M_PI / 180.0); Value angle_21626 = (truthy(get(q2_21624, NM(15), SITE(22522))) ? Value(function(w2239, "", 1, {}, 2)) : get(global(NM(14), SITE(22520)), NM(1437), SITE(22521))); Value bend4_21627 = get(q2_21624, NM(683), SITE(22523));
if (truthy(({ Value t34919; t34919 = ({ const Value t34920 = bend4_21627; if (t34920.none()) goto L34918; get(t34920, NM(1299), SITE(22524)); }); L34918: t34919; }))) {
(void)(q2_21624 = ({ const Value t34924 = ({ const Value t34921 = bend4_21627; ({ const Value t34922[] = {({ Obj* t34923 = object(1); copyInto(t34923, q2_21624); Value{t34923}; })}; invoke(t34921, NM(1299), SITE(22525), t34922, uint32_t(1)); }); }); truthy(t34924) ? t34924 : q2_21624; }));
}
Value el2_21628 = ({ const Value t34925[] = {get(q2_21624, NM(547), SITE(22526)), Value((-18.0)), Value(65.0)}; call(G.clamp4_264, undefined, t34925, uint32_t(3)); }); Value half6_21629 = ({ const Value t34926 = get(q2_21624, NM(295), SITE(22527)); !t34926.none() ? t34926 : Value(1.0); }); Value t_21630 = ({ const Value t34927 = get(q2_21624, NM(174), SITE(22528)); !t34927.none() ? t34927 : Value(0.0); }); Value seed2_21631 = ({ const Value t34928 = get(q2_21624, NM(516), SITE(22529)); !t34928.none() ? t34928 : Value(1.0); }); Value az_21632 = ({ const Value t34929 = get(q2_21624, NM(550), SITE(22530)); !t34929.none() ? t34929 : Value(1.4); }); Value cloud3_21633 = ({ const Value t34930[] = {({ const Value t34931 = get(q2_21624, NM(551), SITE(22531)); !t34931.none() ? t34931 : Value(0.0); })}; call(G.clamp4_264, undefined, t34930, uint32_t(1)); }); Value rain2_21634 = ({ const Value t34932[] = {({ const Value t34933 = get(q2_21624, NM(542), SITE(22532)); !t34933.none() ? t34933 : Value(0.0); })}; call(G.clamp4_264, undefined, t34932, uint32_t(1)); }); Value sand3_21635 = ({ const Value t34934[] = {({ const Value t34935 = get(q2_21624, NM(564), SITE(22533)); !t34935.none() ? t34935 : Value(0.0); })}; call(G.clamp4_264, undefined, t34934, uint32_t(1)); }); Value wet7_21636 = ({ const Value t34936[] = {({ const Value t34937 = get(q2_21624, NM(729), SITE(22534)); !t34937.none() ? t34937 : Value(0.0); })}; call(G.clamp4_264, undefined, t34936, uint32_t(1)); }); Value white2_21637 = ({ const Value t34938[] = {({ const Value t34939 = get(q2_21624, NM(559), SITE(22535)); !t34939.none() ? t34939 : Value(0.0); })}; call(G.clamp4_264, undefined, t34938, uint32_t(1)); }); Value city4_21638 = ({ const Value t34940[] = {({ const Value t34941 = get(q2_21624, NM(635), SITE(22536)); !t34941.none() ? t34941 : Value(0.0); })}; call(G.clamp4_264, undefined, t34940, uint32_t(1)); }); Value arid_21639 = ({ const Value t34942[] = {({ const Value t34943 = get(q2_21624, NM(719), SITE(22537)); !t34943.none() ? t34943 : Value(0.0); })}; call(G.clamp4_264, undefined, t34942, uint32_t(1)); }); Value seen4_21640 = ({ const Value t34944 = get(q2_21624, NM(730), SITE(22538)); !t34944.none() ? t34944 : Value(30000.0); }); Value dim15_21641 = ({ const Value t34945[] = {({ const Value t34946 = get(q2_21624, NM(215), SITE(22539)); !t34946.none() ? t34946 : Value(0.0); })}; call(G.clamp4_264, undefined, t34945, uint32_t(1)); }); Value hail_21642 = ({ const Value t34947[] = {({ const Value t34948 = get(q2_21624, NM(1376), SITE(22540)); !t34948.none() ? t34948 : Value(0.0); })}; call(G.clamp4_264, undefined, t34947, uint32_t(1)); }); double snowy7_21643 = (num(rain2_21634) * num(({ const Value t34949[] = {({ const Value t34950 = get(q2_21624, NM(1111), SITE(22541)); !t34950.none() ? t34950 : Value(0.0); })}; call(G.clamp4_264, undefined, t34949, uint32_t(1)); })));
double fog_21644 = ({ Value t34954 = ({ const Value t34951[] = {Value((1.0 - num(({ const Value t34952[] = {Value(std::log(Jmax(30.0, num(seen4_21640)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_267, undefined, t34952, uint32_t(3)); }))))}; call(G.clamp4_264, undefined, t34951, uint32_t(1)); }); (num(t34954) * (1.0 - (0.75 * num(({ const Value t34953[] = {sand3_21635, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t34953, uint32_t(3)); }))))); }); double low9_21645 = ({ Value t34957 = ({ const Value t34955[] = {el2_21628, Value((-14.0)), Value((-8.0))}; call(G.ease_267, undefined, t34955, uint32_t(3)); }); (num(t34957) * (1.0 - num(({ const Value t34956[] = {el2_21628, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t34956, uint32_t(3)); })))); });
Value high4_21647 = ({ const Value t34958[] = {({ const Value t34964 = get(q2_21624, NM(227), SITE(22542)); !t34964.none() ? t34964 : Value(({ double t34963 = ({ Value t34961 = ({ const Value t34959[] = {f2240(1.0, seed2_21631, t_21630), Value((-0.45)), Value(0.85)}; call(G.ease_267, undefined, t34959, uint32_t(3)); }); (num(t34961) * num(({ const Value t34960[] = {cloud3_21633, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t34960, uint32_t(3)); }))); }); (t34963 * (1.0 - num(({ const Value t34962[] = {cloud3_21633, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t34962, uint32_t(3)); })))); })); })}; call(G.clamp4_264, undefined, t34958, uint32_t(1)); }); Value gap3_21648 = ({ const Value t34965[] = {({ const Value t34967 = get(q2_21624, NM(359), SITE(22543)); !t34967.none() ? t34967 : ({ const Value t34966[] = {f2240(2.0, seed2_21631, t_21630), Value((-0.35)), Value(0.75)}; call(G.ease_267, undefined, t34966, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t34965, uint32_t(1)); }); double purple_21649 = (({ Value t34969 = ({ const Value t34968[] = {f2240(3.0, seed2_21631, t_21630), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t34968, uint32_t(3)); }); (num(t34969) * (1.0 - num(cloud3_21633))); }) * (1.0 - fog_21644));
Value h4_21650 = ({ const Value t34970[] = {Value(({ double t34975 = ({ double t34973 = (0.16 + (0.85 * num(({ const Value t34971 = get(q2_21624, NM(612), SITE(22544)); !t34971.none() ? t34971 : Value(0.2); })))); (t34973 + (({ double t34972 = (0.13 * num(half6_21629)); (t34972 + (0.2 * num(f2240(4.0, seed2_21631, t_21630)))); }) * low9_21645)); }); (t34975 - ({ double t34974 = (0.22 * num(wet7_21636)); (t34974 * (1.0 - num(rain2_21634))); })); }))}; call(G.clamp4_264, undefined, t34970, uint32_t(1)); }); Value d_21651 = ({ const Value t34976[] = {Value(({ double t34977 = (num(sand3_21635) * 1.6); (t34977 + ((num(arid_21639) * (0.16 + (0.16 * num(half6_21629)))) * low9_21645)); }))}; call(G.clamp4_264, undefined, t34976, uint32_t(1)); }); Value wa_21652 = listed({Value(({ double t34978 = (1.0 - num(h4_21650)); (t34978 * (1.0 - num(d_21651))); })), Value((num(h4_21650) * (1.0 - num(d_21651)))), d_21651});
{
Value at19_21742 = ({ const Value t34979[] = {G.SE_2568, el2_21628, G.W4_2591}; call(G.near42_2590, undefined, t34979, uint32_t(3)); }); Value w_21743 = listed({element(G.W4_2591, 0.0), element(G.W4_2591, 1.0), element(G.W4_2591, 2.0), element(G.W4_2591, 3.0)});
(void)({ const Value t34980 = G.SL_2609; ({ const Value t34981[] = {Value(0.0)}; invoke(t34980, NM(204), SITE(22545), t34981, uint32_t(1)); }); });
{ double a2_21744 = 0.0;
for (; (a2_21744 < 3.0); (a2_21744 = (a2_21744 + 1.0))) {
if (less(element(wa_21652, a2_21744), Value(0.001), 1)) {
{ double k_21745 = 0.0;
for (; (k_21745 < 4.0); (k_21745 = (k_21745 + 1.0))) {
{
double g_21746 = ({ Value t34984 = element(w_21743, k_21745); (num(t34984) * num(element(wa_21652, a2_21744))); }); double o_21747 = ({ double t34987 = ({ double t34986 = (num(add(Value(({ double t34985 = a2_21744; (t34985 * num(G.NS_2580)); })), at19_21742)) - 1.0); (t34986 + k_21745); }); (t34987 * G.ROW3_2583); });
if (truthy(g_21746)) {
{ double i_21748 = 0.0;
for (; ({ double t34989 = i_21748; (t34989 < G.ROW3_2583); }); (i_21748 = (i_21748 + 1.0))) {
(void)({ const Value t34990 = G.SL_2609; const Value t34991 = Value(i_21748); const Value t34992 = element(t34990, t34991); const Value t34993 = add(t34992, Value((g_21746 * num(({ Value t34994 = G.SKY2_2572; element(t34994, (o_21747 + i_21748)); }))))); put(t34990, t34991, t34993); t34993; });
} }
}
}
} }
}
} }
}
Value sunG_21654 = f2241(G.SUN_2573, 4.0, 0.0, el2_21628, wa_21652); Value sun2_21655 = f2241(G.SUN_2573, 4.0, 1.0, el2_21628, wa_21652); Value sun9_21656 = f2241(G.SUN_2573, 4.0, 3.0, el2_21628, wa_21652); Value skyG_21657 = f2241(G.LUX_2574, 1.0, 0.0, el2_21628, wa_21652);
double through_21658 = ({ double t34996 = (({ double t34995 = ((1.0 - (0.75 * Jpow(num(cloud3_21633), 3.4))) * (1.0 - (0.45 * num(rain2_21634)))); (t34995 * (1.0 - (0.6 * num(sand3_21635)))); }) * (1.0 - (0.3 * fog_21644))); (t34996 * (1.0 - (0.5 * num(dim15_21641)))); }); Value moon3_21659 = ({ const Value t34997[] = {({ const Value t34998 = get(q2_21624, NM(548), SITE(22546)); !t34998.none() ? t34998 : Value(0.0); })}; call(G.clamp4_264, undefined, t34997, uint32_t(1)); }); double sunLux_21660 = ({ double t35001 = ({ double t34999 = Jpow(10.0, num(element(sunG_21654, 0.0))); (t34999 * Jmax(0.0, std::sin((num(el2_21628) * D11_21625)))); }); (t35001 * (1.0 - num(({ const Value t35000[] = {cloud3_21633, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t35000, uint32_t(3)); })))); }); double skyLux_21661 = Jpow(10.0, num(element(skyG_21657, 0.0))); double lux_21662 = ({ double t35005 = (({ double t35004 = ((({ double t35002 = Jpow(10.0, num(element(sunG_21654, 0.0))); (t35002 * Jmax(0.0, std::sin((num(el2_21628) * D11_21625)))); }) + skyLux_21661) * through_21658); (t35004 + ({ double t35003 = (0.25 * num(moon3_21659)); (t35003 * (1.0 - (0.8 * num(cloud3_21633)))); })); }) + 0.002); (t35005 + (0.03 * num(city4_21638))); }); Value eel_21663 = ({ const Value t35006[] = {Value(std::log10(lux_21662))}; call(G.sunFor_2597, undefined, t35006, uint32_t(1)); });
Value L5_21664 = made(SHAPE(417), {el2_21628, Value(lux_21662), eel_21663, Value(fog_21644), high4_21647, gap3_21648, Value((1.0 - num(({ const Value t35007[] = {el2_21628, Value((-8.5)), Value((-1.0))}; call(G.ease_267, undefined, t35007, uint32_t(3)); })))), Value((1.0 - num(({ const Value t35008[] = {eel_21663, Value((-4.4)), Value(4.2)}; call(G.ease_267, undefined, t35008, uint32_t(3)); })))), ({ const Value t35009[] = {el2_21628, Value((-7.5)), Value(9.0)}; call(G.ease_267, undefined, t35009, uint32_t(3)); }), Value(0.0), Value(0.0), half6_21629, cloud3_21633});
(void)({ const double t35012 = ({ double t35011 = (num(moon3_21659) * (1.0 - num(({ const Value t35010[] = {el2_21628, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t35010, uint32_t(3)); })))); (t35011 * (1.0 - (0.8 * num(cloud3_21633)))); }); set(L5_21664, NM(548), Value(t35012), SITE(22547)); t35012; });
(void)({ const double t35013 = (1.0 / (1.0 + (lux_21662 / 16.0))); set(L5_21664, NM(489), Value(t35013), SITE(22548)); t35013; });
(void)({ const double t35018 = ({ double t35017 = (({ Value t35016 = ({ const Value t35014[] = {el2_21628, Value((-0.6)), Value(9.0)}; call(G.ease_267, undefined, t35014, uint32_t(3)); }); (num(t35016) * (1.0 - (0.85 * num(({ const Value t35015[] = {cloud3_21633, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t35015, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_21644))); (t35017 * (1.0 - (0.8 * num(sand3_21635)))); }); set(L5_21664, NM(501), Value(t35018), SITE(22549)); t35018; });
(void)({ const double t35019 = (num(white2_21637) * num(get(L5_21664, NM(502), SITE(22550)))); set(L5_21664, NM(486), Value(t35019), SITE(22551)); t35019; });
double eve6_21665 = ({ double t35024 = ({ Value t35022 = ({ const Value t35020[] = {el2_21628, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t35020, uint32_t(3)); }); (num(t35022) * (1.0 - num(({ const Value t35021[] = {el2_21628, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t35021, uint32_t(3)); })))); }); (t35024 * (1.0 - num(({ const Value t35023[] = {rain2_21634, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t35023, uint32_t(3)); })))); }); Value deck4_21666 = ({ const Value t35025[] = {({ const Value t35026[] = {cloud3_21633, Value(0.45), Value(0.97)}; call(G.ease_267, undefined, t35026, uint32_t(3)); }), Value((0.88 * num(({ const Value t35027[] = {cloud3_21633, Value(0.66), Value(1.0)}; call(G.ease_267, undefined, t35027, uint32_t(3)); })))), Value(eve6_21665)}; call(G.mix3_265, undefined, t35025, uint32_t(3)); }); double gapE_21667 = Jmax(num(gap3_21648), ((0.55 * eve6_21665) * (1.0 - num(({ const Value t35028[] = {cloud3_21633, Value(0.88), Value(1.0)}; call(G.ease_267, undefined, t35028, uint32_t(3)); }))))); double slot_21668 = ({ double t35034 = ({ double t35032 = ({ double t35030 = (num(deck4_21666) * gapE_21667); (t35030 * (1.0 - (num(({ const Value t35029[] = {cloud3_21633, Value(0.93), Value(1.0)}; call(G.ease_267, undefined, t35029, uint32_t(3)); })) * 0.7))); }); (t35032 * num(({ const Value t35031[] = {el2_21628, Value((-7.0)), Value((-1.5))}; call(G.ease_267, undefined, t35031, uint32_t(3)); }))); }); (t35034 * (1.0 - num(({ const Value t35033[] = {el2_21628, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t35033, uint32_t(3)); })))); }); double glowOn_21669 = ({ Value t35037 = ({ const Value t35035[] = {el2_21628, Value((-4.5)), Value((-1.0))}; call(G.ease_267, undefined, t35035, uint32_t(3)); }); (num(t35037) * (1.0 - num(({ const Value t35036[] = {el2_21628, Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t35036, uint32_t(3)); })))); }); double nightly2_21670 = (1.0 - num(({ const Value t35038[] = {el2_21628, Value((-10.0)), Value((-4.0))}; call(G.ease_267, undefined, t35038, uint32_t(3)); })));
double lowW_21671 = ({ Value t35041 = ({ const Value t35039[] = {el2_21628, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t35039, uint32_t(3)); }); (num(t35041) * (1.0 - num(({ const Value t35040[] = {el2_21628, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t35040, uint32_t(3)); })))); }); Value LT_21672 = ((lowW_21671 > 0.0) ? ({ const Value t35042[] = {G.LOWE_2601, G.LOWC2_2602, el2_21628}; call(G.curve4_2592, undefined, t35042, uint32_t(3)); }) : null); Value mood_21673 = f2240(5.0, seed2_21631, t_21630); double hot3_21674 = ({ double t35044 = (0.94 + (0.2 * num(f2240(6.0, seed2_21631, t_21630)))); (t35044 - (0.07 * num(({ const Value t35043[] = {Value((-num(half6_21629))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35043, uint32_t(3)); })))); }); double rot_21675 = ((({ double t35049 = ({ double t35046 = (9.0 * num(mood_21673)); (t35046 - (13.0 * num(({ const Value t35045[] = {Value((-num(half6_21629))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35045, uint32_t(3)); })))); }); (t35049 - (5.0 * num(({ const Value t35047[] = {({ const Value t35048 = get(q2_21624, NM(612), SITE(22552)); !t35048.none() ? t35048 : Value(0.2); })}; call(G.clamp4_264, undefined, t35047, uint32_t(1)); })))); }) + 2.0) * D11_21625); double cr_21676 = std::cos(rot_21675); double sr_21677 = std::sin(rot_21675); double pure_21678 = ({ double t35065 = ({ double t35063 = ({ double t35061 = ({ double t35058 = ({ double t35056 = ({ Value t35054 = ({ const Value t35050[] = {({ const Value t35052 = get(q2_21624, NM(1441), SITE(22553)); !t35052.none() ? t35052 : ({ const Value t35051[] = {f2240(7.0, seed2_21631, t_21630), Value((-0.3)), Value(0.35)}; call(G.ease_267, undefined, t35051, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t35050, uint32_t(1)); }); (num(t35054) * num(({ const Value t35053[] = {el2_21628, Value((-11.0)), Value((-8.5))}; call(G.ease_267, undefined, t35053, uint32_t(3)); }))); }); (t35056 * (1.0 - num(({ const Value t35055[] = {el2_21628, Value((-0.8)), Value(1.4)}; call(G.ease_267, undefined, t35055, uint32_t(3)); })))); }); (t35058 * (1.0 - num(({ const Value t35057[] = {cloud3_21633, Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t35057, uint32_t(3)); })))); }); (t35061 * (1.0 - num(({ const Value t35059[] = {({ const Value t35060 = get(q2_21624, NM(612), SITE(22554)); !t35060.none() ? t35060 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t35059, uint32_t(3)); })))); }); (t35063 * (1.0 - num(({ const Value t35062[] = {Value(fog_21644), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35062, uint32_t(3)); })))); }); (t35065 * (1.0 - num(({ const Value t35064[] = {rain2_21634, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t35064, uint32_t(3)); })))); }); Value PT5_21679 = (truthy(({ const bool t35068 = (pure_21678 > 0.01); !t35068 ? Value(t35068) : LT_21672; })) ? ({ const Value t35066[] = {G.PUREE_2605, G.PUREC_2606, ({ const Value t35067[] = {el2_21628, Value((-9.5)), Value(1.5)}; call(G.clamp4_264, undefined, t35067, uint32_t(3)); })}; call(G.curve4_2592, undefined, t35066, uint32_t(3)); }) : null);
double cityL_21680 = ({ double t35070 = ({ double t35069 = (num(city4_21638) * nightly2_21670); (t35069 * (0.05 + (0.085 * num(cloud3_21633)))); }); (t35070 * (1.0 - (0.4 * num(get(L5_21664, NM(548), SITE(22555)))))); }); double fogL_21681 = (0.5 * num(({ Value t35073 = ({ Value t35072 = G.SL_2609; element(t35072, ((({ double t35071 = (num(G.NV_2581) - 2.0); (t35071 * num(G.NA_2582)); }) * 3.0) + (5.0 * 3.0))); }); add(t35073, element(G.SL_2609, (5.0 * 3.0))); }))); Value sandL_21682 = ({ const Value t35074[] = {Value(fogL_21681), element(G.SL_2609, (5.0 * 3.0)), get(L5_21664, NM(502), SITE(22556))}; call(G.mix3_265, undefined, t35074, uint32_t(3)); });
double fresh5_21683 = ({ double t35085 = ({ double t35084 = ({ double t35082 = ({ double t35080 = ({ Value t35078 = ({ const Value t35075[] = {el2_21628, Value(5.0), Value(20.0)}; call(G.ease_267, undefined, t35075, uint32_t(3)); }); (num(t35078) * (1.0 - (0.8 * num(({ const Value t35076[] = {Value(((num(({ const Value t35077 = get(q2_21624, NM(612), SITE(22557)); !t35077.none() ? t35077 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_264, undefined, t35076, uint32_t(1)); }))))); }); (t35080 * (1.0 - num(({ const Value t35079[] = {Value(fog_21644), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35079, uint32_t(3)); })))); }); (t35082 * (1.0 - num(({ const Value t35081[] = {sand3_21635, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35081, uint32_t(3)); })))); }); (t35084 * (1.0 - num(({ const Value t35083[] = {rain2_21634, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35083, uint32_t(3)); })))); }); (t35085 * (truthy(bend4_21627) ? 0.0 : 1.0)); });
{ double v_21758 = 0.0;
for (; ({ double t35087 = v_21758; less(Value(t35087), G.NV_2581, 0); }); (v_21758 = (v_21758 + 1.0))) {
{ double a2_21759 = 0.0;
for (; ({ double t35089 = a2_21759; less(Value(t35089), G.NA_2582, 0); }); (a2_21759 = (a2_21759 + 1.0))) {
{
double i_21760 = (({ double t35091 = ({ double t35090 = v_21758; (t35090 * num(G.NA_2582)); }); (t35091 + a2_21759); }) * 3.0); Value ve_21761 = ({ Value t35092 = G.VE_2569; element(t35092, v_21758); }); Value va_21762 = ({ Value t35093 = G.VA_2570; element(t35093, a2_21759); }); double near14_21763 = std::exp((-Jpow((num(va_21762) / 62.0), 2.0)));
Value l_21764 = element(G.SL_2609, i_21760); Value A3_21765 = element(G.SL_2609, (i_21760 + 1.0)); Value B14_21766 = element(G.SL_2609, (i_21760 + 2.0));
if ((purple_21649 > 0.01)) {
{
double p_21767 = ({ double t35098 = ({ double t35097 = ({ double t35096 = (purple_21649 * num(({ const Value t35094[] = {el2_21628, Value((-7.0)), Value((-4.6))}; call(G.ease_267, undefined, t35094, uint32_t(3)); }))); (t35096 * (1.0 - num(({ const Value t35095[] = {el2_21628, Value((-4.2)), Value((-2.0))}; call(G.ease_267, undefined, t35095, uint32_t(3)); })))); }); (t35097 * std::exp((-Jpow((num(va_21762) / 55.0), 2.0)))); }); (t35098 * std::exp((-Jpow(((num(ve_21761) - 15.0) / 11.0), 2.0)))); });
(void)(A3_21765 = add(A3_21765, Value((0.034 * p_21767))));
(void)(B14_21766 = Value((num(B14_21766) - (0.006 * p_21767))));
(void)(l_21764 = add(l_21764, Value((0.02 * p_21767))));
}
}
{
double p_21768 = (1.0 - (({ double t35101 = (0.4 * (1.0 - num(({ const Value t35099[] = {el2_21628, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t35099, uint32_t(3)); })))); (t35101 + (0.22 * (1.0 - num(({ const Value t35100[] = {el2_21628, Value((-12.0)), Value((-7.0))}; call(G.ease_267, undefined, t35100, uint32_t(3)); }))))); }) * near14_21763));
(void)(A3_21765 = Value((num(A3_21765) * p_21768)));
(void)(B14_21766 = Value((num(B14_21766) * p_21768)));
}
if ((fresh5_21683 > 0.01)) {
{
double p_21769 = ({ double t35106 = ({ double t35104 = (fresh5_21683 * (1.0 + ({ double t35102 = (0.55 * num(cloud3_21633)); (t35102 * (1.0 - num(deck4_21666))); }))); (t35104 * (0.55 + (0.45 * num(({ const Value t35103[] = {ve_21761, Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t35103, uint32_t(3)); }))))); }); (t35106 * (1.0 - ((0.45 * near14_21763) * num(({ const Value t35105[] = {Value((20.0 - num(ve_21761))), Value(0.0), Value(16.0)}; call(G.ease_267, undefined, t35105, uint32_t(3)); }))))); });
(void)(B14_21766 = Value((num(B14_21766) - (0.034 * p_21769))));
(void)(A3_21765 = Value((num(A3_21765) - (0.004 * p_21769))));
(void)(l_21764 = add(l_21764, Value((0.014 * p_21769))));
}
}
{
double p_21770 = ({ double t35107 = ((num(half6_21629) * low9_21645) * (0.35 + (0.65 * near14_21763))); (t35107 * std::exp(((-num(ve_21761)) / 16.0))); });
(void)(B14_21766 = add(B14_21766, Value((0.013 * p_21770))));
(void)(A3_21765 = add(A3_21765, Value((0.005 * p_21770))));
}
{
double p_21771 = ({ double t35111 = (({ Value t35110 = ({ const Value t35108[] = {el2_21628, Value((-10.5)), Value((-6.5))}; call(G.ease_267, undefined, t35108, uint32_t(3)); }); (num(t35110) * (1.0 - num(({ const Value t35109[] = {el2_21628, Value((-4.5)), Value((-1.5))}; call(G.ease_267, undefined, t35109, uint32_t(3)); })))); }) * (1.0 - (0.85 * near14_21763))); (t35111 * (1.0 - (0.7 * num(cloud3_21633)))); });
(void)(B14_21766 = Value((num(B14_21766) - (0.015 * p_21771))));
(void)(A3_21765 = Value(({ Value t35112 = A3_21765; (num(t35112) - ((0.008 * p_21771) * (0.4 + (0.6 * num(get(L5_21664, NM(549), SITE(22558))))))); })));
(void)(l_21764 = add(l_21764, Value((0.016 * p_21771))));
(void)(B14_21766 = Value(({ Value t35117 = B14_21766; (num(t35117) - ({ double t35116 = ({ double t35115 = (0.007 * num(({ const Value t35113[] = {el2_21628, Value((-15.0)), Value((-11.0))}; call(G.ease_267, undefined, t35113, uint32_t(3)); }))); (t35115 * (1.0 - num(({ const Value t35114[] = {el2_21628, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t35114, uint32_t(3)); })))); }); (t35116 * (1.0 - num(deck4_21666))); })); })));
}
if (truthy(LT_21672)) {
{
Value n3_21772 = ({ Value t35118 = G.NEAR5_2603; element(t35118, a2_21759); }); double i0_21773 = (v_21758 * 3.0); double j0_21774 = (num(({ Value t35119 = G.NV_2581; add(t35119, Value(v_21758)); })) * 3.0); double a0_21776 = (num(f2242(1.0, LT_21672, j0_21774, i0_21773, n3_21772)) * hot3_21674); double b02_21777 = (num(f2242(2.0, LT_21672, j0_21774, i0_21773, n3_21772)) * hot3_21674); Value wm_21778 = ({ const Value t35120[] = {Value((0.5 + (9.0 * b02_21777)))}; call(G.clamp4_264, undefined, t35120, uint32_t(1)); }); double a1_21779 = ((a0_21776 * cr_21676) - (b02_21777 * sr_21677)); double b1_21780 = ((a0_21776 * sr_21677) + (b02_21777 * cr_21676));
(void)(l_21764 = ({ const Value t35121[] = {l_21764, f2242(0.0, LT_21672, j0_21774, i0_21773, n3_21772), Value(lowW_21671)}; call(G.mix3_265, undefined, t35121, uint32_t(3)); }));
(void)(A3_21765 = ({ const Value t35122[] = {A3_21765, ({ const Value t35123[] = {Value(a0_21776), Value(a1_21779), wm_21778}; call(G.mix3_265, undefined, t35123, uint32_t(3)); }), Value(lowW_21671)}; call(G.mix3_265, undefined, t35122, uint32_t(3)); }));
(void)(B14_21766 = ({ const Value t35124[] = {B14_21766, ({ const Value t35125[] = {Value(b02_21777), Value(b1_21780), wm_21778}; call(G.mix3_265, undefined, t35125, uint32_t(3)); }), Value(lowW_21671)}; call(G.mix3_265, undefined, t35124, uint32_t(3)); }));
if (truthy(PT5_21679)) {
{
double p_21782 = (pure_21678 * num(n3_21772));
(void)(l_21764 = ({ const Value t35126[] = {l_21764, element(PT5_21679, i0_21773), Value(p_21782)}; call(G.mix3_265, undefined, t35126, uint32_t(3)); }));
(void)(A3_21765 = ({ const Value t35127[] = {A3_21765, element(PT5_21679, (i0_21773 + 1.0)), Value(p_21782)}; call(G.mix3_265, undefined, t35127, uint32_t(3)); }));
(void)(B14_21766 = ({ const Value t35128[] = {B14_21766, element(PT5_21679, (i0_21773 + 2.0)), Value(p_21782)}; call(G.mix3_265, undefined, t35128, uint32_t(3)); }));
}
}
}
}
if (less(high4_21647, Value(0.01), 1)) {
{
double p_21783 = (num(high4_21647) * 0.35);
(void)(A3_21765 = Value((num(A3_21765) * (1.0 - (0.3 * p_21783)))));
(void)(B14_21766 = Value((num(B14_21766) * (1.0 - (0.5 * p_21783)))));
(void)(l_21764 = ({ Value t35129 = l_21764; add(t35129, Value(((0.03 * p_21783) * num(get(L5_21664, NM(502), SITE(22559)))))); }));
}
}
if (less(cloud3_21633, Value(0.02), 1)) {
{
double open11_21784 = ({ double t35131 = (slot_21668 * std::exp((-Jpow(((num(va_21762) - 0.0) / 75.0), 2.0)))); (t35131 * (1.0 - num(({ const Value t35130[] = {ve_21761, Value(1.2), Value(7.5)}; call(G.ease_267, undefined, t35130, uint32_t(3)); })))); }); double g_21785 = (1.0 - (({ double t35133 = (0.82 * num(deck4_21666)); (t35133 + ({ double t35132 = (0.28 * num(cloud3_21633)); (t35132 * (1.0 - num(deck4_21666))); })); }) * (1.0 - open11_21784))); Value lt_21786 = ({ Value t35136 = G.SL_2609; element(t35136, (({ double t35135 = ({ double t35134 = (num(G.NV_2581) - 2.0); (t35134 * num(G.NA_2582)); }); (t35135 + a2_21759); }) * 3.0)); }); Value lh_21787 = ({ Value t35137 = G.SL_2609; element(t35137, (a2_21759 * 3.0)); }); Value flat12_21788 = add(lt_21786, Value(({ double t35141 = (num(lh_21787) - num(lt_21786)); (t35141 * ({ double t35140 = (0.3 * num(cloud3_21633)); (t35140 + ({ double t35139 = ({ double t35138 = (num(l_21764) - num(lt_21786)); (t35138 / Jmax(0.02, (num(lh_21787) - num(lt_21786)))); }); (t35139 * (1.0 - (0.45 * num(cloud3_21633)))); })); })); })));
(void)(A3_21765 = Value((num(A3_21765) * g_21785)));
(void)(B14_21766 = Value(({ double t35143 = (num(B14_21766) * g_21785); (t35143 - ({ double t35142 = ((0.012 * num(deck4_21666)) * (1.0 - open11_21784)); (t35142 * num(get(L5_21664, NM(502), SITE(22560)))); })); })));
(void)(l_21764 = ({ const Value t35144[] = {l_21764, Value((num(flat12_21788) * (1.0 - (0.045 * num(deck4_21666))))), Value((1.0 - open11_21784))}; call(G.mix3_265, undefined, t35144, uint32_t(3)); }));
double under13_21789 = ({ double t35146 = (((((1.25 * num(deck4_21666)) * (1.0 - open11_21784)) * gapE_21667) * glowOn_21669) * (0.25 + (0.75 * near14_21763))); (t35146 * num(({ const Value t35145[] = {ve_21761, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t35145, uint32_t(3)); }))); });
(void)(A3_21765 = add(A3_21765, Value((0.026 * under13_21789))));
(void)(B14_21766 = add(B14_21766, Value((0.022 * under13_21789))));
(void)(l_21764 = ({ Value t35151 = l_21764; add(t35151, Value(((0.02 * under13_21789) - ({ double t35150 = ({ double t35148 = ((0.028 * num(deck4_21666)) * (1.0 - open11_21784)); (t35148 * num(({ const Value t35147[] = {el2_21628, Value((-5.0)), Value(2.0)}; call(G.ease_267, undefined, t35147, uint32_t(3)); }))); }); (t35150 * (1.0 - num(({ const Value t35149[] = {el2_21628, Value(6.0), Value(16.0)}; call(G.ease_267, undefined, t35149, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_21634, Value(0.02), 1)) {
(void)(l_21764 = Value(({ Value t35155 = l_21764; (num(t35155) - ({ double t35154 = ({ double t35153 = (0.05 * (num(rain2_21634) - snowy7_21643)); (t35153 * num(({ const Value t35152[] = {ve_21761, Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t35152, uint32_t(3)); }))); }); (t35154 * num(get(L5_21664, NM(502), SITE(22561)))); })); })));
}
if (less(white2_21637, Value(0.02), 1)) {
{
double p_21790 = ({ double t35157 = ({ double t35156 = (num(white2_21637) * num(deck4_21666)); (t35156 * num(get(L5_21664, NM(502), SITE(22562)))); }); (t35157 * (1.0 - (0.5 * num(rain2_21634)))); });
(void)(l_21764 = ({ Value t35158 = l_21764; add(t35158, Value((((0.86 - num(l_21764)) * 0.52) * p_21790))); }));
(void)(A3_21765 = add(A3_21765, Value((0.004 * p_21790))));
(void)(B14_21766 = Value((num(B14_21766) - (0.006 * p_21790))));
}
}
if ((snowy7_21643 > 0.005)) {
{
(void)(l_21764 = ({ Value t35161 = l_21764; add(t35161, Value(({ double t35160 = ((0.035 * snowy7_21643) * num(get(L5_21664, NM(502), SITE(22563)))); (t35160 * num(({ const Value t35159[] = {ve_21761, Value(2.0), Value(20.0)}; call(G.ease_267, undefined, t35159, uint32_t(3)); }))); }))); }));
(void)(A3_21765 = Value((num(A3_21765) * (1.0 - (0.5 * snowy7_21643)))));
(void)(B14_21766 = Value((num(B14_21766) * (1.0 - (0.4 * snowy7_21643)))));
}
}
if ((cityL_21680 > 0.002)) {
{
double c2_21791 = (cityL_21680 * std::exp(({ double t35162 = (-num(ve_21761)); (t35162 / (5.0 + (13.0 * num(cloud3_21633)))); })));
(void)(l_21764 = add(l_21764, Value(c2_21791)));
(void)(A3_21765 = add(A3_21765, Value((0.13 * c2_21791))));
(void)(B14_21766 = add(B14_21766, Value((0.36 * c2_21791))));
}
}
if ((fog_21644 > 0.01)) {
{
Value pale2_21792 = ({ const Value t35163[] = {el2_21628, Value((-6.0)), Value(1.0)}; call(G.ease_267, undefined, t35163, uint32_t(3)); }); double sunny_21793 = ({ double t35164 = (std::exp((-Jpow((num(va_21762) / 60.0), 2.0))) * num(pale2_21792)); (t35164 * (1.0 - (0.8 * num(deck4_21666)))); }); double F6_21794 = ({ Value t35169 = ({ const Value t35165[] = {Value(fog_21644), Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t35165, uint32_t(3)); }); (num(t35169) * (1.0 - ({ double t35168 = (0.32 * num(({ const Value t35166[] = {ve_21761, Value(3.0), Value(30.0)}; call(G.ease_267, undefined, t35166, uint32_t(3)); }))); (t35168 * (1.0 - num(({ const Value t35167[] = {Value(fog_21644), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t35167, uint32_t(3)); })))); }))); });
(void)(l_21764 = ({ const Value t35170[] = {l_21764, Value(({ double t35173 = ((fogL_21681 + (0.055 * sunny_21793)) + (0.02 * num(get(L5_21664, NM(502), SITE(22564))))); (t35173 + ({ double t35172 = (0.03 * num(({ const Value t35171[] = {ve_21761, Value(5.0), Value(40.0)}; call(G.ease_267, undefined, t35171, uint32_t(3)); }))); (t35172 * num(get(L5_21664, NM(502), SITE(22565)))); })); })), Value(F6_21794)}; call(G.mix3_265, undefined, t35170, uint32_t(3)); }));
(void)(A3_21765 = ({ const Value t35174[] = {A3_21765, Value(((num(element(G.SL_2609, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_21793) * low9_21645))), Value(F6_21794)}; call(G.mix3_265, undefined, t35174, uint32_t(3)); }));
(void)(B14_21766 = ({ const Value t35175[] = {B14_21766, Value((((-0.012) * (1.0 - sunny_21793)) + ((0.017 * sunny_21793) * low9_21645))), Value(F6_21794)}; call(G.mix3_265, undefined, t35175, uint32_t(3)); }));
}
}
if (less(sand3_21635, Value(0.02), 1)) {
{
Value F6_21795 = ({ const Value t35176[] = {sand3_21635, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35176, uint32_t(3)); });
(void)(l_21764 = ({ const Value t35177[] = {l_21764, Value(({ double t35181 = (num(sandL_21682) * num(({ const Value t35178[] = {Value(0.86), Value(0.93), get(L5_21664, NM(502), SITE(22566))}; call(G.mix3_265, undefined, t35178, uint32_t(3)); }))); (t35181 - ({ double t35180 = (0.05 * num(({ const Value t35179[] = {ve_21761, Value(2.0), Value(30.0)}; call(G.ease_267, undefined, t35179, uint32_t(3)); }))); (t35180 * num(get(L5_21664, NM(502), SITE(22567)))); })); })), F6_21795}; call(G.mix3_265, undefined, t35177, uint32_t(3)); }));
Value dl_21796 = ({ const Value t35182[] = {el2_21628, Value((-5.0)), Value(7.0)}; call(G.ease_267, undefined, t35182, uint32_t(3)); }); double sn_21797 = (std::exp((-Jpow((num(va_21762) / 50.0), 2.0))) * num(dl_21796));
(void)(l_21764 = ({ Value t35183 = l_21764; add(t35183, Value(((0.055 * sn_21797) * num(F6_21795)))); }));
(void)(A3_21765 = ({ const Value t35184[] = {A3_21765, Value(((0.006 + (0.013 * num(dl_21796))) + (0.004 * sn_21797))), F6_21795}; call(G.mix3_265, undefined, t35184, uint32_t(3)); }));
(void)(B14_21766 = ({ const Value t35185[] = {B14_21766, Value(((0.018 + (0.034 * num(dl_21796))) + (0.012 * sn_21797))), F6_21795}; call(G.mix3_265, undefined, t35185, uint32_t(3)); }));
}
}
if (less(dim15_21641, Value(0.005), 1)) {
{
(void)(l_21764 = Value(({ Value t35188 = l_21764; (num(t35188) * (1.0 - ({ double t35187 = (num(dim15_21641) * (0.13 + (0.13 * num(({ const Value t35186[] = {ve_21761, Value(1.5), Value(24.0)}; call(G.ease_267, undefined, t35186, uint32_t(3)); }))))); (t35187 * (0.25 + (0.75 * num(get(L5_21664, NM(502), SITE(22568)))))); }))); })));
(void)(A3_21765 = Value(({ Value t35190 = A3_21765; (num(t35190) - ({ double t35189 = (0.006 * num(dim15_21641)); (t35189 * num(get(L5_21664, NM(502), SITE(22569)))); })); })));
}
}
if (less(hail_21642, Value(0.005), 1)) {
{
(void)(A3_21765 = Value(({ Value t35192 = A3_21765; (num(t35192) - ({ double t35191 = (0.016 * num(hail_21642)); (t35191 * num(get(L5_21664, NM(502), SITE(22570)))); })); })));
(void)(B14_21766 = ({ Value t35194 = B14_21766; add(t35194, Value(({ double t35193 = (0.008 * num(hail_21642)); (t35193 * num(get(L5_21664, NM(502), SITE(22571)))); }))); }));
}
}
if (less(white2_21637, Value(0.02), 1)) {
{
double s2_21798 = ({ double t35197 = ({ double t35196 = (num(white2_21637) * low9_21645); (t35196 * (1.0 - num(({ const Value t35195[] = {ve_21761, Value(2.0), Value(16.0)}; call(G.ease_267, undefined, t35195, uint32_t(3)); })))); }); (t35197 * (1.0 - num(deck4_21666))); });
(void)(A3_21765 = add(A3_21765, Value((0.006 * s2_21798))));
(void)(l_21764 = ({ Value t35199 = l_21764; add(t35199, Value((({ double t35198 = (0.012 * num(white2_21637)); (t35198 * (1.0 - num(get(L5_21664, NM(502), SITE(22572))))); }) * num(cloud3_21633)))); }));
}
}
if (less(get(L5_21664, NM(548), SITE(22573)), Value(0.01), 1)) {
{
double m3_21799 = (0.5 * num(get(L5_21664, NM(548), SITE(22574))));
(void)(l_21764 = ({ const Value t35200[] = {l_21764, Value(({ Value t35202 = l_21764; Jmax(num(t35202), (0.215 + (0.09 * (1.0 - num(({ const Value t35201[] = {ve_21761, Value(0.3), Value(21.0)}; call(G.ease_267, undefined, t35201, uint32_t(3)); })))))); })), Value(m3_21799)}; call(G.mix3_265, undefined, t35200, uint32_t(3)); }));
(void)(A3_21765 = ({ const Value t35203[] = {A3_21765, Value((-0.006)), Value(m3_21799)}; call(G.mix3_265, undefined, t35203, uint32_t(3)); }));
(void)(B14_21766 = ({ const Value t35204[] = {B14_21766, Value((-0.027)), Value(m3_21799)}; call(G.mix3_265, undefined, t35204, uint32_t(3)); }));
}
}
(void)({ Value t35206 = G.SL_2609; ({ const Value t35205 = l_21764; put(t35206, Value(i_21760), t35205); t35205; }); });
(void)({ Value t35208 = G.SL_2609; ({ const Value t35207 = A3_21765; put(t35208, Value((i_21760 + 1.0)), t35207); t35207; }); });
(void)({ Value t35210 = G.SL_2609; ({ const Value t35209 = B14_21766; put(t35210, Value((i_21760 + 2.0)), t35209); t35209; }); });
}
} }
} }
Value round__21684 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_21800 = 0.0;
{ double v_21801 = 0.0;
for (; ({ double t35212 = v_21801; less(Value(t35212), G.NV_2581, 0); }); (v_21801 = (v_21801 + 1.0))) {
{
double u_21802 = Jmin(30.0, ({ Value t35216 = ({ Value t35214 = G.VE_2569; element(t35214, ({ double t35213 = (num(G.NV_2581) - 1.0); Jmin(t35213, (v_21801 + 1.0)); })); }); (num(t35216) - num(({ Value t35215 = G.VE_2569; element(t35215, Jmax(0.0, (v_21801 - 1.0))); }))); }));
{ double a2_21803 = 0.0;
for (; ({ double t35218 = a2_21803; less(Value(t35218), G.NA_2582, 0); }); (a2_21803 = (a2_21803 + 1.0))) {
{
double w_21804 = (u_21802 * ({ Value t35222 = ({ Value t35220 = G.VA_2570; element(t35220, ({ double t35219 = (num(G.NA_2582) - 1.0); Jmin(t35219, (a2_21803 + 1.0)); })); }); (num(t35222) - num(({ Value t35221 = G.VA_2570; element(t35221, Jmax(0.0, (a2_21803 - 1.0))); }))); })); double i_21805 = (({ double t35224 = ({ double t35223 = v_21801; (t35223 * num(G.NA_2582)); }); (t35224 + a2_21803); }) * 3.0);
(void)(n3_21800 = (n3_21800 + w_21804));
{ double e_21806 = 0.0;
for (; (e_21806 < 3.0); (e_21806 = (e_21806 + 1.0))) {
(void)({ const Value t35226 = round__21684; const Value t35227 = Value(e_21806); const Value t35228 = element(t35226, t35227); const Value t35229 = add(t35228, Value((w_21804 * num(({ Value t35230 = G.SL_2609; element(t35230, (i_21805 + e_21806)); }))))); put(t35226, t35227, t35229); t35229; });
} }
}
} }
}
} }
{ double e_21807 = 0.0;
for (; (e_21807 < 3.0); (e_21807 = (e_21807 + 1.0))) {
(void)({ const Value t35232 = round__21684; const Value t35233 = Value(e_21807); const Value t35234 = element(t35232, t35233); const double t35235 = (num(t35234) / n3_21800); put(t35232, t35233, Value(t35235)); t35235; });
} }
}
Value wide4_21685 = ({ const Value t35236 = get(q2_21624, NM(62), SITE(22575)); !t35236.none() ? t35236 : Value(1.0); }); Value lift6_21686 = ({ const Value t35237 = get(q2_21624, NM(893), SITE(22576)); !t35237.none() ? t35237 : Value(0.48); }); Value tex2_21687 = ({ const Value t35241 = ({ const Value t35240 = get(q2_21624, NM(1442), SITE(22577)); truthy(t35240) ? t35240 : ({ const Value t35238[] = {Value((({ double t35239 = G.TX_2607; (t35239 * G.TY_2608); }) * 4.0))}; construct(global(NM(205), SITE(22578)), t35238, uint32_t(1)); }); }); set(L5_21664, NM(1442), t35241, SITE(22579)); t35241; });
(void)({ const double t35242 = G.TX_2607; set(L5_21664, NM(1443), Value(t35242), SITE(22580)); t35242; });
(void)({ const double t35243 = G.TY_2608; set(L5_21664, NM(1444), Value(t35243), SITE(22581)); t35243; });

{ double x_21821 = 0.0;
for (; ({ double t35245 = x_21821; (t35245 < G.TX_2607); }); (x_21821 = (x_21821 + 1.0))) {
(void)({ double t35248 = (((({ double t35246 = x_21821; (t35246 / (G.TX_2607 - 1.0)); }) * 2.0) - 1.0) * num(wide4_21685)); Value t35249 = G.CO_2610; f2243(Value(t35248), t35249, (({ double t35247 = x_21821; (t35247 * num(G.NV_2581)); }) * 3.0), undefined, az_21632, angle_21626, D11_21625); });
} }

if (!truthy(get(q2_21624, NM(1445), SITE(22582)))) {
{ double y_21832 = 0.0;
for (; ({ double t35251 = y_21832; (t35251 < G.TY_2608); }); (y_21832 = (y_21832 + 1.0))) {
{
double ve_21833 = (std::atan(((1.0 - ({ double t35252 = y_21832; (t35252 / (G.TY_2608 - 1.0)); })) * num(lift6_21686))) / D11_21625); Value i_21834 = ({ const Value t35253[] = {G.VE_2569, Value(ve_21833), G.W4_2591}; call(G.near42_2590, undefined, t35253, uint32_t(3)); }); Value w0_21835 = element(G.W4_2591, 0.0); Value w1_21836 = element(G.W4_2591, 1.0); Value w2_21837 = element(G.W4_2591, 2.0); Value w3_21838 = element(G.W4_2591, 3.0);
{ double x_21839 = 0.0;
for (; ({ double t35255 = x_21839; (t35255 < G.TX_2607); }); (x_21839 = (x_21839 + 1.0))) {
{
double o_21840 = ({ double t35257 = (({ double t35256 = x_21839; (t35256 * num(G.NV_2581)); }) * 3.0); (t35257 + (num(i_21834) * 3.0)); }); double a2_21841 = (truthy(w0_21835) ? (o_21840 - 3.0) : o_21840); double z_21842 = (truthy(w3_21838) ? (o_21840 + 6.0) : o_21840); Value c2_21843 = ({ const Value t35258[] = {Value(({ double t35261 = ({ double t35260 = ({ double t35259 = (num(w0_21835) * num(element(G.CO_2610, a2_21841))); (t35259 + (num(w1_21836) * num(element(G.CO_2610, o_21840)))); }); (t35260 + (num(w2_21837) * num(element(G.CO_2610, (o_21840 + 3.0))))); }); (t35261 + (num(w3_21838) * num(element(G.CO_2610, z_21842)))); })), Value(({ double t35264 = ({ double t35263 = ({ double t35262 = (num(w0_21835) * num(element(G.CO_2610, (a2_21841 + 1.0)))); (t35262 + (num(w1_21836) * num(element(G.CO_2610, (o_21840 + 1.0))))); }); (t35263 + (num(w2_21837) * num(element(G.CO_2610, (o_21840 + 4.0))))); }); (t35264 + (num(w3_21838) * num(element(G.CO_2610, (z_21842 + 1.0))))); })), Value(({ double t35267 = ({ double t35266 = ({ double t35265 = (num(w0_21835) * num(element(G.CO_2610, (a2_21841 + 2.0)))); (t35265 + (num(w1_21836) * num(element(G.CO_2610, (o_21840 + 2.0))))); }); (t35266 + (num(w2_21837) * num(element(G.CO_2610, (o_21840 + 5.0))))); }); (t35267 + (num(w3_21838) * num(element(G.CO_2610, (z_21842 + 2.0))))); }))}; call(G.rgb7_2588, undefined, t35258, uint32_t(3)); }); double p_21844 = (({ double t35269 = ({ double t35268 = y_21832; (t35268 * G.TX_2607); }); (t35269 + x_21839); }) * 4.0);
(void)({ const Value t35270 = element(c2_21843, 0.0); put(tex2_21687, Value(p_21844), t35270); t35270; });
(void)({ const Value t35271 = element(c2_21843, 1.0); put(tex2_21687, Value((p_21844 + 1.0)), t35271); t35271; });
(void)({ const Value t35272 = element(c2_21843, 2.0); put(tex2_21687, Value((p_21844 + 2.0)), t35272); t35272; });
}
} }
}
} }
}

Value H_3_21691 = f2245(0.3); Value T_2_21692 = f2245(20.5);
(void)({ const Value t35274 = ({ Arr* t35273 = array(1); spread(t35273, H_3_21691); const Value t35273r = call(G.rgb7_2588, undefined, t35273->a, uint32_t(t35273->n)); keep(t35273); t35273r; }); set(L5_21664, NM(506), t35274, SITE(22583)); t35274; });
(void)({ const Value t35276 = ({ Arr* t35275 = array(1); spread(t35275, T_2_21692); const Value t35275r = call(G.rgb7_2588, undefined, t35275->a, uint32_t(t35275->n)); keep(t35275); t35275r; }); set(L5_21664, NM(13), t35276, SITE(22584)); t35276; });
(void)({ const Value t35278 = ({ Arr* t35277 = array(1); spread(t35277, f2245(45.0)); const Value t35277r = call(G.rgb7_2588, undefined, t35277->a, uint32_t(t35277->n)); keep(t35277); t35277r; }); set(L5_21664, NM(159), t35278, SITE(22585)); t35278; });
Value own__21693 = ({ const Value t35279 = G.SL_2609; invoke(t35279, NM(74), SITE(22586), nullptr, uint32_t(0)); }); Value co__21694 = ({ const Value t35280 = G.CO_2610; invoke(t35280, NM(74), SITE(22587), nullptr, uint32_t(0)); });
(void)({ const Value t35281 = Value(function(w2246, "", 1, {co__21694}, 2)); set(L5_21664, NM(573), t35281, SITE(22588)); t35281; });
Value one11_21695 = ({ const Value t35282[] = {Value((num(G.NV_2581) * 3.0))}; construct(global(NM(205), SITE(22589)), t35282, uint32_t(1)); });
(void)({ const Value t35283 = Value(function(w2247, "", 2, {one11_21695, own__21693, az_21632, angle_21626, Value(D11_21625)}, 2)); set(L5_21664, NM(544), t35283, SITE(22590)); t35283; });
Value own9_21696 = ({ const Value t35284[] = {G.OE_2594, G.OL_2595, el2_21628}; call(G.curve4_2592, undefined, t35284, uint32_t(3)); });
double town__21697 = ({ double t35285 = (num(city4_21638) * nightly2_21670); (t35285 * (0.3 + (0.7 * num(cloud3_21633)))); });
double cw_21698 = ({ const double t35290 = ({ double t35289 = ({ double t35287 = ((lowW_21671 * (1.0 - (0.75 * num(deck4_21666)))) * (1.0 - (0.8 * fog_21644))); (t35287 * (1.0 - num(({ const Value t35286[] = {sand3_21635, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t35286, uint32_t(3)); })))); }); (t35289 * (1.0 - num(({ const Value t35288[] = {rain2_21634, Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t35288, uint32_t(3)); })))); }); set(L5_21664, NM(874), Value(t35290), SITE(22591)); t35290; }); double cl_21699 = ({ double t35293 = (cw_21698 * (1.0 - (0.8 * num(arid_21639)))); (t35293 * (1.0 - ({ double t35292 = (0.7 * num(({ const Value t35291[] = {el2_21628, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t35291, uint32_t(3)); }))); (t35292 * (1.0 - num(deck4_21666))); }))); });
(void)({ const Value t35297 = ({ const Value t35294[] = {add(({ Value t35296 = element(own9_21696, 0.0); add(t35296, Value(({ double t35295 = (0.012 * num(white2_21637)); (t35295 * num(get(L5_21664, NM(549), SITE(22592)))); }))); }), Value((0.022 * town__21697))), Value((num(add(element(own9_21696, 1.0), Value((0.003 * town__21697)))) - (0.002 * cl_21699))), Value((num(add(element(own9_21696, 2.0), Value((0.008 * town__21697)))) - (0.015 * cl_21699)))}; call(G.rgb7_2588, undefined, t35294, uint32_t(3)); }); set(L5_21664, NM(104), t35297, SITE(22593)); t35297; });
{
double b_21854 = (cl_21699 * 0.62);
(void)({ const Value t35298 = f2248(H_3_21691, f2245(13.0), b_21854); set(L5_21664, NM(57), t35298, SITE(22594)); t35298; });
(void)({ const Value t35299 = Value(function(w2249, "", 1, {Value(b_21854)}, 2)); set(L5_21664, NM(1446), t35299, SITE(22595)); t35299; });
}
(void)({ const Value t35304 = ({ const Value t35300[] = {Value(({ Value t35301 = element(own9_21696, 3.0); (num(t35301) * (1.0 - (0.03 * num(cloud3_21633)))); })), Value(({ Value t35302 = element(own9_21696, 4.0); (num(t35302) * (1.0 - (0.5 * num(deck4_21666)))); })), Value(({ Value t35303 = element(own9_21696, 5.0); (num(t35303) * (1.0 - (0.5 * num(deck4_21666)))); }))}; call(G.rgb7_2588, undefined, t35300, uint32_t(3)); }); set(L5_21664, NM(49), t35304, SITE(22596)); t35304; });
if (less(get(L5_21664, NM(548), SITE(22597)), Value(0.01), 1)) {
(void)({ const Value t35306 = ({ const Value t35305[] = {get(L5_21664, NM(49), SITE(22598)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L5_21664, NM(548), SITE(22599)))))}; call(G.mixc3_2577, undefined, t35305, uint32_t(3)); }); set(L5_21664, NM(49), t35306, SITE(22600)); t35306; });
}
(void)({ const Value t35308 = ({ const Value t35307[] = {get(L5_21664, NM(49), SITE(22601)), get(L5_21664, NM(104), SITE(22602)), Value((0.3 * num(get(L5_21664, NM(549), SITE(22603)))))}; call(G.mixc3_2577, undefined, t35307, uint32_t(3)); }); set(L5_21664, NM(49), t35308, SITE(22604)); t35308; });
double spot7_21700 = ({ Value t35312 = ({ const Value t35309[] = {({ const Value t35310 = get(q2_21624, NM(1054), SITE(22605)); !t35310.none() ? t35310 : Value(0.0); })}; call(G.clamp4_264, undefined, t35309, uint32_t(1)); }); (num(t35312) * (1.0 - num(({ const Value t35311[] = {rain2_21634, Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t35311, uint32_t(3)); })))); }); double cloudL_21701 = (num(cloud3_21633) * (1.0 - (0.92 * spot7_21700))); double clearSun_21702 = ({ double t35314 = ((1.0 - (num(deck4_21666) * (1.0 - (0.95 * spot7_21700)))) * (1.0 - fog_21644)); (t35314 * (1.0 - (0.85 * num(({ const Value t35313[] = {Value(cloudL_21701), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t35313, uint32_t(3)); }))))); }); double direct_21703 = (Jpow(10.0, num(element(sunG_21654, 0.0))) * clearSun_21702); double sL_21704 = Jmax(0.001, skyLux_21661); Value kSun_21706 = ({ const Value t35315[] = {Value(({ Value t35316 = element(sunG_21654, 1.0); (num(t35316) - num(element(G.T0_2599, 2.0))); })), Value(({ Value t35317 = element(sunG_21654, 2.0); (num(t35317) - num(element(G.T0_2599, 3.0))); })), Value((0.62 + (0.16 * cw_21698)))}; call(G.tintOf_2589, undefined, t35315, uint32_t(3)); }); Value sG_21707 = ({ const Value t35318[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t35319 = element(skyG_21657, 1.0); (num(t35319) - num(element(G.T0_2599, 0.0))); })), Value(({ Value t35320 = element(skyG_21657, 2.0); (num(t35320) - num(element(G.T0_2599, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_21666))) * (1.0 - fog_21644)))}; call(G.lerp3_2611, undefined, t35318, uint32_t(3)); }); double blue2_21708 = (({ double t35324 = ({ Value t35323 = ({ const Value t35321[] = {el2_21628, Value(2.5), Value(12.0)}; call(G.ease_267, undefined, t35321, uint32_t(3)); }); (num(t35323) * (1.0 - num(({ const Value t35322[] = {sand3_21635, Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t35322, uint32_t(3)); })))); }); (t35324 * (1.0 - (0.56 * num(deck4_21666)))); }) * (1.0 - (0.5 * fog_21644))); Value kSky0_21709 = ({ const Value t35325[] = {({ const Value t35326[] = {Value((num(element(sG_21707, 0.0)) - (0.009 * blue2_21708))), Value((num(element(sG_21707, 1.0)) - (0.046 * blue2_21708))), Value(0.8)}; call(G.tintOf_2589, undefined, t35326, uint32_t(3)); }), ({ const Value t35327[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_2589, undefined, t35327, uint32_t(3)); }), Value((0.8 * cl_21699))}; call(G.lerp3_2611, undefined, t35325, uint32_t(3)); });
double damp_21710 = ({ double t35328 = (((1.0 - (0.2 * cloudL_21701)) * (1.0 + (0.1 * spot7_21700))) * (1.0 - (0.12 * num(rain2_21634)))); (t35328 * (1.0 - (0.2 * num(dim15_21641)))); }); double b0_21711 = (num(({ const Value t35329[] = {Value(0.34), Value(0.92), ({ const Value t35330[] = {el2_21628, Value((-7.0)), Value(24.0)}; call(G.ease_267, undefined, t35330, uint32_t(3)); })}; call(G.mix3_265, undefined, t35329, uint32_t(3)); })) * damp_21710); double grey2_21712 = ((0.1 + (0.15 * cloudL_21701)) - (0.06 * spot7_21700)); double share0_21713 = ({ double t35332 = (num(get(L5_21664, NM(502), SITE(22606))) * 0.95); (t35332 + ({ double t35331 = (0.15 + (0.16 * num(get(L5_21664, NM(548), SITE(22607))))); (t35331 * (1.0 - num(get(L5_21664, NM(502), SITE(22608))))); })); }); Value dusty2_21714 = ({ const Value t35333[] = {sand3_21635, Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t35333, uint32_t(3)); });
double REF_21715 = 103.5; double G_2_21716 = ({ double t35335 = ((0.82 + (0.18 * num(({ const Value t35334[] = {Value((-num(el2_21628))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t35334, uint32_t(3)); })))) * Jcbrt(damp_21710)); (t35335 * num(element(round__21684, 0.0))); }); Value landL_21717 = ({ const Value t35336[] = {get(L5_21664, NM(104), SITE(22609))}; call(G.lab_2587, undefined, t35336, uint32_t(1)); }); Value land0_21719 = element(({ const Value t35337[] = {element(landL_21717, 0.0), Value(0.0), Value(0.0)}; call(G.rgb7_2588, undefined, t35337, uint32_t(3)); }), 0.0); double dusk__21720 = ({ const double t35345 = ({ ({ const Value t35338 = round__21684; set(L5_21664, NM(15), t35338, SITE(22610)); t35338; }); (({ double t35344 = ({ Value t35341 = ({ const Value t35339[] = {el2_21628, Value((-11.0)), Value((-6.5))}; call(G.ease_267, undefined, t35339, uint32_t(3)); }); (num(t35341) * (1.0 - num(({ const Value t35340[] = {el2_21628, Value(2.0), Value(13.0)}; call(G.ease_267, undefined, t35340, uint32_t(3)); })))); }); (t35344 * num(({ const Value t35342[] = {Value((G_2_21716 / num(f2251(({ const Value t35343[] = {land0_21719, Value((REF_21715 * b0_21711)), Value(share0_21713)}; call(G.mix3_265, undefined, t35343, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_267, undefined, t35342, uint32_t(3)); }))); })); }); set(L5_21664, NM(145), Value(t35345), SITE(22611)); t35345; });
if ((dusk__21720 > 0.0)) {
(void)({ const Value t35348 = ({ const Value t35346[] = {({ const Value t35347[] = {element(landL_21717, 0.0), Value(Jmax(num(element(landL_21717, 0.0)), (0.8 * G_2_21716))), Value(dusk__21720)}; call(G.mix3_265, undefined, t35347, uint32_t(3)); }), element(landL_21717, 1.0), element(landL_21717, 2.0)}; call(G.rgb7_2588, undefined, t35346, uint32_t(3)); }); set(L5_21664, NM(104), t35348, SITE(22612)); t35348; });
}
Value share__21721 = ({ const Value t35349[] = {Value(share0_21713), Value(0.95), Value(dusk__21720)}; call(G.mix3_265, undefined, t35349, uint32_t(3)); }); Value land1_21722 = ({ const Value t35350[] = {land0_21719, element(({ const Value t35351[] = {Value(Jmax(num(element(landL_21717, 0.0)), (0.8 * G_2_21716))), Value(0.0), Value(0.0)}; call(G.rgb7_2588, undefined, t35351, uint32_t(3)); }), 0.0), Value(dusk__21720)}; call(G.mix3_265, undefined, t35350, uint32_t(3)); }); Value b__21723 = ({ const Value t35352[] = {Value(b0_21711), Value(Jmax(0.05, ({ double t35355 = ({ Value t35354 = element(({ const Value t35353[] = {Value(G_2_21716), Value(0.0), Value(0.0)}; call(G.rgb7_2588, undefined, t35353, uint32_t(3)); }), 0.0); (num(t35354) - ((1.0 - num(share__21721)) * num(land1_21722))); }); (t35355 / (num(share__21721) * REF_21715)); }))), Value(dusk__21720)}; call(G.mix3_265, undefined, t35352, uint32_t(3)); }); Value kSky_21724 = ((dusk__21720 > 0.0) ? ({ const Value t35356[] = {kSky0_21709, ({ const Value t35357[] = {Value((0.38 * num(element(round__21684, 1.0)))), Value((0.38 * num(element(round__21684, 2.0)))), Value(1.0)}; call(G.tintOf_2589, undefined, t35357, uint32_t(3)); }), Value((0.8 * dusk__21720))}; call(G.lerp3_2611, undefined, t35356, uint32_t(3)); }) : kSky0_21709);
double f0_21725 = f2250((direct_21703 * Jmax(0.0, std::sin((num(el2_21628) * D11_21625)))), sL_21704); double f1_21726 = f2250((direct_21703 * 0.8), (sL_21704 * 0.5)); Value warm16_21727 = ({ const Value t35358[] = {kSky_21724, kSun_21706, Value(Jmax((f0_21725 * 0.85), (((0.6 * num(({ const Value t35359[] = {el2_21628, Value((-0.5)), Value(6.0)}; call(G.ease_267, undefined, t35359, uint32_t(3)); }))) * cw_21698) * clearSun_21702)))}; call(G.lerp3_2611, undefined, t35358, uint32_t(3)); }); Value lit8_21728 = ({ const Value t35360[] = {kSky_21724, kSun_21706, Value(f1_21726)}; call(G.lerp3_2611, undefined, t35360, uint32_t(3)); }); Value cool_21729 = kSky_21724;
double lowly_21730 = (1.0 - num(({ const Value t35361[] = {el2_21628, Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t35361, uint32_t(3)); }))); Value bare6_21731 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_21733 = f2252(warm16_21727, 1.0, b__21723, bare6_21731); Value M1_21734 = f2252(lit8_21728, (1.0 + ((0.22 * f1_21726) * lowly_21730)), b__21723, bare6_21731); Value M22_21735 = f2252(cool_21729, (1.0 - ((0.16 * f1_21726) * lowly_21730)), b__21723, bare6_21731); Value land2_21736 = get(L5_21664, NM(104), SITE(22613));

(void)({ const Value t35362 = Value(function(w2254, "", 1, {M0_21733, Value(grey2_21712), land2_21736, dusty2_21714, share__21721}, 2)); set(L5_21664, NM(193), t35362, SITE(22614)); t35362; });
(void)({ const Value t35363 = Value(function(w2255, "", 1, {M1_21734, Value(grey2_21712), land2_21736, dusty2_21714, share__21721}, 2)); set(L5_21664, NM(66), t35363, SITE(22615)); t35363; });
(void)({ const Value t35364 = Value(function(w2256, "", 1, {M22_21735, Value(grey2_21712), land2_21736, dusty2_21714, share__21721}, 2)); set(L5_21664, NM(239), t35364, SITE(22616)); t35364; });
(void)({ const double t35368 = ({ double t35367 = ((clearSun_21702 * lowW_21671) * num(({ const Value t35365[] = {el2_21628, Value((-1.6)), Value(2.2)}; call(G.ease_267, undefined, t35365, uint32_t(3)); }))); (t35367 * (1.0 - num(({ const Value t35366[] = {el2_21628, Value(8.0), Value(20.0)}; call(G.ease_267, undefined, t35366, uint32_t(3)); })))); }); set(L5_21664, NM(1447), Value(t35368), SITE(22617)); t35368; });
(void)({ const Value t35369 = Value(function(w2257, "", 1, {L5_21664}, 2)); set(L5_21664, NM(624), t35369, SITE(22618)); t35369; });
Value S03_21738 = listed({({ const Value t35370[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t35371[] = {el2_21628, Value((-1.0)), Value(7.0)}; call(G.ease_267, undefined, t35371, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t35370, uint32_t(3)); }), Value((num(({ const Value t35372[] = {element(sunG_21654, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_264, undefined, t35372, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t35373[] = {element(sunG_21654, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_264, undefined, t35373, uint32_t(3)); })) * 0.95))});
{
double w_21875 = ({ double t35378 = ({ Value t35376 = ({ const Value t35374[] = {el2_21628, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t35374, uint32_t(3)); }); (num(t35376) * (1.0 - num(({ const Value t35375[] = {el2_21628, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35375, uint32_t(3)); })))); }); (t35378 * (1.0 - num(({ const Value t35377[] = {sand3_21635, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t35377, uint32_t(3)); })))); }); Value u_21876 = ({ const Value t35379[] = {el2_21628, Value((-2.6)), Value(7.0)}; call(G.ease_267, undefined, t35379, uint32_t(3)); }); double hu_21877 = (num(({ const Value t35380[] = {Value(36.0), Value(84.0), u_21876}; call(G.mix3_265, undefined, t35380, uint32_t(3)); })) * D11_21625); Value C7_21878 = ({ const Value t35381[] = {Value(0.185), Value(0.105), u_21876}; call(G.mix3_265, undefined, t35381, uint32_t(3)); });
(void)({ const Value t35387 = ({ const Value t35382[] = {Value((num(({ const Value t35383[] = {element(S03_21738, 0.0), ({ const Value t35384[] = {Value(0.7), Value(0.92), u_21876}; call(G.mix3_265, undefined, t35384, uint32_t(3)); }), Value(w_21875)}; call(G.mix3_265, undefined, t35383, uint32_t(3)); })) - (0.1 * fog_21644))), Value((num(({ const Value t35385[] = {element(S03_21738, 1.0), Value((num(C7_21878) * std::cos(hu_21877))), Value(w_21875)}; call(G.mix3_265, undefined, t35385, uint32_t(3)); })) * (1.0 - (0.7 * fog_21644)))), Value((num(({ const Value t35386[] = {element(S03_21738, 2.0), Value((num(C7_21878) * std::sin(hu_21877))), Value(w_21875)}; call(G.mix3_265, undefined, t35386, uint32_t(3)); })) * (1.0 - (0.7 * fog_21644))))}; call(G.rgb7_2588, undefined, t35382, uint32_t(3)); }); set(L5_21664, NM(349), t35387, SITE(22619)); t35387; });
}
(void)({ const Value t35391 = ({ const Value t35388 = L5_21664; ({ const Value t35389[] = {Value(std::tan(num(({ const Value t35390[] = {az_21632, Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t35390, uint32_t(3)); })))), Value(1.2)}; invoke(t35388, NM(544), SITE(22620), t35389, uint32_t(2)); }); }); set(L5_21664, NM(470), t35391, SITE(22621)); t35391; });
(void)({ const double t35392 = ((low9_21645 * (1.0 - (0.8 * num(deck4_21666)))) * (1.0 - (0.6 * fog_21644))); set(L5_21664, NM(1439), Value(t35392), SITE(22622)); t35392; });
double free4_21739 = (1.0 - (num(({ const Value t35393[] = {cloud3_21633, Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t35393, uint32_t(3)); })) * (1.0 - (0.9 * gapE_21667))));
(void)({ const Value t35400 = listed({Value((({ Value t35396 = ({ const Value t35394[] = {el2_21628, Value((-3.8)), Value((-0.4))}; call(G.ease_267, undefined, t35394, uint32_t(3)); }); (num(t35396) * (1.0 - num(({ const Value t35395[] = {el2_21628, Value(2.5), Value(8.0)}; call(G.ease_267, undefined, t35395, uint32_t(3)); })))); }) * free4_21739)), Value((({ Value t35399 = ({ const Value t35397[] = {el2_21628, Value((-4.6)), Value((-2.2))}; call(G.ease_267, undefined, t35397, uint32_t(3)); }); (num(t35399) * (1.0 - num(({ const Value t35398[] = {el2_21628, Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t35398, uint32_t(3)); })))); }) * free4_21739))}); set(L5_21664, NM(1326), t35400, SITE(22623)); t35400; });
(void)({ const Value t35401 = Value(function(w2258, "", 3, {one11_21695, own__21693, sun9_21656, sun2_21655, L5_21664, az_21632, angle_21626, el2_21628, Value(fog_21644), deck4_21666, rain2_21634, Value(low9_21645), Value(cw_21698), mood_21673, half6_21629, Value(D11_21625)}, 2)); set(L5_21664, NM(551), t35401, SITE(22624)); t35401; });
{
double hu_21900 = (num(({ Value t35404 = ({ const Value t35402[] = {Value(4.0), Value(58.0), ({ const Value t35403[] = {el2_21628, Value((-3.0)), Value(7.0)}; call(G.ease_267, undefined, t35403, uint32_t(3)); })}; call(G.mix3_265, undefined, t35402, uint32_t(3)); }); add(t35404, Value((6.0 * num(mood_21673)))); })) * D11_21625); double C7_21901 = (0.085 + (0.02 * num(({ const Value t35405[] = {el2_21628, Value((-3.0)), Value(0.0)}; call(G.ease_267, undefined, t35405, uint32_t(3)); }))));
(void)({ const Value t35408 = ({ const Value t35406[] = {Value((0.74 - (0.06 * num(({ const Value t35407[] = {Value((-num(el2_21628))), Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t35407, uint32_t(3)); }))))), Value((C7_21901 * std::cos(hu_21900))), Value((C7_21901 * std::sin(hu_21900)))}; call(G.rgb7_2588, undefined, t35406, uint32_t(3)); }); set(L5_21664, NM(871), t35408, SITE(22625)); t35408; });
(void)({ const double t35414 = (({ double t35413 = ({ Value t35411 = ({ const Value t35409[] = {el2_21628, Value((-3.6)), Value((-0.8))}; call(G.ease_267, undefined, t35409, uint32_t(3)); }); (num(t35411) * (1.0 - num(({ const Value t35410[] = {el2_21628, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35410, uint32_t(3)); })))); }); (t35413 * (1.0 - (num(({ const Value t35412[] = {cloud3_21633, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t35412, uint32_t(3)); })) * (1.0 - (0.8 * gapE_21667))))); }) * (1.0 - fog_21644)); set(L5_21664, NM(870), Value(t35414), SITE(22626)); t35414; });
}
{
double e_21902 = (Jmax(num(el2_21628), 1.2) * D11_21625); double len3_21903 = Jmin(16.0, (1.0 / std::tan(e_21902)));
(void)({ const Value t35416 = made(SHAPE(418), {Value(((-std::sin(num(az_21632))) * len3_21903)), Value(((-std::cos(num(az_21632))) * len3_21903)), Value(len3_21903), ({ const Value t35415[] = {Value((0.35 + (0.03 * num(el2_21628))))}; call(G.clamp4_264, undefined, t35415, uint32_t(1)); })}); set(L5_21664, NM(234), t35416, SITE(22627)); t35416; });
(void)({ const double t35418 = (((clearSun_21702 * low9_21645) * num(({ const Value t35417[] = {el2_21628, Value((-1.2)), Value(1.5)}; call(G.ease_267, undefined, t35417, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_21632)))))); set(L5_21664, NM(68), Value(t35418), SITE(22628)); t35418; });
(void)({ const double t35419 = std::sin(num(az_21632)); set(L5_21664, NM(271), Value(t35419), SITE(22629)); t35419; });
(void)({ const double t35421 = (clearSun_21702 * num(({ const Value t35420[] = {el2_21628, Value((-0.8)), Value(3.0)}; call(G.ease_267, undefined, t35420, uint32_t(3)); }))); set(L5_21664, NM(513), Value(t35421), SITE(22630)); t35421; });
}
(void)({ const double t35422 = f1_21726; set(L5_21664, NM(1448), Value(t35422), SITE(22631)); t35422; });
(void)({ const double t35423 = Jmod((Jmod(num(t_21630), 24.0) + 24.0), 24.0); set(L5_21664, NM(633), Value(t35423), SITE(22632)); t35423; });
(void)({ const Value t35424 = Value(function(w2259, "", 2, {L5_21664}, 2)); set(L5_21664, NM(154), t35424, SITE(22633)); t35424; });
(void)({ const Value t35425 = Value(function(w2260, "", 1, {L5_21664}, 2)); set(L5_21664, NM(220), t35425, SITE(22634)); t35425; });
(void)({ const Value t35426 = Value(function(w2261, "", 1, {L5_21664}, 2)); set(L5_21664, NM(503), t35426, SITE(22635)); t35426; });
if (truthy(({ Value t35428; t35428 = ({ const Value t35429 = bend4_21627; if (t35429.none()) goto L35427; get(t35429, NM(1449), SITE(22636)); }); L35427: t35428; }))) {
(void)({ const Value t35430 = bend4_21627; ({ const Value t35431[] = {L5_21664, q2_21624}; invoke(t35430, NM(1449), SITE(22637), t35431, uint32_t(2)); }); });
}
return L5_21664;
}
// function 84446
Value w2422(const Call& c) { (void)c;     Value w2_23563 = c[0]; 
return get(w2_23563, NM(65), SITE(25316));
}
// dim15 85262
Value f2466(Value q2_23940, Box* tone3_22259, Value z_23934, Box* L5_22216, Box* ground8_22252, Box* airy2_22257, Value st6_22161, Box* here3_22186) { Globals& G = *now_; 
return ({ const Value t41101 = q2_23940; !truthy(t41101) ? t41101 : ({ const Value t41096[] = {({ const Value t41097[] = {f2611(z_23934, ({ const Value t41098 = L5_22216->v; ({ const Value t41099[] = {({ const Value t41100[] = {q2_23940}; call(G.hex5_2575, undefined, t41100, uint32_t(1)); })}; invoke(t41098, NM(193), SITE(26059), t41099, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(26060)), Value((0.3 * num(get(L5_22216->v, NM(65), SITE(26061)))))}; call(G.mixc3_2577, undefined, t41097, uint32_t(3)); })}; call(G.css2_2576, undefined, t41096, uint32_t(1)); }); });
}
// zOf2 86566
double f2575(double e_24626, double z0_24604) { 
return ((e_24626 < 5.0) ? (z0_24604 - (e_24626 * 1.45)) : ((z0_24604 - 5.8) * Jpow(0.88, (e_24626 - 4.0))));
}
// thing 82919
Value w2662(const Call& c) { (void)c;   Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22160 = c.fn->held_()[4]; Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_22246 = c.fn->held_()[8]; const Value line__22256 = c.fn->held_()[9]; Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22159 = c.fn->held_()[18]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22161 = c.fn->held_()[24]; Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__22174 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_25023 = c[0]; 
return f2433(q2_25023, f3_22179, dz_22171, PX_22194, PY_22195, world_22160, airy2_22257, tone3_22259, L5_22216, MATS_22246, line__22256, win3_22238, c2_22158, time_22173, bot_22192, big4_22263, here3_22186, land2_22176, turn8_22175, box11_22159, right2_22193, hour_22234, k_22178, carX_22189, s2_22181, st6_22161, yh_22191, H0_22188, ground8_22252, gone__22174, keep4_22270, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, X0_22294, X1_22295, line10_22255, pale2_22254, white2_22210, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266);
}
// asphaltOf 82919
Value w2665(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_22248 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t43604[] = {f2607(({ const Value t43605 = L5_22216->v; ({ const Value t43606[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t43605, NM(193), SITE(27549), t43606, uint32_t(1)); }); }), Value(0.3), snowy7_22248, white2_22210), get(L5_22216->v, NM(49), SITE(27550)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22216->v, NM(549), SITE(27551)))))))}; call(G.mixc3_2577, undefined, t43604, uint32_t(3)); });
}
// function 91957
Value w2849(const Call& c) { (void)c;   const Value c2_26129 = c.fn->held_()[0];  const Value t45696 = listOf(c[0]); Value x_26140 = element(t45696, 0.0); Value y_26141 = element(t45696, 1.0); Value e_26142 = c[1]; 
return ({ const Value t45697 = c2_26129; const Value t45698 = element(t45697, (truthy(e_26142) ? TX(257) : TX(258))); ({ const Value t45699[] = {x_26140, y_26141}; call(t45698, t45697, t45699, uint32_t(2)); }); });
}
// function 92113
Value w2868(const Call& c) { (void)c;   const Value d_26324 = c.fn->held_()[0];  Value i_26327 = c[0]; 
return Value(less(element(d_26324, i_26327), Value(0.03), 1));
}
// dim15 92183
Value f2875(Value q2_26386, Value css12_26374, Value mixc18_26375, Value K2_26368, Value o_26372, Value L5_26376) { 
return ({ const Value t46062[] = {({ const Value t46063[] = {({ const Value t46064 = K2_26368; ({ const Value t46065[] = {get(o_26372, NM(522), SITE(29195)), ({ const Value t46066 = L5_26376; ({ const Value t46067[] = {q2_26386}; invoke(t46066, NM(193), SITE(29196), t46067, uint32_t(1)); }); })}; invoke(t46064, NM(372), SITE(29197), t46065, uint32_t(2)); }); }), get(L5_26376, NM(104), SITE(29198)), Value((0.5 * (1.0 - num(get(L5_26376, NM(502), SITE(29199))))))}; call(mixc18_26375, undefined, t46063, uint32_t(3)); })}; call(css12_26374, undefined, t46062, uint32_t(1)); });
}
// wall6 93242
bool f2942(double i_26806, Value i0_26650, Value dx_26653, Value Y_26655, Value K2_26647, Value on14_26665, bool rim4_26667, Value z_26649, Value sd_26663) { Globals& G = *now_; 
double X_26807 = (num(add(i0_26650, Value(i_26806))) * num(dx_26653));
return (((({ Value t46982 = element(Y_26655, i_26806); less(t46982, add(get(K2_26647, NM(521), SITE(29674)), Value(30.0)), 0); }) && less(({ const Value t46983[] = {Value(X_26807)}; call(on14_26665, undefined, t46983, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_26667 && less(z_26649, Value(300.0), 0)) && less(z_26649, ({ const Value t46984[] = {sd_26663, Value(X_26807)}; call(G.edge5_2978, undefined, t46984, uint32_t(2)); }), 0))) && !truthy(({ const Value t46989 = ({ const bool t46985 = !rim4_26667; !t46985 ? Value(t46985) : get(K2_26647, NM(868), SITE(29675)); }); !truthy(t46989) ? t46989 : Value(({ Value t46988 = element(Y_26655, i_26806); less(t46988, ({ const Value t46986 = K2_26647; ({ const Value t46987[] = {Value((G.RIVER_2972 + 0.6)), z_26649}; invoke(t46986, NM(524), SITE(29676), t46987, uint32_t(2)); }); }), 1); })); })));
}
// function 97124
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26895 = c.fn->held_()[0]; const double w_26890 = num(c.fn->held_()[1]); const double a2_26889 = num(c.fn->held_()[2]);  Value K3_26898 = c[0]; Value P16_26899 = c[1]; 
const Value t47180 = K3_26898; needObject(t47180); Value c2_26900 = get(t47180, NM(186), SITE(29816)); Value L6_26901 = get(t47180, NM(207), SITE(29817)); double w92_26902 = (0.9 * num(get(P16_26899, NM(302), SITE(29818)))); double h9_26903 = (1.7 * num(get(P16_26899, NM(302), SITE(29819))));
{ double j_26904 = 0.0;
for (; (j_26904 < 7.0); (j_26904 = (j_26904 + 1.0))) {
{
(void)({ const Value t47182 = c2_26900; invoke(t47182, NM(119), SITE(29820), nullptr, uint32_t(0)); });
{ double e_26905 = Jmod((({ double t47184 = j_26904; (t47184 - Jmod(num(s2_26895), 7.0)); }) + 7.0), 7.0);
for (; (e_26905 < (w_26890 / 1.7)); (void)(e_26905 = (e_26905 + 7.0))) {
(void)({ const Value t47185 = c2_26900; ({ const Value t47186[] = {({ const Value t47187 = P16_26899; ({ const Value t47188[] = {Value(((a2_26889 + 0.5) + (e_26905 * 1.7)))}; invoke(t47187, NM(481), SITE(29821), t47188, uint32_t(1)); }); }), ({ const Value t47189 = P16_26899; ({ const Value t47190[] = {Value(2.0)}; invoke(t47189, NM(485), SITE(29822), t47190, uint32_t(1)); }); }), Value(w92_26902), Value(h9_26903)}; invoke(t47185, NM(120), SITE(29823), t47186, uint32_t(4)); }); });
} }
(void)({ const Value t47198 = ({ const Value t47191 = K3_26898; ({ const Value t47192[] = {({ const Value t47193 = K3_26898; ({ const Value t47194[] = {({ const Value t47195 = L6_26901; ({ const Value t47196[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t47195, NM(193), SITE(29824), t47196, uint32_t(1)); }); }), ({ const Value t47197[] = {K3_26898, Value(j_26904), Value(9.0)}; call(G.hue2_2934, undefined, t47197, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L6_26901, NM(65), SITE(29825))))))}; invoke(t47193, NM(480), SITE(29826), t47194, uint32_t(3)); }); })}; invoke(t47191, NM(479), SITE(29827), t47192, uint32_t(1)); }); }); set(c2_26900, NM(27), t47198, SITE(29828)); t47198; });
(void)({ const Value t47199 = c2_26900; invoke(t47199, NM(204), SITE(29829), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 97172
Value w2960(const Call& c) { (void)c;     Value __26941 = c[0]; Value e_26942 = c[1]; 
return listed({listed({Value((num(e_26942) * 1.06)), Value(3.2)}), listed({Value((num(e_26942) * 1.06)), Value(4.1)})});
}
// jag 99869
double f3043(double q2_27499, Value K2_27442, Value n3_27443, Value i0_27445) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t48641[] = {get(get(K2_27442, NM(515), SITE(30694)), NM(516), SITE(30695)), add(Value(1810.0), n3_27443), add(i0_27445, Value(q2_27499))}; call(G.hash_268, undefined, t48641, uint32_t(3)); }))));
}
// r4 100226
Value f3058(Value n3_27645, double i_27632) { Globals& G = *now_; 
return ({ const Value t48872[] = {Value(i_27632), add(Value(8800.0), n3_27645)}; call(G.hash_268, undefined, t48872, uint32_t(2)); });
}
Value w3058(const Call& c) { (void)c; const double i_27632 = num(c.fn->held_()[0]); return Value(f3058(c[0], i_27632)); }
// function 100289
Value w3067(const Call& c) { (void)c;     Value q2_27710 = c[0]; 
return add(q2_27710, Value(((250.0 - num(q2_27710)) * 0.35)));
}
// sodalakes 105457
Value f3230(Value K2_29100) { Globals& G = *now_; 
const Value t51974 = K2_29100; needObject(t51974); Value c2_29101 = get(t51974, NM(186), SITE(32622)); Value css12_29102 = get(t51974, NM(479), SITE(32623)); Value mixc18_29103 = get(t51974, NM(480), SITE(32624)); Value L5_29104 = get(t51974, NM(207), SITE(32625)); Value PX_29105 = get(t51974, NM(523), SITE(32626)); Value PY_29106 = get(t51974, NM(524), SITE(32627)); Value world_29107 = get(t51974, NM(515), SITE(32628)); Value on14_29108 = ({ const Value t51975 = world_29107; ({ const Value t51976[] = {get(K2_29100, NM(103), SITE(32629)), Value(function(w3231, "", 1, {}, 2))}; invoke(t51975, NM(267), SITE(32630), t51976, uint32_t(2)); }); });
if (less(on14_29108, Value(0.1), 0)) {
return undefined;
}
Value H7_29109 = ({ const Value t51977 = get(K2_29100, NM(104), SITE(32631)); ({ const Value t51978[] = {get(K2_29100, NM(103), SITE(32632)), Value(1300.0)}; invoke(t51977, NM(81), SITE(32633), t51978, uint32_t(2)); }); });
(void)({ const Value t51979 = c2_29101; invoke(t51979, NM(35), SITE(32634), nullptr, uint32_t(0)); });
(void)({ const Value t51980 = c2_29101; const Value t51982 = get(t51980, NM(30), SITE(32635)); const double t51983 = (num(t51982) * num(on14_29108)); set(t51980, NM(30), Value(t51983), SITE(32636)); t51983; });
for (Walk t51984(({ const Value t51986[] = {get(world_29107, NM(516), SITE(32637)), get(K2_29100, NM(103), SITE(32638))}; call(G.lakes_3324, undefined, t51986, uint32_t(2)); })); t51984.next();) { const Value t51985 = listOf(t51984.now()); Value cx_29114 = element(t51985, 0.0); Value a2_29115 = element(t51985, 1.0); Value b_29116 = element(t51985, 2.0);
{
Value zc_29117 = add(Value(1000.0), b_29116);
if ((({ Value t51987 = element(f3232(add(cx_29114, Value((num(a2_29115) * 1.2))), zc_29117, PX_29105, PY_29106, H7_29109), 0.0); less(t51987, get(get(K2_29100, NM(488), SITE(32639)), NM(7), SITE(32640)), 0); }) || ({ Value t51988 = element(f3232(Value((num(cx_29114) - (num(a2_29115) * 1.2))), zc_29117, PX_29105, PY_29106, H7_29109), 0.0); less(t51988, get(K2_29100, NM(526), SITE(32641)), 1); }))) {
continue;
}
(void)f3233(1.07, c2_29101, world_29107, cx_29114, a2_29115, zc_29117, b_29116, PX_29105, PY_29106, H7_29109);
(void)({ const Value t51993 = ({ const Value t51989[] = {({ const Value t51990[] = {({ const Value t51991 = L5_29104; ({ const Value t51992[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t51991, NM(193), SITE(32642), t51992, uint32_t(1)); }); }), get(L5_29104, NM(104), SITE(32643)), Value((0.3 * (1.0 - num(get(L5_29104, NM(502), SITE(32644))))))}; call(mixc18_29103, undefined, t51990, uint32_t(3)); })}; call(css12_29102, undefined, t51989, uint32_t(1)); }); set(c2_29101, NM(27), t51993, SITE(32645)); t51993; });
(void)({ const Value t51994 = c2_29101; invoke(t51994, NM(204), SITE(32646), nullptr, uint32_t(0)); });
(void)f3233(1.0, c2_29101, world_29107, cx_29114, a2_29115, zc_29117, b_29116, PX_29105, PY_29106, H7_29109);
Value y02_29119 = element(f3232(cx_29114, add(zc_29117, b_29116), PX_29105, PY_29106, H7_29109), 1.0); Value y12_29120 = element(f3232(cx_29114, Value((num(zc_29117) - num(b_29116))), PX_29105, PY_29106, H7_29109), 1.0); Value g_29121 = ({ const Value t51995 = c2_29101; ({ const Value t51996[] = {Value(0.0), y02_29119, Value(0.0), y12_29120}; invoke(t51995, NM(301), SITE(32647), t51996, uint32_t(4)); }); });
(void)({ const Value t51997 = g_29121; ({ const Value t51998[] = {Value(0.0), ({ const Value t51999[] = {({ const Value t52000[] = {get(L5_29104, NM(506), SITE(32648)), get(L5_29104, NM(13), SITE(32649)), Value(0.3)}; call(mixc18_29103, undefined, t52000, uint32_t(3)); })}; call(css12_29102, undefined, t51999, uint32_t(1)); })}; invoke(t51997, NM(45), SITE(32650), t51998, uint32_t(2)); }); });
(void)({ const Value t52001 = g_29121; ({ const Value t52002[] = {Value(1.0), ({ const Value t52003[] = {({ const Value t52004[] = {({ const Value t52005[] = {get(L5_29104, NM(506), SITE(32651)), get(L5_29104, NM(13), SITE(32652)), Value(0.5)}; call(mixc18_29103, undefined, t52005, uint32_t(3)); }), ({ const Value t52006 = L5_29104; ({ const Value t52007[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t52006, NM(193), SITE(32653), t52007, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_29103, undefined, t52004, uint32_t(3)); })}; call(css12_29102, undefined, t52003, uint32_t(1)); })}; invoke(t52001, NM(45), SITE(32654), t52002, uint32_t(2)); }); });
(void)({ const Value t52008 = g_29121; set(c2_29101, NM(27), t52008, SITE(32655)); t52008; });
(void)({ const Value t52009 = c2_29101; invoke(t52009, NM(204), SITE(32656), nullptr, uint32_t(0)); });
Value pink_29122 = ({ const Value t52010[] = {({ const Value t52011 = L5_29104; ({ const Value t52012[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t52011, NM(193), SITE(32657), t52012, uint32_t(1)); }); }), get(L5_29104, NM(104), SITE(32658)), Value((0.1 + (0.5 * (1.0 - num(get(L5_29104, NM(502), SITE(32659)))))))}; call(mixc18_29103, undefined, t52010, uint32_t(3)); });
{ double j_29129 = 0.0;
for (; (j_29129 < 3.0); (j_29129 = (j_29129 + 1.0))) {
{
(void)({ const Value t52014 = c2_29101; invoke(t52014, NM(119), SITE(32660), nullptr, uint32_t(0)); });
{ double e_29130 = 0.0;
for (; (e_29130 < 190.0); (e_29130 = (e_29130 + 1.0))) {
{
Value u_29131 = ({ const Value t52016[] = {Value(double(i32(num(cx_29114)) | i32(0.0))), Value(j_29129), Value(e_29130)}; call(G.hash_268, undefined, t52016, uint32_t(3)); }); double gz_29132 = ({ double t52018 = (M_PI * ((j_29129 == 2.0) ? (1.12 + (0.76 * num(u_29131))) : (0.1 + (0.8 * num(u_29131))))); (t52018 + (0.004 * std::sin(({ double t52017 = (num(get(K2_29100, NM(507), SITE(32661))) * 0.13); (t52017 + e_29130); })))); }); double q2_29133 = ({ Value t52021 = ({ Value t52019 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t52019, j_29129); }); (num(t52021) - (0.06 * num(({ const Value t52020[] = {Value(e_29130), Value(j_29129), Value(3.0)}; call(G.hash_268, undefined, t52020, uint32_t(3)); })))); }); Value dens_29134 = ({ const Value t52022[] = {get(world_29107, NM(516), SITE(32662)), Value(2515.0), Value(({ double t52023 = (num(u_29131) * 9.0); (t52023 + j_29129); }))}; call(G.noise_269, undefined, t52022, uint32_t(3)); });
if (less(dens_29134, Value((-0.25)), 0)) {
continue;
}
const Value t52025 = listOf(({ Value t52024 = add(cx_29114, Value(((num(a2_29115) * q2_29133) * std::cos(gz_29132)))); f3232(t52024, add(zc_29117, Value(((num(b_29116) * q2_29133) * std::sin(gz_29132)))), PX_29105, PY_29106, H7_29109); })); Value x_29135 = element(t52025, 0.0); Value y_29136 = element(t52025, 1.0);
if ((less(x_29135, Value((num(get(get(K2_29100, NM(488), SITE(32663)), NM(7), SITE(32664))) - 4.0)), 0) || less(x_29135, add(get(K2_29100, NM(526), SITE(32665)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t52026 = c2_29101; ({ const Value t52027[] = {Value((num(x_29135) - 1.7)), Value((num(y_29136) - 1.6)), Value(3.4), Value(1.7)}; invoke(t52026, NM(120), SITE(32666), t52027, uint32_t(4)); }); });
}
} }
(void)({ const Value t52029 = ({ const Value t52028[] = {pink_29122, Value((0.9 - (0.2 * j_29129)))}; call(css12_29102, undefined, t52028, uint32_t(2)); }); set(c2_29101, NM(27), t52029, SITE(32667)); t52029; });
(void)({ const Value t52030 = c2_29101; invoke(t52030, NM(204), SITE(32668), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_29104, NM(548), SITE(32669)), Value(0.05), 1)) {
{
(void)f3233(0.98, c2_29101, world_29107, cx_29114, a2_29115, zc_29117, b_29116, PX_29105, PY_29106, H7_29109);
(void)({ const Value t52032 = ({ const Value t52031[] = {get(L5_29104, NM(49), SITE(32670)), Value((0.06 * num(get(L5_29104, NM(548), SITE(32671)))))}; call(css12_29102, undefined, t52031, uint32_t(2)); }); set(c2_29101, NM(27), t52032, SITE(32672)); t52032; });
(void)({ const Value t52033 = c2_29101; invoke(t52033, NM(204), SITE(32673), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t52034 = c2_29101; invoke(t52034, NM(40), SITE(32674), nullptr, uint32_t(0)); });
return undefined;
}
// either3 105637
Value f3246(Value k_29276, Value A3_29273, Value B14_29274) { 
return ({ const Value t52256 = element(A3_29273, k_29276); truthy(t52256) ? t52256 : element(B14_29274, k_29276); });
}
// X 105859
Value w3270(const Call& c) { (void)c;   const Value P15_29466 = c.fn->held_()[0]; const Value w_29472 = c.fn->held_()[1];  Value a2_29476 = c[0]; 
return ({ const Value t52772 = P15_29466; ({ const Value t52773[] = {add(a2_29476, Value((num(w_29472) / 2.0)))}; invoke(t52772, NM(481), SITE(33018), t52773, uint32_t(1)); }); });
}
// function 105869
Value w3272(const Call& c) { (void)c;     Value v_29479 = c[0]; 
return Value((num(v_29479) * 0.94));
}
// function 111626
Value w3327(const Call& c) { (void)c;     Value v_30034 = c[0]; 
return Value((num(v_30034) * 0.5));
}
// function 115525
Value w3409(const Call& c) { (void)c;   const Value q2_30678 = c.fn->held_()[0]; Box* k_30767 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30768 = c[0]; 
return Value(({ double t55779 = ({ double t55776 = ({ double t55775 = ({ Value t55774 = ({ Value t55773 = get(q2_30678, NM(1718), SITE(34771)); element(t55773, k_30767->v); }); (num(t55774) - num(get(o_30768, NM(103), SITE(34772)))); }); (t55775 * num(get(o_30768, NM(370), SITE(34773)))); }); (t55776 - (num(get(o_30768, NM(85), SITE(34774))) / 2.0)); }); (t55779 < ({ double t55778 = (14.0 + (num(get(o_30768, NM(296), SITE(34775))) * 2.0)); (t55778 + (({ Value t55777 = get(o_30768, NM(296), SITE(34776)); (num(t55777) * num(get(o_30768, NM(296), SITE(34777)))); }) / 3.0)); })); }));
}
// avenue2 117269
Value f3454(Value K2_31102, Value Q6_31103, Value z_31104, double share9_31105) { Globals& G = *now_; if (missing(share9_31105)) share9_31105 = 0.6; 
if (truthy(get(K2_31102, NM(1728), SITE(35188)))) {
{
(void)({ const Value t56373 = K2_31102; ({ const Value t56374[] = {TX(2302), made(SHAPE(554), {z_31104, Value(share9_31105)})}; invoke(t56373, NM(1728), SITE(35189), t56374, uint32_t(2)); }); });
return undefined;
}
}
const Value t56375 = K2_31102; needObject(t56375); Value c2_31106 = get(t56375, NM(186), SITE(35190)); Value time_31107 = get(t56375, NM(507), SITE(35191)); const Value t56377 = listOf(({ const Value t56376[] = {K2_31102, z_31104, Value(4.0)}; call(G.span3_3703, undefined, t56376, uint32_t(3)); })); Value x02_31108 = element(t56377, 0.0); Value x12_31109 = element(t56377, 1.0); double G23_31110 = 17.0;
for (Walk t56378(listed({Value(1.0), Value((-1.0))})); t56378.next();) { Value d_31111 = t56378.now();
{
double v_31112 = (num(d_31111) * (11.0 + (3.0 * num(({ const Value t56379[] = {get(Q6_31103, NM(516), SITE(35192)), Value(double(i32(num(z_31104)) | i32(0.0))), add(d_31111, Value(2.0))}; call(G.hash_268, undefined, t56379, uint32_t(3)); }))))); double off3_31113 = (v_31112 * num(time_31107)); Value l_31114 = Value(array());
{ double i_31116 = std::floor(((num(x02_31108) - off3_31113) / G23_31110));
for (; ({ double t56381 = i_31116; (t56381 <= std::ceil(((num(x12_31109) - off3_31113) / G23_31110))); }); (i_31116 = (i_31116 + 1.0))) {
{
if (less(({ const Value t56382[] = {get(Q6_31103, NM(516), SITE(35193)), add(Value(7210.0), d_31111), Value(double(i32(num(z_31104)) | i32(0.0))), Value(i_31116)}; call(G.hash_268, undefined, t56382, uint32_t(4)); }), Value(share9_31105), 1)) {
continue;
}
double X_31117 = ({ double t56384 = ((i_31116 * G23_31110) + off3_31113); (t56384 + (6.0 * num(({ const Value t56383[] = {get(Q6_31103, NM(516), SITE(35194)), Value(7212.0), Value(i_31116)}; call(G.hash_268, undefined, t56383, uint32_t(3)); })))); });
if ((less(Value(X_31117), add(({ const Value t56385 = Q6_31103; ({ const Value t56386[] = {z_31104}; invoke(t56385, NM(60), SITE(35195), t56386, uint32_t(1)); }); }), Value(4.0)), 0) || (X_31117 > (num(({ const Value t56387 = Q6_31103; ({ const Value t56388[] = {z_31104}; invoke(t56387, NM(129), SITE(35196), t56388, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t56389 = l_31114; ({ const Value t56390[] = {({ const Value t56391 = K2_31102; ({ const Value t56392[] = {Value(X_31117), z_31104}; invoke(t56391, NM(523), SITE(35197), t56392, uint32_t(2)); }); }), ({ const Value t56393 = K2_31102; ({ const Value t56394[] = {add(({ const Value t56395 = Q6_31103; ({ const Value t56396[] = {Value(X_31117)}; invoke(t56395, NM(611), SITE(35198), t56396, uint32_t(1)); }); }), Value(0.8)), Value((num(z_31104) - num(d_31111)))}; invoke(t56393, NM(524), SITE(35199), t56394, uint32_t(2)); }); })}; invoke(t56389, NM(2), SITE(35200), t56390, uint32_t(2)); }); });
}
} }
(void)({ const Value t56399 = ({ const Value t56397 = K2_31102; ({ const Value t56398[] = {(less(d_31111, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t56397, NM(479), SITE(35201), t56398, uint32_t(2)); }); }); set(c2_31106, NM(27), t56399, SITE(35202)); t56399; });
double e_31115 = Jmax(1.2, ({ double t56400 = (0.7 * num(get(K2_31102, NM(116), SITE(35203)))); (t56400 / num(add(z_31104, get(K2_31102, NM(517), SITE(35204))))); }));
{ double i_31118 = 0.0;
for (; ({ double t56402 = i_31118; less(Value(t56402), lengthOf(l_31114, SITE(35205)), 0); }); (void)(i_31118 = (i_31118 + 2.0))) {
(void)({ const Value t56403 = c2_31106; ({ const Value t56404[] = {element(l_31114, i_31118), element(l_31114, (i_31118 + 1.0)), Value((e_31115 * 1.5)), Value(e_31115)}; invoke(t56403, NM(46), SITE(35206), t56404, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// r4 117421
Value f3470(Value n3_31249, Value Q6_31228, double key7_31233, Box* i_31240) { Globals& G = *now_; 
return ({ const Value t56679[] = {add(get(Q6_31228, NM(516), SITE(35415)), Value(key7_31233)), add(Value(7320.0), n3_31249), i_31240->v}; call(G.hash_268, undefined, t56679, uint32_t(3)); });
}
Value w3470(const Call& c) { (void)c; const Value Q6_31228 = c.fn->held_()[0]; const double key7_31233 = num(c.fn->held_()[1]); Box* i_31240 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3470(c[0], Q6_31228, key7_31233, i_31240)); }
// cells4 117566
Value f3479(Value z_31309, Value G23_31310, Value f__31311, Value K2_31287, Value Q6_31288) { Globals& G = *now_; 
const Value t56895 = listOf(({ const Value t56894[] = {K2_31287, z_31309, G23_31310}; call(G.span3_3703, undefined, t56894, uint32_t(3)); })); Value x02_31312 = element(t56895, 0.0); Value x12_31313 = element(t56895, 1.0);
{ Box* i_31314 = box(Value(std::floor((num(x02_31312) / num(G23_31310)))));
for (bool t56896 = false;; t56896 = true) { if (t56896) { i_31314 = box(i_31314->v); (i_31314->v = Value((num(i_31314->v) + 1.0)));
 } if (!({ Value t56897 = i_31314->v; less(t56897, Value(std::ceil((num(x12_31313) / num(G23_31310)))), 2); })) break;
(void)({ const Value t56898[] = {i_31314->v, Value(function(w3480, "", 1, {Q6_31288, z_31309, Value(reinterpret_cast<uint64_t>(i_31314), 0)}, 2))}; call(f__31311, undefined, t56898, uint32_t(2)); });
} }
return undefined;
}
Value w3479(const Call& c) { (void)c; const Value K2_31287 = c.fn->held_()[0]; const Value Q6_31288 = c.fn->held_()[1]; return Value(f3479(c[0], c[1], c[2], K2_31287, Q6_31288)); }
// gems 118091
Value f3552(double z_31652, double cell3_31653, double a2_31654, double b_31655, double share9_31656, Value K2_31606, Value Q6_31607) { 
return f3438(K2_31606, Q6_31607, Value(z_31652), made(SHAPE(574), {TX(2296), Value(cell3_31653), Value(share9_31656), listed({Value(a2_31654), Value(b_31655)}), Value(8.0)}));
}
// side8 118413
Value f3580(Value X_31890, double d_31891, double u_31892, Value l_31885, Value h4_31882, Value world_31875) { Globals& G = *now_; 
(void)({ const Value t58391 = l_31885; ({ const Value t58392[] = {listed({X_31890, Value((num(f3579(X_31890, world_31875)) - 2.0))})}; invoke(t58391, NM(2), SITE(36378), t58392, uint32_t(1)); }); });
(void)({ const Value t58393 = l_31885; ({ const Value t58394[] = {listed({X_31890, add(f3579(X_31890, world_31875), Value(6.2))})}; invoke(t58393, NM(2), SITE(36379), t58394, uint32_t(1)); }); });
{ double e_31893 = 0.0;
for (; (e_31893 <= 12.0); (e_31893 = (e_31893 + 1.0))) {
{
double H7_31894 = (6.2 + (e_31893 * 2.4));
(void)({ const Value t58396 = l_31885; ({ const Value t58397[] = {listed({add(X_31890, Value((d_31891 * ({ double t58399 = ((0.4 + (H7_31894 * 0.16)) + (1.3 * num(({ const Value t58398[] = {get(h4_31882, NM(516), SITE(36380)), Value((7700.0 + u_31892)), Value((H7_31894 / 5.0))}; call(G.noise_269, undefined, t58398, uint32_t(3)); })))); (t58399 - (truthy(e_31893) ? 0.0 : 0.4)); })))), add(f3579(X_31890, world_31875), Value(H7_31894))})}; invoke(t58396, NM(2), SITE(36381), t58397, uint32_t(1)); }); });
}
} }
return undefined;
}
// one11 118692
double f3608(double e_32093, double n3_32094, Value Q6_32081) { Globals& G = *now_; 
return double(i32((num(({ const Value t58851[] = {get(Q6_32081, NM(516), SITE(36703)), Value(7801.0), Value(e_32093)}; call(G.hash_268, undefined, t58851, uint32_t(3)); })) * n3_32094)) | i32(0.0));
}
// earth 118872
Value f3643(Value c2_32224, double r4_32225, Value li_32226) { Globals& G = *now_; 
(void)({ const Value t59047 = c2_32224; invoke(t59047, NM(35), SITE(36858), nullptr, uint32_t(0)); });
Value h4_32227 = ({ const Value t59048 = c2_32224; ({ const Value t59049[] = {Value(0.0), Value(0.0), Value((r4_32225 * 0.9)), Value(0.0), Value(0.0), Value((r4_32225 * 1.35))}; invoke(t59048, NM(44), SITE(36859), t59049, uint32_t(6)); }); });
(void)({ const Value t59050 = h4_32227; ({ const Value t59051[] = {Value(0.0), ({ const Value t59052[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_2576, undefined, t59052, uint32_t(2)); })}; invoke(t59050, NM(45), SITE(36860), t59051, uint32_t(2)); }); });
(void)({ const Value t59053 = h4_32227; ({ const Value t59054[] = {Value(1.0), ({ const Value t59055[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_2576, undefined, t59055, uint32_t(2)); })}; invoke(t59053, NM(45), SITE(36861), t59054, uint32_t(2)); }); });
(void)({ const Value t59056 = h4_32227; set(c2_32224, NM(27), t59056, SITE(36862)); t59056; });
(void)({ const Value t59057 = c2_32224; ({ const Value t59058[] = {Value(((-r4_32225) * 1.4)), Value(((-r4_32225) * 1.4)), Value((r4_32225 * 2.8)), Value((r4_32225 * 2.8))}; invoke(t59057, NM(46), SITE(36863), t59058, uint32_t(4)); }); });
(void)({ const Value t59059[] = {c2_32224, Value(r4_32225)}; call(G.round10_3759, undefined, t59059, uint32_t(2)); });
(void)({ const Value t59060 = c2_32224; invoke(t59060, NM(35), SITE(36864), nullptr, uint32_t(0)); });
(void)({ const Value t59061 = c2_32224; invoke(t59061, NM(121), SITE(36865), nullptr, uint32_t(0)); });
(void)({ const Value t59063 = ({ const Value t59062[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_2576, undefined, t59062, uint32_t(1)); }); set(c2_32224, NM(27), t59063, SITE(36866)); t59063; });
(void)({ const Value t59064 = c2_32224; ({ const Value t59065[] = {Value((-r4_32225)), Value((-r4_32225)), Value((2.0 * r4_32225)), Value((2.0 * r4_32225))}; invoke(t59064, NM(46), SITE(36867), t59065, uint32_t(4)); }); });
for (Walk t59066(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t59066.next();) { const Value t59067 = listOf(t59066.now()); Value x_32228 = element(t59067, 0.0); Value y_32229 = element(t59067, 1.0); Value w_32230 = element(t59067, 2.0); Value hh_32231 = element(t59067, 3.0); Value a2_32232 = element(t59067, 4.0); Value col_32233 = element(t59067, 5.0);
{
(void)({ const Value t59068 = c2_32224; invoke(t59068, NM(119), SITE(36868), nullptr, uint32_t(0)); });
{ double i_32234 = 0.0;
for (; (i_32234 <= 18.0); (i_32234 = (i_32234 + 1.0))) {
{
double t_32235 = ({ double t59070 = (i_32234 / 18.0); (t59070 * G.TAU50_3748); }); double k_32236 = (1.0 + (0.28 * num(({ const Value t59071[] = {Value(77.0), Value(double(i32((num(x_32228) * 90.0)) | i32(0.0))), Value((Jmod(i_32234, 18.0) * 0.8))}; call(G.noise_269, undefined, t59071, uint32_t(3)); }))));
double px3_32237 = (({ Value t59072 = add(x_32228, Value((((std::cos(t_32235) * num(w_32230)) * k_32236) * std::cos(num(a2_32232))))); (num(t59072) - (((std::sin(t_32235) * num(hh_32231)) * k_32236) * std::sin(num(a2_32232)))); }) * r4_32225); double py2_32238 = (num(({ Value t59073 = add(y_32229, Value((((std::cos(t_32235) * num(w_32230)) * k_32236) * std::sin(num(a2_32232))))); add(t59073, Value((((std::sin(t_32235) * num(hh_32231)) * k_32236) * std::cos(num(a2_32232))))); })) * r4_32225);
if (truthy(i_32234)) { (void)({ const Value t59074 = c2_32224; ({ const Value t59075[] = {Value(px3_32237), Value(py2_32238)}; invoke(t59074, NM(276), SITE(36869), t59075, uint32_t(2)); }); });
 } else { (void)({ const Value t59076 = c2_32224; ({ const Value t59077[] = {Value(px3_32237), Value(py2_32238)}; invoke(t59076, NM(326), SITE(36870), t59077, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t59079 = ({ const Value t59078[] = {col_32233, Value(0.9)}; call(G.css2_2576, undefined, t59078, uint32_t(2)); }); set(c2_32224, NM(27), t59079, SITE(36871)); t59079; });
(void)({ const Value t59080 = c2_32224; invoke(t59080, NM(204), SITE(36872), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59081 = TX(225); set(c2_32224, NM(325), t59081, SITE(36873)); t59081; });
{ double i_32239 = 0.0;
for (; (i_32239 < 15.0); (i_32239 = (i_32239 + 1.0))) {
{
double y_32240 = (((num(({ const Value t59083[] = {Value(5.0), Value(i_32239)}; call(G.hash_268, undefined, t59083, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_32241 = (((num(({ const Value t59084[] = {Value(6.0), Value(i_32239)}; call(G.hash_268, undefined, t59084, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_32242 = (0.16 + (0.34 * num(({ const Value t59085[] = {Value(7.0), Value(i_32239)}; call(G.hash_268, undefined, t59085, uint32_t(2)); }))));
(void)({ const Value t59086 = c2_32224; invoke(t59086, NM(119), SITE(36874), nullptr, uint32_t(0)); });
(void)({ const Value t59087 = c2_32224; ({ const Value t59088[] = {Value(((x_32241 - w_32242) * r4_32225)), Value(((y_32240 + 0.04) * r4_32225))}; invoke(t59087, NM(326), SITE(36875), t59088, uint32_t(2)); }); });
(void)({ const Value t59089 = c2_32224; ({ const Value t59090[] = {Value((x_32241 * r4_32225)), Value(((y_32240 - 0.12) * r4_32225)), Value(((x_32241 + w_32242) * r4_32225)), Value(((y_32240 + (0.1 * (num(({ const Value t59091[] = {Value(8.0), Value(i_32239)}; call(G.hash_268, undefined, t59091, uint32_t(2)); })) - 0.4))) * r4_32225))}; invoke(t59089, NM(327), SITE(36876), t59090, uint32_t(4)); }); });
(void)({ const Value t59094 = ({ const Value t59092[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t59093[] = {Value(9.0), Value(i_32239)}; call(G.hash_268, undefined, t59093, uint32_t(2)); })))))}; call(G.css2_2576, undefined, t59092, uint32_t(2)); }); set(c2_32224, NM(289), t59094, SITE(36877)); t59094; });
(void)({ const double t59096 = ((0.05 + (0.09 * num(({ const Value t59095[] = {Value(10.0), Value(i_32239)}; call(G.hash_268, undefined, t59095, uint32_t(2)); })))) * r4_32225); set(c2_32224, NM(290), Value(t59096), SITE(36878)); t59096; });
(void)({ const Value t59097 = c2_32224; invoke(t59097, NM(291), SITE(36879), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59098 = c2_32224; invoke(t59098, NM(40), SITE(36880), nullptr, uint32_t(0)); });
(void)({ const Value t59099[] = {c2_32224, Value(r4_32225), li_32226, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_7880, undefined, t59099, uint32_t(5)); });
(void)({ const Value t59100 = c2_32224; invoke(t59100, NM(40), SITE(36881), nullptr, uint32_t(0)); });
(void)({ const Value t59101 = c2_32224; invoke(t59101, NM(35), SITE(36882), nullptr, uint32_t(0)); });
(void)({ const Value t59102 = c2_32224; ({ const Value t59103[] = {element(li_32226, 0.0)}; invoke(t59102, NM(279), SITE(36883), t59103, uint32_t(1)); }); });
(void)({ const Value t59104 = c2_32224; invoke(t59104, NM(119), SITE(36884), nullptr, uint32_t(0)); });
(void)({ const Value t59105 = c2_32224; ({ const Value t59106[] = {Value(0.0), Value(0.0), Value(r4_32225), Value((-1.2)), Value(1.2)}; invoke(t59105, NM(275), SITE(36885), t59106, uint32_t(5)); }); });
(void)({ const Value t59108 = ({ const Value t59107[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_2576, undefined, t59107, uint32_t(2)); }); set(c2_32224, NM(289), t59108, SITE(36886)); t59108; });
(void)({ const double t59109 = 0.9; set(c2_32224, NM(290), Value(t59109), SITE(36887)); t59109; });
(void)({ const Value t59110 = c2_32224; invoke(t59110, NM(291), SITE(36888), nullptr, uint32_t(0)); });
(void)({ const Value t59111 = c2_32224; invoke(t59111, NM(40), SITE(36889), nullptr, uint32_t(0)); });
return undefined;
}
// function 120691
Value w3704(const Call& c) { (void)c;   const Value a2_32799 = c.fn->held_()[0]; const Value b_32800 = c.fn->held_()[1]; const double H7_32804 = num(c.fn->held_()[2]);  Value u_32807 = c[0]; 
return listed({listed({add(a2_32799, Value(((num(b_32800) - num(a2_32799)) * num(u_32807)))), Value(0.3)}), listed({add(a2_32799, Value(((num(b_32800) - num(a2_32799)) * num(u_32807)))), Value((H7_32804 - 0.12))})});
}
// hi 120885
Value f3719(double X_32934, Value Y_32908, Value N8_32904, Value dx_32906, Value i0_32903) { Globals& G = *now_; 
Value j_32935 = f3718(X_32934, dx_32906, i0_32903, N8_32904); double a2_32936 = double(i32(num(j_32935)) | i32(0.0));
return ({ const Value t60745[] = {element(Y_32908, a2_32936), element(Y_32908, Jmin((num(N8_32904) - 1.0), (a2_32936 + 1.0))), Value((num(j_32935) - a2_32936))}; call(G.mix3_265, undefined, t60745, uint32_t(3)); });
}
// function 121704
Value w3756(const Call& c) { (void)c;   const double X_33209 = num(c.fn->held_()[0]); const double G23_33203 = num(c.fn->held_()[1]);  Value q2_33214 = c[0]; 
return Value(((equal(get(q2_33214, NM(83), SITE(38114)), TX(587)) && less(get(q2_33214, NM(522), SITE(38115)), Value(90.0), 0)) && (std::fabs(((X_33209 + (G23_33203 / 2.0)) - num(get(q2_33214, NM(103), SITE(38116))))) < 26.0)));
}
// function 123395
Value w3842(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33894 = c.fn->held_()[0]; const double w_33895 = num(c.fn->held_()[1]); const Value s2_33897 = c.fn->held_()[2];  Value K3_33915 = c[0]; Value P16_33916 = c[1]; 
return ({ const Value t62761[] = {K3_33915, P16_33916, add(a2_33894, Value((w_33895 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t62762[] = {listed({TX(2427), TX(2405), TX(2428)}), ({ const Value t62763[] = {s2_33897, Value(9.0)}; call(G.hash_268, undefined, t62763, uint32_t(2)); })}; call(G.pickOf3_3981, undefined, t62762, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3939, undefined, t62761, uint32_t(10)); });
}
// oldshop_ 123577
Value f3868(Value K2_34063, Value P15_34064, Value a2_34065, Value w_34066, Value s2_34067, Value X_34068) { Globals& G = *now_; 
const Value t63061 = K2_34063; needObject(t63061); Value L5_34069 = get(t63061, NM(207), SITE(39152)); Value f3_34070 = ({ const Value t63062[] = {K2_34063}; call(G.near6_3193, undefined, t63062, uint32_t(1)); }); bool two11_34072 = less(f3869(1.0, s2_34067), Value(0.75), 0); double y_34073 = (two11_34072 ? 5.6 : 3.1); Value wood5_34074 = ({ const Value t63063[] = {({ Value t63064 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t63064, double(i32((num(f3869(2.0, s2_34067)) * 3.0)) | i32(0.0))); })}; call(f3_34070, undefined, t63063, uint32_t(1)); }); Value tile2_34075 = ({ const Value t63065[] = {({ Value t63066 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t63066, double(i32((num(f3869(3.0, s2_34067)) * 3.0)) | i32(0.0))); })}; call(f3_34070, undefined, t63065, uint32_t(1)); });
(void)({ const Value t63067 = P15_34064; ({ const Value t63068[] = {add(a2_34065, Value(0.2)), Value(0.0), Value((num(w_34066) - 0.4)), Value(y_34073), ({ const Value t63069[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_34070, undefined, t63069, uint32_t(1)); })}; invoke(t63067, NM(488), SITE(39153), t63068, uint32_t(5)); }); });
(void)({ const Value t63070 = P15_34064; ({ const Value t63071[] = {add(a2_34065, Value(0.2)), Value(0.0), Value((num(w_34066) - 0.4)), Value(0.5), wood5_34074}; invoke(t63070, NM(488), SITE(39154), t63071, uint32_t(5)); }); });
(void)({ Value t63072 = add(a2_34065, Value(0.3)); double t63073 = (num(w_34066) - 0.6); f3838(K2_34063, P15_34064, t63072, t63073, 2.9, s2_34067, X_34068, made(SHAPE(230), {Value((num(f3869(4.0, s2_34067)) * 0.8))})); });
if (two11_34072) {
{
(void)({ const Value t63074 = P15_34064; ({ const Value t63075[] = {listed({listed({Value((num(a2_34065) - 0.2)), Value(2.95)}), listed({add(a2_34065, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_34065, w_34066)) - 0.3)), Value(3.6)}), listed({add(add(a2_34065, w_34066), Value(0.2)), Value(2.95)})}), tile2_34075}; invoke(t63074, NM(487), SITE(39155), t63075, uint32_t(2)); }); });
(void)({ const Value t63076 = P15_34064; ({ const Value t63077[] = {add(a2_34065, Value(0.8)), Value(4.0), Value((num(w_34066) - 1.6)), Value(1.2), ({ const Value t63078 = K2_34063; ({ const Value t63079[] = {({ const Value t63080 = K2_34063; ({ const Value t63081[] = {({ const Value t63082 = L5_34069; ({ const Value t63083[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t63082, NM(193), SITE(39156), t63083, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t63084[] = {K2_34063, f3869(5.0, s2_34067), Value(0.3)}; call(G.windows2_3927, undefined, t63084, uint32_t(3)); }))))}; invoke(t63080, NM(480), SITE(39157), t63081, uint32_t(3)); }); })}; invoke(t63078, NM(479), SITE(39158), t63079, uint32_t(1)); }); })}; invoke(t63076, NM(488), SITE(39159), t63077, uint32_t(5)); }); });
(void)({ const Value t63085 = P15_34064; ({ const Value t63086[] = {({ Arr* t63087 = array(1); spread(t63087, ({ const Value t63088 = global(NM(122), SITE(39160)); ({ const Value t63089[] = {made(SHAPE(6), {Value(Jmax(4.0, double(i32((num(w_34066) * 1.6)) | i32(0.0))))}), Value(function(w3870, "", 3, {a2_34065, w_34066}, 2))}; invoke(t63088, NM(123), SITE(39161), t63089, uint32_t(2)); }); })); Value{t63087}; }), wood5_34074, Value(1.0)}; invoke(t63085, NM(210), SITE(39162), t63086, uint32_t(3)); }); });
}
}
(void)({ const Value t63090[] = {K2_34063, P15_34064, add(a2_34065, Value((num(w_34066) / 2.0))), Value((num(w_34066) - 0.4)), Value(y_34073), Value((two11_34072 ? 2.0 : 1.9)), tile2_34075, made(SHAPE(622), {(less(f3869(6.0, s2_34067), Value(0.4), 0) ? TX(578) : TX(574)), Value(0.7), Value(0.5)})}; call(G.roof4_3935, undefined, t63090, uint32_t(8)); });
return undefined;
}
Value w3868(const Call& c) { (void)c;  return Value(f3868(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 123828
Value w3898(const Call& c) { (void)c;   const Value c2_34168 = c.fn->held_()[0]; const Value PX_34173 = c.fn->held_()[1]; const Value zn_34193 = c.fn->held_()[2]; const double Zn_34165 = num(c.fn->held_()[3]); const double H7_34167 = num(c.fn->held_()[4]); const Value a0_34190 = c.fn->held_()[5]; const Value b0_34191 = c.fn->held_()[6]; const Value PY_34174 = c.fn->held_()[7]; const Value world_34172 = c.fn->held_()[8];  Value X_34235 = c[0]; Value i_34236 = c[1]; 
return ({ const Value t63541 = c2_34168; const Value t63542 = element(t63541, (truthy(i_34236) ? TX(257) : TX(258))); ({ const Value t63543[] = {({ const Value t63544[] = {X_34235, Value(f3888(X_34235, Zn_34165, H7_34167, a0_34190, b0_34191))}; call(PX_34173, undefined, t63544, uint32_t(2)); }), ({ double t63545 = f3888(X_34235, Zn_34165, H7_34167, a0_34190, b0_34191); f3889(X_34235, Value(t63545), Value((f3887(X_34235, H7_34167, a0_34190, b0_34191) - 0.1)), PY_34174, world_34172); })}; call(t63542, t63541, t63543, uint32_t(2)); }); });
}
// spot7 129540
Value f4077(Value X_35698, Value z_35699, Value sc_35688, Value out10_35690, Value side8_35696) { 
Value p_35700 = ({ const Value t67197 = sc_35688; ({ const Value t67198[] = {X_35698, out10_35690}; invoke(t67197, NM(178), SITE(41231), t67198, uint32_t(2)); }); }); double o_35701 = (num(side8_35696) * (less(side8_35696, Value(0.0), 0) ? (num(z_35699) - 30.0) : (num(add(get(p_35700, NM(774), SITE(41232)), z_35699)) - 35.6))); double b_35702 = std::fabs(o_35701);
if (less(Value(b_35702), add((less(side8_35696, Value(0.0), 0) ? get(p_35700, NM(768), SITE(41233)) : get(p_35700, NM(774), SITE(41234))), Value(2.0)), 0)) {
return null;
}
double q2_35703 = (num(side8_35696) * b_35702); Value e_35704 = Value(function(w4078, "e", 2, {p_35700, Value(q2_35703), out10_35690}, 2));
return made(SHAPE(659), {p_35700, ({ const Value t67199 = sc_35688; ({ const Value t67200[] = {p_35700, side8_35696, Value(b_35702), X_35698}; invoke(t67199, NM(775), SITE(41235), t67200, uint32_t(4)); }); }), e_35704});
}
// drop 129698
double f4091(Value w_35831, Value land2_35832, Value X_35833, Value z_35834, Value side8_35835) { Globals& G = *now_; 
Value b_35836 = ({ const Value t67330[] = {w_35831, X_35833}; call(G.at12_4210, undefined, t67330, uint32_t(2)); });
if (!truthy(b_35836)) {
return 0.0;
}
double e_35837 = ({ double t67331 = (num(X_35833) - num(get(b_35836, NM(103), SITE(41293)))); Jmin(t67331, (num(get(b_35836, NM(101), SITE(41294))) - num(X_35833))); });
return ({ Value t67341 = ({ const Value t67332 = land2_35832; ({ const Value t67333[] = {X_35833, z_35834, side8_35835}; invoke(t67332, NM(531), SITE(41295), t67333, uint32_t(3)); }); }); Jmax(num(t67341), ((e_35837 < 2.0) ? 0.0 : ({ double t67340 = ({ Value t67338 = get(b_35836, NM(693), SITE(41296)); Jmin(num(t67338), ({ double t67337 = G.HEAD3_4208; (t67337 + (((e_35837 - 2.0) * 0.62) * (1.0 + ({ double t67336 = (0.55 * num(({ const Value t67334[] = {get(w_35831, NM(516), SITE(41297)), Value(2663.0), Value((num(X_35833) / 23.0)), Value(((num(side8_35835) * (num(z_35834) - 33.0)) / 9.0))}; call(G.noise2_270, undefined, t67334, uint32_t(4)); }))); (t67336 * num(({ const Value t67335[] = {Value(e_35837), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t67335, uint32_t(3)); }))); })))); })); }); (t67340 * (1.0 - num(({ const Value t67339[] = {Value(std::fabs((num(z_35834) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t67339, uint32_t(3)); })))); }))); });
}
// function 130197
Value w4196(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36357 = c.fn->held_()[0];  Value e_36364 = c[0]; 
return ({ const Value t68278[] = {sc_36357, get(e_36364, NM(1204), SITE(42079))}; call(G.R__4231, undefined, t68278, uint32_t(2)); });
}
// q2 130723
Value f4285(double e_37114, double x_37115, double k_37110, double g_37107) { 
return listed({Value(x_37115), Value(((k_37110 * 7.0) + (e_37114 * g_37107)))});
}
// function 132296
Value w4399(const Call& c) { (void)c;     Value p_38028 = c[0]; Value q2_38029 = c[1]; 
return Value((num(p_38028) - num(q2_38029)));
}
// free4 132519
bool f4421(Value e_38250, Value s2_38251, Value list5_37987) { 
return !truthy(({ const Value t71406 = list5_37987; ({ const Value t71407[] = {Value(function(w4422, "", 1, {e_38250, s2_38251}, 2))}; invoke(t71406, NM(73), SITE(44018), t71407, uint32_t(1)); }); }));
}
// function 137667
Value w4596(const Call& c) { (void)c;   const Value l_39627 = c.fn->held_()[0];  Value i_39642 = c[0]; 
return Value(equal(get(element(l_39627, i_39642), NM(83), SITE(45420)), TX(2614)));
}
// function 137992
Value w4650(const Call& c) { (void)c;   const Value q2_39863 = c.fn->held_()[0];  Value y2_39883 = c[0]; Value i_39884 = c[1]; Value l_39885 = c[2]; 
return Value((!truthy(i_39884) || ({ double t74229 = (num(y2_39883) - num(element(l_39885, (num(i_39884) - 1.0)))); (t74229 > ((num(get(q2_39863, NM(140), SITE(45916))) * 0.012) + 0.02)); })));
}
// function 138238
Value w4707(const Call& c) { (void)c;     Value e_40160 = c[0]; 
return element(e_40160, 1.0);
}
// feet 140138
Value f4869(Value A3_41225, Value st6_41226) { Globals& G = *now_; 
Value m3_41227 = get(get(A3_41225, NM(4), SITE(47482)), NM(457), SITE(47483)); double d_41228 = ({ Value t76446 = get(m3_41227, NM(103), SITE(47484)); (num(t76446) - num(get(st6_41226, NM(103), SITE(47485)))); });
if (((d_41228 < (-8.0)) || (d_41228 > 60.0))) {
return undefined;
}
Value g_41229 = get(get(A3_41225, NM(537), SITE(47486)), NM(127), SITE(47487)); Value l_41230 = ({ const Value t76448 = A3_41225; Value t76447 = get(t76448, NM(1910), SITE(47488)); if (!truthy(t76447)) { t76447 = ({ const Value t76449[] = {Value((num(lengthOf(G.BOXES3_4610, SITE(47490))) * 54.0))}; construct(global(NM(205), SITE(47491)), t76449, uint32_t(1)); }); set(t76448, NM(1910), t76447, SITE(47489)); } t76447; }); Value e_41231 = get(A3_41225, NM(287), SITE(47492));
double j_41232 = 0.0;
for (Walk t76450(G.BOXES3_4610); t76450.next();) { Value o_41233 = t76450.now();
for (Walk t76451(G.CORNER2_4609); t76451.next();) { const Value t76452 = listOf(t76451.now()); Value u_41234 = element(t76452, 0.0); Value v_41235 = element(t76452, 1.0);
{
Value p_41236 = ({ const Value t76453 = get(A3_41225, NM(1565), SITE(47493)); ({ const Value t76454[] = {({ Value t76456 = ({ Value t76455 = get(m3_41227, NM(103), SITE(47494)); add(t76455, Value((G.FIRST3_4555 / 2.0))); }); add(t76456, Value((num(v_41235) * 0.36))); }), add(o_41233, Value((num(u_41234) * 0.27))), Value(0.012)}; invoke(t76453, NM(1054), SITE(47495), t76454, uint32_t(3)); }); });
(void)({ double t76460 = ({ const double t76458 = j_41232; j_41232 = (t76458 + 1.0); t76458; }); ({ const double t76459 = ({ Value t76457 = element(p_41236, 0.0); (num(t76457) - num(element(e_41231, 0.0))); }); put(l_41230, Value(t76460), Value(t76459)); t76459; }); });
(void)({ double t76464 = ({ const double t76462 = j_41232; j_41232 = (t76462 + 1.0); t76462; }); ({ const double t76463 = ({ Value t76461 = element(p_41236, 1.0); (num(t76461) - num(element(e_41231, 1.0))); }); put(l_41230, Value(t76464), Value(t76463)); t76463; }); });
(void)({ double t76468 = ({ const double t76466 = j_41232; j_41232 = (t76466 + 1.0); t76466; }); ({ const double t76467 = ({ Value t76465 = element(p_41236, 2.0); (num(t76465) - num(element(e_41231, 2.0))); }); put(l_41230, Value(t76468), Value(t76467)); t76467; }); });
(void)({ const Value t76470 = u_41234; put(l_41230, Value(({ const double t76469 = j_41232; j_41232 = (t76469 + 1.0); t76469; })), t76470); t76470; });
(void)({ const Value t76472 = v_41235; put(l_41230, Value(({ const double t76471 = j_41232; j_41232 = (t76471 + 1.0); t76471; })), t76472); t76472; });
(void)({ const double t76474 = 0.02; put(l_41230, Value(({ const double t76473 = j_41232; j_41232 = (t76473 + 1.0); t76473; })), Value(t76474)); t76474; });
(void)({ const double t76476 = 0.022; put(l_41230, Value(({ const double t76475 = j_41232; j_41232 = (t76475 + 1.0); t76475; })), Value(t76476)); t76476; });
(void)({ const double t76478 = 0.025; put(l_41230, Value(({ const double t76477 = j_41232; j_41232 = (t76477 + 1.0); t76477; })), Value(t76478)); t76478; });
(void)({ const double t76480 = 0.62; put(l_41230, Value(({ const double t76479 = j_41232; j_41232 = (t76479 + 1.0); t76479; })), Value(t76480)); t76480; });
}
}
}
(void)({ const Value t76481 = g_41229; ({ const Value t76482[] = {get(g_41229, NM(1826), SITE(47496))}; invoke(t76481, NM(1827), SITE(47497), t76482, uint32_t(1)); }); });
(void)({ const Value t76483 = g_41229; ({ const Value t76484[] = {Value(false)}; invoke(t76483, NM(1828), SITE(47498), t76484, uint32_t(1)); }); });
(void)({ const Value t76485 = get(A3_41225, NM(537), SITE(47499)); ({ const Value t76486[] = {TX(2576)}; invoke(t76485, NM(855), SITE(47500), t76486, uint32_t(1)); }); });
(void)({ const Value t76487 = g_41229; ({ const Value t76488[] = {element(get(get(get(get(get(A3_41225, NM(537), SITE(47501)), NM(124), SITE(47502)), NM(211), SITE(47503)), NM(125), SITE(47504)), NM(81), SITE(47505)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76487, NM(1829), SITE(47506), t76488, uint32_t(4)); }); });
(void)({ const Value t76489 = get(A3_41225, NM(537), SITE(47507)); ({ const Value t76490[] = {TX(2576), l_41230, Value(j_41232)}; invoke(t76489, NM(779), SITE(47508), t76490, uint32_t(3)); }); });
(void)({ const Value t76491 = g_41229; ({ const Value t76492[] = {Value(true)}; invoke(t76491, NM(1828), SITE(47509), t76492, uint32_t(1)); }); });
return undefined;
}
Value w4869(const Call& c) { (void)c;  return Value(f4869(c[0], c[1])); }
// dim15 140430
Value f4905(Value c2_41473, double f3_41474) { 
return listed({Value((num(element(c2_41473, 0.0)) * f3_41474)), Value((num(element(c2_41473, 1.0)) * f3_41474)), Value((num(element(c2_41473, 2.0)) * f3_41474))});
}
// quad2 140899
Value f4978(Value P42_41957, Value C42_41958, double k_41959, Value W42_41960, Value side8_41889, Value L5_41877) { 
for (Walk t77574((less(side8_41889, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t77574.next();) { Value v_41961 = t77574.now();
(void)({ const Value t77575 = L5_41877; ({ const Value t77576[] = {element(P42_41957, v_41961), element(C42_41958, v_41961), Value(k_41959), element(element(W42_41960, v_41961), 0.0), element(element(W42_41960, v_41961), 1.0)}; invoke(t77575, NM(691), SITE(48261), t77576, uint32_t(5)); }); });
}
return undefined;
}
// function 144902
Value w5167(const Call& c) { (void)c;   const Value skin4_42810 = c.fn->held_()[0];  Value p_42983 = c[0]; 
return Value(({ Value t79643 = element(p_42983, 2.0); (num(t79643) - num(({ const Value t79641 = skin4_42810; ({ const Value t79642[] = {element(p_42983, 1.0)}; invoke(t79641, NM(148), SITE(49437), t79642, uint32_t(1)); }); }))); }));
}
// function 144917
Value w5171(const Call& c) { (void)c;   const Value back0_42795 = c.fn->held_()[0]; const Value len3_42541 = c.fn->held_()[1];  Value u_42998 = c[0]; 
return add(back0_42795, Value((num(u_42998) * (num(len3_42541) - num(back0_42795)))));
}
// function 145258
Value w5248(const Call& c) { (void)c;   const Value l_43504 = c.fn->held_()[0];  Value q2_43505 = c[0]; Value i_43506 = c[1]; 
return listed({listed({element(l_43504, 0.0), element(l_43504, add(i_43506, Value(1.0))), q2_43505})});
}
// function 145587
Value w5278(const Call& c) { (void)c;   const Value at19_43614 = c.fn->held_()[0];  Value q2_43636 = c[0]; 
return f5275(({ Arr* t80043 = array(1); spread(t80043, q2_43636); const Value t80043r = call(at19_43614, undefined, t80043->a, uint32_t(t80043->n)); keep(t80043); t80043r; }));
}
// rearOf 148467
Value f5320(Value A3_43985, Value K2_43986, Value s2_43987, Value st6_43988) { Globals& G = *now_; 
Value w_43989 = get(A3_43985, NM(4), SITE(50002)); Value T6_43990 = get(get(A3_43985, NM(1195), SITE(50003)), NM(807), SITE(50004));
if (truthy(({ const Value t80637 = ({ const Value t80633 = get(w_43989, NM(457), SITE(50005)); truthy(t80633) ? t80633 : get(w_43989, NM(1903), SITE(50006)); }); truthy(t80637) ? t80637 : Value(!truthy(({ Value t80635; t80635 = ({ const Value t80636 = T6_43990; if (t80636.none()) goto L80634; get(t80636, NM(117), SITE(50007)); }); L80634: t80635; }))); }))) {
return null;
}
Value q2_43991 = ({ const Value t80638 = w_43989; ({ const Value t80639[] = {Value((num(s2_43987) - 6.0))}; invoke(t80638, NM(661), SITE(50008), t80639, uint32_t(1)); }); }); Value t_43992 = get(A3_43985, NM(1565), SITE(50009)); Value me_43993 = ({ const Value t80640 = t_43992; ({ const Value t80641[] = {s2_43987, Value(object())}; invoke(t80640, NM(81), SITE(50010), t80641, uint32_t(2)); }); }); double sn_43994 = std::sin(num(get(me_43993, NM(60), SITE(50011)))); double cs2_43995 = std::cos(num(get(me_43993, NM(60), SITE(50012)))); Value kind3_43996 = get(({ const Value t80642 = w_43989; ({ const Value t80643[] = {s2_43987, get(st6_43988, NM(174), SITE(50013))}; invoke(t80642, NM(81), SITE(50014), t80643, uint32_t(2)); }); }), NM(670), SITE(50015)); Value M7_43997 = f785(w_43989, s2_43987); double z_43998 = ({ Value t80648 = add(Value(30.0), ({ const Value t80644[] = {({ const Value t80645 = w_43989; ({ const Value t80646[] = {s2_43987}; invoke(t80645, NM(661), SITE(50016), t80646, uint32_t(1)); }); }), get(T6_43990, NM(143), SITE(50017))}; call(G.oursAt_297, undefined, t80644, uint32_t(2)); })); (num(t80648) - num(({ const Value t80647 = get(st6_43988, NM(442), SITE(50018)); truthy(t80647) ? t80647 : Value(0.0); }))); }); Value L5_43999 = get(K2_43986, NM(207), SITE(50019));
Value R6_44000 = G.out6_4945;
{ double i_44009 = 0.0;
for (; ({ double t80650 = i_44009; less(Value(t80650), lengthOf(G.AT3_4927, SITE(50020)), 0); }); (i_44009 = (i_44009 + 1.0))) {
{
Value p_44010 = ({ const Value t80651 = t_43992; ({ const Value t80652[] = {Value((num(s2_43987) - num(({ Value t80653 = G.AT3_4927; element(t80653, i_44009); })))), G.Q5_4929}; invoke(t80651, NM(81), SITE(50021), t80652, uint32_t(2)); }); }); double dx_44011 = ({ Value t80654 = get(p_44010, NM(7), SITE(50022)); (num(t80654) - num(get(me_43993, NM(7), SITE(50023)))); }); double dz_44012 = ({ Value t80655 = get(p_44010, NM(522), SITE(50024)); (num(t80655) - num(get(me_43993, NM(522), SITE(50025)))); });
(void)({ Value t80657 = get(R6_44000, NM(7), SITE(50026)); ({ const double t80656 = ((dx_44011 * cs2_43995) + (dz_44012 * sn_43994)); put(t80657, Value(i_44009), Value(t80656)); t80656; }); });
(void)({ Value t80660 = get(R6_44000, NM(8), SITE(50029)); double t80661 = i_44009; ({ const double t80659 = ({ Value t80658 = get(p_44010, NM(8), SITE(50027)); (num(t80658) - num(get(me_43993, NM(8), SITE(50028)))); }); put(t80660, Value(t80661), Value(t80659)); t80659; }); });
}
} }
Value b_44001 = get(R6_44000, NM(1065), SITE(50030));
(void)({ const double t80662 = 0.0; set(b_44001, NM(82), Value(t80662), SITE(50031)); t80662; });
double n3_44003 = std::floor(num(add(get(q2_43991, NM(126), SITE(50032)), Value(0.02)))); double m3_44004 = std::floor(num(add(get(q2_43991, NM(302), SITE(50033)), Value(0.02)))); double mid6_44005 = ({ double t80664 = ({ double t80663 = G.OURS_289; (t80663 + (G.LANE_288 * (n3_44003 - 1.0))); }); (t80664 + G.HALF5_4928); });
(void)f5321(Value((({ double t80665 = G.OURS_289; (t80665 - G.HALF5_4928); }) + 0.15)), 0.0, MISSING, b_44001, z_43998);
(void)f5321(Value((num(({ Value t80668 = ({ Value t80667 = ({ const Value t80666[] = {q2_43991}; call(G.base_295, undefined, t80666, uint32_t(1)); }); add(t80667, Value((G.LANE_288 * (m3_44004 - 1.0)))); }); add(t80668, Value(G.HALF5_4928)); })) - 0.15)), 0.0, MISSING, b_44001, z_43998);
{ double i_44016 = 1.0;
for (; (i_44016 < n3_44003); (i_44016 = (i_44016 + 1.0))) {
(void)f5321(Value(({ double t80672 = ({ double t80671 = G.OURS_289; (t80671 + ({ double t80670 = G.LANE_288; (t80670 * i_44016); })); }); (t80672 - G.HALF5_4928); })), 1.0, MISSING, b_44001, z_43998);
} }
{ double i_44017 = 1.0;
for (; (i_44017 < m3_44004); (i_44017 = (i_44017 + 1.0))) {
(void)f5321(Value(({ Value t80677 = ({ Value t80676 = ({ const Value t80674[] = {q2_43991}; call(G.base_295, undefined, t80674, uint32_t(1)); }); add(t80676, Value(({ double t80675 = G.LANE_288; (t80675 * i_44017); }))); }); (num(t80677) - G.HALF5_4928); })), 1.0, MISSING, b_44001, z_43998);
} }
if (less(get(q2_43991, NM(1430), SITE(50034)), Value(1.2), 1)) {
{
(void)f5321(Value((mid6_44005 - 0.1)), 0.0, MISSING, b_44001, z_43998);
(void)f5321(add(add(Value(mid6_44005), get(q2_43991, NM(1430), SITE(50035))), Value(0.1)), 0.0, MISSING, b_44001, z_43998);
}
} else {
(void)({ double t80678 = (mid6_44005 + (num(get(q2_43991, NM(1430), SITE(50036))) / 2.0)); f5321(Value(t80678), (((n3_44003 > 1.0) || less(get(q2_43991, NM(1430), SITE(50037)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_44001, z_43998); });
}
(void)({ Value t80681 = get(R6_44000, NM(762), SITE(50038)); ({ const double t80680 = (z_43998 - num(({ const Value t80679[] = {q2_43991}; call(G.nearOf_298, undefined, t80679, uint32_t(1)); }))); put(t80681, Value(0.0), Value(t80680)); t80680; }); });
(void)({ Value t80684 = get(R6_44000, NM(762), SITE(50039)); ({ const double t80683 = (z_43998 - num(({ const Value t80682[] = {q2_43991}; call(G.farOf_299, undefined, t80682, uint32_t(1)); }))); put(t80684, Value(1.0), Value(t80683)); t80683; }); });
(void)({ const double t80686 = std::fabs(num(({ const Value t80685 = get(st6_43988, NM(296), SITE(50040)); truthy(t80685) ? t80685 : Value(0.0); }))); set(R6_44000, NM(296), Value(t80686), SITE(50041)); t80686; });
(void)({ const Value t80687 = s2_43987; set(R6_44000, NM(103), t80687, SITE(50042)); t80687; });
(void)({ const Value t80688 = ((n3_44003 > 1.0) ? get(M7_43997, NM(753), SITE(50043)) : get(M7_43997, NM(58), SITE(50044))); set(R6_44000, NM(1170), t80688, SITE(50045)); t80688; });
(void)({ const double t80689 = (truthy(get(A3_43985, NM(12), SITE(50046))) ? (-1.0) : 1.0); set(R6_44000, NM(1520), Value(t80689), SITE(50047)); t80689; });
(void)({ const Value t80691 = ({ const Value t80690 = get(L5_43999, NM(65), SITE(50048)); truthy(t80690) ? t80690 : Value(0.0); }); set(R6_44000, NM(65), t80691, SITE(50049)); t80691; });
(void)({ const Value t80694 = (less(get(K2_43986, NM(559), SITE(50051)), Value(0.5), 1) ? null : ({ const Value t80692 = L5_43999; ({ const Value t80693[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t80692, NM(193), SITE(50050), t80693, uint32_t(1)); }); })); set(R6_44000, NM(193), t80694, SITE(50052)); t80694; });
(void)({ Value t80695 = get(get(A3_43985, NM(1195), SITE(50053)), NM(271), SITE(50054)); f5310(A3_43985, st6_43988, s2_43987, t80695, get(R6_44000, NM(1224), SITE(50055))); });
(void)({ const Value t80697 = ({ const Value t80696[] = {w_43989, s2_43987, A3_43985}; call(G.beside6_4944, undefined, t80696, uint32_t(3)); }); set(R6_44000, NM(1633), t80697, SITE(50056)); t80697; });
Value by3_44006 = get(R6_44000, NM(1633), SITE(50057));
(void)({ const Value t80701 = (truthy(({ const Value t80700 = get(by3_44006, NM(1206), SITE(50060)); !truthy(t80700) ? t80700 : lengthOf(get(by3_44006, NM(454), SITE(50061)), SITE(50062)); })) ? ({ const Value t80698 = get(by3_44006, NM(1206), SITE(50058)); ({ const Value t80699[] = {Value(function(w5322, "", 1, {L5_43999}, 2))}; invoke(t80698, NM(16), SITE(50059), t80699, uint32_t(1)); }); }) : null); set(R6_44000, NM(1986), t80701, SITE(50063)); t80701; });
(void)({ const Value t80705 = ({ const Value t80704 = get(R6_44000, NM(1986), SITE(50064)); !truthy(t80704) ? t80704 : ({ const Value t80702 = L5_43999; ({ const Value t80703[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t80702, NM(193), SITE(50065), t80703, uint32_t(1)); }); }); }); set(R6_44000, NM(1741), t80705, SITE(50066)); t80705; });
(void)({ const Value t80708 = (truthy(lengthOf(get(by3_44006, NM(475), SITE(50069)), SITE(50070))) ? ({ const Value t80706 = L5_43999; ({ const Value t80707[] = {get(by3_44006, NM(97), SITE(50067))}; invoke(t80706, NM(193), SITE(50068), t80707, uint32_t(1)); }); }) : null); set(R6_44000, NM(97), t80708, SITE(50071)); t80708; });
{
Value h4_44019 = ({ const Value t80709 = get(K2_43986, NM(504), SITE(50072)); truthy(t80709) ? t80709 : Value(object()); }); Value now4_44020 = ({ const Value t80710 = get(st6_43988, NM(507), SITE(50073)); truthy(t80710) ? t80710 : Value(0.0); }); Value dt_44021 = ({ const Value t80711[] = {Value((num(now4_44020) - num(({ const Value t80712 = get(R6_44000, NM(1340), SITE(50074)); !t80712.none() ? t80712 : now4_44020; })))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t80711, uint32_t(3)); }); Value to2_44022 = (truthy(({ const Value t80717 = get(h4_44019, NM(695), SITE(50077)); truthy(t80717) ? t80717 : get(h4_44019, NM(491), SITE(50078)); })) ? Value(0.0) : ({ const Value t80713[] = {Value((({ Value t80716 = ({ const Value t80714 = get(h4_44019, NM(542), SITE(50075)); truthy(t80714) ? t80714 : Value(0.0); }); (num(t80716) * (1.0 - num(({ const Value t80715 = get(h4_44019, NM(1111), SITE(50076)); truthy(t80715) ? t80715 : Value(0.0); })))); }) * 1.3))}; call(G.clamp4_264, undefined, t80713, uint32_t(1)); }));
(void)({ const Value t80718 = now4_44020; set(R6_44000, NM(1340), t80718, SITE(50079)); t80718; });
(void)({ const Value t80719 = R6_44000; const Value t80721 = get(t80719, NM(729), SITE(50080)); const Value t80722 = add(t80721, Value(({ double t80724 = (num(to2_44022) - num(get(R6_44000, NM(729), SITE(50081)))); (t80724 * (1.0 - std::exp(({ double t80723 = (-num(dt_44021)); (t80723 / (less(to2_44022, get(R6_44000, NM(729), SITE(50082)), 1) ? 2.0 : 14.0)); })))); }))); set(t80719, NM(729), t80722, SITE(50083)); t80722; });
if ((less(get(R6_44000, NM(729), SITE(50084)), Value(0.01), 0) && !truthy(to2_44022))) {
(void)({ const double t80725 = 0.0; set(R6_44000, NM(729), Value(t80725), SITE(50085)); t80725; });
}
(void)({ const Value t80730 = ({ const Value t80729 = get(R6_44000, NM(729), SITE(50086)); !truthy(t80729) ? t80729 : ({ const Value t80726[] = {Value(({ Value t80728 = get(R6_44000, NM(729), SITE(50087)); (num(t80728) * (0.3 + (0.7 * num(({ const Value t80727[] = {get(R6_44000, NM(296), SITE(50088)), Value(8.0), Value(36.0)}; call(G.ease_267, undefined, t80727, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t80726, uint32_t(1)); }); }); set(R6_44000, NM(1276), t80730, SITE(50089)); t80730; });
(void)({ const Value t80731 = now4_44020; set(R6_44000, NM(219), t80731, SITE(50090)); t80731; });
}
Value l_44007 = get(R6_44000, NM(1516), SITE(50091));
(void)({ const double t80732 = 0.0; set(l_44007, NM(82), Value(t80732), SITE(50092)); t80732; });
for (Walk t80733(get(T6_43990, NM(117), SITE(50093))); t80733.next();) { Value o_44023 = t80733.now();
{
if (truthy(get(o_44023, NM(757), SITE(50094)))) {
continue;
}
double d_44024 = (({ double t80734 = (num(s2_43987) - num(get(o_44023, NM(103), SITE(50095)))); (t80734 - (num(get(o_44023, NM(85), SITE(50096))) / 2.0)); }) + 0.8);
if (((d_44024 < 1.6) || (d_44024 > G.SEEN6_4930))) {
continue;
}
(void)({ const Value t80735 = l_44007; ({ const Value t80736[] = {made(SHAPE(789), {Value(d_44024), Value((z_43998 - num(({ const Value t80737 = w_43989; ({ const Value t80738[] = {get(o_44023, NM(103), SITE(50097)), get(o_44023, NM(81), SITE(50098)), get(o_44023, NM(370), SITE(50099))}; invoke(t80737, NM(522), SITE(50100), t80738, uint32_t(3)); }); })))), ({ const Value t80739[] = {o_44023}; call(G.tall_4932, undefined, t80739, uint32_t(1)); }), (truthy(({ const Value t80741[] = {o_44023}; call(G.slim3_4933, undefined, t80741, uint32_t(1)); })) ? Value(0.36) : ({ const Value t80740[] = {o_44023}; call(G.halfOf_1757, undefined, t80740, uint32_t(1)); })), ({ const Value t80742 = L5_43999; ({ const Value t80743[] = {({ const Value t80744[] = {({ const Value t80748 = ({ Value t80746; t80746 = ({ const Value t80747 = get(o_44023, NM(1232), SITE(50101)); if (t80747.none()) goto L80745; get(t80747, NM(186), SITE(50102)); }); L80745: t80746; }); truthy(t80748) ? t80748 : get(o_44023, NM(193), SITE(50103)); })}; call(G.hex10_4931, undefined, t80744, uint32_t(1)); })}; invoke(t80742, NM(193), SITE(50104), t80743, uint32_t(1)); }); }), Value(less(get(o_44023, NM(370), SITE(50105)), Value(0.0), 1)), ({ const Value t80749 = get(o_44023, NM(392), SITE(50106)); truthy(t80749) ? t80749 : Value(0.0); }), ({ const Value t80750[] = {o_44023}; call(G.slim3_4933, undefined, t80750, uint32_t(1)); }), (truthy(({ const Value t80753 = ({ const Value t80752 = get(o_44023, NM(626), SITE(50108)); !truthy(t80752) ? t80752 : Value(({ Value t80751 = get(o_44023, NM(1987), SITE(50109)); !equal(t80751, ({ 0.0; undefined; })); })); }); !truthy(t80753) ? t80753 : Value((Jmod((num(get(o_44023, NM(1987), SITE(50110))) * 1.5), 1.0) < 0.5)); })) ? get(o_44023, NM(626), SITE(50107)) : Value(0.0))})}; invoke(t80735, NM(2), SITE(50111), t80736, uint32_t(1)); }); });
}
}
Value u_44008 = get(R6_44000, NM(910), SITE(50112));
(void)({ const double t80754 = 0.0; set(u_44008, NM(82), Value(t80754), SITE(50113)); t80754; });
for (Walk t80755(get(({ const Value t80756[] = {w_43989}; call(G.dustOf_2548, undefined, t80756, uint32_t(1)); }), NM(117), SITE(50114))); t80755.next();) { Value p_44025 = t80755.now();
if ((equal(get(p_44025, NM(83), SITE(50115)), TX(2767)) && less(get(p_44025, NM(61), SITE(50116)), Value(0.4), 1))) {
{
double d_44026 = (num(s2_43987) - num(get(p_44025, NM(481), SITE(50117))));
if (((d_44026 > 3.0) && (d_44026 < 60.0))) {
(void)({ const Value t80757 = u_44008; ({ const Value t80758[] = {made(SHAPE(790), {Value(d_44026), Value((z_43998 - num(get(p_44025, NM(522), SITE(50118))))), Value(({ Value t80759 = get(p_44025, NM(140), SITE(50119)); Jmax(num(t80759), (num(get(p_44025, NM(61), SITE(50120))) * 0.55)); })), get(p_44025, NM(61), SITE(50121)), get(p_44025, NM(126), SITE(50122)), ({ const Value t80760 = get(p_44025, NM(186), SITE(50123)); truthy(t80760) ? t80760 : get(p_44025, NM(178), SITE(50124)); }), Value(({ Value t80762 = get(p_44025, NM(152), SITE(50125)); (num(t80762) * Jpow((1.0 - ({ Value t80761 = get(p_44025, NM(174), SITE(50126)); (num(t80761) / num(get(p_44025, NM(101), SITE(50127)))); })), 1.2)); }))})}; invoke(t80757, NM(2), SITE(50128), t80758, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(u_44008, SITE(50129)), Value(16.0), 1)) {
{
(void)({ const Value t80763 = u_44008; ({ const Value t80764[] = {Value(function(w5323, "", 2, {}, 2))}; invoke(t80763, NM(78), SITE(50130), t80764, uint32_t(1)); }); });
(void)({ const double t80765 = 16.0; set(u_44008, NM(82), Value(t80765), SITE(50131)); t80765; });
}
}
(void)({ const Value t80766 = u_44008; ({ const Value t80767[] = {Value(function(w5324, "", 2, {}, 2))}; invoke(t80766, NM(78), SITE(50132), t80767, uint32_t(1)); }); });
(void)({ const Value t80768 = l_44007; ({ const Value t80769[] = {Value(function(w5325, "", 2, {}, 2))}; invoke(t80768, NM(78), SITE(50133), t80769, uint32_t(1)); }); });
if (less(lengthOf(l_44007, SITE(50134)), Value(6.0), 1)) {
(void)({ const Value t80770 = l_44007; ({ const Value t80771[] = {Value(0.0), Value((num(lengthOf(l_44007, SITE(50135))) - 6.0))}; invoke(t80770, NM(540), SITE(50136), t80771, uint32_t(2)); }); });
}
(void)({ const Value t80772 = null; set(R6_44000, NM(1988), t80772, SITE(50137)); t80772; });
for (Walk t80773(({ const Value t80774 = w_43989; ({ const Value t80775[] = {Value((num(s2_43987) - 4.0)), add(s2_43987, Value(4.0)), TX(61)}; invoke(t80774, NM(100), SITE(50138), t80775, uint32_t(3)); }); })); t80773.next();) { Value t2_44033 = t80773.now();
if (((!truthy(get(t2_44033, NM(102), SITE(50139))) && less(s2_43987, get(t2_44033, NM(103), SITE(50140)), 1)) && less(s2_43987, get(t2_44033, NM(101), SITE(50141)), 0))) {
{
Value c2_44034 = ({ const Value t80776[] = {w_43989, t2_44033}; call(G.kitOf4_1537, undefined, t80776, uint32_t(2)); }); Value k_44035 = (({ Value t80777 = element(get(c2_44034, NM(189), SITE(50142)), 0.0); less(t80777, add(element(get(c2_44034, NM(189), SITE(50143)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t80786 = made(SHAPE(791), {get(t2_44033, NM(103), SITE(50144)), Value((num(s2_43987) - num(get(t2_44033, NM(103), SITE(50145))))), f5326(listed({Value(44.0), Value(43.0), Value(41.0)}), k_44035), f5326((truthy(get(c2_44034, NM(1232), SITE(50148))) ? ({ const Value t80778 = get(c2_44034, NM(1232), SITE(50146)); ({ const Value t80779[] = {Value(function(w5328, "", 1, {}, 2))}; invoke(t80778, NM(16), SITE(50147), t80779, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_44035), f5326(listed({Value(38.0), Value(37.0), Value(34.0)}), k_44035), (truthy(get(c2_44034, NM(49), SITE(50151))) ? f5326(({ const Value t80780 = get(c2_44034, NM(49), SITE(50149)); ({ const Value t80781[] = {Value(function(w5329, "", 1, {}, 2))}; invoke(t80780, NM(16), SITE(50150), t80781, uint32_t(1)); }); }), k_44035) : null), get(c2_44034, NM(189), SITE(50152)), f5326(listed({Value(58.0), Value(58.0), Value(56.0)}), k_44035), ({ const Value t80782 = L5_43999; ({ const Value t80783[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t80782, NM(193), SITE(50153), t80783, uint32_t(1)); }); }), Value(((z_43998 - num(({ const Value t80784[] = {q2_43991}; call(G.nearOf_298, undefined, t80784, uint32_t(1)); }))) + 1.0)), Value(((z_43998 - num(({ const Value t80785[] = {q2_43991}; call(G.farOf_299, undefined, t80785, uint32_t(1)); }))) - 1.0))}); set(R6_44000, NM(1988), t80786, SITE(50154)); t80786; });
}
}
}
(void)({ const Value t80789 = ({ const Value t80787 = L5_43999; ({ const Value t80788[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t80787, NM(193), SITE(50155), t80788, uint32_t(1)); }); }); set(R6_44000, NM(228), t80789, SITE(50156)); t80789; });
(void)({ const Value t80792 = ({ const Value t80790 = L5_43999; ({ const Value t80791[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t80790, NM(193), SITE(50157), t80791, uint32_t(1)); }); }); set(R6_44000, NM(176), t80792, SITE(50158)); t80792; });
return R6_44000;
}
// function 148534
Value w5328(const Call& c) { (void)c;     Value n4_44040 = c[0]; 
return Value((num(n4_44040) * 0.46));
}
// function 171891
Value w5594(const Call& c) { (void)c;   Box* ch2_45656 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS3_45638 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45851 = c.fn->held_()[2]; const Value x_45854 = c.fn->held_()[3]; const Value off3_45861 = c.fn->held_()[4]; const Value s2_45850 = c.fn->held_()[5]; Box* round53_45670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp66_45671 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_45862 = c[0]; 
return ({ const Value t84532[] = {(equal(h4_45862, TX(3155)) ? TX(3154) : get(element(HANDS3_45638->v, h4_45862), NM(91), SITE(53165))), listed({TX(575), get(c2_45851, NM(80), SITE(53166)), get(x_45854, NM(80), SITE(53167)), h4_45862}), made(SHAPE(859), {f5616(x_45854, h4_45862, round53_45670, HANDS3_45638), (equal(h4_45862, TX(3155)) ? get(x_45854, NM(2188), SITE(53168)) : Value(0.0)), Value(1.0), off3_45861, (equal(h4_45862, TX(3155)) ? glue({TX(3102), Value(Jround((num(f5615(s2_45850, c2_45851, x_45854, h4_45862, clamp66_45671, HANDS3_45638)) * 100.0))), TX(3156)}) : (equal(h4_45862, TX(3159)) ? TX(3157) : TX(3158)))})}; call(ch2_45656->v, undefined, t84532, uint32_t(3)); });
}
// answer3 172940
Value f5679(Value s2_46095, Value id_46096, Value k_46097, Box* ctx_46057, Value D11_46055, Box* n3_46056) { Globals& G = *now_; 
Value c2_46098 = element(G.SCENES_5700, id_46096); Value x_46099 = f5695(s2_46095, n3_46056, D11_46055); bool was_46100 = !!truthy(get(get(s2_46095, NM(2212), SITE(53678)), NM(49), SITE(53679)));
if ((equal(id_46096, TX(3247)) || equal(id_46096, TX(772)))) {
(void)({ Value t85082 = get(x_46099, NM(116), SITE(53680)); ({ const double t85081 = (equal(id_46096, TX(3247)) ? 1.0 : 0.0); set(t85082, NM(154), Value(t85081), SITE(53681)); t85081; }); });
}
(void)({ const Value t85083 = k_46097; put(get(x_46099, NM(473), SITE(53682)), id_46096, t85083); t85083; });
(void)({ Value t85085; t85085 = ({ const Value t85086 = c2_46098; const Value t85087 = get(t85086, NM(2205), SITE(53683)); if (t85087.none()) goto L85084; ({ const Value t85088[] = {x_46099, k_46097, D11_46055}; call(t85087, t85086, t85088, uint32_t(3)); }); }); L85084: t85085; });
(void)({ const Value t85089 = D11_46055; ({ const Value t85090[] = {s2_46095, ({ const Value t85091 = c2_46098; ({ const Value t85092[] = {x_46099, k_46097, Value(was_46100)}; invoke(t85091, NM(2104), SITE(53684), t85092, uint32_t(3)); }); })}; invoke(t85089, NM(717), SITE(53685), t85090, uint32_t(2)); }); });
(void)({ const Value t85093 = TX(2); set(get(s2_46095, NM(2212), SITE(53686)), NM(2177), t85093, SITE(53687)); t85093; });
return undefined;
}
Value w5679(const Call& c) { (void)c; Box* ctx_46057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46055 = c.fn->held_()[1]; Box* n3_46056 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5679(c[0], c[1], c[2], ctx_46057, D11_46055, n3_46056)); }
// function 175424
Value w5886(const Call& c) { (void)c;     Value x_46832 = c[0]; 
return get(x_46832, NM(126), SITE(55777));
}
// k 175510
double f5903(Value i_46877, Value e_46873, Value s2_46872) { Globals& G = *now_; 
return ({ Value t87457 = ({ Value t87455 = get(element(G.T5_5754, i_46877), NM(2022), SITE(55856)); element(t87455, get(e_46873, NM(1458), SITE(55857))); }); (num(t87457) * num(({ const Value t87456[] = {s2_46872, e_46873, i_46877, get(e_46873, NM(1458), SITE(55858))}; call(G.flatK_5844, undefined, t87456, uint32_t(4)); }))); });
}
// function 176194
Value w5960(const Call& c) { (void)c;   const Value s2_47104 = c.fn->held_()[0];  Value c2_47119 = c[0]; 
return ({ Value t88655 = get(s2_47104, NM(2289), SITE(57161)); ({ const Value t88654 = Value(object()); put(t88655, c2_47119, t88654); t88654; }); });
}
// function 177370
Value w6039(const Call& c) { (void)c;     Value p2_47419 = c[0]; 
(void)({ const Value t89505 = p2_47419; ({ const Value t89506[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(4131), Value(0.05)}; invoke(t89505, NM(496), SITE(57798), t89506, uint32_t(3)); }); });
(void)({ const Value t89507 = p2_47419; ({ const Value t89508[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(4132), Value(1.0), Value(0.05)}; invoke(t89507, NM(61), SITE(57799), t89508, uint32_t(7)); }); });
return undefined;
}
// at 178313
Value w6119(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47663 = num(c.fn->held_()[0]); const double y12_47664 = num(c.fn->held_()[1]); const Value c2_47657 = c.fn->held_()[2]; const Value x_47665 = c.fn->held_()[3]; const double d_47662 = num(c.fn->held_()[4]); const Value X_47661 = c.fn->held_()[5]; const Value up6_47660 = c.fn->held_()[6]; const Value G23_47659 = c.fn->held_()[7]; const bool clu_47666 = truthy(c.fn->held_()[8]);  Value t_47668 = c[0]; 
double v_47669 = ({ Value t90022 = ({ const Value t90018[] = {t_47668, Value(0.85), Value(1.9)}; call(G.S24_6071, undefined, t90018, uint32_t(3)); }); (num(t90022) * ({ double t90021 = (1.0 - (0.5 * num(({ const Value t90019[] = {t_47668, Value(3.34), Value(3.66)}; call(G.S24_6071, undefined, t90019, uint32_t(3)); })))); (t90021 - (0.5 * num(({ const Value t90020[] = {t_47668, Value(3.78), Value(4.12)}; call(G.S24_6071, undefined, t90020, uint32_t(3)); })))); })); }); Value y_47670 = ({ const Value t90023[] = {Value(y02_47663), Value(y12_47664), Value(v_47669)}; call(G.mix20_6068, undefined, t90023, uint32_t(3)); }); Value show4_47671 = ({ const Value t90024[] = {t_47668, Value(1.95), Value(3.25)}; call(G.on4_6072, undefined, t90024, uint32_t(3)); }); Value m3_47672 = ({ const Value t90025[] = {t_47668, get(c2_47657, NM(425), SITE(58160)), x_47665, Value(d_47662), made(SHAPE(182), {((less(t_47668, Value(0.85), 0) || less(t_47668, Value(4.2), 1)) ? TX(4242) : ({ 0.0; undefined; }))})}; call(G.lies2_6078, undefined, t90025, uint32_t(5)); }); Value hx7_47673 = add(X_47661, Value((d_47662 * 0.2))); double hy2_47674 = 0.5;
if (truthy(show4_47671)) {
(void)({ const Value t90026[] = {m3_47672, Value((num(x_47665) - (d_47662 * 0.5))), Value((G.LIE_6073 + 0.34)), Value(1.0)}; call(G.reach7_6074, undefined, t90026, uint32_t(4)); });
} else {
if ((less(t_47668, Value(0.85), 0) || less(t_47668, Value(4.2), 1))) {
(void)({ const Value t90027[] = {m3_47672, add(X_47661, Value((d_47662 * 0.12))), Value(((y02_47663 + 0.06) + (0.03 * num(({ const Value t90028[] = {t_47668, Value((less(t_47668, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6059, undefined, t90028, uint32_t(2)); })))))}; call(G.reach7_6074, undefined, t90027, uint32_t(3)); });
} else {
(void)({ const Value t90029[] = {m3_47672, add(X_47661, Value((d_47662 * 0.22))), Value(({ Value t90030 = add(y_47670, Value(0.2)); Jmin(num(t90030), (G.LIE_6073 + 0.42)); })), Value(1.0)}; call(G.reach7_6074, undefined, t90029, uint32_t(4)); });
}
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47660}), listed({m3_47672}), listed({({ const Value t90031[] = {x_47665, Value(d_47662)}; call(G.board8_6075, undefined, t90031, uint32_t(2)); })}), listed({Value(function(w6120, "", 1, {X_47661, y_47670, Value(v_47669), Value(d_47662), G23_47659, show4_47671, x_47665, Value(clu_47666), t_47668}, 2))})});
}
// function 178358
Value w6132(const Call& c) { (void)c;   const Value c2_47692 = c.fn->held_()[0];  const Value t90081 = listOf(c[0]); Value t_47703 = element(t90081, 0.0); Value q2_47704 = element(t90081, 2.0); 
return listed({t_47703, ({ const Value t90082 = get(c2_47692, NM(1481), SITE(58189)); truthy(t90082) ? t90082 : get(c2_47692, NM(425), SITE(58190)); }), q2_47704});
}
// function 178840
Value w6183(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47887 = c[0]; 
(void)({ const Value t90540 = p2_47887; ({ const Value t90541[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH8_6090 - 0.74)), ({ const Value t90542 = p2_47887; ({ const Value t90543[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4356)}), listed({Value(0.35), TX(4357)}), listed({Value(1.0), TX(4358)})}; invoke(t90542, NM(127), SITE(58420), t90543, uint32_t(7)); }); }), Value(0.0)}; invoke(t90540, NM(61), SITE(58421), t90541, uint32_t(6)); }); });
for (Walk t90544(listed({Value(1.5), Value(2.4)})); t90544.next();) { Value y_47888 = t90544.now();
(void)({ const Value t90545 = p2_47887; ({ const Value t90546[] = {Value((-0.075)), y_47888, Value(0.15), Value(0.04), TX(4359)}; invoke(t90545, NM(61), SITE(58422), t90546, uint32_t(5)); }); });
}
(void)({ const Value t90547 = p2_47887; ({ const Value t90548[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1842)}; invoke(t90547, NM(61), SITE(58423), t90548, uint32_t(5)); }); });
return undefined;
}
// f3 179628
double f6243(double a2_48125, Value u_48123, double W9_48088) { 
return (truthy(u_48123) ? (W9_48088 - a2_48125) : a2_48125);
}
// function 180789
Value w6337(const Call& c) { (void)c;     Value p2_48367 = c[0]; 
(void)({ const Value t92052 = listed({listed({Value(0.5), TX(4628)}), listed({Value(0.62), TX(4629)}), listed({Value(0.71), TX(4630)}), listed({Value(0.7), TX(4631)})}); ({ const Value t92053[] = {Value(function(w6338, "", 1, {p2_48367}, 2))}; invoke(t92052, NM(21), SITE(59228), t92053, uint32_t(1)); }); });
(void)({ const Value t92054 = p2_48367; ({ const Value t92055[] = {TX(4632), Value(0.0), Value(0.84), Value(0.045), TX(4551), TX(13)}; invoke(t92054, NM(174), SITE(59229), t92055, uint32_t(6)); }); });
return undefined;
}
// hot3 181845
double f6431(Value t_48659, double dies_48654) { Globals& G = *now_; 
return ({ double t92724 = (0.9 * num(({ const Value t92722[] = {t_48659, Value(2.6), Value(dies_48654)}; call(G.S37_6224, undefined, t92722, uint32_t(3)); }))); (t92724 * (1.0 - (0.75 * num(({ const Value t92723[] = {t_48659, Value(dies_48654), Value((dies_48654 + 5.0))}; call(G.S37_6224, undefined, t92723, uint32_t(3)); }))))); });
}
// view 181846
Value w6432(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48652 = c.fn->held_()[0]; const double mid6_48656 = num(c.fn->held_()[1]);  Value t_48660 = c[0]; 
return (truthy(({ const Value t92727[] = {t_48660, Value(8.6), Value(10.6)}; call(G.on7_6225, undefined, t92727, uint32_t(3)); })) ? listed({add(get(G23_48652, NM(166), SITE(59606)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_48656), Value(1.1), ({ const Value t92725[] = {Value(1.2), Value(1.32), ({ const Value t92726[] = {t_48660, Value(4.0), Value(5.4)}; call(G.S37_6224, undefined, t92726, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92725, uint32_t(3)); })}));
}
// rollbar 182588
Value f6623(Value c2_49332) { 
const Value t93948 = c2_49332; needObject(t93948); Value G23_49333 = get(t93948, NM(678), SITE(60366)); Value door5_49334 = ({ const Value t93949 = get(G23_49333, NM(1083), SITE(60367)); truthy(t93949) ? t93949 : listed({Value((num(get(G23_49333, NM(186), SITE(60368))) - 0.3)), add(get(G23_49333, NM(186), SITE(60369)), Value(0.5))}); }); double mx_49335 = (num(element(door5_49334, 0.0)) - 0.02); double wx_49336 = (mx_49335 + 0.7); double wy_49337 = 0.86; bool cage_49338 = equal(get(c2_49332, NM(1398), SITE(60370)), TX(3364));
return made(SHAPE(1005), {TX(4823), listed({Value(wx_49336), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49332, NM(425), SITE(60371)), TX(4823)})}), listed({listed({Value(0.5), TX(2328), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2328), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(4242)})}), Value(function(w6624, "at", 1, {c2_49332, Value(mx_49335), Value(wx_49336), Value(wy_49337), Value(cage_49338)}, 0))});
}
Value w6623(const Call& c) { (void)c;  return Value(f6623(c[0])); }
// visit2 183427
Value f6659(Value mem_49475, Value room9_49476, Value q2_49477) { Globals& G = *now_; 
Value n3_49478 = ({ Value t94187 = ({ const Value t94185 = mem_49475; Value t94184 = get(t94185, NM(2494), SITE(60511)); if (!truthy(t94184)) { t94184 = Value(object()); set(t94185, NM(2494), t94184, SITE(60512)); } t94184; }); ({ const Value t94186 = add(({ const Value t94183 = element(get(mem_49475, NM(2494), SITE(60510)), room9_49476); truthy(t94183) ? t94183 : Value(0.0); }), Value(1.0)); put(t94187, room9_49476, t94186); t94186; }); }); Value R6_49479 = ({ const Value t94188[] = {({ Value t94193 = ({ double t94190 = (num(n3_49478) * 7.0); add(Value(t94190), ({ const Value t94189 = element(made(SHAPE(1156), {Value(3.0), Value(5.0), Value(11.0)}), room9_49476); truthy(t94189) ? t94189 : Value(0.0); })); }); add(t94193, Value((num(({ const Value t94192 = mem_49475; Value t94191 = get(t94192, NM(516), SITE(60513)); if (!truthy(t94191)) { t94191 = Value(1.0); set(t94192, NM(516), t94191, SITE(60514)); } t94191; })) * 101.0))); })}; call(G.seeded_6319, undefined, t94188, uint32_t(1)); }); Value told5_49480 = ({ const Value t94195 = mem_49475; Value t94194 = get(t94195, NM(2212), SITE(60515)); if (!truthy(t94194)) { t94194 = Value(object()); set(t94195, NM(2212), t94194, SITE(60516)); } t94194; }); Value rare4_49481 = ({ const Value t94197 = mem_49475; Value t94196 = get(t94197, NM(1563), SITE(60517)); if (!truthy(t94196)) { t94196 = Value(object()); set(t94197, NM(1563), t94196, SITE(60518)); } t94196; }); Value said2_49482 = ({ const Value t94199 = mem_49475; Value t94198 = get(t94199, NM(2253), SITE(60519)); if (!truthy(t94198)) { t94198 = Value(object()); set(t94199, NM(2253), t94198, SITE(60520)); } t94198; }); Value may_49483 = ({ const Value t94200 = element(G.ROOMS3_6314, room9_49476); ({ const Value t94201[] = {Value(function(w6660, "", 1, {n3_49478, told5_49480, q2_49477}, 2))}; invoke(t94200, NM(70), SITE(60521), t94201, uint32_t(1)); }); }); Value stories_49484 = Value(array());
while (truthy(({ const bool t94202 = less(lengthOf(stories_49484, SITE(60522)), Value(2.0), 0); !t94202 ? Value(t94202) : lengthOf(may_49483, SITE(60523)); }))) {
(void)({ const Value t94203 = stories_49484; ({ Arr* t94204 = array(1); spread(t94204, ({ const Value t94205 = may_49483; ({ const Value t94206[] = {Value(double(i32(({ Value t94207 = call(R6_49479, undefined, nullptr, uint32_t(0)); (num(t94207) * num(lengthOf(may_49483, SITE(60524)))); })) | i32(0.0))), Value(1.0)}; invoke(t94205, NM(540), SITE(60525), t94206, uint32_t(2)); }); })); const Value t94204r = invoke(t94203, NM(2), SITE(60526), t94204->a, uint32_t(t94204->n)); keep(t94204); t94204r; }); });
}
for (Walk t94208(stories_49484); t94208.next();) { Value k_49488 = t94208.now();
(void)({ const Value t94209 = n3_49478; put(told5_49480, k_49488, t94209); t94209; });
}
Value found2_49485 = null;
Value at19_49486 = ({ const Value t94212 = ({ const Value t94210 = global(NM(50), SITE(60527)); ({ const Value t94211[] = {G.RARE5_6315}; invoke(t94210, NM(112), SITE(60528), t94211, uint32_t(1)); }); }); ({ const Value t94213[] = {Value(function(w6661, "", 1, {room9_49476}, 2))}; invoke(t94212, NM(70), SITE(60529), t94213, uint32_t(1)); }); });
for (Walk t94214(at19_49486); t94214.next();) { Value k_49490 = t94214.now();
{
Value p_49491 = call(R6_49479, undefined, nullptr, uint32_t(0));
double long4_49492 = (num(n3_49478) - num(({ const Value t94215 = element(rare4_49481, k_49490); !t94215.none() ? t94215 : Value(0.0); })));
if (truthy(({ const bool t94220 = ((!truthy(found2_49485) && less(p_49491, Value((num(element(element(G.RARE5_6315, k_49490), 1.0)) * (1.0 + (Jmax(0.0, (long4_49492 - 90.0)) / 45.0)))), 0)) && ((num(n3_49478) - num(({ const Value t94216 = element(rare4_49481, k_49490); !t94216.none() ? t94216 : Value((-99.0)); }))) >= 40.0)); !t94220 ? Value(t94220) : ({ const Value t94217 = element(G.RARE5_6315, k_49490); const Value t94218 = element(t94217, Value(2.0)); ({ const Value t94219[] = {q2_49477}; call(t94218, t94217, t94219, uint32_t(1)); }); }); }))) {
{
(void)(found2_49485 = k_49490);
(void)({ const Value t94221 = n3_49478; put(rare4_49481, k_49490, t94221); t94221; });
}
}
}
}
return made(SHAPE(1157), {n3_49478, room9_49476, stories_49484, found2_49485, f6655(said2_49482, ({ const Value t94225 = ({ Value t94223; t94223 = ({ const Value t94224 = element(G.OWN9_6263, room9_49476); if (t94224.none()) goto L94222; get(t94224, NM(1481), SITE(60530)); }); L94222: t94223; }); truthy(t94225) ? t94225 : room9_49476; }), TX(4845), n3_49478, R6_49479), R6_49479, Value((truthy(get(q2_49477, NM(2458), SITE(60535))) ? (equal(({ const Value t94226 = get(q2_49477, NM(2458), SITE(60531)); invoke(t94226, NM(2497), SITE(60532), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t94227 = get(q2_49477, NM(2458), SITE(60533)); invoke(t94227, NM(2498), SITE(60534), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t94228 = listed({TX(3637), TX(4735), TX(4730)}); element(t94228, Jmod(num(n3_49478), 3.0)); })});
}
// function 185264
Value w6716(const Call& c) { (void)c;   const Value n3_49748 = c.fn->held_()[0];  Value c2_49761 = c[0]; 
return Value(!truthy(({ const Value t94740 = get(n3_49748, NM(1516), SITE(60953)); ({ const Value t94741[] = {Value(function(w6717, "", 1, {c2_49761}, 2))}; invoke(t94740, NM(73), SITE(60954), t94741, uint32_t(1)); }); })));
}
// at 185304
Value w6725(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49778 = c.fn->held_()[0]; const Value b_49779 = c.fn->held_()[1]; const double cut3_49780 = num(c.fn->held_()[2]); const Value e_49777 = c.fn->held_()[3];  Value t_49783 = c[0]; 
double j_49784 = (0.006 * std::sin((num(t_49783) * 88.0))); Value men_49785 = listed({made(SHAPE(1079), {TX(3155), a2_49778, Value((-1.0)), (less(t_49783, Value(4.0), 0) ? TX(1399) : TX(1264)), t_49783}), made(SHAPE(1079), {TX(4645), add(a2_49778, Value(1.2)), Value((-1.0)), (less(t_49783, Value(3.2), 0) ? TX(1212) : TX(4670)), t_49783})});
if (!equal(b_49779, TX(3155))) {
(void)({ const Value t94765 = men_49785; ({ const Value t94766[] = {made(SHAPE(1169), {b_49779, add(a2_49778, Value(0.56)), Value((-1.0)), (less(t_49783, Value(3.4), 0) ? TX(1399) : TX(1264)), Value(Jmax(0.0, (num(t_49783) - 3.4))), Value(1.0)})}; invoke(t94765, NM(2), SITE(60981), t94766, uint32_t(1)); }); });
}
return made(SHAPE(1172), {made(SHAPE(1173), {Value(1.0), Value(true), Value(j_49784)}), men_49785, made(SHAPE(1055), {({ const Value t94767[] = {t_49783, Value((cut3_49780 - 0.4)), Value((cut3_49780 + 1.0))}; call(G.S42_6394, undefined, t94767, uint32_t(3)); })}), Value(function(w6726, "fx", 2, {t_49783, e_49777}, 2))});
}
// function 196811
Value w6874(const Call& c) { Globals& G = *now_; (void)c;     Value b_50352 = c[0]; 
return ({ const Value t96475 = get(b_50352, NM(18), SITE(62585)); ({ const Value t96476[] = {TX(2613), Value(({ Value t96477 = get(get(b_50352, NM(105), SITE(62586)), NM(1136), SITE(62587)); equal(t96477, call(G.lit7_7144, undefined, nullptr, uint32_t(0))); }))}; invoke(t96475, NM(19), SITE(62588), t96476, uint32_t(2)); }); });
}
// function 198423
Value w6918(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97882 = G.tour_7109; ({ const Value t97883[] = {t_50533->v}; invoke(t97882, NM(451), SITE(64182), t97883, uint32_t(1)); }); });
}
// pad 198526
Value w6926(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_7180, NM(220), SITE(64210))) ? made(SHAPE(1252), {({ const Value t97905 = G.pad2_7180; ({ const Value t97906[] = {add(TX(74), ({ const Value t97907 = G.pad2_7180; invoke(t97907, NM(2176), SITE(64195), nullptr, uint32_t(0)); }))}; invoke(t97905, NM(91), SITE(64196), t97906, uint32_t(1)); }); }), ({ const Value t97908 = G.pad2_7180; ({ const Value t97909[] = {add(TX(74), ({ const Value t97910 = G.pad2_7180; invoke(t97910, NM(1291), SITE(64197), nullptr, uint32_t(0)); }))}; invoke(t97908, NM(91), SITE(64198), t97909, uint32_t(1)); }); }), ({ const Value t97911 = G.pad2_7180; ({ const Value t97912[] = {TX(5240)}; invoke(t97911, NM(91), SITE(64199), t97912, uint32_t(1)); }); }), f6922(get(get(G.pad2_7180, NM(16), SITE(64200)), NM(2027), SITE(64201))), f6922(get(get(G.pad2_7180, NM(16), SITE(64202)), NM(392), SITE(64203))), f6922(get(get(G.pad2_7180, NM(16), SITE(64204)), NM(145), SITE(64205))), f6922(get(get(G.pad2_7180, NM(16), SITE(64206)), NM(1004), SITE(64207))), f6922(get(get(G.pad2_7180, NM(16), SITE(64208)), NM(2622), SITE(64209)))}) : null);
}
// function 832
Value w7054(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50861 = c.fn->held_()[0]; Box* X_50874 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_50865 = c.fn->held_()[2]; const Value fz_50872 = c.fn->held_()[3]; const Value grey2_50873 = c.fn->held_()[4]; const Value W9_50876 = c.fn->held_()[5]; const double gap3_50878 = num(c.fn->held_()[6]);  Value q2_50889 = c[0]; Value i_50890 = c[1]; 
(void)({ const Value t98823[] = {x_50861, ({ const Value t98824 = get(q2_50889, NM(638), SITE(65086)); truthy(t98824) ? t98824 : q2_50889; }), X_50874->v, y_50865, fz_50872, grey2_50873}; call(G.figure_105, undefined, t98823, uint32_t(6)); });
(void)(X_50874->v = ({ Value t98825 = X_50874->v; add(t98825, add(element(W9_50876, i_50890), Value(gap3_50878))); }));
return undefined;
}
// setCar 1256
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51225 = c[0]; 
(void)({ const Value t99529 = car3_51225; set(self, NM(1146), t99529, SITE(65732)); t99529; });
(void)({ const Value t99537 = listed({listed({TX(5463), TX(5466), Value((num(get(car3_51225, NM(2006), SITE(65733))) * 1.1)), get(G.C_30, NM(211), SITE(65734)), Value(0.0), Value(1.0), TX(5427)}), listed({TX(5464), TX(5467), get(car3_51225, NM(2536), SITE(65735)), get(G.C_30, NM(1119), SITE(65736)), Value(0.0), get(G.U_21, NM(152), SITE(65737)), get(G.U_21, NM(126), SITE(65738))}), listed({TX(5465), TX(5468), Value(1.0), get(G.C_30, NM(2027), SITE(65739)), Value(0.0), Value(100.0), TX(5114)}), listed({TX(5218), TX(5469), Value(1.0), get(G.C_30, NM(392), SITE(65740)), Value(0.0), Value(100.0), TX(5114)}), (equal(get(car3_51225, NM(2073), SITE(65756)), TX(1329)) ? (truthy(get(car3_51225, NM(1574), SITE(65747))) ? listed({TX(5385), TX(2826), get(car3_51225, NM(2533), SITE(65741)), get(G.C_30, NM(2070), SITE(65742)), Value(0.0), element(get(get(G.U_21, NM(780), SITE(65743)), NM(2676), SITE(65744)), 0.0), ({ const Value t99530 = G.U_21; ({ const Value t99531[] = {TX(2827)}; invoke(t99530, NM(91), SITE(65745), t99531, uint32_t(1)); }); })}) : listed({TX(199), TX(5470), Value(1.6), get(G.C_30, NM(2070), SITE(65746)), Value((-1.6)), Value(1.0), TX(199)})) : listed({TX(5228), TX(5401), Value((num(get(car3_51225, NM(2070), SITE(65748))) * 1.8)), get(G.C_30, NM(2070), SITE(65749)), Value(0.0), element(get(get(G.U_21, NM(780), SITE(65750)), NM(2070), SITE(65751)), 0.0), ({ const Value t99532 = G.U_21; ({ const Value t99533[] = {TX(5228)}; invoke(t99532, NM(91), SITE(65752), t99533, uint32_t(1)); }); }), ({ const Value t99534 = element(get(get(G.U_21, NM(780), SITE(65753)), NM(2070), SITE(65754)), 2.0); truthy(t99534) ? t99534 : Value(0.0); }), ({ const Value t99535 = G.U_21; ({ const Value t99536[] = {TX(5228), Value(2.0)}; invoke(t99535, NM(2680), SITE(65755), t99536, uint32_t(2)); }); })}))}); set(self, NM(659), t99537, SITE(65757)); t99537; });
(void)({ const Value t99538 = self; invoke(t99538, NM(478), SITE(65758), nullptr, uint32_t(0)); });
(void)({ const bool t99539 = true; set(get(self, NM(103), SITE(65759)), NM(2580), Value(t99539), SITE(65760)); t99539; });
return undefined;
}
// live 1693
Value w7184(const Call& c) { (void)c;   const Value fuel2_51384 = c.fn->held_()[0]; const Value water5_51383 = c.fn->held_()[1]; const Value DIN3_51391 = c.fn->held_()[2]; const Value num22_51387 = c.fn->held_()[3]; const Value U2_51389 = c.fn->held_()[4]; const Value clk2_51378 = c.fn->held_()[5]; const Value TOP17_51400 = c.fn->held_()[6]; const Value bodyOf3_51390 = c.fn->held_()[7]; const Value clamp66_51380 = c.fn->held_()[8];  Value p_51552 = c[0]; Value S44_51553 = c[1]; Value D11_51554 = c[2]; Value v_51555 = c[3]; 
Value t_51556 = get(v_51555, NM(174), SITE(66200)); Value R6_51557 = TX(5586);
(void)({ const Value t100148 = p_51552; ({ const Value t100149[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t100150[] = {t_51556, D11_51554}; call(fuel2_51384, undefined, t100150, uint32_t(2)); }), R6_51557}; invoke(t100148, NM(2753), SITE(66201), t100149, uint32_t(7)); }); });
(void)({ const Value t100151 = p_51552; ({ const Value t100152[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t100153[] = {t_51556}; call(water5_51383, undefined, t100153, uint32_t(1)); }), R6_51557}; invoke(t100151, NM(2753), SITE(66202), t100152, uint32_t(7)); }); });
(void)({ const Value t100154 = p_51552; ({ const Value t100155[] = {get(v_51555, NM(38), SITE(66203)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t100156 = v_51555; ({ const Value t100157[] = {TX(5587), TX(5588)}; invoke(t100156, NM(190), SITE(66204), t100157, uint32_t(2)); }); }), ({ Obj* t100158 = object(2); copyInto(t100158, DIN3_51391); t100158->put(NM(1961), Value(20.0)); Value{t100158}; })}; invoke(t100154, NM(2747), SITE(66205), t100155, uint32_t(6)); }); });
(void)({ const Value t100159[] = {p_51552, get(v_51555, NM(1119), SITE(66206)), Value((-90.0)), Value(28.0), Value(19.0), TX(5587), Value(44.0)}; call(num22_51387, undefined, t100159, uint32_t(7)); });
(void)({ const Value t100160 = p_51552; ({ const Value t100161[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5589), ({ const Value t100162 = get(v_51555, NM(220), SITE(66207)); !truthy(t100162) ? t100162 : Value(!truthy(get(t_51556, NM(2543), SITE(66208)))); }), TX(5590)}; invoke(t100160, NM(133), SITE(66209), t100161, uint32_t(6)); }); });
if (truthy(get(v_51555, NM(220), SITE(66210)))) {
(void)({ const Value t100163 = p_51552; ({ const Value t100164[] = {glue({Value(Jround(num(({ const Value t100165 = U2_51389; ({ const Value t100166[] = {TX(5297), ({ const Value t100167 = get(t_51556, NM(2544), SITE(66211)); !t100167.none() ? t100167 : Value(20.0); })}; invoke(t100165, NM(267), SITE(66212), t100166, uint32_t(2)); }); })))), TX(5591)}), Value(77.0), Value(79.0), Value(9.0), TX(5587), made(SHAPE(1303), {Value(1.0), Value(100.0)})}; invoke(t100163, NM(39), SITE(66213), t100164, uint32_t(6)); }); });
}
for (Walk t100168(listed({listed({Value((-90.0)), ({ const Value t100170[] = {Value(((-126.0) + (252.0 * num(f7165(v_51555, f7161(D11_51554, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t100170, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t100171 = p_51552; ({ const Value t100172[] = {S44_51553, get(v_51555, NM(0), SITE(66214))}; invoke(t100171, NM(1510), SITE(66215), t100172, uint32_t(2)); }); })})})); t100168.next();) { const Value t100169 = listOf(t100168.now()); Value x_51558 = element(t100169, 0.0); Value w_51559 = element(t100169, 1.0);
{
(void)({ const Value t100173 = p_51552; ({ const Value t100174[] = {x_51558, Value((-14.0)), w_51559, TX(1392), Value(57.0), Value(3.0), R6_51557, Value(0.0)}; invoke(t100173, NM(1520), SITE(66216), t100174, uint32_t(8)); }); });
(void)({ const Value t100175 = p_51552; ({ const Value t100176[] = {x_51558, Value((-14.0)), Value(10.5), TX(5592)}; invoke(t100175, NM(349), SITE(66217), t100176, uint32_t(4)); }); });
(void)({ const Value t100177 = p_51552; ({ const Value t100178[] = {x_51558, Value((-14.0)), Value(10.5), Value(1.0), TX(5593)}; invoke(t100177, NM(48), SITE(66218), t100178, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2231
Value w7219(const Call& c) { (void)c;     Value r4_51792 = c[0]; 
return Value((std::ceil(((num(r4_51792) * 1.05) / 1000.0)) * 1000.0));
}
// back 3313
Value w7314(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4];  Value p_52476 = c[0]; Value S44_52477 = c[1]; Value D11_52478 = c[2]; 
Value W9_52479 = TX(6064); Value st6_52480 = made(SHAPE(1271), {Value(0.72), Value(0.14), Value(0.9)}); Value x_52481 = get(p_52476, NM(7), SITE(67602));
(void)({ const Value t102576 = p_52476; ({ const Value t102577[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t102578 = p_52476; ({ const Value t102579[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5724), TX(408), TX(5541)}; invoke(t102578, NM(335), SITE(67603), t102579, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102576, NM(509), SITE(67604), t102577, uint32_t(5)); }); });
(void)({ const Value t102580 = p_52476; ({ const Value t102581[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5685), TX(5517), Value(1.2)}; invoke(t102580, NM(509), SITE(67605), t102581, uint32_t(5)); }); });
for (Walk t102582(listed({Value((-60.0)), Value(60.0)})); t102582.next();) { Value X_52482 = t102582.now();
{
(void)({ const Value t102583 = p_52476; ({ const Value t102584[] = {X_52482, Value(8.0), Value(60.0), TX(684), TX(5522)}; invoke(t102583, NM(925), SITE(67606), t102584, uint32_t(5)); }); });
(void)({ const Value t102585 = p_52476; ({ const Value t102586[] = {X_52482, Value(8.0), Value(61.0), Value(2.2), ({ const Value t102587 = p_52476; ({ const Value t102588[] = {X_52482, Value(8.0), Value(61.0)}; invoke(t102587, NM(312), SITE(67607), t102588, uint32_t(3)); }); })}; invoke(t102585, NM(48), SITE(67608), t102586, uint32_t(5)); }); });
(void)({ const Value t102589 = p_52476; ({ const Value t102590[] = {X_52482, Value(8.0), Value(59.6), Value(0.7), TX(5517)}; invoke(t102589, NM(48), SITE(67609), t102590, uint32_t(5)); }); });
}
}
(void)({ const Value t102591 = p_52476; ({ const Value t102592[] = {S44_52477, Value(57.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_52479, W9_52479, W9_52479}), TX(6065)})}; invoke(t102591, NM(2748), SITE(67610), t102592, uint32_t(3)); }); });
(void)({ const Value t102593 = p_52476; ({ const Value t102594[] = {S44_52477, get(S44_52477, NM(24), SITE(67611)), get(S44_52477, NM(130), SITE(67612)), Value(55.4), Value(3.2), TX(6066)}; invoke(t102593, NM(1121), SITE(67613), t102594, uint32_t(6)); }); });
(void)({ const Value t102595 = p_52476; ({ const Value t102596[] = {S44_52477, Value(41.0), Value(11.0), W9_52479, made(SHAPE(1313), {st6_52480})}; invoke(t102595, NM(2749), SITE(67614), t102596, uint32_t(5)); }); });
(void)({ const Value t102597 = p_52476; ({ const Value t102598[] = {add(add(TX(5534), get(S44_52477, NM(2750), SITE(67615))), TX(2829)), Value((-60.0)), Value(47.5), Value(6.4), TX(5533), made(SHAPE(1301), {Value(44.0)})}; invoke(t102597, NM(440), SITE(67616), t102598, uint32_t(6)); }); });
(void)({ const Value t102599 = p_52476; ({ const Value t102600[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5551), TX(5595)}; invoke(t102599, NM(154), SITE(67617), t102600, uint32_t(7)); }); });
(void)({ const Value t102601[] = {p_52476, Value(60.0), Value(8.0), Value(57.0), f7161(D11_52478, TOP17_51400, bodyOf3_51390), made(SHAPE(1324), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t102602 = object(2); copyInto(t102602, st6_52480); t102602->put(NM(4), Value(0.64)); Value{t102602}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_51408, undefined, t102601, uint32_t(6)); });
(void)({ const Value t102603 = p_52476; ({ const Value t102604[] = {get(U2_51389, NM(126), SITE(67618)), Value(60.0), Value(45.0), Value(6.8), TX(5533)}; invoke(t102603, NM(440), SITE(67619), t102604, uint32_t(5)); }); });
(void)({ const Value t102605 = get(self, NM(1262), SITE(67620)); ({ const Value t102606[] = {Value(function(w7315, "", 2, {clk2_51378, p_52476, W9_52479, st6_52480}, 2))}; invoke(t102605, NM(21), SITE(67621), t102606, uint32_t(1)); }); });
(void)({ const Value t102607 = p_52476; ({ const Value t102608[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5522), TX(5866), Value(0.8)}; invoke(t102607, NM(488), SITE(67622), t102608, uint32_t(8)); }); });
return undefined;
}
// function 3507
Value w7335(const Call& c) { (void)c;   const Value p_52606 = c.fn->held_()[0];  const Value t102899 = listOf(c[0]); Value c2_52622 = element(t102899, 0.0); Value on14_52623 = element(t102899, 1.0); Value i_52624 = c[1]; 
return ({ const Value t102900 = p_52606; ({ const Value t102901[] = {Value((-3.4)), Value(((-52.0) + (num(i_52624) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on14_52623) ? c2_52622 : TX(5645))}; invoke(t102900, NM(488), SITE(67793), t102901, uint32_t(6)); }); });
}
// figs 4457
Value w7373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52794 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_52830 = c[0]; Value px3_52831 = c[1]; Value py2_52832 = c[2]; Box* h4_52833 = box(c[3]); Value color_52834 = c[4]; Value t103356 = c[5]; if (t103356.undef()) t103356 = Value(object()); Value st6_52835 = t103356; Value t103357 = c[6]; if (t103357.undef()) t103357 = Value(0.0); Value rot_52836 = t103357; 
if (truthy(({ const Value t103358 = self; ({ const Value t103359[] = {px3_52831, py2_52832}; invoke(t103358, NM(1144), SITE(68083), t103359, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(751), SITE(68084)))) {
(void)({ const Value t103360 = self; ({ const Value t103361[] = {s2_52830, px3_52831, py2_52832}; invoke(t103360, NM(2198), SITE(68085), t103361, uint32_t(3)); }); });
}
(void)(s2_52830 = Value(toStr(s2_52830)));
Value x_52837 = get(self, NM(7), SITE(68086)); const Value t103362 = st6_52835; needObject(t103362); Value t103363 = get(t103362, NM(4), SITE(68087)); if (t103363.undef()) t103363 = Value(0.6); Value w_52838 = t103363; Value t103364 = get(t103362, NM(174), SITE(68088)); if (t103364.undef()) t103364 = Value(0.14); Value t_52839 = t103364; Value t103365 = get(t103362, NM(61), SITE(68089)); if (t103365.undef()) t103365 = Value(1.0); Value r4_52840 = t103365; Value t103366 = get(t103362, NM(2725), SITE(68090)); if (t103366.undef()) t103366 = Value(0.0); Value sl_52841 = t103366; Value t103367 = get(t103362, NM(359), SITE(68091)); if (t103367.undef()) t103367 = Value(0.24); Value gap3_52842 = t103367; Value t103368 = get(t103362, NM(440), SITE(68092)); if (t103368.undef()) t103368 = TX(241); Value cap5_52843 = t103368; Value t103369 = get(t103362, NM(1961), SITE(68093)); if (t103369.undef()) t103369 = Value(0.0); Value fit5_52844 = t103369; Value t103370 = get(t103362, NM(1310), SITE(68094)); if (t103370.undef()) t103370 = Value(0.0); Value jit_52845 = t103370; Value t103371 = get(t103362, NM(265), SITE(68095)); if (t103371.undef()) t103371 = Value(0.0); Value al_52846 = t103371;
(void)(h4_52833->v = Value(({ Value t103372 = h4_52833->v; Jmax(num(t103372), (7.0 / num(get(self, NM(152), SITE(68096))))); })));
double G23_52848 = (num(gap3_52842) * num(h4_52833->v));
double total2_52849 = (-G23_52848);
for (Walk t103373(s2_52830); t103373.next();) { Value c2_52857 = t103373.now();
(void)(total2_52849 = ({ double t103374 = total2_52849; (t103374 + (f7374(c2_52857, t_52839, r4_52840, w_52838, h4_52833) + G23_52848)); }));
}
double outer2_52850 = ({ double t103375 = total2_52849; (t103375 + (num(t_52839) * num(h4_52833->v))); }); double sx_52851 = (truthy(fit5_52844) ? Jmin(1.0, (num(fit5_52844) / outer2_52850)) : 1.0);
(void)({ const Value t103376 = x_52837; invoke(t103376, NM(35), SITE(68097), nullptr, uint32_t(0)); });
(void)({ const Value t103377 = x_52837; ({ const Value t103378[] = {px3_52831, py2_52832}; invoke(t103377, NM(187), SITE(68098), t103378, uint32_t(2)); }); });
if (truthy(rot_52836)) {
(void)({ const Value t103379 = x_52837; ({ const Value t103380[] = {rot_52836}; invoke(t103379, NM(279), SITE(68099), t103380, uint32_t(1)); }); });
}
if (truthy(sl_52841)) {
(void)({ const Value t103381 = x_52837; ({ const Value t103382[] = {Value(1.0), Value(0.0), Value((-num(sl_52841))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103381, NM(1536), SITE(68100), t103382, uint32_t(6)); }); });
}
(void)({ const Value t103383 = x_52837; ({ const Value t103384[] = {Value(sx_52851), Value(1.0)}; invoke(t103383, NM(188), SITE(68101), t103384, uint32_t(2)); }); });
double p_52852 = (truthy(al_52846) ? (less(al_52846, Value(0.0), 1) ? ({ double t103385 = (-total2_52849); (t103385 - ((num(t_52839) * num(h4_52833->v)) / 2.0)); }) : ((num(t_52839) * num(h4_52833->v)) / 2.0)) : ((-total2_52849) / 2.0));
double p0_52853 = p_52852;
(void)({ const Value t103386 = color_52834; set(x_52837, NM(289), t103386, SITE(68102)); t103386; });
(void)({ const double t103387 = (num(t_52839) * num(h4_52833->v)); set(x_52837, NM(290), Value(t103387), SITE(68103)); t103387; });
(void)({ const Value t103388 = cap5_52843; set(x_52837, NM(325), t103388, SITE(68104)); t103388; });
(void)({ const Value t103389 = ((less(r4_52840, Value(0.5), 1) || equal(cap5_52843, TX(225))) ? TX(225) : TX(1791)); set(x_52837, NM(303), t103389, SITE(68105)); t103389; });
(void)({ const double t103390 = 3.0; set(x_52837, NM(2766), Value(t103390), SITE(68106)); t103390; });
(void)({ const Value t103391 = x_52837; invoke(t103391, NM(119), SITE(68107), nullptr, uint32_t(0)); });
double ih_52854 = ({ Value t103392 = h4_52833->v; (num(t103392) * (1.0 - num(t_52839))); }); double T6_52855 = ((-ih_52854) / 2.0);
for (Walk t103393(s2_52830); t103393.next();) { Value c2_52858 = t103393.now();
{
double cw_52859 = f7374(c2_52858, t_52839, r4_52840, w_52838, h4_52833); double L5_52860 = ({ double t103394 = p_52852; (t103394 + ((equal(c2_52858, TX(4905)) && less(r4_52840, Value(0.5), 1)) ? ((-cw_52859) * 0.12) : 0.0)); });
for (Walk t103395(({ const Value t103397 = element(G.GL_140, c2_52858); truthy(t103397) ? t103397 : Value(array()); })); t103395.next();) { const Value t103396 = listOf(t103395.now()); Value shut3_52861 = element(t103396, 0.0); Value q2_52862 = tail(t103396, 1);
{
double n3_52863 = (num(lengthOf(q2_52862, SITE(68108))) / 2.0);
(void)({ const Value t103398 = x_52837; ({ const Value t103399[] = {Value(f7375(0.0, L5_52860, q2_52862, cw_52859, jit_52845, px3_52831, h4_52833)), Value(f7376(0.0, T6_52855, q2_52862, ih_52854, jit_52845, py2_52832, h4_52833))}; invoke(t103398, NM(326), SITE(68109), t103399, uint32_t(2)); }); });
{ double i_52868 = 1.0;
for (; (i_52868 < (n3_52863 - 1.0)); (i_52868 = (i_52868 + 1.0))) {
{
if (truthy(element(G.SHARP_141, c2_52858))) {
{
(void)({ const Value t103401 = x_52837; ({ const Value t103402[] = {Value(f7375(i_52868, L5_52860, q2_52862, cw_52859, jit_52845, px3_52831, h4_52833)), Value(f7376(i_52868, T6_52855, q2_52862, ih_52854, jit_52845, py2_52832, h4_52833))}; invoke(t103401, NM(276), SITE(68110), t103402, uint32_t(2)); }); });
continue;
}
}
double a2_52869 = ({ double t103405 = ({ double t103403 = f7375(i_52868, L5_52860, q2_52862, cw_52859, jit_52845, px3_52831, h4_52833); (t103403 - f7375((i_52868 - 1.0), L5_52860, q2_52862, cw_52859, jit_52845, px3_52831, h4_52833)); }); Jhypot(t103405, ({ double t103404 = f7376(i_52868, T6_52855, q2_52862, ih_52854, jit_52845, py2_52832, h4_52833); (t103404 - f7376((i_52868 - 1.0), T6_52855, q2_52862, ih_52854, jit_52845, py2_52832, h4_52833)); })); }); double b_52870 = ({ double t103408 = ({ double t103406 = f7375((i_52868 + 1.0), L5_52860, q2_52862, cw_52859, jit_52845, px3_52831, h4_52833); (t103406 - f7375(i_52868, L5_52860, q2_52862, cw_52859, jit_52845, px3_52831, h4_52833)); }); Jhypot(t103408, ({ double t103407 = f7376((i_52868 + 1.0), T6_52855, q2_52862, ih_52854, jit_52845, py2_52832, h4_52833); (t103407 - f7376(i_52868, T6_52855, q2_52862, ih_52854, jit_52845, py2_52832, h4_52833)); })); }); bool sharp_52871 = (((equal(c2_52858, TX(5972)) && (i_52868 > 3.0)) || ((equal(c2_52858, TX(5972)) && (i_52868 == 3.0)) && less(r4_52840, Value(0.5), 0))) || (equal(c2_52858, TX(5894)) && (i_52868 < 3.0)));
(void)({ const Value t103409 = x_52837; ({ const Value t103410[] = {Value(f7375(i_52868, L5_52860, q2_52862, cw_52859, jit_52845, px3_52831, h4_52833)), Value(f7376(i_52868, T6_52855, q2_52862, ih_52854, jit_52845, py2_52832, h4_52833)), Value(f7375((i_52868 + 1.0), L5_52860, q2_52862, cw_52859, jit_52845, px3_52831, h4_52833)), Value(f7376((i_52868 + 1.0), T6_52855, q2_52862, ih_52854, jit_52845, py2_52832, h4_52833)), Value((sharp_52871 ? 0.0 : (num(r4_52840) * Jmin(Jmin(Jmin((cw_52859 * 0.5), (ih_52854 * 0.27)), (a2_52869 * 0.98)), (b_52870 * 0.98)))))}; invoke(t103409, NM(2767), SITE(68111), t103410, uint32_t(5)); }); });
}
} }
(void)({ const Value t103411 = x_52837; ({ const Value t103412[] = {Value(f7375((n3_52863 - 1.0), L5_52860, q2_52862, cw_52859, jit_52845, px3_52831, h4_52833)), Value(f7376((n3_52863 - 1.0), T6_52855, q2_52862, ih_52854, jit_52845, py2_52832, h4_52833))}; invoke(t103411, NM(276), SITE(68112), t103412, uint32_t(2)); }); });
if (truthy(shut3_52861)) {
(void)({ const Value t103413 = x_52837; invoke(t103413, NM(277), SITE(68113), nullptr, uint32_t(0)); });
}
}
}
(void)(p_52852 = (p_52852 + (cw_52859 + G23_52848)));
}
}
(void)({ const Value t103414 = x_52837; invoke(t103414, NM(291), SITE(68114), nullptr, uint32_t(0)); });
(void)({ Value t103416; t103416 = ({ const Value t103417 = _Pen_52794->v; const Value t103418 = get(t103417, NM(717), SITE(68115)); if (t103418.none()) goto L103415; ({ const Value t103419[] = {x_52837, s2_52830, Value((p0_52853 - ((num(t_52839) * num(h4_52833->v)) / 2.0))), Value(((-num(h4_52833->v)) / 2.0)), Value(outer2_52850), h4_52833->v}; call(t103418, t103417, t103419, uint32_t(6)); }); }); L103415: t103416; });
(void)({ const Value t103420 = x_52837; invoke(t103420, NM(40), SITE(68116), nullptr, uint32_t(0)); });
return Value((outer2_52850 * sx_52851));
}
// bright 4912
Value w7420(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53181 = c[0]; 
return Value(less(get(({ const Value t103971[] = {c2_53181}; call(G.hue_149, undefined, t103971, uint32_t(1)); }), NM(117), SITE(68497)), Value(0.24), 1));
}
// water 5006
Value w7446(const Call& c) { (void)c;     Value t_53270 = c[0]; 
return Value(((num(({ const Value t104106 = get(t_53270, NM(2710), SITE(68584)); !t104106.none() ? t104106 : Value(20.0); })) - 20.0) / 110.0));
}
// back 5205
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value p_53349 = c[0]; Value S44_53350 = c[1]; 
for (Walk t104395(listed({Value((-1.0)), Value(1.0)})); t104395.next();) { Value m3_53351 = t104395.now();
{
(void)({ const Value t104396 = p_53349; ({ const Value t104397[] = {listed({Value((num(m3_53351) * 40.0)), Value((-52.0)), Value((num(m3_53351) * 134.0)), Value((-58.0)), Value((num(m3_53351) * 144.0)), Value((-46.0)), Value((num(m3_53351) * 138.0)), Value(64.0), Value((num(m3_53351) * 126.0)), Value(74.0), Value((num(m3_53351) * 40.0)), Value(80.0)}), Value(7.0), TX(6087), TX(6230), Value(1.2)}; invoke(t104396, NM(509), SITE(68772), t104397, uint32_t(5)); }); });
(void)({ const Value t104398 = p_53349; ({ const Value t104399[] = {listed({Value((num(m3_53351) * 48.0)), Value((-45.0)), Value((num(m3_53351) * 130.0)), Value((-51.0)), Value((num(m3_53351) * 137.0)), Value((-42.0)), Value((num(m3_53351) * 131.0)), Value(60.0), Value((num(m3_53351) * 121.0)), Value(67.0), Value((num(m3_53351) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t104400 = p_53349; ({ const Value t104401[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(6231), TX(6232)}; invoke(t104400, NM(335), SITE(68773), t104401, uint32_t(6)); }); })}; invoke(t104398, NM(509), SITE(68774), t104399, uint32_t(3)); }); });
}
}
(void)({ const Value t104402 = p_53349; ({ const Value t104403[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t104404 = p_53349; ({ const Value t104405[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5656), TX(5539), TX(5653)}; invoke(t104404, NM(335), SITE(68775), t104405, uint32_t(7)); }); })}; invoke(t104402, NM(349), SITE(68776), t104403, uint32_t(4)); }); });
(void)({ const Value t104406 = p_53349; ({ const Value t104407[] = {Value(0.0), Value(0.0), Value(96.5), TX(4853)}; invoke(t104406, NM(349), SITE(68777), t104407, uint32_t(4)); }); });
(void)({ const Value t104408 = p_53349; ({ const Value t104409[] = {Value(0.0), Value(0.0), Value(87.0), TX(6233), TX(6234)}; invoke(t104408, NM(925), SITE(68778), t104409, uint32_t(5)); }); });
(void)({ const Value t104410 = p_53349; ({ const Value t104411[] = {S44_53350, get(S44_53350, NM(24), SITE(68779)), get(S44_53350, NM(130), SITE(68780)), Value(83.0), Value(8.0), TX(6235)}; invoke(t104410, NM(1121), SITE(68781), t104411, uint32_t(6)); }); });
(void)({ const Value t104412 = p_53349; ({ const Value t104413[] = {S44_53350, Value(86.0), made(SHAPE(1297), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(200), TX(200), TX(6236)}), TX(6237)})}; invoke(t104412, NM(2748), SITE(68782), t104413, uint32_t(3)); }); });
(void)({ const Value t104414 = p_53349; ({ const Value t104415[] = {S44_53350, Value(64.0), Value(12.0), TX(309), made(SHAPE(1298), {G.WIDE_168, TX(6237)})}; invoke(t104414, NM(2749), SITE(68783), t104415, uint32_t(5)); }); });
(void)({ const Value t104416 = p_53349; ({ const Value t104417[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(309), ({ const Value t104418[] = {Value(190.0)}; call(G.clk_137, undefined, t104418, uint32_t(1)); }), ({ const Value t104419[] = {Value(440.0)}; call(G.clk_137, undefined, t104419, uint32_t(1)); })}; invoke(t104416, NM(48), SITE(68784), t104417, uint32_t(7)); }); });
(void)({ const Value t104420 = p_53349; ({ const Value t104421[] = {TX(5532), Value(28.0), Value((-14.0)), Value(8.0), TX(309), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t104420, NM(440), SITE(68785), t104421, uint32_t(6)); }); });
(void)({ const Value t104422 = p_53349; ({ const Value t104423[] = {add(TX(5534), get(S44_53350, NM(2750), SITE(68786))), Value(29.0), Value((-4.5)), Value(7.0), TX(309), made(SHAPE(1345), {TX(5979), Value(700.0), Value(27.0)})}; invoke(t104422, NM(440), SITE(68787), t104423, uint32_t(6)); }); });
if (!truthy(get(p_53349, NM(2349), SITE(68788)))) {
(void)({ const Value t104424 = p_53349; ({ const Value t104425[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(6238), TX(309), Value(1.2)}; invoke(t104424, NM(509), SITE(68789), t104425, uint32_t(5)); }); });
}
(void)({ const Value t104426 = p_53349; ({ const Value t104427[] = {TX(4147), Value((-120.0)), Value((-30.0)), Value(7.6), TX(6239)}; invoke(t104426, NM(440), SITE(68790), t104427, uint32_t(5)); }); });
(void)({ const Value t104428 = p_53349; ({ const Value t104429[] = {TX(5495), Value((-118.0)), Value(14.0), Value(7.6), TX(6239)}; invoke(t104428, NM(440), SITE(68791), t104429, uint32_t(5)); }); });
return undefined;
}
// T 6420
Value w7562(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53867 = c[0]; 
return Value(({ double t106229 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t106228 = Jmin(1.0, (num(f3_53867) * 1.12)); (t106228 * G.PI_134); }) / 2.0)), 1.6))); (t106229 + ((10.0 * Jmax(0.0, (num(f3_53867) - 0.86))) * 7.0)); }));
}
// live 6670
Value w7600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54002 = c[0]; Value S44_54003 = c[1]; Value D11_54004 = c[2]; Value v_54005 = c[3]; 
Value x_54006 = get(p_54002, NM(7), SITE(70173));
(void)({ const Value t106589 = x_54006; invoke(t106589, NM(35), SITE(70174), nullptr, uint32_t(0)); });
(void)({ const Value t106590 = x_54006; invoke(t106590, NM(119), SITE(70175), nullptr, uint32_t(0)); });
(void)({ const Value t106591 = x_54006; ({ const Value t106592[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t106591, NM(120), SITE(70176), t106592, uint32_t(4)); }); });
(void)({ const Value t106593 = x_54006; invoke(t106593, NM(121), SITE(70177), nullptr, uint32_t(0)); });
(void)({ const Value t106594 = p_54002; ({ const Value t106595[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t106596 = p_54002; ({ const Value t106597[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6636), TX(5866), TX(6637), TX(5866), TX(6636)}; invoke(t106596, NM(335), SITE(70178), t106597, uint32_t(9)); }); })}; invoke(t106594, NM(120), SITE(70179), t106595, uint32_t(5)); }); });
{ double q2_54007 = 0.0;
for (; ({ double t106600 = q2_54007; less(Value(t106600), add(get(S44_54003, NM(130), SITE(70181)), Value(1.0)), 2); }); (void)(q2_54007 = ({ double t106598 = q2_54007; (t106598 + (num(get(S44_54003, NM(2770), SITE(70180))) / 5.0)); }))) {
{
const Value t106603 = listOf(({ const Value t106601 = self; ({ const Value t106602[] = {S44_54003, Value(q2_54007), get(v_54005, NM(0), SITE(70182))}; invoke(t106601, NM(485), SITE(70183), t106602, uint32_t(3)); }); })); Value a2_54008 = element(t106603, 0.0); Value y_54009 = element(t106603, 1.0);
if ((std::fabs(num(a2_54008)) > 1.4)) {
continue;
}
double c2_54010 = std::cos(num(a2_54008)); bool b_54011 = (Jmod(Jround(({ double t106604 = q2_54007; (t106604 / (num(get(S44_54003, NM(2770), SITE(70184))) / 5.0)); })), 5.0) == 0.0); bool red_54012 = ({ double t106605 = q2_54007; (t106605 >= (num(get(S44_54003, NM(24), SITE(70185))) - 1.0)); });
(void)({ const double t106606 = (0.25 + (0.75 * c2_54010)); set(x_54006, NM(30), Value(t106606), SITE(70186)); t106606; });
(void)({ const Value t106607 = p_54002; ({ const Value t106608[] = {Value((-83.0)), Value((num(y_54009) - (1.4 * c2_54010))), Value((b_54011 ? 22.0 : 11.0)), Value((2.8 * c2_54010)), (red_54012 ? TX(5856) : TX(6634))}; invoke(t106607, NM(120), SITE(70187), t106608, uint32_t(5)); }); });
if ((b_54011 && (((c2_54010 * 34.0) * num(get(p_54002, NM(152), SITE(70188)))) > 9.0))) {
{
(void)({ const Value t106609 = x_54006; invoke(t106609, NM(35), SITE(70189), nullptr, uint32_t(0)); });
(void)({ const Value t106610 = x_54006; ({ const Value t106611[] = {Value((-16.0)), y_54009}; invoke(t106610, NM(187), SITE(70190), t106611, uint32_t(2)); }); });
(void)({ const Value t106612 = x_54006; ({ const Value t106613[] = {Value(1.0), Value(c2_54010)}; invoke(t106612, NM(188), SITE(70191), t106613, uint32_t(2)); }); });
(void)({ const Value t106614 = p_54002; ({ const Value t106615[] = {Value(({ double t106616 = q2_54007; (t106616 / num(get(S44_54003, NM(2750), SITE(70192)))); })), Value(0.0), Value(0.0), Value(34.0), (red_54012 ? TX(6635) : TX(6634)), ({ Obj* t106617 = object(2); copyInto(t106617, G.SANS_166); t106617->put(NM(1961), Value(46.0)); Value{t106617}; })}; invoke(t106614, NM(2747), SITE(70193), t106615, uint32_t(6)); }); });
(void)({ const Value t106618 = x_54006; invoke(t106618, NM(40), SITE(70194), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t106619 = 1.0; set(x_54006, NM(30), Value(t106619), SITE(70195)); t106619; });
(void)({ const Value t106620 = x_54006; invoke(t106620, NM(40), SITE(70196), nullptr, uint32_t(0)); });
(void)({ const Value t106621 = p_54002; ({ const Value t106622[] = {TX(5745), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t106621, NM(49), SITE(70197), t106622, uint32_t(6)); }); });
(void)({ const Value t106623 = p_54002; ({ const Value t106624[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5745)}; invoke(t106623, NM(509), SITE(70198), t106624, uint32_t(3)); }); });
(void)({ const Value t106625 = p_54002; ({ const Value t106626[] = {get(v_54005, NM(38), SITE(70199)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t106627 = v_54005; ({ const Value t106628[] = {TX(6634), TX(6633)}; invoke(t106627, NM(190), SITE(70200), t106628, uint32_t(2)); }); }), ({ Obj* t106629 = object(2); copyInto(t106629, G.SANS_166); t106629->put(NM(1961), Value(40.0)); Value{t106629}; })}; invoke(t106625, NM(2747), SITE(70201), t106626, uint32_t(6)); }); });
(void)({ const Value t106630 = p_54002; ({ const Value t106631[] = {get(v_54005, NM(1119), SITE(70202)), Value(73.0), Value((-2.0)), Value(20.0), TX(6634), ({ Obj* t106632 = object(2); copyInto(t106632, G.SANS_166); t106632->put(NM(1961), Value(52.0)); Value{t106632}; })}; invoke(t106630, NM(2747), SITE(70203), t106631, uint32_t(6)); }); });
(void)({ const Value t106633 = p_54002; ({ const Value t106634[] = {get(v_54005, NM(2755), SITE(70204)), Value(73.0), Value(18.0), Value(8.6), TX(6149), made(SHAPE(1301), {Value(50.0)})}; invoke(t106633, NM(39), SITE(70205), t106634, uint32_t(6)); }); });
return undefined;
}
// function 8818
Value w7845(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_55140 = c[0]; 
if (!truthy(get(r4_55140, NM(1336), SITE(72906)))) {
throw Thrown{get(r4_55140, NM(2865), SITE(72907))};
}
(void)({ const double t109414 = 0.0; set(self, NM(2808), Value(t109414), SITE(72908)); t109414; });
return undefined;
}
// hit 9759
Value w7920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_55398 = c[0]; 
if ((less(get(self, NM(1245), SITE(73237)), Value(0.12), 0) && less(px3_55398, get(self, NM(2874), SITE(73238)), 2))) {
return undefined;
}
(void)({ const Value t109935 = px3_55398; set(self, NM(2874), t109935, SITE(73239)); t109935; });
(void)({ const double t109936 = 0.0; set(self, NM(1245), Value(t109936), SITE(73240)); t109936; });
return undefined;
}
// front 11253
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56253 = c[0]; 
(void)({ const Value t111478[] = {P15_56253, Value(96.0), Value(9.0)}; call(G.eye_439, undefined, t111478, uint32_t(3)); });
return undefined;
}
// lid 12178
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56492 = c[0]; 
(void)({ const Value t112259[] = {P15_56492, ({ const Value t112260[] = {G.PICK_495}; call(G.shell_450, undefined, t112260, uint32_t(1)); }), Value(function(w8152, "", 0, {P15_56492}, 2))}; call(G.inside3_452, undefined, t112259, uint32_t(3)); });
(void)({ const Value t112261 = P15_56492; ({ const Value t112262[] = {({ const Value t112263[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx3_445, undefined, t112263, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t112261, NM(127), SITE(74406), t112262, uint32_t(4)); }); });
return undefined;
}
// back 12346
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56517 = c[0]; 
(void)({ const Value t112469[] = {P15_56517, ({ const Value t112470[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx3_445, undefined, t112470, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one_488, undefined, t112469, uint32_t(5)); });
(void)({ const Value t112471 = P15_56517; ({ const Value t112472[] = {({ const Value t112473[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx3_445, undefined, t112473, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t112471, NM(116), SITE(74463), t112472, uint32_t(3)); }); });
(void)({ const Value t112474 = P15_56517; ({ const Value t112475[] = {({ const Value t112476[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx3_445, undefined, t112476, uint32_t(5)); }), Value(0.6), TX(129), Value(0.4)}; invoke(t112474, NM(117), SITE(74464), t112475, uint32_t(4)); }); });
(void)({ const Value t112477 = P15_56517; ({ const Value t112478[] = {({ const Value t112479[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx3_445, undefined, t112479, uint32_t(5)); }), TX(119), Value(0.7)}; invoke(t112477, NM(116), SITE(74465), t112478, uint32_t(3)); }); });
Value L5_56518 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t112480[] = {P15_56517, L5_56518, TX(6994), Value(true), Value(4.0), TX(119)}; call(G.lam_7263, undefined, t112480, uint32_t(6)); });
(void)({ const Value t112481[] = {P15_56517, Value(46.0), Value(74.0), TX(92), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump_7266, undefined, t112481, uint32_t(7)); });
(void)({ const Value t112482[] = {P15_56517, Value(61.0), TX(121)}; call(G.plate_7267, undefined, t112482, uint32_t(3)); });
(void)({ const Value t112483 = P15_56517; ({ const Value t112484[] = {({ const Value t112485[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112485, uint32_t(5)); }), TX(6947)}; invoke(t112483, NM(129), SITE(74466), t112484, uint32_t(2)); }); });
(void)({ const Value t112486 = P15_56517; ({ const Value t112487[] = {TX(287), ({ const Value t112488[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t112488, uint32_t(5)); })}; invoke(t112486, NM(133), SITE(74467), t112487, uint32_t(2)); }); });
(void)({ const Value t112489[] = {P15_56517, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe_460, undefined, t112489, uint32_t(4)); });
return undefined;
}
// nose 13071
Value w8213(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56640 = c[0]; 
Value v_56641 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f115(P15_56640, v_56641, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113368 = P15_56640; ({ const Value t113369[] = {TX(7056), Value(3.0), TX(70), Value(1.0)}; invoke(t113368, NM(117), SITE(74714), t113369, uint32_t(4)); }); });
(void)({ const Value t113370[] = {P15_56640, Value(154.0), Value(108.0)}; call(G.wipe_462, undefined, t113370, uint32_t(3)); });
(void)({ const Value t113371 = P15_56640; ({ const Value t113372[] = {({ const Value t113373[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113373, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113371, NM(116), SITE(74715), t113372, uint32_t(2)); }); });
(void)({ const Value t113374 = P15_56640; ({ const Value t113375[] = {({ const Value t113376[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113376, uint32_t(5)); }), Value(0.8), TX(129), Value(0.6)}; invoke(t113374, NM(117), SITE(74716), t113375, uint32_t(4)); }); });
Value d_56642 = ({ const Value t113377[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx3_445, undefined, t113377, uint32_t(5)); });
(void)({ const Value t113378[] = {P15_56640, d_56642, Value(82.0), Value(106.0)}; call(G.hole_470, undefined, t113378, uint32_t(4)); });
(void)({ const Value t113379[] = {P15_56640, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t113379, uint32_t(9)); });
for (Walk t113380(listed({Value(72.0), Value(94.0)})); t113380.next();) { Value x_56643 = t113380.now();
(void)({ const Value t113381 = P15_56640; ({ const Value t113382[] = {TX(117), ({ const Value t113383[] = {Value((num(x_56643) - 9.0)), Value(84.0), add(x_56643, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113383, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t113381, NM(133), SITE(74717), t113382, uint32_t(3)); }); });
(void)({ const Value t113384 = P15_56640; ({ const Value t113385[] = {({ const Value t113386[] = {Value((num(x_56643) - 9.0)), Value(84.0), add(x_56643, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113386, uint32_t(5)); }), Value(1.4), TX(119), Value(1.0)}; invoke(t113384, NM(128), SITE(74718), t113385, uint32_t(4)); }); });
}
(void)({ const Value t113387 = P15_56640; ({ const Value t113388[] = {TX(143), ({ const Value t113389[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113389, uint32_t(5)); })}; invoke(t113387, NM(133), SITE(74719), t113388, uint32_t(2)); }); });
(void)({ const Value t113390[] = {P15_56640, Value(54.0), Value(78.0), TX(119), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7266, undefined, t113390, uint32_t(7)); });
(void)({ const Value t113391[] = {P15_56640, Value(66.0), TX(121)}; call(G.plate_7267, undefined, t113391, uint32_t(3)); });
(void)({ const Value t113392 = P15_56640; ({ const Value t113393[] = {({ const Value t113394[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx3_445, undefined, t113394, uint32_t(5)); }), TX(149)}; invoke(t113392, NM(129), SITE(74720), t113393, uint32_t(2)); }); });
return undefined;
}
// tape 13504
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56693 = c[0]; Value x_56694 = c[1]; Value y02_56695 = c[2]; Value y12_56696 = c[3]; 
{ Value y_56697 = y02_56695;
for (; ({ Value t113795 = y_56697; less(t113795, Value((num(y12_56696) - 14.0)), 0); }); (void)(y_56697 = add(y_56697, Value(24.0)))) {
(void)({ const Value t113796 = P15_56693; ({ const Value t113797[] = {({ const Value t113798[] = {Value((num(x_56694) - 2.0)), y_56697, add(x_56694, Value(2.0)), add(y_56697, Value(16.0))}; call(G.bx3_445, undefined, t113798, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113796, NM(129), SITE(74828), t113797, uint32_t(3)); }); });
} }
{ double q2_56698 = 6.0;
for (; ({ double t113800 = q2_56698; (t113800 < (num(x_56694) - 10.0)); }); (void)(q2_56698 = (q2_56698 + 24.0))) {
(void)({ const Value t113801 = P15_56693; ({ const Value t113802[] = {({ const Value t113803[] = {Value(q2_56698), Value((num(y12_56696) - 4.0)), Value((q2_56698 + 16.0)), y12_56696}; call(G.bx3_445, undefined, t113803, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113801, NM(129), SITE(74829), t113802, uint32_t(3)); }); });
} }
return undefined;
}
// first 14146
Value w8293(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56815 = c[0]; Value back6_56816 = c[1]; 
if (truthy(back6_56816)) {
{
(void)({ const Value t114359 = P15_56815; ({ const Value t114360[] = {({ const Value t114361[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114361, uint32_t(5)); }), TX(165)}; invoke(t114359, NM(116), SITE(75001), t114360, uint32_t(2)); }); });
(void)({ const Value t114362 = P15_56815; ({ const Value t114363[] = {({ const Value t114364[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114364, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114362, NM(127), SITE(75002), t114363, uint32_t(4)); }); });
}
}
(void)({ const Value t114365[] = {P15_56815, Value(92.0), Value(118.0)}; call(G.deck_529, undefined, t114365, uint32_t(3)); });
(void)({ const Value t114366 = P15_56815; ({ const Value t114367[] = {({ const Value t114368[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114368, uint32_t(5)); }), TX(165)}; invoke(t114366, NM(129), SITE(75003), t114367, uint32_t(2)); }); });
return undefined;
}
// hull 16261
Value w8466(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_57251 = c[0]; Value low9_57252 = c[1]; 
return ({ const Value t116776[] = {({ Value t116781 = add(low9_57252, TX(67)); add(t116781, ({ const Value t116779 = ({ const Value t116777 = sec7_57251; ({ const Value t116778[] = {Value(function(w8467, "", 1, {}, 2))}; invoke(t116777, NM(16), SITE(75828), t116778, uint32_t(1)); }); }); ({ const Value t116780[] = {TX(67)}; invoke(t116779, NM(17), SITE(75829), t116780, uint32_t(1)); }); })); })}; call(G.m_577, undefined, t116776, uint32_t(1)); });
}
// function 24004
Value w8677(const Call& c) { (void)c;     Value v_58225 = c[0]; 
return ({ const Value t122058 = ({ const Value t122056 = Value(Jround(num(v_58225))); ({ const Value t122057[] = {Value(16.0)}; invoke(t122056, NM(1202), SITE(77870), t122057, uint32_t(1)); }); }); ({ const Value t122059[] = {Value(2.0), TX(10)}; invoke(t122058, NM(1203), SITE(77871), t122059, uint32_t(2)); }); });
}
// function 26706
Value w8773(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58620 = c.fn->held_()[0];   
Value b_58621 = ({ const Value t124952[] = {TX(8703)}; call(G.shut_739, undefined, t124952, uint32_t(1)); });
(void)({ const Value t124953 = P15_58620; ({ const Value t124954[] = {b_58621, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124953, NM(127), SITE(78834), t124954, uint32_t(4)); }); });
(void)({ const Value t124955 = P15_58620; ({ const Value t124956[] = {({ const Value t124957[] = {TX(8704)}; call(G.run2_740, undefined, t124957, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124955, NM(117), SITE(78835), t124956, uint32_t(4)); }); });
(void)({ const Value t124958 = P15_58620; ({ const Value t124959[] = {({ const Value t124960[] = {TX(8705)}; call(G.run2_740, undefined, t124960, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124958, NM(117), SITE(78836), t124959, uint32_t(4)); }); });
(void)({ const Value t124961 = P15_58620; ({ const Value t124962[] = {({ const Value t124963[] = {TX(8706)}; call(G.run2_740, undefined, t124963, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124961, NM(117), SITE(78837), t124962, uint32_t(4)); }); });
(void)({ const Value t124964 = P15_58620; ({ const Value t124965[] = {({ const Value t124966[] = {TX(8707)}; call(G.run2_740, undefined, t124966, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124964, NM(117), SITE(78838), t124965, uint32_t(4)); }); });
return undefined;
}
// dim15 29565
Value f8911(Value d_59269, double y02_59270, double y12_59271, Value s2_59272, Value P15_59263) { 
return ({ const Value t129187 = P15_59263; ({ const Value t129188[] = {d_59269, Value(y02_59270), Value(y12_59271), ({ const Value t129189 = s2_59272; ({ const Value t129190[] = {Value(function(w8912, "", 1, {}, 2))}; invoke(t129189, NM(16), SITE(80451), t129190, uint32_t(1)); }); })}; invoke(t129187, NM(127), SITE(80452), t129188, uint32_t(4)); }); });
}
// front 30352
Value w8958(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59512 = c[0]; 
(void)({ const Value t130502 = P15_59512; ({ const Value t130503[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t130502, NM(150), SITE(80952), t130503, uint32_t(3)); }); });
(void)({ const Value t130504 = P15_59512; ({ const Value t130505[] = {TX(9732), TX(70)}; invoke(t130504, NM(116), SITE(80953), t130505, uint32_t(2)); }); });
Value O2_59513 = ({ const Value t130506[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull2_835, undefined, t130506, uint32_t(1)); });
(void)({ const Value t130507[] = {P15_59512, O2_59513, Value(80.0), Value(121.0), made(SHAPE(1418), {Value(0.4)})}; call(G.shell2_839, undefined, t130507, uint32_t(5)); });
(void)({ const Value t130508[] = {P15_59512, ({ const Value t130509[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull2_835, undefined, t130509, uint32_t(1)); }), ({ const Value t130510[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull2_835, undefined, t130510, uint32_t(1)); }), Value(84.0), Value(114.0)}; call(G.pane4_840, undefined, t130508, uint32_t(5)); });
(void)({ const Value t130511 = P15_59512; ({ const Value t130512[] = {TX(9733), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t130511, NM(129), SITE(80954), t130512, uint32_t(2)); }); });
(void)({ const Value t130513 = P15_59512; ({ const Value t130514[] = {TX(9734), Value(0.8), TX(116), Value(0.85)}; invoke(t130513, NM(128), SITE(80955), t130514, uint32_t(4)); }); });
(void)({ const Value t130515 = P15_59512; ({ const Value t130516[] = {TX(9735), Value(0.8), TX(116), Value(0.7)}; invoke(t130515, NM(117), SITE(80956), t130516, uint32_t(4)); }); });
(void)({ const Value t130517 = P15_59512; ({ const Value t130518[] = {TX(9736), TX(70)}; invoke(t130517, NM(129), SITE(80957), t130518, uint32_t(2)); }); });
(void)({ const Value t130519 = P15_59512; ({ const Value t130520[] = {TX(9737), Value(0.7), TX(128)}; invoke(t130519, NM(117), SITE(80958), t130520, uint32_t(3)); }); });
(void)({ const Value t130521 = P15_59512; ({ const Value t130522[] = {TX(9738), Value(0.7), TX(128)}; invoke(t130521, NM(117), SITE(80959), t130522, uint32_t(3)); }); });
(void)({ const Value t130523 = P15_59512; ({ const Value t130524[] = {({ const Value t130525[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull2_835, undefined, t130525, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130523, NM(127), SITE(80960), t130524, uint32_t(4)); }); });
(void)({ const Value t130526[] = {P15_59512, TX(9739), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1973), Value(0.0)}), listed({Value(0.45), TX(1973), Value(0.5)}), listed({Value(1.0), TX(1973), Value(0.2)})})}; call(G.side3_843, undefined, t130526, uint32_t(5)); });
(void)({ const Value t130527 = P15_59512; ({ const Value t130528[] = {TX(9740), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130527, NM(135), SITE(80961), t130528, uint32_t(4)); }); });
(void)({ const Value t130529 = P15_59512; ({ const Value t130530[] = {TX(9741), Value(0.4), TX(123), Value(0.7)}; invoke(t130529, NM(117), SITE(80962), t130530, uint32_t(4)); }); });
(void)({ const Value t130531 = P15_59512; ({ const Value t130532[] = {TX(9742), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130531, NM(127), SITE(80963), t130532, uint32_t(4)); }); });
(void)({ const Value t130533 = P15_59512; ({ const Value t130534[] = {TX(9742), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1973), Value(0.1)}), listed({Value(0.14), TX(1973), Value(0.4)}), listed({Value(0.4), TX(1973), Value(0.0)}), listed({Value(0.6), TX(1973), Value(0.0)}), listed({Value(0.86), TX(1973), Value(0.4)}), listed({Value(1.0), TX(1973), Value(0.1)})})}; invoke(t130533, NM(131), SITE(80964), t130534, uint32_t(4)); }); });
(void)({ const Value t130535 = P15_59512; ({ const Value t130536[] = {({ const Value t130537[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_838, undefined, t130537, uint32_t(4)); }), TX(116)}; invoke(t130535, NM(129), SITE(80965), t130536, uint32_t(2)); }); });
(void)({ const Value t130538 = P15_59512; ({ const Value t130539[] = {TX(9743), Value(0.5), TX(116), Value(0.9)}; invoke(t130538, NM(128), SITE(80966), t130539, uint32_t(4)); }); });
for (Walk t130540(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t130540.next();) { const Value t130541 = listOf(t130540.now()); Value x_59514 = element(t130541, 0.0); Value y_59515 = element(t130541, 1.0);
{
(void)({ const Value t130542 = P15_59512; ({ const Value t130543[] = {glue({TX(89), Value((num(x_59514) - 9.0)), TX(1), add(y_59515, Value(2.6)), TX(69), add(x_59514, Value(9.0)), TX(1), add(y_59515, Value(2.6)), TX(124), add(x_59514, Value(9.0)), TX(1), Value((num(y_59515) - 3.6)), TX(67), Value((num(x_59514) - 9.0)), TX(1), Value((num(y_59515) - 3.6)), TX(67), Value((num(x_59514) - 9.0)), TX(1), add(y_59515, Value(2.6))}), Value(0.35), TX(123), Value(0.65)}; invoke(t130542, NM(117), SITE(80967), t130543, uint32_t(4)); }); });
(void)({ const Value t130544 = P15_59512; ({ const Value t130545[] = {({ const Value t130546[] = {x_59514, Value((num(y_59515) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_838, undefined, t130546, uint32_t(4)); }), TX(116)}; invoke(t130544, NM(116), SITE(80968), t130545, uint32_t(2)); }); });
}
}
(void)({ const Value t130547 = P15_59512; ({ const Value t130548[] = {TX(9744), Value(0.35), TX(123), Value(0.6)}; invoke(t130547, NM(117), SITE(80969), t130548, uint32_t(4)); }); });
(void)({ const Value t130549 = P15_59512; ({ const Value t130550[] = {({ const Value t130551[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_838, undefined, t130551, uint32_t(4)); }), TX(116)}; invoke(t130549, NM(116), SITE(80970), t130550, uint32_t(2)); }); });
(void)({ const Value t130552 = P15_59512; ({ const Value t130553[] = {({ const Value t130554[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_838, undefined, t130554, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t130552, NM(129), SITE(80971), t130553, uint32_t(3)); }); });
(void)({ const Value t130555 = P15_59512; ({ const Value t130556[] = {({ const Value t130557[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130557, uint32_t(4)); }), TX(116)}; invoke(t130555, NM(129), SITE(80972), t130556, uint32_t(2)); }); });
(void)({ const Value t130558 = P15_59512; ({ const Value t130559[] = {({ const Value t130560[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130560, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130558, NM(135), SITE(80973), t130559, uint32_t(4)); }); });
(void)({ const Value t130561 = P15_59512; ({ const Value t130562[] = {({ const Value t130563[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130563, uint32_t(4)); }), TX(281)}; invoke(t130561, NM(129), SITE(80974), t130562, uint32_t(2)); }); });
(void)({ const Value t130564 = P15_59512; ({ const Value t130565[] = {({ const Value t130566[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130566, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(113), Value(0.25)}), listed({Value(0.35), TX(1973), Value(0.4)}), listed({Value(1.0), TX(1973), Value(0.9)})})}; invoke(t130564, NM(135), SITE(80975), t130565, uint32_t(4)); }); });
(void)({ const Value t130567[] = {P15_59512, Value(61.2), Value(58.8), Value(8.2), TX(117)}; call(G.glassRound_845, undefined, t130567, uint32_t(5)); });
(void)({ const Value t130568 = P15_59512; ({ const Value t130569[] = {TX(9745), TX(92), Value(0.4)}; invoke(t130568, NM(129), SITE(80976), t130569, uint32_t(3)); }); });
(void)({ const Value t130570 = P15_59512; ({ const Value t130571[] = {({ const Value t130572[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130572, uint32_t(4)); }), TX(116)}; invoke(t130570, NM(116), SITE(80977), t130571, uint32_t(2)); }); });
(void)({ const Value t130573 = P15_59512; ({ const Value t130574[] = {({ const Value t130575[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130575, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130573, NM(127), SITE(80978), t130574, uint32_t(4)); }); });
(void)({ const Value t130576 = P15_59512; ({ const Value t130577[] = {({ const Value t130578[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_838, undefined, t130578, uint32_t(4)); }), TX(70)}; invoke(t130576, NM(116), SITE(80979), t130577, uint32_t(2)); }); });
{ double x_59516 = (-23.6);
for (; (x_59516 < 25.0); (void)(x_59516 = (x_59516 + 1.9))) {
{
double h4_59517 = ((6.0 * std::sqrt((1.0 - Jpow((x_59516 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t130580 = P15_59512; ({ const Value t130581[] = {glue({TX(89), Value(x_59516), TX(1), Value((39.8 - h4_59517)), TX(69), Value(x_59516), TX(1), Value((39.8 + h4_59517))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130580, NM(117), SITE(80980), t130581, uint32_t(4)); }); });
}
} }
for (Walk t130582(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t130582.next();) { Value y_59518 = t130582.now();
{
double h4_59519 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_59518) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t130583 = P15_59512; ({ const Value t130584[] = {glue({TX(89), Value((-h4_59519)), TX(1), y_59518, TX(69), Value(h4_59519), TX(1), y_59518}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130583, NM(117), SITE(80981), t130584, uint32_t(4)); }); });
}
}
(void)({ const Value t130585 = P15_59512; ({ const Value t130586[] = {({ const Value t130587[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_837, undefined, t130587, uint32_t(5)); }), TX(70)}; invoke(t130585, NM(129), SITE(80982), t130586, uint32_t(2)); }); });
(void)({ const Value t130588 = P15_59512; ({ const Value t130589[] = {({ const Value t130590[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_837, undefined, t130590, uint32_t(5)); }), TX(116)}; invoke(t130588, NM(129), SITE(80983), t130589, uint32_t(2)); }); });
(void)({ const Value t130591 = P15_59512; ({ const Value t130592[] = {({ const Value t130593[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_837, undefined, t130593, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t130591, NM(129), SITE(80984), t130592, uint32_t(2)); }); });
{ double x_59520 = 37.4;
for (; (x_59520 < 48.6); (void)(x_59520 = (x_59520 + 1.5))) {
(void)({ const Value t130595 = P15_59512; ({ const Value t130596[] = {glue({TX(89), Value(x_59520), TX(9746), Value(x_59520), TX(9747)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t130595, NM(128), SITE(80985), t130596, uint32_t(4)); }); });
} }
(void)({ const Value t130597 = P15_59512; ({ const Value t130598[] = {({ const Value t130599[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_838, undefined, t130599, uint32_t(3)); }), TX(70)}; invoke(t130597, NM(129), SITE(80986), t130598, uint32_t(2)); }); });
(void)({ const Value t130600 = P15_59512; ({ const Value t130601[] = {TX(9748), Value(0.4), TX(113), Value(0.5)}; invoke(t130600, NM(128), SITE(80987), t130601, uint32_t(4)); }); });
(void)({ const Value t130602 = P15_59512; ({ const Value t130603[] = {({ const Value t130604[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_838, undefined, t130604, uint32_t(3)); }), TX(70)}; invoke(t130602, NM(129), SITE(80988), t130603, uint32_t(2)); }); });
(void)({ const Value t130605 = P15_59512; ({ const Value t130606[] = {({ const Value t130607[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_838, undefined, t130607, uint32_t(3)); }), TX(116)}; invoke(t130605, NM(129), SITE(80989), t130606, uint32_t(2)); }); });
(void)({ const Value t130608 = P15_59512; ({ const Value t130609[] = {TX(143), ({ const Value t130610[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_838, undefined, t130610, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t130608, NM(133), SITE(80990), t130609, uint32_t(3)); }); });
(void)({ const Value t130611 = P15_59512; ({ const Value t130612[] = {TX(9749), TX(70)}; invoke(t130611, NM(116), SITE(80991), t130612, uint32_t(2)); }); });
(void)({ const Value t130613 = P15_59512; ({ const Value t130614[] = {TX(9750), TX(70), Value(0.85)}; invoke(t130613, NM(116), SITE(80992), t130614, uint32_t(3)); }); });
return undefined;
}
// dash 31966
Value w9027(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59947 = c[0]; 
(void)({ const Value t133173 = P15_59947; ({ const Value t133174[] = {TX(10284), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t133173, NM(116), SITE(82003), t133174, uint32_t(2)); }); });
(void)({ const Value t133175 = P15_59947; ({ const Value t133176[] = {TX(10285), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t133175, NM(127), SITE(82004), t133176, uint32_t(4)); }); });
(void)({ const Value t133177 = P15_59947; ({ const Value t133178[] = {TX(10286), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t133177, NM(127), SITE(82005), t133178, uint32_t(4)); }); });
Value H7_59948 = TX(10287);
(void)({ const Value t133179 = P15_59947; ({ const Value t133180[] = {H7_59948, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t133179, NM(116), SITE(82006), t133180, uint32_t(2)); }); });
(void)({ const Value t133181 = P15_59947; ({ const Value t133182[] = {TX(10288), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t133181, NM(127), SITE(82007), t133182, uint32_t(4)); }); });
(void)({ const Value t133183 = P15_59947; ({ const Value t133184[] = {TX(10289), Value(0.35), TX(70), Value(0.9)}; invoke(t133183, NM(117), SITE(82008), t133184, uint32_t(4)); }); });
(void)({ const Value t133185 = P15_59947; ({ const Value t133186[] = {TX(10290), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t133185, NM(116), SITE(82009), t133186, uint32_t(2)); }); });
for (Walk t133187(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t133187.next();) { const Value t133188 = listOf(t133187.now()); Value x_59951 = element(t133188, 0.0); Value w_59952 = element(t133188, 1.0);
{
(void)({ const Value t133189 = P15_59947; ({ const Value t133190[] = {({ const Value t133191[] = {x_59951, Value((-28.0)), add(w_59952, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_876, undefined, t133191, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t133189, NM(116), SITE(82010), t133190, uint32_t(2)); }); });
(void)({ const Value t133192 = P15_59947; ({ const Value t133193[] = {({ const Value t133194[] = {x_59951, Value((-28.0)), w_59952, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t133194, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t133192, NM(116), SITE(82011), t133193, uint32_t(2)); }); });
(void)({ const Value t133195 = P15_59947; ({ const Value t133196[] = {({ const Value t133197[] = {x_59951, Value((-28.0)), w_59952, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t133197, uint32_t(5)); }), Value(0.25), TX(70), Value(1.0)}; invoke(t133195, NM(117), SITE(82012), t133196, uint32_t(4)); }); });
}
}
(void)({ const Value t133198 = P15_59947; ({ const Value t133199[] = {({ const Value t133200[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133200, uint32_t(5)); }), TX(70)}; invoke(t133198, NM(116), SITE(82013), t133199, uint32_t(2)); }); });
(void)({ const Value t133201 = P15_59947; ({ const Value t133202[] = {({ const Value t133203[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133203, uint32_t(5)); }), TX(70)}; invoke(t133201, NM(116), SITE(82014), t133202, uint32_t(2)); }); });
for (Walk t133204(listed({Value((-26.0)), Value((-30.6))})); t133204.next();) { Value y_59953 = t133204.now();
{
(void)({ const Value t133205 = P15_59947; ({ const Value t133206[] = {({ const Value t133207[] = {Value((-27.0)), y_59953, Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133207, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t133205, NM(117), SITE(82015), t133206, uint32_t(4)); }); });
(void)({ const Value t133208 = P15_59947; ({ const Value t133209[] = {({ const Value t133210[] = {Value((-27.0)), y_59953, Value(5.0), Value(2.4), Value(0.3)}; call(G.box5_806, undefined, t133210, uint32_t(5)); }), Value((num(y_59953) - 1.2)), add(y_59953, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t133208, NM(127), SITE(82016), t133209, uint32_t(4)); }); });
}
}
(void)({ const Value t133211 = P15_59947; ({ const Value t133212[] = {TX(10291), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t133211, NM(116), SITE(82017), t133212, uint32_t(2)); }); });
(void)({ const Value t133213 = P15_59947; ({ const Value t133214[] = {TX(10292), Value(0.25), TX(129), Value(0.6)}; invoke(t133213, NM(117), SITE(82018), t133214, uint32_t(4)); }); });
Value O2_59949 = TX(10293);
(void)({ const Value t133215 = P15_59947; ({ const Value t133216[] = {O2_59949, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t133215, NM(116), SITE(82019), t133216, uint32_t(2)); }); });
(void)({ const Value t133217 = P15_59947; ({ const Value t133218[] = {O2_59949, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t133217, NM(117), SITE(82020), t133218, uint32_t(4)); }); });
(void)({ const Value t133219[] = {P15_59947, G.ALFA_875}; call(G.dark_868, undefined, t133219, uint32_t(2)); });
(void)({ const Value t133220 = P15_59947; ({ const Value t133221[] = {({ const Value t133222[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_805, undefined, t133222, uint32_t(3)); }), TX(70)}; invoke(t133220, NM(116), SITE(82021), t133221, uint32_t(2)); }); });
{ double i_59954 = 0.0;
for (; (i_59954 < 7.0); (i_59954 = (i_59954 + 1.0))) {
{
double x_59955 = (27.2 + (i_59954 * 2.7)); bool g_59956 = (i_59954 < 3.0);
(void)({ const Value t133224 = P15_59947; ({ const Value t133225[] = {({ const Value t133226[] = {Value(x_59955), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t133226, uint32_t(5)); }), (g_59956 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t133224, NM(116), SITE(82022), t133225, uint32_t(2)); }); });
if (g_59956) {
{
(void)({ const Value t133227 = P15_59947; ({ const Value t133228[] = {({ const Value t133229[] = {Value(x_59955), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box5_806, undefined, t133229, uint32_t(5)); }), (truthy(i_59954) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t133227, NM(116), SITE(82023), t133228, uint32_t(2)); }); });
(void)({ const Value t133230 = P15_59947; ({ const Value t133231[] = {({ const Value t133232[] = {Value(x_59955), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t133232, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133230, NM(127), SITE(82024), t133231, uint32_t(4)); }); });
}
} else {
(void)({ const Value t133233 = P15_59947; ({ const Value t133234[] = {({ const Value t133235[] = {Value(x_59955), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t133235, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t133233, NM(117), SITE(82025), t133234, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t133236 = P15_59947; ({ const Value t133237[] = {TX(10294), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t133236, NM(116), SITE(82026), t133237, uint32_t(2)); }); });
for (Walk t133238(listed({Value(29.0), Value(41.4)})); t133238.next();) { Value x_59957 = t133238.now();
(void)({ const Value t133239[] = {P15_59947, x_59957, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_832, undefined, t133239, uint32_t(6)); });
}
(void)({ const Value t133240 = P15_59947; ({ const Value t133241[] = {({ const Value t133242[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t133242, uint32_t(5)); }), TX(70)}; invoke(t133240, NM(116), SITE(82027), t133241, uint32_t(2)); }); });
(void)({ const Value t133243 = P15_59947; ({ const Value t133244[] = {({ const Value t133245[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t133245, uint32_t(5)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t133243, NM(117), SITE(82028), t133244, uint32_t(4)); }); });
(void)({ const Value t133246 = P15_59947; ({ const Value t133247[] = {TX(10295), TX(70), Value(0.18)}; invoke(t133246, NM(116), SITE(82029), t133247, uint32_t(3)); }); });
for (Walk t133248(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t133248.next();) { const Value t133249 = listOf(t133248.now()); Value x_59958 = element(t133249, 0.0); Value y_59959 = element(t133249, 1.0); Value r4_59960 = element(t133249, 2.0);
{
(void)({ const Value t133250 = P15_59947; ({ const Value t133251[] = {({ const Value t133252[] = {x_59958, y_59959, add(r4_59960, Value(0.7))}; call(G.ell_805, undefined, t133252, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t133250, NM(116), SITE(82030), t133251, uint32_t(2)); }); });
(void)({ const Value t133253 = P15_59947; ({ const Value t133254[] = {({ const Value t133255[] = {x_59958, y_59959, r4_59960}; call(G.ell_805, undefined, t133255, uint32_t(3)); }), TX(70)}; invoke(t133253, NM(116), SITE(82031), t133254, uint32_t(2)); }); });
{ double k_59961 = (-2.0);
for (; (k_59961 < 3.0); (k_59961 = (k_59961 + 1.0))) {
(void)({ const Value t133257 = P15_59947; ({ const Value t133258[] = {glue({TX(89), Value((num(x_59958) - std::sqrt(({ double t133260 = (num(r4_59960) * num(r4_59960)); (t133260 - (({ double t133259 = k_59961; (t133259 * k_59961); }) * 1.8)); })))), TX(1), add(y_59959, Value((k_59961 * 1.34))), TX(69), add(x_59958, Value(std::sqrt(({ double t133262 = (num(r4_59960) * num(r4_59960)); (t133262 - (({ double t133261 = k_59961; (t133261 * k_59961); }) * 1.8)); })))), TX(1), add(y_59959, Value((k_59961 * 1.34)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t133257, NM(117), SITE(82032), t133258, uint32_t(4)); }); });
} }
(void)({ const Value t133263 = P15_59947; ({ const Value t133264[] = {({ const Value t133265[] = {x_59958, y_59959, Value(1.0)}; call(G.ell_805, undefined, t133265, uint32_t(3)); }), TX(129)}; invoke(t133263, NM(116), SITE(82033), t133264, uint32_t(2)); }); });
}
}
Value G23_59950 = TX(10296);
(void)({ const Value t133266 = P15_59947; ({ const Value t133267[] = {G23_59950, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t133266, NM(127), SITE(82034), t133267, uint32_t(4)); }); });
(void)({ const Value t133268 = P15_59947; ({ const Value t133269[] = {G23_59950, Value(0.4), TX(70), Value(0.8)}; invoke(t133268, NM(117), SITE(82035), t133269, uint32_t(4)); }); });
(void)({ const Value t133270 = P15_59947; ({ const Value t133271[] = {({ const Value t133272[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t133272, uint32_t(5)); }), TX(70)}; invoke(t133270, NM(116), SITE(82036), t133271, uint32_t(2)); }); });
(void)({ const Value t133273[] = {P15_59947, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror_811, undefined, t133273, uint32_t(5)); });
return undefined;
}
// draw 32692
Value w9047(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60139 = c[0]; 
(void)({ const Value t134478 = P15_60139; ({ const Value t134479[] = {({ const Value t134480[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t134480, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t134478, NM(117), SITE(82515), t134479, uint32_t(4)); }); });
(void)({ const Value t134481 = P15_60139; ({ const Value t134482[] = {({ const Value t134483[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t134483, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t134481, NM(117), SITE(82516), t134482, uint32_t(4)); }); });
(void)({ const Value t134484 = P15_60139; ({ const Value t134485[] = {({ const Value t134486[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_805, undefined, t134486, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t134484, NM(117), SITE(82517), t134485, uint32_t(4)); }); });
for (Walk t134487(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t134487.next();) { const Value t134488 = listOf(t134487.now()); Value x_60141 = element(t134488, 0.0); Value y_60142 = element(t134488, 1.0);
(void)({ const Value t134489 = P15_60139; ({ const Value t134490[] = {glue({TX(89), Value((num(x_60141) * 6.0)), TX(1), Value(((num(y_60142) * 8.0) + 1.8)), TX(69), Value((num(x_60141) * (less(y_60142, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_60142) * 17.0) + 2.0)), TX(69), Value((num(x_60141) * (less(y_60142, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_60142) * 17.0) - 1.6)), TX(69), Value((num(x_60141) * 7.0)), TX(1), Value(((num(y_60142) * 8.0) - 2.0)), TX(91)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t134489, NM(116), SITE(82518), t134490, uint32_t(2)); }); });
}
Value H7_60140 = TX(10528);
(void)({ const Value t134491 = P15_60139; ({ const Value t134492[] = {H7_60140, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t134491, NM(116), SITE(82519), t134492, uint32_t(2)); }); });
(void)({ const Value t134493 = P15_60139; ({ const Value t134494[] = {H7_60140, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t134493, NM(127), SITE(82520), t134494, uint32_t(4)); }); });
(void)({ const Value t134495 = P15_60139; ({ const Value t134496[] = {H7_60140, Value(0.4), TX(70), Value(0.85)}; invoke(t134495, NM(117), SITE(82521), t134496, uint32_t(4)); }); });
(void)({ const Value t134497 = P15_60139; ({ const Value t134498[] = {TX(10529), Value(0.3), TX(70), Value(0.5)}; invoke(t134497, NM(117), SITE(82522), t134498, uint32_t(4)); }); });
(void)({ const Value t134499 = P15_60139; ({ const Value t134500[] = {({ const Value t134501[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box5_806, undefined, t134501, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t134499, NM(116), SITE(82523), t134500, uint32_t(2)); }); });
return undefined;
}
// top 34422
Value w9106(const Call& c) { (void)c;     Value P15_60533 = c[0]; 
return (truthy(get(get(P15_60533, NM(171), SITE(83669)), NM(328), SITE(83670))) ? TX(165) : TX(120));
}
// slits 35120
Value w9147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60796 = c[0]; Value x_60797 = c[1]; Value y02_60798 = c[2]; Value y12_60799 = c[3]; Value w_60800 = c[4]; Value n3_60801 = c[5]; Value t139019 = c[6]; if (t139019.undef()) t139019 = Value(true); Value both2_60802 = t139019; Value t139020 = c[7]; if (t139020.undef()) t139020 = Value(0.0); Value slant_60803 = t139020; 
double k_60804 = (((num(y12_60799) - num(y02_60798)) / num(n3_60801)) * 0.52);
{ double i_60805 = 0.0;
for (; less(Value(i_60805), n3_60801, 0); (i_60805 = (i_60805 + 1.0))) {
{
Value y_60806 = add(y02_60798, Value(({ double t139023 = ({ double t139022 = (num(y12_60799) - num(y02_60798)); (t139022 * i_60805); }); (t139023 / Jmax(1.0, (num(n3_60801) - 1.0))); })));
(void)({ const Value t139024[] = {P15_60796, listed({listed({Value((num(x_60797) - num(w_60800))), y_60806}), listed({add(x_60797, w_60800), add(y_60806, slant_60803)}), listed({Value((num(add(x_60797, w_60800)) - 0.8)), add(add(y_60806, slant_60803), Value(k_60804))}), listed({Value(((num(x_60797) - num(w_60800)) + 0.8)), add(y_60806, Value(k_60804))})}), made(SHAPE(1476), {Value(!truthy(both2_60802)), Value(Jmin(1.5, (k_60804 * 0.8))), Value(0.5)})}; call(G.hole3_930, undefined, t139024, uint32_t(3)); });
if (truthy(get(get(P15_60796, NM(171), SITE(84148)), NM(628), SITE(84149)))) {
(void)({ const Value t139025 = P15_60796; const Value t139026 = element(t139025, (truthy(both2_60802) ? TX(7381) : TX(2563))); ({ const Value t139027[] = {glue({TX(89), ({ const Value t139028[] = {Value(((num(x_60797) - num(w_60800)) + 0.8))}; call(G.N3_922, undefined, t139028, uint32_t(1)); }), TX(1), ({ const Value t139029[] = {add(add(y_60806, Value(k_60804)), Value(0.5))}; call(G.N3_922, undefined, t139029, uint32_t(1)); }), TX(69), ({ const Value t139030[] = {Value((num(add(x_60797, w_60800)) - 0.8))}; call(G.N3_922, undefined, t139030, uint32_t(1)); }), TX(1), ({ const Value t139031[] = {add(add(add(y_60806, slant_60803), Value(k_60804)), Value(0.5))}; call(G.N3_922, undefined, t139031, uint32_t(1)); })}), Value(Jmin(1.0, (k_60804 * 0.4))), TX(113), Value(0.8)}; call(t139026, t139025, t139027, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// R3 35607
Value w9217(const Call& c) { (void)c;     Value n3_61165 = c[0]; 
return Value((Jround((num(n3_61165) * 100.0)) / 100.0));
}
// ground 35714
Value w9244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61289 = c[0]; Value t140035 = c[1]; if (t140035.undef()) t140035 = Value(1.0); Value a2_61290 = t140035; 
Value e_61291 = Value(array()); Value down5_61292 = ({ const Value t140036[] = {get(self, NM(1004), SITE(84335))}; call(G.list2_948, undefined, t140036, uint32_t(1)); });
{ Value u_61294 = get(self, NM(2901), SITE(84336));
for (; less(u_61294, Value(100.0), 0); (void)(u_61294 = add(u_61294, Value(4.0)))) {
(void)({ const Value t140038 = e_61291; ({ const Value t140039[] = {listed({u_61294, ({ const Value t140040 = self; ({ const Value t140041[] = {u_61294}; invoke(t140040, NM(13), SITE(84337), t140041, uint32_t(1)); }); }), Value(({ Value t140042 = u_61294; equal(t140042, get(self, NM(2901), SITE(84338))); }))})}; invoke(t140038, NM(2), SITE(84339), t140039, uint32_t(1)); }); });
} }
Value d_61293 = ({ const Value t140043[] = {({ const Value t140052 = ({ Arr* t140044 = array(5); spread(t140044, e_61291); t140044->push(listed({Value(100.0), ({ const Value t140045 = self; ({ const Value t140046[] = {Value(100.0)}; invoke(t140045, NM(13), SITE(84340), t140046, uint32_t(1)); }); }), Value(true)})); t140044->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t140044->push(listed({element(({ const Value t140047 = down5_61292; ({ const Value t140048[] = {Value((-1.0))}; invoke(t140047, NM(81), SITE(84341), t140048, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t140044, ({ const Value t140051 = ({ const Value t140049 = down5_61292; ({ const Value t140050[] = {Value(1.0)}; invoke(t140049, NM(74), SITE(84342), t140050, uint32_t(1)); }); }); invoke(t140051, NM(59), SITE(84343), nullptr, uint32_t(0)); })); Value{t140044}; }); ({ const Value t140053[] = {Value(function(w9245, "", 1, {self}, 2))}; invoke(t140052, NM(16), SITE(84344), t140053, uint32_t(1)); }); }), Value(true)}; call(G.curve2_949, undefined, t140043, uint32_t(2)); });
(void)({ const Value t140054 = d_61293; set(self, NM(192), t140054, SITE(84345)); t140054; });
(void)({ const Value t140055 = get(self, NM(887), SITE(84346)); ({ const Value t140056[] = {d_61293, col_61289, a2_61290}; invoke(t140055, NM(116), SITE(84347), t140056, uint32_t(3)); }); });
return d_61293;
}
// function 35734
Value w9249(const Call& c) { (void)c;     const Value t140102 = listOf(c[0]); Value u_61310 = element(t140102, 0.0); Value v_61311 = element(t140102, 1.0); Value c2_61312 = element(t140102, 2.0); 
return listed({Value((num(u_61310) - 4.6)), v_61311, c2_61312});
}
// speaker 35856
Value w9271(const Call& c) { (void)c;     Value D11_61433 = c[0]; Value b_61434 = c[1]; Value h4_61435 = c[2]; Value r4_61436 = c[3]; Value t140338 = c[4]; if (t140338.undef()) t140338 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61437 = t140338; 
(void)({ const Value t140339 = D11_61433; ({ const Value t140340[] = {({ const Value t140341 = D11_61433; ({ const Value t140342[] = {b_61434, h4_61435, r4_61436}; invoke(t140341, NM(15), SITE(84526), t140342, uint32_t(3)); }); }), col_61437}; invoke(t140339, NM(116), SITE(84527), t140340, uint32_t(2)); }); });
(void)({ const Value t140343 = D11_61433; ({ const Value t140344[] = {({ const Value t140345 = D11_61433; ({ const Value t140346[] = {b_61434, h4_61435, r4_61436}; invoke(t140345, NM(15), SITE(84528), t140346, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t140343, NM(48), SITE(84529), t140344, uint32_t(4)); }); });
(void)({ const Value t140347 = D11_61433; ({ const Value t140348[] = {({ const Value t140349 = D11_61433; ({ const Value t140350[] = {b_61434, h4_61435, Value((num(r4_61436) * 0.72))}; invoke(t140349, NM(15), SITE(84530), t140350, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140347, NM(48), SITE(84531), t140348, uint32_t(4)); }); });
return undefined;
}
// also 36356
Value w9296(const Call& c) { (void)c;     Value P15_61513 = c[0]; Value near14_61514 = c[1]; Value far8_61515 = c[2]; 
Value r4_61516 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t140917 = P15_61513; ({ const Value t140918[] = {({ const Value t140919 = far8_61515; ({ const Value t140920[] = {({ const Value t140923 = ({ const Value t140921 = far8_61515; ({ const Value t140922[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140921, NM(15), SITE(84798), t140922, uint32_t(3)); }); }); ({ const Value t140924[] = {Value(function(w9297, "", 2, {r4_61516}, 2))}; invoke(t140923, NM(16), SITE(84799), t140924, uint32_t(1)); }); })}; invoke(t140919, NM(124), SITE(84800), t140920, uint32_t(1)); }); }), TX(152)}; invoke(t140917, NM(116), SITE(84801), t140918, uint32_t(2)); }); });
(void)({ const Value t140925 = P15_61513; ({ const Value t140926[] = {({ const Value t140927 = far8_61515; ({ const Value t140928[] = {({ const Value t140931 = ({ const Value t140929 = far8_61515; ({ const Value t140930[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140929, NM(15), SITE(84802), t140930, uint32_t(3)); }); }); ({ const Value t140932[] = {Value(function(w9298, "", 2, {r4_61516}, 2))}; invoke(t140931, NM(16), SITE(84803), t140932, uint32_t(1)); }); })}; invoke(t140927, NM(124), SITE(84804), t140928, uint32_t(1)); }); }), TX(70)}; invoke(t140925, NM(116), SITE(84805), t140926, uint32_t(2)); }); });
for (Walk t140933(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t140933.next();) { Value y_61521 = t140933.now();
(void)({ const Value t140934 = P15_61513; ({ const Value t140935[] = {({ const Value t140936 = far8_61515; ({ const Value t140937[] = {listed({listed({Value(({ Value t140938 = element(r4_61516, 0.0); (num(t140938) - std::sqrt((9.6 - (num(y_61521) * num(y_61521))))); })), add(element(r4_61516, 1.0), y_61521)}), listed({({ Value t140939 = element(r4_61516, 0.0); add(t140939, Value(std::sqrt((9.6 - (num(y_61521) * num(y_61521)))))); }), add(element(r4_61516, 1.0), y_61521)})}), Value(false)}; invoke(t140936, NM(124), SITE(84806), t140937, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t140934, NM(117), SITE(84807), t140935, uint32_t(4)); }); });
}
return undefined;
}
// door 36777
Value w9329(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61615 = c[0]; 
(void)({ const Value t141493 = D11_61615; ({ const Value t141494[] = {TX(11438), Value(0.45), TX(70), Value(0.75)}; invoke(t141493, NM(117), SITE(85072), t141494, uint32_t(4)); }); });
Value I2_61616 = TX(11499);
(void)({ const Value t141495 = D11_61615; ({ const Value t141496[] = {I2_61616, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t141495, NM(116), SITE(85073), t141496, uint32_t(2)); }); });
for (Walk t141497(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t141497.next();) { Value h4_61617 = t141497.now();
{
(void)({ const Value t141498 = D11_61615; ({ const Value t141499[] = {listed({listed({Value(4.0), h4_61617}), listed({Value(60.0), h4_61617})}), Value(0.4), TX(70), Value(0.65)}; invoke(t141498, NM(117), SITE(85074), t141499, uint32_t(4)); }); });
(void)({ const Value t141500 = D11_61615; ({ const Value t141501[] = {listed({listed({Value(4.0), add(h4_61617, Value(0.5))}), listed({Value(60.0), add(h4_61617, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t141500, NM(117), SITE(85075), t141501, uint32_t(4)); }); });
}
}
(void)({ const Value t141502 = D11_61615; ({ const Value t141503[] = {I2_61616, Value(0.4), TX(70), Value(0.7)}; invoke(t141502, NM(48), SITE(85076), t141503, uint32_t(4)); }); });
(void)({ const Value t141504 = D11_61615; ({ const Value t141505[] = {({ const Value t141506 = D11_61615; ({ const Value t141507[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t141506, NM(488), SITE(85077), t141507, uint32_t(5)); }); }), TX(70)}; invoke(t141504, NM(116), SITE(85078), t141505, uint32_t(2)); }); });
(void)({ const Value t141508 = D11_61615; ({ const Value t141509[] = {({ const Value t141510 = D11_61615; ({ const Value t141511[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t141510, NM(488), SITE(85079), t141511, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t141508, NM(116), SITE(85080), t141509, uint32_t(4)); }); });
(void)({ const Value t141512[] = {D11_61615, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK2_961}; call(G.crank3_963, undefined, t141512, uint32_t(6)); });
(void)({ const Value t141513 = D11_61615; ({ const Value t141514[] = {TX(11500), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t141513, NM(116), SITE(85081), t141514, uint32_t(4)); }); });
(void)({ const Value t141515 = D11_61615; ({ const Value t141516[] = {TX(11501), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t141515, NM(117), SITE(85082), t141516, uint32_t(5)); }); });
(void)({ const Value t141517[] = {D11_61615, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_962, undefined, t141517, uint32_t(4)); });
return undefined;
}
// door 36977
Value w9338(const Call& c) { (void)c;     Value D11_61642 = c[0]; 
(void)({ const Value t141721 = D11_61642; ({ const Value t141722[] = {TX(11535), Value(0.4), TX(70), Value(0.5)}; invoke(t141721, NM(117), SITE(85179), t141722, uint32_t(4)); }); });
Value I2_61643 = TX(11539);
(void)({ const Value t141723 = D11_61642; ({ const Value t141724[] = {I2_61643, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t141723, NM(116), SITE(85180), t141724, uint32_t(2)); }); });
(void)({ const Value t141725 = D11_61642; ({ const Value t141726[] = {I2_61643, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141725, NM(127), SITE(85181), t141726, uint32_t(2)); }); });
(void)({ const Value t141727 = D11_61642; ({ const Value t141728[] = {I2_61643, Value(0.4), TX(70), Value(0.6)}; invoke(t141727, NM(48), SITE(85182), t141728, uint32_t(4)); }); });
(void)({ const Value t141729 = D11_61642; ({ const Value t141730[] = {({ const Value t141731 = D11_61642; ({ const Value t141732[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t141731, NM(488), SITE(85183), t141732, uint32_t(5)); }); }), TX(70)}; invoke(t141729, NM(116), SITE(85184), t141730, uint32_t(2)); }); });
(void)({ const Value t141733 = D11_61642; ({ const Value t141734[] = {({ const Value t141735 = D11_61642; ({ const Value t141736[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t141735, NM(488), SITE(85185), t141736, uint32_t(5)); }); }), TX(129), Value(1.0), Value(1.4)}; invoke(t141733, NM(116), SITE(85186), t141734, uint32_t(4)); }); });
(void)({ const Value t141737 = D11_61642; ({ const Value t141738[] = {TX(11540), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t141737, NM(116), SITE(85187), t141738, uint32_t(4)); }); });
(void)({ const Value t141739 = D11_61642; ({ const Value t141740[] = {TX(11541), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t141739, NM(117), SITE(85188), t141740, uint32_t(5)); }); });
for (Walk t141741(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t141741.next();) { const Value t141742 = listOf(t141741.now()); Value x_61644 = element(t141742, 0.0); Value y_61645 = element(t141742, 1.0);
(void)({ const Value t141743 = D11_61642; ({ const Value t141744[] = {({ const Value t141745 = D11_61642; ({ const Value t141746[] = {x_61644, y_61645, add(x_61644, Value(3.6)), add(y_61645, Value(2.0)), Value(0.4)}; invoke(t141745, NM(488), SITE(85189), t141746, uint32_t(5)); }); }), TX(70), Value(0.9), Value(6.3)}; invoke(t141743, NM(116), SITE(85190), t141744, uint32_t(4)); }); });
}
(void)({ const Value t141747 = D11_61642; ({ const Value t141748[] = {TX(11542), TX(70), Value(0.8), Value(6.3)}; invoke(t141747, NM(116), SITE(85191), t141748, uint32_t(4)); }); });
(void)({ const Value t141749 = D11_61642; ({ const Value t141750[] = {TX(11543), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t141749, NM(116), SITE(85192), t141750, uint32_t(4)); }); });
(void)({ const Value t141751 = D11_61642; ({ const Value t141752[] = {TX(11543), Value(0.4), TX(70), Value(0.6), Value(3.0)}; invoke(t141751, NM(48), SITE(85193), t141752, uint32_t(5)); }); });
(void)({ const Value t141753 = D11_61642; ({ const Value t141754[] = {({ const Value t141755 = D11_61642; ({ const Value t141756[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t141755, NM(15), SITE(85194), t141756, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t141753, NM(116), SITE(85195), t141754, uint32_t(4)); }); });
return undefined;
}
// fits3 37541
Value w9372(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value arm3_61793 = c.fn->held_()[0]; const Value u_61787 = c.fn->held_()[1]; const double w_61792 = num(c.fn->held_()[2]);  Value a3_61797 = c[0]; 
Value r4_61798 = get(arm3_61793, NM(1684), SITE(85488));
return Value(less(({ const Value t142309 = self; ({ const Value t142310[] = {add(u_61787, Value((std::cos(num(a3_61797)) * num(r4_61798)))), Value((w_61792 + (std::sin(num(a3_61797)) * num(r4_61798))))}; invoke(t142309, NM(647), SITE(85489), t142310, uint32_t(2)); }); }), Value(2.5), 1));
}
// shores 38981
Value w9459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62123 = c[0]; Value X_62124 = c[1]; Value t142820 = c[2]; if (t142820.undef()) t142820 = Value(false); Value on14_62125 = t142820; 
double u_62126 = ({ double t142821 = (num(X_62124) - num(get(b_62123, NM(103), SITE(85932)))); (t142821 / num(get(b_62123, NM(295), SITE(85933)))); }); double a2_62127 = Jmin(1.0, std::fabs(u_62126));
if (((a2_62127 >= 1.0) && !truthy(on14_62125))) {
return null;
}
Value sd_62128 = get(get(self, NM(4), SITE(85934)), NM(516), SITE(85935)); double n3_62129 = double(i32(num(get(b_62123, NM(532), SITE(85936)))) & i32(65535.0));
if (truthy(get(get(b_62123, NM(152), SITE(85937)), NM(563), SITE(85938)))) {
{
double away3_62134 = (1.0 + (4.5 * Jpow(num(({ const Value t142822[] = {Value(a2_62127), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t142822, uint32_t(3)); })), 2.0))); double bend4_62135 = (truthy(get(get(b_62123, NM(152), SITE(85941)), NM(682), SITE(85942))) ? 1.0 : ({ double t142825 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t142823[] = {sd_62128, Value((2640.0 + n3_62129)), Value((num(X_62124) / (num(get(b_62123, NM(450), SITE(85939))) * 1.9)))}; call(G.noise_269, undefined, t142823, uint32_t(3)); }))))); (t142825 + (0.05 * num(({ const Value t142824[] = {sd_62128, Value((2641.0 + n3_62129)), Value((num(X_62124) / (num(get(b_62123, NM(450), SITE(85940))) * 0.5)))}; call(G.noise_269, undefined, t142824, uint32_t(3)); })))); })); double z_62136 = ((num(get(b_62123, NM(450), SITE(85943))) * away3_62134) * bend4_62135);
return listed({Value(z_62136), Value((z_62136 + ({ double t142830 = ({ double t142828 = ({ Value t142826 = get(b_62123, NM(57), SITE(85944)); (num(t142826) - num(get(b_62123, NM(450), SITE(85945)))); }); (t142828 * (truthy(get(get(b_62123, NM(152), SITE(85947)), NM(682), SITE(85948))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t142827[] = {sd_62128, Value((2642.0 + n3_62129)), Value((num(X_62124) / (num(get(b_62123, NM(450), SITE(85946))) * 0.8)))}; call(G.noise_269, undefined, t142827, uint32_t(3)); })))))); }); (t142830 * (1.0 - num(({ const Value t142829[] = {Value(a2_62127), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t142829, uint32_t(3)); })))); })))});
}
}
double v_62130 = (truthy(get(get(b_62123, NM(152), SITE(85949)), NM(682), SITE(85950))) ? (1.0 - num(({ const Value t142831[] = {Value(a2_62127), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t142831, uint32_t(3)); }))) : Jpow((1.0 - (a2_62127 * a2_62127)), 0.42)); double s1_62131 = (90.0 + (num(get(b_62123, NM(450), SITE(85951))) * 0.5)); double p_62132 = (v_62130 * num(({ const Value t142832[] = {Value(({ double t142835 = (0.86 + (0.14 * num(({ const Value t142833[] = {sd_62128, Value((2643.0 + n3_62129)), Value((num(X_62124) / s1_62131))}; call(G.noise_269, undefined, t142833, uint32_t(3)); })))); (t142835 - (0.05 * std::fabs(num(({ const Value t142834[] = {sd_62128, Value((2645.0 + n3_62129)), Value(((num(X_62124) / s1_62131) * 3.3))}; call(G.noise_269, undefined, t142834, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_264, undefined, t142832, uint32_t(3)); }))); double q2_62133 = (v_62130 * num(({ const Value t142836[] = {Value(({ double t142839 = (0.8 + (0.24 * num(({ const Value t142837[] = {sd_62128, Value((2644.0 + n3_62129)), Value((num(X_62124) / (s1_62131 * 1.3)))}; call(G.noise_269, undefined, t142837, uint32_t(3)); })))); (t142839 + (0.07 * num(({ const Value t142838[] = {sd_62128, Value((2646.0 + n3_62129)), Value(((num(X_62124) / s1_62131) * 3.1))}; call(G.noise_269, undefined, t142838, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_264, undefined, t142836, uint32_t(3)); })));
return listed({Value(({ Value t142841 = get(b_62123, NM(58), SITE(85952)); (num(t142841) * std::exp(({ double t142840 = (-num(get(b_62123, NM(329), SITE(85953)))); (t142840 * (truthy(get(get(b_62123, NM(152), SITE(85954)), NM(682), SITE(85955))) ? v_62130 : p_62132)); }))); })), Value(({ Value t142843 = get(b_62123, NM(58), SITE(85956)); (num(t142843) * std::exp(({ Value t142842 = get(b_62123, NM(329), SITE(85957)); (num(t142842) * (truthy(get(get(b_62123, NM(152), SITE(85958)), NM(682), SITE(85959))) ? v_62130 : q2_62133)); }))); }))});
}
// pen 39298
Value w9472(const Call& c) { (void)c;     Value K2_62180 = c[0]; Value x_62181 = c[1]; Value y_62182 = c[2]; Value m3_62183 = c[3]; Value ink2_62184 = c[4]; Value t142942 = c[5]; if (t142942.undef()) t142942 = Value(1.0); Value dir_62185 = t142942; 
const Value t142943 = K2_62180; needObject(t142943); Value c2_62186 = get(t142943, NM(186), SITE(86047)); Value X_62187 = Value(function(w9473, "X", 1, {x_62181, m3_62183, dir_62185}, 2)); Value Y_62188 = Value(function(w9474, "Y", 1, {y_62182, m3_62183}, 2));
return made(SHAPE(1513), {X_62187, Y_62188, Value(function(w9475, "area", 2, {c2_62186, X_62187, Y_62188, ink2_62184, x_62181, m3_62183, dir_62185, y_62182}, 0)), Value(function(w9477, "lines", 3, {c2_62186, X_62187, Y_62188, x_62181, m3_62183, dir_62185, y_62182}, 0)), Value(function(w9479, "box", 6, {}, 0))});
}
// hi 39655
Value f9511(double X_62485, Value dx_62440, Value i0_62437, Value N8_62438, Value Y_62442) { Globals& G = *now_; 
Value u_62486 = ({ const Value t143810[] = {Value(((X_62485 / num(dx_62440)) - num(i0_62437))), Value(0.0), Value((num(N8_62438) - 1.001))}; call(G.clamp4_264, undefined, t143810, uint32_t(3)); }); double j_62487 = double(i32(num(u_62486)) | i32(0.0));
return ({ const Value t143811[] = {element(Y_62442, j_62487), element(Y_62442, (j_62487 + 1.0)), Value((num(u_62486) - j_62487))}; call(G.mix3_265, undefined, t143811, uint32_t(3)); });
}
// kindAt 40180
Value w9550(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62690 = c[0]; Value z_62691 = c[1]; Value g_62692 = c[2]; Value G23_62693 = c[3]; 
Value type_62694 = get(({ const Value t144286 = get(K2_62690, NM(515), SITE(86863)); ({ const Value t144287[] = {Value((num(add(g_62692, Value(0.5))) * num(G23_62693)))}; invoke(t144286, NM(455), SITE(86864), t144287, uint32_t(1)); }); }), NM(199), SITE(86865)); Value p_62695 = element(G.PLACES_1141, type_62694);
return (truthy(({ const Value t144292 = p_62695; !truthy(t144292) ? t144292 : ({ const Value t144290 = element(p_62695, 0.0); ({ const Value t144291[] = {z_62691}; invoke(t144290, NM(443), SITE(86867), t144291, uint32_t(1)); }); }); })) ? ({ Value t144288 = get(K2_62690, NM(515), SITE(86866)); Value t144289 = element(p_62695, 0.0); f505(t144288, type_62694, t144289, element(p_62695, 1.0), z_62691, g_62692, G23_62693); }) : null);
}
// roof 41465
Value w9725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63411 = c[0]; Value i_63412 = c[1]; Value B14_63413 = c[2]; Value T6_63414 = c[3]; Value box11_63415 = c[4]; 
Value W9_63416 = G.FAMILY_1229; Value P15_63417 = get(T6_63414, NM(887), SITE(87982)); Value N8_63418 = ({ const Value t146065[] = {add(get(W9_63416, NM(1095), SITE(87983)), Value(6.4))}; call(box11_63415, undefined, t146065, uint32_t(1)); }); Value F6_63419 = ({ const Value t146066[] = {add(get(W9_63416, NM(1096), SITE(87984)), Value(6.4))}; call(box11_63415, undefined, t146066, uint32_t(1)); }); Value y_63420 = ({ const Value t146067 = W9_63416; ({ const Value t146068[] = {get(W9_63416, NM(1095), SITE(87985))}; invoke(t146067, NM(140), SITE(87986), t146068, uint32_t(1)); }); }); Value v_63421 = ({ const Value t146069 = W9_63416; ({ const Value t146070[] = {get(W9_63416, NM(1096), SITE(87987))}; invoke(t146069, NM(140), SITE(87988), t146070, uint32_t(1)); }); }); const Value t146071 = K2_63411; needObject(t146071); Value c2_63422 = get(t146071, NM(186), SITE(87989));
(void)f9726(y_63420, v_63421, ({ const Value t146072[] = {K2_63411, P15_63417, listed({Value(190.0), Value(186.0), Value(172.0)})}; call(G.below2_1271, undefined, t146072, uint32_t(3)); }), c2_63422, N8_63418, W9_63416, F6_63419);
if (({ Value t146077 = ({ const Value t146073 = N8_63418; ({ const Value t146074[] = {add(y_63420, get(W9_63416, NM(174), SITE(87990)))}; invoke(t146073, NM(485), SITE(87991), t146074, uint32_t(1)); }); }); less(t146077, ({ const Value t146075 = F6_63419; ({ const Value t146076[] = {add(v_63421, get(W9_63416, NM(174), SITE(87992)))}; invoke(t146075, NM(485), SITE(87993), t146076, uint32_t(1)); }); }), 1); })) {
(void)({ Value t146081 = add(y_63420, get(W9_63416, NM(174), SITE(87994))); Value t146082 = add(v_63421, get(W9_63416, NM(174), SITE(87995))); f9726(t146081, t146082, ({ const Value t146078 = K2_63411; ({ const Value t146079[] = {({ const Value t146080[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_63417, undefined, t146080, uint32_t(1)); })}; invoke(t146078, NM(479), SITE(87996), t146079, uint32_t(1)); }); }), c2_63422, N8_63418, W9_63416, F6_63419); });
}
(void)({ const Value t146083 = N8_63418; ({ const Value t146084[] = {get(W9_63416, NM(60), SITE(87997)), y_63420, Value(({ Value t146085 = get(W9_63416, NM(129), SITE(87998)); (num(t146085) - num(get(W9_63416, NM(60), SITE(87999)))); })), get(W9_63416, NM(174), SITE(88000)), ({ const Value t146086[] = {get(T6_63414, NM(1089), SITE(88001))}; call(P15_63417, undefined, t146086, uint32_t(1)); })}; invoke(t146083, NM(120), SITE(88002), t146084, uint32_t(5)); }); });
(void)({ const Value t146087[] = {K2_63411, N8_63418, T6_63414, add(get(W9_63416, NM(60), SITE(88003)), Value(0.3)), Value((num(y_63420) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_1270, undefined, t146087, uint32_t(7)); });
(void)({ const Value t146088 = N8_63418; ({ const Value t146089[] = {TX(523), add(get(W9_63416, NM(60), SITE(88004)), Value(2.15)), add(y_63420, Value(0.01)), ({ const Value t146090[] = {TX(523), Value(3.4), Value(0.34)}; call(G.fitOf_1205, undefined, t146090, uint32_t(3)); }), ({ const Value t146091 = K2_63411; ({ const Value t146092[] = {(less(get(get(K2_63411, NM(207), SITE(88007)), NM(65), SITE(88008)), Value(0.3), 1) ? get(T6_63414, NM(1089), SITE(88005)) : ({ const Value t146093[] = {get(T6_63414, NM(1089), SITE(88006))}; call(P15_63417, undefined, t146093, uint32_t(1)); }))}; invoke(t146091, NM(479), SITE(88009), t146092, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146088, NM(39), SITE(88010), t146089, uint32_t(7)); }); });
return undefined;
}
// function 43027
Value w9853(const Call& c) { (void)c;   const Value K2_64143 = c.fn->held_()[0]; const Value q2_64144 = c.fn->held_()[1]; const Value P15_64146 = c.fn->held_()[2]; const Value T6_64145 = c.fn->held_()[3];  Value k_64147 = c[0]; Value j_64148 = c[1]; 
return ({ const Value t148151 = K2_64143; ({ const Value t148152[] = {made(SHAPE(521), {k_64147, Value((num(({ Value t148153 = get(q2_64144, NM(103), SITE(89467)); add(t148153, Value((num(j_64148) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_64146, Jmod(num(add(j_64148, Value(double(i32(num(get(q2_64144, NM(532), SITE(89468)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_64144, NM(522), SITE(89469)), get(T6_64145, NM(1567), SITE(89470))}; invoke(t148151, NM(1604), SITE(89471), t148152, uint32_t(3)); }); });
}
// altfarm 44047
Value w9904(const Call& c) { (void)c;     Value K2_64593 = c[0]; Value i_64594 = c[1]; Value T6_64595 = c[2]; 
Value P15_64596 = f419(K2_64593, T6_64595, made(SHAPE(1556), {Value(0.2), Value((less(({ const Value t149541 = T6_64595; ({ const Value t149542[] = {Value(5.0)}; invoke(t149541, NM(61), SITE(90428), t149542, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_64597 = 12.4; double H7_64598 = 3.1; double H22_64599 = 6.2; Value reed3_64600 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_64601 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t149543 = P15_64596; ({ const Value t149544[] = {Value((w_64597 * 0.5)), Value((-0.3)), Value(27.0), Value((H7_64598 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_64600, Value(4.0)}; invoke(t149543, NM(282), SITE(90429), t149544, uint32_t(8)); }); });
(void)({ const Value t149545 = P15_64596; ({ const Value t149546[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_64594, NM(516), SITE(90430)), made(SHAPE(67), {white2_64601})}; invoke(t149545, NM(495), SITE(90431), t149546, uint32_t(10)); }); });
(void)({ const Value t149547 = P15_64596; ({ const Value t149548[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_64599)}), listed({Value((w_64597 / 2.0)), Value(13.4)}), listed({Value(w_64597), Value(H22_64599)}), listed({Value(w_64597), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t149547, NM(487), SITE(90432), t149548, uint32_t(2)); }); });
Value l_64602 = Value(array());
{ double e_64603 = 0.0;
for (; (e_64603 <= 8.0); (e_64603 = (e_64603 + 1.0))) {
{
double a2_64604 = ((e_64603 * w_64597) / 8.0); double top3_64605 = (H22_64599 + ((1.0 - (std::fabs((a2_64604 - (w_64597 / 2.0))) / (w_64597 / 2.0))) * 7.2));
(void)({ const Value t149550 = l_64602; ({ const Value t149551[] = {listed({listed({Value(a2_64604), Value(0.0)}), listed({Value(a2_64604), Value(top3_64605)})})}; invoke(t149550, NM(2), SITE(90433), t149551, uint32_t(1)); }); });
}
} }
for (Walk t149552(listed({Value(0.0), Value(1.1), Value(2.2), Value(H7_64598), Value(4.2), Value(5.2), Value(H22_64599), Value(7.8), Value(9.4), Value(11.0)})); t149552.next();) { Value b_64606 = t149552.now();
{
double q2_64607 = (less(b_64606, Value(H22_64599), 1) ? ((((num(b_64606) - H22_64599) / 7.2) * w_64597) / 2.0) : 0.0);
(void)({ const Value t149553 = l_64602; ({ const Value t149554[] = {listed({listed({Value(q2_64607), b_64606}), listed({Value((w_64597 - q2_64607)), b_64606})})}; invoke(t149553, NM(2), SITE(90434), t149554, uint32_t(1)); }); });
}
}
(void)({ const Value t149555 = P15_64596; ({ const Value t149556[] = {l_64602, white2_64601, Value(Jmax(0.8, (0.2 * num(get(T6_64595, NM(302), SITE(90435))))))}; invoke(t149555, NM(210), SITE(90436), t149556, uint32_t(3)); }); });
(void)({ const Value t149557 = P15_64596; ({ const Value t149558[] = {listed({listed({Value((-0.7)), Value((H22_64599 - 0.8))}), listed({Value((w_64597 / 2.0)), Value(13.4)}), listed({Value((w_64597 + 0.7)), Value((H22_64599 - 0.8))}), listed({Value((w_64597 + 0.8)), Value((H22_64599 - 0.2))}), listed({Value((w_64597 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_64599 - 0.2))})}), ({ const Value t149559 = P15_64596; ({ const Value t149560[] = {reed3_64600}; invoke(t149559, NM(491), SITE(90437), t149560, uint32_t(1)); }); })}; invoke(t149557, NM(487), SITE(90438), t149558, uint32_t(2)); }); });
(void)({ const Value t149561 = P15_64596; ({ const Value t149562[] = {listed({listed({listed({Value((w_64597 / 2.0)), Value(14.2)}), listed({Value(((w_64597 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_64597 / 2.0)), Value(14.2)}), listed({Value(((w_64597 / 2.0) + 1.1)), Value(15.4)})})}), white2_64601, Value(Jmax(1.0, (0.2 * num(get(T6_64595, NM(302), SITE(90439))))))}; invoke(t149561, NM(210), SITE(90440), t149562, uint32_t(3)); }); });
(void)({ const Value t149563 = P15_64596; ({ const Value t149564[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_64594, NM(516), SITE(90441)), Value(1.0)), made(SHAPE(67), {white2_64601})}; invoke(t149563, NM(495), SITE(90442), t149564, uint32_t(10)); }); });
(void)({ const Value t149565 = P15_64596; ({ const Value t149566[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_64594, NM(516), SITE(90443)), Value(2.0)), made(SHAPE(67), {white2_64601})}; invoke(t149565, NM(495), SITE(90444), t149566, uint32_t(10)); }); });
(void)({ const Value t149567 = P15_64596; ({ const Value t149568[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t149567, NM(488), SITE(90445), t149568, uint32_t(5)); }); });
(void)({ const Value t149569 = P15_64596; ({ const Value t149570[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_64601}; invoke(t149569, NM(488), SITE(90446), t149570, uint32_t(5)); }); });
(void)({ const Value t149571 = P15_64596; ({ const Value t149572[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_64601}; invoke(t149571, NM(488), SITE(90447), t149572, uint32_t(5)); }); });
(void)({ const Value t149573 = P15_64596; ({ const Value t149574[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_64601}; invoke(t149573, NM(487), SITE(90448), t149574, uint32_t(2)); }); });
if (less(get(T6_64595, NM(302), SITE(90449)), Value(1.2), 1)) {
(void)({ const Value t149575 = P15_64596; ({ const Value t149576[] = {({ const Value t149577 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t149578[] = {Value(function(w9905, "", 1, {}, 2))}; invoke(t149577, NM(16), SITE(90450), t149578, uint32_t(1)); }); }), white2_64601, Value(1.0)}; invoke(t149575, NM(210), SITE(90451), t149576, uint32_t(3)); }); });
}
(void)({ const Value t149579 = P15_64596; ({ const Value t149580[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(225), Value(Jmod(num(get(i_64594, NM(516), SITE(90452))), 5.0))}; invoke(t149579, NM(500), SITE(90453), t149580, uint32_t(5)); }); });
(void)({ const Value t149581 = P15_64596; ({ const Value t149582[] = {Value(37.0), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64594, NM(516), SITE(90454))), 7.0))}; invoke(t149581, NM(500), SITE(90455), t149582, uint32_t(5)); }); });
return undefined;
}
// ropes 46615
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65801 = c[0]; Value q2_65802 = c[1]; Value T6_65803 = c[2]; 
if (!truthy(({ const Value t152688[] = {K2_65801}; call(G.out_1386, undefined, t152688, uint32_t(1)); }))) {
return undefined;
}
Value g_65804 = ({ const Value t152689[] = {K2_65801, Value(70.0), Value(1.15), Value((num(({ const Value t152690 = T6_65803; ({ const Value t152691[] = {Value(1.0)}; invoke(t152690, NM(61), SITE(92362), t152691, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152689, uint32_t(4)); });
{ double e_65805 = 0.0;
for (; (e_65805 < 2.0); (e_65805 = (e_65805 + 1.0))) {
(void)({ const Value t152693 = K2_65801; ({ const Value t152694[] = {Value(({ Value t152697 = ({ Value t152695 = get(q2_65802, NM(103), SITE(92363)); add(t152695, get(g_65804, NM(7), SITE(92364))); }); (num(t152697) - (({ Value t152696 = get(g_65804, NM(370), SITE(92365)); (num(t152696) * e_65805); }) * 1.4)); })), get(q2_65802, NM(522), SITE(92366)), ({ Obj* t152698 = object(7); copyInto(t152698, ({ const Value t152699 = K2_65801; ({ const Value t152700[] = {({ Value t152701 = get(q2_65802, NM(532), SITE(92367)); add(t152701, Value(e_65805)); })}; invoke(t152699, NM(578), SITE(92368), t152700, uint32_t(1)); }); })); t152698->put(NM(784), Value(({ double t152702 = (num(get(g_65804, NM(762), SITE(92369))) * 4.4); (t152702 + e_65805); }))); t152698->put(NM(370), get(g_65804, NM(370), SITE(92370))); t152698->put(NM(84), TX(510)); t152698->put(NM(790), ({ Value t152703 = listed({TX(11715), TX(1418)}); element(t152703, e_65805); })); t152698->put(NM(297), Value(4.0)); t152698->put(NM(597), ({ Value t152704 = listed({TX(11761), TX(11694)}); element(t152704, e_65805); })); Value{t152698}; })}; invoke(t152693, NM(579), SITE(92371), t152694, uint32_t(3)); }); });
} }
return undefined;
}
// tram 46693
Value w10116(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65851 = c[0]; Value q2_65852 = c[1]; Value T6_65853 = c[2]; 
Value g_65854 = ({ const Value t152811[] = {K2_65851, Value(190.0), Value(8.5), Value((num(({ const Value t152812 = T6_65853; ({ const Value t152813[] = {Value(1.0)}; invoke(t152812, NM(61), SITE(92421), t152813, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152811, uint32_t(4)); }); Value X_65855 = ({ Value t152814 = get(q2_65852, NM(103), SITE(92422)); add(t152814, get(g_65854, NM(7), SITE(92423))); }); Value q1_65856 = ({ Value t152815 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t152815, Jmod(std::fabs(num(get(q2_65852, NM(532), SITE(92424)))), 3.0)); }); const Value t152816 = K2_65851; needObject(t152816); Value c2_65857 = get(t152816, NM(186), SITE(92425)); double n3_65858 = 3.0; Value hold4_65859 = get(g_65854, NM(370), SITE(92426));
{ double e_65864 = 0.0;
for (; (e_65864 < n3_65858); (e_65864 = (e_65864 + 1.0))) {
{
double Xm_65865 = (num(X_65855) - ((e_65864 - 1.0) * 9.6)); const Value t152820 = listOf(({ const Value t152818 = T6_65853; ({ const Value t152819[] = {Value(Xm_65865)}; invoke(t152818, NM(81), SITE(92427), t152819, uint32_t(1)); }); })); Value x_65866 = element(t152820, 0.0); Value y_65867 = element(t152820, 1.0);
if ((less(x_65866, Value((num(get(get(K2_65851, NM(488), SITE(92428)), NM(7), SITE(92429))) - 60.0)), 0) || less(x_65866, add(get(K2_65851, NM(526), SITE(92430)), Value(60.0)), 1))) {
continue;
}
Value P15_65868 = ({ Value t152822 = ({ Obj* t152821 = object(3); copyInto(t152821, T6_65853); t152821->put(NM(7), x_65866); t152821->put(NM(8), y_65867); Value{t152821}; }); f419(K2_65851, t152822, made(SHAPE(273), {hold4_65859})); }); bool front7_65869 = (e_65864 == 0.0);
(void)({ const Value t152823 = P15_65868; ({ const Value t152824[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front7_65869 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front7_65869 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front7_65869 ? 4.7 : 4.6)), Value(0.35)})}), q1_65856}; invoke(t152823, NM(487), SITE(92431), t152824, uint32_t(2)); }); });
(void)({ const Value t152825 = P15_65868; ({ const Value t152826[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t152825, NM(488), SITE(92432), t152826, uint32_t(6)); }); });
(void)({ const Value t152827 = P15_65868; ({ const Value t152828[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(514), {Value(1.0)})}; invoke(t152827, NM(495), SITE(92433), t152828, uint32_t(10)); }); });
if (front7_65869) {
{
(void)({ const Value t152829 = P15_65868; ({ const Value t152830[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t152829, NM(487), SITE(92434), t152830, uint32_t(2)); }); });
(void)({ const Value t152831 = P15_65868; ({ const Value t152832[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t152831, NM(133), SITE(92435), t152832, uint32_t(6)); }); });
}
}
if ((e_65864 == 1.0)) {
(void)({ const Value t152833 = P15_65868; ({ const Value t152834[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_65868, NM(190), SITE(92436)), Value(1.0)}; invoke(t152833, NM(210), SITE(92437), t152834, uint32_t(3)); }); });
}
}
} }
(void)({ c2_65857; undefined; });
const Value t152837 = listOf(({ const Value t152835 = T6_65853; ({ const Value t152836[] = {Value((num(get(q2_65852, NM(103), SITE(92438))) - 40.0))}; invoke(t152835, NM(81), SITE(92439), t152836, uint32_t(1)); }); })); Value a2_65860 = element(t152837, 0.0); Value y02_65861 = element(t152837, 1.0); const Value t152840 = listOf(({ const Value t152838 = T6_65853; ({ const Value t152839[] = {add(get(q2_65852, NM(103), SITE(92440)), Value(40.0))}; invoke(t152838, NM(81), SITE(92441), t152839, uint32_t(1)); }); })); Value b_65862 = element(t152840, 0.0); Value y12_65863 = element(t152840, 1.0);
(void)({ const Value t152841 = c2_65857; invoke(t152841, NM(119), SITE(92442), nullptr, uint32_t(0)); });
(void)({ const Value t152842 = c2_65857; ({ const Value t152843[] = {a2_65860, add(y02_65861, Value(0.5))}; invoke(t152842, NM(326), SITE(92443), t152843, uint32_t(2)); }); });
(void)({ const Value t152844 = c2_65857; ({ const Value t152845[] = {b_65862, add(y12_65863, Value(0.5))}; invoke(t152844, NM(276), SITE(92444), t152845, uint32_t(2)); }); });
(void)({ const Value t152848 = ({ const Value t152846 = T6_65853; ({ const Value t152847[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t152846, NM(204), SITE(92445), t152847, uint32_t(1)); }); }); set(c2_65857, NM(289), t152848, SITE(92446)); t152848; });
(void)({ const double t152849 = 1.0; set(c2_65857, NM(290), Value(t152849), SITE(92447)); t152849; });
(void)({ const Value t152850 = c2_65857; invoke(t152850, NM(291), SITE(92448), nullptr, uint32_t(0)); });
return undefined;
}
// placeNear 49325
Value w10287(const Call& c) { Globals& G = *now_; (void)c;     Value w_66645 = c[0]; Value a2_66646 = c[1]; Value b_66647 = c[2]; 
return ({ const Value t154543 = ({ const Value t154541 = w_66645; ({ const Value t154542[] = {Value((num(a2_66646) - G.APART_1552)), add(b_66647, Value(G.APART_1552))}; invoke(t154541, NM(100), SITE(93553), t154542, uint32_t(2)); }); }); ({ const Value t154544[] = {Value(function(w10288, "", 1, {a2_66646, b_66647}, 2))}; invoke(t154543, NM(73), SITE(93554), t154544, uint32_t(1)); }); });
}
// fill 49731
Value f10331(Value col_66854, Value css12_66807, Value c2_66805) { 
(void)({ const Value t154959 = ({ const Value t154958[] = {col_66854}; call(css12_66807, undefined, t154958, uint32_t(1)); }); set(c2_66805, NM(27), t154959, SITE(93824)); t154959; });
(void)({ const Value t154960 = c2_66805; invoke(t154960, NM(204), SITE(93825), nullptr, uint32_t(0)); });
return undefined;
}
// straw2 50206
Value w10368(const Call& c) { Globals& G = *now_; (void)c;     Value id_67061 = c[0]; Value c2_67062 = c[1]; Value doy_67063 = c[2]; Value up6_67064 = c[3]; 
if ((!truthy(element(G.LANDS_1591, id_67061)) || less(up6_67064, Value(900.0), 0))) {
return c2_67062;
}
double D11_67065 = (100.0 + ((num(up6_67064) - 900.0) * 0.046)); double k_67066 = ({ Value t155228 = ({ const Value t155224[] = {up6_67064, Value(900.0), Value(1350.0)}; call(G.ease_267, undefined, t155224, uint32_t(3)); }); (num(t155228) * ({ double t155227 = (1.0 - num(({ const Value t155225[] = {doy_67063, Value((D11_67065 - 14.0)), Value((D11_67065 + 12.0))}; call(G.ease_267, undefined, t155225, uint32_t(3)); }))); Jmax(t155227, num(({ const Value t155226[] = {doy_67063, Value((292.0 - ((num(up6_67064) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_267, undefined, t155226, uint32_t(3)); }))); })); });
if ((k_67066 <= 0.0)) {
return c2_67062;
}
double u_67067 = ((0.86 * k_67066) * num(({ const Value t155229[] = {Value(({ Value t155231 = element(c2_67062, 1.0); (num(t155231) - ({ Value t155230 = element(c2_67062, 0.0); Jmax(num(t155230), num(element(c2_67062, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t155229, uint32_t(3)); }))); double l_67068 = (num(({ Value t155233 = ({ Value t155232 = element(c2_67062, 0.0); add(t155232, element(c2_67062, 1.0)); }); add(t155233, element(c2_67062, 2.0)); })) / 280.0);
return ((u_67067 > 0.0) ? listed({({ const Value t155234[] = {element(c2_67062, 0.0), Value((152.0 * l_67068)), Value(u_67067)}; call(G.mix3_265, undefined, t155234, uint32_t(3)); }), ({ const Value t155235[] = {element(c2_67062, 1.0), Value((128.0 * l_67068)), Value(u_67067)}; call(G.mix3_265, undefined, t155235, uint32_t(3)); }), ({ const Value t155236[] = {element(c2_67062, 2.0), Value((82.0 * l_67068)), Value(u_67067)}; call(G.mix3_265, undefined, t155236, uint32_t(3)); })}) : c2_67062);
}
// walk 50349
Value w10378(const Call& c) { (void)c;     Value o_67119 = c[0]; 
return Value((equal(get(o_67119, NM(152), SITE(94061)), TX(2165)) ? 2.0 : 4.0));
}
// safari 50596
Value w10399(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({({ const Value t155351[] = {Value(0.02), Value(1.6)}; call(G.steers_1647, undefined, t155351, uint32_t(2)); }), Value(38.0), Value(1.0)}), listed({({ const Value t155352[] = {get(({ const Value t155353[] = {Value(0.0), Value(0.0)}; call(G.sits_1645, undefined, t155353, uint32_t(2)); }), NM(817), SITE(94098)), Value((-0.32)), Value(1.74)}; call(G.placed2_1646, undefined, t155352, uint32_t(3)); }), Value((-36.0)), Value(2.0)}), listed({({ const Value t155354[] = {get(({ const Value t155355[] = {Value(0.0), Value(1.0)}; call(G.sits_1645, undefined, t155355, uint32_t(2)); }), NM(817), SITE(94099)), Value((-1.22)), Value(1.88)}; call(G.placed2_1646, undefined, t155354, uint32_t(3)); }), Value(2.0), Value(3.0)}), listed({({ const Value t155356[] = {get(({ const Value t155357[] = {Value(0.0), Value(0.0)}; call(G.sits_1645, undefined, t155357, uint32_t(2)); }), NM(817), SITE(94100)), Value((-2.1)), Value(2.02)}; call(G.placed2_1646, undefined, t155356, uint32_t(3)); }), Value((-30.0)), Value(4.0)}), listed({({ const Value t155358[] = {get(({ const Value t155359[] = {Value(0.0), Value(1.0)}; call(G.sits_1645, undefined, t155359, uint32_t(2)); }), NM(817), SITE(94101)), Value((-2.1)), Value(2.02)}; call(G.placed2_1646, undefined, t155358, uint32_t(3)); }), Value(32.0), Value(5.0)})});
}
// sitter 50919
Value w10440(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67270 = c[0]; Value kind3_67271 = c[1]; 
Value k_67272 = ({ const Value t155588[] = {q2_67270, kind3_67271}; call(G.nameOf_1687, undefined, t155588, uint32_t(2)); });
return (truthy(({ const Value t155592 = ({ const Value t155590 = get(q2_67270, NM(127), SITE(94214)); !truthy(t155590) ? t155590 : Value(!truthy(get(q2_67270, NM(294), SITE(94215)))); }); !truthy(t155592) ? t155592 : Value(!truthy(({ const Value t155591[] = {k_67272}; call(G.manned_1657, undefined, t155591, uint32_t(1)); }))); })) ? made(SHAPE(743), {k_67272, ({ const Value t155589[] = {k_67272, q2_67270}; call(G.closed_654, undefined, t155589, uint32_t(2)); })}) : null);
}
// beside_ 53376
Value w10637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68206 = c[0]; Value v_68207 = c[1]; Value lane3_68208 = c[2]; Value a2_68209 = c[3]; Value b_68210 = c[4]; 
Value T6_68211 = get(self, NM(807), SITE(96655)); Value y_68212 = ({ const Value t157965 = self; ({ const Value t157966[] = {lane3_68208}; invoke(t157965, NM(8), SITE(96656), t157966, uint32_t(1)); }); }); Value me_68213 = ({ const Value t157967 = self; ({ const Value t157968[] = {get(T6_68211, NM(143), SITE(96657))}; invoke(t157967, NM(8), SITE(96658), t157968, uint32_t(1)); }); });
for (Walk t157969(get(T6_68211, NM(117), SITE(96659))); t157969.next();) { Value o_68214 = t157969.now();
{
double h4_68215 = ((num(({ Value t157970 = get(o_68214, NM(85), SITE(96660)); add(t157970, get(T6_68211, NM(85), SITE(96661))); })) / 2.0) + 0.8); double d_68216 = (num(get(o_68214, NM(103), SITE(96662))) - num(s2_68206)); double u_68217 = (({ Value t157971 = get(o_68214, NM(296), SITE(96663)); (num(t157971) * num(get(o_68214, NM(370), SITE(96664)))); }) - num(v_68207));
if (((({ double t157976 = std::fabs((num(({ const Value t157972 = self; ({ const Value t157973[] = {o_68214}; invoke(t157972, NM(1145), SITE(96665), t157973, uint32_t(1)); }); })) - num(y_68212))); less(Value(t157976), ({ const Value t157974 = self; ({ const Value t157975[] = {o_68214}; invoke(t157974, NM(450), SITE(96666), t157975, uint32_t(1)); }); }), 1); }) && !(less(({ const Value t157977 = self; ({ const Value t157978[] = {o_68214}; invoke(t157977, NM(1145), SITE(96667), t157978, uint32_t(1)); }); }), y_68212, 1) && less(({ const Value t157979 = self; ({ const Value t157980[] = {o_68214}; invoke(t157979, NM(1145), SITE(96668), t157980, uint32_t(1)); }); }), me_68213, 0))) && !(({ Value t157981 = get(o_68214, NM(3008), SITE(96669)); !equal(t157981, ({ 0.0; undefined; })); }) && ({ double t157989 = std::fabs((({ double t157986 = ({ Value t157985 = ({ const Value t157982 = get(T6_68211, NM(4), SITE(96670)); ({ const Value t157983[] = {get(o_68214, NM(103), SITE(96671)), (less(get(o_68214, NM(370), SITE(96676)), Value(0.0), 1) ? get(o_68214, NM(3008), SITE(96672)) : Value(({ Value t157984 = get(o_68214, NM(3008), SITE(96673)); (num(t157984) - num(get(get(o_68214, NM(780), SITE(96674)), NM(302), SITE(96675)))); }))), get(o_68214, NM(370), SITE(96677))}; invoke(t157982, NM(522), SITE(96678), t157983, uint32_t(3)); }); }); (num(t157985) - G.OURS_289); }); (t157986 / G.LANE_288); }) - num(y_68212))); less(Value(t157989), ({ const Value t157987 = self; ({ const Value t157988[] = {o_68214}; invoke(t157987, NM(450), SITE(96679), t157988, uint32_t(1)); }); }), 0); })))) {
continue;
}
double p_68218 = (d_68216 + (u_68217 * num(a2_68209))); double r4_68219 = (d_68216 + (u_68217 * num(b_68210)));
if (((Jmin(p_68218, r4_68219) < h4_68215) && (Jmax(p_68218, r4_68219) > (-h4_68215)))) {
return o_68214;
}
}
}
return null;
}
// lean 55068
Value w10764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68963 = c[0]; Value to2_68964 = c[1]; 
for (Walk t160400(get(self, NM(117), SITE(99203))); t160400.next();) { Value q2_68965 = t160400.now();
if ((({ Value t160401 = get(q2_68965, NM(370), SITE(99204)); !equal(t160401, get(o_68963, NM(370), SITE(99205))); }) && !truthy(get(q2_68965, NM(757), SITE(99206))))) {
{
double d_68966 = ({ double t160405 = ({ double t160403 = ({ Value t160402 = get(q2_68965, NM(103), SITE(99207)); (num(t160402) - num(get(o_68963, NM(103), SITE(99208)))); }); (t160403 * num(get(o_68963, NM(370), SITE(99209)))); }); (t160405 - (num(({ Value t160404 = get(q2_68965, NM(85), SITE(99210)); add(t160404, get(o_68963, NM(85), SITE(99211))); })) / 2.0)); });
if (((d_68966 < (({ double t160406 = (-num(get(q2_68965, NM(85), SITE(99212)))); (t160406 - num(get(o_68963, NM(85), SITE(99213)))); }) - 2.0)) || (d_68966 > (({ Value t160408 = ({ Value t160407 = get(q2_68965, NM(296), SITE(99214)); add(t160407, get(o_68963, NM(296), SITE(99215))); }); (num(t160408) * (truthy(get(o_68963, NM(850), SITE(99216))) ? 5.0 : 3.2)); }) + 6.0)))) {
continue;
}
double y_68967 = ({ double t160419 = ({ double t160418 = (({ double t160417 = ({ double t160415 = std::fabs(({ Value t160413 = ({ const Value t160409 = get(self, NM(4), SITE(99217)); ({ const Value t160410[] = {get(q2_68965, NM(103), SITE(99218)), get(q2_68965, NM(81), SITE(99219)), get(q2_68965, NM(370), SITE(99220))}; invoke(t160409, NM(522), SITE(99221), t160410, uint32_t(3)); }); }); (num(t160413) - num(({ const Value t160411 = get(self, NM(4), SITE(99222)); ({ const Value t160412[] = {get(o_68963, NM(103), SITE(99223)), Value(0.0), get(o_68963, NM(370), SITE(99224))}; invoke(t160411, NM(522), SITE(99225), t160412, uint32_t(3)); }); }))); })); (t160415 - num(({ const Value t160414[] = {q2_68965}; call(G.halfOf_1757, undefined, t160414, uint32_t(1)); }))); }); (t160417 - num(({ const Value t160416[] = {o_68963}; call(G.halfOf_1757, undefined, t160416, uint32_t(1)); }))); }) - 0.35); (t160418 - (less(get(o_68963, NM(85), SITE(99226)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t160419 - (less(get(q2_68965, NM(85), SITE(99227)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to2_68964 = Value(({ Value t160422 = to2_68964; Jmin(num(t160422), ((y_68967 / 3.7) - num(({ const Value t160420 = self; ({ const Value t160421[] = {q2_68965}; invoke(t160420, NM(2449), SITE(99228), t160421, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to2_68964)));
}
// line10 56807
Value f10877(Value p_69632, Value wide4_69633, Value f3_69634, Value o_69635, Value out10_69596) { Globals& G = *now_; if (missing(o_69635)) o_69635 = Value(object()); 
if (less(lengthOf(p_69632, SITE(101673)), Value(1.0), 1)) {
{
Value a2_69636 = Value(1000000000000.0); Value b_69637 = Value((-1000000000000.0));
for (Walk t162526(p_69632); t162526.next();) { Value q2_69638 = t162526.now();
{
(void)(a2_69636 = ({ const Value t162527[] = {a2_69636, element(q2_69638, 0.0)}; call(G.min2_1867, undefined, t162527, uint32_t(2)); }));
(void)(b_69637 = ({ const Value t162528[] = {b_69637, element(q2_69638, 0.0)}; call(G.max2_1868, undefined, t162528, uint32_t(2)); }));
}
}
(void)({ const Value t162529 = out10_69596; ({ const Value t162530[] = {({ Obj* t162531 = object(8); t162531->put(NM(174), TX(968)); t162531->put(NM(124), p_69632); t162531->put(NM(4), wide4_69633); t162531->put(NM(116), (equal(Value(kindOf(f3_69634)), TX(1962)) ? listed({f3_69634, f3_69634, f3_69634}) : f3_69634)); t162531->put(NM(60), a2_69636); t162531->put(NM(129), b_69637); t162531->put(NM(707), Value(0.0)); copyInto(t162531, o_69635); Value{t162531}; })}; invoke(t162529, NM(2), SITE(101674), t162530, uint32_t(1)); }); });
}
}
return undefined;
}
Value w10877(const Call& c) { (void)c; const Value out10_69596 = c.fn->held_()[0]; return Value(f10877(c[0], c[1], c[2], c[3], out10_69596)); }
// sitguitar 57282
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value t_70104 = c[0]; 
return made(SHAPE(1713), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t163294[] = {Value((num(t_70104) * 9.0))}; call(G.sin3_1887, undefined, t163294, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t163295[] = {Value((num(t_70104) * 2.0))}; call(G.sin3_1887, undefined, t163295, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t163296[] = {Value(0.0), ({ const Value t163297[] = {Value((num(t_70104) * 9.0))}; call(G.sin3_1887, undefined, t163297, uint32_t(1)); })}; call(G.max3_1890, undefined, t163296, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t163298[] = {Value((num(t_70104) * 4.5))}; call(G.sin3_1887, undefined, t163298, uint32_t(1)); })))))});
}
// function 60656
Value w11117(const Call& c) { Globals& G = *now_; (void)c;     Value X_70393 = c[0]; 
return ({ const Value t163803[] = {G.TOP3_1981, X_70393}; call(G.at6_1983, undefined, t163803, uint32_t(2)); });
}
// function 68162
static Sleeper g11416(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71504 = c[0]; 
Value a2_71505 = ({ const Value t167514 = S44_71504; ({ const Value t167515[] = {({ const Value t167516 = S44_71504; ({ const Value t167517[] = {TX(53), TX(1122), TX(1371), TX(1121)}; invoke(t167516, NM(1137), SITE(104819), t167517, uint32_t(4)); }); })}; invoke(t167514, NM(1138), SITE(104820), t167515, uint32_t(1)); }); }); Value b_71506 = ({ const Value t167518 = S44_71504; ({ const Value t167519[] = {TX(2020), get(S44_71504, NM(7), SITE(104821)), add(get(S44_71504, NM(522), SITE(104822)), Value(0.1))}; invoke(t167518, NM(411), SITE(104823), t167519, uint32_t(3)); }); });
(void)({ const Value t167520 = TX(1142); set(a2_71505, NM(84), t167520, SITE(104824)); t167520; });
(void)(co_await Each{({ const Value t167521 = a2_71505; ({ const Value t167522[] = {Value((num(get(S44_71504, NM(7), SITE(104825))) - 0.1)), get(S44_71504, NM(522), SITE(104826))}; invoke(t167521, NM(1136), SITE(104827), t167522, uint32_t(2)); }); })});
(void)({ const double t167523 = 1.0; set(a2_71505, NM(370), Value(t167523), SITE(104828)); t167523; });
Value t_71507 = ({ const Value t167524 = S44_71504; ({ const Value t167525[] = {Value(25.0), Value(60.0)}; invoke(t167524, NM(126), SITE(104829), t167525, uint32_t(2)); }); });
(void)({ const Value t167526 = TX(1323); set(a2_71505, NM(698), t167526, SITE(104830)); t167526; });
{ double u_71508 = 0.0;
for (; less(Value(u_71508), t_71507, 0); (void)(u_71508 = (u_71508 + 8.0))) {
{
(void)(co_await Each{({ const Value t167528 = a2_71505; ({ const Value t167529[] = {TX(1467), Value(0.8), made(SHAPE(182), {TX(1142)})}; invoke(t167528, NM(1140), SITE(104831), t167529, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167530 = a2_71505; ({ const Value t167531[] = {TX(1323), Value(7.0), made(SHAPE(182), {TX(1142)})}; invoke(t167530, NM(1140), SITE(104832), t167531, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t167532 = S44_71504; ({ const Value t167533[] = {Value(0.4)}; invoke(t167532, NM(124), SITE(104833), t167533, uint32_t(1)); }); }))) {
{
(void)({ const Value t167534 = a2_71505; ({ const Value t167535[] = {TX(1464), Value((-26.0))}; invoke(t167534, NM(1182), SITE(104834), t167535, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167536 = a2_71505; ({ const Value t167537[] = {TX(1468), ({ const Value t167538 = S44_71504; ({ const Value t167539[] = {Value(8.0), Value(20.0)}; invoke(t167538, NM(126), SITE(104835), t167539, uint32_t(2)); }); })}; invoke(t167536, NM(1140), SITE(104836), t167537, uint32_t(2)); }); })});
(void)({ const Value t167540 = S44_71504; ({ const Value t167541[] = {TX(1443), Value((-28.0)), a2_71505}; invoke(t167540, NM(1122), SITE(104837), t167541, uint32_t(3)); }); });
}
}
(void)({ const double t167542 = 0.0; set(a2_71505, NM(698), Value(t167542), SITE(104838)); t167542; });
(void)({ const Value t167543 = TX(509); set(a2_71505, NM(361), t167543, SITE(104839)); t167543; });
(void)(co_await Each{({ const Value t167544 = a2_71505; ({ const Value t167545[] = {TX(1181), Value(3.0)}; invoke(t167544, NM(1140), SITE(104840), t167545, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167546 = a2_71505; invoke(t167546, NM(143), SITE(104841), nullptr, uint32_t(0)); })});
(void)({ const bool t167547 = true; set(b_71506, NM(1144), Value(t167547), SITE(104842)); t167547; });
co_return undefined;
}
Value w11416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68760
Value w11463(const Call& c) { (void)c;   const Value S44_71649 = c.fn->held_()[0]; const Value n3_71653 = c.fn->held_()[1]; const bool walks2_71652 = truthy(c.fn->held_()[2]);  Value b_71661 = c[0]; Value i_71662 = c[1]; 
return ({ const Value t168761 = Value(function(w11464, "", 0, {S44_71649, i_71662, n3_71653, Value(walks2_71652), b_71661}, 0)); call(t168761, undefined, nullptr, uint32_t(0)); });
}
// function 68803
static Sleeper g11473(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71677 = c[0]; 
Value a2_71678 = ({ const Value t168839 = S44_71677; ({ const Value t168840[] = {TX(1134)}; invoke(t168839, NM(1138), SITE(105755), t168840, uint32_t(1)); }); });
(void)({ const Value t168841 = TX(646); set(a2_71678, NM(84), t168841, SITE(105756)); t168841; });
(void)({ const Value t168844 = ({ const Value t168842 = S44_71677; ({ const Value t168843[] = {TX(647), TX(11933), TX(849), TX(11934)}; invoke(t168842, NM(1137), SITE(105757), t168843, uint32_t(4)); }); }); set(a2_71678, NM(792), t168844, SITE(105758)); t168844; });
(void)({ const Value t168845 = TX(1378); set(a2_71678, NM(698), t168845, SITE(105759)); t168845; });
(void)(co_await Each{({ const Value t168846 = a2_71678; ({ const Value t168847[] = {get(S44_71677, NM(7), SITE(105760)), get(S44_71677, NM(522), SITE(105761))}; invoke(t168846, NM(1136), SITE(105762), t168847, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168848 = a2_71678; ({ const Value t168849[] = {({ const Value t168850 = S44_71677; ({ const Value t168851[] = {TX(636), TX(1378)}; invoke(t168850, NM(1137), SITE(105763), t168851, uint32_t(2)); }); }), ({ const Value t168852 = S44_71677; ({ const Value t168853[] = {Value(6.0), Value(14.0)}; invoke(t168852, NM(126), SITE(105764), t168853, uint32_t(2)); }); })}; invoke(t168848, NM(1140), SITE(105765), t168849, uint32_t(2)); }); })});
if (truthy(({ const bool t168856 = less(get(get(S44_71677, NM(219), SITE(105766)), NM(505), SITE(105767)), Value(9.0), 1); !t168856 ? Value(t168856) : ({ const Value t168854 = S44_71677; ({ const Value t168855[] = {Value(0.5)}; invoke(t168854, NM(124), SITE(105768), t168855, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t168857 = a2_71678; ({ const Value t168858[] = {TX(1386), Value(3.0)}; invoke(t168857, NM(1140), SITE(105769), t168858, uint32_t(2)); }); })});
(void)({ const Value t168859 = ({ 0.0; undefined; }); set(a2_71678, NM(84), t168859, SITE(105770)); t168859; });
(void)({ const Value t168860 = S44_71677; ({ const Value t168861[] = {TX(1443), Value((-20.0)), a2_71678}; invoke(t168860, NM(1122), SITE(105771), t168861, uint32_t(3)); }); });
(void)({ const double t168862 = 0.0; set(a2_71678, NM(698), Value(t168862), SITE(105772)); t168862; });
(void)(co_await Each{({ const Value t168863 = a2_71678; ({ const Value t168864[] = {TX(1385), Value(1.5)}; invoke(t168863, NM(1140), SITE(105773), t168864, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168865 = a2_71678; ({ const Value t168866[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t168865, NM(143), SITE(105774), t168866, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t168867 = a2_71678; invoke(t168867, NM(143), SITE(105775), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11473(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11473(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step5 69841
static Sleeper g11515(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71827 = c[0]; Value z_71828 = c[1]; 
while (less(({ const Value t169570[] = {Value((num(get(a2_71827, NM(522), SITE(106304))) - num(z_71828)))}; call(G.abs8_2212, undefined, t169570, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_71829 = ({ const Value t169571[] = {({ const Value t169572[] = {Value((num(get(a2_71827, NM(522), SITE(106305))) - num(z_71828)))}; call(G.abs8_2212, undefined, t169572, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min9_2210, undefined, t169571, uint32_t(2)); });
(void)({ const Value t169573 = a2_71827; const Value t169575 = get(t169573, NM(522), SITE(106306)); const Value t169576 = add(t169575, Value((Jsign((num(z_71828) - num(get(a2_71827, NM(522), SITE(106307))))) * num(q2_71829)))); set(t169573, NM(522), t169576, SITE(106308)); t169576; });
(void)({ const Value t169577 = a2_71827; ({ const Value t169578[] = {q2_71829, Value(0.9)}; invoke(t169577, NM(1878), SITE(106309), t169578, uint32_t(2)); }); });
}
}
(void)({ const Value t169579 = a2_71827; invoke(t169579, NM(757), SITE(106310), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// look 69908
Value w11521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_71841 = c[0]; 
Value X_71842 = (equal(Value(kindOf(at19_71841)), TX(1962)) ? at19_71841 : ({ Value t169619; t169619 = ({ const Value t169620 = at19_71841; if (t169620.none()) goto L169618; get(t169620, NM(7), SITE(106347)); }); L169618: t169619; }));
if ((!equal(X_71842, ({ 0.0; undefined; })) && less(({ const Value t169621[] = {Value((num(X_71842) - num(get(self, NM(7), SITE(106348)))))}; call(G.abs8_2212, undefined, t169621, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t169622 = (less(X_71842, get(self, NM(7), SITE(106349)), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t169622), SITE(106350)); t169622; });
}
return self;
}
// function 70773
Value w11657(const Call& c) { (void)c;     Value a2_72294 = c[0]; 
return ({ const Value t171030 = ({ const Value t171029 = get(a2_72294, NM(1193), SITE(107647)); !truthy(t171029) ? t171029 : Value(!truthy(get(a2_72294, NM(1144), SITE(107648)))); }); !truthy(t171030) ? t171030 : Value(less(get(a2_72294, NM(522), SITE(107649)), Value(24.95), 1)); });
}
// function 70773
Value w11658(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72295 = c[0]; 
return ({ const Value t171031 = self; ({ const Value t171032[] = {a2_72295}; invoke(t171031, NM(764), SITE(107650), t171032, uint32_t(1)); }); });
}
// siren 71237
Value w11735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72792 = c[0]; Value a2_72793 = c[1]; Value x_72794 = c[2]; Value y_72795 = c[3]; Value m3_72796 = c[4]; 
Value P15_72797 = ({ const Value t171764[] = {K2_72792, a2_72793, x_72794, y_72795, m3_72796}; call(G.pen2_2234, undefined, t171764, uint32_t(5)); }); bool b_72798 = (Jmod((num(get(K2_72792, NM(507), SITE(108055))) * 3.0), 1.0) < 0.5);
for (Walk t171765(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_72798 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t171765.next();) { const Value t171766 = listOf(t171765.now()); Value d_72799 = element(t171766, 0.0); Value q2_72800 = element(t171766, 1.0);
{
(void)({ const Value t171767 = P15_72797; ({ const Value t171768[] = {d_72799, ({ const Value t171769 = get(a2_72793, NM(140), SITE(108056)); truthy(t171769) ? t171769 : Value(1.55); }), Value(0.5), ({ const Value t171770 = K2_72792; ({ const Value t171771[] = {q2_72800, Value(((less(d_72799, Value(0.0), 1) == b_72798) ? 0.3 : 0.08))}; invoke(t171770, NM(479), SITE(108057), t171771, uint32_t(2)); }); }), Value(false)}; invoke(t171767, NM(349), SITE(108058), t171768, uint32_t(5)); }); });
(void)({ const Value t171772 = P15_72797; ({ const Value t171773[] = {d_72799, ({ const Value t171774 = get(a2_72793, NM(140), SITE(108059)); truthy(t171774) ? t171774 : Value(1.55); }), Value(0.09), ({ const Value t171775 = K2_72792; ({ const Value t171776[] = {q2_72800, Value(((less(d_72799, Value(0.0), 1) == b_72798) ? 1.0 : 0.4))}; invoke(t171775, NM(479), SITE(108060), t171776, uint32_t(2)); }); }), Value(false)}; invoke(t171772, NM(349), SITE(108061), t171773, uint32_t(5)); }); });
}
}
return undefined;
}
// water 71261
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72816 = c[0]; Value a2_72817 = c[1]; Value x_72818 = c[2]; Value y_72819 = c[3]; Value m3_72820 = c[4]; 
Value P15_72821 = ({ const Value t171803[] = {K2_72816, a2_72817, x_72818, y_72819, m3_72820}; call(G.pen2_2234, undefined, t171803, uint32_t(5)); }); Value u_72822 = ({ const Value t171804[] = {Value((num(get(a2_72817, NM(174), SITE(108081))) / 0.5))}; call(G.clamp8_2216, undefined, t171804, uint32_t(1)); });
(void)({ const Value t171805 = get(K2_72816, NM(186), SITE(108082)); invoke(t171805, NM(35), SITE(108083), nullptr, uint32_t(0)); });
(void)({ const Value t171806 = get(K2_72816, NM(186), SITE(108084)); const Value t171808 = get(t171806, NM(30), SITE(108085)); const double t171809 = (num(t171808) * (1.0 - num(({ const Value t171810[] = {Value(((num(get(a2_72817, NM(174), SITE(108086))) - 0.4) / 0.4))}; call(G.clamp8_2216, undefined, t171810, uint32_t(1)); })))); set(t171806, NM(30), Value(t171809), SITE(108087)); t171809; });
{ double i_72823 = 0.0;
for (; (i_72823 < 12.0); (i_72823 = (i_72823 + 1.0))) {
(void)({ const Value t171812 = P15_72821; ({ const Value t171813[] = {Value((0.1 + (num(u_72822) * (1.4 + (Jmod(i_72823, 4.0) * 0.2))))), Value(({ double t171815 = ({ double t171814 = (1.0 + (0.5 * num(u_72822))); (t171814 - ((1.6 * num(u_72822)) * num(u_72822))); }); (t171815 + (Jmod(i_72823, 5.0) * 0.1)); })), Value(0.05), ({ const Value t171816 = K2_72816; ({ const Value t171817[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t171816, NM(479), SITE(108088), t171817, uint32_t(2)); }); }), Value(false)}; invoke(t171812, NM(349), SITE(108089), t171813, uint32_t(5)); }); });
} }
(void)({ const Value t171818 = get(K2_72816, NM(186), SITE(108090)); invoke(t171818, NM(40), SITE(108091), nullptr, uint32_t(0)); });
return undefined;
}
// ice 71307
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72886 = c[0]; Value a2_72887 = c[1]; Value x_72888 = c[2]; Value y_72889 = c[3]; Value m3_72890 = c[4]; 
return ({ const Value t171895 = ({ const Value t171894[] = {K2_72886, a2_72887, x_72888, y_72889, m3_72890}; call(G.pen2_2234, undefined, t171894, uint32_t(5)); }); ({ const Value t171896[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t171897 = K2_72886; ({ const Value t171898[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t171897, NM(479), SITE(108122), t171898, uint32_t(2)); }); }), Value(false)}; invoke(t171895, NM(488), SITE(108123), t171896, uint32_t(6)); }); });
}
// draw 71409
Value w11757(const Call& c) { (void)c;   const Value K2_72926 = c.fn->held_()[0]; const Value g_72927 = c.fn->held_()[1];   
return f1940(K2_72926, g_72927);
}
// function 72085
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     const Value t172552 = listOf(c[0]); Value w_73024 = element(t172552, 0.0); Value h4_73025 = element(t172552, 1.0); Value p_73026 = element(t172552, 2.0); Value col_73027 = element(t172552, 3.0); Value T6_73028 = element(t172552, 4.0); 
return listed({w_73024, h4_73025, ({ const Value t172553[] = {p_73026}; call(G.P9_2246, undefined, t172553, uint32_t(1)); }), col_73027, T6_73028});
}
// kind 75218
Value w11999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t174574 = ({ Value t174571; t174571 = ({ const Value t174573 = ({ Value t174572 = G.KINDS__2364; element(t174572, get(get(self, NM(459), SITE(109934)), NM(544), SITE(109935))); }); if (t174573.none()) goto L174570; element(t174573, 0.0); }); L174570: t174571; }); truthy(t174574) ? t174574 : TX(2); });
}
// function 75278
Value w12006(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t174615 = listOf(c[0]); Value k_74115 = element(t174615, 0.0); Value w_74116 = element(t174615, 1.0); 
return listed({k_74115, Value((num(w_74116) * num(({ const Value t174616 = self; ({ const Value t174617[] = {k_74115}; invoke(t174616, NM(2941), SITE(109973), t174617, uint32_t(1)); }); }))))});
}
// course 75287
Value w12011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74124 = c[0]; Value rate_74125 = c[1]; 
double w_74126 = ({ double t174638 = (num(dt_74124) / 3600.0); (t174638 * num(({ const Value t174637[] = {rate_74125, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t174637, uint32_t(3)); }))); });
(void)({ const Value t174639 = self; const Value t174641 = get(t174639, NM(3198), SITE(109986)); const Value t174642 = add(t174641, Value(w_74126)); set(t174639, NM(3198), t174642, SITE(109987)); t174642; });
if (({ Value t174643 = get(self, NM(3198), SITE(109988)); less(t174643, get(self, NM(113), SITE(109989)), 0); })) {
{
if ((((equal(get(self, NM(219), SITE(109990)), TX(12034)) || equal(get(self, NM(219), SITE(109991)), TX(12035))) && !truthy(({ const Value t174644 = self; ({ const Value t174645[] = {get(self, NM(219), SITE(109992))}; invoke(t174644, NM(2941), SITE(109993), t174645, uint32_t(1)); }); }))) && less(get(self, NM(125), SITE(109994)), Value(1.0), 3))) {
(void)({ const double t174647 = ({ Value t174646 = get(self, NM(113), SITE(109995)); Jmin(num(t174646), num(add(get(self, NM(3198), SITE(109996)), Value(0.4)))); }); set(self, NM(113), Value(t174647), SITE(109997)); t174647; });
}
return undefined;
}
}
Value k_74127 = ({ const Value t174648 = self; invoke(t174648, NM(2707), SITE(109998), nullptr, uint32_t(0)); }); Value c2_74128 = ({ const Value t174649 = element(G.COURSE_2374, k_74127); truthy(t174649) ? t174649 : get(G.COURSE_2374, NM(3207), SITE(109999)); }); double come_74129 = ({ double t174652 = ({ Value t174651 = get(c2_74128, NM(3140), SITE(110000)); (num(t174651) * (0.8 + (0.5 * num(({ const Value t174650 = self; invoke(t174650, NM(1391), SITE(110001), nullptr, uint32_t(0)); }))))); }); (t174652 * ((equal(get(self, NM(219), SITE(110002)), TX(12034)) || equal(get(self, NM(219), SITE(110003)), TX(12035))) ? 0.8 : 1.0)); });
(void)({ const Value t174658 = ({ Value t174657 = ({ Value t174653 = add(get(self, NM(3198), SITE(110004)), Value(come_74129)); add(t174653, get(c2_74128, NM(60), SITE(110005))); }); add(t174657, Value(({ double t174656 = ({ Value t174654 = get(c2_74128, NM(129), SITE(110006)); (num(t174654) - num(get(c2_74128, NM(60), SITE(110007)))); }); (t174656 * num(({ const Value t174655 = self; invoke(t174655, NM(1391), SITE(110008), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(113), t174658, SITE(110009)); t174658; });
(void)({ const Value t174659 = self; ({ const Value t174660[] = {k_74127, Value(((come_74129 * 3600.0) / num(({ const Value t174661[] = {rate_74125, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t174661, uint32_t(3)); }))))}; invoke(t174659, NM(610), SITE(110010), t174660, uint32_t(2)); }); });
return undefined;
}
// function 76493
Value w12099(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_74533 = c.fn->held_()[0]; const Value P15_74538 = c.fn->held_()[1]; const Value h4_74540 = c.fn->held_()[2];   
return ({ const Value t176416 = self; ({ const Value t176417[] = {c2_74533, P15_74538, ({ const Value t176418[] = {Value(7.0)}; call(h4_74540, undefined, t176418, uint32_t(1)); }), Value(0.0)}; invoke(t176416, NM(2440), SITE(111421), t176417, uint32_t(4)); }); });
}
// sky 77008
Value w12142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74854 = c[0]; 
const Value t177142 = K2_74854; needObject(t177142); Value c2_74855 = get(t177142, NM(186), SITE(112055)); Value box11_74856 = get(t177142, NM(488), SITE(112056)); Value right2_74857 = get(t177142, NM(526), SITE(112057)); Value css12_74858 = get(t177142, NM(479), SITE(112058)); Value mixc18_74859 = get(t177142, NM(480), SITE(112059)); Value L5_74860 = get(t177142, NM(207), SITE(112060)); Value yh_74861 = get(t177142, NM(867), SITE(112061)); Value s2_74862 = get(t177142, NM(103), SITE(112062)); Value here3_74863 = get(t177142, NM(504), SITE(112063)); double H7_74864 = (num(yh_74861) - num(get(box11_74856, NM(8), SITE(112064)))); double hide_74865 = ({ double t177146 = (0.96 * num(get(self, NM(1062), SITE(112065)))); double t177147 = (0.8 * num(({ const Value t177143[] = {get(self, NM(3242), SITE(112066)), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t177143, uint32_t(3)); }))); double t177148 = (0.97 * num(({ const Value t177144[] = {get(here3_74863, NM(564), SITE(112067)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t177144, uint32_t(3)); }))); Jmax(Jmax(Jmax(t177146, t177147), t177148), (0.5 * num(({ const Value t177145[] = {get(here3_74863, NM(542), SITE(112068)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t177145, uint32_t(3)); })))); });
if ((hide_74865 > 0.02)) {
{
Value g_74867 = ({ const Value t177149 = c2_74855; ({ const Value t177150[] = {Value(0.0), get(box11_74856, NM(8), SITE(112069)), Value(0.0), add(yh_74861, Value(2.0))}; invoke(t177149, NM(301), SITE(112070), t177150, uint32_t(4)); }); });
(void)({ const Value t177151 = g_74867; ({ const Value t177152[] = {Value(0.0), ({ const Value t177153[] = {get(L5_74860, NM(13), SITE(112071)), Value(hide_74865)}; call(css12_74858, undefined, t177153, uint32_t(2)); })}; invoke(t177151, NM(45), SITE(112072), t177152, uint32_t(2)); }); });
(void)({ const Value t177154 = g_74867; ({ const Value t177155[] = {Value(1.0), ({ const Value t177156[] = {get(L5_74860, NM(506), SITE(112073)), Value(hide_74865)}; call(css12_74858, undefined, t177156, uint32_t(2)); })}; invoke(t177154, NM(45), SITE(112074), t177155, uint32_t(2)); }); });
(void)({ const Value t177157 = g_74867; set(c2_74855, NM(27), t177157, SITE(112075)); t177157; });
(void)({ const Value t177158 = c2_74855; ({ const Value t177159[] = {get(box11_74856, NM(7), SITE(112076)), get(box11_74856, NM(8), SITE(112077)), Value((num(right2_74857) - num(get(box11_74856, NM(7), SITE(112078))))), Value((H7_74864 + 2.0))}; invoke(t177158, NM(46), SITE(112079), t177159, uint32_t(4)); }); });
}
}
double h4_74866 = ({ double t177161 = ({ Value t177160 = get(self, NM(850), SITE(112080)); (num(t177160) * (1.0 - num(get(self, NM(1062), SITE(112081))))); }); (t177161 * (1.0 - num(get(here3_74863, NM(564), SITE(112082))))); });
if ((h4_74866 > 0.04)) {
for (Walk t177162(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t177162.next();) { const Value t177163 = listOf(t177162.now()); Value e_74868 = element(t177163, 0.0); Value low9_74869 = element(t177163, 1.0); Value sc_74870 = element(t177163, 2.0); Value al_74871 = element(t177163, 3.0); Value sp_74872 = element(t177163, 4.0);
{
Value y02_74873 = ({ Value t177164 = get(box11_74856, NM(8), SITE(112083)); add(t177164, Value(((H7_74864 * num(low9_74869)) * (0.55 + (0.45 * h4_74866))))); }); double off3_74874 = ({ double t177166 = ({ double t177165 = ((num(s2_74862) * 0.05) * num(sp_74872)); (t177165 - ((num(get(self, NM(1308), SITE(112084))) * 1.6) * num(sp_74872))); }); (t177166 + (900.0 * num(e_74868))); }); Value col_74875 = ({ const Value t177167[] = {({ const Value t177168[] = {get(L5_74860, NM(13), SITE(112085)), get(L5_74860, NM(104), SITE(112086)), Value((0.3 + (0.12 * num(e_74868))))}; call(mixc18_74859, undefined, t177168, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L5_74860, NM(502), SITE(112087)))))}; call(mixc18_74859, undefined, t177167, uint32_t(3)); }); Value g_74876 = ({ const Value t177169 = c2_74855; ({ const Value t177170[] = {Value(0.0), get(box11_74856, NM(8), SITE(112088)), Value(0.0), add(y02_74873, Value(34.0))}; invoke(t177169, NM(301), SITE(112089), t177170, uint32_t(4)); }); });
(void)({ const Value t177171 = g_74876; ({ const Value t177172[] = {Value(0.0), ({ const Value t177173[] = {col_74875, Value((num(al_74871) * h4_74866))}; call(css12_74858, undefined, t177173, uint32_t(2)); })}; invoke(t177171, NM(45), SITE(112090), t177172, uint32_t(2)); }); });
(void)({ const Value t177174 = g_74876; ({ const Value t177175[] = {Value(0.62), ({ const Value t177176[] = {col_74875, Value(((num(al_74871) * h4_74866) * 0.9))}; call(css12_74858, undefined, t177176, uint32_t(2)); })}; invoke(t177174, NM(45), SITE(112091), t177175, uint32_t(2)); }); });
(void)({ const Value t177177 = g_74876; ({ const Value t177178[] = {Value(1.0), ({ const Value t177179[] = {col_74875, Value(0.0)}; call(css12_74858, undefined, t177179, uint32_t(2)); })}; invoke(t177177, NM(45), SITE(112092), t177178, uint32_t(2)); }); });
(void)({ const Value t177180 = g_74876; set(c2_74855, NM(27), t177180, SITE(112093)); t177180; });
(void)({ const Value t177181 = c2_74855; invoke(t177181, NM(119), SITE(112094), nullptr, uint32_t(0)); });
double x02_74877 = ({ double t177182 = (num(get(box11_74856, NM(7), SITE(112095))) - 12.0); (t177182 - Jmod((Jmod(num(add(get(box11_74856, NM(7), SITE(112096)), Value(off3_74874))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t177183 = c2_74855; ({ const Value t177184[] = {Value(x02_74877), get(box11_74856, NM(8), SITE(112097))}; invoke(t177183, NM(326), SITE(112098), t177184, uint32_t(2)); }); });
{ double x_74878 = x02_74877;
for (; ({ double t177186 = x_74878; less(Value(t177186), add(right2_74857, Value(12.0)), 2); }); (void)(x_74878 = (x_74878 + 12.0))) {
{
double u_74879 = ((x_74878 + off3_74874) / num(sc_74870));
(void)({ const Value t177187 = c2_74855; ({ const Value t177188[] = {Value(x_74878), Value(({ double t177194 = ({ double t177192 = ({ double t177190 = (num(y02_74873) - 14.0); (t177190 + (34.0 * std::fabs(num(({ const Value t177189[] = {Value(61.0), e_74868, Value(u_74879)}; call(G.noise_269, undefined, t177189, uint32_t(3)); }))))); }); (t177192 + (15.0 * std::fabs(num(({ const Value t177191[] = {Value(62.0), e_74868, Value((u_74879 * 2.7))}; call(G.noise_269, undefined, t177191, uint32_t(3)); }))))); }); (t177194 + (4.0 * num(({ const Value t177193[] = {Value(63.0), e_74868, Value((u_74879 * 7.0))}; call(G.noise_269, undefined, t177193, uint32_t(3)); })))); }))}; invoke(t177187, NM(276), SITE(112099), t177188, uint32_t(2)); }); });
}
} }
(void)({ const Value t177195 = c2_74855; ({ const Value t177196[] = {add(right2_74857, Value(12.0)), get(box11_74856, NM(8), SITE(112100))}; invoke(t177195, NM(276), SITE(112101), t177196, uint32_t(2)); }); });
(void)({ const Value t177197 = c2_74855; invoke(t177197, NM(277), SITE(112102), nullptr, uint32_t(0)); });
(void)({ const Value t177198 = c2_74855; invoke(t177198, NM(204), SITE(112103), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t177199 = self; ({ const Value t177200[] = {K2_74854}; invoke(t177199, NM(1491), SITE(112104), t177200, uint32_t(1)); }); });
return undefined;
}
// bottles 78332
Value w12251(const Call& c) { Globals& G = *now_; (void)c;     Value p_75903 = c[0]; 
(void)({ const Value t179042 = p_75903; ({ const Value t179043[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t179042, NM(239), SITE(113560), t179043, uint32_t(3)); }); });
for (Walk t179044(listed({listed({Value((-0.13)), Value(1.3), TX(1836)}), listed({Value(0.12), Value(1.12), TX(4133)})})); t179044.next();) { const Value t179045 = listOf(t179044.now()); Value a2_75904 = element(t179045, 0.0); Value h4_75905 = element(t179045, 1.0); Value c2_75906 = element(t179045, 2.0);
{
(void)({ const Value t179046 = p_75903; ({ const Value t179047[] = {Value((num(a2_75904) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_75905) - 0.25)), ({ const Value t179048 = p_75903; ({ const Value t179049[] = {Value((num(a2_75904) - 0.1)), Value(0.0), add(a2_75904, Value(0.1)), Value(0.0), listed({Value(0.0), TX(12114)}), listed({Value(0.35), c2_75906}), listed({Value(1.0), TX(12115)})}; invoke(t179048, NM(127), SITE(113561), t179049, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t179046, NM(61), SITE(113562), t179047, uint32_t(7)); }); });
(void)({ const Value t179050 = p_75903; ({ const Value t179051[] = {Value((num(a2_75904) - 0.03)), Value((num(h4_75905) - 0.15)), Value(0.06), Value(0.1), TX(4148)}; invoke(t179050, NM(61), SITE(113563), t179051, uint32_t(5)); }); });
(void)({ const Value t179052 = p_75903; ({ const Value t179053[] = {add(a2_75904, Value(0.05)), Value((num(h4_75905) - 0.08)), Value(0.035), TX(797)}; invoke(t179052, NM(171), SITE(113564), t179053, uint32_t(4)); }); });
}
}
(void)({ const Value t179054 = p_75903; ({ const Value t179055[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5932), Value(0.04)}; invoke(t179054, NM(496), SITE(113565), t179055, uint32_t(3)); }); });
(void)({ const Value t179056 = p_75903; ({ const Value t179057[] = {Value(0.24), Value(0.1), Value(0.1), TX(660)}; invoke(t179056, NM(171), SITE(113566), t179057, uint32_t(4)); }); });
(void)({ const Value t179058 = p_75903; ({ const Value t179059[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1837), Value(0.02)}; invoke(t179058, NM(117), SITE(113567), t179059, uint32_t(3)); }); });
(void)({ const Value t179060 = p_75903; ({ const Value t179061[] = {TX(12116), Value(0.0), G.RED8_2434, Value(0.018)}; invoke(t179060, NM(473), SITE(113568), t179061, uint32_t(4)); }); });
(void)({ const Value t179062 = p_75903; ({ const Value t179063[] = {TX(12117), Value(0.0), TX(4285), Value(0.018)}; invoke(t179062, NM(473), SITE(113569), t179063, uint32_t(4)); }); });
return undefined;
}
// mouse 78601
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value p_76032 = c[0]; Value t179490 = c[1]; if (t179490.undef()) t179490 = Value(object()); Value s2_76033 = t179490; 
double h4_76034 = ({ double t179492 = (std::sin((num(({ const Value t179491 = get(s2_76033, NM(174), SITE(113809)); truthy(t179491) ? t179491 : Value(0.0); })) * 30.0)) * 0.003); (t179492 * (truthy(get(s2_76033, NM(563), SITE(113810))) ? 1.0 : 0.0)); });
(void)({ const Value t179493 = p_76032; ({ const Value t179494[] = {TX(12215), Value(0.0), TX(12216), Value(0.006)}; invoke(t179493, NM(473), SITE(113811), t179494, uint32_t(4)); }); });
(void)({ const Value t179495 = p_76032; ({ const Value t179496[] = {glue({TX(12217), Value((0.036 + h4_76034)), TX(12218)}), TX(12219)}; invoke(t179495, NM(473), SITE(113812), t179496, uint32_t(2)); }); });
(void)({ const Value t179497 = p_76032; ({ const Value t179498[] = {Value(0.012), Value(0.036), Value(0.011), TX(12220)}; invoke(t179497, NM(171), SITE(113813), t179498, uint32_t(4)); }); });
(void)({ const Value t179499 = p_76032; ({ const Value t179500[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK6_2433, Value(0.0)}; invoke(t179499, NM(171), SITE(113814), t179500, uint32_t(5)); }); });
if (truthy(get(s2_76033, NM(3255), SITE(113815)))) {
(void)({ const Value t179501 = p_76032; ({ const Value t179502[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(12221), Value(1.0), Value(0.004)}; invoke(t179501, NM(61), SITE(113816), t179502, uint32_t(7)); }); });
}
return undefined;
}
// function 78679
Value w12308(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_76066 = c.fn->held_()[0]; const Value r4_76065 = c.fn->held_()[1];  Value __76067 = c[0]; Value i_76068 = c[1]; 
return listed({Value((std::cos(((num(i_76068) * num(G.TAU30_2491)) / num(n3_76066))) * num(r4_76065))), Value((std::sin(((num(i_76068) * num(G.TAU30_2491)) / num(n3_76066))) * num(r4_76065)))});
}
// state 78995
Value w12348(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// hexOf2 81468
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76877 = c[0]; 
return add(TX(1790), ({ const Value t181164 = ({ const Value t181162 = Value(({ double t181161 = ({ double t181159 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t181157[] = {element(c2_76877, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t181157, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t181159 + double(int32_t(u32(num(({ const Value t181158[] = {element(c2_76877, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t181158, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t181161 + double(i32(num(({ const Value t181160[] = {element(c2_76877, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t181160, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t181163[] = {Value(16.0)}; invoke(t181162, NM(1202), SITE(114846), t181163, uint32_t(1)); }); }); ({ const Value t181165[] = {Value(1.0)}; invoke(t181164, NM(74), SITE(114847), t181165, uint32_t(1)); }); }));
}
// airOf 82246
Value w12561(const Call& c) { Globals& G = *now_; (void)c;     Value place9_77360 = c[0]; Value open11_77361 = c[1]; 
Value o_77362 = ({ Obj* t182145 = object(2); copyInto(t182145, place9_77360); t182145->put(NM(695), ({ 0.0; undefined; })); Value{t182145}; });
for (Walk t182146(G.AIRS_2710); t182146.next();) { Value k_77363 = t182146.now();
if (({ Value t182147 = element(open11_77361, k_77363); !equal(t182147, ({ 0.0; undefined; })); })) {
(void)({ const Value t182148 = element(open11_77361, k_77363); put(o_77362, k_77363, t182148); t182148; });
}
}
return o_77362;
}
// cograil 87463
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77601 = c[0]; Value i_77602 = c[1]; Value T6_77603 = c[2]; 
Value R6_77604 = ({ const Value t182771[] = {K2_77601}; call(G.river3_2715, undefined, t182771, uint32_t(1)); }); Value z0_77605 = (truthy(R6_77604) ? Value(Jmax(300.0, num(add(({ const Value t182772[] = {get(K2_77601, NM(515), SITE(115781)), get(i_77602, NM(103), SITE(115782))}; call(G.far3_1114, undefined, t182772, uint32_t(2)); }), Value(26.0))))) : get(i_77602, NM(522), SITE(115783))); double d_77606 = (less(({ const Value t182773 = T6_77603; ({ const Value t182774[] = {Value(1.0)}; invoke(t182773, NM(61), SITE(115784), t182774, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_77607 = 26.0; Value l_77609 = Value(array());
Value head6_77610 = null;
{ double e_77619 = 0.0;
for (; (e_77619 <= n3_77607); (e_77619 = (e_77619 + 1.0))) {
(void)({ const Value t182776 = l_77609; ({ const Value t182777[] = {f12592(Value((e_77619 / n3_77607)), z0_77605, i_77602, d_77606, K2_77601)}; invoke(t182776, NM(2), SITE(115785), t182777, uint32_t(1)); }); });
} }
const Value t182778 = K2_77601; needObject(t182778); Value c2_77611 = get(t182778, NM(186), SITE(115786));
double top3_77612 = 1000000000.0; bool on14_77613 = false;
(void)({ const Value t182779 = c2_77611; invoke(t182779, NM(119), SITE(115787), nullptr, uint32_t(0)); });
for (Walk t182780(l_77609); t182780.next();) { const Value t182781 = listOf(t182780.now()); Value x_77620 = element(t182781, 0.0); Value y_77621 = element(t182781, 1.0);
{
if (less(y_77621, Value((top3_77612 + 0.5)), 0)) {
{
(void)({ const Value t182782 = c2_77611; const Value t182783 = element(t182782, (on14_77613 ? TX(257) : TX(258))); ({ const Value t182784[] = {x_77620, y_77621}; call(t182783, t182782, t182784, uint32_t(2)); }); });
(void)(on14_77613 = true);
(void)(head6_77610 = ({ const Value t182785 = l_77609; ({ const Value t182786[] = {Value(function(w12593, "", 1, {x_77620}, 2))}; invoke(t182785, NM(208), SITE(115788), t182786, uint32_t(1)); }); }));
(void)(top3_77612 = Jmin(top3_77612, num(y_77621)));
}
} else {
(void)(on14_77613 = false);
}
}
}
if ((({ Value t182787 = element(element(l_77609, 0.0), 1.0); (num(t182787) - top3_77612); }) < 14.0)) {
return undefined;
}
(void)({ const Value t182790 = ({ const Value t182788 = T6_77603; ({ const Value t182789[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t182788, NM(484), SITE(115789), t182789, uint32_t(1)); }); }); set(c2_77611, NM(289), t182790, SITE(115790)); t182790; });
(void)({ const double t182791 = 1.6; set(c2_77611, NM(290), Value(t182791), SITE(115791)); t182791; });
(void)({ const Value t182792 = c2_77611; invoke(t182792, NM(291), SITE(115792), nullptr, uint32_t(0)); });
if (truthy(head6_77610)) {
{
Value P15_77623 = ({ Value t182794 = ({ Obj* t182793 = object(4); copyInto(t182793, T6_77603); t182793->put(NM(481), element(head6_77610, 0.0)); t182793->put(NM(8), element(head6_77610, 1.0)); t182793->put(NM(302), Value(Jmax(num(element(head6_77610, 2.0)), 0.5))); Value{t182793}; }); f419(K2_77601, t182794, made(SHAPE(273), {Value(d_77606)})); });
(void)({ const Value t182795 = P15_77623; ({ const Value t182796[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t182795, NM(282), SITE(115793), t182796, uint32_t(9)); }); });
(void)({ const Value t182797 = P15_77623; ({ const Value t182798[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_77602, NM(516), SITE(115794))}; invoke(t182797, NM(495), SITE(115795), t182798, uint32_t(9)); }); });
}
}
double u_77614 = ((std::sin(num(({ double t182799 = (num(get(K2_77601, NM(507), SITE(115796))) * 0.035); add(Value(t182799), get(i_77602, NM(516), SITE(115797))); }))) + 1.0) / 2.0);
if ((less(get(K2_77601, NM(633), SITE(115798)), Value(7.0), 1) && less(get(K2_77601, NM(633), SITE(115799)), Value(21.0), 0))) {
for (Walk t182800(listed({Value((0.04 + (0.92 * u_77614))), Value((0.96 - (0.92 * u_77614)))})); t182800.next();) { Value v_77624 = t182800.now();
{
const Value t182801 = listOf(f12592(v_77624, z0_77605, i_77602, d_77606, K2_77601)); Value x_77625 = element(t182801, 0.0); Value y_77626 = element(t182801, 1.0); Value m3_77627 = element(t182801, 2.0); const Value t182802 = listOf(f12592(Value(Jmin(1.0, num(add(v_77624, Value(0.03))))), z0_77605, i_77602, d_77606, K2_77601)); Value x2_77628 = element(t182802, 0.0); Value y2_77629 = element(t182802, 1.0);
bool hid_77630 = false;
{ double q2_77634 = 0.0;
for (; ({ double t182804 = q2_77634; (t182804 < (num(v_77624) * n3_77607)); }); (q2_77634 = (q2_77634 + 1.0))) {
if (({ Value t182805 = element(element(l_77609, q2_77634), 1.0); less(t182805, Value((num(y_77626) - 1.0)), 0); })) {
(void)(hid_77630 = true);
}
} }
if (hid_77630) {
continue;
}
double a2_77631 = ({ double t182806 = (num(y2_77629) - num(y_77626)); std::atan2(t182806, (num(x2_77628) - num(x_77625))); }); double W9_77632 = Jmax(6.0, (17.0 * num(m3_77627))); double H7_77633 = Jmax(2.4, (4.0 * num(m3_77627)));
(void)({ const Value t182807 = c2_77611; invoke(t182807, NM(35), SITE(115800), nullptr, uint32_t(0)); });
(void)({ const Value t182808 = c2_77611; ({ const Value t182809[] = {x_77625, Value((num(y_77626) - 0.5))}; invoke(t182808, NM(187), SITE(115801), t182809, uint32_t(2)); }); });
(void)({ const Value t182810 = c2_77611; ({ const Value t182811[] = {Value(((std::fabs(a2_77631) > (M_PI / 2.0)) ? (a2_77631 + M_PI) : a2_77631))}; invoke(t182810, NM(279), SITE(115802), t182811, uint32_t(1)); }); });
(void)({ const Value t182814 = ({ const Value t182812 = T6_77603; ({ const Value t182813[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t182812, NM(484), SITE(115803), t182813, uint32_t(1)); }); }); set(c2_77611, NM(27), t182814, SITE(115804)); t182814; });
(void)({ const Value t182815 = c2_77611; ({ const Value t182816[] = {Value(((-W9_77632) / 2.0)), Value((-H7_77633)), Value(W9_77632), Value(H7_77633)}; invoke(t182815, NM(46), SITE(115805), t182816, uint32_t(4)); }); });
(void)({ const Value t182825 = ({ const Value t182817 = K2_77601; ({ const Value t182818[] = {({ const Value t182819 = K2_77601; ({ const Value t182820[] = {({ const Value t182821 = get(K2_77601, NM(207), SITE(115806)); ({ const Value t182822[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t182821, NM(193), SITE(115807), t182822, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t182823 = get(K2_77601, NM(207), SITE(115808)); ({ const Value t182824[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t182823, NM(220), SITE(115809), t182824, uint32_t(4)); }); }))))}; invoke(t182819, NM(480), SITE(115810), t182820, uint32_t(3)); }); })}; invoke(t182817, NM(479), SITE(115811), t182818, uint32_t(1)); }); }); set(c2_77611, NM(27), t182825, SITE(115812)); t182825; });
{ double e_77635 = 0.0;
for (; (e_77635 < 7.0); (e_77635 = (e_77635 + 1.0))) {
(void)({ const Value t182827 = c2_77611; ({ const Value t182828[] = {Value((((-0.45) + (e_77635 * 0.13)) * W9_77632)), Value(((-H7_77633) * 0.8)), Value((W9_77632 * 0.1)), Value((H7_77633 * 0.38))}; invoke(t182827, NM(46), SITE(115813), t182828, uint32_t(4)); }); });
} }
(void)({ const Value t182829 = get(T6_77603, NM(49), SITE(115814)); set(c2_77611, NM(289), t182829, SITE(115815)); t182829; });
(void)({ const double t182830 = 0.7; set(c2_77611, NM(290), Value(t182830), SITE(115816)); t182830; });
(void)({ const Value t182831 = c2_77611; ({ const Value t182832[] = {Value(((-W9_77632) / 2.0)), Value((-H7_77633)), Value(W9_77632), Value(H7_77633)}; invoke(t182831, NM(607), SITE(115817), t182832, uint32_t(4)); }); });
(void)({ const Value t182833 = c2_77611; invoke(t182833, NM(40), SITE(115818), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// swisslake 88380
Value w12685(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78170 = c[0]; Value X_78171 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t184357[] = {sd_78170, Value(1422.0), Value((num(X_78171) / 3000.0))}; call(G.noise_269, undefined, t184357, uint32_t(3)); })))));
}
// chest 88766
Value w12742(const Call& c) { (void)c;     Value e_78424 = c[0]; 
return Value((less(get(e_78424, NM(560), SITE(117045)), Value(270.0), 1) && less(get(e_78424, NM(560), SITE(117046)), Value(358.0), 0)));
}
// function 88995
Value w12759(const Call& c) { Globals& G = *now_; (void)c;     Value e_78459 = c[0]; 
return ({ const Value t184820 = ({ const Value t184819[] = {e_78459}; call(G.open3_2797, undefined, t184819, uint32_t(1)); }); !truthy(t184820) ? t184820 : Value(less(get(get(e_78459, NM(504), SITE(117084)), NM(42), SITE(117085)), Value(2150.0), 0)); });
}
// function 90012
Value w12866(const Call& c) { (void)c;   const Value P15_78912 = c.fn->held_()[0];  const Value t185819 = listOf(c[0]); Value x_78920 = element(t185819, 0.0); Value y_78921 = element(t185819, 1.0); 
return listed({({ const Value t185820 = P15_78912; ({ const Value t185821[] = {x_78920}; invoke(t185820, NM(481), SITE(117690), t185821, uint32_t(1)); }); }), ({ const Value t185822 = P15_78912; ({ const Value t185823[] = {y_78921}; invoke(t185822, NM(485), SITE(117691), t185823, uint32_t(1)); }); })});
}
// cushion 90124
Value w12883(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79018 = c[0]; 
Value l_79019 = listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})});
{ double e_79020 = 0.0;
for (; (e_79020 < 15.0); (e_79020 = (e_79020 + 1.0))) {
{
double a2_79021 = (M_PI * (1.06 - ((1.12 * e_79020) / 14.0))); double k_79022 = ({ double t185948 = (truthy(double(i32(e_79020) & i32(1.0))) ? 0.88 : 1.04); (t185948 + (0.1 * (num(({ const Value t185947[] = {s2_79018, Value(e_79020), Value(25.0)}; call(G.hash_268, undefined, t185947, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t185949 = l_79019; ({ const Value t185950[] = {listed({Value(((std::cos(a2_79021) * 0.58) * k_79022)), Value(Jmax(0.03, (0.12 + ((std::sin(a2_79021) * 0.82) * k_79022))))})}; invoke(t185949, NM(2), SITE(117742), t185950, uint32_t(1)); }); });
}
} }
return ({ const Value t185951[] = {listed({l_79019})}; call(G.many_2853, undefined, t185951, uint32_t(1)); });
}
// function 90178
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79071 = c[0]; 
return ({ const Value t186022[] = {({ const Value t186023[] = {s2_79071}; call(G.creosote_2867, undefined, t186023, uint32_t(1)); }), ({ const Value t186024[] = {s2_79071}; call(G.wands_2865, undefined, t186024, uint32_t(1)); })}; call(G.plain3_2863, undefined, t186022, uint32_t(2)); });
}
// giant 91023
Value w12935(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79345 = c[0]; Value i_79346 = c[1]; Value T6_79347 = c[2]; 
const Value t187022 = T6_79347; needObject(t187022); Value r4_79348 = get(t187022, NM(61), SITE(118337)); Value P15_79349 = ({ const Value t187023[] = {K2_79345, get(T6_79347, NM(481), SITE(118338)), add(get(T6_79347, NM(8), SITE(118339)), Value(1.0)), Value((num(get(T6_79347, NM(302), SITE(118340))) * 1.02)), get(T6_79347, NM(49), SITE(118341))}; call(G.pen4_2847, undefined, t187023, uint32_t(5)); }); Value mat5_79350 = ({ const Value t187024[] = {K2_79345}; call(G.near5_2845, undefined, t187024, uint32_t(1)); }); const Value t187025 = K2_79345; needObject(t187025); Value c2_79351 = get(t187025, NM(186), SITE(118342)); Value sh4_79352 = ({ const Value t187026[] = {({ Value t187028 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t187028, double(i32((num(({ const Value t187027[] = {Value(1.0)}; call(r4_79348, undefined, t187027, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_79350, undefined, t187026, uint32_t(1)); }); Value jean_79353 = ({ const Value t187029[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_79350, undefined, t187029, uint32_t(1)); }); Value skin4_79354 = ({ const Value t187030[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_79350, undefined, t187030, uint32_t(1)); }); Value tan_79355 = ({ const Value t187031[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_79350, undefined, t187031, uint32_t(1)); });
(void)({ const double t187032 = 1.0; set(c2_79351, NM(290), Value(t187032), SITE(118343)); t187032; });
(void)({ const Value t187033 = P15_79349; ({ const Value t187034[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t187035[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_79350, undefined, t187035, uint32_t(1)); })}; invoke(t187033, NM(488), SITE(118344), t187034, uint32_t(5)); }); });
(void)({ const Value t187036 = P15_79349; ({ const Value t187037[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_79353}; invoke(t187036, NM(487), SITE(118345), t187037, uint32_t(2)); }); });
(void)({ const Value t187038 = P15_79349; ({ const Value t187039[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh4_79352}; invoke(t187038, NM(487), SITE(118346), t187039, uint32_t(2)); }); });
(void)({ const Value t187040 = P15_79349; ({ const Value t187041[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t187042[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_79350, undefined, t187042, uint32_t(1)); })}; invoke(t187040, NM(488), SITE(118347), t187041, uint32_t(5)); }); });
(void)({ const Value t187043 = P15_79349; ({ const Value t187044[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh4_79352, Value(Jmax(2.0, (0.62 * num(get(T6_79347, NM(302), SITE(118348))))))}; invoke(t187043, NM(210), SITE(118349), t187044, uint32_t(3)); }); });
(void)({ const Value t187045 = P15_79349; ({ const Value t187046[] = {Value(0.0), Value(7.5), Value(0.68), skin4_79354, Value(true)}; invoke(t187045, NM(349), SITE(118350), t187046, uint32_t(5)); }); });
(void)({ const Value t187047 = P15_79349; ({ const Value t187048[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_79355}; invoke(t187047, NM(487), SITE(118351), t187048, uint32_t(2)); }); });
if (less(({ const Value t187049[] = {Value(2.0)}; call(r4_79348, undefined, t187049, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t187050 = P15_79349; ({ const Value t187051[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t187052[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_79350, undefined, t187052, uint32_t(1)); }), Value(true)}; invoke(t187050, NM(349), SITE(118352), t187051, uint32_t(5)); }); });
(void)({ const Value t187053 = P15_79349; ({ const Value t187054[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t187055[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_79350, undefined, t187055, uint32_t(1)); }), Value(true)}; invoke(t187053, NM(349), SITE(118353), t187054, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t187056 = P15_79349; ({ const Value t187057[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t187058[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_79350, undefined, t187058, uint32_t(1)); })}; invoke(t187056, NM(487), SITE(118354), t187057, uint32_t(2)); }); });
(void)({ const Value t187059 = P15_79349; ({ const Value t187060[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t187061[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_79350, undefined, t187061, uint32_t(1)); })}; invoke(t187059, NM(487), SITE(118355), t187060, uint32_t(2)); }); });
}
}
if (less(get(T6_79347, NM(302), SITE(118356)), Value(4.0), 1)) {
{
(void)({ const Value t187062 = P15_79349; ({ const Value t187063[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t187064 = K2_79345; ({ const Value t187065[] = {G.BLACK9_2842, Value(0.7)}; invoke(t187064, NM(479), SITE(118357), t187065, uint32_t(2)); }); }), Value(1.0)}; invoke(t187062, NM(210), SITE(118358), t187063, uint32_t(3)); }); });
}
}
(void)({ const Value t187066 = P15_79349; ({ const Value t187067[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t187068[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_79350, undefined, t187068, uint32_t(1)); })}; invoke(t187066, NM(488), SITE(118359), t187067, uint32_t(5)); }); });
(void)({ const Value t187069 = P15_79349; ({ const Value t187070[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t187071[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_79350, undefined, t187071, uint32_t(1)); })}; invoke(t187069, NM(487), SITE(118360), t187070, uint32_t(2)); }); });
(void)({ const Value t187072 = P15_79349; ({ const Value t187073[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t187074 = K2_79345; ({ const Value t187075[] = {({ const Value t187076 = K2_79345; ({ const Value t187077[] = {({ const Value t187078 = get(K2_79345, NM(207), SITE(118361)); ({ const Value t187079[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t187078, NM(193), SITE(118362), t187079, uint32_t(1)); }); }), G.WARM12_2841, Value((0.8 * num(get(get(K2_79345, NM(207), SITE(118363)), NM(65), SITE(118364)))))}; invoke(t187076, NM(480), SITE(118365), t187077, uint32_t(3)); }); })}; invoke(t187074, NM(479), SITE(118366), t187075, uint32_t(1)); }); })}; invoke(t187072, NM(488), SITE(118367), t187073, uint32_t(5)); }); });
(void)({ const Value t187080 = P15_79349; ({ const Value t187081[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t187082[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_79350, undefined, t187082, uint32_t(1)); })}; invoke(t187080, NM(488), SITE(118368), t187081, uint32_t(5)); }); });
(void)({ const Value t187083 = P15_79349; ({ const Value t187084[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t187085[] = {K2_79345, Value(0.1)}; call(G.pane6_2846, undefined, t187085, uint32_t(2)); })}; invoke(t187083, NM(488), SITE(118369), t187084, uint32_t(5)); }); });
(void)({ const Value t187086[] = {K2_79345, P15_79349, (less(({ const Value t187087[] = {Value(2.0)}; call(r4_79348, undefined, t187087, uint32_t(1)); }), Value(0.5), 0) ? TX(12517) : TX(12518)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2844, NM(1116), SITE(118370)), ({ const Value t187088[] = {K2_79345, get(i_79346, NM(516), SITE(118371))}; call(G.flick2_2851, undefined, t187088, uint32_t(2)); })}; call(G.neonText_2850, undefined, t187086, uint32_t(8)); });
(void)({ const Value t187089[] = {K2_79345, Value((1.0 - num(({ const Value t187090[] = {K2_79345, ({ const Value t187091[] = {Value(63.0)}; call(r4_79348, undefined, t187091, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2881, undefined, t187090, uint32_t(4)); })))), Value(function(w12936, "", 0, {K2_79345, i_79346}, 2))}; call(G.shown_2882, undefined, t187089, uint32_t(3)); });
return undefined;
}
// freight 91141
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79418 = c[0]; Value i_79419 = c[1]; Value T6_79420 = c[2]; 
const Value t187340 = K2_79418; needObject(t187340); Value c2_79421 = get(t187340, NM(186), SITE(118552)); Value css12_79422 = get(t187340, NM(479), SITE(118553)); Value L5_79423 = get(t187340, NM(207), SITE(118554)); const Value t187341 = T6_79420; needObject(t187341); Value r4_79424 = get(t187341, NM(61), SITE(118555)); const Value t187342 = f532(i_79419, get(K2_79418, NM(507), SITE(118556))); needObject(t187342); Value X0_79425 = get(t187342, NM(7), SITE(118557)); Value dir_79426 = get(t187342, NM(370), SITE(118558)); Value n3_79427 = get(t187342, NM(126), SITE(118559)); Value span7_79428 = get(t187342, NM(604), SITE(118560)); double engines_79429 = (2.0 + double(i32((num(({ const Value t187343[] = {Value(5.0)}; call(r4_79424, undefined, t187343, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_79430 = 20.4; Value z_79431 = get(i_79419, NM(522), SITE(118561)); double m3_79432 = ({ Value t187344 = get(K2_79418, NM(116), SITE(118562)); (num(t187344) / num(add(z_79431, get(K2_79418, NM(517), SITE(118563))))); }); Value kind3_79433 = (less(({ const Value t187346[] = {Value(6.0)}; call(r4_79424, undefined, t187346, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t187345[] = {Value(6.0)}; call(r4_79424, undefined, t187345, uint32_t(1)); }), Value(0.8), 0) ? TX(12533) : TX(12534))); double W9_79434 = (L1_79430 * m3_79432);
double first4_79435 = (std::floor(((less(dir_79426, Value(0.0), 1) ? (num(X0_79425) - num(({ Value t187350 = get(K2_79418, NM(103), SITE(118564)); add(t187350, Value((({ Value t187349 = get(K2_79418, NM(526), SITE(118565)); (num(t187349) - num(({ const Value t187347 = K2_79418; ({ const Value t187348[] = {get(K2_79418, NM(103), SITE(118566)), z_79431}; invoke(t187347, NM(523), SITE(118567), t187348, uint32_t(2)); }); }))); }) / m3_79432))); }))) : (({ Value t187354 = get(K2_79418, NM(103), SITE(118568)); (num(t187354) - (({ Value t187353 = ({ const Value t187351 = K2_79418; ({ const Value t187352[] = {get(K2_79418, NM(103), SITE(118569)), z_79431}; invoke(t187351, NM(523), SITE(118570), t187352, uint32_t(2)); }); }); (num(t187353) - num(get(get(K2_79418, NM(488), SITE(118571)), NM(7), SITE(118572)))); }) / m3_79432)); }) - num(X0_79425))) / (L1_79430 + 0.8))) - 2.0);
(void)(first4_79435 = Jmax(0.0, first4_79435));
(void)({ const double t187355 = 0.7; set(c2_79421, NM(290), Value(t187355), SITE(118573)); t187355; });
Value cont_79436 = ({ const Value t187356 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t187357[] = {Value(function(w12951, "", 1, {T6_79420}, 2))}; invoke(t187356, NM(16), SITE(118574), t187357, uint32_t(1)); }); }); Value steel_79437 = ({ const Value t187358 = T6_79420; ({ const Value t187359[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t187358, NM(484), SITE(118575), t187359, uint32_t(1)); }); });
{ double j_79439 = first4_79435;
for (; less(Value(j_79439), n3_79427, 0); (j_79439 = (j_79439 + 1.0))) {
{
double wx_79440 = (num(X0_79425) - ((num(dir_79426) * j_79439) * (L1_79430 + 0.8))); Value x_79441 = ({ const Value t187361 = K2_79418; ({ const Value t187362[] = {Value(wx_79440), z_79431}; invoke(t187361, NM(523), SITE(118576), t187362, uint32_t(2)); }); });
if ((less(dir_79426, Value(0.0), 1) ? less(x_79441, Value((num(get(get(K2_79418, NM(488), SITE(118577)), NM(7), SITE(118578))) - W9_79434)), 0) : less(x_79441, add(get(K2_79418, NM(526), SITE(118579)), Value(W9_79434)), 1))) {
break;
}
if ((less(dir_79426, Value(0.0), 1) ? less(x_79441, add(get(K2_79418, NM(526), SITE(118580)), Value(W9_79434)), 1) : less(x_79441, Value((num(get(get(K2_79418, NM(488), SITE(118581)), NM(7), SITE(118582))) - W9_79434)), 0))) {
continue;
}
if (({ double t187363 = std::fabs((wx_79440 - num(get(i_79419, NM(103), SITE(118583))))); (t187363 > ((num(span7_79428) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t187365 = (1.0 - num(({ const Value t187364[] = {Value(std::fabs((wx_79440 - num(get(i_79419, NM(103), SITE(118584)))))), Value(((num(span7_79428) / 2.0) - 460.0)), Value(((num(span7_79428) / 2.0) - 60.0))}; call(G.ease_267, undefined, t187364, uint32_t(3)); }))); set(c2_79421, NM(30), Value(t187365), SITE(118585)); t187365; });
double y_79442 = (num(({ const Value t187366 = K2_79418; ({ const Value t187367[] = {({ const Value t187368 = get(K2_79418, NM(104), SITE(118586)); ({ const Value t187369[] = {Value(wx_79440), z_79431}; invoke(t187368, NM(81), SITE(118587), t187369, uint32_t(2)); }); }), z_79431}; invoke(t187366, NM(524), SITE(118588), t187367, uint32_t(2)); }); })) - (0.5 * m3_79432)); Value P15_79443 = ({ const Value t187370[] = {K2_79418, x_79441, Value(y_79442), Value(m3_79432), get(T6_79420, NM(49), SITE(118589)), dir_79426}; call(G.pen4_2847, undefined, t187370, uint32_t(6)); }); double h4_79444 = (L1_79430 / 2.0);
if ((j_79439 < engines_79429)) {
{
(void)({ const Value t187371 = P15_79443; ({ const Value t187372[] = {Value((-h4_79444)), Value(0.5), Value(L1_79430), Value(0.9), steel_79437}; invoke(t187371, NM(488), SITE(118590), t187372, uint32_t(5)); }); });
(void)({ const Value t187373 = P15_79443; ({ const Value t187374[] = {listed({listed({Value((-h4_79444)), Value(1.4)}), listed({Value((-h4_79444)), Value(4.0)}), listed({Value((h4_79444 - 4.6)), Value(4.0)}), listed({Value((h4_79444 - 4.4)), Value(4.5)}), listed({Value((h4_79444 - 2.0)), Value(4.5)}), listed({Value((h4_79444 - 1.6)), Value(3.0)}), listed({Value((h4_79444 - 0.2)), Value(2.7)}), listed({Value((h4_79444 - 0.2)), Value(1.4)})}), ({ const Value t187375 = T6_79420; ({ const Value t187376[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t187375, NM(484), SITE(118591), t187376, uint32_t(1)); }); })}; invoke(t187373, NM(487), SITE(118592), t187374, uint32_t(2)); }); });
(void)({ const Value t187377 = P15_79443; ({ const Value t187378[] = {Value((-h4_79444)), Value(1.4), Value((L1_79430 - 0.2)), Value(0.7), ({ const Value t187379 = T6_79420; ({ const Value t187380[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t187379, NM(484), SITE(118593), t187380, uint32_t(1)); }); }), Value(false)}; invoke(t187377, NM(488), SITE(118594), t187378, uint32_t(6)); }); });
(void)({ const Value t187381 = P15_79443; ({ const Value t187382[] = {Value((h4_79444 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t187383[] = {G.BLACK9_2842, Value(0.7)}; call(css12_79422, undefined, t187383, uint32_t(2)); }), Value(false)}; invoke(t187381, NM(488), SITE(118595), t187382, uint32_t(6)); }); });
if ((m3_79432 > 1.0)) {
(void)({ const Value t187384 = P15_79443; ({ const Value t187385[] = {listed({listed({listed({Value(((-h4_79444) + 1.0)), Value(3.5)}), listed({Value((h4_79444 - 5.4)), Value(3.5)})})}), ({ const Value t187386[] = {G.BLACK9_2842, Value(0.3)}; call(css12_79422, undefined, t187386, uint32_t(2)); }), Value(0.7)}; invoke(t187384, NM(210), SITE(118596), t187385, uint32_t(3)); }); });
}
if (!truthy(j_79439)) {
{
(void)({ const Value t187388 = ({ const Value t187387[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_79423, NM(65), SITE(118597))))))}; call(css12_79422, undefined, t187387, uint32_t(2)); }); set(c2_79421, NM(27), t187388, SITE(118598)); t187388; });
(void)({ const Value t187389 = c2_79421; ({ const Value t187390[] = {Value((num(({ const Value t187391 = P15_79443; ({ const Value t187392[] = {Value((h4_79444 - 0.9))}; invoke(t187391, NM(481), SITE(118599), t187392, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t187393 = P15_79443; ({ const Value t187394[] = {Value(3.2)}; invoke(t187393, NM(485), SITE(118600), t187394, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t187389, NM(46), SITE(118601), t187390, uint32_t(4)); }); });
if (less(get(L5_79423, NM(65), SITE(118602)), Value(0.01), 1)) {
(void)({ const Value t187395[] = {K2_79418, ({ const Value t187396 = P15_79443; ({ const Value t187397[] = {Value(h4_79444)}; invoke(t187396, NM(481), SITE(118603), t187397, uint32_t(1)); }); }), ({ const Value t187398 = P15_79443; ({ const Value t187399[] = {Value(3.0)}; invoke(t187398, NM(485), SITE(118604), t187399, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_79423, NM(65), SITE(118605)))))}; call(G.glow2_2848, undefined, t187395, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_79433, TX(71)) || (Jmod(j_79439, 9.0) < 3.0))) {
{
(void)({ const Value t187400 = P15_79443; ({ const Value t187401[] = {Value((-h4_79444)), Value(0.5), Value(L1_79430), Value(0.5), steel_79437, Value(false)}; invoke(t187400, NM(488), SITE(118606), t187401, uint32_t(6)); }); });
Value a2_79445 = ({ const Value t187402[] = {Value((10.0 + j_79439))}; call(r4_79424, undefined, t187402, uint32_t(1)); }); bool one11_79446 = less(a2_79445, Value(0.16), 0);
(void)({ const Value t187403 = P15_79443; ({ const Value t187404[] = {Value(((-h4_79444) + 0.7)), Value(0.8), Value((L1_79430 - 1.4)), Value(2.6), element(cont_79436, double(i32((num(({ const Value t187405[] = {Value((20.0 + j_79439))}; call(r4_79424, undefined, t187405, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t187403, NM(488), SITE(118607), t187404, uint32_t(5)); }); });
if (!one11_79446) {
(void)({ const Value t187406 = P15_79443; ({ const Value t187407[] = {Value((((-h4_79444) + 0.7) + (less(a2_79445, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_79430 - 1.4) - (less(a2_79445, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_79436, double(i32((num(({ const Value t187408[] = {Value((60.0 + j_79439))}; call(r4_79424, undefined, t187408, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t187406, NM(488), SITE(118608), t187407, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_79433, TX(12533))) {
{
(void)({ const Value t187409 = P15_79443; ({ const Value t187410[] = {Value((-h4_79444)), Value(0.5), Value(L1_79430), Value(0.5), steel_79437, Value(false)}; invoke(t187409, NM(488), SITE(118609), t187410, uint32_t(6)); }); });
(void)({ const Value t187411 = P15_79443; ({ const Value t187412[] = {listed({listed({Value(((-h4_79444) + 1.0)), Value(1.4)}), listed({Value(((-h4_79444) + 1.0)), Value(3.6)}), listed({Value(((-h4_79444) + 2.0)), Value(4.1)}), listed({Value((h4_79444 - 2.0)), Value(4.1)}), listed({Value((h4_79444 - 1.0)), Value(3.6)}), listed({Value((h4_79444 - 1.0)), Value(1.4)}), listed({Value((h4_79444 - 2.0)), Value(1.0)}), listed({Value(((-h4_79444) + 2.0)), Value(1.0)})}), element(cont_79436, (truthy(Jmod(j_79439, 5.0)) ? 6.0 : 4.0))}; invoke(t187411, NM(487), SITE(118610), t187412, uint32_t(2)); }); });
(void)({ const Value t187413 = P15_79443; ({ const Value t187414[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_79437, Value(false)}; invoke(t187413, NM(488), SITE(118611), t187414, uint32_t(6)); }); });
}
} else {
(void)({ const Value t187415 = P15_79443; ({ const Value t187416[] = {listed({listed({Value(((-h4_79444) + 0.4)), Value(4.3)}), listed({Value((h4_79444 - 0.4)), Value(4.3)}), listed({Value((h4_79444 - 0.4)), Value(2.0)}), listed({Value((h4_79444 - 3.0)), Value(0.8)}), listed({Value(((-h4_79444) + 3.0)), Value(0.8)}), listed({Value(((-h4_79444) + 0.4)), Value(2.0)})}), element(cont_79436, (truthy(Jmod(j_79439, 4.0)) ? 4.0 : 5.0))}; invoke(t187415, NM(487), SITE(118612), t187416, uint32_t(2)); }); });
}
}
}
(void)({ const Value t187417 = steel_79437; set(c2_79421, NM(27), t187417, SITE(118613)); t187417; });
(void)({ const Value t187418 = c2_79421; ({ const Value t187419[] = {Value((num(({ const Value t187420 = P15_79443; ({ const Value t187421[] = {Value(0.0)}; invoke(t187420, NM(481), SITE(118614), t187421, uint32_t(1)); }); })) - (0.42 * W9_79434))), Value((y_79442 - (0.5 * m3_79432))), Value((0.14 * W9_79434)), Value((0.7 * m3_79432))}; invoke(t187418, NM(46), SITE(118615), t187419, uint32_t(4)); }); });
(void)({ const Value t187422 = c2_79421; ({ const Value t187423[] = {add(({ const Value t187424 = P15_79443; ({ const Value t187425[] = {Value(0.0)}; invoke(t187424, NM(481), SITE(118616), t187425, uint32_t(1)); }); }), Value((0.28 * W9_79434))), Value((y_79442 - (0.5 * m3_79432))), Value((0.14 * W9_79434)), Value((0.7 * m3_79432))}; invoke(t187422, NM(46), SITE(118617), t187423, uint32_t(4)); }); });
}
} }
(void)({ const double t187426 = 1.0; set(c2_79421, NM(30), Value(t187426), SITE(118618)); t187426; });
return undefined;
}
// function 91788
Value w13024(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_79811 = c.fn->held_()[0]; const Value b_79812 = c.fn->held_()[1];  Value doy_79813 = c[0]; 
double on14_79814 = ({ Value t188450 = ({ const Value t188448[] = {doy_79813, Value(254.0), Value(272.0)}; call(G.ease_267, undefined, t188448, uint32_t(3)); }); (num(t188450) * (1.0 - num(({ const Value t188449[] = {doy_79813, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t188449, uint32_t(3)); })))); }); Value off3_79815 = ({ Value t188453 = ({ const Value t188451[] = {doy_79813, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t188451, uint32_t(3)); }); add(t188453, Value((1.0 - num(({ const Value t188452[] = {doy_79813, Value(120.0), Value(150.0)}; call(G.ease_267, undefined, t188452, uint32_t(3)); }))))); }); Value dry6_79816 = ({ const Value t188454 = a2_79811; ({ const Value t188455[] = {Value(function(w13025, "", 2, {}, 2))}; invoke(t188454, NM(16), SITE(119330), t188455, uint32_t(1)); }); });
return ({ const Value t188456 = a2_79811; ({ const Value t188457[] = {Value(function(w13026, "", 2, {dry6_79816, off3_79815, b_79812, Value(on14_79814)}, 2))}; invoke(t188456, NM(16), SITE(119331), t188457, uint32_t(1)); }); });
}
// function 92679
Value w13104(const Call& c) { (void)c;   const Value k_80120 = c.fn->held_()[0];  Value q2_80121 = c[0]; 
return ({ const Value t188874 = k_80120; ({ const Value t188875[] = {element(q2_80121, 0.0)}; invoke(t188874, NM(443), SITE(119565), t188875, uint32_t(1)); }); });
}
// species 92784
Value w13108(const Call& c) { (void)c;     Value r4_80125 = c[0]; 
return (less(r4_80125, Value(0.4), 0) ? listed({TX(2568), Value(2.2), Value(5.0)}) : (less(r4_80125, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_80125, Value(0.8), 0) ? listed({TX(12810), Value(7.0), Value(13.0)}) : listed({TX(504), Value(0.7), Value(3.0)}))));
}
// speedrun 93849
Value w13171(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80365 = c[0]; Value i_80366 = c[1]; Value T6_80367 = c[2]; 
Value P15_80368 = ({ const Value t189241[] = {K2_80365, T6_80367}; call(G.kit3_3000, undefined, t189241, uint32_t(2)); }); Value r4_80369 = get(T6_80367, NM(61), SITE(119749));
if (!truthy(({ const Value t189242[] = {K2_80365}; call(G.day6_3001, undefined, t189242, uint32_t(1)); }))) {
{
(void)({ const Value t189243 = P15_80368; ({ const Value t189244[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t189243, NM(488), SITE(119750), t189244, uint32_t(5)); }); });
(void)({ const Value t189245 = P15_80368; ({ const Value t189246[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_80366, NM(516), SITE(119751))}; invoke(t189245, NM(495), SITE(119752), t189246, uint32_t(9)); }); });
return undefined;
}
}
double w_80370 = 360.0; double u_80371 = Jmod(num(({ double t189248 = (num(get(K2_80365, NM(507), SITE(119753))) * 0.055); add(Value(t189248), ({ const Value t189247[] = {Value(1.0)}; call(r4_80369, undefined, t189247, uint32_t(1)); })); })), 1.0); double d_80372 = (less(({ const Value t189249[] = {Value(2.0)}; call(r4_80369, undefined, t189249, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_80373 = ((d_80372 * ((u_80371 * 2.0) - 1.0)) * w_80370); double al_80374 = ({ Value t189252 = ({ const Value t189250[] = {Value(u_80371), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t189250, uint32_t(3)); }); (num(t189252) * (1.0 - num(({ const Value t189251[] = {Value(u_80371), Value(0.94), Value(1.0)}; call(G.ease_267, undefined, t189251, uint32_t(3)); })))); });
(void)({ const Value t189253 = P15_80368; ({ const Value t189254[] = {listed({listed({listed({Value((-w_80370)), Value((-1.2))}), listed({Value(w_80370), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t189253, NM(210), SITE(119754), t189254, uint32_t(3)); }); });
{ double e_80375 = (-5.0);
for (; (e_80375 < 6.0); (e_80375 = (e_80375 + 1.0))) {
{
(void)({ const Value t189256 = P15_80368; ({ const Value t189257[] = {listed({listed({listed({Value((e_80375 * 60.0)), Value((-1.2))}), listed({Value((e_80375 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t189256, NM(210), SITE(119755), t189257, uint32_t(3)); }); });
(void)({ const Value t189258 = P15_80368; ({ const Value t189259[] = {Value((e_80375 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t189258, NM(488), SITE(119756), t189259, uint32_t(6)); }); });
}
} }
{ double e_80376 = 0.0;
for (; (e_80376 < 3.0); (e_80376 = (e_80376 + 1.0))) {
{
double a2_80377 = ((-26.0) + (e_80376 * 9.0));
(void)({ const Value t189261 = P15_80368; ({ const Value t189262[] = {listed({listed({Value(a2_80377), Value(0.0)}), listed({Value(a2_80377), Value(2.4)}), listed({Value((a2_80377 + 3.0)), Value(4.0)}), listed({Value((a2_80377 + 6.0)), Value(2.4)}), listed({Value((a2_80377 + 6.0)), Value(0.0)})}), ({ Value t189263 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t189263, e_80376); })}; invoke(t189261, NM(487), SITE(119757), t189262, uint32_t(2)); }); });
}
} }
(void)({ const Value t189264 = get(K2_80365, NM(186), SITE(119758)); const Value t189266 = get(t189264, NM(30), SITE(119759)); const double t189267 = (num(t189266) * al_80374); set(t189264, NM(30), Value(t189267), SITE(119760)); t189267; });
{ double e_80378 = 11.0;
for (; (e_80378 > 0.0); (e_80378 = (e_80378 - 1.0))) {
(void)({ Value t189276 = get(K2_80365, NM(186), SITE(119761)); Value t189277 = ({ const Value t189269 = P15_80368; ({ const Value t189270[] = {Value((x_80373 - ((d_80372 * e_80378) * 6.5)))}; invoke(t189269, NM(481), SITE(119762), t189270, uint32_t(1)); }); }); Value t189278 = ({ const Value t189271 = P15_80368; ({ const Value t189272[] = {Value((0.4 + (e_80378 * 0.22)))}; invoke(t189271, NM(485), SITE(119763), t189272, uint32_t(1)); }); }); double t189279 = ({ double t189273 = (0.8 + (e_80378 * 0.34)); (t189273 * num(get(P15_80368, NM(302), SITE(119764)))); }); Value t189280 = ({ const Value t189274 = K2_80365; ({ const Value t189275[] = {get(get(K2_80365, NM(207), SITE(119765)), NM(104), SITE(119766)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K2_80365, NM(207), SITE(119767)), NM(502), SITE(119768))))))}; invoke(t189274, NM(480), SITE(119769), t189275, uint32_t(3)); }); }); double t189281 = (0.4 * (1.0 - (e_80378 / 12.0))); f417(t189276, t189277, t189278, t189279, t189280, Value(t189281), Value(e_80378)); });
} }
(void)({ const Value t189282 = P15_80368; ({ const Value t189283[] = {({ const Value t189284 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t189285[] = {Value(function(w13172, "", 1, {Value(x_80373), Value(d_80372)}, 2))}; invoke(t189284, NM(16), SITE(119770), t189285, uint32_t(1)); }); }), ({ Value t189287 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t189287, double(i32((num(({ const Value t189286[] = {Value(3.0)}; call(r4_80369, undefined, t189286, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t189282, NM(487), SITE(119771), t189283, uint32_t(2)); }); });
(void)({ const Value t189288 = P15_80368; ({ const Value t189289[] = {({ const Value t189290 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t189291[] = {Value(function(w13173, "", 1, {Value(x_80373), Value(d_80372)}, 2))}; invoke(t189290, NM(16), SITE(119772), t189291, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t189288, NM(487), SITE(119773), t189289, uint32_t(2)); }); });
(void)({ const Value t189292 = get(K2_80365, NM(186), SITE(119774)); const Value t189294 = get(t189292, NM(30), SITE(119775)); const double t189295 = (num(t189294) / ({ const double t189296 = al_80374; truthy(t189296) ? t189296 : 1.0; })); set(t189292, NM(30), Value(t189295), SITE(119776)); t189295; });
(void)({ const Value t189297[] = {K2_80365, i_80366, Value((num(get(i_80366, NM(522), SITE(119777))) - 1.0)), listed({listed({Value((-40.0)), TX(1737), element(G.PAINT_3010, 2.0)}), listed({Value(14.0), TX(186), element(G.PAINT_3010, 3.0), Value((-1.0))}), listed({Value(22.0), TX(765), TX(12836), Value(1.0), Value(7.0)})})}; call(G.cars2_3007, undefined, t189297, uint32_t(4)); });
(void)({ const Value t189298[] = {K2_80365, i_80366, Value((num(get(i_80366, NM(522), SITE(119778))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(124), {TX(635), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(124), {TX(1416), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1949), {TX(509), Value(1.0), Value(2.0)})})})}; call(G.people3_3006, undefined, t189298, uint32_t(4)); });
return undefined;
}
// boneyard 94757
Value w13251(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80901 = c[0]; Value i_80902 = c[1]; Value T6_80903 = c[2]; 
Value P15_80904 = ({ const Value t190825[] = {K2_80901, T6_80903, made(SHAPE(1560), {({ const Value t190826 = K2_80901; ({ const Value t190827[] = {Value(0.9), get(T6_80903, NM(302), SITE(120719))}; invoke(t190826, NM(34), SITE(120720), t190827, uint32_t(2)); }); }), Value((less(({ const Value t190828 = T6_80903; ({ const Value t190829[] = {Value(1.0)}; invoke(t190828, NM(61), SITE(120721), t190829, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t190825, uint32_t(3)); }); Value C7_80905 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_80906 = 2.0;
for (; (q2_80906 >= 0.0); (q2_80906 = (q2_80906 - 1.0))) {
{ double e_80907 = 0.0;
for (; (e_80907 < 4.0); (e_80907 = (e_80907 + 1.0))) {
{
Value s2_80908 = ({ Value t190833 = ({ Value t190832 = get(i_80902, NM(516), SITE(120722)); add(t190832, Value((e_80907 * 3.0))); }); add(t190833, Value((q2_80906 * 7.0))); }); Value len3_80909 = ({ Value t190834 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t190834, double(i32(double(i32(num(s2_80908)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t190835[] = {P15_80904, Value(({ double t190838 = ({ double t190836 = ((-118.0) + (e_80907 * 58.0)); (t190836 + (q2_80906 * 15.0)); }); (t190838 + (8.0 * num(({ const Value t190837[] = {s2_80908, Value(1.0)}; call(G.hash_268, undefined, t190837, uint32_t(2)); })))); })), Value(((q2_80906 * 5.4) - 1.0)), len3_80909, element(C7_80905, Jmod(num(s2_80908), 7.0)), s2_80908, made(SHAPE(1958), {Value(true)})}; call(G.liner_3014, undefined, t190835, uint32_t(7)); });
}
} }
} }
(void)({ const Value t190839[] = {K2_80901, i_80902, Value((num(get(i_80902, NM(522), SITE(120723))) - 1.0)), listed({listed({Value((-24.0)), TX(1737), TX(11775)})})}; call(G.cars2_3007, undefined, t190839, uint32_t(4)); });
return undefined;
}
// pivot 95043
Value w13279(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81086 = c[0]; Value i_81087 = c[1]; Value T6_81088 = c[2]; 
Value P15_81089 = ({ const Value t191350[] = {K2_81086, T6_81088, made(SHAPE(273), {Value((less(({ const Value t191351 = T6_81088; ({ const Value t191352[] = {Value(1.0)}; invoke(t191351, NM(61), SITE(120987), t191352, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t191350, uint32_t(3)); }); double n3_81090 = 6.0; double W9_81091 = 26.0; bool wet__81092 = (less(get(get(K2_81086, NM(504), SITE(120988)), NM(608), SITE(120989)), Value(4.0), 1) && less(get(({ const Value t191353 = get(K2_81086, NM(515), SITE(120990)); ({ const Value t191354[] = {get(i_81087, NM(103), SITE(120991)), Value(12.0)}; invoke(t191353, NM(81), SITE(120992), t191354, uint32_t(2)); }); }), NM(608), SITE(120993)), Value(4.0), 1));
(void)({ const Value t191355 = P15_81089; ({ const Value t191356[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t191357 = K2_81086; ({ const Value t191358[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t191357, NM(512), SITE(120994), t191358, uint32_t(2)); }); }), Value(false)}; invoke(t191355, NM(487), SITE(120995), t191356, uint32_t(3)); }); });
if (wet__81092) {
{ double e_81095 = 0.0;
for (; (e_81095 < (n3_81090 * 5.0)); (e_81095 = (e_81095 + 1.0))) {
{
double a2_81096 = ((-76.0) + ((e_81095 * W9_81091) / 5.0)); Value g_81097 = ({ const Value t191360 = get(K2_81086, NM(186), SITE(120996)); ({ const Value t191361[] = {Value(0.0), ({ const Value t191362 = P15_81089; ({ const Value t191363[] = {Value(3.6)}; invoke(t191362, NM(485), SITE(120997), t191363, uint32_t(1)); }); }), Value(0.0), ({ const Value t191364 = P15_81089; ({ const Value t191365[] = {Value(0.0)}; invoke(t191364, NM(485), SITE(120998), t191365, uint32_t(1)); }); })}; invoke(t191360, NM(301), SITE(120999), t191361, uint32_t(4)); }); }); Value q2_81098 = ({ const Value t191366 = K2_81086; ({ const Value t191367[] = {get(get(K2_81086, NM(207), SITE(121000)), NM(104), SITE(121001)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K2_81086, NM(207), SITE(121002)), NM(502), SITE(121003))))))}; invoke(t191366, NM(480), SITE(121004), t191367, uint32_t(3)); }); }); double al_81099 = (0.16 + (0.05 * std::sin(({ double t191368 = (num(get(K2_81086, NM(507), SITE(121005))) * 2.0); (t191368 + e_81095); }))));
(void)({ const Value t191369 = g_81097; ({ const Value t191370[] = {Value(0.0), ({ const Value t191371 = K2_81086; ({ const Value t191372[] = {q2_81098, Value((al_81099 * 1.6))}; invoke(t191371, NM(479), SITE(121006), t191372, uint32_t(2)); }); })}; invoke(t191369, NM(45), SITE(121007), t191370, uint32_t(2)); }); });
(void)({ const Value t191373 = g_81097; ({ const Value t191374[] = {Value(1.0), ({ const Value t191375 = K2_81086; ({ const Value t191376[] = {q2_81098, Value(0.0)}; invoke(t191375, NM(479), SITE(121008), t191376, uint32_t(2)); }); })}; invoke(t191373, NM(45), SITE(121009), t191374, uint32_t(2)); }); });
(void)({ const Value t191377 = P15_81089; ({ const Value t191378[] = {listed({listed({Value(a2_81096), Value(3.5)}), listed({Value((a2_81096 - 3.0)), Value(0.0)}), listed({Value((a2_81096 + 3.0)), Value(0.0)})})}; invoke(t191377, NM(314), SITE(121010), t191378, uint32_t(1)); }); });
(void)({ const Value t191379 = g_81097; set(get(K2_81086, NM(186), SITE(121011)), NM(27), t191379, SITE(121012)); t191379; });
(void)({ const Value t191380 = get(K2_81086, NM(186), SITE(121013)); invoke(t191380, NM(204), SITE(121014), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_81093 = Value(array()); Value low9_81094 = Value(array());
{ double e_81100 = 0.0;
for (; (e_81100 < n3_81090); (e_81100 = (e_81100 + 1.0))) {
{
double a2_81101 = ((-78.0) + (e_81100 * W9_81091)); Value l_81102 = Value(array());
{ double q2_81103 = 0.0;
for (; (q2_81103 <= 6.0); (q2_81103 = (q2_81103 + 1.0))) {
(void)({ const Value t191383 = l_81102; ({ const Value t191384[] = {listed({Value((a2_81101 + ((q2_81103 * W9_81091) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_81103) / 6.0)))))})}; invoke(t191383, NM(2), SITE(121015), t191384, uint32_t(1)); }); });
} }
(void)({ const Value t191385 = pipe6_81093; ({ const Value t191386[] = {l_81102}; invoke(t191385, NM(2), SITE(121016), t191386, uint32_t(1)); }); });
(void)({ const Value t191387 = low9_81094; ({ Arr* t191388 = array(2); t191388->push(listed({listed({Value(a2_81101), Value(3.6)}), listed({Value((a2_81101 + (W9_81091 * 0.3))), Value(3.0)}), listed({Value((a2_81101 + (W9_81091 * 0.7))), Value(3.0)}), listed({Value((a2_81101 + W9_81091)), Value(3.6)})})); spread(t191388, ({ const Value t191389 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t191390[] = {Value(function(w13280, "", 1, {Value(a2_81101), Value(W9_81091)}, 2))}; invoke(t191389, NM(16), SITE(121017), t191390, uint32_t(1)); }); })); const Value t191388r = invoke(t191387, NM(2), SITE(121018), t191388->a, uint32_t(t191388->n)); keep(t191388); t191388r; }); });
}
} }
(void)({ const Value t191391 = P15_81089; ({ const Value t191392[] = {low9_81094, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t191391, NM(210), SITE(121019), t191392, uint32_t(3)); }); });
(void)({ const Value t191393 = P15_81089; ({ const Value t191394[] = {pipe6_81093, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_81089, NM(302), SITE(121020))))))}; invoke(t191393, NM(210), SITE(121021), t191394, uint32_t(3)); }); });
{ double e_81105 = 0.0;
for (; (e_81105 <= n3_81090); (e_81105 = (e_81105 + 1.0))) {
{
double a2_81106 = ((-78.0) + (e_81105 * W9_81091));
(void)({ const Value t191396 = P15_81089; ({ const Value t191397[] = {listed({listed({listed({Value((a2_81106 - 1.9)), Value(0.7)}), listed({Value(a2_81106), Value(3.7)}), listed({Value((a2_81106 + 1.9)), Value(0.7)}), listed({Value((a2_81106 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t191396, NM(210), SITE(121022), t191397, uint32_t(3)); }); });
for (Walk t191398(listed({Value((-1.9)), Value(1.9)})); t191398.next();) { Value d_81107 = t191398.now();
(void)({ const Value t191399 = P15_81089; ({ const Value t191400[] = {add(Value(a2_81106), d_81107), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t191399, NM(349), SITE(121023), t191400, uint32_t(4)); }); });
}
(void)({ const Value t191401 = P15_81089; ({ const Value t191402[] = {Value(a2_81106), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_81105 == n3_81090) ? 0.9 : 0.0))}; invoke(t191401, NM(133), SITE(121024), t191402, uint32_t(5)); }); });
}
} }
return undefined;
}
// oldadit 96165
Value w13415(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81809 = c[0]; Value q2_81810 = c[1]; Value T6_81811 = c[2]; 
Value P15_81812 = f419(K2_81809, T6_81811, undefined);
(void)({ const Value t193112 = P15_81812; ({ const Value t193113[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t193114 = K2_81809; ({ const Value t193115[] = {({ const Value t193116 = get(K2_81809, NM(207), SITE(122119)); ({ const Value t193117[] = {({ const Value t193122 = ({ Value t193119; t193119 = ({ const Value t193121 = ({ Value t193120 = get(K2_81809, NM(619), SITE(122120)); element(t193120, get(get(K2_81809, NM(504), SITE(122121)), NM(623), SITE(122122))); }); if (t193121.none()) goto L193118; get(t193121, NM(566), SITE(122123)); }); L193118: t193119; }); truthy(t193122) ? t193122 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t193116, NM(193), SITE(122124), t193117, uint32_t(1)); }); }), Value(0.3)}; invoke(t193114, NM(512), SITE(122125), t193115, uint32_t(2)); }); })}; invoke(t193112, NM(487), SITE(122126), t193113, uint32_t(2)); }); });
(void)({ const Value t193123 = P15_81812; ({ const Value t193124[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t193123, NM(487), SITE(122127), t193124, uint32_t(2)); }); });
(void)({ const Value t193125 = P15_81812; ({ const Value t193126[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81811, NM(302), SITE(122128))))))}; invoke(t193125, NM(210), SITE(122129), t193126, uint32_t(3)); }); });
(void)({ const Value t193127 = P15_81812; ({ const Value t193128[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T6_81811, NM(302), SITE(122130))))))}; invoke(t193127, NM(210), SITE(122131), t193128, uint32_t(3)); }); });
(void)({ const Value t193129[] = {P15_81812, TX(12952), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_3032, undefined, t193129, uint32_t(6)); });
(void)({ const Value t193130 = P15_81812; ({ const Value t193131[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t193130, NM(487), SITE(122132), t193131, uint32_t(2)); }); });
if (((less(({ const Value t193132 = T6_81811; ({ const Value t193133[] = {Value(3.0)}; invoke(t193132, NM(61), SITE(122133), t193133, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K2_81809, NM(207), SITE(122134)), NM(577), SITE(122135)), Value(2.0), 0)) && less(get(get(K2_81809, NM(207), SITE(122136)), NM(577), SITE(122137)), Value((-7.0)), 1))) {
{ double e_81813 = 0.0;
for (; (e_81813 < 5.0); (e_81813 = (e_81813 + 1.0))) {
{
double t_81814 = ({ double t193135 = (num(get(K2_81809, NM(507), SITE(122138))) * 1.4); (t193135 + (e_81813 * 1.3)); }); double a2_81815 = (2.6 * std::sin(((t_81814 * 0.7) + e_81813))); double b_81816 = ((3.0 + (1.6 * std::sin(t_81814))) + (e_81813 * 0.5)); double f3_81817 = (0.2 * std::sin(({ double t193136 = (num(get(K2_81809, NM(507), SITE(122139))) * 16.0); (t193136 + e_81813); })));
(void)({ const Value t193137 = P15_81812; ({ const Value t193138[] = {listed({listed({Value((a2_81815 - 0.32)), Value((b_81816 + f3_81817))}), listed({Value(a2_81815), Value(b_81816)}), listed({Value((a2_81815 + 0.32)), Value((b_81816 + f3_81817))}), listed({Value(a2_81815), Value((b_81816 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t193137, NM(487), SITE(122140), t193138, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// on14 98504
Value f13666(Value q3_83079, Value c2_83071, Value e_83073) { 
(void)({ const Value t195679 = c2_83071; invoke(t195679, NM(119), SITE(123572), nullptr, uint32_t(0)); });
(void)({ const Value t195680 = e_83073; ({ const Value t195681[] = {Value(function(w13667, "", 2, {c2_83071}, 2))}; invoke(t195680, NM(21), SITE(123573), t195681, uint32_t(1)); }); });
(void)({ const Value t195682 = c2_83071; invoke(t195682, NM(277), SITE(123574), nullptr, uint32_t(0)); });
(void)({ const Value t195683 = q3_83079; set(c2_83071, NM(27), t195683, SITE(123575)); t195683; });
(void)({ const Value t195684 = c2_83071; invoke(t195684, NM(204), SITE(123576), nullptr, uint32_t(0)); });
return undefined;
}
// pupils 98545
Value w13673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83112 = c[0]; Value q2_83113 = c[1]; Value T6_83114 = c[2]; 
const Value t195763 = listOf(({ const Value t195762[] = {K2_83112, q2_83113, T6_83114, Value(40.0), Value(1.1)}; call(G.walkOf_3127, undefined, t195762, uint32_t(5)); })); Value X_83115 = element(t195763, 0.0); Value dir_83116 = element(t195763, 1.0); Value walk6_83117 = element(t195763, 2.0); Value col_83118 = ({ Value t195766 = listed({listed({TX(13046), TX(13047)}), listed({TX(13048), TX(13049)}), listed({TX(1011), TX(13050)})}); element(t195766, double(i32((num(({ const Value t195764 = T6_83114; ({ const Value t195765[] = {Value(3.0)}; invoke(t195764, NM(61), SITE(123612), t195765, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_83119 = ({ const Value t195767[] = {T6_83114, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_3120, undefined, t195767, uint32_t(4)); });
{ double j_83120 = 0.0;
for (; less(Value(j_83120), n3_83119, 0); (j_83120 = (j_83120 + 1.0))) {
(void)({ const Value t195769 = K2_83112; ({ const Value t195770[] = {Value((num(X_83115) - (num(dir_83116) * ({ double t195772 = (j_83120 * 0.95); (t195772 + (({ double t195771 = j_83120; (t195771 == (num(n3_83119) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K2_83112, NM(507), SITE(123613))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t195773 = get(q2_83113, NM(522), SITE(123614)); add(t195773, Value((0.5 * Jmod(j_83120, 3.0)))); })) - 0.4)), ({ Obj* t195774 = object(8); copyInto(t195774, ({ const Value t195775 = K2_83112; ({ const Value t195776[] = {({ Value t195777 = get(q2_83113, NM(532), SITE(123615)); add(t195777, Value(j_83120)); })}; invoke(t195775, NM(578), SITE(123616), t195776, uint32_t(1)); }); })); t195774->put(NM(588), element(col_83118, 0.0)); t195774->put(NM(258), element(col_83118, 1.0)); t195774->put(NM(152), Value((0.66 + (0.18 * num(({ const Value t195778 = T6_83114; ({ const Value t195779[] = {Value((10.0 + j_83120))}; invoke(t195778, NM(61), SITE(123617), t195779, uint32_t(1)); }); })))))); t195774->put(NM(370), dir_83116); t195774->put(NM(784), Value(({ double t195780 = (num(walk6_83117) * 1.35); (t195780 + (j_83120 * 2.0)); }))); t195774->put(NM(84), (truthy(double(i32(j_83120) & i32(1.0))) ? TX(510) : ({ 0.0; undefined; }))); t195774->put(NM(790), TX(13051)); Value{t195774}; })}; invoke(t195769, NM(579), SITE(123618), t195770, uint32_t(3)); }); });
} }
return undefined;
}
// busstop 98549
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83121 = c[0]; Value q2_83122 = c[1]; Value T6_83123 = c[2]; 
Value P15_83124 = ({ const Value t195781[] = {K2_83121, q2_83122, T6_83123}; call(G.straight3_3119, undefined, t195781, uint32_t(3)); });
(void)({ const Value t195782[] = {K2_83121, P15_83124, Value(0.0), Value(3.4), Value(2.3), ({ const Value t195783 = T6_83123; ({ const Value t195784[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t195783, NM(204), SITE(123619), t195784, uint32_t(1)); }); })}; call(G.shade6_3129, undefined, t195782, uint32_t(6)); });
(void)({ const Value t195785 = P15_83124; ({ const Value t195786[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t195787 = T6_83123; ({ const Value t195788[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t195787, NM(204), SITE(123620), t195788, uint32_t(1)); }); })}; invoke(t195785, NM(488), SITE(123621), t195786, uint32_t(5)); }); });
{ double j_83125 = 0.0;
for (; ({ double t195791 = j_83125; less(Value(t195791), ({ const Value t195790[] = {T6_83123, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3120, undefined, t195790, uint32_t(4)); }), 0); }); (j_83125 = (j_83125 + 1.0))) {
if ((j_83125 < 2.0)) { (void)({ const Value t195792 = K2_83121; ({ const Value t195793[] = {Value(({ double t195794 = (num(get(q2_83122, NM(103), SITE(123622))) - 0.9); (t195794 + (j_83125 * 1.1)); })), get(q2_83122, NM(522), SITE(123623)), ({ Obj* t195795 = object(2); copyInto(t195795, ({ const Value t195796 = K2_83121; ({ const Value t195797[] = {({ Value t195798 = get(q2_83122, NM(532), SITE(123624)); add(t195798, Value(j_83125)); })}; invoke(t195796, NM(578), SITE(123625), t195797, uint32_t(1)); }); })); t195795->put(NM(361), TX(1323)); Value{t195795}; })}; invoke(t195792, NM(579), SITE(123626), t195793, uint32_t(3)); }); });
 } else { if ((j_83125 == 2.0)) { (void)({ Value t195800 = add(get(q2_83122, NM(103), SITE(123627)), Value(2.3)); Value t195801 = get(q2_83122, NM(522), SITE(123628)); Value t195802 = ({ Value t195799 = get(q2_83122, NM(532), SITE(123629)); add(t195799, Value(j_83125)); }); f3005(K2_83121, t195800, t195801, t195802, made(SHAPE(273), {Value(1.0)})); });
 } else { (void)({ const Value t195803 = K2_83121; ({ const Value t195804[] = {Value((num(get(q2_83122, NM(103), SITE(123630))) - 2.4)), get(q2_83122, NM(522), SITE(123631)), ({ Obj* t195805 = object(2); copyInto(t195805, ({ const Value t195806 = K2_83121; ({ const Value t195807[] = {({ Value t195808 = get(q2_83122, NM(532), SITE(123632)); add(t195808, Value(j_83125)); })}; invoke(t195806, NM(578), SITE(123633), t195807, uint32_t(1)); }); })); t195805->put(NM(361), ((std::sin((num(get(K2_83121, NM(507), SITE(123634))) * 0.4)) > 0.4) ? TX(635) : TX(509))); Value{t195805}; })}; invoke(t195803, NM(579), SITE(123635), t195804, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t195809 = get(q2_83122, NM(103), SITE(123636)); (num(t195809) - num(get(K2_83121, NM(103), SITE(123637)))); })) < 60.0) && less(({ const Value t195810 = T6_83123; ({ const Value t195811[] = {Value(5.0)}; invoke(t195810, NM(61), SITE(123638), t195811, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t195812 = K2_83121; ({ const Value t195813[] = {add(get(q2_83122, NM(103), SITE(123639)), Value(3.2)), Value((num(get(q2_83122, NM(522), SITE(123640))) - 0.4)), ({ Obj* t195814 = object(2); copyInto(t195814, ({ const Value t195815 = K2_83121; ({ const Value t195816[] = {add(get(q2_83122, NM(532), SITE(123641)), Value(8.0))}; invoke(t195815, NM(578), SITE(123642), t195816, uint32_t(1)); }); })); t195814->put(NM(361), TX(1416)); Value{t195814}; })}; invoke(t195812, NM(579), SITE(123643), t195813, uint32_t(3)); }); });
}
(void)({ const Value t195817 = P15_83124; ({ const Value t195818[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t195819 = T6_83123; ({ const Value t195820[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t195819, NM(204), SITE(123644), t195820, uint32_t(1)); }); })}; invoke(t195817, NM(488), SITE(123645), t195818, uint32_t(5)); }); });
return undefined;
}
// camp 98792
Value w13705(const Call& c) { (void)c;     Value K2_83281 = c[0]; Value q2_83282 = c[1]; Value T6_83283 = c[2]; 
(void)({ Value t196435 = get(q2_83282, NM(103), SITE(124035)); Value t196436 = get(q2_83282, NM(522), SITE(124036)); f3013(K2_83281, t196435, t196436, get(q2_83282, NM(532), SITE(124037)), T6_83283); });
return undefined;
}
// devil 98836
Value w13711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83320 = c[0]; Value q2_83321 = c[1]; Value T6_83322 = c[2]; 
const Value t196510 = K2_83320; needObject(t196510); Value c2_83323 = get(t196510, NM(186), SITE(124071)); double u_83324 = Jmod(num(({ double t196513 = (num(get(K2_83320, NM(507), SITE(124072))) * 0.012); add(Value(t196513), ({ const Value t196511 = T6_83322; ({ const Value t196512[] = {Value(1.0)}; invoke(t196511, NM(61), SITE(124073), t196512, uint32_t(1)); }); })); })), 1.0); Value X_83325 = add(get(q2_83321, NM(103), SITE(124074)), Value(((u_83324 - 0.5) * 420.0))); double a2_83326 = (std::sin((u_83324 * M_PI)) * 0.5); Value x_83327 = ({ const Value t196514 = K2_83320; ({ const Value t196515[] = {X_83325, get(q2_83321, NM(522), SITE(124075))}; invoke(t196514, NM(523), SITE(124076), t196515, uint32_t(2)); }); }); Value y_83328 = ({ const Value t196516 = K2_83320; ({ const Value t196517[] = {({ const Value t196518 = get(K2_83320, NM(104), SITE(124077)); ({ const Value t196519[] = {X_83325, get(q2_83321, NM(522), SITE(124078))}; invoke(t196518, NM(81), SITE(124079), t196519, uint32_t(2)); }); }), get(q2_83321, NM(522), SITE(124080))}; invoke(t196516, NM(524), SITE(124081), t196517, uint32_t(2)); }); }); double H7_83329 = (60.0 + (50.0 * num(({ const Value t196520 = T6_83322; ({ const Value t196521[] = {Value(2.0)}; invoke(t196520, NM(61), SITE(124082), t196521, uint32_t(1)); }); }))));
{ double j_83330 = 0.0;
for (; (j_83330 < 22.0); (j_83330 = (j_83330 + 1.0))) {
{
double h4_83331 = (j_83330 / 22.0); double w_83332 = ((1.6 + ((h4_83331 * h4_83331) * 9.0)) * num(get(T6_83322, NM(302), SITE(124083)))); double s2_83333 = ((std::sin(({ double t196523 = (num(get(K2_83320, NM(507), SITE(124084))) * 5.0); (t196523 - (j_83330 * 0.9)); })) * w_83332) * 0.5);
(void)({ const Value t196532 = ({ const Value t196524 = K2_83320; ({ const Value t196525[] = {({ const Value t196526 = K2_83320; ({ const Value t196527[] = {({ const Value t196528 = K2_83320; ({ const Value t196529[] = {get(q2_83321, NM(522), SITE(124085))}; invoke(t196528, NM(372), SITE(124086), t196529, uint32_t(1)); }); }), ({ const Value t196530 = K2_83320; ({ const Value t196531[] = {get(get(K2_83320, NM(207), SITE(124087)), NM(506), SITE(124088)), G.WARM13_3108, Value(0.2)}; invoke(t196530, NM(480), SITE(124089), t196531, uint32_t(3)); }); }), Value(0.5)}; invoke(t196526, NM(480), SITE(124090), t196527, uint32_t(3)); }); }), Value(((a2_83326 * 0.28) * (1.0 - (h4_83331 * 0.8))))}; invoke(t196524, NM(479), SITE(124091), t196525, uint32_t(2)); }); }); set(c2_83323, NM(27), t196532, SITE(124092)); t196532; });
(void)({ const Value t196533 = c2_83323; invoke(t196533, NM(119), SITE(124093), nullptr, uint32_t(0)); });
(void)({ const Value t196534 = c2_83323; ({ const Value t196535[] = {({ Value t196536 = add(x_83327, Value(s2_83333)); add(t196536, Value(((((h4_83331 * h4_83331) * 14.0) * num(get(T6_83322, NM(302), SITE(124094)))) * 0.8))); }), Value((num(y_83328) - ((h4_83331 * H7_83329) * num(get(T6_83322, NM(302), SITE(124095)))))), Value(w_83332), Value(((H7_83329 * num(get(T6_83322, NM(302), SITE(124096)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU39_3106)}; invoke(t196534, NM(324), SITE(124097), t196535, uint32_t(7)); }); });
(void)({ const Value t196537 = c2_83323; invoke(t196537, NM(204), SITE(124098), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dam 98942
Value w13722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83371 = c[0]; Value P15_83372 = c[1]; Value mat5_83373 = c[2]; Value x_83374 = c[3]; Value w_83375 = c[4]; 
(void)({ const Value t196616 = P15_83372; ({ const Value t196617[] = {x_83374, Value(0.0), w_83375, Value(1.3), ({ const Value t196618[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_83373, undefined, t196618, uint32_t(1)); })}; invoke(t196616, NM(488), SITE(124157), t196617, uint32_t(5)); }); });
if (less(get(P15_83372, NM(302), SITE(124158)), Value(3.0), 1)) {
(void)({ const Value t196619 = P15_83372; ({ const Value t196620[] = {listed({listed({listed({x_83374, Value(0.65)}), listed({add(x_83374, w_83375), Value(0.65)})})}), ({ const Value t196621 = K2_83371; ({ const Value t196622[] = {G.BLACK10_3109, Value(0.2)}; invoke(t196621, NM(479), SITE(124159), t196622, uint32_t(2)); }); }), Value(0.7)}; invoke(t196619, NM(210), SITE(124160), t196620, uint32_t(3)); }); });
}
(void)({ const Value t196623 = get(K2_83371, NM(186), SITE(124161)); invoke(t196623, NM(119), SITE(124162), nullptr, uint32_t(0)); });
(void)({ const Value t196624 = get(K2_83371, NM(186), SITE(124163)); ({ const Value t196625[] = {({ const Value t196626 = P15_83372; ({ const Value t196627[] = {add(x_83374, Value((num(w_83375) / 2.0)))}; invoke(t196626, NM(481), SITE(124164), t196627, uint32_t(1)); }); }), ({ const Value t196628 = P15_83372; ({ const Value t196629[] = {Value(1.3)}; invoke(t196628, NM(485), SITE(124165), t196629, uint32_t(1)); }); }), Value(({ double t196630 = (num(w_83375) / 2.0); (t196630 * num(get(P15_83372, NM(302), SITE(124166)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_83372, NM(302), SITE(124167)))))), Value(0.0), Value(0.0), Value(G.TAU39_3106)}; invoke(t196624, NM(324), SITE(124168), t196625, uint32_t(7)); }); });
(void)({ Value t196636 = get(K2_83371, NM(186), SITE(124175)); ({ const Value t196635 = ({ const Value t196631 = K2_83371; ({ const Value t196632[] = {({ const Value t196633 = K2_83371; ({ const Value t196634[] = {get(get(K2_83371, NM(207), SITE(124169)), NM(506), SITE(124170)), get(get(K2_83371, NM(207), SITE(124171)), NM(13), SITE(124172)), Value(0.4)}; invoke(t196633, NM(480), SITE(124173), t196634, uint32_t(3)); }); })}; invoke(t196631, NM(479), SITE(124174), t196632, uint32_t(1)); }); }); set(t196636, NM(27), t196635, SITE(124176)); t196635; }); });
(void)({ const Value t196637 = get(K2_83371, NM(186), SITE(124177)); invoke(t196637, NM(204), SITE(124178), nullptr, uint32_t(0)); });
(void)({ const Value t196638 = get(K2_83371, NM(186), SITE(124179)); invoke(t196638, NM(291), SITE(124180), nullptr, uint32_t(0)); });
return undefined;
}
// up6 100189
Value f13824(Value X_83977, Value z_83978, Value go4_83979, Value c2_83967, Value K2_83961, Value i_83962) { 
(void)({ const Value t198588 = c2_83967; invoke(t198588, NM(35), SITE(125505), nullptr, uint32_t(0)); });
(void)({ const Value t198589 = c2_83967; ({ const Value t198590[] = {Value(0.0), Value(f13823(X_83977, z_83978, K2_83961, i_83962))}; invoke(t198589, NM(187), SITE(125506), t198590, uint32_t(2)); }); });
(void)call(go4_83979, undefined, nullptr, uint32_t(0));
(void)({ const Value t198591 = c2_83967; invoke(t198591, NM(40), SITE(125507), nullptr, uint32_t(0)); });
return undefined;
}
// darkbush 101241
Value w13985(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199956[] = {Value(4.0), Value(function(w13986, "", 1, {}, 2))}; call(G.set7_3203, undefined, t199956, uint32_t(2)); });
}
// x 102028
double f14013(Value v_84742, Value i_84702) { 
return (({ double t200308 = ((1.6 * std::sin(num(({ double t200307 = (num(v_84742) * 5.0); add(Value(t200307), get(i_84702, NM(516), SITE(126425))); })))) * num(v_84742)); (t200308 * (1.0 - num(v_84742))); }) * 2.0);
}
// function 104456
Value w14152(const Call& c) { (void)c;     Value __85921 = c[0]; Value e_85922 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_85922) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_85922) * 1.36))), Value(7.9)})});
}
// latex 105206
Value w14215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86472 = c[0]; Value q2_86473 = c[1]; Value T6_86474 = c[2]; 
Value P15_86475 = ({ const Value t205489[] = {K2_86472, get(T6_86474, NM(7), SITE(129745)), get(T6_86474, NM(8), SITE(129746)), get(T6_86474, NM(302), SITE(129747)), get(T6_86474, NM(190), SITE(129748))}; call(G.pen5_3196, undefined, t205489, uint32_t(5)); }); Value f3_86476 = get(T6_86474, NM(204), SITE(129749));
(void)({ const double t205490 = 0.9; set(get(K2_86472, NM(186), SITE(129750)), NM(290), Value(t205490), SITE(129751)); t205490; });
(void)({ const Value t205491 = P15_86475; ({ const Value t205492[] = {({ const Value t205495 = ({ const Value t205493 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t205494[] = {Value(function(w14216, "", 1, {}, 2))}; invoke(t205493, NM(16), SITE(129752), t205494, uint32_t(1)); }); }); ({ const Value t205496[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t205495, NM(358), SITE(129753), t205496, uint32_t(1)); }); }), ({ const Value t205497[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_86476, undefined, t205497, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86474, NM(302), SITE(129754))))))}; invoke(t205491, NM(210), SITE(129755), t205492, uint32_t(3)); }); });
{ double j_86478 = 0.0;
for (; (j_86478 < 2.0); (j_86478 = (j_86478 + 1.0))) {
{ double e_86479 = 0.0;
for (; (e_86479 < 11.0); (e_86479 = (e_86479 + 1.0))) {
{
double a2_86480 = ((-3.4) + (e_86479 * 0.62)); double s2_86481 = (0.03 * std::sin(({ double t205500 = (num(get(K2_86472, NM(507), SITE(129756))) * 1.4); (t205500 + e_86479); })));
(void)({ const Value t205501 = P15_86475; ({ const Value t205502[] = {listed({listed({Value(a2_86480), Value((1.88 - (j_86478 * 0.9)))}), listed({Value((a2_86480 + 0.48)), Value((1.88 - (j_86478 * 0.9)))}), listed({Value(((a2_86480 + 0.48) + s2_86481)), Value((1.12 - (j_86478 * 0.9)))}), listed({Value((a2_86480 + s2_86481)), Value((1.12 - (j_86478 * 0.9)))})}), ({ const Value t205503[] = {((double(i32(num(({ double t205505 = e_86479; add(Value(t205505), get(q2_86473, NM(532), SITE(129757))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t205504 = e_86479; (t205504 + j_86478); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_86476, undefined, t205503, uint32_t(1)); })}; invoke(t205501, NM(487), SITE(129758), t205502, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t205506 = K2_86472; ({ const Value t205507[] = {add(get(q2_86473, NM(103), SITE(129759)), Value(4.7)), get(q2_86473, NM(522), SITE(129760)), ({ Obj* t205508 = object(3); copyInto(t205508, ({ const Value t205509 = K2_86472; ({ const Value t205510[] = {get(q2_86473, NM(532), SITE(129761))}; invoke(t205509, NM(578), SITE(129762), t205510, uint32_t(1)); }); })); t205508->put(NM(361), TX(490)); t205508->put(NM(370), Value((-1.0))); Value{t205508}; })}; invoke(t205506, NM(579), SITE(129763), t205507, uint32_t(3)); }); });
return undefined;
}
// fishercots 105934
Value w14261(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86743 = c[0]; Value i_86744 = c[1]; Value T6_86745 = c[2]; 
const Value t206046 = T6_86745; needObject(t206046); Value r4_86746 = get(t206046, NM(61), SITE(130064)); Value P15_86747 = ({ const Value t206047[] = {K2_86743, T6_86745, ({ const Value t206048[] = {T6_86745}; call(G.flip2_3315, undefined, t206048, uint32_t(1)); })}; call(G.P02_3312, undefined, t206047, uint32_t(3)); }); Value w_86748 = ({ const Value t206049 = T6_86745; ({ const Value t206050[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t206049, NM(484), SITE(130065), t206050, uint32_t(1)); }); }); Value th2_86749 = ({ const Value t206051 = T6_86745; ({ const Value t206052[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t206051, NM(484), SITE(130066), t206052, uint32_t(1)); }); });
{ double e_86750 = 0.0;
for (; (e_86750 < 5.0); (e_86750 = (e_86750 + 1.0))) {
{
double a2_86751 = ({ double t206055 = ((-26.0) + (e_86750 * 10.4)); (t206055 + (2.0 * num(({ const Value t206054[] = {Value(e_86750)}; call(r4_86746, undefined, t206054, uint32_t(1)); })))); }); double ww_86752 = (7.0 + (2.0 * num(({ const Value t206056[] = {Value((e_86750 + 10.0))}; call(r4_86746, undefined, t206056, uint32_t(1)); }))));
(void)({ const Value t206057 = P15_86747; ({ const Value t206058[] = {Value(a2_86751), Value(0.0), Value(ww_86752), Value(2.5), w_86748}; invoke(t206057, NM(488), SITE(130067), t206058, uint32_t(5)); }); });
(void)({ const Value t206059 = P15_86747; ({ const Value t206060[] = {listed({listed({Value((a2_86751 - 0.5)), Value(2.4)}), listed({Value((a2_86751 + 0.2)), Value(4.9)}), listed({Value(((a2_86751 + ww_86752) - 0.2)), Value(4.9)}), listed({Value(((a2_86751 + ww_86752) + 0.5)), Value(2.4)})}), th2_86749}; invoke(t206059, NM(487), SITE(130068), t206060, uint32_t(2)); }); });
(void)({ const Value t206061 = P15_86747; ({ const Value t206062[] = {Value((a2_86751 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_86748}; invoke(t206061, NM(488), SITE(130069), t206062, uint32_t(5)); }); });
(void)({ const Value t206063 = P15_86747; ({ const Value t206064[] = {Value((a2_86751 + (ww_86752 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t206065 = T6_86745; ({ const Value t206066[] = {({ Value t206068 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t206068, double(i32((num(({ const Value t206067[] = {Value((e_86750 + 20.0))}; call(r4_86746, undefined, t206067, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t206065, NM(484), SITE(130070), t206066, uint32_t(1)); }); })}; invoke(t206063, NM(488), SITE(130071), t206064, uint32_t(5)); }); });
(void)({ const Value t206069 = P15_86747; ({ const Value t206070[] = {Value((a2_86751 + (ww_86752 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t206071[] = {K2_86743, ({ const Value t206072[] = {Value((e_86750 + 30.0))}; call(r4_86746, undefined, t206072, uint32_t(1)); }), G.OIL_3311}; call(G.pane7_3195, undefined, t206071, uint32_t(3)); })}; invoke(t206069, NM(488), SITE(130072), t206070, uint32_t(5)); }); });
(void)({ const Value t206073 = P15_86747; ({ const Value t206074[] = {Value((a2_86751 + (ww_86752 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t206075[] = {K2_86743, ({ const Value t206076[] = {Value((e_86750 + 40.0))}; call(r4_86746, undefined, t206076, uint32_t(1)); }), G.OIL_3311}; call(G.pane7_3195, undefined, t206075, uint32_t(3)); })}; invoke(t206073, NM(488), SITE(130073), t206074, uint32_t(5)); }); });
}
} }
{ double e_86753 = 0.0;
for (; (e_86753 < 3.0); (e_86753 = (e_86753 + 1.0))) {
{
Value Q6_86754 = ({ const Value t206078[] = {K2_86743, ({ const Value t206079 = K2_86743; ({ const Value t206080[] = {Value(({ double t206081 = (num(get(i_86744, NM(103), SITE(130074))) - 14.0); (t206081 + (e_86753 * 13.0)); })), Value((num(get(i_86744, NM(522), SITE(130075))) - 4.0))}; invoke(t206079, NM(523), SITE(130076), t206080, uint32_t(2)); }); }), add(({ const Value t206082 = K2_86743; ({ const Value t206083[] = {({ const Value t206084 = get(K2_86743, NM(104), SITE(130077)); ({ const Value t206085[] = {Value(({ double t206086 = (num(get(i_86744, NM(103), SITE(130078))) - 14.0); (t206086 + (e_86753 * 13.0)); })), Value((num(get(i_86744, NM(522), SITE(130079))) - 4.0))}; invoke(t206084, NM(81), SITE(130080), t206085, uint32_t(2)); }); }), Value((num(get(i_86744, NM(522), SITE(130081))) - 4.0))}; invoke(t206082, NM(524), SITE(130082), t206083, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t206088 = get(K2_86743, NM(116), SITE(130083)); (num(t206088) / num(({ double t206087 = (num(get(i_86744, NM(522), SITE(130084))) - 4.0); add(Value(t206087), get(K2_86743, NM(517), SITE(130085))); }))); })), get(T6_86745, NM(49), SITE(130086)), Value((truthy(double(i32(e_86753) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_3196, undefined, t206078, uint32_t(6)); });
(void)({ const Value t206089[] = {K2_86743, Q6_86754, Value(0.0), Value(5.4), ({ const Value t206090 = T6_86745; ({ const Value t206091[] = {({ Value t206092 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t206092, e_86753); })}; invoke(t206090, NM(484), SITE(130087), t206091, uint32_t(1)); }); })}; call(G.boat_3252, undefined, t206089, uint32_t(5)); });
(void)({ const Value t206093 = Q6_86754; ({ const Value t206094[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_86748, Value(1.3)}; invoke(t206093, NM(210), SITE(130088), t206094, uint32_t(3)); }); });
}
} }
return undefined;
}
// penguins 106605
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87225 = c[0]; Value q2_87226 = c[1]; Value T6_87227 = c[2]; 
double n3_87228 = (7.0 + double(i32((num(({ const Value t207641 = T6_87227; ({ const Value t207642[] = {Value(1.0)}; invoke(t207641, NM(61), SITE(130992), t207642, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_87229 = get(T6_87227, NM(204), SITE(130993));
{ double j_87230 = 0.0;
for (; (j_87230 < n3_87228); (j_87230 = (j_87230 + 1.0))) {
{
bool still13_87231 = (Jmod(j_87230, 3.0) == 0.0); double w_87232 = 0.35; double dir_87233 = (truthy(double(i32(j_87230) & i32(1.0))) ? 1.0 : (-1.0)); double off3_87234 = (still13_87231 ? 0.0 : (3.0 * std::sin(({ double t207644 = ((num(get(K2_87225, NM(507), SITE(130994))) * w_87232) * 0.3); (t207644 + j_87230); })))); double go4_87235 = (still13_87231 ? dir_87233 : ((std::cos(({ double t207645 = ((num(get(K2_87225, NM(507), SITE(130995))) * w_87232) * 0.3); (t207645 + j_87230); })) > 0.0) ? 1.0 : (-1.0))); Value X_87236 = add(({ Value t207646 = get(q2_87226, NM(103), SITE(130996)); add(t207646, Value(((j_87230 - (n3_87228 / 2.0)) * 1.15))); }), Value(off3_87234)); Value z_87237 = ({ Value t207647 = get(q2_87226, NM(522), SITE(130997)); add(t207647, Value((Jmod(j_87230, 3.0) * 0.8))); }); const Value t207649 = listOf(({ const Value t207648[] = {K2_87225, X_87236, z_87237}; call(G.foot4_3247, undefined, t207648, uint32_t(3)); })); Value x_87238 = element(t207649, 0.0); Value y_87239 = element(t207649, 1.0); Value m3_87240 = element(t207649, 2.0); Value P15_87241 = ({ const Value t207650[] = {K2_87225, x_87238, y_87239, m3_87240, get(T6_87227, NM(190), SITE(130998)), Value(go4_87235)}; call(G.pen5_3196, undefined, t207650, uint32_t(6)); }); double s2_87242 = (still13_87231 ? 0.0 : (0.06 * std::sin(({ double t207651 = (num(get(K2_87225, NM(507), SITE(130999))) * 6.0); (t207651 + j_87230); }))));
(void)({ const double t207652 = 0.7; set(get(K2_87225, NM(186), SITE(131000)), NM(290), Value(t207652), SITE(131001)); t207652; });
(void)({ const Value t207653 = P15_87241; ({ const Value t207654[] = {listed({listed({Value(((-0.13) + s2_87242)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_87242)), Value(0.5)}), listed({Value((0.0 + s2_87242)), Value(0.62), Value((0.08 + s2_87242)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_87242)), Value(0.02)})}), ({ const Value t207655[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_87229, undefined, t207655, uint32_t(1)); })}; invoke(t207653, NM(722), SITE(131002), t207654, uint32_t(2)); }); });
(void)({ const Value t207656 = P15_87241; ({ const Value t207657[] = {listed({listed({Value((0.02 + s2_87242)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_87242)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_87242)), Value(0.05)})}), ({ const Value t207658[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_87229, undefined, t207658, uint32_t(1)); }), Value(false)}; invoke(t207656, NM(722), SITE(131003), t207657, uint32_t(3)); }); });
(void)({ const Value t207659 = P15_87241; ({ const Value t207660[] = {listed({listed({Value((0.08 + s2_87242)), Value(0.53)}), listed({Value((0.2 + s2_87242)), Value(0.5)}), listed({Value((0.08 + s2_87242)), Value(0.48)})}), ({ const Value t207661[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_87229, undefined, t207661, uint32_t(1)); }), Value(false)}; invoke(t207659, NM(487), SITE(131004), t207660, uint32_t(3)); }); });
(void)({ const Value t207662 = P15_87241; ({ const Value t207663[] = {listed({listed({listed({Value(((-0.1) + s2_87242)), Value(0.4)}), listed({Value(((-0.2) + s2_87242)), Value(0.2)})})}), ({ const Value t207664[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_87229, undefined, t207664, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_87240))))}; invoke(t207662, NM(210), SITE(131005), t207663, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 107224
Value w14393(const Call& c) { (void)c;     Value r4_87551 = c[0]; 
return (less(r4_87551, Value(0.22), 0) ? listed({TX(13212), Value(2.4), Value(4.4)}) : (less(r4_87551, Value(0.4), 0) ? listed({TX(2177), Value(5.0), Value(9.0)}) : (less(r4_87551, Value(0.56), 0) ? listed({TX(13083), Value(9.0), Value(17.0)}) : (less(r4_87551, Value(0.7), 0) ? listed({TX(1982), Value(5.0), Value(9.0)}) : (less(r4_87551, Value(0.8), 0) ? listed({TX(646), Value(4.0), Value(7.0)}) : (less(r4_87551, Value(0.88), 0) ? listed({TX(13073), Value(1.4), Value(3.0)}) : listed({TX(2570), Value(1.8), Value(3.6)})))))));
}
// r4 108458
Value f14467(double n3_87726, Value K2_87714, Value i_87716) { Globals& G = *now_; 
return ({ const Value t208760[] = {get(get(K2_87714, NM(515), SITE(131660)), NM(516), SITE(131661)), Value((3400.0 + n3_87726)), i_87716}; call(G.hash_268, undefined, t208760, uint32_t(3)); });
}
// day12 108646
Value w14496(const Call& c) { (void)c;     Value e_87849 = c[0]; 
return Value(less(get(e_87849, NM(65), SITE(131825)), Value(0.6), 0));
}
// night5 108647
Value w14497(const Call& c) { (void)c;     Value e_87850 = c[0]; 
return Value(less(get(e_87850, NM(65), SITE(131826)), Value(0.75), 1));
}
// function 111491
Value w14726(const Call& c) { (void)c;   const double k_89202 = num(c.fn->held_()[0]);  Value v_89207 = c[0]; 
return Value((num(v_89207) * k_89202));
}
// levOf 112024
Value w14769(const Call& c) { (void)c;     Value K2_89413 = c[0]; Value X_89414 = c[1]; 
return ({ Value t213334 = ({ const Value t213331 = ({ const Value t213330 = ({ Value t213323; t213323 = ({ const Value t213325 = get(({ Value t213324 = get(K2_89413, NM(619), SITE(134402)); element(t213324, get(K2_89413, NM(620), SITE(134403))); }), NM(676), SITE(134404)); if (t213325.none()) goto L213322; get(t213325, NM(677), SITE(134405)); }); L213322: t213323; }); truthy(t213330) ? t213330 : ({ Value t213327; t213327 = ({ const Value t213329 = get(({ Value t213328 = get(K2_89413, NM(619), SITE(134406)); element(t213328, get(K2_89413, NM(622), SITE(134407))); }), NM(676), SITE(134408)); if (t213329.none()) goto L213326; get(t213329, NM(677), SITE(134409)); }); L213326: t213327; }); }); truthy(t213331) ? t213331 : Value(0.0); }); add(t213334, Value(Jmax(0.0, (num(({ const Value t213332 = get(K2_89413, NM(515), SITE(134410)); ({ const Value t213333[] = {X_89414}; invoke(t213332, NM(42), SITE(134411), t213333, uint32_t(1)); }); })) - 5.5)))); });
}
// function 113582
Value w14871(const Call& c) { Globals& G = *now_; (void)c;   const double H7_90156 = num(c.fn->held_()[0]); const double a0_90158 = num(c.fn->held_()[1]); const double R6_90155 = num(c.fn->held_()[2]);  Value __90164 = c[0]; Value e_90165 = c[1]; 
return listed({listed({Value(0.0), Value(H7_90156)}), f14870((a0_90158 + ({ double t215818 = (num(e_90165) / 24.0); (t215818 * G.TAU45_3497); })), MISSING, R6_90155, H7_90156)});
}
// x 113780
double f14895(double u_90309, double a2_90303, double d_90306) { 
return (a2_90303 + (u_90309 * d_90306));
}
// function 114659
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value e_90685 = c[0]; 
return ({ const Value t217172 = ({ const Value t217171[] = {e_90685}; call(G.fair3_3583, undefined, t217171, uint32_t(1)); }); !truthy(t217172) ? t217172 : Value((less(get(e_90685, NM(560), SITE(136490)), Value(290.0), 1) || less(get(e_90685, NM(560), SITE(136491)), Value(150.0), 0))); });
}
// area 115781
Value w15073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90916 = c[0]; Value v_90917 = c[1]; Value t217493 = c[2]; if (t217493.undef()) t217493 = Value(0.34); Value s2_90918 = t217493; 
(void)({ const Value t217494 = self; ({ const Value t217495[] = {l_90916}; invoke(t217494, NM(314), SITE(136773), t217495, uint32_t(1)); }); });
(void)({ const Value t217496 = get(self, NM(186), SITE(136774)); invoke(t217496, NM(277), SITE(136775), nullptr, uint32_t(0)); });
if (truthy(v_90917)) {
{
(void)({ Value t217502 = get(self, NM(186), SITE(136779)); ({ const Value t217501 = (!truthy(({ const Value t217499 = global(NM(122), SITE(136777)); ({ const Value t217500[] = {v_90917}; invoke(t217499, NM(773), SITE(136778), t217500, uint32_t(1)); }); })) ? v_90917 : ({ const Value t217497 = self; ({ const Value t217498[] = {v_90917}; invoke(t217497, NM(780), SITE(136776), t217498, uint32_t(1)); }); })); set(t217502, NM(27), t217501, SITE(136780)); t217501; }); });
(void)({ const Value t217503 = get(self, NM(186), SITE(136781)); invoke(t217503, NM(204), SITE(136782), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_90918)) {
{
(void)({ const Value t217504 = self; ({ const Value t217505[] = {(equal(s2_90918, Value(true)) ? Value(0.34) : s2_90918)}; invoke(t217504, NM(190), SITE(136783), t217505, uint32_t(1)); }); });
(void)({ const Value t217506 = get(self, NM(186), SITE(136784)); invoke(t217506, NM(291), SITE(136785), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// line 115804
Value w15075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90926 = c[0]; Value v_90927 = c[1]; Value t217520 = c[2]; if (t217520.undef()) t217520 = Value(0.0); Value w_90928 = t217520; Value t217521 = c[3]; if (t217521.undef()) t217521 = Value(1.0); Value a2_90929 = t217521; 
(void)({ const Value t217522 = self; ({ const Value t217523[] = {l_90926}; invoke(t217522, NM(314), SITE(136794), t217523, uint32_t(1)); }); });
if (truthy(v_90927)) {
(void)({ Value t217529 = get(self, NM(186), SITE(136798)); ({ const Value t217528 = (!truthy(({ const Value t217526 = global(NM(122), SITE(136796)); ({ const Value t217527[] = {v_90927}; invoke(t217526, NM(773), SITE(136797), t217527, uint32_t(1)); }); })) ? v_90927 : ({ const Value t217524 = self; ({ const Value t217525[] = {v_90927, a2_90929}; invoke(t217524, NM(780), SITE(136795), t217525, uint32_t(2)); }); })); set(t217529, NM(289), t217528, SITE(136799)); t217528; }); });
} else {
(void)({ const Value t217530 = self; ({ const Value t217531[] = {(equal(a2_90929, Value(1.0)) ? Value(0.34) : a2_90929)}; invoke(t217530, NM(190), SITE(136800), t217531, uint32_t(1)); }); });
}
(void)({ Value t217533 = get(self, NM(186), SITE(136802)); ({ const double t217532 = Jmax(num(w_90928), (0.8 * num(get(self, NM(185), SITE(136801))))); set(t217533, NM(290), Value(t217532), SITE(136803)); t217532; }); });
(void)({ const Value t217534 = get(self, NM(186), SITE(136804)); invoke(t217534, NM(291), SITE(136805), nullptr, uint32_t(0)); });
return undefined;
}
// easel 116586
Value w15163(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91435 = c[0]; 
(void)({ const Value t218580 = B14_91435; ({ const Value t218581[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_3686, Value(0.05)}; invoke(t218580, NM(49), SITE(137234), t218581, uint32_t(3)); }); });
(void)({ const Value t218582 = B14_91435; ({ const Value t218583[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE19_3666, Value(0.4)}; invoke(t218582, NM(488), SITE(137235), t218583, uint32_t(6)); }); });
(void)({ const Value t218584 = B14_91435; ({ const Value t218585[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t218584, NM(488), SITE(137236), t218585, uint32_t(6)); }); });
(void)({ const Value t218586 = B14_91435; ({ const Value t218587[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t218586, NM(488), SITE(137237), t218587, uint32_t(6)); }); });
(void)({ const Value t218588 = B14_91435; ({ const Value t218589[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t218588, NM(349), SITE(137238), t218589, uint32_t(4)); }); });
return undefined;
}
// slide 116698
Value w15181(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91515 = c[0]; 
(void)({ const Value t218758 = E2_91515; ({ const Value t218759[] = {TX(1095), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t218758, NM(691), SITE(137341), t218759, uint32_t(5)); }); });
if (truthy(({ const bool t218760 = less(get(E2_91515, NM(1141), SITE(137342)), Value(0.3), 1); !t218760 ? Value(t218760) : get(E2_91515, NM(502), SITE(137343)); }))) {
{
double u_91516 = Jmod(num(({ double t218763 = (num(get(E2_91515, NM(174), SITE(137344))) / 6.0); add(Value(t218763), ({ const Value t218761 = E2_91515; ({ const Value t218762[] = {Value(4.0)}; invoke(t218761, NM(61), SITE(137345), t218762, uint32_t(1)); }); })); })), 1.0);
if ((u_91516 < 0.45)) {
{
double q2_91517 = Jpow(num(({ const Value t218764[] = {Value(u_91516), Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t218764, uint32_t(3)); })), 1.3);
(void)({ const Value t218765[] = {E2_91515, Value(1.0), ({ const Value t218766[] = {Value((-1.0)), Value(3.1), Value(q2_91517)}; call(G.mix3_265, undefined, t218766, uint32_t(3)); }), made(SHAPE(2152), {TX(1323), Value(1.0), ({ const Value t218767[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_91517 * 1.12)))}; call(G.mix3_265, undefined, t218767, uint32_t(3)); })})}; call(G.kid2_3692, undefined, t218765, uint32_t(4)); });
}
} else {
if ((u_91516 < 0.7)) {
(void)({ const Value t218768[] = {E2_91515, Value(1.0), Value(3.6), made(SHAPE(124), {TX(1239), Value((-1.0))})}; call(G.kid2_3692, undefined, t218768, uint32_t(4)); });
}
}
(void)({ const Value t218769[] = {E2_91515, Value(2.0), Value((-1.6)), made(SHAPE(2152), {TX(286), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_91516 - 0.5)))))})}; call(G.kid2_3692, undefined, t218769, uint32_t(4)); });
}
}
return undefined;
}
// more 117781
Value w15253(const Call& c) { (void)c;     Value K2_91753 = c[0]; Value Q6_91754 = c[1]; Value U2_91755 = c[2]; 
return f3520(K2_91753, Q6_91754, 57.4, U2_91755);
}
// height 117815
Value w15264(const Call& c) { (void)c;      
return Value(0.0);
}
// lamp6 119008
Value w15294(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91839 = c[0]; Value x_91840 = c[1]; Value y_91841 = c[2]; Value r4_91842 = c[3]; Value col_91843 = c[4]; Value a2_91844 = c[5]; 
if (less(a2_91844, Value(0.004), 0)) {
return undefined;
}
Value g_91845 = ({ const Value t219407 = c2_91839; ({ const Value t219408[] = {x_91840, y_91841, Value(0.0), x_91840, y_91841, r4_91842}; invoke(t219407, NM(44), SITE(137842), t219408, uint32_t(6)); }); });
(void)({ const Value t219409 = g_91845; ({ const Value t219410[] = {Value(0.0), ({ const Value t219411[] = {col_91843, a2_91844}; call(G.css2_2576, undefined, t219411, uint32_t(2)); })}; invoke(t219409, NM(45), SITE(137843), t219410, uint32_t(2)); }); });
(void)({ const Value t219412 = g_91845; ({ const Value t219413[] = {Value(0.35), ({ const Value t219414[] = {col_91843, Value((num(a2_91844) * 0.32))}; call(G.css2_2576, undefined, t219414, uint32_t(2)); })}; invoke(t219412, NM(45), SITE(137844), t219413, uint32_t(2)); }); });
(void)({ const Value t219415 = g_91845; ({ const Value t219416[] = {Value(1.0), ({ const Value t219417[] = {col_91843, Value(0.0)}; call(G.css2_2576, undefined, t219417, uint32_t(2)); })}; invoke(t219415, NM(45), SITE(137845), t219416, uint32_t(2)); }); });
(void)({ const Value t219418 = g_91845; set(c2_91839, NM(27), t219418, SITE(137846)); t219418; });
(void)({ const Value t219419 = c2_91839; ({ const Value t219420[] = {Value((num(x_91840) - num(r4_91842))), Value((num(y_91841) - num(r4_91842))), Value((2.0 * num(r4_91842))), Value((2.0 * num(r4_91842)))}; invoke(t219419, NM(46), SITE(137847), t219420, uint32_t(4)); }); });
return undefined;
}
// farcity 119927
Value w15349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92055 = c[0]; Value i_92056 = c[1]; Value T6_92057 = c[2]; 
const Value t219874 = K2_92055; needObject(t219874); Value c2_92058 = get(t219874, NM(186), SITE(138055)); Value L5_92059 = get(t219874, NM(207), SITE(138056)); Value m3_92060 = get(T6_92057, NM(302), SITE(138057)); Value X_92061 = get(T6_92057, NM(481), SITE(138058)); double R6_92063 = ((330.0 + (190.0 * num(f15350(1.0, i_92056)))) * num(m3_92060)); double H7_92064 = (R6_92063 * 0.42); Value y_92065 = add(get(T6_92057, NM(8), SITE(138059)), Value(2.0)); Value n3_92066 = get(L5_92059, NM(65), SITE(138060));
if ((({ Value t219875 = add(X_92061, Value((R6_92063 * 1.8))); less(t219875, get(get(K2_92055, NM(488), SITE(138061)), NM(7), SITE(138062)), 0); }) || ({ double t219876 = (num(X_92061) - (R6_92063 * 1.8)); less(Value(t219876), get(K2_92055, NM(526), SITE(138063)), 1); }))) {
return undefined;
}
if (less(n3_92066, Value(0.02), 1)) {
{
(void)({ const Value t219877 = c2_92058; invoke(t219877, NM(35), SITE(138064), nullptr, uint32_t(0)); });
(void)({ const Value t219878 = c2_92058; ({ const Value t219879[] = {X_92061, y_92065}; invoke(t219878, NM(187), SITE(138065), t219879, uint32_t(2)); }); });
(void)({ const Value t219880 = c2_92058; ({ const Value t219881[] = {Value(1.0), Value(0.16)}; invoke(t219880, NM(188), SITE(138066), t219881, uint32_t(2)); }); });
(void)({ const Value t219882[] = {K2_92055, Value(0.0), Value(0.0), Value((R6_92063 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_92066)))}; call(G.glow3_3197, undefined, t219882, uint32_t(6)); });
(void)({ const Value t219883 = c2_92058; invoke(t219883, NM(40), SITE(138067), nullptr, uint32_t(0)); });
}
}

(void)f15351(1.0, MISSING, c2_92058, X_92061, R6_92063, y_92065, H7_92064);
(void)({ const Value t219892 = ({ const Value t219884 = K2_92055; ({ const Value t219885[] = {({ const Value t219886 = K2_92055; ({ const Value t219887[] = {({ const Value t219888 = K2_92055; ({ const Value t219889[] = {({ const Value t219890 = L5_92059; ({ const Value t219891[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t219890, NM(193), SITE(138068), t219891, uint32_t(1)); }); }), get(L5_92059, NM(104), SITE(138069)), Value(0.3)}; invoke(t219888, NM(480), SITE(138070), t219889, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_92066)))}; invoke(t219886, NM(480), SITE(138071), t219887, uint32_t(3)); }); }), Value(0.8)}; invoke(t219884, NM(479), SITE(138072), t219885, uint32_t(2)); }); }); set(c2_92058, NM(27), t219892, SITE(138073)); t219892; });
(void)({ const Value t219893 = c2_92058; invoke(t219893, NM(204), SITE(138074), nullptr, uint32_t(0)); });
(void)({ const Value t219894 = c2_92058; invoke(t219894, NM(35), SITE(138075), nullptr, uint32_t(0)); });
(void)f15351(0.985, MISSING, c2_92058, X_92061, R6_92063, y_92065, H7_92064);
(void)({ const Value t219895 = c2_92058; invoke(t219895, NM(121), SITE(138076), nullptr, uint32_t(0)); });
if (less(n3_92066, Value(0.02), 1)) {
{
Value g_92073 = ({ const Value t219896 = c2_92058; ({ const Value t219897[] = {Value(0.0), Value((num(y_92065) - H7_92064)), Value(0.0), y_92065}; invoke(t219896, NM(301), SITE(138077), t219897, uint32_t(4)); }); });
(void)({ const Value t219898 = g_92073; ({ const Value t219899[] = {Value(0.0), ({ const Value t219900 = K2_92055; ({ const Value t219901[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_92066)))}; invoke(t219900, NM(479), SITE(138078), t219901, uint32_t(2)); }); })}; invoke(t219898, NM(45), SITE(138079), t219899, uint32_t(2)); }); });
(void)({ const Value t219902 = g_92073; ({ const Value t219903[] = {Value(1.0), ({ const Value t219904 = K2_92055; ({ const Value t219905[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_92066)))}; invoke(t219904, NM(479), SITE(138080), t219905, uint32_t(2)); }); })}; invoke(t219902, NM(45), SITE(138081), t219903, uint32_t(2)); }); });
(void)({ const Value t219906 = g_92073; set(c2_92058, NM(27), t219906, SITE(138082)); t219906; });
(void)({ const Value t219907 = c2_92058; ({ const Value t219908[] = {Value((num(X_92061) - R6_92063)), Value((num(y_92065) - H7_92064)), Value((2.0 * R6_92063)), Value(H7_92064)}; invoke(t219907, NM(46), SITE(138083), t219908, uint32_t(4)); }); });
}
}
{ Box* e_92074 = box(Value(0.0));
for (bool t219909 = false;; t219909 = true) { if (t219909) { e_92074 = box(e_92074->v); (e_92074->v = Value((num(e_92074->v) + 1.0)));
 } if (!less(e_92074->v, Value(15.0), 0)) break;
{
double u_92075 = (((num(add(e_92074->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_92076 = (Jpow(std::sin(std::acos(u_92075)), 0.86) * H7_92064); double h4_92077 = Jmin((top3_92076 * 0.82), ((30.0 + ((110.0 * num(({ const Value t219910[] = {get(i_92056, NM(516), SITE(138084)), e_92074->v, Value(2.0)}; call(G.hash_268, undefined, t219910, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_92075))))) * num(m3_92060))); double w_92078 = ((14.0 + (14.0 * num(({ const Value t219911[] = {get(i_92056, NM(516), SITE(138085)), e_92074->v, Value(3.0)}; call(G.hash_268, undefined, t219911, uint32_t(3)); })))) * num(m3_92060)); Value k_92079 = ({ Value t219913 = listed({TX(13642), TX(1108), TX(2338), TX(2339), TX(2340)}); element(t219913, double(i32((num(({ const Value t219912[] = {get(i_92056, NM(516), SITE(138086)), e_92074->v, Value(4.0)}; call(G.hash_268, undefined, t219912, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_92080 = Jmax(16.0, (Jround(((h4_92077 / num(m3_92060)) / 12.0)) * 12.0)); double wm_92081 = Jmax(12.0, (Jround(((w_92078 / num(m3_92060)) / 4.0)) * 4.0));
(void)({ const Value t219914[] = {K2_92055, glue({TX(13643), k_92079, TX(254), Value(wm_92081), TX(254), Value(hm_92080), TX(254), Value(Jmod(num(e_92074->v), 5.0))}), Value((wm_92081 * 1.4)), Value((-2.0)), Value((hm_92080 + 8.0)), add(X_92061, Value((u_92075 * R6_92063))), y_92065, m3_92060, Value(function(w15352, "", 1, {k_92079, Value(wm_92081), Value(hm_92080), Value(reinterpret_cast<uint64_t>(e_92074), 0)}, 2))}; call(G.lay2_7809, undefined, t219914, uint32_t(9)); });
}
} }
(void)({ const Value t219921 = ({ const Value t219915 = K2_92055; ({ const Value t219916[] = {({ const Value t219917 = K2_92055; ({ const Value t219918[] = {({ const Value t219919 = L5_92059; ({ const Value t219920[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t219919, NM(193), SITE(138087), t219920, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_92066)))}; invoke(t219917, NM(480), SITE(138088), t219918, uint32_t(3)); }); })}; invoke(t219915, NM(479), SITE(138089), t219916, uint32_t(1)); }); }); set(c2_92058, NM(27), t219921, SITE(138090)); t219921; });
(void)({ const Value t219922 = c2_92058; ({ const Value t219923[] = {Value((num(X_92061) - R6_92063)), Value((num(y_92065) - (7.0 * num(m3_92060)))), Value((2.0 * R6_92063)), Value(9.0)}; invoke(t219922, NM(46), SITE(138091), t219923, uint32_t(4)); }); });
(void)({ const Value t219924 = c2_92058; invoke(t219924, NM(40), SITE(138092), nullptr, uint32_t(0)); });
(void)({ const Value t219931 = ({ const Value t219925 = K2_92055; ({ const Value t219926[] = {({ const Value t219927 = K2_92055; ({ const Value t219928[] = {({ const Value t219929 = L5_92059; ({ const Value t219930[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t219929, NM(193), SITE(138093), t219930, uint32_t(1)); }); }), G.WHITE22_3807, Value((0.3 * num(n3_92066)))}; invoke(t219927, NM(480), SITE(138094), t219928, uint32_t(3)); }); }), Value(0.6)}; invoke(t219925, NM(479), SITE(138095), t219926, uint32_t(2)); }); }); set(c2_92058, NM(289), t219931, SITE(138096)); t219931; });
(void)({ const double t219932 = 0.9; set(c2_92058, NM(290), Value(t219932), SITE(138097)); t219932; });
(void)f15351(1.0, MISSING, c2_92058, X_92061, R6_92063, y_92065, H7_92064);
(void)({ const Value t219933 = c2_92058; invoke(t219933, NM(291), SITE(138098), nullptr, uint32_t(0)); });
(void)({ const Value t219934 = c2_92058; invoke(t219934, NM(119), SITE(138099), nullptr, uint32_t(0)); });
for (Walk t219935(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t219935.next();) { Value u_92083 = t219935.now();
{ double e_92084 = 0.0;
for (; (e_92084 <= 10.0); (e_92084 = (e_92084 + 1.0))) {
{
double a2_92085 = (((e_92084 / 10.0) * M_PI) / 2.0); Value x_92086 = add(X_92061, Value(((num(u_92083) * R6_92063) * std::cos(a2_92085)))); double yy_92087 = (num(y_92065) - (Jpow(std::sin(a2_92085), 0.86) * H7_92064));
(void)({ const Value t219937 = c2_92058; const Value t219938 = element(t219937, (truthy(e_92084) ? TX(257) : TX(258))); ({ const Value t219939[] = {x_92086, Value(yy_92087)}; call(t219938, t219937, t219939, uint32_t(2)); }); });
}
} }
}
for (Walk t219940(listed({Value(0.4), Value(0.75)})); t219940.next();) { Value v_92088 = t219940.now();
{
double h4_92089 = (Jpow(std::sin(num(v_92088)), 0.86) * H7_92064);
(void)({ const Value t219941 = c2_92058; ({ const Value t219942[] = {Value((num(X_92061) - (R6_92063 * std::cos(num(v_92088))))), Value((num(y_92065) - h4_92089))}; invoke(t219941, NM(326), SITE(138100), t219942, uint32_t(2)); }); });
(void)({ const Value t219943 = c2_92058; ({ const Value t219944[] = {add(X_92061, Value((R6_92063 * std::cos(num(v_92088))))), Value((num(y_92065) - h4_92089))}; invoke(t219943, NM(276), SITE(138101), t219944, uint32_t(2)); }); });
}
}
(void)({ const Value t219951 = ({ const Value t219945 = K2_92055; ({ const Value t219946[] = {({ const Value t219947 = K2_92055; ({ const Value t219948[] = {({ const Value t219949 = L5_92059; ({ const Value t219950[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t219949, NM(193), SITE(138102), t219950, uint32_t(1)); }); }), G.WHITE22_3807, Value(0.3)}; invoke(t219947, NM(480), SITE(138103), t219948, uint32_t(3)); }); }), Value(0.3)}; invoke(t219945, NM(479), SITE(138104), t219946, uint32_t(2)); }); }); set(c2_92058, NM(289), t219951, SITE(138105)); t219951; });
(void)({ const double t219952 = 0.7; set(c2_92058, NM(290), Value(t219952), SITE(138106)); t219952; });
(void)({ const Value t219953 = c2_92058; invoke(t219953, NM(291), SITE(138107), nullptr, uint32_t(0)); });
if (less(get(L5_92059, NM(513), SITE(138108)), Value(0.1), 1)) {
{
(void)({ const Value t219954[] = {({ const Value t219955[] = {get(L5_92059, NM(271), SITE(138109))}; call(G.sunLean_1026, undefined, t219955, uint32_t(1)); }), Value(function(w15353, "", 2, {K2_92055, L5_92059, c2_92058, X_92061, Value(R6_92063), y_92065, Value(H7_92064)}, 2))}; call(G.halves_1028, undefined, t219954, uint32_t(2)); });
}
}
return undefined;
}
// mare 121819
Value w15487(const Call& c) { Globals& G = *now_; (void)c;     Value X_92928 = c[0]; Value z_92929 = c[1]; Value base11_92930 = c[2]; Value k_92931 = c[3]; Value sd_92932 = c[4]; 
Value n3_92933 = ({ const Value t222367[] = {sd_92932, k_92931, X_92928, Value(((num(z_92929) * 0.42) + 230.0)), Value(((num(z_92929) * 0.15) + 70.0)), Value(((num(z_92929) * 0.05) + 22.0))}; call(G.N34_3889, undefined, t222367, uint32_t(6)); }); double low9_92934 = (9.5 * num(({ const Value t222368[] = {z_92929, Value(64.0), Value(190.0)}; call(G.ease_267, undefined, t222368, uint32_t(3)); })));
return Value(({ double t222376 = ({ double t222370 = ({ double t222369 = ((num(base11_92930) - 0.4) - low9_92934); (t222369 + (Jmin(3.5, (num(z_92929) * 0.012)) * num(n3_92933))); }); (t222370 + (less(z_92929, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_92933, Value(0.1)))) * num(z_92929)) * 0.012) : 0.0)); }); (t222376 + (less(z_92929, Value(5000.0), 1) ? ({ double t222375 = (620.0 * num(({ const Value t222371[] = {({ const Value t222372[] = {({ Value t222374 = ({ const Value t222373[] = {sd_92932, add(k_92931, Value(300.0)), Value((num(X_92928) / (num(z_92929) * 0.3)))}; call(G.noise_269, undefined, t222373, uint32_t(3)); }); add(t222374, Value((0.4 * num(n3_92933)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_267, undefined, t222372, uint32_t(3)); })}; call(G.S18_3890, undefined, t222371, uint32_t(1)); }))); (t222375 * (less(z_92929, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// function 122089
Value w15503(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_92990 = c.fn->held_()[0]; const Value K2_92987 = c.fn->held_()[1]; const Value P15_92993 = c.fn->held_()[2];  Value t_92994 = c[0]; Value a2_92995 = c[1]; Value b_92996 = c[2]; Value h4_92997 = c[3]; Value col_92998 = c[4]; Value t222456 = c[5]; if (t222456.undef()) t222456 = TX(11); Value al_92999 = t222456; Value t222457 = c[6]; if (t222457.undef()) t222457 = Value(700.0); Value w_93000 = t222457; 
if (((num(h4_92997) * num(m3_92990)) < 3.2)) {
return undefined;
}
const Value t222458 = K2_92987; needObject(t222458); Value c2_93001 = get(t222458, NM(186), SITE(139599));
(void)({ const Value t222460 = ({ const Value t222459[] = {Value((num(h4_92997) * num(m3_92990))), w_93000}; call(G.JF_3916, undefined, t222459, uint32_t(2)); }); set(c2_93001, NM(26), t222460, SITE(139600)); t222460; });
(void)({ const Value t222461 = al_92999; set(c2_93001, NM(31), t222461, SITE(139601)); t222461; });
(void)({ const Value t222462 = col_92998; set(c2_93001, NM(27), t222462, SITE(139602)); t222462; });
(void)({ const Value t222463 = c2_93001; ({ const Value t222464[] = {t_92994, ({ const Value t222465 = P15_92993; ({ const Value t222466[] = {a2_92995}; invoke(t222465, NM(481), SITE(139603), t222466, uint32_t(1)); }); }), ({ const Value t222467 = P15_92993; ({ const Value t222468[] = {b_92996}; invoke(t222467, NM(485), SITE(139604), t222468, uint32_t(1)); }); })}; invoke(t222463, NM(33), SITE(139605), t222464, uint32_t(3)); }); });
(void)({ const Value t222469 = TX(13); set(c2_93001, NM(31), t222469, SITE(139606)); t222469; });
return undefined;
}
// halo4 122194
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93073 = c[0]; Value P15_93074 = c[1]; Value a2_93075 = c[2]; Value b_93076 = c[3]; Value w_93077 = c[4]; Value h4_93078 = c[5]; Value q2_93079 = c[6]; Value al_93080 = c[7]; 
double n3_93081 = (num(({ const Value t222598[] = {K2_93073}; call(G.eve3_3926, undefined, t222598, uint32_t(1)); })) * num(al_93080));
if ((n3_93081 < 0.03)) {
return undefined;
}
const Value t222599 = K2_93073; needObject(t222599); Value c2_93082 = get(t222599, NM(186), SITE(139670)); double r4_93083 = (Jmax(num(w_93077), num(h4_93078)) * num(get(P15_93074, NM(302), SITE(139671))));
if ((r4_93083 < 7.0)) {
return undefined;
}
(void)({ const Value t222600 = c2_93082; invoke(t222600, NM(35), SITE(139672), nullptr, uint32_t(0)); });
(void)({ const Value t222601 = c2_93082; ({ const Value t222602[] = {({ const Value t222603 = P15_93074; ({ const Value t222604[] = {add(a2_93075, Value((num(w_93077) / 2.0)))}; invoke(t222603, NM(481), SITE(139673), t222604, uint32_t(1)); }); }), ({ const Value t222605 = P15_93074; ({ const Value t222606[] = {add(b_93076, Value((num(h4_93078) / 2.0)))}; invoke(t222605, NM(485), SITE(139674), t222606, uint32_t(1)); }); })}; invoke(t222601, NM(187), SITE(139675), t222602, uint32_t(2)); }); });
(void)({ const Value t222607 = c2_93082; ({ const Value t222608[] = {Value((less(w_93077, h4_93078, 3) ? 1.0 : Jmax(0.35, ((num(w_93077) / num(h4_93078)) * 1.6)))), Value((less(w_93077, h4_93078, 3) ? Jmax(0.35, ((num(h4_93078) / num(w_93077)) * 1.6)) : 1.0))}; invoke(t222607, NM(188), SITE(139676), t222608, uint32_t(2)); }); });
(void)({ const Value t222609[] = {K2_93073, Value((r4_93083 * 0.85)), q2_93079, Value(n3_93081)}; call(G.soft6_3930, undefined, t222609, uint32_t(4)); });
(void)({ const Value t222610 = c2_93082; invoke(t222610, NM(40), SITE(139677), nullptr, uint32_t(0)); });
return undefined;
}
// can3 123038
Value w15603(const Call& c) { (void)c;     Value w_93516 = c[0]; Value h4_93517 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_93518 = ({ const Value t223351 = global(NM(5), SITE(140004)); ({ const Value t223352[] = {TX(19)}; invoke(t223351, NM(41), SITE(140005), t223352, uint32_t(1)); }); });
(void)({ const Value t223353 = w_93516; set(o_93518, NM(29), t223353, SITE(140006)); t223353; });
(void)({ const Value t223354 = h4_93517; set(o_93518, NM(42), t223354, SITE(140007)); t223354; });
return o_93518;
}
// looksAt 124434
Value w15654(const Call& c) { (void)c;     Value K2_93755 = c[0]; Value l_93756 = c[1]; 
return ({ const Value t223676 = listed({Value((num(get(K2_93755, NM(613), SITE(140151))) - 40.0)), get(K2_93755, NM(103), SITE(140152)), add(get(K2_93755, NM(614), SITE(140153)), Value(40.0))}); ({ const Value t223677[] = {Value(function(w15655, "", 1, {l_93756, K2_93755}, 2))}; invoke(t223676, NM(73), SITE(140154), t223677, uint32_t(1)); }); });
}
// pole2 124535
Value w15666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93822 = c[0]; Value P15_93823 = c[1]; Value a2_93824 = c[2]; Value h4_93825 = c[3]; Value w_93826 = c[4]; Value hh_93827 = c[5]; Value t_93828 = c[6]; Value q2_93829 = c[7]; Value t223794 = c[8]; if (t223794.undef()) t223794 = Value(object()); Value o_93830 = t223794; 
Value f3_93831 = ({ const Value t223795[] = {K2_93822}; call(G.near6_3193, undefined, t223795, uint32_t(1)); });
(void)({ const Value t223796 = P15_93823; ({ const Value t223797[] = {listed({listed({listed({a2_93824, Value(0.0)}), listed({a2_93824, h4_93825})})}), ({ const Value t223798[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_93831, undefined, t223798, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_93823, NM(302), SITE(140209))))))}; invoke(t223796, NM(210), SITE(140210), t223797, uint32_t(3)); }); });
(void)({ const Value t223799[] = {K2_93822, P15_93823, Value((num(a2_93824) - (num(w_93826) / 2.0))), h4_93825, w_93826, hh_93827, t_93828, q2_93829, o_93830}; call(G.plate5_3932, undefined, t223799, uint32_t(9)); });
return undefined;
}
// line5 125217
Value w15673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93881 = c[0]; Value i_93882 = c[1]; Value T6_93883 = c[2]; Value low9_93884 = c[3]; 
Value P15_93885 = ({ const Value t223935[] = {K2_93881, T6_93883}; call(G.at10_4034, undefined, t223935, uint32_t(2)); }); Value m3_93886 = get(T6_93883, NM(302), SITE(140270)); const Value t223936 = K2_93881; needObject(t223936); Value c2_93887 = get(t223936, NM(186), SITE(140271)); Value L5_93888 = get(t223936, NM(207), SITE(140272)); double H7_93889 = 9.5; double A3_93890 = 1500.0; Value f3_93891 = get(T6_93883, NM(484), SITE(140273)); double P05_93892 = Jmax((-A3_93890), (truthy(get(P15_93885, NM(3383), SITE(140277))) ? 0.0 : ((({ Value t223937 = get(get(K2_93881, NM(488), SITE(140274)), NM(7), SITE(140275)); (num(t223937) - num(get(T6_93883, NM(481), SITE(140276)))); }) / num(m3_93886)) - 30.0))); double P1_93893 = Jmin(A3_93890, ((({ Value t223938 = get(K2_93881, NM(526), SITE(140278)); (num(t223938) - num(get(T6_93883, NM(481), SITE(140279)))); }) / num(m3_93886)) + 30.0));
if ((P1_93893 > P05_93892)) {
{
(void)({ const Value t223939 = c2_93887; invoke(t223939, NM(119), SITE(140280), nullptr, uint32_t(0)); });
{ double e_93896 = std::floor((P05_93892 / 25.0));
for (; (e_93896 <= (P1_93893 / 25.0)); (e_93896 = (e_93896 + 1.0))) {
(void)({ const Value t223941 = c2_93887; ({ const Value t223942[] = {({ const Value t223943 = P15_93885; ({ const Value t223944[] = {Value(((e_93896 * 25.0) - 1.6))}; invoke(t223943, NM(481), SITE(140281), t223944, uint32_t(1)); }); }), ({ const Value t223945 = P15_93885; ({ const Value t223946[] = {Value((H7_93889 - 1.8))}; invoke(t223945, NM(485), SITE(140282), t223946, uint32_t(1)); }); }), Value((3.2 * num(m3_93886))), Value((((H7_93889 - 1.8) - num(({ const Value t223947[] = {Value((e_93896 * 25.0))}; call(low9_93884, undefined, t223947, uint32_t(1)); }))) * num(m3_93886)))}; invoke(t223941, NM(120), SITE(140283), t223942, uint32_t(4)); }); });
} }
(void)({ const Value t223949 = ({ const Value t223948[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_93891, undefined, t223948, uint32_t(1)); }); set(c2_93887, NM(27), t223949, SITE(140284)); t223949; });
(void)({ const Value t223950 = c2_93887; invoke(t223950, NM(204), SITE(140285), nullptr, uint32_t(0)); });
(void)({ const Value t223951 = P15_93885; ({ const Value t223952[] = {Value(P05_93892), Value((H7_93889 - 1.9)), Value((P1_93893 - P05_93892)), Value(1.9), ({ const Value t223953[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_93891, undefined, t223953, uint32_t(1)); }), Value(false)}; invoke(t223951, NM(488), SITE(140286), t223952, uint32_t(6)); }); });
(void)({ const Value t223954 = P15_93885; ({ const Value t223955[] = {Value(P05_93892), Value(H7_93889), Value((P1_93893 - P05_93892)), Value(1.1), ({ const Value t223956[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_93891, undefined, t223956, uint32_t(1)); }), Value(false)}; invoke(t223954, NM(488), SITE(140287), t223955, uint32_t(6)); }); });
(void)({ const Value t223957 = P15_93885; ({ const Value t223958[] = {listed({listed({listed({Value(P05_93892), Value((H7_93889 + 1.1))}), listed({Value(P1_93893), Value((H7_93889 + 1.1))})}), listed({listed({Value(P05_93892), Value((H7_93889 - 1.9))}), listed({Value(P1_93893), Value((H7_93889 - 1.9))})})}), get(T6_93883, NM(49), SITE(140288)), Value(0.8)}; invoke(t223957, NM(210), SITE(140289), t223958, uint32_t(3)); }); });
Value po_93894 = Value(array());
{ double e_93897 = std::floor((P05_93892 / 50.0));
for (; (e_93897 <= (P1_93893 / 50.0)); (e_93897 = (e_93897 + 1.0))) {
(void)({ const Value t223960 = po_93894; ({ const Value t223961[] = {listed({listed({Value((e_93897 * 50.0)), Value((H7_93889 + 1.0))}), listed({Value((e_93897 * 50.0)), Value((H7_93889 + 7.6))}), listed({Value(((e_93897 * 50.0) + 3.0)), Value((H7_93889 + 7.4))})})}; invoke(t223960, NM(2), SITE(140290), t223961, uint32_t(1)); }); });
} }
(void)({ const Value t223962 = P15_93885; ({ const Value t223963[] = {po_93894, ({ const Value t223964[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_93891, undefined, t223964, uint32_t(1)); }), Value(1.0)}; invoke(t223962, NM(210), SITE(140291), t223963, uint32_t(3)); }); });
(void)({ const Value t223965 = P15_93885; ({ const Value t223966[] = {listed({listed({listed({Value(P05_93892), Value((H7_93889 + 6.6))}), listed({Value(P1_93893), Value((H7_93889 + 6.6))})}), listed({listed({Value(P05_93892), Value((H7_93889 + 7.6))}), listed({Value(P1_93893), Value((H7_93889 + 7.6))})})}), get(T6_93883, NM(49), SITE(140292)), Value(0.5)}; invoke(t223965, NM(210), SITE(140293), t223966, uint32_t(3)); }); });
Value t_93895 = f532(i_93882, get(K2_93881, NM(507), SITE(140294)));
if (truthy(t_93895)) {
{
Value d_93898 = get(t_93895, NM(370), SITE(140295)); double x_93899 = ({ Value t223967 = get(t_93895, NM(7), SITE(140296)); (num(t223967) - num(get(i_93882, NM(103), SITE(140297)))); }); Value L__93900 = get(t_93895, NM(85), SITE(140298)); double a2_93901 = (less(d_93898, Value(0.0), 1) ? (x_93899 - num(L__93900)) : x_93899); Value b_93902 = (less(d_93898, Value(0.0), 1) ? Value(x_93899) : add(Value(x_93899), L__93900)); double a1_93903 = Jmax(a2_93901, P05_93892); double b1_93904 = Jmin(num(b_93902), P1_93893);
if ((b1_93904 > a1_93903)) {
{
double N8_93905 = 13.0; Value w_93906 = ({ const Value t223968[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_93891, undefined, t223968, uint32_t(1)); }); Value body3_93907 = listed({listed({Value((a2_93901 + (less(d_93898, Value(0.0), 1) ? 0.0 : N8_93905))), Value((H7_93889 + 4.4))}), listed({Value((num(b_93902) - (less(d_93898, Value(0.0), 1) ? N8_93905 : 0.0))), Value((H7_93889 + 4.4))})});
(void)({ const Value t223969 = c2_93887; invoke(t223969, NM(35), SITE(140299), nullptr, uint32_t(0)); });
(void)({ const Value t223970 = c2_93887; invoke(t223970, NM(119), SITE(140300), nullptr, uint32_t(0)); });
(void)({ const Value t223971 = c2_93887; ({ const Value t223972[] = {({ const Value t223973 = P15_93885; ({ const Value t223974[] = {Value(P05_93892)}; invoke(t223973, NM(481), SITE(140301), t223974, uint32_t(1)); }); }), Value(0.0), Value(((P1_93893 - P05_93892) * num(m3_93886))), Value(9999.0)}; invoke(t223971, NM(120), SITE(140302), t223972, uint32_t(4)); }); });
(void)({ const Value t223975 = c2_93887; invoke(t223975, NM(121), SITE(140303), nullptr, uint32_t(0)); });

(void)({ const Value t223976 = P15_93885; ({ const Value t223977[] = {element(element(body3_93907, 0.0), 0.0), Value((H7_93889 + 0.9)), Value(({ Value t223978 = element(element(body3_93907, 1.0), 0.0); (num(t223978) - num(element(element(body3_93907, 0.0), 0.0))); })), Value(3.5), w_93906, Value(false)}; invoke(t223976, NM(488), SITE(140304), t223977, uint32_t(6)); }); });
(void)f15674((num(b_93902) - N8_93905), 1.0, P15_93885, H7_93889, N8_93905, w_93906);
(void)f15674((a2_93901 + N8_93905), (-1.0), P15_93885, H7_93889, N8_93905, w_93906);
(void)({ const Value t223979 = P15_93885; ({ const Value t223980[] = {Value((a2_93901 + 3.0)), Value((H7_93889 + 1.5)), Value((num(L__93900) - 6.0)), Value(0.5), ({ const Value t223981[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_93891, undefined, t223981, uint32_t(1)); }), Value(false)}; invoke(t223979, NM(488), SITE(140305), t223980, uint32_t(6)); }); });
(void)({ const Value t223982 = c2_93887; invoke(t223982, NM(119), SITE(140306), nullptr, uint32_t(0)); });
{ double q2_93912 = std::floor((a1_93903 / 1.3));
for (; (q2_93912 <= (b1_93904 / 1.3)); (q2_93912 = (q2_93912 + 1.0))) {
{
double X_93913 = (q2_93912 * 1.3);
if ((((X_93913 > (a2_93901 + (N8_93905 * 0.8))) && (X_93913 < (num(b_93902) - (N8_93905 * 0.8)))) && (std::fabs(Jmod((X_93913 - a2_93901), 25.0)) > 2.4))) {
(void)({ const Value t223984 = c2_93887; ({ const Value t223985[] = {({ const Value t223986 = P15_93885; ({ const Value t223987[] = {Value(X_93913)}; invoke(t223986, NM(481), SITE(140307), t223987, uint32_t(1)); }); }), ({ const Value t223988 = P15_93885; ({ const Value t223989[] = {Value((H7_93889 + 3.5))}; invoke(t223988, NM(485), SITE(140308), t223989, uint32_t(1)); }); }), Value((0.75 * num(m3_93886))), Value(Jmax(1.0, (0.75 * num(m3_93886))))}; invoke(t223984, NM(120), SITE(140309), t223985, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t223997 = ({ const Value t223990 = K2_93881; ({ const Value t223991[] = {({ const Value t223992 = K2_93881; ({ const Value t223993[] = {({ const Value t223994 = L5_93888; ({ const Value t223995[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t223994, NM(193), SITE(140310), t223995, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t223996[] = {K2_93881}; call(G.eve3_3926, undefined, t223996, uint32_t(1)); })}; invoke(t223992, NM(480), SITE(140311), t223993, uint32_t(3)); }); })}; invoke(t223990, NM(479), SITE(140312), t223991, uint32_t(1)); }); }); set(c2_93887, NM(27), t223997, SITE(140313)); t223997; });
(void)({ const Value t223998 = c2_93887; invoke(t223998, NM(204), SITE(140314), nullptr, uint32_t(0)); });
double hx7_93909 = (less(d_93898, Value(0.0), 1) ? (num(b_93902) - 2.0) : (a2_93901 + 2.0));
if (less(({ const Value t223999[] = {K2_93881}; call(G.eve3_3926, undefined, t223999, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224000[] = {K2_93881, ({ const Value t224001 = P15_93885; ({ const Value t224002[] = {Value(hx7_93909)}; invoke(t224001, NM(481), SITE(140315), t224002, uint32_t(1)); }); }), ({ const Value t224003 = P15_93885; ({ const Value t224004[] = {Value((H7_93889 + 1.7))}; invoke(t224003, NM(485), SITE(140316), t224004, uint32_t(1)); }); }), Value((9.0 * num(m3_93886))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t224005[] = {K2_93881}; call(G.eve3_3926, undefined, t224005, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t224000, uint32_t(6)); });
}
(void)({ const Value t224006 = c2_93887; invoke(t224006, NM(40), SITE(140317), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t224007(listed({Value((-1.0)), Value(1.0)})); t224007.next();) { Value e_93914 = t224007.now();
if ((({ Value t224011 = ({ const Value t224008 = P15_93885; ({ const Value t224009[] = {Value((num(e_93914) * A3_93890))}; invoke(t224008, NM(481), SITE(140318), t224009, uint32_t(1)); }); }); less(t224011, Value(({ Value t224010 = get(get(K2_93881, NM(488), SITE(140319)), NM(7), SITE(140320)); (num(t224010) - (90.0 * num(m3_93886))); })), 1); }) && ({ Value t224015 = ({ const Value t224012 = P15_93885; ({ const Value t224013[] = {Value((num(e_93914) * A3_93890))}; invoke(t224012, NM(481), SITE(140321), t224013, uint32_t(1)); }); }); less(t224015, ({ Value t224014 = get(K2_93881, NM(526), SITE(140322)); add(t224014, Value((90.0 * num(m3_93886)))); }), 0); }))) {
{
double y02_93915 = ({ Value t224018 = ({ const Value t224016[] = {Value(((num(e_93914) * A3_93890) - 60.0))}; call(low9_93884, undefined, t224016, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t224018)), num(({ const Value t224017[] = {Value(((num(e_93914) * A3_93890) + 60.0))}; call(low9_93884, undefined, t224017, uint32_t(1)); }))); });
(void)({ const Value t224019 = P15_93885; ({ const Value t224020[] = {listed({listed({Value(((num(e_93914) * A3_93890) - 60.0)), Value(y02_93915)}), listed({Value(((num(e_93914) * A3_93890) - 46.0)), Value(14.0), Value(((num(e_93914) * A3_93890) - 20.0)), Value(22.0)}), listed({Value((num(e_93914) * A3_93890)), Value(30.0), Value(((num(e_93914) * A3_93890) + 24.0)), Value(21.0)}), listed({Value(((num(e_93914) * A3_93890) + 50.0)), Value(14.0), Value(((num(e_93914) * A3_93890) + 62.0)), Value(y02_93915)})}), ({ const Value t224021[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_93891, undefined, t224021, uint32_t(1)); })}; invoke(t224019, NM(722), SITE(140323), t224020, uint32_t(2)); }); });
(void)({ const Value t224022 = P15_93885; ({ const Value t224023[] = {listed({listed({Value((({ double t224024 = (num(e_93914) * A3_93890); (t224024 - (num(e_93914) * 34.0)); }) - 5.0)), Value((H7_93889 - 0.5))}), listed({Value((({ double t224025 = (num(e_93914) * A3_93890); (t224025 - (num(e_93914) * 34.0)); }) - 5.0)), Value((H7_93889 + 5.0))}), listed({Value(({ double t224026 = (num(e_93914) * A3_93890); (t224026 - (num(e_93914) * 34.0)); })), Value((H7_93889 + 7.4))}), listed({Value((({ double t224027 = (num(e_93914) * A3_93890); (t224027 - (num(e_93914) * 34.0)); }) + 5.0)), Value((H7_93889 + 5.0))}), listed({Value((({ double t224028 = (num(e_93914) * A3_93890); (t224028 - (num(e_93914) * 34.0)); }) + 5.0)), Value((H7_93889 - 0.5))})}), ({ const Value t224029[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_93891, undefined, t224029, uint32_t(1)); })}; invoke(t224022, NM(487), SITE(140324), t224023, uint32_t(2)); }); });
{ double k_93916 = 0.0;
for (; (k_93916 < 16.0); (k_93916 = (k_93916 + 1.0))) {
(void)({ const Value t224031[] = {K2_93881, P15_93885, Value(({ double t224032 = ((num(e_93914) * A3_93890) - 54.0); (t224032 + (k_93916 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t224033 = T6_93883; ({ const Value t224034[] = {Value((50.0 + k_93916))}; invoke(t224033, NM(61), SITE(140325), t224034, uint32_t(1)); }); }))))), (truthy(Jmod(k_93916, 3.0)) ? TX(2388) : TX(2389)), ({ const Value t224035[] = {({ Value t224036 = get(i_93882, NM(516), SITE(140326)); add(t224036, Value(k_93916)); }), Value(6.0)}; call(G.mod2_3980, undefined, t224035, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_93916 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3967, undefined, t224031, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// function 125395
Value w15689(const Call& c) { (void)c;   Box* q2_94013 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __94016 = c[0]; Value e_94017 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_94017)) / 12.0))), Value(f15688((num(e_94017) / 12.0), q2_94013))});
}
// waterfall 125484
Value w15701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94086 = c[0]; Value i_94087 = c[1]; Value T6_94088 = c[2]; 
Value P15_94089 = ({ const Value t224524[] = {K2_94086, T6_94088}; call(G.at10_4034, undefined, t224524, uint32_t(2)); }); const Value t224525 = K2_94086; needObject(t224525); Value c2_94090 = get(t224525, NM(186), SITE(140596)); Value L5_94091 = get(t224525, NM(207), SITE(140597)); Value q2_94092 = get(T6_94088, NM(484), SITE(140598)); double H7_94093 = (34.0 + (26.0 * num(({ const Value t224526 = T6_94088; ({ const Value t224527[] = {Value(1.0)}; invoke(t224526, NM(61), SITE(140599), t224527, uint32_t(1)); }); })))); double W9_94094 = (5.0 + (4.0 * num(({ const Value t224528 = T6_94088; ({ const Value t224529[] = {Value(2.0)}; invoke(t224528, NM(61), SITE(140600), t224529, uint32_t(1)); }); })))); Value white2_94095 = ({ const Value t224530 = K2_94086; ({ const Value t224531[] = {({ const Value t224532 = K2_94086; ({ const Value t224533[] = {get(i_94087, NM(522), SITE(140601)), ({ const Value t224534 = get(K2_94086, NM(207), SITE(140602)); ({ const Value t224535[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t224534, NM(193), SITE(140603), t224535, uint32_t(1)); }); })}; invoke(t224532, NM(372), SITE(140604), t224533, uint32_t(2)); }); }), Value(0.92)}; invoke(t224530, NM(479), SITE(140605), t224531, uint32_t(2)); }); });
Value edge8_94097 = listed({listed({Value((-78.0)), Value((-6.0))})});
{ double x_94100 = (-74.0);
for (; (x_94100 <= 76.0); (void)(x_94100 = (x_94100 + 3.0))) {
(void)({ const Value t224537 = edge8_94097; ({ const Value t224538[] = {listed({Value(x_94100), Value(Jmax((-5.0), (f15702(x_94100, H7_94093, i_94087) - 5.0)))})}; invoke(t224537, NM(2), SITE(140606), t224538, uint32_t(1)); }); });
} }
(void)({ const Value t224539 = edge8_94097; ({ const Value t224540[] = {listed({Value(80.0), Value((-6.0))})}; invoke(t224539, NM(2), SITE(140607), t224540, uint32_t(1)); }); });
(void)({ const Value t224541 = P15_94089; ({ const Value t224542[] = {edge8_94097, ({ const Value t224543[] = {listed({Value(52.0), Value(76.0), Value(46.0)})}; call(q2_94092, undefined, t224543, uint32_t(1)); })}; invoke(t224541, NM(487), SITE(140608), t224542, uint32_t(2)); }); });
{ double row9_94101 = 0.0;
for (; (row9_94101 < 4.0); (row9_94101 = (row9_94101 + 1.0))) {
{ double e_94102 = 0.0;
for (; (e_94102 < 30.0); (e_94102 = (e_94102 + 1.0))) {
{
double x_94103 = ({ double t224550 = ({ double t224549 = ((-72.0) + (e_94102 * 5.0)); (t224549 + (3.4 * (num(({ const Value t224546 = T6_94088; ({ const Value t224547[] = {Value(({ double t224548 = (60.0 + e_94102); (t224548 + (31.0 * row9_94101)); }))}; invoke(t224546, NM(61), SITE(140609), t224547, uint32_t(1)); }); })) - 0.5))); }); (t224550 + (double(i32(row9_94101) & i32(1.0)) * 2.5)); }); double y_94104 = ({ double t224551 = (f15702(x_94103, H7_94093, i_94087) - 4.0); (t224551 - (11.0 * row9_94101)); });
if (((y_94104 < (truthy(row9_94101) ? 2.0 : (-3.0))) || ((std::fabs(x_94103) < (17.0 - (4.0 * (1.0 - (row9_94101 / 3.0))))) && (y_94104 < (H7_94093 * 0.98))))) {
continue;
}
(void)({ const Value t224552[] = {K2_94086, P15_94089, Value(x_94103), Value((9.0 + (7.0 * num(({ const Value t224553 = T6_94088; ({ const Value t224554[] = {Value(({ double t224555 = (190.0 + e_94102); (t224555 + (31.0 * row9_94101)); }))}; invoke(t224553, NM(61), SITE(140610), t224554, uint32_t(1)); }); }))))), ((Jmod(({ double t224556 = (e_94102 * 7.0); (t224556 + (row9_94101 * 3.0)); }), 5.0) < 3.0) ? TX(2388) : TX(2389)), ({ const Value t224557[] = {({ Value t224559 = ({ Value t224558 = get(i_94087, NM(516), SITE(140611)); add(t224558, Value(e_94102)); }); add(t224559, Value(row9_94101)); }), Value(6.0)}; call(G.mod2_3980, undefined, t224557, uint32_t(2)); }), null, Value(Jmax((-1.0), y_94104))}; call(G.grow2_3967, undefined, t224552, uint32_t(8)); });
}
} }
} }
(void)({ const Value t224560 = P15_94089; ({ const Value t224561[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_94093 * 0.22))}), listed({Value((-18.0)), Value((H7_94093 * 0.38))}), listed({Value((-14.0)), Value((H7_94093 * 0.56))}), listed({Value((-14.5)), Value((H7_94093 * 0.7))}), listed({Value((-10.0)), Value((H7_94093 * 0.84))}), listed({Value((-8.0)), Value((H7_94093 + 1.0))}), listed({Value((-3.0)), Value((H7_94093 + 3.4))}), listed({Value(5.0), Value((H7_94093 + 4.0))}), listed({Value(9.0), Value((H7_94093 * 0.97))}), listed({Value(13.0), Value((H7_94093 * 0.84))}), listed({Value(13.6), Value((H7_94093 * 0.68))}), listed({Value(17.0), Value((H7_94093 * 0.5))}), listed({Value(16.4), Value((H7_94093 * 0.3))}), listed({Value(21.0), Value((H7_94093 * 0.12))}), listed({Value(22.0), Value((-4.0))})}), ({ const Value t224562[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_94092, undefined, t224562, uint32_t(1)); })}; invoke(t224560, NM(487), SITE(140612), t224561, uint32_t(2)); }); });
(void)({ const Value t224563 = P15_94089; ({ const Value t224564[] = {listed({listed({Value((-18.0)), Value((H7_94093 * 0.38))}), listed({Value((-14.0)), Value((H7_94093 * 0.56))}), listed({Value((-14.5)), Value((H7_94093 * 0.7))}), listed({Value((-10.0)), Value((H7_94093 * 0.84))}), listed({Value((-9.0)), Value((H7_94093 * 0.6))}), listed({Value((-12.0)), Value((H7_94093 * 0.46))}), listed({Value((-11.0)), Value((H7_94093 * 0.3))})}), ({ const Value t224565[] = {listed({Value(114.0), Value(113.0), Value(103.0)})}; call(q2_94092, undefined, t224565, uint32_t(1)); }), Value(false)}; invoke(t224563, NM(487), SITE(140613), t224564, uint32_t(3)); }); });
(void)({ const Value t224566 = P15_94089; ({ const Value t224567[] = {listed({listed({Value(9.0), Value((H7_94093 * 0.97))}), listed({Value(13.0), Value((H7_94093 * 0.84))}), listed({Value(13.6), Value((H7_94093 * 0.68))}), listed({Value(9.5), Value((H7_94093 * 0.6))}), listed({Value(7.5), Value((H7_94093 * 0.8))})}), ({ const Value t224568[] = {listed({Value(112.0), Value(111.0), Value(101.0)})}; call(q2_94092, undefined, t224568, uint32_t(1)); }), Value(false)}; invoke(t224566, NM(487), SITE(140614), t224567, uint32_t(3)); }); });
(void)({ const Value t224569 = P15_94089; ({ const Value t224570[] = {listed({listed({Value(17.0), Value((H7_94093 * 0.5))}), listed({Value(16.4), Value((H7_94093 * 0.3))}), listed({Value(21.0), Value((H7_94093 * 0.12))}), listed({Value(22.0), Value((-4.0))}), listed({Value(11.0), Value((-4.0))}), listed({Value(13.0), Value((H7_94093 * 0.26))})}), ({ const Value t224571[] = {listed({Value(80.0), Value(82.0), Value(76.0)})}; call(q2_94092, undefined, t224571, uint32_t(1)); }), Value(false)}; invoke(t224569, NM(487), SITE(140615), t224570, uint32_t(3)); }); });
(void)({ const Value t224572 = P15_94089; ({ const Value t224573[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_94093 * 0.22))}), listed({Value((-12.0)), Value((H7_94093 * 0.14))}), listed({Value((-9.0)), Value((-4.0))})}), ({ const Value t224574[] = {listed({Value(82.0), Value(84.0), Value(78.0)})}; call(q2_94092, undefined, t224574, uint32_t(1)); }), Value(false)}; invoke(t224572, NM(487), SITE(140616), t224573, uint32_t(3)); }); });
(void)({ const Value t224575 = P15_94089; ({ const Value t224576[] = {listed({listed({listed({Value((-12.0)), Value((H7_94093 * 0.7))}), listed({Value((-9.0)), Value((H7_94093 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H7_94093 * 0.74))}), listed({Value(10.0), Value((H7_94093 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H7_94093 * 0.4))}), listed({Value((-12.0)), Value((H7_94093 * 0.2))})})}), ({ const Value t224577[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_94092, undefined, t224577, uint32_t(1)); }), Value(1.0)}; invoke(t224575, NM(210), SITE(140617), t224576, uint32_t(3)); }); });
(void)({ const Value t224578 = P15_94089; ({ const Value t224579[] = {listed({listed({Value(((-W9_94094) / 2.0)), Value(H7_94093)}), listed({Value((W9_94094 / 2.0)), Value(H7_94093)}), listed({Value((W9_94094 * 0.62)), Value((H7_94093 * 0.5))}), listed({Value((W9_94094 * 0.8)), Value(0.0)}), listed({Value(((-W9_94094) * 0.8)), Value(0.0)}), listed({Value(((-W9_94094) * 0.56)), Value((H7_94093 * 0.5))})}), white2_94095, Value(false)}; invoke(t224578, NM(487), SITE(140618), t224579, uint32_t(3)); }); });
Value l_94098 = Value(array());
{ double e_94105 = 0.0;
for (; (e_94105 < 16.0); (e_94105 = (e_94105 + 1.0))) {
{
Value u_94106 = ({ Value t224581 = get(K2_94086, NM(507), SITE(140619)); double t224582 = e_94105; f379(t224581, 0.5, t224582, Value(16.0), get(i_94087, NM(516), SITE(140620))); }); double x_94107 = (((num(({ const Value t224583 = T6_94088; ({ const Value t224584[] = {Value((20.0 + e_94105))}; invoke(t224583, NM(61), SITE(140621), t224584, uint32_t(1)); }); })) - 0.5) * W9_94094) * 1.1);
(void)({ const Value t224585 = l_94098; ({ const Value t224586[] = {listed({listed({Value(x_94107), Value((H7_94093 * (1.0 - num(u_94106))))}), listed({Value((x_94107 * 1.05)), Value(Jmax(0.0, ((H7_94093 * (1.0 - num(u_94106))) - 4.0)))})})}; invoke(t224585, NM(2), SITE(140622), t224586, uint32_t(1)); }); });
}
} }
(void)({ const Value t224587 = P15_94089; ({ const Value t224588[] = {l_94098, ({ const Value t224589 = K2_94086; ({ const Value t224590[] = {({ const Value t224591 = K2_94086; ({ const Value t224592[] = {get(i_94087, NM(522), SITE(140623)), ({ const Value t224593 = get(K2_94086, NM(207), SITE(140624)); ({ const Value t224594[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t224593, NM(193), SITE(140625), t224594, uint32_t(1)); }); })}; invoke(t224591, NM(372), SITE(140626), t224592, uint32_t(2)); }); }), Value(0.7)}; invoke(t224589, NM(479), SITE(140627), t224590, uint32_t(2)); }); }), Value(1.0)}; invoke(t224587, NM(210), SITE(140628), t224588, uint32_t(3)); }); });
(void)({ const Value t224595[] = {K2_94086, P15_94089, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_94087, NM(516), SITE(140629))}; call(G.steam_3975, undefined, t224595, uint32_t(8)); });
{ double e_94108 = 0.0;
for (; (e_94108 < 10.0); (e_94108 = (e_94108 + 1.0))) {
{
double x_94109 = ((e_94108 < 5.0) ? ((-26.0) + (e_94108 * 4.0)) : (10.0 + ((e_94108 - 5.0) * 4.0)));
(void)({ const Value t224597[] = {K2_94086, P15_94089, Value(x_94109), Value((8.0 + (6.0 * num(({ const Value t224598 = T6_94088; ({ const Value t224599[] = {Value((40.0 + e_94108))}; invoke(t224598, NM(61), SITE(140630), t224599, uint32_t(1)); }); }))))), (truthy(Jmod(e_94108, 3.0)) ? TX(2388) : TX(2478)), ({ const Value t224600[] = {({ Value t224601 = get(i_94087, NM(516), SITE(140631)); add(t224601, Value(e_94108)); }), Value(6.0)}; call(G.mod2_3980, undefined, t224600, uint32_t(2)); }), null, Value((H7_94093 * (0.1 + (0.72 * ((e_94108 < 5.0) ? (e_94108 / 5.0) : (1.0 - ((e_94108 - 5.0) / 5.0)))))))}; call(G.grow2_3967, undefined, t224597, uint32_t(8)); });
}
} }
if (less(({ const Value t224602 = T6_94088; ({ const Value t224603[] = {Value(5.0)}; invoke(t224602, NM(61), SITE(140632), t224603, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t224604[] = {K2_94086, P15_94089, Value(((-W9_94094) - 6.0)), Value(4.0), G.VERM_3911, Value(object())}; call(G.torii_3937, undefined, t224604, uint32_t(6)); });
}
}
return undefined;
}
// posts 126194
Value w15763(const Call& c) { (void)c;     Value K2_94594 = c[0]; Value a2_94595 = c[1]; Value b_94596 = c[2]; Value z_94597 = c[3]; Value S44_94598 = c[4]; Value h0_94599 = c[5]; Value h1_94600 = c[6]; Value col_94601 = c[7]; Value w_94602 = c[8]; 
const Value t226053 = K2_94594; needObject(t226053); Value c2_94603 = get(t226053, NM(186), SITE(141369)); Value PX_94604 = get(t226053, NM(523), SITE(141370)); Value PY_94605 = get(t226053, NM(524), SITE(141371)); Value world_94606 = get(t226053, NM(515), SITE(141372));
(void)({ const Value t226054 = c2_94603; invoke(t226054, NM(119), SITE(141373), nullptr, uint32_t(0)); });
{ Value X_94607 = Value((std::ceil((num(a2_94595) / num(S44_94598))) * num(S44_94598)));
for (; less(X_94607, b_94596, 2); (void)(X_94607 = add(X_94607, S44_94598))) {
{
Value x_94608 = ({ const Value t226056[] = {X_94607, z_94597}; call(PX_94604, undefined, t226056, uint32_t(2)); });
(void)({ const Value t226057 = c2_94603; ({ const Value t226058[] = {x_94608, ({ const Value t226059[] = {add(({ const Value t226060 = world_94606; ({ const Value t226061[] = {X_94607}; invoke(t226060, NM(42), SITE(141374), t226061, uint32_t(1)); }); }), h0_94599), z_94597}; call(PY_94605, undefined, t226059, uint32_t(2)); })}; invoke(t226057, NM(326), SITE(141375), t226058, uint32_t(2)); }); });
(void)({ const Value t226062 = c2_94603; ({ const Value t226063[] = {x_94608, ({ const Value t226064[] = {add(({ const Value t226065 = world_94606; ({ const Value t226066[] = {X_94607}; invoke(t226065, NM(42), SITE(141376), t226066, uint32_t(1)); }); }), h1_94600), z_94597}; call(PY_94605, undefined, t226064, uint32_t(2)); })}; invoke(t226062, NM(276), SITE(141377), t226063, uint32_t(2)); }); });
}
} }
(void)({ const Value t226067 = col_94601; set(c2_94603, NM(289), t226067, SITE(141378)); t226067; });
(void)({ const Value t226068 = w_94602; set(c2_94603, NM(290), t226068, SITE(141379)); t226068; });
(void)({ const Value t226069 = c2_94603; invoke(t226069, NM(291), SITE(141380), nullptr, uint32_t(0)); });
return undefined;
}
// busstop 126532
Value w15793(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94731 = c[0]; Value q2_94732 = c[1]; Value T6_94733 = c[2]; 
Value P15_94734 = ({ const Value t226367[] = {K2_94731, T6_94733}; call(G.at11_4073, undefined, t226367, uint32_t(2)); }); Value f3_94735 = ({ const Value t226368[] = {K2_94731}; call(G.near6_3193, undefined, t226368, uint32_t(1)); }); bool hut8_94736 = (less(({ const Value t226369 = T6_94733; ({ const Value t226370[] = {Value(1.0)}; invoke(t226369, NM(61), SITE(141534), t226370, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_94732, NM(522), SITE(141535)), Value(52.0), 0));
(void)({ const Value t226371 = P15_94734; ({ const Value t226372[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t226373[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94735, undefined, t226373, uint32_t(1)); })}; invoke(t226371, NM(487), SITE(141536), t226372, uint32_t(2)); }); });
(void)({ const Value t226374 = P15_94734; ({ const Value t226375[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t226376[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_94735, undefined, t226376, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94734, NM(302), SITE(141537))))))}; invoke(t226374, NM(210), SITE(141538), t226375, uint32_t(3)); }); });
(void)({ const Value t226377 = P15_94734; ({ const Value t226378[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t226379[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_94735, undefined, t226379, uint32_t(1)); })}; invoke(t226377, NM(349), SITE(141539), t226378, uint32_t(4)); }); });
(void)({ const Value t226380 = P15_94734; ({ const Value t226381[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t226382[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_94735, undefined, t226382, uint32_t(1)); }), Value(false)}; invoke(t226380, NM(349), SITE(141540), t226381, uint32_t(5)); }); });
(void)({ const Value t226383 = P15_94734; ({ const Value t226384[] = {TX(13733), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t226385[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94735, undefined, t226385, uint32_t(1)); })}; invoke(t226383, NM(39), SITE(141541), t226384, uint32_t(5)); }); });
(void)({ const Value t226386 = P15_94734; ({ const Value t226387[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t226388[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_94735, undefined, t226388, uint32_t(1)); })}; invoke(t226386, NM(488), SITE(141542), t226387, uint32_t(5)); }); });
if (hut8_94736) {
{
(void)({ const Value t226389 = P15_94734; ({ const Value t226390[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t226391[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_94735, undefined, t226391, uint32_t(1)); })}; invoke(t226389, NM(488), SITE(141543), t226390, uint32_t(5)); }); });
(void)({ const Value t226392 = P15_94734; ({ const Value t226393[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t226394[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_94735, undefined, t226394, uint32_t(1)); }), Value(false)}; invoke(t226392, NM(488), SITE(141544), t226393, uint32_t(6)); }); });
(void)({ const Value t226395 = P15_94734; ({ const Value t226396[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t226397[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94735, undefined, t226397, uint32_t(1)); })}; invoke(t226395, NM(488), SITE(141545), t226396, uint32_t(5)); }); });
(void)({ const Value t226398 = P15_94734; ({ const Value t226399[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t226400[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_94735, undefined, t226400, uint32_t(1)); })}; invoke(t226398, NM(487), SITE(141546), t226399, uint32_t(2)); }); });
}
} else {
(void)({ const Value t226401 = P15_94734; ({ const Value t226402[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t226403[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_94735, undefined, t226403, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_94734, NM(302), SITE(141547))))))}; invoke(t226401, NM(210), SITE(141548), t226402, uint32_t(3)); }); });
}
Value t_94737 = ({ const Value t226404[] = {K2_94731}; call(G.hourOf_3915, undefined, t226404, uint32_t(1)); });
if (((less(t_94737, Value(5.5), 1) && less(t_94737, Value(22.0), 0)) && less(({ const Value t226405 = T6_94733; ({ const Value t226406[] = {Value(2.0)}; invoke(t226405, NM(61), SITE(141549), t226406, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t226407 = K2_94731; ({ const Value t226408[] = {add(get(q2_94732, NM(103), SITE(141550)), Value(0.4)), Value((num(get(q2_94732, NM(522), SITE(141551))) - 0.1)), ({ Obj* t226409 = object(3); copyInto(t226409, ({ const Value t226410 = K2_94731; ({ const Value t226411[] = {get(q2_94732, NM(532), SITE(141552))}; invoke(t226410, NM(578), SITE(141553), t226411, uint32_t(1)); }); })); t226409->put(NM(361), TX(1323)); t226409->put(NM(370), Value((-1.0))); Value{t226409}; })}; invoke(t226407, NM(579), SITE(141554), t226408, uint32_t(3)); }); });
}
return undefined;
}
// vendrow 126848
Value w15826(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94977 = c[0]; Value q2_94978 = c[1]; Value T6_94979 = c[2]; 
Value P15_94980 = ({ const Value t227104[] = {K2_94977, T6_94979}; call(G.at11_4073, undefined, t227104, uint32_t(2)); }); double n3_94981 = (3.0 + double(i32((num(({ const Value t227105 = T6_94979; ({ const Value t227106[] = {Value(1.0)}; invoke(t227105, NM(61), SITE(141971), t227106, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t227107 = T6_94979; ({ const Value t227108[] = {get(T6_94979, NM(7), SITE(141972)), get(T6_94979, NM(8), SITE(141973)), Value((n3_94981 * 0.55))}; invoke(t227107, NM(239), SITE(141974), t227108, uint32_t(3)); }); });
{ double e_94982 = 0.0;
for (; (e_94982 < n3_94981); (e_94982 = (e_94982 + 1.0))) {
(void)({ double t227111 = ((e_94982 - (n3_94981 / 2.0)) * 1.08); f3846(K2_94977, P15_94980, Value(t227111), ({ Value t227110 = get(q2_94978, NM(532), SITE(141975)); add(t227110, Value((e_94982 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t227112 = T6_94979; ({ const Value t227113[] = {Value(2.0)}; invoke(t227112, NM(61), SITE(141976), t227113, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t227114 = K2_94977; ({ const Value t227115[] = {get(q2_94978, NM(103), SITE(141977)), Value((num(get(q2_94978, NM(522), SITE(141978))) - 0.3)), ({ Obj* t227116 = object(3); copyInto(t227116, ({ const Value t227117 = K2_94977; ({ const Value t227118[] = {get(q2_94978, NM(532), SITE(141979))}; invoke(t227117, NM(578), SITE(141980), t227118, uint32_t(1)); }); })); t227116->put(NM(361), TX(490)); t227116->put(NM(370), Value(1.0)); Value{t227116}; })}; invoke(t227114, NM(579), SITE(141981), t227115, uint32_t(3)); }); });
}
return undefined;
}
// policebox 126917
Value w15836(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95036 = c[0]; Value q2_95037 = c[1]; Value T6_95038 = c[2]; 
Value P15_95039 = ({ const Value t227268[] = {K2_95036, T6_95038}; call(G.at11_4073, undefined, t227268, uint32_t(2)); }); Value f3_95040 = ({ const Value t227269[] = {K2_95036}; call(G.near6_3193, undefined, t227269, uint32_t(1)); }); const Value t227270 = K2_95036; needObject(t227270); Value L5_95041 = get(t227270, NM(207), SITE(142073));
(void)({ const Value t227271 = T6_95038; ({ const Value t227272[] = {get(T6_95038, NM(7), SITE(142074)), get(T6_95038, NM(8), SITE(142075)), Value(2.2)}; invoke(t227271, NM(239), SITE(142076), t227272, uint32_t(3)); }); });
(void)({ const Value t227273 = P15_95039; ({ const Value t227274[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t227275[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_95040, undefined, t227275, uint32_t(1)); })}; invoke(t227273, NM(488), SITE(142077), t227274, uint32_t(5)); }); });
(void)({ const Value t227276 = P15_95039; ({ const Value t227277[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t227278 = K2_95036; ({ const Value t227279[] = {({ const Value t227280 = K2_95036; ({ const Value t227281[] = {({ const Value t227282 = L5_95041; ({ const Value t227283[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t227282, NM(193), SITE(142078), t227283, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t227284[] = {K2_95036}; call(G.eve3_3926, undefined, t227284, uint32_t(1)); })))))}; invoke(t227280, NM(480), SITE(142079), t227281, uint32_t(3)); }); })}; invoke(t227278, NM(479), SITE(142080), t227279, uint32_t(1)); }); })}; invoke(t227276, NM(488), SITE(142081), t227277, uint32_t(5)); }); });
(void)({ const Value t227285 = P15_95039; ({ const Value t227286[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t227287 = K2_95036; ({ const Value t227288[] = {({ const Value t227289 = K2_95036; ({ const Value t227290[] = {({ const Value t227291 = L5_95041; ({ const Value t227292[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t227291, NM(193), SITE(142082), t227292, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t227293[] = {K2_95036}; call(G.eve3_3926, undefined, t227293, uint32_t(1)); })))))}; invoke(t227289, NM(480), SITE(142083), t227290, uint32_t(3)); }); })}; invoke(t227287, NM(479), SITE(142084), t227288, uint32_t(1)); }); })}; invoke(t227285, NM(488), SITE(142085), t227286, uint32_t(5)); }); });
(void)({ const Value t227294 = P15_95039; ({ const Value t227295[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t227296[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_95040, undefined, t227296, uint32_t(1)); })}; invoke(t227294, NM(488), SITE(142086), t227295, uint32_t(5)); }); });
(void)({ const Value t227297 = P15_95039; ({ const Value t227298[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t227299[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_95040, undefined, t227299, uint32_t(1)); })}; invoke(t227297, NM(488), SITE(142087), t227298, uint32_t(5)); }); });
(void)({ const Value t227300 = P15_95039; ({ const Value t227301[] = {TX(13770), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t227302[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_95040, undefined, t227302, uint32_t(1)); })}; invoke(t227300, NM(39), SITE(142088), t227301, uint32_t(5)); }); });
(void)({ const Value t227303 = P15_95039; ({ const Value t227304[] = {TX(13771), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t227305[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_95040, undefined, t227305, uint32_t(1)); })}; invoke(t227303, NM(39), SITE(142089), t227304, uint32_t(5)); }); });
(void)({ const Value t227306 = P15_95039; ({ const Value t227307[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t227308 = K2_95036; ({ const Value t227309[] = {({ const Value t227310 = K2_95036; ({ const Value t227311[] = {({ const Value t227312 = L5_95041; ({ const Value t227313[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t227312, NM(193), SITE(142090), t227313, uint32_t(1)); }); }), G.RED17_3910, Value((0.4 + (0.6 * num(({ const Value t227314[] = {K2_95036}; call(G.eve3_3926, undefined, t227314, uint32_t(1)); })))))}; invoke(t227310, NM(480), SITE(142091), t227311, uint32_t(3)); }); })}; invoke(t227308, NM(479), SITE(142092), t227309, uint32_t(1)); }); })}; invoke(t227306, NM(349), SITE(142093), t227307, uint32_t(4)); }); });
(void)({ const Value t227315[] = {K2_95036, ({ const Value t227316 = P15_95039; ({ const Value t227317[] = {Value(0.2)}; invoke(t227316, NM(481), SITE(142094), t227317, uint32_t(1)); }); }), ({ const Value t227318 = P15_95039; ({ const Value t227319[] = {Value(2.66)}; invoke(t227318, NM(485), SITE(142095), t227319, uint32_t(1)); }); }), Value((1.6 * num(get(P15_95039, NM(302), SITE(142096))))), G.RED17_3910, Value((0.15 + (0.5 * num(({ const Value t227320[] = {K2_95036}; call(G.eve3_3926, undefined, t227320, uint32_t(1)); })))))}; call(G.glow3_3197, undefined, t227315, uint32_t(6)); });
if (less(({ const Value t227321[] = {K2_95036}; call(G.hourOf_3915, undefined, t227321, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t227322 = K2_95036; ({ const Value t227323[] = {Value((num(get(q2_95037, NM(103), SITE(142097))) - 1.1)), Value((num(get(q2_95037, NM(522), SITE(142098))) - 0.3)), ({ Obj* t227324 = object(5); copyInto(t227324, ({ const Value t227325 = K2_95036; ({ const Value t227326[] = {get(q2_95037, NM(532), SITE(142099))}; invoke(t227325, NM(578), SITE(142100), t227326, uint32_t(1)); }); })); t227324->put(NM(588), TX(13772)); t227324->put(NM(258), TX(13773)); t227324->put(NM(297), Value(1.0)); t227324->put(NM(597), TX(13773)); Value{t227324}; })}; invoke(t227322, NM(579), SITE(142101), t227323, uint32_t(3)); }); });
}
(void)({ const Value t227327 = P15_95039; ({ const Value t227328[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t227329[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_95040, undefined, t227329, uint32_t(1)); })}; invoke(t227327, NM(488), SITE(142102), t227328, uint32_t(5)); }); });
return undefined;
}
// plain9 127876
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value X_95569 = c[0]; Value z_95570 = c[1]; Value base11_95571 = c[2]; Value k_95572 = c[3]; Value sd_95573 = c[4]; 
Value n3_95574 = ({ const Value t228705[] = {sd_95573, k_95572, X_95569, Value(((num(z_95570) * 0.42) + 230.0)), Value(((num(z_95570) * 0.15) + 70.0)), Value(((num(z_95570) * 0.05) + 22.0))}; call(G.N35_4123, undefined, t228705, uint32_t(6)); }); double low9_95575 = ({ double t228706 = (num(base11_95571) - 0.8); (t228706 + ((Jmin(num(z_95570), 900.0) * 0.001) * num(n3_95574))); });
if (less(z_95570, Value(1500.0), 0)) {
return Value(low9_95575);
}
Value on14_95576 = ({ const Value t228707[] = {({ const Value t228708[] = {sd_95573, add(k_95572, Value(160.0)), Value((num(X_95569) / 11000.0))}; call(G.noise_269, undefined, t228708, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_267, undefined, t228707, uint32_t(3)); });
return Value((low9_95575 + ({ double t228711 = (num(on14_95576) * (less(z_95570, Value(2500.0), 0) ? 60.0 : (less(z_95570, Value(5000.0), 0) ? 230.0 : (less(z_95570, Value(9000.0), 0) ? 480.0 : (less(z_95570, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t228711 * ({ double t228710 = (0.2 + (1.0 * num(({ const Value t228709[] = {sd_95573, add(k_95572, Value(100.0)), X_95569, Value(((num(z_95570) * 0.24) + 500.0))}; call(G.ribs2_4125, undefined, t228709, uint32_t(4)); })))); (t228710 + (0.16 * num(n3_95574))); })); })));
}
// one11 128901
Value w16004(const Call& c) { (void)c;     const Value t229303 = listOf(c[0]); Value len3_95869 = element(t229303, 0.0); Value r4_95870 = element(t229303, 1.0); Value ramp_95871 = element(t229303, 2.0); Value u_95872 = c[1]; 
if ((!truthy(r4_95870) || less(u_95872, Value(0.0), 2))) {
return Value(0.0);
}
double k_95873 = (1.0 / num(r4_95870)); double b_95875 = (num(len3_95869) - num(ramp_95871));
return Value((k_95873 * (less(u_95872, ramp_95871, 0) ? f16005((num(u_95872) / num(ramp_95871)), ramp_95871) : (less(u_95872, Value(b_95875), 0) ? (num(u_95872) - (num(ramp_95871) / 2.0)) : ({ double t229305 = ({ double t229304 = (b_95875 - (num(ramp_95871) / 2.0)); (t229304 + Jmin((num(u_95872) - b_95875), num(ramp_95871))); }); (t229305 - f16005((Jmin((num(u_95872) - b_95875), num(ramp_95871)) / num(ramp_95871)), ramp_95871)); })))));
}
// atanh 128927
Value w16007(const Call& c) { (void)c;     Value x_95884 = c[0]; 
return Value((0.5 * std::log(({ Value t229306 = add(Value(1.0), x_95884); (num(t229306) / (1.0 - num(x_95884))); }))));
}
// draw5 129000
Value w16019(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value at19_95912 = c.fn->held_()[0]; const Value draw__95925 = c.fn->held_()[1];  Value K2_95956 = c[0]; 
if (truthy(({ const Value t229413 = get(at19_95912, NM(3396), SITE(143308)); !truthy(t229413) ? t229413 : Value((less(get(get(K2_95956, NM(207), SITE(143309)), NM(65), SITE(143310)), Value(0.01), 1) || equal(get(get(get(self, NM(4), SITE(143311)), NM(104), SITE(143312)), NM(80), SITE(143313)), TX(191)))); }))) {
(void)({ Value t229414 = get(K2_95956, NM(186), SITE(143314)); f384(t229414, Value(function(w16020, "", 0, {draw__95925, K2_95956}, 2))); });
} else {
(void)({ const Value t229415[] = {K2_95956}; call(draw__95925, undefined, t229415, uint32_t(1)); });
}
return undefined;
}
// pt 131928
Value f16229(Value u_97039, Value y_97040, Value v_97041, Value m3_97017, Value U2_97015, Value V5_97016) { 
return listed({({ Value t231034 = ({ Value t231033 = element(m3_97017, 0.0); add(t231033, Value((num(element(U2_97015, 0.0)) * num(u_97039)))); }); add(t231034, Value((num(element(V5_97016, 0.0)) * num(v_97041)))); }), add(({ Value t231035 = element(m3_97017, 1.0); add(t231035, Value((num(element(U2_97015, 1.0)) * num(u_97039)))); }), y_97040), ({ Value t231037 = ({ Value t231036 = element(m3_97017, 2.0); add(t231036, Value((num(element(U2_97015, 2.0)) * num(u_97039)))); }); add(t231037, Value((num(element(V5_97016, 2.0)) * num(v_97041)))); })});
}
// wheels2 131935
Value f16234(double h4_97018, Value L5_97012, double near14_97020, Value m3_97017, Value U2_97015, Value V5_97016) { Globals& G = *now_; 
for (Walk t231046(listed({Value(((-h4_97018) * 0.64)), Value((h4_97018 * 0.64))})); t231046.next();) { Value u_97061 = t231046.now();
(void)({ double t231047 = (num(u_97061) - 1.5); Value t231048 = add(u_97061, Value(1.5)); f16232(Value(t231047), t231048, 0.0, 1.0, 1.05, G.DARK9_4332, MISSING, MISSING, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016); });
}
(void)f16232(Value(((-h4_97018) * 0.9)), Value((h4_97018 * 0.9)), 0.55, 1.0, 1.2, f16230(G.DARK9_4332, 0.8), MISSING, MISSING, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
return undefined;
}
// up 133904
Value w16373(const Call& c) { (void)c;     Value X_97987 = c[0]; 
return (less(X_97987, Value(170.0), 0) ? TX(13860) : TX(2599));
}
// up 134282
Value w16387(const Call& c) { (void)c;      
return TX(13863);
}
// tools 135495
Value w16441(const Call& c) { (void)c;     Value sc_98337 = c[0]; Value L5_98338 = c[1]; Value at19_98339 = c[2]; Value out10_98340 = c[3]; 
Value a2_98341 = Value(function(w16442, "a2", 3, {sc_98337, out10_98340, at19_98339}, 2)); Value up6_98342 = Value(function(w16443, "up6", 2, {sc_98337, out10_98340}, 2));
return made(SHAPE(2276), {a2_98341, up6_98342, Value(function(w16445, "flat", 5, {L5_98338, a2_98341, sc_98337, out10_98340, at19_98339}, 2)), Value(function(w16446, "box", 7, {L5_98338, a2_98341, sc_98337, out10_98340, at19_98339}, 2))});
}
// y 136480
Value f16577(Value r4_98989, double u_98990) { Globals& G = *now_; 
return ({ const Value t235227[] = {Value((-4.0)), r4_98989, Value(u_98990)}; call(G.mix3_265, undefined, t235227, uint32_t(3)); });
}
// rib 136676
Value f16623(Value p_99264, Value q2_99265, double wd_99266, Value col_99267, Value C7_99213, Value d_99192, Value L5_99194) { Globals& G = *now_; 
Value m3_99268 = listed({Value((num(({ Value t235545 = element(p_99264, 0.0); add(t235545, element(q2_99265, 0.0)); })) / 2.0)), Value((num(({ Value t235546 = element(p_99264, 1.0); add(t235546, element(q2_99265, 1.0)); })) / 2.0)), Value((num(({ Value t235547 = element(p_99264, 2.0); add(t235547, element(q2_99265, 2.0)); })) / 2.0))}); Value n3_99269 = f16618(f16616(m3_99268, listed({element(C7_99213, 0.0), Value(({ Value t235548 = element(C7_99213, 1.0); (num(t235548) - (num(get(d_99192, NM(227), SITE(146812))) * 0.4)); })), element(C7_99213, 2.0)}))); Value t_99270 = f16618(f16617(f16616(q2_99265, p_99264), n3_99269)); double h4_99271 = (wd_99266 / 2.0);
(void)f16624(t_99270, col_99267, L5_99194, p_99264, h4_99271, q2_99265);
(void)({ Value t235550 = f16620(n3_99269, t_99270, 0.001); f16624(t235550, ({ const Value t235549[] = {col_99267, Value(0.74)}; call(G.dim12_4487, undefined, t235549, uint32_t(2)); }), L5_99194, p_99264, h4_99271, q2_99265); });
return undefined;
}
// o 136721
Value f16632(Value z0_99341, Value clip2_99330, Value side8_99334, Value k_99323) { 
return Value(function(w16633, "", 1, {clip2_99330, side8_99334, z0_99341, k_99323}, 2));
}
Value w16632(const Call& c) { (void)c; const Value clip2_99330 = c.fn->held_()[0]; const Value side8_99334 = c.fn->held_()[1]; const Value k_99323 = c.fn->held_()[2]; return Value(f16632(c[0], clip2_99330, side8_99334, k_99323)); }
// P15 136913
Value f16705(double e_99646, double r4_99647, Value pt_99642, Value f3_99643, Value o_99644, Value wd_99636) { 
Value p_99648 = ({ const Value t235964[] = {f3_99643, add(o_99644, Value(((std::sin(e_99646) * r4_99647) * 34.0))), Value((-0.18))}; call(pt_99642, undefined, t235964, uint32_t(3)); }); double d_99649 = (((std::cos(e_99646) * r4_99647) * num(wd_99636)) * 0.8);
return listed({({ Value t235965 = element(p_99648, 0.0); add(t235965, Value((num(get(f3_99643, NM(126), SITE(147109))) * d_99649))); }), element(p_99648, 1.0), Value(({ Value t235966 = element(p_99648, 2.0); (num(t235966) - (num(get(f3_99643, NM(186), SITE(147110))) * d_99649)); }))});
}
// function 136998
Value w16722(const Call& c) { (void)c;   Box* d_99736 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_99737 = c[0]; 
(void)(d_99736->v = get(get(K2_99737, NM(207), SITE(147212)), NM(65), SITE(147213)));
return Value(1.0);
}
// dark4 137917
Value w16805(const Call& c) { (void)c;     Value c2_100139 = c[0]; Value k_100140 = c[1]; 
return ({ const Value t236755 = c2_100139; ({ const Value t236756[] = {Value(function(w16806, "", 1, {k_100140}, 2))}; invoke(t236755, NM(16), SITE(147852), t236756, uint32_t(1)); }); });
}
// function 141475
Value w16983(const Call& c) { (void)c;     Value a2_100768 = c[0]; Value b_100769 = c[1]; 
return Value((num(a2_100768) - num(b_100769)));
}
// f3 141539
Value f16989(Value l_100813, Value X_100810, Value z_100811, Value side8_100808, Value d_100812) { 
(void)({ const double t238321 = 0.0; set(l_100813, NM(3269), Value(t238321), SITE(149021)); t238321; });
Value v_100816 = ({ const Value t238322 = l_100813; ({ const Value t238323[] = {X_100810, z_100811, side8_100808}; invoke(t238322, NM(531), SITE(149022), t238323, uint32_t(3)); }); }); Value fan2_100817 = (less(v_100816, Value(9.0), 1) ? get(l_100813, NM(3269), SITE(149023)) : Value(0.0)); double r4_100818 = (2.5 + (num(d_100812) * 0.04));
return listed({v_100816, ({ const Value t238324 = l_100813; ({ const Value t238325[] = {Value((num(X_100810) - 3.0)), z_100811, side8_100808}; invoke(t238324, NM(531), SITE(149024), t238325, uint32_t(3)); }); }), ({ const Value t238326 = l_100813; ({ const Value t238327[] = {add(X_100810, Value(3.0)), z_100811, side8_100808}; invoke(t238326, NM(531), SITE(149025), t238327, uint32_t(3)); }); }), ({ const Value t238328 = l_100813; ({ const Value t238329[] = {X_100810, Value((num(z_100811) - r4_100818)), side8_100808}; invoke(t238328, NM(531), SITE(149026), t238329, uint32_t(3)); }); }), ({ const Value t238330 = l_100813; ({ const Value t238331[] = {X_100810, add(z_100811, Value(r4_100818)), side8_100808}; invoke(t238330, NM(531), SITE(149027), t238331, uint32_t(3)); }); }), fan2_100817});
}
// W9 142041
Value f17064(Value e_101303, Value b_101297, Value a2_101296) { Globals& G = *now_; 
return listed({({ const Value t239401[] = {get(e_101303, NM(103), SITE(149960))}; call(G.toFro3_4730, undefined, t239401, uint32_t(1)); }), Value((equal(e_101303, b_101297) ? (0.5 * num(get(b_101297, NM(1007), SITE(149961)))) : (0.5 * num(get(a2_101296, NM(1007), SITE(149962))))))});
}
// function 142390
Value w17134(const Call& c) { (void)c;   const Value X_101597 = c.fn->held_()[0];  Value q2_101601 = c[0]; 
return Value((less(X_101597, Value((num(get(q2_101601, NM(60), SITE(150410))) - 5.0)), 1) && less(X_101597, add(get(q2_101601, NM(129), SITE(150411)), Value(5.0)), 0)));
}
// up6 142448
Value f17154(Value X_101672, Box* gb_101661, Value g_101659, Box* ga_101660) { 
return (((({ Value t240130 = gb_101661->v; less(t240130, get(g_101659, NM(129), SITE(150561)), 1); }) && less(X_101672, Value((num(get(g_101659, NM(129), SITE(150562))) - 12.0)), 1)) || (({ Value t240131 = ga_101660->v; less(t240131, get(g_101659, NM(60), SITE(150563)), 0); }) && less(X_101672, add(get(g_101659, NM(60), SITE(150564)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t240128 = g_101659; ({ const Value t240129[] = {X_101672}; invoke(t240128, NM(145), SITE(150560), t240129, uint32_t(1)); }); }));
}
// drive 143750
Value w17306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102727 = c[0]; Value a2_102728 = c[1]; Value dt_102729 = c[2]; 
(void)({ const Value t242385 = s2_102727; set(self, NM(81), t242385, SITE(153037)); t242385; });
(void)({ const Value t242386 = a2_102728; set(self, NM(762), t242386, SITE(153038)); t242386; });
Value F6_102730 = get(self, NM(3539), SITE(153039));
if (!truthy(F6_102730)) {
return undefined;
}
double k_102731 = Jmin(1.0, (num(dt_102729) / 25.0)); double k4_102732 = Jmin(1.0, (num(dt_102729) / 4.0)); double vz_102733 = (num(({ const Value t242390 = ({ Value t242388; t242388 = ({ const Value t242389 = get(self, NM(1377), SITE(153040)); if (t242389.none()) goto L242387; element(t242389, 1.0); }); L242387: t242388; }); truthy(t242390) ? t242390 : Value(0.0); })) * num(dt_102729));
for (Walk t242391(F6_102730); t242391.next();) { const Value t242392 = listOf(t242391.now()); Value id_102734 = element(t242392, 0.0); Value e_102735 = element(t242392, 1.0);
{
(void)({ const Value t242393 = e_102735; const Value t242395 = get(t242393, NM(124), SITE(153041)); const Value t242396 = add(t242395, Value(({ double t242397 = (num(s2_102727) - num(get(e_102735, NM(103), SITE(153042)))); (t242397 / num(get(e_102735, NM(604), SITE(153043)))); }))); set(t242393, NM(124), t242396, SITE(153044)); t242396; });
{
double v_102736 = (num(dt_102729) / (truthy(({ const Value t242398[] = {e_102735}; call(G.great2_4739, undefined, t242398, uint32_t(1)); })) ? 60.0 : 14.0));
(void)({ const Value t242399 = e_102735; const Value t242401 = get(t242399, NM(1093), SITE(153045)); const Value t242402 = add(t242401, Value(Jmax((-v_102736), Jmin(v_102736, ({ Value t242404 = ({ const Value t242403[] = {get(e_102735, NM(124), SITE(153046))}; call(G.lifeOf_4740, undefined, t242403, uint32_t(1)); }); (num(t242404) - num(get(e_102735, NM(1093), SITE(153047)))); }))))); set(t242399, NM(1093), t242402, SITE(153048)); t242402; });
}
(void)({ const Value t242405 = self; ({ const Value t242406[] = {e_102735, Value((num(s2_102727) - num(get(e_102735, NM(103), SITE(153049))))), dt_102729, a2_102728}; invoke(t242405, NM(2744), SITE(153050), t242406, uint32_t(4)); }); });
if (truthy(vz_102733)) {
{
(void)({ const Value t242407 = self; ({ const Value t242408[] = {e_102735, Value(vz_102733), Value(0.0), a2_102728}; invoke(t242407, NM(2744), SITE(153051), t242408, uint32_t(4)); }); });
(void)({ const Value t242409 = s2_102727; set(e_102735, NM(103), t242409, SITE(153052)); t242409; });
}
}
(void)({ const Value t242410 = e_102735; const Value t242412 = get(t242410, NM(1510), SITE(153053)); const Value t242413 = add(t242412, Value((num(get(e_102735, NM(1143), SITE(153054))) * k_102731))); set(t242410, NM(1510), t242413, SITE(153055)); t242413; });
(void)({ const Value t242414 = e_102735; const Value t242416 = get(t242414, NM(1143), SITE(153056)); const double t242417 = (num(t242416) - (num(get(e_102735, NM(1143), SITE(153057))) * k_102731)); set(t242414, NM(1143), Value(t242417), SITE(153058)); t242417; });
(void)({ const Value t242418 = e_102735; const Value t242420 = get(t242418, NM(522), SITE(153059)); const Value t242421 = add(t242420, Value((num(get(e_102735, NM(158), SITE(153060))) * k_102731))); set(t242418, NM(522), t242421, SITE(153061)); t242421; });
(void)({ const Value t242422 = e_102735; const Value t242424 = get(t242422, NM(158), SITE(153062)); const double t242425 = (num(t242424) - (num(get(e_102735, NM(158), SITE(153063))) * k_102731)); set(t242422, NM(158), Value(t242425), SITE(153064)); t242425; });
(void)({ const Value t242426 = e_102735; const Value t242428 = get(t242426, NM(4), SITE(153065)); const Value t242429 = add(t242428, Value((({ Value t242430 = get(e_102735, NM(3553), SITE(153066)); (num(t242430) - num(get(e_102735, NM(4), SITE(153067)))); }) * k4_102732))); set(t242426, NM(4), t242429, SITE(153068)); t242429; });
(void)({ const Value t242431 = e_102735; const Value t242433 = get(t242431, NM(140), SITE(153069)); const Value t242434 = add(t242433, Value((({ Value t242435 = get(e_102735, NM(3229), SITE(153070)); (num(t242435) - num(get(e_102735, NM(140), SITE(153071)))); }) * k4_102732))); set(t242431, NM(140), t242434, SITE(153072)); t242434; });
(void)({ const Value t242436 = e_102735; const Value t242438 = get(t242436, NM(1305), SITE(153073)); const Value t242439 = add(t242438, Value((({ Value t242440 = get(e_102735, NM(3554), SITE(153074)); (num(t242440) - num(get(e_102735, NM(1305), SITE(153075)))); }) * k4_102732))); set(t242436, NM(1305), t242439, SITE(153076)); t242439; });
{
double v_102737 = (num(dt_102729) * num((truthy(({ const Value t242441[] = {e_102735}; call(G.great2_4739, undefined, t242441, uint32_t(1)); })) ? get(e_102735, NM(655), SITE(153077)) : Value(0.1))));
(void)({ const Value t242442 = e_102735; const Value t242444 = get(t242442, NM(171), SITE(153078)); const Value t242445 = add(t242444, Value(Jmax((-v_102737), Jmin(v_102737, ({ Value t242446 = get(e_102735, NM(220), SITE(153079)); (num(t242446) - num(get(e_102735, NM(171), SITE(153080)))); }))))); set(t242442, NM(171), t242445, SITE(153081)); t242445; });
}
if (truthy(({ const Value t242452 = get(e_102735, NM(2078), SITE(153082)); !truthy(t242452) ? t242452 : Value(less(({ const Value t242447 = e_102735; const Value t242449 = get(t242447, NM(302), SITE(153083)); const Value t242450 = add(t242449, Value((num(dt_102729) / num((truthy(({ const Value t242451[] = {e_102735}; call(G.great2_4739, undefined, t242451, uint32_t(1)); })) ? get(e_102735, NM(1997), SITE(153084)) : Value(1.8)))))); set(t242447, NM(302), t242450, SITE(153085)); t242450; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t242453 = get(e_102735, NM(2078), SITE(153086)); set(e_102735, NM(174), t242453, SITE(153087)); t242453; });
(void)({ const Value t242454 = get(e_102735, NM(2433), SITE(153088)); set(e_102735, NM(532), t242454, SITE(153089)); t242454; });
(void)({ const Value t242455 = get(e_102735, NM(3551), SITE(153090)); set(e_102735, NM(2078), t242455, SITE(153091)); t242455; });
(void)({ const Value t242456 = get(e_102735, NM(3552), SITE(153092)); set(e_102735, NM(2433), t242456, SITE(153093)); t242456; });
(void)({ const Value t242457 = null; set(e_102735, NM(3551), t242457, SITE(153094)); t242457; });
(void)({ const double t242458 = 0.0; set(e_102735, NM(3552), Value(t242458), SITE(153095)); t242458; });
(void)({ const double t242459 = 0.0; set(e_102735, NM(302), Value(t242459), SITE(153096)); t242459; });
}
}
if (((!truthy(get(e_102735, NM(220), SITE(153097))) && less(get(e_102735, NM(171), SITE(153098)), Value(0.004), 0)) || (less(get(e_102735, NM(124), SITE(153099)), Value(1.02), 1) && less(get(e_102735, NM(1093), SITE(153100)), Value(0.01), 0)))) {
(void)({ const Value t242460 = F6_102730; ({ const Value t242461[] = {id_102734}; invoke(t242460, NM(115), SITE(153101), t242461, uint32_t(1)); }); });
}
}
}
return undefined;
}
// lamp 144009
Value w17344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_102898 = c[0]; Value d_102899 = c[1]; Value t242833 = c[2]; if (t242833.undef()) t242833 = (equal(kind3_102898, TX(143)) ? TX(149) : (truthy(({ const Value t242834 = regex(TX(13926), ""); ({ const Value t242835[] = {kind3_102898}; invoke(t242834, NM(72), SITE(153446), t242835, uint32_t(1)); }); })) ? TX(59) : TX(118))); Value col_102900 = t242833; 
Value p_102901 = ({ Value t242837 = ({ const Value t242836[] = {d_102899}; call(G.path3_4748, undefined, t242836, uint32_t(1)); }); element(t242837, (equal(kind3_102898, TX(287)) ? 0.0 : 1.0)); }); Value raw_102902 = (equal(Value(kindOf(col_102900)), TX(495)) ? element(get(self, NM(152), SITE(153447)), col_102900) : col_102900); Value glass3_102903 = ({ const Value t242838[] = {raw_102902, get(get(self, NM(152), SITE(153448)), NM(6), SITE(153449)), Value(1.0)}; call(G.ruby_390, undefined, t242838, uint32_t(3)); }); bool red_102904 = !equal(glass3_102903, raw_102902); Value on14_102905 = (equal(get(get(self, NM(171), SITE(153452)), NM(66), SITE(153453)), TX(8183)) ? Value(1.0) : ({ const Value t242842 = ({ Value t242840; t242840 = ({ const Value t242841 = get(get(self, NM(171), SITE(153450)), NM(66), SITE(153451)); if (t242841.none()) goto L242839; element(t242841, (equal(kind3_102898, TX(60)) ? TX(279) : (equal(kind3_102898, TX(287)) ? TX(5218) : (equal(kind3_102898, TX(7020)) ? TX(117) : kind3_102898)))); }); L242839: t242840; }); truthy(t242842) ? t242842 : Value(0.0); }));
(void)({ const bool t242843 = true; set(self, NM(470), Value(t242843), SITE(153454)); t242843; });
(void)({ const Value t242844 = self; ({ const Value t242845[] = {p_102901, glass3_102903, Value(1.0)}; invoke(t242844, NM(3563), SITE(153455), t242845, uint32_t(3)); }); });
if (red_102904) {
(void)({ const Value t242846 = self; ({ const Value t242847[] = {p_102901, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t242846, NM(49), SITE(153456), t242847, uint32_t(4)); }); });
} else {
(void)({ const Value t242848 = self; ({ const Value t242849[] = {p_102901, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t242848, NM(49), SITE(153457), t242849, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(171), SITE(153458)), NM(717), SITE(153459)))) {
{
Value n3_102906 = ({ const Value t242850[] = {d_102899}; call(G.nums2_4749, undefined, t242850, uint32_t(1)); }); Value x_102907 = ({ const Value t242851 = n3_102906; ({ const Value t242852[] = {Value(function(w17345, "", 2, {}, 2))}; invoke(t242851, NM(70), SITE(153460), t242852, uint32_t(1)); }); }); Value y_102908 = ({ const Value t242853 = n3_102906; ({ const Value t242854[] = {Value(function(w17346, "", 2, {}, 2))}; invoke(t242853, NM(70), SITE(153461), t242854, uint32_t(1)); }); });
(void)({ const Value t242855 = get(get(self, NM(171), SITE(153462)), NM(717), SITE(153463)); ({ const Value t242856[] = {made(SHAPE(1463), {kind3_102898, ({ const Value t242867 = ({ const Value t242857 = self; ({ const Value t242858[] = {d_102899}; invoke(t242857, NM(488), SITE(153464), t242858, uint32_t(1)); }); }); truthy(t242867) ? t242867 : listed({({ const Value t242859 = global(NM(14), SITE(153465)); ({ Arr* t242860 = array(1); spread(t242860, x_102907); const Value t242860r = invoke(t242859, NM(134), SITE(153466), t242860->a, uint32_t(t242860->n)); keep(t242860); t242860r; }); }), ({ const Value t242861 = global(NM(14), SITE(153467)); ({ Arr* t242862 = array(1); spread(t242862, y_102908); const Value t242862r = invoke(t242861, NM(134), SITE(153468), t242862->a, uint32_t(t242862->n)); keep(t242862); t242862r; }); }), ({ const Value t242863 = global(NM(14), SITE(153469)); ({ Arr* t242864 = array(1); spread(t242864, x_102907); const Value t242864r = invoke(t242863, NM(130), SITE(153470), t242864->a, uint32_t(t242864->n)); keep(t242864); t242864r; }); }), ({ const Value t242865 = global(NM(14), SITE(153471)); ({ Arr* t242866 = array(1); spread(t242866, y_102908); const Value t242866r = invoke(t242865, NM(130), SITE(153472), t242866->a, uint32_t(t242866->n)); keep(t242866); t242866r; }); })}); })})}; invoke(t242855, NM(2), SITE(153473), t242856, uint32_t(1)); }); });
}
}
if (less(on14_102905, Value(0.01), 1)) {
{
(void)({ const Value t242868 = self; ({ const Value t242869[] = {p_102901, element(G.GLOW2_4754, kind3_102898), on14_102905}; invoke(t242868, NM(3563), SITE(153474), t242869, uint32_t(3)); }); });
(void)({ const Value t242870 = self; ({ const Value t242871[] = {p_102901, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_102898, TX(279)) || (equal(kind3_102898, TX(60)) && !truthy(({ Value t242873; t242873 = ({ const Value t242874 = get(get(self, NM(171), SITE(153475)), NM(66), SITE(153476)); if (t242874.none()) goto L242872; get(t242874, NM(392), SITE(153477)); }); L242872: t242873; })))) ? 0.04 : 0.12) * num(on14_102905)))}; invoke(t242870, NM(3563), SITE(153478), t242871, uint32_t(3)); }); });
}
}
(void)({ const bool t242875 = false; set(self, NM(470), Value(t242875), SITE(153479)); t242875; });
return undefined;
}
// function 145371
Value w17380(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_103021 = c.fn->held_()[0]; const double w_103023 = num(c.fn->held_()[1]); const Value c2_103022 = c.fn->held_()[2]; const double y_103025 = num(c.fn->held_()[3]); const double h4_103024 = num(c.fn->held_()[4]);  Value k_103026 = c[0]; Value n3_103027 = c[1]; 
double x_103028 = ({ double t243043 = std::ceil((num(get(t_103021, NM(857), SITE(153570))) * 0.06)); (t243043 + (num(n3_103027) * w_103023)); });
if (truthy(element(G.TONES_4773, k_103026))) {
{
(void)({ const Value t243044 = element(G.TONES_4773, k_103026); set(c2_103022, NM(27), t243044, SITE(153571)); t243044; });
(void)({ const Value t243045 = c2_103022; ({ const Value t243046[] = {Value(x_103028), Value(y_103025), Value(w_103023), Value(h4_103024)}; invoke(t243045, NM(46), SITE(153572), t243046, uint32_t(4)); }); });
(void)({ Value t243048 = get(self, NM(3565), SITE(153575)); ({ const Value t243047 = listed({Value(((x_103028 + (w_103023 / 2.0)) / num(get(t_103021, NM(857), SITE(153573))))), Value(((y_103025 + (h4_103024 / 2.0)) / num(get(t_103021, NM(1963), SITE(153574)))))}); put(t243048, k_103026, t243047); t243047; }); });
}
} else {
{
(void)({ const Value t243049 = TX(13928); set(c2_103022, NM(27), t243049, SITE(153576)); t243049; });
(void)({ const Value t243050 = c2_103022; ({ const Value t243051[] = {Value(x_103028), Value(y_103025), Value((w_103023 * 3.0)), Value(h4_103024)}; invoke(t243050, NM(46), SITE(153577), t243051, uint32_t(4)); }); });
(void)({ const Value t243052 = TX(5552); set(c2_103022, NM(27), t243052, SITE(153578)); t243052; });
double n4_103029 = 9.0; double s2_103030 = ((w_103023 * 3.0) / n4_103029);
{ double i_103031 = 0.0;
for (; (i_103031 < n4_103029); (i_103031 = (i_103031 + 1.0))) {
(void)({ const Value t243054 = c2_103022; ({ const Value t243055[] = {Value((x_103028 + ((i_103031 + 0.5) * s2_103030))), Value(y_103025), Value((s2_103030 * 0.5)), Value(h4_103024)}; invoke(t243054, NM(46), SITE(153579), t243055, uint32_t(4)); }); });
} }
(void)({ const Value t243056 = listed({Value((x_103028 / num(get(t_103021, NM(857), SITE(153580))))), Value(((x_103028 + (w_103023 * 3.0)) / num(get(t_103021, NM(857), SITE(153581))))), Value(((y_103025 + (h4_103024 / 2.0)) / num(get(t_103021, NM(1963), SITE(153582)))))}); set(self, NM(1758), t243056, SITE(153583)); t243056; });
}
}
return undefined;
}
// key7 145395
Value f17383(Value p_103041) { 
return ({ const Value t243089 = ({ const Value t243087 = p_103041; ({ const Value t243088[] = {Value(function(w17384, "", 1, {}, 2))}; invoke(t243087, NM(16), SITE(153600), t243088, uint32_t(1)); }); }); invoke(t243089, NM(17), SITE(153601), nullptr, uint32_t(0)); });
}
// function 145416
Value w17395(const Call& c) { (void)c;     Value v_103078 = c[0]; 
return Value((-num(v_103078)));
}
// constructor 147603
Value w17608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245825 = ({ const Value t245823[] = {Value(({ double t245824 = G.NR2_4865; (t245824 * G.RP_4866); }))}; construct(global(NM(213), SITE(155966)), t245823, uint32_t(1)); }); set(self, NM(887), t245825, SITE(155967)); t245825; });
(void)({ const Value t245827 = ({ const Value t245826[] = {Value(G.NR2_4865)}; construct(global(NM(1411), SITE(155968)), t245826, uint32_t(1)); }); set(self, NM(806), t245827, SITE(155969)); t245827; });
(void)({ const Value t245828 = listed({Value((-1.0)), Value((-1.0))}); set(self, NM(220), t245828, SITE(155970)); t245828; });
(void)({ const Value t245829 = listed({Value(0.0), Value(0.0)}); set(self, NM(473), t245829, SITE(155971)); t245829; });
(void)({ const double t245830 = 0.0; set(self, NM(126), Value(t245830), SITE(155972)); t245830; });
(void)({ const double t245831 = 0.0; set(self, NM(507), Value(t245831), SITE(155973)); t245831; });
(void)({ const double t245832 = 0.0; set(self, NM(1463), Value(t245832), SITE(155974)); t245832; });
(void)({ const Value t245833 = self; invoke(t245833, NM(478), SITE(155975), nullptr, uint32_t(0)); });
return self;
}
// after_ 149119
Value w17725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104837 = c[0]; Value in__104838 = c[1]; Value dt_104839 = c[2]; Value jumped_104840 = c[3]; 
Value t_104841 = ({ const Value t247471 = get(self, NM(166), SITE(157342)); !t247471.none() ? t247471 : get(self, NM(858), SITE(157343)); });
(void)({ const Value t247475 = (truthy(({ const Value t247474 = ({ const bool t247473 = equal(t_104841, null); t247473 ? Value(t247473) : jumped_104840; }); truthy(t247474) ? t247474 : in__104838; })) ? a2_104837 : add(t_104841, Value(({ double t247472 = (num(a2_104837) - num(t_104841)); (t247472 * (1.0 - std::exp(((-num(dt_104839)) / 0.22)))); })))); set(self, NM(166), t247475, SITE(157344)); t247475; });
return undefined;
}
// function 149441
Value w17759(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st6_104844 = c.fn->held_()[0]; const Value lit8_104894 = c.fn->held_()[1];   
return f4366(self, st6_104844, lit8_104894);
}
// function 151028
Value w17902(const Call& c) { (void)c;   const double v_106071 = num(c.fn->held_()[0]); const Value L5_106043 = c.fn->held_()[1];  Value q3_106072 = c[0]; 
return Value(Jmax(num(q3_106072), (v_106071 * num(({ const Value t250857 = get(L5_106043, NM(65), SITE(160430)); truthy(t250857) ? t250857 : Value(0.0); })))));
}
// wave 151647
Value w17945(const Call& c) { Globals& G = *now_; (void)c;     Value o_106270 = c[0]; Value u_106271 = c[1]; 
(void)({ const Value t251116[] = {o_106270, Value(G.STAND2_5046), Value((-2.0)), Value((-8.0)), TX(2300), TX(1416)}; call(G.pose3_5062, undefined, t251116, uint32_t(6)); });
(void)({ const Value t251117 = o_106270; const Value t251118 = Value(11.0); const Value t251119 = element(t251117, t251118); const Value t251120 = add(t251119, Value((0.13 * std::sin(((num(u_106271) * G.TAU63_5022) * 1.5))))); put(t251117, t251118, t251120); t251120; });
(void)({ const Value t251121 = o_106270; const Value t251122 = Value(12.0); const Value t251123 = element(t251121, t251122); const double t251124 = (num(t251123) - (0.03 * std::fabs(std::sin(((num(u_106271) * G.TAU63_5022) * 1.5))))); put(t251121, t251122, Value(t251124)); t251124; });
(void)({ const double t251125 = 1.0; put(o_106270, Value(13.0), Value(t251125)); t251125; });
return undefined;
}
// beckon 151788
Value w17968(const Call& c) { Globals& G = *now_; (void)c;     Value o_106334 = c[0]; Value u_106335 = c[1]; 
(void)({ const Value t251287[] = {o_106334, Value(G.STAND2_5046), Value(0.0), Value(0.0), TX(1416), TX(1416)}; call(G.pose3_5062, undefined, t251287, uint32_t(6)); });
double s2_106336 = std::sin(((num(u_106335) * G.TAU63_5022) * 0.9));
(void)({ const Value t251288 = o_106334; const Value t251289 = Value(10.0); const Value t251290 = element(t251288, t251289); const double t251291 = (num(t251290) - (0.16 + (0.16 * s2_106336))); put(t251288, t251289, Value(t251291)); t251291; });
(void)({ const Value t251292 = o_106334; const Value t251293 = Value(12.0); const Value t251294 = element(t251292, t251293); const double t251295 = (num(t251294) - (0.16 + (0.16 * s2_106336))); put(t251292, t251293, Value(t251295)); t251295; });
(void)({ const Value t251296 = o_106334; const Value t251297 = Value(9.0); const Value t251298 = element(t251296, t251297); const Value t251299 = add(t251298, Value(0.1)); put(t251296, t251297, t251299); t251299; });
(void)({ const Value t251300 = o_106334; const Value t251301 = Value(11.0); const Value t251302 = element(t251300, t251301); const Value t251303 = add(t251302, Value(0.1)); put(t251300, t251301, t251303); t251303; });
return undefined;
}
// marshal 152633
Value w18019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106557 = c[0]; 
Value a2_106558 = ({ const Value t252053[] = {TX(2776), x_106557, Value(1.0)}; construct(G.Actor2_5067, t252053, uint32_t(3)); });
(void)({ const Value t252054 = get(self, NM(200), SITE(161334)); ({ const Value t252055[] = {a2_106558}; invoke(t252054, NM(2), SITE(161335), t252055, uint32_t(1)); }); });
return a2_106558;
}
// kicked 152760
Value w18033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106650 = c[0]; 
Value g_106651 = get(self, NM(3463), SITE(161480)); Value x_106652 = get(self, NM(321), SITE(161481));
if (((!equal(get(self, NM(83), SITE(161482)), TX(2744)) && !equal(get(self, NM(83), SITE(161483)), TX(772))) || less(get(self, NM(677), SITE(161484)), Value(2.0), 0))) {
return undefined;
}
bool old3_106653 = less(get(self, NM(652), SITE(161485)), Value(1994.0), 0); Value w_106654 = (({ double t252409 = std::fabs(({ Value t252407 = get(a2_106650, NM(7), SITE(161488)); (num(t252407) - num(add(x_106652, get(g_106651, NM(148), SITE(161489))))); })); (t252409 < std::fabs(({ Value t252408 = get(a2_106650, NM(7), SITE(161490)); (num(t252408) - num(add(x_106652, get(g_106651, NM(149), SITE(161491))))); }))); }) ? get(g_106651, NM(148), SITE(161486)) : get(g_106651, NM(149), SITE(161487)));
if ((old3_106653 && less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t252410 = self; ({ const Value t252411[] = {get(G.BIT_4582, NM(3804), SITE(161492)), add(add(x_106652, get(g_106651, NM(394), SITE(161493))), Value(0.55)), Value(0.22), Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t252410, NM(3464), SITE(161494), t252411, uint32_t(8)); }); });
{ double n3_106655 = 0.0;
for (; (n3_106655 < 5.0); (n3_106655 = (n3_106655 + 1.0))) {
(void)({ const Value t252413 = self; ({ const Value t252414[] = {Value(5.0), ({ Value t252415 = add(add(x_106652, get(g_106651, NM(394), SITE(161495))), Value(0.5)); add(t252415, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_4575, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t252413, NM(1028), SITE(161496), t252414, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_106653)) {
(void)({ const Value t252416 = self; ({ const Value t252417[] = {get(G.BIT_4582, NM(440), SITE(161497)), add(x_106652, w_106654), get(g_106651, NM(61), SITE(161498)), Value((-num(({ const Value t252418[] = {Value(1.2), Value(2.0)}; call(G.between4_4576, undefined, t252418, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t252416, NM(3464), SITE(161499), t252417, uint32_t(8)); }); });
}
}
return undefined;
}
// function 154607
Value w18139(const Call& c) { (void)c;   const double r4_107660 = num(c.fn->held_()[0]);  Value k_107662 = c[0]; 
return Value((num(k_107662) * r4_107660));
}
// function 155021
Value w18181(const Call& c) { (void)c;   const Value r4_107844 = c.fn->held_()[0]; const Value l_107843 = c.fn->held_()[1];  Value v_107845 = c[0]; const Value t255734 = listOf(c[1]); Value a2_107846 = element(t255734, 0.0); Value b_107847 = element(t255734, 1.0); Value top3_107848 = element(t255734, 2.0); 
return ((less(a2_107846, r4_107844, 0) && less(b_107847, l_107843, 1)) ? Value(Jmin(num(v_107845), num(top3_107848))) : v_107845);
}
// close3 155228
Value w18206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t256148 = false; set(self, NM(2399), Value(t256148), SITE(164965)); t256148; });
(void)({ Value t256150; t256150 = ({ const Value t256151 = get(self, NM(1603), SITE(164966)); if (t256151.none()) goto L256149; invoke(t256151, NM(101), SITE(164967), nullptr, uint32_t(0)); }); L256149: t256150; });
(void)({ const Value t256152 = null; set(self, NM(1603), t256152, SITE(164968)); t256152; });
(void)({ const Value t256153 = null; set(self, NM(329), t256153, SITE(164969)); t256153; });
return undefined;
}
// function 155985
Value w18257(const Call& c) { (void)c;     Value c2_108297 = c[0]; 
return Value(equal(get(get(c2_108297, NM(1274), SITE(166260)), NM(3881), SITE(166261)), Value(12.0)));
}
// end2 156266
Value w18306(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_108360 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on14_108366 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way4_108368 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_108363 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_108367 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_108364 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside8_108372 = c.fn->held_()[6]; const Value settle5_108376 = c.fn->held_()[7]; Box* land2_108369 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_108370 = c.fn->held_()[9]; const Value side8_108371 = c.fn->held_()[10];  Value keep4_108390 = c[0]; 
(void)(id_108360->v = null);
if (!truthy(on14_108366->v)) {
return undefined;
}
(void)(on14_108366->v = Value(false));
double d_108391 = num((truthy(({ const Value t257675 = ({ const Value t257672 = keep4_108390; !truthy(t257672) ? t257672 : way4_108368->v; }); !truthy(t257675) ? t257675 : Value((({ double t257673 = std::fabs(num(dx_108363->v)); (t257673 > (num(W9_108367->v) * 0.28)); }) || ((std::fabs(num(vx_108364->v)) > 0.35) && (({ Value t257674 = vx_108364->v; (num(t257674) * num(dx_108363->v)); }) > 0.0)))); })) ? way4_108368->v : Value(0.0))); Value to2_108392 = (truthy(d_108391) ? ({ const Value t257676[] = {Value(d_108391)}; call(beside8_108372, undefined, t257676, uint32_t(1)); }) : Value((-1.0))); double ms_108393 = (equal(({ Value t257678; t257678 = ({ const Value t257679 = get(self, NM(3871), SITE(166509)); const Value t257680 = get(t257679, NM(2584), SITE(166510)); if (t257680.none()) goto L257677; call(t257680, t257679, nullptr, uint32_t(0)); }); L257677: t257678; }), Value(false)) ? 0.0 : 200.0);
(void)f18303((((-d_108391) * num(W9_108367->v)) * 1.08), ms_108393, at19_108370);
Value f3_108394 = Value(function(w18307, "f3", 0, {Value(d_108391), to2_108392, side8_108371, at19_108370, self}, 2));
(void)(land2_108369->v = made(SHAPE(2527), {f3_108394, ({ const Value t257681[] = {settle5_108376, Value(ms_108393)}; call(global(NM(223), SITE(166511)), undefined, t257681, uint32_t(2)); })}));
return undefined;
}
// bike 157927
Value w18444(const Call& c) { (void)c;     Value i_108875 = c[0]; 
Value q2_108876 = f5451(i_108875);
return Value((!!truthy(q2_108876) && less(get(q2_108876, NM(62), SITE(167914)), Value(1.0), 0)));
}
// deal 159814
Value w18630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109604 = c[0]; 
if (truthy(({ const Value t261697 = ({ const bool t261694 = ((!truthy(({ const Value t261691 = self; invoke(t261691, NM(4047), SITE(170522), nullptr, uint32_t(0)); })) || !truthy(({ const Value t261692 = self; invoke(t261692, NM(504), SITE(170523), nullptr, uint32_t(0)); }))) || ({ Value t261693 = get(self, NM(2875), SITE(170524)); equal(t261693, Value(G.RUN5_5331)); })); t261694 ? Value(t261694) : get(self, NM(4049), SITE(170525)); }); truthy(t261697) ? t261697 : Value(less(({ const Value t261696 = add(({ const Value t261695 = get(self, NM(4050), SITE(170526)); truthy(t261695) ? t261695 : Value(0.0); }), dt_109604); set(self, NM(4050), t261696, SITE(170527)); t261696; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t261698 = 0.0; set(self, NM(4050), Value(t261698), SITE(170528)); t261698; });
Value need3_109605 = Value(object());
for (Walk t261699(G.HAND4_5342); t261699.next();) { Value g_109606 = t261699.now();
{
(void)({ const Value t261701 = add(({ const Value t261700 = element(need3_109605, g_109606); truthy(t261700) ? t261700 : Value(0.0); }), Value(1.0)); put(need3_109605, g_109606, t261701); t261701; });
if (((({ Value t261702 = get(self, NM(110), SITE(170529)); less(t261702, element(element(G.KIND14_5337, g_109606), 2.0), 0); }) || !truthy(element(get(self, NM(1633), SITE(170530)), g_109606))) || ({ Value t261704 = lengthOf(({ const Value t261703 = element(get(self, NM(1520), SITE(170531)), g_109606); truthy(t261703) ? t261703 : Value(array()); }), SITE(170532)); less(t261704, element(need3_109605, g_109606), 3); }))) {
continue;
}
Value S44_109607 = get(self, NM(3998), SITE(170533)); double top3_109608 = (0.36 + (0.7 * num(get(self, NM(110), SITE(170534))))); Value L5_109609 = ({ const Value t261705 = element(get(self, NM(1633), SITE(170535)), g_109606); ({ const Value t261706[] = {Value(function(w18631, "", 1, {Value(top3_109608), g_109606, S44_109607, self}, 2))}; invoke(t261705, NM(70), SITE(170536), t261706, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109609, SITE(170537)))) {
continue;
}
Value c2_109610 = element(L5_109609, double(i32(({ Value t261708 = ({ const Value t261707 = self; invoke(t261707, NM(1391), SITE(170538), nullptr, uint32_t(0)); }); (num(t261708) * num(lengthOf(L5_109609, SITE(170539)))); })) | i32(0.0)));
(void)({ const Value t261712 = ({ const Value t261710 = get(self, NM(1520), SITE(170540)); const Value t261711 = g_109606; Value t261709 = element(t261710, t261711); if (!truthy(t261709)) { t261709 = Value(array()); put(t261710, t261711, t261709); } t261709; }); ({ const Value t261713[] = {get(c2_109610, NM(80), SITE(170541))}; invoke(t261712, NM(2), SITE(170542), t261713, uint32_t(1)); }); });
(void)({ const bool t261714 = true; set(self, NM(4049), Value(t261714), SITE(170543)); t261714; });
(void)({ const Value t261717 = ({ const Value t261715 = self; ({ const Value t261716[] = {get(c2_109610, NM(80), SITE(170544))}; invoke(t261715, NM(1329), SITE(170545), t261716, uint32_t(1)); }); }); ({ const Value t261718[] = {Value(function(w18632, "", 0, {self}, 2))}; invoke(t261717, NM(1340), SITE(170546), t261718, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// fade 159948
Value w18645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_109652 = c[0]; Value to2_109653 = c[1]; Value s2_109654 = c[2]; Value end2_109655 = c[3]; 
if (!truthy(({ Value t261886; t261886 = ({ const Value t261887 = b_109652; if (t261887.none()) goto L261885; get(t261887, NM(881), SITE(170723)); }); L261885: t261886; }))) {
{
if (truthy(b_109652)) {
(void)({ const bool t261888 = true; set(b_109652, NM(2373), Value(t261888), SITE(170724)); t261888; });
}
return undefined;
}
}
Value a2_109656 = get(get(self, NM(2220), SITE(170725)), NM(4043), SITE(170726));
(void)({ const Value t261889 = get(get(b_109652, NM(881), SITE(170727)), NM(881), SITE(170728)); ({ const Value t261890[] = {to2_109653, a2_109656, Value(Jmax(0.02, (num(s2_109654) / 3.0)))}; invoke(t261889, NM(4045), SITE(170729), t261890, uint32_t(3)); }); });
if (truthy(end2_109655)) {
{ try {
(void)({ const Value t261892 = get(b_109652, NM(1071), SITE(170730)); ({ const Value t261893[] = {add(a2_109656, Value((num(s2_109654) * 1.6)))}; invoke(t261892, NM(1159), SITE(170731), t261893, uint32_t(1)); }); });
}
 catch (Thrown& t261891) { (void)t261891; 
} }
}
return undefined;
}
// function 159979
Value w18649(const Call& c) { (void)c;   const Value g_109665 = c.fn->held_()[0]; const Value s2_109664 = c.fn->held_()[1];   
{ try {
(void)({ const Value t261935 = g_109665; invoke(t261935, NM(3903), SITE(170779), nullptr, uint32_t(0)); });
(void)({ const Value t261936 = s2_109664; invoke(t261936, NM(3903), SITE(170780), nullptr, uint32_t(0)); });
}
 catch (Thrown& t261934) { (void)t261934; 
} }
return undefined;
}
// beds 159993
Value w18650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_109666 = get(self, NM(3998), SITE(170781));
if (!truthy(({ const Value t261937 = self; invoke(t261937, NM(504), SITE(170782), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2585), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_109667 = ({ Value t261939 = ({ const Value t261938[] = {Value(((-21.0) + (2.5 * num(S44_109666))))}; call(G.db_5346, undefined, t261938, uint32_t(1)); }); (num(t261939) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3997), SITE(170783))) * 1.6))))); }); Value idle5_109668 = ({ const Value t261940[] = {Value((1.25 - (({ Value t261943 = get(self, NM(174), SITE(170784)); (num(t261943) - ({ Value t261942 = ({ const Value t261941 = get(self, NM(4014), SITE(170785)); truthy(t261941) ? t261941 : Value(0.0); }); Jmax(num(t261942), num(get(get(self, NM(219), SITE(170786)), NM(4010), SITE(170787)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_5345, undefined, t261940, uint32_t(2)); });
return made(SHAPE(2585), {Value((({ double t261945 = ({ double t261944 = (many4_109667 * (0.45 + (0.75 * num(get(self, NM(4001), SITE(170788)))))); (t261944 * (1.0 - (0.86 * num(get(self, NM(4002), SITE(170789)))))); }); (t261945 * (1.0 - (0.95 * num(get(self, NM(2379), SITE(170790)))))); }) * num(idle5_109668))), Value(({ double t261946 = ((many4_109667 * 0.5) * num(get(self, NM(4002), SITE(170791)))); (t261946 * (truthy(get(self, NM(2379), SITE(170792))) ? 0.0 : 1.0)); })), Value(({ double t261950 = ({ double t261949 = ((many4_109667 * 0.8) * num(({ const Value t261947[] = {Value(((num(get(self, NM(4003), SITE(170793))) - 2.0) / 3.0))}; call(G.lim2_5345, undefined, t261947, uint32_t(1)); }))); (t261949 * num(({ const Value t261948[] = {Value((num(get(self, NM(2379), SITE(170794))) * 1.5))}; call(G.lim2_5345, undefined, t261948, uint32_t(1)); }))); }); (t261950 * (truthy(get(self, NM(2379), SITE(170795))) ? 1.0 : 0.0)); })), Value(({ double t261957 = (less(S44_109666, Value(1.0), 1) ? ({ double t261955 = ({ double t261954 = ({ double t261953 = Jpow(num(({ const Value t261951[] = {Value(((num(get(self, NM(4001), SITE(170796))) - 0.32) * 1.6))}; call(G.lim2_5345, undefined, t261951, uint32_t(1)); })), 1.3); (t261953 * (truthy(({ const Value t261952 = get(self, NM(2379), SITE(170797)); truthy(t261952) ? t261952 : get(self, NM(4002), SITE(170798)); })) ? 0.0 : 1.0)); }); (t261954 * (0.4 + (0.6 * num(get(self, NM(110), SITE(170799)))))); }); (t261955 * (less(S44_109666, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t261957 * num(({ const Value t261956[] = {Value((-3.0))}; call(G.db_5346, undefined, t261956, uint32_t(1)); }))); }))});
}
// function 160087
Value w18670(const Call& c) { (void)c;     Value e_109716 = c[0]; 
return Value((({ double t262158 = ({ Value t262155 = ({ Value t262152 = ({ const Value t262148 = e_109716; ({ const Value t262149[] = {TX(486)}; invoke(t262148, NM(81), SITE(170942), t262149, uint32_t(1)); }); }); add(t262152, Value((0.5 * num(({ const Value t262150 = e_109716; ({ const Value t262151[] = {Value(700.0)}; invoke(t262150, NM(450), SITE(170943), t262151, uint32_t(1)); }); }))))); }); (num(t262155) * num(({ const Value t262153 = e_109716; ({ const Value t262154[] = {Value((-3.0)), Value(2.0)}; invoke(t262153, NM(624), SITE(170944), t262154, uint32_t(2)); }); }))); }); (t262158 * num(({ const Value t262156 = e_109716; ({ const Value t262157[] = {Value(45.0), Value(265.0)}; invoke(t262156, NM(652), SITE(170945), t262157, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160127
Value w18709(const Call& c) { Globals& G = *now_; (void)c;     Value e_109755 = c[0]; 
return Value((({ double t262482 = ({ Value t262479 = ({ const Value t262476[] = {e_109755, TX(2108)}; call(G.at16_5353, undefined, t262476, uint32_t(2)); }); (num(t262479) * num(({ const Value t262477 = e_109755; ({ const Value t262478[] = {Value((-1.0)), Value(4.0)}; invoke(t262477, NM(624), SITE(171107), t262478, uint32_t(2)); }); }))); }); (t262482 * num(({ const Value t262480 = e_109755; ({ const Value t262481[] = {Value(100.0), Value(200.0)}; invoke(t262480, NM(652), SITE(171108), t262481, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160181
Value w18758(const Call& c) { Globals& G = *now_; (void)c;     Value e_109804 = c[0]; 
return Value((({ Value t262791 = ({ Value t262788 = ({ const Value t262785[] = {e_109804, TX(13265)}; call(G.at16_5353, undefined, t262785, uint32_t(2)); }); add(t262788, Value((0.7 * num(({ const Value t262786 = e_109804; ({ const Value t262787[] = {TX(34)}; invoke(t262786, NM(81), SITE(171258), t262787, uint32_t(1)); }); }))))); }); (num(t262791) * num(({ const Value t262789 = e_109804; ({ const Value t262790[] = {Value(0.0), Value(6.0)}; invoke(t262789, NM(624), SITE(171259), t262790, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160186
Value w18763(const Call& c) { Globals& G = *now_; (void)c;     Value e_109809 = c[0]; 
return Value((({ Value t262817 = ({ const Value t262814[] = {e_109809, TX(13265), TX(14460), TX(12671), TX(571), TX(14461), TX(11736)}; call(G.at16_5353, undefined, t262814, uint32_t(7)); }); (num(t262817) * num(({ const Value t262815 = e_109809; ({ const Value t262816[] = {Value((-1.0)), Value(4.0)}; invoke(t262815, NM(624), SITE(171272), t262816, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160195
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value e_109817 = c[0]; 
return Value((({ double t262869 = ({ double t262866 = ({ Value t262863 = ({ const Value t262860 = e_109817; ({ const Value t262861[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t262860, NM(652), SITE(171296), t262861, uint32_t(3)); }); }); (num(t262863) * num(({ const Value t262862[] = {get(e_109817, NM(608), SITE(171297)), Value(20.0), Value(25.0)}; call(G.up3_5351, undefined, t262862, uint32_t(3)); }))); }); (t262866 * num(({ const Value t262864 = e_109817; ({ const Value t262865[] = {Value(4.0), Value(14.0)}; invoke(t262864, NM(624), SITE(171298), t262865, uint32_t(2)); }); }))); }); (t262869 * num(({ const Value t262867 = e_109817; ({ const Value t262868[] = {TX(486), TX(600), TX(2056)}; invoke(t262867, NM(81), SITE(171299), t262868, uint32_t(3)); }); }))); }) * 1.6));
}
// function 160196
Value w18772(const Call& c) { Globals& G = *now_; (void)c;     Value e_109818 = c[0]; 
return Value((({ double t262878 = ({ double t262876 = ({ Value t262873 = ({ const Value t262870 = e_109818; ({ const Value t262871[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t262870, NM(652), SITE(171300), t262871, uint32_t(3)); }); }); (num(t262873) * num(({ Value t262872 = get(e_109818, NM(549), SITE(171301)); add(t262872, Value((0.8 * num(get(e_109818, NM(426), SITE(171302)))))); }))); }); (t262876 * num(({ const Value t262874 = e_109818; ({ const Value t262875[] = {TX(3654), TX(600), TX(486)}; invoke(t262874, NM(81), SITE(171303), t262875, uint32_t(3)); }); }))); }); (t262878 * num(({ const Value t262877[] = {get(e_109818, NM(608), SITE(171304)), Value(9.0), Value(14.0)}; call(G.up3_5351, undefined, t262877, uint32_t(3)); }))); }) * 1.3));
}
// function 160227
Value w18800(const Call& c) { Globals& G = *now_; (void)c;     Value e_109846 = c[0]; 
return Value((({ double t263136 = ({ double t263133 = ({ Value t263130 = ({ Value t263129 = ({ const Value t263126 = e_109846; ({ const Value t263127[] = {Value(2200.0)}; invoke(t263126, NM(450), SITE(171403), t263127, uint32_t(1)); }); }); add(t263129, Value((0.3 * num(({ const Value t263128[] = {e_109846, TX(2106), TX(2107)}; call(G.at16_5353, undefined, t263128, uint32_t(3)); }))))); }); (num(t263130) * ((!equal(get(e_109846, NM(104), SITE(171404)), TX(48)) && equal(get(e_109846, NM(2136), SITE(171405)), Value(0.0))) ? 0.0 : 1.0)); }); (t263133 * num(({ const Value t263131 = e_109846; ({ const Value t263132[] = {Value(4.0), Value(10.0)}; invoke(t263131, NM(624), SITE(171406), t263132, uint32_t(2)); }); }))); }); (t263136 * num(({ const Value t263134 = e_109846; ({ const Value t263135[] = {Value(265.0), Value(112.0)}; invoke(t263134, NM(652), SITE(171407), t263135, uint32_t(2)); }); }))); }) * 0.35));
}
// function 160244
Value w18817(const Call& c) { Globals& G = *now_; (void)c;     Value e_109863 = c[0]; 
return Value((({ Value t263272 = ({ const Value t263269[] = {e_109863, TX(14457), TX(13264), TX(2102), TX(14459), TX(12671)}; call(G.at16_5353, undefined, t263269, uint32_t(6)); }); (num(t263272) * num(({ Value t263271 = ({ Value t263270 = get(e_109863, NM(502), SITE(171464)); add(t263270, get(e_109863, NM(426), SITE(171465))); }); add(t263271, Value((0.5 * num(get(e_109863, NM(4081), SITE(171466)))))); }))); }) * 0.7));
}
// function 160271
Value w18840(const Call& c) { Globals& G = *now_; (void)c;     Value e_109886 = c[0]; 
return Value(({ double t263400 = ({ double t263397 = ({ double t263394 = ({ Value t263392 = ({ const Value t263388 = e_109886; ({ const Value t263389[] = {Value(186.0), Value(276.0)}; invoke(t263388, NM(652), SITE(171534), t263389, uint32_t(2)); }); }); (num(t263392) * num(({ const Value t263390 = e_109886; ({ const Value t263391[] = {Value(14.0), Value(28.0)}; invoke(t263390, NM(624), SITE(171535), t263391, uint32_t(2)); }); }))); }); (t263394 * num(({ const Value t263393[] = {get(e_109886, NM(608), SITE(171536)), Value(17.0), Value(22.0)}; call(G.up3_5351, undefined, t263393, uint32_t(3)); }))); }); (t263397 * num(({ const Value t263395 = e_109886; ({ const Value t263396[] = {TX(265), TX(14438), TX(14434), TX(179)}; invoke(t263395, NM(81), SITE(171537), t263396, uint32_t(4)); }); }))); }); (t263400 * (0.4 + (0.6 * num(({ const Value t263398 = e_109886; ({ const Value t263399[] = {Value(37.0)}; invoke(t263398, NM(96), SITE(171538), t263399, uint32_t(1)); }); }))))); }));
}
// function 160502
Value w19018(const Call& c) { (void)c;     Value e_110072 = c[0]; 
return Value(({ Value t264490 = ({ const Value t264488 = e_110072; ({ const Value t264489[] = {TX(618)}; invoke(t264488, NM(81), SITE(172115), t264489, uint32_t(1)); }); }); (num(t264490) * (equal(get(e_110072, NM(623), SITE(172116)), TX(2274)) ? 0.35 : 1.0)); }));
}
// wave 160604
Value w19039(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_110103 = c.fn->held_()[0];  Value p_110119 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t264732[] = {({ const Value t264733[] = {Value(77.0), Value(3.0), Value((num(get(S44_110103, NM(174), SITE(172291))) / num(p_110119)))}; call(G.noise_269, undefined, t264733, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_5373, undefined, t264732, uint32_t(3)); })))));
}
// credits 161276
Value w19123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t265880 = ({ const Value t265878 = global(NM(50), SITE(173406)); ({ const Value t265879[] = {get(self, NM(4120), SITE(173407))}; invoke(t265878, NM(1419), SITE(173408), t265879, uint32_t(1)); }); }); ({ const Value t265881[] = {Value(function(w19124, "", 1, {}, 2))}; invoke(t265880, NM(16), SITE(173409), t265881, uint32_t(1)); }); });
}
// call 161338
Value w19130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110475 = c[0]; 
if ((less(get(self, NM(515), SITE(173553)), Value(0.004), 0) || !truthy(({ Value t266054 = get(self, NM(3996), SITE(173554)); element(t266054, get(q2_110475, NM(152), SITE(173555))); })))) {
return null;
}
double from4_110476 = ({ double t266057 = ({ Value t266055 = get(q2_110475, NM(7), SITE(173556)); (num(t266055) - num(get(get(self, NM(4123), SITE(173557)), NM(1912), SITE(173558)))); }); Value t266058 = get(q2_110475, NM(522), SITE(173559)); Jhypot({t266057, num(t266058), num(({ const Value t266056 = get(q2_110475, NM(140), SITE(173560)); truthy(t266056) ? t266056 : Value(0.0); }))}); });
return ({ const Value t266059 = self; ({ const Value t266060[] = {made(SHAPE(2624), {get(q2_110475, NM(152), SITE(173561)), get(q2_110475, NM(296), SITE(173562)), made(SHAPE(662), {get(q2_110475, NM(7), SITE(173563)), get(q2_110475, NM(522), SITE(173564)), ({ const Value t266061 = get(q2_110475, NM(140), SITE(173565)); truthy(t266061) ? t266061 : Value(0.0); })}), ({ const Value t266062 = get(q2_110475, NM(2877), SITE(173566)); truthy(t266062) ? t266062 : Value(0.0); }), get(q2_110475, NM(4105), SITE(173567)), Value(Jmax(5.0, from4_110476)), Value(((-18.0) + (0.7 * (({ Value t266063 = get(q2_110475, NM(4105), SITE(173568)); Jmin(num(t266063), (46.0 + (0.5 * (num(get(q2_110475, NM(4105), SITE(173569))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t266064 = get(q2_110475, NM(1723), SITE(173570)); truthy(t266064) ? t266064 : Value(1.0); }), TX(1970), ({ const Value t266065 = get(q2_110475, NM(4027), SITE(173571)); truthy(t266065) ? t266065 : Value(1.0); }), ({ const Value t266066 = get(q2_110475, NM(707), SITE(173572)); truthy(t266066) ? t266066 : Value(0.0); }), Value((num(({ const Value t266067 = self; invoke(t266067, NM(1391), SITE(173573), nullptr, uint32_t(0)); })) * 99.0)), get(q2_110475, NM(123), SITE(173574))})}; invoke(t266059, NM(1148), SITE(173575), t266060, uint32_t(1)); }); });
}
// pts3 163589
Value f19402(Value l_111536) { Globals& G = *now_; 
return ({ const Value t269449 = ({ const Value t269447 = ({ const Value t269446[] = {l_111536}; call(G.evened_58, undefined, t269446, uint32_t(1)); }); ({ const Value t269448[] = {Value(function(w19403, "", 2, {}, 2))}; invoke(t269447, NM(16), SITE(176587), t269448, uint32_t(1)); }); }); ({ const Value t269450[] = {Value(function(w19404, "", 1, {}, 2))}; invoke(t269449, NM(70), SITE(176588), t269450, uint32_t(1)); }); });
}
// say6 163598
Value w19409(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_111518 = c.fn->held_()[0]; const Value t_111497 = c.fn->held_()[1]; const Value tops2_111505 = c.fn->held_()[2]; const Value best2_111519 = c.fn->held_()[3]; const Value x_111496 = c.fn->held_()[4]; const Value Y0_111499 = c.fn->held_()[5];  Value n3_111548 = c[0]; Value at19_111549 = c[1]; 
Value kind3_111550 = (truthy(n3_111548) ? TX(2827) : TX(2824)); Value v_111551 = (truthy(live3_111518) ? ({ const Value t269455 = get(self, NM(1000), SITE(176591)); ({ const Value t269456[] = {kind3_111550, Value(Jmax(0.0, num(({ const Value t269457 = G.U_21; ({ const Value t269458[] = {kind3_111550, ({ const Value t269459 = (less(get(t_111497, NM(2543), SITE(176594)), Value(0.0), 1) ? (truthy(n3_111548) ? get(t_111497, NM(1), SITE(176592)) : get(t_111497, NM(2003), SITE(176593))) : Value(0.0)); truthy(t269459) ? t269459 : Value(0.0); })}; invoke(t269457, NM(267), SITE(176595), t269458, uint32_t(2)); }); })))), element(tops2_111505, n3_111548), Value(0.0)}; invoke(t269455, NM(81), SITE(176596), t269456, uint32_t(4)); }); }) : ({ const Value t269460 = G.U_21; ({ const Value t269461[] = {kind3_111550, element(element(best2_111519, n3_111548), 1.0)}; invoke(t269460, NM(267), SITE(176597), t269461, uint32_t(2)); }); }));
(void)({ const Value t269462 = TX(13); set(x_111496, NM(31), t269462, SITE(176598)); t269462; });
(void)({ const Value t269463 = (truthy(n3_111548) ? TX(881) : TX(14590)); set(x_111496, NM(27), t269463, SITE(176599)); t269463; });
(void)({ const Value t269465 = ({ const Value t269464[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t269464, uint32_t(2)); }); set(x_111496, NM(26), t269465, SITE(176600)); t269465; });
Value s2_111552 = ({ const Value t269466 = v_111551; ({ const Value t269467[] = {Value(0.0)}; invoke(t269466, NM(437), SITE(176601), t269467, uint32_t(1)); }); }); double room9_111553 = ({ Value t269470 = get(({ const Value t269468 = x_111496; ({ const Value t269469[] = {TX(10)}; invoke(t269468, NM(28), SITE(176602), t269469, uint32_t(1)); }); }), NM(29), SITE(176603)); (num(t269470) * Jmax(3.0, num(lengthOf(s2_111552, SITE(176604))))); });
(void)({ const Value t269471 = TX(9); set(x_111496, NM(31), t269471, SITE(176605)); t269471; });
(void)({ const Value t269472 = x_111496; ({ const Value t269473[] = {s2_111552, add(at19_111549, Value(room9_111553)), add(Y0_111499, Value(15.0))}; invoke(t269472, NM(33), SITE(176606), t269473, uint32_t(3)); }); });
(void)({ const Value t269474 = TX(13); set(x_111496, NM(31), t269474, SITE(176607)); t269474; });
(void)({ const Value t269475 = get(G.C_30, NM(215), SITE(176608)); set(x_111496, NM(27), t269475, SITE(176609)); t269475; });
(void)({ const Value t269477 = ({ const Value t269476[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t269476, uint32_t(2)); }); set(x_111496, NM(26), t269477, SITE(176610)); t269477; });
(void)({ const Value t269478 = x_111496; ({ const Value t269479[] = {({ const Value t269480 = G.U_21; ({ const Value t269481[] = {kind3_111550}; invoke(t269480, NM(91), SITE(176611), t269481, uint32_t(1)); }); }), add(add(at19_111549, Value(room9_111553)), Value(3.0)), add(Y0_111499, Value(15.0))}; invoke(t269478, NM(33), SITE(176612), t269479, uint32_t(3)); }); });
return ({ Value t269486 = add(add(at19_111549, Value(room9_111553)), Value(6.0)); add(t269486, get(({ const Value t269482 = x_111496; ({ const Value t269483[] = {({ const Value t269484 = G.U_21; ({ const Value t269485[] = {kind3_111550}; invoke(t269484, NM(91), SITE(176613), t269485, uint32_t(1)); }); })}; invoke(t269482, NM(28), SITE(176614), t269483, uint32_t(1)); }); }), NM(29), SITE(176615))); });
}
// mood 164254
Value w19445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111789 = get(get(self, NM(3865), SITE(177317)), NM(633), SITE(177318));
return made(SHAPE(2680), {Value((less(h4_111789, Value(5.5), 1) && less(h4_111789, Value(17.5), 0))), Value(less(({ const Value t270331 = ({ Value t270329; t270329 = ({ const Value t270330 = get(self, NM(504), SITE(177319)); if (t270330.none()) goto L270328; get(t270330, NM(608), SITE(177320)); }); L270328: t270329; }); !t270331.none() ? t270331 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(611), SITE(177321)), NM(176), SITE(177322)), Value(2.0), 3))});
}
// dirt 164264
Value w19447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_111791 = ({ Value t270350 = G.SITES_4404; element(t270350, ({ const Value t270349 = get(self, NM(4186), SITE(177332)); truthy(t270349) ? t270349 : ({ Value t270348 = G.LANDS3_4405; element(t270348, ({ const Value t270347 = get(get(self, NM(3865), SITE(177333)), NM(80), SITE(177334)); !t270347.none() ? t270347 : ({ Value t270344; t270344 = ({ const Value t270346 = ({ const Value t270345 = get(get(self, NM(3865), SITE(177335)), NM(515), SITE(177336)); if (t270345.none()) goto L270343; get(t270345, NM(104), SITE(177337)); }); if (t270346.none()) goto L270343; get(t270346, NM(80), SITE(177338)); }); L270343: t270344; }); })); }); })); });
return (truthy(({ Value t270356; t270356 = ({ const Value t270357 = S44_111791; if (t270357.none()) goto L270355; get(t270357, NM(93), SITE(177342)); }); L270355: t270356; })) ? ({ const Value t270353 = ({ const Value t270351[] = {({ const Value t270352[] = {get(S44_111791, NM(168), SITE(177339)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S44_111791, NM(724), SITE(177340)), TX(2606)) ? 0.72 : 0.26))}; call(G.mixc3_2577, undefined, t270352, uint32_t(3)); })}; call(G.css2_2576, undefined, t270351, uint32_t(1)); }); ({ const Value t270354[] = {regex(TX(14625), ""), Value(function(w19448, "", 4, {}, 2))}; invoke(t270353, NM(1662), SITE(177341), t270354, uint32_t(2)); }); }) : null);
}
// function 164608
Value w19495(const Call& c) { (void)c;     Value f3_112060 = c[0]; Value i_112061 = c[1]; 
return ({ const Value t270973 = i_112061; set(f3_112060, NM(532), t270973, SITE(177884)); t270973; });
}
// function 165632
Value w19609(const Call& c) { (void)c;     Value q2_112623 = c[0]; 
return Value((equal(get(q2_112623, NM(83), SITE(179008)), TX(54)) || equal(get(q2_112623, NM(83), SITE(179009)), TX(55))));
}
// air 166344
Value w19655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112875 = c[0]; Value ours3_112876 = c[1]; 
Value P15_112877 = ({ const Value t272967 = self; Value t272966 = get(t272967, NM(887), SITE(179741)); if (!truthy(t272966)) { t272966 = construct(global(NM(653), SITE(179743)), nullptr, uint32_t(0)); set(t272967, NM(887), t272966, SITE(179742)); } t272966; }); Value out10_112878 = ({ const Value t272969 = self; Value t272968 = get(t272969, NM(1736), SITE(179744)); if (!truthy(t272968)) { t272968 = Value(array()); set(t272969, NM(1736), t272968, SITE(179745)); } t272968; });
(void)({ const double t272970 = 0.0; set(out10_112878, NM(82), Value(t272970), SITE(179746)); t272970; });

(void)f19656(TX(1086), get(ours3_112876, NM(83), SITE(179747)), TX(313), ours3_112876, P15_112877, dt_112875, out10_112878);
for (Walk t272971(get(self, NM(1516), SITE(179748))); t272971.next();) { Value o_112887 = t272971.now();
if (truthy(o_112887)) {
(void)({ Value t272974 = get(o_112887, NM(80), SITE(179749)); Value t272975 = get(o_112887, NM(152), SITE(179750)); Value t272976 = get(o_112887, NM(193), SITE(179751)); f19656(t272974, t272975, t272976, made(SHAPE(2708), {get(o_112887, NM(103), SITE(179752)), Value(({ Value t272972 = get(o_112887, NM(81), SITE(179753)); (num(t272972) * G.LANE_288); })), get(o_112887, NM(296), SITE(179754)), ({ const Value t272973 = get(o_112887, NM(1184), SITE(179755)); truthy(t272973) ? t272973 : Value(0.0); }), Value((less(get(o_112887, NM(2034), SITE(179757)), Value(30.0), 0) ? (1.0 - (num(get(o_112887, NM(2034), SITE(179756))) / 30.0)) : 0.0)), Value(equal(get(o_112887, NM(2373), SITE(179758)), TX(2936)))}), P15_112877, dt_112875, out10_112878); });
}
}
(void)({ const Value t272977 = out10_112878; set(get(self, NM(807), SITE(179759)), NM(732), t272977, SITE(179760)); t272977; });
return out10_112878;
}
// function 166712
Value w19688(const Call& c) { (void)c;     Value p_113026 = c[0]; 
return get(p_113026, NM(641), SITE(180233));
}
// warm 167796
Value w19771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value race2_113407 = c[0]; 
if (!truthy(get(self, NM(2603), SITE(181775)))) {
(void)({ const Value t274954 = ({ const Value t274952 = global(NM(3256), SITE(181776)); ({ const Value t274953[] = {G.ride_exports_4814}; invoke(t274952, NM(3257), SITE(181777), t274953, uint32_t(1)); }); }); ({ const Value t274955[] = {Value(function(w19772, "", 1, {race2_113407, self}, 2)), Value(function(w19773, "", 0, {}, 2))}; invoke(t274954, NM(1340), SITE(181778), t274955, uint32_t(2)); }); });
}
return undefined;
}
// function 168521
Value w19843(const Call& c) { (void)c;   const double lies4_113799 = num(c.fn->held_()[0]);  Value v_113804 = c[0]; Value i2_113805 = c[1]; 
return add(v_113804, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_113805)) - num(v_113804)) * lies4_113799)));
}
// learn 169917
Value w19993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_114420 = c[0]; Value held6_114421 = c[1]; 
(void)({ const Value t278120 = done2_114420; set(self, NM(1079), t278120, SITE(185206)); t278120; });
(void)({ const Value t278122 = ({ const Value t278121 = null; set(self, NM(2269), t278121, SITE(185207)); t278121; }); set(self, NM(456), t278122, SITE(185208)); t278122; });
(void)({ const Value t278123 = held6_114421; set(self, NM(1163), t278123, SITE(185209)); t278123; });
return undefined;
}
// function 169926
Value w19995(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value used_114423 = c.fn->held_()[0]; const Value now4_114424 = c.fn->held_()[1];  Value b_114425 = c[0]; Value n3_114426 = c[1]; 
(void)({ const bool t278141 = false; put(get(self, NM(4290), SITE(185226)), n3_114426, Value(t278141)); t278141; });
if (truthy(({ const Value t278143 = get(b_114425, NM(3045), SITE(185227)); truthy(t278143) ? t278143 : Value(({ Value t278142 = get(b_114425, NM(114), SITE(185228)); less(t278142, Value(G.ON2_5626), 1); })); }))) {
{
Value t_114427 = element(get(self, NM(1004), SITE(185229)), n3_114426);
(void)({ Value t278147 = get(self, NM(1004), SITE(185230)); ({ const Value t278146 = (truthy(({ const Value t278145 = used_114423; truthy(t278145) ? t278145 : Value(equal(t_114427, Value((-1.0)))); })) ? Value((-1.0)) : ({ const Value t278144 = t_114427; !t278144.none() ? t278144 : now4_114424; })); put(t278147, n3_114426, t278146); t278146; }); });
(void)({ Value t278150 = get(self, NM(282), SITE(185233)); ({ const bool t278149 = (less(element(get(self, NM(1004), SITE(185231)), n3_114426), Value(0.0), 3) && ({ double t278148 = (num(now4_114424) - num(element(get(self, NM(1004), SITE(185232)), n3_114426))); (t278148 >= (G.HELD2_5616 * 1000.0)); })); put(t278150, n3_114426, Value(t278149)); t278149; }); });
}
} else {
if (({ Value t278151 = element(get(self, NM(1004), SITE(185234)), n3_114426); !equal(t278151, ({ 0.0; undefined; })); })) {
{
(void)({ Value t278153 = get(self, NM(4290), SITE(185237)); ({ const bool t278152 = ((!truthy(used_114423) && less(element(get(self, NM(1004), SITE(185235)), n3_114426), Value(0.0), 3)) && !truthy(element(get(self, NM(282), SITE(185236)), n3_114426))); put(t278153, n3_114426, Value(t278152)); t278152; }); });
(void)({ const bool t278154 = false; put(get(self, NM(282), SITE(185238)), n3_114426, Value(t278154)); t278154; });
(void)eraseAt(get(self, NM(1004), SITE(185239)), n3_114426);
}
}
}
return undefined;
}
// function 169938
Value w19996(const Call& c) { (void)c;     Value c2_114428 = c[0]; 
return ({ const Value t278155 = c2_114428; ({ const Value t278156[] = {TX(978)}; invoke(t278155, NM(202), SITE(185240), t278156, uint32_t(1)); }); });
}
// function 169938
Value w19997(const Call& c) { (void)c;     Value c2_114429 = c[0]; 
return ({ const Value t278157 = c2_114429; ({ const Value t278158[] = {Value(0.0), Value((-1.0))}; invoke(t278157, NM(74), SITE(185241), t278158, uint32_t(2)); }); });
}
// constructor 170379
Value w20031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value course2_114538 = c[0]; Value world_114539 = c[1]; Value t278564 = c[2]; if (t278564.undef()) t278564 = Value(object()); Value o_114540 = t278564; 
(void)({ const Value t278565 = course2_114538; set(self, NM(1831), t278565, SITE(185613)); t278565; });
(void)({ const Value t278566 = world_114539; set(self, NM(515), t278566, SITE(185614)); t278566; });
(void)({ const Value t278567 = get(course2_114538, NM(103), SITE(185615)); set(self, NM(461), t278567, SITE(185616)); t278567; });
(void)({ const Value t278568 = get(course2_114538, NM(85), SITE(185617)); set(self, NM(85), t278568, SITE(185618)); t278568; });
(void)({ const double t278569 = G.STEP17_5634; set(self, NM(655), Value(t278569), SITE(185619)); t278569; });
(void)({ const Value t278571 = ({ const Value t278570 = get(o_114540, NM(2020), SITE(185620)); !t278570.none() ? t278570 : Value(1.0); }); set(self, NM(2020), t278571, SITE(185621)); t278571; });
double n3_114541 = ({ const double t278574 = std::ceil(({ Value t278573 = ({ Value t278572 = get(course2_114538, NM(85), SITE(185622)); add(t278572, Value(G.TAIL2_5635)); }); (num(t278573) / G.STEP17_5634); })); set(self, NM(126), Value(t278574), SITE(185623)); t278574; });
for (Walk t278575(listed({TX(14422), TX(14906), TX(1004), TX(2681), TX(14907), TX(9), TX(13), TX(14908), TX(14909)})); t278575.next();) { Value k_114542 = t278575.now();
(void)({ const Value t278577 = ({ const Value t278576[] = {Value((n3_114541 + 1.0))}; construct(global(NM(205), SITE(185624)), t278576, uint32_t(1)); }); put(self, k_114542, t278577); t278577; });
}
(void)({ const Value t278579 = ({ const Value t278578[] = {Value((n3_114541 + 1.0))}; construct(global(NM(77), SITE(185625)), t278578, uint32_t(1)); }); set(self, NM(659), t278579, SITE(185626)); t278579; });
(void)({ const Value t278581 = ({ const Value t278580[] = {Value((n3_114541 + 1.0))}; construct(global(NM(77), SITE(185627)), t278580, uint32_t(1)); }); set(self, NM(459), t278581, SITE(185628)); t278581; });
{ double k_114543 = 0.0;
for (; (k_114543 <= n3_114541); (k_114543 = (k_114543 + 1.0))) {
{
Value s2_114544 = ({ Value t278584 = get(self, NM(461), SITE(185629)); add(t278584, Value(({ double t278583 = k_114543; (t278583 * G.STEP17_5634); }))); }); Value p_114545 = ({ const Value t278585 = world_114539; ({ const Value t278586[] = {s2_114544, Value(12.0)}; invoke(t278585, NM(81), SITE(185630), t278586, uint32_t(2)); }); }); Value q2_114546 = ({ const Value t278587 = world_114539; ({ const Value t278588[] = {s2_114544}; invoke(t278587, NM(661), SITE(185631), t278588, uint32_t(1)); }); }); Value c2_114547 = (truthy(get(course2_114538, NM(81), SITE(185633))) ? ({ const Value t278589 = course2_114538; ({ const Value t278590[] = {s2_114544}; invoke(t278589, NM(81), SITE(185632), t278590, uint32_t(1)); }); }) : null); double K2_114548 = std::fabs(num(get(p_114545, NM(722), SITE(185634))));
(void)({ Value t278596 = get(self, NM(722), SITE(185637)); double t278597 = k_114543; ({ const Value t278595 = ({ const Value t278594 = ({ Value t278592; t278592 = ({ const Value t278593 = c2_114547; if (t278593.none()) goto L278591; get(t278593, NM(722), SITE(185635)); }); L278591: t278592; }); !t278594.none() ? t278594 : get(p_114545, NM(722), SITE(185636)); }); put(t278596, Value(t278597), t278595); t278595; }); });
(void)({ Value t278599 = get(self, NM(648), SITE(185639)); double t278600 = k_114543; ({ const Value t278598 = get(p_114545, NM(648), SITE(185638)); put(t278599, Value(t278600), t278598); t278598; }); });
(void)({ Value t278606 = get(self, NM(2074), SITE(185641)); double t278607 = k_114543; ({ const double t278605 = Jmin(999.0, num(({ const Value t278604 = ({ Value t278602; t278602 = ({ const Value t278603 = c2_114547; if (t278603.none()) goto L278601; get(t278603, NM(2074), SITE(185640)); }); L278601: t278602; }); truthy(t278604) ? t278604 : Value(((K2_114548 > 0.000001) ? std::sqrt((9.81 / K2_114548)) : 999.0)); }))); put(t278606, Value(t278607), Value(t278605)); t278605; }); });
(void)({ Value t278613 = get(self, NM(732), SITE(185645)); double t278614 = k_114543; ({ const Value t278612 = (truthy(({ Value t278610; t278610 = ({ const Value t278611 = get(world_114539, NM(104), SITE(185643)); if (t278611.none()) goto L278609; get(t278611, NM(1074), SITE(185644)); }); L278609: t278610; })) ? Value(1.0) : ({ const Value t278608[] = {Value((num(get(p_114545, NM(728), SITE(185642))) / 1.2)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t278608, uint32_t(3)); })); put(t278613, Value(t278614), t278612); t278612; }); });
double own9_114549 = Jmax(1.0, num(({ const Value t278615[] = {q2_114546, Value(1.0)}; call(G.lanesOf_300, undefined, t278615, uint32_t(2)); }))); double other2_114550 = Jmax(0.0, num(({ const Value t278616[] = {q2_114546, Value((-1.0))}; call(G.lanesOf_300, undefined, t278616, uint32_t(2)); }))); bool fenced_114551 = less(get(q2_114546, NM(740), SITE(185646)), Value(0.02), 1); double all6_114552 = (truthy(({ const Value t278617 = get(course2_114538, NM(629), SITE(185647)); !truthy(t278617) ? t278617 : Value(!fenced_114551); })) ? (own9_114549 + other2_114550) : own9_114549);
(void)({ Value t278619 = get(self, NM(459), SITE(185648)); ({ const double t278618 = own9_114549; put(t278619, Value(k_114543), Value(t278618)); t278618; }); });
(void)({ Value t278621 = get(self, NM(1430), SITE(185650)); double t278622 = k_114543; ({ const Value t278620 = get(q2_114546, NM(1430), SITE(185649)); put(t278621, Value(t278622), t278620); t278620; }); });
(void)({ Value t278624 = get(self, NM(659), SITE(185651)); ({ const double t278623 = all6_114552; put(t278624, Value(k_114543), Value(t278623)); t278623; }); });
Value v_114553 = (truthy(get(p_114545, NM(695), SITE(185659))) ? get(G.VERGE_5636, NM(695), SITE(185652)) : (truthy(({ const Value t278626 = get(p_114545, NM(726), SITE(185657)); truthy(t278626) ? t278626 : get(p_114545, NM(491), SITE(185658)); })) ? get(G.VERGE_5636, NM(726), SITE(185653)) : (truthy(get(p_114545, NM(462), SITE(185656))) ? get(G.VERGE_5636, NM(462), SITE(185654)) : (truthy(({ const Value t278625[] = {world_114539, s2_114544}; call(G.deckOn_1470, undefined, t278625, uint32_t(2)); })) ? get(G.VERGE_5636, NM(1253), SITE(185655)) : Value(G.WIDE15_5637))))); double r4_114554 = (-num(({ const Value t278632 = ({ Value t278628; t278628 = ({ const Value t278630 = ({ const Value t278629 = c2_114547; if (t278629.none()) goto L278627; get(t278629, NM(647), SITE(185660)); }); if (t278630.none()) goto L278627; element(t278630, 0.0); }); L278627: t278628; }); !t278632.none() ? t278632 : ({ double t278631 = G.HALF_290; add(Value(t278631), get(q2_114546, NM(203), SITE(185661))); }); }))); Value l_114555 = ({ const Value t278644 = ({ Value t278634; t278634 = ({ const Value t278636 = ({ const Value t278635 = c2_114547; if (t278635.none()) goto L278633; get(t278635, NM(647), SITE(185662)); }); if (t278636.none()) goto L278633; element(t278636, 1.0); }); L278633: t278634; }); !t278644.none() ? t278644 : ((all6_114552 > own9_114549) ? ({ Value t278641 = ({ Value t278640 = ({ double t278639 = ({ double t278638 = G.LANE_288; (t278638 * num(({ double t278637 = (num(get(q2_114546, NM(126), SITE(185663))) - 1.0); add(Value(t278637), get(q2_114546, NM(302), SITE(185664))); }))); }); add(Value(t278639), get(q2_114546, NM(1430), SITE(185665))); }); add(t278640, Value(G.HALF_290)); }); add(t278641, get(q2_114546, NM(57), SITE(185666))); }) : Value(({ double t278643 = ({ double t278642 = G.LANE_288; (t278642 * (num(get(q2_114546, NM(126), SITE(185667))) - 1.0)); }); (t278643 + G.HALF_290); }))); });
(void)({ Value t278646 = get(self, NM(526), SITE(185668)); ({ const double t278645 = r4_114554; put(t278646, Value(k_114543), Value(t278645)); t278645; }); });
(void)({ Value t278648 = get(self, NM(12), SITE(185669)); ({ const Value t278647 = l_114555; put(t278648, Value(k_114543), t278647); t278647; }); });
(void)({ Value t278650 = get(self, NM(2049), SITE(185670)); double t278651 = k_114543; ({ const double t278649 = (r4_114554 - num(v_114553)); put(t278650, Value(t278651), Value(t278649)); t278649; }); });
(void)({ Value t278656 = get(self, NM(2050), SITE(185673)); double t278657 = k_114543; ({ const Value t278655 = (fenced_114551 ? Value(({ double t278654 = ({ double t278653 = ({ double t278652 = G.LANE_288; (t278652 * (num(get(q2_114546, NM(126), SITE(185671))) - 1.0)); }); (t278653 + G.HALF_290); }); (t278654 + Jmax(0.3, ((num(get(q2_114546, NM(1430), SITE(185672))) / 2.0) - 0.5))); })) : add(l_114555, v_114553)); put(t278656, Value(t278657), t278655); t278655; }); });
}
} }
return self;
}
// met 171080
Value w20085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_114807 = c[0]; Value b_114808 = c[1]; Value u_114809 = c[2]; Value side8_114810 = c[3]; Value fresh5_114811 = c[4]; 
({ const Value t279492 = self; const Value t279494 = get(t279492, NM(3202), SITE(186645)); const double t279495 = (num(t279494) + 1.0); set(t279492, NM(3202), Value(t279495), SITE(186646)); t279495; });
if ((!truthy(side8_114810) && !(less(get(a2_114807, NM(507), SITE(186647)), Value(0.0), 1) || less(get(b_114808, NM(507), SITE(186648)), Value(0.0), 1)))) {
{
Value q2_114816 = (({ Value t279496 = get(a2_114807, NM(103), SITE(186649)); less(t279496, get(b_114808, NM(103), SITE(186650)), 0); }) ? a2_114807 : b_114808); Value f3_114817 = (equal(q2_114816, a2_114807) ? b_114808 : a2_114807); Value z_114818 = get(self, NM(148), SITE(186651));
if (truthy(({ const Value t279497 = get(q2_114816, NM(3931), SITE(186652)); !truthy(t279497) ? t279497 : Value(!truthy(get(q2_114816, NM(143), SITE(186653)))); }))) {
{
if (!truthy(get(f3_114817, NM(3931), SITE(186654)))) {
({ const Value t279498 = z_114818; const Value t279500 = get(t279498, NM(670), SITE(186655)); const double t279501 = (num(t279500) + 1.0); set(t279498, NM(670), Value(t279501), SITE(186656)); t279501; });
} else {
if (truthy(get(f3_114817, NM(1072), SITE(186657)))) {
{
if (((std::fabs(({ Value t279502 = get(f3_114817, NM(8), SITE(186658)); (num(t279502) - num(get(self, NM(1173), SITE(186659)))); })) > 0.9) || (std::fabs(num(get(f3_114817, NM(861), SITE(186660)))) > 0.9))) {
({ const Value t279503 = z_114818; const Value t279505 = get(t279503, NM(460), SITE(186661)); const double t279506 = (num(t279505) + 1.0); set(t279503, NM(460), Value(t279506), SITE(186662)); t279506; });
} else {
{
({ const Value t279507 = z_114818; const Value t279509 = get(t279507, NM(2682), SITE(186663)); const double t279510 = (num(t279509) + 1.0); set(t279507, NM(2682), Value(t279510), SITE(186664)); t279510; });
if (less(u_114809, Value(1.5), 1)) {
({ const Value t279511 = z_114818; const Value t279513 = get(t279511, NM(203), SITE(186665)); const double t279514 = (num(t279513) + 1.0); set(t279511, NM(203), Value(t279514), SITE(186666)); t279514; });
}
}
}
}
} else {
if (truthy(get(q2_114816, NM(1072), SITE(186667)))) {
({ const Value t279515 = z_114818; const Value t279517 = get(t279515, NM(4319), SITE(186668)); const double t279518 = (num(t279517) + 1.0); set(t279515, NM(4319), Value(t279518), SITE(186669)); t279518; });
} else {
({ const Value t279519 = z_114818; const Value t279521 = get(t279519, NM(2211), SITE(186670)); const double t279522 = (num(t279521) + 1.0); set(t279519, NM(2211), Value(t279522), SITE(186671)); t279522; });
}
}
}
}
}
}
}
Value m3_114812 = (truthy(get(a2_114807, NM(1072), SITE(186673))) ? a2_114807 : (truthy(get(b_114808, NM(1072), SITE(186672))) ? b_114808 : null));
Value all6_114813 = ({ Value t279523 = get(a2_114807, NM(2011), SITE(186674)); add(t279523, get(b_114808, NM(2011), SITE(186675))); });
if (!truthy(get(b_114808, NM(3931), SITE(186676)))) {
(void)({ const Value t279524 = b_114808; const Value t279526 = get(t279524, NM(3806), SITE(186677)); const Value t279527 = add(t279526, Value((2.0 * Jpow(((num(u_114809) * num(get(a2_114807, NM(2011), SITE(186678)))) / num(all6_114813)), 2.0)))); set(t279524, NM(3806), t279527, SITE(186679)); t279527; });
}
if (!truthy(get(a2_114807, NM(3931), SITE(186680)))) {
(void)({ const Value t279528 = a2_114807; const Value t279530 = get(t279528, NM(3806), SITE(186681)); const Value t279531 = add(t279530, Value((2.0 * Jpow(((num(u_114809) * num(get(b_114808, NM(2011), SITE(186682)))) / num(all6_114813)), 2.0)))); set(t279528, NM(3806), t279531, SITE(186683)); t279531; });
}
if (truthy(get(a2_114807, NM(3931), SITE(186684)))) {
(void)({ const Value t279532 = u_114809; set(a2_114807, NM(1294), t279532, SITE(186685)); t279532; });
}
if (truthy(get(b_114808, NM(3931), SITE(186686)))) {
(void)({ const Value t279533 = u_114809; set(b_114808, NM(1294), t279533, SITE(186687)); t279533; });
}
if (!truthy(m3_114812)) {
return undefined;
}
Value o_114814 = (equal(m3_114812, a2_114807) ? b_114808 : a2_114807); Value h4_114815 = get(self, NM(1080), SITE(186688));
if (truthy(fresh5_114811)) {
({ const Value t279534 = h4_114815; const Value t279536 = get(t279534, NM(126), SITE(186689)); const double t279537 = (num(t279536) + 1.0); set(t279534, NM(126), Value(t279537), SITE(186690)); t279537; });
}
if (truthy(({ const Value t279538 = get(o_114814, NM(2039), SITE(186691)); !truthy(t279538) ? t279538 : get(self, NM(2608), SITE(186692)); }))) {
(void)({ const Value t279539 = get(self, NM(2608), SITE(186693)); ({ const Value t279540[] = {self, m3_114812, o_114814, u_114809, side8_114810}; invoke(t279539, NM(1080), SITE(186694), t279540, uint32_t(5)); }); });
}
if (less(u_114809, get(h4_114815, NM(3004), SITE(186695)), 3)) {
{
(void)({ const double t279541 = Jmax(num(u_114809), 0.05); set(h4_114815, NM(3004), Value(t279541), SITE(186696)); t279541; });
(void)({ const double t279543 = (truthy(side8_114810) ? Jsign(({ Value t279542 = get(o_114814, NM(8), SITE(186697)); (num(t279542) - num(get(m3_114812, NM(8), SITE(186698)))); })) : 0.0); set(h4_114815, NM(271), Value(t279543), SITE(186699)); t279543; });
(void)({ const Value t279544 = (truthy(get(o_114814, NM(3931), SITE(186701))) ? get(o_114814, NM(91), SITE(186700)) : G.NONE10_5675); set(h4_114815, NM(425), t279544, SITE(186702)); t279544; });
}
}
return undefined;
}
// tunedNow 171419
Value w20105(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279893 = global(NM(50), SITE(187135)); ({ const Value t279894[] = {({ const Value t279897 = ({ const Value t279895 = global(NM(50), SITE(187136)); ({ const Value t279896[] = {G.RETUNED_5683}; invoke(t279895, NM(71), SITE(187137), t279896, uint32_t(1)); }); }); ({ const Value t279898[] = {Value(function(w20106, "", 1, {}, 2))}; invoke(t279897, NM(16), SITE(187138), t279898, uint32_t(1)); }); })}; invoke(t279893, NM(1388), SITE(187139), t279894, uint32_t(1)); }); });
}
// none 172556
Value w20297(const Call& c) { (void)c;     Value x_115105 = c[0]; Value D11_115106 = c[1]; 
(void)({ const Value t280015 = TX(3238); set(get(get(x_115105, NM(103), SITE(187328)), NM(2212), SITE(187329)), NM(101), t280015, SITE(187330)); t280015; });
(void)({ const double t280016 = 1.0; set(get(x_115105, NM(116), SITE(187331)), NM(2230), Value(t280016), SITE(187332)); t280016; });
(void)({ const Value t280017 = D11_115106; ({ const Value t280018[] = {get(x_115105, NM(103), SITE(187333))}; invoke(t280017, NM(2744), SITE(187334), t280018, uint32_t(1)); }); });
return TX(15639);
}
// ask 172684
Value w20325(const Call& c) { (void)c;     Value x_115142 = c[0]; 
return listed({TX(2), (truthy(get(get(x_115142, NM(116), SITE(187405)), NM(765), SITE(187406))) ? listed({listed({TX(14939), TX(15771), TX(15772)}), listed({TX(9), TX(15773), TX(15774)})}) : listed({listed({TX(9), TX(15775), TX(15776)}), listed({TX(14939), TX(15777), TX(15778)})}))});
}
// none 172727
Value w20342(const Call& c) { (void)c;      
return TX(15846);
}
// tease 172733
Value w20343(const Call& c) { (void)c;      
return TX(15847);
}
// jobOf 173495
Value w20446(const Call& c) { Globals& G = *now_; (void)c;     Value j_115296 = c[0]; Value i_115297 = c[1]; 
return ({ const Value t280223 = ({ const Value t280221[] = {element(G.JOBS_5919, j_115296), i_115297}; call(G.worded_5780, undefined, t280221, uint32_t(2)); }); truthy(t280223) ? t280223 : ({ const Value t280222[] = {j_115296, i_115297}; call(G.faultOf_5781, undefined, t280222, uint32_t(2)); }); });
}
// function 173592
Value w20457(const Call& c) { (void)c;     Value o_115313 = c[0]; const Value t280248 = listOf(c[1]); Value k_115314 = element(t280248, 0.0); Value v_115315 = element(t280248, 1.0); 
return ({ ({ const Value t280250 = add(({ const Value t280249 = element(o_115313, k_115314); truthy(t280249) ? t280249 : Value(0.0); }), v_115315); put(o_115313, k_115314, t280250); t280250; }); (o_115313); });
}
// newPrice 173656
Value w20474(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115352 = c[0]; Value i_115353 = c[1]; 
return ({ const Value t280300[] = {Value((num(({ Value t280303 = ({ Value t280302 = get(element(G.CARS6_5749, i_115353), NM(2261), SITE(187648)); add(t280302, Value((0.14 * num(({ Value t280301 = get(element(G.CARS6_5749, i_115353), NM(2149), SITE(187649)); add(t280301, get(element(G.CARS6_5749, i_115353), NM(488), SITE(187650))); }))))); }); add(t280303, Value((0.2 * num(get(element(G.CARS6_5749, i_115353), NM(2279), SITE(187651)))))); })) * 1.28))}; call(G.round52_5739, undefined, t280300, uint32_t(1)); });
}
// asked5 173887
Value w20547(const Call& c) { (void)c;     Value s2_115490 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t280590 = get(s2_115490, NM(2326), SITE(187840)); truthy(t280590) ? t280590 : Value(0.0); }))))));
}
// ok 174278
Value w20627(const Call& c) { (void)c;     Value s2_115574 = c[0]; 
return ({ const Value t280723 = get(s2_115574, NM(1516), SITE(187965)); ({ const Value t280724[] = {Value(function(w20628, "", 1, {s2_115574}, 2))}; invoke(t280723, NM(73), SITE(187966), t280724, uint32_t(1)); }); });
}
// loan 174788
Value w20723(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115782 = c[0]; Value v_115783 = c[1]; 
(void)({ const Value t281446[] = {s2_115782}; call(G.free2_5926, undefined, t281446, uint32_t(1)); });
(void)(v_115783 = Value(num(v_115783)));
(void)({ const Value t281447[] = {Value(!truthy(get(s2_115782, NM(2190), SITE(188469)))), TX(16096)}; call(G.need2_5925, undefined, t281447, uint32_t(2)); });
(void)({ const Value t281448[] = {Value((!truthy(get(get(s2_115782, NM(2158), SITE(188470)), NM(4354), SITE(188471))) || ({ Value t281450 = get(get(s2_115782, NM(2158), SITE(188472)), NM(4354), SITE(188473)); less(t281450, ({ const Value t281449[] = {s2_115782}; call(G.stamp2_5852, undefined, t281449, uint32_t(1)); }), 2); }))), TX(16097)}; call(G.need2_5925, undefined, t281448, uint32_t(2)); });
(void)({ const Value t281451[] = {({ const Value t281453 = ({ const Value t281452[] = {s2_115782}; call(G.loanSizes_5941, undefined, t281452, uint32_t(1)); }); ({ const Value t281454[] = {v_115783}; invoke(t281453, NM(443), SITE(188474), t281454, uint32_t(1)); }); }), TX(16098)}; call(G.need2_5925, undefined, t281451, uint32_t(2)); });
(void)({ const Value t281455 = made(SHAPE(913), {Value(Jround((num(v_115783) * 1.12))), v_115783}); set(s2_115782, NM(2190), t281455, SITE(188475)); t281455; });
(void)f5774(s2_115782, v_115783, TX(3354));
(void)({ const Value t281456[] = {s2_115782, glue({TX(16099), ({ const Value t281457[] = {v_115783}; call(G.money_5738, undefined, t281457, uint32_t(1)); }), TX(16100)})}; call(G.note_5815, undefined, t281456, uint32_t(2)); });
return undefined;
}
// function 174915
Value w20739(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115806 = c.fn->held_()[0];  Value c3_115819 = c[0]; 
return ({ const Value t281792 = ({ const Value t281791[] = {s2_115806, c3_115819}; call(G.fit2_5917, undefined, t281791, uint32_t(2)); }); !truthy(t281792) ? t281792 : Value((f5778(c3_115819) > 1200.0)); });
}
// cond 176345
Value w20844(const Call& c) { (void)c;     Value v_116046 = c[0]; 
return (less(v_116046, Value(0.0), 2) ? TX(5261) : (less(v_116046, Value(15.0), 0) ? TX(16278) : (less(v_116046, Value(38.0), 0) ? TX(16279) : (less(v_116046, Value(60.0), 0) ? TX(15519) : (less(v_116046, Value(82.0), 0) ? TX(3062) : TX(5259))))));
}
// function 176549
Value w20973(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116290 = c.fn->held_()[0];  Value f3_116302 = c[0]; 
return get(({ const Value t283559[] = {f3_116302, get(c2_116290, NM(532), SITE(190536))}; call(G.faultOf_5781, undefined, t283559, uint32_t(2)); }), NM(91), SITE(190537));
}
// hear 176983
Value w21074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_116556 = c[0]; Value broke_116557 = c[1]; Value hand7_116558 = c[2]; 
const Value t284302 = get(self, NM(3871), SITE(191475)); needObject(t284302); Value S44_116559 = get(t284302, NM(857), SITE(191476)); Value host5_116560 = get(t284302, NM(2428), SITE(191477));
if (!truthy(car3_116556)) {
return ({ const Value t284303 = self; invoke(t284303, NM(2349), SITE(191478), nullptr, uint32_t(0)); });
}
if (truthy(get(S44_116559, NM(654), SITE(191479)))) {
return undefined;
}
if (!truthy(get(self, NM(1316), SITE(191480)))) {
(void)({ const Value t284304 = self; ({ const Value t284305[] = {made(SHAPE(2923), {Value(true), car3_116556, Value(true)})}; invoke(t284304, NM(137), SITE(191481), t284305, uint32_t(1)); }); });
}
(void)({ const Value t284306 = car3_116556; set(get(S44_116559, NM(654), SITE(191482)), NM(1146), t284306, SITE(191483)); t284306; });
(void)({ const Value t284307 = get(car3_116556, NM(532), SITE(191484)); set(S44_116559, NM(532), t284307, SITE(191485)); t284307; });
(void)({ const Value t284308 = ({ 0.0; undefined; }); set(S44_116559, NM(2542), t284308, SITE(191486)); t284308; });
(void)({ const Value t284309 = TX(2386); set(S44_116559, NM(1230), t284309, SITE(191487)); t284309; });
if (truthy(hand7_116558)) {
(void)({ const Value t284311 = ({ Obj* t284310 = object(2); copyInto(t284310, get(S44_116559, NM(2548), SITE(191488))); t284310->put(NM(743), Value(2.0)); Value{t284310}; }); set(S44_116559, NM(2548), t284311, SITE(191489)); t284311; });
}
(void)({ const Value t284312 = get(self, NM(3871), SITE(191490)); invoke(t284312, NM(3967), SITE(191491), nullptr, uint32_t(0)); });
(void)({ const Value t284313[] = {get(self, NM(221), SITE(191493))}; call(global(NM(2556), SITE(191492)), undefined, t284313, uint32_t(1)); });
(void)({ const Value t284314 = host5_116560; ({ const Value t284315[] = {TX(2824), made(SHAPE(107), {Value(true)})}; invoke(t284314, NM(2539), SITE(191494), t284315, uint32_t(2)); }); });
if (truthy(hand7_116558)) {
{
(void)({ const Value t284316 = host5_116560; ({ const Value t284317[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t284316, NM(2539), SITE(191495), t284317, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_116561 = ({ const Value t284318 = global(NM(218), SITE(191496)); invoke(t284318, NM(219), SITE(191497), nullptr, uint32_t(0)); });
(void)({ const Value t284319 = host5_116560; ({ const Value t284320[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t284319, NM(2539), SITE(191498), t284320, uint32_t(2)); }); });
(void)({ const Value t284321[] = {Value(function(w21075, "", 0, {host5_116560, self}, 2)), Value(500.0)}; call(global(NM(223), SITE(191499)), undefined, t284321, uint32_t(2)); });
(void)({ const Value t284323 = ({ const Value t284322[] = {Value(function(w21076, "", 0, {host5_116560, t0_116561, broke_116557, S44_116559, car3_116556, self}, 2)), Value(60.0)}; call(global(NM(2559), SITE(191500)), undefined, t284322, uint32_t(2)); }); set(self, NM(221), t284323, SITE(191501)); t284323; });
return undefined;
}
// face 178224
Value w21207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_116879 = c[0]; 
(void)({ const Value t285110 = d_116879; set(self, NM(370), t285110, SITE(192296)); t285110; });
return self;
}
// css10 178952
Value w21301(const Call& c) { (void)c;     Value c2_117059 = c[0]; Value t285592 = c[1]; if (t285592.undef()) t285592 = Value(1.0); Value a2_117060 = t285592; 
return glue({TX(218), element(c2_117059, 0.0), TX(1), element(c2_117059, 1.0), TX(1), element(c2_117059, 2.0), TX(1), a2_117060, TX(22)});
}
// function 179055
Value w21320(const Call& c) { (void)c;   const Value c2_117098 = c.fn->held_()[0];  Value p_117100 = c[0]; 
(void)({ const Value t285703 = p_117100; ({ const Value t285704[] = {Value(0.02), Value(0.0), Value(function(w21321, "", 1, {}, 2))}; invoke(t285703, NM(638), SITE(192668), t285704, uint32_t(3)); }); });
{ double n3_117102 = 0.0;
for (; (n3_117102 < 3.0); (n3_117102 = (n3_117102 + 1.0))) {
{
Value f3_117103 = ({ Value t285706 = get(c2_117098, NM(174), SITE(192669)); f379(t285706, 0.3, n3_117102, Value(3.0), undefined); });
(void)({ const Value t285707 = p_117100; ({ const Value t285708[] = {Value((0.02 + (0.02 * std::sin(({ double t285709 = (num(get(c2_117098, NM(174), SITE(192670))) * 1.6); (t285709 + (n3_117102 * 2.0)); }))))), Value((0.11 + (num(f3_117103) * 0.3))), Value((0.025 + (num(f3_117103) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_117103) * M_PI))))}; invoke(t285707, NM(470), SITE(192671), t285708, uint32_t(5)); }); });
}
} }
return undefined;
}
// at 179450
Value w21403(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117327 = c.fn->held_()[0]; const Value t0_117328 = c.fn->held_()[1];  Value t_117329 = c[0]; 
return made(SHAPE(2952), {({ const Value t286278 = w_117327; ({ const Value t286279[] = {t_117329}; invoke(t286278, NM(81), SITE(193106), t286279, uint32_t(1)); }); }), made(SHAPE(2953), {TX(4260), ({ const Value t286280[] = {t_117329, add(t0_117328, Value(0.6)), add(t0_117328, Value(5.0))}; call(G.on5_6088, undefined, t286280, uint32_t(3)); })})});
}
// function 179456
Value w21406(const Call& c) { (void)c;      
return Value(1.0);
}
// answer 179480
Value w21424(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_6211;
}
// has 179483
Value w21427(const Call& c) { Globals& G = *now_; (void)c;      
return G.has9_6188;
}
// things18 180030
Value w21492(const Call& c) { (void)c;      
return Value(array());
}
// function 180173
Value w21516(const Call& c) { (void)c;   const Value p_117499 = c.fn->held_()[0];  const Value t286739 = listOf(c[0]); Value a2_117500 = element(t286739, 0.0); Value c2_117501 = element(t286739, 1.0); Value q2_117502 = element(t286739, 2.0); Value n3_117503 = c[1]; 
(void)({ const Value t286740 = p_117499; ({ const Value t286741[] = {a2_117500, Value(0.175), Value(0.18), Value(0.19), TX(5891), Value(1.0), Value(0.01)}; invoke(t286740, NM(61), SITE(193487), t286741, uint32_t(7)); }); });
(void)({ const Value t286742 = p_117499; ({ const Value t286743[] = {a2_117500, Value(0.225), Value(0.18), Value(0.09), c2_117501, Value(0.0)}; invoke(t286742, NM(61), SITE(193488), t286743, uint32_t(6)); }); });
(void)({ const Value t286744 = p_117499; ({ const Value t286745[] = {q2_117502, add(a2_117500, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_117503, Value(1.0)) ? TX(2721) : TX(4485))}; invoke(t286744, NM(174), SITE(193489), t286745, uint32_t(5)); }); });
return undefined;
}
// piston 180209
Value w21522(const Call& c) { (void)c;     Value p_117514 = c[0]; 
(void)({ const Value t286797 = p_117514; ({ const Value t286798[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t286797, NM(61), SITE(193514), t286798, uint32_t(5)); }); });
(void)({ const Value t286799 = p_117514; ({ const Value t286800[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t286801 = p_117514; ({ const Value t286802[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4290)}), listed({Value(0.4), TX(4459)}), listed({Value(1.0), TX(17035)})}; invoke(t286801, NM(127), SITE(193515), t286802, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t286799, NM(61), SITE(193516), t286800, uint32_t(7)); }); });
for (Walk t286803(listed({Value(0.1), Value(0.088), Value(0.076)})); t286803.next();) { Value y_117515 = t286803.now();
(void)({ const Value t286804 = p_117514; ({ const Value t286805[] = {listed({listed({Value(0.02), y_117515}), listed({Value(0.176), y_117515})}), TX(670), Value(0.004)}; invoke(t286804, NM(117), SITE(193517), t286805, uint32_t(3)); }); });
}
(void)({ const Value t286806 = p_117514; ({ const Value t286807[] = {Value(0.098), Value(0.052), Value(0.018), TX(670)}; invoke(t286806, NM(171), SITE(193518), t286807, uint32_t(4)); }); });
(void)({ const Value t286808 = p_117514; ({ const Value t286809[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(17036), Value(0.008)}; invoke(t286808, NM(117), SITE(193519), t286809, uint32_t(3)); }); });
(void)({ const Value t286810 = p_117514; ({ const Value t286811[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(17036), Value(0.006)}; invoke(t286810, NM(117), SITE(193520), t286811, uint32_t(3)); }); });
(void)({ const Value t286812 = p_117514; ({ const Value t286813[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4426)}; invoke(t286812, NM(472), SITE(193521), t286813, uint32_t(5)); }); });
(void)({ const Value t286814 = p_117514; ({ const Value t286815[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4448), Value(1.0), Value(0.008)}; invoke(t286814, NM(61), SITE(193522), t286815, uint32_t(7)); }); });
(void)({ const Value t286816 = p_117514; ({ const Value t286817[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4448), Value(0.007)}; invoke(t286816, NM(275), SITE(193523), t286817, uint32_t(7)); }); });
(void)({ const Value t286818 = p_117514; ({ const Value t286819[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t286818, NM(61), SITE(193524), t286819, uint32_t(7)); }); });
(void)({ const Value t286820 = p_117514; ({ const Value t286821[] = {TX(17037), Value(0.26), Value(0.063), Value(0.026), TX(4617)}; invoke(t286820, NM(174), SITE(193525), t286821, uint32_t(5)); }); });
(void)({ const Value t286822 = p_117514; ({ const Value t286823[] = {TX(17038), Value(0.26), Value(0.034), Value(0.026), TX(4617)}; invoke(t286822, NM(174), SITE(193526), t286823, uint32_t(5)); }); });
return undefined;
}
// function 180630
Value w21540(const Call& c) { (void)c;     const Value t286989 = listOf(c[0]); Value k_117570 = element(t286989, 0.0); const Value t286990 = listOf(element(t286989, 1.0)); Value l_117571 = element(t286990, 0.0); Value f3_117572 = element(t286990, 1.0); 
return listed({add(TX(17065), k_117570), listed({l_117571, Value(function(w21541, "", 1, {f3_117572}, 2))})});
}
// function 180672
Value w21552(const Call& c) { (void)c;     Value c2_117601 = c[0]; 
return ({ const Value t287053 = c2_117601; ({ const Value t287054[] = {TX(4494), Value(function(w21553, "", 1, {c2_117601}, 2))}; invoke(t287053, NM(2445), SITE(193671), t287054, uint32_t(2)); }); });
}
// function 180937
Value w21607(const Call& c) { (void)c;     Value p2_117732 = c[0]; 
(void)({ const Value t287432 = p2_117732; ({ const Value t287433[] = {({ const Value t287434 = global(NM(122), SITE(193984)); ({ const Value t287435[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w21608, "", 2, {}, 2))}; invoke(t287434, NM(123), SITE(193985), t287435, uint32_t(2)); }); }), TX(1866)}; invoke(t287432, NM(124), SITE(193986), t287433, uint32_t(2)); }); });
(void)({ const Value t287436 = p2_117732; ({ const Value t287437[] = {Value(0.0), Value(0.0), Value(0.011), TX(660), Value(0.0)}; invoke(t287436, NM(171), SITE(193987), t287437, uint32_t(5)); }); });
return undefined;
}
// function 181140
Value w21647(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_117811 = c.fn->held_()[0]; const double L5_117810 = num(c.fn->held_()[1]); const Value R6_117808 = c.fn->held_()[2]; const bool truck3_117813 = truthy(c.fn->held_()[3]); const Value day17_117812 = c.fn->held_()[4]; const Value shop2_117801 = c.fn->held_()[5];  Value p2_117816 = c[0]; 
double W9_117817 = (num(E2_117811) - L5_117810);
{ double a2_117818 = 0.0; double n3_117819 = 0.0;
for (; (a2_117818 < W9_117817); (n3_117819 = (n3_117819 + 1.0))) {
{
double b_117820 = (0.15 + (num(call(R6_117808, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_117813 && (a2_117818 > 0.3)) && (a2_117818 < 1.95))) {
(void)({ const Value t287670 = p2_117816; ({ const Value t287671[] = {Value(a2_117818), Value(0.0), Value(Jmin((b_117820 - 0.008), (W9_117817 - a2_117818))), Value(2.72), glue({TX(470), Value(double(i32((62.0 + (num(call(R6_117808, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R6_117808, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R6_117808, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t287670, NM(61), SITE(194129), t287671, uint32_t(6)); }); });
} else {
if ((a2_117818 < 1.95)) {
(void)({ const Value t287672 = p2_117816; ({ const Value t287673[] = {Value(a2_117818), Value(2.32), Value(Jmin(b_117820, (1.95 - a2_117818))), Value(0.4), TX(12118), Value(0.0)}; invoke(t287672, NM(61), SITE(194130), t287673, uint32_t(6)); }); });
}
}
{ double e_117821 = 0.0;
for (; (e_117821 < 3.0); (e_117821 = (e_117821 + 1.0))) {
if (!((truck3_117813 && (a2_117818 > 0.3)) && (a2_117818 < 1.95))) {
(void)({ const Value t287675 = p2_117816; ({ const Value t287676[] = {listed({listed({Value(({ double t287677 = a2_117818; (t287677 + (b_117820 * num(call(R6_117808, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R6_117808, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t287678 = a2_117818; (t287678 + (b_117820 * num(call(R6_117808, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R6_117808, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(17116), Value(0.006)}; invoke(t287675, NM(117), SITE(194131), t287676, uint32_t(3)); }); });
}
} }
(void)(a2_117818 = (a2_117818 + b_117820));
}
} }
for (Walk t287679(listed({Value(0.55), Value(1.95)})); t287679.next();) { Value y_117822 = t287679.now();
(void)({ const Value t287680 = p2_117816; ({ const Value t287681[] = {Value((truck3_117813 ? 1.95 : 0.0)), y_117822, Value((truck3_117813 ? (W9_117817 - 1.95) : W9_117817)), Value(0.07), TX(17117), Value(0.0)}; invoke(t287680, NM(61), SITE(194132), t287681, uint32_t(6)); }); });
}
(void)({ const Value t287682 = p2_117816; ({ const Value t287683[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_117817 + 0.35)), Value(2.6)}), listed({Value((W9_117817 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(17118), Value(0.0)}; invoke(t287682, NM(124), SITE(194133), t287683, uint32_t(3)); }); });
{ double a2_117823 = (-0.3);
for (; (a2_117823 < (W9_117817 + 0.3)); (void)(a2_117823 = (a2_117823 + 0.09))) {
(void)({ const Value t287685 = p2_117816; ({ const Value t287686[] = {listed({listed({Value(a2_117823), Value(2.6)}), listed({({ const Value t287687[] = {Value(a2_117823), Value((W9_117817 / 2.0)), Value(0.06)}; call(G.mix24_6219, undefined, t287687, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_117823, 0.18) < 0.09) ? TX(17119) : TX(4079)), Value(0.02)}; invoke(t287685, NM(117), SITE(194134), t287686, uint32_t(3)); }); });
} }
(void)({ const Value t287688 = p2_117816; ({ const Value t287689[] = {Value((-0.35)), Value(2.55), Value((W9_117817 + 0.7)), Value(0.1), TX(12118)}; invoke(t287688, NM(61), SITE(194135), t287689, uint32_t(5)); }); });
(void)({ const Value t287690 = p2_117816; ({ const Value t287691[] = {Value(0.0), Value(3.5), Value(W9_117817), Value(3.0), TX(17109), Value(0.0)}; invoke(t287690, NM(61), SITE(194136), t287691, uint32_t(6)); }); });
if (truck3_117813) {
{
(void)({ const Value t287692 = p2_117816; ({ const Value t287693[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(12118)}; invoke(t287692, NM(61), SITE(194137), t287693, uint32_t(5)); }); });
(void)({ const Value t287694 = p2_117816; ({ const Value t287695[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(12118)}; invoke(t287694, NM(61), SITE(194138), t287695, uint32_t(5)); }); });
(void)({ const Value t287696 = p2_117816; ({ const Value t287697[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_117812, Value(0.5), 1) ? TX(17120) : TX(17121)), Value(0.0)}; invoke(t287696, NM(61), SITE(194139), t287697, uint32_t(6)); }); });
{ double n3_117824 = 0.0;
for (; (n3_117824 < 40.0); (n3_117824 = (n3_117824 + 1.0))) {
{
double a2_117825 = (0.3 + (num(call(R6_117808, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t287699 = p2_117816; ({ const Value t287700[] = {listed({listed({Value(a2_117825), Value(0.4)}), listed({Value((a2_117825 + (0.05 * (num(call(R6_117808, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R6_117808, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_117812, Value(0.5), 1) ? TX(17122) : TX(17123)), Value(0.012)}; invoke(t287699, NM(117), SITE(194140), t287700, uint32_t(3)); }); });
}
} }
(void)({ const Value t287701 = p2_117816; ({ const Value t287702[] = {Value(1.2), Value(0.5), Value(function(w21648, "", 1, {day17_117812}, 2))}; invoke(t287701, NM(638), SITE(194141), t287702, uint32_t(3)); }); });
for (Walk t287703(listed({Value(0.62), Value(1.5)})); t287703.next();) { Value y_117827 = t287703.now();
for (Walk t287704(listed({Value(0.24)})); t287704.next();) { Value a2_117828 = t287704.now();
(void)({ const Value t287705 = p2_117816; ({ const Value t287706[] = {Value((num(a2_117828) - 0.02)), y_117827, Value(0.05), Value(0.12), TX(1831), Value(0.0)}; invoke(t287705, NM(61), SITE(194142), t287706, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t287707 = p2_117816; ({ const Value t287708[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4295), G.INK14_6223, Value(0.02)}; invoke(t287707, NM(61), SITE(194143), t287708, uint32_t(7)); }); });
{ double a2_117829 = 0.24;
for (; (a2_117829 < 1.7); (void)(a2_117829 = (a2_117829 + 0.24))) {
(void)({ const Value t287710 = p2_117816; ({ const Value t287711[] = {Value(a2_117829), Value(0.02), Value(0.22), Value(2.16), glue({TX(470), Value(double(i32((78.0 + (num(call(R6_117808, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R6_117808, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R6_117808, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t287710, NM(61), SITE(194144), t287711, uint32_t(6)); }); });
} }
(void)({ const Value t287712 = p2_117816; ({ const Value t287713[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(4130), Value(0.1)}; invoke(t287712, NM(117), SITE(194145), t287713, uint32_t(3)); }); });
for (Walk t287714(listed({Value(0.35), Value(1.85)})); t287714.next();) { Value y_117830 = t287714.now();
(void)({ const Value t287715 = p2_117816; ({ const Value t287716[] = {Value(0.24), y_117830, Value(1.46), Value(0.1), TX(4130), Value(0.0)}; invoke(t287715, NM(61), SITE(194146), t287716, uint32_t(6)); }); });
}
(void)({ const Value t287717 = p2_117816; ({ const Value t287718[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1831)}; invoke(t287717, NM(61), SITE(194147), t287718, uint32_t(5)); }); });
}
}
(void)({ const Value t287719 = p2_117816; ({ const Value t287720[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(12119)}; invoke(t287719, NM(61), SITE(194148), t287720, uint32_t(5)); }); });
{ Box* n3_117831 = box(Value(0.0));
for (bool t287721 = false;; t287721 = true) { if (t287721) { n3_117831 = box(n3_117831->v); (n3_117831->v = Value((num(n3_117831->v) + 1.0)));
 } if (!less(n3_117831->v, Value(7.0), 0)) break;
(void)({ const Value t287722 = p2_117816; ({ const Value t287723[] = {Value((2.36 + (num(n3_117831->v) * 0.235))), Value(1.66), Value(function(w21649, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117831), 0)}, 2))}; invoke(t287722, NM(638), SITE(194149), t287723, uint32_t(3)); }); });
} }
{ Box* n3_117833 = box(Value(0.0));
for (bool t287724 = false;; t287724 = true) { if (t287724) { n3_117833 = box(n3_117833->v); (n3_117833->v = Value((num(n3_117833->v) + 1.0)));
 } if (!less(n3_117833->v, Value(5.0), 0)) break;
(void)({ const Value t287725 = p2_117816; ({ const Value t287726[] = {Value((2.34 + (num(n3_117833->v) * 0.24))), Value(1.28), Value(function(w21650, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117833), 0)}, 2))}; invoke(t287725, NM(638), SITE(194150), t287726, uint32_t(3)); }); });
} }
(void)({ const Value t287727 = p2_117816; ({ const Value t287728[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(12119)}; invoke(t287727, NM(61), SITE(194151), t287728, uint32_t(5)); }); });
if ((({ Value t287729 = get(p2_117816, NM(152), SITE(194152)); (num(t287729) * num(get(G.Pen2_2427, NM(522), SITE(194153)))); }) > 90.0)) {
(void)({ const Value t287730 = p2_117816; ({ const Value t287731[] = {TX(17124), Value(2.95), Value(1.19), Value(0.05), TX(4667)}; invoke(t287730, NM(174), SITE(194154), t287731, uint32_t(5)); }); });
}
(void)({ const Value t287732 = p2_117816; ({ const Value t287733[] = {Value(4.35), Value(2.08), Value(function(w21651, "", 1, {shop2_117801, Value(truck3_117813)}, 2))}; invoke(t287732, NM(638), SITE(194155), t287733, uint32_t(3)); }); });
(void)({ const Value t287734 = p2_117816; ({ const Value t287735[] = {Value(4.2), Value(0.3), Value(function(w21652, "", 1, {}, 2))}; invoke(t287734, NM(638), SITE(194156), t287735, uint32_t(3)); }); });
return undefined;
}
// function 183247
Value w21867(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118417 = c.fn->held_()[0]; const Value x_118431 = c.fn->held_()[1]; const Value r4_118418 = c.fn->held_()[2]; const Value c2_118415 = c.fn->held_()[3];  Value p2_118433 = c[0]; 
return ({ const Value t289078[] = {p2_118433, get(G23_118417, NM(532), SITE(195061)), get(G23_118417, NM(150), SITE(195062)), Value(((-num(x_118431)) / num(r4_118418))), get(c2_118415, NM(1232), SITE(195063))}; call(G.wheel4_2435, undefined, t289078, uint32_t(5)); });
}
// back 185076
Value w22177(const Call& c) { (void)c;     Value p_119279 = c[0]; Value P15_119280 = c[1]; 
return ({ const Value t291854 = p_119279; ({ const Value t291855[] = {Value((num(get(P15_119280, NM(526), SITE(197712))) - 0.42)), Value(0.02), Value(function(w22178, "", 1, {}, 2)), Value(0.18)}; invoke(t291854, NM(638), SITE(197713), t291855, uint32_t(4)); }); });
}
// dateOf 185664
Value w22270(const Call& c) { (void)c;     Value q2_119490 = c[0]; 
Value d_119491 = ({ const Value t292405[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t292406 = get(q2_119490, NM(633), SITE(198155)); !t292406.none() ? t292406 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t292407 = get(q2_119490, NM(633), SITE(198156)); !t292407.none() ? t292407 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(745), SITE(198157)), t292405, uint32_t(6)); });
return d_119491;
}
// function 185701
Value w22277(const Call& c) { (void)c;   Box* s2_119504 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_119504->v = Value(Jmod((num(s2_119504->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// goal 186769
Value w22415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293950 = self; needObject(t293950); Value w_120075 = get(t293950, NM(4), SITE(199198)); Value L5_120076 = get(t293950, NM(207), SITE(199199)); Value low9_120077 = get(t293950, NM(433), SITE(199200)); Value on14_120078 = get(t293950, NM(220), SITE(199201)); Value t_120079 = get(self, NM(174), SITE(199202)); Value P15_120081 = get(L5_120076, NM(2961), SITE(199203)); Value rest5_120082 = made(SHAPE(3066), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on14_120078)) {
return rest5_120082;
}
if (truthy(low9_120077)) {
return ({ Obj* t293951 = object(2); copyInto(t293951, rest5_120082); t293951->put(NM(125), Value(1.0)); Value{t293951}; });
}
if ((equal(on14_120078, TX(3345)) && less(t_120079, Value((G.RING2_6489 - 1.1)), 1))) {
{
if (less(t_120079, Value((num(get(G.END_6486, NM(2190), SITE(199204))) - 1.1)), 1)) {
return rest5_120082;
}
Value c2_120088 = get(L5_120076, NM(438), SITE(199205)); double s2_120089 = ({ double t293952 = (num(w_120075) * 0.6); (t293952 / num(get(c2_120088, NM(4), SITE(199206)))); });
Value g_120090 = ({ Value t293955 = ({ Value t293953 = get(c2_120088, NM(7), SITE(199207)); add(t293953, Value((num(get(c2_120088, NM(4), SITE(199208))) / 2.0))); }); Value t293956 = ({ Value t293954 = get(c2_120088, NM(8), SITE(199209)); add(t293954, Value((num(get(c2_120088, NM(4), SITE(199210))) * 0.71))); }); double t293957 = (num(w_120075) / 2.0); f22416(Value(s2_120089), t293955, t293956, t293957, (num(get(L5_120076, NM(807), SITE(199211))) * 0.53)); });
return ({ Obj* t293958 = object(3); copyInto(t293958, g_120090); t293958->put(NM(7), Value(({ Value t293959 = get(g_120090, NM(7), SITE(199212)); Jmax(num(t293959), (num(w_120075) - (num(w_120075) * s2_120089))); }))); t293958->put(NM(125), Value(1.0)); Value{t293958}; });
}
}
return ({ Obj* t293960 = object(2); copyInto(t293960, ({ Value t293963 = get(L5_120076, NM(2), SITE(199213)); Value t293964 = ({ Value t293961 = get(P15_120081, NM(7), SITE(199214)); add(t293961, Value((num(get(P15_120081, NM(4), SITE(199215))) / 2.0))); }); Value t293965 = ({ Value t293962 = get(P15_120081, NM(8), SITE(199216)); add(t293962, get(P15_120081, NM(140), SITE(199217))); }); double t293966 = (num(w_120075) / 2.0); f22416(t293963, t293964, t293965, t293966, (num(get(L5_120076, NM(807), SITE(199218))) - 16.0)); })); t293960->put(NM(125), Value(1.0)); Value{t293960}; });
}
// bake 186794
Value w22419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_120096 = c[0]; 
return ({ const Value t293975 = get(self, NM(4453), SITE(199227)); const Value t293976 = k_120096; Value t293974 = element(t293975, t293976); if (!truthy(t293974)) { t293974 = (equal(k_120096, TX(1534)) ? ({ const Value t293977 = self; invoke(t293977, NM(568), SITE(199228), nullptr, uint32_t(0)); }) : (equal(k_120096, TX(1112)) ? ({ const Value t293978 = self; invoke(t293978, NM(1174), SITE(199229), nullptr, uint32_t(0)); }) : ({ const Value t293979 = self; ({ const Value t293980[] = {k_120096}; invoke(t293979, NM(1145), SITE(199230), t293980, uint32_t(1)); }); }))); put(t293975, t293976, t293974); } t293974; });
}
// constructor 187458
Value w22504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_120534 = c[0]; Value name_120535 = c[1]; Value heard_120536 = c[2]; 
(void)({ const Value t294958 = app_120534; set(self, NM(3871), t294958, SITE(200000)); t294958; });
(void)({ const Value t294959 = heard_120536; set(self, NM(2131), t294959, SITE(200001)); t294959; });
Value b_120537 = ({ const Value t294962 = ({ const Value t294960 = global(NM(5), SITE(200002)); ({ const Value t294961[] = {TX(14143)}; invoke(t294960, NM(41), SITE(200003), t294961, uint32_t(1)); }); }); set(self, NM(488), t294962, SITE(200004)); t294962; });
(void)({ const Value t294963 = TX(14143); set(b_120537, NM(199), t294963, SITE(200005)); t294963; });
(void)({ const Value t294964 = name_120535; set(b_120537, NM(2566), t294964, SITE(200006)); t294964; });
(void)({ const Value t294965 = TX(17717); set(b_120537, NM(108), t294965, SITE(200007)); t294965; });
(void)({ const Value t294966 = get(b_120537, NM(2617), SITE(200008)); set(self, NM(186), t294966, SITE(200009)); t294966; });
(void)({ const Value t294969 = ({ const Value t294967 = get(self, NM(186), SITE(200010)); ({ const Value t294968[] = {TX(20)}; invoke(t294967, NM(43), SITE(200011), t294968, uint32_t(1)); }); }); set(self, NM(7), t294969, SITE(200012)); t294969; });
(void)({ const double t294970 = 0.0; set(self, NM(174), Value(t294970), SITE(200013)); t294970; });
(void)({ Value t294972; t294972 = ({ const Value t294974 = ({ const Value t294973 = get(global(NM(421), SITE(200014)), NM(5), SITE(200015)); if (t294973.none()) goto L294971; get(t294973, NM(4447), SITE(200016)); }); if (t294974.none()) goto L294971; const Value t294975 = get(t294974, NM(2572), SITE(200017)); if (t294975.none()) goto L294971; ({ const Value t294976[] = {TX(17325), Value(function(w22505, "", 0, {self}, 2))}; call(t294975, t294974, t294976, uint32_t(2)); }); }); L294971: t294972; });
return self;
}
// photo 187678
Value w22531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120621 = c[0]; 
Value q2_120622 = get(get(self, NM(473), SITE(200269)), NM(1146), SITE(200270));
(void)({ const Value t295267 = p_120621; ({ const Value t295268[] = {Value(0.112), Value(0.0), Value(function(w22532, "", 1, {q2_120622}, 2))}; invoke(t295267, NM(638), SITE(200271), t295268, uint32_t(3)); }); });
return undefined;
}
// function 188979
Value w22721(const Call& c) { (void)c;     Value p2_121338 = c[0]; 
(void)({ const Value t297015 = p2_121338; ({ const Value t297016[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5519)}; invoke(t297015, NM(171), SITE(201186), t297016, uint32_t(4)); }); });
(void)({ const Value t297017 = p2_121338; ({ const Value t297018[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(12077), Value(0.035)}; invoke(t297017, NM(496), SITE(201187), t297018, uint32_t(3)); }); });
(void)({ const Value t297019 = p2_121338; ({ const Value t297020[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(12077)}; invoke(t297019, NM(61), SITE(201188), t297020, uint32_t(5)); }); });
(void)({ const Value t297021 = p2_121338; ({ const Value t297022[] = {Value((-0.3)), Value(0.03), Value(function(w22722, "", 1, {}, 2))}; invoke(t297021, NM(638), SITE(201189), t297022, uint32_t(3)); }); });
return undefined;
}
// live 189239
Value w22765(const Call& c) { Globals& G = *now_; (void)c;     Value p_121441 = c[0]; Value t_121442 = c[1]; 
Value C7_121443 = listed({TX(17103), TX(4383), TX(18004), TX(18003), TX(1943), TX(17839), TX(18005), TX(18006)}); Value H7_121444 = listed({TX(18007), TX(6542), TX(4625), TX(4777), TX(18008), TX(17913)}); Value K2_121445 = listed({TX(4778), TX(18009), TX(4144), TX(18010), TX(18011)}); Value A3_121446 = listed({TX(1416), TX(1407), TX(928), TX(2386), TX(636), TX(1239), TX(1431), TX(634), TX(1445), TX(2386), TX(636), TX(1182)});
{ double r4_121447 = 1.0;
for (; (r4_121447 >= 0.0); (r4_121447 = (r4_121447 - 1.0))) {
{ double i_121448 = 0.0;
for (; (i_121448 < 12.0); (i_121448 = (i_121448 + 1.0))) {
{
double n3_121449 = ({ double t297374 = (r4_121447 * 12.0); (t297374 + i_121448); }); double a2_121450 = ({ double t297377 = ({ double t297375 = (2.35 + (i_121448 * 0.57)); (t297375 + (truthy(r4_121447) ? 0.28 : 0.0)); }); (t297377 + (0.1 * (num(({ const Value t297376[] = {Value(n3_121449), Value(1.0)}; call(G.hash_268, undefined, t297376, uint32_t(2)); })) - 0.5))); }); double z_121451 = std::floor(({ Value t297380 = add(t_121442, Value((9.0 * num(({ const Value t297378[] = {Value(n3_121449), Value(2.0)}; call(G.hash_268, undefined, t297378, uint32_t(2)); }))))); (num(t297380) / (1.6 + (1.5 * num(({ const Value t297379[] = {Value(n3_121449), Value(3.0)}; call(G.hash_268, undefined, t297379, uint32_t(2)); }))))); })); Value act5_121452 = element(A3_121446, double(i32(({ Value t297382 = ({ const Value t297381[] = {Value(n3_121449), Value(z_121451), Value(4.0)}; call(G.hash_268, undefined, t297381, uint32_t(3)); }); (num(t297382) * num(lengthOf(A3_121446, SITE(201311)))); })) | i32(0.0))); Value g_121453 = add(t_121442, Value((7.0 * num(({ const Value t297383[] = {Value(n3_121449), Value(5.0)}; call(G.hash_268, undefined, t297383, uint32_t(2)); }))))); bool girl_121454 = less(({ const Value t297384[] = {Value(n3_121449), Value(6.0)}; call(G.hash_268, undefined, t297384, uint32_t(2)); }), Value(0.5), 0);
Value o_121455 = (equal(act5_121452, TX(2386)) ? made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t297385[] = {Value((num(g_121453) * 4.0))}; call(G.sin10_6554, undefined, t297385, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t297386[] = {Value((num(g_121453) * 4.0))}; call(G.sin10_6554, undefined, t297386, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(636), {act5_121452}));
(void)({ const Value t297387[] = {p_121441, Value(a2_121450), TX(1402), ({ Obj* t297388 = object(11); t297388->put(NM(174), g_121453); t297388->put(NM(152), Value((0.6 + (0.1 * num(({ const Value t297389[] = {Value(n3_121449), Value(7.0)}; call(G.hash_268, undefined, t297389, uint32_t(2)); })))))); t297388->put(NM(370), Value((less(({ const Value t297390[] = {Value(n3_121449), Value(z_121451), Value(8.0)}; call(G.hash_268, undefined, t297390, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t297388->put(NM(588), element(C7_121443, double(i32((num(({ const Value t297391[] = {Value(n3_121449), Value(9.0)}; call(G.hash_268, undefined, t297391, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t297388->put(NM(258), (less(({ const Value t297392[] = {Value(n3_121449), Value(10.0)}; call(G.hash_268, undefined, t297392, uint32_t(2)); }), Value(0.5), 0) ? TX(18012) : TX(17899))); t297388->put(NM(283), element(H7_121444, double(i32((num(({ const Value t297393[] = {Value(n3_121449), Value(11.0)}; call(G.hash_268, undefined, t297393, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t297388->put(NM(284), element(K2_121445, double(i32((num(({ const Value t297394[] = {Value(n3_121449), Value(12.0)}; call(G.hash_268, undefined, t297394, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t297388->put(NM(394), Value(((girl_121454 && less(({ const Value t297395[] = {Value(n3_121449), Value(13.0)}; call(G.hash_268, undefined, t297395, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t297388->put(NM(793), Value((girl_121454 ? 1.0 : 0.0))); copyInto(t297388, o_121455); t297388->put(NM(239), Value(0.0)); Value{t297388}; }), Value((truthy(r4_121447) ? 0.17 : 0.0))}; call(G.man2_6559, undefined, t297387, uint32_t(5)); });
(void)({ const Value t297396 = p_121441; ({ const Value t297397[] = {Value(a2_121450), Value(0.2), Value(0.3), Value(0.03)}; invoke(t297396, NM(239), SITE(201312), t297397, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t297398[] = {p_121441, Value(1.72), TX(18013), ({ Obj* t297399 = object(4); t297399->put(NM(174), t_121442); t297399->put(NM(370), Value(((less(t_121442, Value(3.0), 1) && less(t_121442, Value(5.4), 0)) ? 1.0 : (-1.0)))); t297399->put(NM(361), TX(1399)); copyInto(t297399, (less(t_121442, Value(5.4), 1) ? made(SHAPE(1041), {made(SHAPE(1730), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t297399}; })}; call(G.man2_6559, undefined, t297398, uint32_t(4)); });
return undefined;
}
// clockface 189983
Value w22856(const Call& c) { Globals& G = *now_; (void)c;     Value p_121748 = c[0]; Value a2_121749 = c[1]; Value b_121750 = c[2]; Value r4_121751 = c[3]; Value hr_121752 = c[4]; Value mn_121753 = c[5]; Value t298071 = c[6]; if (t298071.undef()) t298071 = Value(object()); Value o_121754 = t298071; 
(void)({ const Value t298072 = p_121748; ({ const Value t298073[] = {a2_121749, b_121750, r4_121751, ({ const Value t298074 = get(o_121754, NM(68), SITE(201681)); truthy(t298074) ? t298074 : TX(5932); })}; invoke(t298072, NM(171), SITE(201682), t298073, uint32_t(4)); }); });
(void)({ const Value t298075 = p_121748; ({ const Value t298076[] = {a2_121749, b_121750, Value((num(r4_121751) * 0.87)), TX(18118)}; invoke(t298075, NM(171), SITE(201683), t298076, uint32_t(4)); }); });
{ double i_121756 = 0.0;
for (; (i_121756 < 12.0); (i_121756 = (i_121756 + 1.0))) {
{
double q2_121757 = (({ double t298078 = i_121756; (t298078 * num(G.TAU88_6603)); }) / 12.0); double u_121758 = (truthy(Jmod(i_121756, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t298079 = p_121748; ({ const Value t298080[] = {listed({listed({add(a2_121749, Value(((num(({ const Value t298081[] = {Value(q2_121757)}; call(G.sin12_6607, undefined, t298081, uint32_t(1)); })) * num(r4_121751)) * u_121758))), add(b_121750, Value(((num(({ const Value t298082[] = {Value(q2_121757)}; call(G.cos11_6608, undefined, t298082, uint32_t(1)); })) * num(r4_121751)) * u_121758)))}), listed({add(a2_121749, Value(((num(({ const Value t298083[] = {Value(q2_121757)}; call(G.sin12_6607, undefined, t298083, uint32_t(1)); })) * num(r4_121751)) * 0.8))), add(b_121750, Value(((num(({ const Value t298084[] = {Value(q2_121757)}; call(G.cos11_6608, undefined, t298084, uint32_t(1)); })) * num(r4_121751)) * 0.8)))})}), TX(17864), Value((truthy(Jmod(i_121756, 3.0)) ? (num(r4_121751) * 0.025) : (num(r4_121751) * 0.05)))}; invoke(t298079, NM(117), SITE(201684), t298080, uint32_t(3)); }); });
}
} }

(void)({ double t298087 = (({ double t298086 = ({ double t298085 = Jmod(num(hr_121752), 12.0); (t298085 + (num(mn_121753) / 60.0)); }); (t298086 * num(G.TAU88_6603)); }) / 12.0); f22857(t298087, 0.44, (num(r4_121751) * 0.085), undefined, p_121748, a2_121749, r4_121751, b_121750); });
(void)({ double t298088 = ((num(mn_121753) * num(G.TAU88_6603)) / 60.0); f22857(t298088, 0.66, (num(r4_121751) * 0.06), undefined, p_121748, a2_121749, r4_121751, b_121750); });
if (({ Value t298089 = get(o_121754, NM(141), SITE(201685)); !equal(t298089, ({ 0.0; undefined; })); })) {
(void)({ double t298091 = (({ double t298090 = std::floor(num(get(o_121754, NM(141), SITE(201686)))); (t298090 * num(G.TAU88_6603)); }) / 60.0); f22857(t298091, 0.7, (num(r4_121751) * 0.02), TX(17415), p_121748, a2_121749, r4_121751, b_121750); });
}
(void)({ const Value t298092 = p_121748; ({ const Value t298093[] = {a2_121749, b_121750, Value((num(r4_121751) * 0.05)), TX(17415), Value(0.0)}; invoke(t298092, NM(171), SITE(201687), t298093, uint32_t(5)); }); });
return undefined;
}
// window_2 190042
Value w22869(const Call& c) { (void)c;     Value p_121814 = c[0]; Value a2_121815 = c[1]; Value b_121816 = c[2]; Value w_121817 = c[3]; Value h4_121818 = c[4]; Value top3_121819 = c[5]; Value bottom2_121820 = c[6]; 
(void)({ const Value t298177 = p_121814; ({ const Value t298178[] = {Value((num(a2_121815) - 0.07)), Value((num(b_121816) - 0.07)), add(w_121817, Value(0.14)), add(h4_121818, Value(0.14)), TX(1943)}; invoke(t298177, NM(61), SITE(201719), t298178, uint32_t(5)); }); });
(void)({ const Value t298179 = p_121814; ({ const Value t298180[] = {a2_121815, b_121816, w_121817, h4_121818, ({ const Value t298181 = p_121814; ({ const Value t298182[] = {Value(0.0), b_121816, Value(0.0), add(b_121816, h4_121818), listed({Value(0.0), bottom2_121820}), listed({Value(1.0), top3_121819})}; invoke(t298181, NM(127), SITE(201720), t298182, uint32_t(6)); }); })}; invoke(t298179, NM(61), SITE(201721), t298180, uint32_t(5)); }); });
(void)({ const Value t298183 = p_121814; ({ const Value t298184[] = {Value((num(add(a2_121815, Value((num(w_121817) / 2.0)))) - 0.025)), b_121816, Value(0.05), h4_121818, TX(1943), Value(0.0)}; invoke(t298183, NM(61), SITE(201722), t298184, uint32_t(6)); }); });
(void)({ const Value t298185 = p_121814; ({ const Value t298186[] = {a2_121815, add(b_121816, Value((num(h4_121818) * 0.55))), w_121817, Value(0.045), TX(1943), Value(0.0)}; invoke(t298185, NM(61), SITE(201723), t298186, uint32_t(6)); }); });
(void)({ const Value t298187 = p_121814; ({ const Value t298188[] = {Value((num(a2_121815) - 0.12)), Value((num(b_121816) - 0.12)), add(w_121817, Value(0.24)), Value(0.06), TX(18131)}; invoke(t298187, NM(61), SITE(201724), t298188, uint32_t(5)); }); });
return undefined;
}
// function 190810
Value w23003(const Call& c) { (void)c;     Value p2_122146 = c[0]; 
(void)({ const Value t299271 = p2_122146; ({ const Value t299272[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17829)}; invoke(t299271, NM(124), SITE(202214), t299272, uint32_t(2)); }); });
(void)({ const Value t299273 = p2_122146; ({ const Value t299274[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5700), Value(0.008)}; invoke(t299273, NM(117), SITE(202215), t299274, uint32_t(3)); }); });
(void)({ const Value t299275 = p2_122146; ({ const Value t299276[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5700), Value(0.008)}; invoke(t299275, NM(117), SITE(202216), t299276, uint32_t(3)); }); });
return undefined;
}
// clockhand 191258
Value w23071(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122340 = c[0]; 
return ({ const Value t299814[] = {Value(0.86), Value(0.0), Value(function(w23072, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_122340, NM(1137), SITE(202466)), TX(9)) ? listed({listed({Value(1.0), TX(4710), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4714), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4714), Value((-8.0)), Value(0.5)})})), Value(function(w23073, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t299814, uint32_t(4)); });
}
// function 191258
Value w23072(const Call& c) { (void)c;     Value p_122341 = c[0]; Value w_122342 = c[1]; Value h4_122343 = c[2]; 
(void)({ const Value t299815 = p_122341; ({ const Value t299816[] = {Value((-0.1)), Value((-0.2)), add(w_122342, Value(0.2)), add(h4_122343, Value(0.4)), ({ const Value t299817 = p_122341; ({ const Value t299818[] = {Value(0.0), Value(0.0), Value(0.0), h4_122343, listed({Value(0.0), TX(18407)}), listed({Value(1.0), TX(18408)})}; invoke(t299817, NM(127), SITE(202467), t299818, uint32_t(6)); }); }), Value(0.0)}; invoke(t299815, NM(61), SITE(202468), t299816, uint32_t(6)); }); });
{ double a2_122344 = 0.02;
for (; less(Value(a2_122344), w_122342, 0); (void)(a2_122344 = (a2_122344 + 0.15))) {
(void)({ const Value t299820 = p_122341; ({ const Value t299821[] = {Value(a2_122344), Value((-0.1)), Value(0.06), add(h4_122343, Value(0.2)), TX(18409), Value(0.0)}; invoke(t299820, NM(61), SITE(202469), t299821, uint32_t(6)); }); });
} }
return undefined;
}
// what 191588
Value w23147(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122586 = c[0]; Value h4_122587 = c[1]; 
(void)({ const Value t300402 = p2_122586; ({ const Value t300403[] = {TX(18518), TX(18153), G.INK22_6604, Value(0.003)}; invoke(t300402, NM(473), SITE(202737), t300403, uint32_t(4)); }); });
{ double i_122588 = 0.0;
for (; (i_122588 < 4.0); (i_122588 = (i_122588 + 1.0))) {
(void)({ const Value t300405 = p2_122586; ({ const Value t300406[] = {listed({listed({Value((0.12 + (i_122588 * 0.01))), Value(((-0.58) + (i_122588 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_122588 * 0.06)))})}), TX(18519), Value(0.004)}; invoke(t300405, NM(117), SITE(202738), t300406, uint32_t(3)); }); });
} }
(void)({ const Value t300407 = p2_122586; ({ const Value t300408[] = {listed({listed({add(element(h4_122587, 0.0), Value(0.02)), Value((num(element(h4_122587, 1.0)) - 0.06))}), listed({add(element(h4_122587, 0.0), Value(0.24)), add(element(h4_122587, 1.0), Value(0.1))})}), TX(1866), Value(0.008)}; invoke(t300407, NM(496), SITE(202739), t300408, uint32_t(3)); }); });
(void)({ const Value t300409 = p2_122586; ({ const Value t300410[] = {listed({listed({add(element(h4_122587, 0.0), Value(0.06)), add(element(h4_122587, 1.0), Value(0.08))}), listed({add(element(h4_122587, 0.0), Value(0.28)), Value((num(element(h4_122587, 1.0)) - 0.04))})}), TX(1866), Value(0.008)}; invoke(t300409, NM(496), SITE(202740), t300410, uint32_t(3)); }); });
return undefined;
}
// function 193006
Value w23418(const Call& c) { Globals& G = *now_; (void)c;     Value p3_123453 = c[0]; 
return ({ const Value t302596[] = {p3_123453, made(SHAPE(1035), {TX(18816)})}; call(G.mug_2463, undefined, t302596, uint32_t(2)); });
}
// function 193502
Value w23507(const Call& c) { (void)c;   const double id_123630 = num(c.fn->held_()[0]);  Value l_123635 = c[0]; 
return Value(equal(get(l_123635, NM(80), SITE(204754)), Value(id_123630)));
}
// way 193660
Value w23525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303433 = self; invoke(t303433, NM(2349), SITE(204973), nullptr, uint32_t(0)); });
(void)({ const Value t303434 = listed({TX(3167)}); set(self, NM(81), t303434, SITE(204974)); t303434; });
(void)({ const Value t303435 = get(self, NM(3871), SITE(204975)); ({ const Value t303436[] = {({ const Value t303437 = get(self, NM(670), SITE(204976)); ({ const Value t303438[] = {get(self, NM(103), SITE(204977))}; invoke(t303437, NM(1148), SITE(204978), t303438, uint32_t(1)); }); }), made(SHAPE(3256), {Value(function(w23526, "began", 0, {self}, 2)), Value(function(w23527, "held", 1, {self}, 2)), Value(function(w23528, "done", 1, {self}, 2))})}; invoke(t303435, NM(762), SITE(204979), t303436, uint32_t(2)); }); });
return undefined;
}
// function 193792
Value w23556(const Call& c) { (void)c;   const Value span7_123724 = c.fn->held_()[0]; const Value pts3_123722 = c.fn->held_()[1];  Value p_123735 = c[0]; 
return listed({Value((({ Value t303725 = element(p_123735, 0.0); (num(t303725) - f23550(Value(0.0), pts3_123722)); }) / num(span7_123724))), Value((({ Value t303726 = element(p_123735, 1.0); (num(t303726) - f23550(Value(1.0), pts3_123722)); }) / num(span7_123724)))});
}
// function 193892
Value w23605(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123842 = c[0]; 
return ({ const Value t304084 = self; ({ const Value t304085[] = {c2_123842}; invoke(t304084, NM(1502), SITE(205695), t304085, uint32_t(1)); }); });
}
// function 194141
Value w23704(const Call& c) { (void)c;     Value r4_124055 = c[0]; 
return ({ const Value t304778 = r4_124055; invoke(t304778, NM(1337), SITE(206375), nullptr, uint32_t(0)); });
}
// togThree 195920
Value w23905(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S43_6792, NM(545), SITE(207643)), TX(3063)) && !equal(get(G.S43_6792, NM(545), SITE(207644)), TX(52)))) {
return undefined;
}
if (truthy(get(G.tour_7109, NM(2540), SITE(207645)))) {
return ({ const Value t306087[] = {TX(19283), TX(2), Value(2000.0)}; call(G.say4_8494, undefined, t306087, uint32_t(3)); });
}
if (truthy(({ const bool t306088 = equal(get(G.S43_6792, NM(545), SITE(207646)), TX(3063)); !t306088 ? Value(t306088) : call(G.stands4_6902, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6910, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t306089 = G.tour_7109; ({ const Value t306090[] = {Value(!truthy(get(G.tour_7109, NM(1850), SITE(207647))))}; invoke(t306089, NM(1100), SITE(207648), t306090, uint32_t(1)); }); });
(void)f6873();
return undefined;
}
// function 195984
Value w23919(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togTc_6998, undefined, nullptr, uint32_t(0));
(void)({ const Value t306133[] = {glue({TX(19286), (truthy(get(call(G.ruled2_6876, undefined, nullptr, uint32_t(0)), NM(2051), SITE(207695))) ? TX(2613) : TX(3561))})}; call(G.spellOut_7004, undefined, t306133, uint32_t(1)); });
return undefined;
}
// function 196146
Value w23956(const Call& c) { (void)c;   const Value item_124365 = c.fn->held_()[0]; const Value q2_124361 = c.fn->held_()[1]; const Value k_124360 = c.fn->held_()[2]; const bool many4_124362 = truthy(c.fn->held_()[3]);  Value b_124373 = c[0]; 
return ({ const Value t306269 = ({ const Value t306267 = b_124373; ({ const Value t306268[] = {Value(function(w23957, "", 1, {item_124365, q2_124361, k_124360, Value(many4_124362)}, 2))}; invoke(t306267, NM(16), SITE(207774), t306268, uint32_t(1)); }); }); ({ const Value t306270[] = {TX(2)}; invoke(t306269, NM(17), SITE(207775), t306270, uint32_t(1)); }); });
}
// function 196146
Value w23957(const Call& c) { Globals& G = *now_; (void)c;   const Value item_124365 = c.fn->held_()[0]; const Value q2_124361 = c.fn->held_()[1]; const Value k_124360 = c.fn->held_()[2]; const bool many4_124362 = truthy(c.fn->held_()[3]);  Value v_124374 = c[0]; 
return (!truthy(({ const Value t306282 = global(NM(122), SITE(207780)); ({ const Value t306283[] = {v_124374}; invoke(t306282, NM(773), SITE(207781), t306283, uint32_t(1)); }); })) ? f23955(f23952(v_124374, q2_124361), k_124360, many4_124362, q2_124361) : glue({TX(19326), element(v_124374, 0.0), TX(19327), (({ Value t306271 = G.openG_7023; equal(t306271, element(v_124374, 0.0)); }) ? TX(286) : TX(2)), TX(18956), Value(({ Value t306272 = G.openG_7023; equal(t306272, element(v_124374, 0.0)); })), TX(14159), element(v_124374, 0.0), TX(19328), ({ const Value t306275 = ({ const Value t306273 = element(v_124374, 1.0); ({ const Value t306274[] = {Value(function(w23958, "", 1, {q2_124361}, 2))}; invoke(t306273, NM(16), SITE(207776), t306274, uint32_t(1)); }); }); ({ const Value t306276[] = {TX(2835)}; invoke(t306275, NM(17), SITE(207777), t306276, uint32_t(1)); }); }), TX(2965), G.CHEV_7026, TX(5149), (({ Value t306281 = G.openG_7023; equal(t306281, element(v_124374, 0.0)); }) ? glue({TX(19329), ({ const Value t306279 = ({ const Value t306277 = element(v_124374, 1.0); ({ const Value t306278[] = {Value(function(w23959, "", 1, {item_124365, q2_124361, k_124360, Value(many4_124362)}, 2))}; invoke(t306277, NM(16), SITE(207778), t306278, uint32_t(1)); }); }); ({ const Value t306280[] = {TX(2)}; invoke(t306279, NM(17), SITE(207779), t306280, uint32_t(1)); }); }), TX(2849)}) : TX(2))}));
}
// placeRow 196183
Value w23967(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306340[] = {TX(5044), TX(2899), ({ Arr* t306341 = array(2); t306341->push(listed({TX(2), TX(19348)})); spread(t306341, ({ const Value t306342 = G.WHERES_6793; ({ const Value t306343[] = {Value(function(w23968, "", 1, {}, 2))}; invoke(t306342, NM(16), SITE(207847), t306343, uint32_t(1)); }); })); Value{t306341}; }), get(G.S43_6792, NM(1903), SITE(207848)), add(({ const Value t306346 = ({ const Value t306344 = G.WHERES_6793; ({ const Value t306345[] = {Value(function(w23969, "", 1, {}, 2))}; invoke(t306344, NM(16), SITE(207849), t306345, uint32_t(1)); }); }); ({ const Value t306347[] = {TX(3039)}; invoke(t306346, NM(17), SITE(207850), t306347, uint32_t(1)); }); }), TX(19349))}; call(G.ask_7039, undefined, t306340, uint32_t(5)); });
}
// onHands 196252
Value w24012(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t306649[] = {TX(19588), TX(19589), listed({listed({Value(0.0), TX(19590)}), listed({Value(1.0), TX(19591)}), listed({Value(3.0), TX(19592)}), listed({Value(2.0), TX(19593)})}), get(get(G.S43_6792, NM(2577), SITE(208147)), NM(1100), SITE(208148)), ({ Value t306650 = listed({TX(2), TX(19594), TX(19595), TX(19596)}); element(t306650, get(get(G.S43_6792, NM(2577), SITE(208149)), NM(1100), SITE(208150))); })}; call(G.ask_7039, undefined, t306649, uint32_t(5)); }), (equal(get(get(G.S43_6792, NM(2577), SITE(208153)), NM(1100), SITE(208154)), Value(2.0)) ? ({ const Value t306651[] = {TX(19597), TX(19598), listed({TX(19599), TX(19600)}), get(get(G.S43_6792, NM(2577), SITE(208151)), NM(2578), SITE(208152)), TX(19601)}; call(G.ask_7039, undefined, t306651, uint32_t(5)); }) : TX(2)), ({ const Value t306652[] = {TX(19602), TX(2841), listed({TX(19603), TX(19423), TX(19604)}), get(get(G.S43_6792, NM(2577), SITE(208155)), NM(111), SITE(208156))}; call(G.ask_7039, undefined, t306652, uint32_t(4)); }), ({ const Value t306653[] = {TX(19605), TX(19606), listed({TX(19607), TX(19423), TX(19608)}), get(get(G.S43_6792, NM(2577), SITE(208157)), NM(62), SITE(208158)), TX(19609)}; call(G.ask_7039, undefined, t306653, uint32_t(5)); }), ({ const Value t306654[] = {TX(19610), TX(19611), listed({listed({Value(1.0), TX(19612)}), listed({Value(0.0), TX(19613)})}), get(get(G.S43_6792, NM(2577), SITE(208159)), NM(1577), SITE(208160)), TX(19614)}; call(G.ask_7039, undefined, t306654, uint32_t(5)); }), ({ const Value t306655[] = {TX(19615), TX(19616), listed({TX(19617), TX(19618)}), get(get(G.S43_6792, NM(2548), SITE(208161)), NM(779), SITE(208162)), element(({ const Value t306656 = G.RULES_4803; ({ const Value t306657[] = {Value(function(w24013, "", 1, {}, 2))}; invoke(t306656, NM(208), SITE(208163), t306657, uint32_t(1)); }); }), 4.0)}; call(G.ask_7039, undefined, t306655, uint32_t(5)); })});
}
// sky 196372
Value w24046(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t306865(G.SKYPAGE_7086); t306865.next();) { Value k_124509 = t306865.now();
(void)({ const Value t306866 = G.tour_7109; ({ const Value t306867[] = {k_124509, element(G.TOUR_5573, k_124509)}; invoke(t306866, NM(691), SITE(208298), t306867, uint32_t(2)); }); });
}
(void)({ const Value t306868 = G.tour_7109; invoke(t306868, NM(137), SITE(208299), nullptr, uint32_t(0)); });
return undefined;
}
// function 197555
Value w24261(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6792, NM(545), SITE(209202)), TX(2386)) ? call(G.nextTab_7105, undefined, nullptr, uint32_t(0)) : call(G.cycWipe_6928, undefined, nullptr, uint32_t(0)));
}
// state 198497
Value w24305(const Call& c) { Globals& G = *now_; (void)c;      
Value w_124793 = (equal(get(G.S43_6792, NM(1230), SITE(209505)), TX(52)) ? get(G.strip5_6784, NM(515), SITE(209503)) : get(G.tour_7109, NM(515), SITE(209504))); Value x_124794 = get(G.tour_7109, NM(2475), SITE(209506));
return made(SHAPE(3304), {get(G.S43_6792, NM(545), SITE(209507)), (equal(get(G.S43_6792, NM(1230), SITE(209513)), TX(3063)) ? (truthy(({ const Value t308290 = get(G.tour_7109, NM(1850), SITE(209508)); !truthy(t308290) ? t308290 : ({ Value t308288; t308288 = ({ const Value t308289 = get(G.tour_7109, NM(1603), SITE(209509)); if (t308289.none()) goto L308287; get(t308289, NM(2641), SITE(209510)); }); L308287: t308288; }); })) ? TX(19825) : TX(19826)) : (truthy(({ Value t308292; t308292 = ({ const Value t308293 = get(G.strip5_6784, NM(1603), SITE(209511)); if (t308293.none()) goto L308291; get(t308293, NM(2641), SITE(209512)); }); L308291: t308292; })) ? TX(19825) : TX(19826))), get(G.S43_6792, NM(967), SITE(209514)), ({ Value t308295; t308295 = ({ const Value t308297 = ({ const Value t308296 = w_124793; if (t308296.none()) goto L308294; get(t308296, NM(104), SITE(209515)); }); if (t308297.none()) goto L308294; get(t308297, NM(80), SITE(209516)); }); L308294: t308295; }), ({ Value t308299; t308299 = ({ const Value t308300 = get(G.tour_7109, NM(515), SITE(209517)); if (t308300.none()) goto L308298; get(t308300, NM(516), SITE(209518)); }); L308298: t308299; }), Value(Jround(num(get(G.tour_7109, NM(1912), SITE(209519))))), Value((Jround((num(({ const Value t308301 = get(G.tour_7109, NM(633), SITE(209520)); truthy(t308301) ? t308301 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t308303; t308303 = ({ const Value t308304 = x_124794; if (t308304.none()) goto L308302; get(t308304, NM(219), SITE(209521)); }); L308302: t308303; }), Value(Jround(num(({ const Value t308305 = get(get(G.host4_6773, NM(219), SITE(209522)), NM(1992), SITE(209523)); truthy(t308305) ? t308305 : Value(0.0); })))), get(G.S43_6792, NM(532), SITE(209524)), get(G.HUD_71, NM(474), SITE(209525)), Value((truthy(get(G.pad2_7180, NM(220), SITE(209526))) ? 1.0 : 0.0)), Value((truthy(({ const Value t308306 = get(G.body2_6766, NM(18), SITE(209527)); ({ const Value t308307[] = {TX(5196)}; invoke(t308306, NM(2097), SITE(209528), t308307, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t308308 = get(G.host4_6773, NM(2663), SITE(209529)); truthy(t308308) ? t308308 : Value(0.0); })) * 100.0))), get(G.host4_6773, NM(176), SITE(209530)), get(get(G.S43_6792, NM(2515), SITE(209531)), NM(2515), SITE(209532))});
}
// function 198646
Value w24314(const Call& c) { (void)c;     Value e_124809 = c[0]; 
return ({ const Value t308350 = e_124809; invoke(t308350, NM(2574), SITE(209580), nullptr, uint32_t(0)); });
}
// hello 198700
Value w24335(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_7013;
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f11, "leafwork.js:18 sweep2"},
{(const void*)w30, "leafwork.js:53 function"},
{(const void*)f64, "loads.js:32 strap"},
{(const void*)w75, "loads.js:50 function"},
{(const void*)w180, "bodylight.js:34 function"},
{(const void*)w181, "bodylight.js:36 function"},
{(const void*)w305, "carart.js:1515 function"},
{(const void*)f339, "carart.js:1596 still13"},
{(const void*)w345, "carart.js:1602 function"},
{(const void*)w361, "carart.js:1650 function"},
{(const void*)w427, "germanykit.js:12 lines"},
{(const void*)w561, "window.js:7 goods"},
{(const void*)f607, "bends.js:13 least"},
{(const void*)w670, "road.js:144 function"},
{(const void*)f723, "road.js:48 nameOf3"},
{(const void*)w758, "road.js:203 function"},
{(const void*)f924, "massif.js:7 peak2"},
{(const void*)w967, "figure.js:159 function"},
{(const void*)w1096, "fauna.js:182 function"},
{(const void*)w1131, "fauna.js:294 function"},
{(const void*)f1142, "wildkin.js:38 go4"},
{(const void*)f1174, "nature.js:20 tame"}, {(const void*)w1174, "nature.js:20 tame"},
{(const void*)w1279, "roadstop.js:73 function"},
{(const void*)w1297, "restplace.js:39 function"},
{(const void*)w1460, "stationlocal.js:124 function"},
{(const void*)g1471, "stationlocal.js:127 function"}, {(const void*)w1471, "stationlocal.js:127 function"},
{(const void*)w1477, "stationlocal.js:128 function"},
{(const void*)w1550, "stationwild.js:17 function"},
{(const void*)g1555, "stationwild.js:18 function"}, {(const void*)w1555, "stationwild.js:18 function"},
{(const void*)w1602, "stationwild.js:39 function"},
{(const void*)w1641, "stationwild.js:55 function"},
{(const void*)g1746, "stationrest.js:66 function"}, {(const void*)w1746, "stationrest.js:66 function"},
{(const void*)g1749, "stationrest.js:68 function"}, {(const void*)w1749, "stationrest.js:68 function"},
{(const void*)f2014, "clouds.js:256 high4"},
{(const void*)f2093, "roadcut.js:21 shape12"},
{(const void*)w2127, "groundwork.js:25 function"},
{(const void*)f2238, "light.js:55 light2"},
{(const void*)w2422, "roadview.js:571 function"},
{(const void*)f2466, "roadview.js:653 dim15"},
{(const void*)f2575, "roadview.js:883 zOf2"},
{(const void*)w2662, "roadview.js:329 thing"},
{(const void*)w2665, "roadview.js:329 asphaltOf"},
{(const void*)w2849, "nevadaland.js:45 function"},
{(const void*)w2868, "nevadaland.js:68 function"},
{(const void*)f2875, "nevadaland.js:89 dim15"},
{(const void*)f2942, "nevadacanyon.js:34 wall6"},
{(const void*)w2952, "nevadacity.js:126 function"},
{(const void*)w2960, "nevadacity.js:133 function"},
{(const void*)f3043, "africaview.js:126 jag"},
{(const void*)f3058, "stalls.js:27 r4"}, {(const void*)w3058, "stalls.js:27 r4"},
{(const void*)w3067, "stalls.js:40 function"},
{(const void*)f3230, "africaplaces.js:34 sodalakes"},
{(const void*)f3246, "africaplaces.js:62 either3"},
{(const void*)w3270, "africaplaces.js:113 X"},
{(const void*)w3272, "africaplaces.js:113 function"},
{(const void*)w3327, "floridaview.js:325 function"},
{(const void*)w3409, "moonlock.js:62 function"},
{(const void*)f3454, "mooncity.js:50 avenue2"},
{(const void*)f3470, "mooncity.js:70 r4"}, {(const void*)w3470, "mooncity.js:70 r4"},
{(const void*)f3479, "mooncity.js:95 cells4"}, {(const void*)w3479, "mooncity.js:95 cells4"},
{(const void*)f3552, "mooncity.js:164 gems"},
{(const void*)f3580, "mooncity.js:193 side8"},
{(const void*)f3608, "mooncity.js:231 one11"},
{(const void*)f3643, "moonsky.js:39 earth"},
{(const void*)w3704, "moonrest.js:16 function"},
{(const void*)f3719, "dreamview.js:30 hi"},
{(const void*)w3756, "dreamview.js:171 function"},
{(const void*)w3842, "japantokyo.js:97 function"},
{(const void*)f3868, "japantokyo.js:142 oldshop_"}, {(const void*)w3868, "japantokyo.js:142 oldshop_"},
{(const void*)w3898, "japantokyo.js:180 function"},
{(const void*)f4077, "coarse.js:76 spot7"},
{(const void*)f4091, "bridges.js:9 drop"},
{(const void*)w4196, "earth.js:93 function"},
{(const void*)f4285, "sown.js:14 q2"},
{(const void*)w4399, "borewall.js:9 function"},
{(const void*)f4421, "borewall.js:55 free4"},
{(const void*)w4596, "form3.js:69 function"},
{(const void*)w4650, "form3.js:158 function"},
{(const void*)w4707, "form3.js:178 function"},
{(const void*)f4869, "meet.js:87 feet"}, {(const void*)w4869, "meet.js:87 feet"},
{(const void*)f4905, "gate.js:26 dim15"},
{(const void*)f4978, "cliffs.js:18 quad2"},
{(const void*)w5167, "solid.js:81 function"},
{(const void*)w5171, "solid.js:82 function"},
{(const void*)w5248, "solid.js:147 function"},
{(const void*)w5278, "out.js:83 function"},
{(const void*)f5320, "rear.js:19 rearOf"},
{(const void*)w5328, "rear.js:31 function"},
{(const void*)w5594, "builder.js:125 function"},
{(const void*)f5679, "story.js:553 answer3"}, {(const void*)w5679, "story.js:553 answer3"},
{(const void*)w5886, "career.js:721 function"},
{(const void*)f5903, "career.js:743 k"},
{(const void*)w5960, "career.js:893 function"},
{(const void*)w6039, "shoprudy.js:25 function"},
{(const void*)w6119, "shopunder.js:17 at"},
{(const void*)w6132, "shopunder.js:33 function"},
{(const void*)w6183, "shopollie.js:72 function"},
{(const void*)f6243, "shopdrive.js:36 f3"},
{(const void*)w6337, "shophome.js:110 function"},
{(const void*)f6431, "shopshed.js:215 hot3"},
{(const void*)w6432, "shopshed.js:216 view"},
{(const void*)f6623, "shopacts.js:109 rollbar"}, {(const void*)w6623, "shopacts.js:109 rollbar"},
{(const void*)f6659, "shoplife.js:71 visit2"},
{(const void*)w6716, "shopdeal.js:115 function"},
{(const void*)w6725, "shopbig.js:15 at"},
{(const void*)w6874, "main.js:525 function"},
{(const void*)w6918, "main.js:797 function"},
{(const void*)w6926, "main.js:814 pad"},
{(const void*)w7054, "draw.js:221 function"},
{(const void*)w7124, "draw.js:319 setCar"},
{(const void*)w7184, "dials2.js:48 live"},
{(const void*)w7219, "dials2.js:150 max"},
{(const void*)w7314, "dials2.js:381 back"},
{(const void*)w7335, "dials2.js:427 function"},
{(const void*)w7373, "dials.js:45 figs"},
{(const void*)w7420, "dials.js:128 bright"},
{(const void*)w7446, "dials.js:151 water"},
{(const void*)w7468, "dials.js:196 back"},
{(const void*)w7562, "dials.js:407 T"},
{(const void*)w7600, "dials.js:439 live"},
{(const void*)w7845, "report.js:47 function"},
{(const void*)w7920, "motion.js:46 hit"},
{(const void*)w8069, "threewheel.js:61 front"},
{(const void*)w8151, "traffic.js:172 lid"},
{(const void*)w8163, "traffic.js:191 back"},
{(const void*)w8213, "traffic.js:280 nose"},
{(const void*)w8245, "traffic.js:342 tape"},
{(const void*)w8293, "traffic.js:429 first"},
{(const void*)w8466, "eight.js:15 hull"},
{(const void*)w8677, "carart.js:1494 function"},
{(const void*)w8773, "young.js:481 function"},
{(const void*)f8911, "street.js:485 dim15"},
{(const void*)w8958, "icons.js:271 front"},
{(const void*)w9027, "cars3.js:145 dash"},
{(const void*)w9047, "cars3.js:330 draw"},
{(const void*)w9106, "groupc.js:3 top"},
{(const void*)w9147, "hoods.js:22 slits"},
{(const void*)w9217, "room.js:9 R3"},
{(const void*)w9244, "room.js:39 ground"},
{(const void*)w9249, "room.js:45 function"},
{(const void*)w9271, "young.js:2 speaker"},
{(const void*)w9296, "eight.js:8 also"},
{(const void*)w9329, "icons.js:48 door"},
{(const void*)w9338, "cars3.js:32 door"},
{(const void*)w9372, "blades.js:47 fits3"},
{(const void*)w9459, "water.js:66 shores"},
{(const void*)w9472, "germanyview.js:6 pen"},
{(const void*)f9511, "germanyview.js:91 hi"},
{(const void*)w9550, "germanchurches.js:57 kindAt"},
{(const void*)w9725, "germanystation.js:67 roof"},
{(const void*)w9853, "alpsview.js:150 function"},
{(const void*)w9904, "germanysights.js:69 altfarm"},
{(const void*)w10108, "germanylittles.js:61 ropes"},
{(const void*)w10116, "germanylittles.js:74 tram"},
{(const void*)w10287, "townfolk.js:29 placeNear"},
{(const void*)f10331, "townside.js:61 fill"},
{(const void*)w10368, "meadow.js:15 straw2"},
{(const void*)w10378, "roadlean.js:34 walk"},
{(const void*)w10399, "roadfine.js:47 safari"},
{(const void*)w10440, "roadcars.js:92 sitter"},
{(const void*)w10637, "roadhand.js:30 beside_"},
{(const void*)w10764, "traffic.js:64 lean"},
{(const void*)f10877, "roadage.js:88 line10"}, {(const void*)w10877, "roadage.js:88 line10"},
{(const void*)w11000, "figure.js:60 sitguitar"},
{(const void*)w11117, "wildkin.js:92 function"},
{(const void*)g11416, "stationplays.js:82 function"}, {(const void*)w11416, "stationplays.js:82 function"},
{(const void*)w11463, "stationplays.js:112 function"},
{(const void*)g11473, "stationplays.js:114 function"}, {(const void*)w11473, "stationplays.js:114 function"},
{(const void*)g11515, "stationlife.js:45 step5"}, {(const void*)w11515, "stationlife.js:45 step5"},
{(const void*)w11521, "stationlife.js:50 look"},
{(const void*)w11657, "stationlife.js:219 function"},
{(const void*)w11658, "stationlife.js:219 function"},
{(const void*)w11735, "stationlife.js:267 siren"},
{(const void*)w11738, "stationlife.js:267 water"},
{(const void*)w11747, "stationlife.js:267 ice"},
{(const void*)w11757, "roadsky.js:51 draw"},
{(const void*)w11772, "africabeasts.js:78 function"},
{(const void*)w11999, "weather.js:75 kind"},
{(const void*)w12006, "weather.js:88 function"},
{(const void*)w12011, "weather.js:92 course"},
{(const void*)w12099, "wild.js:96 function"},
{(const void*)w12142, "weatherview.js:51 sky"},
{(const void*)w12251, "shopthings.js:97 bottles"},
{(const void*)w12287, "shopthings.js:131 mouse"},
{(const void*)w12308, "shopwrecks.js:6 function"},
{(const void*)w12348, "shopwrecks.js:107 state"},
{(const void*)w12486, "roadview.js:21 hexOf2"},
{(const void*)w12561, "roadview.js:190 airOf"},
{(const void*)w12591, "alpssights.js:46 cograil"},
{(const void*)w12685, "alpsland.js:5 swisslake"},
{(const void*)w12742, "alpsregions.js:5 chest"},
{(const void*)w12759, "alpsregions.js:41 function"},
{(const void*)w12866, "nevadaview.js:20 function"},
{(const void*)w12883, "nevadaview.js:40 cushion"},
{(const void*)w12891, "nevadaview.js:46 function"},
{(const void*)w12935, "nevadaview.js:227 giant"},
{(const void*)w12950, "nevadaview.js:243 freight"},
{(const void*)w13024, "nevadaland.js:6 function"},
{(const void*)w13104, "nevadaregions.js:8 function"},
{(const void*)w13108, "nevadaregions.js:22 species"},
{(const void*)w13171, "nevadasights.js:29 speedrun"},
{(const void*)w13251, "nevadasights.js:122 boneyard"},
{(const void*)w13279, "nevadasights.js:153 pivot"},
{(const void*)w13415, "nevadalittles.js:148 oldadit"},
{(const void*)f13666, "africalittles.js:56 on14"},
{(const void*)w13673, "africalittles.js:62 pupils"},
{(const void*)w13674, "africalittles.js:63 busstop"},
{(const void*)w13705, "africalittles.js:91 camp"},
{(const void*)w13711, "africalittles.js:97 devil"},
{(const void*)w13722, "africaview.js:10 dam"},
{(const void*)f13824, "stalls.js:17 up6"},
{(const void*)w13985, "asiaview.js:65 darkbush"},
{(const void*)f14013, "asiaview.js:246 x"},
{(const void*)w14152, "asiaplaces.js:166 function"},
{(const void*)w14215, "asiaplaces.js:239 latex"},
{(const void*)w14261, "africaplaces.js:126 fishercots"},
{(const void*)w14328, "africaplaces.js:203 penguins"},
{(const void*)w14393, "africa.js:75 species"},
{(const void*)f14467, "asiabazaar.js:52 r4"},
{(const void*)w14496, "asia.js:5 day12"},
{(const void*)w14497, "asia.js:5 night5"},
{(const void*)w14726, "floridaview.js:292 function"},
{(const void*)w14769, "floridaplaces.js:42 levOf"},
{(const void*)w14871, "floridaplaces.js:238 function"},
{(const void*)f14895, "floridaplaces.js:262 x"},
{(const void*)w14983, "florida.js:51 function"},
{(const void*)w15073, "moonstamp.js:15 area"},
{(const void*)w15075, "moonstamp.js:17 line"},
{(const void*)w15163, "moontown.js:64 easel"},
{(const void*)w15181, "moontown.js:86 slide"},
{(const void*)w15253, "mooncity.js:123 more"},
{(const void*)w15264, "mooncity.js:127 height"},
{(const void*)w15294, "moonsky.js:62 lamp6"},
{(const void*)w15349, "moonsights.js:8 farcity"},
{(const void*)w15487, "dream.js:8 mare"},
{(const void*)w15503, "japankit.js:10 function"},
{(const void*)w15534, "japankit.js:48 halo4"},
{(const void*)w15603, "japantokyo.js:25 can3"},
{(const void*)w15654, "japantowns.js:37 looksAt"},
{(const void*)w15666, "japansights.js:14 pole2"},
{(const void*)w15673, "japanplaces.js:12 line5"},
{(const void*)w15689, "japanplaces.js:33 function"},
{(const void*)w15701, "japanplaces.js:41 waterfall"},
{(const void*)w15763, "japanroad.js:13 posts"},
{(const void*)w15793, "japanlittles.js:54 busstop"},
{(const void*)w15826, "japanlittles.js:85 vendrow"},
{(const void*)w15836, "japanlittles.js:92 policebox"},
{(const void*)w15936, "japan.js:10 plain9"},
{(const void*)w16004, "track.js:69 one11"},
{(const void*)w16007, "track.js:72 atanh"},
{(const void*)w16019, "stamps.js:22 draw5"},
{(const void*)f16229, "rails.js:74 pt"},
{(const void*)f16234, "rails.js:77 wheels2"},
{(const void*)w16373, "sites.js:171 up"},
{(const void*)w16387, "sites.js:213 up"},
{(const void*)w16441, "stop.js:14 tools"},
{(const void*)f16577, "moon.js:94 y"},
{(const void*)f16623, "moon.js:131 rib"},
{(const void*)f16632, "moon.js:139 o"}, {(const void*)w16632, "moon.js:139 o"},
{(const void*)f16705, "moon.js:166 P15"},
{(const void*)w16722, "moon.js:180 function"},
{(const void*)w16805, "form3.js:106 dark4"},
{(const void*)w16983, "scene.js:116 function"},
{(const void*)f16989, "scene.js:131 f3"},
{(const void*)f17064, "scene.js:217 W9"},
{(const void*)w17134, "scene.js:283 function"},
{(const void*)f17154, "scene.js:296 up6"},
{(const void*)w17306, "sky.js:56 drive"},
{(const void*)w17344, "pen.js:40 lamp"},
{(const void*)w17380, "out.js:12 function"},
{(const void*)f17383, "out.js:17 key7"},
{(const void*)w17395, "out.js:22 function"},
{(const void*)w17608, "rubber.js:7 constructor"},
{(const void*)w17725, "view.js:40 after_"},
{(const void*)w17759, "view.js:82 function"},
{(const void*)w17902, "glass.js:94 function"},
{(const void*)w17945, "scene.js:128 wave"},
{(const void*)w17968, "scene.js:151 beckon"},
{(const void*)w18019, "scene.js:357 marshal"},
{(const void*)w18033, "scene.js:402 kicked"},
{(const void*)w18139, "crash.js:104 function"},
{(const void*)w18181, "ride.js:57 function"},
{(const void*)w18206, "strip.js:21 close3"},
{(const void*)w18257, "order.js:4 function"},
{(const void*)w18306, "garage.js:36 end2"},
{(const void*)w18444, "rivals.js:36 bike"},
{(const void*)w18630, "crowd.js:262 deal"},
{(const void*)w18645, "crowd.js:287 fade"},
{(const void*)w18649, "crowd.js:290 function"},
{(const void*)w18650, "crowd.js:293 beds"},
{(const void*)w18670, "surroundlife.js:20 function"},
{(const void*)w18709, "surroundlife.js:60 function"},
{(const void*)w18758, "surroundlife.js:112 function"},
{(const void*)w18763, "surroundlife.js:117 function"},
{(const void*)w18771, "surroundlife.js:126 function"},
{(const void*)w18772, "surroundlife.js:127 function"},
{(const void*)w18800, "surroundlife.js:157 function"},
{(const void*)w18817, "surroundlife.js:174 function"},
{(const void*)w18840, "surroundlife.js:199 function"},
{(const void*)w19018, "surround.js:165 function"},
{(const void*)w19039, "surround.js:186 wave"},
{(const void*)w19123, "station.js:47 credits"},
{(const void*)w19130, "station.js:70 call"},
{(const void*)f19402, "stage.js:119 pts3"},
{(const void*)w19409, "stage.js:122 say6"},
{(const void*)w19445, "venue.js:39 mood"},
{(const void*)w19447, "venue.js:43 dirt"},
{(const void*)w19495, "venue.js:119 function"},
{(const void*)w19609, "roaddock.js:32 function"},
{(const void*)w19655, "cast.js:10 air"},
{(const void*)w19688, "reins.js:40 function"},
{(const void*)w19771, "tour.js:75 warm"},
{(const void*)w19843, "tour.js:245 function"},
{(const void*)w19993, "pad.js:45 learn"},
{(const void*)w19995, "pad.js:49 function"},
{(const void*)w19996, "pad.js:50 function"},
{(const void*)w19997, "pad.js:50 function"},
{(const void*)w20031, "track.js:11 constructor"},
{(const void*)w20085, "heat.js:58 met"},
{(const void*)w20105, "retuned.js:37 tunedNow"},
{(const void*)w20297, "story.js:350 none"},
{(const void*)w20325, "story.js:401 ask"},
{(const void*)w20342, "story.js:427 none"},
{(const void*)w20343, "story.js:430 tease"},
{(const void*)w20446, "career.js:121 jobOf"},
{(const void*)w20457, "career.js:191 function"},
{(const void*)w20474, "career.js:215 newPrice"},
{(const void*)w20547, "career.js:350 asked5"},
{(const void*)w20627, "career.js:498 ok"},
{(const void*)w20723, "career.js:590 loan"},
{(const void*)w20739, "career.js:604 function"},
{(const void*)w20844, "career.js:956 cond"},
{(const void*)w20973, "career.js:1052 function"},
{(const void*)w21074, "careerrun.js:126 hear"},
{(const void*)w21207, "shopway.js:24 face"},
{(const void*)w21301, "shopollie.js:87 css10"},
{(const void*)w21320, "shopollie.js:107 function"},
{(const void*)w21403, "shopollie.js:188 at"},
{(const void*)w21406, "shopollie.js:191 function"},
{(const void*)w21424, "shophome.js:1 answer"},
{(const void*)w21427, "shophome.js:1 has"},
{(const void*)w21492, "shopdrive.js:70 things18"},
{(const void*)w21516, "shophome.js:30 function"},
{(const void*)w21522, "shophome.js:34 piston"},
{(const void*)w21540, "shophome.js:85 function"},
{(const void*)w21552, "shophome.js:92 function"},
{(const void*)w21607, "shophome.js:136 function"},
{(const void*)w21647, "shopshed.js:43 function"},
{(const void*)w21867, "shoplife.js:36 function"},
{(const void*)w22177, "shopdeal.js:47 back"},
{(const void*)w22270, "shopfilm.js:48 dateOf"},
{(const void*)w22277, "firstplaces.js:7 function"},
{(const void*)w22415, "firstevening.js:88 goal"},
{(const void*)w22419, "firstevening.js:95 bake"},
{(const void*)w22504, "tin.js:39 constructor"},
{(const void*)w22531, "tin.js:85 photo"},
{(const void*)w22721, "weekcard.js:135 function"},
{(const void*)w22765, "weekcard.js:165 live"},
{(const void*)w22856, "storyart.js:34 clockface"},
{(const void*)w22869, "storyart.js:43 window_2"},
{(const void*)w23003, "storyart.js:131 function"},
{(const void*)w23071, "storyart.js:172 clockhand"},
{(const void*)w23072, "storyart.js:172 function"},
{(const void*)w23147, "storyart.js:199 what"},
{(const void*)w23418, "roadcards.js:81 function"},
{(const void*)w23507, "careerview.js:95 function"},
{(const void*)w23525, "careerview.js:125 way"},
{(const void*)w23556, "careerview.js:153 function"},
{(const void*)w23605, "careerview.js:206 function"},
{(const void*)w23704, "main.js:20 function"},
{(const void*)w23905, "main.js:347 togThree"},
{(const void*)w23919, "main.js:352 function"},
{(const void*)w23956, "main.js:400 function"},
{(const void*)w23957, "main.js:400 function"},
{(const void*)w23967, "main.js:412 placeRow"},
{(const void*)w24012, "main.js:443 onHands"},
{(const void*)w24046, "main.js:470 sky"},
{(const void*)w24261, "main.js:635 function"},
{(const void*)w24305, "main.js:809 state"},
{(const void*)w24314, "main.js:824 function"},
{(const void*)w24335, "main.js:833 hello"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
