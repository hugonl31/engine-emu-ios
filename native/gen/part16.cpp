#include "game.hpp"
// fanPalm 9106
Value f9(Value s2_8626, double R6_8627, double w_8628, double old3_8629, Value rough_8630) { if (missing(old3_8629)) old3_8629 = 5.0; if (missing(rough_8630)) rough_8630 = Value(false); 
double lean6_8632 = ((num(f10(1.0, 1.0, s2_8626)) - 0.5) * 0.06); double hy2_8633 = (1.0 - (R6_8627 * 0.97)); Value parts5_8634 = Value(array()); Value fans_8635 = Value(array());

{ double i_8661 = 0.0;
for (; (i_8661 < 5.0); (i_8661 = (i_8661 + 1.0))) {
{
double a2_8662 = ((-0.35) + (((M_PI + 0.7) * ({ double t124 = (i_8661 + 0.2); (t124 + (0.6 * num(f10(i_8661, 3.0, s2_8626)))); })) / 5.0));
(void)({ double t125 = (R6_8627 * (0.4 + (0.14 * num(f10(i_8661, 7.0, s2_8626))))); f12(a2_8662, (R6_8627 * 0.16), t125, 2.2, (truthy(rough_8630) ? 3.0 : 5.0), 1.0, lean6_8632, hy2_8633, R6_8627, parts5_8634, fans_8635, s2_8626); });
}
} }
{ double i_8663 = 0.0;
for (; (i_8663 < 11.0); (i_8663 = (i_8663 + 1.0))) {
{
double a2_8664 = ((-0.62) + (((M_PI + 1.24) * ({ double t127 = i_8663; (t127 + (0.8 * (num(f10(i_8663, 4.0, s2_8626)) - 0.5))); })) / 10.0)); bool broad2_8665 = !(Jmod(i_8663, 3.0) == 1.0); Value far_2_8666 = f10(i_8663, 5.0, s2_8626);
(void)({ double t128 = (R6_8627 * (0.38 + (0.22 * num(far_2_8666)))); double t129 = (R6_8627 * (broad2_8665 ? (0.36 + (0.14 * num(f10(i_8663, 8.0, s2_8626)))) : 0.46)); double t130 = (broad2_8665 ? (1.5 + (0.5 * num(f10(i_8663, 9.0, s2_8626)))) : 0.5); f12(a2_8664, t128, t129, t130, (broad2_8665 ? (truthy(rough_8630) ? 2.0 : 5.0) : 2.0), 0.0, lean6_8632, hy2_8633, R6_8627, parts5_8634, fans_8635, s2_8626); });
}
} }
double foot8_8638 = (hy2_8633 - (R6_8627 * 0.1)); Value trunk3_8639 = listed({listed({Value(((-w_8628) * 1.35)), Value(0.0)}), listed({Value(((-w_8628) * 0.95)), Value(0.05)}), listed({Value(((lean6_8632 * 0.4) - (w_8628 * 0.8))), Value(0.5)}), listed({Value((lean6_8632 - (w_8628 * 0.75))), Value(foot8_8638)}), listed({Value((lean6_8632 + (w_8628 * 0.75))), Value(foot8_8638)}), listed({Value(((lean6_8632 * 0.4) + (w_8628 * 0.8))), Value(0.5)}), listed({Value((w_8628 * 0.95)), Value(0.05)}), listed({Value((w_8628 * 1.35)), Value(0.0)})}); Value wood5_8640 = listed({f11(trunk3_8639)});
(void)({ const Value t131 = parts5_8634; ({ const Value t132[] = {f11(({ const Value t133 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t134[] = {Value(function(w13, "", 1, {Value(lean6_8632), Value(R6_8627), Value(hy2_8633)}, 2))}; invoke(t133, NM(16), SITE(86), t134, uint32_t(1)); }); }))}; invoke(t131, NM(2), SITE(87), t132, uint32_t(1)); }); });
{ double i_8668 = 0.0;
for (; (i_8668 < old3_8629); (i_8668 = (i_8668 + 1.0))) {
{
double d_8669 = ((old3_8629 > 1.0) ? (((i_8668 / (old3_8629 - 1.0)) * 2.0) - 1.0) : 0.0); double L5_8670 = (R6_8627 * (0.62 + (0.22 * num(f10(i_8668, 6.0, s2_8626))))); double x_8671 = (lean6_8632 + ((d_8669 * R6_8627) * 0.4)); double k_8672 = (R6_8627 * 0.07);
(void)({ const Value t136 = wood5_8640; ({ const Value t137[] = {f11(listed({listed({Value((lean6_8632 + (d_8669 * w_8628))), Value((hy2_8633 + (R6_8627 * 0.04)))}), listed({Value((x_8671 - k_8672)), Value((hy2_8633 - (L5_8670 * 0.7)))}), listed({Value((x_8671 - (k_8672 * 0.2))), Value((hy2_8633 - L5_8670))}), listed({Value((x_8671 + (k_8672 * 0.5))), Value((hy2_8633 - (L5_8670 * 0.86)))}), listed({Value((x_8671 + k_8672)), Value((hy2_8633 - (L5_8670 * 0.62)))})}))}; invoke(t136, NM(2), SITE(88), t137, uint32_t(1)); }); });
}
} }
Value g_8641 = ({ const Value t138 = global(NM(50), SITE(89)); ({ const Value t139[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(0), {({ Arr* t140 = array(2); t140->push(trunk3_8639); spread(t140, parts5_8634); Value{t140}; }), trunk3_8639, wood5_8640, fans_8635})}; invoke(t138, NM(55), SITE(90), t139, uint32_t(2)); }); });
(void)({ const double t141 = 13.0; set(g_8641, NM(56), Value(t141), SITE(91)); t141; });
(void)({ const Value t142 = listed({listed({Value((-w_8628)), Value(0.0)}), listed({Value((lean6_8632 - (w_8628 * 0.8))), Value((hy2_8633 - (R6_8627 * 0.5)))}), listed({Value((lean6_8632 - (R6_8627 * 0.7))), Value((hy2_8633 - (R6_8627 * 0.5)))}), listed({Value((lean6_8632 - R6_8627)), Value((hy2_8633 + (R6_8627 * 0.1)))}), listed({Value((lean6_8632 - (R6_8627 * 0.62))), Value((hy2_8633 + (R6_8627 * 0.72)))}), listed({Value(lean6_8632), Value(1.0)}), listed({Value((lean6_8632 + (R6_8627 * 0.62))), Value((hy2_8633 + (R6_8627 * 0.72)))}), listed({Value((lean6_8632 + R6_8627)), Value((hy2_8633 + (R6_8627 * 0.1)))}), listed({Value((lean6_8632 + (R6_8627 * 0.7))), Value((hy2_8633 - (R6_8627 * 0.5)))}), listed({Value((lean6_8632 + (w_8628 * 0.8))), Value((hy2_8633 - (R6_8627 * 0.5)))}), listed({Value(w_8628), Value(0.0)})}); set(g_8641, NM(57), t142, SITE(92)); t142; });
if (!truthy(rough_8630)) {
(void)({ const Value t143 = f9(s2_8626, R6_8627, w_8628, Jmin(old3_8629, 3.0), Value(true)); set(g_8641, NM(58), t143, SITE(93)); t143; });
}
return g_8641;
}
// function 11383
Value w89(const Call& c) { (void)c;   const Value r4_9302 = c.fn->held_()[0];  Value q2_9309 = c[0]; 
return ({ Arr* t984 = array(2); spread(t984, q2_9309); t984->push(add(r4_9302, Value(1.0))); Value{t984}; });
}
// function 19758
Value w194(const Call& c) { (void)c;   const Value p_10034 = c.fn->held_()[0]; const double dx_10030 = num(c.fn->held_()[1]); const double k_10029 = num(c.fn->held_()[2]); const Value D11_10038 = c.fn->held_()[3]; const double T6_10039 = num(c.fn->held_()[4]); const double dy_10031 = num(c.fn->held_()[5]);  Value v_10045 = c[0]; Value i_10046 = c[1]; 
return ({ const Value t2745 = p_10034; ({ const Value t2746[] = {({ Value t2748 = add(element(v_10045, 0.0), Value(dx_10030)); add(t2748, Value(({ double t2747 = (num(element(v_10045, 3.0)) * k_10029); (t2747 * std::cos(num(add(element(D11_10038, i_10046), Value(T6_10039))))); }))); }), ({ Value t2750 = add(element(v_10045, 1.0), Value(dy_10031)); add(t2750, Value(({ double t2749 = (num(element(v_10045, 3.0)) * k_10029); (t2749 * std::sin(num(add(element(D11_10038, i_10046), Value(T6_10039))))); }))); })}; invoke(t2745, NM(276), SITE(1263), t2746, uint32_t(2)); }); });
}
// tube3 20292
Value f234(Value c2_10320, Value q2_10321, Value A3_10322, Value tone3_10323, bool fine2_10324) { Globals& G = *now_; 
const Value t3206 = q2_10321; needObject(t3206); Value r4_10325 = get(t3206, NM(61), SITE(1577)); Value l_10326 = get(t3206, NM(117), SITE(1578)); Value M7_10327 = ({ Value t3207 = G.METAL_675; element(t3207, get(q2_10321, NM(83), SITE(1579))); }); Value n3_10328 = lengthOf(l_10326, SITE(1580));
(void)({ const Value t3208 = c2_10320; invoke(t3208, NM(35), SITE(1581), nullptr, uint32_t(0)); });
(void)({ const Value t3209 = A3_10322; set(c2_10320, NM(30), t3209, SITE(1582)); t3209; });
(void)({ const Value t3210 = TX(225); set(c2_10320, NM(303), t3210, SITE(1583)); t3210; });
(void)({ const Value t3211 = (equal(get(q2_10321, NM(83), SITE(1584)), TX(178)) ? TX(225) : TX(241)); set(c2_10320, NM(325), t3211, SITE(1585)); t3211; });

(void)({ double t3212 = (2.0 * num(r4_10325)); f236(0.0, t3212, element(M7_10327, 0.0), MISSING, A3_10322, c2_10320, tone3_10323, l_10326, n3_10328); });
(void)({ double t3213 = (num(r4_10325) * 0.22); double t3214 = (1.5 * num(r4_10325)); f236(t3213, t3214, element(M7_10327, 1.0), 0.55, A3_10322, c2_10320, tone3_10323, l_10326, n3_10328); });
(void)({ double t3215 = (num(r4_10325) * 0.34); double t3216 = (1.15 * num(r4_10325)); f236(t3215, t3216, element(M7_10327, 1.0), MISSING, A3_10322, c2_10320, tone3_10323, l_10326, n3_10328); });
(void)({ double t3217 = (num(r4_10325) * 0.5); double t3218 = (0.62 * num(r4_10325)); f236(t3217, t3218, element(M7_10327, 2.0), 0.55, A3_10322, c2_10320, tone3_10323, l_10326, n3_10328); });
(void)({ double t3219 = (num(r4_10325) * 0.54); double t3220 = (0.3 * num(r4_10325)); f236(t3219, t3220, element(M7_10327, 2.0), MISSING, A3_10322, c2_10320, tone3_10323, l_10326, n3_10328); });
if (fine2_10324) {
(void)({ double t3221 = ((-num(r4_10325)) * 0.74); double t3222 = (0.24 * num(r4_10325)); f236(t3221, t3222, element(M7_10327, 3.0), MISSING, A3_10322, c2_10320, tone3_10323, l_10326, n3_10328); });
}
if (!equal(get(q2_10321, NM(83), SITE(1586)), TX(178))) {
{
const Value t3223 = listOf(element(l_10326, (num(n3_10328) - 1.0))); Value x_10337 = element(t3223, 0.0); Value y_10338 = element(t3223, 1.0);
(void)({ const Value t3224 = A3_10322; set(c2_10320, NM(30), t3224, SITE(1587)); t3224; });
(void)({ const Value t3228 = ({ const Value t3225[] = {({ const Value t3226 = c2_10320; ({ const Value t3227[] = {Value(0.0), add(y_10338, Value((num(r4_10325) * 1.1))), Value(0.0), Value((num(y_10338) - (num(r4_10325) * 1.1)))}; invoke(t3226, NM(301), SITE(1588), t3227, uint32_t(4)); }); }), get(G.METAL_675, NM(323), SITE(1589)), tone3_10323}; call(G.round5_676, undefined, t3225, uint32_t(3)); }); set(c2_10320, NM(27), t3228, SITE(1590)); t3228; });
(void)({ const double t3229 = (num(A3_10322) * 0.8); set(c2_10320, NM(30), Value(t3229), SITE(1591)); t3229; });
(void)({ const Value t3230 = c2_10320; invoke(t3230, NM(119), SITE(1592), nullptr, uint32_t(0)); });
(void)({ const Value t3231 = c2_10320; ({ const Value t3232[] = {x_10337, y_10338, Value((num(r4_10325) * 0.34)), Value((num(r4_10325) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3231, NM(324), SITE(1593), t3232, uint32_t(7)); }); });
(void)({ const Value t3233 = c2_10320; invoke(t3233, NM(204), SITE(1594), nullptr, uint32_t(0)); });
(void)({ const Value t3234 = A3_10322; set(c2_10320, NM(30), t3234, SITE(1595)); t3234; });
(void)({ const Value t3236 = ({ const Value t3235[] = {TX(242)}; call(tone3_10323, undefined, t3235, uint32_t(1)); }); set(c2_10320, NM(27), t3236, SITE(1596)); t3236; });
(void)({ const Value t3237 = c2_10320; invoke(t3237, NM(119), SITE(1597), nullptr, uint32_t(0)); });
(void)({ const Value t3238 = c2_10320; ({ const Value t3239[] = {Value((num(x_10337) - (num(r4_10325) * 0.06))), y_10338, Value((num(r4_10325) * 0.22)), Value((num(r4_10325) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3238, NM(324), SITE(1598), t3239, uint32_t(7)); }); });
(void)({ const Value t3240 = c2_10320; invoke(t3240, NM(204), SITE(1599), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3241 = c2_10320; invoke(t3241, NM(40), SITE(1600), nullptr, uint32_t(0)); });
return undefined;
}
// cut3 23469
Value f246(Value a2_10427, Value b_10428, double r4_10429) { 
double d_10430 = ({ const double t3453 = ({ double t3452 = ({ Value t3450 = get(b_10428, NM(7), SITE(1776)); (num(t3450) - num(get(a2_10427, NM(7), SITE(1777)))); }); Jhypot(t3452, ({ Value t3451 = get(b_10428, NM(8), SITE(1778)); (num(t3451) - num(get(a2_10427, NM(8), SITE(1779)))); })); }); truthy(t3453) ? t3453 : 1.0; }); double q2_10431 = (Jmin(r4_10429, (d_10430 * 0.5)) / d_10430);
return listed({({ Value t3455 = get(a2_10427, NM(7), SITE(1780)); add(t3455, Value((({ Value t3454 = get(b_10428, NM(7), SITE(1781)); (num(t3454) - num(get(a2_10427, NM(7), SITE(1782)))); }) * q2_10431))); }), ({ Value t3457 = get(a2_10427, NM(8), SITE(1783)); add(t3457, Value((({ Value t3456 = get(b_10428, NM(8), SITE(1784)); (num(t3456) - num(get(a2_10427, NM(8), SITE(1785)))); }) * q2_10431))); })});
}
// drawCar 24049
Value f301(Value ctx_10757, Value i_10758, Value x_10759, Value y_10760, Value k_10761, Value o_10762) { Globals& G = *now_; if (missing(o_10762)) o_10762 = Value(object()); 
Value a2_10763 = element(G.ART2_708, i_10758); Value d_10764 = element(G.D_685, i_10758);
if (!truthy(a2_10763)) {
return undefined;
}
Value p_10765 = f282(i_10758); Value dir_10766 = ({ const Value t4003 = get(o_10762, NM(370), SITE(2096)); truthy(t4003) ? t4003 : Value(1.0); }); double px3_10767 = (num(lengthOf(a2_10763, SITE(2097))) * num(k_10761)); bool auto3_10768 = (looseEqual(get(o_10762, NM(371), SITE(2098)), null) || equal(get(o_10762, NM(371), SITE(2099)), TX(307))); double size2_10769 = (truthy(get(a2_10763, NM(137), SITE(2100))) ? (px3_10767 * 1.8) : px3_10767); Value lv_10770 = (auto3_10768 ? Value(((size2_10769 < 28.0) ? 0.0 : ((size2_10769 < 230.0) ? 1.0 : 2.0))) : get(o_10762, NM(371), SITE(2101))); double fin_10771 = (auto3_10768 ? Jmin(1.0, Jmax(0.0, ((size2_10769 - 28.0) / 20.0))) : 1.0); double fin2_10772 = (auto3_10768 ? Jmin(1.0, Jmax(0.0, ((size2_10769 - 230.0) / 60.0))) : 1.0);
bool bare6_10773 = equal(get(o_10762, NM(204), SITE(2102)), TX(308)); Value P15_10774 = (truthy(({ const Value t4004 = get(o_10762, NM(193), SITE(2104)); !truthy(t4004) ? t4004 : Value(!bare6_10773); })) ? get(o_10762, NM(193), SITE(2103)) : null); Value tone3_10775 = ({ const Value t4005 = get(o_10762, NM(372), SITE(2105)); truthy(t4005) ? t4005 : Value(function(w302, "", 1, {}, 2)); }); Value ink2_10776 = ({ const Value t4006 = get(o_10762, NM(49), SITE(2106)); truthy(t4006) ? t4006 : G.INK_679; }); Value fill_10777 = (truthy(P15_10774) ? ({ const Value t4007[] = {get(P15_10774, NM(186), SITE(2107))}; call(tone3_10775, undefined, t4007, uint32_t(1)); }) : ({ const Value t4009 = get(o_10762, NM(204), SITE(2108)); truthy(t4009) ? t4009 : (truthy(get(o_10762, NM(373), SITE(2110))) ? ({ const Value t4008[] = {G.FILL_680, get(o_10762, NM(373), SITE(2109)), Value(0.3)}; call(G.mix4_712, undefined, t4008, uint32_t(3)); }) : G.FILL_680); })); Value lum2_10778 = (truthy(P15_10774) ? ({ const Value t4010[] = {get(P15_10774, NM(186), SITE(2111))}; call(G.lumOf_722, undefined, t4010, uint32_t(1)); }) : Value(0.0)); Value sun_10779 = (truthy(P15_10774) ? ({ const Value t4011[] = {TX(309)}; call(tone3_10775, undefined, t4011, uint32_t(1)); }) : TX(309)); Value pale2_10780 = (truthy(P15_10774) ? ({ const Value t4012[] = {G.INK_679}; call(tone3_10775, undefined, t4012, uint32_t(1)); }) : ink2_10776); bool tiny_10781 = (!truthy(lv_10770) && (px3_10767 < 26.0)); double W9_10782 = (truthy(get(o_10762, NM(233), SITE(2113))) ? 0.85 : (auto3_10768 ? (equal(lv_10770, Value(2.0)) ? (1.2 + (0.3 * fin2_10772)) : Jmax((tiny_10781 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_10763, NM(137), SITE(2112))) ? (px3_10767 * 1.3) : px3_10767) - 34.0) / 80.0))))) : (equal(lv_10770, Value(2.0)) ? 1.5 : (truthy(lv_10770) ? Jmax(0.95, Jmin(1.2, (px3_10767 / 85.0))) : Jmax((tiny_10781 ? 0.6 : 0.7), Jmin(1.1, (px3_10767 / 55.0))))))); double u_10783 = (num(k_10761) / 100.0); Value roll6_10784 = ({ const Value t4013 = get(o_10762, NM(374), SITE(2114)); truthy(t4013) ? t4013 : Value(0.0); });
(void)({ const Value t4014 = ctx_10757; invoke(t4014, NM(35), SITE(2115), nullptr, uint32_t(0)); });
(void)({ const Value t4015 = ctx_10757; const Value t4017 = get(t4015, NM(30), SITE(2116)); const double t4018 = (num(t4017) * num(({ const Value t4019 = get(o_10762, NM(375), SITE(2117)); !t4019.none() ? t4019 : Value(1.0); }))); set(t4015, NM(30), Value(t4018), SITE(2118)); t4018; });
(void)({ const Value t4020 = ctx_10757; ({ const Value t4021[] = {x_10759, y_10760}; invoke(t4020, NM(187), SITE(2119), t4021, uint32_t(2)); }); });
(void)({ const Value t4022 = ctx_10757; ({ const Value t4023[] = {Value((num(dir_10766) * u_10783)), Value((-u_10783))}; invoke(t4022, NM(188), SITE(2120), t4023, uint32_t(2)); }); });
if (truthy(get(o_10762, NM(376), SITE(2121)))) {
{
double h4_10829 = (num(get(element(get(a2_10763, NM(236), SITE(2122)), 0.0), NM(61), SITE(2123))) * 100.0);
(void)({ const Value t4024 = ctx_10757; ({ const Value t4025[] = {Value(0.0), Value(h4_10829)}; invoke(t4024, NM(187), SITE(2124), t4025, uint32_t(2)); }); });
(void)({ const Value t4026 = ctx_10757; ({ const Value t4027[] = {get(o_10762, NM(376), SITE(2125))}; invoke(t4026, NM(279), SITE(2126), t4027, uint32_t(1)); }); });
(void)({ const Value t4028 = ctx_10757; ({ const Value t4029[] = {Value(0.0), Value((-h4_10829))}; invoke(t4028, NM(187), SITE(2127), t4029, uint32_t(2)); }); });
}
}
(void)({ const Value t4031 = ({ const Value t4030 = TX(225); set(ctx_10757, NM(325), t4030, SITE(2128)); t4030; }); set(ctx_10757, NM(303), t4031, SITE(2129)); t4031; });
Value base11_10785 = get(ctx_10757, NM(30), SITE(2130));
const Value t4034 = listOf(({ const Value t4033 = get(d_10764, NM(189), SITE(2131)); truthy(t4033) ? t4033 : listed({get(d_10764, NM(227), SITE(2132)), ({ const Value t4032[] = {i_10758}; call(G.lowOf_718, undefined, t4032, uint32_t(1)); })}); })); Value topL_10788 = element(t4034, 0.0); Value footL_10789 = element(t4034, 1.0); Value edge8_10790 = ((!truthy(P15_10774) || bare6_10773) ? ink2_10776 : ({ const Value t4035 = Value(function(w305, "", 0, {ctx_10757, topL_10788, footL_10789, fill_10777, pale2_10780, lum2_10778}, 2)); call(t4035, undefined, nullptr, uint32_t(0)); }));
Value roof6_10791 = (truthy(({ const Value t4039 = ({ const Value t4038 = ({ const Value t4037 = P15_10774; !truthy(t4037) ? t4037 : get(P15_10774, NM(13), SITE(2134)); }); !truthy(t4038) ? t4038 : Value(!truthy(get(P15_10774, NM(377), SITE(2135)))); }); !truthy(t4039) ? t4039 : Value(!bare6_10773); })) ? ({ const Value t4036[] = {get(P15_10774, NM(13), SITE(2133))}; call(tone3_10775, undefined, t4036, uint32_t(1)); }) : fill_10777); Value lit8_10792 = ((!truthy(P15_10774) || bare6_10773) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof6_10791, sun_10779, Value(0.0)})}));
if (truthy(({ const Value t4041 = ({ const Value t4040 = lengthOf(lit8_10792, SITE(2136)); !truthy(t4040) ? t4040 : get(o_10762, NM(66), SITE(2137)); }); !truthy(t4041) ? t4041 : Value(less(get(get(o_10762, NM(66), SITE(2138)), NM(152), SITE(2139)), Value(0.03), 1)); }))) {
(void)({ const Value t4042 = lit8_10792; ({ const Value t4043[] = {listed({Value((num(get(get(o_10762, NM(66), SITE(2140)), NM(7), SITE(2141))) * num(dir_10766))), get(get(o_10762, NM(66), SITE(2142)), NM(8), SITE(2143)), get(get(o_10762, NM(66), SITE(2144)), NM(152), SITE(2145)), roof6_10791, get(get(o_10762, NM(66), SITE(2146)), NM(186), SITE(2147)), Value(1.0)})}; invoke(t4042, NM(2), SITE(2148), t4043, uint32_t(1)); }); });
}


Value rgb12_10795 = ({ const Value t4048 = ({ const Value t4046 = ({ const Value t4044 = sun_10779; ({ const Value t4045[] = {regex(TX(310), "gi")}; invoke(t4044, NM(309), SITE(2149), t4045, uint32_t(1)); }); }); ({ const Value t4047[] = {Value(function(w310, "", 1, {}, 2))}; invoke(t4046, NM(16), SITE(2150), t4047, uint32_t(1)); }); }); ({ const Value t4049[] = {TX(1)}; invoke(t4048, NM(17), SITE(2151), t4049, uint32_t(1)); }); }); Value grey2_10796 = (truthy(P15_10774) ? ({ const Value t4050[] = {TX(311)}; call(tone3_10775, undefined, t4050, uint32_t(1)); }) : ink2_10776); Value rubber2_10797 = (!truthy(P15_10774) ? ink2_10776 : Value(function(w311, "", 1, {ctx_10757, tone3_10775}, 2)));










Value open11_10809 = ({ const Value t4051 = get(d_10764, NM(378), SITE(2152)); truthy(t4051) ? t4051 : Value(equal(i_10758, Value(44.0))); }); Value holes2_10810 = (truthy(({ const Value t4053 = open11_10809; !truthy(t4053) ? t4053 : get(p_10765, NM(228), SITE(2154)); })) ? ({ const Value t4052[] = {TX(312)}; construct(global(NM(274), SITE(2153)), t4052, uint32_t(1)); }) : null);
if (truthy(holes2_10810)) {
(void)({ const Value t4054 = holes2_10810; ({ const Value t4055[] = {get(p_10765, NM(228), SITE(2155))}; invoke(t4054, NM(379), SITE(2156), t4055, uint32_t(1)); }); });
}

if (!equal(ctx_10757, G.onto_688)) {
{
(void)(G.onto_688 = ctx_10757);
(G.canvas_689 = (G.canvas_689 + 1.0));
}
}
Value night11_10812 = ({ Value t4057 = (truthy(P15_10774) ? ({ const Value t4056[] = {TX(313)}; call(tone3_10775, undefined, t4056, uint32_t(1)); }) : TX(2)); add(t4057, Value(G.canvas_689)); }); Value inked2_10814 = (truthy(P15_10774) ? grey2_10796 : ink2_10776);

Value lean6_10816 = ({ Value t4061 = ({ const Value t4058 = get(o_10762, NM(380), SITE(2157)); truthy(t4058) ? t4058 : Value(0.0); }); add(t4061, Value(({ Value t4060 = get(a2_10763, NM(244), SITE(2158)); (num(t4060) * (1.0 - num(({ const Value t4059 = get(o_10762, NM(381), SITE(2159)); truthy(t4059) ? t4059 : Value(0.0); })))); }))); });





Value wheel6_10824 = Value(function(w351, "wheel6", 2, {o_10762, ctx_10757, roll6_10784, dir_10766, p_10765, lv_10770, Value(W9_10782), Value(u_10783), base11_10785, P15_10774, rubber2_10797, ink2_10776, tone3_10775, Value(fin2_10772), a2_10763, Value(bare6_10773), Value(tiny_10781)}, 2));

if (({ Value t4062 = get(o_10762, NM(382), SITE(2160)); !equal(t4062, ({ 0.0; undefined; })); })) {
{
(void)({ Value t4064 = ({ Value t4063 = get(a2_10763, NM(236), SITE(2161)); element(t4063, get(o_10762, NM(382), SITE(2162))); }); f351(t4064, get(o_10762, NM(382), SITE(2163)), o_10762, ctx_10757, roll6_10784, dir_10766, p_10765, lv_10770, W9_10782, u_10783, base11_10785, P15_10774, rubber2_10797, ink2_10776, tone3_10775, fin2_10772, a2_10763, bare6_10773, tiny_10781); });
(void)({ const Value t4065 = ctx_10757; invoke(t4065, NM(40), SITE(2164), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t4066 = ctx_10757; invoke(t4066, NM(35), SITE(2165), nullptr, uint32_t(0)); });
(void)f329(o_10762, ctx_10757, lean6_10816, a2_10763, d_10764);
(void)f319(get(p_10765, NM(158), SITE(2166)), (W9_10782 * 0.8), 0.6, undefined, P15_10774, fill_10777, base11_10785, ctx_10757, o_10762, lv_10770, d_10764, edge8_10790, grey2_10796, ink2_10776, u_10783, sun_10779, lum2_10778, topL_10788, footL_10789, rgb12_10795);
(void)({ Value t4067 = get(p_10765, NM(383), SITE(2167)); f304(t4067, (bare6_10773 ? null : G.VOID_683), undefined, undefined, base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
(void)f328(get(p_10765, NM(384), SITE(2168)), lv_10770, tiny_10781, o_10762, fin2_10772, fin_10771, bare6_10773, W9_10782, ink2_10776, ctx_10757, P15_10774, fill_10777, base11_10785, d_10764, tone3_10775, p_10765, inked2_10814, u_10783, grey2_10796, edge8_10790, sun_10779, lum2_10778, topL_10788, footL_10789, rgb12_10795, night11_10812);
(void)({ const Value t4068 = ctx_10757; invoke(t4068, NM(40), SITE(2169), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4069 = lv_10770; !truthy(t4069) ? t4069 : P15_10774; }))) {
for (Walk t4070(get(p_10765, NM(308), SITE(2170))); t4070.next();) { Value q2_11136 = t4070.now();
(void)f234(ctx_10757, q2_11136, base11_10785, tone3_10775, !!truthy(get(o_10762, NM(233), SITE(2171))));
}
} else {
if (truthy(lv_10770)) {
for (Walk t4071(get(p_10765, NM(308), SITE(2172))); t4071.next();) { Value q2_11137 = t4071.now();
{
(void)({ const Value t4072 = base11_10785; set(ctx_10757, NM(30), t4072, SITE(2173)); t4072; });
(void)({ const Value t4073 = fill_10777; set(ctx_10757, NM(289), t4073, SITE(2174)); t4073; });
(void)({ const double t4074 = (2.0 * num(get(q2_11137, NM(61), SITE(2175)))); set(ctx_10757, NM(290), Value(t4074), SITE(2176)); t4074; });
(void)({ const Value t4075 = ctx_10757; invoke(t4075, NM(119), SITE(2177), nullptr, uint32_t(0)); });
(void)({ const Value t4076 = get(q2_11137, NM(117), SITE(2178)); ({ const Value t4077[] = {Value(function(w355, "", 2, {ctx_10757}, 2))}; invoke(t4076, NM(21), SITE(2179), t4077, uint32_t(1)); }); });
(void)({ const Value t4078 = ctx_10757; invoke(t4078, NM(291), SITE(2180), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_10764, NM(177), SITE(2181)), TX(120))) {
{
(void)({ Value t4079 = get(p_10765, NM(353), SITE(2182)); f304(t4079, (bare6_10773 ? null : G.VOID_683), undefined, undefined, base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
(void)f353(a2_10763, wheel6_10824, P15_10774, lv_10770, d_10764, o_10762, ctx_10757, base11_10785, fin_10771);
}
}
(void)({ const Value t4080 = ctx_10757; invoke(t4080, NM(35), SITE(2183), nullptr, uint32_t(0)); });
(void)f329(o_10762, ctx_10757, lean6_10816, a2_10763, d_10764);
if (!tiny_10781) {
(void)f319(get(p_10765, NM(58), SITE(2184)), (W9_10782 * 0.9), 0.8, undefined, P15_10774, fill_10777, base11_10785, ctx_10757, o_10762, lv_10770, d_10764, edge8_10790, grey2_10796, ink2_10776, u_10783, sun_10779, lum2_10778, topL_10788, footL_10789, rgb12_10795);
}
(void)f328(get(p_10765, NM(385), SITE(2185)), lv_10770, tiny_10781, o_10762, fin2_10772, fin_10771, bare6_10773, W9_10782, ink2_10776, ctx_10757, P15_10774, fill_10777, base11_10785, d_10764, tone3_10775, p_10765, inked2_10814, u_10783, grey2_10796, edge8_10790, sun_10779, lum2_10778, topL_10788, footL_10789, rgb12_10795, night11_10812);
(void)({ const Value t4081 = ctx_10757; invoke(t4081, NM(40), SITE(2186), nullptr, uint32_t(0)); });
(void)({ const Value t4082 = ctx_10757; invoke(t4082, NM(35), SITE(2187), nullptr, uint32_t(0)); });
(void)f329(o_10762, ctx_10757, lean6_10816, a2_10763, d_10764);
if (truthy(({ const Value t4083 = get(p_10765, NM(386), SITE(2188)); !truthy(t4083) ? t4083 : lv_10770; }))) {
(void)f304(get(p_10765, NM(386), SITE(2189)), null, Value((W9_10782 * 0.9)), Value((0.75 * fin_10771)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783);
}
(void)f324(undefined, o_10762, p_10765, tone3_10775, d_10764, base11_10785, ctx_10757, tiny_10781, ink2_10776, grey2_10796, u_10783, lv_10770, P15_10774, rgb12_10795);
if (truthy(({ const Value t4084 = holes2_10810; !truthy(t4084) ? t4084 : P15_10774; }))) {
{
(void)({ const Value t4085 = ctx_10757; invoke(t4085, NM(35), SITE(2190), nullptr, uint32_t(0)); });
(void)({ const Value t4086 = ctx_10757; ({ const Value t4087[] = {holes2_10810, TX(194)}; invoke(t4086, NM(121), SITE(2191), t4087, uint32_t(2)); }); });
}
}
(void)({ Value t4088 = get(p_10765, NM(143), SITE(2192)); f304(t4088, fill_10777, Value((truthy(P15_10774) ? 0.0 : W9_10782)), undefined, base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
if (truthy(P15_10774)) {
(void)f316(get(p_10765, NM(143), SITE(2193)), Value(1.0), P15_10774, d_10764, ctx_10757, base11_10785, tone3_10775, p_10765, lv_10770, o_10762, px3_10767, a2_10763, i_10758, lit8_10792, topL_10788, footL_10789, lum2_10778, rgb12_10795, sun_10779);
}
(void)({ Value t4089 = get(p_10765, NM(65), SITE(2194)); Value t4090 = G.GLASS_681; f304(t4089, t4090, Value((truthy(lv_10770) ? (W9_10782 * 0.7) : 0.0)), Value((0.7 * fin_10771)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
if (truthy(({ const Value t4091 = get(p_10765, NM(312), SITE(2195)); !truthy(t4091) ? t4091 : lv_10770; }))) {
{
(void)({ Value t4093 = get(p_10765, NM(312), SITE(2196)); f304(t4093, (truthy(P15_10774) ? ({ const Value t4092[] = {TX(314)}; call(tone3_10775, undefined, t4092, uint32_t(1)); }) : fill_10777), Value((W9_10782 * 0.6)), Value((0.6 * fin_10771)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
if (truthy(({ const Value t4094 = P15_10774; !truthy(t4094) ? t4094 : get(o_10762, NM(233), SITE(2197)); }))) {
{
for (Walk t4095(get(p_10765, NM(354), SITE(2198))); t4095.next();) { Value q2_11140 = t4095.now();
if ((({ Value t4096 = element(get(q2_11140, NM(8), SITE(2199)), 1.0); (num(t4096) - num(element(get(q2_11140, NM(8), SITE(2200)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10757, q2_11140, base11_10785, tone3_10775);
}
}
}
}
}
}
if (truthy(lv_10770)) {
for (Walk t4097(get(p_10765, NM(63), SITE(2201))); t4097.next();) { Value q2_11141 = t4097.now();
if (truthy(P15_10774)) { (void)f232(ctx_10757, q2_11141, base11_10785, tone3_10775, !!truthy(get(o_10762, NM(233), SITE(2202))));
 } else { (void)f304(get(q2_11141, NM(124), SITE(2203)), fill_10777, Value((W9_10782 * 0.6)), Value((0.6 * fin_10771)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783);
 }
}
}
if (truthy(({ const Value t4098 = holes2_10810; !truthy(t4098) ? t4098 : P15_10774; }))) {
(void)({ const Value t4099 = ctx_10757; invoke(t4099, NM(40), SITE(2204), nullptr, uint32_t(0)); });
}
(void)f325(get(p_10765, NM(228), SITE(2205)), open11_10809, P15_10774, ctx_10757, d_10764, rgb12_10795, base11_10785, tone3_10775, lv_10770, W9_10782, edge8_10790, o_10762, p_10765, i_10758, fin2_10772, a2_10763, u_10783, grey2_10796, ink2_10776);
if (truthy(({ const Value t4100 = get(p_10765, NM(387), SITE(2206)); !truthy(t4100) ? t4100 : lv_10770; }))) {
(void)({ Value t4102 = get(p_10765, NM(387), SITE(2207)); f304(t4102, (truthy(P15_10774) ? ({ const Value t4101[] = {TX(315)}; call(tone3_10775, undefined, t4101, uint32_t(1)); }) : G.GLASS_681), Value((W9_10782 * 0.5)), Value((0.3 * fin_10771)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
}
if (truthy(get(p_10765, NM(356), SITE(2208)))) {
for (Walk t4103(get(p_10765, NM(356), SITE(2209))); t4103.next();) { Value q2_11142 = t4103.now();
{
if (truthy(P15_10774)) {
(void)f221(ctx_10757, q2_11142, base11_10785, rgb12_10795, !!truthy(get(o_10762, NM(233), SITE(2210))));
} else {
if (!equal(get(q2_11142, NM(83), SITE(2211)), TX(212))) {
(void)({ Value t4104 = get(q2_11142, NM(124), SITE(2212)); f304(t4104, G.GLASS_681, undefined, undefined, base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
}
}
}
}
}
if (truthy(({ const Value t4105 = lv_10770; !truthy(t4105) ? t4105 : P15_10774; }))) {
{
Value L5_11143 = (truthy(get(o_10762, NM(233), SITE(2214))) ? get(p_10765, NM(233), SITE(2213)) : p_10765);
if (truthy(get(o_10762, NM(233), SITE(2215)))) {
{
(void)({ const Value t4106 = get(L5_11143, NM(357), SITE(2216)); ({ const Value t4107[] = {Value(function(w356, "", 1, {ctx_10757, rgb12_10795, base11_10785, Value(fin2_10772), Value(u_10783)}, 2))}; invoke(t4106, NM(21), SITE(2217), t4107, uint32_t(1)); }); });
(void)({ const Value t4108 = get(L5_11143, NM(196), SITE(2218)); ({ const Value t4109[] = {Value(function(w357, "", 1, {ctx_10757, rgb12_10795, base11_10785, Value(fin2_10772), Value(u_10783)}, 2))}; invoke(t4108, NM(21), SITE(2219), t4109, uint32_t(1)); }); });
if (truthy(get(L5_11143, NM(360), SITE(2220)))) {
{
(void)({ const double t4110 = (num(base11_10785) * fin2_10772); set(ctx_10757, NM(30), Value(t4110), SITE(2221)); t4110; });
(void)({ const Value t4112 = ({ const Value t4111[] = {TX(316)}; call(tone3_10775, undefined, t4111, uint32_t(1)); }); set(ctx_10757, NM(27), t4112, SITE(2222)); t4112; });
(void)({ const Value t4113 = ctx_10757; ({ const Value t4114[] = {get(L5_11143, NM(360), SITE(2223))}; invoke(t4113, NM(204), SITE(2224), t4114, uint32_t(1)); }); });
}
}
(void)f321(get(L5_11143, NM(359), SITE(2225)), Jmax(1.1, (0.4 * u_10783)), (0.8 * fin_10771), lit8_10792, lum2_10778, ctx_10757, o_10762, u_10783, base11_10785, topL_10788, footL_10789, fill_10777, d_10764);
}
}
(void)({ Value t4115 = get(L5_11143, NM(259), SITE(2226)); f321(t4115, (truthy(get(o_10762, NM(233), SITE(2227))) ? Jmax(1.1, (0.42 * u_10783)) : (equal(lv_10770, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_10771), lit8_10792, lum2_10778, ctx_10757, o_10762, u_10783, base11_10785, topL_10788, footL_10789, fill_10777, d_10764); });
(void)f322(get(L5_11143, NM(388), SITE(2228)), fin_10771, lit8_10792, ctx_10757, lum2_10778, u_10783, base11_10785, topL_10788, footL_10789, fill_10777, d_10764);
if (equal(lv_10770, Value(2.0))) {
(void)({ Value t4116 = get(L5_11143, NM(389), SITE(2229)); f321(t4116, (truthy(get(o_10762, NM(233), SITE(2230))) ? Jmax(0.8, (0.3 * u_10783)) : 0.8), (0.6 * fin2_10772), lit8_10792, lum2_10778, ctx_10757, o_10762, u_10783, base11_10785, topL_10788, footL_10789, fill_10777, d_10764); });
}
(void)f313(get(p_10765, NM(143), SITE(2231)), P15_10774, lv_10770, W9_10782, edge8_10790, ctx_10757, lit8_10792, fin2_10772, u_10783, base11_10785, topL_10788, footL_10789, lum2_10778, fill_10777, d_10764);
}
} else {
if (truthy(P15_10774)) {
{
(void)f313(get(p_10765, NM(143), SITE(2232)), P15_10774, lv_10770, W9_10782, edge8_10790, ctx_10757, lit8_10792, fin2_10772, u_10783, base11_10785, topL_10788, footL_10789, lum2_10778, fill_10777, d_10764);
}
} else {
if (truthy(lv_10770)) {
{
(void)({ Value t4117 = get(p_10765, NM(259), SITE(2233)); f304(t4117, null, Value((equal(lv_10770, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_10771)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
(void)f304(get(p_10765, NM(388), SITE(2234)), null, Value(0.9), Value((0.72 * fin_10771)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783);
if (equal(lv_10770, Value(2.0))) {
(void)f304(get(p_10765, NM(389), SITE(2235)), null, Value(0.75), Value((0.5 * fin2_10772)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783);
}
}
}
}
}
if ((!tiny_10781 || !truthy(get(a2_10763, NM(137), SITE(2236))))) {
{
(void)({ Value t4118 = get(p_10765, NM(390), SITE(2237)); f304(t4118, fill_10777, Value((truthy(P15_10774) ? 0.0 : W9_10782)), undefined, base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
if (truthy(({ const Value t4119 = P15_10774; !truthy(t4119) ? t4119 : get(p_10765, NM(390), SITE(2238)); }))) {
{
(void)f316(get(p_10765, NM(390), SITE(2239)), undefined, P15_10774, d_10764, ctx_10757, base11_10785, tone3_10775, p_10765, lv_10770, o_10762, px3_10767, a2_10763, i_10758, lit8_10792, topL_10788, footL_10789, lum2_10778, rgb12_10795, sun_10779);
(void)f313(get(p_10765, NM(390), SITE(2240)), P15_10774, lv_10770, W9_10782, edge8_10790, ctx_10757, lit8_10792, fin2_10772, u_10783, base11_10785, topL_10788, footL_10789, lum2_10778, fill_10777, d_10764);
}
}
}
}
(void)f328(get(p_10765, NM(391), SITE(2241)), lv_10770, tiny_10781, o_10762, fin2_10772, fin_10771, bare6_10773, W9_10782, ink2_10776, ctx_10757, P15_10774, fill_10777, base11_10785, d_10764, tone3_10775, p_10765, inked2_10814, u_10783, grey2_10796, edge8_10790, sun_10779, lum2_10778, topL_10788, footL_10789, rgb12_10795, night11_10812);
if (truthy(get(o_10762, NM(98), SITE(2242)))) {
(void)f304(get(p_10765, NM(145), SITE(2243)), fill_10777, Value(W9_10782), undefined, base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783);
}

Value stops2_10827 = ({ const Value t4121 = get(o_10762, NM(392), SITE(2244)); !truthy(t4121) ? t4121 : Value(!truthy(({ const Value t4120 = get(d_10764, NM(393), SITE(2245)); !truthy(t4120) ? t4120 : Value(!truthy(get(o_10762, NM(98), SITE(2246)))); }))); });
if (truthy(get(p_10765, NM(394), SITE(2247)))) {
(void)({ Value t4126 = get(p_10765, NM(394), SITE(2248)); Value t4127 = (truthy(stops2_10827) ? TX(317) : (truthy(get(o_10762, NM(98), SITE(2251))) ? TX(318) : (truthy(P15_10774) ? ({ Value t4125 = element(({ const Value t4122[] = {i_10758}; call(G.tailAt_716, undefined, t4122, uint32_t(1)); }), 1.0); f358(t4125, 11.0, ({ const Value t4123 = (truthy(get(o_10762, NM(233), SITE(2249))) ? listed({TX(319), TX(320), TX(321), TX(322), TX(323)}) : listed({TX(324), TX(325), TX(326)})); ({ const Value t4124[] = {Value(function(w360, "", 1, {P15_10774}, 2))}; invoke(t4123, NM(16), SITE(2250), t4124, uint32_t(1)); }); }), ctx_10757, tone3_10775); }) : TX(327)))); f304(t4126, t4127, Value((equal(lv_10770, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
}
if (truthy(get(p_10765, NM(255), SITE(2252)))) {
(void)({ Value t4129 = get(p_10765, NM(255), SITE(2253)); Value t4130 = (truthy(get(o_10762, NM(98), SITE(2256))) ? TX(328) : (truthy(P15_10774) ? ({ Value t4128 = element(get(d_10764, NM(133), SITE(2254)), 1.0); f358(t4128, 13.0, (truthy(get(o_10762, NM(233), SITE(2255))) ? listed({TX(329), TX(330), TX(331), TX(332), TX(333)}) : listed({TX(334), TX(335), TX(336)})), ctx_10757, tone3_10775); }) : (equal(lv_10770, Value(2.0)) ? TX(337) : null))); f304(t4129, t4130, Value((truthy(lv_10770) ? 0.8 : 0.0)), Value((0.7 * fin_10771)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
}
if (truthy(({ const Value t4131 = get(p_10765, NM(395), SITE(2257)); !truthy(t4131) ? t4131 : Value(equal(lv_10770, Value(2.0))); }))) {
(void)({ Value t4133 = get(p_10765, NM(395), SITE(2258)); f304(t4133, (truthy(get(o_10762, NM(98), SITE(2259))) ? TX(338) : ({ const Value t4132[] = {TX(339)}; call(tone3_10775, undefined, t4132, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_10772)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
}
if (truthy(({ const Value t4135 = ({ const Value t4134 = get(p_10765, NM(24), SITE(2260)); !truthy(t4134) ? t4134 : P15_10774; }); !truthy(t4135) ? t4135 : lv_10770; }))) {
{
(void)({ const Value t4136 = base11_10785; set(ctx_10757, NM(30), t4136, SITE(2261)); t4136; });
(void)({ const Value t4138 = ({ const Value t4137[] = {TX(340)}; call(tone3_10775, undefined, t4137, uint32_t(1)); }); set(ctx_10757, NM(27), t4138, SITE(2262)); t4138; });
(void)({ const Value t4139 = ctx_10757; ({ const Value t4140[] = {get(p_10765, NM(24), SITE(2263))}; invoke(t4139, NM(204), SITE(2264), t4140, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4141 = get(p_10765, NM(396), SITE(2265)); !truthy(t4141) ? t4141 : lv_10770; }))) {
(void)({ Value t4143 = get(p_10765, NM(396), SITE(2266)); f304(t4143, (truthy(P15_10774) ? ({ const Value t4142[] = {TX(341)}; call(tone3_10775, undefined, t4142, uint32_t(1)); }) : TX(342)), Value(0.7), Value((0.5 * fin_10771)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
}
if (truthy(lv_10770)) {
{
(void)({ Value t4146 = get(p_10765, NM(397), SITE(2267)); f304(t4146, (truthy(({ const Value t4145 = get(d_10764, NM(398), SITE(2269)); !truthy(t4145) ? t4145 : P15_10774; })) ? ({ const Value t4144[] = {get(d_10764, NM(398), SITE(2268))}; call(tone3_10775, undefined, t4144, uint32_t(1)); }) : fill_10777), Value(0.9), Value((0.85 * fin_10771)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
if (truthy(({ const Value t4147 = P15_10774; !truthy(t4147) ? t4147 : get(p_10765, NM(397), SITE(2270)); }))) {
{
Value B14_11153 = ({ const Value t4156 = ({ const Value t4154 = ({ const Value t4152 = ({ const Value t4150 = ({ const Value t4148 = Value(array()); ({ const Value t4149[] = {get(d_10764, NM(397), SITE(2271))}; invoke(t4148, NM(358), SITE(2272), t4149, uint32_t(1)); }); }); ({ const Value t4151[] = {TX(67)}; invoke(t4150, NM(17), SITE(2273), t4151, uint32_t(1)); }); }); ({ const Value t4153[] = {regex(TX(343), "")}; invoke(t4152, NM(20), SITE(2274), t4153, uint32_t(1)); }); }); ({ const Value t4155[] = {Value(function(w361, "", 1, {}, 2))}; invoke(t4154, NM(70), SITE(2275), t4155, uint32_t(1)); }); }); ({ const Value t4157[] = {Value(function(w362, "", 1, {}, 2))}; invoke(t4156, NM(16), SITE(2276), t4157, uint32_t(1)); }); }); double y02_11154 = num(({ const Value t4158 = global(NM(14), SITE(2277)); ({ Arr* t4159 = array(1); spread(t4159, B14_11153); const Value t4159r = invoke(t4158, NM(134), SITE(2278), t4159->a, uint32_t(t4159->n)); keep(t4159); t4159r; }); })); double y12_11155 = num(({ const Value t4160 = global(NM(14), SITE(2279)); ({ Arr* t4161 = array(1); spread(t4161, B14_11153); const Value t4161r = invoke(t4160, NM(130), SITE(2280), t4161->a, uint32_t(t4161->n)); keep(t4161); t4161r; }); })); Value g_11156 = ({ const Value t4162 = ctx_10757; ({ const Value t4163[] = {Value(0.0), Value(y12_11155), Value(0.0), Value(y02_11154)}; invoke(t4162, NM(301), SITE(2281), t4163, uint32_t(4)); }); });
(void)({ const Value t4164 = g_11156; ({ const Value t4165[] = {Value(0.0), glue({TX(218), rgb12_10795, TX(344)})}; invoke(t4164, NM(45), SITE(2282), t4165, uint32_t(2)); }); });
(void)({ const Value t4166 = g_11156; ({ const Value t4167[] = {Value(0.35), glue({TX(218), rgb12_10795, TX(345)})}; invoke(t4166, NM(45), SITE(2283), t4167, uint32_t(2)); }); });
(void)({ const Value t4168 = g_11156; ({ const Value t4169[] = {Value(0.55), TX(346)}; invoke(t4168, NM(45), SITE(2284), t4169, uint32_t(2)); }); });
(void)({ const Value t4170 = g_11156; ({ const Value t4171[] = {Value(1.0), TX(347)}; invoke(t4170, NM(45), SITE(2285), t4171, uint32_t(2)); }); });
(void)({ const Value t4172 = base11_10785; set(ctx_10757, NM(30), t4172, SITE(2286)); t4172; });
(void)({ const Value t4173 = g_11156; set(ctx_10757, NM(27), t4173, SITE(2287)); t4173; });
(void)({ const Value t4174 = ctx_10757; ({ const Value t4175[] = {get(p_10765, NM(397), SITE(2288))}; invoke(t4174, NM(204), SITE(2289), t4175, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t4176 = lv_10770; !truthy(t4176) ? t4176 : get(p_10765, NM(323), SITE(2290)); }))) {
{
(void)({ Value t4178 = get(p_10765, NM(323), SITE(2291)); f304(t4178, (truthy(P15_10774) ? ({ const Value t4177[] = {TX(314)}; call(tone3_10775, undefined, t4177, uint32_t(1)); }) : fill_10777), Value((W9_10782 * 0.6)), Value((0.6 * fin_10771)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
if (truthy(({ const Value t4179 = P15_10774; !truthy(t4179) ? t4179 : get(o_10762, NM(233), SITE(2292)); }))) {
{
for (Walk t4180(get(p_10765, NM(355), SITE(2293))); t4180.next();) { Value q2_11159 = t4180.now();
if ((({ Value t4181 = element(get(q2_11159, NM(8), SITE(2294)), 1.0); (num(t4181) - num(element(get(q2_11159, NM(8), SITE(2295)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10757, q2_11159, base11_10785, tone3_10775);
}
}
}
}
}
}
if (truthy(({ const Value t4183 = get(p_10765, NM(394), SITE(2296)); !truthy(t4183) ? t4183 : ({ const Value t4182 = stops2_10827; truthy(t4182) ? t4182 : get(o_10762, NM(98), SITE(2297)); }); }))) {
{
const Value t4185 = listOf(({ const Value t4184[] = {i_10758}; call(G.tailAt_716, undefined, t4184, uint32_t(1)); })); Value X_11160 = element(t4185, 0.0); Value Y_11161 = element(t4185, 1.0); Value hot3_11162 = stops2_10827; double r4_11163 = ({ double t4186 = (truthy(hot3_11162) ? 26.0 : 13.0); Jmax(t4186, ((truthy(hot3_11162) ? 8.0 : 3.6) / u_10783)); }); Value g_11164 = ({ const Value t4187 = ctx_10757; ({ const Value t4188[] = {X_11160, Y_11161, Value(0.0), X_11160, Y_11161, Value(r4_11163)}; invoke(t4187, NM(44), SITE(2298), t4188, uint32_t(6)); }); });
for (Walk t4189((truthy(hot3_11162) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t4189.next();) { const Value t4190 = listOf(t4189.now()); Value q2_11165 = element(t4190, 0.0); Value v_11166 = element(t4190, 1.0);
(void)({ const Value t4191 = g_11164; ({ const Value t4192[] = {q2_11165, glue({TX(348), Value((truthy(hot3_11162) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_11162) ? 52.0 : 40.0)), TX(1), v_11166, TX(22)})}; invoke(t4191, NM(45), SITE(2299), t4192, uint32_t(2)); }); });
}
(void)({ const Value t4193 = base11_10785; set(ctx_10757, NM(30), t4193, SITE(2300)); t4193; });
(void)({ const Value t4194 = g_11164; set(ctx_10757, NM(27), t4194, SITE(2301)); t4194; });
(void)({ const Value t4195 = ctx_10757; ({ const Value t4196[] = {Value((num(X_11160) - r4_11163)), Value((num(Y_11161) - r4_11163)), Value((2.0 * r4_11163)), Value((2.0 * r4_11163))}; invoke(t4195, NM(46), SITE(2302), t4196, uint32_t(4)); }); });
if (truthy(hot3_11162)) {
{
(void)({ const Value t4197 = TX(349); set(ctx_10757, NM(27), t4197, SITE(2303)); t4197; });
double c2_11167 = Jmax(2.4, (1.1 / u_10783)); double h4_11168 = Jmax(5.0, (1.7 / u_10783));
(void)({ const Value t4198 = ctx_10757; ({ const Value t4199[] = {Value((num(X_11160) - c2_11167)), Value((num(Y_11161) - h4_11168)), Value((2.0 * c2_11167)), Value((2.0 * h4_11168))}; invoke(t4198, NM(46), SITE(2304), t4199, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t4200 = get(o_10762, NM(399), SITE(2305)); !truthy(t4200) ? t4200 : get(d_10764, NM(133), SITE(2306)); }))) {
{
const Value t4201 = listOf(get(d_10764, NM(133), SITE(2307))); Value X_11169 = element(t4201, 0.0); Value Y_11170 = element(t4201, 1.0); double r4_11171 = Jmax(30.0, (9.0 / u_10783)); Value g_11172 = ({ const Value t4202 = ctx_10757; ({ const Value t4203[] = {X_11169, Y_11170, Value(0.0), X_11169, Y_11170, Value(r4_11171)}; invoke(t4202, NM(44), SITE(2308), t4203, uint32_t(6)); }); });
for (Walk t4204(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t4204.next();) { const Value t4205 = listOf(t4204.now()); Value q2_11173 = element(t4205, 0.0); Value v_11174 = element(t4205, 1.0);
(void)({ const Value t4206 = g_11172; ({ const Value t4207[] = {q2_11173, glue({TX(350), v_11174, TX(22)})}; invoke(t4206, NM(45), SITE(2309), t4207, uint32_t(2)); }); });
}
(void)({ const Value t4208 = base11_10785; set(ctx_10757, NM(30), t4208, SITE(2310)); t4208; });
(void)({ const Value t4209 = g_11172; set(ctx_10757, NM(27), t4209, SITE(2311)); t4209; });
(void)({ const Value t4210 = ctx_10757; ({ const Value t4211[] = {Value((num(X_11169) - r4_11171)), Value((num(Y_11170) - r4_11171)), Value((2.0 * r4_11171)), Value((2.0 * r4_11171))}; invoke(t4210, NM(46), SITE(2312), t4211, uint32_t(4)); }); });
}
}
(void)({ const Value t4212 = ctx_10757; invoke(t4212, NM(40), SITE(2313), nullptr, uint32_t(0)); });
if (equal(get(d_10764, NM(177), SITE(2314)), TX(120))) {
(void)f353(a2_10763, wheel6_10824, P15_10774, lv_10770, d_10764, o_10762, ctx_10757, base11_10785, fin_10771);
}
(void)({ const Value t4213 = ctx_10757; invoke(t4213, NM(35), SITE(2315), nullptr, uint32_t(0)); });
(void)f329(o_10762, ctx_10757, lean6_10816, a2_10763, d_10764);
if (truthy(({ const bool t4214 = (!tiny_10781 || !truthy(get(a2_10763, NM(137), SITE(2316)))); t4214 ? Value(t4214) : get(d_10764, NM(400), SITE(2317)); }))) {
(void)f319(get(p_10765, NM(159), SITE(2318)), W9_10782, 1.0, undefined, P15_10774, fill_10777, base11_10785, ctx_10757, o_10762, lv_10770, d_10764, edge8_10790, grey2_10796, ink2_10776, u_10783, sun_10779, lum2_10778, topL_10788, footL_10789, rgb12_10795);
}
if (truthy(({ const Value t4216 = get(p_10765, NM(36), SITE(2319)); !truthy(t4216) ? t4216 : ({ const bool t4215 = (!tiny_10781 || !truthy(get(a2_10763, NM(137), SITE(2320)))); t4215 ? Value(t4215) : get(d_10764, NM(400), SITE(2321)); }); }))) {
{
(void)({ Value t4218 = get(p_10765, NM(36), SITE(2322)); f304(t4218, (truthy(P15_10774) ? ({ const Value t4217[] = {TX(351)}; call(tone3_10775, undefined, t4217, uint32_t(1)); }) : fill_10777), Value(W9_10782), Value(1.0), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
if (truthy(P15_10774)) {
{
Value g_11175 = ({ const Value t4219 = ctx_10757; ({ const Value t4220[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t4219, NM(301), SITE(2323), t4220, uint32_t(4)); }); });
(void)({ const Value t4221 = g_11175; ({ const Value t4222[] = {Value(0.0), TX(308)}; invoke(t4221, NM(45), SITE(2324), t4222, uint32_t(2)); }); });
(void)({ const Value t4223 = g_11175; ({ const Value t4224[] = {Value(1.0), TX(352)}; invoke(t4223, NM(45), SITE(2325), t4224, uint32_t(2)); }); });
(void)({ const Value t4225 = base11_10785; set(ctx_10757, NM(30), t4225, SITE(2326)); t4225; });
(void)({ const Value t4226 = g_11175; set(ctx_10757, NM(27), t4226, SITE(2327)); t4226; });
(void)({ const Value t4227 = ctx_10757; ({ const Value t4228[] = {get(p_10765, NM(36), SITE(2328))}; invoke(t4227, NM(204), SITE(2329), t4228, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_10770)) {
(void)f304(get(p_10765, NM(401), SITE(2330)), null, Value(0.85), Value((0.6 * fin_10771)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783);
}
(void)f328(get(p_10765, NM(402), SITE(2331)), lv_10770, tiny_10781, o_10762, fin2_10772, fin_10771, bare6_10773, W9_10782, ink2_10776, ctx_10757, P15_10774, fill_10777, base11_10785, d_10764, tone3_10775, p_10765, inked2_10814, u_10783, grey2_10796, edge8_10790, sun_10779, lum2_10778, topL_10788, footL_10789, rgb12_10795, night11_10812);
if (!equal(get(o_10762, NM(362), SITE(2332)), Value(false))) {
{
if (truthy(get(p_10765, NM(311), SITE(2333)))) {
{
Value q2_11176 = (truthy(({ const Value t4229 = get(o_10762, NM(403), SITE(2335)); !truthy(t4229) ? t4229 : Value(less(get(get(o_10762, NM(403), SITE(2336)), NM(145), SITE(2337)), Value(0.01), 1)); })) ? get(o_10762, NM(403), SITE(2334)) : null); Value a3_11177 = ({ const Value t4231 = q2_11176; !truthy(t4231) ? t4231 : ({ const Value t4230[] = {get(p_10765, NM(361), SITE(2338)), q2_11176}; call(G.greets_634, undefined, t4230, uint32_t(2)); }); }); Value L5_11178 = (truthy(q2_11176) ? ({ const Value t4232[] = {get(p_10765, NM(361), SITE(2339)), made(SHAPE(46), {a3_11177})}; call(G.lines_646, undefined, t4232, uint32_t(2)); }) : get(p_10765, NM(311), SITE(2340))); Value w_11179 = G.LEATHERS_727;
(void)({ const Value t4233 = base11_10785; set(ctx_10757, NM(30), t4233, SITE(2341)); t4233; });
if (truthy(({ const Value t4236 = ({ const Value t4235 = ({ const Value t4234 = q2_11176; !truthy(t4234) ? t4234 : Value(!truthy(get(q2_11176, NM(404), SITE(2342)))); }); !truthy(t4235) ? t4235 : Value(less(get(q2_11176, NM(145), SITE(2343)), Value(0.3), 1)); }); !truthy(t4236) ? t4236 : Value(!tiny_10781); }))) {
{
(void)({ const Value t4238 = ({ const Value t4237[] = {get(w_11179, NM(405), SITE(2344))}; call(tone3_10775, undefined, t4237, uint32_t(1)); }); set(ctx_10757, NM(27), t4238, SITE(2345)); t4238; });
for (Walk t4239(({ const Value t4240[] = {a3_11177, get(q2_11176, NM(145), SITE(2346))}; call(G.fingers_728, undefined, t4240, uint32_t(2)); })); t4239.next();) { Value f3_11180 = t4239.now();
(void)({ const Value t4241 = ctx_10757; ({ const Value t4242[] = {f3_11180}; invoke(t4241, NM(204), SITE(2347), t4242, uint32_t(1)); }); });
}
}
}
(void)({ Value t4249 = (truthy(P15_10774) ? made(SHAPE(47), {({ const Value t4243[] = {get(w_11179, NM(406), SITE(2348))}; call(tone3_10775, undefined, t4243, uint32_t(1)); }), ({ const Value t4244[] = {get(w_11179, NM(407), SITE(2349))}; call(tone3_10775, undefined, t4244, uint32_t(1)); }), ({ const Value t4245[] = {get(w_11179, NM(408), SITE(2350))}; call(tone3_10775, undefined, t4245, uint32_t(1)); }), ({ const Value t4246[] = {get(w_11179, NM(405), SITE(2351))}; call(tone3_10775, undefined, t4246, uint32_t(1)); }), ({ const Value t4247[] = {get(w_11179, NM(248), SITE(2352))}; call(tone3_10775, undefined, t4247, uint32_t(1)); })}) : made(SHAPE(47), {G.SUIT_699, G.SUIT_699, G.TYRE_682, G.TYRE_682, G.TYRE_682})); f198(ctx_10757, L5_11178, t4249, made(SHAPE(48), {(tiny_10781 ? ink2_10776 : null), grey2_10796, Value(Jmax(0.45, (0.5 / u_10783))), (truthy(({ const Value t4248 = lv_10770; !truthy(t4248) ? t4248 : P15_10774; })) ? glue({TX(218), rgb12_10795, TX(353)}) : null)})); });
}
}
if (truthy(({ const Value t4250 = get(d_10764, NM(310), SITE(2353)); !truthy(t4250) ? t4250 : Value(equal(element(get(d_10764, NM(310), SITE(2354)), 3.0), TX(265))); }))) {
(void)({ Value t4255 = get(p_10765, NM(361), SITE(2355)); Value t4256 = made(SHAPE(49), {(truthy(P15_10774) ? ({ const Value t4251[] = {TX(354)}; call(tone3_10775, undefined, t4251, uint32_t(1)); }) : fill_10777), ink2_10776, (truthy(P15_10774) ? ({ const Value t4252[] = {({ const Value t4253 = get(d_10764, NM(297), SITE(2356)); truthy(t4253) ? t4253 : TX(355); })}; call(tone3_10775, undefined, t4252, uint32_t(1)); }) : ({ const Value t4254 = get(d_10764, NM(297), SITE(2357)); truthy(t4254) ? t4254 : TX(355); }))}); f195(ctx_10757, t4255, t4256, made(SHAPE(50), {(tiny_10781 ? ink2_10776 : null), grey2_10796, Value(Jmax(0.45, (0.5 / u_10783))), Value(1.0), Value(less(lv_10770, Value(0.0), 1)), G.GLASS_681})); });
} else {
if (truthy(get(d_10764, NM(310), SITE(2358)))) {
{
const Value t4257 = listOf(get(d_10764, NM(310), SITE(2359))); Value t_11181 = element(t4257, 2.0); Value kind3_11182 = element(t4257, 3.0); const Value t4260 = listOf(({ const Value t4258 = get(a2_10763, NM(281), SITE(2360)); ({ const Value t4259[] = {Value(function(w363, "", 1, {}, 2))}; invoke(t4258, NM(16), SITE(2361), t4259, uint32_t(1)); }); })); Value hx7_11183 = element(t4260, 0.0); Value hy2_11184 = element(t4260, 1.0);
(void)({ const Value t4261 = ctx_10757; invoke(t4261, NM(35), SITE(2362), nullptr, uint32_t(0)); });
(void)({ const Value t4262 = ctx_10757; ({ const Value t4263[] = {hx7_11183, hy2_11184}; invoke(t4262, NM(187), SITE(2363), t4263, uint32_t(2)); }); });
(void)({ const Value t4264 = ctx_10757; ({ const Value t4265[] = {Value((-num(t_11181)))}; invoke(t4264, NM(279), SITE(2364), t4265, uint32_t(1)); }); });
(void)({ const Value t4266 = ctx_10757; ({ const Value t4267[] = {Value(0.94), Value(0.94)}; invoke(t4266, NM(188), SITE(2365), t4267, uint32_t(2)); }); });
(void)({ Value t4268 = call(G.HAT_701, undefined, nullptr, uint32_t(0)); f304(t4268, (tiny_10781 ? ink2_10776 : f312(P15_10774, tone3_10775, d_10764)), Value((W9_10782 * 0.9)), undefined, base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
if (truthy(lv_10770)) {
(void)({ Value t4269 = call(G.VISOR2_702, undefined, nullptr, uint32_t(0)); f304(t4269, G.GLASS_681, Value((W9_10782 * 0.6)), Value((0.8 * fin_10771)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
}
if (truthy(kind3_11182)) {
(void)({ Value t4270 = call(G.PEAK_703, undefined, nullptr, uint32_t(0)); f304(t4270, f312(P15_10774, tone3_10775, d_10764), Value((W9_10782 * 0.8)), undefined, base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
}
(void)({ const Value t4271 = ctx_10757; invoke(t4271, NM(40), SITE(2366), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f328(get(p_10765, NM(409), SITE(2367)), lv_10770, tiny_10781, o_10762, fin2_10772, fin_10771, bare6_10773, W9_10782, ink2_10776, ctx_10757, P15_10774, fill_10777, base11_10785, d_10764, tone3_10775, p_10765, inked2_10814, u_10783, grey2_10796, edge8_10790, sun_10779, lum2_10778, topL_10788, footL_10789, rgb12_10795, night11_10812);
if (truthy(get(o_10762, NM(98), SITE(2368)))) {
(void)f328(get(p_10765, NM(410), SITE(2369)), lv_10770, tiny_10781, o_10762, fin2_10772, fin_10771, bare6_10773, W9_10782, ink2_10776, ctx_10757, P15_10774, fill_10777, base11_10785, d_10764, tone3_10775, p_10765, inked2_10814, u_10783, grey2_10796, edge8_10790, sun_10779, lum2_10778, topL_10788, footL_10789, rgb12_10795, night11_10812);
}
if (truthy(get(a2_10763, NM(411), SITE(2370)))) {
{
Value q2_11186 = get(a2_10763, NM(411), SITE(2371)); double X_11187 = (num(get(q2_11186, NM(7), SITE(2372))) * 100.0); double Y_11188 = (num(get(q2_11186, NM(8), SITE(2373))) * 100.0); double R6_11189 = (num(get(q2_11186, NM(61), SITE(2374))) * 100.0); Value t_11190 = ({ const Value t4272 = get(o_10762, NM(411), SITE(2375)); !t4272.none() ? t4272 : roll6_10784; }); Value s2_11191 = ({ const Value t4273 = get(o_10762, NM(412), SITE(2376)); truthy(t4273) ? t4273 : Value(0.0); });
(void)({ const Value t4274 = grey2_10796; set(ctx_10757, NM(289), t4274, SITE(2377)); t4274; });
if (less(s2_11191, Value(1.0), 0)) {
for (Walk t4275((truthy(lv_10770) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t4275.next();) { Value tip2_11192 = t4275.now();
{
(void)({ const Value t4276 = ctx_10757; invoke(t4276, NM(119), SITE(2378), nullptr, uint32_t(0)); });
{ double n3_11193 = 0.0;
for (; ({ double t4278 = n3_11193; less(Value(t4278), get(q2_11186, NM(413), SITE(2379)), 0); }); (n3_11193 = (n3_11193 + 1.0))) {
{
double h4_11194 = std::cos(num(add(t_11190, Value(({ double t4280 = ({ double t4279 = n3_11193; (t4279 * G.TAU6_678); }); (t4280 / num(get(q2_11186, NM(413), SITE(2380)))); }))))); double z_11195 = std::fabs(std::sin(num(add(t_11190, Value(({ double t4282 = ({ double t4281 = n3_11193; (t4281 * G.TAU6_678); }); (t4282 / num(get(q2_11186, NM(413), SITE(2381)))); })))))); double e_11196 = (R6_11189 * h4_11194);
if ((std::fabs(e_11196) < 12.0)) {
continue;
}
double c2_11197 = (6.5 + (4.0 * z_11195)); double f3_11198 = (((e_11196 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_11194) * 1.5))); double g_11199 = (e_11196 - f3_11198);
if (truthy(tip2_11192)) {
{
(void)({ const Value t4283 = ctx_10757; ({ const Value t4284[] = {Value((X_11187 - (c2_11197 * 0.62))), Value((Y_11188 + g_11199))}; invoke(t4283, NM(326), SITE(2382), t4284, uint32_t(2)); }); });
(void)({ const Value t4285 = ctx_10757; ({ const Value t4286[] = {Value((X_11187 - (c2_11197 * 0.5))), Value((Y_11188 + e_11196)), Value(X_11187), Value((Y_11188 + e_11196))}; invoke(t4285, NM(327), SITE(2383), t4286, uint32_t(4)); }); });
(void)({ const Value t4287 = ctx_10757; ({ const Value t4288[] = {Value((X_11187 + (c2_11197 * 0.4))), Value((Y_11188 + e_11196)), Value((X_11187 + (c2_11197 * 0.5))), Value((Y_11188 + g_11199))}; invoke(t4287, NM(327), SITE(2384), t4288, uint32_t(4)); }); });
(void)({ const Value t4289 = ctx_10757; invoke(t4289, NM(277), SITE(2385), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t4290 = ctx_10757; ({ const Value t4291[] = {Value((X_11187 - 4.0)), Value((Y_11188 + (e_11196 * 0.1)))}; invoke(t4290, NM(326), SITE(2386), t4291, uint32_t(2)); }); });
(void)({ const Value t4292 = ctx_10757; ({ const Value t4293[] = {Value((X_11187 - 4.0)), Value((Y_11188 + (e_11196 * 0.25))), Value((X_11187 - (c2_11197 * 1.25))), Value((Y_11188 + (e_11196 * 0.4))), Value((X_11187 - c2_11197)), Value((Y_11188 + (e_11196 * 0.66)))}; invoke(t4292, NM(338), SITE(2387), t4293, uint32_t(6)); }); });
(void)({ const Value t4294 = ctx_10757; ({ const Value t4295[] = {Value((X_11187 - (c2_11197 * 0.72))), Value((Y_11188 + e_11196)), Value(X_11187), Value((Y_11188 + e_11196))}; invoke(t4294, NM(327), SITE(2388), t4295, uint32_t(4)); }); });
(void)({ const Value t4296 = ctx_10757; ({ const Value t4297[] = {Value((X_11187 + (c2_11197 * 0.5))), Value((Y_11188 + e_11196)), Value((X_11187 + (c2_11197 * 0.62))), Value((Y_11188 + (e_11196 * 0.66)))}; invoke(t4296, NM(327), SITE(2389), t4297, uint32_t(4)); }); });
(void)({ const Value t4298 = ctx_10757; ({ const Value t4299[] = {Value((X_11187 + (c2_11197 * 0.75))), Value((Y_11188 + (e_11196 * 0.4))), Value((X_11187 + 4.0)), Value((Y_11188 + (e_11196 * 0.25))), Value((X_11187 + 4.0)), Value((Y_11188 + (e_11196 * 0.1)))}; invoke(t4298, NM(338), SITE(2390), t4299, uint32_t(6)); }); });
(void)({ const Value t4300 = ctx_10757; invoke(t4300, NM(277), SITE(2391), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_11192)) {
{
if (truthy(P15_10774)) {
{
(void)({ const double t4301 = (num(base11_10785) * (1.0 - num(s2_11191))); set(ctx_10757, NM(30), Value(t4301), SITE(2392)); t4301; });
(void)({ const Value t4303 = ({ const Value t4302[] = {TX(356)}; call(tone3_10775, undefined, t4302, uint32_t(1)); }); set(ctx_10757, NM(27), t4303, SITE(2393)); t4303; });
(void)({ const Value t4304 = ctx_10757; invoke(t4304, NM(204), SITE(2394), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t4305 = (num(base11_10785) * (1.0 - num(s2_11191))); set(ctx_10757, NM(30), Value(t4305), SITE(2395)); t4305; });
(void)({ const Value t4307 = (truthy(P15_10774) ? ({ const Value t4306[] = {TX(357)}; call(tone3_10775, undefined, t4306, uint32_t(1)); }) : fill_10777); set(ctx_10757, NM(27), t4307, SITE(2396)); t4307; });
(void)({ const Value t4308 = ctx_10757; invoke(t4308, NM(204), SITE(2397), nullptr, uint32_t(0)); });
(void)f303(Value((W9_10782 * 0.9)), Value((0.9 * (1.0 - num(s2_11191)))), u_10783, ctx_10757, base11_10785);
(void)({ const Value t4309 = ctx_10757; invoke(t4309, NM(291), SITE(2398), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_11191, Value(0.0), 1)) {
{
(void)({ const Value t4310 = ctx_10757; invoke(t4310, NM(119), SITE(2399), nullptr, uint32_t(0)); });
(void)({ const Value t4311 = ctx_10757; ({ const Value t4312[] = {Value(X_11187), Value(Y_11188), Value(7.0), Value(R6_11189), Value(0.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4311, NM(324), SITE(2400), t4312, uint32_t(7)); }); });
(void)f303(Value(0.8), Value((0.45 * num(s2_11191))), u_10783, ctx_10757, base11_10785);
(void)({ const Value t4313 = ctx_10757; invoke(t4313, NM(291), SITE(2401), nullptr, uint32_t(0)); });
(void)({ const Value t4314 = ctx_10757; invoke(t4314, NM(119), SITE(2402), nullptr, uint32_t(0)); });
(void)({ const Value t4315 = ctx_10757; ({ const Value t4316[] = {Value(X_11187), Value((Y_11188 - R6_11189))}; invoke(t4315, NM(326), SITE(2403), t4316, uint32_t(2)); }); });
(void)({ const Value t4317 = ctx_10757; ({ const Value t4318[] = {Value(X_11187), Value((Y_11188 + R6_11189))}; invoke(t4317, NM(276), SITE(2404), t4318, uint32_t(2)); }); });
(void)f303(Value(2.2), Value((0.22 * num(s2_11191))), u_10783, ctx_10757, base11_10785);
(void)({ const Value t4319 = ctx_10757; invoke(t4319, NM(291), SITE(2405), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4320 = ctx_10757; invoke(t4320, NM(40), SITE(2406), nullptr, uint32_t(0)); });
(void)({ const Value t4321 = ctx_10757; invoke(t4321, NM(40), SITE(2407), nullptr, uint32_t(0)); });
return undefined;
}
Value w301(const Call& c) { (void)c;  return Value(f301(c[0], c[1], c[2], c[3], c[4], c[5])); }
// lit2 38762
Value f461(Value ctx_11850, Value L5_11851) { Globals& G = *now_; 
if ((!truthy(G.P2_1043) || (!equal(get(ctx_11850, NM(537), SITE(4065)), Value(true)) && !instanceOf(ctx_11850, global(NM(538), SITE(4066)))))) {
return undefined;
}
if (truthy(G.c_1045)) {
(void)f463();
}
(void)(G.c_1045 = ctx_11850);
(void)(G.kx_1053 = (G.ky_1054 = Value(1.0)));
(void)({ const double t6756 = 0.0; set(G.stack2_1055, NM(82), Value(t6756), SITE(4067)); t6756; });
(void)(G.x0_1046 = (G.y0_1047 = Value(1000000000.0)));
(void)(G.x1_1048 = (G.y1_1049 = Value((-1000000000.0))));
(void)(G.off_1051 = num((G.n_1052 = Value(0.0))));
Value q2_11852 = ({ const Value t6759 = ({ const Value t6757 = get(L5_11851, NM(189), SITE(4068)); ({ const Value t6758[] = {Value(function(w462, "", 1, {}, 2))}; invoke(t6757, NM(16), SITE(4069), t6758, uint32_t(1)); }); }); ({ const Value t6760[] = {TX(1)}; invoke(t6759, NM(17), SITE(4070), t6760, uint32_t(1)); }); }); double l_11853 = ({ const double t6762 = ({ Value t6761 = get(L5_11851, NM(7), SITE(4071)); Jhypot(num(t6761), num(get(L5_11851, NM(8), SITE(4072)))); }); truthy(t6762) ? t6762 : 1.0; });
(void)(G.S10_1050 = made(SHAPE(61), {Value((num(get(L5_11851, NM(7), SITE(4073))) / l_11853)), Value((num(get(L5_11851, NM(8), SITE(4074))) / l_11853)), get(L5_11851, NM(62), SITE(4075)), Value((less(get(L5_11851, NM(65), SITE(4076)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(218), q2_11852, TX(1), ({ const Value t6763 = get(L5_11851, NM(60), SITE(4077)); ({ const Value t6764[] = {Value(3.0)}; invoke(t6763, NM(437), SITE(4078), t6764, uint32_t(1)); }); }), TX(22)}), glue({TX(218), q2_11852, TX(1), ({ const Value t6765 = Value((num(get(L5_11851, NM(60), SITE(4079))) * 0.25)); ({ const Value t6766[] = {Value(3.0)}; invoke(t6765, NM(437), SITE(4080), t6766, uint32_t(1)); }); }), TX(22)}), TX(506), glue({TX(507), ({ const Value t6767 = get(L5_11851, NM(239), SITE(4081)); ({ const Value t6768[] = {Value(3.0)}; invoke(t6767, NM(437), SITE(4082), t6768, uint32_t(1)); }); }), TX(22)})}));
if (equal(get(ctx_11850, NM(537), SITE(4083)), Value(true))) {
{
(void)({ const Value t6769 = global(NM(539), SITE(4084)); ({ const Value t6770[] = {ctx_11850, get(G.S10_1050, NM(7), SITE(4085)), get(G.S10_1050, NM(8), SITE(4086)), get(G.S10_1050, NM(62), SITE(4087)), get(G.S10_1050, NM(470), SITE(4088)), get(G.S10_1050, NM(533), SITE(4089)), get(G.S10_1050, NM(534), SITE(4090)), get(G.S10_1050, NM(535), SITE(4091)), get(G.S10_1050, NM(536), SITE(4092))}; invoke(t6769, NM(220), SITE(4093), t6770, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t6771(G.NAMES2_1044); t6771.next();) { Value k_11855 = t6771.now();
(void)({ const Value t6772 = element(G.OWN_1075, k_11855); put(ctx_11850, k_11855, t6772); t6772; });
}
return undefined;
}
// beach 39792
Value f496(Value K2_12207, Value i0_12208, Value N8_12209, Value x02_12210, Value dx_12211, Value SP_12212, Value Y_12213) { Globals& G = *now_; 
const Value t7399 = K2_12207; needObject(t7399); Value c2_12214 = get(t7399, NM(186), SITE(4515)); Value land2_12215 = get(t7399, NM(104), SITE(4516)); Value world_12216 = get(t7399, NM(515), SITE(4517)); Value css12_12217 = get(t7399, NM(479), SITE(4518)); Value mixc18_12218 = get(t7399, NM(480), SITE(4519)); Value tone3_12219 = get(t7399, NM(372), SITE(4520)); Value L5_12220 = get(t7399, NM(207), SITE(4521));
Box* a2_12221 = box(Value((-1.0)));

double i1_12223 = double(i32(num(i0_12208)) & i32(1.0));
{ Box* i_12226 = box(Value(i1_12223));
for (bool t7400 = false;; t7400 = true) { if (t7400) { i_12226 = box(i_12226->v); (void)(i_12226->v = add(i_12226->v, Value(2.0)));
 } if (!({ Value t7401 = i_12226->v; less(t7401, add(N8_12209, Value(1.0)), 2); })) break;
{
bool q2_12227 = f497(num(i_12226->v), N8_12209, land2_12215, i0_12208, dx_12211, world_12216);
if ((q2_12227 && less(a2_12221->v, Value(0.0), 0))) {
(void)(a2_12221->v = i_12226->v);
}
if ((q2_12227 || less(a2_12221->v, Value(0.0), 0))) {
continue;
}
double n3_12228 = ({ Value t7402 = i_12226->v; (num(t7402) - num(a2_12221->v)); }); bool cut3_12229 = equal(a2_12221->v, Value(i1_12223)); bool on14_12230 = less(i_12226->v, N8_12209, 3);
if ((n3_12228 > 4.0)) {
{
Value col_12231 = ({ const Value t7403[] = {Value(95.0), ({ const Value t7404 = K2_12207; ({ const Value t7405[] = {({ const Value t7406 = L5_12220; ({ const Value t7407[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t7406, NM(193), SITE(4522), t7407, uint32_t(1)); }); })}; invoke(t7404, NM(512), SITE(4523), t7405, uint32_t(1)); }); })}; call(tone3_12219, undefined, t7403, uint32_t(2)); });
(void)({ const Value t7408 = c2_12214; invoke(t7408, NM(119), SITE(4524), nullptr, uint32_t(0)); });
{ double e_12236 = num(a2_12221->v);
for (; ({ double t7410 = e_12236; less(Value(t7410), i_12226->v, 2); }); (void)(e_12236 = (e_12236 + 2.0))) {
(void)({ const Value t7411 = c2_12214; ({ Arr* t7412 = array(1); spread(t7412, f499(e_12236, 0.0, cut3_12229, a2_12221, on14_12230, i_12226, x02_12210, SP_12212, Y_12213, N8_12209, world_12216, i0_12208)); const Value t7412r = invoke(t7411, NM(276), SITE(4525), t7412->a, uint32_t(t7412->n)); keep(t7412); t7412r; }); });
} }
{ double e_12237 = num(i_12226->v);
for (; ({ double t7414 = e_12237; less(Value(t7414), a2_12221->v, 3); }); (void)(e_12237 = (e_12237 - 2.0))) {
(void)({ const Value t7415 = c2_12214; ({ Arr* t7416 = array(1); spread(t7416, f499(e_12237, 8.0, cut3_12229, a2_12221, on14_12230, i_12226, x02_12210, SP_12212, Y_12213, N8_12209, world_12216, i0_12208)); const Value t7416r = invoke(t7415, NM(276), SITE(4526), t7416->a, uint32_t(t7416->n)); keep(t7416); t7416r; }); });
} }
(void)({ const Value t7417 = c2_12214; invoke(t7417, NM(277), SITE(4527), nullptr, uint32_t(0)); });
(void)({ const Value t7419 = ({ const Value t7418[] = {col_12231, Value(0.9)}; call(css12_12217, undefined, t7418, uint32_t(2)); }); set(c2_12214, NM(27), t7419, SITE(4528)); t7419; });
(void)({ const Value t7420 = c2_12214; invoke(t7420, NM(204), SITE(4529), nullptr, uint32_t(0)); });
(void)({ const Value t7421 = c2_12214; invoke(t7421, NM(119), SITE(4530), nullptr, uint32_t(0)); });
{ double e_12238 = num(a2_12221->v);
for (; ({ double t7423 = e_12238; less(Value(t7423), i_12226->v, 2); }); (void)(e_12238 = (e_12238 + 2.0))) {
(void)({ const Value t7424 = c2_12214; ({ Arr* t7425 = array(1); spread(t7425, f499(e_12238, 0.2, cut3_12229, a2_12221, on14_12230, i_12226, x02_12210, SP_12212, Y_12213, N8_12209, world_12216, i0_12208)); const Value t7425r = invoke(t7424, NM(276), SITE(4531), t7425->a, uint32_t(t7425->n)); keep(t7425); t7425r; }); });
} }
(void)({ const Value t7428 = ({ const Value t7426[] = {({ const Value t7427[] = {get(L5_12220, NM(49), SITE(4532)), G.WHITE5_1098, Value((0.5 * num(get(L5_12220, NM(502), SITE(4533)))))}; call(mixc18_12218, undefined, t7427, uint32_t(3)); }), Value(0.6)}; call(css12_12217, undefined, t7426, uint32_t(2)); }); set(c2_12214, NM(289), t7428, SITE(4534)); t7428; });
(void)({ const double t7429 = 1.2; set(c2_12214, NM(290), Value(t7429), SITE(4535)); t7429; });
(void)({ const Value t7430 = c2_12214; invoke(t7430, NM(291), SITE(4536), nullptr, uint32_t(0)); });
}
}
(void)(a2_12221->v = Value((-1.0)));
}
} }
return undefined;
}
// by3 40170
Value f508(Value q2_12312, Value world_12289, Value dom_12300, Value c2_12297) { 
return ({ const Value t7593 = q2_12312; ({ const Value t7594[] = {Value(function(w509, "", 2, {world_12289, dom_12300, c2_12297}, 2))}; invoke(t7593, NM(78), SITE(4628), t7594, uint32_t(1)); }); });
}
// scatter 50063
Value f851(Value here3_14340, Value space2_14341) { if (missing(space2_14341)) space2_14341 = Value(0.0); 
double damp_14343 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t11335 = get(here3_14340, NM(730), SITE(7145)); !t11335.none() ? t11335 : Value(50000.0); })))))); double veil4_14344 = Jmax(0.0, Jmin(1.0, num(({ const Value t11336 = get(here3_14340, NM(795), SITE(7146)); truthy(t11336) ? t11336 : Value(0.0); })))); double cloud3_14345 = f852(({ const Value t11337 = get(here3_14340, NM(551), SITE(7147)); truthy(t11337) ? t11337 : Value(0.0); }), 0.15, 0.75); double wet7_14346 = f852(({ const Value t11338 = get(here3_14340, NM(542), SITE(7148)); truthy(t11338) ? t11338 : Value(0.0); }), 0.0, 0.25); double a2_14347 = (1.0 - num(space2_14341));
return made(SHAPE(132), {Value((truthy(space2_14341) ? 0.01 : (0.038 + (a2_14347 * (((((0.05 * damp_14343) + (0.035 * veil4_14344)) + (0.06 * cloud3_14345)) + (0.03 * wet7_14346)) + (0.04 * Jmin(1.0, num(({ const Value t11339 = get(here3_14340, NM(564), SITE(7149)); truthy(t11339) ? t11339 : Value(0.0); }))))))))), Value((truthy(space2_14341) ? 0.02 : 0.14)), Value((1.0 - (a2_14347 * Jmin(0.55, (((0.22 * damp_14343) + (0.16 * veil4_14344)) + (0.2 * cloud3_14345))))))});
}
// function 50085
Value w855(const Call& c) { (void)c;   const Value sh4_14361 = c.fn->held_()[0];  Value u_14363 = c[0]; 
double w_14364 = 0.016;
double y_14365 = Jmax(0.012, num(u_14363));
{ double i_14366 = 0.0;
for (; ({ double t11353 = i_14366; less(Value(t11353), lengthOf(sh4_14361, SITE(7158)), 0); }); (i_14366 = (i_14366 + 1.0))) {
{
const Value t11354 = listOf(element(sh4_14361, i_14366)); Value a2_14367 = element(t11354, 0.0); Value b_14368 = element(t11354, 1.0); const Value t11356 = listOf(element(sh4_14361, ({ double t11355 = (i_14366 + 1.0); Jmod(t11355, num(lengthOf(sh4_14361, SITE(7159)))); }))); Value p_14369 = element(t11356, 0.0); Value q2_14370 = element(t11356, 1.0);
if (({ bool t11357 = less(b_14368, Value(y_14365), 2); (t11357 == less(q2_14370, Value(y_14365), 2)); })) {
continue;
}
(void)(w_14364 = ({ double t11360 = w_14364; Jmax(t11360, std::fabs(num(add(a2_14367, Value(({ double t11359 = ({ double t11358 = (num(p_14369) - num(a2_14367)); (t11358 * (y_14365 - num(b_14368))); }); (t11359 / (num(q2_14370) - num(b_14368))); })))))); }));
}
} }
return Value(w_14364);
}
// lies 50137
Value f860(Value D11_14408, Value S44_14409, Value o_14410, Value ground8_14411, Value z_14412, Value T6_14413, double m3_14414, Value prof_14415, double near14_14416, double reach9_14417, double k_14418) { Globals& G = *now_; 
Value q2_14419 = ({ const Value t11397 = o_14410; Value t11396 = get(t11397, NM(800), SITE(7190)); if (!truthy(t11396)) { t11396 = Value(object()); set(t11397, NM(800), t11396, SITE(7191)); } t11396; }); double high4_14420 = (num(T6_14413) / m3_14414); double ray_14421 = Jhypot(1.0, num(get(D11_14408, NM(117), SITE(7192)))); Value es_14422 = ({ const Value t11398[] = {Value((num(({ Value t11399 = get(S44_14409, NM(191), SITE(7193)); add(t11399, Value(((num(get(S44_14409, NM(452), SITE(7194))) * high4_14420) * ray_14421))); })) * m3_14414))}; call(G.rings_1585, undefined, t11398, uint32_t(1)); });
if (truthy(({ const Value t11413 = ({ const Value t11405 = ({ const Value t11404 = ({ const Value t11403 = ({ const Value t11402 = ({ const Value t11401 = ({ const Value t11400 = get(q2_14419, NM(329), SITE(7195)); !truthy(t11400) ? t11400 : get(G.KEPT2_1588, NM(220), SITE(7196)); }); !truthy(t11401) ? t11401 : Value(equal(get(q2_14419, NM(801), SITE(7197)), es_14422)); }); !truthy(t11402) ? t11402 : Value(equal(get(q2_14419, NM(796), SITE(7198)), prof_14415)); }); !truthy(t11403) ? t11403 : Value(equal(get(q2_14419, NM(450), SITE(7199)), Value(near14_14416))); }); !truthy(t11404) ? t11404 : Value(equal(get(q2_14419, NM(214), SITE(7200)), Value(reach9_14417))); }); !truthy(t11405) ? t11405 : Value(equal(get(q2_14419, NM(152), SITE(7201)), Value(k_14418))); }); !truthy(t11413) ? t11413 : Value((({ double t11412 = (({ double t11410 = ({ double t11408 = std::fabs(({ Value t11406 = get(q2_14419, NM(7), SITE(7202)); (num(t11406) - num(get(D11_14408, NM(7), SITE(7203)))); })); (t11408 + std::fabs(({ Value t11407 = get(q2_14419, NM(522), SITE(7204)); (num(t11407) - num(get(D11_14408, NM(522), SITE(7205)))); }))); }); (t11410 + (std::fabs(({ Value t11409 = get(q2_14419, NM(452), SITE(7206)); (num(t11409) - num(get(S44_14409, NM(452), SITE(7207)))); })) * ray_14421)); }) * num(T6_14413)); (t11412 + (std::fabs(({ Value t11411 = get(q2_14419, NM(191), SITE(7208)); (num(t11411) - num(get(S44_14409, NM(191), SITE(7209)))); })) * m3_14414)); }) < 0.15)); }))) {
return get(q2_14419, NM(329), SITE(7210));
}
Value R6_14423 = ({ const Value t11414 = es_14422; ({ const Value t11415[] = {Value(function(w861, "", 1, {D11_14408, ground8_14411, o_14410, z_14412, Value(high4_14420), prof_14415, Value(near14_14416), Value(reach9_14417), q2_14419, Value(k_14418), S44_14409}, 2))}; invoke(t11414, NM(16), SITE(7211), t11415, uint32_t(1)); }); });
double end2_14424 = 1000000000.0;
for (Walk t11416(R6_14423); t11416.next();) { Value l_14426 = t11416.now();
(void)(end2_14424 = ({ double t11417 = end2_14424; Jmin(t11417, num(get(l_14426, NM(101), SITE(7212)))); }));
}
(void)({ const Value t11418 = es_14422; set(q2_14419, NM(801), t11418, SITE(7213)); t11418; });
(void)({ const Value t11419 = prof_14415; set(q2_14419, NM(796), t11419, SITE(7214)); t11419; });
(void)({ const double t11420 = near14_14416; set(q2_14419, NM(450), Value(t11420), SITE(7215)); t11420; });
(void)({ const double t11421 = reach9_14417; set(q2_14419, NM(214), Value(t11421), SITE(7216)); t11421; });
(void)({ const double t11422 = k_14418; set(q2_14419, NM(152), Value(t11422), SITE(7217)); t11422; });
(void)({ const Value t11423 = get(D11_14408, NM(7), SITE(7218)); set(q2_14419, NM(7), t11423, SITE(7219)); t11423; });
(void)({ const Value t11424 = get(D11_14408, NM(522), SITE(7220)); set(q2_14419, NM(522), t11424, SITE(7221)); t11424; });
(void)({ const Value t11425 = get(S44_14409, NM(452), SITE(7222)); set(q2_14419, NM(452), t11425, SITE(7223)); t11425; });
(void)({ const Value t11426 = get(S44_14409, NM(191), SITE(7224)); set(q2_14419, NM(191), t11426, SITE(7225)); t11426; });
return ({ const Value t11427 = made(SHAPE(134), {R6_14423, Value(end2_14424)}); set(q2_14419, NM(329), t11427, SITE(7226)); t11427; });
}
// on14 50820
Value f888(Value w2_14699, Value o_14700) { if (missing(o_14700)) o_14700 = Value(0.0); 
Value x_14701 = (less(lengthOf(w2_14699, SITE(7622)), Value(1.0), 1) ? ({ const Value t11997 = w2_14699; ({ const Value t11998[] = {Value(function(w889, "", 1, {o_14700}, 2))}; invoke(t11997, NM(16), SITE(7621), t11998, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t12002 = ({ Value t12000; t12000 = ({ const Value t12001 = element(w2_14699, 0.0); if (t12001.none()) goto L11999; element(t12001, 0.0); }); L11999: t12000; }); !t12002.none() ? t12002 : Value(0.0); }), o_14700)) - 0.6)), add(add(({ const Value t12006 = ({ Value t12004; t12004 = ({ const Value t12005 = element(w2_14699, 0.0); if (t12005.none()) goto L12003; element(t12005, 0.0); }); L12003: t12004; }); !t12006.none() ? t12006 : Value(0.0); }), o_14700), Value(0.6))}));
return listed({({ const Value t12007 = global(NM(14), SITE(7623)); ({ Arr* t12008 = array(1); spread(t12008, x_14701); const Value t12008r = invoke(t12007, NM(134), SITE(7624), t12008->a, uint32_t(t12008->n)); keep(t12008); t12008r; }); }), ({ const Value t12009 = global(NM(14), SITE(7625)); ({ Arr* t12010 = array(1); spread(t12010, x_14701); const Value t12010r = invoke(t12009, NM(130), SITE(7626), t12010->a, uint32_t(t12010->n)); keep(t12010); t12010r; }); })});
}
// belt2 56269
Value f933(Value h4_15090, double rag_15091, double id_15092, Value col_15093, double holes2_15094, Value bot_15046, Value K2_15037, Value c2_15047, double N8_15042, double i0_15041, Value sd_15055, double n3_15038, Value Y_15045, double SP_15044, Value css12_15048, double g_15054, Value x02_15043) { Globals& G = *now_; if (missing(holes2_15094)) holes2_15094 = 0.0; 
double top3_15095 = f928(add(h4_15090, Value(rag_15091)), K2_15037, g_15054);
if (less(Value(top3_15095), bot_15046, 3)) {
return undefined;
}
double big4_15096 = Jmax(1.0, (num(get(K2_15037, NM(116), SITE(8594))) / 900.0));
Value was_15097 = null;
(void)({ const Value t13132 = c2_15047; invoke(t13132, NM(119), SITE(8595), nullptr, uint32_t(0)); });
(void)({ const Value t13133 = c2_15047; ({ const Value t13134[] = {f929(0.0, x02_15043, SP_15044), bot_15046}; invoke(t13133, NM(326), SITE(8596), t13134, uint32_t(2)); }); });
{ double i_15098 = 0.0;
for (; (i_15098 < N8_15042); (i_15098 = (i_15098 + 1.0))) {
{
double j_15099 = (i0_15041 + i_15098); double l_15100 = f928(Value(({ Value t13142 = ({ Value t13138 = add(h4_15090, Value((rag_15091 * num(({ const Value t13136[] = {sd_15055, Value((id_15092 + n3_15038)), Value((j_15099 / 6.3))}; call(G.noise_269, undefined, t13136, uint32_t(3)); }))))); add(t13138, Value(((rag_15091 * 0.45) * (num(({ const Value t13137[] = {sd_15055, Value(((id_15092 + n3_15038) + 20.0)), Value(j_15099)}; call(G.hash_268, undefined, t13137, uint32_t(3)); })) - 0.5)))); }); (num(t13142) - (truthy(holes2_15094) ? ({ double t13141 = ((1.9 * rag_15091) * (0.6 - num(({ const Value t13139[] = {sd_15055, Value(((id_15092 + n3_15038) + 110.0)), Value((j_15099 / 11.0))}; call(G.noise_269, undefined, t13139, uint32_t(3)); })))); (t13141 + ((0.5 * rag_15091) * num(({ const Value t13140[] = {sd_15055, Value(((id_15092 + n3_15038) + 120.0)), Value(std::floor((j_15099 / 1.7)))}; call(G.hash_268, undefined, t13140, uint32_t(3)); })))); }) : 0.0)); })), K2_15037, g_15054); Value gap3_15101 = (truthy(holes2_15094) ? ({ const Value t13143[] = {({ Value t13148 = ({ Value t13146 = ({ const Value t13144[] = {sd_15055, Value(((id_15092 + n3_15038) + 40.0)), Value((j_15099 / 14.0))}; call(G.noise_269, undefined, t13144, uint32_t(3)); }); add(t13146, Value((0.26 * num(({ const Value t13145[] = {sd_15055, Value(((id_15092 + n3_15038) + 60.0)), Value((j_15099 / 2.1))}; call(G.noise_269, undefined, t13145, uint32_t(3)); }))))); }); add(t13148, Value((0.22 * (num(({ const Value t13147[] = {sd_15055, Value(((id_15092 + n3_15038) + 80.0)), Value(j_15099)}; call(G.hash_268, undefined, t13147, uint32_t(3)); })) - 0.5)))); }), Value((holes2_15094 - 0.55)), Value((holes2_15094 + 0.75))}; call(G.ease_267, undefined, t13143, uint32_t(3)); }) : Value(0.0));
double yy_15102 = ({ double t13151 = ({ double t13149 = Jmax(num(element(Y_15045, i_15098)), l_15100); (t13149 + (((num(gap3_15101) * num(gap3_15101)) * 46.0) * big4_15096)); }); (t13151 + ((less(gap3_15101, Value(0.03), 1) && less(gap3_15101, Value(0.8), 0)) ? (5.0 * num(({ const Value t13150[] = {sd_15055, Value(((id_15092 + n3_15038) + 90.0)), Value(j_15099)}; call(G.hash_268, undefined, t13150, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t13153 = ({ const double t13152 = holes2_15094; !truthy(t13152) ? Value(t13152) : Value(!equal(was_15097, null)); }); !truthy(t13153) ? t13153 : Value(less(Value(yy_15102), bot_15046, 0)); }))) {
{
double T6_15103 = Jmax(2.0, Jmin(9.0, Jround((SP_15044 / 2.6))));
{ double k_15104 = 1.0;
for (; (k_15104 < T6_15103); (k_15104 = (k_15104 + 1.0))) {
(void)({ const Value t13155 = c2_15047; ({ const Value t13156[] = {({ Value t13157 = f929((i_15098 - 1.0), x02_15043, SP_15044); add(t13157, Value(((SP_15044 * k_15104) / T6_15103))); }), ({ Value t13161 = ({ const Value t13158[] = {was_15097, Value(yy_15102), Value((k_15104 / T6_15103))}; call(G.mix3_265, undefined, t13158, uint32_t(3)); }); add(t13161, Value(({ double t13160 = ((truthy(double(i32(k_15104) & i32(1.0))) ? (-1.0) : 0.7) * big4_15096); (t13160 * (0.5 + (1.5 * num(({ const Value t13159[] = {sd_15055, Value(((id_15092 + n3_15038) + 130.0)), Value(j_15099), Value(k_15104)}; call(G.hash_268, undefined, t13159, uint32_t(4)); }))))); }))); })}; invoke(t13155, NM(276), SITE(8597), t13156, uint32_t(2)); }); });
} }
}
}
(void)(was_15097 = Value(yy_15102));
(void)({ const Value t13162 = c2_15047; ({ const Value t13163[] = {f929(i_15098, x02_15043, SP_15044), Value(yy_15102)}; invoke(t13162, NM(276), SITE(8598), t13163, uint32_t(2)); }); });
}
} }
(void)({ const Value t13164 = c2_15047; ({ const Value t13165[] = {f929((N8_15042 - 1.0), x02_15043, SP_15044), bot_15046}; invoke(t13164, NM(276), SITE(8599), t13165, uint32_t(2)); }); });
(void)({ const Value t13167 = ({ const Value t13166[] = {col_15093}; call(css12_15048, undefined, t13166, uint32_t(1)); }); set(c2_15047, NM(27), t13167, SITE(8600)); t13167; });
(void)({ const Value t13168 = c2_15047; invoke(t13168, NM(204), SITE(8601), nullptr, uint32_t(0)); });
return undefined;
}
// nozzle 58079
Value w1018(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
(void)({ Value t14228 = listed({listed({Value((num(x_15496) - 0.04)), Value((num(y_15497) - 0.06))}), listed({x_15496, add(y_15497, Value(0.02))}), listed({add(x_15496, Value(0.12)), Value((num(y_15497) - 0.02))})}); f984(t14228, 0.05, ({ const Value t14227[] = {TX(648)}; call(tint4_15488, undefined, t14227, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// function 62018
Value w1209(const Call& c) { (void)c;   const Value c2_16647 = c.fn->held_()[0]; const Value G23_16660 = c.fn->held_()[1]; const double light5_16728 = num(c.fn->held_()[2]); const Value css12_16648 = c.fn->held_()[3]; const Value I2_16663 = c.fn->held_()[4]; const Value T6_16641 = c.fn->held_()[5]; const Value n3_16653 = c.fn->held_()[6];  Value l_16729 = c[0]; Value k_16730 = c[1]; 
if (!truthy(lengthOf(l_16729, SITE(11924)))) {
return undefined;
}
(void)({ const Value t18847 = c2_16647; invoke(t18847, NM(119), SITE(11925), nullptr, uint32_t(0)); });
for (Walk t18848(l_16729); t18848.next();) { Value e_16731 = t18848.now();
(void)({ const Value t18849 = c2_16647; ({ Arr* t18850 = array(1); spread(t18850, e_16731); const Value t18850r = invoke(t18849, NM(120), SITE(11926), t18850->a, uint32_t(t18850->n)); keep(t18850); t18850r; }); });
}
(void)({ const Value t18853 = f1198(({ const Value t18851 = element(G23_16660, k_16730); ({ const Value t18852[] = {Value(function(w1210, "", 1, {Value(light5_16728)}, 2))}; invoke(t18851, NM(16), SITE(11927), t18852, uint32_t(1)); }); }), undefined, css12_16648, I2_16663, T6_16641, n3_16653); set(c2_16647, NM(27), t18853, SITE(11928)); t18853; });
(void)({ const Value t18854 = c2_16647; invoke(t18854, NM(204), SITE(11929), nullptr, uint32_t(0)); });
(void)({ const double t18855 = 0.0; set(l_16729, NM(82), Value(t18855), SITE(11930)); t18855; });
return undefined;
}
// r4 63647
Value f1295(Value n4_17254, Value i_17235) { Globals& G = *now_; 
return ({ const Value t19829[] = {({ const Value t19830 = get(i_17235, NM(516), SITE(12635)); truthy(t19830) ? t19830 : Value(1.0); }), n4_17254}; call(G.hash_268, undefined, t19829, uint32_t(2)); });
}
Value w1295(const Call& c) { (void)c; const Value i_17235 = c.fn->held_()[0]; return Value(f1295(c[0], i_17235)); }
// function 63664
Value w1304(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17246 = c.fn->held_()[0]; const Value P15_17247 = c.fn->held_()[1]; const Value r4_17248 = c.fn->held_()[2]; const Value box11_17244 = c.fn->held_()[3]; const Value out10_17245 = c.fn->held_()[4]; const Value c2_17236 = c.fn->held_()[5]; const Value K2_17234 = c.fn->held_()[6]; const Value i_17235 = c.fn->held_()[7]; const Value ink2_17243 = c.fn->held_()[8];  Value x_17276 = c[0]; Value q2_17277 = c[1]; 
if (truthy(get(look7_17246, NM(239), SITE(12650)))) {
(void)({ Value t19859 = add(TX(272), q2_17277); double t19860 = (G.TZ_2128 + 0.9); double t19861 = (num(x_17276) - 2.4); Value t19862 = add(x_17276, Value(2.4)); f1298(t19859, Value(t19860), t19861, t19862, 6.0, Value(function(w1305, "", 2, {look7_17246, P15_17247, x_17276}, 2)), MISSING, box11_17244, out10_17245, c2_17236, K2_17234, i_17235, ink2_17243); });
}
(void)({ Value t19863 = add(TX(1112), q2_17277); double t19864 = (G.TZ_2128 - 0.02); double t19865 = (num(x_17276) - 1.6); Value t19866 = add(x_17276, Value(1.6)); f1298(t19863, Value(t19864), t19865, t19866, 2.0, Value(function(w1306, "", 2, {look7_17246, P15_17247, x_17276, r4_17248, q2_17277, i_17235}, 2)), MISSING, box11_17244, out10_17245, c2_17236, K2_17234, i_17235, ink2_17243); });
if (truthy(get(look7_17246, NM(239), SITE(12651)))) {
(void)({ Value t19867 = add(TX(132), q2_17277); double t19868 = (G.TZ_2128 - 0.8); double t19869 = (num(x_17276) - 2.4); Value t19870 = add(x_17276, Value(2.4)); f1298(t19867, Value(t19868), t19869, t19870, 6.0, Value(function(w1307, "", 2, {look7_17246, P15_17247, x_17276}, 2)), MISSING, box11_17244, out10_17245, c2_17236, K2_17234, i_17235, ink2_17243); });
}
return undefined;
}
// function 63667
Value w1307(const Call& c) { (void)c;   const Value look7_17246 = c.fn->held_()[0]; const Value P15_17247 = c.fn->held_()[1]; const Value x_17276 = c.fn->held_()[2];  Value K3_17282 = c[0]; Value B14_17283 = c[1]; 
return (truthy(get(look7_17246, NM(1115), SITE(12655))) ? ({ const Value t19873 = look7_17246; ({ const Value t19874[] = {K3_17282, B14_17283, look7_17246, P15_17247, x_17276, Value(1.0)}; invoke(t19873, NM(1115), SITE(12654), t19874, uint32_t(6)); }); }) : f1334(B14_17283, look7_17246, P15_17247, x_17276, 1.0));
}
// function 64810
Value w1455(const Call& c) { (void)c;     Value a2_17704 = c[0]; 
return ({ const Value t21902 = a2_17704; ({ const Value t21903[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t21902, NM(143), SITE(13892), t21903, uint32_t(2)); }); });
}
// function 65771
Value w1603(const Call& c) { (void)c;     Value a2_18037 = c[0]; 
return Value(({ const double t24225 = 1.0; set(a2_18037, NM(907), Value(t24225), SITE(15432)); t24225; }));
}
// function 66816
Value w1714(const Call& c) { (void)c;     Value a2_18292 = c[0]; Value i_18293 = c[1]; 
return Value(({ const double t26130 = (truthy(i_18293) ? (-1.0) : 1.0); set(a2_18292, NM(370), Value(t26130), SITE(16729)); t26130; }));
}
// function 66979
Value w1739(const Call& c) { (void)c;   const Value S44_18347 = c.fn->held_()[0];  Value a2_18357 = c[0]; Value i_18358 = c[1]; 
return ({ const Value t26533 = a2_18357; ({ const Value t26534[] = {Value(({ double t26535 = (num(get(S44_18347, NM(7), SITE(16983))) - 0.9); (t26535 + (num(i_18358) * 1.8)); })), get(S44_18347, NM(522), SITE(16984))}; invoke(t26533, NM(1136), SITE(16985), t26534, uint32_t(2)); }); });
}
// function 69131
static Sleeper g1842(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18731 = c[0]; 
const Value t28842 = listOf(({ const Value t28841[] = {S44_18731, TX(1122), Value(2.0)}; call(G.group5_2186, undefined, t28841, uint32_t(3)); })); Value a2_18732 = element(t28842, 0.0); Value b_18733 = element(t28842, 1.0); Value t_18734 = ({ const Value t28843 = S44_18731; ({ const Value t28844[] = {TX(1772), Value((num(get(S44_18731, NM(7), SITE(18488))) - 1.8)), get(S44_18731, NM(522), SITE(18489))}; invoke(t28843, NM(411), SITE(18490), t28844, uint32_t(3)); }); });
(void)({ const bool t28845 = true; set(t_18734, NM(1167), Value(t28845), SITE(18491)); t28845; });
(void)(co_await Each{({ const Value t28846 = a2_18732; ({ const Value t28847[] = {Value((num(get(S44_18731, NM(7), SITE(18492))) - 2.2)), get(S44_18731, NM(522), SITE(18493)), G.slow3_2185}; invoke(t28846, NM(1136), SITE(18494), t28847, uint32_t(3)); }); })});
(void)({ const bool t28848 = false; set(t_18734, NM(1167), Value(t28848), SITE(18495)); t28848; });
(void)({ const double t28849 = 1.0; set(a2_18732, NM(370), Value(t28849), SITE(18496)); t28849; });
(void)({ const Value t28850 = TX(1392); set(b_18733, NM(84), t28850, SITE(18497)); t28850; });
(void)({ const Value t28851 = S44_18731; ({ const Value t28852[] = {({ const Value t28853 = b_18733; ({ const Value t28854[] = {add(get(S44_18731, NM(7), SITE(18498)), Value(2.4)), get(S44_18731, NM(522), SITE(18499)), G.slow3_2185}; invoke(t28853, NM(1136), SITE(18500), t28854, uint32_t(3)); }); })}; invoke(t28851, NM(453), SITE(18501), t28852, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28855 = a2_18732; ({ const Value t28856[] = {TX(117), Value(5.0)}; invoke(t28855, NM(1140), SITE(18502), t28856, uint32_t(2)); }); })});
(void)({ const double t28857 = (-1.0); set(b_18733, NM(370), Value(t28857), SITE(18503)); t28857; });
{ double i_18735 = 0.0;
for (; ({ double t28861 = i_18735; less(Value(t28861), ({ const Value t28859 = S44_18731; ({ const Value t28860[] = {Value(2.0), Value(3.0)}; invoke(t28859, NM(1137), SITE(18504), t28860, uint32_t(2)); }); }), 0); }); (i_18735 = (i_18735 + 1.0))) {
{
(void)(co_await Each{({ const Value t28862 = S44_18731; ({ const Value t28863[] = {({ const Value t28864 = a2_18732; ({ const Value t28865[] = {TX(1417), ({ const Value t28866 = S44_18731; ({ const Value t28867[] = {Value(3.0), Value(5.0)}; invoke(t28866, NM(126), SITE(18505), t28867, uint32_t(2)); }); })}; invoke(t28864, NM(1140), SITE(18506), t28865, uint32_t(2)); }); }), ({ const Value t28868 = b_18733; ({ const Value t28869[] = {TX(1378), Value(4.0), made(SHAPE(182), {TX(1392)})}; invoke(t28868, NM(1140), SITE(18507), t28869, uint32_t(3)); }); })}; invoke(t28862, NM(292), SITE(18508), t28863, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28870 = a2_18732; ({ const Value t28871[] = {({ const Value t28872 = S44_18731; ({ const Value t28873[] = {TX(1416), TX(928)}; invoke(t28872, NM(1137), SITE(18509), t28873, uint32_t(2)); }); }), Value(1.4)}; invoke(t28870, NM(1140), SITE(18510), t28871, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28874 = b_18733; ({ const Value t28875[] = {({ Value t28878 = get(b_18733, NM(7), SITE(18511)); add(t28878, ({ const Value t28876 = S44_18731; ({ const Value t28877[] = {Value((-0.5)), Value(0.6)}; invoke(t28876, NM(126), SITE(18512), t28877, uint32_t(2)); }); })); }), get(S44_18731, NM(522), SITE(18513)), G.slow3_2185}; invoke(t28874, NM(1136), SITE(18514), t28875, uint32_t(3)); }); })});
(void)({ const double t28879 = (-1.0); set(b_18733, NM(370), Value(t28879), SITE(18515)); t28879; });
}
} }
(void)(co_await Each{({ const Value t28880 = a2_18732; ({ const Value t28881[] = {TX(1379), Value(4.0), made(SHAPE(182), {TX(1142)})}; invoke(t28880, NM(1140), SITE(18516), t28881, uint32_t(3)); }); })});
(void)({ const bool t28882 = true; set(t_18734, NM(1144), Value(t28882), SITE(18517)); t28882; });
(void)(co_await Each{({ const Value t28883 = S44_18731; ({ const Value t28884[] = {({ const Value t28885 = a2_18732; ({ const Value t28886[] = {Value(1.0), G.slow3_2185}; invoke(t28885, NM(143), SITE(18518), t28886, uint32_t(2)); }); }), ({ const Value t28887 = b_18733; ({ const Value t28888[] = {Value(1.0), G.slow3_2185}; invoke(t28887, NM(143), SITE(18519), t28888, uint32_t(2)); }); })}; invoke(t28883, NM(292), SITE(18520), t28884, uint32_t(2)); }); })});
co_return undefined;
}
Value w1842(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1842(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69390
Value w1886(const Call& c) { (void)c;     Value a2_18833 = c[0]; 
(void)({ const Value t29504 = ({ 0.0; undefined; }); set(a2_18833, NM(84), t29504, SITE(18930)); t29504; });
(void)({ const Value t29505 = a2_18833; const Value t29507 = get(t29505, NM(7), SITE(18931)); const double t29508 = (num(t29507) - 1.4); set(t29505, NM(7), Value(t29508), SITE(18932)); t29508; });
return undefined;
}
// deepOurs 69702
Value f1929(Value x_19025, Value z_19026, Value L5_18976, Value w_18989, Value d_18990) { Globals& G = *now_; 
return ({ const Value t29977[] = {L5_18976, x_19025, z_19026, Value((num(w_18989) * 0.5)), Value((num(d_18990) * 0.6))}; call(G.deepIn_2206, undefined, t29977, uint32_t(5)); });
}
// max13 80314
double f2177(Value k_21389, Value M7_21298, Value Q6_21297) { 
double n3_21390 = 0.0;
{ double i_21391 = 0.0;
for (; less(Value(i_21391), M7_21298, 2); (void)(i_21391 = (i_21391 + 8.0))) {
(void)(n3_21390 = ({ double t34601 = n3_21390; Jmax(t34601, num(element(element(Q6_21297, i_21391), k_21389))); }));
} }
return std::ceil((n3_21390 - 0.02));
}
// function 80328
Value w2189(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21403 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34612 = G.OURS_289; (t34612 + ({ double t34611 = G.LANE_288; (t34611 * (num(l_21403->v) - 0.5)); })); }));
}
// pave2 84002
Value f2383(Value t_23271, Box* X0_22294, double dX_22293, double M7_22296, Value P15_22297, Box* X1_22295, Box* along4_22390, Value world_22160, Box* frost_22249, Box* L5_22216, Box* FARS2_22289, Box* c2_22158, Box* PX_22194, Box* PY_22195, Box* smear_22260, Box* line10_22255, Box* snowy7_22248, Box* white2_22210, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
double a2_23273 = ({ double t39105 = (num(X0_22294->v) - 12.0); Jmax(t39105, num(add(get(t_23271, NM(103), SITE(24866)), Value(60.0)))); }); double b_23274 = ({ Value t39106 = add(X1_22295->v, Value(12.0)); Jmin(num(t39106), (num(get(t_23271, NM(101), SITE(24867))) - 80.0)); });
if ((b_23274 <= a2_23273)) {
return undefined;
}
Value XS_23275 = f2476(Value(a2_23273), Value(b_23274), Value(5.0)); double n3_23276 = (num(lengthOf(XS_23275, SITE(24868))) - 1.0); double z0_23277 = 60.5; Value yd_23278 = ({ const Value t39110 = get(get(({ const Value t39107 = world_22160; ({ const Value t39108[] = {Value((num(({ Value t39109 = get(t_23271, NM(103), SITE(24869)); add(t39109, get(t_23271, NM(101), SITE(24870))); })) / 2.0))}; invoke(t39107, NM(455), SITE(24871), t39108, uint32_t(1)); }); }), NM(329), SITE(24872)), NM(1533), SITE(24873)); !t39110.none() ? t39110 : get(get(world_22160, NM(104), SITE(24874)), NM(1533), SITE(24875)); }); Value q2_23279 = f2607(({ const Value t39111 = L5_22216->v; ({ const Value t39112[] = {({ const Value t39113 = yd_23278; truthy(t39113) ? t39113 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t39111, NM(193), SITE(24876), t39112, uint32_t(1)); }); }), Value(0.7), snowy7_22248, white2_22210); Value z1_23280 = add(FARS2_22289->v, Value(0.4));
(void)({ const Value t39114 = c2_22158->v; invoke(t39114, NM(119), SITE(24877), nullptr, uint32_t(0)); });
{ double i_23284 = 0.0;
for (; (i_23284 <= n3_23276); (i_23284 = (i_23284 + 1.0))) {
{
Value X_23285 = element(XS_23275, i_23284);
(void)({ const Value t39116 = c2_22158->v; ({ const Value t39117[] = {f2590(X_23285, Value(z0_23277), carX_22189, s2_22181, f3_22179, dz_22171), Value((f2591(f2384(X_23285, X0_22294, dX_22293, M7_22296, P15_22297), Value(z0_23277), yh_22191, H0_22188, f3_22179, dz_22171) + 1.5))}; invoke(t39116, NM(276), SITE(24878), t39117, uint32_t(2)); }); });
}
} }
{ double i_23286 = n3_23276;
for (; (i_23286 >= 0.0); (i_23286 = (i_23286 - 1.0))) {
{
Value X_23287 = element(XS_23275, i_23286);
(void)({ const Value t39119 = c2_22158->v; ({ const Value t39120[] = {f2590(X_23287, z1_23280, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(f2384(X_23287, X0_22294, dX_22293, M7_22296, P15_22297), z1_23280, yh_22191, H0_22188, f3_22179, dz_22171))}; invoke(t39119, NM(276), SITE(24879), t39120, uint32_t(2)); }); });
}
} }
(void)({ const Value t39121 = c2_22158->v; invoke(t39121, NM(277), SITE(24880), nullptr, uint32_t(0)); });
(void)({ Value t39125 = c2_22158->v; ({ const Value t39124 = ({ const Value t39122[] = {({ const Value t39123[] = {q2_23279, get(L5_22216->v, NM(104), SITE(24881)), Value((0.5 * (1.0 - num(get(L5_22216->v, NM(502), SITE(24882))))))}; call(G.mixc3_2577, undefined, t39123, uint32_t(3)); })}; call(G.css2_2576, undefined, t39122, uint32_t(1)); }); set(t39125, NM(27), t39124, SITE(24883)); t39124; }); });
(void)({ const Value t39126[] = {Value(function(w2385, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.plain2_1077, undefined, t39126, uint32_t(1)); });
if (truthy(yd_23278)) {
return undefined;
}
(void)({ const Value t39127 = c2_22158->v; invoke(t39127, NM(119), SITE(24884), nullptr, uint32_t(0)); });
{ double X_23288 = (std::ceil((a2_23273 / 3.0)) * 3.0);
for (; (X_23288 < b_23274); (void)(X_23288 = (X_23288 + 3.0))) {
{
(void)({ const Value t39129 = c2_22158->v; ({ const Value t39130[] = {f2590(Value(X_23288), Value(z0_23277), carX_22189, s2_22181, f3_22179, dz_22171), Value((f2591(f2384(Value(X_23288), X0_22294, dX_22293, M7_22296, P15_22297), Value(z0_23277), yh_22191, H0_22188, f3_22179, dz_22171) + 1.5))}; invoke(t39129, NM(326), SITE(24885), t39130, uint32_t(2)); }); });
(void)({ const Value t39131 = c2_22158->v; ({ const Value t39132[] = {f2590(Value(X_23288), z1_23280, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(f2384(Value(X_23288), X0_22294, dX_22293, M7_22296, P15_22297), z1_23280, yh_22191, H0_22188, f3_22179, dz_22171))}; invoke(t39131, NM(276), SITE(24886), t39132, uint32_t(2)); }); });
}
} }
for (Walk t39133(listed({Value(52.0), Value(45.0), Value(40.0)})); t39133.next();) { Value z_23289 = t39133.now();
{ double i_23290 = 0.0;
for (; (i_23290 <= n3_23276); (i_23290 = (i_23290 + 1.0))) {
{
Value X_23291 = element(XS_23275, i_23290);
(void)({ const Value t39135 = c2_22158->v; const Value t39136 = element(t39135, (truthy(i_23290) ? TX(257) : TX(258))); ({ const Value t39137[] = {f2590(X_23291, z_23289, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(f2384(X_23291, X0_22294, dX_22293, M7_22296, P15_22297), z_23289, yh_22191, H0_22188, f3_22179, dz_22171))}; call(t39136, t39135, t39137, uint32_t(2)); }); });
}
} }
}
(void)({ Value t39141 = c2_22158->v; ({ const Value t39140 = ({ const Value t39138[] = {G.BLACK8_2656, Value((0.13 * (1.0 - num(({ const Value t39139[] = {Value(((num(smear_22260->v) - 0.6) / 0.6))}; call(G.clamp4_264, undefined, t39139, uint32_t(1)); })))))}; call(G.css2_2576, undefined, t39138, uint32_t(2)); }); set(t39141, NM(289), t39140, SITE(24887)); t39140; }); });
(void)({ const double t39142 = 0.7; set(c2_22158->v, NM(290), Value(t39142), SITE(24888)); t39142; });
(void)({ const Value t39143 = c2_22158->v; invoke(t39143, NM(291), SITE(24889), nullptr, uint32_t(0)); });
(void)({ const Value t39144 = c2_22158->v; invoke(t39144, NM(119), SITE(24890), nullptr, uint32_t(0)); });
{ double i_23292 = 0.0;
for (; (i_23292 <= n3_23276); (i_23292 = (i_23292 + 1.0))) {
{
Value X_23293 = element(XS_23275, i_23292);
(void)({ const Value t39146 = c2_22158->v; const Value t39147 = element(t39146, (truthy(i_23292) ? TX(257) : TX(258))); ({ const Value t39148[] = {f2590(X_23293, z1_23280, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(add(f2384(X_23293, X0_22294, dX_22293, M7_22296, P15_22297), Value(0.12)), z1_23280, yh_22191, H0_22188, f3_22179, dz_22171))}; call(t39147, t39146, t39148, uint32_t(2)); }); });
}
} }
(void)({ Value t39152 = c2_22158->v; ({ const Value t39151 = ({ const Value t39149[] = {({ const Value t39150[] = {line10_22255->v, get(L5_22216->v, NM(104), SITE(24891)), Value(0.3)}; call(G.mixc3_2577, undefined, t39150, uint32_t(3)); }), Value(0.8)}; call(G.css2_2576, undefined, t39149, uint32_t(2)); }); set(t39152, NM(289), t39151, SITE(24892)); t39151; }); });
(void)({ const double t39153 = 1.2; set(c2_22158->v, NM(290), Value(t39153), SITE(24893)); t39153; });
(void)({ const Value t39154 = c2_22158->v; invoke(t39154, NM(291), SITE(24894), nullptr, uint32_t(0)); });
return undefined;
}
// r4 84046
Value f2387(double n3_23316, Value world_22160, Box* i_23300) { Globals& G = *now_; 
return ({ const Value t39262[] = {get(world_22160, NM(516), SITE(24948)), Value((940.0 + n3_23316)), i_23300->v}; call(G.hash_268, undefined, t39262, uint32_t(3)); });
}
// see3 84385
Value f2415(Value T7_23523) { Globals& G = *now_; 
return ({ const Value t39798[] = {Value(((num(T7_23523) - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t39798, uint32_t(1)); });
}
// dry6 82265
Value f2608(Value q2_24818, Value world_22160, Box* bare6_22207, Box* doy_22205, Box* here3_22186) { Globals& G = *now_; 
return (truthy(get(get(world_22160, NM(104), SITE(27340)), NM(1074), SITE(27341))) ? q2_24818 : ({ const Value t43273[] = {get(get(world_22160, NM(104), SITE(27337)), NM(80), SITE(27338)), ({ const Value t43274[] = {q2_24818, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_22207->v) * 0.3))}; call(G.mixc3_2577, undefined, t43274, uint32_t(3)); }), doy_22205->v, get(here3_22186->v, NM(42), SITE(27339))}; call(G.straw2_1598, undefined, t43273, uint32_t(4)); }));
}
Value w2608(const Call& c) { (void)c; const Value world_22160 = c.fn->held_()[0]; Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2608(c[0], world_22160, bare6_22207, doy_22205, here3_22186)); }
// function 85638
Value w2692(const Call& c) { (void)c;   const double M7_22296 = num(c.fn->held_()[0]); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22293 = num(c.fn->held_()[2]); const Value A3_22299 = c.fn->held_()[3]; Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22297 = c.fn->held_()[6]; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22159 = c.fn->held_()[10]; Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_25211 = 0.0;
for (; (i_25211 <= M7_22296); (i_25211 = (i_25211 + 1.0))) {
{
double X_25212 = num(add(X0_22294->v, Value((i_25211 * dX_22293)))); Value z_25213 = add(element(A3_22299, i_25211), Value(4.6)); Value x_25214 = f2590(Value(X_25212), z_25213, carX_22189, s2_22181, f3_22179, dz_22171); double y_25215 = f2591(element(P15_22297, i_25211), z_25213, yh_22191, H0_22188, f3_22179, dz_22171);
if (truthy(i_25211)) { (void)({ const Value t43679 = c2_22158->v; ({ const Value t43680[] = {x_25214, Value(y_25215)}; invoke(t43679, NM(276), SITE(27591), t43680, uint32_t(2)); }); });
 } else { (void)({ const Value t43681 = c2_22158->v; ({ const Value t43682[] = {x_25214, Value(y_25215)}; invoke(t43681, NM(326), SITE(27592), t43682, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t43683 = c2_22158->v; ({ const Value t43684[] = {add(right2_22193->v, Value(20.0)), add(bot_22192->v, Value(2.0))}; invoke(t43683, NM(276), SITE(27593), t43684, uint32_t(2)); }); });
(void)({ const Value t43685 = c2_22158->v; ({ const Value t43686[] = {Value((num(get(box11_22159, NM(7), SITE(27594))) - 20.0)), add(bot_22192->v, Value(2.0))}; invoke(t43685, NM(276), SITE(27595), t43686, uint32_t(2)); }); });
(void)({ const Value t43687 = c2_22158->v; invoke(t43687, NM(277), SITE(27596), nullptr, uint32_t(0)); });
return undefined;
}
// function 86420
Value w2703(const Call& c) { (void)c;   const Value world_22160 = c.fn->held_()[0]; const Value g_25244 = c.fn->held_()[1]; const Value st6_22161 = c.fn->held_()[2]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22159 = c.fn->held_()[11]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t43727; t43727 = ({ const Value t43728 = get(world_22160, NM(104), SITE(27615)); const Value t43729 = get(t43728, NM(1506), SITE(27616)); if (t43729.none()) goto L43726; ({ const Value t43730[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), g_25244, Value(true)}; call(t43729, t43728, t43730, uint32_t(3)); }); }); L43726: t43727; });
}
// Y 86934
double f2722(Value m3_25396, double base11_25362, Box* lo_25357, double span7_25361, Value h4_25344, Value air_25359) { 
return ((base11_25362 - 2.0) - ({ double t44114 = ((num(m3_25396) - num(lo_25357->v)) / span7_25361); (t44114 * (num(h4_25344) - (truthy(air_25359) ? 29.0 : 45.0))); }));
}
// water2 99759
Value f3034(Value K2_27393) { Globals& G = *now_; 
const Value t48361 = K2_27393; needObject(t48361); Value c2_27394 = get(t48361, NM(186), SITE(30539)); Value css12_27395 = get(t48361, NM(479), SITE(30540)); Value mixc18_27396 = get(t48361, NM(480), SITE(30541)); Value L5_27397 = get(t48361, NM(207), SITE(30542)); Value PX_27398 = get(t48361, NM(523), SITE(30543)); Value PY_27399 = get(t48361, NM(524), SITE(30544)); Value f3_27400 = get(t48361, NM(116), SITE(30545)); Value dz_27401 = get(t48361, NM(517), SITE(30546)); Value box11_27402 = get(t48361, NM(488), SITE(30547)); Value right2_27403 = get(t48361, NM(526), SITE(30548)); Value world_27404 = get(t48361, NM(515), SITE(30549)); Value tone3_27405 = get(t48361, NM(372), SITE(30550)); Value sd_27406 = get(world_27404, NM(516), SITE(30551)); Value top3_27408 = Value(array()); double step5_27409 = 12.0;
bool any2_27410 = false;
{ double x_27423 = (num(get(box11_27402, NM(7), SITE(30552))) - 6.0);
for (; ({ double t48363 = x_27423; less(Value(t48363), add(add(right2_27403, Value(6.0)), Value(step5_27409)), 2); }); (void)(x_27423 = (x_27423 + step5_27409))) {
{
Value zf_27424 = Value(330.0); Value X_27425 = Value(0.0);
{ double e_27426 = 0.0;
for (; (e_27426 < 3.0); (e_27426 = (e_27426 + 1.0))) {
{
(void)(X_27425 = ({ Value t48368 = get(K2_27393, NM(103), SITE(30553)); add(t48368, Value((({ double t48367 = ({ double t48366 = x_27423; (t48366 - num(({ const Value t48365[] = {get(K2_27393, NM(103), SITE(30554)), Value(30.0)}; call(PX_27398, undefined, t48365, uint32_t(2)); }))); }); (t48367 * num(add(zf_27424, dz_27401))); }) / num(f3_27400)))); }));
(void)(zf_27424 = element(f3035(X_27425, sd_27406, world_27404), 1.0));
}
} }
if (less(zf_27424, Value(100.0), 1)) {
(void)(any2_27410 = true);
}
(void)({ const Value t48369 = top3_27408; ({ const Value t48370[] = {listed({Value(x_27423), ({ const Value t48371[] = {Value(G.RIVER2_3148), zf_27424}; call(PY_27399, undefined, t48371, uint32_t(2)); }), X_27425, zf_27424})}; invoke(t48369, NM(2), SITE(30555), t48370, uint32_t(1)); }); });
}
} }
if (!any2_27410) {
return undefined;
}
Value y12_27411 = ({ const Value t48372[] = {Value(G.RIVER2_3148), Value(74.0)}; call(PY_27399, undefined, t48372, uint32_t(2)); }); double y02_27412 = num(({ const Value t48373 = global(NM(14), SITE(30556)); ({ Arr* t48374 = array(1); spread(t48374, ({ const Value t48375 = top3_27408; ({ const Value t48376[] = {Value(function(w3037, "", 1, {}, 2))}; invoke(t48375, NM(16), SITE(30557), t48376, uint32_t(1)); }); })); const Value t48374r = invoke(t48373, NM(134), SITE(30558), t48374->a, uint32_t(t48374->n)); keep(t48374); t48374r; }); })); Value g_27413 = ({ const Value t48377 = c2_27394; ({ const Value t48378[] = {Value(0.0), Value(y02_27412), Value(0.0), Value(Jmax(num(y12_27411), (y02_27412 + 4.0)))}; invoke(t48377, NM(301), SITE(30559), t48378, uint32_t(4)); }); }); Value trees4_27414 = ({ const Value t48379[] = {({ const Value t48380[] = {Value(480.0), ({ const Value t48381 = L5_27397; ({ const Value t48382[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t48381, NM(193), SITE(30560), t48382, uint32_t(1)); }); })}; call(tone3_27405, undefined, t48380, uint32_t(2)); }), get(L5_27397, NM(104), SITE(30561)), Value(0.3)}; call(mixc18_27396, undefined, t48379, uint32_t(3)); }); Value sky3_27415 = ({ const Value t48383[] = {get(L5_27397, NM(13), SITE(30562)), get(L5_27397, NM(506), SITE(30563)), Value(0.6)}; call(mixc18_27396, undefined, t48383, uint32_t(3)); }); Value mud_27416 = ({ const Value t48384[] = {sky3_27415, ({ const Value t48385 = L5_27397; ({ const Value t48386[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t48385, NM(193), SITE(30564), t48386, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_27396, undefined, t48384, uint32_t(3)); });
(void)({ const Value t48387 = g_27413; ({ const Value t48388[] = {Value(0.0), ({ const Value t48389[] = {({ const Value t48390[] = {trees4_27414, mud_27416, Value(0.2)}; call(mixc18_27396, undefined, t48390, uint32_t(3)); })}; call(css12_27395, undefined, t48389, uint32_t(1)); })}; invoke(t48387, NM(45), SITE(30565), t48388, uint32_t(2)); }); });
(void)({ const Value t48391 = g_27413; ({ const Value t48392[] = {Value(0.22), ({ const Value t48393[] = {({ const Value t48394[] = {trees4_27414, mud_27416, Value(0.75)}; call(mixc18_27396, undefined, t48394, uint32_t(3)); })}; call(css12_27395, undefined, t48393, uint32_t(1)); })}; invoke(t48391, NM(45), SITE(30566), t48392, uint32_t(2)); }); });
(void)({ const Value t48395 = g_27413; ({ const Value t48396[] = {Value(0.7), ({ const Value t48397[] = {mud_27416}; call(css12_27395, undefined, t48397, uint32_t(1)); })}; invoke(t48395, NM(45), SITE(30567), t48396, uint32_t(2)); }); });
(void)({ const Value t48398 = g_27413; ({ const Value t48399[] = {Value(1.0), ({ const Value t48400[] = {({ const Value t48401[] = {mud_27416, get(L5_27397, NM(104), SITE(30568)), Value(0.3)}; call(mixc18_27396, undefined, t48401, uint32_t(3)); })}; call(css12_27395, undefined, t48400, uint32_t(1)); })}; invoke(t48398, NM(45), SITE(30569), t48399, uint32_t(2)); }); });

(void)f3038(c2_27394, top3_27408, y12_27411);
(void)({ const Value t48402 = g_27413; set(c2_27394, NM(27), t48402, SITE(30570)); t48402; });
(void)({ const Value t48403 = c2_27394; invoke(t48403, NM(204), SITE(30571), nullptr, uint32_t(0)); });
(void)f472(K2_27393, 0.7);
(void)({ const Value t48404 = c2_27394; invoke(t48404, NM(35), SITE(30572), nullptr, uint32_t(0)); });
(void)f3038(c2_27394, top3_27408, y12_27411);
(void)({ const Value t48405 = c2_27394; invoke(t48405, NM(121), SITE(30573), nullptr, uint32_t(0)); });
(void)({ const Value t48406 = c2_27394; invoke(t48406, NM(119), SITE(30574), nullptr, uint32_t(0)); });
(void)({ const Value t48407 = top3_27408; ({ const Value t48408[] = {Value(function(w3039, "", 2, {c2_27394}, 2))}; invoke(t48407, NM(21), SITE(30575), t48408, uint32_t(1)); }); });
(void)({ const Value t48413 = ({ const Value t48409[] = {({ const Value t48410[] = {Value(330.0), ({ const Value t48411 = L5_27397; ({ const Value t48412[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t48411, NM(193), SITE(30576), t48412, uint32_t(1)); }); })}; call(tone3_27405, undefined, t48410, uint32_t(2)); }), Value(0.8)}; call(css12_27395, undefined, t48409, uint32_t(2)); }); set(c2_27394, NM(289), t48413, SITE(30577)); t48413; });
(void)({ const double t48414 = 2.4; set(c2_27394, NM(290), Value(t48414), SITE(30578)); t48414; });
(void)({ const Value t48415 = c2_27394; invoke(t48415, NM(291), SITE(30579), nullptr, uint32_t(0)); });
{ double j_27433 = std::floor(((num(get(K2_27393, NM(103), SITE(30580))) - 300.0) / 420.0));
for (; ({ double t48417 = j_27433; (t48417 <= (num(add(get(K2_27393, NM(103), SITE(30581)), Value(500.0))) / 420.0)); }); (j_27433 = (j_27433 + 1.0))) {
{
if (less(({ const Value t48418[] = {sd_27406, Value(1840.0), Value(j_27433)}; call(G.hash_268, undefined, t48418, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27434 = (num(({ double t48420 = j_27433; add(Value(t48420), ({ const Value t48419[] = {sd_27406, Value(1841.0), Value(j_27433)}; call(G.hash_268, undefined, t48419, uint32_t(3)); })); })) * 420.0); const Value t48421 = listOf(f3035(Value(X_27434), sd_27406, world_27404)); Value a2_27435 = element(t48421, 0.0); Value b_27436 = element(t48421, 1.0);
if (less(b_27436, Value(200.0), 0)) {
continue;
}
Value z_27437 = ({ const Value t48422[] = {a2_27435, b_27436, Value((0.35 + (0.4 * num(({ const Value t48423[] = {sd_27406, Value(1842.0), Value(j_27433)}; call(G.hash_268, undefined, t48423, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t48422, uint32_t(3)); }); double m3_27438 = (num(f3_27400) / num(add(z_27437, dz_27401))); double w_27439 = ((18.0 + (26.0 * num(({ const Value t48424[] = {sd_27406, Value(1843.0), Value(j_27433)}; call(G.hash_268, undefined, t48424, uint32_t(3)); })))) * m3_27438); Value x_27440 = ({ const Value t48425[] = {Value(X_27434), z_27437}; call(PX_27398, undefined, t48425, uint32_t(2)); }); Value y_27441 = ({ const Value t48426[] = {Value(G.RIVER2_3148), z_27437}; call(PY_27399, undefined, t48426, uint32_t(2)); });
(void)({ const Value t48427 = c2_27394; invoke(t48427, NM(119), SITE(30582), nullptr, uint32_t(0)); });
(void)({ const Value t48428 = c2_27394; ({ const Value t48429[] = {x_27440, y_27441, Value(w_27439), Value(Jmax(1.3, (0.9 * m3_27438))), Value(0.0), Value(0.0), Value(G.TAU39_3106)}; invoke(t48428, NM(324), SITE(30583), t48429, uint32_t(7)); }); });
(void)({ const Value t48434 = ({ const Value t48430[] = {({ const Value t48431[] = {z_27437, ({ const Value t48432 = L5_27397; ({ const Value t48433[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t48432, NM(193), SITE(30584), t48433, uint32_t(1)); }); })}; call(tone3_27405, undefined, t48431, uint32_t(2)); }), Value(0.95)}; call(css12_27395, undefined, t48430, uint32_t(2)); }); set(c2_27394, NM(27), t48434, SITE(30585)); t48434; });
(void)({ const Value t48435 = c2_27394; invoke(t48435, NM(204), SITE(30586), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48436[] = {K2_27393, made(SHAPE(525), {Value(G.RIVER2_3148), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_7356, undefined, t48436, uint32_t(2)); });
(void)({ const Value t48437 = c2_27394; invoke(t48437, NM(40), SITE(30587), nullptr, uint32_t(0)); });
return undefined;
}
// sunshade 100269
Value w3065(const Call& c) { (void)c;     Value S44_27685 = c[0]; Value x_27686 = c[1]; Value col_27687 = c[2]; Value t48934 = c[3]; if (t48934.undef()) t48934 = Value(object()); const Value t48935 = t48934; needObject(t48935); Value t48936 = get(t48935, NM(140), SITE(30903)); if (t48936.undef()) t48936 = Value(2.35); Value h4_27688 = t48936; Value t48937 = get(t48935, NM(4), SITE(30904)); if (t48937.undef()) t48937 = Value(1.35); Value w_27689 = t48937; Value two11_27690 = get(t48935, NM(736), SITE(30905)); 
const Value t48938 = S44_27685; needObject(t48938); Value P15_27691 = get(t48938, NM(887), SITE(30906)); Value mat5_27692 = get(t48938, NM(484), SITE(30907));
(void)({ const Value t48939 = P15_27691; ({ const Value t48940[] = {listed({listed({listed({x_27686, Value(0.0)}), listed({x_27686, h4_27688})})}), get(S44_27685, NM(190), SITE(30908)), Value(1.3)}; invoke(t48939, NM(210), SITE(30909), t48940, uint32_t(3)); }); });
Value e_27693 = listed({listed({Value((num(x_27686) - num(w_27689))), Value((num(h4_27688) - 0.52))}), listed({Value((num(x_27686) - (num(w_27689) * 0.62))), Value((num(h4_27688) - 0.12))}), listed({x_27686, add(h4_27688, Value(0.1))}), listed({add(x_27686, Value((num(w_27689) * 0.62))), Value((num(h4_27688) - 0.12))}), listed({add(x_27686, w_27689), Value((num(h4_27688) - 0.52))}), listed({add(x_27686, Value((num(w_27689) * 0.5))), Value((num(h4_27688) - 0.44))}), listed({x_27686, Value((num(h4_27688) - 0.54))}), listed({Value((num(x_27686) - (num(w_27689) * 0.5))), Value((num(h4_27688) - 0.44))})});
(void)({ const Value t48941 = P15_27691; ({ const Value t48942[] = {e_27693, ({ const Value t48943[] = {col_27687}; call(mat5_27692, undefined, t48943, uint32_t(1)); })}; invoke(t48941, NM(487), SITE(30910), t48942, uint32_t(2)); }); });
if (truthy(two11_27690)) {
(void)({ const Value t48944 = P15_27691; ({ const Value t48945[] = {listed({listed({Value((num(x_27686) - (num(w_27689) * 0.34))), Value((num(h4_27688) - 0.48))}), listed({Value((num(x_27686) - (num(w_27689) * 0.2))), Value((num(h4_27688) - 0.02))}), listed({x_27686, add(h4_27688, Value(0.1))}), listed({add(x_27686, Value((num(w_27689) * 0.2))), Value((num(h4_27688) - 0.02))}), listed({add(x_27686, Value((num(w_27689) * 0.34))), Value((num(h4_27688) - 0.48))}), listed({x_27686, Value((num(h4_27688) - 0.54))})}), ({ const Value t48946[] = {two11_27690}; call(mat5_27692, undefined, t48946, uint32_t(1)); }), Value(false)}; invoke(t48944, NM(487), SITE(30911), t48945, uint32_t(3)); }); });
}
return undefined;
}
// paddies 101283
Value f3095(Value K2_27869, Value n3_27870, Value z_27871, Value i0_27872, Value N8_27873, Value x02_27874, Value dx_27875, Value SP_27876, Value Y_27877) { Globals& G = *now_; 
const Value t49291 = K2_27869; needObject(t49291); Value c2_27878 = get(t49291, NM(186), SITE(31130)); Value L5_27879 = get(t49291, NM(207), SITE(31131)); Value css12_27880 = get(t49291, NM(479), SITE(31132)); Value mixc18_27881 = get(t49291, NM(480), SITE(31133)); Value world_27882 = get(t49291, NM(515), SITE(31134)); Value land2_27883 = get(t49291, NM(104), SITE(31135)); Value PX_27884 = get(t49291, NM(523), SITE(31136)); Value PY_27885 = get(t49291, NM(524), SITE(31137)); Value tone3_27886 = get(t49291, NM(372), SITE(31138)); Value W9_27887 = element(G.PLOT_3231, z_27871); Value z2_27888 = ({ const Value t49294 = ({ Value t49292 = G.ROWS5_3190; element(t49292, add(n3_27870, Value(1.0))); }); !t49294.none() ? t49294 : add(({ const Value t49293[] = {get(K2_27869, NM(515), SITE(31139)), get(K2_27869, NM(103), SITE(31140)), Value((-1.0))}; call(G.tarAt_1495, undefined, t49293, uint32_t(3)); }), Value(4.5)); }); Value sd_27889 = get(world_27882, NM(516), SITE(31141)); Value d0_27890 = ({ const Value t49295[] = {K2_27869}; call(G.dayOf_3194, undefined, t49295, uint32_t(1)); }); double dx2_27891 = ({ double t49296 = (num(get(K2_27869, NM(1598), SITE(31142))) * num(z2_27888)); (t49296 / num(get(K2_27869, NM(116), SITE(31143)))); }); Value bunds_27894 = Value(array()); Value row9_27895 = Value(object()); double m3_27896 = ({ Value t49297 = get(K2_27869, NM(116), SITE(31144)); (num(t49297) / num(add(z2_27888, get(K2_27869, NM(517), SITE(31145))))); });
{ Box* i_27902 = box(Value((std::floor(((num(i0_27872) * num(dx_27875)) / num(W9_27887))) - 1.0))); double b_27903 = (std::ceil(((num(add(i0_27872, N8_27873)) * num(dx_27875)) / num(W9_27887))) + 1.0);
for (bool t49298 = false;; t49298 = true) { if (t49298) { i_27902 = box(i_27902->v); (i_27902->v = Value((num(i_27902->v) + 1.0)));
 } if (!less(i_27902->v, Value(b_27903), 2)) break;
{
double X_27905 = (num(({ Value t49299 = i_27902->v; add(t49299, Value((0.22 * num(f3098(9.0, sd_27889, i_27902, n3_27870))))); })) * num(W9_27887)); double xb_27906 = (num(({ Value t49301 = add(i_27902->v, Value(1.0)); add(t49301, Value((0.22 * num(({ const Value t49300[] = {sd_27889, Value(1409.0), add(i_27902->v, Value(1.0)), n3_27870}; call(G.hash_268, undefined, t49300, uint32_t(4)); }))))); })) * num(W9_27887));
if (((less(({ const Value t49302 = world_27882; ({ const Value t49303[] = {Value(((X_27905 + xb_27906) / 2.0)), Value(function(w3099, "", 1, {}, 2))}; invoke(t49302, NM(267), SITE(31146), t49303, uint32_t(2)); }); }), Value(0.75), 0) || less(f3098(0.0, sd_27889, i_27902, n3_27870), Value(0.93), 1)) || less(({ const Value t49304 = land2_27883; ({ const Value t49305[] = {Value(X_27905), z_27871}; invoke(t49304, NM(531), SITE(31147), t49305, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_27907 = ({ const Value t49306[] = {Value(X_27905), z_27871}; call(PX_27884, undefined, t49306, uint32_t(2)); }); Value r12_27908 = ({ const Value t49307[] = {Value(xb_27906), z_27871}; call(PX_27884, undefined, t49307, uint32_t(2)); }); Value l2_27909 = ({ const Value t49308[] = {Value(X_27905), z2_27888}; call(PX_27884, undefined, t49308, uint32_t(2)); }); Value r22_27910 = ({ const Value t49309[] = {Value(xb_27906), z2_27888}; call(PX_27884, undefined, t49309, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_27908), num(r22_27910))), get(get(K2_27869, NM(488), SITE(31148)), NM(7), SITE(31149)), 0) || less(Value(Jmin(num(l1_27907), num(l2_27909))), get(K2_27869, NM(526), SITE(31150)), 1))) {
continue;
}
Value ya_27911 = f3096(X_27905, dx_27875, i0_27872, N8_27873, Y_27877); Value yb_27912 = f3096(xb_27906, dx_27875, i0_27872, N8_27873, Y_27877); Value yc_27913 = f3097(X_27905, PY_27885, n3_27870, land2_27883, K2_27869, dx2_27891, z2_27888); Value yd_27914 = f3097(xb_27906, PY_27885, n3_27870, land2_27883, K2_27869, dx2_27891, z2_27888);
if ((less(yc_27913, add(ya_27911, Value(0.8)), 0) && less(yd_27914, add(yb_27912, Value(0.8)), 0))) {
continue;
}
const Value t49310 = listOf(f3094(add(d0_27890, Value(((num(f3098(1.0, sd_27889, i_27902, n3_27870)) - 0.5) * 34.0))), undefined)); Value k_27915 = element(t49310, 0.0); Value u_27916 = element(t49310, 1.0);
bool wet7_27919 = ((equal(k_27915, TX(633)) || equal(k_27915, TX(50))) || ((equal(k_27915, TX(2182)) && less(get(get(K2_27869, NM(504), SITE(31151)), NM(729), SITE(31152)), Value(0.4), 1)) && less(f3098(2.0, sd_27889, i_27902, n3_27870), Value(0.6), 0)));
(void)f3101(0.0, 1.0, 0.0, 1.0, c2_27878, l1_27907, r12_27908, l2_27909, r22_27910, ya_27911, yb_27912, yc_27913, yd_27914);
if (wet7_27919) {
{
(void)({ const Value t49312 = ({ const Value t49311[] = {K2_27869}; call(G.sheen_3230, undefined, t49311, uint32_t(1)); }); set(c2_27878, NM(27), t49312, SITE(31153)); t49312; });
(void)({ const Value t49313[] = {Value(function(w3102, "", 0, {c2_27878}, 2))}; call(G.plain2_1077, undefined, t49313, uint32_t(1)); });
if (equal(k_27915, TX(50))) {
{
(void)({ const Value t49318 = ({ const Value t49314[] = {({ const Value t49315[] = {z_27871, ({ const Value t49316 = L5_27879; ({ const Value t49317[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t49316, NM(193), SITE(31154), t49317, uint32_t(1)); }); })}; call(tone3_27886, undefined, t49315, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_27916))))}; call(css12_27880, undefined, t49314, uint32_t(2)); }); set(c2_27878, NM(27), t49318, SITE(31155)); t49318; });
(void)({ const Value t49319[] = {Value(function(w3103, "", 0, {c2_27878}, 2))}; call(G.plain2_1077, undefined, t49319, uint32_t(1)); });
}
}
}
} else {
{
Value q2_27928 = (equal(k_27915, TX(57)) ? ({ const Value t49320[] = {({ const Value t49321[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_27916}; call(mixc18_27881, undefined, t49321, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f3098(3.0, sd_27889, i_27902, n3_27870)) * 0.5))}; call(mixc18_27881, undefined, t49320, uint32_t(3)); }) : (equal(k_27915, TX(2181)) ? ({ const Value t49322[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t49323[] = {add(u_27916, Value((0.3 * (num(f3098(3.0, sd_27889, i_27902, n3_27870)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t49323, uint32_t(3)); })}; call(mixc18_27881, undefined, t49322, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t49330 = ({ const Value t49324[] = {({ const Value t49325[] = {z_27871, ({ const Value t49326 = L5_27879; ({ const Value t49327[] = {({ const Value t49328 = K2_27869; ({ const Value t49329[] = {q2_27928}; invoke(t49328, NM(575), SITE(31156), t49329, uint32_t(1)); }); })}; invoke(t49326, NM(193), SITE(31157), t49327, uint32_t(1)); }); })}; call(tone3_27886, undefined, t49325, uint32_t(2)); })}; call(css12_27880, undefined, t49324, uint32_t(1)); }); set(c2_27878, NM(27), t49330, SITE(31158)); t49330; });
(void)({ const Value t49331[] = {Value(function(w3104, "", 0, {c2_27878}, 2))}; call(G.plain2_1077, undefined, t49331, uint32_t(1)); });
}
}
if ((less(z_27871, Value(260.0), 2) && less(get(L5_27879, NM(502), SITE(31159)), Value(0.05), 1))) {
{
Value e1_27929 = ({ const Value t49332[] = {Value(Jround(({ double t49333 = (num(r22_27910) - num(l2_27909)); (t49333 / (equal(k_27915, TX(57)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_264, undefined, t49332, uint32_t(3)); }); Value col_27930 = (equal(k_27915, TX(50)) ? ({ const Value t49334 = L5_27879; ({ const Value t49335[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t49334, NM(193), SITE(31160), t49335, uint32_t(1)); }); }) : (equal(k_27915, TX(633)) ? ({ const Value t49336 = L5_27879; ({ const Value t49337[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t49336, NM(193), SITE(31161), t49337, uint32_t(1)); }); }) : (equal(k_27915, TX(2182)) ? ({ const Value t49338 = L5_27879; ({ const Value t49339[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t49338, NM(193), SITE(31162), t49339, uint32_t(1)); }); }) : (equal(k_27915, TX(2181)) ? ({ const Value t49340 = L5_27879; ({ const Value t49341[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t49340, NM(193), SITE(31163), t49341, uint32_t(1)); }); }) : ({ const Value t49342 = L5_27879; ({ const Value t49343[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t49342, NM(193), SITE(31164), t49343, uint32_t(1)); }); }))))); Value key7_27931 = k_27915;
Value G23_27932 = ({ const Value t49345 = row9_27895; const Value t49346 = key7_27931; Value t49344 = element(t49345, t49346); if (!truthy(t49344)) { t49344 = made(SHAPE(529), {col_27930, Value(array())}); put(t49345, t49346, t49344); } t49344; });
{ double e_27933 = 1.0;
for (; less(Value(e_27933), e1_27929, 0); (e_27933 = (e_27933 + 1.0))) {
if ((!equal(k_27915, TX(633)) || (Jmod(e_27933, 4.0) == 0.0))) {
(void)({ const Value t49348 = get(G23_27932, NM(117), SITE(31165)); ({ const Value t49349[] = {listed({f3100((e_27933 / num(e1_27929)), 0.04, l1_27907, r12_27908, l2_27909, r22_27910, ya_27911, yb_27912, yc_27913, yd_27914), f3100(({ double t49350 = (e_27933 / num(e1_27929)); (t49350 + (0.012 * (num(f3098(4.0, sd_27889, i_27902, n3_27870)) - 0.5))); }), 0.97, l1_27907, r12_27908, l2_27909, r22_27910, ya_27911, yb_27912, yc_27913, yd_27914)})}; invoke(t49348, NM(2), SITE(31166), t49349, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t49351 = bunds_27894; ({ const Value t49352[] = {listed({f3100(0.0, 0.0, l1_27907, r12_27908, l2_27909, r22_27910, ya_27911, yb_27912, yc_27913, yd_27914), f3100(0.0, 1.0, l1_27907, r12_27908, l2_27909, r22_27910, ya_27911, yb_27912, yc_27913, yd_27914)}), listed({f3100(0.0, 1.0, l1_27907, r12_27908, l2_27909, r22_27910, ya_27911, yb_27912, yc_27913, yd_27914), f3100(1.0, 1.0, l1_27907, r12_27908, l2_27909, r22_27910, ya_27911, yb_27912, yc_27913, yd_27914)})}; invoke(t49351, NM(2), SITE(31167), t49352, uint32_t(2)); }); });
if ((less(f3098(5.0, sd_27889, i_27902, n3_27870), Value(0.5), 0) && less(z_27871, Value(400.0), 0))) {
(void)({ const Value t49353 = bunds_27894; ({ const Value t49354[] = {listed({f3100(0.0, 0.5, l1_27907, r12_27908, l2_27909, r22_27910, ya_27911, yb_27912, yc_27913, yd_27914), f3100(1.0, (0.46 + (0.1 * num(f3098(6.0, sd_27889, i_27902, n3_27870)))), l1_27907, r12_27908, l2_27909, r22_27910, ya_27911, yb_27912, yc_27913, yd_27914)})}; invoke(t49353, NM(2), SITE(31168), t49354, uint32_t(1)); }); });
}
}
} }
for (Keys t49355(row9_27895); t49355.next();) { Value k_27934 = t49355.now();
{
Value q2_27935 = element(row9_27895, k_27934);
(void)({ const Value t49356 = c2_27878; invoke(t49356, NM(119), SITE(31169), nullptr, uint32_t(0)); });
for (Walk t49357(get(q2_27935, NM(117), SITE(31170))); t49357.next();) { const Value t49358 = listOf(t49357.now()); Value a2_27936 = element(t49358, 0.0); Value b_27937 = element(t49358, 1.0);
{
(void)({ const Value t49359 = c2_27878; ({ const Value t49360[] = {element(a2_27936, 0.0), element(a2_27936, 1.0)}; invoke(t49359, NM(326), SITE(31171), t49360, uint32_t(2)); }); });
(void)({ const Value t49361 = c2_27878; ({ const Value t49362[] = {element(b_27937, 0.0), element(b_27937, 1.0)}; invoke(t49361, NM(276), SITE(31172), t49362, uint32_t(2)); }); });
}
}
if (equal(k_27934, TX(50))) {
(void)({ const Value t49363 = c2_27878; ({ const Value t49364[] = {listed({Value(1.4), Value(2.6)})}; invoke(t49363, NM(445), SITE(31173), t49364, uint32_t(1)); }); });
}
(void)({ const Value t49366 = ({ const Value t49365[] = {get(q2_27935, NM(178), SITE(31174)), Value((equal(k_27934, TX(50)) ? 0.8 : 0.3))}; call(css12_27880, undefined, t49365, uint32_t(2)); }); set(c2_27878, NM(289), t49366, SITE(31175)); t49366; });
(void)({ const double t49367 = (equal(k_27934, TX(50)) ? 1.1 : 0.7); set(c2_27878, NM(290), Value(t49367), SITE(31176)); t49367; });
(void)({ const Value t49368 = c2_27878; invoke(t49368, NM(291), SITE(31177), nullptr, uint32_t(0)); });
(void)({ const Value t49369 = c2_27878; ({ const Value t49370[] = {Value(array())}; invoke(t49369, NM(445), SITE(31178), t49370, uint32_t(1)); }); });
}
}
(void)({ const Value t49371 = c2_27878; invoke(t49371, NM(119), SITE(31179), nullptr, uint32_t(0)); });
for (Walk t49372(bunds_27894); t49372.next();) { const Value t49373 = listOf(t49372.now()); Value a2_27938 = element(t49373, 0.0); Value b_27939 = element(t49373, 1.0);
{
(void)({ const Value t49374 = c2_27878; ({ const Value t49375[] = {element(a2_27938, 0.0), element(a2_27938, 1.0)}; invoke(t49374, NM(326), SITE(31180), t49375, uint32_t(2)); }); });
(void)({ const Value t49376 = c2_27878; ({ const Value t49377[] = {element(b_27939, 0.0), element(b_27939, 1.0)}; invoke(t49376, NM(276), SITE(31181), t49377, uint32_t(2)); }); });
}
}
Value w_27897 = ({ const Value t49378[] = {Value((0.34 * m3_27896)), Value(0.8), Value(2.6)}; call(G.clamp4_264, undefined, t49378, uint32_t(3)); });
(void)({ const Value t49384 = ({ const Value t49379[] = {({ const Value t49380[] = {({ const Value t49381[] = {z_27871, ({ const Value t49382 = L5_27879; ({ const Value t49383[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t49382, NM(193), SITE(31182), t49383, uint32_t(1)); }); })}; call(tone3_27886, undefined, t49381, uint32_t(2)); }), get(L5_27879, NM(104), SITE(31183)), Value(0.25)}; call(mixc18_27881, undefined, t49380, uint32_t(3)); }), Value(0.95)}; call(css12_27880, undefined, t49379, uint32_t(2)); }); set(c2_27878, NM(289), t49384, SITE(31184)); t49384; });
(void)({ const Value t49385 = w_27897; set(c2_27878, NM(290), t49385, SITE(31185)); t49385; });
(void)({ const Value t49386 = c2_27878; invoke(t49386, NM(291), SITE(31186), nullptr, uint32_t(0)); });
if (less(z_27871, Value(200.0), 0)) {
{
(void)({ const Value t49388 = ({ const Value t49387[] = {get(K2_27869, NM(49), SITE(31187)), Value(0.22)}; call(css12_27880, undefined, t49387, uint32_t(2)); }); set(c2_27878, NM(289), t49388, SITE(31188)); t49388; });
(void)({ const double t49389 = 0.7; set(c2_27878, NM(290), Value(t49389), SITE(31189)); t49389; });
(void)({ const Value t49390 = c2_27878; invoke(t49390, NM(291), SITE(31190), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 101315
Value w3104(const Call& c) { (void)c;   const Value c2_27878 = c.fn->held_()[0];   
return ({ const Value t49419 = c2_27878; invoke(t49419, NM(204), SITE(31205), nullptr, uint32_t(0)); });
}
// function 101429
Value w3111(const Call& c) { (void)c;   const Value c2_27946 = c.fn->held_()[0];  Value p_27982 = c[0]; Value i_27983 = c[1]; 
return ({ const Value t49534 = c2_27946; const Value t49535 = element(t49534, (truthy(i_27983) ? TX(257) : TX(258))); ({ const Value t49536[] = {element(p_27982, 0.0), element(p_27982, 1.0)}; call(t49535, t49534, t49536, uint32_t(2)); }); });
}
// function 104246
Value w3222(const Call& c) { Globals& G = *now_; (void)c;   const double h4_29058 = num(c.fn->held_()[0]); const double D11_29060 = num(c.fn->held_()[1]);  Value __29061 = c[0]; Value e_29062 = c[1]; 
return listed({listed({Value((((-h4_29058) + 2.0) + ((num(e_29062) * (G.STOPS_3297 - 4.0)) / 8.0))), Value((D11_29060 + 1.2))}), listed({Value((((-h4_29058) + 2.0) + ((num(e_29062) * (G.STOPS_3297 - 4.0)) / 8.0))), Value(((D11_29060 + 5.9) + (std::sin(((num(e_29062) / 8.0) * M_PI)) * 1.0)))})});
}
// function 117586
Value w3484(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31288 = c.fn->held_()[0]; const Value own9_31330 = c.fn->held_()[1]; const double sd_31329 = num(c.fn->held_()[2]); const Value i_31325 = c.fn->held_()[3];  Value B14_31332 = c[0]; 
return ({ const Value t57001 = G.FRONT2_3683; const Value t57002 = element(t57001, get(Q6_31288, NM(1261), SITE(35596))); ({ const Value t57003[] = {B14_31332, Value(14.4), get(own9_31330, NM(140), SITE(35597)), Value(sd_31329), i_31325}; call(t57002, t57001, t57003, uint32_t(5)); }); });
}
// y 118217
Value f3563(Value X_31751, double h4_31752, Value K2_31734, Value Q6_31735, double z_31736) { 
return ({ const Value t58049 = K2_31734; ({ const Value t58050[] = {add(({ const Value t58051 = Q6_31735; ({ const Value t58052[] = {X_31751}; invoke(t58051, NM(611), SITE(36159), t58052, uint32_t(1)); }); }), Value(h4_31752)), Value(z_31736)}; invoke(t58049, NM(524), SITE(36160), t58050, uint32_t(2)); }); });
}
// frame2 119637
Value f3669(Value K2_32562, Value q2_32563, Value S44_32564, Value X_32565) { Globals& G = *now_; 
Value k_32566 = ({ const Value t59736 = get(q2_32563, NM(1718), SITE(37257)); ({ const Value t59737[] = {X_32565}; invoke(t59736, NM(229), SITE(37258), t59737, uint32_t(1)); }); }); Value o_32567 = element(get(S44_32564, NM(171), SITE(37259)), k_32566); bool move3_32568 = (std::fabs(num(element(get(S44_32564, NM(296), SITE(37260)), k_32566))) > 0.01); const Value t59738 = K2_32562; needObject(t59738); Value c2_32569 = get(t59738, NM(186), SITE(37261)); Value f3_32570 = get(t59738, NM(116), SITE(37262)); Value dz_32571 = get(t59738, NM(517), SITE(37263)); Value time_32572 = get(t59738, NM(507), SITE(37264)); double m3_32573 = (num(f3_32570) / num(add(G.Z0_3769, dz_32571))); double m1_32574 = (num(f3_32570) / num(add(G.Z1_3770, dz_32571))); const Value t59740 = ({ const Value t59739[] = {K2_32562, X_32565}; call(G.quadOf_3797, undefined, t59739, uint32_t(2)); }); needObject(t59740); Value p_32575 = get(t59740, NM(124), SITE(37265)); Value quad2_32576 = get(t59740, NM(767), SITE(37266)); double s2_32577 = (less(get(K2_32562, NM(103), SITE(37267)), X_32565, 1) ? 1.0 : (-1.0)); double r4_32578 = Jmax(0.0, (num(k_32566) - 1.0)); double light5_32579 = 0.8; Value steel_32580 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_32581 = ({ double t59742 = ({ double t59741 = G.GATE_3603; (t59741 - G.HALF4_3772); }); (t59742 + (G.HALF4_3772 * num(o_32567))); });
{
Value P16_32587 = ({ Arr* t59743 = array(4); t59743->push(K2_32562); spread(t59743, ({ const Value t59744[] = {Value((num(G.Z1_3770) - 0.1)), Value(0.0)}; call(p_32575, undefined, t59744, uint32_t(2)); })); t59743->push(Value(m1_32574)); t59743->push(({ const Value t59745 = K2_32562; ({ const Value t59746[] = {G.BLACK18_3774, Value(0.6)}; invoke(t59745, NM(479), SITE(37268), t59746, uint32_t(2)); }); })); const Value t59743r = call(G.pen5_3196, undefined, t59743->a, uint32_t(t59743->n)); keep(t59743); t59743r; });
(void)({ const double t59747 = 0.8; set(c2_32569, NM(290), Value(t59747), SITE(37269)); t59747; });
(void)({ const Value t59748 = P16_32587; ({ const Value t59749[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H4_3771), ({ const Value t59750[] = {K2_32562, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light5_32579)}; call(G.lit5_3779, undefined, t59750, uint32_t(3)); }), Value(true)}; invoke(t59748, NM(488), SITE(37270), t59749, uint32_t(6)); }); });
(void)({ const Value t59751 = P16_32587; ({ const Value t59752[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H4_3771), ({ const Value t59753[] = {K2_32562, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light5_32579)}; call(G.lit5_3779, undefined, t59753, uint32_t(3)); }), Value(true)}; invoke(t59751, NM(488), SITE(37271), t59752, uint32_t(6)); }); });
for (Walk t59754(listed({Value((-0.42)), Value(0.3)})); t59754.next();) { Value e_32591 = t59754.now();
(void)({ const Value t59755 = P16_32587; ({ const Value t59756[] = {e_32591, Value(0.0), Value(0.12), Value(G.H4_3771), ({ const Value t59757[] = {K2_32562, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light5_32579)}; call(G.lit5_3779, undefined, t59757, uint32_t(3)); }), Value(false)}; invoke(t59755, NM(488), SITE(37272), t59756, uint32_t(6)); }); });
}
double w2_32588 = (1.0 + (3.2 * (1.0 - num(o_32567))));
(void)({ const Value t59758 = P16_32587; ({ const Value t59759[] = {listed({listed({listed({Value((-0.85)), Value(G.H4_3771)}), listed({Value((-0.85)), Value((w2_32588 + 1.0))})})}), ({ const Value t59760[] = {K2_32562, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light5_32579)}; call(G.lit5_3779, undefined, t59760, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_32574)))}; invoke(t59758, NM(210), SITE(37273), t59759, uint32_t(3)); }); });
(void)({ const Value t59761 = P16_32587; ({ const Value t59762[] = {Value((-1.1)), Value((w2_32588 - 0.4)), Value(0.5), Value(1.4), ({ const Value t59763[] = {K2_32562, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light5_32579)}; call(G.lit5_3779, undefined, t59763, uint32_t(3)); }), Value(true)}; invoke(t59761, NM(488), SITE(37274), t59762, uint32_t(6)); }); });
Value col_32589 = (less(o_32567, Value(0.97), 1) ? G.GREEN6_3776 : ((move3_32568 || less(o_32567, Value(0.0), 1)) ? G.AMBER_3650 : G.RED16_3775)); Value on14_32590 = ({ const bool t59764 = less(o_32567, Value(0.97), 1); t59764 ? Value(t59764) : (move3_32568 ? Value((Jmod((num(time_32572) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t59765 = P16_32587; ({ const Value t59766[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t59767[] = {K2_32562, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit5_3779, undefined, t59767, uint32_t(3)); }), Value(true)}; invoke(t59765, NM(488), SITE(37275), t59766, uint32_t(6)); }); });
for (Walk t59768(listed({listed({Value(0.0), G.GREEN6_3776}), listed({Value(1.0), G.AMBER_3650}), listed({Value(2.0), G.RED16_3775})})); t59768.next();) { const Value t59769 = listOf(t59768.now()); Value e_32592 = element(t59769, 0.0); Value q__32593 = element(t59769, 1.0);
(void)({ const Value t59770 = P16_32587; ({ const Value t59771[] = {Value(0.84), Value((2.5 + (num(e_32592) * 0.7))), Value(0.17), ({ const Value t59772 = K2_32562; ({ const Value t59773[] = {q__32593, Value((truthy(({ const bool t59774 = equal(q__32593, col_32589); !t59774 ? Value(t59774) : on14_32590; })) ? 1.0 : 0.16))}; invoke(t59772, NM(479), SITE(37276), t59773, uint32_t(2)); }); }), Value(false)}; invoke(t59770, NM(349), SITE(37277), t59771, uint32_t(5)); }); });
}
if (truthy(on14_32590)) {
(void)({ const Value t59775[] = {K2_32562, ({ const Value t59776 = P16_32587; ({ const Value t59777[] = {Value(0.84)}; invoke(t59776, NM(481), SITE(37278), t59777, uint32_t(1)); }); }), ({ const Value t59778 = P16_32587; ({ const Value t59779[] = {Value((2.5 + (num(({ const Value t59780 = listed({G.GREEN6_3776, G.AMBER_3650, G.RED16_3775}); ({ const Value t59781[] = {col_32589}; invoke(t59780, NM(229), SITE(37279), t59781, uint32_t(1)); }); })) * 0.7)))}; invoke(t59778, NM(485), SITE(37280), t59779, uint32_t(1)); }); }), Value((2.2 * m1_32574)), col_32589, Value(0.55)}; call(G.glow3_3197, undefined, t59775, uint32_t(6)); });
}
(void)({ const Value t59782 = P16_32587; ({ const Value t59783[] = {Value(toStr(add(k_32566, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t59784[] = {K2_32562, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit5_3779, undefined, t59784, uint32_t(3)); })}; invoke(t59782, NM(39), SITE(37281), t59783, uint32_t(5)); }); });
}
double h1_32582 = (({ double t59785 = G.H4_3771; (t59785 + G.HALF4_3772); }) + 0.9); Value wall6_32583 = ({ const Value t59786[] = {K2_32562, (equal(get(q2_32563, NM(83), SITE(37282)), TX(273)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_32563, NM(83), SITE(37285)), TX(273)) ? ({ const Value t59787[] = {Value(0.9), Value(0.3), get(get(K2_32562, NM(207), SITE(37283)), NM(65), SITE(37284))}; call(G.mix3_265, undefined, t59787, uint32_t(3)); }) : Value(0.5))}; call(G.lit5_3779, undefined, t59786, uint32_t(3)); });
(void)({ const Value t59788[] = {G.Z0_3769, G.Z1_3770, Value(G.H4_3771), Value(h1_32582), wall6_32583, Value((1.5 * s2_32577)), Value((1.5 * s2_32577)), Value(0.4)}; call(quad2_32576, undefined, t59788, uint32_t(8)); });
(void)({ const Value t59789[] = {G.Z0_3769, G.Z1_3770, Value((G.H4_3771 - 0.02)), Value((G.H4_3771 + 0.02)), wall6_32583, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32576, undefined, t59789, uint32_t(8)); });
Value P15_32584 = ({ Arr* t59790 = array(4); t59790->push(K2_32562); spread(t59790, ({ const Value t59791[] = {G.Z0_3769, Value(0.0)}; call(p_32575, undefined, t59791, uint32_t(2)); })); t59790->push(Value(m3_32573)); t59790->push(({ const Value t59792 = K2_32562; ({ const Value t59793[] = {G.BLACK18_3774, Value(0.6)}; invoke(t59792, NM(479), SITE(37286), t59793, uint32_t(2)); }); })); const Value t59790r = call(G.pen5_3196, undefined, t59790->a, uint32_t(t59790->n)); keep(t59790); t59790r; });
(void)({ const double t59794 = 0.9; set(c2_32569, NM(290), Value(t59794), SITE(37287)); t59794; });
(void)({ const Value t59795 = P15_32584; ({ const Value t59796[] = {Value((-1.5)), Value(G.H4_3771), Value(3.0), Value((h1_32582 - G.H4_3771)), wall6_32583, Value(true)}; invoke(t59795, NM(488), SITE(37288), t59796, uint32_t(6)); }); });
(void)({ const Value t59797 = P15_32584; ({ const Value t59798[] = {Value((-1.15)), Value(G.H4_3771), Value(2.3), Value(((h1_32582 - G.H4_3771) - 0.3)), ({ const Value t59799[] = {K2_32562, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit5_3779, undefined, t59799, uint32_t(3)); }), Value(true)}; invoke(t59797, NM(488), SITE(37289), t59798, uint32_t(6)); }); });
for (Walk t59800(listed({Value(((-G.T2_3798) - 0.16)), Value((G.T2_3798 + 0.04))})); t59800.next();) { Value e_32594 = t59800.now();
(void)({ const Value t59801 = P15_32584; ({ const Value t59802[] = {e_32594, Value(G.H4_3771), Value(0.12), Value((G.HALF4_3772 + 0.3)), ({ const Value t59803[] = {K2_32562, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit5_3779, undefined, t59803, uint32_t(3)); }), Value(false)}; invoke(t59801, NM(488), SITE(37290), t59802, uint32_t(6)); }); });
}
double top3_32585 = (y_32581 + G.HALF4_3772);
if ((top3_32585 > G.H4_3771)) {
(void)f3670(K2_32562, P15_32584, Jmax(G.H4_3771, y_32581), top3_32585, MISSING);
}
double w_32586 = (y_32581 * 1.4);
for (Walk t59804(listed({Value((-0.62)), Value(0.62)})); t59804.next();) { Value e_32595 = t59804.now();
{
(void)({ const Value t59805 = P15_32584; ({ const Value t59806[] = {e_32595, Value((h1_32582 - 0.62)), Value(0.27), ({ const Value t59807[] = {K2_32562, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit5_3779, undefined, t59807, uint32_t(3)); }), Value(true)}; invoke(t59805, NM(349), SITE(37291), t59806, uint32_t(5)); }); });
(void)({ const Value t59808 = P15_32584; ({ const Value t59809[] = {listed({listed({listed({Value((num(e_32595) - (0.24 * std::cos(w_32586)))), Value(((h1_32582 - 0.62) - (0.24 * std::sin(w_32586))))}), listed({add(e_32595, Value((0.24 * std::cos(w_32586)))), Value(((h1_32582 - 0.62) + (0.24 * std::sin(w_32586))))})})}), ({ const Value t59810[] = {K2_32562, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit5_3779, undefined, t59810, uint32_t(3)); }), Value(1.0)}; invoke(t59808, NM(210), SITE(37292), t59809, uint32_t(3)); }); });
}
}
(void)({ const Value t59811 = P15_32584; ({ const Value t59812[] = {listed({listed({listed({Value((-0.62)), Value((h1_32582 - 0.35))}), listed({Value(0.62), Value((h1_32582 - 0.35))})}), listed({listed({Value(0.0), Value((h1_32582 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H4_3771, top3_32585))})})}), ({ const Value t59813[] = {K2_32562, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit5_3779, undefined, t59813, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_32573)))}; invoke(t59811, NM(210), SITE(37293), t59812, uint32_t(3)); }); });
(void)({ const Value t59814[] = {K2_32562, ({ const Value t59815 = P15_32584; ({ const Value t59816[] = {Value(0.0)}; invoke(t59815, NM(481), SITE(37294), t59816, uint32_t(1)); }); }), ({ const Value t59817 = P15_32584; ({ const Value t59818[] = {Value((h1_32582 - 0.5))}; invoke(t59817, NM(485), SITE(37295), t59818, uint32_t(1)); }); }), Value((1.6 * m3_32573)), G.WARM21_3646, Value(0.3)}; call(G.glow3_3197, undefined, t59814, uint32_t(6)); });
(void)({ r4_32578; undefined; });
if ((equal(k_32566, Value(0.0)) || equal(k_32566, Value((num(lengthOf(get(q2_32563, NM(1718), SITE(37296)), SITE(37297))) - 1.0))))) {
{
double out10_32596 = (truthy(k_32566) ? 1.0 : (-1.0));
if (({ Value t59819 = get(q2_32563, NM(271), SITE(37298)); equal(t59819, Value((truthy(k_32566) ? (-1.0) : 1.0))); })) {
{
double Y_32597 = (h1_32582 + 0.3);
for (Walk t59820(listed({Value((-1.35)), Value(1.05)})); t59820.next();) { Value e_32598 = t59820.now();
(void)({ const Value t59821 = P15_32584; ({ const Value t59822[] = {e_32598, Value((h1_32582 - 0.1)), Value(0.3), Value(0.5), ({ const Value t59823[] = {K2_32562, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit5_3779, undefined, t59823, uint32_t(3)); }), Value(true)}; invoke(t59821, NM(488), SITE(37299), t59822, uint32_t(6)); }); });
}
(void)({ const Value t59824 = P15_32584; ({ const Value t59825[] = {Value((-3.2)), Value(Y_32597), Value(6.4), Value(1.05), ({ const Value t59826[] = {K2_32562, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit5_3779, undefined, t59826, uint32_t(3)); }), Value(true)}; invoke(t59824, NM(488), SITE(37300), t59825, uint32_t(6)); }); });
(void)({ const Value t59827 = P15_32584; ({ const Value t59828[] = {({ const Value t59829 = get(q2_32563, NM(91), SITE(37301)); invoke(t59829, NM(1697), SITE(37302), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_32597 + 0.28)), Value(0.74), ({ const Value t59830 = K2_32562; ({ const Value t59831[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t59830, NM(479), SITE(37303), t59831, uint32_t(1)); }); })}; invoke(t59827, NM(39), SITE(37304), t59828, uint32_t(5)); }); });
}
}
(void)({ out10_32596; undefined; });
}
}
return undefined;
}
// suit 120853
Value f3713(Value K2_32875, Value x_32876, Value y_32877, double m3_32878, Value o_32879) { Globals& G = *now_; if (missing(o_32879)) o_32879 = Value(object()); 
double id_32880 = std::fabs(std::floor(num(({ const Value t60510 = get(o_32879, NM(80), SITE(37674)); truthy(t60510) ? t60510 : Value(0.0); })))); bool she_32881 = less(({ const Value t60511[] = {Value(id_32880), Value(8131.0)}; call(G.hash_268, undefined, t60511, uint32_t(2)); }), Value(0.5), 0); const Value t60514 = listOf(({ Value t60513 = G.PERSON_3864; element(t60513, std::floor((6.0 * num(({ const Value t60512[] = {Value(id_32880), Value(8132.0)}; call(G.hash_268, undefined, t60512, uint32_t(2)); }))))); })); Value hair_32882 = element(t60514, 0.0); Value skin4_32883 = element(t60514, 1.0); Value base11_32884 = made(SHAPE(599), {hair_32882, skin4_32883, Value(she_32881), ({ const Value t60515 = get(o_32879, NM(152), SITE(37675)); truthy(t60515) ? t60515 : Value((she_32881 ? 0.95 : 1.02)); }), Value(((she_32881 && less(({ const Value t60516[] = {Value(id_32880), Value(8133.0)}; call(G.hash_268, undefined, t60516, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_32881 && less(({ const Value t60517[] = {Value(id_32880), Value(8133.0)}; call(G.hash_268, undefined, t60517, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_32881 && less(({ const Value t60518[] = {Value(id_32880), Value(8134.0)}; call(G.hash_268, undefined, t60518, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t60519 = K2_32875; needObject(t60519); Value c2_32885 = get(t60519, NM(186), SITE(37676)); Value t_32886 = add(get(K2_32875, NM(507), SITE(37677)), Value(Jmod(id_32880, 50.0)));
(void)({ const Value t60520 = c2_32885; invoke(t60520, NM(35), SITE(37678), nullptr, uint32_t(0)); });
if (truthy(get(o_32879, NM(245), SITE(37679)))) {
{
(void)({ const Value t60521 = c2_32885; ({ const Value t60522[] = {x_32876, y_32877}; invoke(t60521, NM(187), SITE(37680), t60522, uint32_t(2)); }); });
(void)({ const Value t60523 = c2_32885; ({ const Value t60524[] = {Value(({ double t60526 = (-num(get(o_32879, NM(245), SITE(37681)))); (t60526 * num(({ const Value t60525 = get(o_32879, NM(370), SITE(37682)); truthy(t60525) ? t60525 : Value(1.0); }))); }))}; invoke(t60523, NM(279), SITE(37683), t60524, uint32_t(1)); }); });
(void)(x_32876 = (y_32877 = Value(0.0)));
}
}
(void)({ Value t60539 = x_32876; double t60540 = ({ Value t60528 = y_32877; (num(t60528) - (num(({ const Value t60527 = get(o_32879, NM(145), SITE(37684)); truthy(t60527) ? t60527 : Value(0.0); })) * m3_32878)); }); f951(c2_32885, t60539, Value(t60540), Value(m3_32878), ({ Obj* t60529 = object(13); copyInto(t60529, base11_32884); copyInto(t60529, f1186(Value(id_32880), base11_32884)); t60529->put(NM(370), ({ const Value t60530 = get(o_32879, NM(370), SITE(37685)); truthy(t60530) ? t60530 : Value(1.0); })); t60529->put(NM(361), ({ const Value t60533 = ({ const Value t60532 = ({ Value t60531 = G.POSE_3865; element(t60531, get(o_32879, NM(361), SITE(37686))); }); truthy(t60532) ? t60532 : get(o_32879, NM(361), SITE(37687)); }); truthy(t60533) ? t60533 : (truthy(Jmod(id_32880, 3.0)) ? TX(636) : TX(1212)); })); t60529->put(NM(784), get(o_32879, NM(655), SITE(37688))); t60529->put(NM(172), get(o_32879, NM(172), SITE(37689))); t60529->put(NM(737), get(o_32879, NM(737), SITE(37690))); t60529->put(NM(470), (truthy(get(o_32879, NM(172), SITE(37693))) ? Value(0.0) : get(get(K2_32875, NM(207), SITE(37691)), NM(65), SITE(37692)))); t60529->put(NM(169), (less(get(get(K2_32875, NM(207), SITE(37694)), NM(65), SITE(37695)), Value(0.02), 1) ? Value(function(w3714, "", 1, {K2_32875}, 2)) : null)); t60529->put(NM(168), ({ const Value t60535 = get(o_32879, NM(372), SITE(37696)); truthy(t60535) ? t60535 : ({ const Value t60534[] = {K2_32875}; call(G.tone__3866, undefined, t60534, uint32_t(1)); }); })); t60529->put(NM(49), ({ const Value t60538 = get(o_32879, NM(49), SITE(37697)); truthy(t60538) ? t60538 : ({ const Value t60536 = K2_32875; ({ const Value t60537[] = {get(K2_32875, NM(49), SITE(37698)), Value(0.8)}; invoke(t60536, NM(479), SITE(37699), t60537, uint32_t(2)); }); }); })); t60529->put(NM(507), t_32886); t60529->put(NM(174), t_32886); Value{t60529}; })); });
(void)({ const Value t60541 = c2_32885; invoke(t60541, NM(40), SITE(37700), nullptr, uint32_t(0)); });
return undefined;
}
// function 122751
Value w3786(const Call& c) { (void)c;   const Value N8_33398 = c.fn->held_()[0]; const Value c2_33403 = c.fn->held_()[1]; const Value x02_33399 = c.fn->held_()[2]; const Value SP_33401 = c.fn->held_()[3]; const Value Y_33402 = c.fn->held_()[4]; const Value H22_33415 = c.fn->held_()[5]; const Value css12_33405 = c.fn->held_()[6]; const Value col_33420 = c.fn->held_()[7]; const Value here3_33417 = c.fn->held_()[8];  Value l_33441 = c[0]; 
Value a2_33442 = element(l_33441, 0.0); Value b_33443 = element(l_33441, (num(lengthOf(l_33441, SITE(38409))) - 1.0)); Value A3_33444 = ({ const Value t61644 = a2_33442; !truthy(t61644) ? t61644 : f3785(a2_33442, Value((num(a2_33442) - 1.0)), 2.5, here3_33417, H22_33415, Y_33402, x02_33399, SP_33401); }); Value B14_33445 = ({ const bool t61645 = less(b_33443, Value((num(N8_33398) - 1.0)), 0); !t61645 ? Value(t61645) : f3785(b_33443, add(b_33443, Value(1.0)), 2.5, here3_33417, H22_33415, Y_33402, x02_33399, SP_33401); });
(void)({ const Value t61646 = c2_33403; invoke(t61646, NM(119), SITE(38410), nullptr, uint32_t(0)); });
if (truthy(A3_33444)) {
(void)({ const Value t61647 = c2_33403; ({ const Value t61648[] = {element(A3_33444, 0.0), element(A3_33444, 1.0)}; invoke(t61647, NM(276), SITE(38411), t61648, uint32_t(2)); }); });
}
for (Walk t61649(l_33441); t61649.next();) { Value i_33446 = t61649.now();
(void)({ const Value t61650 = c2_33403; ({ const Value t61651[] = {add(x02_33399, Value((num(i_33446) * num(SP_33401)))), element(Y_33402, i_33446)}; invoke(t61650, NM(276), SITE(38412), t61651, uint32_t(2)); }); });
}
if (truthy(B14_33445)) {
{
(void)({ const Value t61652 = c2_33403; ({ const Value t61653[] = {element(B14_33445, 0.0), element(B14_33445, 1.0)}; invoke(t61652, NM(276), SITE(38413), t61653, uint32_t(2)); }); });
(void)({ const Value t61654 = c2_33403; ({ const Value t61655[] = {element(B14_33445, 0.0), add(element(B14_33445, 2.0), Value(1.0))}; invoke(t61654, NM(276), SITE(38414), t61655, uint32_t(2)); }); });
}
}
{ double e_33447 = (num(lengthOf(l_33441, SITE(38415))) - 1.0);
for (; (e_33447 >= 0.0); (e_33447 = (e_33447 - 1.0))) {
(void)({ const Value t61657 = c2_33403; ({ const Value t61658[] = {add(x02_33399, Value((num(element(l_33441, e_33447)) * num(SP_33401)))), add(element(H22_33415, element(l_33441, e_33447)), Value(1.0))}; invoke(t61657, NM(276), SITE(38416), t61658, uint32_t(2)); }); });
} }
if (truthy(A3_33444)) {
(void)({ const Value t61659 = c2_33403; ({ const Value t61660[] = {element(A3_33444, 0.0), add(element(A3_33444, 2.0), Value(1.0))}; invoke(t61659, NM(276), SITE(38417), t61660, uint32_t(2)); }); });
}
(void)({ const Value t61661 = c2_33403; invoke(t61661, NM(277), SITE(38418), nullptr, uint32_t(0)); });
(void)({ const Value t61663 = ({ const Value t61662[] = {col_33420}; call(css12_33405, undefined, t61662, uint32_t(1)); }); set(c2_33403, NM(27), t61663, SITE(38419)); t61663; });
(void)({ const Value t61664 = c2_33403; invoke(t61664, NM(204), SITE(38420), nullptr, uint32_t(0)); });
return undefined;
}
// mist3 122949
Value f3805(Value K2_33594, Value n3_33595, Value z_33596, Value i0_33597, Value N8_33598, Value x02_33599, Value dx_33600, Value SP_33601, Value Y_33602) { Globals& G = *now_; 
const Value t61953 = K2_33594; needObject(t61953); Value c2_33603 = get(t61953, NM(186), SITE(38573)); Value L5_33604 = get(t61953, NM(207), SITE(38574)); Value css12_33605 = get(t61953, NM(479), SITE(38575)); Value mixc18_33606 = get(t61953, NM(480), SITE(38576)); Value here3_33607 = get(t61953, NM(504), SITE(38577)); Value t_33608 = ({ const Value t61954[] = {K2_33594}; call(G.hourOf_3915, undefined, t61954, uint32_t(1)); }); double dawn_33609 = ({ Value t61957 = ({ const Value t61955[] = {t_33608, Value(3.5), Value(5.8)}; call(G.ease_267, undefined, t61955, uint32_t(3)); }); (num(t61957) * (1.0 - num(({ const Value t61956[] = {t_33608, Value(7.6), Value(10.0)}; call(G.ease_267, undefined, t61956, uint32_t(3)); })))); }); Value sd_33610 = get(get(K2_33594, NM(515), SITE(38578)), NM(516), SITE(38579)); double G23_33611 = (num(z_33596) * 0.6); Value T6_33612 = ({ const Value t61958 = K2_33594; ({ const Value t61959[] = {add(TX(2391), n3_33595), Value(1.2)}; invoke(t61958, NM(610), SITE(38580), t61959, uint32_t(2)); }); });
(void)({ const Value t61960 = c2_33603; invoke(t61960, NM(35), SITE(38581), nullptr, uint32_t(0)); });
(void)({ const Value t61964 = ({ const Value t61961[] = {({ const Value t61962[] = {get(L5_33604, NM(506), SITE(38582)), ({ const Value t61963[] = {get(L5_33604, NM(49), SITE(38583)), G.WHITE25_3906, Value((0.8 * num(get(L5_33604, NM(502), SITE(38584)))))}; call(mixc18_33606, undefined, t61963, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L5_33604, NM(502), SITE(38585))))))}; call(mixc18_33606, undefined, t61962, uint32_t(3)); })}; call(css12_33605, undefined, t61961, uint32_t(1)); }); set(c2_33603, NM(27), t61964, SITE(38586)); t61964; });
{ Box* i_33613 = box(Value((std::floor((((num(i0_33597) * num(dx_33600)) - num(T6_33612)) / G23_33611)) - 1.0)));
for (bool t61965 = false;; t61965 = true) { if (t61965) { i_33613 = box(i_33613->v); (i_33613->v = Value((num(i_33613->v) + 1.0)));
 } if (!({ Value t61966 = i_33613->v; less(t61966, Value((std::ceil((((num(add(i0_33597, N8_33598)) * num(dx_33600)) - num(T6_33612)) / G23_33611)) + 1.0)), 2); })) break;
{
Value X_33615 = add(Value((num(({ Value t61967 = i_33613->v; add(t61967, f3806(1.0, sd_33610, n3_33595, i_33613)); })) * G23_33611)), T6_33612); double a2_33616 = ({ double t61974 = ({ double t61973 = ({ Value t61971 = ({ const Value t61968 = get(K2_33594, NM(515), SITE(38587)); ({ const Value t61969[] = {X_33615, Value(function(w3807, "", 1, {}, 2))}; invoke(t61968, NM(267), SITE(38588), t61969, uint32_t(2)); }); }); (num(t61971) * ({ double t61970 = ((0.06 + (0.6 * dawn_33609)) + (0.42 * num(get(here3_33607, NM(729), SITE(38589))))); (t61970 + (0.2 * num(get(here3_33607, NM(551), SITE(38590))))); })); }); (t61973 * ({ double t61972 = (0.4 + (0.6 * num(get(L5_33604, NM(502), SITE(38591))))); (t61972 + (0.2 * num(get(L5_33604, NM(548), SITE(38592))))); })); }); (t61974 - (num(f3806(0.0, sd_33610, n3_33595, i_33613)) * 0.5)); });
if ((a2_33616 < 0.04)) {
continue;
}
Value x_33617 = ({ const Value t61975 = K2_33594; ({ const Value t61976[] = {X_33615, z_33596}; invoke(t61975, NM(523), SITE(38593), t61976, uint32_t(2)); }); }); Value j_33618 = ({ const Value t61977[] = {Value(Jround(((num(x_33617) - num(x02_33599)) / num(SP_33601)))), Value(0.0), Value((num(N8_33598) - 1.0))}; call(G.clamp4_264, undefined, t61977, uint32_t(3)); }); double foot8_33619 = ({ Value t61982 = get(K2_33594, NM(521), SITE(38594)); Jmin(num(t61982), num(({ const Value t61978 = K2_33594; ({ const Value t61979[] = {Value((num(({ const Value t61980 = get(K2_33594, NM(515), SITE(38595)); ({ const Value t61981[] = {X_33615}; invoke(t61980, NM(42), SITE(38596), t61981, uint32_t(1)); }); })) - 1.0)), z_33596}; invoke(t61978, NM(524), SITE(38597), t61979, uint32_t(2)); }); }))); }); Value y_33620 = ({ const Value t61983[] = {Value(foot8_33619), element(Y_33602, j_33618), Value((0.15 + (0.4 * num(f3806(2.0, sd_33610, n3_33595, i_33613)))))}; call(G.mix3_265, undefined, t61983, uint32_t(3)); }); double w_33621 = (50.0 + (100.0 * num(f3806(3.0, sd_33610, n3_33595, i_33613)))); double h4_33622 = (4.0 + (6.0 * num(f3806(4.0, sd_33610, n3_33595, i_33613))));
if ((less(x_33617, Value((num(get(get(K2_33594, NM(488), SITE(38598)), NM(7), SITE(38599))) - w_33621)), 0) || less(x_33617, add(get(K2_33594, NM(526), SITE(38600)), Value(w_33621)), 1))) {
continue;
}
for (Walk t61984(listed({Value(1.0), Value(0.7), Value(0.44)})); t61984.next();) { Value q2_33625 = t61984.now();
{
(void)({ const double t61985 = (Jmin(0.5, a2_33616) * 0.4); set(c2_33603, NM(30), Value(t61985), SITE(38601)); t61985; });
(void)({ const Value t61986 = c2_33603; invoke(t61986, NM(119), SITE(38602), nullptr, uint32_t(0)); });
(void)({ const Value t61987 = c2_33603; ({ const Value t61988[] = {Value((num(x_33617) - (w_33621 * num(q2_33625)))), y_33620}; invoke(t61987, NM(326), SITE(38603), t61988, uint32_t(2)); }); });
(void)({ const Value t61989 = c2_33603; ({ const Value t61990[] = {Value((num(x_33617) - ((w_33621 * 0.5) * num(q2_33625)))), Value((num(y_33620) - ((h4_33622 * num(q2_33625)) * 1.3))), add(x_33617, Value(((w_33621 * 0.1) * num(q2_33625)))), Value((num(y_33620) - (h4_33622 * num(q2_33625)))), add(x_33617, Value((w_33621 * num(q2_33625)))), add(y_33620, Value((h4_33622 * 0.15)))}; invoke(t61989, NM(338), SITE(38604), t61990, uint32_t(6)); }); });
(void)({ const Value t61991 = c2_33603; ({ const Value t61992[] = {add(x_33617, Value(((w_33621 * 0.4) * num(q2_33625)))), add(y_33620, Value(((h4_33622 * 0.7) * num(q2_33625)))), Value((num(x_33617) - ((w_33621 * 0.5) * num(q2_33625)))), add(y_33620, Value(((h4_33622 * 0.6) * num(q2_33625)))), Value((num(x_33617) - (w_33621 * num(q2_33625)))), y_33620}; invoke(t61991, NM(338), SITE(38605), t61992, uint32_t(6)); }); });
(void)({ const Value t61993 = c2_33603; invoke(t61993, NM(204), SITE(38606), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t61994 = c2_33603; invoke(t61994, NM(40), SITE(38607), nullptr, uint32_t(0)); });
return undefined;
}
// function 123183
Value w3825(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33738 = c.fn->held_()[0]; const Value mixc18_33739 = c.fn->held_()[1]; const Value tone3_33740 = c.fn->held_()[2]; const Value z_33728 = c.fn->held_()[3]; const Value L5_33737 = c.fn->held_()[4]; const double dim15_33746 = num(c.fn->held_()[5]); const Value shone_33749 = c.fn->held_()[6]; const double sun_33748 = num(c.fn->held_()[7]);  Value d_33760 = c[0]; 
return ({ const Value t62304 = G.BODY3_3996; ({ const Value t62305[] = {Value(function(w3826, "", 2, {css12_33738, mixc18_33739, tone3_33740, z_33728, L5_33737, Value(dim15_33746), shone_33749, d_33760, Value(sun_33748)}, 2))}; invoke(t62304, NM(16), SITE(38839), t62305, uint32_t(1)); }); });
}
// slimtower 123300
Value f3833(Value K2_33827, double X_33828, double D11_33829) { Globals& G = *now_; if (missing(D11_33829)) D11_33829 = 2500.0; 
const Value t62386 = K2_33827; needObject(t62386); Value L5_33830 = get(t62386, NM(207), SITE(38886)); Value mixc18_33831 = get(t62386, NM(480), SITE(38887)); Value css12_33832 = get(t62386, NM(479), SITE(38888)); Value tone3_33833 = get(t62386, NM(372), SITE(38889)); Value c2_33834 = get(t62386, NM(186), SITE(38890)); double m3_33835 = ({ Value t62387 = get(K2_33827, NM(116), SITE(38891)); (num(t62387) / num(add(Value(D11_33829), get(K2_33827, NM(517), SITE(38892))))); }); Value x_33836 = ({ const Value t62388 = K2_33827; ({ const Value t62389[] = {Value(X_33828), Value(D11_33829)}; invoke(t62388, NM(523), SITE(38893), t62389, uint32_t(2)); }); });
if ((less(x_33836, Value((num(get(get(K2_33827, NM(488), SITE(38894)), NM(7), SITE(38895))) - (60.0 * m3_33835))), 0) || less(x_33836, add(get(K2_33827, NM(526), SITE(38896)), Value((60.0 * m3_33835))), 1))) {
return undefined;
}
Value n3_33837 = ({ const Value t62390[] = {K2_33827}; call(G.eve3_3926, undefined, t62390, uint32_t(1)); }); Value P15_33838 = ({ const Value t62391[] = {K2_33827, x_33836, ({ const Value t62392 = K2_33827; ({ const Value t62393[] = {Value((num(({ const Value t62394 = get(K2_33827, NM(515), SITE(38897)); ({ const Value t62395[] = {Value(X_33828)}; invoke(t62394, NM(42), SITE(38898), t62395, uint32_t(1)); }); })) - 4.0)), Value(D11_33829)}; invoke(t62392, NM(524), SITE(38899), t62393, uint32_t(2)); }); }), Value(m3_33835), TX(308)}; call(G.pen6_3917, undefined, t62391, uint32_t(5)); }); double day17_33839 = double(i32(std::floor(num(({ Value t62396 = get(get(K2_33827, NM(515), SITE(38900)), NM(576), SITE(38901)); add(t62396, Value((num(get(get(K2_33827, NM(268), SITE(38902)), NM(174), SITE(38903))) / 24.0))); })))) & i32(1.0)); Value col_33840 = (truthy(day17_33839) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_33841 = ({ const Value t62397[] = {({ const Value t62398[] = {({ const Value t62399[] = {Value(D11_33829), ({ const Value t62400 = L5_33830; ({ const Value t62401[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t62400, NM(193), SITE(38904), t62401, uint32_t(1)); }); })}; call(tone3_33833, undefined, t62399, uint32_t(2)); }), get(L5_33830, NM(104), SITE(38905)), Value((0.34 * (1.0 - num(get(L5_33830, NM(502), SITE(38906))))))}; call(mixc18_33831, undefined, t62398, uint32_t(3)); }), col_33840, Value((0.62 * num(n3_33837)))}; call(mixc18_33831, undefined, t62397, uint32_t(3)); }); Value sx_33843 = get(get(get(K2_33827, NM(544), SITE(38907)), NM(501), SITE(38908)), NM(550), SITE(38909)); Value l_33844 = Value(array());
if (less(n3_33837, Value(0.05), 1)) {
(void)({ const Value t62402[] = {K2_33827, x_33836, ({ const Value t62403 = P15_33838; ({ const Value t62404[] = {Value(330.0)}; invoke(t62403, NM(485), SITE(38910), t62404, uint32_t(1)); }); }), Value((230.0 * m3_33835)), col_33840, Value((0.26 * num(n3_33837)))}; call(G.glow3_3197, undefined, t62402, uint32_t(6)); });
}
{ double h4_33849 = 0.0;
for (; (h4_33849 <= 497.0); (void)(h4_33849 = (h4_33849 + 41.4))) {
(void)({ const Value t62406 = l_33844; ({ const Value t62407[] = {listed({Value((-num(f3834(h4_33849)))), Value(h4_33849)})}; invoke(t62406, NM(2), SITE(38911), t62407, uint32_t(1)); }); });
} }
{ double h4_33850 = 497.0;
for (; (h4_33850 >= (-1.0)); (void)(h4_33850 = (h4_33850 - 41.4))) {
(void)({ const Value t62409 = l_33844; ({ const Value t62410[] = {listed({f3834(Jmax(0.0, h4_33850)), Value(h4_33850)})}; invoke(t62409, NM(2), SITE(38912), t62410, uint32_t(1)); }); });
} }
Value g_33845 = ({ const Value t62411 = c2_33834; ({ const Value t62412[] = {Value((num(x_33836) - (26.0 * m3_33835))), Value(0.0), add(x_33836, Value((26.0 * m3_33835))), Value(0.0)}; invoke(t62411, NM(301), SITE(38913), t62412, uint32_t(4)); }); }); double s2_33846 = std::sin((num(sx_33843) - (num(({ const Value t62413 = get(K2_33827, NM(515), SITE(38914)); ({ const Value t62414[] = {get(K2_33827, NM(103), SITE(38915))}; invoke(t62413, NM(669), SITE(38916), t62414, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t62415 = g_33845; ({ const Value t62416[] = {Value(((s2_33846 > 0.0) ? 1.0 : 0.0)), ({ const Value t62417[] = {({ const Value t62418[] = {body3_33841, G.WHITE25_3906, Value((0.24 * num(get(L5_33830, NM(502), SITE(38917)))))}; call(mixc18_33831, undefined, t62418, uint32_t(3)); })}; call(css12_33832, undefined, t62417, uint32_t(1)); })}; invoke(t62415, NM(45), SITE(38918), t62416, uint32_t(2)); }); });
(void)({ const Value t62419 = g_33845; ({ const Value t62420[] = {Value(((s2_33846 > 0.0) ? 0.0 : 1.0)), ({ const Value t62421[] = {({ const Value t62422[] = {body3_33841, get(L5_33830, NM(104), SITE(38919)), Value(0.34)}; call(mixc18_33831, undefined, t62422, uint32_t(3)); })}; call(css12_33832, undefined, t62421, uint32_t(1)); })}; invoke(t62419, NM(45), SITE(38920), t62420, uint32_t(2)); }); });
(void)({ const Value t62423 = P15_33838; ({ const Value t62424[] = {l_33844, g_33845, Value(false)}; invoke(t62423, NM(487), SITE(38921), t62424, uint32_t(3)); }); });
Value net5_33847 = Value(array());
{ double h4_33851 = 6.0;
for (; (h4_33851 < 490.0); (void)(h4_33851 = (h4_33851 + 24.0))) {
{
Value a2_33852 = f3834(h4_33851); Value b_33853 = f3834((h4_33851 + 24.0));
(void)({ const Value t62426 = net5_33847; ({ const Value t62427[] = {listed({listed({Value((-num(a2_33852))), Value(h4_33851)}), listed({Value((num(a2_33852) * 0.1)), Value((h4_33851 + 24.0))})}), listed({listed({Value(((-num(a2_33852)) * 0.1)), Value(h4_33851)}), listed({b_33853, Value((h4_33851 + 24.0))})}), listed({listed({a2_33852, Value(h4_33851)}), listed({Value(((-num(a2_33852)) * 0.1)), Value((h4_33851 + 24.0))})}), listed({listed({Value((num(a2_33852) * 0.1)), Value(h4_33851)}), listed({Value((-num(b_33853))), Value((h4_33851 + 24.0))})})}; invoke(t62426, NM(2), SITE(38922), t62427, uint32_t(4)); }); });
}
} }
(void)({ const Value t62428 = P15_33838; ({ const Value t62429[] = {net5_33847, ({ const Value t62430[] = {({ const Value t62431[] = {body3_33841, get(L5_33830, NM(104), SITE(38923)), Value(0.4)}; call(mixc18_33831, undefined, t62431, uint32_t(3)); }), Value(0.5)}; call(css12_33832, undefined, t62430, uint32_t(2)); }), Value(0.55)}; invoke(t62428, NM(210), SITE(38924), t62429, uint32_t(3)); }); });
(void)({ const Value t62432 = P15_33838; ({ const Value t62433[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t62434[] = {({ const Value t62435[] = {body3_33841, G.WHITE25_3906, Value((0.3 * num(get(L5_33830, NM(502), SITE(38925)))))}; call(mixc18_33831, undefined, t62435, uint32_t(3)); })}; call(css12_33832, undefined, t62434, uint32_t(1)); }), Value(false)}; invoke(t62432, NM(487), SITE(38926), t62433, uint32_t(3)); }); });
(void)({ const Value t62436 = P15_33838; ({ const Value t62437[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t62438[] = {({ const Value t62439[] = {body3_33841, G.WHITE25_3906, Value((0.3 * num(get(L5_33830, NM(502), SITE(38927)))))}; call(mixc18_33831, undefined, t62439, uint32_t(3)); })}; call(css12_33832, undefined, t62438, uint32_t(1)); }), Value(false)}; invoke(t62436, NM(487), SITE(38928), t62437, uint32_t(3)); }); });
(void)({ const Value t62440 = P15_33838; ({ const Value t62441[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t62442[] = {({ const Value t62443[] = {({ const Value t62444[] = {({ const Value t62445 = L5_33830; ({ const Value t62446[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t62445, NM(193), SITE(38929), t62446, uint32_t(1)); }); }), get(L5_33830, NM(506), SITE(38930)), Value(0.4)}; call(mixc18_33831, undefined, t62444, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_33837}; call(mixc18_33831, undefined, t62443, uint32_t(3)); })}; call(css12_33832, undefined, t62442, uint32_t(1)); }), Value(false)}; invoke(t62440, NM(488), SITE(38931), t62441, uint32_t(6)); }); });
(void)({ const Value t62447 = P15_33838; ({ const Value t62448[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t62449[] = {({ const Value t62450[] = {body3_33841, get(L5_33830, NM(104), SITE(38932)), Value(0.1)}; call(mixc18_33831, undefined, t62450, uint32_t(3)); })}; call(css12_33832, undefined, t62449, uint32_t(1)); }), Value(false)}; invoke(t62447, NM(487), SITE(38933), t62448, uint32_t(3)); }); });
if (less(n3_33837, Value(0.05), 1)) {
for (Walk t62451(listed({Value(634.0), Value(497.0)})); t62451.next();) { Value h4_33854 = t62451.now();
{
(void)({ const Value t62453 = ({ const Value t62452[] = {G.WHITE25_3906, Value((num(n3_33837) * (0.4 + (0.6 * Jpow(std::sin((num(get(K2_33827, NM(507), SITE(38934))) * 2.0)), 2.0)))))}; call(css12_33832, undefined, t62452, uint32_t(2)); }); set(c2_33834, NM(27), t62453, SITE(38935)); t62453; });
(void)({ const Value t62454 = c2_33834; ({ const Value t62455[] = {Value((num(x_33836) - 0.9)), Value((num(({ const Value t62456 = P15_33838; ({ const Value t62457[] = {h4_33854}; invoke(t62456, NM(485), SITE(38936), t62457, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t62454, NM(46), SITE(38937), t62455, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 123547
Value w3860(const Call& c) { (void)c;     Value v_34037 = c[0]; 
return Value((num(v_34037) * 0.85));
}
// function 123567
Value w3865(const Call& c) { (void)c;     Value v_34059 = c[0]; 
return Value((num(v_34059) * 0.9));
}
// rails2 123872
Value f3900(Value K2_34257, Value ahead3_34258) { Globals& G = *now_; if (missing(ahead3_34258)) ahead3_34258 = Value(false); 
const Value t63575 = K2_34257; needObject(t63575); Value c2_34259 = get(t63575, NM(186), SITE(39355)); Value L5_34260 = get(t63575, NM(207), SITE(39356)); Value css12_34261 = get(t63575, NM(479), SITE(39357)); Value world_34262 = get(t63575, NM(515), SITE(39358)); Value PX_34263 = get(t63575, NM(523), SITE(39359)); Value PY_34264 = get(t63575, NM(524), SITE(39360)); Value f3_34265 = get(t63575, NM(116), SITE(39361)); Value dz_34266 = get(t63575, NM(517), SITE(39362)); Value time_34267 = get(t63575, NM(507), SITE(39363)); double z_34268 = G.FZ_3979; double m3_34269 = (num(f3_34265) / num(add(Value(z_34268), dz_34266))); double G23_34270 = 9.0; Value H7_34271 = get(G.METRO_1280, NM(227), SITE(39364)); double a2_34272 = (std::floor(((num(get(K2_34257, NM(613), SITE(39365))) - 14.0) / G23_34270)) - 1.0); double b_34273 = std::ceil((num(add(get(K2_34257, NM(614), SITE(39366)), Value(14.0))) / G23_34270)); Value brick2_34275 = ({ const Value t63576[] = {K2_34257}; call(G.near6_3193, undefined, t63576, uint32_t(1)); }); Value ink2_34276 = ({ const Value t63577[] = {get(K2_34257, NM(49), SITE(39367)), Value(0.5)}; call(css12_34261, undefined, t63577, uint32_t(2)); });
(void)({ const double t63578 = 0.8; set(c2_34259, NM(290), Value(t63578), SITE(39368)); t63578; });
{ double i_34281 = a2_34272;
for (; (i_34281 <= b_34273); (i_34281 = (i_34281 + 1.0))) {
{
double X_34282 = (i_34281 * G23_34270);
if (!f3901(Value((X_34282 + (G23_34270 / 2.0))), K2_34257)) {
continue;
}
double s2_34283 = std::fabs(i_34281); Value P15_34284 = ({ const Value t63580[] = {K2_34257, ({ const Value t63581[] = {Value(X_34282), Value(z_34268)}; call(PX_34263, undefined, t63581, uint32_t(2)); }), add(({ const Value t63582[] = {({ const Value t63583 = world_34262; ({ const Value t63584[] = {Value((X_34282 + (G23_34270 / 2.0)))}; invoke(t63583, NM(42), SITE(39369), t63584, uint32_t(1)); }); }), Value(z_34268)}; call(PY_34264, undefined, t63582, uint32_t(2)); }), Value(1.0)), Value(m3_34269), ink2_34276}; call(G.pen6_3917, undefined, t63580, uint32_t(5)); }); Value wall6_34285 = ({ const Value t63585[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_34275, undefined, t63585, uint32_t(1)); });
if (!truthy(({ const Value t63586 = K2_34257; ({ const Value t63587[] = {Value((X_34282 + (G23_34270 / 2.0))), Value(13.0)}; invoke(t63586, NM(530), SITE(39370), t63587, uint32_t(2)); }); }))) {
{
(void)({ const Value t63588 = P15_34284; ({ const Value t63589[] = {Value(0.0), Value((num(H7_34271) - 1.4)), Value(G23_34270), Value(2.4), ({ const Value t63590[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_34275, undefined, t63590, uint32_t(1)); })}; invoke(t63588, NM(488), SITE(39371), t63589, uint32_t(5)); }); });
if (truthy(({ const Value t63594 = ({ const Value t63591[] = {get(K2_34257, NM(450), SITE(39372)), Value(i_34281)}; call(G.pierAt_4014, undefined, t63591, uint32_t(2)); }); !truthy(t63594) ? t63594 : Value(!truthy(({ const Value t63592 = K2_34257; ({ const Value t63593[] = {Value((X_34282 - (G23_34270 / 2.0))), Value(13.0)}; invoke(t63592, NM(530), SITE(39373), t63593, uint32_t(2)); }); }))); }))) {
(void)({ const Value t63595 = P15_34284; ({ const Value t63596[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H7_34271) - 1.4)), ({ const Value t63597[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_34275, undefined, t63597, uint32_t(1)); })}; invoke(t63595, NM(488), SITE(39374), t63596, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t63598 = P15_34284; ({ const Value t63599[] = {Value(0.0), Value(0.0), Value(G23_34270), H7_34271, wall6_34285}; invoke(t63598, NM(488), SITE(39375), t63599, uint32_t(5)); }); });
(void)({ const Value t63600 = P15_34284; ({ const Value t63601[] = {({ const Value t63602 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t63603[] = {Value(function(w3903, "", 1, {Value(G23_34270)}, 2))}; invoke(t63602, NM(16), SITE(39376), t63603, uint32_t(1)); }); }), ({ const Value t63604[] = {K2_34257, Value(0.1)}; call(G.shade9_3934, undefined, t63604, uint32_t(2)); }), Value(0.6)}; invoke(t63600, NM(210), SITE(39377), t63601, uint32_t(3)); }); });
Value u_34287 = f3902(1.0, s2_34283); Value arch4_34288 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G23_34270 / 2.0)), Value(4.7)}), listed({Value((G23_34270 - 1.2)), Value(4.6), Value((G23_34270 - 1.1)), Value(2.9)}), listed({Value((G23_34270 - 1.1)), Value(0.0)})});
(void)({ const Value t63605 = P15_34284; ({ const Value t63606[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G23_34270 / 2.0)), Value(5.1)}), listed({Value((G23_34270 - 0.9)), Value(5.0), Value((G23_34270 - 0.75)), Value(2.9)}), listed({Value((G23_34270 - 0.75)), Value(0.0)})}), ({ const Value t63607[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_34275, undefined, t63607, uint32_t(1)); })}; invoke(t63605, NM(722), SITE(39378), t63606, uint32_t(2)); }); });
(void)({ const Value t63608 = P15_34284; ({ const Value t63609[] = {arch4_34288, ({ const Value t63610[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_34275, undefined, t63610, uint32_t(1)); })}; invoke(t63608, NM(722), SITE(39379), t63609, uint32_t(2)); }); });
if (less(u_34287, Value(0.8), 0)) {
{
(void)({ const Value t63611 = P15_34284; ({ const Value t63612[] = {Value(1.2), Value(0.0), Value((G23_34270 - 2.4)), Value(2.7), ({ const Value t63613[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_34275, undefined, t63613, uint32_t(1)); })}; invoke(t63611, NM(488), SITE(39380), t63612, uint32_t(5)); }); });
(void)({ const Value t63614 = P15_34284; ({ const Value t63615[] = {Value(1.5), Value(0.8), Value(((G23_34270 - 3.0) * 0.55)), Value(1.5), ({ const Value t63616[] = {({ const Value t63617 = K2_34257; ({ const Value t63618[] = {({ const Value t63619 = L5_34260; ({ const Value t63620[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63619, NM(193), SITE(39381), t63620, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t63621[] = {K2_34257}; call(G.eve3_3926, undefined, t63621, uint32_t(1)); }))) + 0.1))}; invoke(t63617, NM(480), SITE(39382), t63618, uint32_t(3)); }); })}; call(css12_34261, undefined, t63616, uint32_t(1)); })}; invoke(t63614, NM(488), SITE(39383), t63615, uint32_t(5)); }); });
(void)({ const Value t63622 = P15_34284; ({ const Value t63623[] = {Value((1.6 + ((G23_34270 - 3.0) * 0.6))), Value(0.0), Value(((G23_34270 - 3.0) * 0.34)), Value(2.1), ({ const Value t63624[] = {({ const Value t63625 = K2_34257; ({ const Value t63626[] = {({ const Value t63627 = L5_34260; ({ const Value t63628[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63627, NM(193), SITE(39384), t63628, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t63629[] = {K2_34257}; call(G.eve3_3926, undefined, t63629, uint32_t(1)); }))) + 0.1))}; invoke(t63625, NM(480), SITE(39385), t63626, uint32_t(3)); }); })}; call(css12_34261, undefined, t63624, uint32_t(1)); })}; invoke(t63622, NM(488), SITE(39386), t63623, uint32_t(5)); }); });
(void)({ const Value t63630[] = {K2_34257, P15_34284, Value((1.5 + ((G23_34270 - 3.0) * 0.58))), Value(2.3), Value(((G23_34270 - 3.0) * 0.4)), Value(0.8), ({ const Value t63631[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3902(2.0, s2_34283)}; call(G.pickOf3_3981, undefined, t63631, uint32_t(2)); }), ({ const Value t63632[] = {listed({TX(2405), TX(2406), TX(2406), TX(2443), TX(2406), TX(2406)}), Value(s2_34283)}; call(G.turnOf2_3978, undefined, t63632, uint32_t(2)); })}; call(G.noren_3940, undefined, t63630, uint32_t(8)); });
(void)({ const Value t63633[] = {K2_34257, P15_34284, Value(1.4), Value(2.75), Value((G23_34270 - 2.8)), Value(0.85), ({ const Value t63634[] = {listed({TX(2424), TX(2425), TX(2426), TX(2443), TX(2444), TX(2401)}), Value(s2_34283)}; call(G.turnOf2_3978, undefined, t63634, uint32_t(2)); }), ({ const Value t63635[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3902(5.0, s2_34283)}; call(G.pickOf3_3981, undefined, t63635, uint32_t(2)); }), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3932, undefined, t63633, uint32_t(9)); });
{ double e_34291 = 0.0;
for (; (e_34291 < 4.0); (e_34291 = (e_34291 + 1.0))) {
(void)({ const Value t63637[] = {K2_34257, P15_34284, Value((1.7 + (e_34291 * 1.85))), Value((2.4 - (0.1 * double(i32(e_34291) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_34291) & i32(1.0))) ? TX(2) : TX(2427)), ((e_34291 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_34291 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3939, undefined, t63637, uint32_t(9)); });
} }
if ((less(({ const Value t63638[] = {K2_34257}; call(G.hourOf_3915, undefined, t63638, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t63639[] = {K2_34257}; call(G.hourOf_3915, undefined, t63639, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_34292 = 0.0;
for (; (e_34292 < 3.0); (e_34292 = (e_34292 + 1.0))) {
if (less(f3902((10.0 + e_34292), s2_34283), Value(0.7), 0)) {
{
(void)({ const Value t63641 = P15_34284; ({ const Value t63642[] = {Value(((2.0 + (e_34292 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t63643[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_34275, undefined, t63643, uint32_t(1)); })}; invoke(t63641, NM(488), SITE(39387), t63642, uint32_t(5)); }); });
(void)({ const Value t63644 = K2_34257; ({ const Value t63645[] = {Value(((X_34282 + 2.0) + (e_34292 * 2.0))), Value((z_34268 - 1.0)), ({ Obj* t63646 = object(3); copyInto(t63646, ({ const Value t63647 = K2_34257; ({ const Value t63648[] = {Value(((s2_34283 * 7.0) + e_34292))}; invoke(t63647, NM(578), SITE(39388), t63648, uint32_t(1)); }); })); t63646->put(NM(361), (less(f3902((14.0 + e_34292), s2_34283), Value(0.5), 0) ? TX(1323) : TX(509))); t63646->put(NM(370), Value((truthy(double(i32(e_34292) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t63646}; })}; invoke(t63644, NM(579), SITE(39389), t63645, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t63649[] = {K2_34257}; call(G.eve3_3926, undefined, t63649, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63650[] = {K2_34257, P15_34284, Value(1.2), Value(0.0), Value((G23_34270 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3931, undefined, t63650, uint32_t(8)); });
}
}
} else {
if (less(u_34287, Value(0.9), 0)) {
{
{ double e_34293 = 0.0;
for (; (e_34293 < 3.0); (e_34293 = (e_34293 + 1.0))) {
if (truthy(get(K2_34257, NM(1604), SITE(39390)))) { (void)({ const Value t63652 = P15_34284; ({ const Value t63653[] = {listed({listed({listed({Value((2.0 + (e_34293 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_34293 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_34293 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_34293 * 1.8))), Value(0.0)})})}), ({ const Value t63654[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_34275, undefined, t63654, uint32_t(1)); }), Value(1.2)}; invoke(t63652, NM(210), SITE(39391), t63653, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t63655 = P15_34284; ({ const Value t63656[] = {Value(1.3), Value(0.0), Value((G23_34270 - 2.6)), Value(2.6), ({ const Value t63657[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_34275, undefined, t63657, uint32_t(1)); })}; invoke(t63655, NM(488), SITE(39392), t63656, uint32_t(5)); }); });
(void)f3846(K2_34257, P15_34284, Value(2.0), Value(s2_34283), MISSING);
(void)f3846(K2_34257, P15_34284, Value(3.1), Value((s2_34283 + 1.0)), MISSING);
}
}
}
(void)({ const Value t63658 = P15_34284; ({ const Value t63659[] = {Value((-0.05)), Value((num(H7_34271) - 0.5)), Value((G23_34270 + 0.1)), Value(0.5), ({ const Value t63660[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_34275, undefined, t63660, uint32_t(1)); })}; invoke(t63658, NM(488), SITE(39393), t63659, uint32_t(5)); }); });
}
} }
Value run9_34277 = (truthy(ahead3_34258) ? Value(array()) : ({ Arr* t63661 = array(1); spread(t63661, ({ const Value t63662[] = {({ const Value t63665 = ({ const Value t63663 = listed({Value((num(get(K2_34257, NM(613), SITE(39394))) - 60.0)), get(K2_34257, NM(103), SITE(39395)), add(get(K2_34257, NM(614), SITE(39396)), Value(60.0))}); ({ const Value t63664[] = {Value(function(w3904, "", 1, {K2_34257}, 2))}; invoke(t63663, NM(16), SITE(39397), t63664, uint32_t(1)); }); }); ({ const Value t63666[] = {Value(function(w3905, "", 1, {}, 2))}; invoke(t63665, NM(70), SITE(39398), t63666, uint32_t(1)); }); })}; construct(global(NM(306), SITE(39399)), t63662, uint32_t(1)); })); Value{t63661}; }));
for (Walk t63667(run9_34277); t63667.next();) { Value t_34296 = t63667.now();
for (Walk t63668(listed({Value(0.0), Value(1.0)})); t63668.next();) { Value k_34297 = t63668.now();
{
Value A3_34298 = get(t_34296, NM(60), SITE(39400)); Value T6_34299 = f534(A3_34298, get(t_34296, NM(129), SITE(39401)), k_34297, time_34267);
if (!truthy(T6_34299)) {
continue;
}
const Value t63669 = T6_34299; needObject(t63669); Value dir_34300 = get(t63669, NM(370), SITE(39402)); Value X_34301 = get(t63669, NM(7), SITE(39403)); Value q2_34302 = get(t63669, NM(178), SITE(39404));
{ double e_34303 = 0.0;
for (; ({ double t63671 = e_34303; less(Value(t63671), get(G.METRO_1280, NM(556), SITE(39405)), 0); }); (e_34303 = (e_34303 + 1.0))) {
{
Value Xc_34304 = add(X_34301, Value(({ double t63672 = (e_34303 + 0.5); (t63672 * num(get(G.METRO_1280, NM(207), SITE(39406)))); }))); Value x_34305 = ({ const Value t63673[] = {Xc_34304, Value(((z_34268 + 1.0) + (num(k_34297) * 4.0)))}; call(PX_34263, undefined, t63673, uint32_t(2)); }); double mm_34306 = (num(f3_34265) / num(add(Value(((z_34268 + 1.0) + (num(k_34297) * 4.0))), dz_34266)));
if ((((less(x_34305, Value((num(get(get(K2_34257, NM(488), SITE(39407)), NM(7), SITE(39408))) - (12.0 * mm_34306))), 0) || less(x_34305, add(get(K2_34257, NM(526), SITE(39409)), Value((12.0 * mm_34306))), 1)) || less(Xc_34304, A3_34298, 0)) || less(Xc_34304, get(t_34296, NM(129), SITE(39410)), 1))) {
continue;
}
(void)({ Value t63679 = ({ const Value t63674[] = {add(add(({ const Value t63675 = world_34262; ({ const Value t63676[] = {Xc_34304}; invoke(t63675, NM(42), SITE(39411), t63676, uint32_t(1)); }); }), H7_34271), Value(0.5)), Value(((z_34268 + 1.0) + (num(k_34297) * 4.0)))}; call(PY_34264, undefined, t63674, uint32_t(2)); }); double t63680 = ((less(dir_34300, Value(0.0), 1) ? ({ double t63678 = e_34303; (t63678 == (num(get(G.METRO_1280, NM(556), SITE(39413))) - 1.0)); }) : (e_34303 == 0.0)) ? 1.0 : ((less(dir_34300, Value(0.0), 1) ? (e_34303 == 0.0) : ({ double t63677 = e_34303; (t63677 == (num(get(G.METRO_1280, NM(556), SITE(39412))) - 1.0)); })) ? (-1.0) : 0.0)); f3906(K2_34257, x_34305, t63679, mm_34306, q2_34302, dir_34300, t63680, e_34303, undefined); });
}
} }
}
}
}
(void)({ const Value t63681 = c2_34259; invoke(t63681, NM(119), SITE(39414), nullptr, uint32_t(0)); });
bool p_34278 = false;
Value l_34279 = Value(array());
{ double X_34307 = (num(get(K2_34257, NM(613), SITE(39415))) - 20.0);
for (; ({ double t63683 = X_34307; less(Value(t63683), add(get(K2_34257, NM(614), SITE(39416)), Value(20.0)), 2); }); (void)(X_34307 = (X_34307 + 6.0))) {
(void)({ const Value t63684 = l_34279; ({ const Value t63685[] = {Value(X_34307)}; invoke(t63684, NM(2), SITE(39417), t63685, uint32_t(1)); }); });
} }
for (Walk t63686(listed({Value(1.2), Value(0.0)})); t63686.next();) { Value h4_34308 = t63686.now();
{
(void)(p_34278 = false);
(void)({ const Value t63687 = c2_34259; invoke(t63687, NM(119), SITE(39418), nullptr, uint32_t(0)); });
for (Walk t63688(l_34279); t63688.next();) { Value X_34309 = t63688.now();
{
if (!f3901(X_34309, K2_34257)) {
{
(void)(p_34278 = false);
continue;
}
}
(void)({ const Value t63689 = c2_34259; const Value t63690 = element(t63689, (p_34278 ? TX(257) : TX(258))); ({ const Value t63691[] = {({ const Value t63692[] = {X_34309, Value(z_34268)}; call(PX_34263, undefined, t63692, uint32_t(2)); }), ({ const Value t63693[] = {add(add(({ const Value t63694 = world_34262; ({ const Value t63695[] = {X_34309}; invoke(t63694, NM(42), SITE(39419), t63695, uint32_t(1)); }); }), H7_34271), h4_34308), Value(z_34268)}; call(PY_34264, undefined, t63693, uint32_t(2)); })}; call(t63690, t63689, t63691, uint32_t(2)); }); });
(void)(p_34278 = true);
}
}
(void)({ const Value t63699 = ({ const Value t63697 = ({ const Value t63696[] = {K2_34257}; call(G.near6_3193, undefined, t63696, uint32_t(1)); }); ({ const Value t63698[] = {(truthy(h4_34308) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t63697, undefined, t63698, uint32_t(1)); }); }); set(c2_34259, NM(289), t63699, SITE(39420)); t63699; });
(void)({ const double t63700 = (truthy(h4_34308) ? 1.4 : Jmax(2.0, (0.9 * m3_34269))); set(c2_34259, NM(290), Value(t63700), SITE(39421)); t63700; });
(void)({ const Value t63701 = c2_34259; invoke(t63701, NM(291), SITE(39422), nullptr, uint32_t(0)); });
}
}
{ double X_34310 = (std::ceil(((num(get(K2_34257, NM(613), SITE(39423))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t63703 = X_34310; less(Value(t63703), add(get(K2_34257, NM(614), SITE(39424)), Value(20.0)), 0); }); (void)(X_34310 = (X_34310 + 2.2))) {
if (f3901(Value(X_34310), K2_34257)) {
{
(void)({ const Value t63704 = c2_34259; ({ const Value t63705[] = {({ const Value t63706[] = {Value(X_34310), Value(z_34268)}; call(PX_34263, undefined, t63706, uint32_t(2)); }), ({ const Value t63707[] = {add(({ const Value t63708 = world_34262; ({ const Value t63709[] = {Value(X_34310)}; invoke(t63708, NM(42), SITE(39425), t63709, uint32_t(1)); }); }), H7_34271), Value(z_34268)}; call(PY_34264, undefined, t63707, uint32_t(2)); })}; invoke(t63704, NM(326), SITE(39426), t63705, uint32_t(2)); }); });
(void)({ const Value t63710 = c2_34259; ({ const Value t63711[] = {({ const Value t63712[] = {Value(X_34310), Value(z_34268)}; call(PX_34263, undefined, t63712, uint32_t(2)); }), ({ const Value t63713[] = {add(add(({ const Value t63714 = world_34262; ({ const Value t63715[] = {Value(X_34310)}; invoke(t63714, NM(42), SITE(39427), t63715, uint32_t(1)); }); }), H7_34271), Value(1.2)), Value(z_34268)}; call(PY_34264, undefined, t63713, uint32_t(2)); })}; invoke(t63710, NM(276), SITE(39428), t63711, uint32_t(2)); }); });
}
}
} }
(void)({ const double t63716 = 0.8; set(c2_34259, NM(290), Value(t63716), SITE(39429)); t63716; });
(void)({ const Value t63720 = ({ const Value t63718 = ({ const Value t63717[] = {K2_34257}; call(G.near6_3193, undefined, t63717, uint32_t(1)); }); ({ const Value t63719[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t63718, undefined, t63719, uint32_t(1)); }); }); set(c2_34259, NM(289), t63720, SITE(39430)); t63720; });
(void)({ const Value t63721 = c2_34259; invoke(t63721, NM(291), SITE(39431), nullptr, uint32_t(0)); });
if (truthy(ahead3_34258)) {
return undefined;
}
{ double X_34311 = (std::ceil(((num(get(K2_34257, NM(613), SITE(39432))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t63723 = X_34311; less(Value(t63723), add(get(K2_34257, NM(614), SITE(39433)), Value(30.0)), 0); }); (void)(X_34311 = (X_34311 + 36.0))) {
if (f3901(Value(X_34311), K2_34257)) {
{
Value P15_34312 = ({ const Value t63724[] = {K2_34257, ({ const Value t63725[] = {Value(X_34311), Value(z_34268)}; call(PX_34263, undefined, t63725, uint32_t(2)); }), ({ const Value t63726[] = {add(({ const Value t63727 = world_34262; ({ const Value t63728[] = {Value(X_34311)}; invoke(t63727, NM(42), SITE(39434), t63728, uint32_t(1)); }); }), H7_34271), Value(z_34268)}; call(PY_34264, undefined, t63726, uint32_t(2)); }), Value(m3_34269), ink2_34276}; call(G.pen6_3917, undefined, t63724, uint32_t(5)); });
(void)({ const Value t63729 = P15_34312; ({ const Value t63730[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t63732 = ({ const Value t63731[] = {K2_34257}; call(G.near6_3193, undefined, t63731, uint32_t(1)); }); ({ const Value t63733[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t63732, undefined, t63733, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_34269)))}; invoke(t63729, NM(210), SITE(39435), t63730, uint32_t(3)); }); });
if (f3901(Value((X_34311 + 36.0)), K2_34257)) {
(void)({ const Value t63734 = P15_34312; ({ const Value t63735[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t63736[] = {get(K2_34257, NM(49), SITE(39436)), Value(0.5)}; call(css12_34261, undefined, t63736, uint32_t(2)); }), Value(0.7)}; invoke(t63734, NM(210), SITE(39437), t63735, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 129802
Value w4109(const Call& c) { (void)c;     Value v_35991 = c[0]; Value i_35992 = c[1]; 
return Value((num(v_35991) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_35992))));
}
// q2 129860
Value f4124(Value a2_36061, Value b_36062, Value c2_36063, Value d_36064, Value k_36065, Value L5_36045, Value col_36052) { Globals& G = *now_; 
return ({ const Value t67637 = L5_36045; ({ const Value t67638[] = {a2_36061, b_36062, c2_36063, d_36064, ({ const Value t67639[] = {col_36052, k_36065}; call(G.dim5_4206, undefined, t67639, uint32_t(2)); }), Value(3.0), G.DECK2_4205, G.DECK2_4205, G.DECK2_4205, G.DECK2_4205}; invoke(t67637, NM(767), SITE(41481), t67638, uint32_t(10)); }); });
}
// patch3 130074
Value f4145(Value sc_36245, Value L5_36246, Value l_36247, Value side8_36248, Value o_36249, double j_36250) { 
Value W9_36251 = get(o_36249, NM(1008), SITE(41795)); Value K2_36252 = ({ const Value t68050 = l_36247; ({ const Value t68051[] = {Value(function(w4146, "", 1, {}, 2))}; invoke(t68050, NM(16), SITE(41796), t68051, uint32_t(1)); }); }); Value wet7_36253 = ({ const Value t68052 = l_36247; ({ const Value t68053[] = {Value(function(w4147, "", 2, {}, 2)), Value(0.0)}; invoke(t68052, NM(132), SITE(41797), t68053, uint32_t(2)); }); });
if (equal(wet7_36253, Value(4.0))) {
{
(void)f4142(L5_36246, l_36247, 1.0, Value(function(w4148, "", 0, {o_36249}, 2)), W9_36251, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_36253)) {
{
(void)f4198(sc_36245, L5_36246, l_36247, side8_36248, o_36249);
return undefined;
}
}
(void)f4149(sc_36245, L5_36246, l_36247, K2_36252, side8_36248, o_36249, j_36250);
return undefined;
}
// tone3 130374
Value f4225(double up6_36596, double dn_36597, double e_36598, double k_36576, Value lit8_36570, Value leaf4_36562, Value r4_36563, Value sc_36551, Value base11_36574, double top3_36572) { 
double s2_36599 = (({ double t68619 = ({ double t68618 = (k_36576 * num(lit8_36570)); (t68618 * (truthy(leaf4_36562) ? (0.84 + (0.32 * num(({ const Value t68617[] = {Value((41.0 + e_36598))}; call(r4_36563, undefined, t68617, uint32_t(1)); })))) : 1.0)); }); (t68619 * (truthy(leaf4_36562) ? (0.74 + (0.32 * up6_36596)) : (0.7 + (0.36 * up6_36596)))); }) * (1.0 - (0.1 * dn_36597)));
return ({ const Value t68620 = sc_36551; ({ const Value t68621[] = {listed({Value((num(element(base11_36574, 0.0)) * s2_36599)), Value((num(element(base11_36574, 1.0)) * s2_36599)), Value((num(element(base11_36574, 2.0)) * s2_36599))}), Value((top3_36572 * up6_36596))}; invoke(t68620, NM(512), SITE(42335), t68621, uint32_t(2)); }); });
}
// wall6 131006
Value f4339(double oa_37500, Value ha_37501, double ob_37502, Value hb_37503, Value c2_37504, Value at19_37475, Value side8_37498, Value L5_37474, Value A3_37493, Value B14_37494) { 

if (less(side8_37498, Value(0.0), 0)) {
(void)({ const Value t70116 = L5_37474; ({ const Value t70117[] = {f4340(A3_37493, oa_37500, ha_37501, at19_37475, side8_37498), f4340(B14_37494, oa_37500, ha_37501, at19_37475, side8_37498), f4340(B14_37494, ob_37502, hb_37503, at19_37475, side8_37498), f4340(A3_37493, ob_37502, hb_37503, at19_37475, side8_37498), c2_37504, Value(3.0)}; invoke(t70116, NM(767), SITE(43364), t70117, uint32_t(6)); }); });
} else {
(void)({ const Value t70118 = L5_37474; ({ const Value t70119[] = {f4340(B14_37494, oa_37500, ha_37501, at19_37475, side8_37498), f4340(A3_37493, oa_37500, ha_37501, at19_37475, side8_37498), f4340(A3_37493, ob_37502, hb_37503, at19_37475, side8_37498), f4340(B14_37494, ob_37502, hb_37503, at19_37475, side8_37498), c2_37504, Value(3.0)}; invoke(t70118, NM(767), SITE(43365), t70119, uint32_t(6)); }); });
}
return undefined;
}
// function 137440
Value w4577(const Call& c) { (void)c;   const Value r4_39533 = c.fn->held_()[0];  Value q2_39547 = c[0]; 
return Value(((((((!equal(q2_39547, r4_39533) && ({ Value t73490 = get(q2_39547, NM(321), SITE(45154)); less(t73490, get(r4_39533, NM(321), SITE(45155)), 1); })) && ({ Value t73491 = get(q2_39547, NM(322), SITE(45156)); less(t73491, get(r4_39533, NM(322), SITE(45157)), 0); })) && ({ Value t73492 = get(q2_39547, NM(368), SITE(45158)); less(t73492, add(get(r4_39533, NM(368), SITE(45159)), Value(0.3)), 1); })) && ({ Value t73493 = get(q2_39547, NM(369), SITE(45160)); less(t73493, get(r4_39533, NM(369), SITE(45161)), 0); })) && less(get(q2_39547, NM(4), SITE(45162)), Value(3.0), 0)) && less(get(q2_39547, NM(140), SITE(45163)), Value(0.5), 1)));
}
// function 137686
Value w4599(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39647 = c.fn->held_()[0]; const double G23_39630 = num(c.fn->held_()[1]);  Value e_39654 = c[0]; 
return (less(({ const Value t73734[] = {Value(({ Value t73735 = element(e_39654, 1.0); (num(t73735) - num(get(s2_39647, NM(369), SITE(45470)))); }))}; call(G.abs10_4507, undefined, t73734, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_39654, 0.0), Value((num(element(e_39654, 1.0)) - G23_39630))}) : e_39654);
}
// rest2 137715
Value f4600(Value s2_39655) { Globals& G = *now_; 
Value u_39656 = get(s2_39655, NM(176), SITE(45471));
if ((equal(get(u_39656, NM(1870), SITE(45472)), TX(2613)) && !truthy(get(u_39656, NM(76), SITE(45473))))) {
(void)f4600(u_39656);
}
(void)({ const bool t73736 = true; set(s2_39655, NM(76), Value(t73736), SITE(45474)); t73736; });
bool small11_39657 = (less(get(s2_39655, NM(4), SITE(45475)), Value(1.7), 0) && !truthy(get(s2_39655, NM(491), SITE(45476)))); Value mid6_39658 = ({ Value t73737 = get(u_39656, NM(129), SITE(45477)); add(t73737, Value((num(get(u_39656, NM(1084), SITE(45478))) / 2.0))); });
if (small11_39657) {
{
(void)({ const double t73738 = Jmin(num(get(s2_39655, NM(4), SITE(45479))), 1.2); set(s2_39655, NM(1084), Value(t73738), SITE(45480)); t73738; });
(void)({ const Value t73744 = ({ const Value t73739[] = {({ const Value t73740[] = {u_39656, Value(({ Value t73741 = add(get(s2_39655, NM(368), SITE(45481)), Value(0.3)); Jmin(num(t73741), num((truthy(get(u_39656, NM(491), SITE(45484))) ? get(get(u_39656, NM(491), SITE(45482)), NM(369), SITE(45483)) : Value(0.0)))); }))}; call(G.lean2_4522, undefined, t73740, uint32_t(2)); }), get(u_39656, NM(129), SITE(45485)), Value(({ Value t73743 = ({ Value t73742 = get(u_39656, NM(129), SITE(45486)); add(t73742, get(u_39656, NM(1084), SITE(45487))); }); (num(t73743) - num(get(s2_39655, NM(1084), SITE(45488)))); }))}; call(G.clamp4_264, undefined, t73739, uint32_t(3)); }); set(s2_39655, NM(129), t73744, SITE(45489)); t73744; });
if (truthy(({ const Value t73746 = get(u_39656, NM(491), SITE(45490)); !truthy(t73746) ? t73746 : Value(({ Value t73745 = get(s2_39655, NM(368), SITE(45491)); less(t73745, Value((num(get(get(u_39656, NM(491), SITE(45492)), NM(369), SITE(45493))) - 0.8)), 1); })); }))) {
(void)({ const double t73747 = (num(mid6_39658) - (num(get(s2_39655, NM(1084), SITE(45494))) / 2.0)); set(s2_39655, NM(129), Value(t73747), SITE(45495)); t73747; });
}
if (!truthy(get(u_39656, NM(491), SITE(45496)))) {
(void)({ const double t73748 = (num(mid6_39658) - (num(get(s2_39655, NM(1084), SITE(45497))) / 2.0)); set(s2_39655, NM(129), Value(t73748), SITE(45498)); t73748; });
}
return undefined;
}
}
if (truthy(({ const Value t73753 = ({ const Value t73752 = ({ const Value t73750 = get(u_39656, NM(491), SITE(45499)); !truthy(t73750) ? t73750 : Value(({ Value t73749 = get(s2_39655, NM(368), SITE(45500)); less(t73749, Value((num(get(get(u_39656, NM(491), SITE(45501)), NM(369), SITE(45502))) - 0.3)), 0); })); }); !truthy(t73752) ? t73752 : Value(({ Value t73751 = get(s2_39655, NM(4), SITE(45503)); less(t73751, Value((0.7 * num(get(u_39656, NM(4), SITE(45504))))), 0); })); }); !truthy(t73753) ? t73753 : Value(!equal(get(get(u_39656, NM(491), SITE(45505)), NM(83), SITE(45506)), TX(143))); }))) {
{
(void)({ const double t73756 = ({ Value t73755 = get(u_39656, NM(129), SITE(45507)); Jmax(num(t73755), num(({ const Value t73754[] = {u_39656, get(s2_39655, NM(368), SITE(45508))}; call(G.lean2_4522, undefined, t73754, uint32_t(2)); }))); }); set(s2_39655, NM(129), Value(t73756), SITE(45509)); t73756; });
(void)({ const double t73757 = Jmax(0.5, (num(mid6_39658) - num(get(s2_39655, NM(129), SITE(45510))))); set(s2_39655, NM(1084), Value(t73757), SITE(45511)); t73757; });
(void)({ const bool t73758 = true; set(s2_39655, NM(1877), Value(t73758), SITE(45512)); t73758; });
return undefined;
}
}
if (({ Value t73759 = get(s2_39655, NM(4), SITE(45513)); less(t73759, Value((0.82 * num(get(u_39656, NM(4), SITE(45514))))), 0); })) {
{
(void)({ const double t73762 = ({ Value t73761 = get(s2_39655, NM(1084), SITE(45515)); Jmin(num(t73761), ({ Value t73760 = get(u_39656, NM(1084), SITE(45516)); (num(t73760) * (less(get(s2_39655, NM(4), SITE(45517)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_39655, NM(1084), Value(t73762), SITE(45518)); t73762; });
(void)({ const double t73763 = (num(mid6_39658) - (num(get(s2_39655, NM(1084), SITE(45519))) / 2.0)); set(s2_39655, NM(129), Value(t73763), SITE(45520)); t73763; });
}
} else {
{
(void)({ const Value t73764 = get(u_39656, NM(1084), SITE(45521)); set(s2_39655, NM(1084), t73764, SITE(45522)); t73764; });
(void)({ const Value t73765 = get(u_39656, NM(129), SITE(45523)); set(s2_39655, NM(129), t73765, SITE(45524)); t73765; });
}
}
return undefined;
}
// function 138521
Value w4733(const Call& c) { (void)c;     Value s2_40377 = c[0]; 
return ({ Value t74890 = get(s2_40377, NM(129), SITE(46456)); add(t74890, get(s2_40377, NM(1084), SITE(46457))); });
}
// afar 138574
Value f4742(Value i_40415, Value a2_40416, Value what_40417) { Globals& G = *now_; 
Value f3_40418 = get(i_40415, NM(628), SITE(46477)); Value H7_40419 = ({ const Value t74922[] = {what_40417}; call(G.hintOf_4549, undefined, t74922, uint32_t(1)); });
(void)f4727(f3_40418);
Value phi_40420 = ({ const Value t74923 = get(H7_40419, NM(610), SITE(46478)); !t74923.none() ? t74923 : Value(0.62); }); double cs2_40421 = std::cos(num(phi_40420)); double sn_40422 = std::sin(num(phi_40420)); double fx2_40423 = std::sin(num(a2_40416)); double fz_40424 = (-std::cos(num(a2_40416))); double rx_40425 = std::cos(num(a2_40416)); double rz_40426 = std::sin(num(a2_40416)); Value ex_40427 = listed({Value(((cs2_40421 * fx2_40423) + (sn_40422 * rx_40425))), Value(((cs2_40421 * fz_40424) + (sn_40422 * rz_40426)))}); Value eb_40428 = listed({Value((((-cs2_40421) * rx_40425) + (sn_40422 * fx2_40423))), Value((((-cs2_40421) * rz_40426) + (sn_40422 * fz_40424)))}); Value at19_40429 = Value(function(w4743, "at19", 3, {ex_40427, eb_40428}, 2));
return made(SHAPE(709), {ex_40427, eb_40428, listed({Value(rx_40425), Value(rz_40426)}), Value(function(w4744, "body", 1, {at19_40429, ex_40427, eb_40428, H7_40419}, 2)), Value(function(w4745, "sheet", 2, {at19_40429, ex_40427, eb_40428}, 2))});
}
// leaf4 140895
Value f4974(double i2_41943, Value sc_41876, Value l_41895, double z_41891, Value side8_41889, Value sd_41882) { 
return ({ const Value t77552 = ({ const Value t77548 = sc_41876; ({ const Value t77549[] = {({ const Value t77550 = sc_41876; ({ const Value t77551[] = {get(element(l_41895, i2_41943), NM(103), SITE(48251)), Value(z_41891), side8_41889}; invoke(t77550, NM(1542), SITE(48252), t77551, uint32_t(3)); }); }), Value(0.5)}; invoke(t77548, NM(512), SITE(48253), t77549, uint32_t(2)); }); }); ({ const Value t77553[] = {Value(function(w4975, "", 1, {sd_41882, l_41895, Value(i2_41943), Value(z_41891)}, 2))}; invoke(t77552, NM(16), SITE(48254), t77553, uint32_t(1)); }); });
}
// sideOf 144346
Value f5053(Value o_42414) { Globals& G = *now_; 
if (({ Value t78085 = get(o_42414, NM(1518), SITE(48499)); !equal(t78085, ({ 0.0; undefined; })); })) {
{
Value A3_42427 = ({ Value t78086 = G.ART2_708; element(t78086, get(o_42414, NM(1518), SITE(48500))); });
return made(SHAPE(742), {Value(true), (truthy(({ const bool t78089 = !truthy(get(o_42414, NM(172), SITE(48503))); !t78089 ? Value(t78089) : ({ Value t78088 = G.SITS_650; element(t78088, get(o_42414, NM(1518), SITE(48504))); }); })) ? made(SHAPE(743), {get(o_42414, NM(1518), SITE(48501)), ({ Value t78087 = G.SITS_650; element(t78087, get(o_42414, NM(1518), SITE(48502))); })}) : null), (truthy(({ const Value t78092 = get(A3_42427, NM(361), SITE(48513)); !truthy(t78092) ? t78092 : Value(!truthy(get(o_42414, NM(172), SITE(48514)))); })) ? listed({made(SHAPE(744), {get(A3_42427, NM(361), SITE(48505)), ({ Obj* t78090 = object(7); copyInto(t78090, G.LEATHERS_727); t78090->put(NM(406), (truthy(get(A3_42427, NM(1531), SITE(48506))) ? TX(2690) : TX(2691))); t78090->put(NM(407), (truthy(get(A3_42427, NM(1531), SITE(48507))) ? TX(2692) : TX(2693))); t78090->put(NM(281), ({ const Value t78091 = get(A3_42427, NM(297), SITE(48508)); truthy(t78091) ? t78091 : (truthy(get(A3_42427, NM(1531), SITE(48510))) ? TX(355) : get(A3_42427, NM(1945), SITE(48509))); })); t78090->put(NM(198), TX(2694)); t78090->put(NM(284), TX(354)); t78090->put(NM(239), TX(376)); Value{t78090}; }), Value((truthy(get(A3_42427, NM(1531), SITE(48511))) ? 1.0 : 2.0)), Value(!!truthy(get(A3_42427, NM(298), SITE(48512))))})}) : null), Value((num(get(A3_42427, NM(394), SITE(48515))) * 100.0)), Value((({ Value t78093 = get(A3_42427, NM(166), SITE(48516)); (num(t78093) - num(get(A3_42427, NM(394), SITE(48517)))); }) * 100.0)), ({ const Value t78094 = get(A3_42427, NM(236), SITE(48518)); ({ const Value t78095[] = {Value(function(w5054, "", 1, {A3_42427}, 2))}; invoke(t78094, NM(16), SITE(48519), t78095, uint32_t(1)); }); }), get(A3_42427, NM(137), SITE(48520)), (truthy(get(A3_42427, NM(363), SITE(48531))) ? made(SHAPE(745), {get(A3_42427, NM(363), SITE(48521)), Value(!!truthy(get(o_42414, NM(172), SITE(48522)))), ({ const Value t78096 = Value(function(w5055, "", 1, {A3_42427}, 2)); ({ const Value t78097[] = {({ Obj* t78098 = object(2); copyInto(t78098, G.DRIVES_730); copyInto(t78098, (truthy(({ const Value t78100 = get(o_42414, NM(654), SITE(48526)); truthy(t78100) ? t78100 : get(A3_42427, NM(281), SITE(48527)); })) ? ({ const Value t78099[] = {get(o_42414, NM(1518), SITE(48523)), get(get(o_42414, NM(193), SITE(48524)), NM(186), SITE(48525))}; call(G.racer_729, undefined, t78099, uint32_t(2)); }) : Value(object()))); Value{t78098}; })}; call(t78096, undefined, t78097, uint32_t(1)); }); }), Value((truthy(({ const Value t78101 = get(A3_42427, NM(281), SITE(48528)); truthy(t78101) ? t78101 : get(o_42414, NM(654), SITE(48529)); })) ? 2.0 : 0.0)), Value(!!truthy(get(A3_42427, NM(298), SITE(48530))))}) : null), Value(function(w5056, "wing", 1, {A3_42427}, 2)), Value(function(w5057, "draw", 2, {o_42414, A3_42427}, 2))});
}
}
if (({ Value t78102 = get(o_42414, NM(1946), SITE(48532)); !equal(t78102, ({ 0.0; undefined; })); })) {
{
Value K3_42434 = ({ Value t78103 = get(o_42414, NM(83), SITE(48533)); f884(t78103, get(o_42414, NM(148), SITE(48534))); }); Value p2_42435 = ({ Value t78104 = get(K3_42434, NM(815), SITE(48535)); element(t78104, get(o_42414, NM(1946), SITE(48536))); }); double tail4_42436 = (truthy(get(o_42414, NM(1946), SITE(48540))) ? 0.0 : ({ Value t78106 = get(p2_42435, NM(158), SITE(48537)); (num(t78106) - ({ Value t78105 = get(K3_42434, NM(58), SITE(48538)); (num(t78105) - (num(get(K3_42434, NM(85), SITE(48539))) / 2.0)); })); })); Value all6_42437 = f5053(({ Obj* t78107 = object(3); copyInto(t78107, o_42414); t78107->put(NM(1946), ({ 0.0; undefined; })); t78107->put(NM(171), ({ Obj* t78108 = object(2); copyInto(t78108, get(o_42414, NM(171), SITE(48541))); t78108->put(NM(382), get(o_42414, NM(1946), SITE(48542))); Value{t78108}; })); Value{t78107}; }));
return made(SHAPE(746), {Value((({ Value t78109 = get(p2_42435, NM(166), SITE(48543)); (num(t78109) - num(get(p2_42435, NM(158), SITE(48544)))); }) * 100.0)), Value((num(get(p2_42435, NM(227), SITE(48545))) * 100.0)), Value(true), (truthy(get(o_42414, NM(1946), SITE(48547))) ? null : get(all6_42437, NM(426), SITE(48546))), ({ const Value t78110 = get(p2_42435, NM(4), SITE(48548)); ({ const Value t78111[] = {Value(function(w5059, "", 1, {p2_42435}, 2))}; invoke(t78110, NM(16), SITE(48549), t78111, uint32_t(1)); }); }), Value(function(w5060, "draw", 2, {Value(tail4_42436), all6_42437}, 2))});
}
}
Value K2_42415 = ({ Value t78112 = get(o_42414, NM(83), SITE(48550)); f884(t78112, get(o_42414, NM(148), SITE(48551))); }); double len3_42416 = (num(get(K2_42415, NM(85), SITE(48552))) * 100.0); double back6_42417 = ((num(get(K2_42415, NM(58), SITE(48553))) * 100.0) - (len3_42416 / 2.0)); Value axles_42418 = ({ const Value t78113 = get(K2_42415, NM(815), SITE(48554)); ({ const Value t78114[] = {Value(function(w5061, "", 2, {K2_42415, Value(back6_42417)}, 2))}; invoke(t78113, NM(206), SITE(48555), t78114, uint32_t(1)); }); });
Value p_42420 = ({ const Value t78115 = get(o_42414, NM(373), SITE(48556)); truthy(t78115) ? t78115 : TX(2051); });
Value wear5_42421 = ({ const Value t78121 = ({ Value t78117; t78117 = ({ const Value t78118 = get(o_42414, NM(171), SITE(48557)); if (t78118.none()) goto L78116; get(t78118, NM(785), SITE(48558)); }); L78116: t78117; }); truthy(t78121) ? t78121 : ({ Value t78120 = made(SHAPE(747), {made(SHAPE(748), {p_42420, TX(2695), TX(2696)}), made(SHAPE(749), {TX(2697), TX(2697), p_42420}), made(SHAPE(749), {TX(2697), TX(2697), TX(2698)}), made(SHAPE(750), {({ const Value t78119 = get(o_42414, NM(1950), SITE(48559)); truthy(t78119) ? t78119 : p_42420; }), TX(2699), TX(2700), TX(2701)})}); element(t78120, get(o_42414, NM(83), SITE(48560))); }); });
Value n3_42422 = ({ const Value t78123 = ({ Arr* t78122 = array(1); spread(t78122, p_42420); Value{t78122}; }); ({ const Value t78124[] = {Value(function(w5065, "", 2, {}, 2)), Value(0.0)}; invoke(t78123, NM(132), SITE(48561), t78124, uint32_t(2)); }); }); Value coat3_42423 = ({ Value t78125 = listed({TX(2702), TX(2703), TX(2704), TX(2705), TX(2706)}); element(t78125, Jmod(num(n3_42422), 5.0)); }); Value sits2_42424 = (equal(get(o_42414, NM(83), SITE(48564)), TX(265)) ? made(SHAPE(751), {({ const Value t78126[] = {Value((-0.18)), Value(1.0)}; call(G.steers_1647, undefined, t78126, uint32_t(2)); }), Value(!!truthy(({ Value t78128; t78128 = ({ const Value t78129 = get(o_42414, NM(171), SITE(48562)); if (t78129.none()) goto L78127; get(t78129, NM(172), SITE(48563)); }); L78127: t78128; }))), Value(0.0), made(SHAPE(752), {coat3_42423, TX(2707), TX(2707), TX(2707), (truthy(Jmod(num(n3_42422), 3.0)) ? TX(2707) : TX(686)), ({ Value t78130 = listed({TX(2708), TX(2709), TX(2710)}); element(t78130, Jmod(num(n3_42422), 3.0)); })})}) : null); Value riders_42425 = ({ const Value t78140 = ({ const bool t78139 = !truthy(({ Value t78132; t78132 = ({ const Value t78133 = get(o_42414, NM(171), SITE(48565)); if (t78133.none()) goto L78131; get(t78133, NM(172), SITE(48566)); }); L78131: t78132; })); !t78139 ? Value(t78139) : ({ Value t78135; t78135 = ({ const Value t78137 = ({ const Value t78136[] = {get(o_42414, NM(83), SITE(48567)), get(o_42414, NM(148), SITE(48568))}; call(G.company_1653, undefined, t78136, uint32_t(2)); }); if (t78137.none()) goto L78134; ({ const Value t78138[] = {Value(function(w5066, "", 1, {n3_42422, o_42414}, 2))}; invoke(t78137, NM(16), SITE(48569), t78138, uint32_t(1)); }); }); L78134: t78135; }); }); truthy(t78140) ? t78140 : null; });
Value who3_42426 = ({ const bool t78145 = (!truthy(({ Value t78142; t78142 = ({ const Value t78143 = get(o_42414, NM(171), SITE(48570)); if (t78143.none()) goto L78141; get(t78143, NM(172), SITE(48571)); }); L78141: t78142; })) && !truthy(get(o_42414, NM(1946), SITE(48572)))); !t78145 ? Value(t78145) : ({ const Value t78144[] = {element(get(K2_42415, NM(815), SITE(48573)), 0.0), get(o_42414, NM(83), SITE(48574))}; call(G.sitter_1688, undefined, t78144, uint32_t(2)); }); });
return made(SHAPE(753), {Value(len3_42416), axles_42418, sits2_42424, riders_42425, (truthy(({ Value t78151; t78151 = ({ const Value t78152 = who3_42426; if (t78152.none()) goto L78150; get(t78152, NM(857), SITE(48577)); }); L78150: t78151; })) ? ({ Obj* t78146 = object(2); copyInto(t78146, who3_42426); t78146->put(NM(271), ({ Value t78148; t78148 = ({ const Value t78149 = get(o_42414, NM(171), SITE(48575)); if (t78149.none()) goto L78147; get(t78149, NM(1520), SITE(48576)); }); L78147: t78148; })); Value{t78146}; }) : null), Value(back6_42417), Value((num(get(K2_42415, NM(227), SITE(48578))) * 100.0)), get(element(get(K2_42415, NM(815), SITE(48579)), 0.0), NM(162), SITE(48580)), Value(function(w5067, "draw", 2, {o_42414, sits2_42424, riders_42425, wear5_42421, p_42420, K2_42415}, 2))});
}
// function 144364
Value w5062(const Call& c) { (void)c;   const Value n4_42442 = c.fn->held_()[0]; const Value K2_42415 = c.fn->held_()[1]; const double back6_42417 = num(c.fn->held_()[2]);  Value w_42443 = c[0]; 
return made(SHAPE(754), {Value(((num(({ Value t78173 = (truthy(n4_42442) ? element(get(element(get(K2_42415, NM(815), SITE(48616)), 0.0), NM(418), SITE(48617)), 0.0) : Value(0.0)); add(t78173, element(w_42443, 0.0)); })) * 100.0) - back6_42417)), Value((num(element(w_42443, 1.0)) * 100.0))});
}
// tone 144372
Value w5068(const Call& c) { (void)c;     Value q2_42458 = c[0]; 
return q2_42458;
}
// slim4 144758
Value f5128(double x_42841, Value y_42842, Value z_42843, Value E2_42526) { Globals& G = *now_; 
Value g_42844 = get(E2_42526, NM(1942), SITE(49299));
if ((!truthy(g_42844) || less(z_42843, element(({ const Value t79363 = get(g_42844, NM(81), SITE(49300)); ({ const Value t79364[] = {Value((-1.0))}; invoke(t79363, NM(81), SITE(49301), t79364, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_42841);
}
double f3_42845 = ({ Value t79369 = ({ const Value t79365[] = {g_42844, y_42842}; call(G.round12_4759, undefined, t79365, uint32_t(2)); }); (num(t79369) * num(({ const Value t79366[] = {Value(((num(element(({ const Value t79367 = get(g_42844, NM(81), SITE(49302)); ({ const Value t79368[] = {Value((-1.0))}; invoke(t79367, NM(81), SITE(49303), t79368, uint32_t(1)); }); }), 0.0)) - num(z_42843)) / 14.0))}; call(G.clamp4_264, undefined, t79366, uint32_t(1)); }))); });
return (truthy(f3_42845) ? ({ const Value t79370[] = {Value(x_42841), Value(Jmin(x_42841, num(({ const Value t79371[] = {get(g_42844, NM(81), SITE(49304)), z_42843}; call(G.line6_4763, undefined, t79371, uint32_t(2)); })))), Value(f3_42845)}; call(G.mix3_265, undefined, t79370, uint32_t(3)); }) : Value(x_42841));
}
// edge8 144917
Value f5172(Value z_42999, Value n3_42799, Value us_42987, Value kind3_42811, Value Hd_42562, double zH_42564, Value own9_42536, Value bay4_42788, Value skin4_42810, Value O2_42782, Value len3_42541, Box* topH_42578, Value base11_42786, Value E2_42526, Box* hem_42792, Value roof6_42787) { 
double i_43000 = 0.0;
while ((({ double t79650 = i_43000; (t79650 < (num(n3_42799) - 2.0)); }) && less(element(us_42987, (i_43000 + 1.0)), z_42999, 0))) {
(i_43000 = (i_43000 + 1.0));
}
return (truthy(({ const Value t79657 = ({ const Value t79654 = ({ const bool t79651 = less(z_42999, element(us_42987, 0.0), 0); t79651 ? Value(t79651) : element(kind3_42811, i_43000); }); truthy(t79654) ? t79654 : ({ const Value t79653 = ({ const Value t79652 = Hd_42562; !truthy(t79652) ? t79652 : Value(less(z_42999, Value(zH_42564), 1)); }); !truthy(t79653) ? t79653 : Value(!truthy(own9_42536)); }); }); truthy(t79657) ? t79657 : ({ const Value t79656 = ({ const Value t79655 = bay4_42788; !truthy(t79655) ? t79655 : Value(less(z_42999, Value((num(element(bay4_42788, 0.0)) - 2.0)), 1)); }); !truthy(t79656) ? t79656 : Value(less(z_42999, element(bay4_42788, 1.0), 0)); }); })) ? null : Value(f5170(z_42999, skin4_42810, O2_42782, len3_42541, topH_42578, base11_42786, E2_42526, hem_42792, roof6_42787, bay4_42788)));
}
Value w5172(const Call& c) { (void)c; const Value n3_42799 = c.fn->held_()[0]; const Value us_42987 = c.fn->held_()[1]; const Value kind3_42811 = c.fn->held_()[2]; const Value Hd_42562 = c.fn->held_()[3]; const double zH_42564 = num(c.fn->held_()[4]); const Value own9_42536 = c.fn->held_()[5]; const Value bay4_42788 = c.fn->held_()[6]; const Value skin4_42810 = c.fn->held_()[7]; const Value O2_42782 = c.fn->held_()[8]; const Value len3_42541 = c.fn->held_()[9]; Box* topH_42578 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base11_42786 = c.fn->held_()[11]; const Value E2_42526 = c.fn->held_()[12]; Box* hem_42792 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof6_42787 = c.fn->held_()[14]; return Value(f5172(c[0], n3_42799, us_42987, kind3_42811, Hd_42562, zH_42564, own9_42536, bay4_42788, skin4_42810, O2_42782, len3_42541, topH_42578, base11_42786, E2_42526, hem_42792, roof6_42787)); }
// plain_ 145034
Value f5202(Value q2_43168, Value put7_42583, Value V5_42582, Value len3_42541) { 
for (Walk t79771(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79771.next();) { Value e_43169 = t79771.now();
(void)({ Value t79772 = element(element(q2_43168, e_43169), 0.0); Value t79773 = listed({Value(0.0), Value(0.0)}); f5117(t79772, t79773, Value(1.0), Value(0.0), element(element(q2_43168, e_43169), 1.0), V5_42582, len3_42541); });
}
return undefined;
}
// lit8 148533
Value f5326(Value v_44037, Value k_44035) { 
return ({ const Value t80802 = v_44037; ({ const Value t80803[] = {Value(function(w5327, "", 2, {k_44035}, 2))}; invoke(t80802, NM(16), SITE(50169), t80803, uint32_t(1)); }); });
}
// Y 148729
Value f5342(Value d_44120, Value G23_44110, double F6_44111, Value R6_44103, double h4_44112) { Globals& G = *now_; 
return ({ Value t81124 = get(G23_44110, NM(8), SITE(50435)); add(t81124, Value(((F6_44111 * (num(({ const Value t81123[] = {R6_44103, get(R6_44103, NM(8), SITE(50436)), d_44120}; call(G.lay4_4948, undefined, t81123, uint32_t(3)); })) - h4_44112)) / num(d_44120)))); });
}
Value w5342(const Call& c) { (void)c; const Value G23_44110 = c.fn->held_()[0]; const double F6_44111 = num(c.fn->held_()[1]); const Value R6_44103 = c.fn->held_()[2]; const double h4_44112 = num(c.fn->held_()[3]); return Value(f5342(c[0], G23_44110, F6_44111, R6_44103, h4_44112)); }
// bar4 148770
Value f5345(Value Z7_44147, Value H7_44148, double a2_44149, Value b_44150, Value Y_44115, Value x_44101, Value X_44114, Value G23_44110, double F6_44111, Value R6_44103, double h4_44112, double hand7_44106, double off3_44113) { 
double n3_44151 = (((num(b_44150) - a2_44149) > 9.0) ? 3.0 : 1.0);
{ double i_44152 = 0.0;
for (; (i_44152 < n3_44151); (i_44152 = (i_44152 + 1.0))) {
{
double p_44153 = (a2_44149 * ({ double t81129 = (num(b_44150) / a2_44149); Jpow(t81129, (i_44152 / n3_44151)); })); double q2_44154 = (a2_44149 * ({ double t81130 = (num(b_44150) / a2_44149); Jpow(t81130, ((i_44152 + 1.0) / n3_44151)); })); Value y02_44155 = f5342(Value(p_44153), G23_44110, F6_44111, R6_44103, h4_44112); Value y12_44156 = f5342(Value(q2_44154), G23_44110, F6_44111, R6_44103, h4_44112);
(void)({ const Value t81131 = x_44101; ({ const Value t81132[] = {f5341(Value((num(Z7_44147) - num(H7_44148))), Value(p_44153), G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113), y02_44155}; invoke(t81131, NM(326), SITE(50437), t81132, uint32_t(2)); }); });
(void)({ const Value t81133 = x_44101; ({ const Value t81134[] = {f5341(add(Z7_44147, H7_44148), Value(p_44153), G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113), y02_44155}; invoke(t81133, NM(276), SITE(50438), t81134, uint32_t(2)); }); });
(void)({ const Value t81135 = x_44101; ({ const Value t81136[] = {f5341(add(Z7_44147, H7_44148), Value(q2_44154), G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113), y12_44156}; invoke(t81135, NM(276), SITE(50439), t81136, uint32_t(2)); }); });
(void)({ const Value t81137 = x_44101; ({ const Value t81138[] = {f5341(Value((num(Z7_44147) - num(H7_44148))), Value(q2_44154), G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113), y12_44156}; invoke(t81137, NM(276), SITE(50440), t81138, uint32_t(2)); }); });
(void)({ const Value t81139 = x_44101; invoke(t81139, NM(277), SITE(50441), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 155997
Value w5405(const Call& c) { (void)c;     Value g2_44636 = c[0]; 
return lengthOf(get(g2_44636, NM(1516), SITE(51074)), SITE(51075));
}
// withShort 156576
Value f5421(Value c2_44718) { 
if (truthy(({ const Value t82309 = ({ const bool t82308 = !truthy(get(c2_44718, NM(1458), SITE(51195))); t82308 ? Value(t82308) : element(get(c2_44718, NM(1458), SITE(51196)), 5.0); }); truthy(t82309) ? t82309 : Value(!truthy(get(c2_44718, NM(1198), SITE(51197)))); }))) {
return c2_44718;
}
Value g_44719 = get(c2_44718, NM(1198), SITE(51198)); double M7_44720 = 100.584; double et_44722 = ({ double t82310 = f5422(M7_44720, g_44719); (t82310 - f5422(0.305, g_44719)); });
if (!(et_44722 > 0.0)) {
return c2_44718;
}
(void)({ Value t82319 = get(c2_44718, NM(1458), SITE(51204)); ({ const Value t82318 = made(SHAPE(797), {Value(num(({ const Value t82311 = Value(et_44722); ({ const Value t82312[] = {Value(3.0)}; invoke(t82311, NM(437), SITE(51199), t82312, uint32_t(1)); }); }))), Value(num(({ const Value t82314 = Value(((((M7_44720 + 6.0) - (M7_44720 - 14.0)) / ({ double t82313 = f5422((M7_44720 + 6.0), g_44719); (t82313 - f5422((M7_44720 - 14.0), g_44719)); })) * 3.6)); ({ const Value t82315[] = {Value(1.0)}; invoke(t82314, NM(437), SITE(51200), t82315, uint32_t(1)); }); }))), Value(num(({ const Value t82316 = Value((num(get(element(get(c2_44718, NM(1458), SITE(51201)), 0.0), NM(1439), SITE(51202))) * 0.55)); ({ const Value t82317[] = {Value(2.0)}; invoke(t82316, NM(437), SITE(51203), t82317, uint32_t(1)); }); }))), Value(200.0)}); put(t82319, Value(5.0), t82318); t82318; }); });
return c2_44718;
}
Value w5421(const Call& c) { (void)c;  return Value(f5421(c[0])); }
// function 156579
Value w5423(const Call& c) { (void)c;   const double d_44723 = num(c.fn->held_()[0]);  Value p_44725 = c[0]; 
return Value(less(p_44725, Value(d_44723), 3));
}
// planOf 157853
Value f5452(Value q2_45051, Value course2_45052, Value g_45053, Value b_45054, Value kg_45055, Value mu_45056, Value out10_45057) { Globals& G = *now_; if (missing(g_45053)) g_45053 = Value(1.0); if (missing(b_45054)) b_45054 = Value(0.92); if (missing(kg_45055)) kg_45055 = get(q2_45051, NM(2011), SITE(51647)); if (missing(mu_45056)) mu_45056 = Value(1.0); if (missing(out10_45057)) out10_45057 = ({ const Value t82953[] = {add(get(course2_45052, NM(126), SITE(51648)), Value(1.0))}; construct(global(NM(205), SITE(51649)), t82953, uint32_t(1)); }); 
Value n3_45058 = get(course2_45052, NM(126), SITE(51650)); Value h4_45059 = get(course2_45052, NM(655), SITE(51651));
{ double k_45060 = 0.0;
for (; less(Value(k_45060), n3_45058, 2); (k_45060 = (k_45060 + 1.0))) {
{
Value s2_45061 = ({ Value t82955 = get(course2_45052, NM(2074), SITE(51652)); element(t82955, k_45060); });
double v_45062 = 99.0;
if (less(s2_45061, Value(200.0), 0)) {
{
double u_45063 = ({ double t82956 = (num(s2_45061) * num(s2_45061)); (t82956 / G.G21_5265); });
double a2_45064 = (((num(({ const Value t82957[] = {q2_45051}; call(G.acrossOf_5275, undefined, t82957, uint32_t(1)); })) * num(mu_45056)) * num(g_45053)) * num(g_45053)); double d_45065 = ({ double t82958 = ((a2_45064 * 0.5) * num(get(q2_45051, NM(1004), SITE(51653)))); (t82958 / (num(kg_45055) * G.G21_5265)); }); double e_45066 = (1.0 - (u_45063 * d_45065));
(void)(v_45062 = ((e_45066 > 0.05) ? std::sqrt(((u_45063 * a2_45064) / e_45066)) : 199.0));
}
} else {
(void)(v_45062 = 199.0);
}
(void)({ double t82960 = k_45060; ({ const double t82959 = v_45062; put(out10_45057, Value(t82960), Value(t82959)); t82959; }); });
}
} }
{ double k_45067 = (num(n3_45058) - 1.0);
for (; (k_45067 >= 0.0); (k_45067 = (k_45067 - 1.0))) {
{
Value v_45068 = element(out10_45057, (k_45067 + 1.0));
if (less(v_45068, Value(198.0), 0)) {
{
double w_45069 = Jmin(1.0, ({ double t82963 = (((num(g_45053) * num(g_45053)) * num(v_45068)) * num(v_45068)); (t82963 / ({ Value t82962 = element(out10_45057, k_45067); (num(t82962) * num(element(out10_45057, k_45067))); })); }));
(void)({ double t82972 = k_45067; ({ const double t82971 = ({ Value t82970 = element(out10_45057, k_45067); Jmin(num(t82970), std::sqrt(({ double t82969 = (num(v_45068) * num(v_45068)); (t82969 + ({ double t82968 = (2.0 * num(h4_45059)); (t82968 * Jmax(0.0, ({ double t82967 = ((num(b_45054) * num(({ const Value t82964[] = {q2_45051, v_45068, mu_45056, kg_45055}; call(G.stopOf_5277, undefined, t82964, uint32_t(4)); }))) * std::sqrt((1.0 - (w_45069 * w_45069)))); (t82967 + ({ double t82966 = G.G21_5265; (t82966 * num(({ Value t82965 = get(course2_45052, NM(648), SITE(51654)); element(t82965, k_45067); }))); })); }))); })); }))); }); put(out10_45057, Value(t82972), Value(t82971)); t82971; }); });
}
}
}
} }
return out10_45057;
}
// absorb 160334
double f5459(double f3_45128, Value T6_45129, Value hum2_45130) { if (missing(T6_45129)) T6_45129 = Value(15.0); if (missing(hum2_45130)) hum2_45130 = Value(65.0); 
Value K2_45131 = add(T6_45129, Value(273.15)); double r4_45132 = (num(K2_45131) / 293.15); double sat_45133 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K2_45131)), 1.261)) + 4.6151)); double h4_45134 = (num(hum2_45130) * sat_45133); double fO_45135 = (24.0 + (((40400.0 * h4_45134) * (0.02 + h4_45134)) / (0.391 + h4_45134))); double fN_45136 = (Jpow(r4_45132, (-0.5)) * (9.0 + ((280.0 * h4_45134) * std::exp(((-4.17) * (Jpow(r4_45132, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_45128) * f3_45128) * ((1.84e-11 * std::sqrt(r4_45132)) + (Jpow(r4_45132, (-2.5)) * ({ double t83065 = ((0.01275 * std::exp(((-2239.1) / num(K2_45131)))) / (fO_45135 + ((f3_45128 * f3_45128) / fO_45135))); (t83065 + ((0.1068 * std::exp(((-3352.0) / num(K2_45131)))) / (fN_45136 + ((f3_45128 * f3_45128) / fN_45136)))); }))));
}
// function 165065
Value w5480(const Call& c) { (void)c;     Value q2_45236 = c[0]; 
return Value(!truthy(get(q2_45236, NM(1072), SITE(51956))));
}
// P15 165541
Value f5524(Value l_45499) { 
return ({ const Value t83762 = ({ const Value t83760 = l_45499; ({ const Value t83761[] = {Value(function(w5525, "", 1, {}, 2))}; invoke(t83760, NM(16), SITE(52364), t83761, uint32_t(1)); }); }); ({ const Value t83763[] = {TX(67)}; invoke(t83762, NM(17), SITE(52365), t83763, uint32_t(1)); }); });
}
// page4 171855
Value f5581(Value s2_45816, Value arg_45817, Box* own9_45650, Value K2_45636, Box* ours3_45660, Box* cap5_45667, Box* sec7_45672, Box* par_45673, Box* ch2_45656, Box* go4_45657, Box* money2_45669, Box* stamp3_45649, Box* low9_45668, Box* HANDS3_45638, Box* ready7_45651, Box* cond2_45658, Box* round53_45670, Box* clamp66_45671, Box* needs2_45674, Box* GEAR2_45640, Box* die2_45655) { Globals& G = *now_; 
const Value t84365 = listOf(({ const Value t84363 = Value(toStr(arg_45817)); ({ const Value t84364[] = {TX(115)}; invoke(t84363, NM(20), SITE(52980), t84364, uint32_t(1)); }); })); Value id_45818 = element(t84365, 0.0); Value key7_45819 = element(t84365, 1.0); Value c2_45820 = ({ const Value t84366[] = {s2_45816, id_45818}; call(own9_45650->v, undefined, t84366, uint32_t(2)); });
if (!truthy(c2_45820)) {
return null;
}
Value base11_45821 = made(SHAPE(849), {TX(1566), Value(1.0), get(c2_45820, NM(532), SITE(52981)), ({ const Value t84367 = K2_45636; ({ const Value t84368[] = {c2_45820}; invoke(t84367, NM(2187), SITE(52982), t84368, uint32_t(1)); }); }), listed({TX(609), get(c2_45820, NM(80), SITE(52983))}), TX(3087), ({ const Value t84369[] = {get(c2_45820, NM(532), SITE(52984))}; call(ours3_45660->v, undefined, t84369, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t84373 = get(c2_45820, NM(692), SITE(52985)); !truthy(t84373) ? t84373 : Value(equal(({ Value t84371; t84371 = ({ const Value t84372 = get(c2_45820, NM(2148), SITE(52986)); if (t84372.none()) goto L84370; get(t84372, NM(603), SITE(52987)); }); L84370: t84371; }), TX(3020))); }))) {
return f5592(s2_45816, c2_45820, base11_45821, stamp3_45649, ch2_45656, low9_45668, HANDS3_45638, sec7_45672, par_45673, round53_45670, money2_45669, clamp66_45671);
}
if (truthy(({ const Value t84377 = ({ const Value t84375 = ({ const Value t84374 = key7_45819; !truthy(t84374) ? t84374 : element(G.KITS_130, key7_45819); }); !truthy(t84375) ? t84375 : element(f5605(s2_45816), key7_45819); }); !truthy(t84377) ? t84377 : Value(({ Value t84376 = get(c2_45820, NM(532), SITE(52988)); equal(t84376, get(element(G.KITS_130, key7_45819), NM(6), SITE(52989))); })); }))) {
return f5586(s2_45816, c2_45820, key7_45819, base11_45821, ready7_45651, ch2_45656, cap5_45667, cond2_45658, ours3_45660, sec7_45672, par_45673, money2_45669, stamp3_45649, needs2_45674, K2_45636, GEAR2_45640);
}
if (truthy(({ const Value t84379 = ({ const Value t84378 = key7_45819; !truthy(t84378) ? t84378 : element(G.DOOMED_131, key7_45819); }); !truthy(t84379) ? t84379 : Value(equal(f5613(s2_45816, c2_45820, die2_45655), key7_45819)); }))) {
return f5596(s2_45816, c2_45820, key7_45819, base11_45821, HANDS3_45638, ch2_45656, stamp3_45649);
}
if (truthy(({ const Value t84381 = ({ const Value t84380 = get(c2_45820, NM(584), SITE(52990)); !truthy(t84380) ? t84380 : get(c2_45820, NM(692), SITE(52991)); }); !truthy(t84381) ? t84381 : Value(!truthy(get(c2_45820, NM(2161), SITE(52992)))); }))) {
{
Value k_45825 = get(get(c2_45820, NM(692), SITE(52993)), NM(152), SITE(52994));
return ({ Obj* t84382 = object(4); copyInto(t84382, base11_45821); t84382->put(NM(39), glue({({ const Value t84383[] = {get(element(G.KITS_130, k_45825), NM(594), SITE(52995))}; call(cap5_45667->v, undefined, t84383, uint32_t(1)); }), TX(3090), ({ const Value t84384[] = {get(element(G.KITS_130, k_45825), NM(1313), SITE(52996))}; call(cap5_45667->v, undefined, t84384, uint32_t(1)); }), TX(3091)})); t84382->put(NM(1998), listed({listed({TX(3092), glue({({ const Value t84385[] = {({ const Value t84386[] = {get(element(G.KITS_130, k_45825), NM(6), SITE(52997))}; call(par_45673->v, undefined, t84386, uint32_t(1)); })}; call(sec7_45672->v, undefined, t84385, uint32_t(1)); }), TX(2838)})}), listed({TX(3093), glue({({ const Value t84387[] = {({ const Value t84388[] = {get(c2_45820, NM(532), SITE(52998))}; call(par_45673->v, undefined, t84388, uint32_t(1)); })}; call(sec7_45672->v, undefined, t84387, uint32_t(1)); }), TX(2838)})})})); t84382->put(NM(2186), listed({made(SHAPE(850), {TX(3094), TX(3095), listed({({ const Value t84389[] = {TX(3096), listed({TX(3097), get(c2_45820, NM(80), SITE(52999))}), made(SHAPE(851), {Value(G.GASKETS_5687), Value(3.0), Value(1.0), glue({({ const Value t84390[] = {get(element(G.KITS_130, k_45825), NM(594), SITE(53000))}; call(cap5_45667->v, undefined, t84390, uint32_t(1)); }), TX(3098)}), (!truthy(f5602(s2_45816, c2_45820, stamp3_45649)) ? TX(3086) : (truthy(get(c2_45820, NM(2189), SITE(53002))) ? TX(3099) : (less(lengthOf(f5598(s2_45816), SITE(53001)), Value(1.0), 1) ? TX(3100) : TX(2))))})}; call(ch2_45656->v, undefined, t84389, uint32_t(3)); })})})})); Value{t84382}; });
}
}
Value l_45822 = ({ const Value t84393 = ({ const Value t84391 = global(NM(50), SITE(53003)); ({ const Value t84392[] = {G.KITS_130}; invoke(t84391, NM(112), SITE(53004), t84392, uint32_t(1)); }); }); ({ const Value t84394[] = {Value(function(w5582, "", 1, {c2_45820}, 2))}; invoke(t84393, NM(70), SITE(53005), t84394, uint32_t(1)); }); }); Value g_45823 = get(base11_45821, NM(2186), SITE(53006)); Value d_45824 = f5613(s2_45816, c2_45820, die2_45655);
for (Walk t84395(l_45822); t84395.next();) { Value k_45827 = t84395.now();
if (truthy(element(f5605(s2_45816), k_45827))) {
{
Value q2_45828 = element(G.KITS_130, k_45827); Value from4_45829 = ({ const Value t84400 = ({ const Value t84398 = ({ const Value t84396 = global(NM(50), SITE(53007)); ({ const Value t84397[] = {get(q2_45828, NM(123), SITE(53008))}; invoke(t84396, NM(1419), SITE(53009), t84397, uint32_t(1)); }); }); ({ const Value t84399[] = {Value(function(w5583, "", 1, {}, 2))}; invoke(t84398, NM(70), SITE(53010), t84399, uint32_t(1)); }); }); ({ const Value t84401[] = {Value(function(w5584, "", 1, {}, 2))}; invoke(t84400, NM(16), SITE(53011), t84401, uint32_t(1)); }); });
(void)({ const Value t84402 = g_45823; ({ const Value t84403[] = {made(SHAPE(850), {get(q2_45828, NM(91), SITE(53012)), get(q2_45828, NM(39), SITE(53013)), listed({({ const Value t84404[] = {TX(3101), listed({TX(1566), glue({get(c2_45820, NM(80), SITE(53014)), TX(115), k_45827})}), made(SHAPE(852), {glue({TX(3102), f5660(({ const Value t84405[] = {k_45827}; call(G.eveningsOf_5690, undefined, t84405, uint32_t(1)); })), TX(3103), ({ const Value t84406[] = {({ Value t84410 = ({ const Value t84407[] = {k_45827}; call(G.partsOf2_5689, undefined, t84407, uint32_t(1)); }); add(t84410, ({ const Value t84408 = global(NM(14), SITE(53015)); ({ Arr* t84409 = array(1); spread(t84409, from4_45829); const Value t84409r = invoke(t84408, NM(134), SITE(53016), t84409->a, uint32_t(t84409->n)); keep(t84409); t84409r; }); })); })}; call(money2_45669->v, undefined, t84406, uint32_t(1)); }), TX(3104), ({ const Value t84411[] = {({ Value t84415 = ({ const Value t84412[] = {k_45827}; call(G.partsOf2_5689, undefined, t84412, uint32_t(1)); }); add(t84415, ({ const Value t84413 = global(NM(14), SITE(53017)); ({ Arr* t84414 = array(1); spread(t84414, from4_45829); const Value t84414r = invoke(t84413, NM(130), SITE(53018), t84414->a, uint32_t(t84414->n)); keep(t84414); t84414r; }); })); })}; call(money2_45669->v, undefined, t84411, uint32_t(1)); }), TX(2884)})})}; call(go4_45657->v, undefined, t84404, uint32_t(3)); })})})}; invoke(t84402, NM(2), SITE(53019), t84403, uint32_t(1)); }); });
}
}
}
if (truthy(d_45824)) {
{
Value D11_45832 = element(G.DOOMED_131, d_45824); Value x_45833 = get(get(s2_45816, NM(2158), SITE(53020)), NM(2161), SITE(53021)); bool struck_45834 = (!!truthy(x_45833) && !equal(get(x_45833, NM(1621), SITE(53022)), TX(191)));
(void)({ const Value t84416 = g_45823; ({ const Value t84417[] = {made(SHAPE(853), {get(D11_45832, NM(91), SITE(53023)), Value(struck_45834), (struck_45834 ? TX(3105) : get(D11_45832, NM(751), SITE(53024))), listed({({ const Value t84418[] = {(struck_45834 ? TX(3106) : TX(3107)), listed({TX(1566), glue({get(c2_45820, NM(80), SITE(53025)), TX(115), d_45824})})}; call(go4_45657->v, undefined, t84418, uint32_t(2)); })})})}; invoke(t84416, NM(2), SITE(53026), t84417, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t84419 = l_45822; ({ const Value t84420[] = {Value(function(w5585, "", 1, {s2_45816}, 2))}; invoke(t84419, NM(73), SITE(53027), t84420, uint32_t(1)); }); }))) {
(void)({ const Value t84421 = g_45823; ({ const Value t84422[] = {made(SHAPE(850), {(truthy(({ const Value t84423 = f5605(s2_45816); !truthy(t84423) ? t84423 : lengthOf(g_45823, SITE(53028)); })) ? TX(3108) : TX(3109)), TX(3110), listed({({ const Value t84424[] = {TX(3111), listed({TX(3112), get(c2_45820, NM(80), SITE(53029))}), made(SHAPE(854), {Value(1.0), TX(3113)})}; call(ch2_45656->v, undefined, t84424, uint32_t(3)); })})})}; invoke(t84421, NM(2), SITE(53030), t84422, uint32_t(1)); }); });
}
return ({ Obj* t84425 = object(2); copyInto(t84425, base11_45821); t84425->put(NM(39), (truthy(lengthOf(g_45823, SITE(53031))) ? TX(3114) : TX(3115))); Value{t84425}; });
}
Value w5581(const Call& c) { (void)c; Box* own9_45650 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_45636 = c.fn->held_()[1]; Box* ours3_45660 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap5_45667 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_45672 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_45673 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_45656 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_45657 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_45669 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_45668 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS3_45638 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_45651 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_45658 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45670 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp66_45671 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_45674 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_45640 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_45655 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5581(c[0], c[1], own9_45650, K2_45636, ours3_45660, cap5_45667, sec7_45672, par_45673, ch2_45656, go4_45657, money2_45669, stamp3_45649, low9_45668, HANDS3_45638, ready7_45651, cond2_45658, round53_45670, clamp66_45671, needs2_45674, GEAR2_45640, die2_45655)); }
// function 171875
Value w5585(const Call& c) { (void)c;   const Value s2_45816 = c.fn->held_()[0];  Value k_45835 = c[0]; 
return Value((!truthy(element(f5605(s2_45816), k_45835)) && f5606(s2_45816, k_45835)));
}
// function 171467
Value w5609(const Call& c) { (void)c;     Value x_45898 = c[0]; 
return get(x_45898, NM(400), SITE(53236));
}
// hands2 171477
Value f5618(Value x_45918) { 
return ({ Arr* t84628 = array(3); t84628->push(TX(3155)); t84628->push(TX(3159)); spread(t84628, (truthy(({ const Value t84629 = listed({TX(178), TX(3183)}); ({ const Value t84630[] = {get(x_45918, NM(1946), SITE(53273))}; invoke(t84629, NM(443), SITE(53274), t84630, uint32_t(1)); }); })) ? listed({TX(3160)}) : Value(array()))); Value{t84628}; });
}
// buildable 171538
Value f5624(Value s2_45927, Value c2_45928, Value k_45929, Value need3_45646, Box* stamp3_45649) { Globals& G = *now_; 
Value q2_45930 = element(G.KITS_130, k_45929);
(void)({ const Value t84647[] = {({ const Value t84648 = q2_45930; !truthy(t84648) ? t84648 : element(f5605(s2_45927), k_45929); }), TX(3184)}; call(need3_45646, undefined, t84647, uint32_t(2)); });
(void)({ const Value t84649[] = {({ const Value t84652 = ({ const Value t84651 = c2_45928; !truthy(t84651) ? t84651 : Value(({ Value t84650 = get(c2_45928, NM(532), SITE(53294)); equal(t84650, get(q2_45930, NM(6), SITE(53295))); })); }); !truthy(t84652) ? t84652 : Value(!truthy(get(c2_45928, NM(584), SITE(53296)))); }), TX(3185)}; call(need3_45646, undefined, t84649, uint32_t(2)); });
(void)({ const Value t84653[] = {f5602(s2_45927, c2_45928, stamp3_45649), TX(3086)}; call(need3_45646, undefined, t84653, uint32_t(2)); });
return q2_45930;
}
// step 171614
Value w5638(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45675 = c.fn->held_()[0]; Box* own9_45650 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45646 = c.fn->held_()[2]; Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45644 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45643 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45636 = c.fn->held_()[6]; Box* note2_45642 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_45662 = c.fn->held_()[8]; const Value hit3_45652 = c.fn->held_()[9]; const Value did_45700 = c.fn->held_()[10]; Box* HANDS3_45638 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_45678 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp66_45671 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45670 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap5_45667 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_45661 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_45677 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_45697 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known5_45647 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_45679 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_45696 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_45966 = c[0]; Value id_45967 = c[1]; Value step5_45968 = c[2]; Value who3_45969 = c[3]; 
(void)({ const Value t84774[] = {s2_45966}; call(free4_45675, undefined, t84774, uint32_t(1)); });
Value c2_45970 = ({ const Value t84775[] = {s2_45966, id_45967}; call(own9_45650->v, undefined, t84775, uint32_t(2)); }); Value x_45971 = ({ const Value t84779 = ({ Value t84777; t84777 = ({ const Value t84778 = c2_45970; if (t84778.none()) goto L84776; get(t84778, NM(692), SITE(53391)); }); L84776: t84777; }); !truthy(t84779) ? t84779 : f5603(c2_45970); });
(void)({ const Value t84780[] = {({ const Value t84787 = ({ const Value t84783 = x_45971; !truthy(t84783) ? t84783 : Value(({ Value t84782 = get(c2_45970, NM(143), SITE(53392)); less(t84782, ({ const Value t84781[] = {s2_45966}; call(stamp3_45649->v, undefined, t84781, uint32_t(1)); }), 2); })); }); !truthy(t84787) ? t84787 : Value(equal(({ Value t84785; t84785 = ({ const Value t84786 = get(c2_45970, NM(2148), SITE(53393)); if (t84786.none()) goto L84784; get(t84786, NM(603), SITE(53394)); }); L84784: t84785; }), TX(3020))); }), TX(3086)}; call(need3_45646, undefined, t84780, uint32_t(2)); });
(void)({ const Value t84788[] = {Value(!truthy(get(get(c2_45970, NM(2148), SITE(53395)), NM(12), SITE(53396)))), TX(3201)}; call(need3_45646, undefined, t84788, uint32_t(2)); });
(void)({ const Value t84789[] = {Value(equal(get(x_45971, NM(80), SITE(53397)), step5_45968)), TX(3202)}; call(need3_45646, undefined, t84789, uint32_t(2)); });
if (equal(who3_45969, TX(3143))) {
{
(void)({ const Value t84790[] = {get(x_45971, NM(400), SITE(53398)), TX(3203)}; call(need3_45646, undefined, t84790, uint32_t(2)); });
Value p2_45976 = ({ const Value t84791 = get(get(x_45971, NM(400), SITE(53399)), NM(718), SITE(53400)); truthy(t84791) ? t84791 : Value(0.0); }); Value n3_45977 = ({ const Value t84792 = get(get(x_45971, NM(400), SITE(53401)), NM(2188), SITE(53402)); truthy(t84792) ? t84792 : Value(0.0); });
if (truthy(n3_45977)) {
{
(void)({ const Value t84793[] = {Value(less(get(s2_45966, NM(2188), SITE(53403)), Value(0.0), 1)), TX(3200)}; call(need3_45646, undefined, t84793, uint32_t(2)); });
(void)({ const Value t84794[] = {s2_45966, p2_45976}; call(cash3_45644->v, undefined, t84794, uint32_t(2)); });
if (truthy(p2_45976)) {
(void)({ const Value t84795[] = {s2_45966, Value((-num(p2_45976))), TX(3194)}; call(pay3_45643->v, undefined, t84795, uint32_t(3)); });
}
(void)({ const bool t84796 = true; set(get(c2_45970, NM(692), SITE(53404)), NM(400), Value(t84796), SITE(53405)); t84796; });
(void)({ const Value t84797 = global(NM(50), SITE(53406)); ({ const Value t84798[] = {get(c2_45970, NM(2148), SITE(53407)), made(SHAPE(870), {step5_45968, n3_45977, f5615(s2_45966, c2_45970, ({ Obj* t84799 = object(2); copyInto(t84799, x_45971); t84799->put(NM(2188), n3_45977); Value{t84799}; }), TX(3155), clamp66_45671, HANDS3_45638)})}; invoke(t84797, NM(55), SITE(53408), t84798, uint32_t(2)); }); });
(void)({ const Value t84800 = get(K2_45636, NM(2205), SITE(53409)); ({ const Value t84801[] = {s2_45966, id_45967}; invoke(t84800, NM(2206), SITE(53410), t84801, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t84802 = true; set(get(c2_45970, NM(692), SITE(53411)), NM(400), Value(t84802), SITE(53412)); t84802; });
(void)({ const Value t84803 = get(get(c2_45970, NM(692), SITE(53413)), NM(1082), SITE(53414)); ({ const Value t84804[] = {get(x_45971, NM(80), SITE(53415))}; invoke(t84803, NM(2), SITE(53416), t84804, uint32_t(1)); }); });
(void)({ const Value t84805[] = {s2_45966, glue({({ const Value t84806[] = {get(c2_45970, NM(532), SITE(53417))}; call(The2_45662, undefined, t84806, uint32_t(1)); }), TX(3204)})}; call(note2_45642->v, undefined, t84805, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t84807[] = {({ const Value t84808 = f5618(x_45971); ({ const Value t84809[] = {who3_45969}; invoke(t84808, NM(443), SITE(53418), t84809, uint32_t(1)); }); }), TX(3205)}; call(need3_45646, undefined, t84807, uint32_t(2)); });
Value p_45972 = f5616(x_45971, who3_45969, round53_45670, HANDS3_45638); Value q2_45973 = f5615(s2_45966, c2_45970, x_45971, who3_45969, clamp66_45671, HANDS3_45638);
(void)({ const Value t84810[] = {s2_45966, p_45972}; call(cash3_45644->v, undefined, t84810, uint32_t(2)); });
if (equal(get(x_45971, NM(80), SITE(53419)), TX(178))) {
(void)({ const bool t84811 = false; set(get(c2_45970, NM(692), SITE(53420)), NM(400), Value(t84811), SITE(53421)); t84811; });
}
if (equal(who3_45969, TX(3155))) {
{
(void)({ const Value t84812[] = {Value(less(get(s2_45966, NM(2188), SITE(53422)), Value(0.0), 1)), TX(3200)}; call(need3_45646, undefined, t84812, uint32_t(2)); });
if (truthy(p_45972)) {
(void)({ const Value t84813[] = {s2_45966, Value((-num(p_45972))), TX(3194)}; call(pay3_45643->v, undefined, t84813, uint32_t(3)); });
}
(void)({ const Value t84814 = global(NM(50), SITE(53423)); ({ const Value t84815[] = {get(c2_45970, NM(2148), SITE(53424)), made(SHAPE(870), {step5_45968, get(x_45971, NM(2188), SITE(53425)), q2_45973})}; invoke(t84814, NM(55), SITE(53426), t84815, uint32_t(2)); }); });
(void)({ const Value t84816 = get(K2_45636, NM(2205), SITE(53427)); ({ const Value t84817[] = {s2_45966, id_45967}; invoke(t84816, NM(2206), SITE(53428), t84817, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t84818[] = {s2_45966, Value((-num(p_45972))), TX(3206)}; call(pay3_45643->v, undefined, t84818, uint32_t(3)); });
Value bad_45974 = ({ const Value t84819[] = {s2_45966, q2_45973}; call(hit3_45652, undefined, t84819, uint32_t(2)); }); Value t_45975 = f5554(s2_45966, c2_45970, step5_45968, bad_45974, who3_45969, FAULTS2_45639, cap5_45667, the2_45661, canHave2_45677, bodily_45697, known5_45647, stamp3_45649, sponsorOffers2_45679, OWNED2_45696);
(void)({ const Value t84821 = add(({ const Value t84820[] = {s2_45966}; call(stamp3_45649->v, undefined, t84820, uint32_t(1)); }), Value(1.0)); set(c2_45970, NM(143), t84821, SITE(53429)); t84821; });
(void)({ const Value t84822 = listed({who3_45969, get(c2_45970, NM(143), SITE(53430))}); set(c2_45970, NM(81), t84822, SITE(53431)); t84822; });
(void)({ const Value t84823 = glue({get(element(HANDS3_45638->v, who3_45969), NM(91), SITE(53432)), TX(3207), t_45975}); set(c2_45970, NM(2113), t84823, SITE(53433)); t84823; });
(void)({ const Value t84824[] = {s2_45966, who3_45969, (truthy(get(c2_45970, NM(692), SITE(53438))) ? get(({ Value t84825 = G.KITS_130; element(t84825, get(get(c2_45970, NM(692), SITE(53434)), NM(152), SITE(53435))); }), NM(6), SITE(53436)) : get(c2_45970, NM(532), SITE(53437))), get(x_45971, NM(91), SITE(53439)), get(x_45971, NM(815), SITE(53440)), Value(({ Value t84826 = get(x_45971, NM(2188), SITE(53441)); (num(t84826) * G.HOURS3_5688); })), bad_45974}; call(show4_45678->v, undefined, t84824, uint32_t(7)); });
return undefined;
}
// function 171688
Value w5645(const Call& c) { (void)c;   const Value eid_45994 = c.fn->held_()[0];  Value x_45997 = c[0]; 
return Value(({ Value t84905 = get(x_45997, NM(80), SITE(53498)); equal(t84905, Value(num(eid_45994))); }));
}
// steps3 171842
Value f5661(Value k_46025, Value done2_46026, Value at19_46027, Value keep4_46028, Box* money2_45669) { Globals& G = *now_; 
return made(SHAPE(873), {TX(3224), TX(3101), ({ const Value t84967 = get(element(G.KITS_130, k_46025), NM(880), SITE(53554)); ({ const Value t84968[] = {Value(function(w5662, "", 1, {keep4_46028, Value(reinterpret_cast<uint64_t>(money2_45669), 0), done2_46026, at19_46027}, 2))}; invoke(t84967, NM(16), SITE(53555), t84968, uint32_t(1)); }); }), Value(array())});
}
// safety 171843
Value f5663(Value s2_46030, Value c2_46031, Value place9_46032, Box* needs2_45674, Box* par_45673, Value K2_45636, Box* sec7_45672, Box* GEAR2_45640) { 
Value l_46033 = ({ const Value t84982[] = {s2_46030, ({ Obj* t84983 = object(4); copyInto(t84983, c2_46031); t84983->put(NM(532), place9_46032); t84983->put(NM(1845), get(c2_46031, NM(1845), SITE(53579))); t84983->put(NM(2104), Value(array())); Value{t84983}; }), ({ const Value t84984[] = {place9_46032}; call(par_45673->v, undefined, t84984, uint32_t(1)); }), ({ const Value t84985 = K2_45636; ({ const Value t84986[] = {place9_46032}; invoke(t84985, NM(2023), SITE(53580), t84986, uint32_t(1)); }); })}; call(needs2_45674->v, undefined, t84982, uint32_t(4)); });
return (truthy(lengthOf(l_46033, SITE(53583))) ? glue({TX(3225), ({ const Value t84987[] = {({ const Value t84988[] = {place9_46032}; call(par_45673->v, undefined, t84988, uint32_t(1)); })}; call(sec7_45672->v, undefined, t84987, uint32_t(1)); }), TX(3226), ({ const Value t84991 = ({ const Value t84989 = l_46033; ({ const Value t84990[] = {Value(function(w5664, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_45640), 0)}, 2))}; invoke(t84989, NM(16), SITE(53581), t84990, uint32_t(1)); }); }); ({ const Value t84992[] = {TX(2835)}; invoke(t84991, NM(17), SITE(53582), t84992, uint32_t(1)); }); }), TX(2884)}) : TX(2));
}
// function 173247
Value w5745(const Call& c) { (void)c;   const Value e_46307 = c.fn->held_()[0];  Value q2_46341 = c[0]; 
return Value(({ Value t85627 = get(q2_46341, NM(80), SITE(54222)); equal(t85627, get(e_46307, NM(1914), SITE(54223))); }));
}
// function 173855
Value w5796(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46523 = c.fn->held_()[0];  Value f4_46527 = c[0]; 
return ({ const Value t86173 = ({ const Value t86171 = ({ const Value t86168 = element(G.BEGINS_5777, f4_46527); !truthy(t86168) ? t86168 : Value(!truthy(({ const Value t86167[] = {car3_46523, f4_46527}; call(G.has8_5820, undefined, t86167, uint32_t(2)); }))); }); !truthy(t86171) ? t86171 : Value(({ Value t86170 = element(car3_46523, ({ Value t86169 = G.FIELD5_5778; element(t86169, get(element(G.FAULTS_5771, f4_46527), NM(1946), SITE(54678))); })); less(t86170, element(G.BEGINS_5777, f4_46527), 0); })); }); !truthy(t86173) ? t86173 : Value(less(element(car3_46523, ({ Value t86172 = G.FIELD5_5778; element(t86172, get(element(G.FAULTS_5771, f4_46527), NM(1946), SITE(54679))); })), Value(0.0), 1)); });
}
// function 175323
Value w5878(const Call& c) { (void)c;     Value g_46799 = c[0]; 
return add(TX(3612), g_46799);
}
// function 175452
Value w5895(const Call& c) { (void)c;   const Value q2_46823 = c.fn->held_()[0];  Value g_46851 = c[0]; 
return Value(!equal(g_46851, get(q2_46823, NM(127), SITE(55794))));
}
// ground7 177476
Value f6079(Value x_47471, Value V5_47472, Value P15_47473, Value s2_47474, Value p_47475, Value R6_47476) { Globals& G = *now_; 
const Value t89619 = V5_47472; needObject(t89619); Value k_47477 = get(t89619, NM(152), SITE(57862)); Value X_47478 = get(t89619, NM(481), SITE(57863)); Value g_47479 = get(t89619, NM(8), SITE(57864)); Value w_47480 = get(t89619, NM(4), SITE(57865)); Value h4_47481 = get(t89619, NM(140), SITE(57866)); const Value t89620 = listOf(get(P15_47473, NM(621), SITE(57867))); Value a2_47482 = element(t89620, 0.0); Value b_47483 = element(t89620, 1.0);
Value G23_47484 = ({ const Value t89621 = x_47471; ({ const Value t89622[] = {Value(0.0), g_47479, Value(0.0), h4_47481}; invoke(t89621, NM(301), SITE(57868), t89622, uint32_t(4)); }); });
(void)({ const Value t89623 = G23_47484; ({ const Value t89624[] = {Value(0.0), TX(4168)}; invoke(t89623, NM(45), SITE(57869), t89624, uint32_t(2)); }); });
(void)({ const Value t89625 = G23_47484; ({ const Value t89626[] = {Value(0.5), TX(4169)}; invoke(t89625, NM(45), SITE(57870), t89626, uint32_t(2)); }); });
(void)({ const Value t89627 = G23_47484; ({ const Value t89628[] = {Value(1.0), TX(4170)}; invoke(t89627, NM(45), SITE(57871), t89628, uint32_t(2)); }); });
(void)({ const Value t89629 = G23_47484; set(x_47471, NM(27), t89629, SITE(57872)); t89629; });
(void)({ const Value t89630 = x_47471; ({ const Value t89631[] = {Value(0.0), g_47479, w_47480, Value((num(h4_47481) - num(g_47479)))}; invoke(t89630, NM(46), SITE(57873), t89631, uint32_t(4)); }); });
{ double n3_47486 = double(i32(((num(w_47480) * (num(h4_47481) - num(g_47479))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t89633 = n3_47486; n3_47486 = (t89633 - 1.0); t89633; })); ) {
{
(void)({ const Value t89635 = ({ Value t89634 = listed({TX(4171), TX(4172), TX(4173)}); element(t89634, Jmod(n3_47486, 3.0)); }); set(x_47471, NM(27), t89635, SITE(57874)); t89635; });
double r4_47487 = (0.6 + (num(call(R6_47476, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t89636 = x_47471; ({ const Value t89637[] = {Value((num(call(R6_47476, undefined, nullptr, uint32_t(0))) * num(w_47480))), ({ Value t89639 = add(g_47479, Value((0.16 * num(k_47477)))); add(t89639, Value(({ Value t89638 = call(R6_47476, undefined, nullptr, uint32_t(0)); (num(t89638) * (num(h4_47481) - num(g_47479))); }))); }), Value((r4_47487 * 1.7)), Value(r4_47487)}; invoke(t89636, NM(46), SITE(57875), t89637, uint32_t(4)); }); });
}
} }
{ double n3_47488 = 0.0;
for (; (n3_47488 < 16.0); (n3_47488 = (n3_47488 + 1.0))) {
{
(void)({ const Value t89641 = glue({TX(218), Value(double(i32((120.0 + (num(call(R6_47476, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R6_47476, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(4174)}); set(x_47471, NM(27), t89641, SITE(57876)); t89641; });
(void)({ const Value t89642 = x_47471; invoke(t89642, NM(119), SITE(57877), nullptr, uint32_t(0)); });
(void)({ const Value t89643 = x_47471; ({ const Value t89644[] = {Value((num(call(R6_47476, undefined, nullptr, uint32_t(0))) * num(w_47480))), add(g_47479, Value(((0.3 + (num(call(R6_47476, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_47477)))), Value(((0.02 + (num(call(R6_47476, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_47477))), Value(((0.015 + (num(call(R6_47476, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_47477))), call(R6_47476, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU70_6025}; invoke(t89643, NM(324), SITE(57878), t89644, uint32_t(7)); }); });
(void)({ const Value t89645 = x_47471; invoke(t89645, NM(204), SITE(57879), nullptr, uint32_t(0)); });
}
} }

(void)({ double t89646 = (num(a2_47482) - 0.75); f6080(Value(t89646), 0.52, Value(function(w6082, "", 1, {}, 2)), 0.3, MISSING, p_47475, X_47478, g_47479, k_47477); });
(void)({ double t89647 = (num(a2_47482) - 1.35); f6080(Value(t89647), 0.95, Value(function(w6083, "", 1, {}, 2)), 1.2, MISSING, p_47475, X_47478, g_47479, k_47477); });
(void)({ Value t89648 = add(b_47483, Value(0.55)); f6080(t89648, 0.66, Value(function(w6084, "", 1, {}, 2)), (-0.7), MISSING, p_47475, X_47478, g_47479, k_47477); });
(void)({ Value t89649 = add(b_47483, Value(1.3)); f6080(t89649, 1.12, Value(function(w6085, "", 1, {}, 2)), MISSING, MISSING, p_47475, X_47478, g_47479, k_47477); });
if (equal(get(s2_47474, NM(2410), SITE(57880)), TX(1082))) {
(void)({ Value t89650 = add(b_47483, Value(0.95)); f6080(t89650, 0.4, Value(function(w6086, "", 1, {}, 2)), 1.1, MISSING, p_47475, X_47478, g_47479, k_47477); });
}
(void)(G23_47484 = ({ const Value t89651 = x_47471; ({ const Value t89652[] = {Value(0.0), g_47479, Value(0.0), add(g_47479, Value((0.16 * num(k_47477))))}; invoke(t89651, NM(301), SITE(57881), t89652, uint32_t(4)); }); }));
(void)({ const Value t89653 = G23_47484; ({ const Value t89654[] = {Value(0.0), TX(4175)}; invoke(t89653, NM(45), SITE(57882), t89654, uint32_t(2)); }); });
(void)({ const Value t89655 = G23_47484; ({ const Value t89656[] = {Value(1.0), TX(4176)}; invoke(t89655, NM(45), SITE(57883), t89656, uint32_t(2)); }); });
(void)({ const Value t89657 = G23_47484; set(x_47471, NM(27), t89657, SITE(57884)); t89657; });
(void)({ const Value t89658 = x_47471; ({ const Value t89659[] = {Value(0.0), g_47479, w_47480, Value((0.16 * num(k_47477)))}; invoke(t89658, NM(46), SITE(57885), t89659, uint32_t(4)); }); });
{ double n3_47505 = double(i32((num(w_47480) / 5.0)) | i32(0.0));
for (; truthy(({ const double t89661 = n3_47505; n3_47505 = (t89661 - 1.0); t89661; })); ) {
{
(void)({ const Value t89662 = (truthy(double(i32(n3_47505) & i32(1.0))) ? TX(4177) : TX(4178)); set(x_47471, NM(27), t89662, SITE(57886)); t89662; });
(void)({ const Value t89663 = x_47471; ({ const Value t89664[] = {Value((num(call(R6_47476, undefined, nullptr, uint32_t(0))) * num(w_47480))), ({ Value t89665 = add(g_47479, Value(2.0)); add(t89665, Value(((num(call(R6_47476, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_47477)))); }), Value(1.6), Value(1.0)}; invoke(t89663, NM(46), SITE(57887), t89664, uint32_t(4)); }); });
}
} }
(void)({ const Value t89666 = TX(4179); set(x_47471, NM(27), t89666, SITE(57888)); t89666; });
(void)({ const Value t89667 = x_47471; ({ const Value t89668[] = {Value(0.0), g_47479, w_47480, Value(1.0)}; invoke(t89667, NM(46), SITE(57889), t89668, uint32_t(4)); }); });
(void)({ const Value t89669 = p_47475; ({ const Value t89670[] = {({ const Value t89671[] = {a2_47482}; call(X_47478, undefined, t89671, uint32_t(1)); }), g_47479, Value(function(w6087, "", 1, {b_47483, a2_47482}, 2))}; invoke(t89669, NM(81), SITE(57890), t89670, uint32_t(3)); }); });
return undefined;
}
// function 178325
Value w6123(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47666 = truthy(c.fn->held_()[0]); const Value t_47668 = c.fn->held_()[1];  Value p2_47678 = c[0]; 
return (clu_47666 ? ({ const Value t90043[] = {p2_47678, made(SHAPE(1008), {Value(less(t_47668, Value(2.6), 1))})}; call(G.clutch_2449, undefined, t90043, uint32_t(2)); }) : ({ const Value t90044[] = {p2_47678}; call(G.gears_2486, undefined, t90044, uint32_t(1)); }));
}
// function 180438
Value w6301(const Call& c) { (void)c;   const Value p2_48292 = c.fn->held_()[0];  const Value t91798 = listOf(c[0]); Value q2_48293 = element(t91798, 0.0); Value c2_48294 = element(t91798, 1.0); Value n3_48295 = c[1]; 
(void)({ const Value t91799 = p2_48292; ({ const Value t91800[] = {Value((num(n3_48295) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4562), TX(4563), Value(0.015)}; invoke(t91799, NM(61), SITE(59078), t91800, uint32_t(7)); }); });
(void)({ const Value t91801 = p2_48292; ({ const Value t91802[] = {Value(((num(n3_48295) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_48295, Value(2.0)) ? 0.11 : 0.05)), c2_48294, Value(0.0)}; invoke(t91801, NM(61), SITE(59079), t91802, uint32_t(6)); }); });
(void)({ const Value t91803 = p2_48292; ({ const Value t91804[] = {Value(((num(n3_48295) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4378), Value(1.0), Value(0.004)}; invoke(t91803, NM(61), SITE(59080), t91804, uint32_t(7)); }); });
(void)({ const Value t91805 = p2_48292; ({ const Value t91806[] = {q2_48293, Value(((num(n3_48295) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4485)}; invoke(t91805, NM(174), SITE(59081), t91806, uint32_t(5)); }); });
return undefined;
}
// function 180533
Value w6320(const Call& c) { (void)c;     Value p2_48323 = c[0]; 
(void)({ const Value t91935 = p2_48323; ({ const Value t91936[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4593), Value(1.0), Value(0.006)}; invoke(t91935, NM(61), SITE(59144), t91936, uint32_t(7)); }); });
(void)({ const Value t91937 = p2_48323; ({ const Value t91938[] = {Value(0.1), Value(0.14), Value(0.065), TX(4594), Value(0.0)}; invoke(t91937, NM(171), SITE(59145), t91938, uint32_t(5)); }); });
(void)({ const Value t91939 = p2_48323; ({ const Value t91940[] = {TX(4595), Value(0.1), Value(0.125), Value(0.042), TX(4219)}; invoke(t91939, NM(174), SITE(59146), t91940, uint32_t(5)); }); });
(void)({ const Value t91941 = p2_48323; ({ const Value t91942[] = {TX(4596), Value(0.1), Value(0.02), Value(0.032), TX(4485)}; invoke(t91941, NM(174), SITE(59147), t91942, uint32_t(5)); }); });
return undefined;
}
// function 181853
Value w6436(const Call& c) { (void)c;   const Value G23_48652 = c.fn->held_()[0];  Value p_48670 = c[0]; 
return ({ const Value t92750 = p_48670; ({ const Value t92751[] = {add(get(G23_48652, NM(166), SITE(59613)), Value(0.1)), Value(1.36), Value(function(w6437, "", 1, {}, 2))}; invoke(t92750, NM(638), SITE(59614), t92751, uint32_t(3)); }); });
}
// function 185191
Value w6695(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49684 = c.fn->held_()[0]; const Value what_49682 = c.fn->held_()[1];  Value p_49687 = c[0]; 
return ({ const Value t94567[] = {p_49687, x_49684, Value(1.13), what_49682}; call(G.over23_6386, undefined, t94567, uint32_t(4)); });
}
// function 192433
Value w6804(const Call& c) { Globals& G = *now_; (void)c;   const Value prices_50132 = c.fn->held_()[0];  Value i_50144 = c[0]; 
return ({ const Value t95507 = ({ const Value t95506[] = {i_50144}; call(G.hasPace_5272, undefined, t95506, uint32_t(1)); }); !truthy(t95507) ? t95507 : Value(less(element(prices_50132, i_50144), Value(0.0), 1)); });
}
// screenful 195859
Value f6859() { Globals& G = *now_; 
Value k_50313 = (truthy(call(G.away2_7106, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_6990, undefined, nullptr, uint32_t(0))); Value n3_50314 = (truthy(k_50313) ? element(get(G.S43_6792, NM(233), SITE(62214)), k_50313) : Value(0.0)); Value hands2_50315 = ({ const Value t96117 = get(G.body2_6766, NM(18), SITE(62215)); ({ const Value t96118[] = {TX(5059)}; invoke(t96117, NM(2097), SITE(62216), t96118, uint32_t(1)); }); }); Value see3_50316 = (truthy(({ const bool t96119 = !truthy(k_50313); t96119 ? Value(t96119) : hands2_50315; })) ? Value(0.0) : (equal(n3_50314, Value(3.0)) ? Value(2.0) : get(get(G.S43_6792, NM(2577), SITE(62217)), NM(1100), SITE(62218)))); Value veil4_50317 = ({ const Value t96126 = ({ const Value t96123 = ({ const bool t96120 = ((equal(see3_50316, Value(2.0)) && (equal(n3_50314, Value(1.0)) || equal(n3_50314, Value(2.0)))) && equal(get(get(G.S43_6792, NM(2577), SITE(62219)), NM(2578), SITE(62220)), Value(1.0))); !t96120 ? Value(t96120) : get(G.tallScreen_7007, NM(2579), SITE(62221)); }); !truthy(t96123) ? t96123 : Value(!truthy(({ const Value t96121 = get(G.body2_6766, NM(18), SITE(62222)); ({ const Value t96122[] = {TX(5116)}; invoke(t96121, NM(2097), SITE(62223), t96122, uint32_t(1)); }); }))); }); !truthy(t96126) ? t96126 : Value(!truthy(({ const Value t96124 = get(G.body2_6766, NM(18), SITE(62224)); ({ const Value t96125[] = {TX(5117)}; invoke(t96124, NM(2097), SITE(62225), t96125, uint32_t(1)); }); }))); }); bool bare6_50318 = (equal(see3_50316, Value(2.0)) && !truthy(veil4_50317)); Value more8_50319 = ({ const Value t96130 = ({ const bool t96127 = (!truthy(n3_50314) && bare6_50318); !t96127 ? Value(t96127) : get(G.tallScreen_7007, NM(2579), SITE(62226)); }); !truthy(t96130) ? t96130 : ({ const Value t96128 = get(G.body2_6766, NM(18), SITE(62227)); ({ const Value t96129[] = {TX(5117)}; invoke(t96128, NM(2097), SITE(62228), t96129, uint32_t(1)); }); }); }); Value at19_50320 = add(add(add(add(add(add(add(n3_50314, TX(254)), see3_50316), TX(254)), k_50313), Value(bare6_50318)), veil4_50317), more8_50319);
{
(void)({ const Value t96131 = get(G.body2_6766, NM(18), SITE(62229)); ({ const Value t96132[] = {TX(5118), Value(equal(get(G.S43_6792, NM(532), SITE(62230)), Value(12.0)))}; invoke(t96131, NM(19), SITE(62231), t96132, uint32_t(2)); }); });
if (({ bool t96135 = equal(get(G.S43_6792, NM(532), SITE(62232)), Value(15.0)); !equal(Value(t96135), ({ const Value t96133 = get(G.body2_6766, NM(18), SITE(62233)); ({ const Value t96134[] = {TX(5119)}; invoke(t96133, NM(2097), SITE(62234), t96134, uint32_t(1)); }); })); })) {
{
(void)({ const Value t96136 = get(G.body2_6766, NM(18), SITE(62235)); ({ const Value t96137[] = {TX(5119), Value(equal(get(G.S43_6792, NM(532), SITE(62236)), Value(15.0)))}; invoke(t96136, NM(19), SITE(62237), t96137, uint32_t(2)); }); });
(void)({ Value t96140 = G.tour_7109; ({ const double t96139 = ({ const double t96138 = 0.0; set(G.strip5_6784, NM(1823), Value(t96138), SITE(62238)); t96138; }); set(t96140, NM(1823), Value(t96139), SITE(62239)); t96139; }); });
(void)({ Value t96143 = get(G.mini_6780, NM(103), SITE(62242)); ({ const bool t96142 = ({ const bool t96141 = true; set(get(G.tach_6778, NM(103), SITE(62240)), NM(2580), Value(t96141), SITE(62241)); t96141; }); set(t96143, NM(2580), Value(t96142), SITE(62243)); t96142; }); });
}
}
Value r4_50321 = ({ const bool t96145 = ((less(global(NM(10), SITE(62244)), Value(520.0), 2) && !equal(get(G.S43_6792, NM(545), SITE(62245)), TX(2386))) && !truthy(call(G.away2_7106, undefined, nullptr, uint32_t(0)))); !t96145 ? Value(t96145) : ({ const Value t96144 = hands2_50315; truthy(t96144) ? t96144 : Value((bare6_50318 && less(n3_50314, Value(3.0), 0))); }); });
if (!equal(r4_50321, ({ const Value t96146 = get(G.body2_6766, NM(18), SITE(62246)); ({ const Value t96147[] = {TX(5120)}; invoke(t96146, NM(2097), SITE(62247), t96147, uint32_t(1)); }); }))) {
{
(void)({ const Value t96148 = get(G.body2_6766, NM(18), SITE(62248)); ({ const Value t96149[] = {TX(5120), Value(!!truthy(r4_50321))}; invoke(t96148, NM(19), SITE(62249), t96149, uint32_t(2)); }); });
(void)({ Value t96152 = G.tour_7109; ({ const double t96151 = ({ const double t96150 = 0.0; set(G.strip5_6784, NM(1823), Value(t96150), SITE(62250)); t96150; }); set(t96152, NM(1823), Value(t96151), SITE(62251)); t96151; }); });
(void)({ Value t96155 = get(G.mini_6780, NM(103), SITE(62254)); ({ const bool t96154 = ({ const bool t96153 = true; set(get(G.tach_6778, NM(103), SITE(62252)), NM(2580), Value(t96153), SITE(62253)); t96153; }); set(t96155, NM(2580), Value(t96154), SITE(62255)); t96154; }); });
}
}
}
if (equal(get(G.screenful_8502, NM(81), SITE(62256)), at19_50320)) {
return undefined;
}
(void)({ const Value t96156 = at19_50320; set(G.screenful_8502, NM(81), t96156, SITE(62257)); t96156; });
(void)({ const Value t96157 = more8_50319; set(G.HUD_71, NM(147), t96157, SITE(62258)); t96157; });
(void)({ Value t96159 = G.HUD_71; ({ const Value t96158 = (truthy(more8_50319) ? Value(1.0) : n3_50314); set(t96159, NM(474), t96158, SITE(62259)); t96158; }); });
(void)({ Value t96161 = get(G.body2_6766, NM(105), SITE(62261)); ({ const Value t96160 = get(G.HUD_71, NM(474), SITE(62260)); set(t96161, NM(2581), t96160, SITE(62262)); t96160; }); });
(void)({ const Value t96162 = see3_50316; set(get(G.body2_6766, NM(105), SITE(62263)), NM(1447), t96162, SITE(62264)); t96162; });
(void)({ const Value t96163 = get(G.body2_6766, NM(18), SITE(62265)); ({ const Value t96164[] = {TX(1951), Value(!!bare6_50318)}; invoke(t96163, NM(19), SITE(62266), t96164, uint32_t(2)); }); });
(void)({ const Value t96165 = get(G.body2_6766, NM(18), SITE(62267)); ({ const Value t96166[] = {TX(2595), Value(!!truthy(veil4_50317))}; invoke(t96165, NM(19), SITE(62268), t96166, uint32_t(2)); }); });
(void)({ const Value t96167 = get(G.body2_6766, NM(18), SITE(62269)); ({ const Value t96168[] = {TX(5121), Value(!!truthy(get(G.HUD_71, NM(800), SITE(62270))))}; invoke(t96167, NM(19), SITE(62271), t96168, uint32_t(2)); }); });
(void)({ const Value t96169 = get(G.body2_6766, NM(18), SITE(62272)); ({ const Value t96170[] = {TX(3016), Value(!!(bare6_50318 && equal(see3_50316, Value(2.0))))}; invoke(t96169, NM(19), SITE(62273), t96170, uint32_t(2)); }); });
(void)({ Value t96173 = get(({ const Value t96171[] = {TX(5122)}; call(G.__6765, undefined, t96171, uint32_t(1)); }), NM(2582), SITE(62274)); ({ const Value t96172 = element(G.MUCH_6989, n3_50314); set(t96173, NM(109), t96172, SITE(62275)); t96172; }); });
(void)({ const Value t96175 = ({ const Value t96174[] = {TX(5122)}; call(G.__6765, undefined, t96174, uint32_t(1)); }); ({ const Value t96176[] = {TX(64), add(TX(5123), element(G.MUCH_6989, n3_50314))}; invoke(t96175, NM(106), SITE(62276), t96176, uint32_t(2)); }); });
(void)({ Value t96179 = G.tour_7109; ({ const double t96178 = ({ const double t96177 = 0.0; set(G.strip5_6784, NM(1823), Value(t96177), SITE(62277)); t96177; }); set(t96179, NM(1823), Value(t96178), SITE(62278)); t96178; }); });
(void)({ Value t96182 = get(G.mini_6780, NM(103), SITE(62281)); ({ const bool t96181 = ({ const bool t96180 = true; set(get(G.tach_6778, NM(103), SITE(62279)), NM(2580), Value(t96180), SITE(62280)); t96180; }); set(t96182, NM(2580), Value(t96181), SITE(62282)); t96181; }); });
return undefined;
}
Value w6859(const Call& c) { (void)c;  return Value(f6859()); }
// setLevel 196036
Value f6865(Value n3_50336, Value all6_50337) { Globals& G = *now_; 
if (truthy(get(G.S43_6792, NM(654), SITE(62384)))) {
return undefined;
}
Value l_50338 = element(G.LEVELS3_4806, n3_50336); Value keep4_50339 = (truthy(all6_50337) ? Value(object()) : ({ const Value t96264 = global(NM(50), SITE(62385)); ({ const Value t96265[] = {({ const Value t96268 = ({ const Value t96266 = get(l_50338, NM(710), SITE(62386)); ({ const Value t96267[] = {Value(function(w6866, "", 1, {n3_50336}, 2))}; invoke(t96266, NM(70), SITE(62387), t96267, uint32_t(1)); }); }); ({ const Value t96269[] = {Value(function(w6867, "", 1, {}, 2))}; invoke(t96268, NM(16), SITE(62388), t96269, uint32_t(1)); }); })}; invoke(t96264, NM(1388), SITE(62389), t96265, uint32_t(1)); }); }));
(void)({ const Value t96270 = n3_50336; set(G.S43_6792, NM(677), t96270, SITE(62390)); t96270; });
(void)({ Value t96273 = G.S43_6792; ({ const Value t96272 = ({ Obj* t96271 = object(2); copyInto(t96271, get(l_50338, NM(76), SITE(62391))); copyInto(t96271, keep4_50339); Value{t96271}; }); set(t96273, NM(2548), t96272, SITE(62392)); t96272; }); });
(void)({ const double t96274 = 0.0; set(G.S43_6792, NM(2583), Value(t96274), SITE(62393)); t96274; });
(void)({ const Value t96275 = G.store4_5158; ({ const Value t96276[] = {TX(5129), Value(0.0)}; invoke(t96275, NM(76), SITE(62394), t96276, uint32_t(2)); }); });
(void)f6862(undefined);
if (truthy(call(G.stands4_6902, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6910, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6865(const Call& c) { (void)c;  return Value(f6865(c[0], c[1])); }
// send 198286
Value w6914(const Call& c) { Globals& G = *now_; (void)c;     Value k_50526 = c[0]; Value v_50527 = c[1]; 
return ({ const Value t97613 = G.host4_6773; ({ const Value t97614[] = {TX(3010), made(SHAPE(1211), {k_50526, v_50527})}; invoke(t97613, NM(2539), SITE(63888), t97614, uint32_t(2)); }); });
}
// begin3 198602
static Sleeper g6930(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t97940 = c[0]; if (t97940.undef()) t97940 = Value(true); Value sound_50555 = t97940; 
if (truthy(get(G.S43_6792, NM(2558), SITE(64233)))) {
co_return undefined;
}
(void)({ const bool t97941 = true; set(G.S43_6792, NM(2558), Value(t97941), SITE(64234)); t97941; });
(void)({ const bool t97943 = true; set(({ const Value t97942[] = {TX(5363)}; call(G.__6765, undefined, t97942, uint32_t(1)); }), NM(1167), Value(t97943), SITE(64235)); t97943; });
(void)({ const Value t97944 = get(G.body2_6766, NM(18), SITE(64236)); ({ const Value t97945[] = {TX(3561)}; invoke(t97944, NM(2593), SITE(64237), t97945, uint32_t(1)); }); });
(void)({ const Value t97946 = G.host4_6773; ({ const Value t97947[] = {TX(5365), made(SHAPE(107), {Value(false)})}; invoke(t97946, NM(2539), SITE(64238), t97947, uint32_t(2)); }); });
if (truthy(get(G.host4_6773, NM(2220), SITE(64239)))) {
(void)({ const Value t97948 = G.host4_6773; ({ const Value t97949[] = {Value(false)}; invoke(t97948, NM(1577), SITE(64240), t97949, uint32_t(1)); }); });
} else {
if (truthy(sound_50555)) {
{
(void)(co_await Wait{({ const Value t97950 = G.host4_6773; invoke(t97950, NM(2666), SITE(64241), nullptr, uint32_t(0)); })});
(void)({ const bool t97951 = true; set(G.pa_6774, NM(1314), Value(t97951), SITE(64242)); t97951; });
(void)({ const Value t97953 = ({ const Value t97952 = G.stand8_6775; invoke(t97952, NM(834), SITE(64243), nullptr, uint32_t(0)); }); ({ const Value t97954[] = {G.sets_8486}; invoke(t97953, NM(1340), SITE(64244), t97954, uint32_t(1)); }); });
}
}
}
{ bool t97957 = false; Value t97956; try {
(void)({ Value t97963 = G.S43_6792; ({ const Value t97962 = (co_await Wait{({ Value t97959; t97959 = ({ const Value t97960 = get(global(NM(2667), SITE(64245)), NM(2668), SITE(64246)); if (t97960.none()) goto L97958; ({ const Value t97961[] = {TX(396)}; invoke(t97960, NM(2669), SITE(64247), t97961, uint32_t(1)); }); }); L97958: t97959; })}); set(t97963, NM(1193), t97962, SITE(64248)); t97962; }); });
}
 catch (Thrown& t97955) { t97957 = true; t97956 = t97955.v; } if (t97957) { 
} }
co_return undefined;
}
Value w6930(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6930(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 736
Value w7034(const Call& c) { (void)c;   const Value all6_50811 = c.fn->held_()[0];  Value k_50815 = c[0]; 
return element(all6_50811, k_50815);
}
// setCar 1315
Value w7131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51264 = c[0]; 
(void)({ const Value t99605 = car3_51264; set(self, NM(1146), t99605, SITE(65809)); t99605; });
(void)({ const double t99606 = 40.0; set(self, NM(13), Value(t99606), SITE(65810)); t99606; });
(void)({ const bool t99607 = true; set(get(self, NM(103), SITE(65811)), NM(2580), Value(t99607), SITE(65812)); t99607; });
return undefined;
}
// max 2881
Value w7274(const Call& c) { (void)c;     Value r4_52202 = c[0]; 
return Value((std::ceil(((num(r4_52202) * 1.1) / 1000.0)) * 1000.0));
}
// live 5528
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value p_53475 = c[0]; Value S44_53476 = c[1]; Value D11_53477 = c[2]; Value v_53478 = c[3]; 
Value t_53479 = get(v_53478, NM(174), SITE(69088));
(void)({ const Value t104908 = p_53475; ({ const Value t104909[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104910[] = {t_53479, D11_53477}; call(G.press_158, undefined, t104910, uint32_t(2)); }), TX(5984)}; invoke(t104908, NM(2753), SITE(69089), t104909, uint32_t(7)); }); });
(void)({ const Value t104911 = p_53475; ({ const Value t104912[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104913[] = {t_53479}; call(G.oilP_154, undefined, t104913, uint32_t(1)); }), TX(5984)}; invoke(t104911, NM(2753), SITE(69090), t104912, uint32_t(7)); }); });
(void)({ const Value t104914 = p_53475; ({ const Value t104915[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104916[] = {t_53479}; call(G.water_156, undefined, t104916, uint32_t(1)); }), TX(5984)}; invoke(t104914, NM(2753), SITE(69091), t104915, uint32_t(7)); }); });
(void)({ const Value t104917 = p_53475; ({ const Value t104918[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104919[] = {t_53479, D11_53477}; call(G.fuel_157, undefined, t104919, uint32_t(2)); }), TX(5984)}; invoke(t104917, NM(2753), SITE(69092), t104918, uint32_t(7)); }); });
(void)({ const Value t104920 = p_53475; ({ const Value t104921[] = {get(v_53478, NM(38), SITE(69093)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t104922 = v_53478; ({ const Value t104923[] = {TX(6339), TX(6345)}; invoke(t104922, NM(190), SITE(69094), t104923, uint32_t(2)); }); }), ({ Obj* t104924 = object(2); copyInto(t104924, G.SANS_166); t104924->put(NM(1961), Value(19.0)); Value{t104924}; })}; invoke(t104920, NM(2747), SITE(69095), t104921, uint32_t(6)); }); });
(void)({ const Value t104925 = p_53475; ({ const Value t104926[] = {get(v_53478, NM(1119), SITE(69096)), Value(61.0), Value(57.0), Value(13.0), TX(6339), ({ Obj* t104927 = object(2); copyInto(t104927, G.SANS_166); t104927->put(NM(1961), Value(32.0)); Value{t104927}; })}; invoke(t104925, NM(2747), SITE(69097), t104926, uint32_t(6)); }); });
(void)({ const Value t104928 = p_53475; ({ const Value t104929[] = {get(v_53478, NM(2755), SITE(69098)), Value(61.0), Value(69.6), Value(6.4), TX(6342), made(SHAPE(1303), {Value(1.0), Value(32.0)})}; invoke(t104928, NM(39), SITE(69099), t104929, uint32_t(6)); }); });
(void)({ const Value t104930 = p_53475; ({ const Value t104931[] = {Value(50.0), Value(3.0), ({ const Value t104932 = p_53475; ({ const Value t104933[] = {S44_53476, get(v_53478, NM(0), SITE(69100))}; invoke(t104932, NM(1510), SITE(69101), t104933, uint32_t(2)); }); }), TX(5537), Value(79.0), Value(5.0), TX(5984), Value(0.0), made(SHAPE(1356), {TX(6339)})}; invoke(t104930, NM(1520), SITE(69102), t104931, uint32_t(9)); }); });
Value x_53480 = get(p_53475, NM(7), SITE(69103));
(void)({ const Value t104934 = p_53475; ({ const Value t104935[] = {Value(50.0), Value(3.0), Value(17.0), TX(6346)}; invoke(t104934, NM(349), SITE(69104), t104935, uint32_t(4)); }); });
(void)({ const Value t104936 = p_53475; ({ const Value t104937[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6337)}; invoke(t104936, NM(48), SITE(69105), t104937, uint32_t(5)); }); });
(void)({ const Value t104938 = x_53480; invoke(t104938, NM(35), SITE(69106), nullptr, uint32_t(0)); });
(void)({ const Value t104939 = x_53480; ({ const Value t104940[] = {Value(50.0), Value(3.0)}; invoke(t104939, NM(187), SITE(69107), t104940, uint32_t(2)); }); });
(void)({ const Value t104941 = x_53480; ({ const Value t104942[] = {get(D11_53477, NM(610), SITE(69108))}; invoke(t104941, NM(279), SITE(69109), t104942, uint32_t(1)); }); });
(void)({ const Value t104943 = TX(6347); set(x_53480, NM(27), t104943, SITE(69110)); t104943; });
(void)({ const Value t104944 = x_53480; invoke(t104944, NM(119), SITE(69111), nullptr, uint32_t(0)); });
{ double i_53481 = 0.0;
for (; (i_53481 < 3.0); (i_53481 = (i_53481 + 1.0))) {
{
double a2_53482 = (({ double t104946 = i_53481; (t104946 * G.TAU2_135); }) / 3.0); double b_53483 = (a2_53482 + (G.TAU2_135 / 3.0)); double m3_53484 = (a2_53482 + (G.TAU2_135 / 6.0));
if (!truthy(i_53481)) {
(void)({ const Value t104947 = x_53480; ({ const Value t104948[] = {Value((std::cos(a2_53482) * 15.0)), Value((std::sin(a2_53482) * 15.0))}; invoke(t104947, NM(326), SITE(69112), t104948, uint32_t(2)); }); });
}
(void)({ const Value t104949 = x_53480; ({ const Value t104950[] = {Value((std::cos(m3_53484) * 13.0)), Value((std::sin(m3_53484) * 13.0)), Value((std::cos(b_53483) * 15.0)), Value((std::sin(b_53483) * 15.0))}; invoke(t104949, NM(327), SITE(69113), t104950, uint32_t(4)); }); });
}
} }
(void)({ const Value t104951 = x_53480; invoke(t104951, NM(204), SITE(69114), nullptr, uint32_t(0)); });
(void)({ const Value t104952 = x_53480; invoke(t104952, NM(40), SITE(69115), nullptr, uint32_t(0)); });
(void)({ const Value t104953 = p_53475; ({ const Value t104954[] = {Value(50.0), Value(3.0), Value(5.4), TX(6346)}; invoke(t104953, NM(349), SITE(69116), t104954, uint32_t(4)); }); });
(void)({ const Value t104955 = p_53475; ({ const Value t104956[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(6191)}; invoke(t104955, NM(48), SITE(69117), t104956, uint32_t(5)); }); });
return undefined;
}
// function 6429
Value w7566(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53877 = c.fn->held_()[0]; const Value S44_53875 = c.fn->held_()[1]; const Value p_53874 = c.fn->held_()[2];  Value i_53879 = c[0]; Value f4_53880 = c[1]; 
if (truthy(({ const Value t106254 = v_53877; ({ const Value t106255[] = {Value((num(f4_53880) * num(get(S44_53875, NM(130), SITE(69945)))))}; invoke(t106254, NM(66), SITE(69946), t106255, uint32_t(1)); }); }))) {
(void)({ const Value t106256 = self; ({ const Value t106257[] = {p_53874, f4_53880, (({ double t106258 = (num(f4_53880) * num(get(S44_53875, NM(130), SITE(69947)))); less(Value(t106258), get(S44_53875, NM(24), SITE(69948)), 3); }) ? TX(6563) : TX(6571))}; invoke(t106256, NM(1734), SITE(69949), t106257, uint32_t(3)); }); });
}
return undefined;
}
// icon 7544
Value w7692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54491 = c[0]; Value x_54492 = c[1]; Value y_54493 = c[2]; Value h4_54494 = c[3]; Value c2_54495 = c[4]; 
if (((num(h4_54494) * num(get(self, NM(2789), SITE(71327)))) < 6.5)) {
return undefined;
}
(void)({ Value t107779 = get(self, NM(7), SITE(71330)); ({ const Value t107778 = ({ const Value t107777 = TX(225); set(get(self, NM(7), SITE(71328)), NM(303), t107777, SITE(71329)); t107777; }); set(t107779, NM(325), t107778, SITE(71331)); t107778; }); });
(void)({ const Value t107780 = c2_54495; set(get(self, NM(7), SITE(71332)), NM(289), t107780, SITE(71333)); t107780; });
(void)({ Value t107783 = get(self, NM(7), SITE(71335)); ({ const double t107782 = ({ double t107781 = (num(h4_54494) * 0.1); Jmax(t107781, (0.7 / num(get(self, NM(2789), SITE(71334))))); }); set(t107783, NM(290), Value(t107782), SITE(71336)); t107782; }); });
(void)({ const Value t107784 = G.icons_145; const Value t107785 = element(t107784, k_54491); ({ const Value t107786[] = {self, x_54492, y_54493, h4_54494, c2_54495, Value(({ double t107787 = (num(h4_54494) * 0.1); Jmax(t107787, (0.7 / num(get(self, NM(2789), SITE(71337))))); }))}; call(t107785, t107784, t107786, uint32_t(6)); }); });
(void)({ const Value t107788 = TX(241); set(get(self, NM(7), SITE(71338)), NM(325), t107788, SITE(71339)); t107788; });
(void)({ const Value t107789 = TX(1791); set(get(self, NM(7), SITE(71340)), NM(303), t107789, SITE(71341)); t107789; });
return undefined;
}
// H7 7707
Value f7709(double i_54565) { Globals& G = *now_; 
return ((i_54565 < 12.0) ? ({ const Value t107924[] = {Value(1.1), Value(3.2), Value((i_54565 / 12.0))}; call(G.mix2_189, undefined, t107924, uint32_t(3)); }) : Value(3.2));
}
// on 7852
Value w7718(const Call& c) { Globals& G = *now_; (void)c;     Value p_54608 = c[0]; Value v_54609 = c[1]; Value t_54610 = c[2]; Value c2_54611 = c[3]; Value D11_54612 = c[4]; 

(void)f7719(v_54609, p_54608);
if (truthy(get(D11_54612, NM(459), SITE(71503)))) {
return undefined;
}
double q2_54615 = ({ Value t107983 = get(v_54609, NM(0), SITE(71504)); (num(t107983) / num(get(v_54609, NM(130), SITE(71505)))); }); double R6_54616 = 9.2;
(void)({ const Value t107984 = p_54608; ({ const Value t107985[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6753)}; invoke(t107984, NM(48), SITE(71506), t107985, uint32_t(5)); }); });
(void)({ const Value t107986[] = {p_54608, Value(0.0), Value(0.0), Value((R6_54616 - 0.9)), Value(R6_54616), f7721(({ Value t107987 = get(v_54609, NM(24), SITE(71507)); (num(t107987) / num(get(v_54609, NM(130), SITE(71508)))); })), f7721(1.0), TX(5880)}; call(G.wedge_217, undefined, t107986, uint32_t(8)); });
{ double i_54626 = 0.0;
for (; ({ double t107989 = i_54626; (t107989 <= (num(get(v_54609, NM(130), SITE(71509))) / 500.0)); }); (i_54626 = (i_54626 + 1.0))) {
{
Value g2_54627 = f7721(({ double t107990 = (i_54626 * 500.0); (t107990 / num(get(v_54609, NM(130), SITE(71510)))); })); double C8_54628 = std::cos(num(g2_54627)); double s3_54629 = std::sin(num(g2_54627)); bool b_54630 = (Jmod(i_54626, 2.0) == 0.0);
(void)({ const Value t107991 = p_54608; ({ const Value t107992[] = {(({ double t107993 = (i_54626 * 500.0); less(Value(t107993), get(v_54609, NM(24), SITE(71511)), 3); }) ? TX(6734) : TX(6229)), Value((b_54630 ? 0.32 : 0.18)), Value((C8_54628 * R6_54616)), Value((s3_54629 * R6_54616)), Value((C8_54628 * (R6_54616 - (b_54630 ? 1.3 : 0.9)))), Value((s3_54629 * (R6_54616 - (b_54630 ? 1.3 : 0.9))))}; invoke(t107991, NM(49), SITE(71512), t107992, uint32_t(6)); }); });
if (b_54630) {
(void)({ const Value t107994 = p_54608; ({ const Value t107995[] = {Value((i_54626 / 2.0)), Value((C8_54628 * 6.8)), Value((s3_54629 * 6.8)), Value(1.35), (({ double t107996 = (i_54626 * 500.0); less(Value(t107996), get(v_54609, NM(24), SITE(71513)), 3); }) ? TX(6734) : TX(6229)), G.LEAN_203}; invoke(t107994, NM(2681), SITE(71514), t107995, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t107997 = p_54608; ({ const Value t107998[] = {get(v_54609, NM(38), SITE(71515)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t107999 = get(v_54609, NM(0), SITE(71516)); less(t107999, get(v_54609, NM(24), SITE(71517)), 1); }) ? TX(6226) : TX(309)), G.LEAN_203}; invoke(t107997, NM(2681), SITE(71518), t107998, uint32_t(6)); }); });
(void)({ const Value t108000 = p_54608; ({ const Value t108001[] = {get(v_54609, NM(1119), SITE(71519)), Value(0.0), Value(3.2), Value(2.2), TX(309), G.LEAN_203}; invoke(t108000, NM(2681), SITE(71520), t108001, uint32_t(6)); }); });
(void)({ const Value t108002 = p_54608; ({ const Value t108003[] = {get(G.U_21, NM(126), SITE(71521)), Value(0.0), Value(5.7), Value(1.0), TX(1870)}; invoke(t108002, NM(2791), SITE(71522), t108003, uint32_t(5)); }); });
Value g_54617 = f7721(q2_54615); double C7_54618 = std::cos(num(g_54617)); double s2_54619 = std::sin(num(g_54617));
(void)({ const Value t108004 = p_54608; ({ const Value t108005[] = {TX(5655), Value(0.5), Value((C7_54618 * 4.6)), Value((s2_54619 * 4.6)), Value((C7_54618 * 8.9)), Value((s2_54619 * 8.9))}; invoke(t108004, NM(49), SITE(71523), t108005, uint32_t(6)); }); });
return undefined;
}
// function 8799
Value w7839(const Call& c) { (void)c;     Value v_55128 = c[0]; 
return Value(less(v_55128, Value(21.5), 1));
}
// function 8950
Value w7863(const Call& c) { (void)c;     Value a2_55186 = c[0]; const Value t109558 = listOf(c[1]); Value v_55187 = element(t109558, 1.0); Value g_55188 = element(t109558, 2.0); 
return add(a2_55186, Value((num(v_55187) * num(g_55188))));
}
// mix3 9028
Value w7875(const Call& c) { (void)c;     Value a2_55240 = c[0]; Value b_55241 = c[1]; Value t_55242 = c[2]; 
return add(a2_55240, Value(((num(b_55241) - num(a2_55240)) * num(t_55242))));
}
// keeps 10586
Value w7981(const Call& c) { Globals& G = *now_; (void)c;     Value i_55920 = c[0]; Value p_55921 = c[1]; 
Value l_55922 = element(G.PAINTS_371, i_55920);
return (truthy(l_55922) ? ({ Obj* t110935 = object(3); copyInto(t110935, p_55921); t110935->put(NM(68), get(element(l_55922, 0.0), NM(68), SITE(74006))); t110935->put(NM(392), get(element(l_55922, 0.0), NM(392), SITE(74007))); Value{t110935}; }) : p_55921);
}
// function 11277
Value w8074(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56254 = c.fn->held_()[0];  Value s2_56259 = c[0]; 
(void)({ const Value t111528[] = {K2_56254, Value((-66.0)), Value(30.0), Value((num(s2_56259) * 66.0)), Value(9.0), TX(6929)}; call(G.roll_435, undefined, t111528, uint32_t(6)); });
(void)({ const Value t111529[] = {K2_56254, listed({Value(40.0), Value(48.0), Value((num(s2_56259) * 40.0))}), listed({Value(70.0), Value(74.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111529, uint32_t(5)); });
return undefined;
}
// nose 13226
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56666 = c[0]; 
(void)({ const Value t113575[] = {P15_56666, ({ const Value t113576[] = {G.TROL_514}; call(G.shell_450, undefined, t113576, uint32_t(1)); }), Value(function(w8231, "", 0, {P15_56666}, 2))}; call(G.inside3_452, undefined, t113575, uint32_t(3)); });
(void)({ const Value t113577 = P15_56666; ({ const Value t113578[] = {({ const Value t113579[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113579, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t113577, NM(116), SITE(74772), t113578, uint32_t(2)); }); });
(void)({ const Value t113580 = P15_56666; ({ const Value t113581[] = {({ const Value t113582[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113582, uint32_t(5)); }), Value(1.2), TX(165), Value(0.9)}; invoke(t113580, NM(117), SITE(74773), t113581, uint32_t(4)); }); });
(void)f115(P15_56666, listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}), undefined);
(void)({ const Value t113583 = P15_56666; ({ const Value t113584[] = {({ const Value t113585[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113585, uint32_t(4)); }), TX(120)}; invoke(t113583, NM(129), SITE(74774), t113584, uint32_t(2)); }); });
(void)({ const Value t113586 = P15_56666; ({ const Value t113587[] = {({ const Value t113588[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113588, uint32_t(4)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113586, NM(128), SITE(74775), t113587, uint32_t(4)); }); });
(void)({ const Value t113589 = P15_56666; ({ const Value t113590[] = {({ const Value t113591[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113591, uint32_t(3)); }), TX(165)}; invoke(t113589, NM(116), SITE(74776), t113590, uint32_t(2)); }); });
(void)({ const Value t113592 = P15_56666; ({ const Value t113593[] = {({ const Value t113594[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113594, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t113592, NM(117), SITE(74777), t113593, uint32_t(4)); }); });
(void)({ const Value t113595 = P15_56666; ({ const Value t113596[] = {({ const Value t113597[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113597, uint32_t(3)); }), TX(118)}; invoke(t113595, NM(116), SITE(74778), t113596, uint32_t(2)); }); });
(void)({ const Value t113598 = P15_56666; ({ const Value t113599[] = {({ const Value t113600[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113600, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113598, NM(127), SITE(74779), t113599, uint32_t(4)); }); });
(void)f96(P15_56666, TX(117), Value(82.0), 80.0, 9.0, TX(116), undefined);
(void)({ const Value t113601 = P15_56666; ({ const Value t113602[] = {TX(143), ({ const Value t113603[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov3_446, undefined, t113603, uint32_t(3)); })}; invoke(t113601, NM(133), SITE(74780), t113602, uint32_t(2)); }); });
for (Walk t113604(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t113604.next();) { Value x_56667 = t113604.now();
(void)({ const Value t113605 = P15_56666; ({ const Value t113606[] = {({ const Value t113607[] = {Value((num(x_56667) - 12.0)), Value(56.0), add(x_56667, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113607, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113605, NM(117), SITE(74781), t113606, uint32_t(4)); }); });
}
(void)({ const Value t113608 = P15_56666; ({ const Value t113609[] = {({ const Value t113610[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_444, undefined, t113610, uint32_t(4)); }), TX(119)}; invoke(t113608, NM(116), SITE(74782), t113609, uint32_t(2)); }); });
{ double x_56668 = 8.0;
for (; (x_56668 < 100.0); (void)(x_56668 = (x_56668 + 14.0))) {
(void)({ const Value t113612 = P15_56666; ({ const Value t113613[] = {glue({TX(89), Value(x_56668), TX(7061), Value((x_56668 + 1.0)), TX(7062)}), Value(2.0), TX(165), Value(0.55)}; invoke(t113612, NM(128), SITE(74783), t113613, uint32_t(4)); }); });
} }
(void)({ const Value t113614[] = {P15_56666, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(119)}; call(G.ears_461, undefined, t113614, uint32_t(6)); });
return undefined;
}
// sheets 13498
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56688 = c[0]; Value y_56689 = c[1]; Value t113784 = c[2]; if (t113784.undef()) t113784 = Value(88.0); Value x_56690 = t113784; Value t113785 = c[3]; if (t113785.undef()) t113785 = Value(46.0); Value w_56691 = t113785; 
Value d_56692 = ({ const Value t113786[] = {Value((num(x_56690) - (num(w_56691) / 2.0))), y_56689, add(x_56690, Value((num(w_56691) / 2.0))), add(y_56689, Value(17.0)), Value(1.0)}; call(G.bx3_445, undefined, t113786, uint32_t(5)); });
(void)({ const Value t113787 = P15_56688; ({ const Value t113788[] = {d_56692, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t113787, NM(129), SITE(74825), t113788, uint32_t(2)); }); });
(void)({ const Value t113789 = P15_56688; ({ const Value t113790[] = {({ const Value t113791[] = {Value(((num(x_56690) - (num(w_56691) / 2.0)) + 1.4)), add(y_56689, Value(1.4)), Value((num(add(x_56690, Value((num(w_56691) / 2.0)))) - 1.4)), add(y_56689, Value(15.6)), Value(1.0)}; call(G.bx3_445, undefined, t113791, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t113789, NM(128), SITE(74826), t113790, uint32_t(4)); }); });
(void)({ const Value t113792 = P15_56688; ({ const Value t113793[] = {d_56692, y_56689, add(y_56689, Value(17.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113792, NM(135), SITE(74827), t113793, uint32_t(4)); }); });
return undefined;
}
// first 13947
Value w8279(const Call& c) { (void)c;     Value P15_56772 = c[0]; Value back6_56773 = c[1]; 
Value d_56774 = TX(7094);
if (truthy(back6_56773)) {
{
(void)({ const Value t114138 = P15_56772; ({ const Value t114139[] = {d_56774, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t114138, NM(116), SITE(74929), t114139, uint32_t(2)); }); });
(void)({ const Value t114140 = P15_56772; ({ const Value t114141[] = {d_56774, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114140, NM(127), SITE(74930), t114141, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 14433
Value w8314(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56878 = c[0]; 
(void)({ const Value t114647 = P15_56878; ({ const Value t114648[] = {({ const Value t114649[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114649, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t114647, NM(117), SITE(75096), t114648, uint32_t(4)); }); });
(void)({ const Value t114650 = P15_56878; ({ const Value t114651[] = {({ const Value t114652[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t114652, uint32_t(4)); }), TX(119)}; invoke(t114650, NM(129), SITE(75097), t114651, uint32_t(2)); }); });
return undefined;
}
// draw 16607
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57339 = c[0]; 
Value R6_57340 = ({ const Value t117502[] = {TX(7433)}; call(G.m_577, undefined, t117502, uint32_t(1)); });
(void)({ const Value t117503 = P15_57339; ({ const Value t117504[] = {R6_57340, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t117503, NM(117), SITE(76073), t117504, uint32_t(4)); }); });
(void)({ const Value t117505 = P15_57339; ({ const Value t117506[] = {R6_57340, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t117505, NM(117), SITE(76074), t117506, uint32_t(4)); }); });
(void)({ const Value t117507 = P15_57339; ({ const Value t117508[] = {({ const Value t117509[] = {TX(7434)}; call(G.s_576, undefined, t117509, uint32_t(1)); }), Value(3.5), TX(119), Value(1.0)}; invoke(t117507, NM(117), SITE(76075), t117508, uint32_t(4)); }); });
(void)({ const Value t117510 = P15_57339; ({ const Value t117511[] = {({ const Value t117512[] = {TX(7435)}; call(G.s_576, undefined, t117512, uint32_t(1)); }), TX(70)}; invoke(t117510, NM(116), SITE(76076), t117511, uint32_t(2)); }); });
{ double i_57342 = (-2.0);
for (; (i_57342 < 3.0); (i_57342 = (i_57342 + 1.0))) {
(void)({ const Value t117514 = P15_57339; ({ const Value t117515[] = {({ const Value t117516[] = {Value((i_57342 * 2.6)), Value((20.6 - (std::fabs(i_57342) * 0.2))), Value(0.5)}; call(G.ring_579, undefined, t117516, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t117514, NM(116), SITE(76077), t117515, uint32_t(3)); }); });
} }
(void)({ const Value t117517 = P15_57339; ({ const Value t117518[] = {({ const Value t117519[] = {TX(7436)}; call(G.s_576, undefined, t117519, uint32_t(1)); }), TX(119)}; invoke(t117517, NM(129), SITE(76078), t117518, uint32_t(2)); }); });
(void)({ const Value t117520 = P15_57339; ({ const Value t117521[] = {({ const Value t117522[] = {TX(7437)}; call(G.s_576, undefined, t117522, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t117520, NM(116), SITE(76079), t117521, uint32_t(2)); }); });
(void)({ const Value t117523 = P15_57339; ({ const Value t117524[] = {TX(7438), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t117523, NM(117), SITE(76080), t117524, uint32_t(4)); }); });
Value H7_57341 = ({ const Value t117525[] = {TX(7439)}; call(G.m_577, undefined, t117525, uint32_t(1)); });
(void)({ const Value t117526 = P15_57339; ({ const Value t117527[] = {H7_57341, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t117526, NM(116), SITE(76081), t117527, uint32_t(2)); }); });
(void)({ const Value t117528 = P15_57339; ({ const Value t117529[] = {H7_57341, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t117528, NM(127), SITE(76082), t117529, uint32_t(4)); }); });
(void)({ const Value t117530 = P15_57339; ({ const Value t117531[] = {H7_57341, Value(0.35), TX(70), Value(0.8)}; invoke(t117530, NM(117), SITE(76083), t117531, uint32_t(4)); }); });
(void)({ const Value t117532 = P15_57339; ({ const Value t117533[] = {({ const Value t117534[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring_579, undefined, t117534, uint32_t(3)); }), TX(70)}; invoke(t117532, NM(116), SITE(76084), t117533, uint32_t(2)); }); });
(void)({ const Value t117535 = P15_57339; ({ const Value t117536[] = {({ const Value t117537[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring_579, undefined, t117537, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t117535, NM(116), SITE(76085), t117536, uint32_t(3)); }); });
(void)({ const Value t117538 = P15_57339; ({ const Value t117539[] = {({ const Value t117540[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117540, uint32_t(3)); }), TX(59)}; invoke(t117538, NM(116), SITE(76086), t117539, uint32_t(2)); }); });
(void)({ const Value t117541 = P15_57339; ({ const Value t117542[] = {({ const Value t117543[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117543, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117541, NM(117), SITE(76087), t117542, uint32_t(4)); }); });
(void)({ const Value t117544 = P15_57339; ({ const Value t117545[] = {({ const Value t117546[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring_579, undefined, t117546, uint32_t(3)); }), TX(70)}; invoke(t117544, NM(116), SITE(76088), t117545, uint32_t(2)); }); });
(void)({ const Value t117547 = P15_57339; ({ const Value t117548[] = {({ const Value t117549[] = {TX(7440)}; call(G.s_576, undefined, t117549, uint32_t(1)); }), TX(59)}; invoke(t117547, NM(116), SITE(76089), t117548, uint32_t(2)); }); });
(void)({ const Value t117550 = P15_57339; ({ const Value t117551[] = {({ const Value t117552[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box3_580, undefined, t117552, uint32_t(5)); }), TX(70)}; invoke(t117550, NM(129), SITE(76090), t117551, uint32_t(2)); }); });
(void)({ const Value t117553 = P15_57339; ({ const Value t117554[] = {({ const Value t117555[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring_579, undefined, t117555, uint32_t(3)); }), TX(129)}; invoke(t117553, NM(116), SITE(76091), t117554, uint32_t(2)); }); });
return undefined;
}
// kindsOf 18494
Value w8535(const Call& c) { Globals& G = *now_; (void)c;     Value i_57796 = c[0]; 
return ({ const Value t121203 = G.kinds_599; const Value t121204 = i_57796; Value t121202 = element(t121203, t121204); if (t121202.none()) { t121202 = ({ const Value t121205 = global(NM(50), SITE(77367)); ({ const Value t121206[] = {({ const Value t121212 = ({ const Value t121210 = ({ const Value t121208 = ({ const Value t121207 = element(G.KIND3_598, i_57796); truthy(t121207) ? t121207 : TX(2); }); ({ const Value t121209[] = {regex(TX(244), "")}; invoke(t121208, NM(20), SITE(77368), t121209, uint32_t(1)); }); }); ({ const Value t121211[] = {global(NM(332), SITE(77369))}; invoke(t121210, NM(70), SITE(77370), t121211, uint32_t(1)); }); }); ({ const Value t121213[] = {Value(function(w8536, "", 1, {i_57796}, 2))}; invoke(t121212, NM(16), SITE(77371), t121213, uint32_t(1)); }); })}; invoke(t121205, NM(1388), SITE(77372), t121206, uint32_t(1)); }); }); put(t121203, t121204, t121202); } t121202; });
}
// formsOf 19234
Value w8546(const Call& c) { Globals& G = *now_; (void)c;     Value i_57835 = c[0]; 
return ({ const Value t121261 = G.kept2_606; const Value t121262 = i_57835; Value t121260 = element(t121261, t121262); if (t121260.none()) { t121260 = ({ const Value t121264 = ({ const Value t121263 = element(G.FORMS_605, i_57835); truthy(t121263) ? t121263 : Value(array()); }); ({ const Value t121265[] = {Value(function(w8547, "", 1, {i_57835}, 2))}; invoke(t121264, NM(16), SITE(77402), t121265, uint32_t(1)); }); }); put(t121261, t121262, t121260); } t121260; });
}
// closePath 23785
Value w8646(const Call& c) { (void)c;   const Value p_58130 = c.fn->held_()[0];   
(void)({ const Value t121893 = p_58130; invoke(t121893, NM(277), SITE(77744), nullptr, uint32_t(0)); });
return undefined;
}
// D11 25440
double f8719(Value m3_58348, Value n3_58349) { 
return ({ const double t122284 = ({ double t122283 = ({ Value t122281 = element(m3_58348, 0.0); (num(t122281) - num(element(n3_58349, 0.0))); }); Jhypot(t122283, ({ Value t122282 = element(m3_58348, 1.0); (num(t122282) - num(element(n3_58349, 1.0))); })); }); truthy(t122284) ? t122284 : 0.000001; });
}
// bodies 27528
Value w8821(const Call& c) { Globals& G = *now_; (void)c;     Value i_58839 = c[0]; 
Value l_58840 = ({ const Value t126354 = G.standing_797; ({ const Value t126355[] = {i_58839}; invoke(t126354, NM(75), SITE(79345), t126355, uint32_t(1)); }); });
if (!truthy(l_58840)) {
(void)({ const Value t126356 = G.standing_797; ({ const Value t126357[] = {i_58839, (l_58840 = ({ const Value t126360 = ({ const Value t126358 = element(G.BARS_796, i_58839); ({ const Value t126359[] = {TX(2065)}; invoke(t126358, NM(20), SITE(79346), t126359, uint32_t(1)); }); }); ({ const Value t126361[] = {Value(function(w8822, "", 1, {}, 2))}; invoke(t126360, NM(16), SITE(79347), t126361, uint32_t(1)); }); }))}; invoke(t126356, NM(76), SITE(79348), t126357, uint32_t(2)); }); });
}
return l_58840;
}
// bonnet 29967
Value w8946(const Call& c) { (void)c;     Value P15_59462 = c[0]; 
Value d_59463 = TX(9590);
(void)({ const Value t129805 = P15_59462; ({ const Value t129806[] = {d_59463, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129805, NM(127), SITE(80689), t129806, uint32_t(4)); }); });
(void)({ const Value t129807 = P15_59462; ({ const Value t129808[] = {TX(9591), Value(0.5), TX(123), Value(0.5)}; invoke(t129807, NM(117), SITE(80690), t129808, uint32_t(4)); }); });
(void)({ const Value t129809 = P15_59462; ({ const Value t129810[] = {TX(9592), Value(0.5), TX(123), Value(0.5)}; invoke(t129809, NM(117), SITE(80691), t129810, uint32_t(4)); }); });
return undefined;
}
// dash 32638
Value w9046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60124 = c[0]; 
(void)({ const Value t134364 = P15_60124; ({ const Value t134365[] = {TX(10514), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t134364, NM(116), SITE(82477), t134365, uint32_t(2)); }); });
(void)({ const Value t134366 = P15_60124; ({ const Value t134367[] = {TX(10515), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t134366, NM(127), SITE(82478), t134367, uint32_t(4)); }); });
(void)({ const Value t134368 = P15_60124; ({ const Value t134369[] = {TX(10516), Value(0.3), TX(92), Value(0.16)}; invoke(t134368, NM(117), SITE(82479), t134369, uint32_t(4)); }); });
Value H7_60125 = TX(10517);
(void)({ const Value t134370 = P15_60124; ({ const Value t134371[] = {H7_60125, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t134370, NM(116), SITE(82480), t134371, uint32_t(2)); }); });
(void)({ const Value t134372 = P15_60124; ({ const Value t134373[] = {TX(10518), Value(0.5), TX(70), Value(0.9)}; invoke(t134372, NM(117), SITE(82481), t134373, uint32_t(4)); }); });
(void)({ const Value t134374 = P15_60124; ({ const Value t134375[] = {TX(10519), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134374, NM(116), SITE(82482), t134375, uint32_t(2)); }); });
(void)({ const Value t134376 = P15_60124; ({ const Value t134377[] = {({ const Value t134378[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t134378, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t134376, NM(116), SITE(82483), t134377, uint32_t(2)); }); });
for (Walk t134379(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t134379.next();) { const Value t134380 = listOf(t134379.now()); Value y_60127 = element(t134380, 0.0); Value h4_60128 = element(t134380, 1.0);
{
(void)({ const Value t134381 = P15_60124; ({ const Value t134382[] = {({ const Value t134383[] = {Value((-39.6)), y_60127, Value(11.4), h4_60128, Value(0.4)}; call(G.box5_806, undefined, t134383, uint32_t(5)); }), TX(70)}; invoke(t134381, NM(116), SITE(82484), t134382, uint32_t(2)); }); });
(void)({ const Value t134384 = P15_60124; ({ const Value t134385[] = {({ const Value t134386[] = {Value((-39.6)), y_60127, Value(11.4), h4_60128, Value(0.4)}; call(G.box5_806, undefined, t134386, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134384, NM(117), SITE(82485), t134385, uint32_t(4)); }); });
{ double k_60129 = 0.0;
for (; (k_60129 < 4.0); (k_60129 = (k_60129 + 1.0))) {
(void)({ const Value t134388 = P15_60124; ({ const Value t134389[] = {glue({TX(10210), Value(({ double t134391 = ((num(y_60127) - (num(h4_60128) / 2.0)) + 1.0); (t134391 + (({ double t134390 = k_60129; (t134390 * (num(h4_60128) - 1.0)); }) / 3.4)); })), TX(10520)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134388, NM(117), SITE(82486), t134389, uint32_t(4)); }); });
} }
{ double k_60130 = 0.0;
for (; (k_60130 < 4.0); (k_60130 = (k_60130 + 1.0))) {
(void)({ const Value t134393 = P15_60124; ({ const Value t134394[] = {glue({TX(89), Value(((-43.4) + (k_60130 * 2.6))), TX(1), Value(((num(y_60127) - (num(h4_60128) / 2.0)) + 0.4)), TX(2727), Value((num(h4_60128) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134393, NM(117), SITE(82487), t134394, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t134395 = P15_60124; ({ const Value t134396[] = {({ const Value t134397[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t134397, uint32_t(5)); }), TX(70)}; invoke(t134395, NM(116), SITE(82488), t134396, uint32_t(2)); }); });
(void)({ const Value t134398 = P15_60124; ({ const Value t134399[] = {({ const Value t134400[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t134400, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134398, NM(117), SITE(82489), t134399, uint32_t(4)); }); });
(void)({ const Value t134401 = P15_60124; ({ const Value t134402[] = {({ const Value t134403[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134403, uint32_t(3)); }), TX(70)}; invoke(t134401, NM(116), SITE(82490), t134402, uint32_t(2)); }); });
(void)({ const Value t134404 = P15_60124; ({ const Value t134405[] = {({ const Value t134406[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134406, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t134404, NM(117), SITE(82491), t134405, uint32_t(4)); }); });
(void)({ const Value t134407 = P15_60124; ({ const Value t134408[] = {TX(10521), Value(0.5), TX(152), Value(0.8)}; invoke(t134407, NM(117), SITE(82492), t134408, uint32_t(4)); }); });
(void)({ const Value t134409 = P15_60124; ({ const Value t134410[] = {({ const Value t134411[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134411, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t134409, NM(116), SITE(82493), t134410, uint32_t(2)); }); });
(void)({ const Value t134412 = P15_60124; ({ const Value t134413[] = {({ const Value t134414[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134414, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t134412, NM(117), SITE(82494), t134413, uint32_t(4)); }); });
(void)({ const Value t134415 = P15_60124; ({ const Value t134416[] = {TX(10522), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t134415, NM(116), SITE(82495), t134416, uint32_t(3)); }); });
for (Walk t134417(listed({Value(25.4)})); t134417.next();) { Value x_60131 = t134417.now();
{
(void)({ const Value t134418 = P15_60124; ({ const Value t134419[] = {({ const Value t134420[] = {x_60131, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134420, uint32_t(5)); }), TX(70)}; invoke(t134418, NM(116), SITE(82496), t134419, uint32_t(2)); }); });
(void)({ const Value t134421 = P15_60124; ({ const Value t134422[] = {({ const Value t134423[] = {x_60131, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134423, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134421, NM(117), SITE(82497), t134422, uint32_t(4)); }); });
}
}
(void)({ const Value t134424 = P15_60124; ({ const Value t134425[] = {({ const Value t134426[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box5_806, undefined, t134426, uint32_t(5)); }), TX(70)}; invoke(t134424, NM(116), SITE(82498), t134425, uint32_t(2)); }); });
for (Walk t134427(listed({Value(35.2), Value(47.6)})); t134427.next();) { Value x_60132 = t134427.now();
{
{ double k_60133 = 0.0;
for (; (k_60133 < 5.0); (k_60133 = (k_60133 + 1.0))) {
(void)({ const Value t134429 = P15_60124; ({ const Value t134430[] = {glue({TX(89), Value((num(x_60132) - 5.6)), TX(1), Value(((-28.6) + (k_60133 * 1.3))), TX(10523)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134429, NM(117), SITE(82499), t134430, uint32_t(4)); }); });
} }
{ double k_60134 = 0.0;
for (; (k_60134 < 4.0); (k_60134 = (k_60134 + 1.0))) {
(void)({ const Value t134432 = P15_60124; ({ const Value t134433[] = {glue({TX(89), Value(({ double t134434 = (num(x_60132) - 4.2); (t134434 + (k_60134 * 2.8)); })), TX(10524)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134432, NM(117), SITE(82500), t134433, uint32_t(4)); }); });
} }
}
}
for (Walk t134435(listed({Value(32.0), Value(40.6), Value(49.4)})); t134435.next();) { Value x_60135 = t134435.now();
{
(void)({ const Value t134436 = P15_60124; ({ const Value t134437[] = {({ const Value t134438[] = {x_60135, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134438, uint32_t(3)); }), TX(70)}; invoke(t134436, NM(116), SITE(82501), t134437, uint32_t(2)); }); });
(void)({ const Value t134439 = P15_60124; ({ const Value t134440[] = {({ const Value t134441[] = {x_60135, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134441, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t134439, NM(117), SITE(82502), t134440, uint32_t(4)); }); });
(void)({ const Value t134442 = P15_60124; ({ const Value t134443[] = {glue({TX(89), x_60135, TX(10525)}), Value(0.5), TX(152), Value(0.9)}; invoke(t134442, NM(117), SITE(82503), t134443, uint32_t(4)); }); });
}
}
(void)({ const Value t134444 = P15_60124; ({ const Value t134445[] = {({ const Value t134446[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134446, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134444, NM(116), SITE(82504), t134445, uint32_t(2)); }); });
(void)({ const Value t134447 = P15_60124; ({ const Value t134448[] = {({ const Value t134449[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134449, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t134447, NM(117), SITE(82505), t134448, uint32_t(4)); }); });
(void)({ const Value t134450 = P15_60124; ({ const Value t134451[] = {({ const Value t134452[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box5_806, undefined, t134452, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t134450, NM(116), SITE(82506), t134451, uint32_t(2)); }); });
for (Walk t134453(listed({Value(31.4), Value(50.6)})); t134453.next();) { Value x_60136 = t134453.now();
{
(void)({ const Value t134454 = P15_60124; ({ const Value t134455[] = {({ const Value t134456[] = {x_60136, Value((-41.4)), Value(1.7)}; call(G.ell_805, undefined, t134456, uint32_t(3)); }), TX(129)}; invoke(t134454, NM(116), SITE(82507), t134455, uint32_t(2)); }); });
}
}
{ double k_60137 = 0.0;
for (; (k_60137 < 5.0); (k_60137 = (k_60137 + 1.0))) {
(void)({ const Value t134458 = P15_60124; ({ const Value t134459[] = {({ const Value t134460[] = {Value((36.4 + (k_60137 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134460, uint32_t(5)); }), TX(129)}; invoke(t134458, NM(116), SITE(82508), t134459, uint32_t(2)); }); });
} }
(void)({ const Value t134461 = P15_60124; ({ const Value t134462[] = {({ const Value t134463[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box5_806, undefined, t134463, uint32_t(5)); }), TX(70)}; invoke(t134461, NM(116), SITE(82509), t134462, uint32_t(2)); }); });
Value G23_60126 = TX(10526);
(void)({ const Value t134464 = P15_60124; ({ const Value t134465[] = {G23_60126, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t134464, NM(127), SITE(82510), t134465, uint32_t(4)); }); });
(void)({ const Value t134466 = P15_60124; ({ const Value t134467[] = {G23_60126, Value(0.45), TX(70), Value(0.7)}; invoke(t134466, NM(117), SITE(82511), t134467, uint32_t(4)); }); });
(void)({ const Value t134468 = P15_60124; ({ const Value t134469[] = {({ const Value t134470[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box5_806, undefined, t134470, uint32_t(5)); }), TX(70)}; invoke(t134468, NM(116), SITE(82512), t134469, uint32_t(2)); }); });
(void)({ const Value t134471 = P15_60124; ({ const Value t134472[] = {({ const Value t134473[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t134473, uint32_t(5)); }), TX(70)}; invoke(t134471, NM(116), SITE(82513), t134472, uint32_t(2)); }); });
{ double k_60138 = 0.0;
for (; (k_60138 < 4.0); (k_60138 = (k_60138 + 1.0))) {
(void)({ const Value t134475 = P15_60124; ({ const Value t134476[] = {glue({TX(10527), Value(((-28.6) + (k_60138 * 1.3))), TX(8381)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t134475, NM(117), SITE(82514), t134476, uint32_t(4)); }); });
} }
(void)({ const Value t134477[] = {P15_60124, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror_811, undefined, t134477, uint32_t(5)); });
return undefined;
}
// function 33135
Value w9062(const Call& c) { (void)c;   const Value s2_60274 = c.fn->held_()[0];  const Value t135258 = listOf(c[0]); Value x_60278 = element(t135258, 0.0); Value y_60279 = element(t135258, 1.0); 
return glue({Value((num(s2_60274) * num(x_60278))), TX(1), y_60279});
}
// draw 33861
Value w9090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60406 = c[0]; 
(void)({ const Value t136665[] = {P15_60406, Value(3.8), Value(25.0)}; call(G.stalks_751, undefined, t136665, uint32_t(3)); });
Value c2_60407 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t136666(listed({Value((-1.0)), Value(1.0)})); t136666.next();) { Value k_60409 = t136666.now();
{
(void)({ const Value t136667[] = {P15_60406, listed({listed({Value((num(k_60409) * 6.0)), Value(2.6)}), listed({Value((num(k_60409) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_60407}; call(G.spoke2_749, undefined, t136667, uint32_t(5)); });
(void)({ const Value t136668[] = {P15_60406, listed({listed({Value((num(k_60409) * 6.0)), Value((-5.0))}), listed({Value((num(k_60409) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_60407}; call(G.spoke2_749, undefined, t136668, uint32_t(5)); });
}
}
(void)({ const Value t136669[] = {P15_60406, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t136669, uint32_t(4)); });
Value h4_60408 = ({ const Value t136670[] = {TX(10944)}; call(G.half_737, undefined, t136670, uint32_t(1)); });
(void)({ const Value t136671 = P15_60406; ({ const Value t136672[] = {h4_60408, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t136671, NM(127), SITE(83305), t136672, uint32_t(4)); }); });
(void)({ const Value t136673 = P15_60406; ({ const Value t136674[] = {h4_60408, Value(0.45), TX(70), Value(0.8)}; invoke(t136673, NM(117), SITE(83306), t136674, uint32_t(4)); }); });
(void)({ const Value t136675 = P15_60406; ({ const Value t136676[] = {({ const Value t136677[] = {TX(10945)}; call(G.arch_738, undefined, t136677, uint32_t(1)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t136675, NM(117), SITE(83307), t136676, uint32_t(4)); }); });
return undefined;
}
// screws 34423
Value w9107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60534 = c[0]; Value l_60535 = c[1]; Value t137768 = c[2]; if (t137768.undef()) t137768 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_60536 = t137768; 
for (Walk t137769(l_60535); t137769.next();) { const Value t137770 = listOf(t137769.now()); Value x_60537 = element(t137770, 0.0); Value y_60538 = element(t137770, 1.0);
(void)({ const Value t137771 = P15_60534; ({ const Value t137772[] = {({ const Value t137773[] = {x_60537, y_60538, Value(0.45)}; call(G.ov4_741, undefined, t137773, uint32_t(3)); }), c2_60536}; invoke(t137771, NM(116), SITE(83671), t137772, uint32_t(2)); }); });
}
return undefined;
}
// draw 35178
Value w9158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60859 = c[0]; Value L5_60860 = c[1]; Value X_60861 = c[2]; 
const Value t139154 = listOf(({ const Value t139153[] = {P15_60859, L5_60860, X_60861, made(SHAPE(1479), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap_926, undefined, t139153, uint32_t(4)); })); Value x_60862 = element(t139154, 0.0); Value y_60863 = element(t139154, 1.0);
(void)({ const Value t139155[] = {P15_60859, ({ const Value t139156[] = {Value((num(x_60862) * 0.44)), Value(0.0), Value((num(x_60862) * 0.3)), Value((num(y_60863) - 4.0)), Value(4.0)}; call(G.between_937, undefined, t139156, uint32_t(5)); }), Value(0.0), y_60863, Value(0.1)}; call(G.raise_929, undefined, t139155, uint32_t(5)); });
(void)({ const Value t139157[] = {P15_60859, ({ const Value t139158[] = {Value((num(x_60862) * 0.44)), Value(0.0), Value((num(x_60862) * 0.3)), Value((num(y_60863) - 4.0)), Value(4.0)}; call(G.two3_935, undefined, t139158, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_928, undefined, t139157, uint32_t(4)); });
(void)({ const Value t139159[] = {P15_60859, Value((num(x_60862) * 0.6)), Value((num(x_60862) * 0.52)), Value((num(y_60863) * 0.26)), Value((num(y_60863) * 0.92)), Value((-2.4)), Value((num(x_60862) * 0.24)), made(SHAPE(1480), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_924, undefined, t139159, uint32_t(8)); });
(void)({ const Value t139160[] = {P15_60859, Value((num(x_60862) * 1.16)), Value((num(x_60862) * 1.2)), Value(0.0), add(L5_60860, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139160, uint32_t(8)); });
(void)({ const Value t139161[] = {P15_60859, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(1481), {Value(0.3)})}; call(G.hole3_930, undefined, t139161, uint32_t(3)); });
return undefined;
}
// draw 35196
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60869 = c[0]; Value L5_60870 = c[1]; Value X_60871 = c[2]; 
const Value t139177 = listOf(({ const Value t139176[] = {P15_60869, L5_60870, X_60871, made(SHAPE(1479), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap_926, undefined, t139176, uint32_t(4)); })); Value x_60872 = element(t139177, 0.0); Value y_60873 = element(t139177, 1.0);
(void)({ const Value t139178[] = {P15_60869, ({ const Value t139179[] = {Value((num(x_60872) * 0.62)), Value(0.0), Value((num(x_60872) * 0.34)), Value((num(y_60873) - 6.0)), Value(8.0)}; call(G.between_937, undefined, t139179, uint32_t(5)); }), Value(0.0), y_60873, Value(0.08)}; call(G.raise_929, undefined, t139178, uint32_t(5)); });
(void)({ const Value t139180[] = {P15_60869, ({ const Value t139181[] = {Value((num(x_60872) * 0.62)), Value(0.0), Value((num(x_60872) * 0.34)), Value((num(y_60873) - 6.0)), Value(8.0)}; call(G.two3_935, undefined, t139181, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_928, undefined, t139180, uint32_t(4)); });
(void)({ const Value t139182[] = {P15_60869, Value((num(x_60872) * 0.4)), Value(12.0)}; call(G.jets_934, undefined, t139182, uint32_t(3)); });
return undefined;
}
// draw 35228
Value w9164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60889 = c[0]; Value L5_60890 = c[1]; Value X_60891 = c[2]; 
const Value t139209 = listOf(({ const Value t139208[] = {P15_60889, L5_60890, X_60891, made(SHAPE(1479), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap_926, undefined, t139208, uint32_t(4)); })); Value x_60892 = element(t139209, 0.0); Value y_60893 = element(t139209, 1.0);
(void)({ const Value t139210[] = {P15_60889, ({ const Value t139211[] = {Value((num(x_60892) * 0.84)), Value(0.0), Value((num(x_60892) * 0.52)), Value((num(y_60893) - 4.0))}; call(G.between_937, undefined, t139211, uint32_t(4)); }), Value(0.0), y_60893, Value(0.08)}; call(G.raise_929, undefined, t139210, uint32_t(5)); });
(void)({ const Value t139212[] = {P15_60889, ({ const Value t139213[] = {Value((num(x_60892) * 0.84)), Value(0.0), Value((num(x_60892) * 0.52)), Value((num(y_60893) - 4.0))}; call(G.two3_935, undefined, t139213, uint32_t(4)); }), Value(0.32)}; call(G.fold_928, undefined, t139212, uint32_t(3)); });
(void)({ const Value t139214[] = {P15_60889, Value(19.0), Value(18.0), Value((num(L5_60890) * 0.3)), Value((num(L5_60890) * 0.64)), Value(3.6), Value(5.0), made(SHAPE(1488), {Value(26.0), Value(3.0)})}; call(G.swell_923, undefined, t139214, uint32_t(8)); });
(void)({ const Value t139215[] = {P15_60889, glue({TX(11323), ({ const Value t139216[] = {Value((num(L5_60890) * 0.34))}; call(G.N3_922, undefined, t139216, uint32_t(1)); }), TX(11324), ({ const Value t139217[] = {Value((num(L5_60890) * 0.64))}; call(G.N3_922, undefined, t139217, uint32_t(1)); })}), Value(0.3), Value(1.2)}; call(G.fold_928, undefined, t139215, uint32_t(4)); });
(void)({ const Value t139218 = P15_60889; ({ const Value t139219[] = {({ const Value t139220[] = {Value((-16.4)), Value((num(L5_60890) * 0.645)), Value(16.4), Value(((num(L5_60890) * 0.645) + 3.4)), Value(1.2)}; call(G.box6_932, undefined, t139220, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139218, NM(116), SITE(84172), t139219, uint32_t(3)); }); });
Value q2_60894 = ({ const Value t139221[] = {Value((num(L5_60890) - 24.0))}; call(X_60891, undefined, t139221, uint32_t(1)); });
(void)({ const Value t139222[] = {P15_60889, Value((num(q2_60894) * 0.56)), Value((num(q2_60894) * 0.9)), Value((num(L5_60890) - 34.0)), Value((num(L5_60890) - 13.0))}; call(G.lid3_933, undefined, t139222, uint32_t(5)); });
return undefined;
}
// draw 35409
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61011 = c[0]; Value L5_61012 = c[1]; Value X_61013 = c[2]; 
const Value t139504 = listOf(({ const Value t139503[] = {P15_61011, L5_61012, X_61013, made(SHAPE(1479), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap_926, undefined, t139503, uint32_t(4)); })); Value x_61014 = element(t139504, 0.0); Value y_61015 = element(t139504, 1.0);
(void)({ const Value t139505[] = {P15_61011, ({ const Value t139506[] = {Value((num(x_61014) * 0.72)), Value(0.0), Value((num(x_61014) * 0.4)), Value((num(y_61015) - 2.0))}; call(G.between_937, undefined, t139506, uint32_t(4)); }), Value(0.0), y_61015, Value(0.1)}; call(G.raise_929, undefined, t139505, uint32_t(5)); });
(void)({ const Value t139507[] = {P15_61011, ({ const Value t139508[] = {Value((num(x_61014) * 0.72)), Value(0.0), Value((num(x_61014) * 0.4)), Value((num(y_61015) - 2.0))}; call(G.two3_935, undefined, t139508, uint32_t(4)); }), Value(0.42)}; call(G.fold_928, undefined, t139507, uint32_t(3)); });
(void)({ const Value t139509 = P15_61011; ({ const Value t139510[] = {({ const Value t139511[] = {Value(((-num(x_61014)) * 0.74)), Value(1.0), Value((num(x_61014) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139511, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139509, NM(116), SITE(84209), t139510, uint32_t(3)); }); });
return undefined;
}
// door 36227
Value w9290(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61494 = c[0]; 
(void)({ const Value t140779 = D11_61494; ({ const Value t140780[] = {TX(11402), TX(70)}; invoke(t140779, NM(116), SITE(84734), t140780, uint32_t(2)); }); });
(void)({ const Value t140781 = D11_61494; ({ const Value t140782[] = {TX(11403), Value(0.7), TX(152), Value(0.85)}; invoke(t140781, NM(117), SITE(84735), t140782, uint32_t(4)); }); });
(void)({ const Value t140783 = D11_61494; ({ const Value t140784[] = {({ const Value t140785 = D11_61494; ({ const Value t140786[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140785, NM(488), SITE(84736), t140786, uint32_t(5)); }); }), TX(70)}; invoke(t140783, NM(116), SITE(84737), t140784, uint32_t(2)); }); });
(void)({ const Value t140787 = D11_61494; ({ const Value t140788[] = {({ const Value t140789 = D11_61494; ({ const Value t140790[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140789, NM(488), SITE(84738), t140790, uint32_t(5)); }); }), Value(0.5), TX(152), Value(0.85)}; invoke(t140787, NM(48), SITE(84739), t140788, uint32_t(4)); }); });
(void)({ const Value t140791 = D11_61494; ({ const Value t140792[] = {({ const Value t140793 = D11_61494; ({ const Value t140794[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t140793, NM(488), SITE(84740), t140794, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140791, NM(116), SITE(84741), t140792, uint32_t(4)); }); });
Value I2_61495 = TX(11404);
(void)({ const Value t140795 = D11_61494; ({ const Value t140796[] = {I2_61495, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t140795, NM(116), SITE(84742), t140796, uint32_t(2)); }); });
(void)({ const Value t140797 = D11_61494; ({ const Value t140798[] = {I2_61495, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140797, NM(127), SITE(84743), t140798, uint32_t(2)); }); });
(void)({ const Value t140799 = D11_61494; ({ const Value t140800[] = {TX(11405), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t140799, NM(116), SITE(84744), t140800, uint32_t(4)); }); });
(void)({ const Value t140801 = D11_61494; ({ const Value t140802[] = {TX(11406), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140801, NM(117), SITE(84745), t140802, uint32_t(5)); }); });
for (Walk t140803(listed({Value(18.0), Value(22.0), Value(26.0)})); t140803.next();) { Value b_61496 = t140803.now();
(void)({ const Value t140804 = D11_61494; ({ const Value t140805[] = {({ const Value t140806 = D11_61494; ({ const Value t140807[] = {b_61496, Value(20.6), add(b_61496, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t140806, NM(488), SITE(84746), t140807, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t140804, NM(116), SITE(84747), t140805, uint32_t(4)); }); });
}
(void)({ const Value t140808[] = {D11_61494, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_956, undefined, t140808, uint32_t(4)); });
return undefined;
}
// schnucken 39886
Value w9521(const Call& c) { (void)c;     Value K2_62541 = c[0]; Value q2_62542 = c[1]; Value T6_62543 = c[2]; 
(void)({ const Value t143838 = K2_62541; ({ const Value t143839[] = {q2_62542, TX(1687), made(SHAPE(1516), {Value((11.0 + double(i32((num(({ const Value t143840 = T6_62543; ({ const Value t143841[] = {Value(2.0)}; invoke(t143840, NM(61), SITE(86651), t143841, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(11594), TX(11595)}), listed({TX(11596), TX(11597)}), listed({TX(11598), TX(11595)})})})}; invoke(t143838, NM(1579), SITE(86652), t143839, uint32_t(3)); }); });
if (less(get(get(K2_62541, NM(207), SITE(86653)), NM(577), SITE(86654)), Value((-3.0)), 1)) {
{
Value X_62544 = ({ Value t143844 = add(get(T6_62543, NM(481), SITE(86655)), Value(21.0)); add(t143844, Value((4.0 * num(({ const Value t143842 = T6_62543; ({ const Value t143843[] = {Value(3.0)}; invoke(t143842, NM(61), SITE(86656), t143843, uint32_t(1)); }); }))))); });
(void)({ const Value t143845 = K2_62541; ({ const Value t143846[] = {X_62544, get(T6_62543, NM(522), SITE(86657)), made(SHAPE(1517), {TX(11599), TX(11600), TX(1193), TX(374), Value(2.0), TX(11601), TX(1392), TX(509), Value((-1.0))})}; invoke(t143845, NM(579), SITE(86658), t143846, uint32_t(3)); }); });
(void)({ const Value t143847 = K2_62541; ({ const Value t143848[] = {TX(969), Value(({ double t143850 = (num(X_62544) - 3.0); (t143850 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t143849 = (num(get(K2_62541, NM(507), SITE(86659))) * 0.07); add(Value(t143849), get(q2_62542, NM(532), SITE(86660))); }))))))); })), get(T6_62543, NM(522), SITE(86661)), made(SHAPE(1518), {TX(11602), Value((num(get(K2_62541, NM(507), SITE(86662))) * 3.0))})}; invoke(t143847, NM(1161), SITE(86663), t143848, uint32_t(4)); }); });
}
}
return undefined;
}
// slabTop 40917
Value w9614(const Call& c) { (void)c;     Value S44_63072 = c[0]; Value o_63073 = c[1]; 
double m3_63074 = (num(({ Value t145233 = get(S44_63072, NM(1095), SITE(87480)); add(t145233, get(S44_63072, NM(1096), SITE(87481))); })) / 2.0);
return ({ Value t145239 = ({ Value t145236 = ({ const Value t145234 = S44_63072; ({ const Value t145235[] = {o_63073}; invoke(t145234, NM(140), SITE(87482), t145235, uint32_t(1)); }); }); add(t145236, get(S44_63072, NM(174), SITE(87483))); }); add(t145239, Value((truthy(get(S44_63072, NM(627), SITE(87486))) ? ({ Value t145238 = get(S44_63072, NM(627), SITE(87484)); (num(t145238) * Jmax(0.0, (1.0 - ({ double t145237 = std::fabs((num(o_63073) - m3_63074)); (t145237 / (m3_63074 - num(get(S44_63072, NM(1095), SITE(87485))))); })))); }) : 0.0))); });
}
// function 41364
Value w9712(const Call& c) { (void)c;   const Value c2_63339 = c.fn->held_()[0]; const double q2_63349 = num(c.fn->held_()[1]);  Value p_63351 = c[0]; Value n3_63352 = c[1]; 
return ({ const Value t145861 = c2_63339; const Value t145862 = element(t145861, (truthy(n3_63352) ? TX(257) : TX(258))); ({ const Value t145863[] = {element(p_63351, 0.0), element(p_63351, q2_63349)}; call(t145862, t145861, t145863, uint32_t(2)); }); });
}
// function 41564
Value w9745(const Call& c) { (void)c;   const Value L5_63478 = c.fn->held_()[0];  Value v_63499 = c[0]; 
return (less(get(L5_63478, NM(65), SITE(88172)), Value(0.1), 1) ? add(v_63499, Value(((255.0 - num(v_63499)) * 0.45))) : Value((num(v_63499) * 0.55)));
}
// marmots 42623
Value w9835(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63968 = c[0]; Value q2_63969 = c[1]; Value T6_63970 = c[2]; 
const Value t147458 = K2_63968; needObject(t147458); Value c2_63971 = get(t147458, NM(186), SITE(88930)); bool shy_63972 = ((std::fabs(({ Value t147459 = get(q2_63969, NM(103), SITE(88931)); (num(t147459) - num(get(K2_63968, NM(103), SITE(88932)))); })) < 46.0) && less(get(K2_63968, NM(296), SITE(88933)), Value(2.0), 1)); Value col_63973 = TX(517);
(void)({ const Value t147460 = T6_63970; ({ const Value t147461[] = {get(T6_63970, NM(7), SITE(88934)), get(T6_63970, NM(8), SITE(88935)), Value(1.0)}; invoke(t147460, NM(239), SITE(88936), t147461, uint32_t(3)); }); });
(void)({ const Value t147464 = ({ const Value t147462 = T6_63970; ({ const Value t147463[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t147462, NM(204), SITE(88937), t147463, uint32_t(1)); }); }); set(c2_63971, NM(27), t147464, SITE(88938)); t147464; });
(void)({ const Value t147465 = c2_63971; invoke(t147465, NM(119), SITE(88939), nullptr, uint32_t(0)); });
(void)({ const Value t147466 = c2_63971; ({ const Value t147467[] = {get(T6_63970, NM(7), SITE(88940)), get(T6_63970, NM(8), SITE(88941)), Value((1.2 * num(get(T6_63970, NM(302), SITE(88942))))), Value((0.32 * num(get(T6_63970, NM(302), SITE(88943))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t147466, NM(324), SITE(88944), t147467, uint32_t(7)); }); });
(void)({ const Value t147468 = c2_63971; invoke(t147468, NM(204), SITE(88945), nullptr, uint32_t(0)); });
Value u_63974 = ({ const Value t147469[] = {Value(((46.0 - std::fabs(({ Value t147470 = get(q2_63969, NM(103), SITE(88946)); (num(t147470) - num(get(K2_63968, NM(103), SITE(88947)))); }))) / 26.0))}; call(G.clamp4_264, undefined, t147469, uint32_t(1)); });
{ double j_63975 = 0.0;
for (; (j_63975 < 4.0); (j_63975 = (j_63975 + 1.0))) {
{
double a2_63976 = ({ double t147474 = ((num(({ const Value t147472 = T6_63970; ({ const Value t147473[] = {Value((1.0 + j_63975))}; invoke(t147472, NM(61), SITE(88948), t147473, uint32_t(1)); }); })) - 0.5) * 9.0); (t147474 + ((j_63975 - 1.5) * 1.6)); }); double x_63977 = (shy_63972 ? (a2_63976 * (1.0 - num(u_63974))) : (a2_63976 + (truthy(j_63975) ? 0.0 : 0.0)));
if ((shy_63972 && less(u_63974, Value(0.94), 1))) {
continue;
}
bool run9_63978 = (shy_63972 && less(u_63974, Value(0.03), 1));
(void)({ const Value t147475 = K2_63968; ({ const Value t147476[] = {((!run9_63978 && ((j_63975 == 0.0) || less(({ const Value t147477[] = {get(q2_63969, NM(532), SITE(88949)), Value(j_63975), Value(double(i32((num(get(K2_63968, NM(507), SITE(88950))) / 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t147477, uint32_t(3)); }), Value(0.3), 0))) ? TX(11690) : TX(1192)), add(get(q2_63969, NM(103), SITE(88951)), Value(x_63977)), get(q2_63969, NM(522), SITE(88952)), made(SHAPE(1540), {Value((shy_63972 ? (-Jsign(a2_63976)) : (less(({ const Value t147478[] = {get(q2_63969, NM(532), SITE(88953)), Value(j_63975)}; call(G.hash_268, undefined, t147478, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_63973, (run9_63978 ? Value(({ double t147479 = (num(get(K2_63968, NM(103), SITE(88954))) * 3.0); (t147479 + j_63975); })) : ({ 0.0; undefined; }))})}; invoke(t147475, NM(1161), SITE(88955), t147476, uint32_t(4)); }); });
}
} }
return undefined;
}
// skirt 43712
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64394 = c[0]; Value P15_64395 = c[1]; Value w_64396 = c[2]; Value h4_64397 = c[3]; Value seed2_64398 = c[4]; 
Value wood5_64399 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_64400 = listed({listed({Value((-num(w_64396))), Value((-8.0))})});
{ double e_64401 = 0.0;
for (; (e_64401 <= 22.0); (e_64401 = (e_64401 + 1.0))) {
{
double u_64402 = (e_64401 / 22.0); double a2_64403 = ({ double t148969 = (-num(w_64396)); (t148969 + ((2.0 * num(w_64396)) * u_64402)); }); double b_64404 = ({ double t148971 = (num(h4_64397) * Jpow(std::sin((M_PI * u_64402)), 0.6)); (t148971 * (0.8 + (0.4 * num(({ const Value t148970[] = {seed2_64398, Value(e_64401)}; call(G.hash_268, undefined, t148970, uint32_t(2)); }))))); });
(void)({ const Value t148972 = l_64400; ({ const Value t148973[] = {listed({Value(a2_64403), Value((b_64404 + (5.0 * double(i32(e_64401) & i32(1.0)))))}), listed({Value((a2_64403 + (num(w_64396) / 22.0))), Value(b_64404)})}; invoke(t148972, NM(2), SITE(90099), t148973, uint32_t(2)); }); });
}
} }
(void)({ const Value t148974 = l_64400; ({ const Value t148975[] = {listed({w_64396, Value((-8.0))})}; invoke(t148974, NM(2), SITE(90100), t148975, uint32_t(1)); }); });
(void)({ const Value t148976 = P15_64395; ({ const Value t148977[] = {l_64400, wood5_64399}; invoke(t148976, NM(487), SITE(90101), t148977, uint32_t(2)); }); });
{ double e_64405 = 0.0;
for (; (e_64405 < 9.0); (e_64405 = (e_64405 + 1.0))) {
(void)({ const Value t148979 = P15_64395; ({ const Value t148980[] = {Value(({ double t148984 = ({ double t148982 = ((-num(w_64396)) * 0.86); (t148982 + (({ double t148981 = (num(w_64396) * 1.72); (t148981 * e_64405); }) / 8.0)); }); (t148984 + (6.0 * num(({ const Value t148983[] = {seed2_64398, Value(e_64405), Value(3.0)}; call(G.hash_268, undefined, t148983, uint32_t(3)); })))); })), Value(({ double t148985 = (num(h4_64397) * 0.28); (t148985 * std::sin(((M_PI * (e_64405 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t148986[] = {seed2_64398, Value(e_64405), Value(4.0)}; call(G.hash_268, undefined, t148986, uint32_t(3)); }))))), TX(499), Value(e_64405)}; invoke(t148979, NM(500), SITE(90102), t148980, uint32_t(5)); }); });
} }
return undefined;
}
// function 44907
Value w9963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65082 = c[0]; Value i_65083 = c[1]; Value T6_65084 = c[2]; 
Value y_65085 = ({ const Value t151179 = K2_65082; ({ const Value t151180[] = {Value(0.0), get(i_65083, NM(522), SITE(91412))}; invoke(t151179, NM(524), SITE(91413), t151180, uint32_t(2)); }); });
if (less(y_65085, get(K2_65082, NM(521), SITE(91414)), 1)) {
return undefined;
}
double k_65086 = double(i32((num(({ const Value t151181 = T6_65084; ({ const Value t151182[] = {Value(1.0)}; invoke(t151181, NM(61), SITE(91415), t151182, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65087 = (less(({ const Value t151183 = T6_65084; ({ const Value t151184[] = {Value(2.0)}; invoke(t151183, NM(61), SITE(91416), t151184, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_65088 = ({ Value t151190 = get(i_65083, NM(103), SITE(91417)); add(t151190, ({ const Value t151185[] = {K2_65082, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t151186 = T6_65084; ({ const Value t151187[] = {Value(3.0)}; invoke(t151186, NM(61), SITE(91418), t151187, uint32_t(1)); }); }))))), ({ const Value t151188 = T6_65084; ({ const Value t151189[] = {Value(4.0)}; invoke(t151188, NM(61), SITE(91419), t151189, uint32_t(1)); }); }), Value(dir_65087)}; call(G.run3_1037, undefined, t151185, uint32_t(5)); })); }); Value g_65089 = ({ const Value t151191 = K2_65082; ({ const Value t151192[] = {Value(0.11), get(T6_65084, NM(302), SITE(91420))}; invoke(t151191, NM(34), SITE(91421), t151192, uint32_t(2)); }); }); Value P15_65090 = ({ Value t151196 = ({ Obj* t151193 = object(3); copyInto(t151193, T6_65084); t151193->put(NM(481), ({ const Value t151194 = K2_65082; ({ const Value t151195[] = {x_65088, get(i_65083, NM(522), SITE(91422))}; invoke(t151194, NM(523), SITE(91423), t151195, uint32_t(2)); }); })); t151193->put(NM(8), y_65085); Value{t151193}; }); f419(K2_65082, t151196, made(SHAPE(1560), {g_65089, Value(dir_65087)})); }); Value len3_65091 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_65086);
if ((std::fabs((({ Value t151199 = ({ const Value t151197 = P15_65090; ({ const Value t151198[] = {Value(0.0)}; invoke(t151197, NM(481), SITE(91424), t151198, uint32_t(1)); }); }); (num(t151199) - num(get(get(K2_65082, NM(488), SITE(91425)), NM(7), SITE(91426)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_65086 < 2.0)) {
{
(void)({ const Value t151200[] = {P15_65090, len3_65091, Value(13.0), ({ Value t151203 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t151203, double(i32((num(({ const Value t151201 = T6_65084; ({ const Value t151202[] = {Value(5.0)}; invoke(t151201, NM(61), SITE(91427), t151202, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull3_1316, undefined, t151200, uint32_t(5)); });
(void)({ const Value t151204 = P15_65090; ({ const Value t151205[] = {Value(((-num(len3_65091)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151204, NM(488), SITE(91428), t151205, uint32_t(5)); }); });
(void)({ const Value t151206 = P15_65090; ({ const Value t151207[] = {Value(((-num(len3_65091)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151206, NM(488), SITE(91429), t151207, uint32_t(5)); }); });
(void)({ const Value t151208 = P15_65090; ({ const Value t151209[] = {Value(((-num(len3_65091)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_65083, NM(516), SITE(91430))}; invoke(t151208, NM(495), SITE(91431), t151209, uint32_t(9)); }); });
(void)({ const Value t151210 = P15_65090; ({ const Value t151211[] = {Value(((-num(len3_65091)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t151210, NM(488), SITE(91432), t151211, uint32_t(6)); }); });
if (!truthy(k_65086)) {
{ double e_65092 = 0.0;
for (; (e_65092 < 9.0); (e_65092 = (e_65092 + 1.0))) {
{
double h4_65093 = (1.0 + double(i32((num(({ const Value t151213 = T6_65084; ({ const Value t151214[] = {Value(6.0), Value(e_65092)}; invoke(t151213, NM(61), SITE(91433), t151214, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_65094 = 0.0;
for (; (q2_65094 < h4_65093); (q2_65094 = (q2_65094 + 1.0))) {
(void)({ const Value t151216 = P15_65090; ({ const Value t151217[] = {Value(({ double t151218 = ((-num(len3_65091)) * 0.34); (t151218 + (e_65092 * 14.4)); })), Value((13.4 + (q2_65094 * 5.0))), Value(13.4), Value(5.0), ({ Value t151222 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t151222, double(i32((num(({ const Value t151219 = T6_65084; ({ const Value t151220[] = {Value(7.0), Value(({ double t151221 = (e_65092 * 5.0); (t151221 + q2_65094); }))}; invoke(t151219, NM(61), SITE(91434), t151220, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T6_65084, NM(302), SITE(91435)), Value(0.5), 1))}; invoke(t151216, NM(488), SITE(91436), t151217, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t151223 = P15_65090; ({ const Value t151224[] = {listed({listed({listed({Value(((-num(len3_65091)) * 0.34)), Value(15.6)}), listed({Value((num(len3_65091) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len3_65091) * 0.3)), Value(13.0)}), listed({Value((num(len3_65091) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T6_65084, NM(302), SITE(91437))))))}; invoke(t151223, NM(210), SITE(91438), t151224, uint32_t(3)); }); });
}
(void)({ const Value t151225 = P15_65090; ({ const Value t151226[] = {listed({listed({listed({Value((num(len3_65091) * 0.44)), Value(14.0)}), listed({Value((num(len3_65091) * 0.44)), Value(28.0)})})}), get(P15_65090, NM(190), SITE(91439)), Value(0.7)}; invoke(t151225, NM(210), SITE(91440), t151226, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t151227[] = {P15_65090, len3_65091, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull3_1316, undefined, t151227, uint32_t(5)); });
(void)({ const Value t151228 = P15_65090; ({ const Value t151229[] = {Value(((-num(len3_65091)) * 0.42)), Value(11.0), Value((num(len3_65091) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151228, NM(488), SITE(91441), t151229, uint32_t(5)); }); });
(void)({ const Value t151230 = P15_65090; ({ const Value t151231[] = {Value(((-num(len3_65091)) * 0.36)), Value(21.0), Value((num(len3_65091) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151230, NM(488), SITE(91442), t151231, uint32_t(5)); }); });
(void)({ const Value t151232 = P15_65090; ({ const Value t151233[] = {Value(((-num(len3_65091)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len3_65091) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_65083, NM(516), SITE(91443)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t151232, NM(495), SITE(91444), t151233, uint32_t(10)); }); });
(void)({ const Value t151234 = P15_65090; ({ const Value t151235[] = {Value(((-num(len3_65091)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t151234, NM(488), SITE(91445), t151235, uint32_t(5)); }); });
(void)({ const Value t151236 = P15_65090; ({ const Value t151237[] = {Value(((-num(len3_65091)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t151236, NM(499), SITE(91446), t151237, uint32_t(8)); }); });
}
}
(void)({ const Value t151238 = P15_65090; ({ const Value t151239[] = {Value((num(len3_65091) * 0.44)), Value(28.0), Value(1.7), G.WHITE3_1030, Value(0.9)}; invoke(t151238, NM(133), SITE(91447), t151239, uint32_t(5)); }); });
(void)({ const Value t151240 = P15_65090; ({ const Value t151241[] = {Value(((-num(len3_65091)) * 0.4)), Value(38.0), Value(1.7), G.WHITE3_1030, Value(0.9)}; invoke(t151240, NM(133), SITE(91448), t151241, uint32_t(5)); }); });
return undefined;
}
// terrace 45177
Value w9990(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65289 = c[0]; Value r4_65290 = c[1]; Value s2_65291 = c[2]; 
double n3_65292 = (5.0 + double(i32((num(({ const Value t151629[] = {Value(2.0)}; call(r4_65290, undefined, t151629, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_65293 = double(i32((num(({ const Value t151630[] = {Value(3.0)}; call(r4_65290, undefined, t151630, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_65294 = 0.0;
for (; (e_65294 < n3_65292); (e_65294 = (e_65294 + 1.0))) {
{
double a2_65295 = ((e_65294 - (n3_65292 / 2.0)) * 8.4); double h4_65296 = (6.0 + (less(({ const Value t151632[] = {Value(4.0)}; call(r4_65290, undefined, t151632, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t151633 = P15_65289; ({ const Value t151634[] = {Value(a2_65295), Value((-1.0)), Value(8.0), Value((h4_65296 + 1.0)), Value(3.6), ({ Value t151636 = G.BRICKS_1338; element(t151636, Jmod((q2_65293 + (less(({ const Value t151635[] = {s2_65291, Value(e_65294)}; call(G.hash_268, undefined, t151635, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_1035, Value(0.3), Value(0.2)}; invoke(t151633, NM(282), SITE(91680), t151634, uint32_t(9)); }); });
(void)({ const Value t151637 = P15_65289; ({ const Value t151638[] = {Value((a2_65295 + 1.0)), Value(1.4), Value(2.0), Value(((h4_65296 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_65291, Value(e_65294))}; invoke(t151637, NM(495), SITE(91681), t151638, uint32_t(9)); }); });
if (truthy(double(i32(e_65294) & i32(1.0)))) {
(void)({ const Value t151639 = P15_65289; ({ const Value t151640[] = {Value((a2_65295 + 5.6)), Value((h4_65296 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t151639, NM(488), SITE(91682), t151640, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// hall 45246
Value w9998(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65346 = c[0]; Value r4_65347 = c[1]; Value s2_65348 = c[2]; 
(void)({ const Value t151732 = P15_65346; ({ const Value t151733[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t151735 = G.BRICKS_1338; element(t151735, double(i32((num(({ const Value t151734[] = {Value(2.0)}; call(r4_65347, undefined, t151734, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151732, NM(488), SITE(91714), t151733, uint32_t(5)); }); });
(void)({ const Value t151736 = P15_65346; ({ const Value t151737[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_65348, made(SHAPE(511), {Value(1.0), Value(0.4)})}; invoke(t151736, NM(495), SITE(91715), t151737, uint32_t(10)); }); });
(void)({ const Value t151738 = P15_65346; ({ const Value t151739[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t151738, NM(488), SITE(91716), t151739, uint32_t(5)); }); });
if (less(({ const Value t151740[] = {Value(3.0)}; call(r4_65347, undefined, t151740, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t151741 = P15_65346; ({ const Value t151742[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P15_65346, NM(302), SITE(91717))))))}; invoke(t151741, NM(210), SITE(91718), t151742, uint32_t(3)); }); });
(void)({ const Value t151743 = P15_65346; ({ const Value t151744[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t151743, NM(349), SITE(91719), t151744, uint32_t(4)); }); });
(void)({ const Value t151745 = P15_65346; ({ const Value t151746[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t151745, NM(210), SITE(91720), t151746, uint32_t(3)); }); });
}
} else {
(void)({ const Value t151747 = P15_65346; ({ const Value t151748[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t151747, NM(496), SITE(91721), t151748, uint32_t(6)); }); });
}
return undefined;
}
// church2 45628
Value w10029(const Call& c) { Globals& G = *now_; (void)c;     Value world_65486 = c[0]; Value t_65487 = c[1]; 
double G23_65488 = 60.0; double g_65489 = Jround(((num(({ Value t151958 = get(t_65487, NM(103), SITE(91870)); add(t151958, get(t_65487, NM(101), SITE(91871))); })) / 2.0) / G23_65488)); double A3_65490 = (g_65489 * G23_65488); Value look7_65491 = ({ const Value t151959[] = {world_65486, Value((A3_65490 + (G23_65488 / 2.0))), Value(g_65489)}; call(G.lookOf2_1351, undefined, t151959, uint32_t(3)); });
if (truthy(({ const Value t151961 = ({ const Value t151960 = get(t_65487, NM(459), SITE(91872)); truthy(t151960) ? t151960 : Value(equal(look7_65491, TX(572))); }); truthy(t151961) ? t151961 : Value(equal(look7_65491, TX(511))); }))) {
return null;
}
const Value t151962 = listOf(f377(world_65486, t_65487)); Value a2_65492 = element(t151962, 0.0); Value b_65493 = element(t151962, 1.0);
if (((less(Value(A3_65490), a2_65492, 2) || less(Value((A3_65490 + G23_65488)), b_65493, 3)) || !truthy(({ const Value t151963[] = {({ const Value t151964 = world_65486; ({ const Value t151965[] = {Value((A3_65490 - 3000.0)), Value((A3_65490 + 3000.0))}; invoke(t151964, NM(100), SITE(91873), t151965, uint32_t(2)); }); }), Value((A3_65490 + (G23_65488 / 2.0))), Value(46.0)}; call(G.clear_999, undefined, t151963, uint32_t(3)); })))) {
return null;
}
Value kind3_65494 = ({ const Value t151966[] = {world_65486, Value(function(w10030, "", 1, {world_65486}, 2)), Value(A3_65490)}; call(G.heartOf_1146, undefined, t151966, uint32_t(3)); });
return made(SHAPE(1571), {TX(11731), kind3_65494, Value(g_65489), Value((A3_65490 + 30.0)), Value((truthy(({ const Value t151967 = listed({TX(11732), TX(11733), TX(11734), TX(778), TX(11735)}); ({ const Value t151968[] = {kind3_65494}; invoke(t151967, NM(443), SITE(91874), t151968, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_65489) & i32(1023.0)))});
}
// beachboat 46435
Value w10093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65701 = c[0]; Value q2_65702 = c[1]; Value T6_65703 = c[2]; 
Value P15_65704 = f419(K2_65701, T6_65703, made(SHAPE(273), {Value((less(({ const Value t152425 = T6_65703; ({ const Value t152426[] = {Value(1.0)}; invoke(t152425, NM(61), SITE(92201), t152426, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_65705 = ({ Value t152429 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t152429, double(i32((num(({ const Value t152427 = T6_65703; ({ const Value t152428[] = {Value(2.0)}; invoke(t152427, NM(61), SITE(92202), t152428, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152430 = T6_65703; ({ const Value t152431[] = {get(T6_65703, NM(7), SITE(92203)), get(T6_65703, NM(8), SITE(92204)), Value(4.0)}; invoke(t152430, NM(239), SITE(92205), t152431, uint32_t(3)); }); });
(void)({ const Value t152432 = P15_65704; ({ const Value t152433[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_65705}; invoke(t152432, NM(487), SITE(92206), t152433, uint32_t(2)); }); });
(void)({ const Value t152434 = P15_65704; ({ const Value t152435[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t152434, NM(210), SITE(92207), t152435, uint32_t(3)); }); });
(void)({ const Value t152436 = P15_65704; ({ const Value t152437[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t152436, NM(488), SITE(92208), t152437, uint32_t(5)); }); });
(void)({ const Value t152438 = P15_65704; ({ const Value t152439[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_65704, NM(190), SITE(92209)), Value(0.9)}; invoke(t152438, NM(210), SITE(92210), t152439, uint32_t(3)); }); });
(void)({ const Value t152440 = P15_65704; ({ const Value t152441[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152440, NM(487), SITE(92211), t152441, uint32_t(2)); }); });
{ double e_65706 = 0.0;
for (; (e_65706 < 4.0); (e_65706 = (e_65706 + 1.0))) {
(void)({ const Value t152443 = P15_65704; ({ const Value t152444[] = {({ Arr* t152445 = array(2); t152445->push(listed({listed({Value((5.4 + (e_65706 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_65706 * 1.4))), Value(2.0)})})); spread(t152445, ((e_65706 < 3.0) ? listed({listed({listed({Value((5.4 + (e_65706 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_65706 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_65706 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t152445}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t152443, NM(210), SITE(92212), t152444, uint32_t(3)); }); });
} }
if (truthy(({ const Value t152446[] = {K2_65701}; call(G.out_1386, undefined, t152446, uint32_t(1)); }))) {
(void)({ const Value t152447[] = {K2_65701, q2_65702, Value(5.6), made(SHAPE(1579), {TX(1079), TX(11721), Value(1.0), Value(3.0), TX(842)})}; call(G.one4_1388, undefined, t152447, uint32_t(4)); });
}
return undefined;
}
// plough 46899
Value w10132(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65971 = c[0]; Value q2_65972 = c[1]; Value T6_65973 = c[2]; 
Value doy_65974 = ({ const Value t153172[] = {K2_65971}; call(G.doyOf_1039, undefined, t153172, uint32_t(1)); }); bool on14_65975 = ((less(doy_65974, Value(250.0), 1) && less(doy_65974, Value(330.0), 0)) || (less(doy_65974, Value(66.0), 1) && less(doy_65974, Value(118.0), 0))); Value g_65976 = ({ const Value t153173[] = {K2_65971, Value(80.0), Value(2.0), Value((num(({ const Value t153174 = T6_65973; ({ const Value t153175[] = {Value(1.0)}; invoke(t153174, NM(61), SITE(92674), t153175, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153173, uint32_t(4)); }); Value X_65977 = ((on14_65975 && less(get(get(K2_65971, NM(504), SITE(92678)), NM(729), SITE(92679)), Value(0.4), 0)) ? ({ Value t153176 = get(q2_65972, NM(103), SITE(92675)); add(t153176, get(g_65976, NM(7), SITE(92676))); }) : get(q2_65972, NM(103), SITE(92677))); Value d_65978 = get(g_65976, NM(370), SITE(92680));
(void)({ const Value t153177 = K2_65971; ({ const Value t153178[] = {made(SHAPE(1548), {TX(180), X_65977, d_65978, Value((on14_65975 ? 2.0 : 0.0)), Value(4.6), ({ Value t153179 = listed({TX(1418), TX(11772), TX(11773)}); element(t153179, Jmod(std::fabs(num(get(q2_65972, NM(532), SITE(92681)))), 3.0)); }), get(g_65976, NM(762), SITE(92682)), Value(less(get(get(K2_65971, NM(207), SITE(92683)), NM(577), SITE(92684)), Value(1.0), 1))}), get(q2_65972, NM(522), SITE(92685)), get(T6_65973, NM(1567), SITE(92686))}; invoke(t153177, NM(1604), SITE(92687), t153178, uint32_t(3)); }); });
const Value t153182 = listOf(({ const Value t153180 = T6_65973; ({ const Value t153181[] = {Value((num(X_65977) - (num(d_65978) * 3.4)))}; invoke(t153180, NM(81), SITE(92688), t153181, uint32_t(1)); }); })); Value x_65979 = element(t153182, 0.0); Value y_65980 = element(t153182, 1.0); Value P15_65981 = ({ Value t153184 = ({ Obj* t153183 = object(3); copyInto(t153183, T6_65973); t153183->put(NM(7), x_65979); t153183->put(NM(8), y_65980); Value{t153183}; }); f419(K2_65971, t153184, made(SHAPE(273), {d_65978})); });
(void)({ const Value t153185 = P15_65981; ({ const Value t153186[] = {({ Arr* t153187 = array(3); t153187->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t153187->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t153187, ({ const Value t153188 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t153189[] = {Value(function(w10133, "", 1, {}, 2))}; invoke(t153188, NM(16), SITE(92689), t153189, uint32_t(1)); }); })); Value{t153187}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t153185, NM(210), SITE(92690), t153186, uint32_t(3)); }); });
if ((on14_65975 && less(get(get(K2_65971, NM(207), SITE(92691)), NM(577), SITE(92692)), Value((-2.0)), 1))) {
{
const Value t153190 = K2_65971; needObject(t153190); Value c2_65983 = get(t153190, NM(186), SITE(92693));
(void)({ const Value t153191 = c2_65983; invoke(t153191, NM(119), SITE(92694), nullptr, uint32_t(0)); });
{ double e_65984 = 0.0;
for (; (e_65984 < 11.0); (e_65984 = (e_65984 + 1.0))) {
(void)({ const Value t153193 = K2_65971; ({ const Value t153194[] = {c2_65983, ({ const Value t153195 = P15_65981; ({ const Value t153196[] = {Value(({ double t153198 = ((-4.0) - (1.5 * e_65984)); (t153198 + (1.4 * std::sin(({ double t153197 = (num(get(K2_65971, NM(507), SITE(92695))) * 0.9); (t153197 + (e_65984 * 2.0)); })))); }))}; invoke(t153195, NM(481), SITE(92696), t153196, uint32_t(1)); }); }), ({ const Value t153199 = P15_65981; ({ const Value t153200[] = {Value(({ double t153203 = (1.4 + (1.6 * num(({ const Value t153201[] = {get(q2_65972, NM(532), SITE(92697)), Value(e_65984)}; call(G.hash_268, undefined, t153201, uint32_t(2)); })))); (t153203 + (0.8 * std::sin(({ double t153202 = (num(get(K2_65971, NM(507), SITE(92698))) * 1.3); (t153202 + e_65984); })))); }))}; invoke(t153199, NM(485), SITE(92699), t153200, uint32_t(1)); }); }), Value((0.5 * num(get(T6_65973, NM(302), SITE(92700))))), Value(({ double t153204 = (num(get(K2_65971, NM(507), SITE(92701))) * 19.0); (t153204 + (e_65984 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t153193, NM(1612), SITE(92702), t153194, uint32_t(8)); }); });
} }
(void)({ const Value t153209 = ({ const Value t153205 = K2_65971; ({ const Value t153206[] = {({ const Value t153207 = K2_65971; ({ const Value t153208[] = {get(get(K2_65971, NM(207), SITE(92703)), NM(49), SITE(92704)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_65971, NM(207), SITE(92705)), NM(502), SITE(92706)))))}; invoke(t153207, NM(480), SITE(92707), t153208, uint32_t(3)); }); })}; invoke(t153205, NM(479), SITE(92708), t153206, uint32_t(1)); }); }); set(c2_65983, NM(289), t153209, SITE(92709)); t153209; });
(void)({ const double t153210 = 1.1; set(c2_65983, NM(290), Value(t153210), SITE(92710)); t153210; });
(void)({ const Value t153211 = c2_65983; invoke(t153211, NM(291), SITE(92711), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dockAt 48281
Value w10183(const Call& c) { Globals& G = *now_; (void)c;     Value i_66162 = c[0]; Value n3_66163 = c[1]; 
return ({ Value t153624 = get(i_66162, NM(103), SITE(92927)); add(t153624, Value(({ double t153623 = (num(n3_66163) - ((num(get(G.STOP_1423, NM(1099), SITE(92928))) - 1.0) / 2.0)); (t153623 * num(get(G.STOP_1423, NM(359), SITE(92929)))); }))); });
}
// ground 48782
Value w10217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66262 = c[0]; Value z_66263 = c[1]; Value side8_66264 = c[2]; 
return (less(side8_66264, Value(0.0), 0) ? ({ const Value t153767 = get(self, NM(104), SITE(93042)); ({ const Value t153768[] = {X_66262, z_66263}; invoke(t153767, NM(81), SITE(93043), t153768, uint32_t(2)); }); }) : ({ Value t153769 = get(self, NM(4), SITE(93044)); Value t153770 = get(self, NM(104), SITE(93045)); f817(t153769, t153770, X_66262, z_66263, get(self, NM(548), SITE(93046))); }));
}
// on14 50665
Value f10408(double e_67180, Value px3_67175, Value pl_67177, double t_67174, Value py2_67176) { Globals& G = *now_; 
return listed({add(px3_67175, Value((num(pl_67177) * num(({ const Value t155386[] = {Value((t_67174 + e_67180))}; call(G.cos_1628, undefined, t155386, uint32_t(1)); }))))), add(add(py2_67176, Value((num(pl_67177) * num(({ const Value t155387[] = {Value((t_67174 + e_67180))}; call(G.sin_1627, undefined, t155387, uint32_t(1)); }))))), Value(2.0)), Value((truthy(e_67180) ? (-11.0) : 11.0))});
}
// back 52560
Value w10558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67785 = c[0]; Value tm_67786 = c[1]; 
if (equal(M7_67785, get(self, NM(807), SITE(95724)))) {
{
(void)({ const Value t157012 = made(SHAPE(1641), {Value(0.0), Value(true), Value((less(tm_67786, Value(2.2), 0) && less(get(M7_67785, NM(143), SITE(95725)), Value(0.4), 1)))}); set(self, NM(3004), t157012, SITE(95726)); t157012; });
if ((less(get(M7_67785, NM(143), SITE(95727)), Value(0.5), 1) && !truthy(get(self, NM(3020), SITE(95728))))) {
{
(void)({ const bool t157013 = true; set(self, NM(3020), Value(t157013), SITE(95729)); t157013; });
({ const Value t157014 = get(self, NM(1973), SITE(95730)); const Value t157016 = get(t157014, NM(158), SITE(95731)); const double t157017 = (num(t157016) + 1.0); set(t157014, NM(158), Value(t157017), SITE(95732)); t157017; });
}
}
if (less(get(M7_67785, NM(143), SITE(95733)), Value(0.1), 0)) {
(void)({ const bool t157018 = false; set(self, NM(3020), Value(t157018), SITE(95734)); t157018; });
}
}
} else {
{
(void)({ const double t157019 = 0.0; set(M7_67785, NM(753), Value(t157019), SITE(95735)); t157019; });
(void)({ const double t157020 = 0.0; set(M7_67785, NM(2055), Value(t157020), SITE(95736)); t157020; });
(void)({ const double t157021 = 0.0; set(M7_67785, NM(2222), Value(t157021), SITE(95737)); t157021; });
(void)({ const double t157022 = 0.4; set(M7_67785, NM(3005), Value(t157022), SITE(95738)); t157022; });
(void)({ const bool t157023 = true; set(M7_67785, NM(1233), Value(t157023), SITE(95739)); t157023; });
}
}
return undefined;
}
// aisle 52597
Value w10561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67795 = c[0]; Value v_67796 = c[1]; Value N8_67797 = c[2]; 
Value T6_67798 = get(self, NM(807), SITE(95770));
if (truthy(get(T6_67798, NM(3021), SITE(95771)))) {
return null;
}
bool need3_67799 = false;
double reach9_67800 = ((num(v_67796) * 5.5) + 30.0);
for (Walk t157049(get(T6_67798, NM(117), SITE(95772))); t157049.next();) { Value o_67801 = t157049.now();
{
if (truthy(({ const Value t157050 = get(o_67801, NM(757), SITE(95773)); truthy(t157050) ? t157050 : Value(less(get(o_67801, NM(370), SITE(95774)), Value(0.0), 0)); }))) {
continue;
}
double d_67802 = (num(get(o_67801, NM(103), SITE(95775))) - num(s2_67795));
if (((d_67802 < (((-num(({ Value t157051 = get(o_67801, NM(85), SITE(95776)); add(t157051, get(T6_67798, NM(85), SITE(95777))); }))) / 2.0) - 1.0)) || (d_67802 > reach9_67800))) {
continue;
}
double slow5_67803 = (num(v_67796) - num(get(o_67801, NM(296), SITE(95778))));
if (((slow5_67803 < 2.5) || !truthy(({ const Value t157059 = ({ const Value t157055 = ({ const bool t157052 = less(get(o_67801, NM(296), SITE(95779)), Value(2.5), 0); t157052 ? Value(t157052) : get(o_67801, NM(1579), SITE(95780)); }); truthy(t157055) ? t157055 : ({ const bool t157054 = ({ Value t157053 = get(o_67801, NM(2222), SITE(95781)); !equal(t157053, ({ 0.0; undefined; })); }); !t157054 ? Value(t157054) : get(o_67801, NM(20), SITE(95782)); }); }); truthy(t157059) ? t157059 : ({ const bool t157058 = less(get(o_67801, NM(296), SITE(95783)), Value(9.0), 0); !t157058 ? Value(t157058) : ({ const Value t157056 = get(T6_67798, NM(117), SITE(95784)); ({ const Value t157057[] = {Value(function(w10562, "", 1, {o_67801}, 2))}; invoke(t157056, NM(73), SITE(95785), t157057, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_67804 = ((d_67802 - (num(({ Value t157060 = get(o_67801, NM(85), SITE(95786)); add(t157060, get(T6_67798, NM(85), SITE(95787))); })) / 2.0)) / slow5_67803);
if ((t_67804 > 5.5)) {
continue;
}
if (((less(N8_67797, Value(1.0), 1) && !truthy(({ const Value t157061 = get(T6_67798, NM(117), SITE(95788)); ({ const Value t157062[] = {Value(function(w10563, "", 1, {o_67801, v_67796}, 2))}; invoke(t157061, NM(73), SITE(95789), t157062, uint32_t(1)); }); }))) && less(get(o_67801, NM(81), SITE(95790)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t157063 = true; set(o_67801, NM(20), Value(t157063), SITE(95791)); t157063; });
(void)({ const Value t157065 = (truthy(({ const bool t157064 = less(get(o_67801, NM(81), SITE(95793)), Value(0.55), 1); t157064 ? Value(t157064) : get(o_67801, NM(753), SITE(95794)); })) ? add(get(o_67801, NM(753), SITE(95792)), Value(0.3)) : Value((less(N8_67797, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_67801, NM(2222), t157065, SITE(95795)); t157065; });
(void)({ const double t157066 = 1.2; set(o_67801, NM(3005), Value(t157066), SITE(95796)); t157066; });
if ((t_67804 < 3.0)) {
(void)(need3_67799 = true);
}
}
}
if (!need3_67799) {
return null;
}
({ const Value t157067 = get(self, NM(1973), SITE(95797)); const Value t157069 = get(t157067, NM(1171), SITE(95798)); const double t157070 = (num(t157069) + 1.0); set(t157067, NM(1171), Value(t157070), SITE(95799)); t157070; });
for (Walk t157071(get(T6_67798, NM(117), SITE(95800))); t157071.next();) { Value o_67807 = t157071.now();
if (((((less(get(o_67807, NM(370), SITE(95801)), Value(0.0), 0) && !truthy(get(o_67807, NM(757), SITE(95802)))) && ({ Value t157072 = get(o_67807, NM(103), SITE(95803)); less(t157072, Value((num(s2_67795) - 4.0)), 1); })) && ((num(get(o_67807, NM(103), SITE(95804))) - num(s2_67795)) < reach9_67800)) && equal(N8_67797, Value(1.0)))) {
{
(void)({ const double t157074 = Jmin(num(({ const Value t157073 = get(o_67807, NM(2222), SITE(95805)); !t157073.none() ? t157073 : Value(9.0); })), (-0.35)); set(o_67807, NM(2222), Value(t157074), SITE(95806)); t157074; });
(void)({ const double t157075 = 0.8; set(o_67807, NM(3005), Value(t157075), SITE(95807)); t157075; });
}
}
}
return Value((less(N8_67797, Value(1.0), 1) ? 0.5 : 0.47));
}
// tailWay 52813
Value w10577(const Call& c) { Globals& G = *now_; (void)c;     Value o_67862 = c[0]; 
Value p_67863 = ({ const Value t157237[] = {o_67862}; call(G.partsOf_1745, undefined, t157237, uint32_t(1)); });
return Value((truthy(({ Value t157239; t157239 = ({ const Value t157240 = p_67863; if (t157240.none()) goto L157238; element(t157240, 1.0); }); L157238: t157239; })) ? (num(get(element(p_67863, 1.0), NM(85), SITE(95978))) * 0.6) : 0.0));
}
// rate 53051
Value w10596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67975 = c[0]; 
return Value(({ double t157518 = ({ double t157516 = (1.25 * num(get(self, NM(183), SITE(96294)))); (t157516 * (truthy(get(o_67975, NM(850), SITE(96295))) ? 0.78 : 1.0)); }); Jmin(t157518, num(({ const Value t157517[] = {o_67975}; call(G.slide_1764, undefined, t157517, uint32_t(1)); }))); }));
}
// nose 53059
Value w10598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67978 = c[0]; Value dz_67979 = c[1]; 
double d_67980 = (std::fabs(num(dz_67979)) / G.LANE_288); double a2_67981 = ({ double t157526 = ({ Value t157524 = ({ const Value t157523[] = {o_67978, Value(2.0)}; call(G.sway_1763, undefined, t157523, uint32_t(2)); }); (num(t157524) * num(get(self, NM(183), SITE(96297)))); }); (t157526 * num(({ const Value t157525 = self; invoke(t157525, NM(3032), SITE(96298), nullptr, uint32_t(0)); }))); }); Value r4_67982 = ({ const Value t157527 = self; ({ const Value t157528[] = {o_67978}; invoke(t157527, NM(1723), SITE(96299), t157528, uint32_t(1)); }); }); double k_67983 = 0.98;
if (truthy(({ const Value t157532 = ({ const Value t157529[] = {o_67978}; call(G.two5_1615, undefined, t157529, uint32_t(1)); }); !truthy(t157532) ? t157532 : Value(({ Value t157531 = get(o_67978, NM(296), SITE(96300)); less(t157531, ({ const Value t157530[] = {o_67978}; call(G.walk_1621, undefined, t157530, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t157533 = self; ({ const Value t157534[] = {o_67978, Value((std::fabs(num(dz_67979)) * 0.97)), dz_67979, Value(a2_67981)}; invoke(t157533, NM(3033), SITE(96301), t157534, uint32_t(4)); }); });
}
return add(({ Value t157538 = ({ const Value t157535 = self; ({ const Value t157536[] = {o_67978, dz_67979, Value(a2_67981)}; invoke(t157535, NM(1173), SITE(96302), t157536, uint32_t(3)); }); }); add(t157538, Value(((d_67980 < (((k_67983 * num(r4_67982)) * num(r4_67982)) / a2_67981)) ? (2.0 * std::sqrt(((d_67980 * k_67983) / a2_67981))) : ({ double t157537 = (d_67980 / num(r4_67982)); (t157537 + ((k_67983 * num(r4_67982)) / a2_67981)); })))); }), Value(0.04));
}
// function 53184
Value w10612(const Call& c) { (void)c;   const Value o_68076 = c.fn->held_()[0]; const Value back6_68080 = c.fn->held_()[1];  Value e_68081 = c[0]; 
double d_68082 = ({ double t157703 = ({ Value t157701 = get(e_68081, NM(103), SITE(96434)); (num(t157701) - num(get(o_68076, NM(103), SITE(96435)))); }); (t157703 - (num(({ Value t157702 = get(e_68081, NM(85), SITE(96436)); add(t157702, get(o_68076, NM(85), SITE(96437))); })) / 2.0)); });
return Value((((less(get(e_68081, NM(370), SITE(96438)), Value(0.0), 0) && !truthy(get(e_68081, NM(757), SITE(96439)))) && (d_68082 > ({ double t157704 = (-num(get(o_68076, NM(85), SITE(96440)))); (t157704 - num(get(e_68081, NM(85), SITE(96441)))); }))) && (d_68082 < (num(({ Value t157705 = get(o_68076, NM(296), SITE(96442)); add(t157705, Value(Jmax(num(get(e_68081, NM(296), SITE(96443))), 9.0))); })) * num(back6_68080)))));
}
// comes 54353
Value w10702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68683 = c[0]; Value c2_68684 = c[1]; 
Value T6_68685 = get(self, NM(807), SITE(98179)); double gap3_68686 = ({ double t159409 = ({ double t159407 = ({ Value t159406 = get(({ const Value t159404 = self; ({ const Value t159405[] = {c2_68684, get(o_68683, NM(370), SITE(98180))}; invoke(t159404, NM(1294), SITE(98181), t159405, uint32_t(2)); }); }), NM(103), SITE(98182)); (num(t159406) - num(get(o_68683, NM(103), SITE(98183)))); }); (t159407 * num(get(o_68683, NM(370), SITE(98184)))); }); (t159409 + (num(({ Value t159408 = get(o_68683, NM(85), SITE(98185)); add(t159408, get(c2_68684, NM(85), SITE(98186))); })) / 2.0)); }); double t_68687 = (gap3_68686 / Jmax(2.0, ({ Value t159410 = get(o_68683, NM(296), SITE(98187)); (num(t159410) - num(get(c2_68684, NM(296), SITE(98188)))); })));
if ((({ double t159414 = ({ double t159412 = ({ Value t159411 = get(c2_68684, NM(103), SITE(98189)); (num(t159411) - num(get(o_68683, NM(103), SITE(98190)))); }); (t159412 * num(get(o_68683, NM(370), SITE(98191)))); }); (t159414 - (num(({ Value t159413 = get(o_68683, NM(85), SITE(98192)); add(t159413, get(c2_68684, NM(85), SITE(98193))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t159415(get(T6_68685, NM(117), SITE(98194))); t159415.next();) { Value q2_68693 = t159415.now();
if ((((({ Value t159416 = get(q2_68693, NM(370), SITE(98195)); !equal(t159416, get(o_68683, NM(370), SITE(98196))); }) && !truthy(get(q2_68693, NM(757), SITE(98197)))) && !truthy(({ const Value t159417[] = {q2_68693}; call(G.slow_1778, undefined, t159417, uint32_t(1)); }))) && ({ Value t159418 = get(q2_68693, NM(103), SITE(98198)); Value t159419 = get(q2_68693, NM(296), SITE(98199)); f10703(t159418, t159419, get(q2_68693, NM(85), SITE(98200)), o_68683, t_68687); }))) {
return Value(true);
}
}
return Value((((!equal(o_68683, T6_68685) && less(get(o_68683, NM(370), SITE(98201)), Value(0.0), 0)) && !equal(get(T6_68685, NM(3044), SITE(98202)), null)) && ({ Value t159420 = get(T6_68685, NM(103), SITE(98203)); double t159421 = Jmax(0.0, num(get(T6_68685, NM(296), SITE(98204)))); f10703(t159420, Value(t159421), get(T6_68685, NM(85), SITE(98205)), o_68683, t_68687); })));
}
// twin 54986
Value w10758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68938 = c[0]; 
Value same_68939 = Value(function(w10759, "same", 1, {o_68938}, 2));
return ({ const Value t160298 = ({ const Value t160294 = get(self, NM(117), SITE(99063)); ({ const Value t160295[] = {same_68939}; invoke(t160294, NM(73), SITE(99064), t160295, uint32_t(1)); }); }); truthy(t160298) ? t160298 : ({ const Value t160296 = get(self, NM(1144), SITE(99065)); ({ const Value t160297[] = {same_68939}; invoke(t160296, NM(73), SITE(99066), t160297, uint32_t(1)); }); }); });
}
// pull 55451
Value w10800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1931), SITE(99902)))) {
{
if ((({ Value t160940 = ({ const Value t160936 = self; ({ const Value t160937[] = {get(self, NM(103), SITE(99903)), get(self, NM(296), SITE(99904))}; invoke(t160936, NM(3103), SITE(99905), t160937, uint32_t(2)); }); }); (num(t160940) - num(({ const Value t160938 = self; ({ const Value t160939[] = {get(self, NM(103), SITE(99906)), get(self, NM(296), SITE(99907))}; invoke(t160938, NM(611), SITE(99908), t160939, uint32_t(2)); }); }))); }) > 0.3)) {
(void)({ const bool t160941 = true; set(self, NM(3043), Value(t160941), SITE(99909)); t160941; });
}
return Value(true);
}
}
if (truthy(({ const Value t160943 = ({ const Value t160942 = get(self, NM(1149), SITE(99910)); truthy(t160942) ? t160942 : Value(less(get(self, NM(224), SITE(99911)), Value(0.4), 1)); }); truthy(t160943) ? t160943 : Value((truthy(get(get(self, NM(1520), SITE(99918)), NM(220), SITE(99919))) ? (!equal(get(get(self, NM(1520), SITE(99912)), NM(152), SITE(99913)), null) || less(get(get(self, NM(1520), SITE(99914)), NM(117), SITE(99915)), Value(0.0), 1)) : (less(get(self, NM(143), SITE(99916)), Value(0.4), 1) || less(get(self, NM(809), SITE(99917)), Value(0.4), 1)))); }))) {
return Value(false);
}
if (less(({ const Value t160944 = self; ({ const Value t160945[] = {get(self, NM(103), SITE(99920)), get(self, NM(296), SITE(99921))}; invoke(t160944, NM(611), SITE(99922), t160945, uint32_t(2)); }); }), Value((-0.55)), 1)) {
{
(void)({ Value t160947 = get(self, NM(1520), SITE(99924)); ({ const Value t160946 = get(self, NM(507), SITE(99923)); set(t160947, NM(2059), t160946, SITE(99925)); t160946; }); });
return Value(false);
}
}
(void)({ const double t160948 = 1.0; set(self, NM(1931), Value(t160948), SITE(99926)); t160948; });
(void)({ const bool t160949 = false; set(self, NM(3043), Value(t160949), SITE(99927)); t160949; });
return Value(true);
}
// function 55682
Value w10810(const Call& c) { (void)c;     Value o_69256 = c[0]; 
return ({ const Value t161781 = get(o_69256, NM(3115), SITE(101000)); !truthy(t161781) ? t161781 : Value(!truthy(get(o_69256, NM(757), SITE(101001)))); });
}
// function 56705
Value w10845(const Call& c) { (void)c;     Value i_69497 = c[0]; 
return Value(equal(get(i_69497, NM(83), SITE(101469)), TX(61)));
}
// soft42 56855
Value f10890(Value h4_69689, double r4_69690, double long4_69691) { 
double a2_69692 = (less(({ const Value t162586[] = {Value(20.0)}; call(h4_69689, undefined, t162586, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double b_69693 = (less(({ const Value t162587[] = {Value(21.0)}; call(h4_69689, undefined, t162587, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
return listed({Value(0.0), Value(0.0), Value((r4_69690 * 0.74)), Value(((r4_69690 * 0.74) * long4_69691)), Value(((a2_69692 * r4_69690) * (0.3 + (0.3 * num(({ const Value t162588[] = {Value(22.0)}; call(h4_69689, undefined, t162588, uint32_t(1)); })))))), Value((((b_69693 * r4_69690) * long4_69691) * (0.42 + (0.2 * num(({ const Value t162589[] = {Value(23.0)}; call(h4_69689, undefined, t162589, uint32_t(1)); })))))), Value((r4_69690 * (0.42 + (0.2 * num(({ const Value t162590[] = {Value(24.0)}; call(h4_69689, undefined, t162590, uint32_t(1)); })))))), Value(((r4_69690 * long4_69691) * (0.36 + (0.2 * num(({ const Value t162591[] = {Value(25.0)}; call(h4_69689, undefined, t162591, uint32_t(1)); })))))), Value((((-a2_69692) * r4_69690) * (0.35 + (0.3 * num(({ const Value t162592[] = {Value(26.0)}; call(h4_69689, undefined, t162592, uint32_t(1)); })))))), Value(((((-b_69693) * r4_69690) * long4_69691) * (0.4 + (0.25 * num(({ const Value t162593[] = {Value(27.0)}; call(h4_69689, undefined, t162593, uint32_t(1)); })))))), Value((r4_69690 * (0.36 + (0.22 * num(({ const Value t162594[] = {Value(28.0)}; call(h4_69689, undefined, t162594, uint32_t(1)); })))))), Value(((r4_69690 * long4_69691) * (0.34 + (0.2 * num(({ const Value t162595[] = {Value(29.0)}; call(h4_69689, undefined, t162595, uint32_t(1)); })))))), Value((((a2_69692 * r4_69690) * 0.2) * num(({ const Value t162596[] = {Value(30.0)}; call(h4_69689, undefined, t162596, uint32_t(1)); })))), Value(((((-b_69693) * r4_69690) * long4_69691) * (0.75 + (0.15 * num(({ const Value t162597[] = {Value(31.0)}; call(h4_69689, undefined, t162597, uint32_t(1)); })))))), Value((r4_69690 * 0.3)), Value(((r4_69690 * long4_69691) * 0.26))});
}
// wait 57176
Value w10953(const Call& c) { Globals& G = *now_; (void)c;     Value t_70037 = c[0]; 
return made(SHAPE(1701), {Value((0.03 * num(({ const Value t163172[] = {Value((num(t_70037) * 0.5))}; call(G.sin3_1887, undefined, t163172, uint32_t(1)); })))), Value((0.03 * num(({ const Value t163173[] = {Value((num(t_70037) * 0.35))}; call(G.sin3_1887, undefined, t163173, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1901, Value((0.12 * num(({ const Value t163174[] = {Value((num(t_70037) * 0.4))}; call(G.sin3_1887, undefined, t163174, uint32_t(1)); }))))});
}
// aim 57306
Value w11015(const Call& c) { Globals& G = *now_; (void)c;     Value t_70122 = c[0]; 
return made(SHAPE(1724), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t163333[] = {Value((num(t_70122) * 3.0))}; call(G.sin3_1887, undefined, t163333, uint32_t(1)); }))))});
}
// curveTo 59743
Value w11104(const Call& c) { (void)c;     Value c2_70330 = c[0]; Value a2_70331 = c[1]; Value b_70332 = c[2]; Value d_70333 = c[3]; 
return ({ const Value t163663 = c2_70330; ({ Arr* t163664 = array(3); t163664->push(a2_70331); t163664->push(b_70332); spread(t163664, d_70333); const Value t163664r = invoke(t163663, NM(327), SITE(101967), t163664->a, uint32_t(t163664->n)); keep(t163664); t163664r; }); });
}
// monkeyWalk 60992
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70403 = c[0]; Value x_70404 = c[1]; Value y_70405 = c[2]; Value m3_70406 = c[3]; Value o_70407 = c[4]; 
return f1141(c2_70403, x_70404, y_70405, m3_70406, o_70407, get(G.KINDS4_1979, NM(3133), SITE(102024)), 1.0);
}
// macaqueWalk 60992
Value w11121(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70413 = c[0]; Value x_70414 = c[1]; Value y_70415 = c[2]; Value m3_70416 = c[3]; Value o_70417 = c[4]; 
return f1141(c2_70413, x_70414, y_70415, m3_70416, o_70417, get(G.KINDS4_1979, NM(3134), SITE(102026)), 1.0);
}
// P7 60998
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value t_70419 = c[0]; 
return (truthy(({ const Value t163805 = t_70419; !truthy(t163805) ? t163805 : Value(G.DOM5_1991); })) ? ({ const Value t163804[] = {t_70419}; construct(global(NM(274), SITE(102027)), t163804, uint32_t(1)); }) : t_70419);
}
// yardLamps 61416
Value w11152(const Call& c) { (void)c;     Value i_70492 = c[0]; 
return ({ const Value t163947 = (equal(get(i_70492, NM(83), SITE(102119)), TX(54)) ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); ({ const Value t163948[] = {Value(function(w11153, "", 1, {i_70492}, 2))}; invoke(t163947, NM(16), SITE(102120), t163948, uint32_t(1)); }); });
}
// bodyOf2 61546
Value w11162(const Call& c) { Globals& G = *now_; (void)c;     Value o_70523 = c[0]; Value mid6_70524 = c[1]; 
return ({ const Value t163996[] = {get(o_70523, NM(103), SITE(102145)), ({ const Value t163997[] = {Value((num(get(o_70523, NM(103), SITE(102146))) - num(mid6_70524))), ({ const Value t163998 = get(o_70523, NM(442), SITE(102147)); !t163998.none() ? t163998 : get(o_70523, NM(125), SITE(102148)); })}; call(G.lat_2030, undefined, t163997, uint32_t(2)); }), get(o_70523, NM(85), SITE(102149)), ({ const Value t163999[] = {o_70523}; call(G.width_2037, undefined, t163999, uint32_t(1)); }), ({ Value t164003 = ({ const Value t164000 = get(o_70523, NM(858), SITE(102150)); truthy(t164000) ? t164000 : Value(0.0); }); add(t164003, ({ const Value t164001[] = {Value((num(get(o_70523, NM(103), SITE(102151))) - num(mid6_70524))), ({ const Value t164002 = get(o_70523, NM(442), SITE(102152)); !t164002.none() ? t164002 : get(o_70523, NM(125), SITE(102153)); })}; call(G.slope_2035, undefined, t164001, uint32_t(2)); })); })}; call(G.box8_2038, undefined, t163996, uint32_t(5)); });
}
// free 61571
Value w11167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_70533 = c[0]; Value U2_70534 = c[1]; Value mid6_70535 = c[2]; Value things21_70536 = c[3]; Value V5_70537 = c[4]; 
Value q2_70538 = f1183(o_70533, U2_70534, mid6_70535, things21_70536, ({ const Value t164027[] = {Value(150.0), Value((24.0 + (num(V5_70537) * 5.0)))}; call(G.min6_2017, undefined, t164027, uint32_t(2)); }), MISSING, undefined, undefined, undefined);
return Value((({ Value t164028 = get(q2_70538, NM(1082), SITE(102175)); !equal(t164028, ({ 0.0; undefined; })); }) && (!truthy(get(q2_70538, NM(1080), SITE(102176))) || ({ Value t164032 = get(q2_70538, NM(710), SITE(102177)); less(t164032, ({ Value t164031 = ({ Value t164030 = get(q2_70538, NM(1082), SITE(102178)); add(t164030, ({ const Value t164029[] = {get(o_70533, NM(85), SITE(102179)), Value(1.9)}; call(G.need_2049, undefined, t164029, uint32_t(2)); })); }); add(t164031, Value((num(V5_70537) * 0.8))); }), 1); }))));
}
// room9 63251
Value f11300(Value x_71120, Value l_71111, Value len3_71104, Value lane3_71103, bool rest5_71109) { 
return ({ const Value t165960 = l_71111; ({ const Value t165961[] = {Value(function(w11301, "", 1, {x_71120, len3_71104, lane3_71103, Value(rest5_71109)}, 2))}; invoke(t165960, NM(529), SITE(103469), t165961, uint32_t(1)); }); });
}
// function 63263
Value w11310(const Call& c) { (void)c;   const Value i_71136 = c.fn->held_()[0];  Value g2_71148 = c[0]; 
return Value((equal(get(g2_71148, NM(753), SITE(103542)), TX(1564)) && (std::fabs(({ Value t166045 = get(g2_71148, NM(103), SITE(103543)); (num(t166045) - num(get(i_71136, NM(103), SITE(103544)))); })) < 60.0)));
}
// function 68411
static Sleeper g11432(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71567 = c[0]; 
Value a2_71568 = ({ const Value t167999 = S44_71567; ({ const Value t168000[] = {({ const Value t168001 = S44_71567; ({ const Value t168002[] = {TX(1168), TX(1122), TX(1345)}; invoke(t168001, NM(1137), SITE(105178), t168002, uint32_t(3)); }); }), ({ const Value t168003 = S44_71567; ({ const Value t168004[] = {TX(13), TX(9)}; invoke(t168003, NM(1137), SITE(105179), t168004, uint32_t(2)); }); })}; invoke(t167999, NM(1138), SITE(105180), t168000, uint32_t(2)); }); }); Value b_71569 = ({ const Value t168005 = S44_71567; ({ const Value t168006[] = {TX(775), add(get(S44_71567, NM(7), SITE(105181)), Value(0.6)), add(get(S44_71567, NM(522), SITE(105182)), Value(0.05))}; invoke(t168005, NM(411), SITE(105183), t168006, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168007 = a2_71568; ({ const Value t168008[] = {get(S44_71567, NM(7), SITE(105184)), get(S44_71567, NM(522), SITE(105185))}; invoke(t168007, NM(1136), SITE(105186), t168008, uint32_t(2)); }); })});
(void)({ const Value t168009 = S44_71567; ({ const Value t168010[] = {TX(2290), Value((-20.0)), a2_71568}; invoke(t168009, NM(1122), SITE(105187), t168010, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168011 = a2_71568; ({ const Value t168012[] = {TX(1571), Value(6.0), made(SHAPE(273), {Value(1.0)})}; invoke(t168011, NM(1140), SITE(105188), t168012, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168013 = a2_71568; ({ const Value t168014[] = {TX(1212), Value(2.0)}; invoke(t168013, NM(1140), SITE(105189), t168014, uint32_t(2)); }); })});
(void)({ const Value t168015 = S44_71567; ({ const Value t168016[] = {TX(2290), Value((-20.0)), a2_71568}; invoke(t168015, NM(1122), SITE(105190), t168016, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168017 = a2_71568; ({ const Value t168018[] = {TX(1571), Value(5.0), made(SHAPE(273), {Value(1.0)})}; invoke(t168017, NM(1140), SITE(105191), t168018, uint32_t(3)); }); })});
if (truthy(({ const Value t168019 = S44_71567; ({ const Value t168020[] = {Value(0.12)}; invoke(t168019, NM(124), SITE(105192), t168020, uint32_t(1)); }); }))) {
{
(void)({ const Value t168021 = S44_71567; ({ const Value t168022[] = {TX(11927), Value((-8.0)), a2_71568}; invoke(t168021, NM(1122), SITE(105193), t168022, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168023 = a2_71568; ({ const Value t168024[] = {TX(1385), Value(3.0)}; invoke(t168023, NM(1140), SITE(105194), t168024, uint32_t(2)); }); })});
}
}
(void)({ const Value t168025 = S44_71567; ({ const Value t168026[] = {({ const Value t168027 = Value(function(w11433, "", 0, {a2_71568, b_71569}, 0)); call(t168027, undefined, nullptr, uint32_t(0)); })}; invoke(t168025, NM(453), SITE(105195), t168026, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168028 = a2_71568; invoke(t168028, NM(143), SITE(105196), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68952
static Sleeper g11486(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71714 = c[0]; 
Value s2_71715 = ({ const Value t169136 = S44_71714; ({ const Value t169137[] = {TX(13), TX(9)}; invoke(t169136, NM(1137), SITE(105970), t169137, uint32_t(2)); }); }); Value a2_71716 = ({ const Value t169138 = S44_71714; ({ const Value t169139[] = {({ const Value t169140 = S44_71714; ({ const Value t169141[] = {TX(53), TX(1122), TX(1366)}; invoke(t169140, NM(1137), SITE(105971), t169141, uint32_t(3)); }); }), s2_71715}; invoke(t169138, NM(1138), SITE(105972), t169139, uint32_t(2)); }); });
(void)({ const Value t169142 = S44_71714; ({ const Value t169143[] = {TX(1675), Value((-20.0)), a2_71716}; invoke(t169142, NM(1122), SITE(105973), t169143, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169144 = a2_71716; ({ const Value t169145[] = {get(S44_71714, NM(7), SITE(105974)), get(S44_71714, NM(522), SITE(105975)), made(SHAPE(271), {Value(0.9)})}; invoke(t169144, NM(1136), SITE(105976), t169145, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169146 = a2_71716; ({ const Value t169147[] = {TX(1399), Value(4.0)}; invoke(t169146, NM(1140), SITE(105977), t169147, uint32_t(2)); }); })});
(void)({ const Value t169148 = S44_71714; ({ const Value t169149[] = {TX(1675), Value((-20.0)), a2_71716}; invoke(t169148, NM(1122), SITE(105978), t169149, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169150 = a2_71716; ({ const Value t169151[] = {Value((equal(s2_71715, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {Value(0.9)})}; invoke(t169150, NM(143), SITE(105979), t169151, uint32_t(2)); }); })});
co_return undefined;
}
Value w11486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 69840
static Sleeper g11514(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_71821 = c[0]; 
const Value t169546 = self; needObject(t169546); Value S44_71822 = get(t169546, NM(857), SITE(106279)); Value D11_71823 = get(get(get(self, NM(1093), SITE(106280)), NM(1145), SITE(106281)), NM(1083), SITE(106282)); Value X_71824 = add(D11_71823, Value(((Jmod(num(get(self, NM(80), SITE(106283))), 3.0) - 1.0) * 0.22))); Value step5_71825 = Value(function(w11515, "step5", 2, {}, 0)); Value R6_71826 = get(get(self, NM(1093), SITE(106284)), NM(647), SITE(106285));
if (!truthy(into2_71821)) {
{
(void)({ const bool t169547 = false; set(self, NM(638), Value(t169547), SITE(106286)); t169547; });
(void)({ const double t169548 = 1.0; set(self, NM(1193), Value(t169548), SITE(106287)); t169548; });
(void)({ const Value t169549 = X_71824; set(self, NM(7), t169549, SITE(106288)); t169549; });
(void)({ const double t169550 = 25.5; set(self, NM(522), Value(t169550), SITE(106289)); t169550; });
(void)({ const Value t169551 = self; invoke(t169551, NM(757), SITE(106290), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t169552 = S44_71822; ({ const Value t169553[] = {Value(2.6)}; invoke(t169552, NM(1079), SITE(106291), t169553, uint32_t(1)); }); })});
}
}
(void)({ const double t169554 = 2.0; set(self, NM(1193), Value(t169554), SITE(106292)); t169554; });
(void)(co_await Each{({ const Value t169555 = S44_71822; ({ const Value t169556[] = {Value(function(w11516, "", 0, {R6_71826}, 2)), Value(4.0)}; invoke(t169555, NM(1151), SITE(106293), t169556, uint32_t(2)); }); })});
if (truthy(into2_71821)) {
{
(void)(co_await Each{({ const Value t169557[] = {self, Value(25.5)}; call(step5_71825, undefined, t169557, uint32_t(2)); })});
(void)({ const double t169558 = 1.0; set(self, NM(1193), Value(t169558), SITE(106294)); t169558; });
(void)({ const Value t169559 = X_71824; set(self, NM(7), t169559, SITE(106295)); t169559; });
(void)({ const double t169560 = 1.0; set(self, NM(370), Value(t169560), SITE(106296)); t169560; });
(void)(co_await Each{({ const Value t169561 = S44_71822; ({ const Value t169562[] = {Value(function(w11517, "", 0, {R6_71826}, 2)), Value(6.0)}; invoke(t169561, NM(1151), SITE(106297), t169562, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169563 = S44_71822; ({ const Value t169564[] = {Value(2.6)}; invoke(t169563, NM(1079), SITE(106298), t169564, uint32_t(1)); }); })});
(void)({ const bool t169565 = true; set(self, NM(638), Value(t169565), SITE(106299)); t169565; });
(void)({ const Value t169566 = D11_71823; set(self, NM(7), t169566, SITE(106300)); t169566; });
(void)({ const Value t169567 = get(G.IN_2078, NM(149), SITE(106301)); set(self, NM(522), t169567, SITE(106302)); t169567; });
}
} else {
(void)(co_await Each{({ const Value t169568[] = {self, Value(24.35)}; call(step5_71825, undefined, t169568, uint32_t(2)); })});
}
(void)({ const double t169569 = 0.0; set(self, NM(1193), Value(t169569), SITE(106303)); t169569; });
co_return undefined;
}
Value w11514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 70052
Value w11536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_71896 = restArgs(c, 0); 
if (truthy(({ const bool t169779 = equal(lengthOf(l_71896, SITE(106494)), Value(1.0)); !t169779 ? Value(t169779) : ({ const Value t169777 = global(NM(122), SITE(106495)); ({ const Value t169778[] = {element(l_71896, 0.0)}; invoke(t169777, NM(773), SITE(106496), t169778, uint32_t(1)); }); }); }))) {
(void)(l_71896 = element(l_71896, 0.0));
}
return ({ Value t169782 = l_71896; element(t169782, double(i32(({ Value t169781 = ({ const Value t169780 = self; invoke(t169780, NM(61), SITE(106497), nullptr, uint32_t(0)); }); (num(t169781) * num(lengthOf(l_71896, SITE(106498)))); })) | i32(0.0))); });
}
// prop 70149
Value w11546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71938 = c[0]; Value t169969 = c[1]; if (t169969.undef()) t169969 = get(self, NM(7), SITE(106634)); Value x_71939 = t169969; Value t169970 = c[2]; if (t169970.undef()) t169970 = get(self, NM(522), SITE(106635)); Value z_71940 = t169970; Value t169971 = c[3]; if (t169971.undef()) t169971 = Value(object()); Value o_71941 = t169971; 
return ({ const Value t169972 = self; ({ const Value t169973[] = {({ Obj* t169974 = object(2); t169974->put(NM(1152), kind3_71938); copyInto(t169974, o_71941); Value{t169974}; }), x_71939, z_71940}; invoke(t169972, NM(691), SITE(106636), t169973, uint32_t(3)); }); });
}
// side 70210
Value w11561(const Call& c) { Globals& G = *now_; (void)c;   const Value g_71966 = c.fn->held_()[0]; const bool near14_71969 = truthy(c.fn->held_()[1]);   
double w_71970 = ((num(({ const Value t170027[] = {g_71966}; call(G.width_2037, undefined, t170027, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t170030 = f11558(g_71966); add(Value(t170030), (near14_71969 ? Value((-num(({ const Value t170028[] = {Value(1.35), Value(w_71970)}; call(G.max9_2211, undefined, t170028, uint32_t(2)); })))) : ({ const Value t170029[] = {Value(1.45), Value(w_71970)}; call(G.max9_2211, undefined, t170029, uint32_t(2)); }))); });
}
// at19 70754
Value f11652(Value q2_72288, Box* x_72258, Value x12_72248, Box* z_72259, Value z1_72249) { Globals& G = *now_; 
return ({ Value t171014 = x_72258->v; add(t171014, Value(({ double t171013 = (num(x12_72248) - num(x_72258->v)); (t171013 * num(({ const Value t171010[] = {Value(({ double t171012 = (num(q2_72288) - num(z_72259->v)); (t171012 / ({ const double t171011 = (num(z1_72249) - num(z_72259->v)); truthy(t171011) ? t171011 : 0.000001; })); }))}; call(G.clamp8_2216, undefined, t171010, uint32_t(1)); }))); }))); });
}
// lounger 71032
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72526 = c[0]; Value a2_72527 = c[1]; Value x_72528 = c[2]; Value y_72529 = c[3]; Value m3_72530 = c[4]; Value t_72531 = c[5]; Value line10_72532 = c[6]; 
Value P15_72533 = ({ const Value t171392[] = {K2_72526, a2_72527, x_72528, y_72529, m3_72530, line10_72532}; call(G.pen2_2234, undefined, t171392, uint32_t(6)); }); Value q2_72534 = ({ const Value t171393[] = {({ const Value t171394 = get(a2_72527, NM(792), SITE(107864)); truthy(t171394) ? t171394 : TX(872); })}; call(t_72531, undefined, t171393, uint32_t(1)); });
(void)({ const Value t171395 = P15_72533; ({ const Value t171396[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_72534, Value(0.06)}; invoke(t171395, NM(49), SITE(107865), t171396, uint32_t(3)); }); });
(void)({ const Value t171397 = P15_72533; ({ const Value t171398[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_72534}; invoke(t171397, NM(49), SITE(107866), t171398, uint32_t(2)); }); });
(void)({ const Value t171399 = P15_72533; ({ const Value t171400[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_72534}; invoke(t171399, NM(49), SITE(107867), t171400, uint32_t(2)); }); });
return undefined;
}
// hang 71515
Value w11760(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72945 = c[0]; Value x_72946 = c[1]; Value y_72947 = c[2]; Value m3_72948 = c[3]; Value d_72949 = c[4]; Value o_72950 = c[5]; 
double k_72951 = Jmax(num(m3_72948), 0.55);
(void)({ const Value t172151 = ({ const Value t172148 = o_72950; ({ const Value t172149[] = {({ Value t172150 = G.HUES_2241; element(t172150, double(i32((num(get(o_72950, NM(1206), SITE(108374))) * 5.0)) | i32(0.0))); })}; invoke(t172148, NM(178), SITE(108375), t172149, uint32_t(1)); }); }); set(c2_72945, NM(27), t172151, SITE(108376)); t172151; });
(void)({ const Value t172152 = c2_72945; invoke(t172152, NM(119), SITE(108377), nullptr, uint32_t(0)); });
(void)({ const Value t172153 = c2_72945; ({ const Value t172154[] = {add(x_72946, Value(((num(d_72949) * 2.0) * k_72951))), Value((num(y_72947) - (2.3 * k_72951)))}; invoke(t172153, NM(326), SITE(108378), t172154, uint32_t(2)); }); });
(void)({ const Value t172155 = c2_72945; ({ const Value t172156[] = {Value((num(x_72946) - ((num(d_72949) * 2.6) * k_72951))), Value((num(y_72947) - (3.5 * k_72951)))}; invoke(t172155, NM(276), SITE(108379), t172156, uint32_t(2)); }); });
(void)({ const Value t172157 = c2_72945; ({ const Value t172158[] = {Value((num(x_72946) - ((num(d_72949) * 1.5) * k_72951))), Value((num(y_72947) - (2.3 * k_72951)))}; invoke(t172157, NM(276), SITE(108380), t172158, uint32_t(2)); }); });
(void)({ const Value t172159 = c2_72945; invoke(t172159, NM(277), SITE(108381), nullptr, uint32_t(0)); });
(void)({ const Value t172160 = c2_72945; invoke(t172160, NM(204), SITE(108382), nullptr, uint32_t(0)); });
(void)({ const Value t172161 = get(o_72950, NM(190), SITE(108383)); set(c2_72945, NM(289), t172161, SITE(108384)); t172161; });
(void)({ const double t172162 = 0.7; set(c2_72945, NM(290), Value(t172162), SITE(108385)); t172162; });
(void)({ const Value t172163 = c2_72945; invoke(t172163, NM(119), SITE(108386), nullptr, uint32_t(0)); });
(void)({ const Value t172164 = c2_72945; ({ const Value t172165[] = {add(x_72946, Value(((num(d_72949) * 0.3) * k_72951))), Value((num(y_72947) - (2.4 * k_72951)))}; invoke(t172164, NM(326), SITE(108387), t172165, uint32_t(2)); }); });
(void)({ const Value t172166 = c2_72945; ({ const Value t172167[] = {add(x_72946, Value(((num(d_72949) * 0.5) * k_72951))), Value((num(y_72947) - (0.3 * k_72951)))}; invoke(t172166, NM(276), SITE(108388), t172167, uint32_t(2)); }); });
(void)({ const Value t172168 = c2_72945; ({ const Value t172169[] = {Value((num(x_72946) - ((num(d_72949) * 0.1) * k_72951))), Value((num(y_72947) - (0.2 * k_72951)))}; invoke(t172168, NM(276), SITE(108389), t172169, uint32_t(2)); }); });
(void)({ const Value t172170 = c2_72945; ({ const Value t172171[] = {add(x_72946, Value(((num(d_72949) * 0.1) * k_72951))), Value((num(y_72947) - (2.4 * k_72951)))}; invoke(t172170, NM(276), SITE(108390), t172171, uint32_t(2)); }); });
(void)({ const Value t172172 = c2_72945; invoke(t172172, NM(291), SITE(108391), nullptr, uint32_t(0)); });
(void)({ const double t172173 = Jmax(1.0, (0.32 * k_72951)); set(c2_72945, NM(290), Value(t172173), SITE(108392)); t172173; });
(void)({ const Value t172174 = c2_72945; invoke(t172174, NM(119), SITE(108393), nullptr, uint32_t(0)); });
(void)({ const Value t172175 = c2_72945; ({ const Value t172176[] = {Value((num(x_72946) - ((num(d_72949) * 1.2) * k_72951))), Value((num(y_72947) - (0.55 * k_72951)))}; invoke(t172175, NM(326), SITE(108394), t172176, uint32_t(2)); }); });
(void)({ const Value t172177 = c2_72945; ({ const Value t172178[] = {add(x_72946, Value(((num(d_72949) * 0.5) * k_72951))), Value((num(y_72947) - (0.75 * k_72951)))}; invoke(t172177, NM(276), SITE(108395), t172178, uint32_t(2)); }); });
(void)({ const Value t172179 = c2_72945; invoke(t172179, NM(291), SITE(108396), nullptr, uint32_t(0)); });
return undefined;
}
// television 72946
Value w11870(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_2467;
}
// wheel 72952
Value w11876(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_2435;
}
// st 73589
Value w11933(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73741 = c[0]; Value ph_73742 = c[1]; 
Value s0_73743 = ({ const Value t173624[] = {s2_73741, Value(7.0)}; call(G.hash_268, undefined, t173624, uint32_t(2)); }); Value s1_73744 = ({ const Value t173625[] = {s2_73741, Value(8.0)}; call(G.hash_268, undefined, t173625, uint32_t(2)); });
return Value(function(w11934, "", 3, {s0_73743, s1_73744, ph_73742}, 2));
}
// function 77402
Value w12174(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K2_75186 = c.fn->held_()[0]; const Value x_75220 = c.fn->held_()[1]; const Value o_75217 = c.fn->held_()[2]; const double m3_75219 = num(c.fn->held_()[3]); const Value PY_75194 = c.fn->held_()[4]; const Value world_75195 = c.fn->held_()[5]; const Value z_75218 = c.fn->held_()[6];   
return ({ const Value t177827 = self; ({ const Value t177828[] = {K2_75186, add(x_75220, Value(((({ Value t177829 = get(o_75217, NM(370), SITE(112664)); (num(t177829) * num(get(o_75217, NM(85), SITE(112665)))); }) * 0.46) * m3_75219))), Value((num(x_75220) - ((({ Value t177830 = get(o_75217, NM(370), SITE(112666)); (num(t177830) * num(get(o_75217, NM(85), SITE(112667)))); }) * 0.46) * m3_75219))), ({ const Value t177831[] = {({ const Value t177832 = world_75195; ({ const Value t177833[] = {get(o_75217, NM(103), SITE(112668))}; invoke(t177832, NM(42), SITE(112669), t177833, uint32_t(1)); }); }), z_75218}; call(PY_75194, undefined, t177831, uint32_t(2)); }), Value(m3_75219)}; invoke(t177827, NM(397), SITE(112670), t177828, uint32_t(5)); }); });
}
// function 78078
Value w12231(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_75833 = c.fn->held_()[0]; const Value R6_75831 = c.fn->held_()[1]; const Value s2_75830 = c.fn->held_()[2];   
(void)({ const Value t178796 = p2_75833; ({ const Value t178797[] = {Value(0.0), Value(0.0), R6_75831, (truthy(get(s2_75830, NM(1398), SITE(113441))) ? ({ const Value t178798 = p2_75833; ({ const Value t178799[] = {Value((-num(R6_75831))), R6_75831, R6_75831, Value((-num(R6_75831))), listed({Value(0.0), TX(12081)}), listed({Value(0.45), TX(4354)}), listed({Value(1.0), TX(12082)})}; invoke(t178798, NM(127), SITE(113439), t178799, uint32_t(7)); }); }) : ({ const Value t178800 = p2_75833; ({ const Value t178801[] = {Value((-num(R6_75831))), R6_75831, R6_75831, Value((-num(R6_75831))), listed({Value(0.0), TX(12083)}), listed({Value(0.5), TX(12084)}), listed({Value(1.0), TX(12085)})}; invoke(t178800, NM(127), SITE(113440), t178801, uint32_t(7)); }); }))}; invoke(t178796, NM(171), SITE(113442), t178797, uint32_t(4)); }); });
(void)({ const Value t178802 = p2_75833; ({ const Value t178803[] = {Value(0.0), Value(0.0), Value((num(R6_75831) * 0.62)), TX(1842)}; invoke(t178802, NM(171), SITE(113443), t178803, uint32_t(4)); }); });
if (!truthy(get(s2_75830, NM(1398), SITE(113444)))) {
for (Walk t178804(listed({Value(0.72), Value(0.8), Value(0.9)})); t178804.next();) { Value q2_75834 = t178804.now();
(void)({ const Value t178805 = p2_75833; ({ const Value t178806[] = {Value(0.0), Value(0.0), Value((num(R6_75831) * num(q2_75834))), Value(0.0), Value(G.TAU29_2419), TX(12086), Value(0.003)}; invoke(t178805, NM(275), SITE(113445), t178806, uint32_t(7)); }); });
}
} else {
{ double n3_75835 = 0.0;
for (; (n3_75835 < 10.0); (n3_75835 = (n3_75835 + 1.0))) {
(void)({ const Value t178808 = p2_75833; ({ const Value t178809[] = {Value(((std::cos(((({ double t178810 = n3_75835; (t178810 * G.TAU29_2419); }) / 10.0) + 0.3)) * num(R6_75831)) * 0.82)), Value(((std::sin(((({ double t178811 = n3_75835; (t178811 * G.TAU29_2419); }) / 10.0) + 0.3)) * num(R6_75831)) * 0.82)), Value(0.006), TX(12087), Value(0.0)}; invoke(t178808, NM(171), SITE(113446), t178809, uint32_t(5)); }); });
} }
}
return undefined;
}
// fetchOut 79073
Value w12357(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t179938 = G.asked3_2517; if (!truthy(t179938)) { t179938 = ({ const Value t179941 = ({ const Value t179939 = global(NM(3256), SITE(114055)); ({ const Value t179940[] = {G.shopwrecks_exports_2272}; invoke(t179939, NM(3257), SITE(114056), t179940, uint32_t(1)); }); }); ({ const Value t179942[] = {Value(function(w12358, "", 1, {}, 2))}; invoke(t179941, NM(1340), SITE(114057), t179942, uint32_t(1)); }); }); G.asked3_2517 = t179938; } t179938; });
}
// function 80710
Value w12450(const Call& c) { Globals& G = *now_; (void)c;      
Value i_76757 = ({ const Value t180859 = G.SE_2568; ({ const Value t180860[] = {Value(G.NOON_2598)}; invoke(t180859, NM(229), SITE(114622), t180860, uint32_t(1)); }); }); double j_76758 = (num(i_76757) * 3.0);
return listed({element(G.LUX_2574, (j_76758 + 1.0)), element(G.LUX_2574, (j_76758 + 2.0)), ({ Value t180861 = G.SUN_2573; element(t180861, ((num(i_76757) * 12.0) + 1.0)); }), ({ Value t180862 = G.SUN_2573; element(t180862, ((num(i_76757) * 12.0) + 2.0)); })});
}
// constructor 81232
Value w12478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t181027 = construct(global(NM(653), SITE(114710)), nullptr, uint32_t(0)); set(self, NM(302), t181027, SITE(114711)); t181027; });
(void)({ const Value t181028 = construct(global(NM(306), SITE(114712)), nullptr, uint32_t(0)); set(self, NM(2254), t181028, SITE(114713)); t181028; });
(void)({ const double t181029 = 0.0; set(self, NM(3263), Value(t181029), SITE(114714)); t181029; });
(void)({ const double t181030 = 0.0; set(self, NM(126), Value(t181030), SITE(114715)); t181030; });
(void)({ const Value t181031 = Value(array()); set(self, NM(2715), t181031, SITE(114716)); t181031; });
(void)({ const double t181032 = 0.0; set(self, NM(473), Value(t181032), SITE(114717)); t181032; });
(void)({ const double t181034 = ({ const double t181033 = 0.0; set(self, NM(555), Value(t181033), SITE(114718)); t181033; }); set(self, NM(93), Value(t181034), SITE(114719)); t181034; });
return self;
}
// function 87422
Value w12588(const Call& c) { (void)c;     Value e_77582 = c[0]; 
return listed({listed({Value((64.0 + (num(e_77582) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_77582) * 5.0))), Value((-1.0))})});
}
// cliffabbey 87900
Value w12622(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77890 = c[0]; Value i_77891 = c[1]; Value T6_77892 = c[2]; 
Value g_77893 = ({ const Value t183587 = K2_77890; ({ const Value t183588[] = {Value(0.55), get(T6_77892, NM(302), SITE(116296))}; invoke(t183587, NM(34), SITE(116297), t183588, uint32_t(2)); }); }); Value P15_77894 = f419(K2_77890, T6_77892, made(SHAPE(1560), {g_77893, Value((less(({ const Value t183589 = T6_77892; ({ const Value t183590[] = {Value(1.0)}; invoke(t183589, NM(61), SITE(116298), t183590, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_77895 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_77898 = 0.0;
for (; (e_77898 <= 30.0); (e_77898 = (e_77898 + 1.0))) {
{
double u_77899 = (e_77898 / 30.0);
(void)({ const Value t183592 = l_77895; ({ const Value t183593[] = {listed({Value((((-140.0) + (280.0 * u_77899)) + (5.0 * (num(({ const Value t183594[] = {get(i_77891, NM(516), SITE(116299)), Value(e_77898), Value(5.0)}; call(G.hash_268, undefined, t183594, uint32_t(3)); })) - 0.5)))), Value(({ double t183597 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_77899))))) + (30.0 * num(({ const Value t183595[] = {get(i_77891, NM(516), SITE(116300)), Value(4.0), Value((u_77899 * 6.0))}; call(G.noise_269, undefined, t183595, uint32_t(3)); })))); (t183597 + (13.0 * (num(({ const Value t183596[] = {get(i_77891, NM(516), SITE(116301)), Value(e_77898)}; call(G.hash_268, undefined, t183596, uint32_t(2)); })) - 0.5))); }))})}; invoke(t183592, NM(2), SITE(116302), t183593, uint32_t(1)); }); });
}
} }
(void)({ const Value t183598 = l_77895; ({ const Value t183599[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t183598, NM(2), SITE(116303), t183599, uint32_t(1)); }); });
(void)({ const Value t183600 = P15_77894; ({ const Value t183601[] = {l_77895, ({ const Value t183602 = K2_77890; ({ const Value t183603[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t183602, NM(512), SITE(116304), t183603, uint32_t(2)); }); })}; invoke(t183600, NM(487), SITE(116305), t183601, uint32_t(2)); }); });
if (less(get(K2_77890, NM(559), SITE(116306)), Value(0.3), 1)) {
(void)({ const Value t183604[] = {K2_77890, P15_77894, ({ const Value t183605 = l_77895; ({ const Value t183606[] = {Value(2.0), Value((-2.0))}; invoke(t183605, NM(74), SITE(116307), t183606, uint32_t(2)); }); }), Value(function(w12623, "", 1, {i_77891, K2_77890}, 2))}; call(G.cap_1296, undefined, t183604, uint32_t(4)); });
}
Value v_77896 = Value(array());
{ double e_77901 = 0.0;
for (; (e_77901 < 16.0); (e_77901 = (e_77901 + 1.0))) {
{
double a2_77902 = ({ double t183609 = ((-110.0) + (e_77901 * 15.0)); (t183609 + (8.0 * num(({ const Value t183608[] = {get(i_77891, NM(516), SITE(116308)), Value(e_77901), Value(6.0)}; call(G.hash_268, undefined, t183608, uint32_t(3)); })))); }); double j_77903 = (Jround((((a2_77902 + 140.0) / 280.0) * 30.0)) + 1.0); double b_77904 = ({ double t183611 = (num(element(element(l_77895, j_77903), 1.0)) - 8.0); Jmin(t183611, (66.0 + (80.0 * num(({ const Value t183610[] = {get(i_77891, NM(516), SITE(116309)), Value(e_77901), Value(2.0)}; call(G.hash_268, undefined, t183610, uint32_t(3)); }))))); }); double d_77905 = (14.0 + (18.0 * num(({ const Value t183612[] = {get(i_77891, NM(516), SITE(116310)), Value(e_77901), Value(7.0)}; call(G.hash_268, undefined, t183612, uint32_t(3)); }))));
if ((((a2_77902 < (-58.0)) || (a2_77902 > 60.0)) || ((b_77904 - d_77905) > 78.0))) {
(void)({ const Value t183613 = v_77896; ({ const Value t183614[] = {listed({listed({Value(a2_77902), Value(b_77904)}), listed({Value((a2_77902 + 1.5)), Value((b_77904 - (d_77905 * 0.5)))}), listed({Value(((a2_77902 + (6.0 * num(({ const Value t183615[] = {get(i_77891, NM(516), SITE(116311)), Value(e_77901), Value(8.0)}; call(G.hash_268, undefined, t183615, uint32_t(3)); })))) - 1.0)), Value((b_77904 - d_77905))})})}; invoke(t183613, NM(2), SITE(116312), t183614, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t183616 = P15_77894; ({ const Value t183617[] = {v_77896, ({ const Value t183618 = K2_77890; ({ const Value t183619[] = {G.BLACK3_1032, Value(0.28)}; invoke(t183618, NM(479), SITE(116313), t183619, uint32_t(2)); }); }), Value(0.8)}; invoke(t183616, NM(210), SITE(116314), t183617, uint32_t(3)); }); });
Value w_77897 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t183620 = P15_77894; ({ const Value t183621[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_77897}; invoke(t183620, NM(488), SITE(116315), t183621, uint32_t(5)); }); });
(void)({ const Value t183622 = P15_77894; ({ const Value t183623[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_77891, NM(516), SITE(116316))}; invoke(t183622, NM(495), SITE(116317), t183623, uint32_t(9)); }); });
(void)({ const Value t183624 = P15_77894; ({ const Value t183625[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t183626 = P15_77894; ({ const Value t183627[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t183626, NM(491), SITE(116318), t183627, uint32_t(1)); }); })}; invoke(t183624, NM(487), SITE(116319), t183625, uint32_t(2)); }); });
(void)({ const Value t183628[] = {P15_77894, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_77891, NM(516), SITE(116320)), Value(1.0), w_77897}; call(G.bell3_2728, undefined, t183628, uint32_t(8)); });
(void)({ const Value t183629 = P15_77894; ({ const Value t183630[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t183629, NM(487), SITE(116321), t183630, uint32_t(2)); }); });
(void)({ const Value t183631 = P15_77894; ({ const Value t183632[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t183631, NM(210), SITE(116322), t183632, uint32_t(3)); }); });
(void)({ const Value t183633 = P15_77894; ({ const Value t183634[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t183633, NM(493), SITE(116323), t183634, uint32_t(3)); }); });
{ double e_77906 = 0.0;
for (; (e_77906 < 14.0); (e_77906 = (e_77906 + 1.0))) {
(void)({ const Value t183636 = P15_77894; ({ const Value t183637[] = {Value(((-136.0) + (e_77906 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t183638 = T6_77892; ({ const Value t183639[] = {Value(8.0), Value(e_77906)}; invoke(t183638, NM(61), SITE(116324), t183639, uint32_t(2)); }); }))))), TX(499), Value(e_77906)}; invoke(t183636, NM(500), SITE(116325), t183637, uint32_t(5)); }); });
} }
return undefined;
}
// foot3 88189
Value w12661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78063 = c[0]; Value i_78064 = c[1]; 
double z_78065 = 66.0; Value sd_78066 = get(i_78064, NM(516), SITE(116565)); Value P15_78067 = ({ const Value t184001[] = {K2_78063, get(i_78064, NM(103), SITE(116566)), Value(z_78065), sd_78066}; call(G.at7_2739, undefined, t184001, uint32_t(4)); });
if (truthy(({ const Value t184002[] = {K2_78063}; call(G.snowy_2740, undefined, t184002, uint32_t(1)); }))) {
{
(void)({ const Value t184003 = P15_78067; ({ const Value t184004[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t184003, NM(488), SITE(116567), t184004, uint32_t(5)); }); });
(void)({ const Value t184005 = P15_78067; ({ const Value t184006[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t184007 = P15_78067; ({ const Value t184008[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t184007, NM(491), SITE(116568), t184008, uint32_t(1)); }); })}; invoke(t184005, NM(487), SITE(116569), t184006, uint32_t(2)); }); });
(void)({ const Value t184009 = P15_78067; ({ const Value t184010[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t184011 = K2_78063; ({ const Value t184012[] = {({ const Value t184013 = K2_78063; ({ const Value t184014[] = {({ const Value t184015 = get(K2_78063, NM(207), SITE(116570)); ({ const Value t184016[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t184015, NM(193), SITE(116571), t184016, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t184017 = get(K2_78063, NM(207), SITE(116572)); ({ const Value t184018[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184017, NM(220), SITE(116573), t184018, uint32_t(4)); }); }))))}; invoke(t184013, NM(480), SITE(116574), t184014, uint32_t(3)); }); })}; invoke(t184011, NM(479), SITE(116575), t184012, uint32_t(1)); }); })}; invoke(t184009, NM(488), SITE(116576), t184010, uint32_t(5)); }); });
(void)({ const Value t184019 = P15_78067; ({ const Value t184020[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED10_2734}; invoke(t184019, NM(488), SITE(116577), t184020, uint32_t(5)); }); });
(void)({ const Value t184021 = P15_78067; ({ const Value t184022[] = {TX(12335), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t184021, NM(39), SITE(116578), t184022, uint32_t(4)); }); });
(void)({ const Value t184023 = P15_78067; ({ const Value t184024[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t184023, NM(487), SITE(116579), t184024, uint32_t(2)); }); });
(void)({ const Value t184025 = P15_78067; ({ const Value t184026[] = {({ Arr* t184027 = array(2); t184027->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t184027, ({ const Value t184028 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t184029[] = {Value(function(w12663, "", 1, {}, 2))}; invoke(t184028, NM(16), SITE(116580), t184029, uint32_t(1)); }); })); Value{t184027}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t184025, NM(210), SITE(116581), t184026, uint32_t(3)); }); });
if (truthy(({ const Value t184031 = ({ const Value t184030[] = {K2_78063}; call(G.out3_2741, undefined, t184030, uint32_t(1)); }); !truthy(t184031) ? t184031 : Value(less(get(get(K2_78063, NM(207), SITE(116582)), NM(577), SITE(116583)), Value((-3.0)), 1)); }))) {
{
{ double e_78072 = 0.0;
for (; (e_78072 < 6.0); (e_78072 = (e_78072 + 1.0))) {
{
double u_78073 = Jmod(({ double t184035 = ((num(get(K2_78063, NM(507), SITE(116584))) * 0.6) / 26.0); (t184035 + (({ double t184034 = e_78072; (t184034 + (0.7 * num(({ const Value t184033[] = {sd_78066, Value(e_78072), Value(41.0)}; call(G.hash_268, undefined, t184033, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_78074 = ((-20.0) + (26.0 * u_78073)); double y_78075 = (0.5 + (2.1 * u_78073)); double w_78076 = (1.1 * num(get(P15_78067, NM(302), SITE(116585))));
(void)({ const Value t184036[] = {K2_78063, ({ const Value t184037 = P15_78067; ({ const Value t184038[] = {Value(x_78074)}; invoke(t184037, NM(481), SITE(116586), t184038, uint32_t(1)); }); }), ({ const Value t184039 = P15_78067; ({ const Value t184040[] = {Value(y_78075)}; invoke(t184039, NM(485), SITE(116587), t184040, uint32_t(1)); }); }), Value(w_78076), Value(0.0), ({ const Value t184041 = K2_78063; ({ const Value t184042[] = {({ const Value t184043 = get(K2_78063, NM(207), SITE(116588)); ({ const Value t184044[] = {({ const Value t184045[] = {({ Value t184046 = G.SUITS2_2737; element(t184046, Jmod(num(add(Value((e_78072 * 2.0)), sd_78066)), 9.0)); })}; call(G.hex6_2755, undefined, t184045, uint32_t(1)); })}; invoke(t184043, NM(193), SITE(116589), t184044, uint32_t(1)); }); })}; invoke(t184041, NM(479), SITE(116590), t184042, uint32_t(1)); }); })}; call(G.rider3_2754, undefined, t184036, uint32_t(6)); });
}
} }
Value g_78071 = ({ const Value t184047[] = {K2_78063, Value(9.0), Value(0.8), Value((num(f12662(1.0, sd_78066)) * 2.0))}; call(G.toFro_1038, undefined, t184047, uint32_t(4)); });
{ double e_78077 = 0.0;
for (; (e_78077 < 6.0); (e_78077 = (e_78077 + 1.0))) {
{
double x_78078 = ({ Value t184050 = add(Value(20.0), get(g_78071, NM(7), SITE(116591))); (num(t184050) - (({ Value t184049 = get(g_78071, NM(370), SITE(116592)); (num(t184049) * e_78077); }) * 1.9)); });
(void)({ const Value t184051[] = {K2_78063, ({ const Value t184052 = P15_78067; ({ const Value t184053[] = {Value(x_78078)}; invoke(t184052, NM(481), SITE(116593), t184053, uint32_t(1)); }); }), ({ const Value t184054 = P15_78067; ({ const Value t184055[] = {Value((-0.3))}; invoke(t184054, NM(485), SITE(116594), t184055, uint32_t(1)); }); }), Value(({ double t184056 = (truthy(e_78077) ? 1.12 : 1.76); (t184056 * num(get(P15_78067, NM(302), SITE(116595)))); })), Value((0.5 * std::sin(({ double t184057 = (num(get(K2_78063, NM(507), SITE(116596))) * 1.4); (t184057 + e_78077); })))), ({ const Value t184058 = K2_78063; ({ const Value t184059[] = {({ const Value t184060 = get(K2_78063, NM(207), SITE(116597)); ({ const Value t184061[] = {(truthy(e_78077) ? ({ const Value t184062[] = {({ Value t184063 = G.SUITS2_2737; element(t184063, Jmod(num(add(Value(e_78077), sd_78066)), 9.0)); })}; call(G.hex6_2755, undefined, t184062, uint32_t(1)); }) : G.RED10_2734)}; invoke(t184060, NM(193), SITE(116598), t184061, uint32_t(1)); }); })}; invoke(t184058, NM(479), SITE(116599), t184059, uint32_t(1)); }); })}; call(G.rider3_2754, undefined, t184051, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t184064 = P15_78067; ({ const Value t184065[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t184064, NM(496), SITE(116600), t184065, uint32_t(5)); }); });
(void)({ const Value t184066 = P15_78067; ({ const Value t184067[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t184066, NM(489), SITE(116601), t184067, uint32_t(6)); }); });
(void)({ const Value t184068 = P15_78067; ({ const Value t184069[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t184068, NM(349), SITE(116602), t184069, uint32_t(4)); }); });
if ((less(get(get(K2_78063, NM(504), SITE(116603)), NM(608), SITE(116604)), Value((-1.5)), 0) && (less(get(get(K2_78063, NM(207), SITE(116605)), NM(65), SITE(116606)), Value(0.2), 1) || less(f12662(2.0, sd_78066), Value(0.4), 0)))) {
{ double e_78079 = 0.0;
for (; (e_78079 < 16.0); (e_78079 = (e_78079 + 1.0))) {
{
Value u_78080 = ({ Value t184071 = get(K2_78063, NM(507), SITE(116607)); f379(t184071, 0.32, e_78079, Value(16.0), sd_78066); });
(void)({ Value t184080 = get(K2_78063, NM(186), SITE(116608)); Value t184081 = ({ const Value t184072 = P15_78067; ({ const Value t184073[] = {Value((37.0 - (13.0 * num(u_78080))))}; invoke(t184072, NM(481), SITE(116609), t184073, uint32_t(1)); }); }); Value t184082 = ({ const Value t184074 = P15_78067; ({ const Value t184075[] = {Value(({ double t184076 = (2.6 + (5.2 * num(u_78080))); (t184076 - ((5.4 * num(u_78080)) * num(u_78080))); }))}; invoke(t184074, NM(485), SITE(116610), t184075, uint32_t(1)); }); }); double t184083 = ({ double t184077 = (0.5 + (2.6 * num(u_78080))); (t184077 * num(get(P15_78067, NM(302), SITE(116611)))); }); Value t184084 = ({ const Value t184078 = K2_78063; ({ const Value t184079[] = {get(get(K2_78063, NM(207), SITE(116612)), NM(506), SITE(116613)), G.WHITE3_1030, Value(0.5)}; invoke(t184078, NM(480), SITE(116614), t184079, uint32_t(3)); }); }); double t184085 = (0.3 * (1.0 - num(u_78080))); f417(t184080, t184081, t184082, t184083, t184084, Value(t184085), Value(e_78079)); });
}
} }
}
for (Walk t184086(listed({Value(27.0), Value(31.6)})); t184086.next();) { Value a2_78081 = t184086.now();
{
(void)({ const Value t184087 = P15_78067; ({ const Value t184088[] = {listed({listed({listed({a2_78081, Value(0.9)}), listed({add(a2_78081, Value(3.6)), Value(0.9)})}), listed({listed({a2_78081, Value(0.0)}), listed({a2_78081, Value(0.9)})}), listed({listed({add(a2_78081, Value(3.6)), Value(0.0)}), listed({add(a2_78081, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t184087, NM(210), SITE(116615), t184088, uint32_t(3)); }); });
(void)({ const Value t184089 = P15_78067; ({ const Value t184090[] = {({ const Value t184091 = global(NM(122), SITE(116616)); ({ const Value t184092[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w12664, "", 2, {a2_78081}, 2))}; invoke(t184091, NM(123), SITE(116617), t184092, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t184089, NM(210), SITE(116618), t184090, uint32_t(3)); }); });
(void)({ const Value t184093 = P15_78067; ({ const Value t184094[] = {({ const Value t184095 = global(NM(122), SITE(116619)); ({ const Value t184096[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w12665, "", 2, {a2_78081}, 2))}; invoke(t184095, NM(123), SITE(116620), t184096, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t184093, NM(210), SITE(116621), t184094, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t184097 = P15_78067; ({ const Value t184098[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t184097, NM(488), SITE(116622), t184098, uint32_t(5)); }); });
(void)({ const Value t184099 = P15_78067; ({ const Value t184100[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t184101 = P15_78067; ({ const Value t184102[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t184101, NM(491), SITE(116623), t184102, uint32_t(1)); }); })}; invoke(t184099, NM(487), SITE(116624), t184100, uint32_t(2)); }); });
(void)({ const Value t184103 = P15_78067; ({ const Value t184104[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t184105 = K2_78063; ({ const Value t184106[] = {({ const Value t184107 = K2_78063; ({ const Value t184108[] = {({ const Value t184109 = get(K2_78063, NM(207), SITE(116625)); ({ const Value t184110[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t184109, NM(193), SITE(116626), t184110, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t184111 = get(K2_78063, NM(207), SITE(116627)); ({ const Value t184112[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184111, NM(220), SITE(116628), t184112, uint32_t(4)); }); }))))}; invoke(t184107, NM(480), SITE(116629), t184108, uint32_t(3)); }); })}; invoke(t184105, NM(479), SITE(116630), t184106, uint32_t(1)); }); })}; invoke(t184103, NM(488), SITE(116631), t184104, uint32_t(5)); }); });
(void)({ const Value t184113 = P15_78067; ({ const Value t184114[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t184113, NM(488), SITE(116632), t184114, uint32_t(5)); }); });
(void)({ const Value t184115 = P15_78067; ({ const Value t184116[] = {TX(12336), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t184115, NM(39), SITE(116633), t184116, uint32_t(4)); }); });
(void)({ const Value t184117 = P15_78067; ({ const Value t184118[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t184117, NM(487), SITE(116634), t184118, uint32_t(2)); }); });
(void)({ const Value t184119 = P15_78067; ({ const Value t184120[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_78067, NM(190), SITE(116635)), Value(1.0)}; invoke(t184119, NM(210), SITE(116636), t184120, uint32_t(3)); }); });
(void)({ const Value t184121 = P15_78067; ({ const Value t184122[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t184121, NM(210), SITE(116637), t184122, uint32_t(3)); }); });
for (Walk t184123(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t184123.next();) { const Value t184124 = listOf(t184123.now()); Value b_78086 = element(t184124, 0.0); Value d_78087 = element(t184124, 1.0);
(void)({ const Value t184125 = P15_78067; ({ const Value t184126[] = {listed({listed({Value(14.0), b_78086}), listed({Value(14.0), add(b_78086, Value(0.36))}), listed({Value((14.0 + (num(d_78087) * 1.5))), add(b_78086, Value(0.36))}), listed({Value((14.0 + (num(d_78087) * 1.8))), add(b_78086, Value(0.18))}), listed({Value((14.0 + (num(d_78087) * 1.5))), b_78086})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t184125, NM(487), SITE(116638), t184126, uint32_t(2)); }); });
}
if (truthy(({ const Value t184127[] = {K2_78063}; call(G.out3_2741, undefined, t184127, uint32_t(1)); }))) {
{ double e_78088 = 0.0;
for (; (e_78088 < 8.0); (e_78088 = (e_78088 + 1.0))) {
{
Value v_78089 = ({ const Value t184129[] = {K2_78063, Value(13.0), Value(1.25), Value((num(f12662((e_78088 + 30.0), sd_78066)) * 2.0))}; call(G.toFro_1038, undefined, t184129, uint32_t(4)); }); Value x_78090 = ({ double t184130 = ((-16.0) + (e_78088 * 6.0)); add(Value(t184130), (truthy(Jmod(e_78088, 3.0)) ? get(v_78089, NM(7), SITE(116639)) : Value(0.0))); });
(void)({ const Value t184131 = K2_78063; ({ const Value t184132[] = {add(get(i_78064, NM(103), SITE(116640)), x_78090), Value((z_78065 - 1.0)), ({ Obj* t184133 = object(6); copyInto(t184133, ({ const Value t184134 = K2_78063; ({ const Value t184135[] = {Value(double(i32(num(add(sd_78066, Value((e_78088 * 3.0))))) & i32(4095.0)))}; invoke(t184134, NM(578), SITE(116641), t184135, uint32_t(1)); }); })); t184133->put(NM(370), get(v_78089, NM(370), SITE(116642))); t184133->put(NM(784), (truthy(Jmod(e_78088, 3.0)) ? Value(((num(get(v_78089, NM(762), SITE(116643))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t184133->put(NM(84), ((Jmod(e_78088, 3.0) == 1.0) ? TX(1073) : ({ 0.0; undefined; }))); t184133->put(NM(790), (truthy(double(i32(e_78088) & i32(1.0))) ? ({ Value t184136 = G.SUITS2_2737; element(t184136, Jmod(e_78088, 9.0)); }) : ({ 0.0; undefined; }))); t184133->put(NM(297), Value(((Jmod(e_78088, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t184133}; })}; invoke(t184131, NM(579), SITE(116644), t184132, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// species 88882
Value w12751(const Call& c) { (void)c;     Value r4_78449 = c[0]; 
return (less(r4_78449, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78449, Value(0.8), 0) ? listed({TX(1981), Value(12.0), Value(22.0)}) : listed({TX(24), Value(1.2), Value(3.0)})));
}
// text 89992
Value w12863(const Call& c) { (void)c;   const Value m3_78867 = c.fn->held_()[0]; const Value K2_78864 = c.fn->held_()[1]; const Value c2_78870 = c.fn->held_()[2]; const Value X_78871 = c.fn->held_()[3]; const Value Y_78872 = c.fn->held_()[4]; const Value x_78865 = c.fn->held_()[5]; const Value dir_78869 = c.fn->held_()[6]; const Value y_78866 = c.fn->held_()[7];  Value t_78896 = c[0]; Value a2_78897 = c[1]; Value b_78898 = c[2]; Value h4_78899 = c[3]; Value col_78900 = c[4]; Value t185768 = c[5]; if (t185768.undef()) t185768 = TX(11); Value al_78901 = t185768; Value t185769 = c[6]; if (t185769.undef()) t185769 = Value(700.0); Value w_78902 = t185769; 
if (((num(h4_78899) * num(m3_78867)) < 3.4)) {
return undefined;
}
(void)({ const Value t185772 = ({ const Value t185770 = K2_78864; ({ const Value t185771[] = {Value((num(h4_78899) * num(m3_78867))), w_78902}; invoke(t185770, NM(514), SITE(117659), t185771, uint32_t(2)); }); }); set(c2_78870, NM(26), t185772, SITE(117660)); t185772; });
(void)({ const Value t185773 = al_78901; set(c2_78870, NM(31), t185773, SITE(117661)); t185773; });
(void)({ const Value t185774 = col_78900; set(c2_78870, NM(27), t185774, SITE(117662)); t185774; });
(void)({ const Value t185775 = c2_78870; ({ const Value t185776[] = {t_78896, f12857(a2_78897, x_78865, m3_78867, dir_78869), Value(f12858(b_78898, y_78866, m3_78867))}; invoke(t185775, NM(33), SITE(117663), t185776, uint32_t(3)); }); });
(void)({ const Value t185777 = TX(13); set(c2_78870, NM(31), t185777, SITE(117664)); t185777; });
return undefined;
}
// shown 90596
Value w12907(const Call& c) { (void)c;     Value K2_79104 = c[0]; Value a2_79105 = c[1]; Value draw5_79106 = c[2]; 
if (less(a2_79105, Value(0.015), 0)) {
return undefined;
}
Value was_79107 = get(get(K2_79104, NM(186), SITE(117771)), NM(30), SITE(117772));
(void)({ Value t186069 = get(K2_79104, NM(186), SITE(117773)); ({ const double t186068 = (num(was_79107) * num(a2_79105)); set(t186069, NM(30), Value(t186068), SITE(117774)); t186068; }); });
(void)call(draw5_79106, undefined, nullptr, uint32_t(0));
(void)({ const Value t186070 = was_79107; set(get(K2_79104, NM(186), SITE(117775)), NM(30), t186070, SITE(117776)); t186070; });
return undefined;
}
// function 90888
Value w12927(const Call& c) { (void)c;     Value a2_79285 = c[0]; 
return listed({listed({a2_79285, Value(0.0)}), listed({a2_79285, Value(2.6)})});
}
// function 91146
Value w12951(const Call& c) { (void)c;   const Value T6_79420 = c.fn->held_()[0];  Value q2_79438 = c[0]; 
return ({ const Value t187427 = T6_79420; ({ const Value t187428[] = {q2_79438}; invoke(t187427, NM(484), SITE(118619), t187428, uint32_t(1)); }); });
}
// cross 91368
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79617 = c[0]; Value q2_79618 = c[1]; Value T6_79619 = c[2]; 
Value P15_79620 = ({ const Value t187870[] = {K2_79617, q2_79618, T6_79619}; call(G.straight2_2886, undefined, t187870, uint32_t(3)); }); Value w_79621 = ({ const Value t187871 = T6_79619; ({ const Value t187872[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t187871, NM(204), SITE(118946), t187872, uint32_t(1)); }); });
(void)({ const Value t187873 = P15_79620; ({ const Value t187874[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_79621}; invoke(t187873, NM(488), SITE(118947), t187874, uint32_t(5)); }); });
(void)({ const Value t187875 = P15_79620; ({ const Value t187876[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_79621}; invoke(t187875, NM(488), SITE(118948), t187876, uint32_t(5)); }); });
for (Walk t187877(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t187877.next();) { const Value t187878 = listOf(t187877.now()); Value a2_79622 = element(t187878, 0.0); Value b_79623 = element(t187878, 1.0); Value col_79624 = element(t187878, 2.0);
(void)({ const Value t187879 = P15_79620; ({ const Value t187880[] = {a2_79622, b_79623, Value(0.07), ({ const Value t187881 = T6_79619; ({ const Value t187882[] = {col_79624}; invoke(t187881, NM(204), SITE(118949), t187882, uint32_t(1)); }); })}; invoke(t187879, NM(349), SITE(118950), t187880, uint32_t(4)); }); });
}
return undefined;
}
// R6 93814
Value w13164(const Call& c) { (void)c;   const Value a2_80334 = c.fn->held_()[0]; const Value up6_80337 = c.fn->held_()[1]; const Value k_80336 = c.fn->held_()[2]; const Value b_80335 = c.fn->held_()[3];  Value x_80340 = c[0]; Value y_80341 = c[1]; 
return listed({add(a2_80334, Value((({ double t189191 = (num(x_80340) * std::cos(num(up6_80337))); (t189191 - (num(y_80341) * std::sin(num(up6_80337)))); }) * num(k_80336)))), add(b_80335, Value((({ double t189192 = (num(x_80340) * std::sin(num(up6_80337))); (t189192 + (num(y_80341) * std::cos(num(up6_80337)))); }) * num(k_80336))))});
}
// openpit 94869
Value w13261(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80965 = c[0]; Value i_80966 = c[1]; Value T6_80967 = c[2]; 
Value P15_80968 = ({ const Value t191021[] = {K2_80965, T6_80967, made(SHAPE(1560), {({ const Value t191022 = K2_80965; ({ const Value t191023[] = {Value(0.3), get(T6_80967, NM(302), SITE(120823))}; invoke(t191022, NM(34), SITE(120824), t191023, uint32_t(2)); }); }), Value((less(({ const Value t191024 = T6_80967; ({ const Value t191025[] = {Value(1.0)}; invoke(t191024, NM(61), SITE(120825), t191025, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t191021, uint32_t(3)); }); Value s2_80969 = get(i_80966, NM(516), SITE(120826)); double w_80970 = 520.0; double n3_80971 = 9.0; Value l_80972 = listed({listed({Value(((-w_80970) * 1.3)), Value((-190.0))})});
{ double e_80976 = 0.0;
for (; (e_80976 <= 22.0); (e_80976 = (e_80976 + 1.0))) {
{
double u_80977 = (e_80976 / 22.0);
(void)({ const Value t191027 = l_80972; ({ const Value t191028[] = {listed({Value(((-w_80970) + ((2.0 * w_80970) * u_80977))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_80977)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t191029[] = {s2_80969, Value(e_80976)}; call(G.hash_268, undefined, t191029, uint32_t(2)); }))))))})}; invoke(t191027, NM(2), SITE(120827), t191028, uint32_t(1)); }); });
}
} }
(void)({ const Value t191030 = l_80972; ({ const Value t191031[] = {listed({Value((w_80970 * 1.3)), Value((-190.0))})}; invoke(t191030, NM(2), SITE(120828), t191031, uint32_t(1)); }); });
(void)({ const Value t191032 = P15_80968; ({ const Value t191033[] = {l_80972, ({ const Value t191034 = K2_80965; ({ const Value t191035[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t191034, NM(512), SITE(120829), t191035, uint32_t(2)); }); })}; invoke(t191032, NM(487), SITE(120830), t191033, uint32_t(2)); }); });
(void)({ const Value t191036 = get(K2_80965, NM(186), SITE(120831)); invoke(t191036, NM(35), SITE(120832), nullptr, uint32_t(0)); });
(void)({ const Value t191037 = P15_80968; ({ const Value t191038[] = {l_80972}; invoke(t191037, NM(314), SITE(120833), t191038, uint32_t(1)); }); });
(void)({ const Value t191039 = get(K2_80965, NM(186), SITE(120834)); invoke(t191039, NM(121), SITE(120835), nullptr, uint32_t(0)); });
Value cut3_80973 = Value(array()); Value C7_80974 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_80978 = box(Value(0.0));
for (bool t191040 = false;; t191040 = true) { if (t191040) { e_80978 = box(e_80978->v); (e_80978->v = Value((num(e_80978->v) + 1.0)));
 } if (!less(e_80978->v, Value(n3_80971), 0)) break;
{
double u0_80979 = (num(e_80978->v) / n3_80971); double u1_80980 = (num(add(e_80978->v, Value(1.0))) / n3_80971);
(void)({ const Value t191041 = cut3_80973; ({ const Value t191042[] = {listed({Value(u0_80979), Value(u1_80980)})}; invoke(t191041, NM(2), SITE(120836), t191042, uint32_t(1)); }); });
double a2_80983 = f13262(u0_80979); double b_80984 = f13262(u1_80980);
(void)({ const Value t191043 = P15_80968; ({ const Value t191044[] = {listed({listed({Value(((-b_80984) + f13264(1.0, s2_80969, e_80978))), Value(f13263(u1_80980))}), listed({Value(((-b_80984) * 0.5)), Value(({ double t191045 = (f13263(u1_80980) + 7.0); (t191045 + f13264(2.0, s2_80969, e_80978)); }))}), listed({Value(0.0), Value((f13263(u1_80980) + 10.0))}), listed({Value((b_80984 * 0.5)), Value(({ double t191046 = (f13263(u1_80980) + 6.0); (t191046 + f13264(3.0, s2_80969, e_80978)); }))}), listed({Value((b_80984 + f13264(4.0, s2_80969, e_80978))), Value(f13263(u1_80980))}), listed({Value(a2_80983), Value(f13263(u0_80979))}), listed({Value((a2_80983 * 0.5)), Value((f13263(u0_80979) + 6.0))}), listed({Value(0.0), Value((f13263(u0_80979) + 9.0))}), listed({Value(((-a2_80983) * 0.5)), Value((f13263(u0_80979) + 6.0))}), listed({Value((-a2_80983)), Value(f13263(u0_80979))})}), ({ const Value t191047 = K2_80965; ({ const Value t191048[] = {({ const Value t191049 = element(C7_80974, e_80978->v); ({ const Value t191050[] = {Value(function(w13265, "", 1, {Value(reinterpret_cast<uint64_t>(e_80978), 0)}, 2))}; invoke(t191049, NM(16), SITE(120837), t191050, uint32_t(1)); }); }), Value(0.7)}; invoke(t191047, NM(512), SITE(120838), t191048, uint32_t(2)); }); }), Value(false)}; invoke(t191043, NM(487), SITE(120839), t191044, uint32_t(3)); }); });
(void)({ const Value t191051 = P15_80968; ({ const Value t191052[] = {listed({listed({listed({Value((-b_80984)), Value(f13263(u1_80980))}), listed({Value(((-b_80984) * 0.5)), Value((f13263(u1_80980) + 7.0))}), listed({Value(0.0), Value((f13263(u1_80980) + 10.0))}), listed({Value((b_80984 * 0.5)), Value((f13263(u1_80980) + 6.0))}), listed({Value(b_80984), Value(f13263(u1_80980))})})}), ({ const Value t191053 = K2_80965; ({ const Value t191054[] = {({ const Value t191055 = get(K2_80965, NM(207), SITE(120840)); ({ const Value t191056[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t191055, NM(193), SITE(120841), t191056, uint32_t(1)); }); }), Value(0.5)}; invoke(t191053, NM(479), SITE(120842), t191054, uint32_t(2)); }); }), Value(0.8)}; invoke(t191051, NM(210), SITE(120843), t191052, uint32_t(3)); }); });
}
} }
(void)({ const Value t191057 = P15_80968; ({ const Value t191058[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t191057, NM(215), SITE(120844), t191058, uint32_t(2)); }); });
(void)({ const Value t191059 = get(K2_80965, NM(186), SITE(120845)); invoke(t191059, NM(40), SITE(120846), nullptr, uint32_t(0)); });
(void)({ cut3_80973; undefined; });
double t_80975 = (num(get(K2_80965, NM(507), SITE(120847))) * 3.0);
{ double e_80990 = 0.0;
for (; (e_80990 < 5.0); (e_80990 = (e_80990 + 1.0))) {
{
double k_80991 = double(i32((2.0 + (e_80990 * 1.5))) | i32(0.0)); double W9_80992 = (60.0 + (210.0 * Jpow((k_80991 / n3_80971), 0.8))); double x_80993 = (Jmod((Jmod(({ double t191061 = (t_80975 * (truthy(double(i32(e_80990) & i32(1.0))) ? 1.0 : (-1.0))); (t191061 + (e_80990 * 170.0)); }), (2.0 * W9_80992)) + (2.0 * W9_80992)), (2.0 * W9_80992)) - W9_80992);
(void)({ const Value t191062 = P15_80968; ({ const Value t191063[] = {Value(x_80993), Value((((-40.0) + ((232.0 * k_80991) / n3_80971)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t191062, NM(488), SITE(120848), t191063, uint32_t(6)); }); });
(void)({ const Value t191064 = P15_80968; ({ const Value t191065[] = {Value((x_80993 + (truthy(double(i32(e_80990) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_80991) / n3_80971))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t191064, NM(133), SITE(120849), t191065, uint32_t(4)); }); });
}
} }
(void)({ const Value t191066 = P15_80968; ({ const Value t191067[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t191066, NM(133), SITE(120850), t191067, uint32_t(3)); }); });
(void)({ const Value t191068 = P15_80968; ({ const Value t191069[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t191068, NM(133), SITE(120851), t191069, uint32_t(3)); }); });
return undefined;
}
// function 95525
Value w13344(const Call& c) { (void)c;   const Value K2_81422 = c.fn->held_()[0]; const Value q2_81423 = c.fn->held_()[1];  Value X_81429 = c[0]; 
return ({ const Value t192168 = get(K2_81422, NM(104), SITE(121556)); ({ const Value t192169[] = {X_81429, get(q2_81423, NM(522), SITE(121557))}; invoke(t192168, NM(81), SITE(121558), t192169, uint32_t(2)); }); });
}
// kayaks 95969
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81696 = c[0]; Value q2_81697 = c[1]; Value T6_81698 = c[2]; 
if (!truthy(({ const Value t192846[] = {K2_81696, q2_81697}; call(G.byWater_3021, undefined, t192846, uint32_t(2)); }))) {
return undefined;
}
Value P15_81699 = f419(K2_81696, T6_81698, undefined);
{ double e_81700 = 0.0;
for (; (e_81700 < 4.0); (e_81700 = (e_81700 + 1.0))) {
(void)({ const Value t192848 = P15_81699; ({ const Value t192849[] = {listed({listed({Value(((-4.0) + (e_81700 * 0.2))), Value((0.1 + (e_81700 * 0.3)))}), listed({Value(((-3.4) + (e_81700 * 0.2))), Value((0.36 + (e_81700 * 0.3)))}), listed({Value((1.0 + (e_81700 * 0.2))), Value((0.36 + (e_81700 * 0.3)))}), listed({Value((1.8 + (e_81700 * 0.2))), Value((0.12 + (e_81700 * 0.3)))}), listed({Value(((-1.0) + (e_81700 * 0.2))), Value((0.02 + (e_81700 * 0.3)))})}), ({ Value t192850 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t192850, e_81700); })}; invoke(t192848, NM(487), SITE(121971), t192849, uint32_t(2)); }); });
} }
(void)({ const Value t192851[] = {P15_81699, TX(12928), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_3032, undefined, t192851, uint32_t(7)); });
if (truthy(({ const Value t192852[] = {K2_81696}; call(G.out5_3023, undefined, t192852, uint32_t(1)); }))) {
{
(void)({ const Value t192853[] = {K2_81696, q2_81697, Value(2.6), made(SHAPE(1574), {Value(1.0), TX(1079)})}; call(G.one7_3026, undefined, t192853, uint32_t(4)); });
(void)({ const Value t192854[] = {K2_81696, q2_81697, Value(6.4), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one7_3026, undefined, t192854, uint32_t(5)); });
}
}
return undefined;
}
// function 98005
Value w13579(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82764 = c[0]; 
return ({ const Value t195179[] = {add(s2_82764, Value(40.0)), made(SHAPE(2018), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round9_3084, undefined, t195179, uint32_t(2)); });
}
// buffalos 98377
Value w13637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82948 = c[0]; Value q2_82949 = c[1]; Value T6_82950 = c[2]; 
(void)f3002(K2_82948, q2_82949, T6_82950, TX(1562), ({ const Value t195433[] = {T6_82950, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3120, undefined, t195433, uint32_t(4)); }), 24.0, undefined);
{ double j_82951 = 0.0;
for (; (j_82951 < 2.0); (j_82951 = (j_82951 + 1.0))) {
(void)({ const Value t195435 = K2_82948; ({ const Value t195436[] = {TX(13032), Value(({ double t195437 = (num(get(q2_82949, NM(103), SITE(123406))) - 3.0); (t195437 + (j_82951 * 6.0)); })), Value((num(get(q2_82949, NM(522), SITE(123407))) - 1.5)), made(SHAPE(2022), {Value((truthy(j_82951) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t195435, NM(1161), SITE(123408), t195436, uint32_t(4)); }); });
} }
return undefined;
}
// function 98506
Value w13667(const Call& c) { (void)c;   const Value c2_83071 = c.fn->held_()[0];  const Value t195685 = listOf(c[0]); Value x_83080 = element(t195685, 0.0); Value y_83081 = element(t195685, 1.0); Value j_83082 = c[1]; 
return ({ const Value t195686 = c2_83071; const Value t195687 = element(t195686, (truthy(j_83082) ? TX(257) : TX(258))); ({ const Value t195688[] = {x_83080, y_83081}; call(t195687, t195686, t195688, uint32_t(2)); }); });
}
// function 99258
Value w13763(const Call& c) { (void)c;   const Value K2_83584 = c.fn->held_()[0]; const Value i_83585 = c.fn->held_()[1];   
{ double j_83592 = 0.0;
for (; (j_83592 < 5.0); (j_83592 = (j_83592 + 1.0))) {
(void)({ const Value t197338 = K2_83584; ({ const Value t197339[] = {({ Value t197340 = add(get(i_83585, NM(103), SITE(124647)), Value(10.0)); add(t197340, Value((j_83592 * 1.3))); }), Value((num(get(i_83585, NM(522), SITE(124648))) - 1.0)), ({ Obj* t197341 = object(4); copyInto(t197341, ({ const Value t197342 = K2_83584; ({ const Value t197343[] = {Value(Jmod(num(({ Value t197344 = get(i_83585, NM(516), SITE(124649)); add(t197344, Value(j_83592)); })), 67.0))}; invoke(t197342, NM(578), SITE(124650), t197343, uint32_t(1)); }); })); t197341->put(NM(588), ({ Value t197345 = listed({TX(12930), TX(13085), TX(12930), TX(13086), TX(1163)}); element(t197345, j_83592); })); t197341->put(NM(152), Value(((j_83592 == 2.0) ? 0.7 : 1.0))); t197341->put(NM(370), Value((truthy(double(i32(j_83592) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197341}; })}; invoke(t197338, NM(579), SITE(124651), t197339, uint32_t(3)); }); });
} }
return undefined;
}
// oldstation 99585
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83795 = c[0]; Value i_83796 = c[1]; Value T6_83797 = c[2]; 
if (!truthy(({ const Value t197995[] = {K2_83795, i_83796, Value((-18.0)), Value(18.0)}; call(G.wide2_3140, undefined, t197995, uint32_t(4)); }))) {
return undefined;
}
Value P15_83798 = ({ const Value t197996[] = {K2_83795, i_83796, T6_83797}; call(G.at9_3139, undefined, t197996, uint32_t(3)); }); Value wall6_83799 = ({ const Value t197997 = T6_83797; ({ const Value t197998[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t197997, NM(484), SITE(125124), t197998, uint32_t(1)); }); }); Value rail4_83800 = ({ const Value t197999 = T6_83797; ({ const Value t198000[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t197999, NM(484), SITE(125125), t198000, uint32_t(1)); }); });
(void)({ const Value t198001 = P15_83798; ({ const Value t198002[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall6_83799}; invoke(t198001, NM(488), SITE(125126), t198002, uint32_t(5)); }); });
(void)({ const Value t198003 = P15_83798; ({ const Value t198004[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t198005 = T6_83797; ({ const Value t198006[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t198005, NM(484), SITE(125127), t198006, uint32_t(1)); }); })}; invoke(t198003, NM(487), SITE(125128), t198004, uint32_t(2)); }); });
for (Walk t198007(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t198007.next();) { Value a2_83801 = t198007.now();
(void)({ const Value t198008 = P15_83798; ({ const Value t198009[] = {listed({listed({a2_83801, Value(0.8)}), listed({a2_83801, Value(2.3)}), listed({add(a2_83801, Value(0.55)), Value(2.7)}), listed({add(a2_83801, Value(1.1)), Value(2.3)}), listed({add(a2_83801, Value(1.1)), Value(0.8)})}), ({ const Value t198010 = T6_83797; ({ const Value t198011[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t198010, NM(484), SITE(125129), t198011, uint32_t(1)); }); })}; invoke(t198008, NM(487), SITE(125130), t198009, uint32_t(2)); }); });
}
(void)({ const Value t198012 = P15_83798; ({ const Value t198013[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t198014 = T6_83797; ({ const Value t198015[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t198014, NM(484), SITE(125131), t198015, uint32_t(1)); }); })}; invoke(t198012, NM(488), SITE(125132), t198013, uint32_t(5)); }); });
(void)({ const Value t198016 = P15_83798; ({ const Value t198017[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t198018 = K2_83795; ({ const Value t198019[] = {({ const Value t198020 = K2_83795; ({ const Value t198021[] = {get(i_83796, NM(522), SITE(125133)), ({ const Value t198022 = get(K2_83795, NM(207), SITE(125134)); ({ const Value t198023[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t198022, NM(193), SITE(125135), t198023, uint32_t(1)); }); })}; invoke(t198020, NM(372), SITE(125136), t198021, uint32_t(2)); }); })}; invoke(t198018, NM(479), SITE(125137), t198019, uint32_t(1)); }); })}; invoke(t198016, NM(487), SITE(125138), t198017, uint32_t(2)); }); });
(void)({ const Value t198024 = P15_83798; ({ const Value t198025[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T6_83797, NM(49), SITE(125139)), Value(1.3)}; invoke(t198024, NM(210), SITE(125140), t198025, uint32_t(3)); }); });
(void)({ const Value t198026 = P15_83798; ({ const Value t198027[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t198028 = T6_83797; ({ const Value t198029[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t198028, NM(484), SITE(125141), t198029, uint32_t(1)); }); })}; invoke(t198026, NM(488), SITE(125142), t198027, uint32_t(5)); }); });
(void)({ const Value t198030 = P15_83798; ({ const Value t198031[] = {({ Value t198032 = listed({TX(13094), TX(13095), TX(13096), TX(13097)}); element(t198032, Jmod(num(get(i_83796, NM(516), SITE(125143))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t198033 = K2_83795; ({ const Value t198034[] = {G.BLACK10_3109, Value(0.8)}; invoke(t198033, NM(479), SITE(125144), t198034, uint32_t(2)); }); })}; invoke(t198030, NM(39), SITE(125145), t198031, uint32_t(5)); }); });
(void)({ const Value t198035 = P15_83798; ({ const Value t198036[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail4_83800, Value(Jmax(1.4, (0.14 * num(get(P15_83798, NM(302), SITE(125146))))))}; invoke(t198035, NM(210), SITE(125147), t198036, uint32_t(3)); }); });
(void)({ const Value t198037 = P15_83798; ({ const Value t198038[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail4_83800, Value(1.4)}; invoke(t198037, NM(210), SITE(125148), t198038, uint32_t(3)); }); });
(void)({ const Value t198039[] = {K2_83795, ({ const Value t198040[] = {K2_83795, get(i_83796, NM(516), SITE(125149)), Value(0.0)}; call(G.day10_3102, undefined, t198040, uint32_t(3)); }), Value(function(w13792, "", 0, {K2_83795, i_83796}, 2))}; call(G.show_3104, undefined, t198039, uint32_t(3)); });
return undefined;
}
// function 100432
Value w13863(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_84075 = c.fn->held_()[0]; const Value S44_84072 = c.fn->held_()[1]; const Value P15_84073 = c.fn->held_()[2]; const Value mat5_84074 = c.fn->held_()[3];   
{ double e_84076 = 0.0;
for (; (e_84076 < 5.0); (e_84076 = (e_84076 + 1.0))) {
{
double x_84077 = ((-1.8) + (e_84076 * 0.86)); double n3_84078 = (3.0 + double(i32((num(({ const Value t198825[] = {Value((20.0 + e_84076))}; call(r4_84075, undefined, t198825, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_84079 = ({ Value t198827 = G.PLASTIC_3159; element(t198827, Jmod(double(i32(num(({ double t198826 = (e_84076 * 2.0); add(Value(t198826), get(S44_84072, NM(532), SITE(125632))); }))) & i32(7.0)), 6.0)); });
{ double k_84080 = 0.0;
for (; (k_84080 < n3_84078); (k_84080 = (k_84080 + 1.0))) {
(void)({ const Value t198829 = P15_84073; ({ const Value t198830[] = {listed({listed({Value((x_84077 - 0.3)), Value((k_84080 * 0.16))}), listed({Value((x_84077 - 0.4)), Value(((k_84080 * 0.16) + 0.24))}), listed({Value((x_84077 + 0.4)), Value(((k_84080 * 0.16) + 0.24))}), listed({Value((x_84077 + 0.3)), Value((k_84080 * 0.16))})}), ({ const Value t198831[] = {(truthy(double(i32(k_84080) & i32(1.0))) ? ({ const Value t198832 = q2_84079; ({ const Value t198833[] = {Value(function(w13864, "", 1, {}, 2))}; invoke(t198832, NM(16), SITE(125633), t198833, uint32_t(1)); }); }) : q2_84079)}; call(mat5_84074, undefined, t198831, uint32_t(1)); })}; invoke(t198829, NM(487), SITE(125634), t198830, uint32_t(2)); }); });
} }
}
} }
{ double e_84082 = 0.0;
for (; (e_84082 < 3.0); (e_84082 = (e_84082 + 1.0))) {
{
double x_84083 = (2.4 + (e_84082 * 0.1)); double y_84084 = (e_84082 * 0.44);
(void)({ const Value t198835 = P15_84073; ({ const Value t198836[] = {listed({listed({Value((x_84083 - 0.16)), Value(y_84084)}), listed({Value((x_84083 - 0.17)), Value((y_84084 + 0.34))}), listed({Value((x_84083 - 0.06)), Value((y_84084 + 0.42))}), listed({Value((x_84083 + 0.14)), Value((y_84084 + 0.42))}), listed({Value((x_84083 + 0.17)), Value((y_84084 + 0.34))}), listed({Value((x_84083 + 0.17)), Value(y_84084)})}), ({ const Value t198837[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_84074, undefined, t198837, uint32_t(1)); })}; invoke(t198835, NM(487), SITE(125635), t198836, uint32_t(2)); }); });
}
} }
(void)({ const Value t198838 = P15_84073; ({ const Value t198839[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S44_84072, NM(190), SITE(125636)), Value(1.0)}; invoke(t198838, NM(210), SITE(125637), t198839, uint32_t(3)); }); });
(void)f3070(S44_84072, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_3159, 0.34);
return undefined;
}
// area 100877
Value w13923(const Call& c) { (void)c;   const Value c2_84265 = c.fn->held_()[0]; const Value X_84266 = c.fn->held_()[1]; const Value Y_84267 = c.fn->held_()[2]; const Value ink2_84263 = c.fn->held_()[3]; const Value x_84260 = c.fn->held_()[4]; const Value m3_84262 = c.fn->held_()[5]; const Value dir_84264 = c.fn->held_()[6]; const Value y_84261 = c.fn->held_()[7];  Value l_84270 = c[0]; Value f3_84271 = c[1]; Value t199440 = c[2]; if (t199440.undef()) t199440 = Value(true); Value s2_84272 = t199440; 
(void)({ const Value t199441 = c2_84265; invoke(t199441, NM(119), SITE(126007), nullptr, uint32_t(0)); });
{ double i_84273 = 0.0;
for (; ({ double t199443 = i_84273; less(Value(t199443), lengthOf(l_84270, SITE(126008)), 0); }); (i_84273 = (i_84273 + 1.0))) {
(void)({ const Value t199444 = c2_84265; const Value t199445 = element(t199444, (truthy(i_84273) ? TX(257) : TX(258))); ({ const Value t199446[] = {f13921(element(element(l_84270, i_84273), 0.0), x_84260, m3_84262, dir_84264), Value(f13922(element(element(l_84270, i_84273), 1.0), y_84261, m3_84262))}; call(t199445, t199444, t199446, uint32_t(2)); }); });
} }
(void)({ const Value t199447 = c2_84265; invoke(t199447, NM(277), SITE(126009), nullptr, uint32_t(0)); });
if (truthy(f3_84271)) {
{
(void)({ const Value t199448 = f3_84271; set(c2_84265, NM(27), t199448, SITE(126010)); t199448; });
(void)({ const Value t199449 = c2_84265; invoke(t199449, NM(204), SITE(126011), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84272)) {
{
(void)({ const Value t199450 = ink2_84263; set(c2_84265, NM(289), t199450, SITE(126012)); t199450; });
(void)({ const Value t199451 = c2_84265; invoke(t199451, NM(291), SITE(126013), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bark2 101119
Value f13955(double x_84494, double w_84495, double l_84496, double foot8_84497, Value s__84498, Value leafy_84478) { Globals& G = *now_; 
Box* y_84499 = box(Value(0.12));
{ for (; less(y_84499->v, Value(0.9), 0); (void)(y_84499->v = add(y_84499->v, Value(0.01)))) {
if (truthy(({ const Value t199792 = listed({Value(0.0), Value(0.02)}); ({ const Value t199793[] = {Value(function(w13956, "", 1, {leafy_84478, Value(x_84494), Value(l_84496), Value(reinterpret_cast<uint64_t>(y_84499), 0)}, 2))}; invoke(t199792, NM(529), SITE(126150), t199793, uint32_t(1)); }); }))) {
break;
}
} }
return ({ const Value t199794[] = {Value(x_84494), Value(w_84495), add(y_84499->v, Value(0.012)), Value(l_84496), Value(foot8_84497), s__84498, Value(0.6)}; call(G.stemOf_3216, undefined, t199794, uint32_t(7)); });
}
// junk 102438
Value w14036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85018 = c[0]; Value i_85019 = c[1]; Value T6_85020 = c[2]; 
const Value t201196 = T6_85020; needObject(t201196); Value r4_85021 = get(t201196, NM(61), SITE(127002)); const Value t201197 = K2_85018; needObject(t201197); Value c2_85022 = get(t201197, NM(186), SITE(127003)); Value css12_85023 = get(t201197, NM(479), SITE(127004)); Value L5_85024 = get(t201197, NM(207), SITE(127005)); const Value t201201 = listOf(({ const Value t201198[] = {({ Value t201200 = get(K2_85018, NM(507), SITE(127006)); add(t201200, Value((400.0 * num(({ const Value t201199[] = {Value(1.0)}; call(r4_85021, undefined, t201199, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2994, undefined, t201198, uint32_t(4)); })); Value u_85025 = element(t201201, 0.0); Value off3_85026 = element(t201201, 1.0); Value turned3_85027 = element(t201201, 2.0); Value y_85028 = ({ const Value t201202 = K2_85018; ({ const Value t201203[] = {Value(0.0), add(get(i_85019, NM(522), SITE(127007)), off3_85026)}; invoke(t201202, NM(524), SITE(127008), t201203, uint32_t(2)); }); }); Value x_85029 = ({ const Value t201204 = K2_85018; ({ const Value t201205[] = {add(get(i_85019, NM(103), SITE(127009)), u_85025), add(get(i_85019, NM(522), SITE(127010)), off3_85026)}; invoke(t201204, NM(523), SITE(127011), t201205, uint32_t(2)); }); }); double m3_85030 = Jmax((({ Value t201207 = get(K2_85018, NM(116), SITE(127012)); (num(t201207) / num(({ Value t201206 = add(get(i_85019, NM(522), SITE(127013)), off3_85026); add(t201206, get(K2_85018, NM(517), SITE(127014))); }))); }) * 1.25), 0.5); Value P15_85031 = ({ const Value t201208[] = {K2_85018, x_85029, y_85028, Value(m3_85030), get(T6_85020, NM(49), SITE(127015)), ({ const Value t201209[] = {turned3_85027, Value(0.3)}; call(G.broad_2996, undefined, t201209, uint32_t(2)); })}; call(G.pen5_3196, undefined, t201208, uint32_t(6)); });
(void)({ const double t201210 = 0.9; set(c2_85022, NM(290), Value(t201210), SITE(127016)); t201210; });
(void)({ const Value t201211[] = {K2_85018, x_85029, y_85028, Value((27.0 * m3_85030)), Value((3.0 * m3_85030)), Value(0.3)}; call(G.mirrorOf_3253, undefined, t201211, uint32_t(6)); });
(void)({ const Value t201212 = P15_85031; ({ const Value t201213[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t201214 = T6_85020; ({ const Value t201215[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t201214, NM(484), SITE(127017), t201215, uint32_t(1)); }); })}; invoke(t201212, NM(722), SITE(127018), t201213, uint32_t(2)); }); });
(void)({ const Value t201216 = P15_85031; ({ const Value t201217[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t201218 = T6_85020; ({ const Value t201219[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t201218, NM(484), SITE(127019), t201219, uint32_t(1)); }); })}; invoke(t201216, NM(488), SITE(127020), t201217, uint32_t(5)); }); });
if ((m3_85030 > 0.8)) {
{ double e_85037 = 0.0;
for (; (e_85037 < 7.0); (e_85037 = (e_85037 + 1.0))) {
(void)({ const Value t201221 = P15_85031; ({ const Value t201222[] = {Value(((-8.4) + (e_85037 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t201223[] = {K2_85018, ({ const Value t201224[] = {Value((10.0 + e_85037))}; call(r4_85021, undefined, t201224, uint32_t(1)); })}; call(G.pane7_3195, undefined, t201223, uint32_t(2)); }), Value(false)}; invoke(t201221, NM(488), SITE(127021), t201222, uint32_t(6)); }); });
} }
}
(void)f14037((-7.0), 14.0, 6.5, P15_85031, T6_85020, m3_85030, css12_85023);
(void)f14037(0.6, 19.0, 8.6, P15_85031, T6_85020, m3_85030, css12_85023);
(void)f14037(8.8, 13.0, 6.0, P15_85031, T6_85020, m3_85030, css12_85023);
if (less(get(L5_85024, NM(65), SITE(127022)), Value(0.01), 1)) {
{
(void)({ const Value t201225[] = {K2_85018, P15_85031, ({ const Value t201226 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t201227[] = {Value(function(w14039, "", 1, {}, 2))}; invoke(t201226, NM(16), SITE(127023), t201227, uint32_t(1)); }); }), G.WARM15_3187, Value(1.0), Value(1.4)}; call(G.lampRow_3256, undefined, t201225, uint32_t(6)); });
(void)({ const Value t201229 = ({ const Value t201228[] = {G.WARM15_3187, Value((0.2 * num(get(L5_85024, NM(65), SITE(127024)))))}; call(css12_85023, undefined, t201228, uint32_t(2)); }); set(c2_85022, NM(27), t201229, SITE(127025)); t201229; });
for (Walk t201230(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t201230.next();) { Value a2_85039 = t201230.now();
(void)({ const Value t201231 = c2_85022; ({ const Value t201232[] = {({ const Value t201233 = P15_85031; ({ const Value t201234[] = {a2_85039}; invoke(t201233, NM(481), SITE(127026), t201234, uint32_t(1)); }); }), add(y_85028, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t201231, NM(46), SITE(127027), t201232, uint32_t(4)); }); });
}
}
}
return undefined;
}
// cranes 102619
Value w14050(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85150 = c[0]; Value i_85151 = c[1]; Value T6_85152 = c[2]; 
const Value t201646 = T6_85152; needObject(t201646); Value r4_85153 = get(t201646, NM(61), SITE(127282)); double m3_85154 = Jmax(num(get(T6_85152, NM(302), SITE(127283))), 0.3); Value P15_85155 = ({ const Value t201647[] = {K2_85150, get(T6_85152, NM(481), SITE(127284)), add(get(T6_85152, NM(8), SITE(127285)), Value(2.0)), Value(m3_85154), get(T6_85152, NM(49), SITE(127286))}; call(G.pen5_3196, undefined, t201647, uint32_t(5)); }); Value q2_85156 = ({ const Value t201648 = T6_85152; ({ const Value t201649[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t201648, NM(484), SITE(127287), t201649, uint32_t(1)); }); });
(void)({ const double t201650 = 0.9; set(get(K2_85150, NM(186), SITE(127288)), NM(290), Value(t201650), SITE(127289)); t201650; });
{ double j_85157 = 0.0;
for (; (j_85157 < 4.0); (j_85157 = (j_85157 + 1.0))) {
{
double a2_85158 = ((j_85157 - 1.5) * 62.0); double h4_85159 = (34.0 + (46.0 * num(({ const Value t201652[] = {Value(j_85157)}; call(r4_85153, undefined, t201652, uint32_t(1)); })))); double turn8_85160 = ((std::sin(({ double t201653 = (num(get(K2_85150, NM(507), SITE(127290))) * 0.05); (t201653 + (j_85157 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t201654 = P15_85155; ({ const Value t201655[] = {Value((a2_85158 - 12.0)), Value(0.0), Value(24.0), Value(h4_85159), q2_85156}; invoke(t201654, NM(488), SITE(127291), t201655, uint32_t(5)); }); });
if ((m3_85154 > 0.4)) {
(void)({ const Value t201656 = P15_85155; ({ const Value t201657[] = {({ const Value t201658 = global(NM(122), SITE(127292)); ({ const Value t201659[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14051, "", 2, {Value(a2_85158), Value(h4_85159)}, 2))}; invoke(t201658, NM(123), SITE(127293), t201659, uint32_t(2)); }); }), ({ const Value t201660 = K2_85150; ({ const Value t201661[] = {G.BLACK12_3188, Value(0.22)}; invoke(t201660, NM(479), SITE(127294), t201661, uint32_t(2)); }); }), Value(0.7)}; invoke(t201656, NM(210), SITE(127295), t201657, uint32_t(3)); }); });
}
(void)({ const Value t201662 = P15_85155; ({ const Value t201663[] = {listed({listed({listed({Value((a2_85158 + 15.0)), Value(0.0)}), listed({Value((a2_85158 + 15.0)), Value((h4_85159 + 24.0))})}), listed({listed({Value(((a2_85158 + 15.0) - (12.0 * turn8_85160))), Value((h4_85159 + 18.0))}), listed({Value(((a2_85158 + 15.0) + (40.0 * turn8_85160))), Value((h4_85159 + 18.0))})}), listed({listed({Value((a2_85158 + 15.0)), Value((h4_85159 + 24.0))}), listed({Value(((a2_85158 + 15.0) + (34.0 * turn8_85160))), Value((h4_85159 + 18.0))})}), listed({listed({Value((a2_85158 + 15.0)), Value((h4_85159 + 24.0))}), listed({Value(((a2_85158 + 15.0) - (10.0 * turn8_85160))), Value((h4_85159 + 18.0))})}), listed({listed({Value(((a2_85158 + 15.0) + (26.0 * turn8_85160))), Value((h4_85159 + 18.0))}), listed({Value(((a2_85158 + 15.0) + (26.0 * turn8_85160))), Value((h4_85159 + 4.0))})})}), ({ const Value t201664 = T6_85152; ({ const Value t201665[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t201664, NM(484), SITE(127296), t201665, uint32_t(1)); }); }), Value(1.1)}; invoke(t201662, NM(210), SITE(127297), t201663, uint32_t(3)); }); });
if (less(get(get(K2_85150, NM(207), SITE(127298)), NM(65), SITE(127299)), Value(0.01), 1)) {
(void)({ const Value t201666 = T6_85152; ({ const Value t201667[] = {Value((((a2_85158 + 15.0) * m3_85154) / num(get(T6_85152, NM(302), SITE(127300))))), Value((((h4_85159 + 24.0) * m3_85154) / num(get(T6_85152, NM(302), SITE(127301)))))}; invoke(t201666, NM(24), SITE(127302), t201667, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// monkeys 103070
Value w14088(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85505 = c[0]; Value q2_85506 = c[1]; Value T6_85507 = c[2]; 
double n3_85508 = (3.0 + double(i32((num(({ const Value t202629 = T6_85507; ({ const Value t202630[] = {Value(1.0)}; invoke(t202629, NM(61), SITE(127983), t202630, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_85509 = 0.0;
for (; (j_85509 < n3_85508); (j_85509 = (j_85509 + 1.0))) {
{
bool go4_85510 = less(({ const Value t202632 = T6_85507; ({ const Value t202633[] = {Value((3.0 + j_85509))}; invoke(t202632, NM(61), SITE(127984), t202633, uint32_t(1)); }); }), Value(0.35), 0); double u_85511 = ({ double t202634 = (num(get(K2_85505, NM(507), SITE(127985))) * 0.3); (t202634 + (j_85509 * 2.0)); }); Value X_85512 = add(({ Value t202635 = get(q2_85506, NM(103), SITE(127986)); add(t202635, Value(((j_85509 - (n3_85508 / 2.0)) * 1.5))); }), Value((go4_85510 ? (std::sin(u_85511) * 3.0) : 0.0)));
(void)({ const Value t202636 = K2_85505; ({ const Value t202637[] = {(go4_85510 ? TX(1494) : TX(1035)), X_85512, get(q2_85506, NM(522), SITE(127987)), made(SHAPE(2089), {Value((go4_85510 ? ((std::cos(u_85511) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_85509) & i32(1.0))) ? (-1.0) : 1.0))), (go4_85510 ? Value(((((std::sin(u_85511) * 3.0) * ((std::cos(u_85511) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t202639 = (num(({ const Value t202638 = get(q2_85506, NM(532), SITE(127988)); truthy(t202638) ? t202638 : Value(1.0); })) * 7.0); (t202639 + j_85509); })), (go4_85510 ? Value(0.0) : ({ const Value t202640[] = {Value(std::sin(({ double t202641 = (num(get(K2_85505, NM(507), SITE(127989))) * 0.17); (t202641 + (j_85509 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t202640, uint32_t(3)); })), ({ Value t202642 = listed({TX(13156), TX(13157), TX(13158)}); element(t202642, Jmod(j_85509, 3.0)); }), TX(13159), Value(({ double t202643 = (num(get(K2_85505, NM(507), SITE(127990))) * 1.5); (t202643 + j_85509); }))})}; invoke(t202636, NM(1161), SITE(127991), t202637, uint32_t(4)); }); });
}
} }
(void)({ const Value t202645 = ({ const Value t202644[] = {K2_85505, get(T6_85507, NM(7), SITE(127992)), get(T6_85507, NM(8), SITE(127993)), get(T6_85507, NM(302), SITE(127994)), get(T6_85507, NM(190), SITE(127995))}; call(G.pen5_3196, undefined, t202644, uint32_t(5)); }); ({ const Value t202646[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t202647 = T6_85507; ({ const Value t202648[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t202647, NM(204), SITE(127996), t202648, uint32_t(1)); }); })}; invoke(t202645, NM(487), SITE(127997), t202646, uint32_t(2)); }); });
return undefined;
}
// liondance 103231
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85620 = c[0]; Value q2_85621 = c[1]; Value T6_85622 = c[2]; 
Value P15_85623 = ({ const Value t202939[] = {K2_85620, get(T6_85622, NM(7), SITE(128232)), get(T6_85622, NM(8), SITE(128233)), get(T6_85622, NM(302), SITE(128234)), get(T6_85622, NM(190), SITE(128235))}; call(G.pen5_3196, undefined, t202939, uint32_t(5)); }); Value f3_85624 = get(T6_85622, NM(204), SITE(128236)); Value t_85625 = get(K2_85620, NM(507), SITE(128237)); double hop2_85626 = (std::fabs(std::sin((num(t_85625) * 2.4))) * 0.3); Value red_85627 = ({ const Value t202940[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_85624, undefined, t202940, uint32_t(1)); }); Value gold2_85628 = ({ const Value t202941[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_85624, undefined, t202941, uint32_t(1)); });
for (Walk t202942(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t202942.next();) { Value a2_85630 = t202942.now();
(void)({ const Value t202943 = P15_85623; ({ const Value t202944[] = {listed({listed({listed({a2_85630, Value(0.85)}), listed({add(a2_85630, Value((0.12 * std::sin(({ double t202945 = (num(t_85625) * 7.0); (t202945 + (num(a2_85630) * 5.0)); }))))), Value(0.0)})})}), gold2_85628, Value(Jmax(2.0, (0.16 * num(get(T6_85622, NM(302), SITE(128238))))))}; invoke(t202943, NM(210), SITE(128239), t202944, uint32_t(3)); }); });
}
(void)({ const Value t202946 = P15_85623; ({ const Value t202947[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_85626 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_85626)), Value(0.9), Value((1.5 + hop2_85626))}), listed({Value(0.9), Value((0.8 + hop2_85626))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_85627}; invoke(t202946, NM(722), SITE(128240), t202947, uint32_t(2)); }); });
(void)({ const Value t202948 = P15_85623; ({ const Value t202949[] = {({ const Value t202950 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t202951[] = {Value(function(w14101, "", 1, {Value(hop2_85626)}, 2))}; invoke(t202950, NM(16), SITE(128241), t202951, uint32_t(1)); }); }), gold2_85628, Value(1.4)}; invoke(t202948, NM(210), SITE(128242), t202949, uint32_t(3)); }); });
Value h4_85629 = ({ const Value t202952[] = {K2_85620, ({ const Value t202953 = P15_85623; ({ const Value t202954[] = {Value(1.15)}; invoke(t202953, NM(481), SITE(128243), t202954, uint32_t(1)); }); }), ({ const Value t202955 = P15_85623; ({ const Value t202956[] = {Value((1.3 + hop2_85626))}; invoke(t202955, NM(485), SITE(128244), t202956, uint32_t(1)); }); }), get(T6_85622, NM(302), SITE(128245)), get(T6_85622, NM(190), SITE(128246))}; call(G.pen5_3196, undefined, t202952, uint32_t(5)); });
(void)({ const Value t202957 = h4_85629; ({ const Value t202958[] = {Value(0.0), Value(0.15), Value(0.52), red_85627, Value(true)}; invoke(t202957, NM(349), SITE(128247), t202958, uint32_t(5)); }); });
(void)({ const Value t202959 = h4_85629; ({ const Value t202960[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t202961[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_85624, undefined, t202961, uint32_t(1)); }), Value(true)}; invoke(t202959, NM(349), SITE(128248), t202960, uint32_t(5)); }); });
(void)({ const Value t202962 = h4_85629; ({ const Value t202963[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t202964[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_85624, undefined, t202964, uint32_t(1)); })}; invoke(t202962, NM(349), SITE(128249), t202963, uint32_t(4)); }); });
(void)({ const Value t202965 = h4_85629; ({ const Value t202966[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_85625) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_85628}; invoke(t202965, NM(487), SITE(128250), t202966, uint32_t(2)); }); });
(void)({ const Value t202967 = h4_85629; ({ const Value t202968[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_85628, Value(1.6)}; invoke(t202967, NM(210), SITE(128251), t202968, uint32_t(3)); }); });
(void)({ const Value t202969 = K2_85620; ({ const Value t202970[] = {add(get(q2_85621, NM(103), SITE(128252)), Value(3.4)), get(q2_85621, NM(522), SITE(128253)), ({ Obj* t202971 = object(3); copyInto(t202971, ({ const Value t202972 = K2_85620; ({ const Value t202973[] = {get(q2_85621, NM(532), SITE(128254))}; invoke(t202972, NM(578), SITE(128255), t202973, uint32_t(1)); }); })); t202971->put(NM(361), TX(1079)); t202971->put(NM(370), Value(1.0)); Value{t202971}; })}; invoke(t202969, NM(579), SITE(128256), t202970, uint32_t(3)); }); });
(void)({ const Value t202974 = P15_85623; ({ const Value t202975[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_85627}; invoke(t202974, NM(488), SITE(128257), t202975, uint32_t(5)); }); });
{ double e_85632 = 0.0;
for (; (e_85632 < 6.0); (e_85632 = (e_85632 + 1.0))) {
(void)({ const Value t202977 = K2_85620; ({ const Value t202978[] = {Value(({ double t202979 = (num(get(q2_85621, NM(103), SITE(128258))) - 3.0); (t202979 - (e_85632 * 0.7)); })), add(get(q2_85621, NM(522), SITE(128259)), Value(0.3)), ({ Obj* t202980 = object(4); copyInto(t202980, ({ const Value t202981 = K2_85620; ({ const Value t202982[] = {({ Value t202983 = get(q2_85621, NM(532), SITE(128260)); add(t202983, Value(e_85632)); })}; invoke(t202981, NM(578), SITE(128261), t202982, uint32_t(1)); }); })); t202980->put(NM(152), Value(((Jmod(e_85632, 3.0) == 2.0) ? 0.64 : 1.0))); t202980->put(NM(370), Value(1.0)); t202980->put(NM(361), (truthy(double(i32(e_85632) & i32(1.0))) ? TX(1416) : TX(509))); Value{t202980}; })}; invoke(t202977, NM(579), SITE(128262), t202978, uint32_t(3)); }); });
} }
return undefined;
}
// silk 103936
Value w14135(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85773 = c[0]; Value P15_85774 = c[1]; Value a2_85775 = c[2]; Value b_85776 = c[3]; Value q2_85777 = c[4]; Value t203285 = c[5]; if (t203285.undef()) t203285 = Value(0.3); Value s2_85778 = t203285; 
const Value t203286 = K2_85773; needObject(t203286); Value c2_85779 = get(t203286, NM(186), SITE(128420)); Value x_85780 = ({ const Value t203287 = P15_85774; ({ const Value t203288[] = {a2_85775}; invoke(t203287, NM(481), SITE(128421), t203288, uint32_t(1)); }); }); Value y_85781 = ({ Value t203292 = ({ const Value t203289 = P15_85774; ({ const Value t203290[] = {b_85776}; invoke(t203289, NM(485), SITE(128422), t203290, uint32_t(1)); }); }); add(t203292, Value((0.5 * std::sin(({ double t203291 = (num(get(K2_85773, NM(507), SITE(128423))) * 1.3); (t203291 + (num(a2_85775) * 2.0)); }))))); }); Value n3_85782 = get(get(K2_85773, NM(207), SITE(128424)), NM(65), SITE(128425));
if (less(n3_85782, Value(0.02), 1)) {
(void)({ const Value t203293[] = {K2_85773, x_85780, y_85781, Value((1.3 * num(get(P15_85774, NM(302), SITE(128426))))), q2_85777, Value((0.4 * num(n3_85782)))}; call(G.glow3_3197, undefined, t203293, uint32_t(6)); });
}
(void)({ const Value t203294 = c2_85779; invoke(t203294, NM(119), SITE(128427), nullptr, uint32_t(0)); });
(void)({ const Value t203295 = c2_85779; ({ const Value t203296[] = {x_85780, y_85781, Value(({ double t203297 = (num(s2_85778) * 0.82); (t203297 * num(get(P15_85774, NM(302), SITE(128428)))); })), Value((num(s2_85778) * num(get(P15_85774, NM(302), SITE(128429))))), Value(0.0), Value(0.0), Value(G.TAU42_3271)}; invoke(t203295, NM(324), SITE(128430), t203296, uint32_t(7)); }); });
(void)({ const Value t203306 = ({ const Value t203298 = K2_85773; ({ const Value t203299[] = {({ const Value t203300 = K2_85773; ({ const Value t203301[] = {({ const Value t203302 = get(K2_85773, NM(207), SITE(128431)); ({ const Value t203303[] = {q2_85777}; invoke(t203302, NM(193), SITE(128432), t203303, uint32_t(1)); }); }), ({ const Value t203304 = K2_85773; ({ const Value t203305[] = {q2_85777, G.WHITE15_3272, Value(0.25)}; invoke(t203304, NM(480), SITE(128433), t203305, uint32_t(3)); }); }), n3_85782}; invoke(t203300, NM(480), SITE(128434), t203301, uint32_t(3)); }); }), Value(0.96)}; invoke(t203298, NM(479), SITE(128435), t203299, uint32_t(2)); }); }); set(c2_85779, NM(27), t203306, SITE(128436)); t203306; });
(void)({ const Value t203307 = c2_85779; invoke(t203307, NM(204), SITE(128437), nullptr, uint32_t(0)); });
if (less(get(P15_85774, NM(302), SITE(128438)), Value(5.0), 1)) {
{
(void)({ const Value t203308 = get(P15_85774, NM(190), SITE(128439)); set(c2_85779, NM(289), t203308, SITE(128440)); t203308; });
(void)({ const Value t203309 = c2_85779; invoke(t203309, NM(291), SITE(128441), nullptr, uint32_t(0)); });
(void)({ const Value t203310 = P15_85774; ({ const Value t203311[] = {listed({listed({listed({a2_85775, Value((num(b_85776) - num(s2_85778)))}), listed({a2_85775, Value(((num(b_85776) - num(s2_85778)) - 0.28))})})}), ({ const Value t203312 = K2_85773; ({ const Value t203313[] = {({ const Value t203314 = get(K2_85773, NM(207), SITE(128442)); ({ const Value t203315[] = {q2_85777}; invoke(t203314, NM(193), SITE(128443), t203315, uint32_t(1)); }); })}; invoke(t203312, NM(479), SITE(128444), t203313, uint32_t(1)); }); }), Value(0.8)}; invoke(t203310, NM(210), SITE(128445), t203311, uint32_t(3)); }); });
}
}
return undefined;
}
// band7 105760
Value f14254(Value j_86709, Value raw_86703) { Globals& G = *now_; 
return ({ const Value t205933 = G.LOTS2_3333; ({ const Value t205934[] = {Value(function(w14255, "", 1, {raw_86703, j_86709}, 2))}; invoke(t205933, NM(686), SITE(129992), t205934, uint32_t(1)); }); });
}
// function 105760
Value w14255(const Call& c) { (void)c;   const Value raw_86703 = c.fn->held_()[0]; const Value j_86709 = c.fn->held_()[1];  Value q2_86710 = c[0]; 
return Value(less(({ const Value t205935[] = {j_86709}; call(raw_86703, undefined, t205935, uint32_t(1)); }), q2_86710, 0));
}
// function 106101
Value w14277(const Call& c) { (void)c;     Value __86871 = c[0]; Value e_86872 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_86872) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_86872) * 8.0))), Value(2.6)})});
}
// function 106159
Value w14284(const Call& c) { (void)c;   const Value K2_86899 = c.fn->held_()[0]; const Value i_86900 = c.fn->held_()[1];  Value X_86911 = c[0]; 
return ({ const Value t206589 = get(K2_86899, NM(104), SITE(130378)); ({ const Value t206590[] = {X_86911, get(i_86900, NM(522), SITE(130379))}; invoke(t206589, NM(81), SITE(130380), t206590, uint32_t(2)); }); });
}
// plain6 106856
Value w14367(const Call& c) { (void)c;     Value t208160 = c[0]; if (t208160.undef()) t208160 = Value(object()); const Value t208161 = t208160; needObject(t208161); Value t208162 = get(t208161, NM(433), SITE(131359)); if (t208162.undef()) t208162 = Value(260.0); Value low9_87440 = t208162; Value t208163 = get(t208161, NM(3336), SITE(131360)); if (t208163.undef()) t208163 = Value(1.4); Value bumps_87441 = t208163; Value t208164 = get(t208161, NM(893), SITE(131361)); if (t208164.undef()) t208164 = Value(0.002); Value lift6_87442 = t208164; 
return Value(function(w14368, "", 5, {bumps_87441, lift6_87442, low9_87440}, 2));
}
// dry 107590
Value w14404(const Call& c) { Globals& G = *now_; (void)c;     Value d_87562 = c[0]; 
return Value(((0.2 * num(({ const Value t208278[] = {d_87562}; call(G.capeGreen_3366, undefined, t208278, uint32_t(1)); }))) - 0.04));
}
// function 108230
Value w14436(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87624 = c.fn->held_()[0]; const Value K2_87627 = c.fn->held_()[1];   
{ double e_87628 = 0.0;
for (; (e_87628 < 5.0); (e_87628 = (e_87628 + 1.0))) {
{
double x_87629 = ((-1.55) + (e_87628 * 0.7));
(void)f3068(S44_87624, x_87629, 0.04, 0.64, 0.16, undefined);
(void)({ double t208433 = (0.24 + (0.14 * num(({ const Value t208429 = S44_87624; ({ const Value t208430[] = {Value((20.0 + e_87628))}; invoke(t208429, NM(61), SITE(131453), t208430, uint32_t(1)); }); })))); Value t208434 = ({ Value t208432 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t208432, Jmod(double(i32(num(({ double t208431 = e_87628; add(Value(t208431), get(S44_87624, NM(532), SITE(131454))); }))) & i32(31.0)), 5.0)); }); f3066(S44_87624, x_87629, 0.18, 0.56, t208433, t208434, 5.0, (e_87628 * 7.0)); });
}
} }
(void)({ const Value t208435[] = {K2_87627, add(get(S44_87624, NM(481), SITE(131455)), Value(2.2)), add(get(S44_87624, NM(522), SITE(131456)), Value(0.2)), Value(double(i32(num(get(S44_87624, NM(532), SITE(131457)))) & i32(4095.0))), made(SHAPE(1574), {Value((-1.0)), TX(1323)})}; call(G.farmer_3249, undefined, t208435, uint32_t(5)); });
return undefined;
}
// mm 108708
Value w14517(const Call& c) { (void)c;      
return listed({listed({TX(13281), TX(13282), TX(13283), TX(13284), TX(13285), TX(13286), TX(13287), TX(13288)}), listed({TX(13289), TX(13290), TX(13291), TX(13292), TX(13293), TX(13294), TX(13295), TX(13296)})});
}
// boat2 109511
Value w14549(const Call& c) { (void)c;     Value K2_87972 = c[0]; Value P15_87973 = c[1]; Value a2_87974 = c[2]; Value w_87975 = c[3]; Value col_87976 = c[4]; Value t209215 = c[5]; if (t209215.undef()) t209215 = Value(object()); Value o_87977 = t209215; 
double h4_87978 = ((num(({ const Value t209216 = get(o_87977, NM(227), SITE(131888)); truthy(t209216) ? t209216 : Value(0.8); })) * num(w_87975)) * 0.13);
(void)({ const Value t209217 = P15_87973; ({ const Value t209218[] = {listed({listed({Value((num(a2_87974) - (num(w_87975) / 2.0))), Value(0.1)}), listed({Value((num(a2_87974) - (num(w_87975) * 0.52))), Value((h4_87978 * 0.95))}), listed({add(a2_87974, Value((num(w_87975) * 0.1))), Value(h4_87978), add(a2_87974, Value((num(w_87975) * 0.52))), Value((h4_87978 * 1.45))}), listed({add(a2_87974, Value((num(w_87975) * 0.44))), Value((h4_87978 * 0.4)), add(a2_87974, Value((num(w_87975) * 0.34))), Value(0.02)}), listed({a2_87974, Value((-0.06)), Value((num(a2_87974) - (num(w_87975) / 2.0))), Value(0.1)})}), col_87976}; invoke(t209217, NM(722), SITE(131889), t209218, uint32_t(2)); }); });
(void)({ const Value t209219 = P15_87973; ({ const Value t209220[] = {listed({listed({listed({Value((num(a2_87974) - (num(w_87975) * 0.51))), Value((h4_87978 * 0.62))}), listed({add(a2_87974, Value((num(w_87975) * 0.1))), Value((h4_87978 * 0.66))}), listed({add(a2_87974, Value((num(w_87975) * 0.47))), Value((h4_87978 * 1.02))})})}), ({ const Value t209221 = K2_87972; ({ const Value t209222[] = {({ const Value t209223 = K2_87972; ({ const Value t209224[] = {({ const Value t209225 = get(K2_87972, NM(207), SITE(131890)); ({ const Value t209226[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t209225, NM(193), SITE(131891), t209226, uint32_t(1)); }); }), get(get(K2_87972, NM(207), SITE(131892)), NM(104), SITE(131893)), Value(0.15)}; invoke(t209223, NM(480), SITE(131894), t209224, uint32_t(3)); }); }), Value(0.8)}; invoke(t209221, NM(479), SITE(131895), t209222, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P15_87973, NM(302), SITE(131896))))))}; invoke(t209219, NM(210), SITE(131897), t209220, uint32_t(3)); }); });
if (less(get(P15_87973, NM(302), SITE(131898)), Value(3.0), 1)) {
(void)({ const Value t209227 = P15_87973; ({ const Value t209228[] = {listed({listed({Value((num(a2_87974) - (num(w_87975) * 0.52))), Value((h4_87978 * 0.4))}), listed({Value((num(a2_87974) - (num(w_87975) * 0.57))), Value((h4_87978 * 0.4))}), listed({Value((num(a2_87974) - (num(w_87975) * 0.57))), Value((h4_87978 * 1.4))}), listed({Value((num(a2_87974) - (num(w_87975) * 0.52))), Value((h4_87978 * 1.35))})}), ({ const Value t209229 = K2_87972; ({ const Value t209230[] = {({ const Value t209231 = K2_87972; ({ const Value t209232[] = {({ const Value t209233 = get(K2_87972, NM(207), SITE(131899)); ({ const Value t209234[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t209233, NM(193), SITE(131900), t209234, uint32_t(1)); }); }), get(get(K2_87972, NM(207), SITE(131901)), NM(104), SITE(131902)), Value(0.15)}; invoke(t209231, NM(480), SITE(131903), t209232, uint32_t(3)); }); })}; invoke(t209229, NM(479), SITE(131904), t209230, uint32_t(1)); }); }), Value(false)}; invoke(t209227, NM(487), SITE(131905), t209228, uint32_t(3)); }); });
}
return undefined;
}
// pickers 111421
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89140 = c[0]; Value q2_89141 = c[1]; Value T6_89142 = c[2]; 
Value P15_89143 = ({ const Value t212663[] = {K2_89140, T6_89142}; call(G.small6_3444, undefined, t212663, uint32_t(2)); }); Value f3_89144 = get(T6_89142, NM(204), SITE(133992));
(void)({ const Value t212664 = P15_89143; ({ const Value t212665[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t212666[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_89144, undefined, t212666, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_89143, NM(302), SITE(133993))))))}; invoke(t212664, NM(210), SITE(133994), t212665, uint32_t(3)); }); });
(void)({ const Value t212667 = P15_89143; ({ const Value t212668[] = {({ const Value t212669[] = {get(q2_89141, NM(532), SITE(133995)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_3209, undefined, t212669, uint32_t(7)); }), ({ const Value t212670[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_89144, undefined, t212670, uint32_t(1)); })}; invoke(t212667, NM(487), SITE(133996), t212668, uint32_t(2)); }); });
{ double e_89145 = 0.0;
for (; (e_89145 < 11.0); (e_89145 = (e_89145 + 1.0))) {
(void)({ const Value t212672 = P15_89143; ({ const Value t212673[] = {Value((1.4 + ({ double t212674 = (1.5 * std::cos((e_89145 * 2.4))); (t212674 * std::sqrt(((e_89145 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t212675 = (1.35 * std::sin((e_89145 * 2.4))); (t212675 * std::sqrt(((e_89145 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t212676[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_89144, undefined, t212676, uint32_t(1)); }), Value(false)}; invoke(t212672, NM(349), SITE(133997), t212673, uint32_t(5)); }); });
} }
(void)({ const Value t212677 = P15_89143; ({ const Value t212678[] = {({ Arr* t212679 = array(3); t212679->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t212679->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t212679, ({ const Value t212680 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t212681[] = {Value(function(w14718, "", 1, {}, 2))}; invoke(t212680, NM(16), SITE(133998), t212681, uint32_t(1)); }); })); Value{t212679}; }), ({ const Value t212682[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_89144, undefined, t212682, uint32_t(1)); }), Value(1.3)}; invoke(t212677, NM(210), SITE(133999), t212678, uint32_t(3)); }); });
(void)({ const Value t212683 = K2_89140; ({ const Value t212684[] = {Value((num(get(q2_89141, NM(103), SITE(134000))) - 2.0)), get(q2_89141, NM(522), SITE(134001)), ({ Obj* t212685 = object(7); copyInto(t212685, ({ const Value t212686 = K2_89140; ({ const Value t212687[] = {get(q2_89141, NM(532), SITE(134002))}; invoke(t212686, NM(578), SITE(134003), t212687, uint32_t(1)); }); })); t212685->put(NM(297), Value(2.0)); t212685->put(NM(597), TX(13093)); t212685->put(NM(361), TX(1079)); t212685->put(NM(507), get(K2_89140, NM(507), SITE(134004))); t212685->put(NM(84), TX(510)); t212685->put(NM(790), TX(13093)); Value{t212685}; })}; invoke(t212683, NM(579), SITE(134005), t212684, uint32_t(3)); }); });
(void)({ const Value t212688 = K2_89140; ({ const Value t212689[] = {add(get(q2_89141, NM(103), SITE(134006)), Value(3.4)), get(q2_89141, NM(522), SITE(134007)), ({ Obj* t212690 = object(3); copyInto(t212690, ({ const Value t212691 = K2_89140; ({ const Value t212692[] = {add(get(q2_89141, NM(532), SITE(134008)), Value(2.0))}; invoke(t212691, NM(578), SITE(134009), t212692, uint32_t(1)); }); })); t212690->put(NM(297), Value(2.0)); t212690->put(NM(597), TX(13093)); Value{t212690}; })}; invoke(t212688, NM(579), SITE(134010), t212689, uint32_t(3)); }); });
{ double j_89147 = 0.0;
for (; (j_89147 < 3.0); (j_89147 = (j_89147 + 1.0))) {
{
(void)({ const Value t212694 = P15_89143; ({ const Value t212695[] = {Value((4.4 + (j_89147 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t212696[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_89144, undefined, t212696, uint32_t(1)); })}; invoke(t212694, NM(488), SITE(134011), t212695, uint32_t(5)); }); });
{ double e_89148 = 0.0;
for (; (e_89148 < 5.0); (e_89148 = (e_89148 + 1.0))) {
(void)({ const Value t212698 = P15_89143; ({ const Value t212699[] = {Value(({ double t212700 = (4.55 + (j_89147 * 1.3)); (t212700 + (e_89148 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t212701[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_89144, undefined, t212701, uint32_t(1)); }), Value(false)}; invoke(t212698, NM(349), SITE(134012), t212699, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// posthouses 112938
Value w14807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89688 = c[0]; Value i_89689 = c[1]; Value T6_89690 = c[2]; 
Value P15_89691 = ({ const Value t214230[] = {K2_89688, T6_89690}; call(G.P04_3506, undefined, t214230, uint32_t(2)); }); Value mat5_89692 = get(T6_89690, NM(484), SITE(134892)); Value pale2_89693 = ({ const Value t214231[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_89692, undefined, t214231, uint32_t(1)); });
{ Box* e_89694 = box(Value(0.0));
for (bool t214232 = false;; t214232 = true) { if (t214232) { e_89694 = box(e_89694->v); (e_89694->v = Value((num(e_89694->v) + 1.0)));
 } if (!less(e_89694->v, Value(5.0), 0)) break;
{
double a2_89696 = ((-46.0) + (num(e_89694->v) * 19.0)); double w_89697 = (11.0 + (3.0 * num(f14808(1.0, T6_89690, e_89694)))); Value wall6_89698 = ({ const Value t214233[] = {({ Value t214235 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t214235, Jmod(num(({ Value t214234 = get(i_89689, NM(516), SITE(134893)); add(t214234, Value((num(e_89694->v) * 5.0))); })), 6.0)); })}; call(mat5_89692, undefined, t214233, uint32_t(1)); }); Value roof6_89699 = ({ const Value t214236[] = {({ Value t214237 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t214237, double(i32((num(f14808(2.0, T6_89690, e_89694)) * 2.6)) | i32(0.0))); })}; call(mat5_89692, undefined, t214236, uint32_t(1)); }); bool three3_89700 = less(f14808(3.0, T6_89690, e_89694), Value(0.4), 0); double y02_89701 = 3.0;
(void)({ const Value t214238 = P15_89691; ({ const Value t214239[] = {({ const Value t214240[] = {P15_89691, Value((a2_89696 + 0.3)), Value(((a2_89696 + w_89697) - 0.3)), Value(4.0), Value(0.0), Value(y02_89701)}; call(G.rows__3546, undefined, t214240, uint32_t(6)); }), ({ const Value t214241[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_89692, undefined, t214241, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P15_89691, NM(302), SITE(134894))))))}; invoke(t214238, NM(210), SITE(134895), t214239, uint32_t(3)); }); });
if (less(f14808(4.0, T6_89690, e_89694), Value(0.7), 0)) {
(void)({ const Value t214242[] = {K2_89688, made(SHAPE(521), {({ Value t214243 = listed({TX(186), TX(265), TX(1737)}); element(t214243, double(i32((num(f14808(5.0, T6_89690, e_89694)) * 3.0)) | i32(0.0))); }), add(add(get(i_89689, NM(103), SITE(134896)), Value(a2_89696)), Value((w_89697 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t214244 = G.COATS5_3448; element(t214244, double(i32((num(f14808(6.0, T6_89690, e_89694)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_89689, NM(522), SITE(134897)), Value(function(w14809, "", 1, {K2_89688, i_89689}, 2))}; call(G.park_3447, undefined, t214242, uint32_t(4)); });
}
double h4_89702 = (three3_89700 ? 9.0 : 6.0);
(void)({ const Value t214245 = P15_89691; ({ const Value t214246[] = {Value(a2_89696), Value(y02_89701), Value(w_89697), Value(h4_89702), wall6_89698}; invoke(t214245, NM(488), SITE(134898), t214246, uint32_t(5)); }); });
(void)({ const Value t214247 = P15_89691; ({ const Value t214248[] = {listed({listed({Value((a2_89696 - 0.8)), Value(((y02_89701 + h4_89702) - 0.1))}), listed({Value((a2_89696 + (w_89697 * 0.28))), Value(((y02_89701 + h4_89702) + 2.6))}), listed({Value((a2_89696 + (w_89697 * 0.72))), Value(((y02_89701 + h4_89702) + 2.6))}), listed({Value(((a2_89696 + w_89697) + 0.8)), Value(((y02_89701 + h4_89702) - 0.1))})}), roof6_89699}; invoke(t214247, NM(487), SITE(134899), t214248, uint32_t(2)); }); });
if (less(f14808(7.0, T6_89690, e_89694), Value(0.6), 0)) {
{
(void)({ const Value t214249 = P15_89691; ({ const Value t214250[] = {Value((a2_89696 + (w_89697 * 0.34))), Value(((y02_89701 + h4_89702) + 1.8)), Value((w_89697 * 0.32)), Value(2.8), wall6_89698}; invoke(t214249, NM(488), SITE(134900), t214250, uint32_t(5)); }); });
(void)({ const Value t214251 = P15_89691; ({ const Value t214252[] = {Value((a2_89696 + (w_89697 * 0.37))), Value(((y02_89701 + h4_89702) + 2.4)), Value((w_89697 * 0.26)), Value(1.3), ({ const Value t214253[] = {K2_89688, f14808(8.0, T6_89690, e_89694)}; call(G.pane7_3195, undefined, t214253, uint32_t(2)); })}; invoke(t214251, NM(488), SITE(134901), t214252, uint32_t(5)); }); });
(void)({ const Value t214254 = P15_89691; ({ const Value t214255[] = {listed({listed({Value((a2_89696 + (w_89697 * 0.28))), Value(((y02_89701 + h4_89702) + 4.5))}), listed({Value((a2_89696 + (w_89697 * 0.5))), Value(((y02_89701 + h4_89702) + 6.2))}), listed({Value((a2_89696 + (w_89697 * 0.72))), Value(((y02_89701 + h4_89702) + 4.5))})}), roof6_89699}; invoke(t214254, NM(487), SITE(134902), t214255, uint32_t(2)); }); });
}
}
{ double f3_89705 = 0.0;
for (; (f3_89705 < (h4_89702 / 3.0)); (f3_89705 = (f3_89705 + 1.0))) {
{
double y_89706 = (y02_89701 + (f3_89705 * 3.0));
for (Walk t214257(listed({Value(0.1), Value(0.4), Value(0.7)})); t214257.next();) { Value u_89707 = t214257.now();
(void)({ const Value t214258 = P15_89691; ({ const Value t214259[] = {Value((a2_89696 + (w_89697 * num(u_89707)))), Value((y_89706 + 0.4)), Value((w_89697 * 0.18)), Value(1.9), ({ const Value t214260[] = {K2_89688, ({ const Value t214261[] = {get(i_89689, NM(516), SITE(134903)), Value(({ double t214262 = (num(e_89694->v) * 9.0); (t214262 + f3_89705); })), Value(double(i32((num(u_89707) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t214261, uint32_t(3)); })}; call(G.pane7_3195, undefined, t214260, uint32_t(2)); })}; invoke(t214258, NM(488), SITE(134904), t214259, uint32_t(5)); }); });
}
(void)({ const Value t214263 = P15_89691; ({ const Value t214264[] = {Value((a2_89696 - 0.9)), Value((y_89706 - 0.1)), Value((w_89697 + 1.8)), Value(0.24), pale2_89693}; invoke(t214263, NM(488), SITE(134905), t214264, uint32_t(5)); }); });
(void)({ const Value t214265 = P15_89691; ({ const Value t214266[] = {({ Arr* t214267 = array(3); t214267->push(listed({listed({Value((a2_89696 - 0.8)), Value((y_89706 + 1.0))}), listed({Value(((a2_89696 + w_89697) + 0.8)), Value((y_89706 + 1.0))})})); spread(t214267, ({ const Value t214268[] = {P15_89691, Value((a2_89696 - 0.8)), Value(((a2_89696 + w_89697) + 0.8)), Value(4.0), Value(y_89706), Value((y_89706 + 2.7))}; call(G.rows__3546, undefined, t214268, uint32_t(6)); })); spread(t214267, (less(get(P15_89691, NM(302), SITE(134906)), Value(2.4), 1) ? ({ const Value t214269[] = {P15_89691, Value((a2_89696 - 0.8)), Value(((a2_89696 + w_89697) + 0.8)), Value(20.0), Value(y_89706), Value((y_89706 + 1.0))}; call(G.rows__3546, undefined, t214269, uint32_t(6)); }) : Value(array()))); Value{t214267}; }), pale2_89693, Value(1.0)}; invoke(t214265, NM(210), SITE(134907), t214266, uint32_t(3)); }); });
}
} }
(void)({ const Value t214270 = P15_89691; ({ const Value t214271[] = {listed({listed({listed({Value(((a2_89696 + w_89697) + 0.8)), Value(y02_89701)}), listed({Value(((a2_89696 + w_89697) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_89696 + w_89697) + 0.8)), Value((y02_89701 + 1.0))}), listed({Value(((a2_89696 + w_89697) + 4.0)), Value(1.0)})})}), pale2_89693, Value(1.3)}; invoke(t214270, NM(210), SITE(134908), t214271, uint32_t(3)); }); });
if (less(f14808(9.0, T6_89690, e_89694), Value(0.7), 0)) {
(void)({ double t214274 = (6.0 + (3.0 * num(f14808(10.0, T6_89690, e_89694)))); Value t214275 = ({ Value t214272 = get(i_89689, NM(516), SITE(134909)); add(t214272, e_89694->v); }); f3305(K2_89688, P15_89691, Value(((a2_89696 + w_89697) + 4.6)), Value(t214274), t214275, ({ const Value t214273[] = {G.LEAF2_3502}; call(mat5_89692, undefined, t214273, uint32_t(1)); }), TX(2248)); });
}
}
} }
return undefined;
}
// function 113054
Value w14816(const Call& c) { (void)c;     Value x_89764 = c[0]; 
return listed({x_89764, Value(3.2)});
}
// function 113247
Value w14839(const Call& c) { (void)c;   const double x12_89921 = num(c.fn->held_()[0]);  Value x_89929 = c[0]; 
return Value(((std::fabs(num(x_89929)) > 190.0) && less(x_89929, Value(x12_89921), 2)));
}
// assembly 113492
Value w14860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90093 = c[0]; Value i_90094 = c[1]; Value T6_90095 = c[2]; 
Value P15_90096 = ({ const Value t215577[] = {K2_90093, T6_90095}; call(G.P04_3506, undefined, t215577, uint32_t(2)); }); const Value t215578 = T6_90095; needObject(t215578); Value mat5_90097 = get(t215578, NM(484), SITE(135572)); Value m3_90098 = get(t215578, NM(302), SITE(135573)); Value w_90099 = ({ const Value t215579[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_90097, undefined, t215579, uint32_t(1)); }); Value g_90100 = ({ const Value t215580[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_90097, undefined, t215580, uint32_t(1)); }); Value dk_90101 = ({ const Value t215581[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_90097, undefined, t215581, uint32_t(1)); });
(void)({ const Value t215582 = P15_90096; ({ const Value t215583[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_90100}; invoke(t215582, NM(488), SITE(135574), t215583, uint32_t(5)); }); });
(void)({ const Value t215584 = P15_90096; ({ const Value t215585[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_90099}; invoke(t215584, NM(488), SITE(135575), t215585, uint32_t(5)); }); });
(void)({ const Value t215586 = P15_90096; ({ const Value t215587[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_90100}; invoke(t215586, NM(488), SITE(135576), t215587, uint32_t(5)); }); });
for (Walk t215588(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t215588.next();) { Value x_90102 = t215588.now();
(void)({ const Value t215589 = P15_90096; ({ const Value t215590[] = {Value((num(x_90102) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_90102, Value(0.0), 0) ? g_90100 : dk_90101), Value(less(m3_90098, Value(0.4), 1))}; invoke(t215589, NM(488), SITE(135577), t215590, uint32_t(6)); }); });
}
(void)({ const Value t215591 = P15_90096; ({ const Value t215592[] = {({ const Value t215593 = global(NM(122), SITE(135578)); ({ const Value t215594[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14861, "", 2, {}, 2))}; invoke(t215593, NM(123), SITE(135579), t215594, uint32_t(2)); }); }), w_90099, Value(1.0)}; invoke(t215591, NM(210), SITE(135580), t215592, uint32_t(3)); }); });
(void)({ const Value t215595 = P15_90096; ({ const Value t215596[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t215597[] = {K2_90093, Value(0.1)}; call(G.dark3_3508, undefined, t215597, uint32_t(2)); }), Value(false)}; invoke(t215595, NM(487), SITE(135581), t215596, uint32_t(3)); }); });
(void)({ const Value t215598 = P15_90096; ({ const Value t215599[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t215600[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_90097, undefined, t215600, uint32_t(1)); })}; invoke(t215598, NM(349), SITE(135582), t215599, uint32_t(4)); }); });
(void)({ const Value t215601 = P15_90096; ({ const Value t215602[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t215603[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_90097, undefined, t215603, uint32_t(1)); }), Value(false)}; invoke(t215601, NM(722), SITE(135583), t215602, uint32_t(3)); }); });
(void)({ const Value t215604 = P15_90096; ({ const Value t215605[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t215606[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_90097, undefined, t215606, uint32_t(1)); }), Value(false)}; invoke(t215604, NM(349), SITE(135584), t215605, uint32_t(5)); }); });
(void)({ const Value t215607 = P15_90096; ({ const Value t215608[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t215609[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_90097, undefined, t215609, uint32_t(1)); }), Value(false)}; invoke(t215607, NM(349), SITE(135585), t215608, uint32_t(5)); }); });
(void)({ const Value t215610 = P15_90096; ({ const Value t215611[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_90099}; invoke(t215610, NM(488), SITE(135586), t215611, uint32_t(5)); }); });
(void)({ const Value t215612 = P15_90096; ({ const Value t215613[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t215614[] = {K2_90093, Value(0.3)}; call(G.glass2_3514, undefined, t215614, uint32_t(2)); })}; invoke(t215612, NM(488), SITE(135587), t215613, uint32_t(5)); }); });
(void)({ const Value t215615 = P15_90096; ({ const Value t215616[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_90100}; invoke(t215615, NM(488), SITE(135588), t215616, uint32_t(5)); }); });
if (less(get(get(K2_90093, NM(207), SITE(135589)), NM(65), SITE(135590)), Value(0.01), 1)) {
{
for (Walk t215617(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t215617.next();) { Value x_90105 = t215617.now();
(void)({ const Value t215618[] = {K2_90093, ({ const Value t215619 = P15_90096; ({ const Value t215620[] = {x_90105}; invoke(t215619, NM(481), SITE(135591), t215620, uint32_t(1)); }); }), ({ const Value t215621 = P15_90096; ({ const Value t215622[] = {Value(10.0)}; invoke(t215621, NM(485), SITE(135592), t215622, uint32_t(1)); }); }), Value((70.0 * num(m3_90098))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K2_90093, NM(207), SITE(135593)), NM(65), SITE(135594)))))}; call(G.glow3_3197, undefined, t215618, uint32_t(6)); });
}
(void)({ const Value t215623[] = {K2_90093, P15_90096, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED15_3501}; call(G.lampRow_3256, undefined, t215623, uint32_t(4)); });
if (truthy(double(i32(num(get(i_90094, NM(516), SITE(135595)))) & i32(1.0)))) {
(void)({ const Value t215624 = P15_90096; ({ const Value t215625[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t215626 = K2_90093; ({ const Value t215627[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K2_90093, NM(207), SITE(135596)), NM(65), SITE(135597)))))}; invoke(t215626, NM(479), SITE(135598), t215627, uint32_t(2)); }); }), Value(false)}; invoke(t215624, NM(488), SITE(135599), t215625, uint32_t(6)); }); });
}
}
}
return undefined;
}
// garrison 113922
Value w14909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90409 = c[0]; Value q2_90410 = c[1]; Value T6_90411 = c[2]; 
double dir_90412 = (less(({ const Value t216567 = T6_90411; ({ const Value t216568[] = {Value(1.0)}; invoke(t216567, NM(61), SITE(136147), t216568, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216570 = listOf(({ const Value t216569[] = {K2_90409, T6_90411, Value(0.9), Value(34.0)}; call(G.pace3_3549, undefined, t216569, uint32_t(4)); })); Value u_90413 = element(t216570, 0.0); Value a2_90414 = element(t216570, 1.0);
(void)({ const Value t216571[] = {K2_90409, a2_90414, Value(function(w14910, "", 0, {q2_90410, Value(dir_90412), u_90413, K2_90409, T6_90411}, 2))}; call(G.faded2_3550, undefined, t216571, uint32_t(3)); });
return undefined;
}
// R6 116011
double f15097(double u_91055, Value w_91045) { 
return ({ double t217758 = (num(w_91045) / 2.0); (t217758 - ((num(w_91045) * 0.34) * Jpow(u_91055, 1.3))); });
}
// pong 116554
Value w15158(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91423 = c[0]; 
(void)({ const Value t218531 = B14_91423; ({ const Value t218532[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t218531, NM(488), SITE(137213), t218532, uint32_t(5)); }); });
for (Walk t218533(listed({Value((-1.0)), Value(0.95)})); t218533.next();) { Value x_91424 = t218533.now();
(void)({ const Value t218534 = B14_91423; ({ const Value t218535[] = {listed({listed({x_91424, Value(0.0)}), listed({x_91424, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t218534, NM(49), SITE(137214), t218535, uint32_t(3)); }); });
}
(void)({ const Value t218536 = B14_91423; ({ const Value t218537[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE19_3666, Value(0.03)}; invoke(t218536, NM(49), SITE(137215), t218537, uint32_t(3)); }); });
return undefined;
}
// still6 117809
Value w15257(const Call& c) { (void)c;     Value K2_91761 = c[0]; Value Q6_91762 = c[1]; Value name_91763 = c[2]; Value f3_91764 = c[3]; Value X_91765 = c[4]; Value z_91766 = c[5]; Value i_91767 = c[6]; Value w_91768 = c[7]; Value h4_91769 = c[8]; 
double v_91770 = Jmod(std::fabs(num(i_91767)), 3.0);
(void)({ const Value t219308 = K2_91761; ({ const Value t219309[] = {TX(2297), made(SHAPE(2176), {glue({TX(13621), name_91763, TX(254), Value(v_91770)}), w_91768, Value((-0.4)), h4_91769, X_91765, z_91766, add(({ const Value t219310 = Q6_91762; ({ const Value t219311[] = {X_91765}; invoke(t219310, NM(611), SITE(137758), t219311, uint32_t(1)); }); }), Value(0.3)), Value(function(w15258, "paint", 1, {f3_91764, z_91766, Value(v_91770), name_91763}, 2))})}; invoke(t219308, NM(1728), SITE(137759), t219309, uint32_t(2)); }); });
return undefined;
}
// function 118735
Value w15286(const Call& c) { (void)c;      
return undefined;
}
// role 119224
Value w15300(const Call& c) { (void)c;     Value q2_91861 = c[0]; Value i_91862 = c[1]; 
return (less(get(q2_91861, NM(271), SITE(137859)), Value(0.0), 1) ? i_91862 : Value((less(get(q2_91861, NM(271), SITE(137858)), Value(0.0), 0) ? ((num(get(q2_91861, NM(1719), SITE(137857))) - 1.0) - num(i_91862)) : 4.0)));
}
// base5 119233
Value w15305(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91872 = c[0]; Value col_91873 = c[1]; Value low9_91874 = c[2]; 
(void)({ const Value t219466 = B14_91872; ({ const Value t219467[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_91874, Value(0.3)}; invoke(t219466, NM(488), SITE(137878), t219467, uint32_t(6)); }); });
(void)({ const Value t219468 = B14_91872; ({ const Value t219469[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H4_3771 - 1.2)), col_91873, Value(0.0)}; invoke(t219468, NM(488), SITE(137879), t219469, uint32_t(6)); }); });
for (Walk t219470(listed({Value(2.9), Value(4.7)})); t219470.next();) { Value y_91875 = t219470.now();
(void)({ const Value t219471 = B14_91872; ({ const Value t219472[] = {listed({listed({Value((-6.0)), y_91875}), listed({Value(6.0), y_91875})}), null, Value(0.0), Value(0.22)}; invoke(t219471, NM(49), SITE(137880), t219472, uint32_t(4)); }); });
}
(void)({ const Value t219473 = B14_91872; ({ const Value t219474[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t219473, NM(488), SITE(137881), t219474, uint32_t(6)); }); });
return undefined;
}
// resting2 120811
Value w15408(const Call& c) { Globals& G = *now_; (void)c;     Value world_92493 = c[0]; Value i_92494 = c[1]; 
Value o_92495 = ({ const Value t221270[] = {world_92493, get(i_92494, NM(103), SITE(138862))}; call(G.roofOver_3631, undefined, t221270, uint32_t(2)); });
return (equal(o_92495, TX(273)) ? G.GLASS8_3845 : (equal(o_92495, TX(1968)) ? G.ROCK2_3844 : G.OPEN5_3843));
}
// crop2 122121
Value w15523(const Call& c) { (void)c;     Value d_93025 = c[0]; 
(void)(d_93025 = Value(Jmod((Jmod(num(d_93025), 365.0) + 365.0), 365.0)));
for (Walk t222487(listed({listed({Value(108.0), Value(128.0), TX(633)}), listed({Value(128.0), Value(156.0), TX(50)}), listed({Value(156.0), Value(230.0), TX(57)}), listed({Value(230.0), Value(268.0), TX(2181)})})); t222487.next();) { const Value t222488 = listOf(t222487.now()); Value a2_93026 = element(t222488, 0.0); Value b_93027 = element(t222488, 1.0); Value k_93028 = element(t222488, 2.0);
if ((less(d_93025, a2_93026, 3) && less(d_93025, b_93027, 0))) {
return listed({k_93028, Value(({ double t222489 = (num(d_93025) - num(a2_93026)); (t222489 / (num(b_93027) - num(a2_93026))); }))});
}
}
return listed({TX(2182), Value((less(d_93025, Value(268.0), 1) ? ((num(d_93025) - 268.0) / 205.0) : (num(add(d_93025, Value(97.0))) / 205.0)))});
}
// oldshop 123576
Value w15618(const Call& c) { Globals& G = *now_; (void)c;     Value l_93612 = restArgs(c, 0); 
return ({ Arr* t223497 = array(3); t223497->push(TX(13675)); t223497->push(G.oldshop__7941); spread(t223497, l_93612); const Value t223497r = call(G.whole_3984, undefined, t223497->a, uint32_t(t223497->n)); keep(t223497); t223497r; });
}
// face4 124587
Value w15669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93845 = c[0]; Value P15_93846 = c[1]; Value a2_93847 = c[2]; Value b_93848 = c[3]; Value w_93849 = c[4]; Value h4_93850 = c[5]; Value k_93851 = c[6]; Value seed2_93852 = c[7]; 
const Value t223837 = K2_93845; needObject(t223837); Value c2_93853 = get(t223837, NM(186), SITE(140225)); Value L5_93854 = get(t223837, NM(207), SITE(140226)); Value t_93855 = add(Value((num(get(K2_93845, NM(507), SITE(140227))) * 0.35)), seed2_93852); double n3_93856 = std::floor(num(t_93855)); double u_93857 = (num(t_93855) - n3_93856); double on14_93858 = (0.4 + (0.6 * num(({ const Value t223838[] = {K2_93845}; call(G.eve3_3926, undefined, t223838, uint32_t(1)); }))));
(void)({ const Value t223839 = P15_93846; ({ const Value t223840[] = {a2_93847, b_93848, w_93849, h4_93850, ({ const Value t223841 = K2_93845; ({ const Value t223842[] = {({ const Value t223843 = K2_93845; ({ const Value t223844[] = {({ const Value t223845 = L5_93854; ({ const Value t223846[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t223845, NM(193), SITE(140228), t223846, uint32_t(1)); }); }), f15670(n3_93856, seed2_93852), Value(((0.55 * on14_93858) + 0.1))}; invoke(t223843, NM(480), SITE(140229), t223844, uint32_t(3)); }); })}; invoke(t223841, NM(479), SITE(140230), t223842, uint32_t(1)); }); })}; invoke(t223839, NM(488), SITE(140231), t223840, uint32_t(5)); }); });
(void)({ const Value t223847 = c2_93853; invoke(t223847, NM(35), SITE(140232), nullptr, uint32_t(0)); });
(void)({ const Value t223848 = c2_93853; invoke(t223848, NM(119), SITE(140233), nullptr, uint32_t(0)); });
(void)({ const Value t223849 = c2_93853; ({ const Value t223850[] = {({ const Value t223851 = P15_93846; ({ const Value t223852[] = {a2_93847}; invoke(t223851, NM(481), SITE(140234), t223852, uint32_t(1)); }); }), ({ const Value t223853 = P15_93846; ({ const Value t223854[] = {add(b_93848, h4_93850)}; invoke(t223853, NM(485), SITE(140235), t223854, uint32_t(1)); }); }), Value((num(w_93849) * num(get(P15_93846, NM(302), SITE(140236))))), Value((num(h4_93850) * num(get(P15_93846, NM(302), SITE(140237)))))}; invoke(t223849, NM(120), SITE(140238), t223850, uint32_t(4)); }); });
(void)({ const Value t223855 = c2_93853; invoke(t223855, NM(121), SITE(140239), nullptr, uint32_t(0)); });
Value A3_93860 = ({ const Value t223856[] = {add(add(Value(n3_93856), seed2_93852), k_93851), Value(4.0)}; call(G.mod2_3980, undefined, t223856, uint32_t(2)); }); Value B14_93861 = f15670((n3_93856 + 3.0), seed2_93852); Value col_93862 = ({ const Value t223857 = K2_93845; ({ const Value t223858[] = {B14_93861, Value(0.9)}; invoke(t223857, NM(479), SITE(140240), t223858, uint32_t(2)); }); }); double up6_93863 = ({ Value t223861 = ({ const Value t223859[] = {Value(u_93857), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t223859, uint32_t(3)); }); (num(t223861) * (1.0 - num(({ const Value t223860[] = {Value(u_93857), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t223860, uint32_t(3)); })))); });
if (equal(A3_93860, Value(0.0))) {
{
(void)({ const Value t223862 = P15_93846; ({ const Value t223863[] = {add(a2_93847, Value((num(w_93849) * (0.3 + (0.4 * u_93857))))), add(b_93848, Value((num(h4_93850) * 0.5))), Value((num(h4_93850) * 0.34)), col_93862, Value(false)}; invoke(t223862, NM(349), SITE(140241), t223863, uint32_t(5)); }); });
(void)({ const Value t223864 = P15_93846; ({ const Value t223865[] = {({ Value t223867 = listed({TX(2435), TX(13678), TX(13679), TX(13680)}); element(t223867, ({ const Value t223866[] = {Value(n3_93856), Value(4.0)}; call(G.mod2_3980, undefined, t223866, uint32_t(2)); })); }), add(a2_93847, Value((num(w_93849) / 2.0))), add(b_93848, Value((num(h4_93850) * 0.38))), Value((num(h4_93850) * 0.26)), ({ const Value t223868 = K2_93845; ({ const Value t223869[] = {G.WHITE25_3906, Value((0.96 * up6_93863))}; invoke(t223868, NM(479), SITE(140242), t223869, uint32_t(2)); }); })}; invoke(t223864, NM(39), SITE(140243), t223865, uint32_t(5)); }); });
}
} else {
if (equal(A3_93860, Value(1.0))) {
{
{ double e_93865 = 0.0;
for (; (e_93865 < 5.0); (e_93865 = (e_93865 + 1.0))) {
{
double x_93866 = ({ Value t223871 = add(a2_93847, Value(((Jmod(((e_93865 / 5.0) + (u_93857 * 0.3)), 1.0) * num(w_93849)) * 1.3))); (num(t223871) - (num(w_93849) * 0.15)); });
(void)({ const Value t223872 = P15_93846; ({ const Value t223873[] = {listed({listed({Value(x_93866), b_93848}), listed({Value((x_93866 + (num(w_93849) * 0.12))), b_93848}), listed({Value((x_93866 + (num(w_93849) * 0.26))), add(b_93848, h4_93850)}), listed({Value((x_93866 + (num(w_93849) * 0.14))), add(b_93848, h4_93850)})}), ({ const Value t223874 = K2_93845; ({ const Value t223875[] = {f15670((n3_93856 + e_93865), seed2_93852), Value(0.6)}; invoke(t223874, NM(479), SITE(140244), t223875, uint32_t(2)); }); }), Value(false)}; invoke(t223872, NM(487), SITE(140245), t223873, uint32_t(3)); }); });
}
} }
(void)({ const Value t223876 = P15_93846; ({ const Value t223877[] = {({ Value t223879 = listed({TX(13681), TX(13682), TX(13683), TX(2419)}); element(t223879, ({ const Value t223878[] = {Value(n3_93856), Value(4.0)}; call(G.mod2_3980, undefined, t223878, uint32_t(2)); })); }), add(a2_93847, Value((num(w_93849) / 2.0))), add(b_93848, Value((num(h4_93850) * 0.34))), Value((num(h4_93850) * 0.36)), ({ const Value t223880 = K2_93845; ({ const Value t223881[] = {G.WHITE25_3906, Value((0.96 * up6_93863))}; invoke(t223880, NM(479), SITE(140246), t223881, uint32_t(2)); }); })}; invoke(t223876, NM(39), SITE(140247), t223877, uint32_t(5)); }); });
}
} else {
if (equal(A3_93860, Value(2.0))) {
{
(void)({ const Value t223882 = P15_93846; ({ const Value t223883[] = {listed({listed({a2_93847, b_93848}), listed({add(a2_93847, Value((num(w_93849) * 0.3))), add(b_93848, Value((num(h4_93850) * 0.62)))}), listed({add(a2_93847, Value((num(w_93849) * 0.46))), add(b_93848, Value((num(h4_93850) * 0.4)))}), listed({add(a2_93847, Value((num(w_93849) * 0.7))), add(b_93848, Value((num(h4_93850) * 0.8)))}), listed({add(a2_93847, w_93849), add(b_93848, Value((num(h4_93850) * 0.3)))}), listed({add(a2_93847, w_93849), b_93848})}), col_93862, Value(false)}; invoke(t223882, NM(487), SITE(140248), t223883, uint32_t(3)); }); });
(void)({ const Value t223884 = P15_93846; ({ const Value t223885[] = {add(a2_93847, Value((num(w_93849) * 0.8))), add(b_93848, Value((num(h4_93850) * 0.74))), Value((num(h4_93850) * 0.1)), ({ const Value t223886 = K2_93845; ({ const Value t223887[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t223886, NM(479), SITE(140249), t223887, uint32_t(2)); }); }), Value(false)}; invoke(t223884, NM(349), SITE(140250), t223885, uint32_t(5)); }); });
(void)({ const Value t223888 = P15_93846; ({ const Value t223889[] = {TX(13684), add(a2_93847, Value((num(w_93849) * 0.4))), add(b_93848, Value((num(h4_93850) * 0.12))), Value((num(h4_93850) * 0.2)), ({ const Value t223890 = K2_93845; ({ const Value t223891[] = {G.WHITE25_3906, Value((0.96 * up6_93863))}; invoke(t223890, NM(479), SITE(140251), t223891, uint32_t(2)); }); })}; invoke(t223888, NM(39), SITE(140252), t223889, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t223892 = P15_93846; ({ const Value t223893[] = {add(a2_93847, Value((num(w_93849) * 0.3))), add(b_93848, Value((num(h4_93850) * 0.46))), Value((num(h4_93850) * 0.22)), ({ const Value t223894 = K2_93845; ({ const Value t223895[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t223894, NM(479), SITE(140253), t223895, uint32_t(2)); }); }), Value(false)}; invoke(t223892, NM(349), SITE(140254), t223893, uint32_t(5)); }); });
(void)({ const Value t223896 = P15_93846; ({ const Value t223897[] = {listed({listed({add(a2_93847, Value((num(w_93849) * 0.16))), b_93848}), listed({add(a2_93847, Value((num(w_93849) * 0.18))), add(b_93848, Value((num(h4_93850) * 0.3))), add(a2_93847, Value((num(w_93849) * 0.3))), add(b_93848, Value((num(h4_93850) * 0.3)))}), listed({add(a2_93847, Value((num(w_93849) * 0.44))), add(b_93848, Value((num(h4_93850) * 0.3))), add(a2_93847, Value((num(w_93849) * 0.46))), b_93848})}), col_93862, Value(false)}; invoke(t223896, NM(722), SITE(140255), t223897, uint32_t(3)); }); });
{
Value x_93867 = add(a2_93847, Value((num(w_93849) * 0.3))); Value y_93868 = add(b_93848, Value((num(h4_93850) * 0.46))); double R6_93869 = (num(h4_93850) * 0.22); Value hair_93870 = ({ const Value t223898 = K2_93845; ({ const Value t223899[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t223898, NM(479), SITE(140256), t223899, uint32_t(2)); }); });
(void)({ const Value t223900 = P15_93846; ({ const Value t223901[] = {listed({listed({Value((num(x_93867) - (R6_93869 * 1.08))), Value((num(y_93868) - (R6_93869 * 0.5)))}), listed({Value((num(x_93867) - (R6_93869 * 1.3))), add(y_93868, Value((R6_93869 * 1.2))), x_93867, add(y_93868, Value((R6_93869 * 1.2)))}), listed({add(x_93867, Value((R6_93869 * 1.3))), add(y_93868, Value((R6_93869 * 1.2))), add(x_93867, Value((R6_93869 * 1.08))), Value((num(y_93868) - (R6_93869 * 0.5)))}), listed({add(x_93867, Value((R6_93869 * 0.9))), add(y_93868, Value((R6_93869 * 0.5))), Value((num(x_93867) - (R6_93869 * 0.1))), add(y_93868, Value((R6_93869 * 0.42)))}), listed({Value((num(x_93867) - (R6_93869 * 0.8))), add(y_93868, Value((R6_93869 * 0.46))), Value((num(x_93867) - (R6_93869 * 1.08))), Value((num(y_93868) - (R6_93869 * 0.5)))})}), hair_93870, Value(false)}; invoke(t223900, NM(722), SITE(140257), t223901, uint32_t(3)); }); });
for (Walk t223902(listed({Value((-1.0)), Value(1.0)})); t223902.next();) { Value d_93871 = t223902.now();
(void)({ const Value t223903 = P15_93846; ({ const Value t223904[] = {add(x_93867, Value(((num(d_93871) * R6_93869) * 0.42))), Value((num(y_93868) - (R6_93869 * 0.02))), Value((R6_93869 * 0.09)), hair_93870, Value(false)}; invoke(t223903, NM(349), SITE(140258), t223904, uint32_t(5)); }); });
}
(void)({ const Value t223905 = P15_93846; ({ const Value t223906[] = {listed({listed({listed({Value((num(x_93867) - (R6_93869 * 0.2))), Value((num(y_93868) - (R6_93869 * 0.5)))}), listed({x_93867, Value((num(y_93868) - (R6_93869 * 0.56)))}), listed({add(x_93867, Value((R6_93869 * 0.2))), Value((num(y_93868) - (R6_93869 * 0.5)))})})}), ({ const Value t223907 = K2_93845; ({ const Value t223908[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t223907, NM(479), SITE(140259), t223908, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R6_93869) * num(get(P15_93846, NM(302), SITE(140260))))))}; invoke(t223905, NM(210), SITE(140261), t223906, uint32_t(3)); }); });
}
(void)({ const Value t223909[] = {K2_93845, P15_93846, ({ Value t223911 = listed({TX(13685), TX(13686), TX(13687)}); element(t223911, ({ const Value t223910[] = {Value(n3_93856), Value(3.0)}; call(G.mod2_3980, undefined, t223910, uint32_t(2)); })); }), add(a2_93847, Value((num(w_93849) * 0.74))), add(b_93848, Value((num(h4_93850) * 0.94))), Value((num(h4_93850) * 0.26)), ({ const Value t223912 = K2_93845; ({ const Value t223913[] = {G.WHITE25_3906, Value((0.96 * up6_93863))}; invoke(t223912, NM(479), SITE(140262), t223913, uint32_t(2)); }); })}; call(G.down2_3925, undefined, t223909, uint32_t(7)); });
}
}
}
}
(void)({ const Value t223914 = c2_93853; invoke(t223914, NM(40), SITE(140263), nullptr, uint32_t(0)); });
(void)({ const Value t223915[] = {K2_93845, P15_93846, a2_93847, b_93848, w_93849, h4_93850, f15670(n3_93856, seed2_93852), Value(0.7)}; call(G.halo4_3931, undefined, t223915, uint32_t(8)); });
(void)({ const Value t223916 = P15_93846; ({ const Value t223917[] = {a2_93847, b_93848, w_93849, h4_93850, null}; invoke(t223916, NM(488), SITE(140264), t223917, uint32_t(5)); }); });
return undefined;
}
// function 125833
Value w15728(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_94333 = c.fn->held_()[0]; const double R6_94334 = num(c.fn->held_()[1]);  Value __94335 = c[0]; Value e_94336 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_94333, Value(((num(e_94336) * G.TAU54_3905) / 10.0))))) * R6_94334) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_94333, Value(((num(e_94336) * G.TAU54_3905) / 10.0))))) * R6_94334) * 1.08)))})});
}
// plain8 126140
Value w15758(const Call& c) { (void)c;     Value q2_94564 = c[0]; 
return Value((((less(get(q2_94564, NM(58), SITE(141332)), Value(0.5), 1) && less(get(q2_94564, NM(126), SITE(141333)), Value(1.02), 0)) && less(get(q2_94564, NM(302), SITE(141334)), Value(1.02), 0)) && equal(get(q2_94564, NM(4), SITE(141335)), Value(0.0))));
}
// function 126381
Value w15773(const Call& c) { Globals& G = *now_; (void)c;     Value v_94630 = c[0]; 
return ({ const Value t226111 = ({ const Value t226109 = Value(Jround(num(({ const Value t226108[] = {v_94630, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t226108, uint32_t(3)); })))); ({ const Value t226110[] = {Value(16.0)}; invoke(t226109, NM(1202), SITE(141414), t226110, uint32_t(1)); }); }); ({ const Value t226112[] = {Value(2.0), TX(10)}; invoke(t226111, NM(1203), SITE(141415), t226112, uint32_t(2)); }); });
}
// function 126585
Value w15800(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94770 = c.fn->held_()[0]; const Value q2_94771 = c.fn->held_()[1]; const Value T6_94772 = c.fn->held_()[2];  Value X_94773 = c[0]; Value d_94774 = c[1]; Value u_94775 = c[2]; 
(void)({ const Value t226491 = K2_94770; ({ const Value t226492[] = {X_94773, get(q2_94771, NM(522), SITE(141603)), ({ Obj* t226493 = object(3); copyInto(t226493, ({ const Value t226494 = K2_94770; ({ const Value t226495[] = {get(q2_94771, NM(532), SITE(141604))}; invoke(t226494, NM(578), SITE(141605), t226495, uint32_t(1)); }); })); t226493->put(NM(370), d_94774); t226493->put(NM(784), ({ const Value t226496[] = {u_94775}; call(G.step3_4078, undefined, t226496, uint32_t(1)); })); Value{t226493}; })}; invoke(t226491, NM(579), SITE(141606), t226492, uint32_t(3)); }); });
(void)({ const Value t226497 = K2_94770; ({ const Value t226498[] = {TX(13737), add(X_94773, Value((num(d_94774) * 1.3))), get(q2_94771, NM(522), SITE(141607)), made(SHAPE(1916), {d_94774, Value((num(u_94775) * 7.0)), (less(({ const Value t226499 = T6_94772; ({ const Value t226500[] = {Value(4.0)}; invoke(t226499, NM(61), SITE(141608), t226500, uint32_t(1)); }); }), Value(0.75), 0) ? TX(13738) : TX(2024))})}; invoke(t226497, NM(1161), SITE(141609), t226498, uint32_t(4)); }); });
const Value t226507 = listOf(listed({({ const Value t226501 = K2_94770; ({ const Value t226502[] = {X_94773, get(q2_94771, NM(522), SITE(141610))}; invoke(t226501, NM(523), SITE(141611), t226502, uint32_t(2)); }); }), ({ const Value t226503 = K2_94770; ({ const Value t226504[] = {({ const Value t226505 = get(K2_94770, NM(515), SITE(141612)); ({ const Value t226506[] = {X_94773}; invoke(t226505, NM(42), SITE(141613), t226506, uint32_t(1)); }); }), get(q2_94771, NM(522), SITE(141614))}; invoke(t226503, NM(524), SITE(141615), t226504, uint32_t(2)); }); }), get(T6_94772, NM(302), SITE(141616))})); Value x_94776 = element(t226507, 0.0); Value y_94777 = element(t226507, 1.0); Value m3_94778 = element(t226507, 2.0);
(void)({ const Value t226508 = get(K2_94770, NM(186), SITE(141617)); invoke(t226508, NM(119), SITE(141618), nullptr, uint32_t(0)); });
(void)({ const Value t226509 = get(K2_94770, NM(186), SITE(141619)); ({ const Value t226510[] = {add(x_94776, Value(((num(d_94774) * 0.3) * num(m3_94778)))), Value((num(y_94777) - (0.85 * num(m3_94778))))}; invoke(t226509, NM(326), SITE(141620), t226510, uint32_t(2)); }); });
(void)({ const Value t226511 = get(K2_94770, NM(186), SITE(141621)); ({ const Value t226512[] = {add(x_94776, Value(((num(d_94774) * 0.8) * num(m3_94778)))), Value((num(y_94777) - (0.4 * num(m3_94778)))), add(x_94776, Value(((num(d_94774) * 1.5) * num(m3_94778)))), Value((num(y_94777) - (0.5 * num(m3_94778))))}; invoke(t226511, NM(327), SITE(141622), t226512, uint32_t(4)); }); });
(void)({ Value t226517 = get(K2_94770, NM(186), SITE(141623)); ({ const Value t226516 = ({ const Value t226514 = ({ const Value t226513[] = {K2_94770}; call(G.near6_3193, undefined, t226513, uint32_t(1)); }); ({ const Value t226515[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t226514, undefined, t226515, uint32_t(1)); }); }); set(t226517, NM(289), t226516, SITE(141624)); t226516; }); });
(void)({ const double t226518 = 0.9; set(get(K2_94770, NM(186), SITE(141625)), NM(290), Value(t226518), SITE(141626)); t226518; });
(void)({ const Value t226519 = get(K2_94770, NM(186), SITE(141627)); invoke(t226519, NM(291), SITE(141628), nullptr, uint32_t(0)); });
return undefined;
}
// function 126908
Value w15835(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95027 = c.fn->held_()[0]; const Value q2_95028 = c.fn->held_()[1]; const Value T6_95029 = c.fn->held_()[2];  Value X_95030 = c[0]; Value d_95031 = c[1]; Value u_95032 = c[2]; 
(void)({ const Value t227237 = K2_95027; ({ const Value t227238[] = {X_95030, get(q2_95028, NM(522), SITE(142054)), ({ Obj* t227239 = object(8); copyInto(t227239, ({ const Value t227240 = K2_95027; ({ const Value t227241[] = {get(q2_95028, NM(532), SITE(142055))}; invoke(t227240, NM(578), SITE(142056), t227241, uint32_t(1)); }); })); t227239->put(NM(588), ({ Value t227242 = listed({TX(13767), TX(13768), TX(13769)}); element(t227242, double(i32(Jmod(num(get(q2_95028, NM(532), SITE(142057))), 3.0)) | i32(0.0))); })); t227239->put(NM(258), TX(2167)); t227239->put(NM(297), Value(1.0)); t227239->put(NM(597), ({ Value t227243 = listed({TX(13767), TX(13768), TX(13769)}); element(t227243, double(i32(Jmod(num(get(q2_95028, NM(532), SITE(142058))), 3.0)) | i32(0.0))); })); t227239->put(NM(361), TX(637)); t227239->put(NM(784), ({ const Value t227244[] = {u_95032}; call(G.step3_4078, undefined, t227244, uint32_t(1)); })); t227239->put(NM(370), d_95031); Value{t227239}; })}; invoke(t227237, NM(579), SITE(142059), t227238, uint32_t(3)); }); });
Value P15_95033 = ({ const Value t227245[] = {K2_95027, ({ const Value t227246 = K2_95027; ({ const Value t227247[] = {X_95030, get(q2_95028, NM(522), SITE(142060))}; invoke(t227246, NM(523), SITE(142061), t227247, uint32_t(2)); }); }), ({ const Value t227248 = K2_95027; ({ const Value t227249[] = {({ const Value t227250 = get(K2_95027, NM(515), SITE(142062)); ({ const Value t227251[] = {X_95030}; invoke(t227250, NM(42), SITE(142063), t227251, uint32_t(1)); }); }), get(q2_95028, NM(522), SITE(142064))}; invoke(t227248, NM(524), SITE(142065), t227249, uint32_t(2)); }); }), get(T6_95029, NM(302), SITE(142066)), get(T6_95029, NM(190), SITE(142067)), d_95031}; call(G.pen6_3917, undefined, t227245, uint32_t(6)); }); Value f3_95034 = ({ const Value t227252[] = {K2_95027}; call(G.near6_3193, undefined, t227252, uint32_t(1)); });
(void)({ const Value t227253 = P15_95033; ({ const Value t227254[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t227255[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_95034, undefined, t227255, uint32_t(1)); }), Value(1.4)}; invoke(t227253, NM(210), SITE(142068), t227254, uint32_t(3)); }); });
{ double e_95035 = 0.0;
for (; (e_95035 < 3.0); (e_95035 = (e_95035 + 1.0))) {
(void)({ const Value t227257 = P15_95033; ({ const Value t227258[] = {Value(0.56), Value((0.2 + (e_95035 * 0.36))), Value((0.66 - (0.1 * double(i32(e_95035) & i32(1.0))))), Value(0.34), ({ const Value t227259[] = {({ const Value t227260[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t227261[] = {get(q2_95028, NM(532), SITE(142069)), Value(e_95035)}; call(G.hash_268, undefined, t227261, uint32_t(2)); })}; call(G.rgb9_3921, undefined, t227260, uint32_t(3)); })}; call(f3_95034, undefined, t227259, uint32_t(1)); })}; invoke(t227257, NM(488), SITE(142070), t227258, uint32_t(5)); }); });
} }
(void)({ const Value t227262 = P15_95033; ({ const Value t227263[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t227264[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_95034, undefined, t227264, uint32_t(1)); }), Value(false)}; invoke(t227262, NM(349), SITE(142071), t227263, uint32_t(5)); }); });
(void)({ const Value t227265 = P15_95033; ({ const Value t227266[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t227267[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_95034, undefined, t227267, uint32_t(1)); }), Value(false)}; invoke(t227265, NM(349), SITE(142072), t227266, uint32_t(5)); }); });
return undefined;
}
// spread2 129933
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96200 = c[0]; Value p_96201 = c[1]; Value o_96202 = c[2]; Value step5_96203 = c[3]; Value f3_96204 = c[4]; 
if (truthy(get(p_96201, NM(1856), SITE(143692)))) {
{
Value a2_96206 = ({ const Value t229821 = get(sc_96200, NM(174), SITE(143693)); ({ const Value t229822[] = {Value((num(get(p_96201, NM(1857), SITE(143694))) - num(step5_96203))), o_96202, Value(0.0), Value(0.0)}; invoke(t229821, NM(1054), SITE(143695), t229822, uint32_t(4)); }); }); Value x_96207 = element(a2_96206, 0.0); Value z_96208 = element(a2_96206, 2.0); Value b2_96209 = ({ const Value t229823 = get(sc_96200, NM(174), SITE(143696)); ({ const Value t229824[] = {add(get(p_96201, NM(1857), SITE(143697)), step5_96203), o_96202, Value(0.0), Value(0.0)}; invoke(t229823, NM(1054), SITE(143698), t229824, uint32_t(4)); }); });
return Value(Jmax(0.2, ({ double t229826 = ({ double t229825 = (num(element(b2_96209, 0.0)) - num(x_96207)); Jhypot(t229825, (num(element(b2_96209, 2.0)) - num(z_96208))); }); (t229826 / (2.0 * num(step5_96203))); })));
}
}
Value b_96205 = ({ const Value t229827[] = {p_96201, o_96202}; call(G.bow2_4173, undefined, t229827, uint32_t(2)); });
return Value(Jmax(0.2, ({ double t229831 = ({ Value t229830 = ({ Value t229828 = element(f3_96204, 0.0); add(t229828, Value((num(element(f3_96204, 2.0)) * num(b_96205)))); }); Jhypot(num(t229830), num(({ Value t229829 = element(f3_96204, 1.0); add(t229829, Value((num(element(f3_96204, 3.0)) * num(b_96205)))); }))); }); (t229831 / (2.0 * num(step5_96203))); })));
}
// hides 130590
Value w16111(const Call& c) { (void)c;     Value signs_96267 = c[0]; Value X_96268 = c[1]; Value d_96269 = c[2]; Value k_96270 = c[3]; 
return ({ const Value t229915 = signs_96267; ({ const Value t229916[] = {Value(function(w16112, "", 1, {X_96268, d_96269, k_96270}, 2))}; invoke(t229915, NM(73), SITE(143751), t229916, uint32_t(1)); }); });
}
// function 130590
Value w16112(const Call& c) { (void)c;   const Value X_96268 = c.fn->held_()[0]; const Value d_96269 = c.fn->held_()[1]; const Value k_96270 = c.fn->held_()[2];  Value s2_96271 = c[0]; 
double e_96272 = (num(s2_96271) - num(X_96268));
return Value((((e_96272 > (-2.0)) && (e_96272 < 70.0)) && less(d_96269, Value((7.0 + (((std::fabs(num(k_96270)) * e_96272) * (70.0 - e_96272)) * 0.5))), 0)));
}
// dim9 132272
Value w16247(const Call& c) { (void)c;     Value c2_97149 = c[0]; Value k_97150 = c[1]; 
return listed({Value((num(element(c2_97149, 0.0)) * num(k_97150))), Value((num(element(c2_97149, 1.0)) * num(k_97150))), Value((num(element(c2_97149, 2.0)) * num(k_97150)))});
}
// pickup 133033
Value w16277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97296 = c[0]; Value d_97297 = c[1]; Value c2_97298 = c[2]; Value t231269 = c[3]; if (t231269.undef()) t231269 = Value(0.0); Value people9_97299 = t231269; 
(void)({ const Value t231270 = self; ({ const Value t231271[] = {X_97296, d_97297}; invoke(t231270, NM(81), SITE(144516), t231271, uint32_t(2)); }); });
Value D11_97300 = add(d_97297, Value(1.9));
(void)({ const Value t231272 = self; ({ const Value t231273[] = {X_97296, add(X_97296, Value(5.3)), d_97297, D11_97300, Value(0.45), Value(1.02), c2_97298}; invoke(t231272, NM(488), SITE(144517), t231273, uint32_t(7)); }); });
(void)({ const Value t231274 = self; ({ const Value t231275[] = {add(X_97296, Value(2.2)), add(X_97296, Value(3.9)), add(d_97297, Value(0.05)), Value((num(D11_97300) - 0.05)), Value(1.02), Value(1.1), c2_97298}; invoke(t231274, NM(488), SITE(144518), t231275, uint32_t(7)); }); });
(void)({ const Value t231276 = self; ({ const Value t231277[] = {listed({listed({add(X_97296, Value(2.2)), Value(1.1), add(d_97297, Value(0.06))}), listed({add(X_97296, Value(4.3)), Value(1.1), add(d_97297, Value(0.06))}), listed({add(X_97296, Value(3.7)), Value(1.8), add(d_97297, Value(0.16))}), listed({add(X_97296, Value(2.35)), Value(1.8), add(d_97297, Value(0.16))})}), get(G.C2_4390, NM(228), SITE(144519))}; invoke(t231276, NM(169), SITE(144520), t231277, uint32_t(2)); }); });
(void)({ const Value t231278 = self; ({ const Value t231279[] = {add(X_97296, Value(2.35)), add(X_97296, Value(3.7)), add(d_97297, Value(0.16)), Value((num(D11_97300) - 0.16)), Value(1.8), Value(1.8), c2_97298}; invoke(t231278, NM(675), SITE(144521), t231279, uint32_t(7)); }); });
(void)({ const Value t231280 = self; ({ const Value t231281[] = {add(X_97296, Value(2.2)), add(d_97297, Value(0.06)), Value((num(D11_97300) - 0.06)), Value(1.1), Value(1.8), get(G.C2_4390, NM(228), SITE(144522))}; invoke(t231280, NM(271), SITE(144523), t231281, uint32_t(6)); }); });
(void)({ const Value t231282 = self; ({ const Value t231283[] = {listed({add(X_97296, Value(1.0)), add(X_97296, Value(4.35))}), Value((num(d_97297) - 0.03)), Value(0.4)}; invoke(t231282, NM(1564), SITE(144524), t231283, uint32_t(3)); }); });
{ double i_97301 = 0.0;
for (; less(Value(i_97301), people9_97299, 0); (i_97301 = (i_97301 + 1.0))) {
(void)({ const Value t231285 = self; ({ const Value t231286[] = {({ Value t231287 = add(X_97296, Value(0.35)); add(t231287, Value((i_97301 * 0.62))); }), add(d_97297, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t231285, NM(1785), SITE(144525), t231286, uint32_t(4)); }); });
} }
return undefined;
}
// build 134674
Value w16416(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98233 = c[0]; Value X_98234 = c[1]; Value near14_98235 = c[2]; Value s2_98236 = c[3]; 
Value n3_98237 = get(K2_98233, NM(126), SITE(145759));
if ((less(s2_98236, Value(0.0), 0) && (equal(n3_98237, Value((-1.0))) || equal(n3_98237, Value(2.0))))) {
(void)({ const Value t233833 = get(G.SITES_4404, NM(90), SITE(145760)); ({ const Value t233834[] = {K2_98233, X_98234, near14_98235, s2_98236}; invoke(t233833, NM(692), SITE(145761), t233834, uint32_t(4)); }); });
} else {
{
(void)({ const Value t233835[] = {K2_98233, X_98234, Value((num(near14_98235) * 0.7)), s2_98236, made(SHAPE(1769), {Value((less(n3_98237, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_8086, undefined, t233835, uint32_t(5)); });
if (((Jmod(num(n3_98237), 2.0) == 0.0) && less(X_98234, Value(700.0), 0))) {
(void)({ const Value t233836 = K2_98233; ({ const Value t233837[] = {Value((num(X_98234) - 2.6)), Value(3.0)}; invoke(t233836, NM(3414), SITE(145762), t233837, uint32_t(2)); }); });
}
}
}
return undefined;
}
// r0 136550
Value f16589(Value f3_99098) { 
return add(get(f3_99098, NM(770), SITE(146706)), Value(1.2));
}
Value w16589(const Call& c) { (void)c;  return Value(f16589(c[0])); }
// height 136774
Value w16644(const Call& c) { (void)c;   const Value g_99393 = c.fn->held_()[0];   
return g_99393;
}
// function 136807
Value w16657(const Call& c) { (void)c;   const Value h4_99440 = c.fn->held_()[0];  Value s2_99461 = c[0]; 
return Value((less(s2_99461, add(get(h4_99440, NM(60), SITE(146988)), Value(24.0)), 1) && less(s2_99461, Value((num(get(h4_99440, NM(129), SITE(146989))) - 24.0)), 0)));
}
// function 136828
Value w16671(const Call& c) { (void)c;   const Value o_99487 = c.fn->held_()[0];  Value f3_99496 = c[0]; 
return Value((num(({ const Value t235817[] = {f3_99496}; call(o_99487, undefined, t235817, uint32_t(1)); })) - 0.7));
}
// lean2 137714
Value w16788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100072 = c[0]; Value y_100073 = c[1]; 
return (equal(get(s2_100072, NM(83), SITE(147759)), TX(1084)) ? ({ Value t236621 = get(s2_100072, NM(129), SITE(147741)); add(t236621, Value(({ Value t236620 = ({ const Value t236616[] = {Value(({ double t236617 = (num(y_100073) - num(get(s2_100072, NM(368), SITE(147742)))); (t236617 / num(get(s2_100072, NM(140), SITE(147743)))); }))}; call(G.clamp4_264, undefined, t236616, uint32_t(1)); }); (num(t236620) * num(({ const Value t236618[] = {Value((({ Value t236619 = get(s2_100072, NM(4), SITE(147744)); (num(t236619) - num(get(s2_100072, NM(13), SITE(147745)))); }) / 2.0)), Value(0.0), Value((num(get(s2_100072, NM(1084), SITE(147746))) / 2.0))}; call(G.clamp4_264, undefined, t236618, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t236627 = ({ const Value t236626 = get(s2_100072, NM(491), SITE(147754)); !truthy(t236626) ? t236626 : Value(!equal(get(get(s2_100072, NM(491), SITE(147755)), NM(83), SITE(147756)), TX(143))); }); !truthy(t236627) ? t236627 : Value(less(y_100073, get(get(s2_100072, NM(491), SITE(147757)), NM(368), SITE(147758)), 1)); })) ? ({ Value t236625 = get(s2_100072, NM(129), SITE(147747)); add(t236625, Value((({ Value t236624 = ({ const Value t236622[] = {Value(({ double t236623 = (num(y_100073) - num(get(get(s2_100072, NM(491), SITE(147748)), NM(368), SITE(147749)))); (t236623 / num(get(get(s2_100072, NM(491), SITE(147750)), NM(140), SITE(147751)))); }))}; call(G.clamp4_264, undefined, t236622, uint32_t(1)); }); (num(t236624) * num(get(s2_100072, NM(1084), SITE(147752)))); }) / 2.0))); }) : get(s2_100072, NM(129), SITE(147753))));
}
// list 139646
Value w16884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_100374 = Value(array()); Value t_100375 = get(self, NM(174), SITE(148230)); Value A3_100376 = get(self, NM(2205), SITE(148231)); Value stands5_100377 = Value(function(w16885, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1915), SITE(148232)))) {
return l_100374;
}
if (truthy(A3_100376)) {
(void)({ const Value t237352 = get(A3_100376, NM(425), SITE(148233)); ({ const Value t237353[] = {Value(function(w16886, "", 2, {A3_100376, l_100374, self}, 2))}; invoke(t237352, NM(21), SITE(148234), t237353, uint32_t(1)); }); });
}
for (Walk t237354(get(self, NM(1915), SITE(148235))); t237354.next();) { Value B14_100388 = t237354.now();
if ((!equal(B14_100388, A3_100376) && ({ Value t237358 = get(B14_100388, NM(91), SITE(148236)); !equal(t237358, ({ Value t237356; t237356 = ({ const Value t237357 = A3_100376; if (t237357.none()) goto L237355; get(t237357, NM(91), SITE(148237)); }); L237355: t237356; })); }))) {
(void)({ const Value t237359 = get(B14_100388, NM(425), SITE(148238)); ({ const Value t237360[] = {Value(function(w16887, "", 2, {l_100374, stands5_100377, B14_100388, t_100375, self}, 2))}; invoke(t237359, NM(21), SITE(148239), t237360, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(1145), SITE(148240)), TX(600))) {
{
(void)({ const Value t237361 = l_100374; ({ const Value t237362[] = {made(SHAPE(2303), {TX(1495), Value(31.0), Value(9.4), Value((G.EL_4597 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2304), {TX(969), Value(4.0), Value(24.0), Value((G.ER_4598 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t237361, NM(2), SITE(148241), t237362, uint32_t(2)); }); });
(void)({ const Value t237363 = l_100374; ({ const Value t237364[] = {made(SHAPE(2305), {TX(2679), Value(2.0), Value(1.5), Value((G.EL_4597 - 0.95)), Value(0.34), Value(1.0), TX(1399), Value(1.0)})}; invoke(t237363, NM(2), SITE(148242), t237364, uint32_t(1)); }); });
{ double i_100391 = 0.0;
for (; (i_100391 < 3.0); (i_100391 = (i_100391 + 1.0))) {
(void)({ const Value t237366 = l_100374; ({ const Value t237367[] = {made(SHAPE(2306), {TX(1485), Value((20.0 + i_100391)), ({ Value t237370 = ({ Value t237368 = add(get(self, NM(81), SITE(148243)), Value(2.6)); add(t237368, Value((i_100391 * 0.8))); }); add(t237370, Value((0.3 * std::sin(({ double t237369 = (num(t_100375) * 0.3); (t237369 + i_100391); }))))); }), Value(({ double t237371 = (G.EL_4597 - 0.75); (t237371 - (0.3 * i_100391)); })), Value((truthy(double(i32(i_100391) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t237372[] = {Value(std::sin(({ double t237373 = (num(t_100375) * 1.3); (t237373 + (i_100391 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t237372, uint32_t(3)); })})}; invoke(t237366, NM(2), SITE(148244), t237367, uint32_t(1)); }); });
} }
}
}
return l_100374;
}
// function 141455
Value w16979(const Call& c) { Globals& G = *now_; (void)c;   const double a2_100752 = num(c.fn->held_()[0]);  Value b_100753 = c[0]; 
return Value((((!truthy(get(b_100753, NM(137), SITE(148896))) && less(get(b_100753, NM(693), SITE(148897)), Value(7.0), 1)) && ({ Value t238179 = get(b_100753, NM(103), SITE(148898)); less(t238179, Value(((a2_100752 + G.PIECE_4690) + 130.0)), 0); })) && less(get(b_100753, NM(101), SITE(148899)), Value((a2_100752 - 130.0)), 1)));
}
// foot 141685
Value w17004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100952 = c[0]; Value z_100953 = c[1]; Value side8_100954 = c[2]; Value v_100955 = c[3]; 
Value M7_100956 = ({ const Value t238589 = self; Value t238588 = get(t238589, NM(1854), SITE(149208)); if (t238588.none()) { t238588 = construct(global(NM(653), SITE(149210)), nullptr, uint32_t(0)); set(t238589, NM(1854), t238588, SITE(149209)); } t238588; }); double c2_100957 = std::floor((num(X_100952) / 50.0));
Value l_100958 = ({ const Value t238590 = M7_100956; ({ const Value t238591[] = {Value(c2_100957)}; invoke(t238590, NM(75), SITE(149211), t238591, uint32_t(1)); }); }); Value b_100959 = null;
if (!truthy(l_100958)) {
{
if (less(get(M7_100956, NM(111), SITE(149212)), Value(400.0), 1)) {
(void)({ const Value t238592 = M7_100956; invoke(t238592, NM(478), SITE(149213), nullptr, uint32_t(0)); });
}
(void)({ const Value t238593 = M7_100956; ({ const Value t238594[] = {Value(c2_100957), (l_100958 = ({ const Value t238597 = ({ const Value t238595 = get(self, NM(4), SITE(149214)); ({ const Value t238596[] = {Value((num(X_100952) - 800.0)), add(X_100952, Value(800.0)), TX(592)}; invoke(t238595, NM(100), SITE(149215), t238596, uint32_t(3)); }); }); ({ const Value t238598[] = {Value(function(w17005, "", 1, {}, 2))}; invoke(t238597, NM(70), SITE(149216), t238598, uint32_t(1)); }); }))}; invoke(t238593, NM(76), SITE(149217), t238594, uint32_t(2)); }); });
}
}
for (Walk t238599(l_100958); t238599.next();) { Value q2_100961 = t238599.now();
if (((((!truthy(get(q2_100961, NM(137), SITE(149218))) && less(get(q2_100961, NM(693), SITE(149219)), Value(14.0), 1)) && less(X_100952, Value((num(get(q2_100961, NM(103), SITE(149220))) - 170.0)), 1)) && less(X_100952, add(get(q2_100961, NM(101), SITE(149221)), Value(170.0)), 0)) && (!truthy(b_100959) || ({ Value t238600 = get(q2_100961, NM(693), SITE(149222)); less(t238600, get(b_100959, NM(693), SITE(149223)), 1); })))) {
(void)(b_100959 = q2_100961);
}
}
if ((!truthy(b_100959) || less(v_100955, Value((0.4 * num(get(b_100959, NM(693), SITE(149224))))), 0))) {
return Value(0.0);
}
(void)({ const Value t238601 = get(self, NM(104), SITE(149225)); ({ const Value t238602[] = {b_100959, X_100952, z_100953, side8_100954}; invoke(t238601, NM(3271), SITE(149226), t238602, uint32_t(4)); }); });
return get(get(self, NM(104), SITE(149227)), NM(3269), SITE(149228));
}
// function 141813
Value w17034(const Call& c) { (void)c;     Value i_101123 = c[0]; 
return Value(equal(get(i_101123, NM(83), SITE(149776)), TX(587)));
}
// key7 141916
Value f17048(Value s2_101207, Value fine2_101062, Value D11_101061, Value side8_101130) { 
return ({ Value t239376 = add(add(add((truthy(fine2_101062) ? lengthOf(D11_101061, SITE(149932)) : TX(2289)), TX(1)), side8_101130), TX(115)); add(t239376, Value(Jround((num(s2_101207) * 10.0)))); });
}
// w 142510
double f17163(Value X_101732, Value q2_101726) { Globals& G = *now_; 
return ({ Value t240177 = get(G.BAY2_1500, NM(62), SITE(150596)); (num(t240177) * ({ Value t240176 = ({ const Value t240172[] = {X_101732, get(q2_101726, NM(60), SITE(150597)), ({ Value t240173 = get(q2_101726, NM(60), SITE(150598)); add(t240173, get(G.BAY2_1500, NM(563), SITE(150599))); })}; call(G.ease_267, undefined, t240172, uint32_t(3)); }); Jmin(num(t240176), (1.0 - num(({ const Value t240174[] = {X_101732, Value(({ Value t240175 = get(q2_101726, NM(129), SITE(150600)); (num(t240175) - num(get(G.BAY2_1500, NM(563), SITE(150601)))); })), get(q2_101726, NM(129), SITE(150602))}; call(G.ease_267, undefined, t240174, uint32_t(3)); })))); })); });
}
// move 143742
Value w17305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102721 = c[0]; Value ds_102722 = c[1]; Value dt_102723 = c[2]; Value a2_102724 = c[3]; 
double z_102725 = Jmax(600.0, (num(get(e_102721, NM(522), SITE(153026))) - num(ds_102722))); Value d_102726 = ({ const Value t242367[] = {Value((num(get(e_102721, NM(1510), SITE(153027))) - num(a2_102724)))}; call(G.wrap_4734, undefined, t242367, uint32_t(1)); });
if ((std::fabs(num(d_102726)) < 1.45)) {
(void)({ const Value t242368 = e_102721; const Value t242370 = get(t242368, NM(1510), SITE(153028)); const Value t242371 = add(t242370, Value((num(d_102726) * ((num(get(e_102721, NM(522), SITE(153029))) / z_102725) - 1.0)))); set(t242368, NM(1510), t242371, SITE(153030)); t242371; });
}
(void)({ const Value t242372 = e_102721; const Value t242374 = get(t242372, NM(1510), SITE(153031)); const double t242375 = (num(t242374) - ((num(({ const Value t242379 = ({ Value t242377; t242377 = ({ const Value t242378 = get(self, NM(1377), SITE(153032)); if (t242378.none()) goto L242376; element(t242378, 0.0); }); L242376: t242377; }); truthy(t242379) ? t242379 : Value(0.0); })) * num(dt_102723)) / z_102725)); set(t242372, NM(1510), Value(t242375), SITE(153033)); t242375; });
(void)({ const double t242380 = z_102725; set(e_102721, NM(522), Value(t242380), SITE(153034)); t242380; });
(void)({ const Value t242381 = e_102721; const Value t242383 = get(t242381, NM(103), SITE(153035)); const Value t242384 = add(t242383, ds_102722); set(t242381, NM(103), t242384, SITE(153036)); t242384; });
return undefined;
}
// gone 145683
Value w17443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103281 = c[0]; 
if (truthy(t_103281)) {
(void)({ const Value t243428 = get(self, NM(3569), SITE(153783)); ({ const Value t243429[] = {listed({TX(4127), get(t_103281, NM(80), SITE(153784))})}; invoke(t243428, NM(2), SITE(153785), t243429, uint32_t(1)); }); });
}
return undefined;
}
// stopWay 146219
Value w17493(const Call& c) { (void)c;     Value d_103425 = c[0]; Value chute2_103426 = c[1]; Value t244040 = c[2]; if (t244040.undef()) t244040 = Value(1.0); Value more8_103427 = t244040; Value t244041 = c[3]; if (t244041.undef()) t244041 = Value(1.0); Value hold4_103428 = t244041; 
double v0_103429 = (num(get(d_103425, NM(2023), SITE(154475))) / 3.6); double way4_103430 = (Jmax(5.0, (less(more8_103427, Value(1.03), 1) ? ({ double t244042 = ((num(get(d_103425, NM(2024), SITE(154476))) * num(more8_103427)) - (0.45 * v0_103429)); (t244042 * (0.8 + (0.2 * num(more8_103427)))); }) : (({ double t244043 = (num(get(d_103425, NM(2024), SITE(154477))) - 10.0); (t244043 - ((truthy(chute2_103426) ? 1.2 : 0.4) * v0_103429)); }) / 1.2))) / Jmin(1.0, num(hold4_103428)));
return Value(function(w17494, "", 1, {Value(way4_103430), chute2_103426, Value(v0_103429)}, 2));
}
// look 147475
Value w17600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104118 = c[0]; Value K2_104119 = c[1]; Value L5_104120 = c[2]; Value s2_104121 = c[3]; Value off3_104122 = c[4]; 
Value u_104123 = get(self, NM(3607), SITE(155745)); Value sun_104124 = get(get(K2_104119, NM(544), SITE(155746)), NM(501), SITE(155747)); double up6_104125 = std::sin(num(get(sun_104124, NM(547), SITE(155748)))); Value space2_104126 = ({ const Value t245589 = get(L5_104120, NM(1472), SITE(155749)); truthy(t245589) ? t245589 : Value(0.0); }); Value air_104127 = f851(get(K2_104119, NM(504), SITE(155750)), space2_104126); double k_104128 = (truthy(off3_104122) ? 0.0 : ({ double t245594 = ({ Value t245592 = ({ const Value t245590[] = {Value((0.46 + (0.14 * num(({ const Value t245591[] = {Value(up6_104125), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t245591, uint32_t(3)); }))))), Value(0.9), space2_104126}; call(G.mix3_265, undefined, t245590, uint32_t(3)); }); (num(t245592) * num(get(L5_104120, NM(513), SITE(155751)))); }); (t245594 * num(({ const Value t245593[] = {Value(up6_104125), Value(0.03), Value(0.14)}; call(G.ease_267, undefined, t245593, uint32_t(3)); }))); }));
(void)({ const bool t245595 = (k_104128 > 0.02); set(self, NM(220), Value(t245595), SITE(155752)); t245595; });
(void)({ const Value t245596 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_104123, NM(3605), t245596, SITE(155753)); t245596; });
if (!truthy(get(self, NM(220), SITE(155754)))) {
return undefined;
}
const Value t245597 = self; needObject(t245597); Value gl_104129 = get(t245597, NM(537), SITE(155755)); Value g_104130 = get(gl_104129, NM(127), SITE(155756)); double n3_104131 = ({ double t245598 = G.LONG7_4861; Jmin(t245598, (1.0 / std::tan(Jmax(0.02, num(get(sun_104124, NM(547), SITE(155757))))))); }); Value S44_104132 = listed({Value(((-std::sin(num(get(sun_104124, NM(550), SITE(155758))))) * n3_104131)), Value((std::cos(num(get(sun_104124, NM(550), SITE(155759)))) * n3_104131))}); Value e_104133 = get(A3_104118, NM(287), SITE(155760)); Value T6_104134 = get(A3_104118, NM(1565), SITE(155761)); Value W9_104135 = get(A3_104118, NM(4), SITE(155762));
(void)({ const Value t245599 = S44_104132; set(self, NM(857), t245599, SITE(155763)); t245599; });
Value soft9_104136 = get(gl_104129, NM(295), SITE(155764)); const Value t245600 = listOf((truthy(soft9_104136) ? G.SOFT5_4862 : G.HARD3_4863)); Value near14_104137 = element(t245600, 0.0); Value wide4_104138 = element(t245600, 1.0);
(void)({ const Value t245601 = listed({element(S44_104132, 0.0), element(S44_104132, 1.0), Value((k_104128 * num((truthy(soft9_104136) ? get(air_104127, NM(36), SITE(155765)) : Value(1.0))))), Value((truthy(soft9_104136) ? (num(get(air_104127, NM(452), SITE(155766))) * Jhypot(1.0, n3_104131)) : (truthy(space2_104126) ? 1.0 : 3.0)))}); set(u_104123, NM(3605), t245601, SITE(155767)); t245601; });
(void)({ Value t245603 = get(u_104123, NM(3606), SITE(155769)); ({ const Value t245602 = get(air_104127, NM(191), SITE(155768)); put(t245603, Value(2.0), t245602); t245602; }); });
if (!truthy(get(self, NM(60), SITE(155770)))) {
{
(void)({ const Value t245608 = (truthy(soft9_104136) ? ({ const Value t245604 = gl_104129; ({ const Value t245605[] = {get(near14_104137, NM(126), SITE(155771))}; invoke(t245604, NM(1073), SITE(155772), t245605, uint32_t(1)); }); }) : ({ const Value t245606 = gl_104129; ({ const Value t245607[] = {get(near14_104137, NM(126), SITE(155773))}; invoke(t245606, NM(693), SITE(155774), t245607, uint32_t(1)); }); })); set(self, NM(60), t245608, SITE(155775)); t245608; });
(void)({ const Value t245613 = (truthy(soft9_104136) ? ({ const Value t245609 = gl_104129; ({ const Value t245610[] = {get(wide4_104138, NM(126), SITE(155776))}; invoke(t245609, NM(1073), SITE(155777), t245610, uint32_t(1)); }); }) : ({ const Value t245611 = gl_104129; ({ const Value t245612[] = {get(wide4_104138, NM(126), SITE(155778))}; invoke(t245611, NM(693), SITE(155779), t245612, uint32_t(1)); }); })); set(self, NM(129), t245613, SITE(155780)); t245613; });
}
}
(void)({ const Value t245614 = g_104130; ({ const Value t245615[] = {get(g_104130, NM(1826), SITE(155781))}; invoke(t245614, NM(1984), SITE(155782), t245615, uint32_t(1)); }); });
(void)({ const Value t245616 = g_104130; ({ const Value t245617[] = {get(g_104130, NM(3594), SITE(155783))}; invoke(t245616, NM(1984), SITE(155784), t245617, uint32_t(1)); }); });
(void)({ const Value t245618 = g_104130; ({ const Value t245619[] = {get(g_104130, NM(3608), SITE(155785))}; invoke(t245618, NM(1984), SITE(155786), t245619, uint32_t(1)); }); });
(void)({ const Value t245620 = g_104130; ({ const Value t245621[] = {get(g_104130, NM(3544), SITE(155787))}; invoke(t245620, NM(1984), SITE(155788), t245621, uint32_t(1)); }); });
(void)({ const Value t245622 = g_104130; ({ const Value t245623[] = {get(g_104130, NM(3546), SITE(155789))}; invoke(t245622, NM(1827), SITE(155790), t245623, uint32_t(1)); }); });
(void)({ const Value t245624 = g_104130; ({ const Value t245625[] = {get(g_104130, NM(3609), SITE(155791))}; invoke(t245624, NM(3610), SITE(155792), t245625, uint32_t(1)); }); });
(void)({ const Value t245626 = g_104130; ({ const Value t245627[] = {Value(true)}; invoke(t245626, NM(1828), SITE(155793), t245627, uint32_t(1)); }); });
(void)({ const Value t245628 = g_104130; ({ const Value t245629[] = {Value(1.0)}; invoke(t245628, NM(3611), SITE(155794), t245629, uint32_t(1)); }); });
(void)({ const Value t245630 = g_104130; ({ const Value t245631[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t245630, NM(3612), SITE(155795), t245631, uint32_t(4)); }); });
double y02_104139 = (Jround((num(({ const Value t245632 = W9_104135; ({ const Value t245633[] = {s2_104121}; invoke(t245632, NM(42), SITE(155796), t245633, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t245634(listed({listed({get(self, NM(129), SITE(155797)), wide4_104138, TX(13970)}), listed({get(self, NM(60), SITE(155798)), near14_104137, TX(13971)})})); t245634.next();) { const Value t245635 = listOf(t245634.now()); Value t_104140 = element(t245635, 0.0); Value q2_104141 = element(t245635, 1.0); Value name_104142 = element(t245635, 2.0);
{
Value p_104143 = ({ const Value t245636 = T6_104134; ({ const Value t245637[] = {add(s2_104121, get(q2_104141, NM(656), SITE(155799))), Value(object())}; invoke(t245636, NM(81), SITE(155800), t245637, uint32_t(2)); }); }); double y_104144 = (num(get(p_104143, NM(8), SITE(155801))) - y02_104139); double cell3_104145 = ({ double t245639 = ({ Value t245638 = get(q2_104141, NM(111), SITE(155802)); (num(t245638) / num(get(q2_104141, NM(126), SITE(155803)))); }); (t245639 * (truthy(soft9_104136) ? 16.0 : 1.0)); }); double cx_104146 = (Jround((num(({ Value t245640 = get(p_104143, NM(7), SITE(155804)); add(t245640, Value((num(element(S44_104132, 0.0)) * y_104144))); })) / cell3_104145)) * cell3_104145); double cz_104147 = (Jround((num(({ Value t245641 = get(p_104143, NM(522), SITE(155805)); add(t245641, Value((num(element(S44_104132, 1.0)) * y_104144))); })) / cell3_104145)) * cell3_104145); Value box11_104148 = ({ const Value t245648 = listed({Value((({ double t245644 = (num(({ Value t245643 = element(e_104133, 0.0); add(t245643, Value(({ Value t245642 = element(S44_104132, 0.0); (num(t245642) * (num(element(e_104133, 1.0)) - y02_104139)); }))); })) - cx_104146); (t245644 / num(get(q2_104141, NM(111), SITE(155806)))); }) + 0.5)), Value((({ double t245647 = (num(({ Value t245646 = element(e_104133, 2.0); add(t245646, Value(({ Value t245645 = element(S44_104132, 1.0); (num(t245645) * (num(element(e_104133, 1.0)) - y02_104139)); }))); })) - cz_104147); (t245647 / num(get(q2_104141, NM(111), SITE(155807)))); }) + 0.5)), Value((1.0 / num(get(q2_104141, NM(111), SITE(155808))))), Value((num(element(e_104133, 1.0)) - y02_104139))}); put(u_104123, name_104142, t245648); t245648; });
(void)({ const Value t245649 = gl_104129; ({ const Value t245650[] = {t_104140, Value((equal(name_104142, TX(13971)) ? 6.0 : 7.0))}; invoke(t245649, NM(1137), SITE(155809), t245650, uint32_t(2)); }); });
(void)({ const Value t245651 = g_104130; ({ const Value t245652[] = {get(g_104130, NM(3613), SITE(155810)), null}; invoke(t245651, NM(3614), SITE(155811), t245652, uint32_t(2)); }); });
(void)({ const Value t245653 = g_104130; ({ const Value t245654[] = {get(g_104130, NM(3615), SITE(155812))}; invoke(t245653, NM(3616), SITE(155813), t245654, uint32_t(1)); }); });
(void)({ const Value t245655 = g_104130; ({ const Value t245656[] = {get(g_104130, NM(3541), SITE(155814)), get(t_104140, NM(116), SITE(155815))}; invoke(t245655, NM(3542), SITE(155816), t245656, uint32_t(2)); }); });
(void)({ const Value t245657 = g_104130; ({ const Value t245658[] = {Value(0.0), Value(0.0), get(q2_104141, NM(126), SITE(155817)), get(q2_104141, NM(126), SITE(155818))}; invoke(t245657, NM(3543), SITE(155819), t245658, uint32_t(4)); }); });
(void)({ const Value t245659 = g_104130; ({ const Value t245660[] = {Value(({ Value t245661 = get(g_104130, NM(3617), SITE(155820)); double(i32(num(t245661)) | i32(num((truthy(soft9_104136) ? get(g_104130, NM(3618), SITE(155821)) : Value(0.0))))); }))}; invoke(t245659, NM(478), SITE(155822), t245660, uint32_t(1)); }); });
(void)({ const double t245662 = (num(element(box11_104148, 3.0)) - y_104144); set(self, NM(433), Value(t245662), SITE(155823)); t245662; });
(void)({ Value t245664 = get(u_104123, NM(3606), SITE(155824)); ({ const double t245663 = y_104144; put(t245664, Value((equal(q2_104141, wide4_104138) ? 1.0 : 0.0)), Value(t245663)); t245663; }); });
(void)({ const Value t245665 = self; ({ const Value t245666[] = {A3_104118, s2_104121, box11_104148, Value((num(s2_104121) - 85.0)), add(({ Value t245667 = add(s2_104121, get(q2_104141, NM(656), SITE(155825))); add(t245667, Value((num(get(q2_104141, NM(111), SITE(155826))) * 0.5))); }), Value(30.0)), Value(equal(q2_104141, wide4_104138)), get(q2_104141, NM(162), SITE(155827))}; invoke(t245665, NM(292), SITE(155828), t245666, uint32_t(7)); }); });
if (truthy(soft9_104136)) {
(void)({ const Value t245668 = gl_104129; ({ const Value t245669[] = {t_104140}; invoke(t245668, NM(3400), SITE(155829), t245669, uint32_t(1)); }); });
}
}
}
(void)({ const Value t245670 = g_104130; ({ const Value t245671[] = {get(g_104130, NM(3541), SITE(155830)), null}; invoke(t245670, NM(3542), SITE(155831), t245671, uint32_t(2)); }); });
(void)({ const Value t245672 = g_104130; ({ const Value t245673[] = {null}; invoke(t245672, NM(3547), SITE(155832), t245673, uint32_t(1)); }); });
(void)({ const Value t245674 = gl_104129; ({ const Value t245675[] = {get(self, NM(60), SITE(155833)), Value(6.0)}; invoke(t245674, NM(1137), SITE(155834), t245675, uint32_t(2)); }); });
(void)({ const Value t245676 = gl_104129; ({ const Value t245677[] = {get(self, NM(129), SITE(155835)), Value(7.0)}; invoke(t245676, NM(1137), SITE(155836), t245677, uint32_t(2)); }); });
(void)({ const Value t245678 = g_104130; ({ const Value t245679[] = {get(g_104130, NM(3615), SITE(155837))}; invoke(t245678, NM(3616), SITE(155838), t245679, uint32_t(1)); }); });
return undefined;
}
// lump2 150806
Value w17888(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_105860 = c.fn->held_()[0]; const double cb_105866 = num(c.fn->held_()[1]); const double sb_105867 = num(c.fn->held_()[2]);  Value r4_105891 = c[0]; Value off3_105892 = c[1]; 
double u_105893 = ({ Value t250514 = ({ Value t250513 = get(A3_105860, NM(125), SITE(160136)); add(t250513, Value((cb_105866 * num(r4_105891)))); }); (num(t250514) - (sb_105867 * num(off3_105892))); }); Value w_105894 = ({ Value t250516 = ({ Value t250515 = get(A3_105860, NM(4), SITE(160137)); add(t250515, Value((sb_105867 * num(r4_105891)))); }); add(t250516, Value((cb_105866 * num(off3_105892)))); });
if ((less(({ const Value t250517 = get(self, NM(124), SITE(160138)); ({ const Value t250518[] = {Value(u_105893), w_105894}; invoke(t250517, NM(647), SITE(160139), t250518, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105894, get(get(self, NM(124), SITE(160140)), NM(678), SITE(160141)), 0))) {
(void)({ const Value t250519 = self; ({ const Value t250520[] = {Value(u_105893), w_105894, Value((0.2 + (0.25 * num(({ const Value t250521 = self; invoke(t250521, NM(1134), SITE(160142), nullptr, uint32_t(0)); }))))), Value(0.0)}; invoke(t250519, NM(3738), SITE(160143), t250520, uint32_t(4)); }); });
}
return undefined;
}
// r4 152308
double f17992(Box* q2_106435) { 
(void)(q2_106435->v = Value((std::sin(((num(q2_106435->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_106435->v = Value(({ Value t251567 = q2_106435->v; (num(t251567) - std::floor(num(q2_106435->v))); }))));
}
// see3 152703
Value f18025(double d_106629) { Globals& G = *now_; 
return ({ const Value t252385[] = {Value(d_106629), Value(0.4)}; call(G.turn5_5080, undefined, t252385, uint32_t(2)); });
}
// P15 153954
double f18095(Value q2_107229, Value X_107224, Value k_107222) { 
return (num(X_107224) - (num(q2_107229) * num(k_107222)));
}
// over_ 154397
Value w18125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_107455 = c[0]; Value L5_107456 = c[1]; 
Value m3_107457 = get(self, NM(302), SITE(163827)); Value C7_107458 = get(self, NM(186), SITE(163828)); double x12_107459 = (num(get(C7_107458, NM(85), SITE(163829))) / 2.0); double hc_107460 = (num(get(C7_107458, NM(140), SITE(163830))) * 0.42); double R22_107461 = (({ double t254962 = Jpow(num(get(C7_107458, NM(85), SITE(163831))), 2.0); (t254962 + Jpow(num(get(C7_107458, NM(140), SITE(163832))), 2.0)); }) / 12.0); Value box11_107462 = listed({listed({Value((-x12_107459)), Value(0.25)}), listed({get(C7_107458, NM(148), SITE(163833)), Value(0.0)}), listed({get(C7_107458, NM(149), SITE(163834)), Value(0.0)}), listed({Value(x12_107459), Value(0.3)}), listed({Value(((-x12_107459) * 0.72)), Value((num(get(C7_107458, NM(140), SITE(163835))) * 0.72))}), listed({Value(((-x12_107459) * 0.25)), get(C7_107458, NM(140), SITE(163836))}), listed({Value((x12_107459 * 0.2)), get(C7_107458, NM(140), SITE(163837))}), listed({Value((x12_107459 * 0.8)), Value((num(get(C7_107458, NM(140), SITE(163838))) * 0.62))})}); double S44_107463 = std::sin(num(get(m3_107457, NM(804), SITE(163839)))); double K2_107464 = std::cos(num(get(m3_107457, NM(804), SITE(163840))));
double low9_107465 = 1000000000.0; double at19_107466 = 0.0;
for (Walk t254963(box11_107462); t254963.next();) { const Value t254964 = listOf(t254963.now()); Value a2_107470 = element(t254964, 0.0); Value b_107471 = element(t254964, 1.0);
{
double y_107472 = ({ double t254965 = (num(a2_107470) * S44_107463); (t254965 + (num(b_107471) * K2_107464)); });
if ((y_107472 < low9_107465)) {
{
(void)(low9_107465 = y_107472);
(void)(at19_107466 = ({ double t254966 = (num(a2_107470) * K2_107464); (t254966 - (num(b_107471) * S44_107463)); }));
}
}
}
}
double cx_107467 = ((-hc_107460) * S44_107463); double d_107468 = (cx_107467 - at19_107466); Value was_107469 = get(self, NM(191), SITE(163841));
(void)({ const double t254967 = (-low9_107465); set(self, NM(893), Value(t254967), SITE(163842)); t254967; });
(void)({ const Value t254968 = m3_107457; const Value t254970 = get(t254968, NM(3834), SITE(163843)); const Value t254971 = add(t254970, Value(((((-G.G17_5105) * d_107468) / ((R22_107461 + (d_107468 * d_107468)) + ((hc_107460 * hc_107460) * 0.5))) * num(h4_107455)))); set(t254968, NM(3834), t254971, SITE(163844)); t254971; });
if ((!truthy(get(self, NM(1004), SITE(163845))) && less(get(m3_107457, NM(804), SITE(163846)), Value(1.35), 0))) {
(void)({ const Value t254972 = m3_107457; const Value t254974 = get(t254972, NM(3834), SITE(163847)); const Value t254975 = add(t254974, Value((6.5 * num(h4_107455)))); set(t254972, NM(3834), t254975, SITE(163848)); t254975; });
}
if ((!equal(was_107469, ({ 0.0; undefined; })) && (std::fabs((at19_107466 - num(was_107469))) > 0.5))) {
{
(void)({ const Value t254976 = m3_107457; const Value t254978 = get(t254976, NM(3834), SITE(163849)); const double t254979 = (num(t254978) * 0.52); set(t254976, NM(3834), Value(t254979), SITE(163850)); t254979; });
if (less(get(m3_107457, NM(804), SITE(163851)), Value(1.2), 1)) {
{
(void)({ const double t254980 = 1.0; set(self, NM(1004), Value(t254980), SITE(163852)); t254980; });
{ double i_107473 = 0.0;
for (; (i_107473 < 6.0); (i_107473 = (i_107473 + 1.0))) {
(void)({ const Value t254982 = L5_107456; ({ const Value t254983[] = {Value(5.0), ({ Value t254984 = get(m3_107457, NM(7), SITE(163853)); add(t254984, Value(at19_107466)); }), Value(0.05), Value((num(get(m3_107457, NM(2877), SITE(163854))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t254982, NM(1028), SITE(163855), t254983, uint32_t(7)); }); });
} }
{ double i_107474 = 0.0;
for (; (i_107474 < 5.0); (i_107474 = (i_107474 + 1.0))) {
(void)({ const Value t254986 = L5_107456; ({ const Value t254987[] = {((i_107474 < 3.0) ? get(G.BIT_4582, NM(3461), SITE(163856)) : get(G.BIT_4582, NM(228), SITE(163857))), ({ Value t254988 = get(m3_107457, NM(7), SITE(163858)); add(t254988, Value(at19_107466)); }), Value(0.3), Value(({ Value t254990 = get(m3_107457, NM(2877), SITE(163859)); (num(t254990) * (0.4 + (0.5 * num(({ const Value t254989[] = {Value(i_107474)}; call(G.rand_5106, undefined, t254989, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t254991[] = {Value((i_107474 + 3.0))}; call(G.rand_5106, undefined, t254991, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t254992[] = {Value(i_107474)}; call(G.rand_5106, undefined, t254992, uint32_t(1)); }))))), Value(0.04)}; invoke(t254986, NM(3464), SITE(163860), t254987, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t254993 = at19_107466; set(self, NM(191), Value(t254993), SITE(163861)); t254993; });
(void)({ const Value t254994 = m3_107457; const Value t254996 = get(t254994, NM(804), SITE(163862)); const Value t254997 = add(t254996, Value((num(get(m3_107457, NM(3834), SITE(163863))) * num(h4_107455)))); set(t254994, NM(804), t254997, SITE(163864)); t254997; });
(void)({ const Value t254998 = m3_107457; const Value t255000 = get(t254998, NM(3834), SITE(163865)); const double t255001 = (num(t255000) * (1.0 - (0.6 * num(h4_107455)))); set(t254998, NM(3834), Value(t255001), SITE(163866)); t255001; });
(void)({ const double t255004 = Jmax(0.0, ({ Value t255003 = get(m3_107457, NM(2877), SITE(163867)); (num(t255003) - (({ double t255002 = (truthy(get(self, NM(1004), SITE(163868))) ? 0.42 : 0.05); (t255002 * G.G17_5105); }) * num(h4_107455))); })); set(m3_107457, NM(2877), Value(t255004), SITE(163869)); t255004; });
(void)({ const Value t255005 = m3_107457; const Value t255007 = get(t255005, NM(7), SITE(163870)); const Value t255008 = add(t255007, Value((num(get(m3_107457, NM(2877), SITE(163871))) * num(h4_107455)))); set(t255005, NM(7), t255008, SITE(163872)); t255008; });
return undefined;
}
// speaks 155169
Value w18194(const Call& c) { (void)c;      
Value c2_107940 = ({ const Value t256107 = global(NM(5), SITE(164917)); ({ const Value t256108[] = {TX(14087)}; invoke(t256107, NM(2586), SITE(164918), t256108, uint32_t(1)); }); });
return Value((!truthy(get(c2_107940, NM(1167), SITE(164919))) && !!truthy(get(c2_107940, NM(109), SITE(164920)))));
}
// clamp23 155173
Value w18195(const Call& c) { (void)c;     Value x_107941 = c[0]; Value t256109 = c[1]; if (t256109.undef()) t256109 = Value(0.0); Value a2_107942 = t256109; Value t256110 = c[2]; if (t256110.undef()) t256110 = Value(1.0); Value b_107943 = t256110; 
return (less(x_107941, a2_107942, 0) ? a2_107942 : (less(x_107941, b_107943, 1) ? b_107943 : x_107941));
}
// three 155220
Value w18204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t256142; t256142 = ({ const Value t256143 = get(self, NM(3865), SITE(164954)); if (t256143.none()) goto L256141; get(t256143, NM(1850), SITE(164955)); }); L256141: t256142; })));
}
// waits 155223
Value w18205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t256145; t256145 = ({ const Value t256146 = get(self, NM(3865), SITE(164956)); if (t256146.none()) goto L256144; get(t256146, NM(2603), SITE(164957)); }); L256144: t256145; }))) {
return made(SHAPE(2488), {get(get(self, NM(3865), SITE(164958)), NM(2603), SITE(164959))});
}
return ((!truthy(get(self, NM(1850), SITE(164963))) || !truthy(get(self, NM(2399), SITE(164964)))) ? null : (truthy(get(self, NM(1603), SITE(164962))) ? ({ const Value t256147 = get(self, NM(1603), SITE(164960)); invoke(t256147, NM(1721), SITE(164961), nullptr, uint32_t(0)); }) : made(SHAPE(2384), {G.START_252})));
}
// map 155335
Value w18219(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof6_108030 = c.fn->held_()[0]; const bool over25_108026 = truthy(c.fn->held_()[1]); const double mapH_108027 = num(c.fn->held_()[2]); const Value h4_108018 = c.fn->held_()[3]; const double crown3_108031 = num(c.fn->held_()[4]); const Value menu_108028 = c.fn->held_()[5]; const Value wide4_108024 = c.fn->held_()[6]; const Value t_108013 = c.fn->held_()[7]; const Value x_108016 = c.fn->held_()[8]; const Value w_108017 = c.fn->held_()[9]; const Value f3_108023 = c.fn->held_()[10]; const Value rival_108014 = c.fn->held_()[11]; const Value end2_108021 = c.fn->held_()[12]; const Value FIN_108020 = c.fn->held_()[13]; const Value side8_108032 = c.fn->held_()[14];   
Value B14_108070 = get(get(global(NM(5), SITE(165560)), NM(6), SITE(165561)), NM(18), SITE(165562)); Value tight2_108071 = ({ const Value t256683 = ({ const Value t256682 = ({ const Value t256681 = ({ const Value t256677 = roof6_108030; truthy(t256677) ? t256677 : Value(((over25_108026 && (mapH_108027 > 0.0)) && equal(({ Value t256674; t256674 = get(({ const Value t256675 = self; const Value t256676 = get(t256675, NM(3871), SITE(165563)); if (t256676.none()) goto L256673; call(t256676, t256675, nullptr, uint32_t(0)); }), NM(1464), SITE(165564)); L256673: t256674; }), Value(1.0)))); }); !truthy(t256681) ? t256681 : Value(!!truthy(({ Value t256679; t256679 = ({ const Value t256680 = get(self, NM(1603), SITE(165565)); if (t256680.none()) goto L256678; get(t256680, NM(2641), SITE(165566)); }); L256678: t256679; }))); }); !truthy(t256682) ? t256682 : Value(((num(get(get(self, NM(1603), SITE(165567)), NM(506), SITE(165568))) * num(h4_108018)) < ((crown3_108031 + mapH_108027) + 40.0))); }); set(self, NM(2059), t256683, SITE(165569)); t256683; });
if (!equal(({ const Value t256684 = B14_108070; ({ const Value t256685[] = {TX(4805)}; invoke(t256684, NM(2097), SITE(165570), t256685, uint32_t(1)); }); }), tight2_108071)) {
(void)({ const Value t256686 = B14_108070; ({ const Value t256687[] = {TX(4805), Value(!!truthy(tight2_108071))}; invoke(t256686, NM(19), SITE(165571), t256687, uint32_t(2)); }); });
}
if (truthy(({ const Value t256702 = roof6_108030; !truthy(t256702) ? t256702 : ({ const Value t256701 = ({ const Value t256692 = ({ const Value t256688 = B14_108070; ({ const Value t256689[] = {TX(5354)}; invoke(t256688, NM(2097), SITE(165572), t256689, uint32_t(1)); }); }); truthy(t256692) ? t256692 : ({ const Value t256690 = B14_108070; ({ const Value t256691[] = {TX(14091)}; invoke(t256690, NM(2097), SITE(165573), t256691, uint32_t(1)); }); }); }); truthy(t256701) ? t256701 : ({ const bool t256700 = !truthy(({ const Value t256693 = B14_108070; ({ const Value t256694[] = {TX(5196)}; invoke(t256693, NM(2097), SITE(165574), t256694, uint32_t(1)); }); })); !t256700 ? Value(t256700) : ({ const bool t256699 = !truthy(({ const Value t256695 = B14_108070; ({ const Value t256696[] = {TX(5050)}; invoke(t256695, NM(2097), SITE(165575), t256696, uint32_t(1)); }); })); t256699 ? Value(t256699) : ({ const Value t256697 = B14_108070; ({ const Value t256698[] = {TX(5049)}; invoke(t256697, NM(2097), SITE(165576), t256698, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t256709 = ({ const bool t256704 = !truthy(menu_108028); !t256704 ? Value(t256704) : ({ const Value t256703[] = {TX(3298)}; call(G.shows_81, undefined, t256703, uint32_t(1)); }); }); !truthy(t256709) ? t256709 : Value(!truthy(({ const Value t256708 = ({ const bool t256707 = (!truthy(wide4_108024) && !less(get(t_108013, NM(1913), SITE(165577)), Value(0.0), 1)); !t256707 ? Value(t256707) : ({ const Value t256705 = get(get(global(NM(5), SITE(165578)), NM(6), SITE(165579)), NM(18), SITE(165580)); ({ const Value t256706[] = {TX(5117)}; invoke(t256705, NM(2097), SITE(165581), t256706, uint32_t(1)); }); }); }); !truthy(t256708) ? t256708 : call(G.speaks_5122, undefined, nullptr, uint32_t(0)); }))); }))) {
{
(void)({ const Value t256710 = x_108016; invoke(t256710, NM(35), SITE(165582), nullptr, uint32_t(0)); });
double l_108073 = (truthy(wide4_108024) ? (num(w_108017) * 0.15) : (truthy(tight2_108071) ? 190.0 : ({ double t256711 = (num(get(f3_108023, NM(117), SITE(165583))) - 6.0); (t256711 + (truthy(roof6_108030) ? 42.0 : 0.0)); }))); double r4_108074 = (truthy(wide4_108024) ? ({ double t256715 = (num(w_108017) * 0.215); Jmax(t256715, num(add(({ double t256714 = (num(w_108017) - num(get(f3_108023, NM(359), SITE(165584)))); add(Value(t256714), ({ const Value t256712 = self; ({ const Value t256713[] = {x_108016, rival_108014}; invoke(t256712, NM(2253), SITE(165585), t256713, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t256716 = (num(get(f3_108023, NM(61), SITE(165586))) - 6.0); (t256716 + (truthy(roof6_108030) ? 42.0 : 0.0)); }));
(void)({ const Value t256717 = x_108016; ({ const Value t256718[] = {Value(l_108073), Value((crown3_108031 + (over25_108026 ? 4.0 : 0.0)))}; invoke(t256717, NM(187), SITE(165587), t256718, uint32_t(2)); }); });
if (truthy(tight2_108071)) {
{
(void)({ const Value t256719 = TX(14092); set(x_108016, NM(27), t256719, SITE(165588)); t256719; });
(void)({ const Value t256720 = x_108016; invoke(t256720, NM(119), SITE(165589), nullptr, uint32_t(0)); });
(void)({ const Value t256721 = x_108016; ({ const Value t256722[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_108017) - l_108073) - r4_108074) + 4.0)), Value(36.0), Value(7.0)}; invoke(t256721, NM(1634), SITE(165590), t256722, uint32_t(5)); }); });
(void)({ const Value t256723 = x_108016; invoke(t256723, NM(204), SITE(165591), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t256724 = self; ({ const Value t256725[] = {x_108016, Value(((num(w_108017) - l_108073) - r4_108074)), Value((truthy(wide4_108024) ? 42.0 : mapH_108027)), end2_108021, FIN_108020, t_108013, rival_108014, ({ const Value t256726 = wide4_108024; truthy(t256726) ? t256726 : Value(over25_108026); }), tight2_108071}; invoke(t256724, NM(16), SITE(165592), t256725, uint32_t(9)); }); });
(void)({ const Value t256727 = x_108016; invoke(t256727, NM(40), SITE(165593), nullptr, uint32_t(0)); });
}
}
double down5_108072 = (less(w_108017, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t256743 = G.HUD_71; ({ const double t256742 = (truthy(({ const Value t256741 = ({ const Value t256736 = ({ const Value t256735 = ({ const Value t256734 = wide4_108024; !truthy(t256734) ? t256734 : Value(!truthy(get(f3_108023, NM(260), SITE(165601)))); }); !truthy(t256735) ? t256735 : Value(!!truthy(get(self, NM(1850), SITE(165602)))); }); !truthy(t256736) ? t256736 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t256741) ? t256741 : Value(equal(({ Value t256738; t256738 = get(({ const Value t256739 = self; const Value t256740 = get(t256739, NM(3871), SITE(165603)); if (t256740.none()) goto L256737; call(t256740, t256739, nullptr, uint32_t(0)); }), NM(1464), SITE(165604)); L256737: t256738; }), Value(0.0))); })) ? Jround(({ double t256733 = (num(w_108017) * (truthy(({ const Value t256731 = get(get(global(NM(5), SITE(165596)), NM(6), SITE(165597)), NM(18), SITE(165598)); ({ const Value t256732[] = {TX(5119)}; invoke(t256731, NM(2097), SITE(165599), t256732, uint32_t(1)); }); })) ? (less(w_108017, Value(700.0), 0) ? 0.318 : 0.352) : (truthy(({ const bool t256730 = less(w_108017, Value(700.0), 0); !t256730 ? Value(t256730) : ({ const Value t256728 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t256729[] = {get(self, NM(532), SITE(165594))}; invoke(t256728, NM(443), SITE(165595), t256729, uint32_t(1)); }); }); })) ? 0.47 : 0.386))); (t256733 - num(get(f3_108023, NM(3874), SITE(165600)))); })) : 0.0); set(t256743, NM(452), Value(t256742), SITE(165605)); t256742; }); });
(void)({ Value t256749 = G.HUD_71; ({ const Value t256748 = ({ const bool t256747 = less(get(G.HUD_71, NM(452), SITE(165606)), Value(0.0), 1); t256747 ? Value(t256747) : ({ const Value t256746 = ({ const Value t256745 = ({ const Value t256744 = wide4_108024; !truthy(t256744) ? t256744 : Value(!truthy(get(f3_108023, NM(260), SITE(165607)))); }); !truthy(t256745) ? t256745 : Value(!truthy(get(self, NM(1850), SITE(165608)))); }); !truthy(t256746) ? t256746 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); }); set(t256749, NM(2467), t256748, SITE(165609)); t256748; }); });
(void)({ Value t256751 = G.HUD_71; ({ const Value t256750 = get(G.HUD_71, NM(452), SITE(165610)); set(t256751, NM(647), t256750, SITE(165611)); t256750; }); });
if (truthy(({ const Value t256753 = ({ const Value t256752 = get(G.HUD_71, NM(2467), SITE(165612)); !truthy(t256752) ? t256752 : Value(less(get(G.HUD_71, NM(474), SITE(165613)), Value(3.0), 0)); }); !truthy(t256753) ? t256753 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value q2_108075 = listed({listed({TX(5453), get(t_108013, NM(2001), SITE(165614))}), listed({TX(5454), get(t_108013, NM(2008), SITE(165615))})}); double y_108076 = ({ double t256754 = (num(h4_108018) - num(get(f3_108023, NM(3875), SITE(165616)))); (t256754 - (truthy(side8_108032) ? (down5_108072 + 62.0) : 34.0)); }); Value l_108077 = (truthy(side8_108032) ? Value(({ double t256755 = (num(w_108017) - num(get(f3_108023, NM(61), SITE(165617)))); (t256755 - G.BIG_65); })) : get(f3_108023, NM(117), SITE(165618)));
(void)({ const Value t256756 = x_108016; invoke(t256756, NM(35), SITE(165619), nullptr, uint32_t(0)); });
(void)({ const Value t256757 = TX(2072); set(x_108016, NM(37), t256757, SITE(165620)); t256757; });
(void)({ const double t256758 = 4.0; set(x_108016, NM(25), Value(t256758), SITE(165621)); t256758; });
for (Walk t256759(({ const Value t256762 = q2_108075; invoke(t256762, NM(71), SITE(165622), nullptr, uint32_t(0)); })); t256759.next();) { const Value t256760 = listOf(t256759.now()); Value i_108078 = element(t256760, 0.0); const Value t256761 = listOf(element(t256760, 1.0)); Value n3_108079 = element(t256761, 0.0); Value v_108080 = element(t256761, 1.0);
if (less(v_108080, Value(99.5), 0)) {
(void)({ const Value t256763 = self; ({ const Value t256764[] = {x_108016, n3_108079, ({ Value t256765 = add(l_108077, Value(2.0)); add(t256765, Value((num(i_108078) * 36.0))); }), Value(y_108076), Value(28.0), v_108080}; invoke(t256763, NM(785), SITE(165623), t256764, uint32_t(6)); }); });
}
}
(void)({ const Value t256766 = x_108016; invoke(t256766, NM(40), SITE(165624), nullptr, uint32_t(0)); });
}
}
{
Value hid_108081 = ({ const Value t256774 = ({ const Value t256767 = get(get(global(NM(5), SITE(165625)), NM(6), SITE(165626)), NM(18), SITE(165627)); ({ const Value t256768[] = {TX(5117)}; invoke(t256767, NM(2097), SITE(165628), t256768, uint32_t(1)); }); }); !truthy(t256774) ? t256774 : Value(!!truthy(({ Value t256770; t256770 = ({ const Value t256771 = get(self, NM(1603), SITE(165629)); if (t256771.none()) goto L256769; ({ const Value t256772[] = {get(f3_108023, NM(117), SITE(165630)), Value(((num(h4_108018) - num(get(f3_108023, NM(3875), SITE(165631)))) - 2.0)), Value((num(({ Value t256773 = get(f3_108023, NM(117), SITE(165632)); add(t256773, Value(G.BIG_65)); })) - 4.0)), Value(((num(h4_108018) - num(get(f3_108023, NM(3875), SITE(165633)))) + 30.0))}; invoke(t256771, NM(176), SITE(165634), t256772, uint32_t(4)); }); }); L256769: t256770; }))); });
if (truthy(({ const Value t256776 = ({ const Value t256775 = wide4_108024; !truthy(t256775) ? t256775 : Value(less(get(G.HUD_71, NM(474), SITE(165635)), Value(3.0), 0)); }); !truthy(t256776) ? t256776 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value own9_108082 = ({ const Value t256779 = hid_108081; !truthy(t256779) ? t256779 : ({ const Value t256777 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t256778[] = {get(self, NM(532), SITE(165636))}; invoke(t256777, NM(443), SITE(165637), t256778, uint32_t(1)); }); }); }); Value l_108083 = (truthy(hid_108081) ? add(({ const Value t256780 = get(self, NM(1603), SITE(165638)); ({ const Value t256781[] = {get(f3_108023, NM(117), SITE(165639)), Value(((num(h4_108018) - num(get(f3_108023, NM(3875), SITE(165640)))) - 40.0)), Value((num(w_108017) - num(get(f3_108023, NM(61), SITE(165641))))), Value(((num(h4_108018) - num(get(f3_108023, NM(3875), SITE(165642)))) - 2.0))}; invoke(t256780, NM(710), SITE(165643), t256781, uint32_t(4)); }); }), Value(10.0)) : (truthy(side8_108032) ? Value(({ double t256782 = (num(w_108017) - num(get(f3_108023, NM(61), SITE(165644)))); (t256782 - G.BIG_65); })) : get(f3_108023, NM(117), SITE(165645)))); double y_108084 = ({ double t256783 = (num(h4_108018) - num(get(f3_108023, NM(3875), SITE(165646)))); (t256783 + (truthy(hid_108081) ? (-8.0) : (truthy(side8_108032) ? (-down5_108072) : 28.0))); });
(void)({ const double t256790 = ({ double t256789 = ((num(h4_108018) - num(get(f3_108023, NM(3875), SITE(165647)))) - y_108084); (t256789 + (truthy(({ const Value t256788 = get(G.HUD_71, NM(2467), SITE(165655)); !truthy(t256788) ? t256788 : Value((less(get(t_108013, NM(2001), SITE(165656)), Value(99.5), 0) || less(get(t_108013, NM(2008), SITE(165657)), Value(99.5), 0))); })) ? 94.0 : (truthy(({ const Value t256787 = ({ const bool t256784 = !truthy(get(G.HUD_71, NM(474), SITE(165650))); !t256784 ? Value(t256784) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t256787) ? t256787 : Value(!truthy(({ const Value t256785 = get(get(global(NM(5), SITE(165651)), NM(6), SITE(165652)), NM(18), SITE(165653)); ({ const Value t256786[] = {TX(5117)}; invoke(t256785, NM(2097), SITE(165654), t256786, uint32_t(1)); }); }))); })) ? ((less(get(t_108013, NM(2001), SITE(165648)), Value(99.5), 0) || less(get(t_108013, NM(2008), SITE(165649)), Value(99.5), 0)) ? 122.0 : 80.0) : (truthy(side8_108032) ? 38.0 : 34.0)))); }); set(self, NM(226), Value(t256790), SITE(165658)); t256790; });
if (!truthy(own9_108082)) {
(void)({ double t256794 = Jround(({ double t256792 = std::fabs(num(({ const Value t256791 = get(t_108013, NM(1992), SITE(165659)); truthy(t256791) ? t256791 : Value(0.0); }))); (t256792 * num(get(G.U_21, NM(152), SITE(165660)))); })); Value t256795 = get(G.U_21, NM(126), SITE(165661)); f6(x_108016, t_108013, t256794, t256795, l_108083, y_108084, Value((less(get(t_108013, NM(2631), SITE(165662)), Value(0.0), 1) && ({ Value t256793 = get(t_108013, NM(0), SITE(165663)); less(t256793, Value((num(get(t_108013, NM(2631), SITE(165664))) * 0.985)), 1); }))), MISSING); });
}
if (truthy(get(self, NM(1146), SITE(165665)))) {
{
Value M7_108085 = ({ const Value t256799 = ({ const Value t256796[] = {get(self, NM(1146), SITE(165666)), t_108013, ({ const Value t256798 = self; Value t256797 = get(t256798, NM(757), SITE(165667)); if (!truthy(t256797)) { t256797 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t256798, NM(757), t256797, SITE(165668)); } t256797; })}; call(G.raced_94, undefined, t256796, uint32_t(3)); }); ({ const Value t256800[] = {Value(function(w18220, "", 3, {}, 2))}; invoke(t256799, NM(70), SITE(165669), t256800, uint32_t(1)); }); }); Value fuel2_108086 = (truthy(({ const Value t256807 = side8_108032; !truthy(t256807) ? t256807 : Value(equal(({ Value t256803; t256803 = ({ const Value t256806 = ({ const Value t256804 = M7_108085; ({ const Value t256805[] = {Value((-1.0))}; invoke(t256804, NM(81), SITE(165671), t256805, uint32_t(1)); }); }); if (t256806.none()) goto L256802; element(t256806, 0.0); }); L256802: t256803; }), TX(5198))); })) ? ({ const Value t256801 = M7_108085; invoke(t256801, NM(79), SITE(165670), nullptr, uint32_t(0)); }) : null); double cw_108087 = 56.0; double e_108088 = (num(w_108017) - num(get(f3_108023, NM(61), SITE(165672)))); Value l0_108089 = (truthy(side8_108032) ? Value((num(w_108017) * 0.614)) : (truthy(own9_108082) ? add(({ const Value t256808 = get(self, NM(1603), SITE(165673)); ({ const Value t256809[] = {get(f3_108023, NM(117), SITE(165674)), Value((y_108084 - 30.0)), Value(e_108088), Value((y_108084 + 2.0))}; invoke(t256808, NM(710), SITE(165675), t256809, uint32_t(4)); }); }), Value(8.0)) : add(add(l_108083, Value(G.BIG_65)), Value(10.0))));
while (truthy(({ const Value t256810 = lengthOf(M7_108085, SITE(165676)); !truthy(t256810) ? t256810 : Value(less(Value(((e_108088 + 10.0) - (num(lengthOf(M7_108085, SITE(165677))) * cw_108087))), l0_108089, 0)); }))) {
(void)({ const Value t256811 = M7_108085; ({ const Value t256812[] = {Value(((less(lengthOf(M7_108085, SITE(165680)), Value(1.0), 1) && equal(element(({ const Value t256813 = M7_108085; ({ const Value t256814[] = {Value((-1.0))}; invoke(t256813, NM(81), SITE(165681), t256814, uint32_t(1)); }); }), 0.0), TX(5198))) ? (num(lengthOf(M7_108085, SITE(165678))) - 2.0) : (num(lengthOf(M7_108085, SITE(165679))) - 1.0))), Value(1.0)}; invoke(t256811, NM(540), SITE(165682), t256812, uint32_t(2)); }); });
}
if (truthy(({ const Value t256815 = lengthOf(M7_108085, SITE(165683)); truthy(t256815) ? t256815 : fuel2_108086; }))) {
{
(void)({ const Value t256816 = x_108016; invoke(t256816, NM(35), SITE(165684), nullptr, uint32_t(0)); });
(void)({ const Value t256817 = TX(2072); set(x_108016, NM(37), t256817, SITE(165685)); t256817; });
(void)({ const double t256818 = 5.0; set(x_108016, NM(25), Value(t256818), SITE(165686)); t256818; });
(void)({ const Value t256819 = M7_108085; ({ const Value t256820[] = {Value(function(w18221, "", 2, {x_108016, Value(e_108088), M7_108085, Value(cw_108087), side8_108032, h4_108018, f3_108023, Value(y_108084), own9_108082, self}, 2))}; invoke(t256819, NM(21), SITE(165687), t256820, uint32_t(1)); }); });
if (truthy(({ const Value t256822 = fuel2_108086; !truthy(t256822) ? t256822 : Value(({ double t256821 = (num(l_108083) - 58.0); (t256821 > (num(l0_108089) - 12.0)); })); }))) {
(void)({ const Value t256823[] = {x_108016, fuel2_108086, Value((num(l_108083) - 58.0)), Value(y_108084), Value(17.5), get(G.C_30, NM(211), SITE(165688))}; call(G.figure_105, undefined, t256823, uint32_t(6)); });
}
(void)({ const Value t256824 = x_108016; invoke(t256824, NM(40), SITE(165689), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
return undefined;
}
// function 155431
Value w18224(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_108058 = c.fn->held_()[0]; const Value x_108016 = c.fn->held_()[1]; const Value plain12_108102 = c.fn->held_()[2]; const Value X_108054 = c.fn->held_()[3]; const Value w_108017 = c.fn->held_()[4]; const Value end2_108021 = c.fn->held_()[5]; const double k_108052 = num(c.fn->held_()[6]); const double m0_108101 = num(c.fn->held_()[7]); const double eye5_108053 = num(c.fn->held_()[8]); const double thin4_108099 = num(c.fn->held_()[9]); const Value smear_108098 = c.fn->held_()[10]; const Value FIN_108020 = c.fn->held_()[11];  Value y_108107 = c[0]; Value l_108108 = c[1]; 
(void)({ const Value t256995 = (truthy(ve_108058) ? ({ const Value t256994[] = {get(get(ve_108058, NM(1204), SITE(165859)), NM(36), SITE(165860)), Value((truthy(l_108108) ? 0.45 : 0.7))}; call(G.css2_2576, undefined, t256994, uint32_t(2)); }) : (truthy(l_108108) ? TX(795) : TX(2926))); set(x_108016, NM(27), t256995, SITE(165861)); t256995; });
if (!truthy(plain12_108102)) {
(void)({ const Value t256996 = x_108016; ({ const Value t256997[] = {Value(Jmax(0.0, f18222(Value((-G.BACK6_5127)), eye5_108053, k_108052))), y_108107, Value(({ double t256998 = Jmin(num(w_108017), f18222(end2_108021, eye5_108053, k_108052)); (t256998 - Jmax(0.0, f18222(Value((-G.BACK6_5127)), eye5_108053, k_108052))); })), Value(1.0)}; invoke(t256996, NM(46), SITE(165862), t256997, uint32_t(4)); }); });
}
if ((((f18222(Value((-7.0)), eye5_108053, k_108052) > 0.0) && !truthy(({ const Value t257005 = ({ Value t257000; t257000 = get(({ const Value t257001 = ve_108058; if (t257001.none()) goto L256999; get(t257001, NM(611), SITE(165863)); }), NM(2020), SITE(165864)); L256999: t257000; }); truthy(t257005) ? t257005 : Value(equal(({ Value t257003; t257003 = get(({ const Value t257004 = ve_108058; if (t257004.none()) goto L257002; get(t257004, NM(611), SITE(165865)); }), NM(2021), SITE(165866)); L257002: t257003; }), Value(0.0))); }))) && !less(({ Value t257007; t257007 = ({ const Value t257009 = ({ const Value t257008 = ve_108058; if (t257008.none()) goto L257006; get(t257008, NM(504), SITE(165867)); }); if (t257009.none()) goto L257006; get(t257009, NM(1393), SITE(165868)); }); L257006: t257007; }), Value(0.15), 1))) {
{
(void)({ const Value t257010 = TX(14098); set(x_108016, NM(27), t257010, SITE(165869)); t257010; });
(void)({ const Value t257011 = x_108016; ({ const Value t257012[] = {Value(f18222(Value((-13.0)), eye5_108053, k_108052)), add(y_108107, Value(1.0)), Value((6.0 * k_108052)), Value(3.0)}; invoke(t257011, NM(46), SITE(165870), t257012, uint32_t(4)); }); });
{ double q2_108109 = 0.0;
for (; (q2_108109 < 4.0); (q2_108109 = (q2_108109 + 1.0))) {
{
(void)({ const Value t257014 = TX(14099); set(x_108016, NM(27), t257014, SITE(165871)); t257014; });
(void)({ const Value t257015 = x_108016; ({ const Value t257016[] = {Value(f18222(Value(((-12.6) + (q2_108109 * 1.5))), eye5_108053, k_108052)), add(y_108107, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_108109) & i32(1.0)))) * k_108052)), Value(1.0)}; invoke(t257015, NM(46), SITE(165872), t257016, uint32_t(4)); }); });
}
} }
}
}
{ double m3_108110 = m0_108101;
for (; ({ double t257018 = m3_108110; (t257018 < ((eye5_108053 + (num(w_108017) / k_108052)) + 5.0)); }); (void)(m3_108110 = (m3_108110 + 5.0))) {
if ((({ double t257019 = m3_108110; (t257019 >= (-G.BACK6_5127)); }) && less(Value(m3_108110), end2_108021, 2))) {
{
bool big4_108111 = (Jmod(m3_108110, 20.0) == 0.0);
(void)({ const Value t257021 = (truthy(ve_108058) ? ({ const Value t257020[] = {get(get(ve_108058, NM(1204), SITE(165873)), NM(36), SITE(165874)), Value((big4_108111 ? 0.9 : 0.4))}; call(G.css2_2576, undefined, t257020, uint32_t(2)); }) : (big4_108111 ? TX(2774) : TX(795))); set(x_108016, NM(27), t257021, SITE(165875)); t257021; });
(void)({ const double t257022 = thin4_108099; set(x_108016, NM(30), Value(t257022), SITE(165876)); t257022; });
if (!truthy(plain12_108102)) {
(void)({ const Value t257023 = x_108016; ({ const Value t257024[] = {Value(({ double t257025 = f18222(Value(m3_108110), eye5_108053, k_108052); (t257025 - (num(smear_108098) / 2.0)); })), add(y_108107, Value(1.0)), add(Value(1.0), smear_108098), Value((big4_108111 ? 7.0 : 4.0))}; invoke(t257023, NM(46), SITE(165877), t257024, uint32_t(4)); }); });
}
(void)({ const double t257026 = 1.0; set(x_108016, NM(30), Value(t257026), SITE(165878)); t257026; });
if (truthy(({ const bool t257028 = (((big4_108111 && (Jmod(m3_108110, 100.0) == 0.0)) && (m3_108110 > 0.0)) && ({ double t257027 = m3_108110; (t257027 < (num(FIN_108020) - 4.0)); })); !t257028 ? Value(t257028) : l_108108; }))) {
{
(void)({ const Value t257030 = ({ const Value t257029[] = {Value(11.0)}; call(G.F_31, undefined, t257029, uint32_t(1)); }); set(x_108016, NM(26), t257030, SITE(165879)); t257030; });
if (truthy(ve_108058)) {
(void)({ const Value t257031 = ve_108058; ({ const Value t257032[] = {x_108016, add(Value(m3_108110), TX(1966)), Value((f18222(Value(m3_108110), eye5_108053, k_108052) + 4.0)), Value((num(y_108107) - 4.0)), get(G.C_30, NM(211), SITE(165880))}; invoke(t257031, NM(39), SITE(165881), t257032, uint32_t(5)); }); });
} else {
{
(void)({ const Value t257033 = get(G.C_30, NM(215), SITE(165882)); set(x_108016, NM(27), t257033, SITE(165883)); t257033; });
(void)({ const Value t257034 = x_108016; ({ const Value t257035[] = {add(Value(m3_108110), TX(1966)), Value((f18222(Value(m3_108110), eye5_108053, k_108052) + 4.0)), Value((num(y_108107) - 4.0))}; invoke(t257034, NM(33), SITE(165884), t257035, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// function 155750
Value w18238(const Call& c) { (void)c;   const Value air_108214 = c.fn->held_()[0]; const Value x_108207 = c.fn->held_()[1]; const Value FIN_108211 = c.fn->held_()[2]; const Value end2_108210 = c.fn->held_()[3]; const double P15_108216 = num(c.fn->held_()[4]); const double W9_108217 = num(c.fn->held_()[5]);  Value y_108228 = c[0]; Value l_108229 = c[1]; 
(void)({ const Value t257253 = (truthy(air_108214) ? TX(14114) : TX(795)); set(x_108207, NM(27), t257253, SITE(166110)); t257253; });
(void)({ const Value t257254 = x_108207; ({ const Value t257255[] = {Value(f18236(Value(0.0), P15_108216, FIN_108211, end2_108210, W9_108217)), y_108228, Value(({ double t257256 = f18236(FIN_108211, P15_108216, FIN_108211, end2_108210, W9_108217); (t257256 - f18236(Value(0.0), P15_108216, FIN_108211, end2_108210, W9_108217)); })), Value(1.0)}; invoke(t257254, NM(46), SITE(166111), t257255, uint32_t(4)); }); });
{ double p_108230 = f18236(FIN_108211, P15_108216, FIN_108211, end2_108210, W9_108217);
for (; ({ double t257258 = p_108230; (t257258 < f18236(end2_108210, P15_108216, FIN_108211, end2_108210, W9_108217)); }); (void)(p_108230 = (p_108230 + 7.0))) {
(void)({ const Value t257259 = x_108207; ({ const Value t257260[] = {Value(p_108230), y_108228, Value(3.0), Value(1.0)}; invoke(t257259, NM(46), SITE(166112), t257260, uint32_t(4)); }); });
} }
return undefined;
}
// add 156046
Value w18281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_108324 = c[0]; 
double id_108325 = ({ const Value t257482 = G.D8_5157; const double t257484 = num(get(t257482, NM(113), SITE(166307))); const double t257485 = (t257484 + 1.0); set(t257482, NM(113), Value(t257485), SITE(166308)); t257484; }); Value from4_108326 = ({ const Value t257486[] = {get(G.D8_5157, NM(219), SITE(166309))}; call(G.pre_5153, undefined, t257486, uint32_t(1)); }); Value n3_108327 = ({ const Value t257491 = ({ const Value t257489 = ({ const Value t257488 = ({ const Value t257487 = name_108324; truthy(t257487) ? t257487 : TX(2); }); invoke(t257488, NM(328), SITE(166310), nullptr, uint32_t(0)); }); ({ const Value t257490[] = {Value(0.0), Value(18.0)}; invoke(t257489, NM(74), SITE(166311), t257490, uint32_t(2)); }); }); truthy(t257491) ? t257491 : glue({TX(14130), Value((id_108325 + 1.0))}); });
for (Walk t257492(G.TAKE_5156); t257492.next();) { Value k_108328 = t257492.now();
{
Value v_108329 = ({ const Value t257493 = global(NM(3882), SITE(166312)); ({ const Value t257494[] = {add(from4_108326, k_108328)}; invoke(t257493, NM(3883), SITE(166313), t257494, uint32_t(1)); }); });
if (!looseEqual(v_108329, null)) {
(void)({ const Value t257495 = global(NM(3882), SITE(166314)); ({ const Value t257496[] = {add(({ const Value t257497[] = {Value(id_108325)}; call(G.pre_5153, undefined, t257497, uint32_t(1)); }), k_108328), v_108329}; invoke(t257495, NM(3885), SITE(166315), t257496, uint32_t(2)); }); });
}
}
}
(void)({ const Value t257498 = get(G.D8_5157, NM(100), SITE(166316)); ({ const Value t257499[] = {made(SHAPE(2523), {Value(id_108325), n3_108327, ({ const Value t257500 = global(NM(745), SITE(166317)); invoke(t257500, NM(219), SITE(166318), nullptr, uint32_t(0)); })})}; invoke(t257498, NM(2), SITE(166319), t257499, uint32_t(1)); }); });
(void)({ const double t257501 = id_108325; set(G.D8_5157, NM(219), Value(t257501), SITE(166320)); t257501; });
(void)({ const Value t257502 = self; invoke(t257502, NM(35), SITE(166321), nullptr, uint32_t(0)); });
return Value(id_108325);
}
// labels 156491
Value w18341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_108480 = get(({ Value t258065 = get(get(self, NM(3871), SITE(166922)), NM(1516), SITE(166923)); element(t258065, get(self, NM(532), SITE(166924))); }), NM(1274), SITE(166925)); Value t_108481 = get(self, NM(174), SITE(166926)); Value o_108482 = Value(function(w18342, "o", 2, {self}, 2)); Value car3_108483 = ({ const Value t258066 = self; invoke(t258066, NM(1146), SITE(166927), nullptr, uint32_t(0)); });
(void)({ const Value t258067[] = {TX(5228), ({ const Value t258068 = G.U_21; ({ const Value t258069[] = {TX(5228), Value(({ Value t258070 = get(s2_108480, NM(2070), SITE(166928)); (num(t258070) * num(get(t_108481, NM(2070), SITE(166929)))); })), Value(2.0)}; invoke(t258068, NM(103), SITE(166930), t258069, uint32_t(3)); }); })}; call(o_108482, undefined, t258067, uint32_t(2)); });
(void)({ const Value t258071[] = {TX(4821), (truthy(get(t_108481, NM(2304), SITE(166932))) ? glue({TX(2974), Value(Jround((num(get(t_108481, NM(2304), SITE(166931))) * 100.0))), TX(5114)}) : TX(305))}; call(o_108482, undefined, t258071, uint32_t(2)); });
(void)({ const Value t258072[] = {TX(14178), glue({({ const Value t258074 = Value(Jround(({ Value t258073 = get(s2_108480, NM(2006), SITE(166933)); (num(t258073) * num(get(t_108481, NM(2007), SITE(166934)))); }))); ({ const Value t258075[] = {TX(14262)}; invoke(t258074, NM(1585), SITE(166935), t258075, uint32_t(1)); }); }), TX(2829)})}; call(o_108482, undefined, t258072, uint32_t(2)); });
(void)({ const Value t258076[] = {TX(54), ({ const Value t258077 = G.U_21; ({ const Value t258078[] = {TX(5324), get(t_108481, NM(685), SITE(166936)), Value(1.0)}; invoke(t258077, NM(103), SITE(166937), t258078, uint32_t(3)); }); })}; call(o_108482, undefined, t258076, uint32_t(2)); });
(void)({ const Value t258079[] = {TX(4836), glue({Value(Jround((num(({ const Value t258080 = get(t_108481, NM(62), SITE(166938)); !t258080.none() ? t258080 : Value(1.0); })) * 100.0))), TX(5114)})}; call(o_108482, undefined, t258079, uint32_t(2)); });
(void)({ const Value t258081[] = {TX(2351), glue({({ const Value t258085 = Value((Jround((num(({ Value t258084 = get(s2_108480, NM(2025), SITE(166939)); add(t258084, Value(({ Value t258083 = get(t_108481, NM(2563), SITE(166940)); (num(t258083) * ({ Value t258082 = get(s2_108480, NM(2006), SITE(166941)); (num(t258082) - num(get(s2_108480, NM(2025), SITE(166942)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t258086[] = {TX(14262)}; invoke(t258085, NM(1585), SITE(166943), t258086, uint32_t(1)); }); }), TX(2829)})}; call(o_108482, undefined, t258081, uint32_t(2)); });
(void)({ const Value t258087[] = {TX(4837), glue({TX(5534), ({ const Value t258088 = get(t_108481, NM(2378), SITE(166944)); ({ const Value t258089[] = {Value(2.0)}; invoke(t258088, NM(437), SITE(166945), t258089, uint32_t(1)); }); })})}; call(o_108482, undefined, t258087, uint32_t(2)); });
(void)({ const Value t258090 = get(car3_108483, NM(2026), SITE(166946)); ({ const Value t258091[] = {Value(function(w18343, "", 2, {o_108482, s2_108480}, 2))}; invoke(t258090, NM(21), SITE(166947), t258091, uint32_t(1)); }); });
double p_108484 = (({ Value t258092 = (equal(get(s2_108480, NM(2073), SITE(166949)), TX(1329)) ? Value(1.0) : get(t_108481, NM(2070), SITE(166948))); (num(t258092) * (1.0 + (0.55 * num(get(t_108481, NM(2304), SITE(166950)))))); }) - 1.12); double rev_108485 = (num(get(t_108481, NM(2007), SITE(166951))) - 1.025); double sec7_108486 = Jmax(0.0, ((p_108484 > 0.0) ? ((1.3 * Jpow((p_108484 / 0.1), 1.65)) + (p_108484 * 24.0)) : 0.0)); double rr2_108487 = ((rev_108485 > 0.0) ? (2.4 * Jpow((rev_108485 / 0.045), 2.1)) : 0.0); Value hard_108488 = ({ const Value t258093 = get(self, NM(3871), SITE(166952)); invoke(t258093, NM(3899), SITE(166953), nullptr, uint32_t(0)); }); double worst_108489 = ((sec7_108486 + rr2_108487) * num(hard_108488));
(void)({ Value t258097 = ({ const Value t258094 = get(self, NM(488), SITE(166954)); ({ const Value t258095[] = {TX(14270)}; invoke(t258094, NM(2586), SITE(166955), t258095, uint32_t(1)); }); }); ({ const Value t258096 = (!truthy(hard_108488) ? TX(14263) : ((worst_108489 < 0.5) ? TX(14264) : glue({TX(14161), ((worst_108489 < 4.0) ? TX(14265) : ((worst_108489 < 11.0) ? TX(14266) : TX(14267))), TX(14268), Value(Jmax(1.0, Jround((100.0 / worst_108489)))), TX(14269)}))); set(t258097, NM(108), t258096, SITE(166956)); t258096; }); });
return undefined;
}
// states 157135
Value w18389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108605 = c[0]; Value a2_108606 = c[1]; 
if (({ Value t258348 = element(a2_108606, 0.0); !equal(t258348, get(self, NM(80), SITE(167172))); })) {
return undefined;
}
Value age2_108607 = ({ const Value t258349 = self; ({ const Value t258350[] = {element(a2_108606, 1.0)}; invoke(t258349, NM(1245), SITE(167173), t258350, uint32_t(1)); }); }); Value go4_108608 = ({ const Value t258351 = self; invoke(t258351, NM(174), SITE(167174), nullptr, uint32_t(0)); });
if (((equal(go4_108608, null) || less(go4_108608, Value(1.5), 0)) || !equal(element(a2_108606, 2.0), Value(0.0)))) {
for (Walk t258352(get(H7_108605, NM(200), SITE(167175))); t258352.next();) { Value b_108609 = t258352.now();
(void)({ const Value t258353 = get(get(self, NM(153), SITE(167176)), NM(2227), SITE(167177)); set(b_108609, NM(3930), t258353, SITE(167178)); t258353; });
}
}
if ((!less(age2_108607, Value(5.0), 0) || less(age2_108607, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108610 = 4.0; double n3_108611 = 0.0;
for (; ((({ double t258355 = n3_108611; less(Value(t258355), element(a2_108606, 3.0), 0); }) && (n3_108611 < 6.0)) && ({ double t258356 = (i_108610 + 13.0); less(Value(t258356), lengthOf(a2_108606, SITE(167179)), 2); })); (n3_108611 = (n3_108611 + 1.0)), (void)(i_108610 = (i_108610 + 13.0))) {
{
Value b_108612 = ({ const Value t258357 = self; ({ const Value t258358[] = {element(a2_108606, i_108610)}; invoke(t258357, NM(425), SITE(167180), t258358, uint32_t(1)); }); });
if (!truthy(({ Value t258360; t258360 = ({ const Value t258361 = b_108612; if (t258361.none()) goto L258359; get(t258361, NM(2039), SITE(167181)); }); L258359: t258360; }))) {
continue;
}
if (truthy(({ const Value t258363 = ({ const Value t258362 = get(b_108612, NM(1614), SITE(167182)); !truthy(t258362) ? t258362 : Value(equal(element(a2_108606, 2.0), Value(0.0))); }); !truthy(t258363) ? t258363 : Value(less(go4_108608, Value(1.5), 1)); }))) {
continue;
}
if (truthy(({ const Value t258364 = get(b_108612, NM(143), SITE(167183)); truthy(t258364) ? t258364 : Value(!equal(get(b_108612, NM(507), SITE(167184)), null)); }))) {
{
Value h4_108613 = get(b_108612, NM(2034), SITE(167185));
(void)({ const Value t258365 = b_108612; ({ const Value t258366[] = {age2_108607, ({ const Value t258367 = self; ({ const Value t258368[] = {a2_108606, Value(i_108610)}; invoke(t258367, NM(1146), SITE(167186), t258368, uint32_t(2)); }); })}; invoke(t258365, NM(304), SITE(167187), t258366, uint32_t(2)); }); });
(void)({ const Value t258369 = h4_108613; set(b_108612, NM(2034), t258369, SITE(167188)); t258369; });
}
} else {
(void)({ const Value t258370 = b_108612; ({ const Value t258371[] = {age2_108607, ({ const Value t258372 = self; ({ const Value t258373[] = {a2_108606, Value(i_108610)}; invoke(t258372, NM(1146), SITE(167189), t258373, uint32_t(2)); }); })}; invoke(t258370, NM(304), SITE(167190), t258371, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// carries2 157559
Value w18416(const Call& c) { Globals& G = *now_; (void)c;     Value curve9_108733 = c[0]; Value mu_108734 = c[1]; Value t258761 = c[2]; if (t258761.undef()) t258761 = Value(0.0); Value c2_108735 = t258761; Value t258762 = c[3]; if (t258762.undef()) t258762 = Value(0.82); Value share9_108736 = t258762; 
double A3_108737 = ({ double t258763 = (num(share9_108736) * num(mu_108734)); (t258763 * G.G20_5251); }); double d_108738 = (std::fabs(num(curve9_108733)) - (A3_108737 * num(c2_108735)));
return Value((((d_108738 * 1000000.0) < A3_108737) ? 1000.0 : std::sqrt((A3_108737 / d_108738))));
}
// function 157760
Value w18431(const Call& c) { (void)c;   const Value i_108819 = c.fn->held_()[0];  Value c2_108820 = c[0]; 
return Value(equal(get(c2_108820, NM(532), SITE(167794)), i_108819));
}
// backs 158230
Value w18466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109025 = c[0]; 
{ double i_109026 = 0.0;
for (; ({ double t259629 = i_109026; less(Value(t259629), get(H7_109025, NM(126), SITE(168329)), 0); }); (i_109026 = (i_109026 + 1.0))) {
{
Value b_109027 = ({ Value t259630 = get(H7_109025, NM(292), SITE(168330)); element(t259630, i_109026); }); double g_109028 = ({ double t259633 = ({ Value t259631 = get(self, NM(103), SITE(168331)); (num(t259631) - num(get(b_109027, NM(103), SITE(168332)))); }); (t259633 - (num(({ Value t259632 = get(b_109027, NM(85), SITE(168333)); add(t259632, get(self, NM(85), SITE(168334))); })) / 2.0)); });
if ((((!equal(b_109027, self) && (g_109028 > (-1.0))) && (g_109028 < (1.2 + (1.5 * num(get(b_109027, NM(296), SITE(168335))))))) && ({ double t259636 = std::fabs(({ Value t259634 = get(b_109027, NM(8), SITE(168336)); (num(t259634) - num(get(self, NM(8), SITE(168337)))); })); (t259636 < ((num(({ Value t259635 = get(b_109027, NM(4), SITE(168338)); add(t259635, get(self, NM(4), SITE(168339))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// headStart 158655
Value w18507(const Call& c) { (void)c;     Value host5_109223 = c[0]; Value guest_109224 = c[1]; 
return ((less(host5_109223, Value(0.0), 1) && less(guest_109224, Value(0.0), 1)) ? ({ const Value t260094 = listed({Value(Jmax(0.0, (num(guest_109224) - num(host5_109223)))), Value(Jmax(0.0, (num(host5_109223) - num(guest_109224))))}); ({ const Value t260095[] = {Value(function(w18508, "", 1, {}, 2))}; invoke(t260094, NM(16), SITE(168829), t260095, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}));
}
// typed 158775
Value w18521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109245 = c[0]; 
Value n3_109246 = get(self, NM(1400), SITE(168956));
if (((!truthy(n3_109246) || !equal(get(self, NM(2537), SITE(168957)), TX(14299))) || less(lengthOf(({ const Value t260206 = s2_109245; ({ const Value t260207[] = {regex(TX(14304), "g"), TX(2)}; invoke(t260206, NM(1662), SITE(168958), t260207, uint32_t(2)); }); }), SITE(168959)), Value(4.0), 0))) {
return Value(false);
}
(void)({ const Value t260208 = TX(2); set(self, NM(3961), t260208, SITE(168960)); t260208; });
if (truthy(({ const Value t260209 = n3_109246; ({ const Value t260210[] = {s2_109245}; invoke(t260209, NM(17), SITE(168961), t260210, uint32_t(1)); }); }))) {
return Value(true);
}
(void)({ const Value t260211 = get(self, NM(60), SITE(168962)); ({ const Value t260212[] = {TX(14305), TX(5299), Value(3000.0)}; invoke(t260211, NM(1182), SITE(168963), t260212, uint32_t(3)); }); });
return Value(false);
}
// function 160081
Value w18664(const Call& c) { (void)c;     Value e_109710 = c[0]; 
return Value(({ double t262104 = ({ double t262103 = ({ Value t262100 = ({ const Value t262096 = e_109710; ({ const Value t262097[] = {TX(2056), TX(179), TX(14434)}; invoke(t262096, NM(81), SITE(170918), t262097, uint32_t(3)); }); }); (num(t262100) * ({ double t262099 = ({ double t262098 = (num(get(e_109710, NM(4081), SITE(170919))) * 1.6); (t262098 + (num(get(e_109710, NM(426), SITE(170920))) * 1.8)); }); (t262099 + (0.12 * num(get(e_109710, NM(502), SITE(170921))))); })); }); (t262103 * num(({ const Value t262101 = e_109710; ({ const Value t262102[] = {Value(50.0), Value(195.0)}; invoke(t262101, NM(652), SITE(170922), t262102, uint32_t(2)); }); }))); }); (t262104 * double(less(get(e_109710, NM(140), SITE(170923)), Value(1800.0), 0))); }));
}
// function 160114
Value w18696(const Call& c) { (void)c;     Value e_109742 = c[0]; 
return Value((({ double t262384 = ({ Value t262381 = ({ const Value t262377 = e_109742; ({ const Value t262378[] = {TX(14440), TX(608)}; invoke(t262377, NM(81), SITE(171059), t262378, uint32_t(2)); }); }); (num(t262381) * num(({ Value t262380 = get(e_109742, NM(4081), SITE(171060)); add(t262380, Value(({ double t262379 = (0.5 * num(get(e_109742, NM(502), SITE(171061)))); (t262379 * num(get(e_109742, NM(4082), SITE(171062)))); }))); }))); }); (t262384 * num(({ const Value t262382 = e_109742; ({ const Value t262383[] = {Value(60.0), Value(205.0)}; invoke(t262382, NM(652), SITE(171063), t262383, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160182
Value w18759(const Call& c) { (void)c;     Value e_109805 = c[0]; 
return Value((({ Value t262795 = ({ const Value t262792 = e_109805; ({ const Value t262793[] = {TX(34), TX(600), TX(3654), TX(2056)}; invoke(t262792, NM(81), SITE(171260), t262793, uint32_t(4)); }); }); (num(t262795) * num(({ Value t262794 = get(e_109805, NM(549), SITE(171261)); add(t262794, Value((0.3 * num(get(e_109805, NM(426), SITE(171262)))))); }))); }) * 0.8));
}
// function 160235
Value w18808(const Call& c) { Globals& G = *now_; (void)c;     Value e_109854 = c[0]; 
return Value((({ double t263215 = ({ double t263212 = ({ Value t263208 = ({ Value t263206 = ({ Value t263203 = ({ const Value t263199 = e_109854; ({ const Value t263200[] = {Value(1500.0)}; invoke(t263199, NM(450), SITE(171437), t263200, uint32_t(1)); }); }); add(t263203, Value((0.5 * num(({ const Value t263201 = e_109854; ({ const Value t263202[] = {TX(486)}; invoke(t263201, NM(81), SITE(171438), t263202, uint32_t(1)); }); }))))); }); add(t263206, ({ const Value t263204 = e_109854; ({ const Value t263205[] = {TX(768), Value(1000.0)}; invoke(t263204, NM(2429), SITE(171439), t263205, uint32_t(2)); }); })); }); (num(t263208) * num(({ const Value t263207[] = {e_109854}; call(G.week_5355, undefined, t263207, uint32_t(1)); }))); }); (t263212 * num(({ Value t263211 = ({ const Value t263209[] = {e_109854, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_5354, undefined, t263209, uint32_t(4)); }); add(t263211, ({ const Value t263210[] = {e_109854, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_5354, undefined, t263210, uint32_t(4)); })); }))); }); (t263215 * ((equal(get(e_109854, NM(104), SITE(171441)), TX(49)) || equal(get(e_109854, NM(104), SITE(171442)), TX(56))) ? (1.0 - num(({ const Value t263213 = e_109854; ({ const Value t263214[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t263213, NM(652), SITE(171440), t263214, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 160277
Value w18848(const Call& c) { Globals& G = *now_; (void)c;     Value e_109894 = c[0]; 
return Value(({ double t263476 = ({ double t263473 = ({ double t263471 = ({ double t263470 = ({ Value t263467 = ({ const Value t263464 = e_109894; ({ const Value t263465[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t263464, NM(652), SITE(171566), t263465, uint32_t(3)); }); }); (num(t263467) * num(({ const Value t263466[] = {get(e_109894, NM(608), SITE(171567)), Value(24.0), Value(28.0)}; call(G.up3_5351, undefined, t263466, uint32_t(3)); }))); }); (t263470 * num(({ const Value t263468 = e_109894; ({ const Value t263469[] = {Value(8.0), Value(20.0)}; invoke(t263468, NM(624), SITE(171568), t263469, uint32_t(2)); }); }))); }); (t263471 * double(less(get(e_109894, NM(633), SITE(171569)), Value(11.5), 0))); }); (t263473 * num(({ const Value t263472[] = {e_109894, TX(571), TX(1292), TX(14467), TX(14468), TX(2105)}; call(G.at16_5353, undefined, t263472, uint32_t(6)); }))); }); (t263476 * num(({ const Value t263474 = e_109894; ({ const Value t263475[] = {Value(45.0)}; invoke(t263474, NM(96), SITE(171570), t263475, uint32_t(1)); }); }))); }));
}
// function 160307
Value w18869(const Call& c) { (void)c;     Value e_109918 = c[0]; 
return Value(1.0);
}
// function 160385
Value w18898(const Call& c) { (void)c;     Value e_109952 = c[0]; 
return Value((({ double t263659 = ({ Value t263657 = ({ const Value t263653 = e_109952; ({ const Value t263654[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t263653, NM(652), SITE(171650), t263654, uint32_t(3)); }); }); (num(t263657) * num(({ const Value t263655 = e_109952; ({ const Value t263656[] = {TX(265), TX(14438), TX(179)}; invoke(t263655, NM(81), SITE(171651), t263656, uint32_t(3)); }); }))); }); (t263659 * num(({ Value t263658 = get(e_109952, NM(502), SITE(171652)); add(t263658, get(e_109952, NM(426), SITE(171653))); }))); }) * 0.7));
}
// function 160425
Value w18935(const Call& c) { (void)c;     Value e_109989 = c[0]; 
return Value(({ Value t263935 = ({ const Value t263931 = e_109989; ({ const Value t263932[] = {TX(486), TX(600), TX(13078), TX(179)}; invoke(t263931, NM(81), SITE(171803), t263932, uint32_t(4)); }); }); (num(t263935) * num(({ const Value t263933 = e_109989; ({ const Value t263934[] = {Value((-2.0)), Value(3.0)}; invoke(t263933, NM(624), SITE(171804), t263934, uint32_t(2)); }); }))); }));
}
// function 160433
Value w18943(const Call& c) { (void)c;     Value e_109997 = c[0]; 
return Value((({ Value t263985 = ({ const Value t263981 = e_109997; ({ const Value t263982[] = {TX(13078), TX(179)}; invoke(t263981, NM(81), SITE(171829), t263982, uint32_t(2)); }); }); (num(t263985) * num(({ const Value t263983 = e_109997; ({ const Value t263984[] = {Value((-1.0)), Value(4.0)}; invoke(t263983, NM(624), SITE(171830), t263984, uint32_t(2)); }); }))); }) * 1.4));
}
// function 160490
Value w18996(const Call& c) { (void)c;     Value e_110050 = c[0]; 
return Value((({ Value t264325 = ({ Value t264322 = get(e_110050, NM(549), SITE(172022)); add(t264322, Value((0.3 * num(get(e_110050, NM(426), SITE(172023)))))); }); (num(t264325) * num(({ const Value t264323 = e_110050; ({ const Value t264324[] = {TX(14446), TX(2239)}; invoke(t264323, NM(81), SITE(172024), t264324, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160880
Value w19076(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_110261 = c[0]; 
return ({ const Value t265297 = element(element(G.VOX_5379, v2_110261), 0.0); ({ const Value t265298[] = {get(get(self, NM(472), SITE(172840)), NM(104), SITE(172841))}; invoke(t265297, NM(443), SITE(172842), t265298, uint32_t(1)); }); });
}
// function 162912
Value w19359(const Call& c) { (void)c;     Value x_111268 = c[0]; 
return (equal(Value(kindOf(x_111268)), TX(1962)) ? x_111268 : ({ Obj* t268590 = object(2); copyInto(t268590, x_111268); t268590->put(NM(2551), Value(0.63)); Value{t268590}; }));
}
// R6 163449
double f19394(Box* s2_111412) { 
return (num((s2_111412->v = Value(Jmod((num(s2_111412->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 164539
Value w19492(const Call& c) { (void)c;   const Value c2_111950 = c.fn->held_()[0]; const Value X_111959 = c.fn->held_()[1]; const Value y_111947 = c.fn->held_()[2]; const double m3_111958 = num(c.fn->held_()[3]); const Value box11_111951 = c.fn->held_()[4]; const Value s2_111955 = c.fn->held_()[5];  const Value t270939 = listOf(c[0]); Value a2_112036 = element(t270939, 0.0); Value h4_112037 = element(t270939, 1.0); Value i_112038 = c[1]; 
return (truthy(i_112038) ? ({ const Value t270940 = c2_111950; ({ const Value t270941[] = {f19482(a2_112036, box11_111951, s2_111955, m3_111958), Value((num(y_111947) - (num(h4_112037) * m3_111958)))}; invoke(t270940, NM(276), SITE(177849), t270941, uint32_t(2)); }); }) : ({ const Value t270942 = c2_111950; ({ const Value t270943[] = {f19482(a2_112036, box11_111951, s2_111955, m3_111958), Value((num(y_111947) - (num(h4_112037) * m3_111958)))}; invoke(t270942, NM(326), SITE(177850), t270943, uint32_t(2)); }); }));
}
// function 164812
Value w19529(const Call& c) { (void)c;     Value v_112283 = c[0]; 
return Value((1.0 + ((num(v_112283) - 1.0) * 0.62)));
}
// depart 167646
Value w19756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_113383 = get(self, NM(690), SITE(181564));
if (!truthy(H7_113383)) {
return undefined;
}
(void)({ const Value t274784 = ({ const Value t274783 = null; set(self, NM(1128), t274783, SITE(181565)); t274783; }); set(self, NM(690), t274784, SITE(181566)); t274784; });
(void)({ const Value t274785 = global(NM(50), SITE(181567)); ({ const Value t274786[] = {self, H7_113383, made(SHAPE(2742), {null, null})}; invoke(t274785, NM(55), SITE(181568), t274786, uint32_t(3)); }); });
(void)({ const Value t274787 = self; invoke(t274787, NM(137), SITE(181569), nullptr, uint32_t(0)); });
return undefined;
}
// function 169345
Value w19934(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t277475 = false; set(self, NM(4033), Value(t277475), SITE(184634)); t277475; });
return undefined;
}
// function 171459
Value w20110(const Call& c) { (void)c;     Value n3_114932 = c[0]; Value x_114933 = c[1]; 
return add(n3_114932, get(x_114933, NM(2188), SITE(187145)));
}
// none 172045
Value w20143(const Call& c) { (void)c;      
return TX(15035);
}
// tease 172252
Value w20205(const Call& c) { (void)c;      
return TX(15294);
}
// ask 172389
Value w20253(const Call& c) { (void)c;      
return listed({TX(15434), listed({listed({TX(15435), TX(15436), TX(15437)}), listed({TX(3557), TX(15438), TX(15168)})})});
}
// ask 172415
Value w20261(const Call& c) { Globals& G = *now_; (void)c;     Value x_115065 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t279982[] = {x_115065}; call(G.know_5698, undefined, t279982, uint32_t(1)); })) ? listed({TX(3992), TX(15467), TX(15468)}) : listed({TX(15469), TX(15470), TX(15471)})), listed({TX(13891), TX(15472), TX(15473)})})});
}
// log 172512
Value w20287(const Call& c) { (void)c;      
return TX(15595);
}
// lines 172614
Value w20308(const Call& c) { (void)c;      
return listed({listed({TX(2650), TX(15678), TX(15679)}), listed({TX(2), TX(15680)}), listed({TX(2650), TX(15681), TX(113)})});
}
// function 172795
Value w20363(const Call& c) { (void)c;     Value x_115170 = c[0]; 
return Value(less(get(x_115170, NM(126), SITE(187461)), Value(40.0), 0));
}
// function 172820
Value w20375(const Call& c) { (void)c;     Value x_115182 = c[0]; 
return Value((equal(get(get(get(x_115182, NM(103), SITE(187486)), NM(2212), SITE(187487)), NM(101), SITE(187488)), TX(3238)) || equal(get(get(get(x_115182, NM(103), SITE(187489)), NM(2212), SITE(187490)), NM(101), SITE(187491)), TX(2594))));
}
// function 172845
Value w20393(const Call& c) { (void)c;     Value x_115201 = c[0]; 
return ({ const Value t280100 = ({ Value t280098; t280098 = ({ const Value t280099 = get(x_115201, NM(116), SITE(187526)); if (t280099.none()) goto L280097; get(t280099, NM(2230), SITE(187527)); }); L280097: t280098; }); !truthy(t280100) ? t280100 : Value(less(get(x_115201, NM(126), SITE(187528)), Value(13.0), 1)); });
}
// between5 173338
Value w20419(const Call& c) { (void)c;     Value s2_115236 = c[0]; Value a2_115237 = c[1]; Value b_115238 = c[2]; 
return add(a2_115237, Value(({ double t280134 = (num(b_115238) - num(a2_115237)); (t280134 * f5762(s2_115236)); })));
}
// SATURDAY 173523
Value w20448(const Call& c) { (void)c;     Value w_115300 = c[0]; 
return ((Jmod(num(w_115300), 2.0) == 0.0) ? ((equal(w_115300, Value(8.0)) || equal(w_115300, Value(16.0))) ? listed({TX(984), TX(3581)}) : listed({TX(984)})) : ({ const Value t280224 = element(made(SHAPE(2816), {listed({TX(3492)}), listed({TX(3357)}), listed({TX(3492), TX(2647)}), listed({TX(3492), TX(3357)}), listed({TX(3492)}), listed({TX(770), TX(3357)}), listed({TX(3492)}), listed({TX(3492), TX(3357), TX(2647)}), listed({TX(3492), TX(3605)}), listed({TX(3552), TX(770)})}), w_115300); truthy(t280224) ? t280224 : listed({TX(3492)}); }));
}
// coatOf2 173651
Value w20472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115347 = c[0]; 
return ({ const Value t280289 = get(c2_115347, NM(1232), SITE(187640)); !t280289.none() ? t280289 : ({ const Value t280288[] = {Value(7.0), get(c2_115347, NM(532), SITE(187641)), get(c2_115347, NM(80), SITE(187642))}; call(G.coatFor_5827, undefined, t280288, uint32_t(3)); }); });
}
// text 174269
Value w20609(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115565 = c[0]; 
Value c2_115566 = ({ const Value t280706 = get(s2_115565, NM(1516), SITE(187950)); ({ const Value t280707[] = {Value(function(w20610, "", 1, {s2_115565}, 2))}; invoke(t280706, NM(208), SITE(187951), t280707, uint32_t(1)); }); });
return glue({TX(15971), ({ const Value t280708[] = {get(c2_115566, NM(532), SITE(187952))}; call(G.ours2_5758, undefined, t280708, uint32_t(1)); }), TX(15972), ({ const Value t280709[] = {({ const Value t280710[] = {Value(f5778(c2_115566))}; call(G.round52_5739, undefined, t280710, uint32_t(1)); })}; call(G.money_5738, undefined, t280709, uint32_t(1)); }), TX(15973)});
}
// function 174490
Value w20694(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115661 = c[0]; 
return Value(less(get(element(G.FAULTS_5771, f3_115661), NM(758), SITE(188153)), Value(0.1), 1));
}
// spray 174493
Value w20695(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115662 = c[0]; Value id_115663 = c[1]; Value v_115664 = c[2]; 
(void)({ const Value t280947[] = {s2_115662}; call(G.free2_5926, undefined, t280947, uint32_t(1)); });
Value c2_115665 = ({ const Value t280948[] = {s2_115662, id_115663}; call(G.own8_5853, undefined, t280948, uint32_t(2)); });
(void)({ const Value t280949[] = {({ const Value t280953 = ({ const Value t280950 = c2_115665; !truthy(t280950) ? t280950 : Value(!truthy(get(c2_115665, NM(2148), SITE(188154)))); }); !truthy(t280953) ? t280953 : Value(({ Value t280952 = get(c2_115665, NM(143), SITE(188155)); less(t280952, ({ const Value t280951[] = {s2_115662}; call(G.stamp2_5852, undefined, t280951, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5925, undefined, t280949, uint32_t(2)); });
(void)({ const Value t280954[] = {(equal(Value(kindOf(v_115664)), TX(1962)) ? element(({ Value t280955 = G.PAINTS_371; element(t280955, get(c2_115665, NM(532), SITE(188156))); }), v_115664) : (truthy(({ const Value t280961 = v_115664; ({ const Value t280962[] = {TX(4768)}; invoke(t280961, NM(201), SITE(188159), t280962, uint32_t(1)); }); })) ? ({ Value t280958 = G.WILD_374; element(t280958, ({ const Value t280956 = v_115664; ({ const Value t280957[] = {Value(2.0)}; invoke(t280956, NM(74), SITE(188157), t280957, uint32_t(1)); }); })); }) : ({ const Value t280959 = G.PLAIN2_376; ({ const Value t280960[] = {Value(function(w20696, "", 1, {v_115664}, 2))}; invoke(t280959, NM(73), SITE(188158), t280960, uint32_t(1)); }); }))), TX(16023)}; call(G.need2_5925, undefined, t280954, uint32_t(2)); });
(void)({ const Value t280963[] = {Value(!equal(v_115664, ({ const Value t280964[] = {c2_115665}; call(G.coatOf2_5828, undefined, t280964, uint32_t(1)); }))), TX(16024)}; call(G.need2_5925, undefined, t280963, uint32_t(2)); });
Value p_115666 = ({ const Value t280965[] = {get(c2_115665, NM(532), SITE(188160)), v_115664}; call(G.sprayPrice_5829, undefined, t280965, uint32_t(2)); }); Value n3_115667 = get(({ const Value t280966[] = {get(c2_115665, NM(532), SITE(188161)), v_115664}; call(G.paintOf_378, undefined, t280966, uint32_t(2)); }), NM(126), SITE(188162));
(void)({ const Value t280967[] = {s2_115662, p_115666}; call(G.cash_5928, undefined, t280967, uint32_t(2)); });
(void)f5774(s2_115662, Value((-num(p_115666))), TX(528));
(void)({ const Value t280968 = v_115664; set(c2_115665, NM(1232), t280968, SITE(188163)); t280968; });
(void)({ const Value t280969[] = {s2_115662, TX(16025), get(c2_115665, NM(532), SITE(188164)), n3_115667, listed({TX(528), TX(3245)}), Value(6.0), Value(false)}; call(G.show3_5922, undefined, t280969, uint32_t(7)); });
(void)({ const Value t280970[] = {s2_115662, (truthy(({ const bool t280977 = equal(Value(kindOf(v_115664)), TX(495)); !t280977 ? Value(t280977) : ({ const Value t280975 = v_115664; ({ const Value t280976[] = {TX(4768)}; invoke(t280975, NM(201), SITE(188168), t280976, uint32_t(1)); }); }); })) ? glue({({ const Value t280971[] = {get(c2_115665, NM(532), SITE(188165))}; call(G.The_5760, undefined, t280971, uint32_t(1)); }), TX(16026), n3_115667, TX(16027)}) : glue({({ const Value t280972[] = {get(c2_115665, NM(532), SITE(188166))}; call(G.The_5760, undefined, t280972, uint32_t(1)); }), TX(16028), ({ const Value t280973 = n3_115667; invoke(t280973, NM(2208), SITE(188167), nullptr, uint32_t(0)); }), TX(16029), ({ const Value t280974[] = {p_115666}; call(G.money_5738, undefined, t280974, uint32_t(1)); }), TX(16030)}))}; call(G.note_5815, undefined, t280970, uint32_t(2)); });
return undefined;
}
// function 174917
Value w20740(const Call& c) { (void)c;   const Value c2_115817 = c.fn->held_()[0];  Value x_115820 = c[0]; 
return Value(!equal(x_115820, c2_115817));
}
// guestFor 175333
Value w20799(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115949 = c[0]; 
Value l_115950 = ({ Arr* t282078 = array(4); t282078->push(Value(23.0)); t282078->push(Value(5.0)); t282078->push(Value(8.0)); spread(t282078, ({ const Value t282082 = ({ Arr* t282079 = array(2); spread(t282079, ({ const Value t282080 = G.GROUPC_5953; ({ const Value t282081[] = {Value(1.0)}; invoke(t282080, NM(74), SITE(189006), t282081, uint32_t(1)); }); })); t282079->push(Value(44.0)); Value{t282079}; }); ({ const Value t282083[] = {Value(function(w20800, "", 1, {}, 2))}; invoke(t282082, NM(70), SITE(189007), t282083, uint32_t(1)); }); })); Value{t282078}; });
return ({ const Value t282087 = element(l_115950, double(i32(({ Value t282086 = ({ Value t282085 = ({ Value t282084 = get(s2_115949, NM(516), SITE(189008)); add(t282084, Value((num(get(s2_115949, NM(652), SITE(189009))) * 2.0))); }); add(t282085, Value((less(get(s2_115949, NM(2136), SITE(189010)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t282086), num(lengthOf(l_115950, SITE(189011)))); })) | i32(0.0))); !t282087.none() ? t282087 : Value(23.0); });
}
// roundPay 175900
Value w20817(const Call& c) { (void)c;     Value s2_115991 = c[0]; Value e_115992 = c[1]; 
double k_115993 = ({ Value t282160 = get(e_115992, NM(1177), SITE(189073)); (num(t282160) - num(get(e_115992, NM(15), SITE(189074)))); });
return (truthy(({ const Value t282164 = ({ Value t282162; t282162 = ({ const Value t282163 = get(e_115992, NM(2248), SITE(189078)); if (t282163.none()) goto L282161; lengthOf(t282163, SITE(189079)); }); L282161: t282162; }); !truthy(t282164) ? t282164 : Value((k_115993 > 0.0)); })) ? glue({TX(16245), f20818(element(get(e_115992, NM(2248), SITE(189075)), (k_115993 - 1.0)), s2_115991, e_115992), TX(16246), f20818(element(get(e_115992, NM(2248), SITE(189076)), k_115993), s2_115991, e_115992), TX(2884), (truthy(get(e_115992, NM(2152), SITE(189077))) ? TX(16247) : TX(2))}) : TX(2));
}
// markOf 176282
Value w20835(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116027 = c[0]; Value i_116028 = c[1]; Value dist_116029 = c[2]; 
return ({ const Value t282250 = ({ Value t282246; t282246 = ({ const Value t282248 = ({ Value t282247 = get(s2_116027, NM(1224), SITE(189168)); element(t282247, glue({i_116028, TX(2884), dist_116029})); }); if (t282248.none()) goto L282245; get(t282248, NM(2105), SITE(189169)); }); L282245: t282246; }); !t282250.none() ? t282250 : ({ const Value t282249[] = {Value((num(element(get(element(G.T5_5754, i_116028), NM(2022), SITE(189170)), dist_116029)) * 0.99))}; call(G.r3_5736, undefined, t282249, uint32_t(1)); }); });
}
// function 176381
Value w20861(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116066 = c.fn->held_()[0]; const Value refs_116070 = c.fn->held_()[1];  Value x_116084 = c[0]; 
return ({ const Value t282441[] = {get(get(x_116084, NM(780), SITE(189395)), NM(91), SITE(189396)), listed({TX(3933), get(x_116084, NM(152), SITE(189397))}), made(SHAPE(2851), {({ const Value t282443 = glue({get(get(x_116084, NM(780), SITE(189398)), NM(39), SITE(189399)), TX(67), ({ const Value t282442[] = {get(x_116084, NM(780), SITE(189400)), s2_116066}; call(G.paid_6000, undefined, t282442, uint32_t(2)); })}); invoke(t282443, NM(328), SITE(189401), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t282444 = global(NM(14), SITE(189402)); ({ Arr* t282445 = array(1); spread(t282445, ({ Arr* t282446 = array(2); spread(t282446, ({ const Value t282451 = ({ const Value t282449 = ({ const Value t282447 = refs_116070; ({ const Value t282448[] = {Value(function(w20862, "", 1, {s2_116066, x_116084}, 2))}; invoke(t282447, NM(16), SITE(189403), t282448, uint32_t(1)); }); }); ({ const Value t282450[] = {Value(function(w20863, "", 1, {}, 2))}; invoke(t282449, NM(70), SITE(189404), t282450, uint32_t(1)); }); }); ({ const Value t282452[] = {Value(function(w20864, "", 1, {}, 2))}; invoke(t282451, NM(16), SITE(189405), t282452, uint32_t(1)); }); })); t282446->push(Value((truthy(get(get(x_116084, NM(780), SITE(189406)), NM(1128), SITE(189407))) ? 0.0 : 1000000000.0))); Value{t282446}; })); const Value t282445r = invoke(t282444, NM(134), SITE(189408), t282445->a, uint32_t(t282445->n)); keep(t282445); t282445r; }); })), 1000000000.0))})}; call(G.go_5996, undefined, t282441, uint32_t(3)); });
}
// function 176540
Value w20963(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116278 = c.fn->held_()[0];  Value k_116284 = c[0]; 
return made(SHAPE(2900), {TX(2744), k_116284, Value(0.0), ({ const Value t283450[] = {k_116284}; call(G.carName_5755, undefined, t283450, uint32_t(1)); }), glue({({ const Value t283451[] = {({ const Value t283452[] = {s2_116278, k_116284}; call(G.newPrice_5830, undefined, t283452, uint32_t(2)); })}; call(G.money_5738, undefined, t283451, uint32_t(1)); }), TX(3039), (({ Value t283454 = ({ const Value t283453[] = {s2_116278, k_116284}; call(G.newPrice_5830, undefined, t283453, uint32_t(2)); }); less(t283454, get(s2_116278, NM(2121), SITE(190388)), 1); }) ? TX(16610) : glue({lengthOf(element(G.PAINTS_371, k_116284), SITE(190387)), TX(16611)}))}), listed({({ const Value t283455[] = {({ const Value t283456[] = {k_116284}; call(G.carName_5755, undefined, t283456, uint32_t(1)); }), listed({TX(16605), k_116284})}; call(G.go_5996, undefined, t283455, uint32_t(2)); })})});
}
// lose 176615
Value w21003(const Call& c) { (void)c;     Value s2_116352 = c[0]; Value n3_116353 = c[1]; 
(void)({ Value t283691 = get(s2_116352, NM(2212), SITE(190660)); ({ const Value t283690 = ({ const Value t283688 = ({ const Value t283687 = get(get(s2_116352, NM(2212), SITE(190657)), NM(1485), SITE(190658)); truthy(t283687) ? t283687 : Value(array()); }); ({ const Value t283689[] = {Value(function(w21004, "", 1, {n3_116353}, 2))}; invoke(t283688, NM(70), SITE(190659), t283689, uint32_t(1)); }); }); set(t283691, NM(1485), t283690, SITE(190661)); t283690; }); });
return undefined;
}
// heard 176618
Value w21010(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116363 = c[0]; 
return ({ const Value t283702 = G.TALE_6007; ({ const Value t283703[] = {s2_116363}; invoke(t283702, NM(2131), SITE(190668), t283703, uint32_t(1)); }); });
}
// function 176728
Value w21036(const Call& c) { (void)c;   const Value v_116422 = c.fn->held_()[0];  Value l2_116424 = c[0]; 
return Value(equal(get(l2_116424, NM(80), SITE(190901)), v_116422));
}
// off3 176975
Value f21072(Value e_116551, Value d_116552) { 
return (looseEqual(e_116551, null) ? TX(2921) : glue({(less(e_116551, d_116552, 0) ? TX(5096) : TX(2974)), ({ const Value t284300 = Value(std::fabs((num(e_116551) - num(d_116552)))); ({ const Value t284301[] = {Value(3.0)}; invoke(t284300, NM(437), SITE(191474), t284301, uint32_t(1)); }); })}));
}
// function 177560
Value w21102(const Call& c) { (void)c;     Value c2_116582 = c[0]; 
return ({ const Value t284375 = c2_116582; ({ const Value t284376[] = {TX(4096), Value(function(w21103, "", 1, {c2_116582}, 2))}; invoke(t284375, NM(2445), SITE(191557), t284376, uint32_t(2)); }); });
}
// function 178147
Value w21194(const Call& c) { (void)c;     Value p3_116843 = c[0]; 
(void)({ const Value t285046 = p3_116843; ({ const Value t285047[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16805)}; invoke(t285046, NM(61), SITE(192251), t285047, uint32_t(5)); }); });
(void)({ const Value t285048 = p3_116843; ({ const Value t285049[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2933), {TX(4285), TX(308), Value(0.0)})}; invoke(t285048, NM(1146), SITE(192252), t285049, uint32_t(5)); }); });
(void)({ const Value t285050 = p3_116843; ({ const Value t285051[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(4219), Value(0.006)}; invoke(t285050, NM(117), SITE(192253), t285051, uint32_t(3)); }); });
(void)({ const Value t285052 = p3_116843; ({ const Value t285053[] = {TX(16806), Value(0.33), Value(0.23), Value(0.05), TX(4219)}; invoke(t285052, NM(174), SITE(192254), t285053, uint32_t(5)); }); });
(void)({ const Value t285054 = p3_116843; ({ const Value t285055[] = {Value(0.02), Value(0.28), Value(0.008), TX(4219), Value(0.0)}; invoke(t285054, NM(171), SITE(192255), t285055, uint32_t(5)); }); });
(void)({ const Value t285056 = p3_116843; ({ const Value t285057[] = {Value(0.4), Value(0.28), Value(0.008), TX(4219), Value(0.0)}; invoke(t285056, NM(171), SITE(192256), t285057, uint32_t(5)); }); });
return undefined;
}
// at 178236
Value w21210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116882 = c[0]; 
Value m3_116883 = ({ Value t285115 = get(self, NM(425), SITE(192305)); Value t285116 = get(self, NM(152), SITE(192306)); f6115(t_116882, t285115, t285116, get(get(self, NM(171), SITE(192307)), NM(456), SITE(192308))); });
if (truthy(get(m3_116883, NM(1144), SITE(192309)))) {
return null;
}
if (truthy(({ const Value t285118 = get(m3_116883, NM(84), SITE(192310)); !truthy(t285118) ? t285118 : Value(({ Value t285117 = get(m3_116883, NM(784), SITE(192311)); !equal(t285117, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t285119 = 1.0; set(m3_116883, NM(400), Value(t285119), SITE(192312)); t285119; });
}
return m3_116883;
}
// DIM 178251
Value w21216(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_6092;
}
// face6 178616
Value w21281(const Call& c) { Globals& G = *now_; (void)c;     Value p_116990 = c[0]; Value t_116991 = c[1]; Value f3_116992 = c[2]; Value d_116993 = c[3]; Value up6_116994 = c[4]; Value ear_116995 = c[5]; 
(void)({ const Value t285410 = p_116990; ({ const Value t285411[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_116995)}), listed({Value((-0.015)), Value(0.06)})}), f3_116992}; invoke(t285410, NM(124), SITE(192462), t285411, uint32_t(2)); }); });
(void)({ const Value t285412 = p_116990; ({ const Value t285413[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_116992}; invoke(t285412, NM(124), SITE(192463), t285413, uint32_t(2)); }); });
(void)({ const Value t285414 = p_116990; ({ const Value t285415[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_116992}; invoke(t285414, NM(472), SITE(192464), t285415, uint32_t(5)); }); });
(void)({ const Value t285416 = p_116990; ({ const Value t285417[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16860), Value(0.0)}; invoke(t285416, NM(472), SITE(192465), t285417, uint32_t(6)); }); });
(void)({ const Value t285418 = p_116990; ({ const Value t285419[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16866), Value(0.0)}; invoke(t285418, NM(124), SITE(192466), t285419, uint32_t(3)); }); });
for (Walk t285420(listed({Value((-0.03)), Value(0.03)})); t285420.next();) { Value a2_116996 = t285420.now();
if (truthy(({ const Value t285421 = up6_116994; !truthy(t285421) ? t285421 : Value((Jmod(num(t_116991), 4.7) > 0.14)); }))) { (void)({ const Value t285422 = p_116990; ({ const Value t285423[] = {a2_116996, Value(0.018), Value(0.011), Value(0.012), TX(16867), G.INK11_6085, Value(0.004)}; invoke(t285422, NM(472), SITE(192467), t285423, uint32_t(7)); }); });
 } else { (void)({ const Value t285424 = p_116990; ({ const Value t285425[] = {listed({listed({Value((num(a2_116996) - 0.012)), Value(0.017)}), listed({a2_116996, Value(0.013)}), listed({add(a2_116996, Value(0.012)), Value(0.017)})}), d_116993, Value(0.006)}; invoke(t285424, NM(117), SITE(192468), t285425, uint32_t(3)); }); });
 }
}
(void)({ const Value t285426 = p_116990; ({ const Value t285427[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_116993, Value(0.008)}; invoke(t285426, NM(117), SITE(192469), t285427, uint32_t(3)); }); });
return undefined;
}
// LIVE 179474
Value w21418(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_6207;
}
// things19 180739
Value w21574(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117648 = c[0]; 
Value V5_117649 = get(shop2_117648, NM(806), SITE(193814)); Value P15_117650 = get(shop2_117648, NM(142), SITE(193815));
if (truthy(get(P15_117650, NM(143), SITE(193816)))) {
return Value(array());
}
return listed({(truthy(({ const Value t287196[] = {get(P15_117650, NM(552), SITE(193829)), TX(4503)}; call(G.has9_6188, undefined, t287196, uint32_t(2)); })) ? made(SHAPE(2938), {TX(1783), ({ const Value t287188 = V5_117649; ({ const Value t287189[] = {Value((num(get(P15_117650, NM(186), SITE(193817))) - 1.78))}; invoke(t287188, NM(481), SITE(193818), t287189, uint32_t(1)); }); }), Value(({ Value t287191 = get(V5_117649, NM(456), SITE(193819)); (num(t287191) - ({ double t287190 = (G.HIGH10_6180 - 0.0); (t287190 * num(get(V5_117649, NM(152), SITE(193820)))); })); })), Value((1.26 * num(get(V5_117649, NM(152), SITE(193821))))), Value((0.2 * num(get(V5_117649, NM(152), SITE(193822)))))}) : made(SHAPE(2938), {TX(1783), ({ const Value t287192 = V5_117649; ({ const Value t287193[] = {Value((num(get(P15_117650, NM(133), SITE(193823))) - 0.12))}; invoke(t287192, NM(481), SITE(193824), t287193, uint32_t(1)); }); }), Value(({ Value t287195 = get(V5_117649, NM(456), SITE(193825)); (num(t287195) - ({ double t287194 = G.HIGH10_6180; (t287194 * num(get(V5_117649, NM(152), SITE(193826)))); })); })), Value((0.28 * num(get(V5_117649, NM(152), SITE(193827))))), Value((0.6 * num(get(V5_117649, NM(152), SITE(193828)))))})), made(SHAPE(2938), {TX(1082), ({ const Value t287197 = V5_117649; ({ const Value t287198[] = {Value((num(get(P15_117650, NM(186), SITE(193830))) - 1.55))}; invoke(t287197, NM(481), SITE(193831), t287198, uint32_t(1)); }); }), ({ Value t287199 = get(V5_117649, NM(8), SITE(193832)); add(t287199, Value((0.14 * num(get(V5_117649, NM(152), SITE(193833)))))); }), Value((0.9 * num(get(V5_117649, NM(152), SITE(193834))))), Value((0.34 * num(get(V5_117649, NM(152), SITE(193835)))))})});
}
// function 180923
Value w21602(const Call& c) { (void)c;   const Value x_117716 = c.fn->held_()[0];  Value p_117720 = c[0]; 
return ({ const Value t287392 = p_117720; ({ const Value t287393[] = {Value((num(x_117716) - 0.56)), Value(0.0), Value(function(w21603, "", 1, {}, 2))}; invoke(t287392, NM(638), SITE(193958), t287393, uint32_t(3)); }); });
}
// function 180975
Value w21619(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117764 = c[0]; 
const Value t287558 = c2_117764; needObject(t287558); Value P15_117765 = get(t287558, NM(887), SITE(194064)); Value w_117766 = ({ const Value t287559[] = {TX(3155), get(P15_117765, NM(690), SITE(194065))}; construct(G.Way2_6065, t287559, uint32_t(2)); });
(void)({ const Value t287570 = ({ const Value t287568 = ({ const Value t287566 = ({ const Value t287564 = ({ const Value t287562 = ({ const Value t287560 = w_117766; ({ const Value t287561[] = {Value(1.0)}; invoke(t287560, NM(169), SITE(194066), t287561, uint32_t(1)); }); }); ({ const Value t287563[] = {TX(1181), Value(3.0)}; invoke(t287562, NM(1140), SITE(194067), t287563, uint32_t(2)); }); }); ({ const Value t287565[] = {TX(1672), Value(3.0)}; invoke(t287564, NM(1140), SITE(194068), t287565, uint32_t(2)); }); }); ({ const Value t287567[] = {TX(1407), Value(1.6)}; invoke(t287566, NM(1140), SITE(194069), t287567, uint32_t(2)); }); }); ({ const Value t287569[] = {TX(1510), Value(2.6)}; invoke(t287568, NM(1140), SITE(194070), t287569, uint32_t(2)); }); }); invoke(t287570, NM(101), SITE(194071), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117766, NM(174), SITE(194072)), Value(array()), Value(array()), Value(function(w21620, "at", 1, {w_117766}, 2))});
}
// function 181445
Value w21690(const Call& c) { (void)c;     Value c2_117951 = c[0]; 
{ double n3_117952 = 0.0;
for (; (n3_117952 < 4.0); (n3_117952 = (n3_117952 + 1.0))) {
{
double a2_117953 = (num(({ Value t288105 = get(get(c2_117951, NM(887), SITE(194388)), NM(12), SITE(194389)); add(t288105, Value(({ double t288104 = ({ double t288102 = (num(get(c2_117951, NM(174), SITE(194390))) * 0.12); (t288102 + (n3_117952 * 2.3)); }); Jmod(t288104, (({ Value t288103 = get(get(c2_117951, NM(887), SITE(194391)), NM(526), SITE(194392)); (num(t288103) - num(get(get(c2_117951, NM(887), SITE(194393)), NM(12), SITE(194394)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t288106 = get(c2_117951, NM(124), SITE(194395)); ({ const Value t288107[] = {({ const Value t288108 = c2_117951; ({ const Value t288109[] = {Value(a2_117953)}; invoke(t288108, NM(481), SITE(194396), t288109, uint32_t(1)); }); }), Value(({ Value t288110 = get(get(c2_117951, NM(806), SITE(194397)), NM(8), SITE(194398)); (num(t288110) - (0.25 * num(get(get(c2_117951, NM(806), SITE(194399)), NM(152), SITE(194400))))); })), Value(function(w21691, "", 1, {}, 2))}; invoke(t288106, NM(81), SITE(194401), t288107, uint32_t(3)); }); });
}
} }
return undefined;
}
// play 181550
Value w21730(const Call& c) { (void)c;   const Value d_118052 = c.fn->held_()[0];  Value c2_118054 = c[0]; 
return f6509(c2_118054, d_118052);
}
// function 183076
Value w21813(const Call& c) { (void)c;   const Value P15_118269 = c.fn->held_()[0]; const Value c2_118268 = c.fn->held_()[1];  Value p_118276 = c[0]; 
return ({ const Value t288695 = p_118276; ({ const Value t288696[] = {Value((num(get(P15_118269, NM(186), SITE(194744))) - 0.02)), add(({ Value t288698 = get(get(c2_118268, NM(678), SITE(194745)), NM(227), SITE(194746)); add(t288698, ({ const Value t288697 = get(c2_118268, NM(145), SITE(194747)); truthy(t288697) ? t288697 : Value(0.0); })); }), Value(0.008)), Value(function(w21814, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t288695, NM(638), SITE(194748), t288696, uint32_t(4)); }); });
}
// HOST 184125
Value w22004(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118791 = c[0]; 
return (truthy(element(G.OWN9_6263, room9_118791)) ? get(element(G.OWN9_6263, room9_118791), NM(2428), SITE(196016)) : room9_118791);
}
// view 184255
Value w22022(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(142), SITE(196252)), NM(690), SITE(196253)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 184693
Value w22095(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_119075 = c[0]; 
return ({ const Value t291298 = p_119075; ({ const Value t291299[] = {get(get(self, NM(2356), SITE(197180)), NM(2184), SITE(197181)), Value(0.0), Value(0.0), Value(0.085), TX(17311)}; invoke(t291298, NM(174), SITE(197182), t291299, uint32_t(5)); }); });
}
// save 184794
Value w22118(const Call& c) { (void)c;   const Value app_119136 = c.fn->held_()[0];  Value m3_119139 = c[0]; 
return ({ const Value t291455 = get(app_119136, NM(1645), SITE(197327)); ({ const Value t291456[] = {TX(1592), m3_119139}; invoke(t291455, NM(76), SITE(197328), t291456, uint32_t(2)); }); });
}
// pools4 185735
Value w22288(const Call& c) { (void)c;     Value p_119554 = c[0]; Value l_119555 = c[1]; 
for (Walk t292470(l_119555); t292470.next();) { const Value t292471 = listOf(t292470.now()); Value a2_119556 = element(t292471, 0.0); Value y_119557 = element(t292471, 1.0); Value r4_119558 = element(t292471, 2.0);
(void)({ const Value t292472 = p_119554; ({ const Value t292473[] = {Value(0.5), Value(function(w22289, "", 0, {p_119554, r4_119558, a2_119556, y_119557}, 2))}; invoke(t292472, NM(1200), SITE(198188), t292473, uint32_t(2)); }); });
}
return undefined;
}
// function 186799
Value w22421(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_120100 = c.fn->held_()[0]; const Value b_120101 = c.fn->held_()[1];  Value p2_120109 = c[0]; 
return ({ const Value t293997 = q2_120100; ({ const Value t293998[] = {p2_120109, b_120101, get(self, NM(473), SITE(199247))}; invoke(t293997, NM(456), SITE(199248), t293998, uint32_t(3)); }); });
}
// function 187266
Value w22466(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_120422 = c.fn->held_()[0]; const Value v_120423 = c.fn->held_()[1]; Box* i_120420 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_120417 = c.fn->held_()[3]; const Value r4_120421 = c.fn->held_()[4];  Value p_120424 = c[0]; 
return ({ const Value t294810 = p_120424; ({ const Value t294811[] = {u_120422, v_120423, Value(function(w22467, "", 1, {Value(reinterpret_cast<uint64_t>(i_120420), 0), m3_120417, self}, 2)), r4_120421}; invoke(t294810, NM(638), SITE(199929), t294811, uint32_t(4)); }); });
}
// line 187675
Value w22530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_120620 = c[0]; 
return Value(({ double t295266 = G.LINE4_6514; (t295266 - (0.018 * std::sin((num(u_120620) * M_PI)))); }));
}
// function 188553
Value w22648(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_121153 = truthy(c.fn->held_()[0]); const Value on14_121154 = c.fn->held_()[1];  Value p4_121159 = c[0]; 
(void)({ const Value t296570 = p4_121159; ({ const Value t296571[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t296572 = p4_121159; ({ const Value t296573[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17904)}), listed({Value(1.0), TX(17905)})}; invoke(t296572, NM(127), SITE(200991), t296573, uint32_t(6)); }); }), G.INK21_6549, Value(0.03)}; invoke(t296570, NM(61), SITE(200992), t296571, uint32_t(7)); }); });
(void)({ const Value t296574 = p4_121159; ({ const Value t296575[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_121153 ? TX(17906) : TX(17907)), G.INK21_6549, Value(0.03)}; invoke(t296574, NM(61), SITE(200993), t296575, uint32_t(7)); }); });
if (!dead2_121153) {
{
(void)({ const Value t296576 = p4_121159; ({ const Value t296577[] = {TX(17908), Value(0.28), Value(0.3), Value(0.11), TX(17909), TX(11), Value(600.0)}; invoke(t296576, NM(174), SITE(200994), t296577, uint32_t(7)); }); });
(void)({ const Value t296578 = p4_121159; ({ const Value t296579[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17910), Value(0.0)}; invoke(t296578, NM(61), SITE(200995), t296579, uint32_t(6)); }); });
}
} else {
if (less(on14_121154, Value(0.0), 1)) {
(void)({ const Value t296580 = p4_121159; ({ const Value t296581[] = {Value((0.28 - (0.18 * num(on14_121154)))), Value(0.33), Value((0.36 * num(on14_121154))), Value(0.008), TX(17911), Value(0.0)}; invoke(t296580, NM(61), SITE(200996), t296581, uint32_t(6)); }); });
}
}
(void)({ const Value t296582 = p4_121159; ({ const Value t296583[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5764), Value(0.02)}; invoke(t296582, NM(117), SITE(200997), t296583, uint32_t(3)); }); });
return undefined;
}
// heardcard 188612
Value w22655(const Call& c) { (void)c;     Value q2_121172 = c[0]; 
return made(SHAPE(3094), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3638), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(1142), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(1142), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4898), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22656, "back", 1, {}, 2)), Value(function(w22658, "live", 2, {}, 2))});
}
// function 189315
Value w22779(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121486 = c[0]; 
(void)({ const Value t297502 = p2_121486; ({ const Value t297503[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4982), G.INK21_6549, Value(0.01)}; invoke(t297502, NM(61), SITE(201348), t297503, uint32_t(7)); }); });
(void)({ const Value t297504 = p2_121486; ({ const Value t297505[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4471), G.INK21_6549, Value(0.008)}; invoke(t297504, NM(61), SITE(201349), t297505, uint32_t(7)); }); });
return undefined;
}
// live 190801
Value w23000(const Call& c) { Globals& G = *now_; (void)c;     Value p_122138 = c[0]; Value t_122139 = c[1]; Value q2_122140 = c[2]; 
(void)({ const Value t299253[] = {p_122138, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_122139}; call(G.bunting_6625, undefined, t299253, uint32_t(7)); });
(void)({ const Value t299254[] = {p_122138, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_122139}; call(G.bunting_6625, undefined, t299254, uint32_t(7)); });
Value go4_122141 = ({ const Value t299255 = q2_122140; ({ const Value t299256[] = {TX(18340)}; invoke(t299255, NM(2055), SITE(202208), t299256, uint32_t(1)); }); }); double at19_122142 = (6.35 - (2.3 * num(({ const Value t299257[] = {Value((num((truthy(get(q2_122140, NM(778), SITE(202209))) ? Value(0.0) : go4_122141)) / 9.0))}; call(G.clamp64_6605, undefined, t299257, uint32_t(1)); }))));
(void)({ const Value t299258[] = {p_122138, Value(at19_122142), Value((less(go4_122141, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w23001, "", 2, {t_122139, go4_122141}, 2))}; call(G.px2_6431, undefined, t299258, uint32_t(4)); });
(void)({ const Value t299259 = q2_122140; ({ const Value t299260[] = {p_122138, t_122139, TX(15456), Value(4.6), made(SHAPE(3163), {TX(1416), Value((-1.0)), Value(1.0), TX(1451)})}; invoke(t299259, NM(2205), SITE(202210), t299260, uint32_t(5)); }); });
(void)({ const Value t299261 = q2_122140; ({ const Value t299262[] = {p_122138, t_122139, TX(15210), Value(0.95), made(SHAPE(636), {TX(1212)})}; invoke(t299261, NM(2205), SITE(202211), t299262, uint32_t(5)); }); });
(void)({ const Value t299263[] = {p_122138, Value(2.2), Value(1.0), TX(17830)}; call(G.chair2_6629, undefined, t299263, uint32_t(4)); });
(void)({ const Value t299264 = q2_122140; ({ const Value t299265[] = {p_122138, t_122139, TX(2679), Value(2.2), made(SHAPE(3164), {Value(1.0), TX(1323)})}; invoke(t299264, NM(2205), SITE(202212), t299265, uint32_t(5)); }); });
(void)({ const Value t299266 = p_122138; ({ const Value t299267[] = {Value(3.3), Value((-0.3)), Value(function(w23003, "", 1, {}, 2))}; invoke(t299266, NM(638), SITE(202213), t299267, uint32_t(3)); }); });
return undefined;
}
// live 191819
Value w23194(const Call& c) { Globals& G = *now_; (void)c;     Value p_122732 = c[0]; Value t_122733 = c[1]; Value q3_122734 = c[2]; 
double y_122735 = ((num(get(q3_122734, NM(552), SITE(202912))) / 2.0) - 0.09);
(void)({ const Value t300759 = p_122732; ({ const Value t300760[] = {Value(0.27), Value(y_122735), Value(0.15), Value(0.15), ({ const Value t300761 = p_122732; ({ const Value t300762[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4471)}), listed({Value(0.4), TX(18503)}), listed({Value(1.0), TX(4471)})}; invoke(t300761, NM(127), SITE(202913), t300762, uint32_t(7)); }); }), G.INK22_6604, Value(0.008), Value(0.0025)}; invoke(t300759, NM(61), SITE(202914), t300760, uint32_t(8)); }); });
(void)({ const Value t300763 = p_122732; ({ const Value t300764[] = {Value(0.27), Value((y_122735 + 0.03)), Value(0.15), Value(0.085), TX(18240), G.INK22_6604, Value(0.0), Value(0.0018)}; invoke(t300763, NM(61), SITE(202915), t300764, uint32_t(8)); }); });
(void)({ const Value t300765 = p_122732; ({ const Value t300766[] = {TX(4462), Value(0.345), Value((y_122735 + 0.08)), Value(0.026), TX(18146)}; invoke(t300765, NM(174), SITE(202916), t300766, uint32_t(5)); }); });
(void)({ const Value t300767 = p_122732; ({ const Value t300768[] = {TX(2384), Value(0.345), Value((y_122735 + 0.04)), Value(0.04), TX(18124)}; invoke(t300767, NM(174), SITE(202917), t300768, uint32_t(5)); }); });
(void)({ const Value t300769 = p_122732; ({ const Value t300770[] = {Value(0.345), Value((y_122735 + 0.15)), Value(0.075), Value(0.014), TX(4786), G.INK22_6604, Value(0.002)}; invoke(t300769, NM(472), SITE(202918), t300770, uint32_t(7)); }); });
(void)({ const Value t300771 = p_122732; ({ const Value t300772[] = {Value(0.42), Value((y_122735 + 0.152)), Value(function(w23195, "", 1, {}, 2)), Value((-0.35))}; invoke(t300771, NM(638), SITE(202919), t300772, uint32_t(4)); }); });
{ double i_122737 = 0.0;
for (; (i_122737 < 5.0); (i_122737 = (i_122737 + 1.0))) {
{
double u_122738 = Jmod(({ double t300774 = (num(t_122733) * 0.22); (t300774 + (i_122737 / 5.0)); }), 1.0);
(void)({ const Value t300775 = p_122732; ({ const Value t300776[] = {Value(({ double t300778 = (0.12 + (i_122737 * 0.115)); (t300778 + (0.02 * num(({ const Value t300777[] = {add(t_122733, Value(i_122737))}; call(G.sin12_6607, undefined, t300777, uint32_t(1)); })))); })), Value(((y_122735 + 0.2) + (0.1 * u_122738))), Value((0.03 + (0.04 * u_122738))), Value((0.016 + (0.02 * u_122738))), glue({TX(18569), Value((0.3 * (1.0 - u_122738))), TX(22)}), Value(0.0)}; invoke(t300775, NM(472), SITE(202920), t300776, uint32_t(6)); }); });
}
} }
(void)f6786(p_122732, TX(4985), Value(0.16), Value((y_122735 + 0.05)), Value(0.05), 1.0, get(G.CUFF_6657, NM(2311), SITE(202921)));
(void)({ const Value t300779[] = {p_122732, t_122733, Value(0.7), get(q3_122734, NM(552), SITE(202922)), Value(14.0)}; call(G.drops2_6626, undefined, t300779, uint32_t(5)); });
return undefined;
}
// matchbox 191892
Value w23210(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122779 = c[0]; 
return ({ const Value t300865[] = {Value(0.52), Value(0.0), Value(function(w23211, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(1142), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(5032), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23212, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300865, uint32_t(4)); });
}
// function 192325
Value w23282(const Call& c) { (void)c;     Value p2_122991 = c[0]; 
return ({ const Value t301522 = get(p2_122991, NM(18), SITE(203509)); ({ const Value t301523[] = {TX(5281)}; invoke(t301522, NM(2593), SITE(203510), t301523, uint32_t(1)); }); });
}
// constructor 192475
Value w23304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_123031 = c[0]; 
(void)({ const Value t301678 = view10_123031; set(self, NM(296), t301678, SITE(203679)); t301678; });
(void)({ const Value t301679 = construct(global(NM(653), SITE(203680)), nullptr, uint32_t(0)); set(self, NM(833), t301679, SITE(203681)); t301679; });
(void)({ const Value t301680 = get(view10_123031, NM(477), SITE(203682)); set(self, NM(140), t301680, SITE(203683)); t301680; });
return self;
}
// function 192505
Value w23311(const Call& c) { (void)c;     Value p_123054 = c[0]; 
return get(p_123054, NM(532), SITE(203738));
}
// palm6 192631
Value w23347(const Call& c) { Globals& G = *now_; (void)c;     Value p_123193 = c[0]; Value a2_123194 = c[1]; Value y_123195 = c[2]; Value s2_123196 = c[3]; Value t302062 = c[4]; if (t302062.undef()) t302062 = Value(0.0); Value t_123197 = t302062; 
(void)({ const Value t302063 = p_123193; ({ const Value t302064[] = {listed({listed({a2_123194, y_123195}), listed({add(a2_123194, Value((0.05 * num(s2_123196)))), add(y_123195, Value((0.9 * num(s2_123196))))}), listed({add(a2_123194, Value((0.16 * num(s2_123196)))), add(y_123195, Value((1.9 * num(s2_123196))))})}), TX(18154), Value((0.075 * num(s2_123196)))}; invoke(t302063, NM(496), SITE(204057), t302064, uint32_t(3)); }); });
{ double i_123198 = 0.0;
for (; (i_123198 < 8.0); (i_123198 = (i_123198 + 1.0))) {
{
double q2_123199 = ((-0.5) + (i_123198 * 0.58)); double l_123200 = (0.78 * num(s2_123196)); Value x_123201 = add(a2_123194, Value((0.16 * num(s2_123196)))); Value b_123202 = add(y_123195, Value((1.9 * num(s2_123196)))); double dx_123203 = (num(({ const Value t302066[] = {Value(q2_123199)}; call(G.cos12_6691, undefined, t302066, uint32_t(1)); })) * l_123200); double up6_123204 = ((num(({ const Value t302067[] = {Value(q2_123199)}; call(G.sin13_6690, undefined, t302067, uint32_t(1)); })) * l_123200) * 0.5);
(void)({ const Value t302068 = p_123193; ({ const Value t302069[] = {listed({listed({x_123201, b_123202}), listed({add(x_123201, Value((dx_123203 * 0.5))), ({ Value t302070 = add(b_123202, Value((up6_123204 * 0.9))); add(t302070, Value((0.16 * num(s2_123196)))); })}), listed({add(x_123201, Value(dx_123203)), Value(({ double t302073 = ({ Value t302071 = add(b_123202, Value((up6_123204 * 0.5))); (num(t302071) - (0.2 * num(s2_123196))); }); (t302073 + (0.02 * num(({ const Value t302072[] = {add(t_123197, Value(i_123198))}; call(G.sin13_6690, undefined, t302072, uint32_t(1)); })))); }))}), listed({add(x_123201, Value((dx_123203 * 0.5))), ({ Value t302074 = add(b_123202, Value((up6_123204 * 0.9))); add(t302074, Value((0.02 * num(s2_123196)))); })})}), (truthy(Jmod(i_123198, 2.0)) ? TX(18731) : TX(18732)), TX(18733), Value(0.008)}; invoke(t302068, NM(124), SITE(204058), t302069, uint32_t(4)); }); });
}
} }
(void)({ const Value t302075 = p_123193; ({ const Value t302076[] = {add(a2_123194, Value((0.16 * num(s2_123196)))), add(y_123195, Value((1.86 * num(s2_123196)))), Value((0.05 * num(s2_123196))), TX(18734), Value(0.0)}; invoke(t302075, NM(171), SITE(204059), t302076, uint32_t(5)); }); });
return undefined;
}
// function 193262
Value w23462(const Call& c) { (void)c;   const Value E2_123568 = c.fn->held_()[0]; const Value t_123570 = c.fn->held_()[1];  Value p2_123574 = c[0]; 
return ({ const Value t302915 = E2_123568; ({ const Value t302916[] = {p2_123574, t_123570}; invoke(t302915, NM(779), SITE(204437), t302916, uint32_t(2)); }); });
}
// function 193785
Value w23545(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123697 = c.fn->held_()[0];  Value w_123712 = c[0]; 
return ({ const Value t303655 = ({ const Value t303653 = element(element(get(({ Value t303652 = G.KITS_130; element(t303652, get(e_123697, NM(391), SITE(205285))); }), NM(2131), SITE(205286)), w_123712), 0.0); ({ const Value t303654[] = {TX(3083)}; invoke(t303653, NM(20), SITE(205287), t303654, uint32_t(1)); }); }); ({ const Value t303656[] = {Value(function(w23546, "", 1, {e_123697}, 2))}; invoke(t303655, NM(529), SITE(205288), t303656, uint32_t(1)); }); });
}
// function 193862
Value w23588(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123810 = c[0]; 
return glue({TX(18989), get(c2_123810, NM(80), SITE(205639)), TX(18990), ({ const Value t304008[] = {({ const Value t304009[] = {get(c2_123810, NM(532), SITE(205640))}; call(G.ours2_5758, undefined, t304009, uint32_t(1)); })}; call(G.h3_6751, undefined, t304008, uint32_t(1)); }), TX(5149)});
}
// thumbs 193960
Value w23632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_123905 = c[0]; Value c2_123906 = c[1]; Value shift_123907 = c[2]; 
double L5_123908 = (truthy(get(c2_123906, NM(12), SITE(205883))) ? 47.0 : 3.0); double R6_123909 = (truthy(get(c2_123906, NM(12), SITE(205884))) ? 3.0 : 47.0); Value on14_123910 = element(made(SHAPE(3271), {({ Arr* t304281 = array(2); t304281->push(TX(1960)); spread(t304281, (equal(get(c2_123906, NM(488), SITE(205885)), Value(2.0)) ? listed({TX(2584)}) : Value(array()))); Value{t304281}; }), listed({TX(72)}), ({ Arr* t304282 = array(3); t304282->push(TX(199)); t304282->push(TX(74)); spread(t304282, (equal(get(c2_123906, NM(488), SITE(205886)), Value(2.0)) ? listed({TX(2584)}) : Value(array()))); Value{t304282}; }), ({ Arr* t304283 = array(3); t304283->push(TX(74)); t304283->push(TX(199)); spread(t304283, (equal(get(c2_123906, NM(488), SITE(205887)), Value(2.0)) ? listed({TX(2584)}) : Value(array()))); Value{t304283}; }), (equal(get(c2_123906, NM(488), SITE(205888)), Value(2.0)) ? listed({TX(199), TX(2687), TX(6148)}) : listed({TX(199), TX(2687)})), (truthy(shift_123907) ? listed({TX(74), TX(2584)}) : listed({TX(74)}))}), n3_123905); Value up6_123911 = (truthy(({ const Value t304284 = shift_123907; !truthy(t304284) ? t304284 : Value(!truthy(get(c2_123906, NM(450), SITE(205889)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_123912 = (truthy(shift_123907) ? (truthy(get(c2_123906, NM(450), SITE(205890))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box11_123913 = Value(function(w23633, "box11", 4, {on14_123910}, 2));
return glue({TX(19064), ({ const Value t304285[] = {Value(L5_123908), listed({Value(3.0), Value(10.0)}), TX(72), (equal(n3_123905, TX(14423)) ? TX(5266) : TX(2))}; call(box11_123913, undefined, t304285, uint32_t(4)); }), (truthy(shift_123907) ? ({ const Value t304286[] = {Value(L5_123908), up6_123911, TX(2584), TX(2974)}; call(box11_123913, undefined, t304286, uint32_t(4)); }) : TX(2)), ({ const Value t304287[] = {Value(L5_123908), br_123912, TX(74), TX(5469)}; call(box11_123913, undefined, t304287, uint32_t(4)); }), ({ const Value t304288[] = {Value(R6_123909), listed({Value(3.0), Value(10.0)}), TX(1960), (equal(n3_123905, TX(4879)) ? TX(2927) : TX(2))}; call(box11_123913, undefined, t304288, uint32_t(4)); }), ({ const Value t304289[] = {Value(R6_123909), listed({Value(16.0), Value(34.0)}), TX(199), TX(5468)}; call(box11_123913, undefined, t304289, uint32_t(4)); }), TX(5180)});
}
// justUp 194850
Value w23762(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(get(({ const Value t305227[] = {TX(5066)}; call(G.__6765, undefined, t305227, uint32_t(1)); }), NM(1167), SITE(206801))) && (({ Value t305229 = ({ const Value t305228 = global(NM(218), SITE(206802)); invoke(t305228, NM(219), SITE(206803), nullptr, uint32_t(0)); }); (num(t305229) - num(G.cardAt_6838)); }) < 700.0)));
}
// bDown 195650
Value w23868(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6964 = Value(false)); (call(G.live2_6889, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6967, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6968, undefined, nullptr, uint32_t(0)) : call(G.downDown_6965, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6944, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t305863 = less(get(get(G.host4_6773, NM(219), SITE(207427)), NM(449), SITE(207428)), Value(0.0), 1); t305863 ? Value(t305863) : ({ const Value t305862[] = {Value(true)}; call(G.power_6945, undefined, t305862, uint32_t(1)); }); }); (({ const Value t305864[] = {Value(true)}; call(G.crank7_6953, undefined, t305864, uint32_t(1)); })); }) : (truthy(({ const Value t305868 = ({ const bool t305867 = equal(get(G.S43_6792, NM(1230), SITE(207430)), TX(52)); !t305867 ? Value(t305867) : get(get(get(G.S43_6792, NM(1146), SITE(207431)), NM(1565), SITE(207432)), NM(2628), SITE(207433)); }); !truthy(t305868) ? t305868 : Value(less(call(G.phase_6971, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t305865 = G.host4_6773; ({ const Value t305866[] = {TX(3366)}; invoke(t305865, NM(2539), SITE(207429), t305866, uint32_t(1)); }); }) : (truthy(call(G.auto2_6967, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6968, undefined, nullptr, uint32_t(0)) : call(G.downDown_6965, undefined, nullptr, uint32_t(0))))));
}
// function 195701
Value w23886(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_124266 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_124267 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_124268 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_124269 = c[0]; 
(void)(x02_124266->v = get(e_124269, NM(2570), SITE(207473)));
(void)(y02_124267->v = get(e_124269, NM(2571), SITE(207474)));
(void)(t0_124268->v = ({ const Value t305920[] = {e_124269}; call(G.fingerTime_51, undefined, t305920, uint32_t(1)); }));
return undefined;
}
// isOn 196111
Value w23931(const Call& c) { (void)c;     Value v_124313 = c[0]; Value on14_124314 = c[1]; 
return Value(({ Value t306179 = Value(toStr(v_124313)); equal(t306179, Value(toStr(on14_124314))); }));
}
// function 196183
Value w23968(const Call& c) { Globals& G = *now_; (void)c;     Value k_124400 = c[0]; 
return listed({k_124400, ({ const Value t306351 = ({ Value t306349; t306349 = ({ const Value t306350 = element(G.SAY3_4394, k_124400); if (t306350.none()) goto L306348; element(t306350, 0.0); }); L306348: t306349; }); truthy(t306351) ? t306351 : get(element(G.SITES_4404, k_124400), NM(91), SITE(207851)); })});
}
// function 196235
Value w24004(const Call& c) { (void)c;     Value a2_124445 = c[0]; 
return add(TX(19559), element(a2_124445, 1.0));
}
// padRow 196240
Value w24006(const Call& c) { Globals& G = *now_; (void)c;     Value side8_124456 = c[0]; 
return ({ const Value t306614 = ({ const Value t306612 = element(G.PLACES6_5619, side8_124456); ({ const Value t306613[] = {Value(function(w24007, "", 1, {}, 2))}; invoke(t306612, NM(16), SITE(208114), t306613, uint32_t(1)); }); }); ({ const Value t306615[] = {TX(2)}; invoke(t306614, NM(17), SITE(208115), t306615, uint32_t(1)); }); });
}
// function 196570
Value w24085(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124551 = c[0]; 
return Value(!equal(q2_124551, G.chosen_7056));
}
// function 196779
Value w24097(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307349 = TX(5140); set(G.pick6_7119, NM(603), t307349, SITE(208708)); t307349; });
(void)call(G.keepPick_7120, undefined, nullptr, uint32_t(0));
(void)f6869(TX(3027), undefined);
return undefined;
}
// inMenu 197368
Value w24196(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307695 = ({ const Value t307694 = ({ const bool t307693 = (!!truthy(G.hello_7013) || !truthy(get(G.S43_6792, NM(2558), SITE(209035)))); t307693 ? Value(t307693) : call(G.away2_7106, undefined, nullptr, uint32_t(0)); }); truthy(t307694) ? t307694 : Value(!!truthy(G.sheet9_7017)); }); truthy(t307695) ? t307695 : call(G.open9_7148, undefined, nullptr, uint32_t(0)); });
}
// function 197617
Value w24275(const Call& c) { (void)c;   const Value c2_124726 = c.fn->held_()[0];   
return ({ const Value t308072 = c2_124726; invoke(t308072, NM(4484), SITE(209247), nullptr, uint32_t(0)); });
}
// lightly 197910
Value w24294(const Call& c) { Globals& G = *now_; (void)c;     Value t_124768 = c[0]; 
Value now4_124769 = ({ const Value t308194 = global(NM(218), SITE(209404)); invoke(t308194, NM(219), SITE(209405), nullptr, uint32_t(0)); }); Value on14_124770 = ({ const bool t308196 = (((((less(get(G.S43_6792, NM(392), SITE(209406)), Value(0.04), 1) && less(get(G.S43_6792, NM(392), SITE(209407)), Value(0.5), 2)) && less(get(G.S43_6792, NM(2027), SITE(209408)), Value(0.3), 0)) && (std::fabs(num(get(t_124768, NM(1992), SITE(209409)))) < 1.0)) && less(get(t_124768, NM(2543), SITE(209410)), Value(0.0), 1)) && !truthy(G.handOn_6891)); !t308196 ? Value(t308196) : get(({ const Value t308195[] = {get(t_124768, NM(2633), SITE(209411))}; call(G.beams2_4559, undefined, t308195, uint32_t(1)); }), NM(1621), SITE(209412)); });
if (!truthy(on14_124770)) {
{
(void)(G.lightAt3_7208 = Value(0.0));
return Value(false);
}
}
(void)({ Value t308197 = G.lightAt3_7208; if (!truthy(t308197)) { t308197 = now4_124769; G.lightAt3_7208 = t308197; } t308197; });
return Value(((num(now4_124769) - num(G.lightAt3_7208)) > 900.0));
}
// function 198325
Value w24301(const Call& c) { Globals& G = *now_; (void)c;     Value e_124789 = c[0]; 
Value l_124790 = ({ const Value t308272 = get(e_124789, NM(677), SITE(209478)); truthy(t308272) ? t308272 : Value(0.0); }); Value k_124791 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_124790);
(void)({ const Value t308273[] = {get(G.WARM_37, NM(2177), SITE(209480))}; call(global(NM(1335), SITE(209479)), undefined, t308273, uint32_t(1)); });
if (less(k_124791, get(G.WARM_37, NM(152), SITE(209481)), 2)) {
(void)({ const Value t308274 = k_124791; set(G.WARM_37, NM(152), t308274, SITE(209482)); t308274; });
} else {
(void)({ Value t308277 = G.WARM_37; ({ const Value t308276 = ({ const Value t308275[] = {Value(function(w24302, "", 0, {k_124791}, 2)), Value(60000.0)}; call(global(NM(223), SITE(209483)), undefined, t308275, uint32_t(2)); }); set(t308277, NM(2177), t308276, SITE(209484)); t308276; }); });
}
return undefined;
}
// function 198756
Value w24344(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124823 = c.fn->held_()[0];   
return ({ const Value t308402[] = {get(e_124823, NM(235), SITE(209636))}; call(G.take2_7237, undefined, t308402, uint32_t(1)); });
}
// take2 198758
static Sleeper g24345(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_124824 = c[0]; 
{ bool t308405 = false; Value t308404; try {
if (truthy(get(q2_124824, NM(698), SITE(209637)))) {
{
(void)(G.m2_7226 = null);
(void)(G.open10_7227 = Value(0.0));
(void)(G.buf_7229 = Value(array()));
(void)(G.move2_7230 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_124824, NM(137), SITE(209638)))) {
{
(void)(G.m2_7226 = null);
(void)(G.open10_7227 = Value(0.0));
(void)(G.buf_7229 = listed({listed({TX(265), get(get(q2_124824, NM(137), SITE(209639)), NM(126), SITE(209640))})}));
(void)(G.move2_7230 = Value(array()));
if (truthy(get(get(q2_124824, NM(137), SITE(209641)), NM(544), SITE(209642)))) {
(void)({ const Value t308406[] = {Value(1000000000.0)}; call(G.from3_4786, undefined, t308406, uint32_t(1)); });
}
{ bool t308409 = false; Value t308408; try {
if (truthy(({ const Value t308410 = get(global(NM(4543), SITE(209643)), NM(4544), SITE(209644)); !truthy(t308410) ? t308410 : get(global(NM(4543), SITE(209645)), NM(4447), SITE(209646)); }))) {
(void)(co_await Wait{({ const Value t308411 = global(NM(3256), SITE(209647)); ({ const Value t308412[] = {({ const Value t308413 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t308414[] = {Value(function(w24346, "", 1, {}, 2))}; invoke(t308413, NM(16), SITE(209648), t308414, uint32_t(1)); }); })}; invoke(t308411, NM(292), SITE(209649), t308412, uint32_t(1)); }); })});
}
}
 catch (Thrown& t308407) { t308409 = true; t308408 = t308407.v; } if (t308409) { 
} }
(void)(G.m2_7226 = ({ const Value t308415[] = {get(q2_124824, NM(137), SITE(209650)), G.say5_7232}; construct(G.Maker_4788, t308415, uint32_t(2)); }));
(void)call(G.send_7233, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t308416 = get(q2_124824, NM(81), SITE(209651)); !truthy(t308416) ? t308416 : G.m2_7226; }))) {
(void)({ const Value t308417 = G.m2_7226; ({ const Value t308418[] = {get(q2_124824, NM(81), SITE(209652))}; invoke(t308417, NM(81), SITE(209653), t308418, uint32_t(1)); }); });
}
if (truthy(({ const Value t308419 = get(q2_124824, NM(1146), SITE(209654)); !truthy(t308419) ? t308419 : G.m2_7226; }))) {
(void)({ const Value t308420 = G.m2_7226; ({ const Value t308421[] = {get(q2_124824, NM(1146), SITE(209655))}; invoke(t308420, NM(1146), SITE(209656), t308421, uint32_t(1)); }); });
}
if (truthy(({ const Value t308422 = get(q2_124824, NM(544), SITE(209657)); !truthy(t308422) ? t308422 : G.m2_7226; }))) {
{
(void)({ const Value t308423 = G.m2_7226; ({ const Value t308424[] = {get(get(q2_124824, NM(544), SITE(209658)), NM(268), SITE(209659))}; invoke(t308423, NM(732), SITE(209660), t308424, uint32_t(1)); }); });
(void)({ const Value t308425 = G.m2_7226; ({ const Value t308426[] = {get(q2_124824, NM(544), SITE(209661))}; invoke(t308425, NM(4545), SITE(209662), t308426, uint32_t(1)); }); });
}
}
(void)call(G.wake6_7235, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t308403) { t308405 = true; t308404 = t308403.v; } if (t308405) { Value e_124827 = t308404;
(void)({ const Value t308427[] = {listed({listed({TX(13939), ({ Value t308431 = add(get(e_124827, NM(2831), SITE(209664)), TX(67)); add(t308431, ({ const Value t308429 = ({ const Value t308428 = get(e_124827, NM(1620), SITE(209665)); truthy(t308428) ? t308428 : TX(2); }); ({ const Value t308430[] = {Value(0.0), Value(500.0)}; invoke(t308429, NM(74), SITE(209666), t308430, uint32_t(2)); }); })); })})})}; call(global(NM(2819), SITE(209663)), undefined, t308427, uint32_t(1)); });
} }
co_return undefined;
}
Value w24345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f9, "leafwork.js:17 fanPalm"},
{(const void*)w89, "traffic.js:26 function"},
{(const void*)w194, "bones.js:32 function"},
{(const void*)f234, "carpipes.js:42 tube3"},
{(const void*)f246, "carart.js:1354 cut3"},
{(const void*)f301, "carart.js:1509 drawCar"}, {(const void*)w301, "carart.js:1509 drawCar"},
{(const void*)f461, "form.js:49 lit2"},
{(const void*)f496, "germanyview.js:112 beach"},
{(const void*)f508, "germanchurches.js:49 by3"},
{(const void*)f851, "shadows.js:5 scatter"},
{(const void*)w855, "shadows.js:18 function"},
{(const void*)f860, "shadows.js:34 lies"},
{(const void*)f888, "roadcars.js:75 on14"},
{(const void*)f933, "massif.js:26 belt2"},
{(const void*)w1018, "figure.js:211 nozzle"},
{(const void*)w1209, "stationroom.js:83 function"},
{(const void*)f1295, "restplace.js:37 r4"}, {(const void*)w1295, "restplace.js:37 r4"},
{(const void*)w1304, "restplace.js:43 function"},
{(const void*)w1307, "restplace.js:43 function"},
{(const void*)w1455, "stationlocal.js:123 function"},
{(const void*)w1603, "stationwild.js:39 function"},
{(const void*)w1714, "stationrest.js:54 function"},
{(const void*)w1739, "stationrest.js:63 function"},
{(const void*)g1842, "stationmoon.js:15 function"}, {(const void*)w1842, "stationmoon.js:15 function"},
{(const void*)w1886, "stationmoon.js:31 function"},
{(const void*)f1929, "stationway.js:58 deepOurs"},
{(const void*)f2177, "roadpaint.js:66 max13"},
{(const void*)w2189, "roadpaint.js:73 function"},
{(const void*)f2383, "roadview.js:504 pave2"},
{(const void*)f2387, "roadview.js:508 r4"},
{(const void*)f2415, "roadview.js:569 see3"},
{(const void*)f2608, "roadview.js:206 dry6"}, {(const void*)w2608, "roadview.js:206 dry6"},
{(const void*)w2692, "roadview.js:720 function"},
{(const void*)w2703, "roadview.js:841 function"},
{(const void*)f2722, "roadview.js:939 Y"},
{(const void*)f3034, "africaview.js:106 water2"},
{(const void*)w3065, "stalls.js:37 sunshade"},
{(const void*)f3095, "asiaview.js:98 paddies"},
{(const void*)w3104, "asiaview.js:105 function"},
{(const void*)w3111, "asiaview.js:121 function"},
{(const void*)w3222, "asiaplaces.js:133 function"},
{(const void*)w3484, "mooncity.js:97 function"},
{(const void*)f3563, "mooncity.js:179 y"},
{(const void*)f3669, "moonlockview.js:75 frame2"},
{(const void*)f3713, "dreamview.js:16 suit"},
{(const void*)w3786, "japankit.js:157 function"},
{(const void*)f3805, "japankit.js:183 mist3"},
{(const void*)w3825, "japantokyo.js:58 function"},
{(const void*)f3833, "japantokyo.js:76 slimtower"},
{(const void*)w3860, "japantokyo.js:135 function"},
{(const void*)w3865, "japantokyo.js:139 function"},
{(const void*)f3900, "japantokyo.js:191 rails2"},
{(const void*)w4109, "bridges.js:43 function"},
{(const void*)f4124, "bridges.js:53 q2"},
{(const void*)f4145, "earth.js:64 patch3"},
{(const void*)f4225, "gorge.js:14 tone3"},
{(const void*)f4339, "shuto.js:9 wall6"},
{(const void*)w4577, "form3.js:21 function"},
{(const void*)w4599, "form3.js:69 function"},
{(const void*)f4600, "form3.js:74 rest2"},
{(const void*)w4733, "houses.js:16 function"},
{(const void*)f4742, "houses.js:26 afar"},
{(const void*)f4974, "cliffs.js:17 leaf4"},
{(const void*)f5053, "solid.js:7 sideOf"},
{(const void*)w5062, "solid.js:10 function"},
{(const void*)w5068, "solid.js:13 tone"},
{(const void*)f5128, "solid.js:66 slim4"},
{(const void*)f5172, "solid.js:82 edge8"}, {(const void*)w5172, "solid.js:82 edge8"},
{(const void*)f5202, "solid.js:102 plain_"},
{(const void*)f5326, "rear.js:31 lit8"},
{(const void*)f5342, "rear.js:71 Y"}, {(const void*)w5342, "rear.js:71 Y"},
{(const void*)f5345, "rear.js:77 bar4"},
{(const void*)w5405, "order.js:12 function"},
{(const void*)f5421, "ground.js:33 withShort"}, {(const void*)w5421, "ground.js:33 withShort"},
{(const void*)w5423, "ground.js:34 function"},
{(const void*)f5452, "pace.js:45 planOf"},
{(const void*)f5459, "surround.js:10 absorb"},
{(const void*)w5480, "board.js:27 function"},
{(const void*)f5524, "board.js:140 P15"},
{(const void*)f5581, "builder.js:107 page4"}, {(const void*)w5581, "builder.js:107 page4"},
{(const void*)w5585, "builder.js:113 function"},
{(const void*)w5609, "builder.js:15 function"},
{(const void*)f5618, "builder.js:18 hands2"},
{(const void*)f5624, "builder.js:35 buildable"},
{(const void*)w5638, "builder.js:47 step"},
{(const void*)w5645, "builder.js:54 function"},
{(const void*)f5661, "builder.js:98 steps3"},
{(const void*)f5663, "builder.js:99 safety"},
{(const void*)w5745, "careerroad.js:56 function"},
{(const void*)w5796, "career.js:326 function"},
{(const void*)w5878, "career.js:695 function"},
{(const void*)w5895, "career.js:724 function"},
{(const void*)f6079, "shoprudy.js:45 ground7"},
{(const void*)w6123, "shopunder.js:19 function"},
{(const void*)w6301, "shophome.js:57 function"},
{(const void*)w6320, "shophome.js:66 function"},
{(const void*)w6436, "shopshed.js:219 function"},
{(const void*)w6695, "shopdeal.js:84 function"},
{(const void*)w6804, "careerfield.js:12 function"},
{(const void*)f6859, "main.js:337 screenful"}, {(const void*)w6859, "main.js:337 screenful"},
{(const void*)f6865, "main.js:361 setLevel"}, {(const void*)w6865, "main.js:361 setLevel"},
{(const void*)w6914, "main.js:774 send"},
{(const void*)g6930, "main.js:822 begin3"}, {(const void*)w6930, "main.js:822 begin3"},
{(const void*)w7034, "draw.js:193 function"},
{(const void*)w7131, "draw.js:338 setCar"},
{(const void*)w7274, "dials2.js:293 max"},
{(const void*)w7487, "dials.js:260 live"},
{(const void*)w7566, "dials.js:408 function"},
{(const void*)w7692, "clocks.js:38 icon"},
{(const void*)f7709, "clocks.js:95 H7"},
{(const void*)w7718, "clocks.js:153 on"},
{(const void*)w7839, "report.js:42 function"},
{(const void*)w7863, "ready.js:21 function"},
{(const void*)w7875, "noise.js:2 mix3"},
{(const void*)w7981, "paint.js:96 keeps"},
{(const void*)w8074, "threewheel.js:67 function"},
{(const void*)w8230, "traffic.js:295 nose"},
{(const void*)w8244, "traffic.js:341 sheets"},
{(const void*)w8279, "traffic.js:409 first"},
{(const void*)w8314, "traffic.js:467 nose"},
{(const void*)w8481, "eight.js:158 draw"},
{(const void*)w8535, "carlines.js:66 kindsOf"},
{(const void*)w8546, "carforms.js:378 formsOf"},
{(const void*)w8646, "carart.js:1429 closePath"},
{(const void*)f8719, "young.js:16 D11"},
{(const void*)w8821, "bikes.js:95 bodies"},
{(const void*)w8946, "icons.js:102 bonnet"},
{(const void*)w9046, "cars3.js:317 dash"},
{(const void*)w9062, "cars3.js:459 function"},
{(const void*)w9090, "cars2.js:260 draw"},
{(const void*)w9107, "groupc.js:3 screws"},
{(const void*)w9158, "hoods.js:41 draw"},
{(const void*)w9160, "hoods.js:44 draw"},
{(const void*)w9164, "hoods.js:51 draw"},
{(const void*)w9186, "hoods.js:82 draw"},
{(const void*)w9290, "street.js:35 door"},
{(const void*)w9521, "germanyview.js:126 schnucken"},
{(const void*)w9614, "slabs.js:32 slabTop"},
{(const void*)w9712, "germanystation.js:38 function"},
{(const void*)w9745, "germanystation.js:97 function"},
{(const void*)w9835, "alpsview.js:132 marmots"},
{(const void*)w9887, "germanysights.js:14 skirt"},
{(const void*)w9963, "germanysights.js:180 function"},
{(const void*)w9990, "germanyland.js:42 terrace"},
{(const void*)w9998, "germanyland.js:50 hall"},
{(const void*)w10029, "germanyland.js:139 church2"},
{(const void*)w10093, "germanylittles.js:32 beachboat"},
{(const void*)w10132, "germanylittles.js:101 plough"},
{(const void*)w10183, "road.js:260 dockAt"},
{(const void*)w10217, "roadside.js:34 ground"},
{(const void*)f10408, "roadfine.js:74 on14"},
{(const void*)w10558, "roadclose.js:77 back"},
{(const void*)w10561, "roadclose.js:84 aisle"},
{(const void*)w10577, "roadsolid.js:29 tailWay"},
{(const void*)w10596, "roadroom.js:17 rate"},
{(const void*)w10598, "roadroom.js:19 nose"},
{(const void*)w10612, "roadroom.js:49 function"},
{(const void*)w10702, "roadround.js:30 comes"},
{(const void*)w10758, "traffic.js:49 twin"},
{(const void*)w10800, "traffic.js:153 pull"},
{(const void*)w10810, "traffic.js:189 function"},
{(const void*)w10845, "roadage.js:53 function"},
{(const void*)f10890, "roadage.js:99 soft42"},
{(const void*)w10953, "figure.js:11 wait"},
{(const void*)w11015, "figure.js:75 aim"},
{(const void*)w11104, "fauna.js:272 curveTo"},
{(const void*)w11119, "wildkin.js:137 monkeyWalk"},
{(const void*)w11121, "wildkin.js:137 macaqueWalk"},
{(const void*)w11126, "roadbeasts.js:5 P7"},
{(const void*)w11152, "roadyard.js:24 yardLamps"},
{(const void*)w11162, "roadyard.js:64 bodyOf2"},
{(const void*)w11167, "roadyard.js:75 free"},
{(const void*)f11300, "roadstop.js:134 room9"},
{(const void*)w11310, "roadstop.js:140 function"},
{(const void*)g11432, "stationplays.js:93 function"}, {(const void*)w11432, "stationplays.js:93 function"},
{(const void*)g11486, "stationplays.js:124 function"}, {(const void*)w11486, "stationplays.js:124 function"},
{(const void*)g11514, "stationlife.js:45 through"}, {(const void*)w11514, "stationlife.js:45 through"},
{(const void*)w11536, "stationlife.js:73 pick"},
{(const void*)w11546, "stationlife.js:93 prop"},
{(const void*)w11561, "stationlife.js:106 side"},
{(const void*)f11652, "stationlife.js:213 at19"},
{(const void*)w11702, "stationlife.js:262 lounger"},
{(const void*)w11760, "roadsky.js:71 hang"},
{(const void*)w11870, "shopthings.js:1 television"},
{(const void*)w11876, "shopthings.js:1 wheel"},
{(const void*)w11933, "cloudpaint.js:192 st"},
{(const void*)w12174, "weatherview.js:117 function"},
{(const void*)w12231, "shopthings.js:54 function"},
{(const void*)w12357, "outside.js:8 fetchOut"},
{(const void*)w12450, "light.js:33 function"},
{(const void*)w12478, "stills.js:15 constructor"},
{(const void*)w12588, "alpssights.js:42 function"},
{(const void*)w12622, "alpssights.js:100 cliffabbey"},
{(const void*)w12661, "alpsvillage.js:49 foot3"},
{(const void*)w12751, "alpsregions.js:24 species"},
{(const void*)w12863, "nevadaview.js:17 text"},
{(const void*)w12907, "nevadaview.js:156 shown"},
{(const void*)w12927, "nevadaview.js:209 function"},
{(const void*)w12951, "nevadaview.js:245 function"},
{(const void*)w12988, "nevadaview.js:287 cross"},
{(const void*)w13164, "nevadasights.js:22 R6"},
{(const void*)w13261, "nevadasights.js:133 openpit"},
{(const void*)w13344, "nevadalittles.js:63 function"},
{(const void*)w13391, "nevadalittles.js:124 kayaks"},
{(const void*)w13579, "africaplants.js:35 function"},
{(const void*)w13637, "africalittles.js:37 buffalos"},
{(const void*)w13667, "africalittles.js:56 function"},
{(const void*)w13763, "africaview.js:48 function"},
{(const void*)w13791, "africaview.js:73 oldstation"},
{(const void*)w13863, "africamarket.js:19 function"},
{(const void*)w13923, "asiaview.js:12 area"},
{(const void*)f13955, "asiaview.js:50 bark2"},
{(const void*)w14036, "asiaview.js:313 junk"},
{(const void*)w14050, "asiaview.js:332 cranes"},
{(const void*)w14088, "asiaview.js:391 monkeys"},
{(const void*)w14100, "asiaview.js:412 liondance"},
{(const void*)w14135, "asiaplaces.js:82 silk"},
{(const void*)f14254, "africaplaces.js:94 band7"},
{(const void*)w14255, "africaplaces.js:94 function"},
{(const void*)w14277, "africaplaces.js:142 function"},
{(const void*)w14284, "africaplaces.js:148 function"},
{(const void*)w14367, "africa.js:14 plain6"},
{(const void*)w14404, "africa.js:117 dry"},
{(const void*)w14436, "asiabazaar.js:17 function"},
{(const void*)w14517, "asia.js:33 mm"},
{(const void*)w14549, "floridaview.js:8 boat2"},
{(const void*)w14717, "floridaview.js:282 pickers"},
{(const void*)w14807, "floridaplaces.js:179 posthouses"},
{(const void*)w14816, "floridaplaces.js:188 function"},
{(const void*)w14839, "floridaplaces.js:209 function"},
{(const void*)w14860, "floridaplaces.js:229 assembly"},
{(const void*)w14909, "floridaplaces.js:280 garrison"},
{(const void*)f15097, "moonstamp.js:60 R6"},
{(const void*)w15158, "moontown.js:60 pong"},
{(const void*)w15257, "mooncity.js:127 still6"},
{(const void*)w15286, "mooncity.js:244 function"},
{(const void*)w15300, "moonlockview.js:11 role"},
{(const void*)w15305, "moonlockview.js:16 base5"},
{(const void*)w15408, "moonrest.js:46 resting2"},
{(const void*)w15523, "japankit.js:19 crop2"},
{(const void*)w15618, "japantokyo.js:141 oldshop"},
{(const void*)w15669, "japansights.js:26 face4"},
{(const void*)w15728, "japanplaces.js:69 function"},
{(const void*)w15758, "japanroad.js:3 plain8"},
{(const void*)w15773, "japanlittles.js:19 function"},
{(const void*)w15800, "japanlittles.js:60 function"},
{(const void*)w15835, "japanlittles.js:91 function"},
{(const void*)w16091, "earth.js:36 spread2"},
{(const void*)w16111, "stand.js:7 hides"},
{(const void*)w16112, "stand.js:7 function"},
{(const void*)w16247, "borewall.js:4 dim9"},
{(const void*)w16277, "sites.js:43 pickup"},
{(const void*)w16416, "sites.js:284 build"},
{(const void*)f16589, "moon.js:111 r0"}, {(const void*)w16589, "moon.js:111 r0"},
{(const void*)w16644, "moon.js:150 height"},
{(const void*)w16657, "moon.js:155 function"},
{(const void*)w16671, "moon.js:157 function"},
{(const void*)w16788, "form3.js:73 lean2"},
{(const void*)w16884, "cast.js:32 list"},
{(const void*)w16979, "scene.js:111 function"},
{(const void*)w17004, "scene.js:162 foot"},
{(const void*)w17034, "scene.js:196 function"},
{(const void*)f17048, "scene.js:207 key7"},
{(const void*)f17163, "scene.js:305 w"},
{(const void*)w17305, "sky.js:54 move"},
{(const void*)w17443, "maker.js:10 gone"},
{(const void*)w17493, "rules.js:45 stopWay"},
{(const void*)w17600, "sunmap.js:9 look"},
{(const void*)w17888, "glass.js:61 lump2"},
{(const void*)f17992, "scene.js:257 r4"},
{(const void*)f18025, "scene.js:384 see3"},
{(const void*)f18095, "scene.js:644 P15"},
{(const void*)w18125, "crash.js:63 over_"},
{(const void*)w18194, "strip.js:4 speaks"},
{(const void*)w18195, "strip.js:4 clamp23"},
{(const void*)w18204, "strip.js:19 three"},
{(const void*)w18205, "strip.js:20 waits"},
{(const void*)w18219, "strip.js:41 map"},
{(const void*)w18224, "strip.js:53 function"},
{(const void*)w18238, "strip.js:102 function"},
{(const void*)w18281, "profile.js:15 add"},
{(const void*)w18341, "garage.js:82 labels"},
{(const void*)w18389, "link.js:35 states"},
{(const void*)w18416, "wheel.js:21 carries2"},
{(const void*)w18431, "pace.js:9 function"},
{(const void*)w18466, "rivals.js:122 backs"},
{(const void*)w18507, "evening.js:16 headStart"},
{(const void*)w18521, "evening.js:45 typed"},
{(const void*)w18664, "surroundlife.js:14 function"},
{(const void*)w18696, "surroundlife.js:47 function"},
{(const void*)w18759, "surroundlife.js:113 function"},
{(const void*)w18808, "surroundlife.js:165 function"},
{(const void*)w18848, "surroundlife.js:202 function"},
{(const void*)w18869, "surroundlife.js:210 function"},
{(const void*)w18898, "surround.js:49 function"},
{(const void*)w18935, "surround.js:88 function"},
{(const void*)w18943, "surround.js:96 function"},
{(const void*)w18996, "surround.js:152 function"},
{(const void*)w19076, "surround.js:246 function"},
{(const void*)w19359, "announcer.js:128 function"},
{(const void*)f19394, "stage.js:100 R6"},
{(const void*)w19492, "venue.js:108 function"},
{(const void*)w19529, "venue.js:157 function"},
{(const void*)w19756, "tour.js:45 depart"},
{(const void*)w19934, "hello.js:34 function"},
{(const void*)w20110, "builder.js:10 function"},
{(const void*)w20143, "story.js:82 none"},
{(const void*)w20205, "story.js:199 tease"},
{(const void*)w20253, "story.js:277 ask"},
{(const void*)w20261, "story.js:290 ask"},
{(const void*)w20287, "story.js:335 log"},
{(const void*)w20308, "story.js:367 lines"},
{(const void*)w20363, "story.js:465 function"},
{(const void*)w20375, "story.js:490 function"},
{(const void*)w20393, "story.js:516 function"},
{(const void*)w20419, "career.js:21 between5"},
{(const void*)w20448, "career.js:148 SATURDAY"},
{(const void*)w20472, "career.js:213 coatOf2"},
{(const void*)w20609, "career.js:492 text"},
{(const void*)w20694, "career.js:559 function"},
{(const void*)w20695, "career.js:561 spray"},
{(const void*)w20740, "career.js:604 function"},
{(const void*)w20799, "career.js:697 guestFor"},
{(const void*)w20817, "career.js:829 roundPay"},
{(const void*)w20835, "career.js:921 markOf"},
{(const void*)w20861, "career.js:973 function"},
{(const void*)w20963, "career.js:1047 function"},
{(const void*)w21003, "career.js:1074 lose"},
{(const void*)w21010, "career.js:1075 heard"},
{(const void*)w21036, "careerrun.js:48 function"},
{(const void*)f21072, "careerrun.js:119 off3"},
{(const void*)w21102, "shoprudy.js:62 function"},
{(const void*)w21194, "shopmarta.js:50 function"},
{(const void*)w21210, "shopway.js:26 at"},
{(const void*)w21216, "shopollie.js:1 DIM"},
{(const void*)w21281, "shopollie.js:45 face6"},
{(const void*)w21418, "shophome.js:1 LIVE"},
{(const void*)w21574, "shophome.js:104 things19"},
{(const void*)w21602, "shophome.js:135 function"},
{(const void*)w21619, "shophome.js:141 function"},
{(const void*)w21690, "shopshed.js:85 function"},
{(const void*)w21730, "shopshed.js:115 play"},
{(const void*)w21813, "shoplife.js:21 function"},
{(const void*)w22004, "shop.js:9 HOST"},
{(const void*)w22022, "shop.js:33 view"},
{(const void*)w22095, "shop.js:106 function"},
{(const void*)w22118, "shopview.js:18 save"},
{(const void*)w22288, "firstplaces.js:17 pools4"},
{(const void*)w22421, "firstevening.js:97 function"},
{(const void*)w22466, "firstevening.js:176 function"},
{(const void*)w22530, "tin.js:84 line"},
{(const void*)w22648, "weekcard.js:84 function"},
{(const void*)w22655, "weekcard.js:93 heardcard"},
{(const void*)w22779, "weekcard.js:175 function"},
{(const void*)w23000, "storyart.js:131 live"},
{(const void*)w23194, "storyart.js:215 live"},
{(const void*)w23210, "storyart.js:222 matchbox"},
{(const void*)w23282, "storyview.js:46 function"},
{(const void*)w23304, "roadpages.js:21 constructor"},
{(const void*)w23311, "roadpages.js:27 function"},
{(const void*)w23347, "roadcards.js:27 palm6"},
{(const void*)w23462, "roadcards.js:119 function"},
{(const void*)w23545, "careerview.js:147 function"},
{(const void*)w23588, "careerview.js:192 function"},
{(const void*)w23632, "careerview.js:240 thumbs"},
{(const void*)w23762, "main.js:179 justUp"},
{(const void*)w23868, "main.js:311 bDown"},
{(const void*)w23886, "main.js:315 function"},
{(const void*)w23931, "main.js:383 isOn"},
{(const void*)w23968, "main.js:412 function"},
{(const void*)w24004, "main.js:434 function"},
{(const void*)w24006, "main.js:436 padRow"},
{(const void*)w24085, "main.js:496 function"},
{(const void*)w24097, "main.js:518 function"},
{(const void*)w24196, "main.js:602 inMenu"},
{(const void*)w24275, "main.js:641 function"},
{(const void*)w24294, "main.js:690 lightly"},
{(const void*)w24301, "main.js:780 function"},
{(const void*)w24344, "makerwork.js:5 function"},
{(const void*)g24345, "makerwork.js:6 take2"}, {(const void*)w24345, "makerwork.js:6 take2"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
