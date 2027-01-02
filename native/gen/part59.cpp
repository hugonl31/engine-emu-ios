#include "game.hpp"
// fanPalm 9106
Value f9(Value s2_8647, double R6_8648, double w_8649, double old3_8650, Value rough_8651) { if (missing(old3_8650)) old3_8650 = 5.0; if (missing(rough_8651)) rough_8651 = Value(false); 
double lean6_8653 = ((num(f10(1.0, 1.0, s2_8647)) - 0.5) * 0.06); double hy2_8654 = (1.0 - (R6_8648 * 0.97)); Value parts5_8655 = Value(array()); Value fans_8656 = Value(array());

{ double i_8682 = 0.0;
for (; (i_8682 < 5.0); (i_8682 = (i_8682 + 1.0))) {
{
double a2_8683 = ((-0.35) + (((M_PI + 0.7) * ({ double t124 = (i_8682 + 0.2); (t124 + (0.6 * num(f10(i_8682, 3.0, s2_8647)))); })) / 5.0));
(void)({ double t125 = (R6_8648 * (0.4 + (0.14 * num(f10(i_8682, 7.0, s2_8647))))); f12(a2_8683, (R6_8648 * 0.16), t125, 2.2, (truthy(rough_8651) ? 3.0 : 5.0), 1.0, lean6_8653, hy2_8654, R6_8648, parts5_8655, fans_8656, s2_8647); });
}
} }
{ double i_8684 = 0.0;
for (; (i_8684 < 11.0); (i_8684 = (i_8684 + 1.0))) {
{
double a2_8685 = ((-0.62) + (((M_PI + 1.24) * ({ double t127 = i_8684; (t127 + (0.8 * (num(f10(i_8684, 4.0, s2_8647)) - 0.5))); })) / 10.0)); bool broad2_8686 = !(Jmod(i_8684, 3.0) == 1.0); Value far_2_8687 = f10(i_8684, 5.0, s2_8647);
(void)({ double t128 = (R6_8648 * (0.38 + (0.22 * num(far_2_8687)))); double t129 = (R6_8648 * (broad2_8686 ? (0.36 + (0.14 * num(f10(i_8684, 8.0, s2_8647)))) : 0.46)); double t130 = (broad2_8686 ? (1.5 + (0.5 * num(f10(i_8684, 9.0, s2_8647)))) : 0.5); f12(a2_8685, t128, t129, t130, (broad2_8686 ? (truthy(rough_8651) ? 2.0 : 5.0) : 2.0), 0.0, lean6_8653, hy2_8654, R6_8648, parts5_8655, fans_8656, s2_8647); });
}
} }
double foot8_8659 = (hy2_8654 - (R6_8648 * 0.1)); Value trunk3_8660 = listed({listed({Value(((-w_8649) * 1.35)), Value(0.0)}), listed({Value(((-w_8649) * 0.95)), Value(0.05)}), listed({Value(((lean6_8653 * 0.4) - (w_8649 * 0.8))), Value(0.5)}), listed({Value((lean6_8653 - (w_8649 * 0.75))), Value(foot8_8659)}), listed({Value((lean6_8653 + (w_8649 * 0.75))), Value(foot8_8659)}), listed({Value(((lean6_8653 * 0.4) + (w_8649 * 0.8))), Value(0.5)}), listed({Value((w_8649 * 0.95)), Value(0.05)}), listed({Value((w_8649 * 1.35)), Value(0.0)})}); Value wood5_8661 = listed({f11(trunk3_8660)});
(void)({ const Value t131 = parts5_8655; ({ const Value t132[] = {f11(({ const Value t133 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t134[] = {Value(function(w13, "", 1, {Value(lean6_8653), Value(R6_8648), Value(hy2_8654)}, 2))}; invoke(t133, NM(16), SITE(86), t134, uint32_t(1)); }); }))}; invoke(t131, NM(2), SITE(87), t132, uint32_t(1)); }); });
{ double i_8689 = 0.0;
for (; (i_8689 < old3_8650); (i_8689 = (i_8689 + 1.0))) {
{
double d_8690 = ((old3_8650 > 1.0) ? (((i_8689 / (old3_8650 - 1.0)) * 2.0) - 1.0) : 0.0); double L5_8691 = (R6_8648 * (0.62 + (0.22 * num(f10(i_8689, 6.0, s2_8647))))); double x_8692 = (lean6_8653 + ((d_8690 * R6_8648) * 0.4)); double k_8693 = (R6_8648 * 0.07);
(void)({ const Value t136 = wood5_8661; ({ const Value t137[] = {f11(listed({listed({Value((lean6_8653 + (d_8690 * w_8649))), Value((hy2_8654 + (R6_8648 * 0.04)))}), listed({Value((x_8692 - k_8693)), Value((hy2_8654 - (L5_8691 * 0.7)))}), listed({Value((x_8692 - (k_8693 * 0.2))), Value((hy2_8654 - L5_8691))}), listed({Value((x_8692 + (k_8693 * 0.5))), Value((hy2_8654 - (L5_8691 * 0.86)))}), listed({Value((x_8692 + k_8693)), Value((hy2_8654 - (L5_8691 * 0.62)))})}))}; invoke(t136, NM(2), SITE(88), t137, uint32_t(1)); }); });
}
} }
Value g_8662 = ({ const Value t138 = global(NM(50), SITE(89)); ({ const Value t139[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(0), {({ Arr* t140 = array(2); t140->push(trunk3_8660); spread(t140, parts5_8655); Value{t140}; }), trunk3_8660, wood5_8661, fans_8656})}; invoke(t138, NM(55), SITE(90), t139, uint32_t(2)); }); });
(void)({ const double t141 = 13.0; set(g_8662, NM(56), Value(t141), SITE(91)); t141; });
(void)({ const Value t142 = listed({listed({Value((-w_8649)), Value(0.0)}), listed({Value((lean6_8653 - (w_8649 * 0.8))), Value((hy2_8654 - (R6_8648 * 0.5)))}), listed({Value((lean6_8653 - (R6_8648 * 0.7))), Value((hy2_8654 - (R6_8648 * 0.5)))}), listed({Value((lean6_8653 - R6_8648)), Value((hy2_8654 + (R6_8648 * 0.1)))}), listed({Value((lean6_8653 - (R6_8648 * 0.62))), Value((hy2_8654 + (R6_8648 * 0.72)))}), listed({Value(lean6_8653), Value(1.0)}), listed({Value((lean6_8653 + (R6_8648 * 0.62))), Value((hy2_8654 + (R6_8648 * 0.72)))}), listed({Value((lean6_8653 + R6_8648)), Value((hy2_8654 + (R6_8648 * 0.1)))}), listed({Value((lean6_8653 + (R6_8648 * 0.7))), Value((hy2_8654 - (R6_8648 * 0.5)))}), listed({Value((lean6_8653 + (w_8649 * 0.8))), Value((hy2_8654 - (R6_8648 * 0.5)))}), listed({Value(w_8649), Value(0.0)})}); set(g_8662, NM(57), t142, SITE(92)); t142; });
if (!truthy(rough_8651)) {
(void)({ const Value t143 = f9(s2_8647, R6_8648, w_8649, Jmin(old3_8650, 3.0), Value(true)); set(g_8662, NM(58), t143, SITE(93)); t143; });
}
return g_8662;
}
// function 9293
Value w30(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_8700 = c.fn->held_()[0]; const Value sh4_8695 = c.fn->held_()[1]; const Value out10_8698 = c.fn->held_()[2]; const double s2_8696 = num(c.fn->held_()[3]);  Value l_8847 = c[0]; Value n3_8848 = c[1]; 
const Value t420 = listOf(({ const Value t419[] = {listed({l_8847})}; call(G.box_278, undefined, t419, uint32_t(1)); })); Value a2_8849 = element(t420, 0.0); Value b_8850 = element(t420, 1.0); Value d_8851 = element(t420, 2.0); Value e_8852 = element(t420, 3.0); double k_8853 = Jmax(6.0, Jround(((num(b_8850) - num(a2_8849)) / 0.05))); Value T6_8854 = Value(array()); Value U2_8855 = Value(array());
{ double i_8857 = 0.0;
for (; (i_8857 <= k_8853); (i_8857 = (i_8857 + 1.0))) {
{
Value x_8858 = ({ const Value t422[] = {a2_8849, b_8850, Value((0.03 + ((0.94 * i_8857) / k_8853)))}; call(G.mix3_265, undefined, t422, uint32_t(3)); }); Value g_8859 = ({ const Value t423[] = {listed({l_8847}), x_8858, Value(0.0)}; call(G.span2_279, undefined, t423, uint32_t(3)); });
if (truthy(({ const Value t425 = g_8859; !truthy(t425) ? t425 : Value(({ Value t424 = element(g_8859, 1.0); less(t424, add(low9_8700, Value(0.12)), 1); })); }))) {
{
double v_8860 = ({ Value t427 = element(g_8859, 0.0); double t428 = ({ Value t426 = element(g_8859, 1.0); (num(t426) - ((num(e_8852) - num(d_8851)) * 0.9)); }); Jmax(Jmax(num(t427), t428), num((truthy(get(sh4_8695, NM(51), SITE(216))) ? Value(0.0) : add(low9_8700, Value(0.1))))); });
(void)({ const Value t429 = T6_8854; ({ const Value t430[] = {listed({x_8858, element(g_8859, 1.0), Value((num(element(g_8859, 1.0)) - v_8860))})}; invoke(t429, NM(2), SITE(217), t430, uint32_t(1)); }); });
(void)({ const Value t431 = U2_8855; ({ const Value t432[] = {listed({x_8858, Value(v_8860)})}; invoke(t431, NM(2), SITE(218), t432, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T6_8854, SITE(219)), Value(4.0), 0)) {
return undefined;
}
Value dark5_8856 = ({ const Value t433 = U2_8855; ({ const Value t434[] = {Value(function(w31, "", 2, {}, 2))}; invoke(t433, NM(16), SITE(220), t434, uint32_t(1)); }); });
{ Value i_8863 = lengthOf(U2_8855, SITE(221));
for (; truthy(({ const double t436 = num(i_8863); i_8863 = Value((t436 - 1.0)); t436; })); ) {
(void)({ const Value t437 = dark5_8856; ({ const Value t438[] = {listed({element(element(U2_8855, i_8863), 0.0), ({ Value t442 = element(element(U2_8855, i_8863), 1.0); add(t442, Value(({ double t441 = ({ Value t439 = element(element(T6_8854, i_8863), 2.0); (num(t439) * (truthy(double(i32(num(i_8863)) & i32(1.0))) ? 0.46 : 0.28)); }); (t441 * (0.8 + (0.4 * num(f20(({ double t440 = (num(n3_8848) * 40.0); add(Value(t440), i_8863); }), 4.0, s2_8696))))); }))); })})}; invoke(t437, NM(2), SITE(222), t438, uint32_t(1)); }); });
} }
(void)({ const Value t443 = get(out10_8698, NM(65), SITE(223)); ({ const Value t444[] = {dark5_8856}; invoke(t443, NM(2), SITE(224), t444, uint32_t(1)); }); });
for (Walk t445(listed({Value(0.0), Value(1.0)})); t445.next();) { Value o_8864 = t445.now();
{
double from4_8865 = (truthy(o_8864) ? std::floor((num(lengthOf(T6_8854, SITE(225))) * 0.3)) : 0.0); Value to2_8866 = (truthy(o_8864) ? lengthOf(T6_8854, SITE(226)) : Value(std::ceil((num(lengthOf(T6_8854, SITE(227))) * 0.7)))); Value q2_8867 = ({ const Value t446 = T6_8854; ({ const Value t447[] = {Value(from4_8865), to2_8866}; invoke(t446, NM(74), SITE(228), t447, uint32_t(2)); }); }); Value l2_8868 = ({ const Value t448 = q2_8867; ({ const Value t449[] = {Value(function(w32, "", 1, {}, 2))}; invoke(t448, NM(16), SITE(229), t449, uint32_t(1)); }); });
{ Value i_8870 = lengthOf(q2_8867, SITE(230));
for (; truthy(({ const double t451 = num(i_8870); i_8870 = Value((t451 - 1.0)); t451; })); ) {
(void)({ const Value t452 = l2_8868; ({ const Value t453[] = {listed({element(element(q2_8867, i_8870), 0.0), Value(({ Value t457 = element(element(q2_8867, i_8870), 1.0); (num(t457) - ({ Value t456 = element(element(q2_8867, i_8870), 2.0); (num(t456) * (truthy(({ const Value t455 = i_8870; !truthy(t455) ? t455 : Value(({ Value t454 = i_8870; less(t454, Value((num(lengthOf(q2_8867, SITE(231))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_8870)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t452, NM(2), SITE(232), t453, uint32_t(1)); }); });
} }
(void)({ const Value t458 = element(get(out10_8698, NM(66), SITE(233)), o_8864); ({ const Value t459[] = {l2_8868}; invoke(t458, NM(2), SITE(234), t459, uint32_t(1)); }); });
}
}
{ double i_8871 = 0.0;
for (; (i_8871 < (k_8853 * 1.5)); (i_8871 = (i_8871 + 1.0))) {
{
Value x_8872 = ({ const Value t461[] = {a2_8849, b_8850, f20(Value(({ double t462 = (num(n3_8848) * 60.0); (t462 + i_8871); })), 5.0, s2_8696)}; call(G.mix3_265, undefined, t461, uint32_t(3)); }); Value y_8873 = ({ const Value t463[] = {d_8851, e_8852, f20(Value(({ double t464 = (num(n3_8848) * 60.0); (t464 + i_8871); })), 6.0, s2_8696)}; call(G.mix3_265, undefined, t463, uint32_t(3)); }); double q2_8874 = (0.012 + (0.01 * num(f20(Value(i_8871), 7.0, s2_8696))));
if (truthy(({ const Value t466 = ({ const Value t465[] = {l_8847, x_8872, y_8873}; call(G.inside_277, undefined, t465, uint32_t(3)); }); !truthy(t466) ? t466 : Value(less(y_8873, low9_8700, 1)); }))) {
{
Value v_8875 = listed({listed({Value((num(x_8872) - q2_8874)), Value((num(y_8873) - (q2_8874 * 0.6)))}), listed({add(x_8872, Value((q2_8874 * 0.2))), add(y_8873, Value((q2_8874 * 0.9)))}), listed({add(x_8872, Value(q2_8874)), Value((num(y_8873) - (q2_8874 * 0.3)))})});
if (truthy(double(i32(i_8871) & i32(1.0)))) { (void)({ const Value t467 = get(out10_8698, NM(65), SITE(235)); ({ const Value t468[] = {v_8875}; invoke(t467, NM(2), SITE(236), t468, uint32_t(1)); }); });
 } else { (void)({ const Value t469 = element(get(out10_8698, NM(67), SITE(237)), 0.0); ({ const Value t470[] = {v_8875}; invoke(t469, NM(2), SITE(238), t470, uint32_t(1)); }); });
(void)({ const Value t471 = element(get(out10_8698, NM(67), SITE(239)), 1.0); ({ const Value t472[] = {v_8875}; invoke(t471, NM(2), SITE(240), t472, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// function 9505
Value w43(const Call& c) { (void)c;   const Value keep4_9009 = c.fn->held_()[0];  Value __9024 = c[0]; Value i_9025 = c[1]; 
return element(keep4_9009, i_9025);
}
// uv 10784
Value w67(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_9150 = c.fn->held_()[0]; const Value x02_9152 = c.fn->held_()[1]; const double k_9157 = num(c.fn->held_()[2]); const Value S44_9155 = c.fn->held_()[3]; const Value y02_9153 = c.fn->held_()[4]; const Value TT_9156 = c.fn->held_()[5];  Value n3_9161 = c[0]; Value u_9162 = c[1]; Value v_9163 = c[2]; 
const Value t824 = listOf(element(element(G.AT_403, kind3_9150), n3_9161)); Value x_9164 = element(t824, 0.0); Value y_9165 = element(t824, 1.0); Value w_9166 = element(t824, 2.0); Value h4_9167 = element(t824, 3.0); Value s2_9168 = element(t824, 4.0);
return listed({Value((num(add(add(x02_9152, Value((num(add(x_9164, Value(((num(u_9162) * num(w_9166)) * num(s2_9168))))) * k_9157))), Value(4.0))) / num(S44_9155))), Value((num(add(add(y02_9153, Value((num(add(y_9165, Value((((1.0 - num(v_9163)) * num(h4_9167)) * num(s2_9168))))) * k_9157))), Value(4.0))) / num(TT_9156)))});
}
// big 12077
Value f109(Value q2_9416) { Globals& G = *now_; 
Value s2_9417 = get(q2_9416, NM(103), SITE(581)); double w_9418 = num(({ const Value t1250 = global(NM(14), SITE(582)); ({ Arr* t1251 = array(1); spread(t1251, ({ const Value t1252 = s2_9417; ({ const Value t1253[] = {Value(function(w110, "", 1, {}, 2))}; invoke(t1252, NM(16), SITE(583), t1253, uint32_t(1)); }); })); const Value t1251r = invoke(t1250, NM(130), SITE(584), t1251->a, uint32_t(t1251->n)); keep(t1251); t1251r; }); })); Value h4_9419 = element(element(s2_9417, (num(lengthOf(s2_9417, SITE(585))) - 1.0)), 1.0); Value low9_9420 = element(element(s2_9417, 0.0), 1.0);
return ({ Obj* t1254 = object(10); t1254->put(NM(4), ({ const Value t1255 = get(q2_9416, NM(4), SITE(586)); truthy(t1255) ? t1255 : Value(Jround((2.0 * w_9418))); })); t1254->put(NM(140), ({ const Value t1256 = get(q2_9416, NM(140), SITE(587)); truthy(t1256) ? t1256 : h4_9419; })); t1254->put(NM(138), get(q2_9416, NM(138), SITE(588))); t1254->put(NM(141), s2_9417); t1254->put(NM(142), ({ const Value t1257 = get(q2_9416, NM(142), SITE(589)); truthy(t1257) ? t1257 : G.VAN_466; })); t1254->put(NM(143), ({ const Value t1258[] = {({ const Value t1261 = get(q2_9416, NM(143), SITE(590)); truthy(t1261) ? t1261 : add((truthy(get(q2_9416, NM(173), SITE(594))) ? ({ Value t1260 = ({ Value t1259 = element(get(q2_9416, NM(173), SITE(591)), 0.0); add(t1259, element(get(q2_9416, NM(173), SITE(592)), 2.0)); }); add(t1260, element(get(q2_9416, NM(173), SITE(593)), 4.0)); }) : Value(w_9418)), Value(1.0)); })}; call(G.N2_442, undefined, t1258, uint32_t(1)); })); copyInto(t1254, (truthy(get(q2_9416, NM(145), SITE(595))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1254, ({ const Value t1262 = get(q2_9416, NM(147), SITE(596)); truthy(t1262) ? t1262 : Value(object()); })); t1254->put(NM(148), Value(function(w111, "rear", 1, {q2_9416, low9_9420, s2_9417}, 0))); t1254->put(NM(149), Value(function(w113, "front", 1, {q2_9416, low9_9420, s2_9417}, 0))); Value{t1254}; });
}
// function 19245
Value w162(const Call& c) { (void)c;     Value l_9726 = c[0]; 
return Value(less(lengthOf(l_9726, SITE(1012)), Value(2.0), 1));
}
// function 24096
Value w310(const Call& c) { (void)c;     Value h4_10873 = c[0]; 
return ({ const Value t4362[] = {h4_10873, Value(16.0)}; call(global(NM(414), SITE(2426)), undefined, t4362, uint32_t(2)); });
}
// lay5 24116
Value f315(Value m3_10884, double f3_10885, Value ctx_10778, Value base11_10806, Value o_10783, Value P15_10795, Value sun_10800, Value lum2_10799) { Globals& G = *now_; 
(void)({ const Value t4393 = ctx_10778; invoke(t4393, NM(35), SITE(2442), nullptr, uint32_t(0)); });
(void)({ const Value t4394 = TX(364); set(ctx_10778, NM(416), t4394, SITE(2443)); t4394; });
(void)({ const Value t4395 = ctx_10778; ({ const Value t4396[] = {Value(1.0), Value((-1.0))}; invoke(t4395, NM(188), SITE(2444), t4396, uint32_t(2)); }); });
(void)({ const double t4397 = (num(base11_10806) * f3_10885); set(ctx_10778, NM(30), Value(t4397), SITE(2445)); t4397; });
(void)({ const Value t4398 = ctx_10778; ({ const Value t4399[] = {(truthy(({ const Value t4402 = get(o_10783, NM(233), SITE(2449)); !truthy(t4402) ? t4402 : Value(!truthy(get(P15_10795, NM(415), SITE(2450)))); })) ? ({ const Value t4400[] = {get(m3_10884, NM(239), SITE(2446)), ({ const Value t4401[] = {get(P15_10795, NM(186), SITE(2447)), TX(365), Value(0.86)}; call(G.mix4_712, undefined, t4401, uint32_t(3)); })}; call(G.tinted_695, undefined, t4400, uint32_t(2)); }) : get(m3_10884, NM(239), SITE(2448))), get(m3_10884, NM(7), SITE(2451)), Value((-num(get(m3_10884, NM(8), SITE(2452))))), get(m3_10884, NM(4), SITE(2453)), get(m3_10884, NM(140), SITE(2454))}; invoke(t4398, NM(47), SITE(2455), t4399, uint32_t(5)); }); });
(void)({ const double t4406 = ({ double t4405 = ({ double t4404 = (num(base11_10806) * f3_10885); (t4404 * Jmin(1.0, (num(({ const Value t4403[] = {sun_10800}; call(G.lumOf_722, undefined, t4403, uint32_t(1)); })) * 1.05))); }); (t4405 * (truthy(get(P15_10795, NM(415), SITE(2456))) ? 0.45 : 1.0)); }); set(ctx_10778, NM(30), Value(t4406), SITE(2457)); t4406; });
(void)({ const Value t4407 = ctx_10778; ({ const Value t4408[] = {(truthy(({ const Value t4413 = ({ const Value t4412 = ({ const Value t4411 = get(o_10783, NM(233), SITE(2461)); !truthy(t4411) ? t4411 : Value(less(lum2_10799, Value(0.06), 3)); }); !truthy(t4412) ? t4412 : Value(less(lum2_10799, Value(0.8), 0)); }); !truthy(t4413) ? t4413 : Value(!truthy(get(P15_10795, NM(110), SITE(2462)))); })) ? ({ const Value t4409[] = {get(m3_10884, NM(189), SITE(2458)), ({ const Value t4410[] = {get(P15_10795, NM(186), SITE(2459))}; call(G.vivid_720, undefined, t4410, uint32_t(1)); })}; call(G.tinted_695, undefined, t4409, uint32_t(2)); }) : get(m3_10884, NM(189), SITE(2460))), get(m3_10884, NM(7), SITE(2463)), Value((-num(get(m3_10884, NM(8), SITE(2464))))), get(m3_10884, NM(4), SITE(2465)), get(m3_10884, NM(140), SITE(2466))}; invoke(t4407, NM(47), SITE(2467), t4408, uint32_t(5)); }); });
if (truthy(get(m3_10884, NM(216), SITE(2468)))) {
(void)({ const Value t4414 = ctx_10778; ({ const Value t4415[] = {get(m3_10884, NM(216), SITE(2469)), get(m3_10884, NM(7), SITE(2470)), Value((-num(get(m3_10884, NM(8), SITE(2471))))), get(m3_10884, NM(4), SITE(2472)), get(m3_10884, NM(140), SITE(2473))}; invoke(t4414, NM(47), SITE(2474), t4415, uint32_t(5)); }); });
}
(void)({ const Value t4416 = ctx_10778; invoke(t4416, NM(40), SITE(2475), nullptr, uint32_t(0)); });
return undefined;
}
// closePath 37880
Value w402(const Call& c) { (void)c; Value self = c.self;  Box* cur_11379 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11376 = c.fn->held_()[1];   
(void)(cur_11379->v = null);
(void)({ const Value t5976 = get(own9_11376, NM(277), SITE(3612)); ({ const Value t5977[] = {self}; invoke(t5976, NM(467), SITE(3613), t5977, uint32_t(1)); }); });
return undefined;
}
// fillRect 37932
Value w412(const Call& c) { (void)c; Value self = c.self;  const Value own9_11376 = c.fn->held_()[0]; Box* M7_11377 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_11372 = c.fn->held_()[2]; const Value Y_11373 = c.fn->held_()[3]; const Value out10_11375 = c.fn->held_()[4]; Box* n3_11381 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_11484 = c[0]; Value y_11485 = c[1]; Value w_11486 = c[2]; Value h4_11487 = c[3]; 
(void)({ const Value t6051 = get(own9_11376, NM(46), SITE(3652)); ({ const Value t6052[] = {self, x_11484, y_11485, w_11486, h4_11487}; invoke(t6051, NM(467), SITE(3653), t6052, uint32_t(5)); }); });
(void)f398(listed({f393(self, x_11484, y_11485, M7_11377), f393(self, add(x_11484, w_11486), y_11485, M7_11377), ({ Value t6053 = add(x_11484, w_11486); f393(self, t6053, add(y_11485, h4_11487), M7_11377); }), f393(self, x_11484, add(y_11485, h4_11487), M7_11377)}), self, X_11372, Y_11373, out10_11375, n3_11381);
return undefined;
}
// dim 38154
Value w432(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11547 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_11530 = c.fn->held_()[1]; const Value L5_11532 = c.fn->held_()[2]; const Value c2_11529 = c.fn->held_()[3];  Value l_11590 = c[0]; Value t6167 = c[1]; if (t6167.undef()) t6167 = Value(0.2); Value a2_11591 = t6167; 
(void)({ const Value t6168 = P15_11547->v; ({ const Value t6169[] = {l_11590}; invoke(t6168, NM(314), SITE(3723), t6169, uint32_t(1)); }); });
(void)({ const Value t6171 = ({ const Value t6170[] = {G.BLACK3_1032, Value((num(a2_11591) * (0.45 + (0.55 * num(get(L5_11532, NM(502), SITE(3724)))))))}; call(css12_11530, undefined, t6170, uint32_t(2)); }); set(c2_11529, NM(27), t6171, SITE(3725)); t6171; });
(void)({ const Value t6172 = c2_11529; invoke(t6172, NM(204), SITE(3726), nullptr, uint32_t(0)); });
return undefined;
}
// l 38215
Value f439(double u_11655, double v_11656, Value a2_11647, Value w_11649, Value b_11648, double e_11653, Value w1_11652, Value h4_11650) { 
return listed({listed({add(a2_11647, Value((num(w_11649) * u_11655))), b_11648}), listed({({ Value t6275 = add(a2_11647, Value(e_11653)); add(t6275, Value((num(w1_11652) * u_11655))); }), add(b_11648, h4_11650)}), listed({({ Value t6276 = add(a2_11647, Value(e_11653)); add(t6276, Value((num(w1_11652) * v_11656))); }), add(b_11648, h4_11650)}), listed({add(a2_11647, Value((num(w_11649) * v_11656))), b_11648})});
}
// put7 38311
Value f448(Value l_11732, Value q2_11733, double al_11734, Value c2_11529, Value X_11540, Value a2_11713, double T7_11721, Value Y_11541, Value b_11714, Value css12_11530, Value x_11536, Box* ox_11546, double m3_11534, Value dir_11535, double y_11537) { 
if ((!truthy(({ Value t6435; t6435 = ({ const Value t6436 = l_11732; if (t6436.none()) goto L6434; lengthOf(t6436, SITE(3846)); }); L6434: t6435; })) || (al_11734 < 0.03))) {
return undefined;
}
(void)({ const Value t6437 = c2_11529; invoke(t6437, NM(119), SITE(3847), nullptr, uint32_t(0)); });
for (Walk t6438(l_11732); t6438.next();) { Value p_11735 = t6438.now();
{ double e_11736 = 0.0;
for (; ({ double t6440 = e_11736; less(Value(t6440), lengthOf(p_11735, SITE(3848)), 0); }); (e_11736 = (e_11736 + 1.0))) {
(void)({ const Value t6441 = c2_11529; const Value t6442 = element(t6441, (truthy(e_11736) ? TX(257) : TX(258))); ({ const Value t6443[] = {({ Value t6444 = f420(a2_11713, x_11536, ox_11546, m3_11534, dir_11535); add(t6444, Value((num(element(element(p_11735, e_11736), 0.0)) * T7_11721))); }), Value(({ double t6445 = f421(b_11714, y_11537, m3_11534); (t6445 - (num(element(element(p_11735, e_11736), 1.0)) * T7_11721)); }))}; call(t6442, t6441, t6443, uint32_t(2)); }); });
} }
}
(void)({ const Value t6447 = ({ const Value t6446[] = {q2_11733, Value(al_11734)}; call(css12_11530, undefined, t6446, uint32_t(2)); }); set(c2_11529, NM(27), t6447, SITE(3849)); t6447; });
(void)({ const Value t6448 = c2_11529; invoke(t6448, NM(204), SITE(3850), nullptr, uint32_t(0)); });
return undefined;
}
// chop 39050
Value f465(Value here3_11886, Value t_11887) { Globals& G = *now_; 
double h4_11888 = Jmod((Jmod(num(t_11887), 24.0) + 24.0), 24.0); double day17_11889 = (0.16 + (0.84 * std::exp((-Jpow(((h4_11888 - 14.8) / 4.3), 2.0))))); Value v_11890 = ({ const Value t6793 = get(here3_11886, NM(541), SITE(4106)); !t6793.none() ? t6793 : Value(2.0); }); Value k_11891 = ({ const Value t6794[] = {Value(day17_11889), Value(1.0), ({ const Value t6795[] = {v_11890, Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t6795, uint32_t(3)); })}; call(G.mix3_265, undefined, t6794, uint32_t(3)); });
return ({ const Value t6796[] = {({ const Value t6797[] = {Value(({ double t6799 = (num(v_11890) * num(k_11891)); (t6799 + (0.5 * num(({ const Value t6798 = get(here3_11886, NM(542), SITE(4107)); truthy(t6798) ? t6798 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_267, undefined, t6797, uint32_t(3)); })}; call(G.clamp4_264, undefined, t6796, uint32_t(1)); });
}
// function 40442
Value w522(const Call& c) { (void)c;     Value v_12424 = c[0]; 
return Value((num(v_12424) * 0.88));
}
// done2 41845
Value f546(Value f3_12608, Value c2_12587, Value wall6_12594, Value fl_12593, Value css12_12588) { 
(void)({ const Value t8334 = c2_12587; invoke(t8334, NM(277), SITE(5103), nullptr, uint32_t(0)); });
(void)({ const Value t8335 = f3_12608; set(c2_12587, NM(27), t8335, SITE(5104)); t8335; });
(void)({ const Value t8336 = c2_12587; invoke(t8336, NM(204), SITE(5105), nullptr, uint32_t(0)); });
if ((equal(f3_12608, wall6_12594) && less(fl_12593, Value(0.01), 1))) {
{
(void)({ const Value t8338 = ({ const Value t8337[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_12593)))}; call(css12_12588, undefined, t8337, uint32_t(2)); }); set(c2_12587, NM(27), t8338, SITE(5106)); t8338; });
(void)({ const Value t8339 = c2_12587; invoke(t8339, NM(204), SITE(5107), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8340 = c2_12587; invoke(t8340, NM(291), SITE(5108), nullptr, uint32_t(0)); });
return undefined;
}
// function 43550
Value w564(const Call& c) { Globals& G = *now_; (void)c;     Value v_12795 = c[0]; Value i_12796 = c[1]; 
return ({ const Value t8809[] = {v_12795, element(G.GLASS4_1303, i_12796), Value(0.56)}; call(G.mix3_265, undefined, t8809, uint32_t(3)); });
}
// level_ 47686
double f631(Value a2_13310, Value b_13311, Box* REG_13156) { 
return (truthy(({ const Value t9999 = f693(a2_13310, TX(606), REG_13156); truthy(t9999) ? t9999 : f693(b_13311, TX(606), REG_13156); })) ? 0.0 : 0.012);
}
// h4 48007
Value f683(double e_13530, Value i_13531, Box* seed2_13153, Value out10_13519) { Globals& G = *now_; 
return ({ const Value t10211[] = {seed2_13153->v, Value((1360.0 + e_13530)), get(out10_13519, NM(80), SITE(6238)), i_13531}; call(G.hash_268, undefined, t10211, uint32_t(4)); });
}
// every 48337
Value f786(Value w_13905, Value X_13906, Value kind3_13907) { Globals& G = *now_; 
Value p_13908 = ({ const Value t10656 = w_13905; ({ const Value t10657[] = {X_13906, Value(12.0)}; invoke(t10656, NM(81), SITE(6617), t10657, uint32_t(2)); }); }); double r4_13909 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_13908, NM(722), SITE(6618))))));
{ const Value t10658 = kind3_13907; int t10659 = -1; if (t10659 < 0 && equal(t10658, TX(623))) t10659 = 0; if (t10659 < 0 && equal(t10658, TX(624))) t10659 = 1; if (t10659 < 0 && equal(t10658, TX(625))) t10659 = 2; if (t10659 < 0 && equal(t10658, TX(126))) t10659 = 3; if (t10659 < 0 && equal(t10658, TX(25))) t10659 = 4; if (t10659 < 0 && equal(t10658, TX(452))) t10659 = 5; if (t10659 < 0 && equal(t10658, TX(626))) t10659 = 6; if (t10659 < 0) t10659 = 7; switch (t10659) {
case 0: {
return Value(((r4_13909 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r4_13909 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t10660(G.TIGHT_1444); t10660.next();) { const Value t10661 = listOf(t10660.now()); Value a2_13910 = element(t10661, 0.0); Value e_13911 = element(t10661, 1.0);
if (less(Value(r4_13909), a2_13910, 2)) {
return e_13911;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_13908, NM(670), SITE(6619)), TX(593)) ? 50.0 : ((r4_13909 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r4_13909 < 30.0) ? (10.0 / 3.0) : (((r4_13909 < 100.0) || (std::fabs(num(get(p_13908, NM(648), SITE(6620)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r4_13909 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r4_13909 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r4_13909 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// at19 56596
double f944(double k_15231, Value K2_15135, Value row9_15138, double i0_15139, Value j_15221, Value side8_15216, double g_15152) { 
return ({ Value t13412 = get(K2_15135, NM(872), SITE(8775)); (num(t13412) - (({ Value t13411 = ({ const Value t13408 = row9_15138; ({ const Value t13409[] = {({ Value t13410 = add(Value(i0_15139), j_15221); add(t13410, Value((num(side8_15216) * k_15231))); })}; invoke(t13408, NM(81), SITE(8776), t13409, uint32_t(1)); }); }); (num(t13411) - num(get(K2_15135, NM(873), SITE(8777)))); }) * g_15152)); });
}
// pistol 58343
Value w1031(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
(void)({ Value t14430 = listed({listed({x_15594, Value((num(y_15595) - 0.05))}), listed({add(x_15594, Value(0.01)), add(y_15595, Value(0.02))}), listed({add(x_15594, Value(0.17)), add(y_15595, Value(0.03))})}); f992(t14430, 0.045, ({ const Value t14429[] = {TX(838)}; call(tint4_15586, undefined, t14429, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// mic 58432
Value w1055(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value disc2_15590 = c.fn->held_()[3]; const Value line10_15587 = c.fn->held_()[4]; const Value c2_15583 = c.fn->held_()[5]; const Value w_15584 = c.fn->held_()[6];   
(void)({ Value t14520 = listed({listed({x_15594, Value((num(y_15595) - 0.06))}), listed({add(x_15594, Value(0.02)), add(y_15595, Value(0.05))})}); f992(t14520, 0.03, ({ const Value t14519[] = {TX(649)}; call(tint4_15586, undefined, t14519, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ const Value t14521[] = {add(x_15594, Value(0.02)), add(y_15595, Value(0.08)), Value(0.035), ({ const Value t14522[] = {TX(655)}; call(tint4_15586, undefined, t14522, uint32_t(1)); })}; call(disc2_15590, undefined, t14521, uint32_t(4)); });
return undefined;
}
// q2 61182
Value f1171(double u_16491, double v_16492, double X_16486, Value dx_16482, double L5_16481, double nx_16484, double w_16488, double Y_16487, Value dy_16483, Value ny_16485) { 
return listed({Value(((X_16486 + ((num(dx_16482) * L5_16481) * u_16491)) + ((nx_16484 * w_16488) * v_16492))), Value(({ double t17951 = (Y_16487 + ((num(dy_16483) * L5_16481) * u_16491)); (t17951 + ((num(ny_16485) * w_16488) * v_16492)); }))});
}
// function 61629
Value w1180(const Call& c) { (void)c;   Box* day17_16604 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_16605 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_16602 = c.fn->held_()[2]; const bool dry6_16603 = truthy(c.fn->held_()[3]);  Value d_16606 = c[0]; 
if ((!equal(d_16606, day17_16604->v) || !truthy(was_16605->v))) {
{
(void)(day17_16604->v = d_16606);
(void)(was_16605->v = f1178(({ const Value t18291[] = {d_16606}; call(q2_16602, undefined, t18291, uint32_t(1)); }), Value(dry6_16603)));
}
}
return was_16605->v;
}
// band7 62690
Value f1228(Value d0_16877, Value d1_16878, Value f3_16879, Value n3_16853, Value N8_16849, Value S44_16843, Value y02_16851, Value c2_16846, Value F6_16850, Value y12_16852, Value M7_16854, Value ym_16855) { 
if (!truthy(n3_16853)) {
{
(void)f1226(listed({listed({({ const Value t19083 = N8_16849; ({ const Value t19084[] = {get(S44_16843, NM(60), SITE(12104))}; invoke(t19083, NM(481), SITE(12105), t19084, uint32_t(1)); }); }), ({ const Value t19085 = N8_16849; ({ const Value t19086[] = {add(y02_16851, d0_16877)}; invoke(t19085, NM(485), SITE(12106), t19086, uint32_t(1)); }); })}), listed({({ const Value t19087 = N8_16849; ({ const Value t19088[] = {get(S44_16843, NM(129), SITE(12107))}; invoke(t19087, NM(481), SITE(12108), t19088, uint32_t(1)); }); }), ({ const Value t19089 = N8_16849; ({ const Value t19090[] = {add(y02_16851, d0_16877)}; invoke(t19089, NM(485), SITE(12109), t19090, uint32_t(1)); }); })}), listed({({ const Value t19091 = N8_16849; ({ const Value t19092[] = {get(S44_16843, NM(129), SITE(12110))}; invoke(t19091, NM(481), SITE(12111), t19092, uint32_t(1)); }); }), ({ const Value t19093 = N8_16849; ({ const Value t19094[] = {add(y02_16851, d1_16878)}; invoke(t19093, NM(485), SITE(12112), t19094, uint32_t(1)); }); })}), listed({({ const Value t19095 = N8_16849; ({ const Value t19096[] = {get(S44_16843, NM(60), SITE(12113))}; invoke(t19095, NM(481), SITE(12114), t19096, uint32_t(1)); }); }), ({ const Value t19097 = N8_16849; ({ const Value t19098[] = {add(y02_16851, d1_16878)}; invoke(t19097, NM(485), SITE(12115), t19098, uint32_t(1)); }); })})}), f3_16879, c2_16846);
return undefined;
}
}
Value p_16880 = f1223(d0_16877, n3_16853, F6_16850, S44_16843, y12_16852, M7_16854, ym_16855, N8_16849, y02_16851); Value q3_16881 = f1223(d1_16878, n3_16853, F6_16850, S44_16843, y12_16852, M7_16854, ym_16855, N8_16849, y02_16851);
(void)f1226(listed({element(p_16880, 1.0), element(p_16880, 2.0), element(p_16880, 3.0), element(p_16880, 4.0), element(q3_16881, 4.0), element(q3_16881, 3.0), element(q3_16881, 2.0), element(q3_16881, 1.0)}), f3_16879, c2_16846);
return undefined;
}
// function 63726
Value w1313(const Call& c) { (void)c;   const Value K2_17256 = c.fn->held_()[0]; const Value P15_17269 = c.fn->held_()[1]; const Value r4_17270 = c.fn->held_()[2];  Value B14_17320 = c[0]; 
return f1338(K2_17256, B14_17320, P15_17269, r4_17270);
}
// function 63818
Value w1328(const Call& c) { (void)c;   const Value w_17375 = c.fn->held_()[0]; const Value light5_17379 = c.fn->held_()[1]; const double day17_17376 = num(c.fn->held_()[2]); const Value sun_17377 = c.fn->held_()[3]; const Value c2_17358 = c.fn->held_()[4]; const Value K2_17352 = c.fn->held_()[5]; const Value X_17366 = c.fn->held_()[6]; const Value Y_17367 = c.fn->held_()[7]; const double T6_17363 = num(c.fn->held_()[8]); const Value css12_17359 = c.fn->held_()[9];  Value d_17406 = c[0]; Value share9_17407 = c[1]; 
double k_17408 = (less(d_17406, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t20110 = element(get(w_17375, NM(66), SITE(12796)), k_17408); f1327(t20110, light5_17379, (((0.72 * day17_17376) * num(sun_17377)) * num(share9_17407)), c2_17358, K2_17352, X_17366, Y_17367, T6_17363, css12_17359); });
(void)({ Value t20111 = element(get(w_17375, NM(67), SITE(12797)), k_17408); f1327(t20111, light5_17379, (((0.8 * day17_17376) * num(sun_17377)) * num(share9_17407)), c2_17358, K2_17352, X_17366, Y_17367, T6_17363, css12_17359); });
return undefined;
}
// playground 63908
Value f1338(Value K2_17453, Value B14_17454, Value P15_17455, Value r4_17456) { Globals& G = *now_; 
Value wood5_17457 = ({ const Value t20228[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_17455, undefined, t20228, uint32_t(1)); }); Value red_17458 = ({ const Value t20229[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_17455, undefined, t20229, uint32_t(1)); }); double a2_17459 = ({ double t20236 = std::sin((num(get(K2_17453, NM(507), SITE(12869))) * 1.9)); (t20236 * num(({ const Value t20230[] = {Value((num(({ const Value t20235 = ({ const Value t20234 = ({ Value t20232; t20232 = ({ const Value t20233 = get(get(K2_17453, NM(504), SITE(12870)), NM(505), SITE(12871)); if (t20233.none()) goto L20231; get(t20233, NM(1119), SITE(12872)); }); L20231: t20232; }); !t20234.none() ? t20234 : get(get(K2_17453, NM(504), SITE(12873)), NM(505), SITE(12874)); }); !t20235.none() ? t20235 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_264, undefined, t20230, uint32_t(3)); }))); });
(void)({ const Value t20237 = B14_17454; ({ const Value t20238[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B14_17454, NM(302), SITE(12875)))))), Value(1.0), wood5_17457}; invoke(t20237, NM(210), SITE(12876), t20238, uint32_t(4)); }); });
for (Walk t20239(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t20239.next();) { const Value t20240 = listOf(t20239.now()); Value x_17460 = element(t20240, 0.0); Value k_17461 = element(t20240, 1.0);
{
Value X_17462 = add(x_17460, Value((1.7 * std::sin((a2_17459 * num(k_17461)))))); double Y_17463 = (2.2 - (1.7 * std::cos((a2_17459 * num(k_17461)))));
(void)({ const Value t20241 = B14_17454; ({ const Value t20242[] = {listed({listed({listed({Value((num(x_17460) - 0.14)), Value(2.2)}), listed({Value((num(X_17462) - 0.14)), Value(Y_17463)})}), listed({listed({add(x_17460, Value(0.14)), Value(2.2)}), listed({add(X_17462, Value(0.14)), Value(Y_17463)})})}), Value(1.0), Value(0.8)}; invoke(t20241, NM(210), SITE(12877), t20242, uint32_t(3)); }); });
(void)({ const Value t20243 = B14_17454; ({ const Value t20244[] = {Value((num(X_17462) - 0.22)), Value((Y_17463 - 0.04)), Value(0.44), Value(0.07), red_17458}; invoke(t20243, NM(120), SITE(12878), t20244, uint32_t(5)); }); });
}
}
(void)({ const Value t20245 = B14_17454; ({ const Value t20246[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood5_17457, Value(false)}; invoke(t20245, NM(120), SITE(12879), t20246, uint32_t(6)); }); });
(void)({ const Value t20247 = B14_17454; ({ const Value t20248[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood5_17457, Value(false)}; invoke(t20247, NM(120), SITE(12880), t20248, uint32_t(6)); }); });
(void)({ const Value t20249 = B14_17454; ({ const Value t20250[] = {({ const Value t20251 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t20252[] = {Value(function(w1339, "", 1, {}, 2))}; invoke(t20251, NM(16), SITE(12881), t20252, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t20249, NM(210), SITE(12882), t20250, uint32_t(3)); }); });
(void)({ const Value t20253 = B14_17454; ({ const Value t20254[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_17458}; invoke(t20253, NM(509), SITE(12883), t20254, uint32_t(2)); }); });
(void)({ r4_17456; undefined; });
return undefined;
}
// function 64378
static Sleeper g1373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17568 = c.fn->held_()[0]; const Value S44_17562 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20959 = a2_17568; ({ const Value t20960[] = {TX(1413), ({ const Value t20961 = S44_17562; ({ const Value t20962[] = {Value(8.0), Value(14.0)}; invoke(t20961, NM(126), SITE(13234), t20962, uint32_t(2)); }); })}; invoke(t20959, NM(1140), SITE(13235), t20960, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20963 = a2_17568; ({ const Value t20964[] = {Value(1.0)}; invoke(t20963, NM(143), SITE(13236), t20964, uint32_t(1)); }); })});
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 64522
Value w1405(const Call& c) { (void)c;     Value S44_17625 = c[0]; 
return ({ const Value t21250 = S44_17625; ({ const Value t21251[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21250, NM(1137), SITE(13428), t21251, uint32_t(3)); }); });
}
// function 64986
static Sleeper g1485(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17788 = c.fn->held_()[0]; const Value S44_17782 = c.fn->held_()[1];  
(void)({ const double t22264 = 1.0; set(d_17788, NM(1006), Value(t22264), SITE(14143)); t22264; });
(void)(co_await Each{({ const Value t22265 = S44_17782; ({ const Value t22266[] = {({ const Value t22267 = S44_17782; ({ const Value t22268[] = {Value(3.0), Value(5.0)}; invoke(t22267, NM(126), SITE(14144), t22268, uint32_t(2)); }); })}; invoke(t22265, NM(859), SITE(14145), t22266, uint32_t(1)); }); })});
(void)({ const double t22269 = 0.0; set(d_17788, NM(1006), Value(t22269), SITE(14146)); t22269; });
co_return undefined;
}
Value w1485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65437
static Sleeper g1557(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17939 = c[0]; 
Value a2_17940 = ({ const Value t23294 = S44_17939; ({ const Value t23295[] = {({ Obj* t23296 = object(3); copyInto(t23296, ({ const Value t23297 = S44_17939; ({ const Value t23298[] = {TX(1169)}; invoke(t23297, NM(425), SITE(14789), t23298, uint32_t(1)); }); })); t23296->put(NM(588), TX(1287)); t23296->put(NM(258), TX(1575)); Value{t23296}; }), TX(13)}; invoke(t23294, NM(1138), SITE(14790), t23295, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23299 = a2_17940; ({ const Value t23300[] = {get(S44_17939, NM(7), SITE(14791)), get(S44_17939, NM(522), SITE(14792))}; invoke(t23299, NM(1136), SITE(14793), t23300, uint32_t(2)); }); })});
Value l_17941 = ({ const Value t23301[] = {S44_17939, listed({TX(1403), TX(1346), TX(1172)}), Value(3.0), TX(9), Value(0.7)}; call(G.group3_2160, undefined, t23301, uint32_t(5)); });
(void)({ const Value t23302 = S44_17939; ({ const Value t23303[] = {({ const Value t23304 = a2_17940; ({ const Value t23305[] = {TX(1576), Value(16.0), made(SHAPE(182), {TX(1577)})}; invoke(t23304, NM(1140), SITE(14794), t23305, uint32_t(3)); }); })}; invoke(t23302, NM(453), SITE(14795), t23303, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23306 = S44_17939; ({ Arr* t23307 = array(1); spread(t23307, ({ const Value t23308 = l_17941; ({ const Value t23309[] = {Value(function(w1558, "", 2, {S44_17939}, 2))}; invoke(t23308, NM(16), SITE(14796), t23309, uint32_t(1)); }); })); const Value t23307r = invoke(t23306, NM(292), SITE(14797), t23307->a, uint32_t(t23307->n)); keep(t23307); t23307r; }); })});
(void)({ const Value t23310 = l_17941; ({ const Value t23311[] = {Value(function(w1559, "", 1, {}, 2))}; invoke(t23310, NM(21), SITE(14798), t23311, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23312 = S44_17939; ({ Arr* t23313 = array(1); spread(t23313, ({ const Value t23314 = l_17941; ({ const Value t23315[] = {Value(function(w1560, "", 1, {S44_17939}, 2))}; invoke(t23314, NM(16), SITE(14799), t23315, uint32_t(1)); }); })); const Value t23313r = invoke(t23312, NM(292), SITE(14800), t23313->a, uint32_t(t23313->n)); keep(t23313); t23313r; }); })});
(void)({ const Value t23316 = ({ 0.0; undefined; }); set(a2_17940, NM(84), t23316, SITE(14801)); t23316; });
(void)({ const Value t23317 = S44_17939; ({ const Value t23318[] = {TX(1577), get(S44_17939, NM(7), SITE(14802)), get(S44_17939, NM(522), SITE(14803))}; invoke(t23317, NM(411), SITE(14804), t23318, uint32_t(3)); }); });
(void)({ const Value t23319 = S44_17939; ({ const Value t23320[] = {TX(1425), Value((-20.0)), a2_17940}; invoke(t23319, NM(1122), SITE(14805), t23320, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23321 = S44_17939; ({ Arr* t23322 = array(2); t23322->push(({ const Value t23323 = a2_17940; ({ const Value t23324[] = {TX(1386), Value(2.0)}; invoke(t23323, NM(1140), SITE(14806), t23324, uint32_t(2)); }); })); spread(t23322, ({ const Value t23325 = l_17941; ({ const Value t23326[] = {Value(function(w1561, "", 1, {}, 2))}; invoke(t23325, NM(16), SITE(14807), t23326, uint32_t(1)); }); })); const Value t23322r = invoke(t23321, NM(292), SITE(14808), t23322->a, uint32_t(t23322->n)); keep(t23322); t23322r; }); })});
(void)({ const Value t23327 = S44_17939; ({ const Value t23328[] = {TX(1416), Value((-16.0)), element(l_17941, 0.0)}; invoke(t23327, NM(1122), SITE(14809), t23328, uint32_t(3)); }); });
(void)({ const Value t23331 = ({ const Value t23329 = get(S44_17939, NM(117), SITE(14810)); ({ const Value t23330[] = {Value(function(w1562, "", 1, {}, 2))}; invoke(t23329, NM(70), SITE(14811), t23330, uint32_t(1)); }); }); ({ const Value t23332[] = {Value(function(w1563, "", 1, {}, 2))}; invoke(t23331, NM(21), SITE(14812), t23332, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23333 = a2_17940; ({ const Value t23334[] = {TX(1368), Value(2.4)}; invoke(t23333, NM(1140), SITE(14813), t23334, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23335 = S44_17939; ({ Arr* t23336 = array(2); t23336->push(({ const Value t23337 = a2_17940; ({ const Value t23338[] = {Value((-1.0))}; invoke(t23337, NM(143), SITE(14814), t23338, uint32_t(1)); }); })); spread(t23336, ({ const Value t23339 = l_17941; ({ const Value t23340[] = {Value(function(w1564, "", 1, {}, 2))}; invoke(t23339, NM(16), SITE(14815), t23340, uint32_t(1)); }); })); const Value t23336r = invoke(t23335, NM(292), SITE(14816), t23336->a, uint32_t(t23336->n)); keep(t23336); t23336r; }); })});
co_return undefined;
}
Value w1557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65820
static Sleeper g1610(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18042 = c.fn->held_()[0]; const Value i_18067 = c.fn->held_()[1]; const Value a2_18066 = c.fn->held_()[2]; const Value D11_18044 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24259 = S44_18042; ({ const Value t24260[] = {Value((num(i_18067) * 0.5))}; invoke(t24259, NM(859), SITE(15465), t24260, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24261 = a2_18066; ({ const Value t24262[] = {Value((num(D11_18044) - (num(i_18067) * 0.6))), get(G.Z_2175, NM(784), SITE(15466)), made(SHAPE(282), {Value(true)})}; invoke(t24261, NM(1136), SITE(15467), t24262, uint32_t(3)); }); })});
co_return undefined;
}
Value w1610(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1610(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65907
Value w1618(const Call& c) { (void)c;   Box* busy3_18047 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_18047->v, NM(862), SITE(15492));
}
// function 66809
static Sleeper g1709(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18302 = c[0]; 
Value a2_18303 = ({ const Value t26060 = S44_18302; ({ const Value t26061[] = {TX(1135), ({ const Value t26062 = S44_18302; ({ const Value t26063[] = {TX(13), TX(9)}; invoke(t26062, NM(1137), SITE(16686), t26063, uint32_t(2)); }); })}; invoke(t26060, NM(1138), SITE(16687), t26061, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26064 = a2_18303; ({ const Value t26065[] = {({ Value t26068 = get(G.WC_2131, NM(1083), SITE(16688)); add(t26068, Value((num(({ const Value t26066 = S44_18302; ({ const Value t26067[] = {Value((-1.0)), Value(1.0)}; invoke(t26066, NM(1137), SITE(16689), t26067, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_2175, NM(568), SITE(16690)), made(SHAPE(282), {({ const Value t26069 = S44_18302; ({ const Value t26070[] = {Value(0.4)}; invoke(t26069, NM(124), SITE(16691), t26070, uint32_t(1)); }); })})}; invoke(t26064, NM(1136), SITE(16692), t26065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26071[] = {S44_18302, a2_18303}; call(G.toilet_7549, undefined, t26071, uint32_t(2)); })});
if (truthy(({ const Value t26072 = S44_18302; ({ const Value t26073[] = {Value(0.4)}; invoke(t26072, NM(124), SITE(16693), t26073, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26074 = a2_18303; ({ const Value t26075[] = {TX(1182), Value(3.0)}; invoke(t26074, NM(1140), SITE(16694), t26075, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26076 = a2_18303; invoke(t26076, NM(143), SITE(16695), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69182
Value w1846(const Call& c) { (void)c;   const Value S44_18758 = c.fn->held_()[0];  Value a2_18765 = c[0]; 
return ({ const Value t28942 = a2_18765; ({ const Value t28943[] = {({ const Value t28944 = S44_18758; ({ const Value t28945[] = {TX(1417), TX(1265), TX(1213), TX(286)}; invoke(t28944, NM(1137), SITE(18548), t28945, uint32_t(4)); }); }), Value(2.6)}; invoke(t28942, NM(1140), SITE(18549), t28943, uint32_t(2)); }); });
}
// function 69245
Value w1861(const Call& c) { (void)c;     Value a2_18795 = c[0]; 
return ({ const Value t29108 = a2_18795; ({ const Value t29109[] = {TX(637), Value(5.0)}; invoke(t29108, NM(1140), SITE(18650), t29109, uint32_t(2)); }); });
}
// function 69363
static Sleeper g1877(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18829 = c[0]; 
const Value t29382 = listOf(({ const Value t29381[] = {S44_18829, listed({TX(1403), TX(1172)}), Value(2.0)}; call(G.group5_2188, undefined, t29381, uint32_t(3)); })); Value a2_18830 = element(t29382, 0.0); Value b_18831 = element(t29382, 1.0);
(void)(co_await Each{({ const Value t29383 = S44_18829; ({ const Value t29384[] = {({ const Value t29385 = a2_18830; ({ const Value t29386[] = {Value((num(get(S44_18829, NM(7), SITE(18848))) - 2.4)), get(S44_18829, NM(522), SITE(18849))}; invoke(t29385, NM(1136), SITE(18850), t29386, uint32_t(2)); }); }), ({ const Value t29387 = b_18831; ({ const Value t29388[] = {add(get(S44_18829, NM(7), SITE(18851)), Value(2.4)), get(S44_18829, NM(522), SITE(18852))}; invoke(t29387, NM(1136), SITE(18853), t29388, uint32_t(2)); }); })}; invoke(t29383, NM(292), SITE(18854), t29384, uint32_t(2)); }); })});
(void)({ const double t29389 = 1.0; set(a2_18830, NM(370), Value(t29389), SITE(18855)); t29389; });
(void)({ const double t29390 = (-1.0); set(b_18831, NM(370), Value(t29390), SITE(18856)); t29390; });
Value p_18832 = ({ const Value t29391 = S44_18829; ({ const Value t29392[] = {TX(1779), add(get(a2_18830, NM(7), SITE(18857)), Value(0.3)), get(S44_18829, NM(522), SITE(18858)), made(SHAPE(8), {Value(0.9)})}; invoke(t29391, NM(411), SITE(18859), t29392, uint32_t(4)); }); });
Value from4_18833 = a2_18830; Value to2_18834 = b_18831;
{ double i_18835 = 0.0;
for (; ({ double t29396 = i_18835; less(Value(t29396), ({ const Value t29394 = S44_18829; ({ const Value t29395[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t29394, NM(1137), SITE(18860), t29395, uint32_t(3)); }); }), 0); }); (i_18835 = (i_18835 + 1.0))) {
{
(void)({ const Value t29397 = get(from4_18833, NM(370), SITE(18861)); set(p_18832, NM(370), t29397, SITE(18862)); t29397; });
(void)(co_await Each{({ const Value t29398 = from4_18833; ({ const Value t29399[] = {TX(1394), Value(0.5)}; invoke(t29398, NM(1140), SITE(18863), t29399, uint32_t(2)); }); })});
Value x02_18836 = ({ Value t29400 = get(from4_18833, NM(7), SITE(18864)); add(t29400, Value((0.3 * num(get(from4_18833, NM(370), SITE(18865)))))); }); double x12_18837 = ({ Value t29401 = get(to2_18834, NM(7), SITE(18866)); (num(t29401) - (0.3 * num(get(from4_18833, NM(370), SITE(18867))))); }); double T6_18838 = 5.0;
double t_18839 = 0.0;
while ((t_18839 < 1.0)) {
{
(void)(t_18839 = Jmin(1.0, ({ double t29402 = t_18839; (t29402 + (num((co_await Rest{undefined})) / T6_18838)); })));
(void)({ const Value t29404 = add(x02_18836, Value(({ double t29403 = (x12_18837 - num(x02_18836)); (t29403 * t_18839); }))); set(p_18832, NM(7), t29404, SITE(18868)); t29404; });
(void)({ const double t29407 = ({ double t29406 = (0.9 + ({ double t29405 = (2.6 * t_18839); (t29405 * (1.0 - t_18839)); })); (t29406 + (0.12 * std::sin((t_18839 * 9.0)))); }); set(p_18832, NM(145), Value(t29407), SITE(18869)); t29407; });
}
}
(void)(co_await Each{({ const Value t29408 = to2_18834; ({ const Value t29409[] = {TX(1490), Value(0.6)}; invoke(t29408, NM(1140), SITE(18870), t29409, uint32_t(2)); }); })});
(void)({ const Value t29410 = listed({to2_18834, from4_18833}); const Value t29411 = listOf(t29410); from4_18833 = element(t29411, 0.0); to2_18834 = element(t29411, 1.0); t29410; });
}
} }
(void)({ const Value t29412 = S44_18829; ({ const Value t29413[] = {TX(1416), Value((-18.0)), a2_18830}; invoke(t29412, NM(1122), SITE(18871), t29413, uint32_t(3)); }); });
(void)({ const bool t29414 = true; set(p_18832, NM(1144), Value(t29414), SITE(18872)); t29414; });
(void)(co_await Each{({ const Value t29415 = S44_18829; ({ const Value t29416[] = {({ const Value t29417 = a2_18830; ({ const Value t29418[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t29417, NM(143), SITE(18873), t29418, uint32_t(2)); }); }), ({ const Value t29419 = b_18831; ({ const Value t29420[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t29419, NM(143), SITE(18874), t29420, uint32_t(2)); }); })}; invoke(t29415, NM(292), SITE(18875), t29416, uint32_t(2)); }); })});
co_return undefined;
}
Value w1877(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1877(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// paintMarks 72298
Value f1957(Value where_19242, Value q2_19145, bool big4_19150, Value name_19140, Value c2_19139, Value C7_19148) { 
if ((!truthy(get(q2_19145, NM(1224), SITE(19776))) || ((!big4_19150 && !equal(name_19140, TX(1795))) && !equal(name_19140, TX(1794))))) {
return undefined;
}
(void)({ const Value t30508 = c2_19139; invoke(t30508, NM(35), SITE(19777), nullptr, uint32_t(0)); });
(void)({ const Value t30509 = c2_19139; ({ const Value t30510[] = {(equal(where_19242, TX(74)) ? get(q2_19145, NM(129), SITE(19778)) : get(q2_19145, NM(140), SITE(19779)))}; invoke(t30509, NM(121), SITE(19780), t30510, uint32_t(1)); }); });
for (Walk t30511(get(q2_19145, NM(1224), SITE(19781))); t30511.next();) { const Value t30512 = listOf(t30511.now()); Value W9_19243 = element(t30512, 0.0); Value how_19244 = element(t30512, 1.0); Value p_19245 = element(t30512, 2.0); Value col_19246 = element(t30512, 3.0); Value T6_19247 = element(t30512, 4.0);
if (equal(W9_19243, where_19242)) {
{
if (equal(how_19244, TX(250))) {
{
(void)({ const Value t30513 = element(C7_19148, col_19246); set(c2_19139, NM(27), t30513, SITE(19782)); t30513; });
(void)({ const Value t30514 = c2_19139; ({ const Value t30515[] = {p_19245}; invoke(t30514, NM(204), SITE(19783), t30515, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t30516 = element(C7_19148, col_19246); set(c2_19139, NM(289), t30516, SITE(19784)); t30516; });
(void)({ const Value t30517 = T6_19247; set(c2_19139, NM(290), t30517, SITE(19785)); t30517; });
(void)({ const Value t30518 = c2_19139; ({ const Value t30519[] = {p_19245}; invoke(t30518, NM(291), SITE(19786), t30519, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t30520 = c2_19139; invoke(t30520, NM(40), SITE(19787), nullptr, uint32_t(0)); });
return undefined;
}
// f3 73692
Value w1986(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_19651 = c.fn->held_()[0]; const Value t1_19652 = c.fn->held_()[1]; const double W9_19635 = num(c.fn->held_()[2]); const Value size2_19654 = c.fn->held_()[3]; const Value q2_19650 = c.fn->held_()[4]; const Value wide4_19653 = c.fn->held_()[5]; const Value seed2_19631 = c.fn->held_()[6]; const Value ends4_19655 = c.fn->held_()[7]; const Value p_19633 = c.fn->held_()[8];  Value x_19656 = c[0]; Value y_19657 = c[1]; 
double t_19658 = Jmax(0.02, num(({ const Value t31372[] = {t0_19651, t1_19652, y_19657}; call(G.mix3_265, undefined, t31372, uint32_t(3)); }))); double Z7_19659 = (1.0 / t_19658); double u_19660 = (((num(x_19656) / W9_19635) * 2.0) - 1.0); Value lod_19661 = ({ const Value t31373[] = {Value((t_19658 * num(size2_19654))), Value(0.05), Value(0.2)}; call(G.ease_267, undefined, t31373, uint32_t(3)); });
(void)({ const Value t31374[] = {Value((((u_19660 * num(wide4_19653)) * Z7_19659) * num(size2_19654))), Value((Z7_19659 * num(size2_19654))), lod_19661}; call(q2_19650, undefined, t31374, uint32_t(3)); });
double U2_19662 = std::fabs(u_19660); double e_19663 = ({ double t31388 = ({ double t31385 = (1.0 - num(({ const Value t31375[] = {Value(({ double t31382 = (U2_19662 + (0.22 * num(({ const Value t31376[] = {Value(({ double t31377 = (num(x_19656) * 0.16); (t31377 + (num(seed2_19631) * 0.137)); })), Value(((num(y_19657) * 0.22) + 0.5))}; call(G.fb_2288, undefined, t31376, uint32_t(2)); })))); (t31382 + ((U2_19662 > 0.3) ? ({ double t31381 = (0.34 * num(({ const Value t31378[] = {Value(U2_19662), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t31378, uint32_t(3)); }))); (t31381 * num(({ const Value t31379[] = {Value(({ double t31380 = (num(x_19656) * 0.5); (t31380 + (num(seed2_19631) * 0.071)); })), Value(((num(y_19657) * 2.6) + (0.4 * u_19660)))}; call(G.fb_2288, undefined, t31379, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_19655) * 3.0))), Value(0.97)}; call(G.ease_267, undefined, t31375, uint32_t(3)); }))); (t31385 * num(({ const Value t31383[] = {y_19657, Value((-0.02)), ({ const Value t31384 = get(p_19633, NM(433), SITE(20267)); !t31384.none() ? t31384 : Value(0.22); })}; call(G.ease_267, undefined, t31383, uint32_t(3)); }))); }); (t31388 * (1.0 - num(({ const Value t31386[] = {y_19657, ({ const Value t31387 = get(p_19633, NM(227), SITE(20268)); !t31387.none() ? t31387 : Value(0.86); }), Value(1.02)}; call(G.ease_267, undefined, t31386, uint32_t(3)); })))); });
(void)(G.A_2290 = Value((num(({ const Value t31389[] = {Value(({ double t31390 = (num(G.A_2290) * ((1.25 * e_19663) - (0.25 * (1.0 - e_19663)))); (t31390 - ((0.35 * (1.0 - e_19663)) * (1.0 - num(G.A_2290)))); }))}; call(G.clamp4_264, undefined, t31389, uint32_t(1)); })) * Jmin(1.0, (e_19663 * 4.0)))));
return undefined;
}
// still13 74777
double f2004(Value X_20069, Value z_20070, Value kind3_20071, Value calm2_20046, Value stay_20035) { Globals& G = *now_; 
double k_20072 = 1.0;
for (Walk t32236(calm2_20046); t32236.next();) { const Value t32237 = listOf(t32236.now()); Value x_20073 = element(t32237, 0.0); Value half6_20074 = element(t32237, 1.0); Value Z7_20075 = element(t32237, 2.0); Value on14_20076 = element(t32237, 3.0);
(void)(k_20072 = ({ double t32242 = k_20072; (t32242 * (1.0 - ({ double t32241 = ({ double t32239 = (num(on14_20076) * ((equal(kind3_20071, TX(1808)) && !truthy(({ const Value t32238 = stay_20035; !truthy(t32238) ? t32238 : Value(less(z_20070, Value((num(Z7_20075) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t32239 * std::exp((-Jpow(((num(X_20069) - num(x_20073)) / num(half6_20074)), 4.0)))); }); (t32241 * num((truthy(stay_20035) ? Value(1.0) : ({ const Value t32240[] = {z_20070, Value((num(Z7_20075) * 0.22)), Value((num(Z7_20075) * 0.42))}; call(G.ease_267, undefined, t32240, uint32_t(3)); })))); }))); }));
}
return k_20072;
}
// n3 75810
Value f2033(Value x_20421) { 
return (truthy(({ const Value t32701 = global(NM(305), SITE(21181)); ({ const Value t32702[] = {x_20421}; invoke(t32701, NM(1343), SITE(21182), t32702, uint32_t(1)); }); })) ? x_20421 : Value(0.0));
}
// drift 75889
Value f2043(Value K2_20456, Value W9_20457, Value s2_20458) { Globals& G = *now_; 
Value h4_20459 = get(K2_20456, NM(504), SITE(21210)); Value l_20460 = Value(array());
if (truthy(({ const Value t32749 = ({ const bool t32748 = !truthy(W9_20457); t32748 ? Value(t32748) : get(W9_20457, NM(294), SITE(21211)); }); truthy(t32749) ? t32749 : get(h4_20459, NM(695), SITE(21212)); }))) {
return l_20460;
}
Value R6_20461 = ({ const Value t32753 = ({ Value t32751; t32751 = ({ const Value t32752 = get(K2_20456, NM(619), SITE(21213)); if (t32752.none()) goto L32750; element(t32752, get(h4_20459, NM(623), SITE(21214))); }); L32750: t32751; }); truthy(t32753) ? t32753 : Value(object()); }); Value id_20462 = get(get(get(K2_20456, NM(515), SITE(21215)), NM(104), SITE(21216)), NM(80), SITE(21217)); Value trees4_20463 = ({ const Value t32754 = get(R6_20461, NM(475), SITE(21218)); truthy(t32754) ? t32754 : Value(0.0); }); bool arid_20464 = !!truthy(get(R6_20461, NM(719), SITE(21219))); Value bare6_20465 = ({ const Value t32755 = get(K2_20456, NM(294), SITE(21220)); truthy(t32755) ? t32755 : Value(0.0); }); Value autumn2_20466 = ({ const Value t32756 = get(K2_20456, NM(511), SITE(21221)); truthy(t32756) ? t32756 : Value(0.0); }); Value wet7_20467 = ({ const Value t32757[] = {Value(({ double t32760 = (num(({ const Value t32758 = get(h4_20459, NM(729), SITE(21222)); truthy(t32758) ? t32758 : Value(0.0); })) * 1.5); (t32760 + (3.0 * num(({ const Value t32759 = get(h4_20459, NM(542), SITE(21223)); truthy(t32759) ? t32759 : Value(0.0); })))); }))}; call(G.clamp4_264, undefined, t32757, uint32_t(1)); }); Value white2_20468 = ({ const Value t32761[] = {Value((1.6 * ({ Value t32764 = ({ const Value t32762 = get(h4_20459, NM(1393), SITE(21224)); truthy(t32762) ? t32762 : Value(0.0); }); Jmax(num(t32764), num(({ const Value t32763 = get(K2_20456, NM(559), SITE(21225)); truthy(t32763) ? t32763 : Value(0.0); }))); })))}; call(G.clamp4_264, undefined, t32761, uint32_t(1)); }); Value U2_20469 = get(W9_20457, NM(1394), SITE(21226)); Value blow3_20470 = ({ const Value t32765[] = {U2_20469, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t32765, uint32_t(3)); }); Value storm_20471 = ({ const Value t32766[] = {U2_20469, Value(21.0), Value(34.0)}; call(G.ease_267, undefined, t32766, uint32_t(3)); }); Value day17_20472 = get(get(K2_20456, NM(207), SITE(21227)), NM(502), SITE(21228)); Value doy_20473 = ({ const Value t32767 = get(K2_20456, NM(560), SITE(21229)); !t32767.none() ? t32767 : Value(0.0); }); Value S44_20474 = get(W9_20457, NM(516), SITE(21230)); double wood5_20475 = std::sqrt(num(({ const Value t32768[] = {trees4_20463}; call(G.clamp4_264, undefined, t32768, uint32_t(1)); })));

double c2_20478 = (equal(id_20462, TX(531)) ? ({ Value t32771 = ({ const Value t32769[] = {doy_20473, Value(90.0), Value(95.0)}; call(G.ease_267, undefined, t32769, uint32_t(3)); }); (num(t32771) * (1.0 - num(({ const Value t32770[] = {doy_20473, Value(102.0), Value(109.0)}; call(G.ease_267, undefined, t32770, uint32_t(3)); })))); }) : 0.0); double many4_20479 = ((c2_20478 > 0.02) ? (c2_20478 * num(({ const Value t32772[] = {Value((num(({ const Value t32773[] = {R6_20461, TX(1823)}; call(G.share2_2402, undefined, t32773, uint32_t(2)); })) * 7.0))}; call(G.clamp4_264, undefined, t32772, uint32_t(1)); }))) : 0.0);
Value lo_20480 = ({ const Value t32774[] = {Value(0.28), Value((-0.9)), storm_20471}; call(G.mix3_265, undefined, t32774, uint32_t(3)); }); Value hi_20481 = ({ const Value t32775[] = {Value(0.62), Value(0.1), storm_20471}; call(G.mix3_265, undefined, t32775, uint32_t(3)); }); Value high4_20482 = ({ const Value t32776[] = {Value(1.8), Value(8.0), storm_20471}; call(G.mix3_265, undefined, t32776, uint32_t(3)); }); double dry6_20483 = (1.0 - ({ double t32777 = (0.75 * num(wet7_20467)); (t32777 * (1.0 - num(storm_20471))); }));
if ((((less(blow3_20470, Value(0.02), 1) && !arid_20464) && !truthy(get(R6_20461, NM(1395), SITE(21231)))) && !truthy(get(R6_20461, NM(64), SITE(21232))))) {
{
if (less(autumn2_20466, Value(0.02), 1)) {
(void)({ double t32780 = ({ double t32779 = (((({ double t32778 = (300.0 * num(blow3_20470)); (t32778 - (60.0 * num(storm_20471))); }) * num(autumn2_20466)) * wood5_20475) * dry6_20483); (t32779 * (1.0 - num(white2_20468))); }); Value t32781 = G.GOLD3_2396; f2044(TX(28), t32780, t32781, made(SHAPE(400), {lo_20480, hi_20481, high4_20482}), l_20460); });
}
double g_20490 = ({ double t32783 = ({ double t32782 = (1.0 - num(bare6_20465)); (t32782 * (1.0 - num(autumn2_20466))); }); (t32783 * (1.0 - num(white2_20468))); });
(void)({ double t32785 = (({ double t32784 = (((190.0 * num(blow3_20470)) * (0.35 + (0.65 * wood5_20475))) * dry6_20483); (t32784 + (60.0 * num(storm_20471))); }) * g_20490); Value t32786 = (((equal(id_20462, TX(527)) || equal(id_20462, TX(487))) || equal(id_20462, TX(47))) ? listed({element(G.GREEN3_2395, 0.0), element(G.GREEN3_2395, 2.0), element(G.STRAW2_2397, 1.0)}) : G.GREEN3_2395); f2044(TX(28), t32785, t32786, made(SHAPE(400), {lo_20480, hi_20481, high4_20482}), l_20460); });
if (((many4_20479 > 0.02) && less(U2_20469, Value(13.0), 3))) {
(void)({ double t32787 = (((110.0 * many4_20479) * num(f2045(1202.0, 220.0, S44_20474, s2_20458))) * dry6_20483); Value t32788 = G.PETAL_2398; f2044(TX(28), t32787, t32788, made(SHAPE(401), {Value(0.028), Value(Jmax(3.0, num(high4_20482))), lo_20480, hi_20481}), l_20460); });
}
if (less(bare6_20465, Value(0.3), 1)) {
(void)({ double t32790 = ({ double t32789 = ((((9.0 * num(blow3_20470)) * num(bare6_20465)) * wood5_20475) * dry6_20483); (t32789 * (1.0 - num(white2_20468))); }); Value t32791 = listed({element(G.GOLD3_2396, 2.0), element(G.STRAW2_2397, 2.0)}); f2044(TX(28), t32790, t32791, made(SHAPE(400), {lo_20480, hi_20481, Value(1.2)}), l_20460); });
}
}
}
if ((((arid_20464 && less(blow3_20470, Value(0.02), 1)) && less(wet7_20467, Value(0.3), 0)) && less(({ const Value t32792 = get(h4_20459, NM(564), SITE(21233)); truthy(t32792) ? t32792 : Value(0.0); }), Value(0.06), 0))) {
{
(void)({ double t32793 = (90.0 * num(blow3_20470)); Value t32794 = G.DUST_2400; f2044(TX(1824), t32793, t32794, made(SHAPE(401), {Value(0.01), Value(0.7), lo_20480, hi_20481}), l_20460); });
(void)({ double t32795 = (5.0 * num(blow3_20470)); Value t32796 = G.STRAW2_2397; f2044(TX(28), t32795, t32796, made(SHAPE(400), {lo_20480, hi_20481, Value(1.1)}), l_20460); });
}
}
if ((less(U2_20469, Value(13.0), 0) && less(wet7_20467, Value(0.3), 0))) {
{
if ((less(autumn2_20466, Value(0.05), 1) && less(trees4_20463, Value(0.08), 1))) {
(void)({ double t32798 = ({ double t32797 = ((26.0 * num(autumn2_20466)) * wood5_20475); (t32797 * num(f2045(1201.0, 260.0, S44_20474, s2_20458))); }); Value t32799 = G.GOLD3_2396; f2044(TX(28), t32798, t32799, made(SHAPE(402), {Value(true), Value(0.16), Value(7.0)}), l_20460); });
}
if ((many4_20479 > 0.02)) {
{
(void)({ double t32800 = ((40.0 * many4_20479) * num(f2045(1202.0, 220.0, S44_20474, s2_20458))); Value t32801 = G.PETAL_2398; f2044(TX(28), t32800, t32801, made(SHAPE(403), {Value(true), Value(0.3), Value(0.028), Value(5.0)}), l_20460); });
(void)({ double t32804 = ({ double t32803 = ((90.0 * many4_20479) * num(({ const Value t32802[] = {U2_20469, Value(2.0), Value(8.0)}; call(G.ease_267, undefined, t32802, uint32_t(3)); }))); (t32803 * num(f2045(1202.0, 220.0, S44_20474, s2_20458))); }); Value t32805 = G.PETAL_2398; f2044(TX(28), t32804, t32805, made(SHAPE(401), {Value(0.028), Value(4.0), Value(0.15), Value(0.6)}), l_20460); });
}
}
Value f3_20491 = element(G.FLY_2403, id_20462); double q2_20492 = (truthy(f3_20491) ? ({ Value t32808 = ({ const Value t32806[] = {doy_20473, element(f3_20491, 0.0), element(f3_20491, 1.0)}; call(G.ease_267, undefined, t32806, uint32_t(3)); }); (num(t32808) * (1.0 - num(({ const Value t32807[] = {doy_20473, element(f3_20491, 2.0), element(f3_20491, 3.0)}; call(G.ease_267, undefined, t32807, uint32_t(3)); })))); }) : 0.0);
if (((((((q2_20492 > 0.05) && !arid_20464) && !truthy(get(R6_20461, NM(462), SITE(21234)))) && !truthy(get(R6_20461, NM(1395), SITE(21235)))) && less(day17_20472, Value(0.5), 1)) && less(get(h4_20459, NM(608), SITE(21236)), Value(11.0), 1))) {
(void)({ double t32811 = ({ double t32810 = ((16.0 * q2_20492) * num(f2045(1203.0, 420.0, S44_20474, s2_20458))); (t32810 * (1.0 - num(({ const Value t32809[] = {U2_20469, Value(7.0), Value(12.0)}; call(G.ease_267, undefined, t32809, uint32_t(3)); })))); }); Value t32812 = G.FLUFF_2399; f2044(TX(1825), t32811, t32812, made(SHAPE(403), {Value(true), Value(0.07), Value(0.014), Value(4.0)}), l_20460); });
}
}
}
return l_20460;
}
// function 78160
Value w2054(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_20537 = c.fn->held_()[0];  Value p2_20543 = c[0]; 
(void)({ const Value t33014 = p2_20543; ({ const Value t33015[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C7_20537}; invoke(t33014, NM(61), SITE(21335), t33015, uint32_t(5)); }); });
{ double e_20544 = 0.0;
for (; (e_20544 < 5.0); (e_20544 = (e_20544 + 1.0))) {
(void)({ const Value t33017 = p2_20543; ({ const Value t33018[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_20544 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_20544 * 0.05)))})}), G.BLACK6_2435, Value(0.008)}; invoke(t33017, NM(117), SITE(21336), t33018, uint32_t(3)); }); });
} }
return undefined;
}
// function 79310
Value w2091(const Call& c) { Globals& G = *now_; (void)c;   const Value t_20753 = c.fn->held_()[0]; const Value sd_20721 = c.fn->held_()[1]; Box* e_20751 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_20755 = c[0]; 
return Value(({ double t33688 = (0.5 + (0.5 * num(t_20753))); (t33688 + (0.18 * num(({ const Value t33687[] = {sd_20721, Value((1014.0 + double(i32(num(e_20751->v)) & i32(7.0)))), Value((num(X_20755) / 6.0))}; call(G.noise_269, undefined, t33687, uint32_t(3)); })))); }));
}
// function 80352
Value w2184(const Call& c) { (void)c;   const Value loose3_21350 = c.fn->held_()[0]; const Value S44_21333 = c.fn->held_()[1];  Value q2_21425 = c[0]; 
return Value((less(get(q2_21425, NM(452), SITE(22310)), Value(0.3), 1) && !truthy(f2180(q2_21425, S44_21333))));
}
// end2 83862
Value f2366(Value q2_23198, double mid6_23173, Box* land3_22205, Value b_23171, Box* PX_22223, Box* PY_22224, Value world_22189, Value FRONT5_22337, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
Value z_23199 = f2363(q2_23198, FRONT5_22337); Value lz_23200 = (less(q2_23198, lengthOf(G.Z3_2648, SITE(24777)), 0) ? z_23199 : Value(30.0)); Value X_23201 = add(Value(mid6_23173), ({ const Value t38945 = land3_22205->v; ({ const Value t38946[] = {b_23171, lz_23200, Value(0.0)}; invoke(t38945, NM(245), SITE(24778), t38946, uint32_t(3)); }); }));
return (({ Value t38956 = ({ const Value t38954 = land3_22205->v; ({ const Value t38955[] = {X_23201, lz_23200}; invoke(t38954, NM(531), SITE(24782), t38955, uint32_t(2)); }); }); less(t38956, Value((num(get(b_23171, NM(693), SITE(24783))) * 0.45)), 0); }) ? null : listed({f2592(X_23201, z_23199, carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(add((equal(lz_23200, z_23199) ? element(({ const Value t38947 = land3_22205->v; ({ const Value t38948[] = {X_23201, z_23199, add(Value(700.0), q2_23198)}; invoke(t38947, NM(42), SITE(24779), t38948, uint32_t(3)); }); }), 0.0) : Value(({ Value t38953 = ({ const Value t38949 = world_22189; ({ const Value t38950[] = {X_23201}; invoke(t38949, NM(42), SITE(24780), t38950, uint32_t(1)); }); }); (num(t38953) - num(({ const Value t38951 = land3_22205->v; ({ const Value t38952[] = {X_23201, Value(30.0)}; invoke(t38951, NM(531), SITE(24781), t38952, uint32_t(2)); }); }))); }))), Value(0.5)), z_23199, yh_22220, H0_22217, f3_22208, dz_22200))}));
}
// at19 83868
Value f2368(Value p_23203, Value t_23204, Value E2_23175, Value n3_23166, Box* land3_22205, Value b_23171, double turn9_23179, Box* f3_22208, Box* dz_22200, Box* WX_22246, Value FRONT5_22337) { Globals& G = *now_; 
Value A4_23205 = element(E2_23175, ((num(p_23203) - num(n3_23166)) + 1.0)); Value B15_23206 = element(E2_23175, ((num(p_23203) - num(n3_23166)) + 2.0));
if ((!truthy(A4_23205) || !truthy(B15_23206))) {
return null;
}
Value za_23207 = f2363(p_23203, FRONT5_22337); Value zb_23208 = f2363(add(p_23203, Value(1.0)), FRONT5_22337); Value zz_23209 = ({ const Value t38958[] = {za_23207, zb_23208, t_23204}; call(G.mix3_265, undefined, t38958, uint32_t(3)); });
return listed({({ Value t38964 = ({ Value t38960 = ({ const Value t38959[] = {element(A4_23205, 0.0), element(B15_23206, 0.0), t_23204}; call(G.mix3_265, undefined, t38959, uint32_t(3)); }); add(t38960, Value((((turn9_23179 * std::sin((std::log(num(zz_23209)) * 3.4))) * num(f3_22208->v)) / num(zz_23209)))); }); add(t38964, Value(({ double t38963 = ((less(zz_23209, Value(53.0), 0) ? 0.0 : ({ Value t38962 = f2369(zz_23209, land3_22205, b_23171); (num(t38962) - num(({ const Value t38961[] = {f2369(za_23207, land3_22205, b_23171), f2369(zb_23208, land3_22205, b_23171), t_23204}; call(G.mix3_265, undefined, t38961, uint32_t(3)); }))); })) * num(f3_22208->v)); (t38963 / num(add(zz_23209, dz_22200->v))); }))); }), ({ const Value t38965[] = {element(A4_23205, 1.0), element(B15_23206, 1.0), t_23204}; call(G.mix3_265, undefined, t38965, uint32_t(3)); }), Value(({ double t38966 = ((4.0 * num((truthy(WX_22246->v) ? get(WX_22246->v, NM(1543), SITE(24784)) : Value(1.0)))) * num(f3_22208->v)); (t38966 / num(add(zz_23209, dz_22200->v))); }))});
}
// function 83940
Value w2377(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39002 = c2_22187->v; invoke(t39002, NM(204), SITE(24799), nullptr, uint32_t(0)); });
}
// H7 84035
Value f2386(Value X_23310, Box* X0_22323, double dX_22322, double M7_22325, Value P15_22326) { Globals& G = *now_; 
Value u_23311 = ({ const Value t39183[] = {Value(((num(X_23310) - num(X0_22323->v)) / dX_22322)), Value(0.0), Value((M7_22325 - 0.001))}; call(G.clamp4_264, undefined, t39183, uint32_t(3)); }); double i_23312 = double(i32(num(u_23311)) | i32(0.0));
return ({ Value t39186 = element(P15_22326, i_23312); add(t39186, Value(({ double t39185 = ({ Value t39184 = element(P15_22326, (i_23312 + 1.0)); (num(t39184) - num(element(P15_22326, i_23312))); }); (t39185 * (num(u_23311) - i_23312)); }))); });
}
// r4 84078
Value f2389(double n3_23345, Value world_22189, Box* i_23329) { Globals& G = *now_; 
return ({ const Value t39290[] = {get(world_22189, NM(516), SITE(24968)), Value((940.0 + n3_23345)), i_23329->v}; call(G.hash_268, undefined, t39290, uint32_t(3)); });
}
// W9 84543
double f2433(double y_23655) { 
return (3.4 - ((2.7 * y_23655) / 30.0));
}
// function 85777
Value w2500(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_24143 = c.fn->held_()[2]; Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22189 = c.fn->held_()[4]; Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_24142 = c.fn->held_()[11]; const double m3_24146 = num(c.fn->held_()[12]);  Value X_24169 = c[0]; Value i_24170 = c[1]; 
const Value t41620 = listOf(f2497(X_24169, PX_22223, zf_24143, PY_22224, world_22189, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); Value x_24171 = element(t41620, 0.0); Value y_24172 = element(t41620, 1.0);
(void)({ const Value t41621 = c2_22187->v; const Value t41622 = element(t41621, (truthy(i_24170) ? TX(257) : TX(258))); ({ const Value t41623[] = {x_24171, Value((num(y_24172) - (f2498(X_24169, g_24142, m3_24146) * 0.5)))}; call(t41622, t41621, t41623, uint32_t(2)); }); });
return undefined;
}
// mountain 85888
Value f2516(Value t_24241, Value world_22189, Box* X0_22323, Box* X1_22324, Box* L5_22245, Box* c2_22187, Box* PX_22223, Box* bot_22221, Box* ground9_22281, Box* PY_22224, Box* s2_22210, Box* pale2_22283, Box* v_22197, Box* smear_22289, Box* k_22207, Box* carX_22218, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217, Box* now5_22270, Box* RG_22201, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* doy_22234) { Globals& G = *now_; 
double TZ2_24242 = 29.0;
Value a2_24243 = get(t_24241, NM(103), SITE(26450)); Value b_24244 = get(t_24241, NM(101), SITE(26451)); double xa_24246 = Jmax(num(X0_22323->v), (num(a2_24243) - 8.0)); double xb_24247 = Jmin(num(X1_22324->v), num(add(b_24244, Value(8.0))));
if ((xb_24247 <= xa_24246)) {
return undefined;
}
double n3_24248 = Jmax(2.0, std::ceil(((xb_24247 - xa_24246) / 2.5)));
Value top3_24249 = f2515(t_24241, X0_22323, X1_22324, PX_22223, PY_22224, world_22189, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217); Value stone3_24250 = ({ const Value t41784[] = {({ const Value t41785 = L5_22245->v; ({ const Value t41786[] = {f2606(TX(1969), now5_22270, RG_22201, ra_22240, rb_22241, rt_22242, doy_22234)}; invoke(t41785, NM(193), SITE(26452), t41786, uint32_t(1)); }); }), G.BLACK8_2658, Value(0.62)}; call(G.mixc3_2579, undefined, t41784, uint32_t(3)); }); Value rock4_24251 = ({ const Value t41787[] = {stone3_24250}; call(G.css2_2578, undefined, t41787, uint32_t(1)); });
(void)({ const Value t41788 = c2_22187->v; invoke(t41788, NM(119), SITE(26453), nullptr, uint32_t(0)); });
(void)({ const Value t41789 = top3_24249; ({ const Value t41790[] = {Value(function(w2518, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; invoke(t41789, NM(21), SITE(26454), t41790, uint32_t(1)); }); });
(void)({ const Value t41791 = c2_22187->v; ({ const Value t41792[] = {f2592(Value(xb_24247), Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200), add(bot_22221->v, Value(2.0))}; invoke(t41791, NM(276), SITE(26455), t41792, uint32_t(2)); }); });
(void)({ const Value t41793 = c2_22187->v; ({ const Value t41794[] = {f2592(Value(xa_24246), Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200), add(bot_22221->v, Value(2.0))}; invoke(t41793, NM(276), SITE(26456), t41794, uint32_t(2)); }); });
(void)({ const Value t41795 = c2_22187->v; invoke(t41795, NM(277), SITE(26457), nullptr, uint32_t(0)); });
(void)({ const Value t41796 = rock4_24251; set(c2_22187->v, NM(27), t41796, SITE(26458)); t41796; });
(void)({ const Value t41797[] = {Value(function(w2519, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.row_1074, undefined, t41797, uint32_t(1)); });
(void)({ Value t41801 = c2_22187->v; ({ const Value t41800 = ({ const Value t41798[] = {({ const Value t41799[] = {stone3_24250, ground9_22281->v, Value(0.35)}; call(G.mixc3_2579, undefined, t41799, uint32_t(3)); }), Value(0.5)}; call(G.css2_2578, undefined, t41798, uint32_t(2)); }); set(t41801, NM(289), t41800, SITE(26459)); t41800; }); });
(void)({ const double t41802 = 1.2; set(c2_22187->v, NM(290), Value(t41802), SITE(26460)); t41802; });
(void)({ const Value t41803 = c2_22187->v; invoke(t41803, NM(119), SITE(26461), nullptr, uint32_t(0)); });
(void)({ const Value t41804 = top3_24249; ({ const Value t41805[] = {Value(function(w2520, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; invoke(t41804, NM(21), SITE(26462), t41805, uint32_t(1)); }); });
(void)({ const Value t41806 = c2_22187->v; invoke(t41806, NM(291), SITE(26463), nullptr, uint32_t(0)); });
(void)({ const Value t41807 = c2_22187->v; invoke(t41807, NM(35), SITE(26464), nullptr, uint32_t(0)); });
(void)({ const Value t41808 = c2_22187->v; invoke(t41808, NM(119), SITE(26465), nullptr, uint32_t(0)); });
(void)({ const Value t41809 = top3_24249; ({ const Value t41810[] = {Value(function(w2521, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; invoke(t41809, NM(21), SITE(26466), t41810, uint32_t(1)); }); });
(void)({ const Value t41811 = c2_22187->v; ({ const Value t41812[] = {f2592(Value(xb_24247), Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200), add(bot_22221->v, Value(2.0))}; invoke(t41811, NM(276), SITE(26467), t41812, uint32_t(2)); }); });
(void)({ const Value t41813 = c2_22187->v; ({ const Value t41814[] = {f2592(Value(xa_24246), Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200), add(bot_22221->v, Value(2.0))}; invoke(t41813, NM(276), SITE(26468), t41814, uint32_t(2)); }); });
(void)({ const Value t41815 = c2_22187->v; invoke(t41815, NM(277), SITE(26469), nullptr, uint32_t(0)); });
(void)({ const Value t41816 = c2_22187->v; invoke(t41816, NM(121), SITE(26470), nullptr, uint32_t(0)); });

double y02_24254 = (std::floor(((({ double t41817 = (num(f2517(s2_22210->v, world_22189)) - 4.0); (t41817 - f2523(s2_22210->v, world_22189, a2_24243)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t41818 = c2_22187->v; invoke(t41818, NM(119), SITE(26471), nullptr, uint32_t(0)); });
{ double y_24272 = (y02_24254 - 1.0);
for (; (y_24272 < (y02_24254 + 22.0)); (y_24272 = (y_24272 + 1.0))) {
{
if (less(({ const Value t41820[] = {get(world_22189, NM(516), SITE(26472)), Value(688.0), Value(y_24272)}; call(G.hash_268, undefined, t41820, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_24273 = 0.0;
for (; (i_24273 <= n3_24248); (i_24273 = (i_24273 + 1.0))) {
{
double X_24274 = (xa_24246 + (((xb_24247 - xa_24246) * i_24273) / n3_24248));
(void)({ const Value t41822 = c2_22187->v; const Value t41823 = element(t41822, (truthy(i_24273) ? TX(257) : TX(258))); ({ const Value t41824[] = {f2592(Value(X_24274), Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200), Value(f2522(y_24272, X_24274, PY_22224, world_22189, TZ2_24242, a2_24243, yh_22220, H0_22217, f3_22208, dz_22200))}; call(t41823, t41822, t41824, uint32_t(2)); }); });
}
} }
{ double i_24275 = n3_24248;
for (; (i_24275 >= 0.0); (i_24275 = (i_24275 - 1.0))) {
{
double X_24276 = (xa_24246 + (((xb_24247 - xa_24246) * i_24275) / n3_24248));
(void)({ const Value t41826 = c2_22187->v; ({ const Value t41827[] = {f2592(Value(X_24276), Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200), Value(f2522(({ double t41829 = (y_24272 + 0.35); (t41829 + (0.6 * num(({ const Value t41828[] = {get(world_22189, NM(516), SITE(26473)), Value(689.0), Value(y_24272)}; call(G.hash_268, undefined, t41828, uint32_t(3)); })))); }), X_24276, PY_22224, world_22189, TZ2_24242, a2_24243, yh_22220, H0_22217, f3_22208, dz_22200))}; invoke(t41826, NM(276), SITE(26474), t41827, uint32_t(2)); }); });
}
} }
(void)({ const Value t41830 = c2_22187->v; invoke(t41830, NM(277), SITE(26475), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t41834 = c2_22187->v; ({ const Value t41833 = ({ const Value t41831[] = {({ const Value t41832[] = {stone3_24250, pale2_22283->v, Value(0.17)}; call(G.mixc3_2579, undefined, t41832, uint32_t(3)); }), Value(0.8)}; call(G.css2_2578, undefined, t41831, uint32_t(2)); }); set(t41834, NM(27), t41833, SITE(26476)); t41833; }); });
(void)({ const Value t41835 = c2_22187->v; invoke(t41835, NM(204), SITE(26477), nullptr, uint32_t(0)); });
(void)({ Value t41840 = c2_22187->v; ({ const Value t41839 = ({ const Value t41836[] = {({ const Value t41837[] = {get(L5_22245->v, NM(49), SITE(26478)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc3_2579, undefined, t41837, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t41838[] = {Value((num(v_22197->v) / 90.0))}; call(G.clamp4_264, undefined, t41838, uint32_t(1)); }))))))}; call(G.css2_2578, undefined, t41836, uint32_t(2)); }); set(t41840, NM(289), t41839, SITE(26479)); t41839; }); });
(void)({ const double t41841 = 0.7; set(c2_22187->v, NM(290), Value(t41841), SITE(26480)); t41841; });
(void)({ const Value t41842 = c2_22187->v; invoke(t41842, NM(119), SITE(26481), nullptr, uint32_t(0)); });
{ double y_24277 = (-3.0);
for (; (y_24277 < 8.0); (y_24277 = (y_24277 + 1.0))) {
{
bool pen7_24278 = false;
{ double i_24279 = 0.0;
for (; (i_24279 <= n3_24248); (i_24279 = (i_24279 + 1.0))) {
{
double X_24280 = (xa_24246 + (((xb_24247 - xa_24246) * i_24279) / n3_24248)); Value H7_24281 = ({ Value t41848 = ({ Value t41847 = ({ Value t41845 = add(f2517(s2_22210->v, world_22189), Value(9.0)); add(t41845, Value((y_24277 * 4.6))); }); add(t41847, Value((3.4 * num(({ const Value t41846[] = {get(world_22189, NM(516), SITE(26482)), Value((680.0 + y_24277)), Value((X_24280 / 46.0))}; call(G.noise_269, undefined, t41846, uint32_t(3)); }))))); }); add(t41848, Value((0.06 * (X_24280 - num(s2_22210->v))))); });
if (less(({ const Value t41849[] = {get(world_22189, NM(516), SITE(26483)), Value((690.0 + y_24277)), Value((X_24280 / 26.0))}; call(G.noise_269, undefined, t41849, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_24278 = false);
continue;
}
}
Value p_24282 = listed({f2592(Value(X_24280), Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(H7_24281, Value(TZ2_24242), yh_22220, H0_22217, f3_22208, dz_22200))});
if (pen7_24278) { (void)({ const Value t41850 = c2_22187->v; ({ Arr* t41851 = array(1); spread(t41851, p_24282); const Value t41851r = invoke(t41850, NM(276), SITE(26484), t41851->a, uint32_t(t41851->n)); keep(t41851); t41851r; }); });
 } else { (void)({ const Value t41852 = c2_22187->v; ({ Arr* t41853 = array(1); spread(t41853, p_24282); const Value t41853r = invoke(t41852, NM(326), SITE(26485), t41853->a, uint32_t(t41853->n)); keep(t41853); t41853r; }); });
 }
(void)(pen7_24278 = true);
}
} }
}
} }
(void)({ const Value t41854 = c2_22187->v; invoke(t41854, NM(291), SITE(26486), nullptr, uint32_t(0)); });
(void)({ const Value t41855 = c2_22187->v; invoke(t41855, NM(40), SITE(26487), nullptr, uint32_t(0)); });
double ia_24255 = Jmax(num(a2_24243), num(X0_22323->v)); double ib_24256 = Jmin(num(b_24244), num(X1_22324->v));
if ((ib_24256 <= ia_24255)) {
return undefined;
}
double q2_24257 = Jmax(2.0, std::ceil(((ib_24256 - ia_24255) / 4.0))); double roof6_24258 = 6.2;
(void)({ const Value t41856 = c2_22187->v; invoke(t41856, NM(119), SITE(26488), nullptr, uint32_t(0)); });
{ double i_24283 = 0.0;
for (; (i_24283 <= q2_24257); (i_24283 = (i_24283 + 1.0))) {
{
double X_24284 = (ia_24255 + (((ib_24256 - ia_24255) * i_24283) / q2_24257));
(void)({ const Value t41858 = c2_22187->v; ({ const Value t41859[] = {f2592(Value(X_24284), Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(add(({ const Value t41860 = world_22189; ({ const Value t41861[] = {Value(X_24284)}; invoke(t41860, NM(42), SITE(26489), t41861, uint32_t(1)); }); }), Value(roof6_24258)), Value(TZ2_24242), yh_22220, H0_22217, f3_22208, dz_22200))}; invoke(t41858, NM(276), SITE(26490), t41859, uint32_t(2)); }); });
}
} }
{ double i_24285 = q2_24257;
for (; (i_24285 >= 0.0); (i_24285 = (i_24285 - 1.0))) {
{
double X_24286 = (ia_24255 + (((ib_24256 - ia_24255) * i_24285) / q2_24257));
(void)({ const Value t41863 = c2_22187->v; ({ const Value t41864[] = {f2592(Value(X_24286), Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(Value((num(({ const Value t41865 = world_22189; ({ const Value t41866[] = {Value(X_24286)}; invoke(t41865, NM(42), SITE(26491), t41866, uint32_t(1)); }); })) - 0.4)), Value(TZ2_24242), yh_22220, H0_22217, f3_22208, dz_22200))}; invoke(t41863, NM(276), SITE(26492), t41864, uint32_t(2)); }); });
}
} }
(void)({ const Value t41867 = c2_22187->v; invoke(t41867, NM(277), SITE(26493), nullptr, uint32_t(0)); });
Value warm16_24259 = ((Jmod(num(get(t_24241, NM(85), SITE(26494))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t41871 = c2_22187->v; ({ const Value t41870 = ({ const Value t41868[] = {({ const Value t41869[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_24259, Value(0.13)}; call(G.mixc3_2579, undefined, t41869, uint32_t(3)); })}; call(G.css2_2578, undefined, t41868, uint32_t(1)); }); set(t41871, NM(27), t41870, SITE(26495)); t41870; }); });
(void)({ const Value t41872 = c2_22187->v; invoke(t41872, NM(204), SITE(26496), nullptr, uint32_t(0)); });
(void)({ Value t41876 = c2_22187->v; ({ const Value t41875 = ({ const Value t41873[] = {({ const Value t41874[] = {get(L5_22245->v, NM(49), SITE(26497)), warm16_24259, Value(0.3)}; call(G.mixc3_2579, undefined, t41874, uint32_t(3)); }), Value(0.9)}; call(G.css2_2578, undefined, t41873, uint32_t(2)); }); set(t41876, NM(289), t41875, SITE(26498)); t41875; }); });
(void)({ const double t41877 = 1.0; set(c2_22187->v, NM(290), Value(t41877), SITE(26499)); t41877; });
(void)({ const Value t41878 = c2_22187->v; invoke(t41878, NM(291), SITE(26500), nullptr, uint32_t(0)); });
{
Value K2_24287 = ({ const Value t41879[] = {world_22189, t_24241}; call(G.kitOf4_1539, undefined, t41879, uint32_t(2)); }); double still13_24288 = (1.0 / (1.0 + Jpow((num(v_22197->v) / 22.0), 2.0)));
if (truthy(get(K2_24287, NM(1232), SITE(26501)))) {
(void)f2525(0.95, 2.6, ({ const Value t41880[] = {get(K2_24287, NM(1232), SITE(26502)), warm16_24259, Value(0.35)}; call(G.mixc3_2579, undefined, t41880, uint32_t(3)); }), 0.17, c2_22187, q2_24257, ia_24255, ib_24256, PX_22223, TZ2_24242, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217);
}
(void)f2525(0.0, 0.95, G.BLACK8_2658, 0.22, c2_22187, q2_24257, ia_24255, ib_24256, PX_22223, TZ2_24242, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217);
if (truthy(get(K2_24287, NM(49), SITE(26503)))) {
(void)f2525(0.95, 1.12, get(K2_24287, NM(49), SITE(26504)), 0.3, c2_22187, q2_24257, ia_24255, ib_24256, PX_22223, TZ2_24242, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217);
}
(void)f2525(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_22187, q2_24257, ia_24255, ib_24256, PX_22223, TZ2_24242, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217);
{ double n4_24310 = Jmax(1.0, std::ceil(({ double t41882 = (ia_24255 - num(a2_24243)); (t41882 / num(get(K2_24287, NM(520), SITE(26505)))); })));
for (; less(add(a2_24243, Value(({ double t41883 = n4_24310; (t41883 * num(get(K2_24287, NM(520), SITE(26506)))); }))), Value(ib_24256), 0); (n4_24310 = (n4_24310 + 1.0))) {
{
Value X_24311 = add(a2_24243, Value(({ double t41884 = n4_24310; (t41884 * num(get(K2_24287, NM(520), SITE(26507)))); })));
(void)({ Value t41885 = add(X_24311, Value(0.16)); f2526(X_24311, t41885, 0.0, Value(roof6_24258), G.BLACK8_2658, (0.55 * (0.35 + (0.65 * still13_24288))), PX_22223, TZ2_24242, smear_22289, k_22207, PY_22224, c2_22187, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217); });
if (truthy(double(i32(n4_24310) & i32(1.0)))) {
(void)({ double t41886 = Jmin(ib_24256, num(add(X_24311, get(K2_24287, NM(520), SITE(26508))))); f2526(X_24311, Value(t41886), 0.95, Value(2.6), G.BLACK8_2658, 0.07, PX_22223, TZ2_24242, smear_22289, k_22207, PY_22224, c2_22187, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217); });
}
}
} }
for (Walk t41887(f820(world_22189, t_24241, (ia_24255 - 3.0), (ib_24256 + 3.0), K2_24287)); t41887.next();) { Value g_24312 = t41887.now();
{
if (less(get(g_24312, NM(271), SITE(26509)), Value(0.0), 1)) {
continue;
}
Value N8_24313 = ({ const Value t41888[] = {g_24312}; call(G.niche_1541, undefined, t41888, uint32_t(1)); });
if (truthy(N8_24313)) {
{
bool green5_24314 = equal(get(g_24312, NM(603), SITE(26510)), TX(632));
(void)({ double t41891 = ({ Value t41889 = get(g_24312, NM(481), SITE(26511)); (num(t41889) - num(get(N8_24313, NM(295), SITE(26512)))); }); Value t41892 = ({ Value t41890 = get(g_24312, NM(481), SITE(26513)); add(t41890, get(N8_24313, NM(295), SITE(26514))); }); Value t41893 = get(N8_24313, NM(227), SITE(26515)); f2526(Value(t41891), t41892, 0.15, t41893, (green5_24314 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_22223, TZ2_24242, smear_22289, k_22207, PY_22224, c2_22187, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217); });
(void)({ double t41894 = (num(get(g_24312, NM(481), SITE(26516))) - (green5_24314 ? 0.6 : 0.9)); Value t41895 = add(get(g_24312, NM(481), SITE(26517)), Value((green5_24314 ? 0.6 : 0.0))); f2526(Value(t41894), t41895, (green5_24314 ? 0.15 : 0.9), Value((green5_24314 ? 2.15 : 1.95)), (green5_24314 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K2_24287, NM(1582), SITE(26518))), 0.95, PX_22223, TZ2_24242, smear_22289, k_22207, PY_22224, c2_22187, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217); });
(void)({ double t41896 = (num(get(g_24312, NM(481), SITE(26519))) - 0.8); Value t41897 = add(get(g_24312, NM(481), SITE(26520)), Value(0.8)); f2526(Value(t41896), t41897, 2.7, Value(3.3), (green5_24314 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_22223, TZ2_24242, smear_22289, k_22207, PY_22224, c2_22187, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217); });
if (((still13_24288 > 0.3) && less(k_22207->v, Value(6.0), 1))) {
{
Value G23_24315 = ({ const Value t41898[] = {(green5_24314 ? get(K2_24287, NM(626), SITE(26521)) : get(K2_24287, NM(1583), SITE(26522)))}; call(G.strokes_1544, undefined, t41898, uint32_t(1)); }); double z_24316 = (0.38 * num(k_22207->v)); double x02_24317 = ({ Value t41899 = f2592(get(g_24312, NM(481), SITE(26523)), Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200); (num(t41899) - ((num(get(G23_24315, NM(4), SITE(26524))) * z_24316) / 2.0)); }); double y03_24318 = ({ double t41900 = f2593(f2524(get(g_24312, NM(481), SITE(26525)), world_22189), Value(TZ2_24242), yh_22220, H0_22217, f3_22208, dz_22200); (t41900 - (2.81 * num(k_22207->v))); });
(void)({ Value t41903 = c2_22187->v; ({ const Value t41902 = ({ const Value t41901[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still13_24288 - 0.3) / 0.7))}; call(G.css2_2578, undefined, t41901, uint32_t(2)); }); set(t41903, NM(289), t41902, SITE(26526)); t41902; }); });
(void)({ const Value t41904 = TX(241); set(c2_22187->v, NM(325), t41904, SITE(26527)); t41904; });
for (Walk t41905(get(G23_24315, NM(117), SITE(26528))); t41905.next();) { const Value t41906 = listOf(t41905.now()); Value ax2_24319 = element(t41906, 0.0); Value ay2_24320 = element(t41906, 1.0); Value bx4_24321 = element(t41906, 2.0); Value by3_24322 = element(t41906, 3.0); Value th2_24323 = element(t41906, 4.0);
{
(void)({ Value t41908 = c2_22187->v; ({ const double t41907 = Jmax(0.6, (num(th2_24323) * z_24316)); set(t41908, NM(290), Value(t41907), SITE(26529)); t41907; }); });
(void)({ const Value t41909 = c2_22187->v; invoke(t41909, NM(119), SITE(26530), nullptr, uint32_t(0)); });
(void)({ const Value t41910 = c2_22187->v; ({ const Value t41911[] = {Value((x02_24317 + (num(ax2_24319) * z_24316))), Value((y03_24318 - (num(ay2_24320) * z_24316)))}; invoke(t41910, NM(326), SITE(26531), t41911, uint32_t(2)); }); });
(void)({ const Value t41912 = c2_22187->v; ({ const Value t41913[] = {Value((x02_24317 + (num(bx4_24321) * z_24316))), Value((y03_24318 - (num(by3_24322) * z_24316)))}; invoke(t41912, NM(276), SITE(26532), t41913, uint32_t(2)); }); });
(void)({ const Value t41914 = c2_22187->v; invoke(t41914, NM(291), SITE(26533), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t41915 = (num(get(g_24312, NM(481), SITE(26534))) - 0.5); Value t41916 = add(get(g_24312, NM(481), SITE(26535)), Value(0.5)); f2526(Value(t41915), t41916, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_22223, TZ2_24242, smear_22289, k_22207, PY_22224, c2_22187, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217); });
if (truthy(get(K2_24287, NM(133), SITE(26536)))) {
(void)({ double t41917 = (num(get(g_24312, NM(481), SITE(26537))) - 0.12); Value t41918 = add(get(g_24312, NM(481), SITE(26538)), Value(0.12)); f2526(Value(t41917), t41918, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_22223, TZ2_24242, smear_22289, k_22207, PY_22224, c2_22187, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217); });
}
}
}
}
}
if (truthy(get(K2_24287, NM(1584), SITE(26539)))) {
{ double n4_24324 = Jmax(1.0, std::ceil(({ double t41920 = (ia_24255 - num(a2_24243)); (t41920 / num(get(K2_24287, NM(1584), SITE(26540)))); })));
for (; less(add(a2_24243, Value(({ double t41921 = n4_24324; (t41921 * num(get(K2_24287, NM(1584), SITE(26541)))); }))), Value(ib_24256), 0); (n4_24324 = (n4_24324 + 1.0))) {
(void)({ Value t41924 = add(a2_24243, Value(({ double t41922 = n4_24324; (t41922 * num(get(K2_24287, NM(1584), SITE(26542)))); }))); Value t41925 = add(add(a2_24243, Value(({ double t41923 = n4_24324; (t41923 * num(get(K2_24287, NM(1584), SITE(26543)))); }))), Value(0.22)); f2526(t41924, t41925, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_22223, TZ2_24242, smear_22289, k_22207, PY_22224, c2_22187, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217); });
} }
}
if (truthy(get(K2_24287, NM(54), SITE(26544)))) {
{ double n4_24325 = Jmax(0.0, std::ceil((({ double t41927 = (ia_24255 - num(a2_24243)); (t41927 / num(get(K2_24287, NM(54), SITE(26545)))); }) - 0.5)));
for (; less(add(add(a2_24243, Value(({ double t41928 = (n4_24325 + 0.5); (t41928 * num(get(K2_24287, NM(54), SITE(26546)))); }))), Value(4.0)), Value(ib_24256), 0); (n4_24325 = (n4_24325 + 1.0))) {
{
Value X_24326 = add(a2_24243, Value(({ double t41929 = (n4_24325 + 0.5); (t41929 * num(get(K2_24287, NM(54), SITE(26547)))); })));
if (less(add(X_24326, Value(40.0)), b_24244, 1)) {
continue;
}
(void)({ Value t41930 = add(X_24326, Value(3.8)); f2526(X_24326, t41930, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_22223, TZ2_24242, smear_22289, k_22207, PY_22224, c2_22187, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217); });
(void)({ Value t41931 = add(X_24326, Value(0.3)); Value t41932 = add(X_24326, Value(3.5)); f2526(t41931, t41932, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_22223, TZ2_24242, smear_22289, k_22207, PY_22224, c2_22187, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217); });
}
} }
}
}
double calm2_24260 = (1.0 / (1.0 + Jpow((num(v_22197->v) / 14.0), 2.0))); double gap3_24261 = 12.0;
(void)({ Value t41935 = c2_22187->v; ({ const Value t41934 = ({ const Value t41933[] = {warm16_24259, Value((0.9 - (0.35 * (1.0 - calm2_24260))))}; call(G.css2_2578, undefined, t41933, uint32_t(2)); }); set(t41935, NM(27), t41934, SITE(26548)); t41934; }); });
(void)({ Value t41938 = c2_22187->v; ({ const Value t41937 = ({ const Value t41936[] = {warm16_24259, Value(((0.16 * calm2_24260) + 0.02))}; call(G.css2_2578, undefined, t41936, uint32_t(2)); }); set(t41938, NM(289), t41937, SITE(26549)); t41937; }); });
{ double X_24327 = (std::ceil((ia_24255 / gap3_24261)) * gap3_24261);
for (; (X_24327 < ib_24256); (void)(X_24327 = (X_24327 + gap3_24261))) {
{
Value x_24328 = f2592(Value(X_24327), Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200); double y_24329 = f2593(Value((num(add(({ const Value t41940 = world_22189; ({ const Value t41941[] = {Value(X_24327)}; invoke(t41940, NM(42), SITE(26550), t41941, uint32_t(1)); }); }), Value(roof6_24258))) - 0.7)), Value(TZ2_24242), yh_22220, H0_22217, f3_22208, dz_22200); double W9_24330 = ({ double t41943 = (gap3_24261 * num(k_22207->v)); Jmin(t41943, ({ double t41942 = ((2.2 * num(k_22207->v)) * 0.5); (t41942 + ((num(smear_22289->v) * num(k_22207->v)) * 2.2)); })); });
(void)({ Value t41945 = c2_22187->v; ({ const double t41944 = (1.0 / (1.0 + ((W9_24330 / ((9.0 * num(k_22207->v)) / 6.0)) * 0.35))); set(t41945, NM(30), Value(t41944), SITE(26551)); t41944; }); });
(void)({ const Value t41946 = c2_22187->v; ({ const Value t41947[] = {Value((num(x_24328) - (W9_24330 / 2.0))), Value(y_24329), Value(W9_24330), Value(1.4)}; invoke(t41946, NM(46), SITE(26552), t41947, uint32_t(4)); }); });
(void)({ const double t41948 = calm2_24260; set(c2_22187->v, NM(30), Value(t41948), SITE(26553)); t41948; });
Value g_24331 = ({ const Value t41949 = c2_22187->v; ({ const Value t41950[] = {x_24328, Value(y_24329), Value(0.0), x_24328, Value(y_24329), Value((5.6 * num(k_22207->v)))}; invoke(t41949, NM(44), SITE(26554), t41950, uint32_t(6)); }); });
(void)({ const Value t41951 = g_24331; ({ const Value t41952[] = {Value(0.0), ({ const Value t41953[] = {warm16_24259, Value(0.2)}; call(G.css2_2578, undefined, t41953, uint32_t(2)); })}; invoke(t41951, NM(45), SITE(26555), t41952, uint32_t(2)); }); });
(void)({ const Value t41954 = g_24331; ({ const Value t41955[] = {Value(1.0), ({ const Value t41956[] = {warm16_24259, Value(0.0)}; call(G.css2_2578, undefined, t41956, uint32_t(2)); })}; invoke(t41954, NM(45), SITE(26556), t41955, uint32_t(2)); }); });
Value old3_24332 = get(c2_22187->v, NM(27), SITE(26557));
(void)({ const Value t41957 = g_24331; set(c2_22187->v, NM(27), t41957, SITE(26558)); t41957; });
(void)({ const Value t41958 = c2_22187->v; ({ const Value t41959[] = {Value((num(x_24328) - (5.6 * num(k_22207->v)))), Value(y_24329), Value((11.2 * num(k_22207->v))), Value(((roof6_24258 - 0.7) * num(k_22207->v)))}; invoke(t41958, NM(46), SITE(26559), t41959, uint32_t(4)); }); });
(void)({ const Value t41960 = old3_24332; set(c2_22187->v, NM(27), t41960, SITE(26560)); t41960; });
}
} }
(void)({ const double t41961 = 1.0; set(c2_22187->v, NM(30), Value(t41961), SITE(26561)); t41961; });
for (Walk t41962(listed({listed({a2_24243, Value(1.0)}), listed({b_24244, Value((-1.0))})})); t41962.next();) { const Value t41963 = listOf(t41962.now()); Value X_24333 = element(t41963, 0.0); Value d_24334 = element(t41963, 1.0);
if ((less(X_24333, X0_22323->v, 1) && less(X_24333, X1_22324->v, 0))) {
{
Value x_24335 = f2592(X_24333, Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200); double y_24336 = f2593(({ const Value t41964 = world_22189; ({ const Value t41965[] = {X_24333}; invoke(t41964, NM(42), SITE(26562), t41965, uint32_t(1)); }); }), Value(TZ2_24242), yh_22220, H0_22217, f3_22208, dz_22200);
(void)({ Value t41969 = c2_22187->v; ({ const Value t41968 = ({ const Value t41966[] = {({ const Value t41967[] = {get(L5_22245->v, NM(104), SITE(26563)), get(L5_22245->v, NM(49), SITE(26564)), Value(0.45)}; call(G.mixc3_2579, undefined, t41967, uint32_t(3)); })}; call(G.css2_2578, undefined, t41966, uint32_t(1)); }); set(t41969, NM(27), t41968, SITE(26565)); t41968; }); });
(void)({ const Value t41970 = c2_22187->v; ({ const Value t41971[] = {(less(d_24334, Value(0.0), 1) ? Value((num(x_24335) - (0.9 * num(k_22207->v)))) : x_24335), Value((y_24336 - ((roof6_24258 + 1.6) * num(k_22207->v)))), Value((0.9 * num(k_22207->v))), Value(((roof6_24258 + 1.6) * num(k_22207->v)))}; invoke(t41970, NM(46), SITE(26566), t41971, uint32_t(4)); }); });
}
}
}
return undefined;
}
// low9 86765
Value f2585(Value X_24773, Value A4_24758, Value B15_24759, Value world_22189) { Globals& G = *now_; 
return ({ const Value t43240[] = {Value(({ double t43243 = ({ double t43241 = (num(X_24773) - num(A4_24758)); Jmin(t43241, (num(B15_24759) - num(X_24773))); }); (t43243 + (1.6 * num(({ const Value t43242[] = {get(world_22189, NM(516), SITE(27335)), Value(745.0), Value((num(X_24773) * 0.9))}; call(G.noise_269, undefined, t43242, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_267, undefined, t43240, uint32_t(3)); });
}
// toSun 82287
double f2595(Value x_24823, Box* behind6_22230, Box* sunX_22229, Box* w_22192) { Globals& G = *now_; 
return (num(behind6_22230->v) * num(({ const Value t43272[] = {Value(({ double t43273 = (num(sunX_22229->v) - num(x_24823)); (t43273 / (num(w_22192->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t43272, uint32_t(3)); })));
}
// under_ 82850
double f2641(Value X_24986, Value z_24987, Box* LIT6_22330, Box* near14_22339, Box* L5_22245, Box* doy_22234, Value world_22189, Box* now5_22270, Box* RG_22201) { Globals& G = *now_; 
if (less(LIT6_22330->v, Value(0.01), 0)) {
return 0.0;
}
Value t_24988 = ({ const Value t43543 = near14_22339->v; ({ const Value t43544[] = {Value(function(w2642, "", 1, {X_24986}, 2))}; invoke(t43543, NM(208), SITE(27489), t43544, uint32_t(1)); }); });
if (!truthy(t_24988)) {
return 0.0;
}
double N8_24989 = Jround((num(X_24986) / 35.0)); Value l_24990 = ({ const bool t43545 = (less(Value((N8_24989 * 35.0)), add(get(t_24988, NM(103), SITE(27490)), Value(20.0)), 1) && ((N8_24989 * 35.0) < (num(get(t_24988, NM(101), SITE(27491))) - 20.0))); !t43545 ? Value(t43545) : f2298(t_24988, N8_24989, doy_22234, world_22189, now5_22270, RG_22201, near14_22339); }); Value on14_24991 = (truthy(({ const Value t43547 = l_24990; !truthy(t43547) ? t43547 : Value(!truthy(get(l_24990, NM(1291), SITE(27493)))); })) ? ({ const Value t43546[] = {L5_22245->v, get(l_24990, NM(516), SITE(27492))}; call(G.street_2617, undefined, t43546, uint32_t(2)); }) : Value(0.0));
return (less(on14_24991, Value(0.01), 0) ? 0.0 : (Jround((32.0 * num(({ const Value t43548[] = {Value(({ double t43551 = (num(on14_24991) * num(LIT6_22330->v)); (t43551 * ({ double t43549 = (num(X_24986) - (N8_24989 * 35.0)); Value t43550 = get(l_24990, NM(60), SITE(27494)); f950(t43549, z_24987, 1.0, t43550, get(l_24990, NM(129), SITE(27495))); })); }))}; call(G.clamp4_264, undefined, t43548, uint32_t(1)); })))) / 32.0));
}
// laneSign 82951
Value w2666(const Call& c) { (void)c;   Box* board10_22445 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_22446 = c.fn->held_()[1]; const Value st6_22190 = c.fn->held_()[2]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22188 = c.fn->held_()[11]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22189 = c.fn->held_()[13]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_25054 = c[0]; 
return ({ Value t43631 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); f2239(t43631, e_25054, board10_22445->v, laneTxt_22446, f2638(get(e_25054, NM(103), SITE(27568)), world_22189, land3_22205)); });
}
// laneZ2 86289
Value f2701(Value o_25262, Value world_22189) { 
return ({ const Value t43746 = world_22189; ({ const Value t43747[] = {get(o_25262, NM(103), SITE(27630)), get(o_25262, NM(81), SITE(27631)), get(o_25262, NM(370), SITE(27632))}; invoke(t43746, NM(522), SITE(27633), t43747, uint32_t(3)); }); });
}
Value w2701(const Call& c) { (void)c; const Value world_22189 = c.fn->held_()[0]; return Value(f2701(c[0], world_22189)); }
// Yb 88591
double f2760(Value b_25591, Value y_25566, Value m3_25567) { 
return (num(y_25566) - (num(b_25591) * num(m3_25567)));
}
Value w2760(const Call& c) { (void)c; const Value y_25566 = c.fn->held_()[0]; const Value m3_25567 = c.fn->held_()[1]; return Value(f2760(c[0], y_25566, m3_25567)); }
// function 92130
Value w2867(const Call& c) { (void)c;   const Value d_26329 = c.fn->held_()[0];  Value i_26333 = c[0]; 
return Value(less(element(d_26329, i_26333), Value(0.03), 1));
}
// r4 92156
Value f2873(double q3_26385, Value sd_26372, Box* g_26376, Value n3_26362) { Globals& G = *now_; 
return ({ const Value t46048[] = {sd_26372, Value((1830.0 + q3_26385)), g_26376->v, n3_26362}; call(G.hash_268, undefined, t46048, uint32_t(4)); });
}
// fronts5 92491
Value f2905(Value K2_26563) { Globals& G = *now_; 
Value kinds4_26564 = ({ const Value t46378[] = {({ const Value t46381 = ({ const Value t46379 = get(K2_26563, NM(450), SITE(29394)); ({ const Value t46380[] = {Value(function(w2906, "", 1, {}, 2))}; invoke(t46379, NM(70), SITE(29395), t46380, uint32_t(1)); }); }); ({ const Value t46382[] = {Value(function(w2907, "", 1, {K2_26563}, 2))}; invoke(t46381, NM(16), SITE(29396), t46382, uint32_t(1)); }); })}; construct(global(NM(306), SITE(29397)), t46378, uint32_t(1)); });
if (truthy(({ const Value t46383 = kinds4_26564; ({ const Value t46384[] = {TX(52)}; invoke(t46383, NM(84), SITE(29398), t46384, uint32_t(1)); }); }))) {
(void)f2908(K2_26563);
}
if (truthy(({ const Value t46385 = kinds4_26564; ({ const Value t46386[] = {TX(2122)}; invoke(t46385, NM(84), SITE(29399), t46386, uint32_t(1)); }); }))) {
(void)({ const Value t46387 = get(get(K2_26563, NM(515), SITE(29400)), NM(104), SITE(29401)); ({ const Value t46388[] = {K2_26563, G.cells2_2948}; invoke(t46387, NM(1661), SITE(29402), t46388, uint32_t(2)); }); });
}
if (truthy(({ const Value t46389 = kinds4_26564; ({ const Value t46390[] = {TX(2106)}; invoke(t46389, NM(84), SITE(29403), t46390, uint32_t(1)); }); }))) {
(void)f2923(K2_26563);
}
if (truthy(({ const Value t46391 = kinds4_26564; ({ const Value t46392[] = {TX(486)}; invoke(t46391, NM(84), SITE(29404), t46392, uint32_t(1)); }); }))) {
(void)({ const Value t46393 = G.view3_2905; ({ const Value t46394[] = {K2_26563}; invoke(t46393, NM(1491), SITE(29405), t46394, uint32_t(1)); }); });
}
return undefined;
}
Value w2905(const Call& c) { (void)c;  return Value(f2905(c[0])); }
// q2 98081
Value f2991(double n3_27144, Value s2_27130) { Globals& G = *now_; 
return ({ const Value t47763[] = {s2_27130, Value(n3_27144)}; call(G.hash_268, undefined, t47763, uint32_t(2)); });
}
// file 98321
Value f3006(Value K2_27265, Value q2_27266, Value T6_27267, Value kind3_27268, Value n3_27269, double gap3_27270, double v_27271, double far8_27272, Value o_27273) { Globals& G = *now_; if (missing(o_27273)) o_27273 = Value(object()); 
double u_27274 = Jmod(num(({ double t48006 = ((num(get(K2_27265, NM(507), SITE(30329))) * v_27271) / far8_27272); add(Value(t48006), ({ const Value t48004 = T6_27267; ({ const Value t48005[] = {Value(33.0)}; invoke(t48004, NM(61), SITE(30330), t48005, uint32_t(1)); }); })); })), 2.0); double dir_27275 = ((u_27274 < 1.0) ? 1.0 : (-1.0)); double a2_27276 = ((((u_27274 < 1.0) ? u_27274 : (2.0 - u_27274)) * far8_27272) - (far8_27272 / 2.0));
{ double j_27277 = 0.0;
for (; less(Value(j_27277), n3_27269, 0); (j_27277 = (j_27277 + 1.0))) {
{
double X_27278 = ({ Value t48011 = add(get(q2_27266, NM(103), SITE(30331)), Value(a2_27276)); (num(t48011) - ({ double t48010 = ((dir_27275 * j_27277) * gap3_27270); (t48010 * (1.0 + (0.2 * (num(({ const Value t48008 = T6_27267; ({ const Value t48009[] = {Value((50.0 + j_27277))}; invoke(t48008, NM(61), SITE(30332), t48009, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_27279 = ({ Value t48014 = get(q2_27266, NM(522), SITE(30333)); add(t48014, Value((1.2 * (num(({ const Value t48012 = T6_27267; ({ const Value t48013[] = {Value((60.0 + j_27277))}; invoke(t48012, NM(61), SITE(30334), t48013, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t48015[] = {K2_27265, Value(X_27278), z_27279}; call(G.sees_3124, undefined, t48015, uint32_t(3)); }))) {
(void)({ const Value t48016 = K2_27265; ({ const Value t48017[] = {(truthy(({ const Value t48019 = global(NM(122), SITE(30336)); ({ const Value t48020[] = {kind3_27268}; invoke(t48019, NM(773), SITE(30337), t48020, uint32_t(1)); }); })) ? element(kind3_27268, ({ double t48018 = j_27277; Jmin(t48018, (num(lengthOf(kind3_27268, SITE(30335))) - 1.0)); })) : kind3_27268), Value(X_27278), z_27279, ({ Obj* t48021 = object(5); t48021->put(NM(370), Value(dir_27275)); t48021->put(NM(784), Value(({ double t48022 = (num(get(K2_27265, NM(507), SITE(30338))) * v_27271); (t48022 + (j_27277 * 1.7)); }))); t48021->put(NM(563), get(o_27273, NM(563), SITE(30339))); t48021->put(NM(999), Value(({ double t48023 = (num(get(K2_27265, NM(507), SITE(30340))) * 2.0); (t48023 + j_27277); }))); copyInto(t48021, ({ const Value t48029 = ({ Value t48025; t48025 = ({ const Value t48026 = o_27273; const Value t48027 = get(t48026, NM(1179), SITE(30341)); if (t48027.none()) goto L48024; ({ const Value t48028[] = {Value(j_27277)}; call(t48027, t48026, t48028, uint32_t(1)); }); }); L48024: t48025; }); truthy(t48029) ? t48029 : Value(object()); })); Value{t48021}; })}; invoke(t48016, NM(1161), SITE(30342), t48017, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_27266, NM(103), SITE(30343)), Value(a2_27276)), Value(dir_27275)});
}
// weaver 98904
Value f3013(Value K2_27315, Value P15_27316, Value mat5_27317, double x_27318, double y_27319, double w_27320, double h4_27321, Value s2_27322) { Globals& G = *now_; 
Value l_27323 = Value(array());
{ double i_27324 = 0.0;
for (; (i_27324 <= 14.0); (i_27324 = (i_27324 + 1.0))) {
{
double a2_27325 = (M_PI * (1.0 - (i_27324 / 14.0)));
(void)({ const Value t48101 = l_27323; ({ const Value t48102[] = {listed({Value((x_27318 + ((std::cos(a2_27325) * w_27320) * (0.9 + (0.16 * num(({ const Value t48103[] = {s2_27322, Value(i_27324)}; call(G.hash_268, undefined, t48103, uint32_t(2)); }))))))), Value((y_27319 + ((std::sin(a2_27325) * h4_27321) * (0.88 + (0.2 * num(({ const Value t48104[] = {s2_27322, Value(i_27324), Value(2.0)}; call(G.hash_268, undefined, t48104, uint32_t(3)); })))))))})}; invoke(t48101, NM(2), SITE(30393), t48102, uint32_t(1)); }); });
}
} }
{ double i_27326 = 7.0;
for (; (i_27326 >= 0.0); (i_27326 = (i_27326 - 1.0))) {
(void)({ const Value t48106 = l_27323; ({ const Value t48107[] = {listed({Value(((x_27318 - (w_27320 * 0.9)) + (((1.8 * w_27320) * i_27326) / 7.0))), Value((y_27319 - ((truthy(double(i32(i_27326) & i32(1.0))) ? 0.3 : 0.06) * h4_27321)))})}; invoke(t48106, NM(2), SITE(30394), t48107, uint32_t(1)); }); });
} }
(void)({ const Value t48108 = P15_27316; ({ const Value t48109[] = {l_27323, ({ const Value t48110[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_27317, undefined, t48110, uint32_t(1)); })}; invoke(t48108, NM(487), SITE(30395), t48109, uint32_t(2)); }); });
if (less(get(P15_27316, NM(302), SITE(30396)), Value(4.0), 1)) {
{
(void)({ const Value t48111 = P15_27316; ({ const Value t48112[] = {({ const Value t48113 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t48114[] = {Value(function(w3014, "", 1, {Value(x_27318), Value(w_27320), Value(y_27319), Value(h4_27321)}, 2))}; invoke(t48113, NM(16), SITE(30397), t48114, uint32_t(1)); }); }), ({ const Value t48115 = K2_27315; ({ const Value t48116[] = {G.BLACK10_3111, Value(0.2)}; invoke(t48115, NM(479), SITE(30398), t48116, uint32_t(2)); }); }), Value(0.8)}; invoke(t48111, NM(210), SITE(30399), t48112, uint32_t(3)); }); });
{ double e_27328 = 0.0;
for (; (e_27328 < 5.0); (e_27328 = (e_27328 + 1.0))) {
(void)({ const Value t48118 = P15_27316; ({ const Value t48119[] = {Value(((x_27318 - (w_27320 * 0.66)) + ((e_27328 * w_27320) * 0.33))), Value((y_27319 - (0.06 * h4_27321))), Value(0.07), ({ const Value t48120 = K2_27315; ({ const Value t48121[] = {G.BLACK10_3111, Value(0.6)}; invoke(t48120, NM(479), SITE(30400), t48121, uint32_t(2)); }); })}; invoke(t48118, NM(349), SITE(30401), t48119, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K2_27315, NM(207), SITE(30402)), NM(502), SITE(30403)), Value(0.3), 1)) {
{ double j_27329 = 0.0;
for (; (j_27329 < 5.0); (j_27329 = (j_27329 + 1.0))) {
{
double t_27330 = ({ double t48125 = ({ Value t48124 = get(K2_27315, NM(507), SITE(30404)); (num(t48124) * (0.5 + (0.2 * num(({ const Value t48123[] = {s2_27322, Value(j_27329), Value(7.0)}; call(G.hash_268, undefined, t48123, uint32_t(3)); }))))); }); (t48125 + (j_27329 * 3.0)); });
(void)({ Value t48129 = get(K2_27315, NM(186), SITE(30406)); ({ const Value t48128 = ({ const Value t48126 = K2_27315; ({ const Value t48127[] = {G.BLACK10_3111, Value(0.7)}; invoke(t48126, NM(479), SITE(30405), t48127, uint32_t(2)); }); }); set(t48129, NM(27), t48128, SITE(30407)); t48128; }); });
(void)({ const Value t48130 = get(K2_27315, NM(186), SITE(30408)); invoke(t48130, NM(119), SITE(30409), nullptr, uint32_t(0)); });
(void)({ const Value t48131 = get(K2_27315, NM(186), SITE(30410)); ({ const Value t48132[] = {({ const Value t48133 = P15_27316; ({ const Value t48134[] = {Value((x_27318 + (std::cos(t_27330) * ((w_27320 + 0.8) + (j_27329 * 0.3)))))}; invoke(t48133, NM(481), SITE(30411), t48134, uint32_t(1)); }); }), ({ const Value t48135 = P15_27316; ({ const Value t48136[] = {Value(((y_27319 + (0.4 * h4_27321)) + ((std::sin((t_27330 * 1.7)) * h4_27321) * 0.8)))}; invoke(t48135, NM(485), SITE(30412), t48136, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_27316, NM(302), SITE(30413)))))), Value(0.0), Value(G.TAU39_3108)}; invoke(t48131, NM(275), SITE(30414), t48132, uint32_t(5)); }); });
(void)({ const Value t48137 = get(K2_27315, NM(186), SITE(30415)); invoke(t48137, NM(204), SITE(30416), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// r4 103401
Value f3170(Value n3_28547, Value world_28524, Box* i_28543) { Globals& G = *now_; 
return ({ const Value t50690[] = {get(world_28524, NM(516), SITE(31955)), add(Value(2100.0), n3_28547), i_28543->v}; call(G.hash_268, undefined, t50690, uint32_t(3)); });
}
Value w3170(const Call& c) { (void)c; const Value world_28524 = c.fn->held_()[0]; Box* i_28543 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3170(c[0], world_28524, i_28543)); }
// cables 103488
Value f3174(Value K2_28588) { Globals& G = *now_; 
const Value t50863 = K2_28588; needObject(t50863); Value c2_28589 = get(t50863, NM(186), SITE(32018)); Value world_28590 = get(t50863, NM(515), SITE(32019)); Value s2_28591 = get(t50863, NM(103), SITE(32020)); Value box11_28592 = get(t50863, NM(488), SITE(32021)); Value right3_28593 = get(t50863, NM(526), SITE(32022)); Value PX_28594 = get(t50863, NM(523), SITE(32023)); Value PY_28595 = get(t50863, NM(524), SITE(32024)); Value f3_28596 = get(t50863, NM(116), SITE(32025)); Value dz_28597 = get(t50863, NM(517), SITE(32026)); double z_28598 = 57.5; double m3_28599 = (num(f3_28596) / num(add(Value(z_28598), dz_28597))); double G23_28600 = 27.0; double a2_28601 = (std::floor(((num(s2_28591) - (({ Value t50865 = ({ const Value t50864[] = {s2_28591, Value(z_28598)}; call(PX_28594, undefined, t50864, uint32_t(2)); }); (num(t50865) - num(get(box11_28592, NM(7), SITE(32027)))); }) / m3_28599)) / G23_28600)) - 1.0); double b_28602 = (std::ceil((num(add(s2_28591, Value(((num(right3_28593) - num(({ const Value t50866[] = {s2_28591, Value(z_28598)}; call(PX_28594, undefined, t50866, uint32_t(2)); }))) / m3_28599)))) / G23_28600)) + 1.0);
(void)({ const Value t50867 = c2_28589; invoke(t50867, NM(119), SITE(32028), nullptr, uint32_t(0)); });
{ double i_28605 = a2_28601;
for (; (i_28605 < b_28602); (i_28605 = (i_28605 + 1.0))) {
{
double X_28606 = (i_28605 * G23_28600); double X2_28607 = (X_28606 + G23_28600);
if ((!truthy(f3175(X_28606, K2_28588)) || !truthy(f3175(X2_28607, K2_28588)))) {
continue;
}
Value x_28608 = ({ const Value t50869[] = {Value(X_28606), Value(z_28598)}; call(PX_28594, undefined, t50869, uint32_t(2)); }); Value x2_28609 = ({ const Value t50870[] = {Value(X2_28607), Value(z_28598)}; call(PX_28594, undefined, t50870, uint32_t(2)); }); Value y_28610 = ({ const Value t50871[] = {({ const Value t50872 = world_28590; ({ const Value t50873[] = {Value(X_28606)}; invoke(t50872, NM(42), SITE(32029), t50873, uint32_t(1)); }); }), Value(z_28598)}; call(PY_28595, undefined, t50871, uint32_t(2)); }); Value y2_28611 = ({ const Value t50874[] = {({ const Value t50875 = world_28590; ({ const Value t50876[] = {Value(X2_28607)}; invoke(t50875, NM(42), SITE(32030), t50876, uint32_t(1)); }); }), Value(z_28598)}; call(PY_28595, undefined, t50874, uint32_t(2)); });
{ double e_28612 = 0.0;
for (; (e_28612 < 7.0); (e_28612 = (e_28612 + 1.0))) {
{
double h4_28613 = ((6.9 - (e_28612 * 0.2)) * m3_28599); double sag_28614 = ((1.0 + (1.6 * num(({ const Value t50878[] = {Value(i_28605), Value(e_28612)}; call(G.hash_268, undefined, t50878, uint32_t(2)); })))) * m3_28599);
(void)({ const Value t50879 = c2_28589; ({ const Value t50880[] = {x_28608, Value((num(y_28610) - h4_28613))}; invoke(t50879, NM(326), SITE(32031), t50880, uint32_t(2)); }); });
(void)({ const Value t50881 = c2_28589; ({ const Value t50882[] = {Value((num(add(x_28608, x2_28609)) / 2.0)), Value((((num(add(y_28610, y2_28611)) / 2.0) - h4_28613) + sag_28614)), x2_28609, Value((num(y2_28611) - h4_28613))}; invoke(t50881, NM(327), SITE(32032), t50882, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50887 = ({ const Value t50883 = K2_28588; ({ const Value t50884[] = {({ const Value t50885 = K2_28588; ({ const Value t50886[] = {G.BLACK12_3190, get(get(K2_28588, NM(207), SITE(32033)), NM(49), SITE(32034)), Value(0.16)}; invoke(t50885, NM(480), SITE(32035), t50886, uint32_t(3)); }); }), Value(0.75)}; invoke(t50883, NM(479), SITE(32036), t50884, uint32_t(2)); }); }); set(c2_28589, NM(289), t50887, SITE(32037)); t50887; });
(void)({ const double t50888 = 0.8; set(c2_28589, NM(290), Value(t50888), SITE(32038)); t50888; });
(void)({ const Value t50889 = c2_28589; invoke(t50889, NM(291), SITE(32039), nullptr, uint32_t(0)); });
(void)({ const Value t50890 = c2_28589; invoke(t50890, NM(119), SITE(32040), nullptr, uint32_t(0)); });
{ double i_28615 = a2_28601;
for (; (i_28615 <= b_28602); (i_28615 = (i_28615 + 1.0))) {
{
double X_28616 = (i_28615 * G23_28600);
if (!truthy(f3175(X_28616, K2_28588))) {
continue;
}
Value x_28617 = ({ const Value t50892[] = {Value(X_28616), Value(z_28598)}; call(PX_28594, undefined, t50892, uint32_t(2)); }); Value y_28618 = ({ const Value t50893[] = {({ const Value t50894 = world_28590; ({ const Value t50895[] = {Value(X_28616)}; invoke(t50894, NM(42), SITE(32041), t50895, uint32_t(1)); }); }), Value(z_28598)}; call(PY_28595, undefined, t50893, uint32_t(2)); });
(void)({ const Value t50896 = c2_28589; ({ const Value t50897[] = {Value((num(x_28617) - (0.16 * m3_28599))), Value((num(y_28618) - (8.0 * m3_28599))), Value((0.32 * m3_28599)), Value((8.0 * m3_28599))}; invoke(t50896, NM(120), SITE(32042), t50897, uint32_t(4)); }); });
(void)({ const Value t50898 = c2_28589; ({ const Value t50899[] = {Value((num(x_28617) - (0.8 * m3_28599))), Value((num(y_28618) - (7.2 * m3_28599))), Value((1.6 * m3_28599)), Value((0.16 * m3_28599))}; invoke(t50898, NM(120), SITE(32043), t50899, uint32_t(4)); }); });
(void)({ const Value t50900 = c2_28589; ({ const Value t50901[] = {add(x_28617, Value((0.2 * m3_28599))), Value((num(y_28618) - (6.6 * m3_28599))), Value((0.5 * m3_28599)), Value((0.8 * m3_28599))}; invoke(t50900, NM(120), SITE(32044), t50901, uint32_t(4)); }); });
(void)({ const Value t50902 = c2_28589; ({ const Value t50903[] = {add(x_28617, Value((0.3 * m3_28599))), Value((num(y_28618) - (5.4 * m3_28599)))}; invoke(t50902, NM(326), SITE(32045), t50903, uint32_t(2)); }); });
(void)({ const Value t50904 = c2_28589; ({ const Value t50905[] = {Value((num(x_28617) - (0.1 * m3_28599))), Value((num(y_28618) - (5.4 * m3_28599))), Value((0.42 * m3_28599)), Value(0.0), Value(G.TAU41_3187)}; invoke(t50904, NM(275), SITE(32046), t50905, uint32_t(5)); }); });
}
} }
(void)({ const Value t50912 = ({ const Value t50906 = K2_28588; ({ const Value t50907[] = {({ const Value t50908 = K2_28588; ({ const Value t50909[] = {({ const Value t50910 = get(K2_28588, NM(207), SITE(32047)); ({ const Value t50911[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t50910, NM(193), SITE(32048), t50911, uint32_t(1)); }); }), get(get(K2_28588, NM(207), SITE(32049)), NM(104), SITE(32050)), Value(0.15)}; invoke(t50908, NM(480), SITE(32051), t50909, uint32_t(3)); }); })}; invoke(t50906, NM(479), SITE(32052), t50907, uint32_t(1)); }); }); set(c2_28589, NM(27), t50912, SITE(32053)); t50912; });
(void)({ const Value t50913 = c2_28589; invoke(t50913, NM(204), SITE(32054), nullptr, uint32_t(0)); });
(void)({ const Value t50916 = ({ const Value t50914 = K2_28588; ({ const Value t50915[] = {get(K2_28588, NM(49), SITE(32055)), Value(0.5)}; invoke(t50914, NM(479), SITE(32056), t50915, uint32_t(2)); }); }); set(c2_28589, NM(289), t50916, SITE(32057)); t50916; });
(void)({ const double t50917 = 0.8; set(c2_28589, NM(290), Value(t50917), SITE(32058)); t50917; });
(void)({ const Value t50918 = c2_28589; invoke(t50918, NM(291), SITE(32059), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 103489
Value f3175(double X_28604, Value K2_28588) { Globals& G = *now_; 
return ({ const Value t50922 = ({ const Value t50919[] = {K2_28588, Value(X_28604)}; call(G.homeAt_996, undefined, t50919, uint32_t(2)); }); !truthy(t50922) ? t50922 : ({ const Value t50920 = K2_28588; ({ const Value t50921[] = {Value(X_28604), Value(14.0)}; invoke(t50920, NM(530), SITE(32060), t50921, uint32_t(2)); }); }); });
}
// function 104260
Value w3222(const Call& c) { (void)c;   const Value c2_29033 = c.fn->held_()[0]; const Value PX_29037 = c.fn->held_()[1]; const double z_29042 = num(c.fn->held_()[2]); const double m3_29043 = num(c.fn->held_()[3]); const Value PY_29038 = c.fn->held_()[4]; const Value world_29036 = c.fn->held_()[5];  Value X_29079 = c[0]; Value i_29080 = c[1]; 
return ({ const Value t51966 = c2_29033; const Value t51967 = element(t51966, (truthy(i_29080) ? TX(257) : TX(258))); ({ const Value t51968[] = {({ const Value t51969[] = {X_29079, Value(z_29042)}; call(PX_29037, undefined, t51969, uint32_t(2)); }), Value((f3221(X_29079, PY_29038, world_29036, z_29042, m3_29043) - (1.1 * m3_29043)))}; call(t51967, t51966, t51968, uint32_t(2)); }); });
}
// function 105876
Value w3268(const Call& c) { (void)c;   const double X_29484 = num(c.fn->held_()[0]); const double G23_29462 = num(c.fn->held_()[1]); const Value rooms2_29465 = c.fn->held_()[2];  Value q2_29490 = c[0]; 
return Value(((equal(get(q2_29490, NM(83), SITE(33019)), TX(587)) && less(get(q2_29490, NM(522), SITE(33020)), Value(90.0), 0)) && ({ double t52741 = std::fabs(((X_29484 + (G23_29462 / 2.0)) - num(get(q2_29490, NM(103), SITE(33021))))); less(Value(t52741), add(({ const Value t52740 = element(rooms2_29465, get(q2_29490, NM(603), SITE(33022))); truthy(t52740) ? t52740 : Value(11.0); }), Value((G23_29462 / 2.0))), 0); })));
}
// function 117752
Value w3507(const Call& c) { (void)c;   const Value K2_31316 = c.fn->held_()[0]; const Value Q6_31317 = c.fn->held_()[1]; const Value v_31424 = c.fn->held_()[2]; const Value st6_31318 = c.fn->held_()[3]; const Value G23_31425 = c.fn->held_()[4]; const Value busy3_31323 = c.fn->held_()[5]; const Value k_31426 = c.fn->held_()[6];   
return ({ double t57109 = (less(v_31424, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31318, NM(1744), SITE(35659))) ? 1.0 : 0.0))); f3512(K2_31316, Q6_31317, t57109, v_31424, G23_31425, ((num(get(st6_31318, NM(1747), SITE(35660))) * num(busy3_31323)) * 0.8), k_31426); });
}
// tram 117787
Value f3518(Value B14_31462, double end2_31463, Value j_31464) { Globals& G = *now_; 
Value q2_31465 = (truthy(j_31464) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t57180 = B14_31462; ({ const Value t57181[] = {(truthy(end2_31463) ? ({ const Value t57182 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t57183[] = {Value(function(w3519, "", 1, {Value(end2_31463)}, 2))}; invoke(t57182, NM(16), SITE(35703), t57183, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t57180, NM(487), SITE(35704), t57181, uint32_t(3)); }); });
(void)({ const Value t57184 = B14_31462; ({ const Value t57185[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_31465, Value(0.0)}; invoke(t57184, NM(488), SITE(35705), t57185, uint32_t(6)); }); });
(void)({ const Value t57186 = B14_31462; ({ const Value t57187[] = {Value((-4.4)), Value(1.35), Value((truthy(end2_31463) ? 7.4 : 8.8)), Value(1.3), ({ const Value t57188 = B14_31462; ({ const Value t57189[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t57188, NM(220), SITE(35706), t57189, uint32_t(3)); }); }), Value(0.6)}; invoke(t57186, NM(488), SITE(35707), t57187, uint32_t(6)); }); });
{ double x_31467 = (-3.2);
for (; (x_31467 < 3.0); (void)(x_31467 = (x_31467 + 2.2))) {
(void)({ const Value t57191 = B14_31462; ({ const Value t57192[] = {listed({listed({Value(x_31467), Value(1.35)}), listed({Value(x_31467), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t57191, NM(49), SITE(35708), t57192, uint32_t(3)); }); });
} }
{ double i_31468 = 0.0;
for (; (i_31468 < 6.0); (i_31468 = (i_31468 + 1.0))) {
if (less(({ const Value t57194[] = {j_31464, Value((end2_31463 + 3.0)), Value(i_31468)}; call(G.hash_268, undefined, t57194, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_31469 = ((-3.8) + (i_31468 * 1.3));
(void)({ const Value t57195 = B14_31462; ({ const Value t57196[] = {Value(x_31469), Value(2.02), Value(0.16), (truthy(get(B14_31462, NM(126), SITE(35709))) ? ({ const Value t57197[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_3728, undefined, t57197, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t57195, NM(349), SITE(35710), t57196, uint32_t(4)); }); });
(void)({ const Value t57198 = B14_31462; ({ const Value t57199[] = {Value((x_31469 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B14_31462, NM(126), SITE(35711))) ? ({ const Value t57200[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_3728, undefined, t57200, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t57198, NM(488), SITE(35712), t57199, uint32_t(6)); }); });
}
}
} }
if (truthy(end2_31463)) {
(void)({ const Value t57201 = B14_31462; ({ const Value t57202[] = {Value(((end2_31463 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B14_31462, NM(126), SITE(35713))) ? ({ const Value t57203[] = {((end2_31463 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_3728, undefined, t57203, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t57201, NM(488), SITE(35714), t57202, uint32_t(6)); }); });
}
return undefined;
}
// X 118615
Value f3597(Value p_32029, Value K2_31999) { 
return ({ const Value t58780 = K2_31999; ({ const Value t58781[] = {element(p_32029, 0.0), element(p_32029, 1.0)}; invoke(t58780, NM(523), SITE(36636), t58781, uint32_t(2)); }); });
}
// function 119937
Value w3700(const Call& c) { (void)c;     Value v_32796 = c[0]; 
return Value((num(v_32796) * 0.8));
}
// lockhouse 120717
Value f3705(Value K2_32819, Value B14_32820, Value look7_32821, Value P15_32822, Value warm16_32823, Value i_32824, Value WC2_32825) { Globals& G = *now_; 
const Value t60283 = K2_32819; needObject(t60283); Value c2_32826 = get(t60283, NM(186), SITE(37566)); Value L5_32827 = get(t60283, NM(207), SITE(37567)); const Value t60284 = WC2_32825; needObject(t60284); Value a2_32828 = get(t60284, NM(60), SITE(37568)); Value b_32829 = get(t60284, NM(129), SITE(37569)); Value m3_32830 = get(B14_32820, NM(302), SITE(37570)); Value n3_32831 = get(L5_32827, NM(65), SITE(37571)); Value state4_32832 = ({ const Value t60285[] = {K2_32819, i_32824}; call(G.doors2_3844, undefined, t60285, uint32_t(2)); }); double H7_32833 = 2.75;
for (Walk t60286(listed({add(a2_32828, Value(0.5)), Value((num(b_32829) - 0.5))})); t60286.next();) { Value x_32835 = t60286.now();
(void)({ const Value t60287 = B14_32820; ({ const Value t60288[] = {Value((num(x_32835) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t60289[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P15_32822, undefined, t60289, uint32_t(1)); })}; invoke(t60287, NM(120), SITE(37572), t60288, uint32_t(5)); }); });
}
(void)({ const Value t60290 = B14_32820; ({ const Value t60291[] = {listed({listed({add(a2_32828, Value(0.2)), Value(0.24)}), listed({a2_32828, Value(0.6)}), listed({a2_32828, Value(2.2)}), listed({add(a2_32828, Value(0.3)), Value((H7_32833 - 0.1))}), listed({Value((num(b_32829) - 0.3)), Value((H7_32833 - 0.1))}), listed({b_32829, Value(2.2)}), listed({b_32829, Value(0.6)}), listed({Value((num(b_32829) - 0.2)), Value(0.24)})}), ({ const Value t60292[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32822, undefined, t60292, uint32_t(1)); })}; invoke(t60290, NM(509), SITE(37573), t60291, uint32_t(2)); }); });
(void)({ const Value t60293 = B14_32820; ({ const Value t60294[] = {a2_32828, Value(0.24), Value((num(b_32829) - num(a2_32828))), Value(0.4), ({ const Value t60295[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P15_32822, undefined, t60295, uint32_t(1)); }), Value(false)}; invoke(t60293, NM(120), SITE(37574), t60294, uint32_t(6)); }); });
(void)({ const Value t60296 = B14_32820; ({ const Value t60297[] = {add(a2_32828, Value(0.02)), Value(1.98), Value(((num(b_32829) - num(a2_32828)) - 0.04)), Value(0.13), ({ const Value t60298[] = {get(look7_32821, NM(417), SITE(37575))}; call(P15_32822, undefined, t60298, uint32_t(1)); }), Value(false)}; invoke(t60296, NM(120), SITE(37576), t60297, uint32_t(6)); }); });
(void)({ const Value t60299 = B14_32820; ({ const Value t60300[] = {({ const Value t60301 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t60302[] = {Value(function(w3706, "", 1, {a2_32828, b_32829, Value(H7_32833)}, 2))}; invoke(t60301, NM(16), SITE(37577), t60302, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t60299, NM(210), SITE(37578), t60300, uint32_t(3)); }); });
double N8_32834 = 11.0;
(void)({ const Value t60303[] = {B14_32820, P15_32822, ({ const Value t60304 = global(NM(122), SITE(37579)); ({ const Value t60305[] = {made(SHAPE(6), {Value(N8_32834)}), Value(function(w3707, "", 2, {Value(N8_32834), a2_32828, b_32829, Value(H7_32833)}, 2))}; invoke(t60304, NM(123), SITE(37580), t60305, uint32_t(2)); }); }), Value(0.62), ({ const Value t60306 = get(i_32824, NM(516), SITE(37581)); truthy(t60306) ? t60306 : Value(1.0); })}; call(G.sacks_3843, undefined, t60303, uint32_t(5)); });
for (Walk t60307(listed({listed({Value((num(get(WC2_32825, NM(1083), SITE(37582))) - 0.5)), Value(0.0)}), listed({add(get(WC2_32825, NM(1083), SITE(37583)), Value(1.6)), Value(1.0)})})); t60307.next();) { const Value t60308 = listOf(t60307.now()); Value x_32840 = element(t60308, 0.0); Value who3_32841 = element(t60308, 1.0);
{
const Value t60310 = listOf(({ const Value t60309[] = {add(x_32840, Value(0.5))}; call(state4_32832, undefined, t60309, uint32_t(1)); })); Value open11_32842 = element(t60310, 0.0); Value busy3_32843 = element(t60310, 1.0); double r4_32844 = 0.16;
(void)({ const Value t60311 = B14_32820; ({ const Value t60312[] = {f3708(0.1, 0.02, 2.24, x_32840, r4_32844), ({ const Value t60313[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P15_32822, undefined, t60313, uint32_t(1)); })}; invoke(t60311, NM(509), SITE(37584), t60312, uint32_t(2)); }); });
(void)({ const Value t60314 = B14_32820; ({ const Value t60315[] = {f3708(0.0, 0.06, 2.14, x_32840, r4_32844), (less(open11_32842, Value(0.02), 1) ? ({ const Value t60316 = K2_32819; ({ const Value t60317[] = {({ const Value t60318[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P15_32822, undefined, t60318, uint32_t(1)); }), G.WARM23_3838, Value(0.5)}; invoke(t60316, NM(480), SITE(37585), t60317, uint32_t(3)); }); }) : ({ const Value t60319[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P15_32822, undefined, t60319, uint32_t(1)); }))}; invoke(t60314, NM(509), SITE(37586), t60315, uint32_t(2)); }); });
if (less(open11_32842, Value(0.02), 1)) {
{
(void)({ const Value t60320 = B14_32820; ({ const Value t60321[] = {listed({listed({listed({add(x_32840, Value(0.16)), Value(0.5)}), listed({add(x_32840, Value(0.16)), Value(1.7)})}), listed({listed({add(x_32840, Value(0.84)), Value(0.5)}), listed({add(x_32840, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t60320, NM(210), SITE(37587), t60321, uint32_t(3)); }); });
(void)({ const Value t60322 = B14_32820; ({ const Value t60323[] = {add(x_32840, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t60324[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P15_32822, undefined, t60324, uint32_t(1)); }), Value(false)}; invoke(t60322, NM(120), SITE(37588), t60323, uint32_t(6)); }); });
}
}
double w_32846 = (1.0 - num(open11_32842));
if ((w_32846 > 0.03)) {
{
(void)({ const Value t60325 = B14_32820; ({ const Value t60326[] = {listed({listed({add(x_32840, open11_32842), Value(0.06)}), listed({add(x_32840, open11_32842), Value((2.14 - (less(open11_32842, Value(0.1), 0) ? r4_32844 : 0.0)))}), listed({add(add(x_32840, open11_32842), Value(Jmin(r4_32844, (w_32846 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_32840, Value(1.0))) - Jmin(r4_32844, (w_32846 * 0.4)))), Value(2.14)}), listed({add(x_32840, Value(1.0)), Value((2.14 - r4_32844))}), listed({add(x_32840, Value(1.0)), Value(0.06)})}), ({ const Value t60327[] = {(truthy(who3_32841) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P15_32822, undefined, t60327, uint32_t(1)); })}; invoke(t60325, NM(509), SITE(37589), t60326, uint32_t(2)); }); });
if ((w_32846 > 0.6)) {
{
Value X2_32853 = add(add(x_32840, open11_32842), Value((w_32846 / 2.0)));
(void)({ const Value t60328 = B14_32820; ({ const Value t60329[] = {X2_32853, Value(1.56), Value(0.15), ({ const Value t60330 = K2_32819; ({ const Value t60331[] = {({ const Value t60332 = K2_32819; ({ const Value t60333[] = {({ const Value t60334[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P15_32822, undefined, t60334, uint32_t(1)); }), G.WARM23_3838, Value((0.35 + (0.6 * num(n3_32831))))}; invoke(t60332, NM(480), SITE(37590), t60333, uint32_t(3)); }); })}; invoke(t60330, NM(479), SITE(37591), t60331, uint32_t(1)); }); })}; invoke(t60328, NM(349), SITE(37592), t60329, uint32_t(4)); }); });
(void)({ const Value t60335 = B14_32820; ({ const Value t60336[] = {X2_32853, Value(0.98), Value(0.075), ({ const Value t60337 = K2_32819; ({ const Value t60338[] = {G.WHITE23_3840, Value(0.9)}; invoke(t60337, NM(479), SITE(37593), t60338, uint32_t(2)); }); })}; invoke(t60335, NM(349), SITE(37594), t60336, uint32_t(4)); }); });
(void)({ const Value t60339 = B14_32820; ({ const Value t60340[] = {(truthy(who3_32841) ? listed({listed({X2_32853, Value(0.9)}), listed({Value((num(X2_32853) - 0.15)), Value(0.52)}), listed({add(X2_32853, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_32853) - 0.12)), Value(0.88)}), listed({add(X2_32853, Value(0.12)), Value(0.88)}), listed({add(X2_32853, Value(0.07)), Value(0.52)}), listed({Value((num(X2_32853) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t60339, NM(509), SITE(37595), t60340, uint32_t(3)); }); });
}
}
}
}
Value X_32847 = ({ const Value t60341 = B14_32820; ({ const Value t60342[] = {add(x_32840, Value(0.5))}; invoke(t60341, NM(481), SITE(37596), t60342, uint32_t(1)); }); }); Value Y_32848 = ({ const Value t60343 = B14_32820; ({ const Value t60344[] = {Value(2.34), x_32840}; invoke(t60343, NM(485), SITE(37597), t60344, uint32_t(2)); }); }); Value q2_32849 = (truthy(busy3_32843) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t60347 = ({ const Value t60345 = K2_32819; ({ const Value t60346[] = {q2_32849}; invoke(t60345, NM(479), SITE(37598), t60346, uint32_t(1)); }); }); set(c2_32826, NM(27), t60347, SITE(37599)); t60347; });
(void)({ const Value t60348 = c2_32826; ({ const Value t60349[] = {Value((num(X_32847) - (0.16 * num(m3_32830)))), Value((num(Y_32848) - (0.04 * num(m3_32830)))), Value((0.32 * num(m3_32830))), Value(Jmax(1.6, (0.07 * num(m3_32830))))}; invoke(t60348, NM(46), SITE(37600), t60349, uint32_t(4)); }); });
if (less(n3_32831, Value(0.02), 1)) {
(void)({ const Value t60350[] = {K2_32819, X_32847, Y_32848, Value((0.8 * num(m3_32830))), q2_32849, Value((0.32 * num(n3_32831)))}; call(G.glowAt_3842, undefined, t60350, uint32_t(6)); });
}
}
}
for (Walk t60351(listed({add(a2_32828, Value(0.34)), Value((num(b_32829) - 0.98))})); t60351.next();) { Value x_32854 = t60351.now();
{
(void)({ const Value t60352 = B14_32820; ({ const Value t60353[] = {x_32854, Value(1.14), Value(0.62), Value(0.62), ({ const Value t60354 = K2_32819; ({ const Value t60355[] = {({ const Value t60356 = K2_32819; ({ const Value t60357[] = {({ const Value t60358[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P15_32822, undefined, t60358, uint32_t(1)); }), G.WARM23_3838, Value((0.16 + (0.7 * num(n3_32831))))}; invoke(t60356, NM(480), SITE(37601), t60357, uint32_t(3)); }); })}; invoke(t60354, NM(479), SITE(37602), t60355, uint32_t(1)); }); })}; invoke(t60352, NM(120), SITE(37603), t60353, uint32_t(5)); }); });
(void)({ const Value t60359 = B14_32820; ({ const Value t60360[] = {listed({listed({listed({add(x_32854, Value(0.31)), Value(1.14)}), listed({add(x_32854, Value(0.31)), Value(1.76)})})})}; invoke(t60359, NM(210), SITE(37604), t60360, uint32_t(1)); }); });
if (less(n3_32831, Value(0.02), 1)) {
(void)({ const Value t60361[] = {K2_32819, ({ const Value t60362 = B14_32820; ({ const Value t60363[] = {add(x_32854, Value(0.31))}; invoke(t60362, NM(481), SITE(37605), t60363, uint32_t(1)); }); }), ({ const Value t60364 = B14_32820; ({ const Value t60365[] = {Value(1.45), x_32854}; invoke(t60364, NM(485), SITE(37606), t60365, uint32_t(2)); }); }), Value((1.5 * num(m3_32830))), G.WARM23_3838, Value((0.2 * num(n3_32831)))}; call(G.glowAt_3842, undefined, t60361, uint32_t(6)); });
}
}
}
(void)({ const Value t60366 = B14_32820; ({ const Value t60367[] = {Value((num(add(a2_32828, Value(((num(b_32829) - num(a2_32828)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t60368 = K2_32819; ({ const Value t60369[] = {({ const Value t60370[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P15_32822, undefined, t60370, uint32_t(1)); })}; invoke(t60368, NM(479), SITE(37607), t60369, uint32_t(1)); }); })}; invoke(t60366, NM(120), SITE(37608), t60367, uint32_t(5)); }); });
(void)({ const Value t60371 = B14_32820; ({ const Value t60372[] = {TX(2384), add(a2_32828, Value(((num(b_32829) - num(a2_32828)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t60373 = K2_32819; ({ const Value t60374[] = {({ const Value t60375 = K2_32819; ({ const Value t60376[] = {({ const Value t60377[] = {G.WHITE23_3840}; call(P15_32822, undefined, t60377, uint32_t(1)); }), G.COOL4_3839, Value(0.6)}; invoke(t60375, NM(480), SITE(37609), t60376, uint32_t(3)); }); }), Value(0.95)}; invoke(t60373, NM(479), SITE(37610), t60374, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t60371, NM(39), SITE(37611), t60372, uint32_t(7)); }); });
for (Walk t60378(listed({listed({add(b_32829, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_32829, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t60378.next();) { const Value t60379 = listOf(t60378.now()); Value x_32855 = element(t60379, 0.0); Value q2_32856 = element(t60379, 1.0);
(void)({ const Value t60380 = B14_32820; ({ const Value t60381[] = {listed({listed({Value((num(x_32855) - 0.11)), Value(0.0)}), listed({Value((num(x_32855) - 0.11)), Value(1.05)}), listed({Value((num(x_32855) - 0.05)), Value(1.18)}), listed({add(x_32855, Value(0.05)), Value(1.18)}), listed({add(x_32855, Value(0.11)), Value(1.05)}), listed({add(x_32855, Value(0.11)), Value(0.0)})}), ({ const Value t60382[] = {q2_32856}; call(P15_32822, undefined, t60382, uint32_t(1)); })}; invoke(t60380, NM(509), SITE(37612), t60381, uint32_t(2)); }); });
}
(void)({ const Value t60383 = B14_32820; ({ const Value t60384[] = {add(b_32829, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t60385[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P15_32822, undefined, t60385, uint32_t(1)); })}; invoke(t60383, NM(120), SITE(37613), t60384, uint32_t(5)); }); });
(void)({ const Value t60386 = B14_32820; ({ const Value t60387[] = {listed({listed({listed({add(b_32829, Value(0.87)), Value(1.0)}), listed({add(b_32829, Value(1.16)), Value(0.8)}), listed({add(b_32829, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_32830)))), Value(1.0), ({ const Value t60388[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P15_32822, undefined, t60388, uint32_t(1)); })}; invoke(t60386, NM(210), SITE(37614), t60387, uint32_t(4)); }); });
(void)({ const Value t60389 = B14_32820; ({ const Value t60390[] = {TX(2385), add(b_32829, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t60391 = K2_32819; ({ const Value t60392[] = {({ const Value t60393[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P15_32822, undefined, t60393, uint32_t(1)); })}; invoke(t60391, NM(479), SITE(37615), t60392, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t60389, NM(39), SITE(37616), t60390, uint32_t(7)); }); });
if (less(n3_32831, Value(0.01), 1)) {
(void)({ const Value t60394[] = {K2_32819, ({ const Value t60395 = B14_32820; ({ const Value t60396[] = {add(get(WC2_32825, NM(1083), SITE(37617)), Value(0.8))}; invoke(t60395, NM(481), SITE(37618), t60396, uint32_t(1)); }); }), ({ const Value t60397 = B14_32820; ({ const Value t60398[] = {Value(2.3), get(WC2_32825, NM(1083), SITE(37619))}; invoke(t60397, NM(485), SITE(37620), t60398, uint32_t(2)); }); }), Value((3.4 * num(m3_32830))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_32831)))}; call(G.glowAt_3842, undefined, t60394, uint32_t(6)); });
}
return undefined;
}
Value w3705(const Call& c) { (void)c;  return Value(f3705(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// el2 120974
Value f3727(double k_33014, double ox_33015, double oy_33016, Value c2_32938, Value l_32996) { Globals& G = *now_; if (missing(ox_33015)) ox_33015 = 0.0; if (missing(oy_33016)) oy_33016 = 0.0; 
(void)({ const Value t60784 = c2_32938; invoke(t60784, NM(119), SITE(37862), nullptr, uint32_t(0)); });
for (Walk t60785(l_32996); t60785.next();) { const Value t60786 = listOf(t60785.now()); Value x_33017 = element(t60786, 0.0); Value y_33018 = element(t60786, 1.0); Value rx_33019 = element(t60786, 2.0); Value ry_33020 = element(t60786, 3.0);
{
(void)({ const Value t60787 = c2_32938; ({ const Value t60788[] = {({ Value t60789 = add(x_33017, Value((ox_33015 * num(rx_33019)))); add(t60789, Value((num(rx_33019) * k_33014))); }), add(y_33018, Value((oy_33016 * num(ry_33020))))}; invoke(t60787, NM(326), SITE(37863), t60788, uint32_t(2)); }); });
(void)({ const Value t60790 = c2_32938; ({ const Value t60791[] = {add(x_33017, Value((ox_33015 * num(rx_33019)))), add(y_33018, Value((oy_33016 * num(ry_33020)))), Value((num(rx_33019) * k_33014)), Value((num(ry_33020) * k_33014)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t60790, NM(324), SITE(37864), t60791, uint32_t(7)); }); });
}
}
return undefined;
}
// function 122863
Value w3799(const Call& c) { (void)c;   const Value B14_33539 = c.fn->held_()[0]; const Value z_33509 = c.fn->held_()[1];  Value q2_33561 = c[0]; 
return listed({get(q2_33561, NM(103), SITE(38571)), Value(({ double t61939 = ((num(({ const Value t61938 = ({ Value t61936; t61936 = element(({ const Value t61937 = element(B14_33539, get(q2_33561, NM(603), SITE(38572))); if (t61937.none()) goto L61935; get(t61937, NM(111), SITE(38573)); }), 0.0); L61935: t61936; }); truthy(t61938) ? t61938 : Value(30.0); })) / 2.0) + 8.0); (t61939 + (num(z_33509) * 0.06)); }))});
}
// r4 123187
Value f3820(Value e_33751, Value sd_33699, Value z_33718, Box* i_33722) { Globals& G = *now_; 
return ({ const Value t62169[] = {sd_33699, add(add(Value(4300.0), z_33718), e_33751), i_33722->v}; call(G.hash_268, undefined, t62169, uint32_t(3)); });
}
Value w3820(const Call& c) { (void)c; const Value sd_33699 = c.fn->held_()[0]; const Value z_33718 = c.fn->held_()[1]; Box* i_33722 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3820(c[0], sd_33699, z_33718, i_33722)); }
// function 123578
Value w3860(const Call& c) { (void)c;   const Value a2_34040 = c.fn->held_()[0]; const Value w_34041 = c.fn->held_()[1]; const double n3_34053 = num(c.fn->held_()[2]); const double g_34050 = num(c.fn->held_()[3]); const double top3_34051 = num(c.fn->held_()[4]);  Value __34062 = c[0]; Value k_34063 = c[1]; 
return listed({listed({({ Value t63016 = add(a2_34040, Value(0.1)); add(t63016, Value(((num(k_34063) * (num(w_34041) - 0.2)) / n3_34053))); }), Value(g_34050)}), listed({({ Value t63017 = add(a2_34040, Value(0.1)); add(t63017, Value(((num(k_34063) * (num(w_34041) - 0.2)) / n3_34053))); }), Value(top3_34051)})});
}
// function 124154
Value w3926(const Call& c) { (void)c;   const Value PX_34480 = c.fn->held_()[0]; const Value K2_34476 = c.fn->held_()[1];  const Value t64137 = listOf(c[0]); Value X_34490 = element(t64137, 0.0); 
Value x_34491 = ({ const Value t64138[] = {X_34490, Value(40.0)}; call(PX_34480, undefined, t64138, uint32_t(2)); });
return Value((less(x_34491, Value((num(get(get(K2_34476, NM(488), SITE(39680)), NM(7), SITE(39681))) - 60.0)), 1) && less(x_34491, add(get(K2_34476, NM(526), SITE(39682)), Value(60.0)), 0)));
}
// gasholder 125173
Value f4002(Value K2_35113, Value i_35114, Value T6_35115) { Globals& G = *now_; 
Value P15_35116 = ({ const Value t66001[] = {K2_35113, T6_35115}; call(G.at10_4036, undefined, t66001, uint32_t(2)); }); Value q2_35117 = get(T6_35115, NM(484), SITE(40541)); Value side8_35118 = (({ Value t66003 = get(K2_35113, NM(880), SITE(40542)); equal(t66003, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t66002[] = {K2_35113}; call(G.sunSide_1027, undefined, t66002, uint32_t(1)); }));
for (Walk t66004(listed({Value((-24.0)), Value(24.0)})); t66004.next();) { Value a2_35119 = t66004.now();
{
(void)({ const Value t66005 = P15_35116; ({ const Value t66006[] = {Value((num(a2_35119) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t66007[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_35117, undefined, t66007, uint32_t(1)); })}; invoke(t66005, NM(488), SITE(40543), t66006, uint32_t(5)); }); });
(void)({ const Value t66008 = P15_35116; ({ const Value t66009[] = {a2_35119, Value(19.0), Value(16.0), ({ const Value t66010[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_35117, undefined, t66010, uint32_t(1)); })}; invoke(t66008, NM(349), SITE(40544), t66009, uint32_t(4)); }); });
(void)({ const Value t66011 = P15_35116; ({ const Value t66012[] = {({ const Value t66013 = global(NM(122), SITE(40545)); ({ const Value t66014[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w4003, "", 2, {a2_35119}, 2))}; invoke(t66013, NM(123), SITE(40546), t66014, uint32_t(2)); }); }), ({ const Value t66015[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_35117, undefined, t66015, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_35116, NM(302), SITE(40547))))))}; invoke(t66011, NM(210), SITE(40548), t66012, uint32_t(3)); }); });
(void)({ const Value t66016 = P15_35116; ({ const Value t66017[] = {({ const Value t66020 = ({ const Value t66018 = listed({Value(1.0), Value(2.0)}); ({ const Value t66019[] = {Value(function(w4004, "", 1, {a2_35119}, 2))}; invoke(t66018, NM(16), SITE(40549), t66019, uint32_t(1)); }); }); ({ const Value t66021[] = {({ const Value t66022 = listed({Value(1.0), Value(2.0)}); ({ const Value t66023[] = {Value(function(w4005, "", 1, {a2_35119}, 2))}; invoke(t66022, NM(16), SITE(40550), t66023, uint32_t(1)); }); })}; invoke(t66020, NM(358), SITE(40551), t66021, uint32_t(1)); }); }), ({ const Value t66024[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_35117, undefined, t66024, uint32_t(1)); }), Value(1.0)}; invoke(t66016, NM(210), SITE(40552), t66017, uint32_t(3)); }); });
(void)({ const Value t66025 = P15_35116; ({ const Value t66026[] = {listed({listed({listed({Value((num(a2_35119) - 15.6)), Value(21.0)}), listed({Value((num(a2_35119) - 19.0)), Value(12.0)}), listed({Value((num(a2_35119) - 17.0)), Value(6.0)}), listed({Value((num(a2_35119) - 19.0)), Value(0.7)})})}), ({ const Value t66027[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_35117, undefined, t66027, uint32_t(1)); }), Value(1.4)}; invoke(t66025, NM(210), SITE(40553), t66026, uint32_t(3)); }); });
for (Walk t66028(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t66028.next();) { const Value t66029 = listOf(t66028.now()); Value y_35124 = element(t66029, 0.0); Value r4_35125 = element(t66029, 1.0);
(void)({ const Value t66030 = P15_35116; ({ const Value t66031[] = {listed({listed({Value((num(a2_35119) - num(r4_35125))), y_35124}), listed({a2_35119, Value((num(y_35124) - 1.6)), add(a2_35119, r4_35125), y_35124})}), null, ({ const Value t66032[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_35117, undefined, t66032, uint32_t(1)); })}; invoke(t66030, NM(722), SITE(40554), t66031, uint32_t(3)); }); });
}
(void)({ const Value t66033 = P15_35116; ({ const Value t66034[] = {listed({listed({add(a2_35119, Value((num(side8_35118) * 13.4))), Value(27.0)}), listed({add(a2_35119, Value((num(side8_35118) * 15.2))), Value(20.0), add(a2_35119, Value((num(side8_35118) * 12.0))), Value(9.0)}), listed({add(a2_35119, Value((num(side8_35118) * 11.4))), Value(19.0), add(a2_35119, Value((num(side8_35118) * 13.4))), Value(27.0)})}), ({ const Value t66035 = K2_35113; ({ const Value t66036[] = {({ const Value t66037 = K2_35113; ({ const Value t66038[] = {get(get(K2_35113, NM(207), SITE(40555)), NM(506), SITE(40556)), G.WHITE25_3908, Value(0.3)}; invoke(t66037, NM(480), SITE(40557), t66038, uint32_t(3)); }); }), Value((0.22 * num(get(get(K2_35113, NM(207), SITE(40558)), NM(502), SITE(40559)))))}; invoke(t66035, NM(479), SITE(40560), t66036, uint32_t(2)); }); }), Value(false)}; invoke(t66033, NM(722), SITE(40561), t66034, uint32_t(3)); }); });
}
}
if (less(({ const Value t66039[] = {K2_35113}; call(G.eve3_3928, undefined, t66039, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t66040 = T6_35115; ({ const Value t66041[] = {({ const Value t66042 = P15_35116; ({ const Value t66043[] = {Value((-24.0))}; invoke(t66042, NM(481), SITE(40562), t66043, uint32_t(1)); }); }), ({ const Value t66044 = P15_35116; ({ const Value t66045[] = {Value(35.0)}; invoke(t66044, NM(485), SITE(40563), t66045, uint32_t(1)); }); }), Value(1.8), G.RED17_3912}; invoke(t66040, NM(66), SITE(40564), t66041, uint32_t(4)); }); });
(void)({ const Value t66046 = T6_35115; ({ const Value t66047[] = {({ const Value t66048 = P15_35116; ({ const Value t66049[] = {Value(24.0)}; invoke(t66048, NM(481), SITE(40565), t66049, uint32_t(1)); }); }), ({ const Value t66050 = P15_35116; ({ const Value t66051[] = {Value(35.0)}; invoke(t66050, NM(485), SITE(40566), t66051, uint32_t(1)); }); }), Value(1.8), G.RED17_3912}; invoke(t66046, NM(66), SITE(40567), t66047, uint32_t(4)); }); });
}
}
return undefined;
}
Value w4002(const Call& c) { (void)c;  return Value(f4002(c[0], c[1], c[2])); }
// box11 129654
Value f4091(Value a0_35828, Value a1_35829, double b0_35830, double b1_35831, Value H8_35832, Value R7_35833, Value wall7_35834, Value roof7_35835, Value flat12_35836, Value snow2_35775, Box* y02_35804, Value out10_35766, Value L5_35765, Value wood5_35800, Value sc_35764, Value q2_35791, Value v_35802, Value side8_35780, double X_35785) { Globals& G = *now_; 
Value top3_35837 = ({ const Value t67287 = snow2_35775; truthy(t67287) ? t67287 : roof7_35835; }); double m3_35838 = (num(add(a0_35828, a1_35829)) / 2.0); double d_35839 = ((b0_35830 + b1_35831) / 2.0);
{
Value F7_35843 = listed({f4088(a0_35828, Value(b0_35830), sc_35764, out10_35766, q2_35791, v_35802, side8_35780, X_35785), f4088(Value(m3_35838), Value(b0_35830), sc_35764, out10_35766, q2_35791, v_35802, side8_35780, X_35785), f4088(a1_35829, Value(b0_35830), sc_35764, out10_35766, q2_35791, v_35802, side8_35780, X_35785)}); Value B14_35844 = listed({f4088(a0_35828, Value(b1_35831), sc_35764, out10_35766, q2_35791, v_35802, side8_35780, X_35785), f4088(Value(m3_35838), Value(b1_35831), sc_35764, out10_35766, q2_35791, v_35802, side8_35780, X_35785), f4088(a1_35829, Value(b1_35831), sc_35764, out10_35766, q2_35791, v_35802, side8_35780, X_35785)});
(void)(y02_35804->v = Value(({ double t67293 = (num(({ const Value t67288 = global(NM(14), SITE(41296)); ({ Arr* t67289 = array(1); spread(t67289, F7_35843); const Value t67289r = invoke(t67288, NM(130), SITE(41297), t67289->a, uint32_t(t67289->n)); keep(t67289); t67289r; }); })) - 0.15); Jmax(t67293, ({ Value t67292 = ({ const Value t67290 = global(NM(14), SITE(41298)); ({ Arr* t67291 = array(1); spread(t67291, B14_35844); const Value t67291r = invoke(t67290, NM(130), SITE(41299), t67291->a, uint32_t(t67291->n)); keep(t67291); t67291r; }); }); (num(t67292) - (num(H8_35832) * 0.5)); })); })));
}
Value under13_35840 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f4092(a0_35828, b0_35830, a1_35829, b0_35830, 0.92, wall7_35834, under13_35840, out10_35766, L5_35765, y02_35804, sc_35764, q2_35791, v_35802, side8_35780, X_35785);
(void)f4092(a0_35828, b1_35831, a0_35828, b0_35830, 0.76, wall7_35834, under13_35840, out10_35766, L5_35765, y02_35804, sc_35764, q2_35791, v_35802, side8_35780, X_35785);
(void)f4092(a1_35829, b0_35830, a1_35829, b1_35831, 0.7, wall7_35834, under13_35840, out10_35766, L5_35765, y02_35804, sc_35764, q2_35791, v_35802, side8_35780, X_35785);
(void)f4092(a1_35829, b1_35831, a0_35828, b1_35831, 0.66, wall7_35834, under13_35840, out10_35766, L5_35765, y02_35804, sc_35764, q2_35791, v_35802, side8_35780, X_35785);
(void)({ const Value t67294 = L5_35765; ({ const Value t67295[] = {f4089(a0_35828, b0_35830, Value(0.25), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(a1_35829, b0_35830, Value(0.25), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(a1_35829, b0_35830, H8_35832, q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(a0_35828, b0_35830, H8_35832, q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4085(wall7_35834, 0.92), Value(3.0)}; invoke(t67294, NM(767), SITE(41300), t67295, uint32_t(6)); }); });
(void)({ const Value t67296 = L5_35765; ({ const Value t67297[] = {f4089(a0_35828, b1_35831, Value(0.25), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(a0_35828, b0_35830, Value(0.25), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(a0_35828, b0_35830, H8_35832, q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(a0_35828, b1_35831, H8_35832, q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4085(wall7_35834, 0.76), Value(3.0)}; invoke(t67296, NM(767), SITE(41301), t67297, uint32_t(6)); }); });
(void)({ const Value t67298 = L5_35765; ({ const Value t67299[] = {f4089(a1_35829, b0_35830, Value(0.25), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(a1_35829, b1_35831, Value(0.25), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(a1_35829, b1_35831, H8_35832, q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(a1_35829, b0_35830, H8_35832, q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4085(wall7_35834, 0.7), Value(3.0)}; invoke(t67298, NM(767), SITE(41302), t67299, uint32_t(6)); }); });
if (truthy(flat12_35836)) {
{
(void)({ const Value t67300 = L5_35765; ({ const Value t67301[] = {({ double t67302 = (num(a0_35828) - 0.5); f4089(Value(t67302), (b0_35830 - 0.5), Value((num(H8_35832) - 0.1)), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), ({ Value t67303 = add(a1_35829, Value(0.5)); f4089(t67303, (b0_35830 - 0.5), Value((num(H8_35832) - 0.1)), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), ({ double t67304 = (num(a1_35829) - 0.6); f4089(Value(t67304), d_35839, add(H8_35832, R7_35833), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), ({ Value t67305 = add(a0_35828, Value(0.6)); f4089(t67305, d_35839, add(H8_35832, R7_35833), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), f4085(top3_35837, 1.0), Value(3.0)}; invoke(t67300, NM(767), SITE(41303), t67301, uint32_t(6)); }); });
(void)({ const Value t67306 = L5_35765; ({ const Value t67307[] = {f4089(Value((num(a0_35828) - 0.5)), b1_35831, H8_35832, q2_35791, v_35802, side8_35780, y02_35804, out10_35766), ({ double t67308 = (num(a0_35828) - 0.5); f4089(Value(t67308), (b0_35830 - 0.5), Value((num(H8_35832) - 0.1)), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), ({ Value t67309 = add(a0_35828, Value(0.6)); f4089(t67309, d_35839, add(H8_35832, R7_35833), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), ({ Value t67310 = add(a0_35828, Value(0.6)); f4089(t67310, d_35839, add(H8_35832, R7_35833), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), f4085(top3_35837, 0.84), Value(3.0)}; invoke(t67306, NM(767), SITE(41304), t67307, uint32_t(6)); }); });
(void)({ const Value t67311 = L5_35765; ({ const Value t67312[] = {({ Value t67313 = add(a1_35829, Value(0.5)); f4089(t67313, (b0_35830 - 0.5), Value((num(H8_35832) - 0.1)), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), f4089(add(a1_35829, Value(0.5)), b1_35831, H8_35832, q2_35791, v_35802, side8_35780, y02_35804, out10_35766), ({ double t67314 = (num(a1_35829) - 0.6); f4089(Value(t67314), d_35839, add(H8_35832, R7_35833), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), ({ double t67315 = (num(a1_35829) - 0.6); f4089(Value(t67315), d_35839, add(H8_35832, R7_35833), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), f4085(top3_35837, 0.8), Value(3.0)}; invoke(t67311, NM(767), SITE(41305), t67312, uint32_t(6)); }); });
}
} else {
{
Value g_35856 = f4085(({ const Value t67316 = wood5_35800; truthy(t67316) ? t67316 : wall7_35834; }), 0.9);
(void)({ const Value t67317 = L5_35765; ({ const Value t67318[] = {f4089(a0_35828, b0_35830, H8_35832, q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(a1_35829, b0_35830, H8_35832, q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(Value(m3_35838), b0_35830, add(H8_35832, R7_35833), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(Value(m3_35838), b0_35830, add(H8_35832, R7_35833), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), g_35856, Value(3.0)}; invoke(t67317, NM(767), SITE(41306), t67318, uint32_t(6)); }); });
if (truthy(wood5_35800)) {
(void)({ const Value t67319 = L5_35765; ({ const Value t67320[] = {f4089(a0_35828, (b0_35830 - 0.05), Value((num(H8_35832) * 0.45)), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(a1_35829, (b0_35830 - 0.05), Value((num(H8_35832) * 0.45)), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(a1_35829, (b0_35830 - 0.05), H8_35832, q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(a0_35828, (b0_35830 - 0.05), H8_35832, q2_35791, v_35802, side8_35780, y02_35804, out10_35766), g_35856, Value(3.0)}; invoke(t67319, NM(767), SITE(41307), t67320, uint32_t(6)); }); });
}
(void)({ const Value t67321 = L5_35765; ({ const Value t67322[] = {({ double t67323 = (num(a0_35828) - 0.6); f4089(Value(t67323), b1_35831, Value((num(H8_35832) - 0.5)), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), ({ double t67324 = (num(a0_35828) - 0.6); f4089(Value(t67324), (b0_35830 - 0.7), Value((num(H8_35832) - 0.5)), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), f4089(Value(m3_35838), (b0_35830 - 0.7), add(add(H8_35832, R7_35833), Value(0.2)), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(Value(m3_35838), b1_35831, add(add(H8_35832, R7_35833), Value(0.2)), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4085(top3_35837, 0.98), Value(3.0)}; invoke(t67321, NM(767), SITE(41308), t67322, uint32_t(6)); }); });
(void)({ const Value t67325 = L5_35765; ({ const Value t67326[] = {({ Value t67327 = add(a1_35829, Value(0.6)); f4089(t67327, (b0_35830 - 0.7), Value((num(H8_35832) - 0.5)), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), ({ Value t67328 = add(a1_35829, Value(0.6)); f4089(t67328, b1_35831, Value((num(H8_35832) - 0.5)), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), f4089(Value(m3_35838), b1_35831, add(add(H8_35832, R7_35833), Value(0.2)), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(Value(m3_35838), (b0_35830 - 0.7), add(add(H8_35832, R7_35833), Value(0.2)), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4085(top3_35837, 0.86), Value(3.0)}; invoke(t67325, NM(767), SITE(41309), t67326, uint32_t(6)); }); });
}
}
double N8_35842 = Jmax(1.0, Jround(((num(a1_35829) - num(a0_35828)) / 3.4)));
{ double f3_35857 = 0.0;
for (; ({ double t67330 = f3_35857; (t67330 < (less(H8_35832, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_35857 = (f3_35857 + 1.0))) {
{ double e_35858 = 0.0;
for (; (e_35858 < N8_35842); (e_35858 = (e_35858 + 1.0))) {
{
Value c2_35859 = ({ const Value t67332[] = {a0_35828, a1_35829, Value(((e_35858 + 0.5) / N8_35842))}; call(G.mix3_265, undefined, t67332, uint32_t(3)); });
(void)({ const Value t67333 = L5_35765; ({ const Value t67334[] = {({ double t67335 = (num(c2_35859) - 0.5); f4089(Value(t67335), (b0_35830 - 0.08), Value((1.0 + (f3_35857 * 2.7))), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), ({ Value t67336 = add(c2_35859, Value(0.5)); f4089(t67336, (b0_35830 - 0.08), Value((1.0 + (f3_35857 * 2.7))), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), ({ Value t67337 = add(c2_35859, Value(0.5)); f4089(t67337, (b0_35830 - 0.08), Value((2.2 + (f3_35857 * 2.7))), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), ({ double t67338 = (num(c2_35859) - 0.5); f4089(Value(t67338), (b0_35830 - 0.08), Value((2.2 + (f3_35857 * 2.7))), q2_35791, v_35802, side8_35780, y02_35804, out10_35766); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t67333, NM(767), SITE(41310), t67334, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 129866
Value w4118(const Call& c) { (void)c;     Value t_36056 = c[0]; 
return get(t_36056, NM(140), SITE(41461));
}
// function 130121
Value w4152(const Call& c) { (void)c;   const Value o_36291 = c.fn->held_()[0];   
return get(o_36291, NM(907), SITE(41943));
}
// things16 130567
Value f4245(Value sc_36833, Value S03_36834, Value S110_36835) { 
double a2_36836 = (num(S03_36834) - 8.0); Value b_36837 = add(S110_36835, Value(8.0)); Value ch2_36838 = ({ const Value t69006 = get(sc_36833, NM(4), SITE(42580)); ({ const Value t69007[] = {add(S03_36834, Value(50.0))}; invoke(t69006, NM(455), SITE(42581), t69007, uint32_t(1)); }); }); Value m3_36839 = ({ Value t69008 = get(ch2_36838, NM(461), SITE(42582)); add(t69008, get(ch2_36838, NM(101), SITE(42583))); }); Value z_36840 = listed({Value(36.0), Value(47.5)});
return ({ const Value t69018 = ({ Arr* t69009 = array(2); spread(t69009, ({ const Value t69012 = ({ const Value t69010 = get(sc_36833, NM(268), SITE(42584)); ({ const Value t69011[] = {Value(a2_36836), b_36837}; invoke(t69010, NM(1815), SITE(42585), t69011, uint32_t(2)); }); }); ({ const Value t69013[] = {Value(function(w4246, "", 1, {z_36840}, 2))}; invoke(t69012, NM(16), SITE(42586), t69013, uint32_t(1)); }); })); spread(t69009, ({ const Value t69016 = ({ const Value t69014 = get(sc_36833, NM(268), SITE(42587)); ({ const Value t69015[] = {Value((num(m3_36839) - num(b_36837))), Value((num(m3_36839) - a2_36836))}; invoke(t69014, NM(1815), SITE(42588), t69015, uint32_t(2)); }); }); ({ const Value t69017[] = {Value(function(w4247, "", 1, {m3_36839, z_36840}, 2))}; invoke(t69016, NM(16), SITE(42589), t69017, uint32_t(1)); }); })); Value{t69009}; }); ({ const Value t69019[] = {Value(function(w4248, "", 1, {}, 2))}; invoke(t69018, NM(70), SITE(42590), t69019, uint32_t(1)); }); });
}
// function 130886
Value w4314(const Call& c) { (void)c;   const Value X_37335 = c.fn->held_()[0];  Value q2_37344 = c[0]; 
return Value((less(X_37335, Value((num(get(q2_37344, NM(103), SITE(43122))) - 10.0)), 1) && less(X_37335, add(get(q2_37344, NM(101), SITE(43123)), Value(10.0)), 0)));
}
// tone3 132666
Value w4430(const Call& c) { (void)c;     Value q2_38361 = c[0]; 
return q2_38361;
}
// function 134903
Value w4471(const Call& c) { (void)c;   const Value X_38631 = c.fn->held_()[0]; const double n3_38639 = num(c.fn->held_()[1]); const double e_38641 = num(c.fn->held_()[2]); const Value h4_38636 = c.fn->held_()[3]; const Value o_38633 = c.fn->held_()[4]; const double w_38634 = num(c.fn->held_()[5]); const bool whole3_38638 = truthy(c.fn->held_()[6]);  Value u_38651 = c[0]; Value k_38652 = c[1]; 
return listed({({ Value t71958 = add(X_38631, u_38651); add(t71958, Value((equal(k_38652, Value(n3_38639)) ? (-e_38641) : (truthy(k_38652) ? (0.2 * (num(({ const Value t71957[] = {Value(94.0), k_38652}; call(h4_38636, undefined, t71957, uint32_t(2)); })) - 0.5)) : (e_38641 * 0.5))))); }), ({ Value t71959 = add(o_38633, Value(w_38634)); add(t71959, Value(f4469(k_38652, 1.0, whole3_38638, h4_38636, w_38634))); })});
}
// function 134967
Value w4478(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38557 = c.fn->held_()[0]; const Value R6_38558 = c.fn->held_()[1]; const Value EARTH3_38611 = c.fn->held_()[2]; const Value out10_38556 = c.fn->held_()[3];  Value i_38704 = c[0]; Value X_38705 = c[1]; Value h4_38706 = c[2]; 
for (Walk t72018(listed({listed({L5_38557, Value(1.0), Value(0.0)}), listed({R6_38558, Value((-1.0)), Value(1.0)})})); t72018.next();) { const Value t72019 = listOf(t72018.now()); Value e_38707 = element(t72019, 0.0); Value g_38708 = element(t72019, 1.0); Value j_38709 = element(t72019, 2.0);
{
double d0_38711 = (f4479(i_38704, j_38709) * num(g_38708)); double d1_38712 = (f4479(add(i_38704, Value(1.0)), j_38709) * num(g_38708));
(void)({ Value t72024 = listed({listed({X_38705, Value(({ Value t72020 = add(e_38707, Value(d0_38711)); (num(t72020) - (0.01 * num(g_38708))); }))}), listed({add(X_38705, Value(1.6)), Value(({ Value t72021 = add(e_38707, Value(d1_38712)); (num(t72021) - (0.01 * num(g_38708))); }))}), listed({add(X_38705, Value(1.6)), ({ Value t72022 = add(e_38707, Value(d1_38712)); add(t72022, Value((0.09 * num(g_38708)))); })}), listed({X_38705, ({ Value t72023 = add(e_38707, Value(d0_38711)); add(t72023, Value((0.07 * num(g_38708)))); })})}); f4466(t72024, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_38556); });
(void)({ Value t72027 = listed({listed({X_38705, Value((num(e_38707) - (0.1 * num(g_38708))))}), listed({add(X_38705, Value(1.6)), Value((num(e_38707) - (0.1 * num(g_38708))))}), listed({add(X_38705, Value(1.6)), add(e_38707, Value(d1_38712))}), listed({X_38705, add(e_38707, Value(d0_38711))})}); f4466(t72027, ({ const Value t72025[] = {EARTH3_38611, Value((less(({ const Value t72026[] = {j_38709}; call(h4_38706, undefined, t72026, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim10_4391, undefined, t72025, uint32_t(2)); }), 4.0, undefined, out10_38556); });
}
}
return undefined;
}
// g 135004
Value w4486(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38749 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_38750 = c.fn->held_()[1];  Value e_38755 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t72058 = array(4); t72058->push(i_38749->v); t72058->push(j_38750); t72058->push(Value(661.0)); spread(t72058, e_38755); const Value t72058r = call(G.hash_268, undefined, t72058->a, uint32_t(t72058->n)); keep(t72058); t72058r; })) - 0.5)));
}
// function 135070
Value w4493(const Call& c) { (void)c;   const Value out10_38556 = c.fn->held_()[0]; const Value L5_38557 = c.fn->held_()[1]; const Value R6_38558 = c.fn->held_()[2];  Value i_38803 = c[0]; Value X_38804 = c[1]; Value h4_38805 = c[2]; 
if (less(({ const Value t72116[] = {Value(0.0)}; call(h4_38805, undefined, t72116, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t72117 = out10_38556; ({ const Value t72118[] = {made(SHAPE(684), {listed({listed({X_38804, add(L5_38557, Value(0.5))}), listed({add(X_38804, Value(1.0)), Value((-2.0))}), listed({add(X_38804, Value(0.4)), R6_38558})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t72117, NM(2), SITE(44271), t72118, uint32_t(1)); }); });
}
return undefined;
}
// function 135155
Value w4505(const Call& c) { (void)c;   const Value t_38865 = c.fn->held_()[0];  Value v_38866 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_38866) - 1.0) * num(t_38865)))));
}
// join2 135241
Value f4520(double k_38965, Value N8_38940, Box* i_38957, Value n3_38960, Value X_38941) { 
Value m3_38966 = (((k_38965 > 0.0) && (k_38965 < (num(N8_38940) - 1.0))) ? (equal(Value(k_38965), i_38957->v) ? f4519(k_38965, (k_38965 + 1.0), X_38941) : f4519((k_38965 - 1.0), k_38965, X_38941)) : null);
if ((!truthy(m3_38966) || (({ double t72374 = ({ Value t72372 = element(m3_38966, 0.0); (num(t72372) * num(element(n3_38960, 0.0))); }); (t72374 + ({ Value t72373 = element(m3_38966, 1.0); (num(t72373) * num(element(n3_38960, 1.0))); })); }) < 0.3))) {
return n3_38960;
}
Value x_38967 = ({ Value t72375 = element(n3_38960, 0.0); add(t72375, element(m3_38966, 0.0)); }); Value z_38968 = ({ Value t72376 = element(n3_38960, 1.0); add(t72376, element(m3_38966, 1.0)); }); double q3_38969 = (2.0 / ({ double t72377 = (num(x_38967) * num(x_38967)); (t72377 + (num(z_38968) * num(z_38968))); }));
return listed({Value((num(x_38967) * q3_38969)), Value((num(z_38968) * q3_38969))});
}
// box11 138246
Value f4696(Value l_40159) { 
return ({ const Value t74535 = l_40159; ({ const Value t74536[] = {Value(function(w4697, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t74535, NM(132), SITE(46135), t74536, uint32_t(2)); }); });
}
// function 138388
Value w4722(const Call& c) { (void)c;     Value s2_40302 = c[0]; 
return get(s2_40302, NM(129), SITE(46340));
}
// function 139540
Value w4809(const Call& c) { (void)c;     Value f3_40878 = c[0]; Value i_40879 = c[1]; 
return ({ const Value t75765 = i_40879; set(f3_40878, NM(532), t75765, SITE(47166)); t75765; });
}
// height 139831
Value f4824(Value X_40960, Value H0_40955, Value w_40951, Value m3_40952) { Globals& G = *now_; 
Value u_40961 = f4823(X_40960, m3_40952);
return (less(u_40961, Value(0.0), 2) ? H0_40955 : ({ const Value t75943[] = {H0_40955, ({ const Value t75944 = w_40951; ({ const Value t75945[] = {X_40960}; invoke(t75944, NM(42), SITE(47305), t75945, uint32_t(1)); }); }), u_40961}; call(G.mix3_265, undefined, t75943, uint32_t(3)); }));
}
Value w4824(const Call& c) { (void)c; const Value H0_40955 = c.fn->held_()[0]; const Value w_40951 = c.fn->held_()[1]; const Value m3_40952 = c.fn->held_()[2]; return Value(f4824(c[0], H0_40955, w_40951, m3_40952)); }
// function 144216
Value w5034(const Call& c) { (void)c;     Value v_42289 = c[0]; Value i_42290 = c[1]; 
return (truthy(v_42289) ? i_42290 : Value((-1.0)));
}
// fore2 144893
bool f5156(double i2_42971, Value skin4_42839, Value kind3_42840, Value nor_42830, Value m3_42829, Value ring7_42826, Value E2_42555) { Globals& G = *now_; 
if (truthy(skin4_42839)) {
return equal(element(kind3_42840, i2_42971), Value(2.0));
}
Value a2_42972 = ({ Value t79575 = element(nor_42830, i2_42971); element(t79575, (num(m3_42829) - 1.0)); }); Value b_42973 = ({ Value t79576 = element(nor_42830, (i2_42971 + 1.0)); element(t79576, (num(m3_42829) - 1.0)); }); Value N8_42974 = ({ const Value t79577[] = {listed({Value(0.0), ({ Value t79578 = element(a2_42972, 1.0); add(t79578, element(b_42973, 1.0)); }), ({ Value t79579 = element(a2_42972, 2.0); add(t79579, element(b_42973, 2.0)); })})}; call(G.norm2_4766, undefined, t79577, uint32_t(1)); }); bool over25_42975 = ({ double t79584 = (num(({ Value t79582 = element(({ Value t79580 = element(ring7_42826, i2_42971); element(t79580, (num(m3_42829) - 1.0)); }), 1.0); add(t79582, element(({ Value t79581 = element(ring7_42826, (i2_42971 + 1.0)); element(t79581, (num(m3_42829) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t79584), add(({ const Value t79583 = get(E2_42555, NM(138), SITE(49396)); truthy(t79583) ? t79583 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_42974, 2.0), Value((over25_42975 ? 0.16 : 0.5)), 1) && (({ Value t79585 = element(N8_42974, 2.0); less(t79585, Value((num(element(N8_42974, 1.0)) * 0.9)), 1); }) || over25_42975));
}
// function 146208
Value w5291(const Call& c) { Globals& G = *now_; (void)c;     Value e_43715 = c[0]; 
return ({ const Value t80142 = G.SPECIAL_4800; ({ const Value t80143[] = {element(e_43715, 1.0)}; invoke(t80142, NM(84), SITE(49684), t80143, uint32_t(1)); }); });
}
// function 172157
Value w5584(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45851 = c.fn->held_()[0];  Value k_45857 = c[0]; 
return Value(({ Value t84458 = get(element(G.KITS_130, k_45857), NM(6), SITE(53052)); equal(t84458, get(c2_45851, NM(532), SITE(53053))); }));
}
// function 171899
Value w5638(const Call& c) { (void)c;     Value x_45995 = c[0]; 
return get(x_45995, NM(80), SITE(53410));
}
// cheese2 173260
Value f5683(Value s2_46139, Value x_46140, Value D11_46086) { 
Value r4_46141 = get(get(x_46140, NM(116), SITE(53732)), NM(90), SITE(53733));
(void)({ const double t85151 = 0.0; set(get(x_46140, NM(116), SITE(53734)), NM(2225), Value(t85151), SITE(53735)); t85151; });
if (equal(r4_46141, ({ 0.0; undefined; }))) {
(void)({ const Value t85152 = D11_46086; ({ const Value t85153[] = {s2_46139, TX(3253)}; invoke(t85152, NM(717), SITE(53736), t85153, uint32_t(2)); }); });
} else {
if (less(r4_46141, Value(0.0), 1)) {
{
(void)({ const Value t85154 = D11_46086; ({ const Value t85155[] = {s2_46139, TX(3254), TX(3255)}; invoke(t85154, NM(1152), SITE(53737), t85155, uint32_t(3)); }); });
(void)({ const Value t85156 = D11_46086; ({ const Value t85157[] = {s2_46139, TX(3256), TX(3062)}; invoke(t85156, NM(717), SITE(53738), t85157, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t85158 = D11_46086; ({ const Value t85159[] = {s2_46139, Value((-18.0)), TX(3051)}; invoke(t85158, NM(1085), SITE(53739), t85159, uint32_t(3)); }); });
(void)({ const Value t85160 = D11_46086; ({ const Value t85161[] = {s2_46139, TX(3257), TX(3031)}; invoke(t85160, NM(717), SITE(53740), t85161, uint32_t(3)); }); });
}
}
}
return undefined;
}
// you 174023
Value f5783(Value k_46498, Value s2_46486, Value out10_46494) { 
if (!truthy(element(get(s2_46486, NM(38), SITE(54607)), k_46498))) {
(void)({ const Value t86063 = out10_46494; ({ const Value t86064[] = {k_46498}; invoke(t86063, NM(2), SITE(54608), t86064, uint32_t(1)); }); });
}
return undefined;
}
// grudgeOffers 174462
Value f5847(Value s2_46704) { Globals& G = *now_; 
Value car3_46705 = element(({ const Value t86769 = ({ const Value t86767 = get(s2_46704, NM(1516), SITE(55194)); ({ const Value t86768[] = {Value(function(w5848, "", 1, {s2_46704}, 2))}; invoke(t86767, NM(70), SITE(55195), t86768, uint32_t(1)); }); }); ({ const Value t86770[] = {Value(function(w5849, "", 2, {}, 2))}; invoke(t86769, NM(78), SITE(55196), t86770, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_46705)) {
return Value(array());
}
Value now5_46706 = ({ const Value t86771[] = {s2_46704}; call(G.stamp2_5870, undefined, t86771, uint32_t(1)); }); Value out10_46707 = Value(array());
for (Walk t86772(({ const Value t86773[] = {s2_46704, ({ const Value t86774 = global(NM(50), SITE(55197)); ({ const Value t86775[] = {G.RIVALS_5820}; invoke(t86774, NM(112), SITE(55198), t86775, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t86773, uint32_t(2)); })); t86772.next();) { Value id_46711 = t86772.now();
{
Value r4_46712 = element(G.RIVALS_5820, id_46711); Value m3_46713 = element(get(s2_46704, NM(2181), SITE(55199)), id_46711);
if ((((less(lengthOf(out10_46707, SITE(55200)), Value(2.0), 3) || less(get(m3_46713, NM(143), SITE(55201)), now5_46706, 1)) || less(get(m3_46713, NM(2248), SITE(55202)), Value(50.0), 0)) || less(get(m3_46713, NM(2299), SITE(55203)), now5_46706, 1))) {
continue;
}
double theirs2_46714 = ({ Value t86777 = element(get(({ Value t86776 = G.T5_5772; element(t86776, get(r4_46712, NM(532), SITE(55204))); }), NM(2022), SITE(55205)), 0.0); (num(t86777) * num(get(r4_46712, NM(442), SITE(55206)))); }); double mine7_46715 = f5781(car3_46705, Value(0.0), undefined); double gap3_46716 = (theirs2_46714 - mine7_46715);
if (((std::fabs(gap3_46716) > 1.6) && ({ Value t86778 = get(r4_46712, NM(532), SITE(55207)); !equal(t86778, get(car3_46705, NM(532), SITE(55208))); }))) {
continue;
}
if (!truthy(({ const Value t86779[] = {s2_46704, Value(({ double t86782 = ({ double t86780 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_46713, NM(2297), SITE(55209)))))); (t86780 + (num(get(s2_46704, NM(91), SITE(55210))) / 500.0)); }); (t86782 + (((num(now5_46706) - num(({ const Value t86781 = get(get(s2_46704, NM(2158), SITE(55211)), NM(446), SITE(55212)); truthy(t86781) ? t86781 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_5763, undefined, t86779, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t86783 = out10_46707; ({ const Value t86784[] = {f5846(s2_46704, id_46711, car3_46705)}; invoke(t86783, NM(2), SITE(55213), t86784, uint32_t(1)); }); });
}
}
return out10_46707;
}
// function 178307
Value w6110(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47641 = c[0]; 
return ({ const Value t89951[] = {p3_47641, Value(0.14), TX(4224)}; call(G.spanner_2463, undefined, t89951, uint32_t(3)); });
}
// outBelow 178681
Value f6145(Value c2_47763, Value what_47764, Value ACTS3_47765) { Globals& G = *now_; 
const Value t90171 = c2_47763; needObject(t90171); Value G23_47766 = get(t90171, NM(678), SITE(58235)); Value i1_47767 = ({ const Value t90172 = get(c2_47763, NM(2432), SITE(58236)); !t90172.none() ? t90172 : get(G23_47766, NM(532), SITE(58237)); }); Value i2_47768 = ({ const Value t90173 = get(c2_47763, NM(2433), SITE(58238)); !t90173.none() ? t90173 : get(G23_47766, NM(532), SITE(58239)); }); bool swap4_47769 = equal(what_47764, TX(3020)); double H7_47770 = ({ Value t90176 = element(({ const Value t90174[] = {i1_47767}; call(G.engineSize_2449, undefined, t90174, uint32_t(1)); }), 1.0); Jmax(num(t90176), num((swap4_47769 ? element(({ const Value t90175[] = {i2_47768}; call(G.engineSize_2449, undefined, t90175, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_47771 = ({ const Value t90177[] = {G23_47766, Value(H7_47770)}; call(G.highFor_6098, undefined, t90177, uint32_t(2)); }); Value X_47772 = get(G23_47766, NM(2149), SITE(58240)); Value y02_47773 = add(up6_47771, Value(0.2)); double y12_47774 = 0.18; double end2_47775 = (num(get(G23_47766, NM(394), SITE(58241))) - 0.62); double mx_47776 = ((num(get(G23_47766, NM(394), SITE(58242))) - 0.62) - 0.86); Value a2_47777 = (swap4_47769 ? ({ const Value t90178 = ACTS3_47765; ({ const Value t90179[] = {({ Obj* t90180 = object(2); copyInto(t90180, c2_47763); t90180->put(NM(425), TX(3155)); Value{t90180}; })}; invoke(t90178, NM(1997), SITE(58243), t90179, uint32_t(1)); }); }) : null); double T1_47778 = (swap4_47769 ? 3.75 : 9.0);
Value at19_47779 = Value(function(w6146, "at19", 1, {Value(T1_47778), y02_47773, Value(y12_47774), Value(swap4_47769), X_47772, Value(end2_47775), c2_47763, Value(mx_47776), up6_47771, i1_47767, i2_47768}, 2));
if (!swap4_47769) {
return made(SHAPE(1009), {TX(1567), listed({add(get(G23_47766, NM(394), SITE(58244)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t90181 = get(c2_47763, NM(1481), SITE(58245)); truthy(t90181) ? t90181 : get(c2_47763, NM(425), SITE(58246)); }), TX(1567)})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.96), TX(4243), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(4249), Value(0.0), Value(0.5), Value(4.4)})}), at19_47779});
}
return ({ Obj* t90182 = object(6); copyInto(t90182, a2_47777); t90182->put(NM(2427), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t90182->put(NM(210), ({ const Value t90183 = get(a2_47777, NM(210), SITE(58247)); ({ const Value t90184[] = {Value(function(w6150, "", 1, {c2_47763}, 2))}; invoke(t90183, NM(16), SITE(58248), t90184, uint32_t(1)); }); })); t90182->put(NM(545), Value(function(w6151, "view", 1, {G23_47766, a2_47777}, 2))); t90182->put(NM(2425), ({ const Value t90185 = get(a2_47777, NM(2425), SITE(58249)); ({ const Value t90186[] = {Value(function(w6152, "", 1, {}, 2))}; invoke(t90185, NM(70), SITE(58250), t90186, uint32_t(1)); }); })); t90182->put(NM(81), Value(function(w6153, "at", 1, {at19_47779, a2_47777, c2_47763, Value(T1_47778), y02_47773, Value(y12_47774), Value(swap4_47769), X_47772, Value(end2_47775), Value(mx_47776), up6_47771, i1_47767, i2_47768}, 2))); Value{t90182}; });
}
// function 178944
Value w6158(const Call& c) { (void)c;   const Value w_47824 = c.fn->held_()[0]; const Value k_47821 = c.fn->held_()[1];  Value p2_47841 = c[0]; 
return ({ const Value t90351 = p2_47841; ({ const Value t90352[] = {Value(0.0), Value(0.0), Value((num(w_47824) / num(k_47821))), Value(0.14), TX(4278)}; invoke(t90351, NM(61), SITE(58335), t90352, uint32_t(5)); }); });
}
// function 180020
Value w6261(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0];  Value p2_48193 = c[0]; 
(void)({ const Value t91299 = p2_48193; ({ const Value t91300[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t91299, NM(239), SITE(58828), t91300, uint32_t(3)); }); });
for (Walk t91301(listed({Value(0.12), Value(0.66)})); t91301.next();) { Value a2_48194 = t91301.now();
(void)({ const Value t91302 = p2_48193; ({ const Value t91303[] = {a2_48194, Value(0.06), Value(0.055), TX(661)}; invoke(t91302, NM(171), SITE(58829), t91303, uint32_t(4)); }); });
}
(void)({ const Value t91304 = p2_48193; ({ const Value t91305[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t91306[] = {TX(1903)}; call(dim15_48107, undefined, t91306, uint32_t(1)); }), Value(0.02)}; invoke(t91304, NM(117), SITE(58830), t91305, uint32_t(3)); }); });
(void)({ const Value t91307 = p2_48193; ({ const Value t91308[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t91309[] = {TX(1903)}; call(dim15_48107, undefined, t91309, uint32_t(1)); }), Value(0.02)}; invoke(t91307, NM(117), SITE(58831), t91308, uint32_t(3)); }); });
(void)({ const Value t91310 = p2_48193; ({ const Value t91311[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t91312[] = {TX(1903)}; call(dim15_48107, undefined, t91312, uint32_t(1)); }), Value(0.016)}; invoke(t91310, NM(124), SITE(58832), t91311, uint32_t(4)); }); });
{ double n3_48195 = 1.0;
for (; (n3_48195 < 7.0); (n3_48195 = (n3_48195 + 1.0))) {
(void)({ const Value t91314 = p2_48193; ({ const Value t91315[] = {listed({listed({Value((0.04 + (n3_48195 * 0.1))), Value((0.91 - (n3_48195 * 0.017)))}), listed({Value((0.12 + (n3_48195 * 0.075))), Value(0.48)})}), ({ const Value t91316[] = {TX(1903)}; call(dim15_48107, undefined, t91316, uint32_t(1)); }), Value(0.007)}; invoke(t91314, NM(117), SITE(58833), t91315, uint32_t(3)); }); });
} }
(void)({ const Value t91317 = p2_48193; ({ const Value t91318[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t91319[] = {TX(4378)}; call(dim15_48107, undefined, t91319, uint32_t(1)); }), Value(0.026)}; invoke(t91317, NM(117), SITE(58834), t91318, uint32_t(3)); }); });
(void)({ const Value t91320 = p2_48193; ({ const Value t91321[] = {Value(0.3), Value(0.5), Value(function(w6262, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t91320, NM(638), SITE(58835), t91321, uint32_t(5)); }); });
return undefined;
}
// function 181879
Value w6373(const Call& c) { (void)c;   const Value X_48502 = c.fn->held_()[0];  Value p_48509 = c[0]; 
return ({ const Value t92406 = p_48509; ({ const Value t92407[] = {X_48502, Value(0.12), Value(function(w6374, "", 1, {}, 2))}; invoke(t92406, NM(638), SITE(59388), t92407, uint32_t(3)); }); });
}
// function 181898
Value w6384(const Call& c) { (void)c;     Value p2_48527 = c[0]; 
(void)({ const Value t92480 = p2_48527; ({ const Value t92481[] = {TX(4675), TX(4666)}; invoke(t92480, NM(473), SITE(59418), t92481, uint32_t(2)); }); });
return undefined;
}
// view 182303
Value w6502(const Call& c) { (void)c;   const Value P15_48876 = c.fn->held_()[0];  Value t_48885 = c[0]; 
return (less(t_48885, Value(6.8), 0) ? listed({Value((num(get(P15_48876, NM(186), SITE(59859))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_48876, NM(186), SITE(59860))) - 0.1)), Value(1.25), Value(1.42)}));
}
// view 182332
Value w6512(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48913 = truthy(c.fn->held_()[0]); const Value X_48914 = c.fn->held_()[1];  Value t_48916 = c[0]; 
return (truthy(({ const bool t93122 = v_48913; !t93122 ? Value(t93122) : ({ const Value t93121[] = {t_48916, Value(4.2), Value(7.6)}; call(G.on7_6243, undefined, t93121, uint32_t(3)); }); })) ? listed({add(X_48914, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_48914, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 182632
Value w6556(const Call& c) { Globals& G = *now_; (void)c;     Value n4_49137 = c[0]; 
return listed({Value((0.02 + (num(n4_49137) * G.NUT_6302))), TX(4803)});
}
// bottle 182840
Value f6617(Value c2_49338) { Globals& G = *now_; 
const Value t93922 = c2_49338; needObject(t93922); Value G23_49339 = get(t93922, NM(678), SITE(60358)); Value x02_49340 = add(element(get(G23_49339, NM(1083), SITE(60359)), 0.0), Value(0.12)); double sx_49341 = ({ Value t93923 = add(element(get(G23_49339, NM(1083), SITE(60360)), 0.0), Value(0.78)); Jmin(num(t93923), (num(element(get(G23_49339, NM(1083), SITE(60361)), 1.0)) - 0.28)); }); Value y_49342 = add(get(G23_49339, NM(813), SITE(60362)), Value(0.1));
return made(SHAPE(1005), {TX(4818), listed({Value(sx_49341), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_49338, NM(425), SITE(60363)), TX(4818)})}), ({ Arr* t93924 = array(4); t93924->push(listed({Value(0.06), TX(1584)})); t93924->push(listed({Value(1.36), TX(4247), Value((-7.0))})); spread(t93924, ({ const Value t93925[] = {({ const Value t93926[] = {Value(1.62), Value(3.2)}; call(G.backs2_6078, undefined, t93926, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93925, uint32_t(2)); })); t93924->push(listed({Value(3.83), TX(1523)})); Value{t93924}; }), Value(function(w6618, "at", 1, {x02_49340, Value(sx_49341), y_49342, c2_49338}, 0))});
}
// r4 192726
Value f6809(Value e_50161, Box* m3_50171) { Globals& G = *now_; 
return ({ const Value t95544[] = {get(e_50161, NM(516), SITE(61551)), Value(977.0), (m3_50171->v = Value((num(m3_50171->v) + 1.0)))}; call(G.hash_268, undefined, t95544, uint32_t(3)); });
}
Value w6809(const Call& c) { (void)c; const Value e_50161 = c.fn->held_()[0]; Box* m3_50171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f6809(e_50161, m3_50171)); }
// sets 194750
Value f6833() { Globals& G = *now_; 
(void)({ Value t95738 = G.strip5_6802; ({ const Value t95737 = get(get(G.S43_6810, NM(2548), SITE(61782)), NM(1583), SITE(61783)); set(t95738, NM(1583), t95737, SITE(61784)); t95737; }); });
Value mic_50232 = (truthy(({ const bool t95744 = G.afoot_6822; t95744 ? Value(t95744) : ({ const bool t95743 = equal(get(G.S43_6810, NM(972), SITE(61786)), Value(2.0)); !t95743 ? Value(t95743) : ({ Value t95740; t95740 = ({ const Value t95742 = ({ Value t95741 = G.ART2_708; element(t95741, get(G.S43_6810, NM(532), SITE(61787))); }); if (t95742.none()) goto L95739; get(t95742, NM(378), SITE(61788)); }); L95739: t95740; }); }); })) ? Value(0.0) : get(G.S43_6810, NM(972), SITE(61785)));
(void)({ const Value t95745 = G.voice2_6348; ({ const Value t95746[] = {made(SHAPE(1213), {get(get(G.S43_6810, NM(845), SITE(61789)), NM(606), SITE(61790)), Value((num(get(G.S43_6810, NM(2551), SITE(61791))) / 0.9))})}; invoke(t95745, NM(76), SITE(61792), t95746, uint32_t(1)); }); });
(void)({ const Value t95747 = G.tale2_6782; ({ const Value t95748[] = {made(SHAPE(1213), {get(get(G.S43_6810, NM(845), SITE(61793)), NM(606), SITE(61794)), Value((num(get(G.S43_6810, NM(2551), SITE(61795))) / 0.9))})}; invoke(t95747, NM(76), SITE(61796), t95748, uint32_t(1)); }); });
(void)({ const Value t95749 = G.station4_6794; ({ const Value t95750[] = {made(SHAPE(1214), {get(get(G.S43_6810, NM(845), SITE(61797)), NM(2552), SITE(61798)), get(get(G.S43_6810, NM(845), SITE(61799)), NM(515), SITE(61800)), Value((num(get(G.S43_6810, NM(2551), SITE(61801))) / 0.9)), mic_50232})}; invoke(t95749, NM(76), SITE(61802), t95750, uint32_t(1)); }); });
(void)({ const Value t95751 = G.radio2_6795; ({ const Value t95752[] = {made(SHAPE(1215), {get(get(G.S43_6810, NM(845), SITE(61803)), NM(2553), SITE(61804)), Value((num(get(G.S43_6810, NM(2551), SITE(61805))) / 0.9)), (truthy(({ const bool t95757 = equal(mic_50232, Value(2.0)); !t95757 ? Value(t95757) : ({ Value t95754; t95754 = ({ const Value t95756 = ({ Value t95755 = G.ART2_708; element(t95755, get(G.S43_6810, NM(532), SITE(61806))); }); if (t95756.none()) goto L95753; get(t95756, NM(137), SITE(61807)); }); L95753: t95754; }); })) ? Value(3.0) : mic_50232)})}; invoke(t95751, NM(76), SITE(61808), t95752, uint32_t(1)); }); });
(void)({ const Value t95758 = G.stand8_6793; ({ const Value t95759[] = {made(SHAPE(1216), {Value((({ Value t95760 = get(get(G.S43_6810, NM(845), SITE(61809)), NM(1838), SITE(61810)); (num(t95760) * num(get(G.S43_6810, NM(2551), SITE(61811)))); }) / 0.9)), get(get(G.S43_6810, NM(2515), SITE(61812)), NM(1838), SITE(61813)), mic_50232})}; invoke(t95758, NM(76), SITE(61814), t95759, uint32_t(1)); }); });
(void)({ Value t95762 = G.pa_6792; ({ const bool t95761 = equal(get(get(G.S43_6810, NM(845), SITE(61815)), NM(2554), SITE(61816)), Value(0.0)); set(t95762, NM(442), Value(t95761), SITE(61817)); t95761; }); });
(void)({ const Value t95772 = ({ Arr* t95763 = array(25); spread(t95763, ({ const Value t95764[] = {call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.toSim_4815, undefined, t95764, uint32_t(1)); })); spread(t95763, (truthy(({ const bool t95765 = equal(get(G.S43_6810, NM(1230), SITE(61818)), TX(3063)); !t95765 ? Value(t95765) : get(G.S43_6810, NM(677), SITE(61819)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t95763->push(listed({Value(39.0), get(G.S43_6810, NM(1895), SITE(61820))})); t95763->push(listed({Value(26.0), get(get(G.S43_6810, NM(845), SITE(61821)), NM(459), SITE(61822))})); t95763->push(listed({Value(27.0), get(get(G.S43_6810, NM(845), SITE(61823)), NM(2555), SITE(61824))})); t95763->push(listed({Value(15.0), get(get(G.S43_6810, NM(845), SITE(61825)), NM(1914), SITE(61826))})); t95763->push(listed({Value(18.0), get(get(G.S43_6810, NM(845), SITE(61827)), NM(1845), SITE(61828))})); t95763->push(listed({Value(25.0), Value(((equal(get(G.S43_6810, NM(1230), SITE(61831)), TX(2387)) || G.airless_6823) ? 0.0 : ({ Value t95766 = get(get(G.S43_6810, NM(845), SITE(61829)), NM(505), SITE(61830)); (num(t95766) * num(G.thin3_6824)); })))})); t95763->push(listed({Value(45.0), (equal(get(G.S43_6810, NM(1230), SITE(61834)), TX(2387)) ? Value(0.0) : get(get(G.S43_6810, NM(845), SITE(61832)), NM(670), SITE(61833)))})); t95763->push(listed({Value(84.0), Value(equal(get(G.S43_6810, NM(1230), SITE(61835)), TX(2387)))})); t95763->push(listed({Value(85.0), get(get(G.S43_6810, NM(845), SITE(61836)), NM(670), SITE(61837))})); t95763->push(listed({Value(80.0), get(get(G.S43_6810, NM(845), SITE(61838)), NM(38), SITE(61839))})); t95763->push(listed({Value(81.0), get(get(G.S43_6810, NM(845), SITE(61840)), NM(38), SITE(61841))})); t95763->push(listed({Value(82.0), get(get(G.S43_6810, NM(845), SITE(61842)), NM(1028), SITE(61843))})); t95763->push(listed({Value(98.0), (equal(get(G.S43_6810, NM(1230), SITE(61846)), TX(2387)) ? Value(0.0) : get(get(G.S43_6810, NM(845), SITE(61844)), NM(515), SITE(61845)))})); t95763->push(listed({Value(79.0), Value((G.airless_6823 ? 0.0 : ({ Value t95767 = get(get(G.S43_6810, NM(845), SITE(61847)), NM(674), SITE(61848)); (num(t95767) * num(G.thin3_6824)); })))})); t95763->push(listed({Value(87.0), Value(G.aside6_6821)})); t95763->push(listed({Value(78.0), get(get(G.S43_6810, NM(845), SITE(61849)), NM(1799), SITE(61850))})); t95763->push(listed({Value(21.0), (truthy(({ const Value t95769 = ({ const Value t95768 = call(G.racing_6835, undefined, nullptr, uint32_t(0)); !truthy(t95768) ? t95768 : get(get(G.S43_6810, NM(2515), SITE(61853)), NM(1838), SITE(61854)); }); !truthy(t95769) ? t95769 : Value(!truthy(get(G.stand8_6793, NM(2113), SITE(61855)))); })) ? get(get(G.S43_6810, NM(845), SITE(61851)), NM(1838), SITE(61852)) : Value(0.0))})); t95763->push(listed({Value(22.0), (truthy(call(G.racing_6835, undefined, nullptr, uint32_t(0))) ? get(get(G.S43_6810, NM(845), SITE(61856)), NM(2554), SITE(61857)) : Value(0.0))})); t95763->push(listed({Value(4.0), (truthy(({ const bool t95770 = G.afoot_6822; t95770 ? Value(t95770) : get(G.host4_6791, NM(1402), SITE(61859)); })) ? Value(0.0) : get(G.S43_6810, NM(972), SITE(61858)))})); t95763->push(listed({Value(5.0), get(G.S43_6810, NM(2551), SITE(61860))})); t95763->push(listed({Value(2.0), Value((truthy(get(G.S43_6810, NM(2545), SITE(61861))) ? 1.0 : 0.0))})); t95763->push(listed({Value(12.0), get(get(get(G.S43_6810, NM(1146), SITE(61862)), NM(2359), SITE(61863)), NM(2304), SITE(61864))})); t95763->push(listed({Value(159.0), Value(num(({ const Value t95771[] = {get(G.S43_6810, NM(532), SITE(61865)), get(get(G.S43_6810, NM(1146), SITE(61866)), NM(2359), SITE(61867))}; call(G.freed_5142, undefined, t95771, uint32_t(2)); })))})); Value{t95763}; }); ({ const Value t95773[] = {Value(function(w6834, "", 1, {}, 2))}; invoke(t95772, NM(21), SITE(61868), t95773, uint32_t(1)); }); });
return undefined;
}
Value w6833(const Call& c) { (void)c;  return Value(f6833()); }
// function 197394
Value w6889(const Call& c) { (void)c;   const Value course2_50404 = c.fn->held_()[0];  Value q2_50411 = c[0]; 
return Value(equal(get(q2_50411, NM(80), SITE(62805)), course2_50404));
}
// function 116
Value w6967(const Call& c) { (void)c;   const double a2_50629 = num(c.fn->held_()[0]); const double b_50630 = num(c.fn->held_()[1]); const Value n3_50628 = c.fn->held_()[2];  Value __50631 = c[0]; Value i_50632 = c[1]; 
return Value((a2_50629 + ({ double t98062 = ((b_50630 - a2_50629) * num(i_50632)); (t98062 / (num(n3_50628) - 1.0)); })));
}
// constructor 481
Value w6997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t98417 = c[0]; if (t98417.undef()) t98417 = Value(0.7); Value hz_50716 = t98417; Value t98418 = c[1]; if (t98418.undef()) t98418 = Value(6.0); Value follow3_50717 = t98418; Value t98419 = c[2]; if (t98419.undef()) t98419 = Value(60.0); Value every2_50718 = t98419; 
(void)({ const Value t98420 = hz_50716; set(self, NM(2706), t98420, SITE(64722)); t98420; });
(void)({ const Value t98421 = follow3_50717; set(self, NM(2707), t98421, SITE(64723)); t98421; });
(void)({ const Value t98422 = every2_50718; set(self, NM(529), t98422, SITE(64724)); t98422; });
(void)({ const Value t98423 = Value(object()); set(self, NM(302), t98423, SITE(64725)); t98423; });
return self;
}
// flank 907
Value w7068(const Call& c) { Globals& G = *now_; (void)c;     Value w_50990 = c[0]; 
return (truthy(get(G.HUD_71, NM(474), SITE(65182))) ? Value(0.0) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? call(G.slim_77, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_67, NM(2579), SITE(65181))) ? ({ const Value t98975[] = {Value((num(w_50990) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t98975, uint32_t(3)); }) : (truthy(({ const Value t98977 = get(G.low_68, NM(2579), SITE(65180)); !truthy(t98977) ? t98977 : call(G.there_69, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t98976[] = {Value((num(w_50990) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98976, uint32_t(3)); }) : Value(0.0)))));
}
// constructor 938
Value w7075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51006 = c[0]; 
(void)({ const Value t99006 = ({ const Value t99005[] = {el2_51006}; construct(G.Surface_53, t99005, uint32_t(1)); }); set(self, NM(103), t99006, SITE(65216)); t99006; });
(void)({ const Value t99007 = null; set(self, NM(2537), t99007, SITE(65217)); t99007; });
(void)({ const Value t99008 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1005), t99008, SITE(65218)); t99008; });
return self;
}
// lines 1158
Value w7117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51182 = c[0]; Value t_51183 = c[1]; 
Value B14_51184 = get(self, NM(417), SITE(65591)); double up6_51185 = (truthy(({ const Value t99379 = ({ const bool t99378 = !truthy(B14_51184); !t99378 ? Value(t99378) : get(G.EYE_113, NM(654), SITE(65592)); }); !truthy(t99379) ? t99379 : get(G.low_68, NM(2579), SITE(65593)); })) ? 37.0 : 0.0); Value w_51186 = get(get(self, NM(103), SITE(65594)), NM(4), SITE(65595)); double h4_51187 = (num(get(get(self, NM(103), SITE(65596)), NM(140), SITE(65597))) - up6_51185); Value one11_51188 = ({ const Value t99381 = ({ const bool t99380 = !!truthy(B14_51184); !t99380 ? Value(t99380) : get(G.low_68, NM(2579), SITE(65598)); }); !truthy(t99381) ? t99381 : Value(less(w_51186, Value(300.0), 1)); }); Value bars7_51189 = ({ const Value t99389 = ({ const Value t99386 = ({ const bool t99385 = !!truthy(({ Value t99383; t99383 = ({ const Value t99384 = B14_51184; if (t99384.none()) goto L99382; get(t99384, NM(1146), SITE(65599)); }); L99382: t99383; })); !t99385 ? Value(t99385) : get(G.low_68, NM(2579), SITE(65600)); }); !truthy(t99386) ? t99386 : Value(less(global(NM(9), SITE(65601)), Value(700.0), 0)); }); !truthy(t99389) ? t99389 : ({ const Value t99387 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t99388[] = {get(get(self, NM(1146), SITE(65602)), NM(532), SITE(65603))}; invoke(t99387, NM(443), SITE(65604), t99388, uint32_t(1)); }); }); }); double cols3_51190 = (truthy(bars7_51189) ? (truthy(one11_51188) ? 4.0 : 2.0) : (truthy(one11_51188) ? 6.0 : (truthy(B14_51184) ? 3.0 : 4.0))); Value wB_51191 = (truthy(bars7_51189) ? Value(Jmin(num(w_51186), ({ double t99391 = (truthy(one11_51188) ? 236.0 : 234.0); (t99391 - Jround(num(get(({ const Value t99390 = get(get(self, NM(103), SITE(65605)), NM(547), SITE(65606)); invoke(t99390, NM(11), SITE(65607), nullptr, uint32_t(0)); }), NM(12), SITE(65608))))); }))) : w_51186); Value desk_51192 = ({ const Value t99392 = B14_51184; truthy(t99392) ? t99392 : Value(!truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))); }); Value two11_51193 = (truthy(B14_51184) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); Value tall2_51194 = ({ const bool t99393 = (!truthy(desk_51192) && !truthy(get(G.EYE_113, NM(654), SITE(65609)))); !t99393 ? Value(t99393) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); const Value t99396 = listOf((truthy(desk_51192) ? listed({Value(((num(wB_51191) - ((truthy(({ const Value t99394 = one11_51188; truthy(t99394) ? t99394 : bars7_51189; })) ? 11.0 : 14.0) * (cols3_51190 - 1.0))) / cols3_51190)), Value(1.0)}) : (truthy(two11_51193) ? listed({Value(G.COL_107), Value(G.COL_107)}) : ({ const Value t99395[] = {w_51186}; call(G.flanks_110, undefined, t99395, uint32_t(1)); })))); Value fw_51195 = element(t99396, 0.0); Value second4_51196 = element(t99396, 1.0); Value cw_51197 = fw_51195;
if (truthy(({ const double t99397 = up6_51185; !truthy(t99397) ? Value(t99397) : Value(!truthy(get(G.HUD_71, NM(2467), SITE(65610)))); }))) {
{
double l_51213 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (num(w_51186) - ({ Value t99399 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99399), ({ double t99398 = (num(global(NM(9), SITE(65611))) * 0.335); (t99398 - ((num(global(NM(9), SITE(65612))) - num(w_51186)) / 2.0)); })); })) : 0.0); double q2_51214 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_51215 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (((up6_51185 + h4_51187) - 93.5) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t99400 = x_51182; invoke(t99400, NM(35), SITE(65613), nullptr, uint32_t(0)); });
(void)({ const Value t99401 = TX(2073); set(x_51182, NM(37), t99401, SITE(65614)); t99401; });
(void)({ const double t99402 = (4.0 * num(get(get(self, NM(103), SITE(65615)), NM(473), SITE(65616)))); set(x_51182, NM(25), Value(t99402), SITE(65617)); t99402; });
if (less(get(t_51183, NM(2001), SITE(65618)), Value(99.5), 0)) {
(void)({ const Value t99403 = self; ({ const Value t99404[] = {x_51182, TX(5453), Value(l_51213), Value(y_51215), Value(q2_51214), get(t_51183, NM(2001), SITE(65619))}; invoke(t99403, NM(785), SITE(65620), t99404, uint32_t(6)); }); });
}
if (less(get(t_51183, NM(2008), SITE(65621)), Value(99.5), 0)) {
(void)({ const Value t99405 = self; ({ const Value t99406[] = {x_51182, TX(5454), Value(((l_51213 + q2_51214) + 8.0)), Value(y_51215), Value(q2_51214), get(t_51183, NM(2008), SITE(65622))}; invoke(t99405, NM(785), SITE(65623), t99406, uint32_t(6)); }); });
}
(void)({ const Value t99407 = x_51182; invoke(t99407, NM(40), SITE(65624), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_51197)) {
return undefined;
}
Value front7_51198 = ({ const Value t99408 = get(get(global(NM(5), SITE(65625)), NM(6), SITE(65626)), NM(18), SITE(65627)); ({ const Value t99409[] = {TX(2904)}; invoke(t99408, NM(2097), SITE(65628), t99409, uint32_t(1)); }); }); double B_2_51199 = (truthy(front7_51198) ? 33.0 : 31.0);
if (truthy(({ const Value t99410 = two11_51193; !truthy(t99410) ? t99410 : front7_51198; }))) {
{
double q2_51216 = ((num(cw_51197) - 8.0) / 2.0); double y_51217 = (((h4_51187 - 17.0) - (B_2_51199 * 4.0)) - 6.0);
(void)({ const Value t99411 = x_51182; invoke(t99411, NM(35), SITE(65629), nullptr, uint32_t(0)); });
(void)({ const Value t99412 = TX(2073); set(x_51182, NM(37), t99412, SITE(65630)); t99412; });
(void)({ const double t99413 = (4.0 * num(get(get(self, NM(103), SITE(65631)), NM(473), SITE(65632)))); set(x_51182, NM(25), Value(t99413), SITE(65633)); t99413; });
if (less(get(t_51183, NM(2001), SITE(65634)), Value(99.5), 0)) {
(void)({ const Value t99414 = self; ({ const Value t99415[] = {x_51182, TX(5453), Value(0.0), Value(y_51217), Value(q2_51216), get(t_51183, NM(2001), SITE(65635))}; invoke(t99414, NM(785), SITE(65636), t99415, uint32_t(6)); }); });
}
if (less(get(t_51183, NM(2008), SITE(65637)), Value(99.5), 0)) {
(void)({ const Value t99416 = self; ({ const Value t99417[] = {x_51182, TX(5454), Value((q2_51216 + 8.0)), Value(y_51217), Value(q2_51216), get(t_51183, NM(2008), SITE(65638))}; invoke(t99416, NM(785), SITE(65639), t99417, uint32_t(6)); }); });
}
(void)({ const Value t99418 = x_51182; invoke(t99418, NM(40), SITE(65640), nullptr, uint32_t(0)); });
}
}
double rows6_51200 = (truthy(one11_51188) ? 1.0 : (truthy(desk_51192) ? 2.0 : (truthy(({ const Value t99419 = two11_51193; truthy(t99419) ? t99419 : tall2_51194; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_51187 / 36.0))))))); double n0_51201 = (truthy(desk_51192) ? (cols3_51190 * rows6_51200) : (truthy(({ const Value t99420 = two11_51193; truthy(t99420) ? t99420 : second4_51196; })) ? (rows6_51200 * 2.0) : rows6_51200)); Value all6_51202 = (truthy(bars7_51189) ? ({ const Value t99421 = get(self, NM(2713), SITE(65641)); ({ const Value t99422[] = {Value(function(w7118, "", 1, {}, 2))}; invoke(t99421, NM(70), SITE(65642), t99422, uint32_t(1)); }); }) : ({ const Value t99423 = self; ({ const Value t99424[] = {Value(n0_51201), Value(!!truthy(B14_51184))}; invoke(t99423, NM(446), SITE(65643), t99424, uint32_t(2)); }); })); double n3_51203 = Jmin(n0_51201, num(lengthOf(all6_51202, SITE(65644)))); double L5_51204 = (truthy(second4_51196) ? std::ceil((n3_51203 / 2.0)) : n3_51203); double side8_51205 = (num(({ const Value t99425 = two11_51193; truthy(t99425) ? t99425 : w_51186; })) - num(cw_51197)); Value squat_51206 = ({ const bool t99427 = ((!truthy(B14_51184) && !truthy(desk_51192)) && !truthy(get(G.EYE_113, NM(654), SITE(65645)))); !t99427 ? Value(t99427) : ({ const bool t99426 = (rows6_51200 < 4.0); t99426 ? Value(t99426) : tall2_51194; }); }); double ch2_51207 = (truthy(two11_51193) ? B_2_51199 : (truthy(squat_51206) ? (truthy(tall2_51194) ? Jmin((truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_51187 / 4.0)) : ((h4_51187 + 16.0) / 4.0)) : ({ double t99430 = (truthy(B14_51184) ? (truthy(({ const Value t99428 = one11_51188; truthy(t99428) ? t99428 : Value(!truthy(get(G.low_68, NM(2579), SITE(65646)))); })) ? 54.0 : 46.0) : (truthy(desk_51192) ? 47.0 : (truthy(({ const double t99429 = up6_51185; !truthy(t99429) ? Value(t99429) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 30.6 : 32.5) : 39.0))); Jmin(t99430, ((h4_51187 - (truthy(one11_51188) ? 52.0 : (truthy(B14_51184) ? (truthy(get(G.low_68, NM(2579), SITE(65647))) ? 42.0 : 26.0) : 2.0))) / rows6_51200)); }))); Value fz_51208 = (truthy(one11_51188) ? Value(15.5) : (truthy(desk_51192) ? ({ const Value t99431[] = {Value((num(cw_51197) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t99431, uint32_t(3)); }) : Value(15.5))); double far8_51209 = (truthy(({ const Value t99435 = ({ const bool t99434 = !truthy(desk_51192); !t99434 ? Value(t99434) : get(G.EYE_113, NM(654), SITE(65650)); }); !truthy(t99435) ? t99435 : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (num(w_51186) - ({ Value t99433 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99433), ({ double t99432 = (num(global(NM(9), SITE(65648))) * 0.335); (t99432 - ((num(global(NM(9), SITE(65649))) - num(w_51186)) / 2.0)); })); })) : 0.0); double y02_51210 = (truthy(two11_51193) ? ((h4_51187 - 17.0) - (ch2_51207 * 4.0)) : (truthy(B14_51184) ? (truthy(get(G.HUD_71, NM(474), SITE(65652))) ? (h4_51187 - 2.0) : ((h4_51187 - (ch2_51207 * rows6_51200)) - (truthy(one11_51188) ? 38.0 : (truthy(get(G.low_68, NM(2579), SITE(65651))) ? 22.0 : 0.0)))) : (up6_51185 + (truthy(squat_51206) ? (h4_51187 - (ch2_51207 * (truthy(tall2_51194) ? Jmax(3.0, L5_51204) : 3.0))) : (truthy(({ const double t99436 = up6_51185; !truthy(t99436) ? Value(t99436) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (h4_51187 - (ch2_51207 * L5_51204)) : ((h4_51187 - (ch2_51207 * (truthy(desk_51192) ? 2.0 : L5_51204))) / 2.0)))))); Value at19_51211 = (truthy(desk_51192) ? Value(function(w7119, "", 1, {Value(cols3_51190), cw_51197, one11_51188, bars7_51189, Value(y02_51210), Value(ch2_51207)}, 2)) : Value(function(w7120, "", 1, {Value(far8_51209), Value(L5_51204), w_51186, cw_51197, Value(n3_51203), Value(up6_51185), Value(h4_51187), Value(side8_51205), Value(y02_51210), Value(ch2_51207)}, 2)));
Value grey2_51212 = (truthy(({ const Value t99437 = B14_51184; truthy(t99437) ? t99437 : desk_51192; })) ? TX(2923) : call(G.pastel_114, undefined, nullptr, uint32_t(0)));
(void)({ const Value t99438 = TX(2073); set(x_51182, NM(37), t99438, SITE(65653)); t99438; });
(void)({ const double t99441 = (truthy(({ const Value t99440 = B14_51184; !truthy(t99440) ? t99440 : Value(!truthy(({ const Value t99439 = get(G.EYE_113, NM(654), SITE(65656)); !truthy(t99439) ? t99439 : get(G.low_68, NM(2579), SITE(65657)); }))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(65654)), NM(473), SITE(65655))))); set(x_51182, NM(25), Value(t99441), SITE(65658)); t99441; });
if (truthy(({ Value t99443; t99443 = ({ const Value t99444 = B14_51184; if (t99444.none()) goto L99442; get(t99444, NM(1146), SITE(65659)); }); L99442: t99443; }))) {
{
double top3_51221 = (truthy(({ const Value t99445 = get(G.low_68, NM(2579), SITE(65660)); !truthy(t99445) ? t99445 : Value(!truthy(get(G.HUD_71, NM(474), SITE(65661)))); })) ? (h4_51187 - 22.0) : (y02_51210 - 21.0));
(void)({ const bool t99446 = false; set(B14_51184, NM(1547), Value(t99446), SITE(65662)); t99446; });
bool full_51222 = ((less(get(G.EYE_113, NM(220), SITE(65663)), Value(0.5), 0) && !truthy(get(G.low_68, NM(2579), SITE(65664)))) && !truthy(get(G.HUD_71, NM(474), SITE(65665)))); Value apart4_51223 = ({ const Value t99447 = get(G.HUD_71, NM(1078), SITE(65666)); !truthy(t99447) ? t99447 : Value(!truthy(get(G.low_68, NM(2579), SITE(65667)))); });
bool worn4_51224 = ((full_51222 || less(get(t_51183, NM(2001), SITE(65668)), Value(99.5), 0)) || less(get(t_51183, NM(2008), SITE(65669)), Value(99.5), 0)); const Value t99449 = listOf((truthy(get(G.low_68, NM(2579), SITE(65671))) ? ({ const Value t99448[] = {get(x_51182, NM(1626), SITE(65670)), Value((top3_51221 + (worn4_51224 ? 17.0 : 22.0)))}; call(G.nook_73, undefined, t99448, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_51225 = element(t99449, 0.0); Value nr_51226 = element(t99449, 1.0);
if ((!truthy(apart4_51223) && (full_51222 || less(get(t_51183, NM(2001), SITE(65672)), Value(99.5), 0)))) {
(void)({ const Value t99450 = B14_51184; ({ const Value t99451[] = {x_51182, nl_51225, Value(top3_51221), TX(5453), ({ const Value t99452 = get(t_51183, NM(2001), SITE(65673)); !t99452.none() ? t99452 : Value(100.0); }), Value(0.0)}; invoke(t99450, NM(2034), SITE(65674), t99451, uint32_t(6)); }); });
}
if ((!truthy(apart4_51223) && (full_51222 || less(get(t_51183, NM(2008), SITE(65675)), Value(99.5), 0)))) {
(void)({ const Value t99453 = B14_51184; ({ const Value t99454[] = {x_51182, Value((num(wB_51191) - num(nr_51226))), Value(top3_51221), TX(5454), ({ const Value t99455 = get(t_51183, NM(2008), SITE(65676)); !t99455.none() ? t99455 : Value(100.0); }), Value(1.0)}; invoke(t99453, NM(2034), SITE(65677), t99454, uint32_t(6)); }); });
}
Value L6_51227 = made(SHAPE(1270), {Value(((num(add(wB_51191, nl_51225)) - num(nr_51226)) / 2.0)), Value((worn4_51224 ? ((((num(wB_51191) - num(nl_51225)) - num(nr_51226)) / 2.0) - 54.0) : (((num(wB_51191) - num(nl_51225)) - num(nr_51226)) / 2.0))), Value((top3_51221 + (worn4_51224 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_51223)) {
(void)({ const Value t99456 = B14_51184; ({ const Value t99457[] = {x_51182, t_51183, L6_51227, Value(less(get(B14_51184, NM(639), SITE(65678)), Value(0.0), 1))}; invoke(t99456, NM(197), SITE(65679), t99457, uint32_t(4)); }); });
}
if (truthy(get(G.low_68, NM(2579), SITE(65680)))) {
{
if (truthy(get(G.HUD_71, NM(474), SITE(65681)))) {
{
(void)({ const double t99458 = 0.0; set(B14_51184, NM(1427), Value(t99458), SITE(65682)); t99458; });
(void)({ const Value t99459 = w_51186; set(B14_51184, NM(2717), t99459, SITE(65683)); t99459; });
}
}
(void)({ const Value t99460 = B14_51184; ({ const Value t99461[] = {x_51182, t_51183, ({ Obj* t99462 = object(2); copyInto(t99462, L6_51227); t99462->put(NM(2096), Value((top3_51221 + (truthy(get(G.HUD_71, NM(474), SITE(65684))) ? (worn4_51224 ? (-2.0) : 8.0) : 22.0)))); Value{t99462}; })}; invoke(t99460, NM(754), SITE(65685), t99461, uint32_t(3)); }); });
}
} else {
if (truthy(get(G.HUD_71, NM(474), SITE(65686)))) {
{
if (!truthy(apart4_51223)) {
(void)({ const Value t99463 = B14_51184; ({ const Value t99464[] = {x_51182, t_51183, L6_51227}; invoke(t99463, NM(754), SITE(65687), t99464, uint32_t(3)); }); });
}
}
} else {
{
double v_51228 = std::fabs(Jround(num(({ const Value t99465 = get(self, NM(1005), SITE(65688)); ({ const Value t99466[] = {TX(1814), Value(({ Value t99468 = ({ const Value t99467 = get(t_51183, NM(1992), SITE(65689)); truthy(t99467) ? t99467 : Value(0.0); }); (num(t99468) * num(get(G.U_21, NM(152), SITE(65690)))); })), Value(300.0), Value(0.0)}; invoke(t99465, NM(81), SITE(65691), t99466, uint32_t(4)); }); })))); double y_51229 = (top3_51221 + 15.0);
if ((less(get(t_51183, NM(449), SITE(65692)), Value(0.0), 1) && !truthy(({ const Value t99471 = get(G.HUD_71, NM(1078), SITE(65693)); !truthy(t99471) ? t99471 : ({ const Value t99469 = get(get(global(NM(5), SITE(65694)), NM(6), SITE(65695)), NM(18), SITE(65696)); ({ const Value t99470[] = {TX(3016)}; invoke(t99469, NM(2097), SITE(65697), t99470, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t99473 = ({ const Value t99472[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t99472, uint32_t(2)); }); set(x_51182, NM(26), t99473, SITE(65698)); t99473; });
Value u_51230 = get(({ const Value t99474 = x_51182; ({ const Value t99475[] = {get(G.U_21, NM(126), SITE(65699))}; invoke(t99474, NM(28), SITE(65700), t99475, uint32_t(1)); }); }), NM(29), SITE(65701));
double z__51231 = (less(w_51186, Value(380.0), 0) ? 25.0 : 29.0);
(void)({ const Value t99477 = ({ const Value t99476[] = {Value(z__51231), Value(600.0)}; call(G.F_31, undefined, t99476, uint32_t(2)); }); set(x_51182, NM(26), t99477, SITE(65702)); t99477; });
Value n4_51232 = get(({ const Value t99478 = x_51182; ({ const Value t99479[] = {TX(5442)}; invoke(t99478, NM(28), SITE(65703), t99479, uint32_t(1)); }); }), NM(29), SITE(65704)); double l_51233 = ({ double t99481 = ({ double t99480 = (num(w_51186) / 2.0); (t99480 - (num(add(add(n4_51232, u_51230), Value(36.0))) / 2.0)); }); (t99481 - (less(w_51186, Value(380.0), 0) ? 9.0 : 0.0)); });
(void)({ Value t99483 = (equal(get(t_51183, NM(38), SITE(65707)), Value((-1.0))) ? TX(17) : (!truthy(get(t_51183, NM(38), SITE(65706))) ? TX(18) : get(t_51183, NM(38), SITE(65705)))); Value t99484 = ({ const Value t99482[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t99482, uint32_t(2)); }); f4(x_51182, t99483, Value((l_51233 + 8.0)), Value(y_51229), t99484, get(G.C_30, NM(211), SITE(65708)), TX(11)); });
(void)({ Value t99486 = add(Value((l_51233 + 32.0)), n4_51232); Value t99487 = ({ const Value t99485[] = {Value(z__51231), Value(600.0)}; call(G.F_31, undefined, t99485, uint32_t(2)); }); f4(x_51182, Value(v_51228), t99486, Value(y_51229), t99487, get(G.C_30, NM(39), SITE(65709)), undefined); });
(void)({ const Value t99488[] = {x_51182, get(G.U_21, NM(126), SITE(65710)), add(Value((l_51233 + 36.0)), n4_51232), Value(y_51229), Value(12.5), get(G.C_30, NM(211), SITE(65711))}; call(G.label_60, undefined, t99488, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_71, NM(1078), SITE(65712)))) {
{
(void)({ const Value t99489 = TX(496); set(x_51182, NM(37), t99489, SITE(65713)); t99489; });
(void)({ const double t99490 = 0.0; set(x_51182, NM(25), Value(t99490), SITE(65714)); t99490; });
return undefined;
}
}
(void)({ const double t99491 = ((num(w_51186) / 2.0) - 90.0); set(B14_51184, NM(1427), Value(t99491), SITE(65715)); t99491; });
(void)({ const double t99492 = ((num(w_51186) / 2.0) + 90.0); set(B14_51184, NM(2717), Value(t99492), SITE(65716)); t99492; });
(void)({ const Value t99493 = B14_51184; ({ const Value t99494[] = {x_51182, t_51183, ({ Obj* t99495 = object(2); copyInto(t99495, L6_51227); t99495->put(NM(2096), Value((top3_51221 - 8.0))); Value{t99495}; })}; invoke(t99493, NM(754), SITE(65717), t99494, uint32_t(3)); }); });
}
}
}
}
}
if ((!truthy(get(G.HUD_71, NM(474), SITE(65718))) && !truthy(({ const double t99496 = up6_51185; !truthy(t99496) ? Value(t99496) : Value(less(get(G.HUD_71, NM(452), SITE(65719)), Value(0.0), 1)); })))) {
(void)({ Value t99502 = G.HUD_71; ({ const Value t99501 = ({ const Value t99499 = ({ const Value t99497 = all6_51202; ({ const Value t99498[] = {Value(0.0), Value(n3_51203)}; invoke(t99497, NM(74), SITE(65720), t99498, uint32_t(2)); }); }); ({ const Value t99500[] = {Value(function(w7121, "", 1, {}, 2))}; invoke(t99499, NM(16), SITE(65721), t99500, uint32_t(1)); }); }); set(t99502, NM(2251), t99501, SITE(65722)); t99501; }); });
}
if (truthy(lengthOf(get(G.HUD_71, NM(2251), SITE(65723)), SITE(65724)))) {
(void)({ const Value t99505 = ({ const Value t99503 = all6_51202; ({ const Value t99504[] = {Value(0.0), Value(n3_51203)}; invoke(t99503, NM(74), SITE(65725), t99504, uint32_t(2)); }); }); ({ const Value t99506[] = {Value(function(w7122, "", 2, {at19_51211, Value(ch2_51207), t_51183, cw_51197, x_51182, B14_51184, fz_51208, desk_51192, grey2_51212, self}, 2))}; invoke(t99505, NM(21), SITE(65726), t99506, uint32_t(1)); }); });
}
(void)({ const double t99507 = 1.0; set(x_51182, NM(30), Value(t99507), SITE(65727)); t99507; });
(void)({ const Value t99508 = TX(496); set(x_51182, NM(37), t99508, SITE(65728)); t99508; });
(void)({ const double t99509 = 0.0; set(x_51182, NM(25), Value(t99509), SITE(65729)); t99509; });
return undefined;
}
// kmh 1454
double f7157(Value r4_51399, Value k_51400) { Globals& G = *now_; 
return ({ double t99872 = ((((num(r4_51399) * M_PI) / 30.0) / num(k_51400)) * 3.6); (t99872 * num(get(G.U_21, NM(152), SITE(66032)))); });
}
// X 1454
double f7158(double v_51401, double vmax_51394, Value w_51388) { 
return ((v_51401 / vmax_51394) * num(w_51388));
}
// function 3432
Value w7328(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value p_52579 = c.fn->held_()[1]; const Value W9_52582 = c.fn->held_()[2];  const Value t102808 = listOf(c[0]); Value x_52585 = element(t102808, 0.0); Value y_52586 = element(t102808, 1.0); Value i_52587 = c[1]; 
{ double k_52588 = 0.0;
for (; (k_52588 <= 4.0); (k_52588 = (k_52588 + 1.0))) {
{
Value a2_52589 = ({ const Value t102810[] = {Value(((-58.0) + (k_52588 * 29.0)))}; call(clk2_51410, undefined, t102810, uint32_t(1)); }); double c2_52590 = std::cos(num(a2_52589)); double s2_52591 = std::sin(num(a2_52589));
(void)({ const Value t102811 = p_52579; ({ const Value t102812[] = {((equal(i_52587, Value(1.0)) ? (k_52588 == 0.0) : (less(i_52587, Value(1.0), 1) && (k_52588 == 4.0))) ? TX(5868) : W9_52582), Value((truthy(Jmod(k_52588, 2.0)) ? 1.1 : 2.0)), add(x_52585, Value((c2_52590 * 24.0))), add(add(y_52586, Value(9.0)), Value((s2_52591 * 24.0))), add(x_52585, Value((c2_52590 * 18.0))), add(add(y_52586, Value(9.0)), Value((s2_52591 * 18.0)))}; invoke(t102811, NM(49), SITE(67745), t102812, uint32_t(6)); }); });
}
} }
(void)({ const Value t102813 = p_52579; ({ const Value t102814[] = {element(listed({TX(4147), TX(5491), TX(5487), TX(5495)}), i_52587), x_52585, add(y_52586, Value(23.0)), Value(7.0), TX(5533), made(SHAPE(1311), {Value(5.4), Value(44.0)})}; invoke(t102813, NM(440), SITE(67746), t102814, uint32_t(6)); }); });
return undefined;
}
// path 4662
Value w7393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53023 = c[0]; Value t103648 = c[1]; if (t103648.undef()) t103648 = Value(0.0); Value r4_53024 = t103648; 
Value x_53025 = get(self, NM(7), SITE(68277)); double n3_53026 = (num(lengthOf(q2_53023, SITE(68278))) / 2.0);
(void)({ const Value t103649 = x_53025; invoke(t103649, NM(119), SITE(68279), nullptr, uint32_t(0)); });
if (!truthy(r4_53024)) {
{
{ double i_53027 = 0.0;
for (; (i_53027 < n3_53026); (i_53027 = (i_53027 + 1.0))) {
(void)({ const Value t103651 = x_53025; ({ const Value t103652[] = {element(q2_53023, (i_53027 * 2.0)), element(q2_53023, ((i_53027 * 2.0) + 1.0))}; invoke(t103651, NM(276), SITE(68280), t103652, uint32_t(2)); }); });
} }
(void)({ const Value t103653 = x_53025; invoke(t103653, NM(277), SITE(68281), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t103654 = x_53025; ({ const Value t103655[] = {Value((num(({ Value t103656 = element(q2_53023, 0.0); add(t103656, element(q2_53023, ((n3_53026 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t103657 = element(q2_53023, 1.0); add(t103657, element(q2_53023, ((n3_53026 * 2.0) - 1.0))); })) / 2.0))}; invoke(t103654, NM(326), SITE(68282), t103655, uint32_t(2)); }); });
{ double i_53028 = 0.0;
for (; (i_53028 < n3_53026); (i_53028 = (i_53028 + 1.0))) {
{
double j_53029 = Jmod((i_53028 + 1.0), n3_53026);
(void)({ const Value t103659 = x_53025; ({ const Value t103660[] = {element(q2_53023, (i_53028 * 2.0)), element(q2_53023, ((i_53028 * 2.0) + 1.0)), Value((num(({ Value t103661 = element(q2_53023, (i_53028 * 2.0)); add(t103661, element(q2_53023, (j_53029 * 2.0))); })) / 2.0)), Value((num(({ Value t103662 = element(q2_53023, ((i_53028 * 2.0) + 1.0)); add(t103662, element(q2_53023, ((j_53029 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t103663 = global(NM(122), SITE(68283)); ({ const Value t103664[] = {r4_53024}; invoke(t103663, NM(773), SITE(68284), t103664, uint32_t(1)); }); })) ? element(r4_53024, i_53028) : r4_53024)}; invoke(t103659, NM(2767), SITE(68285), t103660, uint32_t(5)); }); });
}
} }
(void)({ const Value t103665 = x_53025; invoke(t103665, NM(277), SITE(68286), nullptr, uint32_t(0)); });
return undefined;
}
// function 4877
Value w7417(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_53177 = c.fn->held_()[0]; const Value py2_53178 = c.fn->held_()[1]; const Value r4_53179 = c.fn->held_()[2]; const Value c2_53180 = c.fn->held_()[3]; const Value on14_53181 = c.fn->held_()[4]; Box* rim4_53182 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t103955 = self; ({ const Value t103956[] = {px3_53177, py2_53178, r4_53179, c2_53180, on14_53181, rim4_53182->v}; invoke(t103955, NM(133), SITE(68493), t103956, uint32_t(6)); }); });
}
// hue 4904
Value w7420(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53205 = c[0]; 
Value q2_53206 = ({ const Value t103995 = G.HUE_148; ({ const Value t103996[] = {c2_53205}; invoke(t103995, NM(75), SITE(68518), t103996, uint32_t(1)); }); });
if (!truthy(q2_53206)) {
{
Value m3_53207 = (equal(Value(kindOf(c2_53205)), TX(495)) ? ({ const Value t103997 = regex(TX(6162), ""); ({ const Value t103998[] = {c2_53205}; invoke(t103997, NM(476), SITE(68519), t103998, uint32_t(1)); }); }) : null); const Value t104001 = listOf((truthy(m3_53207) ? ({ const Value t103999 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t104000[] = {Value(function(w7421, "", 1, {m3_53207}, 2))}; invoke(t103999, NM(16), SITE(68520), t104000, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r4_53208 = element(t104001, 0.0); Value g_53209 = element(t104001, 1.0); Value b_53210 = element(t104001, 2.0); double top3_53211 = Jmax(Jmax(num(r4_53208), num(g_53209)), num(b_53210));
(void)({ const Value t104002 = G.HUE_148; ({ const Value t104003[] = {c2_53205, (q2_53206 = made(SHAPE(1341), {r4_53208, g_53209, b_53210, Value((({ double t104005 = ({ double t104004 = (num(r4_53208) * 0.3); (t104004 + (num(g_53209) * 0.59)); }); (t104005 + (num(b_53210) * 0.11)); }) / 255.0)), Value((truthy(top3_53211) ? ((top3_53211 - Jmin(Jmin(num(r4_53208), num(g_53209)), num(b_53210))) / top3_53211) : 0.0))}))}; invoke(t104002, NM(76), SITE(68521), t104003, uint32_t(2)); }); });
}
}
return q2_53206;
}
// screw 4993
Value w7442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// crackle 4999
Value w7444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// live 5187
Value w7468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53374 = c[0]; Value S44_53375 = c[1]; Value D11_53376 = c[2]; Value v_53377 = c[3]; 
double lit8_53378 = (({ Value t104409 = get(v_53377, NM(0), SITE(68780)); (num(t104409) / num(get(S44_53375, NM(130), SITE(68781)))); }) * 22.0);
(void)({ const Value t104410 = self; ({ const Value t104411[] = {p_53374, S44_53375, Value(function(w7469, "", 2, {Value(lit8_53378), S44_53375, v_53377}, 2))}; invoke(t104410, NM(1156), SITE(68782), t104411, uint32_t(3)); }); });
(void)({ const Value t104412 = p_53374; ({ const Value t104413[] = {Value(0.0), Value(50.0), ({ const Value t104414 = p_53374; ({ const Value t104415[] = {S44_53375, get(v_53377, NM(0), SITE(68783))}; invoke(t104414, NM(1510), SITE(68784), t104415, uint32_t(2)); }); }), TX(4933), Value(129.0), Value(5.0), TX(6218), Value(0.0), made(SHAPE(186), {Value(101.0)})}; invoke(t104412, NM(1520), SITE(68785), t104413, uint32_t(9)); }); });
(void)({ const Value t104416 = p_53374; ({ const Value t104417[] = {get(v_53377, NM(38), SITE(68786)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t104418 = v_53377; ({ const Value t104419[] = {TX(5567), TX(6223)}; invoke(t104418, NM(190), SITE(68787), t104419, uint32_t(2)); }); }), made(SHAPE(1348), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t104416, NM(2747), SITE(68788), t104417, uint32_t(6)); }); });
(void)({ const Value t104420 = p_53374; ({ const Value t104421[] = {get(v_53377, NM(1119), SITE(68789)), Value(0.0), Value(75.0), Value(22.0), TX(5909), ({ Obj* t104422 = object(3); copyInto(t104422, G.SQUARE_169); t104422->put(NM(2725), Value(0.16)); t104422->put(NM(1961), Value(70.0)); Value{t104422}; })}; invoke(t104420, NM(2747), SITE(68790), t104421, uint32_t(6)); }); });
(void)({ const Value t104423 = p_53374; ({ const Value t104424[] = {get(v_53377, NM(2755), SITE(68791)), Value(62.0), Value(79.0), Value(8.6), TX(6221), made(SHAPE(1349), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t104423, NM(39), SITE(68792), t104424, uint32_t(6)); }); });
(void)({ const Value t104425 = p_53374; ({ const Value t104426[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(6224)}; invoke(t104425, NM(120), SITE(68793), t104426, uint32_t(5)); }); });
(void)({ const Value t104427 = p_53374; ({ const Value t104428[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t104429[] = {({ const Value t104430[] = {get(v_53377, NM(174), SITE(68794))}; call(G.oilT_155, undefined, t104430, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104429, uint32_t(1)); })))), Value(5.0), TX(6225)}; invoke(t104427, NM(120), SITE(68795), t104428, uint32_t(5)); }); });
return undefined;
}
// back 5850
Value w7514(const Call& c) { Globals& G = *now_; (void)c;     Value p_53635 = c[0]; Value S44_53636 = c[1]; 
Value x_53637 = get(p_53635, NM(7), SITE(69429));
Box* s2_53638 = box(Value(9.0));
Value edge8_53640 = Value(array());

(void)f7516((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge8_53640, s2_53638);
(void)f7516(104.0, (-96.0), 111.0, 88.0, 13.0, edge8_53640, s2_53638);
(void)f7516(111.0, 88.0, (-104.0), 95.0, 15.0, edge8_53640, s2_53638);
(void)f7516((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge8_53640, s2_53638);
(void)({ const Value t105441 = p_53635; ({ const Value t105442[] = {({ const Value t105443 = edge8_53640; ({ const Value t105444[] = {Value(function(w7517, "", 2, {}, 2))}; invoke(t105443, NM(16), SITE(69430), t105444, uint32_t(1)); }); }), Value(0.0), TX(6423)}; invoke(t105441, NM(509), SITE(69431), t105442, uint32_t(3)); }); });
(void)({ const Value t105445 = p_53635; ({ const Value t105446[] = {edge8_53640, Value(0.0), TX(6424)}; invoke(t105445, NM(509), SITE(69432), t105446, uint32_t(3)); }); });
(void)({ const Value t105447 = x_53637; invoke(t105447, NM(35), SITE(69433), nullptr, uint32_t(0)); });
(void)({ const Value t105448 = x_53637; invoke(t105448, NM(121), SITE(69434), nullptr, uint32_t(0)); });
{ double i_53652 = (-100.0);
for (; (i_53652 < 100.0); (void)(i_53652 = (i_53652 + 7.0))) {
(void)({ const Value t105450 = p_53635; ({ const Value t105451[] = {TX(6425), Value(1.6), Value((-115.0)), Value(i_53652), Value(115.0), Value((i_53652 + 2.0))}; invoke(t105450, NM(49), SITE(69435), t105451, uint32_t(6)); }); });
} }
(void)({ const Value t105452 = p_53635; ({ const Value t105453[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6426)}; invoke(t105452, NM(488), SITE(69436), t105453, uint32_t(6)); }); });
(void)({ const Value t105454 = x_53637; invoke(t105454, NM(40), SITE(69437), nullptr, uint32_t(0)); });
for (Walk t105455(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t105455.next();) { const Value t105456 = listOf(t105455.now()); Value a2_53653 = element(t105456, 0.0); Value b_53654 = element(t105456, 1.0); Value r4_53655 = element(t105456, 2.0);
{
(void)({ const Value t105457 = x_53637; invoke(t105457, NM(35), SITE(69438), nullptr, uint32_t(0)); });
(void)({ const Value t105458 = x_53637; ({ const Value t105459[] = {a2_53653, b_53654}; invoke(t105458, NM(187), SITE(69439), t105459, uint32_t(2)); }); });
(void)({ const Value t105460 = x_53637; ({ const Value t105461[] = {r4_53655}; invoke(t105460, NM(279), SITE(69440), t105461, uint32_t(1)); }); });
(void)({ const Value t105462 = p_53635; ({ const Value t105463[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6427), TX(6428), Value(0.8)}; invoke(t105462, NM(488), SITE(69441), t105463, uint32_t(8)); }); });
(void)({ const Value t105464 = x_53637; invoke(t105464, NM(40), SITE(69442), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105465 = TX(225); set(x_53637, NM(325), t105465, SITE(69443)); t105465; });
(void)({ const Value t105466 = p_53635; ({ const Value t105467[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(4170), ({ const Value t105468 = p_53635; ({ const Value t105469[] = {S44_53636, Value(0.0)}; invoke(t105468, NM(1510), SITE(69444), t105469, uint32_t(2)); }); }), ({ const Value t105470 = p_53635; ({ const Value t105471[] = {S44_53636, get(S44_53636, NM(130), SITE(69445))}; invoke(t105470, NM(1510), SITE(69446), t105471, uint32_t(2)); }); })}; invoke(t105466, NM(48), SITE(69447), t105467, uint32_t(7)); }); });
(void)({ const Value t105472 = TX(241); set(x_53637, NM(325), t105472, SITE(69448)); t105472; });
(void)({ const Value t105473 = p_53635; ({ const Value t105474[] = {S44_53636, Value(76.0), made(SHAPE(1343), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6429), TX(6429), Value(0.0)}), TX(6430)})}; invoke(t105473, NM(2748), SITE(69449), t105474, uint32_t(3)); }); });
(void)({ const Value t105475 = p_53635; ({ const Value t105476[] = {S44_53636, Value(53.0), Value(17.0), TX(6429), made(SHAPE(1298), {made(SHAPE(1367), {Value(0.62), Value(0.13), Value(0.9), TX(225), Value(0.07)}), TX(6430)})}; invoke(t105475, NM(2749), SITE(69450), t105476, uint32_t(5)); }); });
(void)({ const Value t105477 = TX(6430); set(x_53637, NM(289), t105477, SITE(69451)); t105477; });
(void)({ const double t105478 = 2.4; set(x_53637, NM(290), Value(t105478), SITE(69452)); t105478; });
(void)({ const Value t105479 = x_53637; invoke(t105479, NM(119), SITE(69453), nullptr, uint32_t(0)); });
Value A3_53642 = ({ const Value t105480 = p_53635; ({ const Value t105481[] = {S44_53636, get(S44_53636, NM(24), SITE(69454))}; invoke(t105480, NM(1510), SITE(69455), t105481, uint32_t(2)); }); }); Value Z7_53643 = ({ const Value t105482 = p_53635; ({ const Value t105483[] = {S44_53636, get(S44_53636, NM(130), SITE(69456))}; invoke(t105482, NM(1510), SITE(69457), t105483, uint32_t(2)); }); });
{ double i_53656 = 0.0;
for (; (i_53656 <= 22.0); (i_53656 = (i_53656 + 1.0))) {
{
Value q2_53657 = ({ const Value t105485[] = {A3_53642, Z7_53643, Value((i_53656 / 22.0))}; call(G.mix_138, undefined, t105485, uint32_t(3)); }); double k_53658 = (truthy(double(i32(i_53656) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t105486 = x_53637; ({ const Value t105487[] = {Value(((-2.0) + (std::cos(num(q2_53657)) * k_53658))), Value(((-8.0) + (std::sin(num(q2_53657)) * k_53658)))}; invoke(t105486, NM(276), SITE(69458), t105487, uint32_t(2)); }); });
}
} }
(void)({ const Value t105488 = x_53637; invoke(t105488, NM(291), SITE(69459), nullptr, uint32_t(0)); });
(void)({ const Value t105489 = p_53635; ({ const Value t105490[] = {add(TX(6431), get(S44_53636, NM(2750), SITE(69460))), Value((-2.0)), Value(34.0), Value(10.5), TX(6432), made(SHAPE(1345), {TX(4928), Value(700.0), Value(62.0)})}; invoke(t105489, NM(39), SITE(69461), t105490, uint32_t(6)); }); });
for (Walk t105491(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6433)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6434)})})); t105491.next();) { const Value t105492 = listOf(t105491.now()); Value a2_53659 = element(t105492, 0.0); Value b_53660 = element(t105492, 1.0); Value w_53661 = element(t105492, 2.0); Value h4_53662 = element(t105492, 3.0); Value r4_53663 = element(t105492, 4.0); Value c2_53664 = element(t105492, 5.0);
{
(void)({ const Value t105493 = x_53637; invoke(t105493, NM(35), SITE(69462), nullptr, uint32_t(0)); });
(void)({ const Value t105494 = x_53637; ({ const Value t105495[] = {a2_53659, b_53660}; invoke(t105494, NM(187), SITE(69463), t105495, uint32_t(2)); }); });
(void)({ const Value t105496 = x_53637; ({ const Value t105497[] = {r4_53663}; invoke(t105496, NM(279), SITE(69464), t105497, uint32_t(1)); }); });
(void)({ const Value t105498 = p_53635; ({ const Value t105499[] = {Value((((-num(w_53661)) / 2.0) + 1.5)), Value((((-num(h4_53662)) / 2.0) + 2.5)), w_53661, h4_53662, Value(0.0), TX(6435)}; invoke(t105498, NM(488), SITE(69465), t105499, uint32_t(6)); }); });
(void)({ const Value t105500 = p_53635; ({ const Value t105501[] = {Value(((-num(w_53661)) / 2.0)), Value(((-num(h4_53662)) / 2.0)), w_53661, h4_53662, Value(0.0), c2_53664}; invoke(t105500, NM(488), SITE(69466), t105501, uint32_t(6)); }); });
(void)({ const Value t105502 = x_53637; invoke(t105502, NM(40), SITE(69467), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105503 = p_53635; ({ const Value t105504[] = {TX(6436), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t105503, NM(49), SITE(69468), t105504, uint32_t(10)); }); });
(void)({ const Value t105505 = p_53635; ({ const Value t105506[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6436)}; invoke(t105505, NM(488), SITE(69469), t105506, uint32_t(6)); }); });
return undefined;
}
// setCar 6952
Value w7627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_54142 = c[0]; Value t106988 = c[1]; if (t106988.undef()) t106988 = Value(1.0); Value limiter_54143 = t106988; 
(void)({ const Value t106989 = car3_54142; set(self, NM(1146), t106989, SITE(70454)); t106989; });
(void)({ const Value t106990 = limiter_54143; set(self, NM(2779), t106990, SITE(70455)); t106990; });
Value D11_54144 = ({ const Value t106997 = (truthy(get(self, NM(424), SITE(70458))) ? G.PLAIN_172 : ({ const Value t106996 = ({ const Value t106995 = ({ const Value t106991 = G.EXTRA_176; ({ const Value t106992[] = {Value(function(w7628, "", 1, {self}, 2))}; invoke(t106991, NM(208), SITE(70456), t106992, uint32_t(1)); }); }); truthy(t106995) ? t106995 : ({ Value t106994 = G.DIALS_174; element(t106994, ({ const Value t106993[] = {get(car3_54142, NM(532), SITE(70457))}; call(G.bodyOf_127, undefined, t106993, uint32_t(1)); })); }); }); truthy(t106996) ? t106996 : G.PLAIN_172; })); set(self, NM(473), t106997, SITE(70459)); t106997; }); Value red_54145 = get(car3_54142, NM(2006), SITE(70460));
Value major_54146 = ({ const Value t107003 = ({ Value t106999; t106999 = ({ const Value t107000 = D11_54144; const Value t107001 = get(t107000, NM(2770), SITE(70461)); if (t107001.none()) goto L106998; ({ const Value t107002[] = {red_54145}; call(t107001, t107000, t107002, uint32_t(1)); }); }); L106998: t106999; }); truthy(t107003) ? t107003 : Value((less(red_54145, Value(12500.0), 1) ? 2000.0 : (less(red_54145, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_54147 = ({ const Value t107004 = get(D11_54144, NM(1633), SITE(70462)); truthy(t107004) ? t107004 : Value((less(red_54145, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_54148 = (truthy(({ const bool t107007 = ({ Value t107006 = ({ const Value t107005[] = {get(car3_54142, NM(532), SITE(70463))}; call(G.bodyOf_127, undefined, t107005, uint32_t(1)); }); !equal(t107006, get(car3_54142, NM(532), SITE(70464))); }); !t107007 ? Value(t107007) : Value(Jmod(num(major_54146), num(by3_54147))); })) ? Value(100.0) : by3_54147); Value max13_54149 = ({ const Value t107013 = ({ Value t107009; t107009 = ({ const Value t107010 = D11_54144; const Value t107011 = get(t107010, NM(130), SITE(70465)); if (t107011.none()) goto L107008; ({ const Value t107012[] = {red_54145, limiter_54143}; call(t107011, t107010, t107012, uint32_t(2)); }); }); L107008: t107009; }); truthy(t107013) ? t107013 : Value((std::ceil(((num(red_54145) * Jmax(1.1, (num(limiter_54143) * 1.05))) / num(major_54146))) * num(major_54146))); }); Value sc_54150 = ({ const Value t107014 = get(D11_54144, NM(1254), SITE(70466)); truthy(t107014) ? t107014 : Value(object()); });
(void)({ const Value t107024 = ({ Obj* t107015 = object(11); t107015->put(NM(7), Value(0.0)); t107015->put(NM(8), Value(0.0)); t107015->put(NM(61), Value(80.0)); t107015->put(NM(2745), Value((-130.0))); t107015->put(NM(2746), Value(130.0)); copyInto(t107015, sc_54150); t107015->put(NM(683), ({ const Value t107021 = ({ Value t107017; t107017 = ({ const Value t107018 = sc_54150; const Value t107019 = get(t107018, NM(683), SITE(70467)); if (t107019.none()) goto L107016; ({ const Value t107020[] = {red_54145}; call(t107019, t107018, t107020, uint32_t(1)); }); }); L107016: t107017; }); truthy(t107021) ? t107021 : null; })); t107015->put(NM(2770), major_54146); t107015->put(NM(2750), mult_54148); t107015->put(NM(130), max13_54149); t107015->put(NM(24), ({ const Value t107023 = ({ Value t107022 = G.RED_185; element(t107022, get(car3_54142, NM(532), SITE(70468))); }); truthy(t107023) ? t107023 : red_54145; })); Value{t107015}; }); set(self, NM(863), t107024, SITE(70469)); t107024; });
(void)({ const Value t107025 = max13_54149; set(self, NM(130), t107025, SITE(70470)); t107025; });
(void)({ const bool t107026 = true; set(get(self, NM(103), SITE(70471)), NM(2580), Value(t107026), SITE(70472)); t107026; });
(void)({ const double t107027 = 0.0; set(self, NM(298), Value(t107027), SITE(70473)); t107027; });
(void)({ const Value t107028 = get(self, NM(1005), SITE(70474)); invoke(t107028, NM(478), SITE(70475), nullptr, uint32_t(0)); });
(void)({ const Value t107029 = get(self, NM(830), SITE(70476)); set(self, NM(555), t107029, SITE(70477)); t107029; });
(void)({ const Value t107030 = get(self, NM(424), SITE(70478)); set(self, NM(2780), t107030, SITE(70479)); t107030; });
return undefined;
}
// function 6955
Value w7628(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_54151 = c[0]; 
return Value(({ Value t107031 = get(e_54151, NM(80), SITE(70480)); equal(t107031, get(self, NM(830), SITE(70481))); }));
}
// on 7641
Value w7706(const Call& c) { Globals& G = *now_; (void)c;     Value p_54573 = c[0]; Value v_54574 = c[1]; 
(void)({ const Value t107904[] = {p_54573, v_54574, Value((-5.4)), Value((-2.9)), Value(10.8), TX(6242), TX(6239), Value(2.9)}; call(G.TEMPS_216, undefined, t107904, uint32_t(8)); });
return undefined;
}
// on 7928
Value w7725(const Call& c) { Globals& G = *now_; (void)c;     Value p_54666 = c[0]; Value v_54667 = c[1]; Value t_54668 = c[2]; Value c2_54669 = c[3]; 
Value I2_54670 = TX(6754); Value x_54671 = get(p_54666, NM(7), SITE(71563));
if (truthy(get(c2_54669, NM(158), SITE(71564)))) {
{
(void)({ const Value t108062 = x_54671; invoke(t108062, NM(119), SITE(71565), nullptr, uint32_t(0)); });
(void)({ const Value t108063 = x_54671; ({ const Value t108064[] = {Value((-7.7)), Value(3.6)}; invoke(t108063, NM(326), SITE(71566), t108064, uint32_t(2)); }); });
(void)({ const Value t108065 = x_54671; ({ const Value t108066[] = {Value((-7.7)), Value((-0.4))}; invoke(t108065, NM(276), SITE(71567), t108066, uint32_t(2)); }); });
(void)({ const Value t108067 = x_54671; ({ const Value t108068[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t108067, NM(327), SITE(71568), t108068, uint32_t(4)); }); });
(void)({ const Value t108069 = x_54671; ({ const Value t108070[] = {Value(5.1), Value((-3.2))}; invoke(t108069, NM(276), SITE(71569), t108070, uint32_t(2)); }); });
(void)({ const Value t108071 = x_54671; ({ const Value t108072[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t108071, NM(327), SITE(71570), t108072, uint32_t(4)); }); });
(void)({ const Value t108073 = x_54671; ({ const Value t108074[] = {Value(7.7), Value(3.6)}; invoke(t108073, NM(276), SITE(71571), t108074, uint32_t(2)); }); });
(void)({ const Value t108075 = x_54671; invoke(t108075, NM(277), SITE(71572), nullptr, uint32_t(0)); });
(void)({ const Value t108076 = get(c2_54669, NM(158), SITE(71573)); set(x_54671, NM(27), t108076, SITE(71574)); t108076; });
(void)({ const Value t108077 = x_54671; invoke(t108077, NM(204), SITE(71575), nullptr, uint32_t(0)); });
}
}
Value f3_54672 = ({ const Value t108078[] = {Value(((({ Value t108079 = get(v_54667, NM(0), SITE(71576)); (num(t108079) / num(get(v_54667, NM(24), SITE(71577)))); }) - 0.72) / 0.26))}; call(G.clamp3_188, undefined, t108078, uint32_t(1)); });
{ double i_54673 = 0.0;
for (; (i_54673 < 9.0); (i_54673 = (i_54673 + 1.0))) {
{
double a2_54674 = (M_PI * (0.12 + (0.095 * i_54673)));
if (({ double t108081 = (num(f3_54672) * 9.0); (t108081 > i_54673); })) {
(void)({ const Value t108082 = p_54666; ({ const Value t108083[] = {Value(((-std::cos(a2_54674)) * 9.0)), Value((1.6 - (std::sin(a2_54674) * 7.6))), Value(0.46), ((i_54673 < 4.0) ? TX(6757) : ((i_54673 < 7.0) ? TX(6758) : TX(5833)))}; invoke(t108082, NM(349), SITE(71578), t108083, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t108084[] = {p_54666, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t108085 = get(v_54667, NM(0), SITE(71579)); (num(t108085) / num(get(v_54667, NM(130), SITE(71580)))); })), I2_54670, TX(6759)}; call(G.bar_214, undefined, t108084, uint32_t(8)); });
(void)({ const Value t108086 = p_54666; ({ const Value t108087[] = {get(v_54667, NM(38), SITE(71581)), Value(0.0), Value(1.0), Value(2.9), I2_54670}; invoke(t108086, NM(2681), SITE(71582), t108087, uint32_t(5)); }); });
(void)({ const Value t108088 = p_54666; ({ const Value t108089[] = {({ const Value t108090 = G.U_21; ({ const Value t108091[] = {TX(5297), get(v_54667, NM(777), SITE(71583))}; invoke(t108090, NM(2681), SITE(71584), t108091, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_54670}; invoke(t108088, NM(2681), SITE(71585), t108089, uint32_t(5)); }); });
(void)({ const Value t108092 = p_54666; ({ const Value t108093[] = {TX(5495), Value((-4.9)), Value(2.4), Value(0.8), I2_54670}; invoke(t108092, NM(2791), SITE(71586), t108093, uint32_t(5)); }); });
(void)({ const Value t108094 = p_54666; ({ const Value t108095[] = {({ const Value t108096 = G.U_21; ({ const Value t108097[] = {TX(5297), get(v_54667, NM(2544), SITE(71587))}; invoke(t108096, NM(2681), SITE(71588), t108097, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_54670}; invoke(t108094, NM(2681), SITE(71589), t108095, uint32_t(5)); }); });
(void)({ const Value t108098 = p_54666; ({ const Value t108099[] = {TX(4147), Value(4.9), Value(2.4), Value(0.8), I2_54670}; invoke(t108098, NM(2791), SITE(71590), t108099, uint32_t(5)); }); });
return undefined;
}
// chief 8035
Value w7749(const Call& c) { Globals& G = *now_; (void)c;     Value i_54732 = c[0]; Value C7_54733 = c[1]; 
Value dial_54734 = ({ const Value t108196 = ({ Value t108194; t108194 = ({ const Value t108195 = C7_54733; if (t108195.none()) goto L108193; get(t108195, NM(2306), SITE(71699)); }); L108193: t108194; }); truthy(t108196) ? t108196 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L5_54735 = ({ const Value t108197[] = {i_54732}; call(G.norm_225, undefined, t108197, uint32_t(1)); }); Value put7_54736 = element(G.ADDED_235, i_54732);
if (truthy(put7_54736)) {
return made(SHAPE(1389), {element(put7_54736, 0.0), element(put7_54736, 1.0), element(put7_54736, 2.0), (truthy(element(put7_54736, 3.0)) ? ({ const Value t108198 = L5_54735; ({ const Value t108199[] = {Value(function(w7750, "", 1, {put7_54736}, 2))}; invoke(t108198, NM(686), SITE(71700), t108199, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on14_54737 = ({ const Value t108200 = L5_54735; ({ const Value t108201[] = {Value(function(w7751, "", 1, {}, 2))}; invoke(t108200, NM(686), SITE(71701), t108201, uint32_t(1)); }); });
if ((less(on14_54737, Value(0.0), 3) && !equal(get(element(L5_54735, on14_54737), NM(2191), SITE(71702)), TX(5464)))) {
{
Value c3_54742 = element(L5_54735, on14_54737);
return made(SHAPE(1390), {(truthy(get(c3_54742, NM(150), SITE(71707))) ? ({ Value t108202 = get(get(C7_54733, NM(150), SITE(71703)), NM(7), SITE(71704)); add(t108202, get(c3_54742, NM(7), SITE(71705))); }) : get(c3_54742, NM(7), SITE(71706))), (truthy(get(c3_54742, NM(150), SITE(71712))) ? ({ Value t108203 = get(get(C7_54733, NM(150), SITE(71708)), NM(8), SITE(71709)); add(t108203, get(c3_54742, NM(8), SITE(71710))); }) : get(c3_54742, NM(8), SITE(71711))), Value((({ double t108205 = (truthy(get(c3_54742, NM(150), SITE(71714))) ? 99.0 : (num(get(c3_54742, NM(4), SITE(71713))) / 2.0)); Jmin(t108205, ({ Value t108204 = get(c3_54742, NM(140), SITE(71715)); (num(t108204) * (truthy(get(c3_54742, NM(150), SITE(71716))) ? 1.5 : (equal(i_54732, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_54742, NM(2792), SITE(71717))) ? Value((-1.0)) : on14_54737), get(c3_54742, NM(150), SITE(71718)), Value(1.0)});
}
}
Box* n3_54738 = box(({ const Value t108206 = L5_54735; ({ const Value t108207[] = {Value(function(w7752, "", 1, {}, 2))}; invoke(t108206, NM(686), SITE(71719), t108207, uint32_t(1)); }); }));
if (less(n3_54738->v, Value(0.0), 0)) {
{
Box* best2_54744 = box(Value(INFINITY));
(void)({ const Value t108208 = L5_54735; ({ const Value t108209[] = {Value(function(w7753, "", 2, {dial_54734, Value(reinterpret_cast<uint64_t>(best2_54744), 0), Value(reinterpret_cast<uint64_t>(n3_54738), 0)}, 2))}; invoke(t108208, NM(21), SITE(71720), t108209, uint32_t(1)); }); });
}
}
Value c2_54739 = element(L5_54735, n3_54738->v);
return (!truthy(c2_54739) ? made(SHAPE(1389), {element(dial_54734, 0.0), element(dial_54734, 1.0), element(dial_54734, 2.0), Value((-1.0))}) : made(SHAPE(1391), {(truthy(get(c2_54739, NM(2191), SITE(71722))) ? get(c2_54739, NM(7), SITE(71721)) : element(dial_54734, 0.0)), (truthy(get(c2_54739, NM(2191), SITE(71724))) ? get(c2_54739, NM(8), SITE(71723)) : element(dial_54734, 1.0)), (truthy(get(c2_54739, NM(2191), SITE(71727))) ? Value(({ Value t108211 = get(c2_54739, NM(61), SITE(71725)); Jmax(num(t108211), ({ Value t108210 = element(dial_54734, 2.0); Jmin(num(t108210), (num(get(c2_54739, NM(61), SITE(71726))) * 1.1)); })); })) : element(dial_54734, 2.0)), n3_54738->v, get(c2_54739, NM(150), SITE(71728))}));
}
// mark 8717
Value w7833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55123 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72746)))) {
return undefined;
}
Value t_55124 = call(G.now_242, undefined, nullptr, uint32_t(0)); double d_55125 = (num(t_55124) - num(get(self, NM(2837), SITE(72747))));
(void)({ const Value t109267 = t_55124; set(self, NM(2837), t109267, SITE(72748)); t109267; });
(void)({ Value t109270 = get(self, NM(124), SITE(72750)); ({ const Value t109269 = add(({ const Value t109268 = element(get(self, NM(124), SITE(72749)), k_55123); truthy(t109268) ? t109268 : Value(0.0); }), Value(d_55125)); put(t109270, k_55123, t109269); t109269; }); });
return undefined;
}
// function 8825
Value w7849(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t109461 = false; set(self, NM(1141), Value(t109461), SITE(72942)); t109461; });
return undefined;
}
// line 9962
Value w7933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55570 = c[0]; Value css12_55571 = c[1]; Value x_55572 = c[2]; Value y_55573 = c[3]; Value l_55574 = c[4]; Value col_55575 = c[5]; Value a2_55576 = c[6]; Value w_55577 = c[7]; 
Value g_55578 = ({ const Value t110289 = c2_55570; ({ const Value t110290[] = {x_55572, Value(0.0), add(x_55572, l_55574), Value(0.0)}; invoke(t110289, NM(301), SITE(73551), t110290, uint32_t(4)); }); });
(void)({ const Value t110291 = g_55578; ({ const Value t110292[] = {Value(0.0), ({ const Value t110293[] = {col_55575, a2_55576}; call(css12_55571, undefined, t110293, uint32_t(2)); })}; invoke(t110291, NM(45), SITE(73552), t110292, uint32_t(2)); }); });
(void)({ const Value t110294 = g_55578; ({ const Value t110295[] = {Value(0.35), ({ const Value t110296[] = {col_55575, Value((num(a2_55576) * 0.42))}; call(css12_55571, undefined, t110296, uint32_t(2)); })}; invoke(t110294, NM(45), SITE(73553), t110295, uint32_t(2)); }); });
(void)({ const Value t110297 = g_55578; ({ const Value t110298[] = {Value(1.0), ({ const Value t110299[] = {col_55575, Value(0.0)}; call(css12_55571, undefined, t110299, uint32_t(2)); })}; invoke(t110297, NM(45), SITE(73554), t110298, uint32_t(2)); }); });
(void)({ const Value t110300 = g_55578; set(c2_55570, NM(27), t110300, SITE(73555)); t110300; });
(void)({ const Value t110301 = c2_55570; invoke(t110301, NM(119), SITE(73556), nullptr, uint32_t(0)); });
(void)({ const Value t110302 = c2_55570; ({ const Value t110303[] = {x_55572, Value((num(y_55573) - (num(w_55577) / 2.0)))}; invoke(t110302, NM(326), SITE(73557), t110303, uint32_t(2)); }); });
(void)({ const Value t110304 = c2_55570; ({ const Value t110305[] = {add(x_55572, l_55574), Value((num(y_55573) - (num(w_55577) * 0.2)))}; invoke(t110304, NM(276), SITE(73558), t110305, uint32_t(2)); }); });
(void)({ const Value t110306 = c2_55570; ({ const Value t110307[] = {add(x_55572, l_55574), add(y_55573, Value((num(w_55577) * 0.2)))}; invoke(t110306, NM(276), SITE(73559), t110307, uint32_t(2)); }); });
(void)({ const Value t110308 = c2_55570; ({ const Value t110309[] = {x_55572, add(y_55573, Value((num(w_55577) / 2.0)))}; invoke(t110308, NM(276), SITE(73560), t110309, uint32_t(2)); }); });
(void)({ const Value t110310 = c2_55570; invoke(t110310, NM(204), SITE(73561), nullptr, uint32_t(0)); });
return undefined;
}
// nose 11573
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56415 = c[0]; 
Value d_56416 = ({ const Value t111771[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx3_445, undefined, t111771, uint32_t(5)); });
(void)({ const Value t111772[] = {P15_56415, d_56416, Value(50.0), Value(72.0)}; call(G.hole_470, undefined, t111772, uint32_t(4)); });
(void)({ const Value t111773[] = {P15_56415, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(129), Value(0.5)}; call(G.slats_469, undefined, t111773, uint32_t(8)); });
(void)({ const Value t111774 = P15_56415; ({ const Value t111775[] = {d_56416, Value(1.0), TX(116), Value(0.8)}; invoke(t111774, NM(117), SITE(74267), t111775, uint32_t(4)); }); });
(void)f96(P15_56415, TX(117), Value(58.0), 61.0, 8.4, TX(116), undefined);
(void)({ const Value t111776 = P15_56415; ({ const Value t111777[] = {TX(143), ({ const Value t111778[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx3_445, undefined, t111778, uint32_t(5)); })}; invoke(t111776, NM(133), SITE(74268), t111777, uint32_t(2)); }); });
(void)({ const Value t111779 = P15_56415; ({ const Value t111780[] = {({ const Value t111781[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111781, uint32_t(4)); }), TX(119)}; invoke(t111779, NM(129), SITE(74269), t111780, uint32_t(2)); }); });
return undefined;
}
// back 13954
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56807 = c[0]; 
Value g_56808 = ({ const Value t114178[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_444, undefined, t114178, uint32_t(4)); });
(void)({ const Value t114179 = P15_56807; ({ const Value t114180[] = {g_56808, Value(1.4), TX(123), Value(0.85)}; invoke(t114179, NM(117), SITE(74957), t114180, uint32_t(4)); }); });
(void)({ const Value t114181 = P15_56807; ({ const Value t114182[] = {g_56808, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114181, NM(127), SITE(74958), t114182, uint32_t(4)); }); });
for (Walk t114183(listed({Value(0.0), Value(58.0)})); t114183.next();) { Value x_56809 = t114183.now();
{
(void)({ const Value t114184 = P15_56807; ({ const Value t114185[] = {({ const Value t114186[] = {Value((num(x_56809) - (truthy(x_56809) ? 4.0 : 0.0))), Value(120.0), add(x_56809, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx3_445, undefined, t114186, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t114184, NM(129), SITE(74959), t114185, uint32_t(3)); }); });
(void)({ const Value t114187 = P15_56807; ({ const Value t114188[] = {glue({TX(89), add(x_56809, Value(4.0)), TX(7095), add(x_56809, Value(4.0)), TX(7096)}), Value(0.7), TX(70), Value(0.5)}; invoke(t114187, NM(128), SITE(74960), t114188, uint32_t(4)); }); });
}
}
for (Walk t114189(listed({Value(158.0), Value(214.0)})); t114189.next();) { Value y_56810 = t114189.now();
{
(void)({ const Value t114190 = P15_56807; ({ const Value t114191[] = {({ const Value t114192[] = {Value((-114.0)), y_56810, Value(114.0), add(y_56810, Value(7.0)), Value(1.0)}; call(G.bx3_445, undefined, t114192, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t114190, NM(116), SITE(74961), t114191, uint32_t(3)); }); });
(void)({ const Value t114193 = P15_56807; ({ const Value t114194[] = {glue({TX(7097), y_56810, TX(7098), y_56810}), Value(0.8), TX(70), Value(0.45)}; invoke(t114193, NM(117), SITE(74962), t114194, uint32_t(4)); }); });
(void)({ const Value t114195 = P15_56807; ({ const Value t114196[] = {glue({TX(7097), add(y_56810, Value(7.0)), TX(7098), add(y_56810, Value(7.0))}), Value(0.6), TX(113), Value(0.6)}; invoke(t114195, NM(117), SITE(74963), t114196, uint32_t(4)); }); });
}
}
(void)({ const Value t114197 = P15_56807; ({ const Value t114198[] = {({ const Value t114199[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov3_446, undefined, t114199, uint32_t(3)); }), TX(128)}; invoke(t114197, NM(129), SITE(74964), t114198, uint32_t(2)); }); });
(void)({ const Value t114200 = P15_56807; ({ const Value t114201[] = {({ const Value t114202[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov3_446, undefined, t114202, uint32_t(3)); }), TX(70)}; invoke(t114200, NM(129), SITE(74965), t114201, uint32_t(2)); }); });
(void)({ const Value t114203 = P15_56807; ({ const Value t114204[] = {({ const Value t114205[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx3_445, undefined, t114205, uint32_t(5)); }), TX(128)}; invoke(t114203, NM(129), SITE(74966), t114204, uint32_t(2)); }); });
(void)({ const Value t114206 = P15_56807; ({ const Value t114207[] = {({ const Value t114208[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx3_445, undefined, t114208, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t114206, NM(127), SITE(74967), t114207, uint32_t(4)); }); });
(void)f131(P15_56807, 104.0, undefined);
return undefined;
}
// nose 14446
Value w8320(const Call& c) { (void)c;     Value P15_56914 = c[0]; 
(void)f135(P15_56914, TX(120), made(SHAPE(1435), {Value(304.0)}));
return undefined;
}
// function 14974
Value w8363(const Call& c) { (void)c;   const Value s2_57037 = c.fn->held_()[0];  Value i_57038 = c[0]; 
return ({ const Value t115342[] = {({ const Value t115343 = s2_57037; ({ const Value t115344[] = {i_57038, add(i_57038, Value(2.0))}; invoke(t115343, NM(74), SITE(75333), t115344, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(75332)), undefined, t115342, uint32_t(2)); });
}
// rear 17474
Value w8510(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57580 = c[0]; 
Value T6_57581 = ({ const Value t119368[] = {({ const Value t119369 = G.S1_588; ({ const Value t119370[] = {Value(3.0)}; invoke(t119369, NM(74), SITE(76727), t119370, uint32_t(1)); }); }), TX(7825)}; call(G.hull_578, undefined, t119368, uint32_t(2)); }); Value Q6_57582 = ({ const Value t119371[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119371, uint32_t(5)); });
(void)({ const Value t119372 = P15_57580; ({ const Value t119373[] = {({ const Value t119374[] = {G.S1_588, TX(7826)}; call(G.hull_578, undefined, t119374, uint32_t(2)); }), TX(70)}; invoke(t119372, NM(116), SITE(76728), t119373, uint32_t(2)); }); });
(void)({ const Value t119375 = P15_57580; ({ const Value t119376[] = {({ const Value t119377[] = {TX(7827)}; call(G.m_577, undefined, t119377, uint32_t(1)); }), TX(119)}; invoke(t119375, NM(116), SITE(76729), t119376, uint32_t(2)); }); });
(void)({ const Value t119378 = P15_57580; ({ const Value t119379[] = {({ const Value t119380[] = {TX(7828)}; call(G.m_577, undefined, t119380, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119378, NM(116), SITE(76730), t119379, uint32_t(2)); }); });
(void)({ const Value t119381 = P15_57580; ({ const Value t119382[] = {({ const Value t119383[] = {TX(7828)}; call(G.m_577, undefined, t119383, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119381, NM(127), SITE(76731), t119382, uint32_t(4)); }); });
(void)({ const Value t119384 = P15_57580; ({ const Value t119385[] = {({ const Value t119386[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119386, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119384, NM(116), SITE(76732), t119385, uint32_t(2)); }); });
(void)({ const Value t119387 = P15_57580; ({ const Value t119388[] = {({ const Value t119389[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119389, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119387, NM(127), SITE(76733), t119388, uint32_t(4)); }); });
(void)({ const Value t119390 = P15_57580; ({ const Value t119391[] = {({ const Value t119392[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring_579, undefined, t119392, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t119390, NM(117), SITE(76734), t119391, uint32_t(4)); }); });
{ double i_57586 = 0.0;
for (; (i_57586 < 10.0); (i_57586 = (i_57586 + 1.0))) {
(void)({ const Value t119394 = P15_57580; ({ const Value t119395[] = {({ const Value t119396[] = {Value((std::cos((i_57586 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_57586 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring_579, undefined, t119396, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119394, NM(116), SITE(76735), t119395, uint32_t(3)); }); });
} }
(void)({ const Value t119397 = P15_57580; ({ const Value t119398[] = {Q6_57582, TX(154)}; invoke(t119397, NM(129), SITE(76736), t119398, uint32_t(2)); }); });
(void)({ const Value t119399 = P15_57580; ({ const Value t119400[] = {Q6_57582, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t119399, NM(135), SITE(76737), t119400, uint32_t(4)); }); });
(void)({ const Value t119401 = P15_57580; ({ const Value t119402[] = {TX(7829), Value(0.4), TX(70), Value(0.6)}; invoke(t119401, NM(128), SITE(76738), t119402, uint32_t(4)); }); });
(void)({ const Value t119403 = P15_57580; ({ const Value t119404[] = {TX(7830), Value(0.4), TX(70), Value(0.6)}; invoke(t119403, NM(128), SITE(76739), t119404, uint32_t(4)); }); });
(void)({ const Value t119405 = P15_57580; ({ const Value t119406[] = {({ const Value t119407[] = {TX(7831)}; call(G.s_576, undefined, t119407, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t119405, NM(129), SITE(76740), t119406, uint32_t(2)); }); });
(void)({ const Value t119408 = P15_57580; ({ const Value t119409[] = {TX(7832), Value(2.0), TX(128), Value(1.0)}; invoke(t119408, NM(128), SITE(76741), t119409, uint32_t(4)); }); });
(void)({ const Value t119410 = P15_57580; ({ const Value t119411[] = {TX(7833), Value(0.5), TX(92), Value(0.45)}; invoke(t119410, NM(128), SITE(76742), t119411, uint32_t(4)); }); });
(void)({ const Value t119412 = P15_57580; ({ const Value t119413[] = {TX(7834), Value(1.6), TX(128), Value(1.0)}; invoke(t119412, NM(117), SITE(76743), t119413, uint32_t(4)); }); });
(void)({ const Value t119414 = P15_57580; ({ const Value t119415[] = {({ const Value t119416[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box3_580, undefined, t119416, uint32_t(5)); }), TX(70)}; invoke(t119414, NM(129), SITE(76744), t119415, uint32_t(2)); }); });
(void)({ const Value t119417 = P15_57580; ({ const Value t119418[] = {TX(7835), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t119417, NM(128), SITE(76745), t119418, uint32_t(4)); }); });
(void)({ const Value t119419 = P15_57580; ({ const Value t119420[] = {T6_57581}; invoke(t119419, NM(116), SITE(76746), t119420, uint32_t(1)); }); });
(void)({ const Value t119421[] = {P15_57580, T6_57581, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round3_581, undefined, t119421, uint32_t(6)); });
(void)({ const Value t119422 = P15_57580; ({ const Value t119423[] = {({ const Value t119424[] = {TX(7836)}; call(G.s_576, undefined, t119424, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.04)})})}; invoke(t119422, NM(135), SITE(76747), t119423, uint32_t(4)); }); });
(void)({ const Value t119425 = P15_57580; ({ const Value t119426[] = {({ const Value t119427[] = {TX(7837)}; call(G.s_576, undefined, t119427, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119425, NM(135), SITE(76748), t119426, uint32_t(4)); }); });
Value W9_57583 = ({ const Value t119428[] = {TX(7838)}; call(G.m_577, undefined, t119428, uint32_t(1)); }); Value V5_57584 = ({ const Value t119429[] = {TX(7839)}; call(G.m_577, undefined, t119429, uint32_t(1)); });
(void)({ const Value t119430 = P15_57580; ({ const Value t119431[] = {W9_57583, TX(70)}; invoke(t119430, NM(116), SITE(76749), t119431, uint32_t(2)); }); });
(void)({ const Value t119432 = P15_57580; ({ const Value t119433[] = {V5_57584, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t119432, NM(127), SITE(76750), t119433, uint32_t(4)); }); });
(void)({ const Value t119434 = P15_57580; ({ const Value t119435[] = {W9_57583, Value(0.4), TX(123), Value(0.7)}; invoke(t119434, NM(117), SITE(76751), t119435, uint32_t(4)); }); });
(void)({ const Value t119436 = P15_57580; ({ const Value t119437[] = {({ const Value t119438[] = {TX(7840)}; call(G.s_576, undefined, t119438, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t119436, NM(117), SITE(76752), t119437, uint32_t(4)); }); });
(void)({ const Value t119439[] = {P15_57580, T6_57581, Value(103.0), Value(109.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t119439, uint32_t(6)); });
(void)({ const Value t119440[] = {P15_57580, T6_57581, Value(109.0), Value(113.0), TX(281), Value(0.22)}; call(G.band2_582, undefined, t119440, uint32_t(6)); });
Value L5_57585 = ({ const Value t119441[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring_579, undefined, t119441, uint32_t(4)); });
(void)({ const Value t119442 = P15_57580; ({ const Value t119443[] = {L5_57585, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.35), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t119442, NM(127), SITE(76753), t119443, uint32_t(4)); }); });
(void)({ const Value t119444 = P15_57580; ({ const Value t119445[] = {L5_57585, Value(0.7), TX(281), Value(0.8)}; invoke(t119444, NM(117), SITE(76754), t119445, uint32_t(4)); }); });
(void)({ const Value t119446 = P15_57580; ({ const Value t119447[] = {({ const Value t119448[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring_579, undefined, t119448, uint32_t(4)); }), Value(0.4), TX(113), Value(0.45)}; invoke(t119446, NM(117), SITE(76755), t119447, uint32_t(4)); }); });
(void)({ const Value t119449 = P15_57580; ({ const Value t119450[] = {({ const Value t119451[] = {TX(7841)}; call(G.m_577, undefined, t119451, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119449, NM(127), SITE(76756), t119450, uint32_t(4)); }); });
(void)({ const Value t119452 = P15_57580; ({ const Value t119453[] = {({ const Value t119454[] = {TX(7842)}; call(G.s_576, undefined, t119454, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t119452, NM(117), SITE(76757), t119453, uint32_t(4)); }); });
if (!truthy(get(get(P15_57580, NM(171), SITE(76758)), NM(1194), SITE(76759)))) {
{
Value C7_57587 = ({ const Value t119455[] = {TX(7843)}; call(G.m_577, undefined, t119455, uint32_t(1)); });
(void)({ const Value t119456 = P15_57580; ({ const Value t119457[] = {C7_57587, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119456, NM(116), SITE(76760), t119457, uint32_t(2)); }); });
(void)({ const Value t119458 = P15_57580; ({ const Value t119459[] = {C7_57587, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t119458, NM(127), SITE(76761), t119459, uint32_t(4)); }); });
(void)({ const Value t119460 = P15_57580; ({ const Value t119461[] = {C7_57587, Value(0.4), TX(70), Value(0.8)}; invoke(t119460, NM(117), SITE(76762), t119461, uint32_t(4)); }); });
(void)({ const Value t119462 = P15_57580; ({ const Value t119463[] = {({ const Value t119464[] = {TX(7844)}; call(G.s_576, undefined, t119464, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119462, NM(117), SITE(76763), t119463, uint32_t(4)); }); });
(void)({ const Value t119465 = P15_57580; ({ const Value t119466[] = {({ const Value t119467[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119467, uint32_t(5)); }), TX(59)}; invoke(t119465, NM(116), SITE(76764), t119466, uint32_t(2)); }); });
(void)({ const Value t119468 = P15_57580; ({ const Value t119469[] = {({ const Value t119470[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119470, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t119468, NM(127), SITE(76765), t119469, uint32_t(4)); }); });
(void)({ const Value t119471 = P15_57580; ({ const Value t119472[] = {({ const Value t119473[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring_579, undefined, t119473, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t119471, NM(117), SITE(76766), t119472, uint32_t(4)); }); });
}
}
(void)({ const Value t119474 = P15_57580; ({ const Value t119475[] = {({ const Value t119476[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119476, uint32_t(3)); }), TX(116)}; invoke(t119474, NM(129), SITE(76767), t119475, uint32_t(2)); }); });
(void)({ const Value t119477 = P15_57580; ({ const Value t119478[] = {({ const Value t119479[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119479, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119477, NM(128), SITE(76768), t119478, uint32_t(4)); }); });
(void)({ const Value t119480 = P15_57580; ({ const Value t119481[] = {TX(60), ({ const Value t119482[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring_579, undefined, t119482, uint32_t(3)); })}; invoke(t119480, NM(133), SITE(76769), t119481, uint32_t(2)); }); });
(void)({ const Value t119483 = P15_57580; ({ const Value t119484[] = {({ const Value t119485[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring_579, undefined, t119485, uint32_t(3)); }), Value(0.3), TX(6947), Value(0.9)}; invoke(t119483, NM(128), SITE(76770), t119484, uint32_t(4)); }); });
return undefined;
}
// knob2 17861
Value f8521(double x_57678, double y_57679, Value c2_57680, double r4_57681, Value P15_57671) { Globals& G = *now_; if (missing(r4_57681)) r4_57681 = 1.7; 
(void)({ const Value t120172 = P15_57671; ({ const Value t120173[] = {({ const Value t120174[] = {Value(x_57678), Value(y_57679), Value(r4_57681)}; call(G.ring_579, undefined, t120174, uint32_t(3)); }), c2_57680}; invoke(t120172, NM(116), SITE(77020), t120173, uint32_t(2)); }); });
(void)({ const Value t120175 = P15_57671; ({ const Value t120176[] = {({ const Value t120177[] = {Value(x_57678), Value(y_57679), Value((r4_57681 * 0.55))}; call(G.ring_579, undefined, t120177, uint32_t(3)); }), TX(70)}; invoke(t120175, NM(116), SITE(77021), t120176, uint32_t(2)); }); });
(void)({ const Value t120178 = P15_57671; ({ const Value t120179[] = {glue({TX(89), Value(x_57678), TX(1), Value(y_57679), TX(69), Value((x_57678 - (r4_57681 * 0.5))), TX(1), Value((y_57679 + (r4_57681 * 0.75)))}), Value(0.35), TX(92), Value(0.9)}; invoke(t120178, NM(117), SITE(77022), t120179, uint32_t(4)); }); });
return undefined;
}
// function 19234
Value w8549(const Call& c) { (void)c;   const Value i_57867 = c.fn->held_()[0];  Value t_57868 = c[0]; 
Value m3_57869 = ({ const Value t121302 = t_57868; ({ const Value t121303[] = {regex(TX(8152), "")}; invoke(t121302, NM(309), SITE(77429), t121303, uint32_t(1)); }); });
if (!truthy(m3_57869)) {
throw Thrown{({ const Value t121304[] = {add(add(add(TX(8153), i_57867), TX(2954)), t_57868)}; call(global(NM(1619), SITE(77430)), undefined, t121304, uint32_t(1)); })};
}
const Value t121312 = listOf(({ const Value t121310 = ({ const Value t121308 = ({ const Value t121306 = ({ const Value t121305 = element(m3_57869, 2.0); invoke(t121305, NM(328), SITE(77431), nullptr, uint32_t(0)); }); ({ const Value t121307[] = {regex(TX(244), "")}; invoke(t121306, NM(20), SITE(77432), t121307, uint32_t(1)); }); }); ({ const Value t121309[] = {global(NM(332), SITE(77433))}; invoke(t121308, NM(70), SITE(77434), t121309, uint32_t(1)); }); }); ({ const Value t121311[] = {global(NM(305), SITE(77435))}; invoke(t121310, NM(16), SITE(77436), t121311, uint32_t(1)); }); })); Value t121313 = element(t121312, 0.0); if (t121313.undef()) t121313 = Value(0.0); Value k_57870 = t121313; Value t121314 = element(t121312, 1.0); if (t121314.undef()) t121314 = Value(10.0); Value reach9_57871 = t121314; Value t121315 = element(t121312, 2.0); if (t121315.undef()) t121315 = Value(1.0); Value soft9_57872 = t121315; Value t121316 = element(t121312, 3.0); if (t121316.undef()) t121316 = Value(0.15); Value a2_57873 = t121316; Value t121317 = element(t121312, 4.0); if (t121317.undef()) t121317 = Value(0.15); Value b_57874 = t121317;
return made(SHAPE(1440), {element(m3_57869, 1.0), k_57870, reach9_57871, (truthy(({ const Value t121318 = regex(TX(196), ""); ({ const Value t121319[] = {element(m3_57869, 1.0)}; invoke(t121318, NM(72), SITE(77437), t121319, uint32_t(1)); }); })) ? reach9_57871 : soft9_57872), a2_57873, b_57874, element(m3_57869, 3.0)});
}
// two2 19685
Value w8564(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57920 = c[0]; Value b_57921 = c[1]; Value p_57922 = c[2]; Value q2_57923 = c[3]; Value pole3_57924 = c[4]; 
Value D11_57925 = ({ const Value t121401[] = {({ const Value t121402[] = {b_57921, a2_57920}; call(G.sub_627, undefined, t121402, uint32_t(2)); })}; call(G.len_629, undefined, t121401, uint32_t(1)); }); double d_57926 = Jmin(num(D11_57925), (num(add(p_57922, q2_57923)) * 0.9995)); Value e_57927 = ({ const Value t121403[] = {({ const Value t121404[] = {b_57921, a2_57920}; call(G.sub_627, undefined, t121404, uint32_t(2)); })}; call(G.unit2_630, undefined, t121403, uint32_t(1)); }); double u_57928 = ((({ double t121405 = (num(p_57922) * num(p_57922)); (t121405 - (num(q2_57923) * num(q2_57923))); }) + (d_57926 * d_57926)) / (2.0 * d_57926)); double v_57929 = std::sqrt(Jmax(0.0, ((num(p_57922) * num(p_57922)) - (u_57928 * u_57928)))); Value n3_57930 = ({ const Value t121406[] = {({ const Value t121407[] = {pole3_57924, e_57927, Value((-num(({ const Value t121408[] = {pole3_57924, e_57927}; call(G.dot_628, undefined, t121408, uint32_t(2)); }))))}; call(G.add_626, undefined, t121407, uint32_t(3)); })}; call(G.unit2_630, undefined, t121406, uint32_t(1)); });
return made(SHAPE(1441), {({ const Value t121409[] = {({ const Value t121410[] = {a2_57920, e_57927, Value(u_57928)}; call(G.add_626, undefined, t121410, uint32_t(3)); }), n3_57930, Value(v_57929)}; call(G.add_626, undefined, t121409, uint32_t(3)); }), ({ const Value t121411[] = {a2_57920, e_57927, Value(d_57926)}; call(G.add_626, undefined, t121411, uint32_t(3)); }), Value((num(D11_57925) / num(add(p_57922, q2_57923))))});
}
// function 20112
Value w8630(const Call& c) { (void)c;   const Value S44_58111 = c.fn->held_()[0];  Value q2_58112 = c[0]; Value n3_58113 = c[1]; 
return Value(!truthy(({ const Value t121780 = S44_58111; ({ const Value t121781[] = {n3_58113}; invoke(t121780, NM(84), SITE(77704), t121781, uint32_t(1)); }); })));
}
// fingers 24043
Value w8698(const Call& c) { (void)c;     Value a2_58295 = c[0]; Value on14_58296 = c[1]; 
double x_58297 = ({ Value t122211 = element(get(a2_58295, NM(183), SITE(77951)), 0.0); (num(t122211) - num(element(get(a2_58295, NM(2893), SITE(77952)), 0.0))); }); double y_58298 = ({ Value t122212 = element(get(a2_58295, NM(183), SITE(77953)), 1.0); (num(t122212) - num(element(get(a2_58295, NM(2893), SITE(77954)), 1.0))); }); double g_58299 = ({ const double t122213 = Jhypot(x_58297, y_58298); truthy(t122213) ? t122213 : 1.0; }); double ux_58300 = (x_58297 / g_58299); double uy_58301 = (y_58298 / g_58299);
return ({ const Value t122216 = ({ const Value t122214 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t122215[] = {Value(function(w8701, "", 1, {on14_58296, a2_58295, Value(ux_58300), Value(uy_58301)}, 2))}; invoke(t122214, NM(16), SITE(77955), t122215, uint32_t(1)); }); }); ({ const Value t122217[] = {f277(glue({f8699((-1.0), (-3.0), 1.6, a2_58295, ux_58300, uy_58301), TX(67), f8699(3.0, (-7.0), 1.4, a2_58295, ux_58300, uy_58301)}))}; invoke(t122216, NM(358), SITE(77956), t122217, uint32_t(1)); }); });
}
// bonnet 28576
Value w8875(const Call& c) { (void)c;     Value P15_59100 = c[0]; 
(void)({ const Value t127464 = P15_59100; ({ const Value t127465[] = {TX(9094), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127464, NM(127), SITE(79766), t127465, uint32_t(4)); }); });
(void)({ const Value t127466 = P15_59100; ({ const Value t127467[] = {TX(9095), Value(0.4), TX(123), Value(0.6)}; invoke(t127466, NM(117), SITE(79767), t127467, uint32_t(4)); }); });
Value S44_59101 = TX(9096);
(void)({ const Value t127468 = P15_59100; ({ const Value t127469[] = {S44_59101}; invoke(t127468, NM(116), SITE(79768), t127469, uint32_t(1)); }); });
(void)({ const Value t127470 = P15_59100; ({ const Value t127471[] = {S44_59101, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t127470, NM(127), SITE(79769), t127471, uint32_t(4)); }); });
(void)({ const Value t127472 = P15_59100; ({ const Value t127473[] = {S44_59101, Value(0.4), TX(123), Value(0.6)}; invoke(t127472, NM(117), SITE(79770), t127473, uint32_t(4)); }); });
return undefined;
}
// rear 28949
Value w8888(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59167 = c[0]; 
Value D11_59168 = ({ const Value t128067[] = {G.B24_821}; call(G.sym_803, undefined, t128067, uint32_t(1)); });
(void)({ const Value t128068 = P15_59167; ({ const Value t128069[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t128068, NM(150), SITE(80008), t128069, uint32_t(3)); }); });
(void)({ const Value t128070[] = {P15_59167, Value(100.0), Value(27.0), Value(35.0)}; call(G.under2_809, undefined, t128070, uint32_t(4)); });
(void)({ const Value t128071 = P15_59167; ({ const Value t128072[] = {Value(48.0), Value(27.6), Value(3.4)}; invoke(t128071, NM(153), SITE(80009), t128072, uint32_t(3)); }); });
(void)({ const Value t128073 = P15_59167; ({ const Value t128074[] = {D11_59168}; invoke(t128073, NM(116), SITE(80010), t128074, uint32_t(1)); }); });
(void)({ const Value t128075[] = {P15_59167, D11_59168, Value(90.0), Value(33.0), Value(131.4)}; call(G.round6_807, undefined, t128075, uint32_t(5)); });
Value W9_59169 = TX(9241);
(void)({ const Value t128076[] = {P15_59167, W9_59169, TX(9242), Value(102.0), Value(126.0)}; call(G.pane3_810, undefined, t128076, uint32_t(5)); });
(void)({ const Value t128077 = P15_59167; ({ const Value t128078[] = {W9_59169, Value(1.0), TX(152), Value(0.95)}; invoke(t128077, NM(117), SITE(80011), t128078, uint32_t(4)); }); });
(void)({ const Value t128079 = P15_59167; ({ const Value t128080[] = {W9_59169, Value(0.3), TX(123), Value(0.4)}; invoke(t128079, NM(117), SITE(80012), t128080, uint32_t(4)); }); });
(void)({ const Value t128081 = P15_59167; ({ const Value t128082[] = {TX(9243), Value(0.5), TX(281), Value(0.5)}; invoke(t128081, NM(128), SITE(80013), t128082, uint32_t(4)); }); });
(void)({ const Value t128083 = P15_59167; ({ const Value t128084[] = {TX(9244), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t128083, NM(135), SITE(80014), t128084, uint32_t(4)); }); });
Value L5_59170 = TX(9245);
(void)({ const Value t128085 = P15_59167; ({ const Value t128086[] = {L5_59170, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t128085, NM(127), SITE(80015), t128086, uint32_t(4)); }); });
(void)({ const Value t128087 = P15_59167; ({ const Value t128088[] = {TX(9246), Value(0.5), TX(123), Value(0.85)}; invoke(t128087, NM(128), SITE(80016), t128088, uint32_t(4)); }); });
(void)({ const Value t128089 = P15_59167; ({ const Value t128090[] = {TX(9247), Value(0.5), TX(281), Value(0.3)}; invoke(t128089, NM(128), SITE(80017), t128090, uint32_t(4)); }); });
Value T6_59171 = ({ const Value t128091[] = {TX(9248)}; call(G.sym_803, undefined, t128091, uint32_t(1)); });
(void)({ const Value t128092 = P15_59167; ({ const Value t128093[] = {T6_59171, TX(281), Value(0.5)}; invoke(t128092, NM(116), SITE(80018), t128093, uint32_t(3)); }); });
(void)({ const Value t128094 = P15_59167; ({ const Value t128095[] = {T6_59171, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.42), TX(113), Value(0.3)}), listed({Value(0.47), TX(281), Value(0.5)}), listed({Value(0.75), TX(281), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t128094, NM(127), SITE(80019), t128095, uint32_t(4)); }); });
(void)({ const Value t128096 = P15_59167; ({ const Value t128097[] = {TX(9249), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t128096, NM(135), SITE(80020), t128097, uint32_t(4)); }); });
(void)({ const Value t128098 = P15_59167; ({ const Value t128099[] = {TX(9250), Value(1.5), TX(116), Value(1.0)}; invoke(t128098, NM(128), SITE(80021), t128099, uint32_t(4)); }); });
(void)({ const Value t128100 = P15_59167; ({ const Value t128101[] = {TX(9251), Value(0.3), TX(123), Value(0.5)}; invoke(t128100, NM(128), SITE(80022), t128101, uint32_t(4)); }); });
for (Walk t128102(listed({Value(53.2), Value(62.4), Value(71.6)})); t128102.next();) { Value x_59173 = t128102.now();
{

(void)({ const Value t128103 = P15_59167; ({ const Value t128104[] = {f8889(0.5, x_59173), TX(116)}; invoke(t128103, NM(129), SITE(80023), t128104, uint32_t(2)); }); });
(void)({ const Value t128105 = P15_59167; ({ const Value t128106[] = {f8889(0.6, x_59173), Value(0.3), TX(123), Value(0.7)}; invoke(t128105, NM(128), SITE(80024), t128106, uint32_t(4)); }); });
(void)({ const Value t128107 = P15_59167; ({ const Value t128108[] = {f8889((-0.7), x_59173), TX(70)}; invoke(t128107, NM(129), SITE(80025), t128108, uint32_t(2)); }); });
(void)({ const Value t128109 = P15_59167; ({ const Value t128110[] = {TX(60), f8889((-1.0), x_59173), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t128109, NM(133), SITE(80026), t128110, uint32_t(3)); }); });
(void)({ const Value t128111 = P15_59167; ({ const Value t128112[] = {glue({TX(89), add(x_59173, Value(1.0)), TX(9252), add(x_59173, Value(6.2)), TX(9253)}), Value(0.3), TX(6947), Value(0.7)}; invoke(t128111, NM(128), SITE(80027), t128112, uint32_t(4)); }); });
}
}
(void)({ const Value t128113 = P15_59167; ({ const Value t128114[] = {({ const Value t128115[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_805, undefined, t128115, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t128113, NM(116), SITE(80028), t128114, uint32_t(3)); }); });
(void)({ const Value t128116 = P15_59167; ({ const Value t128117[] = {({ const Value t128118[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_805, undefined, t128118, uint32_t(3)); }), TX(152)}; invoke(t128116, NM(116), SITE(80029), t128117, uint32_t(2)); }); });
(void)({ const Value t128119 = P15_59167; ({ const Value t128120[] = {({ const Value t128121[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_805, undefined, t128121, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t128119, NM(116), SITE(80030), t128120, uint32_t(3)); }); });
(void)({ const Value t128122 = P15_59167; ({ const Value t128123[] = {({ const Value t128124[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_805, undefined, t128124, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t128122, NM(116), SITE(80031), t128123, uint32_t(3)); }); });
(void)({ const Value t128125 = P15_59167; ({ const Value t128126[] = {({ const Value t128127[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t128127, uint32_t(3)); }), TX(116)}; invoke(t128125, NM(116), SITE(80032), t128126, uint32_t(2)); }); });
(void)({ const Value t128128 = P15_59167; ({ const Value t128129[] = {({ const Value t128130[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t128130, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128128, NM(117), SITE(80033), t128129, uint32_t(4)); }); });
(void)({ const Value t128131 = P15_59167; ({ const Value t128132[] = {({ const Value t128133[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_805, undefined, t128133, uint32_t(3)); }), TX(129)}; invoke(t128131, NM(116), SITE(80034), t128132, uint32_t(2)); }); });
(void)({ const Value t128134 = P15_59167; ({ const Value t128135[] = {({ const Value t128136[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_805, undefined, t128136, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t128134, NM(117), SITE(80035), t128135, uint32_t(4)); }); });
(void)({ const Value t128137 = P15_59167; ({ const Value t128138[] = {({ const Value t128139[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t128139, uint32_t(3)); }), TX(119)}; invoke(t128137, NM(116), SITE(80036), t128138, uint32_t(2)); }); });
(void)({ const Value t128140 = P15_59167; ({ const Value t128141[] = {({ const Value t128142[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t128142, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t128140, NM(117), SITE(80037), t128141, uint32_t(4)); }); });
(void)({ const Value t128143 = P15_59167; ({ const Value t128144[] = {({ const Value t128145[] = {TX(9254)}; call(G.sym_803, undefined, t128145, uint32_t(1)); }), TX(281), Value(0.35)}; invoke(t128143, NM(116), SITE(80038), t128144, uint32_t(3)); }); });
(void)({ const Value t128146 = P15_59167; ({ const Value t128147[] = {({ const Value t128148[] = {TX(9254)}; call(G.sym_803, undefined, t128148, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t128146, NM(127), SITE(80039), t128147, uint32_t(4)); }); });
(void)({ const Value t128149 = P15_59167; ({ const Value t128150[] = {TX(9255), TX(119)}; invoke(t128149, NM(129), SITE(80040), t128150, uint32_t(2)); }); });
(void)({ const Value t128151 = P15_59167; ({ const Value t128152[] = {TX(9256), Value(0.5), TX(129), Value(0.7)}; invoke(t128151, NM(128), SITE(80041), t128152, uint32_t(4)); }); });
(void)({ const Value t128153 = P15_59167; ({ const Value t128154[] = {({ const Value t128155[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t128155, uint32_t(5)); }), TX(70)}; invoke(t128153, NM(116), SITE(80042), t128154, uint32_t(2)); }); });
(void)({ const Value t128156 = P15_59167; ({ const Value t128157[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t128156, NM(136), SITE(80043), t128157, uint32_t(4)); }); });
(void)({ const Value t128158 = P15_59167; ({ const Value t128159[] = {({ const Value t128160[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t128160, uint32_t(3)); }), TX(116)}; invoke(t128158, NM(129), SITE(80044), t128159, uint32_t(2)); }); });
(void)({ const Value t128161 = P15_59167; ({ const Value t128162[] = {({ const Value t128163[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t128163, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t128161, NM(128), SITE(80045), t128162, uint32_t(4)); }); });
(void)({ const Value t128164 = P15_59167; ({ const Value t128165[] = {TX(144), ({ const Value t128166[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_805, undefined, t128166, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t128164, NM(133), SITE(80046), t128165, uint32_t(3)); }); });
Value M7_59172 = ({ const Value t128167[] = {TX(9257)}; call(G.sym_803, undefined, t128167, uint32_t(1)); });
(void)({ const Value t128168 = P15_59167; ({ const Value t128169[] = {M7_59172, TX(116)}; invoke(t128168, NM(116), SITE(80047), t128169, uint32_t(2)); }); });
(void)({ const Value t128170 = P15_59167; ({ const Value t128171[] = {M7_59172, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(123), Value(0.75)}), listed({Value(0.16), TX(129), Value(0.7)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.42), TX(123), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128170, NM(127), SITE(80048), t128171, uint32_t(4)); }); });
(void)({ const Value t128172 = P15_59167; ({ const Value t128173[] = {M7_59172, Value(0.4), TX(123), Value(0.8)}; invoke(t128172, NM(117), SITE(80049), t128173, uint32_t(4)); }); });
(void)({ const Value t128174 = P15_59167; ({ const Value t128175[] = {({ const Value t128176[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_805, undefined, t128176, uint32_t(3)); }), TX(129)}; invoke(t128174, NM(129), SITE(80050), t128175, uint32_t(2)); }); });
return undefined;
}
// vent4 29815
Value w8938(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59438 = c[0]; Value x_59439 = c[1]; Value y_59440 = c[2]; Value w_59441 = c[3]; Value h4_59442 = c[4]; Value t129566 = c[5]; if (t129566.undef()) t129566 = Value(4.0); Value n3_59443 = t129566; Value t129567 = c[6]; if (t129567.undef()) t129567 = Value(0.0); Value up6_59444 = t129567; 
(void)({ const Value t129568 = P15_59438; ({ const Value t129569[] = {({ const Value t129570[] = {x_59439, y_59440, w_59441, h4_59442, Value(0.8)}; call(G.rr_837, undefined, t129570, uint32_t(5)); }), TX(70)}; invoke(t129568, NM(116), SITE(80613), t129569, uint32_t(2)); }); });
{ double i_59445 = 1.0;
for (; less(Value(i_59445), n3_59443, 2); (i_59445 = (i_59445 + 1.0))) {
(void)({ const Value t129572 = P15_59438; ({ const Value t129573[] = {glue({TX(89), add(x_59439, Value(0.9)), TX(1), add(y_59440, Value(({ double t129574 = (num(h4_59442) * i_59445); (t129574 / num(add(n3_59443, Value(1.0)))); }))), TX(69), Value((num(add(x_59439, w_59441)) - 0.9)), TX(1), add(y_59440, Value(({ double t129575 = (num(h4_59442) * i_59445); (t129575 / num(add(n3_59443, Value(1.0)))); })))}), Value(((num(h4_59442) / num(add(n3_59443, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t129572, NM(117), SITE(80614), t129573, uint32_t(4)); }); });
} }
if (truthy(up6_59444)) {
(void)({ const Value t129576 = P15_59438; ({ const Value t129577[] = {glue({TX(89), add(x_59439, Value((num(w_59441) / 2.0))), TX(1), add(y_59440, Value(0.5)), TX(69), add(x_59439, Value((num(w_59441) / 2.0))), TX(1), Value((num(add(y_59440, h4_59442)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t129576, NM(117), SITE(80615), t129577, uint32_t(4)); }); });
}
(void)({ const Value t129578 = P15_59438; ({ const Value t129579[] = {({ const Value t129580[] = {x_59439, y_59440, w_59441, h4_59442, Value(0.8)}; call(G.rr_837, undefined, t129580, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t129578, NM(117), SITE(80616), t129579, uint32_t(4)); }); });
return undefined;
}
// function 31164
Value w8991(const Call& c) { (void)c;   Box* x_59744 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_59745 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t132003 = listOf(c[0]); Value a3_59747 = element(t132003, 0.0); Value b_59748 = element(t132003, 1.0); 
return glue({({ const Value t132004 = add(x_59744->v, a3_59747); ({ const Value t132005[] = {Value(1.0)}; invoke(t132004, NM(437), SITE(81548), t132005, uint32_t(1)); }); }), TX(1), ({ const Value t132006 = add(y_59745->v, b_59748); ({ const Value t132007[] = {Value(1.0)}; invoke(t132006, NM(437), SITE(81549), t132007, uint32_t(1)); }); })});
}
// function 36538
Value w9311(const Call& c) { (void)c;   const double m3_61578 = num(c.fn->held_()[0]);  const Value t141224 = listOf(c[0]); Value u_61581 = element(t141224, 0.0); Value v_61582 = element(t141224, 1.0); Value c2_61583 = element(t141224, 2.0); 
return listed({add(u_61581, Value(m3_61578)), v_61582, c2_61583});
}
// kindAt 40180
Value w9552(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62722 = c[0]; Value z_62723 = c[1]; Value g_62724 = c[2]; Value G23_62725 = c[3]; 
Value type_62726 = get(({ const Value t144322 = get(K2_62722, NM(515), SITE(86889)); ({ const Value t144323[] = {Value((num(add(g_62724, Value(0.5))) * num(G23_62725)))}; invoke(t144322, NM(455), SITE(86890), t144323, uint32_t(1)); }); }), NM(199), SITE(86891)); Value p_62727 = element(G.PLACES_1141, type_62726);
return (truthy(({ const Value t144328 = p_62727; !truthy(t144328) ? t144328 : ({ const Value t144326 = element(p_62727, 0.0); ({ const Value t144327[] = {z_62723}; invoke(t144326, NM(443), SITE(86893), t144327, uint32_t(1)); }); }); })) ? ({ Value t144324 = get(K2_62722, NM(515), SITE(86892)); Value t144325 = element(p_62727, 0.0); f505(t144324, type_62726, t144325, element(p_62727, 1.0), z_62723, g_62724, G23_62725); }) : null);
}
// people 40488
Value w9585(const Call& c) { (void)c;     Value K2_62865 = c[0]; Value i_62866 = c[1]; Value z_62867 = c[2]; Value l_62868 = c[3]; 
if (less(get(get(K2_62865, NM(207), SITE(87104)), NM(577), SITE(87105)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t144614(l_62868); t144614.next();) { const Value t144615 = listOf(t144614.now()); Value a2_62869 = element(t144615, 0.0); Value o_62870 = element(t144615, 1.0); Value t144616 = element(t144615, 2.0); if (t144616.undef()) t144616 = Value(0.0); Value e_62871 = t144616;
(void)({ const Value t144617 = K2_62865; ({ const Value t144618[] = {add(get(i_62866, NM(103), SITE(87106)), a2_62869), z_62867, ({ Obj* t144619 = object(3); copyInto(t144619, ({ const Value t144620 = K2_62865; ({ const Value t144621[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t144622 = get(i_62866, NM(516), SITE(87107)); add(t144622, Value((num(a2_62869) * 7.0))); }))) | i32(0.0))), e_62871))) & i32(4095.0)))}; invoke(t144620, NM(578), SITE(87108), t144621, uint32_t(1)); }); })); t144619->put(NM(370), Value((truthy(double(i32(num(a2_62869)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t144619, o_62870); Value{t144619}; })}; invoke(t144617, NM(579), SITE(87109), t144618, uint32_t(3)); }); });
}
return undefined;
}
// poly2 40553
Value f9598(Value l_62942, Value q2_62943, Value line10_62944, Value c2_62917, Value K2_62913) { if (missing(line10_62944)) line10_62944 = Value(true); 
(void)({ const Value t144866 = c2_62917; invoke(t144866, NM(119), SITE(87255), nullptr, uint32_t(0)); });
(void)({ const Value t144867 = l_62942; ({ const Value t144868[] = {Value(function(w9599, "", 2, {c2_62917}, 2))}; invoke(t144867, NM(21), SITE(87256), t144868, uint32_t(1)); }); });
(void)({ const Value t144869 = c2_62917; invoke(t144869, NM(277), SITE(87257), nullptr, uint32_t(0)); });
(void)({ const Value t144870 = q2_62943; set(c2_62917, NM(27), t144870, SITE(87258)); t144870; });
(void)({ const Value t144871 = c2_62917; invoke(t144871, NM(204), SITE(87259), nullptr, uint32_t(0)); });
if (truthy(line10_62944)) {
{
(void)({ const Value t144874 = ({ const Value t144872 = K2_62913; ({ const Value t144873[] = {get(K2_62913, NM(49), SITE(87260)), Value(0.5)}; invoke(t144872, NM(479), SITE(87261), t144873, uint32_t(2)); }); }); set(c2_62917, NM(289), t144874, SITE(87262)); t144874; });
(void)({ const double t144875 = 0.8; set(c2_62917, NM(290), Value(t144875), SITE(87263)); t144875; });
(void)({ const Value t144876 = c2_62917; invoke(t144876, NM(291), SITE(87264), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41178
Value w9684(const Call& c) { Globals& G = *now_; (void)c;     Value x_63223 = c[0]; 
return ({ Value t145484 = get(G.PLANE_1244, NM(176), SITE(87653)); add(t145484, ({ const Value t145482 = G.PLANE_1244; ({ const Value t145483[] = {x_63223}; invoke(t145482, NM(1214), SITE(87654), t145483, uint32_t(1)); }); })); });
}
// function 41395
Value w9718(const Call& c) { (void)c;     Value x_63400 = c[0]; 
return listed({listed({x_63400, Value(0.0)}), listed({x_63400, Value(16.3)})});
}
// refuge 41997
Value w9777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63648 = c[0]; Value i_63649 = c[1]; Value T6_63650 = c[2]; 
const Value t146602 = K2_63648; needObject(t146602); Value c2_63651 = get(t146602, NM(186), SITE(88351)); const Value t146603 = T6_63650; needObject(t146603); Value m3_63652 = get(t146603, NM(302), SITE(88352)); Value X_63653 = get(t146603, NM(481), SITE(88353)); Value y_63654 = get(t146603, NM(8), SITE(88354)); Value mat5_63655 = get(t146603, NM(484), SITE(88355)); double w_63656 = 17.0;
(void)({ const Value t146604 = get(T6_63650, NM(49), SITE(88356)); set(c2_63651, NM(289), t146604, SITE(88357)); t146604; });
(void)({ const double t146605 = 0.8; set(c2_63651, NM(290), Value(t146605), SITE(88358)); t146605; });

(void)({ Value t146607 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_63656), Value(0.0)}), listed({Value((w_63656 + 4.0)), Value((-4.0))})}); f9778(t146607, ({ const Value t146606[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_63655, undefined, t146606, uint32_t(1)); }), c2_63651, X_63653, m3_63652, y_63654); });
(void)({ Value t146609 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_63656), Value(7.5)}), listed({Value(w_63656), Value(0.0)})}); f9778(t146609, ({ const Value t146608[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_63655, undefined, t146608, uint32_t(1)); }), c2_63651, X_63653, m3_63652, y_63654); });
(void)({ Value t146612 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_63656 - 2.0)), Value(11.5)}), listed({Value((w_63656 + 1.0)), Value(7.3)})}); f9778(t146612, (less(get(K2_63648, NM(559), SITE(88359)), Value(0.3), 1) ? ({ const Value t146610[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63655, undefined, t146610, uint32_t(1)); }) : ({ const Value t146611[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_63655, undefined, t146611, uint32_t(1)); })), c2_63651, X_63653, m3_63652, y_63654); });
{ double f3_63663 = 0.0;
for (; (f3_63663 < 2.0); (f3_63663 = (f3_63663 + 1.0))) {
{ double e_63664 = 0.0;
for (; (e_63664 < 6.0); (e_63664 = (e_63664 + 1.0))) {
{
(void)({ const Value t146626 = ({ const Value t146615 = K2_63648; ({ const Value t146616[] = {({ const Value t146617[] = {K2_63648, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t146618 = get(K2_63648, NM(207), SITE(88360)); ({ const Value t146619[] = {({ const Value t146620 = T6_63650; ({ const Value t146621[] = {Value(4.0), Value(({ double t146622 = (e_63664 * 2.0); (t146622 + f3_63663); }))}; invoke(t146620, NM(61), SITE(88361), t146621, uint32_t(2)); }); }), ({ const Value t146623 = T6_63650; ({ const Value t146624[] = {Value(14.0), Value(({ double t146625 = (e_63664 * 2.0); (t146625 + f3_63663); }))}; invoke(t146623, NM(61), SITE(88362), t146624, uint32_t(2)); }); })}; invoke(t146618, NM(154), SITE(88363), t146619, uint32_t(2)); }); }))))}; call(G.lamp2_1290, undefined, t146617, uint32_t(3)); })}; invoke(t146615, NM(479), SITE(88364), t146616, uint32_t(1)); }); }); set(c2_63651, NM(27), t146626, SITE(88365)); t146626; });
(void)({ const Value t146627 = c2_63651; ({ const Value t146628[] = {add(X_63653, Value(((1.4 + (e_63664 * 2.7)) * num(m3_63652)))), Value((num(y_63654) - ((2.6 + (f3_63663 * 3.2)) * num(m3_63652)))), Value(Jmax(1.0, (1.1 * num(m3_63652)))), Value(Jmax(1.0, (1.3 * num(m3_63652))))}; invoke(t146627, NM(46), SITE(88366), t146628, uint32_t(4)); }); });
if (less(m3_63652, Value(1.0), 1)) {
{
(void)({ const Value t146630 = ({ const Value t146629[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_63655, undefined, t146629, uint32_t(1)); }); set(c2_63651, NM(27), t146630, SITE(88367)); t146630; });
(void)({ const Value t146631 = c2_63651; ({ const Value t146632[] = {add(X_63653, Value(((0.9 + (e_63664 * 2.7)) * num(m3_63652)))), Value((num(y_63654) - ((2.6 + (f3_63663 * 3.2)) * num(m3_63652)))), Value((0.45 * num(m3_63652))), Value((1.3 * num(m3_63652)))}; invoke(t146631, NM(46), SITE(88368), t146632, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t146634 = ({ const Value t146633[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_63655, undefined, t146633, uint32_t(1)); }); set(c2_63651, NM(27), t146634, SITE(88369)); t146634; });
if (less(m3_63652, Value(0.7), 1)) {
(void)({ const Value t146635 = c2_63651; ({ const Value t146636[] = {add(X_63653, Value((7.9 * num(m3_63652)))), Value((num(y_63654) - (2.3 * num(m3_63652)))), Value((1.3 * num(m3_63652))), Value((2.3 * num(m3_63652)))}; invoke(t146635, NM(46), SITE(88370), t146636, uint32_t(4)); }); });
}
(void)({ Value t146637 = add(X_63653, Value(((w_63656 + 2.5) * num(m3_63652)))); f535(K2_63648, t146637, y_63654, Value(Jmax(num(m3_63652), 0.8)), 8.0, get(i_63649, NM(516), SITE(88371))); });
return undefined;
}
// kites 43347
Value w9875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64336 = c[0]; Value q2_64337 = c[1]; Value T6_64338 = c[2]; 
const Value t148781 = K2_64336; needObject(t148781); Value c2_64339 = get(t148781, NM(186), SITE(89965));
{ double j_64340 = 0.0;
for (; (j_64340 < 4.0); (j_64340 = (j_64340 + 1.0))) {
{
Value a2_64341 = ({ const Value t148783[] = {K2_64336, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t148784 = T6_64338; ({ const Value t148785[] = {Value(j_64340)}; invoke(t148784, NM(61), SITE(89966), t148785, uint32_t(1)); }); }))))), Value((num(({ const Value t148786 = T6_64338; ({ const Value t148787[] = {Value((j_64340 + 4.0))}; invoke(t148786, NM(61), SITE(89967), t148787, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148783, uint32_t(5)); }); Value X_64342 = ({ Value t148788 = get(q2_64337, NM(103), SITE(89968)); add(t148788, get(a2_64341, NM(7), SITE(89969))); }); const Value t148791 = listOf(({ const Value t148789 = T6_64338; ({ const Value t148790[] = {X_64342}; invoke(t148789, NM(81), SITE(89970), t148790, uint32_t(1)); }); })); Value x_64343 = element(t148791, 0.0); Value y_64344 = element(t148791, 1.0); Value m3_64345 = get(T6_64338, NM(302), SITE(89971));
if ((less(x_64343, Value((-40.0)), 0) || less(x_64343, add(get(K2_64336, NM(526), SITE(89972)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t148792 = K2_64336; ({ const Value t148793[] = {X_64342, get(q2_64337, NM(522), SITE(89973)), ({ Obj* t148794 = object(3); copyInto(t148794, ({ const Value t148795 = K2_64336; ({ const Value t148796[] = {({ Value t148797 = get(q2_64337, NM(532), SITE(89974)); add(t148797, Value(j_64340)); })}; invoke(t148795, NM(578), SITE(89975), t148796, uint32_t(1)); }); })); t148794->put(NM(370), get(a2_64341, NM(370), SITE(89976))); t148794->put(NM(361), TX(490)); Value{t148794}; })}; invoke(t148792, NM(579), SITE(89977), t148793, uint32_t(3)); }); });
Value kx2_64346 = add(x_64343, Value(((num(get(a2_64341, NM(370), SITE(89978))) * 9.0) * num(m3_64345)))); double ky2_64347 = (num(y_64344) - ((15.0 + (2.0 * std::sin(({ double t148798 = (num(get(K2_64336, NM(507), SITE(89979))) * 0.8); (t148798 + j_64340); })))) * num(m3_64345))); double R6_64348 = Jmax(3.0, (3.6 * num(m3_64345)));
(void)({ const Value t148802 = ({ const Value t148799 = T6_64338; ({ const Value t148800[] = {({ Value t148801 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t148801, j_64340); })}; invoke(t148799, NM(204), SITE(89980), t148800, uint32_t(1)); }); }); set(c2_64339, NM(27), t148802, SITE(89981)); t148802; });
(void)({ const Value t148803 = c2_64339; invoke(t148803, NM(119), SITE(89982), nullptr, uint32_t(0)); });
(void)({ const Value t148804 = c2_64339; ({ const Value t148805[] = {Value((num(kx2_64346) - R6_64348)), Value((ky2_64347 + (R6_64348 * 0.5)))}; invoke(t148804, NM(326), SITE(89983), t148805, uint32_t(2)); }); });
(void)({ const Value t148806 = c2_64339; ({ const Value t148807[] = {kx2_64346, Value((ky2_64347 - R6_64348)), add(kx2_64346, Value(R6_64348)), Value((ky2_64347 + (R6_64348 * 0.5)))}; invoke(t148806, NM(327), SITE(89984), t148807, uint32_t(4)); }); });
(void)({ const Value t148808 = c2_64339; ({ const Value t148809[] = {kx2_64346, Value((ky2_64347 - (R6_64348 * 0.3))), Value((num(kx2_64346) - R6_64348)), Value((ky2_64347 + (R6_64348 * 0.5)))}; invoke(t148808, NM(327), SITE(89985), t148809, uint32_t(4)); }); });
(void)({ const Value t148810 = c2_64339; invoke(t148810, NM(204), SITE(89986), nullptr, uint32_t(0)); });
(void)({ const Value t148811 = get(T6_64338, NM(190), SITE(89987)); set(c2_64339, NM(289), t148811, SITE(89988)); t148811; });
(void)({ const double t148812 = 0.5; set(c2_64339, NM(290), Value(t148812), SITE(89989)); t148812; });
(void)({ const Value t148813 = c2_64339; invoke(t148813, NM(119), SITE(89990), nullptr, uint32_t(0)); });
(void)({ const Value t148814 = c2_64339; ({ const Value t148815[] = {Value((num(kx2_64346) - R6_64348)), Value((ky2_64347 + (R6_64348 * 0.5)))}; invoke(t148814, NM(326), SITE(89991), t148815, uint32_t(2)); }); });
(void)({ const Value t148816 = c2_64339; ({ const Value t148817[] = {x_64343, Value((num(y_64344) - num(m3_64345)))}; invoke(t148816, NM(276), SITE(89992), t148817, uint32_t(2)); }); });
(void)({ const Value t148818 = c2_64339; ({ const Value t148819[] = {add(kx2_64346, Value(R6_64348)), Value((ky2_64347 + (R6_64348 * 0.5)))}; invoke(t148818, NM(276), SITE(89993), t148819, uint32_t(2)); }); });
(void)({ const Value t148820 = c2_64339; invoke(t148820, NM(35), SITE(89994), nullptr, uint32_t(0)); });
(void)({ const double t148821 = 0.5; set(c2_64339, NM(30), Value(t148821), SITE(89995)); t148821; });
(void)({ const Value t148822 = c2_64339; invoke(t148822, NM(291), SITE(89996), nullptr, uint32_t(0)); });
(void)({ const Value t148823 = c2_64339; invoke(t148823, NM(40), SITE(89997), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 44797
Value w9956(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_65041 = c.fn->held_()[0]; const Value i_65033 = c.fn->held_()[1]; const Value type_65038 = c.fn->held_()[2];   
return ({ const Value t150965[] = {P1_65041, Value(({ double t150968 = Jmod(num(get(i_65033, NM(516), SITE(91300))), 5.0); (t150968 + (truthy(({ const Value t150966 = G.SOUTH_1324; ({ const Value t150967[] = {type_65038}; invoke(t150966, NM(443), SITE(91301), t150967, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t150970 = G.BRICKED_1323; ({ const Value t150971[] = {type_65038}; invoke(t150970, NM(443), SITE(91303), t150971, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t150969 = G.PALE_1322; element(t150969, Jmod(num(get(i_65033, NM(516), SITE(91302))), 3.0)); })), (truthy(({ const Value t150972 = listed({TX(11726), TX(11660)}); ({ const Value t150973[] = {type_65038}; invoke(t150972, NM(443), SITE(91304), t150973, uint32_t(1)); }); })) ? G.SLATE_1034 : G.TILE_1035)}; call(G.kirk_1326, undefined, t150965, uint32_t(4)); });
}
// mesa 44942
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65140 = c[0]; Value X_65141 = c[1]; Value z_65142 = c[2]; 
return ({ const Value t151289[] = {({ Value t151292 = ({ const Value t151290[] = {sd_65140, Value((1660.0 + double(i32((num(z_65142) / 700.0)) | i32(0.0)))), Value((num(X_65141) / ((num(z_65142) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t151290, uint32_t(3)); }); add(t151292, Value((0.12 * num(({ const Value t151291[] = {sd_65140, Value(1661.0), Value((num(X_65141) / ((num(z_65142) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t151291, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_267, undefined, t151289, uint32_t(3)); });
}
// lakes 44956
Value w9976(const Call& c) { Globals& G = *now_; (void)c;     Value X_65158 = c[0]; Value z_65159 = c[1]; Value base11_65160 = c[2]; Value k_65161 = c[3]; Value sd_65162 = c[4]; Value w_65163 = c[5]; 
Value V5_65164 = get(G.LEVEL2_1328, NM(1708), SITE(91477)); Value B14_65165 = ({ const Value t151304[] = {w_65163, X_65158}; call(G.far3_1114, undefined, t151304, uint32_t(2)); }); Value q2_65166 = ({ const Value t151305[] = {sd_65162, add(Value(1440.0), k_65161), Value((num(X_65158) / ((num(z_65159) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151305, uint32_t(3)); }); Value R6_65167 = ({ const Value t151306[] = {sd_65162, add(Value(1430.0), k_65161), Value((num(X_65158) / ((num(z_65159) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151306, uint32_t(3)); });
if (less(z_65159, Value(62.0), 0)) {
return Value(({ Value t151308 = add(V5_65164, Value(1.4)); Jmax(num(t151308), ({ double t151307 = (num(base11_65160) - 1.5); (t151307 + (0.4 * num(q2_65166))); })); }));
}
if (less(z_65159, Value(78.0), 0)) {
return (less(B14_65165, Value(90.0), 0) ? Value(({ Value t151310 = add(V5_65164, Value(1.2)); Jmax(num(t151310), ({ double t151309 = (num(base11_65160) - 2.6); (t151309 + (0.5 * num(q2_65166))); })); })) : ({ const Value t151311[] = {Value((num(base11_65160) - 2.4)), add(V5_65164, Value(0.9)), ({ const Value t151312[] = {B14_65165, Value(80.0), Value(160.0)}; call(G.ease_267, undefined, t151312, uint32_t(3)); })}; call(G.mix3_265, undefined, t151311, uint32_t(3)); }));
}
Value up6_65168 = ({ Value t151318 = ({ Value t151317 = ({ Value t151316 = ({ const Value t151313[] = {Value((num(base11_65160) - 2.2)), add(V5_65164, Value(1.8)), ({ const Value t151314[] = {B14_65165, Value(80.0), Value(150.0)}; call(G.ease_267, undefined, t151314, uint32_t(3)); })}; call(G.mix3_265, undefined, t151313, uint32_t(3)); }); add(t151316, Value(({ double t151315 = (1.0 - std::exp(((-Jmax(0.0, (num(z_65159) - Jmax(70.0, num(B14_65165))))) / 900.0))); (t151315 * (16.0 + (20.0 * num(R6_65167)))); }))); }); add(t151317, Value((1.4 * num(q2_65166)))); }); add(t151318, Value((less(z_65159, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t151319[] = {Value((num(V5_65164) - 3.0)), up6_65168, ({ const Value t151320[] = {Value((num(z_65159) - num(B14_65165))), Value(((-14.0) - (num(z_65159) * 0.06))), Value((6.0 + (num(z_65159) * 0.06)))}; call(G.ease_267, undefined, t151320, uint32_t(3)); })}; call(G.mix3_265, undefined, t151319, uint32_t(3)); });
}
// firstOld 45659
Value w10034(const Call& c) { (void)c;     Value world_65531 = c[0]; Value s2_65532 = c[1]; 
Value c2_65533 = ({ const Value t152017 = world_65531; ({ const Value t152018[] = {s2_65532}; invoke(t152017, NM(455), SITE(91910), t152018, uint32_t(1)); }); });
while (less(get(c2_65533, NM(461), SITE(91911)), Value(0.0), 1)) {
{
(void)(c2_65533 = ({ const Value t152019 = world_65531; ({ const Value t152020[] = {Value((num(get(c2_65533, NM(461), SITE(91912))) - 1.0))}; invoke(t152019, NM(455), SITE(91913), t152020, uint32_t(1)); }); }));
if (equal(get(c2_65533, NM(199), SITE(91914)), TX(11736))) {
return Value(false);
}
}
}
return Value(true);
}
// r 45741
Value w10039(const Call& c) { (void)c;   const Value h4_65543 = c.fn->held_()[0];   
return h4_65543;
}
// function 45796
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65577 = c[0]; Value i_65578 = c[1]; Value T6_65579 = c[2]; 
Value key7_65580 = ({ Value t152160 = add(get(get(K2_65577, NM(515), SITE(92017)), NM(516), SITE(92018)), TX(115)); add(t152160, get(i_65578, NM(103), SITE(92019))); });
Value g_65581 = ({ const Value t152161 = G.capes_1376; ({ const Value t152162[] = {key7_65580}; invoke(t152161, NM(75), SITE(92020), t152162, uint32_t(1)); }); });
if (!truthy(g_65581)) {
{
(void)(g_65581 = made(SHAPE(999), {Value(1.0)}));
Value eye5_65583 = add(({ const Value t152163 = get(K2_65577, NM(515), SITE(92021)); ({ const Value t152164[] = {get(i_65578, NM(103), SITE(92022))}; invoke(t152163, NM(42), SITE(92023), t152164, uint32_t(1)); }); }), Value(4.6));
{ double e_65584 = 0.0;
for (; truthy(({ const bool t152166 = (e_65584 < 60.0); !t152166 ? Value(t152166) : get(g_65581, NM(1291), SITE(92024)); })); (e_65584 = (e_65584 + 1.0))) {
{
Value X_65585 = ({ Value t152168 = get(i_65578, NM(103), SITE(92025)); add(t152168, Value((({ double t152167 = (truthy(double(i32(e_65584) & i32(1.0))) ? 1.0 : (-1.0)); (t152167 * double(i32(e_65584) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_65586 = ({ Value t152169 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t152169, Jmod(double(i32(e_65584) >> (u32(1.0) & 31)), 4.0)); }); Value h4_65587 = ({ const Value t152170 = get(K2_65577, NM(104), SITE(92026)); ({ const Value t152171[] = {X_65585, z_65586}; invoke(t152170, NM(81), SITE(92027), t152171, uint32_t(2)); }); });
if (less(h4_65587, Value(22.0), 0)) {
continue;
}
bool ok2_65588 = true;
{ double p_65589 = 54.0;
for (; (({ double t152173 = p_65589; (t152173 < (num(z_65586) - 30.0)); }) && ok2_65588); (void)(p_65589 = (p_65589 * 1.1))) {
if (({ double t152177 = ({ double t152176 = (num(({ const Value t152174 = get(K2_65577, NM(104), SITE(92028)); ({ const Value t152175[] = {X_65585, Value(p_65589)}; invoke(t152174, NM(81), SITE(92029), t152175, uint32_t(2)); }); })) - num(eye5_65583)); (t152176 / p_65589); }); (t152177 > (((num(h4_65587) - num(eye5_65583)) / num(z_65586)) + 0.004)); })) {
(void)(ok2_65588 = false);
}
} }
if (ok2_65588) {
(void)(g_65581 = made(SHAPE(1572), {X_65585, z_65586}));
}
}
} }
if (less(get(G.capes_1376, NM(111), SITE(92030)), Value(200.0), 1)) {
(void)({ const Value t152178 = G.capes_1376; invoke(t152178, NM(478), SITE(92031), nullptr, uint32_t(0)); });
}
(void)({ const Value t152179 = G.capes_1376; ({ const Value t152180[] = {key7_65580, g_65581}; invoke(t152179, NM(76), SITE(92032), t152180, uint32_t(2)); }); });
}
}
if (truthy(get(g_65581, NM(1291), SITE(92033)))) {
return undefined;
}
double m3_65582 = ({ Value t152182 = get(K2_65577, NM(116), SITE(92034)); (num(t152182) / num(({ Value t152181 = get(g_65581, NM(522), SITE(92035)); add(t152181, get(K2_65577, NM(517), SITE(92036))); }))); });
(void)({ const Value t152183 = G.sights3_1321; ({ const Value t152184[] = {K2_65577, ({ Obj* t152185 = object(3); copyInto(t152185, i_65578); t152185->put(NM(103), get(g_65581, NM(481), SITE(92037))); t152185->put(NM(522), get(g_65581, NM(522), SITE(92038))); Value{t152185}; }), ({ Obj* t152186 = object(5); copyInto(t152186, T6_65579); t152186->put(NM(481), ({ const Value t152187 = K2_65577; ({ const Value t152188[] = {get(g_65581, NM(481), SITE(92039)), get(g_65581, NM(522), SITE(92040))}; invoke(t152187, NM(523), SITE(92041), t152188, uint32_t(2)); }); })); t152186->put(NM(8), add(({ const Value t152189 = K2_65577; ({ const Value t152190[] = {({ const Value t152191 = get(K2_65577, NM(104), SITE(92042)); ({ const Value t152192[] = {get(g_65581, NM(481), SITE(92043)), get(g_65581, NM(522), SITE(92044))}; invoke(t152191, NM(81), SITE(92045), t152192, uint32_t(2)); }); }), get(g_65581, NM(522), SITE(92046))}; invoke(t152189, NM(524), SITE(92047), t152190, uint32_t(2)); }); }), Value(1.0))); t152186->put(NM(302), Value(m3_65582)); t152186->put(NM(484), ({ const Value t152193[] = {K2_65577, get(g_65581, NM(522), SITE(92048))}; call(G.near22_1344, undefined, t152193, uint32_t(2)); })); Value{t152186}; })}; invoke(t152183, NM(2932), SITE(92049), t152184, uint32_t(3)); }); });
return undefined;
}
// ropes 46615
Value w10110(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65833 = c[0]; Value q2_65834 = c[1]; Value T6_65835 = c[2]; 
if (!truthy(({ const Value t152724[] = {K2_65833}; call(G.out_1386, undefined, t152724, uint32_t(1)); }))) {
return undefined;
}
Value g_65836 = ({ const Value t152725[] = {K2_65833, Value(70.0), Value(1.15), Value((num(({ const Value t152726 = T6_65835; ({ const Value t152727[] = {Value(1.0)}; invoke(t152726, NM(61), SITE(92388), t152727, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152725, uint32_t(4)); });
{ double e_65837 = 0.0;
for (; (e_65837 < 2.0); (e_65837 = (e_65837 + 1.0))) {
(void)({ const Value t152729 = K2_65833; ({ const Value t152730[] = {Value(({ Value t152733 = ({ Value t152731 = get(q2_65834, NM(103), SITE(92389)); add(t152731, get(g_65836, NM(7), SITE(92390))); }); (num(t152733) - (({ Value t152732 = get(g_65836, NM(370), SITE(92391)); (num(t152732) * e_65837); }) * 1.4)); })), get(q2_65834, NM(522), SITE(92392)), ({ Obj* t152734 = object(7); copyInto(t152734, ({ const Value t152735 = K2_65833; ({ const Value t152736[] = {({ Value t152737 = get(q2_65834, NM(532), SITE(92393)); add(t152737, Value(e_65837)); })}; invoke(t152735, NM(578), SITE(92394), t152736, uint32_t(1)); }); })); t152734->put(NM(784), Value(({ double t152738 = (num(get(g_65836, NM(762), SITE(92395))) * 4.4); (t152738 + e_65837); }))); t152734->put(NM(370), get(g_65836, NM(370), SITE(92396))); t152734->put(NM(84), TX(510)); t152734->put(NM(790), ({ Value t152739 = listed({TX(11715), TX(1419)}); element(t152739, e_65837); })); t152734->put(NM(297), Value(4.0)); t152734->put(NM(597), ({ Value t152740 = listed({TX(11761), TX(11694)}); element(t152740, e_65837); })); Value{t152734}; })}; invoke(t152729, NM(579), SITE(92397), t152730, uint32_t(3)); }); });
} }
return undefined;
}
// wheelmonument 46850
Value w10131(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65975 = c[0]; Value q2_65976 = c[1]; Value T6_65977 = c[2]; 
Value P15_65978 = f419(K2_65975, T6_65977, undefined); double R6_65979 = 4.6; Value q1_65980 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t153125 = T6_65977; ({ const Value t153126[] = {get(T6_65977, NM(7), SITE(92647)), get(T6_65977, NM(8), SITE(92648)), Value(4.0)}; invoke(t153125, NM(239), SITE(92649), t153126, uint32_t(3)); }); });
(void)({ const Value t153127 = P15_65978; ({ const Value t153128[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t153127, NM(488), SITE(92650), t153128, uint32_t(5)); }); });
(void)({ const Value t153129 = P15_65978; ({ const Value t153130[] = {Value(0.0), Value((R6_65979 + 0.7)), Value(R6_65979), null}; invoke(t153129, NM(349), SITE(92651), t153130, uint32_t(4)); }); });
(void)({ const Value t153131 = P15_65978; ({ const Value t153132[] = {Value(0.0), Value((R6_65979 + 0.7)), Value((R6_65979 * 0.86)), null}; invoke(t153131, NM(349), SITE(92652), t153132, uint32_t(4)); }); });
(void)({ const Value t153133 = P15_65978; ({ const Value t153134[] = {Value(0.0), Value((R6_65979 + 0.7)), Value(0.8), q1_65980}; invoke(t153133, NM(349), SITE(92653), t153134, uint32_t(4)); }); });
(void)({ const Value t153135 = P15_65978; ({ const Value t153136[] = {({ const Value t153137 = global(NM(122), SITE(92654)); ({ const Value t153138[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w10132, "", 2, {Value(R6_65979)}, 2))}; invoke(t153137, NM(123), SITE(92655), t153138, uint32_t(2)); }); }), q1_65980, Value(Jmax(1.4, (0.2 * num(get(T6_65977, NM(302), SITE(92656))))))}; invoke(t153135, NM(210), SITE(92657), t153136, uint32_t(3)); }); });
{ double e_65984 = 0.0;
for (; (e_65984 < 10.0); (e_65984 = (e_65984 + 1.0))) {
{
double u_65985 = ((({ double t153140 = e_65984; (t153140 * G.TAU7_1029); }) / 10.0) + 0.3);
(void)({ const Value t153141 = P15_65978; ({ const Value t153142[] = {listed({listed({Value((std::cos(u_65985) * R6_65979)), Value(((R6_65979 + 0.7) + (std::sin(u_65985) * R6_65979)))}), listed({Value((std::cos(u_65985) * (R6_65979 + 1.1))), Value(((R6_65979 + 0.7) + (std::sin(u_65985) * (R6_65979 + 1.1))))}), listed({Value((std::cos((u_65985 + 0.22)) * (R6_65979 + 1.0))), Value(((R6_65979 + 0.7) + (std::sin((u_65985 + 0.22)) * (R6_65979 + 1.0))))}), listed({Value((std::cos((u_65985 + 0.24)) * R6_65979)), Value(((R6_65979 + 0.7) + (std::sin((u_65985 + 0.24)) * R6_65979)))})}), q1_65980}; invoke(t153141, NM(487), SITE(92658), t153142, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t153146 = ({ const Value t153143[] = {K2_65975}; call(G.out_1386, undefined, t153143, uint32_t(1)); }); !truthy(t153146) ? t153146 : Value(less(({ const Value t153144 = T6_65977; ({ const Value t153145[] = {Value(2.0)}; invoke(t153144, NM(61), SITE(92659), t153145, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t153147[] = {K2_65975, q2_65976, Value(6.0), made(SHAPE(277), {Value((-1.0)), TX(1079)})}; call(G.one4_1388, undefined, t153147, uint32_t(4)); });
(void)({ const Value t153148 = K2_65975; ({ const Value t153149[] = {Value((num(get(q2_65976, NM(103), SITE(92660))) - 2.4)), get(q2_65976, NM(522), SITE(92661)), ({ const Value t153150[] = {K2_65975, add(get(q2_65976, NM(532), SITE(92662)), Value(2.0)), made(SHAPE(636), {TX(1417)})}; call(G.kids_1040, undefined, t153150, uint32_t(3)); })}; invoke(t153148, NM(579), SITE(92663), t153149, uint32_t(3)); }); });
}
}
return undefined;
}
// function 48932
Value w10245(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_66434 = c[0]; 
return ({ const Value t154101 = element(q2_66434, 2.0); !truthy(t154101) ? t154101 : ({ const Value t154099 = self; ({ const Value t154100[] = {element(q2_66434, 0.0)}; invoke(t154099, NM(1514), SITE(93284), t154100, uint32_t(1)); }); }); });
}
// plot 49647
Value w10317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_66777 = c[0]; 
Value keep4_66778 = ({ const Value t154755 = get(get(self, NM(1204), SITE(93731)), NM(104), SITE(93732)); Value t154754 = get(t154755, NM(2951), SITE(93729)); if (!truthy(t154754)) { t154754 = construct(global(NM(653), SITE(93733)), nullptr, uint32_t(0)); set(t154755, NM(2951), t154754, SITE(93730)); } t154754; });
Value p_66779 = ({ const Value t154756 = keep4_66778; ({ const Value t154757[] = {i_66777}; invoke(t154756, NM(75), SITE(93734), t154757, uint32_t(1)); }); });
if (({ Value t154758 = p_66779; !equal(t154758, ({ 0.0; undefined; })); })) {
return p_66779;
}
Value h4_66780 = Value(function(w10318, "h4", 1, {i_66777, self}, 2)); Value edge8_66781 = Value(function(w10319, "edge8", 1, {self}, 2));
Box* a2_66782 = box(({ const Value t154759[] = {i_66777}; call(edge8_66781, undefined, t154759, uint32_t(1)); })); Box* b_66783 = box(({ const Value t154760[] = {add(i_66777, Value(1.0))}; call(edge8_66781, undefined, t154760, uint32_t(1)); }));
double mid6_66784 = (num(({ Value t154761 = a2_66782->v; add(t154761, b_66783->v); })) / 2.0); Value r4_66785 = ({ const Value t154762 = get(self, NM(329), SITE(93735)); ({ const Value t154763[] = {Value(function(w10320, "", 1, {Value(reinterpret_cast<uint64_t>(b_66783), 0), Value(reinterpret_cast<uint64_t>(a2_66782), 0)}, 2))}; invoke(t154762, NM(208), SITE(93736), t154763, uint32_t(1)); }); });
if (truthy(r4_66785)) {
{
(void)(a2_66782->v = Value(({ Value t154764 = a2_66782->v; Jmax(num(t154764), num(add(element(r4_66785, 0.0), Value(0.3)))); })));
(void)(b_66783->v = Value(({ Value t154765 = b_66783->v; Jmin(num(t154765), (num(element(r4_66785, 1.0)) - 0.3)); })));
for (Walk t154766(get(self, NM(98), SITE(93737))); t154766.next();) { Value s2_66790 = t154766.now();
if ((({ Value t154767 = add(s2_66790, Value(5.4)); less(t154767, a2_66782->v, 1); }) && ({ double t154768 = (num(s2_66790) - 5.4); less(Value(t154768), b_66783->v, 0); }))) {
{
if (less(s2_66790, Value((num(({ Value t154769 = a2_66782->v; add(t154769, b_66783->v); })) / 2.0)), 1)) {
(void)(b_66783->v = Value(({ Value t154770 = b_66783->v; Jmin(num(t154770), (num(s2_66790) - 5.4)); })));
} else {
(void)(a2_66782->v = Value(({ Value t154771 = a2_66782->v; Jmax(num(t154771), num(add(s2_66790, Value(5.4)))); })));
}
}
}
}
for (Walk t154772(get(self, NM(1291), SITE(93738))); t154772.next();) { Value q2_66791 = t154772.now();
if ((({ Value t154773 = b_66783->v; less(t154773, element(q2_66791, 0.0), 1); }) && ({ Value t154774 = a2_66782->v; less(t154774, element(q2_66791, 1.0), 0); }))) {
(void)(b_66783->v = a2_66782->v);
}
}
}
}
if ((!truthy(r4_66785) || (({ Value t154775 = b_66783->v; (num(t154775) - num(a2_66782->v)); }) < 3.0))) {
(void)(p_66779 = null);
} else {
{
Value K2_66792 = get(self, NM(1204), SITE(93739)); const Value t154776 = K2_66792; needObject(t154776); Value world_66793 = get(t154776, NM(515), SITE(93740)); Value type_66794 = get(({ const Value t154777 = world_66793; ({ const Value t154778[] = {Value(mid6_66784), Value(12.0)}; invoke(t154777, NM(81), SITE(93741), t154778, uint32_t(2)); }); }), NM(623), SITE(93742)); Value L5_66795 = get(self, NM(256), SITE(93743)); double big4_66796 = (truthy(({ const Value t154779 = G.CITY3_1574; ({ const Value t154780[] = {type_66794}; invoke(t154779, NM(84), SITE(93744), t154780, uint32_t(1)); }); })) ? 0.45 : 1.0); Value u_66797 = ({ const Value t154781[] = {Value(0.0)}; call(h4_66780, undefined, t154781, uint32_t(1)); }); Value kind3_66798 = (less(u_66797, Value((num(get(L5_66795, NM(1109), SITE(93747))) * big4_66796)), 0) ? TX(11806) : (less(u_66797, ({ double t154782 = (num(get(L5_66795, NM(1109), SITE(93745))) * big4_66796); add(Value(t154782), get(L5_66795, NM(835), SITE(93746))); }), 0) ? TX(11807) : TX(11808))); Value l_66799 = Value(array()); double W9_66800 = ({ Value t154783 = b_66783->v; (num(t154783) - num(a2_66782->v)); });
(void)(p_66779 = made(SHAPE(1609), {i_66777, a2_66782->v, b_66783->v, kind3_66798, l_66799, (less(({ const Value t154786[] = {Value(2.0)}; call(h4_66780, undefined, t154786, uint32_t(1)); }), Value(0.55), 0) ? ({ Value t154785 = a2_66782->v; add(t154785, Value(((0.25 + (0.5 * num(({ const Value t154784[] = {Value(3.0)}; call(h4_66780, undefined, t154784, uint32_t(1)); })))) * W9_66800))); }) : null)}));
{ Value X_66808 = add(a2_66782->v, Value(0.9)); double n3_66809 = 0.0;
for (; ({ Value t154790 = X_66808; less(t154790, Value((num(b_66783->v) - 0.8)), 0); }); (void)(X_66808 = ({ Value t154788 = X_66808; add(t154788, Value((1.1 + (1.5 * num(({ const Value t154787[] = {Value(4.0), Value(n3_66809)}; call(h4_66780, undefined, t154787, uint32_t(2)); })))))); })), (n3_66809 = (n3_66809 + 1.0))) {
if ((({ Value t154792 = ({ const Value t154791[] = {Value(5.0), Value(n3_66809)}; call(h4_66780, undefined, t154791, uint32_t(2)); }); less(t154792, Value((equal(kind3_66798, TX(11808)) ? 0.5 : 0.62)), 0); }) && !truthy(({ const Value t154794 = get(p_66779, NM(1933), SITE(93748)); !truthy(t154794) ? t154794 : Value((std::fabs(({ Value t154793 = X_66808; (num(t154793) - num(get(p_66779, NM(1933), SITE(93749)))); })) < 1.5)); })))) {
(void)({ Value t154800 = (less(({ const Value t154795[] = {Value(6.0), Value(n3_66809)}; call(h4_66780, undefined, t154795, uint32_t(2)); }), Value(0.24), 0) ? TX(11809) : TX(24)); Value t154801 = X_66808; double t154802 = ({ double t154797 = (G.WALK_1567 + 0.9); (t154797 + (0.9 * num(({ const Value t154796[] = {Value(7.0), Value(n3_66809)}; call(h4_66780, undefined, t154796, uint32_t(2)); })))); }); double t154803 = (0.34 + (0.34 * num(({ const Value t154798[] = {Value(8.0), Value(n3_66809)}; call(h4_66780, undefined, t154798, uint32_t(2)); })))); f10321(t154800, t154801, t154802, t154803, (0.45 + (0.4 * num(({ const Value t154799[] = {Value(9.0), Value(n3_66809)}; call(h4_66780, undefined, t154799, uint32_t(2)); })))), undefined, l_66799, h4_66780); });
}
} }
if (equal(kind3_66798, TX(11806))) {
{
if (truthy(({ const Value t154805 = get(L5_66795, NM(2952), SITE(93750)); !truthy(t154805) ? t154805 : Value(less(({ const Value t154804[] = {Value(10.0)}; call(h4_66780, undefined, t154804, uint32_t(1)); }), Value(0.8), 0)); }))) {
{
for (Walk t154806((truthy(get(p_66779, NM(1933), SITE(93753))) ? listed({listed({add(a2_66782->v, Value(0.3)), Value((num(get(p_66779, NM(1933), SITE(93751))) - 0.9))}), listed({add(get(p_66779, NM(1933), SITE(93752)), Value(0.9)), Value((num(b_66783->v) - 0.3))})}) : listed({listed({add(a2_66782->v, Value(0.3)), Value((num(b_66783->v) - 0.3))})}))); t154806.next();) { const Value t154807 = listOf(t154806.now()); Value x_66810 = element(t154807, 0.0); Value y_66811 = element(t154807, 1.0);
if (((num(y_66811) - num(x_66810)) > 1.0)) {
(void)({ double t154809 = (G.STRIP_1568 + 0.1); double t154810 = (num(y_66811) - num(x_66810)); f10321(TX(1192), x_66810, t154809, t154810, (0.46 + (0.24 * num(({ const Value t154808[] = {Value(11.0)}; call(h4_66780, undefined, t154808, uint32_t(1)); })))), Value(0.7), l_66799, h4_66780); });
}
}
}
}
{ double n3_66812 = 0.0;
for (; (n3_66812 < 4.0); (n3_66812 = (n3_66812 + 1.0))) {
{
bool tree6_66813 = less(({ const Value t154812[] = {Value(12.0), Value(n3_66812)}; call(h4_66780, undefined, t154812, uint32_t(2)); }), Value(0.4), 0); double d_66814 = (10.0 + (7.0 * num(({ const Value t154813[] = {Value(13.0), Value(n3_66812)}; call(h4_66780, undefined, t154813, uint32_t(2)); }))));
(void)({ Value t154821 = (tree6_66813 ? TX(11805) : (less(({ const Value t154814[] = {Value(12.0), Value(n3_66812)}; call(h4_66780, undefined, t154814, uint32_t(2)); }), Value(0.8), 1) ? TX(11809) : TX(24))); Value t154822 = ({ Value t154817 = a2_66782->v; add(t154817, Value(((W9_66800 * ({ double t154816 = (n3_66812 + 0.2); (t154816 + (0.6 * num(({ const Value t154815[] = {Value(14.0), Value(n3_66812)}; call(h4_66780, undefined, t154815, uint32_t(2)); })))); })) / 4.0))); }); double t154823 = (tree6_66813 ? (0.9 + (0.5 * num(({ const Value t154818[] = {Value(15.0), Value(n3_66812)}; call(h4_66780, undefined, t154818, uint32_t(2)); })))) : (0.4 + (0.5 * num(({ const Value t154819[] = {Value(15.0), Value(n3_66812)}; call(h4_66780, undefined, t154819, uint32_t(2)); }))))); f10321(t154821, t154822, d_66814, t154823, (tree6_66813 ? 2.4 : (0.5 + (0.5 * num(({ const Value t154820[] = {Value(16.0), Value(n3_66812)}; call(h4_66780, undefined, t154820, uint32_t(2)); }))))), undefined, l_66799, h4_66780); });
}
} }
}
}
if (equal(kind3_66798, TX(11807))) {
{ double n3_66815 = 0.0; double d_66816 = (G.STRIP_1568 + 1.0);
for (; (d_66816 < 18.0); (void)(d_66816 = ({ double t154825 = d_66816; (t154825 + (1.5 + (0.5 * num(({ const Value t154824[] = {Value(17.0), Value(n3_66815)}; call(h4_66780, undefined, t154824, uint32_t(2)); }))))); })), (n3_66815 = (n3_66815 + 1.0))) {
{ Value X_66817 = ({ Value t154832 = add(a2_66782->v, Value(0.9)); add(t154832, Value((1.1 * num(({ const Value t154831[] = {Value(18.0), Value(n3_66815)}; call(h4_66780, undefined, t154831, uint32_t(2)); }))))); }); double j_66818 = 0.0;
for (; ({ Value t154833 = X_66817; less(t154833, Value((num(b_66783->v) - 0.8)), 0); }); (void)(X_66817 = ({ Value t154829 = X_66817; add(t154829, Value((1.5 + (1.5 * num(({ const Value t154827[] = {Value(19.0), Value(({ double t154828 = (n3_66815 * 16.0); (t154828 + j_66818); }))}; call(h4_66780, undefined, t154827, uint32_t(2)); })))))); })), (j_66818 = (j_66818 + 1.0))) {
{
Value q2_66819 = ({ const Value t154834[] = {Value(20.0), Value(({ double t154835 = (n3_66815 * 16.0); (t154835 + j_66818); }))}; call(h4_66780, undefined, t154834, uint32_t(2)); });
if (truthy(({ const bool t154838 = less(q2_66819, Value(0.24), 0); t154838 ? Value(t154838) : ({ const Value t154837 = get(p_66779, NM(1933), SITE(93754)); !truthy(t154837) ? t154837 : Value((std::fabs(({ Value t154836 = X_66817; (num(t154836) - num(get(p_66779, NM(1933), SITE(93755)))); })) < 1.3)); }); }))) {
continue;
}
(void)({ Value t154847 = (less(q2_66819, Value(0.78), 1) ? TX(11809) : (truthy(({ const Value t154839 = get(L5_66795, NM(2953), SITE(93756)); !truthy(t154839) ? t154839 : Value(less(q2_66819, Value(0.4), 0)); })) ? TX(25) : TX(24))); Value t154848 = X_66817; double t154849 = ({ double t154842 = d_66816; (t154842 + (0.7 * num(({ const Value t154840[] = {Value(21.0), Value(({ double t154841 = (n3_66815 * 16.0); (t154841 + j_66818); }))}; call(h4_66780, undefined, t154840, uint32_t(2)); })))); }); double t154850 = (0.36 + (0.5 * Jpow(num(({ const Value t154843[] = {Value(22.0), Value(({ double t154844 = (n3_66815 * 16.0); (t154844 + j_66818); }))}; call(h4_66780, undefined, t154843, uint32_t(2)); })), 1.5))); f10321(t154847, t154848, t154849, t154850, (0.4 + (0.7 * num(({ const Value t154845[] = {Value(23.0), Value(({ double t154846 = (n3_66815 * 16.0); (t154846 + j_66818); }))}; call(h4_66780, undefined, t154845, uint32_t(2)); })))), undefined, l_66799, h4_66780); });
}
} }
} }
}
if (equal(kind3_66798, TX(11808))) {
{
double n3_66820 = Jmax(1.0, Jround((W9_66800 / 5.0)));
{ double j_66821 = 0.0;
for (; (j_66821 < n3_66820); (j_66821 = (j_66821 + 1.0))) {
{
Value X_66822 = ({ Value t154854 = a2_66782->v; add(t154854, Value(((W9_66800 * ({ double t154853 = (j_66821 + 0.5); (t154853 + (0.3 * (num(({ const Value t154852[] = {Value(24.0), Value(j_66821)}; call(h4_66780, undefined, t154852, uint32_t(2)); })) - 0.5))); })) / n3_66820))); }); double d_66823 = (9.0 + (5.5 * num(({ const Value t154855[] = {Value(25.0), Value(j_66821)}; call(h4_66780, undefined, t154855, uint32_t(2)); })))); Value q2_66824 = ({ const Value t154856[] = {Value(26.0), Value(j_66821)}; call(h4_66780, undefined, t154856, uint32_t(2)); });
if (less(q2_66824, Value(0.42), 0)) {
{
(void)f10321(TX(178), Value((num(X_66822) - 0.9)), d_66823, 1.8, 0.5, Value(0.8), l_66799, h4_66780);
(void)({ Value t154857 = (less(q2_66824, Value(0.2), 0) ? TX(11809) : TX(24)); f10321(t154857, Value((num(X_66822) - 0.4)), (d_66823 + 0.35), 0.46, 1.0, undefined, l_66799, h4_66780); });
(void)f10321(TX(24), add(X_66822, Value(0.42)), (d_66823 + 0.42), 0.42, 0.95, undefined, l_66799, h4_66780);
}
} else {
if (less(q2_66824, Value(0.72), 0)) {
{
(void)f10321(TX(2765), Value((num(X_66822) - 0.75)), (d_66823 + 2.0), 1.5, 0.06, Value(1.5), l_66799, h4_66780);
(void)f10321(TX(11805), X_66822, (d_66823 + 2.75), (0.9 + (0.4 * num(({ const Value t154858[] = {Value(27.0), Value(j_66821)}; call(h4_66780, undefined, t154858, uint32_t(2)); })))), 2.4, undefined, l_66799, h4_66780);
}
} else {
(void)f10321(TX(2021), Value((num(X_66822) - 0.9)), d_66823, 1.8, 0.46, Value(0.5), l_66799, h4_66780);
}
}
}
} }
}
}
if (less(({ const Value t154859[] = {Value(28.0)}; call(h4_66780, undefined, t154859, uint32_t(1)); }), Value(0.6), 0)) {
{ double d_66825 = (G.STRIP_1568 + 0.9); double n3_66826 = 0.0;
for (; (d_66825 < 18.0); (void)(d_66825 = (d_66825 + 3.4)), (n3_66826 = (n3_66826 + 1.0))) {
{
(void)({ Value t154863 = (truthy(({ const Value t154862 = get(L5_66795, NM(2952), SITE(93757)); !truthy(t154862) ? t154862 : Value(less(({ const Value t154861[] = {Value(29.0)}; call(h4_66780, undefined, t154861, uint32_t(1)); }), Value(0.6), 0)); })) ? TX(1192) : TX(1535)); double t154864 = (num(a2_66782->v) - 0.05); f10321(t154863, Value(t154864), d_66825, 0.5, 0.8, Value(3.42), l_66799, h4_66780); });
Value o_66827 = ({ const Value t154865 = l_66799; ({ const Value t154866[] = {Value((-1.0))}; invoke(t154865, NM(81), SITE(93758), t154866, uint32_t(1)); }); });
(void)({ const double t154867 = n3_66826; set(o_66827, NM(563), Value(t154867), SITE(93759)); t154867; });
(void)({ const bool t154868 = ((d_66825 + 3.4) >= 18.0); set(o_66827, NM(1294), Value(t154868), SITE(93760)); t154868; });
}
} }
}
(void)({ const Value t154869 = l_66799; ({ const Value t154870[] = {Value(function(w10322, "", 2, {}, 2))}; invoke(t154869, NM(78), SITE(93761), t154870, uint32_t(1)); }); });
}
}
if (less(get(keep4_66778, NM(111), SITE(93762)), Value(90.0), 1)) {
(void)({ const Value t154871 = keep4_66778; invoke(t154871, NM(478), SITE(93763), nullptr, uint32_t(0)); });
}
(void)({ const Value t154872 = keep4_66778; ({ const Value t154873[] = {i_66777, p_66779}; invoke(t154872, NM(76), SITE(93764), t154873, uint32_t(2)); }); });
return p_66779;
}
// lie 49715
Value w10325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_66832 = c[0]; Value X_66833 = c[1]; 
const Value t154888 = get(self, NM(81), SITE(93777)); needObject(t154888); Value X0_66834 = get(t154888, NM(613), SITE(93778)); Value dX_66835 = get(t154888, NM(1422), SITE(93779)); Value M7_66836 = get(t154888, NM(1424), SITE(93780)); double u_66837 = ((num(X_66833) - num(X0_66834)) / num(dX_66835));
if ((u_66837 <= 0.0)) {
return element(A3_66832, 0.0);
}
if (less(Value(u_66837), M7_66836, 3)) {
return element(A3_66832, M7_66836);
}
double i_66838 = double(i32(u_66837) | i32(0.0));
return ({ Value t154890 = element(A3_66832, i_66838); add(t154890, Value((({ Value t154889 = element(A3_66832, (i_66838 + 1.0)); (num(t154889) - num(element(A3_66832, i_66838))); }) * (u_66837 - i_66838)))); });
}
// crank6 50694
Value w10415(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67230 = c[0]; Value R6_67231 = c[1]; Value turn8_67232 = c[2]; Value T6_67233 = c[3]; Value w_67234 = c[4]; 
const Value t155467 = listOf(get(R6_67231, NM(820), SITE(94163))); Value x_67235 = element(t155467, 0.0); Value y_67236 = element(t155467, 1.0); Value r4_67237 = element(t155467, 2.0); double t_67238 = ({ double t155470 = ({ double t155469 = Jround(({ double t155468 = (num(turn8_67232) / G.TAU13_1624); (t155468 * G.STEPS2_1662); })); (t155469 / G.STEPS2_1662); }); (t155470 * G.TAU13_1624); });
(void)({ const Value t155472 = ({ const Value t155471[] = {TX(11812)}; call(T6_67233, undefined, t155471, uint32_t(1)); }); set(c2_67230, NM(289), t155472, SITE(94164)); t155472; });
(void)({ const Value t155474 = ({ const Value t155473[] = {Value(3.0), Value((num(w_67234) * 100.0))}; call(G.max_1626, undefined, t155473, uint32_t(2)); }); set(c2_67230, NM(290), t155474, SITE(94165)); t155474; });
(void)({ const Value t155475 = c2_67230; invoke(t155475, NM(119), SITE(94166), nullptr, uint32_t(0)); });
(void)({ const Value t155476 = c2_67230; ({ const Value t155477[] = {Value((num(x_67235) - (num(({ const Value t155478[] = {Value(t_67238)}; call(G.cos_1630, undefined, t155478, uint32_t(1)); })) * num(r4_67237)))), Value((num(y_67236) - (num(({ const Value t155479[] = {Value(t_67238)}; call(G.sin_1629, undefined, t155479, uint32_t(1)); })) * num(r4_67237))))}; invoke(t155476, NM(326), SITE(94167), t155477, uint32_t(2)); }); });
(void)({ const Value t155480 = c2_67230; ({ const Value t155481[] = {add(x_67235, Value((num(({ const Value t155482[] = {Value(t_67238)}; call(G.cos_1630, undefined, t155482, uint32_t(1)); })) * num(r4_67237)))), add(y_67236, Value((num(({ const Value t155483[] = {Value(t_67238)}; call(G.sin_1629, undefined, t155483, uint32_t(1)); })) * num(r4_67237))))}; invoke(t155480, NM(276), SITE(94168), t155481, uint32_t(2)); }); });
(void)({ const Value t155484 = c2_67230; invoke(t155484, NM(291), SITE(94169), nullptr, uint32_t(0)); });
return undefined;
}
// beside 52010
Value w10501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67505 = c[0]; Value s2_67506 = c[1]; Value v_67507 = c[2]; Value here3_67508 = c[3]; Value off3_67509 = c[4]; 
Value T6_67510 = get(self, NM(807), SITE(94813)); double me_67511 = Jmax(0.0, num(({ const Value t156192 = T6_67510; ({ const Value t156193[] = {get(T6_67510, NM(143), SITE(94814))}; invoke(t156192, NM(159), SITE(94815), t156193, uint32_t(1)); }); })));
for (Walk t156194(get(T6_67510, NM(117), SITE(94816))); t156194.next();) { Value o2_67517 = t156194.now();
if (truthy(({ const bool t156198 = (((less(get(o2_67517, NM(370), SITE(94817)), Value(0.0), 1) && !truthy(get(o2_67517, NM(838), SITE(94818)))) && !truthy(get(o2_67517, NM(757), SITE(94819)))) && !truthy(get(o2_67517, NM(2980), SITE(94820)))); !t156198 ? Value(t156198) : ({ const Value t156197 = get(o2_67517, NM(765), SITE(94821)); truthy(t156197) ? t156197 : ({ const Value t156196 = ({ const Value t156195 = get(o2_67517, NM(1481), SITE(94822)); !truthy(t156195) ? t156195 : get(get(get(T6_67510, NM(4), SITE(94823)), NM(104), SITE(94824)), NM(710), SITE(94825)); }); !truthy(t156196) ? t156196 : Value(less(v_67507, Value(45.0), 1)); }); }); }))) {
{
double d2_67518 = (num(get(o2_67517, NM(103), SITE(94826))) - num(s2_67506)); bool by3_67519 = ((((std::fabs(d2_67518) < 15.0) && less(v_67507, Value(25.0), 1)) && !truthy(off3_67509)) && (std::fabs((num(get(o2_67517, NM(81), SITE(94827))) - me_67511)) > 0.45));
(void)({ const Value t156202 = (by3_67519 ? add(({ const Value t156199 = get(o2_67517, NM(2041), SITE(94828)); truthy(t156199) ? t156199 : Value(0.0); }), dt_67505) : Value(Jmax(0.0, ({ Value t156201 = ({ const Value t156200 = get(o2_67517, NM(2041), SITE(94829)); truthy(t156200) ? t156200 : Value(0.0); }); (num(t156201) - (num(dt_67505) * 2.0)); })))); set(o2_67517, NM(2041), t156202, SITE(94830)); t156202; });
if (truthy(({ const Value t156210 = ({ const Value t156209 = ({ const Value t156208 = ({ const Value t156207 = ({ const Value t156206 = ({ const Value t156204 = ({ const Value t156203 = get(self, NM(654), SITE(94831)); truthy(t156203) ? t156203 : get(o2_67517, NM(2506), SITE(94832)); }); truthy(t156204) ? t156204 : off3_67509; }); truthy(t156206) ? t156206 : Value(({ Value t156205 = get(T6_67510, NM(507), SITE(94833)); less(t156205, get(self, NM(2349), SITE(94834)), 0); })); }); truthy(t156207) ? t156207 : Value(less(v_67507, Value(25.0), 0)); }); truthy(t156208) ? t156208 : Value((std::fabs(d2_67518) > 35.0)); }); truthy(t156209) ? t156209 : Value((std::fabs((num(get(o2_67517, NM(296), SITE(94835))) - num(v_67507))) > 9.0)); }); truthy(t156210) ? t156210 : get(self, NM(2993), SITE(94836)); }))) {
continue;
}
bool may_67520 = (equal(get(here3_67508, NM(708), SITE(94837)), Value(0.0)) || (!truthy(get(get(get(T6_67510, NM(4), SITE(94838)), NM(104), SITE(94839)), NM(710), SITE(94840))) && equal(get(o2_67517, NM(765), SITE(94841)), TX(11836))));
if (((!may_67520 || !((less(get(self, NM(808), SITE(94842)), Value(0.5), 1) && less(get(o2_67517, NM(1245), SITE(94843)), Value(2.0), 1)) || less(get(o2_67517, NM(2041), SITE(94844)), Value(1.5), 1))) || (less(get(o2_67517, NM(3003), SITE(94845)), Value(100000000.0), 0) && ({ Value t156211 = get(o2_67517, NM(3003), SITE(94846)); less(t156211, Value((num(v_67507) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t156216 = made(SHAPE(1629), {o2_67517, ({ const Value t156212 = self; ({ const Value t156213[] = {Value(2000.0), Value(6000.0)}; invoke(t156212, NM(638), SITE(94847), t156213, uint32_t(2)); }); }), ({ const Value t156214 = self; ({ const Value t156215[] = {Value(6.0), Value(10.0)}; invoke(t156214, NM(638), SITE(94848), t156215, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_67507}); set(self, NM(654), t156216, SITE(94849)); t156216; });
(void)({ const Value t156218 = o2_67517; Value t156217 = get(t156218, NM(1122), SITE(94850)); if (!truthy(t156217)) { t156217 = get(o2_67517, NM(1481), SITE(94852)); set(t156218, NM(1122), t156217, SITE(94851)); } t156217; });
({ const Value t156219 = get(self, NM(1973), SITE(94853)); const Value t156221 = get(t156219, NM(654), SITE(94854)); const double t156222 = (num(t156221) + 1.0); set(t156219, NM(654), Value(t156222), SITE(94855)); t156222; });
}
}
}
Value r4_67512 = get(self, NM(654), SITE(94856));
(void)({ const bool t156223 = !!truthy(r4_67512); set(self, NM(2994), Value(t156223), SITE(94857)); t156223; });
if (!truthy(r4_67512)) {
return undefined;
}
Value o_67513 = get(r4_67512, NM(171), SITE(94858)); double d_67514 = (num(get(o_67513, NM(103), SITE(94859))) - num(s2_67506));
(void)({ const Value t156224 = r4_67512; const Value t156226 = get(t156224, NM(174), SITE(94860)); const Value t156227 = add(t156226, dt_67505); set(t156224, NM(174), t156227, SITE(94861)); t156227; });
(void)({ const Value t156228 = r4_67512; const Value t156230 = get(t156228, NM(12), SITE(94862)); const double t156231 = (num(t156230) - (num(v_67507) * num(dt_67505))); set(t156228, NM(12), Value(t156231), SITE(94863)); t156231; });
(void)({ const Value t156232 = ((std::fabs(d_67514) > 70.0) ? add(get(r4_67512, NM(1580), SITE(94864)), dt_67505) : Value(0.0)); set(r4_67512, NM(1580), t156232, SITE(94865)); t156232; });
(void)({ const double t156233 = Jmax(num(get(r4_67512, NM(296), SITE(94866))), num(v_67507)); set(r4_67512, NM(296), Value(t156233), SITE(94867)); t156233; });
if ((!truthy(get(r4_67512, NM(271), SITE(94868))) && (less(get(T6_67510, NM(1322), SITE(94869)), Value(7.0), 0) || (equal(get(T6_67510, NM(809), SITE(94870)), Value(1.0)) && (me_67511 < 0.5))))) {
(void)({ const double t156235 = ((((d_67514 > (-3.0)) && ({ Value t156234 = get(o_67513, NM(440), SITE(94871)); less(t156234, add(v_67507, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r4_67512, NM(271), Value(t156235), SITE(94872)); t156235; });
} else {
if (truthy(({ const Value t156237 = ({ const Value t156236 = get(r4_67512, NM(271), SITE(94873)); !truthy(t156236) ? t156236 : Value(less(get(T6_67510, NM(1322), SITE(94874)), Value(9.0), 1)); }); !truthy(t156237) ? t156237 : Value((std::fabs((num(get(T6_67510, NM(809), SITE(94875))) - me_67511)) < 0.1)); }))) {
(void)({ const double t156238 = 0.0; set(r4_67512, NM(271), Value(t156238), SITE(94876)); t156238; });
}
}
Value x_67515 = ({ const Value t156239 = get(r4_67512, NM(271), SITE(94877)); truthy(t156239) ? t156239 : Value(((4.5 * std::sin((num(get(r4_67512, NM(174), SITE(94878))) * 0.42))) + 1.5)); });
(void)({ const Value t156243 = ({ Value t156242 = ({ Value t156241 = ({ const Value t156240[] = {Value((0.11 * (num(x_67515) - d_67514))), Value((-2.4)), Value(2.4)}; call(G.clamp4_264, undefined, t156240, uint32_t(3)); }); add(t156241, Value((0.6 * (num(v_67507) - num(get(o_67513, NM(296), SITE(94879))))))); }); add(t156242, Value((0.5 * num(get(self, NM(808), SITE(94880)))))); }); set(o_67513, NM(2707), t156243, SITE(94881)); t156243; });
(void)({ const bool t156244 = (equal(get(o_67513, NM(753), SITE(94882)), Value(1.0)) && (me_67511 < 0.5)); set(o_67513, NM(1132), Value(t156244), SITE(94883)); t156244; });
if (truthy(({ const bool t156248 = ((!truthy(get(r4_67512, NM(2253), SITE(94884))) && ({ Value t156245 = get(o_67513, NM(2041), SITE(94885)); less(t156245, get(r4_67512, NM(1328), SITE(94886)), 3); })) && !truthy(get(r4_67512, NM(271), SITE(94887)))); !t156248 ? Value(t156248) : ({ const Value t156246 = get(T6_67510, NM(1454), SITE(94888)); ({ const Value t156247[] = {o_67513, Value(3.0), TX(3435)}; invoke(t156246, NM(2966), SITE(94889), t156247, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t156249 = true; set(r4_67512, NM(2253), Value(t156249), SITE(94890)); t156249; });
(void)({ const double t156250 = 0.5; set(o_67513, NM(66), Value(t156250), SITE(94891)); t156250; });
(void)({ const double t156251 = 2.2; set(o_67513, NM(822), Value(t156251), SITE(94892)); t156251; });
({ const Value t156252 = get(self, NM(1973), SITE(94893)); const Value t156254 = get(t156252, NM(432), SITE(94894)); const double t156255 = (num(t156254) + 1.0); set(t156252, NM(432), Value(t156255), SITE(94895)); t156255; });
(void)({ const double t156259 = ({ Value t156258 = get(r4_67512, NM(12), SITE(94896)); Jmin(num(t156258), num(({ const Value t156256 = self; ({ const Value t156257[] = {Value(1200.0), Value(3500.0)}; invoke(t156256, NM(638), SITE(94897), t156257, uint32_t(2)); }); }))); }); set(r4_67512, NM(12), Value(t156259), SITE(94898)); t156259; });
(void)({ const Value t156263 = ({ Value t156262 = get(T6_67510, NM(507), SITE(94899)); add(t156262, ({ const Value t156260 = self; ({ const Value t156261[] = {Value(240.0), Value(540.0)}; invoke(t156260, NM(638), SITE(94900), t156261, uint32_t(2)); }); })); }); set(self, NM(2349), t156263, SITE(94901)); t156263; });
}
}
bool sign4_67516 = (less(get(o_67513, NM(3003), SITE(94902)), Value(100000000.0), 0) && ({ double t156267 = std::sqrt(({ double t156266 = Jpow(num(get(o_67513, NM(3003), SITE(94903))), 2.0); (t156266 + ({ double t156265 = (2.0 * num(get(o_67513, NM(856), SITE(94904)))); (t156265 * Jmax(0.0, ({ Value t156264 = get(o_67513, NM(3004), SITE(94905)); (num(t156264) - num(get(o_67513, NM(103), SITE(94906)))); }))); })); })); less(Value(t156267), add(get(o_67513, NM(296), SITE(94907)), Value(3.0)), 0); }));
if (truthy(({ const Value t156277 = ({ const Value t156274 = ({ const Value t156273 = ({ const Value t156272 = ({ const Value t156271 = ({ const Value t156270 = ({ const bool t156269 = sign4_67516; t156269 ? Value(t156269) : ({ const Value t156268 = get(here3_67508, NM(708), SITE(94908)); !truthy(t156268) ? t156268 : get(get(get(T6_67510, NM(4), SITE(94909)), NM(104), SITE(94910)), NM(710), SITE(94911)); }); }); truthy(t156270) ? t156270 : Value(less(get(r4_67512, NM(12), SITE(94912)), Value(0.0), 0)); }); truthy(t156271) ? t156271 : Value(less(get(r4_67512, NM(1580), SITE(94913)), Value(3.0), 1)); }); truthy(t156272) ? t156272 : Value(less(v_67507, Value(22.0), 0)); }); truthy(t156273) ? t156273 : Value((less(v_67507, Value((num(get(r4_67512, NM(296), SITE(94914))) - 5.0)), 0) && !truthy(get(r4_67512, NM(271), SITE(94915))))); }); truthy(t156274) ? t156274 : off3_67509; }); truthy(t156277) ? t156277 : Value(!truthy(({ const Value t156275 = get(T6_67510, NM(117), SITE(94916)); ({ const Value t156276[] = {o_67513}; invoke(t156275, NM(443), SITE(94917), t156276, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t156278 = ({ 0.0; undefined; }); set(o_67513, NM(2707), t156278, SITE(94918)); t156278; });
(void)({ const bool t156279 = false; set(o_67513, NM(1132), Value(t156279), SITE(94919)); t156279; });
(void)({ const bool t156280 = true; set(o_67513, NM(2506), Value(t156280), SITE(94920)); t156280; });
Value to2_67521 = ((({ double t156281 = (num(get(o_67513, NM(13), SITE(94921))) * 0.95); less(Value(t156281), add(v_67507, Value(7.0)), 1); }) && (d_67514 > (-8.0))) ? add(v_67507, Value(9.0)) : Value((num(v_67507) - 7.0))); double lim9_67522 = (num(get(here3_67508, NM(708), SITE(94922))) / 3.6);
if ((!sign4_67516 && less(get(r4_67512, NM(1580), SITE(94923)), Value(3.0), 2))) {
{
(void)({ const double t156282 = Jmin(num(get(o_67513, NM(440), SITE(94924))), num(to2_67521)); set(o_67513, NM(710), Value(t156282), SITE(94925)); t156282; });
if (truthy(({ const double t156283 = lim9_67522; !truthy(t156283) ? Value(t156283) : Value(equal(get(o_67513, NM(765), SITE(94926)), TX(11836))); }))) {
(void)({ const Value t156285 = ({ const Value t156284[] = {Value((num(to2_67521) / lim9_67522)), Value(1.0), Value(2.4)}; call(G.clamp4_264, undefined, t156284, uint32_t(3)); }); set(o_67513, NM(159), t156285, SITE(94927)); t156285; });
}
}
}
(void)({ const double t156286 = 0.0; set(o_67513, NM(1315), Value(t156286), SITE(94928)); t156286; });
(void)({ const Value t156287 = null; set(self, NM(654), t156287, SITE(94929)); t156287; });
(void)({ const bool t156288 = false; set(self, NM(2994), Value(t156288), SITE(94930)); t156288; });
(void)({ const double t156290 = ({ Value t156289 = get(self, NM(2349), SITE(94931)); Jmax(num(t156289), num(add(get(T6_67510, NM(507), SITE(94932)), Value(60.0)))); }); set(self, NM(2349), Value(t156290), SITE(94933)); t156290; });
}
}
return undefined;
}
// reach9 52244
double f10530(Value o_67654, Value T6_67647) { 
return std::fabs(({ Value t156645 = get(o_67654, NM(103), SITE(95284)); (num(t156645) - num(get(T6_67647, NM(103), SITE(95285)))); }));
}
// function 52684
Value w10584(const Call& c) { (void)c;   const Value s2_67856 = c.fn->held_()[0];  Value o_67857 = c[0]; 
return ({ const Value t157099 = ({ const Value t157097 = ({ const bool t157095 = (less(get(o_67857, NM(370), SITE(95758)), Value(0.0), 1) && !truthy(get(o_67857, NM(757), SITE(95759)))); !t157095 ? Value(t157095) : ({ const Value t157094 = get(o_67857, NM(753), SITE(95760)); truthy(t157094) ? t157094 : Value(less(get(o_67857, NM(81), SITE(95761)), Value(0.3), 1)); }); }); !truthy(t157097) ? t157097 : Value(({ Value t157096 = get(o_67857, NM(103), SITE(95762)); less(t157096, Value((num(s2_67856) - 220.0)), 1); })); }); !truthy(t157099) ? t157099 : Value(({ Value t157098 = get(o_67857, NM(103), SITE(95763)); less(t157098, add(s2_67856, Value(300.0)), 0); })); });
}
// y 53753
Value w10686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_68425 = c[0]; Value t158402 = c[1]; if (t158402.undef()) t158402 = get(get(self, NM(807), SITE(97043)), NM(707), SITE(97044)); Value q2_68426 = t158402; 
return Value(({ Value t158404 = ({ const Value t158403[] = {q2_68426, out10_68425}; call(G.oursAt_297, undefined, t158403, uint32_t(2)); }); (num(t158404) / G.LANE_288); }));
}
// want 53983
Value w10703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68524 = c[0]; Value s2_68525 = c[1]; Value v_68526 = c[2]; Value N8_68527 = c[3]; 
Value T6_68528 = get(self, NM(807), SITE(97345));
(void)({ const Value t158696 = self; ({ const Value t158697[] = {s2_68525, v_68526, N8_68527}; invoke(t158696, NM(670), SITE(97346), t158697, uint32_t(3)); }); });
(void)({ const Value t158698 = self; invoke(t158698, NM(142), SITE(97347), nullptr, uint32_t(0)); });
(void)({ const Value t158699 = self; ({ const Value t158700[] = {dt_68524, s2_68525, v_68526, N8_68527}; invoke(t158699, NM(3055), SITE(97348), t158700, uint32_t(4)); }); });
Value q2_68529 = get(T6_68528, NM(707), SITE(97349)); Value me_68530 = ({ const Value t158701 = self; ({ const Value t158702[] = {get(T6_68528, NM(143), SITE(97350))}; invoke(t158701, NM(8), SITE(97351), t158702, uint32_t(1)); }); }); Value goal_68531 = ({ const Value t158703 = self; ({ const Value t158704[] = {get(self, NM(753), SITE(97352))}; invoke(t158703, NM(8), SITE(97353), t158704, uint32_t(1)); }); });
if (truthy(get(self, NM(2077), SITE(97354)))) {
{
(void)({ const bool t158705 = true; set(T6_68528, NM(1164), Value(t158705), SITE(97355)); t158705; });
Value o_68538 = ({ const Value t158706 = self; ({ const Value t158707[] = {s2_68525, v_68526, get(self, NM(753), SITE(97356)), Value(0.0), Value(0.12)}; invoke(t158706, NM(3048), SITE(97357), t158707, uint32_t(5)); }); });
return ({ const Value t158724 = (truthy(({ const Value t158723 = o_68538; !truthy(t158723) ? t158723 : Value(({ double t158722 = std::fabs((num(({ const Value t158717 = self; ({ const Value t158718[] = {o_68538}; invoke(t158717, NM(1145), SITE(97364), t158718, uint32_t(1)); }); })) - num(me_68530))); less(Value(t158722), ({ double t158721 = std::fabs((num(goal_68531) - num(me_68530))); add(Value(t158721), ({ const Value t158719 = self; ({ const Value t158720[] = {o_68538}; invoke(t158719, NM(450), SITE(97365), t158720, uint32_t(1)); }); })); }), 0); })); })) ? Value(({ Value t158716 = get(self, NM(753), SITE(97358)); Jmax(num(t158716), ({ Value t158715 = get(T6_68528, NM(143), SITE(97359)); Jmin(num(t158715), num(({ const Value t158708 = self; ({ const Value t158709[] = {Value(Jmax(num(goal_68531), num(add(({ Value t158714 = ({ const Value t158710 = self; ({ const Value t158711[] = {o_68538}; invoke(t158710, NM(1145), SITE(97360), t158711, uint32_t(1)); }); }); add(t158714, ({ const Value t158712 = self; ({ const Value t158713[] = {o_68538}; invoke(t158712, NM(450), SITE(97361), t158713, uint32_t(1)); }); })); }), Value(0.03))))), q2_68529}; invoke(t158708, NM(143), SITE(97362), t158709, uint32_t(2)); }); }))); })); })) : get(self, NM(753), SITE(97363))); set(self, NM(3016), t158724, SITE(97366)); t158724; });
}
}
Value to2_68532 = goal_68531;
Value G23_68533 = get(self, NM(359), SITE(97367));
if (truthy(({ const Value t158731 = G23_68533; !truthy(t158731) ? t158731 : Value((((({ Value t158725 = get(T6_68528, NM(507), SITE(97368)); less(t158725, get(G23_68533, NM(1091), SITE(97369)), 1); }) || !truthy(({ const Value t158726 = get(T6_68528, NM(117), SITE(97370)); ({ const Value t158727[] = {get(G23_68533, NM(171), SITE(97371))}; invoke(t158726, NM(443), SITE(97372), t158727, uint32_t(1)); }); }))) || ({ Value t158729 = get(get(G23_68533, NM(171), SITE(97373)), NM(103), SITE(97374)); less(t158729, Value(((num(s2_68525) - (num(({ Value t158728 = get(get(G23_68533, NM(171), SITE(97375)), NM(85), SITE(97376)); add(t158728, get(T6_68528, NM(85), SITE(97377))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t158730 = get(self, NM(753), SITE(97378)); !equal(t158730, get(G23_68533, NM(753), SITE(97379))); }))); }))) {
(void)({ const Value t158732 = null; set(self, NM(359), t158732, SITE(97380)); t158732; });
}
if (truthy(get(self, NM(359), SITE(97381)))) {
{
(void)(to2_68532 = Value(({ Value t158733 = to2_68532; Jmax(num(t158733), num(get(G23_68533, NM(81), SITE(97382)))); })));
(void)({ const bool t158734 = true; set(T6_68528, NM(1164), Value(t158734), SITE(97383)); t158734; });
(void)({ const double t158735 = 0.0; set(self, NM(3052), Value(t158735), SITE(97384)); t158735; });
}
}
if (less(get(self, NM(3052), SITE(97385)), Value(0.0), 1)) {
{
(void)({ const Value t158736 = self; const Value t158738 = get(t158736, NM(3052), SITE(97386)); const double t158739 = (num(t158738) - num(dt_68524)); set(t158736, NM(3052), Value(t158739), SITE(97387)); t158739; });
if (!truthy(get(self, NM(152), SITE(97388)))) {
(void)(to2_68532 = Value(({ Value t158740 = to2_68532; Jmin(num(t158740), (num(get(q2_68529, NM(126), SITE(97389))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(146), SITE(97390)), null) && equal(get(self, NM(152), SITE(97391)), null)) && ({ Value t158741 = get(T6_68528, NM(143), SITE(97392)); less(t158741, Value((num(get(q2_68529, NM(126), SITE(97393))) - 0.5)), 1); }))) {
(void)({ const bool t158742 = true; set(T6_68528, NM(1164), Value(t158742), SITE(97394)); t158742; });
}
for (Walk t158743(get(T6_68528, NM(117), SITE(97395))); t158743.next();) { Value o_68539 = t158743.now();
if (((less(get(o_68539, NM(370), SITE(97396)), Value(0.0), 1) && !truthy(get(o_68539, NM(757), SITE(97397)))) && (std::fabs((num(to2_68532) - num(me_68530))) > 0.05))) {
{
Value NEAR8_68540 = ({ const Value t158744 = self; ({ const Value t158745[] = {o_68539}; invoke(t158744, NM(450), SITE(97398), t158745, uint32_t(1)); }); }); double d_68541 = (num(get(o_68539, NM(103), SITE(97399))) - num(s2_68525)); double half6_68542 = (num(({ Value t158746 = get(o_68539, NM(85), SITE(97400)); add(t158746, get(T6_68528, NM(85), SITE(97401))); })) / 2.0); double g_68543 = (d_68541 - half6_68542); double rel_68544 = (num(v_68526) - num(get(o_68539, NM(296), SITE(97402)))); double lat2_68545 = std::fabs((num(get(o_68539, NM(81), SITE(97403))) - num(me_68530)));
if (((((d_68541 < 0.0) || (rel_68544 < 4.0)) || (less(Value(std::fabs(({ Value t158748 = ({ const Value t158747 = get(o_68539, NM(3010), SITE(97404)); !t158747.none() ? t158747 : get(o_68539, NM(81), SITE(97405)); }); (num(t158748) - num(to2_68532)); }))), NEAR8_68540, 1) && ((({ Value t158749 = get(o_68539, NM(3010), SITE(97406)); equal(t158749, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t158750 = get(o_68539, NM(81), SITE(97407)); (num(t158750) - num(to2_68532)); }))), NEAR8_68540, 3)) || less(({ const Value t158751 = get(self, NM(863), SITE(97408)); ({ const Value t158752[] = {o_68539, Value(({ double t158754 = (num(NEAR8_68540) - std::fabs(({ Value t158753 = get(o_68539, NM(81), SITE(97409)); (num(t158753) - num(to2_68532)); }))); (t158754 * G.LANE_288); }))}; invoke(t158751, NM(2758), SITE(97410), t158752, uint32_t(2)); }); }), Value((Jmax(0.0, g_68543) / rel_68544)), 0)))) || ((lat2_68545 < (num(NEAR8_68540) - 0.1)) && ({ Value t158755 = get(o_68539, NM(3010), SITE(97411)); equal(t158755, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_68546 = (((Jmax(0.0, g_68543) + (2.0 * half6_68542)) + 1.0) / rel_68544);
if ((((pass2_68546 > 3.0) || ((g_68543 / rel_68544) > 1.2)) || (({ Value t158756 = get(o_68539, NM(3010), SITE(97412)); equal(t158756, ({ 0.0; undefined; })); }) && (((lat2_68545 - num(NEAR8_68540)) / 1.2) > pass2_68546)))) {
continue;
}
(void)(to2_68532 = Value((less(to2_68532, me_68530, 1) ? ({ Value t158757 = to2_68532; Jmin(num(t158757), Jmax(num(me_68530), ((num(get(o_68539, NM(81), SITE(97413))) - num(NEAR8_68540)) - 0.04))); }) : ({ Value t158758 = to2_68532; Jmax(num(t158758), Jmin(num(me_68530), num(add(add(get(o_68539, NM(81), SITE(97414)), NEAR8_68540), Value(0.04))))); }))));
if (less(Value(lat2_68545), NEAR8_68540, 0)) {
(void)(to2_68532 = me_68530);
}
}
}
}
if (truthy(({ const Value t158759 = get(self, NM(3030), SITE(97415)); !truthy(t158759) ? t158759 : Value(!equal(get(self, NM(152), SITE(97416)), null)); }))) {
(void)(to2_68532 = ({ const Value t158760 = self; ({ const Value t158761[] = {s2_68525, v_68526, to2_68532, me_68530}; invoke(t158760, NM(3036), SITE(97417), t158761, uint32_t(4)); }); }));
}
bool holds_68534 = ({ const bool t158762 = false; set(self, NM(2655), Value(t158762), SITE(97418)); t158762; });
double edge8_68535 = ({ double t158768 = ({ Value t158767 = ({ double t158766 = ({ double t158765 = G.OURS_289; (t158765 + ({ double t158764 = G.LANE_288; (t158764 * (num(({ Value t158763 = get(q2_68529, NM(126), SITE(97419)); add(t158763, get(q2_68529, NM(302), SITE(97420))); })) - 1.0)); })); }); add(Value(t158766), get(q2_68529, NM(1430), SITE(97421))); }); (num(t158767) - G.OURS_289); }); (t158768 / G.LANE_288); });
if (truthy(({ const Value t158771 = ({ const Value t158769 = get(self, NM(3039), SITE(97422)); !truthy(t158769) ? t158769 : Value(less(me_68530, Value((edge8_68535 + 0.3)), 1)); }); !truthy(t158771) ? t158771 : Value(({ Value t158770 = to2_68532; less(t158770, Value((num(me_68530) - 0.05)), 0); })); }))) {
{
Value near14_68547 = ({ const Value t158772 = self; ({ const Value t158773[] = {s2_68525, Value((num(v_68526) * 0.32))}; invoke(t158772, NM(611), SITE(97423), t158773, uint32_t(2)); }); }); Value soon2_68548 = ({ const Value t158774 = self; ({ const Value t158775[] = {s2_68525, Value((num(v_68526) * 0.62))}; invoke(t158774, NM(611), SITE(97424), t158775, uint32_t(2)); }); });
if (less(near14_68547, Value(G.SLIM_1814), 0)) {
{
if (!truthy(get(self, NM(459), SITE(97425)))) {
(void)({ const Value t158776 = get(T6_68528, NM(507), SITE(97426)); set(self, NM(2396), t158776, SITE(97427)); t158776; });
}
}
} else {
{
Value o_68549 = ({ const Value t158777 = self; ({ const Value t158778[] = {s2_68525, v_68526, Value((less(soon2_68548, Value(G.SLIM_1814), 0) ? 1.7 : 2.9))}; invoke(t158777, NM(3054), SITE(97428), t158778, uint32_t(3)); }); });
if (truthy(({ const Value t158792 = o_68549; !truthy(t158792) ? t158792 : Value(({ Value t158791 = ({ double t158790 = ({ Value t158787 = ({ const Value t158779 = self; ({ const Value t158780[] = {o_68549}; invoke(t158779, NM(1145), SITE(97429), t158780, uint32_t(1)); }); }); Jmax(num(t158787), (({ Value t158786 = get(o_68549, NM(3010), SITE(97436)); equal(t158786, ({ 0.0; undefined; })); }) ? 0.0 : ({ double t158785 = ({ Value t158784 = ({ const Value t158781 = get(T6_68528, NM(4), SITE(97430)); ({ const Value t158782[] = {get(o_68549, NM(103), SITE(97431)), Value(({ Value t158783 = get(o_68549, NM(3010), SITE(97432)); (num(t158783) - num(get(get(o_68549, NM(779), SITE(97433)), NM(302), SITE(97434)))); })), Value((-1.0))}; invoke(t158781, NM(522), SITE(97435), t158782, uint32_t(3)); }); }); (num(t158784) - G.OURS_289); }); (t158785 / G.LANE_288); }))); }); add(Value(t158790), ({ const Value t158788 = self; ({ const Value t158789[] = {o_68549}; invoke(t158788, NM(450), SITE(97437), t158789, uint32_t(1)); }); })); }); less(t158791, add(me_68530, Value(0.12)), 0); })); }))) {
{
(void)(to2_68532 = ((!truthy(get(self, NM(3030), SITE(97439))) && less(me_68530, Value((edge8_68535 + 0.6)), 0)) ? me_68530 : ({ const Value t158793 = self; ({ const Value t158794[] = {s2_68525, v_68526, add(Value(edge8_68535), (less(soon2_68548, Value(G.SLIM_1814), 0) ? near14_68547 : soon2_68548)), me_68530}; invoke(t158793, NM(3036), SITE(97438), t158794, uint32_t(4)); }); })));
(void)(holds_68534 = ({ const bool t158795 = true; set(self, NM(2655), Value(t158795), SITE(97440)); t158795; }));
}
}
}
}
}
}
if (truthy(({ const Value t158799 = ({ const Value t158797 = ({ const bool t158796 = !truthy(get(self, NM(459), SITE(97441))); !t158796 ? Value(t158796) : get(self, NM(3039), SITE(97442)); }); !truthy(t158797) ? t158797 : Value(less(me_68530, Value((edge8_68535 + 0.3)), 1)); }); !truthy(t158799) ? t158799 : Value(({ Value t158798 = to2_68532; less(t158798, Value((num(me_68530) - 0.05)), 0); })); }))) {
{
Value E2_68550 = ({ const Value t158800 = self; ({ const Value t158801[] = {s2_68525, Value((12.0 + (num(v_68526) * 6.0)))}; invoke(t158800, NM(101), SITE(97443), t158801, uint32_t(2)); }); }); Value o_68551 = ({ const bool t158806 = (!truthy(E2_68550) || ({ Value t158802 = get(E2_68550, NM(473), SITE(97444)); less(t158802, Value((3.0 + ((num(v_68526) * num(v_68526)) / 13.0))), 1); })); !t158806 ? Value(t158806) : ({ const Value t158803 = self; ({ const Value t158804[] = {s2_68525, v_68526, Value((num(({ Value t158805 = get(q2_68529, NM(126), SITE(97445)); add(t158805, get(q2_68529, NM(302), SITE(97446))); })) - 1.0)), Value(0.0), Value(1.8)}; invoke(t158803, NM(3048), SITE(97447), t158804, uint32_t(5)); }); }); });
if (truthy(o_68551)) {
{
(void)(to2_68532 = me_68530);
(void)(holds_68534 = ({ const bool t158807 = true; set(self, NM(2655), Value(t158807), SITE(97448)); t158807; }));
}
}
}
}
bool gives_68536 = false;
if ((!holds_68534 && less(v_68526, Value((-0.3)), 1))) {
{
for (Walk t158808(get(T6_68528, NM(117), SITE(97449))); t158808.next();) { Value o_68552 = t158808.now();
if ((less(get(o_68552, NM(370), SITE(97450)), Value(0.0), 0) && ({ Value t158809 = get(o_68552, NM(3056), SITE(97451)); !equal(t158809, ({ 0.0; undefined; })); }))) {
{
if (({ Value t158811 = get(o_68552, NM(103), SITE(97452)); less(t158811, Value((num(s2_68525) - (num(({ Value t158810 = get(o_68552, NM(85), SITE(97453)); add(t158810, get(T6_68528, NM(85), SITE(97454))); })) / 2.0))), 0); })) {
(void)({ const Value t158812 = ({ 0.0; undefined; }); set(o_68552, NM(3056), t158812, SITE(97455)); t158812; });
} else {
if (({ double t158815 = (num(get(o_68552, NM(103), SITE(97456))) - num(s2_68525)); (t158815 < ({ double t158814 = (num(({ Value t158813 = get(o_68552, NM(85), SITE(97457)); add(t158813, get(T6_68528, NM(85), SITE(97458))); })) / 2.0); (t158814 + (num(add(v_68526, get(o_68552, NM(296), SITE(97459)))) * 2.2)); })); })) {
(void)(gives_68536 = true);
}
}
}
}
}
}
}
{ double pass2_68553 = 0.0; bool found2_68554 = false;
for (; ((gives_68536 && !found2_68554) && (pass2_68553 < 3.0)); (pass2_68553 = (pass2_68553 + 1.0))) {
{
Value no_68555 = Value(array());
for (Walk t158817(get(T6_68528, NM(117), SITE(97460))); t158817.next();) { Value o_68559 = t158817.now();
{
if (truthy(({ const Value t158820 = ({ const Value t158819 = get(o_68559, NM(757), SITE(97461)); truthy(t158819) ? t158819 : Value((((pass2_68553 > 0.0) && less(get(o_68559, NM(370), SITE(97462)), Value(0.0), 0)) && ({ Value t158818 = get(o_68559, NM(3056), SITE(97463)); equal(t158818, ({ 0.0; undefined; })); }))); }); truthy(t158820) ? t158820 : Value(((pass2_68553 > 1.0) && less(get(o_68559, NM(370), SITE(97464)), Value(0.0), 1))); }))) {
continue;
}
double d_68560 = (num(get(o_68559, NM(103), SITE(97465))) - num(s2_68525)); double half6_68561 = (num(({ Value t158821 = get(o_68559, NM(85), SITE(97466)); add(t158821, get(T6_68528, NM(85), SITE(97467))); })) / 2.0); double u_68562 = (num(v_68526) - ({ Value t158822 = get(o_68559, NM(296), SITE(97468)); (num(t158822) * num(get(o_68559, NM(370), SITE(97469)))); }));
if (((d_68560 < ((-half6_68561) - 0.5)) || (d_68560 > (half6_68561 + (less(get(o_68559, NM(370), SITE(97470)), Value(0.0), 0) ? (u_68562 * 2.2) : Jmax(1.0, (u_68562 * 1.4))))))) {
continue;
}
double n3_68563 = (num(({ const Value t158823 = self; ({ const Value t158824[] = {o_68559}; invoke(t158823, NM(450), SITE(97471), t158824, uint32_t(1)); }); })) - 0.03); Value y_68564 = ({ const Value t158825 = self; ({ const Value t158826[] = {o_68559}; invoke(t158825, NM(1145), SITE(97472), t158826, uint32_t(1)); }); }); Value w_68565 = (less(get(o_68559, NM(370), SITE(97486)), Value(0.0), 1) ? ({ const Value t158827 = get(o_68559, NM(3010), SITE(97473)); !t158827.none() ? t158827 : y_68564; }) : Value(({ double t158836 = ({ Value t158835 = ({ const Value t158834 = get(o_68559, NM(3056), SITE(97474)); !t158834.none() ? t158834 : (({ Value t158833 = get(o_68559, NM(3010), SITE(97485)); equal(t158833, ({ 0.0; undefined; })); }) ? ({ const Value t158828 = get(T6_68528, NM(4), SITE(97475)); ({ const Value t158829[] = {get(o_68559, NM(103), SITE(97476)), get(o_68559, NM(81), SITE(97477)), Value((-1.0))}; invoke(t158828, NM(522), SITE(97478), t158829, uint32_t(3)); }); }) : ({ const Value t158830 = get(T6_68528, NM(4), SITE(97479)); ({ const Value t158831[] = {get(o_68559, NM(103), SITE(97480)), Value(({ Value t158832 = get(o_68559, NM(3010), SITE(97481)); (num(t158832) - num(get(get(o_68559, NM(779), SITE(97482)), NM(302), SITE(97483)))); })), Value((-1.0))}; invoke(t158830, NM(522), SITE(97484), t158831, uint32_t(3)); }); })); }); (num(t158835) - G.OURS_289); }); (t158836 / G.LANE_288); })));
(void)({ const Value t158837 = no_68555; ({ const Value t158838[] = {Value((Jmin(num(y_68564), num(w_68565)) - n3_68563)), Value((Jmax(num(y_68564), num(w_68565)) + n3_68563)), Value((Jmax(0.0, (d_68560 - half6_68561)) / Jmax(1.0, u_68562)))}; invoke(t158837, NM(2), SITE(97487), t158838, uint32_t(3)); }); });
}
}
Value top3_68556 = (equal(get(self, NM(146), SITE(97491)), null) ? (truthy(({ const Value t158844 = get(self, NM(3030), SITE(97488)); !truthy(t158844) ? t158844 : Value(!equal(get(self, NM(152), SITE(97489)), null)); })) ? goal_68531 : Value(({ double t158843 = ({ double t158842 = (({ Value t158841 = ({ const Value t158839[] = {q2_68529}; call(G.farOf_299, undefined, t158839, uint32_t(1)); }); (num(t158841) - num(({ const Value t158840[] = {T6_68528}; call(G.halfOf_1802, undefined, t158840, uint32_t(1)); }))); }) - 0.1); (t158842 - G.OURS_289); }); (t158843 / G.LANE_288); }))) : Value(Jmax(0.0, (num(get(q2_68529, NM(126), SITE(97490))) - 1.0))));
Value c2_68558 = null;
for (Walk t158845(({ Arr* t158846 = array(4); t158846->push(to2_68532); t158846->push(me_68530); t158846->push(Value(0.0)); spread(t158846, ({ const Value t158847 = no_68555; ({ const Value t158848[] = {Value(function(w10705, "", 2, {}, 2))}; invoke(t158847, NM(70), SITE(97492), t158848, uint32_t(1)); }); })); Value{t158846}; })); t158845.next();) { Value x2_68570 = t158845.now();
if ((f10704(x2_68570, top3_68556, no_68555, me_68530) && (equal(c2_68558, null) || ({ double t158851 = std::fabs((num(x2_68570) - num(me_68530))); (t158851 < ({ double t158850 = std::fabs((num(c2_68558) - num(me_68530))); (t158850 - (({ Value t158849 = c2_68558; equal(t158849, to2_68532); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_68558 = x2_68570);
}
}
if (!equal(c2_68558, null)) {
{
(void)(to2_68532 = c2_68558);
(void)({ const bool t158852 = (found2_68554 = true); set(T6_68528, NM(1164), Value(t158852), SITE(97493)); t158852; });
}
} else {
if ((pass2_68553 == 2.0)) {
(void)(gives_68536 = false);
}
}
}
} }
if (!gives_68536) {
{
for (Walk t158853(get(T6_68528, NM(117), SITE(97494))); t158853.next();) { Value o_68571 = t158853.now();
if (((less(get(o_68571, NM(370), SITE(97495)), Value(0.0), 0) && !truthy(get(o_68571, NM(757), SITE(97496)))) && (std::fabs((num(to2_68532) - num(me_68530))) > 0.05))) {
{
double d_68572 = (num(get(o_68571, NM(103), SITE(97497))) - num(s2_68525)); double half6_68573 = (num(({ Value t158854 = get(o_68571, NM(85), SITE(97498)); add(t158854, get(T6_68528, NM(85), SITE(97499))); })) / 2.0);
if (((d_68572 < ((-half6_68573) - 0.5)) || (d_68572 > (half6_68573 + (num(add(v_68526, get(o_68571, NM(296), SITE(97500)))) * 2.6))))) {
continue;
}
double t_68574 = (Jmax(0.0, (d_68572 - half6_68573)) / Jmax(2.0, num(add(v_68526, get(o_68571, NM(296), SITE(97501)))))); Value NEAR8_68575 = add(({ const Value t158855 = self; ({ const Value t158856[] = {o_68571}; invoke(t158855, NM(450), SITE(97502), t158856, uint32_t(1)); }); }), Value(0.03)); Value y_68576 = ({ const Value t158857 = self; ({ const Value t158858[] = {o_68571}; invoke(t158857, NM(1145), SITE(97503), t158858, uint32_t(1)); }); }); Value f3_68577 = (({ Value t158863 = get(o_68571, NM(3010), SITE(97508)); equal(t158863, ({ 0.0; undefined; })); }) ? y_68576 : Value(({ double t158862 = ({ Value t158861 = ({ const Value t158859 = get(T6_68528, NM(4), SITE(97504)); ({ const Value t158860[] = {get(o_68571, NM(103), SITE(97505)), get(o_68571, NM(428), SITE(97506)), Value((-1.0))}; invoke(t158859, NM(522), SITE(97507), t158860, uint32_t(3)); }); }); (num(t158861) - G.OURS_289); }); (t158862 / G.LANE_288); }))); double lo_68578 = (Jmin(num(y_68576), num(f3_68577)) - num(NEAR8_68575)); Value hi_68579 = add(Value(Jmax(num(y_68576), num(f3_68577))), NEAR8_68575);
if ((less(me_68530, Value(lo_68578), 1) && less(me_68530, hi_68579, 0))) {
{
if ((((({ Value t158864 = get(o_68571, NM(3010), SITE(97509)); !equal(t158864, ({ 0.0; undefined; })); }) && (({ double t158865 = (num(f3_68577) - num(me_68530)); (t158865 * (num(to2_68532) - num(me_68530))); }) > 0.0)) && ({ double t158866 = std::fabs((num(f3_68577) - num(me_68530))); less(Value(t158866), add(Value(std::fabs((num(to2_68532) - num(me_68530)))), NEAR8_68575), 0); })) && (t_68574 < 1.5))) {
(void)(to2_68532 = me_68530);
}
continue;
}
}
if ((less(to2_68532, me_68530, 1) ? (less(to2_68532, Value(lo_68578), 2) || less(me_68530, hi_68579, 3)) : (less(to2_68532, hi_68579, 3) || less(me_68530, Value(lo_68578), 2)))) {
continue;
}
if ((({ Value t158867 = get(o_68571, NM(3010), SITE(97510)); equal(t158867, ({ 0.0; undefined; })); }) || (t_68574 > 1.4))) {
{
Value h4_68580 = ({ const Value t158868[] = {T6_68528}; call(G.halfOf_1802, undefined, t158868, uint32_t(1)); }); Value B14_68581 = made(SHAPE(1659), {Value((({ double t158870 = G.OURS_289; (t158870 + ({ double t158869 = G.LANE_288; (t158869 * Jmin(num(to2_68532), num(me_68530))); })); }) - num(h4_68580))), add(Value(({ double t158872 = G.OURS_289; (t158872 + ({ double t158871 = G.LANE_288; (t158871 * Jmax(num(to2_68532), num(me_68530))); })); })), h4_68580)}); Value r4_68582 = ({ const Value t158873 = self; ({ const Value t158874[] = {o_68571, Value(t_68574), B14_68581, Value((t_68574 + 1.8)), Value(true)}; invoke(t158873, NM(762), SITE(97511), t158874, uint32_t(5)); }); });
if (truthy(({ const Value t158875 = r4_68582; !truthy(t158875) ? t158875 : Value(less(get(r4_68582, NM(3038), SITE(97512)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to2_68532 = Value((less(to2_68532, me_68530, 1) ? Jmax(num(me_68530), lo_68578) : Jmin(num(me_68530), num(hi_68579)))));
}
}
}
}
}
for (Walk t158876(get(T6_68528, NM(117), SITE(97513))); t158876.next();) { Value o_68583 = t158876.now();
if (((less(get(o_68583, NM(370), SITE(97514)), Value(0.0), 0) && !truthy(get(o_68583, NM(757), SITE(97515)))) && (std::fabs((num(to2_68532) - num(me_68530))) > 0.05))) {
{
double d_68584 = (num(get(o_68583, NM(103), SITE(97516))) - num(s2_68525)); double half6_68585 = (num(({ Value t158877 = get(o_68583, NM(85), SITE(97517)); add(t158877, get(T6_68528, NM(85), SITE(97518))); })) / 2.0); double t_68586 = (Jmax(0.0, (d_68584 - half6_68585)) / Jmax(2.0, num(add(v_68526, get(o_68583, NM(296), SITE(97519))))));
if (((d_68584 < ((-half6_68585) - 0.5)) || (t_68586 > 1.5))) {
continue;
}
Value NEAR8_68587 = add(({ const Value t158878 = self; ({ const Value t158879[] = {o_68583}; invoke(t158878, NM(450), SITE(97520), t158879, uint32_t(1)); }); }), Value(0.03)); Value y_68588 = ({ const Value t158880 = self; ({ const Value t158881[] = {o_68583}; invoke(t158880, NM(1145), SITE(97521), t158881, uint32_t(1)); }); }); Value f3_68589 = (({ Value t158886 = get(o_68583, NM(3010), SITE(97526)); equal(t158886, ({ 0.0; undefined; })); }) ? y_68588 : Value(({ double t158885 = ({ Value t158884 = ({ const Value t158882 = get(T6_68528, NM(4), SITE(97522)); ({ const Value t158883[] = {get(o_68583, NM(103), SITE(97523)), get(o_68583, NM(428), SITE(97524)), Value((-1.0))}; invoke(t158882, NM(522), SITE(97525), t158883, uint32_t(3)); }); }); (num(t158884) - G.OURS_289); }); (t158885 / G.LANE_288); }))); Value y12_68590 = ({ const Value t158887[] = {y_68588, Value((-num(({ const Value t158888 = get(o_68583, NM(803), SITE(97527)); truthy(t158888) ? t158888 : Value(0.0); })))), f3_68589, ({ const Value t158889 = get(self, NM(863), SITE(97528)); ({ const Value t158890[] = {o_68583}; invoke(t158889, NM(1723), SITE(97529), t158890, uint32_t(1)); }); }), Value(t_68586)}; call(G.soonAt_1817, undefined, t158887, uint32_t(5)); }); double go4_68591 = std::fabs((num(y12_68590) - num(({ const Value t158891[] = {me_68530, get(T6_68528, NM(1592), SITE(97530)), to2_68532, Value(1.5), Value(t_68586)}; call(G.soonAt_1817, undefined, t158891, uint32_t(5)); })))); double stay_68592 = std::fabs((num(y12_68590) - num(({ const Value t158892[] = {me_68530, get(T6_68528, NM(1592), SITE(97531)), me_68530, Value(1.5), Value(t_68586)}; call(G.soonAt_1817, undefined, t158892, uint32_t(5)); }))));
if ((less(Value(go4_68591), NEAR8_68587, 0) && (stay_68592 > (go4_68591 + 0.05)))) {
(void)(to2_68532 = me_68530);
}
}
}
}
if ((less(v_68526, Value((-0.3)), 1) || (std::fabs((num(goal_68531) - num(me_68530))) > 0.3))) {
{
for (Walk t158893(get(T6_68528, NM(117), SITE(97532))); t158893.next();) { Value o_68593 = t158893.now();
if (((less(get(o_68593, NM(370), SITE(97533)), Value(0.0), 1) && !truthy(get(o_68593, NM(757), SITE(97534)))) && ({ double t158896 = std::fabs((num(get(o_68593, NM(103), SITE(97535))) - num(s2_68525))); (t158896 < ({ double t158895 = (num(({ Value t158894 = get(o_68593, NM(85), SITE(97536)); add(t158894, get(T6_68528, NM(85), SITE(97537))); })) / 2.0); (t158895 + (less(get(o_68593, NM(103), SITE(97539)), s2_68525, 0) ? (1.4 + (Jmax(0.0, (num(get(o_68593, NM(296), SITE(97538))) - num(v_68526))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR8_68594 = ({ const Value t158897 = self; ({ const Value t158898[] = {o_68593}; invoke(t158897, NM(450), SITE(97540), t158898, uint32_t(1)); }); }); double d_68595 = (num(get(o_68593, NM(81), SITE(97541))) - num(me_68530));
if ((std::fabs(d_68595) < 0.02)) {
continue;
}
if (((d_68595 > 0.0) && ({ Value t158899 = to2_68532; less(t158899, Value((num(get(o_68593, NM(81), SITE(97542))) - num(NEAR8_68594))), 1); }))) {
(void)(to2_68532 = Value(({ Value t158901 = to2_68532; Jmin(num(t158901), ({ double t158900 = (num(me_68530) - 0.1); Jmax(t158900, (num(get(o_68593, NM(81), SITE(97543))) - num(NEAR8_68594))); })); })));
} else {
if (((d_68595 < 0.0) && ({ Value t158902 = to2_68532; less(t158902, add(get(o_68593, NM(81), SITE(97544)), NEAR8_68594), 0); }))) {
(void)(to2_68532 = Value(({ Value t158904 = to2_68532; Jmax(num(t158904), ({ Value t158903 = add(me_68530, Value(0.1)); Jmin(num(t158903), num(add(get(o_68593, NM(81), SITE(97545)), NEAR8_68594))); })); })));
}
}
}
}
}
}
}
Value x_68537 = Value(({ Value t158907 = ({ const Value t158905 = self; ({ const Value t158906[] = {to2_68532, q2_68529}; invoke(t158905, NM(143), SITE(97546), t158906, uint32_t(2)); }); }); Jmax(num(t158907), Jmin(num(get(self, NM(753), SITE(97547))), (-0.15))); }));
{
Value e_68596 = ({ const Value t158908 = self; ({ const Value t158909[] = {Value(({ double t158914 = ({ double t158913 = (({ Value t158912 = ({ const Value t158910[] = {q2_68529}; call(G.farOf_299, undefined, t158910, uint32_t(1)); }); (num(t158912) - num(({ const Value t158911[] = {T6_68528}; call(G.halfOf_1802, undefined, t158911, uint32_t(1)); }))); }) - 0.1); (t158913 - G.OURS_289); }); (t158914 / G.LANE_288); })), q2_68529}; invoke(t158908, NM(143), SITE(97548), t158909, uint32_t(2)); }); });
if (truthy(({ const Value t158915 = get(self, NM(3030), SITE(97549)); truthy(t158915) ? t158915 : Value(holds_68534); }))) {
(void)(x_68537 = Value(({ Value t158922 = x_68537; (num(t158922) - ({ double t158921 = Jmax(0.0, ({ Value t158920 = ({ const Value t158916[] = {q2_68529}; call(G.farOf_299, undefined, t158916, uint32_t(1)); }); (num(t158920) - num(({ const Value t158917[] = {({ const Value t158918 = get(T6_68528, NM(4), SITE(97550)); ({ const Value t158919[] = {add(s2_68525, Value((num(v_68526) * 0.35)))}; invoke(t158918, NM(661), SITE(97551), t158919, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t158917, uint32_t(1)); }))); })); (t158921 / G.LANE_288); })); })));
} else {
if ((less(x_68537, e_68596, 1) && less(x_68537, Value(0.3), 1))) {
(void)(x_68537 = e_68596);
}
}
}
if (!equal(({ const Value t158923 = self; ({ const Value t158924[] = {s2_68525, Value(Jmax(4.0, (num(v_68526) * 0.35)))}; invoke(t158923, NM(740), SITE(97552), t158924, uint32_t(2)); }); }), null)) {
(void)(x_68537 = Value((({ Value t158927 = get(T6_68528, NM(143), SITE(97555)); less(t158927, Value((num(get(q2_68529, NM(126), SITE(97556))) - 0.5)), 1); }) ? ({ Value t158925 = x_68537; Jmax(num(t158925), num(get(q2_68529, NM(126), SITE(97553)))); }) : ({ Value t158926 = x_68537; Jmin(num(t158926), Jmax(0.0, (num(get(q2_68529, NM(126), SITE(97554))) - 1.0))); }))));
}
{
Value r4_68597 = ({ const Value t158928 = get(T6_68528, NM(15), SITE(97557)); ({ const Value t158929[] = {s2_68525, v_68526, ((((less(get(q2_68529, NM(126), SITE(97559)), Value(1.5), 0) && equal(get(self, NM(152), SITE(97560)), null)) && equal(get(self, NM(117), SITE(97561)), Value(0.0))) && !truthy(get(T6_68528, NM(1149), SITE(97562)))) ? get(T6_68528, NM(3057), SITE(97558)) : Value(0.0))}; invoke(t158928, NM(783), SITE(97563), t158929, uint32_t(3)); }); });
if (!equal(r4_68597, null)) {
(void)(x_68537 = Value(({ Value t158932 = x_68537; Jmax(num(t158932), num(({ const Value t158930 = self; ({ const Value t158931[] = {r4_68597, q2_68529}; invoke(t158930, NM(143), SITE(97564), t158931, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t158933 = x_68537; set(self, NM(3016), t158933, SITE(97565)); t158933; });
}
// backs 54299
Value w10725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68698 = c[0]; Value t_68699 = c[1]; Value me_68700 = c[2]; Value g_68701 = c[3]; Value rel_68702 = c[4]; 
Value T6_68703 = get(self, NM(807), SITE(97904));
if (({ Value t159243 = get(o_68698, NM(3061), SITE(97905)); less(t159243, get(T6_68703, NM(507), SITE(97906)), 1); })) {
return undefined;
}
Value r4_68704 = ({ const Value t159244 = self; ({ const Value t159245[] = {o_68698, t_68699, me_68700, Value(Jmin(9.0, num(add(add(t_68699, Value((num(add(({ Value t159246 = get(o_68698, NM(85), SITE(97907)); add(t159246, get(T6_68703, NM(85), SITE(97908))); }), Value(6.0))) / Jmax(2.0, num(rel_68702))))), Value(1.0)))))}; invoke(t159244, NM(762), SITE(97909), t159245, uint32_t(4)); }); });
if (((!truthy(r4_68704) || less(get(r4_68704, NM(859), SITE(97910)), Value(0.0), 1)) || (({ Value t159249 = get(r4_68704, NM(3038), SITE(97911)); less(t159249, add(({ const Value t159247 = self; ({ const Value t159248[] = {o_68698}; invoke(t159247, NM(3059), SITE(97912), t159248, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_68701, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t159250 = add(get(T6_68703, NM(507), SITE(97913)), Value(1.6)); set(o_68698, NM(3061), t159250, SITE(97914)); t159250; });
Value why_68705 = (truthy(get(r4_68704, NM(442), SITE(97920))) ? TX(11856) : (truthy(get(r4_68704, NM(3039), SITE(97919))) ? TX(3051) : (truthy(({ const Value t159251[] = {get(r4_68704, NM(522), SITE(97915)), ({ const Value t159252 = get(T6_68703, NM(4), SITE(97916)); ({ const Value t159253[] = {get(o_68698, NM(103), SITE(97917))}; invoke(t159252, NM(661), SITE(97918), t159253, uint32_t(1)); }); })}; call(G.S__1819, undefined, t159251, uint32_t(2)); })) ? TX(2331) : TX(1408))));
(void)({ const Value t159254 = self; ({ const Value t159255[] = {o_68698, r4_68704, t_68699, why_68705, Value(G.LONG3_1710)}; invoke(t159254, NM(3062), SITE(97921), t159255, uint32_t(5)); }); });
return undefined;
}
// three 54736
Value w10754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68884 = c[0]; Value place9_68885 = c[1]; Value x_68886 = c[2]; 
Value T6_68887 = get(self, NM(807), SITE(98591));
return Value(({ double t159900 = ({ double t159896 = ({ double t159894 = ({ Value t159892 = ({ const Value t159888 = get(T6_68887, NM(4), SITE(98592)); ({ const Value t159889[] = {get(x_68886, NM(103), SITE(98593)), get(x_68886, NM(81), SITE(98594)), Value((-1.0))}; invoke(t159888, NM(522), SITE(98595), t159889, uint32_t(3)); }); }); (num(t159892) - num(({ const Value t159890 = get(T6_68887, NM(4), SITE(98596)); ({ const Value t159891[] = {get(o_68884, NM(103), SITE(98597)), place9_68885, Value(1.0)}; invoke(t159890, NM(522), SITE(98598), t159891, uint32_t(3)); }); }))); }); (t159894 - num(({ const Value t159893[] = {o_68884}; call(G.halfOf_1802, undefined, t159893, uint32_t(1)); }))); }); (t159896 - num(({ const Value t159895[] = {x_68886}; call(G.halfOf_1802, undefined, t159895, uint32_t(1)); }))); }); (t159900 > (0.3 + (truthy(({ const Value t159899 = ({ const Value t159897[] = {o_68884}; call(G.heavy_1831, undefined, t159897, uint32_t(1)); }); truthy(t159899) ? t159899 : ({ const Value t159898[] = {x_68886}; call(G.heavy_1831, undefined, t159898, uint32_t(1)); }); })) ? 0.15 : 0.0))); }));
}
// kinOf 54998
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value k_68995 = c[0]; 
return ({ const Value t160259 = element(G.KIN_1833, k_68995); truthy(t160259) ? t160259 : TX(2744); });
}
// function 56960
Value w10882(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_69646 = c.fn->held_()[0];   
Value l_69647 = ({ const Value t162486 = get(self, NM(4), SITE(101707)); ({ const Value t162487[] = {Value(((num(k_69646) * 1000.0) - 260.0)), Value(((num(k_69646) * 1000.0) + 1260.0))}; invoke(t162486, NM(100), SITE(101708), t162487, uint32_t(2)); }); });
return made(SHAPE(1686), {f10883(Value(function(w10884, "", 1, {}, 2)), l_69647), f10883(Value(function(w10885, "", 1, {}, 2)), l_69647), f10883(Value(function(w10886, "", 1, {}, 2)), l_69647), f10883(Value(function(w10887, "", 1, {}, 2)), l_69647), f10883(Value(function(w10888, "", 1, {}, 2)), l_69647)});
}
// strips 57013
Value w10898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69696 = c[0]; Value b_69697 = c[1]; 
Value out10_69698 = Value(array()); Value w_69699 = get(self, NM(4), SITE(101769));
if (truthy(get(w_69699, NM(457), SITE(101770)))) {
return out10_69698;
}
for (Walk t162589(({ const Value t162591 = self; ({ const Value t162592[] = {a2_69696, b_69697}; invoke(t162591, NM(578), SITE(101774), t162592, uint32_t(2)); }); })); t162589.next();) { const Value t162590 = t162589.now(); needObject(t162590); Value x02_69709 = get(t162590, NM(60), SITE(101771)); Value x12_69710 = get(t162590, NM(129), SITE(101772)); Value k_69711 = get(t162590, NM(152), SITE(101773));
{
if ((equal(get(k_69711, NM(83), SITE(101775)), TX(42)) || equal(get(k_69711, NM(83), SITE(101776)), TX(613)))) {
continue;
}
Value Q6_69712 = ({ const Value t162593 = w_69699; ({ const Value t162594[] = {Value((num(add(x02_69709, x12_69710)) / 2.0))}; invoke(t162593, NM(661), SITE(101777), t162594, uint32_t(1)); }); }); Value h4_69713 = Value(function(w10900, "h4", 1, {k_69711, self}, 2)); bool tar5_69714 = (!equal(get(k_69711, NM(83), SITE(101778)), TX(46)) && !equal(get(k_69711, NM(83), SITE(101779)), TX(1960))); Value younger_69715 = ({ const Value t162595 = element(get(get(self, NM(807), SITE(101780)), NM(1398), SITE(101781)), 0.0); ({ const Value t162596[] = {Value(function(w10901, "", 2, {k_69711}, 2))}; invoke(t162595, NM(16), SITE(101782), t162596, uint32_t(1)); }); });
bool half6_69716 = (equal(get(k_69711, NM(83), SITE(101783)), TX(52)) || (((tar5_69714 && less(get(Q6_69712, NM(126), SITE(101784)), Value(1.9), 1)) && equal(get(k_69711, NM(83), SITE(101785)), TX(11866))) && less(({ const Value t162597[] = {Value(0.0)}; call(h4_69713, undefined, t162597, uint32_t(1)); }), Value(0.5), 0)));
if (half6_69716) {
{
(void)({ Value t162600 = Value(function(w10902, "", 1, {w_69699}, 2)); Value t162601 = Value(function(w10903, "", 0, {}, 2)); Value t162602 = ({ const Value t162598 = younger_69715; ({ const Value t162599[] = {Value(function(w10904, "", 1, {}, 2))}; invoke(t162598, NM(16), SITE(101786), t162599, uint32_t(1)); }); }); f10899(x02_69709, x12_69710, t162600, t162601, t162602, made(SHAPE(1690), {Value(1.0)}), a2_69696, b_69697, out10_69698); });
}
}
if (less(get(Q6_69712, NM(740), SITE(101787)), Value(0.5), 1)) {
{
for (Walk t162603(({ const Value t162605 = self; ({ const Value t162606[] = {x02_69709, x12_69710, Value((-1.0))}; invoke(t162605, NM(578), SITE(101791), t162606, uint32_t(3)); }); })); t162603.next();) { const Value t162604 = t162603.now(); needObject(t162604); Value y02_69722 = get(t162604, NM(60), SITE(101788)); Value y12_69723 = get(t162604, NM(129), SITE(101789)); Value t_69724 = get(t162604, NM(152), SITE(101790));
if ((!equal(get(t_69724, NM(83), SITE(101792)), TX(42)) && !equal(get(t_69724, NM(83), SITE(101793)), TX(613)))) {
(void)({ Value t162609 = Value(function(w10905, "", 1, {w_69699}, 2)); Value t162610 = Value(function(w10906, "", 1, {w_69699}, 2)); Value t162611 = ({ const Value t162607 = get(t_69724, NM(168), SITE(101794)); ({ const Value t162608[] = {Value(function(w10907, "", 2, {k_69711}, 2))}; invoke(t162607, NM(16), SITE(101795), t162608, uint32_t(1)); }); }); f10899(y02_69722, y12_69723, t162609, t162610, t162611, made(SHAPE(386), {Value(1.0)}), a2_69696, b_69697, out10_69698); });
}
}
}
}
}
}
{ Value K2_69729 = ({ const Value t162613[] = {Value(((num(a2_69696) - 60.0) / 1000.0))}; call(G.floor_1910, undefined, t162613, uint32_t(1)); });
for (; ({ double t162614 = (num(K2_69729) * 1000.0); less(Value(t162614), add(b_69697, Value(60.0)), 0); }); (K2_69729 = Value((num(K2_69729) + 1.0)))) {
for (Walk t162615(get(({ const Value t162616 = self; ({ const Value t162617[] = {Value(((num(K2_69729) * 1000.0) + 1.0))}; invoke(t162616, NM(1485), SITE(101796), t162617, uint32_t(1)); }); }), NM(98), SITE(101797))); t162615.next();) { Value i_69730 = t162615.now();
if ((({ Value t162618 = get(i_69730, NM(103), SITE(101798)); less(t162618, Value((num(K2_69729) * 1000.0)), 3); }) && ({ Value t162619 = get(i_69730, NM(103), SITE(101799)); less(t162619, Value(((num(K2_69729) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_69731 = ({ const Value t162620 = w_69699; ({ const Value t162621[] = {get(i_69730, NM(103), SITE(101800))}; invoke(t162620, NM(661), SITE(101801), t162621, uint32_t(1)); }); }); double g_69732 = (0.55 + (0.45 * num(({ const Value t162622 = self; ({ const Value t162623[] = {Value(46.0), ({ const Value t162624[] = {get(i_69730, NM(103), SITE(101802))}; call(G.round7_1911, undefined, t162624, uint32_t(1)); })}; invoke(t162622, NM(140), SITE(101803), t162623, uint32_t(2)); }); }))));
for (Walk t162625(listed({Value(1.0), Value((-1.0))})); t162625.next();) { Value side8_69733 = t162625.now();
{ double l_69734 = 0.0;
for (; ({ double t162628 = l_69734; less(Value(t162628), ({ const Value t162627[] = {q2_69731, side8_69733}; call(G.lanesOf_300, undefined, t162627, uint32_t(2)); }), 0); }); (l_69734 = (l_69734 + 1.0))) {
{
Value o_69735 = ({ const Value t162629 = self; ({ const Value t162630[] = {get(i_69730, NM(103), SITE(101804)), side8_69733, Value(l_69734)}; invoke(t162629, NM(753), SITE(101805), t162630, uint32_t(3)); }); });
if (equal(o_69735, null)) {
continue;
}
double e_69736 = ({ Value t162631 = get(i_69730, NM(103), SITE(101806)); (num(t162631) - (num(side8_69733) * 8.8)); }); double f3_69737 = ({ Value t162635 = get(i_69730, NM(103), SITE(101807)); (num(t162635) - (num(side8_69733) * (34.0 + (22.0 * num(({ const Value t162632 = self; ({ const Value t162633[] = {Value(47.0), ({ const Value t162634[] = {get(i_69730, NM(103), SITE(101808))}; call(G.round7_1911, undefined, t162634, uint32_t(1)); }), side8_69733}; invoke(t162632, NM(140), SITE(101809), t162633, uint32_t(3)); }); })))))); }); Value p_69738 = ({ const Value t162636[] = {Value(e_69736), Value(f3_69737)}; call(G.min3_1912, undefined, t162636, uint32_t(2)); }); Value r4_69739 = ({ const Value t162637[] = {Value(e_69736), Value(f3_69737)}; call(G.max3_1913, undefined, t162637, uint32_t(2)); }); double fa_69740 = (less(side8_69733, Value(0.0), 1) ? 0.0 : 1.0); double fb2_69741 = (1.0 - fa_69740);
for (Walk t162638(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t162638.next();) { Value u_69742 = t162638.now();
(void)({ Value t162639 = Value(function(w10908, "", 0, {o_69735, u_69742}, 2)); Value t162640 = Value(function(w10909, "", 0, {o_69735, u_69742}, 2)); Value t162641 = listed({Value((1.0 - (0.2 * g_69732))), Value((1.0 - (0.2 * g_69732))), Value((1.0 - (0.19 * g_69732)))}); f10899(p_69738, r4_69739, t162639, t162640, t162641, made(SHAPE(1691), {Value(fa_69740), Value(fb2_69741), p_69738, r4_69739, add(add(get(i_69730, NM(103), SITE(101810)), TX(2290)), side8_69733)}), a2_69696, b_69697, out10_69698); });
}
(void)({ Value t162642 = Value(function(w10910, "", 0, {o_69735}, 2)); Value t162643 = Value(function(w10911, "", 0, {o_69735}, 2)); Value t162644 = listed({Value((1.0 - (0.11 * g_69732))), Value((1.0 - (0.12 * g_69732))), Value((1.0 - (0.13 * g_69732)))}); f10899(p_69738, r4_69739, t162642, t162643, t162644, made(SHAPE(1691), {Value(fa_69740), Value(fb2_69741), p_69738, r4_69739, add(add(get(i_69730, NM(103), SITE(101811)), TX(245)), side8_69733)}), a2_69696, b_69697, out10_69698); });
}
} }
}
}
}
}
} }
return out10_69698;
}
// function 57036
Value w10909(const Call& c) { (void)c;   const Value o_69735 = c.fn->held_()[0]; const Value u_69742 = c.fn->held_()[1];   
return add(add(o_69735, u_69742), Value(0.2));
}
// tone3 57127
Value f10931(Value u_69858, bool fresh5_69773, Value D11_69775) { 
return ((fresh5_69773 || less(u_69858, Value(0.62), 0)) ? add(D11_69775, Value(({ double t162901 = ((1.0 - num(D11_69775)) * 0.7); (t162901 * (num(u_69858) / 0.62)); }))) : Value((less(u_69858, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_69858) - 0.62))) : (1.07 + (0.35 * (num(u_69858) - 0.8))))));
}
// function 57297
Value w10957(const Call& c) { Globals& G = *now_; (void)c;   const Value X_70037 = c.fn->held_()[0]; const Value l_70038 = c.fn->held_()[1];  Value i_70050 = c[0]; 
return Value((({ Value t163222 = add(X_70037, l_70038); less(t163222, Value((({ Value t163221 = get(i_70050, NM(103), SITE(102001)); (num(t163221) - num(get(G.STOP_1423, NM(123), SITE(102002)))); }) - 28.0)), 1); }) && less(X_70037, add(({ Value t163223 = get(i_70050, NM(103), SITE(102003)); add(t163223, get(G.STOP_1423, NM(123), SITE(102004))); }), Value(28.0)), 0)));
}
// lim 57421
Value w10986(const Call& c) { (void)c;     Value x_70172 = c[0]; Value t163456 = c[1]; if (t163456.undef()) t163456 = Value(0.0); Value a2_70173 = t163456; Value t163457 = c[2]; if (t163457.undef()) t163457 = Value(1.0); Value b_70174 = t163457; 
return (less(x_70172, a2_70173, 0) ? a2_70173 : (less(x_70172, b_70174, 1) ? b_70174 : x_70172));
}
// cry 57556
Value w11050(const Call& c) { Globals& G = *now_; (void)c;     Value t_70270 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t163625[] = {Value((num(t_70270) * 8.0))}; call(G.sin4_1932, undefined, t163625, uint32_t(1)); }))))), Value(0.35)});
}
// function 60579
Value w11150(const Call& c) { (void)c;   const Value x_70523 = c.fn->held_()[0]; const Value k_70522 = c.fn->held_()[1]; const Value y_70524 = c.fn->held_()[2];  Value p_70525 = c[0]; 
return listed({add(x_70523, Value(((num(element(p_70525, 0.0)) - num(x_70523)) * num(k_70522)))), (less(element(p_70525, 1.0), Value(0.01), 0) ? element(p_70525, 1.0) : add(y_70524, Value(((num(element(p_70525, 1.0)) - num(y_70524)) * num(k_70522)))))});
}
// knee 61611
Value w11180(const Call& c) { (void)c;     Value r4_70629 = c[0]; Value k_70630 = c[1]; Value s2_70631 = c[2]; 
return (less(r4_70629, k_70630, 2) ? r4_70629 : add(k_70630, Value(((num(r4_70629) - num(k_70630)) * num(s2_70631)))));
}
// function 61768
Value w11200(const Call& c) { (void)c;     Value a2_70672 = c[0]; 
return Value((equal(get(a2_70672, NM(1193), SITE(102424)), Value(2.0)) && !truthy(get(a2_70672, NM(1144), SITE(102425)))));
}
// sit 61849
static Sleeper g11211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70701 = c[0]; Value secs2_70702 = c[1]; 
Value S44_70703 = get(a2_70701, NM(863), SITE(102558)); Value p_70704 = get(self, NM(124), SITE(102559));
if (looseEqual(get(p_70704, NM(807), SITE(102560)), null)) {
co_return Value(false);
}
Value n3_70705 = ({ const Value t164437 = get(self, NM(1174), SITE(102561)); ({ const Value t164438[] = {null}; invoke(t164437, NM(229), SITE(102562), t164438, uint32_t(1)); }); });
if (less(n3_70705, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t164439 = a2_70701; put(get(self, NM(1174), SITE(102563)), n3_70705, t164439); t164439; });
(void)(co_await Each{({ const Value t164440 = a2_70701; ({ const Value t164441[] = {({ Value t164442 = get(p_70704, NM(807), SITE(102564)); add(t164442, Value((truthy(n3_70705) ? 0.62 : (-0.62)))); }), add(get(G.IN_2080, NM(149), SITE(102565)), Value(0.3)), made(SHAPE(1754), {Value(true)})}; invoke(t164440, NM(1136), SITE(102566), t164441, uint32_t(3)); }); })});
(void)({ const double t164443 = (truthy(n3_70705) ? (-1.0) : 1.0); set(a2_70701, NM(370), Value(t164443), SITE(102567)); t164443; });
(void)({ const Value t164445 = ({ const Value t164444 = TX(1324); set(a2_70701, NM(361), t164444, SITE(102568)); t164444; }); set(a2_70701, NM(698), t164445, SITE(102569)); t164445; });
Value T6_70706 = add(get(S44_70703, NM(174), SITE(102570)), secs2_70702);
while ((less(get(S44_70703, NM(174), SITE(102571)), T6_70706, 0) && !truthy(get(self, NM(3138), SITE(102572))))) {
{
Value two11_70707 = ({ const Value t164446 = get(self, NM(1174), SITE(102573)); ({ const Value t164447[] = {global(NM(332), SITE(102574))}; invoke(t164446, NM(529), SITE(102575), t164447, uint32_t(1)); }); }); Value k_70708 = (truthy(({ const Value t164452 = two11_70707; !truthy(t164452) ? t164452 : ({ const Value t164450 = S44_70703; ({ const Value t164451[] = {Value(0.6)}; invoke(t164450, NM(124), SITE(102577), t164451, uint32_t(1)); }); }); })) ? TX(1468) : ({ const Value t164448 = S44_70703; ({ const Value t164449[] = {TX(1467), TX(1623), TX(1324), TX(1467), TX(636), TX(1143)}; invoke(t164448, NM(1137), SITE(102576), t164449, uint32_t(6)); }); }));
if ((equal(k_70708, TX(636)) || equal(k_70708, TX(1143)))) {
(void)(co_await Each{({ const Value t164453 = a2_70701; ({ const Value t164454[] = {TX(1324), ({ const Value t164455 = S44_70703; ({ const Value t164456[] = {Value(5.0), Value(12.0)}; invoke(t164455, NM(126), SITE(102578), t164456, uint32_t(2)); }); }), made(SHAPE(182), {k_70708})}; invoke(t164453, NM(1140), SITE(102579), t164454, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t164457 = a2_70701; ({ const Value t164458[] = {k_70708, ({ const Value t164459 = S44_70703; ({ const Value t164460[] = {Value(4.0), Value(11.0)}; invoke(t164459, NM(126), SITE(102580), t164460, uint32_t(2)); }); }), made(SHAPE(182), {(equal(k_70708, TX(1467)) ? TX(1078) : (equal(k_70708, TX(1623)) ? TX(1127) : ({ 0.0; undefined; })))})}; invoke(t164457, NM(1140), SITE(102581), t164458, uint32_t(3)); }); })});
}
}
}
(void)({ const double t164461 = 0.0; set(a2_70701, NM(698), Value(t164461), SITE(102582)); t164461; });
(void)({ const Value t164462 = TX(509); set(a2_70701, NM(361), t164462, SITE(102583)); t164462; });
(void)({ const Value t164463 = null; put(get(self, NM(1174), SITE(102584)), n3_70705, t164463); t164463; });
co_return Value(true);
}
Value w11211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63272
Value w11302(const Call& c) { (void)c;   const Value but_71157 = c.fn->held_()[0]; const Value lane3_71154 = c.fn->held_()[1];  Value g_71167 = c[0]; 
return Value(((!equal(g_71167, but_71157) && equal(get(g_71167, NM(753), SITE(103510)), lane3_71154)) && !truthy(get(g_71167, NM(1144), SITE(103511)))));
}
// snack 67830
Value w11410(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71526 = c[0]; 
Value L5_71527 = get(get(S44_71526, NM(219), SITE(104755)), NM(104), SITE(104756)); Value l_71528 = ({ Arr* t167415 = array(1); spread(t167415, G.FOOD_2182); Value{t167415}; });
if (less(get(get(S44_71526, NM(219), SITE(104757)), NM(608), SITE(104758)), Value(10.0), 0)) {
(void)({ const Value t167416 = l_71528; ({ const Value t167417[] = {Value(4.0), Value(1.0)}; invoke(t167416, NM(540), SITE(104759), t167417, uint32_t(2)); }); });
}
if ((equal(L5_71527, TX(49)) || equal(L5_71527, TX(56)))) {
(void)({ const Value t167418 = l_71528; ({ const Value t167419[] = {listed({TX(1134), TX(1126)}), listed({TX(1152), TX(1125)})}; invoke(t167418, NM(2), SITE(104760), t167419, uint32_t(2)); }); });
}
if (equal(L5_71527, TX(527))) {
(void)({ const Value t167420 = l_71528; ({ const Value t167421[] = {listed({TX(1283), TX(1126)}), listed({TX(1140), TX(1126)}), listed({TX(1290), TX(1126)})}; invoke(t167420, NM(2), SITE(104761), t167421, uint32_t(3)); }); });
}
if (equal(L5_71527, TX(531))) {
(void)({ const Value t167422 = l_71528; ({ const Value t167423[] = {listed({TX(1283), TX(1126)}), listed({TX(1002), TX(1413)}), listed({TX(1290), TX(1126)})}; invoke(t167422, NM(2), SITE(104762), t167423, uint32_t(3)); }); });
}
if (equal(L5_71527, TX(487))) {
(void)({ const Value t167424 = l_71528; ({ const Value t167425[] = {listed({TX(1140), TX(1126)}), listed({TX(1290), TX(1126)})}; invoke(t167424, NM(2), SITE(104763), t167425, uint32_t(2)); }); });
}
if (equal(L5_71527, TX(47))) {
(void)({ const Value t167426 = l_71528; ({ const Value t167427[] = {listed({TX(1002), TX(1413)}), listed({TX(1290), TX(1126)})}; invoke(t167426, NM(2), SITE(104764), t167427, uint32_t(2)); }); });
}
return ({ const Value t167428 = S44_71526; ({ const Value t167429[] = {l_71528}; invoke(t167428, NM(1137), SITE(104765), t167429, uint32_t(1)); }); });
}
// function 68717
Value w11463(const Call& c) { (void)c;     Value a2_71687 = c[0]; 
return ({ const Value t168704 = a2_71687; ({ const Value t168705[] = {Value(1.0)}; invoke(t168704, NM(143), SITE(105666), t168705, uint32_t(1)); }); });
}
// function 68805
static Sleeper g11476(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71700 = c.fn->held_()[0]; const Value i_71721 = c.fn->held_()[1]; const Value b_71720 = c.fn->held_()[2]; const bool walks2_71703 = truthy(c.fn->held_()[3]); const Value to2_71710 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168875 = S44_71700; ({ const Value t168876[] = {Value((num(i_71721) * num(({ const Value t168877 = S44_71700; ({ const Value t168878[] = {Value(0.05), Value(0.3)}; invoke(t168877, NM(126), SITE(105785), t168878, uint32_t(2)); }); }))))}; invoke(t168875, NM(859), SITE(105786), t168876, uint32_t(1)); }); })});
(void)({ const double t168879 = 1.0; set(b_71720, NM(1141), Value(t168879), SITE(105787)); t168879; });
if (walks2_71703) {
(void)(co_await Each{({ const Value t168880 = b_71720; ({ const Value t168881[] = {to2_71710, made(SHAPE(271), {Value(1.6)})}; invoke(t168880, NM(143), SITE(105788), t168881, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t168882 = b_71720; ({ const Value t168883[] = {({ Value t168886 = get(b_71720, NM(7), SITE(105789)); add(t168886, Value((num(to2_71710) * num(({ const Value t168884 = S44_71700; ({ const Value t168885[] = {Value(12.0), Value(16.0)}; invoke(t168884, NM(126), SITE(105790), t168885, uint32_t(2)); }); }))))); }), ({ const Value t168887 = S44_71700; ({ const Value t168888[] = {Value(6.0), Value(9.0)}; invoke(t168887, NM(126), SITE(105791), t168888, uint32_t(2)); }); }), made(SHAPE(344), {Value(false)})}; invoke(t168882, NM(1155), SITE(105792), t168883, uint32_t(3)); }); })});
}
(void)({ const bool t168889 = true; set(b_71720, NM(1144), Value(t168889), SITE(105793)); t168889; });
co_return undefined;
}
Value w11476(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11476(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68813
static Sleeper g11477(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71722 = c[0]; 
Value s2_71723 = ({ const Value t168890 = S44_71722; ({ const Value t168891[] = {Value((-1.0)), Value(1.0)}; invoke(t168890, NM(1137), SITE(105794), t168891, uint32_t(2)); }); }); const Value t168892 = listOf(get(S44_71722, NM(545), SITE(105795))); Value a2_71724 = element(t168892, 0.0); Value b_71725 = element(t168892, 1.0); Value c2_71726 = ({ const Value t168893 = S44_71722; ({ const Value t168894[] = {TX(1370), null, made(SHAPE(288), {(less(s2_71723, Value(0.0), 0) ? add(b_71725, Value(1.0)) : Value((num(a2_71724) - 1.0))), get(S44_71722, NM(522), SITE(105796))})}; invoke(t168893, NM(1139), SITE(105797), t168894, uint32_t(3)); }); });
(void)({ const Value t168895 = s2_71723; set(c2_71726, NM(370), t168895, SITE(105798)); t168895; });
(void)(co_await Each{({ const Value t168896 = c2_71726; ({ const Value t168897[] = {get(S44_71722, NM(7), SITE(105799)), get(S44_71722, NM(522), SITE(105800)), made(SHAPE(271), {Value(0.6)})}; invoke(t168896, NM(1136), SITE(105801), t168897, uint32_t(3)); }); })});
if (truthy(({ const Value t168898 = S44_71722; ({ const Value t168899[] = {Value(0.5)}; invoke(t168898, NM(124), SITE(105802), t168899, uint32_t(1)); }); }))) {
(void)({ const Value t168900 = S44_71722; ({ const Value t168901[] = {TX(11932), Value((-22.0)), c2_71726}; invoke(t168900, NM(1122), SITE(105803), t168901, uint32_t(3)); }); });
}
(void)({ const Value t168902 = TX(1723); set(c2_71726, NM(1161), t168902, SITE(105804)); t168902; });
{ double i_71727 = 0.0;
for (; (i_71727 < 4.0); (i_71727 = (i_71727 + 1.0))) {
{
(void)({ const double t168904 = (truthy(double(i32(i_71727) & i32(1.0))) ? 1.0 : 0.0); set(c2_71726, NM(1006), Value(t168904), SITE(105805)); t168904; });
(void)(co_await Each{({ const Value t168905 = S44_71722; ({ const Value t168906[] = {({ const Value t168907 = S44_71722; ({ const Value t168908[] = {Value(2.0), Value(5.0)}; invoke(t168907, NM(126), SITE(105806), t168908, uint32_t(2)); }); })}; invoke(t168905, NM(859), SITE(105807), t168906, uint32_t(1)); }); })});
}
} }
if (less(get(get(S44_71722, NM(219), SITE(105808)), NM(1162), SITE(105809)), Value(0.5), 1)) {
(void)({ const Value t168909 = S44_71722; ({ const Value t168910[] = {TX(1589), Value((-20.0)), c2_71726}; invoke(t168909, NM(1122), SITE(105810), t168910, uint32_t(3)); }); });
}
(void)({ const double t168911 = 0.0; set(c2_71726, NM(1006), Value(t168911), SITE(105811)); t168911; });
(void)({ const Value t168912 = TX(1370); set(c2_71726, NM(1161), t168912, SITE(105812)); t168912; });
(void)(co_await Each{({ const Value t168913 = c2_71726; ({ const Value t168914[] = {(less(s2_71723, Value(0.0), 0) ? Value((num(element(get(S44_71722, NM(545), SITE(105813)), 0.0)) - 1.0)) : add(element(get(S44_71722, NM(545), SITE(105814)), 1.0), Value(1.0))), get(S44_71722, NM(522), SITE(105815)), made(SHAPE(271), {Value((truthy(({ const Value t168915 = S44_71722; ({ const Value t168916[] = {Value(0.3)}; invoke(t168915, NM(124), SITE(105816), t168916, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t168913, NM(1136), SITE(105817), t168914, uint32_t(3)); }); })});
(void)({ const bool t168917 = true; set(c2_71726, NM(1144), Value(t168917), SITE(105818)); t168917; });
co_return undefined;
}
Value w11477(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11477(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 70187
static Sleeper g11553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_71999 = c[0]; 
Value t_72000 = Value(0.0);
while (less(t_72000, secs2_71999, 0)) {
(void)(t_72000 = ({ Value t170068 = t_72000; add(t170068, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pace 70542
Value w11607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_72137 = get(self, NM(219), SITE(107259)); Value H7_72138 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_72139 = Jmod(num(({ const Value t170603 = get(N8_72137, NM(633), SITE(107260)); !t170603.none() ? t170603 : Value(13.0); })), 24.0); Value i_72140 = ({ const Value t170604 = H7_72138; ({ const Value t170605[] = {Value(function(w11608, "", 1, {Value(h4_72139)}, 2))}; invoke(t170604, NM(686), SITE(107261), t170605, uint32_t(1)); }); }); const Value t170606 = listOf(element(H7_72138, (num(i_72140) - 1.0))); Value a2_72141 = element(t170606, 0.0); Value p_72142 = element(t170606, 1.0); const Value t170607 = listOf(element(H7_72138, i_72140)); Value b_72143 = element(t170607, 0.0); Value q2_72144 = element(t170607, 1.0); double c2_72145 = (Jmod((num(({ const Value t170611 = ({ Value t170609; t170609 = ({ const Value t170610 = get(self, NM(1145), SITE(107262)); if (t170610.none()) goto L170608; get(t170610, NM(516), SITE(107263)); }); L170608: t170609; }); truthy(t170611) ? t170611 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t170612[] = {Value(({ double t170619 = (({ Value t170617 = add(p_72142, Value(({ double t170614 = ({ double t170613 = (num(q2_72144) - num(p_72142)); (t170613 * (h4_72139 - num(a2_72141))); }); (t170614 / (num(b_72143) - num(a2_72141))); }))); (num(t170617) * num(({ const Value t170616 = ({ Value t170615 = made(SHAPE(1800), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t170615, get(N8_72137, NM(104), SITE(107264))); }); truthy(t170616) ? t170616 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_72145))); (t170619 * (truthy(({ const bool t170618 = less(get(N8_72137, NM(542), SITE(107265)), Value(0.3), 1); t170618 ? Value(t170618) : get(N8_72137, NM(486), SITE(107266)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp8_2218, undefined, t170612, uint32_t(3)); });
}
// function 70657
Value w11635(const Call& c) { (void)c;   const Value E2_72215 = c.fn->held_()[0]; const double near14_72216 = num(c.fn->held_()[1]);  Value q2_72228 = c[0]; 
return (truthy(E2_72215) ? ({ Value t170867 = get(E2_72215, NM(103), SITE(107514)); add(t170867, Value(((num(q2_72228) - num(get(E2_72215, NM(103), SITE(107515)))) * near14_72216))); }) : q2_72228);
}
// covered 70683
Value w11640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72240 = c[0]; Value z_72241 = c[1]; Value half6_72242 = c[2]; 
Value E2_72243 = get(self, NM(287), SITE(107541));
if ((!truthy(E2_72243) || equal(get(get(self, NM(1145), SITE(107542)), NM(83), SITE(107543)), TX(55)))) {
return Value((truthy(({ const Value t170894 = ({ const Value t170893 = get(self, NM(1077), SITE(107551)); !truthy(t170893) ? t170893 : E2_72243; }); !truthy(t170894) ? t170894 : Value(less(z_72241, get(get(self, NM(1077), SITE(107552)), NM(522), SITE(107553)), 1)); })) ? (num(({ const Value t170891 = self; ({ const Value t170892[] = {x_72240, z_72241, half6_72242, get(get(self, NM(1077), SITE(107544)), NM(7), SITE(107545)), get(get(self, NM(1077), SITE(107546)), NM(522), SITE(107547)), Value((num(get(get(self, NM(1077), SITE(107548)), NM(85), SITE(107549))) / 2.0))}; invoke(t170891, NM(1507), SITE(107550), t170892, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_72244 = Value(0.0);
if (less(z_72241, Value(18.2), 1)) {
{ double q2_72245 = (-2.0);
for (; (q2_72245 < 3.0); (q2_72245 = (q2_72245 + 1.0))) {
(void)(c2_72244 = ({ const Value t170896[] = {c2_72244, ({ const Value t170897 = self; ({ const Value t170898[] = {x_72240, z_72241, half6_72242, Value((q2_72245 * 6.6)), Value(18.2), Value(0.5)}; invoke(t170897, NM(1507), SITE(107554), t170898, uint32_t(6)); }); })}; call(G.max9_2213, undefined, t170896, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t170899 = get(self, NM(1077), SITE(107555)); !truthy(t170899) ? t170899 : Value(less(z_72241, get(get(self, NM(1077), SITE(107556)), NM(522), SITE(107557)), 1)); }))) {
(void)(c2_72244 = ({ const Value t170900[] = {c2_72244, Value((0.6 * num(({ const Value t170901 = self; ({ const Value t170902[] = {x_72240, z_72241, half6_72242, get(get(self, NM(1077), SITE(107558)), NM(7), SITE(107559)), get(get(self, NM(1077), SITE(107560)), NM(522), SITE(107561)), Value(((num(get(get(self, NM(1077), SITE(107562)), NM(85), SITE(107563))) / 2.0) - 0.3))}; invoke(t170901, NM(1507), SITE(107564), t170902, uint32_t(6)); }); }))))}; call(G.max9_2213, undefined, t170900, uint32_t(2)); }));
}
return c2_72244;
}
// paraglider 71516
Value w11764(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72987 = c[0]; Value x_72988 = c[1]; Value y_72989 = c[2]; Value m3_72990 = c[3]; Value d_72991 = c[4]; Value o_72992 = c[5]; 
double k_72993 = Jmax(num(m3_72990), 0.55); double R6_72994 = (5.0 * k_72993);
(void)({ const Value t172198 = ({ const Value t172195 = o_72992; ({ const Value t172196[] = {({ Value t172197 = G.HUES_2243; element(t172197, double(i32((num(get(o_72992, NM(1206), SITE(108414))) * 5.0)) | i32(0.0))); })}; invoke(t172195, NM(178), SITE(108415), t172196, uint32_t(1)); }); }); set(c2_72987, NM(27), t172198, SITE(108416)); t172198; });
(void)({ const Value t172199 = get(o_72992, NM(190), SITE(108417)); set(c2_72987, NM(289), t172199, SITE(108418)); t172199; });
(void)({ const double t172200 = 0.6; set(c2_72987, NM(290), Value(t172200), SITE(108419)); t172200; });
(void)({ const Value t172201 = c2_72987; invoke(t172201, NM(119), SITE(108420), nullptr, uint32_t(0)); });
(void)({ const Value t172202 = c2_72987; ({ const Value t172203[] = {Value((num(x_72988) - R6_72994)), Value((num(y_72989) - (5.2 * k_72993)))}; invoke(t172202, NM(326), SITE(108421), t172203, uint32_t(2)); }); });
(void)({ const Value t172204 = c2_72987; ({ const Value t172205[] = {x_72988, Value((num(y_72989) - (10.4 * k_72993))), add(x_72988, Value(R6_72994)), Value((num(y_72989) - (5.2 * k_72993)))}; invoke(t172204, NM(327), SITE(108422), t172205, uint32_t(4)); }); });
(void)({ const Value t172206 = c2_72987; ({ const Value t172207[] = {x_72988, Value((num(y_72989) - (8.4 * k_72993))), Value((num(x_72988) - R6_72994)), Value((num(y_72989) - (5.2 * k_72993)))}; invoke(t172206, NM(327), SITE(108423), t172207, uint32_t(4)); }); });
(void)({ const Value t172208 = c2_72987; invoke(t172208, NM(204), SITE(108424), nullptr, uint32_t(0)); });
(void)({ const Value t172209 = c2_72987; invoke(t172209, NM(119), SITE(108425), nullptr, uint32_t(0)); });
for (Walk t172210(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t172210.next();) { Value e_72995 = t172210.now();
{
(void)({ const Value t172211 = c2_72987; ({ const Value t172212[] = {add(x_72988, Value((num(e_72995) * R6_72994))), Value((num(y_72989) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_72995))))) * k_72993)))}; invoke(t172211, NM(326), SITE(108426), t172212, uint32_t(2)); }); });
(void)({ const Value t172213 = c2_72987; ({ const Value t172214[] = {x_72988, y_72989}; invoke(t172213, NM(276), SITE(108427), t172214, uint32_t(2)); }); });
}
}
(void)({ const double t172215 = 0.5; set(c2_72987, NM(30), Value(t172215), SITE(108428)); t172215; });
(void)({ const Value t172216 = c2_72987; invoke(t172216, NM(291), SITE(108429), nullptr, uint32_t(0)); });
(void)({ const double t172217 = 1.0; set(c2_72987, NM(30), Value(t172217), SITE(108430)); t172217; });
(void)({ const Value t172218 = get(o_72992, NM(190), SITE(108431)); set(c2_72987, NM(27), t172218, SITE(108432)); t172218; });
(void)({ const Value t172219 = c2_72987; invoke(t172219, NM(119), SITE(108433), nullptr, uint32_t(0)); });
(void)({ const Value t172220 = c2_72987; ({ const Value t172221[] = {x_72988, Value((num(y_72989) - (0.3 * k_72993))), Value(Jmax(0.6, (0.17 * k_72993))), Value(0.0), Value(G.TAU21_2242)}; invoke(t172220, NM(275), SITE(108434), t172221, uint32_t(5)); }); });
(void)({ const Value t172222 = c2_72987; ({ const Value t172223[] = {Value((num(x_72988) - ((num(d_72991) * 0.1) * k_72993))), add(y_72989, Value((0.25 * k_72993))), Value(Jmax(0.7, (0.28 * k_72993))), Value(Jmax(1.0, (0.42 * k_72993))), Value(0.0), Value(0.0), Value(G.TAU21_2242)}; invoke(t172222, NM(324), SITE(108435), t172223, uint32_t(7)); }); });
(void)({ const Value t172224 = c2_72987; ({ const Value t172225[] = {x_72988, add(y_72989, Value((0.35 * k_72993))), Value(((num(d_72991) * 0.75) * k_72993)), Value(Jmax(0.6, (0.18 * k_72993)))}; invoke(t172224, NM(120), SITE(108436), t172225, uint32_t(4)); }); });
(void)({ const Value t172226 = c2_72987; invoke(t172226, NM(204), SITE(108437), nullptr, uint32_t(0)); });
return undefined;
}
// biplane 71621
Value w11767(const Call& c) { Globals& G = *now_; (void)c;     Value c2_73011 = c[0]; Value x_73012 = c[1]; Value y_73013 = c[2]; Value m3_73014 = c[3]; Value d_73015 = c[4]; Value o_73016 = c[5]; 
double k_73017 = Jmax(num(m3_73014), 0.8);
(void)({ const Value t172344 = c2_73011; invoke(t172344, NM(35), SITE(108517), nullptr, uint32_t(0)); });
(void)({ const Value t172345 = c2_73011; ({ const Value t172346[] = {x_73012, y_73013}; invoke(t172345, NM(187), SITE(108518), t172346, uint32_t(2)); }); });
(void)({ const Value t172347 = c2_73011; ({ const Value t172348[] = {Value((num(d_73015) * k_73017)), Value(k_73017)}; invoke(t172347, NM(188), SITE(108519), t172348, uint32_t(2)); }); });
(void)({ const Value t172349 = get(o_73016, NM(190), SITE(108520)); set(c2_73011, NM(289), t172349, SITE(108521)); t172349; });
(void)({ const double t172350 = (0.7 / k_73017); set(c2_73011, NM(290), Value(t172350), SITE(108522)); t172350; });
(void)({ const Value t172351 = get(o_73016, NM(190), SITE(108523)); set(c2_73011, NM(27), t172351, SITE(108524)); t172351; });
(void)({ const Value t172352 = c2_73011; invoke(t172352, NM(119), SITE(108525), nullptr, uint32_t(0)); });
(void)({ const Value t172353 = c2_73011; ({ const Value t172354[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU21_2242)}; invoke(t172353, NM(275), SITE(108526), t172354, uint32_t(5)); }); });
(void)({ const Value t172355 = c2_73011; invoke(t172355, NM(204), SITE(108527), nullptr, uint32_t(0)); });
(void)({ const Value t172356 = c2_73011; invoke(t172356, NM(119), SITE(108528), nullptr, uint32_t(0)); });
(void)({ const Value t172357 = c2_73011; ({ const Value t172358[] = {Value(1.9), Value(0.5)}; invoke(t172357, NM(326), SITE(108529), t172358, uint32_t(2)); }); });
(void)({ const Value t172359 = c2_73011; ({ const Value t172360[] = {Value(1.5), Value(1.5)}; invoke(t172359, NM(276), SITE(108530), t172360, uint32_t(2)); }); });
(void)({ const Value t172361 = c2_73011; ({ const Value t172362[] = {Value(1.0), Value(0.5)}; invoke(t172361, NM(276), SITE(108531), t172362, uint32_t(2)); }); });
(void)({ const Value t172363 = c2_73011; invoke(t172363, NM(291), SITE(108532), nullptr, uint32_t(0)); });
(void)({ const Value t172366 = ({ const Value t172364 = o_73016; ({ const Value t172365[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t172364, NM(178), SITE(108533), t172365, uint32_t(1)); }); }); set(c2_73011, NM(27), t172366, SITE(108534)); t172366; });
(void)({ const Value t172367 = c2_73011; invoke(t172367, NM(119), SITE(108535), nullptr, uint32_t(0)); });
(void)({ const Value t172368 = c2_73011; ({ const Value t172369[] = {Value(2.9), Value((-0.5))}; invoke(t172368, NM(326), SITE(108536), t172369, uint32_t(2)); }); });
(void)({ const Value t172370 = c2_73011; ({ const Value t172371[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t172370, NM(327), SITE(108537), t172371, uint32_t(4)); }); });
(void)({ const Value t172372 = c2_73011; ({ const Value t172373[] = {Value(0.5), Value(0.6)}; invoke(t172372, NM(276), SITE(108538), t172373, uint32_t(2)); }); });
(void)({ const Value t172374 = c2_73011; ({ const Value t172375[] = {Value((-3.5)), Value(0.1)}; invoke(t172374, NM(276), SITE(108539), t172375, uint32_t(2)); }); });
(void)({ const Value t172376 = c2_73011; ({ const Value t172377[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t172376, NM(327), SITE(108540), t172377, uint32_t(4)); }); });
(void)({ const Value t172378 = c2_73011; ({ const Value t172379[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t172378, NM(327), SITE(108541), t172379, uint32_t(4)); }); });
(void)({ const Value t172380 = c2_73011; ({ const Value t172381[] = {Value((-0.7)), Value((-0.5))}; invoke(t172380, NM(276), SITE(108542), t172381, uint32_t(2)); }); });
(void)({ const Value t172382 = c2_73011; ({ const Value t172383[] = {Value((-0.4)), Value((-0.35))}; invoke(t172382, NM(276), SITE(108543), t172383, uint32_t(2)); }); });
(void)({ const Value t172384 = c2_73011; ({ const Value t172385[] = {Value(0.1), Value((-0.5))}; invoke(t172384, NM(276), SITE(108544), t172385, uint32_t(2)); }); });
(void)({ const Value t172386 = c2_73011; invoke(t172386, NM(277), SITE(108545), nullptr, uint32_t(0)); });
(void)({ const Value t172387 = c2_73011; invoke(t172387, NM(204), SITE(108546), nullptr, uint32_t(0)); });
(void)({ const Value t172388 = c2_73011; invoke(t172388, NM(291), SITE(108547), nullptr, uint32_t(0)); });
(void)({ const Value t172389 = c2_73011; invoke(t172389, NM(119), SITE(108548), nullptr, uint32_t(0)); });
(void)({ const Value t172390 = c2_73011; ({ const Value t172391[] = {Value(0.9), Value((-1.6))}; invoke(t172390, NM(326), SITE(108549), t172391, uint32_t(2)); }); });
(void)({ const Value t172392 = c2_73011; ({ const Value t172393[] = {Value(0.8), Value(0.5)}; invoke(t172392, NM(276), SITE(108550), t172393, uint32_t(2)); }); });
(void)({ const Value t172394 = c2_73011; ({ const Value t172395[] = {Value(2.0), Value((-1.6))}; invoke(t172394, NM(326), SITE(108551), t172395, uint32_t(2)); }); });
(void)({ const Value t172396 = c2_73011; ({ const Value t172397[] = {Value(1.7), Value(0.5)}; invoke(t172396, NM(276), SITE(108552), t172397, uint32_t(2)); }); });
(void)({ const Value t172398 = c2_73011; ({ const Value t172399[] = {Value(2.0), Value((-1.6))}; invoke(t172398, NM(326), SITE(108553), t172399, uint32_t(2)); }); });
(void)({ const Value t172400 = c2_73011; ({ const Value t172401[] = {Value(0.8), Value(0.5)}; invoke(t172400, NM(276), SITE(108554), t172401, uint32_t(2)); }); });
(void)({ const Value t172402 = c2_73011; invoke(t172402, NM(291), SITE(108555), nullptr, uint32_t(0)); });
(void)({ const Value t172403 = c2_73011; ({ const Value t172404[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t172403, NM(46), SITE(108556), t172404, uint32_t(4)); }); });
(void)({ const Value t172405 = c2_73011; ({ const Value t172406[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t172405, NM(46), SITE(108557), t172406, uint32_t(4)); }); });
(void)({ const Value t172407 = get(o_73016, NM(190), SITE(108558)); set(c2_73011, NM(27), t172407, SITE(108559)); t172407; });
(void)({ const Value t172408 = c2_73011; invoke(t172408, NM(119), SITE(108560), nullptr, uint32_t(0)); });
(void)({ const Value t172409 = c2_73011; ({ const Value t172410[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU21_2242)}; invoke(t172409, NM(275), SITE(108561), t172410, uint32_t(5)); }); });
(void)({ const Value t172411 = c2_73011; invoke(t172411, NM(204), SITE(108562), nullptr, uint32_t(0)); });
(void)({ const double t172412 = 0.5; set(c2_73011, NM(30), Value(t172412), SITE(108563)); t172412; });
(void)({ const Value t172413 = c2_73011; invoke(t172413, NM(119), SITE(108564), nullptr, uint32_t(0)); });
(void)({ const Value t172414 = c2_73011; ({ const Value t172415[] = {Value(3.15), Value((-1.1))}; invoke(t172414, NM(326), SITE(108565), t172415, uint32_t(2)); }); });
(void)({ const Value t172416 = c2_73011; ({ const Value t172417[] = {Value(3.15), Value(1.1)}; invoke(t172416, NM(276), SITE(108566), t172417, uint32_t(2)); }); });
(void)({ const Value t172418 = c2_73011; invoke(t172418, NM(291), SITE(108567), nullptr, uint32_t(0)); });
(void)({ const double t172419 = 1.0; set(c2_73011, NM(30), Value(t172419), SITE(108568)); t172419; });
(void)({ const Value t172420 = c2_73011; invoke(t172420, NM(40), SITE(108569), nullptr, uint32_t(0)); });
return undefined;
}
// net 71776
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     Value x02_73038 = c[0]; Value x12_73039 = c[1]; Value y02_73040 = c[2]; Value y12_73041 = c[3]; Value g_73042 = c[4]; Value sd_73043 = c[5]; 
Value t_73044 = TX(2);
{ double j_73045 = 0.0; Value y_73046 = y02_73040;
for (; less(y_73046, y12_73041, 0); (void)(y_73046 = ({ Value t172565 = y_73046; add(t172565, Value((num(g_73042) * 0.86))); })), (j_73045 = (j_73045 + 1.0))) {
{ double i_73047 = 0.0; Value x_73048 = add(x02_73038, Value(((double(i32(j_73045) & i32(1.0)) * num(g_73042)) / 2.0)));
for (; less(x_73048, x12_73039, 0); (void)(x_73048 = add(x_73048, g_73042)), (i_73047 = (i_73047 + 1.0))) {
{
Value p_73049 = TX(2);
{ double e_73050 = 0.0;
for (; (e_73050 < 6.0); (e_73050 = (e_73050 + 1.0))) {
{
double a2_73051 = ((({ double t172569 = e_73050; (t172569 * G.TAU22_2246); }) / 6.0) + 0.5); double r4_73052 = (num(g_73042) * (0.41 + (0.12 * num(({ const Value t172570[] = {sd_73043, Value(i_73047), Value(j_73045), Value(e_73050)}; call(G.hash_268, undefined, t172570, uint32_t(4)); })))));
(void)(p_73049 = ({ Value t172580 = p_73049; add(t172580, ({ Value t172579 = add(({ Value t172576 = (truthy(e_73050) ? TX(473) : TX(89)); add(t172576, ({ const Value t172574 = ({ Value t172573 = add(x_73048, Value((std::cos(a2_73051) * r4_73052))); add(t172573, Value(({ double t172572 = (num(g_73042) * 0.12); (t172572 * (num(({ const Value t172571[] = {sd_73043, Value(i_73047), Value(j_73045)}; call(G.hash_268, undefined, t172571, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t172575[] = {Value(3.0)}; invoke(t172574, NM(437), SITE(108665), t172575, uint32_t(1)); }); })); }), TX(67)); add(t172579, ({ const Value t172577 = add(y_73046, Value((std::sin(a2_73051) * r4_73052))); ({ const Value t172578[] = {Value(3.0)}; invoke(t172577, NM(437), SITE(108666), t172578, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_73044 = ({ Value t172581 = t_73044; add(t172581, add(p_73049, TX(4008))); }));
}
} }
} }
return t_73044;
}
// function 75304
Value w12012(const Call& c) { (void)c;     Value e_74168 = c[0]; 
return Value(less(element(e_74168, 1.0), Value(0.0), 1));
}
// constructor 75952
Value w12062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_74415 = c[0]; 
(void)({ const Value t175634 = view10_74415; set(self, NM(296), t175634, SITE(110854)); t175634; });
(void)({ const Value t175635 = get(view10_74415, NM(4), SITE(110855)); set(self, NM(4), t175635, SITE(110856)); t175635; });
(void)({ const Value t175636 = get(global(NM(14), SITE(110857)), NM(1392), SITE(110858)); set(self, NM(1391), t175636, SITE(110859)); t175636; });
(void)({ const Value t175637 = Value(array()); set(self, NM(117), t175637, SITE(110860)); t175637; });
(void)({ const Value t175638 = Value(object()); set(self, NM(2989), t175638, SITE(110861)); t175638; });
(void)({ const Value t175639 = construct(global(NM(653), SITE(110862)), nullptr, uint32_t(0)); set(self, NM(2226), t175639, SITE(110863)); t175639; });
(void)({ const Value t175640 = construct(global(NM(653), SITE(110864)), nullptr, uint32_t(0)); set(self, NM(3225), t175640, SITE(110865)); t175640; });
(void)({ const Value t175641 = Value(array()); set(self, NM(293), t175641, SITE(110866)); t175641; });
(void)({ const Value t175642 = Value(array()); set(self, NM(1457), t175642, SITE(110867)); t175642; });
(void)({ const double t175643 = 0.0; set(self, NM(126), Value(t175643), SITE(110868)); t175643; });
return self;
}
// radio 78495
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value p_76008 = c[0]; Value t179326 = c[1]; if (t179326.undef()) t179326 = Value(object()); Value s2_76009 = t179326; 
(void)({ const Value t179327 = p_76008; ({ const Value t179328[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK6_2435, Value(0.014)}; invoke(t179327, NM(275), SITE(113735), t179328, uint32_t(7)); }); });
(void)({ const Value t179329 = p_76008; ({ const Value t179330[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(12157), Value(0.008)}; invoke(t179329, NM(117), SITE(113736), t179330, uint32_t(3)); }); });
(void)({ const Value t179331 = p_76008; ({ const Value t179332[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t179333 = get(s2_76009, NM(186), SITE(113737)); truthy(t179333) ? t179333 : TX(12158); }), Value(1.0), Value(0.015)}; invoke(t179331, NM(61), SITE(113738), t179332, uint32_t(7)); }); });
(void)({ const Value t179334 = p_76008; ({ const Value t179335[] = {Value(0.085), Value(0.085), Value(0.062), TX(4643)}; invoke(t179334, NM(171), SITE(113739), t179335, uint32_t(4)); }); });
(void)({ const Value t179336 = p_76008; ({ const Value t179337[] = {Value(0.085), Value(0.085), Value(0.03), TX(12159), Value(0.0)}; invoke(t179336, NM(171), SITE(113740), t179337, uint32_t(5)); }); });
(void)({ const Value t179338 = p_76008; ({ const Value t179339[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_76009, NM(220), SITE(113741)), Value(false)) ? TX(12160) : TX(12161))}; invoke(t179338, NM(61), SITE(113742), t179339, uint32_t(5)); }); });
(void)({ const Value t179340 = p_76008; ({ const Value t179341[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t179342 = get(s2_76009, NM(2306), SITE(113743)); !t179342.none() ? t179342 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t179343 = get(s2_76009, NM(2306), SITE(113744)); !t179343.none() ? t179343 : Value(0.4); }))))), Value(0.143)})}), G.RED8_2436, Value(0.006)}; invoke(t179340, NM(117), SITE(113745), t179341, uint32_t(3)); }); });
for (Walk t179344(listed({Value(0.185), Value(0.235)})); t179344.next();) { Value a2_76010 = t179344.now();
(void)({ const Value t179345 = p_76008; ({ const Value t179346[] = {a2_76010, Value(0.06), Value(0.016), TX(12157)}; invoke(t179345, NM(171), SITE(113746), t179346, uint32_t(4)); }); });
}
return undefined;
}
// hubclock 78557
Value w12281(const Call& c) { Globals& G = *now_; (void)c;     Value p_76045 = c[0]; Value d_76046 = c[1]; Value t179453 = c[2]; if (t179453.undef()) t179453 = Value(object()); Value s2_76047 = t179453; 
(void)({ const Value t179454 = p_76045; ({ const Value t179455[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t179456 = p_76045; ({ const Value t179457[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(12182)}), listed({Value(0.5), TX(1903)}), listed({Value(1.0), TX(1891)})}; invoke(t179456, NM(127), SITE(113803), t179457, uint32_t(7)); }); })}; invoke(t179454, NM(171), SITE(113804), t179455, uint32_t(4)); }); });
(void)({ const Value t179458 = p_76045; ({ const Value t179459[] = {Value(0.0), Value(0.0), Value(0.14), TX(2644)}; invoke(t179458, NM(171), SITE(113805), t179459, uint32_t(4)); }); });
double h4_76048 = ({ double t179462 = Jmod(num(({ const Value t179460 = d_76046; invoke(t179460, NM(1389), SITE(113806), nullptr, uint32_t(0)); })), 12.0); (t179462 + (num(({ const Value t179461 = d_76046; invoke(t179461, NM(1390), SITE(113807), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_76049 = ({ const Value t179463 = d_76046; invoke(t179463, NM(1390), SITE(113808), nullptr, uint32_t(0)); });
{ double n3_76055 = 0.0;
for (; (n3_76055 < 12.0); (n3_76055 = (n3_76055 + 1.0))) {
(void)({ const Value t179465 = p_76045; ({ const Value t179466[] = {listed({listed({Value((std::sin((({ double t179467 = n3_76055; (t179467 * G.TAU29_2421); }) / 12.0)) * 0.115)), Value((std::cos((({ double t179468 = n3_76055; (t179468 * G.TAU29_2421); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t179469 = n3_76055; (t179469 * G.TAU29_2421); }) / 12.0)) * 0.13)), Value((std::cos((({ double t179470 = n3_76055; (t179470 * G.TAU29_2421); }) / 12.0)) * 0.13))})}), G.INK4_2425, Value(0.008)}; invoke(t179465, NM(117), SITE(113809), t179466, uint32_t(3)); }); });
} }
(void)f12282((h4_76048 / 12.0), 0.07, 0.014, undefined, p_76045);
(void)f12282((num(m3_76049) / 60.0), 0.105, 0.01, undefined, p_76045);
(void)({ double t179471 = (num(get(s2_76047, NM(141), SITE(113810))) / 60.0); f12282(t179471, 0.11, 0.005, G.RED8_2436, p_76045); });
return undefined;
}
// leafNow 79266
Value w12389(const Call& c) { Globals& G = *now_; (void)c;     Value name_76374 = c[0]; Value doy_76375 = c[1]; 
return (truthy(element(G.KIND11_2533, name_76374)) ? get(f2079(element(G.KIND11_2533, name_76374), doy_76375), NM(186), SITE(114145)) : null);
}
// function 80647
Value w12441(const Call& c) { (void)c;   const Value s2_76734 = c.fn->held_()[0];  Value i_76735 = c[0]; 
return ({ const Value t180820[] = {({ const Value t180821 = s2_76734; ({ const Value t180822[] = {i_76735, add(i_76735, Value(2.0))}; invoke(t180821, NM(74), SITE(114679), t180822, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(114678)), undefined, t180820, uint32_t(2)); });
}
// lift6 87757
double f12616(Value x_77851, Value a2_77843, double flat12_77846, Value w_77844, Value h4_77845, Value i_77836) { Globals& G = *now_; 
double d_77852 = ({ double t183422 = Jmax(0.0, (std::fabs((num(x_77851) - num(a2_77843))) - flat12_77846)); (t183422 / (num(w_77844) - flat12_77846)); }); double n3_77853 = Jmin(1.0, (d_77852 * 6.0));
return ({ double t183424 = ((num(h4_77845) * (0.98 - (0.98 * Jpow(d_77852, 1.15)))) - 8.0); (t183424 + ((n3_77853 * (1.0 - d_77852)) * ((9.0 * num(({ const Value t183423[] = {get(i_77836, NM(516), SITE(116165)), add(a2_77843, Value(200.0)), Value((num(x_77851) / 13.0))}; call(G.noise_269, undefined, t183423, uint32_t(3)); }))) - 4.0))); });
}
// jags 88413
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78227 = c[0]; Value k_78228 = c[1]; Value X_78229 = c[2]; Value z_78230 = c[3]; 
return Value(({ double t184444 = (Jmax(0.0, num(({ const Value t184442[] = {sd_78227, add(Value(1664.0), k_78228), Value((num(X_78229) / (num(z_78230) * 0.055)))}; call(G.noise_269, undefined, t184442, uint32_t(3)); }))) * 1.5); (t184444 + (0.5 * num(({ const Value t184443[] = {sd_78227, add(Value(1666.0), k_78228), Value((num(X_78229) / (num(z_78230) * 0.02)))}; call(G.noise_269, undefined, t184443, uint32_t(3)); })))); }));
}
// share 88510
Value w12712(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78325 = c.fn->held_()[0]; const Value sd_78334 = c.fn->held_()[1]; const Value n3_78326 = c.fn->held_()[2];  Value X_78338 = c[0]; Value zz_78339 = c[1]; 
Value o_78340 = ({ const Value t184707 = get(K2_78325, NM(515), SITE(116984)); ({ const Value t184708[] = {X_78338, Value(function(w12713, "", 1, {}, 2))}; invoke(t184707, NM(267), SITE(116985), t184708, uint32_t(2)); }); });
return Value((less(o_78340, Value(0.5), 0) ? 0.0 : ({ double t184716 = ({ Value t184711 = ({ const Value t184709[] = {sd_78334, X_78338, zz_78339}; call(G.crag_2773, undefined, t184709, uint32_t(3)); }); (num(t184711) * num(({ const Value t184710[] = {o_78340, Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t184710, uint32_t(3)); }))); }); (t184716 * num(({ const Value t184712[] = {({ const Value t184713[] = {({ const Value t184714[] = {sd_78334, add(Value(700.0), n3_78326), X_78338, zz_78339}; call(G.jags_2772, undefined, t184714, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t184713, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t184715[] = {o_78340, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t184715, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t184712, uint32_t(3)); }))); })));
}
// ocotillo 90097
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79023 = c[0]; 
Value m3_79024 = Value(array()); double n3_79025 = 7.0;
{ double i_79026 = 0.0;
for (; (i_79026 < n3_79025); (i_79026 = (i_79026 + 1.0))) {
{
double a2_79027 = ({ double t185976 = ((i_79026 - ((n3_79025 - 1.0) / 2.0)) * 0.19); (t185976 + (0.08 * (num(({ const Value t185975[] = {s2_79023, Value(i_79026)}; call(G.hash_268, undefined, t185975, uint32_t(2)); })) - 0.5))); }); double L5_79028 = (0.74 + (0.26 * num(({ const Value t185977[] = {s2_79023, Value(i_79026), Value(2.0)}; call(G.hash_268, undefined, t185977, uint32_t(3)); })))); double x_79029 = (std::sin(a2_79027) * L5_79028); double y_79030 = (std::cos(a2_79027) * L5_79028);
(void)({ const Value t185978 = m3_79024; ({ const Value t185979[] = {({ const Value t185980[] = {Value(0.0), Value(0.0), Value((x_79029 * 0.5)), Value((y_79030 * 0.56)), Value(0.008)}; call(G.stick_2857, undefined, t185980, uint32_t(5)); }), ({ const Value t185981[] = {Value((x_79029 * 0.5)), Value((y_79030 * 0.56)), Value(x_79029), Value(y_79030), Value(0.008), Value(0.011)}; call(G.stick_2857, undefined, t185981, uint32_t(6)); })}; invoke(t185978, NM(2), SITE(117794), t185979, uint32_t(2)); }); });
}
} }
return ({ const Value t185982[] = {m3_79024}; call(G.many_2855, undefined, t185982, uint32_t(1)); });
}
// pronghorn 91291
Value w12973(const Call& c) { (void)c;     Value K2_79574 = c[0]; Value q2_79575 = c[1]; Value T6_79576 = c[2]; 
(void)({ const Value t187701 = K2_79574; ({ const Value t187702[] = {q2_79575, TX(12558), made(SHAPE(1516), {Value(double(i32((3.0 + (num(({ const Value t187703 = T6_79576; ({ const Value t187704[] = {Value(1.0)}; invoke(t187703, NM(61), SITE(118833), t187704, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(12559), TX(12560)}), listed({TX(12561), TX(12562)})})})}; invoke(t187701, NM(1579), SITE(118834), t187702, uint32_t(3)); }); });
return undefined;
}
// tiedhorse 91341
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79628 = c[0]; Value q2_79629 = c[1]; Value T6_79630 = c[2]; 
Value P15_79631 = ({ const Value t187803[] = {K2_79628, q2_79629, T6_79630}; call(G.straight2_2888, undefined, t187803, uint32_t(3)); }); Value wood5_79632 = ({ const Value t187804 = T6_79630; ({ const Value t187805[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t187804, NM(204), SITE(118918), t187805, uint32_t(1)); }); });
(void)({ const Value t187806 = P15_79631; ({ const Value t187807[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood5_79632, Value(Jmax(1.6, (0.1 * num(get(T6_79630, NM(302), SITE(118919))))))}; invoke(t187806, NM(210), SITE(118920), t187807, uint32_t(3)); }); });
{ double j_79633 = 0.0;
for (; ({ double t187811 = j_79633; (t187811 < (1.0 + double(i32((num(({ const Value t187809 = T6_79630; ({ const Value t187810[] = {Value(1.0)}; invoke(t187809, NM(61), SITE(118921), t187810, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_79633 = (j_79633 + 1.0))) {
(void)({ const Value t187812 = K2_79628; ({ const Value t187813[] = {TX(2141), Value(({ double t187814 = (num(get(q2_79629, NM(103), SITE(118922))) - 1.2); (t187814 + (j_79633 * 2.6)); })), add(get(q2_79629, NM(522), SITE(118923)), Value(0.4)), made(SHAPE(1929), {Value((truthy(j_79633) ? (-1.0) : 1.0)), Value(0.28), ({ Value t187817 = listed({TX(12535), TX(12536), TX(901)}); element(t187817, double(i32((num(({ const Value t187815 = T6_79630; ({ const Value t187816[] = {Value((2.0 + j_79633))}; invoke(t187815, NM(61), SITE(118924), t187816, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(12538), Value(({ double t187818 = (num(get(K2_79628, NM(507), SITE(118925))) * 1.6); (t187818 + j_79633); }))})}; invoke(t187812, NM(1161), SITE(118926), t187813, uint32_t(4)); }); });
} }
if (less(({ const Value t187819 = T6_79630; ({ const Value t187820[] = {Value(5.0)}; invoke(t187819, NM(61), SITE(118927), t187820, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t187821 = K2_79628; ({ const Value t187822[] = {add(get(q2_79629, NM(103), SITE(118928)), Value(3.0)), get(q2_79629, NM(522), SITE(118929)), ({ Obj* t187823 = object(3); copyInto(t187823, ({ const Value t187824[] = {K2_79628, Value(Jmod(num(get(q2_79629, NM(532), SITE(118930))), 61.0))}; call(G.cowboy_2890, undefined, t187824, uint32_t(2)); })); t187823->put(NM(361), TX(509)); t187823->put(NM(370), Value((-1.0))); Value{t187823}; })}; invoke(t187821, NM(579), SITE(118931), t187822, uint32_t(3)); }); });
}
return undefined;
}
// function 91929
Value w13062(const Call& c) { (void)c;     Value s2_80007 = c[0]; 
return f9(s2_80007, 0.135, 0.0105, 6.0, undefined);
}
// dusk3 92704
Value w13101(const Call& c) { (void)c;     Value e_80157 = c[0]; 
return Value(less(get(e_80157, NM(65), SITE(119593)), Value(0.45), 1));
}
// slottour 95520
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81458 = c[0]; Value q2_81459 = c[1]; Value T6_81460 = c[2]; 
(void)({ const Value t192200[] = {K2_81458, q2_81459, Value(0.0), TX(1738), Value(5.6), TX(12602)}; call(G.lying2_3033, undefined, t192200, uint32_t(6)); });
if (!truthy(({ const Value t192201[] = {K2_81458}; call(G.out5_3025, undefined, t192201, uint32_t(1)); }))) {
return undefined;
}
{ double e_81461 = 0.0;
for (; (e_81461 < 6.0); (e_81461 = (e_81461 + 1.0))) {
(void)({ const Value t192203[] = {K2_81458, q2_81459, Value((4.0 + (e_81461 * 0.95))), made(SHAPE(1969), {Value((truthy(e_81461) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_81461) & i32(1.0))) ? 2.0 : 1.0)), ((e_81461 == 2.0) ? TX(1079) : ((e_81461 == 4.0) ? TX(510) : ({ 0.0; undefined; }))), Value(((e_81461 == 5.0) ? 0.7 : 1.0))}), Value(e_81461)}; call(G.one7_3028, undefined, t192203, uint32_t(5)); });
} }
return undefined;
}
// function 96752
Value w13479(const Call& c) { (void)c;   const double s2_82238 = num(c.fn->held_()[0]);  Value u_82241 = c[0]; 
return listed({Value((s2_82238 * num(f13477((num(u_82241) * 56.0))))), Value(({ double t194199 = (num(u_82241) * 56.0); (t194199 - (truthy(u_82241) ? 0.0 : 8.0)); }))});
}
// function 96798
Value w13484(const Call& c) { (void)c;     Value a2_82263 = c[0]; 
return listed({listed({a2_82263, Value(4.0)}), listed({a2_82263, Value(70.0)})});
}
// function 96830
Value w13489(const Call& c) { (void)c;   const double W9_82278 = num(c.fn->held_()[0]); const double u_82292 = num(c.fn->held_()[1]); const double vx_82280 = num(c.fn->held_()[2]); const double vy_82281 = num(c.fn->held_()[3]);  Value v_82293 = c[0]; 
double a2_82294 = (M_PI * (1.0 - num(v_82293)));
return f13486((std::cos(a2_82294) * W9_82278), (15.0 + (std::sin(a2_82294) * 12.0)), Value(u_82292), vx_82280, vy_82281);
}
// rafts 97134
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82477 = c[0]; Value q2_82478 = c[1]; Value T6_82479 = c[2]; 
Value R6_82480 = ({ const Value t194877 = get(({ Value t194875 = get(K2_82477, NM(619), SITE(123220)); element(t194875, get(K2_82477, NM(620), SITE(123221))); }), NM(676), SITE(123222)); truthy(t194877) ? t194877 : get(({ Value t194876 = get(K2_82477, NM(619), SITE(123223)); element(t194876, get(K2_82477, NM(622), SITE(123224))); }), NM(676), SITE(123225)); });
if (!truthy(R6_82480)) {
return undefined;
}
{ double b_82481 = 0.0;
for (; (b_82481 < 2.0); (b_82481 = (b_82481 + 1.0))) {
{
Value x_82482 = ({ double t194883 = ({ double t194879 = (num(get(q2_82478, NM(103), SITE(123226))) - 60.0); (t194879 + (b_82481 * 13.0)); }); add(Value(t194883), ({ const Value t194880[] = {K2_82477, Value(460.0), Value(2.2), ({ const Value t194881 = T6_82479; ({ const Value t194882[] = {Value(1.0)}; invoke(t194881, NM(61), SITE(123227), t194882, uint32_t(1)); }); }), Value(1.0)}; call(G.run3_1037, undefined, t194880, uint32_t(5)); })); }); Value z_82483 = ({ Value t194884 = get(q2_82478, NM(522), SITE(123228)); add(t194884, Value((b_82481 * 5.0))); }); double m3_82484 = ({ Value t194885 = get(K2_82477, NM(116), SITE(123229)); (num(t194885) / num(add(z_82483, get(K2_82477, NM(517), SITE(123230))))); }); Value X_82485 = ({ const Value t194886 = K2_82477; ({ const Value t194887[] = {x_82482, z_82483}; invoke(t194886, NM(523), SITE(123231), t194887, uint32_t(2)); }); });
if (((({ Value t194890 = ({ const Value t194888 = get(K2_82477, NM(104), SITE(123232)); ({ const Value t194889[] = {x_82482, z_82483}; invoke(t194888, NM(81), SITE(123233), t194889, uint32_t(2)); }); }); less(t194890, Value((num(get(R6_82480, NM(677), SITE(123234))) - 0.5)), 1); }) || less(X_82485, Value((num(get(get(K2_82477, NM(488), SITE(123235)), NM(7), SITE(123236))) - 90.0)), 0)) || less(X_82485, add(get(K2_82477, NM(526), SITE(123237)), Value(90.0)), 1))) {
continue;
}
double w_82486 = ({ double t194891 = (num(get(K2_82477, NM(507), SITE(123238))) * 1.5); (t194891 + (b_82481 * 2.0)); }); Value P15_82487 = ({ const Value t194892 = global(NM(50), SITE(123239)); ({ const Value t194893[] = {f419(K2_82477, ({ Obj* t194894 = object(4); copyInto(t194894, T6_82479); t194894->put(NM(7), X_82485); t194894->put(NM(8), ({ const Value t194895 = K2_82477; ({ const Value t194896[] = {add(get(R6_82480, NM(677), SITE(123240)), Value((0.14 * std::sin(w_82486)))), z_82483}; invoke(t194895, NM(524), SITE(123241), t194896, uint32_t(2)); }); })); t194894->put(NM(302), Value(m3_82484)); Value{t194894}; }), undefined), made(SHAPE(508), {K2_82477})}; invoke(t194892, NM(55), SITE(123242), t194893, uint32_t(2)); }); }); Value c2_82488 = ({ const Value t194899 = ({ Value t194898 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t194898, double(i32(Jmod(num(({ Value t194897 = get(q2_82478, NM(532), SITE(123243)); add(t194897, Value(b_82481)); })), 3.0)) & i32(3.0))); }); truthy(t194899) ? t194899 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t194900 = P15_82487; ({ const Value t194901[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_82488}; invoke(t194900, NM(487), SITE(123244), t194901, uint32_t(2)); }); });
(void)({ const Value t194902 = P15_82487; ({ const Value t194903[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t194902, NM(210), SITE(123245), t194903, uint32_t(3)); }); });
for (Walk t194904(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t194904.next();) { const Value t194905 = listOf(t194904.now()); Value a2_82489 = element(t194905, 0.0); Value o_82490 = element(t194905, 1.0);
{
(void)({ const Value t194906 = P15_82487; ({ const Value t194907[] = {Value((num(a2_82489) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_82490) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t194906, NM(488), SITE(123246), t194907, uint32_t(6)); }); });
(void)({ const Value t194908 = P15_82487; ({ const Value t194909[] = {a2_82489, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t194908, NM(349), SITE(123247), t194909, uint32_t(5)); }); });
(void)({ const Value t194910 = P15_82487; ({ const Value t194911[] = {Value((num(a2_82489) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_82490) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t194910, NM(488), SITE(123248), t194911, uint32_t(6)); }); });
}
}
(void)({ const Value t194912 = P15_82487; ({ const Value t194913[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t194914 = K2_82477; ({ const Value t194915[] = {({ const Value t194916 = K2_82477; ({ const Value t194917[] = {get(get(K2_82477, NM(207), SITE(123249)), NM(104), SITE(123250)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_82477, NM(207), SITE(123251)), NM(502), SITE(123252)))))}; invoke(t194916, NM(480), SITE(123253), t194917, uint32_t(3)); }); }), Value(0.5)}; invoke(t194914, NM(479), SITE(123254), t194915, uint32_t(2)); }); }), Value(1.0)}; invoke(t194912, NM(210), SITE(123255), t194913, uint32_t(3)); }); });
}
} }
return undefined;
}
// jacaranda 98037
Value w13587(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195265[] = {Value(5.0), Value(function(w13588, "", 1, {}, 2))}; call(G.set6_3077, undefined, t195265, uint32_t(2)); });
}
// fever 98037
Value w13590(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195268[] = {Value(6.0), G.fever_3089}; call(G.set6_3077, undefined, t195268, uint32_t(2)); });
}
// sackOf 98345
Value w13622(const Call& c) { (void)c;     Value P15_82926 = c[0]; Value col_82927 = c[1]; Value up6_82928 = c[2]; 
return ({ const Value t195438 = P15_82926; ({ const Value t195439[] = {listed({listed({Value((-0.3)), up6_82928}), listed({Value((-0.34)), add(up6_82928, Value(0.16))}), listed({Value((-0.24)), add(up6_82928, Value(0.3))}), listed({Value(0.24), add(up6_82928, Value(0.3))}), listed({Value(0.34), add(up6_82928, Value(0.16))}), listed({Value(0.3), up6_82928})}), col_82927}; invoke(t195438, NM(487), SITE(123424), t195439, uint32_t(2)); }); });
}
// cheetah 98485
Value w13661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83076 = c[0]; Value q2_83077 = c[1]; Value T6_83078 = c[2]; 
Value P15_83079 = ({ const Value t195651[] = {K2_83076, q2_83077, T6_83078}; call(G.straight3_3121, undefined, t195651, uint32_t(3)); });
(void)({ const Value t195652 = P15_83079; ({ const Value t195653[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t195654 = T6_83078; ({ const Value t195655[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t195654, NM(204), SITE(123553), t195655, uint32_t(1)); }); })}; invoke(t195652, NM(487), SITE(123554), t195653, uint32_t(2)); }); });
(void)({ const Value t195656 = K2_83076; ({ const Value t195657[] = {TX(13040), get(q2_83077, NM(103), SITE(123555)), get(q2_83077, NM(522), SITE(123556)), made(SHAPE(2039), {Value((less(({ const Value t195658 = T6_83078; ({ const Value t195659[] = {Value(3.0)}; invoke(t195658, NM(61), SITE(123557), t195659, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t195660 = P15_83079; ({ const Value t195661[] = {Value(0.92)}; invoke(t195660, NM(485), SITE(123558), t195661, uint32_t(1)); }); }), Value((num(get(K2_83076, NM(507), SITE(123559))) * 0.7))})}; invoke(t195656, NM(1161), SITE(123560), t195657, uint32_t(4)); }); });
return undefined;
}
// shops 99158
Value w13753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83563 = c[0]; Value i_83564 = c[1]; Value T6_83565 = c[2]; 
if (!truthy(({ const Value t197112[] = {K2_83563, i_83564, Value((-24.0)), Value(26.0)}; call(G.wide2_3142, undefined, t197112, uint32_t(4)); }))) {
return undefined;
}
double x_83566 = (-20.0);
{ Box* e_83567 = box(Value(0.0));
for (bool t197113 = false;; t197113 = true) { if (t197113) { e_83567 = box(e_83567->v); (e_83567->v = Value((num(e_83567->v) + 1.0)));
 } if (!less(e_83567->v, Value(4.0), 0)) break;
{
Value P15_83568 = ({ const Value t197114[] = {K2_83563, i_83564, T6_83565, Value(x_83566)}; call(G.at9_3141, undefined, t197114, uint32_t(4)); }); double w_83569 = ({ Value t197116 = Value(function(w13754, "", 1, {i_83564, Value(reinterpret_cast<uint64_t>(e_83567), 0)}, 2)); Value t197117 = get(T6_83565, NM(484), SITE(124499)); Value t197118 = ({ Value t197115 = get(i_83564, NM(516), SITE(124500)); add(t197115, e_83567->v); }); f3021(K2_83563, P15_83568, t197116, t197117, t197118, get(i_83564, NM(103), SITE(124501))); });
(void)(x_83566 = ({ double t197121 = x_83566; (t197121 + ((w_83569 + 1.4) + (2.0 * num(({ const Value t197119 = T6_83565; ({ const Value t197120[] = {add(e_83567->v, Value(5.0))}; invoke(t197119, NM(61), SITE(124502), t197120, uint32_t(1)); }); }))))); }));
}
} }
{ double j_83571 = 0.0;
for (; (j_83571 < 5.0); (j_83571 = (j_83571 + 1.0))) {
(void)({ const Value t197123 = K2_83563; ({ const Value t197124[] = {Value(({ double t197128 = ({ double t197125 = (num(get(i_83564, NM(103), SITE(124503))) - 17.0); (t197125 + (j_83571 * 8.0)); }); (t197128 + (num(({ const Value t197126 = T6_83565; ({ const Value t197127[] = {Value((30.0 + j_83571))}; invoke(t197126, NM(61), SITE(124504), t197127, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_83564, NM(522), SITE(124505))) - 1.4)), ({ Obj* t197129 = object(3); copyInto(t197129, ({ const Value t197130 = K2_83563; ({ const Value t197131[] = {Value(Jmod(num(({ Value t197132 = get(i_83564, NM(516), SITE(124506)); add(t197132, Value(j_83571)); })), 71.0))}; invoke(t197130, NM(578), SITE(124507), t197131, uint32_t(1)); }); })); t197129->put(NM(361), ({ Value t197133 = listed({TX(509), TX(1324), TX(636), TX(509), TX(1417)}); element(t197133, j_83571); })); t197129->put(NM(370), Value((truthy(double(i32(j_83571) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197129}; })}; invoke(t197123, NM(579), SITE(124508), t197124, uint32_t(3)); }); });
} }
(void)({ const Value t197134 = K2_83563; ({ const Value t197135[] = {made(SHAPE(2057), {TX(1740), add(get(i_83564, NM(103), SITE(124509)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(11722), Value(0.0), Value(1.0), Value(true), TX(13063)}), Value((num(get(i_83564, NM(522), SITE(124510))) - 2.5)), get(get(K2_83563, NM(515), SITE(124511)), NM(42), SITE(124512))}; invoke(t197134, NM(1604), SITE(124513), t197135, uint32_t(3)); }); });
return undefined;
}
// many3 101026
Value w13944(const Call& c) { Globals& G = *now_; (void)c;     Value l_84405 = c[0]; 
return ({ const Value t199692 = global(NM(50), SITE(126172)); ({ const Value t199693[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {({ const Value t199694 = l_84405; ({ const Value t199695[] = {G.turned_3206}; invoke(t199694, NM(16), SITE(126173), t199695, uint32_t(1)); }); })})}; invoke(t199692, NM(55), SITE(126174), t199693, uint32_t(2)); }); });
}
// dragonfruit 102554
Value w14048(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85129 = c[0]; Value i_85130 = c[1]; Value T6_85131 = c[2]; 
const Value t201490 = K2_85129; needObject(t201490); Value c2_85132 = get(t201490, NM(186), SITE(127200)); Value css12_85133 = get(t201490, NM(479), SITE(127201)); Value L5_85134 = get(t201490, NM(207), SITE(127202)); Value P15_85135 = ({ const Value t201491[] = {K2_85129, get(T6_85131, NM(481), SITE(127203)), add(get(T6_85131, NM(8), SITE(127204)), Value(1.0)), get(T6_85131, NM(302), SITE(127205)), get(T6_85131, NM(49), SITE(127206))}; call(G.pen5_3198, undefined, t201491, uint32_t(5)); }); Value col_85136 = ({ const Value t201492 = T6_85131; ({ const Value t201493[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t201492, NM(484), SITE(127207), t201493, uint32_t(1)); }); });
(void)({ const double t201494 = 0.8; set(c2_85132, NM(290), Value(t201494), SITE(127208)); t201494; });
{ double j_85137 = (-9.0);
for (; (j_85137 <= 9.0); (j_85137 = (j_85137 + 1.0))) {
{
double a2_85138 = (j_85137 * 3.1);
(void)({ const Value t201496 = P15_85135; ({ const Value t201497[] = {listed({listed({listed({Value(a2_85138), Value(0.0)}), listed({Value(a2_85138), Value(1.3)})})}), ({ const Value t201498 = T6_85131; ({ const Value t201499[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t201498, NM(484), SITE(127209), t201499, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_85131, NM(302), SITE(127210))))))}; invoke(t201496, NM(210), SITE(127211), t201497, uint32_t(3)); }); });
(void)({ const Value t201500 = P15_85135; ({ const Value t201501[] = {listed({listed({Value((a2_85138 - 0.2)), Value(1.5)}), listed({Value((a2_85138 - 1.2)), Value(2.0), Value((a2_85138 - 1.1)), Value(0.5)}), listed({Value((a2_85138 - 0.7)), Value(1.4), Value(a2_85138), Value(1.7)}), listed({Value((a2_85138 + 0.7)), Value(1.4), Value((a2_85138 + 1.1)), Value(0.5)}), listed({Value((a2_85138 + 1.2)), Value(2.0), Value((a2_85138 + 0.2)), Value(1.5)}), listed({Value(a2_85138), Value(1.9)})}), col_85136}; invoke(t201500, NM(722), SITE(127212), t201501, uint32_t(2)); }); });
if (less(({ const Value t201502[] = {get(i_85130, NM(516), SITE(127213)), Value((j_85137 + 20.0))}; call(G.hash_268, undefined, t201502, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t201503 = P15_85135; ({ const Value t201504[] = {Value((a2_85138 + 0.7)), Value(1.0), Value(0.15), ({ const Value t201505 = T6_85131; ({ const Value t201506[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t201505, NM(484), SITE(127214), t201506, uint32_t(1)); }); }), Value(false)}; invoke(t201503, NM(349), SITE(127215), t201504, uint32_t(5)); }); });
}
}
} }
if (less(get(L5_85134, NM(65), SITE(127216)), Value(0.01), 1)) {
{
(void)({ const Value t201507 = c2_85132; invoke(t201507, NM(35), SITE(127217), nullptr, uint32_t(0)); });
(void)({ const Value t201508 = c2_85132; ({ const Value t201509[] = {get(T6_85131, NM(481), SITE(127218)), ({ const Value t201510 = P15_85135; ({ const Value t201511[] = {Value(1.6)}; invoke(t201510, NM(485), SITE(127219), t201511, uint32_t(1)); }); })}; invoke(t201508, NM(187), SITE(127220), t201509, uint32_t(2)); }); });
(void)({ const Value t201512 = c2_85132; ({ const Value t201513[] = {Value(1.0), Value(0.12)}; invoke(t201512, NM(188), SITE(127221), t201513, uint32_t(2)); }); });
(void)({ const Value t201514[] = {K2_85129, Value(0.0), Value(0.0), Value((34.0 * num(get(T6_85131, NM(302), SITE(127222))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L5_85134, NM(65), SITE(127223)))))}; call(G.glow3_3199, undefined, t201514, uint32_t(6)); });
(void)({ const Value t201515 = c2_85132; invoke(t201515, NM(40), SITE(127224), nullptr, uint32_t(0)); });
Value l_85139 = Value(array());
for (Walk t201516(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t201516.next();) { const Value t201517 = listOf(t201516.now()); Value dz__85140 = element(t201517, 0.0); Value n3_85141 = element(t201517, 1.0);
{
Value z_85142 = add(get(i_85130, NM(522), SITE(127225)), dz__85140); double m3_85143 = ({ Value t201518 = get(K2_85129, NM(116), SITE(127226)); (num(t201518) / num(add(z_85142, get(K2_85129, NM(517), SITE(127227))))); }); double y_85144 = (num(({ const Value t201519 = K2_85129; ({ const Value t201520[] = {Value(1.5), z_85142}; invoke(t201519, NM(524), SITE(127228), t201520, uint32_t(2)); }); })) - (2.0 * m3_85143));
{ double j_85145 = (-num(n3_85141));
for (; less(Value(j_85145), n3_85141, 2); (j_85145 = (j_85145 + 1.0))) {
(void)({ const Value t201522 = l_85139; ({ const Value t201523[] = {listed({({ const Value t201524 = K2_85129; ({ const Value t201525[] = {({ Value t201526 = get(i_85130, NM(103), SITE(127229)); add(t201526, Value((j_85145 * 3.1))); }), z_85142}; invoke(t201524, NM(523), SITE(127230), t201525, uint32_t(2)); }); }), Value(y_85144)})}; invoke(t201522, NM(2), SITE(127231), t201523, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t201528 = ({ const Value t201527[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L5_85134, NM(65), SITE(127232))}; call(css12_85133, undefined, t201527, uint32_t(2)); }); set(c2_85132, NM(27), t201528, SITE(127233)); t201528; });
for (Walk t201529(l_85139); t201529.next();) { const Value t201530 = listOf(t201529.now()); Value x_85146 = element(t201530, 0.0); Value y_85147 = element(t201530, 1.0);
(void)({ const Value t201531 = c2_85132; ({ const Value t201532[] = {Value((num(x_85146) - 0.7)), Value((num(y_85147) - 0.7)), Value(1.5), Value(1.5)}; invoke(t201531, NM(46), SITE(127234), t201532, uint32_t(4)); }); });
}
}
}
return undefined;
}
// shade 103550
Value w14117(const Call& c) { (void)c;      
return undefined;
}
// coneAt 103698
Value w14134(const Call& c) { (void)c;     Value d_85776 = c[0]; Value h4_85777 = c[1]; Value n3_85778 = c[2]; 
return Value(({ double t203326 = (num(h4_85777) * (less(d_85776, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_85776)))) : ({ double t203325 = std::exp(((-(num(d_85776) - 300.0)) / 1750.0)); (t203325 * (1.0 - (0.05 * num(n3_85778)))); }))); (t203326 - (num(h4_85777) * 0.05)); }));
}
// bunch 105252
Value f14223(double a2_86541, double b_86542, double e_86543, Value q2_86536, Value P15_86538, Value f3_86539, Value T6_86537) { Globals& G = *now_; 
Value l_86544 = Value(array());
{ double k_86545 = 0.0;
for (; (k_86545 < 11.0); (k_86545 = (k_86545 + 1.0))) {
{
double g_86546 = ({ double t205625 = (k_86545 / 11.0); (t205625 * G.TAU42_3273); }); double R6_86547 = ({ double t205627 = (truthy(double(i32(k_86545) & i32(1.0))) ? 0.25 : 0.2); (t205627 * (1.0 + (0.2 * num(({ const Value t205626[] = {get(q2_86536, NM(532), SITE(129848)), Value(e_86543), Value(k_86545)}; call(G.hash_268, undefined, t205626, uint32_t(3)); }))))); });
(void)({ const Value t205628 = l_86544; ({ const Value t205629[] = {listed({Value((a2_86541 + ((std::cos(g_86546) * R6_86547) * 1.1))), Value((b_86542 + (std::sin(g_86546) * R6_86547)))})}; invoke(t205628, NM(2), SITE(129849), t205629, uint32_t(1)); }); });
}
} }
(void)({ const Value t205630 = P15_86538; ({ const Value t205631[] = {l_86544, ({ const Value t205632[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_86543, 3.0))}; call(f3_86539, undefined, t205632, uint32_t(1)); }), Value(less(get(T6_86537, NM(302), SITE(129850)), Value(6.0), 1))}; invoke(t205630, NM(487), SITE(129851), t205631, uint32_t(3)); }); });
return undefined;
}
// beachhuts 105953
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86787 = c[0]; Value i_86788 = c[1]; Value T6_86789 = c[2]; 
double n3_86790 = 9.0; Value P15_86791 = ({ const Value t206107[] = {K2_86787, get(T6_86789, NM(481), SITE(130111)), add(get(T6_86789, NM(8), SITE(130112)), Value(1.0)), get(T6_86789, NM(302), SITE(130113)), get(T6_86789, NM(49), SITE(130114))}; call(G.pen5_3198, undefined, t206107, uint32_t(5)); }); Value col_86792 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t206108 = 0.9; set(get(K2_86787, NM(186), SITE(130115)), NM(290), Value(t206108), SITE(130116)); t206108; });
{ double e_86793 = 0.0;
for (; (e_86793 < n3_86790); (e_86793 = (e_86793 + 1.0))) {
{
double a2_86794 = ((e_86793 - (n3_86790 / 2.0)) * 3.5); Value q2_86795 = ({ const Value t206110 = T6_86789; ({ const Value t206111[] = {element(col_86792, Jmod(num(({ double t206112 = (e_86793 * 5.0); add(Value(t206112), get(i_86788, NM(516), SITE(130117))); })), 6.0))}; invoke(t206110, NM(484), SITE(130118), t206111, uint32_t(1)); }); });
(void)({ const Value t206113 = P15_86791; ({ const Value t206114[] = {listed({listed({listed({Value((a2_86794 + 0.2)), Value(0.0)}), listed({Value((a2_86794 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_86794 + 2.2)), Value(0.0)}), listed({Value((a2_86794 + 2.2)), Value(0.7)})})}), ({ const Value t206115 = T6_86789; ({ const Value t206116[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t206115, NM(484), SITE(130119), t206116, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T6_86789, NM(302), SITE(130120))))))}; invoke(t206113, NM(210), SITE(130121), t206114, uint32_t(3)); }); });
(void)({ const Value t206117 = P15_86791; ({ const Value t206118[] = {Value(a2_86794), Value(0.6), Value(2.4), Value(2.0), q2_86795}; invoke(t206117, NM(488), SITE(130122), t206118, uint32_t(5)); }); });
(void)({ const Value t206119 = P15_86791; ({ const Value t206120[] = {listed({listed({Value((a2_86794 - 0.2)), Value(2.5)}), listed({Value((a2_86794 + 1.2)), Value(3.6)}), listed({Value((a2_86794 + 2.6)), Value(2.5)})}), q2_86795}; invoke(t206119, NM(487), SITE(130123), t206120, uint32_t(2)); }); });
(void)({ const Value t206121 = P15_86791; ({ const Value t206122[] = {Value((a2_86794 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t206123 = T6_86789; ({ const Value t206124[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t206123, NM(484), SITE(130124), t206124, uint32_t(1)); }); })}; invoke(t206121, NM(488), SITE(130125), t206122, uint32_t(5)); }); });
(void)({ const Value t206125 = P15_86791; ({ const Value t206126[] = {listed({listed({listed({Value((a2_86794 + 0.7)), Value(0.6)}), listed({Value((a2_86794 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_86794 + 1.7)), Value(0.6)}), listed({Value((a2_86794 + 1.4)), Value(0.0)})})}), ({ const Value t206127 = T6_86789; ({ const Value t206128[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t206127, NM(484), SITE(130126), t206128, uint32_t(1)); }); }), Value(1.0)}; invoke(t206125, NM(210), SITE(130127), t206126, uint32_t(3)); }); });
}
} }
return undefined;
}
// bootdancers 106852
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87454 = c[0]; Value q2_87455 = c[1]; Value T6_87456 = c[2]; 
double w_87457 = (num(get(K2_87454, NM(507), SITE(131381))) * 5.0);
{ double j_87458 = 0.0;
for (; (j_87458 < 5.0); (j_87458 = (j_87458 + 1.0))) {
{
Value X_87459 = ({ Value t208177 = get(q2_87455, NM(103), SITE(131382)); add(t208177, Value(((j_87458 - 2.0) * 1.3))); }); double up6_87460 = (Jmax(0.0, std::sin((w_87457 + ((truthy(double(i32(j_87458) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t208179 = listOf(({ const Value t208178[] = {K2_87454, X_87459, get(q2_87455, NM(522), SITE(131383))}; call(G.foot4_3249, undefined, t208178, uint32_t(3)); })); Value x_87461 = element(t208179, 0.0); Value y_87462 = element(t208179, 1.0); Value m3_87463 = element(t208179, 2.0); const Value t208180 = K2_87454; needObject(t208180); Value c2_87464 = get(t208180, NM(186), SITE(131384));
(void)({ const Value t208181 = c2_87464; invoke(t208181, NM(35), SITE(131385), nullptr, uint32_t(0)); });
(void)({ const Value t208182 = c2_87464; ({ const Value t208183[] = {Value(0.0), Value(((-up6_87460) * num(m3_87463)))}; invoke(t208182, NM(187), SITE(131386), t208183, uint32_t(2)); }); });
(void)({ const Value t208184 = K2_87454; ({ const Value t208185[] = {X_87459, get(q2_87455, NM(522), SITE(131387)), ({ Obj* t208186 = object(4); copyInto(t208186, ({ const Value t208187 = K2_87454; ({ const Value t208188[] = {({ Value t208189 = get(q2_87455, NM(532), SITE(131388)); add(t208189, Value(j_87458)); })}; invoke(t208187, NM(578), SITE(131389), t208188, uint32_t(1)); }); })); t208186->put(NM(588), ({ Value t208190 = listed({TX(13201), TX(13202)}); element(t208190, double(i32(num(get(q2_87455, NM(532), SITE(131390)))) & i32(1.0))); })); t208186->put(NM(361), ((std::sin((w_87457 * 0.5)) > 0.0) ? TX(1080) : TX(1417))); t208186->put(NM(370), Value(((std::sin((w_87457 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t208186}; })}; invoke(t208184, NM(579), SITE(131391), t208185, uint32_t(3)); }); });
Value P15_87465 = ({ const Value t208191[] = {K2_87454, x_87461, y_87462, m3_87463, get(T6_87456, NM(190), SITE(131392))}; call(G.pen5_3198, undefined, t208191, uint32_t(5)); });
(void)({ const Value t208192 = P15_87465; ({ const Value t208193[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t208194 = T6_87456; ({ const Value t208195[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t208194, NM(204), SITE(131393), t208195, uint32_t(1)); }); })}; invoke(t208192, NM(488), SITE(131394), t208193, uint32_t(5)); }); });
(void)({ const Value t208196 = P15_87465; ({ const Value t208197[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t208198 = T6_87456; ({ const Value t208199[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t208198, NM(204), SITE(131395), t208199, uint32_t(1)); }); })}; invoke(t208196, NM(488), SITE(131396), t208197, uint32_t(5)); }); });
(void)({ const Value t208200 = c2_87464; invoke(t208200, NM(40), SITE(131397), nullptr, uint32_t(0)); });
}
} }
{ double j_87466 = 0.0;
for (; (j_87466 < 4.0); (j_87466 = (j_87466 + 1.0))) {
(void)({ const Value t208202 = K2_87454; ({ const Value t208203[] = {({ Value t208205 = get(q2_87455, NM(103), SITE(131398)); add(t208205, Value(({ double t208204 = (truthy(double(i32(j_87466) & i32(1.0))) ? 1.0 : (-1.0)); (t208204 * (4.4 + (j_87466 * 0.5))); }))); }), get(q2_87455, NM(522), SITE(131399)), ({ Obj* t208206 = object(3); copyInto(t208206, ({ const Value t208207 = K2_87454; ({ const Value t208208[] = {({ Value t208209 = add(get(q2_87455, NM(532), SITE(131400)), Value(9.0)); add(t208209, Value(j_87466)); })}; invoke(t208207, NM(578), SITE(131401), t208208, uint32_t(1)); }); })); t208206->put(NM(370), Value((truthy(double(i32(j_87466) & i32(1.0))) ? (-1.0) : 1.0))); t208206->put(NM(84), ((j_87466 == 2.0) ? TX(1079) : ({ 0.0; undefined; }))); Value{t208206}; })}; invoke(t208202, NM(579), SITE(131402), t208203, uint32_t(3)); }); });
} }
return undefined;
}
// snowline 108066
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value d_87631 = c[0]; 
return Value(((less(d_87631, Value(150.0), 1) && less(d_87631, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t208366[] = {Value(std::fabs((num(d_87631) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_267, undefined, t208366, uint32_t(3)); })))) : 9000.0));
}
// fronts10 108515
Value w14480(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87794 = c[0]; Value look7_87795 = c[1]; 
Value sd_87796 = get(get(K2_87794, NM(515), SITE(131736)), NM(516), SITE(131737));
if (equal(look7_87795, TX(13219))) {
{
(void)({ const Value t208853[] = {K2_87794, Value(60.0), Value(4.4), Value(function(w14481, "", 3, {K2_87794, sd_87796}, 2))}; call(G.each2_3393, undefined, t208853, uint32_t(4)); });
}
} else {
(void)({ const Value t208854[] = {K2_87794, Value(60.0), Value(5.2), Value(function(w14482, "", 3, {K2_87794, sd_87796}, 2))}; call(G.each2_3393, undefined, t208854, uint32_t(4)); });
}
(void)f3174(K2_87794);
return undefined;
}
// mm 108740
Value w14522(const Call& c) { (void)c;      
return listed({listed({TX(13281), TX(13282), TX(13283), TX(13284), TX(13285), TX(13286), TX(13287), TX(13288)}), listed({TX(13289), TX(13290), TX(13291), TX(13292), TX(13293), TX(13294), TX(13295), TX(13296)})});
}
// species 108850
Value w14531(const Call& c) { (void)c;     Value r4_87990 = c[0]; 
return (less(r4_87990, Value(0.44), 0) ? listed({TX(12610), Value(8.0), Value(15.0)}) : (less(r4_87990, Value(0.56), 0) ? listed({TX(13313), Value(7.0), Value(12.0)}) : (less(r4_87990, Value(0.8), 0) ? listed({TX(1494), Value(2.6), Value(4.8)}) : listed({TX(34), Value(7.0), Value(13.0)}))));
}
// cruiser 110182
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88244 = c[0]; Value i_88245 = c[1]; Value T6_88246 = c[2]; 
const Value t209725 = T6_88246; needObject(t209725); Value r4_88247 = get(t209725, NM(61), SITE(132177)); const Value t209729 = listOf(({ const Value t209726[] = {({ Value t209728 = get(K2_88244, NM(507), SITE(132178)); add(t209728, Value((num(({ const Value t209727[] = {Value(2.0)}; call(r4_88247, undefined, t209727, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2996, undefined, t209726, uint32_t(4)); })); Value u_88248 = element(t209729, 0.0); Value off3_88249 = element(t209729, 1.0); Value h4_88250 = element(t209729, 2.0); Value z_88251 = add(get(i_88245, NM(522), SITE(132179)), off3_88249); double m3_88252 = Jmax(({ Value t209730 = get(K2_88244, NM(116), SITE(132180)); (num(t209730) / num(add(z_88251, get(K2_88244, NM(517), SITE(132181))))); }), 0.05); Value P15_88253 = ({ const Value t209731[] = {K2_88244, ({ const Value t209732 = K2_88244; ({ const Value t209733[] = {add(get(i_88245, NM(103), SITE(132182)), u_88248), z_88251}; invoke(t209732, NM(523), SITE(132183), t209733, uint32_t(2)); }); }), add(({ const Value t209734 = K2_88244; ({ const Value t209735[] = {Value(0.0), z_88251}; invoke(t209734, NM(524), SITE(132184), t209735, uint32_t(2)); }); }), Value(0.5)), Value((m3_88252 * 1.25)), get(T6_88246, NM(49), SITE(132185)), ({ const Value t209736[] = {h4_88250, Value(0.14)}; call(G.broad_2998, undefined, t209736, uint32_t(2)); })}; call(G.pen5_3198, undefined, t209731, uint32_t(6)); }); const Value t209737 = K2_88244; needObject(t209737); Value c2_88254 = get(t209737, NM(186), SITE(132186)); Value q2_88255 = ({ const Value t209738 = T6_88246; ({ const Value t209739[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t209738, NM(484), SITE(132187), t209739, uint32_t(1)); }); });
if ((({ double t209745 = ({ Value t209744 = ({ const Value t209740 = P15_88253; ({ const Value t209741[] = {Value(170.0)}; invoke(t209740, NM(481), SITE(132188), t209741, uint32_t(1)); }); }); Jmax(num(t209744), num(({ const Value t209742 = P15_88253; ({ const Value t209743[] = {Value((-170.0))}; invoke(t209742, NM(481), SITE(132189), t209743, uint32_t(1)); }); }))); }); less(Value(t209745), get(get(K2_88244, NM(488), SITE(132190)), NM(7), SITE(132191)), 0); }) || ({ double t209751 = ({ Value t209750 = ({ const Value t209746 = P15_88253; ({ const Value t209747[] = {Value(170.0)}; invoke(t209746, NM(481), SITE(132192), t209747, uint32_t(1)); }); }); Jmin(num(t209750), num(({ const Value t209748 = P15_88253; ({ const Value t209749[] = {Value((-170.0))}; invoke(t209748, NM(481), SITE(132193), t209749, uint32_t(1)); }); }))); }); less(Value(t209751), get(K2_88244, NM(526), SITE(132194)), 1); }))) {
return undefined;
}
(void)({ const double t209752 = 0.8; set(c2_88254, NM(290), Value(t209752), SITE(132195)); t209752; });
(void)({ const Value t209753 = P15_88253; ({ const Value t209754[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_88255}; invoke(t209753, NM(722), SITE(132196), t209754, uint32_t(2)); }); });
(void)({ const Value t209755 = P15_88253; ({ const Value t209756[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_88255}; invoke(t209755, NM(487), SITE(132197), t209756, uint32_t(2)); }); });
(void)({ const Value t209757 = P15_88253; ({ const Value t209758[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_88255}; invoke(t209757, NM(488), SITE(132198), t209758, uint32_t(5)); }); });
(void)({ const Value t209759 = P15_88253; ({ const Value t209760[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t209761 = T6_88246; ({ const Value t209762[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t209761, NM(484), SITE(132199), t209762, uint32_t(1)); }); })}; invoke(t209759, NM(487), SITE(132200), t209760, uint32_t(2)); }); });
(void)({ const Value t209763 = P15_88253; ({ const Value t209764[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_88255}; invoke(t209763, NM(488), SITE(132201), t209764, uint32_t(5)); }); });
(void)({ const Value t209765 = P15_88253; ({ const Value t209766[] = {({ const Value t209767 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t209768[] = {Value(function(w14604, "", 1, {}, 2))}; invoke(t209767, NM(16), SITE(132202), t209768, uint32_t(1)); }); }), ({ const Value t209769 = K2_88244; ({ const Value t209770[] = {get(K2_88244, NM(49), SITE(132203)), Value(0.45)}; invoke(t209769, NM(479), SITE(132204), t209770, uint32_t(2)); }); }), Value(0.7)}; invoke(t209765, NM(210), SITE(132205), t209766, uint32_t(3)); }); });
(void)({ const Value t209771 = P15_88253; ({ const Value t209772[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t209773 = T6_88246; ({ const Value t209774[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t209773, NM(484), SITE(132206), t209774, uint32_t(1)); }); }), Value(false)}; invoke(t209771, NM(488), SITE(132207), t209772, uint32_t(6)); }); });
if (less(get(get(K2_88244, NM(207), SITE(132208)), NM(65), SITE(132209)), Value(0.01), 1)) {
{ double y_88257 = 0.0;
for (; (y_88257 < 6.0); (y_88257 = (y_88257 + 1.0))) {
{ double x_88258 = 0.0;
for (; (x_88258 < 34.0); (x_88258 = (x_88258 + 1.0))) {
{
double on14_88259 = ({ Value t209781 = ({ const Value t209777 = get(K2_88244, NM(207), SITE(132210)); ({ const Value t209778[] = {({ const Value t209779[] = {get(i_88245, NM(516), SITE(132211)), Value(x_88258), Value(y_88257)}; call(G.hash_268, undefined, t209779, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t209777, NM(220), SITE(132212), t209778, uint32_t(4)); }); }); (num(t209781) * (less(({ const Value t209780[] = {Value(x_88258), Value(y_88257), get(i_88245, NM(516), SITE(132213))}; call(G.hash_268, undefined, t209780, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on14_88259 > 0.02)) {
{
(void)({ const Value t209784 = ({ const Value t209782 = K2_88244; ({ const Value t209783[] = {G.WARM18_3435, Value((0.9 * on14_88259))}; invoke(t209782, NM(479), SITE(132214), t209783, uint32_t(2)); }); }); set(c2_88254, NM(27), t209784, SITE(132215)); t209784; });
(void)({ const Value t209785 = c2_88254; ({ const Value t209786[] = {({ const Value t209787 = P15_88253; ({ const Value t209788[] = {Value(((-136.0) + (x_88258 * 6.6)))}; invoke(t209787, NM(481), SITE(132216), t209788, uint32_t(1)); }); }), ({ const Value t209789 = P15_88253; ({ const Value t209790[] = {Value((17.0 + (y_88257 * 4.6)))}; invoke(t209789, NM(485), SITE(132217), t209790, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t209785, NM(46), SITE(132218), t209786, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K2_88244, NM(207), SITE(132219)), NM(65), SITE(132220)), Value(0.2), 1)) {
(void)({ const Value t209791[] = {K2_88244, ({ const Value t209792 = P15_88253; ({ const Value t209793[] = {Value(0.0)}; invoke(t209792, NM(481), SITE(132221), t209793, uint32_t(1)); }); }), ({ const Value t209794 = P15_88253; ({ const Value t209795[] = {Value(24.0)}; invoke(t209794, NM(485), SITE(132222), t209795, uint32_t(1)); }); }), Value((150.0 * m3_88252)), G.WARM18_3435, Value((0.22 * num(get(get(K2_88244, NM(207), SITE(132223)), NM(65), SITE(132224)))))}; call(G.glow3_3199, undefined, t209791, uint32_t(6)); });
}
(void)({ const double t209796 = 1.0; set(c2_88254, NM(30), Value(t209796), SITE(132225)); t209796; });
return undefined;
}
// morningriders 113981
Value w14918(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90486 = c[0]; Value q2_90487 = c[1]; Value T6_90488 = c[2]; 
double dir_90489 = (less(({ const Value t216711 = T6_90488; ({ const Value t216712[] = {Value(1.0)}; invoke(t216711, NM(61), SITE(136239), t216712, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_90490 = (2.0 + double(i32((num(({ const Value t216713 = T6_90488; ({ const Value t216714[] = {Value(2.0)}; invoke(t216713, NM(61), SITE(136240), t216714, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t216716 = listOf(({ const Value t216715[] = {K2_90486, T6_90488, Value(2.6), Value(36.0)}; call(G.pace3_3551, undefined, t216715, uint32_t(4)); })); Value u_90491 = element(t216716, 0.0); Value a2_90492 = element(t216716, 1.0);
(void)({ const Value t216717[] = {K2_90486, a2_90492, Value(function(w14919, "", 0, {Value(n3_90490), K2_90486, q2_90487, Value(dir_90489), u_90491, T6_90488}, 2))}; call(G.faded2_3552, undefined, t216717, uint32_t(3)); });
return undefined;
}
// function 114691
Value w14988(const Call& c) { Globals& G = *now_; (void)c;     Value e_90738 = c[0]; 
return ({ const Value t217255 = ({ const Value t217254[] = {e_90738}; call(G.fair3_3585, undefined, t217254, uint32_t(1)); }); !truthy(t217255) ? t217255 : Value((less(get(e_90738, NM(560), SITE(136554)), Value(290.0), 1) || less(get(e_90738, NM(560), SITE(136555)), Value(150.0), 0))); });
}
// species 114926
Value w15000(const Call& c) { (void)c;     Value r4_90750 = c[0]; 
return (less(r4_90750, Value(0.74), 0) ? listed({TX(13482), Value(13.0), Value(26.0)}) : (less(r4_90750, Value(0.88), 0) ? listed({TX(2249), Value(5.0), Value(10.0)}) : listed({TX(13512), Value(1.2), Value(2.2)})));
}
// charHall 116271
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value w_91275 = c[0]; Value t_91276 = c[1]; Value h4_91277 = c[2]; 
return (equal(get(h4_91277, NM(83), SITE(137093)), TX(572)) ? ({ const Value t218144[] = {w_91275, t_91276}; call(G.charOf_3671, undefined, t218144, uint32_t(2)); }) : (equal(get(h4_91277, NM(83), SITE(137092)), TX(599)) ? (less(({ const Value t218145[] = {get(h4_91277, NM(516), SITE(137090)), Value(7901.0)}; call(G.hash_268, undefined, t218145, uint32_t(2)); }), Value(0.5), 0) ? TX(604) : TX(13568)) : get(h4_91277, NM(83), SITE(137091))));
}
// sum2 119479
Value w15326(const Call& c) { (void)c;     Value q2_92029 = c[0]; 
return Value(Jmod(Jround(num(get(q2_92029, NM(60), SITE(138063)))), 1000.0));
}
// function 120451
Value w15387(const Call& c) { (void)c;     Value v_92368 = c[0]; 
return Value((num(v_92368) * 0.84));
}
// deepdish 121253
Value w15439(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92627 = c[0]; Value i_92628 = c[1]; Value T6_92629 = c[2]; 
Value P15_92630 = ({ const Value t221492[] = {K2_92627, i_92628, T6_92629}; call(G.begin2_3862, undefined, t221492, uint32_t(3)); }); Value mat5_92631 = ({ const Value t221493[] = {K2_92627, T6_92629}; call(G.matOf_3879, undefined, t221493, uint32_t(2)); }); double R6_92632 = 95.0; const Value t221494 = K2_92627; needObject(t221494); Value c2_92633 = get(t221494, NM(186), SITE(139039)); Value L5_92634 = get(t221494, NM(207), SITE(139040));
(void)({ const Value t221495 = c2_92633; invoke(t221495, NM(119), SITE(139041), nullptr, uint32_t(0)); });
(void)({ const Value t221496 = c2_92633; ({ const Value t221497[] = {({ const Value t221498 = P15_92630; ({ const Value t221499[] = {Value(0.0)}; invoke(t221498, NM(481), SITE(139042), t221499, uint32_t(1)); }); }), ({ const Value t221500 = P15_92630; ({ const Value t221501[] = {Value(6.0)}; invoke(t221500, NM(485), SITE(139043), t221501, uint32_t(1)); }); }), Value(((R6_92632 * 1.12) * num(get(P15_92630, NM(302), SITE(139044))))), Value((14.0 * num(get(P15_92630, NM(302), SITE(139045))))), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t221496, NM(324), SITE(139046), t221497, uint32_t(7)); }); });
(void)({ const Value t221503 = ({ const Value t221502[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_92631, undefined, t221502, uint32_t(1)); }); set(c2_92633, NM(27), t221503, SITE(139047)); t221503; });
(void)({ const Value t221504 = c2_92633; invoke(t221504, NM(204), SITE(139048), nullptr, uint32_t(0)); });
(void)({ const Value t221505 = c2_92633; invoke(t221505, NM(291), SITE(139049), nullptr, uint32_t(0)); });
(void)({ const Value t221506 = c2_92633; invoke(t221506, NM(119), SITE(139050), nullptr, uint32_t(0)); });
(void)({ const Value t221507 = c2_92633; ({ const Value t221508[] = {({ const Value t221509 = P15_92630; ({ const Value t221510[] = {Value(0.0)}; invoke(t221509, NM(481), SITE(139051), t221510, uint32_t(1)); }); }), ({ const Value t221511 = P15_92630; ({ const Value t221512[] = {Value(7.0)}; invoke(t221511, NM(485), SITE(139052), t221512, uint32_t(1)); }); }), Value((R6_92632 * num(get(P15_92630, NM(302), SITE(139053))))), Value((10.5 * num(get(P15_92630, NM(302), SITE(139054))))), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t221507, NM(324), SITE(139055), t221508, uint32_t(7)); }); });
(void)({ const Value t221514 = ({ const Value t221513[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_92631, undefined, t221513, uint32_t(1)); }); set(c2_92633, NM(27), t221514, SITE(139056)); t221514; });
(void)({ const Value t221515 = c2_92633; invoke(t221515, NM(204), SITE(139057), nullptr, uint32_t(0)); });
(void)({ const Value t221516 = c2_92633; invoke(t221516, NM(291), SITE(139058), nullptr, uint32_t(0)); });
(void)({ const Value t221517 = c2_92633; invoke(t221517, NM(35), SITE(139059), nullptr, uint32_t(0)); });
(void)({ const Value t221518 = c2_92633; invoke(t221518, NM(121), SITE(139060), nullptr, uint32_t(0)); });
(void)({ const Value t221519 = c2_92633; const Value t221521 = get(t221519, NM(30), SITE(139061)); const double t221522 = (num(t221521) * 0.5); set(t221519, NM(30), Value(t221522), SITE(139062)); t221522; });
{ double e_92635 = 1.0;
for (; (e_92635 < 6.0); (e_92635 = (e_92635 + 1.0))) {
{
(void)({ const Value t221524 = c2_92633; invoke(t221524, NM(119), SITE(139063), nullptr, uint32_t(0)); });
(void)({ const Value t221525 = c2_92633; ({ const Value t221526[] = {({ const Value t221527 = P15_92630; ({ const Value t221528[] = {Value(0.0)}; invoke(t221527, NM(481), SITE(139064), t221528, uint32_t(1)); }); }), ({ const Value t221529 = P15_92630; ({ const Value t221530[] = {Value((7.0 - (e_92635 * 1.1)))}; invoke(t221529, NM(485), SITE(139065), t221530, uint32_t(1)); }); }), Value(({ double t221531 = (R6_92632 * num(get(P15_92630, NM(302), SITE(139066)))); (t221531 * (1.0 - (e_92635 * 0.17))); })), Value(({ double t221532 = (10.5 * num(get(P15_92630, NM(302), SITE(139067)))); (t221532 * (1.0 - (e_92635 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t221525, NM(324), SITE(139068), t221526, uint32_t(7)); }); });
(void)({ const Value t221533 = c2_92633; invoke(t221533, NM(291), SITE(139069), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t221534 = P15_92630; ({ const Value t221535[] = {({ const Value t221536 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t221537[] = {Value(function(w15440, "", 1, {Value(R6_92632)}, 2))}; invoke(t221536, NM(16), SITE(139070), t221537, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t221534, NM(210), SITE(139071), t221535, uint32_t(3)); }); });
(void)({ const Value t221538 = c2_92633; invoke(t221538, NM(40), SITE(139072), nullptr, uint32_t(0)); });
for (Walk t221539(listed({Value(((-R6_92632) * 1.1)), Value((R6_92632 * 1.1)), Value(14.0)})); t221539.next();) { Value x_92637 = t221539.now();
(void)({ const Value t221540 = P15_92630; ({ const Value t221541[] = {f3747(P15_92630, x_92637, 3.0, 1.2, Value((equal(x_92637, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t221540, NM(210), SITE(139073), t221541, uint32_t(3)); }); });
}
(void)({ const Value t221542 = P15_92630; ({ const Value t221543[] = {listed({listed({listed({Value(((-R6_92632) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R6_92632 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t221542, NM(210), SITE(139074), t221543, uint32_t(3)); }); });
(void)({ const Value t221544 = P15_92630; ({ const Value t221545[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t221546[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92631, undefined, t221546, uint32_t(1)); })}; invoke(t221544, NM(487), SITE(139075), t221545, uint32_t(2)); }); });
for (Walk t221547(listed({Value(((-R6_92632) * 1.1)), Value(14.0), Value((R6_92632 * 1.1))})); t221547.next();) { Value x_92638 = t221547.now();
(void)({ const Value t221548[] = {K2_92627, P15_92630, x_92638, Value((equal(x_92638, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_92638}; call(G.blinker_3880, undefined, t221548, uint32_t(7)); });
}
(void)({ L5_92634; undefined; });
return undefined;
}
// solar 121282
Value w15441(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92639 = c[0]; Value i_92640 = c[1]; Value T6_92641 = c[2]; 
Value P15_92642 = ({ const Value t221549[] = {K2_92639, i_92640, T6_92641}; call(G.begin2_3862, undefined, t221549, uint32_t(3)); }); Value mat5_92643 = ({ const Value t221550[] = {K2_92639, T6_92641}; call(G.matOf_3879, undefined, t221550, uint32_t(2)); }); const Value t221551 = K2_92639; needObject(t221551); Value L5_92644 = get(t221551, NM(207), SITE(139076)); Value c2_92645 = get(t221551, NM(186), SITE(139077)); Value a2_92646 = ({ const Value t221552[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K2_92639, NM(544), SITE(139078)), NM(501), SITE(139079)), NM(547), SITE(139080))))))), Value(0.35), Value(1.2)}; call(G.clamp4_264, undefined, t221552, uint32_t(3)); });
{ double row9_92647 = 1.0;
for (; (row9_92647 >= 0.0); (row9_92647 = (row9_92647 - 1.0))) {
{ double e_92648 = (-4.0);
for (; (e_92648 <= 4.0); (e_92648 = (e_92648 + 1.0))) {
{
double x_92649 = ({ double t221555 = (e_92648 * 9.0); (t221555 + (row9_92647 * 4.0)); }); double y_92650 = (3.4 + (row9_92647 * 2.2)); double w_92651 = 3.8; double h4_92652 = ((2.4 * std::sin(num(a2_92646))) + 0.5); double k_92653 = (num(get(L5_92644, NM(271), SITE(139081))) * 0.9);
(void)({ const Value t221556 = P15_92642; ({ const Value t221557[] = {listed({listed({listed({Value(x_92649), Value((row9_92647 * 1.2))}), listed({Value(x_92649), Value(y_92650)})})}), null, Value(1.2)}; invoke(t221556, NM(210), SITE(139082), t221557, uint32_t(3)); }); });
(void)({ const Value t221558 = P15_92642; ({ const Value t221559[] = {listed({listed({Value((x_92649 - w_92651)), Value(((y_92650 - h4_92652) + (k_92653 * 0.5)))}), listed({Value((x_92649 - w_92651)), Value(((y_92650 + h4_92652) + (k_92653 * 0.5)))}), listed({Value((x_92649 + w_92651)), Value(((y_92650 + h4_92652) - (k_92653 * 0.5)))}), listed({Value((x_92649 + w_92651)), Value(((y_92650 - h4_92652) - (k_92653 * 0.5)))})}), ({ const Value t221560[] = {G.SOLAR_3861}; call(mat5_92643, undefined, t221560, uint32_t(1)); })}; invoke(t221558, NM(487), SITE(139083), t221559, uint32_t(2)); }); });
(void)({ const Value t221561 = c2_92645; const Value t221563 = get(t221561, NM(30), SITE(139084)); const double t221564 = (num(t221563) * 0.55); set(t221561, NM(30), Value(t221564), SITE(139085)); t221564; });
(void)({ const Value t221565 = P15_92642; ({ const Value t221566[] = {({ Arr* t221567 = array(2); t221567->push(listed({listed({Value((x_92649 - w_92651)), Value((y_92650 + (k_92653 * 0.5)))}), listed({Value((x_92649 + w_92651)), Value((y_92650 - (k_92653 * 0.5)))})})); spread(t221567, ({ const Value t221568 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t221569[] = {Value(function(w15442, "", 1, {Value(x_92649), Value(w_92651), Value(y_92650), Value(h4_92652), Value(k_92653)}, 2))}; invoke(t221568, NM(16), SITE(139086), t221569, uint32_t(1)); }); })); Value{t221567}; }), ({ const Value t221570 = T6_92641; ({ const Value t221571[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t221570, NM(484), SITE(139087), t221571, uint32_t(1)); }); }), Value(0.7)}; invoke(t221565, NM(210), SITE(139088), t221566, uint32_t(3)); }); });
(void)({ const Value t221572 = c2_92645; const Value t221574 = get(t221572, NM(30), SITE(139089)); const double t221575 = (num(t221574) / 0.55); set(t221572, NM(30), Value(t221575), SITE(139090)); t221575; });
if (less(get(L5_92644, NM(513), SITE(139091)), Value(0.1), 1)) {
{
(void)({ const Value t221578 = ({ const Value t221576 = K2_92639; ({ const Value t221577[] = {G.WHITE24_3852, Value((0.22 * num(get(L5_92644, NM(513), SITE(139092)))))}; invoke(t221576, NM(479), SITE(139093), t221577, uint32_t(2)); }); }); set(c2_92645, NM(27), t221578, SITE(139094)); t221578; });
(void)({ const Value t221579 = c2_92645; invoke(t221579, NM(119), SITE(139095), nullptr, uint32_t(0)); });
(void)({ const Value t221580 = c2_92645; ({ const Value t221581[] = {({ const Value t221582 = P15_92642; ({ const Value t221583[] = {Value((x_92649 - w_92651))}; invoke(t221582, NM(481), SITE(139096), t221583, uint32_t(1)); }); }), ({ const Value t221584 = P15_92642; ({ const Value t221585[] = {Value(((y_92650 + h4_92652) + (k_92653 * 0.5)))}; invoke(t221584, NM(485), SITE(139097), t221585, uint32_t(1)); }); })}; invoke(t221580, NM(326), SITE(139098), t221581, uint32_t(2)); }); });
(void)({ const Value t221586 = c2_92645; ({ const Value t221587[] = {({ const Value t221588 = P15_92642; ({ const Value t221589[] = {Value((x_92649 - (w_92651 * 0.2)))}; invoke(t221588, NM(481), SITE(139099), t221589, uint32_t(1)); }); }), ({ const Value t221590 = P15_92642; ({ const Value t221591[] = {Value((y_92650 + h4_92652))}; invoke(t221590, NM(485), SITE(139100), t221591, uint32_t(1)); }); })}; invoke(t221586, NM(276), SITE(139101), t221587, uint32_t(2)); }); });
(void)({ const Value t221592 = c2_92645; ({ const Value t221593[] = {({ const Value t221594 = P15_92642; ({ const Value t221595[] = {Value((x_92649 - (w_92651 * 0.7)))}; invoke(t221594, NM(481), SITE(139102), t221595, uint32_t(1)); }); }), ({ const Value t221596 = P15_92642; ({ const Value t221597[] = {Value((y_92650 - h4_92652))}; invoke(t221596, NM(485), SITE(139103), t221597, uint32_t(1)); }); })}; invoke(t221592, NM(276), SITE(139104), t221593, uint32_t(2)); }); });
(void)({ const Value t221598 = c2_92645; ({ const Value t221599[] = {({ const Value t221600 = P15_92642; ({ const Value t221601[] = {Value((x_92649 - w_92651))}; invoke(t221600, NM(481), SITE(139105), t221601, uint32_t(1)); }); }), ({ const Value t221602 = P15_92642; ({ const Value t221603[] = {Value(((y_92650 - h4_92652) + (k_92653 * 0.5)))}; invoke(t221602, NM(485), SITE(139106), t221603, uint32_t(1)); }); })}; invoke(t221598, NM(276), SITE(139107), t221599, uint32_t(2)); }); });
(void)({ const Value t221604 = c2_92645; invoke(t221604, NM(204), SITE(139108), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t221605 = P15_92642; ({ const Value t221606[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t221607[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_92643, undefined, t221607, uint32_t(1)); })}; invoke(t221605, NM(488), SITE(139109), t221606, uint32_t(5)); }); });
(void)({ const Value t221608[] = {K2_92639, P15_92642, Value((-43.0)), Value(3.5), G.MINT2_3858, Value(0.8)}; call(G.c4_3881, undefined, t221608, uint32_t(6)); });
return undefined;
}
// observatory 121416
Value w15452(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92732 = c[0]; Value i_92733 = c[1]; Value T6_92734 = c[2]; 
Value P15_92735 = ({ const Value t221846[] = {K2_92732, i_92733, T6_92734}; call(G.begin2_3862, undefined, t221846, uint32_t(3)); }); Value mat5_92736 = ({ const Value t221847[] = {K2_92732, T6_92734}; call(G.matOf_3879, undefined, t221847, uint32_t(2)); }); const Value t221848 = K2_92732; needObject(t221848); Value L5_92737 = get(t221848, NM(207), SITE(139243)); Value c2_92738 = get(t221848, NM(186), SITE(139244)); double a2_92739 = (0.75 + (0.15 * std::sin(num(({ double t221849 = (num(get(K2_92732, NM(507), SITE(139245))) * 0.02); add(Value(t221849), get(i_92733, NM(516), SITE(139246))); })))));
(void)({ const Value t221850 = P15_92735; ({ const Value t221851[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t221852[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92736, undefined, t221852, uint32_t(1)); })}; invoke(t221850, NM(488), SITE(139247), t221851, uint32_t(5)); }); });
(void)({ const Value t221853 = P15_92735; ({ const Value t221854[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t221855[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_92736, undefined, t221855, uint32_t(1)); })}; invoke(t221853, NM(722), SITE(139248), t221854, uint32_t(2)); }); });
(void)({ const Value t221856 = P15_92735; ({ const Value t221857[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t221858[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_92736, undefined, t221858, uint32_t(1)); })}; invoke(t221856, NM(487), SITE(139249), t221857, uint32_t(2)); }); });
double u_92740 = std::cos(a2_92739); double v_92741 = std::sin(a2_92739);
(void)({ const Value t221859 = P15_92735; ({ const Value t221860[] = {listed({f15453((-2.0), (-1.4), u_92740, v_92741), f15453(13.0, (-1.4), u_92740, v_92741), f15453(13.0, 1.4, u_92740, v_92741), f15453((-2.0), 1.4, u_92740, v_92741)}), ({ const Value t221861[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_92736, undefined, t221861, uint32_t(1)); })}; invoke(t221859, NM(487), SITE(139250), t221860, uint32_t(2)); }); });
(void)({ const Value t221862 = P15_92735; ({ const Value t221863[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t221864[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_92736, undefined, t221864, uint32_t(1)); })}; invoke(t221862, NM(488), SITE(139251), t221863, uint32_t(5)); }); });
{ double e_92745 = 0.0;
for (; (e_92745 < 5.0); (e_92745 = (e_92745 + 1.0))) {
{
(void)({ const Value t221868 = ({ const Value t221866[] = {K2_92732, ({ const Value t221867[] = {get(i_92733, NM(516), SITE(139252)), Value(e_92745)}; call(G.hash_268, undefined, t221867, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane7_3197, undefined, t221866, uint32_t(3)); }); set(c2_92738, NM(27), t221868, SITE(139253)); t221868; });
(void)({ const Value t221869 = c2_92738; ({ const Value t221870[] = {({ const Value t221871 = P15_92735; ({ const Value t221872[] = {Value(((-13.0) + (e_92745 * 5.4)))}; invoke(t221871, NM(481), SITE(139254), t221872, uint32_t(1)); }); }), ({ const Value t221873 = P15_92735; ({ const Value t221874[] = {Value(6.4)}; invoke(t221873, NM(485), SITE(139255), t221874, uint32_t(1)); }); }), Value((2.0 * num(get(P15_92735, NM(302), SITE(139256))))), Value((2.0 * num(get(P15_92735, NM(302), SITE(139257)))))}; invoke(t221869, NM(46), SITE(139258), t221870, uint32_t(4)); }); });
}
} }
(void)({ const Value t221875 = P15_92735; ({ const Value t221876[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t221875, NM(210), SITE(139259), t221876, uint32_t(3)); }); });
(void)({ Value t221879 = ({ const Value t221877[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92736, undefined, t221877, uint32_t(1)); }); f3745(K2_92732, P15_92735, 40.0, Value(9.0), Value(5.0), Value(1.1), t221879, ({ const Value t221878[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_92736, undefined, t221878, uint32_t(1)); })); });
(void)({ L5_92737; undefined; });
return undefined;
}
// golfer 121573
Value w15467(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92851 = c[0]; Value q2_92852 = c[1]; Value T6_92853 = c[2]; 
const Value t222113 = K2_92851; needObject(t222113); Value c2_92854 = get(t222113, NM(186), SITE(139394)); Value time_92855 = get(t222113, NM(507), SITE(139395)); double C7_92856 = 17.0; double u_92857 = Jmod(num(add(time_92855, Value((40.0 * num(({ const Value t222114 = q2_92852; ({ const Value t222115[] = {Value(1.0)}; invoke(t222114, NM(61), SITE(139396), t222115, uint32_t(1)); }); })))))), C7_92856); Value a2_92858 = ((u_92857 < 1.6) ? Value(2.6) : ((u_92857 < 1.9) ? ({ const Value t222116[] = {Value(2.6), Value((-1.0)), Value(((u_92857 - 1.6) / 0.3))}; call(G.mix3_265, undefined, t222116, uint32_t(3)); }) : ((u_92857 < 4.0) ? Value((-1.0)) : ({ const Value t222117[] = {Value((-1.0)), Value(2.6), ({ const Value t222118[] = {Value(u_92857), Value(12.0), Value(14.0)}; call(G.ease_267, undefined, t222118, uint32_t(3)); })}; call(G.mix3_265, undefined, t222117, uint32_t(3)); })))); double dir_92859 = (less(({ const Value t222119 = q2_92852; ({ const Value t222120[] = {Value(2.0)}; invoke(t222119, NM(61), SITE(139397), t222120, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t222121[] = {K2_92851, get(q2_92852, NM(103), SITE(139398)), get(q2_92852, NM(522), SITE(139399)), made(SHAPE(2119), {Value(dir_92859), TX(1787), listed({Value((0.42 * std::cos((num(a2_92858) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_92858) - 1.2)))))})})}; call(G.who_3872, undefined, t222121, uint32_t(4)); });
Value P15_92860 = ({ const Value t222122[] = {K2_92851, get(T6_92853, NM(7), SITE(139400)), get(T6_92853, NM(8), SITE(139401)), get(T6_92853, NM(302), SITE(139402)), get(T6_92853, NM(190), SITE(139403)), Value(dir_92859)}; call(G.pen5_3198, undefined, t222122, uint32_t(6)); }); Value h4_92861 = listed({Value((0.42 * std::cos((num(a2_92858) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_92858) - 1.2)))))}); Value e_92862 = (less(a2_92858, Value(0.0), 1) ? listed({Value((num(element(h4_92861, 0.0)) - 1.0)), add(element(h4_92861, 1.0), Value(0.5))}) : (((u_92857 < 1.9) || (u_92857 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_92861, 0.0), Value(0.9)), add(element(h4_92861, 1.0), Value(0.6))})));
(void)({ const Value t222123 = P15_92860; ({ const Value t222124[] = {listed({listed({h4_92861, (((u_92857 > 14.0) || (u_92857 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_92862)})}), null, Value(1.0)}; invoke(t222123, NM(210), SITE(139404), t222124, uint32_t(3)); }); });
(void)({ const Value t222127 = ({ const Value t222125 = K2_92851; ({ const Value t222126[] = {G.WHITE24_3852, Value(0.95)}; invoke(t222125, NM(479), SITE(139405), t222126, uint32_t(2)); }); }); set(c2_92854, NM(27), t222127, SITE(139406)); t222127; });
if (((u_92857 < 1.8) || (u_92857 > 13.4))) {
(void)({ const Value t222128 = c2_92854; ({ const Value t222129[] = {Value((num(({ const Value t222130 = P15_92860; ({ const Value t222131[] = {Value(0.72)}; invoke(t222130, NM(481), SITE(139407), t222131, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t222132 = P15_92860; ({ const Value t222133[] = {Value(0.1)}; invoke(t222132, NM(485), SITE(139408), t222133, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t222128, NM(46), SITE(139409), t222129, uint32_t(4)); }); });
} else {
{
double t_92863 = (u_92857 - 1.8); double x_92864 = (0.7 + (11.0 * t_92863)); double y_92865 = ((9.0 * t_92863) - ((0.81 * t_92863) * t_92863));
if ((y_92865 > 0.0)) {
(void)({ const Value t222134 = c2_92854; ({ const Value t222135[] = {Value((num(({ const Value t222136 = P15_92860; ({ const Value t222137[] = {Value(x_92864)}; invoke(t222136, NM(481), SITE(139410), t222137, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t222138 = P15_92860; ({ const Value t222139[] = {Value(y_92865)}; invoke(t222138, NM(485), SITE(139411), t222139, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t222134, NM(46), SITE(139412), t222135, uint32_t(4)); }); });
}
}
}
{
double y_92866 = ({ Value t222144 = ({ const Value t222140 = get(K2_92851, NM(104), SITE(139413)); ({ const Value t222141[] = {add(get(q2_92852, NM(103), SITE(139414)), Value((24.0 * dir_92859))), get(q2_92852, NM(522), SITE(139415))}; invoke(t222140, NM(81), SITE(139416), t222141, uint32_t(2)); }); }); (num(t222144) - num(({ const Value t222142 = get(K2_92851, NM(104), SITE(139417)); ({ const Value t222143[] = {get(q2_92852, NM(103), SITE(139418)), get(q2_92852, NM(522), SITE(139419))}; invoke(t222142, NM(81), SITE(139420), t222143, uint32_t(2)); }); }))); });
(void)({ const Value t222145 = P15_92860; ({ const Value t222146[] = {listed({listed({listed({Value(24.0), Value(y_92866)}), listed({Value(24.0), Value((y_92866 + 2.6))})})}), null, Value(1.0)}; invoke(t222145, NM(210), SITE(139421), t222146, uint32_t(3)); }); });
(void)({ const Value t222147 = P15_92860; ({ const Value t222148[] = {listed({listed({Value(24.0), Value((y_92866 + 2.6))}), listed({Value(25.4), Value((y_92866 + 2.2))}), listed({Value(24.0), Value((y_92866 + 1.8))})}), ({ const Value t222149 = T6_92853; ({ const Value t222150[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t222149, NM(204), SITE(139422), t222150, uint32_t(1)); }); })}; invoke(t222147, NM(487), SITE(139423), t222148, uint32_t(2)); }); });
}
return undefined;
}
// bouldertrack 121672
Value w15477(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92923 = c[0]; Value q2_92924 = c[1]; Value T6_92925 = c[2]; 
const Value t222310 = K2_92923; needObject(t222310); Value c2_92926 = get(t222310, NM(186), SITE(139546)); Value z_92927 = get(q2_92924, NM(522), SITE(139547));
(void)({ const Value t222311 = c2_92926; invoke(t222311, NM(119), SITE(139548), nullptr, uint32_t(0)); });
{ double e_92928 = 0.0;
for (; (e_92928 <= 15.0); (e_92928 = (e_92928 + 1.0))) {
{
double u_92929 = (e_92928 / 15.0); double X_92930 = (num(get(q2_92924, NM(103), SITE(139549))) - (26.0 * u_92929)); Value zz_92931 = add(z_92927, Value((50.0 * Jpow(u_92929, 1.3)))); Value x_92932 = ({ const Value t222313 = K2_92923; ({ const Value t222314[] = {Value(X_92930), zz_92931}; invoke(t222313, NM(523), SITE(139550), t222314, uint32_t(2)); }); }); Value y_92933 = ({ const Value t222315 = K2_92923; ({ const Value t222316[] = {({ const Value t222317 = get(K2_92923, NM(104), SITE(139551)); ({ const Value t222318[] = {Value(X_92930), zz_92931}; invoke(t222317, NM(81), SITE(139552), t222318, uint32_t(2)); }); }), zz_92931}; invoke(t222315, NM(524), SITE(139553), t222316, uint32_t(2)); }); });
(void)({ const Value t222319 = c2_92926; const Value t222320 = element(t222319, (truthy(e_92928) ? TX(257) : TX(258))); ({ const Value t222321[] = {x_92932, add(y_92933, Value(double(i32(e_92928) & i32(1.0))))}; call(t222320, t222319, t222321, uint32_t(2)); }); });
}
} }
(void)({ const Value t222324 = ({ const Value t222322 = K2_92923; ({ const Value t222323[] = {G.BLACK20_3853, Value((0.34 + (0.2 * num(get(get(K2_92923, NM(207), SITE(139554)), NM(502), SITE(139555))))))}; invoke(t222322, NM(479), SITE(139556), t222323, uint32_t(2)); }); }); set(c2_92926, NM(289), t222324, SITE(139557)); t222324; });
(void)({ const double t222325 = Jmax(1.4, (0.5 * num(get(T6_92925, NM(302), SITE(139558))))); set(c2_92926, NM(290), Value(t222325), SITE(139559)); t222325; });
(void)({ Value t222327; t222327 = ({ const Value t222328 = c2_92926; const Value t222329 = get(t222328, NM(445), SITE(139560)); if (t222329.none()) goto L222326; ({ const Value t222330[] = {listed({Value(3.0), Value(1.6)})}; call(t222329, t222328, t222330, uint32_t(1)); }); }); L222326: t222327; });
(void)({ const Value t222331 = c2_92926; invoke(t222331, NM(291), SITE(139561), nullptr, uint32_t(0)); });
(void)({ Value t222333; t222333 = ({ const Value t222334 = c2_92926; const Value t222335 = get(t222334, NM(445), SITE(139562)); if (t222335.none()) goto L222332; ({ const Value t222336[] = {Value(array())}; call(t222335, t222334, t222336, uint32_t(1)); }); }); L222332: t222333; });
(void)({ const Value t222337 = T6_92925; ({ const Value t222338[] = {get(T6_92925, NM(7), SITE(139563)), get(T6_92925, NM(8), SITE(139564)), Value(2.6)}; invoke(t222337, NM(239), SITE(139565), t222338, uint32_t(3)); }); });
(void)({ Value t222344 = get(T6_92925, NM(7), SITE(139566)); double t222345 = ({ Value t222339 = get(T6_92925, NM(8), SITE(139567)); (num(t222339) - (1.7 * num(get(T6_92925, NM(302), SITE(139568))))); }); double t222346 = (2.2 * num(get(T6_92925, NM(302), SITE(139569)))); Value t222347 = get(q2_92924, NM(532), SITE(139570)); Value t222348 = ({ const Value t222340 = K2_92923; ({ const Value t222341[] = {({ const Value t222342 = get(K2_92923, NM(207), SITE(139571)); ({ const Value t222343[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t222342, NM(193), SITE(139572), t222343, uint32_t(1)); }); }), get(get(K2_92923, NM(207), SITE(139573)), NM(104), SITE(139574)), Value(0.2)}; invoke(t222340, NM(480), SITE(139575), t222341, uint32_t(3)); }); }); f3750(K2_92923, t222344, t222345, t222346, t222347, 0.0, t222348, get(T6_92925, NM(190), SITE(139576))); });
return undefined;
}
// function 123042
Value w15602(const Call& c) { (void)c;   const Value f3_93529 = c.fn->held_()[0]; const Value a2_93532 = c.fn->held_()[1]; const Value w_93533 = c.fn->held_()[2]; const Value s2_93534 = c.fn->held_()[3]; const Value X_93535 = c.fn->held_()[4]; const Value o_93536 = c.fn->held_()[5];  Value K3_93537 = c[0]; Value P16_93538 = c[1]; 
(void)({ const double t223399 = 0.8; set(get(K3_93537, NM(186), SITE(140040)), NM(290), Value(t223399), SITE(140041)); t223399; });
(void)({ Arr* t223400 = array(7); t223400->push(K3_93537); t223400->push(P16_93538); t223400->push(a2_93532); t223400->push(w_93533); t223400->push(s2_93534); t223400->push(X_93535); spread(t223400, o_93536); const Value t223400r = call(f3_93529, undefined, t223400->a, uint32_t(t223400->n)); keep(t223400); t223400r; });
return undefined;
}
// roofOf 123173
Value w15618(const Call& c) { (void)c;     Value q2_93651 = c[0]; Value m3_93652 = c[1]; 
return add(({ Value t223562 = get(q2_93651, NM(174), SITE(140133)); add(t223562, Value((less(get(q2_93651, NM(628), SITE(140138)), Value(0.2), 0) ? (10.0 * num(m3_93652)) : (less(get(q2_93651, NM(628), SITE(140137)), Value(0.42), 0) ? (0.3 * num(get(q2_93651, NM(552), SITE(140134)))) : (less(get(q2_93651, NM(628), SITE(140136)), Value(0.56), 0) ? (0.3 * num(get(q2_93651, NM(1013), SITE(140135)))) : 0.0))))); }), Value(1.0));
}
// function 123726
Value w15634(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93697 = c.fn->held_()[0]; const Value P15_93698 = c.fn->held_()[1]; const Value G23_93701 = c.fn->held_()[2]; const double n3_93704 = num(c.fn->held_()[3]); const Value X_93702 = c.fn->held_()[4];   
return ({ const Value t223616[] = {K2_93697, P15_93698, Value(0.0), Value((num(G23_93701) * 0.5)), Value(n3_93704), X_93702}; call(G.oldshop_4009, undefined, t223616, uint32_t(6)); });
}
// white 127896
Value w15933(const Call& c) { (void)c;     Value e_95600 = c[0]; 
return Value(less(get(e_95600, NM(559), SITE(142940)), Value(0.4), 1));
}
// young 130479
Value w16112(const Call& c) { (void)c;     Value name_96305 = c[0]; Value at19_96306 = c[1]; Value low9_96307 = c[2]; Value D11_96308 = c[3]; Value drop4_96309 = c[4]; 
return ((equal(name_96305, TX(13317)) && (less(at19_96306, Value(42.0), 0) || (less(D11_96308, Value(48.0), 0) && less(drop4_96309, Value(30.0), 0)))) ? (less(at19_96306, Value(26.0), 0) ? low9_96307 : TX(13319)) : (((less(at19_96306, Value(26.0), 0) && !equal(name_96305, TX(2389))) && !equal(name_96305, TX(2566))) ? low9_96307 : name_96305));
}
// at19 131194
Value f16144(Value v_96540, Value d_96541, Value a2_96524, Value m3_96526, Value W9_96527) { 
return ({ const Value t230273[] = {add(m3_96526, element(v_96540, 0.0)), element(v_96540, 1.0), add(({ const Value t230274 = W9_96527; ({ const Value t230275[] = {element(v_96540, 1.0)}; invoke(t230274, NM(140), SITE(143918), t230275, uint32_t(1)); }); }), d_96541)}; call(a2_96524, undefined, t230273, uint32_t(3)); });
}
// function 131197
Value w16145(const Call& c) { (void)c;   const Value W9_96527 = c.fn->held_()[0];  Value x_96543 = c[0]; Value o_96544 = c[1]; 
return ({ const Value t230276 = W9_96527; ({ const Value t230277[] = {o_96544}; invoke(t230276, NM(140), SITE(143919), t230277, uint32_t(1)); }); });
}
// quad2 131824
Value f16216(Value o0_96933, Value h0_96934, Value k0_96935, Value o1_96936, Value h1_96937, Value k1_96938, Value col_96939, double k_96940, Value L5_96900, Value at19_96902, Value a2_96920, Value b_96921, Value o_96910) { if (missing(k_96940)) k_96940 = 3.0; 
return ({ const Value t230956 = L5_96900; ({ const Value t230957[] = {({ const Value t230958[] = {a2_96920, o0_96933, h0_96934}; call(at19_96902, undefined, t230958, uint32_t(3)); }), ({ const Value t230959[] = {b_96921, o1_96936, h1_96937}; call(at19_96902, undefined, t230959, uint32_t(3)); }), ({ const Value t230960[] = {b_96921, element(k1_96938, 0.0), element(k1_96938, 1.0)}; call(at19_96902, undefined, t230960, uint32_t(3)); }), ({ const Value t230961[] = {a2_96920, element(k0_96935, 0.0), element(k0_96935, 1.0)}; call(at19_96902, undefined, t230961, uint32_t(3)); }), col_96939, Value(k_96940), f16215(a2_96920, o_96910), f16215(b_96921, o_96910), f16215(b_96921, o_96910), f16215(a2_96920, o_96910)}; invoke(t230956, NM(767), SITE(144317), t230957, uint32_t(10)); }); });
}
// r4 131922
Value f16226(Value n3_97022, Value i_97023, Value l_97014) { Globals& G = *now_; if (missing(i_97023)) i_97023 = Value(0.0); 
return ({ const Value t231012[] = {get(l_97014, NM(516), SITE(144392)), n3_97022, i_97023}; call(G.hash_268, undefined, t231012, uint32_t(3)); });
}
Value w16226(const Call& c) { (void)c; const Value l_97014 = c.fn->held_()[0]; return Value(f16226(c[0], c[1], l_97014)); }
// face 132964
Value w16266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97230 = c[0]; Value c2_97231 = c[1]; Value t231218 = c[2]; if (t231218.undef()) t231218 = Value(3.0); Value k_97232 = t231218; Value t231219 = c[3]; if (t231219.undef()) t231219 = Value(0.0); Value t_97233 = t231219; 
(void)({ const Value t231220 = get(self, NM(116), SITE(144507)); ({ const Value t231221[] = {made(SHAPE(2252), {p_97230, c2_97231, k_97232, t_97233, get(self, NM(127), SITE(144508)), Value(({ Value t231222 = element(element(p_97230, 0.0), 2.0); Value t231223 = element(element(p_97230, 1.0), 2.0); Value t231224 = element(element(p_97230, 2.0), 2.0); Jmin(Jmin(Jmin(num(t231222), num(t231223)), num(t231224)), num(element(element(p_97230, 3.0), 2.0))); }))})}; invoke(t231220, NM(2), SITE(144509), t231221, uint32_t(1)); }); });
return undefined;
}
// blocks 133680
Value w16339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97812 = c[0]; Value a2_97813 = c[1]; Value b_97814 = c[2]; 
{ double X_97815 = (std::ceil((num(a2_97813) / 4.0)) * 4.0);
for (; less(Value(X_97815), b_97814, 0); (void)(X_97815 = (X_97815 + 4.0))) {
{
Value c2_97816 = ({ const Value t232351[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t232352[] = {Value(78.0), Value(X_97815), add(get(K2_97812, NM(103), SITE(145039)), Value(2.0))}; call(G.hash_268, undefined, t232352, uint32_t(3)); })))))}; call(G.dim10_4391, undefined, t232351, uint32_t(2)); });
(void)({ const Value t232353 = K2_97812; ({ const Value t232354[] = {listed({listed({Value((X_97815 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_97815 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_97815 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97815 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t232355[] = {c2_97816, Value(0.74)}; call(G.dim10_4391, undefined, t232355, uint32_t(2)); })}; invoke(t232353, NM(169), SITE(145040), t232354, uint32_t(2)); }); });
(void)({ const Value t232356 = K2_97812; ({ const Value t232357[] = {listed({listed({Value((X_97815 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_97815 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97815 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_97815 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t232358[] = {c2_97816, Value(0.92)}; call(G.dim10_4391, undefined, t232358, uint32_t(2)); })}; invoke(t232356, NM(169), SITE(145041), t232357, uint32_t(2)); }); });
(void)({ const Value t232359 = K2_97812; ({ const Value t232360[] = {Value((X_97815 + 0.04)), Value((X_97815 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t232361[] = {c2_97816, Value(1.1)}; call(G.dim10_4391, undefined, t232361, uint32_t(2)); })}; invoke(t232359, NM(675), SITE(145042), t232360, uint32_t(7)); }); });
(void)({ const Value t232362 = K2_97812; ({ const Value t232363[] = {Value((X_97815 + 0.04)), Value((X_97815 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t232364[] = {c2_97816, Value(0.6)}; call(G.dim10_4391, undefined, t232364, uint32_t(2)); })}; invoke(t232362, NM(568), SITE(145043), t232363, uint32_t(6)); }); });
if (truthy(({ const Value t232365 = get(get(K2_97812, NM(1903), SITE(145044)), NM(184), SITE(145045)); !truthy(t232365) ? t232365 : Value((Jmod(X_97815, 16.0) == 0.0)); }))) {
{ double i_97817 = 0.0;
for (; (i_97817 < 5.0); (i_97817 = (i_97817 + 1.0))) {
(void)({ const Value t232367 = K2_97812; ({ const Value t232368[] = {listed({listed({Value(({ double t232369 = (X_97815 + 0.3); (t232369 + (i_97817 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t232370 = (X_97815 + 0.66); (t232370 + (i_97817 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t232371 = (X_97815 + 0.96); (t232371 + (i_97817 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t232372 = (X_97815 + 0.6); (t232372 + (i_97817 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_97817) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t232367, NM(169), SITE(145046), t232368, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// build 134258
Value w16391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98128 = c[0]; Value X_98129 = c[1]; Value near14_98130 = c[2]; Value s2_98131 = c[3]; 
Value n3_98132 = get(K2_98128, NM(126), SITE(145471));
(void)({ const Value t233224 = K2_98128; ({ const Value t233225[] = {add(X_98129, Value(12.0)), Value(1.0)}; invoke(t233224, NM(81), SITE(145472), t233225, uint32_t(2)); }); });
(void)({ const double t233226 = (0.15 + (0.85 * num(near14_98130))); set(K2_98128, NM(280), Value(t233226), SITE(145473)); t233226; });
(void)({ const Value t233227 = K2_98128; ({ const Value t233228[] = {X_98129, add(X_98129, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t233227, NM(1838), SITE(145474), t233228, uint32_t(4)); }); });
if (less(near14_98130, Value(0.5), 1)) {
(void)({ const Value t233229 = K2_98128; ({ const Value t233230[] = {X_98129, add(X_98129, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t233229, NM(1838), SITE(145475), t233230, uint32_t(5)); }); });
}
(void)({ const double t233231 = 1.0; set(K2_98128, NM(280), Value(t233231), SITE(145476)); t233231; });
Value x_98133 = add(X_98129, Value(1.0));
double m3_98134 = Jmod((Jmod(num(n3_98132), 5.0) + 5.0), 5.0);
if (less(near14_98130, Value(0.25), 1)) {
while (({ Value t233232 = x_98133; less(t233232, add(X_98129, Value(23.0)), 0); })) {
{
Value q2_98135 = ({ const Value t233233 = K2_98128; invoke(t233233, NM(61), SITE(145477), nullptr, uint32_t(0)); });
if (less(q2_98135, Value(0.22), 0)) {
{
(void)({ const Value t233234 = K2_98128; ({ const Value t233235[] = {x_98133, Value(4.4), ({ const Value t233236 = K2_98128; ({ const Value t233237[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t233236, NM(1137), SITE(145478), t233237, uint32_t(1)); }); })}; invoke(t233234, NM(1839), SITE(145479), t233235, uint32_t(3)); }); });
(void)(x_98133 = add(x_98133, Value(7.0)));
}
} else {
if (less(q2_98135, Value(0.5), 0)) {
{
(void)({ const Value t233238 = K2_98128; ({ const Value t233239[] = {x_98133, add(Value(4.0), ({ const Value t233240 = K2_98128; invoke(t233240, NM(61), SITE(145480), nullptr, uint32_t(0)); })), ({ const Value t233241 = K2_98128; ({ const Value t233242[] = {G.CARS3_4395}; invoke(t233241, NM(1137), SITE(145481), t233242, uint32_t(1)); }); }), Value(less(({ const Value t233243 = K2_98128; invoke(t233243, NM(61), SITE(145482), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t233238, NM(1146), SITE(145483), t233239, uint32_t(4)); }); });
(void)(x_98133 = add(x_98133, Value(5.2)));
}
} else {
if (less(q2_98135, Value(0.66), 0)) {
{
(void)({ const Value t233244 = K2_98128; ({ const Value t233245[] = {x_98133, Value(4.0)}; invoke(t233244, NM(81), SITE(145484), t233245, uint32_t(2)); }); });
{ double i_98136 = 0.0;
for (; (i_98136 < 3.0); (i_98136 = (i_98136 + 1.0))) {
{
(void)({ const Value t233247 = K2_98128; ({ const Value t233248[] = {({ Value t233249 = x_98133; add(t233249, Value((i_98136 * 1.05))); }), ({ Value t233250 = add(x_98133, Value(1.0)); add(t233250, Value((i_98136 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t233251 = K2_98128; ({ const Value t233252[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t233251, NM(1137), SITE(145485), t233252, uint32_t(1)); }); })}; invoke(t233247, NM(488), SITE(145486), t233248, uint32_t(7)); }); });
(void)({ const Value t233253 = K2_98128; ({ const Value t233254[] = {({ Value t233255 = add(x_98133, Value(0.1)); add(t233255, Value((i_98136 * 1.05))); }), ({ Value t233256 = add(x_98133, Value(0.9)); add(t233256, Value((i_98136 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t233253, NM(568), SITE(145487), t233254, uint32_t(7)); }); });
}
} }
(void)({ const Value t233257 = get(K2_98128, NM(197), SITE(145488)); ({ const Value t233258[] = {made(SHAPE(2253), {add(x_98133, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t233257, NM(2), SITE(145489), t233258, uint32_t(1)); }); });
(void)(x_98133 = add(x_98133, Value(4.0)));
}
} else {
{
(void)(x_98133 = add(x_98133, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_98131, Value(0.0), 1) && ((m3_98134 == 1.0) || (m3_98134 == 2.0)))) {
{
(void)({ const Value t233259 = K2_98128; ({ const Value t233260[] = {add(X_98129, Value(12.0)), Value(9.0)}; invoke(t233259, NM(81), SITE(145490), t233260, uint32_t(2)); }); });
Value c2_98137 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t233261 = K2_98128; ({ const Value t233262[] = {Value((num(X_98129) - 4.0)), add(X_98129, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_98137}; invoke(t233261, NM(488), SITE(145491), t233262, uint32_t(7)); }); });
(void)({ const Value t233263 = K2_98128; ({ const Value t233264[] = {Value((num(X_98129) - 4.2)), add(X_98129, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t233265[] = {get(G.C2_4392, NM(1848), SITE(145492)), Value(0.8)}; call(G.dim10_4391, undefined, t233265, uint32_t(2)); })}; invoke(t233263, NM(675), SITE(145493), t233264, uint32_t(7)); }); });
{ double i_98138 = 0.0;
for (; (i_98138 < 3.0); (i_98138 = (i_98138 + 1.0))) {
{
(void)({ const Value t233267 = K2_98128; ({ const Value t233268[] = {({ Value t233269 = add(X_98129, Value(1.0)); add(t233269, Value((i_98138 * 9.5))); }), ({ Value t233270 = add(X_98129, Value(6.0)); add(t233270, Value((i_98138 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_98138 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t233267, NM(568), SITE(145494), t233268, uint32_t(6)); }); });
(void)({ const Value t233271 = K2_98128; ({ const Value t233272[] = {({ Value t233273 = add(X_98129, Value(7.3)); add(t233273, Value((i_98138 * 9.5))); }), ({ Value t233274 = add(X_98129, Value(9.0)); add(t233274, Value((i_98138 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_4392, NM(228), SITE(145495))}; invoke(t233271, NM(568), SITE(145496), t233272, uint32_t(6)); }); });
}
} }
(void)({ Value t233275 = add(X_98129, Value(11.6)); f4452(K2_98128, t233275, 5.0, 8.94, (m3_98134 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_98131, Value(0.0), 0) && (m3_98134 == 3.0))) {
{
(void)({ const Value t233276 = K2_98128; ({ const Value t233277[] = {add(X_98129, Value(12.0)), Value(10.0)}; invoke(t233276, NM(81), SITE(145497), t233277, uint32_t(2)); }); });
(void)f4451(K2_98128, add(X_98129, Value(1.0)), 12.0);
}
} else {
{ double i_98139 = 0.0;
for (; (i_98139 < 2.0); (i_98139 = (i_98139 + 1.0))) {
{
double a2_98140 = ({ double t233279 = (num(X_98129) - 3.0); (t233279 + (i_98139 * 16.5)); }); double h4_98141 = (2.0 + double(i32((num(({ const Value t233280 = K2_98128; invoke(t233280, NM(61), SITE(145498), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t233281 = K2_98128; ({ const Value t233282[] = {Value((a2_98140 + 6.0)), Value(9.0)}; invoke(t233281, NM(81), SITE(145499), t233282, uint32_t(2)); }); });
{ double j_98142 = 0.0;
for (; (j_98142 < h4_98141); (j_98142 = (j_98142 + 1.0))) {
if (less(({ const Value t233284 = K2_98128; invoke(t233284, NM(61), SITE(145500), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t233285 = K2_98128; ({ const Value t233286[] = {Value(a2_98140), Value(9.5), Value((j_98142 * 2.6)), ({ const Value t233287 = K2_98128; ({ const Value t233288[] = {G.BOXES2_4394}; invoke(t233287, NM(1137), SITE(145501), t233288, uint32_t(1)); }); }), Value(6.0)}; invoke(t233285, NM(1849), SITE(145502), t233286, uint32_t(5)); }); });
(void)({ const Value t233289 = K2_98128; ({ const Value t233290[] = {Value((a2_98140 + 6.15)), Value(9.5), Value((j_98142 * 2.6)), ({ const Value t233291 = K2_98128; ({ const Value t233292[] = {G.BOXES2_4394}; invoke(t233291, NM(1137), SITE(145503), t233292, uint32_t(1)); }); }), Value(6.0)}; invoke(t233289, NM(1849), SITE(145504), t233290, uint32_t(5)); }); });
}
} else {
(void)({ const Value t233293 = K2_98128; ({ const Value t233294[] = {Value(a2_98140), Value(9.5), Value((j_98142 * 2.6)), ({ const Value t233295 = K2_98128; ({ const Value t233296[] = {G.BOXES2_4394}; invoke(t233295, NM(1137), SITE(145505), t233296, uint32_t(1)); }); })}; invoke(t233293, NM(1849), SITE(145506), t233294, uint32_t(4)); }); });
}
} }
if ((h4_98141 < 5.0)) {
{ double j_98143 = 0.0;
for (; (j_98143 < (h4_98141 + 1.0)); (j_98143 = (j_98143 + 1.0))) {
(void)({ const Value t233298 = K2_98128; ({ const Value t233299[] = {Value((a2_98140 + 1.0)), Value((a2_98140 + 13.2)), Value((j_98143 * 2.6)), Value(((j_98143 * 2.6) + 2.59)), Value(12.4), ({ const Value t233300[] = {({ const Value t233301 = K2_98128; ({ const Value t233302[] = {G.BOXES2_4394}; invoke(t233301, NM(1137), SITE(145507), t233302, uint32_t(1)); }); }), Value(0.8)}; call(G.dim10_4391, undefined, t233300, uint32_t(2)); })}; invoke(t233298, NM(568), SITE(145508), t233299, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_98132), 2.0) == 0.0)) {
{
(void)({ const Value t233303 = K2_98128; ({ const Value t233304[] = {Value((num(X_98129) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(2260), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t233303, NM(720), SITE(145509), t233304, uint32_t(4)); }); });
}
}
return undefined;
}
// function 134425
Value w16406(const Call& c) { (void)c;   const Value K2_98144 = c.fn->held_()[0]; const Value SHEET4_98152 = c.fn->held_()[1]; const Value CHAIR_98155 = c.fn->held_()[2];  Value a2_98200 = c[0]; 
(void)({ const Value t233615 = K2_98144; ({ const Value t233616[] = {a2_98200, Value(3.6), Value(4.0), Value(3.0), ({ const Value t233617 = K2_98144; ({ const Value t233618[] = {SHEET4_98152}; invoke(t233617, NM(1137), SITE(145648), t233618, uint32_t(1)); }); })}; invoke(t233615, NM(775), SITE(145649), t233616, uint32_t(5)); }); });
{ double i_98201 = 0.0;
for (; (i_98201 < 4.0); (i_98201 = (i_98201 + 1.0))) {
(void)({ const Value t233620 = K2_98144; ({ const Value t233621[] = {({ Value t233622 = add(a2_98200, Value(0.5)); add(t233622, Value((i_98201 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t233623 = K2_98144; invoke(t233623, NM(61), SITE(145650), nullptr, uint32_t(0)); }))))), ({ const Value t233624 = K2_98144; ({ const Value t233625[] = {CHAIR_98155}; invoke(t233624, NM(1137), SITE(145651), t233625, uint32_t(1)); }); })}; invoke(t233620, NM(818), SITE(145652), t233621, uint32_t(3)); }); });
} }
return undefined;
}
// function 136350
Value w16540(const Call& c) { (void)c;     Value i_98835 = c[0]; 
return Value((equal(get(i_98835, NM(83), SITE(146552)), TX(54)) || (equal(get(i_98835, NM(83), SITE(146553)), TX(55)) && ({ Value t234868 = get(i_98835, NM(516), SITE(146554)); !equal(t234868, ({ 0.0; undefined; })); }))));
}
// sub3 136699
Value f16621(Value p_99302, Value q2_99303) { 
return listed({Value(({ Value t235604 = element(p_99302, 0.0); (num(t235604) - num(element(q2_99303, 0.0))); })), Value(({ Value t235605 = element(p_99302, 1.0); (num(t235605) - num(element(q2_99303, 1.0))); })), Value(({ Value t235606 = element(p_99302, 2.0); (num(t235606) - num(element(q2_99303, 2.0))); }))});
}
// darkAt 137028
Value w16726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99788 = c[0]; 
Box* d_99789 = box(Value(0.0));
(void)({ const Value t236168 = get(self, NM(268), SITE(147274)); ({ const Value t236169[] = {s2_99788, Value(function(w16727, "", 1, {Value(reinterpret_cast<uint64_t>(d_99789), 0)}, 2))}; invoke(t236168, NM(1937), SITE(147275), t236169, uint32_t(2)); }); });
return d_99789->v;
}
// function 137292
Value w16754(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99922 = c.fn->held_()[0];  Value q2_99941 = c[0]; 
return Value(({ double t236493 = std::fabs((num(get(q2_99941, NM(103), SITE(147637))) - num(s2_99922))); less(Value(t236493), add(get(G.STOP_1423, NM(123), SITE(147638)), Value(20.0)), 0); }));
}
// function 137929
Value w16805(const Call& c) { Globals& G = *now_; (void)c;   const Value o_100172 = c.fn->held_()[0]; const Value k_100175 = c.fn->held_()[1];  Value v_100176 = c[0]; Value i_100177 = c[1]; 
return ({ const Value t236812[] = {element(o_100172, i_100177), v_100176, k_100175}; call(G.mix3_265, undefined, t236812, uint32_t(3)); });
}
// boards 138812
Value w16835(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards10_4637;
}
// function 142744
Value w17201(const Call& c) { (void)c;   const Value g_102051 = c.fn->held_()[0];  Value q2_102053 = c[0]; 
return Value((({ Value t240799 = get(g_102051, NM(103), SITE(151155)); less(t240799, add(get(q2_102053, NM(103), SITE(151156)), Value(60.0)), 1); }) && ({ Value t240800 = get(g_102051, NM(103), SITE(151157)); less(t240800, Value((num(get(q2_102053, NM(101), SITE(151158))) - 60.0)), 0); })));
}
// function 143944
Value w17327(const Call& c) { Globals& G = *now_; (void)c;   const Value b_102869 = c.fn->held_()[0]; const Value t_102870 = c.fn->held_()[1];  Value q2_102871 = c[0]; Value i_102872 = c[1]; 
return ({ const Value t242763[] = {q2_102871, element(b_102869, i_102872), t_102870}; call(G.mix11_4752, undefined, t242763, uint32_t(3)); });
}
// gx 144025
Value w17343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102930 = c[0]; Value x02_102931 = c[1]; Value x12_102932 = c[2]; Value stops2_102933 = c[3]; 
(void)({ const Value t242892 = self; ({ const Value t242893[] = {element(({ const Value t242894[] = {d_102930}; call(G.path3_4750, undefined, t242894, uint32_t(1)); }), 0.0), ({ const Value t242895 = get(self, NM(186), SITE(153498)); ({ const Value t242896[] = {x02_102931, Value(0.0), x12_102932, Value(0.0)}; invoke(t242895, NM(301), SITE(153499), t242896, uint32_t(4)); }); }), stops2_102933}; invoke(t242892, NM(3564), SITE(153500), t242893, uint32_t(3)); }); });
return undefined;
}
// tell 145837
Value w17458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_103367 = c[0]; 
Value T6_103368 = ({ const Value t243653 = self; Value t243652 = get(t243653, NM(2334), SITE(154045)); if (!truthy(t243652)) { t243652 = construct(global(NM(653), SITE(154047)), nullptr, uint32_t(0)); set(t243653, NM(2334), t243652, SITE(154046)); } t243652; }); Value seen4_103369 = construct(global(NM(306), SITE(154048)), nullptr, uint32_t(0));
for (Walk t243654(listed({TX(1129), TX(4836), TX(2057)})); t243654.next();) { Value map_103372 = t243654.now();
for (Walk t243655(element(sc_103367, map_103372)); t243655.next();) { const Value t243656 = listOf(t243655.now()); Value k_103373 = element(t243656, 0.0); Value q2_103374 = element(t243656, 1.0);
{
Value key7_103375 = add(map_103372, k_103373);
(void)({ const Value t243657 = seen4_103369; ({ const Value t243658[] = {key7_103375}; invoke(t243657, NM(307), SITE(154049), t243658, uint32_t(1)); }); });
Box* e_103376 = box(({ const Value t243659 = T6_103368; ({ const Value t243660[] = {key7_103375}; invoke(t243659, NM(75), SITE(154050), t243660, uint32_t(1)); }); }));
if ((!truthy(e_103376->v) || !equal(get(e_103376->v, NM(779), SITE(154051)), q2_103374))) {
{
(void)({ const Value t243661 = T6_103368; ({ const Value t243662[] = {key7_103375, (e_103376->v = made(SHAPE(2374), {q2_103374, map_103372, k_103373, construct(global(NM(653), SITE(154052)), nullptr, uint32_t(0))}))}; invoke(t243661, NM(76), SITE(154053), t243662, uint32_t(2)); }); });
(void)({ const Value t243663 = self; ({ const Value t243664[] = {TX(13941), get(self, NM(1974), SITE(154054)), map_103372, k_103373, made(SHAPE(2375), {get(q2_103374, NM(103), SITE(154055)), get(q2_103374, NM(85), SITE(154056)), get(q2_103374, NM(7), SITE(154057)), get(q2_103374, NM(8), SITE(154058)), get(q2_103374, NM(522), SITE(154059)), f17459(get(q2_103374, NM(104), SITE(154060))), f17459(get(q2_103374, NM(670), SITE(154061))), f17459(get(q2_103374, NM(2633), SITE(154062))), f17459(get(q2_103374, NM(475), SITE(154063))), ({ const Value t243665 = get(q2_103374, NM(819), SITE(154064)); truthy(t243665) ? t243665 : Value(0.0); }), ({ const Value t243666 = get(q2_103374, NM(424), SITE(154065)); truthy(t243666) ? t243666 : Value(0.0); }), ({ const Value t243667 = get(q2_103374, NM(1986), SITE(154066)); truthy(t243667) ? t243667 : Value(0.0); }), f17459(get(q2_103374, NM(1816), SITE(154067))), lengthOf(({ const Value t243668 = get(q2_103374, NM(637), SITE(154068)); ({ const Value t243669[] = {Value(function(w17460, "", 1, {self}, 2))}; invoke(t243668, NM(70), SITE(154069), t243669, uint32_t(1)); }); }), SITE(154070)), ({ const Value t243670 = get(q2_103374, NM(197), SITE(154071)); truthy(t243670) ? t243670 : Value(array()); }), ({ const Value t243671 = get(q2_103374, NM(1098), SITE(154072)); truthy(t243671) ? t243671 : Value(array()); }), ({ const Value t243672 = get(q2_103374, NM(2948), SITE(154073)); truthy(t243672) ? t243672 : Value(array()); }), ({ const Value t243674 = ({ const Value t243673 = get(q2_103374, NM(3515), SITE(154074)); truthy(t243673) ? t243673 : Value(array()); }); ({ const Value t243675[] = {Value(function(w17461, "", 1, {}, 2))}; invoke(t243674, NM(16), SITE(154075), t243675, uint32_t(1)); }); })})}; invoke(t243663, NM(1182), SITE(154076), t243664, uint32_t(5)); }); });
}
}
if (((((equal(map_103372, TX(1129)) && !truthy(get(e_103376->v, NM(137), SITE(154077)))) && !truthy(({ const Value t243676 = seen4_103369; ({ const Value t243677[] = {TX(13942)}; invoke(t243676, NM(84), SITE(154078), t243677, uint32_t(1)); }); }))) && ({ Value t243678 = get(q2_103374, NM(103), SITE(154079)); less(t243678, Value((num(get(get(self, NM(779), SITE(154080)), NM(103), SITE(154081))) - 250.0)), 1); })) && ({ Value t243679 = get(q2_103374, NM(103), SITE(154082)); less(t243679, add(get(get(self, NM(779), SITE(154083)), NM(103), SITE(154084)), Value(600.0)), 0); }))) {
{
(void)({ const bool t243680 = true; set(e_103376->v, NM(137), Value(t243680), SITE(154085)); t243680; });
(void)({ const Value t243681 = seen4_103369; ({ const Value t243682[] = {TX(13942)}; invoke(t243681, NM(307), SITE(154086), t243682, uint32_t(1)); }); });
(void)({ const Value t243683 = self; ({ const Value t243684[] = {TX(13942), get(self, NM(1974), SITE(154087)), k_103373, f818(sc_103367, q2_103374), ({ const Value t243685 = get(q2_103374, NM(2947), SITE(154088)); truthy(t243685) ? t243685 : Value(array()); })}; invoke(t243683, NM(1182), SITE(154089), t243684, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t243686 = get(q2_103374, NM(1064), SITE(154090)); !truthy(t243686) ? t243686 : Value(!truthy(get(e_103376->v, NM(1064), SITE(154091)))); }))) {
{
(void)({ const bool t243687 = true; set(e_103376->v, NM(1064), Value(t243687), SITE(154092)); t243687; });
(void)({ const Value t243688 = self; ({ const Value t243689[] = {TX(5328), get(self, NM(1974), SITE(154093)), k_103373, f17459(get(q2_103374, NM(1064), SITE(154094))), f17459(get(get(sc_103367, NM(1064), SITE(154095)), NM(1442), SITE(154096)))}; invoke(t243688, NM(1182), SITE(154097), t243689, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t243690 = get(q2_103374, NM(54), SITE(154098)); !truthy(t243690) ? t243690 : Value(!truthy(get(e_103376->v, NM(54), SITE(154099)))); }))) {
{
(void)({ const bool t243691 = true; set(e_103376->v, NM(54), Value(t243691), SITE(154100)); t243691; });
(void)({ const Value t243692 = self; ({ const Value t243693[] = {TX(27), get(self, NM(1974), SITE(154101)), k_103373, f17459(get(q2_103374, NM(54), SITE(154102))), f17459(get(sc_103367, NM(3475), SITE(154103)))}; invoke(t243692, NM(1182), SITE(154104), t243693, uint32_t(5)); }); });
}
}
(void)({ const Value t243694 = get(q2_103374, NM(637), SITE(154105)); ({ const Value t243695[] = {Value(function(w17462, "", 2, {Value(reinterpret_cast<uint64_t>(e_103376), 0), map_103372, k_103373, sc_103367, q2_103374, self}, 2))}; invoke(t243694, NM(21), SITE(154106), t243695, uint32_t(1)); }); });
}
}
}
for (Walk t243696(get(sc_103367, NM(696), SITE(154107))); t243696.next();) { const Value t243697 = listOf(t243696.now()); Value k_103382 = element(t243697, 0.0); Value q2_103383 = element(t243697, 1.0);
{
Value key7_103384 = add(TX(2689), k_103382); Value c2_103385 = get(q2_103383, NM(778), SITE(154108));
if (!truthy(c2_103385)) {
continue;
}
(void)({ const Value t243698 = seen4_103369; ({ const Value t243699[] = {key7_103384}; invoke(t243698, NM(307), SITE(154109), t243699, uint32_t(1)); }); });
if (!equal(({ Value t243701; t243701 = ({ const Value t243704 = ({ const Value t243702 = T6_103368; ({ const Value t243703[] = {key7_103384}; invoke(t243702, NM(75), SITE(154110), t243703, uint32_t(1)); }); }); if (t243704.none()) goto L243700; get(t243704, NM(186), SITE(154111)); }); L243700: t243701; }), c2_103385)) {
{
(void)({ const Value t243705 = T6_103368; ({ const Value t243706[] = {key7_103384, made(SHAPE(2376), {c2_103385, TX(2689), k_103382})}; invoke(t243705, NM(76), SITE(154112), t243706, uint32_t(2)); }); });
(void)({ const Value t243707 = self; ({ const Value t243708[] = {TX(13943), get(self, NM(1974), SITE(154113)), k_103382, made(SHAPE(2377), {get(q2_103383, NM(481), SITE(154114)), get(q2_103383, NM(522), SITE(154115)), get(q2_103383, NM(552), SITE(154116)), get(q2_103383, NM(212), SITE(154117)), get(c2_103385, NM(321), SITE(154118)), get(c2_103385, NM(322), SITE(154119)), get(c2_103385, NM(368), SITE(154120)), get(c2_103385, NM(369), SITE(154121)), get(get(c2_103385, NM(174), SITE(154122)), NM(80), SITE(154123)), get(c2_103385, NM(66), SITE(154124)), get(q2_103383, NM(1194), SITE(154125)), f17459(get(q2_103383, NM(688), SITE(154126))), f17459(get(q2_103383, NM(302), SITE(154127)))})}; invoke(t243707, NM(1182), SITE(154128), t243708, uint32_t(4)); }); });
}
}
}
}
for (Walk t243709(T6_103368); t243709.next();) { const Value t243710 = listOf(t243709.now()); Value key7_103386 = element(t243710, 0.0); Value e_103387 = element(t243710, 1.0);
if (!truthy(({ const Value t243711 = seen4_103369; ({ const Value t243712[] = {key7_103386}; invoke(t243711, NM(84), SITE(154129), t243712, uint32_t(1)); }); }))) {
{
(void)({ const Value t243713 = T6_103368; ({ const Value t243714[] = {key7_103386}; invoke(t243713, NM(115), SITE(154130), t243714, uint32_t(1)); }); });
(void)({ const Value t243715 = self; ({ const Value t243716[] = {TX(13944), get(self, NM(1974), SITE(154131)), get(e_103387, NM(16), SITE(154132)), get(e_103387, NM(152), SITE(154133))}; invoke(t243715, NM(1182), SITE(154134), t243716, uint32_t(4)); }); });
}
}
}
(void)({ const Value t243717 = get(self, NM(537), SITE(154135)); invoke(t243717, NM(172), SITE(154136), nullptr, uint32_t(0)); });
return undefined;
}
// skyJob 145887
Value w17464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103389 = c[0]; 
(void)({ const Value t243750 = made(SHAPE(2381), {get(q2_103389, NM(126), SITE(154184)), ({ const Value t243748 = get(self, NM(544), SITE(154185)); ({ const Value t243749[] = {q2_103389}; invoke(t243748, NM(3533), SITE(154186), t243749, uint32_t(1)); }); })}); set(self, NM(2148), t243750, SITE(154187)); t243750; });
return undefined;
}
// rooms 146845
Value w17580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_103919 = get(get(self, NM(1510), SITE(155327)), NM(1313), SITE(155328)); Value w_103920 = get(self, NM(4), SITE(155329)); Value v_103921 = get(self, NM(1199), SITE(155330));
Box* n3_103922 = box(Value(0.0));

for (Walk t245041(get(self, NM(100), SITE(155331))); t245041.next();) { Value q2_103931 = t245041.now();
{
Value S44_103932 = ({ const Value t245042[] = {w_103920, q2_103931}; call(G.lockState_3621, undefined, t245042, uint32_t(2)); }); double jr_103933 = ((30.0 - num(({ const Value t245043[] = {({ const Value t245044 = w_103920; ({ const Value t245045[] = {get(q2_103931, NM(60), SITE(155332))}; invoke(t245044, NM(661), SITE(155333), t245045, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t245043, uint32_t(1)); }))) + 1.14); double jl_103934 = (-8.13);
{ Value i_103935 = get(q2_103931, NM(1719), SITE(155334));
for (; truthy(({ const double t245047 = num(i_103935); i_103935 = Value((t245047 - 1.0)); t245047; })); ) {
{
Value a2_103936 = add(({ Value t245048 = get(q2_103931, NM(1718), SITE(155335)); element(t245048, i_103935); }), Value(0.62)); double b_103937 = (num(({ Value t245049 = get(q2_103931, NM(1718), SITE(155336)); element(t245049, add(i_103935, Value(1.0))); })) - 0.62);
if (((b_103937 < (num(s2_103919) - 8.0)) || less(a2_103936, add(s2_103919, Value(700.0)), 1))) {
continue;
}
Value p_103938 = ({ Value t245050 = get(S44_103932, NM(124), SITE(155337)); element(t245050, i_103935); }); Value T6_103939 = (truthy(get(q2_103931, NM(271), SITE(155338))) ? ({ const Value t245051[] = {p_103938}; call(G.tone_3782, undefined, t245051, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_103940 = ((std::fabs(num(({ Value t245052 = get(S44_103932, NM(473), SITE(155341)); element(t245052, i_103935); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1510), SITE(155339)), NM(1294), SITE(155340))) * 7.0)))) : 0.0); double k_103941 = ((0.05 + (0.2 * (1.0 - num(p_103938)))) + (0.08 * beat3_103940)); Value P15_103942 = Value(function(w17582, "P15", 1, {Value(jl_103934), Value(jr_103933), self}, 2));
{ double x_103945 = Jmax(num(a2_103936), (num(s2_103919) - 10.0)); Value was_103946 = ({ const Value t245054[] = {Value(x_103945)}; call(P15_103942, undefined, t245054, uint32_t(1)); });
for (; (x_103945 < (b_103937 - 0.01)); ) {
{
(void)(x_103945 = Jmin(b_103937, (x_103945 + 12.0)));
Value to2_103947 = ({ const Value t245055[] = {Value(x_103945)}; call(P15_103942, undefined, t245055, uint32_t(1)); });
{ double e_103948 = 0.0;
for (; (e_103948 < 3.0); (e_103948 = (e_103948 + 1.0))) {
(void)({ Value t245059 = ({ Value t245057 = was_103946; element(t245057, e_103948); }); Value t245060 = element(to2_103947, e_103948); Value t245061 = element(to2_103947, (e_103948 + 1.0)); Value t245062 = ({ Value t245058 = was_103946; element(t245058, (e_103948 + 1.0)); }); f17581(t245059, t245060, t245061, t245062, T6_103939, ((e_103948 == 1.0) ? (k_103941 * 1.2) : k_103941), n3_103922, v_103921); });
} }
(void)(was_103946 = to2_103947);
}
} }
Value W9_103943 = ({ const Value t245063[] = {T6_103939, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc14_4829, undefined, t245063, uint32_t(3)); });
{ double x_103949 = (std::floor((b_103937 / 6.0)) * 6.0);
for (; less(Value(x_103949), a2_103936, 1); (void)(x_103949 = (x_103949 - 6.0))) {
if (((({ double t245065 = (x_103949 - 1.9); less(Value(t245065), add(a2_103936, Value(0.4)), 1); }) && ((x_103949 + 1.9) < (b_103937 - 0.4))) && ({ double t245066 = x_103949; (t245066 > (num(s2_103919) - 8.0)); }))) {
(void)({ Value t245075 = ({ const Value t245067 = self; ({ const Value t245068[] = {Value((x_103949 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t245067, NM(81), SITE(155342), t245068, uint32_t(3)); }); }); Value t245076 = ({ const Value t245069 = self; ({ const Value t245070[] = {Value((x_103949 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t245069, NM(81), SITE(155343), t245070, uint32_t(3)); }); }); Value t245077 = ({ const Value t245071 = self; ({ const Value t245072[] = {Value((x_103949 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t245071, NM(81), SITE(155344), t245072, uint32_t(3)); }); }); f17581(t245075, t245076, t245077, ({ const Value t245073 = self; ({ const Value t245074[] = {Value((x_103949 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t245073, NM(81), SITE(155345), t245074, uint32_t(3)); }); }), W9_103943, 0.96, n3_103922, v_103921); });
}
} }
}
} }
}
}
return n3_103922->v;
}
// function 149021
Value w17705(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4964;
}
// hold 152062
Value w17992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_106477 = c[0]; Value what_106478 = c[1]; 
if (((((equal(what_106478, TX(1144)) || equal(what_106478, TX(636))) || equal(what_106478, TX(1738))) || equal(what_106478, TX(1217))) || equal(what_106478, TX(588)))) {
return undefined;
}
if (equal(get(self, NM(84), SITE(160988)), TX(1144))) {
{
(void)({ const double t251699 = ((num(element(n3_106477, 11.0)) * 0.2) + 0.02); put(n3_106477, Value(11.0), Value(t251699)); t251699; });
(void)({ const double t251700 = (-0.655); put(n3_106477, Value(12.0), Value(t251700)); t251700; });
if (equal(what_106478, TX(638))) {
(void)({ const double t251701 = ((-3.0) * G.D6_5033); put(n3_106477, Value(1.0), Value(t251701)); t251701; });
}
}
} else {
if ((equal(get(self, NM(84), SITE(160989)), TX(2775)) || equal(get(self, NM(84), SITE(160990)), TX(267)))) {
{
if ((!equal(what_106478, TX(1417)) && !equal(what_106478, TX(1241)))) {
{
(void)({ const double t251702 = ((num(element(n3_106477, 9.0)) * 0.25) + 0.02); put(n3_106477, Value(9.0), Value(t251702)); t251702; });
(void)({ const double t251703 = (-0.6); put(n3_106477, Value(10.0), Value(t251703)); t251703; });
}
}
}
} else {
if (equal(get(self, NM(84), SITE(160991)), TX(2786))) {
{
(void)({ const Value t251704[] = {n3_106477, Value(0.0), TX(1379)}; call(G.hand_5073, undefined, t251704, uint32_t(3)); });
(void)({ const Value t251705[] = {n3_106477, Value(1.0), TX(1379)}; call(G.hand_5073, undefined, t251705, uint32_t(3)); });
}
}
}
}
return undefined;
}
// step 152919
Value w18055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106782 = c[0]; Value dt_106783 = c[1]; Value t252697 = c[2]; if (t252697.undef()) t252697 = ({ const Value t252698 = get(t_106782, NM(1912), SITE(161747)); truthy(t252698) ? t252698 : Value(0.0); }); Value nose2_106784 = t252697; 
(void)({ const Value t252699 = t_106782; set(self, NM(219), t252699, SITE(161748)); t252699; });
if (!truthy(get(self, NM(3464), SITE(161749)))) {
return undefined;
}
(void)(dt_106783 = Value(Jmin(num(dt_106783), 0.05)));
if (!less(dt_106783, Value(0.0), 1)) {
return undefined;
}
Value g_106785 = get(self, NM(3464), SITE(161750)); Value ps_106786 = get(self, NM(2040), SITE(161751)); double v_106787 = (num(({ const Value t252700 = get(t_106782, NM(1992), SITE(161752)); truthy(t252700) ? t252700 : Value(0.0); })) / 3.6);
if (truthy(get(g_106785, NM(244), SITE(161753)))) {
(void)({ const Value t252701 = self; const Value t252703 = get(t252701, NM(381), SITE(161754)); const Value t252704 = add(t252703, Value(({ double t252707 = ({ Value t252706 = ({ const Value t252705[] = {Value(((v_106787 - 14.0) / 12.0))}; call(G.ease10_5039, undefined, t252705, uint32_t(1)); }); (num(t252706) - num(get(self, NM(381), SITE(161755)))); }); (t252707 * Jmin(1.0, (num(dt_106783) * 3.0))); }))); set(t252701, NM(381), t252704, SITE(161756)); t252704; });
}
double w_106788 = (num(({ const Value t252708 = get(t_106782, NM(2788), SITE(161757)); truthy(t252708) ? t252708 : Value(0.0); })) / 3.6); Value ph_106789 = ({ const Value t252709 = get(t_106782, NM(1913), SITE(161758)); truthy(t252709) ? t252709 : Value(0.0); });
(void)({ const double t252710 = v_106787; set(self, NM(296), Value(t252710), SITE(161759)); t252710; });
if ((!equal(get(self, NM(3761), SITE(161760)), null) && (less(nose2_106784, Value((num(get(self, NM(3761), SITE(161761))) - 4.0)), 0) || (less(ph_106789, get(self, NM(3762), SITE(161762)), 0) && less(ph_106789, Value(2.0), 0))))) {
{
(void)({ const Value t252711 = nose2_106784; set(self, NM(166), t252711, SITE(161763)); t252711; });
(void)({ const Value t252712 = self; invoke(t252712, NM(1764), SITE(161764), nullptr, uint32_t(0)); });
}
}
bool hurt_106790 = (((less(get(t_106782, NM(2001), SITE(161765)), Value(0.0), 2) || less(get(t_106782, NM(2008), SITE(161766)), Value(0.0), 2)) || less(get(t_106782, NM(2260), SITE(161767)), Value(0.0), 1)) || less(get(t_106782, NM(2596), SITE(161768)), Value(0.0), 2));
if (truthy(({ const Value t252715 = ({ const Value t252714 = ({ const Value t252713 = get(self, NM(3811), SITE(161769)); !truthy(t252713) ? t252713 : Value(!hurt_106790); }); !truthy(t252714) ? t252714 : Value((v_106787 < 1.0)); }); !truthy(t252715) ? t252715 : Value(!truthy(get(self, NM(2210), SITE(161770)))); }))) {
{
(void)({ const Value t252716 = nose2_106784; set(self, NM(166), t252716, SITE(161771)); t252716; });
(void)({ const Value t252717 = self; invoke(t252717, NM(1764), SITE(161772), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t252718 = hurt_106790; set(self, NM(3811), Value(t252718), SITE(161773)); t252718; });
if (truthy(({ const Value t252720 = ({ const Value t252719 = get(self, NM(2260), SITE(161774)); !truthy(t252719) ? t252719 : Value(!less(get(t_106782, NM(2260), SITE(161775)), Value(0.0), 1)); }); !truthy(t252720) ? t252720 : Value(less(get(get(self, NM(2260), SITE(161776)), NM(174), SITE(161777)), Value(0.4), 1)); }))) {
{
(void)({ const Value t252721 = null; set(self, NM(2260), t252721, SITE(161778)); t252721; });
(void)({ const Value t252722 = get(self, NM(1204), SITE(161779)); ({ const Value t252723[] = {Value(0.0)}; invoke(t252722, NM(204), SITE(161780), t252723, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t252725 = ({ const Value t252724 = get(self, NM(488), SITE(161781)); !truthy(t252724) ? t252724 : Value(less(get(t_106782, NM(2008), SITE(161782)), Value(0.0), 1)); }); !truthy(t252725) ? t252725 : Value(less(get(get(self, NM(488), SITE(161783)), NM(174), SITE(161784)), Value(0.4), 1)); }))) {
{
(void)({ const Value t252726 = null; set(self, NM(488), t252726, SITE(161785)); t252726; });
(void)({ const Value t252727 = get(self, NM(1204), SITE(161786)); ({ const Value t252728[] = {Value(0.0)}; invoke(t252727, NM(204), SITE(161787), t252728, uint32_t(1)); }); });
}
}
(void)({ const Value t252729 = nose2_106784; set(self, NM(3761), t252729, SITE(161788)); t252729; });
(void)({ const Value t252730 = ph_106789; set(self, NM(3762), t252730, SITE(161789)); t252730; });
(void)({ const Value t252731 = nose2_106784; set(self, NM(166), t252731, SITE(161790)); t252731; });
(void)({ const Value t252732 = self; const Value t252734 = get(t252732, NM(507), SITE(161791)); const Value t252735 = add(t252734, dt_106783); set(t252732, NM(507), t252735, SITE(161792)); t252735; });
Value R6_106791 = ({ const Value t252736 = get(self, NM(3790), SITE(161793)); truthy(t252736) ? t252736 : Value(0.0); });
(void)({ const Value t252737 = ps_106786; const Value t252739 = get(t252737, NM(374), SITE(161794)); const Value t252740 = add(t252739, Value(({ double t252742 = ({ Value t252741 = (equal(get(self, NM(2009), SITE(161795)), Value(1.0)) ? Value(v_106787) : add(Value(w_106788), R6_106791)); (num(t252741) * num(dt_106783)); }); (t252742 / num(get(g_106785, NM(61), SITE(161796)))); }))); set(t252737, NM(374), t252740, SITE(161797)); t252740; });
(void)({ const Value t252743 = ps_106786; const Value t252745 = get(t252743, NM(710), SITE(161798)); const Value t252746 = add(t252745, Value(({ double t252748 = ({ Value t252747 = (truthy(get(self, NM(2009), SITE(161799))) ? add(Value(w_106788), R6_106791) : Value(v_106787)); (num(t252747) * num(dt_106783)); }); (t252748 / num(get(g_106785, NM(3468), SITE(161800)))); }))); set(t252743, NM(710), t252746, SITE(161801)); t252746; });
if ((equal(get(self, NM(83), SITE(161802)), TX(529)) && !truthy(get(self, NM(2210), SITE(161803))))) {
(void)({ const Value t252749 = ps_106786; const Value t252751 = get(t252749, NM(411), SITE(161804)); const Value t252752 = add(t252751, Value(({ double t252755 = (({ double t252754 = (num(({ const Value t252753 = get(t_106782, NM(0), SITE(161805)); truthy(t252753) ? t252753 : Value(0.0); })) * 0.45); (t252754 * G.TAU63_5032); }) / 60.0); (t252755 * num(dt_106783)); }))); set(t252749, NM(411), t252752, SITE(161806)); t252752; });
}
if (!truthy(get(self, NM(677), SITE(161807)))) {
{
Value c2_106792 = get(self, NM(1464), SITE(161808));
(void)({ const double t252756 = 1.0; set(c2_106792, NM(1461), Value(t252756), SITE(161809)); t252756; });
(void)({ const Value t252757 = nose2_106784; set(c2_106792, NM(3758), t252757, SITE(161810)); t252757; });
(void)({ const double t252758 = 0.36; set(c2_106792, NM(81), Value(t252758), SITE(161811)); t252758; });
(void)({ const double t252759 = 0.0; set(c2_106792, NM(226), Value(t252759), SITE(161812)); t252759; });
return undefined;
}
}
(void)({ const double t252761 = ({ double t252760 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(507), SITE(161813))) * 0.31)))); (t252760 + (0.2 * std::sin((num(get(self, NM(507), SITE(161814))) * 0.83)))); }); set(self, NM(505), Value(t252761), SITE(161815)); t252761; });
if (truthy(get(self, NM(2210), SITE(161816)))) {
(void)({ const Value t252762 = self; ({ const Value t252763[] = {dt_106783, t_106782}; invoke(t252762, NM(3812), SITE(161817), t252763, uint32_t(2)); }); });
} else {
(void)({ const double t252764 = 0.0; set(self, NM(482), Value(t252764), SITE(161818)); t252764; });
}
if (less(get(self, NM(677), SITE(161819)), Value(1.0), 1)) {
(void)({ const Value t252765 = get(self, NM(2540), SITE(161820)); ({ const Value t252766[] = {t_106782, dt_106783, add(Value(std::fabs(v_106787)), ({ const Value t252767 = get(self, NM(3813), SITE(161821)); truthy(t252767) ? t252767 : Value(0.0); }))}; invoke(t252765, NM(655), SITE(161822), t252766, uint32_t(3)); }); });
}
(void)({ const Value t252768 = self; ({ const Value t252769[] = {t_106782, dt_106783, Value(v_106787), Value(w_106788)}; invoke(t252768, NM(6), SITE(161823), t252769, uint32_t(4)); }); });
(void)({ const Value t252770 = self; ({ const Value t252771[] = {t_106782, dt_106783, Value(v_106787), Value(w_106788)}; invoke(t252770, NM(1845), SITE(161824), t252771, uint32_t(4)); }); });
(void)({ const Value t252772 = self; ({ const Value t252773[] = {t_106782, dt_106783, Value(v_106787), Value(w_106788)}; invoke(t252772, NM(3814), SITE(161825), t252773, uint32_t(4)); }); });
(void)({ const Value t252774 = self; ({ const Value t252775[] = {t_106782, dt_106783, Value(v_106787)}; invoke(t252774, NM(3235), SITE(161826), t252775, uint32_t(3)); }); });
(void)({ const Value t252776 = self; ({ const Value t252777[] = {t_106782, dt_106783, Value(v_106787)}; invoke(t252776, NM(705), SITE(161827), t252777, uint32_t(3)); }); });
(void)({ const Value t252778 = self; ({ const Value t252779[] = {dt_106783}; invoke(t252778, NM(2744), SITE(161828), t252779, uint32_t(1)); }); });
(void)({ const Value t252780 = self; ({ const Value t252781[] = {t_106782, dt_106783, Value(v_106787)}; invoke(t252780, NM(1115), SITE(161829), t252781, uint32_t(3)); }); });
(void)({ const Value t252782 = self; const Value t252784 = get(t252782, NM(3771), SITE(161830)); const Value t252785 = add(t252784, Value(({ double t252787 = ({ Value t252786 = get(self, NM(3770), SITE(161831)); (num(t252786) - num(get(self, NM(3771), SITE(161832)))); }); (t252787 * Jmin(1.0, (num(dt_106783) * 5.0))); }))); set(t252782, NM(3771), t252785, SITE(161833)); t252785; });
if (truthy(({ const Value t252788 = get(self, NM(1538), SITE(161834)); !truthy(t252788) ? t252788 : Value(less(get(self, NM(3771), SITE(161835)), Value(0.985), 1)); }))) {
{
Value was_106793 = get(self, NM(1160), SITE(161836));
(void)({ const Value t252789 = self; const Value t252791 = get(t252789, NM(1160), SITE(161837)); const Value t252792 = add(t252791, dt_106783); set(t252789, NM(1160), t252792, SITE(161838)); t252792; });
if ((less(was_106793, Value(0.5), 0) && less(get(self, NM(1160), SITE(161839)), Value(0.5), 3))) {
{
{ double n3_106794 = 0.0;
for (; (n3_106794 < 7.0); (n3_106794 = (n3_106794 + 1.0))) {
(void)({ const Value t252794 = self; ({ const Value t252795[] = {Value(5.0), Value(({ Value t252797 = ({ Value t252796 = get(self, NM(321), SITE(161840)); add(t252796, get(get(self, NM(1082), SITE(161841)), NM(1990), SITE(161842))); }); (num(t252797) - (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t252794, NM(1033), SITE(161843), t252795, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t252798 = self; const Value t252800 = get(t252798, NM(164), SITE(161844)); const Value t252801 = add(t252800, Value(({ double t252803 = ({ Value t252802 = get(self, NM(3769), SITE(161845)); (num(t252802) - num(get(self, NM(164), SITE(161846)))); }); (t252803 * Jmin(1.0, (num(dt_106783) * 4.0))); }))); set(t252798, NM(164), t252801, SITE(161847)); t252801; });
(void)({ const double t252804 = 0.0; set(self, NM(1804), Value(t252804), SITE(161848)); t252804; });
{ Value i_106795 = lengthOf(get(self, NM(200), SITE(161849)), SITE(161850));
for (; truthy(({ const double t252806 = num(i_106795); i_106795 = Value((t252806 - 1.0)); t252806; })); ) {
{
Value a2_106796 = ({ Value t252807 = get(self, NM(200), SITE(161851)); element(t252807, i_106795); }); Value u_106797 = get(a2_106796, NM(174), SITE(161852));
(void)({ const Value t252808 = a2_106796; const Value t252810 = get(t252808, NM(1245), SITE(161853)); const Value t252811 = add(t252810, dt_106783); set(t252808, NM(1245), t252811, SITE(161854)); t252811; });
(void)({ const Value t252812 = a2_106796; ({ const Value t252813[] = {dt_106783}; invoke(t252812, NM(655), SITE(161855), t252813, uint32_t(1)); }); });
Value n3_106798 = ({ const Value t252814 = get(a2_106796, NM(124), SITE(161856)); !truthy(t252814) ? t252814 : get(get(a2_106796, NM(124), SITE(161857)), NM(126), SITE(161858)); });
if (equal(n3_106798, TX(1217))) {
(void)({ const Value t252815 = self; ({ const Value t252816[] = {a2_106796, dt_106783}; invoke(t252815, NM(3815), SITE(161859), t252816, uint32_t(2)); }); });
}
if (((equal(n3_106798, TX(1216)) && less(u_106797, Value(0.5), 2)) && less(get(a2_106796, NM(174), SITE(161860)), Value(0.5), 1))) {
{
(void)({ const Value t252817 = ps_106786; const Value t252819 = get(t252817, NM(3785), SITE(161861)); const Value t252820 = add(t252819, Value(0.22)); set(t252817, NM(3785), t252820, SITE(161862)); t252820; });
(void)({ const Value t252821 = ps_106786; const Value t252823 = get(t252821, NM(3784), SITE(161863)); const double t252824 = (num(t252823) - 0.15); set(t252821, NM(3784), Value(t252824), SITE(161864)); t252824; });
(void)({ const Value t252825 = self; ({ const Value t252826[] = {a2_106796}; invoke(t252825, NM(2503), SITE(161865), t252826, uint32_t(1)); }); });
}
}
if (truthy(get(a2_106796, NM(862), SITE(161866)))) {
(void)({ const Value t252827 = get(self, NM(200), SITE(161867)); ({ const Value t252828[] = {i_106795, Value(1.0)}; invoke(t252827, NM(540), SITE(161868), t252828, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_106789, Value(4.0), 3) || (((less(ph_106789, Value(2.0), 3) || !truthy(get(self, NM(101), SITE(161869)))) && (v_106787 < 0.3)) && (((less(get(t_106782, NM(2001), SITE(161870)), Value(0.0), 2) || less(get(t_106782, NM(2008), SITE(161871)), Value(0.0), 2)) || less(get(t_106782, NM(2596), SITE(161872)), Value(0.0), 2)) || ((less(get(t_106782, NM(2260), SITE(161873)), Value(0.0), 1) && !truthy(get(self, NM(101), SITE(161874)))) && !less(({ const Value t252830 = ({ const Value t252829 = get(t_106782, NM(820), SITE(161875)); !t252829.none() ? t252829 : get(t_106782, NM(2876), SITE(161876)); }); !t252830.none() ? t252830 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2210), SITE(161877)))) && !truthy(get(self, NM(2251), SITE(161878)))) && !truthy(get(self, NM(1576), SITE(161879)))) && less(({ const Value t252831 = self; const Value t252833 = get(t252831, NM(3768), SITE(161880)); const Value t252834 = add(t252833, dt_106783); set(t252831, NM(3768), t252834, SITE(161881)); t252834; }), Value(0.7), 1))) {
{
(void)({ const bool t252835 = true; set(self, NM(2251), Value(t252835), SITE(161882)); t252835; });
(void)({ const Value t252836 = self; ({ const Value t252837[] = {t_106782}; invoke(t252836, NM(698), SITE(161883), t252837, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t252842 = get(self, NM(404), SITE(161884)); !truthy(t252842) ? t252842 : Value(less(({ const Value t252838 = get(self, NM(404), SITE(161885)); const Value t252840 = get(t252838, NM(174), SITE(161886)); const Value t252841 = add(t252840, dt_106783); set(t252838, NM(174), t252841, SITE(161887)); t252841; }), Value(4.2), 1)); }))) {
(void)({ const Value t252843 = null; set(self, NM(404), t252843, SITE(161888)); t252843; });
}
if (truthy(({ const Value t252852 = ({ const Value t252849 = ({ const Value t252848 = ({ const Value t252847 = ({ const Value t252846 = ({ const Value t252845 = ({ const Value t252844 = get(self, NM(1785), SITE(161889)); !truthy(t252844) ? t252844 : Value(!truthy(get(self, NM(2210), SITE(161890)))); }); !truthy(t252845) ? t252845 : Value(!truthy(get(self, NM(101), SITE(161891)))); }); !truthy(t252846) ? t252846 : Value(less(get(t_106782, NM(2260), SITE(161892)), Value(0.0), 1)); }); !truthy(t252847) ? t252847 : Value(less(get(t_106782, NM(2001), SITE(161893)), Value(0.0), 1)); }); !truthy(t252848) ? t252848 : Value(less(get(t_106782, NM(2008), SITE(161894)), Value(0.0), 1)); }); !truthy(t252849) ? t252849 : Value(less(get(t_106782, NM(2596), SITE(161895)), Value(0.0), 1)); }); !truthy(t252852) ? t252852 : Value(less(({ const Value t252851 = ({ const Value t252850 = get(t_106782, NM(820), SITE(161896)); !t252850.none() ? t252850 : get(t_106782, NM(2876), SITE(161897)); }); !t252851.none() ? t252851 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t252853 = 0.0; set(get(self, NM(200), SITE(161898)), NM(82), Value(t252853), SITE(161899)); t252853; });
(void)({ const Value t252854 = null; set(self, NM(1785), t252854, SITE(161900)); t252854; });
(void)({ const bool t252855 = true; set(ps_106786, NM(362), Value(t252855), SITE(161901)); t252855; });
(void)({ const double t252857 = ({ const double t252856 = 0.0; set(self, NM(3771), Value(t252856), SITE(161902)); t252856; }); set(self, NM(3770), Value(t252857), SITE(161903)); t252857; });
(void)({ const bool t252858 = false; set(self, NM(2251), Value(t252858), SITE(161904)); t252858; });
(void)({ const double t252859 = 0.0; set(self, NM(3768), Value(t252859), SITE(161905)); t252859; });
}
}
if (truthy(({ const Value t252865 = ({ const Value t252861 = ({ const bool t252860 = less(get(self, NM(677), SITE(161906)), Value(1.0), 1); !t252860 ? Value(t252860) : get(self, NM(1785), SITE(161907)); }); !truthy(t252861) ? t252861 : Value(!truthy(get(self, NM(1092), SITE(161908)))); }); !truthy(t252865) ? t252865 : ({ const Value t252864 = get(self, NM(2270), SITE(161909)); truthy(t252864) ? t252864 : ({ const Value t252862 = self; ({ const Value t252863[] = {t_106782}; invoke(t252862, NM(1877), SITE(161910), t252863, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t252866 = self; ({ const Value t252867[] = {dt_106783}; invoke(t252866, NM(3816), SITE(161911), t252867, uint32_t(1)); }); });
}
(void)({ const Value t252868 = self; ({ const Value t252869[] = {t_106782, dt_106783}; invoke(t252868, NM(934), SITE(161912), t252869, uint32_t(2)); }); });
return undefined;
}
// tyres 153063
Value w18061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106844 = c[0]; Value dt_106845 = c[1]; Value v_106846 = c[2]; Value w_106847 = c[3]; 
Value g_106848 = get(self, NM(3464), SITE(162025)); Value x_106849 = get(self, NM(321), SITE(162026)); double spin_106850 = Jmax(0.0, (num(w_106847) - num(v_106846))); bool slick_106851 = less(get(t_106844, NM(3821), SITE(162027)), Value(100.0), 0); Value warm16_106852 = ({ const Value t252975[] = {Value(((num(({ const Value t252976 = get(t_106844, NM(2635), SITE(162028)); !t252976.none() ? t252976 : Value(60.0); })) - (slick_106851 ? 28.0 : 45.0)) / (slick_106851 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp21_5037, undefined, t252975, uint32_t(3)); }); Value ax2_106853 = (equal(get(self, NM(2009), SITE(162031)), Value(1.0)) ? get(g_106848, NM(149), SITE(162029)) : get(g_106848, NM(148), SITE(162030))); Value lock2_106854 = ({ const Value t252977 = get(t_106844, NM(1193), SITE(162032)); truthy(t252977) ? t252977 : Value(0.0); }); bool moving_106855 = (less(v_106846, Value(1.2), 1) && !truthy(get(self, NM(2210), SITE(162033)))); Value u_106856 = get(self, NM(855), SITE(162034));
(void)({ const double t252978 = ((less(lock2_106854, Value(0.3), 1) && moving_106855) ? 2.0 : (((spin_106850 > 1.2) && !equal(get(self, NM(2009), SITE(162035)), Value(1.0))) ? 1.0 : 0.0)); put(u_106856, Value(0.0), Value(t252978)); t252978; });
(void)({ const double t252979 = ((less(lock2_106854, Value(0.3), 1) && moving_106855) ? 2.0 : (((spin_106850 > 1.2) && less(get(self, NM(2009), SITE(162036)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_106856, Value(1.0), Value(t252979)); t252979; });
if (((spin_106850 > 1.2) && !truthy(get(self, NM(2210), SITE(162037))))) {
{
double p_106857 = (num(({ const Value t252980[] = {Value((spin_106850 / 14.0))}; call(G.clamp21_5037, undefined, t252980, uint32_t(1)); })) * num(warm16_106852));
{ Value n3_106858 = ({ const Value t252982 = self; ({ const Value t252983[] = {Value(1.0), Value((8.0 + (44.0 * p_106857))), dt_106845}; invoke(t252982, NM(643), SITE(162038), t252983, uint32_t(3)); }); });
for (; truthy(({ const double t252984 = num(n3_106858); n3_106858 = Value((t252984 - 1.0)); t252984; })); ) {
{
Value f3_106859 = ((equal(get(self, NM(2009), SITE(162040)), Value(2.0)) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_106848, NM(149), SITE(162039)) : ax2_106853);
(void)({ const Value t252985 = self; ({ const Value t252986[] = {Value(0.0), Value(({ double t252987 = (num(add(x_106849, f3_106859)) - 0.15); (t252987 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_106846) - (spin_106850 * num(({ const Value t252988[] = {Value(0.05), Value(0.16)}; call(G.between4_4578, undefined, t252988, uint32_t(2)); }))))), ({ const Value t252989[] = {Value(0.1), Value(0.5)}; call(G.between4_4578, undefined, t252989, uint32_t(2)); }), ({ const Value t252990[] = {Value(1.0), Value((1.5 + (2.6 * p_106857)))}; call(G.between4_4578, undefined, t252990, uint32_t(2)); }), Value((0.55 + (0.75 * p_106857)))}; invoke(t252985, NM(1033), SITE(162041), t252986, uint32_t(7)); }); });
}
} }
if (((less(v_106846, Value(1.0), 0) && !truthy(get(self, NM(86), SITE(162042)))) && less(get(t_106844, NM(2635), SITE(162043)), Value((slick_106851 ? 40.0 : 60.0)), 0))) {
{ Value n3_106860 = ({ const Value t252992 = self; ({ const Value t252993[] = {Value(2.0), Value(10.0), dt_106845}; invoke(t252992, NM(643), SITE(162044), t252993, uint32_t(3)); }); });
for (; truthy(({ const double t252994 = num(n3_106860); n3_106860 = Value((t252994 - 1.0)); t252994; })); ) {
(void)({ const Value t252995 = self; ({ const Value t252996[] = {Value(7.0), Value((num(add(x_106849, ax2_106853)) - 0.3)), Value(0.05), Value(((-spin_106850) * 0.2)), ({ const Value t252997[] = {Value(0.5), Value(1.6)}; call(G.between4_4578, undefined, t252997, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t252995, NM(1033), SITE(162045), t252996, uint32_t(7)); }); });
} }
}
(void)({ const Value t253001 = ({ const Value t252998 = self; ({ const Value t252999[] = {get(self, NM(3782), SITE(162046)), add(x_106849, ax2_106853), ({ const Value t253000[] = {Value((0.25 + (p_106857 * 0.8)))}; call(G.clamp21_5037, undefined, t253000, uint32_t(1)); }), Value(0.0)}; invoke(t252998, NM(1002), SITE(162047), t252999, uint32_t(4)); }); }); set(self, NM(3782), t253001, SITE(162048)); t253001; });
}
} else {
if ((!moving_106855 || less(lock2_106854, Value(0.3), 0))) {
(void)({ const double t253002 = (-1.0); set(self, NM(3782), Value(t253002), SITE(162049)); t253002; });
}
}
if ((less(lock2_106854, Value(0.3), 1) && moving_106855)) {
{
double p_106861 = ({ Value t253005 = ({ const Value t253003[] = {Value((num(v_106846) / 30.0))}; call(G.clamp21_5037, undefined, t253003, uint32_t(1)); }); (num(t253005) * num(({ const Value t253004[] = {lock2_106854}; call(G.clamp21_5037, undefined, t253004, uint32_t(1)); }))); });
{ Value n3_106862 = ({ const Value t253007 = self; ({ const Value t253008[] = {Value(3.0), Value((14.0 + (46.0 * p_106861))), dt_106845}; invoke(t253007, NM(643), SITE(162050), t253008, uint32_t(3)); }); });
for (; truthy(({ const double t253009 = num(n3_106862); n3_106862 = Value((t253009 - 1.0)); t253009; })); ) {
(void)({ const Value t253010 = self; ({ const Value t253011[] = {Value(0.0), Value((num(add(x_106849, (less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_106848, NM(149), SITE(162051)) : get(g_106848, NM(148), SITE(162052))))) - 0.1)), Value(0.05), Value((num(v_106846) * num(({ const Value t253012[] = {Value(0.25), Value(0.6)}; call(G.between4_4578, undefined, t253012, uint32_t(2)); })))), ({ const Value t253013[] = {Value(0.1), Value(0.5)}; call(G.between4_4578, undefined, t253013, uint32_t(2)); }), ({ const Value t253014[] = {Value(0.9), Value(2.3)}; call(G.between4_4578, undefined, t253014, uint32_t(2)); }), Value((0.5 + (0.55 * p_106861)))}; invoke(t253010, NM(1033), SITE(162053), t253011, uint32_t(7)); }); });
} }
(void)({ const Value t253018 = ({ const Value t253015 = self; ({ const Value t253016[] = {get(self, NM(3781), SITE(162054)), add(x_106849, get(g_106848, NM(149), SITE(162055))), ({ const Value t253017[] = {Value((0.3 + (0.6 * p_106861)))}; call(G.clamp21_5037, undefined, t253017, uint32_t(1)); }), Value(0.0)}; invoke(t253015, NM(1002), SITE(162056), t253016, uint32_t(4)); }); }); set(self, NM(3781), t253018, SITE(162057)); t253018; });
(void)({ const Value t253022 = ({ const Value t253019 = self; ({ const Value t253020[] = {get(self, NM(3782), SITE(162058)), add(x_106849, get(g_106848, NM(148), SITE(162059))), ({ const Value t253021[] = {Value((0.2 + (0.5 * p_106861)))}; call(G.clamp21_5037, undefined, t253021, uint32_t(1)); }), Value(0.0)}; invoke(t253019, NM(1002), SITE(162060), t253020, uint32_t(4)); }); }); set(self, NM(3782), t253022, SITE(162061)); t253022; });
}
} else {
(void)({ const double t253023 = (-1.0); set(self, NM(3781), Value(t253023), SITE(162062)); t253023; });
}
if (truthy(({ const Value t253025 = ({ const Value t253024 = get(self, NM(86), SITE(162063)); !truthy(t253024) ? t253024 : Value(less(v_106846, Value(4.0), 1)); }); !truthy(t253025) ? t253025 : Value(!truthy(get(self, NM(2210), SITE(162064)))); }))) {
{
Value q2_106863 = ({ const Value t253026[] = {Value(((num(v_106846) - 12.0) / 34.0))}; call(G.clamp21_5037, undefined, t253026, uint32_t(1)); });
{ Value n3_106864 = ({ const Value t253028 = self; ({ const Value t253029[] = {Value(4.0), Value(({ double t253031 = (10.0 + (26.0 * num(({ const Value t253030[] = {Value((num(v_106846) / 45.0))}; call(G.clamp21_5037, undefined, t253030, uint32_t(1)); })))); (t253031 + (46.0 * num(q2_106863))); })), dt_106845}; invoke(t253028, NM(643), SITE(162065), t253029, uint32_t(3)); }); });
for (; truthy(({ const double t253032 = num(n3_106864); n3_106864 = Value((t253032 - 1.0)); t253032; })); ) {
(void)({ const Value t253033 = self; ({ const Value t253034[] = {Value(5.0), Value(({ double t253035 = (num(add(x_106849, (less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_106848, NM(149), SITE(162066)) : get(g_106848, NM(148), SITE(162067))))) - 0.3); (t253035 - ((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * num(v_106846)) * num(dt_106845))); })), Value((0.05 + ({ double t253036 = (0.25 * num(q2_106863)); (t253036 * num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_106846) * num(({ const Value t253037[] = {Value(0.12), Value(0.4)}; call(G.between4_4578, undefined, t253037, uint32_t(2)); })))), ({ const Value t253038[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_106863))))}; call(G.between4_4578, undefined, t253038, uint32_t(2)); }), ({ const Value t253039[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_106863))))}; call(G.between4_4578, undefined, t253039, uint32_t(2)); }), Value(({ Value t253041 = ({ const Value t253040[] = {Value(0.6), Value(1.3)}; call(G.between4_4578, undefined, t253040, uint32_t(2)); }); (num(t253041) * (1.0 + (0.55 * num(q2_106863)))); }))}; invoke(t253033, NM(1033), SITE(162068), t253034, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_106846, Value(22.0), 1) && !truthy(get(self, NM(3822), SITE(162069))))) {
{ Value n3_106865 = ({ const Value t253043 = self; ({ const Value t253044[] = {Value(4.0), Value(({ Value t253046 = ({ const Value t253045[] = {Value(((num(v_106846) - 22.0) / 50.0))}; call(G.clamp21_5037, undefined, t253045, uint32_t(1)); }); (num(t253046) * (equal(get(self, NM(83), SITE(162070)), TX(770)) ? 9.0 : 4.0)); })), dt_106845}; invoke(t253043, NM(643), SITE(162071), t253044, uint32_t(3)); }); });
for (; truthy(({ const double t253047 = num(n3_106865); n3_106865 = Value((t253047 - 1.0)); t253047; })); ) {
(void)({ const Value t253048 = self; ({ const Value t253049[] = {Value(5.0), Value((num(add(x_106849, get(g_106848, NM(148), SITE(162072)))) - 0.3)), Value(0.04), Value((num(v_106846) * 0.45)), Value((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t253050[] = {Value(0.5), Value(0.9)}; call(G.between4_4578, undefined, t253050, uint32_t(2)); }), Value(0.55)}; invoke(t253048, NM(1033), SITE(162073), t253049, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// thick 153886
double f18097(Value i_107278, Value n3_107272) { 
return (0.022 + ({ double t254272 = (0.05 * Jmin(1.0, (num(i_107278) / 3.0))); (t254272 * Jmin(1.0, ((((num(n3_107272) - 1.0) - num(i_107278)) / 1.5) + 0.4))); }));
}
// draw 155096
Value w18186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107907 = c[0]; Value box11_107908 = c[1]; Value st6_107909 = c[2]; Value q2_107910 = c[3]; Value flat12_107911 = c[4]; 
Value on14_107912 = ({ const bool t255878 = less(get(self, NM(152), SITE(164685)), Value(1.0), 3); !t255878 ? Value(t255878) : ({ const Value t255877 = self; invoke(t255877, NM(1530), SITE(164686), nullptr, uint32_t(0)); }); }); Value r4_107913 = (truthy(on14_107912) ? ({ const Value t255879 = self; ({ const Value t255880[] = {x_107907, box11_107908, st6_107909, q2_107910}; invoke(t255879, NM(656), SITE(164687), t255880, uint32_t(4)); }); }) : null);
(void)({ const bool t255881 = !!truthy(r4_107913); set(self, NM(446), Value(t255881), SITE(164688)); t255881; });
if (truthy(r4_107913)) {
return r4_107913;
}
Value f3_107914 = call(flat12_107911, undefined, nullptr, uint32_t(0));
if (!truthy(on14_107912)) {
(void)({ const Value t255882 = self; ({ const Value t255883[] = {x_107907, box11_107908, st6_107909, q2_107910}; invoke(t255882, NM(656), SITE(164689), t255883, uint32_t(4)); }); });
}
return f3_107914;
}
// X 155323
Value w18215(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_108059 = c[0]; 
return Value(({ double t256351 = (num(m3_108059) - num(get(self, NM(287), SITE(165149)))); (t256351 * num(get(get(self, NM(545), SITE(165150)), NM(152), SITE(165151)))); }));
}
// function 156644
Value w18362(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108600 = c.fn->held_()[0]; const Value s2_108598 = c.fn->held_()[1];  Value r4_108612 = c[0]; Value g_108613 = c[1]; 
return ({ const Value t258350[] = {add(TX(199), g_108613), glue({({ const Value t258351 = G.U_21; ({ const Value t258352[] = {Value(((((num(get(s2_108598, NM(2006), SITE(167198))) * M_PI) / 30.0) / num(r4_108612)) * 3.6))}; invoke(t258351, NM(296), SITE(167199), t258352, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(167200))})}; call(o_108600, undefined, t258350, uint32_t(2)); });
}
// struck 157308
Value w18412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108742 = c[0]; Value a2_108743 = c[1]; 
Value by3_108744 = ({ const Value t258654 = self; ({ const Value t258655[] = {element(a2_108743, 2.0)}; invoke(t258654, NM(425), SITE(167444), t258655, uint32_t(1)); }); }); bool me_108745 = ({ Value t258656 = element(a2_108743, 3.0); equal(t258656, get(self, NM(1291), SITE(167445))); }); Value o_108746 = (me_108745 ? get(H7_108742, NM(1077), SITE(167446)) : (truthy(get(self, NM(2428), SITE(167451))) ? (({ Value t258661 = element(a2_108743, 3.0); less(t258661, Value(G.CAR0_5231), 3); }) ? ({ const Value t258657 = get(get(H7_108742, NM(1195), SITE(167447)), NM(117), SITE(167448)); ({ const Value t258658[] = {Value(function(w18413, "", 1, {a2_108743}, 2))}; invoke(t258657, NM(208), SITE(167449), t258658, uint32_t(1)); }); }) : ({ const Value t258659 = self; ({ const Value t258660[] = {element(a2_108743, 3.0)}; invoke(t258659, NM(425), SITE(167450), t258660, uint32_t(1)); }); })) : null));
if (truthy(({ const Value t258667 = ({ const Value t258666 = ({ const bool t258665 = (!truthy(({ Value t258663; t258663 = ({ const Value t258664 = by3_108744; if (t258664.none()) goto L258662; get(t258664, NM(2039), SITE(167452)); }); L258662: t258663; })) || !truthy(o_108746)); t258665 ? Value(t258665) : get(o_108746, NM(2039), SITE(167453)); }); truthy(t258666) ? t258666 : Value(equal(get(get(H7_108742, NM(219), SITE(167454)), NM(1913), SITE(167455)), TX(2398))); }); truthy(t258667) ? t258667 : Value(equal(get(get(H7_108742, NM(219), SITE(167456)), NM(1913), SITE(167457)), TX(616))); }))) {
return undefined;
}
bool side8_108747 = equal(element(a2_108743, 4.0), Value(1.0)); double sign4_108748 = (less(element(a2_108743, 5.0), Value(0.0), 0) ? (-1.0) : 1.0); Value u_108749 = ({ const Value t258668[] = {a2_108743, Value(6.0), Value(0.0), Value(60.0), Value(100.0)}; call(G.num5_5247, undefined, t258668, uint32_t(5)); }); Value all6_108750 = ({ Value t258669 = get(by3_108744, NM(2011), SITE(167458)); add(t258669, get(o_108746, NM(2011), SITE(167459))); }); Value seen4_108751 = ({ const Value t258670[] = {o_108746, by3_108744}; call(G.recent_5225, undefined, t258670, uint32_t(2)); }); bool late3_108752 = less(({ const Value t258671 = self; ({ const Value t258672[] = {element(a2_108743, 7.0)}; invoke(t258671, NM(1245), SITE(167460), t258672, uint32_t(1)); }); }), Value(0.6), 1);
if (truthy(get(o_108746, NM(3936), SITE(167461)))) {
{
if (truthy(({ const Value t258675 = ({ const Value t258674 = ({ const bool t258673 = less(u_108749, get(H7_108742, NM(710), SITE(167462)), 3); !t258673 ? Value(t258673) : get(H7_108742, NM(1136), SITE(167463)); }); !truthy(t258674) ? t258674 : Value(f5441(o_108746, by3_108744, u_108749, get(H7_108742, NM(3904), SITE(167464)))); }); !truthy(t258675) ? t258675 : Value(me_108745); }))) {
({ const Value t258676 = get(H7_108742, NM(860), SITE(167465)); const Value t258678 = get(t258676, NM(126), SITE(167466)); const double t258679 = (num(t258678) + 1.0); set(t258676, NM(126), Value(t258679), SITE(167467)); t258679; });
}
}
} else {
(void)({ const Value t258680 = o_108746; const Value t258682 = get(t258680, NM(3811), SITE(167468)); const Value t258683 = add(t258682, Value((truthy(seen4_108751) ? 0.0 : (2.0 * Jpow(((num(u_108749) * num(get(by3_108744, NM(2011), SITE(167469)))) / num(all6_108750)), 2.0))))); set(t258680, NM(3811), t258683, SITE(167470)); t258683; });
}
if (me_108745) {
(void)({ const Value t258684 = made(SHAPE(2536), {by3_108744, get(get(self, NM(153), SITE(167471)), NM(2227), SITE(167472))}); set(self, NM(2269), t258684, SITE(167473)); t258684; });
}
if (truthy(({ const Value t258685 = seen4_108751; truthy(t258685) ? t258685 : Value(late3_108752); }))) {
return undefined;
}
if (!me_108745) {
(void)({ const Value t258686[] = {o_108746, by3_108744}; call(G.mark2_5226, undefined, t258686, uint32_t(2)); });
}
double dv3_108753 = (side8_108747 ? 0.0 : (sign4_108748 * ({ double t258688 = G.FULL2_5238; Jmin(t258688, (({ double t258687 = ((1.0 + (less(u_108749, Value(1.0), 1) ? G.BOUNCE2_5213 : 0.0)) * num(u_108749)); (t258687 * num(get(by3_108744, NM(2011), SITE(167474)))); }) / num(all6_108750))); }))); double dvy_108754 = (side8_108747 ? (sign4_108748 * ({ double t258690 = G.SIDE6_5239; Jmin(t258690, (({ double t258689 = ((1.0 + (less(u_108749, Value(0.6), 1) ? 0.22 : 0.0)) * num(u_108749)); (t258689 * num(get(by3_108744, NM(2011), SITE(167475)))); }) / num(all6_108750))); })) : 0.0);
if (me_108745) {
(void)({ const Value t258691 = get(self, NM(2), SITE(167476)); ({ const Value t258692[] = {made(SHAPE(2537), {Value(dv3_108753), Value(dvy_108754), Value(G.OVER4_5240), u_108749, Value((side8_108747 ? (-sign4_108748) : 0.0)), by3_108744, get(by3_108744, NM(91), SITE(167477))})}; invoke(t258691, NM(2), SITE(167478), t258692, uint32_t(1)); }); });
} else {
{
(void)({ const double t258693 = Jmax(0.0, num(add(get(o_108746, NM(296), SITE(167479)), Value(dv3_108753)))); set(o_108746, NM(296), Value(t258693), SITE(167480)); t258693; });
(void)({ const Value t258694 = o_108746; const Value t258696 = get(t258694, NM(866), SITE(167481)); const Value t258697 = add(t258696, Value(dvy_108754)); set(t258694, NM(866), t258697, SITE(167482)); t258697; });
}
}
return undefined;
}
// raceFuel 157701
Value w18434(const Call& c) { (void)c;     const Value t258998 = c[0]; needObject(t258998); Value t258999 = get(t258998, NM(2003), SITE(167800)); if (t258999.undef()) t258999 = Value(150.0); Value kw_108845 = t258999; Value t259000 = get(t258998, NM(2012), SITE(167801)); if (t259000.undef()) t259000 = Value(220.0); Value vmax_108846 = t259000; Value t259001 = get(t258998, NM(130), SITE(167802)); if (t259001.undef()) t259001 = Value(60.0); Value max13_108847 = t259001; Value metres_108848 = c[1]; 
return Value(Jmin(num(max13_108847), std::ceil((({ double t259002 = (0.215 * num(max13_108847)); (t259002 + ((((num(metres_108848) / 1000.0) * num(kw_108845)) * 0.32) / num(vmax_108846))); }) + 0.5))));
}
// shove 157744
Value w18442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_108870 = c[0]; 
(void)({ const Value t259082 = self; const Value t259084 = get(t259082, NM(8), SITE(167859)); const Value t259085 = add(t259084, m3_108870); set(t259082, NM(8), t259085, SITE(167860)); t259085; });
return undefined;
}
// moods 159774
Value w18609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109600 = c[0]; Value dt_109601 = c[1]; Value ph_109602 = c[2]; 

(void)({ const Value t261537 = ({ Value t261535 = get(self, NM(4006), SITE(170377)); double t261536 = (0.15 + (0.15 * num(get(self, NM(4018), SITE(170378))))); f18610(t261535, t261536, (equal(ph_109602, Value(G.RUN5_5345)) ? 14.0 : 7.0), dt_109601); }); set(self, NM(4006), t261537, SITE(170379)); t261537; });
if (truthy(({ const Value t261539 = ({ const Value t261538 = get(self, NM(4007), SITE(170380)); !truthy(t261538) ? t261538 : Value(!equal(ph_109602, Value(G.TREE3_5344))); }); !truthy(t261539) ? t261539 : Value(!equal(ph_109602, Value(G.READY2_5343))); }))) {
(void)({ const double t261540 = 0.0; set(self, NM(4007), Value(t261540), SITE(170381)); t261540; });
}
if (truthy(({ const Value t261544 = ({ const Value t261541 = get(self, NM(4007), SITE(170382)); !truthy(t261541) ? t261541 : Value(equal(ph_109602, Value(G.READY2_5343))); }); !truthy(t261544) ? t261544 : Value((({ Value t261543 = get(self, NM(174), SITE(170383)); (num(t261543) - num(({ const Value t261542 = get(self, NM(4019), SITE(170384)); truthy(t261542) ? t261542 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t261545 = 0.0; set(self, NM(4007), Value(t261545), SITE(170385)); t261545; });
}
if (truthy(get(self, NM(2379), SITE(170386)))) {
{
(void)({ const Value t261547 = add(({ const Value t261546 = get(self, NM(4008), SITE(170387)); truthy(t261546) ? t261546 : Value(0.0); }), dt_109601); set(self, NM(4008), t261547, SITE(170388)); t261547; });
(void)({ const Value t261548 = self; const Value t261550 = get(t261548, NM(1576), SITE(170389)); const double t261551 = (num(t261550) - num(dt_109601)); set(t261548, NM(1576), Value(t261551), SITE(170390)); t261551; });
if (less(get(self, NM(1576), SITE(170391)), Value(0.0), 2)) {
(void)({ const double t261553 = Jmax(0.0, ({ Value t261552 = get(self, NM(2379), SITE(170392)); (num(t261552) - (num(dt_109601) / 5.0)); })); set(self, NM(2379), Value(t261553), SITE(170393)); t261553; });
}
}
}
return undefined;
}
// function 159877
Value w18635(const Call& c) { (void)c;   const Value out10_109680 = c.fn->held_()[0];  Value v3_109692 = c[0]; 
return Value(!truthy(({ const Value t261843 = out10_109680; ({ const Value t261844[] = {Value(function(w18636, "", 1, {v3_109692}, 2))}; invoke(t261843, NM(73), SITE(170668), t261844, uint32_t(1)); }); })));
}
// function 160384
Value w18829(const Call& c) { Globals& G = *now_; (void)c;     Value e_109980 = c[0]; 
return Value((({ double t263474 = ({ Value t263472 = ({ const Value t263470[] = {e_109980, TX(572), TX(11736), TX(486), TX(513), TX(600), TX(2077), TX(2106), TX(14489), TX(14479), TX(14478)}; call(G.at16_5367, undefined, t263470, uint32_t(11)); }); (num(t263472) * num(({ const Value t263471[] = {e_109980, Value(14.5), Value(20.5)}; call(G.hours_5368, undefined, t263471, uint32_t(3)); }))); }); (t263474 * num(({ const Value t263473[] = {e_109980}; call(G.mild_5371, undefined, t263473, uint32_t(1)); }))); }) * 0.22));
}
// function 160650
Value w19041(const Call& c) { Globals& G = *now_; (void)c;     Value e_110200 = c[0]; 
return Value(({ double t264778 = ({ double t264776 = ({ Value t264773 = ({ Value t264770 = get(e_110200, NM(549), SITE(172374)); add(t264770, Value((0.6 * num(get(e_110200, NM(426), SITE(172375)))))); }); (num(t264773) * num(({ const Value t264771 = e_110200; ({ const Value t264772[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t264771, NM(652), SITE(172376), t264772, uint32_t(3)); }); }))); }); (t264776 * num(({ const Value t264774 = e_110200; ({ const Value t264775[] = {TX(3654), TX(600), TX(634)}; invoke(t264774, NM(81), SITE(172377), t264775, uint32_t(3)); }); }))); }); (t264778 * num(({ const Value t264777[] = {get(e_110200, NM(608), SITE(172378)), Value(10.0), Value(16.0)}; call(G.up4_5387, undefined, t264777, uint32_t(3)); }))); }));
}
// recall 162679
Value w19267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_111098 = ({ const Value t267999 = ({ const Value t267997 = G.store4_5170; ({ const Value t267998[] = {TX(14554), null}; invoke(t267997, NM(75), SITE(175450), t267998, uint32_t(2)); }); }); truthy(t267999) ? t267999 : Value(object()); });
(void)({ const Value t268000 = Value(object()); set(self, NM(3036), t268000, SITE(175451)); t268000; });
(void)({ const Value t268001 = Value(object()); set(self, NM(2131), t268001, SITE(175452)); t268001; });
for (Walk t268002(({ const Value t268004 = global(NM(50), SITE(175453)); ({ const Value t268005[] = {({ const Value t268006 = get(m3_111098, NM(124), SITE(175454)); truthy(t268006) ? t268006 : Value(object()); })}; invoke(t268004, NM(71), SITE(175455), t268005, uint32_t(1)); }); })); t268002.next();) { const Value t268003 = listOf(t268002.now()); Value k_111100 = element(t268003, 0.0); Value l_111101 = element(t268003, 1.0);
{
Value w_111102 = ({ const Value t268007 = regex(TX(14555), ""); ({ const Value t268008[] = {k_111100}; invoke(t268007, NM(476), SITE(175456), t268008, uint32_t(1)); }); });
if (truthy(({ const Value t268009 = w_111102; !truthy(t268009) ? t268009 : Value(equal(Value(kindOf(l_111101)), TX(495))); }))) {
(void)({ Value t268015 = get(self, NM(3036), SITE(175459)); ({ const Value t268014 = ({ const Value t268012 = ({ const Value t268010 = l_111101; ({ const Value t268011[] = {TX(67)}; invoke(t268010, NM(20), SITE(175457), t268011, uint32_t(1)); }); }); ({ const Value t268013[] = {Value(function(w19268, "", 1, {w_111102}, 2))}; invoke(t268012, NM(16), SITE(175458), t268013, uint32_t(1)); }); }); put(t268015, k_111100, t268014); t268014; }); });
}
}
}
Value now5_111099 = ({ const Value t268016 = global(NM(745), SITE(175460)); invoke(t268016, NM(219), SITE(175461), nullptr, uint32_t(0)); });
for (Walk t268017(({ const Value t268019 = global(NM(50), SITE(175462)); ({ const Value t268020[] = {({ const Value t268021 = get(m3_111098, NM(140), SITE(175463)); truthy(t268021) ? t268021 : Value(object()); })}; invoke(t268019, NM(71), SITE(175464), t268020, uint32_t(1)); }); })); t268017.next();) { const Value t268018 = listOf(t268017.now()); Value id_111104 = element(t268018, 0.0); Value t_111105 = element(t268018, 1.0);
if ((({ double t268022 = (num(now5_111099) - num(t_111105)); (t268022 < G.AGAIN3_5438); }) && less(t_111105, now5_111099, 2))) {
(void)({ const Value t268023 = t_111105; put(get(self, NM(2131), SITE(175465)), id_111104, t268023); t268023; });
}
}
return undefined;
}
// function 163737
Value w19423(const Call& c) { (void)c;     Value q2_111662 = c[0]; Value n3_111663 = c[1]; 
return listed({Value((num(n3_111663) * 100.0)), q2_111662});
}
// function 164800
Value w19531(const Call& c) { (void)c;      
return Value(0.0);
}
// storeys 164877
Value w19539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_112327 = c[0]; Value PY_112328 = c[1]; Value m3_112329 = c[2]; Value foot8_112330 = c[3]; 
const Value t271448 = get(self, NM(1204), SITE(178297)); needObject(t271448); Value c2_112331 = get(t271448, NM(186), SITE(178298)); Value box11_112332 = get(t271448, NM(488), SITE(178299)); Value right3_112333 = get(t271448, NM(526), SITE(178300)); Value L5_112334 = get(t271448, NM(207), SITE(178301)); Value s2_112335 = get(t271448, NM(103), SITE(178302)); Value H7_112336 = get(get(G.SITES_4406, NM(2343), SITE(178303)), NM(491), SITE(178304)); Value top3_112337 = ({ const Value t271449[] = {H7_112336, Value(0.0)}; call(PY_112328, undefined, t271449, uint32_t(2)); }); double up6_112338 = (3.3 * num(m3_112329)); double slab4_112339 = (0.42 * num(m3_112329)); double D11_112340 = (26.0 * num(m3_112329)); Value x02_112341 = ({ const Value t271450[] = {Value(((std::floor((num(s2_112335) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_112327, undefined, t271450, uint32_t(2)); }); double P82_112342 = ({ Value t271453 = ({ const Value t271451[] = {Value(8.0), Value(6.0)}; call(PX_112327, undefined, t271451, uint32_t(2)); }); (num(t271453) - num(({ const Value t271452[] = {Value(0.0), Value(6.0)}; call(PX_112327, undefined, t271452, uint32_t(2)); }))); });
{ double i_112343 = 0.0; Value y_112344 = top3_112337;
for (; (({ Value t271455 = y_112344; less(t271455, Value((num(get(box11_112332, NM(8), SITE(178305))) - up6_112338)), 1); }) && (i_112343 < 9.0)); (i_112343 = (i_112343 + 1.0)), (void)(y_112344 = Value((num(y_112344) - up6_112338)))) {
{
double k_112345 = Jpow(0.62, (i_112343 + 1.0));
(void)({ const Value t271460 = ({ const Value t271456[] = {({ const Value t271457[] = {get(L5_112334, NM(13), SITE(178306)), ({ const Value t271458 = L5_112334; ({ const Value t271459[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t271458, NM(193), SITE(178307), t271459, uint32_t(1)); }); }), Value(k_112345)}; call(G.mixc3_2579, undefined, t271457, uint32_t(3)); })}; call(G.css2_2578, undefined, t271456, uint32_t(1)); }); set(c2_112331, NM(27), t271460, SITE(178308)); t271460; });
(void)({ const Value t271461 = c2_112331; ({ const Value t271462[] = {get(box11_112332, NM(7), SITE(178309)), Value((num(y_112344) - up6_112338)), get(box11_112332, NM(4), SITE(178310)), Value(((up6_112338 - slab4_112339) + 1.0))}; invoke(t271461, NM(46), SITE(178311), t271462, uint32_t(4)); }); });
Value lamp8_112346 = ({ const Value t271463[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_112345) + 0.12))}; call(G.css2_2578, undefined, t271463, uint32_t(2)); }); Value far8_112347 = ({ const Value t271464[] = {({ const Value t271465[] = {get(L5_112334, NM(13), SITE(178312)), ({ const Value t271466 = L5_112334; ({ const Value t271467[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t271466, NM(193), SITE(178313), t271467, uint32_t(1)); }); }), Value(k_112345)}; call(G.mixc3_2579, undefined, t271465, uint32_t(3)); })}; call(G.css2_2578, undefined, t271464, uint32_t(1)); }); Value car3_112348 = ({ const Value t271468[] = {({ const Value t271469[] = {get(L5_112334, NM(13), SITE(178314)), ({ const Value t271470 = L5_112334; ({ const Value t271471[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t271470, NM(193), SITE(178315), t271471, uint32_t(1)); }); }), Value(k_112345)}; call(G.mixc3_2579, undefined, t271469, uint32_t(3)); })}; call(G.css2_2578, undefined, t271468, uint32_t(1)); });
(void)({ D11_112340; undefined; });
{ double n3_112349 = 0.0;
for (; (n3_112349 < 24.0); (n3_112349 = (n3_112349 + 1.0))) {
{
Value x_112350 = add(x02_112341, Value((n3_112349 * P82_112342))); double id_112351 = ({ double t271473 = (std::floor((num(s2_112335) / 8.0)) - 10.0); (t271473 + n3_112349); });
if ((less(x_112350, add(right3_112333, Value(P82_112342)), 1) || less(x_112350, Value((num(get(box11_112332, NM(7), SITE(178316))) - P82_112342)), 0))) {
continue;
}
(void)({ const Value t271474 = far8_112347; set(c2_112331, NM(27), t271474, SITE(178317)); t271474; });
(void)({ const Value t271475 = c2_112331; ({ const Value t271476[] = {x_112350, Value((num(y_112344) - up6_112338)), Value((0.5 * num(m3_112329))), Value((up6_112338 - slab4_112339))}; invoke(t271475, NM(46), SITE(178318), t271476, uint32_t(4)); }); });
if (less(({ const Value t271477[] = {Value(83.0), Value(i_112343), Value(id_112351)}; call(G.hash_268, undefined, t271477, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t271478 = lamp8_112346; set(c2_112331, NM(27), t271478, SITE(178319)); t271478; });
(void)({ const Value t271479 = c2_112331; ({ const Value t271480[] = {Value(({ Value t271481 = add(x_112350, Value((P82_112342 * 0.5))); (num(t271481) - (1.1 * num(m3_112329))); })), Value(({ double t271482 = (num(y_112344) - up6_112338); (t271482 + (0.16 * num(m3_112329))); })), Value((2.2 * num(m3_112329))), Value(Jmax(1.0, (0.09 * num(m3_112329))))}; invoke(t271479, NM(46), SITE(178320), t271480, uint32_t(4)); }); });
}
}
(void)({ const Value t271483 = car3_112348; set(c2_112331, NM(27), t271483, SITE(178321)); t271483; });
{ double e_112352 = 0.0;
for (; (e_112352 < 3.0); (e_112352 = (e_112352 + 1.0))) {
if (less(({ const Value t271485[] = {Value(84.0), Value(i_112343), Value(id_112351), Value(e_112352)}; call(G.hash_268, undefined, t271485, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_112353 = add(x_112350, Value((({ double t271486 = (((0.9 + (e_112352 * 2.05)) * num(m3_112329)) * P82_112342); (t271486 / (8.0 * num(m3_112329))); }) * 1.02))); double w_112354 = (((1.5 * P82_112342) / 8.0) / 1.0); double g_112355 = (num(y_112344) - slab4_112339);
(void)({ const Value t271487 = c2_112331; invoke(t271487, NM(119), SITE(178322), nullptr, uint32_t(0)); });
(void)({ const Value t271488 = c2_112331; ({ const Value t271489[] = {q2_112353, Value((g_112355 - (0.1 * num(m3_112329))))}; invoke(t271488, NM(326), SITE(178323), t271489, uint32_t(2)); }); });
(void)({ const Value t271490 = c2_112331; ({ const Value t271491[] = {q2_112353, Value((g_112355 - (0.72 * num(m3_112329))))}; invoke(t271490, NM(276), SITE(178324), t271491, uint32_t(2)); }); });
(void)({ const Value t271492 = c2_112331; ({ const Value t271493[] = {add(q2_112353, Value((w_112354 * 0.14))), Value((g_112355 - (0.8 * num(m3_112329))))}; invoke(t271492, NM(276), SITE(178325), t271493, uint32_t(2)); }); });
(void)({ const Value t271494 = c2_112331; ({ const Value t271495[] = {add(q2_112353, Value((w_112354 * 0.24))), Value((g_112355 - (1.36 * num(m3_112329))))}; invoke(t271494, NM(276), SITE(178326), t271495, uint32_t(2)); }); });
(void)({ const Value t271496 = c2_112331; ({ const Value t271497[] = {add(q2_112353, Value((w_112354 * 0.76))), Value((g_112355 - (1.36 * num(m3_112329))))}; invoke(t271496, NM(276), SITE(178327), t271497, uint32_t(2)); }); });
(void)({ const Value t271498 = c2_112331; ({ const Value t271499[] = {add(q2_112353, Value((w_112354 * 0.86))), Value((g_112355 - (0.8 * num(m3_112329))))}; invoke(t271498, NM(276), SITE(178328), t271499, uint32_t(2)); }); });
(void)({ const Value t271500 = c2_112331; ({ const Value t271501[] = {add(q2_112353, Value(w_112354)), Value((g_112355 - (0.72 * num(m3_112329))))}; invoke(t271500, NM(276), SITE(178329), t271501, uint32_t(2)); }); });
(void)({ const Value t271502 = c2_112331; ({ const Value t271503[] = {add(q2_112353, Value(w_112354)), Value((g_112355 - (0.1 * num(m3_112329))))}; invoke(t271502, NM(276), SITE(178330), t271503, uint32_t(2)); }); });
(void)({ const Value t271504 = c2_112331; invoke(t271504, NM(204), SITE(178331), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t271510 = ({ const Value t271505[] = {({ const Value t271506 = L5_112334; ({ const Value t271507[] = {({ const Value t271508 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t271509[] = {Value(function(w19540, "", 1, {Value(k_112345)}, 2))}; invoke(t271508, NM(16), SITE(178332), t271509, uint32_t(1)); }); })}; invoke(t271506, NM(193), SITE(178333), t271507, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271505, uint32_t(1)); }); set(c2_112331, NM(27), t271510, SITE(178334)); t271510; });
(void)({ const Value t271511 = c2_112331; ({ const Value t271512[] = {get(box11_112332, NM(7), SITE(178335)), Value((num(y_112344) - slab4_112339)), get(box11_112332, NM(4), SITE(178336)), Value(slab4_112339)}; invoke(t271511, NM(46), SITE(178337), t271512, uint32_t(4)); }); });
(void)({ const Value t271518 = ({ const Value t271513[] = {({ const Value t271514 = L5_112334; ({ const Value t271515[] = {({ const Value t271516 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t271517[] = {Value(function(w19541, "", 1, {Value(k_112345)}, 2))}; invoke(t271516, NM(16), SITE(178338), t271517, uint32_t(1)); }); })}; invoke(t271514, NM(193), SITE(178339), t271515, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271513, uint32_t(1)); }); set(c2_112331, NM(27), t271518, SITE(178340)); t271518; });
(void)({ const Value t271519 = c2_112331; ({ const Value t271520[] = {get(box11_112332, NM(7), SITE(178341)), Value((num(y_112344) - (slab4_112339 * 0.16))), get(box11_112332, NM(4), SITE(178342)), Value((slab4_112339 * 0.16))}; invoke(t271519, NM(46), SITE(178343), t271520, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 164923
Value w19545(const Call& c) { (void)c;     Value a2_112373 = c[0]; Value b_112374 = c[1]; 
return Value(({ Value t271587 = get(a2_112373, NM(171), SITE(178406)); (num(t271587) - num(get(b_112374, NM(171), SITE(178407)))); }));
}
// P15 165061
Value f19564(Value q2_112486, Value y_112487, Value finish2_112443, double m3_112463, double foot8_112462, Value box11_112447, Value K2_112445, Value s2_112449, Value k_112444) { 
return listed({({ Value t271814 = f19558(finish2_112443, box11_112447, K2_112445, s2_112449, k_112444); add(t271814, Value((num(q2_112486) * m3_112463))); }), Value((foot8_112462 - (num(y_112487) * m3_112463)))});
}
// function 165307
Value w19599(const Call& c) { (void)c;   const Value k_112633 = c.fn->held_()[0];  Value q2_112634 = c[0]; 
return Value(equal(get(q2_112634, NM(152), SITE(178755)), k_112633));
}
// constructor 165986
Value w19645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272523 = self; invoke(t272523, NM(478), SITE(179340), nullptr, uint32_t(0)); });
return self;
}
// function 166008
Value w19648(const Call& c) { (void)c;     Value k_112823 = c[0]; 
return Value((equal(k_112823, TX(3003)) || equal(k_112823, TX(286))));
}
// knock 167221
Value w19729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value hard_113318 = c[0]; Value side8_113319 = c[1]; 
Value k_113320 = ({ const Value t274078[] = {hard_113318}; call(G.clamp34_5549, undefined, t274078, uint32_t(1)); }); Value t_113321 = get(self, NM(3870), SITE(180824));
(void)({ const Value t274079 = get(t_113321, NM(3876), SITE(180825)); ({ const Value t274080[] = {TX(3010), made(SHAPE(1211), {Value(117.0), Value(({ double t274081 = (num(side8_113319) * (truthy(get(t_113321, NM(2641), SITE(180826))) ? (-1.0) : 1.0)); (t274081 * (3.0 + (8.0 * num(k_113320)))); }))})}; invoke(t274079, NM(2539), SITE(180827), t274080, uint32_t(2)); }); });
(void)({ const Value t274082 = get(t_113321, NM(1460), SITE(180828)); ({ const Value t274083[] = {Value((1.0 + (2.0 * num(k_113320))))}; invoke(t274082, NM(860), SITE(180829), t274083, uint32_t(1)); }); });
if (truthy(get(t_113321, NM(2201), SITE(180830)))) {
(void)({ const double t274084 = Jmax(0.3, num(k_113320)); set(get(t_113321, NM(2201), SITE(180831)), NM(1852), Value(t274084), SITE(180832)); t274084; });
}
return undefined;
}
// step 167522
Value w19751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ds_113453 = c[0]; Value dt_113454 = c[1]; Value t274731 = c[2]; if (t274731.undef()) t274731 = Value(true); Value on14_113455 = t274731; 
(void)(dt_113454 = ({ const Value t274732[] = {dt_113454, Value(0.0), Value(0.1)}; call(G.clamp36_5562, undefined, t274732, uint32_t(3)); }));
(void)({ const Value t274733 = self; const Value t274735 = get(t274733, NM(2055), SITE(181415)); const Value t274736 = add(t274735, dt_113454); set(t274733, NM(2055), t274736, SITE(181416)); t274736; });
if ((less(ds_113453, Value(0.0), 0) || less(ds_113453, Value(8.0), 1))) {
(void)({ const double t274737 = 0.0; set(get(self, NM(113), SITE(181417)), NM(82), Value(t274737), SITE(181418)); t274737; });
}
if (!truthy(on14_113455)) {
for (Walk t274738(listed({get(self, NM(116), SITE(181419)), get(self, NM(61), SITE(181420)), get(self, NM(174), SITE(181421))})); t274738.next();) { Value q2_113459 = t274738.now();
(void)({ const double t274740 = ({ const double t274739 = 0.0; set(q2_113459, NM(129), Value(t274739), SITE(181422)); t274739; }); set(q2_113459, NM(522), Value(t274740), SITE(181423)); t274740; });
}
}
Value done2_113456 = Value(0.0);
for (Walk t274741(get(self, NM(113), SITE(181424))); t274741.next();) { Value q2_113460 = t274741.now();
{
(void)({ const Value t274742 = q2_113460; const Value t274744 = get(t274742, NM(7), SITE(181425)); const double t274745 = (num(t274744) - num(ds_113453)); set(t274742, NM(7), Value(t274745), SITE(181426)); t274745; });
if (less(get(q2_113460, NM(7), SITE(181427)), Value(0.0), 1)) {
continue;
}
double rest5_113461 = (less(ds_113453, Value(0.000001), 1) ? ({ Value t274747 = ({ const Value t274746[] = {Value(((-num(get(q2_113460, NM(7), SITE(181428)))) / num(ds_113453)))}; call(G.clamp36_5562, undefined, t274746, uint32_t(1)); }); (num(t274747) * num(dt_113454)); }) : 0.0);
(void)({ const Value t274748 = self; ({ const Value t274749[] = {Value(({ double t274750 = (num(dt_113454) - rest5_113461); (t274750 - num(done2_113456)); }))}; invoke(t274748, NM(610), SITE(181429), t274749, uint32_t(1)); }); });
(void)(done2_113456 = ({ const Value t274751[] = {done2_113456, Value((num(dt_113454) - rest5_113461))}; call(G.max12_5568, undefined, t274751, uint32_t(2)); }));
(void)({ const bool t274752 = true; set(q2_113460, NM(862), Value(t274752), SITE(181430)); t274752; });
if (less(get(q2_113460, NM(152), SITE(181431)), Value(0.0), 1)) {
(void)({ const Value t274754 = ({ const Value t274753[] = {get(self, NM(1315), SITE(181432)), get(q2_113460, NM(152), SITE(181433))}; call(G.max12_5568, undefined, t274753, uint32_t(2)); }); set(self, NM(1315), t274754, SITE(181434)); t274754; });
}
if (truthy(on14_113455)) {
{
(void)({ const Value t274755 = get(q2_113460, NM(116), SITE(181435)); ({ const Value t274756[] = {Value((-num(get(q2_113460, NM(60), SITE(181436)))))}; invoke(t274755, NM(860), SITE(181437), t274756, uint32_t(1)); }); });
if (truthy(get(q2_113460, NM(271), SITE(181438)))) {
(void)({ const Value t274757 = get(self, NM(174), SITE(181439)); ({ const Value t274758[] = {Value(({ double t274761 = (({ double t274759 = (-num(get(q2_113460, NM(271), SITE(181440)))); (t274759 * num(get(q2_113460, NM(60), SITE(181441)))); }) * 0.27); (t274761 * (({ Value t274760 = get(q2_113460, NM(116), SITE(181442)); equal(t274760, get(self, NM(116), SITE(181443))); }) ? 1.0 : 0.6)); }))}; invoke(t274757, NM(860), SITE(181444), t274758, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t274762 = self; ({ const Value t274763[] = {Value(({ Value t274764 = dt_113454; (num(t274764) - num(done2_113456)); }))}; invoke(t274762, NM(610), SITE(181445), t274763, uint32_t(1)); }); });
if (truthy(({ const Value t274765 = get(self, NM(113), SITE(181446)); ({ const Value t274766[] = {Value(function(w19752, "", 1, {}, 2))}; invoke(t274765, NM(73), SITE(181447), t274766, uint32_t(1)); }); }))) {
(void)({ const Value t274769 = ({ const Value t274767 = get(self, NM(113), SITE(181448)); ({ const Value t274768[] = {Value(function(w19753, "", 1, {}, 2))}; invoke(t274767, NM(70), SITE(181449), t274768, uint32_t(1)); }); }); set(self, NM(113), t274769, SITE(181450)); t274769; });
}
Value f3_113457 = get(get(self, NM(116), SITE(181451)), NM(522), SITE(181452)); Value r4_113458 = get(get(self, NM(61), SITE(181453)), NM(522), SITE(181454));
(void)({ const double t274770 = (num(add(f3_113457, r4_113458)) / 2.0); set(self, NM(898), Value(t274770), SITE(181455)); t274770; });
(void)({ const Value t274773 = ({ const Value t274771[] = {Value(({ double t274772 = (num(f3_113457) - num(r4_113458)); (t274772 / num(get(self, NM(435), SITE(181456)))); })), Value((-G.TIP_5579)), Value(G.TIP_5579)}; call(G.clamp36_5562, undefined, t274771, uint32_t(3)); }); set(self, NM(865), t274773, SITE(181457)); t274773; });
(void)({ const Value t274774 = get(get(self, NM(174), SITE(181458)), NM(522), SITE(181459)); set(self, NM(374), t274774, SITE(181460)); t274774; });
(void)({ const double t274775 = (num(get(self, NM(898), SITE(181461))) * 0.5); set(self, NM(818), Value(t274775), SITE(181462)); t274775; });
{
double x_113464 = ({ double t274776 = (num(get(self, NM(865), SITE(181463))) * 0.5); (t274776 / G.HEAD4_5578); });
(void)({ const double t274779 = ({ double t274778 = (G.HEAD4_5578 * x_113464); (t274778 / num(({ const Value t274777[] = {Value((1.0 + (x_113464 * x_113464)))}; call(G.sqrt5_5564, undefined, t274777, uint32_t(1)); }))); }); set(self, NM(255), Value(t274779), SITE(181464)); t274779; });
}
return self;
}
// news 167908
Value w19782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t275245 = ({ Value t275244 = get(get(self, NM(76), SITE(182014)), NM(668), SITE(182015)); equal(t275244, Value(G.LIVE2_2362)); }); !t275245 ? Value(t275245) : get(self, NM(2475), SITE(182016)); }))) {
{
Value w_113565 = get(self, NM(2475), SITE(182017));
(void)({ Value t275246 = get(w_113565, NM(1145), SITE(182018)); f2031(t275246, Value(function(w19783, "", 1, {w_113565}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 168945
Value w19887(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114063 = c[0]; 
return listed({glue({element(q2_114063, 0.0), TX(67), element(q2_114063, 1.0), TX(67), element(q2_114063, 2.0)}), glue({element(q2_114063, 0.0), TX(67), element(q2_114063, 4.0), TX(67), element(q2_114063, 2.0)}), Value(2.0), (({ Value t277352 = element(q2_114063, 3.0); equal(t277352, get(G.C_30, NM(39), SITE(184594))); }) ? Value(0.0) : element(q2_114063, 3.0))});
}
// y 170706
Value w20068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_114758 = c[0]; Value x_114759 = c[1]; 
Value k_114760 = ({ const Value t279154 = self; ({ const Value t279155[] = {x_114759}; invoke(t279154, NM(152), SITE(186161), t279155, uint32_t(1)); }); }); Value q2_114761 = element(get(self, NM(459), SITE(186162)), k_114760);
return Value(({ double t279158 = (G.LANE_288 * num(lane3_114758)); (t279158 + ({ Value t279157 = element(get(self, NM(1430), SITE(186163)), k_114760); (num(t279157) * num(({ const Value t279156[] = {Value(((num(lane3_114758) - num(q2_114761)) + 1.0))}; call(G.clamp4_264, undefined, t279156, uint32_t(1)); }))); })); }));
}
// log 172437
Value w20208(const Call& c) { (void)c;     Value x_115189 = c[0]; Value k_115190 = c[1]; 
return glue({TX(15166), (equal(k_115190, TX(13072)) ? TX(15167) : TX(15168))});
}
// log 172685
Value w20290(const Call& c) { Globals& G = *now_; (void)c;     Value x_115260 = c[0]; Value k_115261 = c[1]; 
return (equal(k_115261, TX(15459)) ? glue({TX(15471), G.FOOT4_5710, TX(15472)}) : TX(15473));
}
// then 172758
Value w20311(const Call& c) { (void)c;     Value x_115277 = c[0]; Value k_115278 = c[1]; 
return (equal(k_115278, TX(3239)) ? listed({listed({TX(3160), TX(15576), TX(2581)})}) : (equal(k_115278, TX(3238)) ? listed({listed({TX(2650), TX(15577), TX(138)}), listed({TX(15140), TX(15578), TX(15579)})}) : (equal(k_115278, TX(2595)) ? listed({listed({TX(2650), TX(15580), TX(117)}), listed({TX(15140), TX(15581), TX(15582)})}) : listed({listed({TX(2650), TX(15583), TX(14318)}), listed({TX(2), TX(15584)})}))));
}
// with 172814
Value w20324(const Call& c) { (void)c;      
return made(SHAPE(2811), {TX(15621)});
}
// with 173052
Value w20391(const Call& c) { Globals& G = *now_; (void)c;     Value x_115363 = c[0]; 
return made(SHAPE(2815), {glue({TX(15903), (truthy(({ const Value t280558[] = {x_115363}; call(G.comes_5717, undefined, t280558, uint32_t(1)); })) ? TX(15904) : TX(2))})});
}
// canHave 173780
Value w20476(const Call& c) { Globals& G = *now_; (void)c;     Value i_115487 = c[0]; 
return ({ const Value t280694 = ({ const Value t280692 = global(NM(50), SITE(188067)); ({ const Value t280693[] = {G.FAULTS_5789}; invoke(t280692, NM(112), SITE(188068), t280693, uint32_t(1)); }); }); ({ const Value t280695[] = {Value(function(w20477, "", 1, {i_115487}, 2))}; invoke(t280694, NM(70), SITE(188069), t280695, uint32_t(1)); }); });
}
// has8 173920
Value w20497(const Call& c) { (void)c;     Value car3_115520 = c[0]; Value f3_115521 = c[1]; 
return ({ const Value t280755 = get(car3_115520, NM(2147), SITE(188107)); ({ const Value t280756[] = {Value(function(w20498, "", 1, {f3_115521}, 2))}; invoke(t280755, NM(73), SITE(188108), t280756, uint32_t(1)); }); });
}
// builtHorn 174114
Value w20558(const Call& c) { Globals& G = *now_; (void)c;     Value i_115650 = c[0]; 
return made(SHAPE(842), {(truthy(({ Value t280983; t280983 = ({ const Value t280984 = element(G.BUILT_5881, i_115650); if (t280984.none()) goto L280982; get(t280984, NM(126), SITE(188271)); }); L280982: t280983; })) ? ({ const Value t280981 = ({ Value t280978; t280978 = ({ const Value t280980 = ({ const Value t280979[] = {get(element(G.BUILT_5881, i_115650), NM(126), SITE(188269))}; call(G.hornAt_5883, undefined, t280979, uint32_t(1)); }); if (t280980.none()) goto L280977; get(t280980, NM(91), SITE(188270)); }); L280977: t280978; }); truthy(t280981) ? t280981 : TX(15959); }) : (truthy(element(G.BUILT_5881, i_115650)) ? TX(305) : TX(15959))), ({ const Value t280988 = ({ Value t280986; t280986 = ({ const Value t280987 = element(G.BUILT_5881, i_115650); if (t280987.none()) goto L280985; get(t280987, NM(39), SITE(188272)); }); L280985: t280986; }); truthy(t280988) ? t280988 : TX(15960); })});
}
// sitPay 174547
Value w20620(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115745 = c[0]; 
if (equal(get(get(s2_115745, NM(244), SITE(188413)), NM(152), SITE(188414)), TX(3045))) {
return ({ const Value t281171 = G.W8_6022; ({ const Value t281172[] = {s2_115745}; invoke(t281171, NM(718), SITE(188415), t281172, uint32_t(1)); }); });
}
if (!equal(get(get(s2_115745, NM(244), SITE(188416)), NM(152), SITE(188417)), TX(3344))) {
return ({ const Value t281174 = ({ Value t281173 = G.SITPAY_5933; element(t281173, get(get(s2_115745, NM(244), SITE(188418)), NM(152), SITE(188419))); }); truthy(t281174) ? t281174 : Value(0.0); });
}
Value c2_115746 = ({ const Value t281175 = get(s2_115745, NM(1516), SITE(188420)); ({ const Value t281176[] = {Value(function(w20621, "", 1, {s2_115745}, 2))}; invoke(t281175, NM(208), SITE(188421), t281176, uint32_t(1)); }); });
return (truthy(c2_115746) ? ({ const Value t281177[] = {Value(f5780(c2_115746))}; call(G.round52_5757, undefined, t281177, uint32_t(1)); }) : Value(0.0));
}
// ok 174568
Value w20658(const Call& c) { (void)c;      
return Value(true);
}
// function 174727
Value w20716(const Call& c) { (void)c;     Value x_115826 = c[0]; 
return get(x_115826, NM(116), SITE(188552));
}
// check 174919
Value w20743(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115909 = c[0]; Value id_115910 = c[1]; Value who3_115911 = c[2]; 
(void)({ const Value t281674[] = {s2_115909}; call(G.free2_5944, undefined, t281674, uint32_t(1)); });
Value c2_115912 = ({ const Value t281675[] = {s2_115909, id_115910}; call(G.own8_5871, undefined, t281675, uint32_t(2)); }); double p_115913 = (equal(who3_115911, TX(3159)) ? 50.0 : 140.0);
(void)({ const Value t281676[] = {({ const Value t281680 = ({ const Value t281677 = c2_115912; !truthy(t281677) ? t281677 : Value(!truthy(get(c2_115912, NM(2148), SITE(188801)))); }); !truthy(t281680) ? t281680 : Value(({ Value t281679 = get(c2_115912, NM(143), SITE(188802)); less(t281679, ({ const Value t281678[] = {s2_115909}; call(G.stamp2_5870, undefined, t281678, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281676, uint32_t(2)); });
(void)({ const Value t281681[] = {s2_115909, Value(p_115913)}; call(G.cash_5946, undefined, t281681, uint32_t(2)); });
(void)f5776(s2_115909, Value((-p_115913)), TX(3206));
(void)({ const Value t281682[] = {c2_115912, Value(0.03)}; call(G.learn_5889, undefined, t281682, uint32_t(2)); });
Value found2_115914 = Value(array());
for (Walk t281683(get(c2_115912, NM(2147), SITE(188803))); t281683.next();) { Value x_115915 = t281683.now();
if ((!truthy(get(x_115915, NM(833), SITE(188804))) && !truthy(({ const Value t281684[] = {s2_115909, get(element(G.HANDS_5801, who3_115911), NM(3039), SITE(188805))}; call(G.hit_5763, undefined, t281684, uint32_t(2)); })))) {
{
(void)({ const bool t281686 = ({ const bool t281685 = true; set(x_115915, NM(2131), Value(t281685), SITE(188806)); t281685; }); set(x_115915, NM(833), Value(t281686), SITE(188807)); t281686; });
(void)({ const Value t281687 = found2_115914; ({ const Value t281688[] = {get(({ const Value t281689[] = {get(x_115915, NM(116), SITE(188808)), get(c2_115912, NM(532), SITE(188809))}; call(G.faultOf_5799, undefined, t281689, uint32_t(2)); }), NM(91), SITE(188810))}; invoke(t281687, NM(2), SITE(188811), t281688, uint32_t(1)); }); });
}
}
}
(void)({ const Value t281691 = ({ const Value t281690[] = {s2_115909}; call(G.stamp2_5870, undefined, t281690, uint32_t(1)); }); set(c2_115912, NM(2156), t281691, SITE(188812)); t281691; });
(void)({ const Value t281692[] = {s2_115909, (truthy(lengthOf(found2_115914, SITE(188819))) ? glue({get(element(G.HANDS_5801, who3_115911), NM(91), SITE(188813)), TX(3728), ({ const Value t281693[] = {get(c2_115912, NM(532), SITE(188814))}; call(G.the_5777, undefined, t281693, uint32_t(1)); }), TX(2954), ({ const Value t281696 = ({ const Value t281694 = found2_115914; ({ const Value t281695[] = {TX(16083)}; invoke(t281694, NM(17), SITE(188815), t281695, uint32_t(1)); }); }); invoke(t281696, NM(2208), SITE(188816), nullptr, uint32_t(0)); }), TX(2884)}) : glue({get(element(G.HANDS_5801, who3_115911), NM(91), SITE(188817)), TX(16084), ({ const Value t281697[] = {get(c2_115912, NM(532), SITE(188818))}; call(G.the_5777, undefined, t281697, uint32_t(1)); }), TX(3039), (equal(who3_115911, TX(3159)) ? TX(16085) : TX(16086))}))}; call(G.note_5833, undefined, t281692, uint32_t(2)); });
return undefined;
}
// scene 175136
Value w20766(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115995 = c[0]; Value id_115996 = c[1]; Value t282016 = c[2]; if (t282016.undef()) t282016 = TX(14014); Value k_115997 = t282016; 
(void)({ const Value t282017[] = {s2_115995}; call(G.free2_5944, undefined, t282017, uint32_t(1)); });
(void)({ const Value t282018[] = {({ const Value t282021 = get(s2_115995, NM(2212), SITE(189019)); !truthy(t282021) ? t282021 : Value(equal(({ const Value t282019 = G.TALE_6025; ({ const Value t282020[] = {s2_115995}; invoke(t282019, NM(2216), SITE(189020), t282020, uint32_t(1)); }); }), id_115996)); }), TX(3296)}; call(G.need2_5943, undefined, t282018, uint32_t(2)); });
Value q2_115998 = get(({ const Value t282022 = G.TALE_6025; ({ const Value t282023[] = {s2_115995, id_115996}; invoke(t282022, NM(2217), SITE(189021), t282023, uint32_t(2)); }); }), NM(751), SITE(189022));
if (truthy(q2_115998)) {
{
Value c2_115999 = ({ const Value t282024 = get(q2_115998, NM(2183), SITE(189023)); ({ const Value t282025[] = {Value(function(w20767, "", 1, {k_115997}, 2))}; invoke(t282024, NM(208), SITE(189024), t282025, uint32_t(1)); }); });
(void)({ const Value t282026[] = {c2_115999, TX(16140)}; call(G.need2_5943, undefined, t282026, uint32_t(2)); });
(void)({ const Value t282027[] = {Value(!truthy(get(c2_115999, NM(442), SITE(189025)))), get(c2_115999, NM(442), SITE(189026))}; call(G.need2_5943, undefined, t282027, uint32_t(2)); });
}
}
(void)({ const Value t282028 = G.TALE_6025; ({ const Value t282029[] = {s2_115995, id_115996, k_115997}; invoke(t282028, NM(2137), SITE(189027), t282029, uint32_t(3)); }); });
return undefined;
}
// shortly 176572
Value w20868(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116222 = c[0]; Value s2_116223 = c[1]; 
return (equal(get(q2_116222, NM(83), SITE(189656)), TX(985)) ? glue({TX(16279), ({ const Value t282726[] = {({ const Value t282727[] = {s2_116223, element(get(q2_116222, NM(2248), SITE(189638)), 0.0)}; call(G.pays_6003, undefined, t282727, uint32_t(2)); })}; call(G.money_5756, undefined, t282726, uint32_t(1)); }), TX(16280)}) : (equal(get(q2_116222, NM(83), SITE(189655)), TX(3492)) ? glue({TX(16281), ({ const Value t282728[] = {({ const Value t282729[] = {s2_116223, element(get(q2_116222, NM(2248), SITE(189639)), 0.0)}; call(G.pays_6003, undefined, t282729, uint32_t(2)); })}; call(G.money_5756, undefined, t282728, uint32_t(1)); }), TX(16280)}) : (equal(get(q2_116222, NM(221), SITE(189654)), TX(3553)) ? glue({TX(16282), ({ const Value t282730[] = {({ const Value t282731[] = {s2_116223, element(get(q2_116222, NM(2248), SITE(189640)), 0.0)}; call(G.pays_6003, undefined, t282731, uint32_t(2)); })}; call(G.money_5756, undefined, t282730, uint32_t(1)); }), TX(16280)}) : (equal(get(q2_116222, NM(83), SITE(189653)), TX(3357)) ? glue({TX(16283), ({ const Value t282732[] = {({ const Value t282733[] = {s2_116223, element(get(q2_116222, NM(2248), SITE(189641)), 0.0)}; call(G.pays_6003, undefined, t282733, uint32_t(2)); })}; call(G.money_5756, undefined, t282732, uint32_t(1)); }), TX(16280)}) : (equal(get(q2_116222, NM(83), SITE(189652)), TX(3581)) ? glue({Value(Jpow(2.0, num(get(q2_116222, NM(1177), SITE(189642))))), TX(16284), ({ const Value t282734[] = {({ const Value t282735[] = {s2_116223, element(get(q2_116222, NM(2248), SITE(189643)), 0.0)}; call(G.pays_6003, undefined, t282735, uint32_t(2)); })}; call(G.money_5756, undefined, t282734, uint32_t(1)); }), TX(16280)}) : (truthy(get(q2_116222, NM(127), SITE(189651))) ? (truthy(get(get(q2_116222, NM(127), SITE(189646)), NM(1042), SITE(189647))) ? TX(16285) : glue({({ const Value t282736[] = {get(get(q2_116222, NM(127), SITE(189644)), NM(2319), SITE(189645))}; call(G.money_5756, undefined, t282736, uint32_t(1)); }), TX(16286)})) : (equal(get(q2_116222, NM(83), SITE(189650)), TX(3554)) ? (equal(get(q2_116222, NM(221), SITE(189648)), TX(3603)) ? TX(16287) : TX(16288)) : get(q2_116222, NM(39), SITE(189649)))))))));
}
// function 176792
Value w20972(const Call& c) { (void)c;   const Value c2_116397 = c.fn->held_()[0]; const Value gone2_116401 = c.fn->held_()[1];  Value f3_116438 = c[0]; 
return ({ const Value t283825 = listed({TX(3155), TX(3161)}); ({ const Value t283826[] = {Value(function(w20973, "", 1, {c2_116397, f3_116438, gone2_116401}, 2))}; invoke(t283825, NM(16), SITE(190767), t283826, uint32_t(1)); }); });
}
// thing 176904
Value w21036(const Call& c) { (void)c;     Value s2_116546 = c[0]; Value n3_116547 = c[1]; Value t_116548 = c[2]; 
(void)({ const Value t284177 = ({ const Value t284176 = get(s2_116546, NM(2212), SITE(191144)); Value t284175 = get(t284176, NM(1485), SITE(191142)); if (!truthy(t284175)) { t284175 = Value(array()); set(t284176, NM(1485), t284175, SITE(191143)); } t284175; }); ({ const Value t284178[] = {made(SHAPE(1398), {n3_116547, t_116548})}; invoke(t284177, NM(2), SITE(191145), t284178, uint32_t(1)); }); });
return undefined;
}
// waiting 176909
Value w21039(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116552 = c[0]; 
return ({ const Value t284184 = G.TALE_6025; ({ const Value t284185[] = {s2_116552}; invoke(t284184, NM(2216), SITE(191152), t284185, uint32_t(1)); }); });
}
// function 176964
Value w21061(const Call& c) { (void)c;   const Value S44_116593 = c.fn->held_()[0];  Value k_116595 = c[0]; 
return listed({k_116595, element(get(S44_116593, NM(2548), SITE(191281)), k_116595)});
}
// wayResult 176976
Value w21062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116596 = c[0]; Value t_116597 = c[1]; 
Value h4_116598 = get(({ const Value t284282 = get(self, NM(3876), SITE(191282)); invoke(t284282, NM(3870), SITE(191283), nullptr, uint32_t(0)); }), NM(2540), SITE(191284)); Value N8_116599 = ({ Value t284284; t284284 = ({ const Value t284285 = h4_116598; if (t284285.none()) goto L284283; get(t284285, NM(219), SITE(191285)); }); L284283: t284284; });
if ((!truthy(N8_116599) || !truthy(({ const Value t284286 = listed({TX(2897), TX(2896)}); ({ const Value t284287[] = {get(N8_116599, NM(1913), SITE(191286))}; invoke(t284286, NM(443), SITE(191287), t284287, uint32_t(1)); }); })))) {
return null;
}
Value q2_116600 = get(N8_116599, NM(2087), SITE(191288)); Value ids2_116601 = ({ const Value t284289 = ({ const Value t284288 = get(r4_116596, NM(2601), SITE(191289)); truthy(t284288) ? t284288 : Value(array()); }); ({ const Value t284290[] = {Value(function(w21063, "", 2, {h4_116598}, 2))}; invoke(t284289, NM(16), SITE(191290), t284290, uint32_t(1)); }); });
Value rows6_116603 = (truthy(q2_116600) ? ({ const Value t284291 = get(q2_116600, NM(871), SITE(191291)); ({ const Value t284292[] = {Value(function(w21066, "", 1, {ids2_116601}, 2))}; invoke(t284291, NM(16), SITE(191292), t284292, uint32_t(1)); }); }) : Value(array()));
return made(SHAPE(2918), {(truthy(q2_116600) ? get(q2_116600, NM(1145), SITE(191293)) : get(N8_116599, NM(267), SITE(191294))), get(N8_116599, NM(267), SITE(191295)), (truthy(q2_116600) ? get(q2_116600, NM(143), SITE(191296)) : TX(3302)), (truthy(q2_116600) ? get(q2_116600, NM(507), SITE(191297)) : null), (truthy(q2_116600) ? get(q2_116600, NM(13), SITE(191298)) : Value(0.0)), (truthy(q2_116600) ? get(q2_116600, NM(2034), SITE(191299)) : get(N8_116599, NM(2034), SITE(191300))), (truthy(q2_116600) ? get(q2_116600, NM(1985), SITE(191301)) : Value(0.0)), get(N8_116599, NM(2268), SITE(191302)), Value((Jmax(0.0, ({ Value t284293 = get(get(h4_116598, NM(1831), SITE(191303)), NM(85), SITE(191304)); (num(t284293) - num(get(N8_116599, NM(12), SITE(191305)))); })) / 1000.0)), get(r4_116596, NM(2263), SITE(191306)), get(t_116597, NM(2001), SITE(191307)), get(t_116597, NM(2008), SITE(191308)), get(t_116597, NM(1845), SITE(191309)), Value((less(get(t_116597, NM(2154), SITE(191310)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_116597, NM(2260), SITE(191311)), Value(0.0), 1)), get(r4_116596, NM(488), SITE(191312)), rows6_116603});
}
// function 177894
Value w21151(const Call& c) { (void)c;   const Value c2_116811 = c.fn->held_()[0];  Value p_116812 = c[0]; 
(void)({ const Value t284946 = p_116812; ({ const Value t284947[] = {Value(0.041), Value(0.0), Value(function(w21152, "", 1, {}, 2))}; invoke(t284946, NM(638), SITE(192132), t284947, uint32_t(3)); }); });
{ double n3_116814 = 0.0;
for (; (n3_116814 < 3.0); (n3_116814 = (n3_116814 + 1.0))) {
{
Value f3_116815 = ({ Value t284949 = get(c2_116811, NM(174), SITE(192133)); f379(t284949, 0.32, n3_116814, Value(3.0), undefined); });
(void)({ const Value t284950 = p_116812; ({ const Value t284951[] = {Value((0.041 + (0.025 * std::sin(({ double t284953 = ({ double t284952 = (num(get(c2_116811, NM(174), SITE(192134))) * 1.6); (t284952 + (n3_116814 * 2.0)); }); (t284953 + (num(f3_116815) * 3.0)); }))))), Value((0.11 + (num(f3_116815) * 0.34))), Value((0.025 + (num(f3_116815) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_116815) * M_PI))))}; invoke(t284950, NM(470), SITE(192135), t284951, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 177913
Value w21158(const Call& c) { (void)c;     Value c2_116823 = c[0]; 
(void)({ const Value t284970 = c2_116823; ({ const Value t284971[] = {TX(4107), Value(function(w21159, "", 1, {c2_116823}, 2))}; invoke(t284970, NM(2445), SITE(192154), t284971, uint32_t(2)); }); });
return undefined;
}
// backs2 178475
Value w21231(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117046 = c[0]; Value b_117047 = c[1]; 
Value l_117048 = Value(array());
{ Value q2_117049 = a2_117046;
for (; less(add(q2_117049, Value(0.3)), b_117047, 2); (void)(q2_117049 = ({ Value t285552 = q2_117049; add(t285552, Value(G.TICK2_6076)); }))) {
(void)({ const Value t285554 = l_117048; ({ const Value t285555[] = {q2_117049}; invoke(t285554, NM(2), SITE(192746), t285555, uint32_t(1)); }); });
} }
return l_117048;
}
// state 178566
Value w21274(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_6151;
}
// function 179343
Value w21353(const Call& c) { (void)c;     Value c2_117295 = c[0]; 
Value q2_117296 = get(get(get(c2_117295, NM(892), SITE(193144)), NM(81), SITE(193145)), NM(4401), SITE(193146));
if (less(({ const Value t286189 = get(get(c2_117295, NM(103), SITE(193147)), NM(3463), SITE(193148)); !t286189.none() ? t286189 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t286190 = get(c2_117295, NM(124), SITE(193149)); ({ const Value t286191[] = {({ const Value t286192 = c2_117295; ({ const Value t286193[] = {Value((num(get(q2_117296, NM(7), SITE(193150))) - 0.01))}; invoke(t286192, NM(481), SITE(193151), t286193, uint32_t(1)); }); }), Value(({ Value t286194 = get(get(c2_117295, NM(806), SITE(193152)), NM(456), SITE(193153)); (num(t286194) - (0.735 * num(get(get(c2_117295, NM(806), SITE(193154)), NM(152), SITE(193155))))); })), Value(function(w21354, "", 1, {c2_117295}, 2))}; invoke(t286190, NM(81), SITE(193156), t286191, uint32_t(3)); }); });
return undefined;
}
// key5 179852
Value w21494(const Call& c) { (void)c;     Value s2_117541 = c[0]; 
return ({ const Value t286785 = listed({TX(3021), Value(Jround((num(({ const Value t286784 = get(s2_117541, NM(633), SITE(193608)); !t286784.none() ? t286784 : Value(14.0); })) * 3.0))), get(s2_117541, NM(729), SITE(193609)), get(s2_117541, NM(1468), SITE(193610)), get(s2_117541, NM(98), SITE(193611))}); invoke(t286785, NM(17), SITE(193612), nullptr, uint32_t(0)); });
}
// function 180207
Value w21507(const Call& c) { Globals& G = *now_; (void)c;   const Value u_117574 = c.fn->held_()[0]; Box* n3_117573 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_117576 = c[0]; 
(void)({ const Value t286888 = get(p_117576, NM(7), SITE(193707)); invoke(t286888, NM(35), SITE(193708), nullptr, uint32_t(0)); });
(void)({ const Value t286889 = get(p_117576, NM(7), SITE(193709)); invoke(t286889, NM(119), SITE(193710), nullptr, uint32_t(0)); });
(void)({ const Value t286890 = get(p_117576, NM(7), SITE(193711)); ({ const Value t286891[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_117574)))), Value(0.6), Value(1.0)}; invoke(t286890, NM(120), SITE(193712), t286891, uint32_t(4)); }); });
(void)({ const Value t286892 = get(p_117576, NM(7), SITE(193713)); invoke(t286892, NM(121), SITE(193714), nullptr, uint32_t(0)); });
(void)({ const Value t286893 = p_117576; ({ const Value t286894[] = {TX(16987), ({ Value t286895 = listed({TX(16988), TX(4162), TX(4449)}); element(t286895, n3_117573->v); }), G.INK12_6171, Value(0.01)}; invoke(t286893, NM(473), SITE(193715), t286894, uint32_t(4)); }); });
(void)({ const Value t286896 = p_117576; ({ const Value t286897[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t286898 = listed({TX(16989), TX(4451), TX(4144)}); element(t286898, n3_117573->v); }), G.INK12_6171, Value(0.01)}; invoke(t286896, NM(171), SITE(193716), t286897, uint32_t(6)); }); });
(void)({ const Value t286899 = p_117576; ({ const Value t286900[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t286901 = listed({TX(16990), TX(16991), TX(4777)}); element(t286901, n3_117573->v); }), Value(0.05)}; invoke(t286899, NM(275), SITE(193717), t286900, uint32_t(7)); }); });
(void)({ const Value t286902 = get(p_117576, NM(7), SITE(193718)); invoke(t286902, NM(40), SITE(193719), nullptr, uint32_t(0)); });
return undefined;
}
// function 180940
Value w21580(const Call& c) { (void)c;   const double o_117780 = num(c.fn->held_()[0]); const Value t_117778 = c.fn->held_()[1]; const Value s2_117777 = c.fn->held_()[2];  Value p_117783 = c[0]; 
return ({ const Value t287508 = p_117783; ({ const Value t287509[] = {Value(0.0), Value(0.0), Value(function(w21581, "", 1, {Value(o_117780)}, 2)), Value(({ double t287512 = (0.02 * std::sin((num(t_117778) * 0.8))); (t287512 + ({ double t287511 = (num(({ const Value t287510 = get(s2_117777, NM(2052), SITE(194132)); truthy(t287510) ? t287510 : Value(0.0); })) * 0.2); (t287511 * std::sin((num(t_117778) * 5.0))); })); }))}; invoke(t287508, NM(638), SITE(194133), t287509, uint32_t(4)); }); });
}
// function 181228
Value w21640(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_117921 = c.fn->held_()[0]; const Value u_117926 = c.fn->held_()[1]; const double v_117927 = num(c.fn->held_()[2]);  Value p_117928 = c[0]; 
return ({ const Value t287920 = p_117928; ({ const Value t287921[] = {({ const Value t287922[] = {add(get(P15_117921, NM(117), SITE(194470)), Value(0.5)), add(get(P15_117921, NM(186), SITE(194471)), Value(0.2)), Value((1.0 - ({ double t287923 = (1.0 - num(u_117926)); (t287923 * (1.0 - num(u_117926))); })))}; call(G.mix23_6190, undefined, t287922, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_117927 * 9.0))) * 0.16) * std::exp(((-v_117927) * 2.4))))), Value(function(w21641, "", 1, {}, 2)), Value(((-v_117927) * 9.0))}; invoke(t287920, NM(638), SITE(194472), t287921, uint32_t(4)); }); });
}
// function 181558
Value w21695(const Call& c) { (void)c;   const Value shop2_117998 = c.fn->held_()[0]; const bool truck3_118010 = truthy(c.fn->held_()[1]);  Value p2_118050 = c[0]; 
if (equal(get(get(shop2_117998, NM(779), SITE(194708)), NM(2161), SITE(194709)), TX(2748))) {
{
(void)({ const Value t288352 = p2_118050; ({ const Value t288353[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t288352, NM(239), SITE(194710), t288353, uint32_t(3)); }); });
(void)({ const Value t288354 = p2_118050; ({ const Value t288355[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(12119)}; invoke(t288354, NM(124), SITE(194711), t288355, uint32_t(2)); }); });
(void)({ const Value t288356 = p2_118050; ({ const Value t288357[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(12119)}; invoke(t288356, NM(124), SITE(194712), t288357, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_117998, NM(779), SITE(194713)), NM(2161), SITE(194714)), TX(4700))) {
{
(void)({ const Value t288358 = p2_118050; ({ const Value t288359[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t288358, NM(239), SITE(194715), t288359, uint32_t(3)); }); });
for (Walk t288360(listed({Value((-0.3)), Value(0.3)})); t288360.next();) { Value a2_118051 = t288360.now();
(void)({ const Value t288361 = p2_118050; ({ const Value t288362[] = {a2_118051, Value(0.0), Value(function(w21696, "", 1, {}, 2))}; invoke(t288361, NM(638), SITE(194716), t288362, uint32_t(3)); }); });
}
}
} else {
if (truck3_118010) {
{
(void)({ const Value t288363 = p2_118050; ({ const Value t288364[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(12119)}; invoke(t288363, NM(61), SITE(194717), t288364, uint32_t(5)); }); });
for (Walk t288365(listed({Value((-0.7)), Value(0.55)})); t288365.next();) { Value a2_118053 = t288365.now();
(void)({ const Value t288366 = p2_118050; ({ const Value t288367[] = {a2_118053, Value((-0.02)), Value(0.16), Value(0.14), TX(17141)}; invoke(t288366, NM(61), SITE(194718), t288367, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t288368 = p2_118050; ({ const Value t288369[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t288368, NM(239), SITE(194719), t288369, uint32_t(3)); }); });
for (Walk t288370(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t288370.next();) { Value a2_118054 = t288370.now();
(void)({ const Value t288371 = p2_118050; ({ const Value t288372[] = {a2_118054, Value(0.0), Value(0.1), Value(0.1), TX(12119)}; invoke(t288371, NM(61), SITE(194720), t288372, uint32_t(5)); }); });
}
(void)({ const Value t288373 = p2_118050; ({ const Value t288374[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(17182)}; invoke(t288373, NM(61), SITE(194721), t288374, uint32_t(5)); }); });
(void)({ const Value t288375 = p2_118050; ({ const Value t288376[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(17183)}; invoke(t288375, NM(61), SITE(194722), t288376, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 183463
Value w21882(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118565 = c[0]; 
const Value t289393 = c2_118565; needObject(t289393); Value P15_118566 = get(t289393, NM(892), SITE(195417)); Value a2_118567 = get(P15_118566, NM(690), SITE(195418)); Value h4_118568 = ({ const Value t289394[] = {TX(3159), a2_118567}; construct(G.Way2_6083, t289394, uint32_t(2)); });
(void)({ const Value t289397 = ({ const Value t289395 = h4_118568; ({ const Value t289396[] = {add(a2_118567, Value(0.5)), Value(1.0), made(SHAPE(182), {TX(1081)})}; invoke(t289395, NM(1136), SITE(195419), t289396, uint32_t(3)); }); }); ({ const Value t289398[] = {Value((-1.0))}; invoke(t289397, NM(169), SITE(195420), t289398, uint32_t(1)); }); });
Value t0_118569 = get(h4_118568, NM(174), SITE(195421));
(void)({ const Value t289405 = ({ const Value t289403 = ({ const Value t289401 = ({ const Value t289399 = h4_118568; ({ const Value t289400[] = {TX(588), Value(4.4), made(SHAPE(182), {TX(1081)})}; invoke(t289399, NM(1140), SITE(195422), t289400, uint32_t(3)); }); }); ({ const Value t289402[] = {TX(1213), Value(2.0)}; invoke(t289401, NM(1140), SITE(195423), t289402, uint32_t(2)); }); }); ({ const Value t289404[] = {a2_118567}; invoke(t289403, NM(1136), SITE(195424), t289404, uint32_t(1)); }); }); invoke(t289405, NM(101), SITE(195425), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(h4_118568, NM(174), SITE(195426)), listed({listed({Value(5.4), TX(3159), TX(17270)})}), ({ const Value t289406 = listed({Value(1.57), Value(3.67)}); ({ const Value t289407[] = {Value(function(w21883, "", 1, {t0_118569}, 2))}; invoke(t289406, NM(16), SITE(195427), t289407, uint32_t(1)); }); }), Value(function(w21884, "at", 1, {h4_118568, a2_118567, P15_118566}, 2))});
}
// at 183578
Value w21915(const Call& c) { (void)c;   const Value h4_118664 = c.fn->held_()[0]; const Value k_118663 = c.fn->held_()[1];  Value t_118667 = c[0]; 
return made(SHAPE(2953), {({ const Value t289677 = h4_118664; ({ const Value t289678[] = {t_118667}; invoke(t289677, NM(81), SITE(195630), t289678, uint32_t(1)); }); }), listed({({ const Value t289679 = k_118663; ({ const Value t289680[] = {t_118667}; invoke(t289679, NM(81), SITE(195631), t289680, uint32_t(1)); }); })})});
}
// function 183629
Value w21929(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118710 = c.fn->held_()[0]; const Value t0_118708 = c.fn->held_()[1]; const bool shut3_118712 = truthy(c.fn->held_()[2]);  Value p2_118714 = c[0]; 
return ({ const Value t289802[] = {p2_118714, made(SHAPE(3009), {Value((less(t_118710, Value((num(t0_118708) - 0.5)), 1) && !shut3_118712)), Value((less(t_118710, add(t0_118708, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_2484, undefined, t289802, uint32_t(2)); });
}
// function 183692
Value w21957(const Call& c) { (void)c;      
return Value(1.0);
}
// tune 184200
Value w22019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118910 = c[0]; Value b_118911 = c[1]; 
return undefined;
Value f3_118912 = ({ const Value t290355 = b_118911; ({ const Value t290356[] = {Value(0.0)}; invoke(t290355, NM(4164), SITE(196221), t290356, uint32_t(1)); }); }); double n3_118913 = double(i32((num(get(b_118911, NM(4162), SITE(196222))) * 0.003)) | i32(0.0)); Value e_118914 = Value(array());
Box* top3_118915 = box(Value(0.0));
{ double i_118920 = 0.0;
for (; ({ double t290358 = (i_118920 + n3_118913); less(Value(t290358), lengthOf(f3_118912, SITE(196223)), 2); }); (void)(i_118920 = (i_118920 + n3_118913))) {
{
double s2_118921 = 0.0;
{ double j_118922 = i_118920;
for (; ({ double t290360 = j_118922; (t290360 < (i_118920 + n3_118913)); }); (j_118922 = (j_118922 + 1.0))) {
(void)(s2_118921 = ({ double t290362 = s2_118921; (t290362 + ({ Value t290361 = element(f3_118912, j_118922); (num(t290361) * num(element(f3_118912, j_118922))); })); }));
} }
(void)({ const Value t290363 = e_118914; ({ const Value t290364[] = {Value(s2_118921)}; invoke(t290363, NM(2), SITE(196224), t290364, uint32_t(1)); }); });
if (({ double t290365 = s2_118921; less(Value(t290365), top3_118915->v, 1); })) {
(void)(top3_118915->v = Value(s2_118921));
}
}
} }
double at19_118916 = (num(({ const Value t290366 = e_118914; ({ const Value t290367[] = {Value(function(w22020, "", 1, {Value(reinterpret_cast<uint64_t>(top3_118915), 0)}, 2))}; invoke(t290366, NM(686), SITE(196225), t290367, uint32_t(1)); }); })) * 0.003); Value d_118917 = ({ double t290370 = (at19_118916 - num(get(({ const Value t290368 = self; ({ const Value t290369[] = {k_118910}; invoke(t290368, NM(2274), SITE(196226), t290369, uint32_t(1)); }); }), NM(140), SITE(196227)))); add(Value(t290370), get(self, NM(1143), SITE(196228))); });
if ((std::fabs(num(d_118917)) < 0.1)) {
(void)({ const Value t290371 = get(self, NM(2283), SITE(196229)); ({ const Value t290372[] = {d_118917}; invoke(t290371, NM(2), SITE(196230), t290372, uint32_t(1)); }); });
}
Value l_118918 = ({ const Value t290374 = ({ Arr* t290373 = array(1); spread(t290373, get(self, NM(2283), SITE(196231))); Value{t290373}; }); ({ const Value t290375[] = {Value(function(w22021, "", 2, {}, 2))}; invoke(t290374, NM(78), SITE(196232), t290375, uint32_t(1)); }); }); Value m3_118919 = ({ const Value t290376 = element(l_118918, double(i32(num(lengthOf(l_118918, SITE(196233)))) >> (u32(1.0) & 31))); truthy(t290376) ? t290376 : Value(0.0); });
(void)({ const Value t290377 = ((std::fabs(num(m3_118919)) > 0.006) ? m3_118919 : Value(0.0)); set(self, NM(1143), t290377, SITE(196234)); t290377; });
}
// hang 184810
Value w22103(const Call& c) { (void)c;   const Value P15_119149 = c.fn->held_()[0]; const Value p_119168 = c.fn->held_()[1]; const Value X_119169 = c.fn->held_()[2]; const Value B14_119167 = c.fn->held_()[3]; const Value k_119150 = c.fn->held_()[4];  Value id_119180 = c[0]; Value f3_119181 = c[1]; 
Value q2_119182 = element(get(P15_119149, NM(81), SITE(197511)), id_119180);
if (truthy(q2_119182)) {
(void)({ const Value t291650 = p_119168; ({ const Value t291651[] = {({ const Value t291652[] = {get(q2_119182, NM(7), SITE(197512))}; call(X_119169, undefined, t291652, uint32_t(1)); }), Value((num(B14_119167) - (num(get(q2_119182, NM(8), SITE(197513))) * num(k_119150)))), f3_119181}; invoke(t291650, NM(81), SITE(197514), t291651, uint32_t(3)); }); });
}
return undefined;
}
// function 185043
Value w22144(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119324 = c[0]; 
return ({ const Value t291897[] = {p2_119324, made(SHAPE(3039), {Value(1.0)})}; call(G.mug_2465, undefined, t291897, uint32_t(2)); });
}
// at 185748
Value w22267(const Call& c) { (void)c;   const Value was_119622 = c.fn->held_()[0]; const Value own9_119621 = c.fn->held_()[1];  Value t_119623 = c[0]; 
Value r4_119624 = ({ const Value t292590[] = {t_119623}; call(was_119622, undefined, t292590, uint32_t(1)); });
(void)({ const Value t292594 = ({ const Value t292592 = ({ const Value t292591 = get(r4_119624, NM(2426), SITE(198373)); truthy(t292591) ? t292591 : Value(array()); }); ({ const Value t292593[] = {Value(function(w22268, "", 1, {own9_119621}, 2))}; invoke(t292592, NM(16), SITE(198374), t292593, uint32_t(1)); }); }); set(r4_119624, NM(2426), t292594, SITE(198375)); t292594; });
return r4_119624;
}
// function 186259
Value w22344(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119886 = c[0]; 
(void)({ const Value t293307 = p2_119886; ({ const Value t293308[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU83_6437), TX(1903), Value(0.035)}; invoke(t293307, NM(275), SITE(198818), t293308, uint32_t(7)); }); });
return undefined;
}
// bake 187085
Value w22453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_120293 = c[0]; 
return ({ const Value t294467 = get(self, NM(4465), SITE(199716)); const Value t294468 = k_120293; Value t294466 = element(t294467, t294468); if (!truthy(t294466)) { t294466 = (equal(k_120293, TX(1535)) ? ({ const Value t294469 = self; invoke(t294469, NM(568), SITE(199717), nullptr, uint32_t(0)); }) : (equal(k_120293, TX(1113)) ? ({ const Value t294470 = self; invoke(t294470, NM(1174), SITE(199718), nullptr, uint32_t(0)); }) : ({ const Value t294471 = self; ({ const Value t294472[] = {k_120293}; invoke(t294471, NM(1145), SITE(199719), t294472, uint32_t(1)); }); }))); put(t294467, t294468, t294466); } t294466; });
}
// function 187295
Value w22464(const Call& c) { (void)c;   const Value q2_120384 = c.fn->held_()[0]; const Value c2_120387 = c.fn->held_()[1];  Value p2_120409 = c[0]; 
return ({ const Value t294864 = q2_120384; ({ const Value t294865[] = {p2_120409, c2_120387}; invoke(t294864, NM(159), SITE(200119), t294865, uint32_t(2)); }); });
}
// function 187616
Value w22520(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_120657 = c.fn->held_()[0];  Value p2_120696 = c[0]; 
(void)({ const Value t295408 = ({ const Value t295407[] = {p2_120696, G.NAME2_6513, u_120657, TX(17737), Value(0.0026)}; call(G.inked_6511, undefined, t295407, uint32_t(5)); }); set(self, NM(190), t295408, SITE(200469)); t295408; });
return undefined;
}
// function 187825
Value w22548(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_120749 = c.fn->held_()[0];   
return Value((num(till2_120749) - num(get(self, NM(174), SITE(200594)))));
}
// line 187966
Value w22564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_120817 = c[0]; 
return Value(({ double t295758 = G.LINE4_6532; (t295758 - (0.018 * std::sin((num(u_120817) * M_PI)))); }));
}
// function 188052
Value w22579(const Call& c) { (void)c;     Value p2_120870 = c[0]; 
return ({ const Value t295917 = p2_120870; ({ const Value t295918[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t295917, NM(239), SITE(200869), t295918, uint32_t(4)); }); });
}
// function 188356
Value w22620(const Call& c) { (void)c;     Value p3_121055 = c[0]; 
(void)({ const Value t296401 = p3_121055; ({ const Value t296402[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17469), Value(0.0)}; invoke(t296401, NM(472), SITE(201177), t296402, uint32_t(6)); }); });
(void)({ const Value t296403 = p3_121055; ({ const Value t296404[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t296403, NM(470), SITE(201178), t296404, uint32_t(5)); }); });
(void)({ const Value t296405 = p3_121055; ({ const Value t296406[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t296405, NM(470), SITE(201179), t296406, uint32_t(6)); }); });
return undefined;
}
// cousin 189560
Value w22806(const Call& c) { (void)c;     Value q2_121662 = c[0]; 
return made(SHAPE(3099), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4709), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4825), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4825), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4714), Value((-5.0)), Value(0.5)})}), Value(function(w22807, "back", 3, {}, 2)), Value(function(w22810, "live", 2, {}, 2))});
}
// function 190608
Value w22951(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122149 = c[0]; 
(void)({ const Value t299060 = p2_122149; ({ const Value t299061[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(18220), G.INK22_6622, Value(0.002), Value(0.0016)}; invoke(t299060, NM(61), SITE(202423), t299061, uint32_t(8)); }); });
{ double i_122150 = 0.0;
for (; (i_122150 < 14.0); (i_122150 = (i_122150 + 1.0))) {
(void)({ const Value t299063 = p2_122149; ({ const Value t299064[] = {listed({listed({Value(0.01), Value((0.285 - (i_122150 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_122150 * 0.02)))})}), TX(18221), Value(0.0008)}; invoke(t299063, NM(117), SITE(202424), t299064, uint32_t(3)); }); });
} }
(void)({ const Value t299065 = p2_122149; ({ const Value t299066[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(18222), Value(0.001)}; invoke(t299065, NM(117), SITE(202425), t299066, uint32_t(3)); }); });
for (Walk t299067(listed({Value(0.1), Value(0.2)})); t299067.next();) { Value a2_122151 = t299067.now();
(void)({ const Value t299068 = p2_122149; ({ const Value t299069[] = {listed({listed({a2_122151, Value(0.0)}), listed({a2_122151, Value(0.32)})}), TX(18223), Value(0.0016)}; invoke(t299068, NM(117), SITE(202426), t299069, uint32_t(3)); }); });
}
(void)({ const Value t299070 = p2_122149; ({ const Value t299071[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(18223), Value(0.0016)}; invoke(t299070, NM(117), SITE(202427), t299071, uint32_t(3)); }); });
(void)({ const Value t299072[] = {p2_122149, TX(18224), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_6666, undefined, t299072, uint32_t(5)); });
(void)({ const Value t299073[] = {p2_122149, TX(18225), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_6666, undefined, t299073, uint32_t(5)); });
(void)({ const Value t299074[] = {p2_122149, TX(18226), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_6666, undefined, t299074, uint32_t(5)); });
(void)({ const Value t299075[] = {p2_122149, TX(18227), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_6666, undefined, t299075, uint32_t(5)); });
(void)({ const Value t299076[] = {p2_122149, TX(18228), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_6666, undefined, t299076, uint32_t(5)); });
(void)({ const Value t299077[] = {p2_122149, TX(18229), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_6666, undefined, t299077, uint32_t(5)); });
(void)({ const Value t299078 = p2_122149; ({ const Value t299079[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(18230), Value(0.003)}; invoke(t299078, NM(117), SITE(202428), t299079, uint32_t(3)); }); });
(void)({ const Value t299080 = p2_122149; ({ const Value t299081[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(18230), Value(0.003)}; invoke(t299080, NM(117), SITE(202429), t299081, uint32_t(3)); }); });
return undefined;
}
// live 191686
Value w23138(const Call& c) { Globals& G = *now_; (void)c;     Value p_122639 = c[0]; Value t_122640 = c[1]; Value q3_122641 = c[2]; 
double y_122642 = (num(get(q3_122641, NM(552), SITE(203066))) * 0.52); Value u_122643 = ({ const Value t300547[] = {q3_122641, t_122640, Value(0.5), Value(0.9)}; call(G.since2_6671, undefined, t300547, uint32_t(4)); }); double x_122644 = (0.3 - (0.11 * (1.0 - num(u_122643))));
(void)({ const Value t300548 = p_122639; ({ const Value t300549[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_122641, NM(552), SITE(203067)), Value(function(w23139, "", 1, {Value(x_122644), Value(y_122642)}, 2))}; invoke(t300548, NM(121), SITE(203068), t300549, uint32_t(5)); }); });
{ double i_122646 = 0.0;
for (; (i_122646 < 9.0); (i_122646 = (i_122646 + 1.0))) {
{
double v_122647 = Jmod(num(({ double t300552 = (num(t_122640) * 0.55); add(Value(t300552), ({ const Value t300551[] = {Value(i_122646), Value(3.0)}; call(G.hash_268, undefined, t300551, uint32_t(2)); })); })), 1.0);
(void)({ const Value t300553 = p_122639; ({ const Value t300554[] = {Value((0.45 + (0.05 * num(({ const Value t300555[] = {Value(i_122646), Value(1.0)}; call(G.hash_268, undefined, t300555, uint32_t(2)); }))))), Value(((y_122642 - 0.02) - ((y_122642 * v_122647) * v_122647))), Value(0.007), Value(0.006), glue({TX(18489), Value((1.0 - v_122647)), TX(22)}), Value(0.0)}; invoke(t300553, NM(61), SITE(203069), t300554, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 191877
Value w23180(const Call& c) { Globals& G = *now_; (void)c;     Value p_122776 = c[0]; Value t_122777 = c[1]; Value q3_122778 = c[2]; 
bool old3_122779 = equal(get(q3_122778, NM(91), SITE(203214)), TX(15343)); double b_122780 = (num(({ const Value t300879[] = {q3_122778, Value(1.12)}; call(G.pit2_6670, undefined, t300879, uint32_t(2)); })) - 0.1); double need3_122781 = (old3_122779 ? 0.0 : (num(t_122777) * 6.0)); bool look7_122782 = (equal(get(q3_122778, NM(1137), SITE(203215)), TX(15018)) && less(({ const Value t300880[] = {q3_122778, t_122777}; call(G.now4_6672, undefined, t300880, uint32_t(2)); }), Value(5.0), 0));
(void)f6780(p_122776, TX(14953), ((old3_122779 || look7_122782) ? 1.5 : 1.28), Value((b_122780 - 0.02)), 1.0, made(SHAPE(3204), {t_122777, TX(1379), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t300881[] = {Value(need3_122781)}; call(G.sin12_6625, undefined, t300881, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t300882[] = {Value(need3_122781)}; call(G.cos11_6626, undefined, t300882, uint32_t(1)); })))))}), TX(5017), TX(5017), Value(function(w23181, "what", 2, {}, 2)), ({ const Value t300883 = q3_122778; ({ const Value t300884[] = {TX(14953), t_122777}; invoke(t300883, NM(2515), SITE(203216), t300884, uint32_t(2)); }); }), ((old3_122779 && !truthy(({ const Value t300885 = q3_122778; ({ const Value t300886[] = {TX(14953), t_122777}; invoke(t300885, NM(2515), SITE(203217), t300886, uint32_t(2)); }); }))) ? TX(2) : TX(3003)), Value(((old3_122779 || look7_122782) ? (-1.0) : 1.0))}));
(void)f6780(p_122776, TX(2651), 0.52, Value(b_122780), 1.12, made(SHAPE(3205), {t_122777, TX(1379), listed({Value(0.2), Value((-0.34))}), Value(function(w23182, "what", 2, {}, 2)), ({ const Value t300887 = q3_122778; ({ const Value t300888[] = {TX(2651), t_122777}; invoke(t300887, NM(2515), SITE(203218), t300888, uint32_t(2)); }); }), ((old3_122779 && !truthy(get(q3_122778, NM(1137), SITE(203219)))) ? TX(3003) : TX(2)), (equal(get(q3_122778, NM(1137), SITE(203220)), TX(1324)) ? TX(4958) : (old3_122779 ? TX(4957) : TX(2))), Value((old3_122779 ? 1.0 : 0.0))}));
(void)({ const Value t300889[] = {p_122776, t_122777, Value((0.52 + 0.36)), Value((b_122780 - 0.28)), Value(3.0)}; call(G.steam3_6585, undefined, t300889, uint32_t(5)); });
(void)({ const Value t300890 = p_122776; ({ const Value t300891[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_122778, NM(552), SITE(203221))) * 0.13)), (truthy(get(q3_122778, NM(267), SITE(203222))) ? TX(18541) : TX(18541)), G.INK22_6622, Value(0.0), Value(0.004)}; invoke(t300890, NM(61), SITE(203223), t300891, uint32_t(8)); }); });
(void)({ const Value t300892 = p_122776; ({ const Value t300893[] = {Value((-0.1)), Value(((num(get(q3_122778, NM(552), SITE(203224))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4786), Value(0.0)}; invoke(t300892, NM(61), SITE(203225), t300893, uint32_t(6)); }); });
return undefined;
}
// live 191936
Value w23193(const Call& c) { Globals& G = *now_; (void)c;     Value p_122814 = c[0]; Value t_122815 = c[1]; Value q3_122816 = c[2]; 
double y_122817 = (num(get(q3_122816, NM(552), SITE(203270))) * 0.22); bool fence_122818 = (equal(get(q3_122816, NM(1137), SITE(203271)), TX(14033)) && less(({ const Value t300976[] = {q3_122816, t_122815}; call(G.now4_6672, undefined, t300976, uint32_t(2)); }), Value(0.4), 1)); Value what_122819 = (equal(get(q3_122816, NM(1137), SITE(203272)), TX(13892)) ? ({ const Value t300977[] = {({ const Value t300978[] = {q3_122816, t_122815}; call(G.now4_6672, undefined, t300978, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6524, undefined, t300977, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t300979[] = {p_122814, Value(1.24), Value((y_122817 - 0.1)), Value((-0.12)), Value(function(w23194, "", 1, {}, 2))}; call(G.slipOf_6682, undefined, t300979, uint32_t(5)); });
(void)({ double t300985 = (num(({ const Value t300980[] = {q3_122816, Value(1.25)}; call(G.pit2_6670, undefined, t300980, uint32_t(2)); })) - 0.04); f6780(p_122814, TX(2650), 0.56, Value(t300985), 1.25, made(SHAPE(3208), {t_122815, TX(1379), (fence_122818 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4985), (fence_122818 ? Value(0.0) : Value(function(w23195, "", 2, {}, 2))), ({ const Value t300981 = q3_122816; ({ const Value t300982[] = {TX(2650), t_122815}; invoke(t300981, NM(2515), SITE(203273), t300982, uint32_t(2)); }); }), (fence_122818 ? TX(2) : (truthy(({ const Value t300983 = q3_122816; ({ const Value t300984[] = {TX(2650), t_122815}; invoke(t300983, NM(2515), SITE(203274), t300984, uint32_t(2)); }); })) ? TX(2) : TX(3003))), Value((truthy(what_122819) ? 1.0 : (-0.2))), (truthy(what_122819) ? TX(4958) : TX(4957)), Value((fence_122818 ? (-0.06) : 0.05))})); });
if (truthy(what_122819)) {
(void)({ const Value t300986 = p_122814; ({ const Value t300987[] = {Value(1.52), Value(((y_122817 - 0.02) + (0.3 * (1.0 - num(what_122819))))), Value(function(w23197, "", 1, {}, 2))}; invoke(t300986, NM(638), SITE(203275), t300987, uint32_t(3)); }); });
}
(void)({ const Value t300988[] = {p_122814, t_122815, Value(0.98), Value((num(get(q3_122816, NM(552), SITE(203276))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_6619, undefined, t300988, uint32_t(6)); });
return undefined;
}
// function 192282
Value w23269(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123050 = c[0]; 
(void)({ const Value t301505 = p2_123050; ({ const Value t301506[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18476), G.INK22_6622, Value(0.002), Value(0.0016)}; invoke(t301505, NM(61), SITE(203521), t301506, uint32_t(8)); }); });
(void)({ const Value t301507 = p2_123050; ({ const Value t301508[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18630), Value(0.002)}; invoke(t301507, NM(117), SITE(203522), t301508, uint32_t(3)); }); });
(void)({ const Value t301509 = p2_123050; ({ const Value t301510[] = {TX(18198), Value((-0.01)), Value(0.045), Value(0.06), TX(5700)}; invoke(t301509, NM(174), SITE(203523), t301510, uint32_t(5)); }); });
(void)({ const Value t301511[] = {p2_123050, TX(18631), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1843)}; call(G.hand5_6666, undefined, t301511, uint32_t(6)); });
(void)({ const Value t301512 = p2_123050; ({ const Value t301513[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1843), Value(0.003)}; invoke(t301512, NM(117), SITE(203524), t301513, uint32_t(3)); }); });
return undefined;
}
// choose 192395
Value w23288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123094 = c[0]; 
(void)({ const Value t301660 = k_123094; set(self, NM(1137), t301660, SITE(203633)); t301660; });
(void)({ const Value t301661 = get(self, NM(174), SITE(203634)); set(self, NM(4483), t301661, SITE(203635)); t301661; });
(void)({ const Value t301662 = null; set(self, NM(456), t301662, SITE(203636)); t301662; });
(void)({ const bool t301663 = true; set(self, NM(1398), Value(t301663), SITE(203637)); t301663; });
return undefined;
}
// count 192681
Value w23324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123201 = c[0]; 
Value l_123202 = ({ const Value t302086 = get(self, NM(3876), SITE(204094)); ({ const Value t302087[] = {get(self, NM(80), SITE(204095)), k_123201}; invoke(t302086, NM(1449), SITE(204096), t302087, uint32_t(2)); }); });
(void)({ const bool t302088 = true; set(self, NM(2251), Value(t302088), SITE(204097)); t302088; });
(void)({ const bool t302089 = true; set(get(self, NM(7), SITE(204098)), NM(1167), Value(t302089), SITE(204099)); t302089; });
(void)({ const Value t302090 = get(self, NM(210), SITE(204100)); ({ Arr* t302091 = array(1); spread(t302091, l_123202); const Value t302091r = invoke(t302090, NM(2), SITE(204101), t302091->a, uint32_t(t302091->n)); keep(t302091); t302091r; }); });
(void)({ const Value t302092 = l_123202; set(self, NM(147), t302092, SITE(204102)); t302092; });
(void)({ const Value t302093 = get(self, NM(76), SITE(204103)); set(self, NM(81), t302093, SITE(204104)); t302093; });
for (Walk t302094(({ const Value t302095 = self; ({ const Value t302096[] = {made(SHAPE(3227), {Value(array())}), get(self, NM(76), SITE(204105)), l_123202, get(self, NM(76), SITE(204106))}; invoke(t302095, NM(425), SITE(204107), t302096, uint32_t(4)); }); })); t302094.next();) { Value q2_123203 = t302094.now();
(void)({ const Value t302097 = get(get(self, NM(1518), SITE(204108)), NM(234), SITE(204109)); ({ const Value t302098[] = {q2_123203}; invoke(t302097, NM(307), SITE(204110), t302098, uint32_t(1)); }); });
}
(void)({ const Value t302099 = get(self, NM(3876), SITE(204111)); ({ const Value t302100[] = {get(self, NM(80), SITE(204112)), k_123201}; invoke(t302099, NM(862), SITE(204113), t302100, uint32_t(2)); }); });
return undefined;
}
// function 192808
Value w23352(const Call& c) { (void)c;   const double k_123276 = num(c.fn->held_()[0]); const Value q2_123259 = c.fn->held_()[1];  Value s2_123277 = c[0]; Value y_123278 = c[1]; Value i_123279 = c[2]; 
return add(s2_123277, Value((truthy(i_123279) ? Jmax(0.0, (k_123276 * (num(y_123278) - num(({ Value t302281 = get(q2_123259, NM(1469), SITE(204290)); element(t302281, (num(i_123279) - 1.0)); }))))) : 0.0)));
}
// card 192822
Value w23360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123293 = c[0]; 
double n3_123294 = (num(({ const Value t302322 = get(get(self, NM(296), SITE(204309)), NM(100), SITE(204310)); ({ const Value t302323[] = {made(SHAPE(3231), {listed({TX(3298)})})}; invoke(t302322, NM(2), SITE(204311), t302323, uint32_t(1)); }); })) - 1.0); Value h4_123295 = get(self, NM(140), SITE(204312));
return glue({TX(18692), ({ const Value t302324 = get(g_123293, NM(4490), SITE(204313)); truthy(t302324) ? t302324 : TX(2); }), TX(18693), Value(n3_123294), TX(18649), ({ const Value t302325[] = {get(g_123293, NM(107), SITE(204314))}; call(h4_123295, undefined, t302325, uint32_t(1)); }), TX(17621), (truthy(get(g_123293, NM(2248), SITE(204316))) ? glue({TX(16134), ({ const Value t302326[] = {get(g_123293, NM(2248), SITE(204315))}; call(G.___6696, undefined, t302326, uint32_t(1)); })}) : TX(2)), TX(18694), ({ const Value t302327[] = {get(g_123293, NM(39), SITE(204317))}; call(h4_123295, undefined, t302327, uint32_t(1)); }), TX(67), ({ const Value t302328[] = {get(g_123293, NM(654), SITE(204318))}; call(h4_123295, undefined, t302328, uint32_t(1)); }), TX(18695), get(g_123293, NM(502), SITE(204319)), TX(18696)});
}
// back 193024
Value w23392(const Call& c) { Globals& G = *now_; (void)c;     Value p_123458 = c[0]; Value w_123459 = c[1]; Value h4_123460 = c[2]; Value o_123461 = c[3]; 
(void)({ const Value t302709[] = {p_123458, w_123459, Value(1.0), Value(1.35), TX(18806), Value(31.0), Value(5.0), Value(1.0)}; call(G.ridge8_6735, undefined, t302709, uint32_t(8)); });
(void)({ const Value t302710[] = {p_123458, w_123459, Value(0.6), Value(0.8), TX(18807), Value(32.0), Value(6.0)}; call(G.ridge8_6735, undefined, t302710, uint32_t(7)); });
(void)({ const Value t302711 = p_123458; ({ const Value t302712[] = {Value((-0.1)), Value(0.4), add(w_123459, Value(0.2)), Value(0.46), TX(18808), Value(0.0)}; invoke(t302711, NM(61), SITE(204606), t302712, uint32_t(6)); }); });
{ double i_123462 = 0.0;
for (; (i_123462 < 26.0); (i_123462 = (i_123462 + 1.0))) {
(void)({ const Value t302714 = p_123458; ({ const Value t302715[] = {Value((num(({ const Value t302716[] = {Value(33.0), Value(i_123462)}; call(G.hash_268, undefined, t302716, uint32_t(2)); })) * num(w_123459))), Value((0.46 + (0.36 * num(({ const Value t302717[] = {Value(34.0), Value(i_123462)}; call(G.hash_268, undefined, t302717, uint32_t(2)); }))))), Value(0.1), Value(0.035), (truthy(Jmod(i_123462, 3.0)) ? TX(18809) : TX(18810)), Value(0.0)}; invoke(t302714, NM(472), SITE(204607), t302715, uint32_t(6)); }); });
} }
for (Walk t302718(listed({listed({Value((num(w_123459) * 0.44)), Value(1.1)}), listed({Value((num(w_123459) * 0.9)), Value(1.35)}), listed({Value(0.6), Value(0.9)})})); t302718.next();) { const Value t302719 = listOf(t302718.now()); Value a2_123463 = element(t302719, 0.0); Value s2_123464 = element(t302719, 1.0);
{
(void)({ const Value t302720 = p_123458; ({ const Value t302721[] = {listed({listed({a2_123463, Value(0.55)}), listed({add(a2_123463, Value((0.05 * num(s2_123464)))), Value((0.55 + (0.6 * num(s2_123464))))}), listed({Value((num(a2_123463) - (0.2 * num(s2_123464)))), Value((0.55 + (0.98 * num(s2_123464))))})}), TX(16895), Value((0.05 * num(s2_123464)))}; invoke(t302720, NM(496), SITE(204608), t302721, uint32_t(3)); }); });
(void)({ const Value t302722 = p_123458; ({ const Value t302723[] = {listed({listed({add(a2_123463, Value((0.05 * num(s2_123464)))), Value((0.55 + (0.6 * num(s2_123464))))}), listed({add(a2_123463, Value((0.3 * num(s2_123464)))), Value((0.55 + (0.98 * num(s2_123464))))})}), TX(16895), Value((0.045 * num(s2_123464)))}; invoke(t302722, NM(117), SITE(204609), t302723, uint32_t(3)); }); });
for (Walk t302724(listed({listed({Value((-0.3)), Value(1.05), Value(0.46)}), listed({Value(0.3), Value(1.08), Value(0.5)}), listed({Value(0.0), Value(1.18), Value(0.5)})})); t302724.next();) { const Value t302725 = listOf(t302724.now()); Value x_123465 = element(t302725, 0.0); Value y_123466 = element(t302725, 1.0); Value r4_123467 = element(t302725, 2.0);
(void)({ const Value t302726 = p_123458; ({ const Value t302727[] = {add(a2_123463, Value((num(x_123465) * num(s2_123464)))), Value((0.55 + (num(y_123466) * num(s2_123464)))), Value((num(r4_123467) * num(s2_123464))), Value((0.13 * num(s2_123464))), TX(18811), Value(0.0)}; invoke(t302726, NM(472), SITE(204610), t302727, uint32_t(6)); }); });
}
}
}
return undefined;
}
// over 193429
Value w23470(const Call& c) { (void)c;   const Value W9_123695 = c.fn->held_()[0];  Value p_123701 = c[0]; Value t_123702 = c[1]; 
if (less(t_123702, Value(0.5), 1)) {
(void)({ const Value t303239 = p_123701; ({ const Value t303240[] = {Value((num(W9_123695) - 1.92)), Value(1.65), Value(0.5), listed({Value(90.0), Value(230.0), Value(150.0)}), Value(0.7)}; invoke(t303239, NM(470), SITE(204822), t303240, uint32_t(5)); }); });
}
return undefined;
}
// back 193440
Value w23472(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123704 = c.fn->held_()[0];  Value p_123706 = c[0]; 
(void)({ const Value t303244[] = {p_123706, Value((-0.1)), Value(2.7), add(W9_123704, Value(0.1)), Value(2.85), Value(0.3)}; call(G.bunting2_6721, undefined, t303244, uint32_t(6)); });
return undefined;
}
// function 194062
Value w23570(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123886 = c[0]; 
double i_123887 = num(get(get(c2_123886, NM(105), SITE(205683)), NM(532), SITE(205684))); Value d_123888 = get(c2_123886, NM(105), SITE(205685));
(void)f5414(c2_123886, Value(i_123887), made(SHAPE(3262), {get(G.C_30, NM(39), SITE(205686)), (truthy(get(d_123888, NM(336), SITE(205694))) ? ({ Value t304074 = get(get(get(self, NM(670), SITE(205687)), NM(219), SITE(205688)), NM(1000), SITE(205689)); element(t304074, num(get(d_123888, NM(336), SITE(205690)))); }) : (truthy(get(d_123888, NM(1633), SITE(205693))) ? ({ const Value t304075[] = {Value(i_123887), Value(num(get(d_123888, NM(1633), SITE(205691)))), null}; call(G.other_387, undefined, t304075, uint32_t(3)); }) : ({ const Value t304076[] = {Value(i_123887), ({ const Value t304077[] = {({ const Value t304078 = get(d_123888, NM(1232), SITE(205692)); truthy(t304078) ? t304078 : TX(10); })}; call(G.coatIn_6763, undefined, t304077, uint32_t(1)); })}; call(G.paintOf_378, undefined, t304076, uint32_t(2)); })))}));
return undefined;
}
// function 194188
Value w23643(const Call& c) { (void)c;     Value c2_124049 = c[0]; 
return get(c2_124049, NM(2191), SITE(206284));
}
// function 194206
Value w23652(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_124061 = c.fn->held_()[0];  Value c2_124066 = c[0]; 
return glue({TX(19031), get(c2_124066, NM(2306), SITE(206295)), TX(5155), ((std::fabs((num(get(c2_124066, NM(2306), SITE(206296))) - num(q2_124061))) < 0.005) ? TX(2613) : TX(2)), TX(5098), ({ const Value t304694[] = {element(({ const Value t304695 = get(c2_124066, NM(2184), SITE(206297)); ({ const Value t304696[] = {TX(1)}; invoke(t304695, NM(20), SITE(206298), t304696, uint32_t(1)); }); }), 0.0)}; call(G.h3_6769, undefined, t304694, uint32_t(1)); }), TX(14165), ({ const Value t304697 = get(c2_124066, NM(2306), SITE(206299)); ({ const Value t304698[] = {Value(2.0)}; invoke(t304697, NM(437), SITE(206300), t304698, uint32_t(1)); }); }), TX(19032)});
}
// function 194292
Value w23691(const Call& c) { (void)c;     Value g_124165 = c[0]; 
return ({ Value t304926; t304926 = ({ const Value t304927 = get(g_124165, NM(100), SITE(206551)); if (t304927.none()) goto L304925; lengthOf(t304927, SITE(206552)); }); L304925: t304926; });
}
// lasts2 194571
Value w23755(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S43_6810, NM(2548), SITE(206955)), NM(685), SITE(206956))) ? (num(get(get(get(G.S43_6810, NM(1146), SITE(206952)), NM(1565), SITE(206953)), NM(1439), SITE(206954))) * 1.6) : 0.0));
}
// noLamps 195750
Value w23868(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_6825 || (!less(get(get(G.host4_6791, NM(219), SITE(207765)), NM(449), SITE(207766)), Value(0.0), 1) && ({ ({ const Value t306212[] = {TX(19272), TX(2), Value(1400.0)}; call(G.say4_8515, undefined, t306212, uint32_t(3)); }); (true); }))));
}
// reach8 195905
Value w23894(const Call& c) { Globals& G = *now_; (void)c;     Value t_124450 = c[0]; 
double v_124451 = (num(get(t_124450, NM(1992), SITE(207878))) / 3.6);
if (truthy(({ const Value t306329 = ({ const Value t306328 = ({ const Value t306327 = G.back5_6972; !truthy(t306327) ? t306327 : Value(equal(get(G.S43_6810, NM(1230), SITE(207879)), TX(52))); }); !truthy(t306328) ? t306328 : Value(equal(get(t_124450, NM(1913), SITE(207880)), Value(0.0))); }); !truthy(t306329) ? t306329 : Value(((num(get(t_124450, NM(2634), SITE(207881))) - ((v_124451 * v_124451) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t306330[] = {G.backT_6974}; call(global(NM(1335), SITE(207882)), undefined, t306330, uint32_t(1)); });
(void)({ const Value t306331[] = {Value(false)}; call(G.walks_6976, undefined, t306331, uint32_t(1)); });
}
}
return undefined;
}
// next2 195951
Value w23907(const Call& c) { Globals& G = *now_; (void)c;     Value d_124454 = c[0]; 
if (truthy(({ const Value t306364 = get(G.S43_6810, NM(654), SITE(207925)); truthy(t306364) ? t306364 : get(G.tour_7129, NM(2540), SITE(207926)); }))) {
return undefined;
}
Value l_124455 = ({ const Value t306365[] = {call(G.garageCars_6790, undefined, nullptr, uint32_t(0)), ({ const Value t306366 = G.store4_5170; ({ const Value t306367[] = {TX(14148), TX(2863)}; invoke(t306366, NM(75), SITE(207927), t306367, uint32_t(2)); }); })}; call(G.row5_5159, undefined, t306365, uint32_t(2)); });
(void)({ Value t306373 = G.S43_6810; ({ const Value t306372 = element(l_124455, ({ Value t306371 = ({ Value t306370 = add(({ const Value t306368 = l_124455; ({ const Value t306369[] = {get(G.S43_6810, NM(532), SITE(207928))}; invoke(t306368, NM(229), SITE(207929), t306369, uint32_t(1)); }); }), d_124454); add(t306370, lengthOf(l_124455, SITE(207930))); }); Jmod(num(t306371), num(lengthOf(l_124455, SITE(207931)))); })); set(t306373, NM(532), t306372, SITE(207932)); t306372; }); });
(void)f6825(undefined);
return undefined;
}
// function 196247
Value w23947(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togAbs_7017, undefined, nullptr, uint32_t(0));
(void)({ const Value t306611[] = {glue({TX(19306), (truthy(get(call(G.ruled2_6894, undefined, nullptr, uint32_t(0)), NM(1803), SITE(208174))) ? TX(2613) : TX(3561))})}; call(G.spellOut_7022, undefined, t306611, uint32_t(1)); });
return undefined;
}
// hit2 196416
Value w23972(const Call& c) { Globals& G = *now_; (void)c;     Value p_124523 = c[0]; Value v_124524 = c[1]; Value text2_124525 = c[2]; Value label2_124526 = c[3]; 
return glue({TX(19330), p_124523, TX(19331), v_124524, TX(2982), label2_124526, (truthy(text2_124525) ? add(TX(2954), text2_124525) : TX(2)), TX(18649), text2_124525, TX(6835), G.CHEV_7045, TX(5149)});
}
// display 196525
Value w24029(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_124633 = ({ const Value t307049 = get(get(G.S43_6810, NM(233), SITE(208541)), NM(271), SITE(208542)); truthy(t307049) ? t307049 : G.SIDE_STD_117; });
(void)({ Value t307055 = G.OPT_7043; ({ const Value t307054 = made(SHAPE(3290), {TX(19517), ({ const Value t307052 = ({ const Value t307050 = global(NM(50), SITE(208543)); ({ const Value t307051[] = {G.SIDE_116}; invoke(t307050, NM(71), SITE(208544), t307051, uint32_t(1)); }); }); ({ const Value t307053[] = {Value(function(w24030, "", 1, {}, 2))}; invoke(t307052, NM(16), SITE(208545), t307053, uint32_t(1)); }); }), sd_124633}); set(t307055, NM(271), t307054, SITE(208546)); t307054; }); });
return glue({({ const Value t307056[] = {({ const Value t307057[] = {TX(19518), glue({call(G.onScreen_7085, undefined, nullptr, uint32_t(0)), ({ const Value t307058[] = {TX(19519), TX(19520), listed({TX(19521), TX(19522)}), get(get(G.S43_6810, NM(233), SITE(208547)), NM(424), SITE(208548))}; call(G.ask_7059, undefined, t307058, uint32_t(4)); }), (truthy(get(get(G.S43_6810, NM(233), SITE(208552)), NM(424), SITE(208553))) ? TX(2) : ({ const Value t307059[] = {TX(19523), TX(19524), ({ Arr* t307060 = array(2); t307060->push(TX(14372)); spread(t307060, ({ const Value t307061 = G.EXTRA_176; ({ const Value t307062[] = {Value(function(w24031, "", 1, {}, 2))}; invoke(t307061, NM(16), SITE(208549), t307062, uint32_t(1)); }); })); Value{t307060}; }), get(get(G.S43_6810, NM(233), SITE(208550)), NM(2306), SITE(208551))}; call(G.ask_7059, undefined, t307059, uint32_t(4)); })), ({ const Value t307063[] = {TX(79), TX(19525), ({ const Value t307064[] = {TX(265), TX(79), glue({lengthOf(sd_124633, SITE(208554)), TX(19526)}), TX(19517)}; call(G.hit2_7058, undefined, t307064, uint32_t(4)); }), TX(19527)}; call(G.line9_7056, undefined, t307063, uint32_t(4)); }), ({ const Value t307065[] = {TX(19528), TX(19529), listed({TX(19521), TX(19530), TX(19531), TX(19532), TX(19332)}), get(get(G.S43_6810, NM(233), SITE(208555)), NM(189), SITE(208556)), (truthy(get(get(G.S43_6810, NM(2548), SITE(208557)), NM(189), SITE(208558))) ? TX(2) : TX(19533))}; call(G.ask_7059, undefined, t307065, uint32_t(5)); }), ({ const Value t307066[] = {TX(19534), TX(19535), listed({TX(19536), TX(19537), TX(19521)}), get(get(G.S43_6810, NM(233), SITE(208559)), NM(1087), SITE(208560)), ({ Value t307071 = listed({TX(2), TX(19538), glue({TX(19539), ({ const Value t307069 = ({ const Value t307067 = listed({TX(5422), TX(5228), TX(5297), TX(2824), TX(2827), TX(5324)}); ({ const Value t307068[] = {Value(function(w24032, "", 1, {}, 2))}; invoke(t307067, NM(16), SITE(208561), t307068, uint32_t(1)); }); }); ({ const Value t307070[] = {TX(2835)}; invoke(t307069, NM(17), SITE(208562), t307070, uint32_t(1)); }); }), TX(2884)})}); element(t307071, get(get(G.S43_6810, NM(233), SITE(208563)), NM(1087), SITE(208564))); })}; call(G.ask_7059, undefined, t307066, uint32_t(5)); }), ({ const Value t307072[] = {TX(19540), TX(19541), listed({TX(19332), TX(19542), TX(19543)}), get(get(G.tour_7129, NM(76), SITE(208565)), NM(656), SITE(208566)), TX(19544)}; call(G.ask_7059, undefined, t307072, uint32_t(5)); }), ({ const Value t307073[] = {TX(19545), TX(19546), listed({TX(19332), TX(19333)}), get(get(G.S43_6810, NM(233), SITE(208567)), NM(91), SITE(208568)), TX(19547)}; call(G.ask_7059, undefined, t307073, uint32_t(5)); })})}; call(G.group7_7062, undefined, t307057, uint32_t(2)); }), ({ Value t307085 = ({ const Value t307074[] = {TX(19548), call(G.onHands_7086, undefined, nullptr, uint32_t(0))}; call(G.group7_7062, undefined, t307074, uint32_t(2)); }); add(t307085, ({ const Value t307075[] = {TX(19382), glue({({ const Value t307076[] = {TX(19549), TX(19550), G.SENSE_322, get(get(G.S43_6810, NM(233), SITE(208569)), NM(2872), SITE(208570)), ({ Value t307077 = listed({TX(19551), TX(19552), TX(19553), TX(19554)}); element(t307077, get(get(G.S43_6810, NM(233), SITE(208571)), NM(2872), SITE(208572))); })}; call(G.ask_7059, undefined, t307076, uint32_t(5)); }), (truthy(get(get(G.S43_6810, NM(233), SITE(208575)), NM(2872), SITE(208576))) ? ({ const Value t307080 = ({ const Value t307078 = listed({TX(1568), TX(6830)}); ({ const Value t307079[] = {Value(function(w24033, "", 1, {}, 2))}; invoke(t307078, NM(16), SITE(208573), t307079, uint32_t(1)); }); }); ({ const Value t307081[] = {TX(2)}; invoke(t307080, NM(17), SITE(208574), t307081, uint32_t(1)); }); }) : TX(2)), ({ const Value t307082[] = {TX(19555), TX(19556), listed({TX(19332), TX(19557), TX(19491)}), get(get(G.S43_6810, NM(233), SITE(208577)), NM(2584), SITE(208578)), ({ Value t307083 = listed({TX(19558), TX(19559), TX(19560)}); element(t307083, get(get(G.S43_6810, NM(233), SITE(208579)), NM(2584), SITE(208580))); })}; call(G.ask_7059, undefined, t307082, uint32_t(5)); }), ({ const Value t307084[] = {TX(19561), TX(19562), listed({TX(19332), TX(19333)}), get(get(G.S43_6810, NM(233), SITE(208581)), NM(4335), SITE(208582)), TX(19563)}; call(G.ask_7059, undefined, t307084, uint32_t(5)); })})}; call(G.group7_7062, undefined, t307075, uint32_t(2)); })); })}; call(G.cols2_7063, undefined, t307056, uint32_t(2)); })});
}
// function 196561
Value w24059(const Call& c) { Globals& G = *now_; (void)c;     const Value t307248 = listOf(c[0]); Value k_124679 = element(t307248, 0.0); Value n3_124680 = element(t307248, 1.0); 
return glue({TX(19721), k_124679, TX(5155), (equal(G.asking_7075, k_124679) ? TX(2613) : TX(2)), TX(14163), n3_124680, TX(17625), (equal(G.asking_7075, k_124679) ? TX(19722) : ({ const Value t307251 = ({ const Value t307249 = G.pad2_7200; ({ const Value t307250[] = {element(get(G.pad2_7200, NM(16), SITE(208712)), k_124679)}; invoke(t307249, NM(91), SITE(208713), t307250, uint32_t(1)); }); }); truthy(t307251) ? t307251 : TX(14372); })), TX(19032)});
}
// race 196686
Value w24090(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S43_6810, NM(57), SITE(208812)), Value(2.0)) && !truthy(get(G.S43_6810, NM(1903), SITE(208813)))) && equal(get(G.S43_6810, NM(1914), SITE(208814)), TX(3004))) && equal(get(G.S43_6810, NM(2564), SITE(208815)), Value(1.0))) && !truthy(get(G.S43_6810, NM(1895), SITE(208816)))));
}
// newDriver 197335
Value w24190(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6831();
(void)({ const Value t307970 = G.drivers_5173; ({ const Value t307971[] = {TX(2)}; invoke(t307970, NM(307), SITE(209325), t307971, uint32_t(1)); }); });
(void)({ const Value t307972 = G.store4_5170; ({ const Value t307973[] = {TX(19768), Value(1.0)}; invoke(t307972, NM(76), SITE(209326), t307973, uint32_t(2)); }); });
(void)({ const Value t307974 = global(NM(2815), SITE(209327)); invoke(t307974, NM(4516), SITE(209328), nullptr, uint32_t(0)); });
return undefined;
}
// function 197862
Value w24304(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308476 = G.tour_7129; ({ const Value t308477[] = {TX(1400), Value(0.0)}; invoke(t308476, NM(737), SITE(209705), t308477, uint32_t(2)); }); });
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f9, "leafwork.js:17 fanPalm"},
{(const void*)w30, "leafwork.js:53 function"},
{(const void*)w43, "leafwork.js:97 function"},
{(const void*)w67, "loads.js:39 uv"},
{(const void*)f109, "traffic.js:150 big"},
{(const void*)w162, "carforms.js:384 function"},
{(const void*)w310, "carart.js:1520 function"},
{(const void*)f315, "carart.js:1524 lay5"},
{(const void*)w402, "mould.js:34 closePath"},
{(const void*)w412, "mould.js:41 fillRect"},
{(const void*)w432, "germanykit.js:17 dim"},
{(const void*)f439, "germanykit.js:26 l"},
{(const void*)f448, "germanykit.js:35 put7"},
{(const void*)f465, "water.js:89 chop"},
{(const void*)w522, "germanydom.js:38 function"},
{(const void*)f546, "alpsview.js:27 done2"},
{(const void*)w564, "window.js:9 function"},
{(const void*)f631, "road.js:71 level_"},
{(const void*)f683, "road.js:168 h4"},
{(const void*)f786, "roadkit.js:38 every"},
{(const void*)f944, "massif.js:35 at19"},
{(const void*)w1031, "figure.js:211 pistol"},
{(const void*)w1055, "figure.js:212 mic"},
{(const void*)f1171, "wildkin.js:132 q2"},
{(const void*)w1180, "nature.js:18 function"},
{(const void*)f1228, "stationkinds.js:141 band7"},
{(const void*)w1313, "restplace.js:48 function"},
{(const void*)w1328, "restplace.js:71 function"},
{(const void*)f1338, "restplace.js:86 playground"},
{(const void*)g1373, "stationlocal.js:65 function"}, {(const void*)w1373, "stationlocal.js:65 function"},
{(const void*)w1405, "stationlocal.js:86 n"},
{(const void*)g1485, "stationlocal.js:134 function"}, {(const void*)w1485, "stationlocal.js:134 function"},
{(const void*)g1557, "stationwild.js:19 function"}, {(const void*)w1557, "stationwild.js:19 function"},
{(const void*)g1610, "stationwild.js:39 function"}, {(const void*)w1610, "stationwild.js:39 function"},
{(const void*)w1618, "stationwild.js:45 function"},
{(const void*)g1709, "stationrest.js:52 function"}, {(const void*)w1709, "stationrest.js:52 function"},
{(const void*)w1846, "stationmoon.js:16 function"},
{(const void*)w1861, "stationmoon.js:20 function"},
{(const void*)g1877, "stationmoon.js:29 function"}, {(const void*)w1877, "stationmoon.js:29 function"},
{(const void*)f1957, "africabeasts.js:105 paintMarks"},
{(const void*)w1986, "cloudpaint.js:210 f3"},
{(const void*)f2004, "clouds.js:225 still13"},
{(const void*)f2033, "weather.js:242 n3"},
{(const void*)f2043, "drift.js:9 drift"},
{(const void*)w2054, "shopthings.js:72 function"},
{(const void*)w2091, "roadcut.js:19 function"},
{(const void*)w2184, "roadpaint.js:69 function"},
{(const void*)f2366, "roadview.js:476 end2"},
{(const void*)f2368, "roadview.js:478 at19"},
{(const void*)w2377, "roadview.js:491 function"},
{(const void*)f2386, "roadview.js:505 H7"},
{(const void*)f2389, "roadview.js:508 r4"},
{(const void*)f2433, "roadview.js:581 W9"},
{(const void*)w2500, "roadview.js:736 function"},
{(const void*)f2516, "roadview.js:755 mountain"},
{(const void*)f2585, "roadview.js:895 low9"},
{(const void*)f2595, "roadview.js:195 toSun"},
{(const void*)f2641, "roadview.js:308 under_"},
{(const void*)w2666, "roadview.js:329 laneSign"},
{(const void*)f2701, "roadview.js:808 laneZ2"}, {(const void*)w2701, "roadview.js:808 laneZ2"},
{(const void*)f2760, "alpsland.js:50 Yb"}, {(const void*)w2760, "alpsland.js:50 Yb"},
{(const void*)w2867, "nevadaland.js:66 function"},
{(const void*)f2873, "nevadaland.js:70 r4"},
{(const void*)f2905, "nevadaland.js:144 fronts5"}, {(const void*)w2905, "nevadaland.js:144 fronts5"},
{(const void*)f2991, "africahouses.js:16 q2"},
{(const void*)f3006, "africalittles.js:13 file"},
{(const void*)f3013, "africalittles.js:104 weaver"},
{(const void*)f3170, "asiaview.js:437 r4"}, {(const void*)w3170, "asiaview.js:437 r4"},
{(const void*)f3174, "asiaview.js:452 cables"},
{(const void*)f3175, "asiaview.js:453 ok2"},
{(const void*)w3222, "asiaplaces.js:131 function"},
{(const void*)w3268, "africaplaces.js:108 function"},
{(const void*)w3507, "mooncity.js:111 function"},
{(const void*)f3518, "mooncity.js:117 tram"},
{(const void*)f3597, "mooncity.js:212 X"},
{(const void*)w3700, "moonlockview.js:127 function"},
{(const void*)f3705, "moonrest.js:12 lockhouse"}, {(const void*)w3705, "moonrest.js:12 lockhouse"},
{(const void*)f3727, "dreamview.js:39 el2"},
{(const void*)w3799, "japankit.js:170 function"},
{(const void*)f3820, "japantokyo.js:51 r4"}, {(const void*)w3820, "japantokyo.js:51 r4"},
{(const void*)w3860, "japantokyo.js:135 function"},
{(const void*)w3926, "japantokyo.js:226 function"},
{(const void*)f4002, "japansights.js:90 gasholder"}, {(const void*)w4002, "japansights.js:90 gasholder"},
{(const void*)f4091, "coarse.js:95 box11"},
{(const void*)w4118, "bridges.js:48 function"},
{(const void*)w4152, "earth.js:70 function"},
{(const void*)f4245, "gorge.js:62 things16"},
{(const void*)w4314, "sown.js:49 function"},
{(const void*)w4430, "fans.js:29 tone3"},
{(const void*)w4471, "sites.js:318 function"},
{(const void*)w4478, "sites.js:329 function"},
{(const void*)w4486, "sites.js:337 g"},
{(const void*)w4493, "sites.js:348 function"},
{(const void*)w4505, "mend.js:15 function"},
{(const void*)f4520, "mend.js:24 join2"},
{(const void*)f4696, "form3.js:172 box11"},
{(const void*)w4722, "form3.js:202 function"},
{(const void*)w4809, "storypeople.js:35 function"},
{(const void*)f4824, "meet.js:8 height"}, {(const void*)w4824, "meet.js:8 height"},
{(const void*)w5034, "skin.js:22 function"},
{(const void*)f5156, "solid.js:79 fore2"},
{(const void*)w5291, "rows.js:10 function"},
{(const void*)w5584, "builder.js:111 function"},
{(const void*)w5638, "builder.js:46 function"},
{(const void*)f5683, "story.js:562 cheese2"},
{(const void*)f5783, "career.js:258 you"},
{(const void*)f5847, "career.js:440 grudgeOffers"},
{(const void*)w6110, "shopmarta.js:21 function"},
{(const void*)f6145, "shopunder.js:44 outBelow"},
{(const void*)w6158, "shopollie.js:53 function"},
{(const void*)w6261, "shopdrive.js:42 function"},
{(const void*)w6373, "shopshed.js:130 function"},
{(const void*)w6384, "shopshed.js:138 function"},
{(const void*)w6502, "shopshed.js:277 view"},
{(const void*)w6512, "shopshed.js:285 view"},
{(const void*)w6556, "shopacts.js:18 function"},
{(const void*)f6617, "shopacts.js:94 bottle"},
{(const void*)f6809, "careerfield.js:12 r4"}, {(const void*)w6809, "careerfield.js:12 r4"},
{(const void*)f6833, "main.js:97 sets"}, {(const void*)w6833, "main.js:97 sets"},
{(const void*)w6889, "main.js:564 function"},
{(const void*)w6967, "tune.js:20 function"},
{(const void*)w6997, "draw.js:94 constructor"},
{(const void*)w7068, "draw.js:241 flank"},
{(const void*)w7075, "draw.js:254 constructor"},
{(const void*)w7117, "draw.js:303 lines"},
{(const void*)f7157, "draw.js:380 kmh"},
{(const void*)f7158, "draw.js:380 X"},
{(const void*)w7328, "dials2.js:411 function"},
{(const void*)w7393, "dials.js:83 path"},
{(const void*)w7417, "dials.js:122 function"},
{(const void*)w7420, "dials.js:128 hue"},
{(const void*)w7442, "dials.js:148 screw"},
{(const void*)w7444, "dials.js:148 crackle"},
{(const void*)w7468, "dials.js:193 live"},
{(const void*)w7514, "dials.js:316 back"},
{(const void*)w7627, "dials.js:487 setCar"},
{(const void*)w7628, "dials.js:488 function"},
{(const void*)w7706, "clocks.js:70 on"},
{(const void*)w7725, "clocks.js:184 on"},
{(const void*)w7749, "clocks.js:227 chief"},
{(const void*)w7833, "report.js:31 mark"},
{(const void*)w7849, "report.js:47 function"},
{(const void*)w7933, "motion.js:102 line"},
{(const void*)w8107, "traffic.js:75 nose"},
{(const void*)w8282, "traffic.js:410 back"},
{(const void*)w8320, "traffic.js:469 nose"},
{(const void*)w8363, "traffic.js:542 function"},
{(const void*)w8510, "eight.js:450 rear"},
{(const void*)f8521, "eight.js:578 knob2"},
{(const void*)w8549, "carforms.js:378 function"},
{(const void*)w8564, "bones.js:7 two2"},
{(const void*)w8630, "carvents.js:42 function"},
{(const void*)w8698, "carart.js:1505 fingers"},
{(const void*)w8875, "street.js:145 bonnet"},
{(const void*)w8888, "street.js:266 rear"},
{(const void*)w8938, "icons.js:25 vent4"},
{(const void*)w8991, "icons.js:596 function"},
{(const void*)w9311, "eight.js:75 function"},
{(const void*)w9552, "germanchurches.js:57 kindAt"},
{(const void*)w9585, "germanydom.js:52 people"},
{(const void*)f9598, "germanydom.js:66 poly2"},
{(const void*)w9684, "pumproofs.js:40 function"},
{(const void*)w9718, "germanystation.js:47 function"},
{(const void*)w9777, "alpsview.js:41 refuge"},
{(const void*)w9875, "alpsview.js:170 kites"},
{(const void*)w9956, "germanysights.js:152 function"},
{(const void*)w9972, "germanyland.js:8 mesa"},
{(const void*)w9976, "germanyland.js:16 lakes"},
{(const void*)w10034, "germanyland.js:144 firstOld"},
{(const void*)w10039, "germanyland.js:162 r"},
{(const void*)w10049, "germanyland.js:175 function"},
{(const void*)w10110, "germanylittles.js:61 ropes"},
{(const void*)w10131, "germanylittles.js:96 wheelmonument"},
{(const void*)w10245, "roadside.js:85 function"},
{(const void*)w10317, "townside.js:38 plot"},
{(const void*)w10325, "townside.js:55 lie"},
{(const void*)w10415, "roadfine.js:78 crank6"},
{(const void*)w10501, "roadfast.js:34 beside"},
{(const void*)f10530, "roadfast.js:81 reach9"},
{(const void*)w10584, "roadclose.js:48 function"},
{(const void*)w10686, "roadhand.js:50 y"},
{(const void*)w10703, "roadhand.js:86 want"},
{(const void*)w10725, "roadhand.js:154 backs"},
{(const void*)w10754, "roadpast.js:25 three"},
{(const void*)w10771, "roadcount.js:12 kinOf"},
{(const void*)w10882, "roadage.js:53 function"},
{(const void*)w10898, "roadage.js:71 strips"},
{(const void*)w10909, "roadage.js:81 function"},
{(const void*)f10931, "roadage.js:105 tone3"},
{(const void*)w10957, "roadage.js:148 function"},
{(const void*)w10986, "figure.js:5 lim"},
{(const void*)w11050, "figure.js:71 cry"},
{(const void*)w11150, "wildkin.js:25 function"},
{(const void*)w11180, "nature.js:6 knee"},
{(const void*)w11200, "stationroom.js:24 function"},
{(const void*)g11211, "stationroom.js:37 sit"}, {(const void*)w11211, "stationroom.js:37 sit"},
{(const void*)w11302, "roadstop.js:132 function"},
{(const void*)w11410, "stationplays.js:29 snack"},
{(const void*)w11463, "stationplays.js:107 function"},
{(const void*)g11476, "stationplays.js:112 function"}, {(const void*)w11476, "stationplays.js:112 function"},
{(const void*)g11477, "stationplays.js:113 function"}, {(const void*)w11477, "stationplays.js:113 function"},
{(const void*)g11553, "stationlife.js:97 wait"}, {(const void*)w11553, "stationlife.js:97 wait"},
{(const void*)w11607, "stationlife.js:156 pace"},
{(const void*)w11635, "stationlife.js:186 function"},
{(const void*)w11640, "stationlife.js:192 covered"},
{(const void*)w11764, "roadsky.js:70 paraglider"},
{(const void*)w11767, "roadsky.js:74 biplane"},
{(const void*)w11772, "africabeasts.js:8 net"},
{(const void*)w12012, "weather.js:88 function"},
{(const void*)w12062, "wild.js:27 constructor"},
{(const void*)w12269, "shopthings.js:113 radio"},
{(const void*)w12281, "shopthings.js:120 hubclock"},
{(const void*)w12389, "cropforms.js:20 leafNow"},
{(const void*)w12441, "light.js:10 function"},
{(const void*)f12616, "alpssights.js:80 lift6"},
{(const void*)w12692, "alpsland.js:8 jags"},
{(const void*)w12712, "alpsland.js:29 share"},
{(const void*)w12881, "nevadaview.js:32 ocotillo"},
{(const void*)w12973, "nevadaview.js:272 pronghorn"},
{(const void*)w12984, "nevadaview.js:280 tiedhorse"},
{(const void*)w13062, "nevadaland.js:30 function"},
{(const void*)w13101, "nevadaregions.js:6 dusk3"},
{(const void*)w13343, "nevadalittles.js:58 slottour"},
{(const void*)w13479, "nevadacity.js:51 function"},
{(const void*)w13484, "nevadacity.js:58 function"},
{(const void*)w13489, "nevadacity.js:65 function"},
{(const void*)w13513, "nevadacity.js:121 rafts"},
{(const void*)w13587, "africaplants.js:35 jacaranda"},
{(const void*)w13590, "africaplants.js:35 fever"},
{(const void*)w13622, "africalittles.js:18 sackOf"},
{(const void*)w13661, "africalittles.js:47 cheetah"},
{(const void*)w13753, "africaview.js:34 shops"},
{(const void*)w13944, "asiaview.js:33 many3"},
{(const void*)w14048, "asiaview.js:326 dragonfruit"},
{(const void*)w14117, "asiaview.js:462 shade"},
{(const void*)w14134, "asiaplaces.js:22 coneAt"},
{(const void*)f14223, "asiaplaces.js:241 bunch"},
{(const void*)w14265, "africaplaces.js:124 beachhuts"},
{(const void*)w14358, "africaplaces.js:235 bootdancers"},
{(const void*)w14423, "africa.js:169 snowline"},
{(const void*)w14480, "asiabazaar.js:56 fronts10"},
{(const void*)w14522, "asia.js:33 mm"},
{(const void*)w14531, "asia.js:49 species"},
{(const void*)w14603, "floridaview.js:144 cruiser"},
{(const void*)w14918, "floridaplaces.js:284 morningriders"},
{(const void*)w14988, "florida.js:51 function"},
{(const void*)w15000, "florida.js:75 species"},
{(const void*)w15126, "moontown.js:11 charHall"},
{(const void*)w15326, "moonlockview.js:35 sum2"},
{(const void*)w15387, "moonstation.js:23 function"},
{(const void*)w15439, "dreamview.js:107 deepdish"},
{(const void*)w15441, "dreamview.js:109 solar"},
{(const void*)w15452, "dreamview.js:119 observatory"},
{(const void*)w15467, "dreamview.js:143 golfer"},
{(const void*)w15477, "dreamview.js:159 bouldertrack"},
{(const void*)w15602, "japantokyo.js:18 function"},
{(const void*)w15618, "japantokyo.js:45 roofOf"},
{(const void*)w15634, "japantokyo.js:156 function"},
{(const void*)w15933, "japan.js:4 white"},
{(const void*)w16112, "gorge.js:34 young"},
{(const void*)f16144, "roofs.js:43 at19"},
{(const void*)w16145, "roofs.js:44 function"},
{(const void*)f16216, "rails.js:30 quad2"},
{(const void*)f16226, "rails.js:62 r4"}, {(const void*)w16226, "rails.js:62 r4"},
{(const void*)w16266, "sites.js:23 face"},
{(const void*)w16339, "sites.js:127 blocks"},
{(const void*)w16391, "sites.js:206 build"},
{(const void*)w16406, "sites.js:230 function"},
{(const void*)w16540, "moon.js:56 function"},
{(const void*)f16621, "moon.js:130 sub3"},
{(const void*)w16726, "moon.js:180 darkAt"},
{(const void*)w16754, "moon.js:222 function"},
{(const void*)w16805, "form3.js:104 function"},
{(const void*)w16835, "meet.js:1 boards"},
{(const void*)w17201, "scene.js:353 function"},
{(const void*)w17327, "pen.js:14 function"},
{(const void*)w17343, "pen.js:32 gx"},
{(const void*)w17458, "maker.js:30 tell"},
{(const void*)w17464, "maker.js:39 skyJob"},
{(const void*)w17580, "moonview.js:88 rooms"},
{(const void*)w17705, "hall.js:9 function"},
{(const void*)w17992, "scene.js:178 hold"},
{(const void*)w18055, "scene.js:412 step"},
{(const void*)w18061, "scene.js:443 tyres"},
{(const void*)f18097, "scene.js:609 thick"},
{(const void*)w18186, "ride.js:33 draw"},
{(const void*)w18215, "strip.js:13 X"},
{(const void*)w18362, "garage.js:86 function"},
{(const void*)w18412, "link.js:42 struck"},
{(const void*)w18434, "wheel.js:17 raceFuel"},
{(const void*)w18442, "wheel.js:33 shove"},
{(const void*)w18609, "crowd.js:202 moods"},
{(const void*)w18635, "crowd.js:244 function"},
{(const void*)w18829, "surroundlife.js:166 function"},
{(const void*)w19041, "surround.js:165 function"},
{(const void*)w19267, "announcer.js:23 recall"},
{(const void*)w19423, "stage.js:119 function"},
{(const void*)w19531, "venue.js:128 function"},
{(const void*)w19539, "venue.js:143 storeys"},
{(const void*)w19545, "venue.js:151 function"},
{(const void*)f19564, "venue.js:168 P15"},
{(const void*)w19599, "board.js:45 function"},
{(const void*)w19645, "roadaid.js:10 constructor"},
{(const void*)w19648, "roadaid.js:13 function"},
{(const void*)w19729, "reins.js:97 knock"},
{(const void*)w19751, "jolt.js:22 step"},
{(const void*)w19782, "tour.js:52 news"},
{(const void*)w19887, "tour.js:277 function"},
{(const void*)w20068, "track.js:23 y"},
{(const void*)w20208, "story.js:135 log"},
{(const void*)w20290, "story.js:280 log"},
{(const void*)w20311, "story.js:319 then"},
{(const void*)w20324, "story.js:339 with"},
{(const void*)w20391, "story.js:445 with"},
{(const void*)w20476, "career.js:115 canHave"},
{(const void*)w20497, "career.js:204 has8"},
{(const void*)w20558, "career.js:303 builtHorn"},
{(const void*)w20620, "career.js:484 sitPay"},
{(const void*)w20658, "career.js:497 ok"},
{(const void*)w20716, "career.js:555 function"},
{(const void*)w20743, "career.js:572 check"},
{(const void*)w20766, "career.js:597 scene"},
{(const void*)w20868, "career.js:919 shortly"},
{(const void*)w20972, "career.js:1028 function"},
{(const void*)w21036, "career.js:1074 thing"},
{(const void*)w21039, "career.js:1075 waiting"},
{(const void*)w21061, "careerrun.js:32 function"},
{(const void*)w21062, "careerrun.js:35 wayResult"},
{(const void*)w21151, "shoprudy.js:68 function"},
{(const void*)w21158, "shoprudy.js:71 function"},
{(const void*)w21231, "shopway.js:11 backs2"},
{(const void*)w21274, "shopollie.js:1 state"},
{(const void*)w21353, "shopollie.js:107 function"},
{(const void*)w21494, "shopdrive.js:25 key5"},
{(const void*)w21507, "shopdrive.js:61 function"},
{(const void*)w21580, "shophome.js:89 function"},
{(const void*)w21640, "shophome.js:136 function"},
{(const void*)w21695, "shopshed.js:54 function"},
{(const void*)w21882, "shoplife.js:31 function"},
{(const void*)w21915, "shoplife.js:40 at"},
{(const void*)w21929, "shoplife.js:45 function"},
{(const void*)w21957, "shoplife.js:57 function"},
{(const void*)w22019, "shopsound.js:36 tune"},
{(const void*)w22103, "shop.js:83 hang"},
{(const void*)w22144, "shop.js:116 function"},
{(const void*)w22267, "shopbig.js:60 at"},
{(const void*)w22344, "firstplaces.js:68 function"},
{(const void*)w22453, "firstevening.js:95 bake"},
{(const void*)w22464, "firstevening.js:131 function"},
{(const void*)w22520, "firstevening.js:187 function"},
{(const void*)w22548, "tin.js:51 function"},
{(const void*)w22564, "tin.js:84 line"},
{(const void*)w22579, "tin.js:104 function"},
{(const void*)w22620, "lastweek.js:69 function"},
{(const void*)w22806, "weekcard.js:172 cousin"},
{(const void*)w22951, "storyart.js:91 function"},
{(const void*)w23138, "storyart.js:186 live"},
{(const void*)w23180, "storyart.js:199 live"},
{(const void*)w23193, "storyart.js:205 live"},
{(const void*)w23269, "storyart.js:230 function"},
{(const void*)w23288, "storyart.js:253 choose"},
{(const void*)w23324, "storyview.js:64 count"},
{(const void*)w23352, "roadpages.js:31 function"},
{(const void*)w23360, "roadpages.js:39 card"},
{(const void*)w23392, "roadcards.js:38 back"},
{(const void*)w23470, "roadcards.js:99 over"},
{(const void*)w23472, "roadcards.js:100 back"},
{(const void*)w23570, "careerview.js:142 function"},
{(const void*)w23643, "careerview.js:210 function"},
{(const void*)w23652, "careerview.js:214 function"},
{(const void*)w23691, "careerview.js:264 function"},
{(const void*)w23755, "main.js:48 lasts2"},
{(const void*)w23868, "main.js:287 noLamps"},
{(const void*)w23894, "main.js:304 reach8"},
{(const void*)w23907, "main.js:312 next2"},
{(const void*)w23947, "main.js:352 function"},
{(const void*)w23972, "main.js:387 hit2"},
{(const void*)w24029, "main.js:431 display"},
{(const void*)w24059, "main.js:450 function"},
{(const void*)w24090, "main.js:474 race"},
{(const void*)w24190, "main.js:553 newDriver"},
{(const void*)w24304, "main.js:636 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
