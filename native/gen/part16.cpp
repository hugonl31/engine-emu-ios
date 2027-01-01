#include "game.hpp"
// fanPalm 9106
Value f9(Value s2_8614, double R6_8615, double w_8616, double old3_8617, Value rough_8618) { if (missing(old3_8617)) old3_8617 = 5.0; if (missing(rough_8618)) rough_8618 = Value(false); 
double lean6_8620 = ((num(f10(1.0, 1.0, s2_8614)) - 0.5) * 0.06); double hy2_8621 = (1.0 - (R6_8615 * 0.97)); Value parts5_8622 = Value(array()); Value fans_8623 = Value(array());

{ double i_8649 = 0.0;
for (; (i_8649 < 5.0); (i_8649 = (i_8649 + 1.0))) {
{
double a2_8650 = ((-0.35) + (((M_PI + 0.7) * ({ double t124 = (i_8649 + 0.2); (t124 + (0.6 * num(f10(i_8649, 3.0, s2_8614)))); })) / 5.0));
(void)({ double t125 = (R6_8615 * (0.4 + (0.14 * num(f10(i_8649, 7.0, s2_8614))))); f12(a2_8650, (R6_8615 * 0.16), t125, 2.2, (truthy(rough_8618) ? 3.0 : 5.0), 1.0, lean6_8620, hy2_8621, R6_8615, parts5_8622, fans_8623, s2_8614); });
}
} }
{ double i_8651 = 0.0;
for (; (i_8651 < 11.0); (i_8651 = (i_8651 + 1.0))) {
{
double a2_8652 = ((-0.62) + (((M_PI + 1.24) * ({ double t127 = i_8651; (t127 + (0.8 * (num(f10(i_8651, 4.0, s2_8614)) - 0.5))); })) / 10.0)); bool broad2_8653 = !(Jmod(i_8651, 3.0) == 1.0); Value far_2_8654 = f10(i_8651, 5.0, s2_8614);
(void)({ double t128 = (R6_8615 * (0.38 + (0.22 * num(far_2_8654)))); double t129 = (R6_8615 * (broad2_8653 ? (0.36 + (0.14 * num(f10(i_8651, 8.0, s2_8614)))) : 0.46)); double t130 = (broad2_8653 ? (1.5 + (0.5 * num(f10(i_8651, 9.0, s2_8614)))) : 0.5); f12(a2_8652, t128, t129, t130, (broad2_8653 ? (truthy(rough_8618) ? 2.0 : 5.0) : 2.0), 0.0, lean6_8620, hy2_8621, R6_8615, parts5_8622, fans_8623, s2_8614); });
}
} }
double foot8_8626 = (hy2_8621 - (R6_8615 * 0.1)); Value trunk3_8627 = listed({listed({Value(((-w_8616) * 1.35)), Value(0.0)}), listed({Value(((-w_8616) * 0.95)), Value(0.05)}), listed({Value(((lean6_8620 * 0.4) - (w_8616 * 0.8))), Value(0.5)}), listed({Value((lean6_8620 - (w_8616 * 0.75))), Value(foot8_8626)}), listed({Value((lean6_8620 + (w_8616 * 0.75))), Value(foot8_8626)}), listed({Value(((lean6_8620 * 0.4) + (w_8616 * 0.8))), Value(0.5)}), listed({Value((w_8616 * 0.95)), Value(0.05)}), listed({Value((w_8616 * 1.35)), Value(0.0)})}); Value wood5_8628 = listed({f11(trunk3_8627)});
(void)({ const Value t131 = parts5_8622; ({ const Value t132[] = {f11(({ const Value t133 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t134[] = {Value(function(w13, "", 1, {Value(lean6_8620), Value(R6_8615), Value(hy2_8621)}, 2))}; invoke(t133, NM(16), SITE(86), t134, uint32_t(1)); }); }))}; invoke(t131, NM(2), SITE(87), t132, uint32_t(1)); }); });
{ double i_8656 = 0.0;
for (; (i_8656 < old3_8617); (i_8656 = (i_8656 + 1.0))) {
{
double d_8657 = ((old3_8617 > 1.0) ? (((i_8656 / (old3_8617 - 1.0)) * 2.0) - 1.0) : 0.0); double L5_8658 = (R6_8615 * (0.62 + (0.22 * num(f10(i_8656, 6.0, s2_8614))))); double x_8659 = (lean6_8620 + ((d_8657 * R6_8615) * 0.4)); double k_8660 = (R6_8615 * 0.07);
(void)({ const Value t136 = wood5_8628; ({ const Value t137[] = {f11(listed({listed({Value((lean6_8620 + (d_8657 * w_8616))), Value((hy2_8621 + (R6_8615 * 0.04)))}), listed({Value((x_8659 - k_8660)), Value((hy2_8621 - (L5_8658 * 0.7)))}), listed({Value((x_8659 - (k_8660 * 0.2))), Value((hy2_8621 - L5_8658))}), listed({Value((x_8659 + (k_8660 * 0.5))), Value((hy2_8621 - (L5_8658 * 0.86)))}), listed({Value((x_8659 + k_8660)), Value((hy2_8621 - (L5_8658 * 0.62)))})}))}; invoke(t136, NM(2), SITE(88), t137, uint32_t(1)); }); });
}
} }
Value g_8629 = ({ const Value t138 = global(NM(50), SITE(89)); ({ const Value t139[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(0), {({ Arr* t140 = array(2); t140->push(trunk3_8627); spread(t140, parts5_8622); Value{t140}; }), trunk3_8627, wood5_8628, fans_8623})}; invoke(t138, NM(55), SITE(90), t139, uint32_t(2)); }); });
(void)({ const double t141 = 13.0; set(g_8629, NM(56), Value(t141), SITE(91)); t141; });
(void)({ const Value t142 = listed({listed({Value((-w_8616)), Value(0.0)}), listed({Value((lean6_8620 - (w_8616 * 0.8))), Value((hy2_8621 - (R6_8615 * 0.5)))}), listed({Value((lean6_8620 - (R6_8615 * 0.7))), Value((hy2_8621 - (R6_8615 * 0.5)))}), listed({Value((lean6_8620 - R6_8615)), Value((hy2_8621 + (R6_8615 * 0.1)))}), listed({Value((lean6_8620 - (R6_8615 * 0.62))), Value((hy2_8621 + (R6_8615 * 0.72)))}), listed({Value(lean6_8620), Value(1.0)}), listed({Value((lean6_8620 + (R6_8615 * 0.62))), Value((hy2_8621 + (R6_8615 * 0.72)))}), listed({Value((lean6_8620 + R6_8615)), Value((hy2_8621 + (R6_8615 * 0.1)))}), listed({Value((lean6_8620 + (R6_8615 * 0.7))), Value((hy2_8621 - (R6_8615 * 0.5)))}), listed({Value((lean6_8620 + (w_8616 * 0.8))), Value((hy2_8621 - (R6_8615 * 0.5)))}), listed({Value(w_8616), Value(0.0)})}); set(g_8629, NM(57), t142, SITE(92)); t142; });
if (!truthy(rough_8618)) {
(void)({ const Value t143 = f9(s2_8614, R6_8615, w_8616, Jmin(old3_8617, 3.0), Value(true)); set(g_8629, NM(58), t143, SITE(93)); t143; });
}
return g_8629;
}
// at19 16239
Value f150(double i_9599, Value shut3_9593, Value p_9592, Value n3_9594) { 
return (truthy(shut3_9593) ? element(p_9592, Jmod(num(add(Value(i_9599), n3_9594)), num(n3_9594))) : element(p_9592, i_9599));
}
// function 19247
Value w165(const Call& c) { (void)c;     Value p_9697 = c[0]; 
return element(p_9697, 0.0);
}
// function 19302
Value w169(const Call& c) { (void)c;     Value q2_9756 = c[0]; 
return element(q2_9756, 0.0);
}
// function 19467
Value w178(const Call& c) { (void)c;     Value a2_9868 = c[0]; Value b_9869 = c[1]; 
return (({ double t2563 = ({ Value t2561 = element(b_9869, 1.0); (num(t2561) - num(element(b_9869, 0.0))); }); (t2563 > ({ Value t2562 = element(a2_9868, 1.0); (num(t2562) - num(element(a2_9868, 0.0))); })); }) ? b_9869 : a2_9868);
}
// function 19757
Value w193(const Call& c) { (void)c;   const Value q2_10023 = c.fn->held_()[0]; const double e_10024 = num(c.fn->held_()[1]);  Value __10031 = c[0]; Value i_10032 = c[1]; 
return Value(f192(i_10032, q2_10023, e_10024));
}
// windows 23545
Value f250(Value p_10448, Value q2_10449, Value spec2_10450, Value bare6_10451) { Globals& G = *now_; 
const Value t3462 = listOf(({ const Value t3460 = spec2_10450; ({ const Value t3461[] = {TX(254)}; invoke(t3460, NM(20), SITE(1790), t3461, uint32_t(1)); }); })); Value a2_10452 = element(t3462, 0.0); Value b_10453 = element(t3462, 1.0); const Value t3467 = listOf(({ const Value t3465 = ({ const Value t3463 = a2_10452; ({ const Value t3464[] = {TX(243)}; invoke(t3463, NM(20), SITE(1791), t3464, uint32_t(1)); }); }); ({ const Value t3466[] = {Value(function(w251, "", 1, {}, 2))}; invoke(t3465, NM(16), SITE(1792), t3466, uint32_t(1)); }); })); Value head6_10454 = element(t3467, 0.0); Value sp_10455 = tail(t3467, 1); const Value t3472 = listOf(({ const Value t3470 = ({ const Value t3468 = head6_10454; ({ const Value t3469[] = {regex(TX(244), "")}; invoke(t3468, NM(20), SITE(1793), t3469, uint32_t(1)); }); }); ({ const Value t3471[] = {global(NM(305), SITE(1794))}; invoke(t3470, NM(16), SITE(1795), t3471, uint32_t(1)); }); })); Value n3_10456 = element(t3472, 0.0); Value r0_10457 = element(t3472, 1.0); Value r12_10458 = element(t3472, 2.0); Value t3473 = element(t3472, 3.0); if (t3473.undef()) t3473 = Value(0.0); Value turn8_10459 = t3473; Value S44_10460 = ({ const Value t3474 = sp_10455; ({ const Value t3475[] = {Value(function(w252, "", 1, {}, 2))}; invoke(t3474, NM(16), SITE(1796), t3475, uint32_t(1)); }); }); Value L5_10461 = Value(array());
{ double i_10477 = 0.0;
for (; less(Value(i_10477), n3_10456, 0); (i_10477 = (i_10477 + 1.0))) {
for (Walk t3477(S44_10460); t3477.next();) { Value s2_10478 = t3477.now();
(void)({ const Value t3478 = L5_10461; ({ const Value t3479[] = {({ Obj* t3480 = object(2); copyInto(t3480, s2_10478); t3480->put(NM(174), Value(({ double t3483 = (({ Value t3482 = ({ double t3481 = i_10477; add(Value(t3481), get(s2_10478, NM(81), SITE(1797))); }); (num(t3482) * G.TAU6_678); }) / num(n3_10456)); (t3483 + ((num(turn8_10459) * G.TAU6_678) / 360.0)); }))); Value{t3480}; })}; invoke(t3478, NM(2), SITE(1798), t3479, uint32_t(1)); }); });
}
} }


(void)({ const Value t3484 = L5_10461; ({ const Value t3485[] = {Value(function(w257, "", 2, {L5_10461, r12_10458, p_10448, q2_10449, r0_10457}, 2))}; invoke(t3484, NM(21), SITE(1799), t3485, uint32_t(1)); }); });
if (truthy(bare6_10451)) {
return undefined;
}
(void)({ const Value t3486 = p_10448; ({ const Value t3487[] = {Value(0.11), Value(0.0)}; invoke(t3486, NM(326), SITE(1800), t3487, uint32_t(2)); }); });
(void)({ const Value t3488 = p_10448; ({ const Value t3489[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU6_678)}; invoke(t3488, NM(275), SITE(1801), t3489, uint32_t(5)); }); });
Value o_10466 = ({ const Value t3496 = ({ const Value t3494 = ({ const Value t3492 = ({ const Value t3491 = ({ const Value t3490 = b_10453; truthy(t3490) ? t3490 : TX(2); }); invoke(t3491, NM(328), SITE(1802), nullptr, uint32_t(0)); }); ({ const Value t3493[] = {regex(TX(244), "")}; invoke(t3492, NM(20), SITE(1803), t3493, uint32_t(1)); }); }); ({ const Value t3495[] = {global(NM(332), SITE(1804))}; invoke(t3494, NM(70), SITE(1805), t3495, uint32_t(1)); }); }); ({ const Value t3497[] = {global(NM(305), SITE(1806))}; invoke(t3496, NM(16), SITE(1807), t3497, uint32_t(1)); }); });
{ double i_10529 = 0.0;
for (; ({ double t3499 = i_10529; less(Value(t3499), lengthOf(o_10466, SITE(1808)), 0); }); (void)(i_10529 = (i_10529 + 3.0))) {
{ double j_10530 = 0.0;
for (; ({ double t3501 = j_10530; less(Value(t3501), element(o_10466, i_10529), 0); }); (j_10530 = (j_10530 + 1.0))) {
{
double t_10531 = ({ double t3504 = ({ double t3503 = ({ double t3502 = (j_10530 + 0.5); (t3502 * G.TAU6_678); }); (t3503 / num(element(o_10466, i_10529))); }); (t3504 + ((num(turn8_10459) * G.TAU6_678) / 360.0)); }); double x_10532 = (num(element(o_10466, (i_10529 + 1.0))) * std::cos(t_10531)); double y_10533 = (num(element(o_10466, (i_10529 + 1.0))) * std::sin(t_10531));
(void)({ const Value t3505 = p_10448; ({ const Value t3506[] = {add(Value(x_10532), element(o_10466, (i_10529 + 2.0))), Value(y_10533)}; invoke(t3505, NM(326), SITE(1809), t3506, uint32_t(2)); }); });
(void)({ const Value t3507 = p_10448; ({ const Value t3508[] = {Value(x_10532), Value(y_10533), element(o_10466, (i_10529 + 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t3507, NM(275), SITE(1810), t3508, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// drawCar 24049
Value f301(Value ctx_10745, Value i_10746, Value x_10747, Value y_10748, Value k_10749, Value o_10750) { Globals& G = *now_; if (missing(o_10750)) o_10750 = Value(object()); 
Value a2_10751 = element(G.ART2_708, i_10746); Value d_10752 = element(G.D_685, i_10746);
if (!truthy(a2_10751)) {
return undefined;
}
Value p_10753 = f282(i_10746); Value dir_10754 = ({ const Value t4003 = get(o_10750, NM(370), SITE(2096)); truthy(t4003) ? t4003 : Value(1.0); }); double px3_10755 = (num(lengthOf(a2_10751, SITE(2097))) * num(k_10749)); bool auto3_10756 = (looseEqual(get(o_10750, NM(371), SITE(2098)), null) || equal(get(o_10750, NM(371), SITE(2099)), TX(307))); double size2_10757 = (truthy(get(a2_10751, NM(137), SITE(2100))) ? (px3_10755 * 1.8) : px3_10755); Value lv_10758 = (auto3_10756 ? Value(((size2_10757 < 28.0) ? 0.0 : ((size2_10757 < 230.0) ? 1.0 : 2.0))) : get(o_10750, NM(371), SITE(2101))); double fin_10759 = (auto3_10756 ? Jmin(1.0, Jmax(0.0, ((size2_10757 - 28.0) / 20.0))) : 1.0); double fin2_10760 = (auto3_10756 ? Jmin(1.0, Jmax(0.0, ((size2_10757 - 230.0) / 60.0))) : 1.0);
bool bare6_10761 = equal(get(o_10750, NM(204), SITE(2102)), TX(308)); Value P15_10762 = (truthy(({ const Value t4004 = get(o_10750, NM(193), SITE(2104)); !truthy(t4004) ? t4004 : Value(!bare6_10761); })) ? get(o_10750, NM(193), SITE(2103)) : null); Value tone3_10763 = ({ const Value t4005 = get(o_10750, NM(372), SITE(2105)); truthy(t4005) ? t4005 : Value(function(w302, "", 1, {}, 2)); }); Value ink2_10764 = ({ const Value t4006 = get(o_10750, NM(49), SITE(2106)); truthy(t4006) ? t4006 : G.INK_679; }); Value fill_10765 = (truthy(P15_10762) ? ({ const Value t4007[] = {get(P15_10762, NM(186), SITE(2107))}; call(tone3_10763, undefined, t4007, uint32_t(1)); }) : ({ const Value t4009 = get(o_10750, NM(204), SITE(2108)); truthy(t4009) ? t4009 : (truthy(get(o_10750, NM(373), SITE(2110))) ? ({ const Value t4008[] = {G.FILL_680, get(o_10750, NM(373), SITE(2109)), Value(0.3)}; call(G.mix4_712, undefined, t4008, uint32_t(3)); }) : G.FILL_680); })); Value lum2_10766 = (truthy(P15_10762) ? ({ const Value t4010[] = {get(P15_10762, NM(186), SITE(2111))}; call(G.lumOf_722, undefined, t4010, uint32_t(1)); }) : Value(0.0)); Value sun_10767 = (truthy(P15_10762) ? ({ const Value t4011[] = {TX(309)}; call(tone3_10763, undefined, t4011, uint32_t(1)); }) : TX(309)); Value pale2_10768 = (truthy(P15_10762) ? ({ const Value t4012[] = {G.INK_679}; call(tone3_10763, undefined, t4012, uint32_t(1)); }) : ink2_10764); bool tiny_10769 = (!truthy(lv_10758) && (px3_10755 < 26.0)); double W9_10770 = (truthy(get(o_10750, NM(233), SITE(2113))) ? 0.85 : (auto3_10756 ? (equal(lv_10758, Value(2.0)) ? (1.2 + (0.3 * fin2_10760)) : Jmax((tiny_10769 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_10751, NM(137), SITE(2112))) ? (px3_10755 * 1.3) : px3_10755) - 34.0) / 80.0))))) : (equal(lv_10758, Value(2.0)) ? 1.5 : (truthy(lv_10758) ? Jmax(0.95, Jmin(1.2, (px3_10755 / 85.0))) : Jmax((tiny_10769 ? 0.6 : 0.7), Jmin(1.1, (px3_10755 / 55.0))))))); double u_10771 = (num(k_10749) / 100.0); Value roll6_10772 = ({ const Value t4013 = get(o_10750, NM(374), SITE(2114)); truthy(t4013) ? t4013 : Value(0.0); });
(void)({ const Value t4014 = ctx_10745; invoke(t4014, NM(35), SITE(2115), nullptr, uint32_t(0)); });
(void)({ const Value t4015 = ctx_10745; const Value t4017 = get(t4015, NM(30), SITE(2116)); const double t4018 = (num(t4017) * num(({ const Value t4019 = get(o_10750, NM(375), SITE(2117)); !t4019.none() ? t4019 : Value(1.0); }))); set(t4015, NM(30), Value(t4018), SITE(2118)); t4018; });
(void)({ const Value t4020 = ctx_10745; ({ const Value t4021[] = {x_10747, y_10748}; invoke(t4020, NM(187), SITE(2119), t4021, uint32_t(2)); }); });
(void)({ const Value t4022 = ctx_10745; ({ const Value t4023[] = {Value((num(dir_10754) * u_10771)), Value((-u_10771))}; invoke(t4022, NM(188), SITE(2120), t4023, uint32_t(2)); }); });
if (truthy(get(o_10750, NM(376), SITE(2121)))) {
{
double h4_10817 = (num(get(element(get(a2_10751, NM(236), SITE(2122)), 0.0), NM(61), SITE(2123))) * 100.0);
(void)({ const Value t4024 = ctx_10745; ({ const Value t4025[] = {Value(0.0), Value(h4_10817)}; invoke(t4024, NM(187), SITE(2124), t4025, uint32_t(2)); }); });
(void)({ const Value t4026 = ctx_10745; ({ const Value t4027[] = {get(o_10750, NM(376), SITE(2125))}; invoke(t4026, NM(279), SITE(2126), t4027, uint32_t(1)); }); });
(void)({ const Value t4028 = ctx_10745; ({ const Value t4029[] = {Value(0.0), Value((-h4_10817))}; invoke(t4028, NM(187), SITE(2127), t4029, uint32_t(2)); }); });
}
}
(void)({ const Value t4031 = ({ const Value t4030 = TX(225); set(ctx_10745, NM(325), t4030, SITE(2128)); t4030; }); set(ctx_10745, NM(303), t4031, SITE(2129)); t4031; });
Value base11_10773 = get(ctx_10745, NM(30), SITE(2130));
const Value t4034 = listOf(({ const Value t4033 = get(d_10752, NM(189), SITE(2131)); truthy(t4033) ? t4033 : listed({get(d_10752, NM(227), SITE(2132)), ({ const Value t4032[] = {i_10746}; call(G.lowOf_718, undefined, t4032, uint32_t(1)); })}); })); Value topL_10776 = element(t4034, 0.0); Value footL_10777 = element(t4034, 1.0); Value edge8_10778 = ((!truthy(P15_10762) || bare6_10761) ? ink2_10764 : ({ const Value t4035 = Value(function(w305, "", 0, {ctx_10745, topL_10776, footL_10777, fill_10765, pale2_10768, lum2_10766}, 2)); call(t4035, undefined, nullptr, uint32_t(0)); }));
Value roof6_10779 = (truthy(({ const Value t4039 = ({ const Value t4038 = ({ const Value t4037 = P15_10762; !truthy(t4037) ? t4037 : get(P15_10762, NM(13), SITE(2134)); }); !truthy(t4038) ? t4038 : Value(!truthy(get(P15_10762, NM(377), SITE(2135)))); }); !truthy(t4039) ? t4039 : Value(!bare6_10761); })) ? ({ const Value t4036[] = {get(P15_10762, NM(13), SITE(2133))}; call(tone3_10763, undefined, t4036, uint32_t(1)); }) : fill_10765); Value lit8_10780 = ((!truthy(P15_10762) || bare6_10761) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof6_10779, sun_10767, Value(0.0)})}));
if (truthy(({ const Value t4041 = ({ const Value t4040 = lengthOf(lit8_10780, SITE(2136)); !truthy(t4040) ? t4040 : get(o_10750, NM(66), SITE(2137)); }); !truthy(t4041) ? t4041 : Value(less(get(get(o_10750, NM(66), SITE(2138)), NM(152), SITE(2139)), Value(0.03), 1)); }))) {
(void)({ const Value t4042 = lit8_10780; ({ const Value t4043[] = {listed({Value((num(get(get(o_10750, NM(66), SITE(2140)), NM(7), SITE(2141))) * num(dir_10754))), get(get(o_10750, NM(66), SITE(2142)), NM(8), SITE(2143)), get(get(o_10750, NM(66), SITE(2144)), NM(152), SITE(2145)), roof6_10779, get(get(o_10750, NM(66), SITE(2146)), NM(186), SITE(2147)), Value(1.0)})}; invoke(t4042, NM(2), SITE(2148), t4043, uint32_t(1)); }); });
}


Value rgb12_10783 = ({ const Value t4048 = ({ const Value t4046 = ({ const Value t4044 = sun_10767; ({ const Value t4045[] = {regex(TX(310), "gi")}; invoke(t4044, NM(309), SITE(2149), t4045, uint32_t(1)); }); }); ({ const Value t4047[] = {Value(function(w310, "", 1, {}, 2))}; invoke(t4046, NM(16), SITE(2150), t4047, uint32_t(1)); }); }); ({ const Value t4049[] = {TX(1)}; invoke(t4048, NM(17), SITE(2151), t4049, uint32_t(1)); }); }); Value grey2_10784 = (truthy(P15_10762) ? ({ const Value t4050[] = {TX(311)}; call(tone3_10763, undefined, t4050, uint32_t(1)); }) : ink2_10764); Value rubber2_10785 = (!truthy(P15_10762) ? ink2_10764 : Value(function(w311, "", 1, {ctx_10745, tone3_10763}, 2)));










Value open11_10797 = ({ const Value t4051 = get(d_10752, NM(378), SITE(2152)); truthy(t4051) ? t4051 : Value(equal(i_10746, Value(44.0))); }); Value holes2_10798 = (truthy(({ const Value t4053 = open11_10797; !truthy(t4053) ? t4053 : get(p_10753, NM(228), SITE(2154)); })) ? ({ const Value t4052[] = {TX(312)}; construct(global(NM(274), SITE(2153)), t4052, uint32_t(1)); }) : null);
if (truthy(holes2_10798)) {
(void)({ const Value t4054 = holes2_10798; ({ const Value t4055[] = {get(p_10753, NM(228), SITE(2155))}; invoke(t4054, NM(379), SITE(2156), t4055, uint32_t(1)); }); });
}

if (!equal(ctx_10745, G.onto_688)) {
{
(void)(G.onto_688 = ctx_10745);
(G.canvas_689 = (G.canvas_689 + 1.0));
}
}
Value night11_10800 = ({ Value t4057 = (truthy(P15_10762) ? ({ const Value t4056[] = {TX(313)}; call(tone3_10763, undefined, t4056, uint32_t(1)); }) : TX(2)); add(t4057, Value(G.canvas_689)); }); Value inked2_10802 = (truthy(P15_10762) ? grey2_10784 : ink2_10764);

Value lean6_10804 = ({ Value t4061 = ({ const Value t4058 = get(o_10750, NM(380), SITE(2157)); truthy(t4058) ? t4058 : Value(0.0); }); add(t4061, Value(({ Value t4060 = get(a2_10751, NM(244), SITE(2158)); (num(t4060) * (1.0 - num(({ const Value t4059 = get(o_10750, NM(381), SITE(2159)); truthy(t4059) ? t4059 : Value(0.0); })))); }))); });





Value wheel6_10812 = Value(function(w351, "wheel6", 2, {o_10750, ctx_10745, roll6_10772, dir_10754, p_10753, lv_10758, Value(W9_10770), Value(u_10771), base11_10773, P15_10762, rubber2_10785, ink2_10764, tone3_10763, Value(fin2_10760), a2_10751, Value(bare6_10761), Value(tiny_10769)}, 2));

if (({ Value t4062 = get(o_10750, NM(382), SITE(2160)); !equal(t4062, ({ 0.0; undefined; })); })) {
{
(void)({ Value t4064 = ({ Value t4063 = get(a2_10751, NM(236), SITE(2161)); element(t4063, get(o_10750, NM(382), SITE(2162))); }); f351(t4064, get(o_10750, NM(382), SITE(2163)), o_10750, ctx_10745, roll6_10772, dir_10754, p_10753, lv_10758, W9_10770, u_10771, base11_10773, P15_10762, rubber2_10785, ink2_10764, tone3_10763, fin2_10760, a2_10751, bare6_10761, tiny_10769); });
(void)({ const Value t4065 = ctx_10745; invoke(t4065, NM(40), SITE(2164), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t4066 = ctx_10745; invoke(t4066, NM(35), SITE(2165), nullptr, uint32_t(0)); });
(void)f329(o_10750, ctx_10745, lean6_10804, a2_10751, d_10752);
(void)f319(get(p_10753, NM(158), SITE(2166)), (W9_10770 * 0.8), 0.6, undefined, P15_10762, fill_10765, base11_10773, ctx_10745, o_10750, lv_10758, d_10752, edge8_10778, grey2_10784, ink2_10764, u_10771, sun_10767, lum2_10766, topL_10776, footL_10777, rgb12_10783);
(void)({ Value t4067 = get(p_10753, NM(383), SITE(2167)); f304(t4067, (bare6_10761 ? null : G.VOID_683), undefined, undefined, base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
(void)f328(get(p_10753, NM(384), SITE(2168)), lv_10758, tiny_10769, o_10750, fin2_10760, fin_10759, bare6_10761, W9_10770, ink2_10764, ctx_10745, P15_10762, fill_10765, base11_10773, d_10752, tone3_10763, p_10753, inked2_10802, u_10771, grey2_10784, edge8_10778, sun_10767, lum2_10766, topL_10776, footL_10777, rgb12_10783, night11_10800);
(void)({ const Value t4068 = ctx_10745; invoke(t4068, NM(40), SITE(2169), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4069 = lv_10758; !truthy(t4069) ? t4069 : P15_10762; }))) {
for (Walk t4070(get(p_10753, NM(308), SITE(2170))); t4070.next();) { Value q2_11124 = t4070.now();
(void)f234(ctx_10745, q2_11124, base11_10773, tone3_10763, !!truthy(get(o_10750, NM(233), SITE(2171))));
}
} else {
if (truthy(lv_10758)) {
for (Walk t4071(get(p_10753, NM(308), SITE(2172))); t4071.next();) { Value q2_11125 = t4071.now();
{
(void)({ const Value t4072 = base11_10773; set(ctx_10745, NM(30), t4072, SITE(2173)); t4072; });
(void)({ const Value t4073 = fill_10765; set(ctx_10745, NM(289), t4073, SITE(2174)); t4073; });
(void)({ const double t4074 = (2.0 * num(get(q2_11125, NM(61), SITE(2175)))); set(ctx_10745, NM(290), Value(t4074), SITE(2176)); t4074; });
(void)({ const Value t4075 = ctx_10745; invoke(t4075, NM(119), SITE(2177), nullptr, uint32_t(0)); });
(void)({ const Value t4076 = get(q2_11125, NM(117), SITE(2178)); ({ const Value t4077[] = {Value(function(w355, "", 2, {ctx_10745}, 2))}; invoke(t4076, NM(21), SITE(2179), t4077, uint32_t(1)); }); });
(void)({ const Value t4078 = ctx_10745; invoke(t4078, NM(291), SITE(2180), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_10752, NM(177), SITE(2181)), TX(120))) {
{
(void)({ Value t4079 = get(p_10753, NM(353), SITE(2182)); f304(t4079, (bare6_10761 ? null : G.VOID_683), undefined, undefined, base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
(void)f353(a2_10751, wheel6_10812, P15_10762, lv_10758, d_10752, o_10750, ctx_10745, base11_10773, fin_10759);
}
}
(void)({ const Value t4080 = ctx_10745; invoke(t4080, NM(35), SITE(2183), nullptr, uint32_t(0)); });
(void)f329(o_10750, ctx_10745, lean6_10804, a2_10751, d_10752);
if (!tiny_10769) {
(void)f319(get(p_10753, NM(58), SITE(2184)), (W9_10770 * 0.9), 0.8, undefined, P15_10762, fill_10765, base11_10773, ctx_10745, o_10750, lv_10758, d_10752, edge8_10778, grey2_10784, ink2_10764, u_10771, sun_10767, lum2_10766, topL_10776, footL_10777, rgb12_10783);
}
(void)f328(get(p_10753, NM(385), SITE(2185)), lv_10758, tiny_10769, o_10750, fin2_10760, fin_10759, bare6_10761, W9_10770, ink2_10764, ctx_10745, P15_10762, fill_10765, base11_10773, d_10752, tone3_10763, p_10753, inked2_10802, u_10771, grey2_10784, edge8_10778, sun_10767, lum2_10766, topL_10776, footL_10777, rgb12_10783, night11_10800);
(void)({ const Value t4081 = ctx_10745; invoke(t4081, NM(40), SITE(2186), nullptr, uint32_t(0)); });
(void)({ const Value t4082 = ctx_10745; invoke(t4082, NM(35), SITE(2187), nullptr, uint32_t(0)); });
(void)f329(o_10750, ctx_10745, lean6_10804, a2_10751, d_10752);
if (truthy(({ const Value t4083 = get(p_10753, NM(386), SITE(2188)); !truthy(t4083) ? t4083 : lv_10758; }))) {
(void)f304(get(p_10753, NM(386), SITE(2189)), null, Value((W9_10770 * 0.9)), Value((0.75 * fin_10759)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771);
}
(void)f324(undefined, o_10750, p_10753, tone3_10763, d_10752, base11_10773, ctx_10745, tiny_10769, ink2_10764, grey2_10784, u_10771, lv_10758, P15_10762, rgb12_10783);
if (truthy(({ const Value t4084 = holes2_10798; !truthy(t4084) ? t4084 : P15_10762; }))) {
{
(void)({ const Value t4085 = ctx_10745; invoke(t4085, NM(35), SITE(2190), nullptr, uint32_t(0)); });
(void)({ const Value t4086 = ctx_10745; ({ const Value t4087[] = {holes2_10798, TX(194)}; invoke(t4086, NM(121), SITE(2191), t4087, uint32_t(2)); }); });
}
}
(void)({ Value t4088 = get(p_10753, NM(143), SITE(2192)); f304(t4088, fill_10765, Value((truthy(P15_10762) ? 0.0 : W9_10770)), undefined, base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
if (truthy(P15_10762)) {
(void)f316(get(p_10753, NM(143), SITE(2193)), Value(1.0), P15_10762, d_10752, ctx_10745, base11_10773, tone3_10763, p_10753, lv_10758, o_10750, px3_10755, a2_10751, i_10746, lit8_10780, topL_10776, footL_10777, lum2_10766, rgb12_10783, sun_10767);
}
(void)({ Value t4089 = get(p_10753, NM(65), SITE(2194)); Value t4090 = G.GLASS_681; f304(t4089, t4090, Value((truthy(lv_10758) ? (W9_10770 * 0.7) : 0.0)), Value((0.7 * fin_10759)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
if (truthy(({ const Value t4091 = get(p_10753, NM(312), SITE(2195)); !truthy(t4091) ? t4091 : lv_10758; }))) {
{
(void)({ Value t4093 = get(p_10753, NM(312), SITE(2196)); f304(t4093, (truthy(P15_10762) ? ({ const Value t4092[] = {TX(314)}; call(tone3_10763, undefined, t4092, uint32_t(1)); }) : fill_10765), Value((W9_10770 * 0.6)), Value((0.6 * fin_10759)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
if (truthy(({ const Value t4094 = P15_10762; !truthy(t4094) ? t4094 : get(o_10750, NM(233), SITE(2197)); }))) {
{
for (Walk t4095(get(p_10753, NM(354), SITE(2198))); t4095.next();) { Value q2_11128 = t4095.now();
if ((({ Value t4096 = element(get(q2_11128, NM(8), SITE(2199)), 1.0); (num(t4096) - num(element(get(q2_11128, NM(8), SITE(2200)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10745, q2_11128, base11_10773, tone3_10763);
}
}
}
}
}
}
if (truthy(lv_10758)) {
for (Walk t4097(get(p_10753, NM(63), SITE(2201))); t4097.next();) { Value q2_11129 = t4097.now();
if (truthy(P15_10762)) { (void)f232(ctx_10745, q2_11129, base11_10773, tone3_10763, !!truthy(get(o_10750, NM(233), SITE(2202))));
 } else { (void)f304(get(q2_11129, NM(124), SITE(2203)), fill_10765, Value((W9_10770 * 0.6)), Value((0.6 * fin_10759)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771);
 }
}
}
if (truthy(({ const Value t4098 = holes2_10798; !truthy(t4098) ? t4098 : P15_10762; }))) {
(void)({ const Value t4099 = ctx_10745; invoke(t4099, NM(40), SITE(2204), nullptr, uint32_t(0)); });
}
(void)f325(get(p_10753, NM(228), SITE(2205)), open11_10797, P15_10762, ctx_10745, d_10752, rgb12_10783, base11_10773, tone3_10763, lv_10758, W9_10770, edge8_10778, o_10750, p_10753, i_10746, fin2_10760, a2_10751, u_10771, grey2_10784, ink2_10764);
if (truthy(({ const Value t4100 = get(p_10753, NM(387), SITE(2206)); !truthy(t4100) ? t4100 : lv_10758; }))) {
(void)({ Value t4102 = get(p_10753, NM(387), SITE(2207)); f304(t4102, (truthy(P15_10762) ? ({ const Value t4101[] = {TX(315)}; call(tone3_10763, undefined, t4101, uint32_t(1)); }) : G.GLASS_681), Value((W9_10770 * 0.5)), Value((0.3 * fin_10759)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
}
if (truthy(get(p_10753, NM(356), SITE(2208)))) {
for (Walk t4103(get(p_10753, NM(356), SITE(2209))); t4103.next();) { Value q2_11130 = t4103.now();
{
if (truthy(P15_10762)) {
(void)f221(ctx_10745, q2_11130, base11_10773, rgb12_10783, !!truthy(get(o_10750, NM(233), SITE(2210))));
} else {
if (!equal(get(q2_11130, NM(83), SITE(2211)), TX(212))) {
(void)({ Value t4104 = get(q2_11130, NM(124), SITE(2212)); f304(t4104, G.GLASS_681, undefined, undefined, base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
}
}
}
}
}
if (truthy(({ const Value t4105 = lv_10758; !truthy(t4105) ? t4105 : P15_10762; }))) {
{
Value L5_11131 = (truthy(get(o_10750, NM(233), SITE(2214))) ? get(p_10753, NM(233), SITE(2213)) : p_10753);
if (truthy(get(o_10750, NM(233), SITE(2215)))) {
{
(void)({ const Value t4106 = get(L5_11131, NM(357), SITE(2216)); ({ const Value t4107[] = {Value(function(w356, "", 1, {ctx_10745, rgb12_10783, base11_10773, Value(fin2_10760), Value(u_10771)}, 2))}; invoke(t4106, NM(21), SITE(2217), t4107, uint32_t(1)); }); });
(void)({ const Value t4108 = get(L5_11131, NM(196), SITE(2218)); ({ const Value t4109[] = {Value(function(w357, "", 1, {ctx_10745, rgb12_10783, base11_10773, Value(fin2_10760), Value(u_10771)}, 2))}; invoke(t4108, NM(21), SITE(2219), t4109, uint32_t(1)); }); });
if (truthy(get(L5_11131, NM(360), SITE(2220)))) {
{
(void)({ const double t4110 = (num(base11_10773) * fin2_10760); set(ctx_10745, NM(30), Value(t4110), SITE(2221)); t4110; });
(void)({ const Value t4112 = ({ const Value t4111[] = {TX(316)}; call(tone3_10763, undefined, t4111, uint32_t(1)); }); set(ctx_10745, NM(27), t4112, SITE(2222)); t4112; });
(void)({ const Value t4113 = ctx_10745; ({ const Value t4114[] = {get(L5_11131, NM(360), SITE(2223))}; invoke(t4113, NM(204), SITE(2224), t4114, uint32_t(1)); }); });
}
}
(void)f321(get(L5_11131, NM(359), SITE(2225)), Jmax(1.1, (0.4 * u_10771)), (0.8 * fin_10759), lit8_10780, lum2_10766, ctx_10745, o_10750, u_10771, base11_10773, topL_10776, footL_10777, fill_10765, d_10752);
}
}
(void)({ Value t4115 = get(L5_11131, NM(259), SITE(2226)); f321(t4115, (truthy(get(o_10750, NM(233), SITE(2227))) ? Jmax(1.1, (0.42 * u_10771)) : (equal(lv_10758, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_10759), lit8_10780, lum2_10766, ctx_10745, o_10750, u_10771, base11_10773, topL_10776, footL_10777, fill_10765, d_10752); });
(void)f322(get(L5_11131, NM(388), SITE(2228)), fin_10759, lit8_10780, ctx_10745, lum2_10766, u_10771, base11_10773, topL_10776, footL_10777, fill_10765, d_10752);
if (equal(lv_10758, Value(2.0))) {
(void)({ Value t4116 = get(L5_11131, NM(389), SITE(2229)); f321(t4116, (truthy(get(o_10750, NM(233), SITE(2230))) ? Jmax(0.8, (0.3 * u_10771)) : 0.8), (0.6 * fin2_10760), lit8_10780, lum2_10766, ctx_10745, o_10750, u_10771, base11_10773, topL_10776, footL_10777, fill_10765, d_10752); });
}
(void)f313(get(p_10753, NM(143), SITE(2231)), P15_10762, lv_10758, W9_10770, edge8_10778, ctx_10745, lit8_10780, fin2_10760, u_10771, base11_10773, topL_10776, footL_10777, lum2_10766, fill_10765, d_10752);
}
} else {
if (truthy(P15_10762)) {
{
(void)f313(get(p_10753, NM(143), SITE(2232)), P15_10762, lv_10758, W9_10770, edge8_10778, ctx_10745, lit8_10780, fin2_10760, u_10771, base11_10773, topL_10776, footL_10777, lum2_10766, fill_10765, d_10752);
}
} else {
if (truthy(lv_10758)) {
{
(void)({ Value t4117 = get(p_10753, NM(259), SITE(2233)); f304(t4117, null, Value((equal(lv_10758, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_10759)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
(void)f304(get(p_10753, NM(388), SITE(2234)), null, Value(0.9), Value((0.72 * fin_10759)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771);
if (equal(lv_10758, Value(2.0))) {
(void)f304(get(p_10753, NM(389), SITE(2235)), null, Value(0.75), Value((0.5 * fin2_10760)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771);
}
}
}
}
}
if ((!tiny_10769 || !truthy(get(a2_10751, NM(137), SITE(2236))))) {
{
(void)({ Value t4118 = get(p_10753, NM(390), SITE(2237)); f304(t4118, fill_10765, Value((truthy(P15_10762) ? 0.0 : W9_10770)), undefined, base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
if (truthy(({ const Value t4119 = P15_10762; !truthy(t4119) ? t4119 : get(p_10753, NM(390), SITE(2238)); }))) {
{
(void)f316(get(p_10753, NM(390), SITE(2239)), undefined, P15_10762, d_10752, ctx_10745, base11_10773, tone3_10763, p_10753, lv_10758, o_10750, px3_10755, a2_10751, i_10746, lit8_10780, topL_10776, footL_10777, lum2_10766, rgb12_10783, sun_10767);
(void)f313(get(p_10753, NM(390), SITE(2240)), P15_10762, lv_10758, W9_10770, edge8_10778, ctx_10745, lit8_10780, fin2_10760, u_10771, base11_10773, topL_10776, footL_10777, lum2_10766, fill_10765, d_10752);
}
}
}
}
(void)f328(get(p_10753, NM(391), SITE(2241)), lv_10758, tiny_10769, o_10750, fin2_10760, fin_10759, bare6_10761, W9_10770, ink2_10764, ctx_10745, P15_10762, fill_10765, base11_10773, d_10752, tone3_10763, p_10753, inked2_10802, u_10771, grey2_10784, edge8_10778, sun_10767, lum2_10766, topL_10776, footL_10777, rgb12_10783, night11_10800);
if (truthy(get(o_10750, NM(98), SITE(2242)))) {
(void)f304(get(p_10753, NM(145), SITE(2243)), fill_10765, Value(W9_10770), undefined, base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771);
}

Value stops2_10815 = ({ const Value t4121 = get(o_10750, NM(392), SITE(2244)); !truthy(t4121) ? t4121 : Value(!truthy(({ const Value t4120 = get(d_10752, NM(393), SITE(2245)); !truthy(t4120) ? t4120 : Value(!truthy(get(o_10750, NM(98), SITE(2246)))); }))); });
if (truthy(get(p_10753, NM(394), SITE(2247)))) {
(void)({ Value t4126 = get(p_10753, NM(394), SITE(2248)); Value t4127 = (truthy(stops2_10815) ? TX(317) : (truthy(get(o_10750, NM(98), SITE(2251))) ? TX(318) : (truthy(P15_10762) ? ({ Value t4125 = element(({ const Value t4122[] = {i_10746}; call(G.tailAt_716, undefined, t4122, uint32_t(1)); }), 1.0); f358(t4125, 11.0, ({ const Value t4123 = (truthy(get(o_10750, NM(233), SITE(2249))) ? listed({TX(319), TX(320), TX(321), TX(322), TX(323)}) : listed({TX(324), TX(325), TX(326)})); ({ const Value t4124[] = {Value(function(w360, "", 1, {P15_10762}, 2))}; invoke(t4123, NM(16), SITE(2250), t4124, uint32_t(1)); }); }), ctx_10745, tone3_10763); }) : TX(327)))); f304(t4126, t4127, Value((equal(lv_10758, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
}
if (truthy(get(p_10753, NM(255), SITE(2252)))) {
(void)({ Value t4129 = get(p_10753, NM(255), SITE(2253)); Value t4130 = (truthy(get(o_10750, NM(98), SITE(2256))) ? TX(328) : (truthy(P15_10762) ? ({ Value t4128 = element(get(d_10752, NM(133), SITE(2254)), 1.0); f358(t4128, 13.0, (truthy(get(o_10750, NM(233), SITE(2255))) ? listed({TX(329), TX(330), TX(331), TX(332), TX(333)}) : listed({TX(334), TX(335), TX(336)})), ctx_10745, tone3_10763); }) : (equal(lv_10758, Value(2.0)) ? TX(337) : null))); f304(t4129, t4130, Value((truthy(lv_10758) ? 0.8 : 0.0)), Value((0.7 * fin_10759)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
}
if (truthy(({ const Value t4131 = get(p_10753, NM(395), SITE(2257)); !truthy(t4131) ? t4131 : Value(equal(lv_10758, Value(2.0))); }))) {
(void)({ Value t4133 = get(p_10753, NM(395), SITE(2258)); f304(t4133, (truthy(get(o_10750, NM(98), SITE(2259))) ? TX(338) : ({ const Value t4132[] = {TX(339)}; call(tone3_10763, undefined, t4132, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_10760)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
}
if (truthy(({ const Value t4135 = ({ const Value t4134 = get(p_10753, NM(24), SITE(2260)); !truthy(t4134) ? t4134 : P15_10762; }); !truthy(t4135) ? t4135 : lv_10758; }))) {
{
(void)({ const Value t4136 = base11_10773; set(ctx_10745, NM(30), t4136, SITE(2261)); t4136; });
(void)({ const Value t4138 = ({ const Value t4137[] = {TX(340)}; call(tone3_10763, undefined, t4137, uint32_t(1)); }); set(ctx_10745, NM(27), t4138, SITE(2262)); t4138; });
(void)({ const Value t4139 = ctx_10745; ({ const Value t4140[] = {get(p_10753, NM(24), SITE(2263))}; invoke(t4139, NM(204), SITE(2264), t4140, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4141 = get(p_10753, NM(396), SITE(2265)); !truthy(t4141) ? t4141 : lv_10758; }))) {
(void)({ Value t4143 = get(p_10753, NM(396), SITE(2266)); f304(t4143, (truthy(P15_10762) ? ({ const Value t4142[] = {TX(341)}; call(tone3_10763, undefined, t4142, uint32_t(1)); }) : TX(342)), Value(0.7), Value((0.5 * fin_10759)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
}
if (truthy(lv_10758)) {
{
(void)({ Value t4146 = get(p_10753, NM(397), SITE(2267)); f304(t4146, (truthy(({ const Value t4145 = get(d_10752, NM(398), SITE(2269)); !truthy(t4145) ? t4145 : P15_10762; })) ? ({ const Value t4144[] = {get(d_10752, NM(398), SITE(2268))}; call(tone3_10763, undefined, t4144, uint32_t(1)); }) : fill_10765), Value(0.9), Value((0.85 * fin_10759)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
if (truthy(({ const Value t4147 = P15_10762; !truthy(t4147) ? t4147 : get(p_10753, NM(397), SITE(2270)); }))) {
{
Value B14_11141 = ({ const Value t4156 = ({ const Value t4154 = ({ const Value t4152 = ({ const Value t4150 = ({ const Value t4148 = Value(array()); ({ const Value t4149[] = {get(d_10752, NM(397), SITE(2271))}; invoke(t4148, NM(358), SITE(2272), t4149, uint32_t(1)); }); }); ({ const Value t4151[] = {TX(67)}; invoke(t4150, NM(17), SITE(2273), t4151, uint32_t(1)); }); }); ({ const Value t4153[] = {regex(TX(343), "")}; invoke(t4152, NM(20), SITE(2274), t4153, uint32_t(1)); }); }); ({ const Value t4155[] = {Value(function(w361, "", 1, {}, 2))}; invoke(t4154, NM(70), SITE(2275), t4155, uint32_t(1)); }); }); ({ const Value t4157[] = {Value(function(w362, "", 1, {}, 2))}; invoke(t4156, NM(16), SITE(2276), t4157, uint32_t(1)); }); }); double y02_11142 = num(({ const Value t4158 = global(NM(14), SITE(2277)); ({ Arr* t4159 = array(1); spread(t4159, B14_11141); const Value t4159r = invoke(t4158, NM(134), SITE(2278), t4159->a, uint32_t(t4159->n)); keep(t4159); t4159r; }); })); double y12_11143 = num(({ const Value t4160 = global(NM(14), SITE(2279)); ({ Arr* t4161 = array(1); spread(t4161, B14_11141); const Value t4161r = invoke(t4160, NM(130), SITE(2280), t4161->a, uint32_t(t4161->n)); keep(t4161); t4161r; }); })); Value g_11144 = ({ const Value t4162 = ctx_10745; ({ const Value t4163[] = {Value(0.0), Value(y12_11143), Value(0.0), Value(y02_11142)}; invoke(t4162, NM(301), SITE(2281), t4163, uint32_t(4)); }); });
(void)({ const Value t4164 = g_11144; ({ const Value t4165[] = {Value(0.0), glue({TX(218), rgb12_10783, TX(344)})}; invoke(t4164, NM(45), SITE(2282), t4165, uint32_t(2)); }); });
(void)({ const Value t4166 = g_11144; ({ const Value t4167[] = {Value(0.35), glue({TX(218), rgb12_10783, TX(345)})}; invoke(t4166, NM(45), SITE(2283), t4167, uint32_t(2)); }); });
(void)({ const Value t4168 = g_11144; ({ const Value t4169[] = {Value(0.55), TX(346)}; invoke(t4168, NM(45), SITE(2284), t4169, uint32_t(2)); }); });
(void)({ const Value t4170 = g_11144; ({ const Value t4171[] = {Value(1.0), TX(347)}; invoke(t4170, NM(45), SITE(2285), t4171, uint32_t(2)); }); });
(void)({ const Value t4172 = base11_10773; set(ctx_10745, NM(30), t4172, SITE(2286)); t4172; });
(void)({ const Value t4173 = g_11144; set(ctx_10745, NM(27), t4173, SITE(2287)); t4173; });
(void)({ const Value t4174 = ctx_10745; ({ const Value t4175[] = {get(p_10753, NM(397), SITE(2288))}; invoke(t4174, NM(204), SITE(2289), t4175, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t4176 = lv_10758; !truthy(t4176) ? t4176 : get(p_10753, NM(323), SITE(2290)); }))) {
{
(void)({ Value t4178 = get(p_10753, NM(323), SITE(2291)); f304(t4178, (truthy(P15_10762) ? ({ const Value t4177[] = {TX(314)}; call(tone3_10763, undefined, t4177, uint32_t(1)); }) : fill_10765), Value((W9_10770 * 0.6)), Value((0.6 * fin_10759)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
if (truthy(({ const Value t4179 = P15_10762; !truthy(t4179) ? t4179 : get(o_10750, NM(233), SITE(2292)); }))) {
{
for (Walk t4180(get(p_10753, NM(355), SITE(2293))); t4180.next();) { Value q2_11147 = t4180.now();
if ((({ Value t4181 = element(get(q2_11147, NM(8), SITE(2294)), 1.0); (num(t4181) - num(element(get(q2_11147, NM(8), SITE(2295)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10745, q2_11147, base11_10773, tone3_10763);
}
}
}
}
}
}
if (truthy(({ const Value t4183 = get(p_10753, NM(394), SITE(2296)); !truthy(t4183) ? t4183 : ({ const Value t4182 = stops2_10815; truthy(t4182) ? t4182 : get(o_10750, NM(98), SITE(2297)); }); }))) {
{
const Value t4185 = listOf(({ const Value t4184[] = {i_10746}; call(G.tailAt_716, undefined, t4184, uint32_t(1)); })); Value X_11148 = element(t4185, 0.0); Value Y_11149 = element(t4185, 1.0); Value hot3_11150 = stops2_10815; double r4_11151 = ({ double t4186 = (truthy(hot3_11150) ? 26.0 : 13.0); Jmax(t4186, ((truthy(hot3_11150) ? 8.0 : 3.6) / u_10771)); }); Value g_11152 = ({ const Value t4187 = ctx_10745; ({ const Value t4188[] = {X_11148, Y_11149, Value(0.0), X_11148, Y_11149, Value(r4_11151)}; invoke(t4187, NM(44), SITE(2298), t4188, uint32_t(6)); }); });
for (Walk t4189((truthy(hot3_11150) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t4189.next();) { const Value t4190 = listOf(t4189.now()); Value q2_11153 = element(t4190, 0.0); Value v_11154 = element(t4190, 1.0);
(void)({ const Value t4191 = g_11152; ({ const Value t4192[] = {q2_11153, glue({TX(348), Value((truthy(hot3_11150) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_11150) ? 52.0 : 40.0)), TX(1), v_11154, TX(22)})}; invoke(t4191, NM(45), SITE(2299), t4192, uint32_t(2)); }); });
}
(void)({ const Value t4193 = base11_10773; set(ctx_10745, NM(30), t4193, SITE(2300)); t4193; });
(void)({ const Value t4194 = g_11152; set(ctx_10745, NM(27), t4194, SITE(2301)); t4194; });
(void)({ const Value t4195 = ctx_10745; ({ const Value t4196[] = {Value((num(X_11148) - r4_11151)), Value((num(Y_11149) - r4_11151)), Value((2.0 * r4_11151)), Value((2.0 * r4_11151))}; invoke(t4195, NM(46), SITE(2302), t4196, uint32_t(4)); }); });
if (truthy(hot3_11150)) {
{
(void)({ const Value t4197 = TX(349); set(ctx_10745, NM(27), t4197, SITE(2303)); t4197; });
double c2_11155 = Jmax(2.4, (1.1 / u_10771)); double h4_11156 = Jmax(5.0, (1.7 / u_10771));
(void)({ const Value t4198 = ctx_10745; ({ const Value t4199[] = {Value((num(X_11148) - c2_11155)), Value((num(Y_11149) - h4_11156)), Value((2.0 * c2_11155)), Value((2.0 * h4_11156))}; invoke(t4198, NM(46), SITE(2304), t4199, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t4200 = get(o_10750, NM(399), SITE(2305)); !truthy(t4200) ? t4200 : get(d_10752, NM(133), SITE(2306)); }))) {
{
const Value t4201 = listOf(get(d_10752, NM(133), SITE(2307))); Value X_11157 = element(t4201, 0.0); Value Y_11158 = element(t4201, 1.0); double r4_11159 = Jmax(30.0, (9.0 / u_10771)); Value g_11160 = ({ const Value t4202 = ctx_10745; ({ const Value t4203[] = {X_11157, Y_11158, Value(0.0), X_11157, Y_11158, Value(r4_11159)}; invoke(t4202, NM(44), SITE(2308), t4203, uint32_t(6)); }); });
for (Walk t4204(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t4204.next();) { const Value t4205 = listOf(t4204.now()); Value q2_11161 = element(t4205, 0.0); Value v_11162 = element(t4205, 1.0);
(void)({ const Value t4206 = g_11160; ({ const Value t4207[] = {q2_11161, glue({TX(350), v_11162, TX(22)})}; invoke(t4206, NM(45), SITE(2309), t4207, uint32_t(2)); }); });
}
(void)({ const Value t4208 = base11_10773; set(ctx_10745, NM(30), t4208, SITE(2310)); t4208; });
(void)({ const Value t4209 = g_11160; set(ctx_10745, NM(27), t4209, SITE(2311)); t4209; });
(void)({ const Value t4210 = ctx_10745; ({ const Value t4211[] = {Value((num(X_11157) - r4_11159)), Value((num(Y_11158) - r4_11159)), Value((2.0 * r4_11159)), Value((2.0 * r4_11159))}; invoke(t4210, NM(46), SITE(2312), t4211, uint32_t(4)); }); });
}
}
(void)({ const Value t4212 = ctx_10745; invoke(t4212, NM(40), SITE(2313), nullptr, uint32_t(0)); });
if (equal(get(d_10752, NM(177), SITE(2314)), TX(120))) {
(void)f353(a2_10751, wheel6_10812, P15_10762, lv_10758, d_10752, o_10750, ctx_10745, base11_10773, fin_10759);
}
(void)({ const Value t4213 = ctx_10745; invoke(t4213, NM(35), SITE(2315), nullptr, uint32_t(0)); });
(void)f329(o_10750, ctx_10745, lean6_10804, a2_10751, d_10752);
if (truthy(({ const bool t4214 = (!tiny_10769 || !truthy(get(a2_10751, NM(137), SITE(2316)))); t4214 ? Value(t4214) : get(d_10752, NM(400), SITE(2317)); }))) {
(void)f319(get(p_10753, NM(159), SITE(2318)), W9_10770, 1.0, undefined, P15_10762, fill_10765, base11_10773, ctx_10745, o_10750, lv_10758, d_10752, edge8_10778, grey2_10784, ink2_10764, u_10771, sun_10767, lum2_10766, topL_10776, footL_10777, rgb12_10783);
}
if (truthy(({ const Value t4216 = get(p_10753, NM(36), SITE(2319)); !truthy(t4216) ? t4216 : ({ const bool t4215 = (!tiny_10769 || !truthy(get(a2_10751, NM(137), SITE(2320)))); t4215 ? Value(t4215) : get(d_10752, NM(400), SITE(2321)); }); }))) {
{
(void)({ Value t4218 = get(p_10753, NM(36), SITE(2322)); f304(t4218, (truthy(P15_10762) ? ({ const Value t4217[] = {TX(351)}; call(tone3_10763, undefined, t4217, uint32_t(1)); }) : fill_10765), Value(W9_10770), Value(1.0), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
if (truthy(P15_10762)) {
{
Value g_11163 = ({ const Value t4219 = ctx_10745; ({ const Value t4220[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t4219, NM(301), SITE(2323), t4220, uint32_t(4)); }); });
(void)({ const Value t4221 = g_11163; ({ const Value t4222[] = {Value(0.0), TX(308)}; invoke(t4221, NM(45), SITE(2324), t4222, uint32_t(2)); }); });
(void)({ const Value t4223 = g_11163; ({ const Value t4224[] = {Value(1.0), TX(352)}; invoke(t4223, NM(45), SITE(2325), t4224, uint32_t(2)); }); });
(void)({ const Value t4225 = base11_10773; set(ctx_10745, NM(30), t4225, SITE(2326)); t4225; });
(void)({ const Value t4226 = g_11163; set(ctx_10745, NM(27), t4226, SITE(2327)); t4226; });
(void)({ const Value t4227 = ctx_10745; ({ const Value t4228[] = {get(p_10753, NM(36), SITE(2328))}; invoke(t4227, NM(204), SITE(2329), t4228, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_10758)) {
(void)f304(get(p_10753, NM(401), SITE(2330)), null, Value(0.85), Value((0.6 * fin_10759)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771);
}
(void)f328(get(p_10753, NM(402), SITE(2331)), lv_10758, tiny_10769, o_10750, fin2_10760, fin_10759, bare6_10761, W9_10770, ink2_10764, ctx_10745, P15_10762, fill_10765, base11_10773, d_10752, tone3_10763, p_10753, inked2_10802, u_10771, grey2_10784, edge8_10778, sun_10767, lum2_10766, topL_10776, footL_10777, rgb12_10783, night11_10800);
if (!equal(get(o_10750, NM(362), SITE(2332)), Value(false))) {
{
if (truthy(get(p_10753, NM(311), SITE(2333)))) {
{
Value q2_11164 = (truthy(({ const Value t4229 = get(o_10750, NM(403), SITE(2335)); !truthy(t4229) ? t4229 : Value(less(get(get(o_10750, NM(403), SITE(2336)), NM(145), SITE(2337)), Value(0.01), 1)); })) ? get(o_10750, NM(403), SITE(2334)) : null); Value a3_11165 = ({ const Value t4231 = q2_11164; !truthy(t4231) ? t4231 : ({ const Value t4230[] = {get(p_10753, NM(361), SITE(2338)), q2_11164}; call(G.greets_634, undefined, t4230, uint32_t(2)); }); }); Value L5_11166 = (truthy(q2_11164) ? ({ const Value t4232[] = {get(p_10753, NM(361), SITE(2339)), made(SHAPE(46), {a3_11165})}; call(G.lines_646, undefined, t4232, uint32_t(2)); }) : get(p_10753, NM(311), SITE(2340))); Value w_11167 = G.LEATHERS_727;
(void)({ const Value t4233 = base11_10773; set(ctx_10745, NM(30), t4233, SITE(2341)); t4233; });
if (truthy(({ const Value t4236 = ({ const Value t4235 = ({ const Value t4234 = q2_11164; !truthy(t4234) ? t4234 : Value(!truthy(get(q2_11164, NM(404), SITE(2342)))); }); !truthy(t4235) ? t4235 : Value(less(get(q2_11164, NM(145), SITE(2343)), Value(0.3), 1)); }); !truthy(t4236) ? t4236 : Value(!tiny_10769); }))) {
{
(void)({ const Value t4238 = ({ const Value t4237[] = {get(w_11167, NM(405), SITE(2344))}; call(tone3_10763, undefined, t4237, uint32_t(1)); }); set(ctx_10745, NM(27), t4238, SITE(2345)); t4238; });
for (Walk t4239(({ const Value t4240[] = {a3_11165, get(q2_11164, NM(145), SITE(2346))}; call(G.fingers_728, undefined, t4240, uint32_t(2)); })); t4239.next();) { Value f3_11168 = t4239.now();
(void)({ const Value t4241 = ctx_10745; ({ const Value t4242[] = {f3_11168}; invoke(t4241, NM(204), SITE(2347), t4242, uint32_t(1)); }); });
}
}
}
(void)({ Value t4249 = (truthy(P15_10762) ? made(SHAPE(47), {({ const Value t4243[] = {get(w_11167, NM(406), SITE(2348))}; call(tone3_10763, undefined, t4243, uint32_t(1)); }), ({ const Value t4244[] = {get(w_11167, NM(407), SITE(2349))}; call(tone3_10763, undefined, t4244, uint32_t(1)); }), ({ const Value t4245[] = {get(w_11167, NM(408), SITE(2350))}; call(tone3_10763, undefined, t4245, uint32_t(1)); }), ({ const Value t4246[] = {get(w_11167, NM(405), SITE(2351))}; call(tone3_10763, undefined, t4246, uint32_t(1)); }), ({ const Value t4247[] = {get(w_11167, NM(248), SITE(2352))}; call(tone3_10763, undefined, t4247, uint32_t(1)); })}) : made(SHAPE(47), {G.SUIT_699, G.SUIT_699, G.TYRE_682, G.TYRE_682, G.TYRE_682})); f198(ctx_10745, L5_11166, t4249, made(SHAPE(48), {(tiny_10769 ? ink2_10764 : null), grey2_10784, Value(Jmax(0.45, (0.5 / u_10771))), (truthy(({ const Value t4248 = lv_10758; !truthy(t4248) ? t4248 : P15_10762; })) ? glue({TX(218), rgb12_10783, TX(353)}) : null)})); });
}
}
if (truthy(({ const Value t4250 = get(d_10752, NM(310), SITE(2353)); !truthy(t4250) ? t4250 : Value(equal(element(get(d_10752, NM(310), SITE(2354)), 3.0), TX(265))); }))) {
(void)({ Value t4255 = get(p_10753, NM(361), SITE(2355)); Value t4256 = made(SHAPE(49), {(truthy(P15_10762) ? ({ const Value t4251[] = {TX(354)}; call(tone3_10763, undefined, t4251, uint32_t(1)); }) : fill_10765), ink2_10764, (truthy(P15_10762) ? ({ const Value t4252[] = {({ const Value t4253 = get(d_10752, NM(297), SITE(2356)); truthy(t4253) ? t4253 : TX(355); })}; call(tone3_10763, undefined, t4252, uint32_t(1)); }) : ({ const Value t4254 = get(d_10752, NM(297), SITE(2357)); truthy(t4254) ? t4254 : TX(355); }))}); f195(ctx_10745, t4255, t4256, made(SHAPE(50), {(tiny_10769 ? ink2_10764 : null), grey2_10784, Value(Jmax(0.45, (0.5 / u_10771))), Value(1.0), Value(less(lv_10758, Value(0.0), 1)), G.GLASS_681})); });
} else {
if (truthy(get(d_10752, NM(310), SITE(2358)))) {
{
const Value t4257 = listOf(get(d_10752, NM(310), SITE(2359))); Value t_11169 = element(t4257, 2.0); Value kind3_11170 = element(t4257, 3.0); const Value t4260 = listOf(({ const Value t4258 = get(a2_10751, NM(281), SITE(2360)); ({ const Value t4259[] = {Value(function(w363, "", 1, {}, 2))}; invoke(t4258, NM(16), SITE(2361), t4259, uint32_t(1)); }); })); Value hx7_11171 = element(t4260, 0.0); Value hy2_11172 = element(t4260, 1.0);
(void)({ const Value t4261 = ctx_10745; invoke(t4261, NM(35), SITE(2362), nullptr, uint32_t(0)); });
(void)({ const Value t4262 = ctx_10745; ({ const Value t4263[] = {hx7_11171, hy2_11172}; invoke(t4262, NM(187), SITE(2363), t4263, uint32_t(2)); }); });
(void)({ const Value t4264 = ctx_10745; ({ const Value t4265[] = {Value((-num(t_11169)))}; invoke(t4264, NM(279), SITE(2364), t4265, uint32_t(1)); }); });
(void)({ const Value t4266 = ctx_10745; ({ const Value t4267[] = {Value(0.94), Value(0.94)}; invoke(t4266, NM(188), SITE(2365), t4267, uint32_t(2)); }); });
(void)({ Value t4268 = call(G.HAT_701, undefined, nullptr, uint32_t(0)); f304(t4268, (tiny_10769 ? ink2_10764 : f312(P15_10762, tone3_10763, d_10752)), Value((W9_10770 * 0.9)), undefined, base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
if (truthy(lv_10758)) {
(void)({ Value t4269 = call(G.VISOR2_702, undefined, nullptr, uint32_t(0)); f304(t4269, G.GLASS_681, Value((W9_10770 * 0.6)), Value((0.8 * fin_10759)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
}
if (truthy(kind3_11170)) {
(void)({ Value t4270 = call(G.PEAK_703, undefined, nullptr, uint32_t(0)); f304(t4270, f312(P15_10762, tone3_10763, d_10752), Value((W9_10770 * 0.8)), undefined, base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
}
(void)({ const Value t4271 = ctx_10745; invoke(t4271, NM(40), SITE(2366), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f328(get(p_10753, NM(409), SITE(2367)), lv_10758, tiny_10769, o_10750, fin2_10760, fin_10759, bare6_10761, W9_10770, ink2_10764, ctx_10745, P15_10762, fill_10765, base11_10773, d_10752, tone3_10763, p_10753, inked2_10802, u_10771, grey2_10784, edge8_10778, sun_10767, lum2_10766, topL_10776, footL_10777, rgb12_10783, night11_10800);
if (truthy(get(o_10750, NM(98), SITE(2368)))) {
(void)f328(get(p_10753, NM(410), SITE(2369)), lv_10758, tiny_10769, o_10750, fin2_10760, fin_10759, bare6_10761, W9_10770, ink2_10764, ctx_10745, P15_10762, fill_10765, base11_10773, d_10752, tone3_10763, p_10753, inked2_10802, u_10771, grey2_10784, edge8_10778, sun_10767, lum2_10766, topL_10776, footL_10777, rgb12_10783, night11_10800);
}
if (truthy(get(a2_10751, NM(411), SITE(2370)))) {
{
Value q2_11174 = get(a2_10751, NM(411), SITE(2371)); double X_11175 = (num(get(q2_11174, NM(7), SITE(2372))) * 100.0); double Y_11176 = (num(get(q2_11174, NM(8), SITE(2373))) * 100.0); double R6_11177 = (num(get(q2_11174, NM(61), SITE(2374))) * 100.0); Value t_11178 = ({ const Value t4272 = get(o_10750, NM(411), SITE(2375)); !t4272.none() ? t4272 : roll6_10772; }); Value s2_11179 = ({ const Value t4273 = get(o_10750, NM(412), SITE(2376)); truthy(t4273) ? t4273 : Value(0.0); });
(void)({ const Value t4274 = grey2_10784; set(ctx_10745, NM(289), t4274, SITE(2377)); t4274; });
if (less(s2_11179, Value(1.0), 0)) {
for (Walk t4275((truthy(lv_10758) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t4275.next();) { Value tip2_11180 = t4275.now();
{
(void)({ const Value t4276 = ctx_10745; invoke(t4276, NM(119), SITE(2378), nullptr, uint32_t(0)); });
{ double n3_11181 = 0.0;
for (; ({ double t4278 = n3_11181; less(Value(t4278), get(q2_11174, NM(413), SITE(2379)), 0); }); (n3_11181 = (n3_11181 + 1.0))) {
{
double h4_11182 = std::cos(num(add(t_11178, Value(({ double t4280 = ({ double t4279 = n3_11181; (t4279 * G.TAU6_678); }); (t4280 / num(get(q2_11174, NM(413), SITE(2380)))); }))))); double z_11183 = std::fabs(std::sin(num(add(t_11178, Value(({ double t4282 = ({ double t4281 = n3_11181; (t4281 * G.TAU6_678); }); (t4282 / num(get(q2_11174, NM(413), SITE(2381)))); })))))); double e_11184 = (R6_11177 * h4_11182);
if ((std::fabs(e_11184) < 12.0)) {
continue;
}
double c2_11185 = (6.5 + (4.0 * z_11183)); double f3_11186 = (((e_11184 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_11182) * 1.5))); double g_11187 = (e_11184 - f3_11186);
if (truthy(tip2_11180)) {
{
(void)({ const Value t4283 = ctx_10745; ({ const Value t4284[] = {Value((X_11175 - (c2_11185 * 0.62))), Value((Y_11176 + g_11187))}; invoke(t4283, NM(326), SITE(2382), t4284, uint32_t(2)); }); });
(void)({ const Value t4285 = ctx_10745; ({ const Value t4286[] = {Value((X_11175 - (c2_11185 * 0.5))), Value((Y_11176 + e_11184)), Value(X_11175), Value((Y_11176 + e_11184))}; invoke(t4285, NM(327), SITE(2383), t4286, uint32_t(4)); }); });
(void)({ const Value t4287 = ctx_10745; ({ const Value t4288[] = {Value((X_11175 + (c2_11185 * 0.4))), Value((Y_11176 + e_11184)), Value((X_11175 + (c2_11185 * 0.5))), Value((Y_11176 + g_11187))}; invoke(t4287, NM(327), SITE(2384), t4288, uint32_t(4)); }); });
(void)({ const Value t4289 = ctx_10745; invoke(t4289, NM(277), SITE(2385), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t4290 = ctx_10745; ({ const Value t4291[] = {Value((X_11175 - 4.0)), Value((Y_11176 + (e_11184 * 0.1)))}; invoke(t4290, NM(326), SITE(2386), t4291, uint32_t(2)); }); });
(void)({ const Value t4292 = ctx_10745; ({ const Value t4293[] = {Value((X_11175 - 4.0)), Value((Y_11176 + (e_11184 * 0.25))), Value((X_11175 - (c2_11185 * 1.25))), Value((Y_11176 + (e_11184 * 0.4))), Value((X_11175 - c2_11185)), Value((Y_11176 + (e_11184 * 0.66)))}; invoke(t4292, NM(338), SITE(2387), t4293, uint32_t(6)); }); });
(void)({ const Value t4294 = ctx_10745; ({ const Value t4295[] = {Value((X_11175 - (c2_11185 * 0.72))), Value((Y_11176 + e_11184)), Value(X_11175), Value((Y_11176 + e_11184))}; invoke(t4294, NM(327), SITE(2388), t4295, uint32_t(4)); }); });
(void)({ const Value t4296 = ctx_10745; ({ const Value t4297[] = {Value((X_11175 + (c2_11185 * 0.5))), Value((Y_11176 + e_11184)), Value((X_11175 + (c2_11185 * 0.62))), Value((Y_11176 + (e_11184 * 0.66)))}; invoke(t4296, NM(327), SITE(2389), t4297, uint32_t(4)); }); });
(void)({ const Value t4298 = ctx_10745; ({ const Value t4299[] = {Value((X_11175 + (c2_11185 * 0.75))), Value((Y_11176 + (e_11184 * 0.4))), Value((X_11175 + 4.0)), Value((Y_11176 + (e_11184 * 0.25))), Value((X_11175 + 4.0)), Value((Y_11176 + (e_11184 * 0.1)))}; invoke(t4298, NM(338), SITE(2390), t4299, uint32_t(6)); }); });
(void)({ const Value t4300 = ctx_10745; invoke(t4300, NM(277), SITE(2391), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_11180)) {
{
if (truthy(P15_10762)) {
{
(void)({ const double t4301 = (num(base11_10773) * (1.0 - num(s2_11179))); set(ctx_10745, NM(30), Value(t4301), SITE(2392)); t4301; });
(void)({ const Value t4303 = ({ const Value t4302[] = {TX(356)}; call(tone3_10763, undefined, t4302, uint32_t(1)); }); set(ctx_10745, NM(27), t4303, SITE(2393)); t4303; });
(void)({ const Value t4304 = ctx_10745; invoke(t4304, NM(204), SITE(2394), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t4305 = (num(base11_10773) * (1.0 - num(s2_11179))); set(ctx_10745, NM(30), Value(t4305), SITE(2395)); t4305; });
(void)({ const Value t4307 = (truthy(P15_10762) ? ({ const Value t4306[] = {TX(357)}; call(tone3_10763, undefined, t4306, uint32_t(1)); }) : fill_10765); set(ctx_10745, NM(27), t4307, SITE(2396)); t4307; });
(void)({ const Value t4308 = ctx_10745; invoke(t4308, NM(204), SITE(2397), nullptr, uint32_t(0)); });
(void)f303(Value((W9_10770 * 0.9)), Value((0.9 * (1.0 - num(s2_11179)))), u_10771, ctx_10745, base11_10773);
(void)({ const Value t4309 = ctx_10745; invoke(t4309, NM(291), SITE(2398), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_11179, Value(0.0), 1)) {
{
(void)({ const Value t4310 = ctx_10745; invoke(t4310, NM(119), SITE(2399), nullptr, uint32_t(0)); });
(void)({ const Value t4311 = ctx_10745; ({ const Value t4312[] = {Value(X_11175), Value(Y_11176), Value(7.0), Value(R6_11177), Value(0.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4311, NM(324), SITE(2400), t4312, uint32_t(7)); }); });
(void)f303(Value(0.8), Value((0.45 * num(s2_11179))), u_10771, ctx_10745, base11_10773);
(void)({ const Value t4313 = ctx_10745; invoke(t4313, NM(291), SITE(2401), nullptr, uint32_t(0)); });
(void)({ const Value t4314 = ctx_10745; invoke(t4314, NM(119), SITE(2402), nullptr, uint32_t(0)); });
(void)({ const Value t4315 = ctx_10745; ({ const Value t4316[] = {Value(X_11175), Value((Y_11176 - R6_11177))}; invoke(t4315, NM(326), SITE(2403), t4316, uint32_t(2)); }); });
(void)({ const Value t4317 = ctx_10745; ({ const Value t4318[] = {Value(X_11175), Value((Y_11176 + R6_11177))}; invoke(t4317, NM(276), SITE(2404), t4318, uint32_t(2)); }); });
(void)f303(Value(2.2), Value((0.22 * num(s2_11179))), u_10771, ctx_10745, base11_10773);
(void)({ const Value t4319 = ctx_10745; invoke(t4319, NM(291), SITE(2405), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4320 = ctx_10745; invoke(t4320, NM(40), SITE(2406), nullptr, uint32_t(0)); });
(void)({ const Value t4321 = ctx_10745; invoke(t4321, NM(40), SITE(2407), nullptr, uint32_t(0)); });
return undefined;
}
Value w301(const Call& c) { (void)c;  return Value(f301(c[0], c[1], c[2], c[3], c[4], c[5])); }
// clip 37312
Value w373(const Call& c) { (void)c;   const Value q2_11238 = c.fn->held_()[0]; const Value near14_11240 = c.fn->held_()[1]; const double s2_11239 = num(c.fn->held_()[2]); const Value far8_11241 = c.fn->held_()[3];  Value c2_11253 = c[0]; Value kind3_11254 = c[1]; 
if (!truthy(get(q2_11238, NM(137), SITE(3486)))) {
(void)({ const Value t5791 = c2_11253; ({ const Value t5792[] = {f369(kind3_11254, near14_11240, s2_11239, far8_11241)}; invoke(t5791, NM(121), SITE(3487), t5792, uint32_t(1)); }); });
}
return undefined;
}
// townPieces 37948
Value f392(Value K2_11401) { 
const Value t6025 = K2_11401; needObject(t6025); Value X0_11402 = get(t6025, NM(498), SITE(3689)); Value X1_11403 = get(t6025, NM(499), SITE(3690)); Value w_11404 = get(t6025, NM(500), SITE(3691)); Value here3_11405 = get(t6025, NM(501), SITE(3692)); Value q2_11406 = made(SHAPE(60), {get(get(K2_11401, NM(268), SITE(3693)), NM(174), SITE(3694)), ({ const Value t6026 = get(here3_11405, NM(489), SITE(3695)); truthy(t6026) ? t6026 : Value(0.0); }), get(here3_11405, NM(490), SITE(3696))});
return (truthy(get(K2_11401, NM(503), SITE(3700))) ? Value(array()) : ({ const Value t6029 = ({ double t6027 = (num(X0_11402) - 2.0); Value t6028 = add(X1_11403, Value(2.0)); f384(w_11404, Value(t6027), t6028, get(get(K2_11401, NM(268), SITE(3697)), NM(502), SITE(3698)), q2_11406); }); ({ const Value t6030[] = {Value(function(w393, "", 1, {K2_11401, w_11404, q2_11406}, 2))}; invoke(t6029, NM(16), SITE(3699), t6030, uint32_t(1)); }); }));
}
// function 39405
Value w450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value soft9_11744 = c.fn->held_()[0]; const Value add11_11759 = c.fn->held_()[1];  Value t_11760 = c[0]; Value q2_11761 = c[1]; 
if ((less(t_11760, Value(1.0), 3) && (equal(q2_11761, TX(534)) || less(element(({ const Value t6526[] = {q2_11761}; call(G.colourOf_1143, undefined, t6526, uint32_t(1)); }), 1.0), Value(0.02), 0)))) {
(void)({ const Value t6527 = soft9_11744; ({ const Value t6528[] = {self}; invoke(t6527, NM(307), SITE(4099), t6528, uint32_t(1)); }); });
}
(void)({ const Value t6529 = add11_11759; ({ const Value t6530[] = {self, t_11760, q2_11761}; invoke(t6529, NM(516), SITE(4100), t6530, uint32_t(3)); }); });
return undefined;
}
// function 39449
Value w457(const Call& c) { (void)c;   const Value Y_11767 = c.fn->held_()[0]; const Value c2_11797 = c.fn->held_()[1]; Box* M7_11771 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_11800 = c[0]; 
return ({ const Value t6590[] = {element(({ Value t6591 = element(q2_11800, 0.0); f453(c2_11797, t6591, element(q2_11800, 1.0), M7_11771); }), 1.0)}; call(Y_11767, undefined, t6590, uint32_t(1)); });
}
// Y 39608
double f479(Value b_11928, double y_11916, double m3_11913) { 
return (y_11916 - (num(b_11928) * m3_11913));
}
Value w479(const Call& c) { (void)c; const double y_11916 = num(c.fn->held_()[0]); const double m3_11913 = num(c.fn->held_()[1]); return Value(f479(c[0], y_11916, m3_11913)); }
// function 40899
Value w541(const Call& c) { (void)c;     Value R6_12537 = c[0]; 
return Value((truthy(get(R6_12537, NM(90), SITE(4965))) ? 1.0 : 0.0));
}
// y 40988
double f554(double a2_12622, Value T6_12601, Value X_12607, Value d_12617, Value m3_12606) { 
return ({ Value t8086 = element(({ const Value t8084 = T6_12601; ({ const Value t8085[] = {add(X_12607, Value(a2_12622))}; invoke(t8084, NM(81), SITE(5055), t8085, uint32_t(1)); }); }), 1.0); (num(t8086) - ((num(d_12617) * 0.3) * num(m3_12606))); });
}
// function 42681
Value w588(const Call& c) { (void)c;   const Value c2_12829 = c.fn->held_()[0]; const Value x_12825 = c.fn->held_()[1]; const Value m3_12827 = c.fn->held_()[2]; const Value y_12826 = c.fn->held_()[3];  const Value t8649 = listOf(c[0]); Value a2_12865 = element(t8649, 0.0); Value b_12866 = element(t8649, 1.0); Value i_12867 = c[1]; 
return ({ const Value t8650 = c2_12829; const Value t8651 = element(t8650, (truthy(i_12867) ? TX(257) : TX(258))); ({ const Value t8652[] = {f585(a2_12865, x_12825, m3_12827), Value(f586(b_12866, y_12826, m3_12827))}; call(t8651, t8650, t8652, uint32_t(2)); }); });
}
// X 46319
Value f627(Value a2_13205, Value x_13177, Value m3_13179) { 
return add(x_13177, Value((num(a2_13205) * num(m3_13179))));
}
Value w627(const Call& c) { (void)c; const Value x_13177 = c.fn->held_()[0]; const Value m3_13179 = c.fn->held_()[1]; return Value(f627(c[0], x_13177, m3_13179)); }
// function 46540
Value w641(const Call& c) { (void)c;     Value v_13324 = c[0]; 
return Value((num(v_13324) * 0.85));
}
// when 49549
Value f839(Value C7_14306, Value d_14307, double m3_14308) { Globals& G = *now_; 
double u_14309 = ({ const double t11306 = Jsign(m3_14308); truthy(t11306) ? t11306 : 1.0; });
if (less(Value((num(element(({ const Value t11307[] = {C7_14306, Value(1.0)}; call(G.at4_1531, undefined, t11307, uint32_t(2)); }), 0.0)) * u_14309)), d_14307, 2)) {
return get(C7_14306, NM(790), SITE(7168));
}
double a2_14310 = 0.0; double b_14311 = 1.0;
{ double i_14312 = 15.0;
for (; (i_14312 > 0.0); (i_14312 = (i_14312 - 1.0))) {
if (less(Value((num(element(({ const Value t11309[] = {C7_14306, Value((i_14312 / 16.0))}; call(G.at4_1531, undefined, t11309, uint32_t(2)); }), 0.0)) * u_14309)), d_14307, 0)) {
{
(void)(a2_14310 = (i_14312 / 16.0));
(void)(b_14311 = (a2_14310 + (1.0 / 16.0)));
break;
}
}
} }
if ((!truthy(a2_14310) && less(d_14307, Value(0.0), 2))) {
return Value(0.0);
}
{ double i_14313 = 0.0;
for (; (i_14313 < 6.0); (i_14313 = (i_14313 + 1.0))) {
{
double c2_14314 = (({ double t11311 = a2_14310; (t11311 + b_14311); }) / 2.0);
if (less(Value((num(element(({ const Value t11312[] = {C7_14306, Value(c2_14314)}; call(G.at4_1531, undefined, t11312, uint32_t(2)); }), 0.0)) * u_14309)), d_14307, 0)) {
(void)(a2_14310 = c2_14314);
} else {
(void)(b_14311 = c2_14314);
}
}
} }
return Value(({ double t11313 = b_14311; (t11313 * num(get(C7_14306, NM(790), SITE(7169)))); }));
}
// kindOf4 49990
Value f852(Value k_14453, Value rear2_14454) { Globals& G = *now_; if (missing(rear2_14454)) rear2_14454 = TX(2); 
Value id_14455 = add(k_14453, rear2_14454);
Value q2_14456 = ({ const Value t11663 = G.kinds2_1597; ({ const Value t11664[] = {id_14455}; invoke(t11663, NM(75), SITE(7395), t11664, uint32_t(1)); }); });
if (!truthy(q2_14456)) {
{
Value p_14457 = (truthy(element(G.JOINT_1595, k_14453)) ? ({ const Value t11665 = G.JOINT_1595; const Value t11666 = element(t11665, k_14453); ({ const Value t11667[] = {({ const Value t11668 = rear2_14454; truthy(t11668) ? t11668 : TX(178); })}; call(t11666, t11665, t11667, uint32_t(1)); }); }) : listed({element(G.CARS_1592, k_14453)})); Value nose2_14458 = get(element(p_14457, 0.0), NM(166), SITE(7396)); Value back6_14459 = (truthy(element(p_14457, 1.0)) ? ({ Value t11669 = element(get(element(p_14457, 0.0), NM(418), SITE(7397)), 0.0); add(t11669, get(element(p_14457, 1.0), NM(158), SITE(7398))); }) : get(element(p_14457, 0.0), NM(158), SITE(7399)));
(void)({ const Value t11670 = G.kinds2_1597; ({ const Value t11671[] = {id_14455, (q2_14456 = made(SHAPE(145), {p_14457, Value((num(nose2_14458) - num(back6_14459))), Value((num(add(nose2_14458, back6_14459)) / 2.0)), ({ const Value t11672 = global(NM(14), SITE(7400)); ({ Arr* t11673 = array(1); spread(t11673, ({ const Value t11674 = p_14457; ({ const Value t11675[] = {Value(function(w853, "", 1, {}, 2))}; invoke(t11674, NM(16), SITE(7401), t11675, uint32_t(1)); }); })); const Value t11673r = invoke(t11672, NM(130), SITE(7402), t11673->a, uint32_t(t11673->n)); keep(t11673); t11673r; }); }), element(p_14457, 0.0)}))}; invoke(t11670, NM(76), SITE(7403), t11671, uint32_t(2)); }); });
}
}
return q2_14456;
}
// inside5 52183
Value f898(Value p_14828, Value q2_14829) { 
double a2_14830 = ({ double t12558 = ({ Value t12556 = get(p_14828, NM(103), SITE(8178)); (num(t12556) - num(get(p_14828, NM(140), SITE(8179)))); }); Jmax(t12558, ({ Value t12557 = get(q2_14829, NM(103), SITE(8180)); (num(t12557) - num(get(q2_14829, NM(140), SITE(8181)))); })); }); double b_14831 = ({ Value t12561 = ({ Value t12559 = get(p_14828, NM(103), SITE(8182)); add(t12559, get(p_14828, NM(140), SITE(8183))); }); Jmin(num(t12561), num(({ Value t12560 = get(q2_14829, NM(103), SITE(8184)); add(t12560, get(q2_14829, NM(140), SITE(8185))); }))); });
if ((b_14831 <= a2_14830)) {
return null;
}
double ya_14833 = f899(a2_14830, q2_14829, p_14828); double yb_14834 = f899(b_14831, q2_14829, p_14828); double side8_14835 = (((ya_14833 + yb_14834) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(154), {Value((num(({ Value t12562 = get(p_14828, NM(4), SITE(8186)); add(t12562, get(q2_14829, NM(4), SITE(8187))); })) - Jmin((ya_14833 * side8_14835), (yb_14834 * side8_14835)))), Value(side8_14835), Value((b_14831 - a2_14830)), Value(({ Value t12563 = get(q2_14829, NM(103), SITE(8188)); less(t12563, get(p_14828, NM(103), SITE(8189)), 1); }))});
}
// crowd2 54173
Value f901(Value l_14855, Value id_14856, Value now4_14857, Value road7_14858) { Globals& G = *now_; 
if (equal(id_14856, TX(191))) {
return ({ const Value t12625[] = {Value(1.0), Value(0.75), ({ const Value t12626 = get(now4_14857, NM(65), SITE(8207)); truthy(t12626) ? t12626 : Value(0.0); })}; call(G.mix3_265, undefined, t12625, uint32_t(3)); });
}
double a2_14859 = 0.0; Value b_14860 = Value(0.0);
for (Walk t12627(l_14855); t12627.next();) { Value e_14861 = t12627.now();
{
if (truthy(({ const Value t12631 = element(e_14861, 4.0); !truthy(t12631) ? t12631 : Value(!truthy(({ const Value t12628 = e_14861; const Value t12629 = element(t12628, Value(4.0)); ({ const Value t12630[] = {now4_14857}; call(t12629, t12628, t12630, uint32_t(1)); }); }))); }))) {
continue;
}
(void)(a2_14859 = ({ double t12633 = a2_14859; (t12633 + ({ Value t12632 = element(e_14861, 1.0); (num(t12632) * num(f900(element(e_14861, 0.0), id_14856, now4_14857, road7_14858))); })); }));
(void)(b_14860 = ({ Value t12634 = b_14860; add(t12634, element(e_14861, 1.0)); }));
}
}
return Value(({ double t12636 = (less(b_14860, Value(0.0), 1) ? ({ double t12635 = a2_14859; (t12635 / num(b_14860)); }) : 1.0); Jmin(t12636, ((equal(road7_14858, TX(41)) || equal(road7_14858, TX(622))) ? 1.25 : 1.0)); }));
}
// function 57327
Value w965(const Call& c) { (void)c;   const Value c2_15350 = c.fn->held_()[0];  Value q2_15377 = c[0]; Value i_15378 = c[1]; 
return ({ const Value t13845 = c2_15350; const Value t13846 = element(t13845, (truthy(i_15378) ? TX(257) : TX(258))); ({ const Value t13847[] = {element(q2_15377, 0.0), element(q2_15377, 1.0)}; call(t13846, t13845, t13847, uint32_t(2)); }); });
}
// banana 57413
Value w979(const Call& c) { (void)c;   const Value tint4_15353 = c.fn->held_()[0]; const Value c2_15350 = c.fn->held_()[1]; const Value x_15361 = c.fn->held_()[2]; const Value y_15362 = c.fn->held_()[3];   
(void)({ const Value t13945 = ({ const Value t13944[] = {TX(812)}; call(tint4_15353, undefined, t13944, uint32_t(1)); }); set(c2_15350, NM(289), t13945, SITE(9107)); t13945; });
(void)({ const double t13946 = 0.04; set(c2_15350, NM(290), Value(t13946), SITE(9108)); t13946; });
(void)({ const Value t13947 = c2_15350; invoke(t13947, NM(119), SITE(9109), nullptr, uint32_t(0)); });
(void)({ const Value t13948 = c2_15350; ({ const Value t13949[] = {add(x_15361, Value(0.02)), add(y_15362, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t13948, NM(275), SITE(9110), t13949, uint32_t(5)); }); });
(void)({ const Value t13950 = c2_15350; invoke(t13950, NM(291), SITE(9111), nullptr, uint32_t(0)); });
return undefined;
}
// shovel 57464
Value w993(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3]; const Value line10_15354 = c.fn->held_()[4]; const Value c2_15350 = c.fn->held_()[5]; const Value w_15351 = c.fn->held_()[6];   
(void)({ Value t14001 = listed({listed({Value((num(x_15361) - 0.06)), add(y_15362, Value(0.5))}), listed({add(x_15361, Value(0.18)), Value(0.22)})}); f964(t14001, 0.032, ({ const Value t14000[] = {TX(826)}; call(tint4_15353, undefined, t14000, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ const Value t14002[] = {listed({listed({add(x_15361, Value(0.1)), Value(0.24)}), listed({add(x_15361, Value(0.25)), Value(0.26)}), listed({add(x_15361, Value(0.29)), Value(0.06)}), listed({add(x_15361, Value(0.2)), Value(0.0)}), listed({add(x_15361, Value(0.11)), Value(0.05)})}), ({ const Value t14003[] = {TX(520)}; call(tint4_15353, undefined, t14003, uint32_t(1)); })}; call(area6_15356, undefined, t14002, uint32_t(2)); });
return undefined;
}
// r 62813
Value w1268(const Call& c) { Globals& G = *now_; (void)c;   const Value i_17051 = c.fn->held_()[0];  Value n3_17072 = c[0]; 
return ({ const Value t19408[] = {({ const Value t19409 = get(i_17051, NM(492), SITE(12309)); truthy(t19409) ? t19409 : Value(1.0); }), n3_17072}; call(G.hash_268, undefined, t19408, uint32_t(2)); });
}
// n 64499
Value w1423(const Call& c) { (void)c;     Value S44_17608 = c[0]; 
return ({ const Value t21482 = S44_17608; ({ const Value t21483[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t21482, NM(1132), SITE(13565), t21483, uint32_t(4)); }); });
}
// moonhop 65004
static Sleeper g1512(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17789 = c[0]; Value a2_17790 = c[1]; Value x_17791 = c[2]; 
double d_17792 = (less(x_17791, get(a2_17790, NM(7), SITE(14336)), 1) ? 1.0 : (-1.0));
(void)({ const double t22560 = d_17792; set(a2_17790, NM(370), Value(t22560), SITE(14337)); t22560; });
while ((((num(x_17791) - num(get(a2_17790, NM(7), SITE(14338)))) * d_17792) > 0.0)) {
{
{ double n3_17794 = 0.0;
for (; truthy(({ const bool t22564 = (n3_17794 < 600.0); !t22564 ? Value(t22564) : ({ const Value t22562 = get(S44_17789, NM(1088), SITE(14339)); ({ const Value t22563[] = {add(get(a2_17790, NM(7), SITE(14340)), Value((d_17792 * 1.7))), get(a2_17790, NM(493), SITE(14341)), get(a2_17790, NM(7), SITE(14342)), get(a2_17790, NM(493), SITE(14343))}; invoke(t22562, NM(1151), SITE(14344), t22563, uint32_t(4)); }); }); })); (n3_17794 = (n3_17794 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_17793 = 0.0;
(void)({ const Value t22565 = TX(1404); set(a2_17790, NM(361), t22565, SITE(14345)); t22565; });
while ((t_17793 < 1.0)) {
{
Value dt_17795 = (co_await Rest{undefined});
(void)(t_17793 = ({ double t22566 = t_17793; (t22566 + (num(dt_17795) / 1.5)); }));
(void)({ const Value t22567 = a2_17790; const Value t22569 = get(t22567, NM(7), SITE(14346)); const Value t22570 = add(t22569, Value(((d_17792 * 0.9) * num(dt_17795)))); set(t22567, NM(7), t22570, SITE(14347)); t22570; });
(void)({ const double t22572 = ({ double t22571 = (3.0 * t_17793); (t22571 * (1.0 - t_17793)); }); set(a2_17790, NM(145), Value(t22572), SITE(14348)); t22572; });
}
}
(void)({ const double t22573 = 0.0; set(a2_17790, NM(145), Value(t22573), SITE(14349)); t22573; });
(void)({ const Value t22574 = TX(500); set(a2_17790, NM(361), t22574, SITE(14350)); t22574; });
(void)(co_await Each{({ const Value t22575 = S44_17789; ({ const Value t22576[] = {Value(0.25)}; invoke(t22575, NM(1074), SITE(14351), t22576, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65612
Value w1590(const Call& c) { (void)c;   const Value S44_17974 = c.fn->held_()[0];  Value i_17979 = c[0]; 
return ({ const Value t23968 = S44_17974; ({ const Value t23969[] = {TX(1588), null, made(SHAPE(275), {Value(({ double t23970 = (num(element(get(S44_17974, NM(603), SITE(15254)), 0.0)) - 1.0); (t23970 - (num(i_17979) * 0.8)); })), Value((num(get(S44_17974, NM(493), SITE(15255))) - 0.06)), Value((truthy(i_17979) ? 0.75 : 1.0))})}; invoke(t23968, NM(1134), SITE(15256), t23969, uint32_t(3)); }); });
}
// function 65625
Value w1594(const Call& c) { (void)c;     Value r4_17984 = c[0]; 
return Value(({ const double t23987 = 0.0; set(r4_17984, NM(990), Value(t23987), SITE(15267)); t23987; }));
}
// function 65718
Value w1612(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17989 = c.fn->held_()[0];  Value a2_18017 = c[0]; Value i_18018 = c[1]; 
return ({ const Value t24216 = a2_18017; ({ const Value t24217[] = {Value(({ double t24218 = (num(D11_17989) - 3.0); (t24218 - (num(i_18018) * 0.8)); })), get(G.Z_2163, NM(496), SITE(15428)), made(SHAPE(282), {Value(true)})}; invoke(t24216, NM(1131), SITE(15429), t24217, uint32_t(3)); }); });
}
// function 66966
static Sleeper g1747(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18354 = c[0]; 
Value a2_18355 = ({ const Value t26694 = S44_18354; ({ const Value t26695[] = {({ const Value t26696 = S44_18354; ({ const Value t26697[] = {TX(1119), TX(53)}; invoke(t26696, NM(1132), SITE(17078), t26697, uint32_t(2)); }); }), TX(13)}; invoke(t26694, NM(1133), SITE(17079), t26695, uint32_t(2)); }); }); Value b_18356 = ({ const Value t26698 = S44_18354; ({ const Value t26699[] = {TX(1255), get(S44_18354, NM(7), SITE(17080)), get(S44_18354, NM(493), SITE(17081)), made(SHAPE(287), {Value(1.1)})}; invoke(t26698, NM(411), SITE(17082), t26699, uint32_t(4)); }); });
(void)({ const bool t26700 = true; set(b_18356, NM(1162), Value(t26700), SITE(17083)); t26700; });
(void)({ const double t26701 = 0.8; set(a2_18355, NM(507), Value(t26701), SITE(17084)); t26701; });
(void)(co_await Each{({ const Value t26702 = a2_18355; ({ const Value t26703[] = {Value((num(get(S44_18354, NM(7), SITE(17085))) - 0.8)), get(S44_18354, NM(493), SITE(17086))}; invoke(t26702, NM(1131), SITE(17087), t26703, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26704 = a2_18355; ({ const Value t26705[] = {TX(117), Value(2.0)}; invoke(t26704, NM(1135), SITE(17088), t26705, uint32_t(2)); }); })});
(void)({ const bool t26706 = false; set(b_18356, NM(1162), Value(t26706), SITE(17089)); t26706; });
(void)({ const Value t26707 = S44_18354; ({ const Value t26708[] = {TX(1437), Value((-20.0)), b_18356}; invoke(t26707, NM(1117), SITE(17090), t26708, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26709 = a2_18355; ({ const Value t26710[] = {TX(804), Value(3.0)}; invoke(t26709, NM(1135), SITE(17091), t26710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26711 = a2_18355; ({ const Value t26712[] = {get(S44_18354, NM(7), SITE(17092)), get(S44_18354, NM(493), SITE(17093))}; invoke(t26711, NM(1131), SITE(17094), t26712, uint32_t(2)); }); })});
(void)({ const double t26714 = ({ const double t26713 = 1.0; set(a2_18355, NM(462), Value(t26713), SITE(17095)); t26713; }); set(a2_18355, NM(466), Value(t26714), SITE(17096)); t26714; });
(void)(co_await Each{({ const Value t26715 = a2_18355; ({ const Value t26716[] = {TX(1079), ({ const Value t26717 = S44_18354; ({ const Value t26718[] = {Value(16.0), Value(28.0)}; invoke(t26717, NM(126), SITE(17097), t26718, uint32_t(2)); }); }), made(SHAPE(347), {Value(1.0)})}; invoke(t26715, NM(1135), SITE(17098), t26716, uint32_t(3)); }); })});
(void)({ const Value t26719 = a2_18355; ({ const Value t26720[] = {TX(1659), Value((-20.0))}; invoke(t26719, NM(1177), SITE(17099), t26720, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26721 = a2_18355; ({ const Value t26722[] = {TX(1079), Value(8.0)}; invoke(t26721, NM(1135), SITE(17100), t26722, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26723 = a2_18355; ({ const Value t26724[] = {TX(1154), Value(1.4)}; invoke(t26723, NM(1135), SITE(17101), t26724, uint32_t(2)); }); })});
(void)({ const bool t26725 = true; set(b_18356, NM(1139), Value(t26725), SITE(17102)); t26725; });
(void)(co_await Each{({ const Value t26726 = a2_18355; ({ const Value t26727[] = {Value((-1.0))}; invoke(t26726, NM(143), SITE(17103), t26727, uint32_t(1)); }); })});
co_return undefined;
}
Value w1747(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1747(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67056
Value w1753(const Call& c) { (void)c;     Value a2_18380 = c[0]; Value i_18381 = c[1]; 
(void)({ const double t26903 = 1.0; set(a2_18380, NM(370), Value(t26903), SITE(17227)); t26903; });
(void)({ const Value t26905 = ({ const Value t26904 = (equal(i_18381, Value(2.0)) ? TX(1195) : TX(1184)); set(a2_18380, NM(361), t26904, SITE(17228)); t26904; }); set(a2_18380, NM(723), t26905, SITE(17229)); t26905; });
return undefined;
}
// function 69013
static Sleeper g1840(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18698 = c[0]; 
const Value t28796 = listOf(({ const Value t28795[] = {S44_18698, TX(1119), Value(2.0)}; call(G.group5_2176, undefined, t28795, uint32_t(3)); })); Value a2_18699 = element(t28796, 0.0); Value b_18700 = element(t28796, 1.0); Value t_18701 = ({ const Value t28797 = S44_18698; ({ const Value t28798[] = {TX(1770), Value((num(get(S44_18698, NM(7), SITE(18440))) - 1.8)), get(S44_18698, NM(493), SITE(18441))}; invoke(t28797, NM(411), SITE(18442), t28798, uint32_t(3)); }); });
(void)({ const bool t28799 = true; set(t_18701, NM(1162), Value(t28799), SITE(18443)); t28799; });
(void)(co_await Each{({ const Value t28800 = a2_18699; ({ const Value t28801[] = {Value((num(get(S44_18698, NM(7), SITE(18444))) - 2.2)), get(S44_18698, NM(493), SITE(18445)), G.slow3_2175}; invoke(t28800, NM(1131), SITE(18446), t28801, uint32_t(3)); }); })});
(void)({ const bool t28802 = false; set(t_18701, NM(1162), Value(t28802), SITE(18447)); t28802; });
(void)({ const double t28803 = 1.0; set(a2_18699, NM(370), Value(t28803), SITE(18448)); t28803; });
(void)({ const Value t28804 = TX(1389); set(b_18700, NM(84), t28804, SITE(18449)); t28804; });
(void)({ const Value t28805 = S44_18698; ({ const Value t28806[] = {({ const Value t28807 = b_18700; ({ const Value t28808[] = {add(get(S44_18698, NM(7), SITE(18450)), Value(2.4)), get(S44_18698, NM(493), SITE(18451)), G.slow3_2175}; invoke(t28807, NM(1131), SITE(18452), t28808, uint32_t(3)); }); })}; invoke(t28805, NM(453), SITE(18453), t28806, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28809 = a2_18699; ({ const Value t28810[] = {TX(117), Value(5.0)}; invoke(t28809, NM(1135), SITE(18454), t28810, uint32_t(2)); }); })});
(void)({ const double t28811 = (-1.0); set(b_18700, NM(370), Value(t28811), SITE(18455)); t28811; });
{ double i_18702 = 0.0;
for (; ({ double t28815 = i_18702; less(Value(t28815), ({ const Value t28813 = S44_18698; ({ const Value t28814[] = {Value(2.0), Value(3.0)}; invoke(t28813, NM(1132), SITE(18456), t28814, uint32_t(2)); }); }), 0); }); (i_18702 = (i_18702 + 1.0))) {
{
(void)(co_await Each{({ const Value t28816 = S44_18698; ({ const Value t28817[] = {({ const Value t28818 = a2_18699; ({ const Value t28819[] = {TX(1414), ({ const Value t28820 = S44_18698; ({ const Value t28821[] = {Value(3.0), Value(5.0)}; invoke(t28820, NM(126), SITE(18457), t28821, uint32_t(2)); }); })}; invoke(t28818, NM(1135), SITE(18458), t28819, uint32_t(2)); }); }), ({ const Value t28822 = b_18700; ({ const Value t28823[] = {TX(1375), Value(4.0), made(SHAPE(182), {TX(1389)})}; invoke(t28822, NM(1135), SITE(18459), t28823, uint32_t(3)); }); })}; invoke(t28816, NM(292), SITE(18460), t28817, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28824 = a2_18699; ({ const Value t28825[] = {({ const Value t28826 = S44_18698; ({ const Value t28827[] = {TX(1413), TX(925)}; invoke(t28826, NM(1132), SITE(18461), t28827, uint32_t(2)); }); }), Value(1.4)}; invoke(t28824, NM(1135), SITE(18462), t28825, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28828 = b_18700; ({ const Value t28829[] = {({ Value t28832 = get(b_18700, NM(7), SITE(18463)); add(t28832, ({ const Value t28830 = S44_18698; ({ const Value t28831[] = {Value((-0.5)), Value(0.6)}; invoke(t28830, NM(126), SITE(18464), t28831, uint32_t(2)); }); })); }), get(S44_18698, NM(493), SITE(18465)), G.slow3_2175}; invoke(t28828, NM(1131), SITE(18466), t28829, uint32_t(3)); }); })});
(void)({ const double t28833 = (-1.0); set(b_18700, NM(370), Value(t28833), SITE(18467)); t28833; });
}
} }
(void)(co_await Each{({ const Value t28834 = a2_18699; ({ const Value t28835[] = {TX(1376), Value(4.0), made(SHAPE(182), {TX(1139)})}; invoke(t28834, NM(1135), SITE(18468), t28835, uint32_t(3)); }); })});
(void)({ const bool t28836 = true; set(t_18701, NM(1139), Value(t28836), SITE(18469)); t28836; });
(void)(co_await Each{({ const Value t28837 = S44_18698; ({ const Value t28838[] = {({ const Value t28839 = a2_18699; ({ const Value t28840[] = {Value(1.0), G.slow3_2175}; invoke(t28839, NM(143), SITE(18470), t28840, uint32_t(2)); }); }), ({ const Value t28841 = b_18700; ({ const Value t28842[] = {Value(1.0), G.slow3_2175}; invoke(t28841, NM(143), SITE(18471), t28842, uint32_t(2)); }); })}; invoke(t28837, NM(292), SITE(18472), t28838, uint32_t(2)); }); })});
co_return undefined;
}
Value w1840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69109
static Sleeper g1862(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_18746 = c.fn->held_()[0]; const Value a2_18743 = c.fn->held_()[1]; const Value b_18744 = c.fn->held_()[2];  
while (!truthy(get(g_18746, NM(1139), SITE(18645)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t29112 = (num(({ Value t29111 = get(a2_18743, NM(7), SITE(18646)); add(t29111, get(b_18744, NM(7), SITE(18647))); })) / 2.0); set(g_18746, NM(7), Value(t29112), SITE(18648)); t29112; });
(void)({ const bool t29113 = false; set(g_18746, NM(1162), Value(t29113), SITE(18649)); t29113; });
}
}
co_return undefined;
}
Value w1862(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1862(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// touch 69500
Value w1920(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18912 = c[0]; Value a2_18913 = c[1]; Value x_18914 = c[2]; Value z_18915 = c[3]; Value t29772 = c[4]; if (t29772.undef()) t29772 = Value(object()); const Value t29773 = t29772; needObject(t29773); Value t29774 = get(t29773, NM(780), SITE(19097)); if (t29774.undef()) t29774 = Value(false); Value still13_18916 = t29774; Value t29775 = get(t29773, NM(1189), SITE(19098)); if (t29775.undef()) t29775 = Value(true); Value solid3_18917 = t29775; Value t29776 = get(t29773, NM(1190), SITE(19099)); if (t29776.undef()) t29776 = Value(true); Value others_18918 = t29776; 
const Value t29778 = listOf(({ const Value t29777 = f1907(a2_18913); truthy(t29777) ? t29777 : listed({Value(0.2), Value(0.15)}); })); Value w_18919 = element(t29778, 0.0); Value d_18920 = element(t29778, 1.0);
if (truthy(solid3_18917)) {
{
for (Walk t29779(({ const Value t29780 = L5_18912; invoke(t29780, NM(1191), SITE(19100), nullptr, uint32_t(0)); })); t29779.next();) { Value s2_18921 = t29779.now();
if ((({ Value t29783 = ({ const Value t29781[] = {Value((num(x_18914) - num(get(s2_18921, NM(7), SITE(19101)))))}; call(G.abs7_2182, undefined, t29781, uint32_t(1)); }); less(t29783, ({ Value t29782 = get(s2_18921, NM(4), SITE(19102)); add(t29782, Value((num(w_18919) * 0.8))); }), 0); }) && ({ Value t29786 = ({ const Value t29784[] = {Value((num(z_18915) - num(get(s2_18921, NM(493), SITE(19103)))))}; call(G.abs7_2182, undefined, t29784, uint32_t(1)); }); less(t29786, ({ Value t29785 = get(s2_18921, NM(550), SITE(19104)); add(t29785, Value((num(d_18920) * 0.8))); }), 0); }))) {
return s2_18921;
}
}
}
}
if (!truthy(others_18918)) {
return null;
}
for (Walk t29787(f1919(L5_18912)); t29787.next();) { Value b_18922 = t29787.now();
if ((((((!equal(get(b_18922, NM(60), SITE(19105)), a2_18913) && !truthy(({ const Value t29789 = still13_18916; !truthy(t29789) ? t29789 : Value(({ Value t29788 = get(get(b_18922, NM(60), SITE(19106)), NM(496), SITE(19107)); !equal(t29788, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_18922, NM(60), SITE(19108)), NM(1167), SITE(19109)), a2_18913)) && ({ Value t29790 = get(a2_18913, NM(1167), SITE(19110)); !equal(t29790, get(b_18922, NM(60), SITE(19111))); })) && !truthy(({ const Value t29791[] = {a2_18913, get(b_18922, NM(60), SITE(19112))}; call(G.own5_2194, undefined, t29791, uint32_t(2)); }))) && less(({ const Value t29792[] = {x_18914, z_18915, b_18922, get(get(b_18922, NM(60), SITE(19113)), NM(7), SITE(19114)), get(get(b_18922, NM(60), SITE(19115)), NM(493), SITE(19116)), ({ Value t29793 = add(w_18919, get(b_18922, NM(4), SITE(19117))); add(t29793, Value(G.AIR5_2193)); }), ({ Value t29794 = add(d_18920, get(b_18922, NM(550), SITE(19118))); add(t29794, Value(G.AIR5_2193)); })}; call(G.deep_2195, undefined, t29792, uint32_t(7)); }), Value(1.0), 0))) {
return b_18922;
}
}
return null;
}
// range 73089
Value f1979(Value l_19495, Value r4_19496, double x_19497, Value foot8_19498, Value tall2_19499, Value wa_19500, double n3_19501, Value lean6_19502, Value W9_19503, Value steep3_19504) { Globals& G = *now_; if (missing(steep3_19504)) steep3_19504 = Value(0.0); 
(void)f1978(l_19495, r4_19496, Value(x_19497), foot8_19498, tall2_19499, wa_19500, add(({ const Value t31120[] = {Value(1.5), Value(2.6)}; call(r4_19496, undefined, t31120, uint32_t(2)); }), steep3_19504), lean6_19502, undefined);
{ double i_19505 = 0.0;
for (; (i_19505 < n3_19501); (i_19505 = (i_19505 + 1.0))) {
{
double d_19506 = (less(call(r4_19496, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_19507 = ({ Value t31123 = ({ const Value t31122[] = {Value(0.25), Value(0.82)}; call(r4_19496, undefined, t31122, uint32_t(2)); }); (num(t31123) * (1.0 - (0.1 * i_19505))); }); double off3_19508 = (num(wa_19500) * num(({ const Value t31124[] = {Value(0.45), Value(1.25)}; call(r4_19496, undefined, t31124, uint32_t(2)); })));
(void)({ Value t31131 = ({ const Value t31125[] = {Value((x_19497 + (d_19506 * off3_19508))), Value((num(W9_19503) * 0.14)), Value((num(W9_19503) * 0.86))}; call(G.clamp4_264, undefined, t31125, uint32_t(3)); }); double t31132 = ({ double t31126 = (num(tall2_19499) * k_19507); (t31126 * (1.0 - ((0.35 * off3_19508) / num(wa_19500)))); }); double t31133 = (num(wa_19500) * num(({ const Value t31127[] = {Value(0.32), Value(0.62)}; call(r4_19496, undefined, t31127, uint32_t(2)); }))); Value t31134 = ({ const Value t31128[] = {Value(1.3), Value(2.4)}; call(r4_19496, undefined, t31128, uint32_t(2)); }); double t31135 = (num(lean6_19502) * num(({ const Value t31129[] = {Value(0.6), Value(1.3)}; call(r4_19496, undefined, t31129, uint32_t(2)); }))); f1978(l_19495, r4_19496, t31131, foot8_19498, Value(t31132), Value(t31133), t31134, Value(t31135), ({ const Value t31130[] = {Value((-0.04)), Value(0.12)}; call(r4_19496, undefined, t31130, uint32_t(2)); })); });
}
} }
return undefined;
}
// function 76799
Value w2048(const Call& c) { (void)c;   const double top3_20456 = num(c.fn->held_()[0]);  Value p_20461 = c[0]; 
return Value(less(element(p_20461, 1.0), Value((top3_20456 - 0.14)), 1));
}
// function 79007
Value w2076(const Call& c) { (void)c;   Box* flag3_20601 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20615 = c[0]; 
return Value((truthy(element(q2_20615, flag3_20601->v)) ? 1.0 : 0.0));
}
// function 79340
Value w2107(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20666 = c.fn->held_()[0]; const Value c2_20645 = c.fn->held_()[1]; const Value m3_20656 = c.fn->held_()[2]; const Value PX_20649 = c.fn->held_()[3]; const Value z_20655 = c.fn->held_()[4]; const Value PY_20650 = c.fn->held_()[5]; const Value world_20651 = c.fn->held_()[6];  Value X_20842 = c[0]; Value t_20843 = c[1]; Value i_20844 = c[2]; 
double v_20845 = ({ double t33723 = (num(t_20843) - 0.8); (t33723 * Jpow(num(({ const Value t33722[] = {sd_20666, Value(1062.0), i_20844}; call(G.hash_268, undefined, t33722, uint32_t(3)); })), 1.6)); }); double r4_20846 = (0.14 + (0.26 * num(({ const Value t33724[] = {sd_20666, Value(1063.0), i_20844}; call(G.hash_268, undefined, t33724, uint32_t(3)); })))); const Value t33725 = listOf(f2099(X_20842, Value(v_20845), PX_20649, z_20655, m3_20656, PY_20650, world_20651)); Value x_20847 = element(t33725, 0.0); Value y_20848 = element(t33725, 1.0);
{ double e_20849 = (-2.0);
for (; (e_20849 <= 2.0); (e_20849 = (e_20849 + 1.0))) {
{
(void)({ const Value t33727 = c2_20645; ({ const Value t33728[] = {add(x_20847, Value(((((e_20849 * 0.35) - 0.1) * r4_20846) * num(m3_20656)))), y_20848}; invoke(t33727, NM(326), SITE(21624), t33728, uint32_t(2)); }); });
(void)({ const Value t33729 = c2_20645; ({ const Value t33730[] = {add(x_20847, Value((((e_20849 * 0.62) * r4_20846) * num(m3_20656)))), Value((num(y_20848) - (((1.1 - ({ double t33731 = (0.16 * e_20849); (t33731 * e_20849); })) * r4_20846) * num(m3_20656))))}; invoke(t33729, NM(276), SITE(21625), t33730, uint32_t(2)); }); });
(void)({ const Value t33732 = c2_20645; ({ const Value t33733[] = {add(x_20847, Value(((((e_20849 * 0.35) + 0.1) * r4_20846) * num(m3_20656)))), y_20848}; invoke(t33732, NM(276), SITE(21626), t33733, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 79506
Value w2124(const Call& c) { (void)c;   const Value o_20875 = c.fn->held_()[0]; const Value c2_20876 = c.fn->held_()[1];  Value p_21009 = c[0]; Value x_21010 = c[1]; Value y_21011 = c[2]; Value k_21012 = c[3]; 
if ((equal(get(p_21009, NM(152), SITE(21767)), TX(85)) || equal(get(p_21009, NM(152), SITE(21768)), TX(86)))) {
(void)f2123(p_21009, x_21010, y_21011, k_21012, false, o_20875, c2_20876);
}
return undefined;
}
// at19 80122
Value f2167(Value X_21297, Value Q6_21264, Value X0_21266, Value dX_21268, Value M7_21265) { Globals& G = *now_; 
return ({ const Value t34481 = element(Q6_21264, ({ const Value t34480[] = {Value(Jround(((num(X_21297) - num(X0_21266)) / num(dX_21268)))), Value(0.0), M7_21265}; call(G.clamp11_2547, undefined, t34480, uint32_t(3)); })); truthy(t34481) ? t34481 : element(Q6_21264, 0.0); });
}
Value w2167(const Call& c) { (void)c; const Value Q6_21264 = c.fn->held_()[0]; const Value X0_21266 = c.fn->held_()[1]; const Value dX_21268 = c.fn->held_()[2]; const Value M7_21265 = c.fn->held_()[3]; return Value(f2167(c[0], Q6_21264, X0_21266, dX_21268, M7_21265)); }
// done2 80214
Value f2193(Box* l_21378, Value c2_21252, Value PX_21253, Value X0_21266, Value dX_21268, Box* mid6_21292, Value Q6_21264, Value a2_21377, Value PY_21254, Value H7_21270, Value b_21376, Value css12_21256, Value mixc18_21257, Value L5_21258) { 
if (less(lengthOf(l_21378->v, SITE(22251)), Value(1.0), 1)) {
{
(void)({ const Value t34579 = c2_21252; invoke(t34579, NM(119), SITE(22252), nullptr, uint32_t(0)); });
(void)({ const Value t34580 = l_21378->v; ({ const Value t34581[] = {Value(function(w2194, "", 2, {c2_21252, PX_21253, X0_21266, dX_21268, Value(reinterpret_cast<uint64_t>(mid6_21292), 0), Q6_21264, a2_21377, PY_21254, H7_21270}, 2))}; invoke(t34580, NM(21), SITE(22253), t34581, uint32_t(1)); }); });
for (Walk t34582(({ const Value t34583 = l_21378->v; invoke(t34583, NM(59), SITE(22254), nullptr, uint32_t(0)); })); t34582.next();) { Value i_21384 = t34582.now();
(void)({ const Value t34584 = c2_21252; ({ const Value t34585[] = {({ const Value t34586[] = {add(X0_21266, Value((num(i_21384) * num(dX_21268)))), Value(({ double t34587 = f2195(element(Q6_21264, i_21384)); (t34587 + (num(b_21376) * f2192(i_21384, Q6_21264))); }))}; call(PX_21253, undefined, t34586, uint32_t(2)); }), ({ const Value t34588[] = {({ const Value t34589[] = {add(X0_21266, Value((num(i_21384) * num(dX_21268))))}; call(H7_21270, undefined, t34589, uint32_t(1)); }), Value(({ double t34590 = f2195(element(Q6_21264, i_21384)); (t34590 + (num(b_21376) * f2192(i_21384, Q6_21264))); }))}; call(PY_21254, undefined, t34588, uint32_t(2)); })}; invoke(t34584, NM(276), SITE(22255), t34585, uint32_t(2)); }); });
}
(void)({ const Value t34591 = c2_21252; invoke(t34591, NM(277), SITE(22256), nullptr, uint32_t(0)); });
(void)({ const Value t34593 = ({ const Value t34592[] = {f2165(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc18_21257, L5_21258), Value(0.82)}; call(css12_21256, undefined, t34592, uint32_t(2)); }); set(c2_21252, NM(27), t34593, SITE(22257)); t34593; });
(void)({ const Value t34594 = c2_21252; invoke(t34594, NM(204), SITE(22258), nullptr, uint32_t(0)); });
}
}
(void)(l_21378->v = Value(array()));
return undefined;
}
// top3 82425
Value f2282(double up6_22454, double sh4_22455, Box* c2_22125, Value P16_22438, double Y2_22433, double nn_22437, double q2_22435, Value world_22127, Box* i_22429) { 
(void)({ const Value t37398 = c2_22125->v; ({ const Value t37399[] = {add(element(P16_22438, 0.0), Value(sh4_22455)), Value(Y2_22433)}; invoke(t37398, NM(326), SITE(23964), t37399, uint32_t(2)); }); });
double y02_22456 = Y2_22433;
{ double j_22457 = 1.0;
for (; (j_22457 <= nn_22437); (j_22457 = (j_22457 + 1.0))) {
{
double u_22458 = ((j_22457 - 0.5) / nn_22437); double env_22459 = Jpow(std::sin((M_PI * u_22458)), 0.7); double hj_22460 = (((q2_22435 * env_22459) * (0.5 + (1.15 * num(f2281((30.0 + j_22457), world_22127, i_22429))))) * up6_22454); double y12_22461 = ((j_22457 == nn_22437) ? Y2_22433 : (Y2_22433 - ({ double t37401 = ((q2_22435 * up6_22454) * Jpow(std::sin(((M_PI * j_22457) / nn_22437)), 0.8)); (t37401 * (0.28 + (0.4 * num(f2281((50.0 + j_22457), world_22127, i_22429))))); }))); Value a3_22462 = add(element(P16_22438, (j_22457 - 1.0)), Value(sh4_22455)); Value b1_22463 = add(element(P16_22438, j_22457), Value(sh4_22455)); double yt_22464 = (Jmin(y02_22456, y12_22461) - (hj_22460 * 0.62));
(void)({ const Value t37402 = c2_22125->v; ({ const Value t37403[] = {Value((num(a3_22462) - ((num(b1_22463) - num(a3_22462)) * 0.06))), Value(yt_22464), add(b1_22463, Value(((num(b1_22463) - num(a3_22462)) * 0.06))), Value(yt_22464), b1_22463, Value(y12_22461)}; invoke(t37402, NM(338), SITE(23965), t37403, uint32_t(6)); }); });
(void)(y02_22456 = y12_22461);
}
} }
return undefined;
}
// at19 82525
Value f2289(double i_22522, double N8_22520, Value band7_22519) { Globals& G = *now_; 
double u_22523 = ((i_22522 / N8_22520) * 5.0); double k2_22524 = Jmin(4.0, double(i32(u_22523) | i32(0.0))); Value p_22525 = element(band7_22519, k2_22524); Value n3_22526 = element(band7_22519, (k2_22524 + 1.0));
return listed({({ Value t37557 = element(p_22525, 0.0); add(t37557, Value((({ Value t37556 = element(n3_22526, 0.0); (num(t37556) - num(element(p_22525, 0.0))); }) * (u_22523 - k2_22524)))); }), ({ const Value t37558[] = {({ const Value t37559[] = {element(p_22525, 1.0)}; call(G.hex5_2565, undefined, t37559, uint32_t(1)); }), ({ const Value t37560[] = {element(n3_22526, 1.0)}; call(G.hex5_2565, undefined, t37560, uint32_t(1)); }), Value((u_22523 - k2_22524))}; call(G.mixc3_2567, undefined, t37558, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_22522 + 0.5)) / (N8_22520 + 1.0))), 0.6))});
}
// parcels 83425
Value f2339(double n3_22915, Value z_22916, double i0_22917, double N8_22918, Value x02_22919, double dx_22920, Box* FARS2_22256, Value world_22127, Box* f3_22146, Box* Y_22293, Box* land2_22143, Box* RG_22139, Box* PX_22161, Value box11_22126, Box* right2_22160, Box* seaNow_22251, Value rill_22207, Box* PY_22162, Box* c2_22125, Box* frost_22216, Box* L5_22183, Box* dry6_22217, Box* now4_22208, Box* doy_22172, Box* across4_22309, Box* tone3_22226, Box* carX_22156, Box* s2_22148, Box* dz_22138, Box* yh_22158, Box* H0_22155, Box* bare6_22174, Box* here3_22153, Box* snowy7_22215, Box* white2_22177, Box* ground8_22219, Box* w_22130, Box* sunX_22167, Box* airy2_22224, Value st6_22128) { Globals& G = *now_; 
Value z2_22921 = element(G.Z3_2636, (n3_22915 + 1.0));
if ((!truthy(z2_22921) || less(z2_22921, FARS2_22256->v, 0))) {
return undefined;
}
double W9_22922 = ((num(z_22916) * 0.42) + 26.0); double off4_22923 = (W9_22922 * num(({ const Value t38336[] = {get(world_22127, NM(492), SITE(24481)), Value(949.0), Value(n3_22915)}; call(G.hash_268, undefined, t38336, uint32_t(3)); }))); double a2_22924 = (std::floor((((i0_22917 * dx_22920) - off4_22923) / W9_22922)) - 1.0); double b_22925 = (std::ceil(((((i0_22917 + N8_22918) * dx_22920) - off4_22923) / W9_22922)) + 1.0); double dx2_22926 = ((G.STEP7_2637 * num(z2_22921)) / num(f3_22146->v));
{ double i_22932 = a2_22924;
for (; (i_22932 <= b_22925); (i_22932 = (i_22932 + 1.0))) {
{
double X_22933 = ((i_22932 * W9_22922) + off4_22923); const Value t38340 = listOf(({ const Value t38338 = world_22127; ({ const Value t38339[] = {Value(X_22933)}; invoke(t38338, NM(684), SITE(24482), t38339, uint32_t(1)); }); })); Value ka_22934 = element(t38340, 0.0); Value kb_22935 = element(t38340, 1.0); Value t_22936 = element(t38340, 2.0); Value R6_22937 = (less(({ const Value t38341[] = {get(world_22127, NM(492), SITE(24483)), Value(951.0), Value(i_22932), Value(n3_22915)}; call(G.hash_268, undefined, t38341, uint32_t(4)); }), t_22936, 0) ? kb_22935 : ka_22934); Value l_22938 = get(element(RG_22139->v, R6_22937), NM(1066), SITE(24484));
if (((!truthy(lengthOf(l_22938, SITE(24485))) || ({ Value t38343 = ({ const Value t38342[] = {get(world_22127, NM(492), SITE(24486)), Value((950.0 + n3_22915)), Value(i_22932)}; call(G.hash_268, undefined, t38342, uint32_t(3)); }); less(t38343, get(element(RG_22139->v, R6_22937), NM(1535), SITE(24487)), 1); })) || (less(z_22916, Value(300.0), 0) && ({ Value t38344 = f833(world_22127, Value((X_22933 + (W9_22922 / 2.0))), Value((-1.0))); less(t38344, Value((num(z_22916) - 36.0)), 0); })))) {
continue;
}
double xb_22939 = (X_22933 + (W9_22922 * (less(({ const Value t38345[] = {get(world_22127, NM(492), SITE(24488)), Value(955.0), Value(i_22932), Value(n3_22915)}; call(G.hash_268, undefined, t38345, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_22940 = listed({f2588(Value(X_22933), z_22916, carX_22156, s2_22148, f3_22146, dz_22138), f2588(Value(xb_22939), z_22916, carX_22156, s2_22148, f3_22146, dz_22138), f2588(Value(xb_22939), z2_22921, carX_22156, s2_22148, f3_22146, dz_22138), f2588(Value(X_22933), z2_22921, carX_22156, s2_22148, f3_22146, dz_22138)});
if ((({ double t38347 = ({ Value t38346 = element(p_22940, 1.0); Jmax(num(t38346), num(element(p_22940, 2.0))); }); less(Value(t38347), get(box11_22126, NM(7), SITE(24489)), 0); }) || less(Value(({ Value t38348 = element(p_22940, 0.0); Jmin(num(t38348), num(element(p_22940, 3.0))); })), right2_22160->v, 1))) {
continue;
}
if (truthy(({ const Value t38353 = ({ const Value t38349 = seaNow_22251->v; !truthy(t38349) ? t38349 : Value((less(f2341(X_22933, land2_22143, n3_22915, f3_22146, dx2_22926), Value(2.0), 0) || less(f2341(xb_22939, land2_22143, n3_22915, f3_22146, dx2_22926), Value(2.0), 0))); }); truthy(t38353) ? t38353 : ({ const Value t38352 = rill_22207; !truthy(t38352) ? t38352 : Value(((less(f2341(X_22933, land2_22143, n3_22915, f3_22146, dx2_22926), rill_22207, 0) || less(f2341(xb_22939, land2_22143, n3_22915, f3_22146, dx2_22926), rill_22207, 0)) || less(({ const Value t38350 = land2_22143->v; ({ const Value t38351[] = {Value(X_22933), z_22916}; invoke(t38350, NM(81), SITE(24490), t38351, uint32_t(2)); }); }), rill_22207, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t38365 = ({ Value t38355; t38355 = ({ const Value t38356 = get(land2_22143->v, NM(1499), SITE(24491)); if (t38356.none()) goto L38354; lengthOf(t38356, SITE(24492)); }); L38354: t38355; }); !truthy(t38365) ? t38365 : Value((((less(({ const Value t38357 = land2_22143->v; ({ const Value t38358[] = {Value(X_22933), z_22916}; invoke(t38357, NM(599), SITE(24493), t38358, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t38359 = land2_22143->v; ({ const Value t38360[] = {Value(xb_22939), z_22916}; invoke(t38359, NM(599), SITE(24494), t38360, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38361 = land2_22143->v; ({ const Value t38362[] = {Value(((X_22933 + xb_22939) / 2.0)), z_22916}; invoke(t38361, NM(599), SITE(24495), t38362, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38363 = land2_22143->v; ({ const Value t38364[] = {Value(((X_22933 + xb_22939) / 2.0)), z2_22921}; invoke(t38363, NM(599), SITE(24496), t38364, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_22941 = listed({f2340(Value(X_22933), dx_22920, i0_22917, N8_22918, Y_22293), f2340(Value(xb_22939), dx_22920, i0_22917, N8_22918, Y_22293), Value(f2589(f2341(xb_22939, land2_22143, n3_22915, f3_22146, dx2_22926), z2_22921, yh_22158, H0_22155, f3_22146, dz_22138)), Value(f2589(f2341(X_22933, land2_22143, n3_22915, f3_22146, dx2_22926), z2_22921, yh_22158, H0_22155, f3_22146, dz_22138))});
double open11_22942 = (({ double t38368 = ({ Value t38366 = element(y_22941, 2.0); (num(t38366) - num(element(y_22941, 1.0))); }); Jmax(t38368, ({ Value t38367 = element(y_22941, 3.0); (num(t38367) - num(element(y_22941, 0.0))); })); }) - 1.5);
if ((open11_22942 <= 0.0)) {
continue;
}
Value was_22943 = get(c2_22125->v, NM(30), SITE(24497));
(void)({ Value t38370 = c2_22125->v; ({ const double t38369 = (num(was_22943) * Jmin(1.0, (open11_22942 / 1.5))); set(t38370, NM(30), Value(t38369), SITE(24498)); t38369; }); });
Value q2_22944 = f2605(f2600(({ const Value t38371 = L5_22183->v; ({ const Value t38372[] = {({ const Value t38373[] = {get(get(world_22127, NM(104), SITE(24499)), NM(80), SITE(24500)), f2606(f2601(element(l_22938, double(i32(({ Value t38375 = ({ const Value t38374[] = {get(world_22127, NM(492), SITE(24501)), Value(952.0), Value(i_22932), Value(n3_22915)}; call(G.hash_268, undefined, t38374, uint32_t(4)); }); (num(t38375) * num(lengthOf(l_22938, SITE(24502)))); })) | i32(0.0))), doy_22172), world_22127, bare6_22174, doy_22172, here3_22153), doy_22172->v, ({ const Value t38376[] = {get(world_22127, NM(492), SITE(24503)), Value(956.0), Value(i_22932), Value(n3_22915)}; call(G.hash_268, undefined, t38376, uint32_t(4)); }), ({ const Value t38377[] = {get(world_22127, NM(492), SITE(24504)), Value(957.0), Value(i_22932), Value(n3_22915)}; call(G.hash_268, undefined, t38377, uint32_t(4)); })}; call(G.mown_1518, undefined, t38373, uint32_t(5)); })}; invoke(t38371, NM(193), SITE(24505), t38372, uint32_t(1)); }); }), L5_22183), undefined, snowy7_22215, white2_22177);
if (less(get(L5_22183->v, NM(863), SITE(24506)), Value(0.002), 1)) {
(void)({ Value t38379 = c2_22125->v; ({ const Value t38378 = f2330(z_22916, q2_22944, Value(less(z_22916, Value(400.0), 2)), Value(0.85), ground8_22219, c2_22125, box11_22126, right2_22160, L5_22183, w_22130, sunX_22167, airy2_22224, st6_22128, here3_22153); set(t38379, NM(27), t38378, SITE(24507)); t38378; }); });
} else {
(void)({ Value t38382 = c2_22125->v; ({ const Value t38381 = ({ const Value t38380[] = {f2609(z_22916, q2_22944, ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), Value(0.85)}; call(G.css2_2566, undefined, t38380, uint32_t(2)); }); set(t38382, NM(27), t38381, SITE(24508)); t38381; }); });
}
(void)({ const Value t38383 = c2_22125->v; invoke(t38383, NM(119), SITE(24509), nullptr, uint32_t(0)); });
(void)({ const Value t38384 = c2_22125->v; ({ const Value t38385[] = {element(p_22940, 0.0), add(element(y_22941, 0.0), Value(0.5))}; invoke(t38384, NM(326), SITE(24510), t38385, uint32_t(2)); }); });
(void)({ const Value t38386 = c2_22125->v; ({ const Value t38387[] = {Value((num(({ Value t38388 = element(p_22940, 0.0); add(t38388, element(p_22940, 1.0)); })) / 2.0)), add(f2340(Value(((X_22933 + xb_22939) / 2.0)), dx_22920, i0_22917, N8_22918, Y_22293), Value(0.5))}; invoke(t38386, NM(276), SITE(24511), t38387, uint32_t(2)); }); });
(void)({ const Value t38389 = c2_22125->v; ({ const Value t38390[] = {element(p_22940, 1.0), add(element(y_22941, 1.0), Value(0.5))}; invoke(t38389, NM(276), SITE(24512), t38390, uint32_t(2)); }); });
(void)({ const Value t38391 = c2_22125->v; ({ const Value t38392[] = {element(p_22940, 2.0), Value(({ Value t38393 = element(y_22941, 1.0); Jmax(num(t38393), num(element(y_22941, 2.0))); }))}; invoke(t38391, NM(276), SITE(24513), t38392, uint32_t(2)); }); });
(void)({ const Value t38394 = c2_22125->v; ({ const Value t38395[] = {element(p_22940, 3.0), Value(({ Value t38396 = element(y_22941, 0.0); Jmax(num(t38396), num(element(y_22941, 3.0))); }))}; invoke(t38394, NM(276), SITE(24514), t38395, uint32_t(2)); }); });
(void)({ const Value t38397[] = {Value(function(w2342, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.plain2_1087, undefined, t38397, uint32_t(1)); });
if (((less(z_22916, Value(500.0), 0) && !truthy(get(element(RG_22139->v, R6_22937), NM(1534), SITE(24515)))) && less(({ const Value t38398[] = {get(world_22127, NM(492), SITE(24516)), Value(953.0), Value(i_22932), Value(n3_22915)}; call(G.hash_268, undefined, t38398, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t38399 = c2_22125->v; invoke(t38399, NM(119), SITE(24517), nullptr, uint32_t(0)); });
{ double e_22945 = 1.0;
for (; (e_22945 < 7.0); (e_22945 = (e_22945 + 1.0))) {
{
double u_22946 = (e_22945 / 7.0);
(void)({ const Value t38401 = c2_22125->v; ({ const Value t38402[] = {({ const Value t38403[] = {element(p_22940, 0.0), element(p_22940, 1.0), Value(u_22946)}; call(G.mix3_265, undefined, t38403, uint32_t(3)); }), add(f2340(({ const Value t38404[] = {Value(X_22933), Value(xb_22939), Value(u_22946)}; call(G.mix3_265, undefined, t38404, uint32_t(3)); }), dx_22920, i0_22917, N8_22918, Y_22293), Value(1.0))}; invoke(t38401, NM(326), SITE(24518), t38402, uint32_t(2)); }); });
(void)({ const Value t38405 = c2_22125->v; ({ const Value t38406[] = {({ const Value t38407[] = {element(p_22940, 3.0), element(p_22940, 2.0), Value(u_22946)}; call(G.mix3_265, undefined, t38407, uint32_t(3)); }), Value(({ Value t38409 = element(y_22941, 0.0); Jmax(num(t38409), num(({ const Value t38408[] = {element(y_22941, 3.0), element(y_22941, 2.0), Value(u_22946)}; call(G.mix3_265, undefined, t38408, uint32_t(3)); }))); }))}; invoke(t38405, NM(276), SITE(24519), t38406, uint32_t(2)); }); });
}
} }
(void)({ Value t38413 = c2_22125->v; ({ const Value t38412 = ({ const Value t38410[] = {({ const Value t38411[] = {q2_22944, get(L5_22183->v, NM(104), SITE(24520)), Value(0.6)}; call(G.mixc3_2567, undefined, t38411, uint32_t(3)); }), Value(0.5)}; call(G.css2_2566, undefined, t38410, uint32_t(2)); }); set(t38413, NM(289), t38412, SITE(24521)); t38412; }); });
(void)({ const double t38414 = 0.7; set(c2_22125->v, NM(290), Value(t38414), SITE(24522)); t38414; });
(void)({ const Value t38415 = c2_22125->v; invoke(t38415, NM(291), SITE(24523), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38416 = was_22943; set(c2_22125->v, NM(30), t38416, SITE(24524)); t38416; });
}
} }
return undefined;
}
// function 84251
Value w2410(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39689 = c2_22125->v; invoke(t39689, NM(204), SITE(25217), nullptr, uint32_t(0)); });
}
// along4 85222
Value f2474(Value a2_23984, Value b_23985, Value d_23986) { 
Value l_23987 = listed({a2_23984});
{ double i_23988 = (std::floor((num(a2_23984) / num(d_23986))) + 1.0);
for (; ({ double t41208 = (i_23988 * num(d_23986)); (t41208 < (num(b_23985) - 0.01)); }); (i_23988 = (i_23988 + 1.0))) {
if (({ double t41209 = (i_23988 * num(d_23986)); less(Value(t41209), add(a2_23984, Value(0.01)), 1); })) {
(void)({ const Value t41210 = l_23987; ({ const Value t41211[] = {Value((i_23988 * num(d_23986)))}; invoke(t41210, NM(2), SITE(26095), t41211, uint32_t(1)); }); });
}
} }
(void)({ const Value t41212 = l_23987; ({ const Value t41213[] = {b_23985}; invoke(t41212, NM(2), SITE(26096), t41213, uint32_t(1)); }); });
return l_23987;
}
Value w2474(const Call& c) { (void)c;  return Value(f2474(c[0], c[1], c[2])); }
// rail4 85668
Value f2504(Value a2_24138, Value b_24139, Value z__24140, Value up__24141, Value alpha_24142, Value tip2_24143, Box* X0_22261, Box* X1_22262, Box* f3_22146, Box* dz_22138, Box* c2_22125, Box* along4_22357, Box* PX_22161, Box* PY_22162, Value world_22127, Box* L5_22183, Box* pale2_22221, Box* smear_22227, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
(void)(a2_24138 = Value(Jmax(num(a2_24138), num(X0_22261->v))));
(void)(b_24139 = Value(Jmin(num(b_24139), num(X1_22262->v))));
if (({ Value t41611 = b_24139; less(t41611, a2_24138, 2); })) {
return undefined;
}
Value zf_24144 = (equal(Value(kindOf(z__24140)), TX(543)) ? z__24140 : Value(function(w2505, "", 0, {z__24140}, 2))); Value z_24145 = ({ const Value t41612[] = {Value((num(({ Value t41613 = a2_24138; add(t41613, b_24139); })) / 2.0))}; call(zf_24144, undefined, t41612, uint32_t(1)); }); Value up6_24146 = up__24141; double m3_24148 = (num(f3_22146->v) / num(add(z_24145, dz_22138->v)));
(void)({ const Value t41614 = c2_22125->v; invoke(t41614, NM(119), SITE(26331), nullptr, uint32_t(0)); });
Value XS_24149 = ({ Value t41615 = a2_24138; f2474(t41615, b_24139, Value(3.0)); }); double n3_24150 = (num(lengthOf(XS_24149, SITE(26332))) - 1.0);
{ double i_24154 = 0.0;
for (; (i_24154 <= n3_24150); (i_24154 = (i_24154 + 1.0))) {
{
Value X_24155 = element(XS_24149, i_24154);
(void)({ const Value t41617 = c2_22125->v; const Value t41618 = element(t41617, (truthy(i_24154) ? TX(257) : TX(258))); ({ const Value t41619[] = {f2588(X_24155, ({ const Value t41620[] = {X_24155}; call(zf_24144, undefined, t41620, uint32_t(1)); }), carX_22156, s2_22148, f3_22146, dz_22138), Value(({ double t41625 = (num(({ Value t41623 = ({ const Value t41621 = world_22127; ({ const Value t41622[] = {X_24155}; invoke(t41621, NM(42), SITE(26333), t41622, uint32_t(1)); }); }); add(t41623, Value(f2506(X_24155, up__24141, tip2_24143))); })) - 0.16); f2589(Value(t41625), ({ const Value t41624[] = {X_24155}; call(zf_24144, undefined, t41624, uint32_t(1)); }), yh_22158, H0_22155, f3_22146, dz_22138); }))}; call(t41618, t41617, t41619, uint32_t(2)); }); });
}
} }
Value steel_24151 = ({ const Value t41626[] = {({ const Value t41627 = L5_22183->v; ({ const Value t41628[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t41627, NM(193), SITE(26334), t41628, uint32_t(1)); }); }), pale2_22221->v, Value(0.3)}; call(G.mixc3_2567, undefined, t41626, uint32_t(3)); });
(void)({ Value t41632 = c2_22125->v; ({ const Value t41631 = ({ const Value t41629[] = {({ const Value t41630[] = {steel_24151, G.BLACK8_2646, Value(0.22)}; call(G.mixc3_2567, undefined, t41630, uint32_t(3)); }), alpha_24142}; call(G.css2_2566, undefined, t41629, uint32_t(2)); }); set(t41632, NM(289), t41631, SITE(26335)); t41631; }); });
(void)({ const double t41633 = Jmax(1.2, (0.31 * m3_24148)); set(c2_22125->v, NM(290), Value(t41633), SITE(26336)); t41633; });
(void)({ const Value t41634 = c2_22125->v; invoke(t41634, NM(291), SITE(26337), nullptr, uint32_t(0)); });
if ((m3_24148 > 5.0)) {
{
(void)({ Value t41637 = c2_22125->v; ({ const Value t41636 = ({ const Value t41635[] = {steel_24151, alpha_24142}; call(G.css2_2566, undefined, t41635, uint32_t(2)); }); set(t41637, NM(289), t41636, SITE(26338)); t41636; }); });
(void)({ const Value t41638 = c2_22125->v; invoke(t41638, NM(35), SITE(26339), nullptr, uint32_t(0)); });
for (Walk t41639(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t41639.next();) { const Value t41640 = listOf(t41639.now()); Value e_24156 = element(t41640, 0.0); Value w2_24157 = element(t41640, 1.0);
{
(void)({ const Value t41641 = c2_22125->v; ({ const Value t41642[] = {Value(0.0), Value((num(e_24156) * m3_24148))}; invoke(t41641, NM(187), SITE(26340), t41642, uint32_t(2)); }); });
(void)({ Value t41644 = c2_22125->v; ({ const double t41643 = (num(w2_24157) * m3_24148); set(t41644, NM(290), Value(t41643), SITE(26341)); t41643; }); });
(void)({ const Value t41645 = c2_22125->v; invoke(t41645, NM(291), SITE(26342), nullptr, uint32_t(0)); });
(void)({ const Value t41646 = c2_22125->v; ({ const Value t41647[] = {Value(0.0), Value(((-num(e_24156)) * m3_24148))}; invoke(t41646, NM(187), SITE(26343), t41647, uint32_t(2)); }); });
}
}
(void)({ const Value t41648 = c2_22125->v; invoke(t41648, NM(40), SITE(26344), nullptr, uint32_t(0)); });
}
}
double fade2_24152 = (1.0 - num(({ const Value t41649[] = {Value((num(smear_22227->v) / 2.2))}; call(G.clamp4_264, undefined, t41649, uint32_t(1)); })));
if ((fade2_24152 > 0.03)) {
{
(void)({ const Value t41650 = c2_22125->v; invoke(t41650, NM(119), SITE(26345), nullptr, uint32_t(0)); });
{ double X_24158 = (std::ceil((num(a2_24138) / 4.0)) * 4.0);
for (; ({ double t41652 = X_24158; less(Value(t41652), b_24139, 0); }); (void)(X_24158 = (X_24158 + 4.0))) {
{
Value H7_24159 = ({ const Value t41653 = world_22127; ({ const Value t41654[] = {Value(X_24158)}; invoke(t41653, NM(42), SITE(26346), t41654, uint32_t(1)); }); }); Value x_24160 = ({ double t41656 = X_24158; f2588(Value(t41656), ({ const Value t41655[] = {Value(X_24158)}; call(zf_24144, undefined, t41655, uint32_t(1)); }), carX_22156, s2_22148, f3_22146, dz_22138); });
(void)({ const Value t41657 = c2_22125->v; ({ const Value t41658[] = {x_24160, Value(f2589(H7_24159, ({ const Value t41659[] = {Value(X_24158)}; call(zf_24144, undefined, t41659, uint32_t(1)); }), yh_22158, H0_22155, f3_22146, dz_22138))}; invoke(t41657, NM(326), SITE(26347), t41658, uint32_t(2)); }); });
(void)({ const Value t41660 = c2_22125->v; ({ const Value t41661[] = {x_24160, Value(({ Value t41663 = add(H7_24159, Value(Jmax(0.0, f2506(Value(X_24158), up__24141, tip2_24143)))); f2589(t41663, ({ const Value t41662[] = {Value(X_24158)}; call(zf_24144, undefined, t41662, uint32_t(1)); }), yh_22158, H0_22155, f3_22146, dz_22138); }))}; invoke(t41660, NM(276), SITE(26348), t41661, uint32_t(2)); }); });
}
} }
(void)({ Value t41669 = c2_22125->v; ({ const Value t41668 = ({ const Value t41664[] = {({ const Value t41665[] = {({ const Value t41666 = L5_22183->v; ({ const Value t41667[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t41666, NM(193), SITE(26349), t41667, uint32_t(1)); }); }), pale2_22221->v, Value(0.25)}; call(G.mixc3_2567, undefined, t41665, uint32_t(3)); }), Value((num(alpha_24142) * fade2_24152))}; call(G.css2_2566, undefined, t41664, uint32_t(2)); }); set(t41669, NM(289), t41668, SITE(26350)); t41668; }); });
(void)({ const double t41670 = Jmax(0.8, (0.1 * m3_24148)); set(c2_22125->v, NM(290), Value(t41670), SITE(26351)); t41670; });
(void)({ const Value t41671 = c2_22125->v; invoke(t41671, NM(291), SITE(26352), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2504(const Call& c) { (void)c; Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22127 = c.fn->held_()[8]; Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2504(c[0], c[1], c[2], c[3], c[4], c[5], X0_22261, X1_22262, f3_22146, dz_22138, c2_22125, along4_22357, PX_22161, PY_22162, world_22127, L5_22183, pale2_22221, smear_22227, carX_22156, s2_22148, yh_22158, H0_22155)); }
// function 82202
Value w2624(const Call& c) { (void)c;   const Value st6_22128 = c.fn->held_()[0]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22126 = c.fn->held_()[9]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22127 = c.fn->held_()[11]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_24825 = c.fn->held_()[79]; const Value mk_24826 = c.fn->held_()[80];  Value K2_24829 = c[0]; 
return f2623(({ const Value t43288 = K2_24829; truthy(t43288) ? t43288 : f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); }), paint4_24825, mk_24826);
}
// seaAt 82210
bool f2627(Value X_24838, Box* land2_22143, Value world_22127, Box* RG_22139) { 
if (f2626(X_24838, world_22127, RG_22139)) {
return true;
}
for (Walk t43301(({ const Value t43306 = ({ Value t43304; t43304 = ({ const Value t43305 = get(land2_22143->v, NM(1469), SITE(27326)); if (t43305.none()) goto L43303; get(t43305, NM(1425), SITE(27327)); }); L43303: t43304; }); truthy(t43306) ? t43306 : Value(array()); })); t43301.next();) { const Value t43302 = listOf(t43301.now()); Value a2_24839 = element(t43302, 0.0); Value b_24840 = element(t43302, 1.0);
if ((less(X_24838, a2_24839, 3) && less(X_24838, b_24840, 2))) {
return true;
}
}
return false;
}
Value w2627(const Call& c) { (void)c; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22127 = c.fn->held_()[1]; Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2627(c[0], land2_22143, world_22127, RG_22139)); }
// function 85534
Value w2691(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__22274 = c.fn->held_()[1]; const double M7_22263 = num(c.fn->held_()[2]); const Value edge8_22361 = c.fn->held_()[3]; const Value back6_22362 = c.fn->held_()[4]; const Value A3_22266 = c.fn->held_()[5]; const Value N__22267 = c.fn->held_()[6]; const Value P15_22264 = c.fn->held_()[7]; const double dX_22260 = num(c.fn->held_()[8]); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_22252 = c.fn->held_()[10]; const Value asphalt_22359 = c.fn->held_()[11]; Box* stop2_22281 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_22283 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_22258 = c.fn->held_()[15]; const Value st6_22128 = c.fn->held_()[16]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box11_22126 = c.fn->held_()[25]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_22127 = c.fn->held_()[27]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t43642 = WX_22184->v; ({ const Value t43643[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), made(SHAPE(497), {Value(function(w2692, "tracks", 0, {Q__22274, Value(M7_22263)}, 2)), edge8_22361, back6_22362, A3_22266, N__22267, P15_22264, Value(M7_22263), Value(dX_22260), FARS2_22256->v, Value(G.NEAR6_2639), lane3_22252, asphalt_22359, stop2_22281->v, blocked_22283->v, near14_22277->v, Q__22274, DIRTY_22258})}; invoke(t43642, NM(695), SITE(27549), t43643, uint32_t(2)); }); });
}
// function 86301
Value w2701(const Call& c) { (void)c;   const Value world_22127 = c.fn->held_()[0]; const Value g_25211 = c.fn->held_()[1]; const Value st6_22128 = c.fn->held_()[2]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22126 = c.fn->held_()[11]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t43681; t43681 = ({ const Value t43682 = get(world_22127, NM(104), SITE(27567)); const Value t43683 = get(t43682, NM(1502), SITE(27568)); if (t43683.none()) goto L43680; ({ const Value t43684[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), g_25211, Value(true)}; call(t43683, t43682, t43684, uint32_t(3)); }); }); L43680: t43681; });
}
// function 86949
Value w2738(const Call& c) { Globals& G = *now_; (void)c;   const Value p_25419 = c.fn->held_()[0]; const double half6_25422 = num(c.fn->held_()[1]); const Value air_25326 = c.fn->held_()[2];  Value m3_25423 = c[0]; Value o_25424 = c[1]; 
return Value(Jmin(num(m3_25423), num(({ const Value t44108[] = {Value(({ double t44110 = ((({ double t44109 = std::fabs((num(element(o_25424, 0.0)) - num(p_25419))); (t44109 - num(element(o_25424, 1.0))); }) - half6_25422) - 5.0); (t44110 / (truthy(air_25326) ? 2.0 : 8.0)); }))}; call(G.clamp4_264, undefined, t44108, uint32_t(1)); }))));
}
// X 88440
Value f2755(Value a2_25528, Value x_25503, Value m3_25505) { 
return add(x_25503, Value((num(a2_25528) * num(m3_25505))));
}
Value w2755(const Call& c) { (void)c; const Value x_25503 = c.fn->held_()[0]; const Value m3_25505 = c.fn->held_()[1]; return Value(f2755(c[0], x_25503, m3_25505)); }
// gab 88450
Value f2758(double a2_25533, double w2_25534, double H7_25535, double R6_25536, Value wall6_25537, Value roof6_25538, Value wood5_25539, Value walls2_25519, Value dim15_25514, Value css12_25508, Value mixc18_25509, Value K2_25502, Value o_25506, Value L5_25510, Value c2_25507, Value X_25516, Value Yb_25517, Value x_25503, Value m3_25505, Value y_25504) { 
(void)({ const Value t44400 = walls2_25519; ({ const Value t44401[] = {listed({Value(a2_25533), Value(w2_25534), Value(H7_25535), Value(R6_25536)})}; invoke(t44400, NM(2), SITE(28138), t44401, uint32_t(1)); }); });
(void)({ Value t44402 = listed({listed({Value(a2_25533), Value(0.0)}), listed({Value(a2_25533), Value(H7_25535)}), listed({Value((a2_25533 + (w2_25534 / 2.0))), Value((H7_25535 + R6_25536))}), listed({Value((a2_25533 + w2_25534)), Value(H7_25535)}), listed({Value((a2_25533 + w2_25534)), Value(0.0)})}); f2757(t44402, f2753(wall6_25537, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510), c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
if (truthy(wood5_25539)) {
(void)({ Value t44403 = listed({listed({Value(a2_25533), Value((H7_25535 * 0.45))}), listed({Value(a2_25533), Value(H7_25535)}), listed({Value((a2_25533 + (w2_25534 / 2.0))), Value((H7_25535 + R6_25536))}), listed({Value((a2_25533 + w2_25534)), Value(H7_25535)}), listed({Value((a2_25533 + w2_25534)), Value((H7_25535 * 0.45))})}); f2757(t44403, f2753(wood5_25539, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510), c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
}
(void)({ Value t44404 = listed({listed({Value((a2_25533 - 0.9)), Value((H7_25535 - 0.6))}), listed({Value((a2_25533 + (w2_25534 / 2.0))), Value(((H7_25535 + R6_25536) + 0.5))}), listed({Value(((a2_25533 + w2_25534) + 0.9)), Value((H7_25535 - 0.6))}), listed({Value((a2_25533 + (w2_25534 / 2.0))), Value(((H7_25535 + R6_25536) - 0.5))})}); f2757(t44404, f2754(roof6_25538, K2_25502, dim15_25514, css12_25508, mixc18_25509, o_25506, L5_25510), c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
return undefined;
}
// lit 88563
Value w2762(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25548 = c.fn->held_()[0];   
return ({ const Value t44430 = K2_25548; ({ const Value t44431[] = {G.WARM4_1157, Value(0.0)}; invoke(t44430, NM(555), SITE(28168), t44431, uint32_t(2)); }); });
}
// r4 90110
Value f2781(double n4_25661, Value o_25640) { Globals& G = *now_; 
return ({ const Value t44693[] = {get(o_25640, NM(492), SITE(28356)), Value(n4_25661)}; call(G.hash_268, undefined, t44693, uint32_t(2)); });
}
// boards12 91455
Value f2831(double a2_25997, double b_25998, double h0_25999, double h1_26000, bool all6_25992, Value P15_25981, Value K2_25980) { Globals& G = *now_; 
if (!all6_25992) {
return undefined;
}
Value l_26001 = Value(array());
{ double y_26002 = (h0_25999 + 0.4);
for (; (y_26002 < h1_26000); (void)(y_26002 = (y_26002 + 0.5))) {
(void)({ const Value t45469 = l_26001; ({ const Value t45470[] = {listed({listed({Value(a2_25997), Value(y_26002)}), listed({Value(b_25998), Value(y_26002)})})}; invoke(t45469, NM(2), SITE(28802), t45470, uint32_t(1)); }); });
} }
(void)({ const Value t45471 = P15_25981; ({ const Value t45472[] = {l_26001, ({ const Value t45473 = K2_25980; ({ const Value t45474[] = {G.BLACK9_2832, Value(0.13)}; invoke(t45473, NM(555), SITE(28803), t45474, uint32_t(2)); }); }), Value(0.6)}; invoke(t45471, NM(210), SITE(28804), t45472, uint32_t(3)); }); });
return undefined;
}
// foot8 92230
Value f2882(Value K3_26410, Value P16_26411, Value glow_2_26412, Value k_26371, Value W9_26369, Value H7_26370, Value tops2_26379) { Globals& G = *now_; 
if (equal(k_26371, Value(6.0))) {
for (Walk t46130(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t46130.next();) { const Value t46131 = listOf(t46130.now()); Value a2_26413 = element(t46131, 0.0); Value h4_26414 = element(t46131, 1.0);
{
double w_26415 = 0.32; double d_26416 = ((w_26415 * 0.3) * num(W9_26369));
(void)({ const Value t46132[] = {K3_26410, P16_26411, listed({listed({Value((num(W9_26369) * num(a2_26413))), Value(0.0)}), listed({Value((num(W9_26369) * num(a2_26413))), Value(((num(H7_26370) * num(h4_26414)) - d_26416))}), listed({Value((num(W9_26369) * num(add(a2_26413, Value((w_26415 * 0.2)))))), Value((num(H7_26370) * num(h4_26414)))}), listed({Value((num(W9_26369) * num(add(a2_26413, Value((w_26415 * 0.8)))))), Value((num(H7_26370) * num(h4_26414)))}), listed({Value((num(W9_26369) * num(add(a2_26413, Value(w_26415))))), Value(((num(H7_26370) * num(h4_26414)) - d_26416))}), listed({Value((num(W9_26369) * num(add(a2_26413, Value(w_26415))))), Value(0.0)})}), glow_2_26412, Value(0.42)}; call(G.LIT5_2928, undefined, t46132, uint32_t(5)); });
}
}
} else {
(void)({ const Value t46133[] = {K3_26410, P16_26411, ({ Arr* t46134 = array(3); t46134->push(listed({Value(0.0), Value(0.0)})); spread(t46134, ({ const Value t46135 = tops2_26379; ({ const Value t46136[] = {Value(function(w2883, "", 1, {W9_26369, H7_26370}, 2))}; invoke(t46135, NM(16), SITE(29195), t46136, uint32_t(1)); }); })); t46134->push(listed({W9_26369, Value(0.0)})); Value{t46134}; }), glow_2_26412, Value(0.42)}; call(G.LIT5_2928, undefined, t46133, uint32_t(5)); });
}
return undefined;
}
// water2 99640
Value f3032(Value K2_27360) { Globals& G = *now_; 
const Value t48315 = K2_27360; needObject(t48315); Value c2_27361 = get(t48315, NM(186), SITE(30491)); Value css12_27362 = get(t48315, NM(555), SITE(30492)); Value mixc18_27363 = get(t48315, NM(556), SITE(30493)); Value L5_27364 = get(t48315, NM(207), SITE(30494)); Value PX_27365 = get(t48315, NM(592), SITE(30495)); Value PY_27366 = get(t48315, NM(593), SITE(30496)); Value f3_27367 = get(t48315, NM(116), SITE(30497)); Value dz_27368 = get(t48315, NM(587), SITE(30498)); Value box11_27369 = get(t48315, NM(476), SITE(30499)); Value right2_27370 = get(t48315, NM(595), SITE(30500)); Value world_27371 = get(t48315, NM(500), SITE(30501)); Value tone3_27372 = get(t48315, NM(372), SITE(30502)); Value sd_27373 = get(world_27371, NM(492), SITE(30503)); Value top3_27375 = Value(array()); double step5_27376 = 12.0;
bool any2_27377 = false;
{ double x_27390 = (num(get(box11_27369, NM(7), SITE(30504))) - 6.0);
for (; ({ double t48317 = x_27390; less(Value(t48317), add(add(right2_27370, Value(6.0)), Value(step5_27376)), 2); }); (void)(x_27390 = (x_27390 + step5_27376))) {
{
Value zf_27391 = Value(330.0); Value X_27392 = Value(0.0);
{ double e_27393 = 0.0;
for (; (e_27393 < 3.0); (e_27393 = (e_27393 + 1.0))) {
{
(void)(X_27392 = ({ Value t48322 = get(K2_27360, NM(103), SITE(30505)); add(t48322, Value((({ double t48321 = ({ double t48320 = x_27390; (t48320 - num(({ const Value t48319[] = {get(K2_27360, NM(103), SITE(30506)), Value(30.0)}; call(PX_27365, undefined, t48319, uint32_t(2)); }))); }); (t48321 * num(add(zf_27391, dz_27368))); }) / num(f3_27367)))); }));
(void)(zf_27391 = element(f3033(X_27392, sd_27373, world_27371), 1.0));
}
} }
if (less(zf_27391, Value(100.0), 1)) {
(void)(any2_27377 = true);
}
(void)({ const Value t48323 = top3_27375; ({ const Value t48324[] = {listed({Value(x_27390), ({ const Value t48325[] = {Value(G.RIVER2_3138), zf_27391}; call(PY_27366, undefined, t48325, uint32_t(2)); }), X_27392, zf_27391})}; invoke(t48323, NM(2), SITE(30507), t48324, uint32_t(1)); }); });
}
} }
if (!any2_27377) {
return undefined;
}
Value y12_27378 = ({ const Value t48326[] = {Value(G.RIVER2_3138), Value(74.0)}; call(PY_27366, undefined, t48326, uint32_t(2)); }); double y02_27379 = num(({ const Value t48327 = global(NM(14), SITE(30508)); ({ Arr* t48328 = array(1); spread(t48328, ({ const Value t48329 = top3_27375; ({ const Value t48330[] = {Value(function(w3035, "", 1, {}, 2))}; invoke(t48329, NM(16), SITE(30509), t48330, uint32_t(1)); }); })); const Value t48328r = invoke(t48327, NM(134), SITE(30510), t48328->a, uint32_t(t48328->n)); keep(t48328); t48328r; }); })); Value g_27380 = ({ const Value t48331 = c2_27361; ({ const Value t48332[] = {Value(0.0), Value(y02_27379), Value(0.0), Value(Jmax(num(y12_27378), (y02_27379 + 4.0)))}; invoke(t48331, NM(301), SITE(30511), t48332, uint32_t(4)); }); }); Value trees4_27381 = ({ const Value t48333[] = {({ const Value t48334[] = {Value(480.0), ({ const Value t48335 = L5_27364; ({ const Value t48336[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t48335, NM(193), SITE(30512), t48336, uint32_t(1)); }); })}; call(tone3_27372, undefined, t48334, uint32_t(2)); }), get(L5_27364, NM(104), SITE(30513)), Value(0.3)}; call(mixc18_27363, undefined, t48333, uint32_t(3)); }); Value sky3_27382 = ({ const Value t48337[] = {get(L5_27364, NM(13), SITE(30514)), get(L5_27364, NM(579), SITE(30515)), Value(0.6)}; call(mixc18_27363, undefined, t48337, uint32_t(3)); }); Value mud_27383 = ({ const Value t48338[] = {sky3_27382, ({ const Value t48339 = L5_27364; ({ const Value t48340[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t48339, NM(193), SITE(30516), t48340, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_27363, undefined, t48338, uint32_t(3)); });
(void)({ const Value t48341 = g_27380; ({ const Value t48342[] = {Value(0.0), ({ const Value t48343[] = {({ const Value t48344[] = {trees4_27381, mud_27383, Value(0.2)}; call(mixc18_27363, undefined, t48344, uint32_t(3)); })}; call(css12_27362, undefined, t48343, uint32_t(1)); })}; invoke(t48341, NM(45), SITE(30517), t48342, uint32_t(2)); }); });
(void)({ const Value t48345 = g_27380; ({ const Value t48346[] = {Value(0.22), ({ const Value t48347[] = {({ const Value t48348[] = {trees4_27381, mud_27383, Value(0.75)}; call(mixc18_27363, undefined, t48348, uint32_t(3)); })}; call(css12_27362, undefined, t48347, uint32_t(1)); })}; invoke(t48345, NM(45), SITE(30518), t48346, uint32_t(2)); }); });
(void)({ const Value t48349 = g_27380; ({ const Value t48350[] = {Value(0.7), ({ const Value t48351[] = {mud_27383}; call(css12_27362, undefined, t48351, uint32_t(1)); })}; invoke(t48349, NM(45), SITE(30519), t48350, uint32_t(2)); }); });
(void)({ const Value t48352 = g_27380; ({ const Value t48353[] = {Value(1.0), ({ const Value t48354[] = {({ const Value t48355[] = {mud_27383, get(L5_27364, NM(104), SITE(30520)), Value(0.3)}; call(mixc18_27363, undefined, t48355, uint32_t(3)); })}; call(css12_27362, undefined, t48354, uint32_t(1)); })}; invoke(t48352, NM(45), SITE(30521), t48353, uint32_t(2)); }); });

(void)f3036(c2_27361, top3_27375, y12_27378);
(void)({ const Value t48356 = g_27380; set(c2_27361, NM(27), t48356, SITE(30522)); t48356; });
(void)({ const Value t48357 = c2_27361; invoke(t48357, NM(204), SITE(30523), nullptr, uint32_t(0)); });
(void)f524(K2_27360, 0.7);
(void)({ const Value t48358 = c2_27361; invoke(t48358, NM(35), SITE(30524), nullptr, uint32_t(0)); });
(void)f3036(c2_27361, top3_27375, y12_27378);
(void)({ const Value t48359 = c2_27361; invoke(t48359, NM(121), SITE(30525), nullptr, uint32_t(0)); });
(void)({ const Value t48360 = c2_27361; invoke(t48360, NM(119), SITE(30526), nullptr, uint32_t(0)); });
(void)({ const Value t48361 = top3_27375; ({ const Value t48362[] = {Value(function(w3037, "", 2, {c2_27361}, 2))}; invoke(t48361, NM(21), SITE(30527), t48362, uint32_t(1)); }); });
(void)({ const Value t48367 = ({ const Value t48363[] = {({ const Value t48364[] = {Value(330.0), ({ const Value t48365 = L5_27364; ({ const Value t48366[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t48365, NM(193), SITE(30528), t48366, uint32_t(1)); }); })}; call(tone3_27372, undefined, t48364, uint32_t(2)); }), Value(0.8)}; call(css12_27362, undefined, t48363, uint32_t(2)); }); set(c2_27361, NM(289), t48367, SITE(30529)); t48367; });
(void)({ const double t48368 = 2.4; set(c2_27361, NM(290), Value(t48368), SITE(30530)); t48368; });
(void)({ const Value t48369 = c2_27361; invoke(t48369, NM(291), SITE(30531), nullptr, uint32_t(0)); });
{ double j_27400 = std::floor(((num(get(K2_27360, NM(103), SITE(30532))) - 300.0) / 420.0));
for (; ({ double t48371 = j_27400; (t48371 <= (num(add(get(K2_27360, NM(103), SITE(30533)), Value(500.0))) / 420.0)); }); (j_27400 = (j_27400 + 1.0))) {
{
if (less(({ const Value t48372[] = {sd_27373, Value(1840.0), Value(j_27400)}; call(G.hash_268, undefined, t48372, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27401 = (num(({ double t48374 = j_27400; add(Value(t48374), ({ const Value t48373[] = {sd_27373, Value(1841.0), Value(j_27400)}; call(G.hash_268, undefined, t48373, uint32_t(3)); })); })) * 420.0); const Value t48375 = listOf(f3033(Value(X_27401), sd_27373, world_27371)); Value a2_27402 = element(t48375, 0.0); Value b_27403 = element(t48375, 1.0);
if (less(b_27403, Value(200.0), 0)) {
continue;
}
Value z_27404 = ({ const Value t48376[] = {a2_27402, b_27403, Value((0.35 + (0.4 * num(({ const Value t48377[] = {sd_27373, Value(1842.0), Value(j_27400)}; call(G.hash_268, undefined, t48377, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t48376, uint32_t(3)); }); double m3_27405 = (num(f3_27367) / num(add(z_27404, dz_27368))); double w_27406 = ((18.0 + (26.0 * num(({ const Value t48378[] = {sd_27373, Value(1843.0), Value(j_27400)}; call(G.hash_268, undefined, t48378, uint32_t(3)); })))) * m3_27405); Value x_27407 = ({ const Value t48379[] = {Value(X_27401), z_27404}; call(PX_27365, undefined, t48379, uint32_t(2)); }); Value y_27408 = ({ const Value t48380[] = {Value(G.RIVER2_3138), z_27404}; call(PY_27366, undefined, t48380, uint32_t(2)); });
(void)({ const Value t48381 = c2_27361; invoke(t48381, NM(119), SITE(30534), nullptr, uint32_t(0)); });
(void)({ const Value t48382 = c2_27361; ({ const Value t48383[] = {x_27407, y_27408, Value(w_27406), Value(Jmax(1.3, (0.9 * m3_27405))), Value(0.0), Value(0.0), Value(G.TAU39_3096)}; invoke(t48382, NM(324), SITE(30535), t48383, uint32_t(7)); }); });
(void)({ const Value t48388 = ({ const Value t48384[] = {({ const Value t48385[] = {z_27404, ({ const Value t48386 = L5_27364; ({ const Value t48387[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t48386, NM(193), SITE(30536), t48387, uint32_t(1)); }); })}; call(tone3_27372, undefined, t48385, uint32_t(2)); }), Value(0.95)}; call(css12_27362, undefined, t48384, uint32_t(2)); }); set(c2_27361, NM(27), t48388, SITE(30537)); t48388; });
(void)({ const Value t48389 = c2_27361; invoke(t48389, NM(204), SITE(30538), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48390[] = {K2_27360, made(SHAPE(525), {Value(G.RIVER2_3138), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_7366, undefined, t48390, uint32_t(2)); });
(void)({ const Value t48391 = c2_27361; invoke(t48391, NM(40), SITE(30539), nullptr, uint32_t(0)); });
return undefined;
}
// paddies 101164
Value f3093(Value K2_27836, Value n3_27837, Value z_27838, Value i0_27839, Value N8_27840, Value x02_27841, Value dx_27842, Value SP_27843, Value Y_27844) { Globals& G = *now_; 
const Value t49245 = K2_27836; needObject(t49245); Value c2_27845 = get(t49245, NM(186), SITE(31082)); Value L5_27846 = get(t49245, NM(207), SITE(31083)); Value css12_27847 = get(t49245, NM(555), SITE(31084)); Value mixc18_27848 = get(t49245, NM(556), SITE(31085)); Value world_27849 = get(t49245, NM(500), SITE(31086)); Value land2_27850 = get(t49245, NM(104), SITE(31087)); Value PX_27851 = get(t49245, NM(592), SITE(31088)); Value PY_27852 = get(t49245, NM(593), SITE(31089)); Value tone3_27853 = get(t49245, NM(372), SITE(31090)); Value W9_27854 = element(G.PLOT_3221, z_27838); Value z2_27855 = ({ const Value t49248 = ({ Value t49246 = G.ROWS4_3180; element(t49246, add(n3_27837, Value(1.0))); }); !t49248.none() ? t49248 : add(({ const Value t49247[] = {get(K2_27836, NM(500), SITE(31091)), get(K2_27836, NM(103), SITE(31092)), Value((-1.0))}; call(G.tarAt_1498, undefined, t49247, uint32_t(3)); }), Value(4.5)); }); Value sd_27856 = get(world_27849, NM(492), SITE(31093)); Value d0_27857 = ({ const Value t49249[] = {K2_27836}; call(G.dayOf_3184, undefined, t49249, uint32_t(1)); }); double dx2_27858 = ({ double t49250 = (num(get(K2_27836, NM(1594), SITE(31094))) * num(z2_27855)); (t49250 / num(get(K2_27836, NM(116), SITE(31095)))); }); Value bunds_27861 = Value(array()); Value row9_27862 = Value(object()); double m3_27863 = ({ Value t49251 = get(K2_27836, NM(116), SITE(31096)); (num(t49251) / num(add(z2_27855, get(K2_27836, NM(587), SITE(31097))))); });
{ Box* i_27869 = box(Value((std::floor(((num(i0_27839) * num(dx_27842)) / num(W9_27854))) - 1.0))); double b_27870 = (std::ceil(((num(add(i0_27839, N8_27840)) * num(dx_27842)) / num(W9_27854))) + 1.0);
for (bool t49252 = false;; t49252 = true) { if (t49252) { i_27869 = box(i_27869->v); (i_27869->v = Value((num(i_27869->v) + 1.0)));
 } if (!less(i_27869->v, Value(b_27870), 2)) break;
{
double X_27872 = (num(({ Value t49253 = i_27869->v; add(t49253, Value((0.22 * num(f3096(9.0, sd_27856, i_27869, n3_27837))))); })) * num(W9_27854)); double xb_27873 = (num(({ Value t49255 = add(i_27869->v, Value(1.0)); add(t49255, Value((0.22 * num(({ const Value t49254[] = {sd_27856, Value(1409.0), add(i_27869->v, Value(1.0)), n3_27837}; call(G.hash_268, undefined, t49254, uint32_t(4)); }))))); })) * num(W9_27854));
if (((less(({ const Value t49256 = world_27849; ({ const Value t49257[] = {Value(((X_27872 + xb_27873) / 2.0)), Value(function(w3097, "", 1, {}, 2))}; invoke(t49256, NM(267), SITE(31098), t49257, uint32_t(2)); }); }), Value(0.75), 0) || less(f3096(0.0, sd_27856, i_27869, n3_27837), Value(0.93), 1)) || less(({ const Value t49258 = land2_27850; ({ const Value t49259[] = {Value(X_27872), z_27838}; invoke(t49258, NM(599), SITE(31099), t49259, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_27874 = ({ const Value t49260[] = {Value(X_27872), z_27838}; call(PX_27851, undefined, t49260, uint32_t(2)); }); Value r12_27875 = ({ const Value t49261[] = {Value(xb_27873), z_27838}; call(PX_27851, undefined, t49261, uint32_t(2)); }); Value l2_27876 = ({ const Value t49262[] = {Value(X_27872), z2_27855}; call(PX_27851, undefined, t49262, uint32_t(2)); }); Value r22_27877 = ({ const Value t49263[] = {Value(xb_27873), z2_27855}; call(PX_27851, undefined, t49263, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_27875), num(r22_27877))), get(get(K2_27836, NM(476), SITE(31100)), NM(7), SITE(31101)), 0) || less(Value(Jmin(num(l1_27874), num(l2_27876))), get(K2_27836, NM(595), SITE(31102)), 1))) {
continue;
}
Value ya_27878 = f3094(X_27872, dx_27842, i0_27839, N8_27840, Y_27844); Value yb_27879 = f3094(xb_27873, dx_27842, i0_27839, N8_27840, Y_27844); Value yc_27880 = f3095(X_27872, PY_27852, n3_27837, land2_27850, K2_27836, dx2_27858, z2_27855); Value yd_27881 = f3095(xb_27873, PY_27852, n3_27837, land2_27850, K2_27836, dx2_27858, z2_27855);
if ((less(yc_27880, add(ya_27878, Value(0.8)), 0) && less(yd_27881, add(yb_27879, Value(0.8)), 0))) {
continue;
}
const Value t49264 = listOf(f3092(add(d0_27857, Value(((num(f3096(1.0, sd_27856, i_27869, n3_27837)) - 0.5) * 34.0))), undefined)); Value k_27882 = element(t49264, 0.0); Value u_27883 = element(t49264, 1.0);
bool wet7_27886 = ((equal(k_27882, TX(496)) || equal(k_27882, TX(50))) || ((equal(k_27882, TX(2181)) && less(get(get(K2_27836, NM(501), SITE(31103)), NM(754), SITE(31104)), Value(0.4), 1)) && less(f3096(2.0, sd_27856, i_27869, n3_27837), Value(0.6), 0)));
(void)f3099(0.0, 1.0, 0.0, 1.0, c2_27845, l1_27874, r12_27875, l2_27876, r22_27877, ya_27878, yb_27879, yc_27880, yd_27881);
if (wet7_27886) {
{
(void)({ const Value t49266 = ({ const Value t49265[] = {K2_27836}; call(G.sheen_3220, undefined, t49265, uint32_t(1)); }); set(c2_27845, NM(27), t49266, SITE(31105)); t49266; });
(void)({ const Value t49267[] = {Value(function(w3100, "", 0, {c2_27845}, 2))}; call(G.plain2_1087, undefined, t49267, uint32_t(1)); });
if (equal(k_27882, TX(50))) {
{
(void)({ const Value t49272 = ({ const Value t49268[] = {({ const Value t49269[] = {z_27838, ({ const Value t49270 = L5_27846; ({ const Value t49271[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t49270, NM(193), SITE(31106), t49271, uint32_t(1)); }); })}; call(tone3_27853, undefined, t49269, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_27883))))}; call(css12_27847, undefined, t49268, uint32_t(2)); }); set(c2_27845, NM(27), t49272, SITE(31107)); t49272; });
(void)({ const Value t49273[] = {Value(function(w3101, "", 0, {c2_27845}, 2))}; call(G.plain2_1087, undefined, t49273, uint32_t(1)); });
}
}
}
} else {
{
Value q2_27895 = (equal(k_27882, TX(57)) ? ({ const Value t49274[] = {({ const Value t49275[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_27883}; call(mixc18_27848, undefined, t49275, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f3096(3.0, sd_27856, i_27869, n3_27837)) * 0.5))}; call(mixc18_27848, undefined, t49274, uint32_t(3)); }) : (equal(k_27882, TX(2180)) ? ({ const Value t49276[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t49277[] = {add(u_27883, Value((0.3 * (num(f3096(3.0, sd_27856, i_27869, n3_27837)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t49277, uint32_t(3)); })}; call(mixc18_27848, undefined, t49276, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t49284 = ({ const Value t49278[] = {({ const Value t49279[] = {z_27838, ({ const Value t49280 = L5_27846; ({ const Value t49281[] = {({ const Value t49282 = K2_27836; ({ const Value t49283[] = {q2_27895}; invoke(t49282, NM(628), SITE(31108), t49283, uint32_t(1)); }); })}; invoke(t49280, NM(193), SITE(31109), t49281, uint32_t(1)); }); })}; call(tone3_27853, undefined, t49279, uint32_t(2)); })}; call(css12_27847, undefined, t49278, uint32_t(1)); }); set(c2_27845, NM(27), t49284, SITE(31110)); t49284; });
(void)({ const Value t49285[] = {Value(function(w3102, "", 0, {c2_27845}, 2))}; call(G.plain2_1087, undefined, t49285, uint32_t(1)); });
}
}
if ((less(z_27838, Value(260.0), 2) && less(get(L5_27846, NM(576), SITE(31111)), Value(0.05), 1))) {
{
Value e1_27896 = ({ const Value t49286[] = {Value(Jround(({ double t49287 = (num(r22_27877) - num(l2_27876)); (t49287 / (equal(k_27882, TX(57)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_264, undefined, t49286, uint32_t(3)); }); Value col_27897 = (equal(k_27882, TX(50)) ? ({ const Value t49288 = L5_27846; ({ const Value t49289[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t49288, NM(193), SITE(31112), t49289, uint32_t(1)); }); }) : (equal(k_27882, TX(496)) ? ({ const Value t49290 = L5_27846; ({ const Value t49291[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t49290, NM(193), SITE(31113), t49291, uint32_t(1)); }); }) : (equal(k_27882, TX(2181)) ? ({ const Value t49292 = L5_27846; ({ const Value t49293[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t49292, NM(193), SITE(31114), t49293, uint32_t(1)); }); }) : (equal(k_27882, TX(2180)) ? ({ const Value t49294 = L5_27846; ({ const Value t49295[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t49294, NM(193), SITE(31115), t49295, uint32_t(1)); }); }) : ({ const Value t49296 = L5_27846; ({ const Value t49297[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t49296, NM(193), SITE(31116), t49297, uint32_t(1)); }); }))))); Value key7_27898 = k_27882;
Value G23_27899 = ({ const Value t49299 = row9_27862; const Value t49300 = key7_27898; Value t49298 = element(t49299, t49300); if (!truthy(t49298)) { t49298 = made(SHAPE(529), {col_27897, Value(array())}); put(t49299, t49300, t49298); } t49298; });
{ double e_27900 = 1.0;
for (; less(Value(e_27900), e1_27896, 0); (e_27900 = (e_27900 + 1.0))) {
if ((!equal(k_27882, TX(496)) || (Jmod(e_27900, 4.0) == 0.0))) {
(void)({ const Value t49302 = get(G23_27899, NM(117), SITE(31117)); ({ const Value t49303[] = {listed({f3098((e_27900 / num(e1_27896)), 0.04, l1_27874, r12_27875, l2_27876, r22_27877, ya_27878, yb_27879, yc_27880, yd_27881), f3098(({ double t49304 = (e_27900 / num(e1_27896)); (t49304 + (0.012 * (num(f3096(4.0, sd_27856, i_27869, n3_27837)) - 0.5))); }), 0.97, l1_27874, r12_27875, l2_27876, r22_27877, ya_27878, yb_27879, yc_27880, yd_27881)})}; invoke(t49302, NM(2), SITE(31118), t49303, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t49305 = bunds_27861; ({ const Value t49306[] = {listed({f3098(0.0, 0.0, l1_27874, r12_27875, l2_27876, r22_27877, ya_27878, yb_27879, yc_27880, yd_27881), f3098(0.0, 1.0, l1_27874, r12_27875, l2_27876, r22_27877, ya_27878, yb_27879, yc_27880, yd_27881)}), listed({f3098(0.0, 1.0, l1_27874, r12_27875, l2_27876, r22_27877, ya_27878, yb_27879, yc_27880, yd_27881), f3098(1.0, 1.0, l1_27874, r12_27875, l2_27876, r22_27877, ya_27878, yb_27879, yc_27880, yd_27881)})}; invoke(t49305, NM(2), SITE(31119), t49306, uint32_t(2)); }); });
if ((less(f3096(5.0, sd_27856, i_27869, n3_27837), Value(0.5), 0) && less(z_27838, Value(400.0), 0))) {
(void)({ const Value t49307 = bunds_27861; ({ const Value t49308[] = {listed({f3098(0.0, 0.5, l1_27874, r12_27875, l2_27876, r22_27877, ya_27878, yb_27879, yc_27880, yd_27881), f3098(1.0, (0.46 + (0.1 * num(f3096(6.0, sd_27856, i_27869, n3_27837)))), l1_27874, r12_27875, l2_27876, r22_27877, ya_27878, yb_27879, yc_27880, yd_27881)})}; invoke(t49307, NM(2), SITE(31120), t49308, uint32_t(1)); }); });
}
}
} }
for (Keys t49309(row9_27862); t49309.next();) { Value k_27901 = t49309.now();
{
Value q2_27902 = element(row9_27862, k_27901);
(void)({ const Value t49310 = c2_27845; invoke(t49310, NM(119), SITE(31121), nullptr, uint32_t(0)); });
for (Walk t49311(get(q2_27902, NM(117), SITE(31122))); t49311.next();) { const Value t49312 = listOf(t49311.now()); Value a2_27903 = element(t49312, 0.0); Value b_27904 = element(t49312, 1.0);
{
(void)({ const Value t49313 = c2_27845; ({ const Value t49314[] = {element(a2_27903, 0.0), element(a2_27903, 1.0)}; invoke(t49313, NM(326), SITE(31123), t49314, uint32_t(2)); }); });
(void)({ const Value t49315 = c2_27845; ({ const Value t49316[] = {element(b_27904, 0.0), element(b_27904, 1.0)}; invoke(t49315, NM(276), SITE(31124), t49316, uint32_t(2)); }); });
}
}
if (equal(k_27901, TX(50))) {
(void)({ const Value t49317 = c2_27845; ({ const Value t49318[] = {listed({Value(1.4), Value(2.6)})}; invoke(t49317, NM(445), SITE(31125), t49318, uint32_t(1)); }); });
}
(void)({ const Value t49320 = ({ const Value t49319[] = {get(q2_27902, NM(178), SITE(31126)), Value((equal(k_27901, TX(50)) ? 0.8 : 0.3))}; call(css12_27847, undefined, t49319, uint32_t(2)); }); set(c2_27845, NM(289), t49320, SITE(31127)); t49320; });
(void)({ const double t49321 = (equal(k_27901, TX(50)) ? 1.1 : 0.7); set(c2_27845, NM(290), Value(t49321), SITE(31128)); t49321; });
(void)({ const Value t49322 = c2_27845; invoke(t49322, NM(291), SITE(31129), nullptr, uint32_t(0)); });
(void)({ const Value t49323 = c2_27845; ({ const Value t49324[] = {Value(array())}; invoke(t49323, NM(445), SITE(31130), t49324, uint32_t(1)); }); });
}
}
(void)({ const Value t49325 = c2_27845; invoke(t49325, NM(119), SITE(31131), nullptr, uint32_t(0)); });
for (Walk t49326(bunds_27861); t49326.next();) { const Value t49327 = listOf(t49326.now()); Value a2_27905 = element(t49327, 0.0); Value b_27906 = element(t49327, 1.0);
{
(void)({ const Value t49328 = c2_27845; ({ const Value t49329[] = {element(a2_27905, 0.0), element(a2_27905, 1.0)}; invoke(t49328, NM(326), SITE(31132), t49329, uint32_t(2)); }); });
(void)({ const Value t49330 = c2_27845; ({ const Value t49331[] = {element(b_27906, 0.0), element(b_27906, 1.0)}; invoke(t49330, NM(276), SITE(31133), t49331, uint32_t(2)); }); });
}
}
Value w_27864 = ({ const Value t49332[] = {Value((0.34 * m3_27863)), Value(0.8), Value(2.6)}; call(G.clamp4_264, undefined, t49332, uint32_t(3)); });
(void)({ const Value t49338 = ({ const Value t49333[] = {({ const Value t49334[] = {({ const Value t49335[] = {z_27838, ({ const Value t49336 = L5_27846; ({ const Value t49337[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t49336, NM(193), SITE(31134), t49337, uint32_t(1)); }); })}; call(tone3_27853, undefined, t49335, uint32_t(2)); }), get(L5_27846, NM(104), SITE(31135)), Value(0.25)}; call(mixc18_27848, undefined, t49334, uint32_t(3)); }), Value(0.95)}; call(css12_27847, undefined, t49333, uint32_t(2)); }); set(c2_27845, NM(289), t49338, SITE(31136)); t49338; });
(void)({ const Value t49339 = w_27864; set(c2_27845, NM(290), t49339, SITE(31137)); t49339; });
(void)({ const Value t49340 = c2_27845; invoke(t49340, NM(291), SITE(31138), nullptr, uint32_t(0)); });
if (less(z_27838, Value(200.0), 0)) {
{
(void)({ const Value t49342 = ({ const Value t49341[] = {get(K2_27836, NM(49), SITE(31139)), Value(0.22)}; call(css12_27847, undefined, t49341, uint32_t(2)); }); set(c2_27845, NM(289), t49342, SITE(31140)); t49342; });
(void)({ const double t49343 = 0.7; set(c2_27845, NM(290), Value(t49343), SITE(31141)); t49343; });
(void)({ const Value t49344 = c2_27845; invoke(t49344, NM(291), SITE(31142), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// H7 101746
Value f3155(Value X_28352, Value world_28333) { 
return ({ const Value t50325 = world_28333; ({ const Value t50326[] = {X_28352}; invoke(t50325, NM(42), SITE(31728), t50326, uint32_t(1)); }); });
}
// function 103231
Value w3164(const Call& c) { Globals& G = *now_; (void)c;   const double n3_28452 = num(c.fn->held_()[0]); const double q2_28451 = num(c.fn->held_()[1]); const double id_28404 = num(c.fn->held_()[2]);  Value __28453 = c[0]; Value e_28454 = c[1]; 
double w_28455 = (((num(e_28454) / n3_28452) * 2.0) * M_PI); double g_28456 = (q2_28451 * (0.92 + (0.16 * num(({ const Value t50594[] = {Value(id_28404), e_28454, Value(5.0)}; call(G.hash_268, undefined, t50594, uint32_t(3)); })))));
return listed({Value(((-0.76) + ((0.42 * g_28456) * std::cos(w_28455)))), Value((1.07 + ((0.33 * g_28456) * std::sin(w_28455))))});
}
// sells 103857
Value f3200(double a2_28817, double b_28818, double h4_28819, Value P15_28802, bool open11_28812, Value K2_28801, Value L5_28808, Value wood5_28814, double i_28805, Value mat5_28804, bool big4_28809, Value r4_28803, double X_28807, double w_28810) { Globals& G = *now_; 
(void)({ const Value t51422 = P15_28802; ({ const Value t51423[] = {Value(a2_28817), Value(0.1), Value((b_28818 - a2_28817)), Value(h4_28819), (open11_28812 ? ({ const Value t51424 = K2_28801; ({ const Value t51425[] = {({ const Value t51426 = K2_28801; ({ const Value t51427[] = {({ const Value t51428 = L5_28808; ({ const Value t51429[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t51428, NM(193), SITE(32306), t51429, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L5_28808, NM(65), SITE(32307)))))}; invoke(t51426, NM(556), SITE(32308), t51427, uint32_t(3)); }); })}; invoke(t51424, NM(555), SITE(32309), t51425, uint32_t(1)); }); }) : wood5_28814)}; invoke(t51422, NM(476), SITE(32310), t51423, uint32_t(5)); }); });
if (open11_28812) {
{ double e_28820 = 0.0;
for (; (e_28820 < ((b_28818 - a2_28817) / 0.8)); (e_28820 = (e_28820 + 1.0))) {
{
double x_28821 = ((a2_28817 + 0.2) + (e_28820 * 0.78)); Value k_28822 = ({ const Value t51431[] = {Value(i_28805), Value(e_28820)}; call(G.hash_268, undefined, t51431, uint32_t(2)); });
if (less(k_28822, Value(0.55), 0)) {
(void)({ const Value t51432 = P15_28802; ({ const Value t51433[] = {Value(x_28821), Value((h4_28819 - 1.1)), Value(0.5), Value(1.0), ({ const Value t51434[] = {({ Value t51435 = G.FRUIT3_3248; element(t51435, Jmod(double(i32((i_28805 + e_28820)) & i32(255.0)), 5.0)); })}; call(mat5_28804, undefined, t51434, uint32_t(1)); }), Value(false)}; invoke(t51432, NM(476), SITE(32311), t51433, uint32_t(6)); }); });
} else {
(void)({ const Value t51436 = P15_28802; ({ const Value t51437[] = {Value(x_28821), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_28822)))), ({ const Value t51438[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_28804, undefined, t51438, uint32_t(1)); }), Value(false)}; invoke(t51436, NM(476), SITE(32312), t51437, uint32_t(6)); }); });
}
}
} }
} else {
if (big4_28809) {
(void)({ const Value t51439 = P15_28802; ({ const Value t51440[] = {({ const Value t51441 = global(NM(122), SITE(32313)); ({ const Value t51442[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3201, "", 2, {Value(a2_28817), Value(b_28818), Value(h4_28819)}, 2))}; invoke(t51441, NM(123), SITE(32314), t51442, uint32_t(2)); }); }), ({ const Value t51443[] = {K2_28801, Value(0.3)}; call(G.shade7_3267, undefined, t51443, uint32_t(2)); }), Value(0.6)}; invoke(t51439, NM(210), SITE(32315), t51440, uint32_t(3)); }); });
}
}
if ((open11_28812 && less(({ const Value t51444[] = {Value(11.0)}; call(r4_28803, undefined, t51444, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t51445 = K2_28801; ({ const Value t51446[] = {Value((X_28807 + (w_28810 * (0.25 + (0.5 * num(({ const Value t51447[] = {Value(12.0)}; call(r4_28803, undefined, t51447, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t51448 = object(3); copyInto(t51448, ({ const Value t51449 = K2_28801; ({ const Value t51450[] = {Value(i_28805)}; invoke(t51449, NM(631), SITE(32316), t51450, uint32_t(1)); }); })); t51448->put(NM(361), (less(({ const Value t51451[] = {Value(13.0)}; call(r4_28803, undefined, t51451, uint32_t(1)); }), Value(0.5), 0) ? TX(1320) : TX(500))); t51448->put(NM(370), Value((less(({ const Value t51452[] = {Value(14.0)}; call(r4_28803, undefined, t51452, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t51448}; })}; invoke(t51445, NM(505), SITE(32317), t51446, uint32_t(3)); }); });
}
return undefined;
}
// flush2 112039
Value f3349(Box* l_30207, Value run9_30206, Box* what_30208) { 
if (less(lengthOf(l_30207->v, SITE(33911)), Value(1.0), 1)) {
(void)({ const Value t54268 = run9_30206; ({ const Value t54269[] = {listed({what_30208->v, l_30207->v})}; invoke(t54268, NM(2), SITE(33912), t54269, uint32_t(1)); }); });
}
(void)(l_30207->v = Value(array()));
return undefined;
}
// function 112278
Value w3364(const Call& c) { (void)c;   const double a2_30383 = num(c.fn->held_()[0]); const double b_30384 = num(c.fn->held_()[1]);  Value q2_30387 = c[0]; 
return listed({listed({Value((a2_30383 + ((b_30384 - a2_30383) * num(q2_30387)))), Value(3.3)}), listed({Value((a2_30383 + ((b_30384 - a2_30383) * num(q2_30387)))), Value(6.0)})});
}
// warmUp 118327
Value f3581() { Globals& G = *now_; 
(void)({ G.queue2_3731; undefined; });
(void)(G.queue2_3731 = Value(array()));
return undefined;
}
// flash2 119069
Value f3654(Value K2_32383) { Globals& G = *now_; 
const Value t59344 = K2_32383; needObject(t59344); Value w_32384 = get(t59344, NM(500), SITE(37020)); Value time_32385 = get(t59344, NM(502), SITE(37021)); Value s2_32386 = get(t59344, NM(103), SITE(37022)); Value c2_32387 = get(t59344, NM(186), SITE(37023)); Value L5_32388 = get(t59344, NM(207), SITE(37024)); Value f3_32389 = get(t59344, NM(116), SITE(37025)); Value dz_32390 = get(t59344, NM(587), SITE(37026)); Value e_32391 = f3634(get(w_32384, NM(492), SITE(37027)), TX(2353), time_32385);
if (!truthy(e_32391)) {
return undefined;
}
Value m3_32392 = ({ const Value t59345 = G.kept10_3755; ({ const Value t59346[] = {w_32384}; invoke(t59345, NM(75), SITE(37028), t59346, uint32_t(1)); }); });
if (!truthy(m3_32392)) {
(void)({ const Value t59347 = G.kept10_3755; ({ const Value t59348[] = {w_32384, (m3_32392 = Value(object()))}; invoke(t59347, NM(76), SITE(37029), t59348, uint32_t(2)); }); });
}
if (({ Value t59352 = ({ Value t59350; t59350 = ({ const Value t59351 = get(m3_32392, NM(399), SITE(37030)); if (t59351.none()) goto L59349; get(t59351, NM(126), SITE(37031)); }); L59349: t59350; }); !equal(t59352, get(e_32391, NM(126), SITE(37032))); })) {
(void)({ Value t59356 = m3_32392; ({ const Value t59355 = made(SHAPE(588), {get(e_32391, NM(126), SITE(37033)), add(s2_32386, Value(((num(({ const Value t59353 = e_32391; ({ const Value t59354[] = {Value(4.0)}; invoke(t59353, NM(61), SITE(37034), t59354, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t59356, NM(399), t59355, SITE(37035)); t59355; }); });
}
Value X_32393 = get(get(m3_32392, NM(399), SITE(37036)), NM(477), SITE(37037)); double z_32394 = 3300.0; Value x_32395 = ({ const Value t59357 = K2_32383; ({ const Value t59358[] = {X_32393, Value(z_32394)}; invoke(t59357, NM(592), SITE(37038), t59358, uint32_t(2)); }); }); Value y_32396 = ({ const Value t59359 = K2_32383; ({ const Value t59360[] = {({ const Value t59361 = get(K2_32383, NM(104), SITE(37039)); ({ const Value t59362[] = {X_32393, Value(z_32394)}; invoke(t59361, NM(81), SITE(37040), t59362, uint32_t(2)); }); }), Value(z_32394)}; invoke(t59359, NM(593), SITE(37041), t59360, uint32_t(2)); }); }); double k_32397 = (num(f3_32389) / num(add(Value(z_32394), dz_32390))); Value t_32398 = get(e_32391, NM(174), SITE(37042));
if ((std::fabs((num(X_32393) - num(s2_32386))) > 5000.0)) {
return undefined;
}
if (less(t_32398, Value(0.5), 0)) {
{
double a2_32402 = (less(t_32398, Value(0.06), 0) ? (num(t_32398) / 0.06) : std::exp(((-(num(t_32398) - 0.06)) * 8.0)));
(void)({ const Value t59363[] = {c2_32387, x_32395, Value((num(y_32396) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_32402)}; call(G.lamp6_3757, undefined, t59363, uint32_t(6)); });
(void)({ const Value t59364[] = {c2_32387, x_32395, Value((num(y_32396) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32402)}; call(G.dot2_3758, undefined, t59364, uint32_t(6)); });
}
}
Value col_32399 = ({ const Value t59365[] = {({ const Value t59366 = L5_32388; ({ const Value t59367[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t59366, NM(193), SITE(37043), t59367, uint32_t(1)); }); }), get(L5_32388, NM(104), SITE(37044)), Value(0.1)}; call(G.mixc3_2567, undefined, t59365, uint32_t(3)); }); double V5_32400 = (34.0 + (16.0 * num(({ const Value t59368 = e_32391; ({ const Value t59369[] = {Value(5.0)}; invoke(t59368, NM(61), SITE(37045), t59369, uint32_t(1)); }); })))); double g_32401 = 1.62;
{ Box* i_32403 = box(Value(0.0));
for (bool t59370 = false;; t59370 = true) { if (t59370) { i_32403 = box(i_32403->v); (i_32403->v = Value((num(i_32403->v) + 1.0)));
 } if (!less(i_32403->v, Value(60.0), 0)) break;
{
double v_32405 = (V5_32400 * (0.35 + (0.65 * num(f3655(1.0, w_32384, e_32391, i_32403))))); double a2_32406 = (0.72 + (0.24 * (num(f3655(2.0, w_32384, e_32391, i_32403)) - 0.5))); double d_32407 = (truthy(double(i32(num(i_32403->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_32408 = ({ double t59371 = ((v_32405 * std::sin(a2_32406)) * num(t_32398)); (t59371 - (((g_32401 / 2.0) * num(t_32398)) * num(t_32398))); });
if ((h4_32408 < 0.0)) {
continue;
}
double o_32409 = ({ double t59372 = (((v_32405 * std::cos(a2_32406)) * num(t_32398)) * d_32407); (t59372 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3655(3.0, w_32384, e_32391, i_32403)), 2.0)))))); });
(void)({ const Value t59374 = ({ const Value t59373[] = {col_32399, Value((0.5 * (1.0 - ((0.5 * num(t_32398)) / 60.0))))}; call(G.css2_2566, undefined, t59373, uint32_t(2)); }); set(c2_32387, NM(27), t59374, SITE(37046)); t59374; });
double q2_32410 = (1.1 + (num(t_32398) * 0.03));
(void)({ const Value t59375 = c2_32387; ({ const Value t59376[] = {Value((num(add(x_32395, Value((o_32409 * k_32397)))) - (q2_32410 / 2.0))), Value(((num(y_32396) - (h4_32408 * k_32397)) - (q2_32410 / 2.0))), Value(q2_32410), Value(q2_32410)}; invoke(t59375, NM(46), SITE(37047), t59376, uint32_t(4)); }); });
}
} }
return undefined;
}
// suit 120734
Value f3711(Value K2_32842, Value x_32843, Value y_32844, double m3_32845, Value o_32846) { Globals& G = *now_; if (missing(o_32846)) o_32846 = Value(object()); 
double id_32847 = std::fabs(std::floor(num(({ const Value t60464 = get(o_32846, NM(80), SITE(37626)); truthy(t60464) ? t60464 : Value(0.0); })))); bool she_32848 = less(({ const Value t60465[] = {Value(id_32847), Value(8131.0)}; call(G.hash_268, undefined, t60465, uint32_t(2)); }), Value(0.5), 0); const Value t60468 = listOf(({ Value t60467 = G.PERSON_3854; element(t60467, std::floor((6.0 * num(({ const Value t60466[] = {Value(id_32847), Value(8132.0)}; call(G.hash_268, undefined, t60466, uint32_t(2)); }))))); })); Value hair_32849 = element(t60468, 0.0); Value skin4_32850 = element(t60468, 1.0); Value base11_32851 = made(SHAPE(599), {hair_32849, skin4_32850, Value(she_32848), ({ const Value t60469 = get(o_32846, NM(152), SITE(37627)); truthy(t60469) ? t60469 : Value((she_32848 ? 0.95 : 1.02)); }), Value(((she_32848 && less(({ const Value t60470[] = {Value(id_32847), Value(8133.0)}; call(G.hash_268, undefined, t60470, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_32848 && less(({ const Value t60471[] = {Value(id_32847), Value(8133.0)}; call(G.hash_268, undefined, t60471, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_32848 && less(({ const Value t60472[] = {Value(id_32847), Value(8134.0)}; call(G.hash_268, undefined, t60472, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t60473 = K2_32842; needObject(t60473); Value c2_32852 = get(t60473, NM(186), SITE(37628)); Value t_32853 = add(get(K2_32842, NM(502), SITE(37629)), Value(Jmod(id_32847, 50.0)));
(void)({ const Value t60474 = c2_32852; invoke(t60474, NM(35), SITE(37630), nullptr, uint32_t(0)); });
if (truthy(get(o_32846, NM(245), SITE(37631)))) {
{
(void)({ const Value t60475 = c2_32852; ({ const Value t60476[] = {x_32843, y_32844}; invoke(t60475, NM(187), SITE(37632), t60476, uint32_t(2)); }); });
(void)({ const Value t60477 = c2_32852; ({ const Value t60478[] = {Value(({ double t60480 = (-num(get(o_32846, NM(245), SITE(37633)))); (t60480 * num(({ const Value t60479 = get(o_32846, NM(370), SITE(37634)); truthy(t60479) ? t60479 : Value(1.0); }))); }))}; invoke(t60477, NM(279), SITE(37635), t60478, uint32_t(1)); }); });
(void)(x_32843 = (y_32844 = Value(0.0)));
}
}
(void)({ Value t60493 = x_32843; double t60494 = ({ Value t60482 = y_32844; (num(t60482) - (num(({ const Value t60481 = get(o_32846, NM(145), SITE(37636)); truthy(t60481) ? t60481 : Value(0.0); })) * m3_32845)); }); f931(c2_32852, t60493, Value(t60494), Value(m3_32845), ({ Obj* t60483 = object(13); copyInto(t60483, base11_32851); copyInto(t60483, f1184(Value(id_32847), base11_32851)); t60483->put(NM(370), ({ const Value t60484 = get(o_32846, NM(370), SITE(37637)); truthy(t60484) ? t60484 : Value(1.0); })); t60483->put(NM(361), ({ const Value t60487 = ({ const Value t60486 = ({ Value t60485 = G.POSE_3855; element(t60485, get(o_32846, NM(361), SITE(37638))); }); truthy(t60486) ? t60486 : get(o_32846, NM(361), SITE(37639)); }); truthy(t60487) ? t60487 : (truthy(Jmod(id_32847, 3.0)) ? TX(499) : TX(1209)); })); t60483->put(NM(496), get(o_32846, NM(681), SITE(37640))); t60483->put(NM(172), get(o_32846, NM(172), SITE(37641))); t60483->put(NM(761), get(o_32846, NM(761), SITE(37642))); t60483->put(NM(524), (truthy(get(o_32846, NM(172), SITE(37645))) ? Value(0.0) : get(get(K2_32842, NM(207), SITE(37643)), NM(65), SITE(37644)))); t60483->put(NM(169), (less(get(get(K2_32842, NM(207), SITE(37646)), NM(65), SITE(37647)), Value(0.02), 1) ? Value(function(w3712, "", 1, {K2_32842}, 2)) : null)); t60483->put(NM(168), ({ const Value t60489 = get(o_32846, NM(372), SITE(37648)); truthy(t60489) ? t60489 : ({ const Value t60488[] = {K2_32842}; call(G.tone__3856, undefined, t60488, uint32_t(1)); }); })); t60483->put(NM(49), ({ const Value t60492 = get(o_32846, NM(49), SITE(37649)); truthy(t60492) ? t60492 : ({ const Value t60490 = K2_32842; ({ const Value t60491[] = {get(K2_32842, NM(49), SITE(37650)), Value(0.8)}; invoke(t60490, NM(555), SITE(37651), t60491, uint32_t(2)); }); }); })); t60483->put(NM(502), t_32853); t60483->put(NM(174), t_32853); Value{t60483}; })); });
(void)({ const Value t60495 = c2_32852; invoke(t60495, NM(40), SITE(37652), nullptr, uint32_t(0)); });
return undefined;
}
// at19 120766
Value f3716(double X_32900, Value dx_32873, Value i0_32870, Value N8_32871) { Globals& G = *now_; 
return ({ const Value t60698[] = {Value(((X_32900 / num(dx_32873)) - num(i0_32870))), Value(0.0), Value((num(N8_32871) - 1.0))}; call(G.clamp4_264, undefined, t60698, uint32_t(3)); });
}
// at19 121044
Value f3742(double p_33103, Value q2_33104, double x_33093, double u_33099, double v_33100, Value y_33094) { 
return listed({Value(((x_33093 + (p_33103 * u_33099)) - (num(q2_33104) * v_33100))), ({ Value t60979 = add(y_33094, Value((p_33103 * v_33100))); add(t60979, Value((num(q2_33104) * u_33099))); })});
}
// function 122835
Value w3805(const Call& c) { (void)c;     Value q2_33591 = c[0]; 
return ({ const Value t61950 = get(q2_33591, NM(1687), SITE(38560)); truthy(t61950) ? t61950 : Value(0.0); });
}
// function 123442
Value w3862(const Call& c) { (void)c;     Value v_34025 = c[0]; 
return Value((num(v_34025) * 0.68));
}
// function 123466
Value w3868(const Call& c) { (void)c;   const Value a2_34032 = c.fn->held_()[0]; const Value w_34033 = c.fn->held_()[1];  Value __34044 = c[0]; Value e_34045 = c[1]; Value l_34046 = c[2]; 
Value x_34047 = ({ Value t63047 = add(a2_34032, Value(0.8)); add(t63047, Value(({ double t63046 = ((num(w_34033) - 1.6) * num(e_34045)); (t63046 / Jmax(3.0, (double(i32((num(w_34033) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_34047, Value(4.0)}), listed({x_34047, Value(5.2)})});
}
// rails2 123753
Value f3898(Value K2_34224, Value ahead3_34225) { Globals& G = *now_; if (missing(ahead3_34225)) ahead3_34225 = Value(false); 
const Value t63529 = K2_34224; needObject(t63529); Value c2_34226 = get(t63529, NM(186), SITE(39307)); Value L5_34227 = get(t63529, NM(207), SITE(39308)); Value css12_34228 = get(t63529, NM(555), SITE(39309)); Value world_34229 = get(t63529, NM(500), SITE(39310)); Value PX_34230 = get(t63529, NM(592), SITE(39311)); Value PY_34231 = get(t63529, NM(593), SITE(39312)); Value f3_34232 = get(t63529, NM(116), SITE(39313)); Value dz_34233 = get(t63529, NM(587), SITE(39314)); Value time_34234 = get(t63529, NM(502), SITE(39315)); double z_34235 = G.FZ_3969; double m3_34236 = (num(f3_34232) / num(add(Value(z_34235), dz_34233))); double G23_34237 = 9.0; Value H7_34238 = get(G.METRO_1106, NM(227), SITE(39316)); double a2_34239 = (std::floor(((num(get(K2_34224, NM(498), SITE(39317))) - 14.0) / G23_34237)) - 1.0); double b_34240 = std::ceil((num(add(get(K2_34224, NM(499), SITE(39318)), Value(14.0))) / G23_34237)); Value brick2_34242 = ({ const Value t63530[] = {K2_34224}; call(G.near6_3183, undefined, t63530, uint32_t(1)); }); Value ink2_34243 = ({ const Value t63531[] = {get(K2_34224, NM(49), SITE(39319)), Value(0.5)}; call(css12_34228, undefined, t63531, uint32_t(2)); });
(void)({ const double t63532 = 0.8; set(c2_34226, NM(290), Value(t63532), SITE(39320)); t63532; });
{ double i_34248 = a2_34239;
for (; (i_34248 <= b_34240); (i_34248 = (i_34248 + 1.0))) {
{
double X_34249 = (i_34248 * G23_34237);
if (!f3899(Value((X_34249 + (G23_34237 / 2.0))), K2_34224)) {
continue;
}
double s2_34250 = std::fabs(i_34248); Value P15_34251 = ({ const Value t63534[] = {K2_34224, ({ const Value t63535[] = {Value(X_34249), Value(z_34235)}; call(PX_34230, undefined, t63535, uint32_t(2)); }), add(({ const Value t63536[] = {({ const Value t63537 = world_34229; ({ const Value t63538[] = {Value((X_34249 + (G23_34237 / 2.0)))}; invoke(t63537, NM(42), SITE(39321), t63538, uint32_t(1)); }); }), Value(z_34235)}; call(PY_34231, undefined, t63536, uint32_t(2)); }), Value(1.0)), Value(m3_34236), ink2_34243}; call(G.pen6_3907, undefined, t63534, uint32_t(5)); }); Value wall6_34252 = ({ const Value t63539[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_34242, undefined, t63539, uint32_t(1)); });
if (!truthy(({ const Value t63540 = K2_34224; ({ const Value t63541[] = {Value((X_34249 + (G23_34237 / 2.0))), Value(13.0)}; invoke(t63540, NM(598), SITE(39322), t63541, uint32_t(2)); }); }))) {
{
(void)({ const Value t63542 = P15_34251; ({ const Value t63543[] = {Value(0.0), Value((num(H7_34238) - 1.4)), Value(G23_34237), Value(2.4), ({ const Value t63544[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_34242, undefined, t63544, uint32_t(1)); })}; invoke(t63542, NM(476), SITE(39323), t63543, uint32_t(5)); }); });
if (truthy(({ const Value t63548 = ({ const Value t63545[] = {get(K2_34224, NM(450), SITE(39324)), Value(i_34248)}; call(G.pierAt_4004, undefined, t63545, uint32_t(2)); }); !truthy(t63548) ? t63548 : Value(!truthy(({ const Value t63546 = K2_34224; ({ const Value t63547[] = {Value((X_34249 - (G23_34237 / 2.0))), Value(13.0)}; invoke(t63546, NM(598), SITE(39325), t63547, uint32_t(2)); }); }))); }))) {
(void)({ const Value t63549 = P15_34251; ({ const Value t63550[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H7_34238) - 1.4)), ({ const Value t63551[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_34242, undefined, t63551, uint32_t(1)); })}; invoke(t63549, NM(476), SITE(39326), t63550, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t63552 = P15_34251; ({ const Value t63553[] = {Value(0.0), Value(0.0), Value(G23_34237), H7_34238, wall6_34252}; invoke(t63552, NM(476), SITE(39327), t63553, uint32_t(5)); }); });
(void)({ const Value t63554 = P15_34251; ({ const Value t63555[] = {({ const Value t63556 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t63557[] = {Value(function(w3901, "", 1, {Value(G23_34237)}, 2))}; invoke(t63556, NM(16), SITE(39328), t63557, uint32_t(1)); }); }), ({ const Value t63558[] = {K2_34224, Value(0.1)}; call(G.shade9_3924, undefined, t63558, uint32_t(2)); }), Value(0.6)}; invoke(t63554, NM(210), SITE(39329), t63555, uint32_t(3)); }); });
Value u_34254 = f3900(1.0, s2_34250); Value arch4_34255 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G23_34237 / 2.0)), Value(4.7)}), listed({Value((G23_34237 - 1.2)), Value(4.6), Value((G23_34237 - 1.1)), Value(2.9)}), listed({Value((G23_34237 - 1.1)), Value(0.0)})});
(void)({ const Value t63559 = P15_34251; ({ const Value t63560[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G23_34237 / 2.0)), Value(5.1)}), listed({Value((G23_34237 - 0.9)), Value(5.0), Value((G23_34237 - 0.75)), Value(2.9)}), listed({Value((G23_34237 - 0.75)), Value(0.0)})}), ({ const Value t63561[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_34242, undefined, t63561, uint32_t(1)); })}; invoke(t63559, NM(747), SITE(39330), t63560, uint32_t(2)); }); });
(void)({ const Value t63562 = P15_34251; ({ const Value t63563[] = {arch4_34255, ({ const Value t63564[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_34242, undefined, t63564, uint32_t(1)); })}; invoke(t63562, NM(747), SITE(39331), t63563, uint32_t(2)); }); });
if (less(u_34254, Value(0.8), 0)) {
{
(void)({ const Value t63565 = P15_34251; ({ const Value t63566[] = {Value(1.2), Value(0.0), Value((G23_34237 - 2.4)), Value(2.7), ({ const Value t63567[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_34242, undefined, t63567, uint32_t(1)); })}; invoke(t63565, NM(476), SITE(39332), t63566, uint32_t(5)); }); });
(void)({ const Value t63568 = P15_34251; ({ const Value t63569[] = {Value(1.5), Value(0.8), Value(((G23_34237 - 3.0) * 0.55)), Value(1.5), ({ const Value t63570[] = {({ const Value t63571 = K2_34224; ({ const Value t63572[] = {({ const Value t63573 = L5_34227; ({ const Value t63574[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63573, NM(193), SITE(39333), t63574, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t63575[] = {K2_34224}; call(G.eve3_3916, undefined, t63575, uint32_t(1)); }))) + 0.1))}; invoke(t63571, NM(556), SITE(39334), t63572, uint32_t(3)); }); })}; call(css12_34228, undefined, t63570, uint32_t(1)); })}; invoke(t63568, NM(476), SITE(39335), t63569, uint32_t(5)); }); });
(void)({ const Value t63576 = P15_34251; ({ const Value t63577[] = {Value((1.6 + ((G23_34237 - 3.0) * 0.6))), Value(0.0), Value(((G23_34237 - 3.0) * 0.34)), Value(2.1), ({ const Value t63578[] = {({ const Value t63579 = K2_34224; ({ const Value t63580[] = {({ const Value t63581 = L5_34227; ({ const Value t63582[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63581, NM(193), SITE(39336), t63582, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t63583[] = {K2_34224}; call(G.eve3_3916, undefined, t63583, uint32_t(1)); }))) + 0.1))}; invoke(t63579, NM(556), SITE(39337), t63580, uint32_t(3)); }); })}; call(css12_34228, undefined, t63578, uint32_t(1)); })}; invoke(t63576, NM(476), SITE(39338), t63577, uint32_t(5)); }); });
(void)({ const Value t63584[] = {K2_34224, P15_34251, Value((1.5 + ((G23_34237 - 3.0) * 0.58))), Value(2.3), Value(((G23_34237 - 3.0) * 0.4)), Value(0.8), ({ const Value t63585[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3900(2.0, s2_34250)}; call(G.pickOf3_3971, undefined, t63585, uint32_t(2)); }), ({ const Value t63586[] = {listed({TX(2404), TX(2405), TX(2405), TX(2442), TX(2405), TX(2405)}), Value(s2_34250)}; call(G.turnOf2_3968, undefined, t63586, uint32_t(2)); })}; call(G.noren_3930, undefined, t63584, uint32_t(8)); });
(void)({ const Value t63587[] = {K2_34224, P15_34251, Value(1.4), Value(2.75), Value((G23_34237 - 2.8)), Value(0.85), ({ const Value t63588[] = {listed({TX(2423), TX(2424), TX(2425), TX(2442), TX(2443), TX(2400)}), Value(s2_34250)}; call(G.turnOf2_3968, undefined, t63588, uint32_t(2)); }), ({ const Value t63589[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3900(5.0, s2_34250)}; call(G.pickOf3_3971, undefined, t63589, uint32_t(2)); }), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3922, undefined, t63587, uint32_t(9)); });
{ double e_34258 = 0.0;
for (; (e_34258 < 4.0); (e_34258 = (e_34258 + 1.0))) {
(void)({ const Value t63591[] = {K2_34224, P15_34251, Value((1.7 + (e_34258 * 1.85))), Value((2.4 - (0.1 * double(i32(e_34258) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_34258) & i32(1.0))) ? TX(2) : TX(2426)), ((e_34258 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_34258 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3929, undefined, t63591, uint32_t(9)); });
} }
if ((less(({ const Value t63592[] = {K2_34224}; call(G.hourOf_3905, undefined, t63592, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t63593[] = {K2_34224}; call(G.hourOf_3905, undefined, t63593, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_34259 = 0.0;
for (; (e_34259 < 3.0); (e_34259 = (e_34259 + 1.0))) {
if (less(f3900((10.0 + e_34259), s2_34250), Value(0.7), 0)) {
{
(void)({ const Value t63595 = P15_34251; ({ const Value t63596[] = {Value(((2.0 + (e_34259 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t63597[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_34242, undefined, t63597, uint32_t(1)); })}; invoke(t63595, NM(476), SITE(39339), t63596, uint32_t(5)); }); });
(void)({ const Value t63598 = K2_34224; ({ const Value t63599[] = {Value(((X_34249 + 2.0) + (e_34259 * 2.0))), Value((z_34235 - 1.0)), ({ Obj* t63600 = object(3); copyInto(t63600, ({ const Value t63601 = K2_34224; ({ const Value t63602[] = {Value(((s2_34250 * 7.0) + e_34259))}; invoke(t63601, NM(631), SITE(39340), t63602, uint32_t(1)); }); })); t63600->put(NM(361), (less(f3900((14.0 + e_34259), s2_34250), Value(0.5), 0) ? TX(1320) : TX(500))); t63600->put(NM(370), Value((truthy(double(i32(e_34259) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t63600}; })}; invoke(t63598, NM(505), SITE(39341), t63599, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t63603[] = {K2_34224}; call(G.eve3_3916, undefined, t63603, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63604[] = {K2_34224, P15_34251, Value(1.2), Value(0.0), Value((G23_34237 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3921, undefined, t63604, uint32_t(8)); });
}
}
} else {
if (less(u_34254, Value(0.9), 0)) {
{
{ double e_34260 = 0.0;
for (; (e_34260 < 3.0); (e_34260 = (e_34260 + 1.0))) {
if (truthy(get(K2_34224, NM(1601), SITE(39342)))) { (void)({ const Value t63606 = P15_34251; ({ const Value t63607[] = {listed({listed({listed({Value((2.0 + (e_34260 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_34260 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_34260 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_34260 * 1.8))), Value(0.0)})})}), ({ const Value t63608[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_34242, undefined, t63608, uint32_t(1)); }), Value(1.2)}; invoke(t63606, NM(210), SITE(39343), t63607, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t63609 = P15_34251; ({ const Value t63610[] = {Value(1.3), Value(0.0), Value((G23_34237 - 2.6)), Value(2.6), ({ const Value t63611[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_34242, undefined, t63611, uint32_t(1)); })}; invoke(t63609, NM(476), SITE(39344), t63610, uint32_t(5)); }); });
(void)f3844(K2_34224, P15_34251, Value(2.0), Value(s2_34250), MISSING);
(void)f3844(K2_34224, P15_34251, Value(3.1), Value((s2_34250 + 1.0)), MISSING);
}
}
}
(void)({ const Value t63612 = P15_34251; ({ const Value t63613[] = {Value((-0.05)), Value((num(H7_34238) - 0.5)), Value((G23_34237 + 0.1)), Value(0.5), ({ const Value t63614[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_34242, undefined, t63614, uint32_t(1)); })}; invoke(t63612, NM(476), SITE(39345), t63613, uint32_t(5)); }); });
}
} }
Value run9_34244 = (truthy(ahead3_34225) ? Value(array()) : ({ Arr* t63615 = array(1); spread(t63615, ({ const Value t63616[] = {({ const Value t63619 = ({ const Value t63617 = listed({Value((num(get(K2_34224, NM(498), SITE(39346))) - 60.0)), get(K2_34224, NM(103), SITE(39347)), add(get(K2_34224, NM(499), SITE(39348)), Value(60.0))}); ({ const Value t63618[] = {Value(function(w3902, "", 1, {K2_34224}, 2))}; invoke(t63617, NM(16), SITE(39349), t63618, uint32_t(1)); }); }); ({ const Value t63620[] = {Value(function(w3903, "", 1, {}, 2))}; invoke(t63619, NM(70), SITE(39350), t63620, uint32_t(1)); }); })}; construct(global(NM(306), SITE(39351)), t63616, uint32_t(1)); })); Value{t63615}; }));
for (Walk t63621(run9_34244); t63621.next();) { Value t_34263 = t63621.now();
for (Walk t63622(listed({Value(0.0), Value(1.0)})); t63622.next();) { Value k_34264 = t63622.now();
{
Value A3_34265 = get(t_34263, NM(60), SITE(39352)); Value T6_34266 = f424(A3_34265, get(t_34263, NM(129), SITE(39353)), k_34264, time_34234);
if (!truthy(T6_34266)) {
continue;
}
const Value t63623 = T6_34266; needObject(t63623); Value dir_34267 = get(t63623, NM(370), SITE(39354)); Value X_34268 = get(t63623, NM(7), SITE(39355)); Value q2_34269 = get(t63623, NM(178), SITE(39356));
{ double e_34270 = 0.0;
for (; ({ double t63625 = e_34270; less(Value(t63625), get(G.METRO_1106, NM(529), SITE(39357)), 0); }); (e_34270 = (e_34270 + 1.0))) {
{
Value Xc_34271 = add(X_34268, Value(({ double t63626 = (e_34270 + 0.5); (t63626 * num(get(G.METRO_1106, NM(207), SITE(39358)))); }))); Value x_34272 = ({ const Value t63627[] = {Xc_34271, Value(((z_34235 + 1.0) + (num(k_34264) * 4.0)))}; call(PX_34230, undefined, t63627, uint32_t(2)); }); double mm_34273 = (num(f3_34232) / num(add(Value(((z_34235 + 1.0) + (num(k_34264) * 4.0))), dz_34233)));
if ((((less(x_34272, Value((num(get(get(K2_34224, NM(476), SITE(39359)), NM(7), SITE(39360))) - (12.0 * mm_34273))), 0) || less(x_34272, add(get(K2_34224, NM(595), SITE(39361)), Value((12.0 * mm_34273))), 1)) || less(Xc_34271, A3_34265, 0)) || less(Xc_34271, get(t_34263, NM(129), SITE(39362)), 1))) {
continue;
}
(void)({ Value t63633 = ({ const Value t63628[] = {add(add(({ const Value t63629 = world_34229; ({ const Value t63630[] = {Xc_34271}; invoke(t63629, NM(42), SITE(39363), t63630, uint32_t(1)); }); }), H7_34238), Value(0.5)), Value(((z_34235 + 1.0) + (num(k_34264) * 4.0)))}; call(PY_34231, undefined, t63628, uint32_t(2)); }); double t63634 = ((less(dir_34267, Value(0.0), 1) ? ({ double t63632 = e_34270; (t63632 == (num(get(G.METRO_1106, NM(529), SITE(39365))) - 1.0)); }) : (e_34270 == 0.0)) ? 1.0 : ((less(dir_34267, Value(0.0), 1) ? (e_34270 == 0.0) : ({ double t63631 = e_34270; (t63631 == (num(get(G.METRO_1106, NM(529), SITE(39364))) - 1.0)); })) ? (-1.0) : 0.0)); f3904(K2_34224, x_34272, t63633, mm_34273, q2_34269, dir_34267, t63634, e_34270, undefined); });
}
} }
}
}
}
(void)({ const Value t63635 = c2_34226; invoke(t63635, NM(119), SITE(39366), nullptr, uint32_t(0)); });
bool p_34245 = false;
Value l_34246 = Value(array());
{ double X_34274 = (num(get(K2_34224, NM(498), SITE(39367))) - 20.0);
for (; ({ double t63637 = X_34274; less(Value(t63637), add(get(K2_34224, NM(499), SITE(39368)), Value(20.0)), 2); }); (void)(X_34274 = (X_34274 + 6.0))) {
(void)({ const Value t63638 = l_34246; ({ const Value t63639[] = {Value(X_34274)}; invoke(t63638, NM(2), SITE(39369), t63639, uint32_t(1)); }); });
} }
for (Walk t63640(listed({Value(1.2), Value(0.0)})); t63640.next();) { Value h4_34275 = t63640.now();
{
(void)(p_34245 = false);
(void)({ const Value t63641 = c2_34226; invoke(t63641, NM(119), SITE(39370), nullptr, uint32_t(0)); });
for (Walk t63642(l_34246); t63642.next();) { Value X_34276 = t63642.now();
{
if (!f3899(X_34276, K2_34224)) {
{
(void)(p_34245 = false);
continue;
}
}
(void)({ const Value t63643 = c2_34226; const Value t63644 = element(t63643, (p_34245 ? TX(257) : TX(258))); ({ const Value t63645[] = {({ const Value t63646[] = {X_34276, Value(z_34235)}; call(PX_34230, undefined, t63646, uint32_t(2)); }), ({ const Value t63647[] = {add(add(({ const Value t63648 = world_34229; ({ const Value t63649[] = {X_34276}; invoke(t63648, NM(42), SITE(39371), t63649, uint32_t(1)); }); }), H7_34238), h4_34275), Value(z_34235)}; call(PY_34231, undefined, t63647, uint32_t(2)); })}; call(t63644, t63643, t63645, uint32_t(2)); }); });
(void)(p_34245 = true);
}
}
(void)({ const Value t63653 = ({ const Value t63651 = ({ const Value t63650[] = {K2_34224}; call(G.near6_3183, undefined, t63650, uint32_t(1)); }); ({ const Value t63652[] = {(truthy(h4_34275) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t63651, undefined, t63652, uint32_t(1)); }); }); set(c2_34226, NM(289), t63653, SITE(39372)); t63653; });
(void)({ const double t63654 = (truthy(h4_34275) ? 1.4 : Jmax(2.0, (0.9 * m3_34236))); set(c2_34226, NM(290), Value(t63654), SITE(39373)); t63654; });
(void)({ const Value t63655 = c2_34226; invoke(t63655, NM(291), SITE(39374), nullptr, uint32_t(0)); });
}
}
{ double X_34277 = (std::ceil(((num(get(K2_34224, NM(498), SITE(39375))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t63657 = X_34277; less(Value(t63657), add(get(K2_34224, NM(499), SITE(39376)), Value(20.0)), 0); }); (void)(X_34277 = (X_34277 + 2.2))) {
if (f3899(Value(X_34277), K2_34224)) {
{
(void)({ const Value t63658 = c2_34226; ({ const Value t63659[] = {({ const Value t63660[] = {Value(X_34277), Value(z_34235)}; call(PX_34230, undefined, t63660, uint32_t(2)); }), ({ const Value t63661[] = {add(({ const Value t63662 = world_34229; ({ const Value t63663[] = {Value(X_34277)}; invoke(t63662, NM(42), SITE(39377), t63663, uint32_t(1)); }); }), H7_34238), Value(z_34235)}; call(PY_34231, undefined, t63661, uint32_t(2)); })}; invoke(t63658, NM(326), SITE(39378), t63659, uint32_t(2)); }); });
(void)({ const Value t63664 = c2_34226; ({ const Value t63665[] = {({ const Value t63666[] = {Value(X_34277), Value(z_34235)}; call(PX_34230, undefined, t63666, uint32_t(2)); }), ({ const Value t63667[] = {add(add(({ const Value t63668 = world_34229; ({ const Value t63669[] = {Value(X_34277)}; invoke(t63668, NM(42), SITE(39379), t63669, uint32_t(1)); }); }), H7_34238), Value(1.2)), Value(z_34235)}; call(PY_34231, undefined, t63667, uint32_t(2)); })}; invoke(t63664, NM(276), SITE(39380), t63665, uint32_t(2)); }); });
}
}
} }
(void)({ const double t63670 = 0.8; set(c2_34226, NM(290), Value(t63670), SITE(39381)); t63670; });
(void)({ const Value t63674 = ({ const Value t63672 = ({ const Value t63671[] = {K2_34224}; call(G.near6_3183, undefined, t63671, uint32_t(1)); }); ({ const Value t63673[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t63672, undefined, t63673, uint32_t(1)); }); }); set(c2_34226, NM(289), t63674, SITE(39382)); t63674; });
(void)({ const Value t63675 = c2_34226; invoke(t63675, NM(291), SITE(39383), nullptr, uint32_t(0)); });
if (truthy(ahead3_34225)) {
return undefined;
}
{ double X_34278 = (std::ceil(((num(get(K2_34224, NM(498), SITE(39384))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t63677 = X_34278; less(Value(t63677), add(get(K2_34224, NM(499), SITE(39385)), Value(30.0)), 0); }); (void)(X_34278 = (X_34278 + 36.0))) {
if (f3899(Value(X_34278), K2_34224)) {
{
Value P15_34279 = ({ const Value t63678[] = {K2_34224, ({ const Value t63679[] = {Value(X_34278), Value(z_34235)}; call(PX_34230, undefined, t63679, uint32_t(2)); }), ({ const Value t63680[] = {add(({ const Value t63681 = world_34229; ({ const Value t63682[] = {Value(X_34278)}; invoke(t63681, NM(42), SITE(39386), t63682, uint32_t(1)); }); }), H7_34238), Value(z_34235)}; call(PY_34231, undefined, t63680, uint32_t(2)); }), Value(m3_34236), ink2_34243}; call(G.pen6_3907, undefined, t63678, uint32_t(5)); });
(void)({ const Value t63683 = P15_34279; ({ const Value t63684[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t63686 = ({ const Value t63685[] = {K2_34224}; call(G.near6_3183, undefined, t63685, uint32_t(1)); }); ({ const Value t63687[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t63686, undefined, t63687, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_34236)))}; invoke(t63683, NM(210), SITE(39387), t63684, uint32_t(3)); }); });
if (f3899(Value((X_34278 + 36.0)), K2_34224)) {
(void)({ const Value t63688 = P15_34279; ({ const Value t63689[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t63690[] = {get(K2_34224, NM(49), SITE(39388)), Value(0.5)}; call(css12_34228, undefined, t63690, uint32_t(2)); }), Value(0.7)}; invoke(t63688, NM(210), SITE(39389), t63689, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// signal 124551
Value f3963(Value K2_34695, Value P15_34696, double a2_34697, double kind3_34698, Value s2_34699) { Globals& G = *now_; 
Value f3_34700 = ({ const Value t64801[] = {K2_34695}; call(G.near6_3183, undefined, t64801, uint32_t(1)); }); Value st6_34701 = ({ const Value t64807 = ({ Value t64803; t64803 = ({ const Value t64804 = get(K2_34695, NM(500), SITE(39945)); const Value t64805 = get(t64804, NM(1778), SITE(39946)); if (t64805.none()) goto L64802; ({ const Value t64806[] = {get(K2_34695, NM(103), SITE(39947)), s2_34699}; call(t64805, t64804, t64806, uint32_t(2)); }); }); L64802: t64803; }); !t64807.none() ? t64807 : Value(0.0); });
if (!truthy(kind3_34698)) {
{
(void)({ const Value t64808 = P15_34696; ({ const Value t64809[] = {listed({listed({listed({Value(a2_34697), Value(0.0)}), listed({Value(a2_34697), Value(5.7)})}), listed({listed({Value(a2_34697), Value(5.5)}), listed({Value((a2_34697 + 2.6)), Value(5.7)})})}), ({ const Value t64810[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34700, undefined, t64810, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_34696, NM(302), SITE(39948))))))}; invoke(t64808, NM(210), SITE(39949), t64809, uint32_t(3)); }); });
(void)({ const Value t64811 = P15_34696; ({ const Value t64812[] = {Value((a2_34697 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t64813[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34700, undefined, t64813, uint32_t(1)); })}; invoke(t64811, NM(476), SITE(39950), t64812, uint32_t(5)); }); });
(void)({ const Value t64814 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t64815[] = {Value(function(w3964, "", 2, {Value(a2_34697), st6_34701, P15_34696, K2_34695, f3_34700}, 2))}; invoke(t64814, NM(21), SITE(39951), t64815, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t64816 = P15_34696; ({ const Value t64817[] = {listed({listed({listed({Value(a2_34697), Value(0.0)}), listed({Value(a2_34697), Value(3.3)})})}), ({ const Value t64818[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34700, undefined, t64818, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_34696, NM(302), SITE(39952))))))}; invoke(t64816, NM(210), SITE(39953), t64817, uint32_t(3)); }); });
(void)({ const Value t64819 = P15_34696; ({ const Value t64820[] = {Value((a2_34697 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t64821[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34700, undefined, t64821, uint32_t(1)); })}; invoke(t64819, NM(476), SITE(39954), t64820, uint32_t(5)); }); });
bool go4_34706 = equal(st6_34701, Value(0.0));
(void)({ const Value t64822 = P15_34696; ({ const Value t64823[] = {Value((a2_34697 - 0.15)), Value((go4_34706 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t64824 = K2_34695; ({ const Value t64825[] = {(go4_34706 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t64824, NM(555), SITE(39955), t64825, uint32_t(1)); }); }), Value(false)}; invoke(t64822, NM(476), SITE(39956), t64823, uint32_t(6)); }); });
(void)({ const Value t64826[] = {K2_34695, ({ const Value t64827 = P15_34696; ({ const Value t64828[] = {Value(a2_34697)}; invoke(t64827, NM(477), SITE(39957), t64828, uint32_t(1)); }); }), ({ const Value t64829 = P15_34696; ({ const Value t64830[] = {Value((go4_34706 ? 2.7 : 3.1))}; invoke(t64829, NM(560), SITE(39958), t64830, uint32_t(1)); }); }), Value((1.1 * num(get(P15_34696, NM(302), SITE(39959))))), (go4_34706 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t64831[] = {K2_34695}; call(G.eve3_3916, undefined, t64831, uint32_t(1)); })))))}; call(G.glow3_3187, undefined, t64826, uint32_t(6)); });
}
}
return undefined;
}
// function 129370
Value w4064(const Call& c) { (void)c;   const double M7_35577 = num(c.fn->held_()[0]); const double wide4_35569 = num(c.fn->held_()[1]); const double h4_35568 = num(c.fn->held_()[2]); const Value put7_35572 = c.fn->held_()[3]; const Value q2_35573 = c.fn->held_()[4]; const Value side8_35567 = c.fn->held_()[5]; const double d0_35574 = num(c.fn->held_()[6]); const Value y02_35575 = c.fn->held_()[7]; const double lean6_35578 = num(c.fn->held_()[8]); const Value seed2_35570 = c.fn->held_()[9];  const Value t66987 = listOf(c[0]); Value u_35586 = element(t66987, 0.0); Value k_35587 = element(t66987, 1.0); Value e_35588 = c[1]; 
return ({ const Value t66988 = global(NM(122), SITE(41047)); ({ const Value t66989[] = {made(SHAPE(6), {Value(M7_35577)}), Value(function(w4065, "", 2, {Value(M7_35577), Value(wide4_35569), k_35587, e_35588, Value(h4_35568), u_35586, put7_35572, q2_35573, side8_35567, Value(d0_35574), y02_35575, Value(lean6_35578), seed2_35570}, 2))}; invoke(t66988, NM(123), SITE(41048), t66989, uint32_t(2)); }); });
}
// h4 129386
Value f4069(double q2_35619, Value w_35610, double k_35615, Value n3_35611) { Globals& G = *now_; 
return ({ const Value t67011[] = {get(w_35610, NM(492), SITE(41057)), Value((1400.0 + q2_35619)), Value(k_35615), n3_35611}; call(G.hash_268, undefined, t67011, uint32_t(4)); });
}
// at19 129503
Value f4085(Value a2_35761, double b_35762, Value y_35763, Value q2_35729, Value v_35740, Value side8_35718, Box* y02_35742, Value out10_35704) { 
return listed({({ Value t67207 = ({ Value t67206 = get(q2_35729, NM(7), SITE(41221)); add(t67206, Value(({ Value t67205 = get(q2_35729, NM(186), SITE(41222)); (num(t67205) * num(add(v_35740, Value((num(side8_35718) * b_35762))))); }))); }); add(t67207, Value((num(get(q2_35729, NM(126), SITE(41223))) * num(a2_35761)))); }), add(Value(({ Value t67208 = y02_35742->v; (num(t67208) - num(get(out10_35704, NM(8), SITE(41224)))); })), y_35763), Value(({ Value t67211 = ({ Value t67210 = get(q2_35729, NM(493), SITE(41225)); add(t67210, Value(({ Value t67209 = get(q2_35729, NM(126), SITE(41226)); (num(t67209) * num(add(v_35740, Value((num(side8_35718) * b_35762))))); }))); }); (num(t67211) - (num(get(q2_35729, NM(186), SITE(41227))) * num(a2_35761))); }))});
}
// drop 129579
double f4089(Value w_35798, Value land2_35799, Value X_35800, Value z_35801, Value side8_35802) { Globals& G = *now_; 
Value b_35803 = ({ const Value t67284[] = {w_35798, X_35800}; call(G.at12_4200, undefined, t67284, uint32_t(2)); });
if (!truthy(b_35803)) {
return 0.0;
}
double e_35804 = ({ double t67285 = (num(X_35800) - num(get(b_35803, NM(103), SITE(41245)))); Jmin(t67285, (num(get(b_35803, NM(101), SITE(41246))) - num(X_35800))); });
return ({ Value t67295 = ({ const Value t67286 = land2_35799; ({ const Value t67287[] = {X_35800, z_35801, side8_35802}; invoke(t67286, NM(599), SITE(41247), t67287, uint32_t(3)); }); }); Jmax(num(t67295), ((e_35804 < 2.0) ? 0.0 : ({ double t67294 = ({ Value t67292 = get(b_35803, NM(718), SITE(41248)); Jmin(num(t67292), ({ double t67291 = G.HEAD3_4198; (t67291 + (((e_35804 - 2.0) * 0.62) * (1.0 + ({ double t67290 = (0.55 * num(({ const Value t67288[] = {get(w_35798, NM(492), SITE(41249)), Value(2663.0), Value((num(X_35800) / 23.0)), Value(((num(side8_35802) * (num(z_35801) - 33.0)) / 9.0))}; call(G.noise2_270, undefined, t67288, uint32_t(4)); }))); (t67290 * num(({ const Value t67289[] = {Value(e_35804), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t67289, uint32_t(3)); }))); })))); })); }); (t67294 * (1.0 - num(({ const Value t67293[] = {Value(std::fabs((num(z_35801) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t67293, uint32_t(3)); })))); }))); });
}
// function 129974
Value w4151(const Call& c) { (void)c;     Value e_36242 = c[0]; 
return Value((truthy(get(get(e_36242, NM(1199), SITE(41889)), NM(1798), SITE(41890))) ? 0.0 : (less(get(e_36242, NM(550), SITE(41888)), Value(0.1), 0) ? 0.82 : (less(get(e_36242, NM(550), SITE(41887)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// function 130438
Value w4250(const Call& c) { (void)c;   Box* s2_36845 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36862 = c[0]; 
return Value((({ Value t69050 = s2_36845->v; less(t69050, Value((num(get(q2_36862, NM(103), SITE(42592))) - 4.0)), 1); }) && ({ Value t69051 = s2_36845->v; less(t69051, add(get(q2_36862, NM(101), SITE(42593)), Value(4.0)), 0); })));
}
// ringP 132081
Value f4381(double i_37862, Value k_37863, Value A3_37804, double am_37811, double half6_37810) { 
const Value t70765 = listOf(element(A3_37804, i_37862)); Value x_37864 = element(t70765, 0.0); Value y_37865 = element(t70765, 1.0); double dx_37866 = (num(x_37864) - am_37811); double dy_37867 = Jmax(0.0, (num(y_37865) - 2.75)); double n3_37868 = ({ const double t70766 = Jhypot((dx_37866 / half6_37810), (dy_37867 / 2.95)); truthy(t70766) ? t70766 : 1.0; }); double nx_37869 = ((dx_37866 / half6_37810) / n3_37868); double ny_37870 = ((dy_37867 / 2.95) / n3_37868); double g_37871 = ({ const double t70767 = Jhypot(nx_37869, ny_37870); truthy(t70767) ? t70767 : 1.0; });
return listed({add(x_37864, Value(((nx_37869 / g_37871) * num(k_37863)))), add(y_37865, Value(((ny_37870 / g_37871) * num(k_37863))))});
}
// wx 132178
double f4398(Value s2_37997, Value t_37940, Value K2_37944) { 
return ({ double t71317 = Jmod((num(s2_37997) - num(get(t_37940, NM(103), SITE(43941)))), 3600.0); (t71317 + (truthy(get(K2_37944, NM(92), SITE(43942))) ? 10000.0 : 1.0)); });
}
// function 134742
Value w4460(const Call& c) { (void)c;   const Value out10_38494 = c.fn->held_()[0];  Value i_38545 = c[0]; Value X_38546 = c[1]; Value h4_38547 = c[2]; 
(void)({ const Value t71860 = out10_38494; ({ const Value t71861[] = {made(SHAPE(683), {listed({listed({X_38546, Value((-2.7))}), listed({add(X_38546, Value(0.6)), Value((-2.7))}), listed({add(X_38546, Value(0.6)), Value((-2.35))}), listed({X_38546, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t71860, NM(2), SITE(44180), t71861, uint32_t(1)); }); });
return undefined;
}
// function 135120
Value w4519(const Call& c) { (void)c;   const Value w_38773 = c.fn->held_()[0];  Value q2_38927 = c[0]; 
return listed({({ Value t72310 = element(q2_38927, 0.0); add(t72310, get(get(w_38773, NM(482), SITE(44328)), NM(103), SITE(44329))); }), Value((-num(element(q2_38927, 1.0))))});
}
// function 135269
Value w4535(const Call& c) { Globals& G = *now_; (void)c;   const double out10_39070 = num(c.fn->held_()[0]); const double size2_39063 = num(c.fn->held_()[1]); const double long4_39062 = num(c.fn->held_()[2]); const Value H7_39057 = c.fn->held_()[3]; const double h4_39069 = num(c.fn->held_()[4]); const double k_39055 = num(c.fn->held_()[5]); const double turn8_39064 = num(c.fn->held_()[6]); const Value at19_39043 = c.fn->held_()[7]; const Value p_39052 = c.fn->held_()[8]; const Value side8_39047 = c.fn->held_()[9]; const double o_39053 = num(c.fn->held_()[10]); const Value sc_39038 = c.fn->held_()[11]; const double n3_39049 = num(c.fn->held_()[12]); Box* j_39068 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value sd_39045 = c.fn->held_()[14];  Value __39071 = c[0]; Value c2_39072 = c[1]; 
double a2_39073 = ((num(c2_39072) / G.SIDES3_4428) * 6.2832); double u_39074 = ((out10_39070 * (0.78 + (0.44 * num(f4534((10.0 + Jmod(num(c2_39072), 3.0)), c2_39072, sd_39045, n3_39049))))) * size2_39063); double x_39075 = ((std::cos(a2_39073) * u_39074) * long4_39062); double z_39076 = (std::sin(a2_39073) * u_39074); Value y_39077 = add(H7_39057, Value(((h4_39069 - G.EYE4_4426) * k_39055))); double g_39078 = ((x_39075 * std::sin(turn8_39064)) + (z_39076 * std::cos(turn8_39064))); Value q2_39079 = ({ const Value t72492[] = {p_39052, Value((num(side8_39047) * o_39053)), y_39077}; call(at19_39043, undefined, t72492, uint32_t(3)); }); double t_39080 = ((x_39075 * std::cos(turn8_39064)) - (z_39076 * std::sin(turn8_39064)));
return made(SHAPE(692), {listed({({ Value t72494 = ({ Value t72493 = element(q2_39079, 0.0); add(t72493, Value((num(get(p_39052, NM(186), SITE(44426))) * t_39080))); }); add(t72494, Value((num(get(p_39052, NM(126), SITE(44427))) * g_39078))); }), Value((num(y_39077) - num(get(sc_39038, NM(1862), SITE(44428))))), Value(({ Value t72496 = ({ Value t72495 = element(q2_39079, 2.0); add(t72495, Value((num(get(p_39052, NM(126), SITE(44429))) * t_39080))); }); (num(t72496) - (num(get(p_39052, NM(186), SITE(44430))) * g_39078)); }))}), Value(h4_39069), Value(((a2_39073 * 90.0) + (Jmod(n3_39049, 97.0) * 40.0))), Value(t_39080), element(({ Value t72497 = G.BEDS_4430; element(t72497, j_39068->v); }), 2.0)});
}
// rest2 137583
Value f4598(Value s2_39622) { Globals& G = *now_; 
Value u_39623 = get(s2_39622, NM(176), SITE(45423));
if ((equal(get(u_39623, NM(1870), SITE(45424)), TX(2612)) && !truthy(get(u_39623, NM(76), SITE(45425))))) {
(void)f4598(u_39623);
}
(void)({ const bool t73690 = true; set(s2_39622, NM(76), Value(t73690), SITE(45426)); t73690; });
bool small11_39624 = (less(get(s2_39622, NM(4), SITE(45427)), Value(1.7), 0) && !truthy(get(s2_39622, NM(565), SITE(45428)))); Value mid6_39625 = ({ Value t73691 = get(u_39623, NM(129), SITE(45429)); add(t73691, Value((num(get(u_39623, NM(1079), SITE(45430))) / 2.0))); });
if (small11_39624) {
{
(void)({ const double t73692 = Jmin(num(get(s2_39622, NM(4), SITE(45431))), 1.2); set(s2_39622, NM(1079), Value(t73692), SITE(45432)); t73692; });
(void)({ const Value t73698 = ({ const Value t73693[] = {({ const Value t73694[] = {u_39623, Value(({ Value t73695 = add(get(s2_39622, NM(368), SITE(45433)), Value(0.3)); Jmin(num(t73695), num((truthy(get(u_39623, NM(565), SITE(45436))) ? get(get(u_39623, NM(565), SITE(45434)), NM(369), SITE(45435)) : Value(0.0)))); }))}; call(G.lean2_4512, undefined, t73694, uint32_t(2)); }), get(u_39623, NM(129), SITE(45437)), Value(({ Value t73697 = ({ Value t73696 = get(u_39623, NM(129), SITE(45438)); add(t73696, get(u_39623, NM(1079), SITE(45439))); }); (num(t73697) - num(get(s2_39622, NM(1079), SITE(45440)))); }))}; call(G.clamp4_264, undefined, t73693, uint32_t(3)); }); set(s2_39622, NM(129), t73698, SITE(45441)); t73698; });
if (truthy(({ const Value t73700 = get(u_39623, NM(565), SITE(45442)); !truthy(t73700) ? t73700 : Value(({ Value t73699 = get(s2_39622, NM(368), SITE(45443)); less(t73699, Value((num(get(get(u_39623, NM(565), SITE(45444)), NM(369), SITE(45445))) - 0.8)), 1); })); }))) {
(void)({ const double t73701 = (num(mid6_39625) - (num(get(s2_39622, NM(1079), SITE(45446))) / 2.0)); set(s2_39622, NM(129), Value(t73701), SITE(45447)); t73701; });
}
if (!truthy(get(u_39623, NM(565), SITE(45448)))) {
(void)({ const double t73702 = (num(mid6_39625) - (num(get(s2_39622, NM(1079), SITE(45449))) / 2.0)); set(s2_39622, NM(129), Value(t73702), SITE(45450)); t73702; });
}
return undefined;
}
}
if (truthy(({ const Value t73707 = ({ const Value t73706 = ({ const Value t73704 = get(u_39623, NM(565), SITE(45451)); !truthy(t73704) ? t73704 : Value(({ Value t73703 = get(s2_39622, NM(368), SITE(45452)); less(t73703, Value((num(get(get(u_39623, NM(565), SITE(45453)), NM(369), SITE(45454))) - 0.3)), 0); })); }); !truthy(t73706) ? t73706 : Value(({ Value t73705 = get(s2_39622, NM(4), SITE(45455)); less(t73705, Value((0.7 * num(get(u_39623, NM(4), SITE(45456))))), 0); })); }); !truthy(t73707) ? t73707 : Value(!equal(get(get(u_39623, NM(565), SITE(45457)), NM(83), SITE(45458)), TX(143))); }))) {
{
(void)({ const double t73710 = ({ Value t73709 = get(u_39623, NM(129), SITE(45459)); Jmax(num(t73709), num(({ const Value t73708[] = {u_39623, get(s2_39622, NM(368), SITE(45460))}; call(G.lean2_4512, undefined, t73708, uint32_t(2)); }))); }); set(s2_39622, NM(129), Value(t73710), SITE(45461)); t73710; });
(void)({ const double t73711 = Jmax(0.5, (num(mid6_39625) - num(get(s2_39622, NM(129), SITE(45462))))); set(s2_39622, NM(1079), Value(t73711), SITE(45463)); t73711; });
(void)({ const bool t73712 = true; set(s2_39622, NM(1877), Value(t73712), SITE(45464)); t73712; });
return undefined;
}
}
if (({ Value t73713 = get(s2_39622, NM(4), SITE(45465)); less(t73713, Value((0.82 * num(get(u_39623, NM(4), SITE(45466))))), 0); })) {
{
(void)({ const double t73716 = ({ Value t73715 = get(s2_39622, NM(1079), SITE(45467)); Jmin(num(t73715), ({ Value t73714 = get(u_39623, NM(1079), SITE(45468)); (num(t73714) * (less(get(s2_39622, NM(4), SITE(45469)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_39622, NM(1079), Value(t73716), SITE(45470)); t73716; });
(void)({ const double t73717 = (num(mid6_39625) - (num(get(s2_39622, NM(1079), SITE(45471))) / 2.0)); set(s2_39622, NM(129), Value(t73717), SITE(45472)); t73717; });
}
} else {
{
(void)({ const Value t73718 = get(u_39623, NM(1079), SITE(45473)); set(s2_39622, NM(1079), t73718, SITE(45474)); t73718; });
(void)({ const Value t73719 = get(u_39623, NM(129), SITE(45475)); set(s2_39622, NM(129), t73719, SITE(45476)); t73719; });
}
}
return undefined;
}
// deep4 138479
double f4749(Value s2_40439, Value off3_40407, Value sg_40411, Value sc_40403, Value M7_40412, Value cols3_40413, Value out10_40405) { 
double v_40440 = 1000000000.0;
for (Walk t74915(listed({get(s2_40439, NM(321), SITE(46464)), Value((num(({ Value t74916 = get(s2_40439, NM(321), SITE(46465)); add(t74916, get(s2_40439, NM(322), SITE(46466))); })) / 2.0)), get(s2_40439, NM(322), SITE(46467))})); t74915.next();) { Value x_40441 = t74915.now();
for (Walk t74917(listed({get(s2_40439, NM(129), SITE(46468)), ({ Value t74918 = get(s2_40439, NM(129), SITE(46469)); add(t74918, Value((num(get(s2_40439, NM(1079), SITE(46470))) / 2.0))); }), ({ Value t74919 = get(s2_40439, NM(129), SITE(46471)); add(t74919, get(s2_40439, NM(1079), SITE(46472))); })})); t74917.next();) { Value b_40442 = t74917.now();
{
Value p_40443 = f4745(x_40441, cols3_40413, sc_40403, M7_40412, sg_40411, out10_40405); double o_40444 = std::fabs(num(({ Value t74921 = ({ const Value t74920[] = {p_40443}; call(off3_40407, undefined, t74920, uint32_t(1)); }); add(t74921, Value((num(sg_40411) * num(b_40442)))); }))); Value e_40445 = (less(sg_40411, Value(0.0), 0) ? get(p_40443, NM(1070), SITE(46473)) : get(p_40443, NM(1788), SITE(46474)));
(void)(v_40440 = ({ double t74924 = v_40440; Jmin(t74924, num((less(Value(o_40444), add(e_40445, Value(0.3)), 0) ? get(p_40443, NM(542), SITE(46475)) : ({ const Value t74922 = sc_40403; ({ const Value t74923[] = {p_40443, sg_40411, Value(o_40444), Value((num(M7_40412) - (num(sg_40411) * num(x_40441))))}; invoke(t74922, NM(1268), SITE(46476), t74923, uint32_t(4)); }); })))); }));
}
}
}
return v_40440;
}
// lanesEach 139682
Value w4826(const Call& c) { (void)c;      
return Value(2.0);
}
// smooth3 144042
Value f5029(Value l_42224, double r4_42225) { 
Value have3_42226 = ({ const Value t78000 = ({ const Value t77998 = l_42224; ({ const Value t77999[] = {Value(function(w5030, "", 2, {}, 2))}; invoke(t77998, NM(16), SITE(48434), t77999, uint32_t(1)); }); }); ({ const Value t78001[] = {Value(function(w5031, "", 1, {}, 2))}; invoke(t78000, NM(70), SITE(48435), t78001, uint32_t(1)); }); });
if (!truthy(lengthOf(have3_42226, SITE(48436)))) {
return null;
}
return ({ const Value t78002 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t78003[] = {Value(function(w5032, "", 1, {l_42224, have3_42226, Value(r4_42225)}, 2))}; invoke(t78002, NM(16), SITE(48437), t78003, uint32_t(1)); }); });
}
// function 144152
Value w5045(const Call& c) { (void)c;   const Value y_42335 = c.fn->held_()[0]; const Value trim__42178 = c.fn->held_()[1]; const Value two11_42163 = c.fn->held_()[2]; const Value body__42177 = c.fn->held_()[3];  Value v_42339 = c[0]; Value e_42340 = c[1]; 
return Value((num(element(f5025(add(y_42335, Value(2.0)), trim__42178, two11_42163, body__42177), e_42340)) - num(v_42339)));
}
// function 144606
Value w5120(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42493 = c.fn->held_()[0]; const Value len3_42508 = c.fn->held_()[1];  Value a2_42791 = c[0]; 
return Value(less(({ const Value t79314[] = {get(E2_42493, NM(142), SITE(49248)), Value((num(get(a2_42791, NM(7), SITE(49249))) / num(len3_42508)))}; call(G.line6_4753, undefined, t79314, uint32_t(2)); }), Value(0.8), 0));
}
// rolled 151450
Value f5357(double x_44283, double t_44284) { Globals& G = *now_; 
double q2_44285 = ((t_44284 > 0.0) ? G.HEEL2_5037 : G.BALL_5041); double C1_44286 = std::cos(t_44284); double S110_44287 = std::sin(t_44284);
(void)({ Value t81357 = G._f_5051; ({ const double t81356 = (((x_44283 + q2_44285) - (q2_44285 * C1_44286)) - (G.AN_5032 * S110_44287)); put(t81357, Value(0.0), Value(t81356)); t81356; }); });
(void)({ Value t81359 = G._f_5051; ({ const double t81358 = ((G.AN_5032 * C1_44286) - (q2_44285 * S110_44287)); put(t81359, Value(1.0), Value(t81358)); t81358; }); });
(void)({ const double t81360 = t_44284; put(G._f_5051, Value(2.0), Value(t81360)); t81360; });
return undefined;
}
// P15 154614
Value f5380(Value X_44493, Value Y_44494, Value cx_44482, Value k_44481, Value cy_44483) { 
return listed({add(cx_44482, Value((num(X_44493) * num(k_44481)))), Value((num(cy_44483) - (num(Y_44494) * num(k_44481))))});
}
// settle2 156816
Value f5446(Value l_44900, double n3_44901) { Globals& G = *now_; 
double m3_44902 = (-1.0);
{ double i_44903 = 0.0;
for (; (i_44903 < n3_44901); (i_44903 = (i_44903 + 1.0))) {
if (truthy(get(element(l_44900, i_44903), NM(1062), SITE(51383)))) {
(void)(m3_44902 = i_44903);
}
} }
if ((m3_44902 < 0.0)) {
(void)(m3_44902 = 0.0);
}
for (Walk t82612(listed({Value(1.0), Value((-1.0))})); t82612.next();) { Value d_44904 = t82612.now();
{
double c2_44905 = 0.0;
(void)({ Value t82615 = G.SEEN7_5205; double t82616 = ({ const double t82613 = c2_44905; c2_44905 = (t82613 + 1.0); t82613; }); ({ const Value t82614 = element(l_44900, m3_44902); put(t82615, Value(t82616), t82614); t82614; }); });
{ Value i_44906 = add(Value(m3_44902), d_44904);
for (; (less(i_44906, Value(0.0), 3) && less(i_44906, Value(n3_44901), 0)); (void)(i_44906 = add(i_44906, d_44904))) {
{
Value o_44907 = element(l_44900, i_44906);
{ double again4_44908 = 0.0;
for (; (again4_44908 < 6.0); (again4_44908 = (again4_44908 + 1.0))) {
{
bool moved2_44909 = false;
{ double q2_44910 = 0.0;
for (; ({ double t82620 = q2_44910; (t82620 < c2_44905); }); (q2_44910 = (q2_44910 + 1.0))) {
{
Value p_44911 = ({ Value t82621 = G.SEEN7_5205; element(t82621, q2_44910); }); double hs_44912 = (num(({ Value t82622 = get(p_44911, NM(85), SITE(51384)); add(t82622, get(o_44907, NM(85), SITE(51385))); })) / 2.0);
if (((((({ Value t82623 = get(o_44907, NM(103), SITE(51386)); (num(t82623) - num(get(p_44911, NM(103), SITE(51387)))); }) * num(d_44904)) < hs_44912) && (std::fabs(({ Value t82624 = get(o_44907, NM(103), SITE(51388)); (num(t82624) - num(get(p_44911, NM(103), SITE(51389)))); })) < hs_44912)) && ({ double t82629 = std::fabs(({ Value t82625 = get(o_44907, NM(8), SITE(51390)); (num(t82625) - num(get(p_44911, NM(8), SITE(51391)))); })); less(Value(t82629), ({ Value t82628 = ({ const Value t82626[] = {o_44907}; call(G.halfWide_5197, undefined, t82626, uint32_t(1)); }); add(t82628, ({ const Value t82627[] = {p_44911}; call(G.halfWide_5197, undefined, t82627, uint32_t(1)); })); }), 0); }))) {
{
(void)({ const Value t82631 = ({ Value t82630 = get(p_44911, NM(103), SITE(51392)); add(t82630, Value((num(d_44904) * (hs_44912 + 0.003)))); }); set(o_44907, NM(103), t82631, SITE(51393)); t82631; });
(void)(moved2_44909 = true);
}
}
}
} }
if (!moved2_44909) {
break;
}
}
} }
(void)({ Value t82634 = G.SEEN7_5205; ({ const Value t82633 = o_44907; put(t82634, Value(({ const double t82632 = c2_44905; c2_44905 = (t82632 + 1.0); t82632; })), t82633); t82633; }); });
}
} }
}
}
return undefined;
}
// function 171611
Value w5571(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45757 = c.fn->held_()[0];  Value c2_45766 = c[0]; 
return Value((({ Value t84266 = get(c2_45766, NM(495), SITE(52892)); equal(t84266, get(element(G.KITS_130, k_45757), NM(6), SITE(52893))); }) && !truthy(get(c2_45766, NM(2147), SITE(52894)))));
}
// bodily 171266
bool f5617(Value x_45883, Box* FAULTS2_45603) { 
return equal(get(element(FAULTS2_45603->v, get(x_45883, NM(116), SITE(53224))), NM(1946), SITE(53225)), TX(120));
}
Value w5617(const Call& c) { (void)c; Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5617(c[0], FAULTS2_45603)); }
// price 171698
Value w5668(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46006 = c[0]; 
return Value((equal(({ Value t84955; t84955 = ({ const Value t84956 = get(s2_46006, NM(244), SITE(53556)); if (t84956.none()) goto L84954; get(t84956, NM(152), SITE(53557)); }); L84954: t84955; }), TX(3044)) ? (-num(get(({ Value t84953 = G.DOOMED_131; element(t84953, get(get(get(s2_46006, NM(2157), SITE(53552)), NM(2160), SITE(53553)), NM(152), SITE(53554))); }), NM(743), SITE(53555)))) : 0.0));
}
// function 173690
Value w5800(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46504 = c[0]; 
return Value(equal(get(({ Value t86159 = G.CARS6_5739; element(t86159, get(c2_46504, NM(495), SITE(54657))); }), NM(83), SITE(54658)), TX(772)));
}
// function 173808
Value w5820(const Call& c) { (void)c;   const Value j_46525 = c.fn->held_()[0];  Value x_46569 = c[0]; 
return Value(!equal(x_46569, j_46525));
}
// sponsorOffers 174003
Value f5847(Value s2_46654) { Globals& G = *now_; 
double k_46655 = (1.0 + (num(get(s2_46654, NM(91), SITE(55160))) / 28.0)); Value list5_46656 = ({ const Value t86715[] = {s2_46654, ({ const Value t86716 = G.SPONSORS_5798; ({ const Value t86717[] = {Value(function(w5848, "", 1, {s2_46654}, 2))}; invoke(t86716, NM(70), SITE(55161), t86717, uint32_t(1)); }); })}; call(G.shuffle_5736, undefined, t86715, uint32_t(2)); }); Value easy2_46657 = ({ const Value t86718[] = {s2_46654, listed({TX(767), TX(3498), TX(3499)})}; call(G.pick4_5733, undefined, t86718, uint32_t(2)); }); Value hard_46658 = ({ const Value t86719[] = {s2_46654, listed({TX(3500), TX(264), TX(3501), TX(3502)})}; call(G.pick4_5733, undefined, t86719, uint32_t(2)); });
if (less(lengthOf(list5_46656, SITE(55162)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5850(element(list5_46656, 0.0), easy2_46657, 150.0, s2_46654, k_46655), ({ Value t86720 = element(list5_46656, 1.0); f5850(t86720, hard_46658, (equal(hard_46658, TX(264)) ? 420.0 : 330.0), s2_46654, k_46655); })});
}
Value w5847(const Call& c) { (void)c;  return Value(f5847(c[0])); }
// function 178155
Value w6132(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_47662 = c.fn->held_()[0]; const Value t_47669 = c.fn->held_()[1]; const double run9_47670 = num(c.fn->held_()[2]); const Value y02_47665 = c.fn->held_()[3];  Value p_47674 = c[0]; 
(void)({ const Value t90035 = p_47674; ({ const Value t90036[] = {Value((num(ex_47662) - 0.23)), Value(0.0), Value(function(w6133, "", 1, {t_47669}, 2))}; invoke(t90035, NM(664), SITE(58145), t90036, uint32_t(3)); }); });
if ((run9_47670 > 0.03)) {
(void)({ const Value t90037 = p_47674; ({ const Value t90038[] = {listed({listed({ex_47662, y02_47665}), listed({add(ex_47662, Value((0.005 * std::sin((num(t_47669) * 23.0))))), ({ const Value t90039[] = {y02_47665, Value(0.1), ({ const Value t90040[] = {t_47669, Value(0.6), Value(0.8)}; call(G.S24_6061, undefined, t90040, uint32_t(3)); })}; call(G.mix20_6058, undefined, t90039, uint32_t(3)); })})}), TX(4244), Value((0.008 + (0.016 * run9_47670)))}; invoke(t90037, NM(117), SITE(58146), t90038, uint32_t(3)); }); });
}
return undefined;
}
// function 178445
Value w6155(const Call& c) { (void)c;   const Value w_47757 = c.fn->held_()[0]; const Value k_47754 = c.fn->held_()[1]; const double top3_47762 = num(c.fn->held_()[2]); const Value X_47755 = c.fn->held_()[3]; const Value P15_47752 = c.fn->held_()[4];  Value p2_47775 = c[0]; 
double L5_47776 = (num(w_47757) / num(k_47754)); double up6_47777 = (top3_47762 / num(k_47754));
{ double a2_47778 = (Jmod((num(({ const Value t90262[] = {get(P15_47752, NM(186), SITE(58265))}; call(X_47755, undefined, t90262, uint32_t(1)); })) / num(k_47754)), 1.5) - 1.5);
for (; (a2_47778 < L5_47776); (void)(a2_47778 = (a2_47778 + 1.5))) {
{
(void)({ const Value t90263 = p2_47775; ({ const Value t90264[] = {Value(a2_47778), Value(0.0), Value(0.12), Value(up6_47777), TX(4278), Value(0.0)}; invoke(t90263, NM(61), SITE(58266), t90264, uint32_t(6)); }); });
if ((up6_47777 > 0.5)) {
(void)({ const Value t90265 = p2_47775; ({ const Value t90266[] = {listed({listed({Value((a2_47778 + 0.06)), Value(0.0)}), listed({Value((a2_47778 + 0.8)), Value(Jmin(up6_47777, 0.8))}), listed({Value((a2_47778 + 1.56)), Value(0.0)})}), TX(4279), Value(0.06)}; invoke(t90265, NM(117), SITE(58267), t90266, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 180604
Value w6340(const Call& c) { (void)c;   const Value t_48325 = c.fn->held_()[0];  Value p2_48340 = c[0]; 
(void)({ const Value t92024 = p2_48340; ({ const Value t92025[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t92024, NM(239), SITE(59192), t92025, uint32_t(3)); }); });
(void)({ const Value t92026 = p2_48340; ({ const Value t92027[] = {TX(4639), TX(4640)}; invoke(t92026, NM(550), SITE(59193), t92027, uint32_t(2)); }); });
{ double n3_48341 = 0.0;
for (; (n3_48341 < 12.0); (n3_48341 = (n3_48341 + 1.0))) {
{
double q2_48342 = (M_PI * (0.12 + (n3_48341 * 0.066)));
(void)({ const Value t92029 = p2_48340; ({ const Value t92030[] = {listed({listed({Value((std::cos(q2_48342) * 0.08)), Value((0.02 + (std::sin(q2_48342) * 0.08)))}), listed({Value((std::cos(q2_48342) * 0.115)), Value((0.02 + (std::sin(q2_48342) * 0.115)))})}), TX(4641), Value(0.006)}; invoke(t92029, NM(117), SITE(59194), t92030, uint32_t(3)); }); });
}
} }
(void)({ const Value t92031 = p2_48340; ({ const Value t92032[] = {Value(0.12), Value(0.022), Value(0.009), TX(4642), Value(0.0)}; invoke(t92031, NM(171), SITE(59195), t92032, uint32_t(5)); }); });
(void)({ const Value t92033 = p2_48340; ({ const Value t92034[] = {Value(0.085), Value(0.045), Value(0.005), TX(4642), Value(0.0)}; invoke(t92033, NM(171), SITE(59196), t92034, uint32_t(5)); }); });
for (Walk t92035(listed({Value((-0.05)), Value(0.04)})); t92035.next();) { Value d_48343 = t92035.now();
(void)({ const Value t92036 = p2_48340; ({ const Value t92037[] = {listed({listed({d_48343, Value(0.012)}), listed({add(d_48343, Value((0.015 * std::sin(({ double t92038 = (num(t_48325) * 9.0); (t92038 + (num(d_48343) * 50.0)); }))))), Value(0.0)})}), TX(4643), Value(0.01)}; invoke(t92036, NM(117), SITE(59197), t92037, uint32_t(3)); }); });
}
return undefined;
}
// fx 181673
Value w6450(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48672 = truthy(c.fn->held_()[0]); const Value G23_48663 = c.fn->held_()[1]; const Value d_48661 = c.fn->held_()[2]; const Value t_48671 = c.fn->held_()[3]; const double t1_48666 = num(c.fn->held_()[4]); const double x02_48668 = num(c.fn->held_()[5]);  Value x_48682 = c[0]; Value V5_48683 = c[1]; 
if (run9_48672) {
(void)({ const Value t92743[] = {x_48682, V5_48683, G23_48663, get(d_48661, NM(495), SITE(59596)), t_48671, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_6230, undefined, t92743, uint32_t(8)); });
}
if (truthy(({ const Value t92744[] = {t_48671, Value(t1_48666), Value((t1_48666 + 0.4))}; call(G.on7_6215, undefined, t92744, uint32_t(3)); }))) {
(void)({ const Value t92745[] = {x_48682, ({ const Value t92746 = V5_48683; ({ const Value t92747[] = {Value(x02_48668)}; invoke(t92746, NM(477), SITE(59597), t92747, uint32_t(1)); }); }), Value(({ Value t92748 = get(V5_48683, NM(8), SITE(59598)); (num(t92748) - (0.05 * num(get(V5_48683, NM(152), SITE(59599))))); })), get(V5_48683, NM(152), SITE(59600)), t_48671, Value(12.0), Value(0.5)}; call(G.sparks2_6034, undefined, t92745, uint32_t(7)); });
}
if (truthy(({ const Value t92749[] = {t_48671, Value((t1_48666 - 0.05)), Value((t1_48666 + 1.1))}; call(G.on7_6215, undefined, t92749, uint32_t(3)); }))) {
{
double q2_48684 = (((num(t_48671) - t1_48666) + 0.05) / 1.15);
(void)({ Value t92753 = ({ const Value t92750 = V5_48683; ({ const Value t92751[] = {Value(x02_48668)}; invoke(t92750, NM(477), SITE(59601), t92751, uint32_t(1)); }); }); double t92754 = ({ Value t92752 = get(V5_48683, NM(8), SITE(59602)); (num(t92752) - (0.1 * num(get(V5_48683, NM(152), SITE(59603))))); }); double t92755 = ((0.5 + q2_48684) * num(get(V5_48683, NM(152), SITE(59604)))); double t92756 = ((0.12 + (0.2 * q2_48684)) * num(get(V5_48683, NM(152), SITE(59605)))); f2044(x_48682, t92753, Value(t92754), Value(t92755), Value(t92756), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_48684)))); });
}
}
return undefined;
}
// corner4 181708
Value f6461(Value c2_48717) { Globals& G = *now_; 
const Value t92809 = c2_48717; needObject(t92809); Value P15_48718 = get(t92809, NM(876), SITE(59649)); Value G23_48719 = get(t92809, NM(703), SITE(59650)); double hit3_48720 = 1.7; double len3_48722 = 12.6; Value C7_48723 = add(get(G23_48719, NM(186), SITE(59651)), Value(0.3)); Value d_48724 = ({ const Value t92810[] = {TX(4719), C7_48723, made(SHAPE(1080), {Value(4.2), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t92810, uint32_t(3)); });
(void)({ const Value t92813 = ({ const Value t92811 = d_48724; ({ const Value t92812[] = {add(get(G23_48719, NM(166), SITE(59652)), Value(0.25)), Value(1.0)}; invoke(t92811, NM(1131), SITE(59653), t92812, uint32_t(2)); }); }); ({ const Value t92814[] = {Value((-1.0))}; invoke(t92813, NM(169), SITE(59654), t92814, uint32_t(1)); }); });
Value wave2_48725 = get(d_48724, NM(174), SITE(59655));
(void)({ const Value t92823 = ({ const Value t92821 = ({ const Value t92819 = ({ const Value t92817 = ({ const Value t92815 = d_48724; ({ const Value t92816[] = {TX(1413), Value(1.6)}; invoke(t92815, NM(1135), SITE(59656), t92816, uint32_t(2)); }); }); ({ const Value t92818[] = {TX(1442), Value(1.0)}; invoke(t92817, NM(1135), SITE(59657), t92818, uint32_t(2)); }); }); ({ const Value t92820[] = {TX(1234), Value(1.8)}; invoke(t92819, NM(1135), SITE(59658), t92820, uint32_t(2)); }); }); ({ const Value t92822[] = {TX(1237), Value(9.0)}; invoke(t92821, NM(1135), SITE(59659), t92822, uint32_t(2)); }); }); invoke(t92823, NM(101), SITE(59660), nullptr, uint32_t(0)); });
return made(SHAPE(1078), {Value(len3_48722), Value(function(w6463, "view", 1, {P15_48718}, 2)), listed({listed({Value(8.2), TX(3051), TX(4720)})}), listed({listed({Value(0.0), TX(4721), Value(0.0), Value(0.6), Value(hit3_48720)}), listed({Value(hit3_48720), TX(4710), Value(4.0), Value(0.2)}), listed({Value((hit3_48720 + 0.01)), TX(4722), Value(4.0), Value(0.15)}), listed({add(wave2_48725, Value(0.2)), TX(1419), Value(4.0)})}), Value(function(w6464, "at", 1, {Value(hit3_48720), d_48724, P15_48718, G23_48719}, 0))});
}
Value w6461(const Call& c) { (void)c;  return Value(f6461(c[0])); }
// function 181749
Value w6478(const Call& c) { (void)c;   const bool second4_48759 = truthy(c.fn->held_()[0]); const Value lx2_48763 = c.fn->held_()[1]; const Value t_48757 = c.fn->held_()[2]; const Value up6_48761 = c.fn->held_()[3]; const bool off3_48762 = truthy(c.fn->held_()[4]); const Value P15_48748 = c.fn->held_()[5];  Value p_48768 = c[0]; 
if (second4_48759) {
{
(void)({ const Value t92900 = p_48768; ({ const Value t92901[] = {lx2_48763, Value(0.0), Value(function(w6479, "", 1, {t_48757, up6_48761, Value(off3_48762)}, 2))}; invoke(t92900, NM(664), SITE(59725), t92901, uint32_t(3)); }); });
(void)({ const Value t92902 = p_48768; ({ const Value t92903[] = {Value((num(get(P15_48748, NM(186), SITE(59726))) - 1.55)), Value(0.0), Value(function(w6482, "", 1, {}, 2))}; invoke(t92902, NM(664), SITE(59727), t92903, uint32_t(3)); }); });
(void)({ const Value t92904 = p_48768; ({ const Value t92905[] = {Value((num(get(P15_48748, NM(186), SITE(59728))) - 2.35)), Value(0.0), Value(function(w6483, "", 1, {}, 2))}; invoke(t92904, NM(664), SITE(59729), t92905, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181993
Value w6537(const Call& c) { Globals& G = *now_; (void)c;     Value v_48965 = c[0]; 
return Value(double(i32(num(({ const Value t93272[] = {v_48965, Value(255.0), Value(0.55)}; call(G.mix25_6256, undefined, t93272, uint32_t(3)); }))) | i32(0.0)));
}
// at 182162
Value w6562(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_49096 = c.fn->held_()[0]; const Value cy_49097 = c.fn->held_()[1]; const Value c2_49094 = c.fn->held_()[2]; const Value mx_49098 = c.fn->held_()[3];  Value t_49099 = c[0]; 
double u_49100 = ({ Value t93535 = ({ const Value t93533[] = {t_49099, Value(0.7), Value(1.2)}; call(G.S39_6272, undefined, t93533, uint32_t(3)); }); (num(t93535) * (1.0 - num(({ const Value t93534[] = {t_49099, Value(2.6), Value(3.1)}; call(G.S39_6272, undefined, t93534, uint32_t(3)); })))); }); Value x_49101 = add(cx_49096, Value((0.13 * u_49100))); Value y_49102 = add(cy_49097, Value((0.05 * u_49100))); Value f3_49103 = ({ const Value t93536[] = {Value(((num(t_49099) - 1.4) / 0.32))}; call(G.clamp52_6269, undefined, t93536, uint32_t(1)); }); Value m3_49104 = ({ Value t93537 = get(c2_49094, NM(425), SITE(60142)); Value t93538 = listed({listed({Value(0.0), mx_49098, TX(4802), made(SHAPE(182), {TX(4241)})}), listed({Value(0.7), mx_49098, TX(4243)}), listed({Value(3.1), mx_49098, TX(4802), made(SHAPE(182), {TX(4241)})}), listed({Value(3.9), mx_49098, TX(4243)})}); f6113(t_49099, t93537, t93538, made(SHAPE(273), {Value((-1.0))})); });
(void)({ Value t93542 = add(x_49101, Value(0.05)); Value t93543 = add(y_49102, Value((less(t_49099, Value(0.7), 0) ? (0.03 * num(({ const Value t93539[] = {t_49099, Value(0.02)}; call(G.swing2_6049, undefined, t93539, uint32_t(2)); }))) : (truthy(({ const Value t93541[] = {t_49099, Value(3.1), Value(3.9)}; call(G.on9_6273, undefined, t93541, uint32_t(3)); })) ? (0.03 * num(({ const Value t93540[] = {t_49099, Value(3.12)}; call(G.swing2_6049, undefined, t93540, uint32_t(2)); }))) : 0.0)))); f6114(m3_49104, t93542, t93543, made(SHAPE(1013), {Value(1.0)})); });
return made(SHAPE(1014), {listed({m3_49104}), listed({Value(function(w6563, "", 1, {x_49101, y_49102, Value(u_49100), t_49099, f3_49103}, 2))})});
}
// function 182258
Value w6590(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_49189 = num(c.fn->held_()[0]); const double L5_49190 = num(c.fn->held_()[1]); const double pump_49184 = num(c.fn->held_()[2]); const Value i_49193 = c.fn->held_()[3]; const Value y_49182 = c.fn->held_()[4]; const Value s2_49194 = c.fn->held_()[5]; const Value G23_49181 = c.fn->held_()[6];  Value p2_49195 = c[0]; 
Value e_49196 = ({ const Value t93701[] = {p2_49195, made(SHAPE(1133), {Value(arm3_49189), Value(L5_49190), Value(pump_49184)})}; call(G.hoist_2443, undefined, t93701, uint32_t(2)); });
if (!equal(i_49193, ({ 0.0; undefined; }))) {
{
(void)({ const Value t93702[] = {p2_49195, e_49196, listed({element(e_49196, 0.0), add(add(y_49182, ({ const Value t93703 = get(s2_49194, NM(542), SITE(60218)); !t93703.none() ? t93703 : get(G23_49181, NM(542), SITE(60219)); })), Value(0.12))})}; call(G.chain2_2444, undefined, t93702, uint32_t(3)); });
const Value t93705 = listOf(({ const Value t93704[] = {i_49193}; call(G.engineSize_2437, undefined, t93704, uint32_t(1)); })); Value W9_49197 = element(t93705, 0.0);
(void)({ const Value t93706[] = {p2_49195, listed({element(e_49196, 0.0), add(add(y_49182, ({ const Value t93707 = get(s2_49194, NM(542), SITE(60220)); !t93707.none() ? t93707 : get(G23_49181, NM(542), SITE(60221)); })), Value(0.12))}), listed({Value(({ Value t93708 = element(e_49196, 0.0); (num(t93708) - (num(W9_49197) * 0.28)); })), Value((num(add(y_49182, ({ const Value t93709 = get(s2_49194, NM(542), SITE(60222)); !t93709.none() ? t93709 : get(G23_49181, NM(542), SITE(60223)); }))) - 0.02))})}; call(G.chain2_2444, undefined, t93706, uint32_t(3)); });
(void)({ const Value t93710[] = {p2_49195, listed({element(e_49196, 0.0), add(add(y_49182, ({ const Value t93711 = get(s2_49194, NM(542), SITE(60224)); !t93711.none() ? t93711 : get(G23_49181, NM(542), SITE(60225)); })), Value(0.12))}), listed({({ Value t93712 = element(e_49196, 0.0); add(t93712, Value((num(W9_49197) * 0.28))); }), Value((num(add(y_49182, ({ const Value t93713 = get(s2_49194, NM(542), SITE(60226)); !t93713.none() ? t93713 : get(G23_49181, NM(542), SITE(60227)); }))) - 0.02))})}; call(G.chain2_2444, undefined, t93710, uint32_t(3)); });
}
}
return undefined;
}
// at 182323
Value w6607(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49252 = c.fn->held_()[0]; const double mx_49259 = num(c.fn->held_()[1]); const double F6_49256 = num(c.fn->held_()[2]); const double y02_49258 = num(c.fn->held_()[3]); const double X_49257 = num(c.fn->held_()[4]); const Value HITS_49260 = c.fn->held_()[5]; const double up6_49255 = num(c.fn->held_()[6]); const bool lift6_49254 = truthy(c.fn->held_()[7]);  Value t_49261 = c[0]; 
Value down5_49262 = ({ const Value t93805[] = {t_49261, Value(0.75), Value(1.3)}; call(G.S39_6272, undefined, t93805, uint32_t(3)); }); Value u_49263 = ({ const Value t93806[] = {t_49261, Value(1.8), Value(2.7)}; call(G.S39_6272, undefined, t93806, uint32_t(3)); }); Value m3_49264 = ({ Value t93807 = get(c2_49252, NM(425), SITE(60280)); Value t93808 = listed({listed({Value(0.0), Value(mx_49259), TX(283), made(SHAPE(182), {TX(4247)})}), listed({Value(0.75), Value(mx_49259), TX(4391)}), listed({Value(1.7), Value(mx_49259), TX(283)}), listed({Value(2.8), Value(mx_49259), TX(283), made(SHAPE(182), {TX(4241)})})}); f6113(t_49261, t93807, t93808, made(SHAPE(1125), {Value((-1.0)), Value(F6_49256)})); }); Value y_49265 = (less(t_49261, Value(1.7), 0) ? ({ const Value t93809[] = {Value(y02_49258), Value((F6_49256 + 0.02)), Value(Jpow(num(({ const Value t93810[] = {Value(((num(t_49261) - 0.75) / 0.53))}; call(G.clamp52_6269, undefined, t93810, uint32_t(1)); })), 2.0))}; call(G.mix26_6268, undefined, t93809, uint32_t(3)); }) : ({ const Value t93811[] = {Value((F6_49256 + 1.0)), Value(y02_49258), u_49263}; call(G.mix26_6268, undefined, t93811, uint32_t(3)); }));
if (truthy(({ const Value t93812[] = {t_49261, Value(1.7), Value(2.8)}; call(G.on9_6273, undefined, t93812, uint32_t(3)); }))) {
(void)({ Value t93813 = add(y_49265, Value(0.06)); f6114(m3_49264, Value((X_49257 + 0.35)), t93813, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (less(t_49261, Value(0.75), 0)) {
(void)f6114(m3_49264, Value((X_49257 + 0.4)), Value((Jmin((y02_49258 - 0.02), (F6_49256 + 1.86)) - num(({ const Value t93814[] = {t_49261, HITS_49260, Value(0.16)}; call(G.blow2_6053, undefined, t93814, uint32_t(3)); })))), undefined);
} else {
if (less(t_49261, Value(2.8), 1)) {
(void)f6114(m3_49264, Value((X_49257 + 0.4)), Value((Jmin((y02_49258 + 0.05), (F6_49256 + 1.9)) + (0.035 * num(({ const Value t93815[] = {t_49261, Value(2.82)}; call(G.swing2_6049, undefined, t93815, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49255)}), Value(up6_49255), Value(!lift6_49254), listed({m3_49264}), listed({Value(function(w6608, "", 1, {t_49261, Value(X_49257), y_49265, down5_49262, HITS_49260, Value(F6_49256)}, 2))})});
}
// function 184789
Value w6680(const Call& c) { (void)c;     Value a3_49578 = c[0]; Value b2_49579 = c[1]; 
return Value(({ Value t94376 = element(a3_49578, 1.0); (num(t94376) - num(element(b2_49579, 1.0))); }));
}
// function 192232
Value w6807(const Call& c) { (void)c;   const Value out10_50103 = c.fn->held_()[0];  Value i_50114 = c[0]; 
return Value(!truthy(({ const Value t95453 = out10_50103; ({ const Value t95454[] = {Value(function(w6808, "", 1, {i_50114}, 2))}; invoke(t95453, NM(73), SITE(61482), t95454, uint32_t(1)); }); })));
}
// function 195826
Value w6864(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_50300 = c.fn->held_()[0];  Value k_50304 = c[0]; 
return Value((!equal(k_50304, TX(178)) || equal(n3_50300, get(G.S43_6782, NM(702), SITE(62344)))));
}
// go2 196638
Value f6875(Value v_50324, Value sure3_50325) { Globals& G = *now_; 
Value from4_50326 = made(SHAPE(1227), {(!truthy(get(G.S43_6782, NM(2557), SITE(62546))) ? TX(2) : (truthy(get(G.S43_6782, NM(680), SITE(62545))) ? TX(5100) : get(G.S43_6782, NM(603), SITE(62544)))), Value((equal(G.sheet9_7007, TX(3026)) || G.tabbed_7098))});
if (truthy(({ const Value t96425 = ({ Value t96423; t96423 = ({ const Value t96424 = get(G.S43_6782, NM(680), SITE(62547)); if (t96424.none()) goto L96422; get(t96424, NM(474), SITE(62548)); }); L96422: t96423; }); !truthy(t96425) ? t96425 : get(get(G.S43_6782, NM(680), SITE(62549)), NM(220), SITE(62550)); }))) {
{
if (equal(v_50324, TX(3062))) {
{
if (truthy(G.sheet9_7007)) {
(void)f6867(G.sheet9_7007, undefined);
}
return undefined;
}
}
Value q2_50329 = (truthy(sure3_50325) ? TX(2) : ({ const Value t96426 = G.runs4_7107; invoke(t96426, NM(2398), SITE(62551), nullptr, uint32_t(0)); }));
if (truthy(q2_50329)) {
{
if (truthy(G.sheet9_7007)) {
(void)f6867(G.sheet9_7007, undefined);
}
Value e_50330 = ({ const Value t96427[] = {TX(5065)}; call(G.__6755, undefined, t96427, uint32_t(1)); });
(void)({ const Value t96428 = q2_50329; set(e_50330, NM(108), t96428, SITE(62552)); t96428; });
(void)({ const bool t96429 = false; set(e_50330, NM(1162), Value(t96429), SITE(62553)); t96429; });
(void)({ const Value t96430[] = {Value(0.0)}; call(G.setGas_6850, undefined, t96430, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t96431 = G.runs4_7107; invoke(t96431, NM(1144), SITE(62554), nullptr, uint32_t(0)); });
}
}
if (!G.starting_7121) {
(void)f6889();
}
if (((!truthy(sure3_50325) && !equal(v_50324, TX(3062))) && equal(get(G.S43_6782, NM(603), SITE(62555)), TX(3062)))) {
{
Value q2_50331 = ({ const Value t96432 = G.runs4_7107; invoke(t96432, NM(2398), SITE(62556), nullptr, uint32_t(0)); });
if (truthy(q2_50331)) {
{
Value e_50332 = ({ const Value t96433[] = {TX(5065)}; call(G.__6755, undefined, t96433, uint32_t(1)); });
(void)({ const Value t96434 = q2_50331; set(e_50332, NM(108), t96434, SITE(62557)); t96434; });
(void)({ const bool t96435 = false; set(e_50332, NM(1162), Value(t96435), SITE(62558)); t96435; });
(void)({ const Value t96436[] = {Value(0.0)}; call(G.setGas_6850, undefined, t96436, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S43_6782, NM(603), SITE(62559)), TX(3062))) {
(void)({ const bool t96438 = true; set(({ const Value t96437[] = {TX(5065)}; call(G.__6755, undefined, t96437, uint32_t(1)); }), NM(1162), Value(t96438), SITE(62560)); t96438; });
}
(void)f6881();
if (!equal(v_50324, TX(5100))) {
(void)({ const Value t96439 = G.career_7108; invoke(t96439, NM(1144), SITE(62561), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_6324, undefined, nullptr, uint32_t(0));
(void)({ const Value t96440 = G.tale2_6754; invoke(t96440, NM(1154), SITE(62562), nullptr, uint32_t(0)); });
if (truthy(({ Value t96442; t96442 = ({ const Value t96443 = get(G.S43_6782, NM(680), SITE(62563)); if (t96443.none()) goto L96441; get(t96443, NM(2193), SITE(62564)); }); L96441: t96442; }))) {
(void)({ const Value t96444 = G.runs4_7107; invoke(t96444, NM(2348), SITE(62565), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t96446; t96446 = ({ const Value t96447 = get(G.S43_6782, NM(680), SITE(62566)); if (t96447.none()) goto L96445; get(t96447, NM(220), SITE(62567)); }); L96445: t96446; }))) {
(void)({ const Value t96448 = G.runs4_7107; invoke(t96448, NM(1144), SITE(62568), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S43_6782, NM(603), SITE(62569)), TX(52)) && equal(v_50324, TX(5100))) && equal(get(G.S43_6782, NM(1225), SITE(62570)), TX(52))) && less(get(G.S43_6782, NM(293), SITE(62571)), Value(2.0), 1)) && !truthy(get(G.S43_6782, NM(2264), SITE(62572))))) {
{
(void)({ const double t96449 = 1.0; set(G.S43_6782, NM(2264), Value(t96449), SITE(62573)); t96449; });
(void)({ const Value t96450 = G.pa_6764; ({ const Value t96451[] = {Value(0.0), Value(0.4), TX(5191)}; invoke(t96450, NM(1177), SITE(62574), t96451, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_7007)) {
(void)f6867(G.sheet9_7007, undefined);
}
if ((equal(get(G.S43_6782, NM(603), SITE(62575)), TX(3062)) && !equal(v_50324, TX(3062)))) {
(void)({ const Value t96452[] = {Value(true)}; call(G.parkIt_6900, undefined, t96452, uint32_t(1)); });
}
if (((equal(v_50324, TX(637)) && !equal(get(from4_50326, NM(603), SITE(62576)), TX(637))) && !truthy(({ const bool t96453 = equal(get(from4_50326, NM(603), SITE(62577)), TX(2385)); !t96453 ? Value(t96453) : G.came_7097; })))) {
(void)(G.came_7097 = from4_50326);
}
(void)({ const Value t96454 = v_50324; set(G.S43_6782, NM(603), t96454, SITE(62578)); t96454; });
(void)call(G.learn2_7061, undefined, nullptr, uint32_t(0));
(void)(G.drove_7062 = false);
bool g_50327 = equal(v_50324, TX(637)); bool c2_50328 = equal(v_50324, TX(5100));
(void)({ const bool t96456 = (g_50327 || c2_50328); set(({ const Value t96455[] = {TX(5192)}; call(G.__6755, undefined, t96455, uint32_t(1)); }), NM(1162), Value(t96456), SITE(62579)); t96456; });
(void)({ const bool t96458 = !g_50327; set(({ const Value t96457[] = {TX(5193)}; call(G.__6755, undefined, t96457, uint32_t(1)); }), NM(1162), Value(t96458), SITE(62580)); t96458; });
(void)({ const bool t96460 = !c2_50328; set(({ const Value t96459[] = {TX(5194)}; call(G.__6755, undefined, t96459, uint32_t(1)); }), NM(1162), Value(t96460), SITE(62581)); t96460; });
(void)({ const Value t96461[] = {Value(0.0)}; call(G.setGas_6850, undefined, t96461, uint32_t(1)); });
(void)({ const Value t96462[] = {Value(0.0)}; call(G.setBrake_6851, undefined, t96462, uint32_t(1)); });
if ((g_50327 || c2_50328)) {
(void)({ const Value t96463 = get(G.body2_6756, NM(18), SITE(62582)); ({ const Value t96464[] = {TX(5195)}; invoke(t96463, NM(2592), SITE(62583), t96464, uint32_t(1)); }); });
}
if (g_50327) {
(void)({ const Value t96465 = G.garage2_7105; ({ const Value t96466[] = {call(G.mineNow_6799, undefined, nullptr, uint32_t(0))}; invoke(t96465, NM(137), SITE(62584), t96466, uint32_t(1)); }); });
} else {
if (c2_50328) {
(void)({ const Value t96467 = G.career_7108; invoke(t96467, NM(137), SITE(62585), nullptr, uint32_t(0)); });
} else {
if (!equal(v_50324, get(G.S43_6782, NM(1225), SITE(62586)))) {
{
(void)(G.filled2_6803 = Value((-1.0)));
(void)({ const Value t96468 = v_50324; set(G.S43_6782, NM(1225), t96468, SITE(62587)); t96468; });
(void)({ Value t96470 = G.lamps3_6920; ({ const bool t96469 = !truthy(call(G.byHand_6913, undefined, nullptr, uint32_t(0))); set(t96470, NM(1491), Value(t96469), SITE(62588)); t96469; }); });
(void)({ const Value t96471 = G.wipers_6912; invoke(t96471, NM(530), SITE(62589), nullptr, uint32_t(0)); });
(void)({ const Value t96472 = null; set(G.tour_7099, NM(2593), t96472, SITE(62590)); t96472; });
(void)f6821(undefined);
}
}
}
}
if (truthy(({ const Value t96473 = G.pa_6764; invoke(t96473, NM(1576), SITE(62591), nullptr, uint32_t(0)); }))) {
(void)({ const Value t96474 = G.pa_6764; invoke(t96474, NM(2594), SITE(62592), nullptr, uint32_t(0)); });
}
if ((g_50327 && !truthy(get(G.S43_6782, NM(2556), SITE(62593))))) {
(void)f6831();
} else {
(void)f6829();
}
(void)(G.woke_6965 = ({ const Value t96475 = global(NM(218), SITE(62594)); invoke(t96475, NM(219), SITE(62595), nullptr, uint32_t(0)); }));
(void)({ Value t96477 = ({ const Value t96476[] = {TX(5196)}; call(G.__6755, undefined, t96476, uint32_t(1)); }); f61(t96477, (equal(v_50324, TX(3062)) ? TX(5197) : TX(5198)), undefined); });
if (equal(v_50324, TX(3062))) {
(void)({ const Value t96478 = G.tour_7099; invoke(t96478, NM(137), SITE(62596), nullptr, uint32_t(0)); });
}
(void)f6871();
return undefined;
}
Value w6875(const Call& c) { (void)c;  return Value(f6875(c[0], c[1])); }
// set 1366
Value w7136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51256 = c[0]; Value stock_51257 = c[1]; Value tuned_51258 = c[2]; 
(void)({ const Value t99634 = car3_51256; set(self, NM(1141), t99634, SITE(65816)); t99634; });
(void)({ const Value t99635 = stock_51257; set(self, NM(2718), t99635, SITE(65817)); t99635; });
(void)({ const Value t99636 = tuned_51258; set(self, NM(2101), t99636, SITE(65818)); t99636; });
Value k_51259 = Value(function(w7137, "k", 1, {}, 2)); Value all6_51260 = ({ const Value t99637 = listed({stock_51257, tuned_51258}); ({ const Value t99638[] = {global(NM(332), SITE(65819))}; invoke(t99637, NM(70), SITE(65820), t99638, uint32_t(1)); }); });
(void)({ const Value t99641 = ({ const Value t99639 = all6_51260; ({ const Value t99640[] = {k_51259}; invoke(t99639, NM(16), SITE(65821), t99640, uint32_t(1)); }); }); set(self, NM(2003), t99641, SITE(65822)); t99641; });
(void)({ const Value t99649 = listed({Value((num(({ const Value t99642 = global(NM(14), SITE(65823)); ({ Arr* t99643 = array(1); spread(t99643, ({ const Value t99644 = get(self, NM(2003), SITE(65824)); invoke(t99644, NM(212), SITE(65825), nullptr, uint32_t(0)); })); const Value t99643r = invoke(t99642, NM(130), SITE(65826), t99643->a, uint32_t(t99643->n)); keep(t99643); t99643r; }); })) * 1.15)), Value((num(({ const Value t99645 = global(NM(14), SITE(65827)); ({ Arr* t99646 = array(1); spread(t99646, ({ const Value t99647 = all6_51260; ({ const Value t99648[] = {Value(function(w7139, "", 1, {}, 2))}; invoke(t99647, NM(206), SITE(65828), t99648, uint32_t(1)); }); })); const Value t99646r = invoke(t99645, NM(130), SITE(65829), t99646->a, uint32_t(t99646->n)); keep(t99646); t99646r; }); })) * 1.15))}); set(self, NM(13), t99649, SITE(65830)); t99649; });
(void)({ const Value t99652 = ({ const Value t99650 = global(NM(14), SITE(65831)); ({ Arr* t99651 = array(2); t99651->push(Value((num(get(car3_51256, NM(2006), SITE(65832))) * 1.06))); spread(t99651, (truthy(tuned_51258) ? get(tuned_51258, NM(0), SITE(65833)) : listed({Value(0.0)}))); const Value t99651r = invoke(t99650, NM(130), SITE(65834), t99651->a, uint32_t(t99651->n)); keep(t99651); t99651r; }); }); set(self, NM(2719), t99652, SITE(65835)); t99652; });
(void)({ const bool t99653 = true; set(get(self, NM(103), SITE(65836)), NM(2579), Value(t99653), SITE(65837)); t99653; });
return undefined;
}
// function 1728
Value w7185(const Call& c) { (void)c;   const Value p_51525 = c.fn->held_()[0]; const Value names6_51527 = c.fn->held_()[1];  const Value t100148 = listOf(c[0]); Value x_51528 = element(t100148, 0.0); Value y_51529 = element(t100148, 1.0); Value i_51530 = c[1]; 
(void)({ const Value t100149 = p_51525; ({ const Value t100150[] = {x_51528, y_51529, Value(22.5), TX(5550)}; invoke(t100149, NM(349), SITE(66184), t100150, uint32_t(4)); }); });
(void)({ const Value t100151 = p_51525; ({ const Value t100152[] = {x_51528, y_51529, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1310), {Value(4.0), element(names6_51527, i_51530), TX(5610), Value(1.3), TX(5598), Value(6.8), Value(0.56)})}; invoke(t100151, NM(461), SITE(66185), t100152, uint32_t(6)); }); });
return undefined;
}
// function 2322
Value w7226(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51806 = c.fn->held_()[0]; const Value N8_51811 = c.fn->held_()[1];  Value f3_51815 = c[0]; Value i_51816 = c[1]; 
return ({ const Value t101012 = p_51806; ({ const Value t101013[] = {element(element(get(self, NM(1257), SITE(66682)), i_51816), 0.0), element(element(get(self, NM(1257), SITE(66683)), i_51816), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_51815, N8_51811}; invoke(t101012, NM(2752), SITE(66684), t101013, uint32_t(7)); }); });
}
// function 2731
Value w7260(const Call& c) { (void)c;   const Value clk2_51342 = c.fn->held_()[0]; const Value p_52051 = c.fn->held_()[1]; const Value W9_52054 = c.fn->held_()[2];  const Value t101616 = listOf(c[0]); Value x_52060 = element(t101616, 0.0); Value y_52061 = element(t101616, 1.0); Value i_52062 = c[1]; 
double r4_52063 = (less(i_52062, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_52064 = 0.0;
for (; (k_52064 <= 4.0); (k_52064 = (k_52064 + 1.0))) {
{
Value a2_52065 = ({ const Value t101618[] = {Value(((-60.0) + (k_52064 * 30.0)))}; call(clk2_51342, undefined, t101618, uint32_t(1)); }); double c2_52066 = std::cos(num(a2_52065)); double s2_52067 = std::sin(num(a2_52065));
(void)({ const Value t101619 = p_52051; ({ const Value t101620[] = {((equal(i_52062, Value(3.0)) ? (k_52064 == 0.0) : (!equal(i_52062, Value(1.0)) && (k_52064 == 4.0))) ? TX(5928) : W9_52054), Value((truthy(Jmod(k_52064, 2.0)) ? 0.9 : 1.6)), add(x_52060, Value((c2_52066 * r4_52063))), add(add(y_52061, Value(6.0)), Value((s2_52067 * r4_52063))), add(x_52060, Value((c2_52066 * (r4_52063 - 4.4)))), add(add(y_52061, Value(6.0)), Value((s2_52067 * (r4_52063 - 4.4))))}; invoke(t101619, NM(49), SITE(67043), t101620, uint32_t(6)); }); });
}
} }
(void)({ const Value t101621 = p_52051; ({ const Value t101622[] = {element(listed({TX(5486), TX(5488), TX(5493), TX(5490)}), i_52062), x_52060, add(y_52061, Value((less(i_52062, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(440), made(SHAPE(1311), {Value(4.6), Value(26.0)})}; invoke(t101621, NM(440), SITE(67044), t101622, uint32_t(6)); }); });
return undefined;
}
// function 3109
Value w7292(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52301 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value N8_52306 = c.fn->held_()[3]; const Value hub2_52307 = c.fn->held_()[4];  Value f3_52308 = c[0]; Value i_52309 = c[1]; 
const Value t102228 = listOf(element(get(self, NM(1257), SITE(67401)), i_52309)); Value X_52310 = element(t102228, 0.0); Value y_52311 = element(t102228, 1.0); Value r4_52312 = element(t102228, 5.0); double q2_52313 = (num(r4_52312) / 26.0);
(void)({ const Value t102229 = p_52301; ({ const Value t102230[] = {X_52310, y_52311, ({ const Value t102231[] = {Value(((-120.0) + (240.0 * num(({ const Value t102232[] = {f3_52308, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t102232, uint32_t(3)); })))))}; call(clk2_51342, undefined, t102231, uint32_t(1)); }), TX(5565), Value((21.0 * q2_52313)), Value(2.2), N8_52306, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102229, NM(1516), SITE(67402), t102230, uint32_t(9)); }); });
(void)({ const Value t102233 = p_52301; ({ const Value t102234[] = {X_52310, y_52311, Value((5.0 * q2_52313)), hub2_52307}; invoke(t102233, NM(349), SITE(67403), t102234, uint32_t(4)); }); });
(void)({ const Value t102235 = p_52301; ({ const Value t102236[] = {X_52310, y_52311, Value((5.0 * q2_52313)), Value(0.7), TX(6017)}; invoke(t102235, NM(48), SITE(67404), t102236, uint32_t(5)); }); });
return undefined;
}
// live 5528
Value w7485(const Call& c) { Globals& G = *now_; (void)c;     Value p_53439 = c[0]; Value S44_53440 = c[1]; Value D11_53441 = c[2]; Value v_53442 = c[3]; 
Value t_53443 = get(v_53442, NM(174), SITE(69037));
(void)({ const Value t104848 = p_53439; ({ const Value t104849[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104850[] = {t_53443, D11_53441}; call(G.press_158, undefined, t104850, uint32_t(2)); }), TX(5983)}; invoke(t104848, NM(2752), SITE(69038), t104849, uint32_t(7)); }); });
(void)({ const Value t104851 = p_53439; ({ const Value t104852[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104853[] = {t_53443}; call(G.oilP_154, undefined, t104853, uint32_t(1)); }), TX(5983)}; invoke(t104851, NM(2752), SITE(69039), t104852, uint32_t(7)); }); });
(void)({ const Value t104854 = p_53439; ({ const Value t104855[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104856[] = {t_53443}; call(G.water_156, undefined, t104856, uint32_t(1)); }), TX(5983)}; invoke(t104854, NM(2752), SITE(69040), t104855, uint32_t(7)); }); });
(void)({ const Value t104857 = p_53439; ({ const Value t104858[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104859[] = {t_53443, D11_53441}; call(G.fuel_157, undefined, t104859, uint32_t(2)); }), TX(5983)}; invoke(t104857, NM(2752), SITE(69041), t104858, uint32_t(7)); }); });
(void)({ const Value t104860 = p_53439; ({ const Value t104861[] = {get(v_53442, NM(38), SITE(69042)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t104862 = v_53442; ({ const Value t104863[] = {TX(6338), TX(6344)}; invoke(t104862, NM(190), SITE(69043), t104863, uint32_t(2)); }); }), ({ Obj* t104864 = object(2); copyInto(t104864, G.SANS_166); t104864->put(NM(1961), Value(19.0)); Value{t104864}; })}; invoke(t104860, NM(2746), SITE(69044), t104861, uint32_t(6)); }); });
(void)({ const Value t104865 = p_53439; ({ const Value t104866[] = {get(v_53442, NM(1114), SITE(69045)), Value(61.0), Value(57.0), Value(13.0), TX(6338), ({ Obj* t104867 = object(2); copyInto(t104867, G.SANS_166); t104867->put(NM(1961), Value(32.0)); Value{t104867}; })}; invoke(t104865, NM(2746), SITE(69046), t104866, uint32_t(6)); }); });
(void)({ const Value t104868 = p_53439; ({ const Value t104869[] = {get(v_53442, NM(2754), SITE(69047)), Value(61.0), Value(69.6), Value(6.4), TX(6341), made(SHAPE(1303), {Value(1.0), Value(32.0)})}; invoke(t104868, NM(39), SITE(69048), t104869, uint32_t(6)); }); });
(void)({ const Value t104870 = p_53439; ({ const Value t104871[] = {Value(50.0), Value(3.0), ({ const Value t104872 = p_53439; ({ const Value t104873[] = {S44_53440, get(v_53442, NM(0), SITE(69049))}; invoke(t104872, NM(1506), SITE(69050), t104873, uint32_t(2)); }); }), TX(5536), Value(79.0), Value(5.0), TX(5983), Value(0.0), made(SHAPE(1356), {TX(6338)})}; invoke(t104870, NM(1516), SITE(69051), t104871, uint32_t(9)); }); });
Value x_53444 = get(p_53439, NM(7), SITE(69052));
(void)({ const Value t104874 = p_53439; ({ const Value t104875[] = {Value(50.0), Value(3.0), Value(17.0), TX(6345)}; invoke(t104874, NM(349), SITE(69053), t104875, uint32_t(4)); }); });
(void)({ const Value t104876 = p_53439; ({ const Value t104877[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6336)}; invoke(t104876, NM(48), SITE(69054), t104877, uint32_t(5)); }); });
(void)({ const Value t104878 = x_53444; invoke(t104878, NM(35), SITE(69055), nullptr, uint32_t(0)); });
(void)({ const Value t104879 = x_53444; ({ const Value t104880[] = {Value(50.0), Value(3.0)}; invoke(t104879, NM(187), SITE(69056), t104880, uint32_t(2)); }); });
(void)({ const Value t104881 = x_53444; ({ const Value t104882[] = {get(D11_53441, NM(639), SITE(69057))}; invoke(t104881, NM(279), SITE(69058), t104882, uint32_t(1)); }); });
(void)({ const Value t104883 = TX(6346); set(x_53444, NM(27), t104883, SITE(69059)); t104883; });
(void)({ const Value t104884 = x_53444; invoke(t104884, NM(119), SITE(69060), nullptr, uint32_t(0)); });
{ double i_53445 = 0.0;
for (; (i_53445 < 3.0); (i_53445 = (i_53445 + 1.0))) {
{
double a2_53446 = (({ double t104886 = i_53445; (t104886 * G.TAU2_135); }) / 3.0); double b_53447 = (a2_53446 + (G.TAU2_135 / 3.0)); double m3_53448 = (a2_53446 + (G.TAU2_135 / 6.0));
if (!truthy(i_53445)) {
(void)({ const Value t104887 = x_53444; ({ const Value t104888[] = {Value((std::cos(a2_53446) * 15.0)), Value((std::sin(a2_53446) * 15.0))}; invoke(t104887, NM(326), SITE(69061), t104888, uint32_t(2)); }); });
}
(void)({ const Value t104889 = x_53444; ({ const Value t104890[] = {Value((std::cos(m3_53448) * 13.0)), Value((std::sin(m3_53448) * 13.0)), Value((std::cos(b_53447) * 15.0)), Value((std::sin(b_53447) * 15.0))}; invoke(t104889, NM(327), SITE(69062), t104890, uint32_t(4)); }); });
}
} }
(void)({ const Value t104891 = x_53444; invoke(t104891, NM(204), SITE(69063), nullptr, uint32_t(0)); });
(void)({ const Value t104892 = x_53444; invoke(t104892, NM(40), SITE(69064), nullptr, uint32_t(0)); });
(void)({ const Value t104893 = p_53439; ({ const Value t104894[] = {Value(50.0), Value(3.0), Value(5.4), TX(6345)}; invoke(t104893, NM(349), SITE(69065), t104894, uint32_t(4)); }); });
(void)({ const Value t104895 = p_53439; ({ const Value t104896[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(6190)}; invoke(t104895, NM(48), SITE(69066), t104896, uint32_t(5)); }); });
return undefined;
}
// cell 6232
Value w7541(const Call& c) { (void)c; Value self = c.self;    Value p_53749 = c[0]; Value f3_53750 = c[1]; Value c2_53751 = c[2]; 
Value x_53752 = ({ const Value t105896 = self; ({ const Value t105897[] = {f3_53750}; invoke(t105896, NM(477), SITE(69701), t105897, uint32_t(1)); }); }); Value y_53753 = ({ const Value t105898 = self; ({ const Value t105899[] = {f3_53750}; invoke(t105898, NM(560), SITE(69702), t105899, uint32_t(1)); }); });
(void)({ const Value t105900 = p_53749; ({ const Value t105901[] = {listed({Value(((num(x_53752) - 2.6) + 4.0)), Value((num(y_53753) - 22.0)), add(add(x_53752, Value(2.4)), Value(4.0)), Value((num(y_53753) - 24.5)), Value((num(add(x_53752, Value(2.4))) - 4.0)), y_53753, Value(((num(x_53752) - 2.6) - 4.0)), add(y_53753, Value(2.5))})}; invoke(t105900, NM(314), SITE(69703), t105901, uint32_t(1)); }); });
(void)({ const Value t105902 = c2_53751; set(get(p_53749, NM(7), SITE(69704)), NM(27), t105902, SITE(69705)); t105902; });
(void)({ const Value t105903 = get(p_53749, NM(7), SITE(69706)); invoke(t105903, NM(204), SITE(69707), nullptr, uint32_t(0)); });
return undefined;
}
// function 6496
Value w7574(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_53879 = c.fn->held_()[0]; const Value p_53874 = c.fn->held_()[1];  Value i_53887 = c[0]; Value f3_53888 = c[1]; 
if (less(f3_53888, b_53879, 2)) {
(void)({ const Value t106296 = self; ({ const Value t106297[] = {p_53874, Value(1.0), f3_53888, TX(6586), Value(14.0)}; invoke(t106296, NM(1731), SITE(69966), t106297, uint32_t(5)); }); });
}
return undefined;
}
// ink 7221
Value w7646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54241 = c[0]; Value D11_54242 = c[1]; Value S44_54243 = c[2]; Value L5_54244 = c[3]; Value n3_54245 = c[4]; Value f3_54246 = c[5]; Value face7_54247 = c[6]; 
Value s2_54248 = get(self, NM(103), SITE(70884)); Value b_54249 = ({ const Value t107329 = self; Value t107328 = get(t107329, NM(66), SITE(70885)); if (!truthy(t107328)) { t107328 = ({ const Value t107330 = global(NM(5), SITE(70887)); ({ const Value t107331[] = {TX(19)}; invoke(t107330, NM(41), SITE(70888), t107331, uint32_t(1)); }); }); set(t107329, NM(66), t107328, SITE(70886)); } t107328; });
if (!truthy(get(self, NM(2782), SITE(70889)))) {
{
(void)({ const bool t107332 = true; set(self, NM(2782), Value(t107332), SITE(70890)); t107332; });
(void)({ const Value t107333 = get(get(s2_54248, NM(605), SITE(70891)), NM(29), SITE(70892)); set(b_54249, NM(29), t107333, SITE(70893)); t107333; });
(void)({ const Value t107334 = get(get(s2_54248, NM(605), SITE(70894)), NM(42), SITE(70895)); set(b_54249, NM(42), t107334, SITE(70896)); t107334; });
Value c2_54250 = ({ const Value t107335 = b_54249; ({ const Value t107336[] = {TX(20)}; invoke(t107335, NM(43), SITE(70897), t107336, uint32_t(1)); }); });
(void)({ const Value t107337 = c2_54250; invoke(t107337, NM(35), SITE(70898), nullptr, uint32_t(0)); });
(void)({ const Value t107338 = c2_54250; ({ const Value t107339[] = {get(s2_54248, NM(550), SITE(70899)), Value(0.0), Value(0.0), get(s2_54248, NM(550), SITE(70900)), Value(0.0), Value(0.0)}; invoke(t107338, NM(118), SITE(70901), t107339, uint32_t(6)); }); });
(void)({ const Value t107340 = c2_54250; ({ const Value t107341[] = {Value(0.0), Value(0.0), get(s2_54248, NM(4), SITE(70902)), get(s2_54248, NM(140), SITE(70903))}; invoke(t107340, NM(1928), SITE(70904), t107341, uint32_t(4)); }); });
(void)({ const Value t107342 = self; ({ const Value t107343[] = {c2_54250, L5_54244, Value(function(w7647, "", 1, {n3_54245, c2_54250, s2_54248, face7_54247, D11_54242, S44_54243, self}, 2))}; invoke(t107342, NM(1174), SITE(70905), t107343, uint32_t(3)); }); });
(void)({ const Value t107344 = c2_54250; invoke(t107344, NM(40), SITE(70906), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107345 = f3_54246; set(x_54241, NM(30), t107345, SITE(70907)); t107345; });
(void)({ const Value t107346 = x_54241; ({ const Value t107347[] = {b_54249, Value(0.0), Value(0.0), get(s2_54248, NM(4), SITE(70908)), get(s2_54248, NM(140), SITE(70909))}; invoke(t107346, NM(47), SITE(70910), t107347, uint32_t(5)); }); });
(void)({ const double t107348 = 1.0; set(x_54241, NM(30), Value(t107348), SITE(70911)); t107348; });
return undefined;
}
// lone 8388
Value w7788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54906 = c[0]; Value c2_54907 = c[1]; Value ink2_54908 = c[2]; 
const Value t108653 = c2_54907; needObject(t108653); Value r4_54909 = get(t108653, NM(61), SITE(72142)); Value k_54910 = get(t108653, NM(152), SITE(72143)); const Value t108654 = listOf(get(c2_54907, NM(103), SITE(72144))); Value lo_54911 = element(t108654, 0.0); Value hi_54912 = element(t108654, 1.0); Value kc_54913 = get(p_54906, NM(2788), SITE(72145)); Value X_54914 = ({ Value t108655 = get(c2_54907, NM(7), SITE(72146)); add(t108655, element(get(c2_54907, NM(442), SITE(72147)), 0.0)); }); Value Y_54915 = ({ Value t108656 = get(c2_54907, NM(560), SITE(72148)); add(t108656, element(get(c2_54907, NM(442), SITE(72149)), 1.0)); }); double least_54916 = (G.LEAST2_197 / num(kc_54913)); double h4_54917 = Jmax((num(r4_54909) * num(({ const Value t108657 = get(c2_54907, NM(2799), SITE(72150)); truthy(t108657) ? t108657 : Value(0.24); }))), least_54916); Value I2_54918 = get(c2_54907, NM(1298), SITE(72151));
(void)({ const Value t108658 = k_54910; set(self, NM(81), t108658, SITE(72152)); t108658; });
if ((h4_54917 > (num(r4_54909) * 0.42))) {
return undefined;
}
Value lab2_54919 = get(c2_54907, NM(2805), SITE(72153));
if (!truthy(lab2_54919)) {
(void)(lab2_54919 = (equal(k_54910, TX(5412)) ? listed({listed({lo_54911, TX(4347)}), listed({Value((num(add(lo_54911, hi_54912)) / 2.0)), TX(2918)}), listed({hi_54912, TX(5501)})}) : (equal(k_54910, TX(6790)) ? listed({listed({Value(8.0), TX(5503)}), listed({Value(12.0), TX(6771)}), listed({Value(16.0), TX(5505)})}) : (equal(k_54910, TX(5227)) ? ({ const Value t108660 = ({ Arr* t108659 = array(5); t108659->push(listed({Value(std::ceil(num(lo_54911))), Value(toStr(Value(std::fabs(std::ceil(num(lo_54911))))))})); t108659->push(listed({Value(0.0), TX(10)})); t108659->push(listed({Value(1.0), TX(4904)})); spread(t108659, (less(hi_54912, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5971)})}) : Value(array()))); spread(t108659, (less(hi_54912, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6772)})}) : Value(array()))); Value{t108659}; }); ({ const Value t108661[] = {Value(function(w7789, "", 3, {}, 2))}; invoke(t108660, NM(70), SITE(72154), t108661, uint32_t(1)); }); }) : listed({listed({lo_54911, Value(toStr(lo_54911))}), listed({hi_54912, Value(toStr(hi_54912))})})))));
}
if (((equal(k_54910, TX(5412)) && !truthy(get(c2_54907, NM(2805), SITE(72155)))) && less(({ const Value t108662 = G.U_21; ({ const Value t108663[] = {TX(5296), Value(100.0)}; invoke(t108662, NM(267), SITE(72156), t108663, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_54919 = listed({listed({lo_54911, TX(5895)}), listed({Value((num(add(lo_54911, hi_54912)) / 2.0)), TX(6791)}), listed({hi_54912, TX(6792)})}));
}
if ((equal(k_54910, TX(5414)) && equal(({ const Value t108664 = G.U_21; ({ const Value t108665[] = {TX(5387)}; invoke(t108664, NM(91), SITE(72157), t108665, uint32_t(1)); }); }), TX(6793)))) {
(void)(lab2_54919 = ({ const Value t108666 = lab2_54919; ({ const Value t108667[] = {Value(function(w7791, "", 1, {}, 2))}; invoke(t108666, NM(16), SITE(72158), t108667, uint32_t(1)); }); }));
}
Value put7_54920 = Value(array());
for (Walk t108668(lab2_54919); t108668.next();) { const Value t108669 = listOf(t108668.now()); Value v_54927 = element(t108669, 0.0); Value s2_54928 = element(t108669, 1.0);
{
Value a2_54929 = ({ const Value t108670 = self; ({ const Value t108671[] = {c2_54907, v_54927}; invoke(t108670, NM(2663), SITE(72159), t108671, uint32_t(2)); }); }); double C7_54930 = std::cos(num(a2_54929)); double q2_54931 = std::sin(num(a2_54929)); double wd_54932 = ((num(lengthOf(s2_54928, SITE(72160))) * 0.72) * h4_54917); double R6_54933 = (({ Value t108672 = get(c2_54907, NM(2804), SITE(72161)); (num(t108672) - (num(r4_54909) * 0.2)); }) - (((std::fabs(C7_54930) * wd_54932) + (std::fabs(q2_54931) * h4_54917)) / 2.0)); Value e_54934 = listed({s2_54928, add(X_54914, Value((C7_54930 * R6_54933))), add(Y_54915, Value((q2_54931 * R6_54933))), Value(wd_54932)});
if (truthy(({ const Value t108673 = put7_54920; ({ const Value t108674[] = {Value(function(w7792, "", 1, {e_54934, Value(wd_54932), Value(h4_54917)}, 2))}; invoke(t108673, NM(597), SITE(72162), t108674, uint32_t(1)); }); }))) {
(void)({ const Value t108675 = put7_54920; ({ const Value t108676[] = {e_54934}; invoke(t108675, NM(2), SITE(72163), t108676, uint32_t(1)); }); });
}
}
}
for (Walk t108677(put7_54920); t108677.next();) { const Value t108678 = listOf(t108677.now()); Value s2_54936 = element(t108678, 0.0); Value a2_54937 = element(t108678, 1.0); Value b_54938 = element(t108678, 2.0);
(void)({ const Value t108679 = self; ({ const Value t108680[] = {p_54906, s2_54936, a2_54937, b_54938, Value(h4_54917), I2_54918, ({ Obj* t108681 = object(2); copyInto(t108681, get(c2_54907, NM(268), SITE(72164))); t108681->put(NM(2724), Value(0.0)); Value{t108681}; })}; invoke(t108679, NM(1901), SITE(72165), t108680, uint32_t(7)); }); });
}
bool top3_54921 = (std::fabs(({ Value t108682 = element(get(c2_54907, NM(60), SITE(72166)), 1.0); (num(t108682) - num(element(get(c2_54907, NM(60), SITE(72167)), 0.0))); })) > 200.0);
if (truthy(({ const Value t108684 = ({ const Value t108683 = get(c2_54907, NM(1627), SITE(72168)); !truthy(t108683) ? t108683 : Value(!equal(get(c2_54907, NM(1962), SITE(72169)), Value(0.0))); }); !truthy(t108684) ? t108684 : Value(!truthy(get(c2_54907, NM(476), SITE(72170)))); }))) {
{
double hi__54939 = ({ double t108686 = (num(r4_54909) * 0.42); Jmin(t108686, ({ double t108685 = (num(r4_54909) * 0.3); Jmax(t108685, (7.0 / num(kc_54913))); })); }); Value m3_54940 = ({ const Value t108687[] = {Value(((num(({ Value t108688 = element(get(c2_54907, NM(60), SITE(72171)), 0.0); add(t108688, element(get(c2_54907, NM(60), SITE(72172)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_190, undefined, t108687, uint32_t(1)); }); double d_54941 = (truthy(({ const Value t108690 = ({ const bool t108689 = top3_54921; t108689 ? Value(t108689) : element(get(c2_54907, NM(442), SITE(72173)), 0.0); }); truthy(t108690) ? t108690 : element(get(c2_54907, NM(442), SITE(72174)), 1.0); })) ? 0.5 : 0.52); Value iy_54942 = add(Y_54915, Value((num(({ const Value t108695 = ({ Value t108692; t108692 = ({ const Value t108693 = get(c2_54907, NM(1962), SITE(72175)); if (t108693.none()) goto L108691; element(t108693, 1.0); }); L108691: t108692; }); !t108695.none() ? t108695 : Value(((std::sin(num(m3_54940)) * d_54941) * (truthy(({ const Value t108694 = element(get(c2_54907, NM(442), SITE(72176)), 0.0); truthy(t108694) ? t108694 : element(get(c2_54907, NM(442), SITE(72177)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54909))));
(void)({ const Value t108696 = p_54906; ({ const Value t108697[] = {get(c2_54907, NM(1627), SITE(72178)), add(X_54914, Value((num(({ const Value t108702 = ({ Value t108699; t108699 = ({ const Value t108700 = get(c2_54907, NM(1962), SITE(72179)); if (t108700.none()) goto L108698; element(t108700, 0.0); }); L108698: t108699; }); !t108702.none() ? t108702 : Value(((std::cos(num(m3_54940)) * d_54941) * (truthy(({ const Value t108701 = element(get(c2_54907, NM(442), SITE(72180)), 0.0); truthy(t108701) ? t108701 : element(get(c2_54907, NM(442), SITE(72181)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54909)))), iy_54942, Value(hi__54939), ({ const Value t108703[] = {get(c2_54907, NM(190), SITE(72182)), get(c2_54907, NM(126), SITE(72183)), Value(0.85)}; call(ink2_54908, undefined, t108703, uint32_t(3)); })}; invoke(t108696, NM(1627), SITE(72184), t108697, uint32_t(5)); }); });
if (equal(k_54910, TX(6794))) {
(void)({ const Value t108704 = p_54906; ({ const Value t108705[] = {TX(304), add(X_54914, Value((num(r4_54909) * 0.34))), iy_54942, Value((hi__54939 * 0.8)), ({ const Value t108706[] = {get(c2_54907, NM(190), SITE(72185)), get(c2_54907, NM(126), SITE(72186)), Value(0.85)}; call(ink2_54908, undefined, t108706, uint32_t(3)); })}; invoke(t108704, NM(2790), SITE(72187), t108705, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t108709 = ({ const Value t108708 = ({ const Value t108707 = get(c2_54907, NM(1627), SITE(72188)); !truthy(t108707) ? t108707 : Value(!equal(get(c2_54907, NM(1962), SITE(72189)), Value(0.0))); }); !truthy(t108708) ? t108708 : get(c2_54907, NM(476), SITE(72190)); }); !truthy(t108709) ? t108709 : Value(less(element(get(c2_54907, NM(476), SITE(72191)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t108710 = p_54906; ({ const Value t108711[] = {get(c2_54907, NM(1627), SITE(72192)), X_54914, ({ Value t108712 = get(c2_54907, NM(560), SITE(72193)); add(t108712, Value((num(element(get(c2_54907, NM(476), SITE(72194)), 1.0)) * 0.27))); }), Value(({ double t108713 = (num(element(get(c2_54907, NM(476), SITE(72195)), 1.0)) * 0.3); Jmax(t108713, (7.0 / num(kc_54913))); })), ({ const Value t108714[] = {get(c2_54907, NM(190), SITE(72196)), get(c2_54907, NM(126), SITE(72197)), Value(0.85)}; call(ink2_54908, undefined, t108714, uint32_t(3)); })}; invoke(t108710, NM(1627), SITE(72198), t108711, uint32_t(5)); }); });
} else {
if (((equal(k_54910, TX(5227)) && !equal(get(c2_54907, NM(1962), SITE(72199)), Value(0.0))) && ({ double t108715 = ((num(r4_54909) * 0.3) * num(kc_54913)); (t108715 > G.LEAST2_197); }))) {
(void)({ const Value t108716 = p_54906; ({ const Value t108717[] = {TX(5504), X_54914, add(Y_54915, Value((num(r4_54909) * 0.56))), Value(Jmax((num(r4_54909) * 0.2), least_54916)), ({ const Value t108718[] = {get(c2_54907, NM(190), SITE(72200)), get(c2_54907, NM(126), SITE(72201)), Value(0.85)}; call(ink2_54908, undefined, t108718, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t108716, NM(2790), SITE(72202), t108717, uint32_t(8)); }); });
}
}
}
return undefined;
}
// farOf 9539
Value w7896(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55302 = c[0]; 
return ({ Value t109740 = ({ Value t109739 = ({ Value t109738 = ({ const Value t109736[] = {q2_55302}; call(G.base_295, undefined, t109736, uint32_t(1)); }); add(t109738, Value(({ double t109737 = G.LANE_288; (t109737 * (num(get(q2_55302, NM(302), SITE(73094))) - 1.0)); }))); }); add(t109739, Value(G.HALF_290)); }); add(t109740, get(q2_55302, NM(57), SITE(73095))); });
}
// tail 10134
Value w7940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55683 = c[0]; Value x_55684 = c[1]; Value y_55685 = c[2]; Value k_55686 = c[3]; Value len3_55687 = c[4]; Value dark5_55688 = c[5]; 
if (!truthy(get(self, NM(1199), SITE(73706)))) {
return undefined;
}
const Value t110491 = get(self, NM(1199), SITE(73707)); needObject(t110491); Value css12_55689 = get(t110491, NM(555), SITE(73708)); Value RED22_55690 = get(t110491, NM(1449), SITE(73709));
double n3_55691 = ({ double t110492 = (num(get(self, NM(2), SITE(73710))) * 0.6); (t110492 + (num(get(get(self, NM(529), SITE(73711)), NM(7), SITE(73712))) * 0.7)); }); double l_55692 = ({ double t110496 = ({ double t110495 = (({ Value t110493 = get(self, NM(1584), SITE(73713)); (num(t110493) * std::fabs(num(get(self, NM(296), SITE(73714))))); }) * num(k_55686)); (t110495 * ((0.1 * num(({ const Value t110494[] = {Value(std::fabs(num(get(self, NM(296), SITE(73715))))), Value(40.0), Value(80.0)}; call(G.ease_267, undefined, t110494, uint32_t(3)); }))) + (0.55 * n3_55691))); }); (t110496 * (truthy(dark5_55688) ? 1.0 : 0.55)); });
if (((l_55692 < 4.0) || less(get(self, NM(296), SITE(73716)), Value(1.0), 0))) {
return undefined;
}
Value g_55693 = ({ const Value t110497 = c2_55683; ({ const Value t110498[] = {Value((num(x_55684) - ((num(len3_55687) * 0.49) * num(k_55686)))), Value(0.0), Value(((num(x_55684) - ((num(len3_55687) * 0.49) * num(k_55686))) - l_55692)), Value(0.0)}; invoke(t110497, NM(301), SITE(73717), t110498, uint32_t(4)); }); });
(void)({ const Value t110499 = g_55693; ({ const Value t110500[] = {Value(0.0), ({ const Value t110501[] = {RED22_55690, Value((truthy(dark5_55688) ? 0.7 : 0.38))}; call(css12_55689, undefined, t110501, uint32_t(2)); })}; invoke(t110499, NM(45), SITE(73718), t110500, uint32_t(2)); }); });
(void)({ const Value t110502 = g_55693; ({ const Value t110503[] = {Value(1.0), ({ const Value t110504[] = {RED22_55690, Value(0.0)}; call(css12_55689, undefined, t110504, uint32_t(2)); })}; invoke(t110502, NM(45), SITE(73719), t110503, uint32_t(2)); }); });
(void)({ const Value t110505 = g_55693; set(c2_55683, NM(27), t110505, SITE(73720)); t110505; });
(void)({ const Value t110506 = c2_55683; ({ const Value t110507[] = {Value(((num(x_55684) - ((num(len3_55687) * 0.49) * num(k_55686))) - l_55692)), Value((num(y_55685) - (0.8 * num(k_55686)))), Value(l_55692), Value(1.8)}; invoke(t110506, NM(46), SITE(73721), t110507, uint32_t(4)); }); });
return undefined;
}
// function 10206
Value w7950(const Call& c) { Globals& G = *now_; (void)c;     const Value t110540 = listOf(c[0]); Value m3_55727 = element(t110540, 0.0); Value d_55728 = element(t110540, 1.0); 
return listed({add(TX(6835), m3_55727), ({ const Value t110541[] = {Value(34.0), glue({TX(6836), d_55728, TX(3001)})}; call(G.pic_352, undefined, t110541, uint32_t(2)); })});
}
// leaves 10680
Value w8001(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55941 = c[0]; Value w_55942 = c[1]; Value h4_55943 = c[2]; Value n3_55944 = c[3]; Value q2_55945 = c[4]; Value sd_55946 = c[5]; Value top3_55947 = c[6]; 
{ double e_55948 = 0.0;
for (; less(Value(e_55948), n3_55944, 0); (e_55948 = (e_55948 + 1.0))) {
{
double x_55949 = (num(w_55942) * num(({ const Value t110961[] = {sd_55946, Value(e_55948), Value(1.0)}; call(G.hash_268, undefined, t110961, uint32_t(3)); }))); double y_55950 = (num(h4_55943) * num(({ const Value t110962[] = {sd_55946, Value(e_55948), Value(2.0)}; call(G.hash_268, undefined, t110962, uint32_t(3)); }))); double a2_55951 = ((num(({ const Value t110963[] = {sd_55946, Value(e_55948), Value(3.0)}; call(G.hash_268, undefined, t110963, uint32_t(3)); })) - 0.5) * 1.8); double l_55952 = (9.0 + (9.0 * num(({ const Value t110964[] = {sd_55946, Value(e_55948), Value(4.0)}; call(G.hash_268, undefined, t110964, uint32_t(3)); })))); double X_55953 = (x_55949 + (l_55952 * std::sin(a2_55951))); double Y_55954 = (y_55950 + (l_55952 * std::cos(a2_55951))); double b_55955 = (2.6 + (2.0 * num(({ const Value t110965[] = {sd_55946, Value(e_55948), Value(5.0)}; call(G.hash_268, undefined, t110965, uint32_t(3)); })))); double k_55956 = (0.62 + (0.5 * num(({ const Value t110966[] = {sd_55946, Value(e_55948), Value(6.0)}; call(G.hash_268, undefined, t110966, uint32_t(3)); }))));
(void)({ const Value t110967 = P15_55941; ({ const Value t110968[] = {glue({TX(89), Value(x_55949), TX(1), Value(y_55950), TX(90), Value((((x_55949 + X_55953) / 2.0) - (b_55955 * std::cos(a2_55951)))), TX(1), Value((((y_55950 + Y_55954) / 2.0) + (b_55955 * std::sin(a2_55951)))), TX(67), Value(X_55953), TX(1), Value(Y_55954), TX(90), Value((((x_55949 + X_55953) / 2.0) + (b_55955 * std::cos(a2_55951)))), TX(1), Value((((y_55950 + Y_55954) / 2.0) - (b_55955 * std::sin(a2_55951)))), TX(67), Value(x_55949), TX(1), Value(y_55950), TX(91)}), ({ const Value t110970 = (truthy(({ const Value t110969 = top3_55947; !truthy(t110969) ? t110969 : Value((Jmod(e_55948, 5.0) == 0.0)); })) ? top3_55947 : q2_55945); ({ const Value t110971[] = {Value(function(w8002, "", 1, {Value(k_55956)}, 2))}; invoke(t110970, NM(16), SITE(73979), t110971, uint32_t(1)); }); })}; invoke(t110967, NM(116), SITE(73980), t110968, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 11316
Value w8078(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56234 = c.fn->held_()[0]; const Value n3_56236 = c.fn->held_()[1]; Box* t_56235 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_56237 = c[0]; Value i_56238 = c[1]; 
Value a2_56239 = element(p_56234, Jmod((num(add(i_56238, n3_56236)) - 1.0), num(n3_56236))); Value b_56240 = element(p_56234, Jmod(num(add(i_56238, Value(1.0))), num(n3_56236)));
(void)(t_56235->v = ({ Value t111488 = t_56235->v; add(t111488, ({ Value t111487 = (truthy(i_56238) ? TX(473) : TX(89)); add(t111487, (truthy(element(q2_56237, 2.0)) ? glue({f8079(a2_56239, q2_56237), TX(90), ({ const Value t111483[] = {element(q2_56237, 0.0)}; call(G.N2_442, undefined, t111483, uint32_t(1)); }), TX(1), ({ const Value t111484[] = {element(q2_56237, 1.0)}; call(G.N2_442, undefined, t111484, uint32_t(1)); }), TX(67), f8079(b_56240, q2_56237), TX(67)}) : glue({({ const Value t111485[] = {element(q2_56237, 0.0)}; call(G.N2_442, undefined, t111485, uint32_t(1)); }), TX(1), ({ const Value t111486[] = {element(q2_56237, 1.0)}; call(G.N2_442, undefined, t111486, uint32_t(1)); }), TX(67)}))); })); }));
return undefined;
}
// first 12558
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56523 = c[0]; Value back6_56524 = c[1]; 
if (truthy(back6_56524)) {
(void)({ const Value t112669[] = {P15_56523, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119), Value(true)}; call(G.ears_461, undefined, t112669, uint32_t(7)); });
}
double y_56525 = 211.0;
(void)({ const Value t112670 = P15_56523; ({ const Value t112671[] = {({ const Value t112672[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx3_445, undefined, t112672, uint32_t(5)); }), TX(119)}; invoke(t112670, NM(116), SITE(74479), t112671, uint32_t(2)); }); });
(void)({ const Value t112673 = P15_56523; ({ const Value t112674[] = {({ const Value t112675[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx3_445, undefined, t112675, uint32_t(4)); }), TX(119)}; invoke(t112673, NM(129), SITE(74480), t112674, uint32_t(2)); }); });
Value t_56526 = ({ const Value t112676[] = {Value(y_56525), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112676, uint32_t(7)); });
(void)({ const Value t112677 = P15_56523; ({ const Value t112678[] = {t_56526, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t112677, NM(116), SITE(74481), t112678, uint32_t(2)); }); });
(void)({ const Value t112679 = P15_56523; ({ const Value t112680[] = {t_56526, Value(y_56525), Value(248.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112679, NM(127), SITE(74482), t112680, uint32_t(4)); }); });
(void)({ const Value t112681 = P15_56523; ({ const Value t112682[] = {glue({TX(7014)}), Value(1.0), TX(70), Value(0.5)}; invoke(t112681, NM(117), SITE(74483), t112682, uint32_t(4)); }); });
for (Walk t112683(listed({Value(36.0)})); t112683.next();) { Value x_56528 = t112683.now();
(void)({ const Value t112684 = P15_56523; ({ const Value t112685[] = {glue({TX(89), x_56528, TX(1), Value(y_56525), TX(69), x_56528, TX(7015)}), Value(1.8), TX(119), Value(1.0)}; invoke(t112684, NM(128), SITE(74484), t112685, uint32_t(4)); }); });
}
double sd_56527 = (truthy(back6_56524) ? 1.0 : (-1.0));
(void)({ const Value t112686 = P15_56523; ({ const Value t112687[] = {({ const Value t112688[] = {Value((82.0 * sd_56527)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112688, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t112686, NM(116), SITE(74485), t112687, uint32_t(2)); }); });
(void)({ const Value t112689 = P15_56523; ({ const Value t112690[] = {({ const Value t112691[] = {Value((82.0 * sd_56527)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112691, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t112689, NM(117), SITE(74486), t112690, uint32_t(4)); }); });
return undefined;
}
// nose 13226
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56630 = c[0]; 
(void)({ const Value t113515[] = {P15_56630, ({ const Value t113516[] = {G.TROL_514}; call(G.shell_450, undefined, t113516, uint32_t(1)); }), Value(function(w8229, "", 0, {P15_56630}, 2))}; call(G.inside3_452, undefined, t113515, uint32_t(3)); });
(void)({ const Value t113517 = P15_56630; ({ const Value t113518[] = {({ const Value t113519[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113519, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t113517, NM(116), SITE(74721), t113518, uint32_t(2)); }); });
(void)({ const Value t113520 = P15_56630; ({ const Value t113521[] = {({ const Value t113522[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113522, uint32_t(5)); }), Value(1.2), TX(165), Value(0.9)}; invoke(t113520, NM(117), SITE(74722), t113521, uint32_t(4)); }); });
(void)f115(P15_56630, listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}), undefined);
(void)({ const Value t113523 = P15_56630; ({ const Value t113524[] = {({ const Value t113525[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113525, uint32_t(4)); }), TX(120)}; invoke(t113523, NM(129), SITE(74723), t113524, uint32_t(2)); }); });
(void)({ const Value t113526 = P15_56630; ({ const Value t113527[] = {({ const Value t113528[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113528, uint32_t(4)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113526, NM(128), SITE(74724), t113527, uint32_t(4)); }); });
(void)({ const Value t113529 = P15_56630; ({ const Value t113530[] = {({ const Value t113531[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113531, uint32_t(3)); }), TX(165)}; invoke(t113529, NM(116), SITE(74725), t113530, uint32_t(2)); }); });
(void)({ const Value t113532 = P15_56630; ({ const Value t113533[] = {({ const Value t113534[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113534, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t113532, NM(117), SITE(74726), t113533, uint32_t(4)); }); });
(void)({ const Value t113535 = P15_56630; ({ const Value t113536[] = {({ const Value t113537[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113537, uint32_t(3)); }), TX(118)}; invoke(t113535, NM(116), SITE(74727), t113536, uint32_t(2)); }); });
(void)({ const Value t113538 = P15_56630; ({ const Value t113539[] = {({ const Value t113540[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113540, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113538, NM(127), SITE(74728), t113539, uint32_t(4)); }); });
(void)f96(P15_56630, TX(117), Value(82.0), 80.0, 9.0, TX(116), undefined);
(void)({ const Value t113541 = P15_56630; ({ const Value t113542[] = {TX(143), ({ const Value t113543[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov3_446, undefined, t113543, uint32_t(3)); })}; invoke(t113541, NM(133), SITE(74729), t113542, uint32_t(2)); }); });
for (Walk t113544(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t113544.next();) { Value x_56631 = t113544.now();
(void)({ const Value t113545 = P15_56630; ({ const Value t113546[] = {({ const Value t113547[] = {Value((num(x_56631) - 12.0)), Value(56.0), add(x_56631, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113547, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113545, NM(117), SITE(74730), t113546, uint32_t(4)); }); });
}
(void)({ const Value t113548 = P15_56630; ({ const Value t113549[] = {({ const Value t113550[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_444, undefined, t113550, uint32_t(4)); }), TX(119)}; invoke(t113548, NM(116), SITE(74731), t113549, uint32_t(2)); }); });
{ double x_56632 = 8.0;
for (; (x_56632 < 100.0); (void)(x_56632 = (x_56632 + 14.0))) {
(void)({ const Value t113552 = P15_56630; ({ const Value t113553[] = {glue({TX(89), Value(x_56632), TX(7060), Value((x_56632 + 1.0)), TX(7061)}), Value(2.0), TX(165), Value(0.55)}; invoke(t113552, NM(128), SITE(74732), t113553, uint32_t(4)); }); });
} }
(void)({ const Value t113554[] = {P15_56630, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(119)}; call(G.ears_461, undefined, t113554, uint32_t(6)); });
return undefined;
}
// first 14207
Value w8295(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56790 = c[0]; Value back6_56791 = c[1]; 
if (!truthy(back6_56791)) {
{
Value v_56792 = ({ const Value t114362[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_444, undefined, t114362, uint32_t(6)); });
(void)({ const Value t114363 = P15_56790; ({ const Value t114364[] = {v_56792, TX(116)}; invoke(t114363, NM(116), SITE(74973), t114364, uint32_t(2)); }); });
(void)({ const Value t114365 = P15_56790; ({ const Value t114366[] = {v_56792, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.25)}), listed({Value(0.75), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114365, NM(127), SITE(74974), t114366, uint32_t(4)); }); });
(void)({ const Value t114367 = P15_56790; ({ const Value t114368[] = {v_56792, Value(0.8), TX(70), Value(0.6)}; invoke(t114367, NM(117), SITE(74975), t114368, uint32_t(4)); }); });
}
}
return undefined;
}
// lid 14494
Value w8321(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56858 = c[0]; 
(void)({ const Value t114646 = P15_56858; ({ const Value t114647[] = {({ const Value t114648[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114648, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t114646, NM(116), SITE(75061), t114647, uint32_t(2)); }); });
return undefined;
}
// regolith 15711
Value w8407(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57107 = c[0]; Value w_57108 = c[1]; Value y_57109 = c[2]; Value h4_57110 = c[3]; 
Value d_57111 = glue({TX(89), Value((-num(w_57108))), TX(1), y_57109, TX(124), Value(((-num(w_57108)) * 0.8)), TX(1), add(y_57109, Value((num(h4_57110) * 0.62))), TX(67), Value(((-num(w_57108)) * 0.42)), TX(1), add(y_57109, Value((num(h4_57110) * 0.8))), TX(67), Value(((-num(w_57108)) * 0.12)), TX(1), add(y_57109, h4_57110), TX(124), Value((num(w_57108) * 0.2)), TX(1), add(y_57109, Value((num(h4_57110) * 1.02))), TX(67), Value((num(w_57108) * 0.52)), TX(1), add(y_57109, Value((num(h4_57110) * 0.78))), TX(67), Value((num(w_57108) * 0.7)), TX(1), add(y_57109, Value((num(h4_57110) * 0.52))), TX(124), Value((num(w_57108) * 0.84)), TX(1), add(y_57109, Value((num(h4_57110) * 0.36))), TX(67), Value((num(w_57108) * 0.94)), TX(1), add(y_57109, Value((num(h4_57110) * 0.2))), TX(67), w_57108, TX(1), y_57109, TX(91)});
(void)({ const Value t116158 = P15_57107; ({ const Value t116159[] = {d_57111, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t116158, NM(116), SITE(75610), t116159, uint32_t(2)); }); });
(void)({ const Value t116160[] = {P15_57107, d_57111, Value(function(w8408, "", 0, {w_57108, y_57109, h4_57110, P15_57107}, 2))}; call(G.inside3_452, undefined, t116160, uint32_t(3)); });
(void)({ const Value t116161 = P15_57107; ({ const Value t116162[] = {d_57111, y_57109, add(y_57109, h4_57110), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t116161, NM(127), SITE(75611), t116162, uint32_t(4)); }); });
return undefined;
}
// at 18507
Value w8537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t121162 = get(self, NM(806), SITE(77329)); element(t121162, (num(lengthOf(get(self, NM(806), SITE(77330)), SITE(77331))) - 1.0)); });
}
// arc 18526
Value w8541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57788 = c[0]; Value y_57789 = c[1]; Value r4_57790 = c[2]; Value s2_57791 = c[3]; Value e_57792 = c[4]; Value back6_57793 = c[5]; 
double d_57794 = (num(e_57792) - num(s2_57791));
if (truthy(back6_57793)) {
{
while ((d_57794 > 0.0)) {
(void)(d_57794 = (d_57794 - (2.0 * M_PI)));
}
}
} else {
while ((d_57794 < 0.0)) {
(void)(d_57794 = (d_57794 + (2.0 * M_PI)));
}
}
double n3_57795 = Jmax(6.0, std::ceil(((std::fabs(d_57794) * num(r4_57790)) / 2.0)));
{ double k_57796 = 0.0;
for (; (k_57796 <= n3_57795); (k_57796 = (k_57796 + 1.0))) {
{
Value p_57797 = listed({add(x_57788, Value((num(r4_57790) * std::cos(num(add(s2_57791, Value((({ double t121186 = d_57794; (t121186 * k_57796); }) / n3_57795)))))))), add(y_57789, Value((num(r4_57790) * std::sin(num(add(s2_57791, Value((({ double t121187 = d_57794; (t121187 * k_57796); }) / n3_57795))))))))});
if (!truthy(get(self, NM(806), SITE(77342)))) {
(void)({ const Value t121188 = self; ({ Arr* t121189 = array(1); spread(t121189, p_57797); const Value t121189r = invoke(t121188, NM(326), SITE(77343), t121189->a, uint32_t(t121189->n)); keep(t121189); t121189r; }); });
} else {
(void)({ const Value t121190 = get(self, NM(806), SITE(77344)); ({ const Value t121191[] = {p_57797}; invoke(t121190, NM(2), SITE(77345), t121191, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 23971
Value w8659(const Call& c) { (void)c;   const Value d_58153 = c.fn->held_()[0];  Value m3_58162 = c[0]; 
return Value(({ double t121923 = ({ Value t121920 = element(m3_58162, 1.0); (num(t121920) * std::cos(num(get(d_58153, NM(244), SITE(77770))))); }); (t121923 - ({ double t121922 = ({ Value t121921 = element(m3_58162, 2.0); (num(t121921) - num(element(element(get(d_58153, NM(236), SITE(77771)), 0.0), 1.0))); }); (t121922 * std::sin(num(get(d_58153, NM(244), SITE(77772))))); })); }));
}
// function 23994
Value w8663(const Call& c) { (void)c;     Value a2_58167 = c[0]; 
return listed({Value((num(get(a2_58167, NM(7), SITE(77784))) * 100.0)), Value((num(get(a2_58167, NM(8), SITE(77785))) * 100.0)), Value((num(get(a2_58167, NM(68), SITE(77786))) * 100.0))});
}
// m3 25460
Value f8723(Value b_58339, double t_58340, Value col_58335) { 
return ({ const Value t122253 = col_58335; ({ const Value t122254[] = {Value(function(w8724, "", 2, {b_58339, Value(t_58340)}, 2))}; invoke(t122253, NM(16), SITE(77913), t122254, uint32_t(1)); }); });
}
// front 26374
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58535 = c[0]; 
(void)({ const Value t124180 = P15_58535; ({ const Value t124181[] = {({ const Value t124182[] = {TX(8546)}; call(G.half_737, undefined, t124182, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124180, NM(127), SITE(78551), t124181, uint32_t(4)); }); });
(void)({ const Value t124183 = P15_58535; ({ const Value t124184[] = {({ const Value t124185[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box4_742, undefined, t124185, uint32_t(4)); }), TX(70)}; invoke(t124183, NM(116), SITE(78552), t124184, uint32_t(2)); }); });
(void)({ const Value t124186 = P15_58535; ({ const Value t124187[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t124186, NM(150), SITE(78553), t124187, uint32_t(3)); }); });
(void)({ const Value t124188[] = {P15_58535, ({ const Value t124189[] = {G.E58f_766}; call(G.half_737, undefined, t124189, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint_744, undefined, t124188, uint32_t(6)); });
(void)({ const Value t124190[] = {P15_58535, ({ const Value t124191[] = {TX(8547)}; call(G.half_737, undefined, t124191, uint32_t(1)); }), ({ const Value t124192[] = {TX(8548)}; call(G.half_737, undefined, t124192, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane2_746, undefined, t124190, uint32_t(5)); });
(void)({ const Value t124193 = P15_58535; ({ const Value t124194[] = {({ const Value t124195[] = {TX(8549)}; call(G.run2_740, undefined, t124195, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124193, NM(117), SITE(78554), t124194, uint32_t(4)); }); });
(void)({ const Value t124196 = P15_58535; ({ const Value t124197[] = {({ const Value t124198[] = {TX(8550)}; call(G.run2_740, undefined, t124198, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124196, NM(117), SITE(78555), t124197, uint32_t(4)); }); });
(void)({ const Value t124199 = P15_58535; ({ const Value t124200[] = {({ const Value t124201[] = {TX(8551)}; call(G.half_737, undefined, t124201, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t124199, NM(127), SITE(78556), t124200, uint32_t(4)); }); });
(void)({ const Value t124202 = P15_58535; ({ const Value t124203[] = {({ const Value t124204[] = {TX(8552)}; call(G.run2_740, undefined, t124204, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124202, NM(128), SITE(78557), t124203, uint32_t(4)); }); });
(void)({ const Value t124205 = P15_58535; ({ const Value t124206[] = {({ const Value t124207[] = {TX(8553)}; call(G.shut_739, undefined, t124207, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124205, NM(135), SITE(78558), t124206, uint32_t(4)); }); });
(void)({ const Value t124208 = P15_58535; ({ const Value t124209[] = {({ const Value t124210[] = {TX(8554)}; call(G.arch_738, undefined, t124210, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t124208, NM(117), SITE(78559), t124209, uint32_t(4)); }); });
(void)({ const Value t124211 = P15_58535; ({ const Value t124212[] = {({ const Value t124213[] = {TX(8555)}; call(G.half_737, undefined, t124213, uint32_t(1)); }), TX(70)}; invoke(t124211, NM(116), SITE(78560), t124212, uint32_t(2)); }); });
for (Walk t124214(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t124214.next();) { Value y_58536 = t124214.now();
(void)({ const Value t124215 = P15_58535; ({ const Value t124216[] = {({ const Value t124217[] = {glue({TX(8484), y_58536, TX(7304), Value((36.0 + ((num(y_58536) - 56.0) * 0.2))), TX(1), y_58536, TX(7304), Value((36.2 + ((num(y_58536) - 56.0) * 0.2))), TX(1), add(y_58536, Value(1.7)), TX(8486), add(y_58536, Value(1.7)), TX(253)})}; call(G.half_737, undefined, t124217, uint32_t(1)); }), y_58536, add(y_58536, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t124215, NM(127), SITE(78561), t124216, uint32_t(4)); }); });
}
(void)({ const Value t124218 = P15_58535; ({ const Value t124219[] = {({ const Value t124220[] = {TX(8556)}; call(G.shut_739, undefined, t124220, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t124218, NM(129), SITE(78562), t124219, uint32_t(3)); }); });
(void)({ const Value t124221 = P15_58535; ({ const Value t124222[] = {TX(117), ({ const Value t124223[] = {TX(8557)}; call(G.shut_739, undefined, t124223, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t124221, NM(133), SITE(78563), t124222, uint32_t(3)); }); });
(void)({ const Value t124224 = P15_58535; ({ const Value t124225[] = {({ const Value t124226[] = {TX(8557)}; call(G.shut_739, undefined, t124226, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t124224, NM(135), SITE(78564), t124225, uint32_t(4)); }); });
for (Walk t124227(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t124227.next();) { Value x_58537 = t124227.now();
(void)({ const Value t124228 = P15_58535; ({ const Value t124229[] = {glue({TX(89), x_58537, TX(8558)}), Value(0.25), TX(119), Value(0.45)}; invoke(t124228, NM(128), SITE(78565), t124229, uint32_t(4)); }); });
}
(void)({ const Value t124230 = P15_58535; ({ const Value t124231[] = {({ const Value t124232[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov4_741, undefined, t124232, uint32_t(3)); }), Value(0.35), TX(119), Value(0.4)}; invoke(t124230, NM(128), SITE(78566), t124231, uint32_t(4)); }); });
(void)({ const Value t124233 = P15_58535; ({ const Value t124234[] = {TX(143), ({ const Value t124235[] = {TX(8559)}; call(G.shut_739, undefined, t124235, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t124233, NM(133), SITE(78567), t124234, uint32_t(3)); }); });
(void)({ const Value t124236 = P15_58535; ({ const Value t124237[] = {({ const Value t124238[] = {TX(8560)}; call(G.shut_739, undefined, t124238, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t124236, NM(129), SITE(78568), t124237, uint32_t(2)); }); });
(void)({ const Value t124239 = P15_58535; ({ const Value t124240[] = {({ const Value t124241[] = {TX(8561)}; call(G.half_737, undefined, t124241, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t124239, NM(127), SITE(78569), t124240, uint32_t(4)); }); });
(void)({ const Value t124242 = P15_58535; ({ const Value t124243[] = {({ const Value t124244[] = {TX(8562)}; call(G.arch_738, undefined, t124244, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t124242, NM(117), SITE(78570), t124243, uint32_t(4)); }); });
(void)({ const Value t124245 = P15_58535; ({ const Value t124246[] = {({ const Value t124247[] = {TX(8563)}; call(G.arch_738, undefined, t124247, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t124245, NM(117), SITE(78571), t124246, uint32_t(4)); }); });
(void)({ const Value t124248 = P15_58535; ({ const Value t124249[] = {({ const Value t124250[] = {TX(8564)}; call(G.half_737, undefined, t124250, uint32_t(1)); }), TX(70)}; invoke(t124248, NM(116), SITE(78572), t124249, uint32_t(2)); }); });
for (Walk t124251(listed({Value(37.0), Value(39.6)})); t124251.next();) { Value y_58538 = t124251.now();
(void)({ const Value t124252 = P15_58535; ({ const Value t124253[] = {glue({TX(8565), y_58538, TX(8566)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t124252, NM(117), SITE(78573), t124253, uint32_t(4)); }); });
}
(void)({ const Value t124254 = P15_58535; ({ const Value t124255[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t124254, NM(136), SITE(78574), t124255, uint32_t(4)); }); });
(void)({ const Value t124256 = P15_58535; ({ const Value t124257[] = {({ const Value t124258[] = {TX(8567)}; call(G.half_737, undefined, t124258, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t124256, NM(127), SITE(78575), t124257, uint32_t(4)); }); });
(void)({ const Value t124259 = P15_58535; ({ const Value t124260[] = {({ const Value t124261[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box4_742, undefined, t124261, uint32_t(5)); }), TX(70)}; invoke(t124259, NM(129), SITE(78576), t124260, uint32_t(2)); }); });
(void)({ const Value t124262 = P15_58535; ({ const Value t124263[] = {({ const Value t124264[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124264, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t124262, NM(129), SITE(78577), t124263, uint32_t(2)); }); });
(void)({ const Value t124265 = P15_58535; ({ const Value t124266[] = {({ const Value t124267[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124267, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124265, NM(135), SITE(78578), t124266, uint32_t(4)); }); });
for (Walk t124268(listed({Value(52.0), Value(56.0), Value(60.0)})); t124268.next();) { Value x_58539 = t124268.now();
(void)({ const Value t124269 = P15_58535; ({ const Value t124270[] = {glue({TX(89), x_58539, TX(8568)}), Value(0.25), TX(119), Value(0.5)}; invoke(t124269, NM(128), SITE(78579), t124270, uint32_t(4)); }); });
}
(void)({ const Value t124271 = P15_58535; ({ const Value t124272[] = {({ const Value t124273[] = {TX(8569)}; call(G.run2_740, undefined, t124273, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124271, NM(128), SITE(78580), t124272, uint32_t(4)); }); });
return undefined;
}
// side22 27446
Value w8813(const Call& c) { (void)c;     Value P15_58773 = c[0]; Value d_58774 = c[1]; Value x02_58775 = c[2]; Value x12_58776 = c[3]; Value stops2_58777 = c[4]; 
(void)({ const Value t126244 = P15_58773; ({ const Value t126245[] = {d_58774, x02_58775, x12_58776, stops2_58777}; invoke(t126244, NM(131), SITE(79267), t126245, uint32_t(4)); }); });
(void)({ const Value t126246 = get(P15_58773, NM(186), SITE(79268)); invoke(t126246, NM(35), SITE(79269), nullptr, uint32_t(0)); });
(void)({ const Value t126247 = get(P15_58773, NM(186), SITE(79270)); ({ const Value t126248[] = {Value((-1.0)), Value(1.0)}; invoke(t126247, NM(188), SITE(79271), t126248, uint32_t(2)); }); });
(void)({ const Value t126249 = P15_58773; ({ const Value t126250[] = {d_58774, x02_58775, x12_58776, stops2_58777}; invoke(t126249, NM(131), SITE(79272), t126250, uint32_t(4)); }); });
(void)({ const Value t126251 = get(P15_58773, NM(186), SITE(79273)); invoke(t126251, NM(40), SITE(79274), nullptr, uint32_t(0)); });
return undefined;
}
// sec2 28233
Value w8850(const Call& c) { Globals& G = *now_; (void)c;     Value d_58905 = c[0]; Value n3_58906 = c[1]; 
Value s2_58907 = ({ const Value t126852[] = {d_58905}; call(G.cut_802, undefined, t126852, uint32_t(1)); }); Value out10_58908 = Value(array());
{ Value i_58909 = n3_58906;
for (; ({ Value t126854 = i_58909; less(t126854, lengthOf(s2_58907, SITE(79481)), 0); }); (i_58909 = Value((num(i_58909) + 1.0)))) {
{
Value p_58910 = ({ Arr* t126855 = array(2); spread(t126855, ({ const Value t126856 = element(element(s2_58907, (num(i_58909) - 1.0)), 1.0); ({ const Value t126857[] = {Value((-2.0))}; invoke(t126856, NM(74), SITE(79482), t126857, uint32_t(1)); }); })); spread(t126855, element(element(s2_58907, i_58909), 1.0)); Value{t126855}; }); Value c2_58911 = element(element(s2_58907, i_58909), 0.0); double N8_58912 = (equal(c2_58911, TX(473)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_58908, SITE(79483)))) {
(void)({ const Value t126858 = out10_58908; ({ const Value t126859[] = {listed({element(p_58910, 0.0), element(p_58910, 1.0)})}; invoke(t126858, NM(2), SITE(79484), t126859, uint32_t(1)); }); });
}
{ double k_58913 = 1.0;
for (; (k_58913 <= N8_58912); (k_58913 = (k_58913 + 1.0))) {
{
double t_58914 = (k_58913 / N8_58912); double u_58915 = (1.0 - t_58914); Value w_58916 = (equal(c2_58911, TX(473)) ? listed({Value(u_58915), Value(t_58914)}) : (equal(c2_58911, TX(393)) ? listed({Value((u_58915 * u_58915)), Value(((2.0 * u_58915) * t_58914)), Value((t_58914 * t_58914))}) : listed({Value(((u_58915 * u_58915) * u_58915)), Value((((3.0 * u_58915) * u_58915) * t_58914)), Value((((3.0 * u_58915) * t_58914) * t_58914)), Value(((t_58914 * t_58914) * t_58914))})));
(void)({ const Value t126861 = out10_58908; ({ const Value t126862[] = {({ const Value t126863 = listed({Value(0.0), Value(1.0)}); ({ const Value t126864[] = {Value(function(w8851, "", 1, {w_58916, p_58910}, 2))}; invoke(t126863, NM(16), SITE(79485), t126864, uint32_t(1)); }); })}; invoke(t126861, NM(2), SITE(79486), t126862, uint32_t(1)); }); });
}
} }
}
} }
return out10_58908;
}
// p 30440
Value f8961(double r4_59504, double o_59505, double c2_59500, double s2_59501) { 
return glue({Value(((r4_59504 * c2_59500) - (o_59505 * s2_59501))), TX(1), Value(((r4_59504 * s2_59501) + (o_59505 * c2_59500)))});
}
// draw 32692
Value w9045(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60103 = c[0]; 
(void)({ const Value t134418 = P15_60103; ({ const Value t134419[] = {({ const Value t134420[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t134420, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t134418, NM(117), SITE(82464), t134419, uint32_t(4)); }); });
(void)({ const Value t134421 = P15_60103; ({ const Value t134422[] = {({ const Value t134423[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t134423, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t134421, NM(117), SITE(82465), t134422, uint32_t(4)); }); });
(void)({ const Value t134424 = P15_60103; ({ const Value t134425[] = {({ const Value t134426[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_805, undefined, t134426, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t134424, NM(117), SITE(82466), t134425, uint32_t(4)); }); });
for (Walk t134427(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t134427.next();) { const Value t134428 = listOf(t134427.now()); Value x_60105 = element(t134428, 0.0); Value y_60106 = element(t134428, 1.0);
(void)({ const Value t134429 = P15_60103; ({ const Value t134430[] = {glue({TX(89), Value((num(x_60105) * 6.0)), TX(1), Value(((num(y_60106) * 8.0) + 1.8)), TX(69), Value((num(x_60105) * (less(y_60106, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_60106) * 17.0) + 2.0)), TX(69), Value((num(x_60105) * (less(y_60106, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_60106) * 17.0) - 1.6)), TX(69), Value((num(x_60105) * 7.0)), TX(1), Value(((num(y_60106) * 8.0) - 2.0)), TX(91)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t134429, NM(116), SITE(82467), t134430, uint32_t(2)); }); });
}
Value H7_60104 = TX(10527);
(void)({ const Value t134431 = P15_60103; ({ const Value t134432[] = {H7_60104, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t134431, NM(116), SITE(82468), t134432, uint32_t(2)); }); });
(void)({ const Value t134433 = P15_60103; ({ const Value t134434[] = {H7_60104, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t134433, NM(127), SITE(82469), t134434, uint32_t(4)); }); });
(void)({ const Value t134435 = P15_60103; ({ const Value t134436[] = {H7_60104, Value(0.4), TX(70), Value(0.85)}; invoke(t134435, NM(117), SITE(82470), t134436, uint32_t(4)); }); });
(void)({ const Value t134437 = P15_60103; ({ const Value t134438[] = {TX(10528), Value(0.3), TX(70), Value(0.5)}; invoke(t134437, NM(117), SITE(82471), t134438, uint32_t(4)); }); });
(void)({ const Value t134439 = P15_60103; ({ const Value t134440[] = {({ const Value t134441[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box5_806, undefined, t134441, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t134439, NM(116), SITE(82472), t134440, uint32_t(2)); }); });
return undefined;
}
// draw 35216
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60845 = c[0]; Value L5_60846 = c[1]; Value X_60847 = c[2]; 
(void)({ const Value t139141[] = {P15_60845, L5_60846, X_60847, made(SHAPE(1486), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain_938, undefined, t139141, uint32_t(4)); });
return undefined;
}
// draw 35249
Value w9164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60865 = c[0]; Value L5_60866 = c[1]; Value X_60867 = c[2]; 
(void)({ const Value t139203[] = {P15_60865, L5_60866, X_60867, made(SHAPE(1489), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain_938, undefined, t139203, uint32_t(4)); });
return undefined;
}
// U 35741
Value w9249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61280 = c[0]; Value k_61281 = c[1]; 
Value q2_61282 = get(self, NM(806), SITE(84325)); const Value t140044 = listOf(get(q2_61282, NM(191), SITE(84326))); Value uf_61283 = element(t140044, 0.0); Value vf_61284 = element(t140044, 1.0); const Value t140045 = listOf(get(q2_61282, NM(13), SITE(84327))); Value ut_61285 = element(t140045, 0.0); Value vt_61286 = element(t140045, 1.0); const Value t140047 = listOf(({ const Value t140046 = get(q2_61282, NM(62), SITE(84328)); truthy(t140046) ? t140046 : listed({Value(9.0), Value(12.0)}); })); Value wf_61287 = element(t140047, 0.0); Value wt_61288 = element(t140047, 1.0);
return listed({Value(({ Value t140053 = ({ Value t140051 = ({ const Value t140048[] = {uf_61283, ut_61285, t_61280}; call(G.mix5_947, undefined, t140048, uint32_t(3)); }); add(t140051, Value(({ Value t140050 = ({ const Value t140049[] = {wf_61287, wt_61288, t_61280}; call(G.mix5_947, undefined, t140049, uint32_t(3)); }); (num(t140050) * (0.3 + (0.7 * num(k_61281)))); }))); }); (num(t140053) - (num(({ const Value t140052 = get(q2_61282, NM(1966), SITE(84329)); truthy(t140052) ? t140052 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_61280)))))); })), add(vf_61284, Value(((num(vt_61286) - num(vf_61284)) * num(t_61280))))});
}
// function 37491
Value w9361(const Call& c) { (void)c;   const double s2_61702 = num(c.fn->held_()[0]); const Value edge8_61705 = c.fn->held_()[1]; const Value f3_61704 = c.fn->held_()[2];  Value y_61718 = c[0]; 
return Value(((-s2_61702) * num(({ const Value t142170[] = {f3_61704, y_61718}; call(edge8_61705, undefined, t142170, uint32_t(2)); }))));
}
// function 37858
Value w9411(const Call& c) { (void)c;   const Value X_61866 = c.fn->held_()[0]; const Value r4_61867 = c.fn->held_()[1];  Value i_61868 = c[0]; 
return Value(((({ Value t142386 = get(i_61868, NM(101), SITE(85549)); !equal(t142386, ({ 0.0; undefined; })); }) && !equal(get(i_61868, NM(83), SITE(85550)), TX(492))) ? (less(X_61866, Value((num(get(i_61868, NM(103), SITE(85541))) - num(r4_61867))), 1) && less(X_61866, add(get(i_61868, NM(101), SITE(85542)), r4_61867), 0)) : (((!equal(get(i_61868, NM(83), SITE(85543)), TX(492)) && !equal(get(i_61868, NM(83), SITE(85544)), TX(616))) || less(Value(std::fabs((num(X_61866) - num(get(i_61868, NM(103), SITE(85545)))))), r4_61867, 0)) && ({ double t142385 = std::fabs((num(X_61866) - num(get(i_61868, NM(103), SITE(85546))))); less(Value(t142385), ((equal(get(i_61868, NM(83), SITE(85547)), TX(54)) || equal(get(i_61868, NM(83), SITE(85548)), TX(55))) ? Value(90.0) : r4_61867), 0); }))));
}
// R6 38505
double f9451(double e_61974, Value round14_61961, bool crown3_61964, bool stone3_61965, Value n3_61963, Value kind3_61960) { 
return (truthy(({ const Value t142545 = ({ const Value t142544 = round14_61961; !truthy(t142544) ? t142544 : Value(!crown3_61964); }); !truthy(t142545) ? t142545 : Value(!stone3_61965); })) ? (0.95 + (0.08 * num(f9450(e_61974, n3_61963, kind3_61960)))) : (0.87 + (0.22 * num(f9450(e_61974, n3_61963, kind3_61960)))));
}
// block 38828
Value w9500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62260 = c[0]; Value i_62261 = c[1]; const Value t143042 = c[2]; needObject(t143042); Value zb_62262 = get(t143042, NM(1591), SITE(86044)); Value lamp8_62263 = get(t143042, NM(133), SITE(86045)); Value lit8_62264 = get(t143042, NM(66), SITE(86046)); Value q2_62265 = get(t143042, NM(806), SITE(86047)); 
Value K2_62266 = get(self, NM(1199), SITE(86048)); const Value t143043 = K2_62266; needObject(t143043); Value c2_62267 = get(t143043, NM(186), SITE(86049)); Value L5_62268 = get(t143043, NM(207), SITE(86050)); Value css12_62269 = get(t143043, NM(555), SITE(86051)); Value mixc18_62270 = get(t143043, NM(556), SITE(86052)); Value frost_62271 = get(t143043, NM(584), SITE(86053)); Value PX_62272 = get(t143043, NM(592), SITE(86054)); Value PY_62273 = get(t143043, NM(593), SITE(86055)); Value f3_62274 = get(t143043, NM(116), SITE(86056)); Value dz_62275 = get(t143043, NM(587), SITE(86057)); Value X0_62276 = get(t143043, NM(498), SITE(86058)); Value X1_62277 = get(t143043, NM(499), SITE(86059)); Value edge8_62278 = Value(function(w9501, "edge8", 1, {self}, 2)); Value high4_62279 = Value(function(w9502, "high4", 1, {self}, 2)); Value seed2_62280 = get(self, NM(492), SITE(86060)); double a2_62281 = ({ Value t143044 = get(o_62260, NM(477), SITE(86061)); Jmax(num(t143044), (num(X0_62276) - 3.0)); }); double b_62282 = ({ Value t143046 = ({ Value t143045 = get(o_62260, NM(477), SITE(86062)); add(t143045, get(o_62260, NM(4), SITE(86063))); }); Jmin(num(t143046), num(add(X1_62277, Value(3.0)))); });
if ((b_62282 <= a2_62281)) {
return undefined;
}
bool hedge_62283 = equal(get(o_62260, NM(152), SITE(86064)), TX(1188));
if (({ double t143047 = f9503(Value(a2_62281), edge8_62278, o_62260); (t143047 <= (num(zb_62262) - 0.4)); })) {
return undefined;
}
Value base11_62286 = (hedge_62283 ? get(get(self, NM(256), SITE(86065)), NM(2919), SITE(86066)) : (equal(get(o_62260, NM(152), SITE(86070)), TX(2018)) ? listed({Value(140.0), Value(104.0), Value(72.0)}) : (equal(get(o_62260, NM(152), SITE(86069)), TX(2764)) ? listed({Value(158.0), Value(152.0), Value(142.0)}) : get(get(self, NM(256), SITE(86067)), NM(621), SITE(86068))))); double mid6_62287 = ((a2_62281 + b_62282) / 2.0); Value col_62288 = ({ const Value t143048[] = {base11_62286, ({ const Value t143049[] = {Value(mid6_62287), Value(f9503(Value(mid6_62287), edge8_62278, o_62260))}; call(lamp8_62263, undefined, t143049, uint32_t(2)); })}; call(lit8_62264, undefined, t143048, uint32_t(2)); }); double st6_62289 = (hedge_62283 ? 0.7 : 2.2); Value XS_62290 = listed({Value(a2_62281)});
{ double n3_62301 = (std::floor((a2_62281 / st6_62289)) + 1.0);
for (; ((n3_62301 * st6_62289) < (b_62282 - 0.02)); (n3_62301 = (n3_62301 + 1.0))) {
(void)({ const Value t143051 = XS_62290; ({ const Value t143052[] = {Value((n3_62301 * st6_62289))}; invoke(t143051, NM(2), SITE(86071), t143052, uint32_t(1)); }); });
} }
(void)({ const Value t143053 = XS_62290; ({ const Value t143054[] = {Value(b_62282)}; invoke(t143053, NM(2), SITE(86072), t143054, uint32_t(1)); }); });
double al_62293 = (1.0 - (0.15 * num(q2_62265))); bool row9_62294 = ({ Value t143055 = get(o_62260, NM(617), SITE(86073)); !equal(t143055, ({ 0.0; undefined; })); }); Value fill_62295 = (row9_62294 ? Value(function(w9507, "", 0, {c2_62267}, 2)) : Value(function(w9509, "", 0, {c2_62267}, 2)));
if (truthy(({ const bool t143056 = !row9_62294; t143056 ? Value(t143056) : get(o_62260, NM(1290), SITE(86074)); }))) {
{
(void)({ const Value t143057 = c2_62267; invoke(t143057, NM(119), SITE(86075), nullptr, uint32_t(0)); });
(void)({ const Value t143058 = XS_62290; ({ const Value t143059[] = {Value(function(w9510, "", 2, {zb_62262, edge8_62278, o_62260, Value(hedge_62283), seed2_62280, Value(st6_62289), q2_62265, c2_62267, PX_62272, PY_62273, high4_62279}, 2))}; invoke(t143058, NM(21), SITE(86076), t143059, uint32_t(1)); }); });
double foot8_62308 = (equal(get(o_62260, NM(152), SITE(86077)), TX(2018)) ? 0.36 : 0.0);
{ double n3_62311 = (num(lengthOf(XS_62290, SITE(86078))) - 1.0);
for (; (n3_62311 >= 0.0); (n3_62311 = (n3_62311 - 1.0))) {
(void)({ Value t143061 = element(XS_62290, n3_62311); f9506(t143061, f9504(element(XS_62290, n3_62311), zb_62262, edge8_62278, o_62260), foot8_62308, Value(1.0), c2_62267, PX_62272, PY_62273, high4_62279); });
} }
(void)({ const Value t143062 = c2_62267; invoke(t143062, NM(277), SITE(86079), nullptr, uint32_t(0)); });
if (truthy(foot8_62308)) {
for (Walk t143063(listed({add(get(o_62260, NM(477), SITE(86080)), Value(0.2)), Value((num(({ Value t143064 = get(o_62260, NM(477), SITE(86081)); add(t143064, get(o_62260, NM(4), SITE(86082))); })) - 0.32))})); t143063.next();) { Value X_62312 = t143063.now();
{
(void)f9506(X_62312, f9504(X_62312, zb_62262, edge8_62278, o_62260), foot8_62308, Value(0.0), c2_62267, PX_62272, PY_62273, high4_62279);
(void)f9506(X_62312, f9504(X_62312, zb_62262, edge8_62278, o_62260), 0.0, Value(1.0), c2_62267, PX_62272, PY_62273, high4_62279);
(void)({ Value t143065 = add(X_62312, Value(0.12)); f9506(t143065, f9504(X_62312, zb_62262, edge8_62278, o_62260), 0.0, Value(1.0), c2_62267, PX_62272, PY_62273, high4_62279); });
(void)({ Value t143066 = add(X_62312, Value(0.12)); f9506(t143066, f9504(X_62312, zb_62262, edge8_62278, o_62260), foot8_62308, Value(1.0), c2_62267, PX_62272, PY_62273, high4_62279); });
(void)({ const Value t143067 = c2_62267; invoke(t143067, NM(277), SITE(86083), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t143071 = ({ const Value t143068[] = {({ const Value t143069[] = {({ const Value t143070[] = {col_62288, Value(0.25)}; call(frost_62271, undefined, t143070, uint32_t(2)); }), get(L5_62268, NM(104), SITE(86084)), Value(0.34)}; call(mixc18_62270, undefined, t143069, uint32_t(3)); }), Value(al_62293)}; call(css12_62269, undefined, t143068, uint32_t(2)); }); set(c2_62267, NM(27), t143071, SITE(86085)); t143071; });
(void)call(fill_62295, undefined, nullptr, uint32_t(0));
}
}

if (!equal(get(o_62260, NM(152), SITE(86086)), TX(2018))) {
{
if ((less(Value(a2_62281), get(K2_62266, NM(103), SITE(86087)), 1) && equal(Value(a2_62281), get(o_62260, NM(477), SITE(86088))))) {
(void)f9511(a2_62281, 0.0, c2_62267, css12_62269, mixc18_62270, frost_62271, col_62288, L5_62268, al_62293, fill_62295, edge8_62278, o_62260, PX_62272, PY_62273, high4_62279, hedge_62283, seed2_62280, st6_62289, q2_62265, zb_62262);
}
if ((less(Value(b_62282), get(K2_62266, NM(103), SITE(86089)), 0) && equal(Value(b_62282), ({ Value t143072 = get(o_62260, NM(477), SITE(86090)); add(t143072, get(o_62260, NM(4), SITE(86091))); })))) {
(void)f9511(b_62282, 1.0, c2_62267, css12_62269, mixc18_62270, frost_62271, col_62288, L5_62268, al_62293, fill_62295, edge8_62278, o_62260, PX_62272, PY_62273, high4_62279, hedge_62283, seed2_62280, st6_62289, q2_62265, zb_62262);
}
}
}
(void)({ const Value t143073 = c2_62267; invoke(t143073, NM(119), SITE(86092), nullptr, uint32_t(0)); });
(void)({ const Value t143074 = XS_62290; ({ const Value t143075[] = {Value(function(w9512, "", 2, {edge8_62278, o_62260, Value(hedge_62283), seed2_62280, Value(st6_62289), q2_62265, c2_62267, PX_62272, PY_62273, high4_62279}, 2))}; invoke(t143074, NM(21), SITE(86093), t143075, uint32_t(1)); }); });
{ double n3_62317 = (num(lengthOf(XS_62290, SITE(86094))) - 1.0);
for (; (n3_62317 >= 0.0); (n3_62317 = (n3_62317 - 1.0))) {
(void)({ Value t143077 = element(XS_62290, n3_62317); double t143078 = f9504(element(XS_62290, n3_62317), zb_62262, edge8_62278, o_62260); f9506(t143077, t143078, f9505(element(XS_62290, n3_62317), 0.0, o_62260, hedge_62283, seed2_62280, st6_62289, q2_62265), Value(1.0), c2_62267, PX_62272, PY_62273, high4_62279); });
} }
(void)({ const Value t143079 = c2_62267; invoke(t143079, NM(277), SITE(86095), nullptr, uint32_t(0)); });
(void)({ const Value t143083 = ({ const Value t143080[] = {({ const Value t143081[] = {({ const Value t143082[] = {col_62288, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.06 * num(get(L5_62268, NM(576), SITE(86096)))))}; call(mixc18_62270, undefined, t143082, uint32_t(3)); }), Value(0.9)}; call(frost_62271, undefined, t143081, uint32_t(2)); }), Value(al_62293)}; call(css12_62269, undefined, t143080, uint32_t(2)); }); set(c2_62267, NM(27), t143083, SITE(86097)); t143083; });
(void)call(fill_62295, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t143085 = (hedge_62283 && less(q2_62265, Value(0.6), 0)); !t143085 ? Value(t143085) : ({ const bool t143084 = !row9_62294; t143084 ? Value(t143084) : get(o_62260, NM(1290), SITE(86098)); }); }))) {
{
double m3_62318 = (num(f3_62274) / num(add(Value(f9504(Value(mid6_62287), zb_62262, edge8_62278, o_62260)), dz_62275)));
(void)({ const Value t143086 = c2_62267; invoke(t143086, NM(119), SITE(86099), nullptr, uint32_t(0)); });
{ double n3_62319 = std::floor((a2_62281 / 0.45));
for (; ((n3_62319 * 0.45) < b_62282); (n3_62319 = (n3_62319 + 1.0))) {
{
double X_62320 = (num(({ double t143089 = n3_62319; add(Value(t143089), ({ const Value t143088[] = {seed2_62280, Value(1484.0), Value(n3_62319)}; call(G.hash_268, undefined, t143088, uint32_t(3)); })); })) * 0.45); double h4_62321 = ({ Value t143091 = get(o_62260, NM(140), SITE(86100)); (num(t143091) * (0.15 + (0.75 * num(({ const Value t143090[] = {seed2_62280, Value(1485.0), Value(n3_62319)}; call(G.hash_268, undefined, t143090, uint32_t(3)); }))))); }); double w_62322 = (0.07 * m3_62318);
if (((X_62320 < a2_62281) || (X_62320 > b_62282))) {
continue;
}
Value x_62323 = ({ const Value t143092[] = {Value(X_62320), Value(f9504(Value(X_62320), zb_62262, edge8_62278, o_62260))}; call(PX_62272, undefined, t143092, uint32_t(2)); }); Value y_62324 = ({ const Value t143093[] = {add(({ const Value t143094[] = {Value(X_62320)}; call(high4_62279, undefined, t143094, uint32_t(1)); }), Value(h4_62321)), Value(f9504(Value(X_62320), zb_62262, edge8_62278, o_62260))}; call(PY_62273, undefined, t143093, uint32_t(2)); });
(void)({ const Value t143095 = c2_62267; ({ const Value t143096[] = {Value((num(x_62323) - w_62322)), y_62324}; invoke(t143095, NM(326), SITE(86101), t143096, uint32_t(2)); }); });
(void)({ const Value t143097 = c2_62267; ({ const Value t143098[] = {x_62323, Value((num(y_62324) - w_62322)), add(x_62323, Value(w_62322)), add(y_62324, Value((w_62322 * 0.3)))}; invoke(t143097, NM(327), SITE(86102), t143098, uint32_t(4)); }); });
}
} }
(void)({ const Value t143101 = ({ const Value t143099[] = {({ const Value t143100[] = {col_62288, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.1 * num(get(L5_62268, NM(576), SITE(86103)))))}; call(mixc18_62270, undefined, t143100, uint32_t(3)); }), Value((0.4 * (1.0 - (num(q2_62265) / 0.6))))}; call(css12_62269, undefined, t143099, uint32_t(2)); }); set(c2_62267, NM(289), t143101, SITE(86104)); t143101; });
(void)({ const double t143102 = Jmax(0.8, (0.016 * m3_62318)); set(c2_62267, NM(290), Value(t143102), SITE(86105)); t143102; });
(void)({ const Value t143103 = c2_62267; invoke(t143103, NM(291), SITE(86106), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// halves 39592
Value w9552(const Call& c) { (void)c;     Value s2_62451 = c[0]; Value draw5_62452 = c[1]; 
double w_62453 = (num(add(s2_62451, Value(1.0))) / 2.0);
if ((w_62453 > 0.005)) {
(void)({ const Value t143317[] = {Value(1.0), Value(w_62453)}; call(draw5_62452, undefined, t143317, uint32_t(2)); });
}
if ((w_62453 < 0.995)) {
(void)({ const Value t143318[] = {Value((-1.0)), Value((1.0 - w_62453))}; call(draw5_62452, undefined, t143318, uint32_t(2)); });
}
return undefined;
}
// barge 40579
Value w9603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62711 = c[0]; Value i_62712 = c[1]; Value T6_62713 = c[2]; 
const Value t143810 = T6_62713; needObject(t143810); Value r4_62714 = get(t143810, NM(61), SITE(86644)); Value R6_62715 = ({ const Value t143811[] = {K2_62711}; call(G.river_1197, undefined, t143811, uint32_t(1)); });
if (!truthy(R6_62715)) {
return undefined;
}
double len3_62716 = (less(({ const Value t143812[] = {Value(1.0)}; call(r4_62714, undefined, t143812, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_62717 = (less(({ const Value t143813[] = {Value(2.0)}; call(r4_62714, undefined, t143813, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62718 = ({ Value t143816 = get(i_62712, NM(103), SITE(86645)); add(t143816, ({ const Value t143814[] = {K2_62711, Value(520.0), Value(3.4), ({ const Value t143815[] = {Value(3.0)}; call(r4_62714, undefined, t143815, uint32_t(1)); }), Value(dir_62717)}; call(G.run4_1198, undefined, t143814, uint32_t(5)); })); }); Value z_62719 = get(i_62712, NM(493), SITE(86646)); double m3_62720 = ({ Value t143817 = get(K2_62711, NM(116), SITE(86647)); (num(t143817) / num(add(z_62719, get(K2_62711, NM(587), SITE(86648))))); }); Value X_62721 = ({ const Value t143818 = K2_62711; ({ const Value t143819[] = {x_62718, z_62719}; invoke(t143818, NM(592), SITE(86649), t143819, uint32_t(2)); }); });
if ((less(X_62721, Value((num(get(get(K2_62711, NM(476), SITE(86650)), NM(7), SITE(86651))) - (130.0 * m3_62720))), 0) || less(X_62721, add(get(K2_62711, NM(595), SITE(86652)), Value((130.0 * m3_62720))), 1))) {
return undefined;
}
Value y_62722 = ({ const Value t143820 = K2_62711; ({ const Value t143821[] = {get(R6_62715, NM(702), SITE(86653)), z_62719}; invoke(t143820, NM(593), SITE(86654), t143821, uint32_t(2)); }); }); Value P15_62723 = ({ const Value t143822[] = {K2_62711, X_62721, y_62722, Value(m3_62720), get(T6_62713, NM(49), SITE(86655)), Value(dir_62717)}; call(G.pen_1193, undefined, t143822, uint32_t(6)); }); Value load_62724 = ({ const Value t143823[] = {Value(4.0)}; call(r4_62714, undefined, t143823, uint32_t(1)); }); double up6_62725 = (less(load_62724, Value(0.25), 0) ? 3.0 : 1.5); double h4_62726 = (len3_62716 / 2.0);
(void)({ const double t143824 = 0.9; set(get(K2_62711, NM(186), SITE(86656)), NM(290), Value(t143824), SITE(86657)); t143824; });
(void)({ const Value t143825[] = {K2_62711, Value((num(X_62721) - ((dir_62717 * h4_62726) * m3_62720))), y_62722, Value(m3_62720), Value(dir_62717), Value(26.0)}; call(G.wake_1199, undefined, t143825, uint32_t(6)); });
(void)({ const Value t143826 = P15_62723; ({ const Value t143827[] = {listed({listed({Value((-h4_62726)), Value(0.0)}), listed({Value((-h4_62726)), Value((up6_62725 + 0.7))}), listed({Value(((-h4_62726) + 14.0)), Value((up6_62725 + 0.5))}), listed({Value((h4_62726 - 9.0)), Value(up6_62725)}), listed({Value((h4_62726 - 0.5)), Value((up6_62725 + 1.3))}), listed({Value((h4_62726 - 3.0)), Value(0.0)})}), ({ const Value t143828 = T6_62713; ({ const Value t143829[] = {({ Value t143831 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t143831, double(i32((num(({ const Value t143830[] = {Value(5.0)}; call(r4_62714, undefined, t143830, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143828, NM(559), SITE(86658), t143829, uint32_t(1)); }); })}; invoke(t143826, NM(562), SITE(86659), t143827, uint32_t(2)); }); });
(void)({ const Value t143832 = P15_62723; ({ const Value t143833[] = {listed({listed({Value((-h4_62726)), Value((up6_62725 + 0.35))}), listed({Value((-h4_62726)), Value((up6_62725 + 0.7))}), listed({Value(((-h4_62726) + 14.0)), Value((up6_62725 + 0.5))}), listed({Value((h4_62726 - 9.0)), Value(up6_62725)}), listed({Value((h4_62726 - 0.5)), Value((up6_62725 + 1.3))}), listed({Value((h4_62726 - 0.7)), Value((up6_62725 + 0.9))}), listed({Value((h4_62726 - 9.0)), Value((up6_62725 - 0.3))}), listed({Value(((-h4_62726) + 14.0)), Value((up6_62725 + 0.2))})}), ({ const Value t143834 = T6_62713; ({ const Value t143835[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t143834, NM(559), SITE(86660), t143835, uint32_t(1)); }); }), Value(false)}; invoke(t143832, NM(562), SITE(86661), t143833, uint32_t(3)); }); });
if ((less(load_62724, Value(0.25), 3) && less(load_62724, Value(0.62), 0))) {
{
Value l_62729 = listed({listed({Value(((-h4_62726) + 17.0)), Value(up6_62725)})});
{ double a2_62730 = ((-h4_62726) + 19.0);
for (; (a2_62730 < (h4_62726 - 13.0)); (void)(a2_62730 = (a2_62730 + 6.0))) {
(void)({ const Value t143837 = l_62729; ({ const Value t143838[] = {listed({Value(a2_62730), Value(((up6_62725 + 1.4) + (0.9 * num(({ const Value t143839[] = {Value(6.0), Value(double(i32(a2_62730) | i32(0.0)))}; call(r4_62714, undefined, t143839, uint32_t(2)); })))))}), listed({Value((a2_62730 + 3.0)), Value((up6_62725 + 1.9))})}; invoke(t143837, NM(2), SITE(86662), t143838, uint32_t(2)); }); });
} }
(void)({ const Value t143840 = l_62729; ({ const Value t143841[] = {listed({Value((h4_62726 - 11.0)), Value(up6_62725)})}; invoke(t143840, NM(2), SITE(86663), t143841, uint32_t(1)); }); });
(void)({ const Value t143842 = P15_62723; ({ const Value t143843[] = {l_62729, ({ const Value t143844 = T6_62713; ({ const Value t143845[] = {(less(load_62724, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t143844, NM(559), SITE(86664), t143845, uint32_t(1)); }); })}; invoke(t143842, NM(562), SITE(86665), t143843, uint32_t(2)); }); });
}
} else {
if (less(load_62724, Value(0.62), 3)) {
{ double a2_62731 = ((-h4_62726) + 17.0);
for (; (a2_62731 < (h4_62726 - 14.0)); (void)(a2_62731 = (a2_62731 + 6.3))) {
{ double q2_62732 = 0.0;
for (; (q2_62732 < 2.0); (q2_62732 = (q2_62732 + 1.0))) {
if (less(({ const Value t143848[] = {Value(7.0), Value(double(i32(({ double t143849 = (a2_62731 * 2.0); (t143849 + q2_62732); })) | i32(0.0)))}; call(r4_62714, undefined, t143848, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t143850 = P15_62723; ({ const Value t143851[] = {Value(a2_62731), Value((up6_62725 + (q2_62732 * 2.5))), Value(6.1), Value(2.5), ({ const Value t143852 = T6_62713; ({ const Value t143853[] = {({ Value t143856 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t143856, double(i32((num(({ const Value t143854[] = {Value(8.0), Value(double(i32(({ double t143855 = (a2_62731 * 2.0); (t143855 + q2_62732); })) | i32(0.0)))}; call(r4_62714, undefined, t143854, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t143852, NM(559), SITE(86666), t143853, uint32_t(1)); }); })}; invoke(t143850, NM(476), SITE(86667), t143851, uint32_t(5)); }); });
} else {
(void)({ const Value t143857 = P15_62723; ({ const Value t143858[] = {Value(((-h4_62726) + 17.0)), Value(up6_62725), Value((len3_62716 - 31.0)), Value(0.9), ({ const Value t143859 = T6_62713; ({ const Value t143860[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t143859, NM(559), SITE(86668), t143860, uint32_t(1)); }); })}; invoke(t143857, NM(476), SITE(86669), t143858, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t143861 = P15_62723; ({ const Value t143862[] = {Value(((-h4_62726) + 17.0)), Value(up6_62725), Value((len3_62716 - 31.0)), Value(1.2), ({ const Value t143863 = T6_62713; ({ const Value t143864[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t143863, NM(559), SITE(86670), t143864, uint32_t(1)); }); })}; invoke(t143861, NM(476), SITE(86671), t143862, uint32_t(5)); }); });
}
}
(void)({ const Value t143865 = P15_62723; ({ const Value t143866[] = {Value(((-h4_62726) + 2.0)), Value((up6_62725 + 0.6)), Value(11.0), Value(2.7), ({ const Value t143867 = T6_62713; ({ const Value t143868[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t143867, NM(559), SITE(86672), t143868, uint32_t(1)); }); })}; invoke(t143865, NM(476), SITE(86673), t143866, uint32_t(5)); }); });
(void)({ const Value t143869 = P15_62723; ({ const Value t143870[] = {Value(((-h4_62726) + 7.0)), Value((up6_62725 + 3.3)), Value(4.6), Value(2.3), ({ const Value t143871 = T6_62713; ({ const Value t143872[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t143871, NM(559), SITE(86674), t143872, uint32_t(1)); }); })}; invoke(t143869, NM(476), SITE(86675), t143870, uint32_t(5)); }); });
(void)({ const Value t143873 = P15_62723; ({ const Value t143874[] = {Value(((-h4_62726) + 7.3)), Value((up6_62725 + 4.0)), Value(4.0), Value(1.1), ({ const Value t143875[] = {K2_62711, Value(0.1)}; call(G.pane5_1194, undefined, t143875, uint32_t(2)); })}; invoke(t143873, NM(476), SITE(86676), t143874, uint32_t(5)); }); });
(void)({ const Value t143876 = P15_62723; ({ const Value t143877[] = {listed({listed({listed({Value(((-h4_62726) + 0.6)), Value((up6_62725 + 0.7))}), listed({Value(((-h4_62726) + 0.6)), Value((up6_62725 + 4.4))})}), listed({listed({Value((h4_62726 - 4.0)), Value((up6_62725 + 0.8))}), listed({Value((h4_62726 - 4.0)), Value((up6_62725 + 4.8))})})}), get(T6_62713, NM(49), SITE(86677)), Value(0.8)}; invoke(t143876, NM(210), SITE(86678), t143877, uint32_t(3)); }); });
const Value t143878 = K2_62711; needObject(t143878); Value c2_62727 = get(t143878, NM(186), SITE(86679)); double t_62728 = (num(get(K2_62711, NM(502), SITE(86680))) * 3.0);
(void)({ const Value t143879 = c2_62727; invoke(t143879, NM(119), SITE(86681), nullptr, uint32_t(0)); });
(void)({ const Value t143880 = c2_62727; ({ const Value t143881[] = {({ const Value t143882 = P15_62723; ({ const Value t143883[] = {Value(((-h4_62726) + 0.6))}; invoke(t143882, NM(477), SITE(86682), t143883, uint32_t(1)); }); }), ({ const Value t143884 = P15_62723; ({ const Value t143885[] = {Value((up6_62725 + 4.4))}; invoke(t143884, NM(560), SITE(86683), t143885, uint32_t(1)); }); })}; invoke(t143880, NM(326), SITE(86684), t143881, uint32_t(2)); }); });
(void)({ const Value t143886 = c2_62727; ({ const Value t143887[] = {({ const Value t143888 = P15_62723; ({ const Value t143889[] = {Value(((-h4_62726) - 2.2))}; invoke(t143888, NM(477), SITE(86685), t143889, uint32_t(1)); }); }), ({ const Value t143890 = P15_62723; ({ const Value t143891[] = {Value(((up6_62725 + 4.2) + (0.3 * std::sin(t_62728))))}; invoke(t143890, NM(560), SITE(86686), t143891, uint32_t(1)); }); })}; invoke(t143886, NM(276), SITE(86687), t143887, uint32_t(2)); }); });
(void)({ const Value t143892 = c2_62727; ({ const Value t143893[] = {({ const Value t143894 = P15_62723; ({ const Value t143895[] = {Value(((-h4_62726) - 2.2))}; invoke(t143894, NM(477), SITE(86688), t143895, uint32_t(1)); }); }), ({ const Value t143896 = P15_62723; ({ const Value t143897[] = {Value(((up6_62725 + 2.9) + (0.3 * std::sin(t_62728))))}; invoke(t143896, NM(560), SITE(86689), t143897, uint32_t(1)); }); })}; invoke(t143892, NM(276), SITE(86690), t143893, uint32_t(2)); }); });
(void)({ const Value t143898 = c2_62727; ({ const Value t143899[] = {({ const Value t143900 = P15_62723; ({ const Value t143901[] = {Value(((-h4_62726) + 0.6))}; invoke(t143900, NM(477), SITE(86691), t143901, uint32_t(1)); }); }), ({ const Value t143902 = P15_62723; ({ const Value t143903[] = {Value((up6_62725 + 3.0))}; invoke(t143902, NM(560), SITE(86692), t143903, uint32_t(1)); }); })}; invoke(t143898, NM(276), SITE(86693), t143899, uint32_t(2)); }); });
(void)({ const Value t143906 = ({ const Value t143904 = T6_62713; ({ const Value t143905[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t143904, NM(559), SITE(86694), t143905, uint32_t(1)); }); }); set(c2_62727, NM(27), t143906, SITE(86695)); t143906; });
(void)({ const Value t143907 = c2_62727; invoke(t143907, NM(204), SITE(86696), nullptr, uint32_t(0)); });
if (less(get(get(K2_62711, NM(207), SITE(86697)), NM(65), SITE(86698)), Value(0.01), 1)) {
{
(void)({ const Value t143913 = ({ const Value t143908 = K2_62711; ({ const Value t143909[] = {G.WHITE5_1189, ({ const Value t143910 = get(K2_62711, NM(207), SITE(86699)); ({ const Value t143911[] = {({ const Value t143912[] = {Value(9.0)}; call(r4_62714, undefined, t143912, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t143910, NM(220), SITE(86700), t143911, uint32_t(4)); }); })}; invoke(t143908, NM(555), SITE(86701), t143909, uint32_t(2)); }); }); set(c2_62727, NM(27), t143913, SITE(86702)); t143913; });
(void)({ const Value t143914 = c2_62727; ({ const Value t143915[] = {Value((num(({ const Value t143916 = P15_62723; ({ const Value t143917[] = {Value((h4_62726 - 4.0))}; invoke(t143916, NM(477), SITE(86703), t143917, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t143918 = P15_62723; ({ const Value t143919[] = {Value((up6_62725 + 5.0))}; invoke(t143918, NM(560), SITE(86704), t143919, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t143914, NM(46), SITE(86705), t143915, uint32_t(4)); }); });
}
}
(void)({ const Value t143920[] = {K2_62711, Value((num(X_62721) - (h4_62726 * m3_62720))), add(X_62721, Value((h4_62726 * m3_62720))), y_62722, Value(((0.7 * up6_62725) * m3_62720))}; call(G.mirror4_1200, undefined, t143920, uint32_t(5)); });
return undefined;
}
// function 40819
Value w9632(const Call& c) { (void)c;     Value q3_62959 = c[0]; 
return Value((truthy(get(q3_62959, NM(1789), SITE(87120))) ? 1.0 : 0.0));
}
// at19 41827
Value f9721(Value x_63441, double y_63442, Value u_63443) { 
return listed({Value((num(x_63441) * (1.0 - num(u_63443)))), Value((3.1 + ((y_63442 - 3.1) * (1.0 - num(u_63443)))))});
}
// kindOf2 42127
Value w9748(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63550 = c[0]; Value i_63551 = c[1]; 
return (equal(land2_63550, TX(49)) ? ({ const Value t145991[] = {i_63551}; call(G.german_1282, undefined, t145991, uint32_t(1)); }) : (equal(land2_63550, TX(560)) ? ({ const Value t145996 = ({ const Value t145992 = G.NEWER_1302; ({ const Value t145993[] = {i_63551}; invoke(t145992, NM(1429), SITE(88046), t145993, uint32_t(1)); }); }); truthy(t145996) ? t145996 : (truthy(({ const Value t145994 = G.LARKS_1275; ({ const Value t145995[] = {get(i_63551, NM(650), SITE(88047))}; invoke(t145994, NM(84), SITE(88048), t145995, uint32_t(1)); }); })) ? TX(561) : TX(2)); }) : (equal(land2_63550, TX(493)) ? (truthy(({ const bool t145998 = equal(get(i_63551, NM(650), SITE(88051)), TX(11670)); !t145998 ? Value(t145998) : get(i_63551, NM(177), SITE(88052)); })) ? TX(558) : ({ const Value t145997[] = {get(i_63551, NM(650), SITE(88049)), get(i_63551, NM(741), SITE(88050))}; call(G.pumpsOf_989, undefined, t145997, uint32_t(2)); })) : (truthy(({ const bool t146010 = (equal(land2_63550, TX(48)) && equal(get(i_63551, NM(639), SITE(88053)), Value(0.0))); !t146010 ? Value(t146010) : ({ const Value t146009 = ({ const Value t146005 = G.TOWNS2_1273; ({ const Value t146006[] = {get(i_63551, NM(650), SITE(88054))}; invoke(t146005, NM(84), SITE(88055), t146006, uint32_t(1)); }); }); truthy(t146009) ? t146009 : ({ const Value t146007 = G.OPEN2_1274; ({ const Value t146008[] = {get(i_63551, NM(650), SITE(88056))}; invoke(t146007, NM(84), SITE(88057), t146008, uint32_t(1)); }); }); }); })) ? TX(559) : ({ const Value t146004 = ({ Value t146000; t146000 = ({ const Value t146001 = G.NEWER_1302; const Value t146002 = element(t146001, land2_63550); if (t146002.none()) goto L145999; ({ const Value t146003[] = {i_63551}; call(t146002, t146001, t146003, uint32_t(1)); }); }); L145999: t146000; }); truthy(t146004) ? t146004 : TX(2); })))));
}
// roof 42447
Value w9814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63800 = c[0]; Value i_63801 = c[1]; Value B14_63802 = c[2]; Value T6_63803 = c[3]; Value box11_63804 = c[4]; 
Value W9_63805 = G.FAMILY_1290; Value P15_63806 = get(T6_63803, NM(876), SITE(88442)); Value N8_63807 = ({ const Value t146682[] = {add(get(W9_63805, NM(1090), SITE(88443)), Value(6.4))}; call(box11_63804, undefined, t146682, uint32_t(1)); }); Value F6_63808 = ({ const Value t146683[] = {add(get(W9_63805, NM(1091), SITE(88444)), Value(6.4))}; call(box11_63804, undefined, t146683, uint32_t(1)); }); Value y_63809 = ({ const Value t146684 = W9_63805; ({ const Value t146685[] = {get(W9_63805, NM(1090), SITE(88445))}; invoke(t146684, NM(140), SITE(88446), t146685, uint32_t(1)); }); }); Value v_63810 = ({ const Value t146686 = W9_63805; ({ const Value t146687[] = {get(W9_63805, NM(1091), SITE(88447))}; invoke(t146686, NM(140), SITE(88448), t146687, uint32_t(1)); }); }); const Value t146688 = K2_63800; needObject(t146688); Value c2_63811 = get(t146688, NM(186), SITE(88449));
(void)f9815(y_63809, v_63810, ({ const Value t146689[] = {K2_63800, P15_63806, listed({Value(190.0), Value(186.0), Value(172.0)})}; call(G.below2_1332, undefined, t146689, uint32_t(3)); }), c2_63811, N8_63807, W9_63805, F6_63808);
if (({ Value t146694 = ({ const Value t146690 = N8_63807; ({ const Value t146691[] = {add(y_63809, get(W9_63805, NM(174), SITE(88450)))}; invoke(t146690, NM(560), SITE(88451), t146691, uint32_t(1)); }); }); less(t146694, ({ const Value t146692 = F6_63808; ({ const Value t146693[] = {add(v_63810, get(W9_63805, NM(174), SITE(88452)))}; invoke(t146692, NM(560), SITE(88453), t146693, uint32_t(1)); }); }), 1); })) {
(void)({ Value t146698 = add(y_63809, get(W9_63805, NM(174), SITE(88454))); Value t146699 = add(v_63810, get(W9_63805, NM(174), SITE(88455))); f9815(t146698, t146699, ({ const Value t146695 = K2_63800; ({ const Value t146696[] = {({ const Value t146697[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_63806, undefined, t146697, uint32_t(1)); })}; invoke(t146695, NM(555), SITE(88456), t146696, uint32_t(1)); }); }), c2_63811, N8_63807, W9_63805, F6_63808); });
}
(void)({ const Value t146700 = N8_63807; ({ const Value t146701[] = {get(W9_63805, NM(60), SITE(88457)), y_63809, Value(({ Value t146702 = get(W9_63805, NM(129), SITE(88458)); (num(t146702) - num(get(W9_63805, NM(60), SITE(88459)))); })), get(W9_63805, NM(174), SITE(88460)), ({ const Value t146703[] = {get(T6_63803, NM(1084), SITE(88461))}; call(P15_63806, undefined, t146703, uint32_t(1)); })}; invoke(t146700, NM(120), SITE(88462), t146701, uint32_t(5)); }); });
(void)({ const Value t146704[] = {K2_63800, N8_63807, T6_63803, add(get(W9_63805, NM(60), SITE(88463)), Value(0.3)), Value((num(y_63809) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_1331, undefined, t146704, uint32_t(7)); });
(void)({ const Value t146705 = N8_63807; ({ const Value t146706[] = {TX(553), add(get(W9_63805, NM(60), SITE(88464)), Value(2.15)), add(y_63809, Value(0.01)), ({ const Value t146707[] = {TX(553), Value(3.4), Value(0.34)}; call(G.fitOf_1007, undefined, t146707, uint32_t(3)); }), ({ const Value t146708 = K2_63800; ({ const Value t146709[] = {(less(get(get(K2_63800, NM(207), SITE(88467)), NM(65), SITE(88468)), Value(0.3), 1) ? get(T6_63803, NM(1084), SITE(88465)) : ({ const Value t146710[] = {get(T6_63803, NM(1084), SITE(88466))}; call(P15_63806, undefined, t146710, uint32_t(1)); }))}; invoke(t146708, NM(555), SITE(88469), t146709, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146705, NM(39), SITE(88470), t146706, uint32_t(7)); }); });
return undefined;
}
// alphut 42946
Value w9855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63993 = c[0]; Value i_63994 = c[1]; Value T6_63995 = c[2]; 
Value w_63996 = ({ const Value t147153[] = {K2_63993, get(T6_63995, NM(477), SITE(88755)), add(get(T6_63995, NM(8), SITE(88756)), Value(1.0)), get(T6_63995, NM(302), SITE(88757)), get(i_63994, NM(492), SITE(88758)), get(T6_63995, NM(559), SITE(88759)), Value(less(({ const Value t147154 = T6_63995; ({ const Value t147155[] = {Value(1.0)}; invoke(t147154, NM(61), SITE(88760), t147155, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1350, undefined, t147153, uint32_t(7)); });
if (less(({ const Value t147156 = T6_63995; ({ const Value t147157[] = {Value(2.0)}; invoke(t147156, NM(61), SITE(88761), t147157, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t147158[] = {K2_63993, ({ Value t147160 = get(T6_63995, NM(477), SITE(88762)); add(t147160, Value(({ Value t147159 = add(w_63996, Value(5.0)); (num(t147159) * num(get(T6_63995, NM(302), SITE(88763)))); }))); }), add(get(T6_63995, NM(8), SITE(88764)), Value(1.0)), Value((num(get(T6_63995, NM(302), SITE(88765))) * 0.8)), add(get(i_63994, NM(492), SITE(88766)), Value(3.0)), get(T6_63995, NM(559), SITE(88767)), Value(less(({ const Value t147161 = T6_63995; ({ const Value t147162[] = {Value(1.0)}; invoke(t147161, NM(61), SITE(88768), t147162, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1350, undefined, t147158, uint32_t(7)); });
}
if (less(({ const Value t147163 = T6_63995; ({ const Value t147164[] = {Value(3.0)}; invoke(t147163, NM(61), SITE(88769), t147164, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147165[] = {K2_63993, ({ Value t147167 = get(T6_63995, NM(477), SITE(88770)); add(t147167, Value(({ double t147166 = (num(w_63996) * 0.7); (t147166 * num(get(T6_63995, NM(302), SITE(88771)))); }))); }), Value(({ Value t147168 = get(T6_63995, NM(8), SITE(88772)); (num(t147168) - (4.6 * num(get(T6_63995, NM(302), SITE(88773))))); })), get(T6_63995, NM(302), SITE(88774)), ({ const Value t147169 = T6_63995; ({ const Value t147170[] = {Value(4.0)}; invoke(t147169, NM(61), SITE(88775), t147170, uint32_t(1)); }); })}; call(G.smoke_1349, undefined, t147165, uint32_t(5)); });
}
if ((less(({ const Value t147171 = T6_63995; ({ const Value t147172[] = {Value(5.0)}; invoke(t147171, NM(61), SITE(88776), t147172, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T6_63995, NM(302), SITE(88777)), Value(0.8), 1))) {
(void)({ double t147174 = ({ Value t147173 = get(T6_63995, NM(477), SITE(88778)); (num(t147173) - (2.5 * num(get(T6_63995, NM(302), SITE(88779))))); }); Value t147175 = get(T6_63995, NM(8), SITE(88780)); Value t147176 = get(T6_63995, NM(302), SITE(88781)); f582(K2_63993, Value(t147174), t147175, t147176, 6.0, get(i_63994, NM(492), SITE(88782))); });
}
return undefined;
}
// way4 43141
Value f9882(double u2_64152, Value a0_64108, Value a1_64109, Value a2_64110) { 
return ((u2_64152 < 0.52) ? f9881(a0_64108, a1_64109, (u2_64152 / 0.52), 9.0) : f9881(a1_64109, a2_64110, ((u2_64152 - 0.52) / 0.48), 6.0));
}
// soil 43231
double f9895(Value a2_64239, Value K2_64213, Value i_64214, double w_64224) { 
return ({ Value t147869 = ({ const Value t147864 = get(K2_64213, NM(104), SITE(89245)); ({ const Value t147865[] = {({ Value t147866 = get(i_64214, NM(103), SITE(89246)); add(t147866, Value((num(a2_64239) * w_64224))); }), get(i_64214, NM(493), SITE(89247))}; invoke(t147864, NM(81), SITE(89248), t147865, uint32_t(2)); }); }); (num(t147869) - num(({ const Value t147867 = get(K2_64213, NM(104), SITE(89249)); ({ const Value t147868[] = {get(i_64214, NM(103), SITE(89250)), get(i_64214, NM(493), SITE(89251))}; invoke(t147867, NM(81), SITE(89252), t147868, uint32_t(2)); }); }))); });
}
// marmots 43578
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64349 = c[0]; Value q2_64350 = c[1]; Value T6_64351 = c[2]; 
const Value t148069 = K2_64349; needObject(t148069); Value c2_64352 = get(t148069, NM(186), SITE(89388)); bool shy_64353 = ((std::fabs(({ Value t148070 = get(q2_64350, NM(103), SITE(89389)); (num(t148070) - num(get(K2_64349, NM(103), SITE(89390)))); })) < 46.0) && less(get(K2_64349, NM(296), SITE(89391)), Value(2.0), 1)); Value col_64354 = TX(489);
(void)({ const Value t148071 = T6_64351; ({ const Value t148072[] = {get(T6_64351, NM(7), SITE(89392)), get(T6_64351, NM(8), SITE(89393)), Value(1.0)}; invoke(t148071, NM(239), SITE(89394), t148072, uint32_t(3)); }); });
(void)({ const Value t148075 = ({ const Value t148073 = T6_64351; ({ const Value t148074[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t148073, NM(204), SITE(89395), t148074, uint32_t(1)); }); }); set(c2_64352, NM(27), t148075, SITE(89396)); t148075; });
(void)({ const Value t148076 = c2_64352; invoke(t148076, NM(119), SITE(89397), nullptr, uint32_t(0)); });
(void)({ const Value t148077 = c2_64352; ({ const Value t148078[] = {get(T6_64351, NM(7), SITE(89398)), get(T6_64351, NM(8), SITE(89399)), Value((1.2 * num(get(T6_64351, NM(302), SITE(89400))))), Value((0.32 * num(get(T6_64351, NM(302), SITE(89401))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t148077, NM(324), SITE(89402), t148078, uint32_t(7)); }); });
(void)({ const Value t148079 = c2_64352; invoke(t148079, NM(204), SITE(89403), nullptr, uint32_t(0)); });
Value u_64355 = ({ const Value t148080[] = {Value(((46.0 - std::fabs(({ Value t148081 = get(q2_64350, NM(103), SITE(89404)); (num(t148081) - num(get(K2_64349, NM(103), SITE(89405)))); }))) / 26.0))}; call(G.clamp4_264, undefined, t148080, uint32_t(1)); });
{ double j_64356 = 0.0;
for (; (j_64356 < 4.0); (j_64356 = (j_64356 + 1.0))) {
{
double a2_64357 = ({ double t148085 = ((num(({ const Value t148083 = T6_64351; ({ const Value t148084[] = {Value((1.0 + j_64356))}; invoke(t148083, NM(61), SITE(89406), t148084, uint32_t(1)); }); })) - 0.5) * 9.0); (t148085 + ((j_64356 - 1.5) * 1.6)); }); double x_64358 = (shy_64353 ? (a2_64357 * (1.0 - num(u_64355))) : (a2_64357 + (truthy(j_64356) ? 0.0 : 0.0)));
if ((shy_64353 && less(u_64355, Value(0.94), 1))) {
continue;
}
bool run9_64359 = (shy_64353 && less(u_64355, Value(0.03), 1));
(void)({ const Value t148086 = K2_64349; ({ const Value t148087[] = {((!run9_64359 && ((j_64356 == 0.0) || less(({ const Value t148088[] = {get(q2_64350, NM(495), SITE(89407)), Value(j_64356), Value(double(i32((num(get(K2_64349, NM(502), SITE(89408))) / 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t148088, uint32_t(3)); }), Value(0.3), 0))) ? TX(11694) : TX(1189)), add(get(q2_64350, NM(103), SITE(89409)), Value(x_64358)), get(q2_64350, NM(493), SITE(89410)), made(SHAPE(1547), {Value((shy_64353 ? (-Jsign(a2_64357)) : (less(({ const Value t148089[] = {get(q2_64350, NM(495), SITE(89411)), Value(j_64356)}; call(G.hash_268, undefined, t148089, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_64354, (run9_64359 ? Value(({ double t148090 = (num(get(K2_64349, NM(103), SITE(89412))) * 3.0); (t148090 + j_64356); })) : ({ 0.0; undefined; }))})}; invoke(t148086, NM(1156), SITE(89413), t148087, uint32_t(4)); }); });
}
} }
return undefined;
}
// storehouses 44831
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64878 = c[0]; Value i_64879 = c[1]; Value T6_64880 = c[2]; 
Value R6_64881 = ({ const Value t149868[] = {K2_64878}; call(G.river2_1370, undefined, t149868, uint32_t(1)); }); Value y_64882 = (truthy(R6_64881) ? ({ const Value t149869 = K2_64878; ({ const Value t149870[] = {get(R6_64881, NM(702), SITE(90727)), get(i_64879, NM(493), SITE(90728))}; invoke(t149869, NM(593), SITE(90729), t149870, uint32_t(2)); }); }) : get(T6_64880, NM(8), SITE(90730))); double n3_64883 = 7.0;
{ double e_64884 = 0.0;
for (; (e_64884 < n3_64883); (e_64884 = (e_64884 + 1.0))) {
{
double w_64885 = 23.0; Value P15_64886 = ({ Value t149873 = ({ Obj* t149872 = object(2); copyInto(t149872, T6_64880); t149872->put(NM(8), y_64882); Value{t149872}; }); f477(K2_64878, t149873, made(SHAPE(1085), {Value(((e_64884 - (n3_64883 / 2.0)) * w_64885))})); }); Value s2_64887 = ({ Value t149874 = get(i_64879, NM(492), SITE(90731)); add(t149874, Value((e_64884 * 5.0))); }); double h4_64888 = (23.0 + (5.0 * num(({ const Value t149875 = T6_64880; ({ const Value t149876[] = {Value(2.0), Value(e_64884)}; invoke(t149875, NM(61), SITE(90732), t149876, uint32_t(2)); }); })))); Value wall6_64889 = ({ Value t149879 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t149879, double(i32((num(({ const Value t149877 = T6_64880; ({ const Value t149878[] = {Value(3.0), Value(e_64884)}; invoke(t149877, NM(61), SITE(90733), t149878, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149880 = P15_64886; ({ const Value t149881[] = {Value(0.0), Value((-1.0)), Value(w_64885), Value(h4_64888), wall6_64889}; invoke(t149880, NM(476), SITE(90734), t149881, uint32_t(5)); }); });
(void)({ const Value t149882 = P15_64886; ({ const Value t149883[] = {Value(0.0), Value((-1.0)), Value(w_64885), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t149882, NM(476), SITE(90735), t149883, uint32_t(6)); }); });
(void)({ const Value t149884 = P15_64886; ({ const Value t149885[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_64887, made(SHAPE(1562), {Value(0.92), Value(0.75)})}; invoke(t149884, NM(569), SITE(90736), t149885, uint32_t(10)); }); });
bool gab_64890 = less(({ const Value t149886 = T6_64880; ({ const Value t149887[] = {Value(4.0), Value(e_64884)}; invoke(t149886, NM(61), SITE(90737), t149887, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_64890) {
(void)({ const Value t149888 = P15_64886; ({ const Value t149889[] = {listed({listed({Value((w_64885 * 0.3)), Value((h4_64888 - 1.0))}), listed({Value((w_64885 * 0.3)), Value((h4_64888 + 3.0))}), listed({Value((w_64885 * 0.37)), Value((h4_64888 + 3.0))}), listed({Value((w_64885 * 0.37)), Value((h4_64888 + 6.0))}), listed({Value((w_64885 * 0.44)), Value((h4_64888 + 6.0))}), listed({Value((w_64885 * 0.5)), Value((h4_64888 + 9.6))}), listed({Value((w_64885 * 0.56)), Value((h4_64888 + 6.0))}), listed({Value((w_64885 * 0.63)), Value((h4_64888 + 6.0))}), listed({Value((w_64885 * 0.63)), Value((h4_64888 + 3.0))}), listed({Value((w_64885 * 0.7)), Value((h4_64888 + 3.0))}), listed({Value((w_64885 * 0.7)), Value((h4_64888 - 1.0))})}), wall6_64889}; invoke(t149888, NM(562), SITE(90738), t149889, uint32_t(2)); }); });
}
(void)({ const Value t149890 = P15_64886; ({ const Value t149891[] = {({ Arr* t149892 = array(4); t149892->push(listed({Value((-0.2)), Value((h4_64888 - 1.0))})); t149892->push(listed({Value(2.4), Value((h4_64888 + 4.4))})); t149892->push(listed({Value((gab_64890 ? (w_64885 * 0.3) : (w_64885 - 2.4))), Value((h4_64888 + 4.4))})); spread(t149892, (gab_64890 ? listed({listed({Value((w_64885 * 0.3)), Value((h4_64888 - 1.0))})}) : listed({listed({Value((w_64885 + 0.2)), Value((h4_64888 - 1.0))})}))); Value{t149892}; }), ({ const Value t149893 = P15_64886; ({ const Value t149894[] = {G.COPPER2_1376}; invoke(t149893, NM(565), SITE(90739), t149894, uint32_t(1)); }); })}; invoke(t149890, NM(562), SITE(90740), t149891, uint32_t(2)); }); });
if (gab_64890) {
(void)({ const Value t149895 = P15_64886; ({ const Value t149896[] = {listed({listed({Value((w_64885 * 0.7)), Value((h4_64888 - 1.0))}), listed({Value((w_64885 * 0.7)), Value((h4_64888 + 4.4))}), listed({Value((w_64885 - 2.4)), Value((h4_64888 + 4.4))}), listed({Value((w_64885 + 0.2)), Value((h4_64888 - 1.0))})}), ({ const Value t149897 = P15_64886; ({ const Value t149898[] = {G.COPPER2_1376}; invoke(t149897, NM(565), SITE(90741), t149898, uint32_t(1)); }); })}; invoke(t149895, NM(562), SITE(90742), t149896, uint32_t(2)); }); });
}
if ((Jmod(e_64884, 3.0) == 1.0)) {
{
(void)({ const Value t149899 = P15_64886; ({ const Value t149900[] = {Value((w_64885 - 3.4)), Value(0.0), Value(5.4), Value((h4_64888 + 8.0)), wall6_64889}; invoke(t149899, NM(476), SITE(90743), t149900, uint32_t(5)); }); });
(void)({ const Value t149901 = P15_64886; ({ const Value t149902[] = {listed({listed({Value((w_64885 - 4.0)), Value((h4_64888 + 8.0))}), listed({Value((w_64885 - 0.7)), Value((h4_64888 + 17.0))}), listed({Value((w_64885 + 2.6)), Value((h4_64888 + 8.0))})}), G.COPPER2_1376}; invoke(t149901, NM(562), SITE(90744), t149902, uint32_t(2)); }); });
}
}
if (less(get(T6_64880, NM(302), SITE(90745)), Value(0.9), 1)) {
{
Value l_64891 = Value(array());
{ double q2_64892 = 0.0;
for (; (q2_64892 < 5.0); (q2_64892 = (q2_64892 + 1.0))) {
(void)({ const Value t149904 = l_64891; ({ const Value t149905[] = {listed({listed({Value(((w_64885 * 0.5) - 1.4)), Value((3.5 + (q2_64892 * 4.2)))}), listed({Value(((w_64885 * 0.5) + 1.4)), Value((3.5 + (q2_64892 * 4.2)))})})}; invoke(t149904, NM(2), SITE(90746), t149905, uint32_t(1)); }); });
} }
(void)({ const Value t149906 = P15_64886; ({ const Value t149907[] = {l_64891, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t149906, NM(210), SITE(90747), t149907, uint32_t(3)); }); });
}
}
(void)({ const Value t149908 = P15_64886; ({ const Value t149909[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_64888)}), listed({Value(w_64885), Value(h4_64888)}), listed({Value(w_64885), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t149908, NM(567), SITE(90748), t149909, uint32_t(3)); }); });
}
} }
(void)({ const Value t149910[] = {K2_64878, f477(K2_64878, ({ Obj* t149911 = object(2); copyInto(t149911, T6_64880); t149911->put(NM(8), y_64882); Value{t149911}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror3_1168, undefined, t149910, uint32_t(5)); });
return undefined;
}
// lookOf2 46402
Value w10105(const Call& c) { Globals& G = *now_; (void)c;     Value w_65847 = c[0]; Value X_65848 = c[1]; Value i_65849 = c[2]; 
Value c2_65850 = ({ const Value t152556 = w_65847; ({ const Value t152557[] = {X_65848}; invoke(t152556, NM(480), SITE(92318), t152557, uint32_t(1)); }); }); Value own9_65851 = ({ Value t152558 = G.LOOK2_1407; element(t152558, get(c2_65850, NM(199), SITE(92319))); });
if (truthy(own9_65851)) {
return own9_65851;
}
Value q2_65852 = get(({ const Value t152562 = ({ const Value t152559 = w_65847; ({ const Value t152560[] = {(less(X_65848, Value((num(({ Value t152561 = get(c2_65850, NM(486), SITE(92322)); add(t152561, get(c2_65850, NM(101), SITE(92323))); })) / 2.0)), 0) ? Value((num(get(c2_65850, NM(486), SITE(92320))) - 1.0)) : add(get(c2_65850, NM(101), SITE(92321)), Value(1.0)))}; invoke(t152559, NM(480), SITE(92324), t152560, uint32_t(1)); }); }); truthy(t152562) ? t152562 : Value(object()); }), NM(199), SITE(92325));
return (less(({ const Value t152564[] = {get(w_65847, NM(492), SITE(92326)), Value(1730.0), i_65849}; call(G.hash_268, undefined, t152564, uint32_t(3)); }), Value(0.3), 0) ? TX(614) : ({ const Value t152563 = element(G.LOOK2_1407, q2_65852); truthy(t152563) ? t152563 : TX(614); }));
}
// plough 47854
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66352 = c[0]; Value q2_66353 = c[1]; Value T6_66354 = c[2]; 
Value doy_66355 = ({ const Value t153783[] = {K2_66352}; call(G.doyOf_1165, undefined, t153783, uint32_t(1)); }); bool on14_66356 = ((less(doy_66355, Value(250.0), 1) && less(doy_66355, Value(330.0), 0)) || (less(doy_66355, Value(66.0), 1) && less(doy_66355, Value(118.0), 0))); Value g_66357 = ({ const Value t153784[] = {K2_66352, Value(80.0), Value(2.0), Value((num(({ const Value t153785 = T6_66354; ({ const Value t153786[] = {Value(1.0)}; invoke(t153785, NM(61), SITE(93132), t153786, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153784, uint32_t(4)); }); Value X_66358 = ((on14_66356 && less(get(get(K2_66352, NM(501), SITE(93136)), NM(754), SITE(93137)), Value(0.4), 0)) ? ({ Value t153787 = get(q2_66353, NM(103), SITE(93133)); add(t153787, get(g_66357, NM(7), SITE(93134))); }) : get(q2_66353, NM(103), SITE(93135))); Value d_66359 = get(g_66357, NM(370), SITE(93138));
(void)({ const Value t153788 = K2_66352; ({ const Value t153789[] = {made(SHAPE(1555), {TX(180), X_66358, d_66359, Value((on14_66356 ? 2.0 : 0.0)), Value(4.6), ({ Value t153790 = listed({TX(1415), TX(11776), TX(11777)}); element(t153790, Jmod(std::fabs(num(get(q2_66353, NM(495), SITE(93139)))), 3.0)); }), get(g_66357, NM(474), SITE(93140)), Value(less(get(get(K2_66352, NM(207), SITE(93141)), NM(630), SITE(93142)), Value(1.0), 1))}), get(q2_66353, NM(493), SITE(93143)), get(T6_66354, NM(1563), SITE(93144))}; invoke(t153788, NM(1601), SITE(93145), t153789, uint32_t(3)); }); });
const Value t153793 = listOf(({ const Value t153791 = T6_66354; ({ const Value t153792[] = {Value((num(X_66358) - (num(d_66359) * 3.4)))}; invoke(t153791, NM(81), SITE(93146), t153792, uint32_t(1)); }); })); Value x_66360 = element(t153793, 0.0); Value y_66361 = element(t153793, 1.0); Value P15_66362 = ({ Value t153795 = ({ Obj* t153794 = object(3); copyInto(t153794, T6_66354); t153794->put(NM(7), x_66360); t153794->put(NM(8), y_66361); Value{t153794}; }); f477(K2_66352, t153795, made(SHAPE(273), {d_66359})); });
(void)({ const Value t153796 = P15_66362; ({ const Value t153797[] = {({ Arr* t153798 = array(3); t153798->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t153798->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t153798, ({ const Value t153799 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t153800[] = {Value(function(w10214, "", 1, {}, 2))}; invoke(t153799, NM(16), SITE(93147), t153800, uint32_t(1)); }); })); Value{t153798}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t153796, NM(210), SITE(93148), t153797, uint32_t(3)); }); });
if ((on14_66356 && less(get(get(K2_66352, NM(207), SITE(93149)), NM(630), SITE(93150)), Value((-2.0)), 1))) {
{
const Value t153801 = K2_66352; needObject(t153801); Value c2_66364 = get(t153801, NM(186), SITE(93151));
(void)({ const Value t153802 = c2_66364; invoke(t153802, NM(119), SITE(93152), nullptr, uint32_t(0)); });
{ double e_66365 = 0.0;
for (; (e_66365 < 11.0); (e_66365 = (e_66365 + 1.0))) {
(void)({ const Value t153804 = K2_66352; ({ const Value t153805[] = {c2_66364, ({ const Value t153806 = P15_66362; ({ const Value t153807[] = {Value(({ double t153809 = ((-4.0) - (1.5 * e_66365)); (t153809 + (1.4 * std::sin(({ double t153808 = (num(get(K2_66352, NM(502), SITE(93153))) * 0.9); (t153808 + (e_66365 * 2.0)); })))); }))}; invoke(t153806, NM(477), SITE(93154), t153807, uint32_t(1)); }); }), ({ const Value t153810 = P15_66362; ({ const Value t153811[] = {Value(({ double t153814 = (1.4 + (1.6 * num(({ const Value t153812[] = {get(q2_66353, NM(495), SITE(93155)), Value(e_66365)}; call(G.hash_268, undefined, t153812, uint32_t(2)); })))); (t153814 + (0.8 * std::sin(({ double t153813 = (num(get(K2_66352, NM(502), SITE(93156))) * 1.3); (t153813 + e_66365); })))); }))}; invoke(t153810, NM(560), SITE(93157), t153811, uint32_t(1)); }); }), Value((0.5 * num(get(T6_66354, NM(302), SITE(93158))))), Value(({ double t153815 = (num(get(K2_66352, NM(502), SITE(93159))) * 19.0); (t153815 + (e_66365 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t153804, NM(1609), SITE(93160), t153805, uint32_t(8)); }); });
} }
(void)({ const Value t153820 = ({ const Value t153816 = K2_66352; ({ const Value t153817[] = {({ const Value t153818 = K2_66352; ({ const Value t153819[] = {get(get(K2_66352, NM(207), SITE(93161)), NM(49), SITE(93162)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_66352, NM(207), SITE(93163)), NM(576), SITE(93164)))))}; invoke(t153818, NM(556), SITE(93165), t153819, uint32_t(3)); }); })}; invoke(t153816, NM(555), SITE(93166), t153817, uint32_t(1)); }); }); set(c2_66364, NM(289), t153820, SITE(93167)); t153820; });
(void)({ const double t153821 = 1.1; set(c2_66364, NM(290), Value(t153821), SITE(93168)); t153821; });
(void)({ const Value t153822 = c2_66364; invoke(t153822, NM(291), SITE(93169), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sits 49755
Value w10292(const Call& c) { Globals& G = *now_; (void)c;     Value w_66660 = c[0]; Value k_66661 = c[1]; 
return ({ const Value t154378 = G.SITS2_1556; const Value t154379 = add(w_66660, k_66661); Value t154377 = element(t154378, t154379); if (t154377.none()) { t154377 = ({ const Value t154380 = Value(function(w10293, "", 1, {}, 2)); ({ const Value t154381[] = {f185((truthy(w_66660) ? made(SHAPE(1448), {listed({Value((-1.0)), Value((-61.0))}), Value((-8.0)), Value(2.0), listed({Value(38.0), Value((-26.0)), Value(16.0)}), Value(0.4), Value(2.0)}) : made(SHAPE(1605), {listed({Value(2.0), Value((-61.0))}), Value((truthy(k_66661) ? 3.0 : (-4.0))), Value((truthy(k_66661) ? 8.0 : 0.0)), listed({Value((truthy(k_66661) ? 27.0 : 22.0)), Value((-49.0)), Value((truthy(k_66661) ? 12.0 : 7.0))}), listed({Value(44.0), Value((-100.0)), Value(11.0)}), Value(0.5), Value(3.5)})))}; call(t154380, undefined, t154381, uint32_t(1)); }); }); put(t154378, t154379, t154377); } t154377; });
}
// function 50811
Value w10377(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_66897 = c.fn->held_()[0];  Value o_66902 = c[0]; 
return Value(((((((num(get(o_66902, NM(103), SITE(93907))) - num(s2_66897)) < 130.0) && ((num(get(o_66902, NM(103), SITE(93908))) - num(s2_66897)) > (-70.0))) && !truthy(({ const Value t154977 = G.SILENT_1614; ({ const Value t154978[] = {get(o_66902, NM(152), SITE(93909))}; invoke(t154977, NM(84), SITE(93910), t154978, uint32_t(1)); }); }))) && !truthy(get(o_66902, NM(780), SITE(93911)))) && !truthy(get(o_66902, NM(822), SITE(93912)))));
}
// taken 51282
Value w10401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66962 = c[0]; 
return Value((!!truthy(({ Value t155089; t155089 = ({ const Value t155090 = get(self, NM(2216), SITE(94030)); if (t155090.none()) goto L155088; get(t155090, NM(117), SITE(94031)); }); L155088: t155089; })) && (std::fabs((num(s2_66962) - num(get(get(self, NM(2216), SITE(94032)), NM(103), SITE(94033))))) < 48.0)));
}
// function 51583
Value w10432(const Call& c) { (void)c;   const Value S44_67132 = c.fn->held_()[0]; const Value T6_67129 = c.fn->held_()[1];  Value o_67140 = c[0]; 
return ({ const Value t155639 = ({ const Value t155636 = ({ const Value t155633 = get(o_67140, NM(1117), SITE(94583)); !truthy(t155633) ? t155633 : Value(!truthy(get(o_67140, NM(780), SITE(94584)))); }); !truthy(t155636) ? t155636 : Value(!truthy(({ const Value t155634 = S44_67132; ({ const Value t155635[] = {o_67140}; invoke(t155634, NM(84), SITE(94585), t155635, uint32_t(1)); }); }))); }); !truthy(t155639) ? t155639 : Value(({ double t155638 = std::fabs(({ Value t155637 = get(o_67140, NM(103), SITE(94586)); (num(t155637) - num(get(T6_67129, NM(103), SITE(94587)))); })); (t155638 < f10431(o_67140)); })); });
}
// function 52321
Value w10502(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_67476 = c.fn->held_()[0]; const double u_67486 = num(c.fn->held_()[1]); const double far8_67488 = num(c.fn->held_()[2]); const Value o_67485 = c.fn->held_()[3]; const Value T6_67475 = c.fn->held_()[4]; const Value want_67474 = c.fn->held_()[5]; Box* when2_67479 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_67478 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who3_67480 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_67489 = c[0]; Value n3_67490 = c[1]; 
double t0_67491 = Jmax(0.0, (({ double t156496 = ({ double t156495 = ({ Value t156494 = get(b_67489, NM(103), SITE(95542)); (num(t156494) - num(get(b_67489, NM(140), SITE(95543)))); }); (t156495 - num(get(me_67476, NM(103), SITE(95544)))); }); (t156496 - num(get(me_67476, NM(140), SITE(95545)))); }) / u_67486)); double t1_67492 = (num(({ double t156499 = ({ Value t156498 = ({ Value t156497 = get(b_67489, NM(103), SITE(95546)); add(t156497, get(b_67489, NM(140), SITE(95547))); }); (num(t156498) - num(get(me_67476, NM(103), SITE(95548)))); }); add(Value(t156499), get(me_67476, NM(140), SITE(95549))); })) / u_67486);
if (((t0_67491 > far8_67488) || (t1_67492 < 0.0))) {
return undefined;
}
double near14_67493 = ((({ double t156501 = ({ Value t156500 = get(b_67489, NM(103), SITE(95550)); (num(t156500) - num(get(b_67489, NM(140), SITE(95551)))); }); (t156501 - num(get(me_67476, NM(103), SITE(95552)))); }) < 0.0) ? 0.02 : t0_67491); Value y2_67494 = ({ const Value t156502 = self; ({ const Value t156503[] = {o_67485, b_67489, n3_67490, Value(near14_67493), Value(less(get(o_67485, NM(370), SITE(95553)), Value(0.0), 1))}; invoke(t156502, NM(2236), SITE(95554), t156503, uint32_t(5)); }); }); double dy_67495 = (num(({ const Value t156504 = self; ({ const Value t156505[] = {Value(near14_67493)}; invoke(t156504, NM(491), SITE(95555), t156505, uint32_t(1)); }); })) - num(y2_67494));
double p_67496 = (num(({ Value t156507 = ({ Value t156506 = get(b_67489, NM(4), SITE(95556)); add(t156506, get(me_67476, NM(4), SITE(95557))); }); add(t156507, Value(G.AIR3_1693)); })) - std::fabs(dy_67495));
bool home2_67497 = (((((less(get(o_67485, NM(370), SITE(95558)), Value(0.0), 0) && (dy_67495 < 0.0)) && (p_67496 > 0.0)) && less(get(T6_67475, NM(143), SITE(95559)), Value(0.3), 1)) && !truthy(({ const Value t156508 = get(get(T6_67475, NM(1516), SITE(95560)), NM(220), SITE(95561)); !truthy(t156508) ? t156508 : Value(!equal(get(get(T6_67475, NM(1516), SITE(95562)), NM(152), SITE(95563)), null)); }))) && ({ double t156514 = (num(({ Value t156511 = ({ const Value t156509 = self; ({ const Value t156510[] = {Value(near14_67493)}; invoke(t156509, NM(491), SITE(95564), t156510, uint32_t(1)); }); }); add(t156511, Value(p_67496)); })) - (2.0 * dy_67495)); less(Value(t156514), element(({ const Value t156512 = self; ({ const Value t156513[] = {Value((near14_67493 + 0.1))}; invoke(t156512, NM(673), SITE(95565), t156513, uint32_t(1)); }); }), 1.0), 0); }));
if (home2_67497) {
(void)(p_67496 = (p_67496 - (2.0 * dy_67495)));
}
if (((p_67496 <= 0.0) || ((p_67496 > 2.3) && !home2_67497))) {
return undefined;
}
double side8_67498 = (home2_67497 ? 1.0 : (((std::fabs(dy_67495) < 0.9) && (std::fabs((num(want_67474) - num(get(T6_67475, NM(143), SITE(95569))))) > 0.3)) ? Jsign((num(get(T6_67475, NM(143), SITE(95566))) - num(want_67474))) : ((std::fabs(dy_67495) > 0.25) ? Jsign(dy_67495) : ({ const double t156516 = Jsign(({ Value t156515 = get(me_67476, NM(8), SITE(95567)); (num(t156515) - num(get(b_67489, NM(8), SITE(95568)))); })); truthy(t156516) ? t156516 : 1.0; }))));
if (((t0_67491 < (num(when2_67479->v) - 0.05)) || ((std::fabs((t0_67491 - num(when2_67479->v))) <= 0.05) && ({ double t156517 = p_67496; (t156517 > std::fabs(num(need3_67478->v))); })))) {
{
(void)(when2_67479->v = Value(t0_67491));
(void)(need3_67478->v = Value((p_67496 * side8_67498)));
(void)(who3_67480->v = o_67485);
}
}
return undefined;
}
// halfOf 52408
Value w10504(const Call& c) { (void)c;     Value o_67525 = c[0]; 
return Value((equal(get(o_67525, NM(152), SITE(95667)), TX(2164)) ? 0.3 : (truthy(({ const Value t156609 = ({ const Value t156607 = regex(TX(11830), ""); ({ const Value t156608[] = {get(o_67525, NM(152), SITE(95664))}; invoke(t156607, NM(72), SITE(95665), t156608, uint32_t(1)); }); }); truthy(t156609) ? t156609 : Value(less(get(o_67525, NM(85), SITE(95666)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_67525, NM(834), SITE(95663))) ? 1.27 : 0.95))));
}
// ridden 52457
Value w10515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67556 = c[0]; Value d_67557 = c[1]; Value dz_67558 = c[2]; Value a2_67559 = c[3]; 
double m3_67560 = (num(dz_67558) * num(get(o_67556, NM(370), SITE(95702))));
return ((std::fabs(m3_67560) < 0.02) ? Value(0.0) : add(f839(f838(o_67556, m3_67560, a2_67559, ({ Value t156673 = ({ const Value t156670 = self; ({ const Value t156671[] = {o_67556}; invoke(t156670, NM(1720), SITE(95703), t156671, uint32_t(1)); }); }); Jmin(num(t156673), num(({ const Value t156672[] = {o_67556}; call(G.slide_1707, undefined, t156672, uint32_t(1)); }))); })), d_67557, m3_67560), Value(0.06)));
}
// at19 52537
Value w10524(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_67621 = c.fn->held_()[0]; const double hi_67622 = num(c.fn->held_()[1]); const Value o_67613 = c.fn->held_()[2]; const Value z0_67620 = c.fn->held_()[3]; const Value h4_67619 = c.fn->held_()[4]; const Value list5_67617 = c.fn->held_()[5]; const Value gap3_67623 = c.fn->held_()[6]; const Value E2_67618 = c.fn->held_()[7]; const Value me_67615 = c.fn->held_()[8]; Box* best2_67624 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_67626 = c[0]; Value k_67627 = c[1]; 
if ((less(z_67626, Value((num(lo_67621) - 0.000001)), 0) || less(z_67626, Value((hi_67622 + 0.000001)), 1))) {
return undefined;
}
Value slack_67628 = ({ const Value t156780 = self; ({ const Value t156781[] = {o_67613, z0_67620, z_67626, h4_67619, list5_67617, gap3_67623}; invoke(t156780, NM(72), SITE(95795), t156781, uint32_t(6)); }); });
if (truthy(({ const bool t156784 = equal(slack_67628, null); t156784 ? Value(t156784) : ({ const Value t156782 = self; ({ const Value t156783[] = {o_67613, z_67626, get(E2_67618, NM(58), SITE(95796))}; invoke(t156782, NM(3026), SITE(95797), t156783, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_67629 = (less(get(o_67613, NM(370), SITE(95800)), Value(0.0), 1) ? less(z_67626, get(E2_67618, NM(58), SITE(95798)), 1) : less(z_67626, get(E2_67618, NM(58), SITE(95799)), 0));
if (truthy(({ const Value t156786 = get(self, NM(484), SITE(95801)); !truthy(t156786) ? t156786 : Value((wrong_67629 || ({ Value t156785 = add(z_67626, h4_67619); less(t156785, add(get(E2_67618, NM(58), SITE(95802)), Value(0.2)), 1); }))); }))) {
return undefined;
}
Value u_67630 = ({ Value t156797 = ({ Value t156794 = add(({ Value t156790 = ({ const Value t156787 = self; ({ const Value t156788[] = {o_67613, Value((num(z_67626) - num(z0_67620)))}; invoke(t156787, NM(2757), SITE(95803), t156788, uint32_t(2)); }); }); add(t156790, Value((wrong_67629 ? (0.9 + (6.0 * num(({ const Value t156789 = get(self, NM(989), SITE(95804)); truthy(t156789) ? t156789 : Value(0.0); })))) : 0.0))); }), k_67627); add(t156794, Value(((({ double t156793 = (num(z_67626) - (num(({ Value t156791 = get(me_67615, NM(60), SITE(95805)); add(t156791, get(me_67615, NM(129), SITE(95806))); })) / 2.0)); (t156793 * (num(z0_67620) - (num(({ Value t156792 = get(me_67615, NM(60), SITE(95807)); add(t156792, get(me_67615, NM(129), SITE(95808))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t156797, Value((0.4 * Jmax(0.0, (1.0 - ({ double t156796 = ({ double t156795 = (num(z_67626) - num(h4_67619)); (t156795 - num(get(me_67615, NM(129), SITE(95809)))); }); Jmax(t156796, ((num(get(me_67615, NM(60), SITE(95810))) - num(z_67626)) - num(h4_67619))); })))))); });
if ((!truthy(best2_67624->v) || less(u_67630, get(best2_67624->v, NM(125), SITE(95811)), 0))) {
(void)(best2_67624->v = made(SHAPE(1646), {z_67626, slack_67628, u_67630, Value(wrong_67629), Value(false), get(self, NM(177), SITE(95812))}));
}
return undefined;
}
// push 54256
Value w10656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_68423 = c[0]; Value sure3_68424 = c[1]; 
if (({ Value t159160 = lengthOf(get(self, NM(1453), SITE(98225)), SITE(98226)); less(t159160, Value((truthy(sure3_68424) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t159161 = get(self, NM(1453), SITE(98227)); ({ const Value t159162[] = {q2_68423}; invoke(t159161, NM(2), SITE(98228), t159162, uint32_t(1)); }); });
}
return undefined;
}
// broad 54489
Value w10683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68551 = c[0]; 
return Value((num(({ Value t159566 = add(({ const Value t159560[] = {o_68551}; call(G.halfOf_1700, undefined, t159560, uint32_t(1)); }), Value(0.05)); add(t159566, Value(({ double t159565 = (num(get(o_68551, NM(85), SITE(98638))) / 2.0); (t159565 * std::fabs(std::sin(num(({ const Value t159564 = ({ Value t159562; t159562 = ({ const Value t159563 = get(o_68551, NM(665), SITE(98639)); if (t159563.none()) goto L159561; get(t159563, NM(847), SITE(98640)); }); L159561: t159562; }); truthy(t159564) ? t159564 : Value(0.0); }))))); }))); })) / 3.7));
}
// function 55298
Value w10725(const Call& c) { (void)c;   const Value o_68816 = c.fn->held_()[0]; const Value q2_68819 = c.fn->held_()[1];  Value x_68884 = c[0]; 
if (truthy(({ const Value t160897 = ({ const Value t160895 = ({ const bool t160893 = (equal(x_68884, o_68816) || ({ Value t160892 = get(x_68884, NM(370), SITE(100392)); !equal(t160892, get(o_68816, NM(370), SITE(100393))); })); t160893 ? Value(t160893) : get(x_68884, NM(780), SITE(100394)); }); truthy(t160895) ? t160895 : Value(({ Value t160894 = get(x_68884, NM(296), SITE(100395)); less(t160894, add(get(o_68816, NM(296), SITE(100396)), Value(2.0)), 0); })); }); truthy(t160897) ? t160897 : Value(less((less(get(x_68884, NM(370), SITE(100400)), Value(0.0), 1) ? get(x_68884, NM(81), SITE(100397)) : ({ Value t160896 = get(x_68884, NM(81), SITE(100398)); add(t160896, get(q2_68819, NM(302), SITE(100399))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_68885 = ({ double t160901 = ({ double t160899 = ({ Value t160898 = get(o_68816, NM(103), SITE(100401)); (num(t160898) - num(get(x_68884, NM(103), SITE(100402)))); }); (t160899 * num(get(o_68816, NM(370), SITE(100403)))); }); (t160901 - (num(({ Value t160900 = get(o_68816, NM(85), SITE(100404)); add(t160900, get(x_68884, NM(85), SITE(100405))); })) / 2.0)); });
return Value(((g_68885 > (-1.0)) && ((g_68885 / ({ Value t160902 = get(x_68884, NM(296), SITE(100406)); (num(t160902) - num(get(o_68816, NM(296), SITE(100407)))); })) < 3.2)));
}
// strips 56166
Value w10780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69116 = c[0]; Value b_69117 = c[1]; 
Value out10_69118 = Value(array()); Value w_69119 = get(self, NM(4), SITE(100948));
if (truthy(get(w_69119, NM(482), SITE(100949)))) {
return out10_69118;
}
for (Walk t161441(({ const Value t161443 = self; ({ const Value t161444[] = {a2_69116, b_69117}; invoke(t161443, NM(631), SITE(100953), t161444, uint32_t(2)); }); })); t161441.next();) { const Value t161442 = t161441.now(); needObject(t161442); Value x02_69129 = get(t161442, NM(60), SITE(100950)); Value x12_69130 = get(t161442, NM(129), SITE(100951)); Value k_69131 = get(t161442, NM(152), SITE(100952));
{
if ((equal(get(k_69131, NM(83), SITE(100954)), TX(42)) || equal(get(k_69131, NM(83), SITE(100955)), TX(641)))) {
continue;
}
Value Q6_69132 = ({ const Value t161445 = w_69119; ({ const Value t161446[] = {Value((num(add(x02_69129, x12_69130)) / 2.0))}; invoke(t161445, NM(497), SITE(100956), t161446, uint32_t(1)); }); }); Value h4_69133 = Value(function(w10782, "h4", 1, {k_69131, self}, 2)); bool tar5_69134 = (!equal(get(k_69131, NM(83), SITE(100957)), TX(46)) && !equal(get(k_69131, NM(83), SITE(100958)), TX(1957))); Value younger_69135 = ({ const Value t161447 = element(get(get(self, NM(790), SITE(100959)), NM(1394), SITE(100960)), 0.0); ({ const Value t161448[] = {Value(function(w10783, "", 2, {k_69131}, 2))}; invoke(t161447, NM(16), SITE(100961), t161448, uint32_t(1)); }); });
bool half6_69136 = (equal(get(k_69131, NM(83), SITE(100962)), TX(52)) || (((tar5_69134 && less(get(Q6_69132, NM(126), SITE(100963)), Value(1.9), 1)) && equal(get(k_69131, NM(83), SITE(100964)), TX(11853))) && less(({ const Value t161449[] = {Value(0.0)}; call(h4_69133, undefined, t161449, uint32_t(1)); }), Value(0.5), 0)));
if (half6_69136) {
{
(void)({ Value t161452 = Value(function(w10784, "", 1, {w_69119}, 2)); Value t161453 = Value(function(w10785, "", 0, {}, 2)); Value t161454 = ({ const Value t161450 = younger_69135; ({ const Value t161451[] = {Value(function(w10786, "", 1, {}, 2))}; invoke(t161450, NM(16), SITE(100965), t161451, uint32_t(1)); }); }); f10781(x02_69129, x12_69130, t161452, t161453, t161454, made(SHAPE(1680), {Value(1.0)}), a2_69116, b_69117, out10_69118); });
}
}
if (less(get(Q6_69132, NM(763), SITE(100966)), Value(0.5), 1)) {
{
for (Walk t161455(({ const Value t161457 = self; ({ const Value t161458[] = {x02_69129, x12_69130, Value((-1.0))}; invoke(t161457, NM(631), SITE(100970), t161458, uint32_t(3)); }); })); t161455.next();) { const Value t161456 = t161455.now(); needObject(t161456); Value y02_69142 = get(t161456, NM(60), SITE(100967)); Value y12_69143 = get(t161456, NM(129), SITE(100968)); Value t_69144 = get(t161456, NM(152), SITE(100969));
if ((!equal(get(t_69144, NM(83), SITE(100971)), TX(42)) && !equal(get(t_69144, NM(83), SITE(100972)), TX(641)))) {
(void)({ Value t161461 = Value(function(w10787, "", 1, {w_69119}, 2)); Value t161462 = Value(function(w10788, "", 1, {w_69119}, 2)); Value t161463 = ({ const Value t161459 = get(t_69144, NM(168), SITE(100973)); ({ const Value t161460[] = {Value(function(w10789, "", 2, {k_69131}, 2))}; invoke(t161459, NM(16), SITE(100974), t161460, uint32_t(1)); }); }); f10781(y02_69142, y12_69143, t161461, t161462, t161463, made(SHAPE(386), {Value(1.0)}), a2_69116, b_69117, out10_69118); });
}
}
}
}
}
}
{ Value K2_69149 = ({ const Value t161465[] = {Value(((num(a2_69116) - 60.0) / 1000.0))}; call(G.floor_1820, undefined, t161465, uint32_t(1)); });
for (; ({ double t161466 = (num(K2_69149) * 1000.0); less(Value(t161466), add(b_69117, Value(60.0)), 0); }); (K2_69149 = Value((num(K2_69149) + 1.0)))) {
for (Walk t161467(get(({ const Value t161468 = self; ({ const Value t161469[] = {Value(((num(K2_69149) * 1000.0) + 1.0))}; invoke(t161468, NM(1481), SITE(100975), t161469, uint32_t(1)); }); }), NM(98), SITE(100976))); t161467.next();) { Value i_69150 = t161467.now();
if ((({ Value t161470 = get(i_69150, NM(103), SITE(100977)); less(t161470, Value((num(K2_69149) * 1000.0)), 3); }) && ({ Value t161471 = get(i_69150, NM(103), SITE(100978)); less(t161471, Value(((num(K2_69149) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_69151 = ({ const Value t161472 = w_69119; ({ const Value t161473[] = {get(i_69150, NM(103), SITE(100979))}; invoke(t161472, NM(497), SITE(100980), t161473, uint32_t(1)); }); }); double g_69152 = (0.55 + (0.45 * num(({ const Value t161474 = self; ({ const Value t161475[] = {Value(46.0), ({ const Value t161476[] = {get(i_69150, NM(103), SITE(100981))}; call(G.round7_1821, undefined, t161476, uint32_t(1)); })}; invoke(t161474, NM(140), SITE(100982), t161475, uint32_t(2)); }); }))));
for (Walk t161477(listed({Value(1.0), Value((-1.0))})); t161477.next();) { Value side8_69153 = t161477.now();
{ double l_69154 = 0.0;
for (; ({ double t161480 = l_69154; less(Value(t161480), ({ const Value t161479[] = {q2_69151, side8_69153}; call(G.lanesOf_300, undefined, t161479, uint32_t(2)); }), 0); }); (l_69154 = (l_69154 + 1.0))) {
{
Value o_69155 = ({ const Value t161481 = self; ({ const Value t161482[] = {get(i_69150, NM(103), SITE(100983)), side8_69153, Value(l_69154)}; invoke(t161481, NM(776), SITE(100984), t161482, uint32_t(3)); }); });
if (equal(o_69155, null)) {
continue;
}
double e_69156 = ({ Value t161483 = get(i_69150, NM(103), SITE(100985)); (num(t161483) - (num(side8_69153) * 8.8)); }); double f3_69157 = ({ Value t161487 = get(i_69150, NM(103), SITE(100986)); (num(t161487) - (num(side8_69153) * (34.0 + (22.0 * num(({ const Value t161484 = self; ({ const Value t161485[] = {Value(47.0), ({ const Value t161486[] = {get(i_69150, NM(103), SITE(100987))}; call(G.round7_1821, undefined, t161486, uint32_t(1)); }), side8_69153}; invoke(t161484, NM(140), SITE(100988), t161485, uint32_t(3)); }); })))))); }); Value p_69158 = ({ const Value t161488[] = {Value(e_69156), Value(f3_69157)}; call(G.min2_1822, undefined, t161488, uint32_t(2)); }); Value r4_69159 = ({ const Value t161489[] = {Value(e_69156), Value(f3_69157)}; call(G.max2_1823, undefined, t161489, uint32_t(2)); }); double fa_69160 = (less(side8_69153, Value(0.0), 1) ? 0.0 : 1.0); double fb2_69161 = (1.0 - fa_69160);
for (Walk t161490(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161490.next();) { Value u_69162 = t161490.now();
(void)({ Value t161491 = Value(function(w10790, "", 0, {o_69155, u_69162}, 2)); Value t161492 = Value(function(w10791, "", 0, {o_69155, u_69162}, 2)); Value t161493 = listed({Value((1.0 - (0.2 * g_69152))), Value((1.0 - (0.2 * g_69152))), Value((1.0 - (0.19 * g_69152)))}); f10781(p_69158, r4_69159, t161491, t161492, t161493, made(SHAPE(1681), {Value(fa_69160), Value(fb2_69161), p_69158, r4_69159, add(add(get(i_69150, NM(103), SITE(100989)), TX(2288)), side8_69153)}), a2_69116, b_69117, out10_69118); });
}
(void)({ Value t161494 = Value(function(w10792, "", 0, {o_69155}, 2)); Value t161495 = Value(function(w10793, "", 0, {o_69155}, 2)); Value t161496 = listed({Value((1.0 - (0.11 * g_69152))), Value((1.0 - (0.12 * g_69152))), Value((1.0 - (0.13 * g_69152)))}); f10781(p_69158, r4_69159, t161494, t161495, t161496, made(SHAPE(1681), {Value(fa_69160), Value(fb2_69161), p_69158, r4_69159, add(add(get(i_69150, NM(103), SITE(100990)), TX(245)), side8_69153)}), a2_69116, b_69117, out10_69118); });
}
} }
}
}
}
}
} }
return out10_69118;
}
// function 56190
Value w10793(const Call& c) { (void)c;   const Value o_69155 = c.fn->held_()[0];   
return add(o_69155, Value(0.3));
}
// ride 56779
Value w10981(const Call& c) { Globals& G = *now_; (void)c;     Value t_69741 = c[0]; 
return made(SHAPE(1733), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t162556[] = {Value((num(t_69741) * 5.0))}; call(G.cos2_1843, undefined, t162556, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t162557[] = {Value((num(t_69741) * 5.0))}; call(G.sin3_1842, undefined, t162557, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t162558[] = {Value((num(t_69741) * 5.0))}; call(G.cos2_1843, undefined, t162558, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t162559[] = {Value((num(t_69741) * 5.0))}; call(G.sin3_1842, undefined, t162559, uint32_t(1)); })))))})})});
}
// jump 56780
Value w10982(const Call& c) { Globals& G = *now_; (void)c;     Value t_69742 = c[0]; 
Value u_69743 = ({ const Value t162560[] = {({ const Value t162561[] = {Value((num(t_69742) * 5.0))}; call(G.sin3_1842, undefined, t162561, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162560, uint32_t(1)); });
return made(SHAPE(1734), {Value((0.22 * num(u_69743))), Value((0.9 - (0.08 * (1.0 - num(u_69743))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_69743))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_69743))))})});
}
// iguana 60403
Value w11045(const Call& c) { (void)c;      
return Value(0.24);
}
// pot 62144
Value w11213(const Call& c) { (void)c;     Value B14_70588 = c[0]; Value T6_70589 = c[1]; Value x_70590 = c[2]; Value w_70591 = c[3]; Value c2_70592 = c[4]; Value f3_70593 = c[5]; 
(void)({ const Value t164436 = B14_70588; ({ const Value t164437[] = {x_70590, Value(0.0), w_70591, Value(((0.5 * num(w_70591)) + 0.14)), ({ const Value t164438 = T6_70589; ({ const Value t164439[] = {c2_70592}; invoke(t164438, NM(876), SITE(102593), t164439, uint32_t(1)); }); })}; invoke(t164436, NM(120), SITE(102594), t164437, uint32_t(5)); }); });
{ double e_70594 = 0.0;
for (; (e_70594 < 6.0); (e_70594 = (e_70594 + 1.0))) {
(void)({ const Value t164441 = B14_70588; ({ const Value t164442[] = {add(x_70590, Value((num(w_70591) * (0.1 + (e_70594 * 0.16))))), Value(({ double t164443 = ((0.6 * num(w_70591)) + 0.22); (t164443 + (0.1 * double(i32(e_70594) & i32(1.0)))); })), Value(((0.2 * num(w_70591)) + 0.02)), ({ const Value t164444 = T6_70589; ({ const Value t164445[] = {(truthy(Jmod(e_70594, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_70593)}; invoke(t164444, NM(876), SITE(102595), t164445, uint32_t(1)); }); })}; invoke(t164441, NM(349), SITE(102596), t164442, uint32_t(4)); }); });
} }
return undefined;
}
// function 63145
Value w11296(const Call& c) { (void)c;     Value g2_71009 = c[0]; 
return Value(equal(get(g2_71009, NM(776), SITE(103415)), TX(1387)));
}
// function 66498
Value w11376(const Call& c) { (void)c;   const Value S44_71286 = c.fn->held_()[0]; const Value eat_71293 = c.fn->held_()[1];  Value a2_71302 = c[0]; 
const Value t167055 = listOf((truthy(({ const Value t167053 = S44_71286; ({ const Value t167054[] = {Value(0.32)}; invoke(t167053, NM(124), SITE(104506), t167054, uint32_t(1)); }); })) ? listed({TX(1464)}) : (truthy(({ const Value t167051 = S44_71286; ({ const Value t167052[] = {Value(0.15)}; invoke(t167051, NM(124), SITE(104505), t167052, uint32_t(1)); }); })) ? listed({TX(1320)}) : ({ const Value t167049 = S44_71286; ({ const Value t167050[] = {eat_71293}; invoke(t167049, NM(1132), SITE(104504), t167050, uint32_t(1)); }); })))); Value p_71303 = element(t167055, 0.0); Value h4_71304 = element(t167055, 1.0); Value c2_71305 = element(t167055, 2.0);
return ({ const Value t167056 = a2_71302; ({ const Value t167057[] = {p_71303, ({ const Value t167058 = S44_71286; ({ const Value t167059[] = {Value(4.0), Value(9.0)}; invoke(t167058, NM(126), SITE(104507), t167059, uint32_t(2)); }); }), made(SHAPE(185), {h4_71304, c2_71305})}; invoke(t167056, NM(1135), SITE(104508), t167057, uint32_t(3)); }); });
}
// function 68099
static Sleeper g11406(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71379 = c[0]; 
Value o_71380 = ({ const Value t167412 = S44_71379; ({ const Value t167413[] = {TX(1131), ({ const Value t167414 = S44_71379; ({ const Value t167415[] = {TX(13), TX(9)}; invoke(t167414, NM(1132), SITE(104780), t167415, uint32_t(2)); }); })}; invoke(t167412, NM(1133), SITE(104781), t167413, uint32_t(2)); }); }); Value k_71381 = ({ const Value t167416[] = {S44_71379}; call(G.breed_2166, undefined, t167416, uint32_t(1)); }); Value d_71382 = ({ const Value t167417 = S44_71379; ({ const Value t167418[] = {k_71381, o_71380}; invoke(t167417, NM(1134), SITE(104782), t167418, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167419 = o_71380; ({ const Value t167420[] = {Value(({ Value t167421 = get(S44_71379, NM(7), SITE(104783)); (num(t167421) - num(get(o_71380, NM(370), SITE(104784)))); })), get(S44_71379, NM(493), SITE(104785))}; invoke(t167419, NM(1131), SITE(104786), t167420, uint32_t(2)); }); })});
(void)({ const Value t167422 = TX(499); set(o_71380, NM(361), t167422, SITE(104787)); t167422; });
(void)(co_await Each{({ const Value t167423[] = {S44_71379, d_71382, ({ const Value t167424 = S44_71379; ({ const Value t167425[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167424, NM(1132), SITE(104788), t167425, uint32_t(3)); }); })}; call(G.sniff_7524, undefined, t167423, uint32_t(3)); })});
(void)({ const double t167426 = (-num(get(d_71382, NM(370), SITE(104789)))); set(d_71382, NM(370), Value(t167426), SITE(104790)); t167426; });
Value p_71383 = (co_await Each{({ const Value t167427[] = {S44_71379, d_71382, Value((truthy(({ const Value t167428 = G.SMALL3_2165; ({ const Value t167429[] = {k_71381}; invoke(t167428, NM(84), SITE(104791), t167429, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_7526, undefined, t167427, uint32_t(3)); })});
(void)({ const Value t167430 = TX(500); set(o_71380, NM(361), t167430, SITE(104792)); t167430; });
if (!truthy((co_await Each{({ const Value t167431[] = {S44_71379, o_71380, p_71383, ({ const Value t167432 = S44_71379; ({ const Value t167433[] = {Value(0.72)}; invoke(t167432, NM(124), SITE(104793), t167433, uint32_t(1)); }); })}; call(G.pickup_7527, undefined, t167431, uint32_t(4)); })}))) {
{
Value w_71384 = ({ const Value t167434 = S44_71379; ({ const Value t167435[] = {({ const Value t167436 = S44_71379; ({ const Value t167437[] = {TX(1118), TX(53), TX(1363)}; invoke(t167436, NM(1132), SITE(104794), t167437, uint32_t(3)); }); }), ({ const Value t167438 = S44_71379; ({ const Value t167439[] = {TX(13), TX(9)}; invoke(t167438, NM(1132), SITE(104795), t167439, uint32_t(2)); }); })}; invoke(t167434, NM(1133), SITE(104796), t167435, uint32_t(2)); }); });
(void)({ const Value t167440 = S44_71379; ({ const Value t167441[] = {({ const Value t167442 = o_71380; invoke(t167442, NM(143), SITE(104797), nullptr, uint32_t(0)); })}; invoke(t167440, NM(453), SITE(104798), t167441, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167443 = w_71384; ({ const Value t167444[] = {add(get(S44_71379, NM(7), SITE(104799)), Value(1.4)), get(S44_71379, NM(493), SITE(104800))}; invoke(t167443, NM(1131), SITE(104801), t167444, uint32_t(2)); }); })});
(void)({ const Value t167445 = w_71384; ({ const Value t167446[] = {o_71380}; invoke(t167445, NM(256), SITE(104802), t167446, uint32_t(1)); }); });
(void)({ const Value t167447 = S44_71379; ({ const Value t167448[] = {TX(1506), Value((-18.0)), w_71384}; invoke(t167447, NM(1117), SITE(104803), t167448, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167449 = w_71384; ({ const Value t167450[] = {TX(1379), Value(4.0)}; invoke(t167449, NM(1135), SITE(104804), t167450, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167451 = w_71384; ({ const Value t167452[] = {TX(1209), Value(3.0)}; invoke(t167451, NM(1135), SITE(104805), t167452, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167453 = w_71384; invoke(t167453, NM(143), SITE(104806), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t167454 = o_71380; ({ const Value t167455[] = {Value((equal(get(o_71380, NM(123), SITE(104807)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167454, NM(143), SITE(104808), t167455, uint32_t(1)); }); })});
co_return undefined;
}
Value w11406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68956
Value w11488(const Call& c) { (void)c;   const Value S44_71611 = c.fn->held_()[0]; const Value who3_71612 = c.fn->held_()[1]; const Value from4_71614 = c.fn->held_()[2]; const Value gap3_71615 = c.fn->held_()[3];  Value __71616 = c[0]; Value i_71617 = c[1]; 
Value a2_71618 = ({ const Value t169171 = S44_71611; ({ const Value t169172[] = {(truthy(({ const Value t169175 = global(NM(122), SITE(106019)); ({ const Value t169176[] = {who3_71612}; invoke(t169175, NM(785), SITE(106020), t169176, uint32_t(1)); }); })) ? ({ const Value t169173 = S44_71611; ({ const Value t169174[] = {who3_71612}; invoke(t169173, NM(1132), SITE(106018), t169174, uint32_t(1)); }); }) : who3_71612), from4_71614}; invoke(t169171, NM(1133), SITE(106021), t169172, uint32_t(2)); }); });
(void)({ const Value t169177 = a2_71618; const Value t169179 = get(t169177, NM(7), SITE(106022)); const double t169180 = (num(t169179) - ((num(get(a2_71618, NM(370), SITE(106023))) * num(i_71617)) * num(gap3_71615))); set(t169177, NM(7), Value(t169180), SITE(106024)); t169180; });
return a2_71618;
}
// function 69740
Value w11503(const Call& c) { (void)c;   const Value R6_71688 = c.fn->held_()[0];   
return Value(less(get(R6_71688, NM(137), SITE(106185)), Value(0.9), 1));
}
// flap 69849
Value w11514(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_71727 = c.fn->held_()[0];  Value dt_71740 = c[0]; 
(void)({ const Value t169527 = self; const Value t169529 = get(t169527, NM(1039), SITE(106339)); const Value t169530 = add(t169529, Value(({ double t169534 = ({ double t169533 = ({ double t169531 = (num(dt_71740) * G.TAU20_2205); (t169531 * num(get(q2_71727, NM(2705), SITE(106340)))); }); (t169533 / Jpow(num(({ const Value t169532 = get(self, NM(152), SITE(106341)); truthy(t169532) ? t169532 : Value(1.0); })), 0.5)); }); (t169534 * (less(get(self, NM(739), SITE(106342)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t169527, NM(1039), t169530, SITE(106343)); t169530; });
return undefined;
}
// at19 70636
Value f11639(Value q2_72150, Box* x_72120, Value x12_72110, Box* z_72121, Value z1_72111) { Globals& G = *now_; 
return ({ Value t170792 = x_72120->v; add(t170792, Value(({ double t170791 = (num(x12_72110) - num(x_72120->v)); (t170791 * num(({ const Value t170788[] = {Value(({ double t170790 = (num(q2_72150) - num(z_72121->v)); (t170790 / ({ const double t170789 = (num(z1_72111) - num(z_72121->v)); truthy(t170789) ? t170789 : 0.000001; })); }))}; call(G.clamp7_2206, undefined, t170788, uint32_t(1)); }))); }))); });
}
// bars4 71652
Value w11756(const Call& c) { (void)c;     Value l_72878 = c[0]; 
return ({ const Value t172310 = ({ const Value t172308 = l_72878; ({ const Value t172309[] = {Value(function(w11757, "", 1, {}, 2))}; invoke(t172308, NM(16), SITE(108485), t172309, uint32_t(1)); }); }); ({ const Value t172311[] = {TX(2)}; invoke(t172310, NM(17), SITE(108486), t172311, uint32_t(1)); }); });
}
// function 71652
Value w11757(const Call& c) { (void)c;     const Value t172312 = listOf(c[0]); Value x_72879 = element(t172312, 0.0); Value y_72880 = element(t172312, 1.0); Value a2_72881 = element(t172312, 2.0); Value b_72882 = element(t172312, 3.0); Value t172313 = element(t172312, 4.0); if (t172313.undef()) t172313 = Value(0.0); Value k_72883 = t172313; 
return glue({TX(89), x_72879, TX(67), y_72880, TX(393), add(Value((num(add(x_72879, a2_72881)) / 2.0)), k_72883), TX(67), Value((num(add(y_72880, b_72882)) / 2.0)), TX(67), a2_72881, TX(67), b_72882});
}
// function 73316
Value w11899(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73365 = c.fn->held_()[0]; const Value ph_73362 = c.fn->held_()[1]; const Value C7_73366 = c.fn->held_()[2]; const Value P15_73364 = c.fn->held_()[3]; const double turn8_73367 = num(c.fn->held_()[4]); const Value W9_73360 = c.fn->held_()[5];  Value x_73369 = c[0]; Value y_73370 = c[1]; 
Value m3_73371 = ({ const Value t173153[] = {add(Value((num(x_73369) * 0.4)), s2_73365), Value(({ double t173154 = (num(y_73370) * 0.4); (t173154 + (num(ph_73362) * 0.01)); }))}; call(G.fb_2276, undefined, t173153, uint32_t(2)); }); Value f3_73372 = ({ const Value t173155[] = {Value((num(x_73369) * 1.3)), add(Value((num(y_73370) * 1.3)), s2_73365)}; call(G.fb_2276, undefined, t173155, uint32_t(2)); }); Value f22_73373 = ({ const Value t173156[] = {Value((num(x_73369) * 3.2)), add(Value((num(y_73370) * 3.2)), s2_73365)}; call(G.fb_2276, undefined, t173156, uint32_t(2)); });
Value X_73374 = add(x_73369, Value((0.03 * num(m3_73371)))); Value Y_73375 = add(y_73370, Value((0.015 * num(f3_73372))));
for (Walk t173157(C7_73366); t173157.next();) { const Value t173158 = listOf(t173157.now()); Value cx_73379 = element(t173158, 0.0); Value cy_73380 = element(t173158, 1.0); Value k_73381 = element(t173158, 2.0);
{
double dx_73382 = (num(X_73374) - num(cx_73379)); double dy_73383 = ((num(Y_73375) - num(cy_73380)) * 1.1); double d2_73384 = (((dx_73382 * dx_73382) + (dy_73383 * dy_73383)) / (((num(P15_73364) * num(P15_73364)) * 0.1) * num(k_73381)));
if ((d2_73384 < 6.0)) {
{
double a2_73385 = (((-turn8_73367) * num(k_73381)) * std::exp((-d2_73384))); double ca_73386 = std::cos(a2_73385); double sa_73387 = std::sin(a2_73385);
(void)(X_73374 = Value((num(add(cx_73379, Value((dx_73382 * ca_73386)))) - (dy_73383 * sa_73387))));
(void)(Y_73375 = add(cy_73380, Value((((dx_73382 * sa_73387) + (dy_73383 * ca_73386)) / 1.1))));
}
}
}
}
Value e_73376 = ({ const Value t173159[] = {Value(({ double t173160 = Jmin(num(x_73369), (num(W9_73360) - num(x_73369))); (t173160 / (num(W9_73360) * 0.2)); }))}; call(G.clamp4_264, undefined, t173159, uint32_t(1)); }); double d_73377 = ({ double t173163 = ({ double t173162 = (({ double t173161 = (0.54 + (0.05 * num(m3_73371))); (t173161 - num(Y_73375)); }) * 5.0); (t173162 + (0.35 * num(f3_73372))); }); (t173163 + (0.2 * num(f22_73373))); }); double b_73378 = ({ double t173164 = (0.2 + (0.08 * num(m3_73371))); (t173164 + (0.03 * num(f3_73372))); });
(void)(G.A_2278 = Value(({ double t173171 = ({ double t173169 = ({ Value t173167 = ({ const Value t173165[] = {Value(d_73377), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t173165, uint32_t(3)); }); (num(t173167) * num(({ const Value t173166[] = {y_73370, Value((b_73378 - 0.07)), Value((b_73378 + 0.09))}; call(G.ease_267, undefined, t173166, uint32_t(3)); }))); }); (t173169 * num(({ const Value t173168[] = {e_73376}; call(G.S11_2267, undefined, t173168, uint32_t(1)); }))); }); (t173171 * num(({ const Value t173170[] = {Value((0.95 + (0.5 * num(m3_73371))))}; call(G.clamp4_264, undefined, t173170, uint32_t(1)); }))); })));
(void)(G.H3_2279 = Value(({ double t173175 = ({ double t173173 = (0.1 * num(({ const Value t173172[] = {Value(d_73377), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t173172, uint32_t(3)); }))); (t173173 + (0.02 * num(f3_73372))); }); (t173175 + (0.012 * num(({ const Value t173174[] = {Value((num(x_73369) * 0.8)), Value((num(y_73370) * 0.8))}; call(G.wo_2277, undefined, t173174, uint32_t(2)); })))); })));
(void)(G.O_2280 = ({ const Value t173176[] = {Value(({ double t173178 = (0.62 - (1.0 * (num(y_73370) - 0.2))); (t173178 + (0.22 * num(({ const Value t173177[] = {Value(d_73377), Value(0.5), Value(2.4)}; call(G.ease_267, undefined, t173177, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t173176, uint32_t(1)); }));
return undefined;
}
// function 73508
Value w11927(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73663 = c.fn->held_()[0]; const Value s1_73664 = c.fn->held_()[1]; const double sa_73661 = num(c.fn->held_()[2]); const double ca_73660 = num(c.fn->held_()[3]); const Value k_73662 = c.fn->held_()[4]; const Value s2_73656 = c.fn->held_()[5]; const Value ph_73657 = c.fn->held_()[6]; const double feather2_73665 = num(c.fn->held_()[7]);  Value U2_73666 = c[0]; Value Z7_73667 = c[1]; Value lod_73668 = c[2]; 
Value m3_73669 = ({ const Value t173474[] = {add(Value((num(U2_73666) * 0.1)), s0_73663), add(Value((num(Z7_73667) * 0.1)), s1_73664)}; call(G.fb_2276, undefined, t173474, uint32_t(2)); }); Value m22_73670 = ({ const Value t173475[] = {add(Value((num(U2_73666) * 0.5)), s1_73664), add(Value((num(Z7_73667) * 0.3)), s0_73663)}; call(G.fb_2276, undefined, t173475, uint32_t(2)); }); double y_73671 = ({ double t173476 = (num(U2_73666) * sa_73661); (t173476 + (num(Z7_73667) * ca_73660)); }); double x_73672 = (({ double t173478 = ({ double t173477 = (num(U2_73666) * ca_73660); (t173477 - (num(Z7_73667) * sa_73661)); }); (t173478 + (0.07 * num(m3_73669))); }) * num(k_73662));
double q2_73673 = 0.0;
{ double j_73674 = (-1.0);
for (; (j_73674 < 2.0); (j_73674 = (j_73674 + 1.0))) {
{
double i_73675 = (std::floor(x_73672) + j_73674); Value on14_73676 = ({ const Value t173480[] = {s2_73656, Value(31.0), Value(i_73675)}; call(G.hash_268, undefined, t173480, uint32_t(3)); });
if (less(on14_73676, Value(0.1), 0)) {
continue;
}
double e_73677 = (((x_73672 - i_73675) - 0.5) - (0.3 * (num(({ const Value t173481[] = {s2_73656, Value(33.0), Value(i_73675)}; call(G.hash_268, undefined, t173481, uint32_t(3)); })) - 0.5))); double wd_73678 = (0.13 + (0.15 * num(({ const Value t173482[] = {s2_73656, Value(32.0), Value(i_73675)}; call(G.hash_268, undefined, t173482, uint32_t(3)); })))); Value sh4_73679 = ({ Value t173485 = ({ const Value t173483[] = {Value((((y_73671 * 0.15) + (num(on14_73676) * 7.7)) + (0.12 * e_73677))), Value(({ double t173484 = (num(on14_73676) * 3.3); (t173484 + (num(ph_73657) * 0.003)); }))}; call(G.fb_2276, undefined, t173483, uint32_t(2)); }); add(t173485, Value((0.35 * num(m22_73670)))); }); Value bar4_73680 = ({ const Value t173486[] = {Value((((y_73671 + ((feather2_73665 * e_73677) * 0.7)) * 0.95) + (num(on14_73676) * 5.0))), add(Value((x_73672 * 0.1)), s1_73664)}; call(G.fb_2276, undefined, t173486, uint32_t(2)); }); Value th2_73681 = ({ const Value t173487[] = {add(Value(((y_73671 + ((feather2_73665 * e_73677) * 1.2)) * 2.3)), on14_73676), add(Value((e_73677 * 0.3)), s0_73663)}; call(G.fb_2276, undefined, t173487, uint32_t(2)); }); double v_73682 = ((e_73677 + (0.1 * num(m22_73670))) / wd_73678);
(void)(q2_73673 = ({ double t173493 = q2_73673; (t173493 + ({ double t173492 = (std::exp((((-v_73682) * v_73682) * 1.1)) * num(({ const Value t173488[] = {sh4_73679, Value((-0.55)), Value(0.12)}; call(G.ease_267, undefined, t173488, uint32_t(3)); }))); (t173492 * num(({ const Value t173489[] = {Value(({ double t173491 = (0.62 + (num(({ const Value t173490[] = {Value(0.15), Value(0.85), lod_73668}; call(G.mix3_265, undefined, t173490, uint32_t(3)); })) * num(bar4_73680))); (t173491 + ((0.6 * num(th2_73681)) * num(lod_73668))); }))}; call(G.clamp4_264, undefined, t173489, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_2278 = Value((1.0 - std::exp(((-1.5) * q2_73673)))));
(void)(G.H3_2279 = Value(0.0));
(void)(G.O_2280 = Value((0.2 * (1.0 - num(G.A_2278)))));
return undefined;
}
// small 74220
Value w11957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73800 = c[0]; Value want_73801 = c[1]; Value in__73802 = c[2]; Value swift_73803 = c[3]; 
if ((less(want_73801, Value(0.0), 2) && !truthy(({ const Value t173774 = get(self, NM(1313), SITE(109148)); ({ const Value t173775[] = {id_73800}; invoke(t173774, NM(84), SITE(109149), t173775, uint32_t(1)); }); })))) {
return Value(0.0);
}
Value q2_73804 = ({ const Value t173776 = self; ({ const Value t173777[] = {id_73800}; invoke(t173776, NM(1314), SITE(109150), t173777, uint32_t(1)); }); });
if (truthy(({ const Value t173780 = ({ const Value t173778 = get(self, NM(485), SITE(109151)); truthy(t173778) ? t173778 : Value(!truthy(in__73802)); }); truthy(t173780) ? t173780 : ({ const bool t173779 = less(get(q2_73804, NM(296), SITE(109152)), Value(0.0), 0); !t173779 ? Value(t173779) : get(self, NM(3034), SITE(109153)); }); }))) {
(void)({ const Value t173781 = want_73801; set(q2_73804, NM(296), t173781, SITE(109154)); t173781; });
} else {
{
double e_73805 = ({ Value t173783 = get(self, NM(1311), SITE(109155)); (num(t173783) / num(get(({ Value t173782 = G.PACE2_2340; element(t173782, (truthy(swift_73803) ? TX(752) : TX(5063))); }), NM(461), SITE(109156)))); });
(void)({ const double t173784 = Jmax(0.0, num(get(q2_73804, NM(296), SITE(109157)))); set(q2_73804, NM(296), Value(t173784), SITE(109158)); t173784; });
(void)({ const Value t173785 = q2_73804; const Value t173787 = get(t173785, NM(296), SITE(109159)); const Value t173788 = add(t173787, ({ const Value t173789[] = {Value((num(want_73801) - num(get(q2_73804, NM(296), SITE(109160))))), Value((-e_73805)), Value(e_73805)}; call(G.clamp4_264, undefined, t173789, uint32_t(3)); })); set(t173785, NM(296), t173788, SITE(109161)); t173788; });
}
}
return get(q2_73804, NM(296), SITE(109162));
}
// ask 74311
Value w11961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73834 = c[0]; Value seen4_73835 = c[1]; Value light5_73836 = c[2]; Value order3_73837 = c[3]; 
(void)({ const Value t173886 = get(self, NM(126), SITE(109266)); set(q2_73834, NM(3180), t173886, SITE(109267)); t173886; });
(void)({ const Value t173887 = light5_73836; set(q2_73834, NM(189), t173887, SITE(109268)); t173887; });
(void)({ const Value t173889 = ({ const Value t173888 = get(light5_73836, NM(428), SITE(109269)); !t173888.none() ? t173888 : Value(G.FORMS3_2343); }); set(q2_73834, NM(428), t173889, SITE(109270)); t173889; });
(void)({ const Value t173891 = ({ const Value t173890 = get(light5_73836, NM(456), SITE(109271)); truthy(t173890) ? t173890 : Value(0.0); }); set(q2_73834, NM(456), t173891, SITE(109272)); t173891; });
(void)({ const Value t173892 = seen4_73835; set(q2_73834, NM(1324), t173892, SITE(109273)); t173892; });
if (!truthy(get(q2_73834, NM(60), SITE(109274)))) {
{
double v_73840 = ((num(seen4_73835) * num(({ const Value t173893 = order3_73837; !t173893.none() ? t173893 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(2147), SITE(109275))) && less(Value(v_73840), get(self, NM(2536), SITE(109276)), 1))) {
{
(void)({ const double t173894 = v_73840; set(self, NM(2536), Value(t173894), SITE(109277)); t173894; });
(void)({ const Value t173895 = q2_73834; set(self, NM(3174), t173895, SITE(109278)); t173895; });
}
}
return null;
}
}
double wait_73838 = ({ Value t173896 = get(self, NM(126), SITE(109279)); (num(t173896) - num(get(q2_73834, NM(81), SITE(109280)))); }); Value due2_73839 = (truthy(({ const Value t173903 = get(q2_73834, NM(907), SITE(109289)); !truthy(t173903) ? t173903 : Value(!truthy(get(q2_73834, NM(1394), SITE(109290)))); })) ? Value(({ double t173902 = (({ Value t173897 = get(q2_73834, NM(126), SITE(109281)); !equal(t173897, get(get(light5_73836, NM(207), SITE(109282)), NM(126), SITE(109283))); }) ? (wait_73838 / 14.0) : 0.0); (t173902 + ({ double t173901 = ({ double t173900 = ({ Value t173898 = get(self, NM(502), SITE(109284)); (num(t173898) - num(get(q2_73834, NM(3181), SITE(109285)))); }); (t173900 / (({ Value t173899 = get(q2_73834, NM(3179), SITE(109286)); !equal(t173899, get(q2_73834, NM(655), SITE(109287))); }) ? 1.1 : 2.2)); }); (t173901 * (truthy(get(q2_73834, NM(129), SITE(109288))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen4_73835));
if (((less(due2_73839, Value(1.0), 1) && less(due2_73839, get(self, NM(1240), SITE(109291)), 1)) && !equal(({ Value t173905; t173905 = ({ const Value t173906 = get(self, NM(3173), SITE(109292)); if (t173906.none()) goto L173904; get(t173906, NM(806), SITE(109293)); }); L173904: t173905; }), q2_73834))) {
{
(void)({ const Value t173907 = due2_73839; set(self, NM(1240), t173907, SITE(109294)); t173907; });
(void)({ const Value t173908 = q2_73834; set(self, NM(456), t173908, SITE(109295)); t173908; });
}
}
return (truthy(({ const Value t173909 = get(q2_73834, NM(907), SITE(109296)); !truthy(t173909) ? t173909 : Value(!truthy(get(q2_73834, NM(1394), SITE(109297)))); })) ? q2_73834 : null);
}
// floor 75306
Value w12005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74026 = c[0]; 
double G23_74027 = 1000.0; double u_74028 = (num(s2_74026) / G23_74027); double i_74029 = std::floor(u_74028); Value low9_74030 = Value(function(w12006, "low9", 1, {Value(G23_74027), self}, 2));
return ({ const Value t174678[] = {({ const Value t174679[] = {Value(i_74029)}; call(low9_74030, undefined, t174679, uint32_t(1)); }), ({ const Value t174680[] = {Value((i_74029 + 1.0))}; call(low9_74030, undefined, t174680, uint32_t(1)); }), ({ const Value t174681[] = {Value((u_74028 - i_74029)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174681, uint32_t(3)); })}; call(G.mix3_265, undefined, t174678, uint32_t(3)); });
}
// when 75789
Value w12038(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74216 = c[0]; 
return ({ const Value t175313[] = {get(q2_74216, NM(268), SITE(110652)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t175313, uint32_t(3)); });
}
// function 76504
Value w12095(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_74481 = c.fn->held_()[0]; const Value o_74488 = c.fn->held_()[1]; const Value z_74489 = c.fn->held_()[2];   
return ({ const Value t176394 = self; ({ const Value t176395[] = {K2_74481, o_74488, z_74489}; invoke(t176394, NM(197), SITE(111461), t176395, uint32_t(3)); }); });
}
// lamps 76511
Value w12096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74490 = c[0]; Value o_74491 = c[1]; Value z_74492 = c[2]; 
const Value t176396 = K2_74490; needObject(t176396); Value c2_74493 = get(t176396, NM(186), SITE(111462)); Value here3_74494 = get(t176396, NM(501), SITE(111463)); Value time_74495 = get(t176396, NM(502), SITE(111464)); Value css12_74496 = get(t176396, NM(555), SITE(111465)); double m3_74497 = ({ Value t176397 = get(K2_74490, NM(116), SITE(111466)); (num(t176397) / num(add(z_74492, get(K2_74490, NM(587), SITE(111467))))); }); Value x_74498 = ({ const Value t176398 = K2_74490; ({ const Value t176399[] = {get(o_74491, NM(103), SITE(111468)), z_74492}; invoke(t176398, NM(592), SITE(111469), t176399, uint32_t(2)); }); }); double W9_74499 = (num(({ const Value t176400 = get(o_74491, NM(85), SITE(111470)); truthy(t176400) ? t176400 : Value(4.0); })) * m3_74497);
if ((less(x_74498, Value((num(get(get(K2_74490, NM(476), SITE(111471)), NM(7), SITE(111472))) - W9_74499)), 0) || less(x_74498, add(get(K2_74490, NM(595), SITE(111473)), Value(W9_74499)), 1))) {
return undefined;
}
Value H7_74500 = get(get(self, NM(4), SITE(111474)), NM(42), SITE(111475)); Value y_74501 = ({ const Value t176401 = K2_74490; ({ const Value t176402[] = {({ const Value t176403[] = {get(o_74491, NM(103), SITE(111476))}; call(H7_74500, undefined, t176403, uint32_t(1)); }), z_74492}; invoke(t176401, NM(593), SITE(111477), t176402, uint32_t(2)); }); }); Value g_74502 = ({ const Value t176404 = get(self, NM(296), SITE(111478)); ({ const Value t176405[] = {o_74491}; invoke(t176404, NM(228), SITE(111479), t176405, uint32_t(1)); }); });
if (!truthy(g_74502)) {
return undefined;
}
(void)({ const Value t176406 = c2_74493; invoke(t176406, NM(35), SITE(111480), nullptr, uint32_t(0)); });
(void)({ const Value t176407 = c2_74493; ({ const Value t176408[] = {x_74498, y_74501}; invoke(t176407, NM(187), SITE(111481), t176408, uint32_t(2)); }); });
(void)({ const Value t176409 = c2_74493; ({ const Value t176410[] = {Value((-std::atan((({ Value t176413 = ({ const Value t176411[] = {add(get(o_74491, NM(103), SITE(111482)), Value(1.0))}; call(H7_74500, undefined, t176411, uint32_t(1)); }); (num(t176413) - num(({ const Value t176412[] = {Value((num(get(o_74491, NM(103), SITE(111483))) - 1.0))}; call(H7_74500, undefined, t176412, uint32_t(1)); }))); }) / 2.0))))}; invoke(t176409, NM(279), SITE(111484), t176410, uint32_t(1)); }); });
(void)({ const Value t176414 = c2_74493; ({ const Value t176415[] = {get(o_74491, NM(370), SITE(111485)), Value(1.0)}; invoke(t176414, NM(188), SITE(111486), t176415, uint32_t(2)); }); });
Value id_74503 = ({ const Value t176416 = get(o_74491, NM(80), SITE(111487)); !t176416.none() ? t176416 : Value(double(i32((num(get(o_74491, NM(85), SITE(111488))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_74502, NM(4), SITE(111489)))) {
(void)({ const Value t176417 = self; ({ const Value t176418[] = {K2_74490, get(g_74502, NM(4), SITE(111490)), Value(m3_74497), Value((0.5 + (0.5 * std::sin(({ Value t176421 = ({ const Value t176419 = self; ({ const Value t176420[] = {here3_74494, id_74503}; invoke(t176419, NM(1039), SITE(111491), t176420, uint32_t(2)); }); }); (num(t176421) * G.TAU27_2392); }))))), Value(({ Value t176426 = ({ const Value t176422[] = {get(here3_74494, NM(489), SITE(111492)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t176422, uint32_t(3)); }); Jmax(num(t176426), ({ Value t176425 = ({ const Value t176423[] = {get(here3_74494, NM(754), SITE(111493)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t176423, uint32_t(3)); }); (num(t176425) * num(({ const Value t176424[] = {get(o_74491, NM(296), SITE(111494)), Value(8.0), Value(16.0)}; call(G.ease_267, undefined, t176424, uint32_t(3)); }))); })); }))}; invoke(t176417, NM(3234), SITE(111495), t176418, uint32_t(5)); }); });
}
if ((less(get(here3_74494, NM(531), SITE(111496)), Value(420.0), 0) && less(({ const Value t176427[] = {id_74503, Value(71.0)}; call(G.hash_268, undefined, t176427, uint32_t(2)); }), Value(0.85), 0))) {
{
double near14_74504 = (1.0 - num(({ const Value t176428[] = {get(here3_74494, NM(531), SITE(111497)), Value(160.0), Value(420.0)}; call(G.ease_267, undefined, t176428, uint32_t(3)); }))); double r4_74505 = Jmax(2.2, (0.16 * m3_74497));
if (truthy(get(g_74502, NM(61), SITE(111498)))) {
{
(void)({ const Value t176429 = get(self, NM(296), SITE(111499)); ({ const Value t176430[] = {c2_74493, Value((num(element(get(g_74502, NM(61), SITE(111500)), 0.0)) * m3_74497)), Value(((-num(element(get(g_74502, NM(61), SITE(111501)), 1.0))) * m3_74497)), Value(((1.5 * m3_74497) * (0.5 + (0.5 * near14_74504)))), Value(((1.1 * m3_74497) * (0.5 + (0.5 * near14_74504)))), get(K2_74490, NM(1449), SITE(111502)), Value((0.8 * near14_74504))}; invoke(t176429, NM(211), SITE(111503), t176430, uint32_t(7)); }); });
(void)({ const Value t176433 = ({ const Value t176431[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t176432[] = {Value(near14_74504), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t176432, uint32_t(3)); })}; call(css12_74496, undefined, t176431, uint32_t(2)); }); set(c2_74493, NM(27), t176433, SITE(111504)); t176433; });
(void)({ const Value t176434 = c2_74493; ({ const Value t176435[] = {Value(((num(element(get(g_74502, NM(61), SITE(111505)), 0.0)) * m3_74497) - (r4_74505 * 0.3))), Value((((-num(element(get(g_74502, NM(61), SITE(111506)), 1.0))) * m3_74497) - (r4_74505 * 0.4))), Value((r4_74505 * 0.8)), Value((r4_74505 * 0.8))}; invoke(t176434, NM(46), SITE(111507), t176435, uint32_t(4)); }); });
}
}
if (truthy(get(g_74502, NM(116), SITE(111508)))) {
{
(void)({ const Value t176436 = get(self, NM(296), SITE(111509)); ({ const Value t176437[] = {c2_74493, Value((num(add(element(get(g_74502, NM(116), SITE(111510)), 0.0), Value(0.9))) * m3_74497)), Value(((-0.32) * m3_74497)), Value((2.2 * m3_74497)), Value((0.5 * m3_74497)), get(K2_74490, NM(1447), SITE(111511)), Value((0.34 * near14_74504))}; invoke(t176436, NM(211), SITE(111512), t176437, uint32_t(7)); }); });
(void)({ const Value t176440 = ({ const Value t176438[] = {get(K2_74490, NM(1447), SITE(111513)), Value((0.95 * num(({ const Value t176439[] = {Value(near14_74504), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t176439, uint32_t(3)); }))))}; call(css12_74496, undefined, t176438, uint32_t(2)); }); set(c2_74493, NM(27), t176440, SITE(111514)); t176440; });
(void)({ const Value t176441 = c2_74493; ({ const Value t176442[] = {Value(((num(element(get(g_74502, NM(116), SITE(111515)), 0.0)) * m3_74497) - 1.6)), Value(((-0.38) * m3_74497)), Value(2.2), Value(1.8)}; invoke(t176441, NM(46), SITE(111516), t176442, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t176443 = c2_74493; invoke(t176443, NM(40), SITE(111517), nullptr, uint32_t(0)); });
return undefined;
}
// beat 76537
Value w12097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74506 = c[0]; Value t176444 = c[1]; if (t176444.undef()) t176444 = Value(0.0); Value id_74507 = t176444; 
Value r4_74508 = get(here3_74506, NM(489), SITE(111518));
(void)({ const Value t176446 = self; Value t176445 = get(t176446, NM(1913), SITE(111519)); if (t176445.none()) { t176445 = Value(0.0); set(t176446, NM(1913), t176445, SITE(111520)); } t176445; });
return ({ double t176450 = ({ Value t176448 = get(self, NM(1913), SITE(111521)); (num(t176448) * (0.9 + (0.2 * num(({ const Value t176447[] = {id_74507, Value(72.0)}; call(G.hash_268, undefined, t176447, uint32_t(2)); }))))); }); add(Value(t176450), ({ const Value t176449[] = {id_74507, Value(73.0)}; call(G.hash_268, undefined, t176449, uint32_t(2)); })); });
}
// function 76582
Value w12103(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74523 = c.fn->held_()[0]; const double left_74542 = num(c.fn->held_()[1]); const Value X_74541 = c.fn->held_()[2]; const Value e_74539 = c.fn->held_()[3]; const Value time_74526 = c.fn->held_()[4]; const Value here3_74525 = c.fn->held_()[5];   
Value was_74543 = get(get(K2_74523, NM(186), SITE(111583)), NM(30), SITE(111584));
(void)({ Value t176514 = get(K2_74523, NM(186), SITE(111585)); ({ const double t176513 = (num(was_74543) * num(({ const Value t176512[] = {Value(left_74542), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t176512, uint32_t(3)); }))); set(t176514, NM(30), Value(t176513), SITE(111586)); t176513; }); });
(void)({ const Value t176515 = K2_74523; ({ const Value t176516[] = {X_74541, get(e_74539, NM(493), SITE(111587)), ({ Obj* t176517 = object(5); copyInto(t176517, ({ const Value t176518 = K2_74523; ({ const Value t176519[] = {get(e_74539, NM(80), SITE(111588))}; invoke(t176518, NM(631), SITE(111589), t176519, uint32_t(1)); }); })); t176517->put(NM(496), Value(((num(time_74526) - num(get(e_74539, NM(1241), SITE(111590)))) * 11.0))); t176517->put(NM(617), Value(true)); t176517->put(NM(370), Value((-num(get(e_74539, NM(271), SITE(111591)))))); t176517->put(NM(1063), Value(true)); Value{t176517}; })}; invoke(t176515, NM(505), SITE(111592), t176516, uint32_t(3)); }); });
double m3_74544 = ({ Value t176521 = get(K2_74523, NM(116), SITE(111593)); (num(t176521) / num(({ Value t176520 = get(e_74539, NM(493), SITE(111594)); add(t176520, get(K2_74523, NM(587), SITE(111595))); }))); }); Value x_74545 = ({ const Value t176522 = K2_74523; ({ const Value t176523[] = {X_74541, get(e_74539, NM(493), SITE(111596))}; invoke(t176522, NM(592), SITE(111597), t176523, uint32_t(2)); }); }); Value y_74546 = ({ const Value t176524 = K2_74523; ({ const Value t176525[] = {({ const Value t176526 = get(self, NM(4), SITE(111598)); ({ const Value t176527[] = {X_74541}; invoke(t176526, NM(42), SITE(111599), t176527, uint32_t(1)); }); }), get(e_74539, NM(493), SITE(111600))}; invoke(t176524, NM(593), SITE(111601), t176525, uint32_t(2)); }); });
if (less(get(here3_74525, NM(754), SITE(111602)), Value(0.4), 1)) {
{
double s2_74547 = std::fabs(std::sin(((num(time_74526) - num(get(e_74539, NM(1241), SITE(111603)))) * 11.0)));
(void)({ Value t176533 = get(K2_74523, NM(186), SITE(111609)); ({ const Value t176532 = ({ const Value t176528 = K2_74523; ({ const Value t176529[] = {({ const Value t176530 = K2_74523; ({ const Value t176531[] = {get(get(K2_74523, NM(207), SITE(111604)), NM(579), SITE(111605)), get(K2_74523, NM(1229), SITE(111606)), Value(0.5)}; invoke(t176530, NM(556), SITE(111607), t176531, uint32_t(3)); }); }), Value((0.7 * s2_74547))}; invoke(t176528, NM(555), SITE(111608), t176529, uint32_t(2)); }); }); set(t176533, NM(289), t176532, SITE(111610)); t176532; }); });
(void)({ const double t176534 = 0.9; set(get(K2_74523, NM(186), SITE(111611)), NM(290), Value(t176534), SITE(111612)); t176534; });
(void)({ const Value t176535 = get(K2_74523, NM(186), SITE(111613)); invoke(t176535, NM(119), SITE(111614), nullptr, uint32_t(0)); });
for (Walk t176536(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t176536.next();) { Value a2_74548 = t176536.now();
{
(void)({ const Value t176537 = get(K2_74523, NM(186), SITE(111615)); ({ const Value t176538[] = {add(x_74545, Value(((num(a2_74548) * 0.25) * m3_74544))), Value((num(y_74546) - (0.05 * m3_74544)))}; invoke(t176537, NM(326), SITE(111616), t176538, uint32_t(2)); }); });
(void)({ const Value t176539 = get(K2_74523, NM(186), SITE(111617)); ({ const Value t176540[] = {add(x_74545, Value(((num(a2_74548) * 0.5) * m3_74544))), Value((num(y_74546) - ((0.1 + (0.22 * s2_74547)) * m3_74544)))}; invoke(t176539, NM(276), SITE(111618), t176540, uint32_t(2)); }); });
}
}
(void)({ const Value t176541 = get(K2_74523, NM(186), SITE(111619)); invoke(t176541, NM(291), SITE(111620), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176542 = was_74543; set(get(K2_74523, NM(186), SITE(111621)), NM(30), t176542, SITE(111622)); t176542; });
return undefined;
}
// function 77042
Value w12143(const Call& c) { (void)c;   const double w_74863 = num(c.fn->held_()[0]);  Value q2_74864 = c[0]; 
return add(q2_74864, Value(w_74863));
}
// warbird 78733
Value w12310(const Call& c) { (void)c;     Value p_75968 = c[0]; Value G23_75969 = c[1]; Value t179442 = c[2]; if (t179442.undef()) t179442 = Value(0.0); Value pitch_75970 = t179442; Value t179443 = c[3]; if (t179443.undef()) t179443 = Value(0.0); Value j_75971 = t179443; Value t179444 = c[4]; if (t179444.undef()) t179444 = Value(object()); Value o_75972 = t179444; 
return ({ const Value t179445 = p_75968; ({ const Value t179446[] = {Value(0.0), get(G23_75969, NM(61), SITE(113772)), Value(function(w12311, "", 1, {G23_75969, j_75971, o_75972}, 2)), pitch_75970}; invoke(t179445, NM(664), SITE(113773), t179446, uint32_t(4)); }); });
}
// function 80591
Value w12437(const Call& c) { Globals& G = *now_; (void)c;      
Value i_76617 = ({ const Value t180624 = G.SE_2558; ({ const Value t180625[] = {Value(G.NOON_2588)}; invoke(t180624, NM(229), SITE(114491), t180625, uint32_t(1)); }); }); double j_76618 = (num(i_76617) * 3.0);
return listed({element(G.LUX_2564, (j_76618 + 1.0)), element(G.LUX_2564, (j_76618 + 2.0)), ({ Value t180626 = G.SUN_2563; element(t180626, ((num(i_76617) * 12.0) + 1.0)); }), ({ Value t180627 = G.SUN_2563; element(t180627, ((num(i_76617) * 12.0) + 2.0)); })});
}
// fir 81812
Value w12508(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77020 = c[0]; 
Value l_77021 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_77022 = (4.0 + double(i32((num(({ const Value t181539[] = {s2_77020, Value(1.0)}; call(G.hash_268, undefined, t181539, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_77023 = (0.15 + (0.07 * num(({ const Value t181540[] = {s2_77020, Value(2.0)}; call(G.hash_268, undefined, t181540, uint32_t(2)); }))));
{ double i_77024 = 0.0;
for (; (i_77024 < n3_77022); (i_77024 = (i_77024 + 1.0))) {
{
double y_77025 = (0.08 + ((0.92 * i_77024) / n3_77022)); double q2_77026 = ({ double t181543 = (w_77023 * (1.0 - (i_77024 / n3_77022))); (t181543 * (0.9 + (0.25 * num(({ const Value t181542[] = {s2_77020, Value(i_77024), Value(3.0)}; call(G.hash_268, undefined, t181542, uint32_t(3)); }))))); });
(void)({ const Value t181544 = l_77021; ({ const Value t181545[] = {listed({Value((-q2_77026)), Value(y_77025)}), listed({Value(((-q2_77026) * 0.52)), Value((y_77025 + (0.55 / n3_77022)))})}; invoke(t181544, NM(2), SITE(115122), t181545, uint32_t(2)); }); });
}
} }
(void)({ const Value t181546 = l_77021; ({ const Value t181547[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181546, NM(2), SITE(115123), t181547, uint32_t(1)); }); });
{ double i_77027 = (n3_77022 - 1.0);
for (; (i_77027 >= 0.0); (i_77027 = (i_77027 - 1.0))) {
{
double y_77028 = (0.08 + ((0.92 * i_77027) / n3_77022)); double q2_77029 = ({ double t181550 = (w_77023 * (1.0 - (i_77027 / n3_77022))); (t181550 * (0.9 + (0.25 * num(({ const Value t181549[] = {s2_77020, Value(i_77027), Value(4.0)}; call(G.hash_268, undefined, t181549, uint32_t(3)); }))))); });
(void)({ const Value t181551 = l_77021; ({ const Value t181552[] = {listed({Value((q2_77029 * 0.52)), Value((y_77028 + (0.55 / n3_77022)))}), listed({Value(q2_77029), Value(y_77028)})}; invoke(t181551, NM(2), SITE(115124), t181552, uint32_t(2)); }); });
}
} }
(void)({ const Value t181553 = l_77021; ({ const Value t181554[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t181553, NM(2), SITE(115125), t181554, uint32_t(2)); }); });
(void)({ const Value t181555 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_77021, NM(52), t181555, SITE(115126)); t181555; });
return l_77021;
}
// function 87416
Value w12584(const Call& c) { (void)c;     Value v2_77520 = c[0]; 
return Value((num(v2_77520) * 0.93));
}
// foot3 88070
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77923 = c[0]; Value i_77924 = c[1]; 
double z_77925 = 66.0; Value sd_77926 = get(i_77924, NM(492), SITE(116434)); Value P15_77927 = ({ const Value t183766[] = {K2_77923, get(i_77924, NM(103), SITE(116435)), Value(z_77925), sd_77926}; call(G.at7_2729, undefined, t183766, uint32_t(4)); });
if (truthy(({ const Value t183767[] = {K2_77923}; call(G.snowy_2730, undefined, t183767, uint32_t(1)); }))) {
{
(void)({ const Value t183768 = P15_77927; ({ const Value t183769[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t183768, NM(476), SITE(116436), t183769, uint32_t(5)); }); });
(void)({ const Value t183770 = P15_77927; ({ const Value t183771[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t183772 = P15_77927; ({ const Value t183773[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t183772, NM(565), SITE(116437), t183773, uint32_t(1)); }); })}; invoke(t183770, NM(562), SITE(116438), t183771, uint32_t(2)); }); });
(void)({ const Value t183774 = P15_77927; ({ const Value t183775[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t183776 = K2_77923; ({ const Value t183777[] = {({ const Value t183778 = K2_77923; ({ const Value t183779[] = {({ const Value t183780 = get(K2_77923, NM(207), SITE(116439)); ({ const Value t183781[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t183780, NM(193), SITE(116440), t183781, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t183782 = get(K2_77923, NM(207), SITE(116441)); ({ const Value t183783[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t183782, NM(220), SITE(116442), t183783, uint32_t(4)); }); }))))}; invoke(t183778, NM(556), SITE(116443), t183779, uint32_t(3)); }); })}; invoke(t183776, NM(555), SITE(116444), t183777, uint32_t(1)); }); })}; invoke(t183774, NM(476), SITE(116445), t183775, uint32_t(5)); }); });
(void)({ const Value t183784 = P15_77927; ({ const Value t183785[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED10_2724}; invoke(t183784, NM(476), SITE(116446), t183785, uint32_t(5)); }); });
(void)({ const Value t183786 = P15_77927; ({ const Value t183787[] = {TX(12334), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t183786, NM(39), SITE(116447), t183787, uint32_t(4)); }); });
(void)({ const Value t183788 = P15_77927; ({ const Value t183789[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t183788, NM(562), SITE(116448), t183789, uint32_t(2)); }); });
(void)({ const Value t183790 = P15_77927; ({ const Value t183791[] = {({ Arr* t183792 = array(2); t183792->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t183792, ({ const Value t183793 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t183794[] = {Value(function(w12650, "", 1, {}, 2))}; invoke(t183793, NM(16), SITE(116449), t183794, uint32_t(1)); }); })); Value{t183792}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t183790, NM(210), SITE(116450), t183791, uint32_t(3)); }); });
if (truthy(({ const Value t183796 = ({ const Value t183795[] = {K2_77923}; call(G.out3_2731, undefined, t183795, uint32_t(1)); }); !truthy(t183796) ? t183796 : Value(less(get(get(K2_77923, NM(207), SITE(116451)), NM(630), SITE(116452)), Value((-3.0)), 1)); }))) {
{
{ double e_77932 = 0.0;
for (; (e_77932 < 6.0); (e_77932 = (e_77932 + 1.0))) {
{
double u_77933 = Jmod(({ double t183800 = ((num(get(K2_77923, NM(502), SITE(116453))) * 0.6) / 26.0); (t183800 + (({ double t183799 = e_77932; (t183799 + (0.7 * num(({ const Value t183798[] = {sd_77926, Value(e_77932), Value(41.0)}; call(G.hash_268, undefined, t183798, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_77934 = ((-20.0) + (26.0 * u_77933)); double y_77935 = (0.5 + (2.1 * u_77933)); double w_77936 = (1.1 * num(get(P15_77927, NM(302), SITE(116454))));
(void)({ const Value t183801[] = {K2_77923, ({ const Value t183802 = P15_77927; ({ const Value t183803[] = {Value(x_77934)}; invoke(t183802, NM(477), SITE(116455), t183803, uint32_t(1)); }); }), ({ const Value t183804 = P15_77927; ({ const Value t183805[] = {Value(y_77935)}; invoke(t183804, NM(560), SITE(116456), t183805, uint32_t(1)); }); }), Value(w_77936), Value(0.0), ({ const Value t183806 = K2_77923; ({ const Value t183807[] = {({ const Value t183808 = get(K2_77923, NM(207), SITE(116457)); ({ const Value t183809[] = {({ const Value t183810[] = {({ Value t183811 = G.SUITS2_2727; element(t183811, Jmod(num(add(Value((e_77932 * 2.0)), sd_77926)), 9.0)); })}; call(G.hex6_2745, undefined, t183810, uint32_t(1)); })}; invoke(t183808, NM(193), SITE(116458), t183809, uint32_t(1)); }); })}; invoke(t183806, NM(555), SITE(116459), t183807, uint32_t(1)); }); })}; call(G.rider3_2744, undefined, t183801, uint32_t(6)); });
}
} }
Value g_77931 = ({ const Value t183812[] = {K2_77923, Value(9.0), Value(0.8), Value((num(f12649(1.0, sd_77926)) * 2.0))}; call(G.toFro_1164, undefined, t183812, uint32_t(4)); });
{ double e_77937 = 0.0;
for (; (e_77937 < 6.0); (e_77937 = (e_77937 + 1.0))) {
{
double x_77938 = ({ Value t183815 = add(Value(20.0), get(g_77931, NM(7), SITE(116460))); (num(t183815) - (({ Value t183814 = get(g_77931, NM(370), SITE(116461)); (num(t183814) * e_77937); }) * 1.9)); });
(void)({ const Value t183816[] = {K2_77923, ({ const Value t183817 = P15_77927; ({ const Value t183818[] = {Value(x_77938)}; invoke(t183817, NM(477), SITE(116462), t183818, uint32_t(1)); }); }), ({ const Value t183819 = P15_77927; ({ const Value t183820[] = {Value((-0.3))}; invoke(t183819, NM(560), SITE(116463), t183820, uint32_t(1)); }); }), Value(({ double t183821 = (truthy(e_77937) ? 1.12 : 1.76); (t183821 * num(get(P15_77927, NM(302), SITE(116464)))); })), Value((0.5 * std::sin(({ double t183822 = (num(get(K2_77923, NM(502), SITE(116465))) * 1.4); (t183822 + e_77937); })))), ({ const Value t183823 = K2_77923; ({ const Value t183824[] = {({ const Value t183825 = get(K2_77923, NM(207), SITE(116466)); ({ const Value t183826[] = {(truthy(e_77937) ? ({ const Value t183827[] = {({ Value t183828 = G.SUITS2_2727; element(t183828, Jmod(num(add(Value(e_77937), sd_77926)), 9.0)); })}; call(G.hex6_2745, undefined, t183827, uint32_t(1)); }) : G.RED10_2724)}; invoke(t183825, NM(193), SITE(116467), t183826, uint32_t(1)); }); })}; invoke(t183823, NM(555), SITE(116468), t183824, uint32_t(1)); }); })}; call(G.rider3_2744, undefined, t183816, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t183829 = P15_77927; ({ const Value t183830[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t183829, NM(570), SITE(116469), t183830, uint32_t(5)); }); });
(void)({ const Value t183831 = P15_77927; ({ const Value t183832[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t183831, NM(563), SITE(116470), t183832, uint32_t(6)); }); });
(void)({ const Value t183833 = P15_77927; ({ const Value t183834[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t183833, NM(349), SITE(116471), t183834, uint32_t(4)); }); });
if ((less(get(get(K2_77923, NM(501), SITE(116472)), NM(490), SITE(116473)), Value((-1.5)), 0) && (less(get(get(K2_77923, NM(207), SITE(116474)), NM(65), SITE(116475)), Value(0.2), 1) || less(f12649(2.0, sd_77926), Value(0.4), 0)))) {
{ double e_77939 = 0.0;
for (; (e_77939 < 16.0); (e_77939 = (e_77939 + 1.0))) {
{
Value u_77940 = ({ Value t183836 = get(K2_77923, NM(502), SITE(116476)); f417(t183836, 0.32, e_77939, Value(16.0), sd_77926); });
(void)({ Value t183845 = get(K2_77923, NM(186), SITE(116477)); Value t183846 = ({ const Value t183837 = P15_77927; ({ const Value t183838[] = {Value((37.0 - (13.0 * num(u_77940))))}; invoke(t183837, NM(477), SITE(116478), t183838, uint32_t(1)); }); }); Value t183847 = ({ const Value t183839 = P15_77927; ({ const Value t183840[] = {Value(({ double t183841 = (2.6 + (5.2 * num(u_77940))); (t183841 - ((5.4 * num(u_77940)) * num(u_77940))); }))}; invoke(t183839, NM(560), SITE(116479), t183840, uint32_t(1)); }); }); double t183848 = ({ double t183842 = (0.5 + (2.6 * num(u_77940))); (t183842 * num(get(P15_77927, NM(302), SITE(116480)))); }); Value t183849 = ({ const Value t183843 = K2_77923; ({ const Value t183844[] = {get(get(K2_77923, NM(207), SITE(116481)), NM(579), SITE(116482)), G.WHITE3_1156, Value(0.5)}; invoke(t183843, NM(556), SITE(116483), t183844, uint32_t(3)); }); }); double t183850 = (0.3 * (1.0 - num(u_77940))); f425(t183845, t183846, t183847, t183848, t183849, Value(t183850), Value(e_77939)); });
}
} }
}
for (Walk t183851(listed({Value(27.0), Value(31.6)})); t183851.next();) { Value a2_77941 = t183851.now();
{
(void)({ const Value t183852 = P15_77927; ({ const Value t183853[] = {listed({listed({listed({a2_77941, Value(0.9)}), listed({add(a2_77941, Value(3.6)), Value(0.9)})}), listed({listed({a2_77941, Value(0.0)}), listed({a2_77941, Value(0.9)})}), listed({listed({add(a2_77941, Value(3.6)), Value(0.0)}), listed({add(a2_77941, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t183852, NM(210), SITE(116484), t183853, uint32_t(3)); }); });
(void)({ const Value t183854 = P15_77927; ({ const Value t183855[] = {({ const Value t183856 = global(NM(122), SITE(116485)); ({ const Value t183857[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w12651, "", 2, {a2_77941}, 2))}; invoke(t183856, NM(123), SITE(116486), t183857, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t183854, NM(210), SITE(116487), t183855, uint32_t(3)); }); });
(void)({ const Value t183858 = P15_77927; ({ const Value t183859[] = {({ const Value t183860 = global(NM(122), SITE(116488)); ({ const Value t183861[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w12652, "", 2, {a2_77941}, 2))}; invoke(t183860, NM(123), SITE(116489), t183861, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t183858, NM(210), SITE(116490), t183859, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t183862 = P15_77927; ({ const Value t183863[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t183862, NM(476), SITE(116491), t183863, uint32_t(5)); }); });
(void)({ const Value t183864 = P15_77927; ({ const Value t183865[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t183866 = P15_77927; ({ const Value t183867[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t183866, NM(565), SITE(116492), t183867, uint32_t(1)); }); })}; invoke(t183864, NM(562), SITE(116493), t183865, uint32_t(2)); }); });
(void)({ const Value t183868 = P15_77927; ({ const Value t183869[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t183870 = K2_77923; ({ const Value t183871[] = {({ const Value t183872 = K2_77923; ({ const Value t183873[] = {({ const Value t183874 = get(K2_77923, NM(207), SITE(116494)); ({ const Value t183875[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t183874, NM(193), SITE(116495), t183875, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t183876 = get(K2_77923, NM(207), SITE(116496)); ({ const Value t183877[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t183876, NM(220), SITE(116497), t183877, uint32_t(4)); }); }))))}; invoke(t183872, NM(556), SITE(116498), t183873, uint32_t(3)); }); })}; invoke(t183870, NM(555), SITE(116499), t183871, uint32_t(1)); }); })}; invoke(t183868, NM(476), SITE(116500), t183869, uint32_t(5)); }); });
(void)({ const Value t183878 = P15_77927; ({ const Value t183879[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t183878, NM(476), SITE(116501), t183879, uint32_t(5)); }); });
(void)({ const Value t183880 = P15_77927; ({ const Value t183881[] = {TX(12335), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t183880, NM(39), SITE(116502), t183881, uint32_t(4)); }); });
(void)({ const Value t183882 = P15_77927; ({ const Value t183883[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t183882, NM(562), SITE(116503), t183883, uint32_t(2)); }); });
(void)({ const Value t183884 = P15_77927; ({ const Value t183885[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_77927, NM(190), SITE(116504)), Value(1.0)}; invoke(t183884, NM(210), SITE(116505), t183885, uint32_t(3)); }); });
(void)({ const Value t183886 = P15_77927; ({ const Value t183887[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t183886, NM(210), SITE(116506), t183887, uint32_t(3)); }); });
for (Walk t183888(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t183888.next();) { const Value t183889 = listOf(t183888.now()); Value b_77946 = element(t183889, 0.0); Value d_77947 = element(t183889, 1.0);
(void)({ const Value t183890 = P15_77927; ({ const Value t183891[] = {listed({listed({Value(14.0), b_77946}), listed({Value(14.0), add(b_77946, Value(0.36))}), listed({Value((14.0 + (num(d_77947) * 1.5))), add(b_77946, Value(0.36))}), listed({Value((14.0 + (num(d_77947) * 1.8))), add(b_77946, Value(0.18))}), listed({Value((14.0 + (num(d_77947) * 1.5))), b_77946})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t183890, NM(562), SITE(116507), t183891, uint32_t(2)); }); });
}
if (truthy(({ const Value t183892[] = {K2_77923}; call(G.out3_2731, undefined, t183892, uint32_t(1)); }))) {
{ double e_77948 = 0.0;
for (; (e_77948 < 8.0); (e_77948 = (e_77948 + 1.0))) {
{
Value v_77949 = ({ const Value t183894[] = {K2_77923, Value(13.0), Value(1.25), Value((num(f12649((e_77948 + 30.0), sd_77926)) * 2.0))}; call(G.toFro_1164, undefined, t183894, uint32_t(4)); }); Value x_77950 = ({ double t183895 = ((-16.0) + (e_77948 * 6.0)); add(Value(t183895), (truthy(Jmod(e_77948, 3.0)) ? get(v_77949, NM(7), SITE(116508)) : Value(0.0))); });
(void)({ const Value t183896 = K2_77923; ({ const Value t183897[] = {add(get(i_77924, NM(103), SITE(116509)), x_77950), Value((z_77925 - 1.0)), ({ Obj* t183898 = object(6); copyInto(t183898, ({ const Value t183899 = K2_77923; ({ const Value t183900[] = {Value(double(i32(num(add(sd_77926, Value((e_77948 * 3.0))))) & i32(4095.0)))}; invoke(t183899, NM(631), SITE(116510), t183900, uint32_t(1)); }); })); t183898->put(NM(370), get(v_77949, NM(370), SITE(116511))); t183898->put(NM(496), (truthy(Jmod(e_77948, 3.0)) ? Value(((num(get(v_77949, NM(474), SITE(116512))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t183898->put(NM(84), ((Jmod(e_77948, 3.0) == 1.0) ? TX(1070) : ({ 0.0; undefined; }))); t183898->put(NM(510), (truthy(double(i32(e_77948) & i32(1.0))) ? ({ Value t183901 = G.SUITS2_2727; element(t183901, Jmod(e_77948, 9.0)); }) : ({ 0.0; undefined; }))); t183898->put(NM(297), Value(((Jmod(e_77948, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t183898}; })}; invoke(t183896, NM(505), SITE(116513), t183897, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// share 88363
Value w12696(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_78141 = c.fn->held_()[0]; const Value K2_78132 = c.fn->held_()[1];  Value X_78149 = c[0]; 
return Value(({ Value t184403 = ({ const Value t184399[] = {({ const Value t184400[] = {sd_78141, Value(1671.0), Value((num(X_78149) / 640.0))}; call(G.noise_269, undefined, t184400, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t184399, uint32_t(3)); }); (num(t184403) * num(({ const Value t184401 = get(K2_78132, NM(500), SITE(116792)); ({ const Value t184402[] = {X_78149, Value(function(w12697, "", 1, {}, 2))}; invoke(t184401, NM(267), SITE(116793), t184402, uint32_t(2)); }); }))); }));
}
// autumn 88646
Value w12728(const Call& c) { Globals& G = *now_; (void)c;     Value e_78283 = c[0]; 
return ({ const bool t184558 = (less(get(e_78283, NM(614), SITE(116912)), Value(250.0), 1) && less(get(e_78283, NM(614), SITE(116913)), Value(310.0), 0)); !t184558 ? Value(t184558) : ({ const Value t184557[] = {e_78283}; call(G.day2_2786, undefined, t184557, uint32_t(1)); }); });
}
// kerbstones 89279
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78548 = c[0]; Value q2_78549 = c[1]; Value T6_78550 = c[2]; 
Value P15_78551 = f477(K2_78548, T6_78550, undefined);
{ double e_78552 = 0.0;
for (; (e_78552 < 12.0); (e_78552 = (e_78552 + 1.0))) {
{
const Value t185065 = listOf(({ const Value t185062 = T6_78550; ({ const Value t185063[] = {({ Value t185064 = get(q2_78549, NM(103), SITE(117233)); add(t185064, Value(((e_78552 - 5.5) * 3.2))); })}; invoke(t185062, NM(81), SITE(117234), t185063, uint32_t(1)); }); })); Value x_78553 = element(t185065, 0.0); Value y_78554 = element(t185065, 1.0); Value Q6_78555 = f477(K2_78548, ({ Obj* t185066 = object(3); copyInto(t185066, T6_78550); t185066->put(NM(7), x_78553); t185066->put(NM(8), y_78554); Value{t185066}; }), undefined); double h4_78556 = (0.75 + (0.2 * num(({ const Value t185067[] = {get(q2_78549, NM(495), SITE(117235)), Value(e_78552)}; call(G.hash_268, undefined, t185067, uint32_t(2)); }))));
(void)({ const Value t185068 = Q6_78555; ({ const Value t185069[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_78556 * 0.8))}), listed({Value((-0.1)), Value(h4_78556)}), listed({Value(0.12), Value((h4_78556 * 0.98))}), listed({Value(0.22), Value((h4_78556 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t185068, NM(562), SITE(117236), t185069, uint32_t(2)); }); });
if (less(get(K2_78548, NM(613), SITE(117237)), Value(0.3), 1)) {
(void)({ const Value t185070 = Q6_78555; ({ const Value t185071[] = {Value((-0.2)), Value((h4_78556 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t185070, NM(476), SITE(117238), t185071, uint32_t(6)); }); });
}
}
} }
(void)({ P15_78551; undefined; });
return undefined;
}
// larch 89678
Value w12825(const Call& c) { (void)c;     Value set8_78669 = c[0]; Value h4_78670 = c[1]; Value S44_78671 = c[2]; 
return get(S44_78671, NM(643), SITE(117376));
}
// col 90934
Value f12925(Value q3_79229, Value K2_79216, Value i_79217, Value L5_79221, Value g_79225) { 
return ({ const Value t186890 = K2_79216; ({ const Value t186891[] = {({ const Value t186892 = K2_79216; ({ const Value t186893[] = {({ const Value t186894 = K2_79216; ({ const Value t186895[] = {get(i_79217, NM(493), SITE(118270)), ({ const Value t186896 = K2_79216; ({ const Value t186897[] = {({ const Value t186898 = L5_79221; ({ const Value t186899[] = {q3_79229}; invoke(t186898, NM(193), SITE(118271), t186899, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_79225)))}; invoke(t186896, NM(556), SITE(118272), t186897, uint32_t(3)); }); })}; invoke(t186894, NM(372), SITE(118273), t186895, uint32_t(2)); }); }), get(L5_79221, NM(104), SITE(118274)), Value((0.3 * (1.0 - num(get(L5_79221, NM(576), SITE(118275))))))}; invoke(t186892, NM(556), SITE(118276), t186893, uint32_t(3)); }); })}; invoke(t186890, NM(555), SITE(118277), t186891, uint32_t(1)); }); });
}
// thick 91082
Value f12947(Value l_79347, Value col_79348, double t_79349, Value c2_79337, Value P15_79333, Value w_79340) { 
(void)({ const Value t187285 = ({ const Value t187284 = TX(225); set(c2_79337, NM(303), t187284, SITE(118566)); t187284; }); set(c2_79337, NM(325), t187285, SITE(118567)); t187285; });
(void)({ const Value t187286 = P15_79333; ({ const Value t187287[] = {listed({l_79347}), get(P15_79333, NM(190), SITE(118568)), Value(((t_79349 * num(w_79340)) + 1.2))}; invoke(t187286, NM(210), SITE(118569), t187287, uint32_t(3)); }); });
(void)({ const Value t187288 = P15_79333; ({ const Value t187289[] = {listed({l_79347}), col_79348, Value((t_79349 * num(w_79340)))}; invoke(t187288, NM(210), SITE(118570), t187289, uint32_t(3)); }); });
return undefined;
}
// stampmill 93862
Value w13170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80317 = c[0]; Value i_80318 = c[1]; Value T6_80319 = c[2]; 
Value P15_80320 = ({ const Value t189245[] = {K2_80317, T6_80319, made(SHAPE(273), {Value((less(({ const Value t189246 = T6_80319; ({ const Value t189247[] = {Value(1.0)}; invoke(t189246, NM(61), SITE(119733), t189247, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t189245, uint32_t(3)); });
(void)({ const Value t189248 = P15_80320; ({ const Value t189249[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t189250 = K2_80317; ({ const Value t189251[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t189250, NM(584), SITE(119734), t189251, uint32_t(2)); }); })}; invoke(t189248, NM(562), SITE(119735), t189249, uint32_t(2)); }); });
(void)({ const Value t189252[] = {K2_80317, P15_80320, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade5_3003, undefined, t189252, uint32_t(5)); });
{ double e_80321 = 0.0;
for (; (e_80321 < 4.0); (e_80321 = (e_80321 + 1.0))) {
{
double a2_80322 = ((-20.0) + (e_80321 * 9.0)); double b_80323 = (1.0 + (e_80321 * 5.0));
(void)({ const Value t189254 = P15_80320; ({ const Value t189255[] = {Value(a2_80322), Value((b_80323 - 2.0)), Value(10.0), Value(8.0), ({ Value t189256 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t189256, e_80321); })}; invoke(t189254, NM(476), SITE(119736), t189255, uint32_t(5)); }); });
(void)({ const Value t189257 = P15_80320; ({ const Value t189258[] = {listed({listed({Value((a2_80322 - 0.8)), Value((b_80323 + 5.0))}), listed({Value((a2_80322 - 0.8)), Value((b_80323 + 5.4))}), listed({Value((a2_80322 + 10.6)), Value((b_80323 + 8.8))}), listed({Value((a2_80322 + 10.6)), Value((b_80323 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t189257, NM(562), SITE(119737), t189258, uint32_t(2)); }); });
if (less(get(P15_80320, NM(302), SITE(119738)), Value(1.6), 1)) {
(void)({ const Value t189259 = P15_80320; ({ const Value t189260[] = {({ const Value t189261 = global(NM(122), SITE(119739)); ({ const Value t189262[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13171, "", 2, {Value(a2_80322), Value(b_80323)}, 2))}; invoke(t189261, NM(123), SITE(119740), t189262, uint32_t(2)); }); }), ({ const Value t189263 = K2_80317; ({ const Value t189264[] = {G.BLACK3_1158, Value(0.2)}; invoke(t189263, NM(555), SITE(119741), t189264, uint32_t(2)); }); }), Value(0.6)}; invoke(t189259, NM(210), SITE(119742), t189260, uint32_t(3)); }); });
}
(void)({ const Value t189265 = P15_80320; ({ const Value t189266[] = {Value((a2_80322 + 2.0)), Value((b_80323 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t189267 = get(i_80318, NM(492), SITE(119743)); add(t189267, Value(e_80321)); }), made(SHAPE(1572), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t189265, NM(569), SITE(119744), t189266, uint32_t(10)); }); });
}
} }
(void)({ const Value t189268 = P15_80320; ({ const Value t189269[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t189268, NM(562), SITE(119745), t189269, uint32_t(2)); }); });
(void)({ const Value t189270 = P15_80320; ({ const Value t189271[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t189270, NM(210), SITE(119746), t189271, uint32_t(3)); }); });
(void)({ const Value t189272 = P15_80320; ({ const Value t189273[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t189272, NM(349), SITE(119747), t189273, uint32_t(4)); }); });
(void)({ const Value t189274 = P15_80320; ({ const Value t189275[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2994}; invoke(t189274, NM(476), SITE(119748), t189275, uint32_t(5)); }); });
return undefined;
}
// function 94201
Value w13200(const Call& c) { (void)c;   const Value K2_80521 = c.fn->held_()[0]; const Value i_80522 = c.fn->held_()[1];  Value X_80528 = c[0]; 
return ({ const Value t189863 = get(K2_80521, NM(104), SITE(120117)); ({ const Value t189864[] = {X_80528, Value((num(get(i_80522, NM(493), SITE(120118))) - 1.0))}; invoke(t189863, NM(81), SITE(120119), t189864, uint32_t(2)); }); });
}
// walkers 95208
Value w13308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81173 = c[0]; Value q2_81174 = c[1]; Value n3_81175 = c[2]; Value wide4_81176 = c[3]; Value t191635 = c[4]; if (t191635.undef()) t191635 = Value(object()); Value o_81177 = t191635; 
{ Box* e_81178 = box(Value(0.0));
for (bool t191636 = false;; t191636 = true) { if (t191636) { e_81178 = box(e_81178->v); (e_81178->v = Value((num(e_81178->v) + 1.0)));
 } if (!less(e_81178->v, n3_81175, 0)) break;
(void)({ const Value t191637 = K2_81173; ({ const Value t191638[] = {({ Obj* t191639 = object(3); copyInto(t191639, q2_81174); t191639->put(NM(103), ({ Value t191641 = get(q2_81174, NM(103), SITE(121222)); add(t191641, Value((({ Value t191640 = e_81178->v; (num(t191640) - ((num(n3_81175) - 1.0) / 2.0)); }) * num(wide4_81176)))); })); t191639->put(NM(61), Value(function(w13309, "r", 1, {q2_81174, Value(reinterpret_cast<uint64_t>(e_81178), 0)}, 2))); Value{t191639}; }), Value((6.0 + (9.0 * num(({ const Value t191642[] = {get(q2_81174, NM(495), SITE(121223)), e_81178->v, Value(3.0)}; call(G.hash_268, undefined, t191642, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t191643[] = {get(q2_81174, NM(495), SITE(121224)), e_81178->v, Value(4.0)}; call(G.hash_268, undefined, t191643, uint32_t(3)); }))))), ({ Obj* t191644 = object(2); copyInto(t191644, ({ const Value t191645 = K2_81173; ({ const Value t191646[] = {({ double t191647 = (num(get(q2_81174, NM(495), SITE(121225))) * 5.0); add(Value(t191647), e_81178->v); })}; invoke(t191645, NM(631), SITE(121226), t191646, uint32_t(1)); }); })); copyInto(t191644, o_81177); Value{t191644}; }), (truthy(({ const bool t191648 = equal(e_81178->v, Value(0.0)); !t191648 ? Value(t191648) : get(o_81177, NM(2326), SITE(121227)); })) ? TX(966) : Value(0.0)), (less(({ const Value t191652[] = {get(q2_81174, NM(495), SITE(121230)), e_81178->v, Value(5.0)}; call(G.hash_268, undefined, t191652, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t191649 = K2_81173; ({ const Value t191650[] = {add(({ double t191651 = (num(get(q2_81174, NM(495), SITE(121228))) * 5.0); add(Value(t191651), e_81178->v); }), Value(30.0))}; invoke(t191649, NM(631), SITE(121229), t191650, uint32_t(1)); }); }) : Value(0.0))}; invoke(t191637, NM(1603), SITE(121231), t191638, uint32_t(6)); }); });
} }
return undefined;
}
// gardeners 95624
Value w13353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81418 = c[0]; Value q2_81419 = c[1]; Value T6_81420 = c[2]; 
Value P15_81421 = f477(K2_81418, T6_81420, undefined);
(void)({ const Value t192231[] = {K2_81418, q2_81419, Value((-5.0)), TX(1735), Value(5.4), TX(11699)}; call(G.lying2_3021, undefined, t192231, uint32_t(6)); });
for (Walk t192232(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t192232.next();) { const Value t192233 = listOf(t192232.now()); Value a2_81422 = element(t192233, 0.0); Value h4_81423 = element(t192233, 1.0);
{ double e_81424 = 0.0;
for (; (e_81424 < 5.0); (e_81424 = (e_81424 + 1.0))) {
(void)({ const Value t192235 = P15_81421; ({ const Value t192236[] = {listed({listed({listed({a2_81422, Value(0.0)}), listed({add(a2_81422, Value(((e_81424 - 2.0) * 0.34))), Value((num(h4_81423) * (1.0 - (std::fabs((e_81424 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t192235, NM(210), SITE(121619), t192236, uint32_t(3)); }); });
} }
}
(void)({ const Value t192237[] = {K2_81418, q2_81419, Value(1.2), made(SHAPE(1987), {TX(1076), TX(1077), Value(1.0), Value(2.0), TX(11779)})}; call(G.one7_3016, undefined, t192237, uint32_t(4)); });
(void)({ const Value t192238[] = {K2_81418, q2_81419, Value(6.6), made(SHAPE(1584), {TX(1076), Value((-1.0)), Value(2.0), TX(11779)}), Value(1.0)}; call(G.one7_3016, undefined, t192238, uint32_t(5)); });
return undefined;
}
// lobe 97665
Value w13524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82371 = c[0]; Value x_82372 = c[1]; Value y_82373 = c[2]; Value rx_82374 = c[3]; Value ry_82375 = c[4]; Value t194652 = c[5]; if (t194652.undef()) t194652 = Value(14.0); Value n3_82376 = t194652; Value t194653 = c[6]; if (t194653.undef()) t194653 = Value(0.16); Value rough_82377 = t194653; 
Value l_82378 = Value(array());
{ double e_82379 = 0.0;
for (; less(Value(e_82379), n3_82376, 0); (e_82379 = (e_82379 + 1.0))) {
{
double a2_82380 = ({ double t194655 = (e_82379 / num(n3_82376)); (t194655 * G.TAU38_3064); }); double k_82381 = ({ double t194659 = (1.0 - num(rough_82377)); (t194659 + ({ double t194658 = ({ double t194657 = (2.0 * num(rough_82377)); (t194657 * num(({ const Value t194656[] = {s2_82371, Value(e_82379), n3_82376}; call(G.hash_268, undefined, t194656, uint32_t(3)); }))); }); (t194658 * (truthy(double(i32(e_82379) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t194660 = l_82378; ({ const Value t194661[] = {listed({add(x_82372, Value(((std::cos(a2_82380) * num(rx_82374)) * k_82381))), Value(Jmax(0.01, num(add(y_82373, Value(((std::sin(a2_82380) * num(ry_82375)) * k_82381))))))})}; invoke(t194660, NM(2), SITE(123094), t194661, uint32_t(1)); }); });
}
} }
return l_82378;
}
// h4 97760
Value f13539(double n3_82488, Value s2_82484) { Globals& G = *now_; 
return ({ const Value t194811[] = {s2_82484, Value(n3_82488)}; call(G.hash_268, undefined, t194811, uint32_t(2)); });
}
// maize 97785
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82516 = c[0]; 
Value L5_82517 = Value(array()); double N8_82518 = 8.0;
{ Box* i_82519 = box(Value(0.0));
for (bool t194830 = false;; t194830 = true) { if (t194830) { i_82519 = box(i_82519->v); (i_82519->v = Value((num(i_82519->v) + 1.0)));
 } if (!less(i_82519->v, Value(N8_82518), 0)) break;
{
double x_82521 = ({ double t194831 = ((num(i_82519->v) - ((N8_82518 - 1.0) / 2.0)) * 0.13); (t194831 + (0.1 * (num(f13544(Value(1.0), s2_82516, i_82519)) - 0.5))); }); double t_82522 = ({ double t194832 = (0.6 + (0.32 * num(f13544(Value(2.0), s2_82516, i_82519)))); (t194832 - ((0.1 * std::fabs((num(i_82519->v) - ((N8_82518 - 1.0) / 2.0)))) / N8_82518)); }); double bend4_82523 = (0.1 * (num(f13544(Value(3.0), s2_82516, i_82519)) - 0.5));
Value m3_82525 = f13545(0.55, x_82521, bend4_82523, t_82522); Value e_82526 = f13545(1.0, x_82521, bend4_82523, t_82522);
(void)({ const Value t194833 = L5_82517; ({ const Value t194834[] = {listed({listed({Value((x_82521 - 0.013)), Value(0.0)}), listed({Value((num(element(m3_82525, 0.0)) - 0.01)), element(m3_82525, 1.0)}), listed({Value((num(element(e_82526, 0.0)) - 0.005)), element(e_82526, 1.0)}), listed({add(element(e_82526, 0.0), Value(0.005)), element(e_82526, 1.0)}), listed({add(element(m3_82525, 0.0), Value(0.01)), element(m3_82525, 1.0)}), listed({Value((x_82521 + 0.013)), Value(0.0)})})}; invoke(t194833, NM(2), SITE(123130), t194834, uint32_t(1)); }); });
double n3_82527 = (6.0 + double(i32((num(f13544(Value(4.0), s2_82516, i_82519)) * 2.0)) | i32(0.0)));
{ double k_82530 = 0.0;
for (; (k_82530 < n3_82527); (k_82530 = (k_82530 + 1.0))) {
{
double u_82531 = (0.16 + ((0.74 * ({ double t194836 = k_82530; (t194836 + (0.5 * num(f13544(Value((10.0 + k_82530)), s2_82516, i_82519)))); })) / n3_82527)); double d_82532 = (truthy(double(i32(({ double t194837 = k_82530; (t194837 + double(i32(num(i_82519->v)) & i32(1.0))); })) & i32(1.0))) ? 1.0 : (-1.0)); double r4_82533 = ((0.17 + (0.1 * num(f13544(Value((20.0 + k_82530)), s2_82516, i_82519)))) * (1.0 - (0.45 * std::fabs((u_82531 - 0.5))))); double up6_82534 = (0.07 + (0.07 * num(f13544(Value((30.0 + k_82530)), s2_82516, i_82519)))); double down5_82535 = (0.05 + ((0.12 * num(f13544(Value((40.0 + k_82530)), s2_82516, i_82519))) * (1.2 - u_82531))); double w_82536 = 0.017; const Value t194838 = listOf(f13545(u_82531, x_82521, bend4_82523, t_82522)); Value X_82537 = element(t194838, 0.0); Value Y_82538 = element(t194838, 1.0); Value over25_82539 = Value(array()); Value under13_82540 = Value(array());
{ double q2_82541 = 0.0;
for (; (q2_82541 <= 5.0); (q2_82541 = (q2_82541 + 1.0))) {
{
double v_82542 = (q2_82541 / 5.0); Value a2_82543 = add(X_82537, Value(((d_82532 * r4_82533) * ((v_82542 * 1.15) - ((0.15 * v_82542) * v_82542))))); double c2_82544 = (num(add(Y_82538, Value(((up6_82534 * std::sin((M_PI * Jmin(1.0, (v_82542 * 0.95))))) * 1.5)))) - ((down5_82535 * v_82542) * v_82542)); double k__82545 = (w_82536 * std::sin((M_PI * (0.12 + (0.88 * v_82542)))));
(void)({ const Value t194840 = over25_82539; ({ const Value t194841[] = {listed({a2_82543, Value((c2_82544 + k__82545))})}; invoke(t194840, NM(2), SITE(123131), t194841, uint32_t(1)); }); });
(void)({ const Value t194842 = under13_82540; ({ const Value t194843[] = {listed({a2_82543, Value((c2_82544 - k__82545))})}; invoke(t194842, NM(1185), SITE(123132), t194843, uint32_t(1)); }); });
}
} }
(void)({ const Value t194844 = L5_82517; ({ const Value t194845[] = {({ Arr* t194846 = array(2); spread(t194846, over25_82539); spread(t194846, under13_82540); Value{t194846}; })}; invoke(t194844, NM(2), SITE(123133), t194845, uint32_t(1)); }); });
}
} }
for (Walk t194847(listed({Value((-2.0)), Value((-1.0)), Value(0.0), Value(1.0), Value(2.0)})); t194847.next();) { Value q2_82546 = t194847.now();
{
double a2_82547 = ({ double t194848 = (num(q2_82546) * 0.32); (t194848 + (0.2 * (num(f13544(add(Value(50.0), q2_82546), s2_82516, i_82519)) - 0.5))); }); double r4_82548 = (0.085 + (0.03 * num(f13544(add(Value(60.0), q2_82546), s2_82516, i_82519))));
(void)({ const Value t194849 = L5_82517; ({ const Value t194850[] = {({ const Value t194851[] = {element(e_82526, 0.0), Value((num(element(e_82526, 1.0)) - 0.01)), add(element(e_82526, 0.0), Value((std::sin(a2_82547) * r4_82548))), add(element(e_82526, 1.0), Value((std::cos(a2_82547) * r4_82548))), Value(0.005), Value(0.003)}; call(G.stick2_3067, undefined, t194851, uint32_t(6)); })}; invoke(t194849, NM(2), SITE(123134), t194850, uint32_t(1)); }); });
}
}
if (less(f13544(Value(70.0), s2_82516, i_82519), Value(0.45), 0)) {
{
const Value t194852 = listOf(f13545((0.44 + (0.1 * num(f13544(Value(71.0), s2_82516, i_82519)))), x_82521, bend4_82523, t_82522)); Value X_82549 = element(t194852, 0.0); Value Y_82550 = element(t194852, 1.0); double d_82551 = (less(f13544(Value(72.0), s2_82516, i_82519), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t194853 = L5_82517; ({ const Value t194854[] = {listed({listed({X_82549, Y_82550}), listed({add(X_82549, Value((d_82551 * 0.035))), add(Y_82550, Value(0.02))}), listed({add(X_82549, Value((d_82551 * 0.052))), add(Y_82550, Value(0.1))}), listed({add(X_82549, Value((d_82551 * 0.034))), add(Y_82550, Value(0.13))}), listed({add(X_82549, Value((d_82551 * 0.008))), add(Y_82550, Value(0.07))})})}; invoke(t194853, NM(2), SITE(123135), t194854, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t194855[] = {({ const Value t194856[] = {L5_82517}; call(G.many2_3066, undefined, t194856, uint32_t(1)); }), listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.58)), Value(0.7)}), listed({Value((-0.4)), Value(0.86)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.0), Value(0.92)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.42), Value(0.84)}), listed({Value(0.6), Value(0.66)}), listed({Value(0.62), Value(0.3)}), listed({Value(0.55), Value(0.0)})})}; call(G.far4_3070, undefined, t194855, uint32_t(2)); });
}
// SKIRT 98796
Value w13702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83202 = c[0]; 
return ({ const Value t196338 = K2_83202; ({ const Value t196339[] = {G.BLACK10_3099, Value(0.22)}; invoke(t196338, NM(555), SITE(123987), t196339, uint32_t(2)); }); });
}
// oldstation 99466
Value w13778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83655 = c[0]; Value i_83656 = c[1]; Value T6_83657 = c[2]; 
if (!truthy(({ const Value t197760[] = {K2_83655, i_83656, Value((-18.0)), Value(18.0)}; call(G.wide2_3130, undefined, t197760, uint32_t(4)); }))) {
return undefined;
}
Value P15_83658 = ({ const Value t197761[] = {K2_83655, i_83656, T6_83657}; call(G.at9_3129, undefined, t197761, uint32_t(3)); }); Value wall6_83659 = ({ const Value t197762 = T6_83657; ({ const Value t197763[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t197762, NM(559), SITE(124993), t197763, uint32_t(1)); }); }); Value rail4_83660 = ({ const Value t197764 = T6_83657; ({ const Value t197765[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t197764, NM(559), SITE(124994), t197765, uint32_t(1)); }); });
(void)({ const Value t197766 = P15_83658; ({ const Value t197767[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall6_83659}; invoke(t197766, NM(476), SITE(124995), t197767, uint32_t(5)); }); });
(void)({ const Value t197768 = P15_83658; ({ const Value t197769[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t197770 = T6_83657; ({ const Value t197771[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t197770, NM(559), SITE(124996), t197771, uint32_t(1)); }); })}; invoke(t197768, NM(562), SITE(124997), t197769, uint32_t(2)); }); });
for (Walk t197772(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t197772.next();) { Value a2_83661 = t197772.now();
(void)({ const Value t197773 = P15_83658; ({ const Value t197774[] = {listed({listed({a2_83661, Value(0.8)}), listed({a2_83661, Value(2.3)}), listed({add(a2_83661, Value(0.55)), Value(2.7)}), listed({add(a2_83661, Value(1.1)), Value(2.3)}), listed({add(a2_83661, Value(1.1)), Value(0.8)})}), ({ const Value t197775 = T6_83657; ({ const Value t197776[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t197775, NM(559), SITE(124998), t197776, uint32_t(1)); }); })}; invoke(t197773, NM(562), SITE(124999), t197774, uint32_t(2)); }); });
}
(void)({ const Value t197777 = P15_83658; ({ const Value t197778[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t197779 = T6_83657; ({ const Value t197780[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t197779, NM(559), SITE(125000), t197780, uint32_t(1)); }); })}; invoke(t197777, NM(476), SITE(125001), t197778, uint32_t(5)); }); });
(void)({ const Value t197781 = P15_83658; ({ const Value t197782[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t197783 = K2_83655; ({ const Value t197784[] = {({ const Value t197785 = K2_83655; ({ const Value t197786[] = {get(i_83656, NM(493), SITE(125002)), ({ const Value t197787 = get(K2_83655, NM(207), SITE(125003)); ({ const Value t197788[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t197787, NM(193), SITE(125004), t197788, uint32_t(1)); }); })}; invoke(t197785, NM(372), SITE(125005), t197786, uint32_t(2)); }); })}; invoke(t197783, NM(555), SITE(125006), t197784, uint32_t(1)); }); })}; invoke(t197781, NM(562), SITE(125007), t197782, uint32_t(2)); }); });
(void)({ const Value t197789 = P15_83658; ({ const Value t197790[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T6_83657, NM(49), SITE(125008)), Value(1.3)}; invoke(t197789, NM(210), SITE(125009), t197790, uint32_t(3)); }); });
(void)({ const Value t197791 = P15_83658; ({ const Value t197792[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t197793 = T6_83657; ({ const Value t197794[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t197793, NM(559), SITE(125010), t197794, uint32_t(1)); }); })}; invoke(t197791, NM(476), SITE(125011), t197792, uint32_t(5)); }); });
(void)({ const Value t197795 = P15_83658; ({ const Value t197796[] = {({ Value t197797 = listed({TX(13093), TX(13094), TX(13095), TX(13096)}); element(t197797, Jmod(num(get(i_83656, NM(492), SITE(125012))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t197798 = K2_83655; ({ const Value t197799[] = {G.BLACK10_3099, Value(0.8)}; invoke(t197798, NM(555), SITE(125013), t197799, uint32_t(2)); }); })}; invoke(t197795, NM(39), SITE(125014), t197796, uint32_t(5)); }); });
(void)({ const Value t197800 = P15_83658; ({ const Value t197801[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail4_83660, Value(Jmax(1.4, (0.14 * num(get(P15_83658, NM(302), SITE(125015))))))}; invoke(t197800, NM(210), SITE(125016), t197801, uint32_t(3)); }); });
(void)({ const Value t197802 = P15_83658; ({ const Value t197803[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail4_83660, Value(1.4)}; invoke(t197802, NM(210), SITE(125017), t197803, uint32_t(3)); }); });
(void)({ const Value t197804[] = {K2_83655, ({ const Value t197805[] = {K2_83655, get(i_83656, NM(492), SITE(125018)), Value(0.0)}; call(G.day10_3092, undefined, t197805, uint32_t(3)); }), Value(function(w13779, "", 0, {K2_83655, i_83656}, 2))}; call(G.show_3094, undefined, t197804, uint32_t(3)); });
return undefined;
}
// function 100076
Value w13813(const Call& c) { (void)c;   const Value K2_83821 = c.fn->held_()[0]; const Value X_83840 = c.fn->held_()[1]; const Value z_83841 = c.fn->held_()[2]; const Value o_83842 = c.fn->held_()[3];   
return ({ const Value t198357 = K2_83821; ({ const Value t198358[] = {X_83840, z_83841, o_83842}; invoke(t198357, NM(505), SITE(125377), t198358, uint32_t(3)); }); });
}
// firewood 100330
Value w13852(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83945 = c[0]; 
const Value t198605 = S44_83945; needObject(t198605); Value P15_83946 = get(t198605, NM(876), SITE(125507)); Value mat5_83947 = get(t198605, NM(559), SITE(125508)); Value r4_83948 = get(t198605, NM(61), SITE(125509)); Value K2_83949 = get(t198605, NM(1199), SITE(125510));
{ double e_83950 = 0.0;
for (; (e_83950 < 4.0); (e_83950 = (e_83950 + 1.0))) {
{
double x_83951 = ((-2.0) + (e_83950 * 0.92)); double y_83952 = ((e_83950 == 3.0) ? 0.5 : 0.0); double w_83953 = 0.8;
(void)({ const Value t198607 = P15_83946; ({ const Value t198608[] = {listed({listed({Value((x_83951 - (w_83953 / 2.0))), Value(y_83952)}), listed({Value(((x_83951 - (w_83953 / 2.0)) - 0.04)), Value((y_83952 + 0.5))}), listed({Value(((x_83951 + (w_83953 / 2.0)) + 0.04)), Value((y_83952 + 0.52))}), listed({Value((x_83951 + (w_83953 / 2.0))), Value(y_83952)})}), ({ const Value t198609[] = {listed({Value((142.0 + (10.0 * num(({ const Value t198610[] = {Value(e_83950)}; call(r4_83948, undefined, t198610, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_83947, undefined, t198609, uint32_t(1)); })}; invoke(t198607, NM(562), SITE(125511), t198608, uint32_t(2)); }); });
if (truthy(get(S44_83945, NM(34), SITE(125512)))) {
{
Value l_83954 = Value(array());
{ double k_83955 = 0.0;
for (; (k_83955 < 5.0); (k_83955 = (k_83955 + 1.0))) {
(void)({ const Value t198612 = l_83954; ({ const Value t198613[] = {listed({listed({Value((x_83951 - (w_83953 / 2.0))), Value(((y_83952 + 0.08) + (k_83955 * 0.09)))}), listed({Value((x_83951 + (w_83953 / 2.0))), Value(((y_83952 + 0.1) + (k_83955 * 0.085)))})})}; invoke(t198612, NM(2), SITE(125513), t198613, uint32_t(1)); }); });
} }
(void)({ const Value t198614 = P15_83946; ({ const Value t198615[] = {l_83954, ({ const Value t198616[] = {S44_83945, Value(0.28)}; call(G.K__3156, undefined, t198616, uint32_t(2)); }), Value(0.7)}; invoke(t198614, NM(210), SITE(125514), t198615, uint32_t(3)); }); });
(void)({ const Value t198617 = P15_83946; ({ const Value t198618[] = {listed({listed({listed({Value((x_83951 - 0.2)), Value(y_83952)}), listed({Value((x_83951 - 0.2)), Value((y_83952 + 0.5))})}), listed({listed({Value((x_83951 + 0.22)), Value(y_83952)}), listed({Value((x_83951 + 0.22)), Value((y_83952 + 0.5))})})}), ({ const Value t198619[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_83947, undefined, t198619, uint32_t(1)); }), Value(1.1)}; invoke(t198617, NM(210), SITE(125515), t198618, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t198620 = S44_83945; ({ const Value t198621[] = {Value(function(w13853, "", 0, {P15_83946, mat5_83947}, 2))}; invoke(t198620, NM(233), SITE(125516), t198621, uint32_t(1)); }); });
(void)({ const Value t198622 = S44_83945; ({ const Value t198623[] = {Value(function(w13854, "", 0, {K2_83949, S44_83945}, 2))}; invoke(t198622, NM(233), SITE(125517), t198623, uint32_t(1)); }); });
return undefined;
}
// function 100342
Value w13853(const Call& c) { (void)c;   const Value P15_83946 = c.fn->held_()[0]; const Value mat5_83947 = c.fn->held_()[1];   
{ double e_83956 = 0.0;
for (; (e_83956 < 3.0); (e_83956 = (e_83956 + 1.0))) {
{
double x_83957 = (1.5 + (e_83956 * 0.62)); double h4_83958 = 1.05;
(void)({ const Value t198625 = P15_83946; ({ const Value t198626[] = {listed({listed({Value((x_83957 - 0.24)), Value(0.0)}), listed({Value((x_83957 - 0.3)), Value(0.6)}), listed({Value((x_83957 - 0.2)), Value(h4_83958)}), listed({Value((x_83957 + 0.2)), Value(h4_83958)}), listed({Value((x_83957 + 0.3)), Value(0.6)}), listed({Value((x_83957 + 0.24)), Value(0.0)})}), ({ const Value t198627[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_83947, undefined, t198627, uint32_t(1)); })}; invoke(t198625, NM(562), SITE(125518), t198626, uint32_t(2)); }); });
(void)({ const Value t198628 = P15_83946; ({ const Value t198629[] = {listed({listed({Value((x_83957 - 0.22)), Value((h4_83958 - 0.04))}), listed({Value((x_83957 - 0.1)), Value((h4_83958 + 0.2))}), listed({Value((x_83957 + 0.12)), Value((h4_83958 + 0.2))}), listed({Value((x_83957 + 0.22)), Value((h4_83958 - 0.04))})}), ({ const Value t198630[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_83947, undefined, t198630, uint32_t(1)); })}; invoke(t198628, NM(562), SITE(125519), t198629, uint32_t(2)); }); });
}
} }
return undefined;
}
// coneAt 103547
Value w14116(const Call& c) { (void)c;     Value d_85583 = c[0]; Value h4_85584 = c[1]; Value n3_85585 = c[2]; 
return Value(({ double t203008 = (num(h4_85584) * (less(d_85583, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_85583)))) : ({ double t203007 = std::exp(((-(num(d_85583) - 300.0)) / 1750.0)); (t203007 * (1.0 - (0.05 * num(n3_85585)))); }))); (t203008 - (num(h4_85584) * 0.05)); }));
}
// r4 104609
Value f14165(double e_86006, Value i_85986, Box* j_85994) { Globals& G = *now_; 
return ({ const Value t204292[] = {get(i_85986, NM(492), SITE(129023)), Value(((num(j_85994->v) * 9.0) + e_86006))}; call(G.hash_268, undefined, t204292, uint32_t(2)); });
}
// function 105090
Value w14203(const Call& c) { (void)c;     Value a2_86337 = c[0]; 
return listed({listed({a2_86337, Value(0.0)}), listed({a2_86337, Value(2.0)})});
}
// X 105767
Value f14244(double a2_86581, Value K2_86571, Value i_86572, Value d_86575) { 
return ({ const Value t205731 = K2_86571; ({ const Value t205732[] = {({ Value t205733 = get(i_86572, NM(103), SITE(129882)); add(t205733, Value((num(d_86575) * a2_86581))); }), get(i_86572, NM(493), SITE(129883))}; invoke(t205731, NM(592), SITE(129884), t205732, uint32_t(2)); }); });
}
// side8 105903
Value f14255(double d_86671, Value a2_86665) { 
return ({ const Value t206054 = global(NM(122), SITE(130073)); ({ const Value t206055[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14256, "", 2, {a2_86665, Value(d_86671)}, 2))}; invoke(t206054, NM(123), SITE(130074), t206055, uint32_t(2)); }); });
}
// function 106200
Value w14286(const Call& c) { (void)c;   const Value r4_86897 = c.fn->held_()[0]; Box* e_86900 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_86902 = c[0]; 
return ({ const Value t206779[] = {add(a2_86902, Value((num(e_86900->v) * 7.0)))}; call(r4_86897, undefined, t206779, uint32_t(1)); });
}
// function 106520
Value w14321(const Call& c) { (void)c;   const double n3_87125 = num(c.fn->held_()[0]); const Value K2_87119 = c.fn->held_()[1]; const Value q2_87120 = c.fn->held_()[2]; const double dir_87122 = num(c.fn->held_()[3]); const Value u_87123 = c.fn->held_()[4]; const Value S44_87126 = c.fn->held_()[5];   
{ double j_87127 = 0.0;
for (; (j_87127 < n3_87125); (j_87127 = (j_87127 + 1.0))) {
(void)({ const Value t207486 = K2_87119; ({ const Value t207487[] = {({ Value t207488 = get(q2_87120, NM(103), SITE(130911)); add(t207488, Value((dir_87122 * (num(u_87123) - (j_87127 * 1.5))))); }), ({ Value t207489 = get(q2_87120, NM(493), SITE(130912)); add(t207489, Value((double(i32(j_87127) & i32(1.0)) * 0.8))); }), ({ Obj* t207490 = object(7); copyInto(t207490, ({ const Value t207491 = K2_87119; ({ const Value t207492[] = {({ Value t207493 = get(q2_87120, NM(495), SITE(130913)); add(t207493, Value(j_87127)); })}; invoke(t207491, NM(631), SITE(130914), t207492, uint32_t(1)); }); })); t207490->put(NM(460), element(S44_87126, Jmod(double(i32(num(({ Value t207494 = get(q2_87120, NM(495), SITE(130915)); add(t207494, Value(j_87127)); }))) & i32(255.0)), 5.0))); t207490->put(NM(258), TX(1433)); t207490->put(NM(370), Value(dir_87122)); t207490->put(NM(496), Value(({ double t207495 = (num(u_87123) * 2.4); (t207495 + (j_87127 * 0.6)); }))); t207490->put(NM(617), Value(true)); t207490->put(NM(152), Value(0.98)); Value{t207490}; })}; invoke(t207486, NM(505), SITE(130916), t207487, uint32_t(3)); }); });
} }
return undefined;
}
// steep 108545
Value w14492(const Call& c) { Globals& G = *now_; (void)c;     Value X_87741 = c[0]; Value z_87742 = c[1]; Value base11_87743 = c[2]; Value k_87744 = c[3]; Value sd_87745 = c[4]; 
Value n3_87746 = ({ const Value t208874[] = {sd_87745, k_87744, X_87741, Value(((num(z_87742) * 0.42) + 230.0)), Value(((num(z_87742) * 0.15) + 70.0)), Value(((num(z_87742) * 0.05) + 22.0))}; call(G.N32_3401, undefined, t208874, uint32_t(6)); }); double off3_87747 = Jmax(0.0, (num(z_87742) - 38.0)); double s2_87748 = std::tanh(((num(({ const Value t208875[] = {sd_87745, Value(610.0), Value((num(X_87741) / 3000.0))}; call(G.noise_269, undefined, t208875, uint32_t(3)); })) * 1.9) + 0.35)); Value r4_87749 = ({ const Value t208876[] = {sd_87745, add(k_87744, Value(100.0)), X_87741, Value(((num(z_87742) * 0.3) + 700.0))}; call(G.ridge5_3402, undefined, t208876, uint32_t(4)); });
if (less(z_87742, Value(60.0), 0)) {
return add(base11_87743, Value(((off3_87747 * 0.1) * s2_87748)));
}
Value near14_87750 = ({ Value t208878 = add(base11_87743, Value(((s2_87748 > 0.0) ? (((Jmin(off3_87747, 1300.0) * 0.28) * s2_87748) * (0.75 + (0.6 * num(n3_87746)))) : ((Jmax(((-off3_87747) * 0.34), (-170.0)) * (-s2_87748)) + ((Jmax(0.0, (off3_87747 - 700.0)) * 0.2) * num(({ const Value t208877[] = {Value((-s2_87748)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t208877, uint32_t(3)); }))))))); add(t208878, Value(((off3_87747 * 0.03) * num(n3_87746)))); });
return ({ const Value t208879[] = {near14_87750, ({ Value t208882 = ({ Value t208881 = ({ Value t208880 = add(base11_87743, Value(260.0)); add(t208880, Value((less(z_87742, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t208881, Value(((700.0 * num(r4_87749)) * num(r4_87749)))); }); add(t208882, Value((260.0 * num(n3_87746)))); }), ({ const Value t208883[] = {Value(std::log(num(z_87742))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_267, undefined, t208883, uint32_t(3)); })}; call(G.mix3_265, undefined, t208879, uint32_t(3)); });
}
// function 108593
Value w14508(const Call& c) { (void)c;   const Value k_87791 = c.fn->held_()[0];  Value q2_87792 = c[0]; 
return Value(!truthy(({ const Value t208931 = k_87791; ({ const Value t208932[] = {element(q2_87792, 0.0)}; invoke(t208931, NM(443), SITE(131706), t208932, uint32_t(1)); }); })));
}
// function 109385
Value w14535(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_87828 = c.fn->held_()[0];  Value K2_87829 = c[0]; Value i_87830 = c[1]; Value T6_87831 = c[2]; 
if ((({ Value t208976 = ({ const Value t208970 = get(K2_87829, NM(104), SITE(131743)); ({ const Value t208971[] = {Value((num(get(i_87830, NM(103), SITE(131744))) - 14.0)), get(i_87830, NM(493), SITE(131745))}; invoke(t208970, NM(81), SITE(131746), t208971, uint32_t(2)); }); }); Value t208977 = ({ const Value t208972 = get(K2_87829, NM(104), SITE(131747)); ({ const Value t208973[] = {get(i_87830, NM(103), SITE(131748)), get(i_87830, NM(493), SITE(131749))}; invoke(t208972, NM(81), SITE(131750), t208973, uint32_t(2)); }); }); Jmin(Jmin(num(t208976), num(t208977)), num(({ const Value t208974 = get(K2_87829, NM(104), SITE(131751)); ({ const Value t208975[] = {add(get(i_87830, NM(103), SITE(131752)), Value(14.0)), get(i_87830, NM(493), SITE(131753))}; invoke(t208974, NM(81), SITE(131754), t208975, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t208978 = f3_87828; ({ const Value t208979[] = {get(G.asia_3419, NM(1481), SITE(131755)), K2_87829, i_87830, T6_87831}; invoke(t208978, NM(516), SITE(131756), t208979, uint32_t(4)); }); });
}
return undefined;
}
// soft4 109560
Value w14556(const Call& c) { Globals& G = *now_; (void)c;     Value f3_87958 = c[0]; 
return ({ const Value t209180 = global(NM(50), SITE(131866)); ({ const Value t209181[] = {({ const Value t209182[] = {Value(5.0), f3_87958}; call(G.set7_3193, undefined, t209182, uint32_t(2)); }), made(SHAPE(1018), {Value(true)})}; invoke(t209180, NM(55), SITE(131867), t209181, uint32_t(2)); }); });
}
// spiraltower 110457
Value w14621(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88373 = c[0]; Value i_88374 = c[1]; Value T6_88375 = c[2]; 
Value P15_88376 = ({ const Value t210505[] = {K2_88373, i_88374, T6_88375}; call(G.begin_3433, undefined, t210505, uint32_t(3)); }); Value q2_88377 = ({ const Value t210506 = T6_88375; ({ const Value t210507[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t210506, NM(559), SITE(132620), t210507, uint32_t(1)); }); });
(void)({ const Value t210508 = P15_88376; ({ const Value t210509[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_88377, Value(Jmax(1.6, (0.9 * num(get(P15_88376, NM(302), SITE(132621))))))}; invoke(t210508, NM(210), SITE(132622), t210509, uint32_t(3)); }); });
(void)({ const Value t210510 = P15_88376; ({ const Value t210511[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_88377, Value(Jmax(1.1, (0.7 * num(get(P15_88376, NM(302), SITE(132623))))))}; invoke(t210510, NM(210), SITE(132624), t210511, uint32_t(3)); }); });
(void)({ const Value t210512 = P15_88376; ({ const Value t210513[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_88377}; invoke(t210512, NM(476), SITE(132625), t210513, uint32_t(5)); }); });
(void)({ const Value t210514 = P15_88376; ({ const Value t210515[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_88377}; invoke(t210514, NM(476), SITE(132626), t210515, uint32_t(5)); }); });
(void)({ const Value t210516 = P15_88376; ({ const Value t210517[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_88377}; invoke(t210516, NM(476), SITE(132627), t210517, uint32_t(5)); }); });
(void)({ const Value t210518 = P15_88376; ({ const Value t210519[] = {({ const Value t210520 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t210521[] = {Value(function(w14622, "", 1, {}, 2))}; invoke(t210520, NM(16), SITE(132628), t210521, uint32_t(1)); }); })}; invoke(t210518, NM(210), SITE(132629), t210519, uint32_t(1)); }); });
return undefined;
}
// panther 111260
Value w14697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88959 = c[0]; Value q2_88960 = c[1]; Value T6_88961 = c[2]; 
const Value t212315 = listOf(({ const Value t212311[] = {({ Value t212314 = get(K2_88959, NM(502), SITE(133780)); add(t212314, Value((60.0 * num(({ const Value t212312 = T6_88961; ({ const Value t212313[] = {Value(1.0)}; invoke(t212312, NM(61), SITE(133781), t212313, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_3465, undefined, t212311, uint32_t(3)); })); Value at19_88962 = element(t212315, 0.0); Value dir_88963 = element(t212315, 1.0);
(void)({ const Value t212316 = K2_88959; ({ const Value t212317[] = {TX(13430), add(get(q2_88960, NM(103), SITE(133782)), at19_88962), get(q2_88960, NM(493), SITE(133783)), made(SHAPE(2129), {dir_88963, Value((num(get(K2_88959, NM(502), SITE(133784))) * 5.0)), TX(13431), Value(0.2)})}; invoke(t212316, NM(1156), SITE(133785), t212317, uint32_t(4)); }); });
return undefined;
}
// pickers 111302
Value w14704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89000 = c[0]; Value q2_89001 = c[1]; Value T6_89002 = c[2]; 
Value P15_89003 = ({ const Value t212428[] = {K2_89000, T6_89002}; call(G.small6_3434, undefined, t212428, uint32_t(2)); }); Value f3_89004 = get(T6_89002, NM(204), SITE(133861));
(void)({ const Value t212429 = P15_89003; ({ const Value t212430[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t212431[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_89004, undefined, t212431, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_89003, NM(302), SITE(133862))))))}; invoke(t212429, NM(210), SITE(133863), t212430, uint32_t(3)); }); });
(void)({ const Value t212432 = P15_89003; ({ const Value t212433[] = {({ const Value t212434[] = {get(q2_89001, NM(495), SITE(133864)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_3199, undefined, t212434, uint32_t(7)); }), ({ const Value t212435[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_89004, undefined, t212435, uint32_t(1)); })}; invoke(t212432, NM(562), SITE(133865), t212433, uint32_t(2)); }); });
{ double e_89005 = 0.0;
for (; (e_89005 < 11.0); (e_89005 = (e_89005 + 1.0))) {
(void)({ const Value t212437 = P15_89003; ({ const Value t212438[] = {Value((1.4 + ({ double t212439 = (1.5 * std::cos((e_89005 * 2.4))); (t212439 * std::sqrt(((e_89005 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t212440 = (1.35 * std::sin((e_89005 * 2.4))); (t212440 * std::sqrt(((e_89005 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t212441[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_89004, undefined, t212441, uint32_t(1)); }), Value(false)}; invoke(t212437, NM(349), SITE(133866), t212438, uint32_t(5)); }); });
} }
(void)({ const Value t212442 = P15_89003; ({ const Value t212443[] = {({ Arr* t212444 = array(3); t212444->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t212444->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t212444, ({ const Value t212445 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t212446[] = {Value(function(w14705, "", 1, {}, 2))}; invoke(t212445, NM(16), SITE(133867), t212446, uint32_t(1)); }); })); Value{t212444}; }), ({ const Value t212447[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_89004, undefined, t212447, uint32_t(1)); }), Value(1.3)}; invoke(t212442, NM(210), SITE(133868), t212443, uint32_t(3)); }); });
(void)({ const Value t212448 = K2_89000; ({ const Value t212449[] = {Value((num(get(q2_89001, NM(103), SITE(133869))) - 2.0)), get(q2_89001, NM(493), SITE(133870)), ({ Obj* t212450 = object(7); copyInto(t212450, ({ const Value t212451 = K2_89000; ({ const Value t212452[] = {get(q2_89001, NM(495), SITE(133871))}; invoke(t212451, NM(631), SITE(133872), t212452, uint32_t(1)); }); })); t212450->put(NM(297), Value(2.0)); t212450->put(NM(469), TX(13092)); t212450->put(NM(361), TX(1076)); t212450->put(NM(502), get(K2_89000, NM(502), SITE(133873))); t212450->put(NM(84), TX(511)); t212450->put(NM(510), TX(13092)); Value{t212450}; })}; invoke(t212448, NM(505), SITE(133874), t212449, uint32_t(3)); }); });
(void)({ const Value t212453 = K2_89000; ({ const Value t212454[] = {add(get(q2_89001, NM(103), SITE(133875)), Value(3.4)), get(q2_89001, NM(493), SITE(133876)), ({ Obj* t212455 = object(3); copyInto(t212455, ({ const Value t212456 = K2_89000; ({ const Value t212457[] = {add(get(q2_89001, NM(495), SITE(133877)), Value(2.0))}; invoke(t212456, NM(631), SITE(133878), t212457, uint32_t(1)); }); })); t212455->put(NM(297), Value(2.0)); t212455->put(NM(469), TX(13092)); Value{t212455}; })}; invoke(t212453, NM(505), SITE(133879), t212454, uint32_t(3)); }); });
{ double j_89007 = 0.0;
for (; (j_89007 < 3.0); (j_89007 = (j_89007 + 1.0))) {
{
(void)({ const Value t212459 = P15_89003; ({ const Value t212460[] = {Value((4.4 + (j_89007 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t212461[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_89004, undefined, t212461, uint32_t(1)); })}; invoke(t212459, NM(476), SITE(133880), t212460, uint32_t(5)); }); });
{ double e_89008 = 0.0;
for (; (e_89008 < 5.0); (e_89008 = (e_89008 + 1.0))) {
(void)({ const Value t212463 = P15_89003; ({ const Value t212464[] = {Value(({ double t212465 = (4.55 + (j_89007 * 1.3)); (t212465 + (e_89008 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t212466[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_89004, undefined, t212466, uint32_t(1)); }), Value(false)}; invoke(t212463, NM(349), SITE(133881), t212464, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// canoes 113613
Value w14876(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90125 = c[0]; Value q2_90126 = c[1]; Value T6_90127 = c[2]; 
Value f3_90128 = get(T6_90127, NM(204), SITE(135771)); const Value t215902 = listOf(({ const Value t215901[] = {K2_90125, T6_90127, Value(1.1), Value(34.0)}; call(G.pace3_3539, undefined, t215901, uint32_t(4)); })); Value u_90129 = element(t215902, 0.0); Value a2_90130 = element(t215902, 1.0); double dir_90131 = (less(({ const Value t215903 = T6_90127; ({ const Value t215904[] = {Value(1.0)}; invoke(t215903, NM(61), SITE(135772), t215904, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t215905[] = {K2_90125, a2_90130, Value(function(w14877, "", 0, {q2_90126, Value(dir_90131), u_90129, K2_90125, T6_90127, f3_90128}, 2))}; call(G.faded2_3540, undefined, t215905, uint32_t(3)); });
return undefined;
}
// function 113861
Value w14905(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90314 = c.fn->held_()[0]; const Value q2_90315 = c.fn->held_()[1]; const double dir_90317 = num(c.fn->held_()[2]); const Value u_90318 = c.fn->held_()[3]; const Value T6_90316 = c.fn->held_()[4]; const Value f3_90320 = c.fn->held_()[5];   
const Value t216454 = listOf(({ const Value t216452[] = {K2_90314, ({ Value t216453 = get(q2_90315, NM(103), SITE(136083)); add(t216453, Value((dir_90317 * num(u_90318)))); }), get(q2_90315, NM(493), SITE(136084))}; call(G.foot4_3237, undefined, t216452, uint32_t(3)); })); Value x_90321 = element(t216454, 0.0); Value y_90322 = element(t216454, 1.0); Value m3_90323 = element(t216454, 2.0); Value P15_90324 = ({ const Value t216455[] = {K2_90314, x_90321, y_90322, m3_90323, get(T6_90316, NM(190), SITE(136085)), Value(dir_90317)}; call(G.pen5_3186, undefined, t216455, uint32_t(6)); }); Value c0_90325 = ({ const Value t216456[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_90320, undefined, t216456, uint32_t(1)); }); double w_90326 = (num(u_90318) * 3.4);
(void)({ const double t216457 = 0.9; set(get(K2_90314, NM(186), SITE(136086)), NM(290), Value(t216457), SITE(136087)); t216457; });
for (Walk t216458(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t216458.next();) { const Value t216459 = listOf(t216458.now()); Value a__90327 = element(t216459, 0.0); Value ph_90328 = element(t216459, 1.0); Value far8_90329 = element(t216459, 2.0);
{
double s2_90330 = (0.16 * std::sin(num(add(Value(w_90326), ph_90328))));
(void)({ const Value t216460 = P15_90324; ({ const Value t216461[] = {listed({listed({listed({a__90327, Value(0.5)}), listed({add(a__90327, Value(s2_90330)), Value(0.06)}), listed({add(add(a__90327, Value(s2_90330)), Value(0.1)), Value(0.04)})})}), (truthy(far8_90329) ? ({ const Value t216462[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_90320, undefined, t216462, uint32_t(1)); }) : c0_90325), Value(Jmax(2.0, (0.22 * num(m3_90323))))}; invoke(t216460, NM(210), SITE(136088), t216461, uint32_t(3)); }); });
}
}
(void)({ const Value t216463 = P15_90324; ({ const Value t216464[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_90325}; invoke(t216463, NM(747), SITE(136089), t216464, uint32_t(2)); }); });
(void)({ const Value t216465 = P15_90324; ({ const Value t216466[] = {Value(0.82), Value(0.8), Value(0.2), c0_90325}; invoke(t216465, NM(349), SITE(136090), t216466, uint32_t(4)); }); });
(void)({ const Value t216467 = P15_90324; ({ const Value t216468[] = {Value(0.74), Value(0.98), Value(0.07), c0_90325, Value(false)}; invoke(t216467, NM(349), SITE(136091), t216468, uint32_t(5)); }); });
(void)({ const Value t216469 = P15_90324; ({ const Value t216470[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t216471[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_90320, undefined, t216471, uint32_t(1)); })}; invoke(t216469, NM(562), SITE(136092), t216470, uint32_t(2)); }); });
return undefined;
}
// campus 116350
Value w15132(const Call& c) { (void)c;     Value r4_91241 = c[0]; 
return Value((9.0 + (4.0 * num(r4_91241))));
}
// landmark 116836
Value w15195(const Call& c) { Globals& G = *now_; (void)c;     Value sq_91482 = c[0]; Value seed2_91483 = c[1]; Value i_91484 = c[2]; 
double b_91485 = std::floor((num(i_91484) / 40.0)); double k_91486 = (num(i_91484) - (b_91485 * 40.0));
return ({ const Value t218845 = G.ONCE_3685; ({ const Value t218846[] = {Value(function(w15196, "", 2, {sq_91482, Value(k_91486), seed2_91483, Value(b_91485)}, 2))}; invoke(t218845, NM(208), SITE(137456), t218846, uint32_t(1)); }); });
}
// span 117696
Value w15249(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// iceworks 119949
Value w15347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92007 = c[0]; Value i_92008 = c[1]; Value T6_92009 = c[2]; 
Value P15_92010 = ({ const Value t219903[] = {K2_92007, i_92008, T6_92009}; call(G.begin2_3850, undefined, t219903, uint32_t(3)); }); Value mat5_92011 = ({ const Value t219904[] = {K2_92007, T6_92009}; call(G.matOf_3867, undefined, t219904, uint32_t(2)); }); const Value t219905 = K2_92007; needObject(t219905); Value L5_92012 = get(t219905, NM(207), SITE(138097)); Value c2_92013 = get(t219905, NM(186), SITE(138098)); Value time_92014 = get(t219905, NM(502), SITE(138099));
{ double e_92015 = 0.0;
for (; (e_92015 < 4.0); (e_92015 = (e_92015 + 1.0))) {
{
double x_92016 = ((-26.0) + (e_92015 * 9.0)); double R6_92017 = 3.8;
(void)({ const Value t219907 = P15_92010; ({ const Value t219908[] = {Value(x_92016), Value(5.2), Value(R6_92017), ({ const Value t219909[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92011, undefined, t219909, uint32_t(1)); }), Value(true)}; invoke(t219907, NM(349), SITE(138100), t219908, uint32_t(5)); }); });
(void)({ const Value t219910 = P15_92010; ({ const Value t219911[] = {listed({listed({listed({Value((x_92016 - 3.0)), Value(0.0)}), listed({Value((x_92016 - 2.0)), Value(2.4)})}), listed({listed({Value((x_92016 + 3.0)), Value(0.0)}), listed({Value((x_92016 + 2.0)), Value(2.4)})}), listed({listed({Value((x_92016 - R6_92017)), Value(5.2)}), listed({Value((x_92016 + R6_92017)), Value(5.2)})})}), null, Value(1.0)}; invoke(t219910, NM(210), SITE(138101), t219911, uint32_t(3)); }); });
}
} }
(void)({ const Value t219912 = P15_92010; ({ const Value t219913[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t219914[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_92011, undefined, t219914, uint32_t(1)); })}; invoke(t219912, NM(476), SITE(138102), t219913, uint32_t(5)); }); });
(void)({ const Value t219915 = P15_92010; ({ const Value t219916[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t219917 = K2_92007; ({ const Value t219918[] = {({ const Value t219919 = K2_92007; ({ const Value t219920[] = {({ const Value t219921 = mat5_92011; ({ const Value t219922[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t219921, NM(1754), SITE(138103), t219922, uint32_t(1)); }); }), G.WARM21_3636, Value((0.8 * num(get(L5_92012, NM(65), SITE(138104)))))}; invoke(t219919, NM(556), SITE(138105), t219920, uint32_t(3)); }); })}; invoke(t219917, NM(555), SITE(138106), t219918, uint32_t(1)); }); })}; invoke(t219915, NM(476), SITE(138107), t219916, uint32_t(5)); }); });
(void)({ const Value t219923 = P15_92010; ({ const Value t219924[] = {f3743(P15_92010, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t219923, NM(210), SITE(138108), t219924, uint32_t(3)); }); });
(void)({ const Value t219925 = P15_92010; ({ const Value t219926[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t219927[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_92011, undefined, t219927, uint32_t(1)); }), Value(1.8)}; invoke(t219925, NM(210), SITE(138109), t219926, uint32_t(3)); }); });
(void)({ const Value t219928 = P15_92010; ({ const Value t219929[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t219930[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_92011, undefined, t219930, uint32_t(1)); })}; invoke(t219928, NM(747), SITE(138110), t219929, uint32_t(2)); }); });
{ double e_92018 = 0.0;
for (; (e_92018 < 6.0); (e_92018 = (e_92018 + 1.0))) {
{
double u_92019 = Jmod(({ double t219932 = (num(time_92014) * 0.12); (t219932 + (e_92018 / 6.0)); }), 1.0);
(void)({ const Value t219933 = P15_92010; ({ const Value t219934[] = {({ const Value t219935[] = {Value((-40.0)), Value(12.0), Value(u_92019)}; call(G.mix3_265, undefined, t219935, uint32_t(3)); }), ({ const Value t219936[] = {Value(3.4), Value(8.8), Value(u_92019)}; call(G.mix3_265, undefined, t219936, uint32_t(3)); }), Value(0.5), ({ const Value t219937[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_92011, undefined, t219937, uint32_t(1)); }), Value(false)}; invoke(t219933, NM(349), SITE(138111), t219934, uint32_t(5)); }); });
}
} }
(void)({ const Value t219938[] = {K2_92007, P15_92010, Value(32.0), Value(25.6)}; call(G.blinker_3868, undefined, t219938, uint32_t(4)); });
if (less(get(L5_92012, NM(65), SITE(138112)), Value(0.02), 1)) {
for (Walk t219939(listed({Value((-10.0)), Value(20.0)})); t219939.next();) { Value x_92020 = t219939.now();
(void)({ const Value t219940[] = {K2_92007, ({ const Value t219941 = P15_92010; ({ const Value t219942[] = {x_92020}; invoke(t219941, NM(477), SITE(138113), t219942, uint32_t(1)); }); }), ({ const Value t219943 = P15_92010; ({ const Value t219944[] = {Value(6.0)}; invoke(t219943, NM(560), SITE(138114), t219944, uint32_t(1)); }); }), Value((18.0 * num(get(P15_92010, NM(302), SITE(138115))))), G.COOL2_3637, Value((0.3 * num(get(L5_92012, NM(65), SITE(138116)))))}; call(G.glow3_3187, undefined, t219940, uint32_t(6)); });
}
}
(void)({ const double t219945 = 1.0; set(c2_92013, NM(30), Value(t219945), SITE(138117)); t219945; });
return undefined;
}
// bigflag 121440
Value w15450(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92674 = c[0]; Value q2_92675 = c[1]; Value T6_92676 = c[2]; 
Value P15_92677 = ({ const Value t221833[] = {K2_92674, T6_92676}; call(G.small8_3851, undefined, t221833, uint32_t(2)); }); Value c2_92678 = ({ Value t221834 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t221834, Jmod(num(get(q2_92675, NM(495), SITE(139229))), 3.0)); });
(void)({ const Value t221835 = P15_92677; ({ const Value t221836[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t221835, NM(210), SITE(139230), t221836, uint32_t(3)); }); });
(void)({ const Value t221837 = P15_92677; ({ const Value t221838[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t221840 = ({ const Value t221839 = get(T6_92676, NM(204), SITE(139231)); truthy(t221839) ? t221839 : Value(function(w15451, "", 1, {K2_92674}, 2)); }); ({ const Value t221841[] = {c2_92678}; call(t221840, undefined, t221841, uint32_t(1)); }); })}; invoke(t221837, NM(747), SITE(139232), t221838, uint32_t(2)); }); });
(void)({ const Value t221842 = P15_92677; ({ const Value t221843[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t221844 = K2_92674; ({ const Value t221845[] = {G.WHITE24_3840, Value(0.9)}; invoke(t221844, NM(555), SITE(139233), t221845, uint32_t(2)); }); }), Value(false)}; invoke(t221842, NM(349), SITE(139234), t221843, uint32_t(5)); }); });
return undefined;
}
// flat9 121720
Value w15478(const Call& c) { Globals& G = *now_; (void)c;     Value X_92815 = c[0]; Value z_92816 = c[1]; Value base11_92817 = c[2]; Value k_92818 = c[3]; Value sd_92819 = c[4]; 
Value n3_92820 = ({ const Value t222185[] = {sd_92819, k_92818, X_92815, Value(((num(z_92816) * 0.42) + 230.0)), Value(((num(z_92816) * 0.15) + 70.0)), Value(((num(z_92816) * 0.05) + 22.0))}; call(G.N34_3879, undefined, t222185, uint32_t(6)); });
return Value(({ double t222192 = ({ double t222188 = ({ double t222187 = (num(base11_92817) - 0.3); (t222187 - (2.5 * num(({ const Value t222186[] = {z_92816, Value(70.0), Value(200.0)}; call(G.ease_267, undefined, t222186, uint32_t(3)); })))); }); (t222188 + ((Jmin(num(z_92816), 1600.0) * 0.006) * num(n3_92820))); }); (t222192 + (less(z_92816, Value(3000.0), 1) ? ({ double t222191 = (num(z_92816) * 0.05); (t222191 * num(({ const Value t222189[] = {({ const Value t222190[] = {n3_92820, Value((-0.3)), Value(0.7)}; call(G.ease_267, undefined, t222190, uint32_t(3)); })}; call(G.S18_3880, undefined, t222189, uint32_t(1)); }))); }) : 0.0)); }));
}
// himawari 121988
Value w15497(const Call& c) { Globals& G = *now_; (void)c;     Value d_92872 = c[0]; 
return ({ const Value t222243[] = {d_92872, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_3908, undefined, t222243, uint32_t(5)); });
}
// crowd3 124399
Value w15647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93643 = c[0]; Value X_93644 = c[1]; Value z_93645 = c[2]; Value n3_93646 = c[3]; Value seed2_93647 = c[4]; Value w_93648 = c[5]; Value t223516 = c[6]; if (t223516.undef()) t223516 = Value(object()); Value o_93649 = t223516; 
{ double j_93650 = 0.0;
for (; less(Value(j_93650), n3_93646, 0); (j_93650 = (j_93650 + 1.0))) {
(void)({ const Value t223518 = K2_93643; ({ const Value t223519[] = {add(X_93644, Value(((num(({ const Value t223520[] = {seed2_93647, Value(j_93650)}; call(G.hash_268, undefined, t223520, uint32_t(2)); })) - 0.5) * num(w_93648)))), add(z_93645, Value((0.6 * (num(({ const Value t223521[] = {seed2_93647, Value(j_93650), Value(2.0)}; call(G.hash_268, undefined, t223521, uint32_t(3)); })) - 0.5)))), ({ Obj* t223522 = object(4); copyInto(t223522, ({ const Value t223523 = K2_93643; ({ const Value t223524[] = {Value(({ double t223525 = (num(seed2_93647) * 7.0); (t223525 + j_93650); }))}; invoke(t223523, NM(631), SITE(140054), t223524, uint32_t(1)); }); })); t223522->put(NM(370), Value((less(({ const Value t223526[] = {seed2_93647, Value(j_93650), Value(3.0)}; call(G.hash_268, undefined, t223526, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t223522->put(NM(361), ({ Value t223529 = listed({TX(500), TX(498), TX(500), TX(1320)}); element(t223529, double(i32(({ Value t223528 = ({ const Value t223527[] = {seed2_93647, Value(j_93650), Value(4.0)}; call(G.hash_268, undefined, t223527, uint32_t(3)); }); (num(t223528) * (truthy(get(o_93649, NM(244), SITE(140055))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t223522, o_93649); Value{t223522}; })}; invoke(t223518, NM(505), SITE(140056), t223519, uint32_t(3)); }); });
} }
return undefined;
}
// function 125276
Value w15676(const Call& c) { (void)c;   Box* q2_93873 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __93876 = c[0]; Value e_93877 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_93877)) / 12.0))), Value(f15675((num(e_93877) / 12.0), q2_93873))});
}
// swanboats 125525
Value w15699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94061 = c[0]; Value i_94062 = c[1]; Value T6_94063 = c[2]; 
{ double e_94064 = 0.0;
for (; (e_94064 < 5.0); (e_94064 = (e_94064 + 1.0))) {
{
const Value t224643 = listOf(({ const Value t224641[] = {({ Value t224642 = get(K2_94061, NM(502), SITE(140624)); add(t224642, Value((40.0 * e_94064))); }), Value((0.5 + (0.12 * e_94064))), Value(11.0), Value(2.0)}; call(G.lap_2984, undefined, t224641, uint32_t(4)); })); Value u_94065 = element(t224643, 0.0); Value off3_94066 = element(t224643, 1.0); Value h4_94067 = element(t224643, 2.0); Value z_94068 = add(({ Value t224644 = get(i_94062, NM(493), SITE(140625)); add(t224644, Value((3.0 * e_94064))); }), off3_94066); Value P15_94069 = ({ const Value t224645[] = {K2_94061, ({ const Value t224646 = K2_94061; ({ const Value t224647[] = {add(({ Value t224648 = get(i_94062, NM(103), SITE(140626)); add(t224648, Value(((e_94064 - 2.0) * 13.0))); }), u_94065), z_94068}; invoke(t224646, NM(592), SITE(140627), t224647, uint32_t(2)); }); }), ({ const Value t224649 = K2_94061; ({ const Value t224650[] = {Value(0.0), z_94068}; invoke(t224649, NM(593), SITE(140628), t224650, uint32_t(2)); }); }), Value(({ Value t224651 = get(K2_94061, NM(116), SITE(140629)); (num(t224651) / num(add(z_94068, get(K2_94061, NM(587), SITE(140630))))); })), get(T6_94063, NM(49), SITE(140631)), ({ const Value t224652[] = {h4_94067, Value(0.5)}; call(G.broad_2986, undefined, t224652, uint32_t(2)); })}; call(G.pen6_3907, undefined, t224645, uint32_t(6)); });
Value q2_94070 = ({ const Value t224653 = T6_94063; ({ const Value t224654[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t224653, NM(559), SITE(140632), t224654, uint32_t(1)); }); });
(void)({ const Value t224655 = P15_94069; ({ const Value t224656[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_94070}; invoke(t224655, NM(747), SITE(140633), t224656, uint32_t(2)); }); });
(void)({ const Value t224657 = P15_94069; ({ const Value t224658[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t224659 = T6_94063; ({ const Value t224660[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t224659, NM(559), SITE(140634), t224660, uint32_t(1)); }); }), Value(false)}; invoke(t224657, NM(562), SITE(140635), t224658, uint32_t(3)); }); });
(void)({ const Value t224661 = P15_94069; ({ const Value t224662[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t224663 = T6_94063; ({ const Value t224664[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t224663, NM(559), SITE(140636), t224664, uint32_t(1)); }); })}; invoke(t224661, NM(476), SITE(140637), t224662, uint32_t(5)); }); });
}
} }
return undefined;
}
// mast3 126307
Value w15766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94527 = c[0]; Value P15_94528 = c[1]; Value a2_94529 = c[2]; Value h4_94530 = c[3]; 
return ({ const Value t225944 = P15_94528; ({ const Value t225945[] = {listed({listed({listed({a2_94529, Value(0.0)}), listed({a2_94529, h4_94530})})}), ({ const Value t225947 = ({ const Value t225946[] = {K2_94527}; call(G.near6_3183, undefined, t225946, uint32_t(1)); }); ({ const Value t225948[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t225947, undefined, t225948, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94528, NM(302), SITE(141308))))))}; invoke(t225944, NM(210), SITE(141309), t225945, uint32_t(3)); }); });
}
// behind 127733
Value w15909(const Call& c) { (void)c;     Value K2_95402 = c[0]; 
(void)f3953(K2_95402);
(void)f3923(K2_95402, undefined);
(void)f4016(K2_95402);
(void)f4031(K2_95402);
return undefined;
}
// function 130471
Value w16099(const Call& c) { (void)c;   const Value X_96128 = c.fn->held_()[0]; const Value d_96129 = c.fn->held_()[1]; const Value k_96130 = c.fn->held_()[2];  Value s2_96131 = c[0]; 
double e_96132 = (num(s2_96131) - num(X_96128));
return Value((((e_96132 > (-2.0)) && (e_96132 < 70.0)) && less(d_96129, Value((7.0 + (((std::fabs(num(k_96130)) * e_96132) * (70.0 - e_96132)) * 0.5))), 0)));
}
// at19 131043
Value f16126(Value v_96347, Value d_96348, Value a2_96331, Value m3_96333, Value W9_96334) { 
return ({ const Value t229955[] = {add(m3_96333, element(v_96347, 0.0)), element(v_96347, 1.0), add(({ const Value t229956 = W9_96334; ({ const Value t229957[] = {element(v_96347, 1.0)}; invoke(t229956, NM(140), SITE(143723), t229957, uint32_t(1)); }); }), d_96348)}; call(a2_96331, undefined, t229955, uint32_t(3)); });
}
// drum 133131
Value w16289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97328 = c[0]; Value d_97329 = c[1]; Value y02_97330 = c[2]; Value y12_97331 = c[3]; Value r4_97332 = c[4]; Value c2_97333 = c[5]; Value top3_97334 = c[6]; 
if (!truthy(get(self, NM(1850), SITE(144578)))) {
{
(void)({ const Value t231405 = self; ({ const Value t231406[] = {Value((num(X_97328) - num(r4_97332))), add(X_97328, r4_97332), y02_97330, y12_97331, Value((num(d_97329) - num(r4_97332))), ({ const Value t231407[] = {c2_97333, Value(0.92)}; call(G.dim10_4379, undefined, t231407, uint32_t(2)); })}; invoke(t231405, NM(621), SITE(144579), t231406, uint32_t(6)); }); });
(void)({ const Value t231408 = self; ({ const Value t231409[] = {add(X_97328, Value((num(r4_97332) * 0.5))), add(X_97328, r4_97332), y02_97330, y12_97331, Value(((num(d_97329) - num(r4_97332)) - 0.005)), ({ const Value t231410[] = {c2_97333, Value(0.76)}; call(G.dim10_4379, undefined, t231410, uint32_t(2)); })}; invoke(t231408, NM(621), SITE(144580), t231409, uint32_t(6)); }); });
return undefined;
}
}
double n3_97335 = 8.0;
{ double i_97339 = 0.0;
for (; (i_97339 < n3_97335); (i_97339 = (i_97339 + 1.0))) {
(void)({ const Value t231412 = self; ({ const Value t231413[] = {listed({f16290(Value(i_97339), y02_97330, X_97328, r4_97332, d_97329), f16290(Value((i_97339 + 1.0)), y02_97330, X_97328, r4_97332, d_97329), f16290(Value((i_97339 + 1.0)), y12_97331, X_97328, r4_97332, d_97329), f16290(Value(i_97339), y12_97331, X_97328, r4_97332, d_97329)}), ({ const Value t231414[] = {c2_97333, Value((0.84 + (0.14 * std::cos((((i_97339 * M_PI) / 4.0) + 3.9)))))}; call(G.dim10_4379, undefined, t231414, uint32_t(2)); })}; invoke(t231412, NM(169), SITE(144581), t231413, uint32_t(2)); }); });
} }
if (truthy(top3_97334)) {
for (Walk t231415(listed({Value(0.0), Value(2.0), Value(4.0)})); t231415.next();) { Value i_97340 = t231415.now();
(void)({ const Value t231416 = self; ({ const Value t231417[] = {listed({f16290(i_97340, y12_97331, X_97328, r4_97332, d_97329), f16290(add(i_97340, Value(1.0)), y12_97331, X_97328, r4_97332, d_97329), f16290(add(i_97340, Value(2.0)), y12_97331, X_97328, r4_97332, d_97329), (equal(i_97340, Value(4.0)) ? f16290(Value(7.0), y12_97331, X_97328, r4_97332, d_97329) : f16290(add(i_97340, Value(3.0)), y12_97331, X_97328, r4_97332, d_97329))}), ({ const Value t231418[] = {c2_97333, Value(1.06)}; call(G.dim10_4379, undefined, t231418, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231416, NM(169), SITE(144582), t231417, uint32_t(4)); }); });
}
}
return undefined;
}
// r4 135788
double f16459(double i_98285, Value p_98281) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t233935[] = {p_98281, Value(i_98285), Value(32.0)}; call(G.hash_268, undefined, t233935, uint32_t(3)); }))));
}
// function 136249
Value w16544(const Call& c) { (void)c;     Value f3_98710 = c[0]; 
return add(get(f3_98710, NM(1072), SITE(146407)), Value(0.8));
}
// lock 136417
Value w16575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98467 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98926 = c[0]; Value q2_98927 = c[1]; 
const Value t235014 = k_98926; needObject(t235014); Value sc_98928 = get(t235014, NM(1249), SITE(146525)); Value L5_98929 = get(t235014, NM(207), SITE(146526)); Value F6_98930 = get(t235014, NM(586), SITE(146527)); Value pt_98931 = get(t235014, NM(3439), SITE(146528)); Value band7_98932 = get(t235014, NM(417), SITE(146529)); Value across4_98933 = get(t235014, NM(497), SITE(146530)); Value line10_98934 = get(t235014, NM(49), SITE(146531)); Value fine2_98935 = get(t235014, NM(285), SITE(146532)); Value out10_98936 = get(t235014, NM(143), SITE(146533)); Value S03_98937 = get(t235014, NM(3440), SITE(146534)); Value S110_98938 = get(t235014, NM(3441), SITE(146535)); double a2_98939 = Jmax(num(get(q2_98927, NM(60), SITE(146536))), num(S03_98937)); double b_98940 = Jmin(num(get(q2_98927, NM(129), SITE(146537))), num(S110_98938)); double H7_98941 = 6.2; Value l_98942 = ({ const Value t235015[] = {Value(a2_98939), Value(b_98940), Value((truthy(fine2_98935) ? 12.0 : 36.0))}; call(line10_98934, undefined, t235015, uint32_t(3)); }); bool glass3_98943 = equal(get(q2_98927, NM(83), SITE(146538)), TX(273)); double l0_98944 = (-8.2); Value r0_98945 = Value(function(w16576, "r0", 1, {}, 2)); Value at19_98946 = Value(function(w16577, "at19", 3, {pt_98931}, 2));
if ((b_98940 <= a2_98939)) {
return undefined;
}
(void)({ const Value t235016[] = {l_98942, Value(l0_98944), Value(H7_98941), r0_98945, Value(H7_98941), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band7_98932, undefined, t235016, uint32_t(7)); });
(void)({ const Value t235017[] = {l_98942, Value(function(w16578, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_98932, undefined, t235017, uint32_t(7)); });
(void)({ const Value t235018[] = {l_98942, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_98932, undefined, t235018, uint32_t(7)); });
(void)({ const Value t235019[] = {l_98942, Value((-6.3)), Value(0.22), Value(l0_98944), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_98932, undefined, t235019, uint32_t(7)); });
(void)({ const Value t235020[] = {l_98942, Value(function(w16579, "", 1, {}, 2)), Value(0.02), Value(function(w16580, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_98932, undefined, t235020, uint32_t(7)); });
(void)({ const Value t235021[] = {l_98942, Value(function(w16581, "", 1, {}, 2)), Value(0.0), Value(function(w16582, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_98932, undefined, t235021, uint32_t(7)); });
(void)({ const Value t235022[] = {l_98942, Value(function(w16583, "", 1, {}, 2)), Value(0.2), r0_98945, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_98932, undefined, t235022, uint32_t(7)); });
if (truthy(fine2_98935)) {
{
Value G23_98957 = get(q2_98927, NM(1715), SITE(146539));
{ double i_98958 = 0.0;
for (; ({ double t235024 = (i_98958 + 1.0); less(Value(t235024), lengthOf(G23_98957, SITE(146540)), 0); }); (i_98958 = (i_98958 + 1.0))) {
{
double x_98959 = Jmax(a2_98939, num(add(element(G23_98957, i_98958), Value(1.1)))); double y_98960 = Jmin(b_98940, (num(element(G23_98957, (i_98958 + 1.0))) - 1.1));
if (((y_98960 - x_98959) > 0.5)) {
for (Walk t235025(listed({Value(1.02), Value(1.47)})); t235025.next();) { Value h4_98961 = t235025.now();
(void)({ const Value t235026[] = {({ const Value t235027[] = {Value(x_98959), Value(y_98960), Value(12.0)}; call(line10_98934, undefined, t235027, uint32_t(3)); }), Value((-6.4)), h4_98961, Value((-6.4)), add(h4_98961, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band7_98932, undefined, t235026, uint32_t(7)); });
}
}
}
} }
{ Box* s2_98962 = box(Value((std::ceil((a2_98939 / 2.4)) * 2.4)));
for (bool t235028 = false;; t235028 = true) { if (t235028) { s2_98962 = box(s2_98962->v); (void)(s2_98962->v = add(s2_98962->v, Value(2.4)));
 } if (!less(s2_98962->v, Value(b_98940), 0)) break;
if (((({ Value t235029 = s2_98962->v; less(t235029, element(G23_98957, 0.0), 1); }) && ({ Value t235032 = s2_98962->v; less(t235032, ({ const Value t235030 = G23_98957; ({ const Value t235031[] = {Value((-1.0))}; invoke(t235030, NM(81), SITE(146541), t235031, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t235033 = G23_98957; ({ const Value t235034[] = {Value(function(w16584, "", 1, {Value(reinterpret_cast<uint64_t>(s2_98962), 0)}, 2))}; invoke(t235033, NM(73), SITE(146542), t235034, uint32_t(1)); }); })))) {
(void)({ const Value t235035 = sc_98928; ({ const Value t235036[] = {L5_98929, ({ const Value t235037[] = {s2_98962->v}; call(F6_98930, undefined, t235037, uint32_t(1)); }), at19_98946, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t235035, NM(1068), SITE(146543), t235036, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_98943) {
{
(void)({ const Value t235038[] = {l_98942, Value((l0_98944 - 0.06)), Value(0.0), Value((l0_98944 - 0.06)), Value(H7_98941), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_98932, undefined, t235038, uint32_t(7)); });
(void)({ const Value t235039[] = {l_98942, Value(function(w16585, "", 1, {r0_98945}, 2)), Value(0.0), Value(function(w16586, "", 1, {r0_98945}, 2)), Value(H7_98941), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_98932, undefined, t235039, uint32_t(7)); });
for (Walk t235040(listed({get(q2_98927, NM(60), SITE(146544)), get(q2_98927, NM(129), SITE(146545))})); t235040.next();) { Value s2_98966 = t235040.now();
if ((less(s2_98966, S03_98937, 3) && less(s2_98966, S110_98938, 0))) {
{
Value f3_98967 = ({ const Value t235041[] = {s2_98966}; call(F6_98930, undefined, t235041, uint32_t(1)); }); Value c2_98968 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t235042[] = {s2_98966, Value((-8.7)), add(f16576(f3_98967), Value(0.5)), Value(6.04), Value(7.2), c2_98968, Value(18.0)}; call(across4_98933, undefined, t235042, uint32_t(7)); });
(void)({ const Value t235043[] = {s2_98966, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_98968, Value(18.0)}; call(across4_98933, undefined, t235043, uint32_t(7)); });
(void)({ const Value t235044[] = {s2_98966, Value((num(f16576(f3_98967)) - 0.04)), add(f16576(f3_98967), Value(0.5)), Value((-0.1)), Value(6.1), c2_98968, Value(18.0)}; call(across4_98933, undefined, t235044, uint32_t(7)); });
(void)({ const Value t235045 = _Moon_98467->v; ({ const Value t235046[] = {({ const Value t235047 = _Moon_98467->v; ({ const Value t235048[] = {f3_98967}; invoke(t235047, NM(3443), SITE(146546), t235048, uint32_t(1)); }); }), Value(7.2), Value(function(w16587, "", 4, {L5_98929, pt_98931, f3_98967, c2_98968}, 2))}; invoke(t235045, NM(3445), SITE(146547), t235046, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_98973 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_98974 = (-8.55); Value ro_98975 = Value(function(w16588, "ro", 1, {}, 2)); double roof6_98976 = 7.7;
for (Walk t235049(listed({Value(lo_98974), ro_98975})); t235049.next();) { Value o_98978 = t235049.now();
{
(void)({ const Value t235050[] = {l_98942, o_98978, Value((H7_98941 - 0.1)), o_98978, Value(roof6_98976), W9_98973, Value(3.0)}; call(band7_98932, undefined, t235050, uint32_t(7)); });
(void)({ const Value t235051[] = {l_98942, o_98978, Value((-1.6)), o_98978, Value(1.75), ({ const Value t235052[] = {W9_98973, Value(0.84)}; call(G.dim12_4477, undefined, t235052, uint32_t(2)); }), Value(3.0)}; call(band7_98932, undefined, t235051, uint32_t(7)); });
for (Walk t235053(f3690(q2_98927)); t235053.next();) { Value e_98979 = t235053.now();
{
if ((less(get(e_98979, NM(477), SITE(146548)), S03_98937, 0) || less(get(e_98979, NM(477), SITE(146549)), S110_98938, 3))) {
continue;
}
double x_98980 = ({ Value t235054 = get(e_98979, NM(477), SITE(146550)); (num(t235054) - (num(get(e_98979, NM(997), SITE(146551))) / 2.0)); });
for (Walk t235055((equal(get(e_98979, NM(152), SITE(146552)), TX(610)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H7_98941)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H7_98941)})}))); t235055.next();) { const Value t235056 = listOf(t235055.now()); Value v0_98983 = element(t235056, 0.0); Value v1_98984 = element(t235056, 1.0); Value y02_98985 = element(t235056, 2.0); Value y12_98986 = element(t235056, 3.0);
(void)({ const Value t235057[] = {listed({Value(f16589(v0_98983, x_98980, e_98979)), Value(f16589(v1_98984, x_98980, e_98979))}), o_98978, y02_98985, o_98978, y12_98986, W9_98973, Value(3.0)}; call(band7_98932, undefined, t235057, uint32_t(7)); });
}
if (truthy(({ const bool t235058 = equal(get(e_98979, NM(152), SITE(146553)), TX(610)); !t235058 ? Value(t235058) : fine2_98935; }))) {
for (Walk t235059(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t235059.next();) { const Value t235060 = listOf(t235059.now()); Value v_98987 = element(t235060, 0.0); Value i_98988 = element(t235060, 1.0);
{
Value f3_98989 = ({ const Value t235061[] = {Value(f16589(v_98987, x_98980, e_98979))}; call(F6_98930, undefined, t235061, uint32_t(1)); }); Value z_98990 = (equal(Value(kindOf(o_98978)), TX(543)) ? ({ const Value t235062[] = {f3_98989}; call(o_98978, undefined, t235062, uint32_t(1)); }) : o_98978); double n3_98991 = (less(z_98990, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_98988; undefined; });
(void)({ const Value t235063 = L5_98929; ({ const Value t235064[] = {({ const Value t235065[] = {f3_98989, z_98990, Value(1.75)}; call(pt_98931, undefined, t235065, uint32_t(3)); }), ({ const Value t235066[] = {f3_98989, add(z_98990, Value(n3_98991)), Value(1.75)}; call(pt_98931, undefined, t235066, uint32_t(3)); }), ({ const Value t235067[] = {f3_98989, add(z_98990, Value(n3_98991)), Value(4.75)}; call(pt_98931, undefined, t235067, uint32_t(3)); }), ({ const Value t235068[] = {f3_98989, z_98990, Value(4.75)}; call(pt_98931, undefined, t235068, uint32_t(3)); }), ({ const Value t235069[] = {W9_98973, Value(0.6)}; call(G.dim12_4477, undefined, t235069, uint32_t(2)); }), Value(3.0)}; invoke(t235063, NM(1069), SITE(146554), t235064, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t235070[] = {l_98942, Value(lo_98974), Value(roof6_98976), ro_98975, Value(roof6_98976), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band7_98932, undefined, t235070, uint32_t(7)); });
for (Walk t235071(listed({get(q2_98927, NM(60), SITE(146555)), get(q2_98927, NM(129), SITE(146556))})); t235071.next();) { Value s2_98992 = t235071.now();
if ((less(s2_98992, S03_98937, 3) && less(s2_98992, S110_98938, 0))) {
{
Value f3_98993 = ({ const Value t235072[] = {s2_98992}; call(F6_98930, undefined, t235072, uint32_t(1)); });
(void)({ const Value t235073[] = {s2_98992, Value(lo_98974), f16588(f3_98993), Value(H7_98941), Value(roof6_98976), W9_98973, Value(3.0)}; call(across4_98933, undefined, t235073, uint32_t(7)); });
(void)({ const Value t235074[] = {s2_98992, Value(lo_98974), Value(l0_98944), Value((-1.0)), Value(H7_98941), W9_98973, Value(3.0)}; call(across4_98933, undefined, t235074, uint32_t(7)); });
(void)({ const Value t235075[] = {s2_98992, f16576(f3_98993), f16588(f3_98993), Value((-1.0)), Value(H7_98941), W9_98973, Value(3.0)}; call(across4_98933, undefined, t235075, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t235076 = get(q2_98927, NM(1715), SITE(146557)); ({ const Value t235077[] = {Value(function(w16590, "", 2, {S03_98937, S110_98938, F6_98930, r0_98945, L5_98929, pt_98931, Value(l0_98944), Value(H7_98941), fine2_98935, sc_98928, at19_98946, Value(glass3_98943), q2_98927}, 2))}; invoke(t235076, NM(21), SITE(146558), t235077, uint32_t(1)); }); });
return undefined;
}
// mine7 136538
bool f16608(Value X_99108, Value S03_99050, Value S110_99051) { 
return (less(X_99108, S03_99050, 3) && less(X_99108, S110_99051, 0));
}
// ground 136639
Value w16629(const Call& c) { (void)c;   const Value g_99242 = c.fn->held_()[0];   
return Value((num(g_99242) - 0.6));
}
// read4 138314
Value w16801(const Call& c) { Globals& G = *now_; (void)c;     Value what_100018 = c[0]; Value ground8_100019 = c[1]; 
Value H7_100020 = (truthy(ground8_100019) ? ({ Obj* t236554 = object(2); copyInto(t236554, ({ const Value t236555[] = {what_100018}; call(G.hintOf_4539, undefined, t236555, uint32_t(1)); })); t236554->put(NM(640), ground8_100019); Value{t236554}; }) : ({ const Value t236556[] = {what_100018}; call(G.hintOf_4539, undefined, t236556, uint32_t(1)); }));
return (truthy(get(H7_100020, NM(212), SITE(147738))) ? null : Value(function(w16802, "", 1, {H7_100020}, 2)));
}
// fly 139227
Value w16862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100178 = c[0]; 
Value g_100179 = get(self, NM(3459), SITE(147919)); double X_100180 = ({ Value t236915 = ({ Value t236913 = get(self, NM(166), SITE(147920)); add(t236913, get(self, NM(557), SITE(147921))); }); (num(t236915) - (num(({ const Value t236914 = get(c2_100178, NM(116), SITE(147922)); truthy(t236914) ? t236914 : Value(0.0); })) * 0.3)); }); Value h4_100181 = get(c2_100178, NM(203), SITE(147923)); Value k_100182 = get(self, NM(83), SITE(147924)); Value v_100183 = get(c2_100178, NM(296), SITE(147925)); double many4_100184 = Jmin(1.0, num(h4_100181)); bool boxy_100185 = (equal(k_100182, TX(769)) || equal(k_100182, TX(766)));
if ((less(get(c2_100178, NM(1992), SITE(147926)), Value(35.0), 1) && (((equal(k_100182, TX(2743)) || boxy_100185) || equal(k_100182, TX(13905))) || equal(k_100182, TX(13906))))) {
{ double n3_100186 = 0.0;
for (; (n3_100186 < ((16.0 * many4_100184) + 4.0)); (n3_100186 = (n3_100186 + 1.0))) {
(void)({ const Value t236917 = self; ({ const Value t236918[] = {get(G.BIT_4572, NM(228), SITE(147927)), Value(((X_100180 - 1.2) + (num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t236920 = get(g_100179, NM(227), SITE(147928)); (num(t236920) * num(({ const Value t236919[] = {Value(0.65), Value(0.95)}; call(G.between4_4566, undefined, t236919, uint32_t(2)); }))); })), Value((num(({ const Value t236921[] = {Value((-0.06)), Value(0.34)}; call(G.between4_4566, undefined, t236921, uint32_t(2)); })) * num(v_100183))), ({ const Value t236922[] = {Value(0.5), Value(4.5)}; call(G.between4_4566, undefined, t236922, uint32_t(2)); }), ({ const Value t236923[] = {Value(0.025), Value(0.06)}; call(G.between4_4566, undefined, t236923, uint32_t(2)); }), Value(0.02)}; invoke(t236917, NM(3460), SITE(147929), t236918, uint32_t(7)); }); });
} }
}
if (less(get(c2_100178, NM(1992), SITE(147930)), Value(12.0), 1)) {
{ double n3_100187 = 0.0;
for (; (n3_100187 < ((9.0 * many4_100184) + 1.0)); (n3_100187 = (n3_100187 + 1.0))) {
(void)({ const Value t236925 = self; ({ const Value t236926[] = {get(G.BIT_4572, NM(3457), SITE(147931)), Value(((X_100180 - 0.1) - (num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t236927[] = {Value(0.2), Value(0.8)}; call(G.between4_4566, undefined, t236927, uint32_t(2)); }), Value((num(({ const Value t236928[] = {Value((-0.13)), Value(0.22)}; call(G.between4_4566, undefined, t236928, uint32_t(2)); })) * num(v_100183))), ({ const Value t236929[] = {Value(1.0), Value((3.0 + (4.0 * many4_100184)))}; call(G.between4_4566, undefined, t236929, uint32_t(2)); }), ({ const Value t236930[] = {Value(0.06), Value(0.26)}; call(G.between4_4566, undefined, t236930, uint32_t(2)); }), ({ const Value t236931[] = {Value(0.03), Value(0.1)}; call(G.between4_4566, undefined, t236931, uint32_t(2)); })}; invoke(t236925, NM(3460), SITE(147932), t236926, uint32_t(7)); }); });
} }
}
{ double n3_100188 = 0.0;
for (; (n3_100188 < (5.0 * many4_100184)); (n3_100188 = (n3_100188 + 1.0))) {
(void)({ const Value t236933 = self; ({ const Value t236934[] = {get(G.BIT_4572, NM(3461), SITE(147933)), Value((X_100180 - 0.2)), ({ const Value t236935[] = {Value(0.2), Value(0.6)}; call(G.between4_4566, undefined, t236935, uint32_t(2)); }), Value((num(({ const Value t236936[] = {Value((-0.4)), Value(0.1)}; call(G.between4_4566, undefined, t236936, uint32_t(2)); })) * num(v_100183))), ({ const Value t236937[] = {Value(0.5), Value(5.0)}; call(G.between4_4566, undefined, t236937, uint32_t(2)); }), ({ const Value t236938[] = {Value(0.02), Value(0.05)}; call(G.between4_4566, undefined, t236938, uint32_t(2)); }), Value(0.03)}; invoke(t236933, NM(3460), SITE(147934), t236934, uint32_t(7)); }); });
} }
if ((less(h4_100181, Value(0.3), 1) && (equal(k_100182, TX(2743)) || boxy_100185))) {
(void)({ const Value t236939 = self; ({ const Value t236940[] = {get(G.BIT_4572, NM(3462), SITE(147935)), Value((X_100180 - 0.1)), Value(0.45), Value((((-0.07) * num(v_100183)) - 0.5)), Value((2.2 + (2.0 * many4_100184))), Value((equal(k_100182, TX(766)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t236939, NM(3460), SITE(147936), t236940, uint32_t(8)); }); });
}
if ((equal(k_100182, TX(13907)) && less(get(c2_100178, NM(1992), SITE(147937)), Value(20.0), 1))) {
{
(void)({ const Value t236941 = self; ({ const Value t236942[] = {get(G.BIT_4572, NM(471), SITE(147938)), Value((X_100180 - 0.1)), Value(0.3), Value(((-0.1) * num(v_100183))), Value((3.0 + (2.0 * many4_100184))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t236941, NM(3460), SITE(147939), t236942, uint32_t(8)); }); });
(void)({ const Value t236943 = self; ({ const Value t236944[] = {get(G.BIT_4572, NM(390), SITE(147940)), Value((X_100180 - 0.1)), Value(0.2), Value(((-0.16) * num(v_100183))), Value((4.0 + (2.0 * many4_100184))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t236943, NM(3460), SITE(147941), t236944, uint32_t(8)); }); });
}
}
if (equal(k_100182, TX(558))) {
{ double n3_100189 = 0.0;
for (; (n3_100189 < 3.0); (n3_100189 = (n3_100189 + 1.0))) {
(void)({ const Value t236946 = self; ({ const Value t236947[] = {get(G.BIT_4572, NM(1533), SITE(147942)), Value((X_100180 - 0.1)), Value((1.9 + (num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t236948[] = {Value(3.0), Value(9.0)}; call(G.between4_4566, undefined, t236948, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t236946, NM(3460), SITE(147943), t236947, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_100178, NM(2177), SITE(147944)), Value(2.0)) && equal(k_100182, TX(2743))) && less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t236949 = 1.0; set(self, NM(441), Value(t236949), SITE(147945)); t236949; });
(void)({ const Value t236950 = self; ({ const Value t236951[] = {get(G.BIT_4572, NM(150), SITE(147946)), ({ Value t236952 = get(self, NM(321), SITE(147947)); add(t236952, get(g_100179, NM(149), SITE(147948))); }), add(get(g_100179, NM(3463), SITE(147949)), Value(0.1)), Value((-num(({ const Value t236953[] = {Value(3.0), Value(6.5)}; call(G.between4_4566, undefined, t236953, uint32_t(2)); })))), ({ const Value t236954[] = {Value(1.5), Value(3.2)}; call(G.between4_4566, undefined, t236954, uint32_t(2)); }), get(g_100179, NM(3463), SITE(147950)), get(g_100179, NM(3463), SITE(147951)), Value(1.0)}; invoke(t236950, NM(3460), SITE(147952), t236951, uint32_t(8)); }); });
}
}
if ((less(h4_100181, Value(0.75), 1) && !truthy(get(c2_100178, NM(211), SITE(147953))))) {
{ double n3_100190 = 0.0;
for (; (n3_100190 < 3.0); (n3_100190 = (n3_100190 + 1.0))) {
(void)({ const Value t236956 = self; ({ const Value t236957[] = {get(G.BIT_4572, NM(979), SITE(147954)), Value(((X_100180 + 0.6) + (n3_100190 * 0.5))), Value(1.1), Value((num(({ const Value t236958[] = {Value(0.05), Value(0.22)}; call(G.between4_4566, undefined, t236958, uint32_t(2)); })) * num(v_100183))), ({ const Value t236959[] = {Value(2.5), Value(6.0)}; call(G.between4_4566, undefined, t236959, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t236956, NM(3460), SITE(147955), t236957, uint32_t(8)); }); });
} }
}
{ double n3_100191 = 0.0;
for (; (n3_100191 < ((12.0 * many4_100184) + 3.0)); (n3_100191 = (n3_100191 + 1.0))) {
(void)({ const Value t236961 = self; ({ const Value t236962[] = {Value(5.0), Value((X_100180 - num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t236963[] = {Value(1.2), Value(2.6)}; call(G.between4_4566, undefined, t236963, uint32_t(2)); }), Value(1.1)}; invoke(t236961, NM(1018), SITE(147956), t236962, uint32_t(7)); }); });
} }
{ double n3_100192 = 0.0;
for (; (n3_100192 < (16.0 * many4_100184)); (n3_100192 = (n3_100192 + 1.0))) {
(void)({ const Value t236965 = self; ({ const Value t236966[] = {Value((X_100180 - 0.1)), ({ const Value t236967[] = {Value(0.15), Value(0.7)}; call(G.between4_4566, undefined, t236967, uint32_t(2)); }), Value(((-num(({ const Value t236968[] = {Value(0.05), Value(0.35)}; call(G.between4_4566, undefined, t236968, uint32_t(2)); }))) * num(v_100183))), ({ const Value t236969[] = {Value(0.0), Value(5.0)}; call(G.between4_4566, undefined, t236969, uint32_t(2)); }), ({ const Value t236970[] = {Value(0.2), Value(0.6)}; call(G.between4_4566, undefined, t236970, uint32_t(2)); })}; invoke(t236965, NM(3464), SITE(147957), t236966, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(441), SITE(147958)), Value(0.0), 1));
}
// function 139517
Value w16873(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_100225 = c.fn->held_()[0]; const Value l_100223 = c.fn->held_()[1];  Value q2_100230 = c[0]; Value i_100231 = c[1]; 
Value m3_100232 = ({ const Value t237127 = self; ({ const Value t237128[] = {q2_100230}; invoke(t237127, NM(159), SITE(148104), t237128, uint32_t(1)); }); }); bool moves_100233 = (less(m3_100232, Value(0.0), 1) && less(m3_100232, Value(G.WAY4_4596), 0));
double u_100234 = (1.0 - ({ Value t237132 = ({ const Value t237129[] = {m3_100232, Value(0.2), Value((G.OUT4_4590 - 0.5))}; call(G.ease_267, undefined, t237129, uint32_t(3)); }); (num(t237132) * (1.0 - num(({ const Value t237130[] = {m3_100232, Value((({ double t237131 = G.WAY4_4596; (t237131 - G.OUT4_4590); }) + 0.5)), Value((G.WAY4_4596 - 0.2))}; call(G.ease_267, undefined, t237130, uint32_t(3)); })))); })); Value sd_100235 = (less(m3_100232, Value((G.WAY4_4596 / 2.0)), 0) ? get(A3_100225, NM(123), SITE(148105)) : Value((-num(get(A3_100225, NM(123), SITE(148106)))))); Value so_100236 = (less(sd_100235, Value(0.0), 1) ? ({ double t237133 = G.ER_4588; add(Value(t237133), element(get(q2_100230, NM(103), SITE(148107)), 1.0)); }) : Value(({ double t237134 = G.EL_4587; (t237134 - num(element(get(q2_100230, NM(103), SITE(148108)), 1.0))); })));
(void)({ const Value t237135 = l_100223; ({ const Value t237136[] = {({ Obj* t237137 = object(8); copyInto(t237137, q2_100230); t237137->put(NM(80), ({ const Value t237138 = get(q2_100230, NM(80), SITE(148109)); !t237138.none() ? t237138 : i_100231; })); t237137->put(NM(477), ({ const Value t237139[] = {Value(({ double t237143 = ({ Value t237142 = ({ Value t237141 = get(self, NM(81), SITE(148110)); add(t237141, ({ const Value t237140 = get(q2_100230, NM(557), SITE(148111)); truthy(t237140) ? t237140 : Value(0.0); })); }); (num(t237142) - (num(i_100231) * 0.5)); }); (t237143 + (num(m3_100232) * 0.06)); })), ({ Value t237144 = get(self, NM(81), SITE(148112)); add(t237144, element(get(q2_100230, NM(103), SITE(148113)), 0.0)); }), Value(u_100234)}; call(G.mix3_265, undefined, t237139, uint32_t(3)); })); t237137->put(NM(171), ({ const Value t237145[] = {({ const Value t237146 = self; ({ const Value t237147[] = {q2_100230}; invoke(t237146, NM(2236), SITE(148114), t237147, uint32_t(1)); }); }), so_100236, Value(u_100234)}; call(G.mix3_265, undefined, t237145, uint32_t(3)); })); t237137->put(NM(1131), Value((-num(get(A3_100225, NM(123), SITE(148115)))))); t237137->put(NM(496), (moves_100233 ? Value((({ double t237149 = (num(m3_100232) * 2.0); (t237149 / num(({ const Value t237148[] = {get(q2_100230, NM(152), SITE(148116))}; call(G.stride_4597, undefined, t237148, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t237137->put(NM(617), Value((({ Value t237150 = get(q2_100230, NM(296), SITE(148117)); (num(t237150) * (1.0 + (0.35 * num(get(A3_100225, NM(1228), SITE(148118)))))); }) > 2.4))); t237137->put(NM(96), get(q2_100230, NM(3465), SITE(148119))); Value{t237137}; })}; invoke(t237135, NM(2), SITE(148120), t237136, uint32_t(1)); }); });
return undefined;
}
// japan 140699
Value w16899(const Call& c) { (void)c;     Value c2_100307 = c[0]; 
double mid6_100308 = (num(({ Value t237249 = get(c2_100307, NM(486), SITE(148210)); add(t237249, get(c2_100307, NM(101), SITE(148211))); })) / 2.0); Value l_100309 = Value(array());
if (truthy(get(get(c2_100307, NM(329), SITE(148212)), NM(1763), SITE(148213)))) {
(void)({ const Value t237250 = l_100309; ({ const Value t237251[] = {listed({Value(mid6_100308), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w16900, "", 1, {Value(mid6_100308)}, 2))})}; invoke(t237250, NM(2), SITE(148214), t237251, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100307, NM(329), SITE(148215)), NM(1773), SITE(148216)))) {
(void)({ const Value t237252 = l_100309; ({ const Value t237253[] = {listed({Value(mid6_100308), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w16901, "", 1, {Value(mid6_100308)}, 2))})}; invoke(t237252, NM(2), SITE(148217), t237253, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100307, NM(329), SITE(148218)), NM(1774), SITE(148219)))) {
{
Value X_100312 = ({ Value t237255 = get(c2_100307, NM(486), SITE(148220)); add(t237255, Value((({ Value t237254 = get(c2_100307, NM(101), SITE(148221)); (num(t237254) - num(get(c2_100307, NM(486), SITE(148222)))); }) * 0.46))); });
(void)({ const Value t237256 = l_100309; ({ const Value t237257[] = {listed({X_100312, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w16902, "", 1, {X_100312}, 2)), Value(0.0)})}; invoke(t237256, NM(2), SITE(148223), t237257, uint32_t(1)); }); });
}
}
return l_100309;
}
// flat 141776
Value w17034(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_100979 = c.fn->held_()[0];  Value e_101050 = c[0]; 
return listed({({ const Value t239121[] = {get(e_101050, NM(103), SITE(149782))}; call(G.toFro3_4720, undefined, t239121, uint32_t(1)); }), Value((num(side8_100979) * num(({ const Value t239122 = get(e_101050, NM(617), SITE(149783)); !t239122.none() ? t239122 : get(e_101050, NM(493), SITE(149784)); }))))});
}
// function 141965
Value w17072(const Call& c) { (void)c;   const Value X2_101194 = c.fn->held_()[0]; const Value r4_101195 = c.fn->held_()[1];  Value q2_101196 = c[0]; 
return Value((less(X2_101194, Value(((num(get(q2_101196, NM(103), SITE(149855))) - num(r4_101195)) - 20.0)), 1) && less(X2_101194, add(add(get(q2_101196, NM(101), SITE(149856)), r4_101195), Value(20.0)), 0)));
}
// S44 142331
Value f17147(double h0_101537, double h1_101538, Value col_101539, double off3_101540, double off1_101541, Value L5_101469, Value A3_101534, Value B14_101535, Value C7_101478, Value at19_101470, Value o_101511, Value side8_101490, Box* gb_101506, Value g_101504, Box* ga_101505, Value to2_101507) { if (missing(off3_101540)) off3_101540 = 0.0; if (missing(off1_101541)) off1_101541 = off3_101540; 
return ({ const Value t239896 = L5_101469; ({ const Value t239897[] = {f17144(A3_101534, off3_101540, Value(h0_101537), C7_101478, at19_101470, o_101511, side8_101490, gb_101506, g_101504, ga_101505, to2_101507), f17144(B14_101535, off3_101540, Value(h0_101537), C7_101478, at19_101470, o_101511, side8_101490, gb_101506, g_101504, ga_101505, to2_101507), f17144(B14_101535, off1_101541, Value(h1_101538), C7_101478, at19_101470, o_101511, side8_101490, gb_101506, g_101504, ga_101505, to2_101507), f17144(A3_101534, off1_101541, Value(h1_101538), C7_101478, at19_101470, o_101511, side8_101490, gb_101506, g_101504, ga_101505, to2_101507), col_101539, Value(3.0)}; invoke(t239896, NM(1069), SITE(150433), t239897, uint32_t(6)); }); });
}
// line 143811
Value w17317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102685 = c[0]; Value w_102686 = c[1]; Value col_102687 = c[2]; Value a2_102688 = c[3]; 
Value c2_102689 = get(self, NM(186), SITE(153205));
(void)({ const Value t242466 = w_102686; set(c2_102689, NM(290), t242466, SITE(153206)); t242466; });
(void)({ const Value t242469 = ({ const Value t242467 = self; ({ const Value t242468[] = {col_102687, a2_102688}; invoke(t242467, NM(555), SITE(153207), t242468, uint32_t(2)); }); }); set(c2_102689, NM(289), t242469, SITE(153208)); t242469; });
(void)({ const Value t242470 = c2_102689; ({ const Value t242471[] = {p_102685}; invoke(t242470, NM(291), SITE(153209), t242471, uint32_t(1)); }); });
return undefined;
}
// round12 143964
Value w17344(const Call& c) { Globals& G = *now_; (void)c;     Value g_102804 = c[0]; Value y_102805 = c[1]; 
double d_102806 = ({ double t242690 = (num(element(get(g_102804, NM(8), SITE(153360)), 0.0)) - num(y_102805)); Jmax(t242690, (num(y_102805) - num(element(get(g_102804, NM(8), SITE(153361)), 1.0)))); });
return ((d_102806 <= 0.0) ? Value(1.0) : ({ const Value t242691[] = {Value((d_102806 / num(({ const Value t242692 = get(g_102804, NM(670), SITE(153362)); truthy(t242692) ? t242692 : Value(11.0); }))))}; call(G.soft8_4747, undefined, t242691, uint32_t(1)); }));
}
// hex8 144203
Value w17348(const Call& c) { (void)c;     Value s2_102812 = c[0]; 
return ({ const Value t242703 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t242704[] = {Value(function(w17349, "", 1, {s2_102812}, 2))}; invoke(t242703, NM(16), SITE(153370), t242704, uint32_t(1)); }); });
}
// empty 145549
Value w17431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t243166(get(self, NM(3566), SITE(153628))); t243166.next();) { Value q2_103127 = t243166.now();
(void)({ const Value t243167 = self; ({ Arr* t243168 = array(1); spread(t243168, q2_103127); const Value t243168r = invoke(t243167, NM(1177), SITE(153629), t243168->a, uint32_t(t243168->n)); keep(t243168); t243168r; }); });
}
(void)({ const double t243169 = 0.0; set(get(self, NM(3566), SITE(153630)), NM(82), Value(t243169), SITE(153631)); t243169; });
return undefined;
}
// white 146572
Value w17549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103645 = c[0]; 
Value m3_103646 = ({ Value t244526; t244526 = ({ const Value t244527 = get(get(self, NM(522), SITE(154929)), NM(3588), SITE(154930)); if (t244527.none()) goto L244525; get(t244527, NM(3584), SITE(154931)); }); L244525: t244526; }); Value inn_103647 = ({ const Value t244529 = ({ const Value t244528[] = {get(self, NM(4), SITE(154932)), s2_103645}; call(G.underAt_3618, undefined, t244528, uint32_t(2)); }); !truthy(t244529) ? t244529 : m3_103646; }); Value D11_103648 = (truthy(inn_103647) ? ({ const Value t244530 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t244531[] = {Value(function(w17550, "", 1, {m3_103646}, 2))}; invoke(t244530, NM(16), SITE(154933), t244531, uint32_t(1)); }); }) : ({ const Value t244535 = ({ Value t244533; t244533 = ({ const Value t244534 = get(get(self, NM(522), SITE(154934)), NM(3588), SITE(154935)); if (t244534.none()) goto L244532; get(t244534, NM(3589), SITE(154936)); }); L244532: t244533; }); truthy(t244535) ? t244535 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_103649 = Jmax(0.0, (0.46 - num(({ const Value t244536 = global(NM(14), SITE(154937)); ({ Arr* t244537 = array(1); spread(t244537, D11_103648); const Value t244537r = invoke(t244536, NM(130), SITE(154938), t244537->a, uint32_t(t244537->n)); keep(t244537); t244537r; }); }))));
return listed({add(element(D11_103648, 0.0), Value(d_103649)), add(element(D11_103648, 1.0), Value((d_103649 * 0.86))), add(element(D11_103648, 2.0), Value((d_103649 * 0.68)))});
}
// function 148252
Value w17656(const Call& c) { (void)c;     Value s2_104420 = c[0]; 
return Value((num(s2_104420) - std::floor(num(s2_104420))));
}
// function 148297
Value w17663(const Call& c) { (void)c;   const double X_104445 = num(c.fn->held_()[0]);  Value i_104446 = c[0]; 
return Value(((X_104445 > (num(get(i_104446, NM(103), SITE(156810))) - 4.0)) && less(Value(X_104445), add(get(i_104446, NM(101), SITE(156811)), Value(4.0)), 0)));
}
// function 149135
Value w17722(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104688 = c.fn->held_()[0]; const Value s2_104692 = c.fn->held_()[1]; const Value time_104697 = c.fn->held_()[2];   
return ({ const Value t247987 = get(self, NM(606), SITE(157959)); ({ const Value t247988[] = {st6_104688, s2_104692, time_104697}; invoke(t247987, NM(2253), SITE(157960), t247988, uint32_t(3)); }); });
}
// state 150004
Value w17823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 152592
Value w18017(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t252108 = 0.0; set(self, NM(3761), Value(t252108), SITE(161288)); t252108; });
(void)({ const double t252109 = Jmin(num(get(self, NM(164), SITE(161289))), 0.45); set(self, NM(164), Value(t252109), SITE(161290)); t252109; });
return undefined;
}
// broken 152847
Value w18034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106619 = c[0]; Value dt_106620 = c[1]; Value v_106621 = c[2]; 
Value g_106622 = get(self, NM(3459), SITE(161755)); Value x_106623 = get(self, NM(321), SITE(161756)); Value e_106624 = add(x_106623, get(get(self, NM(186), SITE(161757)), NM(2148), SITE(161758))); Value c2_106625 = get(self, NM(2209), SITE(161759));
if (truthy(get(self, NM(2072), SITE(161760)))) {
{
Value b_106627 = get(self, NM(2072), SITE(161761));
(void)({ const Value t252626 = b_106627; const Value t252628 = get(t252626, NM(174), SITE(161762)); const Value t252629 = add(t252628, dt_106620); set(t252626, NM(174), t252629, SITE(161763)); t252629; });
double s3_106628 = std::exp(({ double t252630 = (-num(get(b_106627, NM(174), SITE(161764)))); (t252630 * (equal(get(b_106627, NM(1225), SITE(161765)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_106628 > 0.04)) {
{ Value n3_106629 = ({ const Value t252632 = self; ({ const Value t252633[] = {Value(0.0), Value(((equal(get(b_106627, NM(1225), SITE(161766)), Value(3.0)) ? 12.0 : 34.0) * s3_106628)), dt_106620}; invoke(t252632, NM(669), SITE(161767), t252633, uint32_t(3)); }); });
for (; truthy(({ const double t252634 = num(n3_106629); n3_106629 = Value((t252634 - 1.0)); t252634; })); ) {
(void)({ const Value t252635 = self; ({ const Value t252636[] = {Value((less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_106624, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t252638 = get(g_106622, NM(227), SITE(161768)); (num(t252638) * num(({ const Value t252637[] = {Value(0.3), Value(0.7)}; call(G.between4_4566, undefined, t252637, uint32_t(2)); }))); })), Value(({ double t252639 = (num(v_106621) * 0.8); (t252639 + (num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t252640[] = {Value(0.6), Value(1.8)}; call(G.between4_4566, undefined, t252640, uint32_t(2)); }), ({ const Value t252641[] = {Value(1.2), Value(2.6)}; call(G.between4_4566, undefined, t252641, uint32_t(2)); }), Value((0.8 + (s3_106628 * 0.5)))}; invoke(t252635, NM(1018), SITE(161769), t252636, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_106627, NM(1225), SITE(161770)), Value(1.0)) && less(v_106621, Value(2.0), 1)) && less(get(b_106627, NM(174), SITE(161771)), Value(0.15), 1)) && less(get(b_106627, NM(174), SITE(161772)), Value(2.6), 0)) && ({ Value t252642 = call(G.rnd2_4564, undefined, nullptr, uint32_t(0)); less(t252642, Value(((16.0 * std::exp(((-num(get(b_106627, NM(174), SITE(161773)))) * 0.9))) * num(dt_106620))), 0); }))) {
(void)({ const Value t252643 = self; ({ const Value t252644[] = {get(G.BIT_4572, NM(3461), SITE(161774)), e_106624, Value(0.25), Value((num(v_106621) * num(({ const Value t252645[] = {Value(0.7), Value(1.0)}; call(G.between4_4566, undefined, t252645, uint32_t(2)); })))), ({ const Value t252646[] = {Value((-0.5)), Value(1.5)}; call(G.between4_4566, undefined, t252646, uint32_t(2)); }), ({ const Value t252647[] = {Value(0.02), Value(0.05)}; call(G.between4_4566, undefined, t252647, uint32_t(2)); }), Value(0.03)}; invoke(t252643, NM(3460), SITE(161775), t252644, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2430), SITE(161776)), Value(0.0), 1) && less(v_106621, Value(0.5), 1))) {
{
(void)({ const Value t252650 = ({ const Value t252648 = self; ({ const Value t252649[] = {get(self, NM(3772), SITE(161777)), e_106624, Value((0.35 + (0.5 * num(get(self, NM(2430), SITE(161778)))))), Value(1.0)}; invoke(t252648, NM(986), SITE(161779), t252649, uint32_t(4)); }); }); set(self, NM(3772), t252650, SITE(161780)); t252650; });
(void)({ const double t252652 = Jmax(0.0, ({ Value t252651 = get(self, NM(2430), SITE(161781)); (num(t252651) - (num(dt_106620) * 0.12)); })); set(self, NM(2430), Value(t252652), SITE(161782)); t252652; });
if ((less(get(self, NM(2430), SITE(161783)), Value(0.3), 1) && ({ Value t252653 = call(G.rnd2_4564, undefined, nullptr, uint32_t(0)); less(t252653, Value((num(dt_106620) * 20.0)), 0); }))) {
(void)({ const Value t252654 = self; ({ const Value t252655[] = {Value(3.0), Value((num(e_106624) - 0.5)), Value(0.1), Value((num(v_106621) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t252654, NM(1018), SITE(161784), t252655, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(476), SITE(161785)))) {
{
Value b_106630 = get(self, NM(476), SITE(161786));
(void)({ const Value t252656 = b_106630; const Value t252658 = get(t252656, NM(174), SITE(161787)); const Value t252659 = add(t252658, dt_106620); set(t252656, NM(174), t252659, SITE(161788)); t252659; });
if ((((equal(get(b_106630, NM(1225), SITE(161789)), Value(2.0)) && !truthy(get(b_106630, NM(3784), SITE(161790)))) && less(get(b_106630, NM(174), SITE(161791)), Value(3.0), 0)) && less(v_106621, Value(1.5), 1))) {
{
double a2_106631 = (num(get(self, NM(502), SITE(161792))) * 26.0);
(void)({ const double t252660 = (0.06 + (0.1 * std::fabs(std::sin(a2_106631)))); set(b_106630, NM(8), Value(t252660), SITE(161793)); t252660; });
if ((std::sin(a2_106631) < 0.3)) {
{ Value n3_106632 = ({ const Value t252662 = self; ({ const Value t252663[] = {Value(1.0), Value(90.0), dt_106620}; invoke(t252662, NM(669), SITE(161794), t252663, uint32_t(3)); }); });
for (; truthy(({ const double t252664 = num(n3_106632); n3_106632 = Value((t252664 - 1.0)); t252664; })); ) {
(void)({ const Value t252665 = self; ({ const Value t252666[] = {add(x_106623, Value((num(get(self, NM(435), SITE(161795))) * 0.62))), Value(0.03), Value((num(v_106621) * num(({ const Value t252667[] = {Value(0.5), Value(0.9)}; call(G.between4_4566, undefined, t252667, uint32_t(2)); })))), ({ const Value t252668[] = {Value(0.5), Value(3.2)}; call(G.between4_4566, undefined, t252668, uint32_t(2)); }), ({ const Value t252669[] = {Value(0.2), Value(0.5)}; call(G.between4_4566, undefined, t252669, uint32_t(2)); })}; invoke(t252665, NM(3464), SITE(161796), t252666, uint32_t(5)); }); });
} }
}
(void)({ const Value t252672 = ({ const Value t252670 = self; ({ const Value t252671[] = {get(self, NM(163), SITE(161797)), add(x_106623, Value((num(get(self, NM(435), SITE(161798))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t252670, NM(986), SITE(161799), t252671, uint32_t(4)); }); }); set(self, NM(163), t252672, SITE(161800)); t252672; });
}
} else {
(void)({ const double t252673 = 0.05; set(b_106630, NM(8), Value(t252673), SITE(161801)); t252673; });
}
}
}
if (less(get(self, NM(3759), SITE(161802)), Value(0.0), 1)) {
{
(void)({ const Value t252674 = self; const Value t252676 = get(t252674, NM(3759), SITE(161803)); const double t252677 = (num(t252676) - (num(dt_106620) * 0.5)); set(t252674, NM(3759), Value(t252677), SITE(161804)); t252677; });
{ Value n3_106633 = ({ const Value t252679 = self; ({ const Value t252680[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3759), SITE(161805)))))), dt_106620}; invoke(t252679, NM(669), SITE(161806), t252680, uint32_t(3)); }); });
for (; truthy(({ const double t252681 = num(n3_106633); n3_106633 = Value((t252681 - 1.0)); t252681; })); ) {
(void)({ const Value t252682 = self; ({ const Value t252683[] = {Value((less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t252685 = add(x_106623, Value(({ Value t252684 = get(self, NM(435), SITE(161807)); (num(t252684) * (equal(get(self, NM(2009), SITE(161808)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t252685, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t252686 = (num(v_106621) * 0.7); (t252686 + (num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t252687[] = {Value(0.1), Value(0.9)}; call(G.between4_4566, undefined, t252687, uint32_t(2)); }), ({ const Value t252688[] = {Value(1.2), Value(2.2)}; call(G.between4_4566, undefined, t252688, uint32_t(2)); }), Value(1.1)}; invoke(t252682, NM(1018), SITE(161809), t252683, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2259), SITE(161810)))) {
{
Value b_106634 = get(self, NM(2259), SITE(161811));
(void)({ const Value t252689 = b_106634; const Value t252691 = get(t252689, NM(174), SITE(161812)); const Value t252692 = add(t252691, dt_106620); set(t252689, NM(174), t252692, SITE(161813)); t252692; });
if ((less(v_106621, Value(1.5), 1) && !truthy(c2_106625))) {
{
Value wx_106635 = add(x_106623, (truthy(get(b_106634, NM(81), SITE(161816))) ? get(g_106622, NM(149), SITE(161814)) : get(g_106622, NM(148), SITE(161815))));
{ Value n3_106636 = ({ const Value t252694 = self; ({ const Value t252695[] = {Value(2.0), Value((num(({ const Value t252696[] = {Value((num(v_106621) / 25.0))}; call(G.clamp19_5017, undefined, t252696, uint32_t(1)); })) * 70.0)), dt_106620}; invoke(t252694, NM(669), SITE(161817), t252695, uint32_t(3)); }); });
for (; truthy(({ const double t252697 = num(n3_106636); n3_106636 = Value((t252697 - 1.0)); t252697; })); ) {
(void)({ const Value t252698 = self; ({ const Value t252699[] = {Value((num(wx_106635) - 0.05)), Value(0.03), Value((num(v_106621) * num(({ const Value t252700[] = {Value(0.4), Value(0.85)}; call(G.between4_4566, undefined, t252700, uint32_t(2)); })))), ({ const Value t252701[] = {Value(0.4), Value(4.0)}; call(G.between4_4566, undefined, t252701, uint32_t(2)); }), ({ const Value t252702[] = {Value(0.2), Value(0.55)}; call(G.between4_4566, undefined, t252702, uint32_t(2)); })}; invoke(t252698, NM(3464), SITE(161818), t252699, uint32_t(5)); }); });
} }
if (({ Value t252704 = call(G.rnd2_4564, undefined, nullptr, uint32_t(0)); less(t252704, Value(((num(dt_106620) * num(({ const Value t252703[] = {Value((num(v_106621) / 15.0))}; call(G.clamp19_5017, undefined, t252703, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t252705 = self; ({ const Value t252706[] = {get(G.BIT_4572, NM(1270), SITE(161819)), wx_106635, Value(0.3), Value((num(v_106621) * num(({ const Value t252707[] = {Value(0.4), Value(0.9)}; call(G.between4_4566, undefined, t252707, uint32_t(2)); })))), ({ const Value t252708[] = {Value(1.0), Value(4.0)}; call(G.between4_4566, undefined, t252708, uint32_t(2)); }), ({ const Value t252709[] = {Value(0.06), Value(0.26)}; call(G.between4_4566, undefined, t252709, uint32_t(2)); }), Value(0.045)}; invoke(t252705, NM(3460), SITE(161820), t252706, uint32_t(7)); }); });
}
{ Value n3_106637 = ({ const Value t252711 = self; ({ const Value t252712[] = {Value(3.0), Value(14.0), dt_106620}; invoke(t252711, NM(669), SITE(161821), t252712, uint32_t(3)); }); });
for (; truthy(({ const double t252713 = num(n3_106637); n3_106637 = Value((t252713 - 1.0)); t252713; })); ) {
(void)({ const Value t252714 = self; ({ const Value t252715[] = {Value(0.0), wx_106635, Value(0.08), Value((num(v_106621) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t252714, NM(1018), SITE(161822), t252715, uint32_t(7)); }); });
} }
(void)({ const Value t252718 = ({ const Value t252716 = self; ({ const Value t252717[] = {get(self, NM(3771), SITE(161823)), wx_106635, Value(0.7), Value(2.0)}; invoke(t252716, NM(986), SITE(161824), t252717, uint32_t(4)); }); }); set(self, NM(3771), t252718, SITE(161825)); t252718; });
}
}
}
}
if (less(get(self, NM(3757), SITE(161826)), Value(0.0), 3)) {
{
(void)({ const Value t252719 = self; const Value t252721 = get(t252719, NM(3757), SITE(161827)); const Value t252722 = add(t252721, dt_106620); set(t252719, NM(3757), t252722, SITE(161828)); t252722; });
double s3_106638 = std::exp(((-num(get(self, NM(3757), SITE(161829)))) * 0.3));
if (((s3_106638 > 0.08) && less(get(t_106619, NM(2542), SITE(161830)), Value(0.0), 1))) {
{ Value n3_106639 = ({ const Value t252724 = self; ({ const Value t252725[] = {Value(6.0), Value((42.0 * s3_106638)), dt_106620}; invoke(t252724, NM(669), SITE(161831), t252725, uint32_t(3)); }); });
for (; truthy(({ const double t252726 = num(n3_106639); n3_106639 = Value((t252726 - 1.0)); t252726; })); ) {
(void)({ const Value t252727 = self; ({ const Value t252728[] = {Value(3.0), Value((1.6 + s3_106638)), Value(1.1), Value(1.3)}; invoke(t252727, NM(3781), SITE(161832), t252728, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_106619, NM(2709), SITE(161833)), Value(114.0), 1) && !truthy(({ const Value t252729 = G.AIR_4; ({ const Value t252730[] = {get(self, NM(495), SITE(161834))}; invoke(t252729, NM(84), SITE(161835), t252730, uint32_t(1)); }); }))) && !truthy(c2_106625))) {
{ Value n3_106640 = ({ const Value t252732 = self; ({ const Value t252733[] = {Value(6.0), Value((10.0 + ((num(get(t_106619, NM(2709), SITE(161836))) - 114.0) * 2.0))), dt_106620}; invoke(t252732, NM(669), SITE(161837), t252733, uint32_t(3)); }); });
for (; truthy(({ const double t252734 = num(n3_106640); n3_106640 = Value((t252734 - 1.0)); t252734; })); ) {
(void)({ const Value t252735 = self; ({ const Value t252736[] = {Value(1.0), add(x_106623, (({ Value t252737 = get(get(self, NM(186), SITE(161841)), NM(2148), SITE(161842)); less(t252737, Value((num(get(self, NM(435), SITE(161843))) * 0.45)), 1); }) ? Value((num(get(g_106622, NM(166), SITE(161838))) - 0.35)) : get(get(self, NM(186), SITE(161839)), NM(2148), SITE(161840)))), Value((num(get(g_106622, NM(227), SITE(161844))) * 0.55)), add(v_106621, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t252738[] = {Value(1.5), Value(3.0)}; call(G.between4_4566, undefined, t252738, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t252735, NM(1018), SITE(161845), t252736, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(1124), SITE(161846)), Value(0.0), 1)) {
{
(void)({ const Value t252739 = self; const Value t252741 = get(t252739, NM(1124), SITE(161847)); const double t252742 = (num(t252741) - (num(dt_106620) * 0.3)); set(t252739, NM(1124), Value(t252742), SITE(161848)); t252742; });
{ Value n3_106641 = ({ const Value t252744 = self; ({ const Value t252745[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(1124), SITE(161849)))))), dt_106620}; invoke(t252744, NM(669), SITE(161850), t252745, uint32_t(3)); }); });
for (; truthy(({ const double t252746 = num(n3_106641); n3_106641 = Value((t252746 - 1.0)); t252746; })); ) {
(void)({ const Value t252747 = self; ({ const Value t252748[] = {Value((less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_106624, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_106622, NM(227), SITE(161851))) * 0.6)), Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t252749[] = {Value(1.5), Value(3.0)}; call(G.between4_4566, undefined, t252749, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t252747, NM(1018), SITE(161852), t252748, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3768), SITE(161853)))) {
(void)({ const Value t252751 = ({ const Value t252750 = get(t_106619, NM(1322), SITE(161854)); truthy(t252750) ? t252750 : Value(0.0); }); set(self, NM(1435), t252751, SITE(161855)); t252751; });
}
double s2_106626 = ({ const double t252755 = ({ Value t252754 = ({ const Value t252752 = get(t_106619, NM(1322), SITE(161856)); truthy(t252752) ? t252752 : Value(0.0); }); Jmin(num(t252754), ({ Value t252753 = get(self, NM(1435), SITE(161857)); (num(t252753) * (1.0 - num(get(self, NM(3768), SITE(161858))))); })); }); set(self, NM(1322), Value(t252755), SITE(161859)); t252755; });
if ((s2_106626 > 0.02)) {
{
{ Value n3_106642 = ({ const Value t252757 = self; ({ const Value t252758[] = {Value(7.0), Value((8.0 + (34.0 * s2_106626))), dt_106620}; invoke(t252757, NM(669), SITE(161860), t252758, uint32_t(3)); }); });
for (; truthy(({ const double t252759 = num(n3_106642); n3_106642 = Value((t252759 - 1.0)); t252759; })); ) {
(void)({ const Value t252760 = self; ({ const Value t252761[] = {Value(2.0), add(e_106624, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_106626))))), Value((num(get(g_106622, NM(227), SITE(161861))) * (0.5 + (0.4 * s2_106626)))), Value(({ double t252762 = (num(v_106621) * 0.6); (t252762 + (num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t252763[] = {Value(1.6), Value(3.2)}; call(G.between4_4566, undefined, t252763, uint32_t(2)); }), ({ const Value t252764[] = {Value(1.6), Value(3.0)}; call(G.between4_4566, undefined, t252764, uint32_t(2)); }), Value((0.7 + s2_106626))}; invoke(t252760, NM(1018), SITE(161862), t252761, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(929), SITE(161863))) && less(v_106621, Value(0.5), 0)) && less(get(t_106619, NM(1913), SITE(161864)), Value(4.0), 3))) {
(void)({ const Value t252765 = self; ({ const Value t252766[] = {x_106623}; invoke(t252765, NM(3791), SITE(161865), t252766, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t252772 = ({ const bool t252767 = less(get(self, NM(3768), SITE(161866)), Value(0.9), 1); !t252767 ? Value(t252767) : get(self, NM(929), SITE(161867)); }); !truthy(t252772) ? t252772 : Value(less(({ const Value t252768 = self; const Value t252770 = get(t252768, NM(3767), SITE(161868)); const Value t252771 = add(t252770, dt_106620); set(t252768, NM(3767), t252771, SITE(161869)); t252771; }), Value(14.0), 0)); }))) {
{ Value n3_106643 = ({ const Value t252774 = self; ({ const Value t252775[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3767), SITE(161870)))) / 4.5)))), dt_106620}; invoke(t252774, NM(669), SITE(161871), t252775, uint32_t(3)); }); });
for (; truthy(({ const double t252776 = num(n3_106643); n3_106643 = Value((t252776 - 1.0)); t252776; })); ) {
(void)({ const Value t252777 = self; ({ const Value t252778[] = {Value(1.0), add(e_106624, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_106622, NM(227), SITE(161872))) * 0.6)), Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t252779[] = {Value(0.8), Value(1.6)}; call(G.between4_4566, undefined, t252779, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t252777, NM(1018), SITE(161873), t252778, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// spin 153264
Value f18050(Value q2_106814, Value a2_106815, Value x_106798, Value ox_106806, Value k_106802, Value y_106807) { 
(void)({ const Value t253324 = x_106798; ({ const Value t253325[] = {add(ox_106806, Value((num(q2_106814) * num(k_106802)))), y_106807}; invoke(t253324, NM(187), SITE(162434), t253325, uint32_t(2)); }); });
(void)({ const Value t253326 = x_106798; ({ const Value t253327[] = {a2_106815}; invoke(t253326, NM(279), SITE(162435), t253327, uint32_t(1)); }); });
(void)({ const Value t253328 = x_106798; ({ const Value t253329[] = {Value(({ double t253330 = (-num(ox_106806)); (t253330 - (num(q2_106814) * num(k_106802))); })), Value((-num(y_106807)))}; invoke(t253328, NM(187), SITE(162436), t253329, uint32_t(2)); }); });
return undefined;
}
// pace 154122
Value w18106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107207 = c[0]; Value v_107208 = c[1]; 
Value m3_107209 = get(self, NM(302), SITE(163439));
if (truthy(m3_107209)) {
{
(void)({ const bool t254427 = true; set(self, NM(3080), Value(t254427), SITE(163440)); t254427; });
(void)({ const Value t254428 = x_107207; set(m3_107209, NM(7), t254428, SITE(163441)); t254428; });
(void)({ const Value t254429 = v_107208; set(m3_107209, NM(2876), t254429, SITE(163442)); t254429; });
(void)({ const double t254431 = ({ const double t254430 = 0.0; set(m3_107209, NM(4), Value(t254430), SITE(163443)); t254430; }); set(m3_107209, NM(3830), Value(t254431), SITE(163444)); t254431; });
}
}
return undefined;
}
// ground 154231
Value w18111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107275 = c[0]; Value L5_107276 = c[1]; Value k_107277 = c[2]; Value u_107278 = c[3]; 
Value m3_107279 = get(self, NM(302), SITE(163604)); Value C7_107280 = get(self, NM(186), SITE(163605)); Value v_107281 = get(self, NM(1114), SITE(163606)); double ca_107282 = std::cos(num(get(m3_107279, NM(60), SITE(163607)))); double sa_107283 = std::sin(num(get(m3_107279, NM(60), SITE(163608)))); double slip3_107284 = std::fabs(({ double t254605 = ((-num(get(m3_107279, NM(2876), SITE(163609)))) * sa_107283); (t254605 + (num(get(m3_107279, NM(3830), SITE(163610))) * ca_107282)); })); Value hot3_107285 = (equal(k_107277, TX(5320)) ? ({ const Value t254606[] = {Value((num(v_107281) / 14.0))}; call(G.clamp20_5090, undefined, t254606, uint32_t(1)); }) : ({ const Value t254607[] = {Value((slip3_107284 / 6.0))}; call(G.clamp20_5090, undefined, t254607, uint32_t(1)); }));
if (less(hot3_107285, Value(0.06), 1)) {
{
{ Value i_107286 = ({ const Value t254609 = L5_107276; ({ const Value t254610[] = {Value(3.0), Value((55.0 * num(hot3_107285))), dt_107275}; invoke(t254609, NM(669), SITE(163611), t254610, uint32_t(3)); }); });
for (; truthy(({ const double t254611 = num(i_107286); i_107286 = Value((t254611 - 1.0)); t254611; })); ) {
(void)({ const Value t254612 = L5_107276; ({ const Value t254613[] = {Value(0.0), ({ Value t254614 = get(m3_107279, NM(7), SITE(163612)); add(t254614, Value((num((truthy(double(i32(num(i_107286)) & i32(1.0))) ? get(C7_107280, NM(149), SITE(163613)) : get(C7_107280, NM(148), SITE(163614)))) * ca_107282))); }), Value(0.06), Value((num(get(m3_107279, NM(2876), SITE(163615))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t254615[] = {({ double t254616 = (num(u_107278) * 50.0); add(Value(t254616), i_107286); })}; call(G.rand_5096, undefined, t254615, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_107285))))}; invoke(t254612, NM(1018), SITE(163616), t254613, uint32_t(7)); }); });
} }
}
}
for (Walk t254617(({ const Value t254619 = listed({get(C7_107280, NM(149), SITE(163617)), get(C7_107280, NM(148), SITE(163618))}); invoke(t254619, NM(71), SITE(163619), nullptr, uint32_t(0)); })); t254617.next();) { const Value t254618 = listOf(t254617.now()); Value j_107287 = element(t254618, 0.0); Value d_107288 = element(t254618, 1.0);
for (Walk t254620(listed({Value((-1.0)), Value(1.0)})); t254620.next();) { Value s2_107289 = t254620.now();
{
double o_107290 = ((num(s2_107289) * num(get(C7_107280, NM(4), SITE(163620)))) * 0.42); double X_107291 = (num(({ Value t254621 = get(m3_107279, NM(7), SITE(163621)); add(t254621, Value((num(d_107288) * ca_107282))); })) - (o_107290 * sa_107283)); Value Z7_107292 = add(({ Value t254622 = get(m3_107279, NM(493), SITE(163622)); add(t254622, Value((num(d_107288) * sa_107283))); }), Value((o_107290 * ca_107282))); double n3_107293 = ({ double t254623 = (num(j_107287) * 2.0); (t254623 + (less(s2_107289, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_107294 = element(({ const Value t254625 = self; Value t254624 = get(t254625, NM(1290), SITE(163623)); if (!truthy(t254624)) { t254624 = Value(array()); set(t254625, NM(1290), t254624, SITE(163624)); } t254624; }), n3_107293); Value on14_107295 = ({ const bool t254628 = less(hot3_107285, Value(0.1), 1); t254628 ? Value(t254628) : ({ const Value t254627 = ({ const bool t254626 = equal(k_107277, TX(11934)); !t254626 ? Value(t254626) : j_107287; }); !truthy(t254627) ? t254627 : Value(less(s2_107289, Value(0.0), 1)); }); });
if (truthy(({ const Value t254631 = ({ const Value t254629 = on14_107295; !truthy(t254629) ? t254629 : was_107294; }); !truthy(t254631) ? t254631 : Value((({ double t254630 = (X_107291 - num(element(was_107294, 0.0))); Jhypot(t254630, (num(Z7_107292) - num(element(was_107294, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3828), SITE(163625)), SITE(163626)), Value(700.0), 0)) {
(void)({ const Value t254632 = get(self, NM(3828), SITE(163627)); ({ const Value t254633[] = {listed({element(was_107294, 0.0), element(was_107294, 1.0), Value(X_107291), Z7_107292, Value((equal(k_107277, TX(11934)) ? 0.7 : (0.35 + (0.5 * num(hot3_107285))))), Value((equal(k_107277, TX(11934)) ? 2.0 : 0.0))})}; invoke(t254632, NM(2), SITE(163628), t254633, uint32_t(1)); }); });
}
(void)({ Value t254635 = get(self, NM(1290), SITE(163629)); ({ const Value t254634 = listed({Value(X_107291), Z7_107292}); put(t254635, Value(n3_107293), t254634); t254634; }); });
}
} else {
if ((!truthy(on14_107295) || !truthy(was_107294))) {
(void)({ Value t254637 = get(self, NM(1290), SITE(163630)); ({ const Value t254636 = listed({Value(X_107291), Z7_107292}); put(t254637, Value(n3_107293), t254636); t254636; }); });
}
}
}
}
}
if (truthy(({ const Value t254638 = get(self, NM(3833), SITE(163631)); !truthy(t254638) ? t254638 : Value(less(v_107281, Value(3.0), 1)); }))) {
{ Value i_107296 = ({ const Value t254640 = L5_107276; ({ const Value t254641[] = {Value(1.0), Value((80.0 * num(({ const Value t254642[] = {Value((num(v_107281) / 20.0))}; call(G.clamp20_5090, undefined, t254642, uint32_t(1)); })))), dt_107275}; invoke(t254640, NM(669), SITE(163632), t254641, uint32_t(3)); }); });
for (; truthy(({ const double t254643 = num(i_107296); i_107296 = Value((t254643 - 1.0)); t254643; })); ) {
(void)({ const Value t254644 = L5_107276; ({ const Value t254645[] = {element(get(self, NM(1443), SITE(163633)), 0.0), Value((0.3 + (0.4 * num(({ const Value t254646[] = {({ double t254647 = (num(u_107278) * 60.0); add(Value(t254647), i_107296); })}; call(G.rand_5096, undefined, t254646, uint32_t(1)); }))))), Value(({ Value t254649 = get(m3_107279, NM(2876), SITE(163634)); (num(t254649) * (0.5 + (0.4 * num(({ const Value t254648[] = {add(u_107278, i_107296)}; call(G.rand_5096, undefined, t254648, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t254650[] = {({ double t254651 = (num(u_107278) * 20.0); add(Value(t254651), i_107296); })}; call(G.rand_5096, undefined, t254650, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t254652[] = {i_107296}; call(G.rand_5096, undefined, t254652, uint32_t(1)); })))))}; invoke(t254644, NM(3464), SITE(163635), t254645, uint32_t(5)); }); });
} }
}
if (equal(k_107277, TX(1563))) {
{ Value i_107297 = ({ const Value t254654 = L5_107276; ({ const Value t254655[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_107278)) * 0.32)))), dt_107275}; invoke(t254654, NM(669), SITE(163636), t254655, uint32_t(3)); }); });
for (; truthy(({ const double t254656 = num(i_107297); i_107297 = Value((t254656 - 1.0)); t254656; })); ) {
(void)({ const Value t254657 = L5_107276; ({ const Value t254658[] = {Value((less(({ const Value t254659[] = {({ double t254660 = (num(u_107278) * 70.0); add(Value(t254660), i_107297); })}; call(G.rand_5096, undefined, t254659, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t254661 = get(m3_107279, NM(7), SITE(163637)); add(t254661, get(C7_107280, NM(2148), SITE(163638))); }), Value((num(get(C7_107280, NM(140), SITE(163639))) * 0.5)), Value((num(v_107281) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t254657, NM(1018), SITE(163640), t254658, uint32_t(7)); }); });
} }
}
if ((equal(k_107277, TX(14073)) || equal(k_107277, TX(11934)))) {
{ Value i_107298 = ({ const Value t254663 = L5_107276; ({ const Value t254664[] = {Value(1.0), Value((num(({ const Value t254665[] = {Value((num(v_107281) / 20.0))}; call(G.clamp20_5090, undefined, t254665, uint32_t(1)); })) * 70.0)), dt_107275}; invoke(t254663, NM(669), SITE(163641), t254664, uint32_t(3)); }); });
for (; truthy(({ const double t254666 = num(i_107298); i_107298 = Value((t254666 - 1.0)); t254666; })); ) {
(void)({ const Value t254667 = L5_107276; ({ const Value t254668[] = {({ Value t254669 = get(m3_107279, NM(7), SITE(163642)); add(t254669, (equal(k_107277, TX(11934)) ? get(C7_107280, NM(148), SITE(163643)) : Value(0.0))); }), Value(0.03), Value((num(v_107281) * (0.5 + (0.4 * num(({ const Value t254670[] = {({ double t254671 = (num(u_107278) * 40.0); add(Value(t254671), i_107298); })}; call(G.rand_5096, undefined, t254670, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t254672[] = {({ double t254673 = (num(u_107278) * 17.0); add(Value(t254673), i_107298); })}; call(G.rand_5096, undefined, t254672, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t254674[] = {i_107298}; call(G.rand_5096, undefined, t254674, uint32_t(1)); })))))}; invoke(t254667, NM(3464), SITE(163644), t254668, uint32_t(5)); }); });
} }
}
return undefined;
}
// over_ 154248
Value w18112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_107299 = c[0]; Value L5_107300 = c[1]; 
Value m3_107301 = get(self, NM(302), SITE(163645)); Value C7_107302 = get(self, NM(186), SITE(163646)); double x12_107303 = (num(get(C7_107302, NM(85), SITE(163647))) / 2.0); double hc_107304 = (num(get(C7_107302, NM(140), SITE(163648))) * 0.42); double R22_107305 = (({ double t254675 = Jpow(num(get(C7_107302, NM(85), SITE(163649))), 2.0); (t254675 + Jpow(num(get(C7_107302, NM(140), SITE(163650))), 2.0)); }) / 12.0); Value box11_107306 = listed({listed({Value((-x12_107303)), Value(0.25)}), listed({get(C7_107302, NM(148), SITE(163651)), Value(0.0)}), listed({get(C7_107302, NM(149), SITE(163652)), Value(0.0)}), listed({Value(x12_107303), Value(0.3)}), listed({Value(((-x12_107303) * 0.72)), Value((num(get(C7_107302, NM(140), SITE(163653))) * 0.72))}), listed({Value(((-x12_107303) * 0.25)), get(C7_107302, NM(140), SITE(163654))}), listed({Value((x12_107303 * 0.2)), get(C7_107302, NM(140), SITE(163655))}), listed({Value((x12_107303 * 0.8)), Value((num(get(C7_107302, NM(140), SITE(163656))) * 0.62))})}); double S44_107307 = std::sin(num(get(m3_107301, NM(787), SITE(163657)))); double K2_107308 = std::cos(num(get(m3_107301, NM(787), SITE(163658))));
double low9_107309 = 1000000000.0; double at19_107310 = 0.0;
for (Walk t254676(box11_107306); t254676.next();) { const Value t254677 = listOf(t254676.now()); Value a2_107314 = element(t254677, 0.0); Value b_107315 = element(t254677, 1.0);
{
double y_107316 = ({ double t254678 = (num(a2_107314) * S44_107307); (t254678 + (num(b_107315) * K2_107308)); });
if ((y_107316 < low9_107309)) {
{
(void)(low9_107309 = y_107316);
(void)(at19_107310 = ({ double t254679 = (num(a2_107314) * K2_107308); (t254679 - (num(b_107315) * S44_107307)); }));
}
}
}
}
double cx_107311 = ((-hc_107304) * S44_107307); double d_107312 = (cx_107311 - at19_107310); Value was_107313 = get(self, NM(191), SITE(163659));
(void)({ const double t254680 = (-low9_107309); set(self, NM(882), Value(t254680), SITE(163660)); t254680; });
(void)({ const Value t254681 = m3_107301; const Value t254683 = get(t254681, NM(3831), SITE(163661)); const Value t254684 = add(t254683, Value(((((-G.G17_5095) * d_107312) / ((R22_107305 + (d_107312 * d_107312)) + ((hc_107304 * hc_107304) * 0.5))) * num(h4_107299)))); set(t254681, NM(3831), t254684, SITE(163662)); t254684; });
if ((!truthy(get(self, NM(993), SITE(163663))) && less(get(m3_107301, NM(787), SITE(163664)), Value(1.35), 0))) {
(void)({ const Value t254685 = m3_107301; const Value t254687 = get(t254685, NM(3831), SITE(163665)); const Value t254688 = add(t254687, Value((6.5 * num(h4_107299)))); set(t254685, NM(3831), t254688, SITE(163666)); t254688; });
}
if ((!equal(was_107313, ({ 0.0; undefined; })) && (std::fabs((at19_107310 - num(was_107313))) > 0.5))) {
{
(void)({ const Value t254689 = m3_107301; const Value t254691 = get(t254689, NM(3831), SITE(163667)); const double t254692 = (num(t254691) * 0.52); set(t254689, NM(3831), Value(t254692), SITE(163668)); t254692; });
if (less(get(m3_107301, NM(787), SITE(163669)), Value(1.2), 1)) {
{
(void)({ const double t254693 = 1.0; set(self, NM(993), Value(t254693), SITE(163670)); t254693; });
{ double i_107317 = 0.0;
for (; (i_107317 < 6.0); (i_107317 = (i_107317 + 1.0))) {
(void)({ const Value t254695 = L5_107300; ({ const Value t254696[] = {Value(5.0), ({ Value t254697 = get(m3_107301, NM(7), SITE(163671)); add(t254697, Value(at19_107310)); }), Value(0.05), Value((num(get(m3_107301, NM(2876), SITE(163672))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t254695, NM(1018), SITE(163673), t254696, uint32_t(7)); }); });
} }
{ double i_107318 = 0.0;
for (; (i_107318 < 5.0); (i_107318 = (i_107318 + 1.0))) {
(void)({ const Value t254699 = L5_107300; ({ const Value t254700[] = {((i_107318 < 3.0) ? get(G.BIT_4572, NM(3457), SITE(163674)) : get(G.BIT_4572, NM(228), SITE(163675))), ({ Value t254701 = get(m3_107301, NM(7), SITE(163676)); add(t254701, Value(at19_107310)); }), Value(0.3), Value(({ Value t254703 = get(m3_107301, NM(2876), SITE(163677)); (num(t254703) * (0.4 + (0.5 * num(({ const Value t254702[] = {Value(i_107318)}; call(G.rand_5096, undefined, t254702, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t254704[] = {Value((i_107318 + 3.0))}; call(G.rand_5096, undefined, t254704, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t254705[] = {Value(i_107318)}; call(G.rand_5096, undefined, t254705, uint32_t(1)); }))))), Value(0.04)}; invoke(t254699, NM(3460), SITE(163678), t254700, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t254706 = at19_107310; set(self, NM(191), Value(t254706), SITE(163679)); t254706; });
(void)({ const Value t254707 = m3_107301; const Value t254709 = get(t254707, NM(787), SITE(163680)); const Value t254710 = add(t254709, Value((num(get(m3_107301, NM(3831), SITE(163681))) * num(h4_107299)))); set(t254707, NM(787), t254710, SITE(163682)); t254710; });
(void)({ const Value t254711 = m3_107301; const Value t254713 = get(t254711, NM(3831), SITE(163683)); const double t254714 = (num(t254713) * (1.0 - (0.6 * num(h4_107299)))); set(t254711, NM(3831), Value(t254714), SITE(163684)); t254714; });
(void)({ const double t254717 = Jmax(0.0, ({ Value t254716 = get(m3_107301, NM(2876), SITE(163685)); (num(t254716) - (({ double t254715 = (truthy(get(self, NM(993), SITE(163686))) ? 0.42 : 0.05); (t254715 * G.G17_5095); }) * num(h4_107299))); })); set(m3_107301, NM(2876), Value(t254717), SITE(163687)); t254717; });
(void)({ const Value t254718 = m3_107301; const Value t254720 = get(t254718, NM(7), SITE(163688)); const Value t254721 = add(t254720, Value((num(get(m3_107301, NM(2876), SITE(163689))) * num(h4_107299)))); set(t254718, NM(7), t254721, SITE(163690)); t254721; });
return undefined;
}
// called 155950
Value w18277(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108181 = c[0]; 
return ({ const Value t257255 = ({ const Value t257254[] = {get(c2_108181, NM(495), SITE(166178))}; call(G.own7_5154, undefined, t257254, uint32_t(1)); }); truthy(t257255) ? t257255 : get(get(c2_108181, NM(1270), SITE(166179)), NM(91), SITE(166180)); });
}
// function 156219
Value w18315(const Call& c) { (void)c;   const Value u_108278 = c.fn->held_()[0];  Value b2_108282 = c[0]; 
bool on14_108283 = equal(b2_108282, u_108278);
(void)({ const Value t257634 = get(b2_108282, NM(18), SITE(166581)); ({ const Value t257635[] = {TX(2612), Value(!!on14_108283)}; invoke(t257634, NM(19), SITE(166582), t257635, uint32_t(2)); }); });
(void)({ const Value t257636 = b2_108282; ({ const Value t257637[] = {TX(5169), Value(on14_108283)}; invoke(t257636, NM(106), SITE(166583), t257637, uint32_t(2)); }); });
return undefined;
}
// who 156901
Value w18366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_108424 = c[0]; 
return ({ const Value t257950 = get(get(self, NM(542), SITE(166886)), NM(3917), SITE(166887)); ({ const Value t257951[] = {Value(function(w18367, "", 1, {no_108424}, 2))}; invoke(t257950, NM(208), SITE(166888), t257951, uint32_t(1)); }); });
}
// ease13 157230
Value w18389(const Call& c) { Globals& G = *now_; (void)c;     Value x_108528 = c[0]; Value a2_108529 = c[1]; Value b_108530 = c[2]; 
(void)(x_108528 = ({ const Value t258372[] = {Value(({ double t258373 = (num(x_108528) - num(a2_108529)); (t258373 / (num(b_108530) - num(a2_108529))); }))}; call(G.clamp24_5228, undefined, t258372, uint32_t(1)); }));
return Value(({ double t258375 = ({ Value t258374 = x_108528; (num(t258374) * num(x_108528)); }); (t258375 * (3.0 - (2.0 * num(x_108528)))); }));
}
// nudged 157377
Value w18396(const Call& c) { (void)c;     Value W9_108550 = c[0]; Value d_108551 = c[1]; Value v_108552 = c[2]; 
if (((num(get(W9_108550, NM(850), SITE(167341))) * num(d_108551)) >= 0.0)) {
return undefined;
}
(void)({ const Value t258401 = W9_108550; const Value t258403 = get(t258401, NM(850), SITE(167342)); const double t258404 = (num(t258403) * 0.3); set(t258401, NM(850), Value(t258404), SITE(167343)); t258404; });
(void)({ const Value t258405 = W9_108550; const Value t258407 = get(t258405, NM(671), SITE(167344)); const double t258408 = (num(t258407) * 0.96); set(t258405, NM(671), Value(t258408), SITE(167345)); t258408; });
(void)({ const double t258411 = ({ double t258410 = (-num(({ Value t258409 = get(W9_108550, NM(850), SITE(167346)); add(t258409, Value((num(v_108552) * std::sin(num(get(W9_108550, NM(671), SITE(167347))))))); }))); (t258410 / std::cos(num(get(W9_108550, NM(671), SITE(167348))))); }); set(W9_108550, NM(4), Value(t258411), SITE(167349)); t258411; });
return undefined;
}
// clamp25 157386
Value w18397(const Call& c) { (void)c;     Value x_108553 = c[0]; Value t258412 = c[1]; if (t258412.undef()) t258412 = Value(0.0); Value a2_108554 = t258412; Value t258413 = c[2]; if (t258413.undef()) t258413 = Value(1.0); Value b_108555 = t258413; 
return (less(x_108553, a2_108554, 0) ? a2_108554 : (less(x_108553, b_108555, 1) ? b_108555 : x_108553));
}
// hour 158635
Value w18510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_109089 = get(get(self, NM(60), SITE(168776)), NM(3860), SITE(168777)); Value k_109090 = ({ const Value t259909 = listed({get(get(t_109089, NM(76), SITE(168778)), NM(488), SITE(168779)), get(get(t_109089, NM(76), SITE(168780)), NM(693), SITE(168781)), get(get(get(self, NM(60), SITE(168782)), NM(3859), SITE(168783)), NM(80), SITE(168784))}); invoke(t259909, NM(17), SITE(168785), nullptr, uint32_t(0)); });
if (!equal(({ Value t259911; t259911 = ({ const Value t259912 = get(self, NM(602), SITE(168786)); if (t259912.none()) goto L259910; get(t259912, NM(152), SITE(168787)); }); L259910: t259911; }), k_109090)) {
{
(void)({ const Value t259913 = t_109089; invoke(t259913, NM(137), SITE(168788), nullptr, uint32_t(0)); });
Value h4_109091 = ({ const Value t259915 = get(t_109089, NM(488), SITE(168789)); !t259915.none() ? t259915 : ({ const Value t259914 = t_109089; invoke(t259914, NM(1143), SITE(168790), nullptr, uint32_t(0)); }); });
(void)({ const Value t259917 = made(SHAPE(2556), {k_109090, Value((Jround((Jmod((Jmod(num(h4_109091), 24.0) + 24.0), 24.0) * 10.0)) / 10.0)), (({ Value t259916 = get(get(t_109089, NM(76), SITE(168793)), NM(693), SITE(168794)); equal(t259916, Value(G.LIVE2_2350)); }) ? Value(0.0) : get(get(t_109089, NM(76), SITE(168791)), NM(693), SITE(168792)))}); set(self, NM(602), t259917, SITE(168795)); t259917; });
}
}
return get(self, NM(602), SITE(168796));
}
// constructor 158885
Value w18539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_109209 = c[0]; Value t260228 = c[1]; if (t260228.undef()) t260228 = Value(object()); const Value t260229 = t260228; needObject(t260229); Value t260230 = get(t260229, NM(1388), SITE(169246)); if (t260230.undef()) t260230 = get(global(NM(14), SITE(169247)), NM(1388), SITE(169248)); Value random_109210 = t260230; Value t260231 = get(t260229, NM(2103), SITE(169249)); if (t260231.undef()) t260231 = null; Value log_109211 = t260231; 
(void)({ const Value t260232 = host5_109209; set(self, NM(140), t260232, SITE(169250)); t260232; });
(void)({ const Value t260233 = random_109210; set(self, NM(1387), t260233, SITE(169251)); t260233; });
(void)({ const Value t260234 = log_109211; set(self, NM(2103), t260234, SITE(169252)); t260234; });
(void)({ const Value t260235 = Value(array()); set(self, NM(3991), t260235, SITE(169253)); t260235; });
(void)({ const Value t260236 = Value(object()); set(self, NM(1630), t260236, SITE(169254)); t260236; });
(void)({ const Value t260237 = construct(global(NM(679), SITE(169255)), nullptr, uint32_t(0)); set(self, NM(3260), t260237, SITE(169256)); t260237; });
(void)({ const Value t260238 = Value(object()); set(self, NM(1516), t260238, SITE(169257)); t260238; });
(void)({ const double t260239 = 0.7; set(self, NM(2549), Value(t260239), SITE(169258)); t260239; });
(void)({ const double t260240 = 0.6; set(self, NM(3992), Value(t260240), SITE(169259)); t260240; });
(void)({ const double t260241 = 0.5; set(self, NM(110), Value(t260241), SITE(169260)); t260241; });
(void)({ const Value t260242 = TX(3560); set(self, NM(1225), t260242, SITE(169261)); t260242; });
(void)({ const double t260243 = 0.0; set(self, NM(3993), Value(t260243), SITE(169262)); t260243; });
(void)({ const double t260244 = 0.0; set(self, NM(1141), Value(t260244), SITE(169263)); t260244; });
(void)({ const double t260245 = 402.0; set(self, NM(1853), Value(t260245), SITE(169264)); t260245; });
(void)({ const double t260246 = 0.0; set(self, NM(956), Value(t260246), SITE(169265)); t260246; });
(void)({ const double t260247 = 0.0; set(self, NM(174), Value(t260247), SITE(169266)); t260247; });
(void)({ const double t260248 = 0.0; set(self, NM(617), Value(t260248), SITE(169267)); t260248; });
(void)({ const Value t260249 = Value(object()); set(self, NM(3180), t260249, SITE(169268)); t260249; });
(void)({ const Value t260250 = Value(object()); set(self, NM(723), t260250, SITE(169269)); t260250; });
(void)({ const Value t260251 = Value(object()); set(self, NM(3994), t260251, SITE(169270)); t260251; });
(void)({ const Value t260252 = Value(array()); set(self, NM(3995), t260252, SITE(169271)); t260252; });
(void)({ const Value t260253 = Value(object()); set(self, NM(801), t260253, SITE(169272)); t260253; });
(void)({ const Value t260254 = Value(object()); set(self, NM(2252), t260254, SITE(169273)); t260254; });
(void)({ const Value t260255 = Value(object()); set(self, NM(756), t260255, SITE(169274)); t260255; });
(void)({ const Value t260256 = Value(array()); set(self, NM(1478), t260256, SITE(169275)); t260256; });
(void)({ const Value t260257 = Value(array()); set(self, NM(142), t260257, SITE(169276)); t260257; });
(void)({ const double t260258 = 0.2; set(self, NM(3996), Value(t260258), SITE(169277)); t260258; });
(void)({ const double t260259 = 0.0; set(self, NM(3997), Value(t260259), SITE(169278)); t260259; });
(void)({ const double t260260 = 0.0; set(self, NM(2378), Value(t260260), SITE(169279)); t260260; });
(void)({ const double t260261 = 0.0; set(self, NM(3998), Value(t260261), SITE(169280)); t260261; });
(void)({ const Value t260262 = made(SHAPE(2563), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(3025), t260262, SITE(169281)); t260262; });
(void)({ const Value t260263 = self; invoke(t260263, NM(1394), SITE(169282), nullptr, uint32_t(0)); });
(void)({ const double t260264 = 6.0; set(self, NM(4003), Value(t260264), SITE(169283)); t260264; });
return self;
}
// G23 159693
Value f18622(double v_109464, Value c2_109449) { 
Value g_109465 = ({ const Value t261482 = c2_109449; invoke(t261482, NM(4056), SITE(170431), nullptr, uint32_t(0)); });
(void)({ const double t261483 = v_109464; set(get(g_109465, NM(870), SITE(170432)), NM(114), Value(t261483), SITE(170433)); t261483; });
return g_109465;
}
// function 159920
Value w18648(const Call& c) { (void)c;     Value e_109545 = c[0]; 
return Value(({ double t261765 = ({ double t261764 = ({ Value t261761 = ({ const Value t261757 = e_109545; ({ const Value t261758[] = {TX(2054), TX(179), TX(492), TX(14433)}; invoke(t261757, NM(81), SITE(170702), t261758, uint32_t(4)); }); }); (num(t261761) * ({ double t261760 = ({ double t261759 = (num(get(e_109545, NM(4076), SITE(170703))) * 1.5); (t261759 + (num(get(e_109545, NM(426), SITE(170704))) * 2.0)); }); (t261760 + (0.22 * num(get(e_109545, NM(576), SITE(170705))))); })); }); (t261764 * (0.25 + (0.75 * num(({ const Value t261762 = e_109545; ({ const Value t261763[] = {Value(248.0), Value(180.0)}; invoke(t261762, NM(678), SITE(170706), t261763, uint32_t(2)); }); }))))); }); (t261765 * double(less(get(e_109545, NM(140), SITE(170707)), Value(1900.0), 0))); }));
}
// function 159935
Value w18663(const Call& c) { Globals& G = *now_; (void)c;     Value e_109560 = c[0]; 
return Value((({ double t261895 = ({ Value t261892 = ({ const Value t261889[] = {e_109560, TX(2213), TX(14436)}; call(G.at16_5343, undefined, t261889, uint32_t(3)); }); (num(t261892) * num(({ Value t261891 = ({ Value t261890 = get(e_109560, NM(607), SITE(170771)); add(t261890, get(e_109560, NM(426), SITE(170772))); }); add(t261891, get(e_109560, NM(4076), SITE(170773))); }))); }); (t261895 * num(({ const Value t261893 = e_109560; ({ const Value t261894[] = {Value(78.0), Value(172.0)}; invoke(t261893, NM(678), SITE(170774), t261894, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159974
Value w18699(const Call& c) { Globals& G = *now_; (void)c;     Value e_109596 = c[0]; 
return Value(({ double t262192 = ({ double t262189 = ({ Value t262186 = ({ const Value t262184[] = {e_109596, TX(12804), TX(14446), TX(14444), TX(1948)}; call(G.at16_5343, undefined, t262184, uint32_t(5)); }); (num(t262186) * (truthy(({ const Value t262185 = get(e_109596, NM(1445), SITE(170917)); truthy(t262185) ? t262185 : Value(less(get(e_109596, NM(489), SITE(170918)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t262189 * num(({ Value t262188 = ({ Value t262187 = get(e_109596, NM(607), SITE(170919)); add(t262187, get(e_109596, NM(426), SITE(170920))); }); add(t262188, Value((0.5 * num(get(e_109596, NM(576), SITE(170921)))))); }))); }); (t262192 * num(({ const Value t262190 = e_109596; ({ const Value t262191[] = {Value(95.0), Value(255.0)}; invoke(t262190, NM(678), SITE(170922), t262191, uint32_t(2)); }); }))); }));
}
// function 160002
Value w18726(const Call& c) { Globals& G = *now_; (void)c;     Value e_109623 = c[0]; 
return Value((({ double t262365 = ({ Value t262362 = ({ Value t262359 = ({ const Value t262357[] = {e_109623, TX(2100), TX(14450), TX(13073), TX(14452)}; call(G.at16_5343, undefined, t262357, uint32_t(5)); }); add(t262359, Value((0.5 * num(({ const Value t262358[] = {e_109623, TX(14451), TX(492)}; call(G.at16_5343, undefined, t262358, uint32_t(3)); }))))); }); (num(t262362) * num(({ const Value t262360 = e_109623; ({ const Value t262361[] = {Value((-1.0)), Value(4.0)}; invoke(t262360, NM(651), SITE(170996), t262361, uint32_t(2)); }); }))); }); (t262365 * num(({ const Value t262363 = e_109623; ({ const Value t262364[] = {Value(235.0), Value(95.0)}; invoke(t262363, NM(678), SITE(170997), t262364, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160060
Value w18779(const Call& c) { Globals& G = *now_; (void)c;     Value e_109676 = c[0]; 
return Value(({ double t262729 = ({ Value t262725 = get(e_109676, NM(1748), SITE(171166)); (num(t262725) * (1.0 - num(({ const Value t262724[] = {get(e_109676, NM(490), SITE(171167)), Value((-7.0)), Value((-3.0))}; call(G.up3_5341, undefined, t262724, uint32_t(3)); })))); }); (t262729 * num(({ Value t262728 = ({ Value t262727 = ({ double t262726 = (0.4 * num(get(e_109676, NM(576), SITE(171168)))); add(Value(t262726), get(e_109676, NM(426), SITE(171169))); }); add(t262727, get(e_109676, NM(607), SITE(171170))); }); add(t262728, get(e_109676, NM(4076), SITE(171171))); }))); }));
}
// function 160099
Value w18816(const Call& c) { Globals& G = *now_; (void)c;     Value e_109713 = c[0]; 
return Value(({ double t263055 = ({ Value t263052 = ({ const Value t263049 = e_109713; ({ const Value t263050[] = {TX(628), TX(3653)}; invoke(t263049, NM(81), SITE(171309), t263050, uint32_t(2)); }); }); (num(t263052) * num(({ const Value t263051[] = {e_109713, Value(18.6), Value(21.0)}; call(G.hours_5344, undefined, t263051, uint32_t(3)); }))); }); (t263055 * num(({ const Value t263053 = e_109713; ({ const Value t263054[] = {Value(186.0), Value(236.0)}; invoke(t263053, NM(678), SITE(171310), t263054, uint32_t(2)); }); }))); }));
}
// function 160142
Value w18849(const Call& c) { Globals& G = *now_; (void)c;     Value e_109749 = c[0]; 
return Value(({ Value t263182 = ({ const Value t263181[] = {get(e_109749, NM(578), SITE(171384)), Value(2.0), Value(5.0)}; call(G.up3_5341, undefined, t263181, uint32_t(3)); }); (num(t263182) * num(get(e_109749, NM(576), SITE(171385)))); }));
}
// function 160226
Value w18884(const Call& c) { (void)c;     Value e_109789 = c[0]; 
return Value((({ double t263338 = ({ Value t263336 = ({ const Value t263332 = e_109789; ({ const Value t263333[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t263332, NM(678), SITE(171444), t263333, uint32_t(3)); }); }); (num(t263336) * num(({ const Value t263334 = e_109789; ({ const Value t263335[] = {TX(265), TX(14437), TX(179)}; invoke(t263334, NM(81), SITE(171445), t263335, uint32_t(3)); }); }))); }); (t263338 * num(({ Value t263337 = get(e_109789, NM(576), SITE(171446)); add(t263337, get(e_109789, NM(426), SITE(171447))); }))); }) * 0.7));
}
// function 160262
Value w18919(const Call& c) { (void)c;     Value e_109824 = c[0]; 
return Value(({ double t263600 = ({ double t263597 = ({ double t263594 = (truthy(({ const Value t263592 = get(e_109824, NM(1445), SITE(171587)); truthy(t263592) ? t263592 : Value(less(get(e_109824, NM(489), SITE(171588)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t263594 * num(({ Value t263593 = get(e_109824, NM(607), SITE(171589)); add(t263593, Value((0.8 * num(get(e_109824, NM(426), SITE(171590)))))); }))); }); (t263597 * num(({ const Value t263595 = e_109824; ({ const Value t263596[] = {Value(180.0), Value(265.0)}; invoke(t263595, NM(678), SITE(171591), t263596, uint32_t(2)); }); }))); }); (t263600 * num(({ const Value t263598 = e_109824; ({ const Value t263599[] = {TX(14439), TX(636), TX(26)}; invoke(t263598, NM(81), SITE(171592), t263599, uint32_t(3)); }); }))); }));
}
// function 160266
Value w18921(const Call& c) { (void)c;     Value e_109826 = c[0]; 
return Value(({ Value t263614 = ({ const Value t263610 = e_109826; ({ const Value t263611[] = {TX(492), TX(628), TX(13077), TX(179)}; invoke(t263610, NM(81), SITE(171597), t263611, uint32_t(4)); }); }); (num(t263614) * num(({ const Value t263612 = e_109826; ({ const Value t263613[] = {Value((-2.0)), Value(3.0)}; invoke(t263612, NM(651), SITE(171598), t263613, uint32_t(2)); }); }))); }));
}
// sun_ 160439
Value w19022(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_109937 = c.fn->held_()[0];  Value a3_109947 = c[0]; Value b_109948 = c[1]; 
return ({ const Value t264406[] = {sun_109937, a3_109947, b_109948}; call(G.up4_5363, undefined, t264406, uint32_t(3)); });
}
// function 160963
Value w19091(const Call& c) { (void)c;   const Value i_110221 = c.fn->held_()[0]; const Value T6_110222 = c.fn->held_()[1];  Value q3_110236 = c[0]; 
return Value(((equal(get(q3_110236, NM(478), SITE(173096)), TX(14516)) && ({ double t265443 = std::fabs(({ Value t265442 = get(q3_110236, NM(103), SITE(173097)); (num(t265442) - num(get(i_110221, NM(103), SITE(173098)))); })); (t265443 < (num(get(T6_110222, NM(527), SITE(173099))) / 2.0)); })) && ({ Value t265444 = get(q3_110236, NM(493), SITE(173100)); less(t265444, Value((num(get(i_110221, NM(493), SITE(173101))) - 60.0)), 1); })));
}
// function 161077
Value w19100(const Call& c) { (void)c;     Value v_110252 = c[0]; 
return made(SHAPE(2617), {get(get(v_110252, NM(124), SITE(173148)), NM(296), SITE(173149)), get(get(v_110252, NM(124), SITE(173150)), NM(4100), SITE(173151))});
}
// function 162415
Value w19245(const Call& c) { (void)c;     Value w_110835 = c[0]; 
return Value(!equal(w_110835, TX(1971)));
}
// function 162599
Value w19293(const Call& c) { (void)c;   const Value ago_110960 = c.fn->held_()[0]; const Value old3_110961 = c.fn->held_()[1]; const Value past_110958 = c.fn->held_()[2]; const double rare4_110959 = num(c.fn->held_()[3]);  Value c2_110981 = c[0]; 
return Value(less(Value(f19291(c2_110981, past_110958, rare4_110959)), old3_110961, 3));
}
// function 162610
Value w19297(const Call& c) { (void)c;   const Value g_110985 = c.fn->held_()[0];  Value v_110986 = c[0]; 
return element(v_110986, g_110985);
}
// function 164493
Value w19500(const Call& c) { (void)c;     Value q2_111974 = c[0]; 
return lengthOf(get(q2_111974, NM(505), SITE(177842)), SITE(177843));
}
// function 164833
Value w19538(const Call& c) { (void)c;     Value v_112253 = c[0]; 
return Value((num(v_112253) * 255.0));
}
// function 167326
Value w19730(const Call& c) { (void)c;   const Value s0_113170 = c.fn->held_()[0]; const Value type_113167 = c.fn->held_()[1];  Value i_113177 = c[0]; 
return Value((({ Value t274266 = get(i_113177, NM(103), SITE(181109)); less(t274266, Value((num(s0_113170) - 400.0)), 1); }) && ((equal(get(i_113177, NM(83), SITE(181110)), TX(775)) || equal(get(i_113177, NM(83), SITE(181111)), TX(492))) || (equal(type_113167, TX(948)) && equal(get(i_113177, NM(83), SITE(181112)), TX(61))))));
}
// open 167441
Value w19742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double race2_113202 = (truthy(({ const Value t274413 = get(self, NM(2539), SITE(181328)); truthy(t274413) ? t274413 : ({ Value t274411; t274411 = ({ const Value t274412 = get(self, NM(1123), SITE(181329)); if (t274412.none()) goto L274410; get(t274412, NM(680), SITE(181330)); }); L274410: t274411; }); })) ? 1.0 : (truthy(get(self, NM(2651), SITE(181327))) ? 2.0 : 0.0));
Value yard3_113203 = null;
if (truthy(({ const Value t274418 = ({ const Value t274416 = ({ const Value t274415 = ({ const Value t274414 = get(self, NM(500), SITE(181331)); !truthy(t274414) ? t274414 : Value(!truthy(get(self, NM(2539), SITE(181332)))); }); !truthy(t274415) ? t274415 : Value(!truthy(get(self, NM(1123), SITE(181333)))); }); !truthy(t274416) ? t274416 : Value(!truthy(get(get(self, NM(500), SITE(181334)), NM(482), SITE(181335)))); }); !truthy(t274418) ? t274418 : Value(!equal(({ const Value t274417 = get(get(self, NM(500), SITE(181336)), NM(680), SITE(181337)); truthy(t274417) ? t274417 : Value(0.0); }), Value(race2_113202))); }))) {
{
(void)({ const Value t274419 = self; ({ const Value t274420[] = {Value(true)}; invoke(t274419, NM(35), SITE(181338), t274420, uint32_t(1)); }); });
(void)({ const Value t274421 = null; set(self, NM(500), t274421, SITE(181339)); t274421; });
if (truthy(({ Value t274423; t274423 = ({ const Value t274424 = get(self, NM(1102), SITE(181340)); if (t274424.none()) goto L274422; get(t274424, NM(664), SITE(181341)); }); L274422: t274423; }))) {
(void)(yard3_113203 = get(self, NM(1102), SITE(181342)));
}
}
}
if (!truthy(get(self, NM(500), SITE(181343)))) {
{
(void)({ const Value t274426 = ({ const Value t274425 = get(get(self, NM(400), SITE(181344)), NM(492), SITE(181345)); !t274425.none() ? t274425 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(492), t274426, SITE(181346)); t274426; });
(void)({ const Value t274439 = ({ const Value t274438 = ({ Value t274428; t274428 = ({ const Value t274429 = get(self, NM(1123), SITE(181347)); if (t274429.none()) goto L274427; get(t274429, NM(576), SITE(181348)); }); L274427: t274428; }); !t274438.none() ? t274438 : (equal(get(get(self, NM(76), SITE(181355)), NM(1464), SITE(181356)), Value(5.0)) ? ({ const Value t274431 = self; Value t274430 = get(t274431, NM(1119), SITE(181349)); if (t274430.none()) { t274430 = ({ const Value t274435 = ({ Value t274433; t274433 = ({ const Value t274434 = get(self, NM(158), SITE(181351)); if (t274434.none()) goto L274432; get(t274434, NM(576), SITE(181352)); }); L274432: t274433; }); truthy(t274435) ? t274435 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t274431, NM(1119), t274430, SITE(181350)); } t274430; }) : ({ const Value t274437 = ({ Value t274436 = G.DAY2_5574; element(t274436, get(get(self, NM(76), SITE(181353)), NM(1464), SITE(181354))); }); truthy(t274437) ? t274437 : call(G.today_5576, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(576), t274439, SITE(181357)); t274439; });
(void)({ const Value t274443 = ({ Value t274442 = get(self, NM(492), SITE(181358)); f669(t274442, ({ Obj* t274440 = object(3); t274440->put(NM(576), get(self, NM(576), SITE(181359))); t274440->put(NM(104), ({ Value t274441 = G.LANDS2_4141; element(t274441, get(get(self, NM(76), SITE(181360)), NM(104), SITE(181361))); })); copyInto(t274440, (truthy(race2_113202) ? made(SHAPE(2742), {Value(race2_113202)}) : Value(object()))); Value{t274440}; })); }); set(self, NM(500), t274443, SITE(181362)); t274443; });
Value map_113204 = ({ const Value t274445 = get(({ Value t274444 = G.LANDS2_4141; element(t274444, get(get(self, NM(76), SITE(181363)), NM(104), SITE(181364))); }), NM(16), SITE(181365)); truthy(t274445) ? t274445 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(400), SITE(181366)), NM(103), SITE(181367)), null) && !equal(({ const Value t274446 = get(get(self, NM(400), SITE(181368)), NM(16), SITE(181369)); truthy(t274446) ? t274446 : Value(1.0); }), map_113204))) {
(void)({ const double t274448 = ({ Value t274447 = get(self, NM(500), SITE(181370)); f665(t274447, get(self, NM(1912), SITE(181371))); }); set(self, NM(1912), Value(t274448), SITE(181372)); t274448; });
}
(void)({ const Value t274451 = ({ const Value t274450 = yard3_113203; truthy(t274450) ? t274450 : ({ const Value t274449[] = {get(self, NM(500), SITE(181373))}; construct(G.Dock_5483, t274449, uint32_t(1)); }); }); set(self, NM(1102), t274451, SITE(181374)); t274451; });
(void)({ Value t274453 = get(self, NM(1102), SITE(181376)); ({ const Value t274452 = get(self, NM(500), SITE(181375)); set(t274453, NM(4), t274452, SITE(181377)); t274452; }); });
(void)({ const Value t274454 = self; ({ const Value t274455[] = {Value(true)}; invoke(t274454, NM(35), SITE(181378), t274455, uint32_t(1)); }); });
}
}
if (({ Value t274459 = ({ Value t274457; t274457 = ({ const Value t274458 = get(self, NM(2474), SITE(181379)); if (t274458.none()) goto L274456; get(t274458, NM(500), SITE(181380)); }); L274456: t274457; }); !equal(t274459, get(self, NM(500), SITE(181381))); })) {
{
(void)({ const Value t274462 = ({ const Value t274460[] = {({ Obj* t274461 = object(4); t274461->put(NM(500), get(self, NM(500), SITE(181382))); t274461->put(NM(3188), get(get(self, NM(76), SITE(181383)), NM(693), SITE(181384))); t274461->put(NM(484), get(self, NM(76), SITE(181385))); copyInto(t274461, (truthy(get(self, NM(1123), SITE(181388))) ? made(SHAPE(2743), {get(get(self, NM(1123), SITE(181386)), NM(1387), SITE(181387))}) : Value(object()))); Value{t274461}; })}; construct(G.Weather_2375, t274460, uint32_t(1)); }); set(self, NM(2474), t274462, SITE(181389)); t274462; });
if (truthy(({ const Value t274467 = ({ Value t274464; t274464 = ({ const Value t274465 = get(self, NM(158), SITE(181390)); if (t274465.none()) goto L274463; get(t274465, NM(219), SITE(181391)); }); L274463: t274464; }); !truthy(t274467) ? t274467 : Value(({ Value t274466 = get(get(self, NM(158), SITE(181392)), NM(693), SITE(181393)); equal(t274466, get(get(self, NM(76), SITE(181394)), NM(693), SITE(181395))); })); }))) {
(void)({ const Value t274468 = get(self, NM(2474), SITE(181396)); ({ const Value t274469[] = {get(get(self, NM(158), SITE(181397)), NM(219), SITE(181398)), Value(0.0)}; invoke(t274468, NM(639), SITE(181399), t274469, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(76), SITE(181400)), NM(693), SITE(181401)), Value(2.0))) {
{
(void)({ Value t274473 = get(self, NM(2474), SITE(181406)); ({ const Value t274472 = get(({ const Value t274470 = get(self, NM(500), SITE(181402)); ({ const Value t274471[] = {get(self, NM(1912), SITE(181403)), Value(12.0)}; invoke(t274470, NM(81), SITE(181404), t274471, uint32_t(2)); }); }), NM(490), SITE(181405)); set(t274473, NM(2683), t274472, SITE(181407)); t274472; }); });
(void)({ const Value t274474 = get(self, NM(2474), SITE(181408)); ({ const Value t274475[] = {Value(2.0), Value(true)}; invoke(t274474, NM(716), SITE(181409), t274475, uint32_t(2)); }); });
}
}
}
(void)({ const Value t274476 = self; invoke(t274476, NM(1335), SITE(181410), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t274477 = get(self, NM(2474), SITE(181411)); ({ const Value t274478[] = {get(self, NM(76), SITE(181412))}; invoke(t274477, NM(1892), SITE(181413), t274478, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(488), SITE(181414)), null) && !looseEqual(({ Value t274480; t274480 = ({ const Value t274481 = get(self, NM(158), SITE(181415)); if (t274481.none()) goto L274479; get(t274481, NM(488), SITE(181416)); }); L274479: t274480; }), null))) {
(void)({ const Value t274482 = get(get(self, NM(158), SITE(181417)), NM(488), SITE(181418)); set(self, NM(488), t274482, SITE(181419)); t274482; });
}
(void)({ const Value t274483 = null; set(self, NM(158), t274483, SITE(181420)); t274483; });
if (looseEqual(get(self, NM(488), SITE(181421)), null)) {
{
(void)({ const Value t274485 = ({ const Value t274484 = self; invoke(t274484, NM(1143), SITE(181422), nullptr, uint32_t(0)); }); set(self, NM(488), t274485, SITE(181423)); t274485; });
(void)({ const Value t274486 = null; set(self, NM(1226), t274486, SITE(181424)); t274486; });
}
}
return undefined;
}
// shine 168089
Value w19802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(197), SITE(182620))) ? (less(get(get(self, NM(197), SITE(182615)), NM(433), SITE(182616)), Value(0.3), 1) || less(get(get(self, NM(197), SITE(182617)), NM(227), SITE(182618)), Value(0.05), 1)) : !!truthy(get(self, NM(65), SITE(182619)))));
}
// laid 168279
Value w19819(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_113518 = c.fn->held_()[0];  Value c2_113594 = c[0]; Value at19_113595 = c[1]; Value tone3_113596 = c[2]; Value w2_113597 = c[3]; 
double h5_113598 = (num(lengthOf(element(G.ART2_708, i_113518), SITE(183832))) / 2.0);
(void)({ const Value t276390 = get(self, NM(2216), SITE(183833)); ({ const Value t276391[] = {c2_113594, Value(function(w19820, "", 2, {at19_113595, Value(h5_113598)}, 2)), tone3_113596, w2_113597}; invoke(t276390, NM(1524), SITE(183834), t276391, uint32_t(4)); }); });
return undefined;
}
// lean 168787
Value w19882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_113804 = (truthy(get(self, NM(220), SITE(184059))) ? ({ const Value t276690 = get(self, NM(2663), SITE(184058)); truthy(t276690) ? t276690 : Value(0.0); }) : Value(0.0)); Value F6_113805 = get(self, NM(1870), SITE(184060));
return Value((Jsign(num(a2_113804)) * Jmin(1.0, ({ double t276692 = Jmax(0.0, (std::fabs(num(a2_113804)) - num(get(F6_113805, NM(2372), SITE(184061))))); (t276692 / ({ Value t276691 = get(F6_113805, NM(280), SITE(184062)); (num(t276691) - num(get(F6_113805, NM(2372), SITE(184063)))); })); }))));
}
// function 168893
Value w19889(const Call& c) { (void)c;     Value q2_113848 = c[0]; 
return get(q2_113848, NM(296), SITE(184156));
}
// function 169617
Value w19961(const Call& c) { (void)c;   const Value ok2_114198 = c.fn->held_()[0]; const Value m3_114197 = c.fn->held_()[1];  Value n4_114202 = c[0]; 
return f19959(glue({TX(74), n4_114202, TX(975)}), m3_114197);
}
// function 169755
Value w19989(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit3_114259 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_114261 = c[0]; Value i_114262 = c[1]; 
if (truthy(({ const Value t277910 = get(b_114261, NM(3036), SITE(185123)); truthy(t277910) ? t277910 : Value(({ Value t277909 = get(b_114261, NM(114), SITE(185124)); less(t277909, Value(G.ON2_5616), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(481), SITE(185125)), NM(129), SITE(185126)), i_114262))) {
(void)({ Value t277911 = hit3_114259->v; if (!truthy(t277911)) { t277911 = add(TX(74), i_114262); hit3_114259->v = t277911; } t277911; });
}
}
} else {
(void)({ const bool t277912 = false; put(get(get(self, NM(481), SITE(185127)), NM(129), SITE(185128)), i_114262, Value(t277912)); t277912; });
}
return undefined;
}
// then 171758
Value w20106(const Call& c) { (void)c;     Value x_114759 = c[0]; Value k_114760 = c[1]; 
return (equal(k_114760, TX(9)) ? listed({listed({TX(248), TX(14941)}), listed({TX(2), TX(14942)})}) : listed({listed({TX(248), TX(14941)}), listed({TX(2), TX(14943)})}));
}
// none 171763
Value w20109(const Call& c) { (void)c;     Value x_114765 = c[0]; 
(void)({ const double t279534 = 1.0; set(get(x_114765, NM(116), SITE(186922)), NM(845), Value(t279534), SITE(186923)); t279534; });
return TX(14948);
}
// only 172127
Value w20219(const Call& c) { Globals& G = *now_; (void)c;     Value x_114862 = c[0]; 
return ({ const Value t279587 = ({ const Value t279586[] = {x_114862}; call(G.know_5688, undefined, t279586, uint32_t(1)); }); !truthy(t279587) ? t279587 : Value(equal(get(get(x_114862, NM(550), SITE(187015)), NM(4322), SITE(187016)), TX(3492))); });
}
// log 172260
Value w20264(const Call& c) { (void)c;     Value x_114902 = c[0]; Value k_114903 = c[1]; 
return element(made(SHAPE(2806), {TX(15560), TX(15561), TX(15562), TX(15563)}), k_114903);
}
// lines 172522
Value w20329(const Call& c) { (void)c;     Value x_114982 = c[0]; 
return listed({listed({TX(2), TX(15847)}), listed({TX(2651), TX(15848), TX(15672)}), listed({TX(2651), TX(15849), TX(15672)}), listed({TX(2), TX(15850)})});
}
// expected 173486
Value w20475(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115199 = c[0]; Value t279981 = c[1]; if (t279981.undef()) t279981 = Value(2.0); Value dist_115200 = t279981; Value t279982 = c[2]; if (t279982.undef()) t279982 = TX(2); Value ground8_115201 = t279982; 
Value l_115202 = ({ const Value t279983[] = {car3_115199, dist_115200, ground8_115201}; call(G.lastRuns_5835, undefined, t279983, uint32_t(3)); }); Value own22_115203 = (truthy(get(car3_115199, NM(282), SITE(187455))) ? Value(1.0) : ({ const Value t279984[] = {get(car3_115199, NM(495), SITE(187454))}; call(G.shortK_5831, undefined, t279984, uint32_t(1)); }));
if (truthy(ground8_115201)) {
return (truthy(lengthOf(l_115202, SITE(187457))) ? f20476(l_115202) : Value(({ Value t279987 = ({ const Value t279985[] = {car3_115199, dist_115200}; call(G.expected_5836, undefined, t279985, uint32_t(2)); }); (num(t279987) * num(({ const Value t279986[] = {get(car3_115199, NM(495), SITE(187456)), dist_115200, ground8_115201}; call(G.over22_5828, undefined, t279986, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_115202, SITE(187458)))) {
return f20476(l_115202);
}
for (Walk t279988(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t279988.next();) { Value d_115209 = t279988.now();
if (!equal(d_115209, dist_115200)) {
{
Value o_115210 = ({ const Value t279989[] = {car3_115199, d_115209}; call(G.lastRuns_5835, undefined, t279989, uint32_t(2)); });
if (less(lengthOf(o_115210, SITE(187459)), Value(2.0), 3)) {
return Value(({ double t279995 = ({ double t279994 = (({ double t279993 = ({ Value t279991 = f20476(o_115210); (num(t279991) * num(element(get(({ Value t279990 = G.T5_5744; element(t279990, get(car3_115199, NM(495), SITE(187460))); }), NM(2022), SITE(187461)), dist_115200))); }); (t279993 / num(element(get(({ Value t279992 = G.T5_5744; element(t279992, get(car3_115199, NM(495), SITE(187462))); }), NM(2022), SITE(187463)), d_115209))); }) * 1.004); (t279994 * (equal(d_115209, Value(2.0)) ? (1.0 / num(own22_115203)) : 1.0)); }); (t279995 * num((equal(dist_115200, Value(2.0)) ? own22_115203 : Value(1.0)))); }));
}
}
}
}
double w_115205 = std::sin(({ double t280000 = ({ double t279998 = (num((equal(get(car3_115199, NM(80), SITE(187465)), TX(15923)) ? Value(7.0) : ({ const Value t279996 = get(car3_115199, NM(80), SITE(187464)); truthy(t279996) ? t279996 : Value(1.0); }))) * 12.9898); (t279998 + (num(lengthOf(({ const Value t279997[] = {car3_115199}; call(G.setting_5825, undefined, t279997, uint32_t(1)); }), SITE(187466))) * 4.1)); }); (t280000 + (num(({ const Value t279999 = get(car3_115199, NM(2154), SITE(187467)); truthy(t279999) ? t279999 : Value(1.0); })) * 31.0)); }));
return Value(({ double t280003 = ({ double t280001 = f5777(car3_115199, dist_115200, undefined); (t280001 * num((equal(dist_115200, Value(2.0)) ? own22_115203 : Value(1.0)))); }); (t280003 * (1.0 + ((0.01 + (0.02 * w_115205)) * (1.0 - (num(({ const Value t280002 = get(car3_115199, NM(2200), SITE(187468)); truthy(t280002) ? t280002 : Value(0.0); })) / 100.0))))); }));
}
// function 174063
Value w20603(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115387 = c.fn->held_()[0];  Value c2_115388 = c[0]; 
return ({ const Value t280342 = ({ const Value t280341 = ({ const Value t280340 = ({ const Value t280338[] = {s2_115387, c2_115388}; call(G.fit2_5907, undefined, t280338, uint32_t(2)); }); !truthy(t280340) ? t280340 : Value(!equal(get(({ Value t280339 = G.CARS6_5739; element(t280339, get(c2_115388, NM(495), SITE(187715))); }), NM(83), SITE(187716)), TX(1613))); }); !truthy(t280341) ? t280341 : Value(less(get(get(c2_115388, NM(1845), SITE(187717)), NM(12), SITE(187718)), Value(35.0), 1)); }); !truthy(t280342) ? t280342 : Value(less(get(c2_115388, NM(2151), SITE(187719)), Value(30.0), 1)); });
}
// text 174070
Value w20630(const Call& c) { (void)c;      
return TX(15993);
}
// title 174072
Value w20642(const Call& c) { (void)c;      
return TX(16000);
}
// look 174389
Value w20691(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115523 = c[0]; Value id_115524 = c[1]; 
(void)({ const Value t280770[] = {s2_115523}; call(G.free2_5916, undefined, t280770, uint32_t(1)); });
Value c2_115525 = ({ const Value t280771[] = {s2_115523, id_115524}; call(G.own8_5843, undefined, t280771, uint32_t(2)); });
(void)({ const Value t280772[] = {({ const Value t280776 = ({ const Value t280773 = c2_115525; !truthy(t280773) ? t280773 : Value(!truthy(get(c2_115525, NM(2147), SITE(188046)))); }); !truthy(t280776) ? t280776 : Value(({ Value t280775 = get(c2_115525, NM(143), SITE(188047)); less(t280775, ({ const Value t280774[] = {s2_115523}; call(G.stamp2_5842, undefined, t280774, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5915, undefined, t280772, uint32_t(2)); });
if (truthy(get(c2_115525, NM(2160), SITE(188048)))) {
{
(void)({ const Value t280777 = G.W8_5994; ({ const Value t280778[] = {s2_115523, c2_115525, TX(3178)}; invoke(t280777, NM(2138), SITE(188049), t280778, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t280779[] = {s2_115523}; call(G.evening_5917, undefined, t280779, uint32_t(1)); });
(void)({ const Value t280780[] = {c2_115525, Value(0.05)}; call(G.learn_5861, undefined, t280780, uint32_t(2)); });
double n3_115526 = 0.0;
for (Walk t280781(get(c2_115525, NM(2146), SITE(188050))); t280781.next();) { Value x_115527 = t280781.now();
{
if (truthy(({ const bool t280783 = !truthy(get(x_115527, NM(2130), SITE(188051))); !t280783 ? Value(t280783) : ({ const Value t280782[] = {c2_115525, x_115527}; call(G.plain11_5870, undefined, t280782, uint32_t(2)); }); }))) {
{
(void)({ const bool t280784 = true; set(x_115527, NM(2130), Value(t280784), SITE(188052)); t280784; });
(n3_115526 = (n3_115526 + 1.0));
}
}
if (truthy(({ const Value t280785 = get(x_115527, NM(2130), SITE(188053)); !truthy(t280785) ? t280785 : Value(!truthy(get(x_115527, NM(817), SITE(188054)))); }))) {
{
(void)({ const Value t280789 = ({ const Value t280786[] = {({ Value t280788 = add(({ const Value t280787 = get(x_115527, NM(126), SITE(188055)); truthy(t280787) ? t280787 : Value(0.0); }), Value(0.1)); add(t280788, Value(((0.5 * num(get(c2_115525, NM(2200), SITE(188056)))) / 100.0))); })}; call(G.r2_5725, undefined, t280786, uint32_t(1)); }); set(x_115527, NM(126), t280789, SITE(188057)); t280789; });
if ((less(get(c2_115525, NM(2200), SITE(188058)), Value(70.0), 3) || less(get(x_115527, NM(126), SITE(188059)), Value(1.0), 3))) {
{
(void)({ const bool t280790 = true; set(x_115527, NM(817), Value(t280790), SITE(188060)); t280790; });
(n3_115526 = (n3_115526 + 1.0));
}
}
}
}
}
}
(void)({ const Value t280792 = ({ const Value t280791[] = {s2_115523}; call(G.stamp2_5842, undefined, t280791, uint32_t(1)); }); set(c2_115525, NM(2155), t280792, SITE(188061)); t280792; });
if (truthy(n3_115526)) {
(void)({ const Value t280793[] = {s2_115523, glue({TX(16057), ({ const Value t280794[] = {get(c2_115525, NM(495), SITE(188062))}; call(G.the_5749, undefined, t280794, uint32_t(1)); }), TX(3038), ({ const Value t280801 = ({ const Value t280799 = ({ const Value t280797 = ({ const Value t280795 = get(c2_115525, NM(2146), SITE(188063)); ({ const Value t280796[] = {Value(function(w20692, "", 1, {}, 2))}; invoke(t280795, NM(70), SITE(188064), t280796, uint32_t(1)); }); }); ({ const Value t280798[] = {Value(function(w20693, "", 1, {s2_115523, c2_115525}, 2))}; invoke(t280797, NM(16), SITE(188065), t280798, uint32_t(1)); }); }); ({ const Value t280800[] = {Value((-2.0))}; invoke(t280799, NM(74), SITE(188066), t280800, uint32_t(1)); }); }); ({ const Value t280802[] = {TX(67)}; invoke(t280801, NM(17), SITE(188067), t280802, uint32_t(1)); }); })})}; call(G.note_5805, undefined, t280793, uint32_t(2)); });
}
return undefined;
}
// gear 174490
Value w20700(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115562 = c[0]; Value k_115563 = c[1]; Value id_115564 = c[2]; 
(void)({ const Value t280930[] = {s2_115562}; call(G.free2_5916, undefined, t280930, uint32_t(1)); });
Value g_115565 = element(G.GEAR_5844, k_115563);
(void)({ const Value t280931[] = {s2_115562, get(g_115565, NM(743), SITE(188162))}; call(G.cash_5918, undefined, t280931, uint32_t(2)); });
if (equal(get(g_115565, NM(425), SITE(188163)), TX(3154))) {
{
(void)({ const Value t280932[] = {Value(!truthy(element(get(s2_115562, NM(38), SITE(188164)), k_115563))), TX(16079)}; call(G.need2_5915, undefined, t280932, uint32_t(2)); });
if (truthy(get(g_115565, NM(2187), SITE(188165)))) {
(void)({ const Value t280933[] = {s2_115562, get(g_115565, NM(2187), SITE(188166))}; call(G.evening_5917, undefined, t280933, uint32_t(2)); });
}
(void)({ const bool t280934 = true; put(get(s2_115562, NM(38), SITE(188167)), k_115563, Value(t280934)); t280934; });
}
} else {
{
Value c2_115566 = ({ const Value t280935[] = {s2_115562, id_115564}; call(G.own8_5843, undefined, t280935, uint32_t(2)); });
(void)({ const Value t280936[] = {({ const Value t280937 = c2_115566; !truthy(t280937) ? t280937 : Value(!truthy(element(get(c2_115566, NM(2073), SITE(188168)), k_115563))); }), TX(16080)}; call(G.need2_5915, undefined, t280936, uint32_t(2)); });
(void)({ const double t280938 = 1.0; put(get(c2_115566, NM(2073), SITE(188169)), k_115563, Value(t280938)); t280938; });
}
}
(void)f5772(s2_115562, Value((-num(get(g_115565, NM(743), SITE(188170))))), TX(16081));
if (equal(k_115563, TX(3359))) {
(void)({ const Value t280939[] = {s2_115562, TX(16082), TX(3061)}; call(G.note_5805, undefined, t280939, uint32_t(3)); });
}
return undefined;
}
// suits3 176075
Value w20822(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115853 = c[0]; Value q2_115854 = c[1]; 
return Value((truthy(get(c2_115853, NM(2181), SITE(188939))) ? 1000000.0 : (truthy(({ const Value t281883 = get(q2_115854, NM(2304), SITE(188937)); truthy(t281883) ? t281883 : get(q2_115854, NM(211), SITE(188938)); })) ? ({ double t281881 = ({ Value t281877 = get(c2_115853, NM(2001), SITE(188929)); Value t281878 = get(c2_115853, NM(2008), SITE(188930)); Value t281879 = get(c2_115853, NM(2151), SITE(188931)); Jmin(Jmin(Jmin(Jmin(num(t281877), num(t281878)), num(t281879)), (num(get(get(c2_115853, NM(1845), SITE(188932)), NM(12), SITE(188933))) * 2.0)), 85.0); }); (t281881 + (num(({ const Value t281880 = get(c2_115853, NM(2200), SITE(188934)); truthy(t281880) ? t281880 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t281882[] = {c2_115853, get(q2_115854, NM(1454), SITE(188935)), get(q2_115854, NM(640), SITE(188936))}; call(G.expected_5836, undefined, t281882, uint32_t(3)); })) * 10.0)))));
}
// ch 176134
Value w20830(const Call& c) { (void)c;     Value label2_115865 = c[0]; Value d_115866 = c[1]; Value t281901 = c[2]; if (t281901.undef()) t281901 = Value(object()); Value x_115867 = t281901; 
return ({ Obj* t281902 = object(7); t281902->put(NM(2183), label2_115865); t281902->put(NM(1135), d_115866); t281902->put(NM(742), TX(2)); t281902->put(NM(743), Value(0.0)); t281902->put(NM(2187), Value(0.0)); t281902->put(NM(442), TX(2)); copyInto(t281902, x_115867); Value{t281902}; });
}
// function 176202
Value w20861(const Call& c) { (void)c;   const Value c2_115936 = c.fn->held_()[0];  Value x_115937 = c[0]; 
return Value(({ Value t282213 = get(x_115937, NM(80), SITE(189351)); equal(t282213, get(c2_115936, NM(80), SITE(189352))); }));
}
// function 176249
Value w20882(const Call& c) { (void)c;   const Value look7_115968 = c.fn->held_()[0];  const Value t282519 = listOf(c[0]); Value k_115986 = element(t282519, 0.0); Value n3_115987 = element(t282519, 1.0); 
return listed({n3_115987, ({ const Value t282520 = look7_115968; ({ const Value t282521[] = {Value(function(w20883, "", 1, {k_115986}, 2))}; invoke(t282520, NM(73), SITE(189614), t282521, uint32_t(1)); }); })});
}
// function 176289
Value w20922(const Call& c) { (void)c;   const Value c2_116018 = c.fn->held_()[0];  Value f3_116058 = c[0]; 
return Value(!equal(f3_116058, get(c2_116018, NM(2154), SITE(190034))));
}
// here 176385
Value w20981(const Call& c) { Globals& G = *now_; (void)c;      
return G.here_5900;
}
// function 176411
Value w20999(const Call& c) { (void)c;      
return Value(0.0);
}
// row9 176763
Value f21058(Value n3_116371, Value a2_116372, Value b_116373, Value th2_116364) { 
return glue({TX(2854), n3_116371, TX(2855), a2_116372, TX(16756), (truthy(th2_116364) ? glue({TX(16757), b_116373, TX(16756)}) : TX(2)), TX(16752)});
}
// function 176800
Value w21063(const Call& c) { (void)c;   const Value S44_116377 = c.fn->held_()[0]; const Value broke_116375 = c.fn->held_()[1];   
return ({ const Value t283962 = ({ Value t283960; t283960 = ({ const Value t283961 = get(S44_116377, NM(680), SITE(191280)); if (t283961.none()) goto L283959; get(t283961, NM(2193), SITE(191281)); }); L283959: t283960; }); !truthy(t283962) ? t283962 : call(broke_116375, undefined, nullptr, uint32_t(0)); });
}
// function 177523
Value w21132(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_116492 = c.fn->held_()[0]; const Value i_116485 = c.fn->held_()[1]; const Value s2_116481 = c.fn->held_()[2]; const Value n3_116491 = c.fn->held_()[3];  Value p2_116493 = c[0]; 
return ({ const Value t284253[] = {p2_116493, ({ Obj* t284254 = object(6); t284254->put(NM(61), Value((num(get(w_116492, NM(68), SITE(191616))) * 0.72))); t284254->put(NM(209), Value((num(get(w_116492, NM(61), SITE(191617))) * 0.98))); t284254->put(NM(392), get(({ const Value t284255[] = {i_116485, get(self, NM(1227), SITE(191618))}; call(G.paintOf_378, undefined, t284255, uint32_t(2)); }), NM(392), SITE(191619))); t284254->put(NM(438), Value(0.0)); t284254->put(NM(346), Value(equal(get(get(self, NM(127), SITE(191620)), NM(83), SITE(191621)), TX(772)))); copyInto(t284254, ({ const Value t284259 = ({ Value t284257; t284257 = ({ const Value t284258 = get(s2_116481, NM(2475), SITE(191622)); if (t284258.none()) goto L284256; element(t284258, n3_116491); }); L284256: t284257; }); truthy(t284259) ? t284259 : Value(0.0); })); Value{t284254}; })}; call(G.hub_2429, undefined, t284253, uint32_t(2)); });
}
// stove 178065
Value w21227(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_6097;
}
// act 179267
Value w21408(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_8376;
}
// function 179759
Value w21468(const Call& c) { (void)c;   const Value n3_117230 = c.fn->held_()[0]; const double pk_117234 = num(c.fn->held_()[1]);  Value p2_117236 = c[0]; 
(void)({ const Value t286095 = p2_117236; ({ const Value t286096[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16971), Value(0.014)}; invoke(t286095, NM(117), SITE(193067), t286096, uint32_t(3)); }); });
(void)({ const Value t286097 = p2_117236; ({ const Value t286098[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16971), Value(0.014)}; invoke(t286097, NM(117), SITE(193068), t286098, uint32_t(3)); }); });
(void)({ const Value t286099 = p2_117236; ({ const Value t286100[] = {TX(16972), (truthy(n3_117230) ? TX(16973) : TX(16974))}; invoke(t286099, NM(550), SITE(193069), t286100, uint32_t(2)); }); });
(void)({ const Value t286101 = p2_117236; ({ const Value t286102[] = {Value(0.13), Value((0.38 - (pk_117234 * 1.6))), Value(0.035), (truthy(n3_117230) ? TX(16973) : TX(16974))}; invoke(t286101, NM(171), SITE(193070), t286102, uint32_t(4)); }); });
(void)({ const Value t286103 = p2_117236; ({ const Value t286104[] = {Value(0.11), Value((0.41 - (pk_117234 * 1.6))), Value(0.05), Value(0.025), TX(16975), Value(0.0)}; invoke(t286103, NM(61), SITE(193071), t286104, uint32_t(6)); }); });
(void)({ const Value t286105 = p2_117236; ({ const Value t286106[] = {listed({listed({Value(0.16), Value((0.39 - (pk_117234 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_117234 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_117234 * 1.6)))})}), TX(4541), Value(0.0)}; invoke(t286105, NM(124), SITE(193072), t286106, uint32_t(3)); }); });
return undefined;
}
// function 180459
Value w21535(const Call& c) { (void)c;     Value c2_117417 = c[0]; 
return ({ const Value t286672 = c2_117417; ({ const Value t286673[] = {TX(4491), Value(function(w21536, "", 1, {c2_117417}, 2))}; invoke(t286672, NM(2444), SITE(193425), t286673, uint32_t(2)); }); });
}
// function 180496
Value w21553(const Call& c) { (void)c;   const Value c2_117439 = c.fn->held_()[0];  Value p2_117443 = c[0]; 
return ({ const Value t286742 = p2_117443; ({ const Value t286743[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_117439, NM(103), SITE(193505)), NM(1464), SITE(193506)), TX(4372)) ? TX(17080) : TX(16976)), Value(0.0)}; invoke(t286742, NM(549), SITE(193507), t286743, uint32_t(6)); }); });
}
// function 180978
Value w21636(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_117619 = c.fn->held_()[0]; const bool truck3_117631 = truthy(c.fn->held_()[1]);  Value p3_117653 = c[0]; 
(void)({ const Value t287382 = p3_117653; ({ const Value t287383[] = {Value(0.0), Value(0.06), Value(0.012), TX(1900)}; invoke(t287382, NM(171), SITE(193925), t287383, uint32_t(4)); }); });
Value D11_117654 = get(get(shop2_117619, NM(806), SITE(193926)), NM(2160), SITE(193927));
if (truck3_117631) {
{
(void)({ const Value t287384 = p3_117653; ({ const Value t287385[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(4132), G.INK14_6213, Value(0.01)}; invoke(t287384, NM(61), SITE(193928), t287385, uint32_t(7)); }); });
(void)({ const Value t287386 = p3_117653; ({ const Value t287387[] = {TX(17132), Value(0.0), Value((-0.07)), Value(0.045), TX(17133)}; invoke(t287386, NM(174), SITE(193929), t287387, uint32_t(5)); }); });
}
} else {
if (equal(D11_117654, TX(2747))) {
{
(void)({ const Value t287388 = p3_117653; ({ const Value t287389[] = {TX(17134), TX(17135), G.INK14_6213, Value(0.008)}; invoke(t287388, NM(550), SITE(193930), t287389, uint32_t(4)); }); });
(void)({ const Value t287390 = p3_117653; ({ const Value t287391[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1927), G.INK14_6213, Value(0.02)}; invoke(t287390, NM(61), SITE(193931), t287391, uint32_t(7)); }); });
(void)({ const Value t287392 = p3_117653; ({ const Value t287393[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1927), G.INK14_6213, Value(0.02)}; invoke(t287392, NM(61), SITE(193932), t287393, uint32_t(7)); }); });
}
} else {
if (equal(D11_117654, TX(4699))) {
{
(void)({ const Value t287394 = p3_117653; ({ const Value t287395[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1864), Value(0.014)}; invoke(t287394, NM(117), SITE(193933), t287395, uint32_t(3)); }); });
(void)({ const Value t287396 = p3_117653; ({ const Value t287397[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(17136), G.INK14_6213, Value(0.012)}; invoke(t287396, NM(61), SITE(193934), t287397, uint32_t(7)); }); });
(void)({ const Value t287398 = p3_117653; ({ const Value t287399[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1937), G.INK14_6213, Value(0.004)}; invoke(t287398, NM(61), SITE(193935), t287399, uint32_t(7)); }); });
(void)({ const Value t287400 = p3_117653; ({ const Value t287401[] = {TX(17137), Value(0.0), Value((-0.238)), Value(0.045), TX(1913)}; invoke(t287400, NM(174), SITE(193936), t287401, uint32_t(5)); }); });
}
} else {
(void)({ const Value t287402[] = {p3_117653}; call(G.shadesOn_6221, undefined, t287402, uint32_t(1)); });
}
}
}
return undefined;
}
// function 181202
Value w21672(const Call& c) { (void)c;     Value p2_117760 = c[0]; 
(void)({ const Value t287698 = p2_117760; ({ const Value t287699[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t287698, NM(524), SITE(194134), t287699, uint32_t(5)); }); });
(void)({ const Value t287700 = p2_117760; ({ const Value t287701[] = {Value(0.0), Value(0.0), Value(0.15), TX(4409), Value(0.0)}; invoke(t287700, NM(171), SITE(194135), t287701, uint32_t(5)); }); });
return undefined;
}
// function 182864
Value w21799(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118095 = c[0]; 
return ({ const Value t288321[] = {p2_118095, Value(0.14), TX(4386)}; call(G.spanner_2451, undefined, t288321, uint32_t(3)); });
}
// function 182919
Value w21819(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118147 = c[0]; 
Value w_118148 = ({ const Value t288438[] = {TX(3158), get(get(c2_118147, NM(876), SITE(194596)), NM(715), SITE(194597))}; construct(G.Way2_6055, t288438, uint32_t(2)); });
(void)({ const Value t288447 = ({ const Value t288445 = ({ const Value t288443 = ({ const Value t288441 = ({ const Value t288439 = w_118148; ({ const Value t288440[] = {Value(1.0)}; invoke(t288439, NM(169), SITE(194598), t288440, uint32_t(1)); }); }); ({ const Value t288442[] = {TX(499), Value(7.0), made(SHAPE(1041), {made(SHAPE(2989), {Value(0.1), Value(0.75)})})}; invoke(t288441, NM(1135), SITE(194599), t288442, uint32_t(3)); }); }); ({ const Value t288444[] = {TX(1382), Value(0.8)}; invoke(t288443, NM(1135), SITE(194600), t288444, uint32_t(2)); }); }); ({ const Value t288446[] = {TX(1133), Value(2.0)}; invoke(t288445, NM(1135), SITE(194601), t288446, uint32_t(2)); }); }); invoke(t288447, NM(101), SITE(194602), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_118148, NM(174), SITE(194603)), listed({listed({Value(8.0), TX(3158), TX(17241)})}), listed({listed({Value(0.98), TX(1461), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1461), Value(0.0), Value(0.2)})}), Value(function(w21820, "at", 1, {w_118148, c2_118147}, 2))});
}
// at 183080
Value w21868(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118292 = c.fn->held_()[0];  Value t_118293 = c[0]; 
return made(SHAPE(2951), {({ const Value t288826 = w_118292; ({ const Value t288827[] = {t_118293}; invoke(t288826, NM(81), SITE(194914), t288827, uint32_t(1)); }); }), made(SHAPE(3002), {Value((0.06 * (1.0 - num(({ const Value t288828[] = {t_118293, Value(2.0), Value(3.0)}; call(G.S40_6299, undefined, t288828, uint32_t(3)); })))))})});
}
// function 183177
Value w21896(const Call& c) { Globals& G = *now_; (void)c;     Value k_118378 = c[0]; 
return Value(equal(element(element(G.STORIES3_6303, k_118378), 0.0), TX(3160)));
}
// load 183318
static Sleeper g21926(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_118407 = c[0]; Value place9_118408 = c[1]; 
if (truthy(({ const Value t289065 = ctx_118407; !truthy(t289065) ? t289065 : Value(!equal(ctx_118407, get(self, NM(2219), SITE(195116)))); }))) {
{
(void)({ const Value t289066 = self; invoke(t289066, NM(1154), SITE(195117), nullptr, uint32_t(0)); });
(void)({ const Value t289067 = ctx_118407; set(self, NM(2219), t289067, SITE(195118)); t289067; });
(void)({ const Value t289068 = Value(object()); set(self, NM(1716), t289068, SITE(195119)); t289068; });
(void)({ const Value t289069 = null; set(self, NM(143), t289069, SITE(195120)); t289069; });
}
}
if ((({ Value t289071 = get(self, NM(1688), SITE(195121)); less(t289071, ({ const Value t289070 = global(NM(768), SITE(195122)); invoke(t289070, NM(219), SITE(195123), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(702), SITE(195124))))) {
co_return Value(false);
}
(void)({ const Value t289073 = add(({ const Value t289072 = get(self, NM(2965), SITE(195125)); truthy(t289072) ? t289072 : Value(0.0); }), Value(1.0)); set(self, NM(2965), t289073, SITE(195126)); t289073; });
{ Finally fin_289074([&] {
({ const Value t289075 = self; const Value t289077 = get(t289075, NM(2965), SITE(195127)); const double t289078 = (num(t289077) - 1.0); set(t289075, NM(2965), Value(t289078), SITE(195128)); t289078; });
});
bool t289081 = false; Value t289080; try {
(void)({ const Value t289083 = self; Value t289082 = get(t289083, NM(100), SITE(195129)); if (!truthy(t289082)) { t289082 = ({ const Value t289086 = ({ const Value t289084[] = {({ const Value t289085[] = {get(self, NM(4162), SITE(195132)), get(self, NM(481), SITE(195133))}; construct(global(NM(3572), SITE(195134)), t289085, uint32_t(2)); })}; call(global(NM(1325), SITE(195131)), undefined, t289084, uint32_t(1)); }); ({ const Value t289087[] = {Value(function(w21927, "", 1, {}, 2))}; invoke(t289086, NM(1336), SITE(195135), t289087, uint32_t(1)); }); }); set(t289083, NM(100), t289082, SITE(195130)); } t289082; });
Value d_118409 = ({ const Value t289088 = (co_await Wait{get(self, NM(100), SITE(195136))}); set(self, NM(16), t289088, SITE(195137)); t289088; }); Value want_118410 = (truthy(({ const Value t289091 = global(NM(122), SITE(195138)); ({ const Value t289092[] = {place9_118408}; invoke(t289091, NM(785), SITE(195139), t289092, uint32_t(1)); }); })) ? place9_118408 : ({ const Value t289090 = place9_118408; !truthy(t289090) ? t289090 : ({ const Value t289089 = element(G.HERE2_6313, place9_118408); truthy(t289089) ? t289089 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t289093 = global(NM(3253), SITE(195140)); ({ const Value t289094[] = {({ const Value t289095 = get(d_118409, NM(798), SITE(195141)); ({ const Value t289096[] = {Value(function(w21928, "", 2, {want_118410, d_118409, self}, 2))}; invoke(t289095, NM(16), SITE(195142), t289096, uint32_t(1)); }); })}; invoke(t289093, NM(292), SITE(195143), t289094, uint32_t(1)); }); })});
Value p_118411 = get(self, NM(1768), SITE(195144));
(void)({ const Value t289097 = null; set(self, NM(1768), t289097, SITE(195145)); t289097; });
if (truthy(({ const Value t289100 = p_118411; !truthy(t289100) ? t289100 : Value(({ Value t289099 = get(p_118411, NM(1146), SITE(195146)); less(t289099, ({ const Value t289098 = global(NM(768), SITE(195147)); invoke(t289098, NM(219), SITE(195148), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t289101 = self; ({ const Value t289102[] = {get(p_118411, NM(80), SITE(195149)), ({ Obj* t289103 = object(2); copyInto(t289103, get(p_118411, NM(171), SITE(195150))); t289103->put(NM(1074), Value(Jmax(0.0, (({ Value t289105 = get(p_118411, NM(81), SITE(195151)); (num(t289105) - num(({ const Value t289104 = global(NM(768), SITE(195152)); invoke(t289104, NM(219), SITE(195153), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t289103}; })}; invoke(t289101, NM(1177), SITE(195154), t289102, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t289079) { t289081 = true; t289080 = t289079.v; } if (t289081) { Value e_118415 = t289080;
(void)({ const Value t289106 = (truthy(get(self, NM(16), SITE(195156))) ? get(self, NM(100), SITE(195155)) : null); set(self, NM(100), t289106, SITE(195157)); t289106; });
for (Keys t289107(get(self, NM(1136), SITE(195158))); t289107.next();) { Value k_118416 = t289107.now();
if (!truthy(element(get(self, NM(4413), SITE(195159)), k_118416))) {
(void)eraseAt(get(self, NM(1136), SITE(195160)), k_118416);
}
}
(void)({ const Value t289109 = add(({ const Value t289108 = global(NM(768), SITE(195161)); invoke(t289108, NM(219), SITE(195162), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1688), t289109, SITE(195163)); t289109; });
(void)({ const Value t289110 = global(NM(2509), SITE(195164)); ({ const Value t289111[] = {TX(17272), get(self, NM(4162), SITE(195165)), e_118415}; invoke(t289110, NM(32), SITE(195166), t289111, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w21926(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21926(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 183486
Value w21942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t289325 = null; set(self, NM(1768), t289325, SITE(195351)); t289325; });
for (Walk t289326(({ Arr* t289327 = array(1); spread(t289327, ({ const Value t289328 = get(self, NM(220), SITE(195352)); invoke(t289328, NM(112), SITE(195353), nullptr, uint32_t(0)); })); Value{t289327}; })); t289326.next();) { Value w_118479 = t289326.now();
(void)({ const Value t289329 = self; ({ const Value t289330[] = {w_118479}; invoke(t289329, NM(2594), SITE(195354), t289330, uint32_t(1)); }); });
}
return undefined;
}
// ctx 184143
Value w22022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(3023), {get(self, NM(142), SITE(196201)), get(self, NM(703), SITE(196202)), get(get(self, NM(296), SITE(196203)), NM(126), SITE(196204)), ({ const Value t290201 = get(get(self, NM(806), SITE(196205)), NM(1227), SITE(196206)); truthy(t290201) ? t290201 : Value(0.0); }), get(get(self, NM(296), SITE(196207)), NM(1123), SITE(196208))});
}
// function 184551
Value w22098(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118924 = c.fn->held_()[0];  Value p2_118951 = c[0]; 
(void)({ const Value t291035 = p2_118951; ({ const Value t291036[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t291035, NM(524), SITE(197050), t291036, uint32_t(6)); }); });
(void)({ const Value t291037[] = {p2_118951, made(SHAPE(3036), {t_118924, Value(1.0), Value(1.0)})}; call(G.robot_2471, undefined, t291037, uint32_t(2)); });
return undefined;
}
// function 184591
Value w22110(const Call& c) { (void)c;   const Value app_118954 = c.fn->held_()[0];   
return ({ Value t291098; t291098 = ({ const Value t291099 = app_118954; const Value t291100 = get(t291099, NM(2348), SITE(197096)); if (t291100.none()) goto L291097; call(t291100, t291099, nullptr, uint32_t(0)); }); L291097: t291098; });
}
// spot5 184918
Value w22177(const Call& c) { (void)c;     Value P15_119137 = c[0]; 
return Value(({ Value t291552 = add(get(P15_119137, NM(61), SITE(197525)), Value(0.3)); Jmin(num(t291552), (num(get(P15_119137, NM(595), SITE(197526))) - 1.6)); }));
}
// function 185409
Value w22249(const Call& c) { (void)c;   const Value q2_119300 = c.fn->held_()[0];  Value c2_119302 = c[0]; 
return Value(({ Value t291945 = get(c2_119302, NM(495), SITE(197833)); equal(t291945, get(q2_119300, NM(495), SITE(197834))); }));
}
// hens 185667
Value w22288(const Call& c) { Globals& G = *now_; (void)c;     Value p_119455 = c[0]; Value c2_119456 = c[1]; Value front7_119457 = c[2]; 
const Value t292275 = c2_119456; needObject(t292275); Value t_119458 = get(t292275, NM(174), SITE(198019)); Value T6_119459 = get(t292275, NM(790), SITE(198020));
(void)({ const Value t292276 = G.HENS_6444; ({ const Value t292277[] = {Value(function(w22289, "", 2, {T6_119459, t_119458, front7_119457, p_119455, c2_119456}, 2))}; invoke(t292276, NM(21), SITE(198021), t292277, uint32_t(1)); }); });
return undefined;
}
// lit8 185849
double f22306(double a2_119565, Value y_119566) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_119565 - 0.7), 2.0) / 14.0) + (Jpow((num(y_119566) - 1.4), 2.0) / 7.0))))));
}
// place 186585
Value w22405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119915 = c[0]; 
const Value t293603 = self; needObject(t293603); Value L5_119916 = get(t293603, NM(207), SITE(198988)); Value pd_119917 = get(t293603, NM(4197), SITE(198989)); Value q2_119918 = element(G.PLACES8_6461, id_119915); Value b_119919 = ({ const Value t293604 = q2_119918; ({ const Value t293605[] = {get(L5_119916, NM(296), SITE(198990)), get(self, NM(550), SITE(198991))}; invoke(t293604, NM(476), SITE(198992), t293605, uint32_t(2)); }); }); double z_119920 = (equal(id_119915, TX(3343)) ? 0.6 : 1.0); double k_119921 = (num(get(L5_119916, NM(4453), SITE(198993))) * num(pd_119917)); double hi_119922 = ({ double t293609 = G.HIGH11_6417; Jmin(t293609, ((({ double t293608 = ({ double t293607 = ({ Value t293606 = get(get(L5_119916, NM(2950), SITE(198994)), NM(140), SITE(198995)); (num(t293606) / num(get(L5_119916, NM(57), SITE(198996)))); }); Jmax(t293607, num((truthy(get(self, NM(433), SITE(198998))) ? Value(0.0) : get(L5_119916, NM(790), SITE(198997))))); }); (t293608 / num(get(L5_119916, NM(4453), SITE(198999)))); }) / z_119920) + 0.3)); }); double lo_119923 = ({ double t293610 = G.DEEP6_6418; Jmax(t293610, (((-num(get(L5_119916, NM(1793), SITE(199000)))) / z_119920) - 0.3)); }); Value c2_119924 = ({ const Value t293611 = self; ({ const Value t293612[] = {Value((({ Value t293613 = element(b_119919, 1.0); (num(t293613) - num(element(b_119919, 0.0))); }) * k_119921)), Value(((hi_119922 - lo_119923) * k_119921))}; invoke(t293611, NM(1623), SITE(199001), t293612, uint32_t(2)); }); }); Value x_119925 = ({ const Value t293614 = c2_119924; ({ const Value t293615[] = {TX(20)}; invoke(t293614, NM(43), SITE(199002), t293615, uint32_t(1)); }); }); Value p_119926 = ({ const Value t293616[] = {x_119925, Value(k_119921)}; construct(G.Pen5_6464, t293616, uint32_t(2)); });
(void)({ const Value t293617 = p_119926; ({ const Value t293618[] = {Value(((-num(element(b_119919, 0.0))) * k_119921)), Value((hi_119922 * k_119921)), Value(function(w22406, "", 1, {q2_119918, b_119919, self}, 2))}; invoke(t293617, NM(81), SITE(199003), t293618, uint32_t(3)); }); });
return made(SHAPE(3073), {c2_119924, b_119919, Value(hi_119922), Value(lo_119923)});
}
// function 187054
Value w22451(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_120240 = c.fn->held_()[0]; const Value v_120241 = c.fn->held_()[1]; Box* i_120238 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_120235 = c.fn->held_()[3]; const Value r4_120239 = c.fn->held_()[4];  Value p_120242 = c[0]; 
return ({ const Value t294432 = p_120242; ({ const Value t294433[] = {u_120240, v_120241, Value(function(w22452, "", 1, {Value(reinterpret_cast<uint64_t>(i_120238), 0), m3_120235, self}, 2)), r4_120239}; invoke(t294432, NM(664), SITE(199686), t294433, uint32_t(4)); }); });
}
// function 187172
Value w22487(const Call& c) { (void)c;   const Value keep4_120338 = c.fn->held_()[0];  Value q2_120347 = c[0]; 
return ({ const Value t294577 = keep4_120338; ({ const Value t294578[] = {q2_120347}; invoke(t294577, NM(84), SITE(199756), t294578, uint32_t(1)); }); });
}
// till 188142
Value w22609(const Call& c) { (void)c;     Value p_120875 = c[0]; Value a2_120876 = c[1]; 
return ({ const Value t295896 = p_120875; ({ const Value t295897[] = {a2_120876, Value(0.99), Value(function(w22610, "", 1, {}, 2))}; invoke(t295896, NM(664), SITE(200631), t295897, uint32_t(3)); }); });
}
// starter 188294
Value w22625(const Call& c) { (void)c;     Value q2_120959 = c[0]; 
return made(SHAPE(3084), {Value(10.5), Value(8.4), listed({TX(3637), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(617), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(617), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(617), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4682), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1672), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4897), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w22626, "back", 1, {}, 2)), Value(function(w22627, "live", 2, {}, 2))});
}
// room7 189852
Value w22856(const Call& c) { (void)c;     Value p_121651 = c[0]; Value w_121652 = c[1]; Value h4_121653 = c[2]; Value wall6_121654 = c[3]; Value t297841 = c[4]; if (t297841.undef()) t297841 = Value(object()); Value o_121655 = t297841; 
(void)({ const Value t297842 = p_121651; ({ const Value t297843[] = {Value((-0.1)), Value(0.0), add(w_121652, Value(0.2)), add(h4_121653, Value(0.2)), ({ const Value t297844 = p_121651; ({ const Value t297845[] = {Value(0.0), Value(0.0), Value(0.0), h4_121653, listed({Value(0.0), element(wall6_121654, 1.0)}), listed({Value(1.0), element(wall6_121654, 0.0)})}; invoke(t297844, NM(127), SITE(201500), t297845, uint32_t(6)); }); }), Value(0.0)}; invoke(t297842, NM(61), SITE(201501), t297843, uint32_t(6)); }); });
if (truthy(get(o_121655, NM(184), SITE(201502)))) {
{ double a2_121656 = 0.1;
for (; less(Value(a2_121656), w_121652, 0); (void)(a2_121656 = (a2_121656 + 0.3))) {
(void)({ const Value t297847 = p_121651; ({ const Value t297848[] = {Value(a2_121656), Value(0.0), Value(0.13), add(h4_121653, Value(0.2)), get(o_121655, NM(184), SITE(201503)), Value(0.0)}; invoke(t297847, NM(61), SITE(201504), t297848, uint32_t(6)); }); });
} }
}
(void)({ const Value t297849 = p_121651; ({ const Value t297850[] = {Value((-0.1)), Value(0.0), add(w_121652, Value(0.2)), Value(0.12), ({ const Value t297851 = get(o_121655, NM(151), SITE(201505)); truthy(t297851) ? t297851 : TX(18130); })}; invoke(t297849, NM(61), SITE(201506), t297850, uint32_t(5)); }); });
(void)({ const Value t297852 = p_121651; ({ const Value t297853[] = {Value((-0.1)), Value((-2.0)), add(w_121652, Value(0.2)), Value(2.0), ({ const Value t297854 = p_121651; ({ const Value t297855[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t297856 = get(o_121655, NM(175), SITE(201507)); truthy(t297856) ? t297856 : listed({TX(17481), TX(18134)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t297857 = get(o_121655, NM(175), SITE(201508)); truthy(t297857) ? t297857 : listed({TX(17481), TX(18134)}); }), 1.0)})}; invoke(t297854, NM(127), SITE(201509), t297855, uint32_t(6)); }); }), Value(0.0)}; invoke(t297852, NM(61), SITE(201510), t297853, uint32_t(6)); }); });
{ double i_121657 = 0.0;
for (; (i_121657 < 5.0); (i_121657 = (i_121657 + 1.0))) {
(void)({ const Value t297859 = p_121651; ({ const Value t297860[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_121657 * 0.11)))}), listed({add(w_121652, Value(0.1)), Value(((-0.08) - (i_121657 * 0.11)))})}), TX(18135), Value(0.008)}; invoke(t297859, NM(117), SITE(201511), t297860, uint32_t(3)); }); });
} }
return undefined;
}
// function 189914
Value w22868(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121683 = c[0]; 
return ({ const Value t297967[] = {p2_121683}; call(G.drum_2456, undefined, t297967, uint32_t(1)); });
}
// live 190498
Value w22968(const Call& c) { Globals& G = *now_; (void)c;     Value p_121916 = c[0]; Value t_121917 = c[1]; Value q2_121918 = c[2]; 
double a2_121919 = (2.2 - (0.9 * num(({ const Value t298769[] = {Value((num(t_121917) - num(({ const Value t298770 = get(q2_121918, NM(2348), SITE(201927)); !t298770.none() ? t298770 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st5_6496, undefined, t298769, uint32_t(3)); }))));
(void)({ const Value t298771[] = {p_121916, made(SHAPE(1201), {Value(13.0), Value(1.0)}), Value(a2_121919), Value(1.0), made(SHAPE(3155), {Value(false)})}; call(G.auto_6553, undefined, t298771, uint32_t(5)); });
(void)({ const Value t298772 = q2_121918; ({ const Value t298773[] = {p_121916, t_121917, TX(2651), Value((a2_121919 - 0.22)), made(SHAPE(3156), {Value(1.0), Value(1.0), TX(1320), TX(1464), Value(0.0), (truthy(({ const Value t298774 = q2_121918; ({ const Value t298775[] = {TX(2651), t_121917}; invoke(t298774, NM(2514), SITE(201928), t298775, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1733), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t298772, NM(2204), SITE(201929), t298773, uint32_t(6)); }); });
return undefined;
}
// bolt 191018
Value w23047(const Call& c) { Globals& G = *now_; (void)c;     Value p_122128 = c[0]; Value a2_122129 = c[1]; Value b_122130 = c[2]; Value r4_122131 = c[3]; Value t299381 = c[4]; if (t299381.undef()) t299381 = TX(1864); Value c2_122132 = t299381; 
(void)({ const Value t299382 = p_122128; ({ const Value t299383[] = {a2_122129, b_122130, Value((num(r4_122131) * 1.5)), TX(18398), G.INK22_6594, Value(0.0016)}; invoke(t299382, NM(171), SITE(202202), t299383, uint32_t(6)); }); });
(void)({ const Value t299384 = p_122128; ({ const Value t299385[] = {({ const Value t299386 = global(NM(122), SITE(202203)); ({ const Value t299387[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w23048, "", 2, {a2_122129, r4_122131, b_122130}, 2))}; invoke(t299386, NM(123), SITE(202204), t299387, uint32_t(2)); }); }), c2_122132, G.INK22_6594, Value(0.002)}; invoke(t299384, NM(124), SITE(202205), t299385, uint32_t(4)); }); });
(void)({ const Value t299388 = p_122128; ({ const Value t299389[] = {({ const Value t299390 = global(NM(122), SITE(202206)); ({ const Value t299391[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w23049, "", 2, {a2_122129, r4_122131, b_122130}, 2))}; invoke(t299390, NM(123), SITE(202207), t299391, uint32_t(2)); }); }), TX(1852), Value(0.0)}; invoke(t299388, NM(124), SITE(202208), t299389, uint32_t(3)); }); });
return undefined;
}
// function 191079
Value w23068(const Call& c) { (void)c;     Value p2_122195 = c[0]; 
(void)({ const Value t299499 = p2_122195; ({ const Value t299500[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(986), {Value(0.0), Value(1.0)})}; invoke(t299499, NM(1141), SITE(202256), t299500, uint32_t(5)); }); });
(void)({ const Value t299501 = p2_122195; ({ const Value t299502[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t299501, NM(524), SITE(202257), t299502, uint32_t(5)); }); });
return undefined;
}
// easel 192620
Value w23360(const Call& c) { Globals& G = *now_; (void)c;     Value p_123147 = c[0]; Value a2_123148 = c[1]; Value l_123149 = c[2]; Value t_123150 = c[3]; 
(void)({ const Value t301986 = p_123147; ({ const Value t301987[] = {listed({listed({Value((num(a2_123148) - 0.62)), Value(0.0)}), listed({Value((num(a2_123148) - 0.3)), Value(1.9)})}), TX(17858), Value(0.05)}; invoke(t301986, NM(570), SITE(203926), t301987, uint32_t(3)); }); });
(void)({ const Value t301988 = p_123147; ({ const Value t301989[] = {listed({listed({add(a2_123148, Value(0.62)), Value(0.0)}), listed({add(a2_123148, Value(0.3)), Value(1.9)})}), TX(17858), Value(0.05)}; invoke(t301988, NM(570), SITE(203927), t301989, uint32_t(3)); }); });
(void)({ const Value t301990 = p_123147; ({ const Value t301991[] = {Value((num(a2_123148) - 0.82)), Value(0.62), Value(1.64), Value(1.14), TX(18117), G.INK23_6677, Value(0.02)}; invoke(t301990, NM(61), SITE(203928), t301991, uint32_t(7)); }); });
(void)({ const Value t301992 = p_123147; ({ const Value t301993[] = {Value((num(a2_123148) - 0.82)), Value(0.62), Value(1.64), Value(1.14), Value(0.0), TX(17858), Value(0.0), Value(0.04)}; invoke(t301992, NM(61), SITE(203929), t301993, uint32_t(8)); }); });
if (!truthy(({ Value t301995; t301995 = ({ const Value t301996 = l_123149; if (t301996.none()) goto L301994; lengthOf(t301996, SITE(203930)); }); L301994: t301995; }))) {
return undefined;
}
double n3_123151 = Jmax(2.0, std::ceil((num(lengthOf(l_123149, SITE(203931))) * num(t_123150)))); Value P15_123152 = ({ const Value t301999 = ({ const Value t301997 = l_123149; ({ const Value t301998[] = {Value(0.0), Value(n3_123151)}; invoke(t301997, NM(74), SITE(203932), t301998, uint32_t(2)); }); }); ({ const Value t302000[] = {Value(function(w23361, "", 1, {a2_123148}, 2))}; invoke(t301999, NM(16), SITE(203933), t302000, uint32_t(1)); }); });
(void)({ const Value t302001 = p_123147; ({ const Value t302002[] = {P15_123152, TX(18764), Value(0.05)}; invoke(t302001, NM(117), SITE(203934), t302002, uint32_t(3)); }); });
(void)({ const Value t302003 = p_123147; ({ const Value t302004[] = {element(element(P15_123152, 0.0), 0.0), element(element(P15_123152, 0.0), 1.0), Value(0.05), TX(18117), TX(18825), Value(0.025)}; invoke(t302003, NM(171), SITE(203935), t302004, uint32_t(6)); }); });
if (less(t_123150, Value(1.0), 3)) {
{
Value z_123155 = ({ const Value t302005 = P15_123152; ({ const Value t302006[] = {Value((-1.0))}; invoke(t302005, NM(81), SITE(203936), t302006, uint32_t(1)); }); });
(void)({ const Value t302007 = p_123147; ({ const Value t302008[] = {listed({listed({element(z_123155, 0.0), element(z_123155, 1.0)}), listed({element(z_123155, 0.0), add(element(z_123155, 1.0), Value(0.24))})}), TX(18825), Value(0.018)}; invoke(t302007, NM(117), SITE(203937), t302008, uint32_t(3)); }); });
{ double i_123156 = 0.0;
for (; (i_123156 < 6.0); (i_123156 = (i_123156 + 1.0))) {
(void)({ const Value t302010 = p_123147; ({ const Value t302011[] = {({ Value t302012 = element(z_123155, 0.0); add(t302012, Value((Jmod(i_123156, 3.0) * 0.05))); }), ({ Value t302013 = add(element(z_123155, 1.0), Value(0.14)); add(t302013, Value((double(i32((i_123156 / 3.0)) | i32(0.0)) * 0.05))); }), Value(0.05), Value(0.05), (truthy(Jmod(i_123156, 2.0)) ? TX(18825) : TX(6410)), Value(0.0)}; invoke(t302010, NM(61), SITE(203938), t302011, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 192626
Value w23361(const Call& c) { (void)c;   const Value a2_123148 = c.fn->held_()[0];  const Value t302014 = listOf(c[0]); Value x_123153 = element(t302014, 0.0); Value y_123154 = element(t302014, 1.0); 
return listed({Value(({ double t302015 = (num(a2_123148) - 0.66); (t302015 + (num(x_123153) * 1.32)); })), Value((0.76 + ((1.0 - num(y_123154)) * 0.86)))});
}
// function 193585
Value w23545(const Call& c) { (void)c;     Value q2_123565 = c[0]; 
return element(q2_123565, 1.0);
}
// function 193805
Value w23658(const Call& c) { (void)c;     Value c2_123817 = c[0]; 
return Value(equal(element(get(c2_123817, NM(1135), SITE(205924)), 0.0), TX(1076)));
}
// stays 194910
Value w23772(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_124003 = G.maybe_6857;
if (!truthy(m3_124003)) {
return undefined;
}
(void)(G.maybe_6857 = null);
(void)(G.late2_6858 = null);
(void)({ const Value t305036[] = {get(m3_124003, NM(174), SITE(206732))}; call(global(NM(1331), SITE(206731)), undefined, t305036, uint32_t(1)); });
(void)({ const Value t305037 = G.eaten_6856; ({ const Value t305038[] = {get(get(m3_124003, NM(549), SITE(206733)), NM(2574), SITE(206734))}; invoke(t305037, NM(307), SITE(206735), t305038, uint32_t(1)); }); });
(void)({ const Value t305039 = get(get(m3_124003, NM(129), SITE(206736)), NM(18), SITE(206737)); ({ const Value t305040[] = {TX(3232)}; invoke(t305039, NM(2592), SITE(206738), t305040, uint32_t(1)); }); });
(void)({ const Value t305041[] = {get(m3_124003, NM(428), SITE(206739)), get(m3_124003, NM(549), SITE(206740))}; call(G.handTo_6854, undefined, t305041, uint32_t(2)); });
return undefined;
}
// stands4 195090
Value w23793(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6782, NM(1225), SITE(206906)), TX(3062)) && !G.shut2_6797) && (std::fabs(num(({ const Value t305181 = get(get(G.host4_6763, NM(219), SITE(206907)), NM(1992), SITE(206908)); truthy(t305181) ? t305181 : Value(0.0); }))) < 1.0)));
}
// function 195998
Value w23971(const Call& c) { (void)c;   const Value k_124243 = c.fn->held_()[0];  Value q2_124244 = c[0]; 
return Value(equal(element(q2_124244, 0.0), k_124243));
}
// function 197075
Value w24175(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6990, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6966, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197082
Value w24177(const Call& c) { Globals& G = *now_; (void)c;     Value e_124474 = c[0]; 
if (truthy(({ const Value t307269 = ({ const Value t307268 = ({ const Value t307267 = ({ Value t307263; t307263 = ({ const Value t307264 = get(e_124474, NM(3885), SITE(208758)); const Value t307265 = get(t307264, NM(2578), SITE(208759)); if (t307265.none()) goto L307262; ({ const Value t307266[] = {TX(5212)}; call(t307265, t307264, t307266, uint32_t(1)); }); }); L307262: t307263; }); truthy(t307267) ? t307267 : get(e_124474, NM(4525), SITE(208760)); }); truthy(t307268) ? t307268 : get(e_124474, NM(4526), SITE(208761)); }); truthy(t307269) ? t307269 : get(e_124474, NM(4527), SITE(208762)); }))) {
return undefined;
}
Value k_124475 = get(e_124474, NM(1375), SITE(208763));
if (truthy(({ const Value t307270 = listed({TX(19754), TX(19755), TX(14827), TX(14825), TX(19672)}); ({ const Value t307271[] = {k_124475}; invoke(t307270, NM(443), SITE(208764), t307271, uint32_t(1)); }); }))) {
(void)({ const Value t307272 = e_124474; invoke(t307272, NM(2573), SITE(208765), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t307273 = G.held5_7137; ({ const Value t307274[] = {k_124475}; invoke(t307273, NM(84), SITE(208766), t307274, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t307275 = G.held5_7137; ({ const Value t307276[] = {k_124475}; invoke(t307275, NM(307), SITE(208767), t307276, uint32_t(1)); }); });
if (truthy(G.hello_7003)) {
return ({ const Value t307277 = G.hello_7003; ({ const Value t307278[] = {k_124475}; invoke(t307277, NM(221), SITE(208768), t307278, uint32_t(1)); }); });
}
if (truthy(({ const bool t307279 = !truthy(get(G.S43_6782, NM(2557), SITE(208769))); t307279 ? Value(t307279) : call(G.away2_7096, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(({ const Value t307280[] = {k_124475}; call(G.wheelKey_7136, undefined, t307280, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124475, TX(19756)) || equal(k_124475, TX(19754)))) {
(void)({ const Value t307281[] = {Value(1.0)}; call(G.setGas_6850, undefined, t307281, uint32_t(1)); });
} else {
if ((equal(k_124475, TX(19757)) || equal(k_124475, TX(19755)))) {
(void)({ const Value t307282[] = {Value((truthy(get(e_124474, NM(4528), SITE(208770))) ? 1.0 : 0.8))}; call(G.setBrake_6851, undefined, t307282, uint32_t(1)); });
} else {
if ((equal(k_124475, TX(19758)) || equal(k_124475, TX(14825)))) {
(void)call(G.upDown_6876, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_124475, TX(19759)) || equal(k_124475, TX(14827)))) {
(void)call(G.downDown_6955, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124475, TX(19672))) {
(void)call(G.aDown_6938, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124475, TX(19760))) {
{
(void)(G.byKey2_6874 = 1.0);
(void)call(G.foot7_6875, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_124475, TX(19761))) {
(void)({ const Value t307283 = G.host4_6763; ({ const Value t307284[] = {TX(3365)}; invoke(t307283, NM(2538), SITE(208771), t307284, uint32_t(1)); }); });
} else {
if (equal(k_124475, TX(19762))) {
(void)call(G.handDown_6896, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124475, TX(19763))) {
(void)({ const Value t307285[] = {Value(true)}; call(G.horn2_6908, undefined, t307285, uint32_t(1)); });
} else {
if ((equal(k_124475, TX(19753)) && equal(get(G.S43_6782, NM(603), SITE(208772)), TX(3062)))) {
(void)f6879();
} else {
if (equal(k_124475, TX(19764))) {
(void)call(G.lampDown_6922, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124475, TX(19765))) {
(void)call(G.togLights_6924, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124475, TX(19766))) {
(void)call(G.cycWipe_6918, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124475, TX(14828))) {
(void)({ const Value t307286 = G.tour_7099; ({ const Value t307287[] = {Value((-1.0))}; invoke(t307286, NM(2623), SITE(208773), t307287, uint32_t(1)); }); });
} else {
if (equal(k_124475, TX(14826))) {
(void)({ const Value t307288 = G.tour_7099; ({ const Value t307289[] = {Value(1.0)}; invoke(t307288, NM(2623), SITE(208774), t307289, uint32_t(1)); }); });
} else {
if ((equal(k_124475, TX(19767)) && equal(get(G.S43_6782, NM(1225), SITE(208775)), TX(52)))) {
(void)f6848();
} else {
if (equal(k_124475, TX(19768))) {
(void)call(G.cycBox_6987, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124475, TX(19769))) {
(void)call(G.togTc_6988, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124475, TX(19770))) {
(void)call(G.togAbs_6989, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124475, TX(19771))) {
(void)({ const Value t307290[] = {Value(!less(get(get(G.host4_6763, NM(219), SITE(208776)), NM(449), SITE(208777)), Value(0.0), 1))}; call(G.power_6935, undefined, t307290, uint32_t(1)); });
} else {
if (equal(k_124475, TX(19772))) {
{
if (!less(get(get(G.host4_6763, NM(219), SITE(208778)), NM(449), SITE(208779)), Value(0.0), 1)) {
(void)({ const Value t307291[] = {Value(true)}; call(G.power_6935, undefined, t307291, uint32_t(1)); });
}
(void)({ const Value t307292[] = {Value(true)}; call(G.crank7_6943, undefined, t307292, uint32_t(1)); });
}
} else {
if (equal(k_124475, TX(19773))) {
(void)call(G.cycMic_6990, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124475, TX(19774))) {
(void)call(G.nextMuch_6981, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124475, TX(19775))) {
(void)call(G.togThree_6985, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t307294 = ({ const bool t307293 = equal(get(G.S43_6782, NM(603), SITE(208780)), TX(3062)); !t307293 ? Value(t307293) : get(G.tour_7099, NM(1850), SITE(208781)); }); !truthy(t307294) ? t307294 : Value((equal(k_124475, TX(14823)) || equal(k_124475, TX(14824)))); }))) {
(void)({ const Value t307295 = G.tour_7099; ({ const Value t307296[] = {Value((equal(k_124475, TX(14824)) ? 1.0 : (-1.0)))}; invoke(t307295, NM(2623), SITE(208782), t307296, uint32_t(1)); }); });
} else {
if ((equal(k_124475, TX(19752)) && !equal(get(G.S43_6782, NM(1225), SITE(208783)), TX(52)))) {
(void)call(G.togDemo_6991, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124475, TX(19776))) {
(void)({ const Value t307297[] = {Value(1.0)}; call(G.next2_6962, undefined, t307297, uint32_t(1)); });
} else {
if (equal(k_124475, TX(19777))) {
(void)({ const Value t307298[] = {Value((-1.0))}; call(G.next2_6962, undefined, t307298, uint32_t(1)); });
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
}
}
}
}
return undefined;
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f9, "leafwork.js:17 fanPalm"},
{(const void*)f150, "eight.js:6 at19"},
{(const void*)w165, "carforms.js:384 function"},
{(const void*)w169, "carforms.js:393 function"},
{(const void*)w178, "bodylight.js:30 function"},
{(const void*)w193, "bones.js:31 function"},
{(const void*)f250, "carart.js:1377 windows"},
{(const void*)f301, "carart.js:1509 drawCar"}, {(const void*)w301, "carart.js:1509 drawCar"},
{(const void*)w373, "sides.js:11 clip"},
{(const void*)f392, "townfolk.js:46 townPieces"},
{(const void*)w450, "mould.js:24 function"},
{(const void*)w457, "mould.js:31 function"},
{(const void*)f479, "germanykit.js:7 Y"}, {(const void*)w479, "germanykit.js:7 Y"},
{(const void*)w541, "germanyview.js:106 function"},
{(const void*)f554, "germanyview.js:120 y"},
{(const void*)w588, "alpsview.js:14 function"},
{(const void*)f627, "germanyland.js:84 X"}, {(const void*)w627, "germanyland.js:84 X"},
{(const void*)w641, "germanyland.js:130 function"},
{(const void*)f839, "roadlean.js:37 when"},
{(const void*)f852, "roadcars.js:72 kindOf4"},
{(const void*)f898, "roadsolid.js:26 inside5"},
{(const void*)f901, "roadcount.js:51 crowd2"},
{(const void*)w965, "figure.js:200 function"},
{(const void*)w979, "figure.js:207 banana"},
{(const void*)w993, "figure.js:210 shovel"},
{(const void*)w1268, "roadstop.js:52 r"},
{(const void*)w1423, "stationlocal.js:100 n"},
{(const void*)g1512, "stationlocal.js:154 moonhop"}, {(const void*)w1512, "stationlocal.js:154 moonhop"},
{(const void*)w1590, "stationwild.js:33 function"},
{(const void*)w1594, "stationwild.js:33 function"},
{(const void*)w1612, "stationwild.js:42 function"},
{(const void*)g1747, "stationrest.js:68 function"}, {(const void*)w1747, "stationrest.js:68 function"},
{(const void*)w1753, "stationrest.js:71 function"},
{(const void*)g1840, "stationmoon.js:15 function"}, {(const void*)w1840, "stationmoon.js:15 function"},
{(const void*)g1862, "stationmoon.js:21 function"}, {(const void*)w1862, "stationmoon.js:21 function"},
{(const void*)w1920, "stationway.js:37 touch"},
{(const void*)f1979, "cloudpaint.js:80 range"},
{(const void*)w2048, "weatherview.js:22 function"},
{(const void*)w2076, "crops.js:20 function"},
{(const void*)w2107, "roadcut.js:46 function"},
{(const void*)w2124, "groundwork.js:25 function"},
{(const void*)f2167, "roadpaint.js:59 at19"}, {(const void*)w2167, "roadpaint.js:59 at19"},
{(const void*)f2193, "roadpaint.js:75 done2"},
{(const void*)f2282, "roadview.js:254 top3"},
{(const void*)f2289, "roadview.js:273 at19"},
{(const void*)f2339, "roadview.js:421 parcels"},
{(const void*)w2410, "roadview.js:563 function"},
{(const void*)f2474, "roadview.js:669 along4"}, {(const void*)w2474, "roadview.js:669 along4"},
{(const void*)f2504, "roadview.js:747 rail4"}, {(const void*)w2504, "roadview.js:747 rail4"},
{(const void*)w2624, "roadview.js:220 function"},
{(const void*)f2627, "roadview.js:223 seaAt"}, {(const void*)w2627, "roadview.js:223 seaAt"},
{(const void*)w2691, "roadview.js:721 function"},
{(const void*)w2701, "roadview.js:841 function"},
{(const void*)w2738, "roadview.js:965 function"},
{(const void*)f2755, "alpsland.js:50 X"}, {(const void*)w2755, "alpsland.js:50 X"},
{(const void*)f2758, "alpsland.js:51 gab"},
{(const void*)w2762, "alpsland.js:76 lit"},
{(const void*)f2781, "nevadaview.js:81 r4"},
{(const void*)f2831, "nevadaview.js:323 boards12"},
{(const void*)f2882, "nevadaland.js:116 foot8"},
{(const void*)f3032, "africaview.js:106 water2"},
{(const void*)f3093, "asiaview.js:98 paddies"},
{(const void*)f3155, "asiaview.js:202 H7"},
{(const void*)w3164, "asiaview.js:429 function"},
{(const void*)f3200, "asiaplaces.js:87 sells"},
{(const void*)f3349, "floridaplaces.js:71 flush2"},
{(const void*)w3364, "floridaplaces.js:107 function"},
{(const void*)f3581, "mooncity.js:197 warmUp"},
{(const void*)f3654, "moonsky.js:85 flash2"},
{(const void*)f3711, "dreamview.js:16 suit"},
{(const void*)f3716, "dreamview.js:30 at19"},
{(const void*)f3742, "dreamview.js:97 at19"},
{(const void*)w3805, "japankit.js:184 function"},
{(const void*)w3862, "japantokyo.js:138 function"},
{(const void*)w3868, "japantokyo.js:142 function"},
{(const void*)f3898, "japantokyo.js:191 rails2"},
{(const void*)f3963, "japansights.js:37 signal"},
{(const void*)w4064, "coarse.js:53 function"},
{(const void*)f4069, "coarse.js:59 h4"},
{(const void*)f4085, "coarse.js:95 at19"},
{(const void*)f4089, "bridges.js:9 drop"},
{(const void*)w4151, "earth.js:72 function"},
{(const void*)w4250, "gorge.js:74 function"},
{(const void*)f4381, "portal.js:43 ringP"},
{(const void*)f4398, "borewall.js:11 wx"},
{(const void*)w4460, "sites.js:315 function"},
{(const void*)w4519, "mend.js:26 function"},
{(const void*)w4535, "canyon.js:42 function"},
{(const void*)f4598, "form3.js:74 rest2"},
{(const void*)f4749, "houses.js:34 deep4"},
{(const void*)w4826, "meet.js:10 lanesEach"},
{(const void*)f5029, "skin.js:22 smooth3"},
{(const void*)w5045, "skin.js:34 function"},
{(const void*)w5120, "solid.js:65 function"},
{(const void*)f5357, "scene.js:111 rolled"},
{(const void*)f5380, "crash.js:136 P15"},
{(const void*)f5446, "body.js:60 settle2"},
{(const void*)w5571, "builder.js:89 function"},
{(const void*)f5617, "builder.js:20 bodily"}, {(const void*)w5617, "builder.js:20 bodily"},
{(const void*)w5668, "builder.js:136 price"},
{(const void*)w5800, "career.js:354 function"},
{(const void*)w5820, "career.js:388 function"},
{(const void*)f5847, "career.js:467 sponsorOffers"}, {(const void*)w5847, "career.js:467 sponsorOffers"},
{(const void*)w6132, "shopunder.js:33 function"},
{(const void*)w6155, "shopollie.js:55 function"},
{(const void*)w6340, "shophome.js:115 function"},
{(const void*)w6450, "shopshed.js:233 fx"},
{(const void*)f6461, "shopshed.js:249 corner4"}, {(const void*)w6461, "shopshed.js:249 corner4"},
{(const void*)w6478, "shopshed.js:263 function"},
{(const void*)w6537, "shoppaint.js:35 function"},
{(const void*)w6562, "shopacts.js:29 at"},
{(const void*)w6590, "shopacts.js:62 function"},
{(const void*)w6607, "shopacts.js:89 at"},
{(const void*)w6680, "shopdeal.js:27 function"},
{(const void*)w6807, "careerfield.js:15 function"},
{(const void*)w6864, "main.js:361 function"},
{(const void*)f6875, "main.js:532 go2"}, {(const void*)w6875, "main.js:532 go2"},
{(const void*)w7136, "draw.js:354 set"},
{(const void*)w7185, "dials2.js:56 function"},
{(const void*)w7226, "dials2.js:171 function"},
{(const void*)w7260, "dials2.js:263 function"},
{(const void*)w7292, "dials2.js:340 function"},
{(const void*)w7485, "dials.js:260 live"},
{(const void*)w7541, "dials.js:381 cell"},
{(const void*)w7574, "dials.js:416 function"},
{(const void*)w7646, "dials.js:561 ink"},
{(const void*)w7788, "clocks.js:306 lone"},
{(const void*)w7896, "roadshape.js:21 farOf"},
{(const void*)w7940, "motion.js:138 tail"},
{(const void*)w7950, "keysigns.js:8 function"},
{(const void*)w8001, "loads.js:23 leaves"},
{(const void*)w8078, "traffic.js:9 function"},
{(const void*)w8175, "traffic.js:226 first"},
{(const void*)w8228, "traffic.js:295 nose"},
{(const void*)w8295, "traffic.js:434 first"},
{(const void*)w8321, "traffic.js:474 lid"},
{(const void*)w8407, "traffic.js:629 regolith"},
{(const void*)w8537, "carlines.js:69 at"},
{(const void*)w8541, "carlines.js:71 arc"},
{(const void*)w8659, "carart.js:1474 function"},
{(const void*)w8663, "carart.js:1482 function"},
{(const void*)f8723, "young.js:22 m3"},
{(const void*)w8757, "young.js:353 front"},
{(const void*)w8813, "bikes.js:28 side22"},
{(const void*)w8850, "street.js:5 sec2"},
{(const void*)f8961, "icons.js:308 p"},
{(const void*)w9045, "cars3.js:330 draw"},
{(const void*)w9160, "hoods.js:47 draw"},
{(const void*)w9164, "hoods.js:54 draw"},
{(const void*)w9249, "room.js:47 U"},
{(const void*)w9361, "blades.js:31 function"},
{(const void*)w9411, "built.js:32 function"},
{(const void*)f9451, "townside.js:18 R6"},
{(const void*)w9500, "townside.js:84 block"},
{(const void*)w9552, "sunside.js:6 halves"},
{(const void*)w9603, "germanyview.js:45 barge"},
{(const void*)w9632, "germanyview.js:92 function"},
{(const void*)f9721, "germanydom.js:81 at19"},
{(const void*)w9748, "pumproofs.js:26 kindOf2"},
{(const void*)w9814, "germanystation.js:67 roof"},
{(const void*)w9855, "alpsview.js:40 alphut"},
{(const void*)f9882, "alpsview.js:70 way4"},
{(const void*)f9895, "alpsview.js:85 soil"},
{(const void*)w9916, "alpsview.js:132 marmots"},
{(const void*)w9977, "germanysights.js:49 storehouses"},
{(const void*)w10105, "germanyland.js:102 lookOf2"},
{(const void*)w10213, "germanylittles.js:101 plough"},
{(const void*)w10292, "roadfine.js:39 sits"},
{(const void*)w10377, "roadhorn.js:66 function"},
{(const void*)w10401, "roadfast.js:14 taken"},
{(const void*)w10432, "roadfast.js:77 function"},
{(const void*)w10502, "roadsolid.js:62 function"},
{(const void*)w10504, "roadroom.js:8 halfOf"},
{(const void*)w10515, "roadroom.js:23 ridden"},
{(const void*)w10524, "roadroom.js:44 at19"},
{(const void*)w10656, "traffic.js:21 push"},
{(const void*)w10683, "traffic.js:77 broad"},
{(const void*)w10725, "traffic.js:225 function"},
{(const void*)w10780, "roadage.js:71 strips"},
{(const void*)w10793, "roadage.js:81 function"},
{(const void*)w10981, "figure.js:120 ride"},
{(const void*)w10982, "figure.js:121 jump"},
{(const void*)w11045, "wildkin.js:139 iguana"},
{(const void*)w11213, "stationkinds.js:24 pot"},
{(const void*)w11296, "roadstop.js:140 function"},
{(const void*)w11376, "stationrest.js:31 function"},
{(const void*)g11406, "stationplays.js:85 function"}, {(const void*)w11406, "stationplays.js:85 function"},
{(const void*)w11488, "stationmoon.js:7 function"},
{(const void*)w11503, "stationlife.js:45 function"},
{(const void*)w11514, "stationlife.js:61 flap"},
{(const void*)f11639, "stationlife.js:213 at19"},
{(const void*)w11756, "africabeasts.js:10 bars4"},
{(const void*)w11757, "africabeasts.js:10 function"},
{(const void*)w11899, "cloudpaint.js:152 function"},
{(const void*)w11927, "cloudpaint.js:199 function"},
{(const void*)w11957, "clouds.js:148 small"},
{(const void*)w11961, "clouds.js:164 ask"},
{(const void*)w12005, "weather.js:132 floor"},
{(const void*)w12038, "wild.js:17 when"},
{(const void*)w12095, "wild.js:120 function"},
{(const void*)w12096, "wild.js:124 lamps"},
{(const void*)w12097, "wild.js:128 beat"},
{(const void*)w12103, "wild.js:136 function"},
{(const void*)w12143, "weatherview.js:83 function"},
{(const void*)w12310, "shopwrecks.js:71 warbird"},
{(const void*)w12437, "light.js:33 function"},
{(const void*)w12508, "roadview.js:135 fir"},
{(const void*)w12584, "alpssights.js:55 function"},
{(const void*)w12648, "alpsvillage.js:49 foot3"},
{(const void*)w12696, "alpsland.js:30 share"},
{(const void*)w12728, "alpsregions.js:5 autumn"},
{(const void*)w12792, "alpslittles.js:66 kerbstones"},
{(const void*)w12825, "alps.js:65 larch"},
{(const void*)f12925, "nevadaview.js:233 col"},
{(const void*)f12947, "nevadaview.js:260 thick"},
{(const void*)w13170, "nevadasights.js:42 stampmill"},
{(const void*)w13200, "nevadasights.js:75 function"},
{(const void*)w13308, "nevadalittles.js:27 walkers"},
{(const void*)w13353, "nevadalittles.js:94 gardeners"},
{(const void*)w13524, "africaplants.js:5 lobe"},
{(const void*)f13539, "africaplants.js:19 h4"},
{(const void*)w13543, "africaplants.js:23 maize"},
{(const void*)w13702, "africaview.js:6 SKIRT"},
{(const void*)w13778, "africaview.js:73 oldstation"},
{(const void*)w13813, "stalls.js:18 function"},
{(const void*)w13852, "africamarket.js:21 firewood"},
{(const void*)w13853, "africamarket.js:21 function"},
{(const void*)w14116, "asiaplaces.js:22 coneAt"},
{(const void*)f14165, "asiaplaces.js:195 r4"},
{(const void*)w14203, "asiaplaces.js:239 function"},
{(const void*)f14244, "africaplaces.js:120 X"},
{(const void*)f14255, "africaplaces.js:134 side8"},
{(const void*)w14286, "africaplaces.js:166 function"},
{(const void*)w14321, "africaplaces.js:209 function"},
{(const void*)w14492, "asia.js:13 steep"},
{(const void*)w14508, "asia.js:36 function"},
{(const void*)w14535, "asia.js:156 function"},
{(const void*)w14556, "floridaview.js:29 soft4"},
{(const void*)w14621, "floridaview.js:188 spiraltower"},
{(const void*)w14697, "floridaview.js:274 panther"},
{(const void*)w14704, "floridaview.js:282 pickers"},
{(const void*)w14876, "floridaplaces.js:256 canoes"},
{(const void*)w14905, "floridaplaces.js:290 function"},
{(const void*)w15132, "moontown.js:46 campus"},
{(const void*)w15195, "moontown.js:134 landmark"},
{(const void*)w15249, "mooncity.js:127 span"},
{(const void*)w15347, "moonsights.js:22 iceworks"},
{(const void*)w15450, "dreamview.js:145 bigflag"},
{(const void*)w15478, "dream.js:15 flat9"},
{(const void*)w15497, "japankit.js:15 himawari"},
{(const void*)w15647, "japansights.js:8 crowd3"},
{(const void*)w15676, "japanplaces.js:33 function"},
{(const void*)w15699, "japanplaces.js:52 swanboats"},
{(const void*)w15766, "japanlittles.js:30 mast3"},
{(const void*)w15909, "japanview.js:38 behind"},
{(const void*)w16099, "stand.js:7 function"},
{(const void*)f16126, "roofs.js:43 at19"},
{(const void*)w16289, "sites.js:76 drum"},
{(const void*)f16459, "close.js:17 r4"},
{(const void*)w16544, "moon.js:74 function"},
{(const void*)w16575, "moon.js:110 lock"},
{(const void*)f16608, "moon.js:130 mine7"},
{(const void*)w16629, "moon.js:150 ground"},
{(const void*)w16801, "houses.js:8 read4"},
{(const void*)w16862, "loose.js:64 fly"},
{(const void*)w16873, "cast.js:34 function"},
{(const void*)w16899, "skyline.js:10 japan"},
{(const void*)w17034, "scene.js:204 flat"},
{(const void*)w17072, "scene.js:232 function"},
{(const void*)f17147, "scene.js:298 S44"},
{(const void*)w17317, "pen.js:26 line"},
{(const void*)w17344, "skin.js:8 round12"},
{(const void*)w17348, "solid.js:4 hex8"},
{(const void*)w17431, "maker.js:10 empty"},
{(const void*)w17549, "moonview.js:85 white"},
{(const void*)w17656, "fall.js:38 function"},
{(const void*)w17663, "rear.js:13 function"},
{(const void*)w17722, "view.js:64 function"},
{(const void*)w17823, "cab.js:26 state"},
{(const void*)w18017, "scene.js:396 function"},
{(const void*)w18034, "scene.js:468 broken"},
{(const void*)f18050, "scene.js:558 spin"},
{(const void*)w18106, "crash.js:40 pace"},
{(const void*)w18111, "crash.js:58 ground"},
{(const void*)w18112, "crash.js:63 over_"},
{(const void*)w18277, "names.js:6 called"},
{(const void*)w18315, "garage.js:66 function"},
{(const void*)w18366, "link.js:17 who"},
{(const void*)w18389, "manual.js:6 ease13"},
{(const void*)w18396, "manual.js:63 nudged"},
{(const void*)w18397, "wheel.js:9 clamp25"},
{(const void*)w18510, "evening.js:51 hour"},
{(const void*)w18539, "crowd.js:32 constructor"},
{(const void*)f18622, "crowd.js:271 G23"},
{(const void*)w18648, "surroundlife.js:12 function"},
{(const void*)w18663, "surroundlife.js:27 function"},
{(const void*)w18699, "surroundlife.js:65 function"},
{(const void*)w18726, "surroundlife.js:93 function"},
{(const void*)w18779, "surroundlife.js:149 function"},
{(const void*)w18816, "surroundlife.js:188 function"},
{(const void*)w18849, "surroundlife.js:210 function"},
{(const void*)w18884, "surround.js:49 function"},
{(const void*)w18919, "surround.js:85 function"},
{(const void*)w18921, "surround.js:88 function"},
{(const void*)w19022, "surround.js:186 sun_"},
{(const void*)w19091, "surround.js:293 function"},
{(const void*)w19100, "station.js:37 function"},
{(const void*)w19245, "announcer.js:31 function"},
{(const void*)w19293, "announcer.js:82 function"},
{(const void*)w19297, "announcer.js:85 function"},
{(const void*)w19500, "venue.js:128 function"},
{(const void*)w19538, "venue.js:178 function"},
{(const void*)w19730, "tour.js:27 function"},
{(const void*)w19742, "tour.js:46 open"},
{(const void*)w19802, "tour.js:195 shine"},
{(const void*)w19819, "tour.js:241 laid"},
{(const void*)w19882, "tilt.js:21 lean"},
{(const void*)w19889, "jpg.js:24 function"},
{(const void*)w19961, "pad.js:16 function"},
{(const void*)w19989, "pad.js:59 function"},
{(const void*)w20106, "story.js:38 then"},
{(const void*)w20109, "story.js:41 none"},
{(const void*)w20219, "story.js:252 only"},
{(const void*)w20264, "story.js:321 log"},
{(const void*)w20329, "story.js:431 lines"},
{(const void*)w20475, "career.js:242 expected"},
{(const void*)w20603, "career.js:495 function"},
{(const void*)w20630, "career.js:502 text"},
{(const void*)w20642, "career.js:504 title"},
{(const void*)w20691, "career.js:571 look"},
{(const void*)w20700, "career.js:580 gear"},
{(const void*)w20822, "career.js:924 suits3"},
{(const void*)w20830, "career.js:956 ch"},
{(const void*)w20861, "career.js:988 function"},
{(const void*)w20882, "career.js:1012 function"},
{(const void*)w20922, "career.js:1028 function"},
{(const void*)w20981, "career.js:1072 here"},
{(const void*)w20999, "careerrun.js:6 function"},
{(const void*)f21058, "careerrun.js:119 row9"},
{(const void*)w21063, "careerrun.js:128 function"},
{(const void*)w21132, "shopcar.js:13 function"},
{(const void*)w21227, "shopollie.js:1 stove"},
{(const void*)w21408, "shophome.js:1 act"},
{(const void*)w21468, "shopdrive.js:65 function"},
{(const void*)w21535, "shophome.js:91 function"},
{(const void*)w21553, "shophome.js:98 function"},
{(const void*)w21636, "shopshed.js:50 function"},
{(const void*)w21672, "shopshed.js:82 function"},
{(const void*)w21799, "shoplife.js:21 function"},
{(const void*)w21819, "shoplife.js:27 function"},
{(const void*)w21868, "shoplife.js:41 at"},
{(const void*)w21896, "shoplife.js:52 function"},
{(const void*)g21926, "shopvoice.js:36 load"}, {(const void*)w21926, "shopvoice.js:36 load"},
{(const void*)w21942, "shopvoice.js:71 stop"},
{(const void*)w22022, "shop.js:51 ctx"},
{(const void*)w22098, "shop.js:117 function"},
{(const void*)w22110, "shopview.js:18 function"},
{(const void*)w22177, "shopdeal.js:58 spot5"},
{(const void*)w22249, "shopfilm.js:43 function"},
{(const void*)w22288, "firstplaces.js:55 hens"},
{(const void*)f22306, "firstplaces.js:91 lit8"},
{(const void*)w22405, "firstevening.js:96 place"},
{(const void*)w22451, "firstevening.js:176 function"},
{(const void*)w22487, "tin.js:16 function"},
{(const void*)w22609, "weekcard.js:52 till"},
{(const void*)w22625, "weekcard.js:76 starter"},
{(const void*)w22856, "storyart.js:47 room7"},
{(const void*)w22868, "storyart.js:60 function"},
{(const void*)w22968, "storyart.js:121 live"},
{(const void*)w23047, "storyart.js:166 bolt"},
{(const void*)w23068, "storyart.js:176 function"},
{(const void*)w23360, "roadcards.js:55 easel"},
{(const void*)w23361, "roadcards.js:55 function"},
{(const void*)w23545, "careerview.js:157 function"},
{(const void*)w23658, "careerview.js:271 function"},
{(const void*)w23772, "main.js:239 stays"},
{(const void*)w23793, "main.js:273 stands4"},
{(const void*)w23971, "main.js:424 function"},
{(const void*)w24175, "main.js:590 function"},
{(const void*)w24177, "main.js:593 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
